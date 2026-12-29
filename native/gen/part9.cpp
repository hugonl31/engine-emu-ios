#include "game.hpp"
// function 8319
Value w114(const Call& c) { (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value r_7013 = c.fn->held_()[1]; const Value css11_6865 = c.fn->held_()[2]; const Value q2_7014 = c.fn->held_()[3];  Value g_7023 = c[0]; Value e_7024 = c[1]; 
(void)({ const Value t1088 = c2_6864; invoke(t1088, NM(132), SITE(701), nullptr, uint32_t(0)); });
{ double k_7025 = 0.0;
for (; ({ double t1090 = k_7025; less(Value(t1090), lengthOf(g_7023, SITE(702)), 0); }); (void)(k_7025 = (k_7025 + 2.0))) {
(void)({ const Value t1091 = c2_6864; ({ const Value t1092[] = {element(g_7023, k_7025), element(g_7023, (k_7025 + 1.0)), r_7013, r_7013}; invoke(t1091, NM(227), SITE(703), t1092, uint32_t(4)); }); });
} }
(void)({ const Value t1094 = ({ const Value t1093[] = {q2_7014, Value((num(e_7024) / 20.0))}; call(css11_6865, undefined, t1093, uint32_t(2)); }); set(c2_6864, NM(49), t1094, SITE(704)); t1094; });
(void)({ const Value t1095 = c2_6864; invoke(t1095, NM(134), SITE(705), nullptr, uint32_t(0)); });
return undefined;
}
// text 8397
Value w119(const Call& c) { (void)c;   const double m3_6869 = num(c.fn->held_()[0]); const Value c2_6864 = c.fn->held_()[1]; const Value K_6861 = c.fn->held_()[2]; const Value css11_6865 = c.fn->held_()[3]; const Value mixc12_6866 = c.fn->held_()[4]; const Value L2_6867 = c.fn->held_()[5]; const Value X_6875 = c.fn->held_()[6]; const Value Y_6876 = c.fn->held_()[7]; const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]);  Value t_7072 = c[0]; Value a2_7073 = c[1]; Value b_7074 = c[2]; Value size2_7075 = c[3]; Value t1218 = c[4]; if (t1218.undef()) t1218 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7076 = t1218; Value t1219 = c[5]; if (t1219.undef()) t1219 = TX(34); Value align_7077 = t1219; Value t1220 = c[6]; if (t1220.undef()) t1220 = Value(1.0); Value al_7078 = t1220; 
double px3_7079 = (num(size2_7075) * m3_6869);
if ((px3_7079 < 5.0)) {
return undefined;
}
(void)({ const Value t1221 = c2_6864; invoke(t1221, NM(54), SITE(766), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = ({ const Value t1222 = K_6861; ({ const Value t1223[] = {Value(px3_7079), Value(700.0)}; invoke(t1222, NM(247), SITE(767), t1223, uint32_t(2)); }); }); set(c2_6864, NM(48), t1224, SITE(768)); t1224; });
(void)({ const Value t1225 = align_7077; set(c2_6864, NM(52), t1225, SITE(769)); t1225; });
(void)({ const Value t1228 = ({ const Value t1226[] = {({ const Value t1227[] = {q2_7076, get(L2_6867, NM(62), SITE(770)), Value((0.25 * num(get(L2_6867, NM(179), SITE(771)))))}; call(mixc12_6866, undefined, t1227, uint32_t(3)); }), al_7078}; call(css11_6865, undefined, t1226, uint32_t(2)); }); set(c2_6864, NM(49), t1228, SITE(772)); t1228; });
(void)({ const Value t1229 = c2_6864; ({ const Value t1230[] = {t_7072, f90(a2_7073, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7074, y_6872, m3_6869))}; invoke(t1229, NM(53), SITE(773), t1230, uint32_t(3)); }); });
(void)({ const Value t1231 = c2_6864; invoke(t1231, NM(61), SITE(774), nullptr, uint32_t(0)); });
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
// churchAt 10220
Value f174(Value world_7640, Value type_7641, Value rows2_7642, Value every_7643, Value z_7644, Value g_7645, Value G14_7646) { Globals& G = *now_; 
double X_7647 = (num(add(g_7645, Value(0.5))) * num(G14_7646)); Value c2_7648 = ({ const Value t2322 = world_7640; ({ const Value t2323[] = {Value(X_7647)}; invoke(t2322, NM(64), SITE(1518), t2323, uint32_t(1)); }); });
if (!equal(get(c2_7648, NM(67), SITE(1519)), type_7641)) {
return null;
}
Value id_7649 = glue({get(world_7640, NM(72), SITE(1520)), TX(102), Value(double(i32(num(get(c2_7648, NM(324), SITE(1521)))) | i32(0.0))), TX(102), type_7641});
Value l_7650 = ({ const Value t2324 = G.made_369; ({ const Value t2325[] = {id_7649}; invoke(t2324, NM(147), SITE(1522), t2325, uint32_t(1)); }); });
if (!truthy(l_7650)) {
{
Value dom_7651 = ({ const Value t2326 = type_7641; ({ const Value t2327[] = {TX(103)}; invoke(t2326, NM(325), SITE(1523), t2327, uint32_t(1)); }); }); Value all6_7652 = ({ const Value t2328 = G.NAMES2_367; ({ const Value t2329[] = {Value(function(w175, "", 1, {type_7641}, 2))}; invoke(t2328, NM(4), SITE(1524), t2329, uint32_t(1)); }); }); double L2_7653 = ({ Value t2330 = get(c2_7648, NM(82), SITE(1525)); (num(t2330) - num(get(c2_7648, NM(324), SITE(1526)))); }); Value n3_7654 = ({ const Value t2331[] = {Value(Jround((L2_7653 / num(every_7643)))), Value(1.0), (truthy(dom_7651) ? Value(5.0) : lengthOf(all6_7652, SITE(1527)))}; call(G.clamp_25, undefined, t2331, uint32_t(3)); }); Value R3_7657 = f177(({ Arr* t2332 = array(1); spread(t2332, G.RHINE_368); Value{t2332}; }), world_7640, dom_7651, c2_7648); Value o_7658 = f177(({ const Value t2333 = all6_7652; ({ const Value t2334[] = {Value(function(w179, "", 1, {}, 2))}; invoke(t2333, NM(4), SITE(1528), t2334, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648); Value order3_7659 = (!truthy(dom_7651) ? f177(all6_7652, world_7640, dom_7651, c2_7648) : (equal(type_7641, TX(104)) ? listed({element(R3_7657, 0.0), element(o_7658, 0.0), element(R3_7657, 1.0), element(o_7658, 1.0), element(o_7658, 2.0)}) : listed({element(R3_7657, 2.0), element(o_7658, 3.0), element(o_7658, 4.0), element(o_7658, 5.0), element(o_7658, 6.0)})));
(void)(l_7650 = Value(array()));
{ double k_7667 = 0.0;
for (; less(Value(k_7667), n3_7654, 0); (k_7667 = (k_7667 + 1.0))) {
(void)({ const Value t2336 = l_7650; ({ const Value t2337[] = {made(SHAPE(24), {({ Value t2340 = get(c2_7648, NM(324), SITE(1529)); add(t2340, Value(((({ double t2339 = (k_7667 + 0.5); (t2339 + (0.56 * (num(({ double t2338 = (2.0 + (equal(type_7641, TX(105)) ? 4.0 : 0.0)); f176(t2338, Value(k_7667), world_7640, dom_7651, c2_7648); })) - 0.5))); }) * L2_7653) / num(n3_7654)))); }), element(rows2_7642, double(i32(({ Value t2341 = f176(3.0, Value(k_7667), world_7640, dom_7651, c2_7648); (num(t2341) * num(lengthOf(rows2_7642, SITE(1530)))); })) | i32(0.0))), element(order3_7659, k_7667)})}; invoke(t2336, NM(5), SITE(1531), t2337, uint32_t(1)); }); });
} }
if (less(get(G.made_369, NM(148), SITE(1532)), Value(40.0), 1)) {
(void)({ const Value t2342 = G.made_369; invoke(t2342, NM(149), SITE(1533), nullptr, uint32_t(0)); });
}
(void)({ const Value t2343 = G.made_369; ({ const Value t2344[] = {id_7649, l_7650}; invoke(t2343, NM(150), SITE(1534), t2344, uint32_t(2)); }); });
}
}
return ({ const Value t2350 = ({ Value t2346; t2346 = ({ const Value t2349 = ({ const Value t2347 = l_7650; ({ const Value t2348[] = {Value(function(w180, "", 1, {z_7644, G14_7646, g_7645}, 2))}; invoke(t2347, NM(326), SITE(1535), t2348, uint32_t(1)); }); }); if (t2349.none()) goto L2345; get(t2349, NM(9), SITE(1536)); }); L2345: t2346; }); truthy(t2350) ? t2350 : null; });
}
// r 11111
Value f201(double n3_7871, Value o_7852) { Globals& G = *now_; 
return ({ const Value t2896[] = {get(o_7852, NM(72), SITE(1852)), Value(n3_7871)}; call(G.hash_29, undefined, t2896, uint32_t(2)); });
}
// joints 16610
Value f332(Value j_8687, Box* levels_8261, Box* wished_8274, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return f311(levels_8261->v, j_8687, Value(function(w333, "", 0, {j_8687, Value(reinterpret_cast<uint64_t>(wished_8274), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2)), 8.0);
}
// bone2 21941
Value f476(Value p_9671, Value T4_9672, Value col_9673, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, Value line8_9600, double w_9597) { Globals& G = *now_; 
if (truthy(few_9616->v)) {
return ({ ({ const Value t6644 = got_9617; ({ const Value t6645[] = {listed({p_9671, T4_9672, col_9673, Value(true)})}; invoke(t6644, NM(5), SITE(4560), t6645, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t6646 = c2_9590; invoke(t6646, NM(132), SITE(4561), nullptr, uint32_t(0)); });
(void)({ const Value t6647 = p_9671; ({ const Value t6648[] = {Value(function(w477, "", 2, {c2_9590}, 2))}; invoke(t6647, NM(12), SITE(4562), t6648, uint32_t(1)); }); });
if (big3_9603) {
{
(void)({ const Value t6649 = line8_9600; set(c2_9590, NM(131), t6649, SITE(4563)); t6649; });
(void)({ const Value t6650 = add(T4_9672, Value((1.3 * w_9597))); set(c2_9590, NM(135), t6650, SITE(4564)); t6650; });
(void)({ const Value t6651 = c2_9590; invoke(t6651, NM(136), SITE(4565), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6652 = col_9673; set(c2_9590, NM(131), t6652, SITE(4566)); t6652; });
(void)({ const Value t6654 = ({ const Value t6653[] = {T4_9672, Value((1.1 * w_9597))}; call(G.max2_671, undefined, t6653, uint32_t(2)); }); set(c2_9590, NM(135), t6654, SITE(4567)); t6654; });
(void)({ const Value t6655 = c2_9590; invoke(t6655, NM(136), SITE(4568), nullptr, uint32_t(0)); });
return undefined;
}
Value w476(const Call& c) { (void)c; Box* few_9616 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_9617 = c.fn->held_()[1]; const Value c2_9590 = c.fn->held_()[2]; const bool big3_9603 = truthy(c.fn->held_()[3]); const Value line8_9600 = c.fn->held_()[4]; const double w_9597 = num(c.fn->held_()[5]); return Value(f476(c[0], c[1], c[2], few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597)); }
// bubble 22086
Value w491(const Call& c) { Globals& G = *now_; (void)c;     Value K_9708 = c[0]; const Value t6733 = listOf(c[1]); Value X_9709 = element(t6733, 0.0); Value Y_9710 = element(t6733, 1.0); Value R3_9711 = c[2]; Value col_9712 = c[3]; Value n3_9713 = c[4]; Value dark4_9714 = c[5]; 
const Value t6734 = K_9708; needObject(t6734); Value c2_9715 = get(t6734, NM(99), SITE(4617)); Value w_9716 = get(t6734, NM(32), SITE(4618)); bool big3_9717 = less(w_9716, Value(0.11), 0);
(void)({ const Value t6735 = c2_9715; invoke(t6735, NM(132), SITE(4619), nullptr, uint32_t(0)); });
(void)({ const Value t6736 = c2_9715; ({ const Value t6737[] = {Value((num(X_9709) - (num(R3_9711) * 0.62))), Value((num(Y_9710) - (num(R3_9711) * 0.86)))}; invoke(t6736, NM(139), SITE(4620), t6737, uint32_t(2)); }); });
(void)({ const Value t6738 = c2_9715; ({ const Value t6739[] = {add(X_9709, Value((num(R3_9711) * 0.56))), Value((num(Y_9710) - (num(R3_9711) * 0.9)))}; invoke(t6738, NM(138), SITE(4621), t6739, uint32_t(2)); }); });
(void)({ const Value t6740 = col_9712; set(c2_9715, NM(131), t6740, SITE(4622)); t6740; });
(void)({ const Value t6742 = ({ const Value t6741[] = {Value(0.05), Value((1.1 * num(w_9716)))}; call(G.max2_671, undefined, t6741, uint32_t(2)); }); set(c2_9715, NM(135), t6742, SITE(4623)); t6742; });
(void)({ const Value t6743 = c2_9715; invoke(t6743, NM(136), SITE(4624), nullptr, uint32_t(0)); });
(void)({ const Value t6744 = c2_9715; invoke(t6744, NM(132), SITE(4625), nullptr, uint32_t(0)); });
(void)({ const Value t6745 = c2_9715; ({ const Value t6746[] = {X_9709, Y_9710, R3_9711, Value(0.0), Value(G.TAU14_667)}; invoke(t6745, NM(146), SITE(4626), t6746, uint32_t(5)); }); });
(void)({ const Value t6749 = (truthy(dark4_9714) ? TX(309) : glue({TX(73), Value(double(i32((178.0 + (77.0 * num(n3_9713)))) | i32(0.0))), TX(25), Value(double(i32((214.0 + (14.0 * num(n3_9713)))) | i32(0.0))), TX(25), Value(double(i32((232.0 - (42.0 * num(n3_9713)))) | i32(0.0))), TX(25), ({ const Value t6747 = Value((0.15 + (0.16 * num(n3_9713)))); ({ const Value t6748[] = {Value(3.0)}; invoke(t6747, NM(145), SITE(4627), t6748, uint32_t(1)); }); }), TX(74)})); set(c2_9715, NM(49), t6749, SITE(4628)); t6749; });
(void)({ const Value t6750 = c2_9715; invoke(t6750, NM(134), SITE(4629), nullptr, uint32_t(0)); });
(void)({ const Value t6751 = TX(310); set(c2_9715, NM(131), t6751, SITE(4630)); t6751; });
(void)({ const Value t6753 = ({ const Value t6752[] = {Value(0.011), Value((0.8 * num(w_9716)))}; call(G.max2_671, undefined, t6752, uint32_t(2)); }); set(c2_9715, NM(135), t6753, SITE(4631)); t6753; });
(void)({ const Value t6754 = c2_9715; invoke(t6754, NM(136), SITE(4632), nullptr, uint32_t(0)); });
if (big3_9717) {
{
(void)({ const Value t6755 = c2_9715; invoke(t6755, NM(132), SITE(4633), nullptr, uint32_t(0)); });
(void)({ const Value t6756 = c2_9715; ({ const Value t6757[] = {X_9709, Y_9710, Value((num(R3_9711) * 0.8)), Value(1.75), Value(2.65)}; invoke(t6756, NM(146), SITE(4634), t6757, uint32_t(5)); }); });
(void)({ const Value t6758 = TX(311); set(c2_9715, NM(131), t6758, SITE(4635)); t6758; });
(void)({ const Value t6760 = ({ const Value t6759[] = {Value(0.018), Value((0.9 * num(w_9716)))}; call(G.max2_671, undefined, t6759, uint32_t(2)); }); set(c2_9715, NM(135), t6760, SITE(4636)); t6760; });
(void)({ const Value t6761 = c2_9715; invoke(t6761, NM(136), SITE(4637), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bowl 22338
Value w510(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3];   
return ({ const Value t7032[] = {listed({listed({Value((num(x_9750) - 0.08)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.1)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.05))}), listed({Value((num(x_9750) - 0.04)), Value((num(y_9751) - 0.05))})}), ({ const Value t7033[] = {TX(338)}; call(tint4_9742, undefined, t7033, uint32_t(1)); })}; call(area5_9745, undefined, t7032, uint32_t(2)); });
}
// balloon 22440
Value w541(const Call& c) { Globals& G = *now_; (void)c;   const Value time_9749 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value c2_9739 = c.fn->held_()[3]; const Value it_9752 = c.fn->held_()[4]; const Value tint4_9742 = c.fn->held_()[5]; const Value line8_9743 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
double b_9788 = (0.08 * num(({ const Value t7144[] = {Value((num(time_9749) * 1.6))}; call(G.sin2_668, undefined, t7144, uint32_t(1)); })));
(void)f495(listed({listed({x_9750, y_9751}), listed({add(add(x_9750, Value(0.05)), Value(b_9788)), add(y_9751, Value(0.8))})}), 0.008, undefined, line8_9743, c2_9739, w_9740);
(void)({ const Value t7145 = c2_9739; invoke(t7145, NM(132), SITE(4828), nullptr, uint32_t(0)); });
(void)({ const Value t7146 = c2_9739; ({ const Value t7147[] = {add(add(x_9750, Value(0.06)), Value((b_9788 * 1.3))), add(y_9751, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU14_667)}; invoke(t7146, NM(133), SITE(4829), t7147, uint32_t(7)); }); });
(void)({ const Value t7148 = it_9752; set(c2_9739, NM(49), t7148, SITE(4830)); t7148; });
(void)({ const Value t7149 = c2_9739; invoke(t7149, NM(134), SITE(4831), nullptr, uint32_t(0)); });
(void)({ Value t7151 = listed({listed({add(x_9750, Value(b_9788)), add(y_9751, Value(1.12))}), listed({add(add(x_9750, Value(0.02)), Value(b_9788)), add(y_9751, Value(1.16))})}); f495(t7151, 0.02, ({ const Value t7150[] = {TX(368)}; call(tint4_9742, undefined, t7150, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// ticket 22497
Value w554(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7205 = (num(y_9751) - 0.02); f494(x_9750, Value(t7205), 0.08, 0.13, ({ const Value t7204[] = {TX(385)}; call(tint4_9742, undefined, t7204, uint32_t(1)); }), undefined, area5_9745); });
}
// limb2 22795
Value f588(Value c2_9807, Value p_9808, Value w_9809) { Globals& G = *now_; 
Value n3_9810 = lengthOf(p_9808, SITE(4860)); Value L2_9811 = Value(array()); Value R3_9812 = Value(array());
{ double i_9815 = 0.0;
for (; less(Value(i_9815), n3_9810, 0); (i_9815 = (i_9815 + 1.0))) {
{
Value a2_9816 = element(p_9808, ({ const Value t7388[] = {Value(0.0), Value((i_9815 - 1.0))}; call(G.max3_691, undefined, t7388, uint32_t(2)); })); Value b_9817 = element(p_9808, ({ const Value t7389[] = {Value((num(n3_9810) - 1.0)), Value((i_9815 + 1.0))}; call(G.min3_690, undefined, t7389, uint32_t(2)); })); Value d_9818 = ({ const Value t7393 = ({ const Value t7390[] = {Value(({ Value t7391 = element(b_9817, 0.0); (num(t7391) - num(element(a2_9816, 0.0))); })), Value(({ Value t7392 = element(b_9817, 1.0); (num(t7392) - num(element(a2_9816, 1.0))); }))}; call(G.hypot3_695, undefined, t7390, uint32_t(2)); }); truthy(t7393) ? t7393 : Value(0.000001); }); double u_9819 = ({ double t7395 = ((-({ Value t7394 = element(b_9817, 1.0); (num(t7394) - num(element(a2_9816, 1.0))); })) / num(d_9818)); (t7395 * num(element(w_9809, i_9815))); }); double v_9820 = ({ double t7397 = (({ Value t7396 = element(b_9817, 0.0); (num(t7396) - num(element(a2_9816, 0.0))); }) / num(d_9818)); (t7397 * num(element(w_9809, i_9815))); });
(void)({ const Value t7398 = L2_9811; ({ const Value t7399[] = {listed({add(element(element(p_9808, i_9815), 0.0), Value(u_9819)), add(element(element(p_9808, i_9815), 1.0), Value(v_9820))})}; invoke(t7398, NM(5), SITE(4861), t7399, uint32_t(1)); }); });
(void)({ const Value t7400 = R3_9812; ({ const Value t7401[] = {listed({Value((num(element(element(p_9808, i_9815), 0.0)) - u_9819)), Value((num(element(element(p_9808, i_9815), 1.0)) - v_9820))})}; invoke(t7400, NM(5), SITE(4862), t7401, uint32_t(1)); }); });
}
} }
Value q2_9813 = ({ Arr* t7402 = array(2); spread(t7402, L2_9811); spread(t7402, ({ const Value t7403 = R3_9812; invoke(t7403, NM(177), SITE(4863), nullptr, uint32_t(0)); })); Value{t7402}; }); Value k_9814 = lengthOf(q2_9813, SITE(4864));
(void)({ const Value t7404 = c2_9807; ({ const Value t7405[] = {Value((num(({ Value t7406 = element(element(q2_9813, 0.0), 0.0); add(t7406, element(element(q2_9813, (num(k_9814) - 1.0)), 0.0)); })) / 2.0)), Value((num(({ Value t7407 = element(element(q2_9813, 0.0), 1.0); add(t7407, element(element(q2_9813, (num(k_9814) - 1.0)), 1.0)); })) / 2.0))}; invoke(t7404, NM(139), SITE(4865), t7405, uint32_t(2)); }); });
{ double i_9821 = 0.0;
for (; less(Value(i_9821), k_9814, 0); (i_9821 = (i_9821 + 1.0))) {
{
Value a2_9822 = element(q2_9813, i_9821); Value b_9823 = element(q2_9813, Jmod((i_9821 + 1.0), num(k_9814)));
(void)({ const Value t7409 = c2_9807; ({ const Value t7410[] = {element(a2_9822, 0.0), element(a2_9822, 1.0), Value((num(({ Value t7411 = element(a2_9822, 0.0); add(t7411, element(b_9823, 0.0)); })) / 2.0)), Value((num(({ Value t7412 = element(a2_9822, 1.0); add(t7412, element(b_9823, 1.0)); })) / 2.0))}; invoke(t7409, NM(322), SITE(4866), t7410, uint32_t(4)); }); });
}
} }
(void)({ const Value t7413 = c2_9807; invoke(t7413, NM(137), SITE(4867), nullptr, uint32_t(0)); });
return undefined;
}
// function 23245
Value w604(const Call& c) { (void)c;     Value l_10043 = c[0]; 
return Value(!truthy(get(l_10043, NM(305), SITE(5320))));
}
// function 23381
Value w614(const Call& c) { (void)c;   Box* c2_9824 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_9830 = c.fn->held_()[1];   
(void)({ const Value t8320 = c2_9824->v; ({ const Value t8321[] = {get(q2_9830, NM(766), SITE(5400))}; invoke(t8320, NM(136), SITE(5401), t8321, uint32_t(1)); }); });
if (truthy(get(q2_9830, NM(16), SITE(5402)))) {
{
(void)f613(q2_9830, c2_9824);
(void)({ const Value t8322 = c2_9824->v; invoke(t8322, NM(136), SITE(5403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28040
Value w825(const Call& c) { (void)c;   const Value S37_11558 = c.fn->held_()[0];  Value a2_11564 = c[0]; Value i_11565 = c[1]; 
return ({ const Value t13133 = a2_11564; ({ const Value t13134[] = {Value(({ Value t13135 = add(get(S37_11558, NM(0), SITE(8343)), Value(2.4)); (num(t13135) - (num(i_11565) * 1.5)); })), get(a2_11564, NM(74), SITE(8344)), made(SHAPE(169), {Value(0.95)})}; invoke(t13133, NM(886), SITE(8345), t13134, uint32_t(3)); }); });
}
// function 28287
Value w872(const Call& c) { (void)c;     Value S38_11662 = c[0]; 
return ({ Obj* t13690 = object(9); copyInto(t13690, ({ const Value t13691 = S38_11662; ({ const Value t13692[] = {TX(653)}; invoke(t13691, NM(877), SITE(8704), t13692, uint32_t(1)); }); })); t13690->put(NM(115), Value(9.0)); t13690->put(NM(116), TX(951)); t13690->put(NM(102), TX(952)); t13690->put(NM(103), TX(952)); t13690->put(NM(626), TX(953)); t13690->put(NM(632), Value(1.0)); t13690->put(NM(112), Value(0.0)); t13690->put(NM(113), Value(0.0)); Value{t13690}; });
}
// function 28447
Value w902(const Call& c) { (void)c;     Value S37_11716 = c[0]; 
return ({ Obj* t14020 = object(4); copyInto(t14020, ({ const Value t14021 = S37_11716; ({ const Value t14022[] = {({ const Value t14023 = S37_11716; ({ const Value t14024[] = {TX(653), TX(867), TX(699)}; invoke(t14023, NM(887), SITE(8924), t14024, uint32_t(3)); }); })}; invoke(t14021, NM(877), SITE(8925), t14022, uint32_t(1)); }); })); t14020->put(NM(113), Value(1.0)); t14020->put(NM(112), Value(1.0)); t14020->put(NM(631), Value(1.0)); Value{t14020}; });
}
// function 29244
Value w1029(const Call& c) { (void)c;     Value a2_11987 = c[0]; 
return Value(({ const Value t15795 = a2_11987; const Value t15797 = get(t15795, NM(0), SITE(10113)); const double t15798 = (num(t15797) - 1.6); set(t15795, NM(0), Value(t15798), SITE(10114)); t15798; }));
}
// function 29298
Value w1041(const Call& c) { (void)c;     Value b_12006 = c[0]; 
return ({ const Value t15930 = b_12006; ({ const Value t15931[] = {TX(712), Value(2.5)}; invoke(t15930, NM(890), SITE(10195), t15931, uint32_t(2)); }); });
}
// function 29605
Value w1073(const Call& c) { (void)c;   const Value S37_12089 = c.fn->held_()[0];  Value r_12094 = c[0]; Value i_12095 = c[1]; 
return ({ const Value t16613 = r_12094; ({ const Value t16614[] = {Value(({ double t16615 = (num(get(S37_12089, NM(0), SITE(10684))) - 0.3); (t16615 - (num(i_12095) * 0.5)); })), Value((num(get(S37_12089, NM(74), SITE(10685))) - 0.06)), made(SHAPE(169), {Value(1.0)})}; invoke(t16613, NM(886), SITE(10686), t16614, uint32_t(3)); }); });
}
// function 30095
Value w1121(const Call& c) { (void)c;   const Value S37_12193 = c.fn->held_()[0];  Value b_12205 = c[0]; 
return ({ const Value t17608 = Value(function(w1122, "", 0, {b_12205, S37_12193}, 0)); call(t17608, undefined, nullptr, uint32_t(0)); });
}
// function 30717
Value w1199(const Call& c) { (void)c;     Value a2_12381 = c[0]; 
return ({ const Value t18811 = a2_12381; invoke(t18811, NM(892), SITE(12161), nullptr, uint32_t(0)); });
}
// O2 31172
Value f1251(Value id_12543, double r_12544, Value o_12545, Value f3_12546, Value P14_12539) { 
return ({ const Value t19757[] = {id_12543, Value(r_12544), ({ Obj* t19758 = object(5); t19758->put(NM(868), listed({TX(40)})); t19758->put(NM(291), Value(1.0)); t19758->put(NM(885), Value(1.0)); t19758->put(NM(463), Value(true)); copyInto(t19758, o_12545); Value{t19758}; }), f3_12546}; call(P14_12539, undefined, t19757, uint32_t(4)); });
}
// function 31203
static Sleeper g1256(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12561 = c[0]; 
Value o_12562 = ({ const Value t19849 = S37_12561; ({ const Value t19850[] = {({ const Value t19851 = S37_12561; ({ const Value t19852[] = {TX(699), TX(653), TX(702)}; invoke(t19851, NM(887), SITE(12847), t19852, uint32_t(3)); }); }), TX(35)}; invoke(t19849, NM(888), SITE(12848), t19850, uint32_t(2)); }); }); Value d_12563 = ({ const Value t19853 = S37_12561; ({ const Value t19854[] = {({ const Value t19855 = S37_12561; ({ const Value t19856[] = {TX(937), TX(1115), TX(1252)}; invoke(t19855, NM(887), SITE(12849), t19856, uint32_t(3)); }); }), o_12562, made(SHAPE(172), {Value(false)})}; invoke(t19853, NM(889), SITE(12850), t19854, uint32_t(3)); }); }); Value b_12564 = ({ const Value t19857 = S37_12561; ({ const Value t19858[] = {TX(926), Value(0.0), Value((num(get(S37_12561, NM(74), SITE(12851))) - 0.04)), made(SHAPE(177), {TX(943)})}; invoke(t19857, NM(895), SITE(12852), t19858, uint32_t(4)); }); });
(void)({ const bool t19859 = true; set(b_12564, NM(919), Value(t19859), SITE(12853)); t19859; });
(void)(co_await Each{({ const Value t19860 = o_12562; ({ const Value t19861[] = {Value((num(get(S37_12561, NM(0), SITE(12854))) - 3.0)), get(S37_12561, NM(74), SITE(12855)), G.slow_932}; invoke(t19860, NM(886), SITE(12856), t19861, uint32_t(3)); }); })});
(void)({ const double t19862 = 1.0; set(o_12562, NM(85), Value(t19862), SITE(12857)); t19862; });
{ double i_12565 = 0.0;
for (; ({ double t19866 = i_12565; less(Value(t19866), ({ const Value t19864 = S37_12561; ({ const Value t19865[] = {Value(2.0), Value(3.0)}; invoke(t19864, NM(887), SITE(12858), t19865, uint32_t(2)); }); }), 0); }); (i_12565 = (i_12565 + 1.0))) {
{
(void)({ const Value t19867 = add(get(o_12562, NM(0), SITE(12859)), Value(0.3)); set(b_12564, NM(0), t19867, SITE(12860)); t19867; });
(void)({ const double t19868 = 1.1; set(b_12564, NM(603), Value(t19868), SITE(12861)); t19868; });
(void)({ const bool t19869 = false; set(b_12564, NM(919), Value(t19869), SITE(12862)); t19869; });
Value to_12566 = ({ Value t19872 = get(S37_12561, NM(0), SITE(12863)); add(t19872, ({ const Value t19870 = S37_12561; ({ const Value t19871[] = {Value(1.6), Value(3.2)}; invoke(t19870, NM(86), SITE(12864), t19871, uint32_t(2)); }); })); }); Value high4_12567 = ({ const Value t19873 = S37_12561; ({ const Value t19874[] = {Value(1.6), Value(2.6)}; invoke(t19873, NM(86), SITE(12865), t19874, uint32_t(2)); }); });
(void)({ const bool t19875 = true; set(d_12563, NM(891), Value(t19875), SITE(12866)); t19875; });
(void)(co_await Each{({ const Value t19876 = o_12562; ({ const Value t19877[] = {TX(916), Value(0.5)}; invoke(t19876, NM(890), SITE(12867), t19877, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19878 = S37_12561; ({ const Value t19879[] = {({ const Value t19880[] = {S37_12561, b_12564, to_12566, Value(0.0), high4_12567}; call(G.lob_5339, undefined, t19880, uint32_t(5)); }), ({ const Value t19881 = d_12563; ({ const Value t19882[] = {Value((num(to_12566) - 1.0)), Value((num(get(S37_12561, NM(74), SITE(12868))) - 0.1)), made(SHAPE(169), {Value(Jmax(1.2, ({ double t19884 = (num(to_12566) - num(get(d_12563, NM(0), SITE(12869)))); (t19884 / num(({ const Value t19883[] = {Value(1.1), Value(0.0), high4_12567}; call(G.flight_935, undefined, t19883, uint32_t(3)); }))); })))})}; invoke(t19881, NM(886), SITE(12870), t19882, uint32_t(3)); }); })}; invoke(t19878, NM(232), SITE(12871), t19879, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19885 = d_12563; ({ const Value t19886[] = {Value((num(to_12566) - 0.3)), Value((num(get(S37_12561, NM(74), SITE(12872))) - 0.1))}; invoke(t19885, NM(886), SITE(12873), t19886, uint32_t(2)); }); })});
(void)({ const double t19887 = 0.9; set(d_12563, NM(727), Value(t19887), SITE(12874)); t19887; });
(void)(co_await Each{({ const Value t19888 = S37_12561; ({ const Value t19889[] = {Value(0.6)}; invoke(t19888, NM(822), SITE(12875), t19889, uint32_t(1)); }); })});
(void)({ const double t19890 = 0.0; set(d_12563, NM(727), Value(t19890), SITE(12876)); t19890; });
(void)({ const bool t19891 = true; set(b_12564, NM(919), Value(t19891), SITE(12877)); t19891; });
(void)(co_await Each{({ const Value t19892 = d_12563; ({ const Value t19893[] = {add(get(o_12562, NM(0), SITE(12878)), Value(0.7)), Value((num(get(S37_12561, NM(74), SITE(12879))) - 0.1)), made(SHAPE(169), {Value(2.4)})}; invoke(t19892, NM(886), SITE(12880), t19893, uint32_t(3)); }); })});
(void)({ const double t19894 = (-1.0); set(d_12563, NM(85), Value(t19894), SITE(12881)); t19894; });
(void)(co_await Each{({ const Value t19895 = o_12562; ({ const Value t19896[] = {TX(770), Value(1.6)}; invoke(t19895, NM(890), SITE(12882), t19896, uint32_t(2)); }); })});
}
} }
(void)({ const bool t19897 = true; set(b_12564, NM(896), Value(t19897), SITE(12883)); t19897; });
(void)({ const bool t19898 = false; set(d_12563, NM(891), Value(t19898), SITE(12884)); t19898; });
(void)(co_await Each{({ const Value t19899 = o_12562; ({ const Value t19900[] = {Value((-1.0)), G.slow_932}; invoke(t19899, NM(892), SITE(12885), t19900, uint32_t(2)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33410
Value w1396(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_12993 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_12995 = c.fn->held_()[1];  Value a2_12999 = c[0]; Value b_13000 = c[1]; 
return (({ Value t22357 = ({ Value t22353 = ({ const Value t22351[] = {Value((num(b_13000) - num(x2_12993->v)))}; call(G.abs6_955, undefined, t22351, uint32_t(1)); }); add(t22353, Value((num(({ const Value t22352[] = {Value((num(b_13000) - num(X_12995)))}; call(G.abs6_955, undefined, t22352, uint32_t(1)); })) * 0.5))); }); less(t22357, ({ Value t22356 = ({ const Value t22354[] = {Value((num(a2_12999) - num(x2_12993->v)))}; call(G.abs6_955, undefined, t22354, uint32_t(1)); }); add(t22356, Value((num(({ const Value t22355[] = {Value((num(a2_12999) - num(X_12995)))}; call(G.abs6_955, undefined, t22355, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_13000 : a2_12999);
}
// function 37592
Value w1470(const Call& c) { (void)c;     Value a2_13601 = c[0]; 
return listed({element(a2_13601, 0.0), element(a2_13601, 1.0), add(element(a2_13601, 1.0), Value(4.0))});
}
// function 41176
Value w1544(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value q2_14214 = c[0]; 
Value P14_14215 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14215, get(q2_14214, NM(202), SITE(16346)), ax2_14198, undefined);
Value n3_14216 = ({ const Value t24943 = get(P14_14215, NM(232), SITE(16347)); invoke(t24943, NM(605), SITE(16348), nullptr, uint32_t(0)); }); Value X_14217 = ({ const Value t24944 = n3_14216; ({ const Value t24945[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24944, NM(41), SITE(16349), t24945, uint32_t(1)); }); }); Value Y_14218 = ({ const Value t24946 = n3_14216; ({ const Value t24947[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t24946, NM(41), SITE(16350), t24947, uint32_t(1)); }); }); Value b_14219 = listed({({ const Value t24948 = global(NM(39), SITE(16351)); ({ Arr* t24949 = array(1); spread(t24949, X_14217); const Value t24949r = invoke(t24948, NM(251), SITE(16352), t24949->a, uint32_t(t24949->n)); keep(t24949); t24949r; }); }), ({ const Value t24950 = global(NM(39), SITE(16353)); ({ Arr* t24951 = array(1); spread(t24951, Y_14218); const Value t24951r = invoke(t24950, NM(251), SITE(16354), t24951->a, uint32_t(t24951->n)); keep(t24951); t24951r; }); }), ({ const Value t24952 = global(NM(39), SITE(16355)); ({ Arr* t24953 = array(1); spread(t24953, X_14217); const Value t24953r = invoke(t24952, NM(252), SITE(16356), t24953->a, uint32_t(t24953->n)); keep(t24953); t24953r; }); }), ({ const Value t24954 = global(NM(39), SITE(16357)); ({ Arr* t24955 = array(1); spread(t24955, Y_14218); const Value t24955r = invoke(t24954, NM(252), SITE(16358), t24955->a, uint32_t(t24955->n)); keep(t24955); t24955r; }); })}); Value p_14220 = f1539(get(q2_14214, NM(202), SITE(16359)), ax2_14198); Value o_14221 = ({ const Value t24956[] = {p_14220}; construct(global(NM(342), SITE(16360)), t24956, uint32_t(1)); });
(void)({ const Value t24957 = o_14221; ({ const Value t24958[] = {Value((num(element(b_14219, 0.0)) - 60.0)), Value((num(element(b_14219, 1.0)) - 60.0)), Value((({ Value t24959 = element(b_14219, 2.0); (num(t24959) - num(element(b_14219, 0.0))); }) + 120.0)), Value((({ Value t24960 = element(b_14219, 3.0); (num(t24960) - num(element(b_14219, 1.0))); }) + 120.0))}; invoke(t24957, NM(227), SITE(16361), t24958, uint32_t(4)); }); });
return ({ Obj* t24961 = object(4); copyInto(t24961, q2_14214); t24961->put(NM(571), p_14220); t24961->put(NM(80), o_14221); t24961->put(NM(169), b_14219); Value{t24961}; });
}
// function 41552
Value w1583(const Call& c) { (void)c;   const Value g_14425 = c.fn->held_()[0]; const Value l_14426 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14427 = c[0]; Value n3_14428 = c[1]; 
return ({ const Value t25588 = g_14425; ({ const Value t25589[] = {Value((num(n3_14428) / (num(lengthOf(l_14426, SITE(16920))) - 1.0))), ({ const Value t25590[] = {h4_14427}; call(tone3_14273, undefined, t25590, uint32_t(1)); })}; invoke(t25588, NM(226), SITE(16921), t25589, uint32_t(2)); }); });
}
// band5 42583
Value f1621(Value Yb_14704, Value thick_14705, Value paint4_14706, Value c2_14664, Value pts3_14673, Value m3_14675) { 
(void)({ const Value t26834 = c2_14664; invoke(t26834, NM(132), SITE(17757), nullptr, uint32_t(0)); });
(void)({ const Value t26835 = pts3_14673; ({ const Value t26836[] = {Value(function(w1622, "", 2, {c2_14664, Yb_14704}, 2))}; invoke(t26835, NM(12), SITE(17758), t26836, uint32_t(1)); }); });
{ Value i_14709 = lengthOf(pts3_14673, SITE(17759));
for (; truthy(({ const double t26838 = num(i_14709); i_14709 = Value((t26838 - 1.0)); t26838; })); ) {
(void)({ const Value t26839 = c2_14664; ({ const Value t26840[] = {element(element(pts3_14673, i_14709), 0.0), ({ Value t26843 = ({ const Value t26841[] = {element(pts3_14673, i_14709)}; call(Yb_14704, undefined, t26841, uint32_t(1)); }); add(t26843, Value((num(({ const Value t26842[] = {element(element(pts3_14673, i_14709), 3.0)}; call(thick_14705, undefined, t26842, uint32_t(1)); })) * num(m3_14675)))); })}; invoke(t26839, NM(138), SITE(17760), t26840, uint32_t(2)); }); });
} }
(void)({ const Value t26844 = c2_14664; invoke(t26844, NM(137), SITE(17761), nullptr, uint32_t(0)); });
(void)({ const Value t26845 = paint4_14706; set(c2_14664, NM(49), t26845, SITE(17762)); t26845; });
(void)({ const Value t26846 = c2_14664; invoke(t26846, NM(134), SITE(17763), nullptr, uint32_t(0)); });
return undefined;
}
// grow3 42834
Value f1651(double i_14938, Value sd_14919, double n3_14891, Value G14_14918, Value world_14901, Value RG_14909, Value z_14892, Value z2_14893, Value land_14902, Value seaNow_14916, Value rill_14917) { Globals& G = *now_; 
double X_14939 = (num(add(Value(i_14938), ({ const Value t27047[] = {sd_14919, Value((1200.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27047, uint32_t(3)); }))) * num(G14_14918)); const Value t27050 = listOf(({ const Value t27048 = world_14901; ({ const Value t27049[] = {Value(X_14939)}; invoke(t27048, NM(373), SITE(17859), t27049, uint32_t(1)); }); })); Value ka_14940 = element(t27050, 0.0); Value kb_14941 = element(t27050, 1.0); Value t_14942 = element(t27050, 2.0); Value R3_14943 = element(RG_14909, (less(({ const Value t27051[] = {sd_14919, Value((1220.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27051, uint32_t(3)); }), t_14942, 0) ? kb_14941 : ka_14940));
if (truthy(({ const Value t27052 = get(R3_14943, NM(66), SITE(17860)); truthy(t27052) ? t27052 : get(R3_14943, NM(1108), SITE(17861)); }))) {
return null;
}
double u_14944 = (0.06 + (0.88 * num(({ const Value t27053[] = {sd_14919, Value((1240.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27053, uint32_t(3)); })))); Value zz_14945 = ({ const Value t27054[] = {z_14892, z2_14893, Value(u_14944)}; call(G.mix_26, undefined, t27054, uint32_t(3)); });
if (truthy(({ const Value t27059 = ({ const Value t27055 = get(land_14902, NM(302), SITE(17862)); ({ const Value t27056[] = {Value(X_14939), zz_14945}; invoke(t27055, NM(463), SITE(17863), t27056, uint32_t(2)); }); }); truthy(t27059) ? t27059 : Value(less(({ const Value t27057 = land_14902; ({ const Value t27058[] = {Value(X_14939), zz_14945}; invoke(t27057, NM(270), SITE(17864), t27058, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_14947 = ({ const Value t27060 = land_14902; ({ const Value t27061[] = {Value(X_14939), z_14892}; invoke(t27060, NM(6), SITE(17865), t27061, uint32_t(2)); }); }); Value h22_14948 = f1652(X_14939, z2_14893, world_14901, land_14902);
if (truthy(({ const Value t27064 = ({ const Value t27062 = seaNow_14916; !truthy(t27062) ? t27062 : Value((Jmin(num(h1_14947), num(h22_14948)) < 2.0)); }); truthy(t27064) ? t27064 : ({ const Value t27063 = rill_14917; !truthy(t27063) ? t27063 : Value(less(Value(Jmin(num(h1_14947), num(h22_14948))), add(rill_14917, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_14949 = ({ const Value t27065[] = {R3_14943}; call(G.bears_1136, undefined, t27065, uint32_t(1)); }); Value r_14950 = ({ const Value t27066[] = {sd_14919, Value((1260.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27066, uint32_t(3)); }); Value k_14951 = (less(r_14950, element(q2_14949, 0.0), 0) ? TX(1568) : (less(r_14950, ({ Value t27072 = element(q2_14949, 0.0); add(t27072, element(q2_14949, 1.0)); }), 0) ? TX(78) : (less(r_14950, ({ Value t27071 = ({ Value t27070 = element(q2_14949, 0.0); add(t27070, element(q2_14949, 1.0)); }); add(t27071, element(q2_14949, 2.0)); }), 0) ? TX(1569) : (less(r_14950, ({ Value t27069 = ({ Value t27068 = ({ Value t27067 = element(q2_14949, 0.0); add(t27067, element(q2_14949, 1.0)); }); add(t27068, element(q2_14949, 2.0)); }); add(t27069, element(q2_14949, 3.0)); }), 0) ? TX(1570) : null)))); double W6_14952 = (5.0 + (15.0 * Jpow(num(({ const Value t27073[] = {sd_14919, Value((1280.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27073, uint32_t(3)); })), 2.0))); Value e_14953 = ({ const Value t27074 = land_14902; ({ const Value t27075[] = {Value((X_14939 + W6_14952)), z_14892}; invoke(t27074, NM(6), SITE(17866), t27075, uint32_t(2)); }); }); Value e2_14954 = f1652((X_14939 + W6_14952), z2_14893, world_14901, land_14902);
return made(SHAPE(300), {Value(X_14939), Value(u_14944), zz_14945, listed({h1_14947, h22_14948}), listed({e_14953, e2_14954}), k_14951, Value(W6_14952), Value((less(({ const Value t27076[] = {sd_14919, Value(1300.0), Value(((X_14939 / 60.0) + (n3_14891 * 5.0)))}; call(G.noise_30, undefined, t27076, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t27077[] = {sd_14919, Value((1310.0 + n3_14891)), Value(i_14938)}; call(G.hash_29, undefined, t27077, uint32_t(3)); }), Value(i_14938)});
}
// light4 43836
Value f1701(Value q2_15291, Value mixc12_15255, Value L2_15256) { 
return ({ const Value t27651[] = {get(L2_15256, NM(195), SITE(18305)), ({ const Value t27652 = L2_15256; ({ const Value t27653[] = {q2_15291}; invoke(t27652, NM(229), SITE(18306), t27653, uint32_t(1)); }); }), Value(0.75)}; call(mixc12_15255, undefined, t27651, uint32_t(3)); });
}
// function 44204
Value w1765(const Call& c) { Globals& G = *now_; (void)c;     Value p_15574 = c[0]; 
return ({ const Value t28045[] = {p_15574, Value(72.0)}; call(G.cells_1191, undefined, t28045, uint32_t(2)); });
}
// is 45223
Value f1786(Value k_16150, Value R3_16116) { 
return (truthy(get(R3_16116, NM(1191), SITE(18926))) ? ({ const Value t29105 = R3_16116; ({ const Value t29106[] = {k_16150}; invoke(t29105, NM(1191), SITE(18925), t29106, uint32_t(1)); }); }) : Value((truthy(element(R3_16116, k_16150)) ? 1.0 : 0.0)));
}
// flash 45873
Value f1804(Value K_16362, Value H5_16363, Value q2_16364, double i_16365, double x_16366, double y_16367, double W6_16368, double T4_16369, double al_16370) { Globals& G = *now_; 
const Value t29368 = K_16362; needObject(t29368); Value c2_16371 = get(t29368, NM(99), SITE(19183)); Value L2_16372 = get(t29368, NM(190), SITE(19184)); Value time_16373 = get(t29368, NM(94), SITE(19185)); Value dark4_16374 = ({ const Value t29369[] = {get(L2_16372, NM(179), SITE(19186)), Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t29369, uint32_t(3)); });
if (less(dark4_16374, Value(0.05), 0)) {
return undefined;
}
double P14_16375 = 5.5; double n3_16376 = std::floor(num(({ double t29371 = (num(time_16373) / P14_16375); add(Value(t29371), ({ const Value t29370[] = {get(H5_16363, NM(72), SITE(19187)), Value(3301.0), Value(i_16365)}; call(G.hash_29, undefined, t29370, uint32_t(3)); })); }))); double u_16377 = ({ double t29375 = ((num(({ double t29373 = (num(time_16373) / P14_16375); add(Value(t29373), ({ const Value t29372[] = {get(H5_16363, NM(72), SITE(19188)), Value(3301.0), Value(i_16365)}; call(G.hash_29, undefined, t29372, uint32_t(3)); })); })) - n3_16376) * P14_16375); (t29375 - (4.0 * num(({ const Value t29374[] = {get(H5_16363, NM(72), SITE(19189)), Value(3302.0), Value(i_16365), Value(n3_16376)}; call(G.hash_29, undefined, t29374, uint32_t(4)); })))); });
if (((less(({ const Value t29376[] = {get(H5_16363, NM(72), SITE(19190)), Value(3303.0), Value(i_16365), Value(n3_16376)}; call(G.hash_29, undefined, t29376, uint32_t(4)); }), Value(0.62), 1) || (u_16377 < 0.0)) || (u_16377 > 0.7))) {
return undefined;
}
double k_16378 = ({ double t29383 = ({ double t29381 = (num(({ const Value t29377[] = {Value(u_16377), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t29377, uint32_t(3)); })) * std::exp(((-u_16377) * 6.0))); (t29381 * (1.0 - ({ double t29380 = (0.6 * num(({ const Value t29378[] = {Value(u_16377), Value(0.08), Value(0.12)}; call(G.ease_28, undefined, t29378, uint32_t(3)); }))); (t29380 * (1.0 - num(({ const Value t29379[] = {Value(u_16377), Value(0.14), Value(0.19)}; call(G.ease_28, undefined, t29379, uint32_t(3)); })))); }))); }); (t29383 + ((0.55 * num(({ const Value t29382[] = {Value(u_16377), Value(0.3), Value(0.35)}; call(G.ease_28, undefined, t29382, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16377) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16364, NM(1211), SITE(19191))) || ({ Value t29384 = get(get(q2_16364, NM(1211), SITE(19192)), NM(266), SITE(19193)); !equal(t29384, get(q2_16364, NM(100), SITE(19194))); }))) {
{
double n4_16379 = 144.0; double m3_16380 = 96.0; Value e_16381 = ({ Value t29391 = ({ Value t29386; t29386 = ({ const Value t29387 = get(q2_16364, NM(1211), SITE(19195)); if (t29387.none()) goto L29385; get(t29387, NM(642), SITE(19196)); }); L29385: t29386; }); f1780(Value(n4_16379), Value(m3_16380), t29391, ({ Value t29389; t29389 = ({ const Value t29390 = get(q2_16364, NM(1211), SITE(19197)); if (t29390.none()) goto L29388; get(t29390, NM(192), SITE(19198)); }); L29388: t29389; })); }); Value g_16382 = get(e_16381, NM(192), SITE(19199));
(void)({ const Value t29392 = made(SHAPE(317), {get(e_16381, NM(642), SITE(19200)), g_16382, get(q2_16364, NM(100), SITE(19201))}); set(q2_16364, NM(1211), t29392, SITE(19202)); t29392; });
Value d_16383 = ({ Value t29394; t29394 = ({ const Value t29395 = g_16382; const Value t29396 = get(t29395, NM(593), SITE(19203)); if (t29396.none()) goto L29393; ({ const Value t29397[] = {Value(n4_16379), Value(m3_16380)}; call(t29396, t29395, t29397, uint32_t(2)); }); }); L29393: t29394; });
if (!truthy(({ Value t29399; t29399 = ({ const Value t29400 = d_16383; if (t29400.none()) goto L29398; get(t29400, NM(594), SITE(19204)); }); L29398: t29399; }))) {
return undefined;
}
Value at11_16384 = ({ const Value t29401[] = {get(q2_16364, NM(72), SITE(19205)), Value(3304.0)}; call(G.hash_29, undefined, t29401, uint32_t(2)); }); double X_16385 = (0.5 + (0.16 * num(at11_16384))); double Y_16386 = (0.42 + (0.2 * num(({ const Value t29402[] = {get(q2_16364, NM(72), SITE(19206)), Value(3305.0)}; call(G.hash_29, undefined, t29402, uint32_t(2)); }))));
{ double j_16387 = 0.0;
for (; (j_16387 < m3_16380); (j_16387 = (j_16387 + 1.0))) {
{ double l_16388 = 0.0;
for (; (l_16388 < n4_16379); (l_16388 = (l_16388 + 1.0))) {
{
double o_16389 = (({ double t29408 = ({ double t29406 = double(i32((({ double t29405 = j_16387; (t29405 * num(get(q2_16364, NM(1160), SITE(19207)))); }) / m3_16380)) | i32(0.0)); (t29406 * num(get(q2_16364, NM(581), SITE(19208)))); }); (t29408 + double(i32((({ double t29407 = l_16388; (t29407 * num(get(q2_16364, NM(581), SITE(19209)))); }) / n4_16379)) | i32(0.0))); }) * 4.0); double u2_16390 = ((l_16388 / n4_16379) - X_16385); double v_16391 = (((j_16387 / m3_16380) - Y_16386) * 0.8); double d2_16392 = (((u2_16390 * u2_16390) * 1.5) + (v_16391 * v_16391)); double w_16393 = (((0.72 * std::exp(((-d2_16392) * 60.0))) + (0.3 * std::exp(((-d2_16392) * 16.0)))) - 0.012); double p_16394 = (({ double t29409 = (j_16387 * n4_16379); (t29409 + l_16388); }) * 4.0); Value b_16395 = ({ const Value t29410[] = {Value((w_16393 * ({ double t29412 = ({ double t29411 = (0.62 + ((0.55 * (num(element(get(q2_16364, NM(100), SITE(19210)), (o_16389 + 2.0))) - 128.0)) / 128.0)); (t29411 + ((0.35 * std::fabs((num(element(get(q2_16364, NM(100), SITE(19211)), (o_16389 + 1.0))) - 128.0))) / 128.0)); }); (t29412 + (0.25 * (1.0 - (num(element(get(q2_16364, NM(100), SITE(19212)), (o_16389 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t29410, uint32_t(3)); });
(void)({ Value t29414 = get(d_16383, NM(594), SITE(19213)); ({ const double t29413 = (196.0 + (55.0 * num(b_16395))); put(t29414, Value(p_16394), Value(t29413)); t29413; }); });
(void)({ Value t29416 = get(d_16383, NM(594), SITE(19214)); ({ const double t29415 = (186.0 + (60.0 * num(b_16395))); put(t29416, Value((p_16394 + 1.0)), Value(t29415)); t29415; }); });
(void)({ Value t29418 = get(d_16383, NM(594), SITE(19215)); ({ const double t29417 = (236.0 + (18.0 * num(b_16395))); put(t29418, Value((p_16394 + 2.0)), Value(t29417)); t29417; }); });
(void)({ Value t29420 = get(d_16383, NM(594), SITE(19217)); ({ const double t29419 = (num(element(get(q2_16364, NM(100), SITE(19216)), o_16389)) * num(b_16395)); put(t29420, Value((p_16394 + 3.0)), Value(t29419)); t29419; }); });
}
} }
} }
(void)({ const Value t29421 = g_16382; ({ const Value t29422[] = {d_16383, Value(0.0), Value(0.0)}; invoke(t29421, NM(595), SITE(19218), t29422, uint32_t(3)); }); });
}
}
(void)({ const Value t29424 = ({ const Value t29423[] = {Value((((0.8 * k_16378) * num(dark4_16374)) * al_16370))}; call(G.clamp_25, undefined, t29423, uint32_t(1)); }); set(c2_16371, NM(151), t29424, SITE(19219)); t29424; });
(void)({ const Value t29425 = c2_16371; ({ const Value t29426[] = {get(get(q2_16364, NM(1211), SITE(19220)), NM(642), SITE(19221)), Value(x_16366), Value(y_16367), Value(W6_16368), Value(T4_16369)}; invoke(t29425, NM(152), SITE(19222), t29426, uint32_t(5)); }); });
(void)({ const double t29427 = 1.0; set(c2_16371, NM(151), Value(t29427), SITE(19223)); t29427; });
return undefined;
}
// top2 45938
double f1809(Value X_16476, double G14_16459, double zz_16457, Value H5_16438, Value z_16441, Value eye3_16460, Value land_16454) { Globals& G = *now_; 
double u_16477 = (num(X_16476) / G14_16459); double i_16478 = std::floor(u_16477); double t_16479 = (u_16477 - i_16478); double k2_16480 = ((t_16479 * t_16479) * (3.0 - (2.0 * t_16479)));
return ({ Value t29532 = ({ Value t29529 = add(add(({ const Value t29527[] = {f1808(i_16478, z_16441, H5_16438, land_16454, G14_16459, zz_16457), f1808((i_16478 + 1.0), z_16441, H5_16438, land_16454, G14_16459, zz_16457), Value(k2_16480)}; call(G.mix_26, undefined, t29527, uint32_t(3)); }), Value(34.0)), Value((zz_16457 * 0.008))); add(t29529, Value(((6.0 + (zz_16457 * 0.0012)) * num(({ const Value t29528[] = {get(H5_16438, NM(72), SITE(19307)), Value(3450.0), Value((num(X_16476) / 900.0)), z_16441}; call(G.noise_30, undefined, t29528, uint32_t(4)); }))))); }); Jmin(num(t29532), ({ double t29531 = ((num(eye3_16460) - 5.0) - (zz_16457 * 0.0035)); (t29531 + (400.0 * num(({ const Value t29530[] = {Value(zz_16457), Value(1100.0), Value(2600.0)}; call(G.ease_28, undefined, t29530, uint32_t(3)); })))); })); });
}
// across2 50703
Value f1892(Value z_17532, Value q2_17533, Value flat9_17534, Value al_17535, Box* ground4_17179, Box* c2_17093, Value box10_17094, Box* right_17124, Box* L2_17146, Box* w_17098, Box* sunX_17131, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(q2_17533)) q2_17533 = ground4_17179->v; if (missing(flat9_17534)) flat9_17534 = Value(false); if (missing(al_17535)) al_17535 = Value(1.0); 
Value g_17536 = ({ const Value t32407 = c2_17093->v; ({ const Value t32408[] = {get(box10_17094, NM(0), SITE(21058)), Value(0.0), right_17124->v, Value(0.0)}; invoke(t32407, NM(225), SITE(21059), t32408, uint32_t(4)); }); }); double a2_17537 = f2113(z_17532, airy2_17184, L2_17146, st4_17096, here3_17117);
double lit__17538 = (less(get(L2_17146->v, NM(581), SITE(21061)), Value(0.01), 1) ? ({ double t32410 = (0.14 + (0.11 * num(({ const Value t32409[] = {z_17532, Value(60.0), Value(600.0)}; call(G.ease_28, undefined, t32409, uint32_t(3)); })))); (t32410 * num(get(L2_17146->v, NM(581), SITE(21060)))); }) : 0.0);
{ double i_17539 = 0.0;
for (; (i_17539 <= 4.0); (i_17539 = (i_17539 + 1.0))) {
{
double d_17540 = ({ double t32413 = (num(({ Value t32412 = get(box10_17094, NM(0), SITE(21062)); add(t32412, Value(((num(w_17098->v) * i_17539) / 4.0))); })) - num(sunX_17131->v)); (t32413 / (num(w_17098->v) * 0.42)); });
(void)({ const Value t32414 = g_17536; ({ const Value t32415[] = {Value((i_17539 / 4.0)), ({ const Value t32416[] = {({ const Value t32417[] = {({ const Value t32418[] = {q2_17533, (truthy(flat9_17534) ? get(L2_17146->v, NM(305), SITE(21063)) : ({ const Value t32419 = L2_17146->v; ({ const Value t32420[] = {Value((i_17539 / 4.0))}; invoke(t32419, NM(1287), SITE(21064), t32420, uint32_t(1)); }); })), Value(a2_17537)}; call(G.mixc_1313, undefined, t32418, uint32_t(3)); }), ({ const Value t32421 = L2_17146->v; ({ const Value t32422[] = {Value((i_17539 / 4.0))}; invoke(t32421, NM(317), SITE(21065), t32422, uint32_t(1)); }); }), Value((lit__17538 + ((0.16 * num(get(L2_17146->v, NM(1288), SITE(21066)))) * std::exp(((-d_17540) * d_17540)))))}; call(G.mixc_1313, undefined, t32417, uint32_t(3)); }), al_17535}; call(G.css_1312, undefined, t32416, uint32_t(2)); })}; invoke(t32414, NM(226), SITE(21067), t32415, uint32_t(2)); }); });
}
} }
return g_17536;
}
Value w1892(const Call& c) { (void)c; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_17094 = c.fn->held_()[2]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_17098 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_17096 = c.fn->held_()[8]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1892(c[0], c[1], c[2], c[3], ground4_17179, c2_17093, box10_17094, right_17124, L2_17146, w_17098, sunX_17131, airy2_17184, st4_17096, here3_17117)); }
// function 50960
Value w1919(const Call& c) { (void)c;     Value R3_17745 = c[0]; 
return get(R3_17745, NM(1386), SITE(21334));
}
// turn4 49873
Value f2093(Value key7_19067, Value rate_19068, Box* gone__17109) { 
return ({ const Value t36679 = gone__17109->v; ({ const Value t36680[] = {key7_19067, rate_19068}; invoke(t36679, NM(335), SITE(23511), t36680, uint32_t(2)); }); });
}
Value w2093(const Call& c) { (void)c; Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2093(c[0], c[1], gone__17109)); }
// get 49913
Value w2122(const Call& c) { (void)c;   Box* moves_19111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_19111->v = Value(true));
return time_17108->v;
}
// function 50525
Value w2166(const Call& c) { (void)c;   const Value wetter_19313 = c.fn->held_()[0]; const Value R3_19280 = c.fn->held_()[1]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double i0_19277 = num(c.fn->held_()[5]); const Value R22_19310 = c.fn->held_()[6]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double dx_19276 = num(c.fn->held_()[8]); const Value z_19275 = c.fn->held_()[9]; Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value z2_19309 = c.fn->held_()[11]; const double X2_19311 = num(c.fn->held_()[12]); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value k2_19315 = c[0]; 
return Value(!truthy(f2165(k2_19315, R3_19280, land_17111, n3_19274, f3_17114, i0_19277, R22_19310, PX_17125, dx_19276, z_19275, SP_17188, z2_19309, X2_19311, carX_17120, s2_17116, dz_17106)));
}
// at11 57017
Value f2273(Value x_20001, Value Y_19979, Value x02_19976, Value SP_19978, Value N8_19975) { Globals& G = *now_; 
return element(Y_19979, ({ const Value t38282[] = {Value(Jround(((num(x_20001) - num(x02_19976)) / num(SP_19978)))), Value(0.0), Value((num(N8_19975) - 1.0))}; call(G.clamp_25, undefined, t38282, uint32_t(3)); }));
}
// h4 58713
Value f2337(double q2_20505, Value K_20488, Value o_20492) { Globals& G = *now_; 
return ({ const Value t39225[] = {get(get(K_20488, NM(90), SITE(25180)), NM(72), SITE(25181)), Value((763.0 + q2_20505)), get(o_20492, NM(78), SITE(25182)), get(o_20492, NM(86), SITE(25183))}; call(G.hash_29, undefined, t39225, uint32_t(4)); });
}
// function 63542
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_20944 = c.fn->held_()[0]; const double w_20939 = num(c.fn->held_()[1]); const double a2_20938 = num(c.fn->held_()[2]);  Value K2_20947 = c[0]; Value P15_20948 = c[1]; 
const Value t40213 = K2_20947; needObject(t40213); Value c2_20949 = get(t40213, NM(99), SITE(25763)); Value L3_20950 = get(t40213, NM(190), SITE(25764)); double w9_20951 = (0.9 * num(get(P15_20948, NM(191), SITE(25765)))); double h9_20952 = (1.7 * num(get(P15_20948, NM(191), SITE(25766))));
{ double j_20953 = 0.0;
for (; (j_20953 < 7.0); (j_20953 = (j_20953 + 1.0))) {
{
(void)({ const Value t40215 = c2_20949; invoke(t40215, NM(132), SITE(25767), nullptr, uint32_t(0)); });
{ double e_20954 = Jmod((({ double t40217 = j_20953; (t40217 - Jmod(num(s2_20944), 7.0)); }) + 7.0), 7.0);
for (; (e_20954 < (w_20939 / 1.7)); (void)(e_20954 = (e_20954 + 7.0))) {
(void)({ const Value t40218 = c2_20949; ({ const Value t40219[] = {({ const Value t40220 = P15_20948; ({ const Value t40221[] = {Value(((a2_20938 + 0.5) + (e_20954 * 1.7)))}; invoke(t40220, NM(76), SITE(25768), t40221, uint32_t(1)); }); }), ({ const Value t40222 = P15_20948; ({ const Value t40223[] = {Value(2.0)}; invoke(t40222, NM(198), SITE(25769), t40223, uint32_t(1)); }); }), Value(w9_20951), Value(h9_20952)}; invoke(t40218, NM(227), SITE(25770), t40219, uint32_t(4)); }); });
} }
(void)({ const Value t40231 = ({ const Value t40224 = K2_20947; ({ const Value t40225[] = {({ const Value t40226 = K2_20947; ({ const Value t40227[] = {({ const Value t40228 = L3_20950; ({ const Value t40229[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t40228, NM(229), SITE(25771), t40229, uint32_t(1)); }); }), ({ const Value t40230[] = {K2_20947, Value(j_20953), Value(9.0)}; call(G.hue_1652, undefined, t40230, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L3_20950, NM(179), SITE(25772))))))}; invoke(t40226, NM(189), SITE(25773), t40227, uint32_t(3)); }); })}; invoke(t40224, NM(188), SITE(25774), t40225, uint32_t(1)); }); }); set(c2_20949, NM(49), t40231, SITE(25775)); t40231; });
(void)({ const Value t40232 = c2_20949; invoke(t40232, NM(134), SITE(25776), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// skyrow 63704
Value f2423(Value K_21038, Value zr_21039) { Globals& G = *now_; 
if (!truthy(({ const Value t40488 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t40489[] = {zr_21039}; invoke(t40488, NM(241), SITE(25925), t40489, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_21040 = ({ const Value t40491 = get(({ Value t40490 = get(K_21038, NM(344), SITE(25926)); element(t40490, get(K_21038, NM(345), SITE(25927))); }), NM(1500), SITE(25928)); truthy(t40491) ? t40491 : Value(0.0); }); Value B8_21041 = ({ const Value t40493 = get(({ Value t40492 = get(K_21038, NM(344), SITE(25929)); element(t40492, get(K_21038, NM(347), SITE(25930))); }), NM(1500), SITE(25931)); truthy(t40493) ? t40493 : Value(0.0); });
if ((!truthy(A3_21040) && !truthy(B8_21041))) {
return undefined;
}
Value sd_21042 = get(get(K_21038, NM(90), SITE(25932)), NM(72), SITE(25933)); Value L2_21043 = get(K_21038, NM(190), SITE(25934)); Value set7_21044 = element(made(SHAPE(411), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_21039); const Value t40494 = listOf(set7_21044); Value z_21045 = element(t40494, 0.0); Value G14_21046 = element(t40494, 1.0); Value lo_21047 = element(t40494, 2.0); Value hi_21048 = element(t40494, 3.0); double m3_21050 = ({ Value t40495 = get(K_21038, NM(154), SITE(25935)); (num(t40495) / num(add(z_21045, get(K_21038, NM(249), SITE(25936))))); }); Value xl_21051 = ({ const Value t40496 = K_21038; ({ const Value t40497[] = {get(K_21038, NM(81), SITE(25937)), z_21045}; invoke(t40496, NM(260), SITE(25938), t40497, uint32_t(2)); }); }); double a2_21052 = (std::floor((({ Value t40498 = get(K_21038, NM(81), SITE(25939)); (num(t40498) - ((num(xl_21051) - num(get(get(K_21038, NM(204), SITE(25940)), NM(0), SITE(25941)))) / m3_21050)); }) / num(G14_21046))) - 1.0); double b_21053 = (std::ceil((num(({ Value t40499 = get(K_21038, NM(81), SITE(25942)); add(t40499, Value(((num(get(K_21038, NM(264), SITE(25943))) - num(xl_21051)) / m3_21050))); })) / num(G14_21046))) + 1.0);
double mid6_21054 = 0.0;
{ Box* g_21061 = box(Value(a2_21052));
for (bool t40500 = false;; t40500 = true) { if (t40500) { g_21061 = box(g_21061->v); (g_21061->v = Value((num(g_21061->v) + 1.0)));
 } if (!less(g_21061->v, Value(b_21053), 2)) break;
{
Value r_21062 = Value(function(w2425, "r", 1, {sd_21042, zr_21039, Value(reinterpret_cast<uint64_t>(g_21061), 0)}, 2)); double X_21063 = (num(({ Value t40501 = g_21061->v; add(t40501, Value((0.3 * num(f2425(Value(1.0), sd_21042, zr_21039, g_21061))))); })) * num(G14_21046)); double W6_21064 = (num(G14_21046) * (0.42 + (0.4 * num(f2425(Value(2.0), sd_21042, zr_21039, g_21061))))); Value crowd4_21065 = (less(zr_21039, Value(1000.0), 0) ? Value(0.5) : ({ const Value t40502[] = {({ const Value t40503[] = {sd_21042, Value(1921.0), Value((X_21063 / (num(z_21045) * 1.6)))}; call(G.noise_30, undefined, t40503, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_28, undefined, t40502, uint32_t(3)); }));
if (((f2424(X_21063, K_21038, zr_21039) < 0.6) || ({ Value t40504 = f2425(Value(0.0), sd_21042, zr_21039, g_21061); less(t40504, Value((0.35 + (0.6 * num(crowd4_21065)))), 1); }))) {
continue;
}
double H5_21066 = ({ Value t40506 = ({ const Value t40505[] = {lo_21047, hi_21048, Value(Jpow(num(f2425(Value(3.0), sd_21042, zr_21039, g_21061)), 1.5))}; call(G.mix_26, undefined, t40505, uint32_t(3)); }); (num(t40506) * (0.55 + (0.45 * num(crowd4_21065)))); }); Value x_21067 = ({ const Value t40507 = K_21038; ({ const Value t40508[] = {Value(X_21063), z_21045}; invoke(t40507, NM(260), SITE(25944), t40508, uint32_t(2)); }); }); Value y_21068 = add(({ const Value t40509 = K_21038; ({ const Value t40510[] = {({ const Value t40511 = get(K_21038, NM(62), SITE(25945)); ({ const Value t40512[] = {Value((X_21063 + (W6_21064 / 2.0))), z_21045}; invoke(t40511, NM(6), SITE(25946), t40512, uint32_t(2)); }); }), z_21045}; invoke(t40509, NM(261), SITE(25947), t40510, uint32_t(2)); }); }), Value(2.0));
(mid6_21054 = (mid6_21054 + 1.0));
if ((less(x_21067, add(get(K_21038, NM(264), SITE(25948)), Value(20.0)), 1) || ({ Value t40513 = add(x_21067, Value((W6_21064 * m3_21050))); less(t40513, Value((num(get(get(K_21038, NM(204), SITE(25949)), NM(0), SITE(25950))) - 20.0)), 0); }))) {
continue;
}
Value mk_21069 = Value(function(w2426, "mk", 1, {x_21067, y_21068, Value(m3_21050), z_21045, L2_21043, zr_21039, r_21062}, 2));
if (less(zr_21039, Value(480.0), 2)) {
{
(void)({ const Value t40514 = K_21038; ({ const Value t40515[] = {glue({TX(1823), zr_21039, TX(102), g_21061->v}), x_21067, y_21068, Value(m3_21050), listed({Value((-2.0)), Value((H5_21066 + 6.0)), Value((W6_21064 + 3.0)), Value(31.0)}), Value(function(w2427, "", 2, {Value(W6_21064), Value(H5_21066), r_21062, Value(reinterpret_cast<uint64_t>(g_21061), 0), zr_21039, sd_21042}, 2)), mk_21069}; invoke(t40514, NM(606), SITE(25951), t40515, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t40516 = K_21038; ({ const Value t40517[] = {glue({TX(1823), zr_21039, TX(102), g_21061->v}), x_21067, y_21068, Value(m3_21050), listed({Value(((-3.0) / m3_21050)), Value((H5_21066 + (3.0 / m3_21050))), Value((W6_21064 + (3.0 / m3_21050))), Value(10.0)}), Value(function(w2428, "", 2, {r_21062, Value(H5_21066), Value(W6_21064), L2_21043, Value(reinterpret_cast<uint64_t>(g_21061), 0), Value(m3_21050), sd_21042, zr_21039}, 2)), mk_21069}; invoke(t40516, NM(606), SITE(25952), t40517, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t40519 = ({ const double t40518 = mid6_21054; !truthy(t40518) ? Value(t40518) : Value(less(get(L2_21043, NM(179), SITE(25953)), Value(0.05), 1)); }); !truthy(t40519) ? t40519 : Value(less(zr_21039, Value(900.0), 3)); }))) {
{
Value y_21088 = ({ const Value t40520 = K_21038; ({ const Value t40521[] = {({ const Value t40522 = get(K_21038, NM(62), SITE(25954)); ({ const Value t40523[] = {get(K_21038, NM(81), SITE(25955)), z_21045}; invoke(t40522, NM(6), SITE(25956), t40523, uint32_t(2)); }); }), z_21045}; invoke(t40520, NM(261), SITE(25957), t40521, uint32_t(2)); }); }); double al_21089 = ({ double t40525 = ({ Value t40524 = get(L2_21043, NM(179), SITE(25958)); (num(t40524) * Jmin(1.0, (mid6_21054 / 6.0))); }); (t40525 * (less(zr_21039, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_21090 = get(K_21038, NM(99), SITE(25959)); Value g_21091 = ({ const Value t40526 = c2_21090; ({ const Value t40527[] = {Value(0.0), Value((num(y_21088) - 90.0)), Value(0.0), add(y_21088, Value(6.0))}; invoke(t40526, NM(225), SITE(25960), t40527, uint32_t(4)); }); });
(void)({ const Value t40528 = g_21091; ({ const Value t40529[] = {Value(0.0), ({ const Value t40530 = K_21038; ({ const Value t40531[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t40530, NM(188), SITE(25961), t40531, uint32_t(2)); }); })}; invoke(t40528, NM(226), SITE(25962), t40529, uint32_t(2)); }); });
(void)({ const Value t40532 = g_21091; ({ const Value t40533[] = {Value(1.0), ({ const Value t40534 = K_21038; ({ const Value t40535[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_21089)}; invoke(t40534, NM(188), SITE(25963), t40535, uint32_t(2)); }); })}; invoke(t40532, NM(226), SITE(25964), t40533, uint32_t(2)); }); });
(void)({ const Value t40536 = g_21091; set(c2_21090, NM(49), t40536, SITE(25965)); t40536; });
(void)({ const Value t40537 = c2_21090; ({ const Value t40538[] = {get(get(K_21038, NM(204), SITE(25966)), NM(0), SITE(25967)), Value((num(y_21088) - 90.0)), Value(({ Value t40539 = get(K_21038, NM(264), SITE(25968)); (num(t40539) - num(get(get(K_21038, NM(204), SITE(25969)), NM(0), SITE(25970)))); })), Value(96.0)}; invoke(t40537, NM(235), SITE(25971), t40538, uint32_t(4)); }); });
}
}
return undefined;
}
// function 64700
Value w2463(const Call& c) { (void)c;   const Value cl_21304 = c.fn->held_()[0];  Value e_21311 = c[0]; 
return ({ const Value t41053[] = {({ const Value t41054 = cl_21304; ({ const Value t41055[] = {e_21311, add(e_21311, Value(2.0))}; invoke(t41054, NM(187), SITE(26289), t41055, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(26288)), undefined, t41053, uint32_t(2)); });
}
// function 67113
Value w2535(const Call& c) { (void)c;     Value v_21871 = c[0]; 
return Value((num(v_21871) * 0.8));
}
// function 67706
Value w2565(const Call& c) { (void)c;   const Value c2_22003 = c.fn->held_()[0];  Value p_22038 = c[0]; Value i_22039 = c[1]; 
return ({ const Value t42526 = c2_22003; const Value t42527 = element(t42526, (truthy(i_22039) ? TX(87) : TX(88))); ({ const Value t42528[] = {element(p_22038, 0.0), element(p_22038, 1.0)}; call(t42527, t42526, t42528, uint32_t(2)); }); });
}
// at11 69573
Value f2621(double e_22519, double id_22482, Value time_22481) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t43573[] = {Value(id_22482), Value(e_22519)}; call(G.hash_29, undefined, t43573, uint32_t(2)); })) - 0.5)))), Value(({ double t43575 = (num(add(Value(2.35), ({ const Value t43574[] = {Value(id_22482), Value(e_22519), Value(2.0)}; call(G.hash_29, undefined, t43574, uint32_t(3)); }))) - 0.3); (t43575 + (0.03 * std::sin(((num(time_22481) * 4.0) + e_22519)))); }))});
}
// oldhouse 70214
Value f2657(Value K_22869, Value P14_22870, Value r_22871, Value mat5_22872, double i_22873, double W6_22874, double X_22875) { Globals& G = *now_; 
const Value t44270 = K_22869; needObject(t44270); Value L2_22876 = get(t44270, NM(190), SITE(28276)); bool big3_22877 = less(get(P14_22870, NM(191), SITE(28277)), Value(5.0), 1); double w_22878 = (W6_22874 + 0.03); double t_22879 = Jmod((Jmod(num(get(get(K_22869, NM(92), SITE(28278)), NM(93), SITE(28279))), 24.0) + 24.0), 24.0); bool open10_22880 = ((t_22879 > 6.5) && less(Value(t_22879), add(Value(21.6), ({ const Value t44271[] = {Value(5.0)}; call(r_22871, undefined, t44271, uint32_t(1)); })), 0)); double kind3_22881 = (less(({ const Value t44274[] = {Value(1.0)}; call(r_22871, undefined, t44274, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t44273[] = {Value(1.0)}; call(r_22871, undefined, t44273, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t44272[] = {Value(1.0)}; call(r_22871, undefined, t44272, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_22882 = ({ const Value t44275[] = {({ Value t44277 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t44277, double(i32((num(({ const Value t44276[] = {Value(2.0)}; call(r_22871, undefined, t44276, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44275, uint32_t(1)); }); Value tile_22883 = ({ const Value t44278[] = {({ Value t44280 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t44280, double(i32((num(({ const Value t44279[] = {Value(3.0)}; call(r_22871, undefined, t44279, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44278, uint32_t(1)); });

if ((kind3_22881 == 0.0)) {
{
Value wall4_22893 = ({ const Value t44281[] = {({ Value t44283 = G.OCHRE_2003; element(t44283, double(i32((num(({ const Value t44282[] = {Value(4.0)}; call(r_22871, undefined, t44282, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44281, uint32_t(1)); });
(void)({ const Value t44284 = P14_22870; ({ const Value t44285[] = {Value(0.0), Value(0.0), Value(w_22878), Value(6.3), wall4_22893}; invoke(t44284, NM(204), SITE(28280), t44285, uint32_t(5)); }); });
(void)f2658(0.5, (w_22878 - 0.5), 2.6, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)({ const Value t44286 = P14_22870; ({ const Value t44287[] = {Value((-0.05)), Value(2.95), Value((w_22878 + 0.1)), Value(0.3), wood4_22882}; invoke(t44286, NM(204), SITE(28281), t44287, uint32_t(5)); }); });
(void)f2656(K_22869, P14_22870, 0.0, w_22878, 3.15, 0.55, 0.5, tile_22883, false);
(void)({ const Value t44288[] = {K_22869, P14_22870, Value((w_22878 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_22882, ({ const Value t44289[] = {Value(20.0)}; call(r_22871, undefined, t44289, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44288, uint32_t(9)); });
(void)({ const Value t44290[] = {K_22869, P14_22870, Value((w_22878 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_22882, ({ const Value t44291[] = {Value(21.0)}; call(r_22871, undefined, t44291, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44290, uint32_t(9)); });
if (less(({ const Value t44292[] = {Value(6.0)}; call(r_22871, undefined, t44292, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t44293 = P14_22870; ({ const Value t44294[] = {Value(0.2), Value(3.8), Value((w_22878 - 0.4)), Value(0.12), wood4_22882}; invoke(t44293, NM(204), SITE(28282), t44294, uint32_t(5)); }); });
(void)({ const Value t44295 = P14_22870; ({ const Value t44296[] = {({ Arr* t44297 = array(2); t44297->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_22878 - 0.2)), Value(4.55)})})); spread(t44297, ({ const Value t44298 = global(NM(126), SITE(28283)); ({ const Value t44299[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w2660, "", 2, {Value(w_22878)}, 2))}; invoke(t44298, NM(127), SITE(28284), t44299, uint32_t(2)); }); })); Value{t44297}; }), wood4_22882, Value(0.9)}; invoke(t44295, NM(205), SITE(28285), t44296, uint32_t(3)); }); });
}
}
(void)f2656(K_22869, P14_22870, 0.0, w_22878, 6.2, 1.9, 0.55, tile_22883, big3_22877);
if (less(({ const Value t44300[] = {Value(7.0)}; call(r_22871, undefined, t44300, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44301[] = {K_22869, P14_22870, Value((less(({ const Value t44302[] = {Value(8.0)}; call(r_22871, undefined, t44302, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_22878 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_22873) & i32(63.0))), mat5_22872}; call(G.bougain_2005, undefined, t44301, uint32_t(8)); });
}
{ double e_22896 = 0.0;
for (; (e_22896 < 3.0); (e_22896 = (e_22896 + 1.0))) {
if (less(({ const Value t44304[] = {Value(i_22873), Value(e_22896), Value(9.0)}; call(G.hash_29, undefined, t44304, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t44305[] = {K_22869, P14_22870, Value((w_22878 * (0.2 + (0.3 * e_22896)))), Value(2.55), ({ Value t44307 = G.NEON3_1911; element(t44307, ({ Value t44306 = G.SILK_2004; element(t44306, Jmod(double(i32((i_22873 + e_22896)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44305, uint32_t(5)); });
}
} }
if ((big3_22877 && less(({ const Value t44308[] = {Value(9.0)}; call(r_22871, undefined, t44308, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t44309 = P14_22870; ({ const Value t44310[] = {Value((w_22878 * 0.28)), Value(3.36), Value((w_22878 * 0.44)), Value(0.5), ({ const Value t44311[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_22872, undefined, t44311, uint32_t(1)); })}; invoke(t44309, NM(204), SITE(28286), t44310, uint32_t(5)); }); });
(void)({ const Value t44312 = P14_22870; ({ const Value t44313[] = {({ Value t44315 = listed({TX(1859), TX(1860), TX(1861), TX(1862), TX(630), TX(1863)}); element(t44315, double(i32((num(({ const Value t44314[] = {Value(10.0)}; call(r_22871, undefined, t44314, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_22878 / 2.0)), Value(3.46), Value(0.36), ({ const Value t44316 = K_22869; ({ const Value t44317[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t44316, NM(188), SITE(28287), t44317, uint32_t(2)); }); })}; invoke(t44312, NM(60), SITE(28288), t44313, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_22881 == 1.0)) {
{
Value wall4_22897 = ({ const Value t44318[] = {({ Value t44320 = G.WASH_1956; element(t44320, double(i32((num(({ const Value t44319[] = {Value(4.0)}; call(r_22871, undefined, t44319, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44318, uint32_t(1)); }); Value pale2_22898 = ({ const Value t44321[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_22872, undefined, t44321, uint32_t(1)); }); Value sh2_22899 = ({ const Value t44322[] = {({ Value t44324 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(92.0), Value(120.0), Value(78.0)})}); element(t44324, double(i32((num(({ const Value t44323[] = {Value(5.0)}; call(r_22871, undefined, t44323, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44322, uint32_t(1)); });
(void)({ const Value t44325 = P14_22870; ({ const Value t44326[] = {Value(0.0), Value(0.0), Value(w_22878), Value(8.1), wall4_22897}; invoke(t44325, NM(204), SITE(28289), t44326, uint32_t(5)); }); });
(void)f2658(0.7, (w_22878 - 0.7), 2.7, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)({ const Value t44327 = P14_22870; ({ const Value t44328[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_22878 / 2.0)), Value(3.4)}), listed({Value((w_22878 - 0.5)), Value(3.3), Value((w_22878 - 0.45)), Value(2.6)}), listed({Value((w_22878 - 0.45)), Value(0.0)}), listed({Value(w_22878), Value(0.0)}), listed({Value(w_22878), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_22897}; invoke(t44327, NM(456), SITE(28290), t44328, uint32_t(2)); }); });
(void)({ const Value t44329 = P14_22870; ({ const Value t44330[] = {Value((-0.05)), Value(3.65), Value((w_22878 + 0.1)), Value(0.25), pale2_22898}; invoke(t44329, NM(204), SITE(28291), t44330, uint32_t(5)); }); });
{ double e_22900 = 0.0;
for (; (e_22900 < 3.0); (e_22900 = (e_22900 + 1.0))) {
{
double a2_22901 = (w_22878 * (0.13 + (0.27 * e_22900))); Value q2_22902 = ({ const Value t44332[] = {Value((20.0 + e_22900))}; call(r_22871, undefined, t44332, uint32_t(1)); });
(void)({ const Value t44333 = P14_22870; ({ const Value t44334[] = {Value(a2_22901), Value(4.0), Value((w_22878 * 0.2)), Value(0.7), ({ const Value t44335[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_22873, 3.0) + ((Jmod(i_22873, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_22872, undefined, t44335, uint32_t(1)); })}; invoke(t44333, NM(204), SITE(28292), t44334, uint32_t(5)); }); });
(void)({ const Value t44336 = P14_22870; ({ const Value t44337[] = {listed({listed({Value(a2_22901), Value(4.7)}), listed({Value(a2_22901), Value(6.3)}), listed({Value(a2_22901), Value(6.95), Value((a2_22901 + (w_22878 * 0.1))), Value(7.0)}), listed({Value((a2_22901 + (w_22878 * 0.2))), Value(6.95), Value((a2_22901 + (w_22878 * 0.2))), Value(6.3)}), listed({Value((a2_22901 + (w_22878 * 0.2))), Value(4.7)})}), (less(q2_22902, Value(0.5), 0) ? ({ const Value t44338[] = {K_22869, Value((num(q2_22902) * 2.0))}; call(G.pane3_1915, undefined, t44338, uint32_t(2)); }) : sh2_22899)}; invoke(t44336, NM(456), SITE(28293), t44337, uint32_t(2)); }); });
if (big3_22877) {
(void)({ const Value t44339 = P14_22870; ({ const Value t44340[] = {({ Arr* t44341 = array(2); t44341->push(listed({listed({Value((a2_22901 + (w_22878 * 0.1))), Value(4.7)}), listed({Value((a2_22901 + (w_22878 * 0.1))), Value(7.0)})})); spread(t44341, (less(q2_22902, Value(0.5), 0) ? Value(array()) : ({ const Value t44342 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t44343[] = {Value(function(w2661, "", 1, {Value(a2_22901), Value(w_22878)}, 2))}; invoke(t44342, NM(41), SITE(28294), t44343, uint32_t(1)); }); }))); Value{t44341}; }), ({ const Value t44344[] = {K_22869, Value(0.28)}; call(G.shade5_1987, undefined, t44344, uint32_t(2)); }), Value(0.6)}; invoke(t44339, NM(205), SITE(28295), t44340, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t44345 = P14_22870; ({ const Value t44346[] = {Value((-0.12)), Value(7.95), Value((w_22878 + 0.24)), Value(0.4), pale2_22898}; invoke(t44345, NM(204), SITE(28296), t44346, uint32_t(5)); }); });
if (less(({ const Value t44347[] = {Value(6.0)}; call(r_22871, undefined, t44347, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44348 = P14_22870; ({ const Value t44349[] = {listed({listed({Value((w_22878 * 0.2)), Value(8.35)}), listed({Value((w_22878 * 0.3)), Value(9.3), Value((w_22878 / 2.0)), Value(9.4)}), listed({Value((w_22878 * 0.7)), Value(9.3), Value((w_22878 * 0.8)), Value(8.35)})}), wall4_22897}; invoke(t44348, NM(456), SITE(28297), t44349, uint32_t(2)); }); });
} else {
{
(void)({ const Value t44350 = P14_22870; ({ const Value t44351[] = {Value(0.0), Value(8.35), Value(w_22878), Value(0.7), wall4_22897}; invoke(t44350, NM(204), SITE(28298), t44351, uint32_t(5)); }); });
{ double e_22904 = 0.0;
for (; (e_22904 < 5.0); (e_22904 = (e_22904 + 1.0))) {
(void)({ const Value t44353 = P14_22870; ({ const Value t44354[] = {Value((0.3 + ((e_22904 * (w_22878 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_22898, Value(false)}; invoke(t44353, NM(204), SITE(28299), t44354, uint32_t(6)); }); });
} }
}
}
(void)f2656(K_22869, P14_22870, 0.1, (w_22878 - 0.2), 8.6, 1.1, 0.0, tile_22883, false);
if (less(({ const Value t44355[] = {Value(7.0)}; call(r_22871, undefined, t44355, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_22905 = ({ Value t44356 = G.NEON3_1911; element(t44356, element(G.SILK_2004, (Jmod(i_22873, 6.0) + ((Jmod(i_22873, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t44357(listed({Value(0.45), Value((w_22878 - 0.45))})); t44357.next();) { Value d_22906 = t44357.now();
(void)({ const Value t44358[] = {K_22869, P14_22870, d_22906, Value(2.4), q2_22905, Value(0.34)}; call(G.silk_2006, undefined, t44358, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_22881 == 2.0)) {
{
(void)({ const Value t44359 = P14_22870; ({ const Value t44360[] = {Value(0.0), Value(0.0), Value(w_22878), Value(2.9), ({ const Value t44361[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_22872, undefined, t44361, uint32_t(1)); })}; invoke(t44359, NM(204), SITE(28300), t44360, uint32_t(5)); }); });
(void)f2658(0.4, (w_22878 - 0.4), 2.3, P14_22870, open10_22880, K_22869, L2_22876, wood4_22882, i_22873, mat5_22872, big3_22877, r_22871, X_22875, w_22878);
(void)f2656(K_22869, P14_22870, (-0.1), (w_22878 + 0.2), 2.75, 2.2, 0.7, ({ const Value t44362[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_22872, undefined, t44362, uint32_t(1)); }), big3_22877);
if (big3_22877) {
{ double e_22907 = 0.0;
for (; (e_22907 < 4.0); (e_22907 = (e_22907 + 1.0))) {
(void)({ const Value t44364 = P14_22870; ({ const Value t44365[] = {({ const Value t44366[] = {Value(((i_22873 * 3.0) + e_22907)), Value((w_22878 * (0.2 + (0.22 * e_22907)))), Value((3.4 + (1.1 * num(({ const Value t44367[] = {Value(i_22873), Value(e_22907)}; call(G.hash_29, undefined, t44367, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t44366, uint32_t(7)); }), ({ const Value t44368[] = {listed({Value(110.0), Value(124.0), Value(76.0)})}; call(mat5_22872, undefined, t44368, uint32_t(1)); }), Value(false)}; invoke(t44364, NM(203), SITE(28301), t44365, uint32_t(3)); }); });
} }
}
{ double e_22908 = 0.0;
for (; (e_22908 < 2.0); (e_22908 = (e_22908 + 1.0))) {
(void)({ const Value t44370[] = {K_22869, P14_22870, Value((w_22878 * (0.3 + (0.4 * e_22908)))), Value(2.35), ({ Value t44372 = G.NEON3_1911; element(t44372, ({ Value t44371 = G.SILK_2004; element(t44371, Jmod(double(i32((i_22873 + e_22908)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2006, undefined, t44370, uint32_t(5)); });
} }
(void)({ const Value t44373 = P14_22870; ({ const Value t44374[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_22882}; invoke(t44373, NM(204), SITE(28302), t44374, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t44375 = P14_22870; ({ const Value t44376[] = {Value(0.0), Value(0.0), Value(w_22878), Value(7.4), ({ const Value t44377[] = {({ Value t44379 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t44379, double(i32((num(({ const Value t44378[] = {Value(30.0)}; call(r_22871, undefined, t44378, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22872, undefined, t44377, uint32_t(1)); })}; invoke(t44375, NM(204), SITE(28303), t44376, uint32_t(5)); }); });
(void)({ const Value t44380 = P14_22870; ({ const Value t44381[] = {Value(0.0), Value(7.3), Value(w_22878), Value(0.5), ({ const Value t44382[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22872, undefined, t44382, uint32_t(1)); })}; invoke(t44380, NM(204), SITE(28304), t44381, uint32_t(5)); }); });
(void)({ const Value t44383 = P14_22870; ({ const Value t44384[] = {Value(0.1), Value(3.6), Value((w_22878 - 0.2)), Value(0.3), ({ const Value t44385[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_22872, undefined, t44385, uint32_t(1)); })}; invoke(t44383, NM(204), SITE(28305), t44384, uint32_t(5)); }); });
Value sh2_22909 = ({ const Value t44386[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_22872, undefined, t44386, uint32_t(1)); });
{ double e_22910 = 0.0;
for (; (e_22910 < 2.0); (e_22910 = (e_22910 + 1.0))) {
{
(void)({ const Value t44388[] = {K_22869, P14_22870, Value((w_22878 * (0.22 + (0.42 * e_22910)))), Value(4.4), Value(0.75), Value(2.0), sh2_22909, ({ const Value t44389[] = {Value((20.0 + e_22910))}; call(r_22871, undefined, t44389, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44388, uint32_t(9)); });
(void)({ const Value t44390[] = {K_22869, P14_22870, Value((w_22878 * (0.22 + (0.42 * e_22910)))), Value(0.9), Value(0.75), Value(1.9), sh2_22909, ({ const Value t44391[] = {Value((23.0 + e_22910))}; call(r_22871, undefined, t44391, uint32_t(1)); }), Value(big3_22877)}; call(G.louvre_2007, undefined, t44390, uint32_t(9)); });
}
} }
(void)f2656(K_22869, P14_22870, 0.3, (w_22878 - 0.6), 7.8, 1.3, 0.1, tile_22883, big3_22877);
if (less(({ const Value t44392[] = {Value(27.0)}; call(r_22871, undefined, t44392, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t44393[] = {K_22869, P14_22870, Value((less(({ const Value t44394[] = {Value(28.0)}; call(r_22871, undefined, t44394, uint32_t(1)); }), Value(0.6), 0) ? (w_22878 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t44395[] = {Value(29.0)}; call(r_22871, undefined, t44395, uint32_t(1)); }))))), Value(4.0), ({ const Value t44396[] = {listed({Value(82.0), Value(116.0), Value(60.0)})}; call(mat5_22872, undefined, t44396, uint32_t(1)); })}; call(G.plant2_1960, undefined, t44393, uint32_t(6)); });
} else {
if (less(({ const Value t44397[] = {Value(28.0)}; call(r_22871, undefined, t44397, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t44398[] = {K_22869, P14_22870, Value((w_22878 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_22873) & i32(63.0))), mat5_22872}; call(G.bougain_2005, undefined, t44398, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// r 70502
Value f2682(Value n3_23129, Value world_23103, Box* i_23123) { Globals& G = *now_; 
return ({ const Value t44899[] = {get(world_23103, NM(72), SITE(28569)), add(Value(2450.0), n3_23129), i_23123->v}; call(G.hash_29, undefined, t44899, uint32_t(3)); });
}
Value w2682(const Call& c) { (void)c; const Value world_23103 = c.fn->held_()[0]; Box* i_23123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2682(c[0], world_23103, i_23123)); }
// fronts9 72067
Value f2729(Value K_23493) { Globals& G = *now_; 
Value t_23494 = ({ const Value t45656 = get(K_23493, NM(173), SITE(28967)); ({ const Value t45657[] = {Value(function(w2730, "", 1, {K_23493}, 2))}; invoke(t45656, NM(326), SITE(28968), t45657, uint32_t(1)); }); }); Value look7_23495 = ({ const Value t45661 = t_23494; !truthy(t45661) ? t45661 : get(get(({ const Value t45658 = get(K_23493, NM(90), SITE(28969)); ({ const Value t45659[] = {Value((num(({ Value t45660 = get(t_23494, NM(81), SITE(28970)); add(t45660, get(t_23494, NM(82), SITE(28971))); })) / 2.0))}; invoke(t45658, NM(64), SITE(28972), t45659, uint32_t(1)); }); }), NM(65), SITE(28973)), NM(351), SITE(28974)); });
if (equal(look7_23495, TX(1896))) {
(void)f2719(K_23493, 7.4, G.medinahouse_5570, 0.95, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1897))) {
(void)f2719(K_23493, 8.2, G.coralhouse_5571, 0.94, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(138))) {
(void)f2719(K_23493, 25.0, G.cityblock_5572, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1838))) {
(void)f2719(K_23493, 10.4, G.bazaar_5532, 0.97, G.ROOM6_2047);
} else {
if (equal(look7_23495, TX(1839))) {
(void)f2719(K_23493, 8.6, G.clayhouse_5574, 0.95, G.ROOM6_2047);
} else {
(void)({ const Value t45662 = G.view4_1873; ({ const Value t45663[] = {K_23493}; invoke(t45662, NM(1332), SITE(28975), t45663, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
Value w2729(const Call& c) { (void)c;  return Value(f2729(c[0])); }
// ok2 76067
bool f2750(double X_23730, Value K_23706) { Globals& G = *now_; 
return less(({ const Value t46126[] = {K_23706, Value(X_23730), TX(1903)}; call(G.share3_2178, undefined, t46126, uint32_t(3)); }), Value(0.6), 1);
}
// towers 83321
Value f2894(Value K_24981, Value Q_24982, Value z_24983, Value o_24984) { Globals& G = *now_; 
const Value t48953 = listOf(({ const Value t48952[] = {K_24981, z_24983, Value(46.0)}; call(G.span3_2414, undefined, t48952, uint32_t(3)); })); Value x02_24985 = element(t48953, 0.0); Value x12_24986 = element(t48953, 1.0); Value a2_24987 = ({ const Value t48954 = Q_24982; ({ const Value t48955[] = {z_24983}; invoke(t48954, NM(100), SITE(30943), t48955, uint32_t(1)); }); }); Value b_24988 = ({ const Value t48956 = Q_24982; ({ const Value t48957[] = {z_24983}; invoke(t48956, NM(169), SITE(30944), t48957, uint32_t(1)); }); }); double i0_24989 = std::floor((Jmax(num(x02_24985), num(a2_24987)) / num(get(o_24984, NM(1564), SITE(30945))))); double i1_24990 = std::ceil((Jmin(num(x12_24986), num(b_24988)) / num(get(o_24984, NM(1564), SITE(30946)))));
{ Box* i_24991 = box(Value(i0_24989));
for (bool t48958 = false;; t48958 = true) { if (t48958) { i_24991 = box(i_24991->v); (i_24991->v = Value((num(i_24991->v) + 1.0)));
 } if (!less(i_24991->v, Value(i1_24990), 2)) break;
{

if (({ Value t48960 = f2895(0.0, Q_24982, z_24983, i_24991); less(t48960, ({ const Value t48959 = get(o_24984, NM(14), SITE(30947)); !t48959.none() ? t48959 : Value(0.85); }), 1); })) {
continue;
}
double X_24994 = ({ Value t48962 = ({ Value t48961 = add(i_24991->v, Value(0.5)); add(t48961, Value((0.3 * (num(f2895(1.0, Q_24982, z_24983, i_24991)) - 0.5)))); }); (num(t48962) * num(get(o_24984, NM(1564), SITE(30948)))); }); Value D9_24995 = ({ Obj* t48963 = object(1); copyInto(t48963, f2890(Q_24982, z_24983, (({ double t48964 = f2896(num(i_24991->v), Q_24982, z_24983, o_24984); (t48964 == f2896((num(i_24991->v) - 1.0), Q_24982, z_24983, o_24984)); }) ? (f2896(num(i_24991->v), Q_24982, z_24983, o_24984) + 1.0) : f2896(num(i_24991->v), Q_24982, z_24983, o_24984)), o_24984)); Value{t48963}; });
if ((({ double t48965 = (X_24994 - (num(get(D9_24995, NM(32), SITE(30949))) / 2.0)); less(Value(t48965), add(a2_24987, Value(3.0)), 0); }) || ({ double t48966 = (X_24994 + (num(get(D9_24995, NM(32), SITE(30950))) / 2.0)); (t48966 > (num(b_24988) - 3.0)); }))) {
continue;
}
Value most_24996 = ({ const Value t48967 = Q_24982; ({ const Value t48968[] = {Value(X_24994), z_24983}; invoke(t48967, NM(1560), SITE(30951), t48968, uint32_t(2)); }); });
if (less(get(D9_24995, NM(155), SITE(30952)), most_24996, 1)) {
{
if (less(most_24996, Value(7.0), 0)) {
continue;
}
(void)({ const double t48969 = Jmax(6.0, (std::floor((num(most_24996) / 12.0)) * 12.0)); set(D9_24995, NM(155), Value(t48969), SITE(30953)); t48969; });
}
}
(void)({ Value t48974 = ({ Value t48973 = ({ const Value t48970 = Q_24982; ({ const Value t48971[] = {Value(X_24994)}; invoke(t48970, NM(336), SITE(30954), t48971, uint32_t(1)); }); }); add(t48973, ({ const Value t48972 = get(o_24984, NM(614), SITE(30955)); truthy(t48972) ? t48972 : Value(0.0); })); }); f2892(K_24981, Q_24982, D9_24995, Value(X_24994), z_24983, t48974, ((equal(get(o_24984, NM(9), SITE(30956)), TX(1964)) && less(f2895(8.0, Q_24982, z_24983, i_24991), Value(0.5), 0)) ? made(SHAPE(445), {Value(true)}) : Value(object()))); });
if (({ Value t48975 = get(o_24984, NM(1068), SITE(30957)); !equal(t48975, ({ 0.0; undefined; })); })) {
(void)f2897(K_24981, Q_24982, D9_24995, X_24994, z_24983, o_24984);
}
if (truthy(({ const Value t48978 = ({ const Value t48977 = get(o_24984, NM(939), SITE(30958)); !truthy(t48977) ? t48977 : Value(({ Value t48976 = f2895(5.0, Q_24982, z_24983, i_24991); less(t48976, get(o_24984, NM(939), SITE(30959)), 0); })); }); !truthy(t48978) ? t48978 : Value(less(get(D9_24995, NM(155), SITE(30960)), Value(40.0), 1)); }))) {
(void)({ double t48984 = (X_24994 + (({ double t48979 = (num(f2895(6.0, Q_24982, z_24983, i_24991)) - 0.5); (t48979 * num(get(D9_24995, NM(32), SITE(30961)))); }) * 0.8)); Value t48985 = ({ const Value t48980 = Q_24982; ({ const Value t48981[] = {Value(X_24994)}; invoke(t48980, NM(336), SITE(30962), t48981, uint32_t(1)); }); }); double t48986 = ({ double t48983 = (num(get(D9_24995, NM(155), SITE(30963))) - 4.0); Jmin(t48983, num(({ const Value t48982[] = {K_24981, z_24983}; call(G.up2_2427, undefined, t48982, uint32_t(2)); }))); }); f2898(K_24981, t48984, z_24983, t48985, t48986, f2895(7.0, Q_24982, z_24983, i_24991)); });
}
}
} }
return undefined;
}
// house4 83631
Value f2927(Value B8_25259, double w_25260, double h4_25261, double sd_25262, bool rock2_25263, Value n3_25264) { Globals& G = *now_; if (missing(n3_25264)) n3_25264 = Value(0.0); 
Value st4_25266 = ({ Value t49530 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t49530, double(i32((num(f2928(1.0, sd_25262)) * 6.0)) | i32(0.0))); }); Value what_25267 = ({ const Value t49531[] = {G.SHOPS2_2435, n3_25264}; call(G.nameAt_2390, undefined, t49531, uint32_t(2)); }); double a2_25268 = ((-w_25260) / 2.0); double g_25269 = 4.1; Value tint4_25270 = ({ Value t49532 = listed({G.WARM17_2357, G.WARM17_2357, G.COOL_2358, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t49532, double(i32((num(f2928(3.0, sd_25262)) * 4.0)) | i32(0.0))); }); Value sign4_25271 = ({ Value t49533 = listed({G.TEAL_2360, G.ROSE_2359, G.AMBER_2361, G.WARM17_2357, G.VIOLET_2362, G.COOL_2358}); element(t49533, double(i32((num(f2928(4.0, sd_25262)) * 6.0)) | i32(0.0))); }); double floors2_25272 = Jround(((h4_25261 - g_25269) / 3.3));
if (less(f2928(5.0, sd_25262), Value(0.3), 0)) {
(void)({ const Value t49534 = B8_25259; ({ const Value t49535[] = {listed({listed({Value(a2_25268), Value(0.0)}), listed({Value(a2_25268), Value((h4_25261 - 3.0))}), listed({Value(a2_25268), Value(h4_25261), Value((a2_25268 + 3.0)), Value(h4_25261)}), listed({Value(((-a2_25268) - 3.0)), Value(h4_25261)}), listed({Value((-a2_25268)), Value(h4_25261), Value((-a2_25268)), Value((h4_25261 - 3.0))}), listed({Value((-a2_25268)), Value(0.0)})}), st4_25266}; invoke(t49534, NM(203), SITE(31346), t49535, uint32_t(2)); }); });
} else {
(void)({ const Value t49536 = B8_25259; ({ const Value t49537[] = {Value(a2_25268), Value(0.0), Value(w_25260), Value(h4_25261), st4_25266}; invoke(t49536, NM(204), SITE(31347), t49537, uint32_t(5)); }); });
}
(void)({ const Value t49538 = B8_25259; ({ const Value t49539[] = {Value((a2_25268 + 0.5)), Value(0.35), Value((w_25260 - 1.0)), Value((g_25269 - 1.0)), ({ const Value t49540 = B8_25259; ({ const Value t49541[] = {tint4_25270, Value(1.0), Value(0.42)}; invoke(t49540, NM(171), SITE(31348), t49541, uint32_t(3)); }); }), Value(0.6)}; invoke(t49538, NM(204), SITE(31349), t49539, uint32_t(6)); }); });
{ double e_25274 = 0.0;
for (; (e_25274 < 3.0); (e_25274 = (e_25274 + 1.0))) {
{
double y_25275 = (0.75 + (e_25274 * 0.72)); double X02_25276 = (a2_25268 + 1.0); double n4_25277 = std::floor(((w_25260 * 0.42) / 0.42));
(void)({ const Value t49543 = B8_25259; ({ const Value t49544[] = {Value(X02_25276), Value((y_25275 - 0.1)), Value((n4_25277 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t49543, NM(204), SITE(31350), t49544, uint32_t(6)); }); });
{ double i_25278 = 0.0;
for (; (i_25278 < n4_25277); (i_25278 = (i_25278 + 1.0))) {
{
if (less(({ const Value t49546[] = {Value(sd_25262), Value(81.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49546, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_25279 = ({ Value t49548 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t49548, double(i32((num(({ const Value t49547[] = {Value(sd_25262), Value(82.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49547, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t49549 = B8_25259; ({ const Value t49550[] = {Value(((X02_25276 + (i_25278 * 0.42)) + 0.04)), Value(y_25275), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t49551[] = {Value(sd_25262), Value(83.0), Value(i_25278), Value(e_25274)}; call(G.hash_29, undefined, t49551, uint32_t(4)); }))))), (truthy(get(B8_25259, NM(86), SITE(31351))) ? ({ const Value t49552[] = {listed({Value(((num(element(q2_25279, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_25279, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_25279, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2437, undefined, t49552, uint32_t(1)); }) : q2_25279), Value(0.0)}; invoke(t49549, NM(204), SITE(31352), t49550, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t49553 = B8_25259; ({ const Value t49554[] = {Value((w_25260 * 0.08)), Value(0.35), Value((w_25260 * 0.22)), Value(1.05), (truthy(get(B8_25259, NM(86), SITE(31353))) ? ({ const Value t49555[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2437, undefined, t49555, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t49553, NM(204), SITE(31354), t49554, uint32_t(6)); }); });
{ double i_25280 = 0.0;
for (; (i_25280 < 4.0); (i_25280 = (i_25280 + 1.0))) {
{
double x_25281 = ((a2_25268 + 1.5) + ((i_25280 * (w_25260 - 3.0)) / 3.0));
(void)({ const Value t49557 = B8_25259; ({ const Value t49558[] = {listed({listed({Value(x_25281), Value((g_25269 - 0.7))}), listed({Value(x_25281), Value((g_25269 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t49557, NM(195), SITE(31355), t49558, uint32_t(3)); }); });
(void)({ const Value t49559 = B8_25259; ({ const Value t49560[] = {Value(x_25281), Value((g_25269 - 1.4)), Value(0.22), ({ const Value t49561 = B8_25259; ({ const Value t49562[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t49561, NM(171), SITE(31356), t49562, uint32_t(3)); }); })}; invoke(t49559, NM(207), SITE(31357), t49560, uint32_t(4)); }); });
if (truthy(get(B8_25259, NM(86), SITE(31358)))) {
(void)({ const Value t49563 = B8_25259; ({ const Value t49564[] = {Value(x_25281), Value((g_25269 - 1.4)), Value(2.2), tint4_25270, Value(0.5)}; invoke(t49563, NM(280), SITE(31359), t49564, uint32_t(5)); }); });
}
}
} }
{ double x_25282 = (a2_25268 + 0.5);
for (; (x_25282 <= ((-a2_25268) - 0.4)); (void)(x_25282 = (x_25282 + ((w_25260 - 1.0) / 4.0)))) {
(void)({ const Value t49566 = B8_25259; ({ const Value t49567[] = {listed({listed({Value(x_25282), Value(0.35)}), listed({Value(x_25282), Value((g_25269 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t49566, NM(195), SITE(31360), t49567, uint32_t(3)); }); });
} }
(void)({ const Value t49568 = B8_25259; ({ const Value t49569[] = {Value(((-a2_25268) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t49570 = B8_25259; ({ const Value t49571[] = {tint4_25270, Value(1.0), Value(0.5)}; invoke(t49570, NM(171), SITE(31361), t49571, uint32_t(3)); }); }), Value(0.7)}; invoke(t49568, NM(204), SITE(31362), t49569, uint32_t(6)); }); });
(void)({ const Value t49572 = B8_25259; ({ const Value t49573[] = {Value(a2_25268), Value((g_25269 - 0.7)), Value(w_25260), Value(0.75), (less(f2928(6.0, sd_25262), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t49574 = sign4_25271; ({ const Value t49575[] = {Value(function(w2929, "", 1, {}, 2))}; invoke(t49574, NM(41), SITE(31363), t49575, uint32_t(1)); }); })), Value(0.4)}; invoke(t49572, NM(204), SITE(31364), t49573, uint32_t(6)); }); });
(void)({ const Value t49576 = B8_25259; ({ const Value t49577[] = {what_25267, Value((a2_25268 + (w_25260 * 0.36))), Value((g_25269 - 0.55)), Value(0.66), (truthy(get(B8_25259, NM(86), SITE(31366))) ? ({ const Value t49578 = sign4_25271; ({ const Value t49579[] = {Value(function(w2930, "", 1, {}, 2))}; invoke(t49578, NM(41), SITE(31365), t49579, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t49576, NM(60), SITE(31367), t49577, uint32_t(5)); }); });
if (less(f2928(7.0, sd_25262), Value(0.5), 0)) {
(void)({ const Value t49580 = B8_25259; ({ const Value t49581[] = {listed({listed({Value((a2_25268 + 0.3)), Value((g_25269 - 0.7))}), listed({Value(((a2_25268 - 0.2) + 0.3)), Value((g_25269 - 1.4))}), listed({Value((a2_25268 + (w_25260 * 0.62))), Value((g_25269 - 1.4))}), listed({Value((a2_25268 + (w_25260 * 0.6))), Value((g_25269 - 0.7))})}), ({ Value t49582 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t49582, double(i32((num(f2928(8.0, sd_25262)) * 3.0)) | i32(0.0))); })}; invoke(t49580, NM(203), SITE(31368), t49581, uint32_t(2)); }); });
}
{ double f3_25285 = 0.0;
for (; (f3_25285 < floors2_25272); (f3_25285 = (f3_25285 + 1.0))) {
{
double y_25286 = ((g_25269 + 0.5) + (f3_25285 * 3.3)); Value k_25287 = f2928((20.0 + f3_25285), sd_25262);
(void)({ const Value t49584 = B8_25259; ({ const Value t49585[] = {Value((a2_25268 + 0.5)), Value(((-a2_25268) - 0.5)), Value(y_25286), Value((y_25286 + 2.7)), Value((2.2 + (1.2 * num(f2928(9.0, sd_25262))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_25262 + (f3_25285 * 5.0))), Value((rock2_25263 ? 0.72 : 0.56))}; invoke(t49584, NM(1568), SITE(31369), t49585, uint32_t(10)); }); });
if (less(k_25287, Value(0.62), 0)) {
{
double X_25288 = (a2_25268 + (w_25260 * (0.06 + (0.3 * num(f2928((30.0 + f3_25285), sd_25262)))))); double W6_25289 = (w_25260 * (0.3 + (0.4 * num(f2928((40.0 + f3_25285), sd_25262)))));
(void)({ const Value t49586 = B8_25259; ({ const Value t49587[] = {Value(X_25288), Value((y_25286 - 0.35)), Value(W6_25289), Value(0.22), element(G.STONE3_2364, 2.0), Value(0.5)}; invoke(t49586, NM(204), SITE(31370), t49587, uint32_t(6)); }); });
(void)({ const Value t49588 = B8_25259; ({ const Value t49589[] = {listed({listed({Value(X_25288), Value((y_25286 + 0.65))}), listed({Value((X_25288 + W6_25289)), Value((y_25286 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t49588, NM(195), SITE(31371), t49589, uint32_t(3)); }); });
{ double e_25290 = 0.0;
for (; (e_25290 <= W6_25289); (void)(e_25290 = (e_25290 + 0.5))) {
(void)({ const Value t49591 = B8_25259; ({ const Value t49592[] = {listed({listed({Value((X_25288 + e_25290)), Value((y_25286 - 0.2))}), listed({Value((X_25288 + e_25290)), Value((y_25286 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t49591, NM(195), SITE(31372), t49592, uint32_t(4)); }); });
} }
if (less(k_25287, Value(0.34), 0)) {
(void)({ const Value t49593 = B8_25259; ({ const Value t49594[] = {Value((X_25288 + 0.1)), Value((y_25286 - 0.15)), Value((W6_25289 * 0.6)), Value(0.8), Value((sd_25262 + f3_25285))}; invoke(t49593, NM(25), SITE(31373), t49594, uint32_t(5)); }); });
} else {
if (less(k_25287, Value(0.5), 0)) {
{
(void)({ const Value t49595 = B8_25259; ({ const Value t49596[] = {listed({listed({Value((X_25288 + 0.3)), Value((y_25286 + 1.5))}), listed({Value(((X_25288 + W6_25289) - 0.3)), Value((y_25286 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t49595, NM(195), SITE(31374), t49596, uint32_t(3)); }); });
{ double e_25291 = 0.0;
for (; (e_25291 < ((W6_25289 / 0.7) - 1.0)); (e_25291 = (e_25291 + 1.0))) {
{
Value q2_25292 = ({ Value t49599 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t49599, double(i32((num(({ const Value t49598[] = {Value(sd_25262), Value(84.0), Value(e_25291), Value(f3_25285)}; call(G.hash_29, undefined, t49598, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t49600 = B8_25259; ({ const Value t49601[] = {Value(((X_25288 + 0.5) + (e_25291 * 0.7))), Value((y_25286 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_25291) & i32(1.0))))), q2_25292, Value(0.0)}; invoke(t49600, NM(204), SITE(31375), t49601, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2928(10.0, sd_25262), Value(0.6), 0)) {
(void)({ const Value t49602 = B8_25259; ({ const Value t49603[] = {Value(a2_25268), Value(h4_25261), Value(w_25260), Value(1.5), Value(sd_25262)}; invoke(t49602, NM(25), SITE(31376), t49603, uint32_t(5)); }); });
} else {
{
(void)({ const Value t49604 = B8_25259; ({ const Value t49605[] = {Value((a2_25268 + 1.0)), Value(h4_25261), Value(2.0), Value(1.4), element(G.METAL2_2365, 0.0)}; invoke(t49604, NM(204), SITE(31377), t49605, uint32_t(5)); }); });
(void)({ const Value t49606 = B8_25259; ({ const Value t49607[] = {listed({listed({Value(((-a2_25268) - 2.0)), Value(h4_25261)}), listed({Value(((-a2_25268) - 2.0)), Value((h4_25261 + 4.0))})}), null}; invoke(t49606, NM(195), SITE(31378), t49607, uint32_t(2)); }); });
}
}
if (less(f2928(11.0, sd_25262), Value(0.4), 0)) {
{
(void)({ const Value t49608 = B8_25259; ({ const Value t49609[] = {Value(((-a2_25268) - 1.1)), Value((g_25269 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_25261 - g_25269) - 2.0))), (truthy(get(B8_25259, NM(86), SITE(31380))) ? ({ const Value t49610[] = {({ const Value t49611 = sign4_25271; ({ const Value t49612[] = {Value(function(w2931, "", 1, {}, 2))}; invoke(t49611, NM(41), SITE(31379), t49612, uint32_t(1)); }); })}; call(G.css32_2437, undefined, t49610, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t49608, NM(204), SITE(31381), t49609, uint32_t(6)); }); });
{ double e_25294 = 0.0;
for (; (e_25294 < 3.0); (e_25294 = (e_25294 + 1.0))) {
(void)({ const Value t49614 = B8_25259; ({ const Value t49615[] = {Value(((-a2_25268) - 0.7)), Value(((g_25269 + 1.7) + (e_25294 * 1.4))), Value(0.26), ({ const Value t49616 = B8_25259; ({ const Value t49617[] = {sign4_25271, Value(1.0), Value(0.7)}; invoke(t49616, NM(171), SITE(31382), t49617, uint32_t(3)); }); })}; invoke(t49614, NM(207), SITE(31383), t49615, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B8_25259, NM(86), SITE(31384)))) {
(void)({ const Value t49618 = B8_25259; ({ const Value t49619[] = {Value(0.0), Value(0.4), Value((w_25260 * 0.6)), tint4_25270, Value(0.22)}; invoke(t49618, NM(280), SITE(31385), t49619, uint32_t(5)); }); });
}
return undefined;
}
// function 83874
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const double sd_25386 = num(c.fn->held_()[3]); const Value seen2_25305 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value Q_25296 = c.fn->held_()[6];   
return f2937(TX(1967), Value(X_25383), Value(z_25385), Value(3.0), Value(3.0), Value(Jmod(sd_25386, 3.0)), G.KIOSK_2438, seen2_25305, K_25295, Q_25296);
}
// y 84523
Value f3027(double X_25832, double h4_25833, Value K_25816, Value Q_25817, double z_25818) { 
return ({ const Value t51102 = K_25816; ({ const Value t51103[] = {add(({ const Value t51104 = Q_25817; ({ const Value t51105[] = {Value(X_25832)}; invoke(t51104, NM(336), SITE(32212), t51105, uint32_t(1)); }); }), Value(h4_25833)), Value(z_25818)}; invoke(t51102, NM(261), SITE(32213), t51103, uint32_t(2)); }); });
}
// molten 84549
Value f3029(Value K_25843, Value Q_25844, double z_25845) { Globals& G = *now_; 
if (truthy(get(K_25843, NM(1557), SITE(32220)))) {
{
(void)({ const Value t51112 = K_25843; ({ const Value t51113[] = {TX(2013), made(SHAPE(455), {Value(z_25845)})}; invoke(t51112, NM(1557), SITE(32221), t51113, uint32_t(2)); }); });
return undefined;
}
}
const Value t51114 = K_25843; needObject(t51114); Value c2_25846 = get(t51114, NM(99), SITE(32222)); Value time_25847 = get(t51114, NM(94), SITE(32223)); const Value t51116 = listOf(({ const Value t51115[] = {K_25843, Value(z_25845), Value(9.0)}; call(G.span3_2414, undefined, t51115, uint32_t(3)); })); Value x02_25848 = element(t51116, 0.0); Value x12_25849 = element(t51116, 1.0); double a2_25850 = Jmax(num(x02_25848), num(add(({ const Value t51117 = Q_25844; ({ const Value t51118[] = {Value(z_25845)}; invoke(t51117, NM(100), SITE(32224), t51118, uint32_t(1)); }); }), Value(6.0)))); double b_25851 = Jmin(num(x12_25849), (num(({ const Value t51119 = Q_25844; ({ const Value t51120[] = {Value(z_25845)}; invoke(t51119, NM(169), SITE(32225), t51120, uint32_t(1)); }); })) - 6.0));
if ((b_25851 <= a2_25850)) {
return undefined;
}
double m3_25853 = ({ Value t51121 = get(K_25843, NM(154), SITE(32226)); (num(t51121) / num(add(Value(z_25845), get(K_25843, NM(249), SITE(32227))))); }); double h4_25854 = Jmax(2.4, (2.2 * m3_25853)); Value g_25855 = ({ const Value t51122 = c2_25846; ({ const Value t51123[] = {Value(0.0), Value((num(f3030(get(K_25843, NM(81), SITE(32228)), K_25843, Q_25844, z_25845)) - (26.0 * m3_25853))), Value(0.0), add(f3030(get(K_25843, NM(81), SITE(32229)), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51122, NM(225), SITE(32230), t51123, uint32_t(4)); }); });
(void)({ const Value t51124 = g_25855; ({ const Value t51125[] = {Value(0.0), ({ const Value t51126 = K_25843; ({ const Value t51127[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t51126, NM(188), SITE(32231), t51127, uint32_t(2)); }); })}; invoke(t51124, NM(226), SITE(32232), t51125, uint32_t(2)); }); });
(void)({ const Value t51128 = g_25855; ({ const Value t51129[] = {Value(1.0), ({ const Value t51130 = K_25843; ({ const Value t51131[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t51130, NM(188), SITE(32233), t51131, uint32_t(2)); }); })}; invoke(t51128, NM(226), SITE(32234), t51129, uint32_t(2)); }); });
(void)({ const Value t51132 = g_25855; set(c2_25846, NM(49), t51132, SITE(32235)); t51132; });
(void)({ const Value t51133 = c2_25846; ({ const Value t51134[] = {({ const Value t51135 = K_25843; ({ const Value t51136[] = {Value(a2_25850), Value(z_25845)}; invoke(t51135, NM(260), SITE(32236), t51136, uint32_t(2)); }); }), Value((num(f3030(get(K_25843, NM(81), SITE(32237)), K_25843, Q_25844, z_25845)) - (26.0 * m3_25853))), Value(({ Value t51141 = ({ const Value t51137 = K_25843; ({ const Value t51138[] = {Value(b_25851), Value(z_25845)}; invoke(t51137, NM(260), SITE(32238), t51138, uint32_t(2)); }); }); (num(t51141) - num(({ const Value t51139 = K_25843; ({ const Value t51140[] = {Value(a2_25850), Value(z_25845)}; invoke(t51139, NM(260), SITE(32239), t51140, uint32_t(2)); }); }))); })), Value(((26.0 * m3_25853) + h4_25854))}; invoke(t51133, NM(235), SITE(32240), t51134, uint32_t(4)); }); });
(void)({ const Value t51142 = c2_25846; invoke(t51142, NM(132), SITE(32241), nullptr, uint32_t(0)); });
(void)({ const Value t51143 = c2_25846; ({ const Value t51144[] = {({ const Value t51145 = K_25843; ({ const Value t51146[] = {Value(a2_25850), Value(z_25845)}; invoke(t51145, NM(260), SITE(32242), t51146, uint32_t(2)); }); }), f3030(Value(a2_25850), K_25843, Q_25844, z_25845)}; invoke(t51143, NM(139), SITE(32243), t51144, uint32_t(2)); }); });
(void)({ const Value t51147 = c2_25846; ({ const Value t51148[] = {({ const Value t51149 = K_25843; ({ const Value t51150[] = {Value(b_25851), Value(z_25845)}; invoke(t51149, NM(260), SITE(32244), t51150, uint32_t(2)); }); }), f3030(Value(b_25851), K_25843, Q_25844, z_25845)}; invoke(t51147, NM(138), SITE(32245), t51148, uint32_t(2)); }); });
(void)({ const Value t51151 = c2_25846; ({ const Value t51152[] = {({ const Value t51153 = K_25843; ({ const Value t51154[] = {Value(b_25851), Value(z_25845)}; invoke(t51153, NM(260), SITE(32246), t51154, uint32_t(2)); }); }), add(f3030(Value(b_25851), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51151, NM(138), SITE(32247), t51152, uint32_t(2)); }); });
(void)({ const Value t51155 = c2_25846; ({ const Value t51156[] = {({ const Value t51157 = K_25843; ({ const Value t51158[] = {Value(a2_25850), Value(z_25845)}; invoke(t51157, NM(260), SITE(32248), t51158, uint32_t(2)); }); }), add(f3030(Value(a2_25850), K_25843, Q_25844, z_25845), Value(h4_25854))}; invoke(t51155, NM(138), SITE(32249), t51156, uint32_t(2)); }); });
(void)({ const Value t51161 = ({ const Value t51159 = K_25843; ({ const Value t51160[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t51159, NM(188), SITE(32250), t51160, uint32_t(1)); }); }); set(c2_25846, NM(49), t51161, SITE(32251)); t51161; });
(void)({ const Value t51162 = c2_25846; invoke(t51162, NM(134), SITE(32252), nullptr, uint32_t(0)); });
(void)({ const Value t51165 = ({ const Value t51163 = K_25843; ({ const Value t51164[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t51163, NM(188), SITE(32253), t51164, uint32_t(2)); }); }); set(c2_25846, NM(49), t51165, SITE(32254)); t51165; });
double off3_25856 = (num(time_25847) * 1.6);
{ double i_25858 = std::floor(((a2_25850 - off3_25856) / 7.0));
for (; (i_25858 < ((b_25851 - off3_25856) / 7.0)); (i_25858 = (i_25858 + 1.0))) {
{
Value r_25859 = ({ const Value t51167[] = {Value(3.0), Value(i_25858)}; call(G.hash_29, undefined, t51167, uint32_t(2)); });
if (less(r_25859, Value(0.6), 1)) {
continue;
}
double X_25860 = ((i_25858 * 7.0) + off3_25856);
if (((X_25860 < a2_25850) || ((X_25860 + 4.0) > b_25851))) {
continue;
}
(void)({ const Value t51168 = c2_25846; ({ const Value t51169[] = {({ const Value t51170 = K_25843; ({ const Value t51171[] = {Value(X_25860), Value(z_25845)}; invoke(t51170, NM(260), SITE(32255), t51171, uint32_t(2)); }); }), ({ Value t51173 = f3030(Value(X_25860), K_25843, Q_25844, z_25845); add(t51173, Value((h4_25854 * (0.2 + (0.5 * num(({ const Value t51172[] = {Value(4.0), Value(i_25858)}; call(G.hash_29, undefined, t51172, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_25859))) * m3_25853)), Value(Jmax(1.0, (0.4 * m3_25853)))}; invoke(t51168, NM(235), SITE(32256), t51169, uint32_t(4)); }); });
}
} }
return undefined;
}
// side7 84602
Value f3036(Value X_25897, double d_25898, double u_25899, Value l_25892, Value h4_25889, Value world_25882) { Globals& G = *now_; 
(void)({ const Value t51238 = l_25892; ({ const Value t51239[] = {listed({X_25897, Value((num(f3035(X_25897, world_25882)) - 2.0))})}; invoke(t51238, NM(5), SITE(32308), t51239, uint32_t(1)); }); });
(void)({ const Value t51240 = l_25892; ({ const Value t51241[] = {listed({X_25897, add(f3035(X_25897, world_25882), Value(6.2))})}; invoke(t51240, NM(5), SITE(32309), t51241, uint32_t(1)); }); });
{ double e_25900 = 0.0;
for (; (e_25900 <= 12.0); (e_25900 = (e_25900 + 1.0))) {
{
double H5_25901 = (6.2 + (e_25900 * 2.4));
(void)({ const Value t51243 = l_25892; ({ const Value t51244[] = {listed({add(X_25897, Value((d_25898 * ({ double t51246 = ((0.4 + (H5_25901 * 0.16)) + (1.3 * num(({ const Value t51245[] = {get(h4_25889, NM(72), SITE(32310)), Value((7700.0 + u_25899)), Value((H5_25901 / 5.0))}; call(G.noise_30, undefined, t51245, uint32_t(3)); })))); (t51246 - (truthy(e_25900) ? 0.0 : 0.4)); })))), add(f3035(X_25897, world_25882), Value(H5_25901))})}; invoke(t51243, NM(5), SITE(32311), t51244, uint32_t(1)); }); });
}
} }
return undefined;
}
// frame2 85822
Value f3125(Value K_26565, Value q2_26566, Value S37_26567, Value X_26568) { Globals& G = *now_; 
Value k_26569 = ({ const Value t52581 = get(q2_26566, NM(1547), SITE(33187)); ({ const Value t52582[] = {X_26568}; invoke(t52581, NM(328), SITE(33188), t52582, uint32_t(1)); }); }); Value o_26570 = element(get(S37_26567, NM(80), SITE(33189)), k_26569); bool move3_26571 = (std::fabs(num(element(get(S37_26567, NM(141), SITE(33190)), k_26569))) > 0.01); const Value t52583 = K_26565; needObject(t52583); Value c2_26572 = get(t52583, NM(99), SITE(33191)); Value f3_26573 = get(t52583, NM(154), SITE(33192)); Value dz_26574 = get(t52583, NM(249), SITE(33193)); Value time_26575 = get(t52583, NM(94), SITE(33194)); double m3_26576 = (num(f3_26573) / num(add(G.Z0_2480, dz_26574))); double m1_26577 = (num(f3_26573) / num(add(G.Z1_2481, dz_26574))); const Value t52585 = ({ const Value t52584[] = {K_26565, X_26568}; call(G.quadOf_2508, undefined, t52584, uint32_t(2)); }); needObject(t52585); Value p_26578 = get(t52585, NM(571), SITE(33195)); Value quad_26579 = get(t52585, NM(1588), SITE(33196)); double s2_26580 = (less(get(K_26565, NM(81), SITE(33197)), X_26568, 1) ? 1.0 : (-1.0)); double r_26581 = Jmax(0.0, (num(k_26569) - 1.0)); double light4_26582 = 0.8; Value steel_26583 = listed({Value(142.0), Value(148.0), Value(154.0)}); double y_26584 = ({ double t52587 = ({ double t52586 = G.GATE_2314; (t52586 - G.HALF3_2483); }); (t52587 + (G.HALF3_2483 * num(o_26570))); });
{
Value P15_26590 = ({ Arr* t52588 = array(4); t52588->push(K_26565); spread(t52588, ({ const Value t52589[] = {Value((num(G.Z1_2481) - 0.1)), Value(0.0)}; call(p_26578, undefined, t52589, uint32_t(2)); })); t52588->push(Value(m1_26577)); t52588->push(({ const Value t52590 = K_26565; ({ const Value t52591[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52590, NM(188), SITE(33198), t52591, uint32_t(2)); }); })); const Value t52588r = call(G.pen4_1916, undefined, t52588->a, uint32_t(t52588->n)); keep(t52588); t52588r; });
(void)({ const double t52592 = 0.8; set(c2_26572, NM(135), Value(t52592), SITE(33199)); t52592; });
(void)({ const Value t52593 = P15_26590; ({ const Value t52594[] = {Value((-1.25)), Value(0.0), Value(2.5), Value(G.H3_2482), ({ const Value t52595[] = {K_26565, listed({Value(116.0), Value(124.0), Value(132.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52595, uint32_t(3)); }), Value(true)}; invoke(t52593, NM(204), SITE(33200), t52594, uint32_t(6)); }); });
(void)({ const Value t52596 = P15_26590; ({ const Value t52597[] = {Value((-0.42)), Value(0.0), Value(0.84), Value(G.H3_2482), ({ const Value t52598[] = {K_26565, listed({Value(52.0), Value(58.0), Value(64.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52598, uint32_t(3)); }), Value(true)}; invoke(t52596, NM(204), SITE(33201), t52597, uint32_t(6)); }); });
for (Walk t52599(listed({Value((-0.42)), Value(0.3)})); t52599.next();) { Value e_26594 = t52599.now();
(void)({ const Value t52600 = P15_26590; ({ const Value t52601[] = {e_26594, Value(0.0), Value(0.12), Value(G.H3_2482), ({ const Value t52602[] = {K_26565, listed({Value(206.0), Value(210.0), Value(210.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52602, uint32_t(3)); }), Value(false)}; invoke(t52600, NM(204), SITE(33202), t52601, uint32_t(6)); }); });
}
double w2_26591 = (1.0 + (3.2 * (1.0 - num(o_26570))));
(void)({ const Value t52603 = P15_26590; ({ const Value t52604[] = {listed({listed({listed({Value((-0.85)), Value(G.H3_2482)}), listed({Value((-0.85)), Value((w2_26591 + 1.0))})})}), ({ const Value t52605[] = {K_26565, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52605, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m1_26577)))}; invoke(t52603, NM(205), SITE(33203), t52604, uint32_t(3)); }); });
(void)({ const Value t52606 = P15_26590; ({ const Value t52607[] = {Value((-1.1)), Value((w2_26591 - 0.4)), Value(0.5), Value(1.4), ({ const Value t52608[] = {K_26565, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(light4_26582)}; call(G.lit3_2490, undefined, t52608, uint32_t(3)); }), Value(true)}; invoke(t52606, NM(204), SITE(33204), t52607, uint32_t(6)); }); });
Value col_26592 = (less(o_26570, Value(0.97), 1) ? G.GREEN3_2487 : ((move3_26571 || less(o_26570, Value(0.0), 1)) ? G.AMBER_2361 : G.RED11_2486)); Value on13_26593 = ({ const bool t52609 = less(o_26570, Value(0.97), 1); t52609 ? Value(t52609) : (move3_26571 ? Value((Jmod((num(time_26575) * 3.0), 1.0) < 0.55)) : Value(1.0)); });
(void)({ const Value t52610 = P15_26590; ({ const Value t52611[] = {Value(0.62), Value(2.1), Value(0.44), Value(2.2), ({ const Value t52612[] = {K_26565, listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52612, uint32_t(3)); }), Value(true)}; invoke(t52610, NM(204), SITE(33205), t52611, uint32_t(6)); }); });
for (Walk t52613(listed({listed({Value(0.0), G.GREEN3_2487}), listed({Value(1.0), G.AMBER_2361}), listed({Value(2.0), G.RED11_2486})})); t52613.next();) { const Value t52614 = listOf(t52613.now()); Value e_26595 = element(t52614, 0.0); Value q__26596 = element(t52614, 1.0);
(void)({ const Value t52615 = P15_26590; ({ const Value t52616[] = {Value(0.84), Value((2.5 + (num(e_26595) * 0.7))), Value(0.17), ({ const Value t52617 = K_26565; ({ const Value t52618[] = {q__26596, Value((truthy(({ const bool t52619 = equal(q__26596, col_26592); !t52619 ? Value(t52619) : on13_26593; })) ? 1.0 : 0.16))}; invoke(t52617, NM(188), SITE(33206), t52618, uint32_t(2)); }); }), Value(false)}; invoke(t52615, NM(207), SITE(33207), t52616, uint32_t(5)); }); });
}
if (truthy(on13_26593)) {
(void)({ const Value t52620[] = {K_26565, ({ const Value t52621 = P15_26590; ({ const Value t52622[] = {Value(0.84)}; invoke(t52621, NM(76), SITE(33208), t52622, uint32_t(1)); }); }), ({ const Value t52623 = P15_26590; ({ const Value t52624[] = {Value((2.5 + (num(({ const Value t52625 = listed({G.GREEN3_2487, G.AMBER_2361, G.RED11_2486}); ({ const Value t52626[] = {col_26592}; invoke(t52625, NM(328), SITE(33209), t52626, uint32_t(1)); }); })) * 0.7)))}; invoke(t52623, NM(198), SITE(33210), t52624, uint32_t(1)); }); }), Value((2.2 * m1_26577)), col_26592, Value(0.55)}; call(G.glow2_1917, undefined, t52620, uint32_t(6)); });
}
(void)({ const Value t52627 = P15_26590; ({ const Value t52628[] = {Value(toStr(add(k_26569, Value(1.0)))), Value(0.0), Value(5.2), Value(0.7), ({ const Value t52629[] = {K_26565, listed({Value(232.0), Value(220.0), Value(180.0)}), Value(1.0)}; call(G.lit3_2490, undefined, t52629, uint32_t(3)); })}; invoke(t52627, NM(60), SITE(33211), t52628, uint32_t(5)); }); });
}
double h1_26585 = (({ double t52630 = G.H3_2482; (t52630 + G.HALF3_2483); }) + 0.9); Value wall4_26586 = ({ const Value t52631[] = {K_26565, (equal(get(q2_26566, NM(9), SITE(33212)), TX(1394)) ? listed({Value(206.0), Value(208.0), Value(204.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)})), (equal(get(q2_26566, NM(9), SITE(33215)), TX(1394)) ? ({ const Value t52632[] = {Value(0.9), Value(0.3), get(get(K_26565, NM(190), SITE(33213)), NM(179), SITE(33214))}; call(G.mix_26, undefined, t52632, uint32_t(3)); }) : Value(0.5))}; call(G.lit3_2490, undefined, t52631, uint32_t(3)); });
(void)({ const Value t52633[] = {G.Z0_2480, G.Z1_2481, Value(G.H3_2482), Value(h1_26585), wall4_26586, Value((1.5 * s2_26580)), Value((1.5 * s2_26580)), Value(0.4)}; call(quad_26579, undefined, t52633, uint32_t(8)); });
(void)({ const Value t52634[] = {G.Z0_2480, G.Z1_2481, Value((G.H3_2482 - 0.02)), Value((G.H3_2482 + 0.02)), wall4_26586, Value(0.0), Value(0.0), Value(0.0)}; call(quad_26579, undefined, t52634, uint32_t(8)); });
Value P14_26587 = ({ Arr* t52635 = array(4); t52635->push(K_26565); spread(t52635, ({ const Value t52636[] = {G.Z0_2480, Value(0.0)}; call(p_26578, undefined, t52636, uint32_t(2)); })); t52635->push(Value(m3_26576)); t52635->push(({ const Value t52637 = K_26565; ({ const Value t52638[] = {G.BLACK16_2485, Value(0.6)}; invoke(t52637, NM(188), SITE(33216), t52638, uint32_t(2)); }); })); const Value t52635r = call(G.pen4_1916, undefined, t52635->a, uint32_t(t52635->n)); keep(t52635); t52635r; });
(void)({ const double t52639 = 0.9; set(c2_26572, NM(135), Value(t52639), SITE(33217)); t52639; });
(void)({ const Value t52640 = P14_26587; ({ const Value t52641[] = {Value((-1.5)), Value(G.H3_2482), Value(3.0), Value((h1_26585 - G.H3_2482)), wall4_26586, Value(true)}; invoke(t52640, NM(204), SITE(33218), t52641, uint32_t(6)); }); });
(void)({ const Value t52642 = P14_26587; ({ const Value t52643[] = {Value((-1.15)), Value(G.H3_2482), Value(2.3), Value(((h1_26585 - G.H3_2482) - 0.3)), ({ const Value t52644[] = {K_26565, listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52644, uint32_t(3)); }), Value(true)}; invoke(t52642, NM(204), SITE(33219), t52643, uint32_t(6)); }); });
for (Walk t52645(listed({Value(((-G.T2_2509) - 0.16)), Value((G.T2_2509 + 0.04))})); t52645.next();) { Value e_26597 = t52645.now();
(void)({ const Value t52646 = P14_26587; ({ const Value t52647[] = {e_26597, Value(G.H3_2482), Value(0.12), Value((G.HALF3_2483 + 0.3)), ({ const Value t52648[] = {K_26565, listed({Value(190.0), Value(194.0), Value(194.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52648, uint32_t(3)); }), Value(false)}; invoke(t52646, NM(204), SITE(33220), t52647, uint32_t(6)); }); });
}
double top2_26588 = (y_26584 + G.HALF3_2483);
if ((top2_26588 > G.H3_2482)) {
(void)f3126(K_26565, P14_26587, Jmax(G.H3_2482, y_26584), top2_26588, MISSING);
}
double w_26589 = (y_26584 * 1.4);
for (Walk t52649(listed({Value((-0.62)), Value(0.62)})); t52649.next();) { Value e_26598 = t52649.now();
{
(void)({ const Value t52650 = P14_26587; ({ const Value t52651[] = {e_26598, Value((h1_26585 - 0.62)), Value(0.27), ({ const Value t52652[] = {K_26565, listed({Value(206.0), Value(150.0), Value(60.0)}), Value(0.85)}; call(G.lit3_2490, undefined, t52652, uint32_t(3)); }), Value(true)}; invoke(t52650, NM(207), SITE(33221), t52651, uint32_t(5)); }); });
(void)({ const Value t52653 = P14_26587; ({ const Value t52654[] = {listed({listed({listed({Value((num(e_26598) - (0.24 * std::cos(w_26589)))), Value(((h1_26585 - 0.62) - (0.24 * std::sin(w_26589))))}), listed({add(e_26598, Value((0.24 * std::cos(w_26589)))), Value(((h1_26585 - 0.62) + (0.24 * std::sin(w_26589))))})})}), ({ const Value t52655[] = {K_26565, listed({Value(60.0), Value(50.0), Value(40.0)}), Value(0.9)}; call(G.lit3_2490, undefined, t52655, uint32_t(3)); }), Value(1.0)}; invoke(t52653, NM(205), SITE(33222), t52654, uint32_t(3)); }); });
}
}
(void)({ const Value t52656 = P14_26587; ({ const Value t52657[] = {listed({listed({listed({Value((-0.62)), Value((h1_26585 - 0.35))}), listed({Value(0.62), Value((h1_26585 - 0.35))})}), listed({listed({Value(0.0), Value((h1_26585 - 0.35))}), listed({Value(0.0), Value(Jmax(G.H3_2482, top2_26588))})})}), ({ const Value t52658[] = {K_26565, listed({Value(200.0), Value(204.0), Value(204.0)}), Value(0.8)}; call(G.lit3_2490, undefined, t52658, uint32_t(3)); }), Value(Jmax(0.8, (0.05 * m3_26576)))}; invoke(t52656, NM(205), SITE(33223), t52657, uint32_t(3)); }); });
(void)({ const Value t52659[] = {K_26565, ({ const Value t52660 = P14_26587; ({ const Value t52661[] = {Value(0.0)}; invoke(t52660, NM(76), SITE(33224), t52661, uint32_t(1)); }); }), ({ const Value t52662 = P14_26587; ({ const Value t52663[] = {Value((h1_26585 - 0.5))}; invoke(t52662, NM(198), SITE(33225), t52663, uint32_t(1)); }); }), Value((1.6 * m3_26576)), G.WARM17_2357, Value(0.3)}; call(G.glow2_1917, undefined, t52659, uint32_t(6)); });
(void)({ r_26581; undefined; });
if ((equal(k_26569, Value(0.0)) || equal(k_26569, Value((num(lengthOf(get(q2_26566, NM(1547), SITE(33226)), SITE(33227))) - 1.0))))) {
{
double out7_26599 = (truthy(k_26569) ? 1.0 : (-1.0));
if (({ Value t52664 = get(q2_26566, NM(77), SITE(33228)); equal(t52664, Value((truthy(k_26569) ? (-1.0) : 1.0))); })) {
{
double Y_26600 = (h1_26585 + 0.3);
for (Walk t52665(listed({Value((-1.35)), Value(1.05)})); t52665.next();) { Value e_26601 = t52665.now();
(void)({ const Value t52666 = P14_26587; ({ const Value t52667[] = {e_26601, Value((h1_26585 - 0.1)), Value(0.3), Value(0.5), ({ const Value t52668[] = {K_26565, listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52668, uint32_t(3)); }), Value(true)}; invoke(t52666, NM(204), SITE(33229), t52667, uint32_t(6)); }); });
}
(void)({ const Value t52669 = P14_26587; ({ const Value t52670[] = {Value((-3.2)), Value(Y_26600), Value(6.4), Value(1.05), ({ const Value t52671[] = {K_26565, listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.95)}; call(G.lit3_2490, undefined, t52671, uint32_t(3)); }), Value(true)}; invoke(t52669, NM(204), SITE(33230), t52670, uint32_t(6)); }); });
(void)({ const Value t52672 = P14_26587; ({ const Value t52673[] = {({ const Value t52674 = get(q2_26566, NM(18), SITE(33231)); invoke(t52674, NM(1525), SITE(33232), nullptr, uint32_t(0)); }), Value(0.0), Value((Y_26600 + 0.28)), Value(0.74), ({ const Value t52675 = K_26565; ({ const Value t52676[] = {listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t52675, NM(188), SITE(33233), t52676, uint32_t(1)); }); })}; invoke(t52672, NM(60), SITE(33234), t52673, uint32_t(5)); }); });
}
}
(void)({ out7_26599; undefined; });
}
}
return undefined;
}
// f3 93605
Value f3482(Value q2_29298, double d_29299, Value K_29282) { Globals& G = *now_; if (missing(d_29299)) d_29299 = 0.3; 
return ({ const Value t59515 = K_29282; ({ const Value t59516[] = {({ const Value t59517 = K_29282; ({ const Value t59518[] = {({ const Value t59519 = get(K_29282, NM(190), SITE(36877)); ({ const Value t59520[] = {q2_29298}; invoke(t59519, NM(229), SITE(36878), t59520, uint32_t(1)); }); }), G.BLACK19_2622, Value(d_29299)}; invoke(t59517, NM(189), SITE(36879), t59518, uint32_t(3)); }); })}; invoke(t59515, NM(188), SITE(36880), t59516, uint32_t(1)); }); });
}
// put5 95897
Value f3533(Value p_29626, double nx_29627, double nz_29628, double h4_29629, Value c2_29630, Value V3_29612) { 
return ({ const Value t59953 = V3_29612; ({ const Value t59954[] = {element(p_29626, 0.0), element(p_29626, 1.0), element(p_29626, 2.0), Value(nx_29627), Value(nz_29628), Value(h4_29629), c2_29630}; invoke(t59953, NM(5), SITE(37092), t59954, uint32_t(7)); }); });
}
// round13 98256
Value w3619(const Call& c) { Globals& G = *now_; (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_30093 = c.fn->held_()[2]; const Value U2_30102 = c.fn->held_()[3]; const Value card2_30091 = c.fn->held_()[4]; const Value V3_30094 = c.fn->held_()[5]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W6_30100 = num(c.fn->held_()[7]); const double T4_30101 = num(c.fn->held_()[8]); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_30231 = c[0]; Value q2_30232 = c[1]; Value tube7_30233 = c[2]; 
double xs_30234 = (num(({ Value t61343 = get(q2_30232, NM(297), SITE(38258)); add(t61343, get(q2_30232, NM(597), SITE(38259))); })) / 2.0); Value z_30235 = add(B8_30124->v, Value((num(D9_30125->v) / 2.0))); double N8_30236 = (less(get(q2_30232, NM(32), SITE(38261)), Value(2.5), 0) ? 8.0 : (less(get(q2_30232, NM(32), SITE(38260)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_30237 = (truthy(get(q2_30232, NM(40), SITE(38263))) ? (less(get(q2_30232, NM(32), SITE(38262)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_30238 = ({ const Value t61355 = ({ const Value t61353 = ({ Arr* t61344 = array(1); spread(t61344, ({ const Value t61345[] = {({ const Value t61351 = ({ Arr* t61346 = array(2); spread(t61346, ({ const Value t61347 = p_30231; ({ const Value t61348[] = {Value(function(w3620, "", 1, {}, 2))}; invoke(t61347, NM(41), SITE(38264), t61348, uint32_t(1)); }); })); spread(t61346, ({ const Value t61349 = global(NM(126), SITE(38265)); ({ const Value t61350[] = {made(SHAPE(9), {Value((nl_30237 + 1.0))}), Value(function(w3621, "", 2, {q2_30232, Value(nl_30237)}, 2))}; invoke(t61349, NM(127), SITE(38266), t61350, uint32_t(2)); }); })); Value{t61346}; }); ({ const Value t61352[] = {Value(function(w3622, "", 1, {}, 2))}; invoke(t61351, NM(41), SITE(38267), t61352, uint32_t(1)); }); })}; construct(global(NM(428), SITE(38268)), t61345, uint32_t(1)); })); Value{t61344}; }); ({ const Value t61354[] = {Value(function(w3623, "", 2, {}, 2))}; invoke(t61353, NM(21), SITE(38269), t61354, uint32_t(1)); }); }); ({ const Value t61356[] = {Value(function(w3624, "", 3, {q2_30232}, 2))}; invoke(t61355, NM(4), SITE(38270), t61356, uint32_t(1)); }); }); Value lv_30240 = ({ const Value t61357 = ys_30238; ({ const Value t61358[] = {Value(function(w3626, "", 1, {p_30231, q2_30232}, 2))}; invoke(t61357, NM(41), SITE(38271), t61358, uint32_t(1)); }); });
Value c2_30241 = ({ const Value t61362 = get(q2_30232, NM(99), SITE(38272)); truthy(t61362) ? t61362 : ({ const Value t61359 = tone3_30093; ({ const Value t61360[] = {Value((xs_30234 - (0.1 * num(get(q2_30232, NM(32), SITE(38273)))))), ({ Value t61361 = get(q2_30232, NM(598), SITE(38274)); add(t61361, Value((0.4 * num(get(q2_30232, NM(155), SITE(38275)))))); })}; invoke(t61359, NM(887), SITE(38276), t61360, uint32_t(2)); }); }); });

{ double k_30265 = 0.0;
for (; ({ double t61364 = (k_30265 + 1.0); less(Value(t61364), lengthOf(lv_30240, SITE(38277)), 0); }); (k_30265 = (k_30265 + 1.0))) {
{
const Value t61365 = listOf(element(lv_30240, k_30265)); Value ya_30266 = element(t61365, 0.0); Value a2_30267 = element(t61365, 1.0); const Value t61366 = listOf(element(lv_30240, (k_30265 + 1.0))); Value yb_30268 = element(t61366, 0.0); Value b_30269 = element(t61366, 1.0); double sl_30270 = ({ double t61367 = (num(a2_30267) - num(b_30269)); (t61367 / Jmax(0.05, (num(yb_30268) - num(ya_30266)))); });
{ double e_30271 = 0.0;
for (; (e_30271 < N8_30236); (e_30271 = (e_30271 + 1.0))) {
{
double t0_30272 = ((e_30271 / N8_30236) * 6.2832); double t1_30273 = (((e_30271 + 1.0) / N8_30236) * 6.2832); Value l_30275 = listed({listed({Value(t0_30272), a2_30267, ya_30266}), listed({Value(t1_30273), a2_30267, ya_30266}), listed({Value(t1_30273), b_30269, yb_30268}), listed({Value(t0_30272), a2_30267, ya_30266}), listed({Value(t1_30273), b_30269, yb_30268}), listed({Value(t0_30272), b_30269, yb_30268})});
for (Walk t61369(l_30275); t61369.next();) { const Value t61370 = listOf(t61369.now()); Value t_30277 = element(t61370, 0.0); Value w2_30278 = element(t61370, 1.0); Value y2_30279 = element(t61370, 2.0);
{
Value q3_30280 = f3627(t_30277, Jmin(num(get(card2_30091, NM(599), SITE(38278))), num(y2_30279)), w2_30278, U2_30102, xs_30234, tube7_30233, card2_30091, W6_30100, T4_30101);
(void)({ const Value t61371 = V3_30094; ({ const Value t61372[] = {({ Arr* t61373 = array(1); spread(t61373, f3628(t_30277, w2_30278, y2_30279, xs_30234, z_30235)); const Value t61373r = call(at11_30118->v, undefined, t61373->a, uint32_t(t61373->n)); keep(t61373); t61373r; }), q3_30280, c2_30241, Value(((less(element(q3_30280, 0.0), Value(0.0), 0) || less(element(q3_30280, 0.0), Value(1.0), 1)) ? G.PLAIN4_3004 : G.SKIN5_3001)), f3629(t_30277, sl_30270, ex_30119, eb_30120)}; invoke(t61371, NM(421), SITE(38279), t61372, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t61374 = listOf(element(lv_30240, (num(lengthOf(lv_30240, SITE(38280))) - 1.0))); Value y_30244 = element(t61374, 0.0); Value w_30245 = element(t61374, 1.0);
if (less(w_30245, Value(0.25), 1)) {
{ double e_30281 = 0.0;
for (; (e_30281 < N8_30236); (e_30281 = (e_30281 + 1.0))) {
(void)({ Value t61378 = listed({listed({Value(xs_30234), y_30244, z_30235}), f3628(Value(((e_30281 / N8_30236) * 6.2832)), w_30245, y_30244, xs_30234, z_30235), f3628(Value((((e_30281 + 1.0) / N8_30236) * 6.2832)), w_30245, y_30244, xs_30234, z_30235)}); double t61379 = G.PLAIN4_3004; Value t61380 = ({ const Value t61377 = get(tone3_30093, NM(201), SITE(38281)); truthy(t61377) ? t61377 : ({ const Value t61376[] = {c2_30241, Value(0.85)}; call(G.dark3_3007, undefined, t61376, uint32_t(2)); }); }); f3633(t61378, t61379, t61380, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_30094, at11_30118); });
} }
}
return undefined;
}
// one7 98833
Value f3729(Value a2_30828, Value d_30829, Value g_30825, Box* x02_30817, Value y02_30818, Box* x12_30819, Value y12_30820, Value L2_30813, Value c2_30808) { 
Value y_30830 = element(g_30825, 1.0);
for (Walk t62066(listed({listed({a2_30828, x02_30817->v, y02_30818}), listed({d_30829, x12_30819->v, y02_30818}), listed({d_30829, x12_30819->v, y12_30820}), listed({a2_30828, x02_30817->v, y02_30818}), listed({d_30829, x12_30819->v, y12_30820}), listed({a2_30828, x02_30817->v, y12_30820})})); t62066.next();) { const Value t62067 = listOf(t62066.now()); Value q2_30831 = element(t62067, 0.0); Value u_30832 = element(t62067, 1.0); Value v_30833 = element(t62067, 2.0);
(void)({ const Value t62068 = L2_30813; ({ const Value t62069[] = {element(q2_30831, 0.0), add(y_30830, v_30833), element(q2_30831, 1.0), Value(f3727(u_30832, c2_30808)), Value(f3728(v_30833, c2_30808))}; invoke(t62068, NM(5), SITE(38888), t62069, uint32_t(5)); }); });
}
return undefined;
}
// function 125857
Value w4131(const Call& c) { Globals& G = *now_; (void)c;     Value n3_33077 = c[0]; 
return Value(Jround(num(({ const Value t66217[] = {n3_33077, Value(0.0), Value(255.0)}; call(G.clamp14_3694, undefined, t66217, uint32_t(3)); }))));
}
// function 139472
Value w4276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34007 = c.fn->held_()[0];  Value k_34013 = c[0]; 
return Value(({ Value t68132 = get(element(G.KITS_161, k_34013), NM(31), SITE(42355)); equal(t68132, get(c2_34007, NM(78), SITE(42356))); }));
}
// function 139486
Value w4283(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_34024 = c.fn->held_()[1]; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_34027 = c.fn->held_()[3]; Box* cond2_33845 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_34029 = c.fn->held_()[5];  Value e_34034 = c[0]; 
return ({ const Value t68173[] = {(truthy(({ Value t68178; t68178 = ({ const Value t68179 = get(e_34034, NM(1065), SITE(42394)); if (t68179.none()) goto L68177; get(t68179, NM(232), SITE(42395)); }); L68177: t68178; })) ? TX(2673) : (truthy(({ Value t68175; t68175 = lengthOf(({ const Value t68176 = get(e_34034, NM(1065), SITE(42391)); if (t68176.none()) goto L68174; get(t68176, NM(825), SITE(42392)); }), SITE(42393)); L68174: t68175; })) ? TX(2674) : TX(2675))), listed({TX(2676), get(c2_34024, NM(1), SITE(42396)), get(e_34034, NM(1), SITE(42397))}), made(SHAPE(635), {Value((truthy(({ Value t68181; t68181 = ({ const Value t68182 = get(e_34034, NM(1065), SITE(42398)); if (t68182.none()) goto L68180; get(t68182, NM(232), SITE(42399)); }); L68180: t68181; })) ? G.GASKETS_4121 : 0.0)), Value((truthy(({ Value t68184; t68184 = ({ const Value t68185 = get(e_34034, NM(1065), SITE(42400)); if (t68185.none()) goto L68183; get(t68185, NM(232), SITE(42401)); }); L68183: t68184; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t68186[] = {get(q2_34027, NM(112), SITE(42402))}; call(cap3_33854->v, undefined, t68186, uint32_t(1)); }), TX(2677), (truthy(get(e_34034, NM(376), SITE(42404))) ? TX(2678) : ({ const Value t68187[] = {get(e_34034, NM(1806), SITE(42403))}; call(cond2_33845->v, undefined, t68187, uint32_t(1)); })), TX(2621)}), off3_34029})}; call(ch2_33843->v, undefined, t68173, uint32_t(3)); });
}
// function 139288
Value w4337(const Call& c) { (void)c;   const Value c2_34177 = c.fn->held_()[0];  Value g_34179 = c[0]; 
return Value(({ Value t68596 = get(g_34179, NM(898), SITE(42811)); !equal(t68596, get(c2_34177, NM(1), SITE(42812))); }));
}
// ok 139359
Value w4349(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34203 = c[0]; 
return ({ const Value t68652 = f4351(s2_34203, own8_33837, stamp3_33836); !truthy(t68652) ? t68652 : Value(({ Value t68651 = get(s2_34203, NM(852), SITE(42851)); less(t68651, get(({ Value t68650 = G.DOOMED_162; element(t68650, get(get(get(s2_34203, NM(1815), SITE(42852)), NM(1818), SITE(42853)), NM(107), SITE(42854))); }), NM(452), SITE(42855)), 3); })); });
}
// age 140003
Value f4400(Value s2_34373, Value car3_34374, double k_34375) { Globals& G = *now_; 
if (truthy(({ const Value t69130 = get(car3_34374, NM(1842), SITE(43245)); truthy(t69130) ? t69130 : Value(!truthy(({ Value t69129 = G.CARS3_4143; element(t69129, get(car3_34374, NM(78), SITE(43246))); }))); }))) {
return undefined;
}
for (Walk t69131(get(car3_34374, NM(1801), SITE(43247))); t69131.next();) { Value x_34376 = t69131.now();
if (!looseEqual(get(x_34376, NM(192), SITE(43248)), null)) {
(void)({ const double t69133 = Jmin(1.0, num(({ const Value t69132[] = {add(get(x_34376, NM(192), SITE(43249)), Value((0.035 * k_34375)))}; call(G.r3_4130, undefined, t69132, uint32_t(1)); }))); set(x_34376, NM(192), Value(t69133), SITE(43250)); t69133; });
}
}
if (truthy(({ const bool t69135 = less(lengthOf(get(car3_34374, NM(1801), SITE(43251)), SITE(43252)), Value(3.0), 0); !t69135 ? Value(t69135) : ({ const Value t69134[] = {s2_34373, Value((0.035 * k_34375))}; call(G.hit_4139, undefined, t69134, uint32_t(2)); }); }))) {
{
Value f3_34377 = ({ const Value t69136[] = {s2_34373, ({ const Value t69138 = ({ const Value t69137[] = {get(car3_34374, NM(78), SITE(43253))}; call(G.canHave_4164, undefined, t69137, uint32_t(1)); }); ({ const Value t69139[] = {Value(function(w4401, "", 1, {car3_34374}, 2))}; invoke(t69138, NM(4), SITE(43254), t69139, uint32_t(1)); }); })}; call(G.pick4_4137, undefined, t69136, uint32_t(2)); });
if (truthy(f3_34377)) {
(void)({ const Value t69140 = get(car3_34374, NM(1801), SITE(43255)); ({ const Value t69141[] = {made(SHAPE(677), {f3_34377, Value(false), Value(0.1)})}; invoke(t69140, NM(5), SITE(43256), t69141, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 140047
Value w4404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34379 = c.fn->held_()[0];  Value i2_34388 = c[0]; 
return Value((((equal(get(element(G.CARS3_4143, i2_34388), NM(9), SITE(43279)), TX(2311)) && less(get(element(G.CARS3_4143, i2_34388), NM(1878), SITE(43280)), Value(15000.0), 1)) && ({ Value t69189 = get(element(G.CARS3_4143, i2_34388), NM(1838), SITE(43281)); less(t69189, add(({ const Value t69188[] = {s2_34379}; call(G.tier_4272, undefined, t69188, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t69190 = get(s2_34379, NM(1363), SITE(43282)); ({ const Value t69191[] = {Value(function(w4405, "", 1, {i2_34388}, 2))}; invoke(t69190, NM(8), SITE(43283), t69191, uint32_t(1)); }); }))));
}
// grudgeOffers 140288
Value f4443(Value s2_34506) { Globals& G = *now_; 
Value car3_34507 = element(({ const Value t69651 = ({ const Value t69649 = get(s2_34506, NM(1363), SITE(43705)); ({ const Value t69650[] = {Value(function(w4444, "", 1, {s2_34506}, 2))}; invoke(t69649, NM(4), SITE(43706), t69650, uint32_t(1)); }); }); ({ const Value t69652[] = {Value(function(w4445, "", 2, {}, 2))}; invoke(t69651, NM(21), SITE(43707), t69652, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_34507)) {
return Value(array());
}
Value now3_34508 = ({ const Value t69653[] = {s2_34506}; call(G.stamp2_4225, undefined, t69653, uint32_t(1)); }); Value out7_34509 = Value(array());
for (Walk t69654(({ const Value t69655[] = {s2_34506, ({ const Value t69656 = global(NM(2), SITE(43708)); ({ const Value t69657[] = {G.RIVALS_4186}; invoke(t69656, NM(415), SITE(43709), t69657, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69655, uint32_t(2)); })); t69654.next();) { Value id_34513 = t69654.now();
{
Value r_34514 = element(G.RIVALS_4186, id_34513); Value m3_34515 = element(get(s2_34506, NM(1841), SITE(43710)), id_34513);
if ((((less(lengthOf(out7_34509, SITE(43711)), Value(2.0), 3) || less(get(m3_34515, NM(892), SITE(43712)), now3_34508, 1)) || less(get(m3_34515, NM(1882), SITE(43713)), Value(50.0), 0)) || less(get(m3_34515, NM(1911), SITE(43714)), now3_34508, 1))) {
continue;
}
double theirs_34516 = ({ Value t69659 = element(get(({ Value t69658 = G.T3_4148; element(t69658, get(r_34514, NM(78), SITE(43715))); }), NM(1774), SITE(43716)), 0.0); (num(t69659) * num(get(r_34514, NM(820), SITE(43717)))); }); double mine4_34517 = f4384(car3_34507, Value(0.0), undefined); double gap3_34518 = (theirs_34516 - mine4_34517);
if (((std::fabs(gap3_34518) > 1.6) && ({ Value t69660 = get(r_34514, NM(78), SITE(43718)); !equal(t69660, get(car3_34507, NM(78), SITE(43719))); }))) {
continue;
}
if (!truthy(({ const Value t69661[] = {s2_34506, Value(({ double t69664 = ({ double t69662 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_34515, NM(1909), SITE(43720)))))); (t69662 + (num(get(s2_34506, NM(18), SITE(43721))) / 500.0)); }); (t69664 + (((num(now3_34508) - num(({ const Value t69663 = get(get(s2_34506, NM(1815), SITE(43722)), NM(1094), SITE(43723)); truthy(t69663) ? t69663 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_4139, undefined, t69661, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t69665 = out7_34509; ({ const Value t69666[] = {f4442(s2_34506, id_34513, car3_34507)}; invoke(t69665, NM(5), SITE(43724), t69666, uint32_t(1)); }); });
}
}
return out7_34509;
}
// function 140405
Value w4454(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_34547 = c.fn->held_()[0]; const Value s2_34546 = c.fn->held_()[1];  Value k2_34553 = c[0]; 
return ({ const bool t69783 = (!truthy(get(element(G.SITS2_4282, k2_34553), NM(385), SITE(43824))) && !truthy(({ const Value t69779 = seen2_34547; ({ const Value t69780[] = {k2_34553}; invoke(t69779, NM(241), SITE(43825), t69780, uint32_t(1)); }); }))); !t69783 ? Value(t69783) : ({ const Value t69781 = element(G.SITS2_4282, k2_34553); ({ const Value t69782[] = {s2_34546}; invoke(t69781, NM(1220), SITE(43826), t69782, uint32_t(1)); }); }); });
}
// clear 140449
Value f4460(Value p_34588, Value car3_34576) { 
return ({ const Value t69888 = ({ const Value t69886 = get(car3_34576, NM(1801), SITE(43919)); ({ const Value t69887[] = {Value(function(w4461, "", 1, {p_34588}, 2))}; invoke(t69886, NM(4), SITE(43920), t69887, uint32_t(1)); }); }); set(car3_34576, NM(1801), t69888, SITE(43921)); t69888; });
}
// function 143162
Value w4621(const Call& c) { (void)c;     Value p2_35188 = c[0]; 
(void)({ const Value t72108 = p2_35188; ({ const Value t72109[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(1.1), Value(0.06)}), listed({Value(1.3), Value(0.02)}), listed({Value(1.9), Value(0.02)})}), TX(3530), Value(0.05)}; invoke(t72108, NM(215), SITE(46028), t72109, uint32_t(3)); }); });
(void)({ const Value t72110 = p2_35188; ({ const Value t72111[] = {Value(1.1), Value(0.0), Value(0.5), Value(0.13), TX(3531), Value(1.0), Value(0.05)}; invoke(t72110, NM(97), SITE(46029), t72111, uint32_t(7)); }); });
return undefined;
}
// function 143247
Value w4647(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35226 = c[0]; 
return ({ const Value t72192[] = {p2_35226, made(SHAPE(752), {get(s2_35158, NM(2035), SITE(46078))})}; call(G.drum_3747, undefined, t72192, uint32_t(2)); });
}
// boots 144125
Value f4706(Value c2_35448, Value what_35449) { Globals& G = *now_; 
const Value t72648 = c2_35448; needObject(t72648); Value G14_35450 = get(t72648, NM(398), SITE(46397)); Value X_35451 = ({ const Value t72649[] = {get(G14_35450, NM(204), SITE(46398)), Value((num(get(G14_35450, NM(99), SITE(46399))) - 1.1)), add(get(G14_35450, NM(99), SITE(46400)), Value(1.1))}; call(G.clamp33_4409, undefined, t72649, uint32_t(3)); }); bool clu_35452 = equal(what_35449, TX(2548)); Value mx_35453 = add(X_35451, Value(0.98));
return made(SHAPE(762), {what_35449, listed({add(X_35451, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t72650 = get(c2_35448, NM(1322), SITE(46401)); truthy(t72650) ? t72650 : get(c2_35448, NM(877), SITE(46402)); }), what_35449})}), ({ Arr* t72651 = array(2); spread(t72651, ({ const Value t72652[] = {({ const Value t72653[] = {Value(0.05), Value(1.1)}; call(G.backs2_4400, undefined, t72653, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4404, undefined, t72652, uint32_t(3)); })); spread(t72651, ({ const Value t72654[] = {({ const Value t72655[] = {Value(3.8), Value(4.9)}; call(G.backs2_4400, undefined, t72655, uint32_t(2)); }), TX(3642), Value((-2.0))}; call(G.cue_4404, undefined, t72654, uint32_t(3)); })); Value{t72651}; }), Value(function(w4707, "at", 1, {X_35451, c2_35448, mx_35453, G14_35450, Value(clu_35452)}, 0))});
}
// function 144259
Value w4736(const Call& c) { (void)c;     Value q2_35554 = c[0]; 
return listed({get(q2_35554, NM(1), SITE(46484)), q2_35554});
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
// function 147377
Value w4953(const Call& c) { (void)c;   const Value X_36240 = c.fn->held_()[0];  Value p_36247 = c[0]; 
return ({ const Value t74977 = p_36247; ({ const Value t74978[] = {X_36240, Value(0.12), Value(function(w4954, "", 1, {}, 2))}; invoke(t74977, NM(404), SITE(47597), t74978, uint32_t(3)); }); });
}
// function 147579
Value w4998(const Call& c) { (void)c;     Value p2_36377 = c[0]; 
return ({ const Value t75276 = p2_36377; ({ const Value t75277[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.0), Value(0.06)}), listed({Value(0.1), Value(0.02)})}), TX(2393), Value(0.035)}; invoke(t75276, NM(215), SITE(47780), t75277, uint32_t(3)); }); });
}
// function 147671
Value w5032(const Call& c) { Globals& G = *now_; (void)c;   const Value u_36478 = c.fn->held_()[0]; const Value G14_36468 = c.fn->held_()[1]; const double x02_36473 = num(c.fn->held_()[2]); const double f3_36479 = num(c.fn->held_()[3]); const bool run9_36477 = truthy(c.fn->held_()[4]); const Value t_36476 = c.fn->held_()[5]; const double j_36482 = num(c.fn->held_()[6]);  Value p_36485 = c[0]; 
if (less(u_36478, Value(1.0), 0)) {
(void)({ const Value t75400 = p_36485; ({ const Value t75401[] = {({ const Value t75402[] = {Value((num(get(G14_36468, NM(509), SITE(47874))) - 0.2)), Value(x02_36473), Value(f3_36479)}; call(G.mix24_4559, undefined, t75402, uint32_t(3)); }), Value((num(({ const Value t75403[] = {Value(0.39), Value(0.0), Value(f3_36479)}; call(G.mix24_4559, undefined, t75403, uint32_t(3)); })) - 0.03)), Value(function(w5033, "", 1, {Value(run9_36477), t_36476}, 2)), Value(0.035)}; invoke(t75400, NM(404), SITE(47875), t75401, uint32_t(4)); }); });
} else {
(void)({ const Value t75404[] = {p_36485, Value(x02_36473), made(SHAPE(825), {Value(run9_36477), t_36476}), Value((j_36482 * 0.6))}; call(G.dropped_4591, undefined, t75404, uint32_t(4)); });
}
return undefined;
}
// view 147869
Value w5098(const Call& c) { Globals& G = *now_; (void)c;   const double c1_36671 = num(c.fn->held_()[0]); const double c22_36672 = num(c.fn->held_()[1]); const Value v_36667 = c.fn->held_()[2]; const Value m3_36669 = c.fn->held_()[3]; const Value G14_36666 = c.fn->held_()[4]; const Value P14_36665 = c.fn->held_()[5];  Value t_36676 = c[0]; 
return (truthy(({ const Value t75760[] = {t_36676, Value(c1_36671), Value(c22_36672)}; call(G.on6_4565, undefined, t75760, uint32_t(3)); })) ? (truthy(v_36667) ? listed({add(element(m3_36669, 0.0), Value(0.05)), element(m3_36669, 1.0), Value(5.2)}) : listed({add(get(G14_36666, NM(99), SITE(48131)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P14_36665, NM(99), SITE(48132)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// hoisting 148256
Value f5172(Value c2_36985, Value G14_36986, Value y_36987, double dx_36988, double pump_36989) { Globals& G = *now_; 
const Value t76356 = ({ const Value t76355[] = {G14_36986}; call(G.arch2_4631, undefined, t76355, uint32_t(1)); }); needObject(t76356); Value d_36990 = get(t76356, NM(755), SITE(48491)); Value post2_36991 = get(t76356, NM(849), SITE(48492)); Value out7_36992 = get(t76356, NM(892), SITE(48493)); Value hook_36993 = add(add(y_36987, get(G14_36986, NM(176), SITE(48494))), Value(0.2)); double arm3_36994 = std::asin(num(({ const Value t76357[] = {Value(((num(add(hook_36993, Value(0.1))) - 1.42) / Jmax(num(out7_36992), 0.9))), Value((-0.5)), Value(0.75)}; call(G.clamp39_4619, undefined, t76357, uint32_t(3)); }))); double L2_36995 = ((num(out7_36992) / std::cos(arm3_36994)) - 0.2); Value X_36996 = add(post2_36991, Value((num(d_36990) * dx_36988)));
return made(SHAPE(884), {X_36996, d_36990, Value(function(w5173, "draw", 2, {X_36996, Value(arm3_36994), Value(L2_36995), Value(pump_36989), y_36987, G14_36986, d_36990, out7_36992}, 2)), Value((num(X_36996) - (num(d_36990) * num(out7_36992))))});
}
// function 151054
Value w5300(const Call& c) { (void)c;     Value q2_37534 = c[0]; 
return get(q2_37534, NM(93), SITE(49181));
}
// function 151124
Value w5317(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37594 = c.fn->held_()[0];  Value a3_37611 = c[0]; 
return ({ const Value t77410[] = {t_37594, a3_37611, add(a3_37611, Value(0.16))}; call(G.on11_4735, undefined, t77410, uint32_t(3)); });
}
// function 151185
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37648 = c.fn->held_()[0]; const Value t_37658 = c.fn->held_()[1];  Value p_37665 = c[0]; 
Value x02_37667 = add(element(get(P14_37648, NM(417), SITE(49271)), 0.0), Value(0.1)); Value x12_37668 = get(P14_37648, NM(2079), SITE(49272));
for (Walk t77468(listed({listed({x02_37667, add(get(P14_37648, NM(99), SITE(49273)), Value(0.3))}), listed({add(get(P14_37648, NM(99), SITE(49274)), Value(0.3)), x12_37668})})); t77468.next();) { const Value t77469 = listOf(t77468.now()); Value f3_37670 = element(t77469, 0.0); Value g_37671 = element(t77469, 1.0);
{
Value q2_37672 = null;
{ double n3_37673 = 0.0;
for (; (n3_37673 <= 14.0); (n3_37673 = (n3_37673 + 1.0))) {
{
Value s2_37674 = listed({({ const Value t77471[] = {f3_37670, g_37671, Value((n3_37673 / 14.0))}; call(G.mix30_4731, undefined, t77471, uint32_t(3)); }), Value(f5335((n3_37673 / 14.0)))});
if (truthy(q2_37672)) {
(void)({ const Value t77472 = p_37665; ({ const Value t77473[] = {listed({q2_37672, s2_37674}), TX(197), Value(0.012)}; invoke(t77472, NM(156), SITE(49275), t77473, uint32_t(3)); }); });
}
(void)(q2_37672 = s2_37674);
if (truthy(Jmod(n3_37673, 2.0))) {
{
(void)({ const Value t77474 = p_37665; ({ const Value t77475[] = {element(s2_37674, 0.0), Value((num(element(s2_37674, 1.0)) - 0.05)), Value(0.035), ({ Value t77476 = listed({TX(4320), TX(4321), TX(4322), TX(4323)}); element(t77476, Jmod(double(i32(n3_37673) >> (u32(1.0) & 31)), 4.0)); }), Value(0.0)}; invoke(t77474, NM(80), SITE(49276), t77475, uint32_t(5)); }); });
(void)({ const Value t77477 = p_37665; ({ const Value t77478[] = {element(s2_37674, 0.0), Value((num(element(s2_37674, 1.0)) - 0.05)), Value(0.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.3 + (0.08 * std::sin(({ double t77479 = (num(t_37658) * 3.0); (t77479 + n3_37673); })))))}; invoke(t77477, NM(280), SITE(49277), t77478, uint32_t(5)); }); });
}
}
}
} }
}
}
return undefined;
}
// function 156088
Value w5363(const Call& c) { (void)c;   const Value t_37782 = c.fn->held_()[0];  Value r_37789 = c[0]; Value g_37790 = c[1]; 
return Value(({ double t77761 = (num(r_37789) * num(get(t_37782, NM(1998), SITE(49518)))); (t77761 * num(({ const Value t77760 = element(get(t_37782, NM(2168), SITE(49519)), g_37790); !t77760.none() ? t77760 : Value(1.0); }))); }));
}
// hints 158047
Value f5423() { Globals& G = *now_; 
(void)f5422();
(void)({ const Value t78553 = get(G.body2_4940, NM(43), SITE(50402)); ({ const Value t78554[] = {TX(4486), Value(!!truthy(get(G.pad_5152, NM(171), SITE(50403))))}; invoke(t78553, NM(44), SITE(50404), t78554, uint32_t(2)); }); });
for (Walk t78555(listed({listed({TX(4487), TX(771)}), listed({TX(4488), TX(4426)}), listed({TX(4489), TX(4490)}), listed({TX(4491), (truthy(get(get(G.pad_5152, NM(41), SITE(50405)), NM(1599), SITE(50406))) ? TX(4492) : TX(975))}), listed({TX(4485), TX(17)}), listed({TX(4475), (equal(get(G.S36_4966, NM(988), SITE(50408)), TX(2607)) ? (truthy(get(G.tour_5129, NM(2236), SITE(50407))) ? TX(4493) : TX(4494)) : TX(4495))}), listed({TX(4496), TX(4336)}), listed({TX(4497), TX(4288)}), listed({TX(4498), TX(302)}), listed({TX(4499), TX(1318)}), listed({TX(4500), TX(4501)}), listed({TX(4502), TX(182)}), listed({TX(4503), TX(4460)}), listed({TX(4504), TX(4461)}), listed({TX(4459), TX(235)})})); t78555.next();) { const Value t78556 = listOf(t78555.now()); Value q2_37938 = element(t78556, 0.0); Value a2_37939 = element(t78556, 1.0);
{
Value n3_37940 = (truthy(get(G.pad_5152, NM(171), SITE(50411))) ? ({ const Value t78557 = G.pad_5152; ({ const Value t78558[] = {element(({ const Value t78559[] = {element(get(G.pad_5152, NM(41), SITE(50409)), a2_37939)}; call(G.codes_4108, undefined, t78559, uint32_t(1)); }), 0.0)}; invoke(t78557, NM(18), SITE(50410), t78558, uint32_t(1)); }); }) : TX(26));
Value s2_37941 = ({ const Value t78568 = ({ const Value t78566 = ({ const Value t78564 = ({ const Value t78562 = ({ const Value t78560 = n3_37940; ({ const Value t78561[] = {regex(TX(4505), ""), TX(4506)}; invoke(t78560, NM(1497), SITE(50412), t78561, uint32_t(2)); }); }); ({ const Value t78563[] = {TX(771), TX(4507)}; invoke(t78562, NM(1497), SITE(50413), t78563, uint32_t(2)); }); }); ({ const Value t78565[] = {TX(2544), TX(4508)}; invoke(t78564, NM(1497), SITE(50414), t78565, uint32_t(2)); }); }); ({ const Value t78567[] = {TX(35), TX(4509)}; invoke(t78566, NM(1497), SITE(50415), t78567, uint32_t(2)); }); }); ({ const Value t78569[] = {TX(32), TX(4510)}; invoke(t78568, NM(1497), SITE(50416), t78569, uint32_t(2)); }); });
{
Value m3_37942 = (equal(q2_37938, TX(4511)) ? TX(26) : n3_37940);
(void)({ const Value t78571 = get(({ const Value t78570[] = {q2_37938}; call(G.__4939, undefined, t78570, uint32_t(1)); }), NM(43), SITE(50417)); ({ const Value t78572[] = {TX(4512), Value(!!truthy(m3_37942))}; invoke(t78571, NM(44), SITE(50418), t78572, uint32_t(2)); }); });
}
(void)({ Value t78575 = get(({ const Value t78573[] = {q2_37938}; call(G.__4939, undefined, t78573, uint32_t(1)); }), NM(2224), SITE(50420)); ({ const Value t78574 = ((!equal(q2_37938, TX(4498)) && !equal(q2_37938, TX(4499))) ? n3_37940 : (less(lengthOf(s2_37941, SITE(50419)), Value(4.0), 1) ? TX(26) : s2_37941)); set(t78575, NM(705), t78574, SITE(50421)); t78574; }); });
}
}
return undefined;
}
// function 108
Value w5468(const Call& c) { (void)c;     Value r_38058 = c[0]; 
return ({ const Value t79414 = r_38058; invoke(t79414, NM(1221), SITE(51394), nullptr, uint32_t(0)); });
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
// function 2248
Value w5716(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_39260 = c.fn->held_()[0];  Value f3_39265 = c[0]; Value i_39266 = c[1]; 
return ({ const Value t82117 = p_39260; ({ Arr* t82118 = array(6); spread(t82118, element(get(self, NM(176), SITE(53690)), i_39266)); t82118->push(Value(20.5)); t82118->push(Value((-125.0))); t82118->push(Value(125.0)); t82118->push(f3_39265); t82118->push(TX(4859)); const Value t82118r = invoke(t82117, NM(2436), SITE(53691), t82118->a, uint32_t(t82118->n)); keep(t82118); t82118r; }); });
}
// function 3876
Value w5848(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_40196 = c.fn->held_()[1]; const Value W6_40199 = c.fn->held_()[2]; const Value dim6_40201 = c.fn->held_()[3];  const Value t84546 = listOf(c[0]); Value X_40211 = element(t84546, 0.0); Value y_40212 = element(t84546, 1.0); Value i_40213 = c[1]; 
{ double k_40214 = 0.0;
for (; (k_40214 <= 4.0); (k_40214 = (k_40214 + 1.0))) {
{
Value w_40215 = ({ const Value t84548[] = {Value(((-52.0) + (k_40214 * 26.0)))}; call(clk2_39110, undefined, t84548, uint32_t(1)); }); double c2_40216 = std::cos(num(w_40215)); double s2_40217 = std::sin(num(w_40215));
(void)({ const Value t84549 = p_40196; ({ const Value t84550[] = {((truthy(i_40213) ? (k_40214 == 0.0) : (k_40214 == 4.0)) ? TX(5337) : W6_40199), Value((truthy(Jmod(k_40214, 2.0)) ? 1.0 : 2.0)), add(X_40211, Value((c2_40216 * 24.0))), add(add(y_40212, Value(5.0)), Value((s2_40217 * 24.0))), add(X_40211, Value((c2_40216 * 18.5))), add(add(y_40212, Value(5.0)), Value((s2_40217 * 18.5)))}; invoke(t84549, NM(195), SITE(55082), t84550, uint32_t(6)); }); });
}
} }
(void)({ const Value t84551 = p_40196; ({ const Value t84552[] = {(truthy(i_40213) ? TX(4751) : TX(4754)), X_40211, add(y_40212, Value(17.0)), Value(6.0), dim6_40201}; invoke(t84551, NM(565), SITE(55083), t84552, uint32_t(5)); }); });
return undefined;
}
// live 5851
Value w5982(const Call& c) { Globals& G = *now_; (void)c;     Value p_41050 = c[0]; Value S37_41051 = c[1]; Value D9_41052 = c[2]; Value v_41053 = c[3]; 
(void)({ const Value t86673 = p_41050; ({ const Value t86674[] = {get(v_41053, NM(57), SITE(56422)), Value((-55.0)), Value(53.5), Value(16.0), ({ const Value t86675 = v_41053; ({ const Value t86676[] = {TX(5273), TX(5636)}; invoke(t86675, NM(196), SITE(56423), t86676, uint32_t(2)); }); }), ({ Obj* t86677 = object(2); copyInto(t86677, G.SANS_189); t86677->put(NM(2400), Value(17.0)); Value{t86677}; })}; invoke(t86673, NM(2430), SITE(56424), t86674, uint32_t(6)); }); });
(void)({ const Value t86678 = p_41050; ({ const Value t86679[] = {get(v_41053, NM(867), SITE(56425)), Value((-21.0)), Value(49.8), Value(11.5), TX(5273), ({ Obj* t86680 = object(2); copyInto(t86680, G.SANS_189); t86680->put(NM(2400), Value(34.0)); Value{t86680}; })}; invoke(t86678, NM(2430), SITE(56426), t86679, uint32_t(6)); }); });
(void)({ const Value t86681 = p_41050; ({ const Value t86682[] = {get(v_41053, NM(2439), SITE(56427)), Value((-21.0)), Value(60.0), Value(6.0), TX(5634), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t86681, NM(60), SITE(56428), t86682, uint32_t(6)); }); });
(void)({ const Value t86683 = p_41050; ({ const Value t86684[] = {Value(94.0), Value((-60.0)), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86685[] = {get(v_41053, NM(93), SITE(56429))}; call(G.oilP_177, undefined, t86685, uint32_t(1)); }), TX(4968)}; invoke(t86683, NM(2436), SITE(56430), t86684, uint32_t(7)); }); });
(void)({ const Value t86686 = p_41050; ({ const Value t86687[] = {Value(94.0), Value(0.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86688[] = {get(v_41053, NM(93), SITE(56431))}; call(G.water_179, undefined, t86688, uint32_t(1)); }), TX(4968)}; invoke(t86686, NM(2436), SITE(56432), t86687, uint32_t(7)); }); });
(void)({ const Value t86689 = p_41050; ({ const Value t86690[] = {Value(94.0), Value(60.0), Value(24.6), Value((-110.0)), Value(110.0), ({ const Value t86691[] = {get(v_41053, NM(93), SITE(56433)), D9_41052}; call(G.fuel_180, undefined, t86691, uint32_t(2)); }), TX(4968)}; invoke(t86689, NM(2436), SITE(56434), t86690, uint32_t(7)); }); });
(void)({ const Value t86692 = p_41050; ({ const Value t86693[] = {Value((-36.0)), Value(0.0), ({ const Value t86694 = p_41050; ({ const Value t86695[] = {S37_41051, get(v_41053, NM(28), SITE(56435))}; invoke(t86694, NM(1353), SITE(56436), t86695, uint32_t(2)); }); }), TX(4826), Value(66.0), Value(5.4), TX(5637), Value(16.0)}; invoke(t86692, NM(522), SITE(56437), t86693, uint32_t(8)); }); });
(void)({ const Value t86696 = p_41050; ({ const Value t86697[] = {Value((-36.0)), Value(0.0), Value(12.0), TX(5301)}; invoke(t86696, NM(207), SITE(56438), t86697, uint32_t(4)); }); });
(void)({ const Value t86698 = p_41050; ({ const Value t86699[] = {Value((-36.0)), Value(0.0), Value(12.0), Value(1.0), TX(5146)}; invoke(t86698, NM(306), SITE(56439), t86699, uint32_t(5)); }); });
return undefined;
}
// major 5913
Value w5987(const Call& c) { (void)c;     Value r_41075 = c[0]; 
return Value((less(r_41075, Value(3300.0), 2) ? 1000.0 : 0.0));
}
// lamps 7183
Value w6114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_41682 = c[0]; Value t_41683 = c[1]; Value L2_41684 = c[2]; Value all6_41685 = c[3]; 
bool on13_41686 = less(get(t_41683, NM(1366), SITE(57773)), Value(0.0), 1); Value left_41687 = ({ const Value t88600 = listed({({ const Value t88596 = ({ const Value t88594 = G.DRY_91; ({ const Value t88595[] = {get(get(self, NM(898), SITE(57774)), NM(78), SITE(57775))}; invoke(t88594, NM(10), SITE(57776), t88595, uint32_t(1)); }); }); truthy(t88596) ? t88596 : listed({TX(3546), Value((less(get(t_41683, NM(2419), SITE(57777)), Value(0.7), 0) || less(get(t_41683, NM(2179), SITE(57778)), Value(130.0), 1))), get(G.C_113, NM(1067), SITE(57779))}); }), listed({TX(5932), Value(!truthy(get(t_41683, NM(2178), SITE(57780)))), get(G.C_113, NM(1067), SITE(57781))}), ({ const Value t88599 = ({ const Value t88597 = G.AIR_90; ({ const Value t88598[] = {get(get(self, NM(898), SITE(57782)), NM(78), SITE(57783))}; invoke(t88597, NM(10), SITE(57784), t88598, uint32_t(1)); }); }); truthy(t88599) ? t88599 : listed({TX(4752), Value(less(get(t_41683, NM(2437), SITE(57785)), Value(108.0), 1)), get(G.C_113, NM(1067), SITE(57786))}); })}); ({ const Value t88601[] = {get(global(NM(126), SITE(57787)), NM(1505), SITE(57788))}; invoke(t88600, NM(4), SITE(57789), t88601, uint32_t(1)); }); }); Value right_41688 = listed({listed({TX(5933), Value(less(get(t_41683, NM(2179), SITE(57790)), Value(50.0), 0)), get(G.C_113, NM(867), SITE(57791))}), listed({TX(4751), ({ const Value t88607 = get(t_41683, NM(2445), SITE(57792)); !t88607.none() ? t88607 : Value(({ Value t88606 = get(t_41683, NM(2243), SITE(57793)); less(t88606, Value(Jmax(0.4, (num(({ const Value t88605 = ({ Value t88603; t88603 = ({ const Value t88604 = get(get(self, NM(898), SITE(57794)), NM(1938), SITE(57795)); if (t88604.none()) goto L88602; get(t88604, NM(252), SITE(57796)); }); L88602: t88603; }); truthy(t88605) ? t88605 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_113, NM(58), SITE(57797))}), listed({TX(5906), Value(less(get(t_41683, NM(1824), SITE(57798)), Value(60.0), 0)), get(G.C_113, NM(58), SITE(57799))})}); double y_41689 = (num(get(L2_41684, NM(1756), SITE(57800))) - 3.5); double gap3_41690 = (less(get(L2_41684, NM(314), SITE(57801)), Value(130.0), 1) ? 7.0 : 5.0); Value few_41691 = ({ const Value t88609 = ({ const bool t88608 = less(get(L2_41684, NM(314), SITE(57802)), Value(84.0), 0); t88608 ? Value(t88608) : get(self, NM(2410), SITE(57803)); }); truthy(t88609) ? t88609 : Value(!!truthy(get(L2_41684, NM(537), SITE(57804)))); });
(void)({ const Value t88611 = ({ const Value t88610[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t88610, uint32_t(2)); }); set(x_41682, NM(48), t88611, SITE(57805)); t88611; });
(void)({ const Value t88612 = TX(35); set(x_41682, NM(52), t88612, SITE(57806)); t88612; });
(void)({ const Value t88613 = TX(2262); set(x_41682, NM(1665), t88613, SITE(57807)); t88613; });

Value p_41694 = Value(({ Value t88614 = get(L2_41684, NM(1027), SITE(57808)); (num(t88614) - num(get(L2_41684, NM(314), SITE(57809)))); }));
for (Walk t88615(left_41687); t88615.next();) { Value i_41698 = t88615.now();
if (truthy(({ const double t88616 = f6116(i_41698, p_41694, few_41691, on13_41686, all6_41685, x_41682, y_41689); truthy(t88616) ? Value(t88616) : Value(!truthy(few_41691)); }))) {
(void)(p_41694 = ({ Value t88617 = p_41694; add(t88617, add(f6115(i_41698, x_41682), Value(gap3_41690))); }));
}
}
(void)({ const Value t88618 = p_41694; set(self, NM(2413), t88618, SITE(57810)); t88618; });
(void)(p_41694 = ({ Value t88619 = get(L2_41684, NM(1027), SITE(57811)); add(t88619, get(L2_41684, NM(314), SITE(57812))); }));
for (Walk t88620(({ const Value t88621 = right_41688; invoke(t88621, NM(177), SITE(57813), nullptr, uint32_t(0)); })); t88620.next();) { Value i_41699 = t88620.now();
if (truthy(({ const double t88623 = f6116(i_41699, Value(({ Value t88622 = p_41694; (num(t88622) - num(f6115(i_41699, x_41682))); })), few_41691, on13_41686, all6_41685, x_41682, y_41689); truthy(t88623) ? Value(t88623) : Value(!truthy(few_41691)); }))) {
(void)(p_41694 = Value(({ Value t88624 = p_41694; (num(t88624) - num(add(f6115(i_41699, x_41682), Value(gap3_41690)))); })));
}
}
(void)({ const Value t88625 = p_41694; set(self, NM(2414), t88625, SITE(57814)); t88625; });
return undefined;
}
// draw 10022
Value w6286(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42548 = c[0]; Value r_42549 = c[1]; Value s2_42550 = c[2]; 
(void)({ const Value t90327 = P14_42548; ({ const Value t90328[] = {Value(3.0), Value((-2.0)), Value(12.0), Value(27.0), ({ const Value t90329 = G.TUFF_348; ({ const Value t90330[] = {Value(function(w6287, "", 1, {}, 2))}; invoke(t90329, NM(41), SITE(59041), t90330, uint32_t(1)); }); })}; invoke(t90327, NM(204), SITE(59042), t90328, uint32_t(5)); }); });
(void)({ const Value t90331 = P14_42548; ({ const Value t90332[] = {Value(12.0), Value((-2.0)), Value(32.0), Value(21.0), G.TUFF_348}; invoke(t90331, NM(204), SITE(59043), t90332, uint32_t(5)); }); });
(void)({ const Value t90333 = P14_42548; ({ const Value t90334[] = {listed({listed({Value(12.0), Value(18.6)}), listed({Value(13.0), Value(26.4)}), listed({Value(43.0), Value(26.4)}), listed({Value(45.0), Value(18.6)})}), ({ const Value t90335 = P14_42548; ({ const Value t90336[] = {G.LEAD_353}; invoke(t90335, NM(209), SITE(59044), t90336, uint32_t(1)); }); })}; invoke(t90333, NM(203), SITE(59045), t90334, uint32_t(2)); }); });
(void)({ const Value t90337[] = {P14_42548, Value(17.0), Value(13.0), Value(6.0), Value(4.4), Value(1.5), Value(3.4), s2_42550}; call(G.win_359, undefined, t90337, uint32_t(8)); });
(void)({ const Value t90338[] = {P14_42548, Value(42.0), Value(12.0), Value(14.0), G.TUFF_348, G.LEAD_353, add(s2_42550, Value(1.0))}; call(G.apse_362, undefined, t90338, uint32_t(7)); });
(void)({ const Value t90339 = P14_42548; ({ const Value t90340[] = {Value(16.0), Value((-2.0)), Value(27.0), Value(10.4), G.TUFF_348}; invoke(t90339, NM(204), SITE(59046), t90340, uint32_t(5)); }); });
(void)({ const Value t90341 = P14_42548; ({ const Value t90342[] = {listed({listed({Value(15.6), Value(8.0)}), listed({Value(16.0), Value(12.4)}), listed({Value(43.0), Value(12.4)}), listed({Value(43.6), Value(8.0)})}), ({ const Value t90343 = P14_42548; ({ const Value t90344[] = {G.LEAD_353}; invoke(t90343, NM(209), SITE(59047), t90344, uint32_t(1)); }); })}; invoke(t90341, NM(203), SITE(59048), t90342, uint32_t(2)); }); });
(void)({ const Value t90345[] = {P14_42548, Value(18.6), Value(3.0), Value(5.0), Value(5.0), Value(1.5), Value(3.0), add(s2_42550, Value(2.0))}; call(G.win_359, undefined, t90345, uint32_t(8)); });
for (Walk t90346(listed({Value(0.0), Value(9.0)})); t90346.next();) { Value a2_42552 = t90346.now();
{
(void)({ const Value t90347 = P14_42548; ({ const Value t90348[] = {a2_42552, Value((-2.0)), Value(8.4), Value(41.0), G.TUFF_348}; invoke(t90347, NM(204), SITE(59049), t90348, uint32_t(5)); }); });
for (Walk t90349(listed({Value(10.0), Value(20.0), Value(30.0)})); t90349.next();) { Value b_42553 = t90349.now();
(void)({ const Value t90350 = P14_42548; ({ const Value t90351[] = {listed({listed({listed({a2_42552, b_42553}), listed({add(a2_42552, Value(8.4)), b_42553})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42548, NM(191), SITE(59050))))))}; invoke(t90350, NM(205), SITE(59051), t90351, uint32_t(3)); }); });
}
(void)({ const Value t90352 = P14_42548; ({ const Value t90353[] = {add(a2_42552, Value(1.6)), Value(13.0), Value(2.0), Value(3.0), Value(3.2), Value(9.0), Value(1.7), Value(4.0), add(s2_42550, a2_42552), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t90352, NM(214), SITE(59052), t90353, uint32_t(10)); }); });
(void)({ const Value t90354 = P14_42548; ({ const Value t90355[] = {listed({listed({Value((num(a2_42552) - 0.2)), Value(38.8)}), listed({add(a2_42552, Value(2.1)), Value(45.0)}), listed({add(a2_42552, Value(4.2)), Value(53.0)}), listed({add(a2_42552, Value(6.3)), Value(45.0)}), listed({add(a2_42552, Value(8.6)), Value(38.8)})}), ({ const Value t90356 = P14_42548; ({ const Value t90357[] = {G.LEAD_353}; invoke(t90356, NM(209), SITE(59053), t90357, uint32_t(1)); }); })}; invoke(t90354, NM(203), SITE(59054), t90355, uint32_t(2)); }); });
(void)({ const Value t90358[] = {P14_42548, add(a2_42552, Value(4.2)), Value(53.0)}; call(G.cross_360, undefined, t90358, uint32_t(3)); });
}
}
return undefined;
}
// promenade 10516
Value w6324(const Call& c) { Globals& G = *now_; (void)c;     Value K_42731 = c[0]; Value l_42732 = c[1]; Value T4_42733 = c[2]; 
Value P14_42734 = f89(K_42731, made(SHAPE(29), {get(element(l_42732, 0.0), NM(0), SITE(59332)), get(element(l_42732, 0.0), NM(33), SITE(59333)), get(T4_42733, NM(191), SITE(59334)), ({ const Value t90882[] = {K_42731, get(T4_42733, NM(74), SITE(59335))}; call(G.matAt_381, undefined, t90882, uint32_t(2)); }), get(T4_42733, NM(196), SITE(59336)), get(T4_42733, NM(97), SITE(59337))}), undefined); double w_42735 = ({ double t90886 = ({ Value t90885 = get(({ const Value t90883 = l_42732; ({ const Value t90884[] = {Value((-1.0))}; invoke(t90883, NM(6), SITE(59338), t90884, uint32_t(1)); }); }), NM(0), SITE(59339)); (num(t90885) - num(get(element(l_42732, 0.0), NM(0), SITE(59340)))); }); (t90886 / num(get(T4_42733, NM(191), SITE(59341)))); });
(void)({ const Value t90887 = P14_42734; ({ const Value t90888[] = {({ Arr* t90889 = array(3); t90889->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_42735), Value(1.05)})})); t90889->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_42735), Value(0.6)})})); spread(t90889, ({ const Value t90890 = l_42732; ({ const Value t90891[] = {Value(function(w6326, "", 1, {l_42732, T4_42733}, 2))}; invoke(t90890, NM(41), SITE(59342), t90891, uint32_t(1)); }); })); Value{t90889}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t90887, NM(205), SITE(59343), t90888, uint32_t(3)); }); });
for (Walk t90892(l_42732); t90892.next();) { Value p_42739 = t90892.now();
{
if ((Jmod(num(get(p_42739, NM(78), SITE(59344))), 7.0) == 3.0)) {
{
double u_42740 = f6325(p_42739, l_42732, T4_42733);
(void)({ const Value t90893 = P14_42734; ({ const Value t90894[] = {listed({listed({listed({Value(u_42740), Value(0.0)}), listed({Value(u_42740), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t90893, NM(205), SITE(59345), t90894, uint32_t(3)); }); });
(void)({ const Value t90895 = P14_42734; ({ const Value t90896[] = {Value((u_42740 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t90895, NM(204), SITE(59346), t90896, uint32_t(5)); }); });
(void)({ const Value t90897 = P14_42734; ({ const Value t90898[] = {Value(u_42740), Value(4.8), Value(3.0), G.WARM3_262, Value(1.0), Value(0.4)}; invoke(t90897, NM(217), SITE(59347), t90898, uint32_t(6)); }); });
(void)({ const Value t90899 = P14_42734; ({ const Value t90900[] = {Value(u_42740), Value(4.7), Value(3.6), G.WARM3_262, Value(0.2), Value(0.4)}; invoke(t90899, NM(219), SITE(59348), t90900, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t90901 = (Jmod(num(get(p_42739, NM(78), SITE(59349))), 7.0) == 6.0); !t90901 ? Value(t90901) : Value(double(i32(num(get(T4_42733, NM(192), SITE(59350)))) & i32(1.0))); }))) {
(void)({ const Value t90902 = P14_42734; ({ const Value t90903[] = {Value(f6325(p_42739, l_42732, T4_42733)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_42739, NM(155), SITE(59351)))))), TX(70), Value(double(i32(num(({ Value t90904 = get(p_42739, NM(78), SITE(59352)); add(t90904, get(T4_42733, NM(192), SITE(59353))); }))) & i32(7.0)))}; invoke(t90902, NM(221), SITE(59354), t90903, uint32_t(5)); }); });
}
}
}
return undefined;
}
// snowman 12146
Value w6444(const Call& c) { Globals& G = *now_; (void)c;     Value K_43528 = c[0]; Value q2_43529 = c[1]; Value T4_43530 = c[2]; 
const Value t93043 = K_43528; needObject(t93043); Value c2_43531 = get(t93043, NM(99), SITE(60865)); Value css11_43532 = get(t93043, NM(188), SITE(60866)); Value L2_43533 = get(t93043, NM(190), SITE(60867)); const Value t93044 = T4_43530; needObject(t93044); Value x_43534 = get(t93044, NM(0), SITE(60868)); Value y_43535 = get(t93044, NM(33), SITE(60869)); Value m3_43536 = get(t93044, NM(191), SITE(60870));
(void)({ const Value t93045 = T4_43530; ({ const Value t93046[] = {x_43534, y_43535, Value(0.7)}; invoke(t93045, NM(281), SITE(60871), t93046, uint32_t(3)); }); });
(void)({ const Value t93050 = ({ const Value t93047[] = {({ const Value t93048 = K_43528; ({ const Value t93049[] = {get(L2_43533, NM(62), SITE(60872)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L2_43533, NM(223), SITE(60873))))))}; invoke(t93048, NM(189), SITE(60874), t93049, uint32_t(3)); }); })}; call(css11_43532, undefined, t93047, uint32_t(1)); }); set(c2_43531, NM(49), t93050, SITE(60875)); t93050; });
(void)({ const Value t93051 = get(T4_43530, NM(196), SITE(60876)); set(c2_43531, NM(131), t93051, SITE(60877)); t93051; });
(void)({ const double t93052 = 0.9; set(c2_43531, NM(135), Value(t93052), SITE(60878)); t93052; });
for (Walk t93053(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t93053.next();) { const Value t93054 = listOf(t93053.now()); Value b_43537 = element(t93054, 0.0); Value r_43538 = element(t93054, 1.0);
{
(void)({ const Value t93055 = c2_43531; invoke(t93055, NM(132), SITE(60879), nullptr, uint32_t(0)); });
(void)({ const Value t93056 = c2_43531; ({ const Value t93057[] = {x_43534, Value((num(y_43535) - (num(b_43537) * num(m3_43536)))), Value((num(r_43538) * num(m3_43536))), Value(0.0), Value(G.TAU10_407)}; invoke(t93056, NM(146), SITE(60880), t93057, uint32_t(5)); }); });
(void)({ const Value t93058 = c2_43531; invoke(t93058, NM(134), SITE(60881), nullptr, uint32_t(0)); });
(void)({ const Value t93059 = c2_43531; invoke(t93059, NM(136), SITE(60882), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93062 = ({ const Value t93060 = T4_43530; ({ const Value t93061[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t93060, NM(134), SITE(60883), t93061, uint32_t(1)); }); }); set(c2_43531, NM(49), t93062, SITE(60884)); t93062; });
(void)({ const Value t93063 = c2_43531; invoke(t93063, NM(132), SITE(60885), nullptr, uint32_t(0)); });
(void)({ const Value t93064 = c2_43531; ({ const Value t93065[] = {x_43534, Value((num(y_43535) - (1.86 * num(m3_43536))))}; invoke(t93064, NM(139), SITE(60886), t93065, uint32_t(2)); }); });
(void)({ const Value t93066 = c2_43531; ({ const Value t93067[] = {add(x_43534, Value((0.38 * num(m3_43536)))), Value((num(y_43535) - (1.8 * num(m3_43536))))}; invoke(t93066, NM(138), SITE(60887), t93067, uint32_t(2)); }); });
(void)({ const Value t93068 = c2_43531; ({ const Value t93069[] = {x_43534, Value((num(y_43535) - (1.77 * num(m3_43536))))}; invoke(t93068, NM(138), SITE(60888), t93069, uint32_t(2)); }); });
(void)({ const Value t93070 = c2_43531; invoke(t93070, NM(134), SITE(60889), nullptr, uint32_t(0)); });
(void)({ const Value t93071 = TX(273); set(c2_43531, NM(49), t93071, SITE(60890)); t93071; });
(void)({ const Value t93072 = c2_43531; ({ const Value t93073[] = {Value((num(x_43534) - (0.28 * num(m3_43536)))), Value((num(y_43535) - (2.14 * num(m3_43536)))), Value((0.56 * num(m3_43536))), Value((0.08 * num(m3_43536)))}; invoke(t93072, NM(235), SITE(60891), t93073, uint32_t(4)); }); });
(void)({ const Value t93074 = c2_43531; ({ const Value t93075[] = {Value((num(x_43534) - (0.2 * num(m3_43536)))), Value((num(y_43535) - (2.5 * num(m3_43536)))), Value((0.4 * num(m3_43536))), Value((0.38 * num(m3_43536)))}; invoke(t93074, NM(235), SITE(60892), t93075, uint32_t(4)); }); });
for (Walk t93076(listed({Value(1.15), Value(1.38)})); t93076.next();) { Value b_43539 = t93076.now();
(void)({ const Value t93077 = c2_43531; ({ const Value t93078[] = {add(x_43534, Value((0.02 * num(m3_43536)))), Value((num(y_43535) - (num(b_43539) * num(m3_43536)))), Value(1.5), Value(1.5)}; invoke(t93077, NM(235), SITE(60893), t93078, uint32_t(4)); }); });
}
if (less(get(get(K_43528, NM(190), SITE(60894)), NM(321), SITE(60895)), Value((-2.0)), 1)) {
{
(void)({ const Value t93079 = K_43528; ({ const Value t93080[] = {add(get(q2_43529, NM(81), SITE(60896)), Value(1.6)), get(q2_43529, NM(74), SITE(60897)), ({ const Value t93081[] = {K_43528, get(q2_43529, NM(78), SITE(60898)), made(SHAPE(2), {TX(608), Value((-1.0))})}; call(G.kid_425, undefined, t93081, uint32_t(3)); })}; invoke(t93079, NM(96), SITE(60899), t93080, uint32_t(3)); }); });
(void)({ const Value t93082 = K_43528; ({ const Value t93083[] = {Value((num(get(q2_43529, NM(81), SITE(60900))) - 1.5)), get(q2_43529, NM(74), SITE(60901)), ({ const Value t93084[] = {K_43528, add(get(q2_43529, NM(78), SITE(60902)), Value(1.0)), made(SHAPE(2), {TX(940), Value(1.0)})}; call(G.kid_425, undefined, t93084, uint32_t(3)); })}; invoke(t93082, NM(96), SITE(60903), t93083, uint32_t(3)); }); });
}
}
return undefined;
}
// tvskyline 13349
Value w6511(const Call& c) { Globals& G = *now_; (void)c;     Value K_44122 = c[0]; Value i_44123 = c[1]; Value T4_44124 = c[2]; 
Value g_44125 = ({ const Value t94977 = K_44122; ({ const Value t94978[] = {Value(0.2), get(T4_44124, NM(191), SITE(62200))}; invoke(t94977, NM(349), SITE(62201), t94978, uint32_t(2)); }); }); Value P14_44126 = f89(K_44122, T4_44124, made(SHAPE(1143), {g_44125})); Value glass3_44127 = listed({Value(150.0), Value(158.0), Value(162.0)});
{ double e_44128 = 0.0;
for (; (e_44128 < 26.0); (e_44128 = (e_44128 + 1.0))) {
{
double a2_44129 = ({ double t94982 = ((e_44128 - 13.0) * 34.0); (t94982 + (14.0 * num(({ const Value t94980 = T4_44124; ({ const Value t94981[] = {Value(1.0), Value(e_44128)}; invoke(t94980, NM(97), SITE(62202), t94981, uint32_t(2)); }); })))); }); Value k_44130 = ({ const Value t94983 = T4_44124; ({ const Value t94984[] = {Value(2.0), Value(e_44128)}; invoke(t94983, NM(97), SITE(62203), t94984, uint32_t(2)); }); }); double h4_44131 = (less(k_44130, Value(0.35), 0) ? (34.0 + (34.0 * num(({ const Value t94985 = T4_44124; ({ const Value t94986[] = {Value(3.0), Value(e_44128)}; invoke(t94985, NM(97), SITE(62204), t94986, uint32_t(2)); }); })))) : (20.0 + (8.0 * num(({ const Value t94987 = T4_44124; ({ const Value t94988[] = {Value(3.0), Value(e_44128)}; invoke(t94987, NM(97), SITE(62205), t94988, uint32_t(2)); }); }))))); double w_44132 = (less(k_44130, Value(0.35), 0) ? (22.0 + (34.0 * num(({ const Value t94989 = T4_44124; ({ const Value t94990[] = {Value(4.0), Value(e_44128)}; invoke(t94989, NM(97), SITE(62206), t94990, uint32_t(2)); }); })))) : 36.0);
(void)({ const Value t94991 = P14_44126; ({ const Value t94992[] = {Value(a2_44129), Value((-3.0)), Value(w_44132), Value(h4_44131), (less(k_44130, Value(0.35), 0) ? listed({Value(186.0), Value(184.0), Value(176.0)}) : listed({Value(172.0), Value(152.0), Value(130.0)}))}; invoke(t94991, NM(204), SITE(62207), t94992, uint32_t(5)); }); });
if (less(k_44130, Value(0.35), 3)) {
(void)({ const Value t94993 = P14_44126; ({ const Value t94994[] = {listed({listed({Value(a2_44129), Value((h4_44131 - 3.0))}), listed({Value((a2_44129 + 3.0)), Value((h4_44131 + 2.0))}), listed({Value(((a2_44129 + w_44132) - 3.0)), Value((h4_44131 + 2.0))}), listed({Value((a2_44129 + w_44132)), Value((h4_44131 - 3.0))})}), ({ const Value t94995 = P14_44126; ({ const Value t94996[] = {listed({Value(126.0), Value(84.0), Value(70.0)})}; invoke(t94995, NM(209), SITE(62208), t94996, uint32_t(1)); }); })}; invoke(t94993, NM(203), SITE(62209), t94994, uint32_t(2)); }); });
}
(void)({ const Value t94997 = P14_44126; ({ const Value t94998[] = {Value((a2_44129 + 2.0)), Value(3.0), Value(Jmax(3.0, double(i32((w_44132 / 6.0)) | i32(0.0)))), Value(Jmax(3.0, double(i32((h4_44131 / 6.0)) | i32(0.0)))), Value(5.6), Value(5.6), Value(2.6), Value(2.6), ({ Value t94999 = get(i_44123, NM(72), SITE(62210)); add(t94999, Value(e_44128)); }), made(SHAPE(1110), {Value(0.85)})}; invoke(t94997, NM(214), SITE(62211), t94998, uint32_t(10)); }); });
}
} }
(void)({ const Value t95000 = P14_44126; ({ const Value t95001[] = {Value((-60.0)), Value(0.0), Value(9.0), Value(200.0), listed({Value(204.0), Value(202.0), Value(194.0)}), Value(5.0)}; invoke(t95000, NM(215), SITE(62212), t95001, uint32_t(6)); }); });
(void)({ const Value t95002 = P14_44126; ({ const Value t95003[] = {Value((-55.5)), Value(214.0), Value(16.0), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t95002, NM(207), SITE(62213), t95003, uint32_t(4)); }); });
(void)({ const Value t95004 = P14_44126; ({ const Value t95005[] = {listed({listed({Value((-55.0)), Value(199.0)}), listed({Value((-46.0)), Value(202.0)}), listed({Value((-40.0)), Value(212.0)}), listed({Value((-42.0)), Value(224.0)}), listed({Value((-55.0)), Value(230.0)})}), Value(0.2)}; invoke(t95004, NM(210), SITE(62214), t95005, uint32_t(2)); }); });
(void)({ const Value t95006 = P14_44126; ({ const Value t95007[] = {Value((-69.0)), Value(211.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(2.0), Value(2.4), get(i_44123, NM(72), SITE(62215)), made(SHAPE(408), {Value(1.0)})}; invoke(t95006, NM(214), SITE(62216), t95007, uint32_t(10)); }); });
(void)({ const Value t95008 = P14_44126; ({ const Value t95009[] = {Value((-57.0)), Value(230.0), Value(3.0), Value(118.0), listed({Value(206.0), Value(204.0), Value(198.0)}), Value(0.8)}; invoke(t95008, NM(215), SITE(62217), t95009, uint32_t(6)); }); });
for (Walk t95010(listed({listed({Value(262.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(292.0), listed({Value(190.0), Value(62.0), Value(52.0)})}), listed({Value(322.0), listed({Value(190.0), Value(62.0), Value(52.0)})})})); t95010.next();) { const Value t95011 = listOf(t95010.now()); Value b_44133 = element(t95011, 0.0); Value q2_44134 = element(t95011, 1.0);
(void)({ const Value t95012 = P14_44126; ({ const Value t95013[] = {Value((-56.4)), b_44133, Value(1.8), Value(14.0), q2_44134, Value(false)}; invoke(t95012, NM(204), SITE(62218), t95013, uint32_t(6)); }); });
}
(void)({ const Value t95014 = P14_44126; ({ const Value t95015[] = {Value((-55.5)), Value(349.0), Value(2.4), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95014, NM(217), SITE(62219), t95015, uint32_t(4)); }); });
(void)({ const Value t95016 = P14_44126; ({ const Value t95017[] = {Value((-55.5)), Value(232.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95016, NM(217), SITE(62220), t95017, uint32_t(4)); }); });
(void)({ const Value t95018 = P14_44126; ({ const Value t95019[] = {Value(110.0), Value(0.0), Value(62.0), Value(26.0), listed({Value(206.0), Value(194.0), Value(168.0)})}; invoke(t95018, NM(204), SITE(62221), t95019, uint32_t(5)); }); });
(void)({ const Value t95020 = P14_44126; ({ const Value t95021[] = {Value(114.0), Value(5.0), Value(11.0), Value(2.0), Value(5.0), Value(9.0), Value(2.4), Value(5.0), add(get(i_44123, NM(72), SITE(62222)), Value(60.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t95020, NM(214), SITE(62223), t95021, uint32_t(10)); }); });
(void)({ const Value t95022 = P14_44126; ({ const Value t95023[] = {listed({listed({Value(128.0), Value(26.0)}), listed({Value(129.0), Value(34.0)}), listed({Value(134.0), Value(42.0)}), listed({Value(141.0), Value(46.0)}), listed({Value(148.0), Value(42.0)}), listed({Value(153.0), Value(34.0)}), listed({Value(154.0), Value(26.0)})}), ({ const Value t95024 = K_44122; ({ const Value t95025[] = {({ const Value t95026 = K_44122; ({ const Value t95027[] = {({ const Value t95028 = get(K_44122, NM(190), SITE(62224)); ({ const Value t95029[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t95028, NM(229), SITE(62225), t95029, uint32_t(1)); }); }), G.WARM3_262, Value((0.4 * num(({ const Value t95030 = get(K_44122, NM(190), SITE(62226)); ({ const Value t95031[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.0)}; invoke(t95030, NM(171), SITE(62227), t95031, uint32_t(4)); }); }))))}; invoke(t95026, NM(189), SITE(62228), t95027, uint32_t(3)); }); })}; invoke(t95024, NM(188), SITE(62229), t95025, uint32_t(1)); }); })}; invoke(t95022, NM(203), SITE(62230), t95023, uint32_t(2)); }); });
(void)({ const Value t95032 = P14_44126; ({ const Value t95033[] = {listed({listed({listed({Value(141.0), Value(46.0)}), listed({Value(141.0), Value(50.0)})})}), get(P14_44126, NM(196), SITE(62231)), Value(0.8)}; invoke(t95032, NM(205), SITE(62232), t95033, uint32_t(3)); }); });
for (Walk t95034(listed({Value((-250.0)), Value(60.0), Value(250.0)})); t95034.next();) { Value a2_44135 = t95034.now();
{
(void)({ const Value t95035 = P14_44126; ({ const Value t95036[] = {listed({listed({Value((num(a2_44135) - 1.0)), Value(0.0)}), listed({Value((num(a2_44135) - 1.0)), Value(74.0)})}), listed({listed({add(a2_44135, Value(1.0)), Value(0.0)}), listed({add(a2_44135, Value(1.0)), Value(74.0)})}), Value(9.0), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(0.7)}; invoke(t95035, NM(216), SITE(62233), t95036, uint32_t(5)); }); });
(void)({ const Value t95037 = P14_44126; ({ const Value t95038[] = {listed({listed({listed({Value((num(a2_44135) - 16.0)), Value(74.0)}), listed({add(a2_44135, Value(50.0)), Value(74.0)})}), listed({listed({a2_44135, Value(80.0)}), listed({add(a2_44135, Value(44.0)), Value(74.0)})}), listed({listed({a2_44135, Value(80.0)}), listed({Value((num(a2_44135) - 14.0)), Value(74.0)})}), listed({listed({a2_44135, Value(74.0)}), listed({a2_44135, Value(80.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(1.0)}; invoke(t95037, NM(205), SITE(62234), t95038, uint32_t(3)); }); });
(void)({ const Value t95039 = P14_44126; ({ const Value t95040[] = {a2_44135, Value(81.0), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t95039, NM(217), SITE(62235), t95040, uint32_t(4)); }); });
}
}
(void)({ const Value t95041 = P14_44126; ({ const Value t95042[] = {Value((-220.0)), Value(0.0), Value(60.0), Value(88.0), glass3_44127}; invoke(t95041, NM(204), SITE(62236), t95042, uint32_t(5)); }); });
(void)({ const Value t95043 = P14_44126; ({ const Value t95044[] = {Value((-217.0)), Value(4.0), Value(9.0), Value(14.0), Value(6.2), Value(6.0), Value(4.0), Value(3.0), add(get(i_44123, NM(72), SITE(62237)), Value(90.0)), made(SHAPE(1110), {Value(0.9)})}; invoke(t95043, NM(214), SITE(62238), t95044, uint32_t(10)); }); });
return undefined;
}
// house7 13902
Value w6548(const Call& c) { (void)c;   const Value K_44435 = c.fn->held_()[0]; const Value T4_44437 = c.fn->held_()[1]; const double m3_44439 = num(c.fn->held_()[2]); const Value i_44436 = c.fn->held_()[3];  const Value t96017 = listOf(c[0]); Value a2_44451 = element(t96017, 0.0); Value up6_44452 = element(t96017, 1.0); Value e_44453 = element(t96017, 2.0); 
return ({ const Value t96018 = get(get(K_44435, NM(90), SITE(62820)), NM(62), SITE(62821)); ({ const Value t96019[] = {K_44435, ({ Value t96020 = get(T4_44437, NM(76), SITE(62822)); add(t96020, Value((num(a2_44451) * m3_44439))); }), Value((({ Value t96021 = get(T4_44437, NM(33), SITE(62823)); (num(t96021) - (num(up6_44452) * m3_44439)); }) + 1.0)), Value((m3_44439 * (0.94 + (0.12 * num(({ const Value t96022 = T4_44437; ({ const Value t96023[] = {Value(3.0), e_44453}; invoke(t96022, NM(97), SITE(62824), t96023, uint32_t(2)); }); })))))), made(SHAPE(370), {({ Value t96024 = get(i_44436, NM(72), SITE(62825)); add(t96024, Value((num(e_44453) * 7.0))); }), Value((21.0 + Jmod(num(e_44453), 3.0))), get(i_44436, NM(74), SITE(62826)), get(i_44436, NM(81), SITE(62827)), ({ const Value t96025 = get(K_44435, NM(190), SITE(62828)); ({ const Value t96026[] = {({ const Value t96027 = T4_44437; ({ const Value t96028[] = {Value(4.0), e_44453}; invoke(t96027, NM(97), SITE(62829), t96028, uint32_t(2)); }); }), ({ const Value t96029 = T4_44437; ({ const Value t96030[] = {Value(5.0), e_44453}; invoke(t96029, NM(97), SITE(62830), t96030, uint32_t(2)); }); })}; invoke(t96025, NM(231), SITE(62831), t96026, uint32_t(2)); }); }), Value((less(({ const Value t96031 = T4_44437; ({ const Value t96032[] = {Value(6.0), e_44453}; invoke(t96031, NM(97), SITE(62832), t96032, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_44452)))})}; invoke(t96018, NM(1385), SITE(62833), t96019, uint32_t(5)); }); });
}
// function 14112
Value w6575(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_44615 = c.fn->held_()[0];  Value K_44616 = c[0]; Value l_44617 = c[1]; Value T4_44618 = c[2]; 
const Value t96445 = K_44616; needObject(t96445); Value c2_44619 = get(t96445, NM(99), SITE(63016)); Value css11_44620 = get(t96445, NM(188), SITE(63017)); Value mixc12_44621 = get(t96445, NM(189), SITE(63018)); Value L2_44622 = get(t96445, NM(190), SITE(63019)); const Value t96446 = T4_44618; needObject(t96446); Value m3_44623 = get(t96446, NM(191), SITE(63020)); Value doy_44624 = ({ const Value t96447[] = {K_44616}; call(G.doyOf_270, undefined, t96447, uint32_t(1)); }); double bloom4_44625 = ({ Value t96450 = ({ const Value t96448[] = {doy_44624, Value(108.0), Value(118.0)}; call(G.ease_28, undefined, t96448, uint32_t(3)); }); (num(t96450) * (1.0 - num(({ const Value t96449[] = {doy_44624, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t96449, uint32_t(3)); })))); }); double leaf4_44626 = ({ Value t96453 = ({ const Value t96451[] = {doy_44624, Value(112.0), Value(140.0)}; call(G.ease_28, undefined, t96451, uint32_t(3)); }); (num(t96453) * (1.0 - num(({ const Value t96452[] = {doy_44624, Value(304.0), Value(324.0)}; call(G.ease_28, undefined, t96452, uint32_t(3)); })))); }); double ripe_44627 = ({ Value t96456 = ({ const Value t96454[] = {doy_44624, Value(232.0), Value(250.0)}; call(G.ease_28, undefined, t96454, uint32_t(3)); }); (num(t96456) * (1.0 - num(({ const Value t96455[] = {doy_44624, Value(284.0), Value(300.0)}; call(G.ease_28, undefined, t96455, uint32_t(3)); })))); }); Value gold_44628 = ({ const Value t96457[] = {doy_44624, Value(280.0), Value(306.0)}; call(G.ease_28, undefined, t96457, uint32_t(3)); }); bool all6_44629 = less(m3_44623, Value(3.0), 1);
(void)({ const Value t96458 = c2_44619; invoke(t96458, NM(132), SITE(63021), nullptr, uint32_t(0)); });
for (Walk t96459(l_44617); t96459.next();) { Value p_44632 = t96459.now();
{
(void)({ const Value t96460 = c2_44619; ({ const Value t96461[] = {get(p_44632, NM(0), SITE(63022)), get(p_44632, NM(33), SITE(63023))}; invoke(t96460, NM(139), SITE(63024), t96461, uint32_t(2)); }); });
(void)({ const Value t96462 = c2_44619; ({ const Value t96463[] = {get(p_44632, NM(0), SITE(63025)), Value(({ Value t96464 = get(p_44632, NM(33), SITE(63026)); (num(t96464) - (1.3 * num(m3_44623))); }))}; invoke(t96462, NM(138), SITE(63027), t96463, uint32_t(2)); }); });
if (((leaf4_44626 + bloom4_44625) < 0.35)) {
{ double e_44633 = 0.0;
for (; (e_44633 < 6.0); (e_44633 = (e_44633 + 1.0))) {
{
double a2_44634 = ((e_44633 - 2.5) * 0.42); double r_44635 = ((1.2 + (0.45 * num(({ const Value t96466[] = {get(p_44632, NM(78), SITE(63028)), Value(e_44633)}; call(G.hash_29, undefined, t96466, uint32_t(2)); })))) * num(m3_44623));
(void)({ const Value t96467 = c2_44619; ({ const Value t96468[] = {get(p_44632, NM(0), SITE(63029)), Value(({ Value t96469 = get(p_44632, NM(33), SITE(63030)); (num(t96469) - (1.05 * num(m3_44623))); }))}; invoke(t96467, NM(139), SITE(63031), t96468, uint32_t(2)); }); });
(void)({ const Value t96470 = c2_44619; ({ const Value t96471[] = {add(get(p_44632, NM(0), SITE(63032)), Value((std::sin(a2_44634) * r_44635))), Value((({ Value t96472 = get(p_44632, NM(33), SITE(63033)); (num(t96472) - (1.05 * num(m3_44623))); }) - (std::cos(a2_44634) * r_44635)))}; invoke(t96470, NM(138), SITE(63034), t96471, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t96475 = ({ const Value t96473 = T4_44618; ({ const Value t96474[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t96473, NM(134), SITE(63035), t96474, uint32_t(1)); }); }); set(c2_44619, NM(131), t96475, SITE(63036)); t96475; });
(void)({ const double t96476 = Jmax(0.8, (0.1 * num(m3_44623))); set(c2_44619, NM(135), Value(t96476), SITE(63037)); t96476; });
(void)({ const Value t96477 = c2_44619; invoke(t96477, NM(136), SITE(63038), nullptr, uint32_t(0)); });
double full_44630 = Jmax(leaf4_44626, bloom4_44625);
if ((full_44630 > 0.05)) {
{
(void)({ const Value t96478 = c2_44619; invoke(t96478, NM(132), SITE(63039), nullptr, uint32_t(0)); });
for (Walk t96479(l_44617); t96479.next();) { Value p_44636 = t96479.now();
{
Value f3_44637 = ({ Value t96480 = G.FRUIT_448; element(t96480, double(i32((num(get(p_44636, NM(155), SITE(63040))) * 7.0)) | i32(0.0))); }); double k_44638 = (((0.9 + (0.25 * num(get(p_44636, NM(155), SITE(63041))))) * (0.88 + (0.12 * full_44630))) * num(m3_44623));
(void)({ const Value t96481 = f3_44637; ({ const Value t96482[] = {Value(function(w6576, "", 2, {c2_44619, p_44636, Value(k_44638)}, 2))}; invoke(t96481, NM(12), SITE(63042), t96482, uint32_t(1)); }); });
(void)({ const Value t96483 = c2_44619; invoke(t96483, NM(137), SITE(63043), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96494 = ({ const Value t96484[] = {({ const Value t96485[] = {({ const Value t96486 = K_44616; ({ const Value t96487[] = {get(T4_44618, NM(74), SITE(63044)), ({ const Value t96488 = K_44616; ({ const Value t96489[] = {({ const Value t96490 = L2_44622; ({ const Value t96491[] = {({ const Value t96492[] = {({ const Value t96493[] = {listed({Value(86.0), Value(116.0), Value(58.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_44628}; call(mixc12_44621, undefined, t96493, uint32_t(3)); }), (equal(kind3_44615, TX(6069)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_44625))}; call(mixc12_44621, undefined, t96492, uint32_t(3)); })}; invoke(t96490, NM(229), SITE(63045), t96491, uint32_t(1)); }); }), Value(0.5)}; invoke(t96488, NM(245), SITE(63046), t96489, uint32_t(2)); }); })}; invoke(t96486, NM(248), SITE(63047), t96487, uint32_t(2)); }); }), get(L2_44622, NM(62), SITE(63048)), Value((0.35 * num(get(L2_44622, NM(179), SITE(63049)))))}; call(mixc12_44621, undefined, t96485, uint32_t(3)); }), Value((0.55 + (0.45 * full_44630)))}; call(css11_44620, undefined, t96484, uint32_t(2)); }); set(c2_44619, NM(49), t96494, SITE(63050)); t96494; });
(void)({ const Value t96495 = c2_44619; invoke(t96495, NM(134), SITE(63051), nullptr, uint32_t(0)); });
(void)({ const Value t96496 = get(T4_44618, NM(196), SITE(63052)); set(c2_44619, NM(131), t96496, SITE(63053)); t96496; });
(void)({ const double t96497 = 0.7; set(c2_44619, NM(135), Value(t96497), SITE(63054)); t96497; });
(void)({ const Value t96498 = c2_44619; invoke(t96498, NM(54), SITE(63055), nullptr, uint32_t(0)); });
(void)({ const Value t96499 = c2_44619; const Value t96501 = get(t96499, NM(151), SITE(63056)); const double t96502 = (num(t96501) * 0.45); set(t96499, NM(151), Value(t96502), SITE(63057)); t96502; });
(void)({ const Value t96503 = c2_44619; invoke(t96503, NM(136), SITE(63058), nullptr, uint32_t(0)); });
(void)({ const Value t96504 = c2_44619; invoke(t96504, NM(61), SITE(63059), nullptr, uint32_t(0)); });
if (less(m3_44623, Value(9.0), 1)) {
for (Walk t96505(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t96505.next();) { const Value t96506 = listOf(t96505.now()); Value col_44642 = element(t96506, 0.0); Value k_44643 = element(t96506, 1.0);
{
(void)({ const Value t96507 = c2_44619; invoke(t96507, NM(132), SITE(63060), nullptr, uint32_t(0)); });
for (Walk t96508(l_44617); t96508.next();) { Value p_44644 = t96508.now();
{ double e_44645 = 0.0;
for (; (e_44645 < 9.0); (e_44645 = (e_44645 + 1.0))) {
{
double u_44646 = ({ Value t96512 = ({ const Value t96510[] = {Value(({ double t96511 = (num(get(p_44644, NM(78), SITE(63061))) * 17.0); (t96511 + e_44645); })), get(T4_44618, NM(192), SITE(63062)), Value((num(k_44643) * 50.0))}; call(G.hash_29, undefined, t96510, uint32_t(3)); }); (num(t96512) * G.TAU6_260); }); double v_44647 = ((std::sqrt(num(({ const Value t96513[] = {Value(({ double t96514 = (num(get(p_44644, NM(78), SITE(63063))) * 17.0); (t96514 + e_44645); })), get(T4_44618, NM(192), SITE(63064)), Value(((num(k_44643) * 50.0) + 1.0))}; call(G.hash_29, undefined, t96513, uint32_t(3)); }))) * 0.68) * num(m3_44623)); Value x_44648 = add(get(p_44644, NM(0), SITE(63065)), Value((std::cos(u_44646) * v_44647))); double y_44649 = (({ Value t96515 = get(p_44644, NM(33), SITE(63066)); (num(t96515) - (1.95 * num(m3_44623))); }) + ((std::sin(u_44646) * v_44647) * 1.25)); double w_44650 = ((0.13 + (0.12 * num(({ const Value t96516[] = {get(p_44644, NM(78), SITE(63067)), Value(e_44645)}; call(G.hash_29, undefined, t96516, uint32_t(2)); })))) * num(m3_44623));
(void)({ const Value t96517 = c2_44619; ({ const Value t96518[] = {Value((num(x_44648) - w_44650)), Value(y_44649)}; invoke(t96517, NM(139), SITE(63068), t96518, uint32_t(2)); }); });
(void)({ const Value t96519 = c2_44619; ({ const Value t96520[] = {x_44648, Value((y_44649 - (w_44650 * 1.1))), add(x_44648, Value(w_44650)), Value((y_44649 + (w_44650 * 0.1)))}; invoke(t96519, NM(322), SITE(63069), t96520, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t96524 = ({ const Value t96521[] = {({ const Value t96522 = get(K_44616, NM(190), SITE(63070)); ({ const Value t96523[] = {col_44642}; invoke(t96522, NM(229), SITE(63071), t96523, uint32_t(1)); }); }), Value(((num(k_44643) * full_44630) * (1.0 - (0.6 * bloom4_44625))))}; call(css11_44620, undefined, t96521, uint32_t(2)); }); set(c2_44619, NM(131), t96524, SITE(63072)); t96524; });
(void)({ const double t96525 = Jmax(0.8, (0.06 * num(m3_44623))); set(c2_44619, NM(135), Value(t96525), SITE(63073)); t96525; });
(void)({ const Value t96526 = c2_44619; invoke(t96526, NM(136), SITE(63074), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t96527 = (equal(kind3_44615, TX(6069)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f6577((all6_44629 ? 12.0 : 4.0), t96527, Jmax(1.0, (0.17 * num(m3_44623))), (0.9 * bloom4_44625), c2_44619, l_44617, T4_44618, m3_44623, css11_44620, mixc12_44621, K_44616, L2_44622); });
if (!equal(kind3_44615, TX(6069))) {
(void)({ Value t96528 = listed({Value(196.0), Value(52.0), Value(42.0)}); f6577((all6_44629 ? 11.0 : 4.0), t96528, Jmax(1.1, (0.16 * num(m3_44623))), (0.95 * ripe_44627), c2_44619, l_44617, T4_44618, m3_44623, css11_44620, mixc12_44621, K_44616, L2_44622); });
}
return undefined;
}
// on13 14417
double f6610(Value X_44847, Value sd_44830, Value K_44821) { Globals& G = *now_; 
return ({ Value t97005 = ({ const Value t97002[] = {sd_44830, X_44847}; call(G.pit_445, undefined, t97002, uint32_t(2)); }); (num(t97005) * num(({ const Value t97003 = get(K_44821, NM(90), SITE(63397)); ({ const Value t97004[] = {X_44847, Value(function(w6611, "", 1, {}, 2))}; invoke(t97003, NM(266), SITE(63398), t97004, uint32_t(2)); }); }))); });
}
Value w6610(const Call& c) { (void)c; const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1]; return Value(f6610(c[0], sd_44830, K_44821)); }
// species 15207
Value w6658(const Call& c) { (void)c;     Value r_44997 = c[0]; 
return (less(r_44997, Value(0.8), 0) ? listed({TX(70), Value(11.0), Value(20.0)}) : listed({TX(77), Value(1.0), Value(3.0)}));
}
// function 15702
Value w6700(const Call& c) { (void)c;     Value e_45239 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_45239) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_45239)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_45239) * 0.45))), Value(9.5)})});
}
// canoe 17820
Value w6798(const Call& c) { (void)c;     Value c2_45660 = c[0]; Value a2_45661 = c[1]; Value b_45662 = c[2]; Value y_45663 = c[3]; 
(void)({ const Value t98871 = c2_45660; ({ const Value t98872[] = {Value((num(a2_45661) - 0.7)), add(y_45663, Value(0.42))}; invoke(t98871, NM(139), SITE(64541), t98872, uint32_t(2)); }); });
(void)({ const Value t98873 = c2_45660; ({ const Value t98874[] = {Value((num(add(a2_45661, b_45662)) / 2.0)), Value((num(y_45663) - 0.12)), add(b_45662, Value(0.8)), add(y_45663, Value(0.42))}; invoke(t98873, NM(322), SITE(64542), t98874, uint32_t(4)); }); });
(void)({ const Value t98875 = c2_45660; ({ const Value t98876[] = {Value((num(add(a2_45661, b_45662)) / 2.0)), add(y_45663, Value(0.3)), Value((num(a2_45661) - 0.7)), add(y_45663, Value(0.42))}; invoke(t98875, NM(322), SITE(64543), t98876, uint32_t(4)); }); });
return Value(true);
}
// function 19491
Value w6919(const Call& c) { (void)c;   const Value o_46190 = c.fn->held_()[0]; const Value v_46185 = c.fn->held_()[1];  Value q2_46195 = c[0]; 
return Value((((((!equal(q2_46195, o_46190) && less(get(q2_46195, NM(85), SITE(66121)), Value(0.0), 1)) && !truthy(get(q2_46195, NM(497), SITE(66122)))) && ({ Value t100337 = get(q2_46195, NM(141), SITE(66123)); less(t100337, Value((num(v_46185) - 2.5)), 0); })) && (std::fabs(({ Value t100338 = get(q2_46195, NM(81), SITE(66124)); (num(t100338) - num(get(o_46190, NM(81), SITE(66125)))); })) < 14.0)) && (std::fabs(({ Value t100339 = get(q2_46195, NM(6), SITE(66126)); (num(t100339) - num(get(o_46190, NM(6), SITE(66127)))); })) > 0.6)));
}
// hits 20232
Value w6992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46591 = c[0]; Value me_46592 = c[1]; Value t101312 = c[2]; if (t101312.undef()) t101312 = ({ const Value t101313 = get(get(self, NM(798), SITE(67081)), NM(32), SITE(67082)); ({ const Value t101314[] = {get(o_46591, NM(81), SITE(67083)), get(o_46591, NM(6), SITE(67084)), get(o_46591, NM(85), SITE(67085))}; invoke(t101313, NM(74), SITE(67086), t101314, uint32_t(3)); }); }); Value z_46593 = t101312; Value t101315 = c[3]; if (t101315.undef()) t101315 = Value(0.1); Value air_46594 = t101315; 
Value h4_46595 = add(({ const Value t101316[] = {o_46591}; call(G.halfOf_635, undefined, t101316, uint32_t(1)); }), air_46594);
return Value((({ Value t101317 = add(z_46593, h4_46595); less(t101317, get(me_46592, NM(100), SITE(67087)), 1); }) && ({ double t101318 = (num(z_46593) - num(h4_46595)); less(Value(t101318), get(me_46592, NM(169), SITE(67088)), 0); })));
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
// cap3 25798
Value w7253(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_47590 = c.fn->held_()[0];  Value X_47594 = c[0]; Value d_47595 = c[1]; 
return Value((!truthy(({ const Value t103836 = self; ({ const Value t103837[] = {Value(std::floor(({ Value t103838 = add(X_47594, d_47595); (num(t103838) / G.STEP3_789); }))), side7_47590}; invoke(t103836, NM(171), SITE(69468), t103837, uint32_t(2)); }); })) && !equal(({ const Value t103839 = self; ({ const Value t103840[] = {add(X_47594, d_47595), side7_47590}; invoke(t103839, NM(356), SITE(69469), t103840, uint32_t(2)); }); }), TX(41))));
}
// function 26993
Value w7354(const Call& c) { Globals& G = *now_; (void)c;   const Value front5_47926 = c.fn->held_()[0]; const Value id_47924 = c.fn->held_()[1]; const Value i_47925 = c.fn->held_()[2];  Value x_47927 = c[0]; 
if (truthy(front5_47926)) {
return ({ const Value t104853 = element(G.AHEAD_884, id_47924); !t104853.none() ? t104853 : Value(5.35); });
}
if (equal(id_47924, TX(57))) {
{
double k_47928 = Jmod(num(({ const Value t104854 = get(i_47925, NM(72), SITE(70245)); truthy(t104854) ? t104854 : Value(0.0); })), 3.0);
if (!(k_47928 == 1.0)) {
return Value((truthy(k_47928) ? 6.0 : 5.75));
}
double n3_47929 = 0.0;
while (((n3_47929 < 3.0) && less(x_47927, element(({ Value t104855 = G.THATCH_883; element(t104855, (n3_47929 + 1.0)); }), 0.0), 1))) {
(n3_47929 = (n3_47929 + 1.0));
}
const Value t104857 = listOf(({ Value t104856 = G.THATCH_883; element(t104856, n3_47929); })); Value a2_47930 = element(t104857, 0.0); Value h4_47931 = element(t104857, 1.0); const Value t104859 = listOf(({ Value t104858 = G.THATCH_883; element(t104858, (n3_47929 + 1.0)); })); Value b_47932 = element(t104859, 0.0); Value j_47933 = element(t104859, 1.0);
return Value((num(add(h4_47931, Value(({ double t104861 = ({ double t104860 = (num(j_47933) - num(h4_47931)); (t104860 * (num(x_47927) - num(a2_47930))); }); (t104861 / (num(b_47932) - num(a2_47930))); })))) - 0.08));
}
}
return ({ const Value t104864 = element(G.TOPS2_881, id_47924); !t104864.none() ? t104864 : (equal(get(i_47925, NM(351), SITE(70248)), TX(177)) ? Value((5.25 + (num(x_47927) * 0.0136))) : ({ const Value t104863 = ({ Value t104862 = G.OWN3_882; element(t104862, get(i_47925, NM(351), SITE(70246))); }); !t104863.none() ? t104863 : get(G.OWN3_882, NM(496), SITE(70247)); })); });
}
// function 27132
Value w7375(const Call& c) { (void)c;   const Value g_48003 = c.fn->held_()[0]; const Value lane3_47990 = c.fn->held_()[1];  Value q2_48004 = c[0]; 
return Value(((((!equal(q2_48004, g_48003) && equal(get(q2_48004, NM(493), SITE(70506)), lane3_47990)) && less(get(q2_48004, NM(93), SITE(70507)), Value(0.0), 3)) && ({ Value t105159 = get(q2_48004, NM(81), SITE(70508)); less(t105159, get(g_48003, NM(81), SITE(70509)), 1); })) && ({ Value t105160 = get(q2_48004, NM(81), SITE(70510)); less(t105160, get(g_48003, NM(882), SITE(70511)), 0); })));
}
// function 29152
Value w7454(const Call& c) { (void)c;   const Value S37_48287 = c.fn->held_()[0]; const Value who4_48288 = c.fn->held_()[1]; const Value from3_48290 = c.fn->held_()[2]; const Value gap3_48291 = c.fn->held_()[3];  Value __48292 = c[0]; Value i_48293 = c[1]; 
Value a2_48294 = ({ const Value t106298 = S37_48287; ({ const Value t106299[] = {(truthy(({ const Value t106303 = global(NM(126), SITE(71549)); ({ const Value t106304[] = {who4_48288}; invoke(t106303, NM(1505), SITE(71550), t106304, uint32_t(1)); }); })) ? ({ const Value t106300 = S37_48287; ({ const Value t106301[] = {who4_48288}; invoke(t106300, NM(887), SITE(71548), t106301, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48288)), TX(96)) ? ({ const Value t106302[] = {S37_48287, i_48293}; call(who4_48288, undefined, t106302, uint32_t(2)); }) : who4_48288)), from3_48290}; invoke(t106298, NM(888), SITE(71551), t106299, uint32_t(2)); }); });
(void)({ const Value t106305 = a2_48294; const Value t106307 = get(t106305, NM(0), SITE(71552)); const double t106308 = (num(t106307) - ((num(get(a2_48294, NM(85), SITE(71553))) * num(i_48293)) * num(gap3_48291))); set(t106305, NM(0), Value(t106308), SITE(71554)); t106308; });
return a2_48294;
}
// function 32475
static Sleeper g7524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48489 = c[0]; 
if (!truthy(get(S37_48489, NM(815), SITE(72518)))) {
co_return undefined;
}
Value a2_48490 = ({ const Value t107654 = S37_48489; ({ const Value t107655[] = {({ const Value t107656 = S37_48489; ({ const Value t107657[] = {TX(653), TX(699), TX(16), TX(925), TX(867)}; invoke(t107656, NM(887), SITE(72519), t107657, uint32_t(5)); }); }), ({ const Value t107658 = S37_48489; ({ const Value t107659[] = {TX(35), TX(32)}; invoke(t107658, NM(887), SITE(72520), t107659, uint32_t(2)); }); })}; invoke(t107654, NM(888), SITE(72521), t107655, uint32_t(2)); }); }); Value m3_48491 = get(S37_48489, NM(815), SITE(72522)); Value F6_48492 = add(({ Value t107660 = get(m3_48491, NM(0), SITE(72523)); add(t107660, Value((num(get(m3_48491, NM(11), SITE(72524))) / 2.0))); }), Value(0.9)); double B8_48493 = (({ Value t107661 = get(m3_48491, NM(0), SITE(72525)); (num(t107661) - (num(get(m3_48491, NM(11), SITE(72526))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t107662 = a2_48490; ({ const Value t107663[] = {Value(B8_48493), get(G.Z_938, NM(173), SITE(72527))}; invoke(t107662, NM(886), SITE(72528), t107663, uint32_t(2)); }); })});
(void)({ const double t107664 = 1.0; set(a2_48490, NM(85), Value(t107664), SITE(72529)); t107664; });
(void)(co_await Each{({ const Value t107665 = a2_48490; ({ const Value t107666[] = {TX(743), Value(2.5)}; invoke(t107665, NM(890), SITE(72530), t107666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107667 = a2_48490; ({ const Value t107668[] = {({ Value t107671 = get(m3_48491, NM(0), SITE(72531)); add(t107671, ({ const Value t107669 = S37_48489; ({ const Value t107670[] = {Value((-0.6)), Value(0.6)}; invoke(t107669, NM(86), SITE(72532), t107670, uint32_t(2)); }); })); }), get(G.Z_938, NM(173), SITE(72533)), made(SHAPE(169), {Value(0.7)})}; invoke(t107667, NM(886), SITE(72534), t107668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107672 = a2_48490; ({ const Value t107673[] = {({ const Value t107674 = S37_48489; ({ const Value t107675[] = {TX(166), TX(603), TX(770)}; invoke(t107674, NM(887), SITE(72535), t107675, uint32_t(3)); }); }), Value(3.0), made(SHAPE(92), {(truthy(({ const Value t107676 = S37_48489; ({ const Value t107677[] = {Value(0.5)}; invoke(t107676, NM(571), SITE(72536), t107677, uint32_t(1)); }); })) ? TX(607) : ({ 0.0; undefined; }))})}; invoke(t107672, NM(890), SITE(72537), t107673, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107678 = a2_48490; ({ const Value t107679[] = {F6_48492, get(G.Z_938, NM(173), SITE(72538)), made(SHAPE(169), {Value(0.8)})}; invoke(t107678, NM(886), SITE(72539), t107679, uint32_t(3)); }); })});
(void)({ const double t107680 = (-1.0); set(a2_48490, NM(85), Value(t107680), SITE(72540)); t107680; });
(void)(co_await Each{({ const Value t107681 = a2_48490; ({ const Value t107682[] = {({ const Value t107683 = S37_48489; ({ const Value t107684[] = {TX(797), TX(603), TX(743)}; invoke(t107683, NM(887), SITE(72541), t107684, uint32_t(3)); }); }), Value(2.6), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t107681, NM(890), SITE(72542), t107682, uint32_t(3)); }); })});
Value t_48494 = Value(0.0);

while ((less(t_48494, Value(6.0), 0) && !f7525(S37_48489))) {
(void)(t_48494 = ({ Value t107685 = t_48494; add(t107685, (co_await Rest{undefined})); }));
}
if (f7525(S37_48489)) {
{
(void)({ const Value t107686 = S37_48489; ({ const Value t107687[] = {TX(772), Value((-20.0)), a2_48490}; invoke(t107686, NM(870), SITE(72543), t107687, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107688 = a2_48490; ({ const Value t107689[] = {TX(772), Value(3.0)}; invoke(t107688, NM(890), SITE(72544), t107689, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107690 = a2_48490; ({ const Value t107691[] = {TX(797), Value(2.0)}; invoke(t107690, NM(890), SITE(72545), t107691, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t107692 = S37_48489; ({ const Value t107693[] = {Value(0.3)}; invoke(t107692, NM(571), SITE(72546), t107693, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107694 = a2_48490; ({ const Value t107695[] = {TX(773), Value(2.4)}; invoke(t107694, NM(890), SITE(72547), t107695, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107696 = a2_48490; invoke(t107696, NM(892), SITE(72548), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonFits 32909
Value w7572(const Call& c) { Globals& G = *now_; (void)c;     Value p_48621 = c[0]; Value N8_48622 = c[1]; 
return (truthy(get(N8_48622, NM(465), SITE(73151))) ? ({ const bool t108546 = !truthy(get(p_48621, NM(885), SITE(73138))); !t108546 ? Value(t108546) : ({ const Value t108545 = ({ const Value t108534 = get(p_48621, NM(291), SITE(73139)); truthy(t108534) ? t108534 : ({ Value t108531; t108531 = ({ const Value t108532 = get(p_48621, NM(868), SITE(73140)); if (t108532.none()) goto L108530; ({ const Value t108533[] = {TX(40)}; invoke(t108532, NM(241), SITE(73141), t108533, uint32_t(1)); }); }); L108530: t108531; }); }); truthy(t108545) ? t108545 : ({ const bool t108544 = (!truthy(get(p_48621, NM(868), SITE(73142))) && !truthy(({ const Value t108535 = G.AWAY_946; ({ const Value t108536[] = {get(p_48621, NM(1), SITE(73143))}; invoke(t108535, NM(10), SITE(73144), t108536, uint32_t(1)); }); }))); !t108544 ? Value(t108544) : ({ const bool t108543 = !truthy(({ Value t108538; t108538 = ({ const Value t108539 = get(p_48621, NM(917), SITE(73145)); if (t108539.none()) goto L108537; ({ const Value t108540[] = {TX(40)}; invoke(t108539, NM(241), SITE(73146), t108540, uint32_t(1)); }); }); L108537: t108538; })); t108543 ? Value(t108543) : ({ const Value t108541 = G.AIRY_945; ({ const Value t108542[] = {get(p_48621, NM(1), SITE(73147))}; invoke(t108541, NM(10), SITE(73148), t108542, uint32_t(1)); }); }); }); }); }); }) : Value((!!truthy(get(p_48621, NM(291), SITE(73149))) && !truthy(get(p_48621, NM(465), SITE(73150))))));
}
// own3 33450
Value w7576(const Call& c) { (void)c;     Value a2_48637 = c[0]; Value b_48638 = c[1]; 
return Value(({ Value t108562 = get(a2_48637, NM(616), SITE(73161)); equal(t108562, get(b_48638, NM(616), SITE(73162))); }));
}
// bubble 35043
Value w7807(const Call& c) { Globals& G = *now_; (void)c;     Value K_49664 = c[0]; Value a2_49665 = c[1]; Value x_49666 = c[2]; Value y_49667 = c[3]; Value m3_49668 = c[4]; 
Value P14_49669 = ({ const Value t110849[] = {K_49664, a2_49665, x_49666, y_49667, m3_49668}; call(G.pen2_997, undefined, t110849, uint32_t(5)); });
{ double i_49670 = 0.0;
for (; (i_49670 < 9.0); (i_49670 = (i_49670 + 1.0))) {
{
Value u_49671 = ({ Value t110851 = get(K_49664, NM(94), SITE(74976)); f45(t110851, 0.22, i_49670, Value(9.0), undefined); });
(void)({ const Value t110852 = get(K_49664, NM(99), SITE(74977)); invoke(t110852, NM(132), SITE(74978), nullptr, uint32_t(0)); });
(void)({ const Value t110853 = get(K_49664, NM(99), SITE(74979)); ({ const Value t110854[] = {({ const Value t110855 = P14_49669; ({ const Value t110856[] = {Value(({ double t110858 = (0.4 + (num(u_49671) * 1.8)); (t110858 + (0.2 * std::sin(({ double t110857 = (num(u_49671) * 7.0); (t110857 + i_49670); })))); }))}; invoke(t110855, NM(76), SITE(74980), t110856, uint32_t(1)); }); }), ({ const Value t110859 = P14_49669; ({ const Value t110860[] = {Value((1.1 + (num(u_49671) * 1.3)))}; invoke(t110859, NM(198), SITE(74981), t110860, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_49670, 3.0))) * num(m3_49668))), Value(0.0), Value(G.TAU18_978)}; invoke(t110853, NM(146), SITE(74982), t110854, uint32_t(5)); }); });
(void)({ Value t110864 = get(K_49664, NM(99), SITE(74984)); ({ const Value t110863 = ({ const Value t110861 = K_49664; ({ const Value t110862[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_49671))))}; invoke(t110861, NM(188), SITE(74983), t110862, uint32_t(2)); }); }); set(t110864, NM(131), t110863, SITE(74985)); t110863; }); });
(void)({ const double t110865 = 1.0; set(get(K_49664, NM(99), SITE(74986)), NM(135), Value(t110865), SITE(74987)); t110865; });
(void)({ const Value t110866 = get(K_49664, NM(99), SITE(74988)); invoke(t110866, NM(136), SITE(74989), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ice 35100
Value w7817(const Call& c) { Globals& G = *now_; (void)c;     Value K_49742 = c[0]; Value a2_49743 = c[1]; Value x_49744 = c[2]; Value y_49745 = c[3]; Value m3_49746 = c[4]; 
return ({ const Value t110959 = ({ const Value t110958[] = {K_49742, a2_49743, x_49744, y_49745, m3_49746}; call(G.pen2_997, undefined, t110958, uint32_t(5)); }); ({ const Value t110960[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.34), ({ const Value t110961 = K_49742; ({ const Value t110962[] = {listed({Value(206.0), Value(230.0), Value(238.0)}), Value(0.85)}; invoke(t110961, NM(188), SITE(75031), t110962, uint32_t(2)); }); }), Value(false)}; invoke(t110959, NM(204), SITE(75032), t110960, uint32_t(6)); }); });
}
// function 36397
Value w7863(const Call& c) { (void)c;   const Value q2_49992 = c.fn->held_()[0]; const Value a2_49997 = c.fn->held_()[1]; const Value b_49998 = c.fn->held_()[2]; const Value K_49976 = c.fn->held_()[3]; const double T4_50003 = num(c.fn->held_()[4]);  Value x_50006 = c[0]; Value y_50007 = c[1]; 
return Value(({ double t111885 = f7862(x_50006, q2_49992, a2_49997, b_49998, K_49976, T4_50003); (t111885 - f7862(y_50007, q2_49992, a2_49997, b_49998, K_49976, T4_50003)); }));
}
// HAT 41122
Value w7951(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112597 = G.hat_1109; if (t112597.none()) { t112597 = ({ const Value t112598[] = {TX(6412)}; call(G.make3_1103, undefined, t112598, uint32_t(1)); }); G.hat_1109 = t112597; } t112597; });
}
// function 43371
Value w8059(const Call& c) { Globals& G = *now_; (void)c;   const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const Value free4_50737 = c.fn->held_()[5]; const Value N8_50730 = c.fn->held_()[6]; const Value out7_50726 = c.fn->held_()[7];  Value h4_50814 = c[0]; 
double X_50815 = (S03_50729 + (5.0 * num(({ const Value t113440[] = {Value((1.0 + (9.0 * num(({ const Value t113441[] = {Value(0.0)}; call(h4_50814, undefined, t113441, uint32_t(1)); })))))}; call(G.floor4_1149, undefined, t113440, uint32_t(1)); })))); double o_50816 = ({ double t113446 = f8055(Value(X_50815), ({ const Value t113442[] = {Value(1.0)}; call(h4_50814, undefined, t113442, uint32_t(1)); }), w_50727); (t113446 + ({ double t113445 = (less(({ const Value t113443[] = {Value(2.0)}; call(h4_50814, undefined, t113443, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113445 * (1.25 + (0.3 * num(({ const Value t113444[] = {Value(3.0)}; call(h4_50814, undefined, t113444, uint32_t(1)); }))))); })); }); double a2_50817 = (0.3 + (0.4 * num(({ const Value t113447[] = {Value(4.0)}; call(h4_50814, undefined, t113447, uint32_t(1)); })))); double b_50818 = (0.25 + (0.3 * num(({ const Value t113448[] = {Value(5.0)}; call(h4_50814, undefined, t113448, uint32_t(1)); }))));
if (truthy(f8057(Value((X_50815 - 2.0)), Value((X_50815 + 2.0)), free4_50737, N8_50730))) {
(void)f8045(listed({listed({Value((X_50815 - a2_50817)), Value((o_50816 - b_50818))}), listed({Value((X_50815 + (a2_50817 * 0.8))), Value((o_50816 - (b_50818 * 0.9)))}), listed({Value((X_50815 + a2_50817)), Value((o_50816 + (b_50818 * 0.8)))}), listed({Value((X_50815 - (a2_50817 * 0.7))), Value((o_50816 + b_50818))})}), Value(0.66), undefined, out7_50726);
}
return undefined;
}
// function 43553
Value w8090(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_51020 = c[0]; Value u_51021 = c[1]; 
return (less(u_51021, Value(0.6), 0) ? Value(0.0) : ({ const Value t113842 = ({ const Value t113840 = self; ({ const Value t113841[] = {X_51020, Value((-1.0)), Value(0.0)}; invoke(t113840, NM(493), SITE(76896), t113841, uint32_t(3)); }); }); !t113842.none() ? t113842 : Value(0.0); }));
}
// get 45427
Value w8193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51790 = c[0]; Value kind3_51791 = c[1]; Value cw_51792 = c[2]; Value ch2_51793 = c[3]; Value seed2_51794 = c[4]; Value p_51795 = c[5]; Value seen2_51796 = c[6]; Value light4_51797 = c[7]; Value order3_51798 = c[8]; 
Value make6_51799 = Value(function(w8194, "make6", 2, {kind3_51791, cw_51792, ch2_51793, seed2_51794, p_51795, self}, 2));
Value q2_51800 = ({ const Value t114903 = ({ const Value t114900 = get(self, NM(413), SITE(77169)); ({ const Value t114901[] = {key7_51790}; invoke(t114900, NM(147), SITE(77170), t114901, uint32_t(1)); }); }); truthy(t114903) ? t114903 : ({ const Value t114902[] = {key7_51790, Value(0.0)}; call(make6_51799, undefined, t114902, uint32_t(2)); }); });
bool other2_51801 = ((((num(get(q2_51800, NM(581), SITE(77171))) / num(cw_51792)) < 0.6) || ((num(get(q2_51800, NM(581), SITE(77172))) / num(cw_51792)) > 2.2)) || !!truthy(({ const Value t114905 = get(q2_51800, NM(571), SITE(77173)); !truthy(t114905) ? t114905 : Value(({ Value t114904 = get(get(q2_51800, NM(571), SITE(77174)), NM(1146), SITE(77175)); !equal(t114904, get(p_51795, NM(1146), SITE(77176))); })); })));
if ((other2_51801 && !truthy(get(q2_51800, NM(642), SITE(77177))))) {
{
(void)({ const Value t114906 = self; ({ const Value t114907[] = {key7_51790, q2_51800}; invoke(t114906, NM(881), SITE(77178), t114907, uint32_t(2)); }); });
(void)(q2_51800 = ({ const Value t114908[] = {key7_51790, Value(0.0)}; call(make6_51799, undefined, t114908, uint32_t(2)); }));
}
} else {
if (other2_51801) {
{
Value e_51805 = get(q2_51800, NM(469), SITE(77179));
if (truthy(({ const Value t114912 = e_51805; !truthy(t114912) ? t114912 : ({ const bool t114911 = (!equal(get(e_51805, NM(581), SITE(77180)), cw_51792) && (((num(get(e_51805, NM(581), SITE(77181))) / num(cw_51792)) < 0.6) || ((num(get(e_51805, NM(581), SITE(77182))) / num(cw_51792)) > 2.2))); t114911 ? Value(t114911) : ({ const Value t114910 = get(e_51805, NM(571), SITE(77183)); !truthy(t114910) ? t114910 : Value(({ Value t114909 = get(get(e_51805, NM(571), SITE(77184)), NM(1146), SITE(77185)); !equal(t114909, get(p_51795, NM(1146), SITE(77186))); })); }); }); }))) {
{
(void)({ const Value t114913 = self; ({ const Value t114914[] = {get(e_51805, NM(167), SITE(77187)), e_51805}; invoke(t114913, NM(881), SITE(77188), t114914, uint32_t(2)); }); });
(void)({ const Value t114915 = null; set(q2_51800, NM(469), t114915, SITE(77189)); t114915; });
}
}
Value m3_51806 = ({ const Value t114917 = q2_51800; Value t114916 = get(t114917, NM(469), SITE(77190)); if (!truthy(t114916)) { t114916 = ({ const Value t114918[] = {add(TX(1579), key7_51790), get(q2_51800, NM(2361), SITE(77192))}; call(make6_51799, undefined, t114918, uint32_t(2)); }); set(t114917, NM(469), t114916, SITE(77191)); } t114916; });
if (truthy(({ const Value t114919 = self; ({ const Value t114920[] = {m3_51806, seen2_51796, light4_51797, Value(0.4)}; invoke(t114919, NM(492), SITE(77193), t114920, uint32_t(4)); }); }))) {
{
(void)({ const Value t114921 = get(self, NM(413), SITE(77194)); ({ const Value t114922[] = {get(m3_51806, NM(167), SITE(77195))}; invoke(t114921, NM(471), SITE(77196), t114922, uint32_t(1)); }); });
(void)({ const Value t114923 = key7_51790; set(m3_51806, NM(167), t114923, SITE(77197)); t114923; });
(void)({ const Value t114924 = get(self, NM(413), SITE(77198)); ({ const Value t114925[] = {key7_51790, m3_51806}; invoke(t114924, NM(150), SITE(77199), t114925, uint32_t(2)); }); });
(void)({ const Value t114926 = null; set(q2_51800, NM(469), t114926, SITE(77200)); t114926; });
if (truthy(get(q2_51800, NM(1210), SITE(77201)))) {
{
(void)({ const Value t114927 = self; ({ const Value t114928[] = {get(q2_51800, NM(1210), SITE(77202))}; invoke(t114927, NM(445), SITE(77203), t114928, uint32_t(1)); }); });
(void)({ const Value t114929 = null; set(q2_51800, NM(1210), t114929, SITE(77204)); t114929; });
}
}
(void)({ const Value t114930 = q2_51800; set(m3_51806, NM(1210), t114930, SITE(77205)); t114930; });
(void)(q2_51800 = m3_51806);
}
}
}
} else {
if (truthy(get(q2_51800, NM(469), SITE(77206)))) {
{
(void)({ const Value t114931 = self; ({ const Value t114932[] = {get(get(q2_51800, NM(469), SITE(77207)), NM(167), SITE(77208)), get(q2_51800, NM(469), SITE(77209))}; invoke(t114931, NM(881), SITE(77210), t114932, uint32_t(2)); }); });
(void)({ const Value t114933 = null; set(q2_51800, NM(469), t114933, SITE(77211)); t114933; });
}
}
}
}
return ({ const Value t114934 = self; ({ const Value t114935[] = {q2_51800, seen2_51796, light4_51797, order3_51798}; invoke(t114934, NM(492), SITE(77212), t114935, uint32_t(4)); }); });
}
// function 47414
Value w8319(const Call& c) { (void)c;   const double tip2_52454 = num(c.fn->held_()[0]); const double H5_52451 = num(c.fn->held_()[1]); const double N8_52461 = num(c.fn->held_()[2]);  Value __52474 = c[0]; Value i_52475 = c[1]; 
return Value((tip2_52454 + ((H5_52451 - tip2_52454) * Jpow((num(i_52475) / N8_52461), 1.35))));
}
// pass 47503
Value w8326(const Call& c) { (void)c;     Value a2_52528 = c[0]; Value G14_52529 = c[1]; Value run9_52530 = c[2]; 
double p_52531 = (num(a2_52528) - (num(run9_52530) / num(G14_52529))); double j_52532 = std::floor(p_52531);
return listed({Value(((p_52531 - j_52532) * num(G14_52529))), Value(j_52532)});
}
// function 47700
Value w8345(const Call& c) { (void)c;     Value v_52635 = c[0]; 
return Value((num(v_52635) / 100.0));
}
// lab 48425
Value w8397(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53399 = c[0]; 
Value r_53400 = ({ const Value t118984[] = {element(c2_53399, 0.0)}; call(G.lin1_1320, undefined, t118984, uint32_t(1)); }); Value g_53401 = ({ const Value t118985[] = {element(c2_53399, 1.0)}; call(G.lin1_1320, undefined, t118985, uint32_t(1)); }); Value b_53402 = ({ const Value t118986[] = {element(c2_53399, 2.0)}; call(G.lin1_1320, undefined, t118986, uint32_t(1)); }); double l_53403 = Jcbrt(({ double t118988 = ({ double t118987 = (0.4122214708 * num(r_53400)); (t118987 + (0.5363325363 * num(g_53401))); }); (t118988 + (0.0514459929 * num(b_53402))); })); double m3_53404 = Jcbrt(({ double t118990 = ({ double t118989 = (0.2119034982 * num(r_53400)); (t118989 + (0.6806995451 * num(g_53401))); }); (t118990 + (0.1073969566 * num(b_53402))); })); double s2_53405 = Jcbrt(({ double t118992 = ({ double t118991 = (0.0883024619 * num(r_53400)); (t118991 + (0.2817188376 * num(g_53401))); }); (t118992 + (0.6299787005 * num(b_53402))); }));
return listed({Value((((0.2104542553 * l_53403) + (0.793617785 * m3_53404)) - (0.0040720468 * s2_53405))), Value((((1.9779984951 * l_53403) - (2.428592205 * m3_53404)) + (0.4505937099 * s2_53405))), Value((((0.0259040371 * l_53403) + (0.7827717662 * m3_53404)) - (0.808675766 * s2_53405)))});
}
// liveOf 49797
Value w8498(const Call& c) { Globals& G = *now_; (void)c;     Value w_53912 = c[0]; 
return ({ const Value t120034[] = {w_53912}; call(G.landOf_1420, undefined, t120034, uint32_t(1)); });
}
// function 54983
Value w8617(const Call& c) { (void)c;     Value __54713 = c[0]; Value e_54714 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_54714) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_54714) * 0.22))), Value(1.7)})});
}
// has 55198
Value w8659(const Call& c) { (void)c;     Value R3_54907 = c[0]; 
return get(R3_54907, NM(2761), SITE(82896));
}
// chestnuts 55767
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value K_55089 = c[0]; Value q2_55090 = c[1]; Value T4_55091 = c[2]; 
Value P14_55092 = f89(K_55089, T4_55091, undefined); double glow3_55093 = (0.4 + (0.4 * num(get(get(K_55089, NM(190), SITE(83118)), NM(179), SITE(83119)))));
(void)({ const Value t122873 = P14_55092; ({ const Value t122874[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t122873, NM(215), SITE(83120), t122874, uint32_t(5)); }); });
(void)({ const Value t122875 = P14_55092; ({ const Value t122876[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t122875, NM(208), SITE(83121), t122876, uint32_t(5)); }); });
(void)({ const Value t122877 = P14_55092; ({ const Value t122878[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t122879 = K_55089; ({ const Value t122880[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_55093)}; invoke(t122879, NM(188), SITE(83122), t122880, uint32_t(2)); }); })}; invoke(t122877, NM(204), SITE(83123), t122878, uint32_t(5)); }); });
(void)({ const Value t122881 = P14_55092; ({ const Value t122882[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t122881, NM(220), SITE(83124), t122882, uint32_t(7)); }); });
(void)({ const Value t122883[] = {P14_55092, TX(6581), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1542, undefined, t122883, uint32_t(7)); });
if (less(get(get(K_55089, NM(91), SITE(83125)), NM(69), SITE(83126)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t122884[] = {K_55089, q2_55090, Value((-1.6)), made(SHAPE(1448), {Value(1.0), Value(3.0), TX(6582), TX(608)})}; call(G.one3_1536, undefined, t122884, uint32_t(4)); });
{ double e_55094 = 0.0;
for (; (e_55094 < 3.0); (e_55094 = (e_55094 + 1.0))) {
(void)({ const Value t122886[] = {K_55089, q2_55090, Value((3.4 + e_55094)), made(SHAPE(1447), {Value((-1.0)), Value(3.0), TX(6087), ((e_55094 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55094 + 1.0))}; call(G.one3_1536, undefined, t122886, uint32_t(5)); });
} }
return undefined;
}
// box 56597
Value w8795(const Call& c) { (void)c; Value self = c.self;    Value a2_55420 = c[0]; Value b_55421 = c[1]; Value w_55422 = c[2]; Value h4_55423 = c[3]; Value f3_55424 = c[4]; Value s2_55425 = c[5]; 
(void)({ const Value t123656 = self; ({ const Value t123657[] = {listed({listed({a2_55420, b_55421}), listed({add(a2_55420, w_55422), b_55421}), listed({add(a2_55420, w_55422), add(b_55421, h4_55423)}), listed({a2_55420, add(b_55421, h4_55423)})}), f3_55424, s2_55425}; invoke(t123656, NM(203), SITE(83590), t123657, uint32_t(3)); }); });
return undefined;
}
// ranch 57460
Value w8853(const Call& c) { Globals& G = *now_; (void)c;     Value K_55773 = c[0]; Value i_55774 = c[1]; Value T4_55775 = c[2]; 
const Value t124531 = T4_55775; needObject(t124531); Value r_55776 = get(t124531, NM(97), SITE(84077)); Value P14_55777 = ({ const Value t124532[] = {K_55773, get(T4_55775, NM(76), SITE(84078)), add(get(T4_55775, NM(33), SITE(84079)), Value(1.0)), get(T4_55775, NM(191), SITE(84080)), get(T4_55775, NM(195), SITE(84081))}; call(G.pen3_1569, undefined, t124532, uint32_t(5)); }); Value wood4_55778 = ({ const Value t124533 = T4_55775; ({ const Value t124534[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t124533, NM(197), SITE(84082), t124534, uint32_t(1)); }); }); Value roof4_55779 = ({ const Value t124535 = T4_55775; ({ const Value t124536[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t124535, NM(197), SITE(84083), t124536, uint32_t(1)); }); }); const Value t124537 = K_55773; needObject(t124537); Value c2_55780 = get(t124537, NM(99), SITE(84084)); Value wind_55781 = ({ const Value t124538[] = {get(get(K_55773, NM(91), SITE(84085)), NM(285), SITE(84086)), Value(1.0), Value(8.0)}; call(G.clamp_25, undefined, t124538, uint32_t(3)); });
(void)({ const double t124539 = 0.9; set(c2_55780, NM(135), Value(t124539), SITE(84087)); t124539; });
(void)({ const Value t124540 = P14_55777; ({ const Value t124541[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t124542 = T4_55775; ({ const Value t124543[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t124542, NM(197), SITE(84088), t124543, uint32_t(1)); }); })}; invoke(t124540, NM(204), SITE(84089), t124541, uint32_t(5)); }); });
(void)({ const Value t124544 = P14_55777; ({ const Value t124545[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof4_55779}; invoke(t124544, NM(203), SITE(84090), t124545, uint32_t(2)); }); });
(void)({ const Value t124546 = P14_55777; ({ const Value t124547[] = {({ const Value t124548 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t124549[] = {Value(function(w8854, "", 1, {}, 2))}; invoke(t124548, NM(41), SITE(84091), t124549, uint32_t(1)); }); }), wood4_55778, Value(Jmax(1.0, (0.16 * num(get(T4_55775, NM(191), SITE(84092))))))}; invoke(t124546, NM(205), SITE(84093), t124547, uint32_t(3)); }); });
for (Walk t124550(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t124550.next();) { const Value t124551 = listOf(t124550.now()); Value a2_55784 = element(t124551, 0.0); Value b_55785 = element(t124551, 1.0);
(void)({ const Value t124552 = P14_55777; ({ const Value t124553[] = {a2_55784, Value(0.9), b_55785, Value(1.1), ({ const Value t124554[] = {K_55773, ({ const Value t124555[] = {Value(double(i32(num(add(a2_55784, Value(40.0)))) | i32(0.0)))}; call(r_55776, undefined, t124555, uint32_t(1)); })}; call(G.pane2_1568, undefined, t124554, uint32_t(2)); })}; invoke(t124552, NM(204), SITE(84094), t124553, uint32_t(5)); }); });
}
(void)({ const Value t124556 = P14_55777; ({ const Value t124557[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t124558 = T4_55775; ({ const Value t124559[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t124558, NM(197), SITE(84095), t124559, uint32_t(1)); }); })}; invoke(t124556, NM(204), SITE(84096), t124557, uint32_t(5)); }); });
(void)({ const Value t124560 = P14_55777; ({ const Value t124561[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t124562 = T4_55775; ({ const Value t124563[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t124562, NM(197), SITE(84097), t124563, uint32_t(1)); }); })}; invoke(t124560, NM(204), SITE(84098), t124561, uint32_t(5)); }); });
(void)({ const Value t124564 = P14_55777; ({ const Value t124565[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t124566 = T4_55775; ({ const Value t124567[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124566, NM(197), SITE(84099), t124567, uint32_t(1)); }); })}; invoke(t124564, NM(204), SITE(84100), t124565, uint32_t(5)); }); });
(void)({ const Value t124568 = P14_55777; ({ const Value t124569[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t124570 = T4_55775; ({ const Value t124571[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t124570, NM(197), SITE(84101), t124571, uint32_t(1)); }); })}; invoke(t124568, NM(203), SITE(84102), t124569, uint32_t(2)); }); });
(void)({ const Value t124572 = P14_55777; ({ const Value t124573[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t124574 = T4_55775; ({ const Value t124575[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t124574, NM(197), SITE(84103), t124575, uint32_t(1)); }); })}; invoke(t124572, NM(204), SITE(84104), t124573, uint32_t(5)); }); });
(void)({ const Value t124576 = P14_55777; ({ const Value t124577[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t124578 = T4_55775; ({ const Value t124579[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t124578, NM(197), SITE(84105), t124579, uint32_t(1)); }); }), Value(0.9)}; invoke(t124576, NM(205), SITE(84106), t124577, uint32_t(3)); }); });
Value f3_55782 = Value(array());
for (Walk t124580(listed({Value(0.6), Value(1.2)})); t124580.next();) { Value b_55786 = t124580.now();
(void)({ const Value t124581 = f3_55782; ({ const Value t124582[] = {listed({listed({Value(20.0), b_55786}), listed({Value(44.0), b_55786})})}; invoke(t124581, NM(5), SITE(84107), t124582, uint32_t(1)); }); });
}
{ double a2_55787 = 20.0;
for (; (a2_55787 <= 44.0); (void)(a2_55787 = (a2_55787 + 3.0))) {
(void)({ const Value t124584 = f3_55782; ({ const Value t124585[] = {listed({listed({Value(a2_55787), Value(0.0)}), listed({Value(a2_55787), Value(1.5)})})}; invoke(t124584, NM(5), SITE(84108), t124585, uint32_t(1)); }); });
} }
(void)({ const Value t124586 = P14_55777; ({ const Value t124587[] = {f3_55782, wood4_55778, Value(1.0)}; invoke(t124586, NM(205), SITE(84109), t124587, uint32_t(3)); }); });
(void)({ const Value t124588 = P14_55777; ({ const Value t124589[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t124588, NM(205), SITE(84110), t124589, uint32_t(1)); }); });
{ double e_55788 = 0.0;
for (; (e_55788 < 10.0); (e_55788 = (e_55788 + 1.0))) {
{
Value t_55789 = ({ Value t124594 = ({ const Value t124591 = K_55773; ({ const Value t124592[] = {TX(6638), Value((num(wind_55781) * 0.34))}; invoke(t124591, NM(335), SITE(84111), t124592, uint32_t(2)); }); }); add(t124594, Value((({ double t124593 = e_55788; (t124593 * G.TAU31_1561); }) / 10.0))); });
(void)({ const Value t124595 = P14_55777; ({ const Value t124596[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_55789)) * 1.6))), Value((10.4 + (std::sin(num(t_55789)) * 1.7)))})})}), get(T4_55775, NM(195), SITE(84112)), Value(0.8)}; invoke(t124595, NM(205), SITE(84113), t124596, uint32_t(3)); }); });
}
} }
(void)({ const Value t124597 = P14_55777; ({ const Value t124598[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t124599 = T4_55775; ({ const Value t124600[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t124599, NM(197), SITE(84114), t124600, uint32_t(1)); }); })}; invoke(t124597, NM(203), SITE(84115), t124598, uint32_t(2)); }); });
(void)({ const Value t124601 = P14_55777; ({ const Value t124602[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t124603 = T4_55775; ({ const Value t124604[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t124603, NM(197), SITE(84116), t124604, uint32_t(1)); }); })}; invoke(t124601, NM(204), SITE(84117), t124602, uint32_t(5)); }); });
(void)({ const Value t124605 = P14_55777; ({ const Value t124606[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_55778, Value(Jmax(1.3, (0.3 * num(get(T4_55775, NM(191), SITE(84118))))))}; invoke(t124605, NM(205), SITE(84119), t124606, uint32_t(3)); }); });
if (less(get(T4_55775, NM(191), SITE(84120)), Value(2.0), 1)) {
{
(void)({ const Value t124607 = P14_55777; ({ const Value t124608[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t124609 = T4_55775; ({ const Value t124610[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124609, NM(197), SITE(84121), t124610, uint32_t(1)); }); }), Value(false)}; invoke(t124607, NM(203), SITE(84122), t124608, uint32_t(3)); }); });
(void)({ const Value t124611 = P14_55777; ({ const Value t124612[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t124613 = T4_55775; ({ const Value t124614[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t124613, NM(197), SITE(84123), t124614, uint32_t(1)); }); }), Value(1.2)}; invoke(t124611, NM(205), SITE(84124), t124612, uint32_t(3)); }); });
}
}
{ Box* e_55790 = box(Value(0.0));
for (bool t124615 = false;; t124615 = true) { if (t124615) { e_55790 = box(e_55790->v); (e_55790->v = Value((num(e_55790->v) + 1.0)));
 } if (!less(e_55790->v, Value(3.0), 0)) break;
if (less(({ const Value t124616[] = {add(Value(60.0), e_55790->v)}; call(r_55776, undefined, t124616, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t124617[] = {K_55773, Value((1.0 - num(({ const Value t124618[] = {K_55773, ({ const Value t124619[] = {add(Value(64.0), e_55790->v)}; call(r_55776, undefined, t124619, uint32_t(1)); })}; call(G.night__1600, undefined, t124618, uint32_t(2)); })))), Value(function(w8855, "", 0, {K_55773, i_55774, Value(reinterpret_cast<uint64_t>(e_55790), 0), r_55776}, 2))}; call(G.shown_1601, undefined, t124617, uint32_t(3)); });
}
} }
(void)({ const Value t124620[] = {K_55773, i_55774, Value((num(get(i_55774, NM(74), SITE(84125))) - 3.0)), listed({listed({Value(3.0), TX(1267), TX(6639), Value(1.0)})})}; call(G.cars_1599, undefined, t124620, uint32_t(4)); });
return undefined;
}
// function 57865
Value w8903(const Call& c) { (void)c;     Value a2_56057 = c[0]; 
return listed({listed({a2_56057, Value(0.0)}), listed({add(a2_56057, Value(0.1)), Value(0.34)}), listed({add(a2_56057, Value(0.3)), Value(0.4)})});
}
// function 58300
Value w8941(const Call& c) { (void)c;     Value a2_56273 = c[0]; 
return listed({listed({a2_56273, Value(0.0)}), listed({a2_56273, Value(2.7)})});
}
// reservoir 58389
Value w8960(const Call& c) { Globals& G = *now_; (void)c;     Value X_56369 = c[0]; Value z_56370 = c[1]; Value base9_56371 = c[2]; Value k_56372 = c[3]; Value sd_56373 = c[4]; Value more7_56374 = restArgs(c, 5); 
Value h4_56375 = ({ Arr* t126301 = array(6); t126301->push(X_56369); t126301->push(z_56370); t126301->push(base9_56371); t126301->push(k_56372); t126301->push(sd_56373); spread(t126301, more7_56374); const Value t126301r = call(G.shore2_1629, undefined, t126301->a, uint32_t(t126301->n)); keep(t126301); t126301r; }); double up6_56376 = (num(h4_56375) - num(get(G.LEVEL4_1621, NM(2775), SITE(85232))));
if ((less(z_56370, Value(460.0), 0) || (up6_56376 < 4.0))) {
return h4_56375;
}
double w_56377 = ((num(z_56370) * 0.26) + 90.0); double a2_56378 = (1.0 - std::fabs(num(({ const Value t126302[] = {sd_56373, add(Value(1750.0), k_56372), Value((num(X_56369) / w_56377))}; call(G.noise_30, undefined, t126302, uint32_t(3)); })))); double b_56379 = (1.0 - std::fabs(num(({ const Value t126303[] = {sd_56373, add(Value(1755.0), k_56372), Value((num(X_56369) / (w_56377 * 0.34)))}; call(G.noise_30, undefined, t126303, uint32_t(3)); })))); double d_56380 = (1.0 - std::fabs(num(({ const Value t126304[] = {sd_56373, add(Value(1758.0), k_56372), Value((num(X_56369) / (w_56377 * 0.12)))}; call(G.noise_30, undefined, t126304, uint32_t(3)); }))));
return Value((num(h4_56375) - (Jmin((up6_56376 - 3.0), (w_56377 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_56378, 2.2))) - (((0.26 * b_56379) * b_56379) * a2_56378)) - ((0.12 * d_56380) * b_56379)))));
}
// share 58699
Value w8987(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56454 = c.fn->held_()[0]; const Value sd_56463 = c.fn->held_()[1]; const Value n3_56455 = c.fn->held_()[2]; const Value z_56456 = c.fn->held_()[3];  Value X_56472 = c[0]; 
return Value(({ Value t126438 = ({ const Value t126434 = ({ const Value t126433[] = {K_56454, TX(6737)}; call(G.share_1632, undefined, t126433, uint32_t(2)); }); ({ const Value t126435[] = {X_56472}; call(t126434, undefined, t126435, uint32_t(1)); }); }); (num(t126438) * num(({ const Value t126436[] = {({ const Value t126437[] = {sd_56463, add(Value(1757.0), n3_56455), Value((num(X_56472) / (num(z_56456) * 0.5)))}; call(G.noise_30, undefined, t126437, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t126436, uint32_t(3)); }))); }));
}
// regions5 59201
Value w9028(const Call& c) { Globals& G = *now_; (void)c;     Value old2_56596 = c[0]; Value plain11_56597 = c[1]; 
const Value t126634 = old2_56596; needObject(t126634); Value basin2_56598 = get(t126634, NM(2777), SITE(85440)); Value mojave_56599 = get(t126634, NM(2778), SITE(85441)); Value buttes2_56600 = get(t126634, NM(1475), SITE(85442)); Value town2_56601 = get(t126634, NM(66), SITE(85443)); Value wild3_56602 = get(mojave_56599, NM(1140), SITE(85444)); Value water5_56603 = made(SHAPE(1485), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_56604 = Value(function(w9029, "only2", 1, {}, 2));
return made(SHAPE(1486), {({ Obj* t126635 = object(36); copyInto(t126635, basin2_56598); t126635->put(NM(18), TX(6740)); t126635->put(NM(395), Value(1284.0)); t126635->put(NM(24), Value(14000.0)); t126635->put(NM(449), Value(1.4)); t126635->put(NM(370), listed({Value(1300.0), Value(2100.0)})); t126635->put(NM(450), Value(0.3)); t126635->put(NM(252), Value(3.0)); t126635->put(NM(97), listed({Value(6000.0), Value(20000.0)})); t126635->put(NM(410), Value(0.92)); t126635->put(NM(414), Value(30.0)); t126635->put(NM(237), Value(5.6)); t126635->put(NM(2787), Value(true)); t126635->put(NM(1380), Value(true)); t126635->put(NM(307), Value(false)); t126635->put(NM(1435), Value(0.0)); t126635->put(NM(1724), get(G.SHAPE3_1630, NM(2779), SITE(85445))); t126635->put(NM(267), Value(2300.0)); t126635->put(NM(430), Value(3400.0)); t126635->put(NM(1310), listed({Value(124.0), Value(112.0), Value(112.0)})); t126635->put(NM(422), Value(array())); t126635->put(NM(336), listed({Value(244.0), Value(242.0), Value(236.0)})); t126635->put(NM(1347), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t126635->put(NM(1381), Value(0.1)); t126635->put(NM(308), listed({Value(198.0), Value(190.0), Value(180.0)})); t126635->put(NM(173), Value(array())); t126635->put(NM(859), Value(0.02)); t126635->put(NM(1386), Value(0.0)); t126635->put(NM(1321), Value(0.0)); t126635->put(NM(1378), listed({Value(190.0), Value(178.0), Value(136.0)})); t126635->put(NM(860), Value(function(w9031, "species", 1, {}, 2))); t126635->put(NM(429), listed({listed({TX(6741), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(6742), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(6743), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(6744), Value(259.0), Value(259.0)}), listed({TX(6741), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1634), Value(1400.0), Value(2600.0)}), listed({TX(6745), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)})})); t126635->put(NM(1037), Value(true)); t126635->put(NM(465), listed({listed({TX(5992), Value(1.0)}), listed({TX(5995), Value(1.0)}), listed({TX(6315), Value(1.4)}), listed({TX(6747), Value(0.8)}), listed({TX(6488), Value(0.6)})})); t126635->put(NM(1140), listed({listed({TX(6748), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6749), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6750), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_1679}), listed({TX(6751), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(6752), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6753), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(6754), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w9032, "", 1, {}, 2))}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6755), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677}), listed({TX(6756), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t126635->put(NM(1403), listed({listed({TX(182), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6757), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6759), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_1676})})); Value{t126635}; }), ({ Obj* t126636 = object(29); copyInto(t126636, mojave_56599); t126636->put(NM(18), TX(6760)); t126636->put(NM(395), Value(1180.0)); t126636->put(NM(24), Value(7000.0)); t126636->put(NM(449), Value(44.0)); t126636->put(NM(370), listed({Value(600.0), Value(980.0)})); t126636->put(NM(450), Value(6.0)); t126636->put(NM(97), listed({Value(1100.0), Value(5200.0)})); t126636->put(NM(410), Value(0.52)); t126636->put(NM(414), Value(24.0)); t126636->put(NM(237), Value(4.0)); t126636->put(NM(1037), Value(false)); t126636->put(NM(307), Value(false)); t126636->put(NM(2788), Value(true)); t126636->put(NM(1724), ({ const Value t126637[] = {made(SHAPE(1487), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_56597, undefined, t126637, uint32_t(1)); })); t126636->put(NM(267), Value(1700.0)); t126636->put(NM(430), Value(2600.0)); t126636->put(NM(1310), listed({Value(150.0), Value(120.0), Value(98.0)})); t126636->put(NM(336), listed({Value(180.0), Value(152.0), Value(114.0)})); t126636->put(NM(1347), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t126636->put(NM(308), listed({Value(186.0), Value(154.0), Value(124.0)})); t126636->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(6762), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(6763), Value(0.3), Value(0.7), Value(0.05)})})); t126636->put(NM(859), Value(1.5)); t126636->put(NM(1321), Value(0.12)); t126636->put(NM(14), Value(0.5)); t126636->put(NM(860), Value(function(w9033, "species", 1, {}, 2))); t126636->put(NM(429), listed({listed({TX(6764), Value(130.0), Value(230.0)}), listed({TX(6765), Value(300.0), Value(560.0)}), listed({TX(6764), Value(160.0), Value(300.0)}), listed({TX(6766), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(6765), Value(340.0), Value(620.0)}), listed({TX(6767), Value(130.0), Value(240.0)}), listed({TX(6768), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(6769), Value(260.0), Value(460.0)})})); t126636->put(NM(1140), ({ Arr* t126638 = array(10); t126638->push(listed({TX(6770), Value(4.0), Value(54.0), Value(72.0)})); t126638->push(listed({TX(6771), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})); t126638->push(listed({TX(6772), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_1679})); t126638->push(listed({TX(6773), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678})); t126638->push(listed({TX(6755), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night_1677})); t126638->push(listed({TX(1002), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); t126638->push(listed({TX(6774), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_1676})); t126638->push(listed({TX(6775), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_1676})); spread(t126638, ({ const Value t126639[] = {wild3_56602, TX(757), TX(758), TX(6225), TX(6776), TX(603), TX(1664), TX(6475), TX(6777), TX(922), TX(1667)}; call(only2_56604, undefined, t126639, uint32_t(11)); })); t126638->push(listed({TX(1280), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680})); Value{t126638}; })); t126636->put(NM(1403), listed({listed({TX(6778), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(182), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(734), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679})})); Value{t126636}; }), ({ Obj* t126640 = object(35); copyInto(t126640, buttes2_56600); t126640->put(NM(18), TX(6779)); t126640->put(NM(474), Value(0.06)); t126640->put(NM(395), Value(1480.0)); t126640->put(NM(24), Value(5200.0)); t126640->put(NM(449), Value(60.0)); t126640->put(NM(370), listed({Value(420.0), Value(700.0)})); t126640->put(NM(450), Value(7.0)); t126640->put(NM(252), Value(7.6)); t126640->put(NM(388), Value(44.0)); t126640->put(NM(389), Value(24.0)); t126640->put(NM(97), listed({Value(280.0), Value(2200.0)})); t126640->put(NM(410), Value(0.34)); t126640->put(NM(414), Value(24.0)); t126640->put(NM(237), Value(3.2)); t126640->put(NM(1475), Value(0.0)); t126640->put(NM(2471), Value(true)); t126640->put(NM(443), Value(90.0)); t126640->put(NM(1724), get(G.SHAPE3_1630, NM(2781), SITE(85446))); t126640->put(NM(267), Value(1500.0)); t126640->put(NM(430), Value(2400.0)); t126640->put(NM(1310), listed({Value(172.0), Value(104.0), Value(78.0)})); t126640->put(NM(1395), Value(true)); t126640->put(NM(1435), Value(0.1)); t126640->put(NM(336), listed({Value(184.0), Value(116.0), Value(80.0)})); t126640->put(NM(1347), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t126640->put(NM(308), listed({Value(190.0), Value(104.0), Value(70.0)})); t126640->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(6762), Value(0.4), Value(0.8), Value(0.08)})})); t126640->put(NM(859), Value(0.72)); t126640->put(NM(1321), Value(0.5)); t126640->put(NM(860), Value(function(w9034, "species", 1, {}, 2))); t126640->put(NM(422), listed({listed({TX(41), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(420.0)})})); t126640->put(NM(429), listed({listed({TX(6780), Value(300.0), Value(520.0)}), listed({TX(6781), Value(150.0), Value(260.0)}), listed({TX(6782), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(6783), Value(330.0), Value(560.0)}), listed({TX(6784), Value(151.0), Value(168.0)}), listed({TX(6785), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(6781), Value(180.0), Value(320.0)}), listed({TX(6786), Value(420.0), Value(760.0)}), listed({TX(6783), Value(330.0), Value(560.0)}), listed({TX(6780), Value(340.0), Value(600.0)})})); t126640->put(NM(1140), listed({listed({TX(6787), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6788), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(6789), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6790), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_1679}), listed({TX(6791), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6770), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(6792), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6793), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_1679}), listed({TX(6774), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_1676}), listed({TX(6794), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6795), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(740), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_1679}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6773), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(6755), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126640->put(NM(1403), listed({listed({TX(6796), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_1679}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6797), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126640}; }), ({ Obj* t126641 = object(28); copyInto(t126641, town2_56601); t126641->put(NM(18), TX(6798)); t126641->put(NM(419), TX(15)); t126641->put(NM(1037), Value(false)); t126641->put(NM(546), Value(true)); t126641->put(NM(395), Value(620.0)); t126641->put(NM(410), Value(0.84)); t126641->put(NM(97), listed({Value(1600.0), Value(5000.0)})); t126641->put(NM(414), Value(5.0)); t126641->put(NM(237), Value(2.2)); t126641->put(NM(436), Value(false)); t126641->put(NM(848), TX(189)); t126641->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85447))); t126641->put(NM(431), listed({Value(500.0), Value(900.0)})); t126641->put(NM(336), listed({Value(150.0), Value(136.0), Value(118.0)})); t126641->put(NM(1347), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t126641->put(NM(1381), Value(0.0)); t126641->put(NM(859), Value(0.02)); t126641->put(NM(1386), Value(0.0)); t126641->put(NM(173), Value(array())); t126641->put(NM(14), Value(1.6)); t126641->put(NM(557), TX(15)); t126641->put(NM(455), Value(13.0)); t126641->put(NM(429), listed({listed({TX(6799), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(6800), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(149), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(6801), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(6799), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(6802), Value(210.0), Value(260.0), Value(1.0)})})); t126641->put(NM(860), Value(function(w9035, "species", 1, {}, 2))); t126641->put(NM(465), listed({listed({TX(5993), Value(2.0)}), listed({TX(6316), Value(1.6)}), listed({TX(6315), Value(1.0)}), listed({TX(5995), Value(0.6)})})); t126641->put(NM(1140), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(6803), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6804), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6806), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(6807), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6808), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6003), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1664), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6721), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(603), Value(1.0), Value(0.0), Value(0.0)})})); t126641->put(NM(1403), listed({listed({TX(6809), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6810), Value(1.6), Value(0.0), Value(0.0)})})); Value{t126641}; }), ({ Obj* t126642 = object(30); copyInto(t126642, town2_56601); t126642->put(NM(18), TX(6811)); t126642->put(NM(419), TX(1763)); t126642->put(NM(1037), Value(false)); t126642->put(NM(2021), Value(true)); t126642->put(NM(1500), Value(1800.0)); t126642->put(NM(395), Value(690.0)); t126642->put(NM(370), listed({Value(460.0), Value(620.0)})); t126642->put(NM(410), Value(0.5)); t126642->put(NM(97), listed({Value(600.0), Value(2400.0)})); t126642->put(NM(414), Value(5.0)); t126642->put(NM(237), Value(2.6)); t126642->put(NM(436), Value(false)); t126642->put(NM(848), TX(189)); t126642->put(NM(1724), get(G.SHAPE3_1630, NM(362), SITE(85448))); t126642->put(NM(431), listed({Value(500.0), Value(1000.0)})); t126642->put(NM(336), listed({Value(166.0), Value(142.0), Value(112.0)})); t126642->put(NM(1347), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t126642->put(NM(1381), Value(0.22)); t126642->put(NM(859), Value(0.3)); t126642->put(NM(1386), Value(0.62)); t126642->put(NM(173), Value(array())); t126642->put(NM(14), Value(1.2)); t126642->put(NM(557), TX(97)); t126642->put(NM(455), Value(15.0)); t126642->put(NM(429), listed({listed({TX(6812), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6813), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6814), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6815), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(6816), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(6817), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(6813), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(6812), Value(90.0), Value(130.0), Value(1.0)})})); t126642->put(NM(860), Value(function(w9036, "species", 1, {}, 2))); t126642->put(NM(465), listed({listed({TX(5993), Value(2.0)}), listed({TX(1914), Value(2.0)}), listed({TX(5995), Value(1.0)}), listed({TX(6316), Value(0.6)}), listed({TX(6315), Value(0.8)})})); t126642->put(NM(1140), listed({listed({TX(6818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6819), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6820), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6821), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6822), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6823), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6824), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6825), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1664), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6826), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6775), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6827), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676})})); t126642->put(NM(1403), listed({listed({TX(757), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6809), Value(1.0), Value(0.0), Value(0.0)})})); Value{t126642}; }), ({ Obj* t126643 = object(38); copyInto(t126643, mojave_56599); copyInto(t126643, water5_56603); t126643->put(NM(18), TX(6828)); t126643->put(NM(395), add(get(G.LEVEL4_1621, NM(2775), SITE(85449)), Value(10.0))); t126643->put(NM(24), Value(2600.0)); t126643->put(NM(449), Value(5.0)); t126643->put(NM(370), listed({Value(340.0), Value(480.0)})); t126643->put(NM(450), Value(2.6)); t126643->put(NM(252), Value(7.0)); t126643->put(NM(388), Value(55.0)); t126643->put(NM(389), Value(26.0)); t126643->put(NM(97), listed({Value(260.0), Value(1700.0)})); t126643->put(NM(410), Value(0.24)); t126643->put(NM(414), Value(13.0)); t126643->put(NM(237), Value(4.0)); t126643->put(NM(396), add(get(G.LEVEL4_1621, NM(2775), SITE(85450)), Value(6.0))); t126643->put(NM(319), Value((-0.5))); t126643->put(NM(394), made(SHAPE(961), {get(G.LEVEL4_1621, NM(2775), SITE(85451))})); t126643->put(NM(309), get(G.BANK3_1622, NM(2775), SITE(85452))); t126643->put(NM(306), Value(true)); t126643->put(NM(1724), get(G.SHAPE3_1630, NM(2775), SITE(85453))); t126643->put(NM(1310), listed({Value(146.0), Value(98.0), Value(78.0)})); t126643->put(NM(267), Value(900.0)); t126643->put(NM(430), Value(1700.0)); t126643->put(NM(1435), Value(0.0)); t126643->put(NM(443), Value(90.0)); t126643->put(NM(336), listed({Value(172.0), Value(128.0), Value(96.0)})); t126643->put(NM(1347), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t126643->put(NM(1381), Value(0.2)); t126643->put(NM(308), listed({Value(152.0), Value(98.0), Value(76.0)})); t126643->put(NM(859), Value(0.34)); t126643->put(NM(1386), Value(0.0)); t126643->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126643->put(NM(860), Value(function(w9037, "species", 1, {}, 2))); t126643->put(NM(429), listed({listed({TX(6829), Value(260.0), Value(300.0)}), listed({TX(6830), Value(160.0), Value(235.0)}), listed({TX(6831), Value(130.0), Value(170.0)}), listed({TX(6832), Value(108.0), Value(126.0)}), listed({TX(6833), Value(152.0), Value(210.0)}), listed({TX(6834), Value(108.0), Value(124.0)}), listed({TX(6830), Value(160.0), Value(252.0)}), listed({TX(6831), Value(130.0), Value(170.0)})})); t126643->put(NM(465), listed({listed({TX(5992), Value(2.4)}), listed({TX(6488), Value(1.6)}), listed({TX(6776), Value(1.4)}), listed({TX(6316), Value(0.6)})})); t126643->put(NM(1140), listed({listed({TX(6835), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6836), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1950), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6837), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(751), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6774), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6475), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(6838), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w9038, "", 1, {}, 2))}), listed({TX(6773), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678}), listed({TX(6721), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t126643->put(NM(1403), listed({listed({TX(6839), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(182), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night_1677})})); Value{t126643}; }), ({ Obj* t126644 = object(46); copyInto(t126644, basin2_56598); t126644->put(NM(18), TX(6840)); t126644->put(NM(474), Value(0.15)); t126644->put(NM(453), Value(false)); t126644->put(NM(439), Value(true)); t126644->put(NM(395), Value(2360.0)); t126644->put(NM(24), Value(4200.0)); t126644->put(NM(449), Value(46.0)); t126644->put(NM(370), listed({Value(360.0), Value(540.0)})); t126644->put(NM(450), Value(7.0)); t126644->put(NM(252), Value(7.4)); t126644->put(NM(388), Value(44.0)); t126644->put(NM(389), Value(24.0)); t126644->put(NM(97), listed({Value(220.0), Value(1700.0)})); t126644->put(NM(410), Value(0.3)); t126644->put(NM(414), Value(22.0)); t126644->put(NM(237), Value(4.0)); t126644->put(NM(319), Value(0.1)); t126644->put(NM(443), Value(90.0)); t126644->put(NM(1724), get(G.SHAPE3_1630, NM(2789), SITE(85454))); t126644->put(NM(267), Value(1500.0)); t126644->put(NM(430), Value(2400.0)); t126644->put(NM(1310), listed({Value(112.0), Value(118.0), Value(92.0)})); t126644->put(NM(1435), Value(0.4)); t126644->put(NM(1395), Value(true)); t126644->put(NM(396), Value(1200.0)); t126644->put(NM(557), TX(6738)); t126644->put(NM(848), TX(1583)); t126644->put(NM(1379), Value(false)); t126644->put(NM(625), listed({Value(2000.0), Value(3050.0), ({ const Value t126645[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_1623, undefined, t126645, uint32_t(2)); })})); t126644->put(NM(336), ({ const Value t126646[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_1623, undefined, t126646, uint32_t(2)); })); t126644->put(NM(1347), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t126644->put(NM(1381), Value(0.2)); t126644->put(NM(308), listed({Value(150.0), Value(132.0), Value(116.0)})); t126644->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.1)})})); t126644->put(NM(859), Value(0.74)); t126644->put(NM(1386), Value(0.01)); t126644->put(NM(1321), Value(0.24)); t126644->put(NM(1378), listed({Value(156.0), Value(158.0), Value(92.0)})); t126644->put(NM(1394), Value(3000.0)); t126644->put(NM(860), Value(function(w9039, "species", 3, {}, 2))); t126644->put(NM(429), listed({listed({TX(6841), Value(151.0), Value(164.0)}), listed({TX(6842), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6843), Value(300.0), Value(460.0)}), listed({TX(6844), Value(151.0), Value(164.0)}), listed({TX(6845), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(6846), Value(151.0), Value(170.0)}), listed({TX(6841), Value(151.0), Value(164.0)}), listed({TX(6847), Value(420.0), Value(760.0)})})); t126644->put(NM(465), listed({listed({TX(6848), Value(2.4)}), listed({TX(6488), Value(1.8)}), listed({TX(5995), Value(1.4)}), listed({TX(1914), Value(2.0)})})); t126644->put(NM(422), listed({listed({TX(41), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t126644->put(NM(1140), listed({listed({TX(6849), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6850), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(6851), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_1680}), listed({TX(6852), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_1682}), listed({TX(6853), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(6854), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_1681}), listed({TX(6855), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_1681}), listed({TX(6856), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_1683}), listed({TX(6857), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(6773), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_1678}), listed({TX(740), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6858), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6859), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6791), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126644->put(NM(1403), listed({listed({TX(734), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(6860), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6797), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126644}; }), ({ Obj* t126647 = object(47); copyInto(t126647, basin2_56598); copyInto(t126647, water5_56603); t126647->put(NM(18), TX(6861)); t126647->put(NM(474), Value(1.01)); t126647->put(NM(453), Value(false)); t126647->put(NM(439), Value(false)); t126647->put(NM(395), add(get(G.LEVEL4_1621, NM(1489), SITE(85455)), Value(9.0))); t126647->put(NM(24), Value(2600.0)); t126647->put(NM(449), Value(5.0)); t126647->put(NM(370), listed({Value(340.0), Value(470.0)})); t126647->put(NM(450), Value(2.6)); t126647->put(NM(252), Value(6.0)); t126647->put(NM(388), Value(55.0)); t126647->put(NM(389), Value(26.0)); t126647->put(NM(97), listed({Value(240.0), Value(1600.0)})); t126647->put(NM(410), Value(0.24)); t126647->put(NM(414), Value(14.0)); t126647->put(NM(237), Value(3.0)); t126647->put(NM(396), add(get(G.LEVEL4_1621, NM(1489), SITE(85456)), Value(5.0))); t126647->put(NM(319), Value(0.1)); t126647->put(NM(443), Value(80.0)); t126647->put(NM(394), made(SHAPE(961), {get(G.LEVEL4_1621, NM(1489), SITE(85457))})); t126647->put(NM(309), get(G.BANK3_1622, NM(1489), SITE(85458))); t126647->put(NM(2790), Value(true)); t126647->put(NM(1724), get(G.SHAPE3_1630, NM(1489), SITE(85459))); t126647->put(NM(1310), listed({Value(122.0), Value(122.0), Value(116.0)})); t126647->put(NM(267), Value(900.0)); t126647->put(NM(430), Value(1700.0)); t126647->put(NM(1435), Value(0.1)); t126647->put(NM(557), TX(6738)); t126647->put(NM(1379), Value(false)); t126647->put(NM(848), TX(1583)); t126647->put(NM(336), listed({Value(128.0), Value(118.0), Value(86.0)})); t126647->put(NM(1347), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t126647->put(NM(1381), Value(0.16)); t126647->put(NM(308), listed({Value(168.0), Value(162.0), Value(152.0)})); t126647->put(NM(625), listed({add(get(G.LEVEL4_1621, NM(1489), SITE(85460)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t126647->put(NM(859), Value(0.52)); t126647->put(NM(1386), Value(0.05)); t126647->put(NM(173), Value(array())); t126647->put(NM(1378), listed({Value(150.0), Value(148.0), Value(92.0)})); t126647->put(NM(1394), Value(2700.0)); t126647->put(NM(860), Value(function(w9040, "species", 1, {}, 2))); t126647->put(NM(429), listed({listed({TX(6862), Value(500.0), Value(900.0)}), listed({TX(6863), Value(175.0), Value(250.0)}), listed({TX(6864), Value(151.0), Value(170.0)}), listed({TX(6865), Value(160.0), Value(250.0)}), listed({TX(6866), Value(500.0), Value(900.0)}), listed({TX(6863), Value(170.0), Value(252.0)}), listed({TX(6867), Value(500.0), Value(900.0)}), listed({TX(6862), Value(500.0), Value(900.0)}), listed({TX(6847), Value(700.0), Value(1200.0)})})); t126647->put(NM(465), listed({listed({TX(5992), Value(1.6)}), listed({TX(6848), Value(1.8)}), listed({TX(6488), Value(1.2)}), listed({TX(5995), Value(1.4)}), listed({TX(1914), Value(1.4)})})); t126647->put(NM(1140), listed({listed({TX(6868), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6869), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(1083), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6870), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(6770), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6871), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(6854), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_1681}), listed({TX(1664), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(603), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6475), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6850), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6836), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6838), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w9041, "", 1, {}, 2))}), listed({TX(6872), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6773), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_1678})})); t126647->put(NM(1403), listed({listed({TX(6805), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679}), listed({TX(734), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126647}; }), ({ Obj* t126648 = object(32); copyInto(t126648, mojave_56599); t126648->put(NM(18), TX(6873)); t126648->put(NM(395), Value(700.0)); t126648->put(NM(24), Value(12000.0)); t126648->put(NM(449), Value(8.0)); t126648->put(NM(370), listed({Value(900.0), Value(1500.0)})); t126648->put(NM(450), Value(1.4)); t126648->put(NM(252), Value(3.4)); t126648->put(NM(97), listed({Value(3500.0), Value(12000.0)})); t126648->put(NM(410), Value(0.8)); t126648->put(NM(414), Value(24.0)); t126648->put(NM(237), Value(5.0)); t126648->put(NM(1037), Value(false)); t126648->put(NM(307), Value(true)); t126648->put(NM(1435), Value(1.0)); t126648->put(NM(1724), get(G.SHAPE3_1630, NM(2791), SITE(85461))); t126648->put(NM(267), Value(1500.0)); t126648->put(NM(430), Value(2300.0)); t126648->put(NM(848), TX(1583)); t126648->put(NM(1310), listed({Value(142.0), Value(112.0), Value(94.0)})); t126648->put(NM(422), Value(array())); t126648->put(NM(336), listed({Value(192.0), Value(168.0), Value(132.0)})); t126648->put(NM(1347), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t126648->put(NM(859), Value(0.26)); t126648->put(NM(1386), Value(0.0)); t126648->put(NM(1321), Value(0.0)); t126648->put(NM(173), listed({listed({TX(6761), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1684), Value(0.3), Value(0.5), Value(0.08)})})); t126648->put(NM(860), Value(function(w9042, "species", 1, {}, 2))); t126648->put(NM(429), listed({listed({TX(6874), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(6875), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6876), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(6877), Value(420.0), Value(760.0)}), listed({TX(6874), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(6878), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(6879), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(6746), Value(1700.0), Value(2700.0)})})); t126648->put(NM(465), listed({listed({TX(6315), Value(2.4)}), listed({TX(6747), Value(1.4)}), listed({TX(6488), Value(1.0)}), listed({TX(6776), Value(1.4)}), listed({TX(6316), Value(1.0)})})); t126648->put(NM(1140), listed({listed({TX(6880), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6881), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6759), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_1676}), listed({TX(6882), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(6883), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(6884), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(948), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(758), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_1680}), listed({TX(757), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(6721), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1649), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_1679}), listed({TX(6754), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w9043, "", 1, {}, 2))}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(6755), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night_1677})})); t126648->put(NM(1403), listed({listed({TX(182), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night_1677}), listed({TX(6885), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_1676}), listed({TX(6886), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_1679})})); Value{t126648}; }), ({ Obj* t126649 = object(35); copyInto(t126649, get(old2_56596, NM(2792), SITE(85462))); t126649->put(NM(18), TX(6887)); t126649->put(NM(474), Value(0.15)); t126649->put(NM(395), Value(1420.0)); t126649->put(NM(24), Value(5000.0)); t126649->put(NM(449), Value(60.0)); t126649->put(NM(370), listed({Value(420.0), Value(680.0)})); t126649->put(NM(450), Value(7.0)); t126649->put(NM(252), Value(7.4)); t126649->put(NM(388), Value(44.0)); t126649->put(NM(389), Value(24.0)); t126649->put(NM(97), listed({Value(300.0), Value(2400.0)})); t126649->put(NM(410), Value(0.36)); t126649->put(NM(414), Value(20.0)); t126649->put(NM(237), Value(4.0)); t126649->put(NM(2793), Value(true)); t126649->put(NM(443), Value(90.0)); t126649->put(NM(1724), ({ const Value t126650[] = {made(SHAPE(1487), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_56597, undefined, t126650, uint32_t(1)); })); t126649->put(NM(267), Value(1300.0)); t126649->put(NM(430), Value(2100.0)); t126649->put(NM(1310), listed({Value(148.0), Value(104.0), Value(84.0)})); t126649->put(NM(1395), Value(true)); t126649->put(NM(848), TX(1583)); t126649->put(NM(319), Value((-0.44))); t126649->put(NM(336), listed({Value(162.0), Value(120.0), Value(90.0)})); t126649->put(NM(1347), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t126649->put(NM(308), listed({Value(166.0), Value(104.0), Value(78.0)})); t126649->put(NM(859), Value(0.6)); t126649->put(NM(1386), Value(0.03)); t126649->put(NM(1321), Value(0.42)); t126649->put(NM(860), Value(function(w9044, "species", 1, {}, 2))); t126649->put(NM(429), listed({listed({TX(6888), Value(1810.0), Value(1900.0)}), listed({TX(6889), Value(520.0), Value(900.0)}), listed({TX(6890), Value(260.0), Value(460.0)}), listed({TX(6891), Value(151.0), Value(164.0)}), listed({TX(6892), Value(700.0), Value(1200.0)}), listed({TX(6769), Value(170.0), Value(340.0)}), listed({TX(6888), Value(1810.0), Value(1900.0)}), listed({TX(6889), Value(560.0), Value(900.0)}), listed({TX(6890), Value(280.0), Value(480.0)}), listed({TX(6893), Value(100.0), Value(180.0), Value(1.0)})})); t126649->put(NM(422), listed({listed({TX(41), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(42), Value(0.5), Value(120.0), Value(340.0)})})); t126649->put(NM(1140), listed({listed({TX(6894), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_1676}), listed({TX(6895), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(6896), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6897), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(6898), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(6899), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(751), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(922), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1667), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1662), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(6900), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_1676}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6776), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_1676}), listed({TX(6721), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6901), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_1679}), listed({TX(603), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_1679})})); t126649->put(NM(1403), listed({listed({TX(6902), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_1679}), listed({TX(6903), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6904), Value(1.0), Value(54.0), Value(60.0)})})); Value{t126649}; }), ({ Obj* t126651 = object(32); copyInto(t126651, buttes2_56600); t126651->put(NM(18), TX(6905)); t126651->put(NM(395), Value(1660.0)); t126651->put(NM(24), Value(6000.0)); t126651->put(NM(449), Value(36.0)); t126651->put(NM(370), listed({Value(480.0), Value(800.0)})); t126651->put(NM(450), Value(5.0)); t126651->put(NM(97), listed({Value(700.0), Value(3600.0)})); t126651->put(NM(410), Value(0.46)); t126651->put(NM(414), Value(25.0)); t126651->put(NM(237), Value(5.0)); t126651->put(NM(1475), Value(0.0)); t126651->put(NM(1164), Value(true)); t126651->put(NM(1724), get(G.SHAPE3_1630, NM(2785), SITE(85463))); t126651->put(NM(267), Value(1700.0)); t126651->put(NM(430), Value(2700.0)); t126651->put(NM(1310), listed({Value(156.0), Value(108.0), Value(100.0)})); t126651->put(NM(1435), Value(0.1)); t126651->put(NM(336), listed({Value(186.0), Value(162.0), Value(140.0)})); t126651->put(NM(1347), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t126651->put(NM(308), listed({Value(172.0), Value(128.0), Value(116.0)})); t126651->put(NM(173), listed({listed({TX(1684), Value(0.2), Value(0.5), Value(0.07)})})); t126651->put(NM(859), Value(0.16)); t126651->put(NM(1321), Value(0.0)); t126651->put(NM(1386), Value(0.0)); t126651->put(NM(1378), listed({Value(176.0), Value(156.0), Value(104.0)})); t126651->put(NM(860), Value(function(w9045, "species", 1, {}, 2))); t126651->put(NM(422), listed({listed({TX(41), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t126651->put(NM(429), listed({listed({TX(6906), Value(130.0), Value(220.0)}), listed({TX(6907), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(6908), Value(96.0), Value(103.0)}), listed({TX(6909), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6906), Value(150.0), Value(260.0)}), listed({TX(6910), Value(151.0), Value(166.0)}), listed({TX(6784), Value(151.0), Value(168.0)})})); t126651->put(NM(465), listed({listed({TX(6488), Value(2.0)}), listed({TX(6776), Value(1.6)}), listed({TX(6848), Value(1.4)}), listed({TX(5995), Value(1.6)})})); t126651->put(NM(1140), listed({listed({TX(6911), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(6912), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_1679}), listed({TX(6913), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6914), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6915), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_1680}), listed({TX(458), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6686), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_1676}), listed({TX(603), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6795), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_1679}), listed({TX(6859), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(1664), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6903), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6225), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night_1677}), listed({TX(948), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(757), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6475), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_1676})})); t126651->put(NM(1403), listed({listed({TX(6778), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(6758), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_1679}), listed({TX(6797), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_1679})})); Value{t126651}; }), ({ Obj* t126652 = object(38); copyInto(t126652, basin2_56598); t126652->put(NM(18), TX(6916)); t126652->put(NM(453), Value(false)); t126652->put(NM(319), Value(0.1)); t126652->put(NM(395), Value(1500.0)); t126652->put(NM(24), Value(9000.0)); t126652->put(NM(449), Value(10.0)); t126652->put(NM(370), listed({Value(760.0), Value(1200.0)})); t126652->put(NM(450), Value(1.6)); t126652->put(NM(252), Value(4.0)); t126652->put(NM(97), listed({Value(1800.0), Value(8000.0)})); t126652->put(NM(410), Value(0.74)); t126652->put(NM(414), Value(18.0)); t126652->put(NM(237), Value(3.4)); t126652->put(NM(14), Value(0.6)); t126652->put(NM(1435), Value(0.8)); t126652->put(NM(2794), Value(true)); t126652->put(NM(1724), get(G.SHAPE3_1630, NM(2791), SITE(85464))); t126652->put(NM(267), Value(1200.0)); t126652->put(NM(430), Value(2000.0)); t126652->put(NM(848), TX(1583)); t126652->put(NM(1379), Value(false)); t126652->put(NM(1310), listed({Value(128.0), Value(108.0), Value(94.0)})); t126652->put(NM(557), TX(1654)); t126652->put(NM(443), Value(100.0)); t126652->put(NM(336), listed({Value(146.0), Value(138.0), Value(96.0)})); t126652->put(NM(1347), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t126652->put(NM(1381), Value(0.72)); t126652->put(NM(859), Value(0.22)); t126652->put(NM(1386), Value(0.1)); t126652->put(NM(1321), Value(0.0)); t126652->put(NM(173), listed({listed({TX(1684), Value(0.3), Value(0.7), Value(0.05)})})); t126652->put(NM(1378), listed({Value(146.0), Value(156.0), Value(84.0)})); t126652->put(NM(860), Value(function(w9046, "species", 1, {}, 2))); t126652->put(NM(429), listed({listed({TX(6917), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(6918), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(6919), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(6920), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(6921), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(6917), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(6922), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(6923), Value(92.0), Value(150.0), Value(1.0)})})); t126652->put(NM(465), listed({listed({TX(5995), Value(2.0)}), listed({TX(6488), Value(2.0)}), listed({TX(5994), Value(1.6)}), listed({TX(6924), Value(1.4)}), listed({TX(6517), Value(1.4)})})); t126652->put(NM(1140), listed({listed({TX(6925), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_1679}), listed({TX(6926), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_1683}), listed({TX(6927), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_1683}), listed({TX(6928), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_1679}), listed({TX(6929), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_1676}), listed({TX(6930), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_1676}), listed({TX(6931), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_1676}), listed({TX(6932), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_1680}), listed({TX(6933), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6934), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6826), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1664), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6935), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6936), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_1676}), listed({TX(1660), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(6937), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_1680})})); t126652->put(NM(1403), listed({listed({TX(1647), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_1679}), listed({TX(6938), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_1676}), listed({TX(6939), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_1679})})); Value{t126652}; })});
}
// ridge2 59716
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56632 = c[0]; Value k_56633 = c[1]; Value x_56634 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t126674[] = {sd_56632, k_56633, x_56634}; call(G.noise_30, undefined, t126674, uint32_t(3)); })))));
}
// logcabins 60953
Value w9151(const Call& c) { Globals& G = *now_; (void)c;     Value K_57236 = c[0]; Value i_57237 = c[1]; Value T4_57238 = c[2]; 
Value P14_57239 = ({ const Value t128191[] = {K_57236, T4_57238, made(SHAPE(171), {Value((less(({ const Value t128192 = T4_57238; ({ const Value t128193[] = {Value(1.0)}; invoke(t128192, NM(97), SITE(86363), t128193, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128191, uint32_t(3)); }); Value log_57240 = ({ Value t128194 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t128194, double(i32(num(get(i_57237, NM(72), SITE(86364)))) & i32(1.0))); });
for (Walk t128195(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t128195.next();) { const Value t128196 = listOf(t128195.now()); Value a2_57241 = element(t128196, 0.0); Value b_57242 = element(t128196, 1.0); Value w_57243 = element(t128196, 2.0);
{
(void)({ const Value t128197 = P14_57239; ({ const Value t128198[] = {a2_57241, b_57242, w_57243, Value(3.0), Value((num(w_57243) * 0.42)), log_57240, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t128197, NM(213), SITE(86365), t128198, uint32_t(8)); }); });
if (less(get(P14_57239, NM(191), SITE(86366)), Value(1.8), 1)) {
(void)({ const Value t128199 = P14_57239; ({ const Value t128200[] = {({ const Value t128201 = global(NM(126), SITE(86367)); ({ const Value t128202[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w9152, "", 2, {a2_57241, b_57242, w_57243}, 2))}; invoke(t128201, NM(127), SITE(86368), t128202, uint32_t(2)); }); }), ({ const Value t128203 = log_57240; ({ const Value t128204[] = {Value(function(w9153, "", 1, {}, 2))}; invoke(t128203, NM(41), SITE(86369), t128204, uint32_t(1)); }); }), Value(0.8)}; invoke(t128199, NM(205), SITE(86370), t128200, uint32_t(3)); }); });
}
(void)({ const Value t128205 = P14_57239; ({ const Value t128206[] = {add(a2_57241, Value(1.2)), add(b_57242, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_57243) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_57237, NM(72), SITE(86371)), a2_57241), made(SHAPE(25), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t128205, NM(214), SITE(86372), t128206, uint32_t(10)); }); });
(void)({ const Value t128207 = P14_57239; ({ const Value t128208[] = {Value((num(add(a2_57241, Value((num(w_57243) / 2.0)))) - 0.6)), b_57242, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t128207, NM(204), SITE(86373), t128208, uint32_t(5)); }); });
(void)({ const Value t128209 = P14_57239; ({ const Value t128210[] = {add(a2_57241, Value((num(w_57243) * 0.74))), ({ Value t128211 = add(b_57242, Value(3.0)); add(t128211, Value((num(w_57243) * 0.14))); }), Value(1.1), Value((num(w_57243) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t128209, NM(204), SITE(86374), t128210, uint32_t(5)); }); });
if (less(get(get(K_57236, NM(91), SITE(86375)), NM(70), SITE(86376)), Value(10.0), 0)) {
(void)({ const Value t128212 = P14_57239; ({ const Value t128213[] = {add(add(a2_57241, Value((num(w_57243) * 0.74))), Value(0.5)), ({ Value t128214 = add(b_57242, Value(3.4)); add(t128214, Value((num(w_57243) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t128212, NM(220), SITE(86377), t128213, uint32_t(7)); }); });
}
}
}
(void)({ const Value t128215 = P14_57239; ({ const Value t128216[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t128215, NM(204), SITE(86378), t128216, uint32_t(5)); }); });
for (Walk t128217(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t128217.next();) { const Value t128218 = listOf(t128217.now()); Value a2_57247 = element(t128218, 0.0); Value h4_57248 = element(t128218, 1.0);
(void)({ const Value t128219 = P14_57239; ({ const Value t128220[] = {a2_57247, Value(0.0), h4_57248, TX(90), Value(double(i32(num(a2_57247)) & i32(7.0)))}; invoke(t128219, NM(221), SITE(86379), t128220, uint32_t(5)); }); });
}
(void)({ const Value t128221[] = {K_57236, i_57237, Value((num(get(i_57237, NM(74), SITE(86380))) - 1.0)), listed({listed({Value((-9.0)), TX(1267), ({ Value t128222 = G.PAINT_1727; element(t128222, Jmod(num(get(i_57237, NM(72), SITE(86381))), 7.0)); })})})}; call(G.cars2_1724, undefined, t128221, uint32_t(4)); });
(void)({ const Value t128223[] = {K_57236, i_57237, Value((num(get(i_57237, NM(74), SITE(86382))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(2), {TX(608), Value(1.0)})})})}; call(G.people3_1723, undefined, t128223, uint32_t(4)); });
return undefined;
}
// condor 61974
Value w9268(const Call& c) { Globals& G = *now_; (void)c;     Value K_57913 = c[0]; Value q2_57914 = c[1]; Value T4_57915 = c[2]; 
Value P14_57916 = f89(K_57913, T4_57915, undefined); Value t_57917 = ({ double t129958 = (num(get(K_57913, NM(94), SITE(87470))) * 0.16); add(Value(t129958), get(q2_57914, NM(78), SITE(87471))); }); double x_57918 = (13.0 * std::cos(num(t_57917))); double b_57919 = (15.0 + (2.5 * std::sin((num(t_57917) * 0.7)))); double d_57920 = (((-std::sin(num(t_57917))) > 0.0) ? 1.0 : (-1.0)); double w_57921 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_57917))))));
(void)({ const Value t129959 = P14_57916; ({ const Value t129960[] = {listed({listed({Value((x_57918 - w_57921)), Value((b_57919 + 0.32))}), listed({Value((x_57918 - (w_57921 * 0.5))), Value((b_57919 + 0.4))}), listed({Value(x_57918), Value((b_57919 + 0.1))}), listed({Value((x_57918 + (w_57921 * 0.5))), Value((b_57919 + 0.4))}), listed({Value((x_57918 + w_57921)), Value((b_57919 + 0.32))}), listed({Value((x_57918 + (w_57921 * 0.5))), Value((b_57919 + 0.08))}), listed({Value(x_57918), Value((b_57919 - 0.16))}), listed({Value((x_57918 - (w_57921 * 0.5))), Value((b_57919 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t129959, NM(203), SITE(87472), t129960, uint32_t(2)); }); });
(void)({ const Value t129961 = P14_57916; ({ const Value t129962[] = {listed({listed({listed({Value((x_57918 - (w_57921 * 0.75))), Value((b_57919 + 0.27))}), listed({Value((x_57918 - (w_57921 * 0.2))), Value((b_57919 + 0.16))})}), listed({listed({Value((x_57918 + (w_57921 * 0.2))), Value((b_57919 + 0.16))}), listed({Value((x_57918 + (w_57921 * 0.75))), Value((b_57919 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_57915, NM(191), SITE(87473))))))}; invoke(t129961, NM(205), SITE(87474), t129962, uint32_t(3)); }); });
(void)({ const Value t129963 = P14_57916; ({ const Value t129964[] = {Value((x_57918 + (0.22 * d_57920))), Value((b_57919 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t129963, NM(207), SITE(87475), t129964, uint32_t(5)); }); });
if (truthy(({ const Value t129965[] = {K_57913}; call(G.out4_1740, undefined, t129965, uint32_t(1)); }))) {
{
(void)({ const Value t129966[] = {K_57913, q2_57914, Value((-1.0)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t129966, uint32_t(4)); });
(void)({ const Value t129967[] = {K_57913, q2_57914, Value(0.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t129967, uint32_t(5)); });
}
}
return undefined;
}
// lakeanglers 62254
Value w9295(const Call& c) { Globals& G = *now_; (void)c;     Value K_58072 = c[0]; Value q2_58073 = c[1]; Value T4_58074 = c[2]; 
if (!truthy(({ const Value t130372[] = {K_58072, q2_58073}; call(G.byWater_1738, undefined, t130372, uint32_t(2)); }))) {
return undefined;
}
Value P14_58075 = f89(K_58072, T4_58074, undefined); double n3_58076 = (2.0 + double(i32((num(({ const Value t130373 = T4_58074; ({ const Value t130374[] = {Value(1.0)}; invoke(t130373, NM(97), SITE(87721), t130374, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_58077 = 0.0;
for (; (e_58077 < n3_58076); (e_58077 = (e_58077 + 1.0))) {
{
double a2_58078 = (((e_58077 - (n3_58076 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_58077) & i32(1.0)))) {
(void)({ const Value t130376[] = {K_58072, add(get(q2_58073, NM(81), SITE(87722)), Value(a2_58078)), get(q2_58073, NM(74), SITE(87723)), Value(1.0), ({ Value t130377 = get(q2_58073, NM(78), SITE(87724)); add(t130377, Value(e_58077)); })}; call(G.chair_1737, undefined, t130376, uint32_t(5)); });
}
double y12_58079 = (truthy(double(i32(e_58077) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t130378[] = {K_58072, q2_58073, Value(a2_58078), ({ Obj* t130379 = object(5); t130379->put(NM(84), (truthy(double(i32(e_58077) & i32(1.0))) ? TX(2058) : TX(48))); t130379->put(NM(85), Value(1.0)); t130379->put(NM(115), Value(2.0)); t130379->put(NM(116), TX(6579)); copyInto(t130379, (truthy(double(i32(e_58077) & i32(1.0))) ? Value(object()) : made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t130379}; }), Value(e_58077)}; call(G.doer_1745, undefined, t130378, uint32_t(5)); });
Value at11_58080 = ({ const Value t130380[] = {K_58072, add(add(get(q2_58073, NM(81), SITE(87725)), Value(a2_58078)), Value(2.6)), T4_58074, P14_58075}; call(G.shore3_1739, undefined, t130380, uint32_t(4)); });
if (!truthy(at11_58080)) {
continue;
}
(void)({ const Value t130381 = P14_58075; ({ const Value t130382[] = {listed({listed({listed({Value((a2_58078 + 0.3)), Value(y12_58079)}), listed({Value((a2_58078 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130383 = get(K_58072, NM(94), SITE(87726)); add(t130383, Value(e_58077)); }))))))})}), listed({listed({Value((a2_58078 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t130384 = get(K_58072, NM(94), SITE(87727)); add(t130384, Value(e_58077)); }))))))}), at11_58080})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t130381, NM(205), SITE(87728), t130382, uint32_t(3)); }); });
}
} }
(void)({ const Value t130385 = P14_58075; ({ const Value t130386[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t130385, NM(204), SITE(87729), t130386, uint32_t(5)); }); });
return undefined;
}
// leafpeepers 62324
Value w9304(const Call& c) { Globals& G = *now_; (void)c;     Value K_58112 = c[0]; Value q2_58113 = c[1]; Value T4_58114 = c[2]; 
(void)({ const Value t130471[] = {K_58112, q2_58113, Value((-4.0)), TX(1915), Value(4.8), ({ Value t130472 = G.PAINT2_1747; element(t130472, Jmod(std::fabs(num(get(q2_58113, NM(78), SITE(87778)))), 7.0)); })}; call(G.lying_1748, undefined, t130471, uint32_t(6)); });
(void)({ const Value t130473[] = {K_58112, q2_58113, Value(0.4), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130473, uint32_t(4)); });
(void)({ const Value t130474[] = {K_58112, q2_58113, Value(2.0), made(SHAPE(2), {TX(940), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130474, uint32_t(5)); });
(void)({ const Value t130475[] = {K_58112, q2_58113, Value(3.4), made(SHAPE(1538), {Value((-1.0)), TX(606), Value(3.0)}), Value(2.0)}; call(G.one4_1743, undefined, t130475, uint32_t(5)); });
return undefined;
}
// species 64076
Value w9447(const Call& c) { (void)c;     Value r_58950 = c[0]; 
return (less(r_58950, Value(0.4), 0) ? listed({TX(6942), Value(7.0), Value(12.0)}) : (less(r_58950, Value(0.7), 0) ? listed({TX(6761), Value(1.0), Value(2.0)}) : listed({TX(6762), Value(1.0), Value(2.0)})));
}
// function 64191
Value w9453(const Call& c) { (void)c;   const Value f3_58958 = c.fn->held_()[0];  Value __58959 = c[0]; Value i_58960 = c[1]; 
return ({ const Value t132628[] = {add(i_58960, Value(1.0))}; call(f3_58958, undefined, t132628, uint32_t(1)); });
}
// round6 64231
Value w9461(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59008 = c[0]; Value t132678 = c[1]; if (t132678.undef()) t132678 = Value(object()); const Value t132679 = t132678; needObject(t132679); Value t132680 = get(t132679, NM(185), SITE(89124)); if (t132680.undef()) t132680 = Value(0.28); Value trunk3_59009 = t132680; Value t132681 = get(t132679, NM(2802), SITE(89125)); if (t132681.undef()) t132681 = Value(0.42); Value rx_59010 = t132681; Value t132682 = get(t132679, NM(968), SITE(89126)); if (t132682.undef()) t132682 = Value(0.035); Value thick_59011 = t132682; Value t132683 = get(t132679, NM(2803), SITE(89127)); if (t132683.undef()) t132683 = Value(6.0); Value lobes_59012 = t132683; Value t132684 = get(t132679, NM(313), SITE(89128)); if (t132684.undef()) t132684 = Value(0.0); Value thin2_59013 = t132684; Value t132685 = get(t132679, NM(2804), SITE(89129)); if (t132685.undef()) t132685 = Value(1.0); Value flat__59014 = t132685; 
Value B8_59016 = Value(array()); Value cy_59017 = add(trunk3_59009, Value(((1.0 - num(trunk3_59009)) * 0.5))); double ry_59018 = ((1.0 - num(trunk3_59009)) * 0.5); Value L2_59019 = Value(array()); Value W6_59020 = listed({({ const Value t132686[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_59009, Value(0.1)), thick_59011, Value((num(thick_59011) * 0.72))}; call(G.stick2_1794, undefined, t132686, uint32_t(6)); })});
{ double i_59024 = 0.0;
for (; less(Value(i_59024), lobes_59012, 0); (i_59024 = (i_59024 + 1.0))) {
{
double a2_59025 = (({ double t132689 = G.TAU33_1791; (t132689 * ({ double t132688 = i_59024; (t132688 + (0.5 * num(f9462((3.0 + i_59024), s2_59008)))); })); }) / num(lobes_59012)); double d_59026 = (0.5 + (0.12 * num(f9462((20.0 + i_59024), s2_59008))));
(void)({ const Value t132690 = B8_59016; ({ const Value t132691[] = {listed({Value((((std::cos(a2_59025) * d_59026) * num(rx_59010)) * 1.05)), add(cy_59017, Value(((((std::sin(a2_59025) * d_59026) * ry_59018) * 0.95) * num(flat__59014)))), Value((num(rx_59010) * (0.44 + (0.13 * num(f9462((40.0 + i_59024), s2_59008)))))), Value((ry_59018 * (0.42 + (0.12 * num(f9462((60.0 + i_59024), s2_59008))))))})}; invoke(t132690, NM(5), SITE(89130), t132691, uint32_t(1)); }); });
}
} }
if (truthy(thin2_59013)) {
{
for (Walk t132692(B8_59016); t132692.next();) { const Value t132693 = listOf(t132692.now()); Value x_59027 = element(t132693, 0.0); Value y_59028 = element(t132693, 1.0); Value a2_59029 = element(t132693, 2.0); Value b_59030 = element(t132693, 3.0);
{
(void)({ const Value t132694 = L2_59019; ({ const Value t132695[] = {({ const Value t132696[] = {Value(({ double t132697 = (num(s2_59008) * 7.0); (t132697 + double(i32((num(x_59027) * 50.0)) | i32(0.0))); })), x_59027, y_59028, Value((num(a2_59029) * 0.84)), Value((num(b_59030) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_1795, undefined, t132696, uint32_t(7)); })}; invoke(t132694, NM(5), SITE(89131), t132695, uint32_t(1)); }); });
(void)({ const Value t132698 = W6_59020; ({ const Value t132699[] = {({ const Value t132700[] = {Value(0.0), Value((num(trunk3_59009) * 0.8)), Value((num(x_59027) * 0.8)), y_59028, Value((num(thick_59011) * 0.55)), Value((num(thick_59011) * 0.2))}; call(G.stick2_1794, undefined, t132700, uint32_t(6)); })}; invoke(t132698, NM(5), SITE(89132), t132699, uint32_t(1)); }); });
}
}
return ({ const Value t132701[] = {({ const Value t132702[] = {L2_59019, W6_59020}; call(G.many2_1793, undefined, t132702, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132701, uint32_t(2)); });
}
}
Value l_59021 = Value(array()); double n3_59022 = 44.0;
{ double e_59031 = 0.0;
for (; (e_59031 < n3_59022); (e_59031 = (e_59031 + 1.0))) {
{
double a2_59032 = ({ double t132704 = (e_59031 / n3_59022); (t132704 * G.TAU33_1791); }); double ux_59033 = std::cos(a2_59032); double uy_59034 = std::sin(a2_59032);
double r_59035 = 0.0;
for (Walk t132705(B8_59016); t132705.next();) { const Value t132706 = listOf(t132705.now()); Value x_59036 = element(t132706, 0.0); Value y_59037 = element(t132706, 1.0); Value p_59038 = element(t132706, 2.0); Value q2_59039 = element(t132706, 3.0);
{
double X_59040 = (num(x_59036) / num(rx_59010)); double Y_59041 = ((num(y_59037) - num(cy_59017)) / ry_59018); double b_59042 = ((X_59040 * ux_59033) + (Y_59041 * uy_59034)); double k_59043 = ({ double t132707 = (num(p_59038) / num(rx_59010)); Jmin(t132707, (num(q2_59039) / ry_59018)); }); double D9_59044 = ((b_59042 * b_59042) - (((X_59040 * X_59040) + (Y_59041 * Y_59041)) - (k_59043 * k_59043)));
if ((D9_59044 > 0.0)) {
(void)(r_59035 = Jmax(r_59035, (b_59042 + std::sqrt(D9_59044))));
}
}
}
(void)(r_59035 = ({ double t132708 = Jmax(r_59035, 0.5); (t132708 * (0.965 + (0.07 * num(f9462((100.0 + e_59031), s2_59008))))); }));
(void)({ const Value t132709 = l_59021; ({ const Value t132710[] = {listed({Value(((ux_59033 * r_59035) * num(rx_59010))), Value(({ double t132711 = (num(trunk3_59009) * 0.6); Jmax(t132711, num(add(cy_59017, Value(((uy_59034 * r_59035) * ry_59018))))); }))})}; invoke(t132709, NM(5), SITE(89133), t132710, uint32_t(1)); }); });
}
} }
(void)({ const Value t132712 = l_59021; ({ const Value t132713[] = {element(l_59021, 0.0)}; invoke(t132712, NM(5), SITE(89134), t132713, uint32_t(1)); }); });
(void)({ const Value t132714 = L2_59019; ({ const Value t132715[] = {l_59021}; invoke(t132714, NM(5), SITE(89135), t132715, uint32_t(1)); }); });
for (Walk t132716(B8_59016); t132716.next();) { const Value t132717 = listOf(t132716.now()); Value x_59045 = element(t132717, 0.0); Value y_59046 = element(t132717, 1.0); Value p_59047 = element(t132717, 2.0); Value q2_59048 = element(t132717, 3.0);
{
Value g_59049 = Value(array());
{ double e_59050 = 0.0;
for (; (e_59050 <= 6.0); (e_59050 = (e_59050 + 1.0))) {
(void)({ const Value t132719 = g_59049; ({ const Value t132720[] = {listed({add(x_59045, Value(((std::cos((0.5 + (e_59050 * 0.38))) * num(p_59047)) * 0.74))), add(y_59046, Value(((std::sin((0.5 + (e_59050 * 0.38))) * num(q2_59048)) * 0.74)))})}; invoke(t132719, NM(5), SITE(89136), t132720, uint32_t(1)); }); });
} }
(void)({ const Value t132721 = L2_59019; ({ const Value t132722[] = {({ Arr* t132723 = array(2); spread(t132723, g_59049); spread(t132723, ({ const Value t132727 = ({ const Value t132726 = ({ const Value t132724 = g_59049; ({ const Value t132725[] = {Value(1.0), Value((-1.0))}; invoke(t132724, NM(187), SITE(89137), t132725, uint32_t(2)); }); }); invoke(t132726, NM(177), SITE(89138), nullptr, uint32_t(0)); }); ({ const Value t132728[] = {Value(function(w9463, "", 1, {}, 2))}; invoke(t132727, NM(41), SITE(89139), t132728, uint32_t(1)); }); })); Value{t132723}; })}; invoke(t132721, NM(5), SITE(89140), t132722, uint32_t(1)); }); });
}
}
return ({ const Value t132729[] = {({ const Value t132730[] = {L2_59019, W6_59020}; call(G.many2_1793, undefined, t132730, uint32_t(2)); }), G.ball_1799}; call(G.far3_1797, undefined, t132729, uint32_t(2)); });
}
// aloe 64404
Value w9510(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132928[] = {Value(6.0), G.aloe_1813}; call(G.set5_1792, undefined, t132928, uint32_t(2)); });
}
// vulturetree 64797
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value K_59404 = c[0]; Value q2_59405 = c[1]; Value T4_59406 = c[2]; 
Value P14_59407 = ({ const Value t133206[] = {K_59404, q2_59405, T4_59406}; call(G.straight2_1836, undefined, t133206, uint32_t(3)); }); Value wood4_59408 = ({ const Value t133207 = T4_59406; ({ const Value t133208[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t133207, NM(134), SITE(89320), t133208, uint32_t(1)); }); }); double h4_59409 = 5.4;
(void)({ const Value t133209 = P14_59407; ({ const Value t133210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_59409)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood4_59408, Value(Jmax(1.8, (0.16 * num(get(P14_59407, NM(191), SITE(89321))))))}; invoke(t133209, NM(205), SITE(89322), t133210, uint32_t(3)); }); });
(void)({ const Value t133211 = listed({listed({Value((-0.6)), Value(h4_59409)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t133212[] = {Value(function(w9560, "", 2, {T4_59406, K_59404, q2_59405, P14_59407}, 2))}; invoke(t133211, NM(12), SITE(89323), t133212, uint32_t(1)); }); });
if ((std::fabs(({ Value t133213 = get(q2_59405, NM(81), SITE(89324)); (num(t133213) - num(get(K_59404, NM(81), SITE(89325)))); })) < 90.0)) {
{
double u_59413 = Jmod(num(({ double t133216 = (num(get(K_59404, NM(94), SITE(89326))) * 0.06); add(Value(t133216), ({ const Value t133214 = T4_59406; ({ const Value t133215[] = {Value(2.0)}; invoke(t133214, NM(97), SITE(89327), t133215, uint32_t(1)); }); })); })), 1.0); double a2_59414 = (u_59413 * G.TAU34_1823);
(void)({ const Value t133217 = get(K_59404, NM(99), SITE(89328)); invoke(t133217, NM(132), SITE(89329), nullptr, uint32_t(0)); });
(void)({ const Value t133218 = K_59404; ({ const Value t133219[] = {get(K_59404, NM(99), SITE(89330)), ({ const Value t133220 = P14_59407; ({ const Value t133221[] = {Value((9.0 * std::cos(a2_59414)))}; invoke(t133220, NM(76), SITE(89331), t133221, uint32_t(1)); }); }), ({ const Value t133222 = P14_59407; ({ const Value t133223[] = {Value((11.0 + (1.5 * std::sin(a2_59414))))}; invoke(t133222, NM(198), SITE(89332), t133223, uint32_t(1)); }); }), Value((1.1 * num(get(P14_59407, NM(191), SITE(89333))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_59414))), Value(2.0)}; invoke(t133218, NM(1450), SITE(89334), t133219, uint32_t(8)); }); });
(void)({ Value t133227 = get(K_59404, NM(99), SITE(89336)); ({ const Value t133226 = ({ const Value t133224 = K_59404; ({ const Value t133225[] = {G.BLACK8_1826, Value(0.85)}; invoke(t133224, NM(188), SITE(89335), t133225, uint32_t(2)); }); }); set(t133227, NM(131), t133226, SITE(89337)); t133226; }); });
(void)({ Value t133229 = get(K_59404, NM(99), SITE(89339)); ({ const double t133228 = Jmax(1.6, (0.16 * num(get(P14_59407, NM(191), SITE(89338))))); set(t133229, NM(135), Value(t133228), SITE(89340)); t133228; }); });
(void)({ const Value t133230 = get(K_59404, NM(99), SITE(89341)); invoke(t133230, NM(136), SITE(89342), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 66908
Value w9795(const Call& c) { (void)c;   const Value P14_60549 = c.fn->held_()[0]; const Value K_60551 = c.fn->held_()[1]; const Value S37_60548 = c.fn->held_()[2]; const Value mat5_60550 = c.fn->held_()[3];   
(void)({ const Value t136685 = P14_60549; ({ const Value t136686[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t136687 = K_60551; ({ const Value t136688[] = {({ const Value t136689 = K_60551; ({ const Value t136690[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t136691 = (num(get(K_60551, NM(94), SITE(91611))) * 5.0); add(Value(t136691), get(S37_60548, NM(78), SITE(91612))); }))))))}; invoke(t136689, NM(189), SITE(91613), t136690, uint32_t(3)); }); }), Value(0.9)}; invoke(t136687, NM(188), SITE(91614), t136688, uint32_t(2)); }); }), Value(false)}; invoke(t136685, NM(204), SITE(91615), t136686, uint32_t(6)); }); });
{ double e_60552 = 0.0;
for (; (e_60552 < 6.0); (e_60552 = (e_60552 + 1.0))) {
(void)({ const Value t136693 = P14_60549; ({ const Value t136694[] = {listed({listed({Value(((-0.75) + (e_60552 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_60552 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60552 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_60552 * 0.26))), Value(0.84)})}), ({ const Value t136695[] = {(truthy(double(i32(num(get(S37_60548, NM(78), SITE(91616)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_60550, undefined, t136695, uint32_t(1)); }), get(S37_60548, NM(349), SITE(91617))}; invoke(t136693, NM(203), SITE(91618), t136694, uint32_t(3)); }); });
} }
return undefined;
}
// X 67240
Value f9837(Value a2_60687, Value x_60679, Value m3_60681, Value dir_60683) { 
return add(x_60679, Value(((num(a2_60687) * num(m3_60681)) * num(dir_60683))));
}
Value w9837(const Call& c) { (void)c; const Value x_60679 = c.fn->held_()[0]; const Value m3_60681 = c.fn->held_()[1]; const Value dir_60683 = c.fn->held_()[2]; return Value(f9837(c[0], x_60679, m3_60681, dir_60683)); }
// towering 67712
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value sd_60922 = c[0]; Value X_60923 = c[1]; Value share6_60924 = c[2]; 
return Value(({ Value t137528 = ({ const Value t137527[] = {sd_60922, Value(1910.0), Value((num(X_60923) / 5200.0))}; call(G.noise_30, undefined, t137527, uint32_t(3)); }); less(t137528, Value(((1.0 - (2.0 * num(share6_60924))) * 0.42)), 1); }));
}
// hillvilla 70837
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K_62316 = c[0]; Value i_62317 = c[1]; Value T4_62318 = c[2]; 
const Value t141638 = T4_62318; needObject(t141638); Value r_62319 = get(t141638, NM(97), SITE(94724)); double k_62320 = double(i32((num(({ const Value t141639[] = {Value(1.0)}; call(r_62319, undefined, t141639, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_62321 = ({ const Value t141640[] = {K_62316, T4_62318, Value((less(({ const Value t141641[] = {Value(2.0)}; call(r_62319, undefined, t141641, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t141640, uint32_t(4)); }); const Value t141642 = K_62316; needObject(t141642); Value c2_62322 = get(t141642, NM(99), SITE(94725)); Value wall4_62323 = ({ const Value t141643 = T4_62318; ({ const Value t141644[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_62320)}; invoke(t141643, NM(197), SITE(94726), t141644, uint32_t(1)); }); }); Value beam2_62324 = ({ const Value t141645 = T4_62318; ({ const Value t141646[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t141645, NM(197), SITE(94727), t141646, uint32_t(1)); }); }); Value roof4_62325 = ({ const Value t141647 = T4_62318; ({ const Value t141648[] = {({ Value t141650 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t141650, double(i32((num(({ const Value t141649[] = {Value(3.0)}; call(r_62319, undefined, t141649, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141647, NM(197), SITE(94728), t141648, uint32_t(1)); }); }); Value stone2_62326 = ({ const Value t141651 = T4_62318; ({ const Value t141652[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141651, NM(197), SITE(94729), t141652, uint32_t(1)); }); });
(void)({ const Value t141653 = P14_62321; ({ const Value t141654[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone2_62326}; invoke(t141653, NM(204), SITE(94730), t141654, uint32_t(5)); }); });

(void)({ const Value t141655 = P14_62321; ({ const Value t141656[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_62320 == 2.0) ? stone2_62326 : wall4_62323)}; invoke(t141655, NM(204), SITE(94731), t141656, uint32_t(5)); }); });
(void)({ const Value t141657 = P14_62321; ({ const Value t141658[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof4_62325}; invoke(t141657, NM(203), SITE(94732), t141658, uint32_t(2)); }); });
{ double e_62332 = 0.0;
for (; (e_62332 < 7.0); (e_62332 = (e_62332 + 1.0))) {
if (!(e_62332 == 3.0)) {
(void)({ const Value t141660 = P14_62321; ({ const Value t141661[] = {Value(((-10.0) + (e_62332 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t141662[] = {K_62316, ({ const Value t141663[] = {Value((10.0 + e_62332))}; call(r_62319, undefined, t141663, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141662, uint32_t(2)); })}; invoke(t141660, NM(204), SITE(94733), t141661, uint32_t(5)); }); });
}
} }
(void)({ const Value t141664 = P14_62321; ({ const Value t141665[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_62324}; invoke(t141664, NM(204), SITE(94734), t141665, uint32_t(5)); }); });
for (Walk t141666(listed({Value((-7.0)), Value(8.0)})); t141666.next();) { Value a2_62333 = t141666.now();
{
(void)({ const Value t141667 = P14_62321; ({ const Value t141668[] = {a2_62333, Value(7.6), Value(1.2), Value(3.0), stone2_62326}; invoke(t141667, NM(204), SITE(94735), t141668, uint32_t(5)); }); });
{ double e_62334 = 0.0;
for (; (e_62334 < 4.0); (e_62334 = (e_62334 + 1.0))) {
{
Value u_62335 = ({ Value t141670 = get(K_62316, NM(94), SITE(94736)); f45(t141670, 0.09, e_62334, Value(4.0), undefined); });
if (({ bool t141672 = less(a2_62333, Value(0.0), 1); (t141672 == less(({ const Value t141671[] = {Value(5.0)}; call(r_62319, undefined, t141671, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t141681 = ({ const Value t141673 = P14_62321; ({ const Value t141674[] = {({ Value t141675 = add(a2_62333, Value(0.6)); add(t141675, Value(((4.0 * num(u_62335)) * num(u_62335)))); })}; invoke(t141673, NM(76), SITE(94737), t141674, uint32_t(1)); }); }); Value t141682 = ({ const Value t141676 = P14_62321; ({ const Value t141677[] = {Value((10.9 + (5.0 * num(u_62335))))}; invoke(t141676, NM(198), SITE(94738), t141677, uint32_t(1)); }); }); double t141683 = ({ double t141678 = (0.35 + (1.4 * num(u_62335))); (t141678 * num(get(T4_62318, NM(191), SITE(94739)))); }); Value t141684 = ({ const Value t141679 = K_62316; ({ const Value t141680[] = {get(get(K_62316, NM(190), SITE(94740)), NM(238), SITE(94741)), G.WHITE13_1982, Value(0.3)}; invoke(t141679, NM(189), SITE(94742), t141680, uint32_t(3)); }); }); double t141685 = (0.34 * (1.0 - num(u_62335))); f52(c2_62322, t141681, t141682, t141683, t141684, Value(t141685), Value(e_62334)); });
}
}
} }
}
}
(void)f10052(((-6.4) + (1.5 * num(({ const Value t141686[] = {Value(6.0)}; call(r_62319, undefined, t141686, uint32_t(1)); })))), 3.0, ((k_62320 == 1.0) ? 0.7 : 3.4), 3.4, P14_62321, wall4_62323, k_62320, beam2_62324, T4_62318, roof4_62325, K_62316, r_62319);
if (!(k_62320 == 1.0)) {
(void)f10052((6.0 - (2.0 * num(({ const Value t141687[] = {Value(7.0)}; call(r_62319, undefined, t141687, uint32_t(1)); })))), 2.4, 3.6, 2.8, P14_62321, wall4_62323, k_62320, beam2_62324, T4_62318, roof4_62325, K_62316, r_62319);
} else {
{
(void)({ const Value t141688 = P14_62321; ({ const Value t141689[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_62324}; invoke(t141688, NM(204), SITE(94743), t141689, uint32_t(5)); }); });
(void)({ const Value t141690 = P14_62321; ({ const Value t141691[] = {({ const Value t141692 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t141693[] = {Value(function(w10053, "", 1, {}, 2))}; invoke(t141692, NM(41), SITE(94744), t141693, uint32_t(1)); }); }), beam2_62324, Value(Jmax(1.0, (0.2 * num(get(T4_62318, NM(191), SITE(94745))))))}; invoke(t141690, NM(205), SITE(94746), t141691, uint32_t(3)); }); });
}
}
{ double e_62337 = 0.0;
for (; (e_62337 < 8.0); (e_62337 = (e_62337 + 1.0))) {
(void)({ const Value t141695 = P14_62321; ({ const Value t141696[] = {({ const Value t141697[] = {({ Value t141698 = get(i_62317, NM(72), SITE(94747)); add(t141698, Value(e_62337)); }), Value(((-15.5) + (e_62337 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_1930, undefined, t141697, uint32_t(7)); }), ({ const Value t141699 = T4_62318; ({ const Value t141700[] = {({ Value t141701 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(96.0), Value(128.0), Value(70.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(92.0), Value(124.0), Value(66.0)})}); element(t141701, Jmod(e_62337, 4.0)); })}; invoke(t141699, NM(197), SITE(94748), t141700, uint32_t(1)); }); }), Value(false)}; invoke(t141695, NM(203), SITE(94749), t141696, uint32_t(3)); }); });
} }
if (less(get(get(K_62316, NM(190), SITE(94750)), NM(179), SITE(94751)), Value(0.01), 1)) {
(void)({ const Value t141702[] = {K_62316, P14_62321, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141702, uint32_t(6)); });
}
return undefined;
}
// dawnballoons 70963
Value w10063(const Call& c) { Globals& G = *now_; (void)c;     Value K_62414 = c[0]; Value i_62415 = c[1]; Value T4_62416 = c[2]; 
double t_62417 = Jmod((Jmod(num(get(get(K_62414, NM(92), SITE(94905)), NM(93), SITE(94906))), 24.0) + 24.0), 24.0); double up6_62418 = ({ double t141951 = ({ Value t141948 = ({ const Value t141946[] = {Value(t_62417), Value(5.2), Value(6.0)}; call(G.ease_28, undefined, t141946, uint32_t(3)); }); (num(t141948) * (1.0 - num(({ const Value t141947[] = {Value(t_62417), Value(8.2), Value(9.0)}; call(G.ease_28, undefined, t141947, uint32_t(3)); })))); }); (t141951 * (1.0 - num(({ const Value t141949[] = {({ Value t141950 = get(get(K_62414, NM(91), SITE(94907)), NM(69), SITE(94908)); add(t141950, Value((num(get(get(K_62414, NM(91), SITE(94909)), NM(285), SITE(94910))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t141949, uint32_t(3)); })))); }); const Value t141952 = K_62414; needObject(t141952); Value c2_62419 = get(t141952, NM(99), SITE(94911)); Value L2_62420 = get(t141952, NM(190), SITE(94912)); Value css11_62421 = get(t141952, NM(188), SITE(94913)); Value mixc12_62422 = get(t141952, NM(189), SITE(94914));
if ((up6_62418 < 0.02)) {
return undefined;
}
{ Box* j_62423 = box(Value(0.0));
for (bool t141953 = false;; t141953 = true) { if (t141953) { j_62423 = box(j_62423->v); (j_62423->v = Value((num(j_62423->v) + 1.0)));
 } if (!less(j_62423->v, Value(9.0), 0)) break;
{
double z_62425 = (700.0 + (1500.0 * num(f10064(1.0, i_62415, j_62423)))); double m3_62426 = ({ Value t141954 = get(K_62414, NM(154), SITE(94915)); (num(t141954) / num(add(Value(z_62425), get(K_62414, NM(249), SITE(94916))))); }); double h4_62427 = ({ double t141958 = ({ double t141956 = (40.0 + (260.0 * num(f10064(2.0, i_62415, j_62423)))); (t141956 * num(({ const Value t141955[] = {Value(t_62417), Value(5.2), Value(6.8)}; call(G.ease_28, undefined, t141955, uint32_t(3)); }))); }); (t141958 + (8.0 * std::sin(num(({ double t141957 = (num(get(K_62414, NM(94), SITE(94917))) * 0.05); add(Value(t141957), j_62423->v); }))))); }); Value X_62428 = add(({ Value t141959 = get(i_62415, NM(81), SITE(94918)); add(t141959, Value(((num(f10064(3.0, i_62415, j_62423)) - 0.5) * 1100.0))); }), Value(((t_62417 - 6.0) * 160.0))); Value x_62429 = ({ const Value t141960 = K_62414; ({ const Value t141961[] = {X_62428, Value(z_62425)}; invoke(t141960, NM(260), SITE(94919), t141961, uint32_t(2)); }); }); Value y_62430 = ({ const Value t141962 = K_62414; ({ const Value t141963[] = {add(({ const Value t141964 = get(K_62414, NM(90), SITE(94920)); ({ const Value t141965[] = {get(i_62415, NM(81), SITE(94921))}; invoke(t141964, NM(338), SITE(94922), t141965, uint32_t(1)); }); }), Value(h4_62427)), Value(z_62425)}; invoke(t141962, NM(261), SITE(94923), t141963, uint32_t(2)); }); }); double R3_62431 = (11.0 * m3_62426); Value q2_62432 = ({ Value t141966 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t141966, double(i32((num(f10064(4.0, i_62415, j_62423)) * 4.0)) | i32(0.0))); }); double burn_62433 = Jpow(Jmax(0.0, std::sin(({ double t141967 = (num(get(K_62414, NM(94), SITE(94924))) * 0.7); (t141967 + (num(j_62423->v) * 2.0)); }))), 8.0);
if ((less(x_62429, Value((num(get(get(K_62414, NM(204), SITE(94925)), NM(0), SITE(94926))) - (R3_62431 * 2.0))), 0) || less(x_62429, add(get(K_62414, NM(264), SITE(94927)), Value((R3_62431 * 2.0))), 1))) {
continue;
}
(void)({ const Value t141968 = c2_62419; invoke(t141968, NM(54), SITE(94928), nullptr, uint32_t(0)); });
(void)({ const Value t141969 = c2_62419; const Value t141971 = get(t141969, NM(151), SITE(94929)); const double t141972 = (num(t141971) * up6_62418); set(t141969, NM(151), Value(t141972), SITE(94930)); t141972; });
Value col_62434 = ({ const Value t141973[] = {({ const Value t141974[] = {({ const Value t141975 = L2_62420; ({ const Value t141976[] = {q2_62432}; invoke(t141975, NM(229), SITE(94931), t141976, uint32_t(1)); }); }), get(L2_62420, NM(238), SITE(94932)), Value((0.2 + (z_62425 / 8000.0)))}; call(mixc12_62422, undefined, t141974, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn_62433) * num(get(L2_62420, NM(179), SITE(94933)))))}; call(mixc12_62422, undefined, t141973, uint32_t(3)); });
(void)({ const Value t141977 = c2_62419; invoke(t141977, NM(132), SITE(94934), nullptr, uint32_t(0)); });
(void)({ const Value t141978 = c2_62419; ({ const Value t141979[] = {Value((num(x_62429) - (R3_62431 * 0.22))), y_62430}; invoke(t141978, NM(139), SITE(94935), t141979, uint32_t(2)); }); });
(void)({ const Value t141980 = c2_62419; ({ const Value t141981[] = {Value((num(x_62429) - (R3_62431 * 0.5))), Value((num(y_62430) - (R3_62431 * 0.6))), Value((num(x_62429) - R3_62431)), Value((num(y_62430) - (R3_62431 * 1.0))), Value((num(x_62429) - R3_62431)), Value((num(y_62430) - (R3_62431 * 1.5)))}; invoke(t141980, NM(334), SITE(94936), t141981, uint32_t(6)); }); });
(void)({ const Value t141982 = c2_62419; ({ const Value t141983[] = {x_62429, Value((num(y_62430) - (R3_62431 * 1.5))), Value(R3_62431), Value(M_PI), Value(0.0)}; invoke(t141982, NM(146), SITE(94937), t141983, uint32_t(5)); }); });
(void)({ const Value t141984 = c2_62419; ({ const Value t141985[] = {add(x_62429, Value(R3_62431)), Value((num(y_62430) - R3_62431)), add(x_62429, Value((R3_62431 * 0.5))), Value((num(y_62430) - (R3_62431 * 0.6))), add(x_62429, Value((R3_62431 * 0.22))), y_62430}; invoke(t141984, NM(334), SITE(94938), t141985, uint32_t(6)); }); });
(void)({ const Value t141986 = c2_62419; invoke(t141986, NM(137), SITE(94939), nullptr, uint32_t(0)); });
(void)({ const Value t141988 = ({ const Value t141987[] = {col_62434}; call(css11_62421, undefined, t141987, uint32_t(1)); }); set(c2_62419, NM(49), t141988, SITE(94940)); t141988; });
(void)({ const Value t141989 = c2_62419; invoke(t141989, NM(134), SITE(94941), nullptr, uint32_t(0)); });
(void)({ const Value t141991 = ({ const Value t141990[] = {get(K_62414, NM(195), SITE(94942)), Value(0.4)}; call(css11_62421, undefined, t141990, uint32_t(2)); }); set(c2_62419, NM(131), t141991, SITE(94943)); t141991; });
(void)({ const double t141992 = 0.7; set(c2_62419, NM(135), Value(t141992), SITE(94944)); t141992; });
(void)({ const Value t141993 = c2_62419; invoke(t141993, NM(136), SITE(94945), nullptr, uint32_t(0)); });
if ((R3_62431 > 5.0)) {
{
(void)({ const Value t141994 = c2_62419; invoke(t141994, NM(132), SITE(94946), nullptr, uint32_t(0)); });
for (Walk t141995(listed({Value((-0.45)), Value(0.45)})); t141995.next();) { Value e_62436 = t141995.now();
{
(void)({ const Value t141996 = c2_62419; ({ const Value t141997[] = {add(x_62429, Value(((num(e_62436) * R3_62431) * 0.3))), y_62430}; invoke(t141996, NM(139), SITE(94947), t141997, uint32_t(2)); }); });
(void)({ const Value t141998 = c2_62419; ({ const Value t141999[] = {add(x_62429, Value(((num(e_62436) * R3_62431) * 1.5))), Value((num(y_62430) - (R3_62431 * 1.3))), x_62429, Value((num(y_62430) - (R3_62431 * 2.5)))}; invoke(t141998, NM(322), SITE(94948), t141999, uint32_t(4)); }); });
}
}
(void)({ const Value t142000 = c2_62419; invoke(t142000, NM(136), SITE(94949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t142005 = ({ const Value t142001[] = {({ const Value t142002[] = {({ const Value t142003 = L2_62420; ({ const Value t142004[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t142003, NM(229), SITE(94950), t142004, uint32_t(1)); }); }), get(L2_62420, NM(238), SITE(94951)), Value(0.2)}; call(mixc12_62422, undefined, t142002, uint32_t(3)); })}; call(css11_62421, undefined, t142001, uint32_t(1)); }); set(c2_62419, NM(49), t142005, SITE(94952)); t142005; });
(void)({ const Value t142006 = c2_62419; ({ const Value t142007[] = {Value((num(x_62429) - (R3_62431 * 0.16))), add(y_62430, Value((R3_62431 * 0.32))), Value((R3_62431 * 0.32)), Value((R3_62431 * 0.24))}; invoke(t142006, NM(235), SITE(94953), t142007, uint32_t(4)); }); });
if (((burn_62433 > 0.1) && less(get(L2_62420, NM(179), SITE(94954)), Value(0.1), 1))) {
(void)({ const Value t142008[] = {K_62414, x_62429, Value((num(y_62430) - (R3_62431 * 0.1))), Value((R3_62431 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn_62433))}; call(G.glow2_1917, undefined, t142008, uint32_t(6)); });
}
(void)({ const Value t142009 = c2_62419; invoke(t142009, NM(61), SITE(94955), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// steamworks 72280
Value w10159(const Call& c) { Globals& G = *now_; (void)c;     Value K_63140 = c[0]; Value i_63141 = c[1]; Value T4_63142 = c[2]; 
Value P14_63143 = ({ const Value t143877[] = {K_63140, T4_63142, ({ const Value t143878[] = {T4_63142}; call(G.flip_2027, undefined, t143878, uint32_t(1)); })}; call(G.P02_2024, undefined, t143877, uint32_t(3)); }); const Value t143879 = K_63140; needObject(t143879); Value c2_63144 = get(t143879, NM(99), SITE(96066)); Value L2_63145 = get(t143879, NM(190), SITE(96067)); Value time_63146 = get(t143879, NM(94), SITE(96068)); Value tin_63147 = ({ const Value t143880 = T4_63142; ({ const Value t143881[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t143880, NM(197), SITE(96069), t143881, uint32_t(1)); }); }); Value pipe6_63148 = ({ const Value t143882 = T4_63142; ({ const Value t143883[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t143882, NM(197), SITE(96070), t143883, uint32_t(1)); }); });
(void)({ const Value t143884 = P14_63143; ({ const Value t143885[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_63147}; invoke(t143884, NM(204), SITE(96071), t143885, uint32_t(5)); }); });
(void)({ const Value t143886 = P14_63143; ({ const Value t143887[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t143888 = T4_63142; ({ const Value t143889[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t143888, NM(197), SITE(96072), t143889, uint32_t(1)); }); })}; invoke(t143886, NM(204), SITE(96073), t143887, uint32_t(5)); }); });
{ double e_63149 = 0.0;
for (; (e_63149 < 5.0); (e_63149 = (e_63149 + 1.0))) {
(void)({ const Value t143891 = P14_63143; ({ const Value t143892[] = {Value(((-22.0) + (e_63149 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t143893[] = {K_63140, Value((0.1 + (e_63149 * 0.17)))}; call(G.pane3_1915, undefined, t143893, uint32_t(2)); })}; invoke(t143891, NM(204), SITE(96074), t143892, uint32_t(5)); }); });
} }
{ double e_63150 = 0.0;
for (; (e_63150 < 5.0); (e_63150 = (e_63150 + 1.0))) {
{
double a2_63151 = (7.0 + (e_63150 * 6.4));
(void)({ const Value t143895 = P14_63143; ({ const Value t143896[] = {listed({listed({Value(a2_63151), Value(0.0)}), listed({Value((a2_63151 + 0.7)), Value(9.0)}), listed({Value((a2_63151 + 5.0)), Value(9.0)}), listed({Value((a2_63151 + 5.7)), Value(0.0)})}), ({ const Value t143897 = T4_63142; ({ const Value t143898[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t143897, NM(197), SITE(96075), t143898, uint32_t(1)); }); })}; invoke(t143895, NM(203), SITE(96076), t143896, uint32_t(2)); }); });
{ double q2_63152 = 0.0;
for (; (q2_63152 < 6.0); (q2_63152 = (q2_63152 + 1.0))) {
{
Value u_63153 = ({ double t143900 = q2_63152; f45(time_63146, 0.1, t143900, Value(6.0), Value((e_63150 * 0.17))); });
(void)({ Value t143910 = ({ const Value t143901 = P14_63143; ({ const Value t143902[] = {Value(((a2_63151 + 2.8) + ((12.0 * num(u_63153)) * num(u_63153))))}; invoke(t143901, NM(76), SITE(96077), t143902, uint32_t(1)); }); }); Value t143911 = ({ const Value t143903 = P14_63143; ({ const Value t143904[] = {Value((9.6 + (18.0 * num(u_63153))))}; invoke(t143903, NM(198), SITE(96078), t143904, uint32_t(1)); }); }); double t143912 = ({ double t143905 = (1.6 + (6.0 * num(u_63153))); (t143905 * num(get(T4_63142, NM(191), SITE(96079)))); }); Value t143913 = ({ const Value t143906 = K_63140; ({ const Value t143907[] = {get(L2_63145, NM(238), SITE(96080)), G.WHITE14_2019, Value((0.3 + (0.4 * num(get(L2_63145, NM(223), SITE(96081))))))}; invoke(t143906, NM(189), SITE(96082), t143907, uint32_t(3)); }); }); double t143914 = ({ double t143909 = (0.5 * (1.0 - num(u_63153))); (t143909 * num(({ const Value t143908[] = {u_63153, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t143908, uint32_t(3)); }))); }); f52(c2_63144, t143910, t143911, t143912, t143913, Value(t143914), Value(q2_63152)); });
}
} }
}
} }
(void)({ const Value t143915 = P14_63143; ({ const Value t143916[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_63148, Value(Jmax(1.4, (0.8 * num(get(T4_63142, NM(191), SITE(96083))))))}; invoke(t143915, NM(205), SITE(96084), t143916, uint32_t(3)); }); });
(void)({ const Value t143917 = P14_63143; ({ const Value t143918[] = {({ const Value t143919 = global(NM(126), SITE(96085)); ({ const Value t143920[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10160, "", 2, {}, 2))}; invoke(t143919, NM(127), SITE(96086), t143920, uint32_t(2)); }); }), ({ const Value t143921 = T4_63142; ({ const Value t143922[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t143921, NM(197), SITE(96087), t143922, uint32_t(1)); }); }), Value(1.0)}; invoke(t143917, NM(205), SITE(96088), t143918, uint32_t(3)); }); });
if (less(get(L2_63145, NM(179), SITE(96089)), Value(0.01), 1)) {
(void)({ const Value t143923[] = {K_63140, P14_63143, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t143923, uint32_t(6)); });
}
return undefined;
}
// school 73041
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value e_63713 = c[0]; 
return ({ const Value t145615 = ({ const Value t145614[] = {e_63713}; call(G.dryDay2_2063, undefined, t145614, uint32_t(1)); }); !truthy(t145615) ? t145615 : Value(less(get(e_63713, NM(289), SITE(97144)), Value(5.0), 1)); });
}
// species 73555
Value w10280(const Call& c) { (void)c;     Value r_63835 = c[0]; 
return (less(r_63835, Value(0.4), 0) ? listed({TX(1894), Value(4.0), Value(7.0)}) : (less(r_63835, Value(0.64), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63835, Value(0.84), 0) ? listed({TX(7329), Value(7.0), Value(12.0)}) : listed({TX(1665), Value(0.8), Value(1.8)}))));
}
// species 74039
Value w10295(const Call& c) { (void)c;     Value r_63852 = c[0]; 
return (less(r_63852, Value(0.66), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63852, Value(0.78), 0) ? listed({TX(7329), Value(5.0), Value(11.0)}) : (less(r_63852, Value(0.92), 0) ? listed({TX(1894), Value(2.0), Value(4.0)}) : listed({TX(95), Value(0.5), Value(1.6)}))));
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
// kinds 74667
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value R3_64017 = c[0]; 
return ({ Value t146230 = G.POOL_2105; element(t146230, (equal(get(R3_64017, NM(351), SITE(97465)), TX(16)) ? TX(26) : ({ const Value t146229 = get(R3_64017, NM(351), SITE(97463)); truthy(t146229) ? t146229 : (equal(get(R3_64017, NM(18), SITE(97464)), TX(7362)) ? TX(97) : TX(26)); }))); });
}
// cinema 76572
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64669 = c[0]; Value i_64670 = c[1]; Value T4_64671 = c[2]; 
Value P14_64672 = ({ const Value t147635[] = {K_64669, i_64670, T4_64671}; call(G.begin_2153, undefined, t147635, uint32_t(3)); }); Value mat5_64673 = ({ const Value t147636[] = {K_64669}; call(G.near6_1913, undefined, t147636, uint32_t(1)); }); const Value t147637 = K_64669; needObject(t147637); Value c2_64674 = get(t147637, NM(99), SITE(98238)); Value L2_64675 = get(t147637, NM(190), SITE(98239)); Value time_64676 = get(t147637, NM(94), SITE(98240)); Value col_64677 = ({ Value t147639 = G.NEON3_1911; element(t147639, ({ Value t147638 = G.TUBES_2148; element(t147638, Jmod(num(get(i_64670, NM(72), SITE(98241))), 3.0)); })); }); Value wall4_64678 = ({ const Value t147640[] = {({ Value t147641 = G.PASTEL_2146; element(t147641, Jmod(double(i32(num(get(i_64670, NM(72), SITE(98242)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_64673, undefined, t147640, uint32_t(1)); });
(void)({ const Value t147642 = P14_64672; ({ const Value t147643[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_64678}; invoke(t147642, NM(204), SITE(98243), t147643, uint32_t(5)); }); });
(void)({ const Value t147644 = P14_64672; ({ const Value t147645[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_64678}; invoke(t147644, NM(203), SITE(98244), t147645, uint32_t(2)); }); });
(void)({ const Value t147646 = P14_64672; ({ const Value t147647[] = {({ const Value t147648 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t147649[] = {Value(function(w10493, "", 1, {}, 2))}; invoke(t147648, NM(41), SITE(98245), t147649, uint32_t(1)); }); }), ({ const Value t147650[] = {({ Value t147651 = G.TRIM_2147; element(t147651, Jmod(num(get(i_64670, NM(72), SITE(98246))), 5.0)); })}; call(mat5_64673, undefined, t147650, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_64671, NM(191), SITE(98247))))))}; invoke(t147646, NM(205), SITE(98248), t147647, uint32_t(3)); }); });
(void)({ const Value t147652 = P14_64672; ({ const Value t147653[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t147654[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_64673, undefined, t147654, uint32_t(1)); })}; invoke(t147652, NM(203), SITE(98249), t147653, uint32_t(2)); }); });
Value t_64679 = listed({TX(38), TX(2389), TX(2390), TX(2389), TX(1750), TX(38), TX(6188)}); double n3_64680 = 7.0;
{ double e_64682 = 0.0;
for (; (e_64682 < n3_64680); (e_64682 = (e_64682 + 1.0))) {
(void)({ const Value t147656[] = {K_64669, P14_64672, element(t_64679, e_64682), Value(0.0), Value((16.9 - (e_64682 * 1.75))), Value(1.5), col_64677, Value((({ double t147657 = Jmod(std::floor((num(time_64676) * 3.0)), 24.0); (t147657 == e_64682); }) ? 0.5 : 1.0))}; call(G.neonText2_1919, undefined, t147656, uint32_t(8)); });
} }
(void)({ const Value t147658[] = {K_64669, P14_64672, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_1911, NM(864), SITE(98250)), Value(1.4)}; call(G.tube4_1918, undefined, t147658, uint32_t(5)); });
(void)({ const Value t147659 = P14_64672; ({ const Value t147660[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t147661[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_64673, undefined, t147661, uint32_t(1)); })}; invoke(t147659, NM(204), SITE(98251), t147660, uint32_t(5)); }); });
(void)({ const Value t147664 = ({ const Value t147662 = K_64669; ({ const Value t147663[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L2_64675, NM(179), SITE(98252)))))}; invoke(t147662, NM(188), SITE(98253), t147663, uint32_t(2)); }); }); set(c2_64674, NM(49), t147664, SITE(98254)); t147664; });
(void)({ const Value t147665 = c2_64674; ({ const Value t147666[] = {({ const Value t147667 = P14_64672; ({ const Value t147668[] = {Value((-9.3))}; invoke(t147667, NM(76), SITE(98255), t147668, uint32_t(1)); }); }), ({ const Value t147669 = P14_64672; ({ const Value t147670[] = {Value(5.1)}; invoke(t147669, NM(198), SITE(98256), t147670, uint32_t(1)); }); }), Value((18.6 * num(get(T4_64671, NM(191), SITE(98257))))), Value((1.5 * num(get(T4_64671, NM(191), SITE(98258)))))}; invoke(t147665, NM(235), SITE(98259), t147666, uint32_t(4)); }); });
(void)({ const Value t147671 = P14_64672; ({ const Value t147672[] = {({ Value t147673 = listed({TX(7459), TX(7460), TX(7461)}); element(t147673, Jmod(num(get(i_64670, NM(72), SITE(98260))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t147674 = K_64669; ({ const Value t147675[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t147674, NM(188), SITE(98261), t147675, uint32_t(1)); }); })}; invoke(t147671, NM(60), SITE(98262), t147672, uint32_t(5)); }); });
(void)({ const Value t147676 = P14_64672; ({ const Value t147677[] = {TX(7462), Value(0.0), Value(3.62), Value(0.5), ({ const Value t147678 = K_64669; ({ const Value t147679[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t147678, NM(188), SITE(98263), t147679, uint32_t(1)); }); })}; invoke(t147676, NM(60), SITE(98264), t147677, uint32_t(5)); }); });
(void)({ const Value t147680[] = {K_64669, P14_64672, ({ const Value t147681 = global(NM(126), SITE(98265)); ({ const Value t147682[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w10494, "", 2, {}, 2))}; invoke(t147681, NM(127), SITE(98266), t147682, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_64676) * 6.0))))), Value(0.5)}; call(G.lampRow_1966, undefined, t147680, uint32_t(6)); });
(void)({ const Value t147683 = P14_64672; ({ const Value t147684[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t147685 = K_64669; ({ const Value t147686[] = {({ const Value t147687 = K_64669; ({ const Value t147688[] = {({ const Value t147689 = L2_64675; ({ const Value t147690[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t147689, NM(229), SITE(98267), t147690, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L2_64675, NM(179), SITE(98268)))))}; invoke(t147687, NM(189), SITE(98269), t147688, uint32_t(3)); }); })}; invoke(t147685, NM(188), SITE(98270), t147686, uint32_t(1)); }); })}; invoke(t147683, NM(204), SITE(98271), t147684, uint32_t(5)); }); });
(void)({ const Value t147691 = P14_64672; ({ const Value t147692[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t147693[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_64673, undefined, t147693, uint32_t(1)); })}; invoke(t147691, NM(204), SITE(98272), t147692, uint32_t(5)); }); });
{ double e_64685 = 0.0;
for (; (e_64685 < 4.0); (e_64685 = (e_64685 + 1.0))) {
(void)({ const Value t147695 = K_64669; ({ const Value t147696[] = {Value(({ double t147697 = (num(get(i_64670, NM(81), SITE(98273))) - 5.4); (t147697 + (e_64685 * 1.1)); })), Value((num(get(i_64670, NM(74), SITE(98274))) - 1.6)), ({ Obj* t147698 = object(2); copyInto(t147698, ({ const Value t147699 = K_64669; ({ const Value t147700[] = {Value(({ double t147701 = Jmod(num(get(i_64670, NM(72), SITE(98275))), 91.0); (t147701 + e_64685); }))}; invoke(t147699, NM(323), SITE(98276), t147700, uint32_t(1)); }); })); t147698->put(NM(85), Value(1.0)); Value{t147698}; })}; invoke(t147695, NM(96), SITE(98277), t147696, uint32_t(3)); }); });
} }
(void)({ const Value t147702[] = {K_64669, i_64670, Value((num(get(i_64670, NM(74), SITE(98278))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7463), Value(1.0)})})}; call(G.cars4_2156, undefined, t147702, uint32_t(4)); });
return undefined;
}
// gatorswim 77522
Value w10578(const Call& c) { Globals& G = *now_; (void)c;     Value K_65326 = c[0]; Value q2_65327 = c[1]; Value T4_65328 = c[2]; 
Value lev_65329 = ({ const Value t149878[] = {K_65326, get(q2_65327, NM(81), SITE(99609))}; call(G.lev__2193, undefined, t149878, uint32_t(2)); }); Value z_65330 = get(q2_65327, NM(74), SITE(99610)); double m3_65331 = ({ Value t149879 = get(K_65326, NM(154), SITE(99611)); (num(t149879) / num(add(z_65330, get(K_65326, NM(249), SITE(99612))))); }); const Value t149884 = listOf(({ const Value t149880[] = {({ Value t149883 = get(K_65326, NM(94), SITE(99613)); add(t149883, Value((num(({ const Value t149881 = T4_65328; ({ const Value t149882[] = {Value(2.0)}; invoke(t149881, NM(97), SITE(99614), t149882, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2186, undefined, t149880, uint32_t(3)); })); Value at11_65332 = element(t149884, 0.0); Value dir_65333 = element(t149884, 1.0); Value P14_65334 = ({ const Value t149885[] = {K_65326, ({ const Value t149886 = K_65326; ({ const Value t149887[] = {add(get(q2_65327, NM(81), SITE(99615)), at11_65332), z_65330}; invoke(t149886, NM(260), SITE(99616), t149887, uint32_t(2)); }); }), ({ const Value t149888 = K_65326; ({ const Value t149889[] = {lev_65329, z_65330}; invoke(t149888, NM(261), SITE(99617), t149889, uint32_t(2)); }); }), Value(m3_65331), get(T4_65328, NM(196), SITE(99618)), dir_65333}; call(G.pen4_1916, undefined, t149885, uint32_t(6)); });
(void)({ const Value t149890 = P14_65334; ({ const Value t149891[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t149892 = T4_65328; ({ const Value t149893[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t149892, NM(134), SITE(99619), t149893, uint32_t(1)); }); })}; invoke(t149890, NM(203), SITE(99620), t149891, uint32_t(2)); }); });
(void)({ const Value t149894 = P14_65334; ({ const Value t149895[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t149896 = K_65326; ({ const Value t149897[] = {({ const Value t149898 = K_65326; ({ const Value t149899[] = {get(get(K_65326, NM(190), SITE(99621)), NM(238), SITE(99622)), G.WHITE15_2142, Value(0.3)}; invoke(t149898, NM(189), SITE(99623), t149899, uint32_t(3)); }); }), Value(0.5)}; invoke(t149896, NM(188), SITE(99624), t149897, uint32_t(2)); }); }), Value(0.8)}; invoke(t149894, NM(205), SITE(99625), t149895, uint32_t(3)); }); });
return undefined;
}
// swamp 78208
Value w10642(const Call& c) { Globals& G = *now_; (void)c;     Value X_65681 = c[0]; Value z_65682 = c[1]; Value base9_65683 = c[2]; Value k_65684 = c[3]; Value sd_65685 = c[4]; 
double up6_65686 = Jmax(0.0, (num(base9_65683) - 5.5)); Value q2_65687 = ({ const Value t150793[] = {sd_65685, add(Value(1440.0), k_65684), Value((num(X_65681) / ((num(z_65682) * 0.3) + 60.0)))}; call(G.noise_30, undefined, t150793, uint32_t(3)); });
return Value((less(z_65682, Value(57.0), 0) ? ((G.SWAMP_2238 + up6_65686) + 0.65) : ((less(z_65682, Value(70.0), 0) && less(({ const Value t150797[] = {sd_65685, X_65681}; call(G.slough_2242, undefined, t150797, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2238 + up6_65686) - 0.5) : ({ double t150796 = (({ double t150795 = G.SWAMP_2238; (t150795 + (up6_65686 * num(({ const Value t150794[] = {z_65682, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t150794, uint32_t(3)); })))); }) + 0.74); (t150796 + (0.4 * num(q2_65687))); }))));
}
// function 79315
Value w10699(const Call& c) { (void)c;     Value x_66099 = c[0]; 
return listed({listed({x_66099, Value(0.0)}), listed({x_66099, Value(3.4)})});
}
// canefire 79579
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_66313 = c[0]; Value i_66314 = c[1]; Value T4_66315 = c[2]; 
Value P14_66316 = ({ const Value t152783[] = {K_66313, T4_66315}; call(G.P04_2217, undefined, t152783, uint32_t(2)); }); const Value t152784 = T4_66315; needObject(t152784); Value m3_66317 = get(t152784, NM(191), SITE(101269)); Value r_66318 = get(t152784, NM(97), SITE(101270)); double on13_66319 = ({ Value t152786 = ({ const Value t152785[] = {K_66313}; call(G.season2_2221, undefined, t152785, uint32_t(1)); }); (num(t152786) * (less(get(get(K_66313, NM(91), SITE(101271)), NM(69), SITE(101272)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t152787 = P14_66316; ({ const Value t152788[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t152789 = T4_66315; ({ const Value t152790[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t152789, NM(197), SITE(101273), t152790, uint32_t(1)); }); }), Value(false)}; invoke(t152787, NM(203), SITE(101274), t152788, uint32_t(3)); }); });
if ((on13_66319 < 0.1)) {
return undefined;
}
double n3_66320 = 26.0;
{ double e_66322 = 0.0;
for (; (e_66322 < n3_66320); (e_66322 = (e_66322 + 1.0))) {
{
double x_66323 = ({ double t152793 = ((-100.0) + (e_66322 * 8.0)); (t152793 + ((num(({ const Value t152792[] = {Value((e_66322 + 80.0))}; call(r_66318, undefined, t152792, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_66324 = (0.5 + (1.5 * num(({ const Value t152794[] = {Value((e_66322 + 120.0))}; call(r_66318, undefined, t152794, uint32_t(1)); })))); double lean5_66325 = (0.6 * std::sin(({ double t152795 = (num(get(K_66313, NM(94), SITE(101275))) * 2.1); (t152795 + (e_66322 * 2.3)); }))); double h4_66326 = ((({ double t152800 = (3.0 + (4.0 * num(({ const Value t152796[] = {Value(e_66322)}; call(r_66318, undefined, t152796, uint32_t(1)); })))); (t152800 + (2.4 * std::sin(({ double t152799 = ({ Value t152798 = get(K_66313, NM(94), SITE(101276)); (num(t152798) * (2.4 + (1.6 * num(({ const Value t152797[] = {Value((e_66322 + 60.0))}; call(r_66318, undefined, t152797, uint32_t(1)); }))))); }); (t152799 + (e_66322 * 1.7)); })))); }) * g_66324) * on13_66319);
(void)({ const Value t152801 = P14_66316; ({ const Value t152802[] = {listed({listed({Value((x_66323 - (3.4 * g_66324))), Value(1.0)}), listed({Value((x_66323 - (1.8 * g_66324))), Value(((h4_66326 * 0.45) + 1.0))}), listed({Value(((x_66323 + lean5_66325) - 0.8)), Value(((h4_66326 * 0.7) + 1.0))}), listed({Value((x_66323 + lean5_66325)), Value((h4_66326 + 1.0))}), listed({Value((x_66323 + (0.9 * g_66324))), Value(((h4_66326 * 0.55) + 1.0))}), listed({Value((x_66323 + (1.9 * g_66324))), Value(((h4_66326 * 0.72) + 1.0))}), listed({Value((x_66323 + (3.4 * g_66324))), Value(1.0)})}), ({ const Value t152803 = K_66313; ({ const Value t152804[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t152805[] = {Value((e_66322 + 40.0))}; call(r_66318, undefined, t152805, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t152803, NM(188), SITE(101277), t152804, uint32_t(2)); }); }), Value(false)}; invoke(t152801, NM(203), SITE(101278), t152802, uint32_t(3)); }); });
}
} }
(void)({ const Value t152806[] = {K_66313, ({ const Value t152807 = P14_66316; ({ const Value t152808[] = {Value(0.0)}; invoke(t152807, NM(76), SITE(101279), t152808, uint32_t(1)); }); }), ({ const Value t152809 = P14_66316; ({ const Value t152810[] = {Value(4.0)}; invoke(t152809, NM(198), SITE(101280), t152810, uint32_t(1)); }); }), Value((90.0 * num(m3_66317))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_66313, NM(190), SITE(101281)), NM(179), SITE(101282))))) * on13_66319))}; call(G.glow2_1917, undefined, t152806, uint32_t(6)); });
Value far6_66321 = ({ const Value t152813 = ({ const Value t152811[] = {Value(((-num(({ const Value t152812 = get(get(K_66313, NM(91), SITE(101283)), NM(237), SITE(101284)); truthy(t152812) ? t152812 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp_25, undefined, t152811, uint32_t(3)); }); truthy(t152813) ? t152813 : Value(90.0); });
{ double e_66327 = 0.0;
for (; (e_66327 < 60.0); (e_66327 = (e_66327 + 1.0))) {
{
const Value t152817 = listOf(({ Value t152815 = get(K_66313, NM(94), SITE(101285)); double t152816 = e_66327; f46(t152815, Value(0.012), Value(t152816), get(i_66314, NM(72), SITE(101286))); })); Value u_66328 = element(t152817, 0.0); Value f3_66329 = element(t152817, 1.0); double x_66330 = ({ double t152820 = ({ double t152819 = (num(({ const Value t152818[] = {Value(1.0)}; call(f3_66329, undefined, t152818, uint32_t(1)); })) - 0.5); (t152819 * (150.0 - (60.0 * num(u_66328)))); }); (t152820 + ((num(u_66328) * num(u_66328)) * num(far6_66321))); }); double y_66331 = (3.0 + (Jpow(num(u_66328), 0.85) * 230.0));
(void)({ Value t152832 = get(K_66313, NM(99), SITE(101287)); Value t152833 = ({ const Value t152821 = P14_66316; ({ const Value t152822[] = {Value(x_66330)}; invoke(t152821, NM(76), SITE(101288), t152822, uint32_t(1)); }); }); Value t152834 = ({ const Value t152823 = P14_66316; ({ const Value t152824[] = {Value(y_66331)}; invoke(t152823, NM(198), SITE(101289), t152824, uint32_t(1)); }); }); double t152835 = (({ double t152826 = (14.0 + (6.0 * num(({ const Value t152825[] = {Value(2.0)}; call(f3_66329, undefined, t152825, uint32_t(1)); })))); (t152826 + (44.0 * num(u_66328))); }) * num(m3_66317)); Value t152836 = ({ const Value t152827 = K_66313; ({ const Value t152828[] = {({ const Value t152829 = get(K_66313, NM(190), SITE(101290)); ({ const Value t152830[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t152829, NM(229), SITE(101291), t152830, uint32_t(1)); }); }), get(get(K_66313, NM(190), SITE(101292)), NM(238), SITE(101293)), Value((0.25 + (0.55 * num(u_66328))))}; invoke(t152827, NM(189), SITE(101294), t152828, uint32_t(3)); }); }); double t152837 = ({ double t152831 = ((0.34 * on13_66319) * Jpow((1.0 - num(u_66328)), 1.2)); (t152831 * Jmin(1.0, (num(u_66328) * 14.0))); }); f52(t152832, t152833, t152834, t152835, t152836, Value(t152837), Value(e_66327)); });
}
} }
return undefined;
}
// faded2 79914
Value w10764(const Call& c) { (void)c;     Value K_66540 = c[0]; Value a2_66541 = c[1]; Value f3_66542 = c[2]; 
Value g_66543 = get(get(K_66540, NM(99), SITE(101696)), NM(151), SITE(101697));
(void)({ Value t153598 = get(K_66540, NM(99), SITE(101698)); ({ const double t153597 = (num(g_66543) * num(a2_66541)); set(t153598, NM(151), Value(t153597), SITE(101699)); t153597; }); });
(void)call(f3_66542, undefined, nullptr, uint32_t(0));
(void)({ const Value t153599 = g_66543; set(get(K_66540, NM(99), SITE(101700)), NM(151), t153599, SITE(101701)); t153599; });
return undefined;
}
// morningriders 80151
Value w10791(const Call& c) { Globals& G = *now_; (void)c;     Value K_66726 = c[0]; Value q2_66727 = c[1]; Value T4_66728 = c[2]; 
double dir_66729 = (less(({ const Value t154120 = T4_66728; ({ const Value t154121[] = {Value(1.0)}; invoke(t154120, NM(97), SITE(101991), t154121, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66730 = (2.0 + double(i32((num(({ const Value t154122 = T4_66728; ({ const Value t154123[] = {Value(2.0)}; invoke(t154122, NM(97), SITE(101992), t154123, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t154125 = listOf(({ const Value t154124[] = {K_66726, T4_66728, Value(2.6), Value(36.0)}; call(G.pace3_2260, undefined, t154124, uint32_t(4)); })); Value u_66731 = element(t154125, 0.0); Value a2_66732 = element(t154125, 1.0);
(void)({ const Value t154126[] = {K_66726, a2_66732, Value(function(w10792, "", 0, {Value(n3_66730), K_66726, q2_66727, Value(dir_66729), u_66731, T4_66728}, 2))}; call(G.faded2_2261, undefined, t154126, uint32_t(3)); });
return undefined;
}
// beach3 80608
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value X_66933 = c[0]; Value z_66934 = c[1]; Value base9_66935 = c[2]; Value k_66936 = c[3]; Value sd_66937 = c[4]; 
Value shore5_66938 = add(({ const Value t154619[] = {sd_66937, X_66933}; call(G.SHORE_1921, undefined, t154619, uint32_t(2)); }), Value(6.0)); Value n3_66939 = ({ const Value t154620[] = {sd_66937, k_66936, X_66933, Value(((num(z_66934) * 0.42) + 230.0)), Value(((num(z_66934) * 0.15) + 70.0)), Value(((num(z_66934) * 0.05) + 22.0))}; call(G.N32_2297, undefined, t154620, uint32_t(6)); });
if (less(z_66934, shore5_66938, 0)) {
return ({ Value t154625 = ({ const Value t154621[] = {Value((num(base9_66935) - 0.6)), ({ const Value t154622[] = {Value(Jmax(2.3, (num(base9_66935) - 3.2))), Value(0.9), ({ const Value t154623[] = {z_66934, Value(58.0), shore5_66938}; call(G.ease_28, undefined, t154623, uint32_t(3)); })}; call(G.mix_26, undefined, t154622, uint32_t(3)); }), ({ const Value t154624[] = {z_66934, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t154624, uint32_t(3)); })}; call(G.mix_26, undefined, t154621, uint32_t(3)); }); add(t154625, Value((0.25 * num(n3_66939)))); });
}
return Value(((less(z_66934, Value(1500.0), 1) && less(({ const Value t154626[] = {sd_66937, k_66936, X_66933, z_66934, Value(0.3)}; call(G.key_2298, undefined, t154626, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_66934))) : (-8.0)));
}
// function 80634
Value w10846(const Call& c) { (void)c;     Value e_66964 = c[0]; 
return Value((less(get(e_66964, NM(301), SITE(102289)), Value(90.0), 1) && less(get(e_66964, NM(301), SITE(102290)), Value(300.0), 0)));
}
// function 80817
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value e_66973 = c[0]; 
return ({ const Value t154651 = ({ const Value t154650[] = {e_66973}; call(G.day15_2292, undefined, t154650, uint32_t(1)); }); !truthy(t154651) ? t154651 : Value(less(get(get(e_66973, NM(91), SITE(102297)), NM(70), SITE(102298)), Value(14.0), 1)); });
}
// function 81307
Value w10888(const Call& c) { (void)c;     Value e_67005 = c[0]; 
return Value(less(get(get(e_67005, NM(91), SITE(102333)), NM(69), SITE(102334)), Value(0.3), 0));
}
// airAt 81879
Value w10933(const Call& c) { Globals& G = *now_; (void)c;     Value w_67145 = c[0]; Value s2_67146 = c[1]; 
return Value(!!truthy(({ const Value t154882[] = {w_67145, s2_67146}; call(G.roofOver_2342, undefined, t154882, uint32_t(2)); })));
}
// feels 81897
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value w_67160 = c[0]; Value s2_67161 = c[1]; Value hour_67162 = c[2]; 
double h4_67163 = Jmod((Jmod(num(hour_67162), 24.0) + 24.0), 24.0); double day17_67164 = (Jpow(Jmax(0.0, std::sin((((h4_67163 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_67163 > 6.2) && (h4_67163 < 17.8)) ? 1.0 : 0.0)); Value cool_67165 = ({ const Value t154902[] = {Value((((h4_67163 > 12.0) ? (h4_67163 - 17.8) : (h4_67163 + 6.2)) / 12.0))}; call(G.clamp_25, undefined, t154902, uint32_t(1)); }); const Value t154905 = listOf(({ const Value t154903 = w_67160; ({ const Value t154904[] = {s2_67161}; invoke(t154903, NM(373), SITE(102534), t154904, uint32_t(1)); }); })); Value a2_67167 = element(t154905, 0.0); Value b_67168 = element(t154905, 1.0); Value t_67169 = element(t154905, 2.0); Value dome3_67170 = get(({ const Value t154906[] = {w_67160, s2_67161}; call(G.chapter_2338, undefined, t154906, uint32_t(2)); }), NM(813), SITE(102535)); Value L2_67171 = ({ Value t154908; t154908 = ({ const Value t154909 = dome3_67170; if (t154909.none()) goto L154907; get(t154909, NM(2827), SITE(102536)); }); L154907: t154908; }); double air_67172 = ({ Value t154922 = ({ const Value t154910[] = {w_67160, s2_67161}; call(G.depthAt_2348, undefined, t154910, uint32_t(2)); }); Jmax(num(t154922), (truthy(L2_67171) ? ({ Value t154921 = ({ const Value t154911[] = {s2_67161, element(get(element(L2_67171, 0.0), NM(1547), SITE(102537)), 0.0), Value((num(({ const Value t154912 = get(element(L2_67171, 0.0), NM(1547), SITE(102538)); ({ const Value t154913[] = {Value((-1.0))}; invoke(t154912, NM(6), SITE(102539), t154913, uint32_t(1)); }); })) - 30.0))}; call(G.ease_28, undefined, t154911, uint32_t(3)); }); (num(t154921) * (1.0 - num(({ const Value t154914[] = {s2_67161, add(element(get(({ const Value t154915 = L2_67171; ({ const Value t154916[] = {Value((-1.0))}; invoke(t154915, NM(6), SITE(102540), t154916, uint32_t(1)); }); }), NM(1547), SITE(102541)), 0.0), Value(30.0)), ({ const Value t154919 = get(({ const Value t154917 = L2_67171; ({ const Value t154918[] = {Value((-1.0))}; invoke(t154917, NM(6), SITE(102542), t154918, uint32_t(1)); }); }), NM(1547), SITE(102543)); ({ const Value t154920[] = {Value((-1.0))}; invoke(t154919, NM(6), SITE(102544), t154920, uint32_t(1)); }); })}; call(G.ease_28, undefined, t154914, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t154923[] = {({ const Value t154924[] = {f10939(a2_67167, cool_67165, day17_67164), f10939(b_67168, cool_67165, day17_67164), t_67169}; call(G.mix_26, undefined, t154924, uint32_t(3)); }), Value(21.0), Value(air_67172)}; call(G.mix_26, undefined, t154923, uint32_t(3)); }))));
}
// a 83296
Value w11111(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0];  Value z_67987 = c[0]; 
return Value((({ Value t156642 = get(d_67984, NM(1027), SITE(103457)); (num(t156642) - f11110(z_67987, d_67984)); }) + 14.0));
}
// still4 83998
Value w11134(const Call& c) { (void)c;     Value K_68053 = c[0]; Value Q_68054 = c[1]; Value name_68055 = c[2]; Value f3_68056 = c[3]; Value X_68057 = c[4]; Value z_68058 = c[5]; Value i_68059 = c[6]; Value w_68060 = c[7]; Value h4_68061 = c[8]; 
double v_68062 = Jmod(std::fabs(num(i_68059)), 3.0);
(void)({ const Value t156791 = K_68053; ({ const Value t156792[] = {TX(1965), made(SHAPE(1719), {glue({TX(7737), name_68055, TX(470), Value(v_68062)}), w_68060, Value((-0.4)), h4_68061, X_68057, z_68058, add(({ const Value t156793 = Q_68054; ({ const Value t156794[] = {X_68057}; invoke(t156793, NM(336), SITE(103570), t156794, uint32_t(1)); }); }), Value(0.3)), Value(function(w11135, "paint", 1, {f3_68056, z_68058, Value(v_68062), name_68055}, 2))})}; invoke(t156791, NM(1557), SITE(103571), t156792, uint32_t(2)); }); });
return undefined;
}
// dusty 84055
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_68079 = c[0]; Value P14_68080 = c[1]; Value x_68081 = c[2]; Value y_68082 = c[3]; Value r_68083 = c[4]; Value m3_68084 = c[5]; Value k_68085 = c[6]; Value t156816 = c[7]; if (t156816.undef()) t156816 = Value(5.0); Value n3_68086 = t156816; 
({ const Value t156817 = G.fumes_2429; const Value t156819 = get(t156817, NM(86), SITE(103588)); const double t156820 = (num(t156819) + 1.0); set(t156817, NM(86), Value(t156820), SITE(103589)); t156820; });
{ double i_68087 = 0.0;
for (; less(Value(i_68087), n3_68086, 0); (i_68087 = (i_68087 + 1.0))) {
{
Value u_68088 = ({ Value t156823 = get(K_68079, NM(94), SITE(103590)); double t156824 = i_68087; f45(t156823, 0.12, t156824, n3_68086, ({ const Value t156822[] = {k_68085, Value(9.0)}; call(G.hash_29, undefined, t156822, uint32_t(2)); })); });
(void)({ const Value t156825[] = {K_68079, ({ const Value t156826 = P14_68080; ({ const Value t156827[] = {({ Value t156829 = add(x_68081, Value((((num(({ const Value t156828[] = {k_68085, Value(i_68087)}; call(G.hash_29, undefined, t156828, uint32_t(2)); })) - 0.5) * 2.0) * num(r_68083)))); add(t156829, Value((num(u_68088) * 1.6))); })}; invoke(t156826, NM(76), SITE(103591), t156827, uint32_t(1)); }); }), ({ const Value t156830 = P14_68080; ({ const Value t156831[] = {add(y_68082, Value(((num(u_68088) * num(r_68083)) * 1.6)))}; invoke(t156830, NM(198), SITE(103592), t156831, uint32_t(1)); }); }), Value((({ double t156832 = (num(r_68083) * 0.5); (t156832 + (num(r_68083) * num(u_68088))); }) * num(m3_68084))), ({ const Value t156833 = K_68079; ({ const Value t156834[] = {({ const Value t156835 = get(K_68079, NM(190), SITE(103593)); ({ const Value t156836[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t156835, NM(229), SITE(103594), t156836, uint32_t(1)); }); }), get(get(K_68079, NM(190), SITE(103595)), NM(62), SITE(103596)), Value(0.15)}; invoke(t156833, NM(189), SITE(103597), t156834, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_68088)))))}; call(G.glow2_1917, undefined, t156825, uint32_t(6)); });
}
} }
return undefined;
}
// function 87045
Value w11287(const Call& c) { (void)c;   const Value s2_68788 = c.fn->held_()[0];  Value h4_68792 = c[0]; 
return Value((({ double t158766 = (num(s2_68788) - 170.0); less(Value(t158766), get(h4_68792, NM(100), SITE(104690)), 1); }) && ({ Value t158767 = add(s2_68788, Value(170.0)); less(t158767, get(h4_68792, NM(169), SITE(104691)), 0); })));
}
// function 87494
Value w11317(const Call& c) { (void)c;     Value __68907 = c[0]; Value e_68908 = c[1]; 
return Value((Jmod(num(e_68908), 2.0) == 0.0));
}
// function 87779
Value w11342(const Call& c) { (void)c;   const Value q2_69110 = c.fn->held_()[0]; const Value K_69109 = c.fn->held_()[1];  Value X_69111 = c[0]; 
return (less(get(q2_69110, NM(74), SITE(105180)), Value(52.0), 0) ? ({ const Value t159567 = get(K_69109, NM(90), SITE(105175)); ({ const Value t159568[] = {X_69111}; invoke(t159567, NM(338), SITE(105176), t159568, uint32_t(1)); }); }) : ({ const Value t159569 = get(K_69109, NM(62), SITE(105177)); ({ const Value t159570[] = {X_69111, get(q2_69110, NM(74), SITE(105178))}; invoke(t159569, NM(6), SITE(105179), t159570, uint32_t(2)); }); }));
}
// B5 87995
Value w11360(const Call& c) { (void)c;     Value w_69206 = c[0]; Value d_69207 = c[1]; Value h4_69208 = c[2]; Value m3_69209 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_69206, d_69207, h4_69208}), m3_69209});
}
// function 89850
Value w11501(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69919 = c.fn->held_()[0]; const Value P14_69920 = c.fn->held_()[1]; const Value G14_69923 = c.fn->held_()[2]; const double n3_69926 = num(c.fn->held_()[3]); const Value X_69924 = c.fn->held_()[4];   
return ({ const Value t160994[] = {K_69919, P14_69920, Value(0.0), Value((num(G14_69923) * 0.5)), Value(n3_69926), X_69924}; call(G.oldshop_2719, undefined, t160994, uint32_t(6)); });
}
// storehouse 90641
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_70025 = c[0]; Value P14_70026 = c[1]; Value a2_70027 = c[2]; Value w_70028 = c[3]; Value s2_70029 = c[4]; 
Value f3_70030 = ({ const Value t161132[] = {K_70025}; call(G.near6_1913, undefined, t161132, uint32_t(1)); });
(void)({ const Value t161133 = P14_70026; ({ const Value t161134[] = {a2_70027, Value(0.0), w_70028, Value(5.6), ({ const Value t161135[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_70030, undefined, t161135, uint32_t(1)); })}; invoke(t161133, NM(204), SITE(105961), t161134, uint32_t(5)); }); });
(void)({ const Value t161136 = P14_70026; ({ const Value t161137[] = {a2_70027, Value(0.0), w_70028, Value(1.9), ({ const Value t161138[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_70030, undefined, t161138, uint32_t(1)); })}; invoke(t161136, NM(204), SITE(105962), t161137, uint32_t(5)); }); });
if (less(get(P14_70026, NM(191), SITE(105963)), Value(4.0), 1)) {
{
Value l_70031 = Value(array());
{ double e_70032 = (-3.0);
for (; ({ double t161140 = e_70032; (t161140 < ((num(w_70028) / 0.8) + 1.0)); }); (e_70032 = (e_70032 + 1.0))) {
(void)({ const Value t161141 = l_70031; ({ const Value t161142[] = {listed({listed({({ const Value t161143[] = {add(a2_70027, Value((e_70032 * 0.8))), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161143, uint32_t(3)); }), ({ const Value t161144[] = {Value((num(a2_70027) - num(add(a2_70027, Value((e_70032 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161144, uint32_t(3)); })}), listed({({ const Value t161145[] = {add(add(a2_70027, Value((e_70032 * 0.8))), Value(1.9)), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161145, uint32_t(3)); }), ({ const Value t161146[] = {Value(({ Value t161147 = add(a2_70027, w_70028); (num(t161147) - num(add(a2_70027, Value((e_70032 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161146, uint32_t(3)); })})}), listed({listed({({ const Value t161148[] = {add(a2_70027, Value((e_70032 * 0.8))), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161148, uint32_t(3)); }), ({ const Value t161149[] = {Value((1.9 - Jmax(0.0, ((-e_70032) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161149, uint32_t(3)); })}), listed({({ const Value t161150[] = {add(add(a2_70027, Value((e_70032 * 0.8))), Value(1.9)), a2_70027, add(a2_70027, w_70028)}; call(G.clamp_25, undefined, t161150, uint32_t(3)); }), ({ const Value t161151[] = {Value((1.9 - ({ Value t161152 = add(a2_70027, w_70028); (num(t161152) - num(add(a2_70027, Value((e_70032 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161151, uint32_t(3)); })})})}; invoke(t161141, NM(5), SITE(105964), t161142, uint32_t(2)); }); });
} }
(void)({ const Value t161153 = P14_70026; ({ const Value t161154[] = {l_70031, ({ const Value t161155[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_70030, undefined, t161155, uint32_t(1)); }), Value(1.0)}; invoke(t161153, NM(205), SITE(105965), t161154, uint32_t(3)); }); });
}
}
(void)({ const Value t161156 = P14_70026; ({ const Value t161157[] = {add(a2_70027, Value((num(w_70028) * 0.38))), Value(0.0), Value((num(w_70028) * 0.24)), Value(2.6), ({ const Value t161158[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_70030, undefined, t161158, uint32_t(1)); })}; invoke(t161156, NM(204), SITE(105966), t161157, uint32_t(5)); }); });
(void)({ const Value t161159 = P14_70026; ({ const Value t161160[] = {add(a2_70027, Value((num(w_70028) * 0.42))), Value(3.6), Value((num(w_70028) * 0.16)), Value(0.9), ({ const Value t161161[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_70030, undefined, t161161, uint32_t(1)); })}; invoke(t161159, NM(204), SITE(105967), t161160, uint32_t(5)); }); });
(void)({ const Value t161162 = P14_70026; ({ const Value t161163[] = {add(a2_70027, Value((num(w_70028) * 0.32))), Value(3.5), Value((num(w_70028) * 0.09)), Value(1.1), ({ const Value t161164[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_70030, undefined, t161164, uint32_t(1)); })}; invoke(t161162, NM(204), SITE(105968), t161163, uint32_t(5)); }); });
(void)({ const Value t161165 = P14_70026; ({ const Value t161166[] = {add(a2_70027, Value((num(w_70028) * 0.59))), Value(3.5), Value((num(w_70028) * 0.09)), Value(1.1), ({ const Value t161167[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_70030, undefined, t161167, uint32_t(1)); })}; invoke(t161165, NM(204), SITE(105969), t161166, uint32_t(5)); }); });
(void)({ const Value t161168[] = {K_70025, P14_70026, add(a2_70027, Value((num(w_70028) / 2.0))), w_70028, Value(5.5), Value(2.0), ({ const Value t161169[] = {({ Value t161171 = G.TILE5_2731; element(t161171, ({ const Value t161170[] = {s2_70029, Value(3.0)}; call(G.mod2_2693, undefined, t161170, uint32_t(2)); })); })}; call(f3_70030, undefined, t161169, uint32_t(1)); }), made(SHAPE(1755), {TX(140), Value(0.5)})}; call(G.roof2_2648, undefined, t161168, uint32_t(8)); });
return undefined;
}
// factoryhall 91608
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value K_70313 = c[0]; Value i_70314 = c[1]; Value T4_70315 = c[2]; 
Value P14_70316 = ({ const Value t161885[] = {K_70313, T4_70315}; call(G.at6_2743, undefined, t161885, uint32_t(2)); }); Value q2_70317 = get(T4_70315, NM(197), SITE(106360)); Value s2_70318 = get(i_70314, NM(72), SITE(106361));
(void)({ const Value t161886 = P14_70316; ({ const Value t161887[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t161888[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_70317, undefined, t161888, uint32_t(1)); })}; invoke(t161886, NM(204), SITE(106362), t161887, uint32_t(5)); }); });
(void)({ const Value t161889 = P14_70316; ({ const Value t161890[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t161891[] = {({ Value t161893 = G.BAND_2626; element(t161893, ({ const Value t161892[] = {s2_70318, Value(7.0)}; call(G.mod2_2693, undefined, t161892, uint32_t(2)); })); })}; call(q2_70317, undefined, t161891, uint32_t(1)); }), Value(false)}; invoke(t161889, NM(204), SITE(106363), t161890, uint32_t(6)); }); });
(void)({ const Value t161894 = P14_70316; ({ const Value t161895[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t161896[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_70317, undefined, t161896, uint32_t(1)); })}; invoke(t161894, NM(204), SITE(106364), t161895, uint32_t(5)); }); });
(void)({ const Value t161897 = P14_70316; ({ const Value t161898[] = {({ Value t161900 = listed({TX(7812), TX(7813), TX(7814)}); element(t161900, ({ const Value t161899[] = {s2_70318, Value(3.0)}; call(G.mod2_2693, undefined, t161899, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t161901[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_70317, undefined, t161901, uint32_t(1)); })}; invoke(t161897, NM(60), SITE(106365), t161898, uint32_t(5)); }); });
(void)({ const Value t161902[] = {K_70313, P14_70316, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_70318, made(SHAPE(1761), {Value(0.9)})}; call(G.panes4_2646, undefined, t161902, uint32_t(10)); });
(void)({ const Value t161903 = P14_70316; ({ const Value t161904[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t161905[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_70317, undefined, t161905, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_70316, NM(191), SITE(106366))))))}; invoke(t161903, NM(205), SITE(106367), t161904, uint32_t(3)); }); });
(void)({ const Value t161906[] = {K_70313, P14_70316, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_70318}; call(G.steam_2688, undefined, t161906, uint32_t(8)); });
(void)({ const Value t161907[] = {K_70313, P14_70316, ({ const Value t161908 = global(NM(126), SITE(106368)); ({ const Value t161909[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11562, "", 2, {}, 2))}; invoke(t161908, NM(127), SITE(106369), t161909, uint32_t(2)); }); }), s2_70318}; call(G.trees_2748, undefined, t161907, uint32_t(4)); });
return undefined;
}
// policebox 93035
Value w11702(const Call& c) { Globals& G = *now_; (void)c;     Value K_71296 = c[0]; Value q2_71297 = c[1]; Value T4_71298 = c[2]; 
Value P14_71299 = ({ const Value t164701[] = {K_71296, T4_71298}; call(G.at7_2782, undefined, t164701, uint32_t(2)); }); Value f3_71300 = ({ const Value t164702[] = {K_71296}; call(G.near6_1913, undefined, t164702, uint32_t(1)); }); const Value t164703 = K_71296; needObject(t164703); Value L2_71301 = get(t164703, NM(190), SITE(107877));
(void)({ const Value t164704 = T4_71298; ({ const Value t164705[] = {get(T4_71298, NM(0), SITE(107878)), get(T4_71298, NM(33), SITE(107879)), Value(2.2)}; invoke(t164704, NM(281), SITE(107880), t164705, uint32_t(3)); }); });
(void)({ const Value t164706 = P14_71299; ({ const Value t164707[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t164708[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_71300, undefined, t164708, uint32_t(1)); })}; invoke(t164706, NM(204), SITE(107881), t164707, uint32_t(5)); }); });
(void)({ const Value t164709 = P14_71299; ({ const Value t164710[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t164711 = K_71296; ({ const Value t164712[] = {({ const Value t164713 = K_71296; ({ const Value t164714[] = {({ const Value t164715 = L2_71301; ({ const Value t164716[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t164715, NM(229), SITE(107882), t164716, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t164717[] = {K_71296}; call(G.eve3_2639, undefined, t164717, uint32_t(1)); })))))}; invoke(t164713, NM(189), SITE(107883), t164714, uint32_t(3)); }); })}; invoke(t164711, NM(188), SITE(107884), t164712, uint32_t(1)); }); })}; invoke(t164709, NM(204), SITE(107885), t164710, uint32_t(5)); }); });
(void)({ const Value t164718 = P14_71299; ({ const Value t164719[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t164720 = K_71296; ({ const Value t164721[] = {({ const Value t164722 = K_71296; ({ const Value t164723[] = {({ const Value t164724 = L2_71301; ({ const Value t164725[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t164724, NM(229), SITE(107886), t164725, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t164726[] = {K_71296}; call(G.eve3_2639, undefined, t164726, uint32_t(1)); })))))}; invoke(t164722, NM(189), SITE(107887), t164723, uint32_t(3)); }); })}; invoke(t164720, NM(188), SITE(107888), t164721, uint32_t(1)); }); })}; invoke(t164718, NM(204), SITE(107889), t164719, uint32_t(5)); }); });
(void)({ const Value t164727 = P14_71299; ({ const Value t164728[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t164729[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_71300, undefined, t164729, uint32_t(1)); })}; invoke(t164727, NM(204), SITE(107890), t164728, uint32_t(5)); }); });
(void)({ const Value t164730 = P14_71299; ({ const Value t164731[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t164732[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_71300, undefined, t164732, uint32_t(1)); })}; invoke(t164730, NM(204), SITE(107891), t164731, uint32_t(5)); }); });
(void)({ const Value t164733 = P14_71299; ({ const Value t164734[] = {TX(7888), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t164735[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_71300, undefined, t164735, uint32_t(1)); })}; invoke(t164733, NM(60), SITE(107892), t164734, uint32_t(5)); }); });
(void)({ const Value t164736 = P14_71299; ({ const Value t164737[] = {TX(7889), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t164738[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_71300, undefined, t164738, uint32_t(1)); })}; invoke(t164736, NM(60), SITE(107893), t164737, uint32_t(5)); }); });
(void)({ const Value t164739 = P14_71299; ({ const Value t164740[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t164741 = K_71296; ({ const Value t164742[] = {({ const Value t164743 = K_71296; ({ const Value t164744[] = {({ const Value t164745 = L2_71301; ({ const Value t164746[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t164745, NM(229), SITE(107894), t164746, uint32_t(1)); }); }), G.RED12_2623, Value((0.4 + (0.6 * num(({ const Value t164747[] = {K_71296}; call(G.eve3_2639, undefined, t164747, uint32_t(1)); })))))}; invoke(t164743, NM(189), SITE(107895), t164744, uint32_t(3)); }); })}; invoke(t164741, NM(188), SITE(107896), t164742, uint32_t(1)); }); })}; invoke(t164739, NM(207), SITE(107897), t164740, uint32_t(4)); }); });
(void)({ const Value t164748[] = {K_71296, ({ const Value t164749 = P14_71299; ({ const Value t164750[] = {Value(0.2)}; invoke(t164749, NM(76), SITE(107898), t164750, uint32_t(1)); }); }), ({ const Value t164751 = P14_71299; ({ const Value t164752[] = {Value(2.66)}; invoke(t164751, NM(198), SITE(107899), t164752, uint32_t(1)); }); }), Value((1.6 * num(get(P14_71299, NM(191), SITE(107900))))), G.RED12_2623, Value((0.15 + (0.5 * num(({ const Value t164753[] = {K_71296}; call(G.eve3_2639, undefined, t164753, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t164748, uint32_t(6)); });
if (less(({ const Value t164754[] = {K_71296}; call(G.hourOf_2628, undefined, t164754, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t164755 = K_71296; ({ const Value t164756[] = {Value((num(get(q2_71297, NM(81), SITE(107901))) - 1.1)), Value((num(get(q2_71297, NM(74), SITE(107902))) - 0.3)), ({ Obj* t164757 = object(5); copyInto(t164757, ({ const Value t164758 = K_71296; ({ const Value t164759[] = {get(q2_71297, NM(78), SITE(107903))}; invoke(t164758, NM(323), SITE(107904), t164759, uint32_t(1)); }); })); t164757->put(NM(102), TX(7890)); t164757->put(NM(103), TX(7891)); t164757->put(NM(115), Value(1.0)); t164757->put(NM(116), TX(7891)); Value{t164757}; })}; invoke(t164755, NM(96), SITE(107905), t164756, uint32_t(3)); }); });
}
(void)({ const Value t164760 = P14_71299; ({ const Value t164761[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t164762[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71300, undefined, t164762, uint32_t(1)); })}; invoke(t164760, NM(204), SITE(107906), t164761, uint32_t(5)); }); });
return undefined;
}
// lanternrow 93471
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K_71614 = c[0]; Value q2_71615 = c[1]; Value T4_71616 = c[2]; 
Value P14_71617 = ({ const Value t165659[] = {K_71614, T4_71616}; call(G.at7_2782, undefined, t165659, uint32_t(2)); }); double n3_71618 = 7.0; Value w_71619 = ({ const Value t165660[] = {listed({TX(2141), TX(2105), TX(2133), TX(26)}), ({ const Value t165661 = T4_71616; ({ const Value t165662[] = {Value(1.0)}; invoke(t165661, NM(97), SITE(108411), t165662, uint32_t(1)); }); })}; call(G.pickOf2_2694, undefined, t165660, uint32_t(2)); });
(void)({ const Value t165663 = P14_71617; ({ const Value t165664[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t165665 = global(NM(126), SITE(108412)); ({ const Value t165666[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11752, "", 2, {}, 2))}; invoke(t165665, NM(127), SITE(108413), t165666, uint32_t(2)); }); })}), ({ const Value t165668 = ({ const Value t165667[] = {K_71614}; call(G.near6_1913, undefined, t165667, uint32_t(1)); }); ({ const Value t165669[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t165668, undefined, t165669, uint32_t(1)); }); }), Value(1.1)}; invoke(t165663, NM(205), SITE(108414), t165664, uint32_t(3)); }); });
{ double e_71622 = 0.0;
for (; (e_71622 < n3_71618); (e_71622 = (e_71622 + 1.0))) {
{
double a2_71623 = ((-5.2) + ((e_71622 * 10.4) / (n3_71618 - 1.0))); double y_71624 = (3.3 - (0.5 * std::sin((((a2_71623 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t165671[] = {K_71614, P14_71617, Value(a2_71623), Value((y_71624 - 0.5)), Value(0.55), Value(0.8), w_71619, (less(({ const Value t165672 = T4_71616; ({ const Value t165673[] = {Value(2.0)}; invoke(t165672, NM(97), SITE(108415), t165673, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t165674 = T4_71616; ({ const Value t165675[] = {Value(2.0)}; invoke(t165674, NM(97), SITE(108416), t165675, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2652, undefined, t165671, uint32_t(9)); });
}
} }
return undefined;
}
// tools 96050
Value w11950(const Call& c) { (void)c;     Value sc_72531 = c[0]; Value L2_72532 = c[1]; Value at11_72533 = c[2]; Value out7_72534 = c[3]; 
Value a2_72535 = Value(function(w11951, "a2", 3, {sc_72531, out7_72534, at11_72533}, 2));
return made(SHAPE(1794), {a2_72535, Value(function(w11953, "flat", 5, {L2_72532, a2_72535, sc_72531, out7_72534, at11_72533}, 2)), Value(function(w11954, "box", 7, {L2_72532, a2_72535, sc_72531, out7_72534, at11_72533}, 2))});
}
// function 96386
Value w11979(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value G14_72624 = c.fn->held_()[0]; const Value pick7_72623 = c.fn->held_()[1]; const Value K_72621 = c.fn->held_()[2];  Value c2_72625 = c[0]; 
Box* see3_72629 = box();
Value l_72626 = element(G14_72624, Jmod(num(pick7_72623), num(lengthOf(G14_72624, SITE(109578))))); Value sh2_72627 = ({ const Value t167399 = get(l_72626, NM(523), SITE(109579)); truthy(t167399) ? t167399 : l_72626; });
Box* W6_72628 = box(Value(1.0));
see3_72629->v = Value(function(w11980, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_72629), 0), Value(reinterpret_cast<uint64_t>(W6_72628), 0)}, 2));
(void)f11980(sh2_72627, see3_72629, W6_72628);
(void)({ const Value t167400 = W6_72628->v; set(self, NM(263), t167400, SITE(109580)); t167400; });
double k_72630 = (({ double t167401 = G.CELL9_2948; (t167401 / num(W6_72628->v)); }) * 0.97);
(void)({ const Value t167402 = c2_72625; ({ const Value t167403[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t167402, NM(1008), SITE(109581), t167403, uint32_t(6)); }); });
(void)({ const Value t167404 = c2_72625; invoke(t167404, NM(132), SITE(109582), nullptr, uint32_t(0)); });
(void)({ const Value t167405 = K_72621; ({ const Value t167406[] = {c2_72625, l_72626, Value((G.CELL9_2948 / 2.0)), Value((G.CELL9_2948 - 1.0)), Value(k_72630)}; invoke(t167405, NM(242), SITE(109583), t167406, uint32_t(5)); }); });
Value g_72631 = ({ const Value t167407 = c2_72625; ({ const Value t167408[] = {Value(0.0), Value(G.CELL9_2948), Value(0.0), Value((G.CELL9_2948 - k_72630))}; invoke(t167407, NM(225), SITE(109584), t167408, uint32_t(4)); }); });
(void)({ const Value t167409 = g_72631; ({ const Value t167410[] = {Value(0.0), TX(7957)}; invoke(t167409, NM(226), SITE(109585), t167410, uint32_t(2)); }); });
(void)({ const Value t167411 = g_72631; ({ const Value t167412[] = {Value(0.5), TX(7958)}; invoke(t167411, NM(226), SITE(109586), t167412, uint32_t(2)); }); });
(void)({ const Value t167413 = g_72631; ({ const Value t167414[] = {Value(1.0), TX(1341)}; invoke(t167413, NM(226), SITE(109587), t167414, uint32_t(2)); }); });
(void)({ const Value t167415 = g_72631; set(c2_72625, NM(49), t167415, SITE(109588)); t167415; });
(void)({ const Value t167416 = c2_72625; invoke(t167416, NM(134), SITE(109589), nullptr, uint32_t(0)); });
if (!truthy(get(G14_72624, NM(240), SITE(109590)))) {
{
(void)({ const Value t167417 = TX(7959); set(c2_72625, NM(131), t167417, SITE(109591)); t167417; });
(void)({ const double t167418 = 1.0; set(c2_72625, NM(135), Value(t167418), SITE(109592)); t167418; });
(void)({ const Value t167419 = c2_72625; invoke(t167419, NM(136), SITE(109593), nullptr, uint32_t(0)); });
}
}
return undefined;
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
// add9 96462
Value f11992(Value d_72713, double i_72714, Value q2_72715, Value h4_72716, Value col_72717, double sway_72718, Value w_72666, Value s2_72692, Value side7_72690, Value all6_72676, Value sc_72660, Value out7_72661, Box* p_72704, Value D9_72662) { Globals& G = *now_; if (missing(sway_72718)) sway_72718 = 1.0; 
if (!truthy(q2_72715)) {
return undefined;
}
Value e_72719 = f11991(d_72713, (num(({ const Value t167606[] = {get(w_72666, NM(72), SITE(109734)), Value((6100.0 + i_72714)), s2_72692, side7_72690}; call(G.hash_29, undefined, t167606, uint32_t(4)); })) - 0.5), sc_72660, s2_72692, out7_72661, p_72704, side7_72690, D9_72662);
if (truthy(e_72719)) {
(void)({ const Value t167607 = all6_72676; ({ const Value t167608[] = {listed({s2_72692, d_72713, e_72719, q2_72715, h4_72716, col_72717, Value(sway_72718), Value(less(({ const Value t167609[] = {get(w_72666, NM(72), SITE(109735)), Value((6120.0 + i_72714)), s2_72692}; call(G.hash_29, undefined, t167609, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t167607, NM(5), SITE(109736), t167608, uint32_t(1)); }); });
}
return undefined;
}
// function 96747
Value w12058(const Call& c) { (void)c;     Value f3_72990 = c[0]; 
return add(get(f3_72990, NM(1630), SITE(110046)), Value(0.8));
}
// Y 97480
Value f12238(double y_73906, double h4_73886, double q2_73883, Value d_73880) { 
return add(Value(((h4_73886 - y_73906) / q2_73883)), get(d_73880, NM(1023), SITE(110902)));
}
// rightAt 100129
Value w12386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74487 = c[0]; Value z_74488 = c[1]; 
return ({ Value t170441 = get(self, NM(32), SITE(111741)); Value t170442 = get(self, NM(62), SITE(111742)); f679(t170441, t170442, X_74487, z_74488, get(self, NM(291), SITE(111743))); });
}
// function 100336
Value w12427(const Call& c) { (void)c;   const double k2_74721 = num(c.fn->held_()[0]);  Value v_74722 = c[0]; 
return Value((num(v_74722) * k2_74721));
}
// _ 101632
Value w12616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_75803 = c[0]; Value col_75804 = c[1]; Value a2_75805 = c[2]; 
(void)({ Value t173219 = get(self, NM(99), SITE(114554)); ({ const Value t173218 = ({ const Value t173216 = self; ({ const Value t173217[] = {col_75804, a2_75805}; invoke(t173216, NM(188), SITE(114553), t173217, uint32_t(2)); }); }); set(t173219, NM(49), t173218, SITE(114555)); t173218; }); });
(void)({ const Value t173220 = get(self, NM(99), SITE(114556)); ({ const Value t173221[] = {p_75803}; invoke(t173220, NM(134), SITE(114557), t173221, uint32_t(1)); }); });
return undefined;
}
// function 102682
Value w12646(const Call& c) { (void)c;   const double g_75914 = num(c.fn->held_()[0]);  Value t_75915 = c[0]; 
return Value((num(t_75915) / g_75914));
}
// e 102728
Value f12663(Value s2_75996, Value q2_75991) { 
double l_75997 = ({ const double t173529 = ({ double t173528 = ({ Value t173526 = element(s2_75996, 0.0); (num(t173526) - num(element(q2_75991, 0.0))); }); Jhypot(t173528, ({ Value t173527 = element(s2_75996, 1.0); (num(t173527) - num(element(q2_75991, 1.0))); })); }); truthy(t173529) ? t173529 : 1.0; }); double k_75998 = (Jmin(num(element(q2_75991, 2.0)), (l_75997 / 2.0)) / l_75997);
return listed({({ Value t173531 = element(q2_75991, 0.0); add(t173531, Value((({ Value t173530 = element(s2_75996, 0.0); (num(t173530) - num(element(q2_75991, 0.0))); }) * k_75998))); }), ({ Value t173533 = element(q2_75991, 1.0); add(t173533, Value((({ Value t173532 = element(s2_75996, 1.0); (num(t173532) - num(element(q2_75991, 1.0))); }) * k_75998))); })});
}
// pipe2 102823
Value w12672(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76026 = c[0]; Value x_76027 = c[1]; Value y_76028 = c[2]; Value t173571 = c[3]; if (t173571.undef()) t173571 = Value(2.6); Value r_76029 = t173571; 
(void)({ const Value t173572 = P14_76026; ({ const Value t173573[] = {({ const Value t173574[] = {x_76027, y_76028, r_76029}; call(G.ov_3163, undefined, t173574, uint32_t(3)); }), TX(2336)}; invoke(t173572, NM(154), SITE(114702), t173573, uint32_t(2)); }); });
(void)({ const Value t173575 = P14_76026; ({ const Value t173576[] = {({ const Value t173577[] = {x_76027, y_76028, Value((num(r_76029) * 0.74))}; call(G.ov_3163, undefined, t173577, uint32_t(3)); }), TX(1408)}; invoke(t173575, NM(154), SITE(114703), t173576, uint32_t(2)); }); });
(void)({ const Value t173578 = P14_76026; ({ const Value t173579[] = {({ const Value t173580[] = {x_76027, y_76028, r_76029}; call(G.ov_3163, undefined, t173580, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t173578, NM(156), SITE(114704), t173579, uint32_t(4)); }); });
return undefined;
}
// back 103660
Value w12731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76183 = c[0]; 
(void)({ const Value t174248[] = {P14_76183, TX(8075)}; call(G.line5_3185, undefined, t174248, uint32_t(2)); });
(void)({ const Value t174249 = P14_76183; ({ const Value t174250[] = {({ const Value t174251[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t174251, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t174249, NM(154), SITE(114900), t174250, uint32_t(3)); }); });
(void)({ const Value t174252[] = {P14_76183, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(8076), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t174252, uint32_t(5)); });
(void)({ const Value t174253 = P14_76183; ({ const Value t174254[] = {({ const Value t174255[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3162, undefined, t174255, uint32_t(5)); }), TX(2304)}; invoke(t174253, NM(154), SITE(114901), t174254, uint32_t(2)); }); });
(void)({ const Value t174256 = P14_76183; ({ const Value t174257[] = {TX(1405), ({ const Value t174258[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3162, undefined, t174258, uint32_t(5)); })}; invoke(t174256, NM(217), SITE(114902), t174257, uint32_t(2)); }); });
(void)({ const Value t174259 = P14_76183; ({ const Value t174260[] = {TX(8077), Value(0.8), TX(2299), Value(0.5)}; invoke(t174259, NM(1709), SITE(114903), t174260, uint32_t(4)); }); });
return undefined;
}
// nose 104943
Value w12830(const Call& c) { (void)c;   const Value q2_76393 = c.fn->held_()[0];  Value P14_76394 = c[0]; 
(void)({ Value t175751 = get(q2_76393, NM(81), SITE(115304)); f4061(P14_76394, t175751, get(q2_76393, NM(2439), SITE(115305))); });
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
// back 105852
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76562 = c[0]; 
Value e_76563 = ({ const Value t176557[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3163, undefined, t176557, uint32_t(4)); });
(void)({ const Value t176558 = P14_76562; ({ const Value t176559[] = {e_76563, Value(0.9), TX(2299), Value(0.6)}; invoke(t176558, NM(156), SITE(115560), t176559, uint32_t(4)); }); });
(void)({ const Value t176560 = P14_76562; ({ const Value t176561[] = {e_76563, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.7), TX(1551), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t176560, NM(192), SITE(115561), t176561, uint32_t(4)); }); });
(void)({ const Value t176562 = P14_76562; ({ const Value t176563[] = {({ const Value t176564[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3162, undefined, t176564, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.4), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t176562, NM(1708), SITE(115562), t176563, uint32_t(4)); }); });
(void)({ const Value t176565[] = {P14_76562, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3206, undefined, t176565, uint32_t(6)); });
(void)({ const Value t176566 = P14_76562; ({ const Value t176567[] = {({ const Value t176568[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176568, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t176566, NM(154), SITE(115563), t176567, uint32_t(2)); }); });
(void)({ const Value t176569 = P14_76562; ({ const Value t176570[] = {({ const Value t176571[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3161, undefined, t176571, uint32_t(4)); }), Value(1.0), TX(1551), Value(0.7)}; invoke(t176569, NM(156), SITE(115564), t176570, uint32_t(4)); }); });
(void)({ const Value t176572 = P14_76562; ({ const Value t176573[] = {({ const Value t176574[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176574, uint32_t(5)); }), TX(2317)}; invoke(t176572, NM(154), SITE(115565), t176573, uint32_t(2)); }); });
(void)({ const Value t176575 = P14_76562; ({ const Value t176576[] = {({ const Value t176577[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3162, undefined, t176577, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t176575, NM(192), SITE(115566), t176576, uint32_t(4)); }); });
(void)({ const Value t176578 = P14_76562; ({ const Value t176579[] = {({ const Value t176580[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176580, uint32_t(3)); }), TX(2318)}; invoke(t176578, NM(154), SITE(115567), t176579, uint32_t(2)); }); });
(void)({ const Value t176581 = P14_76562; ({ const Value t176582[] = {({ const Value t176583[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3163, undefined, t176583, uint32_t(3)); }), Value(1.2), TX(1408), Value(0.6)}; invoke(t176581, NM(156), SITE(115568), t176582, uint32_t(4)); }); });
(void)f4076(P14_76562, Value(112.0), MISSING);
return undefined;
}
// nose 106077
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76615 = c[0]; 
(void)({ const Value t176840 = P14_76615; ({ const Value t176841[] = {({ const Value t176842[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3162, undefined, t176842, uint32_t(5)); }), TX(1591)}; invoke(t176840, NM(169), SITE(115643), t176841, uint32_t(2)); }); });
(void)({ const Value t176843[] = {P14_76615, Value(60.0), Value(60.0)}; call(G.drawbar_3258, undefined, t176843, uint32_t(3)); });
return undefined;
}
// first 106704
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76738 = c[0]; Value back4_76739 = c[1]; 
Value r_76740 = ({ const Value t177704[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_3161, undefined, t177704, uint32_t(6)); });
(void)({ const Value t177705 = P14_76738; ({ const Value t177706[] = {({ const Value t177707[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_3161, undefined, t177707, uint32_t(4)); }), (truthy(back4_76739) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t177705, NM(154), SITE(115942), t177706, uint32_t(3)); }); });
if (truthy(back4_76739)) {
{
(void)({ const Value t177708 = P14_76738; ({ const Value t177709[] = {({ const Value t177710[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3162, undefined, t177710, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t177708, NM(154), SITE(115943), t177709, uint32_t(2)); }); });
(void)({ const Value t177711 = P14_76738; ({ const Value t177712[] = {({ const Value t177713[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx_3162, undefined, t177713, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t177711, NM(192), SITE(115944), t177712, uint32_t(4)); }); });
(void)({ const Value t177714[] = {P14_76738, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_3275, undefined, t177714, uint32_t(2)); });
(void)({ const Value t177715 = P14_76738; ({ const Value t177716[] = {({ const Value t177717[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3161, undefined, t177717, uint32_t(4)); }), TX(2349)}; invoke(t177715, NM(154), SITE(115945), t177716, uint32_t(2)); }); });
(void)({ const Value t177718 = P14_76738; ({ const Value t177719[] = {({ const Value t177720[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_3161, undefined, t177720, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t177718, NM(192), SITE(115946), t177719, uint32_t(4)); }); });
{ double x_76741 = 0.0;
for (; (x_76741 < 60.0); (void)(x_76741 = (x_76741 + 12.0))) {
(void)({ const Value t177722 = P14_76738; ({ const Value t177723[] = {glue({TX(2295), Value(x_76741), TX(8280), Value(x_76741), TX(8281)}), Value(0.6), TX(1408), Value(0.4)}; invoke(t177722, NM(1709), SITE(115947), t177723, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t177724 = P14_76738; ({ const Value t177725[] = {({ const Value t177726[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx_3162, undefined, t177726, uint32_t(5)); }), TX(1407)}; invoke(t177724, NM(169), SITE(115948), t177725, uint32_t(2)); }); });
(void)({ const Value t177727 = P14_76738; ({ const Value t177728[] = {TX(8282), Value(0.9), TX(1408), Value(0.45)}; invoke(t177727, NM(1709), SITE(115949), t177728, uint32_t(4)); }); });
(void)({ const Value t177729 = P14_76738; ({ const Value t177730[] = {r_76740, TX(1430)}; invoke(t177729, NM(154), SITE(115950), t177730, uint32_t(2)); }); });
(void)({ const Value t177731 = P14_76738; ({ const Value t177732[] = {r_76740, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177731, NM(192), SITE(115951), t177732, uint32_t(4)); }); });
(void)({ const Value t177733 = P14_76738; ({ const Value t177734[] = {r_76740, Value(0.6), TX(2299), Value(0.7)}; invoke(t177733, NM(156), SITE(115952), t177734, uint32_t(4)); }); });
{ double x_76742 = 0.0;
for (; (x_76742 < 62.0); (void)(x_76742 = (x_76742 + 9.0))) {
(void)({ const Value t177736 = P14_76738; ({ const Value t177737[] = {glue({TX(2295), Value(x_76742), TX(8283), Value((x_76742 + 4.5)), TX(8284), Value((((x_76742 + 9.0) > 63.0) ? 63.0 : (x_76742 + 9.0))), TX(8285)}), Value(1.2), TX(2349), Value(1.0)}; invoke(t177736, NM(1709), SITE(115953), t177737, uint32_t(4)); }); });
} }
(void)({ const Value t177738 = P14_76738; ({ const Value t177739[] = {({ const Value t177740[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx_3162, undefined, t177740, uint32_t(5)); }), TX(2349)}; invoke(t177738, NM(154), SITE(115954), t177739, uint32_t(2)); }); });
(void)({ const Value t177741 = P14_76738; ({ const Value t177742[] = {({ const Value t177743[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx_3162, undefined, t177743, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t177741, NM(154), SITE(115955), t177742, uint32_t(2)); }); });
(void)({ const Value t177744 = P14_76738; ({ const Value t177745[] = {({ const Value t177746[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx_3162, undefined, t177746, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t177744, NM(154), SITE(115956), t177745, uint32_t(3)); }); });
if (!truthy(back4_76739)) {
(void)({ const Value t177747[] = {P14_76738, Value(24.0), Value(12.0)}; call(G.tyre_3263, undefined, t177747, uint32_t(3)); });
}
return undefined;
}
// nose 106819
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76758 = c[0]; 
Value c2_76759 = ({ const Value t177895[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3161, undefined, t177895, uint32_t(6)); });
(void)({ const Value t177896 = P14_76758; ({ const Value t177897[] = {({ const Value t177898[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3161, undefined, t177898, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t177896, NM(154), SITE(116011), t177897, uint32_t(2)); }); });
(void)({ const Value t177899 = P14_76758; ({ const Value t177900[] = {c2_76759, TX(1430)}; invoke(t177899, NM(154), SITE(116012), t177900, uint32_t(2)); }); });
(void)({ const Value t177901 = P14_76758; ({ const Value t177902[] = {c2_76759, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3170, Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t177901, NM(192), SITE(116013), t177902, uint32_t(4)); }); });
(void)({ const Value t177903 = P14_76758; ({ const Value t177904[] = {c2_76759, Value(0.6), TX(2299), Value(0.7)}; invoke(t177903, NM(156), SITE(116014), t177904, uint32_t(4)); }); });
(void)({ Value t177905 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4056(P14_76758, t177905, TX(32), made(SHAPE(1863), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_76760 = ({ const Value t177906[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t177906, uint32_t(7)); });
(void)({ const Value t177907 = P14_76758; ({ const Value t177908[] = {h4_76760, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.3), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.2)})})}; invoke(t177907, NM(192), SITE(116015), t177908, uint32_t(4)); }); });
(void)({ const Value t177909 = P14_76758; ({ const Value t177910[] = {h4_76760, Value(0.5), TX(2299), Value(0.6)}; invoke(t177909, NM(156), SITE(116016), t177910, uint32_t(4)); }); });
(void)({ Value t177912 = ({ const Value t177911[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3161, undefined, t177911, uint32_t(4)); }); f4036(P14_76758, t177912, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t177913 = P14_76758; ({ const Value t177914[] = {TX(1711), ({ const Value t177915[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3161, undefined, t177915, uint32_t(4)); })}; invoke(t177913, NM(217), SITE(116017), t177914, uint32_t(2)); }); });
Value g_76761 = ({ const Value t177916[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_3164, undefined, t177916, uint32_t(5)); });
(void)({ const Value t177917[] = {P14_76758, g_76761, Value(63.0), Value(78.0)}; call(G.hole2_3187, undefined, t177917, uint32_t(4)); });
(void)({ const Value t177918[] = {P14_76758, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1407), Value(0.9), Value(1.8)}; call(G.slats_3186, undefined, t177918, uint32_t(9)); });
(void)({ const Value t177919 = P14_76758; ({ const Value t177920[] = {g_76761, Value(1.0), TX(1407), Value(0.9)}; invoke(t177919, NM(156), SITE(116018), t177920, uint32_t(4)); }); });
(void)({ const Value t177921[] = {P14_76758, Value(40.0), Value(56.0), TX(1407), Value(87.0), Value(82.0)}; call(G.bump2_5881, undefined, t177921, uint32_t(6)); });
(void)({ const Value t177922[] = {P14_76758, Value(48.0), TX(16)}; call(G.plate3_5882, undefined, t177922, uint32_t(3)); });
(void)({ const Value t177923 = P14_76758; ({ const Value t177924[] = {({ const Value t177925[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3162, undefined, t177925, uint32_t(5)); }), TX(2349)}; invoke(t177923, NM(154), SITE(116019), t177924, uint32_t(2)); }); });
(void)({ const Value t177926 = P14_76758; ({ const Value t177927[] = {({ const Value t177928[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3162, undefined, t177928, uint32_t(5)); }), TX(1430)}; invoke(t177926, NM(154), SITE(116020), t177927, uint32_t(2)); }); });
return undefined;
}
// curve2 109931
Value w13122(const Call& c) { Globals& G = *now_; (void)c;     Value a2_77491 = c[0]; Value shut3_77492 = c[1]; 
Value n3_77493 = lengthOf(a2_77491, SITE(117855));

Value d_77497 = glue({TX(2295), ({ const Value t183333[] = {element(element(a2_77491, 0.0), 0.0)}; call(G.R_3312, undefined, t183333, uint32_t(1)); }), TX(25), ({ const Value t183334[] = {element(element(a2_77491, 0.0), 1.0)}; call(G.R_3312, undefined, t183334, uint32_t(1)); })});
{ double i_77506 = 0.0;
for (; ({ double t183336 = i_77506; less(Value(t183336), (truthy(shut3_77492) ? n3_77493 : Value((num(n3_77493) - 1.0))), 0); }); (i_77506 = (i_77506 + 1.0))) {
{
Value p_77507 = f13123(Value(i_77506), shut3_77492, a2_77491, n3_77493); Value q2_77508 = f13123(Value((i_77506 + 1.0)), shut3_77492, a2_77491, n3_77493); double l_77509 = (f13124(p_77507, q2_77508) / 3.0); Value s2_77510 = f13125(Value(i_77506), shut3_77492, n3_77493, a2_77491); Value t_77511 = f13125(({ const double t183337 = Jmod((i_77506 + 1.0), num(n3_77493)); truthy(t183337) ? Value(t183337) : (truthy(shut3_77492) ? Value(0.0) : n3_77493); }), shut3_77492, n3_77493, a2_77491);
Value c2_77512 = (truthy(s2_77510) ? listed({({ Value t183338 = element(p_77507, 0.0); add(t183338, Value((num(element(s2_77510, 0.0)) * l_77509))); }), ({ Value t183339 = element(p_77507, 1.0); add(t183339, Value((num(element(s2_77510, 1.0)) * l_77509))); })}) : listed({({ Value t183341 = element(p_77507, 0.0); add(t183341, Value((({ Value t183340 = element(q2_77508, 0.0); (num(t183340) - num(element(p_77507, 0.0))); }) / 3.0))); }), ({ Value t183343 = element(p_77507, 1.0); add(t183343, Value((({ Value t183342 = element(q2_77508, 1.0); (num(t183342) - num(element(p_77507, 1.0))); }) / 3.0))); })})); Value e_77513 = (truthy(t_77511) ? listed({Value(({ Value t183344 = element(q2_77508, 0.0); (num(t183344) - (num(element(t_77511, 0.0)) * l_77509)); })), Value(({ Value t183345 = element(q2_77508, 1.0); (num(t183345) - (num(element(t_77511, 1.0)) * l_77509)); }))}) : listed({Value(({ Value t183347 = element(q2_77508, 0.0); (num(t183347) - (({ Value t183346 = element(q2_77508, 0.0); (num(t183346) - num(element(p_77507, 0.0))); }) / 3.0)); })), Value(({ Value t183349 = element(q2_77508, 1.0); (num(t183349) - (({ Value t183348 = element(q2_77508, 1.0); (num(t183348) - num(element(p_77507, 1.0))); }) / 3.0)); }))}));
(void)(d_77497 = ({ Value t183359 = d_77497; add(t183359, (truthy(({ const Value t183358 = element(p_77507, 2.0); !truthy(t183358) ? t183358 : element(q2_77508, 2.0); })) ? glue({TX(2296), ({ const Value t183350[] = {element(q2_77508, 0.0)}; call(G.R_3312, undefined, t183350, uint32_t(1)); }), TX(25), ({ const Value t183351[] = {element(q2_77508, 1.0)}; call(G.R_3312, undefined, t183351, uint32_t(1)); })}) : glue({TX(2312), ({ const Value t183352[] = {element(c2_77512, 0.0)}; call(G.R_3312, undefined, t183352, uint32_t(1)); }), TX(25), ({ const Value t183353[] = {element(c2_77512, 1.0)}; call(G.R_3312, undefined, t183353, uint32_t(1)); }), TX(183), ({ const Value t183354[] = {element(e_77513, 0.0)}; call(G.R_3312, undefined, t183354, uint32_t(1)); }), TX(25), ({ const Value t183355[] = {element(e_77513, 1.0)}; call(G.R_3312, undefined, t183355, uint32_t(1)); }), TX(183), ({ const Value t183356[] = {element(q2_77508, 0.0)}; call(G.R_3312, undefined, t183356, uint32_t(1)); }), TX(25), ({ const Value t183357[] = {element(q2_77508, 1.0)}; call(G.R_3312, undefined, t183357, uint32_t(1)); })}))); }));
}
} }
return ({ Value t183360 = d_77497; add(t183360, (truthy(shut3_77492) ? TX(2297) : TX(26))); });
}
// box5 109960
Value w13133(const Call& c) { (void)c;     Value x_77530 = c[0]; Value y_77531 = c[1]; Value w_77532 = c[2]; Value h4_77533 = c[3]; Value t183389 = c[4]; if (t183389.undef()) t183389 = Value(0.0); Value q2_77534 = t183389; 
return (truthy(q2_77534) ? glue({TX(2295), add(x_77530, q2_77534), TX(25), y_77531, TX(2300), Value((num(w_77532) - (2.0 * num(q2_77534)))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), q2_77534, TX(25), q2_77534, TX(2301), Value((num(h4_77533) - (2.0 * num(q2_77534)))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), Value((-num(q2_77534))), TX(25), q2_77534, TX(2300), Value(((2.0 * num(q2_77534)) - num(w_77532))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), Value((-num(q2_77534))), TX(25), Value((-num(q2_77534))), TX(2301), Value(((2.0 * num(q2_77534)) - num(h4_77533))), TX(8007), q2_77534, TX(25), q2_77534, TX(9254), q2_77534, TX(25), Value((-num(q2_77534))), TX(2297)}) : glue({TX(2295), x_77530, TX(25), y_77531, TX(2300), w_77532, TX(2301), h4_77533, TX(2300), Value((-num(w_77532))), TX(2297)}));
}
// function 109987
Value w13142(const Call& c) { (void)c;   const Value b_77576 = c.fn->held_()[0]; const double t_77577 = num(c.fn->held_()[1]);  Value q2_77578 = c[0]; Value i_77579 = c[1]; 
return add(q2_77578, Value(((num(element(b_77576, i_77579)) - num(q2_77578)) * t_77577)));
}
// front 111380
Value w13202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77882 = c[0]; 
(void)({ const Value t186381 = P14_77882; ({ const Value t186382[] = {({ const Value t186383[] = {Value((-54.0)), Value(20.0), Value(108.0), Value(14.0)}; call(G.box5_3321, undefined, t186383, uint32_t(4)); }), TX(1408)}; invoke(t186381, NM(154), SITE(118855), t186382, uint32_t(2)); }); });
(void)({ const Value t186384 = P14_77882; ({ const Value t186385[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t186384, NM(513), SITE(118856), t186385, uint32_t(3)); }); });
Value b_77883 = ({ const Value t186386[] = {TX(9837)}; call(G.half2_3316, undefined, t186386, uint32_t(1)); });
(void)({ const Value t186387[] = {P14_77882, b_77883, Value(146.0), Value(20.0), Value(143.0), Value(91.0)}; call(G.paint2_3323, undefined, t186387, uint32_t(6)); });
(void)({ const Value t186388 = P14_77882; ({ const Value t186389[] = {({ const Value t186390[] = {TX(9838)}; call(G.half2_3316, undefined, t186390, uint32_t(1)); }), Value(128.0), Value(143.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.25), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t186388, NM(192), SITE(118857), t186389, uint32_t(4)); }); });
(void)({ const Value t186391 = P14_77882; ({ const Value t186392[] = {({ const Value t186393[] = {TX(9839)}; call(G.arch_3317, undefined, t186393, uint32_t(1)); }), Value(0.7), TX(1407), Value(0.55)}; invoke(t186391, NM(156), SITE(118858), t186392, uint32_t(4)); }); });
(void)({ const Value t186394[] = {P14_77882, ({ const Value t186395[] = {TX(9840)}; call(G.half2_3316, undefined, t186395, uint32_t(1)); }), ({ const Value t186396[] = {TX(9841)}; call(G.half2_3316, undefined, t186396, uint32_t(1)); }), Value(99.0), Value(129.0)}; call(G.pane5_3325, undefined, t186394, uint32_t(5)); });
(void)({ const Value t186397 = P14_77882; ({ const Value t186398[] = {({ const Value t186399[] = {TX(9842)}; call(G.shut_3318, undefined, t186399, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t186397, NM(169), SITE(118859), t186398, uint32_t(3)); }); });
(void)({ const Value t186400 = P14_77882; ({ const Value t186401[] = {({ const Value t186402[] = {Value((-7.4)), Value(119.6), Value(14.8), Value(6.0), Value(1.6)}; call(G.box5_3321, undefined, t186402, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t186400, NM(154), SITE(118860), t186401, uint32_t(3)); }); });
(void)({ const Value t186403 = P14_77882; ({ const Value t186404[] = {({ const Value t186405[] = {TX(9843)}; call(G.shut_3318, undefined, t186405, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.8)}; invoke(t186403, NM(156), SITE(118861), t186404, uint32_t(4)); }); });
(void)({ const Value t186406 = P14_77882; ({ const Value t186407[] = {({ const Value t186408[] = {TX(9844)}; call(G.run4_3319, undefined, t186408, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186406, NM(156), SITE(118862), t186407, uint32_t(4)); }); });
(void)({ const Value t186409 = P14_77882; ({ const Value t186410[] = {({ const Value t186411[] = {TX(9845)}; call(G.run4_3319, undefined, t186411, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t186409, NM(156), SITE(118863), t186410, uint32_t(4)); }); });
(void)({ const Value t186412 = P14_77882; ({ const Value t186413[] = {({ const Value t186414[] = {TX(9846)}; call(G.half2_3316, undefined, t186414, uint32_t(1)); }), Value(70.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.12)}), listed({Value(0.5), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t186412, NM(192), SITE(118864), t186413, uint32_t(4)); }); });
(void)({ const Value t186415 = P14_77882; ({ const Value t186416[] = {({ const Value t186417[] = {TX(9847)}; call(G.arch_3317, undefined, t186417, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186415, NM(156), SITE(118865), t186416, uint32_t(4)); }); });
(void)({ const Value t186418 = P14_77882; ({ const Value t186419[] = {({ const Value t186420[] = {TX(9848)}; call(G.run4_3319, undefined, t186420, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t186418, NM(1709), SITE(118866), t186419, uint32_t(4)); }); });
(void)({ const Value t186421 = P14_77882; ({ const Value t186422[] = {({ const Value t186423[] = {TX(9849)}; call(G.arch_3317, undefined, t186423, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t186421, NM(156), SITE(118867), t186422, uint32_t(4)); }); });
(void)({ const Value t186424 = P14_77882; ({ const Value t186425[] = {({ const Value t186426[] = {TX(9850)}; call(G.shut_3318, undefined, t186426, uint32_t(1)); }), Value(80.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t186424, NM(1710), SITE(118868), t186425, uint32_t(4)); }); });
(void)({ const Value t186427 = P14_77882; ({ const Value t186428[] = {({ const Value t186429[] = {TX(9851)}; call(G.half2_3316, undefined, t186429, uint32_t(1)); }), Value(44.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.06)})})}; invoke(t186427, NM(192), SITE(118869), t186428, uint32_t(4)); }); });
(void)({ const Value t186430 = P14_77882; ({ const Value t186431[] = {({ const Value t186432[] = {TX(9851)}; call(G.half2_3316, undefined, t186432, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t186430, NM(156), SITE(118870), t186431, uint32_t(4)); }); });
(void)({ const Value t186433 = P14_77882; ({ const Value t186434[] = {({ const Value t186435[] = {TX(9852)}; call(G.half2_3316, undefined, t186435, uint32_t(1)); }), Value(47.0), Value(66.0), listed({listed({Value(0.0), listed({Value(122.0), Value(128.0), Value(132.0)})}), listed({Value(1.0), listed({Value(190.0), Value(196.0), Value(200.0)})})})}; invoke(t186433, NM(192), SITE(118871), t186434, uint32_t(4)); }); });
(void)({ const Value t186436 = P14_77882; ({ const Value t186437[] = {({ const Value t186438[] = {TX(9853)}; call(G.half2_3316, undefined, t186438, uint32_t(1)); }), TX(1408)}; invoke(t186436, NM(154), SITE(118872), t186437, uint32_t(2)); }); });
{ double y_77885 = 50.6;
for (; (y_77885 < 64.0); (void)(y_77885 = (y_77885 + 2.3))) {
(void)({ const Value t186440 = P14_77882; ({ const Value t186441[] = {glue({TX(2295), ({ const Value t186442[] = {Value(((-45.6) + ((y_77885 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186442, uint32_t(1)); }), TX(25), ({ const Value t186443[] = {Value(y_77885)}; call(G.R_3312, undefined, t186443, uint32_t(1)); }), TX(8427), ({ const Value t186444[] = {Value((45.6 - ((y_77885 - 50.0) * 0.2)))}; call(G.R_3312, undefined, t186444, uint32_t(1)); })}), Value(0.8), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.8)}; invoke(t186440, NM(156), SITE(118873), t186441, uint32_t(4)); }); });
} }
{ double x_77886 = 5.6;
for (; (x_77886 < 44.0); (void)(x_77886 = (x_77886 + 5.6))) {
(void)({ const Value t186446 = P14_77882; ({ const Value t186447[] = {glue({TX(2295), ({ const Value t186448[] = {Value(x_77886)}; call(G.R_3312, undefined, t186448, uint32_t(1)); }), TX(9854), ({ const Value t186449[] = {Value((x_77886 * 0.97))}; call(G.R_3312, undefined, t186449, uint32_t(1)); }), TX(9855)}), Value(0.5), listed({Value(158.0), Value(164.0), Value(168.0)}), Value(0.7)}; invoke(t186446, NM(1709), SITE(118874), t186447, uint32_t(4)); }); });
} }
(void)({ const Value t186450 = P14_77882; ({ const Value t186451[] = {({ const Value t186452[] = {Value(60.0), Value(71.4), Value(11.6)}; call(G.ov2_3320, undefined, t186452, uint32_t(3)); }), TX(1339), Value(0.3)}; invoke(t186450, NM(169), SITE(118875), t186451, uint32_t(3)); }); });
(void)({ const Value t186453 = P14_77882; ({ const Value t186454[] = {({ const Value t186455[] = {Value(60.0), Value(71.4), Value(11.5)}; call(G.ov2_3320, undefined, t186455, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t186453, NM(1709), SITE(118876), t186454, uint32_t(4)); }); });
(void)({ const Value t186456 = P14_77882; ({ const Value t186457[] = {({ const Value t186458[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186458, uint32_t(3)); }), Value(61.0), Value(82.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t186456, NM(1710), SITE(118877), t186457, uint32_t(4)); }); });
(void)({ const Value t186459 = P14_77882; ({ const Value t186460[] = {({ const Value t186461[] = {Value(60.0), Value(71.4), Value(10.2)}; call(G.ov2_3320, undefined, t186461, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.5)}; invoke(t186459, NM(1709), SITE(118878), t186460, uint32_t(4)); }); });
(void)({ const Value t186462 = P14_77882; ({ const Value t186463[] = {TX(166), ({ const Value t186464[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186464, uint32_t(3)); }), listed({Value(142.0), Value(150.0), Value(154.0)})}; invoke(t186462, NM(217), SITE(118879), t186463, uint32_t(3)); }); });
(void)({ const Value t186465 = P14_77882; ({ const Value t186466[] = {({ const Value t186467[] = {Value(60.0), Value(71.4), Value(8.9)}; call(G.ov2_3320, undefined, t186467, uint32_t(3)); }), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t186465, NM(1710), SITE(118880), t186466, uint32_t(4)); }); });
for (Walk t186468(listed({Value(54.0), Value(57.0), Value(60.0), Value(63.0), Value(66.0)})); t186468.next();) { Value x_77887 = t186468.now();
(void)({ const Value t186469 = P14_77882; ({ const Value t186470[] = {glue({TX(2295), x_77887, TX(25), ({ const Value t186471[] = {Value((71.4 - std::sqrt((75.0 - Jpow((num(x_77887) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186471, uint32_t(1)); }), TX(8771), ({ const Value t186472[] = {Value((71.4 + std::sqrt((75.0 - Jpow((num(x_77887) - 60.0), 2.0)))))}; call(G.R_3312, undefined, t186472, uint32_t(1)); })}), Value(0.22), TX(2304), Value(0.4)}; invoke(t186469, NM(1709), SITE(118881), t186470, uint32_t(4)); }); });
}
(void)({ const Value t186473 = P14_77882; ({ const Value t186474[] = {({ const Value t186475[] = {Value(54.0), Value(48.0), Value(11.6), Value(7.2), Value(0.9)}; call(G.box5_3321, undefined, t186475, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t186473, NM(169), SITE(118882), t186474, uint32_t(3)); }); });
(void)({ const Value t186476 = P14_77882; ({ const Value t186477[] = {TX(1711), ({ const Value t186478[] = {Value(55.0), Value(49.0), Value(9.6), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t186478, uint32_t(5)); }), listed({Value(204.0), Value(116.0), Value(40.0)})}; invoke(t186476, NM(217), SITE(118883), t186477, uint32_t(3)); }); });
Value u_77884 = ({ const Value t186479[] = {TX(9834)}; call(G.half2_3316, undefined, t186479, uint32_t(1)); });
(void)({ const Value t186480 = P14_77882; ({ const Value t186481[] = {u_77884, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t186480, NM(192), SITE(118884), t186481, uint32_t(4)); }); });
(void)({ const Value t186482 = P14_77882; ({ const Value t186483[] = {u_77884, Value(0.4), TX(1408), Value(0.7)}; invoke(t186482, NM(156), SITE(118885), t186483, uint32_t(4)); }); });
(void)({ const Value t186484 = P14_77882; ({ const Value t186485[] = {({ const Value t186486[] = {TX(9835)}; call(G.arch_3317, undefined, t186486, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186484, NM(156), SITE(118886), t186485, uint32_t(4)); }); });
(void)({ const Value t186487 = P14_77882; ({ const Value t186488[] = {Value(0.0), Value(32.6), Value(52.0), Value(11.0)}; invoke(t186487, NM(542), SITE(118887), t186488, uint32_t(4)); }); });
(void)({ const Value t186489 = P14_77882; ({ const Value t186490[] = {({ const Value t186491[] = {TX(9856)}; call(G.run4_3319, undefined, t186491, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.65)}; invoke(t186489, NM(1709), SITE(118888), t186490, uint32_t(4)); }); });
return undefined;
}
// sec2 112352
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value d_78063 = c[0]; Value n3_78064 = c[1]; 
Value s2_78065 = ({ const Value t188224[] = {d_78063}; call(G.cut2_3367, undefined, t188224, uint32_t(1)); }); Value out7_78066 = Value(array());
{ Value i_78067 = n3_78064;
for (; ({ Value t188226 = i_78067; less(t188226, lengthOf(s2_78065, SITE(119469)), 0); }); (i_78067 = Value((num(i_78067) + 1.0)))) {
{
Value p_78068 = ({ Arr* t188227 = array(2); spread(t188227, ({ const Value t188228 = element(element(s2_78065, (num(i_78067) - 1.0)), 1.0); ({ const Value t188229[] = {Value((-2.0))}; invoke(t188228, NM(187), SITE(119470), t188229, uint32_t(1)); }); })); spread(t188227, element(element(s2_78065, i_78067), 1.0)); Value{t188227}; }); Value c2_78069 = element(element(s2_78065, i_78067), 0.0); double N8_78070 = (equal(c2_78069, TX(1751)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out7_78066, SITE(119471)))) {
(void)({ const Value t188230 = out7_78066; ({ const Value t188231[] = {listed({element(p_78068, 0.0), element(p_78068, 1.0)})}; invoke(t188230, NM(5), SITE(119472), t188231, uint32_t(1)); }); });
}
{ double k_78071 = 1.0;
for (; (k_78071 <= N8_78070); (k_78071 = (k_78071 + 1.0))) {
{
double t_78072 = (k_78071 / N8_78070); double u_78073 = (1.0 - t_78072); Value w_78074 = (equal(c2_78069, TX(1751)) ? listed({Value(u_78073), Value(t_78072)}) : (equal(c2_78069, TX(1501)) ? listed({Value((u_78073 * u_78073)), Value(((2.0 * u_78073) * t_78072)), Value((t_78072 * t_78072))}) : listed({Value(((u_78073 * u_78073) * u_78073)), Value((((3.0 * u_78073) * u_78073) * t_78072)), Value((((3.0 * u_78073) * t_78072) * t_78072)), Value(((t_78072 * t_78072) * t_78072))})));
(void)({ const Value t188233 = out7_78066; ({ const Value t188234[] = {({ const Value t188235 = listed({Value(0.0), Value(1.0)}); ({ const Value t188236[] = {Value(function(w13237, "", 1, {w_78074, p_78068}, 2))}; invoke(t188235, NM(41), SITE(119473), t188236, uint32_t(1)); }); })}; invoke(t188233, NM(5), SITE(119474), t188234, uint32_t(1)); }); });
}
} }
}
} }
return out7_78066;
}
// function 113239
Value w13278(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78284 = c.fn->held_()[0]; const double c2_78286 = num(c.fn->held_()[1]); const double s2_78287 = num(c.fn->held_()[2]);  const Value t189693 = listOf(c[0]); Value r_78292 = element(t189693, 0.0); Value q2_78293 = element(t189693, 1.0); 
return ({ const Value t189694 = P14_78284; ({ const Value t189695[] = {({ Arr* t189696 = array(2); spread(t189696, ({ const Value t189699 = ({ const Value t189697 = f13277(r_78292, 0.0, c2_78286, s2_78287); ({ const Value t189698[] = {TX(25)}; invoke(t189697, NM(45), SITE(120056), t189698, uint32_t(1)); }); }); ({ const Value t189700[] = {global(NM(1012), SITE(120057))}; invoke(t189699, NM(41), SITE(120058), t189700, uint32_t(1)); }); })); t189696->push(q2_78293); const Value t189696r = call(G.ell_3370, undefined, t189696->a, uint32_t(t189696->n)); keep(t189696); t189696r; }), TX(1408)}; invoke(t189694, NM(154), SITE(120059), t189695, uint32_t(2)); }); });
}
// seg 113903
Value w13303(const Call& c) { (void)c;     Value p_78452 = c[0]; 
Value s2_78453 = TX(26);
{ double i_78454 = 0.0;
for (; ({ double t190802 = (i_78454 + 1.0); less(Value(t190802), lengthOf(p_78452, SITE(120512)), 0); }); (i_78454 = (i_78454 + 1.0))) {
{
Value b_78455 = element(p_78452, i_78454); Value c2_78456 = element(p_78452, (i_78454 + 1.0)); Value a2_78457 = (truthy(element(b_78455, 2.0)) ? null : element(p_78452, (i_78454 - 1.0))); Value d_78458 = (truthy(element(c2_78456, 2.0)) ? null : element(p_78452, (i_78454 + 2.0))); double L2_78459 = ({ double t190805 = ({ Value t190803 = element(c2_78456, 0.0); (num(t190803) - num(element(b_78455, 0.0))); }); Jhypot(t190805, ({ Value t190804 = element(c2_78456, 1.0); (num(t190804) - num(element(b_78455, 1.0))); })); }); Value u_78461 = f13304(a2_78457, b_78455, c2_78456, L2_78459); Value v_78462 = f13304(b_78455, c2_78456, d_78458, L2_78459);
(void)(s2_78453 = ({ Value t190814 = s2_78453; add(t190814, glue({TX(913), ({ const Value t190812 = ({ const Value t190810 = listed({({ Value t190806 = element(b_78455, 0.0); add(t190806, element(u_78461, 0.0)); }), ({ Value t190807 = element(b_78455, 1.0); add(t190807, element(u_78461, 1.0)); }), Value(({ Value t190808 = element(c2_78456, 0.0); (num(t190808) - num(element(v_78462, 0.0))); })), Value(({ Value t190809 = element(c2_78456, 1.0); (num(t190809) - num(element(v_78462, 1.0))); })), element(c2_78456, 0.0), element(c2_78456, 1.0)}); ({ const Value t190811[] = {Value(function(w13305, "", 1, {}, 2))}; invoke(t190810, NM(41), SITE(120513), t190811, uint32_t(1)); }); }); ({ const Value t190813[] = {TX(25)}; invoke(t190812, NM(42), SITE(120514), t190813, uint32_t(1)); }); })})); }));
}
} }
return s2_78453;
}
// front 116033
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79042 = c[0]; 
Value D9_79043 = ({ const Value t194476[] = {G.F37_3435}; call(G.sym_3368, undefined, t194476, uint32_t(1)); });
(void)({ const Value t194477 = P14_79042; ({ const Value t194478[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t194477, NM(513), SITE(121925), t194478, uint32_t(3)); }); });
(void)({ const Value t194479[] = {P14_79042, Value(118.0), Value(13.0), Value(22.0)}; call(G.under5_3374, undefined, t194479, uint32_t(4)); });
(void)({ const Value t194480 = P14_79042; ({ const Value t194481[] = {D9_79043}; invoke(t194480, NM(154), SITE(121926), t194481, uint32_t(1)); }); });
(void)({ const Value t194482[] = {P14_79042, D9_79043, Value(83.2), Value(22.0), Value(133.0)}; call(G.round11_3372, undefined, t194482, uint32_t(5)); });
Value W6_79044 = TX(11431);
(void)({ const Value t194483[] = {P14_79042, W6_79044, TX(11432), Value(94.0), Value(126.0), listed({listed({Value(30.0), Value(102.0), Value(20.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t194483, uint32_t(6)); });
(void)({ const Value t194484 = P14_79042; ({ const Value t194485[] = {W6_79044, Value(0.5), TX(2304), Value(0.9)}; invoke(t194484, NM(156), SITE(121927), t194485, uint32_t(4)); }); });
(void)({ const Value t194486 = P14_79042; ({ const Value t194487[] = {({ const Value t194488[] = {Value(0.0), Value(118.6), Value(19.0), Value(4.6), Value(1.2)}; call(G.box6_3371, undefined, t194488, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t194486, NM(154), SITE(121928), t194487, uint32_t(3)); }); });
Value N8_79045 = TX(11433);
(void)({ const Value t194489 = P14_79042; ({ const Value t194490[] = {N8_79045, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t194489, NM(192), SITE(121929), t194490, uint32_t(4)); }); });
(void)({ const Value t194491 = P14_79042; ({ const Value t194492[] = {TX(11434), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t194491, NM(192), SITE(121930), t194492, uint32_t(4)); }); });
(void)({ const Value t194493 = P14_79042; ({ const Value t194494[] = {TX(11435), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; invoke(t194493, NM(1710), SITE(121931), t194494, uint32_t(4)); }); });
(void)({ const Value t194495 = P14_79042; ({ const Value t194496[] = {TX(11436), Value(0.3), TX(1339), Value(0.7)}; invoke(t194495, NM(1709), SITE(121932), t194496, uint32_t(4)); }); });
(void)({ const Value t194497 = P14_79042; ({ const Value t194498[] = {TX(11437), Value(0.5), TX(2299), Value(0.85)}; invoke(t194497, NM(156), SITE(121933), t194498, uint32_t(4)); }); });
(void)({ const Value t194499 = P14_79042; ({ const Value t194500[] = {TX(11438), Value(0.5), TX(2299), Value(0.8)}; invoke(t194499, NM(1709), SITE(121934), t194500, uint32_t(4)); }); });
Value G14_79046 = TX(11439);
(void)({ const Value t194501 = P14_79042; ({ const Value t194502[] = {G14_79046, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194501, NM(154), SITE(121935), t194502, uint32_t(2)); }); });
(void)({ const Value t194503 = P14_79042; ({ const Value t194504[] = {G14_79046, Value(0.5), TX(2299), Value(0.8)}; invoke(t194503, NM(156), SITE(121936), t194504, uint32_t(4)); }); });
{ double x_79051 = (-13.0);
for (; (x_79051 < 14.0); (void)(x_79051 = (x_79051 + 1.6))) {
(void)({ const Value t194506 = P14_79042; ({ const Value t194507[] = {glue({TX(2295), Value(x_79051), TX(11440), Value((x_79051 * 0.97)), TX(11441)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t194506, NM(156), SITE(121937), t194507, uint32_t(4)); }); });
} }
Value K_79047 = TX(11442);
(void)({ const Value t194508 = P14_79042; ({ const Value t194509[] = {K_79047, TX(1408)}; invoke(t194508, NM(154), SITE(121938), t194509, uint32_t(2)); }); });
{ double x_79052 = (-45.0);
for (; (x_79052 < 46.0); (void)(x_79052 = (x_79052 + 1.7))) {
(void)({ const Value t194511 = P14_79042; ({ const Value t194512[] = {glue({TX(2295), Value(x_79052), TX(11443)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t194511, NM(156), SITE(121939), t194512, uint32_t(4)); }); });
} }
(void)({ const Value t194513 = P14_79042; ({ const Value t194514[] = {TX(11444), Value(0.9), TX(1408)}; invoke(t194513, NM(156), SITE(121940), t194514, uint32_t(3)); }); });
(void)({ const Value t194515 = P14_79042; ({ const Value t194516[] = {TX(11445), Value(0.9), TX(1408)}; invoke(t194515, NM(156), SITE(121941), t194516, uint32_t(3)); }); });
(void)({ const Value t194517 = P14_79042; ({ const Value t194518[] = {({ const Value t194519[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_3370, undefined, t194519, uint32_t(3)); }), TX(1408)}; invoke(t194517, NM(154), SITE(121942), t194518, uint32_t(2)); }); });
(void)({ const Value t194520 = P14_79042; ({ const Value t194521[] = {({ const Value t194522[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_3370, undefined, t194522, uint32_t(3)); }), TX(1408)}; invoke(t194520, NM(154), SITE(121943), t194521, uint32_t(2)); }); });
(void)({ const Value t194523 = P14_79042; ({ const Value t194524[] = {TX(11446), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t194523, NM(192), SITE(121944), t194524, uint32_t(4)); }); });
Value Z5_79048 = ({ const Value t194525[] = {TX(11447)}; call(G.sym_3368, undefined, t194525, uint32_t(1)); });
(void)({ const Value t194526 = P14_79042; ({ const Value t194527[] = {Z5_79048, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194526, NM(154), SITE(121945), t194527, uint32_t(2)); }); });
(void)({ const Value t194528 = P14_79042; ({ const Value t194529[] = {Z5_79048, Value(0.4), TX(2299), Value(0.7)}; invoke(t194528, NM(156), SITE(121946), t194529, uint32_t(4)); }); });
{ double y_79053 = 51.6;
for (; (y_79053 < 65.0); (void)(y_79053 = (y_79053 + 1.85))) {
(void)({ const Value t194531 = P14_79042; ({ const Value t194532[] = {glue({TX(11448), Value(y_79053), TX(11449), Value(y_79053)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t194531, NM(156), SITE(121947), t194532, uint32_t(4)); }); });
} }
for (Walk t194533(listed({Value(16.6), Value(27.4)})); t194533.next();) { Value x_79054 = t194533.now();
(void)({ const Value t194534 = P14_79042; ({ const Value t194535[] = {glue({TX(2295), x_79054, TX(11450), x_79054, TX(11451)}), Value(0.5), TX(1408), Value(0.8)}; invoke(t194534, NM(1709), SITE(121948), t194535, uint32_t(4)); }); });
}
for (Walk t194536(listed({Value(45.0), Value(60.8)})); t194536.next();) { Value x_79055 = t194536.now();
{
(void)({ const Value t194537 = P14_79042; ({ const Value t194538[] = {({ const Value t194539[] = {x_79055, Value(58.4), Value(7.2)}; call(G.ell_3370, undefined, t194539, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194537, NM(169), SITE(121949), t194538, uint32_t(2)); }); });
(void)({ const Value t194540 = P14_79042; ({ const Value t194541[] = {({ const Value t194542[] = {x_79055, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194542, uint32_t(3)); }), TX(1407)}; invoke(t194540, NM(169), SITE(121950), t194541, uint32_t(2)); }); });
(void)({ const Value t194543 = P14_79042; ({ const Value t194544[] = {({ const Value t194545[] = {x_79055, Value(58.4), Value(6.7)}; call(G.ell_3370, undefined, t194545, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t194543, NM(1709), SITE(121951), t194544, uint32_t(4)); }); });
(void)({ const Value t194546 = P14_79042; ({ const Value t194547[] = {TX(166), ({ const Value t194548[] = {x_79055, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194548, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t194546, NM(217), SITE(121952), t194547, uint32_t(3)); }); });
(void)({ const Value t194549 = P14_79042; ({ const Value t194550[] = {({ const Value t194551[] = {x_79055, Value(58.4), Value(6.0)}; call(G.ell_3370, undefined, t194551, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(1551), Value(0.26)}), listed({Value(0.5), TX(1408), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.26)})})}; invoke(t194549, NM(1710), SITE(121953), t194550, uint32_t(4)); }); });
{ double k_79056 = (-4.5);
for (; (k_79056 < 5.0); (void)(k_79056 = (k_79056 + 1.5))) {
(void)({ const Value t194553 = P14_79042; ({ const Value t194554[] = {glue({TX(2295), add(x_79055, Value(k_79056)), TX(25), Value((58.4 - std::sqrt((36.0 - ({ double t194555 = k_79056; (t194555 * k_79056); }))))), TX(2296), add(x_79055, Value(k_79056)), TX(25), Value((58.4 + std::sqrt((36.0 - ({ double t194556 = k_79056; (t194556 * k_79056); })))))}), Value(0.16), TX(2318), Value(0.55)}; invoke(t194553, NM(1709), SITE(121954), t194554, uint32_t(4)); }); });
} }
(void)({ const Value t194557 = P14_79042; ({ const Value t194558[] = {glue({TX(2295), Value((num(x_79055) - 5.8)), TX(11452), add(x_79055, Value(5.8)), TX(11453)}), Value(0.2), TX(2318), Value(0.5)}; invoke(t194557, NM(1709), SITE(121955), t194558, uint32_t(4)); }); });
}
}

(void)({ const Value t194559 = P14_79042; ({ const Value t194560[] = {f13403(1.06), TX(1407)}; invoke(t194559, NM(154), SITE(121956), t194560, uint32_t(2)); }); });
(void)({ const Value t194561 = P14_79042; ({ const Value t194562[] = {f13403(1.07), Value(0.3), TX(2299), Value(0.7)}; invoke(t194561, NM(156), SITE(121957), t194562, uint32_t(4)); }); });
(void)({ const Value t194563 = P14_79042; ({ const Value t194564[] = {f13403(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t194563, NM(154), SITE(121958), t194564, uint32_t(2)); }); });
{ double y_79058 = 53.6;
for (; (y_79058 < 64.0); (void)(y_79058 = (y_79058 + 1.85))) {
(void)({ const Value t194566 = P14_79042; ({ const Value t194567[] = {glue({TX(2295), Value(((-(y_79058 - 50.0)) * 0.62)), TX(25), Value(y_79058), TX(2296), Value(((y_79058 - 50.0) * 0.62)), TX(25), Value(y_79058)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t194566, NM(156), SITE(121959), t194567, uint32_t(4)); }); });
} }
(void)({ const Value t194568 = P14_79042; ({ const Value t194569[] = {({ const Value t194570[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_3370, undefined, t194570, uint32_t(3)); }), TX(2336)}; invoke(t194568, NM(154), SITE(121960), t194569, uint32_t(2)); }); });
(void)({ const Value t194571 = P14_79042; ({ const Value t194572[] = {({ const Value t194573[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_3370, undefined, t194573, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t194571, NM(154), SITE(121961), t194572, uint32_t(2)); }); });
(void)({ const Value t194574 = P14_79042; ({ const Value t194575[] = {TX(11454), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t194574, NM(156), SITE(121962), t194575, uint32_t(4)); }); });
Value U2_79050 = ({ const Value t194576[] = {TX(11455)}; call(G.sym_3368, undefined, t194576, uint32_t(1)); });
(void)({ const Value t194577 = P14_79042; ({ const Value t194578[] = {U2_79050, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t194577, NM(154), SITE(121963), t194578, uint32_t(2)); }); });
(void)({ const Value t194579 = P14_79042; ({ const Value t194580[] = {U2_79050, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.4), TX(1408), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t194579, NM(192), SITE(121964), t194580, uint32_t(4)); }); });
(void)({ const Value t194581 = P14_79042; ({ const Value t194582[] = {TX(11456), Value(0.6), TX(1408), Value(0.9)}; invoke(t194581, NM(156), SITE(121965), t194582, uint32_t(4)); }); });
(void)({ const Value t194583 = P14_79042; ({ const Value t194584[] = {TX(11457), Value(0.35), TX(2336), Value(0.5)}; invoke(t194583, NM(156), SITE(121966), t194584, uint32_t(4)); }); });
(void)({ const Value t194585 = P14_79042; ({ const Value t194586[] = {TX(11458), Value(0.9), TX(1408), Value(0.95)}; invoke(t194585, NM(156), SITE(121967), t194586, uint32_t(4)); }); });
(void)({ const Value t194587 = P14_79042; ({ const Value t194588[] = {TX(11459), Value(0.4), TX(2318), Value(0.8)}; invoke(t194587, NM(156), SITE(121968), t194588, uint32_t(4)); }); });
(void)({ const Value t194589 = P14_79042; ({ const Value t194590[] = {({ const Value t194591[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box6_3371, undefined, t194591, uint32_t(5)); }), TX(1408)}; invoke(t194589, NM(169), SITE(121969), t194590, uint32_t(2)); }); });
(void)({ const Value t194592 = P14_79042; ({ const Value t194593[] = {TX(1711), ({ const Value t194594[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box6_3371, undefined, t194594, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t194592, NM(217), SITE(121970), t194593, uint32_t(3)); }); });
{ double x_79059 = 54.6;
for (; (x_79059 < 69.0); (void)(x_79059 = (x_79059 + 1.4))) {
(void)({ const Value t194596 = P14_79042; ({ const Value t194597[] = {glue({TX(2295), Value(x_79059), TX(11460), Value(x_79059), TX(11461)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t194596, NM(1709), SITE(121971), t194597, uint32_t(4)); }); });
} }
(void)({ const Value t194598 = P14_79042; ({ const Value t194599[] = {TX(11462), TX(1408)}; invoke(t194598, NM(169), SITE(121972), t194599, uint32_t(2)); }); });
{ double y_79060 = 26.6;
for (; (y_79060 < 35.0); (void)(y_79060 = (y_79060 + 1.3))) {
(void)({ const Value t194601 = P14_79042; ({ const Value t194602[] = {glue({TX(11463), Value(y_79060), TX(11464), Value(y_79060)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t194601, NM(1709), SITE(121973), t194602, uint32_t(4)); }); });
} }
{ double x_79061 = 5.0;
for (; (x_79061 < 36.0); (void)(x_79061 = (x_79061 + 3.8))) {
(void)({ const Value t194604 = P14_79042; ({ const Value t194605[] = {glue({TX(2295), Value(x_79061), TX(11465), Value(x_79061), TX(10999)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t194604, NM(1709), SITE(121974), t194605, uint32_t(4)); }); });
} }
(void)({ const Value t194606 = P14_79042; ({ const Value t194607[] = {TX(11466), Value(0.4), TX(2318), Value(0.5)}; invoke(t194606, NM(156), SITE(121975), t194607, uint32_t(4)); }); });
(void)({ const Value t194608 = P14_79042; ({ const Value t194609[] = {TX(11467), Value(0.4), TX(2318), Value(0.6)}; invoke(t194608, NM(1709), SITE(121976), t194609, uint32_t(4)); }); });
(void)({ const Value t194610 = P14_79042; ({ const Value t194611[] = {U2_79050, Value(0.35), TX(2299), Value(0.8)}; invoke(t194610, NM(156), SITE(121977), t194611, uint32_t(4)); }); });
(void)({ const Value t194612 = P14_79042; ({ const Value t194613[] = {({ const Value t194614[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box6_3371, undefined, t194614, uint32_t(5)); }), TX(1408)}; invoke(t194612, NM(154), SITE(121978), t194613, uint32_t(2)); }); });
(void)({ const Value t194615 = P14_79042; ({ const Value t194616[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t194615, NM(542), SITE(121979), t194616, uint32_t(4)); }); });
(void)({ const Value t194617 = P14_79042; ({ const Value t194618[] = {({ const Value t194619[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_3370, undefined, t194619, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t194617, NM(169), SITE(121980), t194618, uint32_t(2)); }); });
return undefined;
}
// bonnet 116312
Value w13410(const Call& c) { (void)c;     Value P14_79119 = c[0]; 
Value N8_79120 = TX(11536); Value T4_79121 = ({ const Value t194983 = N8_79120; ({ const Value t194984[] = {Value(0.0), ({ const Value t194985 = N8_79120; ({ const Value t194986[] = {TX(11537)}; invoke(t194985, NM(328), SITE(122120), t194986, uint32_t(1)); }); })}; invoke(t194983, NM(187), SITE(122121), t194984, uint32_t(2)); }); });
(void)({ const Value t194987 = P14_79119; ({ const Value t194988[] = {N8_79120, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194987, NM(192), SITE(122122), t194988, uint32_t(4)); }); });
(void)({ const Value t194989 = P14_79119; ({ const Value t194990[] = {T4_79121, Value(0.4), TX(2299), Value(0.6)}; invoke(t194989, NM(156), SITE(122123), t194990, uint32_t(4)); }); });
(void)({ const Value t194991 = P14_79119; ({ const Value t194992[] = {TX(11538), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194991, NM(192), SITE(122124), t194992, uint32_t(4)); }); });
(void)({ const Value t194993 = P14_79119; ({ const Value t194994[] = {TX(11539), Value(0.8), TX(1400), Value(0.4)}; invoke(t194993, NM(156), SITE(122125), t194994, uint32_t(4)); }); });
for (Walk t194995(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t194995.next();) { const Value t194996 = listOf(t194995.now()); Value a2_79122 = element(t194996, 0.0); Value b_79123 = element(t194996, 1.0);
{ double i_79124 = 0.0;
for (; (i_79124 < 5.0); (i_79124 = (i_79124 + 1.0))) {
(void)({ const Value t194998 = P14_79119; ({ const Value t194999[] = {glue({TX(2295), Value((num(a2_79122) - (6.0 * num(b_79123)))), TX(25), Value(((-12.4) - (i_79124 * 0.7))), TX(2296), add(a2_79122, Value((9.0 * num(b_79123)))), TX(25), Value(((-12.6) - (i_79124 * 0.7)))}), Value(0.35), TX(1400), Value(0.85)}; invoke(t194998, NM(156), SITE(122126), t194999, uint32_t(4)); }); });
} }
}
for (Walk t195000(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t195000.next();) { Value x_79125 = t195000.now();
(void)({ const Value t195001 = P14_79119; ({ const Value t195002[] = {glue({TX(2295), x_79125, TX(11540), Value((num(x_79125) - 19.0)), TX(11541)}), Value(0.7), TX(2336), Value(0.95)}; invoke(t195001, NM(156), SITE(122127), t195002, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 118555
Value w13481(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79649 = c[0]; 
Value d_79650 = ({ const Value t199246[] = {TX(12348)}; call(G.shut_3318, undefined, t199246, uint32_t(1)); });
(void)({ const Value t199247 = P14_79649; ({ const Value t199248[] = {d_79650}; invoke(t199247, NM(154), SITE(123655), t199248, uint32_t(1)); }); });
(void)({ const Value t199249 = P14_79649; ({ const Value t199250[] = {d_79650, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t199249, NM(192), SITE(123656), t199250, uint32_t(4)); }); });
(void)({ const Value t199251 = P14_79649; ({ const Value t199252[] = {({ const Value t199253[] = {TX(12349)}; call(G.run4_3319, undefined, t199253, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199251, NM(156), SITE(123657), t199252, uint32_t(4)); }); });
(void)({ const Value t199254 = P14_79649; ({ const Value t199255[] = {({ const Value t199256[] = {TX(12350)}; call(G.run4_3319, undefined, t199256, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t199254, NM(156), SITE(123658), t199255, uint32_t(4)); }); });
return undefined;
}
// car 120075
Value w13608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80337 = c[0]; 
(void)({ const Value t201726 = ({ const Value t201725 = self; Value t201724 = get(t201725, NM(1363), SITE(124594)); if (!truthy(t201724)) { t201724 = Value(array()); set(t201725, NM(1363), t201724, SITE(124595)); } t201724; }); ({ const Value t201727[] = {q2_80337}; invoke(t201726, NM(5), SITE(124596), t201727, uint32_t(1)); }); });
return undefined;
}
// function 120689
Value w13682(const Call& c) { (void)c;     Value q2_80646 = c[0]; 
return Value(equal(get(q2_80646, NM(9), SITE(125319)), TX(138)));
}
// function 122852
Value w13885(const Call& c) { Globals& G = *now_; (void)c;   const Value p_81937 = c.fn->held_()[0]; const Value x_81939 = c.fn->held_()[1]; const Value y_81940 = c.fn->held_()[2]; const Value gap3_81944 = c.fn->held_()[3]; const Value dim6_81943 = c.fn->held_()[4]; const Value w_81941 = c.fn->held_()[5]; const Value col_81942 = c.fn->held_()[6];  const Value t206012 = listOf(c[0]); Value k_81945 = element(t206012, 0.0); Value f3_81946 = element(t206012, 1.0); Value hot3_81947 = element(t206012, 2.0); Value i_81948 = c[1]; 
(void)({ const Value t206013 = p_81937; ({ const Value t206014[] = {k_81945, add(x_81939, Value(0.9)), add(y_81940, Value((num(i_81948) * num(gap3_81944)))), Value(1.6), (truthy(hot3_81947) ? TX(12664) : dim6_81943)}; invoke(t206013, NM(1465), SITE(128397), t206014, uint32_t(5)); }); });
(void)({ const Value t206015[] = {p_81937, add(x_81939, Value(2.4)), Value((num(add(y_81940, Value((num(i_81948) * num(gap3_81944))))) - 0.3)), Value((num(w_81941) - 2.4)), Value(0.6), f3_81946, (truthy(hot3_81947) ? TX(12664) : col_81942)}; call(G.bar_3620, undefined, t206015, uint32_t(7)); });
return undefined;
}
// function 123120
Value w13907(const Call& c) { Globals& G = *now_; (void)c;   const Value p_82042 = c.fn->held_()[0];  const Value t206204 = listOf(c[0]); Value k_82054 = element(t206204, 0.0); Value f3_82055 = element(t206204, 1.0); Value hot3_82056 = element(t206204, 2.0); Value m3_82057 = element(t206204, 3.0); 
double x_82058 = (num(m3_82057) * 13.6);
(void)({ const Value t206205 = p_82042; ({ const Value t206206[] = {k_82054, Value(x_82058), Value(6.6), Value(1.5), (truthy(hot3_82056) ? TX(12664) : TX(2432))}; invoke(t206205, NM(1465), SITE(128560), t206206, uint32_t(5)); }); });
(void)({ const Value t206207 = p_82042; ({ const Value t206208[] = {Value((x_82058 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2519)}; invoke(t206207, NM(227), SITE(128561), t206208, uint32_t(5)); }); });
(void)({ const Value t206209 = p_82042; ({ const Value t206210[] = {Value((x_82058 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t206211[] = {f3_82055}; call(G.clamp11_3597, undefined, t206211, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t206212[] = {f3_82055}; call(G.clamp11_3597, undefined, t206212, uint32_t(1)); })))), (truthy(hot3_82056) ? TX(12664) : TX(3466))}; invoke(t206209, NM(227), SITE(128562), t206210, uint32_t(5)); }); });
return undefined;
}
// reach3 123250
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value i_82083 = c[0]; 
Value l_82084 = ({ const Value t206263 = ({ const Value t206262[] = {i_82083}; call(G.norm2_3628, undefined, t206262, uint32_t(1)); }); ({ const Value t206264[] = {Value(function(w13917, "", 1, {}, 2))}; invoke(t206263, NM(4), SITE(128601), t206264, uint32_t(1)); }); });
return (truthy(lengthOf(l_82084, SITE(128608))) ? listed({({ const Value t206265 = global(NM(39), SITE(128602)); ({ Arr* t206266 = array(1); spread(t206266, ({ const Value t206267 = l_82084; ({ const Value t206268[] = {Value(function(w13919, "", 1, {}, 2))}; invoke(t206267, NM(41), SITE(128603), t206268, uint32_t(1)); }); })); const Value t206266r = invoke(t206265, NM(251), SITE(128604), t206266->a, uint32_t(t206266->n)); keep(t206266); t206266r; }); }), ({ const Value t206269 = global(NM(39), SITE(128605)); ({ Arr* t206270 = array(1); spread(t206270, ({ const Value t206271 = l_82084; ({ const Value t206272[] = {Value(function(w13920, "", 1, {}, 2))}; invoke(t206271, NM(41), SITE(128606), t206272, uint32_t(1)); }); })); const Value t206270r = invoke(t206269, NM(252), SITE(128607), t206270->a, uint32_t(t206270->n)); keep(t206270); t206270r; }); })}) : null);
}
// speaker4 125162
Value w14094(const Call& c) { (void)c;     Value D9_82895 = c[0]; Value b_82896 = c[1]; Value h4_82897 = c[2]; Value r_82898 = c[3]; Value t208971 = c[4]; if (t208971.undef()) t208971 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82899 = t208971; 
(void)({ const Value t208972 = D9_82895; ({ const Value t208973[] = {({ const Value t208974 = D9_82895; ({ const Value t208975[] = {b_82896, h4_82897, r_82898}; invoke(t208974, NM(40), SITE(130327), t208975, uint32_t(3)); }); }), col_82899}; invoke(t208972, NM(154), SITE(130328), t208973, uint32_t(2)); }); });
(void)({ const Value t208976 = D9_82895; ({ const Value t208977[] = {({ const Value t208978 = D9_82895; ({ const Value t208979[] = {b_82896, h4_82897, r_82898}; invoke(t208978, NM(40), SITE(130329), t208979, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t208976, NM(306), SITE(130330), t208977, uint32_t(4)); }); });
(void)({ const Value t208980 = D9_82895; ({ const Value t208981[] = {({ const Value t208982 = D9_82895; ({ const Value t208983[] = {b_82896, h4_82897, Value((num(r_82898) * 0.72))}; invoke(t208982, NM(40), SITE(130331), t208983, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208980, NM(306), SITE(130332), t208981, uint32_t(4)); }); });
return undefined;
}
// door 125286
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82920 = c[0]; 
Value I2_82921 = TX(12977);
(void)({ const Value t209105 = D9_82920; ({ const Value t209106[] = {I2_82921, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t209105, NM(154), SITE(130388), t209106, uint32_t(2)); }); });
(void)({ const Value t209107 = D9_82920; ({ const Value t209108[] = {I2_82921, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t209107, NM(306), SITE(130389), t209108, uint32_t(4)); }); });
(void)({ const Value t209109 = D9_82920; ({ const Value t209110[] = {({ const Value t209111 = D9_82920; ({ const Value t209112[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t209111, NM(204), SITE(130390), t209112, uint32_t(5)); }); }), TX(1408)}; invoke(t209109, NM(154), SITE(130391), t209110, uint32_t(2)); }); });
(void)({ const Value t209113 = D9_82920; ({ const Value t209114[] = {({ const Value t209115 = D9_82920; ({ const Value t209116[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t209115, NM(204), SITE(130392), t209116, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209113, NM(154), SITE(130393), t209114, uint32_t(4)); }); });
(void)({ const Value t209117 = D9_82920; ({ const Value t209118[] = {TX(12978), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t209117, NM(154), SITE(130394), t209118, uint32_t(4)); }); });
for (Walk t209119(listed({Value(34.0), Value(40.0), Value(46.0)})); t209119.next();) { Value b_82922 = t209119.now();
(void)({ const Value t209120 = D9_82920; ({ const Value t209121[] = {({ const Value t209122 = D9_82920; ({ const Value t209123[] = {b_82922, Value(31.4), add(b_82922, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t209122, NM(204), SITE(130395), t209123, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t209120, NM(154), SITE(130396), t209121, uint32_t(4)); }); });
}
(void)({ const Value t209124 = D9_82920; ({ const Value t209125[] = {TX(12979), Value(0.4), TX(1408), Value(0.7)}; invoke(t209124, NM(156), SITE(130397), t209125, uint32_t(4)); }); });
(void)({ const Value t209126[] = {D9_82920, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3661, undefined, t209126, uint32_t(4)); });
return undefined;
}
// box 126029
Value w14189(const Call& c) { Globals& G = *now_; (void)c;      
return G.box8_3754;
}
// pegboard 126063
Value w14223(const Call& c) { Globals& G = *now_; (void)c;      
return G.pegboard_3743;
}
// vice 126076
Value w14236(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_3738;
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
// burns 128639
Value w14492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84133 = c[0]; 
return Value(((!!truthy(get(self, NM(2003), SITE(132575))) && less(get(get(self, NM(2003), SITE(132576)), NM(1127), SITE(132577)), Value(0.55), 1)) && less(({ const Value t212287 = get(t_84133, NM(2243), SITE(132578)); !t212287.none() ? t212287 : Value(5.0); }), Value(0.05), 1)));
}
// function 128737
Value w14506(const Call& c) { (void)c;     Value s2_84229 = c[0]; 
(void)({ const bool t212685 = false; set(s2_84229, NM(1015), Value(t212685), SITE(132753)); t212685; });
(void)({ const Value t212686 = TX(2510); set(s2_84229, NM(10), t212686, SITE(132754)); t212686; });
return undefined;
}
// flames 130112
Value w14582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84879 = c[0]; Value v_84880 = c[1]; 
(void)({ Value t214743 = ({ const Value t214736 = v_84880; ({ const Value t214737[] = {({ Value t214738 = get(self, NM(297), SITE(134602)); add(t214738, get(get(self, NM(99), SITE(134603)), NM(1805), SITE(134604))); })}; invoke(t214736, NM(76), SITE(134605), t214737, uint32_t(1)); }); }); double t214744 = ({ Value t214741 = get(v_84880, NM(33), SITE(134606)); (num(t214741) - ({ double t214740 = ({ double t214739 = (truthy(get(self, NM(2003), SITE(134609))) ? (0.55 - (0.3 * num(get(get(self, NM(2003), SITE(134607)), NM(2693), SITE(134608))))) : 0.62); (t214739 * num(get(get(self, NM(2927), SITE(134610)), NM(401), SITE(134611)))); }); (t214740 * num(get(v_84880, NM(107), SITE(134612)))); })); }); Value t214745 = get(v_84880, NM(107), SITE(134613)); Value t214746 = get(self, NM(1211), SITE(134614)); Value t214747 = get(self, NM(94), SITE(134615)); double t214748 = (num(get(self, NM(237), SITE(134616))) * 0.35); f3759(x_84879, t214743, t214744, t214745, t214746, t214747, t214748, 1.0, ({ const Value t214742 = get(self, NM(141), SITE(134617)); truthy(t214742) ? t214742 : Value(0.0); })); });
return undefined;
}
// hex10 130128
Value w14587(const Call& c) { (void)c;     Value s2_84890 = c[0]; 
Value q2_84891 = ({ const Value t214752 = regex(TX(12590), "i"); ({ const Value t214753[] = {({ const Value t214754 = s2_84890; truthy(t214754) ? t214754 : TX(26); })}; invoke(t214752, NM(3001), SITE(134618), t214753, uint32_t(1)); }); });
return (truthy(q2_84891) ? ({ const Value t214755 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t214756[] = {Value(function(w14588, "", 1, {q2_84891}, 2))}; invoke(t214755, NM(41), SITE(134619), t214756, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// ease11 131067
Value w14656(const Call& c) { (void)c;     Value x_85436 = c[0]; 
return Value(({ double t216134 = (num(x_85436) * num(x_85436)); (t216134 * (3.0 - (2.0 * num(x_85436)))); }));
}
// tree 131505
Value w14690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85630 = c[0]; Value l_85631 = c[1]; Value r_85632 = c[2]; Value y_85633 = c[3]; Value H5_85634 = c[4]; Value t_85635 = c[5]; Value rival_85636 = c[6]; Value pos_85637 = c[7]; 
double W6_85638 = Jround((num(H5_85634) * 0.37)); bool up6_85639 = (equal(get(t_85635, NM(1681), SITE(136687)), Value(0.0)) && ({ Value t216819 = get(t_85635, NM(2256), SITE(136688)); !equal(t216819, ({ 0.0; undefined; })); })); double L2_85640 = ({ double t216823 = (num(r_85632) - W6_85638); f3749(x_85630, t216823, y_85633, H5_85634, made(SHAPE(2051), {({ const Value t216820[] = {pos_85637, get(t_85635, NM(1681), SITE(136689)), get(t_85635, NM(1679), SITE(136690))}; call(G.beams2_3036, undefined, t216820, uint32_t(3)); }), (truthy(rival_85636) ? ({ const Value t216821[] = {get(rival_85636, NM(1680), SITE(136691)), get(t_85635, NM(1681), SITE(136692))}; call(G.beams2_3036, undefined, t216821, uint32_t(2)); }) : null), ({ const Value t216822 = get(t_85635, NM(221), SITE(136693)); truthy(t216822) ? t216822 : Value(0.0); }), get(self, NM(1664), SITE(136694)), Value(up6_85639)})); });
(void)({ L2_85640; undefined; });
if ((up6_85639 && equal(get(self, NM(2186), SITE(136695)), Value(2.0)))) {
(void)({ Value t216826 = add(l_85631, Value(142.0)); f3752(x_85630, t216826, ({ Value t216825 = add(y_85633, Value(24.0)); add(t216825, Value((truthy(get(({ const Value t216824 = self; invoke(t216824, NM(230), SITE(136696), nullptr, uint32_t(0)); }), NM(1862), SITE(136697))) ? 58.0 : 0.0))); }), 132.0, pos_85637); });
}
return undefined;
}
// function 131823
Value w14750(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_85712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85713 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at11_85721 = c.fn->held_()[4]; Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_85724 = c.fn->held_()[10];  Value e_85747 = c[0]; 
if (({ Value t217110 = get(e_85747, NM(2220), SITE(136976)); !equal(t217110, id_85711->v); })) {
return undefined;
}
double n3_85748 = ({ Value t217111 = get(e_85747, NM(2391), SITE(136977)); (num(t217111) - num(x02_85712->v)); });
if (!truthy(on13_85717->v)) {
{
if (((std::fabs(n3_85748) < 8.0) || (std::fabs(n3_85748) < std::fabs(({ Value t217112 = get(e_85747, NM(2218), SITE(136978)); (num(t217112) - num(y02_85713->v)); }))))) {
return undefined;
}
if (!truthy(call(at11_85721, undefined, nullptr, uint32_t(0)))) {
return ({ (id_85711->v = null); undefined; });
}
(void)(on13_85717->v = Value(true));
(void)(x02_85712->v = add(x02_85712->v, Value((Jsign(n3_85748) * 8.0))));
return undefined;
}
}
double dt_85749 = Jmax(1.0, ({ Value t217113 = get(e_85747, NM(3306), SITE(136979)); (num(t217113) - num(last3_85716->v)); }));
(void)(vx_85715->v = ({ Value t217115 = vx_85715->v; add(t217115, Value((({ double t217114 = ((n3_85748 - num(dx_85714->v)) / dt_85749); (t217114 - num(vx_85715->v)); }) * Jmin(1.0, (dt_85749 / 40.0))))); }));
(void)(last3_85716->v = get(e_85747, NM(3306), SITE(136980)));
(void)(dx_85714->v = Value(({ double t217116 = (-num(W6_85718->v)); Jmax(t217116, Jmin(num(W6_85718->v), n3_85748)); })));
(void)(way2_85719->v = Value((-Jsign(num(dx_85714->v)))));
if (truthy(way2_85719->v)) {
(void)({ const Value t217117[] = {way2_85719->v}; call(show3_85724, undefined, t217117, uint32_t(1)); });
}
(void)f14744(num(dx_85714->v), MISSING, at11_85721);
return undefined;
}
// car 131850
Value w14753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217123 = get(self, NM(3283), SITE(136984)); ({ const Value t217124[] = {get(self, NM(78), SITE(136985)), TX(15)}; invoke(t217123, NM(3307), SITE(136986), t217124, uint32_t(2)); }); });
}
// function 131857
Value w14756(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_85754 = c.fn->held_()[0]; const Value i_85752 = c.fn->held_()[1];  Value g_85766 = c[0]; 
return ({ Value t217259 = (truthy(get(g_85766, NM(515), SITE(137120))) ? glue({TX(13396), get(g_85766, NM(515), SITE(137119)), TX(13397)}) : TX(26)); add(t217259, ({ const Value t217257 = ({ const Value t217255 = get(g_85766, NM(1363), SITE(137121)); ({ const Value t217256[] = {Value(function(w14757, "", 1, {best2_85754, i_85752, self}, 2))}; invoke(t217255, NM(41), SITE(137122), t217256, uint32_t(1)); }); }); ({ const Value t217258[] = {TX(26)}; invoke(t217257, NM(42), SITE(137123), t217258, uint32_t(1)); }); })); });
}
// function 133251
Value w14910(const Call& c) { (void)c;     Value e_86217 = c[0]; 
return Value(({ double t219110 = ({ double t219109 = ({ Value t219106 = ({ const Value t219102 = e_86217; ({ const Value t219103[] = {TX(1708)}; invoke(t219102, NM(6), SITE(138934), t219103, uint32_t(1)); }); }); (num(t219106) * num(({ const Value t219104 = e_86217; ({ const Value t219105[] = {Value((-1.0)), Value(4.0)}; invoke(t219104, NM(350), SITE(138935), t219105, uint32_t(2)); }); }))); }); (t219109 * (0.15 + (0.6 * num(({ const Value t219107 = e_86217; ({ const Value t219108[] = {Value(25.0), Value(150.0)}; invoke(t219107, NM(368), SITE(138936), t219108, uint32_t(2)); }); }))))); }); (t219110 * double(less(get(e_86217, NM(155), SITE(138937)), Value(1900.0), 0))); }));
}
// function 133320
Value w14975(const Call& c) { Globals& G = *now_; (void)c;     Value e_86282 = c[0]; 
return Value(({ Value t219616 = ({ const Value t219613[] = {e_86282, TX(13508), TX(1760)}; call(G.at9_3975, undefined, t219613, uint32_t(3)); }); (num(t219616) * ({ double t219615 = ({ double t219614 = (num(get(e_86282, NM(3414), SITE(139182))) * 1.5); (t219614 + (num(get(e_86282, NM(3415), SITE(139183))) * 1.2)); }); (t219615 + (0.12 * num(get(e_86282, NM(223), SITE(139184))))); })); }));
}
// function 133331
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value e_86293 = c[0]; 
return Value((({ Value t219681 = ({ Value t219678 = ({ const Value t219676[] = {e_86293, TX(13508), TX(7219)}; call(G.at9_3975, undefined, t219676, uint32_t(3)); }); add(t219678, Value((0.4 * num(({ const Value t219677[] = {e_86293, TX(7215), TX(13515), TX(13509)}; call(G.at9_3975, undefined, t219677, uint32_t(4)); }))))); }); (num(t219681) * num(({ Value t219680 = ({ double t219679 = (0.6 * num(get(e_86293, NM(223), SITE(139210)))); add(Value(t219679), get(e_86293, NM(3415), SITE(139211))); }); add(t219680, Value((0.5 * num(get(e_86293, NM(292), SITE(139212)))))); }))); }) * 0.7));
}
// function 133354
Value w15007(const Call& c) { (void)c;     Value e_86314 = c[0]; 
return Value((({ Value t219801 = ({ const Value t219797 = e_86314; ({ const Value t219798[] = {TX(13171), TX(44)}; invoke(t219797, NM(6), SITE(139275), t219798, uint32_t(2)); }); }); (num(t219801) * num(({ const Value t219799 = e_86314; ({ const Value t219800[] = {Value(0.0), Value(5.0)}; invoke(t219799, NM(350), SITE(139276), t219800, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133385
Value w15035(const Call& c) { Globals& G = *now_; (void)c;     Value e_86342 = c[0]; 
return Value(({ double t220023 = (({ double t220022 = ({ double t220021 = ({ Value t220019 = get(e_86342, NM(816), SITE(139369)); (num(t220019) * (truthy(({ const Value t220018 = ({ const Value t220015 = e_86342; ({ const Value t220016[] = {TX(1708)}; invoke(t220015, NM(6), SITE(139370), t220016, uint32_t(1)); }); }); truthy(t220018) ? t220018 : ({ const Value t220017[] = {e_86342, TX(1764), TX(1765), TX(2212)}; call(G.at9_3975, undefined, t220017, uint32_t(4)); }); })) ? 1.0 : 0.0)); }); (t220021 * num(({ const Value t220020[] = {get(e_86342, NM(70), SITE(139371)), Value((-9.0)), Value((-2.0))}; call(G.up3_3973, undefined, t220020, uint32_t(3)); }))); }); (t220022 * (0.4 + (0.8 * num(get(e_86342, NM(223), SITE(139372)))))); }) * 0.7); (t220023 * double(less(get(e_86342, NM(155), SITE(139373)), Value(2100.0), 0))); }));
}
// function 134873
Value w15413(const Call& c) { (void)c;   const Value p_87125 = c.fn->held_()[0];  Value v2_87130 = c[0]; 
return ({ const bool t223597 = !equal(get(get(v2_87130, NM(571), SITE(142099)), NM(1960), SITE(142100)), TX(190)); !t223597 ? Value(t223597) : ({ const Value t223596 = f15412(p_87125); truthy(t223596) ? t223596 : Value(!truthy(f15412(get(v2_87130, NM(571), SITE(142101))))); }); });
}
// function 136159
Value w15567(const Call& c) { (void)c;     Value a2_87707 = c[0]; 
return get(a2_87707, NM(2408), SITE(143878));
}
// marta 136203
Value w15571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87728 = c[0]; 
const Value t225439 = get(self, NM(141), SITE(143906)); needObject(t225439); Value k_87729 = get(t225439, NM(107), SITE(143907)); Value X_87730 = get(t225439, NM(76), SITE(143908)); Value g_87731 = get(get(self, NM(141), SITE(143909)), NM(33), SITE(143910)); Value m3_87732 = get(self, NM(1621), SITE(143911)); bool home2_87733 = (!truthy(lengthOf(get(m3_87732, NM(524), SITE(143912)), SITE(143913))) && !truthy(get(m3_87732, NM(1204), SITE(143914)))); Value a2_87734 = ({ const Value t225440[] = {get(m3_87732, NM(0), SITE(143915))}; call(X_87730, undefined, t225440, uint32_t(1)); }); double y_87735 = (num(g_87731) - (truthy(get(m3_87732, NM(2408), SITE(143916))) ? 0.0 : (0.03 * num(k_87729)))); bool pad2_87736 = (equal(get(m3_87732, NM(84), SITE(143917)), TX(82)) && home2_87733); bool on13_87737 = less(get(self, NM(3433), SITE(143918)), Value(0.0), 1);
(void)({ double t225441 = (0.3 * num(k_87729)); double t225442 = Jmax(2.0, (0.06 * num(k_87729))); f1825(x_87728, a2_87734, Value(y_87735), Value(t225441), Value(t225442), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t225445 = (num(k_87729) * 0.98); f465(x_87728, a2_87734, Value(y_87735), Value(t225445), ({ Obj* t225443 = object(8); t225443->put(NM(84), (pad2_87736 ? TX(48) : (equal(get(m3_87732, NM(84), SITE(143920)), TX(3616)) ? TX(452) : get(m3_87732, NM(84), SITE(143919))))); t225443->put(NM(85), (truthy(lengthOf(get(m3_87732, NM(524), SITE(143922)), SITE(143923))) ? ({ const Value t225444 = get(m3_87732, NM(85), SITE(143921)); truthy(t225444) ? t225444 : Value((-1.0)); }) : Value((-1.0)))); t225443->put(NM(94), get(self, NM(94), SITE(143924))); t225443->put(NM(93), get(self, NM(94), SITE(143925))); copyInto(t225443, G.MARTA_4055); t225443->put(NM(637), Value((on13_87737 ? 2.0 : 1.0))); copyInto(t225443, (truthy(get(m3_87732, NM(1204), SITE(143927))) ? made(SHAPE(2171), {get(m3_87732, NM(370), SITE(143926))}) : Value(0.0))); copyInto(t225443, (truthy(get(m3_87732, NM(10), SITE(143932))) ? made(SHAPE(95), {get(m3_87732, NM(10), SITE(143928)), (equal(get(m3_87732, NM(10), SITE(143929)), TX(4026)) ? TX(402) : TX(348))}) : (pad2_87736 ? made(SHAPE(2172), {TX(4026), TX(402), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_87732, NM(84), SITE(143931)), TX(3616)) ? made(SHAPE(911), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_87732, NM(84), SITE(143930)), TX(604)) ? made(SHAPE(95), {TX(606), TX(2516)}) : Value(0.0)))))); Value{t225443}; })); });
return undefined;
}
// function 136782
Value w15607(const Call& c) { (void)c;   const Value x_87974 = c.fn->held_()[0]; const Value a3_88000 = c.fn->held_()[1]; const double y2_88001 = num(c.fn->held_()[2]); const Value k_87976 = c.fn->held_()[3]; const double shake_87983 = num(c.fn->held_()[4]);   
(void)({ const Value t226211 = x_87974; invoke(t226211, NM(132), SITE(144479), nullptr, uint32_t(0)); });
(void)({ const Value t226212 = x_87974; ({ const Value t226213[] = {a3_88000, Value((y2_88001 - (0.12 * num(k_87976))))}; invoke(t226212, NM(139), SITE(144480), t226213, uint32_t(2)); }); });
(void)({ const Value t226214 = x_87974; ({ const Value t226215[] = {add(a3_88000, Value(shake_87983)), Value((-9.0))}; invoke(t226214, NM(138), SITE(144481), t226215, uint32_t(2)); }); });
return undefined;
}
// draw 138367
Value w15742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88692 = c[0]; 
(void)({ const Value t228386 = get(self, NM(81), SITE(146781)); ({ const Value t228387[] = {Value(!truthy(({ const Value t228391 = get(self, NM(2236), SITE(146782)); !truthy(t228391) ? t228391 : ({ Value t228389; t228389 = ({ const Value t228390 = get(self, NM(1441), SITE(146783)); if (t228390.none()) goto L228388; get(t228390, NM(1690), SITE(146784)); }); L228388: t228389; }); })))}; invoke(t228386, NM(2274), SITE(146785), t228387, uint32_t(1)); }); });
{ Finally fin_228392([&] {
(void)({ const Value t228393 = get(self, NM(81), SITE(146786)); invoke(t228393, NM(82), SITE(146787), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t228394 = self; ({ const Value t228395[] = {t_88692}; invoke(t228394, NM(229), SITE(146788), t228395, uint32_t(1)); }); });
}
}
return undefined;
}
// app 138850
Value w15807(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t229015; t229015 = ({ const Value t229017 = ({ const Value t229016 = get(global(NM(1080), SITE(147473)), NM(2293), SITE(147474)); if (t229016.none()) goto L229014; get(t229016, NM(2294), SITE(147475)); }); if (t229017.none()) goto L229014; get(t229017, NM(3588), SITE(147476)); }); L229014: t229015; });
}
// foreign 139640
Value w15846(const Call& c) { (void)c;     Value e_88983 = c[0]; Value car3_88984 = c[1]; 
return Value(!!truthy(({ const Value t229204 = ({ const Value t229203 = get(car3_88984, NM(1842), SITE(147600)); truthy(t229203) ? t229203 : ({ Value t229201; t229201 = ({ const Value t229202 = e_88983; if (t229202.none()) goto L229200; get(t229202, NM(14), SITE(147601)); }); L229200: t229201; }); }); truthy(t229204) ? t229204 : Value(!less(get(car3_88984, NM(1), SITE(147602)), Value(0.0), 3)); })));
}
// cap2 139728
Value w15860(const Call& c) { (void)c;     Value t_89003 = c[0]; 
return (truthy(t_89003) ? ({ Value t229245 = ({ const Value t229242 = element(t_89003, 0.0); invoke(t229242, NM(1525), SITE(147631), nullptr, uint32_t(0)); }); add(t229245, ({ const Value t229243 = t_89003; ({ const Value t229244[] = {Value(1.0)}; invoke(t229243, NM(187), SITE(147632), t229244, uint32_t(1)); }); })); }) : t_89003);
}
// function 140382
Value w15984(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89206 = c.fn->held_()[0];  Value c3_89208 = c[0]; 
return ({ const Value t229627 = ({ const Value t229626[] = {s2_89206, c3_89208}; call(G.fit_4281, undefined, t229626, uint32_t(2)); }); !truthy(t229627) ? t229627 : Value((f4383(c3_89208) > 1200.0)); });
}
// dyno 140753
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89354 = c[0]; Value id_89355 = c[1]; 
(void)({ const Value t230101[] = {s2_89354}; call(G.free2_4290, undefined, t230101, uint32_t(1)); });
Value c2_89356 = ({ const Value t230102[] = {s2_89354, id_89355}; call(G.own7_4226, undefined, t230102, uint32_t(2)); });
(void)({ const Value t230103[] = {({ const Value t230105 = c2_89356; !truthy(t230105) ? t230105 : ({ const Value t230104[] = {s2_89354, c2_89356}; call(G.ready5_4223, undefined, t230104, uint32_t(2)); }); }), TX(2862)}; call(G.need2_4289, undefined, t230103, uint32_t(2)); });
(void)({ const Value t230106[] = {s2_89354, Value(200.0)}; call(G.cash_4292, undefined, t230106, uint32_t(2)); });
(void)({ const Value t230107[] = {s2_89354}; call(G.evening_4291, undefined, t230107, uint32_t(1)); });
(void)f4379(s2_89354, Value((-200.0)), TX(2755));
(void)({ const Value t230108[] = {s2_89354, TX(2553), get(c2_89356, NM(78), SITE(148284)), TX(2725), listed({TX(13927), TX(661)}), Value(6.0), Value(false)}; call(G.show2_4286, undefined, t230108, uint32_t(7)); });
if (truthy(get(c2_89356, NM(1818), SITE(148285)))) {
{
(void)({ const Value t230109 = G.W5_4348; ({ const Value t230110[] = {s2_89354, c2_89356, TX(2553)}; invoke(t230109, NM(1792), SITE(148286), t230110, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t230111 = G.W5_4348; ({ const Value t230112[] = {s2_89354, c2_89356}; invoke(t230111, NM(1094), SITE(148287), t230112, uint32_t(2)); }); });
for (Walk t230113(get(c2_89356, NM(1801), SITE(148288))); t230113.next();) { Value x_89358 = t230113.now();
if (truthy(({ const Value t230114 = listed({TX(2571), TX(2572), TX(2731)}); ({ const Value t230115[] = {get(({ Value t230116 = G.FAULTS_4159; element(t230116, get(x_89358, NM(154), SITE(148289))); }), NM(1693), SITE(148290))}; invoke(t230114, NM(241), SITE(148291), t230115, uint32_t(1)); }); }))) {
(void)({ const bool t230118 = ({ const bool t230117 = true; set(x_89358, NM(1784), Value(t230117), SITE(148292)); t230117; }); set(x_89358, NM(1763), Value(t230118), SITE(148293)); t230118; });
}
}
(void)({ const Value t230120 = ({ const Value t230119[] = {s2_89354}; call(G.stamp2_4225, undefined, t230119, uint32_t(1)); }); set(c2_89356, NM(1812), t230120, SITE(148294)); t230120; });
if (truthy(get(c2_89356, NM(557), SITE(148295)))) {
(void)({ const bool t230121 = true; set(get(c2_89356, NM(557), SITE(148296)), NM(1220), Value(t230121), SITE(148297)); t230121; });
}
Value k_89357 = ({ Value t230122 = G.CARS3_4143; element(t230122, get(c2_89356, NM(78), SITE(148298))); });
(void)({ const Value t230123[] = {s2_89354, glue({TX(13928), ({ const Value t230124[] = {get(c2_89356, NM(78), SITE(148299))}; call(G.the_4153, undefined, t230124, uint32_t(1)); }), TX(2582), ((less(get(k_89357, NM(590), SITE(148302)), Value(0.02), 1) && ({ Value t230126 = get(c2_89356, NM(1811), SITE(148303)); !equal(t230126, get(k_89357, NM(1811), SITE(148304))); })) ? glue({TX(13929), (less(get(k_89357, NM(1811), SITE(148300)), Value(1.0), 0) ? TX(13930) : TX(13931)), TX(13932), ({ const Value t230125[] = {get(k_89357, NM(590), SITE(148301))}; call(G.sec4_4134, undefined, t230125, uint32_t(1)); }), TX(13933)}) : TX(13934))})}; call(G.note_4199, undefined, t230123, uint32_t(2)); });
return undefined;
}
// function 142414
Value w16248(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89758 = c[0]; 
return ({ const Value t231631[] = {c3_89758}; call(G.winterCar_4329, undefined, t231631, uint32_t(1)); });
}
// honk 142706
Value w16357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_89969 = c[0]; 
const Value t232485 = get(self, NM(3283), SITE(150692)); needObject(t232485); Value host4_89970 = get(t232485, NM(2052), SITE(150693)); Value S37_89971 = get(t232485, NM(616), SITE(150694));
if ((!truthy(n3_89969) && !truthy(get(self, NM(3643), SITE(150695))))) {
return undefined;
}
(void)({ const Value t232486[] = {get(self, NM(3644), SITE(150697))}; call(global(NM(1219), SITE(150696)), undefined, t232486, uint32_t(1)); });
if (truthy(n3_89969)) {
{
(void)({ const Value t232488 = ({ const Value t232487 = global(NM(997), SITE(150698)); invoke(t232487, NM(907), SITE(150699), nullptr, uint32_t(0)); }); set(self, NM(3643), t232488, SITE(150700)); t232488; });
(void)f16358(76.0, n3_89969, host4_89970);
(void)f16358(75.0, Value(1.0), host4_89970);
}
} else {
if (truthy(get(self, NM(3643), SITE(150701)))) {
{
double t_89975 = ({ Value t232490 = add(get(self, NM(3643), SITE(150702)), Value(450.0)); (num(t232490) - num(({ const Value t232489 = global(NM(997), SITE(150703)); invoke(t232489, NM(907), SITE(150704), nullptr, uint32_t(0)); }))); });
if ((t_89975 > 0.0)) {
{
(void)({ const Value t232492 = ({ const Value t232491[] = {Value(function(w16359, "", 0, {self}, 2)), Value(t_89975)}; call(global(NM(999), SITE(150705)), undefined, t232491, uint32_t(2)); }); set(self, NM(3644), t232492, SITE(150706)); t232492; });
return undefined;
}
}
(void)({ const double t232493 = 0.0; set(self, NM(3643), Value(t232493), SITE(150707)); t232493; });
(void)f16358(75.0, Value(0.0), host4_89970);
(void)({ const Value t232495 = ({ const Value t232494[] = {Value(function(w16360, "", 0, {S37_89971, host4_89970}, 2)), Value(900.0)}; call(global(NM(999), SITE(150708)), undefined, t232494, uint32_t(2)); }); set(self, NM(3644), t232495, SITE(150709)); t232495; });
}
}
}
return undefined;
}
// function 143853
Value w16470(const Call& c) { (void)c;   const Value c2_90274 = c.fn->held_()[0];  Value p_90275 = c[0]; 
(void)({ const Value t233263 = p_90275; ({ const Value t233264[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_90274, NM(93), SITE(151533))), 2.4) < 1.8) ? TX(13155) : TX(13156)), Value(0.0)}; invoke(t233263, NM(80), SITE(151534), t233264, uint32_t(5)); }); });
double u_90276 = Jmod(num(get(c2_90274, NM(93), SITE(151535))), 21.0);
if ((u_90276 < 5.0)) {
{
(void)({ const Value t233265 = p_90275; ({ const Value t233266[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(14587), Value(0.0)}; invoke(t233265, NM(97), SITE(151536), t233266, uint32_t(6)); }); });
}
}
if ((u_90276 < 9.0)) {
{ double n3_90277 = 0.0;
for (; (n3_90277 < 3.0); (n3_90277 = (n3_90277 + 1.0))) {
{
Value f3_90278 = ({ Value t233268 = get(c2_90274, NM(93), SITE(151537)); f45(t233268, 0.4, n3_90277, Value(3.0), undefined); });
(void)({ const Value t233269 = p_90275; ({ const Value t233270[] = {Value((0.14 + (0.02 * std::sin(({ double t233271 = (num(get(c2_90274, NM(93), SITE(151538))) * 2.0); (t233271 + n3_90277); }))))), Value((0.16 + (num(f3_90278) * 0.32))), Value((0.03 + (num(f3_90278) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_90278))))}; invoke(t233269, NM(280), SITE(151539), t233270, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 143879
Value w16476(const Call& c) { (void)c;   const Value c2_90284 = c.fn->held_()[0];  Value p_90285 = c[0]; 
if (({ double t233298 = (3.5 * num(get(get(c2_90284, NM(2067), SITE(151578)), NM(107), SITE(151579)))); less(Value(t233298), get(get(c2_90284, NM(2067), SITE(151580)), NM(799), SITE(151581)), 1); })) {
return undefined;
}
(void)({ const Value t233299 = p_90285; ({ const Value t233300[] = {Value(0.0), Value(0.0), Value(0.9), Value(0.28), TX(319), Value(1.0), Value(0.03)}; invoke(t233299, NM(97), SITE(151582), t233300, uint32_t(7)); }); });
(void)({ const Value t233301 = p_90285; ({ const Value t233302[] = {listed({listed({Value(0.05), Value(0.05)}), listed({Value(0.85), Value(0.05)})}), TX(2393), Value(0.012)}; invoke(t233301, NM(156), SITE(151583), t233302, uint32_t(3)); }); });
(void)({ const Value t233303 = p_90285; ({ const Value t233304[] = {Value(0.82), Value(0.2), Value(0.012), TX(13155), Value(0.0)}; invoke(t233303, NM(80), SITE(151584), t233304, uint32_t(5)); }); });
(void)({ const Value t233305 = get(p_90285, NM(0), SITE(151585)); invoke(t233305, NM(132), SITE(151586), nullptr, uint32_t(0)); });
(void)({ const Value t233306 = get(p_90285, NM(0), SITE(151587)); ({ const Value t233307[] = {Value(0.3), Value(0.02)}; invoke(t233306, NM(139), SITE(151588), t233307, uint32_t(2)); }); });
{ double n3_90286 = 1.0;
for (; (n3_90286 < 6.0); (n3_90286 = (n3_90286 + 1.0))) {
(void)({ const Value t233309 = get(p_90285, NM(0), SITE(151589)); ({ const Value t233310[] = {Value((0.3 + ({ double t233312 = (std::sin(({ double t233311 = (num(get(c2_90284, NM(93), SITE(151590))) * 6.0); (t233311 - n3_90286); })) * 0.012); (t233312 * n3_90286); }))), Value((0.02 - (n3_90286 * 0.045)))}; invoke(t233309, NM(138), SITE(151591), t233310, uint32_t(2)); }); });
} }
(void)({ const Value t233313 = p_90285; ({ const Value t233314[] = {TX(2502), Value(0.014)}; invoke(t233313, NM(196), SITE(151592), t233314, uint32_t(2)); }); });
return undefined;
}
// longest 144032
Value w16509(const Call& c) { (void)c;     Value w_90360 = restArgs(c, 0); 
return ({ const Value t233442 = global(NM(39), SITE(151731)); ({ Arr* t233443 = array(1); spread(t233443, ({ const Value t233444 = w_90360; ({ const Value t233445[] = {Value(function(w16510, "", 1, {}, 2))}; invoke(t233444, NM(41), SITE(151732), t233445, uint32_t(1)); }); })); const Value t233443r = invoke(t233442, NM(252), SITE(151733), t233443->a, uint32_t(t233443->n)); keep(t233443); t233443r; }); });
}
// function 144366
Value w16572(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90448 = c[0]; 
return ({ const Value t233680[] = {p2_90448}; call(G.star2_4449, undefined, t233680, uint32_t(1)); });
}
// HALF 145261
Value w16714(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4523);
}
// homeOf 145273
Value w16726(const Call& c) { Globals& G = *now_; (void)c;      
return G.homeOf_4525;
}
// function 146416
Value w16837(const Call& c) { (void)c;   const Value f3_91043 = c.fn->held_()[0];  Value c2_91044 = c[0]; 
if (!truthy(get(get(c2_91044, NM(601), SITE(153029)), NM(892), SITE(153030)))) {
(void)({ const Value t235308[] = {c2_91044}; call(f3_91043, undefined, t235308, uint32_t(1)); });
}
return undefined;
}
// function 146784
Value w16929(const Call& c) { (void)c;      
return Value(1.0);
}
// function 146929
Value w16945(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_91286 = c.fn->held_()[0]; const double L2_91285 = num(c.fn->held_()[1]); const Value R3_91283 = c.fn->held_()[2]; const bool truck3_91288 = truthy(c.fn->held_()[3]); const Value day17_91287 = c.fn->held_()[4]; const Value shop2_91276 = c.fn->held_()[5];  Value p2_91291 = c[0]; 
double W6_91292 = (num(E2_91286) - L2_91285);
{ double a2_91293 = 0.0; double n3_91294 = 0.0;
for (; (a2_91293 < W6_91292); (n3_91294 = (n3_91294 + 1.0))) {
{
double b_91295 = (0.15 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_91288 && (a2_91293 > 0.3)) && (a2_91293 < 1.95))) {
(void)({ const Value t235990 = p2_91291; ({ const Value t235991[] = {Value(a2_91293), Value(0.0), Value(Jmin((b_91295 - 0.008), (W6_91292 - a2_91293))), Value(2.72), glue({TX(2251), Value(double(i32((62.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t235990, NM(97), SITE(153545), t235991, uint32_t(6)); }); });
} else {
if ((a2_91293 < 1.95)) {
(void)({ const Value t235992 = p2_91291; ({ const Value t235993[] = {Value(a2_91293), Value(2.32), Value(Jmin(b_91295, (1.95 - a2_91293))), Value(0.4), TX(13046), Value(0.0)}; invoke(t235992, NM(97), SITE(153546), t235993, uint32_t(6)); }); });
}
}
{ double e_91296 = 0.0;
for (; (e_91296 < 3.0); (e_91296 = (e_91296 + 1.0))) {
if (!((truck3_91288 && (a2_91293 > 0.3)) && (a2_91293 < 1.95))) {
(void)({ const Value t235995 = p2_91291; ({ const Value t235996[] = {listed({listed({Value(({ double t235997 = a2_91293; (t235997 + (b_91295 * num(call(R3_91283, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t235998 = a2_91293; (t235998 + (b_91295 * num(call(R3_91283, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(14905), Value(0.006)}; invoke(t235995, NM(156), SITE(153547), t235996, uint32_t(3)); }); });
}
} }
(void)(a2_91293 = (a2_91293 + b_91295));
}
} }
for (Walk t235999(listed({Value(0.55), Value(1.95)})); t235999.next();) { Value y_91297 = t235999.now();
(void)({ const Value t236000 = p2_91291; ({ const Value t236001[] = {Value((truck3_91288 ? 1.95 : 0.0)), y_91297, Value((truck3_91288 ? (W6_91292 - 1.95) : W6_91292)), Value(0.07), TX(14906), Value(0.0)}; invoke(t236000, NM(97), SITE(153548), t236001, uint32_t(6)); }); });
}
(void)({ const Value t236002 = p2_91291; ({ const Value t236003[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W6_91292 + 0.35)), Value(2.6)}), listed({Value((W6_91292 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(14907), Value(0.0)}; invoke(t236002, NM(571), SITE(153549), t236003, uint32_t(3)); }); });
{ double a2_91298 = (-0.3);
for (; (a2_91298 < (W6_91292 + 0.3)); (void)(a2_91298 = (a2_91298 + 0.09))) {
(void)({ const Value t236005 = p2_91291; ({ const Value t236006[] = {listed({listed({Value(a2_91298), Value(2.6)}), listed({({ const Value t236007[] = {Value(a2_91298), Value((W6_91292 / 2.0)), Value(0.06)}; call(G.mix24_4559, undefined, t236007, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_91298, 0.18) < 0.09) ? TX(14908) : TX(3476)), Value(0.02)}; invoke(t236005, NM(156), SITE(153550), t236006, uint32_t(3)); }); });
} }
(void)({ const Value t236008 = p2_91291; ({ const Value t236009[] = {Value((-0.35)), Value(2.55), Value((W6_91292 + 0.7)), Value(0.1), TX(13046)}; invoke(t236008, NM(97), SITE(153551), t236009, uint32_t(5)); }); });
(void)({ const Value t236010 = p2_91291; ({ const Value t236011[] = {Value(0.0), Value(3.5), Value(W6_91292), Value(3.0), TX(14898), Value(0.0)}; invoke(t236010, NM(97), SITE(153552), t236011, uint32_t(6)); }); });
if (truck3_91288) {
{
(void)({ const Value t236012 = p2_91291; ({ const Value t236013[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t236012, NM(97), SITE(153553), t236013, uint32_t(5)); }); });
(void)({ const Value t236014 = p2_91291; ({ const Value t236015[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t236014, NM(97), SITE(153554), t236015, uint32_t(5)); }); });
(void)({ const Value t236016 = p2_91291; ({ const Value t236017[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_91287, Value(0.5), 1) ? TX(14909) : TX(14910)), Value(0.0)}; invoke(t236016, NM(97), SITE(153555), t236017, uint32_t(6)); }); });
{ double n3_91299 = 0.0;
for (; (n3_91299 < 40.0); (n3_91299 = (n3_91299 + 1.0))) {
{
double a2_91300 = (0.3 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t236019 = p2_91291; ({ const Value t236020[] = {listed({listed({Value(a2_91300), Value(0.4)}), listed({Value((a2_91300 + (0.05 * (num(call(R3_91283, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_91287, Value(0.5), 1) ? TX(14911) : TX(14912)), Value(0.012)}; invoke(t236019, NM(156), SITE(153556), t236020, uint32_t(3)); }); });
}
} }
(void)({ const Value t236021 = p2_91291; ({ const Value t236022[] = {Value(1.2), Value(0.5), Value(function(w16946, "", 1, {day17_91287}, 2))}; invoke(t236021, NM(404), SITE(153557), t236022, uint32_t(3)); }); });
for (Walk t236023(listed({Value(0.62), Value(1.5)})); t236023.next();) { Value y_91302 = t236023.now();
for (Walk t236024(listed({Value(0.24)})); t236024.next();) { Value a2_91303 = t236024.now();
(void)({ const Value t236025 = p2_91291; ({ const Value t236026[] = {Value((num(a2_91303) - 0.02)), y_91302, Value(0.05), Value(0.12), TX(2393), Value(0.0)}; invoke(t236025, NM(97), SITE(153558), t236026, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t236027 = p2_91291; ({ const Value t236028[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3695), G.INK14_4563, Value(0.02)}; invoke(t236027, NM(97), SITE(153559), t236028, uint32_t(7)); }); });
{ double a2_91304 = 0.24;
for (; (a2_91304 < 1.7); (void)(a2_91304 = (a2_91304 + 0.24))) {
(void)({ const Value t236030 = p2_91291; ({ const Value t236031[] = {Value(a2_91304), Value(0.02), Value(0.22), Value(2.16), glue({TX(2251), Value(double(i32((78.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_91283, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t236030, NM(97), SITE(153560), t236031, uint32_t(6)); }); });
} }
(void)({ const Value t236032 = p2_91291; ({ const Value t236033[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3529), Value(0.1)}; invoke(t236032, NM(156), SITE(153561), t236033, uint32_t(3)); }); });
for (Walk t236034(listed({Value(0.35), Value(1.85)})); t236034.next();) { Value y_91305 = t236034.now();
(void)({ const Value t236035 = p2_91291; ({ const Value t236036[] = {Value(0.24), y_91305, Value(1.46), Value(0.1), TX(3529), Value(0.0)}; invoke(t236035, NM(97), SITE(153562), t236036, uint32_t(6)); }); });
}
(void)({ const Value t236037 = p2_91291; ({ const Value t236038[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(2393)}; invoke(t236037, NM(97), SITE(153563), t236038, uint32_t(5)); }); });
}
}
(void)({ const Value t236039 = p2_91291; ({ const Value t236040[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(13047)}; invoke(t236039, NM(97), SITE(153564), t236040, uint32_t(5)); }); });
{ Box* n3_91306 = box(Value(0.0));
for (bool t236041 = false;; t236041 = true) { if (t236041) { n3_91306 = box(n3_91306->v); (n3_91306->v = Value((num(n3_91306->v) + 1.0)));
 } if (!less(n3_91306->v, Value(7.0), 0)) break;
(void)({ const Value t236042 = p2_91291; ({ const Value t236043[] = {Value((2.36 + (num(n3_91306->v) * 0.235))), Value(1.66), Value(function(w16947, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91306), 0)}, 2))}; invoke(t236042, NM(404), SITE(153565), t236043, uint32_t(3)); }); });
} }
{ Box* n3_91308 = box(Value(0.0));
for (bool t236044 = false;; t236044 = true) { if (t236044) { n3_91308 = box(n3_91308->v); (n3_91308->v = Value((num(n3_91308->v) + 1.0)));
 } if (!less(n3_91308->v, Value(5.0), 0)) break;
(void)({ const Value t236045 = p2_91291; ({ const Value t236046[] = {Value((2.34 + (num(n3_91308->v) * 0.24))), Value(1.28), Value(function(w16948, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91308), 0)}, 2))}; invoke(t236045, NM(404), SITE(153566), t236046, uint32_t(3)); }); });
} }
(void)({ const Value t236047 = p2_91291; ({ const Value t236048[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(13047)}; invoke(t236047, NM(97), SITE(153567), t236048, uint32_t(5)); }); });
if ((({ Value t236049 = get(p2_91291, NM(107), SITE(153568)); (num(t236049) * num(get(G.Pen4_3708, NM(74), SITE(153569)))); }) > 90.0)) {
(void)({ const Value t236050 = p2_91291; ({ const Value t236051[] = {TX(14913), Value(2.95), Value(1.19), Value(0.05), TX(4072)}; invoke(t236050, NM(93), SITE(153570), t236051, uint32_t(5)); }); });
}
(void)({ const Value t236052 = p2_91291; ({ const Value t236053[] = {Value(4.35), Value(2.08), Value(function(w16949, "", 1, {shop2_91276, Value(truck3_91288)}, 2))}; invoke(t236052, NM(404), SITE(153571), t236053, uint32_t(3)); }); });
(void)({ const Value t236054 = p2_91291; ({ const Value t236055[] = {Value(4.2), Value(0.3), Value(function(w16950, "", 1, {}, 2))}; invoke(t236054, NM(404), SITE(153572), t236055, uint32_t(3)); }); });
return undefined;
}
// wreck2 147241
Value w16990(const Call& c) { Globals& G = *now_; (void)c;     Value p_91430 = c[0]; Value bare6_91431 = c[1]; Value t_91432 = c[2]; 

(void)({ const Value t236433 = p_91430; ({ const Value t236434[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(5849), G.INK14_4563, Value(0.04)}; invoke(t236433, NM(97), SITE(153819), t236434, uint32_t(7)); }); });
{ double a2_91438 = 4.7;
for (; (a2_91438 < 11.0); (void)(a2_91438 = (a2_91438 + 0.5))) {
(void)({ const Value t236436 = p_91430; ({ const Value t236437[] = {Value(a2_91438), Value(0.0), Value(0.06), Value(2.5), TX(14980), Value(0.0)}; invoke(t236436, NM(97), SITE(153820), t236437, uint32_t(6)); }); });
} }
(void)({ const Value t236438 = p_91430; ({ const Value t236439[] = {TX(14981), TX(14982), G.INK14_4563, Value(0.02)}; invoke(t236438, NM(755), SITE(153821), t236439, uint32_t(4)); }); });
(void)({ const Value t236440 = p_91430; ({ const Value t236441[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(2464), G.INK14_4563, Value(0.04)}; invoke(t236440, NM(97), SITE(153822), t236441, uint32_t(7)); }); });
for (Walk t236442(listed({Value(0.3), Value(1.95)})); t236442.next();) { Value y_91439 = t236442.now();
(void)({ const Value t236443 = p_91430; ({ const Value t236444[] = {Value(0.02), add(y_91439, Value(0.1)), Value(0.1), TX(14983), G.INK14_4563, Value(0.012)}; invoke(t236443, NM(80), SITE(153823), t236444, uint32_t(6)); }); });
}
for (Walk t236445(listed({Value(0.82), Value(1.6)})); t236445.next();) { Value y_91440 = t236445.now();
(void)({ const Value t236446 = p_91430; ({ const Value t236447[] = {Value(0.25), y_91440, Value(6.2), Value(0.11), TX(2430), G.INK14_4563, Value(0.01)}; invoke(t236446, NM(97), SITE(153824), t236447, uint32_t(7)); }); });
}
for (Walk t236448(listed({Value(2.5), Value(3.9), Value(5.6)})); t236448.next();) { Value a2_91441 = t236448.now();
(void)({ const Value t236449 = p_91430; ({ const Value t236450[] = {a2_91441, Value(0.9), Value(0.12), Value(0.74), TX(14984), G.INK14_4563, Value(0.008)}; invoke(t236449, NM(97), SITE(153825), t236450, uint32_t(7)); }); });
}
for (Walk t236451(listed({Value(0.02), Value(2.2)})); t236451.next();) { Value y_91442 = t236451.now();
(void)f16991(1.35, y_91442, MISSING, p_91430);
}
(void)({ const Value t236452 = p_91430; ({ const Value t236453[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(2446), G.INK14_4563, Value(0.02)}; invoke(t236452, NM(97), SITE(153826), t236453, uint32_t(7)); }); });
for (Walk t236454(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t236454.next();) { Value y_91443 = t236454.now();
(void)f16991(5.0, y_91443, MISSING, p_91430);
}
(void)({ const Value t236455 = p_91430; ({ const Value t236456[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(2446), G.INK14_4563, Value(0.02)}; invoke(t236455, NM(97), SITE(153827), t236456, uint32_t(7)); }); });
(void)({ const Value t236457 = p_91430; ({ const Value t236458[] = {Value(5.0), Value(1.26), Value(0.26), TX(2404)}; invoke(t236457, NM(80), SITE(153828), t236458, uint32_t(4)); }); });
(void)({ const Value t236459 = p_91430; ({ const Value t236460[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(2393), Value(0.09)}; invoke(t236459, NM(215), SITE(153829), t236460, uint32_t(3)); }); });
(void)({ const Value t236461 = p_91430; ({ const Value t236462[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(3874), G.INK14_4563, Value(0.1)}; invoke(t236461, NM(97), SITE(153830), t236462, uint32_t(7)); }); });
(void)({ const Value t236463 = p_91430; ({ const Value t236464[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3531), G.INK14_4563, Value(0.12)}; invoke(t236463, NM(97), SITE(153831), t236464, uint32_t(7)); }); });
(void)({ const Value t236465 = p_91430; ({ const Value t236466[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(3850), G.INK14_4563, Value(0.08)}; invoke(t236465, NM(97), SITE(153832), t236466, uint32_t(7)); }); });
if (!truthy(bare6_91431)) {
{
(void)({ const Value t236467 = p_91430; ({ const Value t236468[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(14985), G.INK14_4563, Value(0.06)}; invoke(t236467, NM(97), SITE(153833), t236468, uint32_t(7)); }); });
(void)({ const Value t236469 = p_91430; ({ const Value t236470[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(3860), G.INK14_4563, Value(0.05)}; invoke(t236469, NM(97), SITE(153834), t236470, uint32_t(7)); }); });
{ double n3_91444 = 0.0;
for (; (n3_91444 < 7.0); (n3_91444 = (n3_91444 + 1.0))) {
(void)({ const Value t236472 = p_91430; ({ const Value t236473[] = {Value((0.8 + (n3_91444 * 0.18))), Value(1.01), Value(0.014), TX(2428), Value(0.0)}; invoke(t236472, NM(80), SITE(153835), t236473, uint32_t(5)); }); });
} }
(void)({ const Value t236474 = p_91430; ({ const Value t236475[] = {Value(1.8), Value(1.26), Value(0.035), TX(2427)}; invoke(t236474, NM(80), SITE(153836), t236475, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t236476 = p_91430; ({ const Value t236477[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(4880), Value(0.0)}; invoke(t236476, NM(97), SITE(153837), t236477, uint32_t(6)); }); });
for (Walk t236478(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t236478.next();) { const Value t236479 = listOf(t236478.now()); Value a2_91445 = element(t236479, 0.0); Value b_91446 = element(t236479, 1.0);
(void)({ const Value t236480 = p_91430; ({ const Value t236481[] = {glue({TX(2295), a2_91445, TX(183), b_91446, TX(14986)}), Value(0.0), TX(2443), Value(0.02)}; invoke(t236480, NM(755), SITE(153838), t236481, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 147308
Value w17003(const Call& c) { (void)c;   const Value G14_91476 = c.fn->held_()[0];  Value q2_91486 = c[0]; 
return Value((({ Value t236588 = element(q2_91486, 0.0); less(t236588, get(G14_91476, NM(507), SITE(153888)), 0); }) && less(element(q2_91486, 1.0), Value(0.6), 1)));
}
// function 147329
Value w17013(const Call& c) { (void)c;   const Value who4_91502 = c.fn->held_()[0];  Value l_91510 = c[0]; Value n3_91511 = c[1]; 
return listed({Value((1.6 + (num(n3_91511) * 3.4))), who4_91502, l_91510});
}
// standBack 148483
Value w17077(const Call& c) { (void)c;     Value t_91684 = c[0]; Value c2_91685 = c[1]; Value far6_91686 = c[2]; Value d_91687 = c[3]; 
Value from3_91688 = add(far6_91686, Value((num(d_91687) * 0.55))); Value to_91689 = add(far6_91686, Value((num(d_91687) * 1.35)));
return ({ Value t236907 = get(c2_91685, NM(877), SITE(154087)); Value t236908 = listed({listed({Value(8.7), from3_91688, TX(3792)}), listed({Value(9.0), from3_91688, TX(643), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), to_91689, TX(643)}), listed({Value(10.7), to_91689, TX(643)}), listed({Value(11.4), to_91689, (equal(get(c2_91685, NM(877), SITE(154088)), TX(2705)) ? TX(772) : TX(922))})}); f4697(t_91684, t236907, t236908, made(SHAPE(171), {Value((-num(d_91687)))})); });
}
// function 150518
Value w17403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92590 = c[0]; 
(void)({ const Value t239699[] = {p2_92590}; call(G.brick_3769, undefined, t239699, uint32_t(1)); });
(void)({ const Value t239700 = p2_92590; ({ const Value t239701[] = {Value(0.04), Value(0.065), Value(function(w17404, "", 1, {}, 2))}; invoke(t239700, NM(404), SITE(156690), t239701, uint32_t(3)); }); });
return undefined;
}
// on10 150738
Value w17457(const Call& c) { (void)c;     Value t_92698 = c[0]; Value a2_92699 = c[1]; Value b_92700 = c[2]; 
return Value((less(t_92698, a2_92699, 3) && less(t_92698, b_92700, 0)));
}
// back 150847
Value w17471(const Call& c) { (void)c;     Value p_92743 = c[0]; Value P14_92744 = c[1]; 
{ Box* n3_92745 = box(Value(0.0));
for (bool t240145 = false;; t240145 = true) { if (t240145) { n3_92745 = box(n3_92745->v); (n3_92745->v = Value((num(n3_92745->v) + 1.0)));
 } if (!less(n3_92745->v, Value(4.0), 0)) break;
(void)({ const Value t240146 = p_92743; ({ const Value t240147[] = {Value((num(get(P14_92744, NM(264), SITE(157105))) - 0.5)), Value((0.02 + (num(n3_92745->v) * 0.075))), Value(function(w17472, "", 1, {Value(reinterpret_cast<uint64_t>(n3_92745), 0)}, 2))}; invoke(t240146, NM(404), SITE(157106), t240147, uint32_t(3)); }); });
} }
return undefined;
}
// function 151039
Value w17506(const Call& c) { (void)c;   const Value d_92822 = c.fn->held_()[0];  Value c2_92823 = c[0]; 
return f5271(c2_92823, d_92822);
}
// play 151245
Value w17531(const Call& c) { (void)c;   const Value d_92892 = c.fn->held_()[0];  Value c2_92893 = c[0]; 
return f5301(c2_92893, d_92892);
}
// sound 151361
Value w17551(const Call& c) { (void)c;   const Value snd_92931 = c.fn->held_()[0];  Value q2_92933 = restArgs(c, 0); 
return ({ Value t240522; t240522 = ({ const Value t240523 = snd_92931; if (t240523.none()) goto L240521; ({ Arr* t240524 = array(1); spread(t240524, q2_92933); const Value t240524r = invoke(t240523, NM(857), SITE(157396), t240524->a, uint32_t(t240524->n)); keep(t240524); t240524r; }); }); L240521: t240522; });
}
// st 151475
Value w17571(const Call& c) { Globals& G = *now_; (void)c;     Value t_92961 = c[0]; Value a2_92962 = c[1]; Value b_92963 = c[2]; 
return ({ const Value t240707[] = {Value(({ double t240708 = (num(t_92961) - num(a2_92962)); (t240708 / (num(b_92963) - num(a2_92962))); }))}; call(G.ease22_4761, undefined, t240707, uint32_t(1)); });
}
// live 151584
Value w17593(const Call& c) { (void)c;      
return undefined;
}
// function 151933
Value w17634(const Call& c) { (void)c;     Value q2_93289 = c[0]; 
return ({ Value t241371 = get(q2_93289, NM(191), SITE(157860)); add(t241371, Value((num(lengthOf(get(q2_93289, NM(1353), SITE(157861)), SITE(157862))) * 0.28))); });
}
// function 151941
Value w17640(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93294 = c.fn->held_()[0];  Value a2_93299 = c[0]; Value n3_93300 = c[1]; 
Value o_93301 = ({ const Value t241388 = G.lot3_4799; ({ const Value t241389[] = {c2_93294, n3_93300}; invoke(t241388, NM(171), SITE(157873), t241389, uint32_t(2)); }); });
return (less(o_93301, Value(0.01), 0) ? Value(array()) : listed({listed({a2_93299, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_93301)))}), listed({Value((num(a2_93299) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_93301)))}), listed({a2_93299, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_93301)))})}));
}
// function 152243
Value w17677(const Call& c) { (void)c;   const Value f3_93443 = c.fn->held_()[0];  Value __93444 = c[0]; Value i_93445 = c[1]; 
return ({ const Value t241818[] = {Value((num(i_93445) / 69.0))}; call(f3_93443, undefined, t241818, uint32_t(1)); });
}
// function 153143
Value w17794(const Call& c) { (void)c;   const Value keep4_93974 = c.fn->held_()[0];  Value q2_93980 = c[0]; 
return Value(!truthy(({ const Value t243224 = keep4_93974; ({ const Value t243225[] = {q2_93980}; invoke(t243224, NM(10), SITE(159351), t243225, uint32_t(1)); }); })));
}
// tip 154341
Value w17946(const Call& c) { (void)c;     Value q2_94615 = c[0]; 
return made(SHAPE(2497), {TX(642), Value(9.6), Value(8.0), listed({TX(3061), Value(8.2), Value(18.6)}), listed({Value(204.0), Value(198.0), Value(206.0)}), listed({listed({Value(3.0), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(2.6), TX(4120), Value((-6.0)), Value(0.4)}), listed({Value(4.1), TX(4120), Value((-5.0)), Value(0.4)}), listed({Value(5.6), TX(4120), Value((-7.0)), Value(0.4)}), listed({Value(0.4), TX(4307), Value((-15.0)), Value(0.6), Value(0.9)})}), Value(function(w17947, "live", 2, {q2_94615}, 2))});
}
// function 154431
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94654 = c[0]; 
return ({ const Value t244960[] = {p3_94654, made(SHAPE(787), {TX(2505)})}; call(G.mug_3744, undefined, t244960, uint32_t(2)); });
}
// function 154815
Value w18028(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94825 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94826 = c[0]; 
return ({ const Value t245388[] = {p3_94826, Value((0.2 + (0.035 * num(i_94825->v))))}; call(G.spanner_3742, undefined, t245388, uint32_t(2)); });
}
// function 155052
Value w18072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94930 = c[0]; 
{ double i_94931 = 0.0;
for (; (i_94931 < 2.0); (i_94931 = (i_94931 + 1.0))) {
(void)({ const Value t245750 = p2_94930; ({ const Value t245751[] = {Value((-0.05)), Value((0.008 * i_94931)), Value(0.1), Value(0.01), TX(15828), G.INK21_4886, Value(0.0), Value(0.004)}; invoke(t245750, NM(97), SITE(160690), t245751, uint32_t(8)); }); });
} }
return undefined;
}
// doomoffer 155058
Value w18073(const Call& c) { (void)c;     Value q2_94932 = c[0]; 
return made(SHAPE(2501), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4116), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4128), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6318), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w18074, "back", 3, {}, 2)), Value(function(w18077, "live", 2, {q2_94932}, 2))});
}
// back 155097
Value w18079(const Call& c) { Globals& G = *now_; (void)c;   const bool T4_94943 = truthy(c.fn->held_()[0]);  Value p_94950 = c[0]; Value w_94951 = c[1]; Value h4_94952 = c[2]; 
(void)({ const Value t245792 = p_94950; ({ const Value t245793[] = {Value((-0.1)), Value((-0.1)), add(w_94951, Value(0.2)), add(h4_94952, Value(0.2)), TX(15835), Value(0.0)}; invoke(t245792, NM(97), SITE(160707), t245793, uint32_t(6)); }); });
{ double a2_94953 = 0.0; double n3_94954 = 0.0;
for (; less(Value(a2_94953), w_94951, 0); (n3_94954 = (n3_94954 + 1.0))) {
{
double b_94955 = (0.15 + (num(({ const Value t245795[] = {Value(n3_94954), Value(1.0)}; call(G.hash_29, undefined, t245795, uint32_t(2)); })) * 0.06));
(void)({ const Value t245796 = p_94950; ({ const Value t245797[] = {Value(a2_94953), Value(0.0), Value((b_94955 - 0.008)), h4_94952, glue({TX(2251), Value(double(i32((92.0 + (num(({ const Value t245798[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245798, uint32_t(2)); })) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(({ const Value t245799[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245799, uint32_t(2)); })) * 24.0))) | i32(0.0))), TX(25), Value(double(i32((50.0 + (num(({ const Value t245800[] = {Value(n3_94954), Value(2.0)}; call(G.hash_29, undefined, t245800, uint32_t(2)); })) * 18.0))) | i32(0.0))), TX(74)}), Value(0.0)}; invoke(t245796, NM(97), SITE(160708), t245797, uint32_t(6)); }); });
(void)(a2_94953 = (a2_94953 + b_94955));
}
} }
(void)({ const Value t245801 = p_94950; ({ const Value t245802[] = {Value((-0.1)), Value(0.0), Value(0.1), h4_94952, TX(3720), Value(0.0)}; invoke(t245801, NM(97), SITE(160709), t245802, uint32_t(6)); }); });
for (Walk t245803(listed({Value(0.5), Value(1.5)})); t245803.next();) { Value y_94956 = t245803.now();
(void)({ const Value t245804 = p_94950; ({ const Value t245805[] = {Value((-0.1)), y_94956, add(w_94951, Value(0.2)), Value(0.08), TX(15836), Value(0.0)}; invoke(t245804, NM(97), SITE(160710), t245805, uint32_t(6)); }); });
}
if (T4_94943) {
{
(void)({ const Value t245806 = p_94950; ({ const Value t245807[] = {Value(0.25), Value(0.0), Value(1.5), h4_94952, TX(15837), G.INK21_4886}; invoke(t245806, NM(97), SITE(160711), t245807, uint32_t(6)); }); });
(void)({ const Value t245808 = p_94950; ({ const Value t245809[] = {Value(0.25), Value(0.7), Value(1.5), h4_94952, TX(15838), Value(0.0)}; invoke(t245808, NM(97), SITE(160712), t245809, uint32_t(6)); }); });
(void)({ const Value t245810 = p_94950; ({ const Value t245811[] = {Value(0.2), Value(0.0), Value(0.1), h4_94952, TX(13047)}; invoke(t245810, NM(97), SITE(160713), t245811, uint32_t(5)); }); });
(void)({ const Value t245812 = p_94950; ({ const Value t245813[] = {Value(1.72), Value(0.0), Value(0.1), h4_94952, TX(13047)}; invoke(t245812, NM(97), SITE(160714), t245813, uint32_t(5)); }); });
{ double i_94957 = 0.0;
for (; (i_94957 < 26.0); (i_94957 = (i_94957 + 1.0))) {
(void)({ const Value t245815 = p_94950; ({ const Value t245816[] = {listed({listed({Value((0.3 + (num(({ const Value t245817[] = {Value(i_94957), Value(3.0)}; call(G.hash_29, undefined, t245817, uint32_t(2)); })) * 1.4))), Value(0.06)}), listed({Value((0.32 + (num(({ const Value t245818[] = {Value(i_94957), Value(3.0)}; call(G.hash_29, undefined, t245818, uint32_t(2)); })) * 1.4))), Value((0.2 + (0.2 * num(({ const Value t245819[] = {Value(i_94957), Value(4.0)}; call(G.hash_29, undefined, t245819, uint32_t(2)); })))))})}), TX(14911), Value(0.012)}; invoke(t245815, NM(156), SITE(160715), t245816, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t245820 = p_94950; ({ const Value t245821[] = {Value(4.7), Value(1.02), Value(1.6), Value(0.04), TX(13047)}; invoke(t245820, NM(97), SITE(160716), t245821, uint32_t(5)); }); });
{ double i_94958 = 0.0;
for (; (i_94958 < 6.0); (i_94958 = (i_94958 + 1.0))) {
{
(void)({ const Value t245823 = p_94950; ({ const Value t245824[] = {Value((4.76 + (i_94958 * 0.25))), Value(1.06), Value(0.2), Value(0.11), TX(4051), G.INK21_4886, Value(0.01)}; invoke(t245823, NM(97), SITE(160717), t245824, uint32_t(7)); }); });
(void)({ const Value t245825 = p_94950; ({ const Value t245826[] = {Value((4.8 + (i_94958 * 0.25))), Value(1.09), Value(0.1), Value(0.04), TX(14920), Value(0.0)}; invoke(t245825, NM(97), SITE(160718), t245826, uint32_t(6)); }); });
}
} }
(void)({ const Value t245827[] = {p_94950, w_94951, TX(15839), Value(0.06)}; call(G.tarmac2_4907, undefined, t245827, uint32_t(4)); });
return undefined;
}
// function 155343
Value w18134(const Call& c) { (void)c;     Value c2_95079 = c[0]; 
return glue({TX(13322), ({ const Value t246136 = c2_95079; ({ const Value t246137[] = {Value(0.0)}; invoke(t246136, NM(122), SITE(160950), t246137, uint32_t(1)); }); }), TX(1371)});
}
// function 155921
Value w18267(const Call& c) { (void)c;     Value q2_95355 = c[0]; 
return element(q2_95355, 0.0);
}
// function 155952
Value w18289(const Call& c) { Globals& G = *now_; (void)c;     Value t_95395 = c[0]; 
return glue({TX(15948), ({ const Value t247338[] = {get(t_95395, NM(1829), SITE(162237))}; call(G.h3_4931, undefined, t247338, uint32_t(1)); }), TX(15947), (truthy(lengthOf(get(t_95395, NM(573), SITE(162241)), SITE(162242))) ? glue({TX(16109), ({ const Value t247341 = ({ const Value t247339 = get(t_95395, NM(573), SITE(162238)); ({ const Value t247340[] = {Value(function(w18290, "", 1, {}, 2))}; invoke(t247339, NM(41), SITE(162239), t247340, uint32_t(1)); }); }); ({ const Value t247342[] = {TX(26)}; invoke(t247341, NM(42), SITE(162240), t247342, uint32_t(1)); }); }), TX(16110)}) : TX(16111)), TX(4392)});
}
// function 155968
Value w18297(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_95406 = c.fn->held_()[0];  Value c2_95409 = c[0]; 
bool sure3_95410 = ({ Value t247465 = get(self, NM(265), SITE(162359)); equal(t247465, ({ const Value t247463 = global(NM(2313), SITE(162360)); ({ const Value t247464[] = {get(c2_95409, NM(890), SITE(162361))}; invoke(t247463, NM(2314), SITE(162362), t247464, uint32_t(1)); }); })); });
return glue({TX(15992), Value((num(({ const Value t247466 = get(self, NM(83), SITE(162363)); ({ const Value t247467[] = {c2_95409}; invoke(t247466, NM(5), SITE(162364), t247467, uint32_t(1)); }); })) - 1.0)), TX(4448), (sure3_95410 ? TX(15938) : TX(26)), TX(183), (equal(get(c2_95409, NM(820), SITE(162365)), TX(13889)) ? TX(4551) : TX(26)), TX(13413), (truthy(get(c2_95409, NM(820), SITE(162366))) ? TX(13414) : TX(26)), TX(13420), ({ const Value t247468[] = {made(SHAPE(2441), {get(g_95406, NM(3630), SITE(162367)), get(c2_95409, NM(990), SITE(162368))})}; call(G.pic_4924, undefined, t247468, uint32_t(1)); }), TX(13347), (sure3_95410 ? TX(16133) : ({ const Value t247469[] = {get(c2_95409, NM(1844), SITE(162369))}; call(G.h3_4931, undefined, t247469, uint32_t(1)); })), TX(15392), (truthy(get(c2_95409, NM(820), SITE(162371))) ? ({ const Value t247470[] = {get(c2_95409, NM(820), SITE(162370))}; call(G.h3_4931, undefined, t247470, uint32_t(1)); }) : ({ const Value t247471[] = {c2_95409}; call(G.sum4_4934, undefined, t247471, uint32_t(1)); })), TX(15984)});
}
// pull 156763
Value w18366(const Call& c) { Globals& G = *now_; (void)c;     Value v_95499 = c[0]; 
(void)(G.handOn_5017 = Value(less(v_95499, Value(0.0), 1)));
(void)({ const Value t247930 = G.host3_4947; ({ const Value t247931[] = {TX(2552), made(SHAPE(946), {Value(70.0), v_95499})}; invoke(t247930, NM(2174), SITE(162785), t247931, uint32_t(2)); }); });
return undefined;
}
// keyDown 156823
Value w18378(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5040 = ({ const Value t247983 = global(NM(997), SITE(162827)); invoke(t247983, NM(907), SITE(162828), nullptr, uint32_t(0)); }));
Value t_95508 = get(G.host3_4947, NM(907), SITE(162829));
(void)({ const Value t247984[] = {G.keyT_5038}; call(global(NM(1219), SITE(162830)), undefined, t247984, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if ((less(get(t_95508, NM(1780), SITE(162831)), Value(0.0), 2) && !truthy(get(G.S36_4966, NM(2158), SITE(162832))))) {
{
(void)(G.keyIs_5039 = TX(26));
bool st4_95509 = equal(get(G.S36_4966, NM(988), SITE(162833)), TX(15));
if ((!st4_95509 || less(get(get(G.S36_4966, NM(2184), SITE(162834)), NM(2185), SITE(162835)), Value(1.0), 1))) {
(void)f5372();
}
if (st4_95509) {
(void)f5391();
}
return undefined;
}
}
(void)(G.keyIs_5039 = (!less(get(t_95508, NM(1366), SITE(162837)), Value(0.0), 1) ? TX(2241) : (less(get(t_95508, NM(2178), SITE(162836)), Value(0.0), 1) ? TX(2984) : TX(2570))));
if (equal(G.keyIs_5039, TX(2241))) {
{
(void)({ const Value t247985[] = {Value(true)}; call(G.power_5044, undefined, t247985, uint32_t(1)); });
if (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t247986[] = {Value(true)}; call(G.crank6_5051, undefined, t247986, uint32_t(1)); });
} else {
(void)(G.keyT_5038 = ({ const Value t247987[] = {Value(function(w18379, "", 0, {}, 2)), Value(650.0)}; call(global(NM(999), SITE(162838)), undefined, t247987, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5039, TX(2570))) {
{
if (truthy(G.cranking_5050)) {
return undefined;
}
(void)(G.keyT_5038 = (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? ({ const Value t247988[] = {Value(function(w18380, "", 0, {}, 2)), Value(600.0)}; call(global(NM(999), SITE(162839)), undefined, t247988, uint32_t(2)); }) : ({ const Value t247989[] = {Value(function(w18381, "", 0, {}, 2)), Value(280.0)}; call(global(NM(999), SITE(162840)), undefined, t247989, uint32_t(2)); })));
}
} else {
if (less(get(t_95508, NM(1739), SITE(162841)), Value(3.0), 0)) {
(void)({ const Value t247990[] = {Value(false)}; call(G.power_5044, undefined, t247990, uint32_t(1)); });
} else {
(void)(G.keyT_5038 = ({ const Value t247991[] = {Value(function(w18382, "", 0, {}, 2)), Value(350.0)}; call(global(NM(999), SITE(162842)), undefined, t247991, uint32_t(2)); }));
}
}
}
return undefined;
}
// weak 156896
Value w18388(const Call& c) { Globals& G = *now_; (void)c;      
return Value((({ Value t248021 = get(({ Value t248019 = G.cars5_4944; element(t248019, get(G.S36_4966, NM(78), SITE(162865))); }), NM(1741), SITE(162866)); (num(t248021) / num(get(get(({ Value t248020 = G.cars5_4944; element(t248020, get(G.S36_4966, NM(78), SITE(162867))); }), NM(1175), SITE(162868)), NM(2382), SITE(162869)))); }) < 0.04));
}
// function 157901
Value w18613(const Call& c) { (void)c;   const Value d_95737 = c.fn->held_()[0];  Value e_95740 = c[0]; 
return ({ const Value t249127 = ({ const Value t249120 = d_95737; !truthy(t249120) ? t249120 : lengthOf(({ const Value t249118 = global(NM(2), SITE(163886)); ({ const Value t249119[] = {d_95737}; invoke(t249118, NM(415), SITE(163887), t249119, uint32_t(1)); }); }), SITE(163888)); }); !truthy(t249127) ? t249127 : Value(({ Value t249126 = ({ const Value t249121 = global(NM(2313), SITE(163889)); ({ const Value t249122[] = {({ Obj* t249123 = object(1); copyInto(t249123, get(e_95740, NM(2224), SITE(163890))); Value{t249123}; })}; invoke(t249121, NM(2314), SITE(163891), t249122, uint32_t(1)); }); }); equal(t249126, ({ const Value t249124 = global(NM(2313), SITE(163892)); ({ const Value t249125[] = {d_95737}; invoke(t249124, NM(2314), SITE(163893), t249125, uint32_t(1)); }); })); })); });
}
// function 157973
Value w18651(const Call& c) { (void)c;      
return f5420();
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)w114, "germanykit.js:31 function"},
{(const void*)w119, "germanykit.js:37 text"},
{(const void*)f142, "waterface.js:27 hold"},
{(const void*)f174, "germanchurches.js:46 churchAt"},
{(const void*)f201, "alpsview.js:27 r"},
{(const void*)f332, "road.js:42 joints"},
{(const void*)f476, "figure.js:152 bone2"}, {(const void*)w476, "figure.js:152 bone2"},
{(const void*)w491, "figure.js:171 bubble"},
{(const void*)w510, "figure.js:192 bowl"},
{(const void*)w541, "figure.js:197 balloon"},
{(const void*)w554, "figure.js:197 ticket"},
{(const void*)f588, "fauna.js:101 limb2"},
{(const void*)w604, "fauna.js:182 function"},
{(const void*)w614, "fauna.js:195 function"},
{(const void*)w825, "stationlocal.js:52 function"},
{(const void*)w872, "stationlocal.js:80 function"},
{(const void*)w902, "stationlocal.js:97 function"},
{(const void*)w1029, "stationwild.js:17 function"},
{(const void*)w1041, "stationwild.js:19 function"},
{(const void*)w1073, "stationwild.js:33 function"},
{(const void*)w1121, "stationwild.js:55 function"},
{(const void*)w1199, "stationrest.js:56 function"},
{(const void*)f1251, "stationmoonrest.js:13 O2"},
{(const void*)g1256, "stationmoonrest.js:17 function"}, {(const void*)w1256, "stationmoonrest.js:17 function"},
{(const void*)w1396, "stationway.js:29 function"},
{(const void*)w1470, "bodylight.js:34 function"},
{(const void*)w1544, "carart.js:1296 function"},
{(const void*)w1583, "carart.js:1377 function"},
{(const void*)f1621, "roadcut.js:17 band5"},
{(const void*)f1651, "groundwork.js:11 grow3"},
{(const void*)f1701, "roadpaint.js:57 light4"},
{(const void*)w1765, "cloudpaint.js:13 function"},
{(const void*)f1786, "clouds.js:54 is"},
{(const void*)f1804, "clouds.js:233 flash"},
{(const void*)f1809, "clouds.js:257 top2"},
{(const void*)f1892, "roadview.js:307 across2"}, {(const void*)w1892, "roadview.js:307 across2"},
{(const void*)w1919, "roadview.js:347 function"},
{(const void*)f2093, "roadview.js:147 turn4"}, {(const void*)w2093, "roadview.js:147 turn4"},
{(const void*)w2122, "roadview.js:172 get"},
{(const void*)w2166, "roadview.js:279 function"},
{(const void*)f2273, "nevadaview.js:110 at11"},
{(const void*)f2337, "nevadaland.js:86 h4"},
{(const void*)w2409, "nevadacity.js:126 function"},
{(const void*)f2423, "nevadacity.js:152 skyrow"},
{(const void*)w2463, "africalittles.js:16 function"},
{(const void*)w2535, "africamarket.js:64 function"},
{(const void*)w2565, "asiaview.js:103 function"},
{(const void*)f2621, "asiaview.js:385 at11"},
{(const void*)f2657, "asiaplaces.js:87 oldhouse"},
{(const void*)f2682, "asiaplaces.js:139 r"}, {(const void*)w2682, "asiaplaces.js:139 r"},
{(const void*)f2729, "africaplaces.js:111 fronts9"}, {(const void*)w2729, "africaplaces.js:111 fronts9"},
{(const void*)f2750, "floridaview.js:91 ok2"},
{(const void*)f2894, "mooncity.js:29 towers"},
{(const void*)f2927, "mooncity.js:78 house4"},
{(const void*)w2952, "mooncity.js:108 function"},
{(const void*)f3027, "mooncity.js:185 y"},
{(const void*)f3029, "mooncity.js:186 molten"},
{(const void*)f3036, "mooncity.js:193 side7"},
{(const void*)f3125, "moonlockview.js:75 frame2"},
{(const void*)f3482, "japancars.js:22 f3"},
{(const void*)f3533, "mend.js:14 put5"},
{(const void*)w3619, "form3.js:136 round13"},
{(const void*)f3729, "houses.js:45 one7"},
{(const void*)w4131, "fork.js:14 function"},
{(const void*)w4276, "builder.js:111 function"},
{(const void*)w4283, "builder.js:118 function"},
{(const void*)w4337, "builder.js:53 function"},
{(const void*)w4349, "builder.js:69 ok"},
{(const void*)f4400, "career.js:302 age"},
{(const void*)w4404, "career.js:328 function"},
{(const void*)f4443, "career.js:400 grudgeOffers"},
{(const void*)w4454, "career.js:467 function"},
{(const void*)f4460, "career.js:494 clear"},
{(const void*)w4621, "shoprudy.js:25 function"},
{(const void*)w4647, "shoprudy.js:39 function"},
{(const void*)f4706, "shopunder.js:24 boots"},
{(const void*)w4736, "shopollie.js:20 function"},
{(const void*)f4809, "shopollie.js:168 act3"}, {(const void*)w4809, "shopollie.js:168 act3"},
{(const void*)w4953, "shopshed.js:130 function"},
{(const void*)w4998, "shopshed.js:193 function"},
{(const void*)w5032, "shopshed.js:233 function"},
{(const void*)w5098, "shopshed.js:294 view"},
{(const void*)f5172, "shopacts.js:61 hoisting"},
{(const void*)w5300, "shopdeal.js:115 function"},
{(const void*)w5317, "shopbig.js:33 function"},
{(const void*)w5334, "shopbig.js:54 function"},
{(const void*)w5363, "main.js:44 function"},
{(const void*)f5423, "main.js:441 hints"},
{(const void*)w5468, "report.js:20 function"},
{(const void*)w5711, "dials2.js:41 live"},
{(const void*)w5716, "dials2.js:50 function"},
{(const void*)w5848, "dials2.js:390 function"},
{(const void*)w5982, "dials.js:256 live"},
{(const void*)w5987, "dials.js:266 major"},
{(const void*)w6114, "dials.js:473 lamps"},
{(const void*)w6286, "germanchurches.js:17 draw"},
{(const void*)w6324, "germanydom.js:42 promenade"},
{(const void*)w6444, "alpsview.js:138 snowman"},
{(const void*)w6511, "germanysights.js:88 tvskyline"},
{(const void*)w6548, "germanysights.js:151 house7"},
{(const void*)w6575, "germanyland.js:21 function"},
{(const void*)f6610, "germanyland.js:65 on13"}, {(const void*)w6610, "germanyland.js:65 on13"},
{(const void*)w6658, "germanyregions.js:48 species"},
{(const void*)w6700, "germanylittles.js:67 function"},
{(const void*)w6798, "roadcars.js:85 canoe"},
{(const void*)w6919, "roadclose.js:81 function"},
{(const void*)w6992, "roadhand.js:87 hits"},
{(const void*)w7037, "roadlife.js:21 things3"},
{(const void*)w7059, "figure.js:22 eat"},
{(const void*)w7066, "figure.js:29 stretch"},
{(const void*)w7253, "roadside.js:59 cap3"},
{(const void*)w7354, "roadstop.js:91 function"},
{(const void*)w7375, "roadstop.js:126 function"},
{(const void*)w7454, "stationwild.js:5 function"},
{(const void*)g7524, "stationplays.js:99 function"}, {(const void*)w7524, "stationplays.js:99 function"},
{(const void*)w7572, "stationmoon.js:6 moonFits"},
{(const void*)w7576, "stationway.js:34 own3"},
{(const void*)w7807, "stationlife.js:260 bubble"},
{(const void*)w7817, "stationlife.js:260 ice"},
{(const void*)w7863, "roadherd.js:47 function"},
{(const void*)w7951, "carart.js:1283 HAT"},
{(const void*)w8059, "roadage.js:104 function"},
{(const void*)w8090, "roadage.js:150 function"},
{(const void*)w8193, "clouds.js:129 get"},
{(const void*)w8319, "wild.js:146 function"},
{(const void*)w8326, "weatherview.js:5 pass"},
{(const void*)w8345, "weatherview.js:63 function"},
{(const void*)w8397, "light.js:17 lab"},
{(const void*)w8498, "roadview.js:133 liveOf"},
{(const void*)w8617, "alpsvillage.js:75 function"},
{(const void*)w8659, "alpsland.js:35 has"},
{(const void*)w8716, "alpslittles.js:27 chestnuts"},
{(const void*)w8795, "nevadaview.js:14 box"},
{(const void*)w8853, "nevadaview.js:200 ranch"},
{(const void*)w8903, "nevadaview.js:270 function"},
{(const void*)w8941, "nevadaview.js:340 function"},
{(const void*)w8960, "nevadaland.js:20 reservoir"},
{(const void*)w8987, "nevadaland.js:73 share"},
{(const void*)w9028, "nevadaregions.js:7 regions5"},
{(const void*)w9048, "nevadacanyon.js:10 ridge2"},
{(const void*)w9151, "nevadasights.js:96 logcabins"},
{(const void*)w9268, "nevadalittles.js:70 condor"},
{(const void*)w9295, "nevadalittles.js:104 lakeanglers"},
{(const void*)w9304, "nevadalittles.js:114 leafpeepers"},
{(const void*)w9447, "nevada.js:52 species"},
{(const void*)w9453, "africaplants.js:3 function"},
{(const void*)w9461, "africaplants.js:11 round6"},
{(const void*)w9510, "africaplants.js:32 aloe"},
{(const void*)w9559, "africalittles.js:41 vulturetree"},
{(const void*)w9795, "africamarket.js:30 function"},
{(const void*)f9837, "asiaview.js:11 X"}, {(const void*)w9837, "asiaview.js:11 X"},
{(const void*)w9885, "asiaview.js:106 towering"},
{(const void*)w10051, "asiaplaces.js:183 hillvilla"},
{(const void*)w10063, "asiaplaces.js:197 dawnballoons"},
{(const void*)w10159, "africaplaces.js:138 steamworks"},
{(const void*)w10246, "africa.js:9 school"},
{(const void*)w10280, "africa.js:92 species"},
{(const void*)w10295, "africa.js:148 species"},
{(const void*)w10325, "asiabazaar.js:23 function"},
{(const void*)w10340, "asiabazaar.js:34 function"},
{(const void*)w10355, "asiabazaar.js:54 kinds"},
{(const void*)w10492, "floridaview.js:164 cinema"},
{(const void*)w10578, "floridaview.js:262 gatorswim"},
{(const void*)w10642, "floridaplaces.js:36 swamp"},
{(const void*)w10699, "floridaplaces.js:194 function"},
{(const void*)w10730, "floridaplaces.js:220 canefire"},
{(const void*)w10764, "floridaplaces.js:251 faded2"},
{(const void*)w10791, "floridaplaces.js:284 morningriders"},
{(const void*)w10842, "florida.js:11 beach3"},
{(const void*)w10846, "florida.js:21 function"},
{(const void*)w10856, "florida.js:46 function"},
{(const void*)w10888, "florida.js:99 function"},
{(const void*)w10933, "moonplace.js:31 airAt"},
{(const void*)w10938, "moonplace.js:42 feels"},
{(const void*)w11111, "mooncity.js:16 a"},
{(const void*)w11134, "mooncity.js:127 still4"},
{(const void*)w11147, "mooncity.js:134 dusty"},
{(const void*)w11287, "moonrest.js:48 function"},
{(const void*)w11317, "dreamview.js:109 function"},
{(const void*)w11342, "dreamview.js:144 function"},
{(const void*)w11360, "dreamview.js:194 B5"},
{(const void*)w11501, "japantokyo.js:155 function"},
{(const void*)w11523, "japantowns.js:43 storehouse"},
{(const void*)w11561, "japanplaces.js:36 factoryhall"},
{(const void*)w11702, "japanlittles.js:92 policebox"},
{(const void*)w11751, "japanlittles.js:144 lanternrow"},
{(const void*)w11950, "stop.js:11 tools"},
{(const void*)w11979, "close.js:19 function"},
{(const void*)w11982, "close.js:21 put"},
{(const void*)f11992, "close.js:28 add9"},
{(const void*)w12058, "moon.js:67 function"},
{(const void*)f12238, "moon.js:195 Y"},
{(const void*)w12386, "scene.js:36 rightAt"},
{(const void*)w12427, "scene.js:82 function"},
{(const void*)w12616, "pen.js:20 _"},
{(const void*)w12646, "solid.js:126 function"},
{(const void*)f12663, "traffic.js:14 e"},
{(const void*)w12672, "traffic.js:38 pipe2"},
{(const void*)w12731, "traffic.js:181 back"},
{(const void*)w12830, "traffic.js:345 nose"},
{(const void*)w12869, "traffic.js:421 lamps"},
{(const void*)w12894, "traffic.js:467 back"},
{(const void*)w12919, "traffic.js:500 nose"},
{(const void*)w12955, "traffic.js:571 first"},
{(const void*)w12960, "traffic.js:581 nose"},
{(const void*)w13122, "young.js:7 curve2"},
{(const void*)w13133, "young.js:14 box5"},
{(const void*)w13142, "young.js:22 function"},
{(const void*)w13202, "young.js:513 front"},
{(const void*)w13236, "street.js:5 sec2"},
{(const void*)w13278, "street.js:318 function"},
{(const void*)w13303, "icons.js:3 seg"},
{(const void*)w13402, "cars3.js:124 front"},
{(const void*)w13410, "cars3.js:198 bonnet"},
{(const void*)w13481, "cars2.js:428 bonnet"},
{(const void*)w13608, "maker.js:38 car"},
{(const void*)w13682, "moonview.js:47 function"},
{(const void*)w13885, "clocks.js:45 function"},
{(const void*)w13907, "clocks.js:155 function"},
{(const void*)w13916, "clocks.js:210 reach3"},
{(const void*)w14094, "cars2.js:2 speaker4"},
{(const void*)w14100, "cars2.js:33 door"},
{(const void*)w14189, "shopthings.js:1 box"},
{(const void*)w14223, "shopthings.js:1 pegboard"},
{(const void*)w14236, "shopthings.js:1 vice"},
{(const void*)w14437, "scene.js:143 hop"},
{(const void*)w14492, "scene.js:342 burns"},
{(const void*)w14506, "scene.js:382 function"},
{(const void*)w14582, "scene.js:660 flames"},
{(const void*)w14587, "crash.js:9 hex10"},
{(const void*)w14656, "strip.js:4 ease11"},
{(const void*)w14690, "strip.js:87 tree"},
{(const void*)w14750, "garage.js:41 function"},
{(const void*)w14753, "garage.js:45 car"},
{(const void*)w14756, "garage.js:48 function"},
{(const void*)w14910, "surroundlife.js:17 function"},
{(const void*)w14975, "surroundlife.js:85 function"},
{(const void*)w14986, "surroundlife.js:96 function"},
{(const void*)w15007, "surroundlife.js:118 function"},
{(const void*)w15035, "surroundlife.js:148 function"},
{(const void*)w15413, "station.js:145 function"},
{(const void*)w15567, "stage.js:60 function"},
{(const void*)w15571, "stage.js:68 marta"},
{(const void*)w15607, "stage.js:143 function"},
{(const void*)w15742, "tour.js:149 draw"},
{(const void*)w15807, "rumble.js:8 app"},
{(const void*)w15846, "career.js:77 foreign"},
{(const void*)w15860, "career.js:160 cap2"},
{(const void*)w15984, "career.js:451 function"},
{(const void*)w16080, "career.js:532 dyno"},
{(const void*)w16248, "career.js:916 function"},
{(const void*)w16357, "careerrun.js:73 honk"},
{(const void*)w16470, "shopmarta.js:35 function"},
{(const void*)w16476, "shopmarta.js:38 function"},
{(const void*)w16509, "shopway.js:28 longest"},
{(const void*)w16572, "shopollie.js:36 function"},
{(const void*)w16714, "shophome.js:1 HALF"},
{(const void*)w16726, "shophome.js:1 homeOf"},
{(const void*)w16837, "shophome.js:85 function"},
{(const void*)w16929, "shophome.js:146 function"},
{(const void*)w16945, "shopshed.js:43 function"},
{(const void*)w16990, "shopshed.js:87 wreck2"},
{(const void*)w17003, "shopshed.js:101 function"},
{(const void*)w17013, "shopshed.js:109 function"},
{(const void*)w17077, "shopacts.js:166 standBack"},
{(const void*)w17403, "shop.js:112 function"},
{(const void*)w17457, "shopdeal.js:6 on10"},
{(const void*)w17471, "shopdeal.js:42 back"},
{(const void*)w17506, "shopdeal.js:105 function"},
{(const void*)w17531, "shopbig.js:61 play"},
{(const void*)w17551, "shopfilm.js:37 sound"},
{(const void*)w17571, "firstplaces.js:7 st"},
{(const void*)w17593, "firstplaces.js:36 live"},
{(const void*)w17634, "firstplaces.js:117 function"},
{(const void*)w17640, "firstplaces.js:119 function"},
{(const void*)w17677, "firstevening.js:29 function"},
{(const void*)w17794, "tin.js:16 function"},
{(const void*)w17946, "weekcard.js:87 tip"},
{(const void*)w17966, "weekcard.js:99 function"},
{(const void*)w18028, "weekcard.js:139 function"},
{(const void*)w18072, "weekcard.js:168 function"},
{(const void*)w18073, "weekcard.js:170 doomoffer"},
{(const void*)w18079, "weekcard.js:174 back"},
{(const void*)w18134, "careerview.js:14 function"},
{(const void*)w18267, "careerview.js:225 function"},
{(const void*)w18289, "careerview.js:240 function"},
{(const void*)w18297, "careerview.js:248 function"},
{(const void*)w18366, "main.js:213 pull"},
{(const void*)w18378, "main.js:222 keyDown"},
{(const void*)w18388, "main.js:231 weak"},
{(const void*)w18613, "main.js:424 function"},
{(const void*)w18651, "main.js:430 function"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
