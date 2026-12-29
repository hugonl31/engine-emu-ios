#include "game.hpp"
// col 8150
Value f92(Value q2_6885, Value mat5_6874) { 
return (equal(Value(kindOf(q2_6885)), TX(86)) ? q2_6885 : ({ const Value t879[] = {q2_6885}; call(mat5_6874, undefined, t879, uint32_t(1)); }));
}
Value w92(const Call& c) { (void)c; const Value mat5_6874 = c.fn->held_()[0]; return Value(f92(c[0], mat5_6874)); }
// shine 8326
Value w115(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value c2_6864 = c.fn->held_()[1]; const Value X_6875 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const double m3_6869 = num(c.fn->held_()[4]); const Value css11_6865 = c.fn->held_()[5]; const Value x_6871 = c.fn->held_()[6]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value a2_7026 = c[0]; Value b_7027 = c[1]; Value R3_7028 = c[2]; Value t1096 = c[3]; if (t1096.undef()) t1096 = G.WARM3_262; Value q2_7029 = t1096; Value t1097 = c[4]; if (t1097.undef()) t1097 = Value(0.3); Value al_7030 = t1097; Value t1098 = c[5]; if (t1098.undef()) t1098 = Value(0.4); Value p_7031 = t1098; 
double v_7032 = (num(({ const Value t1099 = L2_6867; ({ const Value t1100[] = {p_7031, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1099, NM(171), SITE(706), t1100, uint32_t(4)); }); })) * num(al_7030));
if ((v_7032 < 0.01)) {
return undefined;
}
Value g_7033 = ({ const Value t1101 = c2_6864; ({ const Value t1102[] = {f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7027, y_6872, m3_6869)), Value(0.0), f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7027, y_6872, m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1101, NM(236), SITE(707), t1102, uint32_t(6)); }); });
(void)({ const Value t1103 = g_7033; ({ const Value t1104[] = {Value(0.0), ({ const Value t1105[] = {q2_7029, Value(v_7032)}; call(css11_6865, undefined, t1105, uint32_t(2)); })}; invoke(t1103, NM(226), SITE(708), t1104, uint32_t(2)); }); });
(void)({ const Value t1106 = g_7033; ({ const Value t1107[] = {Value(1.0), ({ const Value t1108[] = {q2_7029, Value(0.0)}; call(css11_6865, undefined, t1108, uint32_t(2)); })}; invoke(t1106, NM(226), SITE(709), t1107, uint32_t(2)); }); });
(void)({ const Value t1109 = g_7033; set(c2_6864, NM(49), t1109, SITE(710)); t1109; });
double lo_7034 = (less(b_7027, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7027, Value(0.4))) / num(R3_7028))) : 1.0);
if ((lo_7034 > 0.98)) {
{
(void)({ const Value t1110 = c2_6864; ({ const Value t1111[] = {Value(({ Value t1112 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1112) - (num(R3_7028) * m3_6869)); })), Value(({ double t1113 = f91(b_7027, y_6872, m3_6869); (t1113 - (num(R3_7028) * m3_6869)); })), Value(((2.0 * num(R3_7028)) * m3_6869)), Value(((2.0 * num(R3_7028)) * m3_6869))}; invoke(t1110, NM(235), SITE(711), t1111, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1114 = c2_6864; ({ const Value t1115[] = {Value(({ Value t1116 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1116) - (num(R3_7028) * m3_6869)); })), Value(({ double t1117 = f91(b_7027, y_6872, m3_6869); (t1117 - (num(R3_7028) * m3_6869)); })), Value(((2.0 * num(R3_7028)) * m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1114, NM(235), SITE(712), t1115, uint32_t(4)); }); });
(void)({ const Value t1118 = c2_6864; invoke(t1118, NM(54), SITE(713), nullptr, uint32_t(0)); });
(void)({ const Value t1119 = c2_6864; ({ const Value t1120[] = {Value(0.0), Value(f91(b_7027, y_6872, m3_6869))}; invoke(t1119, NM(153), SITE(714), t1120, uint32_t(2)); }); });
(void)({ const Value t1121 = c2_6864; ({ const Value t1122[] = {Value(1.0), Value(lo_7034)}; invoke(t1121, NM(128), SITE(715), t1122, uint32_t(2)); }); });
(void)({ const Value t1123 = c2_6864; ({ const Value t1124[] = {Value(0.0), Value((-f91(b_7027, y_6872, m3_6869)))}; invoke(t1123, NM(153), SITE(716), t1124, uint32_t(2)); }); });
(void)({ const Value t1125 = c2_6864; ({ const Value t1126[] = {Value(({ Value t1127 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1127) - (num(R3_7028) * m3_6869)); })), Value(f91(b_7027, y_6872, m3_6869)), Value(((2.0 * num(R3_7028)) * m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1125, NM(235), SITE(717), t1126, uint32_t(4)); }); });
(void)({ const Value t1128 = c2_6864; invoke(t1128, NM(61), SITE(718), nullptr, uint32_t(0)); });
return undefined;
}
// modern 10493
Value f189(Value P14_7740, double a2_7741, double w_7742, double h4_7743, double i_7744, Value m3_7745, Value shops_7746) { 
Value q2_7748 = ({ Value t2522 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t2522, double(i32((num(f190(1.0, i_7744)) * 5.0)) | i32(0.0))); }); double g_7749 = (truthy(shops_7746) ? 3.8 : 1.0); double fl_7750 = Jmax(1.0, std::floor(((h4_7743 - g_7749) / 2.72))); double up6_7751 = (((h4_7743 - g_7749) - 0.3) / fl_7750); double n3_7752 = Jmax(2.0, Jround((w_7742 / 2.6)));
(void)({ const Value t2523 = P14_7740; ({ const Value t2524[] = {Value(a2_7741), Value((-1.0)), Value(w_7742), Value((h4_7743 + 1.0)), q2_7748}; invoke(t2523, NM(204), SITE(1631), t2524, uint32_t(5)); }); });
(void)({ const Value t2525 = P14_7740; ({ const Value t2526[] = {Value((a2_7741 - 0.3)), Value(h4_7743), Value((w_7742 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t2525, NM(204), SITE(1632), t2526, uint32_t(5)); }); });
if (less(f190(2.0, i_7744), Value(0.4), 0)) {
(void)({ const Value t2527 = P14_7740; ({ const Value t2528[] = {Value((a2_7741 + (w_7742 * 0.2))), Value((h4_7743 + 0.4)), Value((w_7742 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t2527, NM(204), SITE(1633), t2528, uint32_t(5)); }); });
}
if ((less(m3_7745, Value(3.0), 1) && less(f190(3.0, i_7744), Value(0.5), 0))) {
(void)({ const Value t2529 = P14_7740; ({ const Value t2530[] = {Value((a2_7741 + (w_7742 * 0.42))), Value(g_7749), Value((w_7742 * 0.16)), Value((h4_7743 - g_7749)), ({ const Value t2531 = q2_7748; ({ const Value t2532[] = {Value(function(w191, "", 1, {}, 2))}; invoke(t2531, NM(41), SITE(1634), t2532, uint32_t(1)); }); }), Value(false)}; invoke(t2529, NM(204), SITE(1635), t2530, uint32_t(6)); }); });
}
(void)({ const Value t2533 = P14_7740; ({ const Value t2534[] = {Value((a2_7741 + 0.7)), Value((g_7749 + 0.7)), Value(n3_7752), Value(fl_7750), Value(((w_7742 - 1.0) / n3_7752)), Value(up6_7751), Value(1.5), Value(1.5), Value(((i_7744 * 3.0) + 5.0)), (less(m3_7745, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t2533, NM(214), SITE(1636), t2534, uint32_t(10)); }); });
if ((less(m3_7745, Value(3.0), 1) && less(f190(4.0, i_7744), Value(0.45), 0))) {
{ double f3_7755 = 0.0;
for (; (f3_7755 < fl_7750); (f3_7755 = (f3_7755 + 1.0))) {
(void)({ const Value t2536 = P14_7740; ({ const Value t2537[] = {Value((a2_7741 + 0.4)), Value(((g_7749 + 0.35) + (f3_7755 * up6_7751))), Value((((w_7742 - 1.0) / n3_7752) + 2.1)), Value(0.95), ({ Value t2538 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t2538, double(i32((num(f190(5.0, i_7744)) * 3.0)) | i32(0.0))); })}; invoke(t2536, NM(204), SITE(1637), t2537, uint32_t(5)); }); });
} }
}
return undefined;
}
// regionOf 17079
Value f364(Value s2_8783, Box* REG_8253, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { 
return element(REG_8253->v, get(f353(s2_8783, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286), NM(67), SITE(3083)));
}
Value w364(const Call& c) { (void)c; Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f364(c[0], REG_8253, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// wheel 17311
Value f404(Value c2_8966, Value o_8967, Value q2_8968, Value x_8969, Value r_8970, Value m3_8971, Value w_8972, Value T4_8973, Value metal_8974, Value roll4_8975) { Globals& G = *now_; 
Value al_8976 = get(c2_8966, NM(151), SITE(3191)); double turn4_8977 = ((-num(roll4_8975)) / num(r_8970)); Value sp_8978 = ({ const Value t4865[] = {Value(1.0), Value(((num(({ const Value t4866 = get(o_8967, NM(505), SITE(3192)); truthy(t4866) ? t4866 : Value(0.0); })) / num(r_8970)) / 0.75))}; call(G.min_535, undefined, t4865, uint32_t(2)); });
if (truthy(get(q2_8968, NM(313), SITE(3193)))) {
{
(void)({ const Value t4868 = ({ const Value t4867[] = {TX(197)}; call(T4_8973, undefined, t4867, uint32_t(1)); }); set(c2_8966, NM(131), t4868, SITE(3194)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {Value(0.035), w_8972}; call(G.max_536, undefined, t4869, uint32_t(2)); }); set(c2_8966, NM(135), t4870, SITE(3195)); t4870; });
(void)({ const Value t4871 = c2_8966; invoke(t4871, NM(132), SITE(3196), nullptr, uint32_t(0)); });
(void)({ const Value t4872 = c2_8966; ({ const Value t4873[] = {x_8969, r_8970, Value((num(r_8970) - 0.018)), Value(0.0), Value(G.TAU11_534)}; invoke(t4872, NM(146), SITE(3197), t4873, uint32_t(5)); }); });
(void)({ const Value t4874 = c2_8966; invoke(t4874, NM(136), SITE(3198), nullptr, uint32_t(0)); });
if ((less(m3_8971, Value(7.0), 1) && less(sp_8978, Value(1.0), 0))) {
{
(void)({ const Value t4875 = metal_8974; set(c2_8966, NM(131), t4875, SITE(3199)); t4875; });
(void)({ const double t4876 = (num(w_8972) * 0.6); set(c2_8966, NM(135), Value(t4876), SITE(3200)); t4876; });
(void)({ const double t4878 = ({ double t4877 = (num(al_8976) * 0.5); (t4877 * (1.0 - num(sp_8978))); }); set(c2_8966, NM(151), Value(t4878), SITE(3201)); t4878; });
(void)({ const Value t4879 = c2_8966; invoke(t4879, NM(132), SITE(3202), nullptr, uint32_t(0)); });
{ double e_8985 = 0.0;
for (; (e_8985 < 9.0); (e_8985 = (e_8985 + 1.0))) {
{
double t_8986 = ((({ double t4881 = e_8985; (t4881 * G.TAU11_534); }) / 9.0) + turn4_8977);
(void)({ const Value t4882 = c2_8966; ({ const Value t4883[] = {x_8969, r_8970}; invoke(t4882, NM(139), SITE(3203), t4883, uint32_t(2)); }); });
(void)({ const Value t4884 = c2_8966; ({ const Value t4885[] = {add(x_8969, Value(((num(({ const Value t4886[] = {Value(t_8986)}; call(G.cos_540, undefined, t4886, uint32_t(1)); })) * num(r_8970)) * 0.95))), add(r_8970, Value(((num(({ const Value t4887[] = {Value(t_8986)}; call(G.sin_539, undefined, t4887, uint32_t(1)); })) * num(r_8970)) * 0.95)))}; invoke(t4884, NM(138), SITE(3204), t4885, uint32_t(2)); }); });
}
} }
(void)({ const Value t4888 = c2_8966; invoke(t4888, NM(136), SITE(3205), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4889 = al_8976; set(c2_8966, NM(151), t4889, SITE(3206)); t4889; });
return undefined;
}
}
(void)f405(r_8970, ({ const Value t4890[] = {TX(198)}; call(T4_8973, undefined, t4890, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(m3_8971, Value(7.0), 2)) {
return undefined;
}
(void)({ double t4892 = (num(r_8970) * 0.93); f405(Value(t4892), ({ const Value t4891[] = {TX(199)}; call(T4_8973, undefined, t4891, uint32_t(1)); }), c2_8966, x_8969, r_8970); });
Value deep4_8980 = ({ const Value t4898 = ({ const Value t4896 = ({ const Value t4895 = ({ const Value t4893 = get(q2_8968, NM(502), SITE(3207)); truthy(t4893) ? t4893 : get(q2_8968, NM(506), SITE(3208)); }); truthy(t4895) ? t4895 : Value((less(lengthOf(get(q2_8968, NM(32), SITE(3209)), SITE(3210)), Value(2.0), 1) && !({ Value t4894 = get(o_8967, NM(107), SITE(3211)); isIn(t4894, G.RIDER_558); }))); }); truthy(t4896) ? t4896 : Value((less(get(q2_8968, NM(401), SITE(3212)), Value(2.9), 1) && less(r_8970, Value(0.36), 1))); }); truthy(t4898) ? t4898 : Value((less(r_8970, Value(0.44), 3) && (({ Value t4897 = get(q2_8968, NM(507), SITE(3213)); (num(t4897) - num(get(q2_8968, NM(508), SITE(3214)))); }) > 5.8))); }); Value steel_8981 = ({ const Value t4899 = G.STEEL2_551; ({ const Value t4900[] = {get(o_8967, NM(107), SITE(3215))}; invoke(t4899, NM(10), SITE(3216), t4900, uint32_t(1)); }); }); Value moto2_8982 = get(q2_8968, NM(240), SITE(3217));
if (truthy(deep4_8980)) {
{
double R3_8987 = (num(r_8970) * (truthy(get(q2_8968, NM(502), SITE(3218))) ? 0.56 : 0.6));
(void)f405(Value(R3_8987), ({ const Value t4901[] = {(truthy(get(q2_8968, NM(502), SITE(3219))) ? TX(200) : TX(201))}; call(T4_8973, undefined, t4901, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8987 * 0.8)), ({ const Value t4902[] = {TX(202)}; call(T4_8973, undefined, t4902, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8987 * 0.52)), ({ const Value t4903[] = {TX(203)}; call(T4_8973, undefined, t4903, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(1.0), 0)) {
{
(void)({ const double t4904 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4904), SITE(3220)); t4904; });
(void)({ const Value t4906 = ({ const Value t4905[] = {TX(204)}; call(T4_8973, undefined, t4905, uint32_t(1)); }); set(c2_8966, NM(49), t4906, SITE(3221)); t4906; });
(void)({ const Value t4907 = c2_8966; invoke(t4907, NM(132), SITE(3222), nullptr, uint32_t(0)); });
{ double e_8988 = 0.0;
for (; (e_8988 < 8.0); (e_8988 = (e_8988 + 1.0))) {
{
double t_8989 = ((({ double t4909 = e_8988; (t4909 * G.TAU11_534); }) / 8.0) + turn4_8977); Value a2_8990 = add(x_8969, Value(((num(({ const Value t4910[] = {Value(t_8989)}; call(G.cos_540, undefined, t4910, uint32_t(1)); })) * R3_8987) * 0.4))); Value b_8991 = add(r_8970, Value(((num(({ const Value t4911[] = {Value(t_8989)}; call(G.sin_539, undefined, t4911, uint32_t(1)); })) * R3_8987) * 0.4)));
(void)({ const Value t4912 = c2_8966; ({ const Value t4913[] = {add(a2_8990, Value((R3_8987 * 0.07))), b_8991}; invoke(t4912, NM(139), SITE(3223), t4913, uint32_t(2)); }); });
(void)({ const Value t4914 = c2_8966; ({ const Value t4915[] = {a2_8990, b_8991, Value((R3_8987 * 0.07)), Value(0.0), Value(G.TAU11_534)}; invoke(t4914, NM(146), SITE(3224), t4915, uint32_t(5)); }); });
}
} }
(void)({ const Value t4916 = c2_8966; invoke(t4916, NM(134), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t4917 = al_8976; set(c2_8966, NM(151), t4917, SITE(3226)); t4917; });
}
}
(void)f405(Value((R3_8987 * 0.2)), ({ const Value t4918[] = {TX(205)}; call(T4_8973, undefined, t4918, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
} else {
if (truthy(steel_8981)) {
{
double R3_8992 = (num(r_8970) * 0.64);
(void)f405(Value(R3_8992), ({ const Value t4919[] = {TX(206)}; call(T4_8973, undefined, t4919, uint32_t(1)); }), c2_8966, x_8969, r_8970);
(void)f405(Value((R3_8992 * 0.86)), ({ const Value t4920[] = {TX(207)}; call(T4_8973, undefined, t4920, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(1.0), 0)) {
{
(void)({ const double t4921 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4921), SITE(3227)); t4921; });
(void)({ const Value t4923 = ({ const Value t4922[] = {TX(204)}; call(T4_8973, undefined, t4922, uint32_t(1)); }); set(c2_8966, NM(49), t4923, SITE(3228)); t4923; });
(void)({ const Value t4924 = c2_8966; invoke(t4924, NM(132), SITE(3229), nullptr, uint32_t(0)); });
{ double e_8993 = 0.0;
for (; (e_8993 < 10.0); (e_8993 = (e_8993 + 1.0))) {
{
double t_8994 = ((({ double t4926 = e_8993; (t4926 * G.TAU11_534); }) / 10.0) + turn4_8977); Value a2_8995 = add(x_8969, Value(((num(({ const Value t4927[] = {Value(t_8994)}; call(G.cos_540, undefined, t4927, uint32_t(1)); })) * R3_8992) * 0.68))); Value b_8996 = add(r_8970, Value(((num(({ const Value t4928[] = {Value(t_8994)}; call(G.sin_539, undefined, t4928, uint32_t(1)); })) * R3_8992) * 0.68)));
(void)({ const Value t4929 = c2_8966; ({ const Value t4930[] = {add(a2_8995, Value((R3_8992 * 0.1))), b_8996}; invoke(t4929, NM(139), SITE(3230), t4930, uint32_t(2)); }); });
(void)({ const Value t4931 = c2_8966; ({ const Value t4932[] = {a2_8995, b_8996, Value((R3_8992 * 0.1)), Value(0.0), Value(G.TAU11_534)}; invoke(t4931, NM(146), SITE(3231), t4932, uint32_t(5)); }); });
}
} }
(void)({ const Value t4933 = c2_8966; invoke(t4933, NM(134), SITE(3232), nullptr, uint32_t(0)); });
(void)({ const Value t4934 = al_8976; set(c2_8966, NM(151), t4934, SITE(3233)); t4934; });
}
}
(void)f405(Value((R3_8992 * 0.36)), ({ const Value t4935[] = {TX(208)}; call(T4_8973, undefined, t4935, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
} else {
{
double R3_8997 = (num(r_8970) * (truthy(moto2_8982) ? 0.7 : 0.68)); double n3_8998 = (truthy(moto2_8982) ? 6.0 : (less(({ const Value t4936[] = {Value(double(i32(num(get(o_8967, NM(1), SITE(3234)))) | i32(0.0))), Value(54.0)}; call(G.hash_29, undefined, t4936, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f405(Value(R3_8997), ({ const Value t4937[] = {TX(209)}; call(T4_8973, undefined, t4937, uint32_t(1)); }), c2_8966, x_8969, r_8970);
if (less(sp_8978, Value(0.0), 1)) {
{
(void)({ const double t4938 = (num(al_8976) * num(sp_8978)); set(c2_8966, NM(151), Value(t4938), SITE(3235)); t4938; });
(void)f405(Value(R3_8997), ({ const Value t4939[] = {TX(210)}; call(T4_8973, undefined, t4939, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
}
(void)({ const double t4940 = (num(al_8976) * (1.0 - num(sp_8978))); set(c2_8966, NM(151), Value(t4940), SITE(3236)); t4940; });
(void)({ const Value t4942 = ({ const Value t4941[] = {TX(211)}; call(T4_8973, undefined, t4941, uint32_t(1)); }); set(c2_8966, NM(131), t4942, SITE(3237)); t4942; });
(void)({ const double t4943 = (R3_8997 * ((n3_8998 > 6.0) ? 0.13 : 0.24)); set(c2_8966, NM(135), Value(t4943), SITE(3238)); t4943; });
(void)({ const Value t4944 = c2_8966; invoke(t4944, NM(132), SITE(3239), nullptr, uint32_t(0)); });
if (less(sp_8978, Value(1.0), 0)) {
{ double e_8999 = 0.0;
for (; (e_8999 < n3_8998); (e_8999 = (e_8999 + 1.0))) {
{
double t_9000 = ((({ double t4946 = e_8999; (t4946 * G.TAU11_534); }) / n3_8998) + turn4_8977);
(void)({ const Value t4947 = c2_8966; ({ const Value t4948[] = {add(x_8969, Value(((num(({ const Value t4949[] = {Value(t_9000)}; call(G.cos_540, undefined, t4949, uint32_t(1)); })) * R3_8997) * 0.15))), add(r_8970, Value(((num(({ const Value t4950[] = {Value(t_9000)}; call(G.sin_539, undefined, t4950, uint32_t(1)); })) * R3_8997) * 0.15)))}; invoke(t4947, NM(139), SITE(3240), t4948, uint32_t(2)); }); });
(void)({ const Value t4951 = c2_8966; ({ const Value t4952[] = {add(x_8969, Value(((num(({ const Value t4953[] = {Value(t_9000)}; call(G.cos_540, undefined, t4953, uint32_t(1)); })) * R3_8997) * 0.92))), add(r_8970, Value(((num(({ const Value t4954[] = {Value(t_9000)}; call(G.sin_539, undefined, t4954, uint32_t(1)); })) * R3_8997) * 0.92)))}; invoke(t4951, NM(138), SITE(3241), t4952, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t4955 = c2_8966; invoke(t4955, NM(136), SITE(3242), nullptr, uint32_t(0)); });
(void)({ const Value t4956 = al_8976; set(c2_8966, NM(151), t4956, SITE(3243)); t4956; });
(void)({ const double t4957 = (R3_8997 * 0.11); set(c2_8966, NM(135), Value(t4957), SITE(3244)); t4957; });
(void)({ const Value t4958 = c2_8966; invoke(t4958, NM(132), SITE(3245), nullptr, uint32_t(0)); });
(void)({ const Value t4959 = c2_8966; ({ const Value t4960[] = {x_8969, r_8970, Value((R3_8997 * 0.95)), Value(0.0), Value(G.TAU11_534)}; invoke(t4959, NM(146), SITE(3246), t4960, uint32_t(5)); }); });
(void)({ const Value t4961 = c2_8966; invoke(t4961, NM(136), SITE(3247), nullptr, uint32_t(0)); });
(void)f405(Value((R3_8997 * 0.2)), ({ const Value t4962[] = {TX(212)}; call(T4_8973, undefined, t4962, uint32_t(1)); }), c2_8966, x_8969, r_8970);
}
}
}
return undefined;
}
// at11 21446
double f460(double k_9479, Value K_9390, Value row7_9393, double i0_9394, double j_9470, double side7_9426, double g_9407) { 
return ({ Value t6309 = get(K_9390, NM(574), SITE(4340)); (num(t6309) - (({ Value t6308 = ({ const Value t6306 = row7_9393; ({ const Value t6307[] = {Value(((i0_9394 + j_9470) + (side7_9426 * k_9479)))}; invoke(t6306, NM(6), SITE(4341), t6307, uint32_t(1)); }); }); (num(t6308) - num(get(K_9390, NM(575), SITE(4342)))); }) * g_9407)); });
}
// arm3 21998
Value f484(Value q2_9697, Value far6_9698, Value S37_9610, Value P14_9602, Value bone2_9620, Value o_9594, Value skin2_9614, Value sleeve_9631, Value tp_9613, bool big3_9603, Value tint4_9599, Value disc_9623, Box* few_9616, Value got_9617, Value c2_9590, Value line8_9600, double w_9597) { Globals& G = *now_; 
Value a2_9699 = listed({Value(({ Value t6714 = element(S37_9610, 0.0); (num(t6714) - (truthy(far6_9698) ? 0.03 : 0.0)); })), element(S37_9610, 1.0)}); const Value t6718 = listOf(({ const Value t6715[] = {a2_9699, q2_9697, Value(0.28), Value(0.27), Value((truthy(get(P14_9602, NM(508), SITE(4601))) ? 1.0 : ((2.0 * num(({ const Value t6716[] = {Value(({ Value t6717 = element(q2_9697, 1.0); (num(t6717) - num(element(S37_9610, 1.0))); })), Value(0.12), Value(0.48)}; call(G.ease2_678, undefined, t6716, uint32_t(3)); }))) - 1.0)))}; call(G.joint_684, undefined, t6715, uint32_t(5)); })); Value e_9700 = element(t6718, 0.0); Value b_9701 = element(t6718, 1.0);
(void)({ Value t6719 = listed({a2_9699, e_9700, b_9701}); f476(t6719, Value(0.075), (truthy(get(o_9594, NM(112), SITE(4602))) ? skin2_9614 : sleeve_9631), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(get(o_9594, NM(112), SITE(4603)))) {
(void)f476(listed({a2_9699, ({ const Value t6720[] = {a2_9699, e_9700, Value(0.55)}; call(G.mid2_680, undefined, t6720, uint32_t(3)); })}), Value(0.095), tp_9613, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
}
if (truthy(({ const Value t6725 = ({ const Value t6724 = ({ Value t6722; t6722 = ({ const Value t6723 = get(o_9594, NM(610), SITE(4604)); if (t6723.none()) goto L6721; get(t6723, NM(549), SITE(4605)); }); L6721: t6722; }); !truthy(t6724) ? t6724 : Value(!truthy(far6_9698)); }); !truthy(t6725) ? t6725 : Value(big3_9603); }))) {
(void)({ Value t6727 = listed({a2_9699, e_9700, b_9701}); f478(t6727, 0.026, ({ const Value t6726[] = {get(get(o_9594, NM(610), SITE(4606)), NM(549), SITE(4607))}; call(tint4_9599, undefined, t6726, uint32_t(1)); }), c2_9590, w_9597); });
}
(void)({ Value t6730 = element(b_9701, 0.0); Value t6731 = element(b_9701, 1.0); double t6732 = (truthy(get(o_9594, NM(610), SITE(4608))) ? 0.042 : 0.036); f482(t6730, t6731, Value(t6732), (truthy(get(o_9594, NM(610), SITE(4613))) ? ({ const Value t6728[] = {get(get(o_9594, NM(610), SITE(4609)), NM(629), SITE(4610))}; call(tint4_9599, undefined, t6728, uint32_t(1)); }) : (truthy(get(o_9594, NM(629), SITE(4612))) ? ({ const Value t6729[] = {get(o_9594, NM(629), SITE(4611))}; call(tint4_9599, undefined, t6729, uint32_t(1)); }) : skin2_9614)), Value(false), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
return b_9701;
}
// bowl 22338
Value w510(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7032[] = {listed({listed({Value((num(x_9750) - 0.08)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.05))}), listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.05))})}), ({ const Value t7033[] = {TX(338)}; call(tint4_9742, undefined, t7033, uint32_t(1)); })}; call(area5_9745, undefined, t7032, uint32_t(2)); });
}
// bucket 22368
Value w519(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ const Value t7070[] = {listed({listed({Value((num(x_9750) - 0.13)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.15)), Value((num(y_9751) - 0.1))}), listed({add(x_9750, Value(0.11)), Value((num(y_9751) - 0.38))}), listed({Value((num(x_9750) - 0.09)), Value((num(y_9751) - 0.38))})}), ({ const Value t7071[] = {({ const Value t7072 = get(o_9748, NM(121), SITE(4817)); truthy(t7072) ? t7072 : TX(347); })}; call(tint4_9742, undefined, t7071, uint32_t(1)); })}; call(area5_9745, undefined, t7070, uint32_t(2)); });
(void)f495(listed({listed({Value((num(x_9750) - 0.13)), Value((num(y_9751) - 0.1))}), listed({x_9750, add(y_9751, Value(0.02))}), listed({add(x_9750, Value(0.15)), Value((num(y_9751) - 0.1))})}), 0.012, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// legs 24993
Value f660(double f3_10527, bool go4_10511, double ph_10512, Box* c2_10497, Value fine_10507, Value K_10502, Value base9_10505) { Globals& G = *now_; 
double d_10528 = (truthy(f3_10527) ? 0.06 : 0.0); Value a2_10530 = f661((truthy(f3_10527) ? 0.5 : 0.0), 0.07, go4_10511, f3_10527, ph_10512); Value h4_10531 = f661((truthy(f3_10527) ? 0.0 : 0.5), 0.08, go4_10511, f3_10527, ph_10512); Value W6_10532 = listed({add(Value((0.17 + d_10528)), element(a2_10530, 0.0)), add(Value(0.024), element(a2_10530, 1.0))}); Value F6_10533 = listed({add(Value(((-0.235) + d_10528)), element(h4_10531, 0.0)), add(Value(0.03), element(h4_10531, 1.0))}); Value el2_10534 = listed({Value(((0.055 + d_10528) + (num(element(a2_10530, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_10530, 1.0)) * 0.5)))}); Value kn_10535 = listed({Value((((-0.125) + d_10528) + (num(element(h4_10531, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_10531, 1.0)) * 0.4)))});
(void)({ const Value t10310 = c2_10497->v; invoke(t10310, NM(132), SITE(6601), nullptr, uint32_t(0)); });
(void)({ Value t10311 = c2_10497->v; Value t10312 = listed({listed({Value((0.13 + d_10528)), Value(0.185)}), listed({Value((0.09 + d_10528)), Value(0.15)}), el2_10534}); f588(t10311, t10312, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t10315 = c2_10497->v; Value t10316 = listed({el2_10534, listed({({ const Value t10313[] = {element(el2_10534, 0.0), element(W6_10532, 0.0), Value(0.5)}; call(G.mix_26, undefined, t10313, uint32_t(3)); }), ({ const Value t10314[] = {element(el2_10534, 1.0), element(W6_10532, 1.0), Value(0.5)}; call(G.mix_26, undefined, t10314, uint32_t(3)); })}), W6_10532}); f588(t10315, t10316, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t10317 = c2_10497->v; Value t10318 = listed({listed({Value(((-0.27) + d_10528)), Value(0.15)}), listed({Value(((-0.2) + d_10528)), Value(0.165)}), kn_10535}); f588(t10317, t10318, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t10321 = c2_10497->v; Value t10322 = listed({kn_10535, listed({({ const Value t10319[] = {element(kn_10535, 0.0), element(F6_10533, 0.0), Value(0.45)}; call(G.mix_26, undefined, t10319, uint32_t(3)); }), ({ const Value t10320[] = {element(kn_10535, 1.0), element(F6_10533, 1.0), Value(0.45)}; call(G.mix_26, undefined, t10320, uint32_t(3)); })}), F6_10533}); f588(t10321, t10322, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t10323 = c2_10497->v; Value t10324 = listed({F6_10533, listed({add(element(F6_10533, 0.0), Value(0.05)), Value((num(element(F6_10533, 1.0)) - 0.012))})}); f588(t10323, t10324, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine_10507)) {
{
(void)({ const Value t10325 = K_10502; invoke(t10325, NM(306), SITE(6602), nullptr, uint32_t(0)); });
Value col_10539 = (truthy(f3_10527) ? ({ const Value t10326[] = {base9_10505, TX(438), Value(0.38)}; call(G.blend2_702, undefined, t10326, uint32_t(3)); }) : ({ const Value t10327[] = {base9_10505, TX(582), Value(0.12)}; call(G.blend2_702, undefined, t10327, uint32_t(3)); }));
(void)({ const Value t10328 = K_10502; ({ const Value t10329[] = {col_10539}; invoke(t10328, NM(134), SITE(6603), t10329, uint32_t(1)); }); });
(void)({ const Value t10330 = c2_10497->v; invoke(t10330, NM(132), SITE(6604), nullptr, uint32_t(0)); });
for (Walk t10331(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t10331.next();) { const Value t10332 = listOf(t10331.now()); Value e_10540 = element(t10332, 0.0); Value g_10541 = element(t10332, 1.0);
{
(void)({ const Value t10333 = c2_10497->v; ({ const Value t10334[] = {Value((num(element(W6_10532, 0.0)) - 0.004)), element(W6_10532, 1.0)}; invoke(t10333, NM(139), SITE(6605), t10334, uint32_t(2)); }); });
(void)({ const Value t10335 = c2_10497->v; ({ const Value t10336[] = {({ Value t10337 = element(W6_10532, 0.0); add(t10337, Value((num(e_10540) * 0.5))); }), add(element(W6_10532, 1.0), Value(0.012)), add(element(W6_10532, 0.0), e_10540), ({ const Value t10338[] = {Value(0.005), add(Value((num(element(W6_10532, 1.0)) - 0.02)), g_10541)}; call(G.max4_742, undefined, t10338, uint32_t(2)); })}; invoke(t10335, NM(322), SITE(6606), t10336, uint32_t(4)); }); });
}
}
for (Walk t10339(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t10339.next();) { const Value t10340 = listOf(t10339.now()); Value e_10542 = element(t10340, 0.0); Value g_10543 = element(t10340, 1.0);
{
(void)({ const Value t10341 = c2_10497->v; ({ const Value t10342[] = {add(element(F6_10533, 0.0), Value(0.04)), Value((num(element(F6_10533, 1.0)) - 0.01))}; invoke(t10341, NM(139), SITE(6607), t10342, uint32_t(2)); }); });
(void)({ const Value t10343 = c2_10497->v; ({ const Value t10344[] = {({ Value t10345 = element(F6_10533, 0.0); add(t10345, Value((num(e_10542) * 0.7))); }), add(element(F6_10533, 1.0), Value(0.012)), add(element(F6_10533, 0.0), e_10542), ({ const Value t10346[] = {Value(0.005), add(Value((num(element(F6_10533, 1.0)) - 0.024)), g_10543)}; call(G.max4_742, undefined, t10346, uint32_t(2)); })}; invoke(t10343, NM(322), SITE(6608), t10344, uint32_t(4)); }); });
}
}
(void)({ const Value t10347 = K_10502; ({ const Value t10348[] = {col_10539, Value(0.0095)}; invoke(t10347, NM(271), SITE(6609), t10348, uint32_t(2)); }); });
}
} else {
(void)({ const Value t10349 = K_10502; ({ const Value t10350[] = {(truthy(f3_10527) ? get(K_10502, NM(305), SITE(6610)) : base9_10505)}; invoke(t10349, NM(134), SITE(6611), t10350, uint32_t(1)); }); });
}
return undefined;
}
// drawRoom 26438
Value w696(const Call& c) { Globals& G = *now_; (void)c;     Value K_10869 = c[0]; Value B8_10870 = c[1]; Value T4_10871 = c[2]; Value R3_10872 = c[3]; const Value t11246 = c[4]; needObject(t11246); Value t11247 = get(t11246, NM(72), SITE(7241)); if (t11247.undef()) t11247 = Value(1.0); Value seed2_10873 = t11247; Value t11248 = get(t11246, NM(757), SITE(7242)); if (t11248.undef()) t11248 = null; Value live3_10874 = t11248; Value t11249 = get(t11246, NM(101), SITE(7243)); if (t11249.undef()) t11249 = Value(array()); Value people8_10875 = t11249; Value box10_10876 = get(t11246, NM(204), SITE(7244)); 
const Value t11250 = K_10869; needObject(t11250); Value c2_10877 = get(t11250, NM(99), SITE(7245)); Value css11_10878 = get(t11250, NM(188), SITE(7246)); Value mixc12_10879 = get(t11250, NM(189), SITE(7247)); Value L2_10880 = get(t11250, NM(190), SITE(7248)); Value p_10881 = f689(R3_10872, seed2_10873); Value land_10882 = get(get(get(K_10869, NM(90), SITE(7249)), NM(62), SITE(7250)), NM(1), SITE(7251)); Value n3_10883 = ({ const Value t11251[] = {get(L2_10880, NM(179), SITE(7252)), ({ const Value t11252 = get(R3_10872, NM(180), SITE(7253)); truthy(t11252) ? t11252 : Value(0.0); })}; call(G.max6_857, undefined, t11251, uint32_t(2)); }); Value q2_10884 = ({ const Value t11253[] = {get(B8_10870, NM(191), SITE(7254)), Value(9.0), Value(13.5)}; call(G.ease3_864, undefined, t11253, uint32_t(3)); }); Value W6_10885 = get(R3_10872, NM(231), SITE(7255)); const Value t11254 = listOf(get(R3_10872, NM(826), SITE(7256))); Value dx_10886 = element(t11254, 0.0); Value dw_10887 = element(t11254, 1.0); Value dh_10888 = element(t11254, 2.0); Value t11255 = element(t11254, 3.0); if (t11255.undef()) t11255 = TX(624); Value kind3_10889 = t11255; Value G14_10890 = ({ const Value t11256 = element(G.GOODS_868, land_10882); truthy(t11256) ? t11256 : get(G.GOODS_868, NM(511), SITE(7257)); }); Value r_10891 = Value(function(w697, "r", 0, {seed2_10873}, 2)); Value al_10892 = get(c2_10877, NM(151), SITE(7258));
Value I2_10893 = Value(function(w698, "I2", 1, {T4_10871, n3_10883}, 2)); Value wall4_10895 = ({ const Value t11257 = get(R3_10872, NM(310), SITE(7259)); truthy(t11257) ? t11257 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_10896 = ({ const Value t11258 = get(R3_10872, NM(583), SITE(7260)); truthy(t11258) ? t11258 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_10883, Value(0.03), 1)) {
{
Value S37_10905 = ({ const Value t11259[] = {Value(22.6)}; call(box10_10876, undefined, t11259, uint32_t(1)); });
for (Walk t11260(({ Arr* t11262 = array(2); spread(t11262, W6_10885); t11262->push(listed({dx_10886, Value(0.0), dw_10887})); Value{t11262}; })); t11260.next();) { const Value t11261 = listOf(t11260.now()); Value x_10906 = element(t11261, 0.0); Value w_10907 = element(t11261, 2.0);
{
Value g_10908 = ({ const Value t11263 = c2_10877; ({ const Value t11264[] = {Value(0.0), ({ const Value t11265 = B8_10870; ({ const Value t11266[] = {Value(0.0), x_10906}; invoke(t11265, NM(198), SITE(7261), t11266, uint32_t(2)); }); }), Value(0.0), ({ const Value t11267 = S37_10905; ({ const Value t11268[] = {Value(0.0), x_10906}; invoke(t11267, NM(198), SITE(7262), t11268, uint32_t(2)); }); })}; invoke(t11263, NM(225), SITE(7263), t11264, uint32_t(4)); }); });
(void)({ const Value t11269 = g_10908; ({ const Value t11270[] = {Value(0.0), glue({TX(625), Value((0.42 * num(n3_10883))), TX(74)})}; invoke(t11269, NM(226), SITE(7264), t11270, uint32_t(2)); }); });
(void)({ const Value t11271 = g_10908; ({ const Value t11272[] = {Value(1.0), TX(626)}; invoke(t11271, NM(226), SITE(7265), t11272, uint32_t(2)); }); });
(void)({ const Value t11273 = g_10908; set(c2_10877, NM(49), t11273, SITE(7266)); t11273; });
(void)({ const Value t11274 = c2_10877; invoke(t11274, NM(132), SITE(7267), nullptr, uint32_t(0)); });
(void)({ const Value t11275 = c2_10877; ({ const Value t11276[] = {({ const Value t11277 = B8_10870; ({ const Value t11278[] = {x_10906}; invoke(t11277, NM(76), SITE(7268), t11278, uint32_t(1)); }); }), ({ const Value t11279 = B8_10870; ({ const Value t11280[] = {Value(0.0), x_10906}; invoke(t11279, NM(198), SITE(7269), t11280, uint32_t(2)); }); })}; invoke(t11275, NM(139), SITE(7270), t11276, uint32_t(2)); }); });
(void)({ const Value t11281 = c2_10877; ({ const Value t11282[] = {({ const Value t11283 = B8_10870; ({ const Value t11284[] = {add(x_10906, w_10907)}; invoke(t11283, NM(76), SITE(7271), t11284, uint32_t(1)); }); }), ({ const Value t11285 = B8_10870; ({ const Value t11286[] = {Value(0.0), add(x_10906, w_10907)}; invoke(t11285, NM(198), SITE(7272), t11286, uint32_t(2)); }); })}; invoke(t11281, NM(138), SITE(7273), t11282, uint32_t(2)); }); });
(void)({ const Value t11287 = c2_10877; ({ const Value t11288[] = {({ const Value t11289 = S37_10905; ({ const Value t11290[] = {add(add(x_10906, w_10907), Value(0.5))}; invoke(t11289, NM(76), SITE(7274), t11290, uint32_t(1)); }); }), ({ const Value t11291 = S37_10905; ({ const Value t11292[] = {Value(0.0), add(x_10906, w_10907)}; invoke(t11291, NM(198), SITE(7275), t11292, uint32_t(2)); }); })}; invoke(t11287, NM(138), SITE(7276), t11288, uint32_t(2)); }); });
(void)({ const Value t11293 = c2_10877; ({ const Value t11294[] = {({ const Value t11295 = S37_10905; ({ const Value t11296[] = {Value((num(x_10906) - 0.5))}; invoke(t11295, NM(76), SITE(7277), t11296, uint32_t(1)); }); }), ({ const Value t11297 = S37_10905; ({ const Value t11298[] = {Value(0.0), x_10906}; invoke(t11297, NM(198), SITE(7278), t11298, uint32_t(2)); }); })}; invoke(t11293, NM(138), SITE(7279), t11294, uint32_t(2)); }); });
(void)({ const Value t11299 = c2_10877; invoke(t11299, NM(134), SITE(7280), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t11300(({ Arr* t11302 = array(2); spread(t11302, W6_10885); t11302->push(listed({dx_10886, Value(0.0), dw_10887, dh_10888})); Value{t11302}; })); t11300.next();) { const Value t11301 = listOf(t11300.now()); Value x_10909 = element(t11301, 0.0); Value y_10910 = element(t11301, 1.0); Value w_10911 = element(t11301, 2.0); Value h4_10912 = element(t11301, 3.0);
{
(void)({ const Value t11303 = B8_10870; ({ const Value t11304[] = {x_10909, y_10910, w_10911, h4_10912, ({ const Value t11305 = T4_10871; ({ const Value t11306[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t11305, NM(601), SITE(7281), t11306, uint32_t(1)); }); }), Value(false)}; invoke(t11303, NM(227), SITE(7282), t11304, uint32_t(6)); }); });
(void)({ const Value t11307 = B8_10870; ({ const Value t11308[] = {x_10909, y_10910, w_10911, h4_10912, ({ const Value t11309 = T4_10871; ({ const Value t11310[] = {Value(0.95)}; invoke(t11309, NM(280), SITE(7283), t11310, uint32_t(1)); }); }), Value(false)}; invoke(t11307, NM(227), SITE(7284), t11308, uint32_t(6)); }); });
}
}
if (less(q2_10884, Value(0.01), 1)) {
{
(void)({ const Value t11311 = c2_10877; invoke(t11311, NM(54), SITE(7285), nullptr, uint32_t(0)); });
(void)({ const Value t11312 = c2_10877; invoke(t11312, NM(132), SITE(7286), nullptr, uint32_t(0)); });
for (Walk t11313(({ Arr* t11315 = array(2); spread(t11315, W6_10885); t11315->push(listed({dx_10886, Value(0.0), dw_10887, dh_10888})); Value{t11315}; })); t11313.next();) { const Value t11314 = listOf(t11313.now()); Value x_10929 = element(t11314, 0.0); Value y_10930 = element(t11314, 1.0); Value w_10931 = element(t11314, 2.0); Value h4_10932 = element(t11314, 3.0);
(void)({ const Value t11316 = c2_10877; ({ const Value t11317[] = {({ const Value t11318 = B8_10870; ({ const Value t11319[] = {x_10929}; invoke(t11318, NM(76), SITE(7287), t11319, uint32_t(1)); }); }), ({ const Value t11320 = B8_10870; ({ const Value t11321[] = {add(y_10930, h4_10932), x_10929}; invoke(t11320, NM(198), SITE(7288), t11321, uint32_t(2)); }); }), Value((num(w_10931) * num(get(B8_10870, NM(191), SITE(7289))))), Value((num(h4_10932) * num(get(B8_10870, NM(191), SITE(7290)))))}; invoke(t11316, NM(227), SITE(7291), t11317, uint32_t(4)); }); });
}
(void)({ const Value t11322 = c2_10877; invoke(t11322, NM(254), SITE(7292), nullptr, uint32_t(0)); });
(void)({ const double t11323 = (num(al_10892) * num(q2_10884)); set(c2_10877, NM(151), Value(t11323), SITE(7293)); t11323; });
Value Z5_10913 = ({ const Value t11324[] = {get(G.IN_865, NM(310), SITE(7294))}; call(box10_10876, undefined, t11324, uint32_t(1)); }); Value S37_10914 = ({ const Value t11325[] = {Value((num(get(G.IN_865, NM(310), SITE(7295))) - 0.25))}; call(box10_10876, undefined, t11325, uint32_t(1)); }); Value H5_10915 = get(R3_10872, NM(155), SITE(7296)); Value a2_10916 = get(R3_10872, NM(100), SITE(7297)); Value b_10917 = get(R3_10872, NM(169), SITE(7298));
(void)({ Value t11326 = listed({listed({Z5_10913, a2_10916, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, H5_10915}), listed({Z5_10913, a2_10916, H5_10915})}); f701(t11326, f700(wall4_10895, undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11328 = listed({listed({B8_10870, a2_10916, Value(0.0)}), listed({B8_10870, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, a2_10916, Value(0.0)})}); f701(t11328, f700(({ const Value t11327 = get(R3_10872, NM(396), SITE(7299)); truthy(t11327) ? t11327 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11331 = listed({listed({B8_10870, a2_10916, H5_10915}), listed({B8_10870, b_10917, H5_10915}), listed({Z5_10913, b_10917, H5_10915}), listed({Z5_10913, a2_10916, H5_10915})}); f701(t11331, f700(({ const Value t11329 = wall4_10895; ({ const Value t11330[] = {Value(function(w703, "", 1, {}, 2))}; invoke(t11329, NM(41), SITE(7300), t11330, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11334 = listed({listed({B8_10870, a2_10916, Value(0.0)}), listed({Z5_10913, a2_10916, Value(0.0)}), listed({Z5_10913, a2_10916, H5_10915}), listed({B8_10870, a2_10916, H5_10915})}); f701(t11334, f700(({ const Value t11332 = wall4_10895; ({ const Value t11333[] = {Value(function(w704, "", 1, {}, 2))}; invoke(t11332, NM(41), SITE(7301), t11333, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
(void)({ Value t11337 = listed({listed({B8_10870, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, Value(0.0)}), listed({Z5_10913, b_10917, H5_10915}), listed({B8_10870, b_10917, H5_10915})}); f701(t11337, f700(({ const Value t11335 = wall4_10895; ({ const Value t11336[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11335, NM(41), SITE(7302), t11336, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), c2_10877); });
if (equal(get(R3_10872, NM(832), SITE(7303)), TX(627))) {
(void)({ const Value t11338 = Z5_10913; ({ const Value t11339[] = {({ const Value t11340 = global(NM(126), SITE(7304)); ({ const Value t11341[] = {made(SHAPE(9), {Value(std::floor(((num(b_10917) - num(a2_10916)) / 1.4)))}), Value(function(w706, "", 2, {a2_10916, H5_10915}, 2))}; invoke(t11340, NM(127), SITE(7305), t11341, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t11338, NM(205), SITE(7306), t11339, uint32_t(3)); }); });
} else {
if (equal(get(R3_10872, NM(832), SITE(7307)), TX(78))) {
{
{ Value x_10944 = a2_10916; Box* e_10945 = box(Value(0.0));
for (bool t11342 = false;; t11342 = true) { if (t11342) { e_10945 = box(e_10945->v); (void)(x_10944 = add(x_10944, Value(0.8)));
(e_10945->v = Value((num(e_10945->v) + 1.0)));
 } if (!less(x_10944, b_10917, 0)) break;
(void)({ const Value t11343 = Z5_10913; ({ const Value t11344[] = {x_10944, Value(0.0), Value(0.78), H5_10915, f700(({ const Value t11345 = wall4_10895; ({ const Value t11346[] = {Value(function(w707, "", 1, {r_10891, Value(reinterpret_cast<uint64_t>(e_10945), 0)}, 2))}; invoke(t11345, NM(41), SITE(7308), t11346, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11343, NM(227), SITE(7309), t11344, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R3_10872, NM(832), SITE(7310)), TX(20))) {
{ double e_10947 = 0.0;
for (; (e_10947 < 3.0); (e_10947 = (e_10947 + 1.0))) {
{
(void)({ const Value t11348 = c2_10877; invoke(t11348, NM(132), SITE(7311), nullptr, uint32_t(0)); });
{ Value x_10948 = add(a2_10916, Value((e_10947 * 0.13))); double i_10949 = 0.0;
for (; less(x_10948, b_10917, 0); (void)(x_10948 = add(x_10948, Value(0.42))), (i_10949 = (i_10949 + 1.0))) {
{
double g_10950 = ({ double t11351 = (0.12 + (0.1 * num(({ const Value t11350[] = {Value(71.0), Value(i_10949), Value(e_10947)}; call(r_10891, undefined, t11350, uint32_t(3)); })))); (t11351 * num(get(Z5_10913, NM(191), SITE(7312)))); }); double y_10951 = ({ double t11353 = (num(H5_10915) - 0.1); (t11353 - (0.42 * num(({ const Value t11352[] = {Value(72.0), Value(i_10949), Value(e_10947)}; call(r_10891, undefined, t11352, uint32_t(3)); })))); });
(void)({ const Value t11354 = c2_10877; ({ const Value t11355[] = {add(({ const Value t11356 = Z5_10913; ({ const Value t11357[] = {x_10948}; invoke(t11356, NM(76), SITE(7313), t11357, uint32_t(1)); }); }), Value(g_10950)), ({ const Value t11358 = Z5_10913; ({ const Value t11359[] = {Value(y_10951), x_10948}; invoke(t11358, NM(198), SITE(7314), t11359, uint32_t(2)); }); })}; invoke(t11354, NM(139), SITE(7315), t11355, uint32_t(2)); }); });
(void)({ const Value t11360 = c2_10877; ({ const Value t11361[] = {({ const Value t11362 = Z5_10913; ({ const Value t11363[] = {x_10948}; invoke(t11362, NM(76), SITE(7316), t11363, uint32_t(1)); }); }), ({ const Value t11364 = Z5_10913; ({ const Value t11365[] = {Value(y_10951), x_10948}; invoke(t11364, NM(198), SITE(7317), t11365, uint32_t(2)); }); }), Value(g_10950), Value(0.0), Value(7.0)}; invoke(t11360, NM(146), SITE(7318), t11361, uint32_t(5)); }); });
}
} }
(void)({ const Value t11367 = f700(({ Value t11366 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t11366, e_10947); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(49), t11367, SITE(7319)); t11367; });
(void)({ const Value t11368 = c2_10877; invoke(t11368, NM(134), SITE(7320), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_10919 = ({ const Value t11369 = G14_10890; ({ const Value t11370[] = {Value(function(w708, "", 0, {}, 2))}; invoke(t11369, NM(41), SITE(7321), t11370, uint32_t(1)); }); });

for (Walk t11371(get(p_10881, NM(830), SITE(7322))); t11371.next();) { Value u_10978 = t11371.now();
{
const Value t11372 = u_10978; needObject(t11372); Value x_10979 = get(t11372, NM(0), SITE(7323)); Value w_10980 = get(t11372, NM(32), SITE(7324)); Value k_10981 = get(t11372, NM(107), SITE(7325));
if (equal(k_10981, TX(623))) {
{
(void)({ const Value t11373 = S37_10914; ({ const Value t11374[] = {Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f700(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11373, NM(227), SITE(7326), t11374, uint32_t(5)); }); });
(void)({ const Value t11375 = S37_10914; ({ const Value t11376[] = {Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f700(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11375, NM(227), SITE(7327), t11376, uint32_t(6)); }); });
(void)({ const Value t11377 = S37_10914; ({ const Value t11378[] = {add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f700(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11377, NM(207), SITE(7328), t11378, uint32_t(4)); }); });
}
} else {
if (equal(k_10981, TX(619))) {
{
(void)({ const Value t11379 = S37_10914; ({ const Value t11380[] = {x_10979, Value(0.0), w_10980, Value(2.15), f700(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11379, NM(227), SITE(7329), t11380, uint32_t(5)); }); });
(void)({ const Value t11381 = S37_10914; ({ const Value t11382[] = {add(x_10979, Value(0.05)), Value(0.22), Value((num(w_10980) - 0.1)), Value(1.66), ({ const Value t11383[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_10883))))}; call(css11_10878, undefined, t11383, uint32_t(2)); }), Value(false)}; invoke(t11381, NM(227), SITE(7330), t11382, uint32_t(6)); }); });
(void)({ Value t11384 = add(x_10979, Value(0.05)); double t11385 = (num(w_10980) - 0.1); f713(S37_10914, t11384, 0.24, t11385, 1.62, 5.0, add(get(u_10978, NM(86), SITE(7331)), Value(40.0)), Value(1.0), r_10891, heap5_10919); });
(void)f710(1.12, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11386 = S37_10914; ({ const Value t11387[] = {x_10979, Value(1.9), w_10980, Value(0.25), f700(get(T4_10871, NM(833), SITE(7332)), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11386, NM(227), SITE(7333), t11387, uint32_t(6)); }); });
(void)({ const Value t11388 = S37_10914; ({ const Value t11389[] = {listed({listed({listed({add(x_10979, Value((num(w_10980) / 2.0))), Value(0.2)}), listed({add(x_10979, Value((num(w_10980) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_10979, Value((num(w_10980) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_10979, Value((num(w_10980) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t11388, NM(205), SITE(7334), t11389, uint32_t(3)); }); });
(void)({ const Value t11390 = glue({TX(628), Value((0.1 + (0.1 * num(n3_10883)))), TX(74)}); set(c2_10877, NM(49), t11390, SITE(7335)); t11390; });
(void)({ const Value t11391 = c2_10877; ({ const Value t11392[] = {({ const Value t11393 = S37_10914; ({ const Value t11394[] = {x_10979}; invoke(t11393, NM(76), SITE(7336), t11394, uint32_t(1)); }); }), ({ const Value t11395 = S37_10914; ({ const Value t11396[] = {Value(2.1), x_10979}; invoke(t11395, NM(198), SITE(7337), t11396, uint32_t(2)); }); }), Value((num(w_10980) * num(get(S37_10914, NM(191), SITE(7338))))), Value((2.1 * num(get(S37_10914, NM(191), SITE(7339)))))}; invoke(t11391, NM(235), SITE(7340), t11392, uint32_t(4)); }); });
}
} else {
if (equal(k_10981, TX(620))) {
{
(void)({ const Value t11397 = S37_10914; ({ const Value t11398[] = {x_10979, Value(0.0), w_10980, Value(0.9), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11397, NM(227), SITE(7341), t11398, uint32_t(5)); }); });
(void)({ const Value t11399 = S37_10914; ({ const Value t11400[] = {add(x_10979, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f700(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11399, NM(227), SITE(7342), t11400, uint32_t(5)); }); });
(void)({ const Value t11401 = S37_10914; ({ const Value t11402[] = {add(x_10979, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t11403[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css11_10878, undefined, t11403, uint32_t(2)); }), Value(false)}; invoke(t11401, NM(227), SITE(7343), t11402, uint32_t(6)); }); });
(void)({ const Value t11404 = S37_10914; ({ const Value t11405[] = {add(x_10979, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f700(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11404, NM(227), SITE(7344), t11405, uint32_t(6)); }); });
{ double e_10982 = 0.0;
for (; (e_10982 < 4.0); (e_10982 = (e_10982 + 1.0))) {
(void)({ const Value t11407 = S37_10914; ({ const Value t11408[] = {({ Value t11409 = add(x_10979, Value(0.78)); add(t11409, Value((double(i32(e_10982) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_10982) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f700(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11407, NM(227), SITE(7345), t11408, uint32_t(6)); }); });
} }
(void)({ const Value t11410 = S37_10914; ({ const Value t11411[] = {add(x_10979, Value(0.05)), Value(1.6), Value((num(w_10980) - 0.1)), Value(0.4), f700(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11410, NM(227), SITE(7346), t11411, uint32_t(5)); }); });
(void)({ const Value t11412 = S37_10914; ({ const Value t11413[] = {((equal(land_10882, TX(12)) || equal(land_10882, TX(19))) ? TX(629) : (equal(land_10882, TX(58)) ? ({ const Value t11419 = ({ Value t11415; t11415 = ({ const Value t11416 = get(get(get(K_10869, NM(90), SITE(7347)), NM(62), SITE(7348)), NM(834), SITE(7349)); if (t11416.none()) goto L11414; element(t11416, get(({ const Value t11417 = get(K_10869, NM(90), SITE(7350)); ({ const Value t11418[] = {get(K_10869, NM(81), SITE(7351))}; invoke(t11417, NM(64), SITE(7352), t11418, uint32_t(1)); }); }), NM(67), SITE(7353))); }); L11414: t11415; }); truthy(t11419) ? t11419 : TX(630); }) : (truthy(({ Value t11421; t11421 = ({ const Value t11422 = get(get(get(K_10869, NM(90), SITE(7354)), NM(62), SITE(7355)), NM(835), SITE(7356)); if (t11422.none()) goto L11420; element(t11422, get(({ const Value t11423 = get(K_10869, NM(90), SITE(7357)); ({ const Value t11424[] = {get(K_10869, NM(81), SITE(7358))}; invoke(t11423, NM(64), SITE(7359), t11424, uint32_t(1)); }); }), NM(67), SITE(7360))); }); L11420: t11421; })) ? TX(631) : (equal(land_10882, TX(634)) ? TX(632) : TX(633))))), add(x_10979, Value((num(w_10980) / 2.0))), Value(1.7), Value(0.26), TX(635), Value(700.0), TX(34)}; invoke(t11412, NM(60), SITE(7361), t11413, uint32_t(7)); }); });
if (less(get(S37_10914, NM(191), SITE(7362)), Value(12.0), 1)) {
{
(void)({ const Value t11425 = c2_10877; invoke(t11425, NM(54), SITE(7363), nullptr, uint32_t(0)); });
{ double e_10983 = 0.0;
for (; (e_10983 < 3.0); (e_10983 = (e_10983 + 1.0))) {
{
Value t_10984 = ({ Value t11427 = get(K_10869, NM(94), SITE(7364)); f45(t11427, 0.4, e_10983, Value(3.0), undefined); });
(void)({ const double t11429 = ({ double t11428 = ((num(al_10892) * num(q2_10884)) * 0.3); (t11428 * (1.0 - num(t_10984))); }); set(c2_10877, NM(151), Value(t11429), SITE(7365)); t11429; });
(void)({ const Value t11430 = S37_10914; ({ const Value t11431[] = {({ Value t11434 = add(x_10979, Value(0.33)); add(t11434, Value((0.05 * num(({ const Value t11432[] = {Value(({ double t11433 = (num(t_10984) * 7.0); (t11433 + e_10983); }))}; call(G.sin6_859, undefined, t11432, uint32_t(1)); }))))); }), Value((1.05 + (num(t_10984) * 0.5))), Value((0.05 + (0.06 * num(t_10984)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t11430, NM(207), SITE(7366), t11431, uint32_t(4)); }); });
}
} }
(void)({ const Value t11435 = c2_10877; invoke(t11435, NM(61), SITE(7367), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_10981, TX(621))) {
{
(void)({ const Value t11436 = S37_10914; ({ const Value t11437[] = {add(x_10979, Value(0.05)), Value(0.0), Value((num(w_10980) - 0.1)), Value(1.75), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11436, NM(227), SITE(7368), t11437, uint32_t(5)); }); });
{ double e_10985 = 0.0;
for (; (e_10985 < 4.0); (e_10985 = (e_10985 + 1.0))) {
{ double g_10986 = 0.0;
for (; (g_10986 < 4.0); (g_10986 = (g_10986 + 1.0))) {
(void)({ const Value t11440 = S37_10914; ({ const Value t11441[] = {({ Value t11443 = add(x_10979, Value(0.1)); add(t11443, Value((({ double t11442 = g_10986; (t11442 * (num(w_10980) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_10985 * 0.38))), Value((((num(w_10980) - 0.2) / 4.0) - 0.03)), Value(0.3), f700((less(({ const Value t11445[] = {get(u_10978, NM(86), SITE(7370)), Value(e_10985), Value(g_10986)}; call(r_10891, undefined, t11445, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G14_10890, double(i32((num(({ const Value t11444[] = {Value(e_10985), Value(g_10986), get(u_10978, NM(86), SITE(7369))}; call(r_10891, undefined, t11444, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11440, NM(227), SITE(7371), t11441, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_10987 = equal(k_10981, TX(618)); double y02_10988 = (till2_10987 ? 1.05 : 0.08); double h4_10989 = (till2_10987 ? 1.1 : 1.95);
(void)({ const Value t11446 = S37_10914; ({ const Value t11447[] = {x_10979, Value((till2_10987 ? 0.0 : 0.0)), w_10980, Value((till2_10987 ? 0.95 : 2.06)), f700(wood4_10896, undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11446, NM(227), SITE(7372), t11447, uint32_t(5)); }); });
if (till2_10987) {
(void)({ const Value t11448 = S37_10914; ({ const Value t11449[] = {x_10979, Value(1.0), w_10980, Value(1.2), f700(({ const Value t11450 = wood4_10896; ({ const Value t11451[] = {Value(function(w714, "", 1, {}, 2))}; invoke(t11450, NM(41), SITE(7373), t11451, uint32_t(1)); }); }), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11448, NM(227), SITE(7374), t11449, uint32_t(6)); }); });
}
(void)({ Value t11452 = add(x_10979, Value(0.03)); double t11453 = (num(w_10980) - 0.06); f713(S37_10914, t11452, y02_10988, t11453, h4_10989, (till2_10987 ? 4.0 : 5.0), add(get(u_10978, NM(86), SITE(7375)), Value(20.0)), Value(till2_10987), r_10891, heap5_10919); });
(void)f710(MISSING, heap5_10919, c2_10877, G14_10890, css11_10878, I2_10893, T4_10871, n3_10883);
(void)({ const Value t11454 = S37_10914; ({ const Value t11455[] = {({ const Value t11458 = ({ const Value t11456 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t11457[] = {Value(0.0), Value((till2_10987 ? 4.0 : 5.0))}; invoke(t11456, NM(187), SITE(7376), t11457, uint32_t(2)); }); }); ({ const Value t11459[] = {Value(function(w715, "", 1, {x_10979, Value(y02_10988), Value(h4_10989), Value(till2_10987), w_10980}, 2))}; invoke(t11458, NM(41), SITE(7377), t11459, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t11454, NM(205), SITE(7378), t11455, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_10923 = ({ const Value t11460[] = {Value((num(H5_10915) - 0.28)), Value(2.5)}; call(G.min6_856, undefined, t11460, uint32_t(2)); }); Value cx_10924 = ({ Value t11461 = get(p_10881, NM(827), SITE(7379)); add(t11461, Value((num(get(p_10881, NM(81), SITE(7380))) * 0.4))); }); Value Q_10925 = listed({({ const Value t11462 = Z5_10913; ({ const Value t11463[] = {cx_10924}; invoke(t11462, NM(76), SITE(7381), t11463, uint32_t(1)); }); }), ({ const Value t11464 = Z5_10913; ({ const Value t11465[] = {high4_10923, cx_10924}; invoke(t11464, NM(198), SITE(7382), t11465, uint32_t(2)); }); })}); double hr_10926 = Jmod(num(get(get(K_10869, NM(92), SITE(7383)), NM(93), SITE(7384))), 24.0);
if (less(H5_10915, Value(2.55), 1)) {
{
(void)({ const Value t11466 = Z5_10913; ({ const Value t11467[] = {cx_10924, high4_10923, Value(0.2), f700(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11466, NM(207), SITE(7385), t11467, uint32_t(4)); }); });
(void)({ const Value t11468 = f700(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883); set(c2_10877, NM(131), t11468, SITE(7386)); t11468; });
(void)({ const Value t11470 = ({ const Value t11469[] = {Value(0.8), Value((0.035 * num(get(Z5_10913, NM(191), SITE(7387)))))}; call(G.max6_857, undefined, t11469, uint32_t(2)); }); set(c2_10877, NM(135), t11470, SITE(7388)); t11470; });
(void)({ const Value t11471 = c2_10877; invoke(t11471, NM(132), SITE(7389), nullptr, uint32_t(0)); });
for (Walk t11472(listed({listed({Value((hr_10926 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_10926, 1.0)), Value(0.155)})})); t11472.next();) { const Value t11473 = listOf(t11472.now()); Value ang_10992 = element(t11473, 0.0); Value l_10993 = element(t11473, 1.0);
{
(void)({ const Value t11474 = c2_10877; ({ Arr* t11475 = array(1); spread(t11475, Q_10925); const Value t11475r = invoke(t11474, NM(139), SITE(7390), t11475->a, uint32_t(t11475->n)); keep(t11475); t11475r; }); });
(void)({ const Value t11476 = c2_10877; ({ const Value t11477[] = {({ Value t11481 = element(Q_10925, 0.0); add(t11481, Value(({ double t11480 = (num(({ const Value t11478[] = {Value(({ double t11479 = (num(ang_10992) * 2.0); (t11479 * num(G.PI6_862)); }))}; call(G.sin6_859, undefined, t11478, uint32_t(1)); })) * num(l_10993)); (t11480 * num(get(Z5_10913, NM(191), SITE(7391)))); }))); }), Value(({ Value t11485 = element(Q_10925, 1.0); (num(t11485) - ({ double t11484 = (num(({ const Value t11482[] = {Value(({ double t11483 = (num(ang_10992) * 2.0); (t11483 * num(G.PI6_862)); }))}; call(G.cos6_860, undefined, t11482, uint32_t(1)); })) * num(l_10993)); (t11484 * num(get(Z5_10913, NM(191), SITE(7392)))); })); }))}; invoke(t11476, NM(138), SITE(7393), t11477, uint32_t(2)); }); });
}
}
(void)({ const Value t11486 = c2_10877; invoke(t11486, NM(136), SITE(7394), nullptr, uint32_t(0)); });
}
}
if (less(H5_10915, Value(2.7), 1)) {
{
Value tx_10994 = ({ Value t11487 = get(p_10881, NM(829), SITE(7395)); add(t11487, Value((num(get(p_10881, NM(81), SITE(7396))) * 0.2))); }); double f3_10995 = double(i32((num(get(K_10869, NM(94), SITE(7397))) * 0.7)) | i32(0.0));
(void)({ const Value t11488 = S37_10914; ({ const Value t11489[] = {Value((num(tx_10994) - 0.5)), Value((num(H5_10915) - 0.8)), Value(1.0), Value(0.58), f700(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11488, NM(227), SITE(7398), t11489, uint32_t(5)); }); });
(void)({ const Value t11490 = S37_10914; ({ const Value t11491[] = {Value((num(tx_10994) - 0.45)), Value((num(H5_10915) - 0.75)), Value(0.9), Value(0.48), ({ const Value t11492[] = {({ const Value t11495 = ({ Value t11494 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t11494, double(i32((num(({ const Value t11493[] = {Value(f3_10995)}; call(G.hash2_866, undefined, t11493, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t11496[] = {Value(function(w716, "", 1, {Value(f3_10995)}, 2))}; invoke(t11495, NM(41), SITE(7399), t11496, uint32_t(1)); }); }), Value(1.0)}; call(css11_10878, undefined, t11492, uint32_t(2)); }), Value(false)}; invoke(t11490, NM(227), SITE(7400), t11491, uint32_t(6)); }); });
}
}
for (Walk t11497(listed({Value(26.2), Value(27.7)})); t11497.next();) { Value z_10997 = t11497.now();
{
Value V3_10998 = ({ const Value t11498[] = {z_10997}; call(box10_10876, undefined, t11498, uint32_t(1)); }); Value m3_10999 = ({ const Value t11499[] = {Value(2.0), Value(Jround(((num(b_10917) - num(a2_10916)) / 3.0)))}; call(G.max6_857, undefined, t11499, uint32_t(2)); });
{ double e_11000 = 0.0;
for (; less(Value(e_11000), m3_10999, 0); (e_11000 = (e_11000 + 1.0))) {
{
Value x_11001 = add(a2_10916, Value((({ double t11501 = (e_11000 + 0.5); (t11501 * (num(b_10917) - num(a2_10916))); }) / num(m3_10999))));
(void)({ const Value t11502 = V3_10998; ({ const Value t11503[] = {Value((num(x_11001) - 0.6)), Value((num(H5_10915) - 0.09)), Value(1.2), Value(0.07), ({ const Value t11504[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_10883))))}; call(css11_10878, undefined, t11504, uint32_t(2)); }), Value(false)}; invoke(t11502, NM(227), SITE(7401), t11503, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t11507 = less(H5_10915, Value(2.6), 1); !t11507 ? Value(t11507) : ({ const Value t11505 = listed({TX(58), TX(57), TX(10), TX(11)}); ({ const Value t11506[] = {land_10882}; invoke(t11505, NM(241), SITE(7402), t11506, uint32_t(1)); }); }); }))) {
{
Value V3_11002 = ({ const Value t11508[] = {Value(27.1)}; call(box10_10876, undefined, t11508, uint32_t(1)); }); Value x_11003 = (truthy(get(p_10881, NM(398), SITE(7406))) ? Value((num(({ Value t11509 = element(get(p_10881, NM(398), SITE(7403)), 0.0); add(t11509, element(get(p_10881, NM(398), SITE(7404)), 1.0)); })) / 2.0)) : get(p_10881, NM(827), SITE(7405))); double l_11004 = (0.75 * num(({ const Value t11510[] = {({ const Value t11511[] = {Value((num(get(K_10869, NM(94), SITE(7407))) * 5.0))}; call(G.cos6_860, undefined, t11511, uint32_t(1)); })}; call(G.abs5_858, undefined, t11510, uint32_t(1)); })));
(void)({ const Value t11512 = V3_11002; ({ const Value t11513[] = {Value((num(x_11003) - 0.02)), Value((num(H5_10915) - 0.34)), Value(0.04), Value(0.34), f700(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11512, NM(227), SITE(7408), t11513, uint32_t(6)); }); });
(void)({ const Value t11514 = V3_11002; ({ const Value t11515[] = {Value((num(x_11003) - l_11004)), Value((num(H5_10915) - 0.38)), Value((2.0 * l_11004)), Value(0.05), f700(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11514, NM(227), SITE(7409), t11515, uint32_t(6)); }); });
}
}
Value row7_10927 = Value(array());
if (truthy(get(p_10881, NM(398), SITE(7410)))) {
(void)({ const Value t11516 = row7_10927; ({ const Value t11517[] = {listed({get(G.IN_865, NM(836), SITE(7411)), Value(function(w717, "", 0, {box10_10876, p_10881, T4_10871, css11_10878, I2_10893, n3_10883, r_10891, heap5_10919, c2_10877, G14_10890}, 2))})}; invoke(t11516, NM(5), SITE(7412), t11517, uint32_t(1)); }); });
}
(void)({ const Value t11518 = row7_10927; ({ const Value t11519[] = {listed({add(get(G.IN_865, NM(837), SITE(7413)), Value(0.02)), Value(function(w719, "", 0, {box10_10876, p_10881, wood4_10896, T4_10871, css11_10878, n3_10883, G14_10890, seed2_10873, land_10882, K_10869, I2_10893}, 2))})}; invoke(t11518, NM(5), SITE(7414), t11519, uint32_t(1)); }); });
if (!looseEqual(get(p_10881, NM(798), SITE(7415)), null)) {
(void)({ const Value t11520 = row7_10927; ({ const Value t11521[] = {listed({add(get(G.IN_865, NM(330), SITE(7416)), Value(0.32)), Value(function(w720, "", 0, {box10_10876, p_10881, css11_10878, I2_10893, T4_10871, n3_10883}, 2))}), listed({add(get(G.IN_865, NM(330), SITE(7417)), Value(0.28)), Value(function(w721, "", 0, {box10_10876, p_10881, css11_10878, I2_10893, T4_10871, n3_10883}, 2))})}; invoke(t11520, NM(5), SITE(7418), t11521, uint32_t(2)); }); });
}
Value kit5_10928 = ({ Obj* t11522 = object(2); copyInto(t11522, K_10869); t11522->put(NM(838), I2_10893); Value{t11522}; });
for (Walk t11523(people8_10875); t11523.next();) { Value f3_11019 = t11523.now();
{
Value g_11020 = ({ const Value t11524[] = {kit5_10928}; call(f3_11019, undefined, t11524, uint32_t(1)); });
if (truthy(g_11020)) {
(void)({ const Value t11525 = row7_10927; ({ const Value t11526[] = {g_11020}; invoke(t11525, NM(5), SITE(7419), t11526, uint32_t(1)); }); });
}
}
}
(void)({ const Value t11527 = row7_10927; ({ const Value t11528[] = {Value(function(w722, "", 2, {}, 2))}; invoke(t11527, NM(21), SITE(7420), t11528, uint32_t(1)); }); });
for (Walk t11529(row7_10927); t11529.next();) { Value e_11023 = t11529.now();
(void)({ const Value t11530 = e_11023; const Value t11531 = element(t11530, Value(1.0)); call(t11531, t11530, nullptr, uint32_t(0)); });
}
if (less(n3_10883, Value(0.9), 0)) {
{
(void)({ const double t11533 = (({ double t11532 = (num(al_10892) * num(q2_10884)); (t11532 * (1.0 - num(n3_10883))); }) * 0.13); set(c2_10877, NM(151), Value(t11533), SITE(7421)); t11533; });
(void)({ const Value t11536 = ({ const Value t11534[] = {({ const Value t11535[] = {get(L2_10880, NM(238), SITE(7422)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc12_10879, undefined, t11535, uint32_t(3)); })}; call(css11_10878, undefined, t11534, uint32_t(1)); }); set(c2_10877, NM(49), t11536, SITE(7423)); t11536; });
for (Walk t11537(W6_10885); t11537.next();) { const Value t11538 = listOf(t11537.now()); Value x_11024 = element(t11538, 0.0); Value y_11025 = element(t11538, 1.0); Value w_11026 = element(t11538, 2.0); Value h4_11027 = element(t11538, 3.0);
{
(void)({ const Value t11539 = c2_10877; invoke(t11539, NM(132), SITE(7424), nullptr, uint32_t(0)); });
{ double e_11028 = 0.15;
for (; less(Value(e_11028), w_11026, 0); (void)(e_11028 = (e_11028 + 2.6))) {
{
(void)({ const Value t11541 = c2_10877; ({ const Value t11542[] = {({ const Value t11543 = B8_10870; ({ const Value t11544[] = {add(x_11024, Value(e_11028))}; invoke(t11543, NM(76), SITE(7425), t11544, uint32_t(1)); }); }), ({ const Value t11545 = B8_10870; ({ const Value t11546[] = {y_11025, x_11024}; invoke(t11545, NM(198), SITE(7426), t11546, uint32_t(2)); }); })}; invoke(t11541, NM(139), SITE(7427), t11542, uint32_t(2)); }); });
(void)({ const Value t11547 = c2_10877; ({ const Value t11548[] = {({ const Value t11549 = B8_10870; ({ const Value t11550[] = {add(add(x_11024, Value(e_11028)), Value(0.7))}; invoke(t11549, NM(76), SITE(7428), t11550, uint32_t(1)); }); }), ({ const Value t11551 = B8_10870; ({ const Value t11552[] = {y_11025, x_11024}; invoke(t11551, NM(198), SITE(7429), t11552, uint32_t(2)); }); })}; invoke(t11547, NM(138), SITE(7430), t11548, uint32_t(2)); }); });
(void)({ const Value t11553 = c2_10877; ({ const Value t11554[] = {({ const Value t11555 = B8_10870; ({ const Value t11556[] = {({ Value t11557 = add(add(x_11024, Value(e_11028)), Value(0.7)); add(t11557, Value((num(h4_11027) * 0.4))); })}; invoke(t11555, NM(76), SITE(7431), t11556, uint32_t(1)); }); }), ({ const Value t11558 = B8_10870; ({ const Value t11559[] = {add(y_11025, h4_11027), x_11024}; invoke(t11558, NM(198), SITE(7432), t11559, uint32_t(2)); }); })}; invoke(t11553, NM(138), SITE(7433), t11554, uint32_t(2)); }); });
(void)({ const Value t11560 = c2_10877; ({ const Value t11561[] = {({ const Value t11562 = B8_10870; ({ const Value t11563[] = {({ Value t11564 = add(x_11024, Value(e_11028)); add(t11564, Value((num(h4_11027) * 0.4))); })}; invoke(t11562, NM(76), SITE(7434), t11563, uint32_t(1)); }); }), ({ const Value t11565 = B8_10870; ({ const Value t11566[] = {add(y_11025, h4_11027), x_11024}; invoke(t11565, NM(198), SITE(7435), t11566, uint32_t(2)); }); })}; invoke(t11560, NM(138), SITE(7436), t11561, uint32_t(2)); }); });
}
} }
(void)({ const Value t11567 = c2_10877; invoke(t11567, NM(134), SITE(7437), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t11568 = c2_10877; invoke(t11568, NM(61), SITE(7438), nullptr, uint32_t(0)); });
}
}
for (Walk t11569(({ const Value t11574 = W6_10885; invoke(t11574, NM(3), SITE(7439), nullptr, uint32_t(0)); })); t11569.next();) { const Value t11570 = listOf(t11569.now()); Value i_11029 = element(t11570, 0.0); const Value t11571 = listOf(element(t11570, 1.0)); Value x_11030 = element(t11571, 0.0); Value y_11031 = element(t11571, 1.0); Value w_11032 = element(t11571, 2.0); Value h4_11033 = element(t11571, 3.0); Value t11572 = element(t11571, 4.0); if (t11572.undef()) t11572 = ({ const Value t11573[] = {Value(1.0), Value(Jround((num(w_11032) / 2.1)))}; call(G.max6_857, undefined, t11573, uint32_t(2)); }); Value m3_11034 = t11572;
{
(void)({ const Value t11575 = B8_10870; ({ const Value t11576[] = {x_11030, y_11031, w_11032, h4_11033, null}; invoke(t11575, NM(227), SITE(7440), t11576, uint32_t(5)); }); });
(void)({ const Value t11577 = B8_10870; ({ const Value t11578[] = {({ const Value t11579 = global(NM(126), SITE(7441)); ({ const Value t11580[] = {made(SHAPE(9), {Value((num(m3_11034) - 1.0))}), Value(function(w723, "", 2, {x_11030, w_11032, m3_11034, y_11031, h4_11033}, 2))}; invoke(t11579, NM(127), SITE(7442), t11580, uint32_t(2)); }); }), ({ const Value t11581[] = {Value(1.0), Value((0.05 * num(get(B8_10870, NM(191), SITE(7443)))))}; call(G.max6_857, undefined, t11581, uint32_t(2)); }), Value(0.85)}; invoke(t11577, NM(205), SITE(7444), t11578, uint32_t(3)); }); });
if ((less(q2_10884, Value(0.3), 1) && less(({ const Value t11582[] = {i_11029, Value(60.0)}; call(r_10891, undefined, t11582, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_11037 = add(add(x_11030, Value(((double(i32((num(({ const Value t11583[] = {i_11029, Value(61.0)}; call(r_10891, undefined, t11583, uint32_t(2)); })) * num(m3_11034))) | i32(0.0)) * num(w_11032)) / num(m3_11034)))), Value(0.1));
(void)({ const Value t11584 = B8_10870; ({ const Value t11585[] = {s2_11037, add(y_11031, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t11586 = T4_10871; ({ const Value t11587[] = {(less(({ const Value t11588[] = {i_11029, Value(62.0)}; call(r_10891, undefined, t11588, uint32_t(2)); }), Value(0.5), 0) ? get(T4_10871, NM(833), SITE(7445)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t11586, NM(601), SITE(7446), t11587, uint32_t(1)); }); })}; invoke(t11584, NM(227), SITE(7447), t11585, uint32_t(5)); }); });
(void)({ const Value t11589 = B8_10870; ({ const Value t11590[] = {add(s2_11037, Value(0.08)), add(y_11031, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t11591 = T4_10871; ({ const Value t11592[] = {element(G14_10890, double(i32((num(({ const Value t11593[] = {i_11029, Value(63.0)}; call(r_10891, undefined, t11593, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t11591, NM(601), SITE(7448), t11592, uint32_t(1)); }); }), Value(false)}; invoke(t11589, NM(227), SITE(7449), t11590, uint32_t(6)); }); });
}
}
}
}
Value o_10897 = ({ const Value t11597 = ({ Value t11595; t11595 = ({ const Value t11596 = live3_10874; if (t11596.none()) goto L11594; get(t11596, NM(425), SITE(7450)); }); L11594: t11595; }); truthy(t11597) ? t11597 : Value(0.0); });
if (equal(kind3_10889, TX(624))) {
{
double w_11038 = (num(dw_10887) / 2.0);
for (Walk t11598(listed({Value((-1.0)), Value(1.0)})); t11598.next();) { Value s2_11039 = t11598.now();
{
Value x_11040 = ({ Value t11599 = add(dx_10886, Value((less(s2_11039, Value(0.0), 1) ? w_11038 : 0.0))); add(t11599, Value((((num(s2_11039) * num(o_10897)) * w_11038) * 0.86))); });
(void)({ const Value t11600 = B8_10870; ({ const Value t11601[] = {x_11040, Value(0.0), Value(w_11038), dh_10888, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t11600, NM(227), SITE(7451), t11601, uint32_t(7)); }); });
(void)({ const Value t11602 = B8_10870; ({ const Value t11603[] = {listed({listed({listed({add(x_11040, Value((less(s2_11039, Value(0.0), 0) ? (w_11038 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_11040, Value((less(s2_11039, Value(0.0), 0) ? (w_11038 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t11602, NM(205), SITE(7452), t11603, uint32_t(3)); }); });
}
}
(void)({ const Value t11604 = B8_10870; ({ const Value t11605[] = {Value((num(dx_10886) - 0.06)), dh_10888, add(dw_10887, Value(0.12)), Value(0.14), ({ const Value t11606 = T4_10871; ({ const Value t11607[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11606, NM(601), SITE(7453), t11607, uint32_t(1)); }); })}; invoke(t11604, NM(227), SITE(7454), t11605, uint32_t(5)); }); });
}
} else {
if (equal(kind3_10889, TX(636))) {
{
(void)({ const Value t11608 = c2_10877; invoke(t11608, NM(54), SITE(7455), nullptr, uint32_t(0)); });
(void)({ const Value t11609 = al_10892; set(c2_10877, NM(151), t11609, SITE(7456)); t11609; });
(void)({ const Value t11610 = c2_10877; invoke(t11610, NM(132), SITE(7457), nullptr, uint32_t(0)); });
(void)({ const Value t11611 = c2_10877; ({ const Value t11612[] = {({ const Value t11613 = B8_10870; ({ const Value t11614[] = {dx_10886}; invoke(t11613, NM(76), SITE(7458), t11614, uint32_t(1)); }); }), ({ const Value t11615 = B8_10870; ({ const Value t11616[] = {dh_10888, dx_10886}; invoke(t11615, NM(198), SITE(7459), t11616, uint32_t(2)); }); }), Value((num(dw_10887) * num(get(B8_10870, NM(191), SITE(7460))))), Value((num(dh_10888) * num(get(B8_10870, NM(191), SITE(7461)))))}; invoke(t11611, NM(227), SITE(7462), t11612, uint32_t(4)); }); });
(void)({ const Value t11617 = c2_10877; invoke(t11617, NM(254), SITE(7463), nullptr, uint32_t(0)); });
(void)({ const Value t11618 = B8_10870; ({ const Value t11619[] = {dx_10886, Value(0.0), dw_10887, dh_10888, f700(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11618, NM(227), SITE(7464), t11619, uint32_t(5)); }); });
(void)({ const Value t11620 = B8_10870; ({ const Value t11621[] = {add(dx_10886, Value(0.3)), Value(0.06), Value((num(dw_10887) - 0.6)), Value((num(dh_10888) - 0.34)), f700(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883)}; invoke(t11620, NM(227), SITE(7465), t11621, uint32_t(5)); }); });
(void)({ const Value t11622 = B8_10870; ({ const Value t11623[] = {add(dx_10886, Value((num(dw_10887) / 2.0))), Value(1.62), Value(0.2), ({ const Value t11624[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css11_10878, undefined, t11624, uint32_t(2)); })}; invoke(t11622, NM(207), SITE(7466), t11623, uint32_t(4)); }); });
(void)({ const Value t11625 = B8_10870; ({ const Value t11626[] = {dx_10886, Value(0.0), dw_10887, Value(0.07), f700(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css11_10878, I2_10893, T4_10871, n3_10883), Value(false)}; invoke(t11625, NM(227), SITE(7467), t11626, uint32_t(6)); }); });
(void)({ const Value t11627 = B8_10870; ({ const Value t11628[] = {dx_10886, Value((num(dh_10888) - 0.12)), dw_10887, Value(0.08), ({ const Value t11629[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css11_10878, undefined, t11629, uint32_t(2)); }), Value(false)}; invoke(t11627, NM(227), SITE(7468), t11628, uint32_t(6)); }); });
if (less(o_10897, Value(0.004), 1)) {
for (Walk t11630(({ const Value t11636 = ({ Value t11632; t11632 = ({ const Value t11634 = ({ const Value t11633 = live3_10874; if (t11633.none()) goto L11631; get(t11633, NM(839), SITE(7469)); }); if (t11634.none()) goto L11631; const Value t11635 = get(t11634, NM(840), SITE(7470)); if (t11635.none()) goto L11631; call(t11635, t11634, nullptr, uint32_t(0)); }); L11631: t11632; }); truthy(t11636) ? t11636 : Value(array()); })); t11630.next();) { Value f3_11042 = t11630.now();
(void)({ const Value t11639 = ({ const Value t11637[] = {({ Obj* t11638 = object(2); copyInto(t11638, K_10869); t11638->put(NM(838), I2_10893); Value{t11638}; })}; call(f3_11042, undefined, t11637, uint32_t(1)); }); const Value t11640 = element(t11639, Value(1.0)); call(t11640, t11639, nullptr, uint32_t(0)); });
}
}
double w_11041 = (num(dw_10887) / 2.0);
for (Walk t11641(listed({Value((-1.0)), Value(1.0)})); t11641.next();) { Value s2_11043 = t11641.now();
{
Value x_11044 = ({ Value t11643 = add(dx_10886, Value((less(s2_11043, Value(0.0), 1) ? w_11041 : 0.0))); add(t11643, Value(((num(s2_11043) * num(({ const Value t11642[] = {o_10897, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11642, uint32_t(3)); }))) * w_11041))); });
(void)({ const Value t11644 = B8_10870; ({ const Value t11645[] = {x_11044, Value(0.0), Value(w_11041), dh_10888, ({ const Value t11646 = T4_10871; ({ const Value t11647[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t11646, NM(601), SITE(7471), t11647, uint32_t(1)); }); })}; invoke(t11644, NM(227), SITE(7472), t11645, uint32_t(5)); }); });
(void)({ const Value t11648 = B8_10870; ({ const Value t11649[] = {x_11044, Value(1.0), Value(w_11041), Value(0.16), ({ const Value t11650[] = {({ const Value t11651 = T4_10871; ({ const Value t11652[] = {get(T4_10871, NM(833), SITE(7473))}; invoke(t11651, NM(601), SITE(7474), t11652, uint32_t(1)); }); })}; call(css11_10878, undefined, t11650, uint32_t(1)); }), Value(false)}; invoke(t11648, NM(227), SITE(7475), t11649, uint32_t(6)); }); });
(void)({ const Value t11653 = B8_10870; ({ const Value t11654[] = {listed({listed({listed({add(x_11044, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_11044, Value(w_11041))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_11044, Value(w_11041))) - 0.1)), Value((num(dh_10888) - 0.14))}), listed({add(x_11044, Value(0.1)), Value((num(dh_10888) - 0.14))}), listed({add(x_11044, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t11653, NM(205), SITE(7476), t11654, uint32_t(3)); }); });
(void)({ const Value t11655 = B8_10870; ({ const Value t11656[] = {add(x_11044, Value((w_11041 / 2.0))), Value(1.66), Value(0.21), ({ const Value t11657 = T4_10871; ({ const Value t11658[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t11657, NM(601), SITE(7477), t11658, uint32_t(1)); }); })}; invoke(t11655, NM(207), SITE(7478), t11656, uint32_t(4)); }); });
(void)({ const Value t11659 = B8_10870; ({ const Value t11660[] = {add(x_11044, Value((w_11041 / 2.0))), Value(1.66), Value(0.16), ({ const Value t11661[] = {({ const Value t11662[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_10883}; call(mixc12_10879, undefined, t11662, uint32_t(3)); }), Value(0.95)}; call(css11_10878, undefined, t11661, uint32_t(2)); })}; invoke(t11659, NM(207), SITE(7479), t11660, uint32_t(4)); }); });
}
}
(void)({ const Value t11663 = c2_10877; invoke(t11663, NM(61), SITE(7480), nullptr, uint32_t(0)); });
(void)({ const Value t11664 = B8_10870; ({ const Value t11665[] = {Value((num(dx_10886) - 0.06)), dh_10888, add(dw_10887, Value(0.12)), Value(0.1), ({ const Value t11666 = T4_10871; ({ const Value t11667[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t11666, NM(601), SITE(7481), t11667, uint32_t(1)); }); })}; invoke(t11664, NM(227), SITE(7482), t11665, uint32_t(5)); }); });
}
} else {
{
double w_11045 = (num(dw_10887) * (1.0 - (0.8 * num(({ const Value t11668[] = {o_10897, Value(0.0), Value(1.0)}; call(G.ease3_864, undefined, t11668, uint32_t(3)); }))))); Value D22_11046 = ({ const Value t11669 = get(R3_10872, NM(841), SITE(7483)); truthy(t11669) ? t11669 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_11047 = ({ const Value t11670 = T4_10871; ({ const Value t11671[] = {D22_11046}; invoke(t11670, NM(601), SITE(7484), t11671, uint32_t(1)); }); });
(void)({ const Value t11672 = B8_10870; ({ const Value t11673[] = {listed({listed({dx_10886, Value(0.0)}), listed({add(dx_10886, Value(w_11045)), Value((0.1 * num(o_10897)))}), listed({add(dx_10886, Value(w_11045)), Value((num(dh_10888) - (0.1 * num(o_10897))))}), listed({dx_10886, dh_10888})}), null}; invoke(t11672, NM(242), SITE(7485), t11673, uint32_t(2)); }); });
(void)({ const Value t11674 = B8_10870; ({ const Value t11675[] = {dx_10886, Value(0.0), Value(w_11045), Value(0.7), f3_11047}; invoke(t11674, NM(227), SITE(7486), t11675, uint32_t(5)); }); });
(void)({ const Value t11676 = B8_10870; ({ const Value t11677[] = {dx_10886, Value((num(dh_10888) - 0.16)), Value(w_11045), Value(0.16), f3_11047, Value(false)}; invoke(t11676, NM(227), SITE(7487), t11677, uint32_t(6)); }); });
(void)({ const Value t11678 = B8_10870; ({ const Value t11679[] = {dx_10886, Value(0.0), Value((w_11045 * 0.13)), dh_10888, f3_11047, Value(false)}; invoke(t11678, NM(227), SITE(7488), t11679, uint32_t(6)); }); });
(void)({ const Value t11680 = B8_10870; ({ const Value t11681[] = {add(dx_10886, Value((w_11045 * 0.87))), Value(0.0), Value((w_11045 * 0.13)), dh_10888, f3_11047, Value(false)}; invoke(t11680, NM(227), SITE(7489), t11681, uint32_t(6)); }); });
(void)({ const Value t11682 = B8_10870; ({ const Value t11683[] = {add(dx_10886, Value((w_11045 * 0.92))), Value(1.02), Value(0.05), ({ const Value t11684 = T4_10871; ({ const Value t11685[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t11684, NM(601), SITE(7490), t11685, uint32_t(1)); }); })}; invoke(t11682, NM(207), SITE(7491), t11683, uint32_t(4)); }); });
(void)({ const Value t11686 = B8_10870; ({ const Value t11687[] = {Value((num(dx_10886) - 0.07)), Value(0.0), Value(0.07), dh_10888, f3_11047, Value(false)}; invoke(t11686, NM(227), SITE(7492), t11687, uint32_t(6)); }); });
(void)({ const Value t11688 = B8_10870; ({ const Value t11689[] = {add(dx_10886, dw_10887), Value(0.0), Value(0.07), dh_10888, f3_11047, Value(false)}; invoke(t11688, NM(227), SITE(7493), t11689, uint32_t(6)); }); });
}
}
}
return undefined;
}
// glow 26865
Value w752(const Call& c) { (void)c;   const Value css11_11200 = c.fn->held_()[0]; const Value L2_11202 = c.fn->held_()[1];  Value t12066 = c[0]; if (t12066.undef()) t12066 = Value(1.0); Value al_11215 = t12066; 
return ({ const Value t12067[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_11202, NM(179), SITE(7751))))) * num(al_11215)))}; call(css11_11200, undefined, t12067, uint32_t(2)); });
}
// function 28116
Value w837(const Call& c) { (void)c;     Value a2_11587 = c[0]; 
return ({ const Value t13279 = a2_11587; ({ const Value t13280[] = {Value(1.0), made(SHAPE(169), {Value(1.7)})}; invoke(t13279, NM(892), SITE(8433), t13280, uint32_t(2)); }); });
}
// function 28709
Value w942(const Call& c) { (void)c;     Value a2_11802 = c[0]; 
return ({ const Value t14559 = a2_11802; ({ const Value t14560[] = {TX(772), Value(2.0)}; invoke(t14559, NM(890), SITE(9314), t14560, uint32_t(2)); }); });
}
// function 28761
Value w954(const Call& c) { (void)c;     Value c2_11825 = c[0]; 
return Value(({ const double t14676 = 0.0; set(c2_11825, NM(727), Value(t14676), SITE(9396)); t14676; }));
}
// function 28920
Value w977(const Call& c) { (void)c;     Value q2_11876 = c[0]; 
return Value(({ const bool t15030 = true; set(q2_11876, NM(896), Value(t15030), SITE(9650)); t15030; }));
}
// function 30719
static Sleeper g1200(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12382 = c[0]; 
Value a2_12383 = ({ const Value t18812 = S37_12382; ({ const Value t18813[] = {({ const Value t18814 = S37_12382; ({ const Value t18815[] = {TX(653), TX(670), TX(699), TX(867)}; invoke(t18814, NM(887), SITE(12162), t18815, uint32_t(4)); }); }), ({ const Value t18816 = S37_12382; ({ const Value t18817[] = {TX(35), TX(32)}; invoke(t18816, NM(887), SITE(12163), t18817, uint32_t(2)); }); })}; invoke(t18812, NM(888), SITE(12164), t18813, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18818 = a2_12383; ({ const Value t18819[] = {get(S37_12382, NM(0), SITE(12165)), get(S37_12382, NM(74), SITE(12166))}; invoke(t18818, NM(886), SITE(12167), t18819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18820 = a2_12383; ({ const Value t18821[] = {TX(166), Value(1.6)}; invoke(t18820, NM(890), SITE(12168), t18821, uint32_t(2)); }); })});
Value b_12384 = ({ const Value t18822 = S37_12382; ({ const Value t18823[] = {TX(920), get(S37_12382, NM(0), SITE(12169)), add(get(S37_12382, NM(74), SITE(12170)), Value(0.1)), made(SHAPE(177), {({ const Value t18824 = S37_12382; ({ const Value t18825[] = {TX(1196), TX(1197), TX(1198)}; invoke(t18824, NM(887), SITE(12171), t18825, uint32_t(3)); }); })})}; invoke(t18822, NM(895), SITE(12172), t18823, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18826 = a2_12383; ({ const Value t18827[] = {TX(1130), Value(3.0)}; invoke(t18826, NM(890), SITE(12173), t18827, uint32_t(2)); }); })});
Value t0_12385 = get(S37_12382, NM(93), SITE(12174)); Value T4_12386 = ({ const Value t18828 = S37_12382; ({ const Value t18829[] = {Value(35.0), Value(80.0)}; invoke(t18828, NM(86), SITE(12175), t18829, uint32_t(2)); }); });
while (less(Value((num(get(S37_12382, NM(93), SITE(12176))) - num(t0_12385))), T4_12386, 0)) {
{
(void)(co_await Each{({ const Value t18830 = a2_12383; ({ const Value t18831[] = {TX(1199), Value(8.0)}; invoke(t18830, NM(890), SITE(12177), t18831, uint32_t(2)); }); })});
if (truthy(({ const Value t18832 = S37_12382; ({ const Value t18833[] = {Value(0.6)}; invoke(t18832, NM(571), SITE(12178), t18833, uint32_t(1)); }); }))) {
(void)({ const Value t18834 = S37_12382; ({ const Value t18835[] = {TX(988), Value((-28.0)), a2_12383}; invoke(t18834, NM(870), SITE(12179), t18835, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t18836 = a2_12383; ({ const Value t18837[] = {TX(1130), Value(2.0)}; invoke(t18836, NM(890), SITE(12180), t18837, uint32_t(2)); }); })});
(void)({ const Value t18838 = a2_12383; ({ const Value t18839[] = {TX(1200), Value((-24.0))}; invoke(t18838, NM(935), SITE(12181), t18839, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18840 = a2_12383; ({ const Value t18841[] = {TX(711), Value(3.3)}; invoke(t18840, NM(890), SITE(12182), t18841, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18842 = a2_12383; ({ const Value t18843[] = {TX(166), Value(1.6)}; invoke(t18842, NM(890), SITE(12183), t18843, uint32_t(2)); }); })});
(void)({ const bool t18844 = true; set(b_12384, NM(896), Value(t18844), SITE(12184)); t18844; });
(void)(co_await Each{({ const Value t18845 = a2_12383; invoke(t18845, NM(892), SITE(12185), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31268
static Sleeper g1259(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12578 = c[0]; 
Value T4_12579 = ({ const Value t19968 = get(S37_12578, NM(839), SITE(12930)); ({ const Value t19969[] = {S37_12578, get(S37_12578, NM(0), SITE(12931))}; invoke(t19968, NM(926), SITE(12932), t19969, uint32_t(2)); }); });
if (!truthy(T4_12579)) {
co_return undefined;
}
Value m3_12580 = ({ const Value t19970 = S37_12578; ({ const Value t19971[] = {({ const Value t19972 = S37_12578; ({ const Value t19973[] = {TX(867), TX(653)}; invoke(t19972, NM(887), SITE(12933), t19973, uint32_t(2)); }); }), TX(35)}; invoke(t19970, NM(888), SITE(12934), t19971, uint32_t(2)); }); }); Value k_12581 = ({ const Value t19974 = S37_12578; ({ const Value t19975[] = {TX(1102), TX(35)}; invoke(t19974, NM(888), SITE(12935), t19975, uint32_t(2)); }); }); const Value t19977 = listOf(({ const Value t19976[] = {T4_12579}; call(G.seats_926, undefined, t19976, uint32_t(1)); })); Value p_12582 = element(t19977, 0.0); Value q2_12583 = element(t19977, 1.0);
(void)({ const Value t19978 = ({ 0.0; undefined; }); set(m3_12580, NM(10), t19978, SITE(12936)); t19978; });
(void)({ const Value t19979 = k_12581; const Value t19981 = get(t19979, NM(0), SITE(12937)); const double t19982 = (num(t19981) - 0.7); set(t19979, NM(0), Value(t19982), SITE(12938)); t19982; });
(void)(co_await Each{({ const Value t19983 = S37_12578; ({ const Value t19984[] = {({ const Value t19985 = m3_12580; ({ const Value t19986[] = {element(p_12582, 0.0), element(p_12582, 1.0), G.slow_932}; invoke(t19985, NM(886), SITE(12939), t19986, uint32_t(3)); }); }), ({ const Value t19987 = k_12581; ({ const Value t19988[] = {add(get(T4_12579, NM(0), SITE(12940)), Value(1.7)), Value((G.TZ_897 - 0.3)), G.slow_932}; invoke(t19987, NM(886), SITE(12941), t19988, uint32_t(3)); }); })}; invoke(t19983, NM(232), SITE(12942), t19984, uint32_t(2)); }); })});
(void)({ const Value t19989 = element(p_12582, 2.0); set(m3_12580, NM(85), t19989, SITE(12943)); t19989; });
(void)({ const Value t19991 = ({ const Value t19990 = TX(847); set(m3_12580, NM(84), t19990, SITE(12944)); t19990; }); set(m3_12580, NM(433), t19991, SITE(12945)); t19991; });
(void)({ const double t19992 = (-1.0); set(k_12581, NM(85), Value(t19992), SITE(12946)); t19992; });
{ double i_12584 = 0.0;
for (; (i_12584 < 4.0); (i_12584 = (i_12584 + 1.0))) {
{
(void)(co_await Each{({ const Value t19994 = S37_12578; ({ const Value t19995[] = {({ const Value t19996 = m3_12580; ({ const Value t19997[] = {({ const Value t19998 = S37_12578; ({ const Value t19999[] = {TX(1257), TX(991), TX(847)}; invoke(t19998, NM(887), SITE(12947), t19999, uint32_t(3)); }); }), Value(4.0), made(SHAPE(95), {TX(675), TX(1258)})}; invoke(t19996, NM(890), SITE(12948), t19997, uint32_t(3)); }); }), ({ const Value t20000 = k_12581; ({ const Value t20001[] = {({ const Value t20002 = S37_12578; ({ const Value t20003[] = {TX(931), TX(604), TX(772), TX(166)}; invoke(t20002, NM(887), SITE(12949), t20003, uint32_t(4)); }); }), Value(4.0), made(SHAPE(95), {(truthy(({ const Value t20004 = S37_12578; ({ const Value t20005[] = {Value(0.5)}; invoke(t20004, NM(571), SITE(12950), t20005, uint32_t(1)); }); })) ? TX(675) : ({ 0.0; undefined; })), TX(1259)})}; invoke(t20000, NM(890), SITE(12951), t20001, uint32_t(3)); }); })}; invoke(t19994, NM(232), SITE(12952), t19995, uint32_t(2)); }); })});
if (truthy(({ const Value t20006 = S37_12578; ({ const Value t20007[] = {Value(0.6)}; invoke(t20006, NM(571), SITE(12953), t20007, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20008[] = {S37_12578, k_12581, ({ Value t20011 = get(T4_12579, NM(0), SITE(12954)); add(t20011, ({ const Value t20009 = S37_12578; ({ const Value t20010[] = {Value(1.7), Value(3.2)}; invoke(t20009, NM(86), SITE(12955), t20010, uint32_t(2)); }); })); }), Value(0.35)}; call(G.leap_5340, undefined, t20008, uint32_t(4)); })});
}
}
} }
(void)({ q2_12583; undefined; });
(void)({ const double t20012 = 0.0; set(m3_12580, NM(433), Value(t20012), SITE(12956)); t20012; });
(void)({ const Value t20013 = TX(48); set(m3_12580, NM(84), t20013, SITE(12957)); t20013; });
(void)(co_await Each{({ const Value t20014 = m3_12580; ({ const Value t20015[] = {add(get(T4_12579, NM(0), SITE(12958)), Value(1.2)), Value(24.2), G.slow_932}; invoke(t20014, NM(886), SITE(12959), t20015, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20016 = S37_12578; ({ const Value t20017[] = {({ const Value t20018 = m3_12580; ({ const Value t20019[] = {Value(1.0), G.slow_932}; invoke(t20018, NM(892), SITE(12960), t20019, uint32_t(2)); }); }), ({ const Value t20020 = k_12581; ({ const Value t20021[] = {Value(1.0), G.slow_932}; invoke(t20020, NM(892), SITE(12961), t20021, uint32_t(2)); }); })}; invoke(t20016, NM(232), SITE(12962), t20017, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33410
Value w1396(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_12993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_12995 = c.fn->held_()[1];  Value a2_12999 = c[0]; Value b_13000 = c[1]; 
return (({ Value t22357 = ({ Value t22353 = ({ const Value t22351[] = {Value((num(b_13000) - num(x2_12993->v)))}; call(G.abs6_955, undefined, t22351, uint32_t(1)); }); add(t22353, Value((num(({ const Value t22352[] = {Value((num(b_13000) - num(X_12995)))}; call(G.abs6_955, undefined, t22352, uint32_t(1)); })) * 0.5))); }); less(t22357, ({ Value t22356 = ({ const Value t22354[] = {Value((num(a2_12999) - num(x2_12993->v)))}; call(G.abs6_955, undefined, t22354, uint32_t(1)); }); add(t22356, Value((num(({ const Value t22355[] = {Value((num(a2_12999) - num(X_12995)))}; call(G.abs6_955, undefined, t22355, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13000 : a2_12999);
}
// function 41335
Value w1568(const Call& c) { (void)c;   const Value ctx_14255 = c.fn->held_()[0]; const Value tone3_14273 = c.fn->held_()[1];  Value r_14347 = c[0]; 
Value g_14348 = ({ const Value t25292 = ctx_14255; ({ const Value t25293[] = {Value(0.0), r_14347, Value(0.0), Value((-num(r_14347)))}; invoke(t25292, NM(225), SITE(16683), t25293, uint32_t(4)); }); });
(void)({ const Value t25294 = g_14348; ({ const Value t25295[] = {Value(0.0), ({ const Value t25296[] = {TX(1472)}; call(tone3_14273, undefined, t25296, uint32_t(1)); })}; invoke(t25294, NM(226), SITE(16684), t25295, uint32_t(2)); }); });
(void)({ const Value t25297 = g_14348; ({ const Value t25298[] = {Value(0.35), ({ const Value t25299[] = {TX(1473)}; call(tone3_14273, undefined, t25299, uint32_t(1)); })}; invoke(t25297, NM(226), SITE(16685), t25298, uint32_t(2)); }); });
(void)({ const Value t25300 = g_14348; ({ const Value t25301[] = {Value(1.0), ({ const Value t25302[] = {TX(1474)}; call(tone3_14273, undefined, t25302, uint32_t(1)); })}; invoke(t25300, NM(226), SITE(16686), t25301, uint32_t(2)); }); });
return g_14348;
}
// hollow 41488
Value f1580(Value q2_14410, double inward_14411, Value ctx_14255, Value rgb8_14293, Value base9_14283, double fin2_14270, double u_14281) { 
Value g_14412 = ({ const Value t25507 = ctx_14255; ({ const Value t25508[] = {Value(0.0), get(q2_14410, NM(599), SITE(16859)), Value(0.0), get(q2_14410, NM(598), SITE(16860))}; invoke(t25507, NM(225), SITE(16861), t25508, uint32_t(4)); }); }); Value up6_14413 = glue({TX(73), rgb8_14293, TX(25), Value((truthy(inward_14411) ? 0.2 : 0.3)), TX(74)}); Value down5_14414 = glue({TX(238), Value((truthy(inward_14411) ? 0.42 : 0.34)), TX(74)});
(void)({ const Value t25509 = g_14412; ({ const Value t25510[] = {Value(0.0), (truthy(inward_14411) ? down5_14414 : up6_14413)}; invoke(t25509, NM(226), SITE(16862), t25510, uint32_t(2)); }); });
(void)({ const Value t25511 = g_14412; ({ const Value t25512[] = {Value((truthy(inward_14411) ? 0.55 : 0.35)), TX(1482)}; invoke(t25511, NM(226), SITE(16863), t25512, uint32_t(2)); }); });
(void)({ const Value t25513 = g_14412; ({ const Value t25514[] = {Value(1.0), (truthy(inward_14411) ? up6_14413 : down5_14414)}; invoke(t25513, NM(226), SITE(16864), t25514, uint32_t(2)); }); });
(void)({ const double t25515 = (num(base9_14283) * fin2_14270); set(ctx_14255, NM(151), Value(t25515), SITE(16865)); t25515; });
(void)({ const Value t25516 = g_14412; set(ctx_14255, NM(49), t25516, SITE(16866)); t25516; });
(void)({ const Value t25517 = ctx_14255; ({ const Value t25518[] = {get(q2_14410, NM(571), SITE(16867))}; invoke(t25517, NM(134), SITE(16868), t25518, uint32_t(1)); }); });
if (!truthy(inward_14411)) {
{
(void)f1560(Value(0.7), Value((0.4 * fin2_14270)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25519 = TX(1483); set(ctx_14255, NM(131), t25519, SITE(16869)); t25519; });
(void)({ const Value t25520 = ctx_14255; ({ const Value t25521[] = {get(q2_14410, NM(571), SITE(16870))}; invoke(t25520, NM(136), SITE(16871), t25521, uint32_t(1)); }); });
}
}
return undefined;
}
// function 43646
Value w1674(const Call& c) { Globals& G = *now_; (void)c;   const Value far6_15069 = c.fn->held_()[0]; const Value world_15054 = c.fn->held_()[1];  Value X_15085 = c[0]; 
return Value(({ Value t27356 = f1669(X_15085, world_15054); (num(t27356) - G.OURS_33); }));
}
// kindOf5 43875
Value f1708(Value q2_15323) { Globals& G = *now_; 
return (less(get(q2_15323, NM(480), SITE(18327)), Value(0.5), 1) ? TX(161) : (truthy(({ const Value t27691 = G.TOWN2_1182; ({ const Value t27692[] = {get(q2_15323, NM(1), SITE(18325))}; invoke(t27691, NM(10), SITE(18326), t27692, uint32_t(1)); }); })) ? TX(97) : TX(4)));
}
Value w1708(const Call& c) { (void)c;  return Value(f1708(c[0])); }
// function 43922
Value w1731(const Call& c) { (void)c;   const Value mid6_15288 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value e_15379 = c.fn->held_()[2];  Value i_15380 = c[0]; 
return Value(({ double t27749 = f1724(element(Q_15262, i_15380)); (t27749 + (num(e_15379) * Jmax(0.16, (num(get(element(Q_15262, i_15380), NM(1128), SITE(18367))) * 0.36)))); }));
}
// function 47540
Value w1828(const Call& c) { (void)c;     Value a2_16569 = c[0]; Value b_16570 = c[1]; 
return (({ Value t29664 = element(b_16570, 0.0); less(t29664, add(element(a2_16569, 0.0), Value(0.001)), 1); }) ? b_16570 : a2_16569);
}
// function 52557
Value w2017(const Call& c) { (void)c;   const double X_18495 = num(c.fn->held_()[0]);  Value g_18498 = c[0]; 
return Value(((equal(get(g_18498, NM(9), SITE(22637)), TX(43)) && (X_18495 > (num(get(g_18498, NM(81), SITE(22638))) - 3.0))) && less(Value(X_18495), add(get(g_18498, NM(82), SITE(22639)), Value(3.0)), 0)));
}
// shadow3 53066
Value f2060(Value x_18772, double y_18773, double W6_18774, Value z_18775, Value dir_18776, Box* f3_17114, Box* dz_17106, Value world_17095, Box* L2_17146, Box* bore_17153, Box* SOFT7_17149, Box* onGround_17152, Box* s2_17116, Box* carX_17120, Box* PX_17125, Box* PY_17126, Box* c2_17093, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; if (missing(dir_18776)) dir_18776 = Value(1.0); 
double m3_18777 = (num(f3_17114->v) / num(add(z_18775, dz_17106->v))); double bareAir_18778 = (truthy(get(get(world_17095, NM(62), SITE(23087)), NM(1308), SITE(23088))) ? 1.0 : 0.0); double sun_18779 = ({ double t35969 = ({ Value t35967 = get(L2_17146->v, NM(246), SITE(23089)); (num(t35967) * (1.0 - num(bore_17153->v))); }); (t35969 * (truthy(bareAir_18778) ? 0.8 : ({ double t35968 = (0.3 + (0.1 * num(get(L2_17146->v, NM(222), SITE(23090))))); (t35968 * (1.0 - (0.3 * num(get(L2_17146->v, NM(1288), SITE(23091)))))); }))); });
if ((sun_18779 > 0.01)) {
{
Value D__18780 = ({ const Value t35970 = f60(get(L2_17146->v, NM(1004), SITE(23092)), Value(6.0)); set(G.drawRoad_5452, NM(1425), t35970, SITE(23093)); t35970; }); double high4_18781 = (((W6_18774 / m3_18777) > 7.0) ? 3.4 : 1.3); double half5_18782 = (num(get(SOFT7_17149->v, NM(160), SITE(23094))) * 0.5); Value cells3_18783 = ({ const Value t35971[] = {Value(({ double t35974 = (truthy(get(get(world_17095, NM(62), SITE(23095)), NM(1308), SITE(23096))) ? 1.0 : 4.0); Jmax(t35974, (num(({ Value t35973 = get(SOFT7_17149->v, NM(161), SITE(23097)); add(t35973, Value(({ double t35972 = (num(get(SOFT7_17149->v, NM(160), SITE(23098))) * high4_18781); (t35972 * Jhypot(1.0, num(get(D__18780, NM(156), SITE(23099))))); }))); })) * m3_18777)); }))}; call(G.rings_239, undefined, t35971, uint32_t(1)); });
for (Walk t35975(cells3_18783); t35975.next();) { Value e_18784 = t35975.now();
{
Value p_18785 = f66(({ const Value t35979 = ({ Value t35976 = add(s2_17116->v, Value(((num(x_18772) - num(carX_17120->v)) / m3_18777))); double t35977 = (7.0 - num(dz_17106->v)); double t35978 = (num(e_18784) * half5_18782); f70(D__18780, onGround_17152->v, t35976, z_18775, (W6_18774 / m3_18777), dir_18776, t35977, t35978, (num(e_18784) * num(get(SOFT7_17149->v, NM(161), SITE(23100))))); }); ({ const Value t35980[] = {Value(function(w2061, "", 1, {Value(reinterpret_cast<uint64_t>(PX_17125), 0), Value(reinterpret_cast<uint64_t>(PY_17126), 0), Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0)}, 2))}; invoke(t35979, NM(41), SITE(23101), t35980, uint32_t(1)); }); })); double dy_18786 = (num(({ const Value t35981 = p_18785; ({ const Value t35982[] = {Value(function(w2062, "", 2, {}, 2)), Value(y_18773)}; invoke(t35981, NM(473), SITE(23102), t35982, uint32_t(2)); }); })) - y_18773); Value A4_18787 = ({ const Value t35983[] = {Value(({ double t35987 = (sun_18779 * num(({ const Value t35984[] = {Value(0.6), Value(1.0), Value(({ Value t35986 = get(D__18780, NM(156), SITE(23103)); (num(t35986) / num(({ const Value t35985 = get(get(L2_17146->v, NM(1004), SITE(23104)), NM(11), SITE(23105)); truthy(t35985) ? t35985 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t35984, uint32_t(3)); }))); (t35987 * num(get(SOFT7_17149->v, NM(162), SITE(23106)))); })), lengthOf(cells3_18783, SITE(23107))}; call(G.each_240, undefined, t35983, uint32_t(2)); }); Value long3_18788 = ({ const Value t35988[] = {Value(dy_18786), Value(4.0), Value(22.0)}; call(G.ease_28, undefined, t35988, uint32_t(3)); }); Value col_18789 = ({ const Value t35989[] = {G.BLACK6_1389, get(L2_17146->v, NM(62), SITE(23108)), Value((0.35 * num(long3_18788)))}; call(G.mixc_1313, undefined, t35989, uint32_t(3)); });
if (less(long3_18788, Value(0.0), 1)) {
{
Value g_18793 = ({ const Value t35990 = c2_17093->v; ({ const Value t35991[] = {Value(0.0), Value(y_18773), Value(0.0), Value((y_18773 + dy_18786))}; invoke(t35990, NM(225), SITE(23109), t35991, uint32_t(4)); }); });
(void)({ const Value t35992 = g_18793; ({ const Value t35993[] = {Value(0.0), ({ const Value t35994[] = {col_18789, A4_18787}; call(G.css_1312, undefined, t35994, uint32_t(2)); })}; invoke(t35992, NM(226), SITE(23110), t35993, uint32_t(2)); }); });
(void)({ const Value t35995 = g_18793; ({ const Value t35996[] = {Value(0.55), ({ const Value t35997[] = {col_18789, Value((num(A4_18787) * (1.0 - (0.35 * num(long3_18788)))))}; call(G.css_1312, undefined, t35997, uint32_t(2)); })}; invoke(t35995, NM(226), SITE(23111), t35996, uint32_t(2)); }); });
(void)({ const Value t35998 = g_18793; ({ const Value t35999[] = {Value(1.0), ({ const Value t36000[] = {col_18789, Value((num(A4_18787) * (1.0 - (0.8 * num(long3_18788)))))}; call(G.css_1312, undefined, t36000, uint32_t(2)); })}; invoke(t35998, NM(226), SITE(23112), t35999, uint32_t(2)); }); });
(void)({ const Value t36001 = g_18793; set(c2_17093->v, NM(49), t36001, SITE(23113)); t36001; });
}
} else {
(void)({ Value t36004 = c2_17093->v; ({ const Value t36003 = ({ const Value t36002[] = {G.BLACK6_1389, A4_18787}; call(G.css_1312, undefined, t36002, uint32_t(2)); }); set(t36004, NM(49), t36003, SITE(23114)); t36003; }); });
}
(void)({ const Value t36005 = c2_17093->v; invoke(t36005, NM(132), SITE(23115), nullptr, uint32_t(0)); });
(void)({ const Value t36006 = p_18785; ({ const Value t36007[] = {Value(function(w2063, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t36006, NM(12), SITE(23116), t36007, uint32_t(1)); }); });
(void)({ const Value t36008 = c2_17093->v; invoke(t36008, NM(137), SITE(23117), nullptr, uint32_t(0)); });
(void)({ const Value t36009 = c2_17093->v; invoke(t36009, NM(134), SITE(23118), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t36013 = c2_17093->v; ({ const Value t36012 = ({ const Value t36010[] = {G.BLACK6_1389, ({ const Value t36011[] = {Value((0.3 + (0.16 * num(get(L2_17146->v, NM(222), SITE(23119)))))), Value(6.0)}; call(G.each_240, undefined, t36011, uint32_t(2)); })}; call(G.css_1312, undefined, t36010, uint32_t(2)); }); set(t36013, NM(49), t36012, SITE(23120)); t36012; }); });
{ double e_18796 = 0.0;
for (; (e_18796 < 6.0); (e_18796 = (e_18796 + 1.0))) {
{
double k2_18797 = ({ double t36015 = ((e_18796 - 2.5) / 2.5); (t36015 * (1.0 - ((0.85 * bareAir_18778) * num(get(L2_17146->v, NM(246), SITE(23121)))))); });
(void)({ const Value t36016 = c2_17093->v; invoke(t36016, NM(132), SITE(23122), nullptr, uint32_t(0)); });
(void)({ const Value t36017 = c2_17093->v; ({ const Value t36018[] = {add(x_18772, Value((W6_18774 * 0.02))), Value((y_18773 + 1.0)), Value((W6_18774 * (0.49 + (0.055 * k2_18797)))), Value(((Jmax(1.6, (m3_18777 * 0.2)) * (1.0 + (0.75 * k2_18797))) + 0.3)), Value(0.0), Value(0.0), Value(G.TAU30_1375)}; invoke(t36017, NM(133), SITE(23123), t36018, uint32_t(7)); }); });
(void)({ const Value t36019 = c2_17093->v; invoke(t36019, NM(134), SITE(23124), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// edge5 53665
Value f2208(Value p2_19588, Value x_19545, Value w_19547) { Globals& G = *now_; 
return ({ const Value t37390[] = {Value((({ double t37391 = (num(p2_19588) - num(x_19545)); Jmin(t37391, (num(add(x_19545, w_19547)) - num(p2_19588))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t37390, uint32_t(3)); });
}
// function 54801
Value w2222(const Call& c) { (void)c;   const Value R3_19628 = c.fn->held_()[0]; Box* u_19648 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_19625 = c.fn->held_()[2]; const Value K_19622 = c.fn->held_()[3];  Value z_19649 = c[0]; Value n3_19650 = c[1]; 
Value X_19651 = ({ Value t37617 = ({ const Value t37612 = R3_19628; ({ const Value t37613[] = {z_19649}; invoke(t37612, NM(76), SITE(24177), t37613, uint32_t(1)); }); }); add(t37617, Value((({ Value t37616 = u_19648->v; (num(t37616) * num(({ const Value t37614 = R3_19628; ({ const Value t37615[] = {z_19649}; invoke(t37614, NM(32), SITE(24178), t37615, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t37618 = c2_19625; const Value t37619 = element(t37618, (truthy(n3_19650) ? TX(87) : TX(88))); ({ const Value t37620[] = {({ const Value t37621 = K_19622; ({ const Value t37622[] = {X_19651, z_19649}; invoke(t37621, NM(260), SITE(24179), t37622, uint32_t(2)); }); }), ({ const Value t37623 = K_19622; ({ const Value t37624[] = {({ const Value t37625 = get(K_19622, NM(62), SITE(24180)); ({ const Value t37626[] = {X_19651, z_19649}; invoke(t37625, NM(6), SITE(24181), t37626, uint32_t(2)); }); }), z_19649}; invoke(t37623, NM(261), SITE(24182), t37624, uint32_t(2)); }); })}; call(t37619, t37618, t37620, uint32_t(2)); }); });
return undefined;
}
// X 55202
Value f2228(Value a2_19711, Value x_19686, Value m3_19688) { 
return add(x_19686, Value((num(a2_19711) * num(m3_19688))));
}
Value w2228(const Call& c) { (void)c; const Value x_19686 = c.fn->held_()[0]; const Value m3_19688 = c.fn->held_()[1]; return Value(f2228(c[0], x_19686, m3_19688)); }
// function 58271
Value w2309(const Call& c) { (void)c;     Value e_20235 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_20235) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_20235) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_20235) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_20235) * 0.785)) * 0.7)))})});
}
// season 58466
Value f2310(Value l_20236, Value d_20237) { Globals& G = *now_; 
double k_20238 = Jround(num(d_20237));
if ((equal(get(G.season_5470, NM(107), SITE(24916)), Value(k_20238)) && equal(get(G.season_5470, NM(127), SITE(24917)), l_20236))) {
return get(G.season_5470, NM(156), SITE(24918));
}
double bare6_20239 = ({ Value t38809 = ({ const Value t38807[] = {d_20237, Value(296.0), Value(312.0)}; call(G.ease_28, undefined, t38807, uint32_t(3)); }); Jmax(num(t38809), (1.0 - num(({ const Value t38808[] = {d_20237, Value(120.0), Value(142.0)}; call(G.ease_28, undefined, t38808, uint32_t(3)); })))); });
(void)({ const double t38810 = k_20238; set(G.season_5470, NM(107), Value(t38810), SITE(24919)); t38810; });
(void)({ const Value t38811 = l_20236; set(G.season_5470, NM(127), t38811, SITE(24920)); t38811; });
return ({ const Value t38821 = ({ Obj* t38812 = object(5); copyInto(t38812, l_20236); t38812->put(NM(1481), ({ Value t38814 = ({ const Value t38813[] = {d_20237}; call(G.ASPEN_1645, undefined, t38813, uint32_t(1)); }); f2311(t38814, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_20239); })); t38812->put(NM(1482), ({ Value t38816 = ({ const Value t38815[] = {Value((less(add(d_20237, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_20237) - 14.0))))}; call(G.COTTON_1646, undefined, t38815, uint32_t(1)); }); f2311(t38816, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20239); })); t38812->put(NM(1483), ({ Value t38818 = ({ const Value t38817[] = {Value(Jmax(1.0, (num(d_20237) - 10.0)))}; call(G.POPLAR_1647, undefined, t38817, uint32_t(1)); }); f2311(t38818, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_20239); })); t38812->put(NM(40), ({ Value t38820 = ({ const Value t38819[] = {Value(Jmax(1.0, (num(d_20237) - 14.0)))}; call(G.COTTON_1646, undefined, t38819, uint32_t(1)); }); f2311(t38820, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20239); })); Value{t38812}; }); set(G.season_5470, NM(156), t38821, SITE(24921)); t38821; });
}
Value w2310(const Call& c) { (void)c;  return Value(f2310(c[0], c[1])); }
// function 58805
Value w2345(const Call& c) { (void)c;     Value v_20536 = c[0]; 
return Value((num(v_20536) * 0.8));
}
// function 58984
Value w2368(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20652 = c.fn->held_()[0];  Value q2_20655 = c[0]; 
return ({ const Value t39529[] = {K_20652, q2_20655}; call(G.typeOf_1662, undefined, t39529, uint32_t(2)); });
}
// function 67221
Value w2548(const Call& c) { (void)c;   const Value z_21901 = c.fn->held_()[0]; const double X_21914 = num(c.fn->held_()[1]);  Value q2_21919 = c[0]; 
return Value((((equal(get(q2_21919, NM(9), SITE(27085)), TX(159)) && less(get(q2_21919, NM(74), SITE(27086)), Value(55.0), 1)) && ({ Value t42284 = get(q2_21919, NM(74), SITE(27087)); less(t42284, add(z_21901, Value(30.0)), 0); })) && (std::fabs((num(get(q2_21919, NM(81), SITE(27088))) - X_21914)) < 34.0)));
}
// function 67589
Value w2558(const Call& c) { (void)c;   const Value c2_21935 = c.fn->held_()[0];   
return ({ const Value t42411 = c2_21935; invoke(t42411, NM(134), SITE(27160), nullptr, uint32_t(0)); });
}
// function 77759
Value w2768(const Call& c) { (void)c;   const Value f3_23939 = c.fn->held_()[0];  Value c2_23940 = c[0]; Value dim6_23941 = c[1]; Value x02_23942 = c[2]; Value q2_23943 = c[3]; 
(void)({ const Value t46519 = c2_23940; ({ const Value t46520[] = {Value((-num(x02_23942))), Value(0.0)}; invoke(t46519, NM(153), SITE(29540), t46520, uint32_t(2)); }); });
(void)({ const Value t46521[] = {c2_23940, dim6_23941, Value(function(w2769, "", 2, {dim6_23941, c2_23940}, 2)), q2_23943}; call(f3_23939, undefined, t46521, uint32_t(4)); });
return undefined;
}
// stream3 78313
Value f2802(Value K_24190) { Globals& G = *now_; 
const Value t47009 = K_24190; needObject(t47009); Value c2_24191 = get(t47009, NM(99), SITE(29810)); Value css11_24192 = get(t47009, NM(188), SITE(29811)); Value mixc12_24193 = get(t47009, NM(189), SITE(29812)); Value L2_24194 = get(t47009, NM(190), SITE(29813)); Value PX_24195 = get(t47009, NM(260), SITE(29814)); Value PY_24196 = get(t47009, NM(261), SITE(29815)); Value world_24197 = get(t47009, NM(90), SITE(29816)); Value box10_24198 = get(t47009, NM(204), SITE(29817)); Value right_24199 = get(t47009, NM(264), SITE(29818)); Value f3_24200 = get(t47009, NM(154), SITE(29819)); Value dz_24201 = get(t47009, NM(249), SITE(29820)); double st4_24202 = 8.0; double z1_24203 = 82.0; double z0_24204 = 57.0; double m3_24205 = (num(f3_24200) / num(add(Value(z1_24203), dz_24201))); double a2_24206 = (std::floor((({ Value t47012 = get(K_24190, NM(81), SITE(29821)); (num(t47012) - (({ Value t47011 = ({ const Value t47010[] = {get(K_24190, NM(81), SITE(29822)), Value(z1_24203)}; call(PX_24195, undefined, t47010, uint32_t(2)); }); (num(t47011) - num(get(box10_24198, NM(0), SITE(29823)))); }) / m3_24205)); }) / st4_24202)) - 2.0); double b_24207 = (std::ceil((num(({ Value t47014 = get(K_24190, NM(81), SITE(29824)); add(t47014, Value(((num(right_24199) - num(({ const Value t47013[] = {get(K_24190, NM(81), SITE(29825)), Value(z1_24203)}; call(PX_24195, undefined, t47013, uint32_t(2)); }))) / m3_24205))); })) / st4_24202)) + 2.0); Value sky2_24209 = (truthy(get(L2_24194, NM(287), SITE(29829))) ? ({ const Value t47015[] = {get(L2_24194, NM(238), SITE(29826)), get(L2_24194, NM(38), SITE(29827)), Value(0.3)}; call(mixc12_24193, undefined, t47015, uint32_t(3)); }) : get(L2_24194, NM(238), SITE(29828)));
Box* l_24210 = box(Value(array()));

{ double i_24217 = a2_24206;
for (; (i_24217 <= b_24207); (i_24217 = (i_24217 + 1.0))) {
{
double X_24218 = (i_24217 * st4_24202);
if (f2803(X_24218, K_24190)) {
(void)({ const Value t47017 = l_24210->v; ({ const Value t47018[] = {Value(X_24218)}; invoke(t47017, NM(5), SITE(29830), t47018, uint32_t(1)); }); });
} else {
(void)f2804(l_24210, c2_24191, PX_24195, z1_24203, PY_24196, K_24190, z0_24204, css11_24192, mixc12_24193, L2_24194, sky2_24209);
}
}
} }
(void)f2804(l_24210, c2_24191, PX_24195, z1_24203, PY_24196, K_24190, z0_24204, css11_24192, mixc12_24193, L2_24194, sky2_24209);
if (less(get(L2_24194, NM(179), SITE(29831)), Value(0.9), 1)) {
return undefined;
}
{ double e_24219 = 0.0;
for (; (e_24219 < 3.0); (e_24219 = (e_24219 + 1.0))) {
{
double z_24220 = (77.0 - (e_24219 * 7.0)); double m22_24221 = (num(f3_24200) / num(add(Value(z_24220), dz_24201)));
(void)({ const Value t47020 = c2_24191; invoke(t47020, NM(132), SITE(29832), nullptr, uint32_t(0)); });
{ double i_24222 = std::floor(((a2_24206 * st4_24202) / 11.0));
for (; (i_24222 <= ((b_24207 * st4_24202) / 11.0)); (i_24222 = (i_24222 + 1.0))) {
{
double X_24223 = (num(({ double t47023 = i_24222; add(Value(t47023), ({ const Value t47022[] = {get(world_24197, NM(72), SITE(29833)), Value((1690.0 + e_24219)), Value(i_24222)}; call(G.hash_29, undefined, t47022, uint32_t(3)); })); })) * 11.0);
if ((less(({ const Value t47024[] = {get(world_24197, NM(72), SITE(29834)), Value((1693.0 + e_24219)), Value(i_24222)}; call(G.hash_29, undefined, t47024, uint32_t(3)); }), Value(0.55), 1) || !f2803(X_24223, K_24190))) {
continue;
}
Value x_24224 = ({ const Value t47025[] = {Value(X_24223), Value(z_24220)}; call(PX_24195, undefined, t47025, uint32_t(2)); }); Value y_24225 = ({ const Value t47026[] = {({ const Value t47027[] = {K_24190, Value(X_24223)}; call(G.levOf_2246, undefined, t47027, uint32_t(2)); }), Value(z_24220)}; call(PY_24196, undefined, t47026, uint32_t(2)); }); double w_24226 = ((2.0 + (3.4 * num(({ const Value t47028[] = {get(world_24197, NM(72), SITE(29835)), Value(1696.0), Value(i_24222), Value(e_24219)}; call(G.hash_29, undefined, t47028, uint32_t(4)); })))) * m22_24221);
(void)({ const Value t47029 = c2_24191; ({ const Value t47030[] = {add(x_24224, Value(w_24226)), y_24225}; invoke(t47029, NM(139), SITE(29836), t47030, uint32_t(2)); }); });
(void)({ const Value t47031 = c2_24191; ({ const Value t47032[] = {add(x_24224, Value((1.4 * std::sin(({ double t47033 = (num(get(K_24190, NM(94), SITE(29837))) * 0.4); (t47033 + i_24222); }))))), y_24225, Value(w_24226), Value(Jmax(0.8, (w_24226 * 0.09))), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t47031, NM(133), SITE(29838), t47032, uint32_t(7)); }); });
}
} }
(void)({ const Value t47038 = ({ const Value t47034[] = {({ const Value t47035[] = {({ const Value t47036 = L2_24194; ({ const Value t47037[] = {((e_24219 == 1.0) ? listed({Value(36.0), Value(116.0), Value(134.0)}) : listed({Value(74.0), Value(132.0), Value(84.0)}))}; invoke(t47036, NM(229), SITE(29839), t47037, uint32_t(1)); }); }), get(L2_24194, NM(62), SITE(29840)), Value(0.15)}; call(mixc12_24193, undefined, t47035, uint32_t(3)); }), Value(0.42)}; call(css11_24192, undefined, t47034, uint32_t(2)); }); set(c2_24191, NM(49), t47038, SITE(29841)); t47038; });
(void)({ const Value t47039 = c2_24191; invoke(t47039, NM(134), SITE(29842), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 83632
Value f2928(double i_25273, double sd_25262) { Globals& G = *now_; 
return ({ const Value t49620[] = {Value(sd_25262), Value(80.0), Value(i_25273)}; call(G.hash_29, undefined, t49620, uint32_t(3)); });
}
// function 84010
Value w2979(const Call& c) { (void)c;   const Value U2_25476 = c.fn->held_()[0]; const Value out7_25478 = c.fn->held_()[1]; const Value K_25474 = c.fn->held_()[2]; const Value Q_25475 = c.fn->held_()[3];  Value i_25479 = c[0]; Value r_25480 = c[1]; 
double X_25481 = (num(add(i_25479, Value(0.5))) * 26.0);
if (!truthy(({ const Value t50108 = U2_25476; ({ const Value t50109[] = {Value(X_25481), Value(56.0), Value(16.0)}; invoke(t50108, NM(1094), SITE(31668), t50109, uint32_t(3)); }); }))) {
return undefined;
}
if (less(({ const Value t50110[] = {Value(0.0)}; call(r_25480, undefined, t50110, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t50111 = out7_25478; ({ const Value t50112[] = {listed({Value(56.0), Value(function(w2980, "", 0, {U2_25476, Value(X_25481), r_25480}, 2))})}; invoke(t50111, NM(5), SITE(31669), t50112, uint32_t(1)); }); });
} else {
if (less(({ const Value t50113[] = {Value(0.0)}; call(r_25480, undefined, t50113, uint32_t(1)); }), Value(0.55), 1)) {
(void)({ const Value t50114 = out7_25478; ({ const Value t50115[] = {listed({Value(55.0), Value(function(w2981, "", 0, {r_25480, K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}, 2))})}; invoke(t50114, NM(5), SITE(31670), t50115, uint32_t(1)); }); });
} else {
(void)({ const Value t50116 = out7_25478; ({ const Value t50117[] = {listed({Value(55.0), Value(function(w2982, "", 0, {K_25474, Q_25475, U2_25476, Value(X_25481), i_25479}, 2))})}; invoke(t50116, NM(5), SITE(31671), t50117, uint32_t(1)); }); });
}
}
return undefined;
}
// ripples 84475
Value f3024(Value K_25790, Value Q_25791) { Globals& G = *now_; 
if (truthy(get(K_25790, NM(1557), SITE(32129)))) {
return undefined;
}
const Value t50962 = K_25790; needObject(t50962); Value c2_25792 = get(t50962, NM(99), SITE(32130)); Value l_25793 = Value(array());
{ double i_25794 = 0.0;
for (; (i_25794 < 46.0); (i_25794 = (i_25794 + 1.0))) {
{
double z_25795 = (66.0 * Jpow(6.6, num(({ const Value t50964[] = {Value(9.0), Value(i_25794)}; call(G.hash_29, undefined, t50964, uint32_t(2)); })))); double G14_25796 = (z_25795 * 1.5); double n3_25797 = std::floor((num(({ Value t50966 = get(K_25790, NM(81), SITE(32131)); add(t50966, Value(((num(({ const Value t50965[] = {Value(8.0), Value(i_25794)}; call(G.hash_29, undefined, t50965, uint32_t(2)); })) - 0.5) * G14_25796))); })) / G14_25796)); double X_25798 = ({ double t50971 = (num(({ Value t50969 = add(Value(n3_25797), ({ const Value t50967[] = {Value(7.0), Value(i_25794)}; call(G.hash_29, undefined, t50967, uint32_t(2)); })); add(t50969, Value(((num(({ const Value t50968[] = {Value(6.0), Value(i_25794), Value(n3_25797)}; call(G.hash_29, undefined, t50968, uint32_t(3)); })) - 0.5) * 0.5))); })) * G14_25796); (t50971 + ((std::sin(({ double t50970 = (num(get(K_25790, NM(94), SITE(32132))) * 0.4); (t50970 + i_25794); })) * z_25795) * 0.01)); });
if ((less(Value(X_25798), add(({ const Value t50972 = Q_25791; ({ const Value t50973[] = {Value(z_25795)}; invoke(t50972, NM(100), SITE(32133), t50973, uint32_t(1)); }); }), Value(6.0)), 0) || (X_25798 > (num(({ const Value t50974 = Q_25791; ({ const Value t50975[] = {Value(z_25795)}; invoke(t50974, NM(169), SITE(32134), t50975, uint32_t(1)); }); })) - 6.0)))) {
continue;
}
(void)({ const Value t50976 = l_25793; ({ const Value t50977[] = {listed({({ const Value t50978 = K_25790; ({ const Value t50979[] = {Value(X_25798), Value(z_25795)}; invoke(t50978, NM(260), SITE(32135), t50979, uint32_t(2)); }); }), ({ const Value t50980 = K_25790; ({ const Value t50981[] = {Value(({ Value t50984 = ({ const Value t50982 = Q_25791; ({ const Value t50983[] = {Value(X_25798)}; invoke(t50982, NM(336), SITE(32136), t50983, uint32_t(1)); }); }); (num(t50984) - G.DEEP_2450); })), Value(z_25795)}; invoke(t50980, NM(261), SITE(32137), t50981, uint32_t(2)); }); }), Value((4.0 + (14.0 * num(({ const Value t50985[] = {Value(5.0), Value(i_25794)}; call(G.hash_29, undefined, t50985, uint32_t(2)); })))))})}; invoke(t50976, NM(5), SITE(32138), t50977, uint32_t(1)); }); });
}
} }
(void)({ const Value t50990 = ({ const Value t50986 = K_25790; ({ const Value t50987[] = {({ const Value t50988 = K_25790; ({ const Value t50989[] = {listed({Value(150.0), Value(180.0), Value(200.0)}), G.WARM17_2357, Value((0.4 * num(get(get(K_25790, NM(190), SITE(32139)), NM(179), SITE(32140)))))}; invoke(t50988, NM(189), SITE(32141), t50989, uint32_t(3)); }); }), Value(0.22)}; invoke(t50986, NM(188), SITE(32142), t50987, uint32_t(2)); }); }); set(c2_25792, NM(49), t50990, SITE(32143)); t50990; });
for (Walk t50991(l_25793); t50991.next();) { const Value t50992 = listOf(t50991.now()); Value x_25799 = element(t50992, 0.0); Value y_25800 = element(t50992, 1.0); Value w_25801 = element(t50992, 2.0);
(void)({ const Value t50993 = c2_25792; ({ const Value t50994[] = {Value((num(x_25799) - (num(w_25801) / 2.0))), y_25800, w_25801, Value(0.9)}; invoke(t50993, NM(235), SITE(32144), t50994, uint32_t(4)); }); });
}
return undefined;
}
// r 87186
Value f3183(double q2_27014, Value sd_26945, Value n3_26918, Box* e_27006, Box* i_27005) { Globals& G = *now_; 
return ({ const Value t53643[] = {sd_26945, add(({ double t53644 = (3030.0 + (num(n3_26918) * 4.0)); add(Value(t53644), e_27006->v); }), Value((q2_27014 * 50.0))), i_27005->v}; call(G.hash_29, undefined, t53643, uint32_t(3)); });
}
// machiya 90527
Value f3395(Value K_28550, Value P14_28551, double a2_28552, double w_28553, double s2_28554, Value X_28555, Value o_28556) { Globals& G = *now_; if (missing(o_28556)) o_28556 = Value(object()); 
Value f3_28557 = ({ const Value t57206[] = {K_28550}; call(G.near6_1913, undefined, t57206, uint32_t(1)); }); Value wood4_28559 = ({ const Value t57207[] = {({ Value t57208 = G.WOOD2_2732; element(t57208, double(i32((num(f3396(1.0, s2_28554)) * 3.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57207, uint32_t(1)); }); Value tile_28560 = ({ const Value t57209[] = {({ Value t57210 = G.TILE5_2731; element(t57210, double(i32((num(f3396(2.0, s2_28554)) * 3.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57209, uint32_t(1)); }); double y12_28561 = 2.85; double y2_28562 = (5.1 + (0.5 * num(f3396(3.0, s2_28554)))); Value t_28563 = ({ const Value t57211[] = {K_28550}; call(G.hourOf_2628, undefined, t57211, uint32_t(1)); }); bool open10_28564 = (less(t_28563, Value(8.0), 1) && less(t_28563, Value(21.5), 0)); Value wall4_28565 = ({ const Value t57212[] = {({ Value t57213 = listed({listed({Value(206.0), Value(188.0), Value(156.0)}), listed({Value(222.0), Value(212.0), Value(190.0)}), listed({Value(188.0), Value(164.0), Value(128.0)}), listed({Value(150.0), Value(112.0), Value(84.0)})}); element(t57213, double(i32((num(f3396(4.0, s2_28554)) * 4.0)) | i32(0.0))); })}; call(f3_28557, undefined, t57212, uint32_t(1)); });
(void)({ const Value t57214 = P14_28551; ({ const Value t57215[] = {Value((a2_28552 + 0.06)), Value(0.0), Value((w_28553 - 0.12)), Value(y2_28562), wall4_28565}; invoke(t57214, NM(204), SITE(35788), t57215, uint32_t(5)); }); });
(void)({ const Value t57216 = P14_28551; ({ const Value t57217[] = {Value((a2_28552 + 0.06)), Value(0.0), Value((w_28553 - 0.12)), Value(y12_28561), wood4_28559}; invoke(t57216, NM(204), SITE(35789), t57217, uint32_t(5)); }); });
double d_28566 = (a2_28552 + (w_28553 * (less(f3396(5.0, s2_28554), Value(0.5), 0) ? 0.1 : 0.66))); double l0_28567 = (less(f3396(5.0, s2_28554), Value(0.5), 0) ? (a2_28552 + (w_28553 * 0.38)) : (a2_28552 + 0.3));
(void)({ const Value t57218[] = {K_28550, P14_28551, Value(l0_28567), Value(0.55), Value((w_28553 * 0.52)), Value(1.75), wood4_28559, Value(s2_28554)}; call(G.lattice2_2736, undefined, t57218, uint32_t(8)); });
(void)({ const Value t57219 = P14_28551; ({ const Value t57220[] = {Value(d_28566), Value(0.0), Value((w_28553 * 0.24)), Value(2.1), ({ const Value t57221 = K_28550; ({ const Value t57222[] = {({ const Value t57223 = K_28550; ({ const Value t57224[] = {({ const Value t57225 = get(K_28550, NM(190), SITE(35790)); ({ const Value t57226[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t57225, NM(229), SITE(35791), t57226, uint32_t(1)); }); }), G.WARM21_2620, Value(((open10_28564 ? 0.8 : 0.1) * num(({ const Value t57227[] = {K_28550}; call(G.eve3_2639, undefined, t57227, uint32_t(1)); }))))}; invoke(t57223, NM(189), SITE(35792), t57224, uint32_t(3)); }); })}; invoke(t57221, NM(188), SITE(35793), t57222, uint32_t(1)); }); })}; invoke(t57219, NM(204), SITE(35794), t57220, uint32_t(5)); }); });
if ((open10_28564 && less(f3396(6.0, s2_28554), Value(0.8), 0))) {
(void)({ const Value t57228[] = {K_28550, P14_28551, Value((d_28566 - 0.1)), Value(2.25), Value(((w_28553 * 0.24) + 0.2)), Value(0.9), ({ Value t57229 = listed({listed({Value(60.0), Value(50.0), Value(96.0)}), listed({Value(150.0), Value(48.0), Value(44.0)}), listed({Value(64.0), Value(90.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})}); element(t57229, double(i32((num(f3396(7.0, s2_28554)) * 4.0)) | i32(0.0))); }), (less(f3396(8.0, s2_28554), Value(0.6), 0) ? ({ const Value t57230[] = {listed({TX(2128), TX(2129), TX(2130), TX(2131), TX(2132)}), Value((num(f3396(8.0, s2_28554)) / 0.6))}; call(G.pickOf2_2694, undefined, t57230, uint32_t(2)); }) : null)}; call(G.noren_2653, undefined, t57228, uint32_t(8)); });
}
(void)({ const Value t57231 = P14_28551; ({ const Value t57232[] = {listed({listed({Value((a2_28552 - 0.25)), Value((y12_28561 - 0.05))}), listed({Value((a2_28552 + 0.1)), Value((y12_28561 + 0.7))}), listed({Value(((a2_28552 + w_28553) - 0.1)), Value((y12_28561 + 0.7))}), listed({Value(((a2_28552 + w_28553) + 0.25)), Value((y12_28561 - 0.05))})}), tile_28560}; invoke(t57231, NM(203), SITE(35795), t57232, uint32_t(2)); }); });
if (less(get(P14_28551, NM(191), SITE(35796)), Value(4.0), 1)) {
{
Value l_28570 = Value(array());
{ double e_28571 = 0.3;
for (; (e_28571 < w_28553); (void)(e_28571 = (e_28571 + 0.42))) {
(void)({ const Value t57234 = l_28570; ({ const Value t57235[] = {listed({listed({Value((a2_28552 + e_28571)), Value(y12_28561)}), listed({Value((a2_28552 + e_28571)), Value((y12_28561 + 0.66))})})}; invoke(t57234, NM(5), SITE(35797), t57235, uint32_t(1)); }); });
} }
(void)({ const Value t57236 = P14_28551; ({ const Value t57237[] = {l_28570, ({ const Value t57238[] = {K_28550, Value(0.14)}; call(G.shade7_2647, undefined, t57238, uint32_t(2)); }), Value(0.7)}; invoke(t57236, NM(205), SITE(35798), t57237, uint32_t(3)); }); });
}
}
Value u_28568 = f3396(9.0, s2_28554);
if (less(u_28568, Value(0.5), 0)) {
(void)({ const Value t57239[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * 0.16))), Value((y12_28561 + 1.05)), Value((w_28553 * 0.68)), Value(0.7), ({ const Value t57240[] = {G.PLASTER3_2733}; call(f3_28557, undefined, t57240, uint32_t(1)); }), Value((s2_28554 + 9.0)), Value(0.3)}; call(G.lattice2_2736, undefined, t57239, uint32_t(9)); });
} else {
{
(void)({ const Value t57241[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * 0.14))), Value((y12_28561 + 0.95)), Value((w_28553 * 0.72)), Value(1.05), Value(6.0), Value((s2_28554 + 9.0)), wood4_28559}; call(G.shoji_2735, undefined, t57241, uint32_t(9)); });
(void)({ const Value t57242 = P14_28551; ({ const Value t57243[] = {({ Arr* t57244 = array(2); t57244->push(listed({listed({Value((a2_28552 + (w_28553 * 0.1))), Value((y12_28561 + 1.15))}), listed({Value((a2_28552 + (w_28553 * 0.9))), Value((y12_28561 + 1.15))})})); spread(t57244, ({ const Value t57245 = global(NM(126), SITE(35799)); ({ const Value t57246[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w3397, "", 2, {Value(a2_28552), Value(w_28553), Value(y12_28561)}, 2))}; invoke(t57245, NM(127), SITE(35800), t57246, uint32_t(2)); }); })); Value{t57244}; }), wood4_28559, Value(1.0)}; invoke(t57242, NM(205), SITE(35801), t57243, uint32_t(3)); }); });
}
}
(void)({ const Value t57247[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 / 2.0))), Value((w_28553 - 0.1)), Value(y2_28562), Value(1.9), tile_28560, made(SHAPE(529), {TX(140), Value(0.3), Value(0.24), Value(0.42)})}; call(G.roof2_2648, undefined, t57247, uint32_t(8)); });
if (less(f3396(10.0, s2_28554), Value(0.55), 0)) {
(void)({ const Value t57248 = P14_28551; ({ const Value t57249[] = {listed({listed({Value((a2_28552 + 0.3)), Value(0.0)}), listed({Value((a2_28552 + 0.36)), Value(0.9), Value((a2_28552 + 0.75)), Value(1.05)}), listed({Value((l0_28567 + (w_28553 * 0.5))), Value(1.05)}), listed({Value(((l0_28567 + (w_28553 * 0.5)) + 0.02)), Value(0.0)})}), ({ const Value t57250[] = {listed({Value(190.0), Value(160.0), Value(104.0)})}; call(f3_28557, undefined, t57250, uint32_t(1)); })}; invoke(t57248, NM(456), SITE(35802), t57249, uint32_t(2)); }); });
}
if ((less(f3396(10.0, s2_28554), Value(0.55), 0) && less(get(P14_28551, NM(191), SITE(35803)), Value(5.0), 1))) {
(void)({ const Value t57251 = P14_28551; ({ const Value t57252[] = {({ const Value t57253 = global(NM(126), SITE(35804)); ({ const Value t57254[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w3398, "", 2, {Value(a2_28552), Value(w_28553)}, 2))}; invoke(t57253, NM(127), SITE(35805), t57254, uint32_t(2)); }); }), ({ const Value t57255[] = {K_28550, Value(0.2)}; call(G.shade7_2647, undefined, t57255, uint32_t(2)); }), Value(0.8)}; invoke(t57251, NM(205), SITE(35806), t57252, uint32_t(3)); }); });
}
if (less(f3396(11.0, s2_28554), Value(0.6), 0)) {
(void)({ const Value t57256[] = {K_28550, P14_28551, Value(((d_28566 + (w_28553 * 0.12)) + (less(f3396(5.0, s2_28554), Value(0.5), 0) ? (w_28553 * 0.2) : ((-w_28553) * 0.2)))), Value(1.95), Value(0.42), Value(0.66), ({ const Value t57257[] = {listed({TX(2128), TX(2098), TX(2133), TX(26)}), f3396(12.0, s2_28554)}; call(G.pickOf2_2694, undefined, t57257, uint32_t(2)); }), (less(f3396(12.0, s2_28554), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(212.0)})), (less(f3396(12.0, s2_28554), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(40.0), Value(34.0), Value(32.0)}))}; call(G.chochin_2652, undefined, t57256, uint32_t(9)); });
}
if ((open10_28564 && less(f3396(13.0, s2_28554), Value(0.55), 0))) {
(void)({ const Value t57258[] = {K_28550, P14_28551, Value((a2_28552 + (w_28553 * (less(f3396(5.0, s2_28554), Value(0.5), 0) ? 0.72 : 0.06)))), Value((y12_28561 + 0.82)), Value((w_28553 * 0.22)), Value(1.1), ({ const Value t57259[] = {get(G.WORD_2636, NM(359), SITE(35807)), Value(s2_28554)}; call(G.turnOf_2691, undefined, t57259, uint32_t(2)); }), listed({Value(92.0), Value(68.0), Value(50.0)}), made(SHAPE(510), {Value(0.4), listed({Value(240.0), Value(228.0), Value(196.0)})})}; call(G.plate2_2645, undefined, t57258, uint32_t(9)); });
}
if ((!equal(get(o_28556, NM(217), SITE(35808)), Value(false)) && less(({ const Value t57260[] = {K_28550}; call(G.eve3_2639, undefined, t57260, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57261[] = {K_28550, ({ const Value t57262 = P14_28551; ({ const Value t57263[] = {Value((d_28566 + (w_28553 * 0.12)))}; invoke(t57262, NM(76), SITE(35809), t57263, uint32_t(1)); }); }), ({ const Value t57264 = P14_28551; ({ const Value t57265[] = {Value(1.2)}; invoke(t57264, NM(198), SITE(35810), t57265, uint32_t(1)); }); }), Value((3.0 * num(get(P14_28551, NM(191), SITE(35811))))), G.WARM21_2620, Value(((0.4 * num(({ const Value t57266[] = {K_28550}; call(G.eve3_2639, undefined, t57266, uint32_t(1)); }))) * (open10_28564 ? 1.0 : 0.2)))}; call(G.glow2_1917, undefined, t57261, uint32_t(6)); });
}
return undefined;
}
// function 90631
Value w3407(const Call& c) { (void)c;     Value K2_28633 = c[0]; Value P14_28634 = c[1]; Value r_28635 = c[2]; Value i_28636 = c[3]; Value G14_28637 = c[4]; Value X_28638 = c[5]; 
double n3_28639 = std::fabs(num(i_28636));
if (less(({ const Value t57435[] = {Value(1.0)}; call(r_28635, undefined, t57435, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3408(K2_28633, P14_28634, (num(G14_28637) / 2.0), 10.0, Value(n3_28639));
}
} else {
if (less(({ const Value t57436[] = {Value(1.0)}; call(r_28635, undefined, t57436, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3399(K2_28633, P14_28634, 0.2, (num(G14_28637) * 0.48), (n3_28639 * 2.0), X_28638);
(void)({ double t57437 = (num(G14_28637) * 0.52); f3399(K2_28633, P14_28634, t57437, (num(G14_28637) * 0.46), ((n3_28639 * 2.0) + 1.0), X_28638); });
}
} else {
(void)f3401(K2_28633, P14_28634, 0.3, (num(G14_28637) - 0.8), n3_28639, X_28638);
}
}
return undefined;
}
// f3 93605
Value f3482(Value q2_29298, double d_29299, Value K_29282) { Globals& G = *now_; if (missing(d_29299)) d_29299 = 0.3; 
return ({ const Value t59515 = K_29282; ({ const Value t59516[] = {({ const Value t59517 = K_29282; ({ const Value t59518[] = {({ const Value t59519 = get(K_29282, NM(190), SITE(36877)); ({ const Value t59520[] = {q2_29298}; invoke(t59519, NM(229), SITE(36878), t59520, uint32_t(1)); }); }), G.BLACK19_2622, Value(d_29299)}; invoke(t59517, NM(189), SITE(36879), t59518, uint32_t(3)); }); })}; invoke(t59515, NM(188), SITE(36880), t59516, uint32_t(1)); }); });
}
// frost 95501
Value f3521(Value c2_29566, Value sc_29538) { 
return ({ const Value t59878 = sc_29538; ({ const Value t59879[] = {c2_29566, Value(0.9)}; invoke(t59878, NM(245), SITE(37040), t59879, uint32_t(2)); }); });
}
// function 99368
Value w3762(const Call& c) { Globals& G = *now_; (void)c;   const double j_31059 = num(c.fn->held_()[0]); const double m3_31060 = num(c.fn->held_()[1]);  Value e_31064 = c[0]; 
return Value(double(i32(num(({ Value t62481 = element(element(G.HEAT_3069, j_31059), e_31064); add(t62481, Value((({ Value t62480 = element(element(G.HEAT_3069, (j_31059 + 1.0)), e_31064); (num(t62480) - num(element(element(G.HEAT_3069, j_31059), e_31064))); }) * m3_31060))); }))) | i32(0.0)));
}
// disc 99740
Value f3778(double X_31116, Value o_31117, Value y_31118, double r_31119, Value c2_31120, Value L2_31085, Value out7_31086, Value cache2_31091, Value sc_31084, Value S03_31088) { 
{ double i_31121 = 0.0;
for (; (i_31121 < 6.0); (i_31121 = (i_31121 + 1.0))) {
{
double t_31122 = ((i_31121 * M_PI) / 3.0); double u_31123 = (t_31122 + (M_PI / 3.0));
(void)({ const Value t62702 = L2_31085; ({ const Value t62703[] = {f3779(t_31122, 1.0, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(u_31123, 1.0, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(u_31123, 0.02, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), f3779(t_31122, 0.02, X_31116, o_31117, r_31119, y_31118, out7_31086, cache2_31091, sc_31084, S03_31088), c2_31120, Value(2.0)}; invoke(t62702, NM(1588), SITE(39173), t62703, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 102424
Value w3955(const Call& c) { (void)c;   const Value skin2_31993 = c.fn->held_()[0];  Value p_32140 = c[0]; 
return Value(({ Value t64437 = element(p_32140, 2.0); (num(t64437) - num(({ const Value t64435 = skin2_31993; ({ const Value t64436[] = {element(p_32140, 1.0)}; invoke(t64435, NM(525), SITE(40161), t64436, uint32_t(1)); }); }))); }));
}
// cog 128262
Value f4170(Value c2_33422, Value x_33423, double y_33424, double r_33425, double a2_33426) { Globals& G = *now_; 
{ double n3_33427 = 0.0;
for (; (n3_33427 < 10.0); (n3_33427 = (n3_33427 + 1.0))) {
for (Walk t66982(listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.12), Value(1.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.48), Value(0.76)})})); t66982.next();) { const Value t66983 = listOf(t66982.now()); Value u_33428 = element(t66983, 0.0); Value q2_33429 = element(t66983, 1.0);
{
double e_33430 = (a2_33426 + (({ double t66985 = ({ double t66984 = n3_33427; (t66984 + (num(u_33428) * 1.6)); }); (t66985 * G.TAU60_3804); }) / 10.0));
(void)({ const Value t66986 = c2_33422; ({ const Value t66987[] = {add(x_33423, Value(((std::cos(e_33430) * r_33425) * num(q2_33429)))), Value((y_33424 + ((std::sin(e_33430) * r_33425) * num(q2_33429))))}; invoke(t66986, NM(138), SITE(41423), t66987, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t66988 = c2_33422; invoke(t66988, NM(137), SITE(41424), nullptr, uint32_t(0)); });
(void)({ const Value t66989 = c2_33422; ({ const Value t66990[] = {add(x_33423, Value((r_33425 * 0.3))), Value(y_33424)}; invoke(t66989, NM(139), SITE(41425), t66990, uint32_t(2)); }); });
(void)({ const Value t66991 = c2_33422; ({ const Value t66992[] = {x_33423, Value(y_33424), Value((r_33425 * 0.3)), Value(0.0), Value(G.TAU60_3804), Value(true)}; invoke(t66991, NM(146), SITE(41426), t66992, uint32_t(6)); }); });
return undefined;
}
// function 130822
Value w4188(const Call& c) { (void)c;     Value v_33559 = c[0]; 
return Value((num(v_33559) * 0.92));
}
// function 139391
Value w4263(const Call& c) { (void)c;   const Value c2_33966 = c.fn->held_()[0];  Value g_33967 = c[0]; 
return Value(({ Value t67969 = get(g_33967, NM(898), SITE(42191)); !equal(t67969, get(c2_33966, NM(1), SITE(42192))); }));
}
// function 139454
Value w4271(const Call& c) { (void)c;   const Value c2_33993 = c.fn->held_()[0];  Value q2_33999 = c[0]; 
return Value(({ Value t68065 = get(q2_33999, NM(31), SITE(42296)); equal(t68065, get(c2_33993, NM(78), SITE(42297))); }));
}
// plan8 139484
Value f4280(Value s2_34023, Value c2_34024, Value k_34025, Value base9_34026, Box* ready6_33838, Box* ch2_33843, Box* cap3_33854, Box* cond2_33845, Box* ours3_33847, Box* sec6_33859, Box* par_33860, Box* money2_33856, Box* stamp3_33836, Box* needs2_33861, Value K_33823, Box* GEAR2_33827) { Globals& G = *now_; 
Value q2_34027 = element(G.KITS_161, k_34025); Value mine4_34028 = ({ const Value t68133 = f4292(s2_34023); ({ const Value t68134[] = {Value(function(w4281, "", 1, {k_34025}, 2))}; invoke(t68133, NM(4), SITE(42359), t68134, uint32_t(1)); }); }); Value off3_34029 = (truthy(f4296(s2_34023, c2_34024, stamp3_33836)) ? (truthy(get(c2_34024, NM(1850), SITE(42363))) ? TX(2645) : (({ Value t68138 = ({ Value t68136; t68136 = ({ const Value t68137 = get(s2_34023, NM(1851), SITE(42360)); if (t68137.none()) goto L68135; get(t68137, NM(171), SITE(42361)); }); L68135: t68136; }); equal(t68138, get(c2_34024, NM(1), SITE(42362))); }) ? TX(2662) : TX(26))) : TX(2631)); Value donors_34030 = ({ const Value t68139 = get(s2_34023, NM(1363), SITE(42364)); ({ const Value t68140[] = {Value(function(w4282, "", 1, {c2_34024, q2_34027, Value(reinterpret_cast<uint64_t>(ready6_33838), 0), s2_34023}, 2))}; invoke(t68139, NM(4), SITE(42365), t68140, uint32_t(1)); }); }); Value g_34031 = get(base9_34026, NM(1847), SITE(42366));
if (truthy(lengthOf(mine4_34028, SITE(42367)))) {
(void)({ const Value t68141 = g_34031; ({ const Value t68142[] = {made(SHAPE(634), {TX(2663), TX(2664), ({ const Value t68143 = mine4_34028; ({ const Value t68144[] = {Value(function(w4283, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), c2_34024, Value(reinterpret_cast<uint64_t>(cap3_33854), 0), q2_34027, Value(reinterpret_cast<uint64_t>(cond2_33845), 0), off3_34029}, 2))}; invoke(t68143, NM(41), SITE(42368), t68144, uint32_t(1)); }); })})}; invoke(t68141, NM(5), SITE(42369), t68142, uint32_t(1)); }); });
}
(void)({ const Value t68145 = g_34031; ({ const Value t68146[] = {made(SHAPE(634), {(truthy(lengthOf(mine4_34028, SITE(42370))) ? TX(2665) : TX(2666)), (truthy(lengthOf(mine4_34028, SITE(42371))) ? TX(26) : TX(2667)), ({ Arr* t68147 = array(2); spread(t68147, ({ const Value t68148 = listed({TX(2668), TX(2669)}); ({ const Value t68149[] = {Value(function(w4284, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), q2_34027, c2_34024, k_34025, s2_34023, off3_34029}, 2))}; invoke(t68148, NM(41), SITE(42372), t68149, uint32_t(1)); }); })); spread(t68147, ({ const Value t68150 = donors_34030; ({ const Value t68151[] = {Value(function(w4285, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33843), 0), Value(reinterpret_cast<uint64_t>(ours3_33847), 0), c2_34024, k_34025, q2_34027, s2_34023, off3_34029}, 2))}; invoke(t68150, NM(41), SITE(42373), t68151, uint32_t(1)); }); })); Value{t68147}; })})}; invoke(t68145, NM(5), SITE(42374), t68146, uint32_t(1)); }); });
(void)({ const Value t68152 = g_34031; ({ const Value t68153[] = {({ Value t68154 = Value(array()); f4355(k_34025, t68154, (truthy(lengthOf(mine4_34028, SITE(42375))) ? TX(2563) : TX(26)), Value(false), money2_33856); })}; invoke(t68152, NM(5), SITE(42376), t68153, uint32_t(1)); }); });
return ({ Obj* t68155 = object(6); copyInto(t68155, base9_34026); t68155->put(NM(392), Value(0.0)); t68155->put(NM(1829), get(q2_34027, NM(18), SITE(42377))); t68155->put(NM(60), ({ const Value t68156 = glue({get(q2_34027, NM(60), SITE(42378)), TX(183), f4357(s2_34023, c2_34024, get(q2_34027, NM(897), SITE(42379)), needs2_33861, par_33860, K_33823, sec6_33859, GEAR2_33827)}); invoke(t68156, NM(1025), SITE(42380), nullptr, uint32_t(0)); })); t68155->put(NM(508), listed({TX(1091), Value(toStr(get(c2_34024, NM(1), SITE(42381))))})); t68155->put(NM(1846), listed({listed({TX(2639), glue({({ const Value t68157[] = {({ const Value t68158[] = {get(c2_34024, NM(78), SITE(42382))}; call(par_33860->v, undefined, t68158, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68157, uint32_t(1)); }), TX(2638)})}), listed({TX(2670), glue({({ const Value t68159[] = {({ const Value t68160[] = {get(q2_34027, NM(897), SITE(42383))}; call(par_33860->v, undefined, t68160, uint32_t(1)); })}; call(sec6_33859->v, undefined, t68159, uint32_t(1)); }), TX(2638)})}), listed({TX(2671), Value(toStr(({ const Value t68161[] = {k_34025}; call(G.eveningsOf_4124, undefined, t68161, uint32_t(1)); })))}), listed({TX(2672), ({ const Value t68162[] = {({ const Value t68163[] = {k_34025}; call(G.partsOf_4123, undefined, t68163, uint32_t(1)); })}; call(money2_33856->v, undefined, t68162, uint32_t(1)); })})})); Value{t68155}; });
}
// function 139214
Value w4331(const Call& c) { (void)c;     Value x_34152 = c[0]; 
return Value(!equal(x_34152, TX(2570)));
}
// ok 139359
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34203 = c[0]; 
return ({ const Value t68652 = f4351(s2_34203, own8_33837, stamp3_33836); !truthy(t68652) ? t68652 : Value(({ Value t68651 = get(s2_34203, NM(852), SITE(42851)); less(t68651, get(({ Value t68650 = G.DOOMED_162; element(t68650, get(get(get(s2_34203, NM(1815), SITE(42852)), NM(1818), SITE(42853)), NM(107), SITE(42854))); }), NM(452), SITE(42855)), 3); })); });
}
// ladderWithout 139945
Value f4398(Value s2_34363, Value cls_34364) { Globals& G = *now_; 
Value l_34365 = ({ const Value t69099[] = {s2_34363, f4392(s2_34363, cls_34364)}; call(G.shuffle_4140, undefined, t69099, uint32_t(2)); }); double n3_34366 = 0.0;
Value got_34367 = Value(object());
(void)({ const Value t69100 = l_34365; ({ const Value t69101[] = {Value(function(w4399, "", 1, {got_34367}, 2))}; invoke(t69100, NM(12), SITE(43240), t69101, uint32_t(1)); }); });
while (less(lengthOf(l_34365, SITE(43241)), Value(1.0), 1)) {
{
Value next3_34369 = Value(array());
{ double k_34370 = 0.0;
for (; ({ double t69103 = k_34370; less(Value(t69103), lengthOf(l_34365, SITE(43242)), 0); }); (void)(k_34370 = (k_34370 + 2.0))) {
{
Value w_34371 = (truthy(({ Value t69108 = l_34365; element(t69108, (k_34370 + 1.0)); })) ? ({ const Value t69104[] = {s2_34363, ({ Value t69105 = l_34365; element(t69105, k_34370); }), ({ Value t69106 = l_34365; element(t69106, (k_34370 + 1.0)); }), Value(true)}; call(G.beats_4232, undefined, t69104, uint32_t(4)); }) : ({ Value t69107 = l_34365; element(t69107, k_34370); }));
(void)({ const Value t69109 = got_34367; const Value t69110 = w_34371; const Value t69111 = element(t69109, t69110); const Value t69112 = add(t69111, Value(10.0)); put(t69109, t69110, t69112); t69112; });
(void)({ const Value t69113 = next3_34369; ({ const Value t69114[] = {w_34371}; invoke(t69113, NM(5), SITE(43243), t69114, uint32_t(1)); }); });
if (equal(lengthOf(l_34365, SITE(43244)), Value(2.0))) {
{
(void)({ const Value t69115 = got_34367; const Value t69116 = w_34371; const Value t69117 = element(t69115, t69116); const Value t69118 = add(t69117, Value(5.0)); put(t69115, t69116, t69118); t69118; });
(void)({ const Value t69119 = got_34367; const Value t69120 = (equal(w_34371, ({ Value t69125 = l_34365; element(t69125, k_34370); })) ? ({ Value t69123 = l_34365; element(t69123, (k_34370 + 1.0)); }) : ({ Value t69124 = l_34365; element(t69124, k_34370); })); const Value t69121 = element(t69119, t69120); const Value t69122 = add(t69121, Value(2.0)); put(t69119, t69120, t69122); t69122; });
}
}
}
} }
(void)(l_34365 = next3_34369);
(n3_34366 = (n3_34366 + 1.0));
}
}
for (Keys t69126(got_34367); t69126.next();) { Value id_34372 = t69126.now();
(void)({ const Value t69127[] = {s2_34363, cls_34364, id_34372, element(got_34367, id_34372)}; call(G.score_4233, undefined, t69127, uint32_t(4)); });
}
return element(l_34365, 0.0);
}
// function 140047
Value w4404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value i2_34388 = c[0]; 
return Value((((equal(get(element(G.CARS3_4143, i2_34388), NM(9), SITE(43279)), TX(2311)) && less(get(element(G.CARS3_4143, i2_34388), NM(1878), SITE(43280)), Value(15000.0), 1)) && ({ Value t69189 = get(element(G.CARS3_4143, i2_34388), NM(1838), SITE(43281)); less(t69189, add(({ const Value t69188[] = {s2_34379}; call(G.tier_4272, undefined, t69188, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t69190 = get(s2_34379, NM(1363), SITE(43282)); ({ const Value t69191[] = {Value(function(w4405, "", 1, {i2_34388}, 2))}; invoke(t69190, NM(8), SITE(43283), t69191, uint32_t(1)); }); }))));
}
// function 140405
Value w4454(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_34547 = c.fn->held_()[0]; const Value s2_34546 = c.fn->held_()[1];  Value k2_34553 = c[0]; 
return ({ const bool t69783 = (!truthy(get(element(G.SITS2_4282, k2_34553), NM(385), SITE(43824))) && !truthy(({ const Value t69779 = seen2_34547; ({ const Value t69780[] = {k2_34553}; invoke(t69779, NM(241), SITE(43825), t69780, uint32_t(1)); }); }))); !t69783 ? Value(t69783) : ({ const Value t69781 = element(G.SITS2_4282, k2_34553); ({ const Value t69782[] = {s2_34546}; invoke(t69781, NM(1220), SITE(43826), t69782, uint32_t(1)); }); }); });
}
// eventInfo 141314
Value f4466(Value s2_34599, Value key7_34600) { Globals& G = *now_; 
const Value t69899 = listOf(({ const Value t69897 = key7_34600; ({ const Value t69898[] = {TX(102)}; invoke(t69897, NM(45), SITE(43928), t69898, uint32_t(1)); }); })); Value k_34601 = element(t69899, 0.0); Value x_34602 = element(t69899, 1.0); Value q2_34603 = made(SHAPE(699), {key7_34600, k_34601});
if (equal(k_34601, TX(2981))) {
return ({ Obj* t69900 = object(8); copyInto(t69900, q2_34603); t69900->put(NM(18), (equal(x_34602, TX(2984)) ? TX(2982) : TX(2983))); t69900->put(NM(223), TX(2985)); t69900->put(NM(1881), Value(G.FRIDAY_4180)); t69900->put(NM(1300), Value(2.0)); t69900->put(NM(1958), Value(6.0)); t69900->put(NM(930), Value(0.0)); t69900->put(NM(60), (equal(x_34602, TX(2984)) ? TX(2986) : TX(2987))); Value{t69900}; });
}
if (equal(k_34601, TX(511))) {
{
Value c2_34604 = element(G.CLASSES_4169, x_34602);
return ({ Obj* t69901 = object(15); copyInto(t69901, q2_34603); t69901->put(NM(1925), x_34602); t69901->put(NM(18), glue({TX(2988), Value((num(get(s2_34599, NM(1789), SITE(43929))) / 2.0)), TX(2677), get(c2_34604, NM(18), SITE(43930))})); t69901->put(NM(223), TX(2989)); t69901->put(NM(1881), get(c2_34604, NM(1881), SITE(43931))); t69901->put(NM(1959), get(c2_34604, NM(1959), SITE(43932))); t69901->put(NM(1882), get(c2_34604, NM(1882), SITE(43933))); t69901->put(NM(1300), Value(2.0)); t69901->put(NM(1958), Value(1.0)); t69901->put(NM(930), Value(4.0)); t69901->put(NM(1920), Value(true)); t69901->put(NM(1023), get(c2_34604, NM(1023), SITE(43934))); t69901->put(NM(587), get(c2_34604, NM(587), SITE(43935))); t69901->put(NM(603), get(c2_34604, NM(603), SITE(43936))); t69901->put(NM(60), glue({TX(2990), (less(get(c2_34604, NM(1023), SITE(43938)), Value(8.0), 0) ? TX(26) : add(({ const Value t69902[] = {get(c2_34604, NM(1023), SITE(43937))}; call(G.sec4_4134, undefined, t69902, uint32_t(1)); }), TX(2991))), (less(get(c2_34604, NM(587), SITE(43941)), Value(25.0), 0) ? ({ Value t69904 = add((less(get(c2_34604, NM(1023), SITE(43939)), Value(8.0), 0) ? TX(26) : TX(2677)), TX(2992)); add(t69904, ({ const Value t69903[] = {get(c2_34604, NM(587), SITE(43940))}; call(G.sec4_4134, undefined, t69903, uint32_t(1)); })); }) : TX(26)), TX(2621)})); Value{t69901}; });
}
}
if (equal(k_34601, TX(2925))) {
{
Value g_34605 = element(G.GROUPS2_4171, x_34602);
return ({ Obj* t69905 = object(13); copyInto(t69905, q2_34603); t69905->put(NM(1960), x_34602); t69905->put(NM(18), glue({TX(2993), get(g_34605, NM(18), SITE(43942))})); t69905->put(NM(223), TX(2989)); t69905->put(NM(1881), get(g_34605, NM(1881), SITE(43943))); t69905->put(NM(1882), get(g_34605, NM(1882), SITE(43944))); t69905->put(NM(1300), Value(2.0)); t69905->put(NM(1958), Value(1.0)); t69905->put(NM(930), Value(3.0)); t69905->put(NM(1363), get(g_34605, NM(1363), SITE(43945))); t69905->put(NM(1664), Value(true)); t69905->put(NM(603), get(g_34605, NM(603), SITE(43946))); t69905->put(NM(60), (equal(x_34602, TX(2996)) ? TX(2994) : glue({TX(2995), ({ const Value t69906[] = {Value((num(({ const Value t69907 = global(NM(39), SITE(43947)); ({ Arr* t69908 = array(1); spread(t69908, ({ const Value t69909 = get(g_34605, NM(1363), SITE(43948)); ({ const Value t69910[] = {Value(function(w4467, "", 1, {}, 2))}; invoke(t69909, NM(41), SITE(43949), t69910, uint32_t(1)); }); })); const Value t69908r = invoke(t69907, NM(251), SITE(43950), t69908->a, uint32_t(t69908->n)); keep(t69908); t69908r; }); })) * 0.985))}; call(G.sec4_4134, undefined, t69906, uint32_t(1)); }), TX(2621)}))); Value{t69905}; });
}
}
if (equal(k_34601, TX(2997))) {
return ({ Obj* t69911 = object(13); copyInto(t69911, q2_34603); t69911->put(NM(9), TX(2796)); t69911->put(NM(18), TX(2998)); t69911->put(NM(223), TX(2989)); t69911->put(NM(1881), Value(25.0)); t69911->put(NM(1882), listed({Value(200.0), Value(50.0), Value(0.0)})); t69911->put(NM(1300), Value(0.0)); t69911->put(NM(1958), Value(1.0)); t69911->put(NM(930), Value(2.0)); t69911->put(NM(1920), Value(true)); t69911->put(NM(59), Value(true)); t69911->put(NM(603), Value(3.0)); t69911->put(NM(60), TX(2999)); Value{t69911}; });
}
if (equal(k_34601, TX(2796))) {
return ({ Obj* t69912 = object(12); copyInto(t69912, q2_34603); t69912->put(NM(18), TX(3000)); t69912->put(NM(223), TX(2989)); t69912->put(NM(1881), Value(50.0)); t69912->put(NM(1882), listed({Value(1000.0), Value(350.0), Value(140.0)})); t69912->put(NM(1300), Value(0.0)); t69912->put(NM(1958), Value(0.0)); t69912->put(NM(930), Value(3.0)); t69912->put(NM(1920), Value(true)); t69912->put(NM(1286), Value(true)); t69912->put(NM(603), Value(5.0)); t69912->put(NM(60), TX(3001)); Value{t69912}; });
}
if (truthy(({ const bool t69913 = equal(k_34601, TX(3002)); !t69913 ? Value(t69913) : x_34602; }))) {
return ({ Obj* t69914 = object(14); copyInto(t69914, q2_34603); t69914->put(NM(18), TX(3003)); t69914->put(NM(223), TX(2989)); t69914->put(NM(1881), Value(600.0)); t69914->put(NM(1959), Value(150.0)); t69914->put(NM(1882), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t69914->put(NM(1300), Value(2.0)); t69914->put(NM(1958), Value(1.0)); t69914->put(NM(930), Value(6.0)); t69914->put(NM(1920), Value(true)); t69914->put(NM(1407), Value(0.62)); t69914->put(NM(603), Value(25.0)); t69914->put(NM(1961), Value(200.0)); t69914->put(NM(60), TX(3004)); Value{t69914}; });
}
if (equal(k_34601, TX(3002))) {
return ({ Obj* t69915 = object(14); copyInto(t69915, q2_34603); t69915->put(NM(18), TX(3005)); t69915->put(NM(223), TX(2989)); t69915->put(NM(1881), Value(250.0)); t69915->put(NM(1959), Value(75.0)); t69915->put(NM(1882), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t69915->put(NM(1300), Value(2.0)); t69915->put(NM(1958), Value(1.0)); t69915->put(NM(930), Value(5.0)); t69915->put(NM(1920), Value(true)); t69915->put(NM(1407), Value(0.8)); t69915->put(NM(603), Value(12.0)); t69915->put(NM(1961), Value(120.0)); t69915->put(NM(60), TX(3006)); Value{t69915}; });
}
if (equal(k_34601, TX(2278))) {
{
Value w_34607 = ({ Value t69917; t69917 = ({ const Value t69918 = element(G.LAND_4256, x_34602); if (t69918.none()) goto L69916; get(t69918, NM(1420), SITE(43951)); }); L69916: t69917; });
return ({ const Value t69929 = w_34607; !truthy(t69929) ? t69929 : ({ Obj* t69919 = object(16); copyInto(t69919, q2_34603); t69919->put(NM(9), TX(3002)); t69919->put(NM(1420), x_34602); t69919->put(NM(18), get(w_34607, NM(18), SITE(43952))); t69919->put(NM(223), TX(2989)); t69919->put(NM(1881), get(w_34607, NM(1881), SITE(43953))); t69919->put(NM(1882), ({ const Value t69921 = ({ Arr* t69920 = array(2); spread(t69920, get(w_34607, NM(1882), SITE(43954))); t69920->push(Value(0.0)); Value{t69920}; }); ({ const Value t69922[] = {Value(0.0), Value(5.0)}; invoke(t69921, NM(187), SITE(43955), t69922, uint32_t(2)); }); })); t69919->put(NM(1300), get(w_34607, NM(1300), SITE(43956))); t69919->put(NM(1958), Value(1.0)); t69919->put(NM(930), Value(4.0)); t69919->put(NM(1920), Value(true)); t69919->put(NM(1407), Value(0.95)); t69919->put(NM(603), Value(8.0)); t69919->put(NM(1463), get(w_34607, NM(1463), SITE(43957))); t69919->put(NM(1961), ({ const Value t69923[] = {Value((80.0 + (num(get(w_34607, NM(1463), SITE(43958))) * 0.45)))}; call(G.round52_4133, undefined, t69923, uint32_t(1)); })); t69919->put(NM(60), glue({get(w_34607, NM(60), SITE(43959)), TX(183), (equal(x_34602, G.here_4274) ? glue({get(w_34607, NM(1463), SITE(43960)), TX(3007)}) : (truthy(({ const Value t69928 = ({ const Value t69924 = listed({TX(12), TX(19)}); ({ const Value t69925[] = {x_34602}; invoke(t69924, NM(241), SITE(43965), t69925, uint32_t(1)); }); }); !truthy(t69928) ? t69928 : ({ const Value t69926 = listed({TX(12), TX(19)}); ({ const Value t69927[] = {G.here_4274}; invoke(t69926, NM(241), SITE(43966), t69927, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND_4256, x_34602), NM(18), SITE(43961)), TX(2677), get(w_34607, NM(1463), SITE(43962)), TX(3007)}) : glue({get(element(G.LAND_4256, x_34602), NM(18), SITE(43963)), TX(3008), get(w_34607, NM(1463), SITE(43964)), TX(1689)}))), TX(2621)})); Value{t69919}; }); });
}
}
if (equal(k_34601, TX(3009))) {
return ({ Obj* t69930 = object(9); copyInto(t69930, q2_34603); t69930->put(NM(18), TX(3010)); t69930->put(NM(223), TX(2989)); t69930->put(NM(1881), Value(150.0)); t69930->put(NM(1300), Value(num(x_34602))); t69930->put(NM(1958), Value(0.0)); t69930->put(NM(930), Value(0.0)); t69930->put(NM(1423), Value(2.0)); t69930->put(NM(60), glue({TX(3011), ({ Value t69931 = listed({TX(26), TX(26), TX(26), TX(3012), TX(3013)}); element(t69931, num(x_34602)); }), TX(3014)})); Value{t69930}; });
}
if (equal(k_34601, TX(2934))) {
return ({ Obj* t69932 = object(12); copyInto(t69932, q2_34603); t69932->put(NM(18), (truthy(({ const Value t69938 = ({ const Value t69933 = G.GROUPC_4307; ({ const Value t69934[] = {Value(num(x_34602))}; invoke(t69933, NM(241), SITE(43967), t69934, uint32_t(1)); }); }); !truthy(t69938) ? t69938 : ({ const Value t69935 = G.GROUPC_4307; ({ const Value t69936[] = {({ const Value t69937[] = {Value(num(x_34602))}; call(G.foeOf_4308, undefined, t69937, uint32_t(1)); })}; invoke(t69935, NM(241), SITE(43968), t69936, uint32_t(1)); }); }); })) ? TX(3015) : TX(3016))); t69932->put(NM(223), TX(2989)); t69932->put(NM(1881), Value(0.0)); t69932->put(NM(1300), Value(2.0)); t69932->put(NM(1958), Value(1.0)); t69932->put(NM(930), Value(1.0)); t69932->put(NM(1664), Value(true)); t69932->put(NM(878), Value(num(x_34602))); t69932->put(NM(1882), listed({Value(2000.0), Value(1000.0)})); t69932->put(NM(603), Value(8.0)); t69932->put(NM(60), glue({TX(3017), ({ const Value t69939[] = {Value(num(x_34602))}; call(G.carName_4149, undefined, t69939, uint32_t(1)); }), TX(3018), ({ const Value t69940[] = {({ const Value t69941[] = {Value(num(x_34602))}; call(G.foeOf_4308, undefined, t69941, uint32_t(1)); })}; call(G.carName_4149, undefined, t69940, uint32_t(1)); }), TX(3019)})); Value{t69932}; });
}
if (equal(k_34601, TX(3020))) {
{
Value g_34608 = ({ Value t69942 = get(s2_34599, NM(1825), SITE(43969)); element(t69942, num(x_34602)); });
if (!truthy(g_34608)) {
return null;
}
return ({ Obj* t69943 = object(10); copyInto(t69943, q2_34603); t69943->put(NM(18), glue({TX(3021), get(({ Value t69944 = G.RIVALS_4186; element(t69944, get(g_34608, NM(1682), SITE(43970))); }), NM(86), SITE(43971))})); t69943->put(NM(223), TX(2985)); t69943->put(NM(1881), Value(0.0)); t69943->put(NM(1300), get(g_34608, NM(1300), SITE(43972))); t69943->put(NM(1958), Value(0.0)); t69943->put(NM(930), Value(1.0)); t69943->put(NM(192), g_34608); t69943->put(NM(1664), Value(true)); t69943->put(NM(60), (truthy(get(g_34608, NM(775), SITE(43974))) ? TX(3022) : glue({({ const Value t69945[] = {get(g_34608, NM(1934), SITE(43973))}; call(G.money_4132, undefined, t69945, uint32_t(1)); }), TX(3023)}))); Value{t69943}; });
}
}
return null;
}
// function 142256
Value w4568(const Call& c) { (void)c;     Value x_34955 = c[0]; 
return Value(!truthy(get(x_34955, NM(820), SITE(45674))));
}
// function 142267
Value w4583(const Call& c) { (void)c;     Value c2_34976 = c[0]; 
return Value(!truthy(({ const Value t71597 = get(c2_34976, NM(820), SITE(45703)); !truthy(t71597) ? t71597 : ({ const Value t71595 = regex(TX(3371), ""); ({ const Value t71596[] = {get(c2_34976, NM(820), SITE(45704))}; invoke(t71595, NM(186), SITE(45705), t71596, uint32_t(1)); }); }); })));
}
// function 143120
Value w4618(const Call& c) { (void)c;     Value q2_35154 = c[0]; 
return listed({get(q2_35154, NM(1), SITE(45970)), q2_35154});
}
// function 143162
Value w4621(const Call& c) { (void)c;     Value p2_35188 = c[0]; 
(void)({ const Value t72108 = p2_35188; ({ const Value t72109[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3530), Value(0.05)}; invoke(t72108, NM(215), SITE(46028), t72109, uint32_t(3)); }); });
(void)({ const Value t72110 = p2_35188; ({ const Value t72111[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3531), Value(1.0), Value(0.05)}; invoke(t72110, NM(97), SITE(46029), t72111, uint32_t(7)); }); });
return undefined;
}
// function 144743
Value w4774(const Call& c) { (void)c;   const Value d_35670 = c.fn->held_()[0];  Value q2_35678 = c[0]; 
return Value((num(q2_35678) * (0.2 + (0.8 * num(d_35670)))));
}
// function 146345
Value w4907(const Call& c) { (void)c;   const Value p2_36101 = c.fn->held_()[0];  const Value t74579 = listOf(c[0]); Value q2_36102 = element(t74579, 0.0); Value a2_36103 = element(t74579, 1.0); Value y_36104 = element(t74579, 2.0); 
return ({ const Value t74580 = p2_36101; ({ const Value t74581[] = {a2_36103, y_36104, Value(function(w4908, "", 1, {q2_36102}, 2))}; invoke(t74580, NM(404), SITE(47396), t74581, uint32_t(3)); }); });
}
// function 146355
Value w4911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36110 = c[0]; 
return ({ const Value t74597[] = {p2_36110, Value(object())}; call(G.compressor_3737, undefined, t74597, uint32_t(2)); });
}
// function 146605
Value w4924(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p2_36145 = c[0]; 
(void)({ const Value t74687 = p2_36145; ({ const Value t74688[] = {Value(0.0), Value(0.1), Value(0.4)}; invoke(t74687, NM(281), SITE(47472), t74688, uint32_t(3)); }); });
(void)({ const Value t74689 = p2_36145; ({ const Value t74690[] = {TX(4045), TX(4046)}; invoke(t74689, NM(755), SITE(47473), t74690, uint32_t(2)); }); });
{ double n3_36146 = 0.0;
for (; (n3_36146 < 12.0); (n3_36146 = (n3_36146 + 1.0))) {
{
double q2_36147 = (M_PI * (0.12 + (n3_36146 * 0.066)));
(void)({ const Value t74692 = p2_36145; ({ const Value t74693[] = {listed({listed({Value((std::cos(q2_36147) * 0.08)), Value((0.02 + (std::sin(q2_36147) * 0.08)))}), listed({Value((std::cos(q2_36147) * 0.115)), Value((0.02 + (std::sin(q2_36147) * 0.115)))})}), TX(4047), Value(0.006)}; invoke(t74692, NM(156), SITE(47474), t74693, uint32_t(3)); }); });
}
} }
(void)({ const Value t74694 = p2_36145; ({ const Value t74695[] = {Value(0.12), Value(0.022), Value(0.009), TX(4048), Value(0.0)}; invoke(t74694, NM(80), SITE(47475), t74695, uint32_t(5)); }); });
(void)({ const Value t74696 = p2_36145; ({ const Value t74697[] = {Value(0.085), Value(0.045), Value(0.005), TX(4048), Value(0.0)}; invoke(t74696, NM(80), SITE(47476), t74697, uint32_t(5)); }); });
for (Walk t74698(listed({Value((-0.05)), Value(0.04)})); t74698.next();) { Value d_36148 = t74698.now();
(void)({ const Value t74699 = p2_36145; ({ const Value t74700[] = {listed({listed({d_36148, Value(0.012)}), listed({add(d_36148, Value((0.015 * std::sin(({ double t74701 = (num(t_36130) * 9.0); (t74701 + (num(d_36148) * 50.0)); }))))), Value(0.0)})}), TX(4049), Value(0.01)}; invoke(t74699, NM(156), SITE(47477), t74700, uint32_t(3)); }); });
}
return undefined;
}
// function 147642
Value w5016(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36430 = c.fn->held_()[0];  Value q2_36437 = c[0]; 
return ({ const Value t75352[] = {t_36430, q2_36437, add(q2_36437, Value(0.35))}; call(G.on6_4565, undefined, t75352, uint32_t(3)); });
}
// function 147642
Value w5019(const Call& c) { (void)c;     Value p2_36440 = c[0]; 
for (Walk t75355(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t75355.next();) { Value a2_36441 = t75355.now();
(void)({ const Value t75356 = p2_36440; ({ const Value t75357[] = {listed({listed({Value((std::sin(num(a2_36441)) * 0.1)), Value((std::cos(num(a2_36441)) * 0.1))}), listed({Value((std::sin(num(a2_36441)) * 0.19)), Value((std::cos(num(a2_36441)) * 0.19))})}), TX(2441), Value(0.016)}; invoke(t75356, NM(156), SITE(47844), t75357, uint32_t(3)); }); });
}
return undefined;
}
// fx 147674
Value w5034(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_36477 = truthy(c.fn->held_()[0]); const Value G14_36468 = c.fn->held_()[1]; const Value d_36466 = c.fn->held_()[2]; const Value t_36476 = c.fn->held_()[3]; const double t1_36471 = num(c.fn->held_()[4]); const double x02_36473 = num(c.fn->held_()[5]);  Value x_36487 = c[0]; Value V3_36488 = c[1]; 
if (run9_36477) {
(void)({ const Value t75406[] = {x_36487, V3_36488, G14_36468, get(d_36466, NM(78), SITE(47876)), t_36476, Value(6.0), listed({Value(150.0), Value(152.0), Value(156.0)}), Value(0.3)}; call(G.hazy_4580, undefined, t75406, uint32_t(8)); });
}
if (truthy(({ const Value t75407[] = {t_36476, Value(t1_36471), Value((t1_36471 + 0.4))}; call(G.on6_4565, undefined, t75407, uint32_t(3)); }))) {
(void)({ const Value t75408[] = {x_36487, ({ const Value t75409 = V3_36488; ({ const Value t75410[] = {Value(x02_36473)}; invoke(t75409, NM(76), SITE(47877), t75410, uint32_t(1)); }); }), Value(({ Value t75411 = get(V3_36488, NM(33), SITE(47878)); (num(t75411) - (0.05 * num(get(V3_36488, NM(107), SITE(47879))))); })), get(V3_36488, NM(107), SITE(47880)), t_36476, Value(12.0), Value(0.5)}; call(G.sparks2_4384, undefined, t75408, uint32_t(7)); });
}
if (truthy(({ const Value t75412[] = {t_36476, Value((t1_36471 - 0.05)), Value((t1_36471 + 1.1))}; call(G.on6_4565, undefined, t75412, uint32_t(3)); }))) {
{
double q2_36489 = (((num(t_36476) - t1_36471) + 0.05) / 1.15);
(void)({ Value t75416 = ({ const Value t75413 = V3_36488; ({ const Value t75414[] = {Value(x02_36473)}; invoke(t75413, NM(76), SITE(47881), t75414, uint32_t(1)); }); }); double t75417 = ({ Value t75415 = get(V3_36488, NM(33), SITE(47882)); (num(t75415) - (0.1 * num(get(V3_36488, NM(107), SITE(47883))))); }); double t75418 = ((0.5 + q2_36489) * num(get(V3_36488, NM(107), SITE(47884)))); double t75419 = ((0.12 + (0.2 * q2_36489)) * num(get(V3_36488, NM(107), SITE(47885)))); f1825(x_36487, t75416, Value(t75417), Value(t75418), Value(t75419), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - q2_36489)))); });
}
}
return undefined;
}
// view 147869
Value w5098(const Call& c) { Globals& G = *now_; (void)c;   const double c1_36671 = num(c.fn->held_()[0]); const double c22_36672 = num(c.fn->held_()[1]); const Value v_36667 = c.fn->held_()[2]; const Value m3_36669 = c.fn->held_()[3]; const Value G14_36666 = c.fn->held_()[4]; const Value P14_36665 = c.fn->held_()[5];  Value t_36676 = c[0]; 
return (truthy(({ const Value t75760[] = {t_36676, Value(c1_36671), Value(c22_36672)}; call(G.on6_4565, undefined, t75760, uint32_t(3)); })) ? (truthy(v_36667) ? listed({add(element(m3_36669, 0.0), Value(0.05)), element(m3_36669, 1.0), Value(5.2)}) : listed({add(get(G14_36666, NM(99), SITE(48131)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_36665, NM(99), SITE(48132)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// at 148009
Value w5126(const Call& c) { Globals& G = *now_; (void)c;   const double B8_36782 = num(c.fn->held_()[0]); const Value way2_36783 = c.fn->held_()[1]; const Value base9_36785 = c.fn->held_()[2]; const double A3_36781 = num(c.fn->held_()[3]); const Value from3_36777 = c.fn->held_()[4]; const Value scene3_36790 = c.fn->held_()[5]; const Value host4_36789 = c.fn->held_()[6]; const Value G14_36779 = c.fn->held_()[7]; const Value col_36780 = c.fn->held_()[8]; const Value lx2_36788 = c.fn->held_()[9];  Value t_36799 = c[0]; 
if (less(t_36799, Value(B8_36782), 0)) {
{
Value q2_36806 = ({ Obj* t75957 = object(2); copyInto(t75957, ({ const Value t75958 = way2_36783; ({ const Value t75959[] = {t_36799}; invoke(t75958, NM(6), SITE(48289), t75959, uint32_t(1)); }); })); t75957->put(NM(93), t_36799); Value{t75957}; }); Value m4_36807 = f5113(TX(1058), q2_36806, t_36799, 0.0, base9_36785); Value go4_36808 = ({ const Value t75962 = ({ const Value t75960[] = {t_36799, Value(0.14), Value((A3_36781 - 0.02))}; call(G.on7_4610, undefined, t75960, uint32_t(3)); }); truthy(t75962) ? t75962 : ({ const Value t75961[] = {t_36799, Value((A3_36781 + 0.06)), Value((B8_36782 - 0.06))}; call(G.on7_4610, undefined, t75961, uint32_t(3)); }); });
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36777, get(q2_36806, NM(807), SITE(48290)), made(SHAPE(869), {Value(2.0)})})}), scene3_36790, listed({host4_36789, m4_36807}), listed({({ const Value t75963[] = {m4_36807, Value((num(get(G14_36779, NM(509), SITE(48291))) - 2.4)), Value(1.1), TX(3685)}; call(G.hose_4617, undefined, t75963, uint32_t(4)); })}), (truthy(go4_36808) ? ({ const Value t75964[] = {q2_36806, col_36780, Value(true)}; call(G.mist4_4616, undefined, t75964, uint32_t(3)); }) : null)});
}
}
double u_36800 = (num(t_36799) - B8_36782); Value r_36801 = ({ const Value t75965[] = {Value(u_36800), Value(0.1), Value(0.85)}; call(G.S20_4609, undefined, t75965, uint32_t(3)); }); Value hot3_36802 = ({ const Value t75966[] = {Value(u_36800), Value(0.95), Value(1.35)}; call(G.S20_4609, undefined, t75966, uint32_t(3)); }); Value X_36803 = ({ const Value t75967[] = {add(lx2_36788, Value(0.5)), lx2_36788, r_36801}; call(G.mix25_4606, undefined, t75967, uint32_t(3)); }); double py2_36804 = (truthy(get(G14_36779, NM(1140), SITE(48294))) ? ((num(get(G14_36779, NM(401), SITE(48292))) * 0.95) + 0.42) : Jmax(num(add(get(G14_36779, NM(2040), SITE(48293)), Value(0.55))), 1.35)); Value m3_36805 = ({ Value t75969 = listed({listed({Value(0.0), add(lx2_36788, Value(1.06)), TX(908)}), listed({Value(0.9), add(lx2_36788, Value(0.56)), TX(908)}), listed({Value(1.05), add(lx2_36788, Value(0.56)), TX(743)})}); f4697(Value(u_36800), TX(1058), t75969, ({ Obj* t75968 = object(3); copyInto(t75968, base9_36785); t75968->put(NM(85), Value((-1.0))); t75968->put(NM(10), null); Value{t75968}; })); });
if ((u_36800 < 1.0)) {
{
(void)({ const double t75970 = (-1.0); set(m3_36805, NM(85), Value(t75970), SITE(48295)); t75970; });
(void)({ Value t75971 = add(X_36803, Value(0.06)); f4698(m3_36805, t75971, Value(1.05), made(SHAPE(766), {Value(1.0)})); });
(void)({ const Value t75972 = ((u_36800 < 0.85) ? Value((num(get(m3_36805, NM(0), SITE(48296))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_36805, NM(79), t75972, SITE(48297)); t75972; });
if (({ Value t75973 = get(m3_36805, NM(79), SITE(48298)); !equal(t75973, ({ 0.0; undefined; })); })) {
(void)({ const double t75974 = 1.0; set(m3_36805, NM(606), Value(t75974), SITE(48299)); t75974; });
}
}
}
return made(SHAPE(868), {made(SHAPE(855), {made(SHAPE(856), {from3_36777, null, made(SHAPE(869), {Value(2.0)})})}), scene3_36790, listed({host4_36789, m3_36805}), listed({Value(function(w5127, "", 1, {X_36803, Value(py2_36804), hot3_36802, G14_36779}, 2))}), (less(hot3_36802, Value(0.02), 1) ? Value(function(w5128, "", 3, {X_36803, Value(py2_36804), hot3_36802}, 2)) : null)});
}
// function 148206
Value w5160(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_36941 = truthy(c.fn->held_()[0]); const Value t_36950 = c.fn->held_()[1];  Value p2_36959 = c[0]; 
return (lift6_36941 ? ({ const Value t76301[] = {p2_36959, t_36950}; call(G.drainer_3766, undefined, t76301, uint32_t(2)); }) : ({ const Value t76302 = p2_36959; ({ const Value t76303[] = {Value((-0.23)), Value(0.0), Value(function(w5161, "", 1, {t_36950}, 2))}; invoke(t76302, NM(404), SITE(48469), t76303, uint32_t(3)); }); }));
}
// function 150786
Value w5261(const Call& c) { (void)c;   const Value L2_37366 = c.fn->held_()[0];  Value q2_37372 = c[0]; 
return Value((({ Value t77020 = element(q2_37372, 0.0); less(t77020, get(L2_37366, NM(297), SITE(48927)), 1); }) && ({ Value t77021 = element(q2_37372, 0.0); less(t77021, get(L2_37366, NM(597), SITE(48928)), 0); })));
}
// haggle 150940
Value f5271(Value c2_37423, Value d_37424) { Globals& G = *now_; 
const Value t77104 = c2_37423; needObject(t77104); Value P14_37425 = get(t77104, NM(601), SITE(48991)); Value G14_37426 = get(t77104, NM(398), SITE(48992)); Value q2_37427 = ({ Value t77105 = G.SELLERS_4716; element(t77105, get(d_37424, NM(127), SITE(48993))); }); Value a2_37428 = ({ const Value t77106[] = {P14_37425}; call(G.spot4_4718, undefined, t77106, uint32_t(1)); }); double say5_37429 = 2.6; bool shut3_37430 = equal(get(d_37424, NM(82), SITE(48994)), TX(4271)); double len_37431 = (shut3_37430 ? 9.6 : (equal(get(d_37424, NM(82), SITE(48995)), TX(4272)) ? 7.6 : 6.4)); Value door4_37432 = add(get(P14_37425, NM(99), SITE(48996)), Value(0.1)); Value line8_37433 = ({ Value t77107 = made(SHAPE(915), {TX(4273), TX(4274), TX(4275), TX(4276)}); element(t77107, get(d_37424, NM(82), SITE(48997))); }); Value s2_37434 = ({ const Value t77108[] = {get(q2_37427, NM(877), SITE(48998)), add(a2_37428, Value(1.0))}; construct(G.Way2_4405, t77108, uint32_t(2)); });
(void)({ const Value t77111 = ({ const Value t77109 = s2_37434; ({ const Value t77110[] = {Value((-1.0))}; invoke(t77109, NM(613), SITE(48999), t77110, uint32_t(1)); }); }); ({ const Value t77112[] = {TX(922), Value(say5_37429)}; invoke(t77111, NM(890), SITE(49000), t77112, uint32_t(2)); }); });
if (shut3_37430) {
(void)({ const Value t77117 = ({ const Value t77115 = ({ const Value t77113 = s2_37434; ({ const Value t77114[] = {TX(452), Value(0.9)}; invoke(t77113, NM(890), SITE(49001), t77114, uint32_t(2)); }); }); ({ const Value t77116[] = {door4_37432, Value(1.7)}; invoke(t77115, NM(886), SITE(49002), t77116, uint32_t(2)); }); }); ({ const Value t77118[] = {Value(1.0)}; invoke(t77117, NM(82), SITE(49003), t77118, uint32_t(1)); }); });
} else {
(void)({ const Value t77121 = ({ const Value t77119 = s2_37434; ({ const Value t77120[] = {(equal(get(d_37424, NM(82), SITE(49005)), TX(4277)) ? TX(773) : (equal(get(d_37424, NM(82), SITE(49004)), TX(4272)) ? TX(716) : TX(922))), Value(9.0), (equal(get(d_37424, NM(82), SITE(49006)), TX(4272)) ? made(SHAPE(92), {TX(46)}) : Value(object()))}; invoke(t77119, NM(890), SITE(49007), t77120, uint32_t(3)); }); }); invoke(t77121, NM(82), SITE(49008), nullptr, uint32_t(0)); });
}
Value in__37435 = get(s2_37434, NM(93), SITE(49009)); Value y_37436 = G.man_6036;
return made(SHAPE(830), {Value(len_37431), ({ const Value t77122[] = {P14_37425, G14_37426}; call(G.look5_4719, undefined, t77122, uint32_t(2)); }), listed({listed({Value((shut3_37430 ? (say5_37429 + 0.1) : say5_37429)), get(q2_37427, NM(877), SITE(49010)), line8_37433})}), ({ Arr* t77123 = array(2); t77123->push(listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_37431)})); spread(t77123, (shut3_37430 ? listed({listed({add(in__37435, Value(1.88)), TX(1033), Value(0.0), Value(0.5)}), listed({add(in__37435, Value(2.64)), TX(1131), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t77123}; }), Value(function(w5272, "at", 1, {y_37436, a2_37428, Value(say5_37429), d_37424, Value(shut3_37430), in__37435, q2_37427, c2_37423, G14_37426, s2_37434, P14_37425}, 0))});
}
// look7 200
Value w5478(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_38087 = c.fn->held_()[0]; const Value s2_38088 = c.fn->held_()[1]; const Value t_38077 = c.fn->held_()[2]; Box* look7_38089 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_38090 = Value(true);
{ try {
(void)(done2_38090 = ({ const Value t79573 = ({ const Value t79569 = g_38087; invoke(t79569, NM(2334), SITE(51538), nullptr, uint32_t(0)); }); truthy(t79573) ? t79573 : Value(({ Value t79572 = ({ const Value t79570 = g_38087; ({ const Value t79571[] = {s2_38088, get(g_38087, NM(2323), SITE(51539))}; invoke(t79570, NM(2324), SITE(51540), t79571, uint32_t(2)); }); }); equal(t79572, get(g_38087, NM(2325), SITE(51541))); })); }));
}
 catch (Thrown& t79568) { (void)t79568; 
} }
double d_38091 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_38077));
if (truthy(({ const Value t79574 = done2_38090; truthy(t79574) ? t79574 : Value((d_38091 > 120.0)); }))) {
{
(void)({ const bool t79575 = false; set(self, NM(704), Value(t79575), SITE(51542)); t79575; });
(void)({ const Value t79576 = get(self, NM(2290), SITE(51543)); ({ const Value t79577[] = {Value(d_38091)}; invoke(t79576, NM(5), SITE(51544), t79577, uint32_t(1)); }); });
{ try {
(void)({ const Value t79579 = g_38087; ({ const Value t79580[] = {s2_38088}; invoke(t79579, NM(2326), SITE(51545), t79580, uint32_t(1)); }); });
}
 catch (Thrown& t79578) { (void)t79578; 
} }
}
} else {
(void)({ const Value t79581[] = {look7_38089->v, Value(1.0)}; call(global(NM(999), SITE(51546)), undefined, t79581, uint32_t(2)); });
}
return undefined;
}
// rnd 657
Value w5541(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_86 = ({ double t79944 = G.dice_86; double(i32(t79944) ^ i32(double(int32_t(u32(G.dice_86) << (u32(13.0) & 31))))); }));
(void)(G.dice_86 = ({ double t79945 = G.dice_86; double(i32(t79945) ^ i32(double(u32(G.dice_86) >> (u32(17.0) & 31)))); }));
(void)(G.dice_86 = ({ double t79946 = G.dice_86; double(i32(t79946) ^ i32(double(int32_t(u32(G.dice_86) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_86) >> (u32(0.0) & 31)) / 4294967296.0));
}
// fuel 1161
Value w5578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_38651 = c[0]; 
Value v_38652 = get(get(self, NM(524), SITE(52479)), NM(2189), SITE(52480)); double g_38653 = (equal(v_38652, get(G.VOL_97, NM(2381), SITE(52483))) ? 235.215 : ((equal(v_38652, get(G.VOL_97, NM(2372), SITE(52481))) || less(get(self, NM(107), SITE(52482)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_38651, Value(0.0), 3) ? TX(26) : (truthy(g_38653) ? (less(l_38651, Value((g_38653 / 99.0)), 0) ? TX(4646) : glue({({ const Value t80691 = Value((g_38653 / num(l_38651))); ({ const Value t80692[] = {Value((((g_38653 / num(l_38651)) < 10.0) ? 1.0 : 0.0))}; invoke(t80691, NM(145), SITE(52484), t80692, uint32_t(1)); }); }), TX(4647)})) : glue({({ const Value t80693 = l_38651; ({ const Value t80694[] = {Value(1.0)}; invoke(t80693, NM(145), SITE(52485), t80694, uint32_t(1)); }); }), TX(4648)})));
}
// Y 2016
double f5690(Value r_39102, Value h4_39089, double foot7_39091, Value red_39092) { 
return ({ double t81766 = (num(h4_39089) - foot7_39091); (t81766 - ({ double t81765 = (num(r_39102) / (num(red_39092) * 1.08)); (t81765 * ((num(h4_39089) - foot7_39091) - 6.0)); })); });
}
// live 3182
Value w5785(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value water5_39115 = c.fn->held_()[2]; const Value clk2_39110 = c.fn->held_()[3]; const Value U2_39121 = c.fn->held_()[4];  Value p_39754 = c[0]; Value S37_39755 = c[1]; Value D9_39756 = c[2]; Value v_39757 = c[3]; 
Value t_39758 = get(v_39757, NM(93), SITE(54467)); Value I2_39759 = TX(5177); Value O2_39760 = TX(5178); const Value t83453 = listOf(get(self, NM(736), SITE(54468))); Value X_39761 = element(t83453, 0.0); Value Y_39762 = element(t83453, 1.0); Value q2_39763 = TX(5179);
(void)({ const Value t83454 = p_39754; ({ const Value t83455[] = {TX(4751), Value((-80.0)), Value((num(Y_39762) - 7.4)), Value(6.2), I2_39759, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83454, NM(60), SITE(54469), t83455, uint32_t(6)); }); });
(void)({ const Value t83456 = p_39754; ({ const Value t83457[] = {TX(4752), Value(80.0), Value((num(Y_39762) - 7.4)), Value(6.2), I2_39759, made(SHAPE(1049), {Value(1.0), Value(700.0)})}; invoke(t83456, NM(60), SITE(54470), t83457, uint32_t(6)); }); });
for (Walk t83458(listed({listed({Value((-92.0)), ({ const Value t83460[] = {t_39758, D9_39756}; call(fuel2_39116, undefined, t83460, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t83461[] = {({ const Value t83462[] = {t_39758}; call(water5_39115, undefined, t83462, uint32_t(1)); })}; call(clamp50_39112, undefined, t83461, uint32_t(1)); })})})); t83458.next();) { const Value t83459 = listOf(t83458.now()); Value x_39767 = element(t83459, 0.0); Value f3_39768 = element(t83459, 1.0);
{ double i_39769 = 0.0;
for (; (i_39769 < 9.0); (i_39769 = (i_39769 + 1.0))) {
(void)({ const Value t83464 = p_39754; ({ const Value t83465[] = {add(x_39767, Value((i_39769 * 5.8))), Value((num(Y_39762) - 1.4)), Value(4.4), Value(8.0), (({ double t83467 = i_39769; (t83467 < Jround((num(({ const Value t83466[] = {f3_39768}; call(clamp50_39112, undefined, t83466, uint32_t(1)); })) * 9.0))); }) ? I2_39759 : q2_39763)}; invoke(t83464, NM(227), SITE(54471), t83465, uint32_t(5)); }); });
} }
}
(void)({ const Value t83468 = p_39754; ({ const Value t83469[] = {get(v_39757, NM(867), SITE(54472)), Value((-13.0)), Y_39762, Value(15.0), I2_39759, O2_39760, made(SHAPE(1025), {Value(3.0), Value(36.0)})}; invoke(t83468, NM(2438), SITE(54473), t83469, uint32_t(7)); }); });
(void)({ const Value t83470 = p_39754; ({ const Value t83471[] = {get(v_39757, NM(57), SITE(54474)), Value(20.0), Y_39762, Value(15.0), ({ const Value t83472 = v_39757; ({ const Value t83473[] = {I2_39759, TX(5180)}; invoke(t83472, NM(196), SITE(54475), t83473, uint32_t(2)); }); }), O2_39760, made(SHAPE(1024), {Value(14.0)})}; invoke(t83470, NM(2438), SITE(54476), t83471, uint32_t(7)); }); });
(void)({ const Value t83479 = listed({listed({TX(5092), ({ const Value t83474 = get(v_39757, NM(171), SITE(54477)); !truthy(t83474) ? t83474 : Value(!truthy(get(t_39758, NM(2178), SITE(54478)))); })}), listed({TX(5092), ({ const Value t83477 = ({ const Value t83475 = get(v_39757, NM(171), SITE(54479)); !truthy(t83475) ? t83475 : get(t_39758, NM(2178), SITE(54480)); }); !truthy(t83477) ? t83477 : Value(less(({ const Value t83476 = get(t_39758, NM(2419), SITE(54481)); truthy(t83476) ? t83476 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83478 = get(v_39757, NM(171), SITE(54482)); !truthy(t83478) ? t83478 : Value(!!truthy(get(t_39758, NM(2445), SITE(54483)))); })})}); ({ const Value t83480[] = {Value(function(w5786, "", 2, {p_39754}, 2))}; invoke(t83479, NM(12), SITE(54484), t83480, uint32_t(1)); }); });
(void)({ const Value t83481 = p_39754; ({ const Value t83482[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(358)}; invoke(t83481, NM(207), SITE(54485), t83482, uint32_t(4)); }); });
(void)({ const Value t83483 = p_39754; ({ const Value t83484[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_39757, NM(200), SITE(54486))) ? TX(4849) : TX(5181))}; invoke(t83483, NM(207), SITE(54487), t83484, uint32_t(4)); }); });
const Value t83485 = listOf(get(self, NM(65), SITE(54488))); Value a2_39764 = element(t83485, 0.0); Value b_39765 = element(t83485, 1.0); Value r_39766 = element(t83485, 2.0);
for (Walk t83486(listed({listed({a2_39764, ({ const Value t83488[] = {Value(((-134.0) + (268.0 * num(f5698(v_39757, 280.0, clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83488, uint32_t(1)); }), Value((num(r_39766) - 5.0))}), listed({Value((-76.0)), ({ const Value t83489 = p_39754; ({ const Value t83490[] = {S37_39755, get(v_39757, NM(28), SITE(54489))}; invoke(t83489, NM(1353), SITE(54490), t83490, uint32_t(2)); }); }), Value(59.0)})})); t83486.next();) { const Value t83487 = listOf(t83486.now()); Value x_39773 = element(t83487, 0.0); Value w_39774 = element(t83487, 1.0); Value n3_39775 = element(t83487, 2.0);
{
(void)({ const Value t83491 = p_39754; ({ const Value t83492[] = {x_39773, Value((-12.0)), w_39774, TX(4797), n3_39775, Value(3.8), TX(5182), Value(12.0)}; invoke(t83491, NM(522), SITE(54491), t83492, uint32_t(8)); }); });
(void)({ const Value t83493 = p_39754; ({ const Value t83494[] = {x_39773, Value((-12.0)), Value(8.6), TX(4799)}; invoke(t83493, NM(207), SITE(54492), t83494, uint32_t(4)); }); });
(void)({ const Value t83495 = p_39754; ({ const Value t83496[] = {x_39773, Value((-12.0)), Value(8.6), Value(0.8), TX(5183)}; invoke(t83495, NM(306), SITE(54493), t83496, uint32_t(5)); }); });
}
}
return undefined;
}
// rect 4870
Value w5896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40564 = c[0]; Value t_40565 = c[1]; Value w_40566 = c[2]; Value h4_40567 = c[3]; Value c2_40568 = c[4]; 
(void)({ const Value t85187 = c2_40568; set(get(self, NM(0), SITE(55480)), NM(49), t85187, SITE(55481)); t85187; });
(void)({ const Value t85188 = get(self, NM(0), SITE(55482)); ({ const Value t85189[] = {l_40564, t_40565, w_40566, h4_40567}; invoke(t85188, NM(235), SITE(55483), t85189, uint32_t(4)); }); });
return undefined;
}
// poly 4903
Value w5899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_40585 = c[0]; Value r_40586 = c[1]; Value c2_40587 = c[2]; Value e_40588 = c[3]; Value t85219 = c[4]; if (t85219.undef()) t85219 = Value(1.0); Value ew_40589 = t85219; 
Value x_40590 = get(self, NM(0), SITE(55504));
(void)({ const Value t85220 = self; ({ const Value t85221[] = {q2_40585, r_40586}; invoke(t85220, NM(202), SITE(55505), t85221, uint32_t(2)); }); });
if (truthy(c2_40587)) {
{
(void)({ const Value t85222 = c2_40587; set(x_40590, NM(49), t85222, SITE(55506)); t85222; });
(void)({ const Value t85223 = x_40590; invoke(t85223, NM(134), SITE(55507), nullptr, uint32_t(0)); });
}
}
if (truthy(e_40588)) {
{
(void)({ const Value t85224 = e_40588; set(x_40590, NM(131), t85224, SITE(55508)); t85224; });
(void)({ const Value t85225 = ew_40589; set(x_40590, NM(135), t85225, SITE(55509)); t85225; });
(void)({ const Value t85226 = x_40590; invoke(t85226, NM(136), SITE(55510), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 5830
Value w5981(const Call& c) { (void)c;     Value p_41043 = c[0]; Value S37_41044 = c[1]; 
(void)({ const Value t86633 = p_41043; ({ const Value t86634[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), TX(5626), TX(5627)}; invoke(t86633, NM(583), SITE(56401), t86634, uint32_t(7)); }); });
(void)({ const Value t86635 = p_41043; ({ const Value t86636[] = {Value((-131.0)), Value((-99.0)), Value(262.0), Value(198.0), Value(9.0), null, TX(5628), Value(1.2)}; invoke(t86635, NM(204), SITE(56402), t86636, uint32_t(8)); }); });
for (Walk t86637(listed({listed({Value((-122.0)), Value((-90.0))}), listed({Value(122.0), Value((-90.0))}), listed({Value((-122.0)), Value(90.0)}), listed({Value(122.0), Value(90.0)})})); t86637.next();) { const Value t86638 = listOf(t86637.now()); Value a2_41046 = element(t86638, 0.0); Value b_41047 = element(t86638, 1.0);
(void)({ const Value t86639 = p_41043; ({ const Value t86640[] = {a2_41046, b_41047, Value(4.4), add(a2_41046, b_41047)}; invoke(t86639, NM(2446), SITE(56403), t86640, uint32_t(4)); }); });
}
(void)({ const Value t86641 = p_41043; ({ const Value t86642[] = {Value((-36.0)), Value(0.0), Value(93.0), ({ const Value t86643 = p_41043; ({ const Value t86644[] = {Value((-36.0)), Value(0.0), Value(93.0)}; invoke(t86643, NM(1016), SITE(56404), t86644, uint32_t(3)); }); })}; invoke(t86641, NM(207), SITE(56405), t86642, uint32_t(4)); }); });
(void)({ const Value t86645 = p_41043; ({ const Value t86646[] = {Value((-36.0)), Value(0.0), Value(84.0), TX(4804)}; invoke(t86645, NM(207), SITE(56406), t86646, uint32_t(4)); }); });
(void)({ const Value t86647 = p_41043; ({ const Value t86648[] = {Value((-36.0)), Value(0.0), Value(82.0), TX(5629), TX(5630)}; invoke(t86647, NM(650), SITE(56407), t86648, uint32_t(5)); }); });
Value S210_41045 = get(S37_41044, NM(1067), SITE(56408));
(void)({ const Value t86649 = p_41043; ({ const Value t86650[] = {S37_41044, Value((num(S210_41045) * 0.47)), Value((num(S210_41045) * 0.72)), Value(77.5), Value(7.0), TX(5631)}; invoke(t86649, NM(869), SITE(56409), t86650, uint32_t(6)); }); });
(void)({ const Value t86651 = p_41043; ({ const Value t86652[] = {S37_41044, Value((num(S210_41045) * 0.72)), Value((num(S210_41045) * 0.93)), Value(77.5), Value(7.0), TX(5632)}; invoke(t86651, NM(869), SITE(56410), t86652, uint32_t(6)); }); });
(void)({ const Value t86653 = p_41043; ({ const Value t86654[] = {S37_41044, Value((num(S210_41045) * 0.93)), get(S37_41044, NM(252), SITE(56411)), Value(77.5), Value(7.0), TX(5633)}; invoke(t86653, NM(869), SITE(56412), t86654, uint32_t(6)); }); });
(void)({ const Value t86655 = p_41043; ({ const Value t86656[] = {S37_41044, Value(73.0), made(SHAPE(1074), {Value(5.0), Value(5.0), listed({Value(12.0), Value(0.0), Value(7.0)}), listed({Value(3.0), Value(0.0), Value(1.4)}), listed({TX(5273), Value(0.0), TX(5634)})})}; invoke(t86655, NM(2431), SITE(56413), t86656, uint32_t(3)); }); });
(void)({ const Value t86657 = p_41043; ({ const Value t86658[] = {S37_41044, Value(49.0), Value(14.0), TX(5273), made(SHAPE(1034), {made(SHAPE(995), {Value(0.58), Value(0.17), Value(0.6)})})}; invoke(t86657, NM(2432), SITE(56414), t86658, uint32_t(5)); }); });
(void)({ const Value t86659 = p_41043; ({ const Value t86660[] = {add(TX(5041), get(S37_41044, NM(2433), SITE(56415))), Value((-36.0)), Value(23.0), Value(8.5), TX(5635), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86659, NM(565), SITE(56416), t86660, uint32_t(6)); }); });
(void)({ const Value t86661 = p_41043; ({ const Value t86662[] = {Value((-66.0)), Value(42.0), Value(22.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86661, NM(204), SITE(56417), t86662, uint32_t(7)); }); });
(void)({ const Value t86663 = p_41043; ({ const Value t86664[] = {Value((-41.0)), Value(42.0), Value(40.0), Value(23.0), Value(2.0), TX(4812), TX(5588)}; invoke(t86663, NM(204), SITE(56418), t86664, uint32_t(7)); }); });
for (Walk t86665(listed({listed({Value((-60.0)), TX(3546)}), listed({Value(0.0), TX(4755)}), listed({Value(60.0), TX(4751)})})); t86665.next();) { const Value t86666 = listOf(t86665.now()); Value y_41048 = element(t86666, 0.0); Value n3_41049 = element(t86666, 1.0);
{
(void)({ const Value t86667 = p_41043; ({ const Value t86668[] = {Value(94.0), y_41048, Value(28.5), ({ const Value t86669 = p_41043; ({ const Value t86670[] = {Value(94.0), y_41048, Value(28.5)}; invoke(t86669, NM(1016), SITE(56419), t86670, uint32_t(3)); }); })}; invoke(t86667, NM(207), SITE(56420), t86668, uint32_t(4)); }); });
(void)({ const Value t86671 = p_41043; ({ const Value t86672[] = {Value(94.0), y_41048, Value(24.6), Value((-110.0)), Value(110.0), made(SHAPE(1080), {Value(4.0), n3_41049, TX(4804), (equal(y_41048, Value(0.0)) ? TX(5633) : null), Value(8.0)})}; invoke(t86671, NM(1140), SITE(56421), t86672, uint32_t(6)); }); });
}
}
return undefined;
}
// back 6896
Value w6092(const Call& c) { Globals& G = *now_; (void)c;     Value p_41536 = c[0]; Value S37_41537 = c[1]; 
Value x_41538 = get(p_41536, NM(0), SITE(57397));
(void)({ const Value t88157 = x_41538; invoke(t88157, NM(132), SITE(57398), nullptr, uint32_t(0)); });
(void)({ const Value t88158 = x_41538; ({ const Value t88159[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88158, NM(133), SITE(57399), t88159, uint32_t(7)); }); });
(void)({ const Value t88162 = ({ const Value t88160 = p_41536; ({ const Value t88161[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5215), TX(4844)}; invoke(t88160, NM(1031), SITE(57400), t88161, uint32_t(6)); }); }); set(x_41538, NM(49), t88162, SITE(57401)); t88162; });
(void)({ const Value t88163 = x_41538; invoke(t88163, NM(134), SITE(57402), nullptr, uint32_t(0)); });
(void)({ const Value t88164 = TX(5450); set(x_41538, NM(131), t88164, SITE(57403)); t88164; });
(void)({ const double t88165 = 1.4; set(x_41538, NM(135), Value(t88165), SITE(57404)); t88165; });
(void)({ const Value t88166 = x_41538; invoke(t88166, NM(136), SITE(57405), nullptr, uint32_t(0)); });
(void)({ const Value t88167 = x_41538; invoke(t88167, NM(132), SITE(57406), nullptr, uint32_t(0)); });
(void)({ const Value t88168 = x_41538; ({ const Value t88169[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU3_166)}; invoke(t88168, NM(133), SITE(57407), t88169, uint32_t(7)); }); });
(void)({ const Value t88170 = TX(5057); set(x_41538, NM(49), t88170, SITE(57408)); t88170; });
(void)({ const Value t88171 = x_41538; invoke(t88171, NM(134), SITE(57409), nullptr, uint32_t(0)); });
for (Walk t88172(listed({Value((-1.0)), Value(1.0)})); t88172.next();) { Value m3_41539 = t88172.now();
{
(void)({ const Value t88173 = p_41536; ({ const Value t88174[] = {Value(((num(m3_41539) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(5908), TX(5142), Value(1.2)}; invoke(t88173, NM(204), SITE(57410), t88174, uint32_t(8)); }); });
{ double i_41540 = 0.0;
for (; (i_41540 < 3.0); (i_41540 = (i_41540 + 1.0))) {
(void)({ const Value t88176 = p_41536; ({ const Value t88177[] = {Value(((num(m3_41539) * 146.0) - 8.0)), Value(((-34.0) + (i_41540 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_41540 == 1.0) ? TX(5909) : TX(3416))}; invoke(t88176, NM(204), SITE(57411), t88177, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t88178 = p_41536; ({ const Value t88179[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(4778)}; invoke(t88178, NM(207), SITE(57412), t88179, uint32_t(4)); }); });
(void)({ const Value t88180 = p_41536; ({ const Value t88181[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t88182 = p_41536; ({ const Value t88183[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t88182, NM(1016), SITE(57413), t88183, uint32_t(3)); }); })}; invoke(t88180, NM(306), SITE(57414), t88181, uint32_t(5)); }); });
(void)({ const Value t88184 = p_41536; ({ const Value t88185[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(4778)}; invoke(t88184, NM(207), SITE(57415), t88185, uint32_t(4)); }); });
(void)({ const Value t88186 = p_41536; ({ const Value t88187[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t88188 = p_41536; ({ const Value t88189[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t88188, NM(1016), SITE(57416), t88189, uint32_t(3)); }); })}; invoke(t88186, NM(306), SITE(57417), t88187, uint32_t(5)); }); });
(void)({ const Value t88190 = p_41536; ({ const Value t88191[] = {add(TX(4888), get(S37_41537, NM(2433), SITE(57418))), Value((-50.0)), Value(45.0), Value(7.4), TX(5910)}; invoke(t88190, NM(565), SITE(57419), t88191, uint32_t(5)); }); });
return undefined;
}
// sightOf 7663
Value w6137(const Call& c) { Globals& G = *now_; (void)c;     Value land_41777 = c[0]; Value what_41778 = c[1]; 
return ({ const Value t88778 = ({ Value t88776; t88776 = ({ const Value t88777 = element(G.OWN_231, land_41777); if (t88777.none()) goto L88775; element(t88777, what_41778); }); L88775: t88776; }); truthy(t88778) ? t88778 : element(G.SIGHTS_233, what_41778); });
}
// apse 9996
Value w6281(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42521 = c[0]; Value a2_42522 = c[1]; Value w_42523 = c[2]; Value h4_42524 = c[3]; Value q2_42525 = c[4]; Value roof4_42526 = c[5]; Value s2_42527 = c[6]; 
(void)({ const Value t90257 = P14_42521; ({ const Value t90258[] = {a2_42522, Value((-2.0)), w_42523, add(h4_42524, Value(2.0)), q2_42525}; invoke(t90257, NM(215), SITE(59009), t90258, uint32_t(5)); }); });
(void)({ const Value t90259 = P14_42521; ({ const Value t90260[] = {listed({listed({Value((num(a2_42522) - 0.4)), Value((num(h4_42524) - 0.2))}), listed({add(a2_42522, Value((num(w_42523) * 0.2))), add(h4_42524, Value((num(w_42523) * 0.26)))}), listed({add(a2_42522, Value((num(w_42523) / 2.0))), add(h4_42524, Value((num(w_42523) * 0.36)))}), listed({add(a2_42522, Value((num(w_42523) * 0.8))), add(h4_42524, Value((num(w_42523) * 0.26)))}), listed({add(add(a2_42522, w_42523), Value(0.4)), Value((num(h4_42524) - 0.2))})}), ({ const Value t90261 = P14_42521; ({ const Value t90262[] = {roof4_42526}; invoke(t90261, NM(209), SITE(59010), t90262, uint32_t(1)); }); })}; invoke(t90259, NM(203), SITE(59011), t90260, uint32_t(2)); }); });
(void)({ const Value t90263[] = {P14_42521, add(a2_42522, Value((num(w_42523) * 0.2))), Value((num(h4_42524) * 0.42)), Value(2.0), Value((num(w_42523) * 0.36)), Value((num(w_42523) * 0.18)), Value((num(h4_42524) * 0.36)), s2_42527}; call(G.win_359, undefined, t90263, uint32_t(8)); });
return undefined;
}
// function 10206
Value w6298(const Call& c) { (void)c;     Value __42609 = c[0]; Value e_42610 = c[1]; 
return listed({Value((3.4 + (num(e_42610) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// zu 10622
Value f6349(Value u_42841, double z0_42814, Value B8_42813) { Globals& G = *now_; 
return ({ const Value t91185[] = {Value(z0_42814), B8_42813, u_42841}; call(G.mix_26, undefined, t91185, uint32_t(3)); });
}
// P14 11464
Value f6402(double t_43238, Value z_43232, double z2_43234, Value i_43227, double up6_43233, Value K_43226, double w_43235) { Globals& G = *now_; 
Value Z5_43239 = ({ const Value t92181[] = {z_43232, Value(z2_43234), Value(t_43238)}; call(G.mix_26, undefined, t92181, uint32_t(3)); }); Value X_43240 = ({ Value t92182 = add(get(i_43227, NM(81), SITE(60227)), Value(((up6_43233 * 150.0) * t_43238))); add(t92182, Value(((26.0 * std::sin(num(add(Value((t_43238 * 7.0)), get(i_43227, NM(72), SITE(60228)))))) * t_43238))); });
return listed({({ const Value t92183 = K_43226; ({ const Value t92184[] = {X_43240, Z5_43239}; invoke(t92183, NM(260), SITE(60229), t92184, uint32_t(2)); }); }), ({ const Value t92185 = K_43226; ({ const Value t92186[] = {add(({ const Value t92187 = get(K_43226, NM(62), SITE(60230)); ({ const Value t92188[] = {X_43240, Z5_43239}; invoke(t92187, NM(6), SITE(60231), t92188, uint32_t(2)); }); }), Value(1.0)), Z5_43239}; invoke(t92185, NM(261), SITE(60232), t92186, uint32_t(2)); }); }), Value((({ double t92189 = (w_43235 * num(get(K_43226, NM(154), SITE(60233)))); (t92189 / num(add(Z5_43239, get(K_43226, NM(249), SITE(60234))))); }) * (0.7 + (0.3 * std::cos((t_43238 * 5.0))))))});
}
// waterfall 11519
Value w6409(const Call& c) { Globals& G = *now_; (void)c;     Value K_43270 = c[0]; Value i_43271 = c[1]; Value T4_43272 = c[2]; 
const Value t92241 = K_43270; needObject(t92241); Value c2_43273 = get(t92241, NM(99), SITE(60266)); Value css11_43274 = get(t92241, NM(188), SITE(60267)); Value L2_43275 = get(t92241, NM(190), SITE(60268)); const Value t92242 = T4_43272; needObject(t92242); Value m3_43276 = get(t92242, NM(191), SITE(60269)); Value X_43277 = get(t92242, NM(76), SITE(60270)); Value y_43278 = get(t92242, NM(33), SITE(60271)); Value r_43279 = get(t92242, NM(97), SITE(60272)); double h4_43280 = (44.0 + (40.0 * num(({ const Value t92243[] = {Value(1.0)}; call(r_43279, undefined, t92243, uint32_t(1)); })))); double w_43281 = (85.0 + (55.0 * num(({ const Value t92244[] = {Value(2.0)}; call(r_43279, undefined, t92244, uint32_t(1)); })))); Value foot7_43284 = Value(function(w6412, "foot7", 1, {i_43271, K_43270, Value(w_43281)}, 2)); double n3_43285 = 16.0;
Value wood4_43287 = ({ const Value t92245 = T4_43272; ({ const Value t92246[] = {(less(get(K_43270, NM(300), SITE(60273)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(50.0), Value(76.0), Value(54.0)}))}; invoke(t92245, NM(197), SITE(60274), t92246, uint32_t(1)); }); });
(void)({ const Value t92247 = c2_43273; invoke(t92247, NM(132), SITE(60275), nullptr, uint32_t(0)); });
(void)f6413(Value(function(w6414, "", 1, {i_43271, K_43270, Value(w_43281), Value(h4_43280)}, 2)), 1.0, n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)f6413(Value(function(w6415, "", 1, {K_43270, i_43271, Value(w_43281)}, 2)), (-1.0), n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)({ const Value t92248 = c2_43273; invoke(t92248, NM(137), SITE(60276), nullptr, uint32_t(0)); });
(void)({ const Value t92249 = wood4_43287; set(c2_43273, NM(49), t92249, SITE(60277)); t92249; });
(void)({ const Value t92250 = c2_43273; invoke(t92250, NM(134), SITE(60278), nullptr, uint32_t(0)); });
(void)({ const Value t92251 = get(T4_43272, NM(195), SITE(60279)); set(c2_43273, NM(131), t92251, SITE(60280)); t92251; });
(void)({ const double t92252 = 0.7; set(c2_43273, NM(135), Value(t92252), SITE(60281)); t92252; });
(void)({ const Value t92253 = c2_43273; invoke(t92253, NM(54), SITE(60282), nullptr, uint32_t(0)); });
(void)({ const Value t92254 = c2_43273; const Value t92256 = get(t92254, NM(151), SITE(60283)); const double t92257 = (num(t92256) * 0.5); set(t92254, NM(151), Value(t92257), SITE(60284)); t92257; });
(void)({ const Value t92258 = c2_43273; invoke(t92258, NM(136), SITE(60285), nullptr, uint32_t(0)); });
(void)({ const Value t92259 = c2_43273; invoke(t92259, NM(61), SITE(60286), nullptr, uint32_t(0)); });
(void)({ const Value t92260 = c2_43273; invoke(t92260, NM(132), SITE(60287), nullptr, uint32_t(0)); });
(void)f6413(Value(function(w6416, "", 1, {foot7_43284, Value(h4_43280), i_43271, K_43270, Value(w_43281)}, 2)), 1.0, n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)f6413(foot7_43284, (-1.0), n3_43285, c2_43273, X_43277, w_43281, m3_43276, y_43278);
(void)({ const Value t92261 = c2_43273; invoke(t92261, NM(137), SITE(60288), nullptr, uint32_t(0)); });
(void)({ const Value t92264 = ({ const Value t92262 = T4_43272; ({ const Value t92263[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t92262, NM(197), SITE(60289), t92263, uint32_t(1)); }); }); set(c2_43273, NM(49), t92264, SITE(60290)); t92264; });
(void)({ const Value t92265 = c2_43273; invoke(t92265, NM(134), SITE(60291), nullptr, uint32_t(0)); });
(void)({ const Value t92266 = c2_43273; invoke(t92266, NM(54), SITE(60292), nullptr, uint32_t(0)); });
(void)({ const Value t92267 = c2_43273; invoke(t92267, NM(254), SITE(60293), nullptr, uint32_t(0)); });
(void)({ const Value t92273 = ({ const Value t92268[] = {({ const Value t92269 = K_43270; ({ const Value t92270[] = {({ const Value t92271 = L2_43275; ({ const Value t92272[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t92271, NM(229), SITE(60294), t92272, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t92269, NM(189), SITE(60295), t92270, uint32_t(3)); }); }), Value(0.55)}; call(css11_43274, undefined, t92268, uint32_t(2)); }); set(c2_43273, NM(131), t92273, SITE(60296)); t92273; });
(void)({ const double t92274 = Jmax(0.6, (0.5 * num(m3_43276))); set(c2_43273, NM(135), Value(t92274), SITE(60297)); t92274; });
(void)({ const Value t92275 = TX(70); set(c2_43273, NM(129), t92275, SITE(60298)); t92275; });
(void)({ const Value t92276 = c2_43273; invoke(t92276, NM(132), SITE(60299), nullptr, uint32_t(0)); });
{ double e_43305 = 0.0;
for (; (e_43305 < 26.0); (e_43305 = (e_43305 + 1.0))) {
{
double a2_43306 = ((num(({ const Value t92278[] = {Value(3.0), Value(e_43305)}; call(r_43279, undefined, t92278, uint32_t(2)); })) - 0.5) * 2.0); double b_43307 = ({ double t92280 = f6410(Value(a2_43306), h4_43280, i_43271); (t92280 * (0.3 + (0.7 * num(({ const Value t92279[] = {Value(4.0), Value(e_43305)}; call(r_43279, undefined, t92279, uint32_t(2)); }))))); }); double d_43308 = (6.0 + (12.0 * num(({ const Value t92281[] = {Value(5.0), Value(e_43305)}; call(r_43279, undefined, t92281, uint32_t(2)); }))));
double x_43309 = (a2_43306 * w_43281);
(void)({ const Value t92282 = c2_43273; ({ const Value t92283[] = {add(X_43277, Value((x_43309 * num(m3_43276)))), Value((num(y_43278) - (b_43307 * num(m3_43276))))}; invoke(t92282, NM(139), SITE(60300), t92283, uint32_t(2)); }); });
{ double k_43310 = 1.0;
for (; (k_43310 < 4.0); (k_43310 = (k_43310 + 1.0))) {
{
(void)(x_43309 = ({ double t92286 = x_43309; (t92286 + (2.2 * (num(({ const Value t92285[] = {Value((20.0 + k_43310)), Value(e_43305)}; call(r_43279, undefined, t92285, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t92287 = c2_43273; ({ const Value t92288[] = {add(X_43277, Value((x_43309 * num(m3_43276)))), Value((num(y_43278) - ((b_43307 - ((d_43308 * k_43310) / 3.0)) * num(m3_43276))))}; invoke(t92287, NM(138), SITE(60301), t92288, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t92289 = c2_43273; invoke(t92289, NM(136), SITE(60302), nullptr, uint32_t(0)); });
(void)({ const Value t92291 = ({ const Value t92290[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css11_43274, undefined, t92290, uint32_t(2)); }); set(c2_43273, NM(49), t92291, SITE(60303)); t92291; });
{ double e_43311 = 0.0;
for (; (e_43311 < 6.0); (e_43311 = (e_43311 + 1.0))) {
{
double a2_43312 = ({ double t92294 = ((-1.0) + (e_43311 / 3.0)); (t92294 + (0.1 * num(({ const Value t92293[] = {Value(30.0), Value(e_43311)}; call(r_43279, undefined, t92293, uint32_t(2)); })))); }); double b_43313 = f6410(Value(a2_43312), h4_43280, i_43271);
(void)({ const Value t92295 = c2_43273; invoke(t92295, NM(132), SITE(60304), nullptr, uint32_t(0)); });
(void)({ const Value t92296 = c2_43273; ({ const Value t92297[] = {add(X_43277, Value(((a2_43312 * w_43281) * num(m3_43276)))), Value((num(y_43278) - (b_43313 * num(m3_43276))))}; invoke(t92296, NM(139), SITE(60305), t92297, uint32_t(2)); }); });
(void)({ const Value t92298 = c2_43273; ({ const Value t92299[] = {add(X_43277, Value((((a2_43312 * w_43281) + 9.0) * num(m3_43276)))), Value((num(y_43278) - ((b_43313 - 7.0) * num(m3_43276))))}; invoke(t92298, NM(138), SITE(60306), t92299, uint32_t(2)); }); });
(void)({ const Value t92300 = c2_43273; ({ const Value t92301[] = {add(X_43277, Value(((((a2_43312 * w_43281) + 6.0) + (8.0 * num(({ const Value t92302[] = {Value(31.0), Value(e_43311)}; call(r_43279, undefined, t92302, uint32_t(2)); })))) * num(m3_43276)))), add(y_43278, Value((2.0 * num(m3_43276))))}; invoke(t92300, NM(138), SITE(60307), t92301, uint32_t(2)); }); });
(void)({ const Value t92303 = c2_43273; ({ const Value t92304[] = {add(X_43277, Value((((a2_43312 * w_43281) - 4.0) * num(m3_43276)))), add(y_43278, Value((2.0 * num(m3_43276))))}; invoke(t92303, NM(138), SITE(60308), t92304, uint32_t(2)); }); });
(void)({ const Value t92305 = c2_43273; invoke(t92305, NM(137), SITE(60309), nullptr, uint32_t(0)); });
(void)({ const Value t92306 = c2_43273; invoke(t92306, NM(134), SITE(60310), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t92307 = c2_43273; invoke(t92307, NM(61), SITE(60311), nullptr, uint32_t(0)); });
if (less(get(K_43270, NM(300), SITE(60312)), Value(0.4), 1)) {
{
Value Q_43314 = f89(K_43270, T4_43272, undefined); Value l_43315 = Value(array());
{ double e_43316 = 1.0;
for (; (e_43316 < 20.0); (e_43316 = (e_43316 + 1.0))) {
{
double a2_43317 = ((e_43316 / 10.0) - 1.0);
if (({ double t92309 = f6410(Value(a2_43317), h4_43280, i_43271); (t92309 > (f6411(Value(a2_43317), K_43270, i_43271, w_43281) + 9.0)); })) {
(void)({ const Value t92310 = l_43315; ({ const Value t92311[] = {listed({Value((a2_43317 * w_43281)), Value(({ double t92313 = f6410(Value(a2_43317), h4_43280, i_43271); (t92313 + ((11.0 + (7.0 * std::fabs(num(({ const Value t92312[] = {get(i_43271, NM(72), SITE(60313)), Value(9.0), Value((a2_43317 * 9.0))}; call(G.noise_30, undefined, t92312, uint32_t(3)); }))))) * (1.0 - (a2_43317 * a2_43317)))); }))})}; invoke(t92310, NM(5), SITE(60314), t92311, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t92314[] = {K_43270, Q_43314, l_43315, Value(function(w6417, "", 1, {r_43279}, 2))}; call(G.cap_422, undefined, t92314, uint32_t(4)); });
}
}
Value fir2_43288 = get(get(K_43270, NM(239), SITE(60315)), NM(340), SITE(60316));
(void)({ const Value t92315 = c2_43273; invoke(t92315, NM(132), SITE(60317), nullptr, uint32_t(0)); });
{ double e_43319 = 0.0;
for (; (e_43319 < 15.0); (e_43319 = (e_43319 + 1.0))) {
{
double a2_43320 = ({ double t92318 = ((-1.02) + (e_43319 / 7.0)); (t92318 + (0.08 * num(({ const Value t92317[] = {Value(40.0), Value(e_43319)}; call(r_43279, undefined, t92317, uint32_t(2)); })))); });
if ((std::fabs(((a2_43320 * w_43281) - 3.0)) > 11.0)) {
(void)({ const Value t92319 = K_43270; ({ const Value t92320[] = {c2_43273, element(fir2_43288, Jmod(e_43319, 5.0)), add(X_43277, Value(((a2_43320 * w_43281) * num(m3_43276)))), Value((num(y_43278) - ((f6411(Value(a2_43320), K_43270, i_43271, w_43281) - 0.5) * num(m3_43276)))), Value(((9.0 + (9.0 * num(({ const Value t92321[] = {Value(41.0), Value(e_43319)}; call(r_43279, undefined, t92321, uint32_t(2)); })))) * num(m3_43276)))}; invoke(t92319, NM(242), SITE(60318), t92320, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t92322 = wood4_43287; set(c2_43273, NM(49), t92322, SITE(60319)); t92322; });
(void)({ const Value t92323 = c2_43273; invoke(t92323, NM(134), SITE(60320), nullptr, uint32_t(0)); });
(void)({ const Value t92324 = get(T4_43272, NM(195), SITE(60321)); set(c2_43273, NM(131), t92324, SITE(60322)); t92324; });
(void)({ const double t92325 = 0.6; set(c2_43273, NM(135), Value(t92325), SITE(60323)); t92325; });
(void)({ const Value t92326 = c2_43273; invoke(t92326, NM(54), SITE(60324), nullptr, uint32_t(0)); });
(void)({ const Value t92327 = c2_43273; const Value t92329 = get(t92327, NM(151), SITE(60325)); const double t92330 = (num(t92329) * 0.5); set(t92327, NM(151), Value(t92330), SITE(60326)); t92330; });
(void)({ const Value t92331 = c2_43273; invoke(t92331, NM(136), SITE(60327), nullptr, uint32_t(0)); });
(void)({ const Value t92332 = c2_43273; invoke(t92332, NM(61), SITE(60328), nullptr, uint32_t(0)); });
bool ice_43289 = less(get(K_43270, NM(300), SITE(60329)), Value(0.6), 1); double W6_43290 = Jmax(1.6, (3.4 * num(m3_43276))); Value white2_43291 = ({ const Value t92333[] = {({ const Value t92334 = K_43270; ({ const Value t92335[] = {get(L2_43275, NM(238), SITE(60330)), G.WHITE5_408, Value((0.25 + (0.62 * num(get(L2_43275, NM(223), SITE(60331))))))}; invoke(t92334, NM(189), SITE(60332), t92335, uint32_t(3)); }); }), Value((ice_43289 ? 0.95 : 0.85))}; call(css11_43274, undefined, t92333, uint32_t(2)); }); double H5_43292 = f6410(Value(0.0), h4_43280, i_43271); double k__43293 = (W6_43290 / num(m3_43276));
(void)({ const Value t92336 = white2_43291; set(c2_43273, NM(49), t92336, SITE(60333)); t92336; });
(void)f6418((-1.0), (H5_43292 + 0.5), (H5_43292 * 0.5), (k__43293 * 0.4), (k__43293 * 0.9), c2_43273, X_43277, r_43279, m3_43276, y_43278);
(void)({ const Value t92337 = c2_43273; invoke(t92337, NM(132), SITE(60334), nullptr, uint32_t(0)); });
(void)({ const Value t92338 = c2_43273; ({ const Value t92339[] = {add(X_43277, Value((((-1.0) - (k__43293 * 0.5)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.51) * num(m3_43276))))}; invoke(t92338, NM(139), SITE(60335), t92339, uint32_t(2)); }); });
(void)({ const Value t92340 = c2_43273; ({ const Value t92341[] = {add(X_43277, Value((((-1.0) + (k__43293 * 0.5)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.52) * num(m3_43276))))}; invoke(t92340, NM(138), SITE(60336), t92341, uint32_t(2)); }); });
(void)({ const Value t92342 = c2_43273; ({ const Value t92343[] = {add(X_43277, Value(((3.0 + (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.485) * num(m3_43276))))}; invoke(t92342, NM(138), SITE(60337), t92343, uint32_t(2)); }); });
(void)({ const Value t92344 = c2_43273; ({ const Value t92345[] = {add(X_43277, Value(((3.0 + (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.44) * num(m3_43276))))}; invoke(t92344, NM(138), SITE(60338), t92345, uint32_t(2)); }); });
(void)({ const Value t92346 = c2_43273; ({ const Value t92347[] = {add(X_43277, Value(((3.0 - (k__43293 * 0.4)) * num(m3_43276)))), Value((num(y_43278) - ((H5_43292 * 0.45) * num(m3_43276))))}; invoke(t92346, NM(138), SITE(60339), t92347, uint32_t(2)); }); });
(void)({ const Value t92348 = c2_43273; invoke(t92348, NM(137), SITE(60340), nullptr, uint32_t(0)); });
(void)({ const Value t92349 = c2_43273; invoke(t92349, NM(134), SITE(60341), nullptr, uint32_t(0)); });
(void)f6418(3.0, (H5_43292 * 0.49), 0.0, (k__43293 * 0.7), (k__43293 * 1.7), c2_43273, X_43277, r_43279, m3_43276, y_43278);
if (!ice_43289) {
{
(void)({ const double t92350 = Jmax(0.6, (0.35 * num(m3_43276))); set(c2_43273, NM(135), Value(t92350), SITE(60342)); t92350; });
(void)({ const Value t92354 = ({ const Value t92351[] = {({ const Value t92352 = K_43270; ({ const Value t92353[] = {get(L2_43275, NM(238), SITE(60343)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t92352, NM(189), SITE(60344), t92353, uint32_t(3)); }); }), Value(0.5)}; call(css11_43274, undefined, t92351, uint32_t(2)); }); set(c2_43273, NM(131), t92354, SITE(60345)); t92354; });
(void)({ const Value t92355 = c2_43273; invoke(t92355, NM(132), SITE(60346), nullptr, uint32_t(0)); });
{ double e_43331 = 0.0;
for (; (e_43331 < 9.0); (e_43331 = (e_43331 + 1.0))) {
{
Value q2_43332 = ({ Value t92357 = get(K_43270, NM(94), SITE(60347)); f45(t92357, 0.5, e_43331, Value(9.0), undefined); }); bool lo_43333 = (Jmod(e_43331, 3.0) == 0.0); double b_43334 = (lo_43333 ? (H5_43292 * (1.0 - (0.46 * num(q2_43332)))) : ((H5_43292 * 0.47) * (1.0 - num(q2_43332)))); double a2_43335 = (lo_43333 ? (-1.0) : (3.0 + ({ double t92359 = ((num(({ const Value t92358[] = {Value(52.0), Value(e_43331)}; call(r_43279, undefined, t92358, uint32_t(2)); })) - 0.5) * k__43293); (t92359 * num(add(Value(0.6), q2_43332))); })));
(void)({ const Value t92360 = c2_43273; ({ const Value t92361[] = {add(X_43277, Value((a2_43335 * num(m3_43276)))), Value((num(y_43278) - (b_43334 * num(m3_43276))))}; invoke(t92360, NM(139), SITE(60348), t92361, uint32_t(2)); }); });
(void)({ const Value t92362 = c2_43273; ({ const Value t92363[] = {add(X_43277, Value((a2_43335 * num(m3_43276)))), Value((num(y_43278) - (Jmax(0.0, (b_43334 - (H5_43292 * 0.06))) * num(m3_43276))))}; invoke(t92362, NM(138), SITE(60349), t92363, uint32_t(2)); }); });
}
} }
(void)({ const Value t92364 = c2_43273; invoke(t92364, NM(136), SITE(60350), nullptr, uint32_t(0)); });
Value mist5_43330 = ({ const Value t92365 = K_43270; ({ const Value t92366[] = {get(L2_43275, NM(238), SITE(60351)), G.WHITE5_408, Value(0.6)}; invoke(t92365, NM(189), SITE(60352), t92366, uint32_t(3)); }); });
{ double e_43336 = 0.0;
for (; (e_43336 < 7.0); (e_43336 = (e_43336 + 1.0))) {
{
Value q2_43337 = ({ Value t92368 = get(K_43270, NM(94), SITE(60353)); f45(t92368, 0.16, e_43336, Value(7.0), undefined); }); Value x_43338 = add(X_43277, Value(((3.0 + ((e_43336 - 3.0) * 2.4)) * num(m3_43276)))); double yy_43339 = (num(y_43278) - ((1.0 + (num(q2_43337) * 11.0)) * num(m3_43276))); double R3_43340 = ((3.0 + (num(q2_43337) * 7.0)) * num(m3_43276));
(void)({ double t92369 = (0.3 * std::sin((M_PI * num(q2_43337)))); f52(c2_43273, x_43338, Value(yy_43339), (R3_43340 * 1.4), mist5_43330, Value(t92369), Value(e_43336)); });
}
} }
}
}
return undefined;
}
// chamois 11858
Value w6429(const Call& c) { (void)c;     Value K_43400 = c[0]; Value q2_43401 = c[1]; 
(void)({ const Value t92570 = K_43400; ({ const Value t92571[] = {q2_43401, TX(1677), made(SHAPE(1125), {Value(12.0), (less(get(K_43400, NM(300), SITE(60494)), Value(0.4), 1) ? listed({listed({TX(6028)})}) : listed({listed({TX(6029)})}))})}; invoke(t92570, NM(1419), SITE(60495), t92571, uint32_t(3)); }); });
return undefined;
}
// villagers 12340
Value w6454(const Call& c) { Globals& G = *now_; (void)c;     Value K_43619 = c[0]; Value q2_43620 = c[1]; Value T4_43621 = c[2]; 
(void)({ const Value t93393 = K_43619; ({ const Value t93394[] = {q2_43620, Value(45.0), Value(1.25), ({ Obj* t93395 = object(3); copyInto(t93395, ({ const Value t93396 = K_43619; ({ const Value t93397[] = {get(q2_43620, NM(78), SITE(61132))}; invoke(t93396, NM(323), SITE(61133), t93397, uint32_t(1)); }); })); t93395->put(NM(115), Value((less(get(K_43619, NM(300), SITE(61135)), Value(0.4), 1) ? 3.0 : (less(({ const Value t93398 = T4_43621; ({ const Value t93399[] = {Value(3.0)}; invoke(t93398, NM(97), SITE(61134), t93399, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t93395->put(NM(116), ({ Value t93400 = G.HATS_424; element(t93400, Jmod(std::fabs(num(get(q2_43620, NM(78), SITE(61136)))), 5.0)); })); Value{t93395}; }), (less(({ const Value t93401 = T4_43621; ({ const Value t93402[] = {Value(4.0)}; invoke(t93401, NM(97), SITE(61137), t93402, uint32_t(1)); }); }), Value(0.3), 0) ? TX(495) : null), (less(({ const Value t93405 = T4_43621; ({ const Value t93406[] = {Value(5.0)}; invoke(t93405, NM(97), SITE(61140), t93406, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t93403 = K_43619; ({ const Value t93404[] = {add(get(q2_43620, NM(78), SITE(61138)), Value(9.0))}; invoke(t93403, NM(323), SITE(61139), t93404, uint32_t(1)); }); }) : null)}; invoke(t93393, NM(1444), SITE(61141), t93394, uint32_t(6)); }); });
if (less(({ const Value t93407 = T4_43621; ({ const Value t93408[] = {Value(6.0)}; invoke(t93407, NM(97), SITE(61142), t93408, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t93409 = K_43619; ({ const Value t93410[] = {add(get(q2_43620, NM(81), SITE(61143)), Value(7.0)), get(q2_43620, NM(74), SITE(61144)), ({ Obj* t93411 = object(3); copyInto(t93411, ({ const Value t93412 = K_43619; ({ const Value t93413[] = {add(get(q2_43620, NM(78), SITE(61145)), Value(4.0))}; invoke(t93412, NM(323), SITE(61146), t93413, uint32_t(1)); }); })); t93411->put(NM(84), TX(48)); t93411->put(NM(85), Value((-1.0))); Value{t93411}; })}; invoke(t93409, NM(96), SITE(61147), t93410, uint32_t(3)); }); });
(void)({ const Value t93414 = K_43619; ({ const Value t93415[] = {add(get(q2_43620, NM(81), SITE(61148)), Value(8.1)), get(q2_43620, NM(74), SITE(61149)), ({ Obj* t93416 = object(3); copyInto(t93416, ({ const Value t93417 = K_43619; ({ const Value t93418[] = {add(get(q2_43620, NM(78), SITE(61150)), Value(5.0))}; invoke(t93417, NM(323), SITE(61151), t93418, uint32_t(1)); }); })); t93416->put(NM(84), TX(46)); t93416->put(NM(85), Value((-1.0))); Value{t93416}; })}; invoke(t93414, NM(96), SITE(61152), t93415, uint32_t(3)); }); });
}
return undefined;
}
// postbox 12442
Value w6459(const Call& c) { (void)c;     Value K_43661 = c[0]; Value q2_43662 = c[1]; Value T4_43663 = c[2]; 
const Value t93592 = K_43661; needObject(t93592); Value c2_43664 = get(t93592, NM(99), SITE(61277)); const Value t93593 = T4_43663; needObject(t93593); Value x_43665 = get(t93593, NM(0), SITE(61278)); Value y_43666 = get(t93593, NM(33), SITE(61279)); Value m3_43667 = get(t93593, NM(191), SITE(61280));
(void)({ const Value t93596 = ({ const Value t93594 = T4_43663; ({ const Value t93595[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t93594, NM(134), SITE(61281), t93595, uint32_t(1)); }); }); set(c2_43664, NM(49), t93596, SITE(61282)); t93596; });
(void)({ const Value t93597 = get(T4_43663, NM(196), SITE(61283)); set(c2_43664, NM(131), t93597, SITE(61284)); t93597; });
(void)({ const double t93598 = 0.9; set(c2_43664, NM(135), Value(t93598), SITE(61285)); t93598; });
(void)({ const Value t93599 = c2_43664; invoke(t93599, NM(132), SITE(61286), nullptr, uint32_t(0)); });
(void)({ const Value t93600 = c2_43664; ({ const Value t93601[] = {Value((num(x_43665) - (0.3 * num(m3_43667)))), Value((num(y_43666) - (1.5 * num(m3_43667)))), Value((0.6 * num(m3_43667))), Value((0.8 * num(m3_43667)))}; invoke(t93600, NM(227), SITE(61287), t93601, uint32_t(4)); }); });
(void)({ const Value t93602 = c2_43664; invoke(t93602, NM(134), SITE(61288), nullptr, uint32_t(0)); });
(void)({ const Value t93603 = c2_43664; invoke(t93603, NM(136), SITE(61289), nullptr, uint32_t(0)); });
(void)({ const Value t93604 = c2_43664; invoke(t93604, NM(132), SITE(61290), nullptr, uint32_t(0)); });
(void)({ const Value t93605 = c2_43664; ({ const Value t93606[] = {x_43665, Value((num(y_43666) - (0.7 * num(m3_43667))))}; invoke(t93605, NM(139), SITE(61291), t93606, uint32_t(2)); }); });
(void)({ const Value t93607 = c2_43664; ({ const Value t93608[] = {x_43665, y_43666}; invoke(t93607, NM(138), SITE(61292), t93608, uint32_t(2)); }); });
(void)({ const Value t93609 = c2_43664; ({ const Value t93610[] = {Value((num(x_43665) - (0.2 * num(m3_43667)))), Value((num(y_43666) - (1.32 * num(m3_43667))))}; invoke(t93609, NM(139), SITE(61293), t93610, uint32_t(2)); }); });
(void)({ const Value t93611 = c2_43664; ({ const Value t93612[] = {add(x_43665, Value((0.2 * num(m3_43667)))), Value((num(y_43666) - (1.32 * num(m3_43667))))}; invoke(t93611, NM(138), SITE(61294), t93612, uint32_t(2)); }); });
(void)({ const Value t93613 = c2_43664; invoke(t93613, NM(136), SITE(61295), nullptr, uint32_t(0)); });
if (less(m3_43667, Value(5.0), 1)) {
{
(void)({ const Value t93616 = ({ const Value t93614 = T4_43663; ({ const Value t93615[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t93614, NM(134), SITE(61296), t93615, uint32_t(1)); }); }); set(c2_43664, NM(49), t93616, SITE(61297)); t93616; });
(void)({ const Value t93617 = c2_43664; ({ const Value t93618[] = {Value((num(x_43665) - (0.16 * num(m3_43667)))), Value((num(y_43666) - (1.14 * num(m3_43667)))), Value((0.32 * num(m3_43667))), Value((0.22 * num(m3_43667)))}; invoke(t93617, NM(235), SITE(61298), t93618, uint32_t(4)); }); });
}
}
(void)({ const Value t93619 = K_43661; ({ const Value t93620[] = {add(get(q2_43662, NM(81), SITE(61299)), Value(1.1)), get(q2_43662, NM(74), SITE(61300)), ({ Obj* t93621 = object(3); copyInto(t93621, ({ const Value t93622 = K_43661; ({ const Value t93623[] = {get(q2_43662, NM(78), SITE(61301))}; invoke(t93622, NM(323), SITE(61302), t93623, uint32_t(1)); }); })); t93621->put(NM(85), Value((-1.0))); t93621->put(NM(84), TX(638)); Value{t93621}; })}; invoke(t93619, NM(96), SITE(61303), t93620, uint32_t(3)); }); });
return undefined;
}
// smock 13186
Value w6501(const Call& c) { Globals& G = *now_; (void)c;     Value K_44044 = c[0]; Value i_44045 = c[1]; Value T4_44046 = c[2]; 
Value P14_44047 = f89(K_44044, T4_44046, made(SHAPE(1113), {Value(1.0)})); Value w_44048 = (less(({ const Value t94689 = T4_44046; ({ const Value t94690[] = {Value(1.0)}; invoke(t94689, NM(97), SITE(62022), t94690, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_44049 = ({ const Value t94691 = K_44044; ({ const Value t94692[] = {add(TX(6066), get(i_44045, NM(81), SITE(62023))), Value((num(({ const Value t94693[] = {({ const Value t94694 = get(get(K_44044, NM(91), SITE(62024)), NM(285), SITE(62025)); truthy(t94694) ? t94694 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_25, undefined, t94693, uint32_t(3)); })) * 0.09))}; invoke(t94691, NM(335), SITE(62026), t94692, uint32_t(2)); }); }); bool go4_44050 = less(get(get(K_44044, NM(91), SITE(62027)), NM(70), SITE(62028)), Value((-9.0)), 1);
(void)({ const Value t94695 = P14_44047; ({ const Value t94696[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t94695, NM(204), SITE(62029), t94696, uint32_t(5)); }); });
(void)({ const Value t94697 = P14_44047; ({ const Value t94698[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_44045, NM(72), SITE(62030))}; invoke(t94697, NM(214), SITE(62031), t94698, uint32_t(9)); }); });
(void)({ const Value t94699 = P14_44047; ({ const Value t94700[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t94699, NM(204), SITE(62032), t94700, uint32_t(5)); }); });
(void)({ const Value t94701 = P14_44047; ({ const Value t94702[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_44048}; invoke(t94701, NM(203), SITE(62033), t94702, uint32_t(2)); }); });
(void)({ const Value t94703 = P14_44047; ({ const Value t94704[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t94703, NM(210), SITE(62034), t94704, uint32_t(2)); }); });
(void)({ const Value t94705 = P14_44047; ({ const Value t94706[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94705, NM(203), SITE(62035), t94706, uint32_t(2)); }); });
if (less(get(K_44044, NM(300), SITE(62036)), Value(0.4), 1)) {
(void)({ const Value t94707 = P14_44047; ({ const Value t94708[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t94709 = P14_44047; ({ const Value t94710[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t94709, NM(209), SITE(62037), t94710, uint32_t(1)); }); }), Value(false)}; invoke(t94707, NM(203), SITE(62038), t94708, uint32_t(3)); }); });
}
(void)({ const Value t94711 = P14_44047; ({ const Value t94712[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_44045, NM(72), SITE(62039)), Value(1.0))}; invoke(t94711, NM(214), SITE(62040), t94712, uint32_t(9)); }); });
(void)({ const Value t94713 = P14_44047; ({ const Value t94714[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_44047, NM(196), SITE(62041)), Value(0.7)}; invoke(t94713, NM(205), SITE(62042), t94714, uint32_t(3)); }); });
Value l_44051 = Value(array()); Value s2_44052 = Value(array());
{ double e_44053 = 0.0;
for (; (e_44053 < 4.0); (e_44053 = (e_44053 + 1.0))) {
{
Value q2_44054 = add((go4_44050 ? t_44049 : Value(0.6)), Value(((e_44053 * M_PI) / 2.0))); double u_44055 = std::cos(num(q2_44054)); double v_44056 = std::sin(num(q2_44054));
(void)({ const Value t94716 = l_44051; ({ const Value t94717[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_44055 * 12.0)), Value((17.0 + (v_44056 * 12.0)))})})}; invoke(t94716, NM(5), SITE(62043), t94717, uint32_t(1)); }); });
{ double k_44057 = 0.0;
for (; (k_44057 <= 6.0); (k_44057 = (k_44057 + 1.0))) {
{
double r_44058 = (2.6 + (k_44057 * 1.55));
(void)({ const Value t94719 = s2_44052; ({ const Value t94720[] = {listed({listed({Value((u_44055 * r_44058)), Value((17.0 + (v_44056 * r_44058)))}), listed({Value(((u_44055 * r_44058) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * r_44058)) + (u_44055 * 1.9)))})})}; invoke(t94719, NM(5), SITE(62044), t94720, uint32_t(1)); }); });
}
} }
(void)({ const Value t94721 = s2_44052; ({ const Value t94722[] = {listed({listed({Value(((u_44055 * 2.6) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * 2.6)) + (u_44055 * 1.9)))}), listed({Value(((u_44055 * 11.9) - (v_44056 * 1.9))), Value(((17.0 + (v_44056 * 11.9)) + (u_44055 * 1.9)))})})}; invoke(t94721, NM(5), SITE(62045), t94722, uint32_t(1)); }); });
}
} }
(void)({ const Value t94723 = P14_44047; ({ const Value t94724[] = {s2_44052, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_44046, NM(191), SITE(62046))))))}; invoke(t94723, NM(205), SITE(62047), t94724, uint32_t(3)); }); });
(void)({ const Value t94725 = P14_44047; ({ const Value t94726[] = {l_44051, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_44046, NM(191), SITE(62048))))))}; invoke(t94725, NM(205), SITE(62049), t94726, uint32_t(3)); }); });
(void)({ const Value t94727 = P14_44047; ({ const Value t94728[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t94727, NM(207), SITE(62050), t94728, uint32_t(4)); }); });
return undefined;
}
// on13 14417
double f6610(Value X_44847, Value sd_44830, Value K_44821) { Globals& G = *now_; 
return ({ Value t97005 = ({ const Value t97002[] = {sd_44830, X_44847}; call(G.pit_445, undefined, t97002, uint32_t(2)); }); (num(t97005) * num(({ const Value t97003 = get(K_44821, NM(90), SITE(63397)); ({ const Value t97004[] = {X_44847, Value(function(w6611, "", 1, {}, 2))}; invoke(t97003, NM(266), SITE(63398), t97004, uint32_t(2)); }); }))); });
}
Value w6610(const Call& c) { (void)c; const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1]; return Value(f6610(c[0], sd_44830, K_44821)); }
// canoe 17820
Value w6798(const Call& c) { (void)c;     Value c2_45660 = c[0]; Value a2_45661 = c[1]; Value b_45662 = c[2]; Value y_45663 = c[3]; 
(void)({ const Value t98871 = c2_45660; ({ const Value t98872[] = {Value((num(a2_45661) - 0.7)), add(y_45663, Value(0.42))}; invoke(t98871, NM(139), SITE(64541), t98872, uint32_t(2)); }); });
(void)({ const Value t98873 = c2_45660; ({ const Value t98874[] = {Value((num(add(a2_45661, b_45662)) / 2.0)), Value((num(y_45663) - 0.12)), add(b_45662, Value(0.8)), add(y_45663, Value(0.42))}; invoke(t98873, NM(322), SITE(64542), t98874, uint32_t(4)); }); });
(void)({ const Value t98875 = c2_45660; ({ const Value t98876[] = {Value((num(add(a2_45661, b_45662)) / 2.0)), add(y_45663, Value(0.3)), Value((num(a2_45661) - 0.7)), add(y_45663, Value(0.42))}; invoke(t98875, NM(322), SITE(64543), t98876, uint32_t(4)); }); });
return Value(true);
}
// function 18325
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value n3_45678 = c[0]; Value i_45679 = c[1]; 
(void)({ const Value t98894 = i_45679; put(G.number_590, n3_45678, t98894); t98894; });
return undefined;
}
// function 18998
Value w6865(const Call& c) { (void)c;     Value o_45920 = c[0]; 
return get(o_45920, NM(547), SITE(65393));
}
// function 19491
Value w6919(const Call& c) { (void)c;   const Value o_46190 = c.fn->held_()[0]; const Value v_46185 = c.fn->held_()[1];  Value q2_46195 = c[0]; 
return Value((((((!equal(q2_46195, o_46190) && less(get(q2_46195, NM(85), SITE(66121)), Value(0.0), 1)) && !truthy(get(q2_46195, NM(497), SITE(66122)))) && ({ Value t100337 = get(q2_46195, NM(141), SITE(66123)); less(t100337, Value((num(v_46185) - 2.5)), 0); })) && (std::fabs(({ Value t100338 = get(q2_46195, NM(81), SITE(66124)); (num(t100338) - num(get(o_46190, NM(81), SITE(66125)))); })) < 14.0)) && (std::fabs(({ Value t100339 = get(q2_46195, NM(6), SITE(66126)); (num(t100339) - num(get(o_46190, NM(6), SITE(66127)))); })) > 0.6)));
}
// things3 21277
Value w7037(const Call& c) { Globals& G = *now_; (void)c;     Value more7_47016 = c[0]; 
for (Keys t102882(more7_47016); t102882.next();) { Value k_47017 = t102882.now();
if (!truthy(element(G.LIFE_656, k_47017))) {
(void)({ Value t102886 = G.LIFE_656; ({ const Value t102885 = (G.DOM2_654 ? made(SHAPE(1228), {(truthy(get(element(more7_47016, k_47017), NM(169), SITE(69044))) ? ({ const Value t102883[] = {get(element(more7_47016, k_47017), NM(169), SITE(69043))}; call(G.P3_653, undefined, t102883, uint32_t(1)); }) : null), (truthy(get(element(more7_47016, k_47017), NM(156), SITE(69046))) ? ({ const Value t102884[] = {get(element(more7_47016, k_47017), NM(156), SITE(69045))}; call(G.P3_653, undefined, t102884, uint32_t(1)); }) : null)}) : element(more7_47016, k_47017)); put(t102886, k_47017, t102885); t102885; }); });
}
}
return undefined;
}
// eat 21649
Value w7059(const Call& c) { Globals& G = *now_; (void)c;     Value t_47077 = c[0]; 
Value u_47078 = ({ const Value t102964[] = {t_47077, Value(3.4), Value(0.5)}; call(G.tog_679, undefined, t102964, uint32_t(3)); });
return made(SHAPE(1233), {({ const Value t102965[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_47078}; call(G.mid2_680, undefined, t102965, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t102967 = (0.05 * num(({ const Value t102966[] = {Value((num(t_47077) * 9.0))}; call(G.sin2_668, undefined, t102966, uint32_t(1)); }))); (t102967 * (1.0 - num(u_47078))); })))});
}
// stretch 21671
Value w7066(const Call& c) { Globals& G = *now_; (void)c;     Value t_47090 = c[0]; 
double a2_47091 = ({ Value t102989 = ({ const Value t102987[] = {t_47090, Value(0.1), Value(0.9)}; call(G.ease2_678, undefined, t102987, uint32_t(3)); }); (num(t102989) * (1.0 - num(({ const Value t102988[] = {t_47090, Value(2.6), Value(3.4)}; call(G.ease2_678, undefined, t102988, uint32_t(3)); })))); });
return made(SHAPE(1235), {Value(((-0.12) * a2_47091)), ({ const Value t102990[] = {G.D2_681, listed({Value(0.1), Value(0.54)}), Value(a2_47091)}; call(G.mid2_680, undefined, t102990, uint32_t(3)); }), ({ const Value t102991[] = {G.E_682, listed({Value((-0.08)), Value(0.54)}), Value(a2_47091)}; call(G.mid2_680, undefined, t102991, uint32_t(3)); }), Value(((-0.25) * a2_47091)), Value((0.03 * a2_47091))});
}
// bow 21788
Value w7134(const Call& c) { Globals& G = *now_; (void)c;     Value t_47168 = c[0]; 
return made(SHAPE(1244), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t103118[] = {t_47168, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103118, uint32_t(4)); })))), Value((0.2 * num(({ const Value t103119[] = {t_47168, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_679, undefined, t103119, uint32_t(4)); }))))});
}
// cap3 25798
Value w7253(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_47590 = c.fn->held_()[0];  Value X_47594 = c[0]; Value d_47595 = c[1]; 
return Value((!truthy(({ const Value t103836 = self; ({ const Value t103837[] = {Value(std::floor(({ Value t103838 = add(X_47594, d_47595); (num(t103838) / G.STEP3_789); }))), side7_47590}; invoke(t103836, NM(171), SITE(69468), t103837, uint32_t(2)); }); })) && !equal(({ const Value t103839 = self; ({ const Value t103840[] = {add(X_47594, d_47595), side7_47590}; invoke(t103839, NM(356), SITE(69469), t103840, uint32_t(2)); }); }), TX(41))));
}
// rails 25806
Value w7255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47607 = c[0]; Value b_47608 = c[1]; Value side7_47609 = c[2]; 
Value out7_47610 = Value(array());
{ double i_47611 = std::floor((num(a2_47607) / G.STEP3_789));
for (; less(Value(({ double t103845 = i_47611; (t103845 * G.STEP3_789); })), b_47608, 0); (i_47611 = (i_47611 + 1.0))) {
if (truthy(({ const Value t103846 = self; ({ const Value t103847[] = {Value(i_47611), side7_47609}; invoke(t103846, NM(171), SITE(69470), t103847, uint32_t(2)); }); }))) {
{
Value l_47612 = ({ const Value t103848 = out7_47610; ({ const Value t103849[] = {Value((-1.0))}; invoke(t103848, NM(6), SITE(69471), t103849, uint32_t(1)); }); });
if (truthy(({ const Value t103852 = l_47612; !truthy(t103852) ? t103852 : Value(({ Value t103851 = element(l_47612, 1.0); equal(t103851, Value(({ double t103850 = i_47611; (t103850 * G.STEP3_789); }))); })); }))) {
(void)({ const Value t103853 = l_47612; const Value t103854 = Value(1.0); const Value t103855 = element(t103853, t103854); const Value t103856 = add(t103855, Value(G.STEP3_789)); put(t103853, t103854, t103856); t103856; });
} else {
(void)({ const Value t103857 = out7_47610; ({ const Value t103858[] = {listed({Value(({ double t103859 = i_47611; (t103859 * G.STEP3_789); })), Value(({ double t103860 = (i_47611 + 1.0); (t103860 * G.STEP3_789); }))})}; invoke(t103857, NM(5), SITE(69472), t103858, uint32_t(1)); }); });
}
}
}
} }
return out7_47610;
}
// track 25856
Value w7263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47642 = c[0]; Value z_47643 = c[1]; Value side7_47644 = c[2]; 
Value w_47645 = get(self, NM(32), SITE(69562)); Value q2_47646 = ({ const Value t103953 = w_47645; ({ const Value t103954[] = {X_47642}; invoke(t103953, NM(87), SITE(69563), t103954, uint32_t(1)); }); });
if (truthy(({ const Value t103960 = ({ const Value t103957 = ({ const Value t103955 = self; ({ const Value t103956[] = {X_47642, side7_47644, Value(16.0)}; invoke(t103955, NM(356), SITE(69564), t103956, uint32_t(3)); }); }); truthy(t103957) ? t103957 : Value(less(get(q2_47646, NM(480), SITE(69565)), Value(0.02), 1)); }); truthy(t103960) ? t103960 : ({ const Value t103958 = self; ({ const Value t103959[] = {X_47642, side7_47644}; invoke(t103958, NM(463), SITE(69566), t103959, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t103961(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t103961.next();) { Value d_47649 = t103961.now();
if (truthy(({ const Value t103962 = self; ({ const Value t103963[] = {Value(std::floor(({ Value t103964 = add(X_47642, d_47649); (num(t103964) / G.STEP3_789); }))), side7_47644}; invoke(t103962, NM(171), SITE(69567), t103963, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t103970 = less(side7_47644, Value(0.0), 0); !t103970 ? Value(t103970) : ({ Value t103966; t103966 = lengthOf(({ const Value t103967 = get(self, NM(62), SITE(69568)); const Value t103968 = get(t103967, NM(1321), SITE(69569)); if (t103968.none()) goto L103965; ({ const Value t103969[] = {Value((num(X_47642) - 20.0)), add(X_47642, Value(20.0))}; call(t103968, t103967, t103969, uint32_t(2)); }); }), SITE(69570)); L103965: t103966; }); }))) {
return Value(false);
}
Value was_47647 = ({ const Value t103971 = w_47645; ({ const Value t103972[] = {X_47642}; invoke(t103971, NM(338), SITE(69571), t103972, uint32_t(1)); }); }); double at11_47648 = 45.0;
if ((std::fabs(({ Value t103975 = ({ const Value t103973 = self; ({ const Value t103974[] = {X_47642, Value(53.0), side7_47644}; invoke(t103973, NM(336), SITE(69572), t103974, uint32_t(3)); }); }); (num(t103975) - num(was_47647)); })) > 1.6)) {
return Value(false);
}
{ double e_47650 = 53.0;
for (; less(Value(e_47650), z_47643, 2); (void)(e_47650 = (e_47650 + 5.0))) {
{
Value h4_47651 = ({ const Value t103977 = self; ({ const Value t103978[] = {X_47642, Value(e_47650), side7_47644}; invoke(t103977, NM(336), SITE(69573), t103978, uint32_t(3)); }); });
if (({ double t103980 = std::fabs((num(h4_47651) - num(was_47647))); (t103980 > ((0.24 * ({ double t103979 = e_47650; (t103979 - at11_47648); })) + 0.3)); })) {
return Value(false);
}
(void)(was_47647 = h4_47651);
(void)(at11_47648 = e_47650);
}
} }
return Value(true);
}
// function 25872
Value w7265(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_47654 = c.fn->held_()[0]; const Value side7_47653 = c.fn->held_()[1]; const Value n3_47652 = c.fn->held_()[2];   
Value w_47655 = get(self, NM(32), SITE(69575)); double G14_47656 = (truthy(town2_47654) ? G.TOWN_787 : G.SPOT_793);
{ double i_47660 = 0.0;
for (; ({ double t103985 = i_47660; (t103985 < (truthy(town2_47654) ? 2.0 : 4.0)); }); (i_47660 = (i_47660 + 1.0))) {
{
double X_47661 = Jround((num(({ Value t103986 = add(n3_47652, Value(0.1)); add(t103986, Value((0.8 * num(f7266(1.0, i_47660, w_47655, side7_47653, town2_47654, n3_47652))))); })) * G14_47656));
if (truthy(town2_47654)) {
(void)(X_47661 = ((std::floor((X_47661 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_47654) ? ({ const Value t103987 = self; ({ const Value t103988[] = {Value(X_47661), side7_47653}; invoke(t103987, NM(2611), SITE(69576), t103988, uint32_t(2)); }); }) : ({ const Value t103989 = self; ({ const Value t103990[] = {Value(X_47661), side7_47653}; invoke(t103989, NM(2567), SITE(69577), t103990, uint32_t(2)); }); })))) {
continue;
}
Value R3_47662 = get(({ const Value t103991 = w_47655; ({ const Value t103992[] = {Value(X_47661)}; invoke(t103991, NM(64), SITE(69578), t103992, uint32_t(1)); }); }), NM(65), SITE(69579)); Value r_47663 = (truthy(town2_47654) ? Value(8.0) : ({ Value t103993 = get(G.BAY_786, NM(314), SITE(69580)); add(t103993, get(G.BAY_786, NM(304), SITE(69581))); })); Value o_47664 = made(SHAPE(1277), {Value(X_47661), Value((X_47661 - num(r_47663))), add(Value(X_47661), r_47663), side7_47653, Value(!!truthy(town2_47654)), Value((equal(({ const Value t103994 = w_47655; ({ const Value t103995[] = {Value(X_47661)}; invoke(t103994, NM(20), SITE(69582), t103995, uint32_t(1)); }); }), TX(6)) && ({ Value t103996 = f7266(2.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652); less(t103996, Value((truthy(get(R3_47662, NM(453), SITE(69583))) ? 0.15 : 0.5)), 0); }))), null}); Value l_47665 = ({ const Value t104002 = ({ Arr* t103997 = array(2); spread(t103997, ({ const Value t103998 = get(R3_47662, NM(1140), SITE(69584)); truthy(t103998) ? t103998 : Value(array()); })); spread(t103997, ({ const Value t104000 = ({ const Value t103999 = get(R3_47662, NM(1403), SITE(69585)); truthy(t103999) ? t103999 : Value(array()); }); ({ const Value t104001[] = {Value(function(w7267, "", 1, {}, 2))}; invoke(t104000, NM(41), SITE(69586), t104001, uint32_t(1)); }); })); Value{t103997}; }); ({ const Value t104003[] = {Value(function(w7268, "", 1, {self}, 2))}; invoke(t104002, NM(4), SITE(69587), t104003, uint32_t(1)); }); }); Value sum5_47666 = ({ const Value t104004 = l_47665; ({ const Value t104005[] = {Value(function(w7269, "", 2, {}, 2)), Value(0.0)}; invoke(t104004, NM(473), SITE(69588), t104005, uint32_t(2)); }); });
if ((less(sum5_47666, Value(0.0), 1) && ({ Value t104006 = f7266(3.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652); less(t104006, Value((truthy(town2_47654) ? 0.5 : 0.3)), 0); }))) {
{
double u_47671 = (num(f7266(4.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652)) * num(sum5_47666)); Value p_47672 = element(l_47665, 0.0);
for (Walk t104007(l_47665); t104007.next();) { Value q3_47675 = t104007.now();
if (((u_47671 = ({ double t104009 = u_47671; (t104009 - num(({ const Value t104008[] = {q3_47675}; call(G.much_805, undefined, t104008, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_47672 = q3_47675);
break;
}
}
}
double id_47673 = ({ double t104011 = ({ double t104010 = (700000.0 + (double(i32(num(n3_47652)) & i32(262143.0)) * 4.0)); (t104010 + (less(side7_47653, Value(0.0), 1) ? 1.0 : 0.0)); }); (t104011 + (truthy(town2_47654) ? 2.0 : 0.0)); }); Value q2_47674 = ({ const Value t104012 = w_47655; ({ const Value t104013[] = {Value(X_47661)}; invoke(t104012, NM(87), SITE(69589), t104013, uint32_t(1)); }); });
(void)({ const Value t104018 = made(SHAPE(1278), {Value(X_47661), (less(side7_47653, Value(0.0), 0) ? ({ Value t104017 = ({ Value t104016 = add(({ const Value t104014 = w_47655; ({ const Value t104015[] = {Value(X_47661), Value((-num(get(q2_47674, NM(191), SITE(69590))))), Value((-1.0))}; invoke(t104014, NM(74), SITE(69591), t104015, uint32_t(3)); }); }), Value(1.9)); add(t104016, get(q2_47674, NM(305), SITE(69592))); }); add(t104017, (truthy(town2_47654) ? get(G.BAY_786, NM(2611), SITE(69593)) : get(G.BAY_786, NM(820), SITE(69594)))); }) : Value(37.4)), element(p_47672, 0.0), Value(id_47673), Value(function(w7270, "r", 1, {w_47655, Value(id_47673)}, 2)), element(p_47672, 5.0), side7_47653, (truthy(town2_47654) ? get(G.BAY_786, NM(2611), SITE(69595)) : get(G.BAY_786, NM(820), SITE(69596)))}); set(o_47664, NM(524), t104018, SITE(69597)); t104018; });
}
}
if (truthy(({ const bool t104019 = !truthy(town2_47654); t104019 ? Value(t104019) : get(o_47664, NM(524), SITE(69598)); }))) {
return o_47664;
}
}
} }
return null;
}
// h4 25873
Value f7266(double e_47658, double i_47659, Value w_47655, Value side7_47653, Value town2_47654, Value n3_47652) { Globals& G = *now_; if (missing(i_47659)) i_47659 = 0.0; 
return ({ const Value t104020[] = {get(w_47655, NM(72), SITE(69599)), Value(({ double t104021 = ((1300.0 + e_47658) + (less(side7_47653, Value(0.0), 1) ? 40.0 : 0.0)); (t104021 + (truthy(town2_47654) ? 80.0 : 0.0)); })), n3_47652, Value(i_47659)}; call(G.hash_29, undefined, t104020, uint32_t(4)); });
}
// function 25878
Value w7267(const Call& c) { (void)c;     Value q2_47667 = c[0]; 
return ({ Arr* t104022 = array(3); t104022->push(element(q2_47667, 0.0)); t104022->push(Value((num(element(q2_47667, 1.0)) * 0.06))); spread(t104022, ({ const Value t104023 = q2_47667; ({ const Value t104024[] = {Value(2.0)}; invoke(t104023, NM(187), SITE(69600), t104024, uint32_t(1)); }); })); Value{t104022}; });
}
// DRESS 26142
Value w7300(const Call& c) { (void)c;     Value q__47770 = c[0]; 
return Value(!!truthy(({ const Value t104219 = ({ const Value t104218 = ({ const Value t104217 = q__47770; !truthy(t104217) ? t104217 : get(q__47770, NM(155), SITE(69750)); }); !truthy(t104218) ? t104218 : get(q__47770, NM(571), SITE(69751)); }); !truthy(t104219) ? t104219 : Value(less(get(q__47770, NM(401), SITE(69752)), Value(1.1), 0)); })));
}
// pieces 27392
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_48142 = c[0]; Value i_48143 = c[1]; 
return ({ const Value t105671 = get(self, NM(156), SITE(71084)); ({ const Value t105672[] = {Value(function(w7404, "", 1, {i_48143, K_48142}, 2))}; invoke(t105671, NM(41), SITE(71085), t105672, uint32_t(1)); }); });
}
// function 32854
static Sleeper g7568(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48609 = c[0]; 
Value s2_48610 = ({ const Value t108433 = S37_48609; ({ const Value t108434[] = {TX(35), TX(32)}; invoke(t108433, NM(887), SITE(73068), t108434, uint32_t(2)); }); }); Value a2_48611 = ({ const Value t108435 = S37_48609; ({ const Value t108436[] = {TX(888), s2_48610}; invoke(t108435, NM(888), SITE(73069), t108436, uint32_t(2)); }); });
(void)({ const Value t108437 = TX(6241); set(a2_48611, NM(10), t108437, SITE(73070)); t108437; });
(void)({ const Value t108439 = ({ const Value t108438 = TX(900); set(a2_48611, NM(84), t108438, SITE(73071)); t108438; }); set(a2_48611, NM(433), t108439, SITE(73072)); t108439; });
(void)(co_await Each{({ const Value t108440 = a2_48611; ({ const Value t108441[] = {get(S37_48609, NM(0), SITE(73073)), get(S37_48609, NM(74), SITE(73074)), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108440, NM(886), SITE(73075), t108441, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108442 = a2_48611; ({ const Value t108443[] = {TX(900), Value(3.0)}; invoke(t108442, NM(890), SITE(73076), t108443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108444 = a2_48611; ({ const Value t108445[] = {TX(900), Value(3.0), made(SHAPE(171), {Value((-num(get(a2_48611, NM(85), SITE(73077)))))})}; invoke(t108444, NM(890), SITE(73078), t108445, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108446 = a2_48611; ({ const Value t108447[] = {Value((equal(s2_48610, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(0.8)})}; invoke(t108446, NM(892), SITE(73079), t108447, uint32_t(2)); }); })});
co_return undefined;
}
Value w7568(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7568(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// courier 34740
Value w7758(const Call& c) { Globals& G = *now_; (void)c;     Value K_49258 = c[0]; Value a2_49259 = c[1]; Value x_49260 = c[2]; Value y_49261 = c[3]; Value m3_49262 = c[4]; Value t_49263 = c[5]; Value line8_49264 = c[6]; 
Value P14_49265 = ({ const Value t110297[] = {K_49258, a2_49259, x_49260, y_49261, m3_49262, line8_49264}; call(G.pen2_997, undefined, t110297, uint32_t(6)); });
(void)({ const Value t110298 = P14_49265; ({ const Value t110299[] = {Value(0.0), Value(0.02), Value(0.5), Value(0.05), TX(6274)}; invoke(t110298, NM(208), SITE(74711), t110299, uint32_t(5)); }); });
for (Walk t110300(listed({Value((-0.3)), Value(0.0), Value(0.3)})); t110300.next();) { Value q2_49266 = t110300.now();
(void)({ const Value t110301[] = {P14_49265, t_49263, q2_49266, Value(0.12)}; call(G.wheel2_998, undefined, t110301, uint32_t(4)); });
}
(void)({ const Value t110302 = P14_49265; ({ const Value t110303[] = {listed({listed({Value((-0.42)), Value(0.18)}), listed({Value((-0.44)), Value(0.5)}), listed({Value((-0.36)), Value(0.62)}), listed({Value(0.34), Value(0.62)}), listed({Value(0.44), Value(0.46)}), listed({Value(0.42), Value(0.18)})}), ({ const Value t110304[] = {({ const Value t110305 = get(a2_49259, NM(121), SITE(74712)); truthy(t110305) ? t110305 : TX(6275); })}; call(t_49263, undefined, t110304, uint32_t(1)); })}; invoke(t110302, NM(242), SITE(74713), t110303, uint32_t(2)); }); });
(void)({ const Value t110306 = P14_49265; ({ const Value t110307[] = {listed({listed({Value(0.2), Value(0.3)}), listed({Value(0.2), Value(0.52)}), listed({Value(0.33), Value(0.52)}), listed({Value(0.41), Value(0.42)}), listed({Value(0.41), Value(0.3)})}), ({ const Value t110308[] = {TX(6276)}; call(t_49263, undefined, t110308, uint32_t(1)); })}; invoke(t110306, NM(242), SITE(74714), t110307, uint32_t(2)); }); });
(void)({ const Value t110309 = P14_49265; ({ const Value t110310[] = {listed({listed({Value((-0.36)), Value(0.4)}), listed({Value(0.12), Value(0.4)})}), ({ const Value t110311[] = {TX(6277)}; call(t_49263, undefined, t110311, uint32_t(1)); }), Value(0.05)}; invoke(t110309, NM(195), SITE(74715), t110310, uint32_t(3)); }); });
(void)({ const Value t110312 = P14_49265; ({ const Value t110313[] = {listed({listed({Value((-0.34)), Value(0.62)}), listed({Value((-0.34)), Value(1.16)})}), line8_49264, Value(0.014)}; invoke(t110312, NM(195), SITE(74716), t110313, uint32_t(3)); }); });
(void)({ const Value t110314 = P14_49265; ({ const Value t110315[] = {listed({listed({Value((-0.34)), Value(1.16)}), listed({Value((-0.12)), Value(1.09)}), listed({Value((-0.34)), Value(1.02)})}), ({ const Value t110316[] = {TX(1028)}; call(t_49263, undefined, t110316, uint32_t(1)); })}; invoke(t110314, NM(242), SITE(74717), t110315, uint32_t(2)); }); });
(void)({ const Value t110317 = P14_49265; ({ const Value t110318[] = {Value(0.4), Value(0.36), Value(0.03), TX(6278), Value(false)}; invoke(t110317, NM(207), SITE(74718), t110318, uint32_t(5)); }); });
return undefined;
}
// ice 35100
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_49742 = c[0]; Value a2_49743 = c[1]; Value x_49744 = c[2]; Value y_49745 = c[3]; Value m3_49746 = c[4]; 
return ({ const Value t110959 = ({ const Value t110958[] = {K_49742, a2_49743, x_49744, y_49745, m3_49746}; call(G.pen2_997, undefined, t110958, uint32_t(5)); }); ({ const Value t110960[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t110961 = K_49742; ({ const Value t110962[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t110961, NM(188), SITE(75031), t110962, uint32_t(2)); }); }), Value(false)}; invoke(t110959, NM(204), SITE(75032), t110960, uint32_t(6)); }); });
}
// come 35173
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49756 = c[0]; Value seen2_49757 = c[1]; 
Value R3_49758 = ({ Value t111059 = get(get(get(self, NM(32), SITE(75128)), NM(62), SITE(75129)), NM(365), SITE(75130)); element(t111059, element(({ const Value t111057 = get(self, NM(32), SITE(75131)); ({ const Value t111058[] = {get(st4_49756, NM(81), SITE(75132))}; invoke(t111057, NM(373), SITE(75133), t111058, uint32_t(1)); }); }), 0.0)); }); Value list4_49759 = ({ const Value t111062 = ({ const Value t111061 = ({ const Value t111060 = get(R3_49758, NM(465), SITE(75134)); truthy(t111060) ? t111060 : get(get(get(self, NM(32), SITE(75135)), NM(62), SITE(75136)), NM(465), SITE(75137)); }); truthy(t111061) ? t111061 : listed({listed({TX(5995), Value(1.0)})}); }); ({ const Value t111063[] = {Value(function(w7822, "", 1, {st4_49756, self}, 2))}; invoke(t111062, NM(4), SITE(75138), t111063, uint32_t(1)); }); });
if ((!truthy(lengthOf(list4_49759, SITE(75139))) || less(lengthOf(get(self, NM(156), SITE(75140)), SITE(75141)), Value(3.0), 1))) {
return undefined;
}
double a2_49760 = ({ Value t111067 = ({ const Value t111064 = self; invoke(t111064, NM(1274), SITE(75142), nullptr, uint32_t(0)); }); (num(t111067) * num(({ const Value t111065 = list4_49759; ({ const Value t111066[] = {Value(function(w7823, "", 2, {}, 2)), Value(0.0)}; invoke(t111065, NM(473), SITE(75143), t111066, uint32_t(2)); }); }))); }); Value k_49761 = element(element(list4_49759, 0.0), 0.0);
for (Walk t111068(list4_49759); t111068.next();) { Value r_49776 = t111068.now();
if (((a2_49760 = ({ double t111069 = a2_49760; (t111069 - num(element(r_49776, 1.0))); })) <= 0.0)) {
{
(void)(k_49761 = element(r_49776, 0.0));
break;
}
}
}
(void)({ const Value t111070 = get(self, NM(1276), SITE(75144)); ({ const Value t111071[] = {k_49761}; invoke(t111070, NM(5), SITE(75145), t111071, uint32_t(1)); }); });
if (({ Value t111074 = lengthOf(get(self, NM(1276), SITE(75146)), SITE(75147)); less(t111074, Value(Jmin(3.0, (num(lengthOf(({ const Value t111073 = ({ const Value t111072 = get(R3_49758, NM(465), SITE(75148)); truthy(t111072) ? t111072 : get(get(get(self, NM(32), SITE(75149)), NM(62), SITE(75150)), NM(465), SITE(75151)); }); truthy(t111073) ? t111073 : Value(array()); }), SITE(75152))) - 1.0))), 1); })) {
(void)({ const Value t111075 = get(self, NM(1276), SITE(75153)); invoke(t111075, NM(200), SITE(75154), nullptr, uint32_t(0)); });
}
Value K_49762 = ({ Value t111076 = G.KIND5_1001; element(t111076, k_49761); }); Value z_49763 = ({ Arr* t111077 = array(2); spread(t111077, get(K_49762, NM(74), SITE(75155))); t111077->push(({ const Value t111078 = self; invoke(t111078, NM(1274), SITE(75156), nullptr, uint32_t(0)); })); const Value t111077r = call(G.mix_26, undefined, t111077->a, uint32_t(t111077->n)); keep(t111077); t111077r; }); Value v_49764 = ({ Arr* t111079 = array(2); spread(t111079, get(K_49762, NM(141), SITE(75157))); t111079->push(({ const Value t111080 = self; invoke(t111080, NM(1274), SITE(75158), nullptr, uint32_t(0)); })); const Value t111079r = call(G.mix_26, undefined, t111079->a, uint32_t(t111079->n)); keep(t111079); t111079r; }); double n3_49765 = Jround(num(({ Arr* t111081 = array(2); spread(t111081, get(K_49762, NM(86), SITE(75159))); t111081->push(Value(Jpow(num(({ const Value t111082 = self; invoke(t111082, NM(1274), SITE(75160), nullptr, uint32_t(0)); })), 1.5))); const Value t111081r = call(G.mix_26, undefined, t111081->a, uint32_t(t111081->n)); keep(t111081); t111081r; }))); Value pad2_49766 = add(({ Value t111085 = ({ const Value t111083 = get(K_49762, NM(430), SITE(75161)); truthy(t111083) ? t111083 : Value(6.0); }); add(t111085, Value((truthy(({ const Value t111084 = get(K_49762, NM(789), SITE(75162)); truthy(t111084) ? t111084 : get(K_49762, NM(195), SITE(75163)); })) ? (n3_49765 * 2.4) : 0.0))); }), Value(8.0)); double dir_49767 = (less(({ const Value t111086 = self; invoke(t111086, NM(1274), SITE(75164), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double rel_49768 = ({ double t111089 = ({ double t111088 = (num(v_49764) * dir_49767); (t111088 - (num(({ const Value t111087 = get(st4_49756, NM(237), SITE(75165)); truthy(t111087) ? t111087 : Value(0.0); })) / 0.72)); }); (t111089 - num(get(st4_49756, NM(141), SITE(75166)))); }); double side7_49769 = ((std::fabs(rel_49768) < 2.0) ? (less(get(st4_49756, NM(141), SITE(75167)), Value(0.0), 3) ? 1.0 : (-1.0)) : ((rel_49768 < 0.0) ? 1.0 : (-1.0)));
Value g_49770 = made(SHAPE(1345), {k_49761, K_49762, z_49763, v_49764, Value(n3_49765), pad2_49766, Value(dir_49767), (truthy(seen2_49757) ? ({ Value t111092 = get(st4_49756, NM(81), SITE(75168)); add(t111092, Value((num(({ const Value t111090[] = {Value((-num(get(st4_49756, NM(37), SITE(75169))))), get(st4_49756, NM(264), SITE(75170)), Value((0.15 + (0.75 * num(({ const Value t111091 = self; invoke(t111091, NM(1274), SITE(75171), nullptr, uint32_t(0)); })))))}; call(G.mix_26, undefined, t111090, uint32_t(3)); })) * num(z_49763)))); }) : ({ Value t111093 = get(st4_49756, NM(81), SITE(75172)); add(t111093, ((side7_49769 > 0.0) ? add(Value((num(get(st4_49756, NM(264), SITE(75173))) * num(z_49763))), pad2_49766) : Value((((-num(get(st4_49756, NM(37), SITE(75174)))) * num(z_49763)) - num(pad2_49766))))); })), ({ Value t111096 = get(st4_49756, NM(575), SITE(75175)); add(t111096, Value((num(z_49763) * num(({ Arr* t111094 = array(2); spread(t111094, get(K_49762, NM(603), SITE(75176))); t111094->push(({ const Value t111095 = self; invoke(t111095, NM(1274), SITE(75177), nullptr, uint32_t(0)); })); const Value t111094r = call(G.mix_26, undefined, t111094->a, uint32_t(t111094->n)); keep(t111094); t111094r; }))))); }), Value(0.0), Value(0.0), Value((num(({ const Value t111097 = self; invoke(t111097, NM(1274), SITE(75178), nullptr, uint32_t(0)); })) * 6.0)), Value(({ double t111101 = (16.0 * num(({ const Value t111098 = get(K_49762, NM(959), SITE(75179)); truthy(t111098) ? t111098 : Value(1.0); }))); (t111101 * num(({ const Value t111099[] = {Value(0.8), Value(1.3), ({ const Value t111100 = self; invoke(t111100, NM(1274), SITE(75180), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111099, uint32_t(3)); }))); })), Value((less(({ const Value t111102 = self; invoke(t111102, NM(1274), SITE(75181), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value((num(({ const Value t111103 = self; invoke(t111103, NM(1274), SITE(75182), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(86), SITE(75183)), Value(((num(({ const Value t111104 = self; invoke(t111104, NM(1274), SITE(75184), nullptr, uint32_t(0)); })) - 0.4) * 0.3))});
double reach5_49771 = ((num(({ Value t111105 = get(st4_49756, NM(37), SITE(75185)); add(t111105, get(st4_49756, NM(264), SITE(75186))); })) * num(z_49763)) / Jmax(4.0, std::fabs(rel_49768)));
(void)({ const double t111108 = (reach5_49771 * num(({ const Value t111106[] = {Value(0.12), Value(0.4), ({ const Value t111107 = self; invoke(t111107, NM(1274), SITE(75187), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111106, uint32_t(3)); }))); set(g_49770, NM(404), Value(t111108), SITE(75188)); t111108; });
(void)({ const Value t111112 = ({ Value t111111 = get(g_49770, NM(404), SITE(75189)); add(t111111, ({ const Value t111109[] = {Value(14.0), Value(55.0), ({ const Value t111110 = self; invoke(t111110, NM(1274), SITE(75190), nullptr, uint32_t(0)); })}; call(G.mix_26, undefined, t111109, uint32_t(3)); })); }); set(g_49770, NM(892), t111112, SITE(75191)); t111112; });
(void)({ const Value t111113 = get(self, NM(156), SITE(75192)); ({ const Value t111114[] = {g_49770}; invoke(t111113, NM(5), SITE(75193), t111114, uint32_t(1)); }); });
if (truthy(get(K_49762, NM(1982), SITE(75194)))) {
(void)({ const Value t111115 = get(self, NM(1299), SITE(75195)); ({ const Value t111116[] = {made(SHAPE(331), {get(K_49762, NM(1982), SITE(75196)), z_49763, Value((side7_49769 * 0.8))})}; invoke(t111115, NM(5), SITE(75197), t111116, uint32_t(1)); }); });
}
return undefined;
}
// h4 36291
Value f7849(double e_49911, double i_49912, Value w_49908, Value n3_49906) { Globals& G = *now_; if (missing(i_49912)) i_49912 = 0.0; 
return ({ const Value t111673[] = {get(w_49908, NM(72), SITE(75595)), Value((1900.0 + e_49911)), n3_49906, Value(i_49912)}; call(G.hash_29, undefined, t111673, uint32_t(4)); });
}
// area5 43300
Value f8045(Value p_50753, Value f3_50754, Value o_50755, Value out7_50726) { Globals& G = *now_; if (missing(o_50755)) o_50755 = Value(object()); 
Value a2_50756 = Value(1000000000000.0); Value b_50757 = Value((-1000000000000.0));
for (Walk t113375(p_50753); t113375.next();) { Value q2_50758 = t113375.now();
{
(void)(a2_50756 = ({ const Value t113376[] = {a2_50756, element(q2_50758, 0.0)}; call(G.min9_1151, undefined, t113376, uint32_t(2)); }));
(void)(b_50757 = ({ const Value t113377[] = {b_50757, element(q2_50758, 0.0)}; call(G.max9_1152, undefined, t113377, uint32_t(2)); }));
}
}
(void)({ const Value t113378 = out7_50726; ({ const Value t113379[] = {({ Obj* t113380 = object(8); t113380->put(NM(93), TX(1577)); t113380->put(NM(571), p_50753); t113380->put(NM(154), (equal(Value(kindOf(f3_50754)), TX(1581)) ? listed({f3_50754, f3_50754, f3_50754}) : f3_50754)); t113380->put(NM(100), a2_50756); t113380->put(NM(169), b_50757); t113380->put(NM(182), Value(0.0)); t113380->put(NM(423), Value(0.0)); copyInto(t113380, o_50755); Value{t113380}; })}; invoke(t113378, NM(5), SITE(76792), t113379, uint32_t(1)); }); });
return undefined;
}
Value w8045(const Call& c) { (void)c; const Value out7_50726 = c.fn->held_()[0]; return Value(f8045(c[0], c[1], c[2], out7_50726)); }
// line8 43307
Value f8046(Value p_50759, Value wide3_50760, Value f3_50761, Value o_50762, Value out7_50726) { Globals& G = *now_; if (missing(o_50762)) o_50762 = Value(object()); 
if (less(lengthOf(p_50759, SITE(76793)), Value(1.0), 1)) {
{
Value a2_50763 = Value(1000000000000.0); Value b_50764 = Value((-1000000000000.0));
for (Walk t113381(p_50759); t113381.next();) { Value q2_50765 = t113381.now();
{
(void)(a2_50763 = ({ const Value t113382[] = {a2_50763, element(q2_50765, 0.0)}; call(G.min9_1151, undefined, t113382, uint32_t(2)); }));
(void)(b_50764 = ({ const Value t113383[] = {b_50764, element(q2_50765, 0.0)}; call(G.max9_1152, undefined, t113383, uint32_t(2)); }));
}
}
(void)({ const Value t113384 = out7_50726; ({ const Value t113385[] = {({ Obj* t113386 = object(8); t113386->put(NM(93), TX(494)); t113386->put(NM(571), p_50759); t113386->put(NM(32), wide3_50760); t113386->put(NM(154), (equal(Value(kindOf(f3_50761)), TX(1581)) ? listed({f3_50761, f3_50761, f3_50761}) : f3_50761)); t113386->put(NM(100), a2_50763); t113386->put(NM(169), b_50764); t113386->put(NM(442), Value(0.0)); copyInto(t113386, o_50762); Value{t113386}; })}; invoke(t113384, NM(5), SITE(76794), t113385, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8046(const Call& c) { (void)c; const Value out7_50726 = c.fn->held_()[0]; return Value(f8046(c[0], c[1], c[2], c[3], out7_50726)); }
// band 43608
Value w8101(const Call& c) { (void)c;     Value K_51060 = c[0]; Value R3_51061 = c[1]; Value za_51062 = c[2]; Value zb_51063 = c[3]; Value a2_51064 = c[4]; Value b_51065 = c[5]; 
const Value t113901 = K_51060; needObject(t113901); Value c2_51066 = get(t113901, NM(99), SITE(76927)); Value PX_51067 = get(t113901, NM(260), SITE(76928)); Value PY_51068 = get(t113901, NM(261), SITE(76929)); Value world_51069 = get(t113901, NM(90), SITE(76930)); Value XS_51070 = ({ const Value t113902 = K_51060; ({ const Value t113903[] = {a2_51064, b_51065, get(R3_51061, NM(1118), SITE(76931))}; invoke(t113902, NM(339), SITE(76932), t113903, uint32_t(3)); }); }); double n3_51071 = (num(lengthOf(XS_51070, SITE(76933))) - 1.0);
(void)({ const Value t113904 = c2_51066; invoke(t113904, NM(132), SITE(76934), nullptr, uint32_t(0)); });
{ double k_51075 = 0.0;
for (; (k_51075 <= n3_51071); (k_51075 = (k_51075 + 1.0))) {
{
Value X_51076 = element(XS_51070, k_51075); Value z_51077 = f8102(za_51062, X_51076);
(void)({ const Value t113906 = c2_51066; ({ const Value t113907[] = {({ const Value t113908[] = {X_51076, z_51077}; call(PX_51067, undefined, t113908, uint32_t(2)); }), ({ const Value t113909[] = {({ const Value t113910 = world_51069; ({ const Value t113911[] = {X_51076}; invoke(t113910, NM(338), SITE(76935), t113911, uint32_t(1)); }); }), z_51077}; call(PY_51068, undefined, t113909, uint32_t(2)); })}; invoke(t113906, NM(138), SITE(76936), t113907, uint32_t(2)); }); });
}
} }
{ double k_51078 = n3_51071;
for (; (k_51078 >= 0.0); (k_51078 = (k_51078 - 1.0))) {
{
Value X_51079 = element(XS_51070, k_51078); Value z_51080 = f8102(zb_51063, X_51079);
(void)({ const Value t113913 = c2_51066; ({ const Value t113914[] = {({ const Value t113915[] = {X_51079, z_51080}; call(PX_51067, undefined, t113915, uint32_t(2)); }), ({ const Value t113916[] = {({ const Value t113917 = world_51069; ({ const Value t113918[] = {X_51079}; invoke(t113917, NM(338), SITE(76937), t113918, uint32_t(1)); }); }), z_51080}; call(PY_51068, undefined, t113916, uint32_t(2)); })}; invoke(t113913, NM(138), SITE(76938), t113914, uint32_t(2)); }); });
}
} }
(void)({ const Value t113919 = c2_51066; invoke(t113919, NM(137), SITE(76939), nullptr, uint32_t(0)); });
return undefined;
}
// tow 44473
Value w8129(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51259 = c[0]; Value seed2_51260 = c[1]; Value r_51261 = c[2]; 
Value l_51262 = Value(array()); double foot7_51263 = 0.06; Value look7_51264 = call(r_51261, undefined, nullptr, uint32_t(0)); bool slim2_51265 = less(look7_51264, Value(0.3), 0); bool fat_51266 = less(look7_51264, Value(0.68), 1); Value big3_51267 = ({ const Value t114151[] = {Value(0.68), Value(0.88)}; call(r_51261, undefined, t114151, uint32_t(2)); }); double x_51268 = (num(W6_51259) * num(({ const Value t114152[] = {Value(0.42), Value(0.58)}; call(r_51261, undefined, t114152, uint32_t(2)); })));
(void)({ const Value t114153[] = {l_51262, r_51261, Value((num(W6_51259) * num(({ const Value t114154[] = {Value(0.05), Value(0.14)}; call(r_51261, undefined, t114154, uint32_t(2)); })))), Value((num(W6_51259) * num(({ const Value t114155[] = {Value(0.84), Value(0.95)}; call(r_51261, undefined, t114155, uint32_t(2)); })))), Value(foot7_51263), ({ const Value t114156[] = {Value(0.07), Value(0.13)}; call(r_51261, undefined, t114156, uint32_t(2)); }), Value(std::ceil((num(W6_51259) * 10.0)))}; call(G.bank2_1206, undefined, t114153, uint32_t(7)); });
(void)({ double t114161 = (num(W6_51259) * num((slim2_51265 ? ({ const Value t114157[] = {Value(0.15), Value(0.19)}; call(r_51261, undefined, t114157, uint32_t(2)); }) : (fat_51266 ? ({ const Value t114158[] = {Value(0.27), Value(0.33)}; call(r_51261, undefined, t114158, uint32_t(2)); }) : ({ const Value t114159[] = {Value(0.2), Value(0.26)}; call(r_51261, undefined, t114159, uint32_t(2)); }))))); double t114162 = (slim2_51265 ? 2.0 : (fat_51266 ? (4.0 + double(i32((num(call(r_51261, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1771(l_51262, r_51261, x_51268, foot7_51263, big3_51267, t114161, t114162, ({ const Value t114160[] = {Value((-0.22)), Value(0.03)}; call(r_51261, undefined, t114160, uint32_t(2)); }), W6_51259, MISSING); });
return listed({l_51262, made(SHAPE(1390), {Value(3.0), Value(7.0), Value(foot7_51263), Value(1.0)}), made(SHAPE(1391), {Value(foot7_51263), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 47048
Value w8289(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_52256 = c.fn->held_()[0]; const Value here3_52257 = c.fn->held_()[1]; const Value L2_52258 = c.fn->held_()[2]; const Value st4_52264 = c.fn->held_()[3]; const Value P14_52261 = c.fn->held_()[4]; const Value h4_52263 = c.fn->held_()[5];   
(void)({ const Value t116796 = c2_52256; invoke(t116796, NM(132), SITE(78890), nullptr, uint32_t(0)); });
(void)({ const Value t116797 = c2_52256; ({ const Value t116798[] = {Value(0.0), Value(0.7)}; invoke(t116797, NM(139), SITE(78891), t116798, uint32_t(2)); }); });
(void)({ const Value t116799 = c2_52256; ({ const Value t116800[] = {Value(0.0), Value(2.3)}; invoke(t116799, NM(138), SITE(78892), t116800, uint32_t(2)); }); });
(void)({ const Value t116801 = c2_52256; invoke(t116801, NM(136), SITE(78893), nullptr, uint32_t(0)); });
{
double F6_52296 = ({ Value t116805 = ({ const Value t116802[] = {get(here3_52257, NM(463), SITE(78894)), Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t116802, uint32_t(3)); }); Value t116806 = ({ const Value t116803[] = {get(L2_52258, NM(179), SITE(78895)), Value(0.4), Value(0.7)}; call(G.ease_28, undefined, t116803, uint32_t(3)); }); Jmax(Jmax(num(t116805), num(t116806)), num(({ const Value t116804[] = {st4_52264, Value(0.08), Value(0.18)}; call(G.ease_28, undefined, t116804, uint32_t(3)); }))); });
(void)({ const Value t116807 = c2_52256; ({ const Value t116808[] = {Value(0.0), Value((1.9 - (0.45 * F6_52296)))}; invoke(t116807, NM(153), SITE(78896), t116808, uint32_t(2)); }); });
(void)({ const Value t116809[] = {c2_52256, ({ const Value t116810[] = {Value(1.2), Value(0.15), Value(F6_52296)}; call(G.mix_26, undefined, t116810, uint32_t(3)); }), ({ const Value t116811[] = {Value(0.5), Value(1.05), Value(F6_52296)}; call(G.mix_26, undefined, t116811, uint32_t(3)); })}; call(G.awning_1291, undefined, t116809, uint32_t(3)); });
(void)({ const Value t116814 = ({ const Value t116812[] = {(less(({ const Value t116813[] = {Value(4.0)}; call(h4_52263, undefined, t116813, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_52261, undefined, t116812, uint32_t(1)); }); set(c2_52256, NM(49), t116814, SITE(78897)); t116814; });
(void)({ const Value t116815 = c2_52256; invoke(t116815, NM(134), SITE(78898), nullptr, uint32_t(0)); });
(void)({ const Value t116816 = c2_52256; invoke(t116816, NM(136), SITE(78899), nullptr, uint32_t(0)); });
}
return undefined;
}
// lin1 48412
Value w8395(const Call& c) { (void)c;     Value v_53393 = c[0]; 
return Value((less((v_53393 = Value((num(v_53393) / 255.0))), Value(0.04045), 2) ? (num(v_53393) / 12.92) : Jpow((num(add(v_53393, Value(0.055))) / 1.055), 2.4)));
}
// woodbridge 54097
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value K_54156 = c[0]; Value i_54157 = c[1]; Value T4_54158 = c[2]; 
Value R3_54159 = ({ const Value t120665[] = {K_54156}; call(G.river3_1442, undefined, t120665, uint32_t(1)); });
if (!truthy(R3_54159)) {
return undefined;
}
double z_54160 = 128.0;
if ((less(({ const Value t120666[] = {get(K_54156, NM(90), SITE(81715)), Value((num(get(i_54157, NM(81), SITE(81716))) - 80.0))}; call(G.far2_345, undefined, t120666, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t120667[] = {get(K_54156, NM(90), SITE(81717)), add(get(i_54157, NM(81), SITE(81718)), Value(80.0))}; call(G.far2_345, undefined, t120667, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_54161 = ({ Value t120668 = get(K_54156, NM(154), SITE(81719)); (num(t120668) / num(add(Value(z_54160), get(K_54156, NM(249), SITE(81720))))); }); Value P14_54162 = ({ const Value t120669[] = {K_54156, ({ Obj* t120670 = object(4); copyInto(t120670, T4_54158); t120670->put(NM(76), ({ const Value t120671 = K_54156; ({ const Value t120672[] = {get(i_54157, NM(81), SITE(81721)), Value(z_54160)}; invoke(t120671, NM(260), SITE(81722), t120672, uint32_t(2)); }); })); t120670->put(NM(33), ({ const Value t120673 = K_54156; ({ const Value t120674[] = {get(R3_54159, NM(395), SITE(81723)), Value(z_54160)}; invoke(t120673, NM(261), SITE(81724), t120674, uint32_t(2)); }); })); t120670->put(NM(191), Value(m3_54161)); Value{t120670}; }), made(SHAPE(171), {Value((less(({ const Value t120675 = T4_54158; ({ const Value t120676[] = {Value(1.0)}; invoke(t120675, NM(97), SITE(81725), t120676, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120669, uint32_t(3)); }); Value wood4_54163 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_54164 = 92.0;
Value st4_54165 = Value(array());
{ double e_54166 = 0.0;
for (; (e_54166 <= 16.0); (e_54166 = (e_54166 + 1.0))) {
{
double a2_54167 = ((-l_54164) + (((e_54166 * 2.0) * l_54164) / 16.0));
(void)({ const Value t120678 = st4_54165; ({ const Value t120679[] = {listed({listed({Value(a2_54167), Value((-1.0))}), listed({Value(a2_54167), Value(2.6)})}), listed({listed({Value((a2_54167 + 1.2)), Value((-1.0))}), listed({Value((a2_54167 + 1.2)), Value(2.6)})})}; invoke(t120678, NM(5), SITE(81726), t120679, uint32_t(2)); }); });
}
} }
(void)({ const Value t120680 = P14_54162; ({ const Value t120681[] = {st4_54165, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_54161)))}; invoke(t120680, NM(205), SITE(81727), t120681, uint32_t(3)); }); });
for (Walk t120682(listed({Value((-1.0)), Value(1.0)})); t120682.next();) { Value d_54168 = t120682.now();
{
(void)({ const Value t120683 = P14_54162; ({ const Value t120684[] = {listed({listed({Value((num(d_54168) * (l_54164 - 2.0))), Value((-1.0))}), listed({Value((num(d_54168) * (l_54164 - 2.0))), Value(2.4)}), listed({Value((num(d_54168) * (l_54164 + 22.0))), Value(1.6)}), listed({Value((num(d_54168) * (l_54164 + 30.0))), Value((-1.0))})}), G.STONE2_1445}; invoke(t120683, NM(203), SITE(81728), t120684, uint32_t(2)); }); });
(void)({ const Value t120685 = P14_54162; ({ const Value t120686[] = {Value((num(d_54168) * (l_54164 + 9.0))), Value(1.8), Value(12.0), TX(70), add(Value(2.0), d_54168)}; invoke(t120685, NM(221), SITE(81729), t120686, uint32_t(5)); }); });
(void)({ const Value t120687 = P14_54162; ({ const Value t120688[] = {Value((num(d_54168) * (l_54164 + 18.0))), Value(1.4), Value(9.0), TX(70), Value(4.0)}; invoke(t120687, NM(221), SITE(81730), t120688, uint32_t(5)); }); });
}
}
(void)({ const Value t120689 = P14_54162; ({ const Value t120690[] = {Value((-l_54164)), Value(2.5), Value((2.0 * l_54164)), Value(1.3), wood4_54163}; invoke(t120689, NM(204), SITE(81731), t120690, uint32_t(5)); }); });
(void)({ const Value t120691 = P14_54162; ({ const Value t120692[] = {Value((-l_54164)), Value(3.8), Value((2.0 * l_54164)), Value(1.5), ({ const Value t120693 = K_54156; ({ const Value t120694[] = {({ const Value t120695 = K_54156; ({ const Value t120696[] = {({ const Value t120697 = get(K_54156, NM(190), SITE(81732)); ({ const Value t120698[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t120697, NM(229), SITE(81733), t120698, uint32_t(1)); }); }), G.WARM3_262, Value((0.45 * num(({ const Value t120699 = get(K_54156, NM(190), SITE(81734)); ({ const Value t120700[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t120699, NM(171), SITE(81735), t120700, uint32_t(4)); }); }))))}; invoke(t120695, NM(189), SITE(81736), t120696, uint32_t(3)); }); })}; invoke(t120693, NM(188), SITE(81737), t120694, uint32_t(1)); }); }), Value(false)}; invoke(t120691, NM(204), SITE(81738), t120692, uint32_t(6)); }); });
(void)({ const Value t120701 = P14_54162; ({ const Value t120702[] = {({ const Value t120703 = global(NM(126), SITE(81739)); ({ const Value t120704[] = {made(SHAPE(9), {Value(47.0)}), Value(function(w8532, "", 2, {Value(l_54164)}, 2))}; invoke(t120703, NM(127), SITE(81740), t120704, uint32_t(2)); }); }), wood4_54163, Value(1.0)}; invoke(t120701, NM(205), SITE(81741), t120702, uint32_t(3)); }); });
(void)({ const Value t120705 = P14_54162; ({ const Value t120706[] = {listed({listed({Value(((-l_54164) - 1.0)), Value(5.1)}), listed({Value(((-l_54164) + 0.6)), Value(7.9)}), listed({Value((l_54164 - 0.6)), Value(7.9)}), listed({Value((l_54164 + 1.0)), Value(5.1)})}), ({ const Value t120707 = P14_54162; ({ const Value t120708[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120707, NM(209), SITE(81742), t120708, uint32_t(1)); }); })}; invoke(t120705, NM(203), SITE(81743), t120706, uint32_t(2)); }); });
if ((less(get(K_54156, NM(300), SITE(81744)), Value(0.3), 0) && less(get(K_54156, NM(240), SITE(81745)), Value(0.5), 0))) {
{ double e_54171 = 0.0;
for (; (e_54171 < 46.0); (e_54171 = (e_54171 + 1.0))) {
(void)({ const Value t120710 = P14_54162; ({ const Value t120711[] = {Value((((-l_54164) + 1.0) + (e_54171 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t120712 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t120712, double(i32(e_54171) & i32(1.0))); }), Value(false)}; invoke(t120710, NM(204), SITE(81746), t120711, uint32_t(6)); }); });
} }
}
(void)({ const Value t120713 = P14_54162; ({ const Value t120714[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t120713, NM(215), SITE(81747), t120714, uint32_t(5)); }); });
(void)({ const Value t120715 = P14_54162; ({ const Value t120716[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t120717 = P14_54162; ({ const Value t120718[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t120717, NM(209), SITE(81748), t120718, uint32_t(1)); }); })}; invoke(t120715, NM(203), SITE(81749), t120716, uint32_t(2)); }); });
(void)({ const Value t120719 = P14_54162; ({ const Value t120720[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_54157, NM(72), SITE(81750))}; invoke(t120719, NM(214), SITE(81751), t120720, uint32_t(9)); }); });
(void)({ const Value t120721 = P14_54162; ({ const Value t120722[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t120721, NM(212), SITE(81752), t120722, uint32_t(3)); }); });
{ double e_54172 = 0.0;
for (; (e_54172 < 5.0); (e_54172 = (e_54172 + 1.0))) {
{
double a2_54173 = ({ double t120725 = ((-70.0) + (e_54172 * 8.0)); (t120725 + (2.0 * std::sin(({ double t120724 = (num(get(K_54156, NM(94), SITE(81753))) * 0.2); (t120724 + e_54172); })))); });
(void)({ const Value t120726 = P14_54162; ({ const Value t120727[] = {listed({listed({Value(a2_54173), Value(0.0)}), listed({Value((a2_54173 + 0.3)), Value(0.5)}), listed({Value((a2_54173 + 1.0)), Value(0.45)}), listed({Value((a2_54173 + 1.1)), Value(1.1)}), listed({Value((a2_54173 + 1.4)), Value(0.9)}), listed({Value((a2_54173 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t120726, NM(203), SITE(81754), t120727, uint32_t(3)); }); });
}
} }
(void)({ const Value t120728[] = {K_54156, P14_54162, Value((-l_54164)), Value(l_54164), Value(3.0)}; call(G.mirror_273, undefined, t120728, uint32_t(5)); });
return undefined;
}
// liftstation 54477
Value w8558(const Call& c) { Globals& G = *now_; (void)c;     Value K_54407 = c[0]; Value i_54408 = c[1]; Value T4_54409 = c[2]; 
double dir_54410 = (less(({ const Value t121382 = T4_54409; ({ const Value t121383[] = {Value(1.0)}; invoke(t121382, NM(97), SITE(82124), t121383, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_54411 = f89(K_54407, T4_54409, made(SHAPE(1144), {Value(1.0), Value(dir_54410)})); const Value t121384 = K_54407; needObject(t121384); Value c2_54412 = get(t121384, NM(99), SITE(82125)); Value css11_54413 = get(t121384, NM(188), SITE(82126));
Value s0_54414 = ({ Value t121389 = get(i_54408, NM(81), SITE(82127)); add(t121389, Value(({ double t121388 = ({ Value t121387 = get(T4_54409, NM(76), SITE(82128)); (num(t121387) - num(({ const Value t121385 = K_54407; ({ const Value t121386[] = {get(i_54408, NM(81), SITE(82129)), get(i_54408, NM(74), SITE(82130))}; invoke(t121385, NM(260), SITE(82131), t121386, uint32_t(2)); }); }))); }); (t121388 / num(get(T4_54409, NM(191), SITE(82132)))); }))); }); double z1_54415 = Jmax(1200.0, (num(get(i_54408, NM(74), SITE(82133))) * 5.0)); double N8_54417 = 8.0; Value M6_54418 = ({ const Value t121390 = global(NM(126), SITE(82134)); ({ const Value t121391[] = {made(SHAPE(9), {Value((N8_54417 + 1.0))}), Value(function(w8560, "", 2, {Value(N8_54417), i_54408, Value(z1_54415), K_54407, s0_54414, Value(dir_54410)}, 2))}; invoke(t121390, NM(127), SITE(82135), t121391, uint32_t(2)); }); });
double top2_54419 = 1000000000.0;
for (Walk t121392(M6_54418); t121392.next();) { Value q2_54428 = t121392.now();
{
(void)(top2_54419 = ({ double t121393 = top2_54419; Jmin(t121393, num(get(q2_54428, NM(33), SITE(82136)))); }));
(void)({ const double t121394 = top2_54419; set(q2_54428, NM(161), Value(t121394), SITE(82137)); t121394; });
(void)({ const double t121395 = (equal(q2_54428, element(M6_54418, 0.0)) ? 9.8 : 13.0); set(q2_54428, NM(155), Value(t121395), SITE(82138)); t121395; });
(void)({ const double t121396 = (equal(q2_54428, element(M6_54418, 0.0)) ? 1.4 : 2.6); set(q2_54428, NM(32), Value(t121396), SITE(82139)); t121396; });
}
}

{
Value q2_54436 = element(M6_54418, N8_54417); double w_54437 = (9.0 * num(get(q2_54436, NM(191), SITE(82140)))); double h4_54438 = (5.0 * num(get(q2_54436, NM(191), SITE(82141))));
(void)({ const Value t121399 = ({ const Value t121397 = T4_54409; ({ const Value t121398[] = {listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t121397, NM(197), SITE(82142), t121398, uint32_t(1)); }); }); set(c2_54412, NM(49), t121399, SITE(82143)); t121399; });
(void)({ const Value t121400 = c2_54412; ({ const Value t121401[] = {Value((num(get(q2_54436, NM(0), SITE(82144))) - w_54437)), Value((num(get(q2_54436, NM(161), SITE(82145))) - h4_54438)), Value((2.0 * w_54437)), Value(h4_54438)}; invoke(t121400, NM(235), SITE(82146), t121401, uint32_t(4)); }); });
(void)({ const Value t121404 = ({ const Value t121402 = T4_54409; ({ const Value t121403[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t121402, NM(197), SITE(82147), t121403, uint32_t(1)); }); }); set(c2_54412, NM(49), t121404, SITE(82148)); t121404; });
(void)({ const Value t121405 = c2_54412; ({ const Value t121406[] = {Value((num(get(q2_54436, NM(0), SITE(82149))) - (w_54437 * 1.1))), Value((num(get(q2_54436, NM(161), SITE(82150))) - (h4_54438 * 1.5))), Value((2.2 * w_54437)), Value((h4_54438 * 0.55))}; invoke(t121405, NM(235), SITE(82151), t121406, uint32_t(4)); }); });
}
{ double e_54439 = (N8_54417 - 1.0);
for (; (e_54439 >= 0.0); (e_54439 = (e_54439 - 1.0))) {
{
Value q2_54440 = element(M6_54418, (e_54439 + 1.0));
if (((e_54439 + 1.0) < N8_54417)) {
{
(void)({ const Value t121408 = f8561(q2_54440, css11_54413, K_54407); set(c2_54412, NM(131), t121408, SITE(82152)); t121408; });
(void)({ const double t121409 = Jmax(0.8, (0.55 * num(get(q2_54440, NM(191), SITE(82153))))); set(c2_54412, NM(135), Value(t121409), SITE(82154)); t121409; });
(void)({ const Value t121410 = c2_54412; invoke(t121410, NM(132), SITE(82155), nullptr, uint32_t(0)); });
(void)({ const Value t121411 = c2_54412; ({ const Value t121412[] = {get(q2_54440, NM(0), SITE(82156)), get(q2_54440, NM(161), SITE(82157))}; invoke(t121411, NM(139), SITE(82158), t121412, uint32_t(2)); }); });
(void)({ const Value t121413 = c2_54412; ({ const Value t121414[] = {get(q2_54440, NM(0), SITE(82159)), Value(({ Value t121416 = get(q2_54440, NM(33), SITE(82160)); (num(t121416) - ({ Value t121415 = get(q2_54440, NM(155), SITE(82161)); (num(t121415) * num(get(q2_54440, NM(191), SITE(82162)))); })); }))}; invoke(t121413, NM(138), SITE(82163), t121414, uint32_t(2)); }); });
(void)({ const Value t121417 = c2_54412; ({ const Value t121418[] = {Value(({ Value t121420 = get(q2_54440, NM(0), SITE(82164)); (num(t121420) - ({ Value t121419 = get(q2_54440, NM(32), SITE(82165)); (num(t121419) * num(get(q2_54440, NM(191), SITE(82166)))); })); })), Value(({ Value t121422 = get(q2_54440, NM(33), SITE(82167)); (num(t121422) - ({ Value t121421 = get(q2_54440, NM(155), SITE(82168)); (num(t121421) * num(get(q2_54440, NM(191), SITE(82169)))); })); }))}; invoke(t121417, NM(139), SITE(82170), t121418, uint32_t(2)); }); });
(void)({ const Value t121423 = c2_54412; ({ const Value t121424[] = {({ Value t121426 = get(q2_54440, NM(0), SITE(82171)); add(t121426, Value(({ Value t121425 = get(q2_54440, NM(32), SITE(82172)); (num(t121425) * num(get(q2_54440, NM(191), SITE(82173)))); }))); }), Value(({ Value t121428 = get(q2_54440, NM(33), SITE(82174)); (num(t121428) - ({ Value t121427 = get(q2_54440, NM(155), SITE(82175)); (num(t121427) * num(get(q2_54440, NM(191), SITE(82176)))); })); }))}; invoke(t121423, NM(138), SITE(82177), t121424, uint32_t(2)); }); });
(void)({ const Value t121429 = c2_54412; invoke(t121429, NM(136), SITE(82178), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t121430 = f8561(element(M6_54418, e_54439), css11_54413, K_54407); set(c2_54412, NM(131), t121430, SITE(82179)); t121430; });
(void)({ const double t121431 = Jmax(0.6, (0.1 * num(get(element(M6_54418, e_54439), NM(191), SITE(82180))))); set(c2_54412, NM(135), Value(t121431), SITE(82181)); t121431; });
(void)({ const Value t121432 = c2_54412; invoke(t121432, NM(132), SITE(82182), nullptr, uint32_t(0)); });
for (Walk t121433(listed({Value((-1.0)), Value(1.0)})); t121433.next();) { Value o_54441 = t121433.now();
{ double g_54442 = 0.0;
for (; (g_54442 <= 8.0); (g_54442 = (g_54442 + 1.0))) {
(void)({ const Value t121435 = c2_54412; const Value t121436 = element(t121435, (truthy(g_54442) ? TX(87) : TX(88))); ({ Arr* t121437 = array(1); spread(t121437, ({ double t121438 = e_54439; f8562(t121438, (g_54442 / 8.0), o_54441, M6_54418); })); const Value t121437r = call(t121436, t121435, t121437->a, uint32_t(t121437->n)); keep(t121437); t121437r; }); });
} }
}
(void)({ const Value t121439 = c2_54412; invoke(t121439, NM(136), SITE(82183), nullptr, uint32_t(0)); });
if ((less(get(K_54407, NM(68), SITE(82184)), Value(8.0), 1) && less(get(K_54407, NM(68), SITE(82185)), Value(22.0), 0))) {
for (Walk t121440(listed({Value((-1.0)), Value(1.0)})); t121440.next();) { Value o_54443 = t121440.now();
{ double j_54444 = 1.0;
for (; (j_54444 >= 0.0); (j_54444 = (j_54444 - 1.0))) {
{
double v_54445 = Jmod((Jmod(({ double t121442 = ((num(o_54443) * num(get(K_54407, NM(94), SITE(82186)))) / 14.0); (t121442 + (j_54444 / 2.0)); }), 1.0) + 1.0), 1.0); const Value t121443 = listOf(f8562(e_54439, v_54445, o_54443, M6_54418)); Value x_54446 = element(t121443, 0.0); Value y_54447 = element(t121443, 1.0); Value m3_54448 = ({ const Value t121444[] = {get(element(M6_54418, e_54439), NM(191), SITE(82187)), get(element(M6_54418, (e_54439 + 1.0)), NM(191), SITE(82188)), Value(v_54445)}; call(G.mix_26, undefined, t121444, uint32_t(3)); });
if (less(m3_54448, Value(0.12), 0)) {
continue;
}
(void)({ const Value t121445 = get(P14_54411, NM(196), SITE(82189)); set(c2_54412, NM(131), t121445, SITE(82190)); t121445; });
(void)({ const double t121446 = Jmax(0.6, (0.1 * num(m3_54448))); set(c2_54412, NM(135), Value(t121446), SITE(82191)); t121446; });
(void)({ const Value t121447 = c2_54412; invoke(t121447, NM(132), SITE(82192), nullptr, uint32_t(0)); });
(void)({ const Value t121448 = c2_54412; ({ const Value t121449[] = {x_54446, y_54447}; invoke(t121448, NM(139), SITE(82193), t121449, uint32_t(2)); }); });
(void)({ const Value t121450 = c2_54412; ({ const Value t121451[] = {x_54446, add(y_54447, Value((1.5 * num(m3_54448))))}; invoke(t121450, NM(138), SITE(82194), t121451, uint32_t(2)); }); });
(void)({ const Value t121452 = c2_54412; invoke(t121452, NM(136), SITE(82195), nullptr, uint32_t(0)); });
(void)({ const Value t121455 = ({ const Value t121453 = T4_54409; ({ const Value t121454[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t121453, NM(197), SITE(82196), t121454, uint32_t(1)); }); }); set(c2_54412, NM(49), t121455, SITE(82197)); t121455; });
(void)({ const Value t121456 = c2_54412; ({ const Value t121457[] = {Value((num(x_54446) - (1.1 * num(m3_54448)))), add(y_54447, Value((1.5 * num(m3_54448)))), Value((2.2 * num(m3_54448))), Value((2.3 * num(m3_54448)))}; invoke(t121456, NM(235), SITE(82198), t121457, uint32_t(4)); }); });
(void)({ const Value t121465 = ({ const Value t121458[] = {({ const Value t121459 = K_54407; ({ const Value t121460[] = {({ const Value t121461 = get(K_54407, NM(190), SITE(82199)); ({ const Value t121462[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t121461, NM(229), SITE(82200), t121462, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t121463 = get(K_54407, NM(190), SITE(82201)); ({ const Value t121464[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t121463, NM(171), SITE(82202), t121464, uint32_t(4)); }); }))))}; invoke(t121459, NM(189), SITE(82203), t121460, uint32_t(3)); }); })}; call(css11_54413, undefined, t121458, uint32_t(1)); }); set(c2_54412, NM(49), t121465, SITE(82204)); t121465; });
(void)({ const Value t121466 = c2_54412; ({ const Value t121467[] = {Value((num(x_54446) - (0.9 * num(m3_54448)))), add(y_54447, Value((1.8 * num(m3_54448)))), Value((1.8 * num(m3_54448))), Value((0.9 * num(m3_54448)))}; invoke(t121466, NM(235), SITE(82205), t121467, uint32_t(4)); }); });
if (less(m3_54448, Value(1.2), 1)) {
{
(void)({ const Value t121468 = get(T4_54409, NM(195), SITE(82206)); set(c2_54412, NM(131), t121468, SITE(82207)); t121468; });
(void)({ const double t121469 = 0.7; set(c2_54412, NM(135), Value(t121469), SITE(82208)); t121469; });
(void)({ const Value t121470 = c2_54412; ({ const Value t121471[] = {Value((num(x_54446) - (1.1 * num(m3_54448)))), add(y_54447, Value((1.5 * num(m3_54448)))), Value((2.2 * num(m3_54448))), Value((2.3 * num(m3_54448)))}; invoke(t121470, NM(332), SITE(82209), t121471, uint32_t(4)); }); });
}
}
}
} }
}
}
}
} }
(void)({ const Value t121472 = P14_54411; ({ const Value t121473[] = {listed({listed({Value((-16.0)), Value((-0.4))}), listed({Value((-16.0)), Value(9.0)}), listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value((-0.4))})}), listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t121472, NM(203), SITE(82210), t121473, uint32_t(2)); }); });
(void)({ const Value t121474 = P14_54411; ({ const Value t121475[] = {listed({listed({Value(8.0), Value(13.0)}), listed({Value(16.0), Value(12.0)}), listed({Value(16.0), Value(4.0)}), listed({Value(8.0), Value(4.4)})}), ({ const Value t121476 = K_54407; ({ const Value t121477[] = {({ const Value t121478 = K_54407; ({ const Value t121479[] = {({ const Value t121480 = get(K_54407, NM(190), SITE(82211)); ({ const Value t121481[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t121480, NM(229), SITE(82212), t121481, uint32_t(1)); }); }), G.WARM3_262, Value((0.5 * num(({ const Value t121482 = get(K_54407, NM(190), SITE(82213)); ({ const Value t121483[] = {Value(0.4), Value(1.0), Value((-2.0)), Value(0.6)}; invoke(t121482, NM(171), SITE(82214), t121483, uint32_t(4)); }); }))))}; invoke(t121478, NM(189), SITE(82215), t121479, uint32_t(3)); }); })}; invoke(t121476, NM(188), SITE(82216), t121477, uint32_t(1)); }); })}; invoke(t121474, NM(203), SITE(82217), t121475, uint32_t(2)); }); });
(void)({ const Value t121484 = P14_54411; ({ const Value t121485[] = {Value((-14.0)), Value(1.0), Value(5.0), Value(1.0), Value(4.4), Value(0.0), Value(3.4), Value(5.0), get(i_54408, NM(72), SITE(82218)), made(SHAPE(405), {Value(1.0), Value(0.9)})}; invoke(t121484, NM(214), SITE(82219), t121485, uint32_t(10)); }); });
(void)({ const Value t121486 = P14_54411; ({ const Value t121487[] = {TX(6456), Value((-5.0)), Value(8.0), Value(1.6), listed({Value(180.0), Value(50.0), Value(44.0)})}; invoke(t121486, NM(60), SITE(82220), t121487, uint32_t(5)); }); });
return undefined;
}
// P14 54935
Value f8614(Value l_54694, Value f3_54695, Value c2_54668, Value x_54690, double d_54669, double m3_54692, Value y_54691, Value K_54666) { 
(void)({ const Value t122187 = c2_54668; invoke(t122187, NM(132), SITE(82669), nullptr, uint32_t(0)); });
(void)({ const Value t122188 = l_54694; ({ const Value t122189[] = {Value(function(w8615, "", 2, {c2_54668, x_54690, Value(d_54669), Value(m3_54692), y_54691}, 2))}; invoke(t122188, NM(12), SITE(82670), t122189, uint32_t(1)); }); });
(void)({ const Value t122190 = c2_54668; invoke(t122190, NM(137), SITE(82671), nullptr, uint32_t(0)); });
(void)({ const Value t122191 = f3_54695; set(c2_54668, NM(49), t122191, SITE(82672)); t122191; });
(void)({ const Value t122192 = c2_54668; invoke(t122192, NM(134), SITE(82673), nullptr, uint32_t(0)); });
(void)({ const Value t122193 = get(K_54666, NM(196), SITE(82674)); set(c2_54668, NM(131), t122193, SITE(82675)); t122193; });
(void)({ const double t122194 = ((m3_54692 > 2.5) ? 1.0 : 0.7); set(c2_54668, NM(135), Value(t122194), SITE(82676)); t122194; });
(void)({ const Value t122195 = c2_54668; invoke(t122195, NM(136), SITE(82677), nullptr, uint32_t(0)); });
return undefined;
}
// function 56657
Value w8803(const Call& c) { (void)c;   const Value f3_55471 = c.fn->held_()[0];  Value __55472 = c[0]; Value i_55473 = c[1]; 
return ({ const Value t123757[] = {add(i_55473, Value(1.0))}; call(f3_55471, undefined, t123757, uint32_t(1)); });
}
// saguaro 56757
Value w8819(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t123864[] = {Value(8.0), G.saguaro_1579}; call(G.set3_1574, undefined, t123864, uint32_t(2)); });
}
// function 57465
Value w8854(const Call& c) { (void)c;     Value a2_55783 = c[0]; 
return listed({listed({a2_55783, Value(0.0)}), listed({a2_55783, Value(2.6)})});
}
// share 58699
Value w8987(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56454 = c.fn->held_()[0]; const Value sd_56463 = c.fn->held_()[1]; const Value n3_56455 = c.fn->held_()[2]; const Value z_56456 = c.fn->held_()[3];  Value X_56472 = c[0]; 
return Value(({ Value t126438 = ({ const Value t126434 = ({ const Value t126433[] = {K_56454, TX(6737)}; call(G.share_1632, undefined, t126433, uint32_t(2)); }); ({ const Value t126435[] = {X_56472}; call(t126434, undefined, t126435, uint32_t(1)); }); }); (num(t126438) * num(({ const Value t126436[] = {({ const Value t126437[] = {sd_56463, add(Value(1757.0), n3_56455), Value((num(X_56472) / (num(z_56456) * 0.5)))}; call(G.noise_30, undefined, t126437, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t126436, uint32_t(3)); }))); }));
}
// dry2 59951
Value w9060(const Call& c) { Globals& G = *now_; (void)c;     Value e_56675 = c[0]; 
return ({ const Value t126737 = ({ const Value t126736[] = {e_56675}; call(G.day5_1700, undefined, t126736, uint32_t(1)); }); !truthy(t126737) ? t126737 : Value(less(get(get(e_56675, NM(91), SITE(85481)), NM(69), SITE(85482)), Value(0.1), 0)); });
}
// broad 60141
Value w9068(const Call& c) { (void)c;     Value h4_56699 = c[0]; Value t126756 = c[1]; if (t126756.undef()) t126756 = Value(0.2); Value beam2_56700 = t126756; 
return Value(((less(h4_56699, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_56700), std::fabs(num(h4_56699)))));
}
// rockpile 60352
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value K_56882 = c[0]; Value i_56883 = c[1]; Value T4_56884 = c[2]; 
Value P14_56885 = ({ const Value t127133[] = {K_56882, T4_56884, made(SHAPE(1143), {Value(Jmax(1.0, ((1.5 / num(get(T4_56884, NM(191), SITE(85708)))) * 0.7)))})}; call(G.kit3_1717, undefined, t127133, uint32_t(3)); }); Value s2_56886 = get(i_56883, NM(72), SITE(85709)); Value l_56887 = Value(array());
{ double e_56888 = 0.0;
for (; (e_56888 < 15.0); (e_56888 = (e_56888 + 1.0))) {
{
double u_56889 = ((num(({ const Value t127135[] = {s2_56886, Value(e_56888)}; call(G.hash_29, undefined, t127135, uint32_t(2)); })) * 2.0) - 1.0); double v_56890 = Jpow(num(({ const Value t127136[] = {s2_56886, Value(e_56888), Value(1.0)}; call(G.hash_29, undefined, t127136, uint32_t(3)); })), 1.3); double w_56891 = (4.0 + (6.0 * num(({ const Value t127137[] = {s2_56886, Value(e_56888), Value(2.0)}; call(G.hash_29, undefined, t127137, uint32_t(3)); }))));
(void)({ const Value t127138 = l_56887; ({ const Value t127139[] = {listed({Value(((u_56889 * 20.0) * (1.0 - (0.5 * v_56890)))), Value((((v_56890 * 12.0) * (1.0 - (0.5 * std::fabs(u_56889)))) - 1.4)), Value(w_56891), Value((w_56891 * (0.6 + (0.35 * num(({ const Value t127140[] = {s2_56886, Value(e_56888), Value(3.0)}; call(G.hash_29, undefined, t127140, uint32_t(3)); })))))), Value(e_56888)})}; invoke(t127138, NM(5), SITE(85710), t127139, uint32_t(1)); }); });
}
} }
(void)({ const Value t127141 = l_56887; ({ const Value t127142[] = {listed({Value((-13.0)), Value((-1.6)), Value(9.0), Value(6.4), Value(40.0)}), listed({Value((-3.0)), Value((-1.6)), Value(11.0), Value(7.0), Value(41.0)}), listed({Value(8.0), Value((-1.6)), Value(10.0), Value(6.0), Value(42.0)}), listed({Value(16.0), Value((-1.4)), Value(7.0), Value(4.4), Value(43.0)}), listed({Value(1.0), Value(9.0), Value(6.0), Value(6.4), Value(44.0)})}; invoke(t127141, NM(5), SITE(85711), t127142, uint32_t(5)); }); });
(void)({ const Value t127143 = l_56887; ({ const Value t127144[] = {Value(function(w9101, "", 2, {}, 2))}; invoke(t127143, NM(21), SITE(85712), t127144, uint32_t(1)); }); });
for (Walk t127145(l_56887); t127145.next();) { const Value t127146 = listOf(t127145.now()); Value a2_56894 = element(t127146, 0.0); Value b_56895 = element(t127146, 1.0); Value w_56896 = element(t127146, 2.0); Value h4_56897 = element(t127146, 3.0); Value e_56898 = element(t127146, 4.0);
(void)({ const Value t127147[] = {K_56882, P14_56885, a2_56894, b_56895, w_56896, h4_56897, add(s2_56886, Value((num(e_56898) * 11.0))), ({ Value t127148 = listed({listed({Value(206.0), Value(170.0), Value(138.0)}), listed({Value(194.0), Value(158.0), Value(128.0)}), listed({Value(214.0), Value(180.0), Value(150.0)})}); element(t127148, Jmod(num(e_56898), 3.0)); })}; call(G.block2_1728, undefined, t127147, uint32_t(8)); });
}
return undefined;
}
// sailcart 61753
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value K_57783 = c[0]; Value q2_57784 = c[1]; Value T4_57785 = c[2]; 
Value g_57786 = ({ const Value t129637[] = {K_57783, Value(240.0), Value((9.0 + (num(({ const Value t129638 = get(get(K_57783, NM(91), SITE(87255)), NM(285), SITE(87256)); truthy(t129638) ? t129638 : Value(3.0); })) * 0.6))), Value((num(({ const Value t129639 = T4_57785; ({ const Value t129640[] = {Value(1.0)}; invoke(t129639, NM(97), SITE(87257), t129640, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t129637, uint32_t(4)); }); const Value t129644 = listOf(({ const Value t129641 = T4_57785; ({ const Value t129642[] = {({ Value t129643 = get(q2_57784, NM(81), SITE(87258)); add(t129643, get(g_57786, NM(0), SITE(87259))); })}; invoke(t129641, NM(6), SITE(87260), t129642, uint32_t(1)); }); })); Value x_57787 = element(t129644, 0.0); Value y_57788 = element(t129644, 1.0); Value P14_57789 = ({ Value t129647 = ({ Obj* t129645 = object(3); copyInto(t129645, T4_57785); t129645->put(NM(0), x_57787); t129645->put(NM(33), y_57788); Value{t129645}; }); f89(K_57783, t129647, made(SHAPE(171), {({ const Value t129646 = get(g_57786, NM(85), SITE(87261)); truthy(t129646) ? t129646 : Value(1.0); })})); });
(void)({ const Value t129648 = T4_57785; ({ const Value t129649[] = {x_57787, y_57788, Value(1.8)}; invoke(t129648, NM(281), SITE(87262), t129649, uint32_t(3)); }); });
(void)({ const Value t129650 = P14_57789; ({ const Value t129651[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_57789, NM(196), SITE(87263)), Value(1.3)}; invoke(t129650, NM(205), SITE(87264), t129651, uint32_t(3)); }); });
(void)({ const Value t129652 = P14_57789; ({ const Value t129653[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t129654 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t129654, Jmod(std::fabs(num(get(q2_57784, NM(78), SITE(87265)))), 3.0)); })}; invoke(t129652, NM(203), SITE(87266), t129653, uint32_t(2)); }); });
(void)({ const Value t129655 = P14_57789; ({ const Value t129656[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129655, NM(207), SITE(87267), t129656, uint32_t(4)); }); });
(void)({ const Value t129657 = P14_57789; ({ const Value t129658[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t129657, NM(207), SITE(87268), t129658, uint32_t(4)); }); });
(void)({ const Value t129659 = K_57783; ({ const Value t129660[] = {({ Value t129661 = get(q2_57784, NM(81), SITE(87269)); add(t129661, get(g_57786, NM(0), SITE(87270))); }), get(q2_57784, NM(74), SITE(87271)), ({ Obj* t129662 = object(5); copyInto(t129662, ({ const Value t129663 = K_57783; ({ const Value t129664[] = {get(q2_57784, NM(78), SITE(87272))}; invoke(t129663, NM(323), SITE(87273), t129664, uint32_t(1)); }); })); t129662->put(NM(84), TX(847)); t129662->put(NM(85), ({ const Value t129665 = get(g_57786, NM(85), SITE(87274)); truthy(t129665) ? t129665 : Value(1.0); })); t129662->put(NM(115), Value(4.0)); t129662->put(NM(116), TX(6035)); Value{t129662}; })}; invoke(t129659, NM(96), SITE(87275), t129660, uint32_t(3)); }); });
return undefined;
}
// swimmers 62289
Value w9298(const Call& c) { Globals& G = *now_; (void)c;     Value K_58090 = c[0]; Value q2_58091 = c[1]; Value T4_58092 = c[2]; 
if (!truthy(({ const Value t130413[] = {K_58090, q2_58091}; call(G.byWater_1738, undefined, t130413, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t130414[] = {K_58090}; call(G.out4_1740, undefined, t130414, uint32_t(1)); }))) {
return undefined;
}
Value P14_58093 = f89(K_58090, T4_58092, undefined);
{ double e_58094 = 0.0;
for (; (e_58094 < 3.0); (e_58094 = (e_58094 + 1.0))) {
{
(void)({ const Value t130416 = P14_58093; ({ const Value t130417[] = {Value(((-4.0) + (e_58094 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t130418 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t130418, e_58094); }), Value(false)}; invoke(t130416, NM(204), SITE(87746), t130417, uint32_t(6)); }); });
(void)({ const Value t130419[] = {K_58090, q2_58091, Value(((-3.0) + (e_58094 * 2.7))), made(SHAPE(1533), {((e_58094 == 1.0) ? TX(940) : TX(847)), TX(7048), Value((truthy(double(i32(e_58094) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_58094)}; call(G.one4_1743, undefined, t130419, uint32_t(5)); });
}
} }
(void)({ const Value t130420 = K_58090; ({ const Value t130421[] = {add(get(q2_58091, NM(81), SITE(87747)), Value(5.0)), get(q2_58091, NM(74), SITE(87748)), ({ const Value t130422[] = {K_58090, get(q2_58091, NM(78), SITE(87749)), made(SHAPE(1534), {Value(1.0), TX(7049), TX(940)})}; call(G.kids_271, undefined, t130422, uint32_t(3)); })}; invoke(t130420, NM(96), SITE(87750), t130421, uint32_t(3)); }); });
(void)({ const Value t130423 = P14_58093; ({ const Value t130424[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t130423, NM(207), SITE(87751), t130424, uint32_t(4)); }); });
(void)({ const Value t130425 = P14_58093; ({ const Value t130426[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t130425, NM(207), SITE(87752), t130426, uint32_t(5)); }); });
return undefined;
}
// ditchkids 62742
Value w9354(const Call& c) { Globals& G = *now_; (void)c;     Value K_58389 = c[0]; Value q2_58390 = c[1]; Value T4_58391 = c[2]; 
if (!truthy(({ const Value t131123[] = {K_58389}; call(G.out4_1740, undefined, t131123, uint32_t(1)); }))) {
return undefined;
}
Value P14_58392 = f89(K_58389, T4_58391, undefined);
(void)({ const Value t131124 = P14_58392; ({ const Value t131125[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t131126 = K_58389; ({ const Value t131127[] = {({ const Value t131128 = K_58389; ({ const Value t131129[] = {get(get(K_58389, NM(190), SITE(88169)), NM(238), SITE(88170)), get(get(K_58389, NM(190), SITE(88171)), NM(62), SITE(88172)), Value(0.4)}; invoke(t131128, NM(189), SITE(88173), t131129, uint32_t(3)); }); })}; invoke(t131126, NM(188), SITE(88174), t131127, uint32_t(1)); }); }), Value(false)}; invoke(t131124, NM(203), SITE(88175), t131125, uint32_t(3)); }); });
{ double e_58393 = 0.0;
for (; (e_58393 < 2.0); (e_58393 = (e_58393 + 1.0))) {
{
double a2_58394 = ({ double t131132 = ((-1.6) + (e_58393 * 2.6)); (t131132 + (0.5 * std::sin(({ double t131131 = (num(get(K_58389, NM(94), SITE(88176))) * 0.3); (t131131 + e_58393); })))); });
(void)({ const Value t131133 = P14_58392; ({ const Value t131134[] = {Value(a2_58394), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t131133, NM(208), SITE(88177), t131134, uint32_t(5)); }); });
(void)({ const Value t131135 = K_58389; ({ const Value t131136[] = {add(get(q2_58390, NM(81), SITE(88178)), Value(a2_58394)), get(q2_58390, NM(74), SITE(88179)), ({ const Value t131137[] = {K_58389, ({ Value t131138 = get(q2_58390, NM(78), SITE(88180)); add(t131138, Value(e_58393)); }), made(SHAPE(1180), {TX(847), Value((truthy(e_58393) ? (-1.0) : 1.0)), TX(7049)})}; call(G.kids_271, undefined, t131137, uint32_t(3)); })}; invoke(t131135, NM(96), SITE(88181), t131136, uint32_t(3)); }); });
}
} }
(void)({ const Value t131139 = K_58389; ({ const Value t131140[] = {add(get(q2_58390, NM(81), SITE(88182)), Value(4.6)), get(q2_58390, NM(74), SITE(88183)), ({ const Value t131141[] = {K_58389, add(get(q2_58390, NM(78), SITE(88184)), Value(4.0)), made(SHAPE(2), {TX(940), Value((-1.0))})}; call(G.kids_271, undefined, t131141, uint32_t(3)); })}; invoke(t131139, NM(96), SITE(88185), t131140, uint32_t(3)); }); });
return undefined;
}
// rvbreak 62835
Value w9364(const Call& c) { Globals& G = *now_; (void)c;     Value K_58449 = c[0]; Value q2_58450 = c[1]; Value T4_58451 = c[2]; 
Value P14_58452 = f89(K_58449, T4_58451, undefined);
(void)({ const Value t131328 = T4_58451; ({ const Value t131329[] = {get(T4_58451, NM(0), SITE(88312)), get(T4_58451, NM(33), SITE(88313)), Value(5.4)}; invoke(t131328, NM(281), SITE(88314), t131329, uint32_t(3)); }); });
(void)({ const Value t131330 = P14_58452; ({ const Value t131331[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t131330, NM(203), SITE(88315), t131331, uint32_t(2)); }); });
(void)({ const Value t131332 = P14_58452; ({ const Value t131333[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t131334 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t131334, Jmod(std::fabs(num(get(q2_58450, NM(78), SITE(88316)))), 3.0)); }), Value(false)}; invoke(t131332, NM(203), SITE(88317), t131333, uint32_t(3)); }); });
(void)({ const Value t131335 = P14_58452; ({ const Value t131336[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_58450, NM(78), SITE(88318)), made(SHAPE(408), {Value(1.0)})}; invoke(t131335, NM(214), SITE(88319), t131336, uint32_t(10)); }); });
(void)({ const Value t131337 = P14_58452; ({ const Value t131338[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131337, NM(203), SITE(88320), t131338, uint32_t(2)); }); });
for (Walk t131339(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t131339.next();) { Value a2_58453 = t131339.now();
{
(void)({ const Value t131340 = P14_58452; ({ const Value t131341[] = {a2_58453, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131340, NM(207), SITE(88321), t131341, uint32_t(4)); }); });
(void)({ const Value t131342 = P14_58452; ({ const Value t131343[] = {a2_58453, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t131342, NM(207), SITE(88322), t131343, uint32_t(4)); }); });
}
}
(void)({ const Value t131344 = P14_58452; ({ const Value t131345[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t131344, NM(203), SITE(88323), t131345, uint32_t(2)); }); });
if (less(get(get(K_58449, NM(91), SITE(88324)), NM(69), SITE(88325)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t131346[] = {K_58449, q2_58450, Value((-3.6)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t131346, uint32_t(4)); });
(void)({ const Value t131347[] = {K_58449, q2_58450, Value((-1.6)), made(SHAPE(1449), {TX(847), Value((-1.0)), TX(606)}), Value(1.0)}; call(G.one4_1743, undefined, t131347, uint32_t(5)); });
(void)({ const Value t131348 = K_58449; ({ const Value t131349[] = {TX(495), add(get(q2_58450, NM(81), SITE(88326)), Value(0.6)), Value((num(get(q2_58450, NM(74), SITE(88327))) - 0.5)), made(SHAPE(1554), {Value((-1.0)), Value(0.6), TX(998), Value((num(get(K_58449, NM(94), SITE(88328))) * 8.0))})}; invoke(t131348, NM(914), SITE(88329), t131349, uint32_t(4)); }); });
return undefined;
}
// sh2 62995
Value f9387(Value q2_58625, double al_58626, Value K_58572, Value i_58573, Value L2_58580, Value d_58579) { if (missing(al_58626)) al_58626 = 1.0; 
return ({ const Value t131756 = K_58572; ({ const Value t131757[] = {({ const Value t131758 = K_58572; ({ const Value t131759[] = {({ const Value t131760 = K_58572; ({ const Value t131761[] = {({ const Value t131762 = K_58572; ({ const Value t131763[] = {get(i_58573, NM(74), SITE(88580)), ({ const Value t131764 = L2_58580; ({ const Value t131765[] = {q2_58625}; invoke(t131764, NM(229), SITE(88581), t131765, uint32_t(1)); }); })}; invoke(t131762, NM(248), SITE(88582), t131763, uint32_t(2)); }); }), get(L2_58580, NM(62), SITE(88583)), Value(0.1)}; invoke(t131760, NM(189), SITE(88584), t131761, uint32_t(3)); }); }), q2_58625, Value((0.35 + (0.65 * num(d_58579))))}; invoke(t131758, NM(189), SITE(88585), t131759, uint32_t(3)); }); }), Value(al_58626)}; invoke(t131756, NM(188), SITE(88586), t131757, uint32_t(2)); }); });
}
// maize 64317
Value w9475(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59117 = c[0]; 
Value L2_59118 = Value(array());
{ double i_59119 = 0.0;
for (; (i_59119 < 6.0); (i_59119 = (i_59119 + 1.0))) {
{
double x_59120 = ({ double t132814 = ((i_59119 - 2.5) * 0.22); (t132814 + (0.06 * num(({ const Value t132813[] = {s2_59117, Value(i_59119)}; call(G.hash_29, undefined, t132813, uint32_t(2)); })))); }); double t_59121 = (0.82 + (0.18 * num(({ const Value t132815[] = {s2_59117, Value(i_59119), Value(2.0)}; call(G.hash_29, undefined, t132815, uint32_t(3)); }))));
(void)({ const Value t132816 = L2_59118; ({ const Value t132817[] = {({ const Value t132818[] = {Value(x_59120), Value(0.0), Value(x_59120), Value(t_59121), Value(0.014), Value(0.008)}; call(G.stick2_1794, undefined, t132818, uint32_t(6)); })}; invoke(t132816, NM(5), SITE(89152), t132817, uint32_t(1)); }); });
{ double e_59122 = 0.0;
for (; (e_59122 < 4.0); (e_59122 = (e_59122 + 1.0))) {
{
double y_59123 = (0.2 + (e_59122 * 0.17)); double d_59124 = (truthy(double(i32(({ double t132820 = e_59122; (t132820 + i_59119); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t132821 = L2_59118; ({ const Value t132822[] = {listed({listed({Value(x_59120), Value(y_59123)}), listed({Value((x_59120 + (d_59124 * 0.09))), Value((y_59123 + 0.12))}), listed({Value((x_59120 + (d_59124 * 0.19))), Value((y_59123 + 0.05))}), listed({Value((x_59120 + (d_59124 * 0.09))), Value((y_59123 + 0.07))})})}; invoke(t132821, NM(5), SITE(89153), t132822, uint32_t(1)); }); });
}
} }
(void)({ const Value t132823 = L2_59118; ({ const Value t132824[] = {listed({listed({Value((x_59120 - 0.02)), Value(t_59121)}), listed({Value((x_59120 - 0.04)), Value((t_59121 + 0.06))}), listed({Value(x_59120), Value((t_59121 + 0.1))}), listed({Value((x_59120 + 0.04)), Value((t_59121 + 0.05))})})}; invoke(t132823, NM(5), SITE(89154), t132824, uint32_t(1)); }); });
}
} }
return ({ const Value t132825[] = {({ const Value t132826[] = {L2_59118}; call(G.many2_1793, undefined, t132826, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_1797, undefined, t132825, uint32_t(2)); });
}
// mango 64404
Value w9497(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132913[] = {Value(5.0), Value(function(w9498, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132913, uint32_t(2)); });
}
// photo 65192
Value w9623(const Call& c) { Globals& G = *now_; (void)c;     Value K_59717 = c[0]; Value q2_59718 = c[1]; Value T4_59719 = c[2]; 
(void)({ const Value t134170[] = {K_59717, q2_59718, made(SHAPE(1588), {({ Value t134173 = listed({TX(1913), TX(1831), TX(1032), TX(1816)}); element(t134173, double(i32((num(({ const Value t134171 = T4_59719; ({ const Value t134172[] = {Value(1.0)}; invoke(t134171, NM(97), SITE(89924), t134172, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_59718, NM(81), SITE(89925))) - 5.0)), Value(5.0), ({ Value t134176 = listed({TX(7210), TX(1832), TX(7201)}); element(t134176, double(i32((num(({ const Value t134174 = T4_59719; ({ const Value t134175[] = {Value(2.0)}; invoke(t134174, NM(97), SITE(89926), t134175, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_1850, undefined, t134170, uint32_t(3)); });
{ double j_59720 = 0.0;
for (; ({ double t134180 = j_59720; (t134180 < (2.0 + double(i32((num(({ const Value t134178 = T4_59719; ({ const Value t134179[] = {Value(3.0)}; invoke(t134178, NM(97), SITE(89927), t134179, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_59720 = (j_59720 + 1.0))) {
(void)({ const Value t134181 = K_59717; ({ const Value t134182[] = {({ Value t134183 = get(q2_59718, NM(81), SITE(89928)); add(t134183, Value((j_59720 * 1.4))); }), ({ Value t134184 = get(q2_59718, NM(74), SITE(89929)); add(t134184, Value((0.3 * j_59720))); }), ({ Obj* t134185 = object(6); copyInto(t134185, ({ const Value t134186 = K_59717; ({ const Value t134187[] = {({ Value t134188 = get(q2_59718, NM(78), SITE(89930)); add(t134188, Value(j_59720)); })}; invoke(t134186, NM(323), SITE(89931), t134187, uint32_t(1)); }); })); t134185->put(NM(115), Value((less(({ const Value t134189 = T4_59719; ({ const Value t134190[] = {Value((6.0 + j_59720))}; invoke(t134189, NM(97), SITE(89932), t134190, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t134185->put(NM(116), TX(1834)); t134185->put(NM(84), ((j_59720 == 1.0) ? TX(940) : TX(48))); t134185->put(NM(10), (truthy(j_59720) ? ({ 0.0; undefined; }) : TX(607))); t134185->put(NM(85), Value((truthy(j_59720) ? (-1.0) : 1.0))); Value{t134185}; })}; invoke(t134181, NM(96), SITE(89933), t134182, uint32_t(3)); }); });
} }
return undefined;
}
// function 66724
Value w9764(const Call& c) { (void)c;   const Value l_60457 = c.fn->held_()[0]; const Value S37_60456 = c.fn->held_()[1];   
return ({ const Value t136366 = l_60457; ({ const Value t136367[] = {Value(function(w9765, "", 2, {S37_60456}, 2))}; invoke(t136366, NM(12), SITE(91416), t136367, uint32_t(1)); }); });
}
// shoes 66889
Value w9792(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60540 = c[0]; 
const Value t136643 = S37_60540; needObject(t136643); Value P14_60541 = get(t136643, NM(601), SITE(91588)); Value mat5_60542 = get(t136643, NM(197), SITE(91589)); Value r_60543 = get(t136643, NM(97), SITE(91590));
(void)({ const Value t136644 = P14_60541; ({ const Value t136645[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t136646[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_60542, undefined, t136646, uint32_t(1)); })}; invoke(t136644, NM(203), SITE(91591), t136645, uint32_t(2)); }); });
(void)({ const Value t136647 = S37_60540; ({ const Value t136648[] = {Value(function(w9793, "", 0, {P14_60541, mat5_60542, S37_60540}, 2))}; invoke(t136647, NM(1003), SITE(91592), t136648, uint32_t(1)); }); });
(void)({ const Value t136649[] = {S37_60540, Value((-0.7))}; call(G.seller_1893, undefined, t136649, uint32_t(2)); });
(void)({ const Value t136650[] = {S37_60540, listed({Value(1.2)})}; call(G.buyers_1894, undefined, t136650, uint32_t(2)); });
if (less(({ const Value t136651[] = {Value(9.0)}; call(r_60543, undefined, t136651, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t136652[] = {S37_60540, Value(1.6), ({ const Value t136653 = S37_60540; ({ const Value t136654[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136653, NM(887), SITE(91593), t136654, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136652, uint32_t(3)); });
}
return undefined;
}
// function 67185
Value w9827(const Call& c) { (void)c;   const Value K_60639 = c.fn->held_()[0]; const Value z_60643 = c.fn->held_()[1];  Value X_60656 = c[0]; 
return ({ const Value t137027 = get(K_60639, NM(62), SITE(91798)); ({ const Value t137028[] = {X_60656, Value((num(z_60643) - 1.4))}; invoke(t137027, NM(6), SITE(91799), t137028, uint32_t(2)); }); });
}
// foot4 68176
Value w9887(const Call& c) { (void)c;     Value K_60933 = c[0]; Value X_60934 = c[1]; Value z_60935 = c[2]; 
return listed({({ const Value t137557 = K_60933; ({ const Value t137558[] = {X_60934, z_60935}; invoke(t137557, NM(260), SITE(92078), t137558, uint32_t(2)); }); }), ({ Value t137565 = ({ const Value t137559 = K_60933; ({ const Value t137560[] = {(less(z_60935, Value(52.0), 0) ? ({ const Value t137561 = get(K_60933, NM(90), SITE(92079)); ({ const Value t137562[] = {X_60934}; invoke(t137561, NM(338), SITE(92080), t137562, uint32_t(1)); }); }) : ({ const Value t137563 = get(K_60933, NM(62), SITE(92081)); ({ const Value t137564[] = {X_60934, z_60935}; invoke(t137563, NM(6), SITE(92082), t137564, uint32_t(2)); }); })), z_60935}; invoke(t137559, NM(261), SITE(92083), t137560, uint32_t(2)); }); }); add(t137565, Value((less(z_60935, Value(52.0), 0) ? 0.0 : 1.0))); }), Value(({ Value t137566 = get(K_60933, NM(154), SITE(92084)); (num(t137566) / num(add(z_60935, get(K_60933, NM(249), SITE(92085))))); }))});
}
// bigmarket 68804
Value w9932(const Call& c) { Globals& G = *now_; (void)c;     Value K_61394 = c[0]; Value i_61395 = c[1]; Value T4_61396 = c[2]; 
const Value t138993 = T4_61396; needObject(t138993); Value r_61397 = get(t138993, NM(97), SITE(93015)); Value P14_61398 = ({ const Value t138994[] = {K_61394, i_61395, T4_61396, Value(22.0)}; call(G.street2_1964, undefined, t138994, uint32_t(4)); }); Value mat5_61399 = ({ const Value t138995[] = {K_61394}; call(G.near6_1913, undefined, t138995, uint32_t(1)); }); const Value t138996 = K_61394; needObject(t138996); Value c2_61400 = get(t138996, NM(99), SITE(93016)); Value L2_61401 = get(t138996, NM(190), SITE(93017));
(void)({ const double t138997 = 0.9; set(c2_61400, NM(135), Value(t138997), SITE(93018)); t138997; });
(void)({ const Value t138998 = P14_61398; ({ const Value t138999[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t139000[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_61399, undefined, t139000, uint32_t(1)); })}; invoke(t138998, NM(456), SITE(93019), t138999, uint32_t(2)); }); });
(void)({ const Value t139001 = P14_61398; ({ const Value t139002[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t139003 = K_61394; ({ const Value t139004[] = {({ const Value t139005 = K_61394; ({ const Value t139006[] = {({ const Value t139007 = L2_61401; ({ const Value t139008[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t139007, NM(229), SITE(93020), t139008, uint32_t(1)); }); }), G.WARM11_1907, Value((0.5 * num(get(L2_61401, NM(179), SITE(93021)))))}; invoke(t139005, NM(189), SITE(93022), t139006, uint32_t(3)); }); })}; invoke(t139003, NM(188), SITE(93023), t139004, uint32_t(1)); }); })}; invoke(t139001, NM(204), SITE(93024), t139002, uint32_t(5)); }); });
{ double e_61402 = 0.0;
for (; (e_61402 < 9.0); (e_61402 = (e_61402 + 1.0))) {
(void)({ const Value t139010 = P14_61398; ({ const Value t139011[] = {Value(((-18.0) + (e_61402 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t139012[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_61399, undefined, t139012, uint32_t(1)); })}; invoke(t139010, NM(204), SITE(93025), t139011, uint32_t(5)); }); });
} }
(void)({ const Value t139013 = P14_61398; ({ const Value t139014[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t139015[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_61399, undefined, t139015, uint32_t(1)); })}; invoke(t139013, NM(204), SITE(93026), t139014, uint32_t(5)); }); });
(void)({ const Value t139016 = P14_61398; ({ const Value t139017[] = {TX(7270), Value(0.0), Value(8.85), Value(1.5), ({ const Value t139018 = K_61394; ({ const Value t139019[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t139018, NM(188), SITE(93027), t139019, uint32_t(2)); }); })}; invoke(t139016, NM(60), SITE(93028), t139017, uint32_t(5)); }); });
{ double e_61403 = 0.0;
for (; (e_61403 < 8.0); (e_61403 = (e_61403 + 1.0))) {
{
double a2_61404 = ((-17.0) + (e_61403 * 4.4)); Value q2_61405 = ({ const Value t139021[] = {({ Value t139022 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(92.0), Value(140.0), Value(92.0)})}); element(t139022, Jmod(e_61403, 4.0)); })}; call(mat5_61399, undefined, t139021, uint32_t(1)); });
(void)({ const Value t139023 = P14_61398; ({ const Value t139024[] = {listed({listed({Value(a2_61404), Value(2.6)}), listed({Value((a2_61404 + 0.5)), Value(3.3)}), listed({Value((a2_61404 + 3.3)), Value(3.3)}), listed({Value((a2_61404 + 3.8)), Value(2.6)})}), q2_61405}; invoke(t139023, NM(203), SITE(93029), t139024, uint32_t(2)); }); });
(void)({ const Value t139025 = P14_61398; ({ const Value t139026[] = {Value((a2_61404 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t139027[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_61399, undefined, t139027, uint32_t(1)); })}; invoke(t139025, NM(204), SITE(93030), t139026, uint32_t(5)); }); });
{ double k_61406 = 0.0;
for (; (k_61406 < 5.0); (k_61406 = (k_61406 + 1.0))) {
(void)({ const Value t139029 = P14_61398; ({ const Value t139030[] = {Value(((a2_61404 + 0.7) + (k_61406 * 0.55))), Value(0.95), Value(0.26), ({ const Value t139031[] = {({ Value t139033 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t139033, Jmod(({ double t139032 = e_61403; (t139032 + k_61406); }), 4.0)); })}; call(mat5_61399, undefined, t139031, uint32_t(1)); }), Value(false)}; invoke(t139029, NM(207), SITE(93031), t139030, uint32_t(5)); }); });
} }
if (less(get(L2_61401, NM(179), SITE(93032)), Value(0.01), 1)) {
(void)({ const Value t139034[] = {K_61394, P14_61398, listed({listed({Value((a2_61404 + 1.8)), Value(2.5)})}), G.WARM11_1907, Value(1.0), Value(1.6)}; call(G.lampRow_1966, undefined, t139034, uint32_t(6)); });
}
}
} }
{ double e_61407 = 0.0;
for (; (e_61407 < 5.0); (e_61407 = (e_61407 + 1.0))) {
(void)({ const Value t139036[] = {K_61394, Value(({ double t139039 = ({ double t139037 = (num(get(i_61395, NM(81), SITE(93033))) - 15.0); (t139037 + (e_61407 * 7.0)); }); (t139039 + (2.0 * num(({ const Value t139038[] = {Value(e_61407)}; call(r_61397, undefined, t139038, uint32_t(1)); })))); })), Value((num(get(i_61395, NM(74), SITE(93034))) - 1.6)), Value(({ double t139040 = Jmod(num(get(i_61395, NM(72), SITE(93035))), 50.0); (t139040 + e_61407); })), made(SHAPE(175), {Value((truthy(double(i32(e_61407) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_61407, 2.0)) ? ({ 0.0; undefined; }) : TX(606))})}; call(G.farmer_1959, undefined, t139036, uint32_t(5)); });
} }
return undefined;
}
// function 69095
Value w9956(const Call& c) { (void)c;   const Value K_61607 = c.fn->held_()[0]; const Value q2_61608 = c.fn->held_()[1];  Value X_61616 = c[0]; 
return ({ const Value t139658 = get(K_61607, NM(62), SITE(93449)); ({ const Value t139659[] = {X_61616, get(q2_61608, NM(74), SITE(93450))}; invoke(t139658, NM(6), SITE(93451), t139659, uint32_t(2)); }); });
}
// pearlfarm 70565
Value w10027(const Call& c) { Globals& G = *now_; (void)c;     Value K_62113 = c[0]; Value i_62114 = c[1]; Value T4_62115 = c[2]; 
const Value t140944 = K_62113; needObject(t140944); Value c2_62116 = get(t140944, NM(99), SITE(94330)); const Value t140945 = T4_62115; needObject(t140945); Value r_62117 = get(t140945, NM(97), SITE(94331));
{ double j_62119 = 0.0;
for (; (j_62119 < 5.0); (j_62119 = (j_62119 + 1.0))) {
{
Value z_62120 = ({ Value t140947 = get(i_62114, NM(74), SITE(94332)); add(t140947, Value((j_62119 * 22.0))); }); double m3_62121 = ({ Value t140948 = get(K_62113, NM(154), SITE(94333)); (num(t140948) / num(add(z_62120, get(K_62113, NM(249), SITE(94334))))); }); Value y_62122 = ({ const Value t140949 = K_62113; ({ const Value t140950[] = {Value(0.0), z_62120}; invoke(t140949, NM(261), SITE(94335), t140950, uint32_t(2)); }); }); Value dark4_62123 = Value(array());
{ double e_62124 = (-26.0);
for (; (e_62124 <= 26.0); (e_62124 = (e_62124 + 1.0))) {
{
Value x_62125 = ({ const Value t140952 = K_62113; ({ const Value t140953[] = {({ Value t140955 = ({ Value t140954 = get(i_62114, NM(81), SITE(94336)); add(t140954, Value((e_62124 * 2.9))); }); add(t140955, Value((double(i32(j_62119) & i32(1.0)) * 1.4))); }), z_62120}; invoke(t140952, NM(260), SITE(94337), t140953, uint32_t(2)); }); });
if ((less(x_62125, Value((num(get(get(K_62113, NM(204), SITE(94338)), NM(0), SITE(94339))) - 4.0)), 1) && less(x_62125, add(get(K_62113, NM(264), SITE(94340)), Value(4.0)), 0))) {
(void)({ const Value t140956 = dark4_62123; ({ const Value t140957[] = {listed({x_62125, add(y_62122, Value((0.5 * std::sin(({ double t140959 = ({ double t140958 = (num(get(K_62113, NM(94), SITE(94341))) * 1.1); (t140958 + (e_62124 * 0.7)); }); (t140959 + j_62119); })))))})}; invoke(t140956, NM(5), SITE(94342), t140957, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t140960 = c2_62116; invoke(t140960, NM(132), SITE(94343), nullptr, uint32_t(0)); });
for (Walk t140961(dark4_62123); t140961.next();) { const Value t140962 = listOf(t140961.now()); Value x_62126 = element(t140962, 0.0); Value yy_62127 = element(t140962, 1.0);
{
(void)({ const Value t140963 = c2_62116; ({ const Value t140964[] = {add(add(x_62126, Value((0.42 * m3_62121))), Value(0.5)), yy_62127}; invoke(t140963, NM(139), SITE(94344), t140964, uint32_t(2)); }); });
(void)({ const Value t140965 = c2_62116; ({ const Value t140966[] = {x_62126, yy_62127, Value(((0.42 * m3_62121) + 0.5)), Value(0.0), Value(G.TAU37_1981)}; invoke(t140965, NM(146), SITE(94345), t140966, uint32_t(5)); }); });
}
}
(void)({ const Value t140969 = ({ const Value t140967 = T4_62115; ({ const Value t140968[] = {(truthy(double(i32(j_62119) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t140967, NM(197), SITE(94346), t140968, uint32_t(1)); }); }); set(c2_62116, NM(49), t140969, SITE(94347)); t140969; });
(void)({ const Value t140970 = c2_62116; invoke(t140970, NM(134), SITE(94348), nullptr, uint32_t(0)); });
}
} }
Value P14_62118 = ({ const Value t140971[] = {K_62113, ({ const Value t140972 = K_62113; ({ const Value t140973[] = {({ Value t140975 = get(i_62114, NM(81), SITE(94349)); add(t140975, Value(((num(({ const Value t140974[] = {Value(1.0)}; call(r_62117, undefined, t140974, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_62114, NM(74), SITE(94350))) - 8.0))}; invoke(t140972, NM(260), SITE(94351), t140973, uint32_t(2)); }); }), ({ const Value t140976 = K_62113; ({ const Value t140977[] = {Value(0.0), Value((num(get(i_62114, NM(74), SITE(94352))) - 8.0))}; invoke(t140976, NM(261), SITE(94353), t140977, uint32_t(2)); }); }), Value(({ Value t140979 = get(K_62113, NM(154), SITE(94354)); (num(t140979) / num(({ double t140978 = (num(get(i_62114, NM(74), SITE(94355))) - 8.0); add(Value(t140978), get(K_62113, NM(249), SITE(94356))); }))); })), get(T4_62115, NM(195), SITE(94357))}; call(G.pen4_1916, undefined, t140971, uint32_t(5)); });
(void)({ const double t140980 = 0.9; set(c2_62116, NM(135), Value(t140980), SITE(94358)); t140980; });
(void)({ const Value t140981[] = {K_62113, ({ const Value t140982 = P14_62118; ({ const Value t140983[] = {Value(0.0)}; invoke(t140982, NM(76), SITE(94359), t140983, uint32_t(1)); }); }), ({ const Value t140984 = P14_62118; ({ const Value t140985[] = {Value(0.0)}; invoke(t140984, NM(198), SITE(94360), t140985, uint32_t(1)); }); }), Value((9.0 * num(get(P14_62118, NM(191), SITE(94361))))), Value((1.6 * num(get(P14_62118, NM(191), SITE(94362)))))}; call(G.mirrorOf_1963, undefined, t140981, uint32_t(5)); });
(void)({ const Value t140986 = P14_62118; ({ const Value t140987[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t140988 = T4_62115; ({ const Value t140989[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t140988, NM(197), SITE(94363), t140989, uint32_t(1)); }); })}; invoke(t140986, NM(204), SITE(94364), t140987, uint32_t(5)); }); });
(void)({ const Value t140990 = P14_62118; ({ const Value t140991[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t140992 = T4_62115; ({ const Value t140993[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t140992, NM(197), SITE(94365), t140993, uint32_t(1)); }); })}; invoke(t140990, NM(204), SITE(94366), t140991, uint32_t(5)); }); });
(void)({ const Value t140994 = P14_62118; ({ const Value t140995[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t140996 = T4_62115; ({ const Value t140997[] = {({ Value t140999 = G.TIN2_1954; element(t140999, double(i32((num(({ const Value t140998[] = {Value(2.0)}; call(r_62117, undefined, t140998, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t140996, NM(197), SITE(94367), t140997, uint32_t(1)); }); })}; invoke(t140994, NM(203), SITE(94368), t140995, uint32_t(2)); }); });
(void)({ const Value t141000 = P14_62118; ({ const Value t141001[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t141002[] = {K_62113, Value(0.3), G.KEROSENE_1953}; call(G.pane3_1915, undefined, t141002, uint32_t(3)); })}; invoke(t141000, NM(204), SITE(94369), t141001, uint32_t(5)); }); });
if ((less(get(P14_62118, NM(191), SITE(94370)), Value(1.6), 1) && less(get(get(K_62113, NM(190), SITE(94371)), NM(179), SITE(94372)), Value(0.6), 0))) {
(void)({ const Value t141003 = K_62113; ({ const Value t141004[] = {add(({ Value t141006 = get(i_62114, NM(81), SITE(94373)); add(t141006, Value(((num(({ const Value t141005[] = {Value(1.0)}; call(r_62117, undefined, t141005, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_62114, NM(74), SITE(94374))) - 8.2)), ({ Obj* t141007 = object(3); copyInto(t141007, ({ const Value t141008 = K_62113; ({ const Value t141009[] = {get(i_62114, NM(72), SITE(94375))}; invoke(t141008, NM(323), SITE(94376), t141009, uint32_t(1)); }); })); t141007->put(NM(84), TX(608)); t141007->put(NM(85), Value(1.0)); Value{t141007}; })}; invoke(t141003, NM(96), SITE(94377), t141004, uint32_t(3)); }); });
}
if (less(get(get(K_62113, NM(190), SITE(94378)), NM(179), SITE(94379)), Value(0.01), 1)) {
(void)({ const Value t141010[] = {K_62113, P14_62118, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_1953, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t141010, uint32_t(6)); });
}
return undefined;
}
// function 70692
Value w10037(const Call& c) { (void)c;   const double a2_62208 = num(c.fn->held_()[0]);  Value q2_62209 = c[0]; 
return listed({listed({add(Value(a2_62208), q2_62209), Value(3.9)}), listed({add(Value(a2_62208), q2_62209), Value(5.6)})});
}
// greattemple 70923
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value K_62385 = c[0]; Value i_62386 = c[1]; Value T4_62387 = c[2]; 
const Value t141863 = T4_62387; needObject(t141863); Value r_62388 = get(t141863, NM(97), SITE(94854)); Value P14_62389 = ({ const Value t141864[] = {K_62385, T4_62387}; call(G.P0_1986, undefined, t141864, uint32_t(2)); }); const Value t141865 = K_62385; needObject(t141865); Value L2_62390 = get(t141865, NM(190), SITE(94855)); Value w_62391 = ({ const Value t141866 = T4_62387; ({ const Value t141867[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t141866, NM(197), SITE(94856), t141867, uint32_t(1)); }); }); Value g_62392 = ({ const Value t141868 = T4_62387; ({ const Value t141869[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t141868, NM(197), SITE(94857), t141869, uint32_t(1)); }); }); Value dk_62393 = ({ const Value t141870[] = {K_62385, Value(0.5)}; call(G.shade5_1987, undefined, t141870, uint32_t(2)); }); double H5_62394 = (44.0 + (10.0 * num(({ const Value t141871[] = {Value(1.0)}; call(r_62388, undefined, t141871, uint32_t(1)); })))); double u_62395 = (H5_62394 / 52.0);
(void)({ const Value t141872 = P14_62389; ({ const Value t141873[] = {Value(((-46.0) * u_62395)), Value(0.0), Value((92.0 * u_62395)), Value(3.0), ({ const Value t141874 = T4_62387; ({ const Value t141875[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141874, NM(197), SITE(94858), t141875, uint32_t(1)); }); })}; invoke(t141872, NM(204), SITE(94859), t141873, uint32_t(5)); }); });
{ double e_62397 = 0.0;
for (; (e_62397 < 12.0); (e_62397 = (e_62397 + 1.0))) {
(void)({ const Value t141877 = P14_62389; ({ const Value t141878[] = {Value((((-45.0) + (e_62397 * 8.2)) * u_62395)), Value(3.0), Value(1.0), Value(1.4), ({ const Value t141879 = T4_62387; ({ const Value t141880[] = {listed({Value(176.0), Value(116.0), Value(86.0)})}; invoke(t141879, NM(197), SITE(94860), t141880, uint32_t(1)); }); }), Value(false)}; invoke(t141877, NM(204), SITE(94861), t141878, uint32_t(6)); }); });
} }
Value st4_62396 = listed({listed({Value(31.0), Value(0.0), Value(12.0)}), listed({Value(27.0), Value(12.0), Value(4.0)}), listed({Value(23.0), Value(16.0), Value(3.4)}), listed({Value(18.0), Value(19.4), Value(3.2)}), listed({Value(13.4), Value(22.6), Value(3.0)})});
for (Walk t141881(st4_62396); t141881.next();) { const Value t141882 = listOf(t141881.now()); Value a2_62398 = element(t141882, 0.0); Value y_62399 = element(t141882, 1.0); Value h4_62400 = element(t141882, 2.0);
{
(void)({ const Value t141883 = P14_62389; ({ const Value t141884[] = {Value(((-num(a2_62398)) * u_62395)), Value((num(y_62399) * u_62395)), Value(((2.0 * num(a2_62398)) * u_62395)), Value((num(h4_62400) * u_62395)), w_62391}; invoke(t141883, NM(204), SITE(94862), t141884, uint32_t(5)); }); });
(void)({ const Value t141885 = P14_62389; ({ const Value t141886[] = {listed({listed({listed({Value(((-num(a2_62398)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))}), listed({Value((num(a2_62398) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))})})}), g_62392, Value(Jmax(1.0, (0.3 * num(get(T4_62387, NM(191), SITE(94863))))))}; invoke(t141885, NM(205), SITE(94864), t141886, uint32_t(3)); }); });
for (Walk t141887(listed({Value((-1.0)), Value(1.0)})); t141887.next();) { Value d_62401 = t141887.now();
(void)({ const Value t141888 = P14_62389; ({ const Value t141889[] = {listed({listed({Value(((num(d_62401) * num(a2_62398)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))}), listed({Value(((num(d_62401) * (num(a2_62398) - 1.1)) * u_62395)), Value((num(add(add(y_62399, h4_62400), Value(3.4))) * u_62395))}), listed({Value(((num(d_62401) * (num(a2_62398) - 2.2)) * u_62395)), Value((num(add(y_62399, h4_62400)) * u_62395))})}), w_62391}; invoke(t141888, NM(203), SITE(94865), t141889, uint32_t(2)); }); });
}
}
}
for (Walk t141890(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t141890.next();) { Value a2_62402 = t141890.now();
{
(void)({ const Value t141891 = P14_62389; ({ const Value t141892[] = {listed({listed({Value(((num(a2_62402) - 5.0) * u_62395)), Value(0.0)}), listed({Value(((num(a2_62402) - 5.0) * u_62395)), Value((8.0 * u_62395))}), listed({Value((num(a2_62402) * u_62395)), Value(((truthy(a2_62402) ? 13.0 : 16.0) * u_62395))}), listed({Value((num(add(a2_62402, Value(5.0))) * u_62395)), Value((8.0 * u_62395))}), listed({Value((num(add(a2_62402, Value(5.0))) * u_62395)), Value(0.0)})}), w_62391}; invoke(t141891, NM(203), SITE(94866), t141892, uint32_t(2)); }); });
(void)({ const Value t141893 = P14_62389; ({ const Value t141894[] = {listed({listed({Value(((num(a2_62402) - 1.8) * u_62395)), Value(0.0)}), listed({Value(((num(a2_62402) - 1.8) * u_62395)), Value((4.4 * u_62395))}), listed({Value(((num(a2_62402) - 1.6) * u_62395)), Value((6.6 * u_62395)), Value((num(a2_62402) * u_62395)), Value((6.8 * u_62395))}), listed({Value((num(add(a2_62402, Value(1.6))) * u_62395)), Value((6.6 * u_62395)), Value((num(add(a2_62402, Value(1.8))) * u_62395)), Value((4.4 * u_62395))}), listed({Value((num(add(a2_62402, Value(1.8))) * u_62395)), Value(0.0)})}), dk_62393}; invoke(t141893, NM(456), SITE(94867), t141894, uint32_t(2)); }); });
}
}
(void)({ const Value t141895 = P14_62389; ({ const Value t141896[] = {listed({listed({Value(((-9.0) * u_62395)), Value((25.6 * u_62395))}), listed({Value(((-9.0) * u_62395)), Value((36.0 * u_62395)), Value(((-3.0) * u_62395)), Value((42.0 * u_62395))}), listed({Value(((-0.7) * u_62395)), Value((47.0 * u_62395))}), listed({Value(0.0), Value(H5_62394)}), listed({Value((0.7 * u_62395)), Value((47.0 * u_62395))}), listed({Value((3.0 * u_62395)), Value((42.0 * u_62395))}), listed({Value((9.0 * u_62395)), Value((36.0 * u_62395)), Value((9.0 * u_62395)), Value((25.6 * u_62395))})}), g_62392}; invoke(t141895, NM(456), SITE(94868), t141896, uint32_t(2)); }); });
(void)({ const Value t141897 = P14_62389; ({ const Value t141898[] = {({ const Value t141899 = listed({Value(28.0), Value(31.0), Value(34.0), Value(37.0), Value(40.0)}); ({ const Value t141900[] = {Value(function(w10061, "", 1, {Value(u_62395)}, 2))}; invoke(t141899, NM(41), SITE(94869), t141900, uint32_t(1)); }); }), ({ const Value t141901[] = {K_62385, Value(0.22)}; call(G.shade5_1987, undefined, t141901, uint32_t(2)); }), Value(0.8)}; invoke(t141897, NM(205), SITE(94870), t141898, uint32_t(3)); }); });
if (less(get(L2_62390, NM(179), SITE(94871)), Value(0.01), 1)) {
{
(void)({ const Value t141902[] = {K_62385, ({ const Value t141903 = P14_62389; ({ const Value t141904[] = {Value(0.0)}; invoke(t141903, NM(76), SITE(94872), t141904, uint32_t(1)); }); }), ({ const Value t141905 = P14_62389; ({ const Value t141906[] = {Value((24.0 * u_62395))}; invoke(t141905, NM(198), SITE(94873), t141906, uint32_t(1)); }); }), Value(((46.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94874))))), listed({Value(255.0), Value(208.0), Value(124.0)}), Value((0.5 * num(get(L2_62390, NM(179), SITE(94875)))))}; call(G.glow2_1917, undefined, t141902, uint32_t(6)); });
(void)({ Value t141910 = get(K_62385, NM(99), SITE(94878)); ({ const Value t141909 = ({ const Value t141907 = K_62385; ({ const Value t141908[] = {listed({Value(255.0), Value(214.0), Value(132.0)}), Value((0.2 * num(get(L2_62390, NM(179), SITE(94876)))))}; invoke(t141907, NM(188), SITE(94877), t141908, uint32_t(2)); }); }); set(t141910, NM(49), t141909, SITE(94879)); t141909; }); });
(void)({ const Value t141911 = get(K_62385, NM(99), SITE(94880)); ({ const Value t141912[] = {({ const Value t141913 = P14_62389; ({ const Value t141914[] = {Value(((-30.0) * u_62395))}; invoke(t141913, NM(76), SITE(94881), t141914, uint32_t(1)); }); }), ({ const Value t141915 = P14_62389; ({ const Value t141916[] = {Value((12.0 * u_62395))}; invoke(t141915, NM(198), SITE(94882), t141916, uint32_t(1)); }); }), Value(((60.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94883))))), Value(((12.0 * u_62395) * num(get(T4_62387, NM(191), SITE(94884)))))}; invoke(t141911, NM(235), SITE(94885), t141912, uint32_t(4)); }); });
}
}
if (less(get(L2_62390, NM(222), SITE(94886)), Value(0.2), 1)) {
{
double d_62405 = (num(({ const Value t141917[] = {K_62385}; call(G.sunSide2_1920, undefined, t141917, uint32_t(1)); })) * u_62395);
(void)({ const Value t141918 = P14_62389; ({ const Value t141919[] = {listed({listed({Value((7.6 * d_62405)), Value((27.0 * u_62395))}), listed({Value((7.4 * d_62405)), Value((35.0 * u_62395)), Value((2.6 * d_62405)), Value((41.0 * u_62395))}), listed({Value((4.4 * d_62405)), Value((34.0 * u_62395)), Value((4.4 * d_62405)), Value((27.0 * u_62395))})}), ({ const Value t141920 = K_62385; ({ const Value t141921[] = {listed({Value(255.0), Value(244.0), Value(200.0)}), Value((0.26 * num(get(L2_62390, NM(222), SITE(94887)))))}; invoke(t141920, NM(188), SITE(94888), t141921, uint32_t(2)); }); }), Value(false)}; invoke(t141918, NM(456), SITE(94889), t141919, uint32_t(3)); }); });
}
}
return undefined;
}
// function 71054
Value w10073(const Call& c) { (void)c;   const Value K_62464 = c.fn->held_()[0]; const Value i_62465 = c.fn->held_()[1];  Value X_62483 = c[0]; 
return ({ const Value t142151 = get(K_62464, NM(62), SITE(95033)); ({ const Value t142152[] = {X_62483, get(i_62465, NM(74), SITE(95034))}; invoke(t142151, NM(6), SITE(95035), t142152, uint32_t(2)); }); });
}
// function 74471
Value w10325(const Call& c) { (void)c;   const Value K_63927 = c.fn->held_()[0]; const Value S37_63924 = c.fn->held_()[1];  Value e_63928 = c[0]; 
double a2_63929 = ({ double t145982 = ({ double t145981 = (num(get(K_63927, NM(94), SITE(97296))) * 0.7); (t145981 * num(get(S37_63924, NM(892), SITE(97297)))); }); (t145982 + ((num(e_63928) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_63929)))), Value((1.55 - (0.32 * std::sin(a2_63929))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_63929)))), Value((1.55 + (0.32 * std::sin(a2_63929))))})});
}
// function 74561
Value w10340(const Call& c) { (void)c;   const Value S37_63967 = c.fn->held_()[0]; const double d_63970 = num(c.fn->held_()[1]);   
(void)f2521(S37_63967, (d_63970 * 1.35), 1.02, 1.8, 0.46, (truthy(double(i32(num(get(S37_63967, NM(78), SITE(97388)))) & i32(1.0))) ? listed({Value(120.0), Value(146.0), Value(66.0)}) : listed({Value(168.0), Value(150.0), Value(70.0)})), 5.0, MISSING);
(void)({ const Value t146136 = S37_63967; ({ const Value t146137[] = {Value((d_63970 * 2.9)), made(SHAPE(1611), {Value((-0.2)), Value((-d_63970)), TX(46)})}; invoke(t146136, NM(96), SITE(97389), t146137, uint32_t(2)); }); });
return undefined;
}
// night5 74836
Value w10380(const Call& c) { (void)c;     Value e_64130 = c[0]; 
return Value(less(get(e_64130, NM(179), SITE(97621)), Value(0.75), 1));
}
// function 75689
Value w10425(const Call& c) { (void)c;     Value p_64248 = c[0]; 
return ({ const Value t146671 = Value(((Jround((num(p_64248) * 250.0)) * 50.0) / 1000.0)); ({ const Value t146672[] = {Value(3.0)}; invoke(t146671, NM(145), SITE(97681), t146672, uint32_t(1)); }); });
}
// condos 76546
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64641 = c[0]; Value i_64642 = c[1]; Value T4_64643 = c[2]; 
const Value t147582 = T4_64643; needObject(t147582); Value r_64644 = get(t147582, NM(97), SITE(98213)); const Value t147583 = K_64641; needObject(t147583); Value c2_64645 = get(t147583, NM(99), SITE(98214)); Value css11_64646 = get(t147583, NM(188), SITE(98215)); Value L2_64647 = get(t147583, NM(190), SITE(98216)); Value m3_64648 = get(T4_64643, NM(191), SITE(98217)); Value P14_64649 = ({ const Value t147584[] = {K_64641, i_64642, T4_64643}; call(G.begin_2153, undefined, t147584, uint32_t(3)); }); Value l_64650 = Value(array());
{ double e_64651 = 0.0;
for (; (e_64651 < 11.0); (e_64651 = (e_64651 + 1.0))) {
{
double h4_64652 = ({ double t147587 = (26.0 + (92.0 * Jpow(num(({ const Value t147586[] = {get(i_64642, NM(72), SITE(98218)), Value(e_64651), Value(1.0)}; call(G.hash_29, undefined, t147586, uint32_t(3)); })), 1.4))); (t147587 * (1.0 - (0.05 * std::fabs((e_64651 - 5.0))))); }); double w_64653 = (14.0 + (12.0 * num(({ const Value t147588[] = {get(i_64642, NM(72), SITE(98219)), Value(e_64651), Value(2.0)}; call(G.hash_29, undefined, t147588, uint32_t(3)); })))); double x_64654 = ({ double t147590 = ((e_64651 - 5.5) * 21.0); (t147590 + (9.0 * num(({ const Value t147589[] = {get(i_64642, NM(72), SITE(98220)), Value(e_64651), Value(3.0)}; call(G.hash_29, undefined, t147589, uint32_t(3)); })))); });
(void)({ const Value t147591 = l_64650; ({ const Value t147592[] = {listed({({ const Value t147593[] = {get(i_64642, NM(72), SITE(98221)), Value(e_64651), Value(4.0)}; call(G.hash_29, undefined, t147593, uint32_t(3)); }), Value(x_64654), Value(w_64653), Value(h4_64652), Value(e_64651)})}; invoke(t147591, NM(5), SITE(98222), t147592, uint32_t(1)); }); });
}
} }
(void)({ const Value t147594 = l_64650; ({ const Value t147595[] = {Value(function(w10490, "", 2, {}, 2))}; invoke(t147594, NM(21), SITE(98223), t147595, uint32_t(1)); }); });
for (Walk t147596(l_64650); t147596.next();) { const Value t147597 = listOf(t147596.now()); Value k_64657 = element(t147597, 0.0); Value x_64658 = element(t147597, 1.0); Value w_64659 = element(t147597, 2.0); Value h4_64660 = element(t147597, 3.0); Value e_64661 = element(t147597, 4.0);
{
bool glass3_64662 = less(k_64657, Value(0.4), 0); Value q2_64663 = ({ const Value t147598 = T4_64643; ({ const Value t147599[] = {(glass3_64662 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t147600 = G.PASTEL_2146; element(t147600, Jmod(num(e_64661), 8.0)); }))}; invoke(t147598, NM(197), SITE(98224), t147599, uint32_t(1)); }); });
(void)({ const Value t147601 = P14_64649; ({ const Value t147602[] = {x_64658, Value((-2.0)), w_64659, add(h4_64660, Value(2.0)), q2_64663}; invoke(t147601, NM(204), SITE(98225), t147602, uint32_t(5)); }); });
if (less(k_64657, Value(0.7), 1)) {
(void)({ const Value t147603 = P14_64649; ({ const Value t147604[] = {add(x_64658, Value((num(w_64659) * 0.25))), h4_64660, Value((num(w_64659) * 0.5)), Value(5.0), q2_64663}; invoke(t147603, NM(204), SITE(98226), t147604, uint32_t(5)); }); });
} else {
if (less(k_64657, Value(0.5), 1)) {
(void)({ const Value t147605 = P14_64649; ({ const Value t147606[] = {listed({listed({x_64658, h4_64660}), listed({add(x_64658, Value((num(w_64659) * 0.5))), add(h4_64660, Value(9.0))}), listed({add(x_64658, w_64659), h4_64660})}), q2_64663}; invoke(t147605, NM(203), SITE(98227), t147606, uint32_t(2)); }); });
}
}
if (less(m3_64648, Value(0.5), 1)) {
(void)({ const Value t147607 = P14_64649; ({ const Value t147608[] = {({ const Value t147609 = global(NM(126), SITE(98228)); ({ const Value t147610[] = {made(SHAPE(9), {Value(Jmin(12.0, double(i32((num(h4_64660) / 6.0)) | i32(0.0))))}), Value(function(w10491, "", 2, {x_64658, w_64659}, 2))}; invoke(t147609, NM(127), SITE(98229), t147610, uint32_t(2)); }); }), ({ const Value t147611[] = {get(K_64641, NM(195), SITE(98230)), Value(0.28)}; call(css11_64646, undefined, t147611, uint32_t(2)); }), Value(0.7)}; invoke(t147607, NM(205), SITE(98231), t147608, uint32_t(3)); }); });
}
if (less(get(L2_64647, NM(179), SITE(98232)), Value(0.01), 1)) {
{
double n3_64666 = Jmin(46.0, double(i32(((num(h4_64660) * num(w_64659)) / 26.0)) | i32(0.0)));
{ double v_64667 = 0.0;
for (; (v_64667 < n3_64666); (v_64667 = (v_64667 + 1.0))) {
{
Value on13_64668 = ({ const Value t147613 = L2_64647; ({ const Value t147614[] = {({ const Value t147615[] = {e_64661, Value(v_64667), Value(1.0)}; call(G.hash_29, undefined, t147615, uint32_t(3)); }), ({ const Value t147616[] = {e_64661, Value(v_64667), Value(2.0)}; call(G.hash_29, undefined, t147616, uint32_t(3)); })}; invoke(t147613, NM(231), SITE(98233), t147614, uint32_t(2)); }); });
if (less(on13_64668, Value(0.03), 0)) {
continue;
}
(void)({ const Value t147619 = ({ const Value t147617[] = {(less(({ const Value t147618[] = {e_64661, Value(v_64667), Value(5.0)}; call(G.hash_29, undefined, t147618, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM14_2143), Value((0.85 * num(on13_64668)))}; call(css11_64646, undefined, t147617, uint32_t(2)); }); set(c2_64645, NM(49), t147619, SITE(98234)); t147619; });
(void)({ const Value t147620 = c2_64645; ({ const Value t147621[] = {({ const Value t147622 = P14_64649; ({ const Value t147623[] = {({ Value t147626 = add(x_64658, Value(1.5)); add(t147626, Value(({ double t147625 = (num(w_64659) - 3.0); (t147625 * num(({ const Value t147624[] = {e_64661, Value(v_64667), Value(3.0)}; call(G.hash_29, undefined, t147624, uint32_t(3)); }))); }))); })}; invoke(t147622, NM(76), SITE(98235), t147623, uint32_t(1)); }); }), ({ const Value t147627 = P14_64649; ({ const Value t147628[] = {Value((4.0 + ({ double t147630 = (num(h4_64660) - 6.0); (t147630 * num(({ const Value t147629[] = {e_64661, Value(v_64667), Value(4.0)}; call(G.hash_29, undefined, t147629, uint32_t(3)); }))); })))}; invoke(t147627, NM(198), SITE(98236), t147628, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t147620, NM(235), SITE(98237), t147621, uint32_t(4)); }); });
}
} }
if (less(k_64657, Value(0.5), 1)) {
(void)({ const Value t147631[] = {K_64641, P14_64649, listed({listed({listed({x_64658, h4_64660}), listed({add(x_64658, w_64659), h4_64660})})}), ({ Value t147633 = G.NEON3_1911; element(t147633, ({ Value t147632 = G.TUBES_2148; element(t147632, Jmod(num(e_64661), 7.0)); })); }), Value(1.2)}; call(G.tube4_1918, undefined, t147631, uint32_t(5)); });
}
}
}
}
}
(void)({ r_64644; undefined; });
return undefined;
}
// function 77085
Value w10533(const Call& c) { (void)c;     Value x_65012 = c[0]; 
return listed({listed({x_65012, Value(0.4)}), listed({x_65012, Value(6.9)})});
}
// bridgefishers 77393
Value w10565(const Call& c) { Globals& G = *now_; (void)c;     Value K_65243 = c[0]; Value q2_65244 = c[1]; Value T4_65245 = c[2]; 
{ double j_65246 = 0.0;
for (; (j_65246 < 3.0); (j_65246 = (j_65246 + 1.0))) {
{
double a2_65247 = ((-3.0) + (j_65246 * 3.0)); Value P14_65248 = ({ const Value t149580[] = {K_65243, T4_65245}; call(G.small5_2154, undefined, t149580, uint32_t(2)); });
(void)({ const Value t149581 = K_65243; ({ const Value t149582[] = {add(get(q2_65244, NM(81), SITE(99413)), Value(a2_65247)), get(q2_65244, NM(74), SITE(99414)), ({ Obj* t149583 = object(4); copyInto(t149583, ({ const Value t149584 = K_65243; ({ const Value t149585[] = {({ Value t149586 = get(q2_65244, NM(78), SITE(99415)); add(t149586, Value(j_65246)); })}; invoke(t149584, NM(323), SITE(99416), t149585, uint32_t(1)); }); })); t149583->put(NM(115), Value((truthy(double(i32(j_65246) & i32(1.0))) ? 2.0 : 1.0))); t149583->put(NM(116), TX(7234)); t149583->put(NM(84), ((j_65246 == 1.0) ? TX(847) : TX(48))); Value{t149583}; })}; invoke(t149581, NM(96), SITE(99417), t149582, uint32_t(3)); }); });
double Y_65249 = ((j_65246 == 1.0) ? (-0.4) : 0.0); Value tip2_65250 = listed({({ const Value t149587 = P14_65248; ({ const Value t149588[] = {Value((a2_65247 + 1.5))}; invoke(t149587, NM(76), SITE(99418), t149588, uint32_t(1)); }); }), ({ const Value t149589 = P14_65248; ({ const Value t149590[] = {Value((2.9 + Y_65249))}; invoke(t149589, NM(198), SITE(99419), t149590, uint32_t(1)); }); })}); Value far6_65251 = listed({({ const Value t149591 = K_65243; ({ const Value t149592[] = {add(add(get(q2_65244, NM(81), SITE(99420)), Value(a2_65247)), Value(3.4)), Value(104.0)}; invoke(t149591, NM(260), SITE(99421), t149592, uint32_t(2)); }); }), ({ const Value t149593 = K_65243; ({ const Value t149594[] = {Value(0.0), Value(104.0)}; invoke(t149593, NM(261), SITE(99422), t149594, uint32_t(2)); }); })});
(void)({ const Value t149595 = P14_65248; ({ const Value t149596[] = {listed({listed({listed({Value((a2_65247 + 0.22)), Value((1.0 + Y_65249))}), listed({Value((a2_65247 + 1.5)), Value((2.9 + Y_65249))})})}), ({ const Value t149597 = K_65243; ({ const Value t149598[] = {get(K_65243, NM(195), SITE(99423)), Value(0.8)}; invoke(t149597, NM(188), SITE(99424), t149598, uint32_t(2)); }); }), Value(0.9)}; invoke(t149595, NM(205), SITE(99425), t149596, uint32_t(3)); }); });
(void)({ Value t149602 = get(K_65243, NM(99), SITE(99428)); ({ const Value t149601 = ({ const Value t149599 = K_65243; ({ const Value t149600[] = {get(K_65243, NM(195), SITE(99426)), Value(0.45)}; invoke(t149599, NM(188), SITE(99427), t149600, uint32_t(2)); }); }); set(t149602, NM(131), t149601, SITE(99429)); t149601; }); });
(void)({ const double t149603 = 0.6; set(get(K_65243, NM(99), SITE(99430)), NM(135), Value(t149603), SITE(99431)); t149603; });
(void)({ const Value t149604 = get(K_65243, NM(99), SITE(99432)); invoke(t149604, NM(132), SITE(99433), nullptr, uint32_t(0)); });
(void)({ const Value t149605 = get(K_65243, NM(99), SITE(99434)); ({ Arr* t149606 = array(1); spread(t149606, tip2_65250); const Value t149606r = invoke(t149605, NM(139), SITE(99435), t149606->a, uint32_t(t149606->n)); keep(t149606); t149606r; }); });
(void)({ const Value t149607 = get(K_65243, NM(99), SITE(99436)); ({ Arr* t149608 = array(3); t149608->push(({ Value t149610 = element(tip2_65250, 0.0); add(t149610, Value((({ Value t149609 = element(far6_65251, 0.0); (num(t149609) - num(element(tip2_65250, 0.0))); }) * 0.7))); })); t149608->push(element(tip2_65250, 1.0)); spread(t149608, far6_65251); const Value t149608r = invoke(t149607, NM(322), SITE(99437), t149608->a, uint32_t(t149608->n)); keep(t149608); t149608r; }); });
(void)({ const Value t149611 = get(K_65243, NM(99), SITE(99438)); invoke(t149611, NM(136), SITE(99439), nullptr, uint32_t(0)); });
(void)({ const Value t149612 = P14_65248; ({ const Value t149613[] = {Value((a2_65247 - 0.8)), Value(0.0), Value(0.5), Value(0.4), ({ const Value t149614 = T4_65245; ({ const Value t149615[] = {({ Value t149617 = G.SHADE_2149; element(t149617, Jmod(num(({ double t149616 = j_65246; add(Value(t149616), get(q2_65244, NM(78), SITE(99440))); })), 6.0)); })}; invoke(t149614, NM(134), SITE(99441), t149615, uint32_t(1)); }); })}; invoke(t149612, NM(204), SITE(99442), t149613, uint32_t(5)); }); });
}
} }
return undefined;
}
// barnrow 79234
Value w10693(const Call& c) { Globals& G = *now_; (void)c;     Value K_66041 = c[0]; Value i_66042 = c[1]; Value T4_66043 = c[2]; 
Value P14_66044 = ({ const Value t151927[] = {K_66041, T4_66043}; call(G.P04_2217, undefined, t151927, uint32_t(2)); }); const Value t151928 = T4_66043; needObject(t151928); Value mat5_66045 = get(t151928, NM(197), SITE(100801)); Value r_66046 = get(t151928, NM(97), SITE(100802)); double k_66047 = Jmod(num(get(i_66042, NM(72), SITE(100803))), 3.0); Value wall4_66048 = ({ const Value t151929[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_66047)}; call(mat5_66045, undefined, t151929, uint32_t(1)); }); Value roof4_66049 = ({ const Value t151930[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_66047)}; call(mat5_66045, undefined, t151930, uint32_t(1)); }); Value trim_66050 = ({ const Value t151931[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_66047)}; call(mat5_66045, undefined, t151931, uint32_t(1)); });
(void)({ const Value t151932 = P14_66044; ({ const Value t151933[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall4_66048}; invoke(t151932, NM(204), SITE(100804), t151933, uint32_t(5)); }); });
(void)({ const Value t151934 = P14_66044; ({ const Value t151935[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof4_66049}; invoke(t151934, NM(203), SITE(100805), t151935, uint32_t(2)); }); });
for (Walk t151936(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t151936.next();) { Value x_66052 = t151936.now();
{
(void)({ const Value t151937 = P14_66044; ({ const Value t151938[] = {Value((num(x_66052) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall4_66048}; invoke(t151937, NM(204), SITE(100806), t151938, uint32_t(5)); }); });
(void)({ const Value t151939 = P14_66044; ({ const Value t151940[] = {listed({listed({listed({Value((num(x_66052) - 1.1)), Value(8.0)}), listed({add(x_66052, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_66052) - 1.1)), Value(8.6)}), listed({add(x_66052, Value(1.1)), Value(8.6)})})}), trim_66050, Value(1.0)}; invoke(t151939, NM(205), SITE(100807), t151940, uint32_t(3)); }); });
(void)({ const Value t151941 = P14_66044; ({ const Value t151942[] = {listed({listed({Value((num(x_66052) - 2.1)), Value(9.4)}), listed({x_66052, Value(11.3)}), listed({add(x_66052, Value(2.1)), Value(9.4)})}), roof4_66049}; invoke(t151941, NM(203), SITE(100808), t151942, uint32_t(2)); }); });
}
}
(void)({ const Value t151943 = P14_66044; ({ const Value t151944[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t151945[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_66045, undefined, t151945, uint32_t(1)); }), Value(1.2)}; invoke(t151943, NM(205), SITE(100809), t151944, uint32_t(3)); }); });
(void)({ const Value t151946 = P14_66044; ({ const Value t151947[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t151948 = K_66041; ({ const Value t151949[] = {({ const Value t151950 = K_66041; ({ const Value t151951[] = {({ const Value t151952 = get(K_66041, NM(190), SITE(100810)); ({ const Value t151953[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t151952, NM(229), SITE(100811), t151953, uint32_t(1)); }); }), G.WARM15_2210, Value((0.5 * num(get(get(K_66041, NM(190), SITE(100812)), NM(179), SITE(100813)))))}; invoke(t151950, NM(189), SITE(100814), t151951, uint32_t(3)); }); })}; invoke(t151948, NM(188), SITE(100815), t151949, uint32_t(1)); }); })}; invoke(t151946, NM(204), SITE(100816), t151947, uint32_t(5)); }); });
{ double e_66053 = 0.0;
for (; (e_66053 < 14.0); (e_66053 = (e_66053 + 1.0))) {
{
double x_66054 = ({ double t151955 = ((-30.6) + (e_66053 * 4.5)); (t151955 + ((e_66053 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_66054 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t151956 = P14_66044; ({ const Value t151957[] = {Value((x_66054 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_66050}; invoke(t151956, NM(204), SITE(100817), t151957, uint32_t(5)); }); });
(void)({ const Value t151958 = P14_66044; ({ const Value t151959[] = {Value((x_66054 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t151960[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_66045, undefined, t151960, uint32_t(1)); })}; invoke(t151958, NM(204), SITE(100818), t151959, uint32_t(5)); }); });
if (((less(({ const Value t151961[] = {Value(e_66053)}; call(r_66046, undefined, t151961, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_66041, NM(92), SITE(100819)), NM(93), SITE(100820)), Value(6.0), 1)) && less(get(get(K_66041, NM(92), SITE(100821)), NM(93), SITE(100822)), Value(20.0), 0))) {
{
Value n3_66055 = ({ const Value t151962[] = {({ Value t151964 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t151964, double(i32((num(({ const Value t151963[] = {Value((e_66053 + 20.0))}; call(r_66046, undefined, t151963, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66045, undefined, t151962, uint32_t(1)); }); double d_66056 = (less(({ const Value t151965[] = {Value((e_66053 + 40.0))}; call(r_66046, undefined, t151965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t151966 = P14_66044; ({ const Value t151967[] = {listed({listed({Value((x_66054 - (0.3 * d_66056))), Value(1.3)}), listed({Value((x_66054 - (0.1 * d_66056))), Value(2.3)}), listed({Value((x_66054 + (0.2 * d_66056))), Value(2.5)}), listed({Value((x_66054 + (0.8 * d_66056))), Value(1.9)}), listed({Value((x_66054 + (0.7 * d_66056))), Value(1.7)}), listed({Value((x_66054 + (0.3 * d_66056))), Value(1.8)}), listed({Value((x_66054 + (0.4 * d_66056))), Value(1.3)})}), n3_66055}; invoke(t151966, NM(203), SITE(100823), t151967, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t151968 = P14_66044; ({ const Value t151969[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_66050, Value(false)}; invoke(t151968, NM(204), SITE(100824), t151969, uint32_t(6)); }); });
(void)({ const Value t151970[] = {K_66041, P14_66044, ({ const Value t151971 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t151972[] = {Value(function(w10694, "", 1, {}, 2))}; invoke(t151971, NM(41), SITE(100825), t151972, uint32_t(1)); }); }), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t151970, uint32_t(6)); });
(void)({ Value t151974 = get(i_66042, NM(72), SITE(100826)); f2761(K_66041, P14_66044, Value((-42.0)), Value(13.0), t151974, ({ const Value t151973[] = {G.OAK_2214}; call(mat5_66045, undefined, t151973, uint32_t(1)); }), TX(1907)); });
(void)({ Value t151976 = add(get(i_66042, NM(72), SITE(100827)), Value(3.0)); f2761(K_66041, P14_66044, Value(43.0), Value(15.0), t151976, ({ const Value t151975[] = {G.OAK_2214}; call(mat5_66045, undefined, t151975, uint32_t(1)); }), TX(1907)); });
Value t2_66051 = ({ const Value t151977[] = {K_66041, ({ const Value t151978 = P14_66044; ({ const Value t151979[] = {Value(0.0)}; invoke(t151978, NM(76), SITE(100828), t151979, uint32_t(1)); }); }), ({ const Value t151980 = P14_66044; ({ const Value t151981[] = {Value((-0.1))}; invoke(t151980, NM(198), SITE(100829), t151981, uint32_t(1)); }); }), get(P14_66044, NM(191), SITE(100830)), get(P14_66044, NM(196), SITE(100831))}; call(G.pen4_1916, undefined, t151977, uint32_t(5)); });
{ double e_66058 = 0.0;
for (; (e_66058 < 4.0); (e_66058 = (e_66058 + 1.0))) {
(void)({ const Value t151983 = t2_66051; ({ const Value t151984[] = {Value((33.8 + (e_66058 * 1.4))), Value((double(i32(e_66058) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t151985[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66045, undefined, t151985, uint32_t(1)); })}; invoke(t151983, NM(204), SITE(100832), t151984, uint32_t(5)); }); });
} }
(void)({ const Value t151986 = K_66041; ({ const Value t151987[] = {add(get(i_66042, NM(81), SITE(100833)), Value(5.0)), Value((num(get(i_66042, NM(74), SITE(100834))) - 1.0)), ({ Obj* t151988 = object(3); copyInto(t151988, ({ const Value t151989 = K_66041; ({ const Value t151990[] = {get(i_66042, NM(72), SITE(100835))}; invoke(t151989, NM(323), SITE(100836), t151990, uint32_t(1)); }); })); t151988->put(NM(84), TX(608)); t151988->put(NM(85), Value(1.0)); Value{t151988}; })}; invoke(t151986, NM(96), SITE(100837), t151987, uint32_t(3)); }); });
(void)({ const Value t151991 = K_66041; ({ const Value t151992[] = {TX(958), add(get(i_66042, NM(81), SITE(100838)), Value(9.0)), Value((num(get(i_66042, NM(74), SITE(100839))) - 1.6)), made(SHAPE(1470), {Value((-1.0)), Value(0.0), ({ Value t151993 = listed({TX(6640), TX(6641), TX(7481)}); element(t151993, Jmod(num(get(i_66042, NM(72), SITE(100840))), 3.0)); }), TX(553), get(K_66041, NM(94), SITE(100841))})}; invoke(t151991, NM(914), SITE(100842), t151992, uint32_t(4)); }); });
return undefined;
}
// springpool 79327
Value w10701(const Call& c) { Globals& G = *now_; (void)c;     Value K_66104 = c[0]; Value i_66105 = c[1]; Value T4_66106 = c[2]; 
const Value t152137 = K_66104; needObject(t152137); Value c2_66107 = get(t152137, NM(99), SITE(100926)); Value L2_66108 = get(t152137, NM(190), SITE(100927)); Value css11_66109 = get(t152137, NM(188), SITE(100928)); Value mixc12_66110 = get(t152137, NM(189), SITE(100929)); const Value t152138 = T4_66106; needObject(t152138); Value r_66111 = get(t152138, NM(97), SITE(100930)); Value X_66112 = get(i_66105, NM(81), SITE(100931)); double zf_66113 = 122.0; double zn_66114 = 58.0; Value sd_66115 = get(get(K_66104, NM(90), SITE(100932)), NM(72), SITE(100933)); Value H5_66116 = ({ const Value t152139[] = {K_66104, X_66112}; call(G.levOf_2246, undefined, t152139, uint32_t(2)); }); Value at11_66117 = Value(function(w10702, "at11", 2, {K_66104, X_66112, H5_66116}, 2));
Value y02_66120 = element(({ const Value t152140[] = {Value(0.0), Value(zf_66113)}; call(at11_66117, undefined, t152140, uint32_t(2)); }), 1.0); Value y12_66121 = element(({ const Value t152141[] = {Value(0.0), Value(zn_66114)}; call(at11_66117, undefined, t152141, uint32_t(2)); }), 1.0); Value sky2_66122 = (truthy(get(L2_66108, NM(287), SITE(100937))) ? ({ const Value t152142[] = {get(L2_66108, NM(238), SITE(100934)), get(L2_66108, NM(38), SITE(100935)), Value(0.3)}; call(mixc12_66110, undefined, t152142, uint32_t(3)); }) : get(L2_66108, NM(238), SITE(100936)));
(void)f10704(1.06, c2_66107, at11_66117, sd_66115, i_66105, zn_66114, zf_66113);
(void)({ const Value t152145 = ({ const Value t152143 = T4_66106; ({ const Value t152144[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t152143, NM(197), SITE(100938), t152144, uint32_t(1)); }); }); set(c2_66107, NM(49), t152145, SITE(100939)); t152145; });
(void)({ const Value t152146 = c2_66107; invoke(t152146, NM(134), SITE(100940), nullptr, uint32_t(0)); });
(void)f10704(1.0, c2_66107, at11_66117, sd_66115, i_66105, zn_66114, zf_66113);
Value g_66123 = ({ const Value t152147 = c2_66107; ({ const Value t152148[] = {Value(0.0), y02_66120, Value(0.0), y12_66121}; invoke(t152147, NM(225), SITE(100941), t152148, uint32_t(4)); }); });
(void)({ const Value t152149 = g_66123; ({ const Value t152150[] = {Value(0.0), ({ const Value t152151[] = {({ const Value t152152[] = {({ const Value t152153[] = {({ const Value t152154 = L2_66108; ({ const Value t152155[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t152154, NM(229), SITE(100942), t152155, uint32_t(1)); }); }), sky2_66122, Value(0.22)}; call(mixc12_66110, undefined, t152153, uint32_t(3)); }), get(L2_66108, NM(62), SITE(100943)), Value(0.12)}; call(mixc12_66110, undefined, t152152, uint32_t(3)); })}; call(css11_66109, undefined, t152151, uint32_t(1)); })}; invoke(t152149, NM(226), SITE(100944), t152150, uint32_t(2)); }); });
(void)({ const Value t152156 = g_66123; ({ const Value t152157[] = {Value(1.0), ({ const Value t152158[] = {({ const Value t152159[] = {({ const Value t152160 = L2_66108; ({ const Value t152161[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t152160, NM(229), SITE(100945), t152161, uint32_t(1)); }); }), sky2_66122, Value(0.14)}; call(mixc12_66110, undefined, t152159, uint32_t(3)); })}; call(css11_66109, undefined, t152158, uint32_t(1)); })}; invoke(t152156, NM(226), SITE(100946), t152157, uint32_t(2)); }); });
(void)({ const Value t152162 = g_66123; set(c2_66107, NM(49), t152162, SITE(100947)); t152162; });
(void)({ const Value t152163 = c2_66107; invoke(t152163, NM(134), SITE(100948), nullptr, uint32_t(0)); });
const Value t152165 = listOf(({ const Value t152164[] = {Value(4.0), Value(88.0)}; call(at11_66117, undefined, t152164, uint32_t(2)); })); Value cx_66124 = element(t152165, 0.0); Value cy_66125 = element(t152165, 1.0); double m3_66126 = ({ Value t152166 = get(K_66104, NM(154), SITE(100949)); (num(t152166) / num(add(Value(88.0), get(K_66104, NM(249), SITE(100950))))); });
for (Walk t152167(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t152167.next();) { const Value t152168 = listOf(t152167.now()); Value k_66136 = element(t152168, 0.0); Value q2_66137 = element(t152168, 1.0); Value a2_66138 = element(t152168, 2.0);
{
(void)({ const Value t152169 = c2_66107; invoke(t152169, NM(132), SITE(100951), nullptr, uint32_t(0)); });
(void)({ const Value t152170 = c2_66107; ({ const Value t152171[] = {cx_66124, cy_66125, Value(((25.0 * num(k_66136)) * m3_66126)), Value(((({ double t152172 = ((4.6 * num(k_66136)) * m3_66126); (t152172 * (num(y12_66121) - num(y02_66120))); }) / (30.0 * m3_66126)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152170, NM(133), SITE(100952), t152171, uint32_t(7)); }); });
(void)({ const Value t152177 = ({ const Value t152173[] = {({ const Value t152174[] = {({ const Value t152175 = L2_66108; ({ const Value t152176[] = {q2_66137}; invoke(t152175, NM(229), SITE(100953), t152176, uint32_t(1)); }); }), get(L2_66108, NM(62), SITE(100954)), Value(0.1)}; call(mixc12_66110, undefined, t152174, uint32_t(3)); }), a2_66138}; call(css11_66109, undefined, t152173, uint32_t(2)); }); set(c2_66107, NM(49), t152177, SITE(100955)); t152177; });
(void)({ const Value t152178 = c2_66107; invoke(t152178, NM(134), SITE(100956), nullptr, uint32_t(0)); });
}
}
{ double e_66139 = 0.0;
for (; (e_66139 < 7.0); (e_66139 = (e_66139 + 1.0))) {
{
const Value t152184 = listOf(({ const Value t152180[] = {Value(((num(({ const Value t152181[] = {Value(e_66139)}; call(r_66111, undefined, t152181, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t152182[] = {Value((zn_66114 + 12.0)), Value((zf_66113 - 16.0)), ({ const Value t152183[] = {Value((e_66139 + 10.0))}; call(r_66111, undefined, t152183, uint32_t(1)); })}; call(G.mix_26, undefined, t152182, uint32_t(3)); })}; call(at11_66117, undefined, t152180, uint32_t(2)); })); Value px3_66140 = element(t152184, 0.0); Value py2_66141 = element(t152184, 1.0);
(void)({ const Value t152187 = ({ const Value t152185[] = {({ const Value t152186[] = {get(L2_66108, NM(195), SITE(100957)), G.WHITE16_2209, Value((0.5 * num(get(L2_66108, NM(223), SITE(100958)))))}; call(mixc12_66110, undefined, t152186, uint32_t(3)); }), Value(((0.3 * num(get(L2_66108, NM(223), SITE(100959)))) + 0.05))}; call(css11_66109, undefined, t152185, uint32_t(2)); }); set(c2_66107, NM(49), t152187, SITE(100960)); t152187; });
(void)({ const Value t152188 = c2_66107; ({ const Value t152189[] = {add(px3_66140, Value((2.0 * std::sin(({ double t152190 = (num(get(K_66104, NM(94), SITE(100961))) * 0.7); (t152190 + e_66139); }))))), py2_66141, Value((9.0 + (9.0 * num(({ const Value t152191[] = {Value((e_66139 + 20.0))}; call(r_66111, undefined, t152191, uint32_t(1)); }))))), Value(0.9)}; invoke(t152188, NM(235), SITE(100962), t152189, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t152194 = (less(({ const Value t152192[] = {K_66104}; call(G.doyOf2_2220, undefined, t152192, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t152193[] = {K_66104}; call(G.doyOf2_2220, undefined, t152193, uint32_t(1)); }), Value(320.0), 1)); t152194 ? Value(t152194) : Value(double(i32(num(get(i_66105, NM(72), SITE(100963)))) & i32(1.0))); }))) {
{ double e_66142 = 0.0;
for (; (e_66142 < 3.0); (e_66142 = (e_66142 + 1.0))) {
{
double z_66143 = (74.0 + (e_66142 * 13.0)); const Value t152199 = listOf(({ const Value t152196[] = {({ Value t152198 = get(K_66104, NM(94), SITE(100964)); add(t152198, Value((num(({ const Value t152197[] = {Value((30.0 + e_66142))}; call(r_66111, undefined, t152197, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2186, undefined, t152196, uint32_t(3)); })); Value u_66144 = element(t152199, 0.0); Value dir_66145 = element(t152199, 1.0); const Value t152201 = listOf(({ const Value t152200[] = {add(Value(((-8.0) + (e_66142 * 11.0))), u_66144), Value(z_66143)}; call(at11_66117, undefined, t152200, uint32_t(2)); })); Value x_66146 = element(t152201, 0.0); Value y_66147 = element(t152201, 1.0);
(void)({ double t152203 = ({ Value t152202 = get(K_66104, NM(154), SITE(100965)); (num(t152202) / num(add(Value(z_66143), get(K_66104, NM(249), SITE(100966))))); }); f2838(K_66104, x_66146, y_66147, t152203, dir_66145, (1.0 - (0.28 * double((e_66142 == 2.0)))), T4_66106); });
}
} }
}
Value P14_66127 = ({ Arr* t152204 = array(4); t152204->push(K_66104); spread(t152204, ({ const Value t152205[] = {Value(26.0), Value(70.0)}; call(at11_66117, undefined, t152205, uint32_t(2)); })); t152204->push(Value(({ Value t152206 = get(K_66104, NM(154), SITE(100967)); (num(t152206) / num(add(Value(70.0), get(K_66104, NM(249), SITE(100968))))); }))); t152204->push(get(T4_66106, NM(195), SITE(100969))); const Value t152204r = call(G.pen4_1916, undefined, t152204->a, uint32_t(t152204->n)); keep(t152204); t152204r; });
(void)({ const Value t152207 = P14_66127; ({ const Value t152208[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t152209 = T4_66106; ({ const Value t152210[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t152209, NM(197), SITE(100970), t152210, uint32_t(1)); }); })}; invoke(t152207, NM(204), SITE(100971), t152208, uint32_t(5)); }); });
(void)({ const Value t152211 = P14_66127; ({ const Value t152212[] = {({ Arr* t152213 = array(5); t152213->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t152213->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t152213->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t152213, ({ const Value t152214[] = {P14_66127, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2257, undefined, t152214, uint32_t(6)); })); t152213->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t152213}; }), ({ const Value t152215 = T4_66106; ({ const Value t152216[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t152215, NM(197), SITE(100972), t152216, uint32_t(1)); }); }), Value(1.2)}; invoke(t152211, NM(205), SITE(100973), t152212, uint32_t(3)); }); });
if (truthy(({ const Value t152217[] = {K_66104}; call(G.day13_2222, undefined, t152217, uint32_t(1)); }))) {
{
{ double e_66148 = 0.0;
for (; (e_66148 < 4.0); (e_66148 = (e_66148 + 1.0))) {
(void)({ const Value t152219[] = {K_66104, P14_66127, Value(((-4.0) + (e_66148 * 2.7))), Value(0.7), ({ const Value t152220 = T4_66106; ({ const Value t152221[] = {({ Value t152223 = G.SHADE_2149; element(t152223, Jmod(num(({ double t152222 = e_66148; add(Value(t152222), get(i_66105, NM(72), SITE(100974))); })), 6.0)); })}; invoke(t152220, NM(197), SITE(100975), t152221, uint32_t(1)); }); }), ({ const Value t152224 = T4_66106; ({ const Value t152225[] = {({ Value t152226 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t152226, double(i32(e_66148) & i32(1.0))); })}; invoke(t152224, NM(197), SITE(100976), t152225, uint32_t(1)); }); }), Value(double(i32(e_66148) & i32(1.0)))}; call(G.body_2227, undefined, t152219, uint32_t(7)); });
} }
{ double e_66149 = 0.0;
for (; (e_66149 < 5.0); (e_66149 = (e_66149 + 1.0))) {
{
double z_66150 = (68.0 + (e_66149 * 8.0)); const Value t152231 = listOf(({ const Value t152228[] = {Value(({ double t152230 = ((-28.0) + (e_66149 * 9.0)); (t152230 + (2.0 * std::sin(({ double t152229 = (num(get(K_66104, NM(94), SITE(100977))) * 0.3); (t152229 + e_66149); })))); })), Value(z_66150)}; call(at11_66117, undefined, t152228, uint32_t(2)); })); Value x_66151 = element(t152231, 0.0); Value y_66152 = element(t152231, 1.0); double q2_66153 = ({ Value t152232 = get(K_66104, NM(154), SITE(100978)); (num(t152232) / num(add(Value(z_66150), get(K_66104, NM(249), SITE(100979))))); });
(void)({ const Value t152235 = ({ const Value t152233 = T4_66106; ({ const Value t152234[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t152233, NM(197), SITE(100980), t152234, uint32_t(1)); }); }); set(c2_66107, NM(49), t152235, SITE(100981)); t152235; });
(void)({ const Value t152236 = c2_66107; invoke(t152236, NM(132), SITE(100982), nullptr, uint32_t(0)); });
(void)({ const Value t152237 = c2_66107; ({ const Value t152238[] = {x_66151, Value((num(y_66152) - (0.2 * q2_66153))), Value((0.17 * q2_66153)), Value(0.0), Value(G.TAU40_2208)}; invoke(t152237, NM(146), SITE(100983), t152238, uint32_t(5)); }); });
(void)({ const Value t152239 = c2_66107; invoke(t152239, NM(134), SITE(100984), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_66149) & i32(1.0)))) {
{
(void)({ const Value t152243 = ({ const Value t152240 = T4_66106; ({ const Value t152241[] = {({ Value t152242 = G.SHADE_2149; element(t152242, Jmod(e_66149, 6.0)); })}; invoke(t152240, NM(197), SITE(100985), t152241, uint32_t(1)); }); }); set(c2_66107, NM(49), t152243, SITE(100986)); t152243; });
(void)({ const Value t152244 = c2_66107; invoke(t152244, NM(132), SITE(100987), nullptr, uint32_t(0)); });
(void)({ const Value t152245 = c2_66107; ({ const Value t152246[] = {add(x_66151, Value((0.8 * q2_66153))), y_66152, Value((0.62 * q2_66153)), Value((0.16 * q2_66153)), Value(0.0), Value(0.0), Value(G.TAU40_2208)}; invoke(t152245, NM(133), SITE(100988), t152246, uint32_t(7)); }); });
(void)({ const Value t152247 = c2_66107; invoke(t152247, NM(134), SITE(100989), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 79725
Value w10742(const Call& c) { (void)c;     Value __66413 = c[0]; Value e_66414 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_66414)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_66414) * 8.0)))}), listed({Value((truthy(double(i32(num(e_66414)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_66414) * 8.0)))})});
}
// faded2 79914
Value w10764(const Call& c) { (void)c;     Value K_66540 = c[0]; Value a2_66541 = c[1]; Value f3_66542 = c[2]; 
Value g_66543 = get(get(K_66540, NM(99), SITE(101696)), NM(151), SITE(101697));
(void)({ Value t153598 = get(K_66540, NM(99), SITE(101698)); ({ const double t153597 = (num(g_66543) * num(a2_66541)); set(t153598, NM(151), Value(t153597), SITE(101699)); t153597; }); });
(void)call(f3_66542, undefined, nullptr, uint32_t(0));
(void)({ const Value t153599 = g_66543; set(get(K_66540, NM(99), SITE(101700)), NM(151), t153599, SITE(101701)); t153599; });
return undefined;
}
// B4 80248
Value w10801(const Call& c) { (void)c;     Value w_66793 = c[0]; Value d_66794 = c[1]; Value h4_66795 = c[2]; Value m3_66796 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_66793, d_66794, h4_66795}), m3_66796});
}
// function 81014
Value w10869(const Call& c) { (void)c;     Value e_66986 = c[0]; 
return Value(less(get(get(e_66986, NM(91), SITE(102312)), NM(69), SITE(102313)), Value(0.3), 0));
}
// airNow 81884
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value w_67150 = c[0]; Value s2_67151 = c[1]; 
return f2850(w_67150, s2_67151, G.airAt_2343);
}
// path 81966
Value w10949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67205 = c[0]; 
const Value t154969 = self; needObject(t154969); Value c2_67206 = get(t154969, NM(99), SITE(102580));
(void)({ const Value t154970 = c2_67206; invoke(t154970, NM(132), SITE(102581), nullptr, uint32_t(0)); });
for (Walk t154971(l_67205); t154971.next();) { Value p_67207 = t154971.now();
if (less(lengthOf(p_67207, SITE(102582)), Value(2.0), 1)) { (void)({ const Value t154972 = c2_67206; ({ const Value t154973[] = {element(p_67207, 0.0), element(p_67207, 1.0), element(p_67207, 2.0), element(p_67207, 3.0)}; invoke(t154972, NM(322), SITE(102583), t154973, uint32_t(4)); }); });
 } else { (void)({ const Value t154974 = c2_67206; ({ const Value t154975[] = {element(p_67207, 0.0), element(p_67207, 1.0)}; invoke(t154974, NM(138), SITE(102584), t154975, uint32_t(2)); }); });
 }
}
return undefined;
}
// frontOf 82659
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_67676 = c[0]; Value r_67677 = c[1]; 
return ({ const Value t155895 = element(G.FRONT_2394, ch2_67676); !truthy(t155895) ? t155895 : made(SHAPE(1688), {Value(Jround(num(({ const Value t155892 = G.TALL5_2395; const Value t155893 = element(t155892, ch2_67676); ({ const Value t155894[] = {r_67677}; call(t155893, t155892, t155894, uint32_t(1)); }); })))), Value(5.0)}); });
}
// still4 83998
Value w11134(const Call& c) { (void)c;     Value K_68053 = c[0]; Value Q_68054 = c[1]; Value name_68055 = c[2]; Value f3_68056 = c[3]; Value X_68057 = c[4]; Value z_68058 = c[5]; Value i_68059 = c[6]; Value w_68060 = c[7]; Value h4_68061 = c[8]; 
double v_68062 = Jmod(std::fabs(num(i_68059)), 3.0);
(void)({ const Value t156791 = K_68053; ({ const Value t156792[] = {TX(1965), made(SHAPE(1719), {glue({TX(7737), name_68055, TX(470), Value(v_68062)}), w_68060, Value((-0.4)), h4_68061, X_68057, z_68058, add(({ const Value t156793 = Q_68054; ({ const Value t156794[] = {X_68057}; invoke(t156793, NM(336), SITE(103570), t156794, uint32_t(1)); }); }), Value(0.3)), Value(function(w11135, "paint", 1, {f3_68056, z_68058, Value(v_68062), name_68055}, 2))})}; invoke(t156791, NM(1557), SITE(103571), t156792, uint32_t(2)); }); });
return undefined;
}
// gauge 85462
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68187 = c[0]; 
(void)({ const Value t157000[] = {B8_68187, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t157000, uint32_t(3)); });
(void)({ const Value t157001 = B8_68187; ({ const Value t157002[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t157001, NM(207), SITE(103709), t157002, uint32_t(5)); }); });
(void)({ const Value t157003 = B8_68187; ({ const Value t157004[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t157003, NM(207), SITE(103710), t157004, uint32_t(4)); }); });
Value c2_68188 = get(B8_68187, NM(99), SITE(103711));
{ double i_68189 = 0.0;
for (; (i_68189 <= 40.0); (i_68189 = (i_68189 + 1.0))) {
{
double a2_68190 = (M_PI * (1.25 - ((1.5 * i_68189) / 40.0))); double r_68191 = (truthy(Jmod(i_68189, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t157006 = B8_68187; ({ const Value t157007[] = {listed({listed({Value(((-1.6) + (std::cos(a2_68190) * r_68191))), Value((3.2 + (std::sin(a2_68190) * r_68191)))}), listed({Value(((-1.6) + (std::cos(a2_68190) * 1.36))), Value((3.2 + (std::sin(a2_68190) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_68189, 5.0)) ? 0.03 : 0.06))}; invoke(t157006, NM(195), SITE(103712), t157007, uint32_t(3)); }); });
}
} }
(void)({ const Value t157008 = c2_68188; invoke(t157008, NM(132), SITE(103713), nullptr, uint32_t(0)); });
(void)({ const Value t157009 = c2_68188; ({ const Value t157010[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t157009, NM(146), SITE(103714), t157010, uint32_t(5)); }); });
(void)({ const Value t157013 = ({ const Value t157011 = B8_68187; ({ const Value t157012[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t157011, NM(524), SITE(103715), t157012, uint32_t(1)); }); }); set(c2_68188, NM(131), t157013, SITE(103716)); t157013; });
(void)({ const double t157014 = 0.12; set(c2_68188, NM(135), Value(t157014), SITE(103717)); t157014; });
(void)({ const Value t157015 = c2_68188; invoke(t157015, NM(136), SITE(103718), nullptr, uint32_t(0)); });
(void)({ const Value t157016 = B8_68187; ({ const Value t157017[] = {TX(7739), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t157016, NM(60), SITE(103719), t157017, uint32_t(5)); }); });
for (Walk t157018(listed({listed({Value(0.0), TX(33)}), listed({Value(10.0), TX(7740)}), listed({Value(20.0), TX(7741)}), listed({Value(30.0), TX(7742)}), listed({Value(40.0), TX(7743)})})); t157018.next();) { const Value t157019 = listOf(t157018.now()); Value i_68192 = element(t157019, 0.0); Value t_68193 = element(t157019, 1.0);
{
double a2_68194 = (M_PI * (1.25 - ((1.5 * num(i_68192)) / 40.0)));
(void)({ const Value t157020 = B8_68187; ({ const Value t157021[] = {t_68193, Value(((-1.6) + (std::cos(a2_68194) * 0.9))), Value((3.12 + (std::sin(a2_68194) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t157020, NM(60), SITE(103720), t157021, uint32_t(6)); }); });
}
}
(void)({ const Value t157022 = B8_68187; ({ const Value t157023[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t157022, NM(195), SITE(103721), t157023, uint32_t(3)); }); });
(void)({ const Value t157024 = B8_68187; ({ const Value t157025[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t157024, NM(204), SITE(103722), t157025, uint32_t(6)); }); });
for (Walk t157026(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t157026.next();) { const Value t157027 = listOf(t157026.now()); Value x_68195 = element(t157027, 0.0); Value y_68196 = element(t157027, 1.0);
(void)({ const Value t157028 = B8_68187; ({ const Value t157029[] = {x_68195, y_68196, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t157028, NM(207), SITE(103723), t157029, uint32_t(5)); }); });
}
{ double e_68197 = 0.0;
for (; (e_68197 < 5.0); (e_68197 = (e_68197 + 1.0))) {
(void)({ const Value t157031 = B8_68187; ({ const Value t157032[] = {Value((1.95 + (e_68197 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t157033 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t157033, Jmod(e_68197, 3.0)); })}; invoke(t157031, NM(204), SITE(103724), t157032, uint32_t(5)); }); });
} }
(void)({ const Value t157034 = B8_68187; ({ const Value t157035[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t157034, NM(204), SITE(103725), t157035, uint32_t(5)); }); });
(void)({ const Value t157036[] = {B8_68187, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_2499, undefined, t157036, uint32_t(4)); });
(void)({ const Value t157037[] = {B8_68187, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t157037, uint32_t(2)); });
return undefined;
}
// bigdome 87643
Value w11329(const Call& c) { Globals& G = *now_; (void)c;     Value K_69010 = c[0]; Value i_69011 = c[1]; Value T4_69012 = c[2]; 
Value P14_69013 = ({ const Value t159329[] = {K_69010, i_69011, T4_69012}; call(G.begin2_2574, undefined, t159329, uint32_t(3)); }); Value mat5_69014 = ({ const Value t159330[] = {K_69010, T4_69012}; call(G.matOf_2591, undefined, t159330, uint32_t(2)); }); const Value t159331 = K_69010; needObject(t159331); Value c2_69015 = get(t159331, NM(99), SITE(105023)); Value L2_69016 = get(t159331, NM(190), SITE(105024)); double R3_69017 = 52.0; Value r_69018 = get(T4_69012, NM(97), SITE(105025));
(void)f3196(K_69010, P14_69013, Value(0.0), Value(R3_69017), made(SHAPE(1739), {mat5_69014, get(i_69011, NM(72), SITE(105026)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_69019 = 0.0;
for (; (e_69019 < 7.0); (e_69019 = (e_69019 + 1.0))) {
{
double x_69020 = ({ double t159334 = ((e_69019 - 3.0) * 12.0); (t159334 + (4.0 * (num(({ const Value t159333[] = {Value(e_69019)}; call(r_69018, undefined, t159333, uint32_t(1)); })) - 0.5))); }); double h4_69021 = (12.0 + ({ double t159336 = (20.0 * num(({ const Value t159335[] = {Value((e_69019 + 9.0))}; call(r_69018, undefined, t159335, uint32_t(1)); }))); (t159336 * (1.0 - (std::fabs((e_69019 - 3.0)) / 4.4))); })); double w_69022 = (3.4 + (2.0 * num(({ const Value t159337[] = {Value((e_69019 + 20.0))}; call(r_69018, undefined, t159337, uint32_t(1)); }))));
(void)({ const Value t159338 = P14_69013; ({ const Value t159339[] = {Value((x_69020 - w_69022)), Value(1.0), Value((2.0 * w_69022)), Value(h4_69021), ({ const Value t159340[] = {({ Value t159341 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t159341, Jmod(e_69019, 3.0)); })}; call(mat5_69014, undefined, t159340, uint32_t(1)); })}; invoke(t159338, NM(204), SITE(105027), t159339, uint32_t(5)); }); });
if (less(get(P14_69013, NM(191), SITE(105028)), Value(0.7), 1)) {
{ double y_69023 = 3.0;
for (; (y_69023 < (h4_69021 - 1.0)); (void)(y_69023 = (y_69023 + 3.4))) {
{ double q2_69024 = (-1.0);
for (; (q2_69024 <= 1.0); (q2_69024 = (q2_69024 + 1.0))) {
{
(void)({ const Value t159347 = ({ const Value t159344[] = {K_69010, ({ const Value t159345[] = {({ Value t159346 = get(i_69011, NM(72), SITE(105029)); add(t159346, Value(e_69019)); }), Value(double(i32(y_69023) | i32(0.0))), Value((q2_69024 + 2.0))}; call(G.hash_29, undefined, t159345, uint32_t(3)); })}; call(G.pane3_1915, undefined, t159344, uint32_t(2)); }); set(c2_69015, NM(49), t159347, SITE(105030)); t159347; });
(void)({ const Value t159348 = c2_69015; ({ const Value t159349[] = {({ const Value t159350 = P14_69013; ({ const Value t159351[] = {Value(((x_69020 + ((q2_69024 * w_69022) * 0.6)) - 0.7))}; invoke(t159350, NM(76), SITE(105031), t159351, uint32_t(1)); }); }), ({ const Value t159352 = P14_69013; ({ const Value t159353[] = {Value((y_69023 + 1.8))}; invoke(t159352, NM(198), SITE(105032), t159353, uint32_t(1)); }); }), Value((1.4 * num(get(P14_69013, NM(191), SITE(105033))))), Value((1.7 * num(get(P14_69013, NM(191), SITE(105034)))))}; invoke(t159348, NM(235), SITE(105035), t159349, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t159354(listed({Value(((-R3_69017) - 15.0)), Value((R3_69017 + 15.0))})); t159354.next();) { Value x_69025 = t159354.now();
(void)f3196(K_69010, P14_69013, x_69025, Value(13.0), made(SHAPE(1740), {mat5_69014, add(get(i_69011, NM(72), SITE(105036)), x_69025), Value(0.66)}));
}
return undefined;
}
// function 87779
Value w11342(const Call& c) { (void)c;   const Value q2_69110 = c.fn->held_()[0]; const Value K_69109 = c.fn->held_()[1];  Value X_69111 = c[0]; 
return (less(get(q2_69110, NM(74), SITE(105180)), Value(52.0), 0) ? ({ const Value t159567 = get(K_69109, NM(90), SITE(105175)); ({ const Value t159568[] = {X_69111}; invoke(t159567, NM(338), SITE(105176), t159568, uint32_t(1)); }); }) : ({ const Value t159569 = get(K_69109, NM(62), SITE(105177)); ({ const Value t159570[] = {X_69111, get(q2_69110, NM(74), SITE(105178))}; invoke(t159569, NM(6), SITE(105179), t159570, uint32_t(2)); }); }));
}
// function 89851
Value w11504(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160997[] = {K_69919, P14_69920, Value((num(G14_69923) * 0.5)), Value((num(G14_69923) * 0.5)), Value((n3_69926 + 1.0)), X_69924}; call(G.townhouse2_2723, undefined, t160997, uint32_t(6)); });
}
// looksAt 90605
Value w11521(const Call& c) { (void)c;     Value K_70022 = c[0]; Value l_70023 = c[1]; 
return ({ const Value t161124 = listed({Value((num(get(K_70022, NM(88), SITE(105955))) - 40.0)), get(K_70022, NM(81), SITE(105956)), add(get(K_70022, NM(89), SITE(105957)), Value(40.0))}); ({ const Value t161125[] = {Value(function(w11522, "", 1, {l_70023, K_70022}, 2))}; invoke(t161124, NM(8), SITE(105958), t161125, uint32_t(1)); }); });
}
// sawmill 91679
Value w11569(const Call& c) { Globals& G = *now_; (void)c;     Value K_70371 = c[0]; Value i_70372 = c[1]; Value T4_70373 = c[2]; 
Value P14_70374 = ({ const Value t162028[] = {K_70371, T4_70373}; call(G.at6_2743, undefined, t162028, uint32_t(2)); }); Value f3_70375 = ({ const Value t162029[] = {K_70371}; call(G.near6_1913, undefined, t162029, uint32_t(1)); }); Value s2_70376 = get(i_70372, NM(72), SITE(106431));
(void)({ const Value t162030 = P14_70374; ({ const Value t162031[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t162032[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_70375, undefined, t162032, uint32_t(1)); })}; invoke(t162030, NM(204), SITE(106432), t162031, uint32_t(5)); }); });
(void)({ const Value t162033 = P14_70374; ({ const Value t162034[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t162035[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_70375, undefined, t162035, uint32_t(1)); })}; invoke(t162033, NM(204), SITE(106433), t162034, uint32_t(5)); }); });
(void)({ const Value t162036 = P14_70374; ({ const Value t162037[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t162038[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_70375, undefined, t162038, uint32_t(1)); })}; invoke(t162036, NM(203), SITE(106434), t162037, uint32_t(2)); }); });
{ double j_70377 = 0.0;
for (; (j_70377 < 3.0); (j_70377 = (j_70377 + 1.0))) {
{
double a2_70378 = ((-26.0) + (j_70377 * 5.2));
{ double y_70379 = 0.0;
for (; (y_70379 < 4.0); (y_70379 = (y_70379 + 1.0))) {
{ double e_70380 = 0.0;
for (; ({ double t162042 = e_70380; (t162042 < (5.0 - y_70379)); }); (e_70380 = (e_70380 + 1.0))) {
(void)({ const Value t162043 = P14_70374; ({ const Value t162044[] = {Value(({ double t162045 = (a2_70378 + (e_70380 * 0.92)); (t162045 + (y_70379 * 0.46)); })), Value((0.46 + (y_70379 * 0.8))), Value(0.45), ({ const Value t162046[] = {({ const Value t162047 = K_70371; ({ const Value t162048[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t162049[] = {s2_70376, Value(j_70377), Value(({ double t162050 = (y_70379 * 5.0); (t162050 + e_70380); }))}; call(G.hash_29, undefined, t162049, uint32_t(3)); })}; invoke(t162047, NM(189), SITE(106435), t162048, uint32_t(3)); }); })}; call(f3_70375, undefined, t162046, uint32_t(1)); })}; invoke(t162043, NM(207), SITE(106436), t162044, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_70381 = 0.0;
for (; (e_70381 < 4.0); (e_70381 = (e_70381 + 1.0))) {
{
double a2_70382 = (14.5 + (e_70381 * 3.4));
(void)({ const Value t162052 = P14_70374; ({ const Value t162053[] = {Value(a2_70382), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t162054 = T4_70373; ({ const Value t162055[] = {Value(e_70381)}; invoke(t162054, NM(97), SITE(106437), t162055, uint32_t(1)); }); })), ({ const Value t162056[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_70375, undefined, t162056, uint32_t(1)); })}; invoke(t162052, NM(204), SITE(106438), t162053, uint32_t(5)); }); });
(void)({ const Value t162057 = P14_70374; ({ const Value t162058[] = {({ const Value t162059 = global(NM(126), SITE(106439)); ({ const Value t162060[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w11570, "", 2, {Value(a2_70382)}, 2))}; invoke(t162059, NM(127), SITE(106440), t162060, uint32_t(2)); }); }), ({ const Value t162061[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_70375, undefined, t162061, uint32_t(1)); }), Value(0.8)}; invoke(t162057, NM(205), SITE(106441), t162058, uint32_t(3)); }); });
}
} }
(void)({ const Value t162062[] = {K_70371, add(get(i_70372, NM(81), SITE(106442)), Value(4.0)), Value((num(get(i_70372, NM(74), SITE(106443))) - 3.0)), TX(2203), Value(1.0), s2_70376}; call(G.park3_2746, undefined, t162062, uint32_t(6)); });
(void)({ const Value t162063[] = {K_70371, P14_70374, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_70376}; call(G.steam_2688, undefined, t162063, uint32_t(8)); });
return undefined;
}
// kiln 91721
Value w11573(const Call& c) { Globals& G = *now_; (void)c;     Value K_70404 = c[0]; Value i_70405 = c[1]; Value T4_70406 = c[2]; 
Value P14_70407 = ({ const Value t162109[] = {K_70404, T4_70406}; call(G.at6_2743, undefined, t162109, uint32_t(2)); }); Value f3_70408 = ({ const Value t162110[] = {K_70404}; call(G.near6_1913, undefined, t162110, uint32_t(1)); }); Value s2_70409 = get(i_70405, NM(72), SITE(106471)); double n3_70410 = 6.0;
(void)({ const Value t162111 = P14_70407; ({ const Value t162112[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t162113[] = {listed({Value(88.0), Value(108.0), Value(62.0)})}; call(f3_70408, undefined, t162113, uint32_t(1)); })}; invoke(t162111, NM(456), SITE(106472), t162112, uint32_t(2)); }); });
(void)({ const Value t162114 = P14_70407; ({ const Value t162115[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t162116[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70408, undefined, t162116, uint32_t(1)); }), Value(1.2)}; invoke(t162114, NM(205), SITE(106473), t162115, uint32_t(3)); }); });
{ double e_70411 = (n3_70410 - 1.0);
for (; (e_70411 >= 0.0); (e_70411 = (e_70411 - 1.0))) {
{
double a2_70412 = ((-9.0) + (e_70411 * 3.6)); double y_70413 = (e_70411 * 1.1);
(void)({ const Value t162118 = P14_70407; ({ const Value t162119[] = {listed({listed({Value((a2_70412 - 2.0)), Value((y_70413 - 1.0))}), listed({Value((a2_70412 - 2.0)), Value((y_70413 + 1.6)), Value((a2_70412 - 1.0)), Value((y_70413 + 2.4))}), listed({Value((a2_70412 + 0.4)), Value((y_70413 + 3.2)), Value((a2_70412 + 1.7)), Value((y_70413 + 2.2))}), listed({Value((a2_70412 + 2.6)), Value((y_70413 + 1.2)), Value((a2_70412 + 2.6)), Value((y_70413 - 1.0))})}), ({ const Value t162120[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_70408, undefined, t162120, uint32_t(1)); })}; invoke(t162118, NM(456), SITE(106474), t162119, uint32_t(2)); }); });
(void)({ const Value t162121 = P14_70407; ({ const Value t162122[] = {listed({listed({Value((a2_70412 - 0.5)), Value((y_70413 - 0.4))}), listed({Value((a2_70412 - 0.5)), Value((y_70413 + 0.8)), Value((a2_70412 + 0.2)), Value((y_70413 + 0.9))}), listed({Value((a2_70412 + 0.9)), Value((y_70413 + 0.8)), Value((a2_70412 + 0.9)), Value((y_70413 - 0.4))})}), ({ const Value t162123 = K_70404; ({ const Value t162124[] = {({ const Value t162125 = K_70404; ({ const Value t162126[] = {({ const Value t162127 = get(K_70404, NM(190), SITE(106475)); ({ const Value t162128[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t162127, NM(229), SITE(106476), t162128, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t162129 = T4_70406; ({ const Value t162130[] = {Value(1.0)}; invoke(t162129, NM(97), SITE(106477), t162130, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t162125, NM(189), SITE(106478), t162126, uint32_t(3)); }); })}; invoke(t162123, NM(188), SITE(106479), t162124, uint32_t(1)); }); })}; invoke(t162121, NM(456), SITE(106480), t162122, uint32_t(2)); }); });
}
} }
(void)({ const Value t162131 = P14_70407; ({ const Value t162132[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t162133[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_70408, undefined, t162133, uint32_t(1)); })}; invoke(t162131, NM(203), SITE(106481), t162132, uint32_t(2)); }); });
(void)({ const Value t162134 = P14_70407; ({ const Value t162135[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t162136[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70408, undefined, t162136, uint32_t(1)); }), Value(1.4)}; invoke(t162134, NM(205), SITE(106482), t162135, uint32_t(3)); }); });
(void)({ const Value t162137 = P14_70407; ({ const Value t162138[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t162139[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_70408, undefined, t162139, uint32_t(1)); })}; invoke(t162137, NM(204), SITE(106483), t162138, uint32_t(5)); }); });
(void)({ const Value t162140[] = {K_70404, P14_70407, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_70409, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_2688, undefined, t162140, uint32_t(9)); });
{ double y_70414 = 0.0;
for (; (y_70414 < 3.0); (y_70414 = (y_70414 + 1.0))) {
{
(void)({ const Value t162142 = P14_70407; ({ const Value t162143[] = {Value((-24.0)), Value((0.5 + (y_70414 * 0.9))), Value(9.0), Value(0.1), ({ const Value t162144[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_70408, undefined, t162144, uint32_t(1)); }), Value(false)}; invoke(t162142, NM(204), SITE(106484), t162143, uint32_t(6)); }); });
{ double e_70415 = 0.0;
for (; (e_70415 < 10.0); (e_70415 = (e_70415 + 1.0))) {
(void)({ const Value t162146 = P14_70407; ({ const Value t162147[] = {listed({listed({Value(((-23.7) + (e_70415 * 0.9))), Value((0.6 + (y_70414 * 0.9)))}), listed({Value(((-23.9) + (e_70415 * 0.9))), Value((1.0 + (y_70414 * 0.9))), Value(((-23.5) + (e_70415 * 0.9))), Value((1.15 + (y_70414 * 0.9)))}), listed({Value(((-23.2) + (e_70415 * 0.9))), Value((1.15 + (y_70414 * 0.9)))}), listed({Value(((-22.9) + (e_70415 * 0.9))), Value((1.0 + (y_70414 * 0.9))), Value(((-23.1) + (e_70415 * 0.9))), Value((0.6 + (y_70414 * 0.9)))})}), ({ const Value t162148[] = {({ Value t162151 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t162151, ({ const Value t162149[] = {add(Value(({ double t162150 = (e_70415 * 3.0); (t162150 + y_70414); })), s2_70409), Value(4.0)}; call(G.mod2_2693, undefined, t162149, uint32_t(2)); })); })}; call(f3_70408, undefined, t162148, uint32_t(1)); }), Value(false)}; invoke(t162146, NM(456), SITE(106485), t162147, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 92046
Value w11599(const Call& c) { (void)c;   const double w_70634 = num(c.fn->held_()[0]);  Value __70637 = c[0]; Value e_70638 = c[1]; 
return listed({listed({Value((((-w_70634) / 2.0) + ((num(e_70638) * w_70634) / 5.0))), Value(0.4)}), listed({Value((((-w_70634) / 2.0) + ((num(e_70638) * w_70634) / 5.0))), Value(3.8)})});
}
// nobori 93080
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K_71314 = c[0]; Value q2_71315 = c[1]; Value T4_71316 = c[2]; 
Value P14_71317 = ({ const Value t164820[] = {K_71314, T4_71316}; call(G.at7_2782, undefined, t164820, uint32_t(2)); }); double n3_71318 = (3.0 + double(i32((num(({ const Value t164821 = T4_71316; ({ const Value t164822[] = {Value(1.0)}; invoke(t164821, NM(97), SITE(107933), t164822, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_71319 = ({ Value t164826 = listed({listed({TX(7892), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t164823[] = {K_71314}; call(G.dayOf2_2627, undefined, t164823, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t164824[] = {K_71314}; call(G.dayOf2_2627, undefined, t164824, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(7893), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(7894), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(7895), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(7896), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(7897), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2074), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t164826, ({ const Value t164825[] = {get(q2_71315, NM(78), SITE(107934)), Value(6.0)}; call(G.mod2_2693, undefined, t164825, uint32_t(2)); })); });
{ double e_71320 = 0.0;
for (; (e_71320 < n3_71318); (e_71320 = (e_71320 + 1.0))) {
(void)({ double t164828 = ((e_71320 - (n3_71318 / 2.0)) * 1.5); Value t164829 = element(l_71319, 1.0); Value t164830 = element(l_71319, 0.0); f3435(K_71314, P14_71317, t164828, 2.7, t164829, t164830, get(q2_71315, NM(78), SITE(107935))); });
} }
return undefined;
}
// draw 93948
Value w11783(const Call& c) { (void)c;     Value K_71782 = c[0]; 
(void)f3403(K_71782);
(void)f3373(K_71782, Value(true));
(void)f3379(K_71782);
return undefined;
}
// function 96746
Value w12056(const Call& c) { (void)c;     Value f3_72988 = c[0]; 
return add(get(f3_72988, NM(1630), SITE(110044)), Value(0.8));
}
// function 96788
Value w12069(const Call& c) { (void)c;   const double last3_73037 = num(c.fn->held_()[0]);  Value v_73042 = c[0]; 
return Value(less(v_73042, Value((last3_73037 - 30.0)), 0));
}
// avenue 97178
Value w12185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// rails 97196
Value w12196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73664 = c[0]; Value h4_73665 = c[1]; Value Q_73666 = c[2]; Value l_73667 = c[3]; const Value t168895 = c[4]; needObject(t168895); Value z_73668 = get(t168895, NM(74), SITE(110510)); 
const Value t168896 = k_73664; needObject(t168896); Value band5_73669 = get(t168896, NM(537), SITE(110511)); Value fine_73670 = get(t168896, NM(801), SITE(110512)); Value m3_73671 = ({ const Value t168897 = l_73667; ({ const Value t168898[] = {Value(function(w12197, "", 1, {h4_73665}, 2))}; invoke(t168897, NM(4), SITE(110513), t168898, uint32_t(1)); }); });
if ((!truthy(fine_73670) || less(lengthOf(m3_73671, SITE(110514)), Value(2.0), 0))) {
return undefined;
}
Value o_73672 = Value(function(w12198, "o", 1, {Q_73666, z_73668, self}, 2));
for (Walk t168899(listed({Value(0.85), Value(1.35)})); t168899.next();) { Value u_73675 = t168899.now();
(void)({ const Value t168900[] = {m3_73671, o_73672, u_73675, o_73672, add(u_73675, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(2911), SITE(110515))}; call(band5_73669, undefined, t168900, uint32_t(7)); });
}
(void)({ const Value t168901[] = {m3_73671, o_73672, Value(0.1), o_73672, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(2911), SITE(110516))}; call(band5_73669, undefined, t168901, uint32_t(7)); });
{ double s2_73676 = (std::ceil((num(element(m3_73671, 0.0)) / 5.0)) * 5.0);
for (; ({ double t168905 = s2_73676; less(Value(t168905), ({ const Value t168903 = m3_73671; ({ const Value t168904[] = {Value((-1.0))}; invoke(t168903, NM(6), SITE(110517), t168904, uint32_t(1)); }); }), 0); }); (void)(s2_73676 = (s2_73676 + 5.0))) {
(void)({ const Value t168906 = get(k_73664, NM(1153), SITE(110518)); ({ const Value t168907[] = {get(k_73664, NM(190), SITE(110519)), ({ const Value t168908 = k_73664; ({ const Value t168909[] = {Value(s2_73676)}; invoke(t168908, NM(247), SITE(110520), t168909, uint32_t(1)); }); }), Value(function(w12199, "", 3, {k_73664}, 2)), ({ const Value t168910[] = {({ const Value t168911 = k_73664; ({ const Value t168912[] = {Value(s2_73676)}; invoke(t168911, NM(247), SITE(110521), t168912, uint32_t(1)); }); })}; call(o_73672, undefined, t168910, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(2911), SITE(110522))}; invoke(t168906, NM(849), SITE(110523), t168907, uint32_t(10)); }); });
} }
return undefined;
}
// function 100408
Value w12445(const Call& c) { (void)c;     Value i_74777 = c[0]; 
return Value((equal(get(i_74777, NM(9), SITE(112276)), TX(97)) && !truthy(get(i_74777, NM(1115), SITE(112277)))));
}
// function 100573
Value w12477(const Call& c) { (void)c;   const double k_74937 = num(c.fn->held_()[0]);  Value v_74938 = c[0]; 
return Value((num(v_74938) * k_74937));
}
// function 100697
Value w12501(const Call& c) { (void)c;   const double X_75112 = num(c.fn->held_()[0]);  Value q2_75113 = c[0]; 
return Value((less(Value(X_75112), get(q2_75113, NM(81), SITE(112856)), 1) && less(Value(X_75112), get(q2_75113, NM(82), SITE(112857)), 0)));
}
// free 100804
Value w12516(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_75202 = c.fn->held_()[0];   
return ({ const Value t172054 = get(self, NM(278), SITE(113329)); ({ const Value t172055[] = {t_75202}; invoke(t172054, NM(896), SITE(113330), t172055, uint32_t(1)); }); });
}
// terrace 100988
Value w12539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75344 = c[0]; Value out7_75345 = c[1]; 
Value c2_75346 = get(i_75344, NM(1653), SITE(113535)); Value L2_75347 = ({ const Value t172201[] = {Value(60.0)}; construct(G.Heap_3123, t172201, uint32_t(1)); }); Value sg_75348 = get(i_75344, NM(77), SITE(113536)); Value F6_75349 = get(i_75344, NM(161), SITE(113537)); double x02_75350 = (num(({ Value t172202 = get(i_75344, NM(367), SITE(113538)); add(t172202, get(c2_75346, NM(297), SITE(113539))); })) - 0.5); Value x12_75351 = add(({ Value t172203 = get(i_75344, NM(367), SITE(113540)); add(t172203, get(c2_75346, NM(597), SITE(113541))); }), Value(0.5)); Value p0_75352 = ({ const Value t172204 = self; ({ const Value t172205[] = {get(i_75344, NM(76), SITE(113542)), out7_75345}; invoke(t172204, NM(199), SITE(113543), t172205, uint32_t(2)); }); }); Value C3_75353 = ({ const Value t172206 = self; ({ const Value t172207[] = {get(({ const Value t172208 = self; ({ const Value t172209[] = {get(i_75344, NM(76), SITE(113544)), ({ const Value t172210 = self; ({ const Value t172211[] = {p0_75352, get(i_75344, NM(367), SITE(113545))}; invoke(t172210, NM(2885), SITE(113546), t172211, uint32_t(2)); }); }), F6_75349, sg_75348}; invoke(t172208, NM(1631), SITE(113547), t172209, uint32_t(4)); }); }), NM(99), SITE(113548))}; invoke(t172206, NM(245), SITE(113549), t172207, uint32_t(1)); }); });
Value land_75355 = Value(function(w12541, "land", 2, {out7_75345, sg_75348, self}, 2)); Value pt_75356 = Value(function(w12542, "pt", 3, {out7_75345, self}, 2)); Value W6_75357 = Value(function(w12543, "W6", 2, {}, 2));
double n3_75359 = 6.0; double near11_75360 = (num(get(i_75344, NM(76), SITE(113550))) - 1.6); Value far6_75361 = add(get(i_75344, NM(76), SITE(113551)), Value(7.0));
{ double e_75387 = 0.0;
for (; (e_75387 < n3_75359); (e_75387 = (e_75387 + 1.0))) {
{
Value a2_75388 = ({ const Value t172213[] = {Value(x02_75350), x12_75351, Value((e_75387 / n3_75359))}; call(G.mix_26, undefined, t172213, uint32_t(3)); }); Value b_75389 = ({ const Value t172214[] = {Value(x02_75350), x12_75351, Value(((e_75387 + 1.0) / n3_75359))}; call(G.mix_26, undefined, t172214, uint32_t(3)); });
(void)({ Value t172215 = listed({Value(near11_75360), a2_75388, F6_75349}); Value t172216 = listed({Value(near11_75360), b_75389, F6_75349}); Value t172217 = listed({far6_75361, b_75389, F6_75349}); f12544(t172215, t172216, t172217, listed({far6_75361, a2_75388, F6_75349}), 1.03, L2_75347, pt_75356, C3_75353, W6_75357); });
(void)({ Value t172218 = f12546(Value(near11_75360), a2_75388, (-1.0), Value(0.0), F6_75349, land_75355); Value t172219 = f12546(Value(near11_75360), b_75389, (-1.0), Value(0.0), F6_75349, land_75355); Value t172220 = listed({Value(near11_75360), b_75389, F6_75349}); f12544(t172218, t172219, t172220, listed({Value(near11_75360), a2_75388, F6_75349}), 0.9, L2_75347, pt_75356, C3_75353, W6_75357); });
}
} }
for (Walk t172221(listed({listed({Value(x02_75350), Value((-1.0))}), listed({x12_75351, Value(1.0)})})); t172221.next();) { const Value t172222 = listOf(t172221.now()); Value x_75390 = element(t172222, 0.0); Value d_75391 = element(t172222, 1.0);
{
Value a2_75392 = f12546(Value(near11_75360), x_75390, 0.0, d_75391, F6_75349, land_75355); Value b_75393 = f12546(far6_75361, x_75390, 0.0, d_75391, F6_75349, land_75355);
(void)({ Value t172223 = listed({far6_75361, x_75390, F6_75349}); Value t172224 = listed({Value(near11_75360), x_75390, F6_75349}); f12544(a2_75392, b_75393, t172223, t172224, (less(d_75391, Value(0.0), 0) ? 0.84 : 0.98), L2_75347, pt_75356, C3_75353, W6_75357); });
Value q2_75394 = f12546(Value(near11_75360), x_75390, (-1.0), Value(0.0), F6_75349, land_75355);
(void)({ Value t172225 = listed({Value(near11_75360), x_75390, F6_75349}); f12544(q2_75394, a2_75392, t172225, listed({Value(near11_75360), x_75390, F6_75349}), 0.88, L2_75347, pt_75356, C3_75353, W6_75357); });
}
}
(void)({ const Value t172229 = ({ const Value t172226 = get(self, NM(278), SITE(113552)); ({ const Value t172227[] = {TX(2289), ({ const Value t172228 = L2_75347; invoke(t172228, NM(594), SITE(113553), nullptr, uint32_t(0)); })}; invoke(t172226, NM(1659), SITE(113554), t172227, uint32_t(2)); }); }); set(i_75344, NM(213), t172229, SITE(113555)); t172229; });
return undefined;
}
// _ 101632
Value w12616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75803 = c[0]; Value col_75804 = c[1]; Value a2_75805 = c[2]; 
(void)({ Value t173219 = get(self, NM(99), SITE(114554)); ({ const Value t173218 = ({ const Value t173216 = self; ({ const Value t173217[] = {col_75804, a2_75805}; invoke(t173216, NM(188), SITE(114553), t173217, uint32_t(2)); }); }); set(t173219, NM(49), t173218, SITE(114555)); t173218; }); });
(void)({ const Value t173220 = get(self, NM(99), SITE(114556)); ({ const Value t173221[] = {p_75803}; invoke(t173220, NM(134), SITE(114557), t173221, uint32_t(1)); }); });
return undefined;
}
// css4 101966
Value w12640(const Call& c) { (void)c;     Value c2_75906 = c[0]; 
return glue({TX(2251), ({ const Value t173393 = ({ const Value t173391 = c2_75906; ({ const Value t173392[] = {Value(function(w12641, "", 1, {}, 2))}; invoke(t173391, NM(41), SITE(114640), t173392, uint32_t(1)); }); }); ({ const Value t173394[] = {TX(25)}; invoke(t173393, NM(42), SITE(114641), t173394, uint32_t(1)); }); }), TX(74)});
}
// e 102728
Value f12663(Value s2_75996, Value q2_75991) { 
double l_75997 = ({ const double t173529 = ({ double t173528 = ({ Value t173526 = element(s2_75996, 0.0); (num(t173526) - num(element(q2_75991, 0.0))); }); Jhypot(t173528, ({ Value t173527 = element(s2_75996, 1.0); (num(t173527) - num(element(q2_75991, 1.0))); })); }); truthy(t173529) ? t173529 : 1.0; }); double k_75998 = (Jmin(num(element(q2_75991, 2.0)), (l_75997 / 2.0)) / l_75997);
return listed({({ Value t173531 = element(q2_75991, 0.0); add(t173531, Value((({ Value t173530 = element(s2_75996, 0.0); (num(t173530) - num(element(q2_75991, 0.0))); }) * k_75998))); }), ({ Value t173533 = element(q2_75991, 1.0); add(t173533, Value((({ Value t173532 = element(s2_75996, 1.0); (num(t173532) - num(element(q2_75991, 1.0))); }) * k_75998))); })});
}
// back 103296
Value w12703(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76109 = c[0]; 
(void)({ const Value t173908 = P14_76109; ({ const Value t173909[] = {TX(8050), Value(0.5), TX(2299), Value(0.7)}; invoke(t173908, NM(156), SITE(114799), t173909, uint32_t(4)); }); });
(void)({ const Value t173910[] = {P14_76109, TX(8051)}; call(G.line5_3185, undefined, t173910, uint32_t(2)); });
(void)({ const Value t173911 = P14_76109; ({ const Value t173912[] = {({ const Value t173913[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_3164, undefined, t173913, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173911, NM(154), SITE(114800), t173912, uint32_t(3)); }); });
(void)({ const Value t173914 = P14_76109; ({ const Value t173915[] = {({ const Value t173916[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3162, undefined, t173916, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t173914, NM(154), SITE(114801), t173915, uint32_t(3)); }); });
(void)({ const Value t173917[] = {P14_76109, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8052), Value(false), Value(3.0), TX(8024)}; call(G.lam_5878, undefined, t173917, uint32_t(6)); });
(void)({ const Value t173918 = P14_76109; ({ const Value t173919[] = {TX(1405), ({ const Value t173920[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3162, undefined, t173920, uint32_t(5)); })}; invoke(t173918, NM(217), SITE(114802), t173919, uint32_t(2)); }); });
(void)({ const Value t173921 = P14_76109; ({ const Value t173922[] = {({ const Value t173923[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_3164, undefined, t173923, uint32_t(5)); }), TX(2304)}; invoke(t173921, NM(154), SITE(114803), t173922, uint32_t(2)); }); });
for (Walk t173924(listed({Value(56.0), Value(47.0)})); t173924.next();) { Value x_76110 = t173924.now();
(void)({ const Value t173925 = P14_76109; ({ const Value t173926[] = {({ const Value t173927[] = {x_76110, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3163, undefined, t173927, uint32_t(4)); }), TX(2336)}; invoke(t173925, NM(169), SITE(114804), t173926, uint32_t(2)); }); });
}
for (Walk t173928(listed({Value(56.0), Value(47.0)})); t173928.next();) { Value x_76111 = t173928.now();
(void)({ const Value t173929 = P14_76109; ({ const Value t173930[] = {({ const Value t173931[] = {x_76111, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3163, undefined, t173931, uint32_t(4)); }), TX(1408)}; invoke(t173929, NM(169), SITE(114805), t173930, uint32_t(2)); }); });
}
(void)({ const Value t173932 = P14_76109; ({ const Value t173933[] = {({ const Value t173934[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3162, undefined, t173934, uint32_t(5)); }), TX(8024)}; invoke(t173932, NM(169), SITE(114806), t173933, uint32_t(2)); }); });
return undefined;
}
// back 103443
Value w12716(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76130 = c[0]; 
(void)({ const Value t174053 = P14_76130; ({ const Value t174054[] = {TX(8060), Value(0.5), TX(2299), Value(0.7)}; invoke(t174053, NM(156), SITE(114846), t174054, uint32_t(4)); }); });
(void)({ const Value t174055[] = {P14_76130, TX(8061)}; call(G.line5_3185, undefined, t174055, uint32_t(2)); });
(void)({ const Value t174056 = P14_76130; ({ const Value t174057[] = {({ const Value t174058[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_3164, undefined, t174058, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.8)}; invoke(t174056, NM(156), SITE(114847), t174057, uint32_t(4)); }); });
(void)({ const Value t174059[] = {P14_76130, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8062), Value(false), Value(2.2)}; call(G.lam_5878, undefined, t174059, uint32_t(5)); });
(void)({ const Value t174060 = P14_76130; ({ const Value t174061[] = {TX(1405), ({ const Value t174062[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3162, undefined, t174062, uint32_t(5)); })}; invoke(t174060, NM(217), SITE(114848), t174061, uint32_t(2)); }); });
return undefined;
}
// first 104328
Value w12778(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76289 = c[0]; Value back4_76290 = c[1]; 
Value t_76291 = TX(8124);
if (truthy(back4_76290)) {
(void)({ const Value t175052[] = {P14_76289, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2304), Value(true)}; call(G.ears2_3178, undefined, t175052, uint32_t(7)); });
}
(void)({ const Value t175053 = P14_76289; ({ const Value t175054[] = {TX(8125), Value(2.6), TX(2304), Value(1.0)}; invoke(t175053, NM(1709), SITE(115115), t175054, uint32_t(4)); }); });
Value men_76292 = (truthy(back4_76290) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_76293 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t175055 = men_76292; ({ const Value t175056[] = {Value(function(w12779, "", 2, {P14_76289, back4_76290, hats_76293}, 2))}; invoke(t175055, NM(12), SITE(115116), t175056, uint32_t(1)); }); });
if (truthy(back4_76290)) {
for (Walk t175057(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t175057.next();) { Value x_76299 = t175057.now();
{
(void)({ const Value t175058 = P14_76289; ({ const Value t175059[] = {({ const Value t175060[] = {Value((num(x_76299) - 22.0)), Value(136.0), add(x_76299, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175060, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t175058, NM(154), SITE(115117), t175059, uint32_t(2)); }); });
(void)({ const Value t175061 = P14_76289; ({ const Value t175062[] = {({ const Value t175063[] = {Value((num(x_76299) - 22.0)), Value(136.0), add(x_76299, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3162, undefined, t175063, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t175061, NM(192), SITE(115118), t175062, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175064 = P14_76289; ({ const Value t175065[] = {t_76291, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t175064, NM(154), SITE(115119), t175065, uint32_t(2)); }); });
(void)({ const Value t175066 = P14_76289; ({ const Value t175067[] = {t_76291, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175066, NM(192), SITE(115120), t175067, uint32_t(4)); }); });
(void)({ const Value t175068 = P14_76289; ({ const Value t175069[] = {t_76291, Value(0.5), TX(1408), Value(0.5)}; invoke(t175068, NM(156), SITE(115121), t175069, uint32_t(4)); }); });
return undefined;
}
// lamps 105512
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76492 = c[0]; 
(void)({ const Value t176256 = P15_76492; ({ const Value t176257[] = {({ const Value t176258[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3162, undefined, t176258, uint32_t(5)); }), TX(2304)}; invoke(t176256, NM(169), SITE(115462), t176257, uint32_t(2)); }); });
for (Walk t176259(listed({Value(82.0), Value(102.0)})); t176259.next();) { Value x_76493 = t176259.now();
(void)f4035(P15_76492, TX(166), x_76493, 122.0, 8.6, TX(1407), undefined);
}
(void)({ const Value t176260 = P15_76492; ({ const Value t176261[] = {TX(1711), ({ const Value t176262[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3162, undefined, t176262, uint32_t(5)); })}; invoke(t176260, NM(217), SITE(115463), t176261, uint32_t(2)); }); });
return undefined;
}
// drawbar 105945
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76585 = c[0]; Value t176662 = c[1]; if (t176662.undef()) t176662 = Value(46.0); Value y_76586 = t176662; Value t176663 = c[2]; if (t176663.undef()) t176663 = Value(46.0); Value w_76587 = t176663; 
(void)({ const Value t176664 = P14_76585; ({ const Value t176665[] = {glue({TX(2295), w_76587, TX(25), add(y_76586, Value(6.0)), TX(8206), Value((num(y_76586) - 2.0))}), Value(6.0), TX(2318), Value(1.0)}; invoke(t176664, NM(1709), SITE(115590), t176665, uint32_t(4)); }); });
(void)({ const Value t176666 = P14_76585; ({ const Value t176667[] = {glue({TX(2295), w_76587, TX(25), add(y_76586, Value(3.4)), TX(8206), Value((num(y_76586) - 4.6))}), Value(1.2), TX(1408), Value(0.5)}; invoke(t176666, NM(1709), SITE(115591), t176667, uint32_t(4)); }); });
(void)({ const Value t176668 = P14_76585; ({ const Value t176669[] = {({ const Value t176670[] = {Value((-6.0)), Value((num(y_76586) - 9.0)), Value(6.0), add(y_76586, Value(7.0)), Value(3.0)}; call(G.bx_3162, undefined, t176670, uint32_t(5)); }), TX(2304)}; invoke(t176668, NM(154), SITE(115592), t176669, uint32_t(2)); }); });
(void)({ const Value t176671 = P14_76585; ({ const Value t176672[] = {({ const Value t176673[] = {Value(12.0), Value(4.0), Value(17.0), add(y_76586, Value(14.0)), Value(1.0)}; call(G.bx_3162, undefined, t176673, uint32_t(5)); }), TX(2317)}; invoke(t176671, NM(154), SITE(115593), t176672, uint32_t(2)); }); });
(void)({ const Value t176674 = P14_76585; ({ const Value t176675[] = {({ const Value t176676[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3163, undefined, t176676, uint32_t(4)); }), TX(2338)}; invoke(t176674, NM(154), SITE(115594), t176675, uint32_t(2)); }); });
return undefined;
}
// cut2 112325
Value w13234(const Call& c) { (void)c;     Value d_78050 = c[0]; 
Value t_78051 = ({ const Value t188202 = d_78050; ({ const Value t188203[] = {regex(TX(10145), "g")}; invoke(t188202, NM(1014), SITE(119459), t188203, uint32_t(1)); }); }); Value out7_78052 = Value(array());
Value c2_78053 = TX(2295); Value p_78054 = Value(array());
for (Walk t188204(t_78051); t188204.next();) { Value q2_78055 = t188204.now();
{
if (truthy(({ const Value t188205 = regex(TX(10146), ""); ({ const Value t188206[] = {q2_78055}; invoke(t188205, NM(186), SITE(119460), t188206, uint32_t(1)); }); }))) {
{
(void)(c2_78053 = q2_78055);
continue;
}
}
(void)({ const Value t188207 = p_78054; ({ const Value t188208[] = {Value(num(q2_78055))}; invoke(t188207, NM(5), SITE(119461), t188208, uint32_t(1)); }); });
if (({ Value t188210 = lengthOf(p_78054, SITE(119462)); equal(t188210, ({ Value t188209 = made(SHAPE(1887), {Value(2.0), Value(2.0), Value(4.0), Value(6.0)}); element(t188209, c2_78053); })); })) {
{
(void)({ const Value t188211 = out7_78052; ({ const Value t188212[] = {listed({c2_78053, p_78054})}; invoke(t188211, NM(5), SITE(119463), t188212, uint32_t(1)); }); });
(void)(p_78054 = Value(array()));
if (equal(c2_78053, TX(2295))) {
(void)(c2_78053 = TX(1751));
}
}
}
}
}
return out7_78052;
}
// front 115016
Value w13362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78763 = c[0]; 
Value roof4_78764 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t192763 = P14_78763; ({ const Value t192764[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t192763, NM(513), SITE(121255), t192764, uint32_t(3)); }); });
(void)({ const Value t192765 = P14_78763; ({ const Value t192766[] = {TX(11081), TX(1408)}; invoke(t192765, NM(154), SITE(121256), t192766, uint32_t(2)); }); });
Value G14_78765 = ({ const Value t192767[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3400, undefined, t192767, uint32_t(1)); });
(void)({ const Value t192768[] = {P14_78763, G14_78765, Value(54.0), Value(160.0), made(SHAPE(594), {Value(0.4)})}; call(G.shell3_3404, undefined, t192768, uint32_t(5)); });
Value c2_78766 = ({ const Value t192769[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3400, undefined, t192769, uint32_t(1)); });
(void)({ const Value t192770 = P14_78763; ({ const Value t192771[] = {c2_78766, roof4_78764}; invoke(t192770, NM(154), SITE(121257), t192771, uint32_t(2)); }); });
(void)({ const Value t192772 = P14_78763; ({ const Value t192773[] = {c2_78766, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t192772, NM(192), SITE(121258), t192773, uint32_t(4)); }); });
(void)({ const Value t192774 = P14_78763; ({ const Value t192775[] = {c2_78766, Value(0.5), TX(1408), Value(0.8)}; invoke(t192774, NM(156), SITE(121259), t192775, uint32_t(4)); }); });
(void)({ const Value t192776[] = {P14_78763, ({ const Value t192777[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3400, undefined, t192777, uint32_t(1)); }), ({ const Value t192778[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3400, undefined, t192778, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t192776, uint32_t(6)); });
(void)({ const Value t192779 = P14_78763; ({ const Value t192780[] = {TX(11082), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192779, NM(156), SITE(121260), t192780, uint32_t(4)); }); });
(void)({ const Value t192781 = P14_78763; ({ const Value t192782[] = {TX(11083), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t192781, NM(156), SITE(121261), t192782, uint32_t(4)); }); });
(void)({ const Value t192783 = P14_78763; ({ const Value t192784[] = {({ const Value t192785[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192785, uint32_t(5)); }), TX(1430)}; invoke(t192783, NM(154), SITE(121262), t192784, uint32_t(2)); }); });
(void)({ const Value t192786 = P14_78763; ({ const Value t192787[] = {({ const Value t192788[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3402, undefined, t192788, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t192786, NM(156), SITE(121263), t192787, uint32_t(4)); }); });
(void)({ const Value t192789 = P14_78763; ({ const Value t192790[] = {TX(11084), Value(0.5), TX(1407), Value(0.8)}; invoke(t192789, NM(156), SITE(121264), t192790, uint32_t(4)); }); });
Value w_78767 = TX(11085);
(void)({ const Value t192791 = P14_78763; ({ const Value t192792[] = {w_78767, TX(1430)}; invoke(t192791, NM(169), SITE(121265), t192792, uint32_t(2)); }); });
(void)({ const Value t192793[] = {P14_78763, w_78767, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.25)}), listed({Value(0.5), TX(1339), Value(0.15)}), listed({Value(0.72), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; call(G.side4_3408, undefined, t192793, uint32_t(5)); });
(void)({ const Value t192794 = P14_78763; ({ const Value t192795[] = {w_78767, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.35), TX(1621), Value(0.1)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t192794, NM(1710), SITE(121266), t192795, uint32_t(4)); }); });
(void)({ const Value t192796 = P14_78763; ({ const Value t192797[] = {w_78767, Value(0.5), TX(2299), Value(0.7)}; invoke(t192796, NM(1709), SITE(121267), t192797, uint32_t(4)); }); });
Value b_78768 = ({ const Value t192798[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3400, undefined, t192798, uint32_t(1)); });
(void)({ const Value t192799 = P14_78763; ({ const Value t192800[] = {b_78768, TX(1430)}; invoke(t192799, NM(154), SITE(121268), t192800, uint32_t(2)); }); });
(void)({ const Value t192801 = P14_78763; ({ const Value t192802[] = {b_78768, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.5)}), listed({Value(0.32), TX(1339), Value(0.15)}), listed({Value(0.5), TX(1339), Value(0.05)}), listed({Value(0.68), TX(1339), Value(0.15)}), listed({Value(0.8), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t192801, NM(1708), SITE(121269), t192802, uint32_t(4)); }); });
(void)({ const Value t192803 = P14_78763; ({ const Value t192804[] = {b_78768, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.2), TX(1400), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t192803, NM(192), SITE(121270), t192804, uint32_t(4)); }); });
(void)({ const Value t192805 = P14_78763; ({ const Value t192806[] = {b_78768, Value(0.55), TX(2299), Value(0.8)}; invoke(t192805, NM(156), SITE(121271), t192806, uint32_t(4)); }); });
for (Walk t192807(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t192807.next();) { const Value t192808 = listOf(t192807.now()); Value a2_78772 = element(t192808, 0.0); Value c1_78773 = element(t192808, 1.0); Value y_78774 = element(t192808, 2.0);
(void)({ const Value t192809 = P14_78763; ({ const Value t192810[] = {glue({TX(2295), a2_78772, TX(11086), Value((num(a2_78772) - 1.0)), TX(11087), add(c1_78773, Value(1.0)), TX(9324), c1_78773, TX(25), y_78774}), Value(0.7), ((equal(a2_78772, Value(13.0)) || equal(a2_78772, Value(30.0))) ? TX(1339) : TX(1621)), Value(0.6)}; invoke(t192809, NM(1709), SITE(121272), t192810, uint32_t(4)); }); });
}
(void)({ const Value t192811 = P14_78763; ({ const Value t192812[] = {TX(11088), Value(0.5), TX(1339), Value(0.5)}; invoke(t192811, NM(156), SITE(121273), t192812, uint32_t(4)); }); });
(void)({ const Value t192813 = P14_78763; ({ const Value t192814[] = {TX(11089), Value(0.4), TX(1339), Value(0.5)}; invoke(t192813, NM(1709), SITE(121274), t192814, uint32_t(4)); }); });
Value f3_78769 = TX(11090); Value i_78770 = TX(11091);
(void)({ const Value t192815 = P14_78763; ({ const Value t192816[] = {f3_78769, TX(1407)}; invoke(t192815, NM(154), SITE(121275), t192816, uint32_t(2)); }); });
(void)({ const Value t192817 = P14_78763; ({ const Value t192818[] = {f3_78769, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t192817, NM(192), SITE(121276), t192818, uint32_t(4)); }); });
(void)({ const Value t192819 = P14_78763; ({ const Value t192820[] = {f3_78769, Value(0.4), TX(1408), Value(0.7)}; invoke(t192819, NM(156), SITE(121277), t192820, uint32_t(4)); }); });
(void)({ const Value t192821 = P14_78763; ({ const Value t192822[] = {i_78770, TX(1408)}; invoke(t192821, NM(154), SITE(121278), t192822, uint32_t(2)); }); });
for (Walk t192823(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t192823.next();) { const Value t192824 = listOf(t192823.now()); Value y_78775 = element(t192824, 0.0); Value x_78776 = element(t192824, 1.0);
{
(void)({ const Value t192825 = P14_78763; ({ const Value t192826[] = {glue({TX(2295), Value((-num(x_78776))), TX(25), y_78775, TX(2296), x_78776, TX(25), y_78775}), Value(1.0), TX(2336), Value(1.0)}; invoke(t192825, NM(156), SITE(121279), t192826, uint32_t(4)); }); });
(void)({ const Value t192827 = P14_78763; ({ const Value t192828[] = {glue({TX(2295), Value((-num(x_78776))), TX(25), Value((num(y_78775) - 0.5)), TX(2296), x_78776, TX(25), Value((num(y_78775) - 0.5))}), Value(0.3), TX(1408), Value(0.6)}; invoke(t192827, NM(156), SITE(121280), t192828, uint32_t(4)); }); });
}
}
(void)({ const Value t192829 = P14_78763; ({ const Value t192830[] = {TX(11092), Value(0.8), TX(2336), Value(0.9)}; invoke(t192829, NM(1709), SITE(121281), t192830, uint32_t(4)); }); });
(void)({ const Value t192831 = P14_78763; ({ const Value t192832[] = {TX(11093), TX(2317)}; invoke(t192831, NM(169), SITE(121282), t192832, uint32_t(2)); }); });
(void)({ const Value t192833 = P14_78763; ({ const Value t192834[] = {TX(11094), Value(0.4), TX(1408), Value(0.7)}; invoke(t192833, NM(1709), SITE(121283), t192834, uint32_t(4)); }); });
(void)({ const Value t192835[] = {P14_78763, Value(49.6), Value(81.4), Value(7.4), TX(166)}; call(G.glassRound_3410, undefined, t192835, uint32_t(5)); });
(void)({ const Value t192836 = P14_78763; ({ const Value t192837[] = {({ const Value t192838[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3403, undefined, t192838, uint32_t(3)); }), TX(1408), Value(0.5)}; invoke(t192836, NM(169), SITE(121284), t192837, uint32_t(3)); }); });
(void)({ const Value t192839 = P14_78763; ({ const Value t192840[] = {({ const Value t192841[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3403, undefined, t192841, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t192839, NM(169), SITE(121285), t192840, uint32_t(2)); }); });
(void)({ const Value t192842 = P14_78763; ({ const Value t192843[] = {TX(1711), ({ const Value t192844[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3403, undefined, t192844, uint32_t(3)); })}; invoke(t192842, NM(217), SITE(121286), t192843, uint32_t(2)); }); });
(void)({ const Value t192845 = P14_78763; ({ const Value t192846[] = {({ const Value t192847[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3403, undefined, t192847, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t192845, NM(1709), SITE(121287), t192846, uint32_t(4)); }); });
(void)({ const Value t192848 = P14_78763; ({ const Value t192849[] = {TX(11095), TX(1551), Value(0.5)}; invoke(t192848, NM(169), SITE(121288), t192849, uint32_t(3)); }); });
Value m3_78771 = TX(11096);
(void)({ const Value t192850 = P14_78763; ({ const Value t192851[] = {m3_78771, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t192850, NM(154), SITE(121289), t192851, uint32_t(2)); }); });
(void)({ const Value t192852 = P14_78763; ({ const Value t192853[] = {m3_78771, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t192852, NM(192), SITE(121290), t192853, uint32_t(4)); }); });
(void)({ const Value t192854 = P14_78763; ({ const Value t192855[] = {m3_78771, Value(0.45), TX(1408), Value(0.7)}; invoke(t192854, NM(156), SITE(121291), t192855, uint32_t(4)); }); });
(void)({ const Value t192856 = P14_78763; ({ const Value t192857[] = {({ const Value t192858[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192858, uint32_t(3)); }), TX(2317)}; invoke(t192856, NM(169), SITE(121292), t192857, uint32_t(2)); }); });
(void)({ const Value t192859 = P14_78763; ({ const Value t192860[] = {({ const Value t192861[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3403, undefined, t192861, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.7)}; invoke(t192859, NM(1709), SITE(121293), t192860, uint32_t(4)); }); });
(void)({ const Value t192862 = P14_78763; ({ const Value t192863[] = {TX(11097), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t192862, NM(169), SITE(121294), t192863, uint32_t(2)); }); });
(void)({ const Value t192864 = P14_78763; ({ const Value t192865[] = {TX(11097), Value(0.4), TX(1408), Value(0.7)}; invoke(t192864, NM(1709), SITE(121295), t192865, uint32_t(4)); }); });
(void)({ const Value t192866 = P14_78763; ({ const Value t192867[] = {({ const Value t192868[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3402, undefined, t192868, uint32_t(5)); }), TX(1408)}; invoke(t192866, NM(169), SITE(121296), t192867, uint32_t(2)); }); });
(void)({ const Value t192869 = P14_78763; ({ const Value t192870[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t192869, NM(542), SITE(121297), t192870, uint32_t(4)); }); });
return undefined;
}
// rocker 115715
Value w13385(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78930 = c[0]; Value x_78931 = c[1]; Value y_78932 = c[2]; Value t193951 = c[3]; if (t193951.undef()) t193951 = Value(2.6); Value w_78933 = t193951; Value t193952 = c[4]; if (t193952.undef()) t193952 = Value(4.2); Value h4_78934 = t193952; Value t193953 = c[5]; if (t193953.undef()) t193953 = listed({Value(120.0), Value(124.0), Value(126.0)}); Value face4_78935 = t193953; 
(void)({ const Value t193954 = P14_78930; ({ const Value t193955[] = {({ const Value t193956[] = {x_78931, y_78932, w_78933, h4_78934, Value(0.3)}; call(G.box6_3371, undefined, t193956, uint32_t(5)); }), TX(1408)}; invoke(t193954, NM(154), SITE(121721), t193955, uint32_t(2)); }); });
(void)({ const Value t193957 = P14_78930; ({ const Value t193958[] = {({ const Value t193959[] = {x_78931, y_78932, w_78933, h4_78934, Value(0.3)}; call(G.box6_3371, undefined, t193959, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.85)}; invoke(t193957, NM(156), SITE(121722), t193958, uint32_t(4)); }); });
(void)({ const Value t193960 = P14_78930; ({ const Value t193961[] = {({ const Value t193962[] = {x_78931, y_78932, Value((num(w_78933) - 0.9)), Value((num(h4_78934) - 1.0)), Value(0.2)}; call(G.box6_3371, undefined, t193962, uint32_t(5)); }), Value((num(y_78932) - (num(h4_78934) / 2.0))), add(y_78932, Value((num(h4_78934) / 2.0))), listed({listed({Value(0.0), face4_78935, Value(0.5)}), listed({Value(0.5), face4_78935}), listed({Value(1.0), listed({Value(225.0), Value(228.0), Value(228.0)}), Value(0.8)})})}; invoke(t193960, NM(192), SITE(121723), t193961, uint32_t(4)); }); });
return undefined;
}
// function 117741
Value w13454(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79475 = c.fn->held_()[0];   
Value b_79480 = ({ const Value t197604[] = {TX(12045)}; call(G.half2_3316, undefined, t197604, uint32_t(1)); });
(void)({ const Value t197605 = P14_79475; ({ const Value t197606[] = {b_79480}; invoke(t197605, NM(154), SITE(123104), t197606, uint32_t(1)); }); });
(void)({ const Value t197607 = P14_79475; ({ const Value t197608[] = {b_79480, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.12), TX(1621), Value(0.08)}), listed({Value(0.88), TX(1621), Value(0.08)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t197607, NM(1708), SITE(123105), t197608, uint32_t(4)); }); });
(void)({ const Value t197609 = P14_79475; ({ const Value t197610[] = {b_79480, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.45), TX(1400), Value(0.05)}), listed({Value(0.7), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t197609, NM(192), SITE(123106), t197610, uint32_t(4)); }); });
return undefined;
}
// draw 118231
Value w13473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79580 = c[0]; 
(void)({ const Value t198594[] = {P14_79580, Value(1.4), Value(24.6)}; call(G.stalks_3330, undefined, t198594, uint32_t(3)); });
Value c2_79581 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t198595(listed({Value((-1.0)), Value(1.0)})); t198595.next();) { Value k_79582 = t198595.now();
(void)({ const Value t198596[] = {P14_79580, listed({listed({Value((num(k_79582) * 4.0)), Value(0.4)}), listed({Value((num(k_79582) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_79581}; call(G.spoke2_3328, undefined, t198596, uint32_t(5)); });
}
(void)({ const Value t198597[] = {P14_79580, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_79581}; call(G.spoke2_3328, undefined, t198597, uint32_t(5)); });
(void)({ const Value t198598[] = {P14_79580, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198598, uint32_t(4)); });
(void)({ const Value t198599 = P14_79580; ({ const Value t198600[] = {({ const Value t198601[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198601, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t198599, NM(192), SITE(123439), t198600, uint32_t(4)); }); });
(void)({ const Value t198602 = P14_79580; ({ const Value t198603[] = {({ const Value t198604[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3320, undefined, t198604, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t198602, NM(156), SITE(123440), t198603, uint32_t(4)); }); });
{ double k_79583 = 0.0;
for (; (k_79583 < 6.0); (k_79583 = (k_79583 + 1.0))) {
(void)({ const Value t198606 = P14_79580; ({ const Value t198607[] = {({ const Value t198608[] = {Value((5.2 * std::cos((k_79583 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_79583 * 1.047))))), Value(0.5)}; call(G.ov2_3320, undefined, t198608, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t198606, NM(154), SITE(123441), t198607, uint32_t(2)); }); });
} }
(void)({ const Value t198609 = P14_79580; ({ const Value t198610[] = {({ const Value t198611[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3320, undefined, t198611, uint32_t(3)); }), TX(1408)}; invoke(t198609, NM(154), SITE(123442), t198610, uint32_t(2)); }); });
(void)({ const Value t198612 = P14_79580; ({ const Value t198613[] = {({ const Value t198614[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198614, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t198612, NM(154), SITE(123443), t198613, uint32_t(2)); }); });
(void)({ const Value t198615 = P14_79580; ({ const Value t198616[] = {({ const Value t198617[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3320, undefined, t198617, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t198615, NM(192), SITE(123444), t198616, uint32_t(4)); }); });
return undefined;
}
// draw 119038
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79783 = c[0]; 
Value c2_79784 = listed({Value(24.0), Value(25.0), Value(27.0)});
(void)({ const Value t200106[] = {P14_79783, listed({listed({Value((-3.0)), Value(0.6)}), listed({Value((-17.0)), Value(3.0)})}), Value(9.0), Value(5.6), c2_79784}; call(G.spoke2_3328, undefined, t200106, uint32_t(5)); });
(void)({ const Value t200107[] = {P14_79783, listed({listed({Value(3.0), Value(0.6)}), listed({Value(17.0), Value(3.0)})}), Value(9.0), Value(5.6), c2_79784}; call(G.spoke2_3328, undefined, t200107, uint32_t(5)); });
(void)({ const Value t200108[] = {P14_79783, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.2))})}), Value(8.6), Value(5.0), c2_79784}; call(G.spoke2_3328, undefined, t200108, uint32_t(5)); });
for (Walk t200109(listed({TX(12518), TX(12519), TX(12450)})); t200109.next();) { Value s2_79785 = t200109.now();
(void)({ const Value t200110 = P14_79783; ({ const Value t200111[] = {s2_79785, Value(0.5), TX(1551), Value(0.1)}; invoke(t200110, NM(156), SITE(123969), t200111, uint32_t(4)); }); });
}
(void)({ const Value t200112[] = {P14_79783, Value(18.4), Value(3.6), listed({Value(38.0), Value(38.0), Value(39.0)})}; call(G.rim2_3327, undefined, t200112, uint32_t(4)); });
for (Walk t200113(listed({Value(1.0), Value((-1.0))})); t200113.next();) { Value s2_79786 = t200113.now();
{
Value q2_79787 = glue({TX(2295), Value((num(s2_79786) * 8.2)), TX(12520), Value((num(s2_79786) * 12.8)), TX(12521), Value((num(s2_79786) * 13.0)), TX(12522), Value((num(s2_79786) * 8.4)), TX(11875)});
(void)({ const Value t200114 = P14_79783; ({ const Value t200115[] = {q2_79787, listed({Value(204.0), Value(222.0), Value(60.0)})}; invoke(t200114, NM(154), SITE(123970), t200115, uint32_t(2)); }); });
(void)({ const Value t200116 = P14_79783; ({ const Value t200117[] = {glue({TX(2295), Value((num(s2_79786) * 9.2)), TX(12523), Value((num(s2_79786) * 12.0)), TX(10581)}), Value(0.5), listed({Value(34.0), Value(38.0), Value(20.0)}), Value(0.8)}; invoke(t200116, NM(156), SITE(123971), t200117, uint32_t(4)); }); });
}
}
(void)({ const Value t200118 = P14_79783; ({ const Value t200119[] = {({ const Value t200120[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200120, uint32_t(3)); }), c2_79784}; invoke(t200118, NM(154), SITE(123972), t200119, uint32_t(2)); }); });
(void)({ const Value t200121 = P14_79783; ({ const Value t200122[] = {({ const Value t200123[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ov2_3320, undefined, t200123, uint32_t(3)); }), Value(0.4), listed({Value(78.0), Value(83.0), Value(87.0)}), Value(0.7)}; invoke(t200121, NM(156), SITE(123973), t200122, uint32_t(4)); }); });
{ double i_79788 = 0.0;
for (; (i_79788 < 6.0); (i_79788 = (i_79788 + 1.0))) {
{
double t_79789 = (((i_79788 * M_PI) / 3.0) + 0.52);
(void)({ const Value t200125 = P14_79783; ({ const Value t200126[] = {({ const Value t200127[] = {Value((std::cos(t_79789) * 4.2)), Value((std::sin(t_79789) * 4.2)), Value(0.5)}; call(G.ov2_3320, undefined, t200127, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t200125, NM(154), SITE(123974), t200126, uint32_t(2)); }); });
}
} }
(void)({ const Value t200128 = P14_79783; ({ const Value t200129[] = {({ const Value t200130[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200130, uint32_t(3)); }), Value((-2.6)), Value(2.6), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)})})})}; invoke(t200128, NM(192), SITE(123975), t200129, uint32_t(4)); }); });
(void)({ const Value t200131 = P14_79783; ({ const Value t200132[] = {({ const Value t200133[] = {Value(0.0), Value(0.0), Value(2.6)}; call(G.ov2_3320, undefined, t200133, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t200131, NM(156), SITE(123976), t200132, uint32_t(4)); }); });
(void)({ const Value t200134 = P14_79783; ({ const Value t200135[] = {({ const Value t200136[] = {Value((-5.0)), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200136, uint32_t(3)); }), listed({Value(196.0), Value(28.0), Value(30.0)})}; invoke(t200134, NM(154), SITE(123977), t200135, uint32_t(2)); }); });
(void)({ const Value t200137 = P14_79783; ({ const Value t200138[] = {({ const Value t200139[] = {Value(5.0), Value(6.4), Value(1.0)}; call(G.ov2_3320, undefined, t200139, uint32_t(3)); }), listed({Value(60.0), Value(65.0), Value(69.0)})}; invoke(t200137, NM(154), SITE(123978), t200138, uint32_t(2)); }); });
return undefined;
}
// gap2 119273
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79862 = c[0]; Value L2_79863 = c[1]; Value X_79864 = c[2]; Value t200503 = c[3]; if (t200503.undef()) t200503 = Value(object()); const Value t200504 = t200503; needObject(t200504); Value t200505 = get(t200504, NM(2997), SITE(124112)); if (t200505.undef()) t200505 = Value(0.8); Value f0_79865 = t200505; Value t200506 = get(t200504, NM(2998), SITE(124113)); if (t200506.undef()) t200506 = Value(0.74); Value f1_79866 = t200506; Value t200507 = get(t200504, NM(586), SITE(124114)); if (t200507.undef()) t200507 = Value(10.0); Value e_79867 = t200507; Value t200508 = get(t200504, NM(97), SITE(124115)); if (t200508.undef()) t200508 = Value(14.0); Value r_79868 = t200508; Value t200509 = get(t200504, NM(1705), SITE(124116)); if (t200509.undef()) t200509 = Value(4.0); Value bow4_79869 = t200509; Value t200510 = get(t200504, NM(33), SITE(124117)); if (t200510.undef()) t200510 = Value(0.0); Value y_79870 = t200510; Value t200511 = get(t200504, NM(32), SITE(124118)); if (t200511.undef()) t200511 = Value(0.7); Value w_79871 = t200511; Value t200512 = get(t200504, NM(100), SITE(124119)); if (t200512.undef()) t200512 = Value(0.85); Value a2_79872 = t200512; 
double y12_79873 = (num(L2_79863) - num(e_79867)); double x02_79874 = (num(({ const Value t200513[] = {add(y_79870, Value(2.0))}; call(X_79864, undefined, t200513, uint32_t(1)); })) * num(f0_79865)); double x12_79875 = (num(({ const Value t200514[] = {Value((y12_79873 - num(r_79868)))}; call(X_79864, undefined, t200514, uint32_t(1)); })) * num(f1_79866));
(void)({ const Value t200515 = P14_79862; ({ const Value t200516[] = {glue({TX(2295), ({ const Value t200517[] = {Value(x02_79874)}; call(G.N5_3479, undefined, t200517, uint32_t(1)); }), TX(25), y_79870, TX(2312), ({ const Value t200518[] = {Value(x02_79874)}; call(G.N5_3479, undefined, t200518, uint32_t(1)); }), TX(25), ({ const Value t200519[] = {add(y_79870, Value(((y12_79873 - num(y_79870)) * 0.4)))}; call(G.N5_3479, undefined, t200519, uint32_t(1)); }), TX(183), ({ const Value t200520[] = {Value((x12_79875 * 1.01))}; call(G.N5_3479, undefined, t200520, uint32_t(1)); }), TX(25), ({ const Value t200521[] = {Value((y12_79873 - (num(r_79868) * 2.4)))}; call(G.N5_3479, undefined, t200521, uint32_t(1)); }), TX(183), ({ const Value t200522[] = {Value(x12_79875)}; call(G.N5_3479, undefined, t200522, uint32_t(1)); }), TX(25), ({ const Value t200523[] = {Value((y12_79873 - num(r_79868)))}; call(G.N5_3479, undefined, t200523, uint32_t(1)); }), TX(8002), ({ const Value t200524[] = {Value((x12_79875 * 0.985))}; call(G.N5_3479, undefined, t200524, uint32_t(1)); }), TX(25), ({ const Value t200525[] = {Value((y12_79873 - 1.0))}; call(G.N5_3479, undefined, t200525, uint32_t(1)); }), TX(183), ({ const Value t200526[] = {Value((x12_79875 - num(r_79868)))}; call(G.N5_3479, undefined, t200526, uint32_t(1)); }), TX(25), ({ const Value t200527[] = {Value(y12_79873)}; call(G.N5_3479, undefined, t200527, uint32_t(1)); }), TX(8002), ({ const Value t200528[] = {Value((x12_79875 * 0.4))}; call(G.N5_3479, undefined, t200528, uint32_t(1)); }), TX(25), ({ const Value t200529[] = {add(Value(y12_79873), bow4_79869)}; call(G.N5_3479, undefined, t200529, uint32_t(1)); }), TX(2344), ({ const Value t200530[] = {add(Value(y12_79873), bow4_79869)}; call(G.N5_3479, undefined, t200530, uint32_t(1)); })}), w_79871, TX(1408), a2_79872}; invoke(t200515, NM(1709), SITE(124120), t200516, uint32_t(4)); }); });
if (truthy(get(get(P14_79862, NM(80), SITE(124121)), NM(355), SITE(124122)))) {
{
double b_79876 = (num(w_79871) * 0.75);
(void)({ const Value t200531 = P14_79862; ({ const Value t200532[] = {glue({TX(2295), ({ const Value t200533[] = {Value((x02_79874 - b_79876))}; call(G.N5_3479, undefined, t200533, uint32_t(1)); }), TX(25), y_79870, TX(2312), ({ const Value t200534[] = {Value((x02_79874 - b_79876))}; call(G.N5_3479, undefined, t200534, uint32_t(1)); }), TX(25), ({ const Value t200535[] = {add(y_79870, Value(((y12_79873 - num(y_79870)) * 0.4)))}; call(G.N5_3479, undefined, t200535, uint32_t(1)); }), TX(183), ({ const Value t200536[] = {Value(((x12_79875 * 1.01) - b_79876))}; call(G.N5_3479, undefined, t200536, uint32_t(1)); }), TX(25), ({ const Value t200537[] = {Value((y12_79873 - (num(r_79868) * 2.4)))}; call(G.N5_3479, undefined, t200537, uint32_t(1)); }), TX(183), ({ const Value t200538[] = {Value((x12_79875 - b_79876))}; call(G.N5_3479, undefined, t200538, uint32_t(1)); }), TX(25), ({ const Value t200539[] = {Value((y12_79873 - num(r_79868)))}; call(G.N5_3479, undefined, t200539, uint32_t(1)); }), TX(8002), ({ const Value t200540[] = {Value(((x12_79875 * 0.985) - b_79876))}; call(G.N5_3479, undefined, t200540, uint32_t(1)); }), TX(25), ({ const Value t200541[] = {Value(((y12_79873 - 1.0) - b_79876))}; call(G.N5_3479, undefined, t200541, uint32_t(1)); }), TX(183), ({ const Value t200542[] = {Value((x12_79875 - num(r_79868)))}; call(G.N5_3479, undefined, t200542, uint32_t(1)); }), TX(25), ({ const Value t200543[] = {Value((y12_79873 - b_79876))}; call(G.N5_3479, undefined, t200543, uint32_t(1)); }), TX(8002), ({ const Value t200544[] = {Value((x12_79875 * 0.4))}; call(G.N5_3479, undefined, t200544, uint32_t(1)); }), TX(25), ({ const Value t200545[] = {Value((num(add(Value(y12_79873), bow4_79869)) - b_79876))}; call(G.N5_3479, undefined, t200545, uint32_t(1)); }), TX(2344), ({ const Value t200546[] = {Value((num(add(Value(y12_79873), bow4_79869)) - b_79876))}; call(G.N5_3479, undefined, t200546, uint32_t(1)); })}), Value(0.3), TX(1551), Value((truthy(({ const Value t200547[] = {P14_79862}; call(G.pale_3484, undefined, t200547, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t200531, NM(1709), SITE(124123), t200532, uint32_t(4)); }); });
}
}
return listed({Value(x12_79875), Value(y12_79873)});
}
// draw 119396
Value w13532(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79981 = c[0]; Value L2_79982 = c[1]; Value X_79983 = c[2]; 
const Value t200791 = listOf(({ const Value t200790[] = {P14_79981, L2_79982, X_79983, made(SHAPE(1895), {Value(0.84), Value(0.56), Value(14.0), Value(10.0), Value(6.0)})}; call(G.gap2_3483, undefined, t200790, uint32_t(4)); })); Value x_79984 = element(t200791, 0.0); Value y_79985 = element(t200791, 1.0);
(void)({ const Value t200792[] = {P14_79981, ({ const Value t200793[] = {Value((num(x_79984) * 0.84)), Value(0.0), Value((num(x_79984) * 0.52)), Value((num(y_79985) - 4.0))}; call(G.between4_3493, undefined, t200793, uint32_t(4)); }), Value(0.0), y_79985, Value(0.08)}; call(G.raise_3486, undefined, t200792, uint32_t(5)); });
(void)({ const Value t200794[] = {P14_79981, ({ const Value t200795[] = {Value((num(x_79984) * 0.84)), Value(0.0), Value((num(x_79984) * 0.52)), Value((num(y_79985) - 4.0))}; call(G.two5_3491, undefined, t200795, uint32_t(4)); }), Value(0.32)}; call(G.fold_3485, undefined, t200794, uint32_t(3)); });
(void)({ const Value t200796[] = {P14_79981, Value(19.0), Value(17.0), Value((num(L2_79982) * 0.36)), Value((num(L2_79982) * 0.66)), Value(3.4), Value(9.0), made(SHAPE(1900), {Value(26.0), Value(5.0)})}; call(G.swell_3480, undefined, t200796, uint32_t(8)); });
Value q2_79986 = ({ const Value t200797[] = {Value((num(L2_79982) - 24.0))}; call(X_79983, undefined, t200797, uint32_t(1)); });
(void)({ const Value t200798[] = {P14_79981, Value((num(q2_79986) * 0.56)), Value((num(q2_79986) * 0.9)), Value((num(L2_79982) - 34.0)), Value((num(L2_79982) - 13.0))}; call(G.lid4_3489, undefined, t200798, uint32_t(5)); });
return undefined;
}
// draw 119706
Value w13571(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80198 = c[0]; Value L2_80199 = c[1]; Value X_80200 = c[2]; 
const Value t201384 = listOf(({ const Value t201383[] = {P14_80198, L2_80199, X_80200, made(SHAPE(1895), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201383, uint32_t(4)); })); Value x_80201 = element(t201384, 0.0); Value y_80202 = element(t201384, 1.0);
(void)({ const Value t201385[] = {P14_80198, ({ const Value t201386[] = {Value((num(x_80201) * 0.66)), Value(0.0), Value((num(x_80201) * 0.34)), Value((num(y_80202) - 6.0)), Value(6.0)}; call(G.between4_3493, undefined, t201386, uint32_t(5)); }), Value(0.0), y_80202, Value(0.1)}; call(G.raise_3486, undefined, t201385, uint32_t(5)); });
(void)({ const Value t201387[] = {P14_80198, ({ const Value t201388[] = {Value((num(x_80201) * 0.66)), Value(0.0), Value((num(x_80201) * 0.34)), Value((num(y_80202) - 6.0)), Value(6.0)}; call(G.two5_3491, undefined, t201388, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3485, undefined, t201387, uint32_t(4)); });
Value q2_80203 = ({ const Value t201389[] = {Value((num(L2_80199) - 26.0))}; call(X_80200, undefined, t201389, uint32_t(1)); });
(void)({ const Value t201390[] = {P14_80198, Value((num(({ const Value t201391[] = {Value(4.0)}; call(X_80200, undefined, t201391, uint32_t(1)); })) * 0.86)), Value((num(q2_80203) * 0.76)), Value(0.0), add(L2_80199, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201390, uint32_t(8)); });
(void)({ const Value t201392[] = {P14_80198, Value((num(q2_80203) * 0.54)), Value((num(q2_80203) * 0.88)), Value((num(L2_80199) - 36.0)), Value((num(L2_80199) - 15.0))}; call(G.lid4_3489, undefined, t201392, uint32_t(5)); });
return undefined;
}
// gone 119918
Value w13593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80284 = c[0]; 
if (truthy(t_80284)) {
(void)({ const Value t201528 = get(self, NM(3002), SITE(124323)); ({ const Value t201529[] = {listed({TX(3526), get(t_80284, NM(1), SITE(124324))})}; invoke(t201528, NM(5), SITE(124325), t201529, uint32_t(1)); }); });
}
return undefined;
}
// function 119985
Value w13601(const Call& c) { (void)c;     Value c2_80311 = c[0]; 
return get(c2_80311, NM(349), SITE(124478));
}
// function 122635
Value w13845(const Call& c) { (void)c;     Value a3_81770 = c[0]; Value b_81771 = c[1]; 
return Value(({ Value t205738 = element(a3_81770, 0.0); (num(t205738) - num(element(b_81771, 0.0))); }));
}
// on 123026
Value w13898(const Call& c) { Globals& G = *now_; (void)c;     Value p_82011 = c[0]; Value v_82012 = c[1]; Value t_82013 = c[2]; 
double f3_82014 = ({ Value t206129 = get(v_82012, NM(28), SITE(128495)); (num(t206129) / num(get(v_82012, NM(252), SITE(128496)))); }); double R3_82015 = ({ Value t206130 = get(v_82012, NM(1067), SITE(128497)); (num(t206130) / num(get(v_82012, NM(252), SITE(128498)))); });
for (Walk t206131(listed({Value((-1.0)), Value(1.0)})); t206131.next();) { Value m3_82016 = t206131.now();
{ double i_82017 = 0.0;
for (; (i_82017 < 16.0); (i_82017 = (i_82017 + 1.0))) {
{
double g_82018 = ((i_82017 + 0.5) / 16.0); double y_82019 = (7.6 - (i_82017 * 0.92)); double x02_82020 = (num(m3_82016) * (6.6 + (std::sin((g_82018 * 2.6)) * 3.4))); double w_82021 = 2.1;
(void)({ const Value t206133 = p_82011; ({ const Value t206134[] = {Value((less(m3_82016, Value(0.0), 1) ? x02_82020 : (x02_82020 - w_82021))), Value(y_82019), Value(w_82021), Value(0.68), ((g_82018 < f3_82014) ? ((g_82018 >= R3_82015) ? TX(5120) : TX(12689)) : ((g_82018 >= R3_82015) ? TX(12690) : TX(12691)))}; invoke(t206133, NM(227), SITE(128499), t206134, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t206135 = p_82011; ({ const Value t206136[] = {get(v_82012, NM(57), SITE(128500)), Value(0.0), Value((-4.0)), Value(5.0), TX(12692), made(SHAPE(995), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t206135, NM(2380), SITE(128501), t206136, uint32_t(6)); }); });
(void)({ const Value t206137 = p_82011; ({ const Value t206138[] = {get(v_82012, NM(867), SITE(128502)), Value(0.0), Value(2.9), Value(4.0), TX(252), G.DIN2_3605}; invoke(t206137, NM(2380), SITE(128503), t206138, uint32_t(6)); }); });
(void)({ const Value t206139 = p_82011; ({ const Value t206140[] = {get(G.U_107, NM(86), SITE(128504)), Value(0.0), Value(6.4), Value(1.15), TX(12681)}; invoke(t206139, NM(3037), SITE(128505), t206140, uint32_t(5)); }); });
return undefined;
}
// INK 126022
Value w14182(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK5_3704;
}
// boxstand 126031
Value w14191(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_3719;
}
// mix 126059
Value w14219(const Call& c) { Globals& G = *now_; (void)c;      
return G.mix11_3702;
}
// function 126201
Value w14254(const Call& c) { (void)c;   const Value x_83230 = c.fn->held_()[0];  Value p_83231 = c[0]; Value i_83232 = c[1]; 
return (truthy(i_83232) ? ({ const Value t209921 = x_83230; ({ const Value t209922[] = {element(p_83231, 0.0), element(p_83231, 1.0)}; invoke(t209921, NM(138), SITE(131046), t209922, uint32_t(2)); }); }) : ({ const Value t209923 = x_83230; ({ const Value t209924[] = {element(p_83231, 0.0), element(p_83231, 1.0)}; invoke(t209923, NM(139), SITE(131047), t209924, uint32_t(2)); }); }));
}
// function 126579
Value w14291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83394 = c.fn->held_()[0];  Value p2_83396 = c[0]; 
(void)({ const Value t210287 = p2_83396; ({ const Value t210288[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t210289 = p2_83396; ({ const Value t210290[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(13038)}), listed({Value(0.6), TX(13039)}), listed({Value(1.0), TX(13040)})}; invoke(t210289, NM(192), SITE(131259), t210290, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t210287, NM(97), SITE(131260), t210288, uint32_t(7)); }); });
(void)({ const Value t210291 = p2_83396; ({ const Value t210292[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5191)}; invoke(t210291, NM(97), SITE(131261), t210292, uint32_t(5)); }); });
(void)({ const Value t210293 = p2_83396; ({ const Value t210294[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(2404), Value(1.0), Value(0.02)}; invoke(t210293, NM(97), SITE(131262), t210294, uint32_t(7)); }); });
{ double n3_83397 = 0.0;
for (; (n3_83397 < 5.0); (n3_83397 = (n3_83397 + 1.0))) {
(void)({ const Value t210296 = p2_83396; ({ const Value t210297[] = {listed({listed({Value(0.17), Value((0.48 + (n3_83397 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_83397 * 0.024)))})}), G.BLACK21_3714, Value(0.007)}; invoke(t210296, NM(156), SITE(131263), t210297, uint32_t(3)); }); });
} }
(void)({ const Value t210298 = p2_83396; ({ const Value t210299[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(2393), Value(1.0), Value(0.02)}; invoke(t210298, NM(97), SITE(131264), t210299, uint32_t(7)); }); });
(void)({ const Value t210300 = p2_83396; ({ const Value t210301[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(2397), Value(1.0), Value(0.05)}; invoke(t210300, NM(97), SITE(131265), t210301, uint32_t(7)); }); });
(void)({ const Value t210302 = p2_83396; ({ const Value t210303[] = {Value(0.47), Value(0.56), Value(0.13), TX(2396)}; invoke(t210302, NM(80), SITE(131266), t210303, uint32_t(4)); }); });
(void)({ const Value t210304 = p2_83396; ({ const Value t210305[] = {Value(0.47), Value(0.56), Value(0.1), TX(13005), Value(0.0)}; invoke(t210304, NM(80), SITE(131267), t210305, uint32_t(5)); }); });
(void)({ const Value t210306 = p2_83396; ({ const Value t210307[] = {Value(0.47), Value(0.56), Value(function(w14292, "", 1, {}, 2)), Value((truthy(get(s2_83394, NM(171), SITE(131269))) ? (num(get(s2_83394, NM(93), SITE(131268))) * 41.0) : 0.4))}; invoke(t210306, NM(404), SITE(131270), t210307, uint32_t(4)); }); });
(void)({ const Value t210308 = p2_83396; ({ const Value t210309[] = {Value(0.95), Value(0.5), Value(0.045), TX(319)}; invoke(t210308, NM(80), SITE(131271), t210309, uint32_t(4)); }); });
(void)({ const Value t210310 = p2_83396; ({ const Value t210311[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t210312 = get(s2_83394, NM(545), SITE(131272)); !t210312.none() ? t210312 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t210313 = get(s2_83394, NM(545), SITE(131273)); !t210313.none() ? t210313 : Value(0.6); }))))) * 0.035)))})}), G.RED16_3715, Value(0.008)}; invoke(t210310, NM(156), SITE(131274), t210311, uint32_t(3)); }); });
return undefined;
}
// function 126859
Value w14326(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83522 = c[0]; 
return ({ const Value t210758[] = {p2_83522, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210758, uint32_t(5)); });
}
// m3 127580
Value f14409(Value s2_83827) { 
return (truthy(s2_83827) ? ({ const Value t211368 = ({ const Value t211366 = s2_83827; ({ const Value t211367[] = {TX(183)}; invoke(t211366, NM(45), SITE(131916), t211367, uint32_t(1)); }); }); ({ const Value t211369[] = {Value(function(w14410, "", 1, {}, 2))}; invoke(t211368, NM(41), SITE(131917), t211369, uint32_t(1)); }); }) : null);
}
// hop 127770
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value o_83901 = c[0]; Value u_83902 = c[1]; 
double h4_83903 = (std::fabs(std::sin(((num(u_83902) * G.TAU60_3804) * 1.05))) * 0.07);
(void)({ const Value t211521[] = {o_83901, Value(((G.STAND2_3829 - 0.03) + h4_83903)), Value(10.0), Value(18.0), TX(13225), TX(13225)}; call(G.pose2_3845, undefined, t211521, uint32_t(6)); });
(void)({ const double t211522 = (G.AN_3825 + h4_83903); put(o_83901, Value(4.0), Value(t211522)); t211522; });
(void)({ const double t211523 = 0.24; put(o_83901, Value(6.0), Value(t211523)); t211523; });
(void)({ const double t211524 = (0.5 + h4_83903); put(o_83901, Value(7.0), Value(t211524)); t211524; });
(void)({ const double t211525 = ((-20.0) * G.D5_3805); put(o_83901, Value(8.0), Value(t211525)); t211525; });
return undefined;
}
// front 130015
Value w14577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84817 = c[0]; Value v_84818 = c[1]; 
if ((!truthy(get(self, NM(395), SITE(134495))) || !truthy(get(self, NM(2927), SITE(134496))))) {
return undefined;
}
Value k_84819 = get(v_84818, NM(107), SITE(134497)); Value y_84820 = get(v_84818, NM(33), SITE(134498)); Value K_84821 = get(self, NM(956), SITE(134499));
(void)({ const Value t214580 = x_84817; invoke(t214580, NM(54), SITE(134500), nullptr, uint32_t(0)); });
(void)({ const Value t214581 = TX(70); set(x_84817, NM(129), t214581, SITE(134501)); t214581; });
if (less(get(self, NM(1211), SITE(134502)), Value(0.02), 1)) {
(void)({ const Value t214582 = self; ({ const Value t214583[] = {x_84817, v_84818}; invoke(t214582, NM(3244), SITE(134503), t214583, uint32_t(2)); }); });
}
(void)({ const Value t214584 = self; ({ const Value t214585[] = {x_84817, v_84818, Value(1.0)}; invoke(t214584, NM(2654), SITE(134504), t214585, uint32_t(3)); }); });
{ double i_84822 = 0.0;
for (; ({ double t214587 = i_84822; less(Value(t214587), lengthOf(get(self, NM(101), SITE(134505)), SITE(134506)), 0); }); (i_84822 = (i_84822 + 1.0))) {
if (truthy(({ const Value t214592 = get(({ Value t214588 = get(self, NM(101), SITE(134507)); element(t214588, i_84822); }), NM(2408), SITE(134508)); !truthy(t214592) ? t214592 : ({ const Value t214589 = self; ({ const Value t214590[] = {({ Value t214591 = get(self, NM(101), SITE(134509)); element(t214591, i_84822); })}; invoke(t214589, NM(3245), SITE(134510), t214590, uint32_t(1)); }); }); }))) {
(void)({ const Value t214593 = self; ({ const Value t214594[] = {x_84817, v_84818, ({ Value t214595 = get(self, NM(101), SITE(134511)); element(t214595, i_84822); })}; invoke(t214593, NM(817), SITE(134512), t214594, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t214596 = less(get(self, NM(3187), SITE(134513)), Value(0.02), 1); !t214596 ? Value(t214596) : get(self, NM(841), SITE(134514)); }))) {
(void)({ const Value t214597 = self; ({ const Value t214598[] = {x_84817, ({ const Value t214599 = v_84818; ({ const Value t214600[] = {get(self, NM(297), SITE(134515))}; invoke(t214599, NM(76), SITE(134516), t214600, uint32_t(1)); }); }), y_84820, k_84819}; invoke(t214597, NM(3246), SITE(134517), t214598, uint32_t(4)); }); });
}
{ double i_84823 = 0.0;
for (; ({ double t214602 = i_84823; less(Value(t214602), lengthOf(get(self, NM(101), SITE(134518)), SITE(134519)), 0); }); (i_84823 = (i_84823 + 1.0))) {
if (truthy(({ const Value t214607 = get(({ Value t214603 = get(self, NM(101), SITE(134520)); element(t214603, i_84823); }), NM(2408), SITE(134521)); !truthy(t214607) ? t214607 : Value(!truthy(({ const Value t214604 = self; ({ const Value t214605[] = {({ Value t214606 = get(self, NM(101), SITE(134522)); element(t214606, i_84823); })}; invoke(t214604, NM(3245), SITE(134523), t214605, uint32_t(1)); }); }))); }))) {
(void)({ const Value t214608 = self; ({ const Value t214609[] = {x_84817, v_84818, ({ Value t214610 = get(self, NM(101), SITE(134524)); element(t214610, i_84823); })}; invoke(t214608, NM(817), SITE(134525), t214609, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214611 = get(self, NM(2106), SITE(134526)); !truthy(t214611) ? t214611 : get(self, NM(1377), SITE(134527)); }))) {
{
const Value t214612 = listOf(get(self, NM(1377), SITE(134528))); Value a2_84824 = element(t214612, 0.0); Value b_84825 = element(t214612, 1.0); Value c2_84826 = element(t214612, 2.0); Value d_84827 = element(t214612, 3.0); Value X_84828 = ({ const Value t214613 = v_84818; ({ const Value t214614[] = {a2_84824}; invoke(t214613, NM(76), SITE(134529), t214614, uint32_t(1)); }); }); double Y_84829 = (num(y_84820) - (num(b_84825) * num(k_84819))); Value U2_84830 = ({ const Value t214615 = v_84818; ({ const Value t214616[] = {c2_84826}; invoke(t214615, NM(76), SITE(134530), t214616, uint32_t(1)); }); }); double W6_84831 = (num(y_84820) - (num(d_84827) * num(k_84819))); double w_84832 = (0.2 * num(k_84819)); Value G14_84833 = ({ const Value t214617 = x_84817; ({ const Value t214618[] = {X_84828, Value(Y_84829), U2_84830, Value(W6_84831)}; invoke(t214617, NM(225), SITE(134531), t214618, uint32_t(4)); }); });
(void)({ const Value t214619 = G14_84833; ({ const Value t214620[] = {Value(0.0), TX(13270)}; invoke(t214619, NM(226), SITE(134532), t214620, uint32_t(2)); }); });
(void)({ const Value t214621 = G14_84833; ({ const Value t214622[] = {Value(1.0), TX(13271)}; invoke(t214621, NM(226), SITE(134533), t214622, uint32_t(2)); }); });
(void)({ const Value t214623 = G14_84833; set(x_84817, NM(49), t214623, SITE(134534)); t214623; });
(void)({ const Value t214624 = x_84817; invoke(t214624, NM(132), SITE(134535), nullptr, uint32_t(0)); });
(void)({ const Value t214625 = x_84817; ({ const Value t214626[] = {X_84828, Value((Y_84829 - (0.02 * num(k_84819))))}; invoke(t214625, NM(139), SITE(134536), t214626, uint32_t(2)); }); });
(void)({ const Value t214627 = x_84817; ({ const Value t214628[] = {U2_84830, Value((W6_84831 - w_84832))}; invoke(t214627, NM(138), SITE(134537), t214628, uint32_t(2)); }); });
(void)({ const Value t214629 = x_84817; ({ const Value t214630[] = {U2_84830, Value((W6_84831 + w_84832))}; invoke(t214629, NM(138), SITE(134538), t214630, uint32_t(2)); }); });
(void)({ const Value t214631 = x_84817; ({ const Value t214632[] = {X_84828, Value((Y_84829 + (0.02 * num(k_84819))))}; invoke(t214631, NM(138), SITE(134539), t214632, uint32_t(2)); }); });
(void)({ const Value t214633 = x_84817; invoke(t214633, NM(137), SITE(134540), nullptr, uint32_t(0)); });
(void)({ const Value t214634 = x_84817; invoke(t214634, NM(134), SITE(134541), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214635 = self; ({ const Value t214636[] = {x_84817, v_84818}; invoke(t214635, NM(175), SITE(134542), t214636, uint32_t(2)); }); });
(void)({ const Value t214637 = self; ({ const Value t214638[] = {x_84817, v_84818}; invoke(t214637, NM(3098), SITE(134543), t214638, uint32_t(2)); }); });
(void)({ const Value t214639 = x_84817; invoke(t214639, NM(61), SITE(134544), nullptr, uint32_t(0)); });
return undefined;
}
// hex10 130128
Value w14587(const Call& c) { (void)c;     Value s2_84890 = c[0]; 
Value q2_84891 = ({ const Value t214752 = regex(TX(12590), "i"); ({ const Value t214753[] = {({ const Value t214754 = s2_84890; truthy(t214754) ? t214754 : TX(26); })}; invoke(t214752, NM(3001), SITE(134618), t214753, uint32_t(1)); }); });
return (truthy(q2_84891) ? ({ const Value t214755 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t214756[] = {Value(function(w14588, "", 1, {q2_84891}, 2))}; invoke(t214755, NM(41), SITE(134619), t214756, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// stand 130214
Value w14594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84908 = c[0]; Value u_84909 = c[1]; Value h4_84910 = c[2]; Value pitch_84911 = c[3]; Value heave_84912 = c[4]; Value lie2_84913 = c[5]; 
Value C3_84914 = get(self, NM(99), SITE(134758)); Value s2_84915 = get(self, NM(72), SITE(134759)); double big3_84916 = Jmin(1.0, num(h4_84910)); Value k_84917 = get(C3_84914, NM(9), SITE(134760)); double heavy_84918 = ((equal(k_84917, TX(1268)) || equal(k_84917, TX(3598))) ? 0.35 : 1.0); double sw_84919 = (1.0 - std::exp(((-Jmax(0.0, (num(u_84909) - 0.03))) * 5.5))); double way2_84920 = ({ const double t214867 = (less(element(s2_84915, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(1204), Value(t214867), SITE(134761)); t214867; });
(void)({ const double t214868 = ((((way2_84920 * (0.06 + (0.17 * std::fabs(num(element(s2_84915, 0.0)))))) * big3_84916) * sw_84919) * heavy_84918); set(p_84908, NM(819), Value(t214868), SITE(134762)); t214868; });
(void)({ const double t214871 = ({ double t214870 = (-std::sin(num(get(p_84908, NM(819), SITE(134763))))); (t214870 * ({ double t214869 = (num(get(C3_84914, NM(11), SITE(134764))) / 2.0); (t214869 - num(get(p_84908, NM(1738), SITE(134765)))); })); }); set(p_84908, NM(77), Value(t214871), SITE(134766)); t214871; });
(void)({ const double t214874 = ({ double t214873 = ({ double t214872 = ((((way2_84920 * 0.1) * big3_84916) * heavy_84918) * std::exp(((-num(u_84909)) * 2.6))); (t214872 * std::sin(((num(u_84909) * G.TAU61_3891) * 1.35))); }); (t214873 + ((num(element(s2_84915, 1.0)) * 0.012) * big3_84916)); }); set(p_84908, NM(516), Value(t214874), SITE(134767)); t214874; });
(void)({ const Value t214875 = heave_84912; set(p_84908, NM(603), t214875, SITE(134768)); t214875; });
if (truthy(pitch_84911)) {
(void)({ const Value t214876 = self; ({ const Value t214877[] = {p_84908, pitch_84911, get(C3_84914, NM(330), SITE(134769))}; invoke(t214876, NM(607), SITE(134770), t214877, uint32_t(3)); }); });
}
if (less(lie2_84913, Value(0.0), 1)) {
{
(void)({ const double t214879 = ({ double t214878 = ((way2_84920 * num(lie2_84913)) * 82.0); (t214878 * G.D6_3892); }); set(p_84908, NM(516), Value(t214879), SITE(134771)); t214879; });
(void)({ const Value t214880 = p_84908; const Value t214882 = get(t214880, NM(603), SITE(134772)); const Value t214883 = add(t214882, Value((0.16 * num(lie2_84913)))); set(t214880, NM(603), t214883, SITE(134773)); t214883; });
(void)({ const Value t214884 = p_84908; const Value t214886 = get(t214884, NM(143), SITE(134774)); const double t214887 = (num(t214886) * (1.0 - num(lie2_84913))); set(t214884, NM(143), Value(t214887), SITE(134775)); t214887; });
}
}
return undefined;
}
// draw 130945
Value w14646(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85357 = c[0]; Value box10_85358 = c[1]; Value st4_85359 = c[2]; Value q2_85360 = c[3]; Value flat9_85361 = c[4]; 
Value r_85362 = (truthy(({ const bool t215865 = less(get(self, NM(107), SITE(135654)), Value(1.0), 3); !t215865 ? Value(t215865) : ({ const Value t215864 = self; invoke(t215864, NM(1376), SITE(135655), nullptr, uint32_t(0)); }); })) ? ({ const Value t215862 = self; ({ const Value t215863[] = {x_85357, box10_85358, st4_85359, q2_85360}; invoke(t215862, NM(371), SITE(135653), t215863, uint32_t(4)); }); }) : null);
if (truthy(r_85362)) {
return r_85362;
}
Value f3_85363 = call(flat9_85361, undefined, nullptr, uint32_t(0));
(void)({ const Value t215866 = self; ({ const Value t215867[] = {x_85357, box10_85358, st4_85359, q2_85360}; invoke(t215866, NM(371), SITE(135656), t215867, uint32_t(4)); }); });
return f3_85363;
}
// mood 131190
Value w14673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85484 = c[0]; Value dt_85485 = c[1]; 
double u_85486 = Jmin(1.0, ({ Value t216286 = ({ const Value t216281 = get(t_85484, NM(1680), SITE(136127)); truthy(t216281) ? t216281 : Value(0.0); }); (num(t216286) / num(({ const Value t216285 = ({ Value t216283; t216283 = ({ const Value t216284 = get(self, NM(1405), SITE(136128)); if (t216284.none()) goto L216282; get(t216284, NM(1668), SITE(136129)); }); L216282: t216283; }); truthy(t216285) ? t216285 : Value(402.0); }))); })); double to_85487 = ((less(get(t_85484, NM(1681), SITE(136132)), Value(4.0), 3) || equal(get(t_85484, NM(1681), SITE(136133)), Value(3.0))) ? 0.95 : (equal(get(t_85484, NM(1681), SITE(136131)), Value(2.0)) ? (0.45 + (0.4 * u_85486)) : (equal(get(t_85484, NM(1681), SITE(136130)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t216293 = ({ Value t216292 = ({ const Value t216287 = get(self, NM(2149), SITE(136134)); !t216287.none() ? t216287 : Value(0.16); }); add(t216292, Value(({ double t216291 = (to_85487 - num(({ const Value t216288 = get(self, NM(2149), SITE(136135)); !t216288.none() ? t216288 : Value(0.16); }))); (t216291 * (1.0 - std::exp(({ double t216290 = (-num(dt_85485)); (t216290 * (less(Value(to_85487), ({ const Value t216289 = get(self, NM(2149), SITE(136136)); !t216289.none() ? t216289 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(2149), t216293, SITE(136137)); t216293; });
return get(self, NM(2149), SITE(136138));
}
// function 131857
Value w14756(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_85754 = c.fn->held_()[0]; const Value i_85752 = c.fn->held_()[1];  Value g_85766 = c[0]; 
return ({ Value t217259 = (truthy(get(g_85766, NM(515), SITE(137120))) ? glue({TX(13396), get(g_85766, NM(515), SITE(137119)), TX(13397)}) : TX(26)); add(t217259, ({ const Value t217257 = ({ const Value t217255 = get(g_85766, NM(1363), SITE(137121)); ({ const Value t217256[] = {Value(function(w14757, "", 1, {best2_85754, i_85752, self}, 2))}; invoke(t217255, NM(41), SITE(137122), t217256, uint32_t(1)); }); }); ({ const Value t217258[] = {TX(26)}; invoke(t217257, NM(42), SITE(137123), t217258, uint32_t(1)); }); })); });
}
// function 131908
Value w14768(const Call& c) { (void)c;   const Value u_85789 = c.fn->held_()[0];  Value b2_85793 = c[0]; 
bool on13_85794 = equal(b2_85793, u_85789);
(void)({ const Value t217351 = get(b2_85793, NM(43), SITE(137222)); ({ const Value t217352[] = {TX(2241), Value(on13_85794)}; invoke(t217351, NM(44), SITE(137223), t217352, uint32_t(2)); }); });
(void)({ const Value t217353 = b2_85793; ({ const Value t217354[] = {TX(4452), Value(on13_85794)}; invoke(t217353, NM(2217), SITE(137224), t217354, uint32_t(2)); }); });
return undefined;
}
// function 132594
Value w14818(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_85929 = c[0]; 
return ({ const Value t217963 = get(v_85929, NM(184), SITE(137840)); !truthy(t217963) ? t217963 : Value((({ Value t217962 = get(self, NM(93), SITE(137841)); (num(t217962) - num(get(v_85929, NM(127), SITE(137842)))); }) < 1.6)); });
}
// smoke 132687
Value w14828(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85956 = c[0]; Value dt_85957 = c[1]; Value then_85958 = c[2]; 
Value n3_85959 = get(self, NM(907), SITE(137982)); bool on13_85960 = ((({ Value t218106 = ({ const Value t218104 = get(t_85956, NM(2364), SITE(137983)); truthy(t218104) ? t218104 : Value(0.0); }); (num(t218106) - num(({ const Value t218105 = get(t_85956, NM(1739), SITE(137984)); truthy(t218105) ? t218105 : Value(0.0); }))); }) > 22.0) && less(({ const Value t218107 = get(t_85956, NM(2362), SITE(137985)); truthy(t218107) ? t218107 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t218109 = (on13_85960 ? add(get(n3_85959, NM(1280), SITE(137986)), dt_85957) : Value(Jmax(0.0, ({ Value t218108 = get(n3_85959, NM(1280), SITE(137987)); (num(t218108) - (3.0 * num(dt_85957))); })))); set(n3_85959, NM(1280), t218109, SITE(137988)); t218109; });
if ((less(get(n3_85959, NM(1280), SITE(137989)), Value(0.9), 1) && !truthy(get(n3_85959, NM(3368), SITE(137990))))) {
{
(void)({ const bool t218110 = true; set(n3_85959, NM(3368), Value(t218110), SITE(137991)); t218110; });
(void)call(then_85958, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_85959, NM(1280), SITE(137992)), Value(0.0))) {
(void)({ const bool t218111 = false; set(n3_85959, NM(3368), Value(t218111), SITE(137993)); t218111; });
}
return Value(on13_85960);
}
// function 133251
Value w14910(const Call& c) { (void)c;     Value e_86217 = c[0]; 
return Value(({ double t219110 = ({ double t219109 = ({ Value t219106 = ({ const Value t219102 = e_86217; ({ const Value t219103[] = {TX(1708)}; invoke(t219102, NM(6), SITE(138934), t219103, uint32_t(1)); }); }); (num(t219106) * num(({ const Value t219104 = e_86217; ({ const Value t219105[] = {Value((-1.0)), Value(4.0)}; invoke(t219104, NM(350), SITE(138935), t219105, uint32_t(2)); }); }))); }); (t219109 * (0.15 + (0.6 * num(({ const Value t219107 = e_86217; ({ const Value t219108[] = {Value(25.0), Value(150.0)}; invoke(t219107, NM(368), SITE(138936), t219108, uint32_t(2)); }); }))))); }); (t219110 * double(less(get(e_86217, NM(155), SITE(138937)), Value(1900.0), 0))); }));
}
// function 133331
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value e_86293 = c[0]; 
return Value((({ Value t219681 = ({ Value t219678 = ({ const Value t219676[] = {e_86293, TX(13508), TX(7219)}; call(G.at9_3975, undefined, t219676, uint32_t(3)); }); add(t219678, Value((0.4 * num(({ const Value t219677[] = {e_86293, TX(7215), TX(13515), TX(13509)}; call(G.at9_3975, undefined, t219677, uint32_t(4)); }))))); }); (num(t219681) * num(({ Value t219680 = ({ double t219679 = (0.6 * num(get(e_86293, NM(223), SITE(139210)))); add(Value(t219679), get(e_86293, NM(3415), SITE(139211))); }); add(t219680, Value((0.5 * num(get(e_86293, NM(292), SITE(139212)))))); }))); }) * 0.7));
}
// function 133616
Value w15201(const Call& c) { (void)c;     Value e_86516 = c[0]; 
return Value((({ double t221052 = ({ Value t221051 = ({ Value t221048 = get(e_86516, NM(292), SITE(139883)); add(t221048, Value((0.6 * num(get(e_86516, NM(3415), SITE(139884)))))); }); (num(t221051) * num(({ const Value t221049 = e_86516; ({ const Value t221050[] = {TX(7380), TX(168), TX(13171), TX(97)}; invoke(t221049, NM(6), SITE(139885), t221050, uint32_t(4)); }); }))); }); (t221052 * double(less(get(e_86516, NM(70), SITE(139886)), Value(18.0), 1))); }) * 1.4));
}
// function 135866
Value w15542(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87616 = c[0]; 
return ({ const Value t225091 = self; ({ const Value t225092[] = {k_87616}; invoke(t225091, NM(10), SITE(143505), t225092, uint32_t(1)); }); });
}
// function 136782
Value w15607(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const Value a3_88000 = c.fn->held_()[1]; const double y2_88001 = num(c.fn->held_()[2]); const Value k_87976 = c.fn->held_()[3]; const double shake_87983 = num(c.fn->held_()[4]);   
(void)({ const Value t226209 = x_87974; invoke(t226209, NM(132), SITE(144479), nullptr, uint32_t(0)); });
(void)({ const Value t226210 = x_87974; ({ const Value t226211[] = {a3_88000, Value((y2_88001 - (0.12 * num(k_87976))))}; invoke(t226210, NM(139), SITE(144480), t226211, uint32_t(2)); }); });
(void)({ const Value t226212 = x_87974; ({ const Value t226213[] = {add(a3_88000, Value(shake_87983)), Value((-9.0))}; invoke(t226212, NM(138), SITE(144481), t226213, uint32_t(2)); }); });
return undefined;
}
// white2 137183
Value f15636(Value q2_88204, Value cover3_88184, Value snow2_88185) { Globals& G = *now_; 
return (less(cover3_88184, Value(0.01), 1) ? ({ const Value t226892[] = {q2_88204, snow2_88185, Value((0.9 * num(cover3_88184)))}; call(G.mixc_1313, undefined, t226892, uint32_t(3)); }) : q2_88204);
}
// function 137864
Value w15687(const Call& c) { (void)c;     Value i_88515 = c[0]; 
return ({ const Value t227678 = listed({TX(42), TX(41), TX(43), TX(160)}); ({ const Value t227679[] = {get(i_88515, NM(9), SITE(145834))}; invoke(t227678, NM(241), SITE(145835), t227679, uint32_t(1)); }); });
}
// blinking 138235
Value w15729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_88619 = get(self, NM(850), SITE(146477));
return ({ const bool t228174 = !!truthy(D9_88619); !t228174 ? Value(t228174) : ({ const Value t228173 = ({ const Value t228171 = ({ const Value t228166 = get(D9_88619, NM(335), SITE(146478)); !truthy(t228166) ? t228166 : Value(!truthy(get(D9_88619, NM(404), SITE(146479)))); }); !truthy(t228171) ? t228171 : Value((equal(get(get(self, NM(414), SITE(146480)), NM(494), SITE(146481)), TX(191)) || (equal(({ Value t228168; t228168 = ({ const Value t228169 = get(self, NM(831), SITE(146482)); if (t228169.none()) goto L228167; get(t228169, NM(107), SITE(146483)); }); L228167: t228168; }), TX(2241)) && (({ Value t228170 = get(self, NM(94), SITE(146484)); (num(t228170) - num(get(get(self, NM(831), SITE(146485)), NM(93), SITE(146486)))); }) < 2.28)))); }); truthy(t228173) ? t228173 : ({ const Value t228172 = get(D9_88619, NM(404), SITE(146487)); !truthy(t228172) ? t228172 : Value((std::fabs(num(get(D9_88619, NM(820), SITE(146488)))) < 13.0)); }); }); });
}
// function 138663
Value w15785(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_88825 = c[0]; 
return ({ const Value t228807 = self; ({ const Value t228808[] = {c2_88825}; invoke(t228807, NM(18), SITE(147276), t228808, uint32_t(1)); }); });
}
// ours2 139637
Value w15843(const Call& c) { Globals& G = *now_; (void)c;     Value i_88977 = c[0]; Value lent2_88978 = c[1]; 
return ({ const Value t229189 = ({ const bool t229187 = !truthy(lent2_88978); !t229187 ? Value(t229187) : ({ const Value t229186[] = {i_88977}; call(G.given_4150, undefined, t229186, uint32_t(1)); }); }); truthy(t229189) ? t229189 : ({ const Value t229188[] = {i_88977}; call(G.carName_4149, undefined, t229188, uint32_t(1)); }); });
}
// kindsFor 139648
Value w15848(const Call& c) { Globals& G = *now_; (void)c;     Value i_88986 = c[0]; 
return ({ const Value t229209 = ({ Value t229208 = made(SHAPE(2221), {listed({TX(2784)}), listed({TX(2784), TX(2797)}), listed({TX(2291), TX(2801)})}); element(t229208, get(element(G.CARS3_4143, i_88986), NM(9), SITE(147604))); }); truthy(t229209) ? t229209 : listed({TX(2784), TX(2797), TX(2291), TX(2801)}); });
}
// ok 140390
Value w16001(const Call& c) { (void)c;     Value s2_89215 = c[0]; 
return ({ const Value t229636 = get(s2_89215, NM(1363), SITE(147933)); ({ const Value t229637[] = {Value(function(w16002, "", 1, {s2_89215}, 2))}; invoke(t229636, NM(8), SITE(147934), t229637, uint32_t(1)); }); });
}
// ok 140402
Value w16035(const Call& c) { (void)c;      
return Value(true);
}
// haggle 140563
Value w16055(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89275 = c[0]; Value id_89276 = c[1]; 
(void)({ const Value t229766[] = {s2_89275}; call(G.free2_4290, undefined, t229766, uint32_t(1)); });
Value l_89277 = ({ const Value t229767 = get(s2_89275, NM(1654), SITE(148040)); ({ const Value t229768[] = {Value(function(w16056, "", 1, {id_89276}, 2))}; invoke(t229767, NM(326), SITE(148041), t229768, uint32_t(1)); }); });
(void)({ const Value t229769[] = {({ const Value t229770 = l_89277; !truthy(t229770) ? t229770 : Value(!truthy(get(l_89277, NM(1952), SITE(148042)))); }), TX(13874)}; call(G.need2_4289, undefined, t229769, uint32_t(2)); });
(void)({ const bool t229771 = true; set(l_89277, NM(1952), Value(t229771), SITE(148043)); t229771; });
Value b_89278 = ({ const Value t229772[] = {get(get(l_89277, NM(898), SITE(148044)), NM(78), SITE(148045))}; call(G.baseOf2_4206, undefined, t229772, uint32_t(1)); }); Value seen2_89279 = ({ Arr* t229773 = array(1); spread(t229773, ({ const Value t229774[] = {({ Arr* t229775 = array(2); spread(t229775, get(l_89277, NM(1784), SITE(148046))); spread(t229775, ({ const Value t229779 = ({ Value t229777; t229777 = ({ const Value t229778 = get(l_89277, NM(1951), SITE(148047)); if (t229778.none()) goto L229776; get(t229778, NM(3623), SITE(148048)); }); L229776: t229777; }); truthy(t229779) ? t229779 : Value(array()); })); Value{t229775}; })}; construct(global(NM(428), SITE(148049)), t229774, uint32_t(1)); })); Value{t229773}; }); Value arg_89280 = ({ const Value t229780[] = {({ const Value t229781 = seen2_89279; ({ const Value t229782[] = {Value(function(w16057, "", 1, {b_89278}, 2))}; invoke(t229781, NM(41), SITE(148050), t229782, uint32_t(1)); }); })}; call(G.sum3_4131, undefined, t229780, uint32_t(1)); }); double room7_89281 = (equal(get(l_89277, NM(1909), SITE(148052)), TX(2922)) ? 0.02 : (equal(get(l_89277, NM(1909), SITE(148051)), TX(191)) ? 0.08 : 0.01));
double floor9_89282 = (f4383(get(l_89277, NM(898), SITE(148053))) * 0.96); Value to_89283 = ({ const Value t229783[] = {Value(Jmax(floor9_89282, ({ double t229786 = ({ Value t229785 = get(l_89277, NM(492), SITE(148054)); (num(t229785) * (1.0 - (room7_89281 * num(({ const Value t229784[] = {s2_89275, Value(0.6), Value(1.2)}; call(G.between5_4138, undefined, t229784, uint32_t(3)); }))))); }); (t229786 - (num(arg_89280) * (equal(get(l_89277, NM(1909), SITE(148055)), TX(2922)) ? 0.5 : 0.9))); })))}; call(G.round52_4133, undefined, t229783, uint32_t(1)); });
if (truthy(({ const Value t229789 = ({ const bool t229788 = equal(get(l_89277, NM(1909), SITE(148056)), TX(2922)); !t229788 ? Value(t229788) : ({ const Value t229787[] = {s2_89275, Value(0.25)}; call(G.hit_4139, undefined, t229787, uint32_t(2)); }); }); !truthy(t229789) ? t229789 : Value(!truthy(arg_89280)); }))) {
{
(void)({ const double t229790 = 0.0; set(l_89277, NM(837), Value(t229790), SITE(148057)); t229790; });
(void)({ const bool t229791 = true; set(l_89277, NM(896), Value(t229791), SITE(148058)); t229791; });
(void)({ const Value t229794 = ({ const Value t229792 = get(s2_89275, NM(1654), SITE(148059)); ({ const Value t229793[] = {Value(function(w16058, "", 1, {l_89277}, 2))}; invoke(t229792, NM(4), SITE(148060), t229793, uint32_t(1)); }); }); set(s2_89275, NM(1654), t229794, SITE(148061)); t229794; });
(void)({ const Value t229795[] = {s2_89275, glue({TX(13875), ({ const Value t229796[] = {get(get(l_89277, NM(898), SITE(148062)), NM(78), SITE(148063))}; call(G.a_4156, undefined, t229796, uint32_t(1)); }), TX(13876)})}; call(G.note_4199, undefined, t229795, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t229798 = equal(get(l_89277, NM(1909), SITE(148064)), TX(191)); !t229798 ? Value(t229798) : ({ const Value t229797[] = {s2_89275, Value(0.12)}; call(G.hit_4139, undefined, t229797, uint32_t(2)); }); }))) {
{
(void)({ const Value t229801 = ({ const Value t229799 = get(s2_89275, NM(1654), SITE(148065)); ({ const Value t229800[] = {Value(function(w16059, "", 1, {l_89277}, 2))}; invoke(t229799, NM(4), SITE(148066), t229800, uint32_t(1)); }); }); set(s2_89275, NM(1654), t229801, SITE(148067)); t229801; });
(void)({ const Value t229802[] = {s2_89275, glue({TX(13877), ({ const Value t229803[] = {get(get(l_89277, NM(898), SITE(148068)), NM(78), SITE(148069))}; call(G.a_4156, undefined, t229803, uint32_t(1)); }), TX(13878)})}; call(G.note_4199, undefined, t229802, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t229804 = get(l_89277, NM(492), SITE(148070)); set(l_89277, NM(1205), t229804, SITE(148071)); t229804; });
(void)({ const double t229805 = Jmin(num(get(l_89277, NM(492), SITE(148072))), num(to_89283)); set(l_89277, NM(492), Value(t229805), SITE(148073)); t229805; });
return undefined;
}
// function 141012
Value w16106(const Call& c) { (void)c;   const Value c2_89442 = c.fn->held_()[0];  Value g_89446 = c[0]; 
return Value(({ Value t230652 = get(g_89446, NM(898), SITE(148673)); !equal(t230652, get(c2_89442, NM(1), SITE(148674))); }));
}
// level 141279
Value w16128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89511 = c[0]; Value v_89512 = c[1]; 
(void)({ const Value t230814[] = {s2_89511}; call(G.free2_4290, undefined, t230814, uint32_t(1)); });
(void)({ const Value t230816 = ({ const Value t230815[] = {Value(num(v_89512)), Value(0.0), Value(4.0)}; call(G.clamp28_4128, undefined, t230815, uint32_t(3)); }); set(s2_89511, NM(395), t230816, SITE(148829)); t230816; });
return undefined;
}
// function 141345
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value i_89542 = c[0]; 
return element(G.T3_4148, i_89542);
}
// cond 142299
Value w16183(const Call& c) { (void)c;     Value v_89616 = c[0]; 
return (less(v_89616, Value(0.0), 2) ? TX(4527) : (less(v_89616, Value(15.0), 0) ? TX(14107) : (less(v_89616, Value(38.0), 0) ? TX(14108) : (less(v_89616, Value(60.0), 0) ? TX(14109) : (less(v_89616, Value(82.0), 0) ? TX(2606) : TX(4525))))));
}
// function 142467
Value w16291(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89829 = c.fn->held_()[0];  Value k_89832 = c[0]; 
return ({ const Value t231999 = ({ const Value t231996[] = {k_89832}; call(G.forNew_4215, undefined, t231996, uint32_t(1)); }); !truthy(t231999) ? t231999 : Value(({ Value t231998 = get(element(G.CARS3_4143, k_89832), NM(1838), SITE(150063)); less(t231998, ({ const Value t231997[] = {s2_89829}; call(G.tier_4272, undefined, t231997, uint32_t(1)); }), 2); })); });
}
// count 142680
Value w16352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89957 = c[0]; Value t_89958 = c[1]; 
if (truthy(({ const bool t232453 = (({ Value t232446 = ({ const Value t232445 = global(NM(997), SITE(150624)); invoke(t232445, NM(907), SITE(150625), nullptr, uint32_t(0)); }); (num(t232446) - num(get(get(get(self, NM(3283), SITE(150626)), NM(616), SITE(150627)), NM(2182), SITE(150628)))); }) < 1200.0); t232453 ? Value(t232453) : ({ const Value t232452 = ({ const Value t232448 = get(r_89957, NM(385), SITE(150629)); !truthy(t232448) ? t232448 : Value(({ Value t232447 = get(r_89957, NM(3638), SITE(150630)); equal(t232447, ({ 0.0; undefined; })); })); }); !truthy(t232452) ? t232452 : Value((std::fabs(({ Value t232451 = get(t_89958, NM(2243), SITE(150631)); (num(t232451) - num(({ const Value t232449 = self; ({ const Value t232450[] = {r_89957}; invoke(t232449, NM(414), SITE(150632), t232450, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_89959 = (({ Value t232455 = get(r_89957, NM(3638), SITE(150635)); equal(t232455, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t232454 = get(t_89958, NM(2243), SITE(150633)); (num(t232454) - num(get(r_89957, NM(3638), SITE(150634)))); }));
if ((d_89959 < 0.0)) {
(void)({ const Value t232456 = r_89957; const Value t232458 = get(t232456, NM(1937), SITE(150636)); const double t232459 = (num(t232458) - d_89959); set(t232456, NM(1937), Value(t232459), SITE(150637)); t232459; });
} else {
(void)({ const Value t232460 = r_89957; const Value t232462 = get(t232460, NM(1936), SITE(150638)); const Value t232463 = add(t232462, Value(d_89959)); set(t232460, NM(1936), t232463, SITE(150639)); t232463; });
}
(void)({ const Value t232464 = get(t_89958, NM(2243), SITE(150640)); set(r_89957, NM(3638), t232464, SITE(150641)); t232464; });
return undefined;
}
// fuel 142687
Value w16353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89960 = c[0]; 
return Value(({ Value t232470 = get(({ const Value t232465[] = {get(({ Value t232466 = get(get(self, NM(3283), SITE(150642)), NM(1363), SITE(150643)); element(t232466, get(get(r_89960, NM(898), SITE(150644)), NM(78), SITE(150645))); }), NM(1175), SITE(150646))}; call(G.tankOf_112, undefined, t232465, uint32_t(1)); }), NM(252), SITE(150647)); Jmin(num(t232470), num(({ const Value t232469 = get(get(r_89960, NM(898), SITE(150648)), NM(414), SITE(150649)); !t232469.none() ? t232469 : Value((num(get(({ const Value t232467[] = {get(({ Value t232468 = get(get(self, NM(3283), SITE(150650)), NM(1363), SITE(150651)); element(t232468, get(get(r_89960, NM(898), SITE(150652)), NM(78), SITE(150653))); }), NM(1175), SITE(150654))}; call(G.tankOf_112, undefined, t232467, uint32_t(1)); }), NM(252), SITE(150655))) * 0.35)); }))); }));
}
// function 143347
Value w16398(const Call& c) { (void)c;     Value p2_90056 = c[0]; 
(void)({ const Value t232693 = p2_90056; ({ const Value t232694[] = {Value((-0.37)), Value((-0.28)), Value(function(w16399, "", 1, {}, 2))}; invoke(t232693, NM(404), SITE(150979), t232694, uint32_t(3)); }); });
(void)({ const Value t232695 = p2_90056; ({ const Value t232696[] = {Value(0.0), Value(0.0), Value(0.012), TX(2452)}; invoke(t232695, NM(80), SITE(150980), t232696, uint32_t(4)); }); });
return undefined;
}
// set 143480
Value w16442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90134 = c[0]; Value coat3_90135 = c[1]; Value t232867 = c[2]; if (t232867.undef()) t232867 = Value(object()); Value info_90136 = t232867; 
(void)({ const Value t232868 = i_90134; set(self, NM(78), t232868, SITE(151186)); t232868; });
(void)({ const Value t232869 = coat3_90135; set(self, NM(990), t232869, SITE(151187)); t232869; });
(void)({ const Value t232870 = get(self, NM(1153), SITE(151188)); ({ const Value t232871[] = {i_90134, ({ Obj* t232872 = object(2); copyInto(t232872, info_90136); t232872->put(NM(1405), null); Value{t232872}; })}; invoke(t232870, NM(2170), SITE(151189), t232871, uint32_t(2)); }); });
(void)({ const double t232873 = 0.0; set(get(self, NM(1153), SITE(151190)), NM(395), Value(t232873), SITE(151191)); t232873; });
(void)({ const Value t232874 = f4673(i_90134, get(self, NM(1153), SITE(151192))); set(self, NM(192), t232874, SITE(151193)); t232874; });
return self;
}
// constructor 143743
Value w16462(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t233231[] = {null}; superCall(self, c.fn, t233231, uint32_t(1), fresh); });
(void)({ const double t233232 = 1.0; set(get(self, NM(1621), SITE(151485)), NM(2408), Value(t233232), SITE(151486)); t233232; });
return self;
}
// HIGH 144042
Value w16516(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH5_4430);
}
// extras 144052
Value w16526(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6048;
}
// function 144836
Value w16611(const Call& c) { (void)c;     Value c2_90568 = c[0]; 
return ({ const Value t234008 = c2_90568; ({ const Value t234009[] = {TX(3657), Value(function(w16612, "", 1, {c2_90568}, 2))}; invoke(t234008, NM(2073), SITE(152060), t234009, uint32_t(2)); }); });
}
// blockAt 144910
Value w16635(const Call& c) { (void)c;     Value p_90623 = c[0]; Value hook_90624 = c[1]; Value t234121 = c[2]; if (t234121.undef()) t234121 = Value(0.0); Value a2_90625 = t234121; Value t234122 = c[3]; if (t234122.undef()) t234122 = Value(0.0); Value t_90626 = t234122; Value t234123 = c[4]; if (t234123.undef()) t234123 = Value(0.0); Value pull2_90627 = t234123; Value t234124 = c[5]; if (t234124.undef()) t234124 = Value(1.0); Value side7_90628 = t234124; 
for (Walk t234125(listed({Value((-0.07)), Value(0.07)})); t234125.next();) { Value d_90629 = t234125.now();
(void)({ const Value t234126 = p_90623; ({ const Value t234127[] = {d_90629, Value(0.035), Value(0.035), TX(2393)}; invoke(t234126, NM(80), SITE(152182), t234127, uint32_t(4)); }); });
}
(void)({ const Value t234128 = p_90623; ({ const Value t234129[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3690)}; invoke(t234128, NM(97), SITE(152183), t234129, uint32_t(5)); }); });
(void)({ const Value t234130 = p_90623; ({ const Value t234131[] = {Value(0.0), Value(0.0), Value(function(w16636, "", 1, {hook_90624, t_90626, pull2_90627, side7_90628}, 2)), a2_90625}; invoke(t234130, NM(404), SITE(152184), t234131, uint32_t(4)); }); });
return undefined;
}
// css10 145311
Value w16755(const Call& c) { (void)c;     Value c2_90816 = c[0]; Value t234606 = c[1]; if (t234606.undef()) t234606 = Value(1.0); Value a2_90817 = t234606; 
return glue({TX(73), element(c2_90816, 0.0), TX(25), element(c2_90816, 1.0), TX(25), element(c2_90816, 2.0), TX(25), a2_90817, TX(74)});
}
// homeOf 145834
Value w16797(const Call& c) { (void)c;     Value s2_90933 = c[0]; 
return made(SHAPE(2356), {Value(Jround(num(({ const Value t234877 = get(s2_90933, NM(1862), SITE(152798)); !t234877.none() ? t234877 : Value(25.0); })))), ({ Obj* t234878 = object(1); copyInto(t234878, get(s2_90933, NM(57), SITE(152799))); Value{t234878}; }), lengthOf(({ const Value t234879 = get(s2_90933, NM(1902), SITE(152800)); truthy(t234879) ? t234879 : Value(array()); }), SITE(152801)), lengthOf(({ const Value t234880 = global(NM(2), SITE(152802)); ({ const Value t234881[] = {({ const Value t234882 = get(s2_90933, NM(980), SITE(152803)); truthy(t234882) ? t234882 : Value(object()); })}; invoke(t234880, NM(415), SITE(152804), t234881, uint32_t(1)); }); }), SITE(152805)), ({ const Value t234887 = ({ const Value t234886 = ({ Value t234884; t234884 = ({ const Value t234885 = get(s2_90933, NM(1054), SITE(152806)); if (t234885.none()) goto L234883; get(t234885, NM(1860), SITE(152807)); }); L234883: t234884; }); truthy(t234886) ? t234886 : Value(array()); }); ({ const Value t234888[] = {Value(function(w16798, "", 1, {}, 2))}; invoke(t234887, NM(41), SITE(152808), t234888, uint32_t(1)); }); }), ({ const Value t234893 = ({ const Value t234892 = ({ Value t234890; t234890 = ({ const Value t234891 = get(s2_90933, NM(1054), SITE(152809)); if (t234891.none()) goto L234889; get(t234891, NM(1326), SITE(152810)); }); L234889: t234890; }); truthy(t234892) ? t234892 : Value(array()); }); ({ const Value t234894[] = {Value(function(w16799, "", 1, {}, 2))}; invoke(t234893, NM(41), SITE(152811), t234894, uint32_t(1)); }); }), ({ const Value t234899 = ({ Value t234896; t234896 = lengthOf(({ const Value t234897 = get(s2_90933, NM(1363), SITE(152812)); if (t234897.none()) goto L234895; ({ const Value t234898[] = {Value(function(w16800, "", 1, {}, 2))}; invoke(t234897, NM(4), SITE(152813), t234898, uint32_t(1)); }); }), SITE(152814)); L234895: t234896; }); truthy(t234899) ? t234899 : Value(0.0); })});
}
// trestle 145945
Value w16811(const Call& c) { (void)c;     Value p_90968 = c[0]; 
(void)({ const Value t235027 = p_90968; ({ const Value t235028[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t235027, NM(281), SITE(152889), t235028, uint32_t(3)); }); });
for (Walk t235029(listed({Value(0.16), Value(1.2)})); t235029.next();) { Value a2_90969 = t235029.now();
{
(void)({ const Value t235030 = p_90968; ({ const Value t235031[] = {listed({listed({Value((num(a2_90969) - 0.1)), Value(0.0)}), listed({a2_90969, Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235030, NM(156), SITE(152890), t235031, uint32_t(3)); }); });
(void)({ const Value t235032 = p_90968; ({ const Value t235033[] = {listed({listed({add(a2_90969, Value(0.14)), Value(0.0)}), listed({add(a2_90969, Value(0.04)), Value(0.74)})}), TX(3763), Value(0.04)}; invoke(t235032, NM(156), SITE(152891), t235033, uint32_t(3)); }); });
(void)({ const Value t235034 = p_90968; ({ const Value t235035[] = {listed({listed({Value((num(a2_90969) - 0.06)), Value(0.3)}), listed({add(a2_90969, Value(0.1)), Value(0.3)})}), TX(3698), Value(0.03)}; invoke(t235034, NM(156), SITE(152892), t235035, uint32_t(3)); }); });
}
}
(void)({ const Value t235036 = p_90968; ({ const Value t235037[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t235038 = p_90968; ({ const Value t235039[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(14799)}), listed({Value(1.0), TX(14800)})}; invoke(t235038, NM(192), SITE(152893), t235039, uint32_t(6)); }); })}; invoke(t235036, NM(97), SITE(152894), t235037, uint32_t(5)); }); });
(void)({ const Value t235040 = p_90968; ({ const Value t235041[] = {Value(1.3), Value(0.77), Value(0.02), TX(3561)}; invoke(t235040, NM(80), SITE(152895), t235041, uint32_t(4)); }); });
(void)({ const Value t235042 = p_90968; ({ const Value t235043[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(14801), Value(0.0)}; invoke(t235042, NM(97), SITE(152896), t235043, uint32_t(6)); }); });
(void)({ const Value t235044 = listed({listed({Value(0.44), TX(3778), TX(14802)}), listed({Value(0.66), TX(14803), TX(14804)}), listed({Value(0.88), TX(3884), TX(14805)})}); ({ const Value t235045[] = {Value(function(w16812, "", 2, {p_90968}, 2))}; invoke(t235044, NM(12), SITE(152897), t235045, uint32_t(1)); }); });
return undefined;
}
// function 145971
Value w16816(const Call& c) { (void)c;   const Value p_90979 = c.fn->held_()[0];  Value y_90981 = c[0]; Value z_90982 = c[1]; Value n3_90983 = c[2]; 
(void)({ const Value t235077 = p_90979; ({ const Value t235078[] = {Value(0.03), y_90981, Value(0.62), Value((num(z_90982) - 0.02)), TX(3889), TX(1481), Value(0.006)}; invoke(t235077, NM(97), SITE(152912), t235078, uint32_t(7)); }); });
(void)({ const Value t235079 = p_90979; ({ const Value t235080[] = {Value(0.06), Value((num(add(y_90981, z_90982)) - 0.05)), Value(0.56), Value(0.014), TX(2428), Value(0.0)}; invoke(t235079, NM(97), SITE(152913), t235080, uint32_t(6)); }); });
(void)({ const Value t235081 = p_90979; ({ const Value t235082[] = {({ Value t235083 = listed({TX(14808), TX(14809), TX(14810), TX(14811), TX(14812)}); element(t235083, (4.0 - num(n3_90983))); }), Value(0.34), add(y_90981, Value(0.02)), Value(0.034), TX(14813)}; invoke(t235081, NM(93), SITE(152914), t235082, uint32_t(5)); }); });
return add(y_90981, z_90982);
}
// state3 146523
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91117 = c[0]; Value s2_91118 = c[1]; Value r_91119 = c[2]; Value touch2_91120 = c[3]; Value n3_91121 = c[4]; 
Value H5_91122 = ({ const Value t235473 = get(get(shop2_91117, NM(524), SITE(153205)), NM(420), SITE(153206)); truthy(t235473) ? t235473 : G.NONE5_4526; });
if (truthy(({ Value t235475; t235475 = ({ const Value t235476 = get(shop2_91117, NM(418), SITE(153207)); if (t235476.none()) goto L235474; get(t235476, NM(892), SITE(153208)); }); L235474: t235475; }))) {
return ({ Obj* t235477 = object(2); copyInto(t235477, ({ const Value t235478[] = {shop2_91117, s2_91118}; call(G.state2_4509, undefined, t235478, uint32_t(2)); })); t235477->put(NM(3677), ({ const Value t235479[] = {({ Obj* t235480 = object(2); copyInto(t235480, s2_91118); t235480->put(NM(26), Value(1.0)); Value{t235480}; })}; call(G.key5_4503, undefined, t235479, uint32_t(1)); })); Value{t235477}; });
}
return made(SHAPE(2358), {Value((truthy(({ const bool t235483 = less(({ const Value t235481[] = {TX(3896)}; call(touch2_91120, undefined, t235481, uint32_t(1)); }), Value(8.0), 0); t235483 ? Value(t235483) : ({ const Value t235482 = get(s2_91118, NM(3685), SITE(153209)); !truthy(t235482) ? t235482 : Value((Jmod(std::floor((num(get(shop2_91117, NM(93), SITE(153210))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t235484[] = {TX(619)}; call(touch2_91120, undefined, t235484, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t235485[] = {TX(3491)}; call(n3_91121, undefined, t235485, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_91119, TX(14875))), (truthy(lengthOf(get(H5_91122, NM(1860), SITE(153215)), SITE(153216))) ? ({ const Value t235493 = ({ Value t235487; t235487 = ({ const Value t235488 = get(shop2_91117, NM(2052), SITE(153211)); const Value t235489 = get(t235488, NM(1799), SITE(153212)); if (t235489.none()) goto L235486; ({ const Value t235490[] = {({ const Value t235491 = get(H5_91122, NM(1860), SITE(153213)); ({ const Value t235492[] = {Value((-1.0))}; invoke(t235491, NM(6), SITE(153214), t235492, uint32_t(1)); }); })}; call(t235489, t235488, t235490, uint32_t(1)); }); }); L235486: t235487; }); !t235493.none() ? t235493 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t235498 = listed({Value(double(i32((num(get(H5_91122, NM(1862), SITE(153217))) / 5.0)) | i32(0.0))), get(H5_91122, NM(1902), SITE(153218)), get(H5_91122, NM(980), SITE(153219)), lengthOf(get(H5_91122, NM(1860), SITE(153220)), SITE(153221)), lengthOf(get(H5_91122, NM(1326), SITE(153222)), SITE(153223)), get(H5_91122, NM(1363), SITE(153224)), ({ const Value t235496 = ({ const Value t235494 = global(NM(2), SITE(153225)); ({ const Value t235495[] = {get(H5_91122, NM(57), SITE(153226))}; invoke(t235494, NM(415), SITE(153227), t235495, uint32_t(1)); }); }); ({ const Value t235497[] = {TX(26)}; invoke(t235496, NM(42), SITE(153228), t235497, uint32_t(1)); }); })}); ({ const Value t235499[] = {TX(2621)}; invoke(t235498, NM(42), SITE(153229), t235499, uint32_t(1)); }); }), Value(less(({ const Value t235500[] = {TX(1318)}; call(touch2_91120, undefined, t235500, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t235503 = double(i32(num(({ const Value t235501[] = {TX(1318)}; call(n3_91121, undefined, t235501, uint32_t(1)); }))) & i32(1.0)); !truthy(t235503) ? Value(t235503) : Value(less(({ const Value t235502[] = {TX(1318)}; call(touch2_91120, undefined, t235502, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t235504[] = {TX(1318)}; call(touch2_91120, undefined, t235504, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t235505[] = {TX(3495)}; call(touch2_91120, undefined, t235505, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_91119, TX(14876))), Value(equal(r_91119, TX(14877))), Value(equal(r_91119, TX(1002))), Value(equal(r_91119, TX(2248))), Value(equal(r_91119, TX(14878))), Value(equal(r_91119, TX(14879))), Value(equal(r_91119, TX(14880))), Value(equal(r_91119, TX(192))), Value(equal(r_91119, TX(14881)))});
}
// function 146782
Value w16927(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 146799
Value w16938(const Call& c) { (void)c;      
return undefined;
}
// function 147310
Value w17004(const Call& c) { (void)c;     Value a3_91487 = c[0]; Value b_91488 = c[1]; 
return (({ Value t236587 = element(b_91488, 0.0); less(t236587, element(a3_91487, 0.0), 1); }) ? b_91488 : a3_91487);
}
// function 147628
Value w17055(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91602 = c.fn->held_()[0];  Value p2_91603 = c[0]; 
(void)({ const Value t236798 = p2_91603; ({ const Value t236799[] = {Value((-0.035)), Value(0.0), Value(0.05), Value(0.036), TX(13163), G.INK14_4563, Value(0.004)}; invoke(t236798, NM(586), SITE(154004), t236799, uint32_t(7)); }); });
(void)({ const Value t236800 = p2_91603; ({ const Value t236801[] = {Value((-0.028)), Value(0.004), Value(0.036), Value(0.025), TX(15017), Value(0.0)}; invoke(t236800, NM(586), SITE(154005), t236801, uint32_t(6)); }); });
{ double n3_91604 = 0.0;
for (; (n3_91604 < 2.0); (n3_91604 = (n3_91604 + 1.0))) {
(void)({ const Value t236803 = p2_91603; ({ const Value t236804[] = {glue({TX(2295), Value(((-0.04) + (n3_91604 * 0.03))), TX(15018)}), Value(0.0), glue({TX(15019), Value((0.45 + (0.2 * std::sin(({ double t236805 = (num(t_91602) * 5.0); (t236805 + n3_91604); }))))), TX(74)}), Value(0.006)}; invoke(t236803, NM(755), SITE(154006), t236804, uint32_t(4)); }); });
} }
return undefined;
}
// standBack 148483
Value w17077(const Call& c) { (void)c;     Value t_91684 = c[0]; Value c2_91685 = c[1]; Value far6_91686 = c[2]; Value d_91687 = c[3]; 
Value from3_91688 = add(far6_91686, Value((num(d_91687) * 0.55))); Value to_91689 = add(far6_91686, Value((num(d_91687) * 1.35)));
return ({ Value t236905 = get(c2_91685, NM(877), SITE(154087)); Value t236906 = listed({listed({Value(8.7), from3_91688, TX(3792)}), listed({Value(9.0), from3_91688, TX(643), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), to_91689, TX(643)}), listed({Value(10.7), to_91689, TX(643)}), listed({Value(11.4), to_91689, (equal(get(c2_91685, NM(877), SITE(154088)), TX(2705)) ? TX(772) : TX(922))})}); f4697(t_91684, t236905, t236906, made(SHAPE(171), {Value((-num(d_91687)))})); });
}
// function 149056
Value w17174(const Call& c) { (void)c;   const Value f3_91927 = c.fn->held_()[0];  Value p2_91930 = c[0]; 
return ({ const Value t237448 = p2_91930; ({ const Value t237449[] = {Value(0.0), Value(0.0), Value(function(w17175, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_91927)) * 5.0)))}; invoke(t237448, NM(404), SITE(154516), t237449, uint32_t(4)); }); });
}
// function 149184
Value w17216(const Call& c) { (void)c;     Value c2_92038 = c[0]; 
return Value(!looseEqual(get(c2_92038, NM(2033), SITE(154736)), null));
}
// function 150274
Value w17364(const Call& c) { (void)c;     Value q3_92419 = c[0]; 
return Value(equal(get(q3_92419, NM(1), SITE(156182)), TX(15096)));
}
// sat 150282
Value w17366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_92284 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_92421 = c[0]; 
if ((!truthy(get(get(self, NM(524), SITE(156193)), NM(1818), SITE(156194))) || !truthy(get(_Shop_92284->v, NM(3727), SITE(156195))))) {
return a2_92421;
}
Value q2_92422 = ({ const Value t239198 = _Shop_92284->v; ({ const Value t239199[] = {get(get(self, NM(524), SITE(156196)), NM(1818), SITE(156197)), get(self, NM(398), SITE(156198)), get(get(self, NM(524), SITE(156199)), NM(1993), SITE(156200))}; invoke(t239198, NM(3727), SITE(156201), t239199, uint32_t(3)); }); });
return ({ Obj* t239200 = object(3); copyInto(t239200, a2_92421); t239200->put(NM(423), ({ Arr* t239201 = array(2); spread(t239201, get(q2_92422, NM(423), SITE(156202))); spread(t239201, ({ const Value t239202 = get(a2_92421, NM(423), SITE(156203)); truthy(t239202) ? t239202 : Value(array()); })); Value{t239201}; })); t239200->put(NM(898), ({ Obj* t239203 = object(2); copyInto(t239203, get(q2_92422, NM(898), SITE(156204))); copyInto(t239203, get(a2_92421, NM(898), SITE(156205))); Value{t239203}; })); Value{t239200}; });
}
// back 150847
Value w17471(const Call& c) { (void)c;     Value p_92743 = c[0]; Value P14_92744 = c[1]; 
{ Box* n3_92745 = box(Value(0.0));
for (bool t240143 = false;; t240143 = true) { if (t240143) { n3_92745 = box(n3_92745->v); (n3_92745->v = Value((num(n3_92745->v) + 1.0)));
 } if (!less(n3_92745->v, Value(4.0), 0)) break;
(void)({ const Value t240144 = p_92743; ({ const Value t240145[] = {Value((num(get(P14_92744, NM(264), SITE(157105))) - 0.5)), Value((0.02 + (num(n3_92745->v) * 0.075))), Value(function(w17472, "", 1, {Value(reinterpret_cast<uint64_t>(n3_92745), 0)}, 2))}; invoke(t240144, NM(404), SITE(157106), t240145, uint32_t(3)); }); });
} }
return undefined;
}
// function 150888
Value w17484(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92766 = c.fn->held_()[0]; const Value kick_92767 = c.fn->held_()[1];  Value p2_92770 = c[0]; 
(void)({ const Value t240198 = p2_92770; ({ const Value t240199[] = {Value(0.0), Value(0.0), Value(1.66), Value(2.03), TX(4828), Value(0.0)}; invoke(t240198, NM(97), SITE(157148), t240199, uint32_t(6)); }); });
double j_92771 = (less(t_92766, kick_92767, 1) ? ({ double t240200 = (0.012 * std::sin((num(t_92766) * 40.0))); (t240200 * Jmax(0.0, (1.0 - (num(t_92766) - num(kick_92767))))); }) : 0.0);
Value R3_92772 = listed({listed({Value(0.02), Value(0.0), Value(0.5), Value(0.5), TX(15141)}), listed({Value(0.54), Value(0.0), Value(0.6), Value(0.38), TX(3841)}), listed({Value(1.16), Value(0.0), Value(0.46), Value(0.6), TX(3840)}), listed({Value(0.06), Value(0.5), Value(0.44), Value(0.4), TX(3561)}), listed({Value(0.52), Value(0.38), Value(0.56), Value(0.5), TX(3852)}), listed({Value(1.12), Value(0.6), Value(0.5), Value(0.44), TX(15141)}), listed({Value(0.1), Value(0.9), Value(0.5), Value(0.42), TX(3778)}), listed({Value(0.62), Value(0.88), Value(0.46), Value(0.46), TX(15152)}), listed({Value(1.1), Value(1.04), Value(0.52), Value(0.4), TX(2398)}), listed({Value(0.16), Value(1.32), Value(0.6), Value(0.34), TX(15141)}), listed({Value(0.8), Value(1.34), Value(0.7), Value(0.4), TX(3579)}), listed({Value(0.3), Value(1.66), Value(0.5), Value(0.32), TX(14753)})});
for (Walk t240201(R3_92772); t240201.next();) { const Value t240202 = listOf(t240201.now()); Value a2_92773 = element(t240202, 0.0); Value b_92774 = element(t240202, 1.0); Value w_92775 = element(t240202, 2.0); Value h4_92776 = element(t240202, 3.0); Value f3_92777 = element(t240202, 4.0);
(void)({ const Value t240203 = p2_92770; ({ const Value t240204[] = {add(a2_92773, Value((j_92771 * num(b_92774)))), b_92774, w_92775, h4_92776, f3_92777, G.INK15_4707, Value(0.02)}; invoke(t240203, NM(97), SITE(157149), t240204, uint32_t(7)); }); });
}
(void)({ const Value t240205 = p2_92770; ({ const Value t240206[] = {Value(1.2), Value(1.74), Value(function(w17485, "", 1, {}, 2))}; invoke(t240205, NM(404), SITE(157150), t240206, uint32_t(3)); }); });
(void)({ const Value t240207 = p2_92770; ({ const Value t240208[] = {Value((-0.03)), Value(1.92), Value(1.72), Value(0.13), TX(3852), G.INK15_4707, Value(0.01)}; invoke(t240207, NM(97), SITE(157151), t240208, uint32_t(7)); }); });
return undefined;
}
// won 151246
Value w17533(const Call& c) { Globals& G = *now_; (void)c;     Value d_92895 = c[0]; 
return made(SHAPE(2372), {({ Value t240403 = made(SHAPE(2454), {TX(15188), glue({({ const Value t240402 = get(d_92895, NM(1925), SITE(157283)); truthy(t240402) ? t240402 : TX(15189); }), TX(15190)}), TX(15191)}); element(t240403, get(d_92895, NM(9), SITE(157284))); }), (equal(get(d_92895, NM(9), SITE(157285)), TX(3009)) ? listed({({ const Value t240404[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(15.0), Value(0.0), Value(function(w17534, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240404, uint32_t(2)); }), ({ const Value t240405[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(15.6), Value(0.0), Value(function(w17535, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240405, uint32_t(2)); })}) : listed({({ const Value t240406[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(18.4), Value(0.0), Value(function(w17536, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240406, uint32_t(2)); }), ({ const Value t240407[] = {d_92895, made(SHAPE(2453), {TX(3061), Value(18.6), Value(0.0), Value(function(w17537, "play", 1, {d_92895}, 2))})}; call(G.at10_4745, undefined, t240407, uint32_t(2)); })}))});
}
// sounds 151324
Value w17545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_92905 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_92914 = c[0]; Value info_92915 = c[1]; 
Value f3_92916 = ({ const Value t240457[] = {null}; construct(_Film_92905->v, t240457, uint32_t(1)); }); Value l_92917 = ({ const Value t240458[] = {(equal(get(q2_92914, NM(392), SITE(157345)), TX(2705)) ? listed({TX(3902), TX(15193), TX(1113)}) : Value(array()))}; construct(global(NM(428), SITE(157346)), t240458, uint32_t(1)); });
{ try {
(void)({ const Value t240460 = f3_92916; ({ const Value t240461[] = {({ Obj* t240462 = object(2); copyInto(t240462, q2_92914); t240462->put(NM(3178), info_92915); Value{t240462}; })}; invoke(t240460, NM(1003), SITE(157347), t240461, uint32_t(1)); }); });
(void)({ const Value t240463 = f3_92916; ({ const Value t240464[] = {Value(440.0), Value(330.0)}; invoke(t240463, NM(3576), SITE(157348), t240464, uint32_t(2)); }); });
for (Walk t240465(({ const Value t240470 = get(({ const Value t240466 = q2_92914; ({ const Value t240467[] = {({ Obj* t240468 = object(3); copyInto(t240468, ({ const Value t240469 = f3_92916; invoke(t240469, NM(3375), SITE(157349), nullptr, uint32_t(0)); })); t240468->put(NM(392), get(q2_92914, NM(392), SITE(157350))); t240468->put(NM(524), get(f3_92916, NM(524), SITE(157351))); Value{t240468}; })}; invoke(t240466, NM(857), SITE(157352), t240467, uint32_t(1)); }); }), NM(2049), SITE(157353)); truthy(t240470) ? t240470 : Value(array()); })); t240465.next();) { Value c2_92918 = t240465.now();
(void)({ const Value t240471 = l_92917; ({ const Value t240472[] = {element(c2_92918, 1.0)}; invoke(t240471, NM(432), SITE(157354), t240472, uint32_t(1)); }); });
}
}
 catch (Thrown& t240459) { (void)t240459; Value e_92919 = t240459.v;
(void)({ const Value t240473 = global(NM(2151), SITE(157355)); ({ const Value t240474[] = {TX(4333), e_92919}; invoke(t240473, NM(58), SITE(157356), t240474, uint32_t(2)); }); });
} }
return l_92917;
}
// function 151458
Value w17568(const Call& c) { (void)c;   const Value id_92953 = c.fn->held_()[0];  Value l2_92955 = c[0]; 
return Value(({ Value t240695 = get(l2_92955, NM(1), SITE(157539)); equal(t240695, Value(num(id_92953))); }));
}
// kept13 151471
Value w17570(const Call& c) { Globals& G = *now_; (void)c;     Value store5_92958 = c[0]; Value s2_92959 = c[1]; Value l_92960 = c[2]; 
return ({ const Value t240704 = ({ Value t240703 = ({ const Value t240700 = store5_92958; ({ const Value t240701[] = {TX(4334), Value(object())}; invoke(t240700, NM(147), SITE(157546), t240701, uint32_t(2)); }); }); element(t240703, ({ const Value t240702[] = {s2_92959, l_92960}; call(G.line7_4755, undefined, t240702, uint32_t(2)); })); }); truthy(t240704) ? t240704 : Value(array()); });
}
// cloth3 151615
Value w17597(const Call& c) { Globals& G = *now_; (void)c;     Value p_93069 = c[0]; Value u_93070 = c[1]; Value T4_93071 = c[2]; 
Value C3_93072 = TX(15238); Value xe_93073 = ({ const Value t240880[] = {Value(3.46), Value((-0.86)), u_93070}; call(G.mix31_4760, undefined, t240880, uint32_t(3)); }); double n3_93074 = 22.0; Value L2_93075 = Value(array());
if (less(u_93070, Value(0.985), 0)) {
{
double a0_93078 = (-0.8);
{ double i_93081 = 0.0;
for (; (i_93081 <= n3_93074); (i_93081 = (i_93081 + 1.0))) {
{
Value a2_93082 = ({ const Value t240882[] = {Value(a0_93078), xe_93073, Value((i_93081 / n3_93074))}; call(G.mix31_4760, undefined, t240882, uint32_t(3)); });
(void)({ const Value t240883 = L2_93075; ({ const Value t240884[] = {listed({a2_93082, ({ Value t240887 = add(({ const Value t240885[] = {({ const Value t240886[] = {a2_93082, Value((-0.72)), Value(3.36)}; call(G.clamp45_4759, undefined, t240886, uint32_t(3)); })}; call(G.topAt_4781, undefined, t240885, uint32_t(1)); }), Value(0.045)); add(t240887, Value(((i_93081 == n3_93074) ? (-0.03) : (0.012 * std::sin((num(a2_93082) * 7.0)))))); })})}; invoke(t240883, NM(5), SITE(157618), t240884, uint32_t(1)); }); });
}
} }
Value hand5_93079 = (less(u_93070, Value(0.02), 1) ? listed({Value(((-1.12) - (0.3 * num(u_93070)))), Value(1.02)}) : null); Value low9_93080 = Value(array());
{ double i_93083 = n3_93074;
for (; (i_93083 >= 0.0); (i_93083 = (i_93083 - 1.0))) {
{
Value a2_93084 = ({ const Value t240889[] = {Value((a0_93078 - 0.04)), add(xe_93073, Value((0.07 * (1.0 - num(u_93070))))), Value((i_93083 / n3_93074))}; call(G.mix31_4760, undefined, t240889, uint32_t(3)); });
(void)({ const Value t240890 = low9_93080; ({ const Value t240891[] = {listed({a2_93084, Value(({ double t240892 = f17598(a2_93084, u_93070); (t240892 + ((less(u_93070, Value(0.0), 1) && (i_93083 > (n3_93074 - 3.0))) ? ((0.1 * ((i_93083 - n3_93074) + 3.0)) * num(u_93070)) : 0.0)); }))})}; invoke(t240890, NM(5), SITE(157619), t240891, uint32_t(1)); }); });
}
} }
(void)({ const Value t240893 = p_93069; ({ const Value t240894[] = {({ Arr* t240895 = array(3); spread(t240895, L2_93075); spread(t240895, low9_93080); spread(t240895, (truthy(hand5_93079) ? listed({listed({Value((-1.0)), Value(0.25)}), hand5_93079, listed({Value((-0.86)), Value(1.05)})}) : Value(array()))); Value{t240895}; }), ({ const Value t240896 = p_93069; ({ const Value t240897[] = {Value(0.0), Value(1.5), Value(0.0), Value(0.1), listed({Value(0.0), TX(15239)}), listed({Value(0.45), C3_93072}), listed({Value(1.0), TX(15240)})}; invoke(t240896, NM(192), SITE(157620), t240897, uint32_t(7)); }); }), Value(1.0), Value(0.012)}; invoke(t240893, NM(571), SITE(157621), t240894, uint32_t(4)); }); });
{ double i_93085 = 1.0;
for (; (i_93085 < 13.0); (i_93085 = (i_93085 + 1.0))) {
{
Value a2_93086 = ({ const Value t240899[] = {Value(a0_93078), xe_93073, Value((i_93085 / 13.0))}; call(G.mix31_4760, undefined, t240899, uint32_t(3)); }); Value y_93087 = ({ const Value t240900[] = {({ const Value t240901[] = {a2_93086, Value((-0.72)), Value(3.36)}; call(G.clamp45_4759, undefined, t240901, uint32_t(3)); })}; call(G.topAt_4781, undefined, t240900, uint32_t(1)); }); double w_93088 = (0.05 * std::sin((i_93085 * 2.7))); double e_93089 = (0.5 + (0.5 * std::sin((i_93085 * 4.1))));
(void)({ const Value t240902 = p_93069; ({ const Value t240903[] = {listed({listed({a2_93086, add(y_93087, Value(0.02))}), listed({add(a2_93086, Value(w_93088)), ({ const Value t240904[] = {y_93087, Value(0.2), Value(0.5)}; call(G.mix31_4760, undefined, t240904, uint32_t(3)); })}), listed({add(a2_93086, Value((w_93088 * 1.7))), Value((f17598(a2_93086, u_93070) + 0.02))})}), glue({TX(15241), Value((0.16 + (0.16 * e_93089))), TX(74)}), Value((0.018 + (0.014 * e_93089)))}; invoke(t240902, NM(156), SITE(157622), t240903, uint32_t(3)); }); });
(void)({ const Value t240905 = p_93069; ({ const Value t240906[] = {listed({listed({add(a2_93086, Value(0.05)), Value((num(y_93087) - 0.02))}), listed({add(add(a2_93086, Value(0.05)), Value(w_93088)), ({ const Value t240907[] = {y_93087, Value(0.2), Value(0.45)}; call(G.mix31_4760, undefined, t240907, uint32_t(3)); })})}), TX(15242), Value(0.02)}; invoke(t240905, NM(156), SITE(157623), t240906, uint32_t(3)); }); });
}
} }
(void)({ const Value t240908 = p_93069; ({ const Value t240909[] = {({ const Value t240910[] = {Value(a0_93078), xe_93073, Value(0.42)}; call(G.mix31_4760, undefined, t240910, uint32_t(3)); }), Value(0.62), Value(Jmin(0.36, (Jmax(0.0, (num(xe_93073) - a0_93078)) * 0.2))), Value(0.3), TX(15243), TX(15244), Value(0.0), Value(0.008)}; invoke(t240908, NM(97), SITE(157624), t240909, uint32_t(8)); }); });
if (truthy(hand5_93079)) {
for (Walk t240911(listed({Value(0.3), Value(0.6)})); t240911.next();) { Value q2_93090 = t240911.now();
(void)({ const Value t240912 = p_93069; ({ const Value t240913[] = {listed({listed({({ const Value t240914[] = {Value((-0.8)), element(hand5_93079, 0.0), q2_93090}; call(G.mix31_4760, undefined, t240914, uint32_t(3)); }), ({ const Value t240915[] = {Value(1.05), element(hand5_93079, 1.0), q2_93090}; call(G.mix31_4760, undefined, t240915, uint32_t(3)); })}), listed({Value(((-0.98) + (0.1 * num(q2_93090)))), Value(0.3)})}), TX(15245), Value(0.014)}; invoke(t240912, NM(156), SITE(157625), t240913, uint32_t(3)); }); });
}
}
}
}
if (less(u_93070, Value(0.03), 1)) {
{
double w_93091 = (0.16 + (0.36 * num(u_93070))); double h4_93092 = (0.1 + (0.3 * num(u_93070))); double x_93093 = (-0.93);
(void)({ const Value t240916 = get(p_93069, NM(0), SITE(157626)); invoke(t240916, NM(132), SITE(157627), nullptr, uint32_t(0)); });
(void)({ const Value t240917 = get(p_93069, NM(0), SITE(157628)); ({ const Value t240918[] = {Value((x_93093 - w_93091)), Value((-0.05))}; invoke(t240917, NM(139), SITE(157629), t240918, uint32_t(2)); }); });
{ double i_93094 = 0.0;
for (; (i_93094 <= 12.0); (i_93094 = (i_93094 + 1.0))) {
{
double e_93095 = (i_93094 / 12.0);
(void)({ const Value t240920 = get(p_93069, NM(0), SITE(157630)); ({ const Value t240921[] = {Value(((x_93093 - w_93091) + ((2.0 * w_93091) * e_93095))), Value(((-0.05) + ((Jpow(std::sin((e_93095 * M_PI)), 0.7) * h4_93092) * (1.0 + (0.16 * std::sin(((i_93094 * 2.3) + 1.0)))))))}; invoke(t240920, NM(138), SITE(157631), t240921, uint32_t(2)); }); });
}
} }
(void)({ const Value t240922 = get(p_93069, NM(0), SITE(157632)); invoke(t240922, NM(137), SITE(157633), nullptr, uint32_t(0)); });
(void)({ Value t240926 = get(p_93069, NM(0), SITE(157635)); ({ const Value t240925 = ({ const Value t240923 = p_93069; ({ const Value t240924[] = {Value(0.0), Value(h4_93092), Value(0.0), Value((-0.05)), listed({Value(0.0), TX(15239)}), listed({Value(1.0), TX(15246)})}; invoke(t240923, NM(192), SITE(157634), t240924, uint32_t(6)); }); }); set(t240926, NM(49), t240925, SITE(157636)); t240925; }); });
(void)({ const Value t240927 = get(p_93069, NM(0), SITE(157637)); invoke(t240927, NM(134), SITE(157638), nullptr, uint32_t(0)); });
(void)({ const Value t240928 = p_93069; ({ const Value t240929[] = {Value(1.0), Value(0.012)}; invoke(t240928, NM(196), SITE(157639), t240929, uint32_t(2)); }); });
{ double i_93096 = 0.0;
for (; (i_93096 < 6.0); (i_93096 = (i_93096 + 1.0))) {
(void)({ const Value t240931 = p_93069; ({ const Value t240932[] = {listed({listed({Value(((x_93093 - (w_93091 * 0.8)) + ((i_93096 * w_93091) * 0.3))), Value(0.0)}), listed({Value(((x_93093 - (w_93091 * 0.6)) + ((i_93096 * w_93091) * 0.26))), Value((h4_93092 * (0.35 + (0.35 * Jpow(std::sin((i_93096 * 1.9)), 2.0)))))}), listed({Value(((x_93093 - (w_93091 * 0.3)) + ((i_93096 * w_93091) * 0.2))), Value((h4_93092 * 0.3))})}), TX(15247), Value(0.014)}; invoke(t240931, NM(156), SITE(157640), t240932, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 151941
Value w17640(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93294 = c.fn->held_()[0];  Value a2_93299 = c[0]; Value n3_93300 = c[1]; 
Value o_93301 = ({ const Value t241386 = G.lot3_4799; ({ const Value t241387[] = {c2_93294, n3_93300}; invoke(t241386, NM(171), SITE(157873), t241387, uint32_t(2)); }); });
return (less(o_93301, Value(0.01), 0) ? Value(array()) : listed({listed({a2_93299, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_93301)))}), listed({Value((num(a2_93299) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_93301)))}), listed({a2_93299, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_93301)))})}));
}
// function 152476
Value w17705(const Call& c) { (void)c;   const Value t_93505 = c.fn->held_()[0];  const Value t242156 = listOf(c[0]); Value a2_93506 = element(t242156, 0.0); Value d_93507 = element(t242156, 1.0); 
return Value((less(t_93505, a2_93506, 3) && less(t_93505, add(a2_93506, d_93507), 0)));
}
// calendar 153721
Value w17862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94195 = c[0]; 
const Value t243921 = listOf(G.CAL_4872); Value a2_94196 = element(t243921, 0.0); Value y_94197 = element(t243921, 1.0); Value w_94198 = element(t243921, 2.0); Value raced_94199 = ({ const Value t243922[] = {get(get(self, NM(755), SITE(159902)), NM(2145), SITE(159903))}; construct(global(NM(428), SITE(159904)), t243922, uint32_t(1)); });
(void)({ const Value t243923 = p_94195; ({ const Value t243924[] = {add(a2_94196, Value(0.005)), Value((num(y_94197) - 0.006)), w_94198, Value((1.42 * num(w_94198))), TX(15443), Value(0.0)}; invoke(t243923, NM(97), SITE(159905), t243924, uint32_t(6)); }); });
(void)({ const Value t243925 = p_94195; ({ const Value t243926[] = {a2_94196, y_94197, Value(function(w17863, "", 1, {raced_94199, self}, 2)), Value(0.0), w_94198}; invoke(t243925, NM(404), SITE(159906), t243926, uint32_t(5)); }); });
{ double n3_94206 = 0.0;
for (; ({ double t243929 = n3_94206; (t243929 < ({ double t243928 = G.WEEKS2_4876; (t243928 - G.LEFT3_4877); })); }); (n3_94206 = (n3_94206 + 1.0))) {
(void)({ const Value t243930 = self; ({ const Value t243931[] = {p_94195, Value(n3_94206), Value(1.0)}; invoke(t243930, NM(442), SITE(159907), t243931, uint32_t(3)); }); });
} }
return undefined;
}
// tip 154341
Value w17946(const Call& c) { (void)c;     Value q2_94615 = c[0]; 
return made(SHAPE(2497), {TX(642), Value(9.6), Value(8.0), listed({TX(3061), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4120), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4120), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4307), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w17947, "live", 2, {q2_94615}, 2))});
}
// function 154924
Value w18051(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94858 = c.fn->held_()[0];  Value p2_94866 = c[0]; 
(void)({ const Value t245559 = p2_94866; ({ const Value t245560[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t245559, NM(281), SITE(160631), t245560, uint32_t(3)); }); });
(void)({ const Value t245561 = p2_94866; ({ const Value t245562[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(2404), G.INK21_4886, Value(0.03)}; invoke(t245561, NM(97), SITE(160632), t245562, uint32_t(7)); }); });
(void)({ const Value t245563 = p2_94866; ({ const Value t245564[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(2403)}; invoke(t245563, NM(97), SITE(160633), t245564, uint32_t(5)); }); });
(void)({ const Value t245565 = p2_94866; ({ const Value t245566[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(2403), Value(0.03)}; invoke(t245565, NM(146), SITE(160634), t245566, uint32_t(7)); }); });
(void)({ const Value t245567 = p2_94866; ({ const Value t245568[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_94858, Value(2.3), 1) ? TX(15695) : TX(3778)), Value(0.0)}; invoke(t245567, NM(80), SITE(160635), t245568, uint32_t(5)); }); });
(void)({ const Value t245569 = p2_94866; ({ const Value t245570[] = {TX(15794), Value(0.0), TX(4799), Value(0.03)}; invoke(t245569, NM(755), SITE(160636), t245570, uint32_t(4)); }); });
return undefined;
}
// doomoffer 155058
Value w18073(const Call& c) { (void)c;     Value q2_94932 = c[0]; 
return made(SHAPE(2501), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4116), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4128), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6318), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w18074, "back", 3, {}, 2)), Value(function(w18077, "live", 2, {q2_94932}, 2))});
}
// function 155267
Value w18109(const Call& c) { (void)c;     Value q2_95021 = c[0]; 
return element(q2_95021, 1.0);
}
// done 155682
Value w18179(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r_95146 = c[0]; 
if (truthy(get(get(self, NM(81), SITE(161393)), NM(1899), SITE(161394)))) {
(void)eraseName(get(get(self, NM(81), SITE(161395)), NM(1899), SITE(161396)), NM(1108));
}
Value was_95147 = get(self, NM(81), SITE(161397));
(void)({ const Value t246563 = f4509(get(self, NM(81), SITE(161398)), r_95146); set(self, NM(81), t246563, SITE(161399)); t246563; });
(void)({ const Value t246564 = self; ({ const Value t246565[] = {was_95147}; invoke(t246564, NM(1980), SITE(161400), t246565, uint32_t(1)); }); });
if (truthy(({ const Value t246571 = ({ const Value t246566 = listed({TX(3085), TX(3086)}); ({ const Value t246567[] = {({ Value t246569; t246569 = ({ const Value t246570 = get(get(self, NM(81), SITE(161401)), NM(1899), SITE(161402)); if (t246570.none()) goto L246568; get(t246570, NM(1681), SITE(161403)); }); L246568: t246569; })}; invoke(t246566, NM(241), SITE(161404), t246567, uint32_t(1)); }); }); !truthy(t246571) ? t246571 : Value(!truthy(get(get(get(self, NM(81), SITE(161405)), NM(1899), SITE(161406)), NM(1995), SITE(161407)))); }))) {
(void)({ const Value t246573 = ({ const Value t246572[] = {get(self, NM(81), SITE(161408)), TX(3796)}; call(G.act2_5988, undefined, t246572, uint32_t(2)); }); set(self, NM(81), t246573, SITE(161409)); t246573; });
}
(void)({ const Value t246574 = self; ({ const Value t246575[] = {TX(2795), was_95147, get(self, NM(81), SITE(161410))}; invoke(t246574, NM(1094), SITE(161411), t246575, uint32_t(3)); }); });
(void)({ const Value t246576 = self; invoke(t246576, NM(54), SITE(161412), nullptr, uint32_t(0)); });
return undefined;
}
// function 155860
Value w18244(const Call& c) { (void)c;     Value g_95288 = c[0]; 
return get(g_95288, NM(1843), SITE(161983));
}
// w 155885
Value f18254(Value x_95315, Value y_95316, double lead_95305) { 
return (less(x_95315, y_95316, 1) ? TX(16029) : (less(x_95315, y_95316, 0) ? glue({TX(16030), ({ const Value t247155 = Value(std::fabs(lead_95305)); ({ const Value t247156[] = {Value(2.0)}; invoke(t247155, NM(145), SITE(162036), t247156, uint32_t(1)); }); }), TX(14516)}) : TX(16031)));
}
// function 155952
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value t_95395 = c[0]; 
return glue({TX(15948), ({ const Value t247336[] = {get(t_95395, NM(1829), SITE(162237))}; call(G.h3_4931, undefined, t247336, uint32_t(1)); }), TX(15947), (truthy(lengthOf(get(t_95395, NM(573), SITE(162241)), SITE(162242))) ? glue({TX(16109), ({ const Value t247339 = ({ const Value t247337 = get(t_95395, NM(573), SITE(162238)); ({ const Value t247338[] = {Value(function(w18290, "", 1, {}, 2))}; invoke(t247337, NM(41), SITE(162239), t247338, uint32_t(1)); }); }); ({ const Value t247340[] = {TX(26)}; invoke(t247339, NM(42), SITE(162240), t247340, uint32_t(1)); }); }), TX(16110)}) : TX(16111)), TX(4392)});
}
// hand4 156746
Value w18363(const Call& c) { Globals& G = *now_; (void)c;     Value v_95498 = c[0]; 
if (equal(v_95498, G.handOn_5017)) {
return undefined;
}
(void)(G.handOn_5017 = v_95498);
(void)({ const Value t247920 = G.host3_4947; ({ const Value t247921[] = {TX(2552), made(SHAPE(946), {Value(70.0), Value(num(v_95498))})}; invoke(t247920, NM(2174), SITE(162780), t247921, uint32_t(2)); }); });
(void)({ const Value t247922[] = {Value(10.0)}; call(G.buzz_4994, undefined, t247922, uint32_t(1)); });
return undefined;
}
// function 156898
Value w18390(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248022 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t248022) ? t248022 : Value(!truthy(call(G.burnable_5049, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t248020 = G.host3_4947; ({ const Value t248021[] = {TX(2806)}; invoke(t248020, NM(2174), SITE(162871), t248021, uint32_t(1)); }); }) : call(G.aDown_5046, undefined, nullptr, uint32_t(0)));
}
// function 156940
Value w18404(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
return undefined;
}
// only 157309
Value w18505(const Call& c) { (void)c;     Value o_95648 = c[0]; Value l_95649 = c[1]; 
return ({ const Value t248590 = global(NM(2), SITE(163447)); ({ const Value t248591[] = {({ const Value t248592 = l_95649; ({ const Value t248593[] = {Value(function(w18506, "", 1, {o_95648}, 2))}; invoke(t248592, NM(41), SITE(163448), t248593, uint32_t(1)); }); })}; invoke(t248590, NM(1053), SITE(163449), t248591, uint32_t(1)); }); });
}
// labels 157368
Value w18535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248692 = ({ const Value t248690 = G.shEl_5091; ({ const Value t248691[] = {TX(16570)}; invoke(t248690, NM(2234), SITE(163540), t248691, uint32_t(1)); }); }); ({ const Value t248693[] = {Value(function(w18536, "", 1, {}, 2))}; invoke(t248692, NM(12), SITE(163541), t248693, uint32_t(1)); }); });
}
// saved 157775
Value w18575(const Call& c) { Globals& G = *now_; (void)c;     Value i_95709 = c[0]; 
return ({ const Value t248966 = G.store4_3934; ({ const Value t248967[] = {add(TX(13431), i_95709), Value(object())}; invoke(t248966, NM(147), SITE(163770), t248967, uint32_t(2)); }); });
}
// function 158662
Value w18688(const Call& c) { Globals& G = *now_; (void)c;     Value e_95804 = c[0]; 
if (truthy(({ const Value t249366 = get(e_95804, NM(3801), SITE(164147)); !truthy(t249366) ? t249366 : get(G.S36_4966, NM(2198), SITE(164148)); }))) {
(void)({ const Value t249367 = G.host3_4947; ({ const Value t249368[] = {Value(false)}; invoke(t249367, NM(1417), SITE(164149), t249368, uint32_t(1)); }); });
}
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f92, "germanykit.js:7 col"}, {(const void*)w92, "germanykit.js:7 col"},
{(const void*)w115, "germanykit.js:32 shine"},
{(const void*)f189, "germanydom.js:38 modern"},
{(const void*)f364, "road.js:182 regionOf"}, {(const void*)w364, "road.js:182 regionOf"},
{(const void*)f404, "roadfine.js:18 wheel"},
{(const void*)f460, "massif.js:33 at11"},
{(const void*)f484, "figure.js:157 arm3"},
{(const void*)w510, "figure.js:192 bowl"},
{(const void*)w519, "figure.js:193 bucket"},
{(const void*)f660, "wildkin.js:96 legs"},
{(const void*)w696, "stationroom.js:70 drawRoom"},
{(const void*)w752, "roadstop.js:51 glow"},
{(const void*)w837, "stationlocal.js:57 function"},
{(const void*)w942, "stationlocal.js:122 function"},
{(const void*)w954, "stationlocal.js:125 function"},
{(const void*)w977, "stationlocal.js:139 function"},
{(const void*)g1200, "stationrest.js:57 function"}, {(const void*)w1200, "stationrest.js:57 function"},
{(const void*)g1259, "stationmoonrest.js:23 function"}, {(const void*)w1259, "stationmoonrest.js:23 function"},
{(const void*)w1396, "stationway.js:29 function"},
{(const void*)w1568, "carart.js:1345 function"},
{(const void*)f1580, "carart.js:1372 hollow"},
{(const void*)w1674, "roadpaint.js:18 function"},
{(const void*)f1708, "roadpaint.js:62 kindOf5"}, {(const void*)w1708, "roadpaint.js:62 kindOf5"},
{(const void*)w1731, "roadpaint.js:75 function"},
{(const void*)w1828, "weatherview.js:22 function"},
{(const void*)w2017, "roadview.js:554 function"},
{(const void*)f2060, "roadview.js:622 shadow3"},
{(const void*)f2208, "roadview.js:729 edge5"},
{(const void*)w2222, "alpsvillage.js:37 function"},
{(const void*)f2228, "alpsland.js:41 X"}, {(const void*)w2228, "alpsland.js:41 X"},
{(const void*)w2309, "nevadaview.js:331 function"},
{(const void*)f2310, "nevadaland.js:35 season"}, {(const void*)w2310, "nevadaland.js:35 season"},
{(const void*)w2345, "nevadaland.js:104 function"},
{(const void*)w2368, "nevadaland.js:142 function"},
{(const void*)w2548, "africamarket.js:91 function"},
{(const void*)w2558, "asiaview.js:86 function"},
{(const void*)w2768, "floridaview.js:302 function"},
{(const void*)f2802, "floridaplaces.js:61 stream3"},
{(const void*)f2928, "mooncity.js:79 r"},
{(const void*)w2979, "mooncity.js:128 function"},
{(const void*)f3024, "mooncity.js:181 ripples"},
{(const void*)f3183, "dreamview.js:40 r"},
{(const void*)f3395, "japantowns.js:28 machiya"},
{(const void*)w3407, "japantowns.js:41 function"},
{(const void*)f3482, "japancars.js:22 f3"},
{(const void*)f3521, "gallery.js:15 frost"},
{(const void*)w3762, "loose.js:35 function"},
{(const void*)f3778, "meet.js:43 disc"},
{(const void*)w3955, "solid.js:71 function"},
{(const void*)f4170, "scene.js:236 cog"},
{(const void*)w4188, "crash.js:143 function"},
{(const void*)w4263, "builder.js:76 function"},
{(const void*)w4271, "builder.js:102 function"},
{(const void*)f4280, "builder.js:116 plan8"},
{(const void*)w4331, "builder.js:46 function"},
{(const void*)w4349, "builder.js:69 ok"},
{(const void*)f4398, "career.js:269 ladderWithout"},
{(const void*)w4404, "career.js:328 function"},
{(const void*)w4454, "career.js:467 function"},
{(const void*)f4466, "career.js:610 eventInfo"},
{(const void*)w4568, "career.js:842 function"},
{(const void*)w4583, "career.js:847 function"},
{(const void*)w4618, "shoprudy.js:15 function"},
{(const void*)w4621, "shoprudy.js:25 function"},
{(const void*)w4774, "shopollie.js:89 function"},
{(const void*)w4907, "shophome.js:68 function"},
{(const void*)w4911, "shophome.js:70 function"},
{(const void*)w4924, "shophome.js:115 function"},
{(const void*)w5016, "shopshed.js:219 function"},
{(const void*)w5019, "shopshed.js:219 function"},
{(const void*)w5034, "shopshed.js:233 fx"},
{(const void*)w5098, "shopshed.js:294 view"},
{(const void*)w5126, "shoppaint.js:44 at"},
{(const void*)w5160, "shopacts.js:47 function"},
{(const void*)w5261, "shopdeal.js:26 function"},
{(const void*)f5271, "shopdeal.js:72 haggle"},
{(const void*)w5478, "report.js:36 look7"},
{(const void*)w5541, "motion.js:34 rnd"},
{(const void*)w5578, "units.js:24 fuel"},
{(const void*)f5690, "draw.js:249 Y"},
{(const void*)w5785, "dials2.js:243 live"},
{(const void*)w5896, "dials.js:64 rect"},
{(const void*)w5899, "dials.js:67 poly"},
{(const void*)w5981, "dials.js:251 back"},
{(const void*)w6092, "dials.js:408 back"},
{(const void*)w6137, "sightnames.js:46 sightOf"},
{(const void*)w6281, "germanchurches.js:9 apse"},
{(const void*)w6298, "germanchurches.js:40 function"},
{(const void*)f6349, "germanydom.js:67 zu"},
{(const void*)f6402, "alpsview.js:72 P14"},
{(const void*)w6409, "alpsview.js:77 waterfall"},
{(const void*)w6429, "alpsview.js:124 chamois"},
{(const void*)w6454, "alpsview.js:147 villagers"},
{(const void*)w6459, "alpsview.js:152 postbox"},
{(const void*)w6501, "germanysights.js:71 smock"},
{(const void*)f6610, "germanyland.js:65 on13"}, {(const void*)w6610, "germanyland.js:65 on13"},
{(const void*)w6798, "roadcars.js:85 canoe"},
{(const void*)w6805, "roadhorn.js:7 function"},
{(const void*)w6865, "roadfast.js:55 function"},
{(const void*)w6919, "roadclose.js:81 function"},
{(const void*)w7037, "roadlife.js:21 things3"},
{(const void*)w7059, "figure.js:22 eat"},
{(const void*)w7066, "figure.js:29 stretch"},
{(const void*)w7134, "figure.js:98 bow"},
{(const void*)w7253, "roadside.js:59 cap3"},
{(const void*)w7255, "roadside.js:61 rails"},
{(const void*)w7263, "roadside.js:79 track"},
{(const void*)w7265, "roadside.js:84 function"},
{(const void*)f7266, "roadside.js:85 h4"},
{(const void*)w7267, "roadside.js:87 function"},
{(const void*)w7300, "moonsuit.js:16 DRESS"},
{(const void*)w7403, "roadstop.js:183 pieces"},
{(const void*)g7568, "stationplays.js:123 function"}, {(const void*)w7568, "stationplays.js:123 function"},
{(const void*)w7758, "stationlife.js:247 courier"},
{(const void*)w7817, "stationlife.js:260 ice"},
{(const void*)w7821, "roadsky.js:40 come"},
{(const void*)f7849, "roadherd.js:17 h4"},
{(const void*)f8045, "roadage.js:88 area5"}, {(const void*)w8045, "roadage.js:88 area5"},
{(const void*)f8046, "roadage.js:88 line8"}, {(const void*)w8046, "roadage.js:88 line8"},
{(const void*)w8101, "roadpaint.js:9 band"},
{(const void*)w8129, "cloudpaint.js:90 tow"},
{(const void*)w8289, "wild.js:92 function"},
{(const void*)w8395, "light.js:14 lin1"},
{(const void*)w8531, "alpssights.js:44 woodbridge"},
{(const void*)w8558, "alpssights.js:89 liftstation"},
{(const void*)f8614, "alpsvillage.js:69 P14"},
{(const void*)w8803, "nevadaview.js:24 function"},
{(const void*)w8819, "nevadaview.js:39 saguaro"},
{(const void*)w8854, "nevadaview.js:201 function"},
{(const void*)w8987, "nevadaland.js:73 share"},
{(const void*)w9060, "nevadathird.js:4 dry2"},
{(const void*)w9068, "lap.js:9 broad"},
{(const void*)w9100, "nevadasights.js:36 rockpile"},
{(const void*)w9243, "nevadalittles.js:32 sailcart"},
{(const void*)w9298, "nevadalittles.js:107 swimmers"},
{(const void*)w9354, "nevadalittles.js:172 ditchkids"},
{(const void*)w9364, "nevadalittles.js:186 rvbreak"},
{(const void*)f9387, "nevadacity.js:31 sh2"},
{(const void*)w9475, "africaplants.js:22 maize"},
{(const void*)w9497, "africaplants.js:32 mango"},
{(const void*)w9623, "africalittles.js:92 photo"},
{(const void*)w9764, "africamarket.js:6 function"},
{(const void*)w9792, "africamarket.js:28 shoes"},
{(const void*)w9827, "africamarket.js:79 function"},
{(const void*)w9887, "asiaview.js:184 foot4"},
{(const void*)w9932, "asiaview.js:287 bigmarket"},
{(const void*)w9956, "asiaview.js:319 function"},
{(const void*)w10027, "asiaplaces.js:155 pearlfarm"},
{(const void*)w10037, "asiaplaces.js:168 function"},
{(const void*)w10060, "asiaplaces.js:193 greattemple"},
{(const void*)w10073, "asiaplaces.js:201 function"},
{(const void*)w10325, "asiabazaar.js:23 function"},
{(const void*)w10340, "asiabazaar.js:34 function"},
{(const void*)w10380, "asia.js:5 night5"},
{(const void*)w10425, "asia.js:150 function"},
{(const void*)w10489, "floridaview.js:163 condos"},
{(const void*)w10533, "floridaview.js:211 function"},
{(const void*)w10565, "floridaview.js:248 bridgefishers"},
{(const void*)w10693, "floridaplaces.js:188 barnrow"},
{(const void*)w10701, "floridaplaces.js:197 springpool"},
{(const void*)w10742, "floridaplaces.js:231 function"},
{(const void*)w10764, "floridaplaces.js:251 faded2"},
{(const void*)w10801, "floridaplaces.js:300 B4"},
{(const void*)w10869, "florida.js:68 function"},
{(const void*)w10935, "moonplace.js:35 airNow"},
{(const void*)w10949, "moonstamp.js:14 path"},
{(const void*)w11025, "moontown.js:46 frontOf"},
{(const void*)w11134, "mooncity.js:127 still4"},
{(const void*)w11187, "moonlockview.js:22 gauge"},
{(const void*)w11329, "dreamview.js:122 bigdome"},
{(const void*)w11342, "dreamview.js:144 function"},
{(const void*)w11504, "japantokyo.js:155 function"},
{(const void*)w11521, "japantowns.js:37 looksAt"},
{(const void*)w11569, "japanplaces.js:41 sawmill"},
{(const void*)w11573, "japanplaces.js:44 kiln"},
{(const void*)w11599, "japanplaces.js:73 function"},
{(const void*)w11705, "japanlittles.js:96 nobori"},
{(const void*)w11783, "japanview.js:37 draw"},
{(const void*)w12056, "moon.js:67 function"},
{(const void*)w12069, "moon.js:77 function"},
{(const void*)w12185, "moon.js:148 avenue"},
{(const void*)w12196, "moon.js:150 rails"},
{(const void*)w12445, "scene.js:95 function"},
{(const void*)w12477, "scene.js:125 function"},
{(const void*)w12501, "scene.js:154 function"},
{(const void*)w12516, "scene.js:173 free"},
{(const void*)w12539, "scene.js:203 terrace"},
{(const void*)w12616, "pen.js:20 _"},
{(const void*)w12640, "solid.js:4 css4"},
{(const void*)f12663, "traffic.js:14 e"},
{(const void*)w12703, "traffic.js:125 back"},
{(const void*)w12716, "traffic.js:142 back"},
{(const void*)w12778, "traffic.js:267 first"},
{(const void*)w12869, "traffic.js:421 lamps"},
{(const void*)w12907, "traffic.js:482 drawbar"},
{(const void*)w13234, "street.js:3 cut2"},
{(const void*)w13362, "icons.js:472 front"},
{(const void*)w13385, "cars3.js:8 rocker"},
{(const void*)w13454, "cars2.js:163 function"},
{(const void*)w13473, "cars2.js:327 draw"},
{(const void*)w13501, "groupc.js:141 draw"},
{(const void*)w13511, "hoods.js:9 gap2"},
{(const void*)w13532, "hoods.js:44 draw"},
{(const void*)w13571, "hoods.js:94 draw"},
{(const void*)w13593, "maker.js:10 gone"},
{(const void*)w13601, "maker.js:25 function"},
{(const void*)w13845, "view.js:108 function"},
{(const void*)w13898, "clocks.js:107 on"},
{(const void*)w14182, "shopthings.js:1 INK"},
{(const void*)w14191, "shopthings.js:1 boxstand"},
{(const void*)w14219, "shopthings.js:1 mix"},
{(const void*)w14254, "shopthings.js:28 function"},
{(const void*)w14291, "shopthings.js:95 function"},
{(const void*)w14326, "shopthings.js:128 function"},
{(const void*)f14409, "scene.js:87 m3"},
{(const void*)w14437, "scene.js:143 hop"},
{(const void*)w14577, "scene.js:635 front"},
{(const void*)w14587, "crash.js:9 hex10"},
{(const void*)w14594, "crash.js:25 stand"},
{(const void*)w14646, "ride.js:25 draw"},
{(const void*)w14673, "strip.js:33 mood"},
{(const void*)w14756, "garage.js:48 function"},
{(const void*)w14768, "garage.js:68 function"},
{(const void*)w14818, "crowd.js:140 function"},
{(const void*)w14828, "crowd.js:173 smoke"},
{(const void*)w14910, "surroundlife.js:17 function"},
{(const void*)w14986, "surroundlife.js:96 function"},
{(const void*)w15201, "surround.js:112 function"},
{(const void*)w15542, "announcer.js:76 function"},
{(const void*)w15607, "stage.js:143 function"},
{(const void*)f15636, "venue.js:39 white2"},
{(const void*)w15687, "tour.js:25 function"},
{(const void*)w15729, "tour.js:98 blinking"},
{(const void*)w15785, "pad.js:23 function"},
{(const void*)w15843, "career.js:77 ours2"},
{(const void*)w15848, "career.js:87 kindsFor"},
{(const void*)w16001, "career.js:457 ok"},
{(const void*)w16035, "career.js:464 ok"},
{(const void*)w16055, "career.js:516 haggle"},
{(const void*)w16106, "career.js:560 function"},
{(const void*)w16128, "career.js:592 level"},
{(const void*)w16149, "career.js:624 function"},
{(const void*)w16183, "career.js:863 cond"},
{(const void*)w16291, "career.js:942 function"},
{(const void*)w16352, "careerrun.js:64 count"},
{(const void*)w16353, "careerrun.js:66 fuel"},
{(const void*)w16398, "shoprudy.js:61 function"},
{(const void*)w16442, "shopcar.js:6 set"},
{(const void*)w16462, "shopmarta.js:5 constructor"},
{(const void*)w16516, "shopollie.js:1 HIGH"},
{(const void*)w16526, "shopollie.js:1 extras"},
{(const void*)w16611, "shopollie.js:104 function"},
{(const void*)w16635, "shopollie.js:116 blockAt"},
{(const void*)w16755, "shopdrive.js:6 css10"},
{(const void*)w16797, "shophome.js:8 homeOf"},
{(const void*)w16811, "shophome.js:29 trestle"},
{(const void*)w16816, "shophome.js:31 function"},
{(const void*)w16871, "shophome.js:103 state3"},
{(const void*)w16927, "shophome.js:146 function"},
{(const void*)w16938, "shopshed.js:5 extras"},
{(const void*)w17004, "shopshed.js:101 function"},
{(const void*)w17055, "shopshed.js:213 function"},
{(const void*)w17077, "shopacts.js:166 standBack"},
{(const void*)w17174, "shoplife.js:38 function"},
{(const void*)w17216, "shoplife.js:56 function"},
{(const void*)w17364, "shop.js:74 function"},
{(const void*)w17366, "shop.js:78 sat"},
{(const void*)w17471, "shopdeal.js:42 back"},
{(const void*)w17484, "shopdeal.js:54 function"},
{(const void*)w17533, "shopbig.js:62 won"},
{(const void*)w17545, "shopfilm.js:28 sounds"},
{(const void*)w17568, "shopfilm.js:56 function"},
{(const void*)w17570, "shopfilm.js:60 kept13"},
{(const void*)w17597, "firstplaces.js:47 cloth3"},
{(const void*)w17640, "firstplaces.js:119 function"},
{(const void*)w17705, "firstevening.js:75 function"},
{(const void*)w17862, "lastweek.js:40 calendar"},
{(const void*)w17946, "weekcard.js:87 tip"},
{(const void*)w18051, "weekcard.js:153 function"},
{(const void*)w18073, "weekcard.js:170 doomoffer"},
{(const void*)w18109, "weekcard.js:193 function"},
{(const void*)w18179, "careerview.js:122 done"},
{(const void*)w18244, "careerview.js:189 function"},
{(const void*)f18254, "careerview.js:199 w"},
{(const void*)w18289, "careerview.js:240 function"},
{(const void*)w18363, "main.js:211 hand4"},
{(const void*)w18390, "main.js:231 function"},
{(const void*)w18404, "main.js:237 function"},
{(const void*)w18505, "main.js:329 only"},
{(const void*)w18535, "main.js:349 labels"},
{(const void*)w18575, "main.js:402 saved"},
{(const void*)w18688, "main.js:575 function"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
