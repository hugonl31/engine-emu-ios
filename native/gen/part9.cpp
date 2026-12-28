#include "game.hpp"
// lamps 8709
double f156(Value x_6585, double X_6586, Value Y_6587, Value H5_6588, Value q2_6589) { Globals& G = *now_; 
double W6_6590 = Jround((num(H5_6588) * 0.37)); double s2_6591 = (num(H5_6588) / 7.3); double r_6592 = (s2_6591 * 0.36); Value a2_6593 = ({ const Value t1274 = get(q2_6589, NM(270), SITE(675)); truthy(t1274) ? t1274 : Value(0.0); }); double cx_6595 = (X_6586 + (W6_6590 / 2.0)); double d_6596 = (W6_6590 * 0.235); Value on13_6597 = TX(176); Value M6_6598 = get(q2_6589, NM(271), SITE(676)); Value T4_6599 = get(q2_6589, NM(272), SITE(677));
(void)({ const Value t1275 = TX(177); set(x_6585, NM(49), t1275, SITE(678)); t1275; });
(void)({ const Value t1276 = TX(178); set(x_6585, NM(146), t1276, SITE(679)); t1276; });
(void)({ const double t1277 = 1.0; set(x_6585, NM(147), Value(t1277), SITE(680)); t1277; });
(void)({ const Value t1278 = x_6585; invoke(t1278, NM(148), SITE(681), nullptr, uint32_t(0)); });
(void)({ const Value t1279 = x_6585; ({ const Value t1280[] = {Value((X_6586 + 0.5)), add(Y_6587, Value(0.5)), Value(W6_6590), H5_6588, Value(5.0)}; invoke(t1279, NM(273), SITE(682), t1280, uint32_t(5)); }); });
(void)({ const Value t1281 = x_6585; invoke(t1281, NM(74), SITE(683), nullptr, uint32_t(0)); });
(void)({ const Value t1282 = x_6585; invoke(t1282, NM(150), SITE(684), nullptr, uint32_t(0)); });
(void)({ const Value t1283 = TX(179); set(x_6585, NM(49), t1283, SITE(685)); t1283; });
(void)({ const Value t1284 = x_6585; ({ const Value t1285[] = {Value((cx_6595 - 0.5)), add(Y_6587, Value(6.0)), Value(1.0), Value((num(H5_6588) - 12.0))}; invoke(t1284, NM(73), SITE(686), t1285, uint32_t(4)); }); });

for (Walk t1286(listed({listed({Value((-d_6596)), T4_6599}), listed({Value(d_6596), M6_6598})})); t1286.next();) { const Value t1287 = listOf(t1286.now()); Value e_6608 = element(t1287, 0.0); Value l_6609 = element(t1287, 1.0);
{
(void)({ Value t1291 = add(Value(cx_6595), e_6608); Value t1292 = f157(Value(0.0), Y_6587, s2_6591); f158(t1291, t1292, Value(!!truthy(({ Value t1289; t1289 = ({ const Value t1290 = l_6609; if (t1290.none()) goto L1288; get(t1290, NM(274), SITE(687)); }); L1288: t1289; }))), on13_6597, 0.86, x_6585, r_6592); });
(void)({ Value t1296 = add(Value(cx_6595), e_6608); Value t1297 = f157(Value(1.0), Y_6587, s2_6591); f158(t1296, t1297, Value(!!truthy(({ Value t1294; t1294 = ({ const Value t1295 = l_6609; if (t1295.none()) goto L1293; get(t1295, NM(275), SITE(688)); }); L1293: t1294; }))), on13_6597, 0.86, x_6585, r_6592); });
{ double i_6610 = 0.0;
for (; (i_6610 < 3.0); (i_6610 = (i_6610 + 1.0))) {
(void)({ Value t1301 = add(Value(cx_6595), e_6608); Value t1302 = f157(Value((i_6610 + 2.0)), Y_6587, s2_6591); Value t1303 = ({ const Value t1300 = ({ const bool t1299 = less(e_6608, Value(0.0), 1); t1299 ? Value(t1299) : T4_6599; }); !truthy(t1300) ? t1300 : Value((truthy(get(q2_6589, NM(276), SITE(689))) ? equal(a2_6593, Value(3.0)) : equal(a2_6593, Value((i_6610 + 1.0))))); }); f158(t1301, t1302, t1303, get(G.C_112, NM(58), SITE(690)), MISSING, x_6585, r_6592); });
} }
(void)({ Value t1304 = add(Value(cx_6595), e_6608); Value t1305 = f157(Value(5.0), Y_6587, s2_6591); f158(t1304, t1305, Value((less(a2_6593, Value(4.0), 3) && (less(e_6608, Value(0.0), 0) ? !!truthy(T4_6599) : !truthy(get(M6_6598, NM(277), SITE(691)))))), TX(180), MISSING, x_6585, r_6592); });
(void)({ Value t1309 = add(Value(cx_6595), e_6608); Value t1310 = f157(Value(6.0), Y_6587, s2_6591); bool t1311 = !!truthy(({ Value t1307; t1307 = ({ const Value t1308 = l_6609; if (t1308.none()) goto L1306; get(t1308, NM(277), SITE(692)); }); L1306: t1307; })); f158(t1309, t1310, Value(t1311), get(G.C_112, NM(278), SITE(693)), MISSING, x_6585, r_6592); });
}
}
if (truthy(get(q2_6589, NM(279), SITE(694)))) {
{
(void)({ const Value t1312 = TX(32); set(x_6585, NM(52), t1312, SITE(695)); t1312; });
(void)({ const Value t1313 = TX(181); set(x_6585, NM(280), t1313, SITE(696)); t1313; });
for (Walk t1314(({ Arr* t1316 = array(3); t1316->push(listed({Value(0.0), TX(182), get(M6_6598, NM(274), SITE(697))})); t1316->push(listed({Value(1.0), TX(183), get(M6_6598, NM(275), SITE(698))})); spread(t1316, (truthy(get(M6_6598, NM(277), SITE(699))) ? listed({listed({Value(6.0), TX(184), Value(1.0)})}) : Value(array()))); Value{t1316}; })); t1314.next();) { const Value t1315 = listOf(t1314.now()); Value i_6611 = element(t1315, 0.0); Value s22_6612 = element(t1315, 1.0); Value lit6_6613 = element(t1315, 2.0);
{
(void)({ const Value t1318 = ({ const Value t1317[] = {Value(13.0), Value(600.0)}; call(G.F_113, undefined, t1317, uint32_t(2)); }); set(x_6585, NM(48), t1318, SITE(700)); t1318; });
(void)({ const double t1319 = 3.0; set(x_6585, NM(147), Value(t1319), SITE(701)); t1319; });
(void)({ const Value t1320 = TX(51); set(x_6585, NM(125), t1320, SITE(702)); t1320; });
(void)({ const Value t1321 = TX(185); set(x_6585, NM(146), t1321, SITE(703)); t1321; });
(void)({ const Value t1322 = x_6585; ({ const Value t1323[] = {s22_6612, Value((X_6586 - 7.0)), f157(i_6611, Y_6587, s2_6591)}; invoke(t1322, NM(281), SITE(704), t1323, uint32_t(3)); }); });
(void)({ const Value t1324 = (equal(i_6611, Value(6.0)) ? get(G.C_112, NM(278), SITE(705)) : (truthy(lit6_6613) ? TX(176) : get(G.C_112, NM(59), SITE(706)))); set(x_6585, NM(49), t1324, SITE(707)); t1324; });
(void)({ const Value t1325 = x_6585; ({ const Value t1326[] = {s22_6612, Value((X_6586 - 7.0)), f157(i_6611, Y_6587, s2_6591)}; invoke(t1325, NM(53), SITE(708), t1326, uint32_t(3)); }); });
}
}
(void)({ const Value t1327 = TX(35); set(x_6585, NM(52), t1327, SITE(709)); t1327; });
(void)({ const Value t1328 = TX(186); set(x_6585, NM(280), t1328, SITE(710)); t1328; });
}
}
return W6_6590;
}
// puff 9266
Value f191(Value c2_6855, Value x_6856, Value y_6857, double r_6858, Value col_6859, Value a2_6860, Value n3_6861) { Globals& G = *now_; if (missing(n3_6861)) n3_6861 = Value(0.0); 
if ((!less(a2_6860, Value(0.004), 1) || !(r_6858 > 0.2))) {
return undefined;
}
const Value t1753 = listOf(({ const Value t1751 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t1752[] = {Value(function(w192, "", 1, {col_6859}, 2))}; invoke(t1751, NM(41), SITE(1059), t1752, uint32_t(1)); }); })); Value p_6862 = element(t1753, 0.0); Value q2_6863 = element(t1753, 1.0); Value s2_6864 = element(t1753, 2.0);
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || (r_6858 < 1.6))) {
{
(void)({ const Value t1756 = glue({TX(42), p_6862, TX(25), q2_6863, TX(25), s2_6864, TX(25), ({ const Value t1754 = Value((num(a2_6860) * 0.8)); ({ const Value t1755[] = {Value(3.0)}; invoke(t1754, NM(81), SITE(1060), t1755, uint32_t(1)); }); }), TX(43)}); set(c2_6855, NM(49), t1756, SITE(1061)); t1756; });
(void)({ const Value t1757 = c2_6855; invoke(t1757, NM(148), SITE(1062), nullptr, uint32_t(0)); });
(void)({ const Value t1758 = c2_6855; ({ const Value t1759[] = {x_6856, y_6857, Value(r_6858), Value(0.0), Value((M_PI * 2.0))}; invoke(t1758, NM(162), SITE(1063), t1759, uint32_t(5)); }); });
(void)({ const Value t1760 = c2_6855; invoke(t1760, NM(74), SITE(1064), nullptr, uint32_t(0)); });
return undefined;
}
}
double k_6865 = ({ double t1763 = ({ double t1762 = ({ double t1761 = double(int32_t(u32(num(p_6862)) << (u32(18.0) & 31))); double(i32(t1761) | i32(double(int32_t(u32(num(q2_6863)) << (u32(10.0) & 31))))); }); double(i32(t1762) | i32(double(int32_t(u32(num(s2_6864)) << (u32(2.0) & 31))))); }); double(i32(t1763) | i32(Jmod((Jmod(num(n3_6861), 3.0) + 3.0), 3.0))); });
Value cv_6866 = ({ const Value t1764 = G.kept_304; ({ const Value t1765[] = {Value(k_6865)}; invoke(t1764, NM(325), SITE(1065), t1765, uint32_t(1)); }); });
if (({ Value t1766 = cv_6866; equal(t1766, ({ 0.0; undefined; })); })) {
{
if (less(get(G.kept_304, NM(326), SITE(1066)), Value(72.0), 1)) {
(void)({ const Value t1767 = G.kept_304; invoke(t1767, NM(327), SITE(1067), nullptr, uint32_t(0)); });
}
(void)({ const Value t1768 = G.kept_304; ({ const Value t1769[] = {Value(k_6865), (cv_6866 = ({ const Value t1770[] = {p_6862, q2_6863, s2_6864, Value(Jmod((Jmod(num(n3_6861), 3.0) + 3.0), 3.0))}; call(G.make_307, undefined, t1770, uint32_t(4)); }))}; invoke(t1768, NM(328), SITE(1068), t1769, uint32_t(2)); }); });
}
}
if (!truthy(cv_6866)) {
return undefined;
}
Value al_6867 = get(c2_6855, NM(72), SITE(1069)); double R3_6868 = (r_6858 * 1.25);
(void)({ const double t1771 = (num(al_6867) * Jmin(1.0, (num(a2_6860) * 1.5))); set(c2_6855, NM(72), Value(t1771), SITE(1070)); t1771; });
(void)({ const Value t1772 = c2_6855; ({ const Value t1773[] = {cv_6866, Value((num(x_6856) - R3_6868)), Value((num(y_6857) - R3_6868)), Value((R3_6868 * 2.0)), Value((R3_6868 * 2.0))}; invoke(t1772, NM(329), SITE(1071), t1773, uint32_t(5)); }); });
(void)({ const Value t1774 = al_6867; set(c2_6855, NM(72), t1774, SITE(1072)); t1774; });
return undefined;
}
// function 10095
Value w260(const Call& c) { (void)c;   const Value Y_7419 = c.fn->held_()[0];  Value d_7439 = c[0]; Value i_7440 = c[1]; 
return add(element(Y_7419, i_7440), d_7439);
}
// modern 11791
Value f322(Value P14_8031, double a2_8032, double w_8033, double h4_8034, double i_8035, Value m3_8036, Value shops_8037) { 
Value q2_8039 = ({ Value t3746 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t3746, double(i32((num(f323(1.0, i_8035)) * 5.0)) | i32(0.0))); }); double g_8040 = (truthy(shops_8037) ? 3.8 : 1.0); double fl_8041 = Jmax(1.0, std::floor(((h4_8034 - g_8040) / 2.72))); double up6_8042 = (((h4_8034 - g_8040) - 0.3) / fl_8041); double n3_8043 = Jmax(2.0, Jround((w_8033 / 2.6)));
(void)({ const Value t3747 = P14_8031; ({ const Value t3748[] = {Value(a2_8032), Value((-1.0)), Value(w_8033), Value((h4_8034 + 1.0)), q2_8039}; invoke(t3747, NM(259), SITE(2265), t3748, uint32_t(5)); }); });
(void)({ const Value t3749 = P14_8031; ({ const Value t3750[] = {Value((a2_8032 - 0.3)), Value(h4_8034), Value((w_8033 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t3749, NM(259), SITE(2266), t3750, uint32_t(5)); }); });
if (less(f323(2.0, i_8035), Value(0.4), 0)) {
(void)({ const Value t3751 = P14_8031; ({ const Value t3752[] = {Value((a2_8032 + (w_8033 * 0.2))), Value((h4_8034 + 0.4)), Value((w_8033 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t3751, NM(259), SITE(2267), t3752, uint32_t(5)); }); });
}
if ((less(m3_8036, Value(3.0), 1) && less(f323(3.0, i_8035), Value(0.5), 0))) {
(void)({ const Value t3753 = P14_8031; ({ const Value t3754[] = {Value((a2_8032 + (w_8033 * 0.42))), Value(g_8040), Value((w_8033 * 0.16)), Value((h4_8034 - g_8040)), ({ const Value t3755 = q2_8039; ({ const Value t3756[] = {Value(function(w324, "", 1, {}, 2))}; invoke(t3755, NM(41), SITE(2268), t3756, uint32_t(1)); }); }), Value(false)}; invoke(t3753, NM(259), SITE(2269), t3754, uint32_t(6)); }); });
}
(void)({ const Value t3757 = P14_8031; ({ const Value t3758[] = {Value((a2_8032 + 0.7)), Value((g_8040 + 0.7)), Value(n3_8043), Value(fl_8041), Value(((w_8033 - 1.0) / n3_8043)), Value(up6_8042), Value(1.5), Value(1.5), Value(((i_8035 * 3.0) + 5.0)), (less(m3_8036, Value(3.0), 1) ? made(SHAPE(29), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t3757, NM(380), SITE(2270), t3758, uint32_t(10)); }); });
if ((less(m3_8036, Value(3.0), 1) && less(f323(4.0, i_8035), Value(0.45), 0))) {
{ double f3_8046 = 0.0;
for (; (f3_8046 < fl_8041); (f3_8046 = (f3_8046 + 1.0))) {
(void)({ const Value t3760 = P14_8031; ({ const Value t3761[] = {Value((a2_8032 + 0.4)), Value(((g_8040 + 0.35) + (f3_8046 * up6_8042))), Value((((w_8033 - 1.0) / n3_8043) + 2.1)), Value(0.95), ({ Value t3762 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t3762, double(i32((num(f323(5.0, i_8035)) * 3.0)) | i32(0.0))); })}; invoke(t3760, NM(259), SITE(2271), t3761, uint32_t(5)); }); });
} }
}
return undefined;
}
// gab 15780
Value f362(double a2_8372, double w2_8373, double H5_8374, double R3_8375, Value wall4_8376, Value roof4_8377, Value walls2_8350, Value dim6_8344, Value css11_8337, Value mixc12_8338, Value K_8331, Value o_8335, Value L2_8339, Value c2_8336, Value X_8346, Value Yb_8347, Value x_8332, Value m3_8334, Value y_8333) { 
(void)({ const Value t4589 = walls2_8350; ({ const Value t4590[] = {listed({Value(a2_8372), Value(w2_8373), Value(H5_8374), Value(R3_8375)})}; invoke(t4589, NM(5), SITE(2830), t4590, uint32_t(1)); }); });
(void)({ Value t4591 = listed({listed({Value(a2_8372), Value(0.0)}), listed({Value(a2_8372), Value(H5_8374)}), listed({Value((a2_8372 + (w2_8373 / 2.0))), Value((H5_8374 + R3_8375))}), listed({Value((a2_8372 + w2_8373)), Value(H5_8374)}), listed({Value((a2_8372 + w2_8373)), Value(0.0)})}); f360(t4591, f356(wall4_8376, css11_8337, mixc12_8338, K_8331, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
(void)({ Value t4592 = listed({listed({Value((a2_8372 - 0.5)), Value((H5_8374 - 0.4))}), listed({Value((a2_8372 + (w2_8373 / 2.0))), Value(((H5_8374 + R3_8375) + 0.5))}), listed({Value(((a2_8372 + w2_8373) + 0.5)), Value((H5_8374 - 0.4))}), listed({Value((a2_8372 + (w2_8373 / 2.0))), Value(((H5_8374 + R3_8375) - 0.8))})}); f360(t4592, f357(roof4_8377, K_8331, dim6_8344, css11_8337, mixc12_8338, o_8335, L2_8339), c2_8336, X_8346, Yb_8347, x_8332, m3_8334, y_8333); });
return undefined;
}
// function 17881
Value w450(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_8939 = c.fn->held_()[1]; Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list5_8940 = element(JOURNEYS_8545->v, f447(j_8939, JOURNEYS_8545, seed2_8541)); Value raw_8941 = ({ const Value t5724 = list5_8940; ({ const Value t5725[] = {Value(function(w451, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_8541), 0), j_8939}, 2))}; invoke(t5724, NM(41), SITE(3534), t5725, uint32_t(1)); }); }); Value sum5_8942 = ({ const Value t5726 = raw_8941; ({ const Value t5727[] = {Value(function(w452, "", 2, {}, 2))}; invoke(t5726, NM(613), SITE(3535), t5727, uint32_t(1)); }); }); Value out7_8943 = Value(array());
Box* s2_8944 = box(Value((num(j_8939) * G.J2_561)));
(void)({ const Value t5728 = list5_8940; ({ const Value t5729[] = {Value(function(w453, "", 2, {raw_8941, sum5_8942, out7_8943, Value(reinterpret_cast<uint64_t>(s2_8944), 0), j_8939}, 2))}; invoke(t5728, NM(12), SITE(3536), t5729, uint32_t(1)); }); });
(void)({ Value t5733 = element(out7_8943, (num(lengthOf(out7_8943, SITE(3539))) - 1.0)); ({ const double t5732 = ({ double t5731 = ({ Value t5730 = add(j_8939, Value(1.0)); (num(t5730) * G.J2_561); }); (t5731 - num(get(element(out7_8943, (num(lengthOf(out7_8943, SITE(3537))) - 1.0)), NM(467), SITE(3538)))); }); set(t5733, NM(97), Value(t5732), SITE(3540)); t5732; }); });
return out7_8943;
}
// function 23618
Value w621(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_9898 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10162 = c.fn->held_()[1]; const Value Y_10163 = c.fn->held_()[2]; const Value a2_10164 = c.fn->held_()[3]; const Value b_10165 = c.fn->held_()[4]; const Value pale2_9926 = c.fn->held_()[5]; const bool near11_9914 = truthy(c.fn->held_()[6]);   
(void)({ const Value t8517 = c2_9898->v; invoke(t8517, NM(148), SITE(5530), nullptr, uint32_t(0)); });
(void)({ const Value t8518 = c2_9898->v; ({ const Value t8519[] = {X_10162, Y_10163, a2_10164, b_10165, Value(0.0), Value(0.0), Value(G.TAU16_710)}; invoke(t8518, NM(170), SITE(5531), t8519, uint32_t(7)); }); });
(void)({ Value t8522 = c2_9898->v; ({ const Value t8521 = ({ const Value t8520[] = {pale2_9926, TX(507), Value(0.6)}; call(G.blend2_725, undefined, t8520, uint32_t(3)); }); set(t8522, NM(49), t8521, SITE(5532)); t8521; }); });
(void)({ const Value t8523 = c2_9898->v; invoke(t8523, NM(74), SITE(5533), nullptr, uint32_t(0)); });
if (near11_9914) {
{
(void)({ const Value t8524 = c2_9898->v; invoke(t8524, NM(148), SITE(5534), nullptr, uint32_t(0)); });
(void)({ const Value t8525 = c2_9898->v; ({ const Value t8526[] = {Value((num(X_10162) - 0.03)), Value((num(Y_10163) - (num(b_10165) * 0.8)))}; invoke(t8525, NM(149), SITE(5535), t8526, uint32_t(2)); }); });
(void)({ const Value t8527 = c2_9898->v; ({ const Value t8528[] = {Value((num(X_10162) - 0.03)), Value((num(Y_10163) - (num(b_10165) * 1.35)))}; invoke(t8527, NM(62), SITE(5536), t8528, uint32_t(2)); }); });
(void)({ const Value t8529 = c2_9898->v; ({ const Value t8530[] = {add(X_10162, Value(0.05)), Value((num(Y_10163) - (num(b_10165) * 0.8)))}; invoke(t8529, NM(149), SITE(5537), t8530, uint32_t(2)); }); });
(void)({ const Value t8531 = c2_9898->v; ({ const Value t8532[] = {add(X_10162, Value(0.055)), Value((num(Y_10163) - (num(b_10165) * 1.3)))}; invoke(t8531, NM(62), SITE(5538), t8532, uint32_t(2)); }); });
(void)({ Value t8534 = c2_9898->v; ({ const Value t8533 = get(c2_9898->v, NM(49), SITE(5539)); set(t8534, NM(146), t8533, SITE(5540)); t8533; }); });
(void)({ const double t8535 = 0.028; set(c2_9898->v, NM(147), Value(t8535), SITE(5541)); t8535; });
(void)({ const Value t8536 = c2_9898->v; invoke(t8536, NM(150), SITE(5542), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// layout 26447
Value f699(Value R3_10905, Value seed2_10906) { Globals& G = *now_; if (missing(seed2_10906)) seed2_10906 = Value(1.0); 
if (truthy(get(R3_10905, NM(560), SITE(7353)))) {
return get(R3_10905, NM(560), SITE(7354));
}
const Value t11415 = listOf(get(R3_10905, NM(835), SITE(7355))); Value dx_10907 = element(t11415, 0.0); Value dw_10908 = element(t11415, 1.0); Value D9_10909 = add(dx_10907, Value((num(dw_10908) / 2.0))); Value L2_10911 = f700((-1.0), R3_10905, D9_10909); Value Q_10912 = f700(1.0, R3_10905, D9_10909); bool big3_10913 = less(({ const Value t11416[] = {L2_10911, Q_10912}; call(G.max6_880, undefined, t11416, uint32_t(2)); }), Value(8.5), 1); Value s2_10914 = ({ const Value t11418 = get(R3_10905, NM(301), SITE(7356)); truthy(t11418) ? t11418 : Value((big3_10913 ? (less(L2_10911, Q_10912, 1) ? (-1.0) : 1.0) : (less(({ const Value t11417[] = {seed2_10906, Value(5.0)}; call(G.hash2_889, undefined, t11417, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_10915 = (-num(s2_10914)); Value own8_10916 = (less(s2_10914, Value(0.0), 0) ? L2_10911 : Q_10912); Value other2_10917 = (less(s2_10914, Value(0.0), 0) ? Q_10912 : L2_10911);
Value p_10918 = made(SHAPE(85), {D9_10909, s2_10914, add(D9_10909, Value((num(s2_10914) * num(({ const Value t11419[] = {Value((num(own8_10916) - 1.7)), Value((big3_10913 ? 3.3 : 2.9))}; call(G.min6_879, undefined, t11419, uint32_t(2)); })))))});
(void)({ const double t11421 = ({ Value t11420 = get(p_10918, NM(747), SITE(7357)); (num(t11420) - (num(s2_10914) * 0.95)); }); set(p_10918, NM(837), Value(t11421), SITE(7358)); t11421; });
(void)({ const Value t11423 = ({ Value t11422 = get(p_10918, NM(747), SITE(7359)); add(t11422, Value((num(s2_10914) * 0.92))); }); set(p_10918, NM(838), t11423, SITE(7360)); t11423; });
Value G14_10919 = (big3_10913 ? listed({({ Value t11424 = get(p_10918, NM(747), SITE(7361)); add(t11424, Value((num(s2_10914) * 2.6))); }), ({ Value t11428 = get(p_10918, NM(747), SITE(7362)); add(t11428, Value((num(s2_10914) * num(({ const Value t11425[] = {Value(({ double t11427 = (num(own8_10916) - 1.2); (t11427 - num(({ const Value t11426[] = {Value((num(get(p_10918, NM(747), SITE(7363))) - num(D9_10909)))}; call(G.abs5_881, undefined, t11426, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_879, undefined, t11425, uint32_t(2)); }))))); })}) : (less(other2_10917, Value(5.0), 1) ? listed({add(D9_10909, Value((o_10915 * 1.5))), add(D9_10909, Value((o_10915 * (num(other2_10917) - 2.2))))}) : null));
(void)({ const Value t11434 = (truthy(({ const Value t11433 = G14_10919; !truthy(t11433) ? t11433 : Value(less(({ const Value t11431[] = {Value(({ Value t11432 = element(G14_10919, 1.0); (num(t11432) - num(element(G14_10919, 0.0))); }))}; call(G.abs5_881, undefined, t11431, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t11429 = array(1); spread(t11429, G14_10919); const Value t11429r = call(G.min6_879, undefined, t11429->a, uint32_t(t11429->n)); keep(t11429); t11429r; }), ({ Arr* t11430 = array(1); spread(t11430, G14_10919); const Value t11430r = call(G.max6_880, undefined, t11430->a, uint32_t(t11430->n)); keep(t11430); t11430r; })}) : null); set(p_10918, NM(540), t11434, SITE(7364)); t11434; });
(void)({ const Value t11435 = (less(other2_10917, Value(2.6), 1) ? add(D9_10909, Value((o_10915 * (num(other2_10917) - 1.15)))) : null); set(p_10918, NM(807), t11435, SITE(7365)); t11435; });
(void)({ const Value t11436 = Value(array()); set(p_10918, NM(839), t11436, SITE(7366)); t11436; });
Value x_10920 = add(get(R3_10905, NM(80), SITE(7367)), Value(0.15)); double n3_10921 = 0.0;

while (({ Value t11437 = x_10920; less(t11437, Value((num(get(R3_10905, NM(343), SITE(7368))) - 0.8)), 0); })) {
{
Value w_10931 = ({ const Value t11438[] = {Value(({ double t11439 = (num(get(R3_10905, NM(343), SITE(7369))) - 0.1); (t11439 - num(x_10920)); })), Value((1.25 + (0.3 * num(({ const Value t11440[] = {seed2_10906, Value(11.0), Value(n3_10921)}; call(G.hash2_889, undefined, t11440, uint32_t(3)); })))))}; call(G.min6_879, undefined, t11438, uint32_t(2)); }); Value m3_10932 = ({ Value t11441 = x_10920; add(t11441, Value((num(w_10931) / 2.0))); }); Value k_10933 = (f701(m3_10932, 1.1, p_10918) ? TX(650) : (less(({ const Value t11444[] = {seed2_10906, Value(12.0), Value(n3_10921)}; call(G.hash2_889, undefined, t11444, uint32_t(3)); }), Value(0.26), 0) ? TX(651) : (less(({ const Value t11443[] = {seed2_10906, Value(13.0), Value(n3_10921)}; call(G.hash2_889, undefined, t11443, uint32_t(3)); }), Value(0.16), 0) ? TX(652) : (less(({ const Value t11442[] = {seed2_10906, Value(14.0), Value(n3_10921)}; call(G.hash2_889, undefined, t11442, uint32_t(3)); }), Value(0.14), 0) ? TX(653) : TX(654)))));
(void)({ const Value t11445 = get(p_10918, NM(839), SITE(7370)); ({ const Value t11446[] = {made(SHAPE(86), {x_10920, w_10931, k_10933, Value(n3_10921)})}; invoke(t11445, NM(5), SITE(7371), t11446, uint32_t(1)); }); });
(void)(x_10920 = ({ Value t11447 = x_10920; add(t11447, add(w_10931, Value(0.04))); }));
(n3_10921 = (n3_10921 + 1.0));
}
}
Value free4_10923 = ({ const Value t11448 = get(p_10918, NM(839), SITE(7372)); ({ const Value t11449[] = {Value(function(w702, "", 1, {}, 2))}; invoke(t11448, NM(4), SITE(7373), t11449, uint32_t(1)); }); }); Value far6_10924 = ({ const Value t11450 = free4_10923; ({ const Value t11451[] = {Value(function(w703, "", 2, {D9_10909}, 2)), null}; invoke(t11450, NM(613), SITE(7374), t11451, uint32_t(2)); }); });
if (truthy(({ const Value t11452 = far6_10924; !truthy(t11452) ? t11452 : Value(less(lengthOf(free4_10923, SITE(7375)), Value(3.0), 1)); }))) {
(void)({ const Value t11453 = TX(655); set(far6_10924, NM(88), t11453, SITE(7376)); t11453; });
}
{
double one7_10937 = 0.0;
for (Walk t11454(get(p_10918, NM(839), SITE(7377))); t11454.next();) { Value u_10938 = t11454.now();
if (truthy(({ const bool t11456 = equal(get(u_10938, NM(88), SITE(7378)), TX(652)); !t11456 ? Value(t11456) : Value(({ const double t11455 = one7_10937; one7_10937 = (t11455 + 1.0); t11455; })); }))) {
(void)({ const Value t11457 = TX(654); set(u_10938, NM(88), t11457, SITE(7379)); t11457; });
}
}
}
for (Walk t11458(listed({TX(651), TX(652)})); t11458.next();) { Value k_10939 = t11458.now();
if ((less(lengthOf(free4_10923, SITE(7380)), Value(4.0), 1) && !truthy(({ const Value t11459 = free4_10923; ({ const Value t11460[] = {Value(function(w704, "", 1, {k_10939}, 2))}; invoke(t11459, NM(8), SITE(7381), t11460, uint32_t(1)); }); })))) {
{
Value u_10941 = ({ const Value t11461 = free4_10923; ({ const Value t11462[] = {Value(function(w705, "", 1, {}, 2))}; invoke(t11461, NM(469), SITE(7382), t11462, uint32_t(1)); }); });
if (truthy(u_10941)) {
(void)({ const Value t11463 = k_10939; set(u_10941, NM(88), t11463, SITE(7383)); t11463; });
}
}
}
}
(void)({ const Value t11465 = (truthy(far6_10924) ? ({ Value t11464 = get(far6_10924, NM(0), SITE(7384)); add(t11464, Value((num(get(far6_10924, NM(32), SITE(7385))) / 2.0))); }) : get(p_10918, NM(838), SITE(7386))); set(p_10918, NM(840), t11465, SITE(7387)); t11465; });
return ({ const Value t11466 = p_10918; set(R3_10905, NM(560), t11466, SITE(7388)); t11466; });
}
// function 26761
Value w714(const Call& c) { (void)c;     Value v_11014 = c[0]; 
return Value((num(v_11014) * 0.8));
}
// function 27865
Value w805(const Call& c) { (void)c;   const Value K_11406 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value r_11420 = c.fn->held_()[2];  Value B8_11470 = c[0]; 
return f827(K_11406, B8_11470, P14_11419, r_11420);
}
// function 29004
static Sleeper g959(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11887 = c[0]; 
Value a2_11888 = ({ const Value t14819 = S37_11887; ({ const Value t14820[] = {TX(695), TX(35)}; invoke(t14819, NM(897), SITE(9487), t14820, uint32_t(2)); }); });
(void)({ const Value t14821 = TX(1047); set(a2_11888, NM(10), t14821, SITE(9488)); t14821; });
(void)(co_await Each{({ const Value t14822 = a2_11888; ({ const Value t14823[] = {get(S37_11887, NM(0), SITE(9489)), get(S37_11887, NM(298), SITE(9490))}; invoke(t14822, NM(895), SITE(9491), t14823, uint32_t(2)); }); })});
(void)({ const double t14824 = 1.0; set(a2_11888, NM(121), Value(t14824), SITE(9492)); t14824; });
(void)({ const Value t14825 = S37_11887; ({ const Value t14826[] = {({ const Value t14827 = a2_11888; ({ const Value t14828[] = {TX(687), Value(6.0), made(SHAPE(94), {TX(1047)})}; invoke(t14827, NM(899), SITE(9493), t14828, uint32_t(3)); }); })}; invoke(t14825, NM(86), SITE(9494), t14826, uint32_t(1)); }); });
Value m3_11889 = ({ const Value t14829 = S37_11887; ({ const Value t14830[] = {TX(1048), null, made(SHAPE(196), {add(element(get(S37_11887, NM(433), SITE(9495)), 1.0), Value(1.0)), Value((num(get(S37_11887, NM(298), SITE(9496))) - 0.1)), Value((-1.0))})}; invoke(t14829, NM(898), SITE(9497), t14830, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14831 = m3_11889; ({ const Value t14832[] = {add(get(S37_11887, NM(0), SITE(9498)), Value(1.0)), Value((num(get(S37_11887, NM(298), SITE(9499))) - 0.1)), made(SHAPE(171), {Value(2.6)})}; invoke(t14831, NM(895), SITE(9500), t14832, uint32_t(3)); }); })});
(void)({ const Value t14833 = TX(596); set(m3_11889, NM(923), t14833, SITE(9501)); t14833; });
(void)({ const Value t14834 = S37_11887; ({ const Value t14835[] = {TX(595), Value((-14.0)), m3_11889}; invoke(t14834, NM(879), SITE(9502), t14835, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14836 = S37_11887; ({ const Value t14837[] = {Value(2.0)}; invoke(t14836, NM(831), SITE(9503), t14837, uint32_t(1)); }); })});
(void)({ const Value t14838 = TX(1048); set(m3_11889, NM(923), t14838, SITE(9504)); t14838; });
(void)(co_await Each{({ const Value t14839 = m3_11889; ({ const Value t14840[] = {add(get(S37_11887, NM(0), SITE(9505)), Value(0.3)), Value((num(get(S37_11887, NM(298), SITE(9506))) - 0.1)), made(SHAPE(171), {Value(3.0)})}; invoke(t14839, NM(895), SITE(9507), t14840, uint32_t(3)); }); })});
(void)({ const Value t14841 = ({ 0.0; undefined; }); set(a2_11888, NM(10), t14841, SITE(9508)); t14841; });
(void)({ const Value t14842 = S37_11887; ({ const Value t14843[] = {TX(997), Value((-14.0)), a2_11888}; invoke(t14842, NM(879), SITE(9509), t14843, uint32_t(3)); }); });
(void)({ const Value t14844 = S37_11887; ({ const Value t14845[] = {({ const Value t14846 = a2_11888; ({ const Value t14847[] = {TX(937), Value(2.0)}; invoke(t14846, NM(899), SITE(9510), t14847, uint32_t(2)); }); })}; invoke(t14844, NM(86), SITE(9511), t14845, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14848 = m3_11889; ({ const Value t14849[] = {add(get(S37_11887, NM(0), SITE(9512)), Value(3.4)), Value((num(get(S37_11887, NM(298), SITE(9513))) - 0.1)), made(SHAPE(171), {Value(3.4)})}; invoke(t14848, NM(895), SITE(9514), t14849, uint32_t(3)); }); })});
(void)({ const Value t14850 = TX(596); set(m3_11889, NM(923), t14850, SITE(9515)); t14850; });
(void)({ const double t14851 = 1.0; set(m3_11889, NM(737), Value(t14851), SITE(9516)); t14851; });
(void)(co_await Each{({ const Value t14852 = S37_11887; ({ const Value t14853[] = {({ const Value t14854 = S37_11887; ({ const Value t14855[] = {Value(4.0), Value(8.0)}; invoke(t14854, NM(304), SITE(9517), t14855, uint32_t(2)); }); })}; invoke(t14852, NM(831), SITE(9518), t14853, uint32_t(1)); }); })});
(void)({ const double t14856 = 0.0; set(m3_11889, NM(737), Value(t14856), SITE(9519)); t14856; });
(void)(co_await Each{({ const Value t14857 = a2_11888; ({ const Value t14858[] = {TX(742), Value(2.4)}; invoke(t14857, NM(899), SITE(9520), t14858, uint32_t(2)); }); })});
(void)({ const Value t14859 = TX(1048); set(m3_11889, NM(923), t14859, SITE(9521)); t14859; });
(void)({ const Value t14860 = S37_11887; ({ const Value t14861[] = {({ const Value t14862 = Value(function(w960, "", 0, {m3_11889, S37_11887}, 0)); call(t14862, undefined, nullptr, uint32_t(0)); })}; invoke(t14860, NM(86), SITE(9522), t14861, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14863 = a2_11888; ({ const Value t14864[] = {Value((-1.0))}; invoke(t14863, NM(901), SITE(9523), t14864, uint32_t(1)); }); })});
co_return undefined;
}
Value w959(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g959(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29743
static Sleeper g1067(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12127 = c[0]; 
Value v_12128 = (co_await Each{({ const Value t16515 = S37_12127; ({ const Value t16516[] = {made(SHAPE(220), {TX(1119)})}; invoke(t16515, NM(907), SITE(10596), t16516, uint32_t(1)); }); })});
if (!truthy(v_12128)) {
co_return undefined;
}
Value a2_12129 = ({ const Value t16517 = v_12128; ({ const Value t16518[] = {TX(695)}; invoke(t16517, NM(901), SITE(10597), t16518, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16519 = a2_12129; ({ const Value t16520[] = {({ const Value t16521 = S37_12127; ({ const Value t16522[] = {Value(8.0), Value(14.0)}; invoke(t16521, NM(304), SITE(10598), t16522, uint32_t(2)); }); })}; invoke(t16519, NM(474), SITE(10599), t16520, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16523 = a2_12129; ({ const Value t16524[] = {add(get(v_12128, NM(0), SITE(10600)), Value(0.3)), get(v_12128, NM(301), SITE(10601))}; invoke(t16523, NM(895), SITE(10602), t16524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16525 = a2_12129; ({ const Value t16526[] = {TX(938), Value(2.0)}; invoke(t16525, NM(899), SITE(10603), t16526, uint32_t(2)); }); })});
(void)({ const Value t16527 = S37_12127; ({ const Value t16528[] = {TX(995), Value((-18.0)), a2_12129}; invoke(t16527, NM(879), SITE(10604), t16528, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16529 = a2_12129; ({ const Value t16530[] = {TX(999), Value(2.0)}; invoke(t16529, NM(899), SITE(10605), t16530, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16531 = a2_12129; ({ const Value t16532[] = {TX(937), Value(2.0)}; invoke(t16531, NM(899), SITE(10606), t16532, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16533 = a2_12129; ({ const Value t16534[] = {TX(318), Value(3.0)}; invoke(t16533, NM(899), SITE(10607), t16534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16535 = a2_12129; ({ const Value t16536[] = {TX(746), Value(8.0), made(SHAPE(94), {TX(216)})}; invoke(t16535, NM(899), SITE(10608), t16536, uint32_t(3)); }); })});
Value b_12130 = ({ const Value t16537 = S37_12127; ({ const Value t16538[] = {TX(998), ({ const Value t16539 = S37_12127; ({ const Value t16540[] = {TX(35), TX(32)}; invoke(t16539, NM(896), SITE(10609), t16540, uint32_t(2)); }); })}; invoke(t16537, NM(897), SITE(10610), t16538, uint32_t(2)); }); });
(void)({ const Value t16541 = TX(1137); set(b_12130, NM(10), t16541, SITE(10611)); t16541; });
(void)(co_await Each{({ const Value t16542 = b_12130; ({ const Value t16543[] = {add(get(v_12128, NM(0), SITE(10612)), Value(1.2)), get(v_12128, NM(301), SITE(10613))}; invoke(t16542, NM(895), SITE(10614), t16543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16544 = S37_12127; ({ const Value t16545[] = {({ const Value t16546 = b_12130; ({ const Value t16547[] = {TX(318), Value(7.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t16546, NM(899), SITE(10615), t16547, uint32_t(3)); }); }), ({ const Value t16548 = a2_12129; ({ const Value t16549[] = {TX(791), Value(7.0)}; invoke(t16548, NM(899), SITE(10616), t16549, uint32_t(2)); }); })}; invoke(t16544, NM(396), SITE(10617), t16545, uint32_t(2)); }); })});
(void)({ const Value t16550 = S37_12127; ({ const Value t16551[] = {TX(1138), Value((-14.0)), v_12128}; invoke(t16550, NM(879), SITE(10618), t16551, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16552 = S37_12127; ({ const Value t16553[] = {({ const Value t16554 = a2_12129; ({ const Value t16555[] = {TX(802), Value(2.0)}; invoke(t16554, NM(899), SITE(10619), t16555, uint32_t(2)); }); }), ({ const Value t16556 = b_12130; ({ const Value t16557[] = {TX(827), Value(2.0)}; invoke(t16556, NM(899), SITE(10620), t16557, uint32_t(2)); }); })}; invoke(t16552, NM(396), SITE(10621), t16553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16558 = S37_12127; ({ const Value t16559[] = {({ const Value t16560 = a2_12129; ({ const Value t16561[] = {TX(1122), Value(1.6)}; invoke(t16560, NM(899), SITE(10622), t16561, uint32_t(2)); }); }), ({ const Value t16562 = b_12130; ({ const Value t16563[] = {TX(1122), Value(1.6)}; invoke(t16562, NM(899), SITE(10623), t16563, uint32_t(2)); }); })}; invoke(t16558, NM(396), SITE(10624), t16559, uint32_t(2)); }); })});
(void)({ const Value t16564 = S37_12127; ({ const Value t16565[] = {({ const Value t16566 = b_12130; invoke(t16566, NM(901), SITE(10625), nullptr, uint32_t(0)); })}; invoke(t16564, NM(86), SITE(10626), t16565, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16567 = v_12128; ({ const Value t16568[] = {a2_12129}; invoke(t16567, NM(908), SITE(10627), t16568, uint32_t(1)); }); })});
(void)({ const Value t16569 = v_12128; invoke(t16569, NM(909), SITE(10628), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16570 = S37_12127; ({ const Value t16571[] = {Value(1.4)}; invoke(t16570, NM(831), SITE(10629), t16571, uint32_t(1)); }); })});
(void)({ const Value t16572 = v_12128; invoke(t16572, NM(910), SITE(10630), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1067(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1067(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29984
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12175 = c.fn->held_()[0]; Box* c2_12179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_12177 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17079 = S37_12175; ({ const Value t17080[] = {Value(0.4)}; invoke(t17079, NM(831), SITE(11003), t17080, uint32_t(1)); }); })});
(void)({ const bool t17081 = false; set(c2_12179->v, NM(928), Value(t17081), SITE(11004)); t17081; });
if (truthy(get(c2_12179->v, NM(546), SITE(11005)))) {
(void)(co_await Each{({ const Value t17082 = c2_12179->v; ({ const Value t17083[] = {D9_12177, get(G.Z_961, NM(93), SITE(11006)), made(SHAPE(181), {Value(true)})}; invoke(t17082, NM(895), SITE(11007), t17083, uint32_t(3)); }); })});
}
(void)({ const Value t17084 = D9_12177; set(c2_12179->v, NM(0), t17084, SITE(11008)); t17084; });
(void)({ Value t17086 = c2_12179->v; ({ const Value t17085 = get(G.Z_961, NM(93), SITE(11009)); set(t17086, NM(298), t17085, SITE(11010)); t17085; }); });
(void)({ const double t17087 = (-1.0); set(c2_12179->v, NM(121), Value(t17087), SITE(11011)); t17087; });
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30552
Value w1154(const Call& c) { (void)c;   const Value S37_12313 = c.fn->held_()[0];  Value m3_12320 = c[0]; Value i_12321 = c[1]; 
(void)({ const Value t18227 = TX(596); set(m3_12320, NM(923), t18227, SITE(11828)); t18227; });
(void)({ const double t18228 = 1.0; set(m3_12320, NM(737), Value(t18228), SITE(11829)); t18228; });
if (less(i_12321, Value(3.0), 0)) {
{
(void)({ const double t18229 = (equal(i_12321, Value(1.0)) ? 2.35 : 1.0); set(m3_12320, NM(104), Value(t18229), SITE(11830)); t18229; });
(void)({ const Value t18230 = get(S37_12313, NM(298), SITE(11831)); set(m3_12320, NM(298), t18230, SITE(11832)); t18230; });
}
}
return undefined;
}
// function 30627
static Sleeper g1164(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12334 = c.fn->held_()[0]; const Value S37_12333 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18330 = b_12334; ({ const Value t18331[] = {add(element(get(S37_12333, NM(433), SITE(11902)), 1.0), Value(4.0)), get(S37_12333, NM(298), SITE(11903)), made(SHAPE(171), {Value(1.1)})}; invoke(t18330, NM(895), SITE(11904), t18331, uint32_t(3)); }); })});
(void)({ const bool t18332 = true; set(b_12334, NM(905), Value(t18332), SITE(11905)); t18332; });
co_return undefined;
}
Value w1164(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1164(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip 30688
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12360 = c[0]; Value kind3_12361 = c[1]; 
Value me_12362 = get(S37_12360, NM(824), SITE(11989)); Value z_12363 = ({ Value t18472 = get(me_12362, NM(298), SITE(11990)); add(t18472, Value((truthy(({ const Value t18470 = G.RIGHT_948; ({ const Value t18471[] = {get(get(S37_12360, NM(916), SITE(11991)), NM(287), SITE(11992))}; invoke(t18470, NM(401), SITE(11993), t18471, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_12364 = add(get(me_12362, NM(0), SITE(11994)), Value(0.25));
(void)({ const Value t18473 = S37_12360; ({ const Value t18474[] = {TX(1138), Value((-13.0)), me_12362}; invoke(t18473, NM(879), SITE(11995), t18474, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18475 = S37_12360; ({ const Value t18476[] = {Value(0.75)}; invoke(t18475, NM(831), SITE(11996), t18476, uint32_t(1)); }); })});
Value a2_12365 = ({ const Value t18480 = ({ const Value t18477 = S37_12360; ({ const Value t18478[] = {({ Obj* t18479 = object(2); copyInto(t18479, G.DRIVER_917); t18479->put(NM(9), TX(645)); Value{t18479}; }), x_12364, z_12363}; invoke(t18477, NM(563), SITE(11997), t18478, uint32_t(3)); }); }); set(S37_12360, NM(80), t18480, SITE(11998)); t18480; });
(void)({ const double t18481 = 1.0; set(a2_12365, NM(121), Value(t18481), SITE(11999)); t18481; });
(void)({ const Value t18482 = S37_12360; ({ const Value t18483[] = {TX(1077), Value((-13.0)), me_12362, Value(0.7)}; invoke(t18482, NM(879), SITE(12000), t18483, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18484 = S37_12360; ({ const Value t18485[] = {Value(1.0)}; invoke(t18484, NM(831), SITE(12001), t18485, uint32_t(1)); }); })});
if (equal(kind3_12361, TX(1176))) {
{
(void)(co_await Each{({ const Value t18486 = a2_12365; ({ const Value t18487[] = {get(G.WC_921, NM(835), SITE(12002)), get(G.Z_961, NM(454), SITE(12003))}; invoke(t18486, NM(895), SITE(12004), t18487, uint32_t(2)); }); })});
(void)({ const Value t18488 = S37_12360; ({ const Value t18489[] = {TX(1138), Value((-22.0)), a2_12365}; invoke(t18488, NM(879), SITE(12005), t18489, uint32_t(3)); }); });
(void)({ const bool t18490 = true; set(a2_12365, NM(928), Value(t18490), SITE(12006)); t18490; });
(void)({ const Value t18491 = S37_12360; ({ const Value t18492[] = {TX(1177), Value((-24.0)), made(SHAPE(187), {get(G.WC_921, NM(835), SITE(12007)), Value(25.0)}), Value(9.0)}; invoke(t18491, NM(879), SITE(12008), t18492, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18493 = S37_12360; ({ const Value t18494[] = {({ const Value t18495 = S37_12360; ({ const Value t18496[] = {Value(15.0), Value(26.0)}; invoke(t18495, NM(304), SITE(12009), t18496, uint32_t(2)); }); })}; invoke(t18493, NM(831), SITE(12010), t18494, uint32_t(1)); }); })});
(void)({ const Value t18497 = S37_12360; ({ const Value t18498[] = {TX(1178), Value((-20.0)), a2_12365}; invoke(t18497, NM(879), SITE(12011), t18498, uint32_t(3)); }); });
(void)({ const bool t18499 = false; set(a2_12365, NM(928), Value(t18499), SITE(12012)); t18499; });
(void)(co_await Each{({ const Value t18500 = a2_12365; ({ const Value t18501[] = {TX(697), Value(1.8), made(SHAPE(173), {Value((-1.0))})}; invoke(t18500, NM(899), SITE(12013), t18501, uint32_t(3)); }); })});
}
} else {
{
Value T4_12366 = ({ const Value t18502 = get(S37_12360, NM(848), SITE(12014)); ({ const Value t18503[] = {S37_12360, x_12364}; invoke(t18502, NM(935), SITE(12015), t18503, uint32_t(2)); }); }); Value left_12367 = (truthy(T4_12366) ? Value(({ Value t18504 = get(a2_12365, NM(0), SITE(12016)); less(t18504, get(T4_12366, NM(0), SITE(12017)), 0); })) : Value(1.0)); Value X_12368 = (truthy(T4_12366) ? ({ Value t18505 = get(T4_12366, NM(0), SITE(12018)); add(t18505, Value((truthy(left_12367) ? (-G.SEAT_919) : G.SEAT_919))); }) : get(a2_12365, NM(0), SITE(12019))); Value back4_12369 = Value(function(w1178, "back4", 0, {S37_12360}, 2));
(void)(co_await Each{({ const Value t18506 = a2_12365; ({ const Value t18507[] = {X_12368, Value((G.TZ_920 - 0.04)), made(SHAPE(236), {back4_12369})}; invoke(t18506, NM(895), SITE(12020), t18507, uint32_t(3)); }); })});
if (!truthy(get(S37_12360, NM(107), SITE(12021)))) {
{
(void)({ const double t18508 = (truthy(left_12367) ? 1.0 : (-1.0)); set(a2_12365, NM(121), Value(t18508), SITE(12022)); t18508; });

(void)({ const Value t18510 = ({ const Value t18509 = (truthy(T4_12366) ? TX(877) : TX(1160)); set(a2_12365, NM(94), t18509, SITE(12023)); t18509; }); set(a2_12365, NM(574), t18510, SITE(12024)); t18510; });
(void)({ const bool t18511 = true; set(S37_12360, NM(936), Value(t18511), SITE(12025)); t18511; });
Value cup4_12371 = ({ const Value t18512 = S37_12360; ({ const Value t18513[] = {TX(638), (truthy(T4_12366) ? ({ Value t18514 = get(T4_12366, NM(0), SITE(12026)); add(t18514, Value((truthy(left_12367) ? (-0.2) : 0.2))); }) : add(get(a2_12365, NM(0), SITE(12027)), Value(0.4))), Value((G.TZ_920 - 0.06)), made(SHAPE(237), {Value((truthy(T4_12366) ? 0.77 : 0.0))})}; invoke(t18512, NM(904), SITE(12028), t18513, uint32_t(4)); }); });
if (truthy(T4_12366)) {
{
(void)(co_await Each{f1179(TX(877), Value(3.0), undefined, S37_12360, a2_12365)});
while (!truthy(get(S37_12360, NM(107), SITE(12029)))) {
{
Value t_12376 = get(S37_12360, NM(89), SITE(12030)); Value L2_12377 = listed({TX(877), TX(877), TX(1020), TX(1020), TX(1179), TX(1021), TX(877), (less(t_12376, Value(110.0), 1) ? TX(1022) : TX(877)), (less(t_12376, Value(200.0), 1) ? TX(1022) : TX(1020))}); Value p_12378 = ({ const Value t18515 = S37_12360; ({ const Value t18516[] = {L2_12377}; invoke(t18515, NM(896), SITE(12031), t18516, uint32_t(1)); }); });
(void)({ const bool t18517 = equal(p_12378, TX(1020)); set(cup4_12371, NM(928), Value(t18517), SITE(12032)); t18517; });
(void)(co_await Each{({ Value t18522 = (equal(p_12378, TX(1022)) ? ({ const Value t18518 = S37_12360; ({ const Value t18519[] = {Value(18.0), Value(40.0)}; invoke(t18518, NM(304), SITE(12033), t18519, uint32_t(2)); }); }) : ({ const Value t18520 = S37_12360; ({ const Value t18521[] = {Value(5.0), Value(12.0)}; invoke(t18520, NM(304), SITE(12034), t18521, uint32_t(2)); }); })); f1179(p_12378, t18522, made(SHAPE(97), {(equal(p_12378, TX(1020)) ? TX(638) : (equal(p_12378, TX(1179)) ? TX(688) : (equal(p_12378, TX(1021)) ? TX(216) : ({ 0.0; undefined; })))), (equal(p_12378, TX(1179)) ? TX(1180) : ({ 0.0; undefined; }))}), S37_12360, a2_12365); })});
(void)({ const bool t18523 = false; set(cup4_12371, NM(928), Value(t18523), SITE(12035)); t18523; });
}
}
}
} else {
while (!truthy(get(S37_12360, NM(107), SITE(12036)))) {
(void)(co_await Each{f1179(TX(1160), Value(8.0), undefined, S37_12360, a2_12365)});
}
}
(void)({ const bool t18524 = true; set(cup4_12371, NM(905), Value(t18524), SITE(12037)); t18524; });
(void)({ const double t18525 = 0.0; set(a2_12365, NM(574), Value(t18525), SITE(12038)); t18525; });
(void)({ const Value t18526 = TX(208); set(a2_12365, NM(94), t18526, SITE(12039)); t18526; });
(void)({ const bool t18527 = false; set(S37_12360, NM(936), Value(t18527), SITE(12040)); t18527; });
(void)(co_await Each{({ const Value t18528 = a2_12365; ({ const Value t18529[] = {TX(741), Value(1.9)}; invoke(t18528, NM(899), SITE(12041), t18529, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t18530 = true; set(S37_12360, NM(937), Value(t18530), SITE(12042)); t18530; });
(void)(co_await Each{({ const Value t18531 = a2_12365; ({ const Value t18532[] = {x_12364, z_12363}; invoke(t18531, NM(895), SITE(12043), t18532, uint32_t(2)); }); })});
(void)({ const double t18533 = 1.0; set(a2_12365, NM(121), Value(t18533), SITE(12044)); t18533; });
(void)({ const Value t18534 = S37_12360; ({ const Value t18535[] = {TX(1138), Value((-13.0)), me_12362}; invoke(t18534, NM(879), SITE(12045), t18535, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18536 = S37_12360; ({ const Value t18537[] = {Value(0.8)}; invoke(t18536, NM(831), SITE(12046), t18537, uint32_t(1)); }); })});
(void)({ const bool t18538 = true; set(a2_12365, NM(905), Value(t18538), SITE(12047)); t18538; });
(void)({ const Value t18539 = S37_12360; ({ const Value t18540[] = {TX(1077), Value((-12.0)), me_12362, Value(0.15)}; invoke(t18539, NM(879), SITE(12048), t18540, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18541 = S37_12360; ({ const Value t18542[] = {Value(0.5)}; invoke(t18541, NM(831), SITE(12049), t18542, uint32_t(1)); }); })});
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30712
Value w1180(const Call& c) { (void)c;   const Value S37_12360 = c.fn->held_()[0]; const Value t0_12375 = c.fn->held_()[1]; const Value secs_12373 = c.fn->held_()[2];   
return ({ const Value t18546 = get(S37_12360, NM(107), SITE(12053)); truthy(t18546) ? t18546 : Value(less(Value((num(get(S37_12360, NM(89), SITE(12054))) - num(t0_12375))), secs_12373, 1)); });
}
// function 30870
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12407 = c[0]; 
Value g_12408 = ({ const Value t18733[] = {S37_12407}; call(G.truck_953, undefined, t18733, uint32_t(1)); }); Value a2_12409 = ({ const Value t18734 = S37_12407; ({ const Value t18735[] = {TX(700), TX(32)}; invoke(t18734, NM(897), SITE(12132), t18735, uint32_t(2)); }); });
if (!truthy(g_12408)) {
{
(void)(co_await Each{({ const Value t18736 = a2_12409; ({ const Value t18737[] = {get(S37_12407, NM(0), SITE(12133)), get(G.Z_961, NM(93), SITE(12134))}; invoke(t18736, NM(895), SITE(12135), t18737, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18738[] = {S37_12407, a2_12409, Value(14.0)}; call(G.idle_5343, undefined, t18738, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18739 = a2_12409; ({ const Value t18740[] = {Value(1.0)}; invoke(t18739, NM(901), SITE(12136), t18740, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18742 = listOf(({ const Value t18741[] = {S37_12407, g_12408}; call(G.ends_954, undefined, t18741, uint32_t(2)); })); Value b_12410 = element(t18742, 0.0); Value f3_12411 = element(t18742, 1.0);
for (Walk t18743(listed({Value(0.82), Value(0.4), Value(0.18)})); t18743.next();) { Value u_12412 = t18743.now();
{
(void)(co_await Each{({ const Value t18744 = a2_12409; ({ const Value t18745[] = {add(b_12410, Value(((num(f3_12411) - num(b_12410)) * num(u_12412)))), Value(21.0)}; invoke(t18744, NM(895), SITE(12137), t18745, uint32_t(2)); }); })});
(void)({ const double t18748 = (truthy(({ const Value t18746 = S37_12407; ({ const Value t18747[] = {Value(0.5)}; invoke(t18746, NM(702), SITE(12138), t18747, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12409, NM(121), Value(t18748), SITE(12139)); t18748; });
(void)(co_await Each{({ const Value t18749 = a2_12409; ({ const Value t18750[] = {TX(776), Value(1.6)}; invoke(t18749, NM(899), SITE(12140), t18750, uint32_t(2)); }); })});
(void)({ const Value t18751 = S37_12407; ({ const Value t18752[] = {TX(995), Value((-24.0)), a2_12409, Value(0.1)}; invoke(t18751, NM(879), SITE(12141), t18752, uint32_t(4)); }); });
if (truthy(({ const Value t18753 = S37_12407; ({ const Value t18754[] = {Value(0.5)}; invoke(t18753, NM(702), SITE(12142), t18754, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18755 = a2_12409; ({ const Value t18756[] = {TX(800), Value(2.4)}; invoke(t18755, NM(899), SITE(12143), t18756, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18757 = a2_12409; ({ const Value t18758[] = {TX(773), Value(2.0)}; invoke(t18757, NM(899), SITE(12144), t18758, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18759 = a2_12409; ({ const Value t18760[] = {Value(1.0)}; invoke(t18759, NM(901), SITE(12145), t18760, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31530
static Sleeper g1268(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12645 = c[0]; 
Value T4_12646 = ({ const Value t20158 = get(S37_12645, NM(848), SITE(13061)); ({ const Value t20159[] = {S37_12645, get(S37_12645, NM(0), SITE(13062))}; invoke(t20158, NM(935), SITE(13063), t20159, uint32_t(2)); }); });
if (!truthy(T4_12646)) {
co_return undefined;
}
Value a2_12647 = ({ const Value t20160 = S37_12645; ({ const Value t20161[] = {({ const Value t20162 = S37_12645; ({ const Value t20163[] = {TX(700), TX(897), TX(684), TX(729), TX(16)}; invoke(t20162, NM(896), SITE(13064), t20163, uint32_t(5)); }); }), ({ const Value t20164 = S37_12645; ({ const Value t20165[] = {TX(35), TX(32)}; invoke(t20164, NM(896), SITE(13065), t20165, uint32_t(2)); }); })}; invoke(t20160, NM(897), SITE(13066), t20161, uint32_t(2)); }); }); const Value t20167 = listOf(({ const Value t20166[] = {T4_12646}; call(G.seats_949, undefined, t20166, uint32_t(1)); })); Value q2_12648 = element(t20167, 0.0);
(void)({ const Value t20168 = ({ 0.0; undefined; }); set(a2_12647, NM(10), t20168, SITE(13067)); t20168; });
(void)(co_await Each{({ const Value t20169 = a2_12647; ({ const Value t20170[] = {element(q2_12648, 0.0), element(q2_12648, 1.0), G.slow_955}; invoke(t20169, NM(895), SITE(13068), t20170, uint32_t(3)); }); })});
(void)({ const Value t20171 = element(q2_12648, 2.0); set(a2_12647, NM(121), t20171, SITE(13069)); t20171; });
Value k_12649 = ({ const Value t20172 = S37_12645; ({ const Value t20173[] = {TX(1284), Value((num(get(T4_12646, NM(0), SITE(13070))) - 0.2)), Value((G.TZ_920 - 0.06)), made(SHAPE(195), {Value(0.77), ({ const Value t20174 = S37_12645; ({ const Value t20175[] = {TX(1285), TX(1286), TX(1258)}; invoke(t20174, NM(896), SITE(13071), t20175, uint32_t(3)); }); })})}; invoke(t20172, NM(904), SITE(13072), t20173, uint32_t(4)); }); });
(void)({ const Value t20177 = ({ const Value t20176 = TX(877); set(a2_12647, NM(94), t20176, SITE(13073)); t20176; }); set(a2_12647, NM(574), t20177, SITE(13074)); t20177; });
{ double i_12650 = 0.0;
for (; ({ double t20181 = i_12650; less(Value(t20181), ({ const Value t20179 = S37_12645; ({ const Value t20180[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t20179, NM(896), SITE(13075), t20180, uint32_t(3)); }); }), 0); }); (i_12650 = (i_12650 + 1.0))) {
{
Value p_12651 = ({ const Value t20182 = S37_12645; ({ const Value t20183[] = {TX(1179), TX(1020), TX(877), TX(1021), ((i_12650 > 3.0) ? TX(1022) : TX(877))}; invoke(t20182, NM(896), SITE(13076), t20183, uint32_t(5)); }); });
(void)({ const bool t20184 = equal(p_12651, TX(1020)); set(k_12649, NM(928), Value(t20184), SITE(13077)); t20184; });
(void)(co_await Each{({ const Value t20185 = a2_12647; ({ const Value t20186[] = {p_12651, (equal(p_12651, TX(1022)) ? ({ const Value t20187 = S37_12645; ({ const Value t20188[] = {Value(10.0), Value(20.0)}; invoke(t20187, NM(304), SITE(13078), t20188, uint32_t(2)); }); }) : ({ const Value t20189 = S37_12645; ({ const Value t20190[] = {Value(4.0), Value(9.0)}; invoke(t20189, NM(304), SITE(13079), t20190, uint32_t(2)); }); })), made(SHAPE(97), {(equal(p_12651, TX(1179)) ? TX(688) : (equal(p_12651, TX(1020)) ? TX(705) : (equal(p_12651, TX(1021)) ? TX(216) : ({ 0.0; undefined; })))), get(k_12649, NM(159), SITE(13080))})}; invoke(t20185, NM(899), SITE(13081), t20186, uint32_t(3)); }); })});
(void)({ const bool t20191 = false; set(k_12649, NM(928), Value(t20191), SITE(13082)); t20191; });
}
} }
(void)({ const double t20192 = 0.0; set(a2_12647, NM(574), Value(t20192), SITE(13083)); t20192; });
(void)({ const bool t20193 = true; set(k_12649, NM(905), Value(t20193), SITE(13084)); t20193; });
(void)(co_await Each{({ const Value t20194 = a2_12647; ({ const Value t20195[] = {TX(741), Value(3.0)}; invoke(t20194, NM(899), SITE(13085), t20195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20196 = a2_12647; ({ const Value t20197[] = {Value(0.0), G.slow_955}; invoke(t20196, NM(901), SITE(13086), t20197, uint32_t(2)); }); })});
co_return undefined;
}
Value w1268(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1268(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31694
Value w1286(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12696 = c[0]; 
return ({ const Value t20582 = a2_12696; ({ const Value t20583[] = {Value(0.0), G.slow_955}; invoke(t20582, NM(901), SITE(13311), t20583, uint32_t(2)); }); });
}
// wall4 33821
Value f1418(Value x_13171, Value z_13172, Value R3_13144, Value L2_13120) { Globals& G = *now_; 
return ({ const Value t22778 = ({ const Value t22776 = ({ const Value t22775 = ({ const Value t22774 = R3_13144; !truthy(t22774) ? t22774 : Value(less(z_13172, Value(24.42), 1)); }); !truthy(t22775) ? t22775 : Value(less(x_13171, add(get(R3_13144, NM(80), SITE(14763)), Value(0.05)), 1)); }); !truthy(t22776) ? t22776 : Value(less(x_13171, Value((num(get(R3_13144, NM(343), SITE(14764))) - 0.05)), 0)); }); !truthy(t22778) ? t22778 : Value(less(({ const Value t22777[] = {Value((num(x_13171) - num(get(get(L2_13120, NM(906), SITE(14765)), NM(835), SITE(14766)))))}; call(G.abs6_978, undefined, t22777, uint32_t(1)); }), Value(0.9), 1)); });
}
// through 42246
Value f1604(Value sp_14590, double r_14591, Value blur3_14592, double turn4_14593, Value ctx_14329, Value tone3_14347, double u_14355, Value base9_14357, Value lv_14342, double fin2_14344, Value P14_14346) { Globals& G = *now_; 
Value m3_14594 = get(sp_14590, NM(1050), SITE(17448)); Value line8_14598 = TX(1531); bool fine_14599 = ((r_14591 * u_14355) > 9.0);

if (truthy(blur3_14592)) {
{
(void)({ const Value t26310 = ctx_14329; invoke(t26310, NM(148), SITE(17449), nullptr, uint32_t(0)); });
(void)({ const Value t26311 = ctx_14329; ({ const Value t26312[] = {Value(0.0), Value(0.0), Value((r_14591 - num(get(m3_14594, NM(353), SITE(17450))))), Value(0.0), Value(G.TAU22_1114)}; invoke(t26311, NM(162), SITE(17451), t26312, uint32_t(5)); }); });
(void)({ const Value t26314 = ({ const Value t26313[] = {(truthy(get(m3_14594, NM(1051), SITE(17452))) ? TX(1550) : f1616(P14_14346))}; call(tone3_14347, undefined, t26313, uint32_t(1)); }); set(ctx_14329, NM(49), t26314, SITE(17453)); t26314; });
(void)({ const double t26315 = ((num(base9_14357) * (truthy(get(m3_14594, NM(1051), SITE(17454))) ? 0.16 : 0.42)) * num(blur3_14592)); set(ctx_14329, NM(72), Value(t26315), SITE(17455)); t26315; });
(void)({ const Value t26316 = ctx_14329; invoke(t26316, NM(74), SITE(17456), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26317 = get(m3_14594, NM(130), SITE(17457)); !truthy(t26317) ? t26317 : Value(!truthy(element(get(m3_14594, NM(130), SITE(17458)), 2.0))); }))) {
(void)f1609(m3_14594, fine_14599, base9_14357, ctx_14329, line8_14598, lv_14342, tone3_14347, fin2_14344, blur3_14592, turn4_14593, u_14355);
}
if (truthy(get(m3_14594, NM(1051), SITE(17459)))) {
{
(void)({ const Value t26318 = ctx_14329; invoke(t26318, NM(54), SITE(17460), nullptr, uint32_t(0)); });
(void)({ const Value t26319 = ctx_14329; ({ const Value t26320[] = {Value(r_14591), Value(r_14591)}; invoke(t26319, NM(122), SITE(17461), t26320, uint32_t(2)); }); });
(void)({ const Value t26322 = ({ const Value t26321[] = {TX(1551)}; call(tone3_14347, undefined, t26321, uint32_t(1)); }); set(ctx_14329, NM(146), t26322, SITE(17462)); t26322; });
(void)({ const double t26324 = ({ double t26323 = (num(base9_14357) * (fine_14599 ? 0.95 : 0.7)); (t26323 * (1.0 - (num(blur3_14592) * 0.9))); }); set(ctx_14329, NM(72), Value(t26324), SITE(17463)); t26324; });
if (equal(lv_14342, Value(2.0))) {
{
(void)({ const Value t26326 = ({ const Value t26325[] = {TX(1552)}; call(tone3_14347, undefined, t26325, uint32_t(1)); }); set(ctx_14329, NM(146), t26326, SITE(17464)); t26326; });
(void)({ const double t26327 = (Jmax(0.62, (1.1 / u_14355)) / r_14591); set(ctx_14329, NM(147), Value(t26327), SITE(17465)); t26327; });
(void)({ const Value t26328 = ctx_14329; ({ const Value t26329[] = {element(sp_14590, 0.0)}; invoke(t26328, NM(150), SITE(17466), t26329, uint32_t(1)); }); });
(void)({ const Value t26331 = ({ const Value t26330[] = {TX(1551)}; call(tone3_14347, undefined, t26330, uint32_t(1)); }); set(ctx_14329, NM(146), t26331, SITE(17467)); t26331; });
}
}
(void)({ const double t26332 = (Jmax(0.3, (0.55 / u_14355)) / r_14591); set(ctx_14329, NM(147), Value(t26332), SITE(17468)); t26332; });
(void)({ const Value t26333 = ctx_14329; ({ const Value t26334[] = {element(sp_14590, (fine_14599 ? 0.0 : 1.0))}; invoke(t26333, NM(150), SITE(17469), t26334, uint32_t(1)); }); });
(void)({ const Value t26335 = ctx_14329; invoke(t26335, NM(61), SITE(17470), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t26336 = ctx_14329; invoke(t26336, NM(54), SITE(17471), nullptr, uint32_t(0)); });
(void)({ const Value t26337 = ctx_14329; ({ const Value t26338[] = {Value(r_14591), Value(r_14591)}; invoke(t26337, NM(122), SITE(17472), t26338, uint32_t(2)); }); });
(void)({ const Value t26341 = f1607(listed({({ const Value t26339[] = {f1616(P14_14346), TX(403), Value(0.3)}; call(G.mix5_1145, undefined, t26339, uint32_t(3)); }), f1616(P14_14346), ({ const Value t26340[] = {f1616(P14_14346), TX(1503), Value(0.35)}; call(G.mix5_1145, undefined, t26340, uint32_t(3)); })}), Value(1.0), ctx_14329, tone3_14347); set(ctx_14329, NM(49), t26341, SITE(17473)); t26341; });
(void)({ const double t26342 = (num(base9_14357) * (1.0 - (num(blur3_14592) * 0.85))); set(ctx_14329, NM(72), Value(t26342), SITE(17474)); t26342; });
(void)({ const Value t26343 = ctx_14329; ({ const Value t26344[] = {get(m3_14594, NM(676), SITE(17475)), TX(346)}; invoke(t26343, NM(74), SITE(17476), t26344, uint32_t(2)); }); });
(void)({ const Value t26347 = (less(({ const Value t26346[] = {f1616(P14_14346)}; call(G.lumOf_1153, undefined, t26346, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t26345[] = {TX(1553)}; call(tone3_14347, undefined, t26345, uint32_t(1)); }) : line8_14598); set(ctx_14329, NM(146), t26347, SITE(17477)); t26347; });
(void)({ const double t26348 = ((equal(lv_14342, Value(2.0)) ? 0.8 : 0.6) / (u_14355 * r_14591)); set(ctx_14329, NM(147), Value(t26348), SITE(17478)); t26348; });
(void)({ const double t26350 = ({ double t26349 = (num(base9_14357) * 0.8); (t26349 * (1.0 - num(blur3_14592))); }); set(ctx_14329, NM(72), Value(t26350), SITE(17479)); t26350; });
(void)({ const Value t26351 = ctx_14329; ({ const Value t26352[] = {get(m3_14594, NM(676), SITE(17480))}; invoke(t26351, NM(150), SITE(17481), t26352, uint32_t(1)); }); });
(void)({ const Value t26353 = ctx_14329; invoke(t26353, NM(61), SITE(17482), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t26354 = get(m3_14594, NM(130), SITE(17483)); !truthy(t26354) ? t26354 : element(get(m3_14594, NM(130), SITE(17484)), 2.0); }))) {
(void)f1609(m3_14594, fine_14599, base9_14357, ctx_14329, line8_14598, lv_14342, tone3_14347, fin2_14344, blur3_14592, turn4_14593, u_14355);
}
(void)f1605(Value(function(w1611, "", 0, {m3_14594, Value(r_14591), base9_14357, ctx_14329, lv_14342, tone3_14347, line8_14598, Value(fine_14599), P14_14346, Value(u_14355)}, 2)), ctx_14329, turn4_14593);
return undefined;
}
// function 43936
Value w1688(const Call& c) { (void)c;   const Value q2_15172 = c.fn->held_()[0];  Value v_15175 = c[0]; Value i_15176 = c[1]; 
return Value((num(v_15175) * num(element(get(q2_15172, NM(101), SITE(18297)), i_15176))));
}
// range 44696
Value f1781(Value l_15811, Value r_15812, double x_15813, double foot7_15814, Value tall_15815, double wa_15816, double n3_15817, Value lean4_15818, Value W6_15819, double steep2_15820) { Globals& G = *now_; if (missing(steep2_15820)) steep2_15820 = 0.0; 
(void)f1780(l_15811, r_15812, Value(x_15813), Value(foot7_15814), tall_15815, wa_15816, add(({ const Value t28472[] = {Value(1.5), Value(2.6)}; call(r_15812, undefined, t28472, uint32_t(2)); }), Value(steep2_15820)), lean4_15818, undefined);
{ double i_15821 = 0.0;
for (; (i_15821 < n3_15817); (i_15821 = (i_15821 + 1.0))) {
{
double d_15822 = (less(call(r_15812, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15823 = ({ Value t28475 = ({ const Value t28474[] = {Value(0.25), Value(0.82)}; call(r_15812, undefined, t28474, uint32_t(2)); }); (num(t28475) * (1.0 - (0.1 * i_15821))); }); double off3_15824 = (wa_15816 * num(({ const Value t28476[] = {Value(0.45), Value(1.25)}; call(r_15812, undefined, t28476, uint32_t(2)); })));
(void)({ Value t28482 = ({ const Value t28477[] = {Value((x_15813 + (d_15822 * off3_15824))), Value((num(W6_15819) * 0.14)), Value((num(W6_15819) * 0.86))}; call(G.clamp_24, undefined, t28477, uint32_t(3)); }); double t28483 = ((num(tall_15815) * k_15823) * (1.0 - ((0.35 * off3_15824) / wa_15816))); double t28484 = (wa_15816 * num(({ const Value t28478[] = {Value(0.32), Value(0.62)}; call(r_15812, undefined, t28478, uint32_t(2)); }))); Value t28485 = ({ const Value t28479[] = {Value(1.3), Value(2.4)}; call(r_15812, undefined, t28479, uint32_t(2)); }); double t28486 = (num(lean4_15818) * num(({ const Value t28480[] = {Value(0.6), Value(1.3)}; call(r_15812, undefined, t28480, uint32_t(2)); }))); f1780(l_15811, r_15812, t28482, Value(foot7_15814), Value(t28483), t28484, t28485, Value(t28486), ({ const Value t28481[] = {Value((-0.04)), Value(0.12)}; call(r_15812, undefined, t28481, uint32_t(2)); })); });
}
} }
return undefined;
}
// f3 45124
Value w1787(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_15916 = c.fn->held_()[0]; const double W6_15888 = num(c.fn->held_()[1]); const double e_15917 = num(c.fn->held_()[2]); const Value kind3_15881 = c.fn->held_()[3];  Value x_15918 = c[0]; Value y_15919 = c[1]; 
(void)({ const Value t28663[] = {x_15918, y_15919}; call(q2_15916, undefined, t28663, uint32_t(2)); });
(void)(G.A_1221 = Value(({ Value t28669 = G.A_1221; (num(t28669) * ({ double t28668 = ({ Value t28666 = ({ const Value t28664[] = {Value(Jmin(num(x_15918), (W6_15888 - num(x_15918)))), Value(0.0), Value((e_15917 * W6_15888))}; call(G.ease_27, undefined, t28664, uint32_t(3)); }); (num(t28666) * (1.0 - num(({ const Value t28665[] = {y_15919, Value(0.9), Value(0.995)}; call(G.ease_27, undefined, t28665, uint32_t(3)); })))); }); (t28668 * num((((equal(kind3_15881, TX(1614)) || equal(kind3_15881, TX(1615))) || equal(kind3_15881, TX(79))) ? Value(1.0) : ({ const Value t28667[] = {y_15919, Value(0.0), Value(0.05)}; call(G.ease_27, undefined, t28667, uint32_t(3)); })))); })); })));
return undefined;
}
// flyer 50504
Value f1891(Value turn5_17497, double clear_17498, Box* time_17182, Value world_17169, Box* view10_17201, Box* here3_17191, Value box10_17168, Box* w_17172, Box* f3_17188, Value st4_17170, Box* yh_17196, Box* L2_17220, Box* c2_17167, Value h4_17173) { Globals& G = *now_; 
double P15_17499 = 260.0; double n3_17500 = std::floor((num(time_17182->v) / P15_17499)); double u_17501 = ((((num(time_17182->v) / P15_17499) - n3_17500) * 1.9) - 0.1); Value r_17502 = (truthy(get(get(world_17169, NM(287), SITE(21046)), NM(1316), SITE(21047))) ? Value(1.0) : ({ const Value t32361[] = {get(world_17169, NM(296), SITE(21045)), Value(850.0), Value(n3_17500)}; call(G.hash_28, undefined, t32361, uint32_t(3)); })); Value jet_17503 = (equal(({ Value t32364; t32364 = ({ const Value t32365 = get(world_17169, NM(1385), SITE(21050)); if (t32365.none()) goto L32363; get(t32365, NM(304), SITE(21051)); }); L32363: t32364; }), Value(n3_17500)) ? get(world_17169, NM(1385), SITE(21048)) : ({ const Value t32362 = made(SHAPE(367), {Value(n3_17500), view10_17201->v}); set(world_17169, NM(1385), t32362, SITE(21049)); t32362; }));
if (((((u_17501 > 0.0) && (u_17501 < 1.0)) && less(r_17502, Value(0.75), 0)) && less(get(here3_17191->v, NM(333), SITE(21052)), Value(0.7), 0))) {
{
double dir_17506 = (less(r_17502, Value(0.37), 0) ? 1.0 : (-1.0)); Value way2_17507 = add(({ const Value t32366 = Value(function(w1892, "", 1, {}, 2)); ({ const Value t32367[] = {Value((num(get(jet_17503, NM(433), SITE(21053))) - num(view10_17201->v)))}; call(t32366, undefined, t32367, uint32_t(1)); }); }), Value(((dir_17506 * (u_17501 - 0.5)) * 1.7))); Value X_17508 = ({ Value t32370 = ({ Value t32368 = get(box10_17168, NM(0), SITE(21054)); add(t32368, Value((num(w_17172->v) / 2.0))); }); add(t32370, Value((num(f3_17188->v) * num((truthy(get(st4_17170, NM(40), SITE(21055))) ? way2_17507 : Value(std::tan(num(({ const Value t32369[] = {way2_17507, Value((-1.3)), Value(1.3)}; call(G.clamp_24, undefined, t32369, uint32_t(3)); }))))))))); }); double Y2_17509 = (num(yh_17196->v) - ({ double t32373 = (num(f3_17188->v) * std::tan((0.19 + (0.15 * num(({ const Value t32371[] = {get(world_17169, NM(296), SITE(21056)), Value(851.0), Value(n3_17500)}; call(G.hash_28, undefined, t32371, uint32_t(3)); })))))); (t32373 / (truthy(get(st4_17170, NM(40), SITE(21057))) ? 1.0 : std::cos(num(({ const Value t32372[] = {way2_17507, Value((-1.3)), Value(1.3)}; call(G.clamp_24, undefined, t32372, uint32_t(3)); }))))); }));
if (less(get(L2_17220->v, NM(79), SITE(21058)), Value(0.98), 0)) {
{
double len2_17511 = ({ double t32375 = (num(f3_17188->v) * 0.135); (t32375 * num(add(Value(0.4), ({ const Value t32374[] = {get(world_17169, NM(296), SITE(21059)), Value(852.0), Value(n3_17500)}; call(G.hash_28, undefined, t32374, uint32_t(3)); })))); }); Value g_17512 = ({ const Value t32376 = c2_17167->v; ({ const Value t32377[] = {X_17508, Value(0.0), Value((num(X_17508) - (dir_17506 * len2_17511))), Value(0.0)}; invoke(t32376, NM(66), SITE(21060), t32377, uint32_t(4)); }); });
Value tint4_17513 = element(({ const Value t32378 = L2_17220->v; ({ const Value t32379[] = {Value((({ double t32380 = (num(X_17508) - num(get(box10_17168, NM(0), SITE(21061)))); (t32380 - (num(w_17172->v) / 2.0)); }) / num(f3_17188->v))), Value(({ double t32381 = std::atan(((num(yh_17196->v) - Y2_17509) / num(f3_17188->v))); (t32381 / G.RAD7_1399); })), Value(1.0)}; invoke(t32378, NM(333), SITE(21062), t32379, uint32_t(3)); }); }), 1.0);
(void)({ const Value t32382 = g_17512; ({ const Value t32383[] = {Value(0.0), ({ const Value t32384[] = {tint4_17513, Value((0.8 * (1.0 - num(get(L2_17220->v, NM(79), SITE(21063))))))}; call(G.css_1335, undefined, t32384, uint32_t(2)); })}; invoke(t32382, NM(68), SITE(21064), t32383, uint32_t(2)); }); });
(void)({ const Value t32385 = g_17512; ({ const Value t32386[] = {Value(1.0), ({ const Value t32387[] = {tint4_17513, Value(0.0)}; call(G.css_1335, undefined, t32387, uint32_t(2)); })}; invoke(t32385, NM(68), SITE(21065), t32386, uint32_t(2)); }); });
(void)({ const Value t32388 = g_17512; set(c2_17167->v, NM(146), t32388, SITE(21066)); t32388; });
(void)({ const double t32389 = 1.0; set(c2_17167->v, NM(147), Value(t32389), SITE(21067)); t32389; });
(void)({ const Value t32390 = c2_17167->v; invoke(t32390, NM(148), SITE(21068), nullptr, uint32_t(0)); });
(void)({ const Value t32391 = c2_17167->v; ({ const Value t32392[] = {Value((num(X_17508) - (dir_17506 * 3.0))), Value(Y2_17509)}; invoke(t32391, NM(149), SITE(21069), t32392, uint32_t(2)); }); });
(void)({ const Value t32393 = c2_17167->v; ({ const Value t32394[] = {Value((num(X_17508) - (dir_17506 * len2_17511))), Value((Y2_17509 + (len2_17511 * 0.03)))}; invoke(t32393, NM(62), SITE(21070), t32394, uint32_t(2)); }); });
(void)({ const Value t32395 = c2_17167->v; invoke(t32395, NM(150), SITE(21071), nullptr, uint32_t(0)); });
(void)({ Value t32398 = c2_17167->v; ({ const Value t32397 = ({ const Value t32396[] = {G.WHITE8_1409, Value((0.6 * (1.0 - num(get(L2_17220->v, NM(79), SITE(21072))))))}; call(G.css_1335, undefined, t32396, uint32_t(2)); }); set(t32398, NM(49), t32397, SITE(21073)); t32397; }); });
(void)({ const Value t32399 = c2_17167->v; ({ const Value t32400[] = {Value((num(X_17508) - 1.0)), Value((Y2_17509 - 0.5)), Value(2.2), Value(1.0)}; invoke(t32399, NM(73), SITE(21074), t32400, uint32_t(4)); }); });
}
}
if (less(get(L2_17220->v, NM(79), SITE(21075)), Value(0.05), 1)) {
{
double b_17514 = Jmod(num(time_17182->v), 1.2);
(void)({ Value t32404 = c2_17167->v; ({ const Value t32403 = ({ const Value t32401[] = {((b_17514 < 0.09) ? G.WHITE8_1409 : G.RED4_1410), Value((num(({ const Value t32402[] = {get(L2_17220->v, NM(79), SITE(21076)), Value(0.05), Value(0.9)}; call(G.ease_27, undefined, t32402, uint32_t(3)); })) * ((b_17514 < 0.09) ? 0.95 : 0.55)))}; call(G.css_1335, undefined, t32401, uint32_t(2)); }); set(t32404, NM(49), t32403, SITE(21077)); t32403; }); });
(void)({ const Value t32405 = c2_17167->v; ({ const Value t32406[] = {Value((num(X_17508) - 0.8)), Value((Y2_17509 - 0.8)), Value(1.6), Value(1.6)}; invoke(t32405, NM(73), SITE(21078), t32406, uint32_t(4)); }); });
}
}
}
}
double m3_17504 = std::floor((num(time_17182->v) / 700.0)); double q2_17505 = (({ double t32408 = ((num(time_17182->v) - (m3_17504 * 700.0)) - 80.0); (t32408 - (500.0 * num(({ const Value t32407[] = {get(world_17169, NM(296), SITE(21079)), Value(853.0), Value(m3_17504)}; call(G.hash_28, undefined, t32407, uint32_t(3)); })))); }) / 0.7);
if (((((q2_17505 > 0.0) && (q2_17505 < 1.0)) && (clear_17498 > 0.05)) && !truthy(get(get(world_17169, NM(287), SITE(21080)), NM(1316), SITE(21081))))) {
{
Value X_17515 = add(({ Value t32410 = get(box10_17168, NM(0), SITE(21082)); add(t32410, Value((num(w_17172->v) * (0.2 + (0.6 * num(({ const Value t32409[] = {get(world_17169, NM(296), SITE(21083)), Value(854.0), Value(m3_17504)}; call(G.hash_28, undefined, t32409, uint32_t(3)); }))))))); }), Value((q2_17505 * 70.0))); Value Y2_17516 = add(({ Value t32411 = get(box10_17168, NM(33), SITE(21084)); add(t32411, Value((num(h4_17173) * 0.12))); }), Value((q2_17505 * 26.0)));
(void)({ Value t32415 = c2_17167->v; ({ const Value t32414 = ({ const Value t32412[] = {G.WHITE8_1409, Value(((0.7 * std::sin((q2_17505 * M_PI))) * num(({ const Value t32413[] = {Value((clear_17498 * 1.4))}; call(G.clamp_24, undefined, t32413, uint32_t(1)); }))))}; call(G.css_1335, undefined, t32412, uint32_t(2)); }); set(t32415, NM(146), t32414, SITE(21085)); t32414; }); });
(void)({ const double t32416 = 1.0; set(c2_17167->v, NM(147), Value(t32416), SITE(21086)); t32416; });
(void)({ const Value t32417 = c2_17167->v; invoke(t32417, NM(148), SITE(21087), nullptr, uint32_t(0)); });
(void)({ const Value t32418 = c2_17167->v; ({ const Value t32419[] = {X_17515, Y2_17516}; invoke(t32418, NM(149), SITE(21088), t32419, uint32_t(2)); }); });
(void)({ const Value t32420 = c2_17167->v; ({ const Value t32421[] = {Value((num(X_17515) - 26.0)), Value((num(Y2_17516) - 9.6))}; invoke(t32420, NM(62), SITE(21089), t32421, uint32_t(2)); }); });
(void)({ const Value t32422 = c2_17167->v; invoke(t32422, NM(150), SITE(21090), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51593
Value w1952(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t33692 = c2_17167->v; invoke(t33692, NM(74), SITE(21813), nullptr, uint32_t(0)); });
}
// top2 52538
double f2017(Value X_18516, Value q2_18499, Value world_17169) { Globals& G = *now_; 
return (({ double t35343 = ({ Value t35342 = get(q2_18499, NM(543), SITE(22769)); (num(t35342) * num(({ const Value t35340[] = {Value(({ double t35341 = (num(X_18516) - num(get(q2_18499, NM(80), SITE(22770)))); Jmin(t35341, (num(get(q2_18499, NM(343), SITE(22771))) - num(X_18516))); })), Value(0.0), Value(26.0)}; call(G.ease_27, undefined, t35340, uint32_t(3)); }))); }); (t35343 * (1.0 + (0.3 * f2016(X_18516, MISSING, world_17169)))); }) + 0.15);
}
Value w2017(const Call& c) { (void)c; const Value q2_18499 = c.fn->held_()[0]; const Value world_17169 = c.fn->held_()[1]; return Value(f2017(c[0], q2_18499, world_17169)); }
// function 53464
Value w2086(const Call& c) { (void)c;     Value v2_18940 = c[0]; 
return Value(double(i32(num(v2_18940)) | i32(0.0)));
}
// function 53872
Value w2209(const Call& c) { (void)c;   const Value x_19559 = c.fn->held_()[0]; const Value dir_19552 = c.fn->held_()[1]; const Value a2_19589 = c.fn->held_()[2]; const double lean4_19570 = num(c.fn->held_()[3]);  Value b_19590 = c[0]; 
return ({ Value t37431 = add(x_19559, Value((num(dir_19552) * num(a2_19589)))); add(t37431, Value((lean4_19570 * num(b_19590)))); });
}
// near11 55584
Value f2284(Value s2_20099, Value sc_20081, Value out7_20085) { 
Value p_20100 = ({ const Value t38269 = sc_20081; ({ const Value t38270[] = {s2_20099, out7_20085}; invoke(t38269, NM(368), SITE(24509), t38270, uint32_t(2)); }); });
return get(p_20100, NM(1484), SITE(24510));
}
// paddies 56132
Value f2300(Value K_20278, Value n3_20279, Value z_20280, Value i0_20281, Value N8_20282, Value x02_20283, Value dx_20284, Value SP_20285, Value Y_20286) { Globals& G = *now_; 
const Value t38535 = K_20278; needObject(t38535); Value c2_20287 = get(t38535, NM(127), SITE(24600)); Value L2_20288 = get(t38535, NM(97), SITE(24601)); Value css11_20289 = get(t38535, NM(359), SITE(24602)); Value mixc12_20290 = get(t38535, NM(360), SITE(24603)); Value world_20291 = get(t38535, NM(308), SITE(24604)); Value land_20292 = get(t38535, NM(287), SITE(24605)); Value PX_20293 = get(t38535, NM(419), SITE(24606)); Value PY_20294 = get(t38535, NM(420), SITE(24607)); Value tone3_20295 = get(t38535, NM(408), SITE(24608)); Value W6_20296 = element(G.PLOT_1596, z_20280); Value z2_20297 = ({ Value t38536 = G.ROWS4_1560; element(t38536, add(n3_20279, Value(1.0))); }); Value sd_20298 = get(world_20291, NM(296), SITE(24609)); Value d0_20299 = ({ const Value t38537[] = {K_20278}; call(G.dayOf_1564, undefined, t38537, uint32_t(1)); }); double dx2_20300 = ({ double t38538 = (num(get(K_20278, NM(1444), SITE(24610))) * num(z2_20297)); (t38538 / num(get(K_20278, NM(101), SITE(24611)))); }); Value bunds_20303 = Value(array()); Value row7_20304 = Value(object()); double m3_20305 = ({ Value t38539 = get(K_20278, NM(101), SITE(24612)); (num(t38539) / num(add(z2_20297, get(K_20278, NM(409), SITE(24613))))); });
{ Box* i_20311 = box(Value((std::floor(((num(i0_20281) * num(dx_20284)) / num(W6_20296))) - 1.0))); double b_20312 = (std::ceil(((num(add(i0_20281, N8_20282)) * num(dx_20284)) / num(W6_20296))) + 1.0);
for (bool t38540 = false;; t38540 = true) { if (t38540) { i_20311 = box(i_20311->v); (i_20311->v = Value((num(i_20311->v) + 1.0)));
 } if (!less(i_20311->v, Value(b_20312), 2)) break;
{
double X_20314 = (num(({ Value t38541 = i_20311->v; add(t38541, Value((0.22 * num(f2303(9.0, sd_20298, i_20311, n3_20279))))); })) * num(W6_20296)); double xb_20315 = (num(({ Value t38543 = add(i_20311->v, Value(1.0)); add(t38543, Value((0.22 * num(({ const Value t38542[] = {sd_20298, Value(1409.0), add(i_20311->v, Value(1.0)), n3_20279}; call(G.hash_28, undefined, t38542, uint32_t(4)); }))))); })) * num(W6_20296));
if (((less(({ const Value t38544 = world_20291; ({ const Value t38545[] = {Value(((X_20314 + xb_20315) / 2.0)), Value(function(w2304, "", 1, {}, 2))}; invoke(t38544, NM(424), SITE(24614), t38545, uint32_t(2)); }); }), Value(0.75), 0) || less(f2303(0.0, sd_20298, i_20311, n3_20279), Value(0.93), 1)) || less(({ const Value t38546 = land_20292; ({ const Value t38547[] = {Value(X_20314), z_20280}; invoke(t38546, NM(428), SITE(24615), t38547, uint32_t(2)); }); }), Value(0.5), 1))) {
continue;
}
Value l1_20316 = ({ const Value t38548[] = {Value(X_20314), z_20280}; call(PX_20293, undefined, t38548, uint32_t(2)); }); Value r12_20317 = ({ const Value t38549[] = {Value(xb_20315), z_20280}; call(PX_20293, undefined, t38549, uint32_t(2)); }); Value l2_20318 = ({ const Value t38550[] = {Value(X_20314), z2_20297}; call(PX_20293, undefined, t38550, uint32_t(2)); }); Value r22_20319 = ({ const Value t38551[] = {Value(xb_20315), z2_20297}; call(PX_20293, undefined, t38551, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_20317), num(r22_20319))), get(get(K_20278, NM(259), SITE(24616)), NM(0), SITE(24617)), 0) || less(Value(Jmin(num(l1_20316), num(l2_20318))), get(K_20278, NM(422), SITE(24618)), 1))) {
continue;
}
Value ya_20320 = f2301(X_20314, dx_20284, i0_20281, N8_20282, Y_20286); Value yb_20321 = f2301(xb_20315, dx_20284, i0_20281, N8_20282, Y_20286); Value yc_20322 = f2302(X_20314, PY_20294, land_20292, n3_20279, K_20278, dx2_20300, z2_20297); Value yd_20323 = f2302(xb_20315, PY_20294, land_20292, n3_20279, K_20278, dx2_20300, z2_20297);
if ((less(yc_20322, add(ya_20320, Value(0.8)), 0) && less(yd_20323, add(yb_20321, Value(0.8)), 0))) {
continue;
}
const Value t38552 = listOf(f2299(add(d0_20299, Value(((num(f2303(1.0, sd_20298, i_20311, n3_20279)) - 0.5) * 34.0))), undefined)); Value k_20324 = element(t38552, 0.0); Value u_20325 = element(t38552, 1.0);
bool wet6_20328 = ((equal(k_20324, TX(214)) || equal(k_20324, TX(13))) || ((equal(k_20324, TX(1766)) && less(get(get(K_20278, NM(309), SITE(24619)), NM(603), SITE(24620)), Value(0.4), 1)) && less(f2303(2.0, sd_20298, i_20311, n3_20279), Value(0.6), 0)));
(void)f2306(0.0, 1.0, 0.0, 1.0, c2_20287, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323);
if (wet6_20328) {
{
(void)({ const Value t38554 = ({ const Value t38553[] = {K_20278}; call(G.sheen_1595, undefined, t38553, uint32_t(1)); }); set(c2_20287, NM(49), t38554, SITE(24621)); t38554; });
(void)({ const Value t38555[] = {Value(function(w2307, "", 0, {c2_20287}, 2))}; call(G.plain_236, undefined, t38555, uint32_t(1)); });
if (equal(k_20324, TX(13))) {
{
(void)({ const Value t38560 = ({ const Value t38556[] = {({ const Value t38557[] = {z_20280, ({ const Value t38558 = L2_20288; ({ const Value t38559[] = {listed({Value(112.0), Value(150.0), Value(60.0)})}; invoke(t38558, NM(393), SITE(24622), t38559, uint32_t(1)); }); })}; call(tone3_20295, undefined, t38557, uint32_t(2)); }), Value((0.24 + (0.34 * num(u_20325))))}; call(css11_20289, undefined, t38556, uint32_t(2)); }); set(c2_20287, NM(49), t38560, SITE(24623)); t38560; });
(void)({ const Value t38561[] = {Value(function(w2308, "", 0, {c2_20287}, 2))}; call(G.plain_236, undefined, t38561, uint32_t(1)); });
}
}
}
} else {
{
Value q2_20337 = (equal(k_20324, TX(20)) ? ({ const Value t38562[] = {({ const Value t38563[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_20325}; call(mixc12_20290, undefined, t38563, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f2303(3.0, sd_20298, i_20311, n3_20279)) * 0.5))}; call(mixc12_20290, undefined, t38562, uint32_t(3)); }) : (equal(k_20324, TX(1765)) ? ({ const Value t38564[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t38565[] = {add(u_20325, Value((0.3 * (num(f2303(3.0, sd_20298, i_20311, n3_20279)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_27, undefined, t38565, uint32_t(3)); })}; call(mixc12_20290, undefined, t38564, uint32_t(3)); }) : listed({Value(156.0), Value(142.0), Value(100.0)})));
(void)({ const Value t38572 = ({ const Value t38566[] = {({ const Value t38567[] = {z_20280, ({ const Value t38568 = L2_20288; ({ const Value t38569[] = {({ const Value t38570 = K_20278; ({ const Value t38571[] = {q2_20337}; invoke(t38570, NM(463), SITE(24624), t38571, uint32_t(1)); }); })}; invoke(t38568, NM(393), SITE(24625), t38569, uint32_t(1)); }); })}; call(tone3_20295, undefined, t38567, uint32_t(2)); })}; call(css11_20289, undefined, t38566, uint32_t(1)); }); set(c2_20287, NM(49), t38572, SITE(24626)); t38572; });
(void)({ const Value t38573[] = {Value(function(w2309, "", 0, {c2_20287}, 2))}; call(G.plain_236, undefined, t38573, uint32_t(1)); });
}
}
if ((less(z_20280, Value(260.0), 2) && less(get(L2_20288, NM(389), SITE(24627)), Value(0.05), 1))) {
{
Value e1_20338 = ({ const Value t38574[] = {Value(Jround(({ double t38575 = (num(r22_20319) - num(l2_20318)); (t38575 / (equal(k_20324, TX(20)) ? 9.0 : 6.0)); }))), Value(3.0), Value(34.0)}; call(G.clamp_24, undefined, t38574, uint32_t(3)); }); Value col_20339 = (equal(k_20324, TX(13)) ? ({ const Value t38576 = L2_20288; ({ const Value t38577[] = {listed({Value(88.0), Value(128.0), Value(48.0)})}; invoke(t38576, NM(393), SITE(24628), t38577, uint32_t(1)); }); }) : (equal(k_20324, TX(214)) ? ({ const Value t38578 = L2_20288; ({ const Value t38579[] = {listed({Value(120.0), Value(110.0), Value(84.0)})}; invoke(t38578, NM(393), SITE(24629), t38579, uint32_t(1)); }); }) : (equal(k_20324, TX(1766)) ? ({ const Value t38580 = L2_20288; ({ const Value t38581[] = {listed({Value(116.0), Value(104.0), Value(72.0)})}; invoke(t38580, NM(393), SITE(24630), t38581, uint32_t(1)); }); }) : (equal(k_20324, TX(1765)) ? ({ const Value t38582 = L2_20288; ({ const Value t38583[] = {listed({Value(150.0), Value(116.0), Value(50.0)})}; invoke(t38582, NM(393), SITE(24631), t38583, uint32_t(1)); }); }) : ({ const Value t38584 = L2_20288; ({ const Value t38585[] = {listed({Value(66.0), Value(104.0), Value(40.0)})}; invoke(t38584, NM(393), SITE(24632), t38585, uint32_t(1)); }); }))))); Value key7_20340 = k_20324;
Value G14_20341 = ({ const Value t38587 = row7_20304; const Value t38588 = key7_20340; Value t38586 = element(t38587, t38588); if (!truthy(t38586)) { t38586 = made(SHAPE(407), {col_20339, Value(array())}); put(t38587, t38588, t38586); } t38586; });
{ double e_20342 = 1.0;
for (; less(Value(e_20342), e1_20338, 0); (e_20342 = (e_20342 + 1.0))) {
if ((!equal(k_20324, TX(214)) || (Jmod(e_20342, 4.0) == 0.0))) {
(void)({ const Value t38590 = get(G14_20341, NM(330), SITE(24633)); ({ const Value t38591[] = {listed({f2305((e_20342 / num(e1_20338)), 0.04, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323), f2305(({ double t38592 = (e_20342 / num(e1_20338)); (t38592 + (0.012 * (num(f2303(4.0, sd_20298, i_20311, n3_20279)) - 0.5))); }), 0.97, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)})}; invoke(t38590, NM(5), SITE(24634), t38591, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t38593 = bunds_20303; ({ const Value t38594[] = {listed({f2305(0.0, 0.0, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323), f2305(0.0, 1.0, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)}), listed({f2305(0.0, 1.0, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323), f2305(1.0, 1.0, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)})}; invoke(t38593, NM(5), SITE(24635), t38594, uint32_t(2)); }); });
if ((less(f2303(5.0, sd_20298, i_20311, n3_20279), Value(0.5), 0) && less(z_20280, Value(400.0), 0))) {
(void)({ const Value t38595 = bunds_20303; ({ const Value t38596[] = {listed({f2305(0.0, 0.5, l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323), f2305(1.0, (0.46 + (0.1 * num(f2303(6.0, sd_20298, i_20311, n3_20279)))), l1_20316, r12_20317, l2_20318, r22_20319, ya_20320, yb_20321, yc_20322, yd_20323)})}; invoke(t38595, NM(5), SITE(24636), t38596, uint32_t(1)); }); });
}
}
} }
for (Keys t38597(row7_20304); t38597.next();) { Value k_20343 = t38597.now();
{
Value q2_20344 = element(row7_20304, k_20343);
(void)({ const Value t38598 = c2_20287; invoke(t38598, NM(148), SITE(24637), nullptr, uint32_t(0)); });
for (Walk t38599(get(q2_20344, NM(330), SITE(24638))); t38599.next();) { const Value t38600 = listOf(t38599.now()); Value a2_20345 = element(t38600, 0.0); Value b_20346 = element(t38600, 1.0);
{
(void)({ const Value t38601 = c2_20287; ({ const Value t38602[] = {element(a2_20345, 0.0), element(a2_20345, 1.0)}; invoke(t38601, NM(149), SITE(24639), t38602, uint32_t(2)); }); });
(void)({ const Value t38603 = c2_20287; ({ const Value t38604[] = {element(b_20346, 0.0), element(b_20346, 1.0)}; invoke(t38603, NM(62), SITE(24640), t38604, uint32_t(2)); }); });
}
}
if (equal(k_20343, TX(13))) {
(void)({ const Value t38605 = c2_20287; ({ const Value t38606[] = {listed({Value(1.4), Value(2.6)})}; invoke(t38605, NM(1101), SITE(24641), t38606, uint32_t(1)); }); });
}
(void)({ const Value t38608 = ({ const Value t38607[] = {get(q2_20344, NM(368), SITE(24642)), Value((equal(k_20343, TX(13)) ? 0.8 : 0.3))}; call(css11_20289, undefined, t38607, uint32_t(2)); }); set(c2_20287, NM(146), t38608, SITE(24643)); t38608; });
(void)({ const double t38609 = (equal(k_20343, TX(13)) ? 1.1 : 0.7); set(c2_20287, NM(147), Value(t38609), SITE(24644)); t38609; });
(void)({ const Value t38610 = c2_20287; invoke(t38610, NM(150), SITE(24645), nullptr, uint32_t(0)); });
(void)({ const Value t38611 = c2_20287; ({ const Value t38612[] = {Value(array())}; invoke(t38611, NM(1101), SITE(24646), t38612, uint32_t(1)); }); });
}
}
(void)({ const Value t38613 = c2_20287; invoke(t38613, NM(148), SITE(24647), nullptr, uint32_t(0)); });
for (Walk t38614(bunds_20303); t38614.next();) { const Value t38615 = listOf(t38614.now()); Value a2_20347 = element(t38615, 0.0); Value b_20348 = element(t38615, 1.0);
{
(void)({ const Value t38616 = c2_20287; ({ const Value t38617[] = {element(a2_20347, 0.0), element(a2_20347, 1.0)}; invoke(t38616, NM(149), SITE(24648), t38617, uint32_t(2)); }); });
(void)({ const Value t38618 = c2_20287; ({ const Value t38619[] = {element(b_20348, 0.0), element(b_20348, 1.0)}; invoke(t38618, NM(62), SITE(24649), t38619, uint32_t(2)); }); });
}
}
Value w_20306 = ({ const Value t38620[] = {Value((0.34 * m3_20305)), Value(0.8), Value(2.6)}; call(G.clamp_24, undefined, t38620, uint32_t(3)); });
(void)({ const Value t38626 = ({ const Value t38621[] = {({ const Value t38622[] = {({ const Value t38623[] = {z_20280, ({ const Value t38624 = L2_20288; ({ const Value t38625[] = {listed({Value(116.0), Value(124.0), Value(66.0)})}; invoke(t38624, NM(393), SITE(24650), t38625, uint32_t(1)); }); })}; call(tone3_20295, undefined, t38623, uint32_t(2)); }), get(L2_20288, NM(287), SITE(24651)), Value(0.25)}; call(mixc12_20290, undefined, t38622, uint32_t(3)); }), Value(0.95)}; call(css11_20289, undefined, t38621, uint32_t(2)); }); set(c2_20287, NM(146), t38626, SITE(24652)); t38626; });
(void)({ const Value t38627 = w_20306; set(c2_20287, NM(147), t38627, SITE(24653)); t38627; });
(void)({ const Value t38628 = c2_20287; invoke(t38628, NM(150), SITE(24654), nullptr, uint32_t(0)); });
if (less(z_20280, Value(200.0), 0)) {
{
(void)({ const Value t38630 = ({ const Value t38629[] = {get(K_20278, NM(92), SITE(24655)), Value(0.22)}; call(css11_20289, undefined, t38629, uint32_t(2)); }); set(c2_20287, NM(146), t38630, SITE(24656)); t38630; });
(void)({ const double t38631 = 0.7; set(c2_20287, NM(147), Value(t38631), SITE(24657)); t38631; });
(void)({ const Value t38632 = c2_20287; invoke(t38632, NM(150), SITE(24658), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lo 56136
Value f2302(double X_20310, Value PY_20294, Value land_20292, Value n3_20279, Value K_20278, double dx2_20300, Value z2_20297) { 
return ({ const Value t38635[] = {({ Value t38639 = get(({ Value t38636 = get(land_20292, NM(704), SITE(24659)); element(t38636, add(n3_20279, Value(1.0))); }), NM(103), SITE(24660)); element(t38639, ({ const Value t38637 = land_20292; ({ const Value t38638[] = {add(n3_20279, Value(1.0)), get(K_20278, NM(101), SITE(24661)), Value(Jround((X_20310 / dx2_20300)))}; invoke(t38637, NM(1353), SITE(24662), t38638, uint32_t(3)); }); })); }), z2_20297}; call(PY_20294, undefined, t38635, uint32_t(2)); });
}
// at11 56144
Value f2305(double a2_20331, double v_20332, Value l1_20316, Value r12_20317, Value l2_20318, Value r22_20319, Value ya_20320, Value yb_20321, Value yc_20322, Value yd_20323) { Globals& G = *now_; 
return listed({({ const Value t38641[] = {({ const Value t38642[] = {l1_20316, r12_20317, Value(a2_20331)}; call(G.mix_25, undefined, t38642, uint32_t(3)); }), ({ const Value t38643[] = {l2_20318, r22_20319, Value(a2_20331)}; call(G.mix_25, undefined, t38643, uint32_t(3)); }), Value(v_20332)}; call(G.mix_25, undefined, t38641, uint32_t(3)); }), ({ const Value t38644[] = {({ const Value t38645[] = {ya_20320, yb_20321, Value(a2_20331)}; call(G.mix_25, undefined, t38645, uint32_t(3)); }), ({ const Value t38646[] = {yc_20322, yd_20323, Value(a2_20331)}; call(G.mix_25, undefined, t38646, uint32_t(3)); }), Value(v_20332)}; call(G.mix_25, undefined, t38644, uint32_t(3)); })});
}
// function 59446
Value w2432(const Call& c) { (void)c;     Value q2_21411 = c[0]; 
return Value((truthy(get(q2_21411, NM(575), SITE(26039))) ? 1.0 : 0.0));
}
// function 60173
Value w2511(const Call& c) { (void)c;   const double G14_21952 = num(c.fn->held_()[0]);  Value e_21972 = c[0]; 
return listed({listed({Value(0.0), e_21972}), listed({Value(G14_21952), e_21972})});
}
// H5 60421
Value f2527(Value X_22140, Value world_22133) { 
return ({ const Value t42868 = world_22133; ({ const Value t42869[] = {X_22140}; invoke(t42868, NM(481), SITE(26991), t42869, uint32_t(1)); }); });
}
// r 62819
Value f2612(double i_22762, Value id_22756) { Globals& G = *now_; 
return ({ const Value t44218[] = {id_22756, Value((7300.0 + i_22762))}; call(G.hash_28, undefined, t44218, uint32_t(2)); });
}
// function 63151
Value w2650(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_22866 = c.fn->held_()[0]; const double X_22944 = num(c.fn->held_()[1]); const Value thing2_22868 = c.fn->held_()[2]; const Value r_22943 = c.fn->held_()[3]; const Value busy3_22863 = c.fn->held_()[4]; const Value K_22856 = c.fn->held_()[5]; const Value i_22942 = c.fn->held_()[6]; const Value Q_22857 = c.fn->held_()[7];   
if (!f2629(Value(X_22944), Value(43.0), undefined, K_22856, Q_22857)) {
return undefined;
}
(void)f2632(TX(1696), Value(X_22944), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_1885, seen2_22866, K_22856, Q_22857);
if (less(({ const Value t44707[] = {Value(21.0)}; call(r_22943, undefined, t44707, uint32_t(1)); }), busy3_22863, 0)) {
(void)f2614(K_22856, Value((X_22944 - 0.4)), Value(42.9), ({ Obj* t44708 = object(4); copyInto(t44708, f2611(Value(std::floor((num(({ const Value t44709[] = {Value(22.0)}; call(r_22943, undefined, t44709, uint32_t(1)); })) * 1000000.0))))); t44708->put(NM(94), ({ Value t44711 = listed({TX(877), TX(1020), TX(1021), TX(877)}); element(t44711, double(i32((num(({ const Value t44710[] = {Value(23.0)}; call(r_22943, undefined, t44710, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t44708->put(NM(121), Value(1.0)); t44708->put(NM(1), i_22942); Value{t44708}; }), MISSING);
}
if (({ Value t44713 = ({ const Value t44712[] = {Value(24.0)}; call(r_22943, undefined, t44712, uint32_t(1)); }); less(t44713, Value((num(busy3_22863) * 0.5)), 0); })) {
(void)f2614(K_22856, Value((X_22944 + 0.5)), Value(42.9), ({ Obj* t44714 = object(4); copyInto(t44714, f2611(Value(std::floor((num(({ const Value t44715[] = {Value(25.0)}; call(r_22943, undefined, t44715, uint32_t(1)); })) * 1000000.0))))); t44714->put(NM(94), TX(1021)); t44714->put(NM(121), Value((-1.0))); t44714->put(NM(1), add(i_22942, Value(4.0))); Value{t44714}; }), MISSING);
}
return undefined;
}
// function 63235
Value w2672(const Call& c) { Globals& G = *now_; (void)c;   const Value K_23023 = c.fn->held_()[0]; const double z_23025 = num(c.fn->held_()[1]); const Value Q_23024 = c.fn->held_()[2]; const Value U2_23026 = c.fn->held_()[3];   
const Value t44829 = K_23023; needObject(t44829); Value c2_23027 = get(t44829, NM(127), SITE(28347)); const Value t44831 = listOf(({ const Value t44830[] = {K_23023, Value(z_23025), Value(3.0)}; call(G.span4_1859, undefined, t44830, uint32_t(3)); })); Value x02_23028 = element(t44831, 0.0); Value x12_23029 = element(t44831, 1.0); double a2_23030 = Jmax(num(x02_23028), num(({ const Value t44832 = Q_23024; ({ const Value t44833[] = {Value(z_23025)}; invoke(t44832, NM(80), SITE(28348), t44833, uint32_t(1)); }); }))); double b_23031 = Jmin(num(x12_23029), num(({ const Value t44834 = Q_23024; ({ const Value t44835[] = {Value(z_23025)}; invoke(t44834, NM(343), SITE(28349), t44835, uint32_t(1)); }); })));
if ((b_23031 <= a2_23030)) {
return undefined;
}
(void)({ const Value t44836 = c2_23027; invoke(t44836, NM(148), SITE(28350), nullptr, uint32_t(0)); });
{ double X_23032 = (std::ceil((a2_23030 / 2.4)) * 2.4);
for (; (X_23032 < b_23031); (void)(X_23032 = (X_23032 + 2.4))) {
{
(void)({ const Value t44838 = c2_23027; ({ const Value t44839[] = {({ const Value t44840 = K_23023; ({ const Value t44841[] = {Value(X_23032), Value(z_23025)}; invoke(t44840, NM(419), SITE(28351), t44841, uint32_t(2)); }); }), ({ const Value t44842 = K_23023; ({ const Value t44843[] = {add(({ const Value t44844 = Q_23024; ({ const Value t44845[] = {Value(X_23032)}; invoke(t44844, NM(479), SITE(28352), t44845, uint32_t(1)); }); }), Value(0.3)), Value(z_23025)}; invoke(t44842, NM(420), SITE(28353), t44843, uint32_t(2)); }); })}; invoke(t44838, NM(149), SITE(28354), t44839, uint32_t(2)); }); });
(void)({ const Value t44846 = c2_23027; ({ const Value t44847[] = {({ const Value t44848 = K_23023; ({ const Value t44849[] = {Value(X_23032), Value(z_23025)}; invoke(t44848, NM(419), SITE(28355), t44849, uint32_t(2)); }); }), ({ const Value t44850 = K_23023; ({ const Value t44851[] = {add(({ const Value t44852 = Q_23024; ({ const Value t44853[] = {Value(X_23032)}; invoke(t44852, NM(479), SITE(28356), t44853, uint32_t(1)); }); }), Value(1.4)), Value(z_23025)}; invoke(t44850, NM(420), SITE(28357), t44851, uint32_t(2)); }); })}; invoke(t44846, NM(62), SITE(28358), t44847, uint32_t(2)); }); });
}
} }
for (Walk t44854(listed({Value(0.85), Value(1.4)})); t44854.next();) { Value h4_23033 = t44854.now();
{
(void)({ const Value t44855 = c2_23027; ({ const Value t44856[] = {({ const Value t44857 = K_23023; ({ const Value t44858[] = {Value(a2_23030), Value(z_23025)}; invoke(t44857, NM(419), SITE(28359), t44858, uint32_t(2)); }); }), ({ const Value t44859 = K_23023; ({ const Value t44860[] = {add(({ const Value t44861 = Q_23024; ({ const Value t44862[] = {Value(a2_23030)}; invoke(t44861, NM(479), SITE(28360), t44862, uint32_t(1)); }); }), h4_23033), Value(z_23025)}; invoke(t44859, NM(420), SITE(28361), t44860, uint32_t(2)); }); })}; invoke(t44855, NM(149), SITE(28362), t44856, uint32_t(2)); }); });
{ double X_23034 = (std::ceil((a2_23030 / 12.0)) * 12.0);
for (; (X_23034 < b_23031); (void)(X_23034 = (X_23034 + 12.0))) {
(void)({ const Value t44864 = c2_23027; ({ const Value t44865[] = {({ const Value t44866 = K_23023; ({ const Value t44867[] = {Value(X_23034), Value(z_23025)}; invoke(t44866, NM(419), SITE(28363), t44867, uint32_t(2)); }); }), ({ const Value t44868 = K_23023; ({ const Value t44869[] = {add(({ const Value t44870 = Q_23024; ({ const Value t44871[] = {Value(X_23034)}; invoke(t44870, NM(479), SITE(28364), t44871, uint32_t(1)); }); }), h4_23033), Value(z_23025)}; invoke(t44868, NM(420), SITE(28365), t44869, uint32_t(2)); }); })}; invoke(t44864, NM(62), SITE(28366), t44865, uint32_t(2)); }); });
} }
(void)({ const Value t44872 = c2_23027; ({ const Value t44873[] = {({ const Value t44874 = K_23023; ({ const Value t44875[] = {Value(b_23031), Value(z_23025)}; invoke(t44874, NM(419), SITE(28367), t44875, uint32_t(2)); }); }), ({ const Value t44876 = K_23023; ({ const Value t44877[] = {add(({ const Value t44878 = Q_23024; ({ const Value t44879[] = {Value(b_23031)}; invoke(t44878, NM(479), SITE(28368), t44879, uint32_t(1)); }); }), h4_23033), Value(z_23025)}; invoke(t44876, NM(420), SITE(28369), t44877, uint32_t(2)); }); })}; invoke(t44872, NM(62), SITE(28370), t44873, uint32_t(2)); }); });
}
}
(void)({ const Value t44884 = ({ const Value t44880 = K_23023; ({ const Value t44881[] = {({ const Value t44882 = U2_23026; ({ const Value t44883[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; invoke(t44882, NM(99), SITE(28371), t44883, uint32_t(1)); }); }), Value(0.85)}; invoke(t44880, NM(359), SITE(28372), t44881, uint32_t(2)); }); }); set(c2_23027, NM(146), t44884, SITE(28373)); t44884; });
(void)({ const double t44885 = 1.0; set(c2_23027, NM(147), Value(t44885), SITE(28374)); t44885; });
(void)({ const Value t44886 = c2_23027; invoke(t44886, NM(150), SITE(28375), nullptr, uint32_t(0)); });
return undefined;
}
// belt 63381
Value f2689(Value K_23131, Value Q_23132, Value U2_23133, double z_23134) { Globals& G = *now_; 
if (truthy(get(K_23131, NM(1539), SITE(28493)))) {
{
(void)({ const Value t45156 = K_23131; ({ const Value t45157[] = {TX(523), made(SHAPE(458), {Value(z_23134), Value(5.2)})}; invoke(t45156, NM(1539), SITE(28494), t45157, uint32_t(2)); }); });
return undefined;
}
}
const Value t45158 = K_23131; needObject(t45158); Value c2_23135 = get(t45158, NM(127), SITE(28495)); Value time_23136 = get(t45158, NM(90), SITE(28496)); const Value t45160 = listOf(({ const Value t45159[] = {K_23131, Value(z_23134), Value(6.0)}; call(G.span4_1859, undefined, t45159, uint32_t(3)); })); Value x02_23137 = element(t45160, 0.0); Value x12_23138 = element(t45160, 1.0); double a2_23139 = Jmax(num(x02_23137), num(add(({ const Value t45161 = Q_23132; ({ const Value t45162[] = {Value(z_23134)}; invoke(t45161, NM(80), SITE(28497), t45162, uint32_t(1)); }); }), Value(14.0)))); double b_23140 = Jmin(num(x12_23138), (num(({ const Value t45163 = Q_23132; ({ const Value t45164[] = {Value(z_23134)}; invoke(t45163, NM(343), SITE(28498), t45164, uint32_t(1)); }); })) - 14.0)); double m3_23141 = ({ Value t45165 = get(K_23131, NM(101), SITE(28499)); (num(t45165) / num(add(Value(z_23134), get(K_23131, NM(409), SITE(28500))))); }); double H5_23142 = 5.2;
if ((b_23140 <= a2_23139)) {
return undefined;
}

(void)({ const Value t45166 = c2_23135; invoke(t45166, NM(148), SITE(28501), nullptr, uint32_t(0)); });
{ double X_23148 = (std::ceil((a2_23139 / 9.0)) * 9.0);
for (; (X_23148 < b_23140); (void)(X_23148 = (X_23148 + 9.0))) {
{
(void)({ const Value t45168 = c2_23135; ({ const Value t45169[] = {({ const Value t45170 = K_23131; ({ const Value t45171[] = {Value((X_23148 - 0.7)), Value(z_23134)}; invoke(t45170, NM(419), SITE(28502), t45171, uint32_t(2)); }); }), f2690(X_23148, 0.0, K_23131, Q_23132, z_23134)}; invoke(t45168, NM(149), SITE(28503), t45169, uint32_t(2)); }); });
(void)({ const Value t45172 = c2_23135; ({ const Value t45173[] = {({ const Value t45174 = K_23131; ({ const Value t45175[] = {Value(X_23148), Value(z_23134)}; invoke(t45174, NM(419), SITE(28504), t45175, uint32_t(2)); }); }), f2690(X_23148, H5_23142, K_23131, Q_23132, z_23134)}; invoke(t45172, NM(62), SITE(28505), t45173, uint32_t(2)); }); });
(void)({ const Value t45176 = c2_23135; ({ const Value t45177[] = {({ const Value t45178 = K_23131; ({ const Value t45179[] = {Value((X_23148 + 0.7)), Value(z_23134)}; invoke(t45178, NM(419), SITE(28506), t45179, uint32_t(2)); }); }), f2690(X_23148, 0.0, K_23131, Q_23132, z_23134)}; invoke(t45176, NM(62), SITE(28507), t45177, uint32_t(2)); }); });
}
} }
(void)({ const Value t45180 = f2691(listed({Value(112.0), Value(118.0), Value(124.0)}), K_23131, U2_23133); set(c2_23135, NM(146), t45180, SITE(28508)); t45180; });
(void)({ const double t45181 = Jmax(1.2, (0.16 * m3_23141)); set(c2_23135, NM(147), Value(t45181), SITE(28509)); t45181; });
(void)({ const Value t45182 = c2_23135; invoke(t45182, NM(150), SITE(28510), nullptr, uint32_t(0)); });
{ double i_23149 = std::floor(((a2_23139 - (num(time_23136) * 1.9)) / 1.3));
for (; ({ double t45184 = i_23149; (t45184 < ((b_23140 - (num(time_23136) * 1.9)) / 1.3)); }); (i_23149 = (i_23149 + 1.0))) {
{
Value r_23150 = ({ const Value t45185[] = {Value(77.0), Value(i_23149)}; call(G.hash_28, undefined, t45185, uint32_t(2)); });
if (less(r_23150, Value(0.8), 1)) {
continue;
}
double X_23151 = ({ double t45186 = (i_23149 * 1.3); (t45186 + (num(time_23136) * 1.9)); });
if (((X_23151 < a2_23139) || (X_23151 > b_23140))) {
continue;
}
(void)({ const Value t45187 = f2691((less(r_23150, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_23131, U2_23133); set(c2_23135, NM(49), t45187, SITE(28511)); t45187; });
(void)({ const Value t45188 = c2_23135; invoke(t45188, NM(148), SITE(28512), nullptr, uint32_t(0)); });
{ double e_23152 = 0.0;
for (; (e_23152 < 6.0); (e_23152 = (e_23152 + 1.0))) {
{
double a3_23153 = ({ double t45192 = (({ double t45191 = e_23152; (t45191 + (0.5 * num(({ const Value t45190[] = {Value(i_23149), Value(78.0), Value(e_23152)}; call(G.hash_28, undefined, t45190, uint32_t(3)); })))); }) / 6.0); (t45192 * G.TAU37_1855); }); double R3_23154 = (({ double t45194 = (0.26 + (0.3 * num(r_23150))); (t45194 * (0.8 + (0.4 * num(({ const Value t45193[] = {Value(i_23149), Value(79.0), Value(e_23152)}; call(G.hash_28, undefined, t45193, uint32_t(3)); }))))); }) * m3_23141);
(void)({ const Value t45195 = c2_23135; ({ const Value t45196[] = {add(({ const Value t45197 = K_23131; ({ const Value t45198[] = {Value(X_23151), Value(z_23134)}; invoke(t45197, NM(419), SITE(28513), t45198, uint32_t(2)); }); }), Value(((std::cos(a3_23153) * R3_23154) * 1.15))), add(f2690(X_23151, ((H5_23142 + 0.45) + (0.28 * num(r_23150))), K_23131, Q_23132, z_23134), Value(((std::sin(a3_23153) * R3_23154) * 0.9)))}; invoke(t45195, NM(62), SITE(28514), t45196, uint32_t(2)); }); });
}
} }
(void)({ const Value t45199 = c2_23135; invoke(t45199, NM(158), SITE(28515), nullptr, uint32_t(0)); });
(void)({ const Value t45200 = c2_23135; invoke(t45200, NM(74), SITE(28516), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45201 = c2_23135; invoke(t45201, NM(148), SITE(28517), nullptr, uint32_t(0)); });
(void)({ const Value t45202 = c2_23135; ({ const Value t45203[] = {({ const Value t45204 = K_23131; ({ const Value t45205[] = {Value(a2_23139), Value(z_23134)}; invoke(t45204, NM(419), SITE(28518), t45205, uint32_t(2)); }); }), f2690(a2_23139, H5_23142, K_23131, Q_23132, z_23134)}; invoke(t45202, NM(149), SITE(28519), t45203, uint32_t(2)); }); });
(void)({ const Value t45206 = c2_23135; ({ const Value t45207[] = {({ const Value t45208 = K_23131; ({ const Value t45209[] = {Value(b_23140), Value(z_23134)}; invoke(t45208, NM(419), SITE(28520), t45209, uint32_t(2)); }); }), f2690(b_23140, H5_23142, K_23131, Q_23132, z_23134)}; invoke(t45206, NM(62), SITE(28521), t45207, uint32_t(2)); }); });
(void)({ const Value t45210 = f2691(listed({Value(62.0), Value(66.0), Value(72.0)}), K_23131, U2_23133); set(c2_23135, NM(146), t45210, SITE(28522)); t45210; });
(void)({ const double t45211 = Jmax(2.4, (0.5 * m3_23141)); set(c2_23135, NM(147), Value(t45211), SITE(28523)); t45211; });
(void)({ const Value t45212 = c2_23135; invoke(t45212, NM(150), SITE(28524), nullptr, uint32_t(0)); });
(void)({ const Value t45213 = c2_23135; invoke(t45213, NM(148), SITE(28525), nullptr, uint32_t(0)); });
(void)({ const Value t45214 = c2_23135; ({ const Value t45215[] = {({ const Value t45216 = K_23131; ({ const Value t45217[] = {Value(a2_23139), Value(z_23134)}; invoke(t45216, NM(419), SITE(28526), t45217, uint32_t(2)); }); }), f2690(a2_23139, (H5_23142 + 0.3), K_23131, Q_23132, z_23134)}; invoke(t45214, NM(149), SITE(28527), t45215, uint32_t(2)); }); });
(void)({ const Value t45218 = c2_23135; ({ const Value t45219[] = {({ const Value t45220 = K_23131; ({ const Value t45221[] = {Value(b_23140), Value(z_23134)}; invoke(t45220, NM(419), SITE(28528), t45221, uint32_t(2)); }); }), f2690(b_23140, (H5_23142 + 0.3), K_23131, Q_23132, z_23134)}; invoke(t45218, NM(62), SITE(28529), t45219, uint32_t(2)); }); });
(void)({ const Value t45222 = f2691(listed({Value(214.0), Value(164.0), Value(62.0)}), K_23131, U2_23133); set(c2_23135, NM(146), t45222, SITE(28530)); t45222; });
(void)({ const double t45223 = 1.0; set(c2_23135, NM(147), Value(t45223), SITE(28531)); t45223; });
(void)({ const Value t45224 = c2_23135; invoke(t45224, NM(150), SITE(28532), nullptr, uint32_t(0)); });
return undefined;
}
// t 63779
Value f2723(Value q2_23395, Value K_23377) { 
return ({ const Value t45892 = K_23377; ({ const Value t45893[] = {({ const Value t45894 = K_23377; ({ const Value t45895[] = {({ const Value t45896 = get(K_23377, NM(97), SITE(28926)); ({ const Value t45897[] = {q2_23395}; invoke(t45896, NM(393), SITE(28927), t45897, uint32_t(1)); }); }), get(get(K_23377, NM(97), SITE(28928)), NM(287), SITE(28929)), Value(0.14)}; invoke(t45894, NM(360), SITE(28930), t45895, uint32_t(3)); }); })}; invoke(t45892, NM(359), SITE(28931), t45893, uint32_t(1)); }); });
}
// r 63835
Value f2727(double i_23429, Value sd_23425) { Globals& G = *now_; 
return ({ const Value t45983[] = {sd_23425, Value(90.0), Value(i_23429)}; call(G.hash_28, undefined, t45983, uint32_t(3)); });
}
// r 65771
Value f2840(double q2_24261, Value sd_24224, Value n3_24197, Box* e_24249, Box* i_24248) { Globals& G = *now_; 
return ({ const Value t47717[] = {sd_24224, add(({ double t47718 = (3020.0 + (num(n3_24197) * 4.0)); add(Value(t47718), e_24249->v); }), Value((q2_24261 * 50.0))), i_24248->v}; call(G.hash_28, undefined, t47717, uint32_t(3)); });
}
// function 68638
Value w2936(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_24911 = c.fn->held_()[0];  Value s3_24921 = c[0]; 
return Value(((((((!truthy(get(s3_24921, NM(375), SITE(31270))) && ({ Value t49289 = get(s3_24921, NM(38), SITE(31271)); less(t49289, Value((0.3 * num(get(s3_24921, NM(565), SITE(31272))))), 0); })) && ({ Value t49291 = ({ const Value t49290[] = {get(s3_24921, NM(442), SITE(31273)), get(s3_24921, NM(727), SITE(31274)), get(q2_24911, NM(442), SITE(31275)), get(q2_24911, NM(727), SITE(31276))}; call(G.cross2_2090, undefined, t49290, uint32_t(4)); }); less(t49291, Value((0.92 * num(get(s3_24921, NM(32), SITE(31277))))), 1); })) && ({ Value t49292 = get(q2_24911, NM(729), SITE(31278)); less(t49292, Value((num(get(s3_24921, NM(729), SITE(31279))) - 0.2)), 1); })) && ({ Value t49293 = get(q2_24911, NM(729), SITE(31280)); less(t49293, add(get(s3_24921, NM(729), SITE(31281)), Value(1.6)), 0); })) && ({ Value t49294 = get(q2_24911, NM(442), SITE(31282)); less(t49294, Value((num(get(s3_24921, NM(442), SITE(31283))) - 2.5)), 1); })) && ({ Value t49295 = get(q2_24911, NM(727), SITE(31284)); less(t49295, add(get(s3_24921, NM(727), SITE(31285)), Value(2.5)), 0); })));
}
// function 69179
Value w3013(const Call& c) { (void)c;     Value a2_25295 = c[0]; Value b_25296 = c[1]; 
return Value((num(a2_25295) - num(b_25296)));
}
// drawn 69278
double f3039(Value p_25404, Value q2_25405, double near24_25379, double near11_25378) { Globals& G = *now_; 
double n3_25406 = (truthy(({ const Value t50185 = get(p_25404, NM(361), SITE(32108)); !truthy(t50185) ? t50185 : get(q2_25405, NM(361), SITE(32109)); })) ? near24_25379 : near11_25378);
if (less(({ const Value t50186[] = {get(p_25404, NM(0), SITE(32110)), get(q2_25405, NM(0), SITE(32111))}; call(G.apartX_2112, undefined, t50186, uint32_t(2)); }), Value(n3_25406), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t50187 = get(p_25404, NM(283), SITE(32112)); !truthy(t50187) ? t50187 : Value(!truthy(get(q2_25405, NM(283), SITE(32113)))); }))) {
(void)({ const Value t50188 = listed({q2_25405, p_25404}); const Value t50189 = listOf(t50188); p_25404 = element(t50189, 0.0); q2_25405 = element(t50189, 1.0); t50188; });
}
double g_25407 = 1000000000.0;
for (Walk t50190(f3036(p_25404)); t50190.next();) { Value l_25408 = t50190.now();
if (truthy(get(q2_25405, NM(361), SITE(32114)))) {
{
for (Walk t50191(get(get(q2_25405, NM(361), SITE(32115)), NM(330), SITE(32116))); t50191.next();) { Value e_25409 = t50191.now();
(void)(g_25407 = ({ double t50193 = g_25407; Jmin(t50193, num(({ const Value t50192[] = {l_25408, e_25409}; call(G.apartX_2112, undefined, t50192, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t50194(listed({get(get(q2_25405, NM(283), SITE(32117)), NM(702), SITE(32118)), ({ Value t50196; t50196 = ({ const Value t50197 = get(get(q2_25405, NM(283), SITE(32119)), NM(375), SITE(32120)); if (t50197.none()) goto L50195; get(t50197, NM(702), SITE(32121)); }); L50195: t50196; }), ({ Value t50199; t50199 = ({ const Value t50200 = get(get(q2_25405, NM(283), SITE(32122)), NM(1183), SITE(32123)); if (t50200.none()) goto L50198; get(t50200, NM(702), SITE(32124)); }); L50198: t50199; })})); t50194.next();) { Value e_25410 = t50194.now();
if (truthy(e_25410)) {
(void)(g_25407 = ({ double t50202 = g_25407; Jmin(t50202, num(({ const Value t50201[] = {e_25410, l_25408}; call(G.beside3_2111, undefined, t50201, uint32_t(2)); }))); }));
}
}
}
}
return ((g_25407 > n3_25406) ? 9000000000.0 : g_25407);
}
// street5 69604
Value f3079(Value sc_25676, Value i_25677, Value out7_25678, Value W6_25679, Value off3_25680, Value ground4_25681, Value drawn_25682) { 
Value f3_25683 = get(i_25677, NM(498), SITE(32411)); Value sg_25684 = get(i_25677, NM(301), SITE(32412)); Value M6_25685 = ({ Value t50538 = get(i_25677, NM(300), SITE(32413)); add(t50538, Value((num(W6_25679) / 2.0))); }); Value cols_25686 = construct(global(NM(511), SITE(32414)), nullptr, uint32_t(0)); Value at11_25688 = Value(function(w3081, "at11", 2, {off3_25680, sg_25684, cols_25686, sc_25676, M6_25685, out7_25678}, 2));
(void)f3060(f3_25683);
Value lots_25690 = construct(global(NM(511), SITE(32415)), nullptr, uint32_t(0)); Value mid6_25692 = construct(global(NM(511), SITE(32416)), nullptr, uint32_t(0));
for (Walk t50539(get(f3_25683, NM(330), SITE(32417))); t50539.next();) { Value s2_25709 = t50539.now();
if (!truthy(get(s2_25709, NM(1116), SITE(32418)))) {
{
Value e_25710 = ({ const Value t50540 = mid6_25692; ({ const Value t50541[] = {get(s2_25709, NM(1600), SITE(32419))}; invoke(t50540, NM(325), SITE(32420), t50541, uint32_t(1)); }); });
if (!truthy(e_25710)) {
(void)({ const Value t50542 = mid6_25692; ({ const Value t50543[] = {get(s2_25709, NM(1600), SITE(32421)), listed({get(s2_25709, NM(442), SITE(32422)), get(s2_25709, NM(727), SITE(32423))})}; invoke(t50542, NM(328), SITE(32424), t50543, uint32_t(2)); }); });
} else {
{
(void)({ const double t50545 = ({ Value t50544 = element(e_25710, 0.0); Jmin(num(t50544), num(get(s2_25709, NM(442), SITE(32425)))); }); put(e_25710, Value(0.0), Value(t50545)); t50545; });
(void)({ const double t50547 = ({ Value t50546 = element(e_25710, 1.0); Jmax(num(t50546), num(get(s2_25709, NM(727), SITE(32426)))); }); put(e_25710, Value(1.0), Value(t50547)); t50547; });
}
}
}
}
}
Value p0_25694 = f3080(Value(0.0), cols_25686, sc_25676, M6_25685, sg_25684, out7_25678); Value side7_25695 = listed({get(p0_25694, NM(127), SITE(32427)), get(p0_25694, NM(304), SITE(32428))});
return made(SHAPE(507), {Value(std::fabs(num(({ const Value t50548[] = {p0_25694}; call(off3_25680, undefined, t50548, uint32_t(1)); })))), listed({Value(((-num(W6_25679)) / 2.0)), Value((num(W6_25679) / 2.0))}), side7_25695, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t50549 = (-num(sg_25684)); (t50549 * num(get(p0_25694, NM(304), SITE(32429)))); })), Value((num(sg_25684) * num(get(p0_25694, NM(127), SITE(32430)))))}), listed({Value((num(sg_25684) * num(get(p0_25694, NM(127), SITE(32431))))), Value((num(sg_25684) * num(get(p0_25694, NM(304), SITE(32432)))))}), Value(function(w3085, "body", 1, {at11_25688, out7_25678, sg_25684, lots_25690, drawn_25682, ground4_25681, off3_25680, M6_25685, cols_25686, sc_25676}, 2)), at11_25688, Value(function(w3087, "sheet", 2, {at11_25688, out7_25678, off3_25680, sg_25684, cols_25686, sc_25676, M6_25685, lots_25690, drawn_25682, ground4_25681}, 2))});
}
// tower5 70311
Value f3133(double X_25974, double o0_25975, Value s2_25976, Value out7_25953, Value L2_25952, Value cache2_25958, Value sc_25951, Value S03_25955) { Globals& G = *now_; 
double o1_25977 = (o0_25975 + (num(s2_25976) * 7.0)); Value c2_25978 = listed({Value(196.0), Value(192.0), Value(180.0)});
(void)f3143((X_25974 + 3.0), Value((X_25974 + 15.0)), (o0_25975 + (num(s2_25976) * 0.4)), Value(o1_25977), 0.0, 6.4, c2_25978, MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955);
(void)({ double t51027 = (o0_25975 - (num(s2_25976) * 0.2)); double t51028 = (o1_25977 + (num(s2_25976) * 0.3)); f3143((X_25974 + 2.4), Value((X_25974 + 15.6)), t51027, Value(t51028), 6.4, 9.0, f3138(c2_25978, 0.96), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
(void)({ double t51029 = (o0_25975 - (num(s2_25976) * 0.7)); double t51030 = (o1_25977 + (num(s2_25976) * 0.7)); f3143((X_25974 + 2.0), Value((X_25974 + 16.0)), t51029, Value(t51030), 9.0, 9.35, f3138(G.DARK6_2177, 1.6), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
{ double q2_25979 = 0.0;
for (; (q2_25979 < 6.0); (q2_25979 = (q2_25979 + 1.0))) {
(void)({ double t51032 = ((X_25974 + 2.9) + (q2_25979 * 2.1)); double t51033 = ((X_25974 + 4.7) + (q2_25979 * 2.1)); double t51034 = (o0_25975 - (num(s2_25976) * 0.23)); double t51035 = (o0_25975 - (num(s2_25976) * 0.23)); f3141(t51032, Value(t51033), t51034, Value(t51035), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
} }
{ double q2_25980 = 0.0;
for (; (q2_25980 < 3.0); (q2_25980 = (q2_25980 + 1.0))) {
(void)({ double t51037 = (o0_25975 + (num(s2_25976) * (0.2 + (q2_25980 * 2.3)))); double t51038 = (o0_25975 + (num(s2_25976) * (2.1 + (q2_25980 * 2.3)))); f3141((X_25974 + 2.37), Value((X_25974 + 2.37)), t51037, Value(t51038), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
} }
for (Walk t51039(listed({Value(1.2), Value(3.8)})); t51039.next();) { Value y_25981 = t51039.now();
{ double q2_25982 = 0.0;
for (; (q2_25982 < 4.0); (q2_25982 = (q2_25982 + 1.0))) {
(void)({ double t51041 = ((X_25974 + 4.0) + (q2_25982 * 2.7)); double t51042 = ((X_25974 + 5.5) + (q2_25982 * 2.7)); double t51043 = (o0_25975 + (num(s2_25976) * 0.37)); double t51044 = (o0_25975 + (num(s2_25976) * 0.37)); Value t51045 = add(y_25981, Value(1.3)); f3141(t51041, Value(t51042), t51043, Value(t51044), y_25981, t51045, listed({Value(62.0), Value(78.0), Value(88.0)}), MISSING, L2_25952, out7_25953, cache2_25958, sc_25951, S03_25955); });
} }
}
(void)({ const Value t51048 = ({ const Value t51047 = out7_25953; Value t51046 = get(t51047, NM(384), SITE(32646)); if (!truthy(t51046)) { t51046 = Value(array()); set(t51047, NM(384), t51046, SITE(32647)); } t51046; }); ({ const Value t51049[] = {made(SHAPE(510), {f3137(Value((X_25974 + 9.0)), Value((o0_25975 - (num(s2_25976) * 0.3))), Value(7.8), out7_25953, cache2_25958, sc_25951, S03_25955), Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(5.0)})}; invoke(t51048, NM(5), SITE(32648), t51049, uint32_t(1)); }); });
return undefined;
}
// wall2 70457
Value f3153(Value A3_26153) { 
Value H5_26154 = get(A3_26153, NM(1612), SITE(32738)); Value p_26155 = get(A3_26153, NM(1614), SITE(32739)); Value e_26156 = get(A3_26153, NM(781), SITE(32740));
if ((!truthy(({ Value t51194; t51194 = ({ const Value t51195 = H5_26154; if (t51195.none()) goto L51193; get(t51195, NM(304), SITE(32741)); }); L51193: t51194; })) || !truthy(p_26155))) {
return undefined;
}
(void)({ const Value t51196 = get(A3_26153, NM(75), SITE(32742)); ({ const Value t51197[] = {TX(1981), listed({Value(({ Value t51198 = get(p_26155, NM(0), SITE(32743)); (num(t51198) - num(element(e_26156, 0.0))); })), Value(({ Value t51199 = get(p_26155, NM(33), SITE(32744)); (num(t51199) - num(element(e_26156, 1.0))); })), Value(({ Value t51200 = get(p_26155, NM(298), SITE(32745)); (num(t51200) - num(element(e_26156, 2.0))); }))})}; invoke(t51196, NM(328), SITE(32746), t51197, uint32_t(2)); }); });
(void)({ const Value t51201 = get(A3_26153, NM(75), SITE(32747)); ({ const Value t51202[] = {TX(1978), get(H5_26154, NM(101), SITE(32748)), Value((num(get(H5_26154, NM(304), SITE(32749))) * 6.0))}; invoke(t51201, NM(766), SITE(32750), t51202, uint32_t(3)); }); });
return undefined;
}
Value w3153(const Call& c) { (void)c;  return Value(f3153(c[0])); }
// footAt 75825
Value f3231(Value i_26630, Value i0_26605, Value feet2_26621, Value Rw_26620, Value K_26602, Value n3_26603, Value z_26604) { Globals& G = *now_; 
double u_26631 = (num(add(i0_26605, i_26630)) / 32.0); double b_26632 = std::floor(u_26631);
return ({ const Value t52216[] = {f3230(b_26632, feet2_26621, Rw_26620, K_26602, n3_26603, z_26604), f3230((b_26632 + 1.0), feet2_26621, Rw_26620, K_26602, n3_26603, z_26604), Value((u_26631 - b_26632))}; call(G.mix_25, undefined, t52216, uint32_t(3)); });
}
// function 77037
Value w3264(const Call& c) { (void)c;   Box* i_26843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_26847 = c.fn->held_()[1]; const Value q2_26848 = c.fn->held_()[2]; const Value world_26825 = c.fn->held_()[3];  Value n3_26852 = c[0]; 
return (equal(i_26843->v, chapel_26847) ? (equal(n3_26852, Value(2.0)) ? Value(0.9) : f3261(n3_26852, world_26825, i_26843)) : (equal(n3_26852, Value(2.0)) ? get(q2_26848, NM(88), SITE(33637)) : (equal(n3_26852, Value(5.0)) ? ({ const Value t52553 = get(q2_26848, NM(1641), SITE(33638)); !t52553.none() ? t52553 : f3261(Value(5.0), world_26825, i_26843); }) : (equal(n3_26852, get(q2_26848, NM(18), SITE(33640))) ? get(q2_26848, NM(6), SITE(33639)) : f3261(n3_26852, world_26825, i_26843)))));
}
// function 78042
Value w3350(const Call& c) { (void)c;     Value b_27435 = c[0]; 
return listed({listed({Value(0.0), b_27435}), listed({Value(21.0), b_27435})});
}
// piece2 78668
Value f3356(double a3_27481, double b_27482, Value K_27455, Value D9_27476, double sh2_27477, Value z_27457, double m3_27472, Value sd_27471, Value i0_27458, Value dx_27461, Value on13_27473, Value css11_27466, Value c2_27465, Value x02_27460, Value SP_27462, Value Y_27463, double st4_27474, Value tone3_27470, Value L2_27468, Value mixc12_27467, Value n3_27456) { Globals& G = *now_; 
double X02_27484 = (num(add(i0_27458, Value(a3_27481))) * num(dx_27461)); double X12_27485 = (num(add(i0_27458, Value(b_27482))) * num(dx_27461)); Value w0_27486 = ({ const Value t53888[] = {Value(X02_27484)}; call(on13_27473, undefined, t53888, uint32_t(1)); }); Value w1_27487 = ({ const Value t53889[] = {Value(X12_27485)}; call(on13_27473, undefined, t53889, uint32_t(1)); }); bool whole2_27488 = (less(w0_27486, Value(0.98), 1) && less(w1_27487, Value(0.98), 1));
double hi_27490 = 1000000000.0;
{ double i_27501 = a3_27481;
for (; (i_27501 <= b_27482); (i_27501 = (i_27501 + 1.0))) {
(void)(hi_27490 = ({ double t53891 = hi_27490; Jmin(t53891, num(element(Y_27463, i_27501))); }));
} }
(void)({ const Value t53892 = c2_27465; invoke(t53892, NM(54), SITE(34406), nullptr, uint32_t(0)); });
(void)({ const Value t53893 = c2_27465; invoke(t53893, NM(148), SITE(34407), nullptr, uint32_t(0)); });
(void)({ const Value t53894 = c2_27465; ({ const Value t53895[] = {add(x02_27460, Value((a3_27481 * num(SP_27462)))), element(Y_27463, a3_27481)}; invoke(t53894, NM(149), SITE(34408), t53895, uint32_t(2)); }); });
{ double i_27502 = (a3_27481 + 1.0);
for (; (i_27502 <= b_27482); (i_27502 = (i_27502 + 1.0))) {
(void)({ const Value t53897 = c2_27465; ({ const Value t53898[] = {add(x02_27460, Value((i_27502 * num(SP_27462)))), element(Y_27463, i_27502)}; invoke(t53897, NM(62), SITE(34409), t53898, uint32_t(2)); }); });
} }
(void)({ const Value t53899 = c2_27465; ({ const Value t53900[] = {add(x02_27460, Value((b_27482 * num(SP_27462)))), add(get(K_27455, NM(417), SITE(34410)), Value(4.0))}; invoke(t53899, NM(62), SITE(34411), t53900, uint32_t(2)); }); });
(void)({ const Value t53901 = c2_27465; ({ const Value t53902[] = {add(x02_27460, Value((a3_27481 * num(SP_27462)))), add(get(K_27455, NM(417), SITE(34412)), Value(4.0))}; invoke(t53901, NM(62), SITE(34413), t53902, uint32_t(2)); }); });
(void)({ const Value t53903 = c2_27465; invoke(t53903, NM(158), SITE(34414), nullptr, uint32_t(0)); });
(void)({ const Value t53904 = c2_27465; invoke(t53904, NM(414), SITE(34415), nullptr, uint32_t(0)); });
{ double e_27503 = 0.0;
for (; ({ double t53906 = e_27503; less(Value(t53906), lengthOf(G.LAYERS2_2491, SITE(34416)), 0); }); (e_27503 = (e_27503 + 1.0))) {
{
const Value t53908 = listOf(({ Value t53907 = G.LAYERS2_2491; element(t53907, e_27503); })); Value h4_27504 = element(t53908, 0.0); Value q2_27505 = element(t53908, 1.0); Value h1_27506 = ({ const Value t53913 = ({ Value t53910; t53910 = ({ const Value t53912 = ({ Value t53911 = G.LAYERS2_2491; element(t53911, (e_27503 + 1.0)); }); if (t53912.none()) goto L53909; element(t53912, 0.0); }); L53909: t53910; }); !t53913.none() ? t53913 : Value(0.0); }); Value y02_27507 = ({ const Value t53914 = K_27455; ({ const Value t53915[] = {add(h4_27504, D9_27476), z_27457}; invoke(t53914, NM(420), SITE(34417), t53915, uint32_t(2)); }); }); Value y12_27508 = ({ const Value t53916 = K_27455; ({ const Value t53917[] = {add(h1_27506, D9_27476), z_27457}; invoke(t53916, NM(420), SITE(34418), t53917, uint32_t(2)); }); });
if (((less(y12_27508, Value((hi_27490 - 6.0)), 0) && ({ double t53918 = e_27503; (t53918 < (num(lengthOf(G.LAYERS2_2491, SITE(34419))) - 1.0)); })) || less(y02_27507, add(get(K_27455, NM(417), SITE(34420)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t53919 = c2_27465; invoke(t53919, NM(148), SITE(34421), nullptr, uint32_t(0)); });
{ double i_27509 = a3_27481;
for (; (i_27509 <= (b_27482 + st4_27474)); (void)(i_27509 = (i_27509 + st4_27474))) {
{
double p_27510 = Jmin(i_27509, b_27482);
(void)({ const Value t53921 = c2_27465; ({ const Value t53922[] = {add(x02_27460, Value((p_27510 * num(SP_27462)))), (truthy(e_27503) ? f3357(p_27510, h4_27504, K_27455, D9_27476, sh2_27477, z_27457, m3_27472, sd_27471, i0_27458, dx_27461) : Value((hi_27490 - 4.0)))}; invoke(t53921, NM(62), SITE(34422), t53922, uint32_t(2)); }); });
}
} }
(void)({ const Value t53923 = c2_27465; ({ const Value t53924[] = {add(x02_27460, Value((b_27482 * num(SP_27462)))), add(get(K_27455, NM(417), SITE(34423)), Value(6.0))}; invoke(t53923, NM(62), SITE(34424), t53924, uint32_t(2)); }); });
(void)({ const Value t53925 = c2_27465; ({ const Value t53926[] = {add(x02_27460, Value((a3_27481 * num(SP_27462)))), add(get(K_27455, NM(417), SITE(34425)), Value(6.0))}; invoke(t53925, NM(62), SITE(34426), t53926, uint32_t(2)); }); });
(void)({ const Value t53927 = c2_27465; invoke(t53927, NM(158), SITE(34427), nullptr, uint32_t(0)); });
(void)({ const Value t53934 = f3358(({ const Value t53928[] = {z_27457, ({ const Value t53929 = K_27455; ({ const Value t53930[] = {({ const Value t53931 = L2_27468; ({ const Value t53932[] = {q2_27505}; invoke(t53931, NM(393), SITE(34428), t53932, uint32_t(1)); }); }), Value((truthy(element(({ Value t53933 = G.LAYERS2_2491; element(t53933, e_27503); }), 2.0)) ? 0.22 : 0.85))}; invoke(t53929, NM(405), SITE(34429), t53930, uint32_t(2)); }); })}; call(tone3_27470, undefined, t53928, uint32_t(2)); }), MISSING, whole2_27488, css11_27466, c2_27465, x02_27460, a3_27481, SP_27462, b_27482, on13_27473, X02_27484, X12_27485); set(c2_27465, NM(49), t53934, SITE(34430)); t53934; });
(void)({ const Value t53935[] = {Value(function(w3359, "", 0, {c2_27465}, 2))}; call(G.row_233, undefined, t53935, uint32_t(1)); });
if (truthy(({ const bool t53937 = ((num(y12_27508) - num(y02_27507)) > 7.0); !t53937 ? Value(t53937) : element(({ Value t53936 = G.LAYERS2_2491; element(t53936, e_27503); }), 2.0); }))) {
{
(void)({ const Value t53938 = c2_27465; invoke(t53938, NM(148), SITE(34431), nullptr, uint32_t(0)); });
for (Walk t53939(listed({Value(0.36), Value(0.7)})); t53939.next();) { Value v_27511 = t53939.now();
{
bool pen7_27512 = false;
{ double i_27513 = a3_27481;
for (; (i_27513 <= (b_27482 + st4_27474)); (void)(i_27513 = (i_27513 + st4_27474))) {
{
double p_27514 = Jmin(i_27513, b_27482);
if (less(({ const Value t53941[] = {sd_27471, Value(({ double t53942 = (1720.0 + e_27503); (t53942 + (num(v_27511) * 10.0)); })), Value(({ double t53943 = (num(add(i0_27458, Value(p_27514))) * num(dx_27461)); (t53943 / (num(z_27457) * 0.06)); }))}; call(G.noise_29, undefined, t53941, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_27512 = false);
continue;
}
}
Value x_27515 = add(x02_27460, Value((p_27514 * num(SP_27462)))); Value y_27516 = ({ const Value t53944[] = {f3357(p_27514, h4_27504, K_27455, D9_27476, sh2_27477, z_27457, m3_27472, sd_27471, i0_27458, dx_27461), y12_27508, v_27511}; call(G.mix_25, undefined, t53944, uint32_t(3)); });
if (pen7_27512) { (void)({ const Value t53945 = c2_27465; ({ const Value t53946[] = {x_27515, y_27516}; invoke(t53945, NM(62), SITE(34432), t53946, uint32_t(2)); }); });
 } else { (void)({ const Value t53947 = c2_27465; ({ const Value t53948[] = {x_27515, y_27516}; invoke(t53947, NM(149), SITE(34433), t53948, uint32_t(2)); }); });
 }
(void)(pen7_27512 = true);
}
} }
}
}
(void)({ const Value t53956 = ({ Value t53955 = ({ const Value t53949[] = {({ const Value t53950[] = {z_27457, ({ const Value t53951 = L2_27468; ({ const Value t53952[] = {q2_27505}; invoke(t53951, NM(393), SITE(34434), t53952, uint32_t(1)); }); })}; call(tone3_27470, undefined, t53950, uint32_t(2)); }), G.BLACK2_341, Value(0.34)}; call(mixc12_27467, undefined, t53949, uint32_t(3)); }); f3358(t53955, (0.34 * (1.0 - num(({ const Value t53953 = K_27455; ({ const Value t53954[] = {z_27457}; invoke(t53953, NM(415), SITE(34435), t53954, uint32_t(1)); }); })))), whole2_27488, css11_27466, c2_27465, x02_27460, a3_27481, SP_27462, b_27482, on13_27473, X02_27484, X12_27485); }); set(c2_27465, NM(146), t53956, SITE(34436)); t53956; });
(void)({ const double t53957 = 0.8; set(c2_27465, NM(147), Value(t53957), SITE(34437)); t53957; });
(void)({ const Value t53958 = c2_27465; invoke(t53958, NM(150), SITE(34438), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_27491 = ({ const Value t53960 = ({ const Value t53959[] = {K_27455}; call(G.sunSide2_2394, undefined, t53959, uint32_t(1)); }); truthy(t53960) ? t53960 : Value(1.0); }); double day17_27492 = (0.25 + (0.75 * num(get(L2_27468, NM(389), SITE(34439))))); double hard_27493 = ({ double t53963 = (1.0 - (0.6 * num(({ const Value t53961 = K_27455; ({ const Value t53962[] = {z_27457}; invoke(t53961, NM(415), SITE(34440), t53962, uint32_t(1)); }); })))); (t53963 * (0.35 + (0.65 * num(get(L2_27468, NM(406), SITE(34441)))))); }); Value bound2_27494 = ({ const Value t53964 = G.LAYERS2_2491; ({ const Value t53965[] = {Value(function(w3360, "", 2, {}, 2))}; invoke(t53964, NM(41), SITE(34442), t53965, uint32_t(1)); }); });
(void)({ bound2_27494; undefined; });
for (Walk t53966(listed({listed({Value(((num(z_27457) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_341}), listed({Value(((num(z_27457) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_341}), listed({Value(((num(z_27457) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t53966.next();) { const Value t53967 = listOf(t53966.now()); Value w_27519 = element(t53967, 0.0); Value k_27520 = element(t53967, 1.0); Value al_27521 = element(t53967, 2.0); Value col_27522 = element(t53967, 3.0);
{
if (((num(w_27519) * m3_27472) < 3.0)) {
continue;
}

(void)({ const Value t53968 = c2_27465; invoke(t53968, NM(148), SITE(34443), nullptr, uint32_t(0)); });
double p0_27524 = (-1.0);

{ double i_27528 = a3_27481;
for (; (i_27528 <= (b_27482 + 1.0)); (i_27528 = (i_27528 + 1.0))) {
{
bool q2_27529 = ((i_27528 <= b_27482) && (f3362(i_27528, i0_27458, dx_27461, w_27519, sun_27491, k_27520, sd_27471, n3_27456) > 0.16));
if ((q2_27529 && (p0_27524 < 0.0))) {
(void)(p0_27524 = i_27528);
}
if ((q2_27529 || (p0_27524 < 0.0))) {
continue;
}
Value xa_27530 = add(x02_27460, Value((p0_27524 * num(SP_27462)))); Value xb_27531 = add(x02_27460, Value(((i_27528 - 1.0) * num(SP_27462)))); Value r_27532 = ({ const Value t53970[] = {sd_27471, Value(1738.0), add(i0_27458, Value(p0_27524))}; call(G.hash_28, undefined, t53970, uint32_t(3)); }); Value r22_27533 = ({ const Value t53971[] = {sd_27471, Value(1739.0), add(i0_27458, Value(p0_27524))}; call(G.hash_28, undefined, t53971, uint32_t(3)); }); double len_27534 = ({ double t53972 = (((num(z_27457) * 0.05) + 26.0) * m3_27472); (t53972 * (0.5 + ((1.3 * num(r_27532)) * num(r_27532)))); }); double W6_27535 = (num(xb_27531) - num(xa_27530)); double up6_27536 = (len_27534 * (less(w_27519, Value(((num(z_27457) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_27533))));
if ((W6_27535 > 1.0)) {
{
(void)({ const Value t53973 = c2_27465; ({ const Value t53974[] = {xa_27530, Value(((num(element(Y_27463, p0_27524)) - 1.0) + up6_27536))}; invoke(t53973, NM(149), SITE(34444), t53974, uint32_t(2)); }); });
(void)({ const Value t53975 = c2_27465; ({ const Value t53976[] = {xb_27531, Value(((num(element(Y_27463, (i_27528 - 1.0))) - 1.0) + up6_27536))}; invoke(t53975, NM(62), SITE(34445), t53976, uint32_t(2)); }); });
(void)({ const Value t53977 = c2_27465; ({ const Value t53978[] = {add(xb_27531, Value(((W6_27535 * 0.22) * num(sun_27491)))), add(add(element(Y_27463, (i_27528 - 1.0)), Value(up6_27536)), Value((len_27534 * 0.42)))}; invoke(t53977, NM(62), SITE(34446), t53978, uint32_t(2)); }); });
(void)({ const Value t53979 = c2_27465; ({ const Value t53980[] = {Value((num(xb_27531) - (W6_27535 * 0.1))), ({ Value t53981 = add(element(Y_27463, (i_27528 - 1.0)), Value(up6_27536)); add(t53981, Value((len_27534 * (0.7 + (0.3 * num(r22_27533)))))); })}; invoke(t53979, NM(62), SITE(34447), t53980, uint32_t(2)); }); });
(void)({ const Value t53982 = c2_27465; ({ const Value t53983[] = {Value(({ double t53984 = (num(add(xa_27530, xb_27531)) / 2.0); (t53984 + ((W6_27535 * 0.3) * (num(r22_27533) - 0.5))); })), add(add(element(Y_27463, p0_27524), Value(up6_27536)), Value((len_27534 * 1.12)))}; invoke(t53982, NM(62), SITE(34448), t53983, uint32_t(2)); }); });
(void)({ const Value t53985 = c2_27465; ({ const Value t53986[] = {add(xa_27530, Value((W6_27535 * 0.06))), ({ Value t53987 = add(element(Y_27463, p0_27524), Value(up6_27536)); add(t53987, Value((len_27534 * (0.6 + (0.3 * num(r_27532)))))); })}; invoke(t53985, NM(62), SITE(34449), t53986, uint32_t(2)); }); });
(void)({ const Value t53988 = c2_27465; invoke(t53988, NM(158), SITE(34450), nullptr, uint32_t(0)); });
}
}
(void)(p0_27524 = (-1.0));
}
} }
(void)({ const Value t53990 = f3358(col_27522, ({ double t53989 = (num(al_27521) * day17_27492); (t53989 * (truthy(k_27520) ? (hard_27493 * num(get(L2_27468, NM(389), SITE(34451)))) : (0.4 + (0.6 * hard_27493)))); }), whole2_27488, css11_27466, c2_27465, x02_27460, a3_27481, SP_27462, b_27482, on13_27473, X02_27484, X12_27485); set(c2_27465, NM(49), t53990, SITE(34452)); t53990; });
(void)({ const Value t53991 = c2_27465; invoke(t53991, NM(74), SITE(34453), nullptr, uint32_t(0)); });
}
}
if (less(z_27457, Value(5000.0), 0)) {
{
(void)({ const Value t53992 = c2_27465; invoke(t53992, NM(148), SITE(34454), nullptr, uint32_t(0)); });
double G14_27537 = ((num(z_27457) * 0.012) + 3.0);
{ double j_27538 = std::floor((X02_27484 / G14_27537));
for (; (j_27538 < (X12_27485 / G14_27537)); (j_27538 = (j_27538 + 1.0))) {
{
Value r_27539 = ({ const Value t53994[] = {sd_27471, add(Value(1741.0), n3_27456), Value(j_27538)}; call(G.hash_28, undefined, t53994, uint32_t(3)); });
if (less(r_27539, Value(0.7), 1)) {
continue;
}
double X_27540 = (num(add(Value(j_27538), r_27539)) * G14_27537); double i_27541 = Jround(((X_27540 / num(dx_27461)) - num(i0_27458))); Value e_27542 = ({ Value t53996 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t53996, double(i32((num(({ const Value t53995[] = {sd_27471, add(Value(1742.0), n3_27456), Value(j_27538)}; call(G.hash_28, undefined, t53995, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_27541 <= a3_27481) || (i_27541 >= b_27482))) {
continue;
}
double y02_27543 = ({ Value t53997 = element(Y_27463, i_27541); Jmax(num(t53997), num(f3357(i_27541, element(element(G.LAYERS2_2491, e_27542), 0.0), K_27455, D9_27476, sh2_27477, z_27457, m3_27472, sd_27471, i0_27458, dx_27461))); }); Value y12_27544 = ({ const Value t53998 = K_27455; ({ const Value t53999[] = {add(element(({ Value t54000 = G.LAYERS2_2491; element(t54000, add(e_27542, Value(1.0))); }), 0.0), D9_27476), z_27457}; invoke(t53998, NM(420), SITE(34455), t53999, uint32_t(2)); }); });
if (((num(y12_27544) - y02_27543) < 5.0)) {
continue;
}
Value x_27545 = add(x02_27460, Value((i_27541 * num(SP_27462))));
(void)({ const Value t54001 = c2_27465; ({ const Value t54002[] = {x_27545, Value((y02_27543 + 1.0))}; invoke(t54001, NM(149), SITE(34456), t54002, uint32_t(2)); }); });
(void)({ const Value t54003 = c2_27465; ({ const Value t54004[] = {add(x_27545, Value(((num(r_27539) - 0.35) * 3.0))), ({ const Value t54005[] = {Value(y02_27543), y12_27544, Value((0.5 + (0.4 * num(r_27539))))}; call(G.mix_25, undefined, t54005, uint32_t(3)); })}; invoke(t54003, NM(62), SITE(34457), t54004, uint32_t(2)); }); });
}
} }
(void)({ const Value t54007 = f3358(({ const Value t54006[] = {get(L2_27468, NM(287), SITE(34458)), G.BLACK2_341, Value(0.3)}; call(mixc12_27467, undefined, t54006, uint32_t(3)); }), (0.3 * day17_27492), whole2_27488, css11_27466, c2_27465, x02_27460, a3_27481, SP_27462, b_27482, on13_27473, X02_27484, X12_27485); set(c2_27465, NM(146), t54007, SITE(34459)); t54007; });
(void)({ const double t54008 = 0.8; set(c2_27465, NM(147), Value(t54008), SITE(34460)); t54008; });
(void)({ const Value t54009 = c2_27465; invoke(t54009, NM(150), SITE(34461), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54010 = c2_27465; invoke(t54010, NM(61), SITE(34462), nullptr, uint32_t(0)); });
return undefined;
}
// function 82416
Value w3374(const Call& c) { (void)c;   const double a2_27629 = num(c.fn->held_()[0]); const double w_27630 = num(c.fn->held_()[1]); const double h4_27631 = num(c.fn->held_()[2]);  Value u_27648 = c[0]; 
return listed({Value((a2_27629 + (w_27630 * num(u_27648)))), Value(((h4_27631 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_27648) * M_PI) * 3.0))))))});
}
// function 82514
Value w3384(const Call& c) { Globals& G = *now_; (void)c;   const double a2_27694 = num(c.fn->held_()[0]); const double b_27695 = num(c.fn->held_()[1]);  Value v_27703 = c[0]; 
return listed({Value((a2_27694 + (1.3 * std::cos((num(v_27703) * G.TAU8_338))))), Value(((b_27695 + 8.6) + (1.3 * std::sin((num(v_27703) * G.TAU8_338)))))});
}
// r 82578
Value f3389(Value n3_27761, Value sd_27733, Value zr_27730, Box* g_27752) { Globals& G = *now_; 
return ({ const Value t54572[] = {sd_27733, ({ Value t54573 = add(Value(1920.0), n3_27761); add(t54573, Value(Jmod(num(zr_27730), 97.0))); }), g_27752->v}; call(G.hash_28, undefined, t54572, uint32_t(3)); });
}
Value w3389(const Call& c) { (void)c; const Value sd_27733 = c.fn->held_()[0]; const Value zr_27730 = c.fn->held_()[1]; Box* g_27752 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3389(c[0], sd_27733, zr_27730, g_27752)); }
// function 86734
Value w3566(const Call& c) { Globals& G = *now_; (void)c;   const Value x_29098 = c.fn->held_()[0]; const Value y_29099 = c.fn->held_()[1]; const double m3_29086 = num(c.fn->held_()[2]); const Value ink_29091 = c.fn->held_()[3];  Value K2_29105 = c[0]; 
return ({ const Value t57350[] = {K2_29105, x_29098, y_29099, Value(m3_29086), ink_29091}; call(G.pen3_1566, undefined, t57350, uint32_t(5)); });
}
// function 94089
Value w3666(const Call& c) { (void)c;   const double cx_30013 = num(c.fn->held_()[0]); const double y02_29996 = num(c.fn->held_()[1]); const double top2_29997 = num(c.fn->held_()[2]); const double H5_30014 = num(c.fn->held_()[3]);  Value x_30030 = c[0]; 
return listed({listed({add(Value(cx_30013), x_30030), Value((y02_29996 + 0.2))}), listed({add(Value(cx_30013), x_30030), Value((top2_29997 + (H5_30014 * 0.7)))})});
}
// function 94871
Value w3707(const Call& c) { (void)c;   const Value w_30415 = c.fn->held_()[0];  Value __30441 = c[0]; Value e_30442 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30442) * (num(w_30415) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30442) * (num(w_30415) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 98038
Value w3727(const Call& c) { (void)c;   const double x_30608 = num(c.fn->held_()[0]); const double w_30609 = num(c.fn->held_()[1]);  Value y_30617 = c[0]; 
return listed({listed({Value((x_30608 - (w_30609 * 0.165))), y_30617}), listed({Value((x_30608 + (w_30609 * 0.165))), y_30617})});
}
// school2 98635
Value f3773(Value K_30975, Value i_30976, Value T4_30977) { Globals& G = *now_; 
Value P14_30978 = ({ const Value t61716[] = {K_30975, T4_30977}; call(G.at6_3053, undefined, t61716, uint32_t(2)); }); Value f3_30979 = ({ const Value t61717[] = {K_30975}; call(G.near6_1563, undefined, t61717, uint32_t(1)); }); const Value t61718 = K_30975; needObject(t61718); Value L2_30980 = get(t61718, NM(97), SITE(38723)); Value s2_30981 = get(i_30976, NM(296), SITE(38724));
(void)({ const Value t61719 = P14_30978; ({ const Value t61720[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t61721[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_30979, undefined, t61721, uint32_t(1)); })}; invoke(t61719, NM(259), SITE(38725), t61720, uint32_t(5)); }); });
(void)({ const Value t61722[] = {K_30975, P14_30978, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_30981, made(SHAPE(423), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes3_1659, undefined, t61722, uint32_t(10)); });
for (Walk t61723(listed({Value(3.7), Value(7.4), Value(11.1)})); t61723.next();) { Value y_30983 = t61723.now();
(void)({ const Value t61724 = P14_30978; ({ const Value t61725[] = {Value((-26.2)), y_30983, Value(40.4), Value(0.3), ({ const Value t61726[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_30979, undefined, t61726, uint32_t(1)); }), Value(false)}; invoke(t61724, NM(259), SITE(38726), t61725, uint32_t(6)); }); });
}
(void)({ const Value t61727 = P14_30978; ({ const Value t61728[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t61729[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_30979, undefined, t61729, uint32_t(1)); })}; invoke(t61727, NM(259), SITE(38727), t61728, uint32_t(5)); }); });
(void)({ const Value t61730 = P14_30978; ({ const Value t61731[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t61732 = K_30975; ({ const Value t61733[] = {({ const Value t61734 = K_30975; ({ const Value t61735[] = {({ const Value t61736 = L2_30980; ({ const Value t61737[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t61736, NM(393), SITE(38728), t61737, uint32_t(1)); }); }), G.WHITE12_1632, Value(0.3)}; invoke(t61734, NM(360), SITE(38729), t61735, uint32_t(3)); }); })}; invoke(t61732, NM(359), SITE(38730), t61733, uint32_t(1)); }); })}; invoke(t61730, NM(130), SITE(38731), t61731, uint32_t(4)); }); });
Value h4_30982 = ({ const Value t61738[] = {K_30975}; call(G.hourOf_1641, undefined, t61738, uint32_t(1)); });
(void)({ const Value t61739 = P14_30978; ({ const Value t61740[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t61741 = (num(h4_30982) / 12.0); (t61741 * G.TAU34_1631); })) * 0.5))), Value((12.8 + (std::cos(({ double t61742 = (num(h4_30982) / 12.0); (t61742 * G.TAU34_1631); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t61743 = Jmod(num(h4_30982), 1.0); (t61743 * G.TAU34_1631); })) * 0.8))), Value((12.8 + (std::cos(({ double t61744 = Jmod(num(h4_30982), 1.0); (t61744 * G.TAU34_1631); })) * 0.8)))})})}), ({ const Value t61745[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_30979, undefined, t61745, uint32_t(1)); }), Value(1.2)}; invoke(t61739, NM(372), SITE(38732), t61740, uint32_t(3)); }); });
(void)({ const Value t61746 = P14_30978; ({ const Value t61747[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t61748[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_30979, undefined, t61748, uint32_t(1)); })}; invoke(t61746, NM(596), SITE(38733), t61747, uint32_t(2)); }); });
(void)({ const Value t61749 = P14_30978; ({ const Value t61750[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t61751[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_30979, undefined, t61751, uint32_t(1)); })}; invoke(t61749, NM(259), SITE(38734), t61750, uint32_t(5)); }); });
(void)({ const Value t61752[] = {K_30975, P14_30978, listed({listed({Value((-31.0)), Value(7.0), TX(2227)}), listed({Value((-27.0)), Value(6.4), TX(2227)}), listed({Value((-20.0)), Value(6.8), TX(2227)}), listed({Value((-13.0)), Value(6.2), TX(2227)}), listed({Value(2.0), Value(6.6), TX(2227)}), listed({Value(9.0), Value(6.4), TX(2227)})}), s2_30981}; call(G.trees_3058, undefined, t61752, uint32_t(4)); });
(void)({ const Value t61753 = P14_30978; ({ const Value t61754[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t61755[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_30979, undefined, t61755, uint32_t(1)); })}; invoke(t61753, NM(259), SITE(38735), t61754, uint32_t(5)); }); });
if (((less(h4_30982, Value(8.0), 1) && less(h4_30982, Value(16.5), 0)) && less(get(get(K_30975, NM(309), SITE(38736)), NM(293), SITE(38737)), Value(0.1), 0))) {
(void)({ const Value t61756[] = {K_30975, add(get(i_30976, NM(283), SITE(38738)), Value(8.0)), Value((num(get(i_30976, NM(298), SITE(38739))) - 3.0)), Value(6.0), s2_30981, Value(20.0), made(SHAPE(569), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_30981)) & i32(1.0))) ? TX(2252) : TX(1009)), TX(2253), TX(2254)})}; call(G.crowd_3055, undefined, t61756, uint32_t(7)); });
}
return undefined;
}
Value w3773(const Call& c) { (void)c;  return Value(f3773(c[0], c[1], c[2])); }
// cranes 98827
Value f3783(Value K_31112, Value i_31113, Value T4_31114) { Globals& G = *now_; 
Value P14_31115 = ({ const Value t62179[] = {K_31112, T4_31114}; call(G.at6_3053, undefined, t62179, uint32_t(2)); }); Value q2_31116 = ({ const Value t62180 = T4_31114; ({ const Value t62181[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t62180, NM(366), SITE(38962), t62181, uint32_t(1)); }); }); Value w_31117 = ({ const Value t62182 = T4_31114; ({ const Value t62183[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t62182, NM(366), SITE(38963), t62183, uint32_t(1)); }); }); double n3_31118 = 5.0;
(void)({ const Value t62184[] = {K_31112, P14_31115, Value(140.0), T4_31114}; call(G.quay3_3066, undefined, t62184, uint32_t(4)); });
{ double e_31119 = 0.0;
for (; (e_31119 < 16.0); (e_31119 = (e_31119 + 1.0))) {
{ double k_31120 = 0.0;
for (; ({ double t62189 = k_31120; (t62189 < (1.0 + double(i32((num(({ const Value t62187 = T4_31114; ({ const Value t62188[] = {Value((30.0 + e_31119))}; invoke(t62187, NM(313), SITE(38964), t62188, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_31120 = (k_31120 + 1.0))) {
(void)({ const Value t62190 = P14_31115; ({ const Value t62191[] = {Value(((-120.0) + (e_31119 * 15.0))), Value((k_31120 * 2.6)), Value(14.0), Value(2.5), ({ const Value t62192 = T4_31114; ({ const Value t62193[] = {({ Value t62196 = G.BAND2_1639; element(t62196, Jmod(double(i32(num(({ double t62195 = ({ double t62194 = (e_31119 * 3.0); (t62194 + (k_31120 * 5.0)); }); add(Value(t62195), get(i_31113, NM(296), SITE(38965))); }))) & i32(255.0)), 8.0)); })}; invoke(t62192, NM(366), SITE(38966), t62193, uint32_t(1)); }); }), Value(false)}; invoke(t62190, NM(259), SITE(38967), t62191, uint32_t(6)); }); });
} }
} }
{ double j_31121 = 0.0;
for (; (j_31121 < n3_31118); (j_31121 = (j_31121 + 1.0))) {
{
double a2_31122 = ({ double t62200 = ((j_31121 - 2.0) * 46.0); (t62200 + (12.0 * num(({ const Value t62198 = T4_31114; ({ const Value t62199[] = {Value(j_31121)}; invoke(t62198, NM(313), SITE(38968), t62199, uint32_t(1)); }); })))); }); double up6_31123 = (less(({ const Value t62201 = T4_31114; ({ const Value t62202[] = {Value((10.0 + j_31121))}; invoke(t62201, NM(313), SITE(38969), t62202, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_31124 = listed({listed({listed({Value((a2_31122 - 9.0)), Value(0.0)}), listed({Value((a2_31122 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_31122 + 9.0)), Value(0.0)}), listed({Value((a2_31122 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_31122 - 9.0)), Value(14.0)}), listed({Value((a2_31122 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_31122 - 9.0)), Value(38.0)}), listed({Value((a2_31122 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_31122 - 9.0)), Value(14.0)}), listed({Value((a2_31122 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_31122 + 2.0)), Value(46.0)}), listed({Value((a2_31122 + 4.0)), Value(66.0)}), listed({Value((a2_31122 + 9.0)), Value(46.0)})}), (truthy(up6_31123) ? listed({listed({Value((a2_31122 - 9.0)), Value(44.0)}), listed({Value((a2_31122 - 30.0)), Value(84.0)}), listed({Value((a2_31122 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_31122 - 48.0)), Value(44.0)}), listed({Value((a2_31122 + 24.0)), Value(44.0)})})), (truthy(up6_31123) ? listed({listed({Value((a2_31122 + 24.0)), Value(44.0)}), listed({Value((a2_31122 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_31122 - 44.0)), Value(45.0)}), listed({Value((a2_31122 + 4.0)), Value(66.0)}), listed({Value((a2_31122 + 22.0)), Value(45.0)})}))});
(void)({ const Value t62203 = P14_31115; ({ const Value t62204[] = {l_31124, (truthy(double(i32(j_31121) & i32(1.0))) ? w_31117 : q2_31116), Value(Jmax(1.1, (1.5 * num(get(P14_31115, NM(361), SITE(38970))))))}; invoke(t62203, NM(372), SITE(38971), t62204, uint32_t(3)); }); });
if (!truthy(up6_31123)) {
{
double x_31125 = ((a2_31122 - 28.0) + (22.0 * std::sin(({ double t62205 = (num(get(K_31112, NM(90), SITE(38972))) * 0.05); (t62205 + (j_31121 * 2.0)); })))); double y_31126 = (16.0 + (12.0 * std::sin(({ double t62206 = (num(get(K_31112, NM(90), SITE(38973))) * 0.07); (t62206 + j_31121); }))));
(void)({ const Value t62207 = P14_31115; ({ const Value t62208[] = {listed({listed({listed({Value(x_31125), Value(44.0)}), listed({Value(x_31125), Value(y_31126)})})}), get(T4_31114, NM(92), SITE(38974)), Value(0.7)}; invoke(t62207, NM(372), SITE(38975), t62208, uint32_t(3)); }); });
(void)({ const Value t62209 = P14_31115; ({ const Value t62210[] = {Value((x_31125 - 5.0)), Value((y_31126 - 2.6)), Value(10.0), Value(2.5), ({ const Value t62211 = T4_31114; ({ const Value t62212[] = {({ Value t62213 = G.BAND2_1639; element(t62213, Jmod(((j_31121 * 3.0) + 1.0), 8.0)); })}; invoke(t62211, NM(366), SITE(38976), t62212, uint32_t(1)); }); }), Value(false)}; invoke(t62209, NM(259), SITE(38977), t62210, uint32_t(6)); }); });
}
}
if (less(({ const Value t62214[] = {K_31112}; call(G.eve_1652, undefined, t62214, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t62215 = T4_31114; ({ const Value t62216[] = {({ const Value t62217 = P14_31115; ({ const Value t62218[] = {Value((a2_31122 + 4.0))}; invoke(t62217, NM(300), SITE(38978), t62218, uint32_t(1)); }); }), ({ const Value t62219 = P14_31115; ({ const Value t62220[] = {Value(66.0)}; invoke(t62219, NM(367), SITE(38979), t62220, uint32_t(1)); }); }), Value(1.6)}; invoke(t62215, NM(351), SITE(38980), t62216, uint32_t(3)); }); });
(void)({ const Value t62221 = T4_31114; ({ const Value t62222[] = {({ const Value t62223 = P14_31115; ({ const Value t62224[] = {Value((a2_31122 - 9.0))}; invoke(t62223, NM(300), SITE(38981), t62224, uint32_t(1)); }); }), ({ const Value t62225 = P14_31115; ({ const Value t62226[] = {Value(44.0)}; invoke(t62225, NM(367), SITE(38982), t62226, uint32_t(1)); }); }), Value(1.4)}; invoke(t62221, NM(351), SITE(38983), t62222, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3783(const Call& c) { (void)c;  return Value(f3783(c[0], c[1], c[2])); }
// function 98975
Value w3800(const Call& c) { (void)c;   const double h4_31219 = num(c.fn->held_()[0]); const Value w_31222 = c.fn->held_()[1]; const Value K_31216 = c.fn->held_()[2]; const Value s2_31220 = c.fn->held_()[3]; const double a2_31218 = num(c.fn->held_()[4]); const Value P14_31217 = c.fn->held_()[5]; const Value f3_31221 = c.fn->held_()[6];  const Value t62565 = listOf(c[0]); Value q2_31225 = element(t62565, 0.0); Value L__31226 = element(t62565, 1.0); Value e_31227 = c[1]; 
double y_31228 = ((h4_31219 - 0.9) - (num(e_31227) * 1.5)); double d_31229 = ((1.0 - num(w_31222)) * 0.9); Value up6_31232 = Value(array()); Value lo_31233 = Value(array());
{ double i_31236 = 0.0;
for (; (i_31236 <= 6.0); (i_31236 = (i_31236 + 1.0))) {
{
double u_31237 = (i_31236 / 6.0); double k_31238 = ((0.46 * (1.0 - (0.55 * u_31237))) * (0.8 + (0.2 * num(w_31222))));
(void)({ const Value t62567 = up6_31232; ({ const Value t62568[] = {listed({Value(f3802(u_31237, a2_31218, L__31226, w_31222)), Value(((y_31228 + f3801(u_31237, K_31216, e_31227, s2_31220, d_31229, L__31226)) + k_31238))})}; invoke(t62567, NM(5), SITE(39154), t62568, uint32_t(1)); }); });
(void)({ const Value t62569 = lo_31233; ({ const Value t62570[] = {listed({Value(f3802(u_31237, a2_31218, L__31226, w_31222)), Value(((y_31228 + f3801(u_31237, K_31216, e_31227, s2_31220, d_31229, L__31226)) - k_31238))})}; invoke(t62569, NM(5), SITE(39155), t62570, uint32_t(1)); }); });
}
} }
(void)({ const Value t62571 = P14_31217; ({ const Value t62572[] = {({ Arr* t62573 = array(5); spread(t62573, up6_31232); t62573->push(listed({Value(f3802(1.12, a2_31218, L__31226, w_31222)), Value(((y_31228 + f3801(1.0, K_31216, e_31227, s2_31220, d_31229, L__31226)) + 0.42))})); t62573->push(listed({Value(f3802(1.05, a2_31218, L__31226, w_31222)), Value((y_31228 + f3801(1.0, K_31216, e_31227, s2_31220, d_31229, L__31226)))})); t62573->push(listed({Value(f3802(1.12, a2_31218, L__31226, w_31222)), Value(((y_31228 + f3801(1.0, K_31216, e_31227, s2_31220, d_31229, L__31226)) - 0.42))})); spread(t62573, ({ const Value t62574 = lo_31233; invoke(t62574, NM(160), SITE(39156), nullptr, uint32_t(0)); })); Value{t62573}; }), ({ const Value t62575[] = {q2_31225}; call(f3_31221, undefined, t62575, uint32_t(1)); })}; invoke(t62571, NM(129), SITE(39157), t62572, uint32_t(2)); }); });
(void)({ const Value t62576 = P14_31217; ({ const Value t62577[] = {Value(f3802(0.12, a2_31218, L__31226, w_31222)), Value(((y_31228 + f3801(0.12, K_31216, e_31227, s2_31220, d_31229, L__31226)) + 0.08)), Value(0.15), ({ const Value t62578[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_31221, undefined, t62578, uint32_t(1)); }), Value(false)}; invoke(t62576, NM(130), SITE(39158), t62577, uint32_t(5)); }); });
if (less(get(P14_31217, NM(361), SITE(39159)), Value(4.0), 1)) {
(void)({ const Value t62579 = P14_31217; ({ const Value t62580[] = {({ const Value t62581 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t62582[] = {Value(function(w3803, "", 1, {Value(y_31228), Value(a2_31218), L__31226, w_31222, K_31216, e_31227, s2_31220, Value(d_31229)}, 2))}; invoke(t62581, NM(41), SITE(39160), t62582, uint32_t(1)); }); }), ({ const Value t62583[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(f3_31221, undefined, t62583, uint32_t(1)); }), Value(0.8)}; invoke(t62579, NM(372), SITE(39161), t62580, uint32_t(3)); }); });
}
return undefined;
}
// wide 103532
Value w3983(const Call& c) { (void)c;   const Value X__32074 = c.fn->held_()[0]; const Value skin2_32075 = c.fn->held_()[1]; const Value W6_32053 = c.fn->held_()[2]; const Value E2_31837 = c.fn->held_()[3]; const Value len_31848 = c.fn->held_()[4];  Value y_32257 = c[0]; 
return f3961(y_32257, ({ const Value t64576 = skin2_32075; ({ const Value t64577[] = {y_32257}; invoke(t64576, NM(660), SITE(40235), t64577, uint32_t(1)); }); }), W6_32053, E2_31837, len_31848);
}
// top2 103733
double f4031(Value m4_32576, Value len_31848, Value Ol_31856) { 
return (num(f3919(Value((num(len_31848) - num(m4_32576))), Ol_31856, len_31848)) / 100.0);
}
// rear 104555
Value w4069(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32705 = c.fn->held_()[0]; const Value low9_32709 = c.fn->held_()[1]; const Value s2_32706 = c.fn->held_()[2];  Value P14_32711 = c[0]; 
for (Walk t65078(get(q2_32705, NM(89), SITE(40461))); t65078.next();) { Value t_32712 = t65078.now();
(void)({ const Value t65079 = P14_32711; ({ Arr* t65080 = array(1); spread(t65080, t_32712); const Value t65080r = invoke(t65079, NM(650), SITE(40462), t65080->a, uint32_t(t65080->n)); keep(t65080); t65080r; }); });
}
if (truthy(element(get(q2_32705, NM(89), SITE(40463)), 0.0))) {
(void)({ const Value t65081[] = {P14_32711, Value(({ Value t65082 = element(element(get(q2_32705, NM(89), SITE(40464)), 0.0), 0.0); (num(t65082) - (num(element(element(get(q2_32705, NM(89), SITE(40465)), 0.0), 2.0)) * 0.3)); })), ({ const Value t65083 = get(q2_32705, NM(538), SITE(40466)); !t65083.none() ? t65083 : Value((num(low9_32709) - 8.0)); }), ({ const Value t65084 = get(q2_32705, NM(1116), SITE(40467)); !t65084.none() ? t65084 : Value(12.0); })}; call(G.below_3218, undefined, t65081, uint32_t(4)); });
}
if (truthy(get(q2_32705, NM(1699), SITE(40468)))) {
(void)({ Arr* t65085 = array(4); t65085->push(P14_32711); spread(t65085, ({ const Value t65086 = get(q2_32705, NM(1699), SITE(40469)); ({ const Value t65087[] = {Value(0.0), Value(4.0)}; invoke(t65086, NM(358), SITE(40470), t65087, uint32_t(2)); }); })); t65085->push(Value(true)); t65085->push(element(get(q2_32705, NM(1699), SITE(40471)), 4.0)); const Value t65085r = call(G.bigear_3249, undefined, t65085->a, uint32_t(t65085->n)); keep(t65085); t65085r; });
}
(void)({ Value t65089; t65089 = ({ const Value t65090 = q2_32705; const Value t65091 = get(t65090, NM(572), SITE(40472)); if (t65091.none()) goto L65088; ({ const Value t65092[] = {P14_32711, Value(1.0)}; call(t65091, t65090, t65092, uint32_t(2)); }); }); L65088: t65089; });
(void)({ const Value t65093 = P14_32711; ({ const Value t65094[] = {({ const Value t65095[] = {s2_32706}; call(G.shell2_3209, undefined, t65095, uint32_t(1)); }), get(q2_32705, NM(368), SITE(40473))}; invoke(t65093, NM(101), SITE(40474), t65094, uint32_t(2)); }); });
(void)({ const Value t65096[] = {P14_32711, ({ const Value t65097[] = {s2_32706}; call(G.shell2_3209, undefined, t65097, uint32_t(1)); }), Value(function(w4070, "", 0, {q2_32705, P14_32711}, 2))}; call(G.inside7_3211, undefined, t65096, uint32_t(3)); });
(void)f4039(P14_32711, s2_32706, ({ const Value t65098 = get(q2_32705, NM(88), SITE(40475)); !t65098.none() ? t65098 : Value(0.35); }));
(void)({ const Value t65099 = q2_32705; ({ const Value t65100[] = {P14_32711}; invoke(t65099, NM(107), SITE(40476), t65100, uint32_t(1)); }); });
(void)({ const Value t65101 = P14_32711; ({ const Value t65102[] = {({ const Value t65103[] = {s2_32706}; call(G.shell2_3209, undefined, t65103, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t65101, NM(330), SITE(40477), t65102, uint32_t(4)); }); });
(void)({ Value t65105; t65105 = ({ const Value t65106 = q2_32705; const Value t65107 = get(t65106, NM(277), SITE(40478)); if (t65107.none()) goto L65104; ({ const Value t65108[] = {P14_32711, Value(1.0)}; call(t65107, t65106, t65108, uint32_t(2)); }); }); L65104: t65105; });
return undefined;
}
// screen3 104581
Value f4073(Value P14_32715, Value v_32716, Value side7_32717, Value o_32718) { Globals& G = *now_; if (missing(o_32718)) o_32718 = Value(object()); 
Value d_32719 = ({ Arr* t65154 = array(1); spread(t65154, v_32716); const Value t65154r = call(G.pan_3206, undefined, t65154->a, uint32_t(t65154->n)); keep(t65154); t65154r; }); Value k_32720 = ({ const Value t65155 = get(o_32718, NM(283), SITE(40504)); truthy(t65155) ? t65155 : Value(0.9); });
(void)({ Value t65159 = element(v_32716, 0.0); Value t65160 = ({ Value t65157 = element(v_32716, 2.0); add(t65157, ({ const Value t65156 = element(v_32716, 6.0); truthy(t65156) ? t65156 : Value(0.0); })); }); f4041(P14_32715, d_32719, t65159, t65160, ({ const Value t65158 = get(o_32718, NM(101), SITE(40505)); !t65158.none() ? t65158 : Value(2.0); })); });
(void)({ const Value t65161[] = {P14_32715, d_32719, Value(function(w4074, "", 0, {o_32718, P14_32715, v_32716, k_32720, side7_32717}, 2))}; call(G.inside7_3211, undefined, t65161, uint32_t(3)); });
if (!equal(get(o_32718, NM(1721), SITE(40506)), Value(0.0))) {
(void)({ const Value t65162[] = {P14_32715, add(element(v_32716, 0.0), Value(1.6)), Value((num(element(v_32716, 1.0)) * 0.96))}; call(G.wipe2_3221, undefined, t65162, uint32_t(3)); });
}
return undefined;
}
// mine4 139155
Value f4322(Value x_34127, Box* FAULTS2_33818) { 
return ({ const Value t68431 = listed({TX(2571), TX(2572)}); ({ const Value t68432[] = {get(element(FAULTS2_33818->v, get(x_34127, NM(101), SITE(42672))), NM(1694), SITE(42673))}; invoke(t68431, NM(401), SITE(42674), t68432, uint32_t(1)); }); });
}
Value w4322(const Call& c) { (void)c; Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4322(c[0], FAULTS2_33818)); }
// worth 139815
double f4383(Value car3_34281) { Globals& G = *now_; 
Value c2_34282 = ({ Value t68921 = G.CARS3_4135; element(t68921, get(car3_34281, NM(302), SITE(43094))); }); Value b_34283 = ({ const Value t68922[] = {get(car3_34281, NM(302), SITE(43095))}; call(G.baseOf2_4198, undefined, t68922, uint32_t(1)); });
Value v_34284 = ({ Value t68926 = get(c2_34282, NM(1874), SITE(43096)); add(t68926, Value(({ double t68925 = ({ Value t68923 = get(c2_34282, NM(1878), SITE(43097)); (num(t68923) - num(get(c2_34282, NM(1874), SITE(43098)))); }); (t68925 * num(({ const Value t68924[] = {Value(((num(get(car3_34281, NM(31), SITE(43099))) - 40.0) / 55.0))}; call(G.clamp28_4120, undefined, t68924, uint32_t(1)); }))); }))); });
if (truthy(get(car3_34281, NM(1822), SITE(43100)))) {
(void)(v_34284 = Value(({ Value t68930 = v_34284; (num(t68930) * ({ Value t68929 = ({ const Value t68927[] = {get(car3_34281, NM(302), SITE(43101)), get(car3_34281, NM(1822), SITE(43102))}; call(G.odoCurve_4200, undefined, t68927, uint32_t(2)); }); (num(t68929) / num(({ const Value t68928[] = {get(car3_34281, NM(302), SITE(43103)), get(car3_34281, NM(1213), SITE(43104))}; call(G.odoCurve_4200, undefined, t68928, uint32_t(2)); }))); })); })));
}
(void)(v_34284 = ({ Value t68938 = v_34284; add(t68938, Value(({ double t68937 = ({ double t68935 = ({ double t68933 = (({ double t68931 = ((num(get(car3_34281, NM(1780), SITE(43105))) - 72.0) / 100.0); (t68931 * num(get(c2_34282, NM(1805), SITE(43106)))); }) * 0.5); (t68933 + (({ double t68932 = ((num(get(car3_34281, NM(1800), SITE(43107))) - 72.0) / 100.0); (t68932 * num(get(c2_34282, NM(259), SITE(43108)))); }) * 0.5)); }); (t68935 + (({ double t68934 = ((num(get(car3_34281, NM(1808), SITE(43109))) - 60.0) / 100.0); (t68934 * num(get(c2_34282, NM(1879), SITE(43110)))); }) * 0.5)); }); (t68937 + (truthy(get(c2_34282, NM(1807), SITE(43113))) ? (({ double t68936 = ((num(get(car3_34281, NM(1810), SITE(43111))) - 60.0) / 100.0); (t68936 * num(get(c2_34282, NM(1807), SITE(43112)))); }) * 0.5) : 0.0)); }))); }));
if (truthy(get(car3_34281, NM(763), SITE(43114)))) {
(void)(v_34284 = ({ Value t68944 = v_34284; add(t68944, Value((num(({ const Value t68943 = ({ Value t68940; t68940 = ({ const Value t68942 = ({ const Value t68941[] = {get(car3_34281, NM(763), SITE(43115))}; call(G.hornAt_4230, undefined, t68941, uint32_t(1)); }); if (t68942.none()) goto L68939; get(t68942, NM(593), SITE(43116)); }); L68939: t68940; }); truthy(t68943) ? t68943 : Value(0.0); })) * 0.3))); }));
}
for (Walk t68945(get(car3_34281, NM(1801), SITE(43117))); t68945.next();) { Value x_34285 = t68945.now();
(void)(v_34284 = Value(({ Value t68947 = v_34284; (num(t68947) - (num(({ const Value t68946[] = {x_34285, b_34283}; call(G.faultCost_4155, undefined, t68946, uint32_t(2)); })) * 0.5)); })));
}
if (less(get(car3_34281, NM(31), SITE(43118)), Value(40.0), 0)) {
(void)(v_34284 = Value(({ Value t68949 = v_34284; (num(t68949) - (({ double t68948 = ((40.0 - num(get(car3_34281, NM(31), SITE(43119)))) / 40.0); (t68948 * num(get(c2_34282, NM(1874), SITE(43120)))); }) * 0.7)); })));
}
(void)(v_34284 = Value(({ double t68950 = (num(get(c2_34282, NM(1874), SITE(43121))) * 0.15); Jmax(t68950, num(v_34284)); })));
return ({ Value t68954 = ({ Value t68953 = ({ Value t68951 = v_34284; add(t68951, Value((truthy(get(get(car3_34281, NM(645), SITE(43122)), NM(1918), SITE(43123))) ? 200.0 : 0.0))); }); add(t68953, Value((truthy(({ const Value t68952 = get(get(car3_34281, NM(1915), SITE(43124)), NM(1917), SITE(43125)); !truthy(t68952) ? t68952 : Value(!equal(get(c2_34282, NM(9), SITE(43126)), TX(2795))); })) ? 800.0 : 0.0))); }); (num(t68954) - (truthy(get(car3_34281, NM(1866), SITE(43127))) ? (0.55 * num(v_34284)) : 0.0)); });
}
Value w4383(const Call& c) { (void)c;  return Value(f4383(c[0])); }
// function 139990
Value w4401(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34366 = c.fn->held_()[0];  Value f4_34370 = c[0]; 
return ({ const Value t69148 = ({ const Value t69146 = ({ const Value t69143 = element(G.BEGINS_4157, f4_34370); !truthy(t69143) ? t69143 : Value(!truthy(({ const Value t69142[] = {car3_34366, f4_34370}; call(G.has6_4196, undefined, t69142, uint32_t(2)); }))); }); !truthy(t69146) ? t69146 : Value(({ Value t69145 = element(car3_34366, ({ Value t69144 = G.FIELD4_4158; element(t69144, get(element(G.FAULTS_4151, f4_34370), NM(1694), SITE(43257))); })); less(t69145, element(G.BEGINS_4157, f4_34370), 0); })); }); !truthy(t69148) ? t69148 : Value(less(element(car3_34366, ({ Value t69147 = G.FIELD4_4158; element(t69147, get(element(G.FAULTS_4151, f4_34370), NM(1694), SITE(43258))); })), Value(0.0), 1)); });
}
// function 141363
Value w4476(const Call& c) { (void)c;     Value l_34625 = c[0]; 
return get(l_34625, NM(1919), SITE(44079));
}
// function 141546
Value w4502(const Call& c) { (void)c;     Value x_34702 = c[0]; 
return get(x_34702, NM(101), SITE(44434));
}
// endWeek 142026
Value f4536(Value s2_34863) { Globals& G = *now_; 
if ((!truthy(get(s2_34863, NM(1889), SITE(45276))) && (Jmod(num(get(s2_34863, NM(1789), SITE(45277))), 2.0) == 0.0))) {
for (Walk t71140(({ const Value t71141 = global(NM(2), SITE(45278)); ({ const Value t71142[] = {G.CLASSES_4161}; invoke(t71141, NM(557), SITE(45279), t71142, uint32_t(1)); }); })); t71140.next();) { Value c2_34864 = t71140.now();
{
Value w_34865 = f4398(s2_34863, c2_34864);
if (truthy(({ const Value t71146 = ({ const bool t71144 = equal(c2_34864, ({ const Value t71143[] = {s2_34863}; call(G.classFor_4270, undefined, t71143, uint32_t(1)); })); !t71144 ? Value(t71144) : lengthOf(get(s2_34863, NM(1371), SITE(45280)), SITE(45281)); }); !truthy(t71146) ? t71146 : ({ const Value t71145[] = {s2_34863, Value(0.4)}; call(G.hit_4131, undefined, t71145, uint32_t(2)); }); }))) {
(void)({ const Value t71147[] = {s2_34863, glue({TX(3280), ({ const Value t71148[] = {s2_34863, w_34865}; call(G.nameOf_4223, undefined, t71148, uint32_t(2)); }), TX(3281), get(element(G.CLASSES_4161, c2_34864), NM(18), SITE(45282)), TX(2621)})}; call(G.note_4191, undefined, t71147, uint32_t(2)); });
}
}
}
}
(void)({ Value t71152 = get(s2_34863, NM(1815), SITE(45285)); ({ const Value t71151 = ({ const Value t71149[] = {Value((num(({ const Value t71150 = get(get(s2_34863, NM(1815), SITE(45283)), NM(1663), SITE(45284)); truthy(t71150) ? t71150 : Value(0.0); })) * 0.88))}; call(G.r2_4121, undefined, t71149, uint32_t(1)); }); set(t71152, NM(1663), t71151, SITE(45286)); t71151; }); });
(void)({ const Value t71153 = null; set(s2_34863, NM(1890), t71153, SITE(45287)); t71153; });
if (truthy(get(s2_34863, NM(1851), SITE(45288)))) {
{
double v_34866 = ({ Value t71155 = get(get(s2_34863, NM(1851), SITE(45289)), NM(37), SITE(45290)); Jmin(num(t71155), num(({ const Value t71154[] = {get(s2_34863, NM(1851), SITE(45291))}; call(G.weekly_4293, undefined, t71154, uint32_t(1)); }))); });
(void)({ const Value t71156 = get(s2_34863, NM(1851), SITE(45292)); const Value t71158 = get(t71156, NM(37), SITE(45293)); const double t71159 = (num(t71158) - v_34866); set(t71156, NM(37), Value(t71159), SITE(45294)); t71159; });
(void)f4379(s2_34863, Value((-v_34866)), TX(2793));
if (less(get(get(s2_34863, NM(1851), SITE(45295)), NM(37), SITE(45296)), Value(0.0), 2)) {
{
(void)({ const Value t71160 = null; set(s2_34863, NM(1851), t71160, SITE(45297)); t71160; });
(void)({ const Value t71161[] = {s2_34863, TX(3282), TX(2606)}; call(G.note_4191, undefined, t71161, uint32_t(3)); });
}
}
}
}
if (less(lengthOf(get(s2_34863, NM(1371), SITE(45298)), SITE(45299)), Value(1.0), 1)) {
(void)f4379(s2_34863, Value(((-20.0) * (num(lengthOf(get(s2_34863, NM(1371), SITE(45300)), SITE(45301))) - 1.0))), TX(3283));
}
(void)({ const Value t71162[] = {s2_34863, Value((less(get(s2_34863, NM(18), SITE(45302)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4195, undefined, t71162, uint32_t(2)); });
for (Keys t71163(get(s2_34863, NM(1841), SITE(45303))); t71163.next();) { Value id_34867 = t71163.now();
{
Value m3_34868 = element(get(s2_34863, NM(1841), SITE(45304)), id_34867); Value r_34869 = element(G.RIVALS_4178, id_34867);
(void)({ const double t71166 = ({ Value t71165 = get(r_34869, NM(1882), SITE(45305)); Jmin(num(t71165), num(({ Value t71164 = get(m3_34868, NM(1882), SITE(45306)); add(t71164, Value((num(get(r_34869, NM(1882), SITE(45307))) * 0.08))); }))); }); set(m3_34868, NM(1882), Value(t71166), SITE(45308)); t71166; });
double p_34870 = (equal(id_34867, TX(2928)) ? 0.1 : ((equal(id_34867, TX(3284)) || equal(id_34867, TX(2930))) ? 0.05 : 0.018));
if (truthy(({ const bool t71170 = ({ Value t71168 = get(m3_34868, NM(901), SITE(45309)); less(t71168, ({ const Value t71167[] = {s2_34863}; call(G.stamp2_4217, undefined, t71167, uint32_t(1)); }), 2); }); !t71170 ? Value(t71170) : ({ const Value t71169[] = {s2_34863, Value(p_34870)}; call(G.hit_4131, undefined, t71169, uint32_t(2)); }); }))) {
{
(void)({ const Value t71173 = ({ Value t71172 = add(({ const Value t71171[] = {s2_34863}; call(G.stamp2_4217, undefined, t71171, uint32_t(1)); }), Value(1.0)); add(t71172, Value(std::floor((f4367(s2_34863) * 3.0)))); }); set(m3_34868, NM(901), t71173, SITE(45310)); t71173; });
if (truthy(({ const bool t71176 = less(({ Value t71174 = get(m3_34868, NM(32), SITE(45311)); add(t71174, get(m3_34868, NM(330), SITE(45312))); }), Value(0.0), 1); !t71176 ? Value(t71176) : ({ const Value t71175[] = {s2_34863, Value(0.5)}; call(G.hit_4131, undefined, t71175, uint32_t(2)); }); }))) {
(void)({ const Value t71177[] = {s2_34863, ({ const Value t71178[] = {s2_34863, TX(3285), listed({glue({get(r_34869, NM(304), SITE(45313)), TX(3232), ({ const Value t71179[] = {get(r_34869, NM(302), SITE(45314))}; call(G.carName_4141, undefined, t71179, uint32_t(1)); }), TX(3286)}), glue({TX(3287), get(r_34869, NM(304), SITE(45315)), TX(3288)}), glue({get(r_34869, NM(304), SITE(45316)), TX(3289), ({ const Value t71180[] = {get(r_34869, NM(302), SITE(45317))}; call(G.carName_4141, undefined, t71180, uint32_t(1)); }), TX(3290)})})}; call(G.say2_4133, undefined, t71178, uint32_t(3)); })}; call(G.note_4191, undefined, t71177, uint32_t(2)); });
}
}
}
}
}
for (Walk t71181(({ Arr* t71182 = array(1); spread(t71182, get(s2_34863, NM(1371), SITE(45318))); Value{t71182}; })); t71181.next();) { Value c2_34871 = t71181.now();
if (truthy(({ const Value t71185 = get(c2_34871, NM(1850), SITE(45319)); !truthy(t71185) ? t71185 : Value(({ Value t71184 = get(c2_34871, NM(1850), SITE(45320)); less(t71184, ({ const Value t71183[] = {s2_34863}; call(G.stamp2_4217, undefined, t71183, uint32_t(1)); }), 2); })); }))) {
{
Value v_34872 = ({ const Value t71186[] = {c2_34871, ({ Arr* t71187 = array(2); t71187->push(s2_34863); spread(t71187, ({ const Value t71188[] = {c2_34871}; call(G.advert_4242, undefined, t71188, uint32_t(1)); })); const Value t71187r = call(G.between5_4130, undefined, t71187->a, uint32_t(t71187->n)); keep(t71187); t71187r; })}; call(G.ofWorth_4243, undefined, t71186, uint32_t(2)); });
(void)f4379(s2_34863, v_34872, TX(3132));
(void)({ const Value t71191 = ({ const Value t71189 = get(s2_34863, NM(1371), SITE(45321)); ({ const Value t71190[] = {Value(function(w4537, "", 1, {c2_34871}, 2))}; invoke(t71189, NM(4), SITE(45322), t71190, uint32_t(1)); }); }); set(s2_34863, NM(1371), t71191, SITE(45323)); t71191; });
(void)({ const Value t71192[] = {s2_34863, ({ const Value t71193[] = {s2_34863, TX(3291), listed({glue({TX(2762), ({ const Value t71194[] = {get(c2_34871, NM(302), SITE(45324))}; call(G.the_4145, undefined, t71194, uint32_t(1)); }), TX(2889), ({ const Value t71195[] = {v_34872}; call(G.money_4124, undefined, t71195, uint32_t(1)); }), TX(3292)}), glue({({ const Value t71196[] = {get(c2_34871, NM(302), SITE(45325))}; call(G.The_4146, undefined, t71196, uint32_t(1)); }), TX(3293), ({ const Value t71197[] = {v_34872}; call(G.money_4124, undefined, t71197, uint32_t(1)); }), TX(3294)}), glue({({ const Value t71198[] = {v_34872}; call(G.money_4124, undefined, t71198, uint32_t(1)); }), TX(2889), ({ const Value t71199[] = {get(c2_34871, NM(302), SITE(45326))}; call(G.the_4145, undefined, t71199, uint32_t(1)); }), TX(3295)})})}; call(G.say2_4133, undefined, t71193, uint32_t(3)); })}; call(G.note_4191, undefined, t71192, uint32_t(2)); });
}
}
}
(void)f4451(s2_34863, TX(2713), undefined);
(void)({ const Value t71200 = G.W5_4340; ({ const Value t71201[] = {s2_34863}; invoke(t71200, NM(1520), SITE(45327), t71201, uint32_t(1)); }); });
(void)({ const Value t71202 = null; set(s2_34863, NM(745), t71202, SITE(45328)); t71202; });
if (({ Value t71203 = get(s2_34863, NM(1789), SITE(45329)); less(t71203, Value(G.WEEKS_4118), 3); })) {
{
(void)f4538(s2_34863);
return undefined;
}
}
({ const Value t71204 = s2_34863; const Value t71206 = get(t71204, NM(1789), SITE(45330)); const double t71207 = (num(t71206) + 1.0); set(t71204, NM(1789), Value(t71207), SITE(45331)); t71207; });
(void)f4431(s2_34863);
return undefined;
}
// function 142196
Value w4553(const Call& c) { Globals& G = *now_; (void)c;     Value l_34912 = c[0]; 
return Value(!truthy(({ const Value t71393 = G.GONE_3910; ({ const Value t71394[] = {get(get(l_34912, NM(907), SITE(45514)), NM(302), SITE(45515))}; invoke(t71393, NM(10), SITE(45516), t71394, uint32_t(1)); }); })));
}
// function 142887
Value w4603(const Call& c) { (void)c;   const Value i_34993 = c.fn->held_()[0]; const Value A3_34996 = c.fn->held_()[1]; const double S37_34997 = num(c.fn->held_()[2]); const Value coat3_34994 = c.fn->held_()[3];  Value p3_35040 = c[0]; 
return ({ const Value t71842 = p3_35040; ({ const Value t71843[] = {i_34993, Value(((-num(get(({ const Value t71844 = get(A3_34996, NM(683), SITE(45879)); ({ const Value t71845[] = {Value((-1.0))}; invoke(t71844, NM(6), SITE(45880), t71845, uint32_t(1)); }); }), NM(0), SITE(45881)))) * S37_34997)), Value(((-num(get(({ const Value t71846 = get(A3_34996, NM(683), SITE(45882)); ({ const Value t71847[] = {Value((-1.0))}; invoke(t71846, NM(6), SITE(45883), t71847, uint32_t(1)); }); }), NM(313), SITE(45884)))) * S37_34997)), Value(S37_34997), made(SHAPE(742), {coat3_34994, Value((num(lengthOf(get(A3_34996, NM(683), SITE(45885)), SITE(45886))) - 1.0))})}; invoke(t71842, NM(907), SITE(45887), t71843, uint32_t(5)); }); });
}
// function 143231
Value w4648(const Call& c) { (void)c;     Value p2_35219 = c[0]; 
(void)({ const Value t72193 = p2_35219; ({ const Value t72194[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t72193, NM(82), SITE(46079), t72194, uint32_t(3)); }); });
(void)({ const Value t72195 = p2_35219; ({ const Value t72196[] = {Value(0.32), Value(0.0), Value(function(w4649, "", 1, {}, 2))}; invoke(t72195, NM(546), SITE(46080), t72196, uint32_t(3)); }); });
return undefined;
}
// at 144147
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35473 = c.fn->held_()[0]; const double x_35479 = num(c.fn->held_()[1]); const double d_35478 = num(c.fn->held_()[2]); const double y02_35477 = num(c.fn->held_()[3]); const double X_35476 = num(c.fn->held_()[4]); const Value HITS_35481 = c.fn->held_()[5]; const Value up6_35475 = c.fn->held_()[6]; const double fl_35480 = num(c.fn->held_()[7]);  Value t_35482 = c[0]; 
Value f3_35483 = ({ const Value t72714[] = {Value(((num(t_35482) - 0.75) / 0.33))}; call(G.clamp33_4401, undefined, t72714, uint32_t(1)); }); Value u_35484 = ({ const Value t72715[] = {t_35482, Value(1.9), Value(2.8)}; call(G.S16_4403, undefined, t72715, uint32_t(3)); }); Value m3_35485 = ({ const Value t72716[] = {t_35482, get(c2_35473, NM(886), SITE(46438)), Value(x_35479), Value(d_35478), made(SHAPE(94), {(less(t_35482, Value(0.75), 0) ? TX(3648) : (less(t_35482, Value(2.9), 1) ? TX(3642) : ({ 0.0; undefined; })))})}; call(G.lies2_4410, undefined, t72716, uint32_t(5)); }); Value y_35486 = (less(t_35482, Value(1.7), 0) ? ({ const Value t72717[] = {Value(y02_35477), Value(0.02), Value((num(f3_35483) * num(f3_35483)))}; call(G.mix20_4400, undefined, t72717, uint32_t(3)); }) : ({ const Value t72718[] = {Value(0.1), Value(y02_35477), u_35484}; call(G.mix20_4400, undefined, t72718, uint32_t(3)); }));
if (less(t_35482, Value(0.75), 0)) {
(void)({ const Value t72719[] = {m3_35485, Value((X_35476 + 0.3)), Value(((y02_35477 - 0.04) - num(({ const Value t72720[] = {t_35482, HITS_35481, Value(0.14)}; call(G.blow2_4395, undefined, t72720, uint32_t(3)); }))))}; call(G.reach4_4406, undefined, t72719, uint32_t(3)); });
} else {
if (less(t_35482, Value(2.9), 1)) {
(void)({ const Value t72721[] = {m3_35485, Value((X_35476 + 0.3)), Value(((y02_35477 + 0.04) + (0.03 * num(({ const Value t72722[] = {t_35482, Value(2.95)}; call(G.swing2_4391, undefined, t72722, uint32_t(2)); })))))}; call(G.reach4_4406, undefined, t72721, uint32_t(3)); });
} else {
if (less(t_35482, Value(1.7), 0)) {
(void)({ const Value t72723[] = {m3_35485, Value((X_35476 + 0.36)), Value(0.34)}; call(G.reach4_4406, undefined, t72723, uint32_t(3)); });
} else {
(void)({ const Value t72724[] = {m3_35485, Value((X_35476 + 0.34)), add(y_35486, Value(0.08)), Value(1.0)}; call(G.reach4_4406, undefined, t72724, uint32_t(4)); });
}
}
}
return made(SHAPE(759), {made(SHAPE(237), {up6_35475}), listed({m3_35485}), listed({({ const Value t72725[] = {Value(x_35479), Value(d_35478)}; call(G.board7_4407, undefined, t72725, uint32_t(2)); })}), listed({Value(function(w4720, "", 1, {Value(X_35476), Value(fl_35480), t_35482, y_35486, f3_35483, HITS_35481}, 2))})});
}
// function 144155
Value w4721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35489 = c[0]; 
return ({ const Value t72739[] = {p2_35489}; call(G.silencer_3726, undefined, t72739, uint32_t(1)); });
}
// wall4 145374
Value f4822(Value f3_35871, Value p_35833, Value X_35828, Value a0_35846, Value B8_35832) { 
return ({ const Value t73637 = p_35833; ({ const Value t73638[] = {({ const Value t73639[] = {a0_35846}; call(X_35828, undefined, t73639, uint32_t(1)); }), B8_35832, f3_35871}; invoke(t73637, NM(6), SITE(46929), t73638, uint32_t(3)); }); });
}
// pushed 147426
Value f4975(Value c2_36273, Value d_36274) { Globals& G = *now_; 
const Value t75111 = c2_36273; needObject(t75111); Value P14_36275 = get(t75111, NM(99), SITE(47653)); Value G14_36276 = get(t75111, NM(540), SITE(47654)); double t1_36277 = 6.2; double run9_36278 = (({ Value t75112 = add(get(P14_36275, NM(127), SITE(47655)), Value(2.0)); (num(t75112) - (num(get(P14_36275, NM(37), SITE(47656))) - 0.4)); }) + 1.2); Value w_36280 = ({ const Value t75113[] = {G14_36276}; call(G.screen4_4574, undefined, t75113, uint32_t(1)); }); Value r_36281 = ({ const Value t75114[] = {TX(2596), Value((num(get(G14_36276, NM(171), SITE(47657))) - 0.28)), made(SHAPE(238), {Value(0.0)})}; construct(G.Way2_4397, t75114, uint32_t(3)); }); Value z_36282 = ({ const Value t75115[] = {TX(2615), Value((num(get(G14_36276, NM(171), SITE(47658))) - 0.62)), Value(object())}; construct(G.Way2_4397, t75115, uint32_t(3)); });
for (Walk t75116(listed({listed({r_36281, Value(0.0)}), listed({z_36282, Value(0.02)})})); t75116.next();) { const Value t75117 = listOf(t75116.now()); Value m3_36287 = element(t75117, 0.0); Value a2_36288 = element(t75117, 1.0);
(void)({ const Value t75118 = add(Value((t1_36277 + 0.3)), a2_36288); set(m3_36287, NM(89), t75118, SITE(47659)); t75118; });
}
(void)({ const Value t75119 = listed({listed({Value(0.0), Value((num(get(G14_36276, NM(171), SITE(47660))) - 0.28)), TX(1158)})}); set(r_36281, NM(88), t75119, SITE(47661)); t75119; });
(void)({ const Value t75120 = listed({listed({Value(0.0), Value((num(get(G14_36276, NM(171), SITE(47662))) - 0.62)), TX(1158)})}); set(z_36282, NM(88), t75120, SITE(47663)); t75120; });
(void)({ const Value t75123 = ({ const Value t75121 = r_36281; ({ const Value t75122[] = {add(element(w_36280, 0.0), Value(0.5)), Value(1.1)}; invoke(t75121, NM(895), SITE(47664), t75122, uint32_t(2)); }); }); ({ const Value t75124[] = {Value((-1.0))}; invoke(t75123, NM(117), SITE(47665), t75124, uint32_t(1)); }); });
Value t2_36283 = get(r_36281, NM(89), SITE(47666));
(void)({ const Value t75129 = ({ const Value t75127 = ({ const Value t75125 = r_36281; ({ const Value t75126[] = {TX(3792), Value(1.4)}; invoke(t75125, NM(899), SITE(47667), t75126, uint32_t(2)); }); }); ({ const Value t75128[] = {Value((num(get(P14_36275, NM(37), SITE(47668))) - 0.6)), Value(1.5)}; invoke(t75127, NM(895), SITE(47669), t75128, uint32_t(2)); }); }); ({ const Value t75130[] = {Value(1.0)}; invoke(t75129, NM(85), SITE(47670), t75130, uint32_t(1)); }); });
(void)({ const Value t75135 = ({ const Value t75133 = ({ const Value t75131 = z_36282; ({ const Value t75132[] = {TX(693), Value(2.4)}; invoke(t75131, NM(899), SITE(47671), t75132, uint32_t(2)); }); }); ({ const Value t75134[] = {Value((num(get(P14_36275, NM(330), SITE(47672))) - 0.78)), Value(0.7)}; invoke(t75133, NM(895), SITE(47673), t75134, uint32_t(2)); }); }); ({ const Value t75136[] = {Value((-1.0))}; invoke(t75135, NM(117), SITE(47674), t75136, uint32_t(1)); }); });
Value bang_36284 = get(z_36282, NM(89), SITE(47675));
(void)({ const Value t75141 = ({ const Value t75139 = ({ const Value t75137 = z_36282; ({ const Value t75138[] = {TX(961), Value(0.7)}; invoke(t75137, NM(899), SITE(47676), t75138, uint32_t(2)); }); }); ({ const Value t75140[] = {Value((num(get(P14_36275, NM(37), SITE(47677))) - 0.8)), Value(1.7)}; invoke(t75139, NM(895), SITE(47678), t75140, uint32_t(2)); }); }); ({ const Value t75142[] = {Value(1.0)}; invoke(t75141, NM(85), SITE(47679), t75142, uint32_t(1)); }); });
Value len_36285 = add(({ const Value t75143[] = {r_36281, z_36282}; call(G.longest_4398, undefined, t75143, uint32_t(2)); }), Value(0.3));
return made(SHAPE(797), {len_36285, listed({TX(4085), TX(4086)}), Value(function(w4977, "view", 1, {Value(t1_36277), P14_36275}, 2)), listed({listed({Value(1.4), TX(2615), TX(4085)}), listed({Value(4.6), TX(2596), TX(4087)}), listed({add(t2_36283, Value(1.5)), TX(2615), TX(4086)})}), listed({listed({Value(0.0), TX(4088), Value((-4.0)), Value(0.4), Value(t1_36277)}), listed({add(t2_36283, Value(0.7)), TX(704), Value((-2.0))}), listed({bang_36284, TX(4089), Value(0.0), Value(0.1)}), listed({add(bang_36284, Value(0.9)), TX(4090), Value(4.0), Value(0.9)})}), Value(function(w4978, "at", 1, {Value(t1_36277), z_36282, r_36281, G14_36276, t2_36283, w_36280, d_36274, P14_36275, Value(run9_36278)}, 0))});
}
// view 147549
Value w4994(const Call& c) { (void)c;   const double mid6_36352 = num(c.fn->held_()[0]); const Value f3_36351 = c.fn->held_()[1];  Value t_36353 = c[0]; 
return ((less(t_36353, Value(4.3), 0) || less(t_36353, Value(8.2), 1)) ? listed({Value(mid6_36352), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_36351, NM(0), SITE(47755))) - 0.2)), Value(0.62), Value(3.0)}));
}
// at 147637
Value w5025(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36440 = c.fn->held_()[0]; const Value X_36444 = c.fn->held_()[1]; const Value P14_36439 = c.fn->held_()[2]; const Value d_36438 = c.fn->held_()[3]; const double dies_36442 = num(c.fn->held_()[4]); const Value pitch_36445 = c.fn->held_()[5]; const double len_36443 = num(c.fn->held_()[6]);  Value t_36448 = c[0]; 
double dx_36449 = f5023(t_36448); Value m3_36450 = ({ Value t75370 = listed({listed({Value(0.0), get(G14_36440, NM(127), SITE(47851)), TX(208), made(SHAPE(813), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G14_36440, NM(127), SITE(47852))) - 0.1)), TX(208), made(SHAPE(455), {Value(1.0)})}), listed({Value(6.4), X_36444, TX(999), made(SHAPE(173), {Value((-1.0))})}), listed({Value(9.4), X_36444, TX(803), made(SHAPE(173), {Value((-1.0))})})}); f4697(t_36448, TX(2701), t75370, Value(object())); }); Value h4_36451 = ({ Value t75371 = listed({listed({Value(0.0), add(get(P14_36439, NM(422), SITE(47853)), Value(0.5)), TX(208)}), listed({Value(5.0), add(get(P14_36439, NM(422), SITE(47854)), Value(0.5)), TX(208)}), listed({Value(8.0), add(X_36444, Value(0.8)), TX(930), made(SHAPE(94), {TX(4122)})})}); f4697(t_36448, TX(4050), t75371, made(SHAPE(173), {Value((-1.0))})); });
if (equal(get(h4_36451, NM(94), SITE(47855)), TX(930))) {
{
(void)eraseName(h4_36451, NM(10));
}
}
return made(SHAPE(814), {({ Obj* t75372 = object(8); t75372->put(NM(363), Value(dx_36449)); t75372->put(NM(1080), Value(less(t_36448, Value(4.5), 0))); t75372->put(NM(652), Value((dx_36449 / num(get(get(G14_36440, NM(473), SITE(47856)), NM(313), SITE(47857)))))); t75372->put(NM(586), Value((dx_36449 / num(get(get(G14_36440, NM(473), SITE(47858)), NM(313), SITE(47859)))))); t75372->put(NM(574), Value(0.0)); copyInto(t75372, ({ const Value t75373[] = {d_36438}; call(G.low7_4578, undefined, t75373, uint32_t(1)); })); t75372->put(NM(26), Value(true)); t75372->put(NM(2078), Value((less(t_36448, Value(dies_36442), 0) ? (0.014 * std::sin((num(t_36448) * 60.0))) : 0.0))); Value{t75372}; }), ({ const Value t75374 = listed({(truthy(get(m3_36450, NM(905), SITE(47860))) ? null : m3_36450), h4_36451}); ({ const Value t75375[] = {global(NM(615), SITE(47861))}; invoke(t75374, NM(4), SITE(47862), t75375, uint32_t(1)); }); }), listed({({ const Value t75376[] = {d_36438, G14_36440, pitch_36445, Value(dx_36449), Value(0.0), made(SHAPE(820), {Value((0.9 * (1.0 - num(({ const Value t75377[] = {t_36448, Value(4.0), Value(10.0)}; call(G.S19_4556, undefined, t75377, uint32_t(3)); })))))})}; call(G.ghost_4581, undefined, t75376, uint32_t(6)); })}), Value(function(w5026, "fx", 2, {G14_36440, t_36448, Value(len_36443), Value(dx_36449)}, 2)), listed({Value(function(w5027, "", 1, {h4_36451}, 2))})});
}
// loses 147667
Value f5035(Value c2_36482, Value d_36483) { 
const Value t75420 = c2_36482; needObject(t75420); Value P14_36484 = get(t75420, NM(99), SITE(47886)); Value G14_36485 = get(t75420, NM(540), SITE(47887)); double t0_36487 = 2.6; double x02_36488 = (num(({ double t75421 = f5036(Value(t0_36487)); add(Value(t75421), get(G14_36485, NM(171), SITE(47888))); })) - 0.3); double len_36490 = 12.0; Value end_36491 = f5037(Value(99.0), x02_36488, G14_36485, t0_36487);
return made(SHAPE(826), {Value(len_36490), listed({Value(0.6)}), Value((len_36490 - 0.2)), Value(function(w5038, "view", 1, {P14_36484, end_36491, G14_36485}, 2)), listed({listed({Value(8.4), TX(4050), TX(4123)})}), listed({listed({Value(t0_36487), TX(1417), Value(5.0), Value(0.3)}), listed({Value((t0_36487 + 0.28)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((t0_36487 + 0.29)), TX(3647), Value(2.0), Value(0.5)}), listed({Value(5.0), TX(1138)})}), Value(function(w5039, "at", 1, {G14_36485, P14_36484, Value(t0_36487), d_36483, Value(x02_36488)}, 0))});
}
Value w5035(const Call& c) { (void)c;  return Value(f5035(c[0], c[1])); }
// booth 147988
Value f5123(Value c2_36768, Value from3_36769, Value wild3_36770) { Globals& G = *now_; 
const Value t75946 = c2_36768; needObject(t75946); Value G14_36771 = get(t75946, NM(540), SITE(48275)); Value col_36772 = (truthy(wild3_36770) ? get(({ Value t75949 = G.WILD3_1094; element(t75949, ({ const Value t75947 = get(c2_36768, NM(999), SITE(48276)); ({ const Value t75948[] = {Value(2.0)}; invoke(t75947, NM(358), SITE(48277), t75948, uint32_t(1)); }); })); }), NM(127), SITE(48278)) : get(({ const Value t75950[] = {get(G14_36771, NM(302), SITE(48279)), get(c2_36768, NM(999), SITE(48280))}; call(G.paintOf2_1096, undefined, t75950, uint32_t(2)); }), NM(127), SITE(48281))); double A3_36773 = 1.52; double B8_36774 = 3.08; Value way2_36775 = f5111(G14_36771, 0.16, A3_36773, (A3_36773 + 0.06), (B8_36774 - 0.06)); Value look7_36776 = (truthy(wild3_36770) ? made(SHAPE(864), {TX(4184), Value(0.0), TX(4185), Value(0.95)}) : made(SHAPE(865), {TX(4186), Value(0.45), TX(3853)})); Value base9_36777 = ({ Obj* t75951 = object(4); copyInto(t75951, G.WHITE29_4607); copyInto(t75951, look7_36776); t75951->put(NM(180), Value(1.0)); t75951->put(NM(159), TX(4187)); Value{t75951}; }); double wx_36778 = (num(get(G14_36771, NM(171), SITE(48282))) - 0.8); double high4_36779 = Jmax(2.95, num(add(get(G14_36771, NM(543), SITE(48283)), Value(0.75)))); Value lx2_36780 = ({ Value t75952 = get(G14_36771, NM(646), SITE(48284)); add(t75952, Value((truthy(get(G14_36771, NM(1148), SITE(48285))) ? 0.75 : 0.62))); });
Value host4_36781 = made(SHAPE(866), {get(c2_36768, NM(886), SITE(48286)), Value((wx_36778 + 0.4)), Value((-1.0)), TX(952), Value(1.0), Value(1.0)});
Value scene3_36782 = Value(function(w5124, "scene3", 7, {G14_36771, Value(high4_36779), Value(wx_36778), host4_36781}, 2));
return made(SHAPE(852), {TX(3894), Value(4.9), listed({Value(0.16), Value((B8_36774 - 0.02))}), listed({Value(A3_36773), Value(B8_36774)}), Value(function(w5125, "view", 1, {G14_36771, Value(B8_36774)}, 2)), listed({listed({Value(0.5), get(c2_36768, NM(886), SITE(48287)), (truthy(wild3_36770) ? TX(2134) : TX(4188))})}), listed({listed({Value(0.0), TX(4188), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(777), Value(0.0), Value(0.5), Value((A3_36773 - 0.02))}), listed({Value((A3_36773 + 0.06)), TX(777), Value(0.0), Value(0.5), Value((B8_36774 - 0.06))}), listed({Value((B8_36774 + 0.15)), TX(3651)})}), Value(function(w5126, "at", 1, {Value(B8_36774), way2_36775, base9_36777, Value(A3_36773), from3_36769, scene3_36782, host4_36781, G14_36771, col_36772, lx2_36780}, 0))});
}
// function 148489
Value w5233(const Call& c) { (void)c;     Value q2_37213 = c[0]; 
return Value(less(element(q2_37213, 0.0), Value(4.0), 0));
}
// at 150929
Value w5272(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37428 = c.fn->held_()[0]; const Value a2_37420 = c.fn->held_()[1]; const double say5_37421 = num(c.fn->held_()[2]); const Value d_37416 = c.fn->held_()[3]; const bool shut3_37422 = truthy(c.fn->held_()[4]); const Value in__37427 = c.fn->held_()[5]; const Value q2_37419 = c.fn->held_()[6]; const Value c2_37415 = c.fn->held_()[7]; const Value G14_37418 = c.fn->held_()[8]; const Value s2_37426 = c.fn->held_()[9]; const Value P14_37417 = c.fn->held_()[10];  Value t_37429 = c[0]; 
Value m3_37430 = ({ const Value t77124[] = {t_37429, TX(2701), listed({listed({Value(0.0), a2_37420, TX(934)}), listed({Value(2.3), a2_37420, TX(208)}), listed({Value((say5_37421 + 0.8)), a2_37420, (equal(get(d_37416, NM(85), SITE(49012)), TX(4277)) ? TX(827) : (equal(get(d_37416, NM(85), SITE(49011)), TX(2922)) ? TX(999) : TX(937)))}), listed({Value((say5_37421 + 2.8)), a2_37420, (shut3_37422 ? TX(803) : TX(773))})}), made(SHAPE(173), {Value(((less(t_37429, Value(1.0), 0) || (shut3_37422 && less(t_37429, in__37427, 1))) ? (-1.0) : 1.0))})}; call(y_37428, undefined, t77124, uint32_t(4)); }); Value o_37431 = ({ const Value t77125[] = {q2_37419, c2_37415, t_37429, Value(99.0)}; call(G.props_4709, undefined, t77125, uint32_t(4)); }); Value z_37432 = ({ const Value t77126[] = {G14_37418, get(d_37416, NM(361), SITE(49013)), t_37429}; call(G.see2_4714, undefined, t77126, uint32_t(3)); }); Value r_37433 = ({ const Value t77127 = s2_37426; ({ const Value t77128[] = {t_37429}; invoke(t77127, NM(6), SITE(49014), t77128, uint32_t(1)); }); });
if (truthy(({ const Value t77129 = r_37433; !truthy(t77129) ? t77129 : Value(less(t_37429, Value((num(in__37427) - 0.8)), 1)); }))) {
(void)({ const double t77130 = 1.0; set(r_37433, NM(298), Value(t77130), SITE(49015)); t77130; });
}
if ((less(t_37429, Value(1.1), 0) && !shut3_37422)) {
(void)({ double t77132 = (num(get(G14_37418, NM(646), SITE(49016))) - 0.1); f4698(m3_37430, Value(t77132), ({ const Value t77131 = get(G14_37418, NM(2040), SITE(49017)); truthy(t77131) ? t77131 : Value(0.8); }), undefined); });
}
double w_37434 = (shut3_37422 ? (less(t_37429, add(in__37427, Value(0.3)), 0) ? 1.0 : ({ double t77135 = (1.0 - num(({ const Value t77133[] = {t_37429, add(in__37427, Value(0.3)), add(in__37427, Value(2.0))}; call(G.S24_4700, undefined, t77133, uint32_t(3)); }))); Jmax(t77135, (0.16 * num(({ const Value t77134[] = {t_37429, add(in__37427, Value(2.6)), add(in__37427, Value(3.0))}; call(G.S24_4700, undefined, t77134, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(916), {Value(object()), ({ Arr* t77136 = array(3); spread(t77136, get(o_37431, NM(2050), SITE(49018))); spread(t77136, (truthy(r_37433) ? listed({r_37433}) : Value(array()))); t77136->push(m3_37430); Value{t77136}; }), made(SHAPE(917), {Value(w_37434)}), ({ Arr* t77137 = array(2); spread(t77137, (shut3_37422 ? listed({Value(function(w5273, "", 1, {P14_37417, Value(w_37434)}, 2))}) : Value(array()))); spread(t77137, (shut3_37422 ? Value(array()) : get(o_37431, NM(107), SITE(49019)))); Value{t77137}; }), get(z_37432, NM(565), SITE(49020)), ({ Arr* t77138 = array(3); spread(t77138, get(z_37432, NM(277), SITE(49021))); spread(t77138, get(o_37431, NM(473), SITE(49022))); spread(t77138, ((shut3_37422 && less(t_37429, add(in__37427, Value(3.0)), 1)) ? listed({Value(function(w5275, "", 1, {P14_37417, t_37429, in__37427, d_37416}, 2))}) : Value(array()))); Value{t77138}; })});
}
// hand2 150956
Value f5276(Value a2_37439, Value b_37440, Value t_37441, Value t0_37442, Value what_37443) { Globals& G = *now_; 
Value u_37444 = ({ const Value t77156[] = {t_37441, t0_37442, add(t0_37442, Value(0.9))}; call(G.S24_4700, undefined, t77156, uint32_t(3)); }); Value x_37445 = ({ const Value t77157[] = {({ Value t77158 = get(a2_37439, NM(0), SITE(49031)); add(t77158, Value((0.4 * num(get(a2_37439, NM(121), SITE(49032)))))); }), ({ Value t77159 = get(b_37440, NM(0), SITE(49033)); add(t77159, Value((0.4 * num(get(b_37440, NM(121), SITE(49034)))))); }), u_37444}; call(G.mix29_4697, undefined, t77157, uint32_t(3)); });
for (Walk t77160(listed({listed({a2_37439, Value((less(t_37441, Value((num(t0_37442) - 0.5)), 1) && less(t_37441, add(t0_37442, Value(1.0)), 0)))}), listed({b_37440, Value((less(t_37441, Value((num(t0_37442) - 0.2)), 1) && less(t_37441, add(t0_37442, Value(1.5)), 0)))})})); t77160.next();) { const Value t77161 = listOf(t77160.now()); Value m3_37446 = element(t77161, 0.0); Value k_37447 = element(t77161, 1.0);
if (truthy(k_37447)) {
{
(void)({ const Value t77162 = TX(208); set(m3_37446, NM(94), t77162, SITE(49035)); t77162; });
(void)f4698(m3_37446, (((less(u_37444, Value(0.0), 1) && less(u_37444, Value(1.0), 0)) || equal(m3_37446, (less(u_37444, Value(0.5), 0) ? a2_37439 : b_37440))) ? x_37445 : ({ Value t77163 = get(m3_37446, NM(0), SITE(49036)); add(t77163, Value((0.4 * num(get(m3_37446, NM(121), SITE(49037)))))); })), Value(1.12), undefined);
}
}
}
return ((less(t_37441, Value((num(t0_37442) - 0.5)), 1) && less(t_37441, add(t0_37442, Value(1.4)), 0)) ? Value(function(w5277, "", 1, {x_37445, what_37443}, 2)) : null);
}
// function 151251
Value w5345(const Call& c) { (void)c;     Value c3_37698 = c[0]; 
return Value(!truthy(get(c3_37698, NM(1818), SITE(49376))));
}
// createElement 11
Value w5443(const Call& c) { (void)c;   const Value el2_38026 = c.fn->held_()[0]; const Value no_38025 = c.fn->held_()[1];  Value k_38027 = c[0]; 
return (equal(k_38027, TX(453)) ? ({ const Value t79282[] = {Value(1.0), Value(1.0)}; construct(global(NM(2285), SITE(51274)), t79282, uint32_t(2)); }) : f5440(no_38025));
}
// constructor 1679
Value w5631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38833 = c[0]; 
(void)({ const Value t81226 = ({ const Value t81225[] = {el2_38833}; construct(G.Surface_126, t81225, uint32_t(1)); }); set(self, NM(283), t81226, SITE(53015)); t81226; });
(void)({ const Value t81227 = null; set(self, NM(2169), t81227, SITE(53016)); t81227; });
(void)({ const Value t81228 = construct(G.Calm_128, nullptr, uint32_t(0)); set(self, NM(736), t81228, SITE(53017)); t81228; });
return self;
}
// function 2988
Value w5767(const Call& c) { (void)c;   const Value p_39621 = c.fn->held_()[0]; const Value clamp50_39103 = c.fn->held_()[1]; const Value W6_39627 = c.fn->held_()[2];  const Value t83179 = listOf(c[0]); Value X_39631 = element(t83179, 0.0); Value f3_39632 = element(t83179, 1.0); Value q2_39633 = element(t83179, 2.0); Value d_39634 = element(t83179, 3.0); 
return ({ const Value t83180 = p_39621; ({ const Value t83181[] = {Value((num(X_39631) - 15.0)), Value(70.0), Value((30.0 * num(({ const Value t83182[] = {f3_39632}; call(clamp50_39103, undefined, t83182, uint32_t(1)); })))), Value(5.0), ((less(d_39634, Value(0.0), 0) ? less(f3_39632, q2_39633, 0) : less(f3_39632, q2_39633, 1)) ? TX(5116) : W6_39627)}; invoke(t83180, NM(391), SITE(54305), t83181, uint32_t(5)); }); });
}
// function 3775
Value w5836(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40136 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_40141 = c.fn->held_()[3]; const Value hub2_40142 = c.fn->held_()[4];  Value f3_40143 = c[0]; Value i_40144 = c[1]; 
const Value t84405 = listOf(element(get(self, NM(1129), SITE(54996)), i_40144)); Value X_40145 = element(t84405, 0.0); Value y_40146 = element(t84405, 1.0); Value d_40147 = element(t84405, 2.0);
(void)({ const Value t84406 = p_40136; ({ const Value t84407[] = {X_40145, y_40146, ({ const Value t84408[] = {Value((num(d_40147) * ((-52.0) + (80.0 * num(({ const Value t84409[] = {f3_40143, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t84409, uint32_t(3)); }))))))}; call(clk2_39101, undefined, t84408, uint32_t(1)); }), TX(4826), Value(17.0), Value(2.0), N8_40141, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84406, NM(657), SITE(54997), t84407, uint32_t(9)); }); });
(void)({ const Value t84410 = p_40136; ({ const Value t84411[] = {X_40145, y_40146, Value(4.4), hub2_40142}; invoke(t84410, NM(130), SITE(54998), t84411, uint32_t(4)); }); });
(void)({ const Value t84412 = p_40136; ({ const Value t84413[] = {X_40145, y_40146, Value(4.4), Value(0.7), TX(5319)}; invoke(t84412, NM(450), SITE(54999), t84413, uint32_t(5)); }); });
return undefined;
}
// pos 5385
Value w5951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_40859 = c[0]; Value r_40860 = c[1]; 
return listed({({ const Value t85928 = self; ({ const Value t85929[] = {({ const Value t85930[] = {Value((num(r_40860) / num(get(S37_40859, NM(412), SITE(55960)))))}; call(G.clamp3_164, undefined, t85930, uint32_t(1)); })}; invoke(t85928, NM(300), SITE(55961), t85929, uint32_t(1)); }); }), Value((-52.0)), Value(0.0), Value((-1.0))});
}
// resetTransform 7540
Value w6145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88780 = get(G.P_202, NM(2463), SITE(57955)); ({ const Value t88781[] = {self}; invoke(t88780, NM(63), SITE(57956), t88781, uint32_t(1)); }); });
return undefined;
}
// hold 7823
Value w6225(const Call& c) { (void)c;      
return made(SHAPE(6), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// pushup 7856
Value w6252(const Call& c) { Globals& G = *now_; (void)c;     Value t_41941 = c[0]; 
double u_41942 = (0.5 + (0.5 * num(({ const Value t89017[] = {Value((num(t_41941) * 3.4))}; call(G.sin_238, undefined, t89017, uint32_t(1)); }))));
return made(SHAPE(1111), {({ const Value t89018[] = {Value(0.22), Value(0.36), Value(u_41942)}; call(G.mix3_247, undefined, t89018, uint32_t(3)); }), ({ const Value t89019[] = {Value(1.5), Value(1.32), Value(u_41942)}; call(G.mix3_247, undefined, t89019, uint32_t(3)); }), listed({Value(0.04), ({ const Value t89020[] = {Value((-0.2)), Value((-0.45)), Value(u_41942)}; call(G.mix3_247, undefined, t89020, uint32_t(3)); })}), listed({Value(0.0), ({ const Value t89021[] = {Value((-0.2)), Value((-0.45)), Value(u_41942)}; call(G.mix3_247, undefined, t89021, uint32_t(3)); })}), listed({listed({Value((-0.86)), Value(0.03)}), listed({Value((-0.88)), Value(0.03)})}), Value((-0.5))});
}
// n 9232
Value w6317(const Call& c) { (void)c;     Value r_42051 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t89208[] = {Value(4.0)}; call(r_42051, undefined, t89208, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// paintChurch 11532
Value w6453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42830 = c[0]; Value kind3_42831 = c[1]; Value G14_42832 = c[2]; Value r_42833 = c[3]; Value seed2_42834 = c[4]; 
return ({ const Value t90982 = P14_42830; ({ const Value t90983[] = {Value(Jmax(0.0, ((num(G14_42832) - num(get(element(G.CHURCH_409, kind3_42831), NM(32), SITE(59205)))) / 2.0))), Value(function(w6454, "", 0, {kind3_42831, P14_42830, r_42833, seed2_42834}, 2))}; invoke(t90982, NM(369), SITE(59206), t90983, uint32_t(2)); }); });
}
// function 12723
Value w6550(const Call& c) { (void)c;   const Value T4_43393 = c.fn->held_()[0]; const Value K_43391 = c.fn->held_()[1]; const Value i_43392 = c.fn->held_()[2]; const Value P14_43394 = c.fn->held_()[3];  Value q2_43421 = c[0]; 
return Value(({ double t92466 = (f6546(element(q2_43421, 0.0), K_43391, i_43392, P14_43394) + 4.0); Jmax(t92466, ({ Value t92465 = element(q2_43421, 1.0); (num(t92465) - ({ double t92464 = (24.0 + (74.0 * num(({ const Value t92462 = T4_43393; ({ const Value t92463[] = {Value(9.0), Value(Jround(num(element(q2_43421, 0.0))))}; invoke(t92462, NM(313), SITE(60214), t92463, uint32_t(2)); }); })))); (t92464 * num(get(K_43391, NM(445), SITE(60215)))); })); })); }));
}
// foot7 12818
double f6566(Value a2_43516, Value i_43490, Value K_43489, double w_43500) { Globals& G = *now_; 
return (({ double t92737 = f6565(a2_43516, K_43489, i_43490, w_43500); (t92737 + (1.5 * num(({ const Value t92736[] = {get(i_43490, NM(296), SITE(60408)), Value(7.0), Value((num(a2_43516) * 6.0))}; call(G.noise_29, undefined, t92736, uint32_t(3)); })))); }) - 1.0);
}
Value w6566(const Call& c) { (void)c; const Value i_43490 = c.fn->held_()[0]; const Value K_43489 = c.fn->held_()[1]; const double w_43500 = num(c.fn->held_()[2]); return Value(f6566(c[0], i_43490, K_43489, w_43500)); }
// stags 13162
Value w6585(const Call& c) { (void)c;     Value K_43623 = c[0]; Value q2_43624 = c[1]; 
(void)({ const Value t92933 = K_43623; ({ const Value t92934[] = {q2_43624, TX(1703), made(SHAPE(1174), {Value(5.0), Value(13.0)})}; invoke(t92933, NM(1427), SITE(60542), t92934, uint32_t(3)); }); });
return undefined;
}
// football 13376
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value K_43707 = c[0]; Value q2_43708 = c[1]; Value T4_43709 = c[2]; 
const Value t93264 = K_43707; needObject(t93264); Value c2_43710 = get(t93264, NM(127), SITE(60812));
{ double j_43714 = 0.0;
for (; (j_43714 < 7.0); (j_43714 = (j_43714 + 1.0))) {
{
Value a2_43715 = ({ const Value t93266[] = {K_43707, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t93267 = T4_43709; ({ const Value t93268[] = {Value(j_43714)}; invoke(t93267, NM(313), SITE(60813), t93268, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t93269 = T4_43709; ({ const Value t93270[] = {Value((j_43714 + 9.0))}; invoke(t93269, NM(313), SITE(60814), t93270, uint32_t(1)); }); })) * 2.0))}; call(G.loop_460, undefined, t93266, uint32_t(5)); });
(void)({ const Value t93271 = K_43707; ({ const Value t93272[] = {({ Value t93274 = ({ Value t93273 = get(q2_43708, NM(283), SITE(60815)); add(t93273, Value(((j_43714 - 3.0) * 5.0))); }); add(t93274, get(a2_43715, NM(0), SITE(60816))); }), get(q2_43708, NM(298), SITE(60817)), ({ const Value t93275[] = {K_43707, ({ Value t93276 = get(q2_43708, NM(302), SITE(60818)); add(t93276, Value(j_43714)); }), made(SHAPE(1177), {Value((num(get(a2_43715, NM(1212), SITE(60819))) * 6.0)), get(a2_43715, NM(121), SITE(60820)), (truthy(double(i32(j_43714) & i32(1.0))) ? TX(6042) : TX(6043)), Value(0.72)})}; call(G.kid_468, undefined, t93275, uint32_t(3)); })}; invoke(t93271, NM(312), SITE(60821), t93272, uint32_t(3)); }); });
}
} }
double u_43711 = Jmod((num(get(K_43707, NM(90), SITE(60822))) * 0.35), 1.0); const Value t93280 = listOf(({ const Value t93277 = T4_43709; ({ const Value t93278[] = {({ Value t93279 = get(q2_43708, NM(283), SITE(60823)); add(t93279, Value((std::sin((num(get(K_43707, NM(90), SITE(60824))) * 0.5)) * 13.0))); })}; invoke(t93277, NM(6), SITE(60825), t93278, uint32_t(1)); }); })); Value x_43712 = element(t93280, 0.0); Value y_43713 = element(t93280, 1.0);
(void)({ const Value t93283 = ({ const Value t93281 = T4_43709; ({ const Value t93282[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t93281, NM(74), SITE(60826), t93282, uint32_t(1)); }); }); set(c2_43710, NM(49), t93283, SITE(60827)); t93283; });
(void)({ const Value t93284 = c2_43710; invoke(t93284, NM(148), SITE(60828), nullptr, uint32_t(0)); });
(void)({ const Value t93285 = c2_43710; ({ const Value t93286[] = {x_43712, Value((num(y_43713) - ((0.12 + ((2.2 * u_43711) * (1.0 - u_43711))) * num(get(T4_43709, NM(361), SITE(60829)))))), Value(Jmax(1.0, (0.13 * num(get(T4_43709, NM(361), SITE(60830)))))), Value(0.0), Value(G.TAU12_450)}; invoke(t93285, NM(162), SITE(60831), t93286, uint32_t(5)); }); });
(void)({ const Value t93287 = c2_43710; invoke(t93287, NM(74), SITE(60832), nullptr, uint32_t(0)); });
for (Walk t93288(listed({Value((-20.0)), Value(20.0)})); t93288.next();) { Value e_43716 = t93288.now();
{
const Value t93291 = listOf(({ const Value t93289 = T4_43709; ({ const Value t93290[] = {add(get(q2_43708, NM(283), SITE(60833)), e_43716)}; invoke(t93289, NM(6), SITE(60834), t93290, uint32_t(1)); }); })); Value gx_43717 = element(t93291, 0.0); Value gy_43718 = element(t93291, 1.0);
(void)({ const Value t93294 = ({ const Value t93292 = T4_43709; ({ const Value t93293[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t93292, NM(74), SITE(60835), t93293, uint32_t(1)); }); }); set(c2_43710, NM(146), t93294, SITE(60836)); t93294; });
(void)({ const double t93295 = 1.0; set(c2_43710, NM(147), Value(t93295), SITE(60837)); t93295; });
(void)({ const Value t93296 = c2_43710; invoke(t93296, NM(148), SITE(60838), nullptr, uint32_t(0)); });
(void)({ const Value t93297 = c2_43710; ({ const Value t93298[] = {gx_43717, gy_43718}; invoke(t93297, NM(149), SITE(60839), t93298, uint32_t(2)); }); });
(void)({ const Value t93299 = c2_43710; ({ const Value t93300[] = {gx_43717, Value((num(gy_43718) - (2.0 * num(get(T4_43709, NM(361), SITE(60840))))))}; invoke(t93299, NM(62), SITE(60841), t93300, uint32_t(2)); }); });
(void)({ const Value t93301 = c2_43710; ({ const Value t93302[] = {add(gx_43717, Value(((Jsign(num(e_43716)) * 1.2) * num(get(T4_43709, NM(361), SITE(60842)))))), gy_43718}; invoke(t93301, NM(62), SITE(60843), t93302, uint32_t(2)); }); });
(void)({ const Value t93303 = c2_43710; invoke(t93303, NM(150), SITE(60844), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// storehouses 14285
Value w6645(const Call& c) { Globals& G = *now_; (void)c;     Value K_44151 = c[0]; Value i_44152 = c[1]; Value T4_44153 = c[2]; 
Value R3_44154 = ({ const Value t94722[] = {K_44151}; call(G.river2_471, undefined, t94722, uint32_t(1)); }); Value y_44155 = (truthy(R3_44154) ? ({ const Value t94723 = K_44151; ({ const Value t94724[] = {get(R3_44154, NM(537), SITE(61880)), get(i_44152, NM(298), SITE(61881))}; invoke(t94723, NM(420), SITE(61882), t94724, uint32_t(2)); }); }) : get(T4_44153, NM(33), SITE(61883))); double n3_44156 = 7.0;
{ double e_44157 = 0.0;
for (; (e_44157 < n3_44156); (e_44157 = (e_44157 + 1.0))) {
{
double w_44158 = 23.0; Value P14_44159 = ({ Value t94727 = ({ Obj* t94726 = object(2); copyInto(t94726, T4_44153); t94726->put(NM(33), y_44155); Value{t94726}; }); f228(K_44151, t94727, made(SHAPE(837), {Value(((e_44157 - (n3_44156 / 2.0)) * w_44158))})); }); Value s2_44160 = ({ Value t94728 = get(i_44152, NM(296), SITE(61884)); add(t94728, Value((e_44157 * 5.0))); }); double h4_44161 = (23.0 + (5.0 * num(({ const Value t94729 = T4_44153; ({ const Value t94730[] = {Value(2.0), Value(e_44157)}; invoke(t94729, NM(313), SITE(61885), t94730, uint32_t(2)); }); })))); Value wall4_44162 = ({ Value t94733 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t94733, double(i32((num(({ const Value t94731 = T4_44153; ({ const Value t94732[] = {Value(3.0), Value(e_44157)}; invoke(t94731, NM(313), SITE(61886), t94732, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t94734 = P14_44159; ({ const Value t94735[] = {Value(0.0), Value((-1.0)), Value(w_44158), Value(h4_44161), wall4_44162}; invoke(t94734, NM(259), SITE(61887), t94735, uint32_t(5)); }); });
(void)({ const Value t94736 = P14_44159; ({ const Value t94737[] = {Value(0.0), Value((-1.0)), Value(w_44158), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t94736, NM(259), SITE(61888), t94737, uint32_t(6)); }); });
(void)({ const Value t94738 = P14_44159; ({ const Value t94739[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_44160, made(SHAPE(1190), {Value(0.92), Value(0.75)})}; invoke(t94738, NM(380), SITE(61889), t94739, uint32_t(10)); }); });
bool gab_44163 = less(({ const Value t94740 = T4_44153; ({ const Value t94741[] = {Value(4.0), Value(e_44157)}; invoke(t94740, NM(313), SITE(61890), t94741, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_44163) {
(void)({ const Value t94742 = P14_44159; ({ const Value t94743[] = {listed({listed({Value((w_44158 * 0.3)), Value((h4_44161 - 1.0))}), listed({Value((w_44158 * 0.3)), Value((h4_44161 + 3.0))}), listed({Value((w_44158 * 0.37)), Value((h4_44161 + 3.0))}), listed({Value((w_44158 * 0.37)), Value((h4_44161 + 6.0))}), listed({Value((w_44158 * 0.44)), Value((h4_44161 + 6.0))}), listed({Value((w_44158 * 0.5)), Value((h4_44161 + 9.6))}), listed({Value((w_44158 * 0.56)), Value((h4_44161 + 6.0))}), listed({Value((w_44158 * 0.63)), Value((h4_44161 + 6.0))}), listed({Value((w_44158 * 0.63)), Value((h4_44161 + 3.0))}), listed({Value((w_44158 * 0.7)), Value((h4_44161 + 3.0))}), listed({Value((w_44158 * 0.7)), Value((h4_44161 - 1.0))})}), wall4_44162}; invoke(t94742, NM(129), SITE(61891), t94743, uint32_t(2)); }); });
}
(void)({ const Value t94744 = P14_44159; ({ const Value t94745[] = {({ Arr* t94746 = array(4); t94746->push(listed({Value((-0.2)), Value((h4_44161 - 1.0))})); t94746->push(listed({Value(2.4), Value((h4_44161 + 4.4))})); t94746->push(listed({Value((gab_44163 ? (w_44158 * 0.3) : (w_44158 - 2.4))), Value((h4_44161 + 4.4))})); spread(t94746, (gab_44163 ? listed({listed({Value((w_44158 * 0.3)), Value((h4_44161 - 1.0))})}) : listed({listed({Value((w_44158 + 0.2)), Value((h4_44161 - 1.0))})}))); Value{t94746}; }), ({ const Value t94747 = P14_44159; ({ const Value t94748[] = {G.COPPER2_477}; invoke(t94747, NM(375), SITE(61892), t94748, uint32_t(1)); }); })}; invoke(t94744, NM(129), SITE(61893), t94745, uint32_t(2)); }); });
if (gab_44163) {
(void)({ const Value t94749 = P14_44159; ({ const Value t94750[] = {listed({listed({Value((w_44158 * 0.7)), Value((h4_44161 - 1.0))}), listed({Value((w_44158 * 0.7)), Value((h4_44161 + 4.4))}), listed({Value((w_44158 - 2.4)), Value((h4_44161 + 4.4))}), listed({Value((w_44158 + 0.2)), Value((h4_44161 - 1.0))})}), ({ const Value t94751 = P14_44159; ({ const Value t94752[] = {G.COPPER2_477}; invoke(t94751, NM(375), SITE(61894), t94752, uint32_t(1)); }); })}; invoke(t94749, NM(129), SITE(61895), t94750, uint32_t(2)); }); });
}
if ((Jmod(e_44157, 3.0) == 1.0)) {
{
(void)({ const Value t94753 = P14_44159; ({ const Value t94754[] = {Value((w_44158 - 3.4)), Value(0.0), Value(5.4), Value((h4_44161 + 8.0)), wall4_44162}; invoke(t94753, NM(259), SITE(61896), t94754, uint32_t(5)); }); });
(void)({ const Value t94755 = P14_44159; ({ const Value t94756[] = {listed({listed({Value((w_44158 - 4.0)), Value((h4_44161 + 8.0))}), listed({Value((w_44158 - 0.7)), Value((h4_44161 + 17.0))}), listed({Value((w_44158 + 2.6)), Value((h4_44161 + 8.0))})}), G.COPPER2_477}; invoke(t94755, NM(129), SITE(61897), t94756, uint32_t(2)); }); });
}
}
if (less(get(T4_44153, NM(361), SITE(61898)), Value(0.9), 1)) {
{
Value l_44164 = Value(array());
{ double q2_44165 = 0.0;
for (; (q2_44165 < 5.0); (q2_44165 = (q2_44165 + 1.0))) {
(void)({ const Value t94758 = l_44164; ({ const Value t94759[] = {listed({listed({Value(((w_44158 * 0.5) - 1.4)), Value((3.5 + (q2_44165 * 4.2)))}), listed({Value(((w_44158 * 0.5) + 1.4)), Value((3.5 + (q2_44165 * 4.2)))})})}; invoke(t94758, NM(5), SITE(61899), t94759, uint32_t(1)); }); });
} }
(void)({ const Value t94760 = P14_44159; ({ const Value t94761[] = {l_44164, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t94760, NM(372), SITE(61900), t94761, uint32_t(3)); }); });
}
}
(void)({ const Value t94762 = P14_44159; ({ const Value t94763[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_44161)}), listed({Value(w_44158), Value(h4_44161)}), listed({Value(w_44158), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t94762, NM(378), SITE(61901), t94763, uint32_t(3)); }); });
}
} }
(void)({ const Value t94764[] = {K_44151, f228(K_44151, ({ Obj* t94765 = object(2); copyInto(t94765, T4_44153); t94765->put(NM(33), y_44155); Value{t94765}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_351, undefined, t94764, uint32_t(5)); });
return undefined;
}
// marshchurch 14510
Value w6656(const Call& c) { Globals& G = *now_; (void)c;     Value K_44278 = c[0]; Value i_44279 = c[1]; Value T4_44280 = c[2]; 
Value P14_44281 = f228(K_44278, T4_44280, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t95088 = T4_44280; ({ const Value t95089[] = {Value(1.0)}; invoke(t95088, NM(313), SITE(62096), t95089, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_44282 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t95090 = P14_44281; ({ const Value t95091[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_344, Value(0.0)}; invoke(t95090, NM(169), SITE(62097), t95091, uint32_t(8)); }); });
(void)({ const Value t95092 = P14_44281; ({ const Value t95093[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_44279, NM(296), SITE(62098)), made(SHAPE(1193), {Value(1.0), white2_44282})}; invoke(t95092, NM(380), SITE(62099), t95093, uint32_t(10)); }); });
(void)({ const Value t95094 = P14_44281; ({ const Value t95095[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t95094, NM(259), SITE(62100), t95095, uint32_t(5)); }); });
Value l_44283 = Value(array());
{ double e_44284 = 1.0;
for (; (e_44284 < 8.0); (e_44284 = (e_44284 + 1.0))) {
(void)({ const Value t95097 = l_44283; ({ const Value t95098[] = {listed({listed({Value(((-13.0) + e_44284)), Value(0.0)}), listed({Value(((-13.0) + e_44284)), Value(11.0)})})}; invoke(t95097, NM(5), SITE(62101), t95098, uint32_t(1)); }); });
} }
(void)({ const Value t95099 = P14_44281; ({ const Value t95100[] = {l_44283, get(P14_44281, NM(365), SITE(62102)), Value(0.5)}; invoke(t95099, NM(372), SITE(62103), t95100, uint32_t(3)); }); });
(void)({ const Value t95101 = P14_44281; ({ const Value t95102[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t95103 = P14_44281; ({ const Value t95104[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t95103, NM(375), SITE(62104), t95104, uint32_t(1)); }); })}; invoke(t95101, NM(129), SITE(62105), t95102, uint32_t(2)); }); });
(void)({ const Value t95105 = P14_44281; ({ const Value t95106[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_44281, NM(365), SITE(62106)), Value(0.9)}; invoke(t95105, NM(372), SITE(62107), t95106, uint32_t(3)); }); });
(void)({ const Value t95107 = P14_44281; ({ const Value t95108[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_44282, Value(false)}; invoke(t95107, NM(130), SITE(62108), t95108, uint32_t(5)); }); });
(void)({ const Value t95109 = P14_44281; ({ const Value t95110[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t95109, NM(378), SITE(62109), t95110, uint32_t(3)); }); });
(void)({ const Value t95111 = P14_44281; ({ const Value t95112[] = {Value(30.0), Value(0.0), Value(14.0), TX(51), Value(1.0)}; invoke(t95111, NM(387), SITE(62110), t95112, uint32_t(5)); }); });
(void)({ const Value t95113 = P14_44281; ({ const Value t95114[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(51), Value(3.0)}; invoke(t95113, NM(387), SITE(62111), t95114, uint32_t(5)); }); });
return undefined;
}
// function 14914
Value w6683(const Call& c) { (void)c;   const double n3_44509 = num(c.fn->held_()[0]);  Value e_44517 = c[0]; 
return listed({listed({Value(((((-n3_44509) * 3.8) - 1.0) - (num(e_44517) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_44509) * 3.8) - 1.0) - (num(e_44517) * 3.4))), Value(1.2)})});
}
// function 15410
Value w6729(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_44834 = c.fn->held_()[0];  Value K_44835 = c[0]; Value l_44836 = c[1]; Value T4_44837 = c[2]; 
const Value t96804 = K_44835; needObject(t96804); Value c2_44838 = get(t96804, NM(127), SITE(63061)); Value css11_44839 = get(t96804, NM(359), SITE(63062)); Value mixc12_44840 = get(t96804, NM(360), SITE(63063)); Value L2_44841 = get(t96804, NM(97), SITE(63064)); const Value t96805 = T4_44837; needObject(t96805); Value m3_44842 = get(t96805, NM(361), SITE(63065)); Value doy_44843 = ({ const Value t96806[] = {K_44835}; call(G.doyOf_348, undefined, t96806, uint32_t(1)); }); double bloom4_44844 = ({ Value t96809 = ({ const Value t96807[] = {doy_44843, Value(108.0), Value(118.0)}; call(G.ease_27, undefined, t96807, uint32_t(3)); }); (num(t96809) * (1.0 - num(({ const Value t96808[] = {doy_44843, Value(134.0), Value(146.0)}; call(G.ease_27, undefined, t96808, uint32_t(3)); })))); }); double leaf4_44845 = ({ Value t96812 = ({ const Value t96810[] = {doy_44843, Value(112.0), Value(140.0)}; call(G.ease_27, undefined, t96810, uint32_t(3)); }); (num(t96812) * (1.0 - num(({ const Value t96811[] = {doy_44843, Value(304.0), Value(324.0)}; call(G.ease_27, undefined, t96811, uint32_t(3)); })))); }); double ripe_44846 = ({ Value t96815 = ({ const Value t96813[] = {doy_44843, Value(232.0), Value(250.0)}; call(G.ease_27, undefined, t96813, uint32_t(3)); }); (num(t96815) * (1.0 - num(({ const Value t96814[] = {doy_44843, Value(284.0), Value(300.0)}; call(G.ease_27, undefined, t96814, uint32_t(3)); })))); }); Value gold_44847 = ({ const Value t96816[] = {doy_44843, Value(280.0), Value(306.0)}; call(G.ease_27, undefined, t96816, uint32_t(3)); }); bool all6_44848 = less(m3_44842, Value(3.0), 1);
(void)({ const Value t96817 = c2_44838; invoke(t96817, NM(148), SITE(63066), nullptr, uint32_t(0)); });
for (Walk t96818(l_44836); t96818.next();) { Value p_44851 = t96818.now();
{
(void)({ const Value t96819 = c2_44838; ({ const Value t96820[] = {get(p_44851, NM(0), SITE(63067)), get(p_44851, NM(33), SITE(63068))}; invoke(t96819, NM(149), SITE(63069), t96820, uint32_t(2)); }); });
(void)({ const Value t96821 = c2_44838; ({ const Value t96822[] = {get(p_44851, NM(0), SITE(63070)), Value(({ Value t96823 = get(p_44851, NM(33), SITE(63071)); (num(t96823) - (1.3 * num(m3_44842))); }))}; invoke(t96821, NM(62), SITE(63072), t96822, uint32_t(2)); }); });
if (((leaf4_44845 + bloom4_44844) < 0.35)) {
{ double e_44852 = 0.0;
for (; (e_44852 < 6.0); (e_44852 = (e_44852 + 1.0))) {
{
double a2_44853 = ((e_44852 - 2.5) * 0.42); double r_44854 = ((1.2 + (0.45 * num(({ const Value t96825[] = {get(p_44851, NM(302), SITE(63073)), Value(e_44852)}; call(G.hash_28, undefined, t96825, uint32_t(2)); })))) * num(m3_44842));
(void)({ const Value t96826 = c2_44838; ({ const Value t96827[] = {get(p_44851, NM(0), SITE(63074)), Value(({ Value t96828 = get(p_44851, NM(33), SITE(63075)); (num(t96828) - (1.05 * num(m3_44842))); }))}; invoke(t96826, NM(149), SITE(63076), t96827, uint32_t(2)); }); });
(void)({ const Value t96829 = c2_44838; ({ const Value t96830[] = {add(get(p_44851, NM(0), SITE(63077)), Value((std::sin(a2_44853) * r_44854))), Value((({ Value t96831 = get(p_44851, NM(33), SITE(63078)); (num(t96831) - (1.05 * num(m3_44842))); }) - (std::cos(a2_44853) * r_44854)))}; invoke(t96829, NM(62), SITE(63079), t96830, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t96834 = ({ const Value t96832 = T4_44837; ({ const Value t96833[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t96832, NM(74), SITE(63080), t96833, uint32_t(1)); }); }); set(c2_44838, NM(146), t96834, SITE(63081)); t96834; });
(void)({ const double t96835 = Jmax(0.8, (0.1 * num(m3_44842))); set(c2_44838, NM(147), Value(t96835), SITE(63082)); t96835; });
(void)({ const Value t96836 = c2_44838; invoke(t96836, NM(150), SITE(63083), nullptr, uint32_t(0)); });
double full_44849 = Jmax(leaf4_44845, bloom4_44844);
if ((full_44849 > 0.05)) {
{
(void)({ const Value t96837 = c2_44838; invoke(t96837, NM(148), SITE(63084), nullptr, uint32_t(0)); });
for (Walk t96838(l_44836); t96838.next();) { Value p_44855 = t96838.now();
{
Value f3_44856 = ({ Value t96839 = G.FRUIT_491; element(t96839, double(i32((num(get(p_44855, NM(103), SITE(63085))) * 7.0)) | i32(0.0))); }); double k_44857 = (((0.9 + (0.25 * num(get(p_44855, NM(103), SITE(63086))))) * (0.88 + (0.12 * full_44849))) * num(m3_44842));
(void)({ const Value t96840 = f3_44856; ({ const Value t96841[] = {Value(function(w6730, "", 2, {c2_44838, p_44855, Value(k_44857)}, 2))}; invoke(t96840, NM(12), SITE(63087), t96841, uint32_t(1)); }); });
(void)({ const Value t96842 = c2_44838; invoke(t96842, NM(158), SITE(63088), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96853 = ({ const Value t96843[] = {({ const Value t96844[] = {({ const Value t96845 = K_44835; ({ const Value t96846[] = {get(T4_44837, NM(298), SITE(63089)), ({ const Value t96847 = K_44835; ({ const Value t96848[] = {({ const Value t96849 = L2_44841; ({ const Value t96850[] = {({ const Value t96851[] = {({ const Value t96852[] = {listed({Value(86.0), Value(116.0), Value(58.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_44847}; call(mixc12_44840, undefined, t96852, uint32_t(3)); }), (equal(kind3_44834, TX(6077)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_44844))}; call(mixc12_44840, undefined, t96851, uint32_t(3)); })}; invoke(t96849, NM(393), SITE(63090), t96850, uint32_t(1)); }); }), Value(0.5)}; invoke(t96847, NM(405), SITE(63091), t96848, uint32_t(2)); }); })}; invoke(t96845, NM(408), SITE(63092), t96846, uint32_t(2)); }); }), get(L2_44841, NM(287), SITE(63093)), Value((0.35 * num(get(L2_44841, NM(79), SITE(63094)))))}; call(mixc12_44840, undefined, t96844, uint32_t(3)); }), Value((0.55 + (0.45 * full_44849)))}; call(css11_44839, undefined, t96843, uint32_t(2)); }); set(c2_44838, NM(49), t96853, SITE(63095)); t96853; });
(void)({ const Value t96854 = c2_44838; invoke(t96854, NM(74), SITE(63096), nullptr, uint32_t(0)); });
(void)({ const Value t96855 = get(T4_44837, NM(365), SITE(63097)); set(c2_44838, NM(146), t96855, SITE(63098)); t96855; });
(void)({ const double t96856 = 0.7; set(c2_44838, NM(147), Value(t96856), SITE(63099)); t96856; });
(void)({ const Value t96857 = c2_44838; invoke(t96857, NM(54), SITE(63100), nullptr, uint32_t(0)); });
(void)({ const Value t96858 = c2_44838; const Value t96860 = get(t96858, NM(72), SITE(63101)); const double t96861 = (num(t96860) * 0.45); set(t96858, NM(72), Value(t96861), SITE(63102)); t96861; });
(void)({ const Value t96862 = c2_44838; invoke(t96862, NM(150), SITE(63103), nullptr, uint32_t(0)); });
(void)({ const Value t96863 = c2_44838; invoke(t96863, NM(61), SITE(63104), nullptr, uint32_t(0)); });
if (less(m3_44842, Value(9.0), 1)) {
for (Walk t96864(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t96864.next();) { const Value t96865 = listOf(t96864.now()); Value col_44861 = element(t96865, 0.0); Value k_44862 = element(t96865, 1.0);
{
(void)({ const Value t96866 = c2_44838; invoke(t96866, NM(148), SITE(63105), nullptr, uint32_t(0)); });
for (Walk t96867(l_44836); t96867.next();) { Value p_44863 = t96867.now();
{ double e_44864 = 0.0;
for (; (e_44864 < 9.0); (e_44864 = (e_44864 + 1.0))) {
{
double u_44865 = ({ Value t96871 = ({ const Value t96869[] = {Value(({ double t96870 = (num(get(p_44863, NM(302), SITE(63106))) * 17.0); (t96870 + e_44864); })), get(T4_44837, NM(362), SITE(63107)), Value((num(k_44862) * 50.0))}; call(G.hash_28, undefined, t96869, uint32_t(3)); }); (num(t96871) * G.TAU8_338); }); double v_44866 = ((std::sqrt(num(({ const Value t96872[] = {Value(({ double t96873 = (num(get(p_44863, NM(302), SITE(63108))) * 17.0); (t96873 + e_44864); })), get(T4_44837, NM(362), SITE(63109)), Value(((num(k_44862) * 50.0) + 1.0))}; call(G.hash_28, undefined, t96872, uint32_t(3)); }))) * 0.68) * num(m3_44842)); Value x_44867 = add(get(p_44863, NM(0), SITE(63110)), Value((std::cos(u_44865) * v_44866))); double y_44868 = (({ Value t96874 = get(p_44863, NM(33), SITE(63111)); (num(t96874) - (1.95 * num(m3_44842))); }) + ((std::sin(u_44865) * v_44866) * 1.25)); double w_44869 = ((0.13 + (0.12 * num(({ const Value t96875[] = {get(p_44863, NM(302), SITE(63112)), Value(e_44864)}; call(G.hash_28, undefined, t96875, uint32_t(2)); })))) * num(m3_44842));
(void)({ const Value t96876 = c2_44838; ({ const Value t96877[] = {Value((num(x_44867) - w_44869)), Value(y_44868)}; invoke(t96876, NM(149), SITE(63113), t96877, uint32_t(2)); }); });
(void)({ const Value t96878 = c2_44838; ({ const Value t96879[] = {x_44867, Value((y_44868 - (w_44869 * 1.1))), add(x_44867, Value(w_44869)), Value((y_44868 + (w_44869 * 0.1)))}; invoke(t96878, NM(157), SITE(63114), t96879, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t96883 = ({ const Value t96880[] = {({ const Value t96881 = get(K_44835, NM(97), SITE(63115)); ({ const Value t96882[] = {col_44861}; invoke(t96881, NM(393), SITE(63116), t96882, uint32_t(1)); }); }), Value(((num(k_44862) * full_44849) * (1.0 - (0.6 * bloom4_44844))))}; call(css11_44839, undefined, t96880, uint32_t(2)); }); set(c2_44838, NM(146), t96883, SITE(63117)); t96883; });
(void)({ const double t96884 = Jmax(0.8, (0.06 * num(m3_44842))); set(c2_44838, NM(147), Value(t96884), SITE(63118)); t96884; });
(void)({ const Value t96885 = c2_44838; invoke(t96885, NM(150), SITE(63119), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t96886 = (equal(kind3_44834, TX(6077)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f6731((all6_44848 ? 12.0 : 4.0), t96886, Jmax(1.0, (0.17 * num(m3_44842))), (0.9 * bloom4_44844), c2_44838, l_44836, T4_44837, m3_44842, css11_44839, mixc12_44840, K_44835, L2_44841); });
if (!equal(kind3_44834, TX(6077))) {
(void)({ Value t96887 = listed({Value(196.0), Value(52.0), Value(42.0)}); f6731((all6_44848 ? 11.0 : 4.0), t96887, Jmax(1.1, (0.16 * num(m3_44842))), (0.95 * ripe_44846), c2_44838, l_44836, T4_44837, m3_44842, css11_44839, mixc12_44840, K_44835, L2_44841); });
}
return undefined;
}
// has 15710
Value w6759(const Call& c) { (void)c;     Value R3_45054 = c[0]; 
return get(R3_45054, NM(2480), SITE(63439));
}
// bed 16658
Value w6824(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45253 = c[0]; Value a2_45254 = c[1]; Value w_45255 = c[2]; Value n3_45256 = c[3]; Value cols_45257 = c[4]; Value t97636 = c[5]; if (t97636.undef()) t97636 = Value(0.0); Value b_45258 = t97636; Value t97637 = c[6]; if (t97637.undef()) t97637 = Value(0.6); Value h4_45259 = t97637; 
(void)({ const Value t97638 = P14_45253; ({ const Value t97639[] = {({ Arr* t97640 = array(3); t97640->push(listed({a2_45254, b_45258})); spread(t97640, ({ const Value t97641 = global(NM(319), SITE(63650)); ({ const Value t97642[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w6825, "", 2, {a2_45254, w_45255, b_45258, h4_45259}, 2))}; invoke(t97641, NM(320), SITE(63651), t97642, uint32_t(2)); }); })); t97640->push(listed({add(a2_45254, w_45255), b_45258})); Value{t97640}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t97638, NM(129), SITE(63652), t97639, uint32_t(2)); }); });
{ double e_45262 = 0.0;
for (; less(Value(e_45262), n3_45256, 0); (e_45262 = (e_45262 + 1.0))) {
{
double u_45263 = (0.08 + (0.84 * num(({ const Value t97644[] = {Value(e_45262), n3_45256}; call(G.hash_28, undefined, t97644, uint32_t(2)); }))));
(void)({ const Value t97645 = P14_45253; ({ const Value t97646[] = {add(a2_45254, Value((num(w_45255) * u_45263))), add(add(b_45258, Value(((num(h4_45259) * (0.3 + (0.55 * num(({ const Value t97647[] = {Value(e_45262), n3_45256, Value(2.0)}; call(G.hash_28, undefined, t97647, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_45263))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t97648[] = {Value(e_45262), n3_45256, Value(3.0)}; call(G.hash_28, undefined, t97648, uint32_t(3)); }))))), element(cols_45257, ({ double t97649 = e_45262; Jmod(t97649, num(lengthOf(cols_45257, SITE(63653)))); })), Value(false)}; invoke(t97645, NM(130), SITE(63654), t97646, uint32_t(5)); }); });
}
} }
return undefined;
}
// path 19016
Value w6940(const Call& c) { Globals& G = *now_; (void)c;     Value q2_45836 = c[0]; 
(void)({ const Value t99127 = get(q2_45836, NM(362), SITE(64531)); set(q2_45836, NM(2490), t99127, SITE(64532)); t99127; });
for (Walk t99128(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149), TX(6150), TX(6151)})); t99128.next();) { Value k_45837 = t99128.now();
if (equal(Value(kindOf(element(q2_45836, k_45837))), TX(40))) {
(void)({ const Value t99130 = (truthy(element(q2_45836, k_45837)) ? ({ const Value t99129[] = {element(q2_45836, k_45837)}; call(G.P2_606, undefined, t99129, uint32_t(1)); }) : null); put(q2_45836, k_45837, t99130); t99130; });
}
}
if (truthy(get(q2_45836, NM(645), SITE(64533)))) {
(void)({ const Value t99133 = ({ const Value t99131 = get(q2_45836, NM(645), SITE(64534)); ({ const Value t99132[] = {Value(function(w6941, "", 1, {}, 2))}; invoke(t99131, NM(41), SITE(64535), t99132, uint32_t(1)); }); }); set(q2_45836, NM(645), t99133, SITE(64536)); t99133; });
}
return q2_45836;
}
// function 19019
Value w6941(const Call& c) { Globals& G = *now_; (void)c;     const Value t99134 = listOf(c[0]); Value p_45838 = element(t99134, 0.0); Value col_45839 = element(t99134, 1.0); Value back4_45840 = element(t99134, 2.0); 
return listed({({ const Value t99135[] = {p_45838}; call(G.P2_606, undefined, t99135, uint32_t(1)); }), col_45839, back4_45840});
}
// mind 19762
Value w6973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45945 = c[0]; Value odd3_45946 = c[1]; Value back4_45947 = c[2]; Value town2_45948 = c[3]; 
if (truthy(({ const Value t99454 = ({ const Value t99451 = get(get(self, NM(807), SITE(64799)), NM(2505), SITE(64800)); truthy(t99451) ? t99451 : ({ const Value t99450 = odd3_45946; !truthy(t99450) ? t99450 : get(get(self, NM(807), SITE(64801)), NM(1993), SITE(64802)); }); }); !truthy(t99454) ? t99454 : Value(!truthy(({ const Value t99452 = G.SILENT_637; ({ const Value t99453[] = {get(o_45945, NM(88), SITE(64803))}; invoke(t99452, NM(10), SITE(64804), t99453, uint32_t(1)); }); }))); }))) {
return ({ const Value t99455 = self; ({ const Value t99456[] = {o_45945, odd3_45946}; invoke(t99455, NM(852), SITE(64805), t99456, uint32_t(2)); }); });
}
Value q2_45949 = get(self, NM(1129), SITE(64806)); double p_45950 = ({ double t99458 = ({ Value t99457 = (truthy(odd3_45946) ? get(q2_45949, NM(2506), SITE(64807)) : get(q2_45949, NM(95), SITE(64808))); (num(t99457) * (less(get(o_45945, NM(121), SITE(64809)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t99458 * (truthy(town2_45948) ? 0.5 : 1.0)); });
(void)({ const double t99459 = 0.0; set(o_45945, NM(2507), Value(t99459), SITE(64810)); t99459; });
Value r_45951 = ({ const Value t99460 = self; invoke(t99460, NM(1282), SITE(64811), nullptr, uint32_t(0)); });
if (({ Value t99462 = ({ const Value t99461 = self; invoke(t99461, NM(1282), SITE(64812), nullptr, uint32_t(0)); }); less(t99462, Value((truthy(odd3_45946) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t99464 = (0.7 + (0.5 * num(({ const Value t99463 = self; invoke(t99463, NM(1282), SITE(64813), nullptr, uint32_t(0)); })))); set(o_45945, NM(351), Value(t99464), SITE(64814)); t99464; });
}
if ((less(r_45951, Value(p_45950), 1) || ({ Value t99465 = get(get(self, NM(807), SITE(64815)), NM(90), SITE(64816)); less(t99465, get(self, NM(1971), SITE(64817)), 0); }))) {
return undefined;
}
Value how_45952 = ({ const Value t99466[] = {get(q2_45949, NM(2498), SITE(64818)), ({ const Value t99467 = self; invoke(t99467, NM(1282), SITE(64819), nullptr, uint32_t(0)); })}; call(G.pickWay_646, undefined, t99466, uint32_t(2)); });
if (truthy(({ const Value t99471 = ({ const Value t99469 = back4_45947; !truthy(t99469) ? t99469 : Value(({ Value t99468 = how_45952; equal(t99468, Value(G.TAP_641)); })); }); !truthy(t99471) ? t99471 : Value(less(({ const Value t99470 = self; invoke(t99470, NM(1282), SITE(64820), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_45952 = Value(G.SHORT_642));
}
if (truthy(({ const Value t99472 = self; ({ const Value t99473[] = {o_45945, how_45952, (truthy(odd3_45946) ? (truthy(back4_45947) ? TX(6154) : TX(6155)) : TX(208))}; invoke(t99472, NM(2494), SITE(64821), t99473, uint32_t(3)); }); }))) {
{
(void)({ const double t99474 = 1.0; set(o_45945, NM(2507), Value(t99474), SITE(64822)); t99474; });
(void)({ const Value t99479 = ({ Value t99478 = get(get(self, NM(807), SITE(64823)), NM(90), SITE(64824)); add(t99478, ({ Arr* t99475 = array(2); spread(t99475, ({ const Value t99476 = get(q2_45949, NM(574), SITE(64825)); truthy(t99476) ? t99476 : listed({Value(15.0), Value(90.0)}); })); t99475->push(Value(Jpow(num(({ const Value t99477 = self; invoke(t99477, NM(1282), SITE(64826), nullptr, uint32_t(0)); })), 2.2))); const Value t99475r = call(G.mix_25, undefined, t99475->a, uint32_t(t99475->n)); keep(t99475); t99475r; })); }); set(self, NM(1971), t99479, SITE(64827)); t99479; });
}
}
return undefined;
}
// slip 20945
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46464 = c[0]; Value z_46465 = c[1]; 
return Value((less(get(o_46464, NM(121), SITE(66324)), Value(0.0), 1) ? ({ double t100850 = (num(z_46465) - G.OURS_32); (t100850 / G.LANE_31); }) : ({ double t100853 = (num(get(get(o_46464, NM(659), SITE(66321)), NM(361), SITE(66322))) - 1.0); (t100853 - ({ double t100852 = (num(z_46465) - num(({ const Value t100851[] = {get(o_46464, NM(659), SITE(66323))}; call(G.base_38, undefined, t100851, uint32_t(1)); }))); (t100852 / G.LANE_31); })); })));
}
// at11 21020
Value w7096(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_46524 = c.fn->held_()[0]; const double hi_46525 = num(c.fn->held_()[1]); const Value o_46516 = c.fn->held_()[2]; const Value z0_46523 = c.fn->held_()[3]; const Value h4_46522 = c.fn->held_()[4]; const Value list4_46520 = c.fn->held_()[5]; const Value gap3_46526 = c.fn->held_()[6]; const Value E2_46521 = c.fn->held_()[7]; const Value me_46518 = c.fn->held_()[8]; Box* best2_46527 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_46529 = c[0]; Value k_46530 = c[1]; 
if ((less(z_46529, Value((num(lo_46524) - 0.000001)), 0) || less(z_46529, Value((hi_46525 + 0.000001)), 1))) {
return undefined;
}
Value slack_46531 = ({ const Value t100954 = self; ({ const Value t100955[] = {o_46516, z0_46523, z_46529, h4_46522, list4_46520, gap3_46526}; invoke(t100954, NM(357), SITE(66412), t100955, uint32_t(6)); }); });
if (equal(slack_46531, null)) {
return undefined;
}
bool wrong_46532 = (less(get(o_46516, NM(121), SITE(66415)), Value(0.0), 1) ? less(z_46529, get(E2_46521, NM(658), SITE(66413)), 1) : less(z_46529, get(E2_46521, NM(658), SITE(66414)), 0)); Value u_46533 = ({ Value t100964 = ({ Value t100961 = add(add(({ const Value t100956 = self; ({ const Value t100957[] = {o_46516, Value((num(z_46529) - num(z0_46523)))}; invoke(t100956, NM(2443), SITE(66416), t100957, uint32_t(2)); }); }), Value((wrong_46532 ? 0.9 : 0.0))), k_46530); add(t100961, Value(((({ double t100960 = (num(z_46529) - (num(({ Value t100958 = get(me_46518, NM(80), SITE(66417)); add(t100958, get(me_46518, NM(343), SITE(66418))); })) / 2.0)); (t100960 * (num(z0_46523) - (num(({ Value t100959 = get(me_46518, NM(80), SITE(66419)); add(t100959, get(me_46518, NM(343), SITE(66420))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t100964, Value((0.4 * Jmax(0.0, (1.0 - ({ double t100963 = ({ double t100962 = (num(z_46529) - num(h4_46522)); (t100962 - num(get(me_46518, NM(343), SITE(66421)))); }); Jmax(t100963, ((num(get(me_46518, NM(80), SITE(66422))) - num(z_46529)) - num(h4_46522))); })))))); });
if ((!truthy(best2_46527->v) || less(u_46533, get(best2_46527->v, NM(827), SITE(66423)), 0))) {
(void)(best2_46527->v = made(SHAPE(1259), {z_46529, slack_46531, u_46533, Value(wrong_46532), Value(false), get(self, NM(572), SITE(66424))}));
}
return undefined;
}
// function 21088
Value w7104(const Call& c) { (void)c;   const Value z0_46584 = c.fn->held_()[0]; const Value to_46587 = c.fn->held_()[1]; const Value h4_46583 = c.fn->held_()[2];  Value e_46590 = c[0]; 
return Value((({ Value t101058 = get(e_46590, NM(343), SITE(66499)); less(t101058, Value((Jmin(num(z0_46584), num(to_46587)) - num(h4_46583))), 1); }) && ({ Value t101059 = get(e_46590, NM(80), SITE(66500)); less(t101059, add(Value(Jmax(num(z0_46584), num(to_46587))), h4_46583), 0); })));
}
// plan 21275
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_46651 = get(self, NM(807), SITE(66706)); Value q2_46652 = get(T4_46651, NM(583), SITE(66707)); Value a2_46653 = get(self, NM(1413), SITE(66708)); Value fast_46654 = get(T4_46651, NM(925), SITE(66709)); double top2_46655 = ({ double t101259 = (truthy(fast_46654) ? 1.55 : 0.95); Jmin(t101259, (std::fabs(num(get(T4_46651, NM(321), SITE(66710)))) * 0.11)); }); double acc_46656 = (truthy(fast_46654) ? 2.6 : 1.05);
Value x_46657 = get(T4_46651, NM(901), SITE(66711)); Value u_46658 = get(T4_46651, NM(1439), SITE(66712));
{ double i_46659 = 0.0;
for (; ({ double t101261 = i_46659; (t101261 <= G.SEE_683); }); (i_46659 = (i_46659 + 1.0))) {
{
(void)({ double t101265 = i_46659; ({ const Value t101264 = ({ const Value t101262 = self; ({ const Value t101263[] = {x_46657, q2_46652}; invoke(t101262, NM(33), SITE(66713), t101263, uint32_t(2)); }); }); put(a2_46653, Value(t101265), t101264); t101264; }); });
{ double j_46660 = 0.0;
for (; (j_46660 < 2.0); (j_46660 = (j_46660 + 1.0))) {
{
double d_46661 = ({ Value t101267 = get(self, NM(2551), SITE(66714)); (num(t101267) - num(x_46657)); }); Value w_46662 = ({ const Value t101268[] = {Value((Jsign(d_46661) * Jmin((4.5 * std::fabs(d_46661)), std::sqrt(((1.7 * acc_46656) * std::fabs(d_46661)))))), Value((-top2_46655)), Value(top2_46655)}; call(G.clamp_24, undefined, t101268, uint32_t(3)); });
double b_46663 = (({ double t101269 = (((std::fabs(num(w_46662)) < std::fabs(num(u_46658))) || ((num(w_46662) * num(u_46658)) < 0.0)) ? Jmax(acc_46656, 2.2) : acc_46656); (t101269 * G.STEP2_682); }) / 2.0);
(void)(u_46658 = ({ Value t101271 = u_46658; add(t101271, ({ const Value t101270[] = {Value((num(w_46662) - num(u_46658))), Value((-b_46663)), Value(b_46663)}; call(G.clamp_24, undefined, t101270, uint32_t(3)); })); }));
(void)(x_46657 = ({ Value t101273 = x_46657; add(t101273, Value((({ Value t101272 = u_46658; (num(t101272) * G.STEP2_682); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// do 21411
Value w7134(const Call& c) { (void)c;   const Value H5_46746 = c.fn->held_()[0]; const Value how_46743 = c.fn->held_()[1]; const Value why_46744 = c.fn->held_()[2];  Value q2_46747 = c[0]; 
(void)({ const Value t101465 = H5_46746; ({ const Value t101466[] = {q2_46747, ({ const Value t101467 = H5_46746; ({ const Value t101468[] = {how_46743}; invoke(t101467, NM(1294), SITE(66903), t101468, uint32_t(1)); }); }), why_46744}; invoke(t101465, NM(2494), SITE(66904), t101466, uint32_t(3)); }); });
(void)({ const double t101469 = Jmax(num(get(q2_46747, NM(351), SITE(66905))), 0.7); set(q2_46747, NM(351), Value(t101469), SITE(66906)); t101469; });
return undefined;
}
// furry 24826
Value w7225(const Call& c) { Globals& G = *now_; (void)c;     Value l_47414 = c[0]; Value i_47415 = c[1]; Value j_47416 = c[2]; Value len_47417 = c[3]; Value gap3_47418 = c[4]; 
Value s2_47419 = Value(array());
{ double n3_47420 = 0.0;
for (; ({ double t103519 = n3_47420; less(Value(t103519), lengthOf(l_47414, SITE(69255)), 0); }); (n3_47420 = (n3_47420 + 1.0))) {
{
Value a2_47421 = element(l_47414, n3_47420); Value b_47422 = element(l_47414, ({ double t103520 = (n3_47420 + 1.0); Jmod(t103520, num(lengthOf(l_47414, SITE(69256)))); }));
if ((less(Value(n3_47420), i_47415, 0) || less(Value(n3_47420), j_47416, 3))) {
{
(void)({ const Value t103521 = s2_47419; ({ const Value t103522[] = {glue({TX(2004), element(a2_47421, 0.0), TX(335), element(a2_47421, 1.0)})}; invoke(t103521, NM(5), SITE(69257), t103522, uint32_t(1)); }); });
continue;
}
}
double d_47423 = ({ double t103525 = ({ Value t103523 = element(b_47422, 0.0); (num(t103523) - num(element(a2_47421, 0.0))); }); Jhypot(t103525, ({ Value t103524 = element(b_47422, 1.0); (num(t103524) - num(element(a2_47421, 1.0))); })); }); Value k_47424 = ({ const Value t103526[] = {Value(1.0), Value(Jround((d_47423 / num(gap3_47418))))}; call(G.max4_765, undefined, t103526, uint32_t(2)); }); double u_47425 = (({ Value t103527 = element(b_47422, 0.0); (num(t103527) - num(element(a2_47421, 0.0))); }) / d_47423); double v_47426 = (({ Value t103528 = element(b_47422, 1.0); (num(t103528) - num(element(a2_47421, 1.0))); }) / d_47423);
{ double e_47427 = 0.0;
for (; less(Value(e_47427), k_47424, 0); (e_47427 = (e_47427 + 1.0))) {
{
Value x_47428 = ({ const Value t103530[] = {element(a2_47421, 0.0), element(b_47422, 0.0), Value((e_47427 / num(k_47424)))}; call(G.mix_25, undefined, t103530, uint32_t(3)); }); Value y_47429 = ({ const Value t103531[] = {element(a2_47421, 1.0), element(b_47422, 1.0), Value((e_47427 / num(k_47424)))}; call(G.mix_25, undefined, t103531, uint32_t(3)); }); double h4_47430 = (num(len_47417) * (0.7 + (0.6 * num(({ const Value t103532[] = {Value(n3_47420), Value(e_47427), Value(5.0)}; call(G.hash_28, undefined, t103532, uint32_t(3)); }))))); double r_47431 = (d_47423 / num(k_47424));
(void)({ const Value t103533 = s2_47419; ({ const Value t103534[] = {glue({TX(2004), ({ const Value t103535 = x_47428; ({ const Value t103536[] = {Value(4.0)}; invoke(t103535, NM(81), SITE(69258), t103536, uint32_t(1)); }); }), TX(335), ({ const Value t103537 = y_47429; ({ const Value t103538[] = {Value(4.0)}; invoke(t103537, NM(81), SITE(69259), t103538, uint32_t(1)); }); }), TX(1528), ({ const Value t103539 = Value((num(add(x_47428, Value(((u_47425 * r_47431) * 0.5)))) - ((v_47426 * h4_47430) * 0.6))); ({ const Value t103540[] = {Value(4.0)}; invoke(t103539, NM(81), SITE(69260), t103540, uint32_t(1)); }); }), TX(335), ({ const Value t103541 = add(add(y_47429, Value(((v_47426 * r_47431) * 0.5))), Value(((u_47425 * h4_47430) * 0.6))); ({ const Value t103542[] = {Value(4.0)}; invoke(t103541, NM(81), SITE(69261), t103542, uint32_t(1)); }); }), TX(335), ({ const Value t103543 = Value((num(add(x_47428, Value(((u_47425 * r_47431) * 1.15)))) - (v_47426 * h4_47430))); ({ const Value t103544[] = {Value(4.0)}; invoke(t103543, NM(81), SITE(69262), t103544, uint32_t(1)); }); }), TX(335), ({ const Value t103545 = add(add(y_47429, Value(((v_47426 * r_47431) * 1.15))), Value((u_47425 * h4_47430))); ({ const Value t103546[] = {Value(4.0)}; invoke(t103545, NM(81), SITE(69263), t103546, uint32_t(1)); }); })})}; invoke(t103533, NM(5), SITE(69264), t103534, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(2295), ({ const Value t103549 = ({ const Value t103547 = s2_47419; ({ const Value t103548[] = {TX(26)}; invoke(t103547, NM(42), SITE(69265), t103548, uint32_t(1)); }); }); ({ const Value t103550[] = {Value(1.0)}; invoke(t103549, NM(358), SITE(69266), t103550, uint32_t(1)); }); })), TX(3404));
}
// ready2 25627
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value q2_47484 = c[0]; 
if (!truthy(get(q2_47484, NM(1228), SITE(69309)))) {
{
for (Walk t103639(listed({TX(587), TX(536), TX(1405), TX(6199), TX(6200), TX(452)})); t103639.next();) { Value k_47485 = t103639.now();
if (equal(Value(kindOf(element(q2_47484, k_47485))), TX(40))) {
{
if (equal(k_47485, TX(536))) {
{
(void)({ const Value t103640 = element(q2_47484, k_47485); set(q2_47484, NM(823), t103640, SITE(69310)); t103640; });
if (truthy(({ const Value t103642 = ({ const Value t103641 = get(q2_47484, NM(737), SITE(69311)); !truthy(t103641) ? t103641 : get(q2_47484, NM(702), SITE(69312)); }); !truthy(t103642) ? t103642 : get(q2_47484, NM(115), SITE(69313)); }))) {
(void)({ const Value t103644 = ({ const Value t103643[] = {q2_47484}; call(G.reach_798, undefined, t103643, uint32_t(1)); }); set(q2_47484, NM(820), t103644, SITE(69314)); t103644; });
}
}
}
if (equal(k_47485, TX(587))) {
(void)({ const Value t103646 = ({ const Value t103645[] = {element(q2_47484, k_47485), get(q2_47484, NM(543), SITE(69315))}; call(G.ridge_799, undefined, t103645, uint32_t(2)); }); set(q2_47484, NM(107), t103646, SITE(69316)); t103646; });
}
(void)({ const Value t103648 = ({ const Value t103647[] = {element(q2_47484, k_47485)}; call(G.P6_794, undefined, t103647, uint32_t(1)); }); put(q2_47484, k_47485, t103648); t103648; });
}
}
}
(void)({ const bool t103649 = true; set(q2_47484, NM(1228), Value(t103649), SITE(69317)); t103649; });
}
}
return q2_47484;
}
// DRESS 26424
Value w7322(const Call& c) { (void)c;     Value q__47808 = c[0]; 
return Value(!!truthy(({ const Value t104293 = ({ const Value t104292 = ({ const Value t104291 = q__47808; !truthy(t104291) ? t104291 : get(q__47808, NM(103), SITE(69795)); }); !truthy(t104292) ? t104292 : get(q__47808, NM(702), SITE(69796)); }); !truthy(t104293) ? t104293 : Value(less(get(q__47808, NM(543), SITE(69797)), Value(1.1), 0)); })));
}
// function 27275
Value w7376(const Call& c) { Globals& G = *now_; (void)c;   const Value front5_47964 = c.fn->held_()[0]; const Value id_47962 = c.fn->held_()[1]; const Value i_47963 = c.fn->held_()[2];  Value x_47965 = c[0]; 
if (truthy(front5_47964)) {
return ({ const Value t104927 = element(G.AHEAD_907, id_47962); !t104927.none() ? t104927 : Value(5.35); });
}
if (equal(id_47962, TX(225))) {
{
double k_47966 = Jmod(num(({ const Value t104928 = get(i_47963, NM(296), SITE(70290)); truthy(t104928) ? t104928 : Value(0.0); })), 3.0);
if (!(k_47966 == 1.0)) {
return Value((truthy(k_47966) ? 6.0 : 5.75));
}
double n3_47967 = 0.0;
while (((n3_47967 < 3.0) && less(x_47965, element(({ Value t104929 = G.THATCH_906; element(t104929, (n3_47967 + 1.0)); }), 0.0), 1))) {
(n3_47967 = (n3_47967 + 1.0));
}
const Value t104931 = listOf(({ Value t104930 = G.THATCH_906; element(t104930, n3_47967); })); Value a2_47968 = element(t104931, 0.0); Value h4_47969 = element(t104931, 1.0); const Value t104933 = listOf(({ Value t104932 = G.THATCH_906; element(t104932, (n3_47967 + 1.0)); })); Value b_47970 = element(t104933, 0.0); Value j_47971 = element(t104933, 1.0);
return Value((num(add(h4_47969, Value(({ double t104935 = ({ double t104934 = (num(j_47971) - num(h4_47969)); (t104934 * (num(x_47965) - num(a2_47968))); }); (t104935 / (num(b_47970) - num(a2_47968))); })))) - 0.08));
}
}
return ({ const Value t104938 = element(G.TOPS2_904, id_47962); !t104938.none() ? t104938 : (equal(get(i_47963, NM(494), SITE(70293)), TX(329)) ? Value((5.25 + (num(x_47965) * 0.0136))) : ({ const Value t104937 = ({ Value t104936 = G.OWN3_905; element(t104936, get(i_47963, NM(494), SITE(70291))); }); !t104937.none() ? t104937 : get(G.OWN3_905, NM(635), SITE(70292)); })); });
}
// function 27419
Value w7403(const Call& c) { (void)c;   const Value x_48050 = c.fn->held_()[0]; const Value len_48029 = c.fn->held_()[1]; const Value l_48035 = c.fn->held_()[2];  Value g_48051 = c[0]; 
return ({ const bool t105256 = (equal(get(g_48051, NM(632), SITE(70560)), TX(943)) && !truthy(get(g_48051, NM(905), SITE(70561)))); !t105256 ? Value(t105256) : ({ const bool t105255 = ({ double t105252 = std::fabs((num(get(g_48051, NM(891), SITE(70562))) - num(x_48050))); (t105252 < ((num(add(get(g_48051, NM(11), SITE(70563)), len_48029)) / 2.0) + 0.6)); }); t105255 ? Value(t105255) : ({ const Value t105253 = l_48035; ({ const Value t105254[] = {Value(function(w7404, "", 1, {x_48050}, 2))}; invoke(t105253, NM(8), SITE(70564), t105254, uint32_t(1)); }); }); }); });
}
// function 28072
static Sleeper g7445(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48232 = c.fn->held_()[0]; const Value c2_48248 = c.fn->held_()[1]; const Value v_48238 = c.fn->held_()[2];  
(void)({ const double t105943 = (truthy(({ const Value t105941 = S37_48232; ({ const Value t105942[] = {Value(0.6)}; invoke(t105941, NM(702), SITE(71287), t105942, uint32_t(1)); }); })) ? 1.0 : 0.0); set(c2_48248, NM(737), Value(t105943), SITE(71288)); t105943; });
(void)(co_await Each{({ const Value t105944 = S37_48232; ({ const Value t105945[] = {({ const Value t105946 = S37_48232; ({ const Value t105947[] = {Value(2.0), Value(5.0)}; invoke(t105946, NM(304), SITE(71289), t105947, uint32_t(2)); }); })}; invoke(t105944, NM(831), SITE(71290), t105945, uint32_t(1)); }); })});
(void)({ const double t105948 = 0.0; set(c2_48248, NM(737), Value(t105948), SITE(71291)); t105948; });
if (truthy(({ const Value t105949 = S37_48232; ({ const Value t105950[] = {Value(0.5)}; invoke(t105949, NM(702), SITE(71292), t105950, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t105951 = c2_48248; ({ const Value t105952[] = {({ Value t105955 = get(c2_48248, NM(0), SITE(71293)); add(t105955, ({ const Value t105953 = S37_48232; ({ const Value t105954[] = {Value((-0.8)), Value(0.8)}; invoke(t105953, NM(304), SITE(71294), t105954, uint32_t(2)); }); })); }), get(c2_48248, NM(298), SITE(71295)), made(SHAPE(171), {Value((num(v_48238) * 0.6))})}; invoke(t105951, NM(895), SITE(71296), t105952, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7445(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7445(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// alone 34858
Value w7754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_49195 = c[0]; Value a2_49196 = c[1]; 
Value P14_49197 = get(self, NM(906), SITE(74620));
if (!truthy(P14_49197)) {
return undefined;
}
(void)({ Value t110197 = ({ Obj* t110184 = object(2); copyInto(t110184, K_49195); t110184->put(NM(848), self); Value{t110184}; }); Value t110198 = ({ const Value t110185 = K_49195; ({ const Value t110186[] = {({ Value t110187 = get(P14_49197, NM(283), SITE(74621)); add(t110187, get(a2_49196, NM(0), SITE(74622))); }), get(a2_49196, NM(298), SITE(74623))}; invoke(t110185, NM(419), SITE(74624), t110186, uint32_t(2)); }); }); Value t110199 = ({ const Value t110188 = K_49195; ({ const Value t110189[] = {({ Value t110194 = ({ const Value t110190 = get(K_49195, NM(308), SITE(74625)); ({ const Value t110191[] = {({ Value t110192 = get(P14_49197, NM(283), SITE(74626)); add(t110192, get(a2_49196, NM(0), SITE(74627))); })}; invoke(t110190, NM(481), SITE(74628), t110191, uint32_t(1)); }); }); add(t110194, ({ const Value t110193 = get(a2_49196, NM(104), SITE(74629)); truthy(t110193) ? t110193 : Value(0.0); })); }), get(a2_49196, NM(298), SITE(74630))}; invoke(t110188, NM(420), SITE(74631), t110189, uint32_t(2)); }); }); f1422(t110197, a2_49196, t110198, t110199, ({ Value t110196 = get(K_49195, NM(101), SITE(74632)); (num(t110196) / num(({ Value t110195 = get(a2_49196, NM(298), SITE(74633)); add(t110195, get(K_49195, NM(409), SITE(74634))); }))); })); });
return undefined;
}
// function 34922
Value w7765(const Call& c) { (void)c;     Value v_49221 = c[0]; 
return ({ const Value t110271 = ({ const Value t110269 = Value(Jround((num(v_49221) * 0.62))); ({ const Value t110270[] = {Value(16.0)}; invoke(t110269, NM(963), SITE(74698), t110270, uint32_t(1)); }); }); ({ const Value t110272[] = {Value(2.0), TX(33)}; invoke(t110271, NM(964), SITE(74699), t110272, uint32_t(2)); }); });
}
// function 38313
Value w7940(const Call& c) { (void)c;   const Value v_50303 = c.fn->held_()[0];  Value p_50304 = c[0]; 
return Value(equal(get(p_50304, NM(127), SITE(76131)), v_50303));
}
// function 43487
Value w8037(const Call& c) { (void)c;     Value i_50666 = c[0]; 
return Value(equal(get(i_50666, NM(9), SITE(76653)), TX(211)));
}
// function 43552
Value w8057(const Call& c) { Globals& G = *now_; (void)c;   const Value w_50714 = c.fn->held_()[0];  Value X_50740 = c[0]; 
return Value((({ Value t113326 = ({ const Value t113323[] = {({ const Value t113324 = w_50714; ({ const Value t113325[] = {X_50740}; invoke(t113324, NM(305), SITE(76759), t113325, uint32_t(1)); }); })}; call(G.base_38, undefined, t113323, uint32_t(1)); }); (num(t113326) - G.OURS_32); }) - 2.4));
}
// fb 44517
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value x_51199 = c[0]; Value y_51200 = c[1]; 
return ({ const Value t114068[] = {G.F3_1211, x_51199, y_51200}; call(G.read2_1218, undefined, t114068, uint32_t(3)); });
}
// mam 45020
Value w8181(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51632 = c[0]; Value ph_51633 = c[1]; Value r_51634 = c[2]; 
Value a2_51635 = ({ const Value t114647[] = {Value((-0.8)), Value(0.8)}; call(r_51634, undefined, t114647, uint32_t(2)); }); double ca_51636 = std::cos(num(a2_51635)); double sa_51637 = std::sin(num(a2_51635)); Value k_51638 = ({ const Value t114648[] = {Value(1.15), Value(1.6)}; call(r_51634, undefined, t114648, uint32_t(2)); }); Value s0_51639 = ({ const Value t114649[] = {s2_51632, Value(7.0)}; call(G.hash_28, undefined, t114649, uint32_t(2)); }); Value s1_51640 = ({ const Value t114650[] = {s2_51632, Value(8.0)}; call(G.hash_28, undefined, t114650, uint32_t(2)); });
return Value(function(w8182, "", 3, {s0_51639, s1_51640, ph_51633, Value(ca_51636), Value(sa_51637), k_51638, s2_51632}, 2));
}
// function 45582
Value w8203(const Call& c) { (void)c;     const Value t114829 = listOf(c[0]); Value z_51778 = element(t114829, 0.0); Value gap3_51779 = element(t114829, 1.0); Value w_51780 = element(t114829, 2.0); 
return made(SHAPE(1401), {TX(6428), z_51778, gap3_51779, w_51780, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// draw 46364
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_51956 = ({ const Value t115399 = get(self, NM(2383), SITE(77713)); !t115399.none() ? t115399 : Value(12.0); }); Value arid_51957 = ({ const Value t115400 = get(self, NM(594), SITE(77714)); truthy(t115400) ? t115400 : Value(0.0); }); Value l_51958 = ({ const Value t115401 = G.DICE_1297; ({ const Value t115402[] = {Value(function(w8239, "", 1, {T4_51956, arid_51957, self}, 2))}; invoke(t115401, NM(41), SITE(77715), t115402, uint32_t(1)); }); });
double r_51959 = ({ Value t115406 = ({ const Value t115403 = self; invoke(t115403, NM(1282), SITE(77716), nullptr, uint32_t(0)); }); (num(t115406) * num(({ const Value t115404 = l_51958; ({ const Value t115405[] = {Value(function(w8240, "", 2, {}, 2)), Value(0.0)}; invoke(t115404, NM(613), SITE(77717), t115405, uint32_t(2)); }); }))); });
for (Walk t115407(l_51958); t115407.next();) { Value e_51964 = t115407.now();
if (((r_51959 = ({ double t115408 = r_51959; (t115408 - num(element(e_51964, 1.0))); })) <= 0.0)) {
return element(e_51964, 0.0);
}
}
return TX(6433);
}
// seen2 49772
bool f8481(Value q2_53737, Value tall2_53738, Value tan_53733) { 
double top2_53739 = (-9.0);
{ double p_53740 = 50.0;
for (; ({ double t119742 = p_53740; (t119742 < (num(q2_53737) - 1.0)); }); (void)(p_53740 = (p_53740 * 1.05))) {
(void)(top2_53739 = ({ double t119744 = top2_53739; Jmax(t119744, num(({ const Value t119743[] = {Value(p_53740)}; call(tan_53733, undefined, t119743, uint32_t(1)); }))); }));
} }
return ({ Value t119747 = ({ const Value t119745[] = {q2_53737}; call(tan_53733, undefined, t119745, uint32_t(1)); }); less(t119747, Value(({ double t119746 = top2_53739; (t119746 - ((0.06 * num(tall2_53738)) / num(q2_53737))); })), 3); });
}
// function 54275
Value w8535(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_53999 = c[0]; 
(void)({ const Value t120258 = ({ const Value t120257[] = {get(self, NM(32), SITE(81506))}; call(G.heavenOf_1281, undefined, t120257, uint32_t(1)); }); ({ const Value t120259[] = {K_53999}; invoke(t120258, NM(1201), SITE(81507), t120259, uint32_t(1)); }); });
return Value(1.0);
}
// inside 54824
Value w8590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54273 = c[0]; Value o_54274 = c[1]; 
double u_54275 = ((num(s2_54273) - num(get(self, NM(467), SITE(82065)))) / 50.0); double i_54276 = std::floor(u_54275); double t_54277 = (u_54275 - i_54276); Value get_54278 = Value(function(w8591, "get", 1, {self}, 2)); Value a2_54279 = ({ const Value t120863[] = {Value(i_54276)}; call(get_54278, undefined, t120863, uint32_t(1)); }); Value b_54280 = ({ const Value t120864[] = {Value((i_54276 + 1.0))}; call(get_54278, undefined, t120864, uint32_t(1)); });
(void)({ const Value t120867 = ({ Value t120866 = element(a2_54279, 0.0); add(t120866, Value((({ Value t120865 = element(b_54280, 0.0); (num(t120865) - num(element(a2_54279, 0.0))); }) * t_54277))); }); set(o_54274, NM(2771), t120867, SITE(82066)); t120867; });
(void)({ const Value t120870 = ({ Value t120869 = element(a2_54279, 1.0); add(t120869, Value((({ Value t120868 = element(b_54280, 1.0); (num(t120868) - num(element(a2_54279, 1.0))); }) * t_54277))); }); set(o_54274, NM(1391), t120870, SITE(82067)); t120870; });
return o_54274;
}
// closer 55115
Value w8606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54347 = c[0]; Value F6_54348 = c[1]; 
if (truthy(({ const bool t120995 = less(get(g_54347, NM(298), SITE(82161)), Value(200.0), 0); t120995 ? Value(t120995) : get(F6_54348, NM(115), SITE(82162)); }))) {
return get(g_54347, NM(298), SITE(82163));
}
Value c2_54349 = get(self, NM(127), SITE(82164)); Value w_54350 = get(c2_54349, NM(32), SITE(82165)); double a2_54351 = ({ Value t120996 = get(g_54347, NM(283), SITE(82166)); (num(t120996) - num(get(F6_54348, NM(458), SITE(82167)))); }); Value b_54352 = ({ Value t120997 = get(g_54347, NM(283), SITE(82168)); add(t120997, get(F6_54348, NM(458), SITE(82169))); });
if (truthy(({ const Value t121000 = ({ const Value t120998 = w_54350; ({ const Value t120999[] = {Value((a2_54351 - 900.0)), b_54352, TX(253)}; invoke(t120998, NM(303), SITE(82170), t120999, uint32_t(3)); }); }); ({ const Value t121001[] = {Value(function(w8607, "", 1, {Value(a2_54351)}, 2))}; invoke(t121000, NM(8), SITE(82171), t121001, uint32_t(1)); }); }))) {
return get(g_54347, NM(298), SITE(82172));
}
Value S37_54353 = ({ const Value t121006 = ({ const Value t121004 = ({ const Value t121002 = w_54350; ({ const Value t121003[] = {Value((a2_54351 - 100.0)), add(b_54352, Value(100.0)), TX(311)}; invoke(t121002, NM(303), SITE(82173), t121003, uint32_t(3)); }); }); ({ const Value t121005[] = {Value(function(w8608, "", 1, {g_54347}, 2))}; invoke(t121004, NM(4), SITE(82174), t121005, uint32_t(1)); }); }); ({ const Value t121007[] = {Value(function(w8609, "", 1, {c2_54349}, 2))}; invoke(t121006, NM(41), SITE(82175), t121007, uint32_t(1)); }); });
for (Walk t121008(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t121008.next();) { Value z_54362 = t121008.now();
if (((less(z_54362, Value((num(get(g_54347, NM(298), SITE(82176))) - 20.0)), 0) && !truthy(({ const Value t121009 = S37_54353; ({ const Value t121010[] = {Value(function(w8611, "", 1, {z_54362}, 2))}; invoke(t121009, NM(8), SITE(82177), t121010, uint32_t(1)); }); }))) && !f8610(z_54362, a2_54351, b_54352, c2_54349))) {
return z_54362;
}
}
return get(g_54347, NM(298), SITE(82178));
}
// panes5 55269
Value f8641(double a2_54565, double z_54566, double y02_54567, double y12_54568, double w2_54569, double every_54570, double wide3_54571, Value far6_54513, Value glass3_54530, double gk_54531, Value L2_54515, double near11_54523, Value m3_54520, Value U2_54518, Value V3_54519) { Globals& G = *now_; 
if ((std::fabs(num(far6_54513)) > 700.0)) {
{
(void)f8638(a2_54565, Value(z_54566), y02_54567, y12_54568, w2_54569, ({ const Value t121298[] = {glass3_54530, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_1512, undefined, t121298, uint32_t(3)); }), gk_54531, 0.02, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
return undefined;
}
}
{ double u_54572 = a2_54565;
for (; ((u_54572 + wide3_54571) <= (z_54566 + 0.01)); (void)(u_54572 = (u_54572 + every_54570))) {
(void)({ double t121300 = u_54572; f8638(t121300, Value((u_54572 + wide3_54571)), y02_54567, y12_54568, w2_54569, glass3_54530, gk_54531, 0.02, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519); });
} }
return undefined;
}
// coat2 55401
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value w_54623 = c[0]; Value a2_54624 = c[1]; Value b_54625 = c[2]; 
if (truthy(get(w_54623, NM(288), SITE(82376)))) {
return listed({({ const Value t121328[] = {Value(102.0), Value(103.0), Value(105.0), Value(250.0)}; call(G.four_1523, undefined, t121328, uint32_t(4)); }), ({ const Value t121329[] = {Value(102.0), Value(103.0), Value(105.0), Value(100.0)}; call(G.four_1523, undefined, t121329, uint32_t(4)); }), ({ const Value t121330[] = {Value(128.0), Value(128.0), Value(128.0), Value(0.0)}; call(G.four_1523, undefined, t121330, uint32_t(4)); })});
}
Value A3_54626 = ({ const Value t121331[] = {w_54623}; call(G.ageOf_1193, undefined, t121331, uint32_t(1)); }); double m3_54627 = (num(add(a2_54624, b_54625)) / 2.0); Value k_54628 = ({ const Value t121332 = A3_54626; ({ const Value t121333[] = {Value(m3_54627)}; invoke(t121332, NM(494), SITE(82377), t121333, uint32_t(1)); }); }); Value t_54629 = (less(get(({ const Value t121336 = w_54623; ({ const Value t121337[] = {Value(m3_54627)}; invoke(t121336, NM(305), SITE(82379), t121337, uint32_t(1)); }); }), NM(619), SITE(82380)), Value(0.5), 1) ? ({ const Value t121334 = A3_54626; ({ const Value t121335[] = {Value(m3_54627), Value((-1.0))}; invoke(t121334, NM(494), SITE(82378), t121335, uint32_t(2)); }); }) : k_54628); Value s2_54630 = ({ const Value t121340 = ({ const Value t121338 = A3_54626; ({ const Value t121339[] = {a2_54624, b_54625}; invoke(t121338, NM(1119), SITE(82381), t121339, uint32_t(2)); }); }); ({ const Value t121341[] = {Value(function(w8649, "", 1, {}, 2))}; invoke(t121340, NM(469), SITE(82382), t121341, uint32_t(1)); }); }); Value f3_54631 = (truthy(s2_54630) ? get(s2_54630, NM(101), SITE(82383)) : listed({Value(1.0), Value(1.0), Value(1.0)}));
return listed({({ Arr* t121342 = array(2); spread(t121342, get(k_54628, NM(91), SITE(82384))); t121342->push(Value((250.0 * num(get(k_54628, NM(393), SITE(82385)))))); const Value t121342r = call(G.four_1523, undefined, t121342->a, uint32_t(t121342->n)); keep(t121342); t121342r; }), ({ Arr* t121343 = array(2); spread(t121343, get(t_54629, NM(91), SITE(82386))); t121343->push(Value((160.0 * num(get(k_54628, NM(650), SITE(82387)))))); const Value t121343r = call(G.four_1523, undefined, t121343->a, uint32_t(t121343->n)); keep(t121343); t121343r; }), ({ const Value t121344[] = {Value((128.0 * num(element(f3_54631, 0.0)))), Value((128.0 * num(element(f3_54631, 1.0)))), Value((128.0 * num(element(f3_54631, 2.0)))), Value((truthy(s2_54630) ? 200.0 : 0.0))}; call(G.four_1523, undefined, t121344, uint32_t(4)); })});
}
// tar 55559
Value w8655(const Call& c) { Globals& G = *now_; (void)c;     Value i_54668 = c[0]; Value s2_54669 = c[1]; 
double d_54670 = (num(s2_54669) - num(get(i_54668, NM(283), SITE(82449))));
return Value(({ double t121404 = (30.0 - num(({ const Value t121402[] = {Value(d_54670)}; call(G.verge_847, undefined, t121402, uint32_t(1)); }))); (t121404 + (equal(get(i_54668, NM(9), SITE(82450)), TX(17)) ? (5.4 * num(({ const Value t121403[] = {Value(d_54670)}; call(G.bay_1542, undefined, t121403, uint32_t(1)); }))) : 0.0)); }));
}
// pagoda 56876
Value w8736(const Call& c) { Globals& G = *now_; (void)c;     Value K_55104 = c[0]; Value i_55105 = c[1]; Value T4_55106 = c[2]; 
const Value t122142 = T4_55106; needObject(t122142); Value r_55107 = get(t122142, NM(313), SITE(82851)); double n3_55108 = (less(({ const Value t122143[] = {Value(1.0)}; call(r_55107, undefined, t122143, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_55109 = ({ Value t122145 = get(T4_55106, NM(361), SITE(82852)); (num(t122145) * (1.0 + (0.4 * num(({ const Value t122144[] = {Value(2.0)}; call(r_55107, undefined, t122144, uint32_t(1)); }))))); }); Value P14_55110 = ({ const Value t122146[] = {K_55104, get(T4_55106, NM(300), SITE(82853)), add(get(T4_55106, NM(33), SITE(82854)), Value(1.0)), Value(m3_55109), get(T4_55106, NM(92), SITE(82855))}; call(G.pen3_1566, undefined, t122146, uint32_t(5)); }); Value wall4_55111 = ({ const Value t122147 = T4_55106; ({ const Value t122148[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t122147, NM(366), SITE(82856), t122148, uint32_t(1)); }); }); Value roof4_55112 = ({ const Value t122149 = T4_55106; ({ const Value t122150[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t122149, NM(366), SITE(82857), t122150, uint32_t(1)); }); }); Value red_55113 = ({ const Value t122151 = T4_55106; ({ const Value t122152[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t122151, NM(366), SITE(82858), t122152, uint32_t(1)); }); }); const Value t122153 = K_55104; needObject(t122153); Value c2_55114 = get(t122153, NM(127), SITE(82859));
(void)({ const double t122154 = 0.9; set(c2_55114, NM(147), Value(t122154), SITE(82860)); t122154; });
(void)({ const Value t122155 = P14_55110; ({ const Value t122156[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t122157 = T4_55106; ({ const Value t122158[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t122157, NM(366), SITE(82861), t122158, uint32_t(1)); }); })}; invoke(t122155, NM(259), SITE(82862), t122156, uint32_t(5)); }); });
for (Walk t122159(listed({Value((-1.0)), Value(1.0)})); t122159.next();) { Value d_55117 = t122159.now();
{
(void)({ const Value t122160 = P14_55110; ({ const Value t122161[] = {Value(((num(d_55117) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_55111}; invoke(t122160, NM(259), SITE(82863), t122161, uint32_t(5)); }); });
(void)({ const Value t122162 = P14_55110; ({ const Value t122163[] = {listed({listed({Value(((num(d_55117) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_55117) * 15.0) - 5.0)), Value(3.1), Value(((num(d_55117) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_55117) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_55117) * 15.0) + 5.0)), Value(3.1), Value(((num(d_55117) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_55117) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_55117) * 15.0) - 5.4)), Value(2.7)})}), roof4_55112}; invoke(t122162, NM(596), SITE(82864), t122163, uint32_t(2)); }); });
}
}
Box* y_55115 = box(Value(1.2)); Box* w_55116 = box(Value(5.4));
{ double e_55118 = 0.0;
for (; (e_55118 < n3_55108); (e_55118 = (e_55118 + 1.0))) {
{
double h4_55119 = (3.0 - (e_55118 * 0.16));
(void)({ const Value t122165 = P14_55110; ({ const Value t122166[] = {Value((-num(w_55116->v))), y_55115->v, Value((num(w_55116->v) * 2.0)), Value(h4_55119), wall4_55111}; invoke(t122165, NM(259), SITE(82865), t122166, uint32_t(5)); }); });
(void)({ const Value t122167 = P14_55110; ({ const Value t122168[] = {Value(((-num(w_55116->v)) * 0.32)), add(y_55115->v, Value(0.2)), Value((num(w_55116->v) * 0.64)), Value((h4_55119 * 0.72)), ({ const Value t122169[] = {K_55104, ({ const Value t122170[] = {Value((20.0 + e_55118))}; call(r_55107, undefined, t122170, uint32_t(1)); }), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t122169, uint32_t(3)); })}; invoke(t122167, NM(259), SITE(82866), t122168, uint32_t(5)); }); });
if ((m3_55109 > 2.0)) {
(void)({ const Value t122171 = P14_55110; ({ const Value t122172[] = {({ const Value t122173 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t122174[] = {Value(function(w8737, "", 1, {Value(reinterpret_cast<uint64_t>(w_55116), 0), Value(reinterpret_cast<uint64_t>(y_55115), 0), Value(h4_55119)}, 2))}; invoke(t122173, NM(41), SITE(82867), t122174, uint32_t(1)); }); }), red_55113, Value(Jmax(1.0, (0.2 * m3_55109)))}; invoke(t122171, NM(372), SITE(82868), t122172, uint32_t(3)); }); });
}
(void)({ const Value t122175 = P14_55110; ({ const Value t122176[] = {listed({listed({Value(((-num(w_55116->v)) - 2.2)), add(add(y_55115->v, Value(h4_55119)), Value(0.9))}), listed({Value(((-num(w_55116->v)) - 0.6)), add(add(y_55115->v, Value(h4_55119)), Value(0.1)), Value(((-num(w_55116->v)) + 0.5)), add(add(y_55115->v, Value(h4_55119)), Value(1.5))}), listed({Value((num(w_55116->v) - 0.5)), add(add(y_55115->v, Value(h4_55119)), Value(1.5))}), listed({add(w_55116->v, Value(0.6)), add(add(y_55115->v, Value(h4_55119)), Value(0.1)), add(w_55116->v, Value(2.2)), add(add(y_55115->v, Value(h4_55119)), Value(0.9))}), listed({add(w_55116->v, Value(0.8)), Value((num(add(y_55115->v, Value(h4_55119))) - 0.3))}), listed({Value(((-num(w_55116->v)) - 0.8)), Value((num(add(y_55115->v, Value(h4_55119))) - 0.3))})}), roof4_55112}; invoke(t122175, NM(596), SITE(82869), t122176, uint32_t(2)); }); });
(void)(y_55115->v = add(y_55115->v, Value((h4_55119 + 1.3))));
(void)(w_55116->v = Value((num(w_55116->v) * 0.84)));
}
} }
(void)({ const Value t122177 = P14_55110; ({ const Value t122178[] = {listed({listed({listed({Value(0.0), y_55115->v}), listed({Value(0.0), add(y_55115->v, Value(4.0))})})}), ({ const Value t122179 = T4_55106; ({ const Value t122180[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t122179, NM(366), SITE(82870), t122180, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_55109)))}; invoke(t122177, NM(372), SITE(82871), t122178, uint32_t(3)); }); });
(void)({ const Value t122181 = P14_55110; ({ const Value t122182[] = {Value(0.0), add(y_55115->v, Value(1.4)), Value(0.5), ({ const Value t122183 = T4_55106; ({ const Value t122184[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t122183, NM(366), SITE(82872), t122184, uint32_t(1)); }); })}; invoke(t122181, NM(130), SITE(82873), t122182, uint32_t(4)); }); });
if (less(get(get(K_55104, NM(97), SITE(82874)), NM(79), SITE(82875)), Value(0.01), 1)) {
{
(void)({ const Value t122185[] = {K_55104, ({ const Value t122186 = P14_55110; ({ const Value t122187[] = {Value(0.0)}; invoke(t122186, NM(300), SITE(82876), t122187, uint32_t(1)); }); }), ({ const Value t122188 = P14_55110; ({ const Value t122189[] = {Value((num(y_55115->v) * 0.5))}; invoke(t122188, NM(367), SITE(82877), t122189, uint32_t(1)); }); }), Value(((num(y_55115->v) * 0.6) * m3_55109)), G.WARM7_1557, Value((0.14 * num(get(get(K_55104, NM(97), SITE(82878)), NM(79), SITE(82879)))))}; call(G.glow_1567, undefined, t122185, uint32_t(6)); });
}
}
return undefined;
}
// monkeys 57874
Value w8809(const Call& c) { Globals& G = *now_; (void)c;     Value K_55841 = c[0]; Value q2_55842 = c[1]; Value T4_55843 = c[2]; 
double n3_55844 = (3.0 + double(i32((num(({ const Value t124448 = T4_55843; ({ const Value t124449[] = {Value(1.0)}; invoke(t124448, NM(313), SITE(84394), t124449, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_55845 = 0.0;
for (; (j_55845 < n3_55844); (j_55845 = (j_55845 + 1.0))) {
{
bool go4_55846 = less(({ const Value t124451 = T4_55843; ({ const Value t124452[] = {Value((3.0 + j_55845))}; invoke(t124451, NM(313), SITE(84395), t124452, uint32_t(1)); }); }), Value(0.35), 0); double u_55847 = ({ double t124453 = (num(get(K_55841, NM(90), SITE(84396))) * 0.3); (t124453 + (j_55845 * 2.0)); }); Value X_55848 = add(({ Value t124454 = get(q2_55842, NM(283), SITE(84397)); add(t124454, Value(((j_55845 - (n3_55844 / 2.0)) * 1.5))); }), Value((go4_55846 ? (std::sin(u_55847) * 3.0) : 0.0)));
(void)({ const Value t124455 = K_55841; ({ const Value t124456[] = {(go4_55846 ? TX(1048) : TX(596)), X_55848, get(q2_55842, NM(298), SITE(84398)), made(SHAPE(1471), {Value((go4_55846 ? ((std::cos(u_55847) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_55845) & i32(1.0))) ? (-1.0) : 1.0))), (go4_55846 ? Value(((((std::sin(u_55847) * 3.0) * ((std::cos(u_55847) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t124458 = (num(({ const Value t124457 = get(q2_55842, NM(302), SITE(84399)); truthy(t124457) ? t124457 : Value(1.0); })) * 7.0); (t124458 + j_55845); })), (go4_55846 ? Value(0.0) : ({ const Value t124459[] = {Value(std::sin(({ double t124460 = (num(get(K_55841, NM(90), SITE(84400))) * 0.17); (t124460 + (j_55845 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_27, undefined, t124459, uint32_t(3)); })), ({ Value t124461 = listed({TX(6516), TX(6517), TX(6518)}); element(t124461, Jmod(j_55845, 3.0)); }), TX(6519), Value(({ double t124462 = (num(get(K_55841, NM(90), SITE(84401))) * 1.5); (t124462 + j_55845); }))})}; invoke(t124455, NM(923), SITE(84402), t124456, uint32_t(4)); }); });
}
} }
(void)({ const Value t124464 = ({ const Value t124463[] = {K_55841, get(T4_55843, NM(0), SITE(84403)), get(T4_55843, NM(33), SITE(84404)), get(T4_55843, NM(361), SITE(84405)), get(T4_55843, NM(365), SITE(84406))}; call(G.pen3_1566, undefined, t124463, uint32_t(5)); }); ({ const Value t124465[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t124466 = T4_55843; ({ const Value t124467[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t124466, NM(74), SITE(84407), t124467, uint32_t(1)); }); })}; invoke(t124464, NM(129), SITE(84408), t124465, uint32_t(2)); }); });
return undefined;
}
// dayOf2 58425
Value w8838(const Call& c) { (void)c;     Value K_56029 = c[0]; 
return Value(Jmod(num(({ Value t125019 = get(get(K_56029, NM(308), SITE(84815)), NM(464), SITE(84816)); add(t125019, Value((num(get(get(K_56029, NM(310), SITE(84817)), NM(89), SITE(84818))) / 24.0))); })), 365.0));
}
// function 59960
Value w8962(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56665 = c.fn->held_()[0]; const Value P14_56666 = c.fn->held_()[1]; const Value G14_56669 = c.fn->held_()[2]; const double n3_56671 = num(c.fn->held_()[3]); const Value X_56670 = c.fn->held_()[4]; const Value r_56667 = c.fn->held_()[5];   
return ({ const Value t126070[] = {K_56665, P14_56666, Value((num(G14_56669) * 0.48)), Value((num(G14_56669) * 0.52)), Value((n3_56671 + 2.0)), X_56670, made(SHAPE(1480), {Value((7.0 + double(i32((num(({ const Value t126071[] = {Value(4.0)}; call(r_56667, undefined, t126071, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_1729, undefined, t126070, uint32_t(7)); });
}
// stretch 60340
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value K_56704 = c[0]; Value X_56705 = c[1]; 
return Value(less(({ const Value t126100[] = {get(get(K_56704, NM(308), SITE(85323)), NM(296), SITE(85324)), Value(4720.0), Value(std::floor((num(X_56705) / 620.0)))}; call(G.hash_28, undefined, t126100, uint32_t(3)); }), Value(0.55), 0));
}
// ground 62552
Value w9230(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57856 = c.fn->held_()[0]; const Value d_57857 = c.fn->held_()[1];  Value X_57862 = c[0]; 
return Value((num(({ const Value t128414 = w_57856; ({ const Value t128415[] = {({ const Value t128416[] = {X_57862, get(d_57857, NM(283), SITE(86687)), get(d_57857, NM(85), SITE(86688))}; call(G.clamp_24, undefined, t128416, uint32_t(3)); })}; invoke(t128414, NM(481), SITE(86689), t128415, uint32_t(1)); }); })) - 0.35));
}
// ropeway 66253
Value w9400(const Call& c) { Globals& G = *now_; (void)c;     Value K_58683 = c[0]; Value i_58684 = c[1]; Value T4_58685 = c[2]; 
Value P14_58686 = ({ const Value t130642[] = {K_58683, i_58684, T4_58685}; call(G.begin_1992, undefined, t130642, uint32_t(3)); }); Value mat5_58687 = ({ const Value t130643[] = {K_58683, T4_58685}; call(G.matOf_2009, undefined, t130643, uint32_t(2)); }); bool red_58688 = false; Value A3_58689 = listed({Value((-88.0)), Value(22.0)}); Value B8_58690 = listed({Value(92.0), Value(50.0)});
for (Walk t130644(listed({A3_58689, B8_58690})); t130644.next();) { const Value t130645 = listOf(t130644.now()); Value x_58692 = element(t130645, 0.0); Value h4_58693 = element(t130645, 1.0);
{
(void)({ const Value t130646 = P14_58686; ({ const Value t130647[] = {f2862(P14_58686, x_58692, 4.0, 2.0, h4_58693, 6.0), null, Value(1.0)}; invoke(t130646, NM(372), SITE(88048), t130647, uint32_t(3)); }); });
(void)({ const Value t130648 = P14_58686; ({ const Value t130649[] = {Value((num(x_58692) - 5.0)), h4_58693, Value(10.0), Value(2.4), ({ const Value t130650[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_58687, undefined, t130650, uint32_t(1)); })}; invoke(t130648, NM(259), SITE(88049), t130649, uint32_t(5)); }); });
(void)({ const Value t130651[] = {K_58683, P14_58686, x_58692, add(h4_58693, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_58692}; call(G.blinker_2010, undefined, t130651, uint32_t(7)); });
}
}

(void)({ const Value t130652 = P14_58686; ({ const Value t130653[] = {listed({({ const Value t130654 = global(NM(319), SITE(88050)); ({ const Value t130655[] = {made(SHAPE(14), {Value(17.0)}), Value(function(w9402, "", 2, {A3_58689, B8_58690}, 2))}; invoke(t130654, NM(320), SITE(88051), t130655, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_58689, 0.0), add(element(A3_58689, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B8_58690, 0.0), add(element(B8_58690, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t130652, NM(372), SITE(88052), t130653, uint32_t(3)); }); });
for (Walk t130656(listed({Value(0.0), Value(1.0)})); t130656.next();) { Value o_58697 = t130656.now();
{
const Value t130659 = listOf(({ const Value t130657[] = {({ Value t130658 = get(K_58683, NM(90), SITE(88053)); add(t130658, Value((num(o_58697) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn_1995, undefined, t130657, uint32_t(3)); })); Value d_58698 = element(t130659, 0.0); const Value t130660 = listOf(f9401(add(Value(0.5), (truthy(o_58697) ? Value((-num(d_58698))) : d_58698)), A3_58689, B8_58690)); Value x_58699 = element(t130660, 0.0); Value y_58700 = element(t130660, 1.0); Value c2_58701 = get(K_58683, NM(127), SITE(88054));
(void)({ const Value t130661 = P14_58686; ({ const Value t130662[] = {listed({listed({listed({x_58699, y_58700}), listed({x_58699, Value((num(y_58700) - 3.4))})})}), null, Value(1.0)}; invoke(t130661, NM(372), SITE(88055), t130662, uint32_t(3)); }); });
(void)({ const Value t130663 = P14_58686; ({ const Value t130664[] = {listed({listed({Value((num(x_58699) - 4.0)), Value((num(y_58700) - 8.0))}), listed({Value((num(x_58699) - 4.4)), Value((num(y_58700) - 4.6))}), listed({Value((num(x_58699) - 3.6)), Value((num(y_58700) - 3.4)), x_58699, Value((num(y_58700) - 3.4))}), listed({add(x_58699, Value(3.6)), Value((num(y_58700) - 3.4)), add(x_58699, Value(4.4)), Value((num(y_58700) - 4.6))}), listed({add(x_58699, Value(4.0)), Value((num(y_58700) - 8.0))})}), ({ const Value t130665[] = {(red_58688 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_58687, undefined, t130665, uint32_t(1)); })}; invoke(t130663, NM(596), SITE(88056), t130664, uint32_t(2)); }); });
(void)({ const Value t130667 = ({ const Value t130666[] = {K_58683, Value((0.3 + (0.2 * num(o_58697))))}; call(G.pane2_1565, undefined, t130666, uint32_t(2)); }); set(c2_58701, NM(49), t130667, SITE(88057)); t130667; });
(void)({ const Value t130668 = c2_58701; ({ const Value t130669[] = {({ const Value t130670 = P14_58686; ({ const Value t130671[] = {Value((num(x_58699) - 3.4))}; invoke(t130670, NM(300), SITE(88058), t130671, uint32_t(1)); }); }), ({ const Value t130672 = P14_58686; ({ const Value t130673[] = {Value((num(y_58700) - 4.4))}; invoke(t130672, NM(367), SITE(88059), t130673, uint32_t(1)); }); }), Value((6.8 * num(get(P14_58686, NM(361), SITE(88060))))), Value((1.9 * num(get(P14_58686, NM(361), SITE(88061)))))}; invoke(t130668, NM(73), SITE(88062), t130669, uint32_t(4)); }); });
}
}
return undefined;
}
// height 67308
Value w9475(const Call& c) { (void)c;      
return Value(0.0);
}
// function 67991
Value w9656(const Call& c) { (void)c;   const Value o_59919 = c.fn->held_()[0]; const Value e_59923 = c.fn->held_()[1];  Value f3_59924 = c[0]; 
return add(({ const Value t132836[] = {f3_59924}; call(o_59919, undefined, t132836, uint32_t(1)); }), e_59923);
}
// function 68033
Value w9681(const Call& c) { (void)c;   const Value o_59995 = c.fn->held_()[0];  Value f3_59998 = c[0]; 
return add(({ const Value t132902[] = {f3_59998}; call(o_59995, undefined, t132902, uint32_t(1)); }), Value(0.8));
}
// lake 68067
Value w9692(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60051 = c[0]; Value l_60052 = c[1]; Value o_60053 = c[2]; Value z0_60054 = c[3]; Value z1_60055 = c[4]; Value U2_60056 = c[5]; 
const Value t132961 = k_60051; needObject(t132961); Value band5_60057 = get(t132961, NM(671), SITE(89428)); Value fine_60058 = get(t132961, NM(810), SITE(89429));
(void)({ const Value t132962[] = {l_60052, ({ const Value t132963[] = {z0_60054}; call(o_60053, undefined, t132963, uint32_t(1)); }), Value(0.02), ({ const Value t132964[] = {z0_60054}; call(o_60053, undefined, t132964, uint32_t(1)); }), Value((-2.7)), listed({Value(96.0), Value(94.0), Value(90.0)}), add(U2_60056, Value(3.0))}; call(band5_60057, undefined, t132962, uint32_t(7)); });
Value n3_60059 = (truthy(fine_60058) ? listed({Value(62.0), Value(90.0), Value(130.0), Value(190.0), Value(270.0), Value(370.0), Value(498.0)}) : listed({Value(62.0), Value(190.0), Value(370.0), Value(498.0)}));
{ double i_60060 = 0.0;
for (; ({ double t132966 = (i_60060 + 1.0); less(Value(t132966), lengthOf(n3_60059, SITE(89430)), 0); }); (i_60060 = (i_60060 + 1.0))) {
(void)({ const Value t132967[] = {l_60052, ({ const Value t132968[] = {element(n3_60059, i_60060)}; call(o_60053, undefined, t132968, uint32_t(1)); }), Value((-2.6)), ({ const Value t132969[] = {element(n3_60059, (i_60060 + 1.0))}; call(o_60053, undefined, t132969, uint32_t(1)); }), Value((-2.6)), listed({Value(22.0), Value(50.0), Value(64.0)}), add(U2_60056, Value(1.0))}; call(band5_60057, undefined, t132967, uint32_t(7)); });
} }
(void)({ const Value t132970[] = {l_60052, ({ const Value t132971[] = {z1_60055}; call(o_60053, undefined, t132971, uint32_t(1)); }), Value((-2.7)), ({ const Value t132972[] = {z1_60055}; call(o_60053, undefined, t132972, uint32_t(1)); }), Value((-0.2)), listed({Value(120.0), Value(116.0), Value(108.0)}), add(U2_60056, Value(3.0))}; call(band5_60057, undefined, t132970, uint32_t(7)); });
return undefined;
}
// across2 68489
Value f9759(Value key7_60419, double o_60420, double w_60421, double y_60422, double h4_60423, Value put5_60373, Value f3_60417, Value out7_60364) { 
return ({ const Value t133537[] = {key7_60419, f9752(f3_60417, Value((o_60420 - (w_60421 / 2.0))), Value(y_60422), out7_60364), f9752(f3_60417, Value((o_60420 + (w_60421 / 2.0))), Value(y_60422), out7_60364), f9752(f3_60417, Value((o_60420 + (w_60421 / 2.0))), Value((y_60422 + h4_60423)), out7_60364), f9752(f3_60417, Value((o_60420 - (w_60421 / 2.0))), Value((y_60422 + h4_60423)), out7_60364)}; call(put5_60373, undefined, t133537, uint32_t(5)); });
}
// leafy_ 68551
Value w9770(const Call& c) { (void)c;     Value c2_60473 = c[0]; 
return ({ const Value t133589 = ({ const Value t133587 = c2_60473; !truthy(t133587) ? t133587 : Value(({ Value t133586 = element(c2_60473, 1.0); less(t133586, Value((num(element(c2_60473, 0.0)) * 1.005)), 1); })); }); !truthy(t133589) ? t133589 : Value(({ Value t133588 = element(c2_60473, 1.0); less(t133588, Value((num(element(c2_60473, 2.0)) * 1.12)), 1); })); });
}
// band5 71730
Value f10043(Value y02_61875, Value y12_61876, Value c3_61877, Value i_61825, Value L2_61837, Value o2_61866, Value o_61865, Value kw_61833, Value p_61864, Value out7_61826) { 
return (less(get(i_61825, NM(301), SITE(92638)), Value(0.0), 0) ? ({ const Value t136458 = L2_61837; ({ const Value t136459[] = {f10041(o2_61866, y02_61875, p_61864, out7_61826), f10041(o_61865, y02_61875, p_61864, out7_61826), f10041(o_61865, y12_61876, p_61864, out7_61826), f10041(o2_61866, y12_61876, p_61864, out7_61826), c3_61877, kw_61833}; invoke(t136458, NM(1481), SITE(92636), t136459, uint32_t(6)); }); }) : ({ const Value t136460 = L2_61837; ({ const Value t136461[] = {f10041(o_61865, y02_61875, p_61864, out7_61826), f10041(o2_61866, y02_61875, p_61864, out7_61826), f10041(o2_61866, y12_61876, p_61864, out7_61826), f10041(o_61865, y12_61876, p_61864, out7_61826), c3_61877, kw_61833}; invoke(t136460, NM(1481), SITE(92637), t136461, uint32_t(6)); }); }));
}
// leaf4 72773
Value f10133(double e_62505, double len_62506, Value col_62507, Value X_62495, Value Y_62496, Value P14_62489) { 
double u_62508 = (M_PI * e_62505); Value up6_62509 = Value(array()); Value lo_62510 = Value(array());
{ double k_62511 = 0.0;
for (; (k_62511 <= 6.0); (k_62511 = (k_62511 + 1.0))) {
{
double v_62512 = (k_62511 / 6.0); Value x_62513 = add(X_62495, Value(((std::cos(u_62508) * len_62506) * v_62512))); double y_62514 = (num(add(Y_62496, Value((((std::sin(u_62508) * len_62506) * v_62512) * 0.92)))) - ((0.95 * v_62512) * v_62512)); double w_62515 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_62512 * 0.9))))), 0.7));
(void)({ const Value t137838 = up6_62509; ({ const Value t137839[] = {listed({x_62513, Value((y_62514 + (w_62515 * 0.45)))})}; invoke(t137838, NM(5), SITE(93723), t137839, uint32_t(1)); }); });
(void)({ const Value t137840 = lo_62510; ({ const Value t137841[] = {listed({x_62513, Value((y_62514 - (w_62515 * 0.75)))})}; invoke(t137840, NM(951), SITE(93724), t137841, uint32_t(1)); }); });
}
} }
(void)({ const Value t137842 = P14_62489; ({ const Value t137843[] = {({ Arr* t137844 = array(2); spread(t137844, up6_62509); spread(t137844, lo_62510); Value{t137844}; }), ({ const Value t137845 = get(P14_62489, NM(965), SITE(93725)); ({ const Value t137846[] = {col_62507, Value(0.35)}; invoke(t137845, NM(405), SITE(93726), t137846, uint32_t(2)); }); }), Value(false)}; invoke(t137842, NM(129), SITE(93727), t137843, uint32_t(3)); }); });
return undefined;
}
// applecrates 74791
Value w10343(const Call& c) { Globals& G = *now_; (void)c;     Value K_63641 = c[0]; Value q2_63642 = c[1]; Value T4_63643 = c[2]; 
Value P14_63644 = f228(K_63641, T4_63643, undefined);
{ double e_63645 = 0.0;
for (; (e_63645 < 5.0); (e_63645 = (e_63645 + 1.0))) {
{ double u_63646 = 0.0;
for (; ({ double t140642 = u_63646; (t140642 < ((e_63645 < 2.0) ? 3.0 : ((e_63645 < 4.0) ? 2.0 : 1.0))); }); (u_63646 = (u_63646 + 1.0))) {
{
(void)({ const Value t140643 = P14_63644; ({ const Value t140644[] = {Value(((-3.0) + (e_63645 * 1.35))), Value((u_63646 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t140643, NM(259), SITE(95452), t140644, uint32_t(5)); }); });
(void)({ const Value t140645 = P14_63644; ({ const Value t140646[] = {Value(((-2.9) + (e_63645 * 1.35))), Value(((u_63646 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_63645) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t140645, NM(259), SITE(95453), t140646, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t140647[] = {K_63641}; call(G.out3_2338, undefined, t140647, uint32_t(1)); }))) {
{
(void)({ const Value t140648[] = {K_63641, q2_63642, Value((-4.4)), made(SHAPE(1631), {Value(1.0), TX(640), Value(2.0), TX(6107)})}; call(G.one3_2341, undefined, t140648, uint32_t(4)); });
(void)({ const Value t140649 = K_63641; ({ const Value t140650[] = {made(SHAPE(1632), {TX(1680), add(get(q2_63642, NM(283), SITE(95454)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(6841), Value(0.0)}), get(q2_63642, NM(298), SITE(95455)), Value(function(w10344, "", 1, {K_63641, q2_63642}, 2))}; invoke(t140649, NM(1450), SITE(95456), t140650, uint32_t(3)); }); });
}
}
return undefined;
}
// creosote 75647
Value w10431(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t141463[] = {Value(6.0), G.creosote_2386}; call(G.set4_2374, undefined, t141463, uint32_t(2)); });
}
// oldstation 76147
Value w10457(const Call& c) { Globals& G = *now_; (void)c;     Value K_64143 = c[0]; Value i_64144 = c[1]; Value T4_64145 = c[2]; 
const Value t141689 = T4_64145; needObject(t141689); Value r_64146 = get(t141689, NM(313), SITE(96058)); double dir_64147 = (less(({ const Value t141690[] = {Value(1.0)}; call(r_64146, undefined, t141690, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_64148 = ({ const Value t141691[] = {K_64143, get(T4_64145, NM(300), SITE(96059)), add(get(T4_64145, NM(33), SITE(96060)), Value(1.0)), get(T4_64145, NM(361), SITE(96061)), get(T4_64145, NM(92), SITE(96062)), Value(dir_64147)}; call(G.pen5_2369, undefined, t141691, uint32_t(6)); }); Value mat5_64149 = ({ const Value t141692[] = {K_64143}; call(G.near8_2367, undefined, t141692, uint32_t(1)); }); Value wall4_64150 = ({ const Value t141693[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_64149, undefined, t141693, uint32_t(1)); }); Value rust2_64151 = ({ const Value t141694[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_64149, undefined, t141694, uint32_t(1)); }); Value dark4_64152 = ({ const Value t141695[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_64149, undefined, t141695, uint32_t(1)); }); const Value t141696 = K_64143; needObject(t141696); Value c2_64153 = get(t141696, NM(127), SITE(96063));
(void)({ const double t141697 = 1.0; set(c2_64153, NM(147), Value(t141697), SITE(96064)); t141697; });
(void)({ const Value t141698 = P14_64148; ({ const Value t141699[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_64150}; invoke(t141698, NM(259), SITE(96065), t141699, uint32_t(5)); }); });
(void)({ const Value t141700 = P14_64148; ({ const Value t141701[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t141702[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_64149, undefined, t141702, uint32_t(1)); })}; invoke(t141700, NM(129), SITE(96066), t141701, uint32_t(2)); }); });
(void)({ const Value t141703 = P14_64148; ({ const Value t141704[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark4_64152}; invoke(t141703, NM(259), SITE(96067), t141704, uint32_t(5)); }); });
(void)({ const Value t141705 = P14_64148; ({ const Value t141706[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark4_64152}; invoke(t141705, NM(259), SITE(96068), t141706, uint32_t(5)); }); });
(void)({ const Value t141707 = P14_64148; ({ const Value t141708[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t141709[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_64149, undefined, t141709, uint32_t(1)); }), Value(1.6)}; invoke(t141707, NM(372), SITE(96069), t141708, uint32_t(3)); }); });
(void)({ const Value t141710 = P14_64148; ({ const Value t141711[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark4_64152}; invoke(t141710, NM(259), SITE(96070), t141711, uint32_t(5)); }); });
if (less(get(T4_64145, NM(361), SITE(96071)), Value(3.4), 1)) {
{
(void)({ const Value t141712 = P14_64148; ({ const Value t141713[] = {TX(3825), Value(6.2), Value(3.35), Value(0.72), ({ const Value t141714 = K_64143; ({ const Value t141715[] = {G.WHITE21_2362, Value(0.42)}; invoke(t141714, NM(359), SITE(96072), t141715, uint32_t(2)); }); })}; invoke(t141712, NM(60), SITE(96073), t141713, uint32_t(5)); }); });
(void)({ const Value t141716 = P14_64148; ({ const Value t141717[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t141718 = K_64143; ({ const Value t141719[] = {G.BLACK13_2364, Value(0.35)}; invoke(t141718, NM(359), SITE(96074), t141719, uint32_t(2)); }); }), Value(0.8)}; invoke(t141716, NM(372), SITE(96075), t141717, uint32_t(3)); }); });
}
}
(void)({ const Value t141720 = P14_64148; ({ const Value t141721[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_64151}; invoke(t141720, NM(129), SITE(96076), t141721, uint32_t(2)); }); });
(void)({ const Value t141722 = P14_64148; ({ const Value t141723[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t141724[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_64149, undefined, t141724, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_64145, NM(361), SITE(96077))))))}; invoke(t141722, NM(372), SITE(96078), t141723, uint32_t(3)); }); });
for (Walk t141725(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t141725.next();) { const Value t141726 = listOf(t141725.now()); Value a2_64155 = element(t141726, 0.0); Value col_64156 = element(t141726, 1.0);
{
(void)({ const Value t141727 = P14_64148; ({ const Value t141728[] = {Value((num(a2_64155) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t141729[] = {col_64156}; call(mat5_64149, undefined, t141729, uint32_t(1)); })}; invoke(t141727, NM(259), SITE(96079), t141728, uint32_t(5)); }); });
(void)({ const Value t141730 = P14_64148; ({ const Value t141731[] = {Value((num(a2_64155) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t141732[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_64149, undefined, t141732, uint32_t(1)); })}; invoke(t141730, NM(259), SITE(96080), t141731, uint32_t(5)); }); });
(void)({ const Value t141733 = P14_64148; ({ const Value t141734[] = {a2_64155, Value(2.22), Value(0.28), ({ const Value t141735[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_64149, undefined, t141735, uint32_t(1)); }), Value(true)}; invoke(t141733, NM(130), SITE(96081), t141734, uint32_t(5)); }); });
(void)({ const Value t141736 = P14_64148; ({ const Value t141737[] = {listed({listed({listed({add(a2_64155, Value(0.3)), Value(1.3)}), listed({add(a2_64155, Value(0.62)), Value(0.8)}), listed({add(a2_64155, Value(0.5)), Value(0.25)})})}), dark4_64152, Value(1.0)}; invoke(t141736, NM(372), SITE(96082), t141737, uint32_t(3)); }); });
}
}
Value Q_64154 = ({ const Value t141738[] = {K_64143, ({ const Value t141739 = P14_64148; ({ const Value t141740[] = {Value((-13.5))}; invoke(t141739, NM(300), SITE(96083), t141740, uint32_t(1)); }); }), ({ const Value t141741 = P14_64148; ({ const Value t141742[] = {Value(0.0)}; invoke(t141741, NM(367), SITE(96084), t141742, uint32_t(1)); }); }), get(T4_64145, NM(361), SITE(96085)), get(T4_64145, NM(92), SITE(96086)), Value(dir_64147)}; call(G.pen5_2369, undefined, t141738, uint32_t(6)); });
(void)({ const Value t141743 = Q_64154; ({ const Value t141744[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_64151}; invoke(t141743, NM(129), SITE(96087), t141744, uint32_t(2)); }); });
(void)({ const Value t141745 = Q_64154; ({ const Value t141746[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark4_64152}; invoke(t141745, NM(129), SITE(96088), t141746, uint32_t(2)); }); });
(void)({ const Value t141747 = Q_64154; ({ const Value t141748[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t141749[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_64149, undefined, t141749, uint32_t(1)); })}; invoke(t141747, NM(259), SITE(96089), t141748, uint32_t(5)); }); });
(void)({ const Value t141750 = Q_64154; ({ const Value t141751[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t141752[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_64149, undefined, t141752, uint32_t(1)); })}; invoke(t141750, NM(259), SITE(96090), t141751, uint32_t(5)); }); });
(void)({ const Value t141753 = P14_64148; ({ const Value t141754[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t141755[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_64149, undefined, t141755, uint32_t(1)); })}; invoke(t141753, NM(259), SITE(96091), t141754, uint32_t(5)); }); });
(void)({ const Value t141756 = P14_64148; ({ const Value t141757[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t141758[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_64149, undefined, t141758, uint32_t(1)); })}; invoke(t141756, NM(129), SITE(96092), t141757, uint32_t(2)); }); });
return undefined;
}
// function 77232
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value q2_64792 = c[0]; Value i_64793 = c[1]; 
return ({ const Value t143845[] = {q2_64792, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_64793), Value(0.6)}; call(G.mix_25, undefined, t143845, uint32_t(3)); });
}
// regions5 78091
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value old2_65088 = c[0]; Value plain11_65089 = c[1]; 
const Value t144234 = old2_65088; needObject(t144234); Value basin2_65090 = get(t144234, NM(2926), SITE(97683)); Value mojave_65091 = get(t144234, NM(2927), SITE(97684)); Value buttes2_65092 = get(t144234, NM(1638), SITE(97685)); Value town2_65093 = get(t144234, NM(290), SITE(97686)); Value wild3_65094 = get(mojave_65091, NM(1148), SITE(97687)); Value water5_65095 = made(SHAPE(1661), {Value(0.0), Value(true), Value(false), Value(false), Value(false), Value(array()), listed({Value(70.0), Value(262.0)})}); Value only2_65096 = Value(function(w10642, "only2", 1, {}, 2));
return made(SHAPE(1662), {({ Obj* t144235 = object(36); copyInto(t144235, basin2_65090); t144235->put(NM(18), TX(6987)); t144235->put(NM(537), Value(1284.0)); t144235->put(NM(24), Value(14000.0)); t144235->put(NM(590), Value(1.4)); t144235->put(NM(512), listed({Value(1300.0), Value(2100.0)})); t144235->put(NM(591), Value(0.3)); t144235->put(NM(412), Value(3.0)); t144235->put(NM(313), listed({Value(6000.0), Value(20000.0)})); t144235->put(NM(552), Value(0.92)); t144235->put(NM(556), Value(30.0)); t144235->put(NM(398), Value(5.6)); t144235->put(NM(2936), Value(true)); t144235->put(NM(1388), Value(true)); t144235->put(NM(451), Value(false)); t144235->put(NM(1443), Value(0.0)); t144235->put(NM(1725), get(G.SHAPE3_2430, NM(2928), SITE(97688))); t144235->put(NM(425), Value(2300.0)); t144235->put(NM(571), Value(3400.0)); t144235->put(NM(1318), listed({Value(124.0), Value(112.0), Value(112.0)})); t144235->put(NM(564), Value(array())); t144235->put(NM(479), listed({Value(244.0), Value(242.0), Value(236.0)})); t144235->put(NM(1355), listed({listed({Value(250.0), Value(249.0), Value(245.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})})); t144235->put(NM(1389), Value(0.1)); t144235->put(NM(452), listed({Value(198.0), Value(190.0), Value(180.0)})); t144235->put(NM(346), Value(array())); t144235->put(NM(868), Value(0.02)); t144235->put(NM(1394), Value(0.0)); t144235->put(NM(1329), Value(0.0)); t144235->put(NM(1386), listed({Value(190.0), Value(178.0), Value(136.0)})); t144235->put(NM(869), Value(function(w10644, "species", 1, {}, 2))); t144235->put(NM(570), listed({listed({TX(6988), Value(300.0), Value(520.0), Value(1.0)}), listed({TX(6989), Value(170.0), Value(300.0), Value(1.0)}), listed({TX(6990), Value(90.0), Value(160.0), Value(1.0)}), listed({TX(6471), Value(259.0), Value(259.0)}), listed({TX(6988), Value(340.0), Value(560.0), Value(1.0)}), listed({TX(1661), Value(1400.0), Value(2600.0)}), listed({TX(6991), Value(120.0), Value(200.0), Value(1.0)}), listed({TX(6564), Value(1700.0), Value(2700.0)})})); t144235->put(NM(1046), Value(true)); t144235->put(NM(605), listed({listed({TX(6000), Value(1.0)}), listed({TX(6003), Value(1.0)}), listed({TX(6323), Value(1.4)}), listed({TX(6992), Value(0.8)}), listed({TX(6742), Value(0.6)})})); t144235->put(NM(1148), listed({listed({TX(6993), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.dry_2479}), listed({TX(6994), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(6995), Value(1.6), Value(56.0), Value(70.0), Value(0.0), G.dry_2479}), listed({TX(6996), Value(1.0), Value(58.0), Value(80.0)}), listed({TX(6997), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(6998), Value(1.2), Value(56.0), Value(72.0)}), listed({TX(6999), Value(1.6), Value(300.0), Value(700.0), Value(0.0), Value(function(w10645, "", 1, {}, 2))}), listed({TX(1676), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2479}), listed({TX(1691), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6730), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2476}), listed({TX(635), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7000), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2477}), listed({TX(7001), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6968), Value(0.6), Value(0.0), Value(0.0), Value(1.0)})})); t144235->put(NM(1411), listed({listed({TX(334), Value(1.6), Value(300.0), Value(600.0), Value(0.0), G.night2_2477}), listed({TX(7002), Value(1.0), Value(56.0), Value(62.0)}), listed({TX(7003), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2479}), listed({TX(7004), Value(1.4), Value(200.0), Value(300.0), Value(0.0), G.day4_2476})})); Value{t144235}; }), ({ Obj* t144236 = object(29); copyInto(t144236, mojave_65091); t144236->put(NM(18), TX(7005)); t144236->put(NM(537), Value(1180.0)); t144236->put(NM(24), Value(7000.0)); t144236->put(NM(590), Value(44.0)); t144236->put(NM(512), listed({Value(600.0), Value(980.0)})); t144236->put(NM(591), Value(6.0)); t144236->put(NM(313), listed({Value(1100.0), Value(5200.0)})); t144236->put(NM(552), Value(0.52)); t144236->put(NM(556), Value(24.0)); t144236->put(NM(398), Value(4.0)); t144236->put(NM(1046), Value(false)); t144236->put(NM(451), Value(false)); t144236->put(NM(2937), Value(true)); t144236->put(NM(1725), ({ const Value t144237[] = {made(SHAPE(1663), {Value(420.0), Value(1100.0), Value(0.018), Value(7000.0), Value(2.4)})}; call(plain11_65089, undefined, t144237, uint32_t(1)); })); t144236->put(NM(425), Value(1700.0)); t144236->put(NM(571), Value(2600.0)); t144236->put(NM(1318), listed({Value(150.0), Value(120.0), Value(98.0)})); t144236->put(NM(479), listed({Value(180.0), Value(152.0), Value(114.0)})); t144236->put(NM(1355), listed({listed({Value(190.0), Value(164.0), Value(126.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})})); t144236->put(NM(452), listed({Value(186.0), Value(154.0), Value(124.0)})); t144236->put(NM(346), listed({listed({TX(7006), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7007), Value(0.4), Value(0.9), Value(0.12)}), listed({TX(7008), Value(0.3), Value(0.7), Value(0.05)})})); t144236->put(NM(868), Value(1.5)); t144236->put(NM(1329), Value(0.12)); t144236->put(NM(14), Value(0.5)); t144236->put(NM(869), Value(function(w10646, "species", 1, {}, 2))); t144236->put(NM(570), listed({listed({TX(7009), Value(130.0), Value(230.0)}), listed({TX(7010), Value(300.0), Value(560.0)}), listed({TX(7009), Value(160.0), Value(300.0)}), listed({TX(7011), Value(92.0), Value(140.0), Value(1.0)}), listed({TX(7010), Value(340.0), Value(620.0)}), listed({TX(7012), Value(130.0), Value(240.0)}), listed({TX(7013), Value(74.0), Value(100.0), Value(1.0)}), listed({TX(7014), Value(260.0), Value(460.0)})})); t144236->put(NM(1148), ({ Arr* t144238 = array(10); t144238->push(listed({TX(7015), Value(4.0), Value(54.0), Value(72.0)})); t144238->push(listed({TX(7016), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2479})); t144238->push(listed({TX(7017), Value(1.6), Value(56.0), Value(66.0), Value(0.0), G.dry_2479})); t144238->push(listed({TX(7018), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2478})); t144238->push(listed({TX(7000), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2477})); t144238->push(listed({TX(1032), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_2480})); t144238->push(listed({TX(7019), Value(1.2), Value(58.0), Value(110.0), Value(0.0), G.day4_2476})); t144238->push(listed({TX(7020), Value(1.2), Value(53.0), Value(58.0), Value(0.0), G.day4_2476})); spread(t144238, ({ const Value t144239[] = {wild3_65094, TX(787), TX(788), TX(6233), TX(7021), TX(635), TX(1691), TX(6730), TX(7022), TX(952), TX(1694)}; call(only2_65096, undefined, t144239, uint32_t(11)); })); t144238->push(listed({TX(1310), Value(0.9), Value(0.0), Value(0.0), Value(1.0), G.warm7_2480})); Value{t144238}; })); t144236->put(NM(1411), listed({listed({TX(7023), Value(1.0), Value(57.0), Value(64.0)}), listed({TX(334), Value(1.4), Value(300.0), Value(600.0), Value(0.0), G.night2_2477}), listed({TX(764), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2479})})); Value{t144236}; }), ({ Obj* t144240 = object(35); copyInto(t144240, buttes2_65092); t144240->put(NM(18), TX(7024)); t144240->put(NM(98), Value(0.06)); t144240->put(NM(537), Value(1480.0)); t144240->put(NM(24), Value(5200.0)); t144240->put(NM(590), Value(60.0)); t144240->put(NM(512), listed({Value(420.0), Value(700.0)})); t144240->put(NM(591), Value(7.0)); t144240->put(NM(412), Value(7.6)); t144240->put(NM(530), Value(44.0)); t144240->put(NM(531), Value(24.0)); t144240->put(NM(313), listed({Value(280.0), Value(2200.0)})); t144240->put(NM(552), Value(0.34)); t144240->put(NM(556), Value(24.0)); t144240->put(NM(398), Value(3.2)); t144240->put(NM(1638), Value(0.0)); t144240->put(NM(2470), Value(true)); t144240->put(NM(584), Value(90.0)); t144240->put(NM(1725), get(G.SHAPE3_2430, NM(2930), SITE(97689))); t144240->put(NM(425), Value(1500.0)); t144240->put(NM(571), Value(2400.0)); t144240->put(NM(1318), listed({Value(172.0), Value(104.0), Value(78.0)})); t144240->put(NM(1403), Value(true)); t144240->put(NM(1443), Value(0.1)); t144240->put(NM(479), listed({Value(184.0), Value(116.0), Value(80.0)})); t144240->put(NM(1355), listed({listed({Value(196.0), Value(132.0), Value(94.0)}), listed({Value(172.0), Value(106.0), Value(72.0)}), listed({Value(200.0), Value(150.0), Value(112.0)})})); t144240->put(NM(452), listed({Value(190.0), Value(104.0), Value(70.0)})); t144240->put(NM(346), listed({listed({TX(1711), Value(0.3), Value(0.7), Value(0.22)}), listed({TX(7007), Value(0.4), Value(0.8), Value(0.08)})})); t144240->put(NM(868), Value(0.72)); t144240->put(NM(1329), Value(0.5)); t144240->put(NM(869), Value(function(w10647, "species", 1, {}, 2))); t144240->put(NM(564), listed({listed({TX(211), Value(1.4), Value(60.0), Value(150.0), Value(14.0), Value(46.0)}), listed({TX(212), Value(0.5), Value(120.0), Value(420.0)})})); t144240->put(NM(570), listed({listed({TX(7025), Value(300.0), Value(520.0)}), listed({TX(7026), Value(150.0), Value(260.0)}), listed({TX(7027), Value(96.0), Value(102.0), Value(1.0)}), listed({TX(7028), Value(330.0), Value(560.0)}), listed({TX(7029), Value(151.0), Value(168.0)}), listed({TX(7030), Value(74.0), Value(92.0), Value(1.0)}), listed({TX(7026), Value(180.0), Value(320.0)}), listed({TX(7031), Value(420.0), Value(760.0)}), listed({TX(7028), Value(330.0), Value(560.0)}), listed({TX(7025), Value(340.0), Value(600.0)})})); t144240->put(NM(1148), listed({listed({TX(7032), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7033), Value(1.8), Value(53.0), Value(56.0)}), listed({TX(7034), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7035), Value(1.6), Value(56.0), Value(74.0), Value(0.0), G.dry_2479}), listed({TX(7036), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7015), Value(2.4), Value(54.0), Value(74.0)}), listed({TX(7037), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7038), Value(1.2), Value(56.0), Value(72.0), Value(0.0), G.dry_2479}), listed({TX(7019), Value(1.6), Value(58.0), Value(110.0), Value(0.0), G.day4_2476}), listed({TX(7039), Value(1.0), Value(54.0), Value(64.0), Value(0.0), G.day4_2476}), listed({TX(635), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(6607), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(770), Value(1.0), Value(56.0), Value(84.0), Value(0.0), G.dry_2479}), listed({TX(787), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6233), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night2_2477}), listed({TX(6730), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2476}), listed({TX(1691), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7018), Value(1.0), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2478}), listed({TX(7000), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2477})})); t144240->put(NM(1411), listed({listed({TX(7040), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.dry_2479}), listed({TX(7003), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2479}), listed({TX(7041), Value(2.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2479})})); Value{t144240}; }), ({ Obj* t144241 = object(28); copyInto(t144241, town2_65093); t144241->put(NM(18), TX(7042)); t144241->put(NM(561), TX(15)); t144241->put(NM(1046), Value(false)); t144241->put(NM(678), Value(true)); t144241->put(NM(537), Value(620.0)); t144241->put(NM(552), Value(0.84)); t144241->put(NM(313), listed({Value(1600.0), Value(5000.0)})); t144241->put(NM(556), Value(5.0)); t144241->put(NM(398), Value(2.2)); t144241->put(NM(577), Value(false)); t144241->put(NM(857), TX(341)); t144241->put(NM(1725), get(G.SHAPE3_2430, NM(504), SITE(97690))); t144241->put(NM(572), listed({Value(500.0), Value(900.0)})); t144241->put(NM(479), listed({Value(150.0), Value(136.0), Value(118.0)})); t144241->put(NM(1355), listed({listed({Value(158.0), Value(146.0), Value(128.0)})})); t144241->put(NM(1389), Value(0.0)); t144241->put(NM(868), Value(0.02)); t144241->put(NM(1394), Value(0.0)); t144241->put(NM(346), Value(array())); t144241->put(NM(14), Value(1.6)); t144241->put(NM(688), TX(15)); t144241->put(NM(595), Value(13.0)); t144241->put(NM(570), listed({listed({TX(7043), Value(300.0), Value(380.0), Value(1.0)}), listed({TX(7044), Value(150.0), Value(170.0), Value(1.0)}), listed({TX(301), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(7045), Value(140.0), Value(165.0), Value(1.0)}), listed({TX(7043), Value(320.0), Value(400.0), Value(1.0)}), listed({TX(7046), Value(210.0), Value(260.0), Value(1.0)})})); t144241->put(NM(869), Value(function(w10648, "species", 1, {}, 2))); t144241->put(NM(605), listed({listed({TX(6001), Value(2.0)}), listed({TX(6324), Value(1.6)}), listed({TX(6323), Value(1.0)}), listed({TX(6003), Value(0.6)})})); t144241->put(NM(1148), listed({listed({TX(4307), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7047), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7048), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7049), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7050), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7051), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7052), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(6011), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(1691), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6968), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(635), Value(1.0), Value(0.0), Value(0.0)})})); t144241->put(NM(1411), listed({listed({TX(7053), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7054), Value(1.6), Value(0.0), Value(0.0)})})); Value{t144241}; }), ({ Obj* t144242 = object(30); copyInto(t144242, town2_65093); t144242->put(NM(18), TX(7055)); t144242->put(NM(561), TX(1788)); t144242->put(NM(1046), Value(false)); t144242->put(NM(2021), Value(true)); t144242->put(NM(1656), Value(1800.0)); t144242->put(NM(537), Value(690.0)); t144242->put(NM(512), listed({Value(460.0), Value(620.0)})); t144242->put(NM(552), Value(0.5)); t144242->put(NM(313), listed({Value(600.0), Value(2400.0)})); t144242->put(NM(556), Value(5.0)); t144242->put(NM(398), Value(2.6)); t144242->put(NM(577), Value(false)); t144242->put(NM(857), TX(341)); t144242->put(NM(1725), get(G.SHAPE3_2430, NM(504), SITE(97691))); t144242->put(NM(572), listed({Value(500.0), Value(1000.0)})); t144242->put(NM(479), listed({Value(166.0), Value(142.0), Value(112.0)})); t144242->put(NM(1355), listed({listed({Value(176.0), Value(154.0), Value(124.0)}), listed({Value(112.0), Value(138.0), Value(72.0)})})); t144242->put(NM(1389), Value(0.22)); t144242->put(NM(868), Value(0.3)); t144242->put(NM(1394), Value(0.62)); t144242->put(NM(346), Value(array())); t144242->put(NM(14), Value(1.2)); t144242->put(NM(688), TX(253)); t144242->put(NM(595), Value(15.0)); t144242->put(NM(570), listed({listed({TX(7056), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7057), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7058), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7059), Value(72.0), Value(92.0), Value(1.0)}), listed({TX(7060), Value(180.0), Value(300.0), Value(1.0)}), listed({TX(7061), Value(130.0), Value(200.0), Value(1.0)}), listed({TX(7057), Value(72.0), Value(84.0), Value(1.0)}), listed({TX(7056), Value(90.0), Value(130.0), Value(1.0)})})); t144242->put(NM(869), Value(function(w10649, "species", 1, {}, 2))); t144242->put(NM(605), listed({listed({TX(6001), Value(2.0)}), listed({TX(1759), Value(2.0)}), listed({TX(6003), Value(1.0)}), listed({TX(6324), Value(0.6)}), listed({TX(6323), Value(0.8)})})); t144242->put(NM(1148), listed({listed({TX(7062), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7063), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2479}), listed({TX(7064), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7065), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.dry_2479}), listed({TX(7066), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_2480}), listed({TX(7067), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2479}), listed({TX(7068), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7069), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.warm7_2480}), listed({TX(1691), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7070), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7020), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7071), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2476})})); t144242->put(NM(1411), listed({listed({TX(787), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7053), Value(1.0), Value(0.0), Value(0.0)})})); Value{t144242}; }), ({ Obj* t144243 = object(38); copyInto(t144243, mojave_65091); copyInto(t144243, water5_65095); t144243->put(NM(18), TX(7072)); t144243->put(NM(537), add(get(G.LEVEL4_2421, NM(2925), SITE(97692)), Value(10.0))); t144243->put(NM(24), Value(2600.0)); t144243->put(NM(590), Value(5.0)); t144243->put(NM(512), listed({Value(340.0), Value(480.0)})); t144243->put(NM(591), Value(2.6)); t144243->put(NM(412), Value(7.0)); t144243->put(NM(530), Value(55.0)); t144243->put(NM(531), Value(26.0)); t144243->put(NM(313), listed({Value(260.0), Value(1700.0)})); t144243->put(NM(552), Value(0.24)); t144243->put(NM(556), Value(13.0)); t144243->put(NM(398), Value(4.0)); t144243->put(NM(538), add(get(G.LEVEL4_2421, NM(2925), SITE(97693)), Value(6.0))); t144243->put(NM(463), Value((-0.5))); t144243->put(NM(536), made(SHAPE(961), {get(G.LEVEL4_2421, NM(2925), SITE(97694))})); t144243->put(NM(453), get(G.BANK3_2422, NM(2925), SITE(97695))); t144243->put(NM(450), Value(true)); t144243->put(NM(1725), get(G.SHAPE3_2430, NM(2925), SITE(97696))); t144243->put(NM(1318), listed({Value(146.0), Value(98.0), Value(78.0)})); t144243->put(NM(425), Value(900.0)); t144243->put(NM(571), Value(1700.0)); t144243->put(NM(1443), Value(0.0)); t144243->put(NM(584), Value(90.0)); t144243->put(NM(479), listed({Value(172.0), Value(128.0), Value(96.0)})); t144243->put(NM(1355), listed({listed({Value(182.0), Value(140.0), Value(106.0)}), listed({Value(160.0), Value(114.0), Value(86.0)})})); t144243->put(NM(1389), Value(0.2)); t144243->put(NM(452), listed({Value(152.0), Value(98.0), Value(76.0)})); t144243->put(NM(868), Value(0.34)); t144243->put(NM(1394), Value(0.0)); t144243->put(NM(346), listed({listed({TX(7006), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(1711), Value(0.3), Value(0.5), Value(0.08)})})); t144243->put(NM(869), Value(function(w10650, "species", 1, {}, 2))); t144243->put(NM(570), listed({listed({TX(7073), Value(260.0), Value(300.0)}), listed({TX(7074), Value(160.0), Value(235.0)}), listed({TX(7075), Value(130.0), Value(170.0)}), listed({TX(7076), Value(108.0), Value(126.0)}), listed({TX(7077), Value(152.0), Value(210.0)}), listed({TX(7078), Value(108.0), Value(124.0)}), listed({TX(7074), Value(160.0), Value(252.0)}), listed({TX(7075), Value(130.0), Value(170.0)})})); t144243->put(NM(605), listed({listed({TX(6000), Value(2.4)}), listed({TX(6742), Value(1.6)}), listed({TX(7021), Value(1.4)}), listed({TX(6324), Value(0.6)})})); t144243->put(NM(1148), listed({listed({TX(7079), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7080), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(2179), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_2480}), listed({TX(7081), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(781), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7019), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(1691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(635), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(6730), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2476}), listed({TX(788), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_2480}), listed({TX(7082), Value(1.8), Value(0.0), Value(0.0), Value(0.0), Value(function(w10651, "", 1, {}, 2))}), listed({TX(7018), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2478}), listed({TX(6968), Value(0.5), Value(0.0), Value(0.0), Value(1.0)})})); t144243->put(NM(1411), listed({listed({TX(7083), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(334), Value(1.0), Value(300.0), Value(420.0), Value(0.0), G.night2_2477})})); Value{t144243}; }), ({ Obj* t144244 = object(46); copyInto(t144244, basin2_65090); t144244->put(NM(18), TX(7084)); t144244->put(NM(98), Value(0.15)); t144244->put(NM(594), Value(false)); t144244->put(NM(580), Value(true)); t144244->put(NM(537), Value(2360.0)); t144244->put(NM(24), Value(4200.0)); t144244->put(NM(590), Value(46.0)); t144244->put(NM(512), listed({Value(360.0), Value(540.0)})); t144244->put(NM(591), Value(7.0)); t144244->put(NM(412), Value(7.4)); t144244->put(NM(530), Value(44.0)); t144244->put(NM(531), Value(24.0)); t144244->put(NM(313), listed({Value(220.0), Value(1700.0)})); t144244->put(NM(552), Value(0.3)); t144244->put(NM(556), Value(22.0)); t144244->put(NM(398), Value(4.0)); t144244->put(NM(463), Value(0.1)); t144244->put(NM(584), Value(90.0)); t144244->put(NM(1725), get(G.SHAPE3_2430, NM(2938), SITE(97697))); t144244->put(NM(425), Value(1500.0)); t144244->put(NM(571), Value(2400.0)); t144244->put(NM(1318), listed({Value(112.0), Value(118.0), Value(92.0)})); t144244->put(NM(1443), Value(0.4)); t144244->put(NM(1403), Value(true)); t144244->put(NM(538), Value(1200.0)); t144244->put(NM(688), TX(6985)); t144244->put(NM(857), TX(1610)); t144244->put(NM(1387), Value(false)); t144244->put(NM(152), listed({Value(2000.0), Value(3050.0), ({ const Value t144245[] = {listed({Value(84.0), Value(106.0), Value(68.0)}), listed({Value(176.0), Value(142.0), Value(66.0)})}; call(G.golden_2423, undefined, t144245, uint32_t(2)); })})); t144244->put(NM(479), ({ const Value t144246[] = {listed({Value(118.0), Value(128.0), Value(74.0)}), listed({Value(156.0), Value(136.0), Value(82.0)})}; call(G.golden_2423, undefined, t144246, uint32_t(2)); })); t144244->put(NM(1355), listed({listed({Value(128.0), Value(138.0), Value(80.0)}), listed({Value(112.0), Value(122.0), Value(72.0)})})); t144244->put(NM(1389), Value(0.2)); t144244->put(NM(452), listed({Value(150.0), Value(132.0), Value(116.0)})); t144244->put(NM(346), listed({listed({TX(1711), Value(0.3), Value(0.7), Value(0.1)})})); t144244->put(NM(868), Value(0.74)); t144244->put(NM(1394), Value(0.01)); t144244->put(NM(1329), Value(0.24)); t144244->put(NM(1386), listed({Value(156.0), Value(158.0), Value(92.0)})); t144244->put(NM(1402), Value(3000.0)); t144244->put(NM(869), Value(function(w10652, "species", 3, {}, 2))); t144244->put(NM(570), listed({listed({TX(7085), Value(151.0), Value(164.0)}), listed({TX(7086), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7087), Value(300.0), Value(460.0)}), listed({TX(7088), Value(151.0), Value(164.0)}), listed({TX(7089), Value(96.0), Value(103.0), Value(1.0)}), listed({TX(7090), Value(151.0), Value(170.0)}), listed({TX(7085), Value(151.0), Value(164.0)}), listed({TX(7091), Value(420.0), Value(760.0)})})); t144244->put(NM(605), listed({listed({TX(7092), Value(2.4)}), listed({TX(6742), Value(1.8)}), listed({TX(6003), Value(1.4)}), listed({TX(1759), Value(2.0)})})); t144244->put(NM(564), listed({listed({TX(211), Value(1.6), Value(40.0), Value(110.0), Value(8.0), Value(24.0)})})); t144244->put(NM(1148), listed({listed({TX(7093), Value(3.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2476}), listed({TX(7094), Value(2.0), Value(54.0), Value(80.0)}), listed({TX(7095), Value(1.0), Value(56.0), Value(76.0), Value(0.0), G.warm7_2480}), listed({TX(7096), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.fall_2482}), listed({TX(7097), Value(1.4), Value(53.0), Value(55.0)}), listed({TX(7098), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.snowy5_2481}), listed({TX(7099), Value(1.0), Value(58.0), Value(80.0), Value(0.0), G.snowy5_2481}), listed({TX(7100), Value(1.4), Value(54.0), Value(60.0), Value(0.0), G.summer2_2483}), listed({TX(7101), Value(1.6), Value(54.0), Value(60.0)}), listed({TX(7018), Value(1.4), Value(56.0), Value(66.0), Value(0.0), G.dusk2_2478}), listed({TX(770), Value(1.4), Value(56.0), Value(80.0), Value(0.0), G.dry_2479}), listed({TX(7102), Value(1.0), Value(58.0), Value(100.0), Value(0.0), G.day4_2476}), listed({TX(1691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(635), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7103), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2476}), listed({TX(7036), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.dry_2479})})); t144244->put(NM(1411), listed({listed({TX(764), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.dry_2479}), listed({TX(7104), Value(2.0), Value(54.0), Value(57.0), Value(0.0), G.day4_2476}), listed({TX(7041), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2479})})); Value{t144244}; }), ({ Obj* t144247 = object(47); copyInto(t144247, basin2_65090); copyInto(t144247, water5_65095); t144247->put(NM(18), TX(7105)); t144247->put(NM(98), Value(1.01)); t144247->put(NM(594), Value(false)); t144247->put(NM(580), Value(false)); t144247->put(NM(537), add(get(G.LEVEL4_2421, NM(1646), SITE(97698)), Value(9.0))); t144247->put(NM(24), Value(2600.0)); t144247->put(NM(590), Value(5.0)); t144247->put(NM(512), listed({Value(340.0), Value(470.0)})); t144247->put(NM(591), Value(2.6)); t144247->put(NM(412), Value(6.0)); t144247->put(NM(530), Value(55.0)); t144247->put(NM(531), Value(26.0)); t144247->put(NM(313), listed({Value(240.0), Value(1600.0)})); t144247->put(NM(552), Value(0.24)); t144247->put(NM(556), Value(14.0)); t144247->put(NM(398), Value(3.0)); t144247->put(NM(538), add(get(G.LEVEL4_2421, NM(1646), SITE(97699)), Value(5.0))); t144247->put(NM(463), Value(0.1)); t144247->put(NM(584), Value(80.0)); t144247->put(NM(536), made(SHAPE(961), {get(G.LEVEL4_2421, NM(1646), SITE(97700))})); t144247->put(NM(453), get(G.BANK3_2422, NM(1646), SITE(97701))); t144247->put(NM(2939), Value(true)); t144247->put(NM(1725), get(G.SHAPE3_2430, NM(1646), SITE(97702))); t144247->put(NM(1318), listed({Value(122.0), Value(122.0), Value(116.0)})); t144247->put(NM(425), Value(900.0)); t144247->put(NM(571), Value(1700.0)); t144247->put(NM(1443), Value(0.1)); t144247->put(NM(688), TX(6985)); t144247->put(NM(1387), Value(false)); t144247->put(NM(857), TX(1610)); t144247->put(NM(479), listed({Value(128.0), Value(118.0), Value(86.0)})); t144247->put(NM(1355), listed({listed({Value(118.0), Value(116.0), Value(76.0)}), listed({Value(142.0), Value(130.0), Value(100.0)})})); t144247->put(NM(1389), Value(0.16)); t144247->put(NM(452), listed({Value(168.0), Value(162.0), Value(152.0)})); t144247->put(NM(152), listed({add(get(G.LEVEL4_2421, NM(1646), SITE(97703)), Value(20.0)), Value(2560.0), listed({Value(62.0), Value(82.0), Value(58.0)})})); t144247->put(NM(868), Value(0.52)); t144247->put(NM(1394), Value(0.05)); t144247->put(NM(346), Value(array())); t144247->put(NM(1386), listed({Value(150.0), Value(148.0), Value(92.0)})); t144247->put(NM(1402), Value(2700.0)); t144247->put(NM(869), Value(function(w10653, "species", 1, {}, 2))); t144247->put(NM(570), listed({listed({TX(7106), Value(500.0), Value(900.0)}), listed({TX(7107), Value(175.0), Value(250.0)}), listed({TX(7108), Value(151.0), Value(170.0)}), listed({TX(7109), Value(160.0), Value(250.0)}), listed({TX(7110), Value(500.0), Value(900.0)}), listed({TX(7107), Value(170.0), Value(252.0)}), listed({TX(7111), Value(500.0), Value(900.0)}), listed({TX(7106), Value(500.0), Value(900.0)}), listed({TX(7091), Value(700.0), Value(1200.0)})})); t144247->put(NM(605), listed({listed({TX(6000), Value(1.6)}), listed({TX(7092), Value(1.8)}), listed({TX(6742), Value(1.2)}), listed({TX(6003), Value(1.4)}), listed({TX(1759), Value(1.4)})})); t144247->put(NM(1148), listed({listed({TX(7112), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_2480}), listed({TX(7113), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_2480}), listed({TX(1113), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7114), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2479}), listed({TX(7015), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7115), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2481}), listed({TX(7098), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy5_2481}), listed({TX(1691), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(635), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(6730), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2476}), listed({TX(7094), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7080), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7082), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w10654, "", 1, {}, 2))}), listed({TX(7116), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7018), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dusk2_2478})})); t144247->put(NM(1411), listed({listed({TX(7049), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2479}), listed({TX(764), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.dry_2479})})); Value{t144247}; }), ({ Obj* t144248 = object(32); copyInto(t144248, mojave_65091); t144248->put(NM(18), TX(7117)); t144248->put(NM(537), Value(700.0)); t144248->put(NM(24), Value(12000.0)); t144248->put(NM(590), Value(8.0)); t144248->put(NM(512), listed({Value(900.0), Value(1500.0)})); t144248->put(NM(591), Value(1.4)); t144248->put(NM(412), Value(3.4)); t144248->put(NM(313), listed({Value(3500.0), Value(12000.0)})); t144248->put(NM(552), Value(0.8)); t144248->put(NM(556), Value(24.0)); t144248->put(NM(398), Value(5.0)); t144248->put(NM(1046), Value(false)); t144248->put(NM(451), Value(true)); t144248->put(NM(1443), Value(1.0)); t144248->put(NM(1725), get(G.SHAPE3_2430, NM(2940), SITE(97704))); t144248->put(NM(425), Value(1500.0)); t144248->put(NM(571), Value(2300.0)); t144248->put(NM(857), TX(1610)); t144248->put(NM(1318), listed({Value(142.0), Value(112.0), Value(94.0)})); t144248->put(NM(564), Value(array())); t144248->put(NM(479), listed({Value(192.0), Value(168.0), Value(132.0)})); t144248->put(NM(1355), listed({listed({Value(204.0), Value(184.0), Value(150.0)}), listed({Value(180.0), Value(154.0), Value(118.0)})})); t144248->put(NM(868), Value(0.26)); t144248->put(NM(1394), Value(0.0)); t144248->put(NM(1329), Value(0.0)); t144248->put(NM(346), listed({listed({TX(7006), Value(0.5), Value(1.1), Value(0.08)}), listed({TX(1711), Value(0.3), Value(0.5), Value(0.08)})})); t144248->put(NM(869), Value(function(w10655, "species", 1, {}, 2))); t144248->put(NM(570), listed({listed({TX(7118), Value(230.0), Value(380.0), Value(1.0)}), listed({TX(7119), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7120), Value(300.0), Value(460.0), Value(1.0)}), listed({TX(7121), Value(420.0), Value(760.0)}), listed({TX(7118), Value(260.0), Value(420.0), Value(1.0)}), listed({TX(7122), Value(200.0), Value(340.0), Value(1.0)}), listed({TX(7123), Value(380.0), Value(620.0), Value(1.0)}), listed({TX(6564), Value(1700.0), Value(2700.0)})})); t144248->put(NM(605), listed({listed({TX(6323), Value(2.4)}), listed({TX(6992), Value(1.4)}), listed({TX(6742), Value(1.0)}), listed({TX(7021), Value(1.4)}), listed({TX(6324), Value(1.0)})})); t144248->put(NM(1148), listed({listed({TX(7124), Value(2.4), Value(0.0), Value(0.0), Value(1.0), G.day4_2476}), listed({TX(7125), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7004), Value(3.0), Value(200.0), Value(300.0), Value(0.0), G.day4_2476}), listed({TX(7126), Value(1.4), Value(56.0), Value(64.0)}), listed({TX(7127), Value(1.4), Value(56.0), Value(62.0)}), listed({TX(7128), Value(1.0), Value(60.0), Value(80.0), Value(0.0), G.dry_2479}), listed({TX(978), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(788), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm7_2480}), listed({TX(787), Value(1.0), Value(54.0), Value(74.0)}), listed({TX(6968), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1694), Value(0.8), Value(57.0), Value(74.0)}), listed({TX(1676), Value(1.4), Value(200.0), Value(380.0), Value(0.0), G.dry_2479}), listed({TX(6999), Value(1.4), Value(300.0), Value(700.0), Value(0.0), Value(function(w10656, "", 1, {}, 2))}), listed({TX(1691), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6233), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night2_2477}), listed({TX(7000), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.night2_2477})})); t144248->put(NM(1411), listed({listed({TX(334), Value(4.0), Value(300.0), Value(600.0), Value(0.0), G.night2_2477}), listed({TX(7129), Value(1.6), Value(60.0), Value(70.0), Value(0.0), G.day4_2476}), listed({TX(7130), Value(1.6), Value(180.0), Value(300.0), Value(0.0), G.dry_2479})})); Value{t144248}; }), ({ Obj* t144249 = object(35); copyInto(t144249, get(old2_65088, NM(2941), SITE(97705))); t144249->put(NM(18), TX(7131)); t144249->put(NM(98), Value(0.15)); t144249->put(NM(537), Value(1420.0)); t144249->put(NM(24), Value(5000.0)); t144249->put(NM(590), Value(60.0)); t144249->put(NM(512), listed({Value(420.0), Value(680.0)})); t144249->put(NM(591), Value(7.0)); t144249->put(NM(412), Value(7.4)); t144249->put(NM(530), Value(44.0)); t144249->put(NM(531), Value(24.0)); t144249->put(NM(313), listed({Value(300.0), Value(2400.0)})); t144249->put(NM(552), Value(0.36)); t144249->put(NM(556), Value(20.0)); t144249->put(NM(398), Value(4.0)); t144249->put(NM(2942), Value(true)); t144249->put(NM(584), Value(90.0)); t144249->put(NM(1725), ({ const Value t144250[] = {made(SHAPE(1663), {Value(700.0), Value(1200.0), Value(0.034), Value(5200.0), Value(4.0)})}; call(plain11_65089, undefined, t144250, uint32_t(1)); })); t144249->put(NM(425), Value(1300.0)); t144249->put(NM(571), Value(2100.0)); t144249->put(NM(1318), listed({Value(148.0), Value(104.0), Value(84.0)})); t144249->put(NM(1403), Value(true)); t144249->put(NM(857), TX(1610)); t144249->put(NM(463), Value((-0.44))); t144249->put(NM(479), listed({Value(162.0), Value(120.0), Value(90.0)})); t144249->put(NM(1355), listed({listed({Value(174.0), Value(134.0), Value(102.0)}), listed({Value(148.0), Value(106.0), Value(80.0)}), listed({Value(150.0), Value(132.0), Value(104.0)})})); t144249->put(NM(452), listed({Value(166.0), Value(104.0), Value(78.0)})); t144249->put(NM(868), Value(0.6)); t144249->put(NM(1394), Value(0.03)); t144249->put(NM(1329), Value(0.42)); t144249->put(NM(869), Value(function(w10657, "species", 1, {}, 2))); t144249->put(NM(570), listed({listed({TX(7132), Value(1810.0), Value(1900.0)}), listed({TX(7133), Value(520.0), Value(900.0)}), listed({TX(7134), Value(260.0), Value(460.0)}), listed({TX(7135), Value(151.0), Value(164.0)}), listed({TX(7136), Value(700.0), Value(1200.0)}), listed({TX(7014), Value(170.0), Value(340.0)}), listed({TX(7132), Value(1810.0), Value(1900.0)}), listed({TX(7133), Value(560.0), Value(900.0)}), listed({TX(7134), Value(280.0), Value(480.0)}), listed({TX(7137), Value(100.0), Value(180.0), Value(1.0)})})); t144249->put(NM(564), listed({listed({TX(211), Value(1.0), Value(50.0), Value(140.0), Value(10.0), Value(30.0)}), listed({TX(212), Value(0.5), Value(120.0), Value(340.0)})})); t144249->put(NM(1148), listed({listed({TX(7138), Value(2.0), Value(56.0), Value(62.0), Value(0.0), G.day4_2476}), listed({TX(7139), Value(2.0), Value(54.0), Value(58.0)}), listed({TX(7140), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7141), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2476}), listed({TX(7142), Value(1.4), Value(58.0), Value(76.0)}), listed({TX(7143), Value(1.6), Value(53.0), Value(58.0)}), listed({TX(781), Value(1.6), Value(54.0), Value(90.0), Value(0.0), G.day4_2476}), listed({TX(1691), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(952), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1694), Value(1.2), Value(57.0), Value(74.0)}), listed({TX(1689), Value(1.0), Value(58.0), Value(68.0)}), listed({TX(7144), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.day4_2476}), listed({TX(787), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(7021), Value(0.8), Value(54.0), Value(64.0), Value(0.0), G.day4_2476}), listed({TX(6968), Value(0.5), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7145), Value(1.4), Value(54.0), Value(58.0), Value(0.0), G.dry_2479}), listed({TX(635), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.dry_2479})})); t144249->put(NM(1411), listed({listed({TX(7146), Value(2.0), Value(700.0), Value(1200.0), Value(0.0), G.dry_2479}), listed({TX(7147), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7148), Value(1.0), Value(54.0), Value(60.0)})})); Value{t144249}; }), ({ Obj* t144251 = object(32); copyInto(t144251, buttes2_65092); t144251->put(NM(18), TX(7149)); t144251->put(NM(537), Value(1660.0)); t144251->put(NM(24), Value(6000.0)); t144251->put(NM(590), Value(36.0)); t144251->put(NM(512), listed({Value(480.0), Value(800.0)})); t144251->put(NM(591), Value(5.0)); t144251->put(NM(313), listed({Value(700.0), Value(3600.0)})); t144251->put(NM(552), Value(0.46)); t144251->put(NM(556), Value(25.0)); t144251->put(NM(398), Value(5.0)); t144251->put(NM(1638), Value(0.0)); t144251->put(NM(1172), Value(true)); t144251->put(NM(1725), get(G.SHAPE3_2430, NM(2934), SITE(97706))); t144251->put(NM(425), Value(1700.0)); t144251->put(NM(571), Value(2700.0)); t144251->put(NM(1318), listed({Value(156.0), Value(108.0), Value(100.0)})); t144251->put(NM(1443), Value(0.1)); t144251->put(NM(479), listed({Value(186.0), Value(162.0), Value(140.0)})); t144251->put(NM(1355), listed({listed({Value(196.0), Value(174.0), Value(154.0)}), listed({Value(170.0), Value(138.0), Value(122.0)}), listed({Value(160.0), Value(134.0), Value(128.0)})})); t144251->put(NM(452), listed({Value(172.0), Value(128.0), Value(116.0)})); t144251->put(NM(346), listed({listed({TX(1711), Value(0.2), Value(0.5), Value(0.07)})})); t144251->put(NM(868), Value(0.16)); t144251->put(NM(1329), Value(0.0)); t144251->put(NM(1394), Value(0.0)); t144251->put(NM(1386), listed({Value(176.0), Value(156.0), Value(104.0)})); t144251->put(NM(869), Value(function(w10658, "species", 1, {}, 2))); t144251->put(NM(564), listed({listed({TX(211), Value(0.8), Value(50.0), Value(120.0), Value(8.0), Value(18.0)})})); t144251->put(NM(570), listed({listed({TX(7150), Value(130.0), Value(220.0)}), listed({TX(7151), Value(96.0), Value(104.0), Value(1.0)}), listed({TX(7152), Value(96.0), Value(103.0)}), listed({TX(7153), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7150), Value(150.0), Value(260.0)}), listed({TX(7154), Value(151.0), Value(166.0)}), listed({TX(7029), Value(151.0), Value(168.0)})})); t144251->put(NM(605), listed({listed({TX(6742), Value(2.0)}), listed({TX(7021), Value(1.6)}), listed({TX(7092), Value(1.4)}), listed({TX(6003), Value(1.6)})})); t144251->put(NM(1148), listed({listed({TX(7155), Value(4.0), Value(53.0), Value(62.0)}), listed({TX(7156), Value(2.0), Value(54.0), Value(62.0), Value(0.0), G.dry_2479}), listed({TX(7157), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7158), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7159), Value(2.0), Value(53.0), Value(58.0), Value(0.0), G.warm7_2480}), listed({TX(490), Value(2.0), Value(60.0), Value(120.0), Value(0.0), G.day4_2476}), listed({TX(6934), Value(2.0), Value(64.0), Value(130.0), Value(0.0), G.day4_2476}), listed({TX(635), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(6607), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry_2479}), listed({TX(7103), Value(1.0), Value(62.0), Value(120.0), Value(0.0), G.day4_2476}), listed({TX(1691), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7147), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6233), Value(1.0), Value(90.0), Value(150.0), Value(0.0), G.night2_2477}), listed({TX(978), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(787), Value(0.8), Value(54.0), Value(74.0)}), listed({TX(6730), Value(0.8), Value(0.0), Value(0.0), Value(1.0), G.day4_2476})})); t144251->put(NM(1411), listed({listed({TX(7023), Value(2.4), Value(57.0), Value(64.0)}), listed({TX(7003), Value(1.0), Value(70.0), Value(120.0), Value(0.0), G.dry_2479}), listed({TX(7041), Value(1.0), Value(180.0), Value(340.0), Value(0.0), G.dry_2479})})); Value{t144251}; }), ({ Obj* t144252 = object(38); copyInto(t144252, basin2_65090); t144252->put(NM(18), TX(7160)); t144252->put(NM(594), Value(false)); t144252->put(NM(463), Value(0.1)); t144252->put(NM(537), Value(1500.0)); t144252->put(NM(24), Value(9000.0)); t144252->put(NM(590), Value(10.0)); t144252->put(NM(512), listed({Value(760.0), Value(1200.0)})); t144252->put(NM(591), Value(1.6)); t144252->put(NM(412), Value(4.0)); t144252->put(NM(313), listed({Value(1800.0), Value(8000.0)})); t144252->put(NM(552), Value(0.74)); t144252->put(NM(556), Value(18.0)); t144252->put(NM(398), Value(3.4)); t144252->put(NM(14), Value(0.6)); t144252->put(NM(1443), Value(0.8)); t144252->put(NM(2943), Value(true)); t144252->put(NM(1725), get(G.SHAPE3_2430, NM(2940), SITE(97707))); t144252->put(NM(425), Value(1200.0)); t144252->put(NM(571), Value(2000.0)); t144252->put(NM(857), TX(1610)); t144252->put(NM(1387), Value(false)); t144252->put(NM(1318), listed({Value(128.0), Value(108.0), Value(94.0)})); t144252->put(NM(688), TX(1681)); t144252->put(NM(584), Value(100.0)); t144252->put(NM(479), listed({Value(146.0), Value(138.0), Value(96.0)})); t144252->put(NM(1355), listed({listed({Value(104.0), Value(138.0), Value(60.0)}), listed({Value(118.0), Value(148.0), Value(66.0)}), listed({Value(168.0), Value(154.0), Value(104.0)}), listed({Value(92.0), Value(126.0), Value(58.0)})})); t144252->put(NM(1389), Value(0.72)); t144252->put(NM(868), Value(0.22)); t144252->put(NM(1394), Value(0.1)); t144252->put(NM(1329), Value(0.0)); t144252->put(NM(346), listed({listed({TX(1711), Value(0.3), Value(0.7), Value(0.05)})})); t144252->put(NM(1386), listed({Value(146.0), Value(156.0), Value(84.0)})); t144252->put(NM(869), Value(function(w10659, "species", 1, {}, 2))); t144252->put(NM(570), listed({listed({TX(7161), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7162), Value(90.0), Value(140.0), Value(1.0)}), listed({TX(7163), Value(150.0), Value(230.0), Value(1.0)}), listed({TX(7164), Value(110.0), Value(180.0), Value(1.0)}), listed({TX(7165), Value(90.0), Value(130.0), Value(1.0)}), listed({TX(7161), Value(120.0), Value(190.0), Value(1.0)}), listed({TX(7166), Value(160.0), Value(260.0), Value(1.0)}), listed({TX(7167), Value(92.0), Value(150.0), Value(1.0)})})); t144252->put(NM(605), listed({listed({TX(6003), Value(2.0)}), listed({TX(6742), Value(2.0)}), listed({TX(6002), Value(1.6)}), listed({TX(7168), Value(1.4)}), listed({TX(6770), Value(1.4)})})); t144252->put(NM(1148), listed({listed({TX(7169), Value(1.8), Value(60.0), Value(90.0), Value(0.0), G.dry_2479}), listed({TX(7170), Value(1.6), Value(64.0), Value(100.0), Value(0.0), G.summer2_2483}), listed({TX(7171), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer2_2483}), listed({TX(7172), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.dry_2479}), listed({TX(7173), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.day4_2476}), listed({TX(7174), Value(2.4), Value(60.0), Value(120.0), Value(0.0), G.day4_2476}), listed({TX(7175), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day4_2476}), listed({TX(7176), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.warm7_2480}), listed({TX(7177), Value(2.0), Value(54.0), Value(66.0)}), listed({TX(7178), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7070), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1691), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7179), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7180), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day4_2476}), listed({TX(1687), Value(1.6), Value(70.0), Value(140.0)}), listed({TX(7181), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.warm7_2480})})); t144252->put(NM(1411), listed({listed({TX(1674), Value(2.0), Value(120.0), Value(200.0), Value(0.0), G.dry_2479}), listed({TX(7182), Value(1.6), Value(54.0), Value(57.0), Value(0.0), G.day4_2476}), listed({TX(7183), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry_2479})})); Value{t144252}; })});
}
// edge4 78608
Value w10663(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65128 = c[0]; Value X_65129 = c[1]; 
Value q2_65130 = ({ Value t144278 = ({ const Value t144276[] = {sd_65128, Value(1961.0), Value((num(X_65129) / 760.0))}; call(G.noise_29, undefined, t144276, uint32_t(3)); }); add(t144278, Value((0.35 * num(({ const Value t144277[] = {sd_65128, Value(1962.0), Value((num(X_65129) / 190.0))}; call(G.noise_29, undefined, t144277, uint32_t(3)); }))))); });
return Value((less(q2_65130, Value((-0.34)), 1) ? 56.0 : ({ double t144281 = (56.0 + (290.0 * num(({ const Value t144279[] = {Value(((-0.34) - num(q2_65130))), Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t144279, uint32_t(3)); })))); (t144281 + (14.0 * num(({ const Value t144280[] = {sd_65128, Value(1963.0), Value((num(X_65129) / 60.0))}; call(G.noise_29, undefined, t144280, uint32_t(3)); })))); })));
}
// function 79115
Value w10699(const Call& c) { (void)c;   const Value R3_65280 = c.fn->held_()[0];  Value p_65287 = c[0]; 
return ({ Arr* t144555 = array(1); spread(t144555, p_65287); const Value t144555r = call(R3_65280, undefined, t144555->a, uint32_t(t144555->n)); keep(t144555); t144555r; });
}
// function 79259
Value w10712(const Call& c) { (void)c;     Value b_65390 = c[0]; 
return listed({listed({Value((-6.2)), b_65390}), listed({Value((-5.4)), b_65390})});
}
// bale 80353
Value f10809(double a2_66041, double b_66042, double w_66043, double H5_66044, Value P14_66038) { 
(void)({ const Value t146758 = P14_66038; ({ const Value t146759[] = {Value(a2_66041), Value(b_66042), Value(w_66043), Value(H5_66044), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t146758, NM(259), SITE(99172), t146759, uint32_t(5)); }); });
Value l_66045 = Value(array());
{ double y_66046 = (b_66042 + 1.2);
for (; (y_66046 < (b_66042 + H5_66044)); (void)(y_66046 = (y_66046 + 1.2))) {
(void)({ const Value t146761 = l_66045; ({ const Value t146762[] = {listed({listed({Value(a2_66041), Value(y_66046)}), listed({Value((a2_66041 + w_66043)), Value(y_66046)})})}; invoke(t146761, NM(5), SITE(99173), t146762, uint32_t(1)); }); });
} }
{ double x_66047 = (a2_66041 + 2.4);
for (; (x_66047 < (a2_66041 + w_66043)); (void)(x_66047 = (x_66047 + 2.4))) {
(void)({ const Value t146764 = l_66045; ({ const Value t146765[] = {listed({listed({Value(x_66047), Value(b_66042)}), listed({Value(x_66047), Value((b_66042 + H5_66044))})})}; invoke(t146764, NM(5), SITE(99174), t146765, uint32_t(1)); }); });
} }
(void)({ const Value t146766 = P14_66038; ({ const Value t146767[] = {l_66045, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t146766, NM(372), SITE(99175), t146767, uint32_t(3)); }); });
return undefined;
}
// grainbins 80392
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value K_66061 = c[0]; Value i_66062 = c[1]; Value T4_66063 = c[2]; 
Value P14_66064 = ({ const Value t146820[] = {K_66061, T4_66063, made(SHAPE(173), {Value((less(({ const Value t146821 = T4_66063; ({ const Value t146822[] = {Value(1.0)}; invoke(t146821, NM(313), SITE(99207), t146822, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146820, uint32_t(3)); }); Value q2_66065 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_66066 = 0.0;
for (; (e_66066 < 4.0); (e_66066 = (e_66066 + 1.0))) {
{
double a2_66067 = ((-20.0) + (e_66066 * 8.6)); double w_66068 = 7.6; Value h4_66069 = ({ Value t146824 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t146824, e_66066); });
(void)({ const Value t146825 = P14_66064; ({ const Value t146826[] = {Value(a2_66067), Value((-0.5)), Value(w_66068), h4_66069, q2_66065}; invoke(t146825, NM(381), SITE(99208), t146826, uint32_t(5)); }); });
(void)({ const Value t146827 = P14_66064; ({ const Value t146828[] = {({ const Value t146829 = global(NM(319), SITE(99209)); ({ const Value t146830[] = {made(SHAPE(14), {Value(6.0)}), Value(function(w10815, "", 2, {Value(a2_66067), h4_66069, Value(w_66068)}, 2))}; invoke(t146829, NM(320), SITE(99210), t146830, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t146827, NM(372), SITE(99211), t146828, uint32_t(3)); }); });
(void)({ const Value t146831 = P14_66064; ({ const Value t146832[] = {listed({listed({Value((a2_66067 - 0.2)), Value((num(h4_66069) - 0.5))}), listed({Value((a2_66067 + (w_66068 * 0.42))), add(h4_66069, Value(2.6))}), listed({Value((a2_66067 + (w_66068 * 0.58))), add(h4_66069, Value(2.6))}), listed({Value(((a2_66067 + w_66068) + 0.2)), Value((num(h4_66069) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t146831, NM(129), SITE(99212), t146832, uint32_t(2)); }); });
}
} }
(void)({ const Value t146833 = P14_66064; ({ const Value t146834[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t146833, NM(259), SITE(99213), t146834, uint32_t(5)); }); });
(void)({ const Value t146835 = P14_66064; ({ const Value t146836[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t146835, NM(372), SITE(99214), t146836, uint32_t(3)); }); });
(void)({ const Value t146837 = P14_66064; ({ const Value t146838[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t146837, NM(383), SITE(99215), t146838, uint32_t(4)); }); });
(void)({ const Value t146839 = P14_66064; ({ const Value t146840[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t146839, NM(259), SITE(99216), t146840, uint32_t(5)); }); });
(void)({ const Value t146841 = P14_66064; ({ const Value t146842[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t146843 = P14_66064; ({ const Value t146844[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t146843, NM(375), SITE(99217), t146844, uint32_t(1)); }); })}; invoke(t146841, NM(129), SITE(99218), t146842, uint32_t(2)); }); });
(void)({ const Value t146845 = K_66061; ({ const Value t146846[] = {made(SHAPE(1183), {TX(6907), Value((num(get(i_66062, NM(283), SITE(99219))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1992), Value(0.0), Value(1.0)}), Value((num(get(i_66062, NM(298), SITE(99220))) - 1.0)), Value(function(w10816, "", 1, {K_66061, i_66062}, 2))}; invoke(t146845, NM(1450), SITE(99221), t146846, uint32_t(3)); }); });
return undefined;
}
// h4 83092
Value f11069(double n4_67487, Value s2_67472) { Globals& G = *now_; 
return ({ const Value t150315[] = {s2_67472, Value(n4_67487)}; call(G.hash_28, undefined, t150315, uint32_t(2)); });
}
// each 83616
Value w11160(const Call& c) { (void)c;     Value j_67843 = c[0]; Value r_67844 = c[1]; 
return made(SHAPE(1746), {Value(!(Jmod(num(j_67843), 5.0) == 0.0))});
}
// function 83683
Value w11176(const Call& c) { (void)c;   const Value T4_67909 = c.fn->held_()[0];  Value o_67911 = c[0]; 
return ({ const Value t150881 = T4_67909; ({ const Value t150882[] = {o_67911}; invoke(t150881, NM(74), SITE(101617), t150882, uint32_t(1)); }); });
}
// oryxes 83705
Value w11183(const Call& c) { Globals& G = *now_; (void)c;     Value K_67930 = c[0]; Value q2_67931 = c[1]; Value T4_67932 = c[2]; 
if (less(({ const Value t150910 = T4_67932; ({ const Value t150911[] = {Value(2.0)}; invoke(t150910, NM(313), SITE(101638), t150911, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f3423(K_67930, q2_67931, T4_67932, TX(7419), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t150913 = ({ const Value t150912[] = {T4_67932, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2631, undefined, t150912, uint32_t(4)); }); f3421(K_67930, q2_67931, T4_67932, TX(7419), t150913, 22.0, made(SHAPE(1756), {Value(0.1)})); });
}
return undefined;
}
// camp 84033
Value w11229(const Call& c) { (void)c;     Value K_68178 = c[0]; Value q2_68179 = c[1]; Value T4_68180 = c[2]; 
(void)({ Value t151752 = get(q2_68179, NM(283), SITE(102162)); Value t151753 = get(q2_68179, NM(298), SITE(102163)); f3432(K_68178, t151752, t151753, get(q2_68179, NM(302), SITE(102164)), T4_68180); });
return undefined;
}
// function 84547
Value w11291(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_2659 + 0.95));
}
// q2 84907
Value f11323(double a2_68759, double h4_68760, double x_68753, double d_68755, double k_68757, double b_68754) { 
return listed({Value((x_68753 + ((a2_68759 * d_68755) * k_68757))), Value((b_68754 + (h4_68760 * k_68757)))});
}
// palmlorry 87682
Value w11539(const Call& c) { Globals& G = *now_; (void)c;     Value K_69935 = c[0]; Value q2_69936 = c[1]; Value T4_69937 = c[2]; 
Value P14_69938 = ({ const Value t157000[] = {K_69935, get(T4_69937, NM(0), SITE(105453)), get(T4_69937, NM(33), SITE(105454)), get(T4_69937, NM(361), SITE(105455)), get(T4_69937, NM(365), SITE(105456))}; call(G.pen3_1566, undefined, t157000, uint32_t(5)); }); Value f3_69939 = get(T4_69937, NM(74), SITE(105457));
(void)({ const Value t157001 = K_69935; ({ const Value t157002[] = {made(SHAPE(1459), {TX(1779), get(q2_69936, NM(302), SITE(105458)), get(q2_69936, NM(283), SITE(105459)), Value(1.0), Value(0.0), Value(8.3), ({ Value t157003 = listed({TX(6482), TX(6493), TX(6495)}); element(t157003, Jmod(double(i32(num(get(q2_69936, NM(302), SITE(105460)))) & i32(255.0)), 3.0)); }), TX(6496), Value(0.0), Value(1.0), Value(true)}), get(q2_69936, NM(298), SITE(105461)), ({ const Value t157004[] = {K_69935, q2_69936}; call(G.verge3_2730, undefined, t157004, uint32_t(2)); })}; invoke(t157001, NM(1450), SITE(105462), t157002, uint32_t(3)); }); });

{ double j_69948 = 0.0;
for (; (j_69948 < 2.0); (j_69948 = (j_69948 + 1.0))) {
{ double e_69949 = 0.0;
for (; ({ double t157007 = e_69949; (t157007 < (15.0 - (j_69948 * 3.0))); }); (e_69949 = (e_69949 + 1.0))) {
(void)({ double t157011 = ({ double t157008 = ((-3.9) + (j_69948 * 0.6)); (t157008 + (e_69949 * 0.4)); }); double t157012 = ({ double t157009 = (2.98 + (j_69948 * 0.3)); (t157009 + (0.06 * double(i32(e_69949) & i32(1.0)))); }); f11540(t157011, t157012, ({ double t157010 = e_69949; (t157010 + (j_69948 * 5.0)); }), q2_69936, P14_69938, f3_69939, T4_69937); });
} }
} }
{ double j_69950 = 0.0;
for (; (j_69950 < 2.0); (j_69950 = (j_69950 + 1.0))) {
{ double e_69951 = 0.0;
for (; ({ double t157015 = e_69951; (t157015 < (7.0 - (j_69950 * 2.0))); }); (e_69951 = (e_69951 + 1.0))) {
(void)({ double t157018 = ({ double t157016 = ((-6.7) + (j_69950 * 0.4)); (t157016 + (e_69951 * 0.4)); }); double t157019 = (0.2 + (j_69950 * 0.32)); f11540(t157018, t157019, (({ double t157017 = e_69951; (t157017 + j_69950); }) + 3.0), q2_69936, P14_69938, f3_69939, T4_69937); });
} }
} }
(void)({ const Value t157020 = K_69935; ({ const Value t157021[] = {Value((num(get(q2_69936, NM(283), SITE(105463))) - 5.0)), Value((num(get(q2_69936, NM(298), SITE(105464))) - 0.3)), ({ Obj* t157022 = object(3); copyInto(t157022, ({ const Value t157023 = K_69935; ({ const Value t157024[] = {get(q2_69936, NM(302), SITE(105465))}; invoke(t157023, NM(466), SITE(105466), t157024, uint32_t(1)); }); })); t157022->put(NM(94), TX(970)); t157022->put(NM(121), Value(1.0)); Value{t157022}; })}; invoke(t157020, NM(312), SITE(105467), t157021, uint32_t(3)); }); });
(void)({ const Value t157025 = K_69935; ({ const Value t157026[] = {Value((num(get(q2_69936, NM(283), SITE(105468))) - 7.4)), Value((num(get(q2_69936, NM(298), SITE(105469))) - 0.3)), ({ Obj* t157027 = object(4); copyInto(t157027, ({ const Value t157028 = K_69935; ({ const Value t157029[] = {add(get(q2_69936, NM(302), SITE(105470)), Value(1.0))}; invoke(t157028, NM(466), SITE(105471), t157029, uint32_t(1)); }); })); t157027->put(NM(94), TX(640)); t157027->put(NM(121), Value(1.0)); t157027->put(NM(10), TX(945)); Value{t157027}; })}; invoke(t157025, NM(312), SITE(105472), t157026, uint32_t(3)); }); });
return undefined;
}
// shade7 87859
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value K_70044 = c[0]; Value a2_70045 = c[1]; 
return ({ const Value t157281 = K_70044; ({ const Value t157282[] = {G.BLACK17_2739, a2_70045}; invoke(t157281, NM(359), SITE(105650), t157282, uint32_t(2)); }); });
}
// side7 88441
Value f11587(double d_70258, Value a2_70252) { 
return ({ const Value t157772 = global(NM(319), SITE(105888)); ({ const Value t157773[] = {made(SHAPE(14), {Value(13.0)}), Value(function(w11588, "", 2, {a2_70252, Value(d_70258)}, 2))}; invoke(t157772, NM(320), SITE(105889), t157773, uint32_t(2)); }); });
}
// coralruins 88829
Value w11626(const Call& c) { Globals& G = *now_; (void)c;     Value K_70540 = c[0]; Value i_70541 = c[1]; Value T4_70542 = c[2]; 
const Value t158691 = T4_70542; needObject(t158691); Value r_70543 = get(t158691, NM(313), SITE(106419)); Value P14_70544 = ({ const Value t158692[] = {K_70540, T4_70542, ({ const Value t158693[] = {T4_70542}; call(G.flip_2745, undefined, t158693, uint32_t(1)); }), Value(2.0)}; call(G.P02_2742, undefined, t158692, uint32_t(4)); }); Value st4_70545 = ({ const Value t158694 = T4_70542; ({ const Value t158695[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t158694, NM(366), SITE(106420), t158695, uint32_t(1)); }); }); Value dk_70546 = ({ const Value t158696 = K_70540; ({ const Value t158697[] = {({ const Value t158698 = K_70540; ({ const Value t158699[] = {G.BLACK17_2739, get(get(K_70540, NM(97), SITE(106421)), NM(287), SITE(106422)), Value(0.5)}; invoke(t158698, NM(360), SITE(106423), t158699, uint32_t(3)); }); }), Value(0.8)}; invoke(t158696, NM(359), SITE(106424), t158697, uint32_t(2)); }); });
(void)({ const Value t158700 = P14_70544; ({ const Value t158701[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_70545}; invoke(t158700, NM(129), SITE(106425), t158701, uint32_t(2)); }); });
for (Walk t158702(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t158702.next();) { const Value t158703 = listOf(t158702.now()); Value a2_70547 = element(t158703, 0.0); Value w_70548 = element(t158703, 1.0); Value h4_70549 = element(t158703, 2.0);
(void)({ const Value t158704 = P14_70544; ({ const Value t158705[] = {listed({listed({Value((num(a2_70547) - num(w_70548))), Value(0.0)}), listed({Value((num(a2_70547) - num(w_70548))), Value((num(h4_70549) - num(w_70548)))}), listed({Value((num(a2_70547) - (num(w_70548) * 0.7))), Value((num(h4_70549) - (num(w_70548) * 0.3)))}), listed({a2_70547, h4_70549}), listed({add(a2_70547, Value((num(w_70548) * 0.7))), Value((num(h4_70549) - (num(w_70548) * 0.3)))}), listed({add(a2_70547, w_70548), Value((num(h4_70549) - num(w_70548)))}), listed({add(a2_70547, w_70548), Value(0.0)})}), dk_70546}; invoke(t158704, NM(129), SITE(106426), t158705, uint32_t(2)); }); });
}
(void)({ const Value t158706 = P14_70544; ({ const Value t158707[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_70545}; invoke(t158706, NM(259), SITE(106427), t158707, uint32_t(5)); }); });
{ double e_70550 = 0.0;
for (; (e_70550 < 3.0); (e_70550 = (e_70550 + 1.0))) {
(void)({ const Value t158709 = P14_70544; ({ const Value t158710[] = {Value(20.7), Value((5.0 + (e_70550 * 0.8))), Value(0.2), ({ const Value t158711 = T4_70542; ({ const Value t158712[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t158711, NM(366), SITE(106428), t158712, uint32_t(1)); }); })}; invoke(t158709, NM(130), SITE(106429), t158710, uint32_t(4)); }); });
} }
(void)({ const Value t158713 = P14_70544; ({ const Value t158714[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_70545}; invoke(t158713, NM(129), SITE(106430), t158714, uint32_t(2)); }); });
for (Walk t158715(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t158715.next();) { const Value t158716 = listOf(t158715.now()); Value a2_70551 = element(t158716, 0.0); Value b_70552 = element(t158716, 1.0); Value w_70553 = element(t158716, 2.0);
(void)({ const Value t158717 = P14_70544; ({ const Value t158718[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_70551, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_70551, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_70551, b_70552})})}), ({ const Value t158719 = T4_70542; ({ const Value t158720[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t158719, NM(366), SITE(106431), t158720, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_70553) * num(get(P14_70544, NM(361), SITE(106432))))))}; invoke(t158717, NM(372), SITE(106433), t158718, uint32_t(3)); }); });
}
(void)({ double t158724 = ({ Value t158721 = get(i_70541, NM(283), SITE(106434)); (num(t158721) - (num(get(P14_70544, NM(121), SITE(106435))) * 11.0)); }); Value t158725 = add(get(i_70541, NM(298), SITE(106436)), Value(0.4)); double t158726 = double(i32(num(get(i_70541, NM(296), SITE(106437)))) & i32(7.0)); Value t158727 = get(T4_70542, NM(366), SITE(106438)); Value t158728 = ({ 0.0; undefined; }); f3420(K_70540, TX(7449), Value(t158724), t158725, Value(12.0), Value(t158726), t158727, t158728, ({ const Value t158722 = P14_70544; ({ const Value t158723[] = {Value(3.4)}; invoke(t158722, NM(367), SITE(106439), t158723, uint32_t(1)); }); })); });
{ double e_70554 = 0.0;
for (; (e_70554 < 6.0); (e_70554 = (e_70554 + 1.0))) {
(void)({ const Value t158730 = P14_70544; ({ const Value t158731[] = {({ const Value t158732[] = {({ Value t158733 = get(i_70541, NM(296), SITE(106440)); add(t158733, Value(e_70554)); }), Value(((-18.0) + (e_70554 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob_1580, undefined, t158732, uint32_t(7)); }), ({ const Value t158734 = T4_70542; ({ const Value t158735[] = {listed({Value(96.0), Value(118.0), Value(60.0)})}; invoke(t158734, NM(366), SITE(106441), t158735, uint32_t(1)); }); }), Value(false)}; invoke(t158730, NM(129), SITE(106442), t158731, uint32_t(3)); }); });
} }
(void)({ r_70543; undefined; });
return undefined;
}
// function 90882
Value w11788(const Call& c) { (void)c;   const double w_71168 = num(c.fn->held_()[0]);  Value __71176 = c[0]; Value f3_71177 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_71177) * 3.1) + 9.3))}), listed({Value(w_71168), Value(((num(f3_71177) * 3.1) + 9.3))})});
}
// function 90901
Value w11795(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71185 = c.fn->held_()[0]; const Value sd_71187 = c.fn->held_()[1];  Value i_71188 = c[0]; Value X_71189 = c[1]; Value m3_71190 = c[2]; 
double b_71191 = std::floor((num(i_71188) / 5.0)); double j_71192 = Jmod((Jmod(num(i_71188), 5.0) + 5.0), 5.0);
if (((!truthy(({ const Value t160242[] = {K_71185, X_71189}; call(G.isTown_2817, undefined, t160242, uint32_t(2)); })) || !truthy(({ const Value t160243[] = {K_71185, add(X_71189, Value(2.2)), Value(2.4)}; call(G.room4_2820, undefined, t160243, uint32_t(3)); }))) || ((j_71192 == 4.0) && less(({ const Value t160244[] = {sd_71187, Value(3341.0), Value(b_71191)}; call(G.hash_28, undefined, t160244, uint32_t(3)); }), Value(0.4), 0)))) {
{
if (truthy(({ const Value t160247 = ({ const Value t160245[] = {K_71185, X_71189}; call(G.isTown_2817, undefined, t160245, uint32_t(2)); }); !truthy(t160247) ? t160247 : ({ const Value t160246[] = {K_71185, add(X_71189, Value(2.2)), Value(3.0)}; call(G.room4_2820, undefined, t160246, uint32_t(3)); }); }))) {
(void)({ const Value t160248[] = {K_71185, add(X_71189, Value(2.0)), m3_71190, i_71188}; call(G.tree2_2827, undefined, t160248, uint32_t(4)); });
}
return undefined;
}
}
(void)f3614(K_71185, i_71188, X_71189, m3_71190);
return undefined;
}
// key2 96833
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74092 = c[0]; Value k_74093 = c[1]; Value X_74094 = c[2]; Value z_74095 = c[3]; Value share6_74096 = c[4]; 
return Value((num(({ Value t168624 = ({ const Value t168622[] = {sd_74092, add(k_74093, Value(200.0)), Value((num(X_74094) / ((num(z_74095) * 0.34) + 190.0)))}; call(G.noise_29, undefined, t168622, uint32_t(3)); }); add(t168624, Value((0.35 * num(({ const Value t168623[] = {sd_74092, add(k_74093, Value(240.0)), Value((num(X_74094) / ((num(z_74095) * 0.1) + 60.0)))}; call(G.noise_29, undefined, t168623, uint32_t(3)); }))))); })) - num(share6_74096)));
}
// function 97156
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value e_74145 = c[0]; 
return ({ const Value t168667 = ({ const Value t168666 = ({ const Value t168665[] = {e_74145}; call(G.night7_3011, undefined, t168665, uint32_t(1)); }); !truthy(t168666) ? t168666 : Value(less(get(e_74145, NM(446), SITE(112193)), Value(80.0), 1)); }); !truthy(t168667) ? t168667 : Value(less(get(e_74145, NM(446), SITE(112194)), Value(170.0), 0)); });
}
// function 97533
Value w12325(const Call& c) { (void)c;     Value e_74170 = c[0]; 
return Value(less(get(get(e_74170, NM(309), SITE(112222)), NM(293), SITE(112223)), Value(0.3), 0));
}
// function 98016
Value w12354(const Call& c) { (void)c;   const double a2_74309 = num(c.fn->held_()[0]); const double W6_74307 = num(c.fn->held_()[1]); const Value b_74299 = c.fn->held_()[2]; const Value h4_74300 = c.fn->held_()[3];  Value __74311 = c[0]; Value i_74312 = c[1]; 
return listed({listed({Value(((a2_74309 + 0.2) + ((num(i_74312) * (W6_74307 - 0.4)) / 4.0))), add(b_74299, Value((num(h4_74300) * 0.36)))}), listed({Value(((a2_74309 + 0.2) + ((num(i_74312) * (W6_74307 - 0.4)) / 4.0))), add(b_74299, Value((num(h4_74300) * 0.7)))})});
}
// yy 99164
double f12391(double u_74587, Box* q2_74585) { 
return ((16.6 - (num(q2_74585->v) * 3.4)) - (5.0 * std::sin((u_74587 * M_PI))));
}
// campers 99464
Value w12419(const Call& c) { Globals& G = *now_; (void)c;     Value K_74814 = c[0]; Value i_74815 = c[1]; Value T4_74816 = c[2]; 
Value P14_74817 = ({ const Value t170252[] = {K_74814, T4_74816}; call(G.at6_3053, undefined, t170252, uint32_t(2)); }); Value f3_74818 = ({ const Value t170253[] = {K_74814}; call(G.near6_1563, undefined, t170253, uint32_t(1)); }); Value s2_74819 = get(i_74815, NM(296), SITE(113001)); const Value t170254 = K_74814; needObject(t170254); Value L2_74820 = get(t170254, NM(97), SITE(113002));
{ double e_74821 = 0.0;
for (; (e_74821 < 4.0); (e_74821 = (e_74821 + 1.0))) {
{
double a2_74822 = ({ double t170258 = ((-14.0) + (e_74821 * 8.0)); (t170258 + (2.0 * num(({ const Value t170256 = T4_74816; ({ const Value t170257[] = {Value(e_74821)}; invoke(t170256, NM(313), SITE(113003), t170257, uint32_t(1)); }); })))); }); Value q2_74823 = ({ Value t170260 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t170260, ({ const Value t170259[] = {add(Value(e_74821), s2_74819), Value(4.0)}; call(G.mod2_1706, undefined, t170259, uint32_t(2)); })); });
(void)({ const Value t170261 = P14_74817; ({ const Value t170262[] = {listed({listed({Value((a2_74822 - 2.3)), Value(0.0)}), listed({Value(a2_74822), Value(2.3)}), listed({Value((a2_74822 + 2.6)), Value(0.0)})}), ({ const Value t170263 = K_74814; ({ const Value t170264[] = {({ const Value t170265 = K_74814; ({ const Value t170266[] = {({ const Value t170267 = K_74814; ({ const Value t170268[] = {({ const Value t170269 = L2_74820; ({ const Value t170270[] = {q2_74823}; invoke(t170269, NM(393), SITE(113004), t170270, uint32_t(1)); }); }), get(L2_74820, NM(287), SITE(113005)), Value(0.14)}; invoke(t170267, NM(360), SITE(113006), t170268, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t170271[] = {K_74814}; call(G.eve_1652, undefined, t170271, uint32_t(1)); }))))}; invoke(t170265, NM(360), SITE(113007), t170266, uint32_t(3)); }); })}; invoke(t170263, NM(359), SITE(113008), t170264, uint32_t(1)); }); })}; invoke(t170261, NM(129), SITE(113009), t170262, uint32_t(2)); }); });
(void)({ const Value t170272 = P14_74817; ({ const Value t170273[] = {listed({listed({Value((a2_74822 - 0.7)), Value(0.0)}), listed({Value(a2_74822), Value(1.5)}), listed({Value((a2_74822 + 0.6)), Value(0.0)})}), ({ const Value t170274[] = {({ const Value t170275 = K_74814; ({ const Value t170276[] = {q2_74823, G.BLACK8_1635, Value(0.3)}; invoke(t170275, NM(360), SITE(113010), t170276, uint32_t(3)); }); })}; call(f3_74818, undefined, t170274, uint32_t(1)); }), Value(false)}; invoke(t170272, NM(129), SITE(113011), t170273, uint32_t(3)); }); });
if (less(({ const Value t170277[] = {K_74814}; call(G.eve_1652, undefined, t170277, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t170278[] = {K_74814, ({ const Value t170279 = P14_74817; ({ const Value t170280[] = {Value(a2_74822)}; invoke(t170279, NM(300), SITE(113012), t170280, uint32_t(1)); }); }), ({ const Value t170281 = P14_74817; ({ const Value t170282[] = {Value(1.0)}; invoke(t170281, NM(367), SITE(113013), t170282, uint32_t(1)); }); }), Value((3.0 * num(get(P14_74817, NM(361), SITE(113014))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t170283[] = {K_74814}; call(G.eve_1652, undefined, t170283, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t170278, uint32_t(6)); });
}
}
} }
(void)({ const Value t170284[] = {K_74814, P14_74817, Value(1.4), s2_74819}; call(G.fire3_3078, undefined, t170284, uint32_t(4)); });
(void)({ const Value t170285[] = {K_74814, add(get(i_74815, NM(283), SITE(113015)), Value(1.6)), Value((num(get(i_74815, NM(298), SITE(113016))) - 0.5)), Value(3.0), s2_74819, Value(5.0), made(SHAPE(1211), {TX(877), TX(939)})}; call(G.crowd_3055, undefined, t170285, uint32_t(7)); });
(void)({ const Value t170286[] = {K_74814, P14_74817, listed({listed({Value((-19.0)), Value(9.0), TX(1833)}), listed({Value(18.0), Value(8.0), TX(2207)}), listed({Value(22.0), Value(10.0), TX(1833)})}), s2_74819}; call(G.trees_3058, undefined, t170286, uint32_t(4)); });
(void)({ const Value t170287[] = {K_74814, add(get(i_74815, NM(283), SITE(113017)), Value(12.0)), get(i_74815, NM(298), SITE(113018)), TX(1832), Value((-1.0)), s2_74819}; call(G.park3_3056, undefined, t170287, uint32_t(6)); });
return undefined;
}
// function 100626
Value w12537(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75592 = c.fn->held_()[0]; const Value q2_75593 = c.fn->held_()[1]; const Value T4_75594 = c.fn->held_()[2];  Value X_75595 = c[0]; Value d_75596 = c[1]; Value u_75597 = c[2]; 
(void)({ const Value t172469 = K_75592; ({ const Value t172470[] = {X_75595, get(q2_75593, NM(298), SITE(114229)), ({ Obj* t172471 = object(8); copyInto(t172471, ({ const Value t172472 = K_75592; ({ const Value t172473[] = {get(q2_75593, NM(302), SITE(114230))}; invoke(t172472, NM(466), SITE(114231), t172473, uint32_t(1)); }); })); t172471->put(NM(116), ({ Value t172474 = listed({TX(7958), TX(7959), TX(7960)}); element(t172474, double(i32(Jmod(num(get(q2_75593, NM(302), SITE(114232))), 3.0)) | i32(0.0))); })); t172471->put(NM(115), TX(2075)); t172471->put(NM(183), Value(1.0)); t172471->put(NM(168), ({ Value t172475 = listed({TX(7958), TX(7959), TX(7960)}); element(t172475, double(i32(Jmod(num(get(q2_75593, NM(302), SITE(114233))), 3.0)) | i32(0.0))); })); t172471->put(NM(94), TX(218)); t172471->put(NM(93), ({ const Value t172476[] = {u_75597}; call(G.step2_3097, undefined, t172476, uint32_t(1)); })); t172471->put(NM(121), d_75596); Value{t172471}; })}; invoke(t172469, NM(312), SITE(114234), t172470, uint32_t(3)); }); });
Value P14_75598 = ({ const Value t172477[] = {K_75592, ({ const Value t172478 = K_75592; ({ const Value t172479[] = {X_75595, get(q2_75593, NM(298), SITE(114235))}; invoke(t172478, NM(419), SITE(114236), t172479, uint32_t(2)); }); }), ({ const Value t172480 = K_75592; ({ const Value t172481[] = {({ const Value t172482 = get(K_75592, NM(308), SITE(114237)); ({ const Value t172483[] = {X_75595}; invoke(t172482, NM(481), SITE(114238), t172483, uint32_t(1)); }); }), get(q2_75593, NM(298), SITE(114239))}; invoke(t172480, NM(420), SITE(114240), t172481, uint32_t(2)); }); }), get(T4_75594, NM(361), SITE(114241)), get(T4_75594, NM(365), SITE(114242)), d_75596}; call(G.pen4_1643, undefined, t172477, uint32_t(6)); }); Value f3_75599 = ({ const Value t172484[] = {K_75592}; call(G.near6_1563, undefined, t172484, uint32_t(1)); });
(void)({ const Value t172485 = P14_75598; ({ const Value t172486[] = {listed({listed({listed({Value(0.42), Value(1.0)}), listed({Value(0.5), Value(0.16)}), listed({Value(1.3), Value(0.16)})})}), ({ const Value t172487[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; call(f3_75599, undefined, t172487, uint32_t(1)); }), Value(1.4)}; invoke(t172485, NM(372), SITE(114243), t172486, uint32_t(3)); }); });
{ double e_75600 = 0.0;
for (; (e_75600 < 3.0); (e_75600 = (e_75600 + 1.0))) {
(void)({ const Value t172489 = P14_75598; ({ const Value t172490[] = {Value(0.56), Value((0.2 + (e_75600 * 0.36))), Value((0.66 - (0.1 * double(i32(e_75600) & i32(1.0))))), Value(0.34), ({ const Value t172491[] = {({ const Value t172492[] = {listed({Value(206.0), Value(164.0), Value(110.0)}), listed({Value(186.0), Value(142.0), Value(92.0)}), ({ const Value t172493[] = {get(q2_75593, NM(302), SITE(114244)), Value(e_75600)}; call(G.hash_28, undefined, t172493, uint32_t(2)); })}; call(G.rgb3_1647, undefined, t172492, uint32_t(3)); })}; call(f3_75599, undefined, t172491, uint32_t(1)); })}; invoke(t172489, NM(259), SITE(114245), t172490, uint32_t(5)); }); });
} }
(void)({ const Value t172494 = P14_75598; ({ const Value t172495[] = {Value(0.6), Value(0.1), Value(0.09), ({ const Value t172496[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75599, undefined, t172496, uint32_t(1)); }), Value(false)}; invoke(t172494, NM(130), SITE(114246), t172495, uint32_t(5)); }); });
(void)({ const Value t172497 = P14_75598; ({ const Value t172498[] = {Value(1.2), Value(0.1), Value(0.09), ({ const Value t172499[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75599, undefined, t172499, uint32_t(1)); }), Value(false)}; invoke(t172497, NM(130), SITE(114247), t172498, uint32_t(5)); }); });
return undefined;
}
// N34 101570
Value w12631(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76100 = c[0]; Value k_76101 = c[1]; Value X_76102 = c[2]; Value a2_76103 = c[3]; Value b_76104 = c[4]; Value c2_76105 = c[5]; 
return Value(({ double t173906 = ({ double t173904 = (num(({ const Value t173902[] = {sd_76100, k_76101, Value((num(X_76102) / num(a2_76103)))}; call(G.noise_29, undefined, t173902, uint32_t(3)); })) * 0.6); (t173904 + (num(({ const Value t173903[] = {sd_76100, add(k_76101, Value(40.0)), Value((num(X_76102) / num(b_76104)))}; call(G.noise_29, undefined, t173903, uint32_t(3)); })) * 0.27)); }); (t173906 + (num(({ const Value t173905[] = {sd_76100, add(k_76101, Value(80.0)), Value((num(X_76102) / num(c2_76105)))}; call(G.noise_29, undefined, t173905, uint32_t(3)); })) * 0.13)); }));
}
// lifeOf 102306
Value w12671(const Call& c) { Globals& G = *now_; (void)c;     Value p_76236 = c[0]; 
return Value(({ Value t174036 = ({ const Value t174034[] = {Value((num(p_76236) / 0.16))}; call(G.soft7_3177, undefined, t174034, uint32_t(1)); }); (num(t174036) * num(({ const Value t174035[] = {Value(((1.0 - num(p_76236)) / 0.2))}; call(G.soft7_3177, undefined, t174035, uint32_t(1)); }))); }));
}
// function 102467
Value w12683(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t2_76301 = c[0]; 
return Value((!equal(t2_76301, ({ Value t174243; t174243 = ({ const Value t174244 = element(get(self, NM(88), SITE(115323)), 0.0); if (t174244.none()) goto L174242; get(t174244, NM(89), SITE(115324)); }); L174242: t174243; })) && !equal(t2_76301, ({ Value t174246; t174246 = ({ const Value t174247 = element(get(self, NM(88), SITE(115325)), 1.0); if (t174247.none()) goto L174245; get(t174247, NM(89), SITE(115326)); }); L174245: t174246; }))));
}
// inside7 103821
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76616 = c[0]; Value d_76617 = c[1]; Value draw4_76618 = c[2]; 
Value p_76619 = ({ const Value t174909 = G.clips_3210; ({ const Value t174910[] = {d_76617}; invoke(t174909, NM(325), SITE(115779), t174910, uint32_t(1)); }); });
if (!truthy(p_76619)) {
(void)({ const Value t174911 = G.clips_3210; ({ const Value t174912[] = {d_76617, (p_76619 = ({ const Value t174913[] = {d_76617}; construct(global(NM(485), SITE(115780)), t174913, uint32_t(1)); }))}; invoke(t174911, NM(328), SITE(115781), t174912, uint32_t(2)); }); });
}
(void)({ const Value t174914 = get(P14_76616, NM(127), SITE(115782)); invoke(t174914, NM(54), SITE(115783), nullptr, uint32_t(0)); });
(void)({ const Value t174915 = get(P14_76616, NM(127), SITE(115784)); ({ const Value t174916[] = {p_76619}; invoke(t174915, NM(414), SITE(115785), t174916, uint32_t(1)); }); });
(void)call(draw4_76618, undefined, nullptr, uint32_t(0));
(void)({ const Value t174917 = get(P14_76616, NM(127), SITE(115786)); invoke(t174917, NM(61), SITE(115787), nullptr, uint32_t(0)); });
return undefined;
}
// wipe2 103906
Value w12765(const Call& c) { (void)c;     Value P14_76644 = c[0]; Value y_76645 = c[1]; Value l_76646 = c[2]; Value t174953 = c[3]; if (t174953.undef()) t174953 = Value(true); Value two6_76647 = t174953; 
(void)({ const Value t174954 = P14_76644; ({ const Value t174955[] = {glue({TX(2295), Value(((-num(l_76646)) * 0.1)), TX(25), y_76645, TX(2296), Value(((-num(l_76646)) * 0.96)), TX(25), add(y_76645, Value(4.0))}), Value(1.0), TX(1435), Value(0.9)}; invoke(t174954, NM(330), SITE(115802), t174955, uint32_t(4)); }); });
if (truthy(two6_76647)) {
(void)({ const Value t174956 = P14_76644; ({ const Value t174957[] = {glue({TX(2295), Value((num(l_76646) * 0.9)), TX(25), y_76645, TX(2296), Value((num(l_76646) * 0.12)), TX(25), add(y_76645, Value(4.4))}), Value(1.0), TX(1435), Value(0.9)}; invoke(t174956, NM(330), SITE(115803), t174957, uint32_t(4)); }); });
}
return undefined;
}
// back 104291
Value w12787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value P14_76695 = c[0]; 
(void)({ const Value t175197 = P14_76695; ({ const Value t175198[] = {TX(8056), Value(2.6), TX(1435), Value(1.0)}; invoke(t175197, NM(1710), SITE(115871), t175198, uint32_t(4)); }); });
(void)({ const Value t175199 = P14_76695; ({ const Value t175200[] = {({ const Value t175201[] = {Value(88.0), Value(64.0), Value(118.0), Value(52.6), Value(6.0), Value(0.0), Value(1.6)}; call(G.pan_3206, undefined, t175201, uint32_t(7)); }), G.SKY3_3214, Value(0.28)}; invoke(t175199, NM(101), SITE(115872), t175200, uint32_t(3)); }); });
Value s2_76696 = ({ const Value t175202[] = {P14_76695, self}; call(G.drv_3216, undefined, t175202, uint32_t(2)); });
(void)({ const Value t175203[] = {P14_76695, ({ const Value t175204[] = {Value((-80.0)), Value(87.0), Value(80.0), Value(200.0)}; call(G.bx_3204, undefined, t175204, uint32_t(4)); }), Value(function(w12788, "", 0, {P14_76695, s2_76696}, 2))}; call(G.inside7_3211, undefined, t175203, uint32_t(3)); });
for (Walk t175205(listed({Value(34.0)})); t175205.next();) { Value x_76697 = t175205.now();
{
(void)({ const Value t175206 = P14_76695; ({ const Value t175207[] = {glue({TX(2295), Value((num(x_76697) - 13.0)), TX(8057), Value((num(x_76697) - 13.0)), TX(8058), Value((num(x_76697) - 13.0)), TX(8059), Value((num(x_76697) - 6.0)), TX(8060), add(x_76697, Value(6.0)), TX(8061), add(x_76697, Value(13.0)), TX(8059), add(x_76697, Value(13.0)), TX(8062), add(x_76697, Value(13.0)), TX(8063)}), Value(3.0), TX(2304), Value(1.0)}; invoke(t175206, NM(1710), SITE(115873), t175207, uint32_t(4)); }); });
(void)({ const Value t175208 = P14_76695; ({ const Value t175209[] = {({ const Value t175210[] = {Value((num(x_76697) - 9.0)), Value(88.0), add(x_76697, Value(9.0)), Value(103.0), Value(4.0)}; call(G.bx_3204, undefined, t175210, uint32_t(5)); }), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(0.95)}; invoke(t175208, NM(343), SITE(115874), t175209, uint32_t(3)); }); });
}
}
(void)({ const Value t175211 = P14_76695; ({ const Value t175212[] = {({ const Value t175213[] = {Value(85.0), Value(62.0), Value(91.6), Value(56.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan_3206, undefined, t175213, uint32_t(7)); }), TX(2304)}; invoke(t175211, NM(101), SITE(115875), t175212, uint32_t(2)); }); });
(void)({ const Value t175214 = P14_76695; ({ const Value t175215[] = {({ const Value t175216[] = {Value(76.0), Value(80.0), Value(88.0), Value(70.0), Value(6.0), Value(1.0), Value(1.0)}; call(G.pan_3206, undefined, t175216, uint32_t(7)); }), Value(74.0), Value(90.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.7), TX(1368), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t175214, NM(362), SITE(115876), t175215, uint32_t(4)); }); });
(void)({ const Value t175217[] = {P14_76695, TX(8064)}; call(G.line5_3227, undefined, t175217, uint32_t(2)); });
(void)({ const Value t175218 = P14_76695; ({ const Value t175219[] = {TX(8065), Value(0.5), TX(2299), Value(0.7)}; invoke(t175218, NM(330), SITE(115877), t175219, uint32_t(4)); }); });
(void)({ const Value t175220[] = {P14_76695, listed({listed({Value(52.0), Value(60.0)}), listed({Value(80.0), Value(61.0)}), listed({Value(78.0), Value(73.0)}), listed({Value(54.0), Value(74.0)})}), TX(8066), Value(false), Value(5.0)}; call(G.lam_5873, undefined, t175220, uint32_t(5)); });
(void)({ const Value t175221 = P14_76695; ({ const Value t175222[] = {TX(1432), ({ const Value t175223[] = {Value((-8.0)), Value(83.0), Value(8.0), Value(85.0), Value(0.8)}; call(G.bx_3204, undefined, t175223, uint32_t(5)); })}; invoke(t175221, NM(383), SITE(115878), t175222, uint32_t(2)); }); });
(void)({ const Value t175224 = P14_76695; ({ const Value t175225[] = {({ const Value t175226[] = {Value(20.0), Value(46.0), Value(27.0), Value(50.0), Value(3.0)}; call(G.pan_3206, undefined, t175226, uint32_t(5)); }), TX(2304)}; invoke(t175224, NM(101), SITE(115879), t175225, uint32_t(2)); }); });
return undefined;
}
// function 104295
Value w12788(const Call& c) { (void)c;   const Value P14_76695 = c.fn->held_()[0]; const Value s2_76696 = c.fn->held_()[1];   
return f4066(P14_76695, Value((num(s2_76696) * 34.0)), Value(107.0), 1.0, TX(2304), undefined, undefined, undefined);
}
// nose 105063
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76852 = c[0]; 
Value f3_76853 = ({ const Value t176045[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3203, undefined, t176045, uint32_t(6)); });
(void)({ const Value t176046 = P14_76852; ({ const Value t176047[] = {f3_76853}; invoke(t176046, NM(101), SITE(116110), t176047, uint32_t(1)); }); });
(void)({ const Value t176048 = P14_76852; ({ const Value t176049[] = {f3_76853, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3212, Value(0.5)}), listed({Value(0.5), G.SH_3212, Value(0.06)}), listed({Value(0.94), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t176048, NM(362), SITE(116111), t176049, uint32_t(4)); }); });
(void)({ const Value t176050 = P14_76852; ({ const Value t176051[] = {f3_76853, Value(0.7), TX(2299), Value(0.7)}; invoke(t176050, NM(330), SITE(116112), t176051, uint32_t(4)); }); });
(void)({ const Value t176052 = P14_76852; ({ const Value t176053[] = {({ const Value t176054[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_3206, undefined, t176054, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t176052, NM(362), SITE(116113), t176053, uint32_t(4)); }); });
(void)({ const Value t176055 = P14_76852; ({ const Value t176056[] = {({ const Value t176057[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan_3206, undefined, t176057, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t176055, NM(330), SITE(116114), t176056, uint32_t(4)); }); });
(void)({ Value t176058 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4073(P14_76852, t176058, TX(35), made(SHAPE(1871), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t176059 = P14_76852; ({ const Value t176060[] = {TX(8116), Value(1.4), TX(1435), Value(0.9)}; invoke(t176059, NM(330), SITE(116115), t176060, uint32_t(4)); }); });
Value g_76854 = ({ const Value t176061[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3204, undefined, t176061, uint32_t(5)); });
(void)({ const Value t176062[] = {P14_76852, g_76854, Value(72.0), Value(108.0)}; call(G.hole2_3229, undefined, t176062, uint32_t(4)); });
(void)({ const Value t176063[] = {P14_76852, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2318), Value(0.8), Value(1.5)}; call(G.slats_3228, undefined, t176063, uint32_t(9)); });
(void)({ const Value t176064 = P14_76852; ({ const Value t176065[] = {g_76854, Value(1.2), TX(2304), Value(0.9)}; invoke(t176064, NM(330), SITE(116116), t176065, uint32_t(4)); }); });
(void)f4052(P14_76852, TX(318), Value(57.0), 92.0, 9.4, TX(2304), undefined);
(void)({ const Value t176066[] = {P14_76852, Value(77.0), Value(4.0), listed({listed({TX(1738), Value(99.0)})})}; call(G.discs_3266, undefined, t176066, uint32_t(4)); });
(void)({ const Value t176067 = P14_76852; ({ const Value t176068[] = {TX(8019), ({ const Value t176069[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3205, undefined, t176069, uint32_t(3)); })}; invoke(t176067, NM(383), SITE(116117), t176068, uint32_t(2)); }); });
(void)({ const Value t176070 = P14_76852; ({ const Value t176071[] = {({ const Value t176072[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3204, undefined, t176072, uint32_t(5)); }), TX(2304)}; invoke(t176070, NM(101), SITE(116118), t176071, uint32_t(2)); }); });
(void)({ const Value t176073 = P14_76852; ({ const Value t176074[] = {({ const Value t176075[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3204, undefined, t176075, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.16)})})}; invoke(t176073, NM(362), SITE(116119), t176074, uint32_t(4)); }); });
(void)({ const Value t176076 = P14_76852; ({ const Value t176077[] = {TX(8117), Value(3.2), TX(2304), Value(1.0)}; invoke(t176076, NM(330), SITE(116120), t176077, uint32_t(4)); }); });
(void)({ const Value t176078 = P14_76852; ({ const Value t176079[] = {({ const Value t176080[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3204, undefined, t176080, uint32_t(5)); }), TX(2317), Value(0.7)}; invoke(t176078, NM(101), SITE(116121), t176079, uint32_t(3)); }); });
(void)({ const Value t176081 = P14_76852; ({ const Value t176082[] = {TX(8118), Value(3.0), TX(2318), Value(0.7)}; invoke(t176081, NM(330), SITE(116122), t176082, uint32_t(4)); }); });
(void)({ const Value t176083[] = {P14_76852, Value(75.0), TX(1712)}; call(G.plate3_5877, undefined, t176083, uint32_t(3)); });
(void)({ const Value t176084 = P14_76852; ({ const Value t176085[] = {({ const Value t176086[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3204, undefined, t176086, uint32_t(5)); }), TX(2304)}; invoke(t176084, NM(101), SITE(116123), t176085, uint32_t(2)); }); });
(void)({ const Value t176087 = P14_76852; ({ const Value t176088[] = {({ const Value t176089[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3204, undefined, t176089, uint32_t(5)); }), TX(2304)}; invoke(t176087, NM(101), SITE(116124), t176088, uint32_t(2)); }); });
(void)({ const Value t176090[] = {P14_76852, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2304)}; call(G.ears2_3220, undefined, t176090, uint32_t(6)); });
(void)({ const Value t176091 = P14_76852; ({ const Value t176092[] = {({ const Value t176093[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3204, undefined, t176093, uint32_t(5)); }), TX(2304)}; invoke(t176091, NM(343), SITE(116125), t176092, uint32_t(2)); }); });
(void)({ const Value t176094 = P14_76852; ({ const Value t176095[] = {({ const Value t176096[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3204, undefined, t176096, uint32_t(5)); }), TX(1618), Value(0.8)}; invoke(t176094, NM(343), SITE(116126), t176095, uint32_t(3)); }); });
return undefined;
}
// nose 105721
Value w12901(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76958 = c[0]; 
(void)({ const Value t176865[] = {P14_76958, ({ const Value t176866[] = {G.TROL_3273}; call(G.shell2_3209, undefined, t176866, uint32_t(1)); }), Value(function(w12902, "", 0, {P14_76958}, 2))}; call(G.inside7_3211, undefined, t176865, uint32_t(3)); });
(void)({ const Value t176867 = P14_76958; ({ const Value t176868[] = {({ const Value t176869[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3204, undefined, t176869, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t176867, NM(101), SITE(116338), t176868, uint32_t(2)); }); });
(void)({ const Value t176870 = P14_76958; ({ const Value t176871[] = {({ const Value t176872[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(284.0), Value(3.0)}; call(G.bx_3204, undefined, t176872, uint32_t(5)); }), Value(1.2), TX(2349), Value(0.9)}; invoke(t176870, NM(330), SITE(116339), t176871, uint32_t(4)); }); });
(void)({ Value t176873 = listed({Value(146.0), Value(108.0), Value(250.0), Value(104.0), Value(10.0)}); f4073(P14_76958, t176873, TX(35), made(SHAPE(1871), {Value(194.0), Value(60.0), Value(1.1)})); });
(void)({ const Value t176874 = P14_76958; ({ const Value t176875[] = {({ const Value t176876[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3204, undefined, t176876, uint32_t(4)); }), TX(1457)}; invoke(t176874, NM(343), SITE(116340), t176875, uint32_t(2)); }); });
(void)({ const Value t176877 = P14_76958; ({ const Value t176878[] = {({ const Value t176879[] = {Value(34.0), Value(144.0), Value(40.0), Value(252.0)}; call(G.bx_3204, undefined, t176879, uint32_t(4)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t176877, NM(1710), SITE(116341), t176878, uint32_t(4)); }); });
(void)({ const Value t176880 = P14_76958; ({ const Value t176881[] = {({ const Value t176882[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3205, undefined, t176882, uint32_t(3)); }), TX(2349)}; invoke(t176880, NM(101), SITE(116342), t176881, uint32_t(2)); }); });
(void)({ const Value t176883 = P14_76958; ({ const Value t176884[] = {({ const Value t176885[] = {Value(0.0), Value(122.0), Value(13.0)}; call(G.ov_3205, undefined, t176885, uint32_t(3)); }), Value(0.5), TX(1435), Value(0.6)}; invoke(t176883, NM(330), SITE(116343), t176884, uint32_t(4)); }); });
(void)({ const Value t176886 = P14_76958; ({ const Value t176887[] = {({ const Value t176888[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3205, undefined, t176888, uint32_t(3)); }), TX(1618)}; invoke(t176886, NM(101), SITE(116344), t176887, uint32_t(2)); }); });
(void)({ const Value t176889 = P14_76958; ({ const Value t176890[] = {({ const Value t176891[] = {Value(0.0), Value(122.0), Value(10.0)}; call(G.ov_3205, undefined, t176891, uint32_t(3)); }), Value(112.0), Value(132.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t176889, NM(362), SITE(116345), t176890, uint32_t(4)); }); });
(void)f4052(P14_76958, TX(318), Value(82.0), 80.0, 9.0, TX(1434), undefined);
(void)({ const Value t176892 = P14_76958; ({ const Value t176893[] = {TX(1738), ({ const Value t176894[] = {Value(104.0), Value(80.0), Value(5.0)}; call(G.ov_3205, undefined, t176894, uint32_t(3)); })}; invoke(t176892, NM(383), SITE(116346), t176893, uint32_t(2)); }); });
for (Walk t176895(listed({Value((-44.0)), Value((-15.0)), Value(15.0), Value(44.0)})); t176895.next();) { Value x_76959 = t176895.now();
(void)({ const Value t176896 = P14_76958; ({ const Value t176897[] = {({ const Value t176898[] = {Value((num(x_76959) - 12.0)), Value(56.0), add(x_76959, Value(12.0)), Value(90.0), Value(2.0)}; call(G.bx_3204, undefined, t176898, uint32_t(5)); }), Value(0.9), TX(2349), Value(0.6)}; invoke(t176896, NM(330), SITE(116347), t176897, uint32_t(4)); }); });
}
(void)({ const Value t176899 = P14_76958; ({ const Value t176900[] = {({ const Value t176901[] = {listed({Value((-104.0)), Value(26.0), Value(3.0)}), listed({Value(104.0), Value(26.0), Value(3.0)}), listed({Value(114.0), Value(50.0), Value(3.0)}), listed({Value((-114.0)), Value(50.0), Value(3.0)})}; call(G.pp_3203, undefined, t176901, uint32_t(4)); }), TX(2304)}; invoke(t176899, NM(101), SITE(116348), t176900, uint32_t(2)); }); });
{ double x_76960 = 8.0;
for (; (x_76960 < 100.0); (void)(x_76960 = (x_76960 + 14.0))) {
(void)({ const Value t176903 = P14_76958; ({ const Value t176904[] = {glue({TX(2295), Value(x_76960), TX(8157), Value((x_76960 + 1.0)), TX(8158)}), Value(2.0), TX(2349), Value(0.55)}; invoke(t176903, NM(1710), SITE(116349), t176904, uint32_t(4)); }); });
} }
(void)({ const Value t176905[] = {P14_76958, Value(114.0), Value(180.0), Value(20.0), Value(26.0), TX(2304)}; call(G.ears2_3220, undefined, t176905, uint32_t(6)); });
return undefined;
}
// first 107254
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77232 = c[0]; 
for (Walk t178327(listed({Value(0.0)})); t178327.next();) { Value x_77233 = t178327.now();
{
Value d_77234 = ({ const Value t178328[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_3206, undefined, t178328, uint32_t(5)); });
(void)({ const Value t178329 = P14_77232; ({ const Value t178330[] = {d_77234, TX(1368)}; invoke(t178329, NM(101), SITE(116779), t178330, uint32_t(2)); }); });
(void)({ const Value t178331 = P14_77232; ({ const Value t178332[] = {d_77234, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t178331, NM(362), SITE(116780), t178332, uint32_t(4)); }); });
(void)({ const Value t178333 = P14_77232; ({ const Value t178334[] = {d_77234, Value(0.5), TX(2299), Value(0.6)}; invoke(t178333, NM(330), SITE(116781), t178334, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 109953
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77823 = c[0]; 
Value d_77824 = ({ const Value t182592[] = {TX(8907)}; call(G.s_3333, undefined, t182592, uint32_t(1)); });
(void)({ const Value t182593 = P14_77823; ({ const Value t182594[] = {d_77824}; invoke(t182593, NM(101), SITE(118205), t182594, uint32_t(1)); }); });
(void)({ const Value t182595 = P14_77823; ({ const Value t182596[] = {d_77824, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(0.55), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t182595, NM(362), SITE(118206), t182596, uint32_t(4)); }); });
(void)({ const Value t182597 = P14_77823; ({ const Value t182598[] = {({ const Value t182599[] = {TX(8908)}; call(G.s_3333, undefined, t182599, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t182597, NM(330), SITE(118207), t182598, uint32_t(4)); }); });
return undefined;
}
// front 115918
Value w13447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79325 = c[0]; 
(void)({ const Value t193857 = P14_79325; ({ const Value t193858[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t193857, NM(650), SITE(122242), t193858, uint32_t(3)); }); });
(void)({ const Value t193859 = P14_79325; ({ const Value t193860[] = {TX(11048), TX(1435)}; invoke(t193859, NM(101), SITE(122243), t193860, uint32_t(2)); }); });
(void)({ const Value t193861 = P14_79325; ({ const Value t193862[] = {TX(11029), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t193861, NM(330), SITE(122244), t193862, uint32_t(4)); }); });
(void)({ const Value t193863 = P14_79325; ({ const Value t193864[] = {TX(11049), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t193863, NM(343), SITE(122245), t193864, uint32_t(2)); }); });
Value O2_79326 = ({ const Value t193865[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull5_3442, undefined, t193865, uint32_t(1)); });
(void)({ const Value t193866[] = {P14_79325, O2_79326, Value(85.4), Value(111.0), made(SHAPE(1897), {Value(0.4), Value(0.34)})}; call(G.shell3_3446, undefined, t193866, uint32_t(5)); });
(void)({ const Value t193867[] = {P14_79325, ({ const Value t193868[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull5_3442, undefined, t193868, uint32_t(1)); }), ({ const Value t193869[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull5_3442, undefined, t193869, uint32_t(1)); }), Value(80.0), Value(107.0), listed({listed({Value(15.0), Value(80.0), Value(19.0), Value(17.0)})})}; call(G.pane7_3447, undefined, t193867, uint32_t(6)); });
(void)({ const Value t193870 = P14_79325; ({ const Value t193871[] = {TX(11050), TX(1435)}; invoke(t193870, NM(343), SITE(122246), t193871, uint32_t(2)); }); });
(void)({ const Value t193872 = P14_79325; ({ const Value t193873[] = {TX(11051), Value(1.0), TX(1435), Value(1.0)}; invoke(t193872, NM(330), SITE(122247), t193873, uint32_t(4)); }); });
(void)({ const Value t193874[] = {P14_79325, TX(11052), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.4), TX(1368), Value(0.3)}), listed({Value(0.75), TX(1427), Value(0.15)}), listed({Value(1.0), TX(1648), Value(0.5)})})}; call(G.side4_3450, undefined, t193874, uint32_t(5)); });
(void)({ const Value t193875 = P14_79325; ({ const Value t193876[] = {TX(11053), Value(0.4), TX(2299), Value(0.4)}; invoke(t193875, NM(1710), SITE(122248), t193876, uint32_t(4)); }); });
(void)({ const Value t193877 = P14_79325; ({ const Value t193878[] = {({ const Value t193879[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull5_3442, undefined, t193879, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(1368), Value(0.6)}), listed({Value(0.35), TX(1368), Value(0.35)}), listed({Value(1.0), TX(1427), Value(0.15)})})}; invoke(t193877, NM(362), SITE(122249), t193878, uint32_t(4)); }); });
for (Walk t193880(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t193880.next();) { const Value t193881 = listOf(t193880.now()); Value a2_79328 = element(t193881, 0.0); Value b_79329 = element(t193881, 1.0); Value c2_79330 = element(t193881, 2.0); Value d_79331 = element(t193881, 3.0);
{
(void)({ const Value t193882 = P14_79325; ({ const Value t193883[] = {glue({TX(2295), a2_79328, TX(11054), b_79329, TX(11054), d_79331, TX(11055), c2_79330, TX(11056)}), Value(0.35), TX(2299), Value(0.6)}; invoke(t193882, NM(1710), SITE(122250), t193883, uint32_t(4)); }); });
{ double i_79332 = 0.0;
for (; (i_79332 < 8.0); (i_79332 = (i_79332 + 1.0))) {
{
double y_79333 = (65.4 + (i_79332 * 1.2)); double t_79334 = ((y_79333 - 64.4) / 10.6); Value l_79335 = add(add(a2_79328, Value(((num(c2_79330) - num(a2_79328)) * t_79334))), Value(1.0)); double r_79336 = (num(add(b_79329, Value(((num(d_79331) - num(b_79329)) * t_79334)))) - 1.0);
(void)({ const Value t193885 = P14_79325; ({ const Value t193886[] = {glue({TX(2295), l_79335, TX(25), Value(y_79333), TX(2296), Value(r_79336), TX(25), Value(y_79333)}), Value(0.5), TX(1648), Value(0.8)}; invoke(t193885, NM(1710), SITE(122251), t193886, uint32_t(4)); }); });
(void)({ const Value t193887 = P14_79325; ({ const Value t193888[] = {glue({TX(2295), l_79335, TX(25), Value((y_79333 + 0.5)), TX(2296), Value(r_79336), TX(25), Value((y_79333 + 0.5))}), Value(0.25), TX(1368), Value(0.6)}; invoke(t193887, NM(1710), SITE(122252), t193888, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t193889 = P14_79325; ({ const Value t193890[] = {TX(11057), Value(0.35), TX(2299), Value(0.3)}; invoke(t193889, NM(1710), SITE(122253), t193890, uint32_t(4)); }); });
if (truthy(({ const Value t193892 = get(get(P14_79325, NM(133), SITE(122254)), NM(592), SITE(122255)); !truthy(t193892) ? t193892 : Value(!truthy(({ const Value t193891[] = {P14_79325, TX(318)}; call(G.on2_3448, undefined, t193891, uint32_t(2)); }))); }))) {
(void)({ const Value t193893 = get(get(P14_79325, NM(133), SITE(122256)), NM(592), SITE(122257)); ({ const Value t193894[] = {made(SHAPE(1869), {TX(318), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t193893, NM(5), SITE(122258), t193894, uint32_t(1)); }); });
}
if (truthy(({ const Value t193895[] = {P14_79325, TX(318)}; call(G.on2_3448, undefined, t193895, uint32_t(2)); }))) {
{
(void)({ const Value t193896 = P14_79325; ({ const Value t193897[] = {TX(11058), TX(1427)}; invoke(t193896, NM(343), SITE(122259), t193897, uint32_t(2)); }); });
(void)({ const Value t193898 = P14_79325; ({ const Value t193899[] = {({ const Value t193900[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_3444, undefined, t193900, uint32_t(5)); }), TX(1435)}; invoke(t193898, NM(343), SITE(122260), t193899, uint32_t(2)); }); });
(void)({ const Value t193901 = P14_79325; ({ const Value t193902[] = {TX(318), ({ const Value t193903[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_3444, undefined, t193903, uint32_t(5)); })}; invoke(t193901, NM(383), SITE(122261), t193902, uint32_t(2)); }); });
}
} else {
{
Value l_79337 = TX(11059);
(void)({ const Value t193904 = P14_79325; ({ const Value t193905[] = {l_79337, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(1427), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t193904, NM(1711), SITE(122262), t193905, uint32_t(4)); }); });
(void)({ const Value t193906 = P14_79325; ({ const Value t193907[] = {l_79337, Value(0.5), TX(2299), Value(0.8)}; invoke(t193906, NM(1710), SITE(122263), t193907, uint32_t(4)); }); });
}
}
(void)({ const Value t193908 = P14_79325; ({ const Value t193909[] = {({ const Value t193910[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_3442, undefined, t193910, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.7), TX(1427), Value(0.55)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t193908, NM(362), SITE(122264), t193909, uint32_t(4)); }); });
(void)({ const Value t193911 = P14_79325; ({ const Value t193912[] = {TX(11060), Value(0.6), TX(2299), Value(0.7)}; invoke(t193911, NM(330), SITE(122265), t193912, uint32_t(4)); }); });
(void)({ const Value t193913 = P14_79325; ({ const Value t193914[] = {TX(11061), Value(0.4), TX(2299), Value(0.6)}; invoke(t193913, NM(1710), SITE(122266), t193914, uint32_t(4)); }); });
Value g_79327 = ({ const Value t193915[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull5_3442, undefined, t193915, uint32_t(1)); });
(void)({ const Value t193916 = P14_79325; ({ const Value t193917[] = {g_79327, TX(1435)}; invoke(t193916, NM(101), SITE(122267), t193917, uint32_t(2)); }); });
(void)({ const Value t193918 = P14_79325; ({ const Value t193919[] = {g_79327, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t193918, NM(362), SITE(122268), t193919, uint32_t(4)); }); });
{ double x_79338 = (-35.0);
for (; (x_79338 < 36.0); (void)(x_79338 = (x_79338 + 2.2))) {
(void)({ const Value t193921 = P14_79325; ({ const Value t193922[] = {glue({TX(2295), Value(x_79338), TX(25), Value((33.4 + (Jmax(0.0, (std::fabs(x_79338) - 31.0)) * 1.6))), TX(2296), Value(x_79338), TX(11062)}), Value(0.3), TX(1435), Value(0.5)}; invoke(t193921, NM(330), SITE(122269), t193922, uint32_t(4)); }); });
} }
{ double y_79339 = 34.0;
for (; (y_79339 < 48.0); (void)(y_79339 = (y_79339 + 2.0))) {
(void)({ const Value t193924 = P14_79325; ({ const Value t193925[] = {glue({TX(11063), Value(y_79339), TX(11064), Value(y_79339)}), Value(0.3), TX(1435), Value(0.5)}; invoke(t193924, NM(330), SITE(122270), t193925, uint32_t(4)); }); });
} }
(void)({ const Value t193926 = P14_79325; ({ const Value t193927[] = {g_79327, Value(0.5), TX(2299), Value(0.7)}; invoke(t193926, NM(330), SITE(122271), t193927, uint32_t(4)); }); });
(void)({ const Value t193928 = P14_79325; ({ const Value t193929[] = {({ const Value t193930[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_3444, undefined, t193930, uint32_t(5)); }), TX(1435)}; invoke(t193928, NM(343), SITE(122272), t193929, uint32_t(2)); }); });
(void)({ const Value t193931 = P14_79325; ({ const Value t193932[] = {({ const Value t193933[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3444, undefined, t193933, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t193931, NM(343), SITE(122273), t193932, uint32_t(2)); }); });
(void)({ const Value t193934 = P14_79325; ({ const Value t193935[] = {({ const Value t193936[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_3444, undefined, t193936, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(1578), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t193934, NM(1711), SITE(122274), t193935, uint32_t(4)); }); });
{ double x_79340 = 42.8;
for (; (x_79340 < 55.0); (void)(x_79340 = (x_79340 + 1.5))) {
(void)({ const Value t193938 = P14_79325; ({ const Value t193939[] = {glue({TX(2295), Value(x_79340), TX(11065), Value(x_79340), TX(11066)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t193938, NM(1710), SITE(122275), t193939, uint32_t(4)); }); });
} }
(void)({ const Value t193940 = P14_79325; ({ const Value t193941[] = {TX(11067), TX(1435)}; invoke(t193940, NM(343), SITE(122276), t193941, uint32_t(2)); }); });
(void)({ const Value t193942 = P14_79325; ({ const Value t193943[] = {TX(1738), TX(11068), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t193942, NM(383), SITE(122277), t193943, uint32_t(3)); }); });
{ double i_79341 = 0.0;
for (; (i_79341 < 7.0); (i_79341 = (i_79341 + 1.0))) {
(void)({ const Value t193945 = P14_79325; ({ const Value t193946[] = {glue({TX(2295), Value((58.6 + (i_79341 * 1.6))), TX(11010), Value((58.8 + (i_79341 * 1.6))), TX(11069)}), Value(0.22), TX(1435), Value(0.3)}; invoke(t193945, NM(1710), SITE(122278), t193946, uint32_t(4)); }); });
} }
(void)({ const Value t193947 = P14_79325; ({ const Value t193948[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t193947, NM(676), SITE(122279), t193948, uint32_t(4)); }); });
return undefined;
}
// bonnet 117383
Value w13501(const Call& c) { (void)c;     Value P14_79725 = c[0]; 
Value N8_79726 = TX(11555); Value T4_79727 = ({ const Value t196341 = N8_79726; ({ const Value t196342[] = {Value(0.0), ({ const Value t196343 = N8_79726; ({ const Value t196344[] = {TX(11556)}; invoke(t196343, NM(471), SITE(123213), t196344, uint32_t(1)); }); })}; invoke(t196341, NM(358), SITE(123214), t196342, uint32_t(2)); }); });
(void)({ const Value t196345 = P14_79725; ({ const Value t196346[] = {N8_79726, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.55), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t196345, NM(362), SITE(123215), t196346, uint32_t(4)); }); });
(void)({ const Value t196347 = P14_79725; ({ const Value t196348[] = {T4_79727, Value(0.4), TX(2299), Value(0.6)}; invoke(t196347, NM(330), SITE(123216), t196348, uint32_t(4)); }); });
(void)({ const Value t196349 = P14_79725; ({ const Value t196350[] = {TX(11557), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t196349, NM(362), SITE(123217), t196350, uint32_t(4)); }); });
(void)({ const Value t196351 = P14_79725; ({ const Value t196352[] = {TX(11558), Value(0.8), TX(1427), Value(0.4)}; invoke(t196351, NM(330), SITE(123218), t196352, uint32_t(4)); }); });
for (Walk t196353(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t196353.next();) { const Value t196354 = listOf(t196353.now()); Value a2_79728 = element(t196354, 0.0); Value b_79729 = element(t196354, 1.0);
{ double i_79730 = 0.0;
for (; (i_79730 < 5.0); (i_79730 = (i_79730 + 1.0))) {
(void)({ const Value t196356 = P14_79725; ({ const Value t196357[] = {glue({TX(2295), Value((num(a2_79728) - (6.0 * num(b_79729)))), TX(25), Value(((-12.4) - (i_79730 * 0.7))), TX(2296), add(a2_79728, Value((9.0 * num(b_79729)))), TX(25), Value(((-12.6) - (i_79730 * 0.7)))}), Value(0.35), TX(1427), Value(0.85)}; invoke(t196356, NM(330), SITE(123219), t196357, uint32_t(4)); }); });
} }
}
for (Walk t196358(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t196358.next();) { Value x_79731 = t196358.now();
(void)({ const Value t196359 = P14_79725; ({ const Value t196360[] = {glue({TX(2295), x_79731, TX(11559), Value((num(x_79731) - 19.0)), TX(11560)}), Value(0.7), TX(2336), Value(0.95)}; invoke(t196359, NM(330), SITE(123220), t196360, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 118070
Value w13519(const Call& c) { (void)c;     Value P14_79912 = c[0]; 
(void)({ const Value t197581 = P14_79912; ({ const Value t197582[] = {TX(11248), TX(1435)}; invoke(t197581, NM(101), SITE(123703), t197582, uint32_t(2)); }); });
Value N8_79913 = TX(11798);
(void)({ const Value t197583 = P14_79912; ({ const Value t197584[] = {N8_79913, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1427)}), listed({Value(0.5), TX(1457)}), listed({Value(1.0), TX(1368)})})}; invoke(t197583, NM(362), SITE(123704), t197584, uint32_t(4)); }); });
(void)({ const Value t197585 = P14_79912; ({ const Value t197586[] = {TX(11799), Value(0.4), TX(2299), Value(0.55)}; invoke(t197585, NM(330), SITE(123705), t197586, uint32_t(4)); }); });
(void)({ const Value t197587 = P14_79912; ({ const Value t197588[] = {TX(11800), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1435), Value(0.9)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t197587, NM(362), SITE(123706), t197588, uint32_t(4)); }); });
(void)({ const Value t197589 = P14_79912; ({ const Value t197590[] = {TX(11801), TX(1435)}; invoke(t197589, NM(101), SITE(123707), t197590, uint32_t(2)); }); });
(void)({ const Value t197591 = P14_79912; ({ const Value t197592[] = {TX(11802), Value(1.6), TX(1435), Value(1.0)}; invoke(t197591, NM(330), SITE(123708), t197592, uint32_t(4)); }); });
(void)({ const Value t197593 = P14_79912; ({ const Value t197594[] = {TX(11803), Value(0.4), TX(2318), Value(0.6)}; invoke(t197593, NM(330), SITE(123709), t197594, uint32_t(4)); }); });
return undefined;
}
// draw 120489
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80602 = c[0]; Value L2_80603 = c[1]; Value X_80604 = c[2]; 
const Value t202186 = listOf(({ const Value t202185[] = {P14_80602, L2_80603, X_80604, made(SHAPE(1907), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain9_3536, undefined, t202185, uint32_t(4)); })); Value x_80605 = element(t202186, 0.0); Value y_80606 = element(t202186, 1.0);
(void)({ const Value t202187[] = {P14_80602, ({ const Value t202188[] = {Value((num(x_80605) * 0.6)), Value(0.0), Value((num(x_80605) * 0.36)), Value((num(y_80606) - 3.0))}; call(G.two5_3533, undefined, t202188, uint32_t(4)); }), Value(0.24)}; call(G.fold_3527, undefined, t202187, uint32_t(3)); });
return undefined;
}
// draw 120527
Value w13631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80629 = c[0]; Value L2_80630 = c[1]; Value X_80631 = c[2]; 
const Value t202247 = listOf(({ const Value t202246[] = {P14_80629, L2_80630, X_80631, made(SHAPE(1903), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3525, undefined, t202246, uint32_t(4)); })); Value x_80632 = element(t202247, 0.0); Value y_80633 = element(t202247, 1.0);
(void)({ const Value t202248[] = {P14_80629, glue({TX(2313), ({ const Value t202249[] = {Value((num(y_80633) * 0.18))}; call(G.N5_3521, undefined, t202249, uint32_t(1)); }), TX(2312), ({ const Value t202250[] = {Value((num(x_80632) * 0.62))}; call(G.N5_3521, undefined, t202250, uint32_t(1)); }), TX(25), ({ const Value t202251[] = {Value((num(y_80633) * 0.18))}; call(G.N5_3521, undefined, t202251, uint32_t(1)); }), TX(335), ({ const Value t202252[] = {Value((num(x_80632) * 0.56))}; call(G.N5_3521, undefined, t202252, uint32_t(1)); }), TX(25), ({ const Value t202253[] = {Value((num(y_80633) * 0.9))}; call(G.N5_3521, undefined, t202253, uint32_t(1)); }), TX(2344), ({ const Value t202254[] = {Value((num(y_80633) * 0.94))}; call(G.N5_3521, undefined, t202254, uint32_t(1)); }), TX(2312), ({ const Value t202255[] = {Value(((-num(x_80632)) * 0.56))}; call(G.N5_3521, undefined, t202255, uint32_t(1)); }), TX(25), ({ const Value t202256[] = {Value((num(y_80633) * 0.9))}; call(G.N5_3521, undefined, t202256, uint32_t(1)); }), TX(335), ({ const Value t202257[] = {Value(((-num(x_80632)) * 0.62))}; call(G.N5_3521, undefined, t202257, uint32_t(1)); }), TX(25), ({ const Value t202258[] = {Value((num(y_80633) * 0.18))}; call(G.N5_3521, undefined, t202258, uint32_t(1)); }), TX(2344), ({ const Value t202259[] = {Value((num(y_80633) * 0.18))}; call(G.N5_3521, undefined, t202259, uint32_t(1)); }), TX(2297)}), Value(0.0), y_80633, Value(0.15)}; call(G.raise_3528, undefined, t202248, uint32_t(5)); });
(void)({ const Value t202260[] = {P14_80629, Value(0.0), Value(0.0), Value((num(y_80633) * 0.14)), Value((num(y_80633) * 0.96)), Value(5.0), Value((num(x_80632) * 0.5)), made(SHAPE(1908), {Value(26.0), Value(34.0)})}; call(G.wing_3523, undefined, t202260, uint32_t(8)); });
(void)({ const Value t202261[] = {P14_80629, Value((num(x_80632) * 1.42)), Value((num(x_80632) * 1.4)), Value(0.0), add(L2_80630, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1900), {Value(4.0)})}; call(G.wing_3523, undefined, t202261, uint32_t(8)); });
if (!truthy(get(get(P14_80629, NM(133), SITE(125281)), NM(498), SITE(125282)))) {
(void)({ const Value t202262[] = {P14_80629, glue({TX(2313), ({ const Value t202263[] = {Value((num(y_80633) * 0.18))}; call(G.N5_3521, undefined, t202263, uint32_t(1)); }), TX(2312), ({ const Value t202264[] = {Value((num(x_80632) * 0.62))}; call(G.N5_3521, undefined, t202264, uint32_t(1)); }), TX(25), ({ const Value t202265[] = {Value((num(y_80633) * 0.18))}; call(G.N5_3521, undefined, t202265, uint32_t(1)); }), TX(335), ({ const Value t202266[] = {Value((num(x_80632) * 0.56))}; call(G.N5_3521, undefined, t202266, uint32_t(1)); }), TX(25), ({ const Value t202267[] = {Value((num(y_80633) * 0.9))}; call(G.N5_3521, undefined, t202267, uint32_t(1)); }), TX(2344), ({ const Value t202268[] = {Value((num(y_80633) * 0.94))}; call(G.N5_3521, undefined, t202268, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3527, undefined, t202262, uint32_t(4)); });
}

(void)({ const Value t202269 = P14_80629; ({ const Value t202270[] = {f13632(0.0, 8.0, L2_80630), TX(1435), Value(0.9)}; invoke(t202269, NM(101), SITE(125283), t202270, uint32_t(3)); }); });
(void)({ const Value t202271 = P14_80629; ({ const Value t202272[] = {f13632(21.0, 8.0, L2_80630), TX(1435), Value(0.9)}; invoke(t202271, NM(343), SITE(125284), t202272, uint32_t(3)); }); });
(void)({ const Value t202273 = P14_80629; ({ const Value t202274[] = {f13632(0.0, 8.0, L2_80630), Value(0.7), TX(1434), Value(0.8)}; invoke(t202273, NM(330), SITE(125285), t202274, uint32_t(4)); }); });
(void)({ const Value t202275 = P14_80629; ({ const Value t202276[] = {f13632(21.0, 8.0, L2_80630), Value(0.7), TX(1434), Value(0.8)}; invoke(t202275, NM(1710), SITE(125286), t202276, uint32_t(4)); }); });
(void)({ const Value t202277 = P14_80629; ({ const Value t202278[] = {({ const Value t202279[] = {Value((num(x_80632) * 0.74)), Value((num(y_80633) * 0.52)), Value((num(x_80632) * 1.08)), Value(((num(y_80633) * 0.52) + 3.2)), Value(0.6)}; call(G.box7_3530, undefined, t202279, uint32_t(5)); }), TX(9963)}; invoke(t202277, NM(343), SITE(125287), t202278, uint32_t(2)); }); });
(void)({ const Value t202280 = P14_80629; ({ const Value t202281[] = {({ const Value t202282[] = {Value((num(x_80632) * 0.98)), Value(((num(y_80633) * 0.52) - 0.4)), Value((num(x_80632) * 1.03)), Value(((num(y_80633) * 0.52) + 3.6)), Value(0.4)}; call(G.box7_3530, undefined, t202282, uint32_t(5)); }), TX(1434)}; invoke(t202280, NM(343), SITE(125288), t202281, uint32_t(2)); }); });
return undefined;
}
// gone 120989
Value w13684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80890 = c[0]; 
if (truthy(t_80890)) {
(void)({ const Value t202886 = get(self, NM(3020), SITE(125416)); ({ const Value t202887[] = {listed({TX(3526), get(t_80890, NM(1), SITE(125417))})}; invoke(t202886, NM(5), SITE(125418), t202887, uint32_t(1)); }); });
}
return undefined;
}
// function 121693
Value w13747(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81159 = c.fn->held_()[0]; const Value H5_81136 = c.fn->held_()[1];   
return ({ const Value t204013[] = {({ Obj* t204014 = object(2); copyInto(t204014, o_81159); t204014->put(NM(121), Value(1.0)); Value{t204014}; }), H5_81136}; call(G.stands2_3569, undefined, t204013, uint32_t(2)); });
}
// constructor 121959
Value w13781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_81387 = c[0]; Value opt_81388 = c[1]; 
(void)({ const Value t204396 = ({ const Value t204395[] = {world_81387}; call(G.leftHand_1475, undefined, t204395, uint32_t(1)); }); set(self, NM(37), t204396, SITE(126918)); t204396; });
(void)({ const Value t204403 = ({ const Value t204397 = G.GL2_2245; ({ const Value t204398[] = {Value(!truthy(({ const bool t204402 = equal(get(get(world_81387, NM(287), SITE(126919)), NM(1), SITE(126920)), TX(210)); t204402 ? Value(t204402) : ({ Value t204400; t204400 = ({ const Value t204401 = opt_81388; if (t204401.none()) goto L204399; get(t204401, NM(1135), SITE(126921)); }); L204399: t204400; }); })))}; invoke(t204397, NM(1020), SITE(126922), t204398, uint32_t(1)); }); }); set(self, NM(75), t204403, SITE(126923)); t204403; });
(void)({ const Value t204404 = get(get(self, NM(75), SITE(126924)), NM(726), SITE(126925)); set(self, NM(726), t204404, SITE(126926)); t204404; });
(void)({ const Value t204405 = world_81387; set(self, NM(32), t204405, SITE(126927)); t204405; });
(void)({ const Value t204407 = ({ const Value t204406[] = {world_81387}; construct(G.Track_1484, t204406, uint32_t(1)); }); set(self, NM(1413), t204407, SITE(126928)); t204407; });
(void)({ const Value t204409 = ({ const Value t204408[] = {get(self, NM(75), SITE(126929)), world_81387, opt_81388}; construct(G.Mirror_3555, t204408, uint32_t(3)); }); set(self, NM(1699), t204409, SITE(126930)); t204409; });
(void)({ const Value t204413 = ({ Value t204412 = get(self, NM(1699), SITE(126931)); ({ const Value t204411 = ({ const Value t204410[] = {Value(function(w13782, "", 1, {self}, 2))}; construct(G.Sky_3179, t204410, uint32_t(1)); }); set(t204412, NM(432), t204411, SITE(126932)); t204411; }); }); set(self, NM(432), t204413, SITE(126933)); t204413; });
(void)({ Value t204415 = get(self, NM(432), SITE(126936)); ({ const bool t204414 = !!truthy(get(get(self, NM(1699), SITE(126934)), NM(88), SITE(126935))); set(t204415, NM(1294), Value(t204414), SITE(126937)); t204414; }); });
(void)({ const double t204416 = 0.0; set(self, NM(304), Value(t204416), SITE(126938)); t204416; });
(void)({ const double t204417 = 0.0; set(self, NM(1284), Value(t204417), SITE(126939)); t204417; });
(void)({ const Value t204418 = construct(G.Others_3572, nullptr, uint32_t(0)); set(self, NM(956), t204418, SITE(126940)); t204418; });
(void)({ const Value t204420 = ({ const Value t204419[] = {get(self, NM(75), SITE(126941))}; construct(G.Fall_3578, t204419, uint32_t(1)); }); set(self, NM(1819), t204420, SITE(126942)); t204420; });
(void)({ const Value t204421 = construct(G.Clouds_3579, nullptr, uint32_t(0)); set(self, NM(2673), t204421, SITE(126943)); t204421; });
(void)({ const Value t204423 = ({ const Value t204422[] = {get(self, NM(75), SITE(126944))}; construct(G.Herd_1479, t204422, uint32_t(1)); }); set(self, NM(1427), t204423, SITE(126945)); t204423; });
(void)({ const Value t204425 = ({ const Value t204424[] = {get(self, NM(75), SITE(126946))}; construct(G.Folk_2227, t204424, uint32_t(1)); }); set(self, NM(312), t204425, SITE(126947)); t204425; });
(void)({ const Value t204427 = ((equal(get(get(world_81387, NM(287), SITE(126948)), NM(1), SITE(126949)), TX(210)) && !truthy(get(world_81387, NM(288), SITE(126950)))) ? ({ const Value t204426[] = {self}; construct(G.MoonView_2218, t204426, uint32_t(1)); }) : null); set(self, NM(436), t204427, SITE(126951)); t204427; });
(void)({ const Value t204428 = construct(G.Yard_2234, nullptr, uint32_t(0)); set(self, NM(1395), t204428, SITE(126952)); t204428; });
(void)({ const Value t204429 = construct(G.Alive_1531, nullptr, uint32_t(0)); set(self, NM(1969), t204429, SITE(126953)); t204429; });
(void)({ const Value t204431 = ({ const Value t204430[] = {G.Heap_2209}; construct(G.Trains_1516, t204430, uint32_t(1)); }); set(self, NM(3055), t204431, SITE(126954)); t204431; });
(void)({ const Value t204433 = ({ const Value t204432[] = {get(self, NM(75), SITE(126955))}; construct(G.SunMap_3560, t204432, uint32_t(1)); }); set(self, NM(388), t204433, SITE(126956)); t204433; });
(void)({ const Value t204435 = ({ const Value t204434[] = {Value(48000.0)}; construct(global(NM(624), SITE(126957)), t204434, uint32_t(1)); }); set(self, NM(3066), t204435, SITE(126958)); t204435; });
(void)({ const Value t204437 = ({ const Value t204436[] = {Value(16384.0)}; construct(global(NM(624), SITE(126959)), t204436, uint32_t(1)); }); set(self, NM(3067), t204437, SITE(126960)); t204437; });
(void)({ const Value t204438 = null; set(self, NM(828), t204438, SITE(126961)); t204438; });
(void)({ const Value t204443 = ({ const Value t204441 = ({ const Value t204439 = global(NM(30), SITE(126962)); ({ const Value t204440[] = {TX(453)}; invoke(t204439, NM(721), SITE(126963), t204440, uint32_t(1)); }); }); ({ const Value t204442[] = {TX(454)}; invoke(t204441, NM(722), SITE(126964), t204442, uint32_t(1)); }); }); set(self, NM(2886), t204443, SITE(126965)); t204443; });
(void)({ const double t204444 = 64.0; set(get(get(self, NM(2886), SITE(126966)), NM(1468), SITE(126967)), NM(51), Value(t204444), SITE(126968)); t204444; });
(void)({ const double t204445 = 64.0; set(get(get(self, NM(2886), SITE(126969)), NM(1468), SITE(126970)), NM(481), Value(t204445), SITE(126971)); t204445; });
return self;
}
// wire 122079
Value w13795(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81469 = c[0]; 
Value o_81470 = Value(object());
for (Keys t204609(st4_81469); t204609.next();) { Value k_81474 = t204609.now();
{
Value v_81475 = element(st4_81469, k_81474);
if (((equal(Value(kindOf(v_81475)), TX(1608)) || equal(Value(kindOf(v_81475)), TX(40))) || equal(Value(kindOf(v_81475)), TX(12649)))) {
(void)({ const Value t204610 = v_81475; put(o_81470, k_81474, t204610); t204610; });
}
}
}
Value W6_81471 = get(get(self, NM(32), SITE(127042)), NM(525), SITE(127043)); Value H5_81472 = get(get(self, NM(965), SITE(127044)), NM(309), SITE(127045)); Value here3_81473 = Value(object());
for (Walk t204611(G.AIR5_3587); t204611.next();) { Value k_81476 = t204611.now();
if (({ Value t204612 = element(H5_81472, k_81476); !equal(t204612, ({ 0.0; undefined; })); })) {
(void)({ const Value t204613 = element(H5_81472, k_81476); put(here3_81473, k_81476, t204613); t204613; });
}
}
if (truthy(get(st4_81469, NM(525), SITE(127046)))) {
(void)({ const Value t204614 = get(st4_81469, NM(525), SITE(127047)); set(o_81470, NM(525), t204614, SITE(127048)); t204614; });
}
if (truthy(get(st4_81469, NM(2673), SITE(127049)))) {
(void)({ const Value t204615 = get(st4_81469, NM(2673), SITE(127050)); set(o_81470, NM(2673), t204615, SITE(127051)); t204615; });
}
(void)({ const Value t204616 = here3_81473; set(o_81470, NM(309), t204616, SITE(127052)); t204616; });
(void)({ const Value t204621 = (truthy(W6_81471) ? made(SHAPE(1945), {({ const Value t204617 = get(W6_81471, NM(9), SITE(127053)); truthy(t204617) ? t204617 : TX(26); }), ({ const Value t204618 = get(W6_81471, NM(916), SITE(127054)); truthy(t204618) ? t204618 : TX(26); }), ({ const Value t204619 = get(W6_81471, NM(827), SITE(127055)); !t204619.none() ? t204619 : Value(1.0); }), ({ Obj* t204620 = object(1); copyInto(t204620, get(W6_81471, NM(2674), SITE(127056))); Value{t204620}; })}) : made(SHAPE(1945), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_81470, NM(432), t204621, SITE(127057)); t204621; });
return o_81470;
}
// function 122633
Value w13845(const Call& c) { (void)c;     Value l2_81781 = c[0]; 
return Value(equal(get(l2_81781, NM(9), SITE(128186)), TX(318)));
}
// v 122736
Value w13861(const Call& c) { (void)c;     Value t_81843 = c[0]; 
return ({ const Value t205880 = get(t_81843, NM(2179), SITE(128289)); !t205880.none() ? t205880 : Value(20.0); });
}
// V 122750
Value w13869(const Call& c) { (void)c;     Value x_81854 = c[0]; Value y_81855 = c[1]; Value r_81856 = c[2]; Value o_81857 = c[3]; 
return ({ Obj* t205888 = object(5); t205888->put(NM(88), TX(4722)); t205888->put(NM(0), x_81854); t205888->put(NM(33), y_81855); t205888->put(NM(313), r_81856); copyInto(t205888, o_81857); Value{t205888}; });
}
// function 123392
Value w13937(const Call& c) { (void)c;   const Value g_82174 = c.fn->held_()[0]; const Value ink_82153 = c.fn->held_()[1]; const Value tone3_82145 = c.fn->held_()[2]; const Value glow3_82146 = c.fn->held_()[3];  const Value t206503 = listOf(c[0]); Value a2_82175 = element(t206503, 0.0); Value q2_82176 = element(t206503, 1.0); 
return ({ const Value t206504 = g_82174; ({ const Value t206505[] = {a2_82175, f13935(q2_82176, undefined, undefined, tone3_82145, glow3_82146)}; invoke(t206504, NM(68), SITE(128845), t206505, uint32_t(2)); }); });
}
// glowOf2 123729
Value w13962(const Call& c) { (void)c;     Value hot3_82407 = c[0]; Value c2_82408 = c[1]; 
return (truthy(({ const Value t207018 = get(c2_82408, NM(304), SITE(129355)); truthy(t207018) ? t207018 : get(c2_82408, NM(3122), SITE(129356)); })) ? (truthy(({ const Value t207017 = get(c2_82408, NM(3122), SITE(129353)); !truthy(t207017) ? t207017 : Value(!truthy(get(c2_82408, NM(304), SITE(129354)))); })) ? null : TX(12740)) : null);
}
// function 124626
Value w14056(const Call& c) { (void)c;   const double m3_82772 = num(c.fn->held_()[0]);  const Value t208303 = listOf(c[0]); Value u_82775 = element(t208303, 0.0); Value v_82776 = element(t208303, 1.0); Value c2_82777 = element(t208303, 2.0); 
return listed({add(u_82775, Value(m3_82772)), v_82776, c2_82777});
}
// tone 125522
Value w14124(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_82979 = c[0]; 
return Value(function(w14125, "", 1, {L2_82979}, 2));
}
// function 125676
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value v_83083 = c[0]; 
return ({ const Value t209599[] = {Value(Jround(num(v_83083))), Value(0.0), Value(255.0)}; call(G.clamp13_3675, undefined, t209599, uint32_t(3)); });
}
// star 125987
Value w14173(const Call& c) { Globals& G = *now_; (void)c;      
return G.star_5915;
}
// ENGINES 125994
Value w14175(const Call& c) { Globals& G = *now_; (void)c;      
return G.ENGINES_3718;
}
// ease7 126057
Value w14236(const Call& c) { Globals& G = *now_; (void)c;     Value u_83169 = c[0]; 
(void)(u_83169 = ({ const Value t209790[] = {u_83169}; call(G.clamp15_3695, undefined, t209790, uint32_t(1)); }));
return Value(({ double t209792 = ({ Value t209791 = u_83169; (num(t209791) * num(u_83169)); }); (t209792 * (3.0 - (2.0 * num(u_83169)))); }));
}
// mug 126627
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value p_83407 = c[0]; Value t210378 = c[1]; if (t210378.undef()) t210378 = Value(object()); Value s2_83408 = t210378; 
(void)({ const Value t210379 = p_83407; ({ const Value t210380[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t210381 = get(s2_83408, NM(127), SITE(131285)); truthy(t210381) ? t210381 : TX(3565); }), Value(1.0), Value(0.008)}; invoke(t210379, NM(313), SITE(131286), t210380, uint32_t(7)); }); });
if (!equal(get(s2_83408, NM(2126), SITE(131287)), Value(0.0))) {
(void)({ const Value t210382 = p_83407; ({ const Value t210383[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210384 = get(s2_83408, NM(127), SITE(131288)); truthy(t210384) ? t210384 : TX(3565); }), Value(0.014)}; invoke(t210382, NM(162), SITE(131289), t210383, uint32_t(7)); }); });
}
if (truthy(get(s2_83408, NM(414), SITE(131290)))) {
{
(void)({ const Value t210385 = p_83407; ({ const Value t210386[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210387 = get(s2_83408, NM(127), SITE(131291)); truthy(t210387) ? t210387 : TX(3565); }), Value(0.014)}; invoke(t210385, NM(162), SITE(131292), t210386, uint32_t(7)); }); });
for (Walk t210388(listed({Value(0.017), Value(0.08)})); t210388.next();) { Value y_83409 = t210388.now();
{
(void)({ const Value t210389 = p_83407; ({ const Value t210390[] = {listed({listed({Value((-0.043)), y_83409}), listed({Value(0.05), y_83409})}), TX(1589), Value(0.011)}; invoke(t210389, NM(330), SITE(131293), t210390, uint32_t(3)); }); });
(void)({ const Value t210391 = p_83407; ({ const Value t210392[] = {listed({listed({Value((-0.042)), add(y_83409, Value(0.002))}), listed({Value(0.05), add(y_83409, Value(0.002))})}), TX(3466), Value(0.005)}; invoke(t210391, NM(330), SITE(131294), t210392, uint32_t(3)); }); });
(void)({ const Value t210393 = p_83407; ({ const Value t210394[] = {Value((-0.014)), Value((num(y_83409) - 0.008)), Value(0.028), Value(0.016), TX(2428), Value(0.8)}; invoke(t210393, NM(313), SITE(131295), t210394, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_83408, NM(2036), SITE(131296)))) {
(void)({ const Value t210395 = p_83407; ({ const Value t210396[] = {TX(7358), Value(0.0), Value(0.035), Value(0.03), G.RED16_3709}; invoke(t210395, NM(89), SITE(131297), t210396, uint32_t(5)); }); });
}
return undefined;
}
// function 126815
Value w14319(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83493 = c.fn->held_()[0]; const Value f3_83494 = c.fn->held_()[1]; const Value d_83495 = c.fn->held_()[2]; const Value w_83496 = c.fn->held_()[3];  Value p2_83501 = c[0]; 
return ({ const Value t210716[] = {p2_83501, s2_83493, f3_83494, d_83495, w_83496}; call(G.head4_3753, undefined, t210716, uint32_t(5)); });
}
// laptop 126879
Value w14331(const Call& c) { (void)c;     Value p_83534 = c[0]; 
(void)({ const Value t210801 = p_83534; ({ const Value t210802[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3624)}; invoke(t210801, NM(313), SITE(131527), t210802, uint32_t(5)); }); });
(void)({ const Value t210803 = p_83534; ({ const Value t210804[] = {Value(0.17), Value(0.018), Value(function(w14332, "", 1, {}, 2)), Value((-0.25))}; invoke(t210803, NM(546), SITE(131528), t210804, uint32_t(4)); }); });
return undefined;
}
// lamp6 126905
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value p_83544 = c[0]; 
(void)({ const Value t210838 = p_83544; ({ const Value t210839[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(3782)}; invoke(t210838, NM(313), SITE(131545), t210839, uint32_t(5)); }); });
(void)({ const Value t210840 = p_83544; ({ const Value t210841[] = {TX(13161), TX(13162), TX(2404), Value(0.01)}; invoke(t210840, NM(285), SITE(131546), t210841, uint32_t(4)); }); });
(void)({ const Value t210842 = p_83544; ({ const Value t210843[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU58_3694), G.STEEL6_3703, Value(0.008)}; invoke(t210842, NM(162), SITE(131547), t210843, uint32_t(7)); }); });
return undefined;
}
// hung2 127082
Value w14352(const Call& c) { (void)c;     Value p_83569 = c[0]; Value t210887 = c[1]; if (t210887.undef()) t210887 = Value(object()); Value s2_83570 = t210887; 
(void)({ const Value t210888 = p_83569; ({ const Value t210889[] = {Value(0.5), Value(0.1), Value(function(w14353, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210888, NM(546), SITE(131565), t210889, uint32_t(6)); }); });
if (truthy(get(s2_83570, NM(2104), SITE(131566)))) {
(void)({ const Value t210890 = p_83569; ({ const Value t210891[] = {TX(13168), Value(0.0), TX(4112), Value(0.014)}; invoke(t210890, NM(285), SITE(131567), t210891, uint32_t(4)); }); });
}
(void)({ const Value t210892 = p_83569; ({ const Value t210893[] = {Value(0.0), Value(0.0), Value(function(w14354, "", 1, {s2_83570}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210892, NM(546), SITE(131568), t210893, uint32_t(6)); }); });
return undefined;
}
// function 130684
Value w14622(const Call& c) { Globals& G = *now_; (void)c;     Value v_85317 = c[0]; 
return ({ const Value t215729[] = {add(v_85317, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_3882, undefined, t215729, uint32_t(3)); });
}
// wants 130841
Value w14630(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(89), SITE(135515)), NM(901), SITE(135516))));
}
// walking 132622
Value w14818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_85926 = get(get(self, NM(2884), SITE(137871)), NM(3336), SITE(137872)); Value W6_85927 = get(self, NM(1019), SITE(137873));
if (less(get(self, NM(1999), SITE(137874)), Value(0.0), 1)) {
return ({ const Value t217995 = self; invoke(t217995, NM(3355), SITE(137875), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t217996 = get(get(self, NM(916), SITE(137876)), NM(832), SITE(137877)); !truthy(t217996) ? t217996 : get(get(self, NM(916), SITE(137878)), NM(1915), SITE(137879)); }))) {
return (truthy(({ const Value t218003 = ({ const Value t217999 = get(self, NM(560), SITE(137881)); ({ const Value t218000[] = {Value(function(w14819, "", 1, {}, 2))}; invoke(t217999, NM(8), SITE(137882), t218000, uint32_t(1)); }); }); truthy(t218003) ? t218003 : ({ const Value t218001 = get(self, NM(1331), SITE(137883)); ({ const Value t218002[] = {Value(function(w14820, "", 1, {}, 2))}; invoke(t218001, NM(8), SITE(137884), t218002, uint32_t(1)); }); }); })) ? null : ({ const Value t217997 = self; ({ const Value t217998[] = {Value(0.7), Value(2.0), TX(985), made(SHAPE(2067), {Value(0.35), Value(0.5)})}; invoke(t217997, NM(3345), SITE(137880), t217998, uint32_t(4)); }); }));
}
if (truthy(({ const Value t218004 = get(get(self, NM(916), SITE(137885)), NM(1219), SITE(137886)); truthy(t218004) ? t218004 : get(get(self, NM(916), SITE(137887)), NM(930), SITE(137888)); }))) {
return ({ const Value t218005 = self; invoke(t218005, NM(3355), SITE(137889), nullptr, uint32_t(0)); });
}
(void)({ const Value t218006 = self; ({ const Value t218007[] = {Value(0.8), Value(1.0), TX(742), made(SHAPE(2067), {Value(0.4), Value(0.6)})}; invoke(t218006, NM(3345), SITE(137890), t218007, uint32_t(4)); }); });
(void)({ const Value t218008 = self; ({ const Value t218009[] = {Value(0.7), Value(1.0), ((less(e_85926, Value(1.0), 1) && less(W6_85927, Value(0.4), 1)) ? listed({TX(13470), TX(985)}) : TX(985)), made(SHAPE(2067), {Value(0.4), Value(4.0)})}; invoke(t218008, NM(3345), SITE(137891), t218009, uint32_t(4)); }); });
(void)({ const Value t218010 = self; ({ const Value t218011[] = {Value((num(W6_85927) * 0.5)), Value(1.0), listed({TX(1233), TX(13459), TX(955)}), made(SHAPE(2064), {Value((7.0 + (2.0 * num(({ const Value t218012 = self; invoke(t218012, NM(1282), SITE(137892), nullptr, uint32_t(0)); })))))})}; invoke(t218010, NM(3345), SITE(137893), t218011, uint32_t(4)); }); });
return undefined;
}
// watch 132670
Value w14824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85946 = c[0]; Value dt_85947 = c[1]; Value gap3_85948 = c[2]; Value ph_85949 = c[3]; Value n3_85950 = c[4]; 
if (!truthy(get(n3_85950, NM(309), SITE(137957)))) {
{
if ((!equal(ph_85949, Value(G.READY_3945)) && (({ Value t218071 = get(self, NM(89), SITE(137958)); (num(t218071) - num(get(n3_85950, NM(2560), SITE(137959)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t218072 = true; set(n3_85950, NM(309), Value(t218072), SITE(137960)); t218072; });
}
}
if ((equal(ph_85949, Value(G.READY_3945)) && ({ Value t218073 = get(self, NM(2360), SITE(137961)); less(t218073, Value(G.TREE3_3946), 1); }))) {
{
(void)({ const Value t218074 = self; invoke(t218074, NM(1510), SITE(137962), nullptr, uint32_t(0)); });
(void)({ const double t218078 = ({ Value t218077 = get(self, NM(3338), SITE(137963)); Jmax(num(t218077), num(({ Value t218076 = add(get(self, NM(89), SITE(137964)), Value(5.0)); add(t218076, Value((6.0 * num(({ const Value t218075 = self; invoke(t218075, NM(1282), SITE(137965), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3338), Value(t218078), SITE(137966)); t218078; });
}
}
if (truthy(({ const Value t218081 = ({ const bool t218079 = equal(ph_85949, Value(G.READY_3945)); !t218079 ? Value(t218079) : get(self, NM(3342), SITE(137967)); }); !truthy(t218081) ? t218081 : Value((({ Value t218080 = get(self, NM(89), SITE(137968)); (num(t218080) - num(get(n3_85950, NM(2560), SITE(137969)))); }) > 1.2)); }))) {
(void)({ const Value t218082 = self; invoke(t218082, NM(656), SITE(137970), nullptr, uint32_t(0)); });
}
if (equal(ph_85949, Value(G.READY_3945))) {
{
Value on13_85951 = ({ const Value t218083 = self; ({ const Value t218084[] = {t_85946, dt_85947, Value(function(w14825, "", 0, {n3_85950, self}, 2))}; invoke(t218083, NM(386), SITE(137971), t218084, uint32_t(3)); }); });
if (truthy(on13_85951)) {
{
(void)({ const Value t218085 = self; ({ const Value t218086[] = {Value((num(dt_85947) * 0.12))}; invoke(t218085, NM(3096), SITE(137972), t218086, uint32_t(1)); }); });
if ((less(get(n3_85950, NM(1288), SITE(137973)), Value(4.5), 1) && !truthy(get(n3_85950, NM(169), SITE(137974))))) {
{
(void)({ const bool t218087 = true; set(n3_85950, NM(169), Value(t218087), SITE(137975)); t218087; });
(void)({ const Value t218088 = self; ({ const Value t218089[] = {Value((0.3 + (num(get(self, NM(1019), SITE(137976))) * 0.6))), Value(1.0), listed({TX(802), TX(452), TX(13459), TX(802)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t218088, NM(3345), SITE(137977), t218089, uint32_t(4)); }); });
(void)({ const Value t218090 = self; ({ const Value t218091[] = {Value(0.3), Value(1.0), listed({TX(13471), TX(13475)}), made(SHAPE(2064), {Value(1.2)})}; invoke(t218090, NM(3345), SITE(137978), t218091, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218094 = ({ const Value t218093 = ({ const Value t218092 = get(n3_85950, NM(1937), SITE(137979)); !truthy(t218092) ? t218092 : Value(!truthy(on13_85951)); }); !truthy(t218093) ? t218093 : Value(equal(get(n3_85950, NM(1288), SITE(137980)), Value(0.0))); }); !truthy(t218094) ? t218094 : Value(!truthy(get(n3_85950, NM(328), SITE(137981)))); }))) {
{
(void)({ const bool t218095 = true; set(n3_85950, NM(328), Value(t218095), SITE(137982)); t218095; });
(void)({ const Value t218096 = self; ({ const Value t218097[] = {Value(0.3), Value(1.0), TX(13476), made(SHAPE(2064), {add(Value(0.6), ({ const Value t218098 = self; invoke(t218098, NM(1282), SITE(137983), nullptr, uint32_t(0)); }))})}; invoke(t218096, NM(3345), SITE(137984), t218097, uint32_t(4)); }); });
}
}
if (({ Value t218099 = get(self, NM(89), SITE(137985)); less(t218099, get(self, NM(3338), SITE(137986)), 1); })) {
(void)({ const Value t218100 = self; ({ const Value t218101[] = {t_85946}; invoke(t218100, NM(3368), SITE(137987), t218101, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t218103 = ({ Value t218102 = get(self, NM(3338), SITE(137988)); Jmax(num(t218102), num(add(get(self, NM(89), SITE(137989)), Value(7.0)))); }); set(self, NM(3338), Value(t218103), SITE(137990)); t218103; });
}
if (equal(ph_85949, Value(G.RUN2_3947))) {
{
Value k_85952 = ({ const Value t218104[] = {Value(({ Value t218106 = ({ const Value t218105 = get(t_85946, NM(1621), SITE(137991)); truthy(t218105) ? t218105 : Value(0.0); }); (num(t218106) / num(get(self, NM(1609), SITE(137992)))); }))}; call(G.lim2_3961, undefined, t218104, uint32_t(1)); }); bool close3_85953 = (!looseEqual(gap3_85948, null) && (std::fabs(num(gap3_85948)) < 7.0));
(void)({ const double t218110 = ({ Value t218109 = get(self, NM(3331), SITE(137993)); Jmax(num(t218109), ({ double t218108 = (0.25 + ({ double t218107 = (0.3 * num(k_85952)); (t218107 * num(get(self, NM(3343), SITE(137994)))); })); (t218108 + (close3_85953 ? (0.4 * num(k_85952)) : 0.0)); })); }); set(self, NM(3331), Value(t218110), SITE(137995)); t218110; });
if (truthy(({ const Value t218113 = ({ const Value t218112 = get(n3_85950, NM(3347), SITE(137996)); !truthy(t218112) ? t218112 : Value((({ Value t218111 = get(self, NM(89), SITE(137997)); (num(t218111) - num(get(n3_85950, NM(3347), SITE(137998)))); }) > 0.9)); }); !truthy(t218113) ? t218113 : Value(!truthy(get(n3_85950, NM(37), SITE(137999)))); }))) {
{
(void)({ const bool t218114 = true; set(n3_85950, NM(37), Value(t218114), SITE(138000)); t218114; });
Value g_85954 = ({ const Value t218115 = get(t_85946, NM(362), SITE(138001)); truthy(t218115) ? t218115 : Value(0.0); });
if (less(({ const Value t218116 = get(t_85946, NM(1739), SITE(138002)); truthy(t218116) ? t218116 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t218117 = self; ({ const Value t218118[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(742), TX(13460)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t218117, NM(3345), SITE(138003), t218118, uint32_t(4)); }); });
} else {
if ((({ Value t218120 = ({ const Value t218119 = get(t_85946, NM(2363), SITE(138004)); truthy(t218119) ? t218119 : Value(0.0); }); (num(t218120) - num(get(t_85946, NM(1739), SITE(138005)))); }) > 35.0)) {
(void)({ const Value t218121 = self; ({ const Value t218122[] = {Value(0.4), Value(1.0), listed({TX(13460), TX(802)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t218121, NM(3345), SITE(138006), t218122, uint32_t(4)); }); });
} else {
if (less(g_85954, Value(0.55), 1)) {
(void)({ const Value t218123 = self; ({ const Value t218124[] = {Value((0.35 + (0.3 * num(get(self, NM(3343), SITE(138007)))))), Value(1.0), listed({TX(802), TX(1233), TX(13459)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t218123, NM(3345), SITE(138008), t218124, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_85948, null) && less(get(t_85946, NM(1621), SITE(138009)), Value(40.0), 1))) {
{
double s2_85955 = (less(gap3_85948, Value(1.5), 1) ? 1.0 : (less(gap3_85948, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t218125 = s2_85955; !truthy(t218125) ? Value(t218125) : Value(!equal(Value(s2_85955), get(n3_85950, NM(903), SITE(138010)))); }))) {
{
if (truthy(({ const Value t218129 = ({ const Value t218126 = get(n3_85950, NM(903), SITE(138011)); !truthy(t218126) ? t218126 : Value(less(get(n3_85950, NM(1365), SITE(138012)), Value(3.0), 0)); }); !truthy(t218129) ? t218129 : Value((({ Value t218128 = get(self, NM(89), SITE(138013)); (num(t218128) - num(({ const Value t218127 = get(n3_85950, NM(3369), SITE(138014)); truthy(t218127) ? t218127 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t218130 = n3_85950; const Value t218132 = get(t218130, NM(1365), SITE(138015)); const double t218133 = (num(t218132) + 1.0); set(t218130, NM(1365), Value(t218133), SITE(138016)); t218133; });
(void)({ const Value t218134 = get(self, NM(89), SITE(138017)); set(n3_85950, NM(3369), t218134, SITE(138018)); t218134; });
(void)({ const Value t218135 = self; ({ const Value t218136[] = {Value(0.25)}; invoke(t218135, NM(3096), SITE(138019), t218136, uint32_t(1)); }); });
(void)({ const Value t218137 = self; ({ const Value t218138[] = {Value(0.7), Value(1.0), ((s2_85955 > 0.0) ? listed({TX(802), TX(13460)}) : listed({TX(13460), TX(802)})), made(SHAPE(2062), {Value(0.55)})}; invoke(t218137, NM(3345), SITE(138020), t218138, uint32_t(4)); }); });
(void)({ const Value t218139 = self; ({ const Value t218140[] = {Value(0.2), Value(1.0), ((s2_85955 > 0.0) ? listed({TX(13471), TX(13463)}) : TX(13463)), made(SHAPE(2064), {Value(0.8)})}; invoke(t218139, NM(3345), SITE(138021), t218140, uint32_t(4)); }); });
}
}
(void)({ const double t218141 = s2_85955; set(n3_85950, NM(903), Value(t218141), SITE(138022)); t218141; });
}
}
}
}
if (((close3_85953 && less(k_85952, Value(0.72), 1)) && !truthy(get(n3_85950, NM(1392), SITE(138023))))) {
{
(void)({ const bool t218142 = true; set(n3_85950, NM(1392), Value(t218142), SITE(138024)); t218142; });
(void)({ const Value t218143 = self; ({ const Value t218144[] = {Value(0.7), Value(1.0), TX(802), made(SHAPE(2062), {Value(0.7)})}; invoke(t218143, NM(3345), SITE(138025), t218144, uint32_t(4)); }); });
(void)({ const Value t218145 = self; ({ const Value t218146[] = {Value(0.4), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.4)})}; invoke(t218145, NM(3345), SITE(138026), t218146, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218149 = ({ const Value t218147 = get(n3_85950, NM(277), SITE(138027)); !truthy(t218147) ? t218147 : Value(!truthy(get(n3_85950, NM(3359), SITE(138028)))); }); !truthy(t218149) ? t218149 : Value((({ Value t218148 = get(self, NM(89), SITE(138029)); (num(t218148) - num(get(n3_85950, NM(277), SITE(138030)))); }) > 0.6)); }))) {
(void)({ const Value t218150 = self; ({ const Value t218151[] = {Value(object())}; invoke(t218150, NM(3353), SITE(138031), t218151, uint32_t(1)); }); });
}
if (truthy(({ const Value t218153 = ({ const bool t218152 = equal(ph_85949, Value(G.SHUT_3948)); !t218152 ? Value(t218152) : get(self, NM(2202), SITE(138032)); }); !truthy(t218153) ? t218153 : Value(!truthy(get(n3_85950, NM(346), SITE(138033)))); }))) {
{
double left_85956 = ({ Value t218155 = get(self, NM(2202), SITE(138034)); (num(t218155) - num(({ const Value t218154 = get(t_85946, NM(1621), SITE(138035)); truthy(t218154) ? t218154 : Value(0.0); }))); }); double v_85957 = (num(({ const Value t218156 = get(t_85946, NM(1739), SITE(138036)); truthy(t218156) ? t218156 : Value(0.0); })) / 3.6);
if ((((left_85956 > 0.0) && (v_85957 > 14.0)) && (((v_85957 * v_85957) / (2.0 * left_85956)) > 11.0))) {
{
(void)({ const bool t218157 = true; set(n3_85950, NM(346), Value(t218157), SITE(138037)); t218157; });
(void)({ const Value t218158 = self; ({ const Value t218159[] = {Value(2.0), TX(997), made(SHAPE(2063), {Value(0.7), Value(true)})}; invoke(t218158, NM(2576), SITE(138038), t218159, uint32_t(3)); }); });
(void)({ const Value t218160 = self; ({ const Value t218161[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t218160, NM(3345), SITE(138039), t218161, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218163 = get(n3_85950, NM(1219), SITE(138040)); !truthy(t218163) ? t218163 : Value(less(({ const Value t218162 = get(t_85946, NM(1219), SITE(138041)); truthy(t218162) ? t218162 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t218164 = true; set(n3_85950, NM(3349), Value(t218164), SITE(138042)); t218164; });
}
if (truthy(({ const Value t218168 = ({ const Value t218166 = ({ const bool t218165 = less(ph_85949, Value(G.DONE_3949), 3); !t218165 ? Value(t218165) : get(n3_85950, NM(1219), SITE(138043)); }); !truthy(t218166) ? t218166 : get(n3_85950, NM(3349), SITE(138044)); }); !truthy(t218168) ? t218168 : Value(less(({ const Value t218167 = get(t_85946, NM(1219), SITE(138045)); truthy(t218167) ? t218167 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t218169 = self; invoke(t218169, NM(2262), SITE(138046), nullptr, uint32_t(0)); });
}
(void)({ const Value t218170 = self; invoke(t218170, NM(3370), SITE(138047), nullptr, uint32_t(0)); });
if (truthy(({ const Value t218172 = get(n3_85950, NM(3360), SITE(138048)); !truthy(t218172) ? t218172 : Value(({ Value t218171 = get(self, NM(89), SITE(138049)); less(t218171, get(n3_85950, NM(3360), SITE(138050)), 3); })); }))) {
(void)({ const Value t218173 = self; ({ const Value t218174[] = {made(SHAPE(2071), {Value(true)})}; invoke(t218173, NM(3355), SITE(138051), t218174, uint32_t(1)); }); });
}
return undefined;
}
// function 133297
Value w14974(const Call& c) { Globals& G = *now_; (void)c;     Value e_86271 = c[0]; 
return Value(({ Value t219599 = ({ const Value t219596[] = {e_86271, TX(13508), TX(2013), TX(13512)}; call(G.at9_3969, undefined, t219596, uint32_t(4)); }); (num(t219599) * num(({ Value t219598 = ({ Value t219597 = get(e_86271, NM(437), SITE(139158)); add(t219597, Value((0.7 * num(get(e_86271, NM(3414), SITE(139159)))))); }); add(t219598, Value((0.06 * num(get(e_86271, NM(389), SITE(139160)))))); }))); }));
}
// function 133359
Value w15031(const Call& c) { Globals& G = *now_; (void)c;     Value e_86328 = c[0]; 
return Value(({ double t219988 = ({ Value t219984 = get(e_86328, NM(1565), SITE(139337)); (num(t219984) * (1.0 - num(({ const Value t219983[] = {get(e_86328, NM(294), SITE(139338)), Value((-7.0)), Value((-3.0))}; call(G.up3_3967, undefined, t219983, uint32_t(3)); })))); }); (t219988 * num(({ Value t219987 = ({ Value t219986 = ({ double t219985 = (0.4 * num(get(e_86328, NM(389), SITE(139339)))); add(Value(t219985), get(e_86328, NM(3414), SITE(139340))); }); add(t219986, get(e_86328, NM(437), SITE(139341))); }); add(t219987, get(e_86328, NM(3413), SITE(139342))); }))); }));
}
// function 133396
Value w15066(const Call& c) { Globals& G = *now_; (void)c;     Value e_86363 = c[0]; 
return Value((({ double t220297 = (truthy(({ const Value t220288 = ({ const Value t220284 = e_86363; ({ const Value t220285[] = {Value(2500.0)}; invoke(t220284, NM(346), SITE(139466), t220285, uint32_t(1)); }); }); truthy(t220288) ? t220288 : ({ const Value t220286 = e_86363; ({ const Value t220287[] = {TX(253)}; invoke(t220286, NM(6), SITE(139467), t220287, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t220297 * num(((equal(get(e_86363, NM(287), SITE(139476)), TX(12)) || equal(get(e_86363, NM(287), SITE(139477)), TX(19))) ? (equal(get(e_86363, NM(446), SITE(139471)), Value(365.0)) ? ({ const Value t220289[] = {get(e_86363, NM(292), SITE(139468)), Value(23.7), Value(23.95)}; call(G.up3_3967, undefined, t220289, uint32_t(3)); }) : Value((equal(get(e_86363, NM(446), SITE(139470)), Value(1.0)) ? (1.0 - num(({ const Value t220290[] = {get(e_86363, NM(292), SITE(139469)), Value(0.8), Value(1.3)}; call(G.up3_3967, undefined, t220290, uint32_t(3)); }))) : 0.0))) : (equal(get(e_86363, NM(287), SITE(139475)), TX(666)) ? Value(({ double t220295 = ({ double t220293 = (equal(get(e_86363, NM(1789), SITE(139472)), Value(6.0)) ? 1.0 : 0.0); (t220293 * num(({ const Value t220291 = e_86363; ({ const Value t220292[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t220291, NM(510), SITE(139473), t220292, uint32_t(3)); }); }))); }); (t220295 * num(({ const Value t220294[] = {e_86363, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_3970, undefined, t220294, uint32_t(4)); }))); })) : (equal(get(e_86363, NM(446), SITE(139474)), Value(185.0)) ? ({ const Value t220296[] = {e_86363, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_3970, undefined, t220296, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 133534
Value w15145(const Call& c) { (void)c;     Value e_86450 = c[0]; 
return Value((({ double t220656 = ({ double t220653 = ({ Value t220650 = ({ const Value t220648 = e_86450; ({ const Value t220649[] = {TX(1735)}; invoke(t220648, NM(6), SITE(139645), t220649, uint32_t(1)); }); }); (num(t220650) * double((less(get(e_86450, NM(103), SITE(139646)), Value(1000.0), 1) && less(get(e_86450, NM(103), SITE(139647)), Value(2100.0), 0)))); }); (t220653 * num(({ const Value t220651 = e_86450; ({ const Value t220652[] = {Value(0.0), Value(5.0)}; invoke(t220651, NM(493), SITE(139648), t220652, uint32_t(2)); }); }))); }); (t220656 * num(add(Value(0.4), ({ const Value t220654 = e_86450; ({ const Value t220655[] = {Value(210.0), Value(310.0)}; invoke(t220654, NM(510), SITE(139649), t220655, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133601
Value w15208(const Call& c) { (void)c;     Value e_86513 = c[0]; 
return Value((({ Value t221075 = ({ Value t221073 = ({ const Value t221069 = e_86513; ({ const Value t221070[] = {TX(214)}; invoke(t221069, NM(6), SITE(139888), t221070, uint32_t(1)); }); }); add(t221073, Value((0.4 * num(({ const Value t221071 = e_86513; ({ const Value t221072[] = {TX(337)}; invoke(t221071, NM(6), SITE(139889), t221072, uint32_t(1)); }); }))))); }); (num(t221075) * num(({ Value t221074 = get(e_86513, NM(389), SITE(139890)); add(t221074, Value((0.5 * num(get(e_86513, NM(3414), SITE(139891)))))); }))); }) * 0.8));
}
// near 133743
Value w15276(const Call& c) { (void)c;   const Value S37_86592 = c.fn->held_()[0];  Value r_86607 = c[0]; 
return Value((truthy(({ const Value t221668 = S37_86592; ({ const Value t221669[] = {r_86607}; invoke(t221668, NM(562), SITE(140255), t221669, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// step 133765
Value w15283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86621 = c[0]; Value dt_86622 = c[1]; 
(void)({ const Value t221692 = self; const Value t221694 = get(t221692, NM(89), SITE(140276)); const Value t221695 = add(t221694, dt_86622); set(t221692, NM(89), t221695, SITE(140277)); t221695; });
Value t_86623 = get(self, NM(89), SITE(140278));
(void)({ const Value t221699 = ({ const Value t221698 = get(o_86621, NM(1621), SITE(140279)); !t221698.none() ? t221698 : ({ Value t221697 = get(self, NM(1621), SITE(140280)); add(t221697, Value(((num(({ const Value t221696 = get(o_86621, NM(1739), SITE(140281)); truthy(t221696) ? t221696 : Value(0.0); })) / 3.6) * num(dt_86622)))); }); }); set(self, NM(1621), t221699, SITE(140282)); t221699; });
double kmh_86624 = std::fabs(num(({ const Value t221700 = get(o_86621, NM(1739), SITE(140283)); truthy(t221700) ? t221700 : Value(0.0); })));
(void)({ const Value t221701 = o_86621; set(self, NM(2674), t221701, SITE(140284)); t221701; });
Value room7_86625 = (equal(get(o_86621, NM(287), SITE(140290)), TX(1580)) ? ({ const Value t221708 = ({ Value t221703; t221703 = ({ const Value t221705 = ({ const Value t221704 = get(o_86621, NM(308), SITE(140285)); if (t221704.none()) goto L221702; get(t221704, NM(287), SITE(140286)); }); if (t221705.none()) goto L221702; const Value t221706 = get(t221705, NM(1753), SITE(140287)); if (t221706.none()) goto L221702; ({ const Value t221707[] = {get(o_86621, NM(308), SITE(140288)), get(self, NM(1621), SITE(140289))}; call(t221706, t221705, t221707, uint32_t(2)); }); }); L221702: t221703; }); truthy(t221708) ? t221708 : TX(26); }) : null);
if ((!truthy(get(o_86621, NM(287), SITE(140291))) || equal(room7_86625, TX(26)))) {
{
(void)({ const Value t221709 = Value(array()); set(self, NM(766), t221709, SITE(140292)); t221709; });
(void)({ const Value t221710 = get(self, NM(3417), SITE(140293)); invoke(t221710, NM(327), SITE(140294), nullptr, uint32_t(0)); });
(void)({ const Value t221711 = Value(array()); set(self, NM(3418), t221711, SITE(140295)); t221711; });
(void)({ const Value t221712 = ((kmh_86624 < 3.0) ? add(get(self, NM(636), SITE(140296)), dt_86622) : Value(0.0)); set(self, NM(636), t221712, SITE(140297)); t221712; });
if (truthy(get(o_86621, NM(287), SITE(140298)))) {
(void)({ const Value t221713 = self; ({ const Value t221714[] = {o_86621}; invoke(t221713, NM(3429), SITE(140299), t221714, uint32_t(1)); }); });
}
return undefined;
}
}
if (({ Value t221715 = get(self, NM(3430), SITE(140300)); !equal(t221715, get(o_86621, NM(287), SITE(140301))); })) {
{
if (truthy(get(self, NM(3430), SITE(140302)))) {
{
Value p_86628 = get(self, NM(1621), SITE(140303));
(void)({ const Value t221716 = self; invoke(t221716, NM(327), SITE(140304), nullptr, uint32_t(0)); });
(void)({ const Value t221717 = p_86628; set(self, NM(1621), t221717, SITE(140305)); t221717; });
}
}
(void)({ const Value t221718 = get(o_86621, NM(287), SITE(140306)); set(self, NM(3430), t221718, SITE(140307)); t221718; });
}
}
if ((((num(t_86623) - num(get(self, NM(494), SITE(140308)))) > 1.0) || !truthy(get(self, NM(284), SITE(140309))))) {
{
(void)({ const Value t221719 = t_86623; set(self, NM(494), t221719, SITE(140310)); t221719; });
(void)({ const Value t221720 = self; ({ const Value t221721[] = {o_86621}; invoke(t221720, NM(3431), SITE(140311), t221721, uint32_t(1)); }); });
(void)({ const Value t221724 = ({ const Value t221722 = self; ({ const Value t221723[] = {o_86621}; invoke(t221722, NM(2362), SITE(140312), t221723, uint32_t(1)); }); }); set(self, NM(284), t221724, SITE(140313)); t221724; });
(void)({ const Value t221725 = self; ({ const Value t221726[] = {Value(kmh_86624)}; invoke(t221725, NM(1013), SITE(140314), t221726, uint32_t(1)); }); });
(void)({ const Value t221727 = self; invoke(t221727, NM(571), SITE(140315), nullptr, uint32_t(0)); });
}
}
Value e_86626 = get(self, NM(284), SITE(140316));
(void)({ const double t221728 = kmh_86624; set(e_86626, NM(1739), Value(t221728), SITE(140317)); t221728; });
(void)({ const Value t221729 = self; const Value t221731 = get(t221729, NM(3410), SITE(140318)); const Value t221732 = add(t221731, Value(({ double t221736 = ({ Value t221734 = ({ const Value t221733 = get(o_86621, NM(3432), SITE(140319)); truthy(t221733) ? t221733 : Value(0.0); }); (num(t221734) - num(get(self, NM(3410), SITE(140320)))); }); (t221736 * num(({ const Value t221735[] = {Value((num(dt_86622) * 5.0))}; call(G.lim4_3988, undefined, t221735, uint32_t(1)); }))); }))); set(t221729, NM(3410), t221732, SITE(140321)); t221732; });
double open10_86627 = ((kmh_86624 > 45.0) ? 0.0 : (truthy(get(o_86621, NM(2178), SITE(140323))) ? (0.3 * num(({ const Value t221737[] = {Value((1.0 - (num(get(self, NM(3410), SITE(140322))) * 3.0)))}; call(G.lim4_3988, undefined, t221737, uint32_t(1)); }))) : 1.0));
(void)({ const Value t221738 = self; const Value t221740 = get(t221738, NM(773), SITE(140324)); const Value t221741 = add(t221740, Value(({ double t221743 = (open10_86627 - num(get(self, NM(773), SITE(140325)))); (t221743 * num(({ const Value t221742[] = {Value((num(dt_86622) * (less(Value(open10_86627), get(self, NM(773), SITE(140326)), 0) ? 2.5 : 0.075)))}; call(G.lim4_3988, undefined, t221742, uint32_t(1)); }))); }))); set(t221738, NM(773), t221741, SITE(140327)); t221741; });
(void)({ const Value t221744 = ((kmh_86624 < 3.0) ? add(get(self, NM(636), SITE(140328)), dt_86622) : Value(0.0)); set(self, NM(636), t221744, SITE(140329)); t221744; });
if ((less(get(self, NM(3410), SITE(140330)), Value(0.33), 1) && less(t_86623, ({ const Value t221745 = get(get(self, NM(1868), SITE(140331)), NM(3410), SITE(140332)); !t221745.none() ? t221745 : Value((-9.0)); }), 1))) {
{
(void)({ Value t221747 = get(self, NM(1868), SITE(140333)); ({ const Value t221746 = add(t_86623, Value(1.5)); set(t221747, NM(3410), t221746, SITE(140334)); t221746; }); });
(void)({ const Value t221748 = self; ({ const Value t221749[] = {Value(14.0), Value(34.0), Value(1.0)}; invoke(t221748, NM(930), SITE(140335), t221749, uint32_t(3)); }); });
if (less(({ const Value t221750 = self; invoke(t221750, NM(1282), SITE(140336), nullptr, uint32_t(0)); }), Value(0.22), 0)) {
(void)({ const Value t221751 = self; ({ const Value t221752[] = {Value(1.2), Value(0.7)}; invoke(t221751, NM(1549), SITE(140337), t221752, uint32_t(2)); }); });
}
}
}
if (truthy(({ const Value t221755 = ({ const Value t221753 = get(o_86621, NM(763), SITE(140338)); !truthy(t221753) ? t221753 : Value(!truthy(get(self, NM(3433), SITE(140339)))); }); !truthy(t221755) ? t221755 : Value(less(t_86623, ({ const Value t221754 = get(get(self, NM(1868), SITE(140340)), NM(763), SITE(140341)); !t221754.none() ? t221754 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221757 = get(self, NM(1868), SITE(140342)); ({ const Value t221756 = add(t_86623, Value(7.0)); set(t221757, NM(763), t221756, SITE(140343)); t221756; }); });
(void)({ const Value t221758 = self; ({ const Value t221759[] = {Value(8.0), Value(22.0), Value(1.0)}; invoke(t221758, NM(930), SITE(140344), t221759, uint32_t(3)); }); });
(void)({ const Value t221760 = self; ({ const Value t221761[] = {Value(0.9), Value(0.85)}; invoke(t221760, NM(1549), SITE(140345), t221761, uint32_t(2)); }); });
}
}
(void)({ const bool t221762 = !!truthy(get(o_86621, NM(763), SITE(140346))); set(self, NM(3433), Value(t221762), SITE(140347)); t221762; });
if (truthy(({ const Value t221764 = get(o_86621, NM(679), SITE(140348)); !truthy(t221764) ? t221764 : Value(less(t_86623, ({ const Value t221763 = get(get(self, NM(1868), SITE(140349)), NM(679), SITE(140350)); !t221763.none() ? t221763 : Value((-9.0)); }), 1)); }))) {
{
(void)({ Value t221766 = get(self, NM(1868), SITE(140351)); ({ const Value t221765 = add(t_86623, Value(75.0)); set(t221766, NM(679), t221765, SITE(140352)); t221765; }); });
(void)({ const Value t221767 = self; ({ const Value t221768[] = {Value(3.0), Value(0.9), Value(2.0)}; invoke(t221767, NM(1549), SITE(140353), t221768, uint32_t(3)); }); });
}
}
(void)({ const Value t221769 = self; ({ const Value t221770[] = {o_86621, dt_86622}; invoke(t221769, NM(3434), SITE(140354), t221770, uint32_t(2)); }); });
(void)({ const Value t221771 = self; ({ const Value t221772[] = {o_86621}; invoke(t221771, NM(2456), SITE(140355), t221772, uint32_t(1)); }); });
(void)({ const Value t221773 = self; ({ const Value t221774[] = {o_86621}; invoke(t221773, NM(1141), SITE(140356), t221774, uint32_t(1)); }); });
(void)({ const Value t221775 = self; ({ const Value t221776[] = {o_86621, dt_86622}; invoke(t221775, NM(3055), SITE(140357), t221776, uint32_t(2)); }); });
(void)({ const Value t221777 = self; ({ const Value t221778[] = {o_86621}; invoke(t221777, NM(3435), SITE(140358), t221778, uint32_t(1)); }); });
{ Value i_86629 = lengthOf(get(self, NM(1837), SITE(140359)), SITE(140360));
for (; truthy(({ const double t221780 = num(i_86629); i_86629 = Value((t221780 - 1.0)); t221780; })); ) {
if (less(get(({ Value t221781 = get(self, NM(1837), SITE(140361)); element(t221781, i_86629); }), NM(6), SITE(140362)), t_86623, 2)) {
(void)({ const Value t221784 = element(({ const Value t221782 = get(self, NM(1837), SITE(140363)); ({ const Value t221783[] = {i_86629, Value(1.0)}; invoke(t221782, NM(87), SITE(140364), t221783, uint32_t(2)); }); }), 0.0); invoke(t221784, NM(899), SITE(140365), nullptr, uint32_t(0)); });
}
} }
if (less(t_86623, get(self, NM(3096), SITE(140366)), 1)) {
{
(void)({ const Value t221785 = add(t_86623, get(self, NM(574), SITE(140367))); set(self, NM(3096), t221785, SITE(140368)); t221785; });
(void)({ const Value t221788 = add(t_86623, Value((less(get(e_86626, NM(437), SITE(140371)), Value(0.5), 1) ? (6.0 + (9.0 * num(({ const Value t221786 = self; invoke(t221786, NM(1282), SITE(140369), nullptr, uint32_t(0)); })))) : (4.0 + (5.0 * num(({ const Value t221787 = self; invoke(t221787, NM(1282), SITE(140370), nullptr, uint32_t(0)); }))))))); set(self, NM(1971), t221788, SITE(140372)); t221788; });
(void)({ const double t221791 = ({ double t221790 = ((num(get(self, NM(1971), SITE(140373))) - num(t_86623)) + 28.0); (t221790 + (45.0 * num(({ const Value t221789 = self; invoke(t221789, NM(1282), SITE(140374), nullptr, uint32_t(0)); })))); }); set(self, NM(574), Value(t221791), SITE(140375)); t221791; });
}
}
if (((kmh_86624 < 62.0) && !truthy(get(e_86626, NM(569), SITE(140376))))) {
{
for (Walk t221792(get(self, NM(766), SITE(140377))); t221792.next();) { Value r_86630 = t221792.now();
if (less(t_86623, get(r_86630, NM(609), SITE(140378)), 3)) {
(void)({ const Value t221793 = self; ({ const Value t221794[] = {r_86630}; invoke(t221793, NM(63), SITE(140379), t221794, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t221795 = self; ({ const Value t221796[] = {Value(kmh_86624)}; invoke(t221795, NM(3436), SITE(140380), t221796, uint32_t(1)); }); });
for (Walk t221797(get(self, NM(766), SITE(140381))); t221797.next();) { Value r_86631 = t221797.now();
(void)({ const Value t221798 = r_86631; const Value t221800 = get(t221798, NM(0), SITE(140382)); const Value t221801 = add(t221800, Value((num(get(r_86631, NM(2364), SITE(140383))) * num(dt_86622)))); set(t221798, NM(0), t221801, SITE(140384)); t221801; });
}
return undefined;
}
// scan 133834
Value w15284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86632 = c[0]; 
Value w_86633 = get(o_86632, NM(308), SITE(140385)); Value L2_86634 = Value(array());
if (truthy(({ Value t221803; t221803 = ({ const Value t221804 = w_86633; if (t221804.none()) goto L221802; get(t221804, NM(303), SITE(140386)); }); L221802: t221803; }))) {
for (Walk t221805(({ const Value t221806 = w_86633; ({ const Value t221807[] = {Value((num(get(self, NM(1621), SITE(140387))) - 6500.0)), add(get(self, NM(1621), SITE(140388)), Value(6500.0)), TX(311)}; invoke(t221806, NM(303), SITE(140389), t221807, uint32_t(3)); }); })); t221805.next();) { Value i_86635 = t221805.now();
(void)({ const Value t221808 = L2_86634; ({ const Value t221809[] = {i_86635}; invoke(t221808, NM(5), SITE(140390), t221809, uint32_t(1)); }); });
}
}
(void)({ const Value t221810 = L2_86634; set(self, NM(570), t221810, SITE(140391)); t221810; });
(void)({ const Value t221813 = ({ const Value t221811 = L2_86634; ({ const Value t221812[] = {Value(function(w15285, "", 1, {self}, 2))}; invoke(t221811, NM(4), SITE(140392), t221812, uint32_t(1)); }); }); set(self, NM(1394), t221813, SITE(140393)); t221813; });
if (truthy(({ Value t221815; t221815 = ({ const Value t221816 = w_86633; if (t221816.none()) goto L221814; get(t221816, NM(303), SITE(140394)); }); L221814: t221815; }))) {
{
Value T4_86637 = element(({ const Value t221817 = w_86633; ({ const Value t221818[] = {Value((num(get(self, NM(1621), SITE(140395))) - 1500.0)), add(get(self, NM(1621), SITE(140396)), Value(1500.0)), TX(253)}; invoke(t221817, NM(303), SITE(140397), t221818, uint32_t(3)); }); }), 0.0);
if (truthy(T4_86637)) {
(void)({ const Value t221819 = get(self, NM(1394), SITE(140398)); ({ const Value t221820[] = {made(SHAPE(2085), {({ const Value t221821[] = {get(self, NM(1621), SITE(140399)), get(T4_86637, NM(283), SITE(140400)), ({ const Value t221822 = get(T4_86637, NM(85), SITE(140401)); !t221822.none() ? t221822 : get(T4_86637, NM(283), SITE(140402)); })}; call(G.lim4_3988, undefined, t221821, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T4_86637, NM(283), SITE(140403))))) & i32(65535.0))), TX(320), get(T4_86637, NM(18), SITE(140404))})}; invoke(t221819, NM(5), SITE(140405), t221820, uint32_t(1)); }); });
}
(void)({ const Value t221825 = ({ const Value t221823 = w_86633; ({ const Value t221824[] = {Value((num(get(self, NM(1621), SITE(140406))) - 260.0)), add(get(self, NM(1621), SITE(140407)), Value(260.0)), TX(211)}; invoke(t221823, NM(303), SITE(140408), t221824, uint32_t(3)); }); }); set(self, NM(568), t221825, SITE(140409)); t221825; });
}
}
return undefined;
}
// credits 134416
Value w15361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t222818 = ({ const Value t222816 = global(NM(2), SITE(141371)); ({ const Value t222817[] = {get(self, NM(3458), SITE(141372))}; invoke(t222816, NM(1122), SITE(141373), t222817, uint32_t(1)); }); }); ({ const Value t222819[] = {Value(function(w15362, "", 1, {}, 2))}; invoke(t222818, NM(41), SITE(141374), t222819, uint32_t(1)); }); });
}
// puff3 135290
double f15448(double k_87301, double p_87302, Value t_87290) { Globals& G = *now_; 
double u_87303 = ({ double t224238 = (num(t_87290) / p_87302); (t224238 + (3.0 * num(({ const Value t224237[] = {Value(84.0), Value(k_87301), Value((num(t_87290) / 31.0))}; call(G.noise_29, undefined, t224237, uint32_t(3)); })))); }); double i_87304 = std::floor(u_87303); double f3_87305 = (u_87303 - i_87304); Value v_87306 = ({ const Value t224239[] = {Value(85.0), Value(k_87301), Value(i_87304)}; call(G.hash_28, undefined, t224239, uint32_t(3)); });
return ({ double t224241 = ((num(v_87306) * num(v_87306)) * ((f3_87305 < 0.22) ? (f3_87305 / 0.22) : Jpow(((1.0 - f3_87305) / 0.78), 1.6))); (t224241 * (1.0 + (0.35 * num(({ const Value t224240[] = {Value(86.0), Value(k_87301), Value((num(t_87290) / 0.42))}; call(G.noise_29, undefined, t224240, uint32_t(3)); }))))); });
}
// function 135830
Value w15535(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t225021 = listOf(c[0]); Value c2_87596 = element(t225021, 1.0); 
return Value(({ Value t225023 = get(c2_87596, NM(1019), SITE(143443)); less(t225023, add(({ Value t225022 = G.LIMIT_4032; element(t225022, get(get(self, NM(328), SITE(143444)), NM(1019), SITE(143445))); }), Value(0.001)), 1); }));
}
// any 135879
Value w15547(const Call& c) { (void)c;     Value l_87630 = c[0]; 
return element(l_87630, double(i32(({ double t225084 = chance(); (t225084 * num(lengthOf(l_87630, SITE(143485)))); })) | i32(0.0)));
}
// function 137385
Value w15656(const Call& c) { (void)c;     Value p_88370 = c[0]; Value q2_88371 = c[1]; 
return Value(({ Value t227243 = get(p_88370, NM(283), SITE(145426)); (num(t227243) - num(get(q2_88371, NM(283), SITE(145427)))); }));
}
// step 137566
Value w15667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227299 = c[0]; needObject(t227299); Value v_88411 = get(t227299, NM(321), SITE(145478)); Value dt_88412 = get(t227299, NM(2272), SITE(145479)); Value dock_88413 = get(t227299, NM(859), SITE(145480)); Value t227300 = get(t227299, NM(1751), SITE(145481)); if (t227300.undef()) t227300 = Value(0.0); Value gas_88414 = t227300; Value t227301 = get(t227299, NM(259), SITE(145482)); if (t227301.undef()) t227301 = Value(0.0); Value box10_88415 = t227301; Value t227302 = get(t227299, NM(57), SITE(145483)); if (t227302.undef()) t227302 = Value(1.0); Value gear_88416 = t227302; Value t227303 = get(t227299, NM(28), SITE(145484)); if (t227303.undef()) t227303 = Value(2000.0); Value rpm_88417 = t227303; Value t227304 = get(t227299, NM(1748), SITE(145485)); if (t227304.undef()) t227304 = Value(800.0); Value idle5_88418 = t227304; Value t227305 = get(t227299, NM(1749), SITE(145486)); if (t227305.undef()) t227305 = Value(6000.0); Value redline_88419 = t227305; Value t227306 = get(t227299, NM(2248), SITE(145487)); if (t227306.undef()) t227306 = Value(0.0); Value shifting_88420 = t227306; Value t227307 = get(t227299, NM(2275), SITE(145488)); if (t227307.undef()) t227307 = Value(0.0); Value cruise_88421 = t227307; Value t227308 = get(t227299, NM(335), SITE(145489)); if (t227308.undef()) t227308 = Value(0.0); Value foot7_88422 = t227308; Value t227309 = get(t227299, NM(1123), SITE(145490)); if (t227309.undef()) t227309 = Value(false); Value own8_88423 = t227309; Value t227310 = get(t227299, NM(903), SITE(145491)); if (t227310.undef()) t227310 = null; Value lead_88424 = t227310; 
Value i_88425 = ({ Value t227312; t227312 = ({ const Value t227313 = get(dock_88413, NM(556), SITE(145492)); if (t227313.none()) goto L227311; get(t227313, NM(635), SITE(145493)); }); L227311: t227312; }); Value going2_88426 = ({ const Value t227314 = get(dock_88413, NM(478), SITE(145494)); truthy(t227314) ? t227314 : get(dock_88413, NM(546), SITE(145495)); });
if (truthy(({ const bool t227315 = (!truthy(going2_88426) || !truthy(i_88425)); t227315 ? Value(t227315) : get(dock_88413, NM(638), SITE(145496)); }))) {
{
Value v0_88437 = (truthy(({ const Value t227316 = get(self, NM(84), SITE(145498)); !truthy(t227316) ? t227316 : Value(!truthy(get(self, NM(3529), SITE(145499)))); })) ? get(self, NM(1516), SITE(145497)) : Value(0.0));
if (truthy(({ const Value t227318 = ({ const Value t227317 = get(self, NM(84), SITE(145500)); truthy(t227317) ? t227317 : get(self, NM(271), SITE(145501)); }); truthy(t227318) ? t227318 : get(self, NM(3528), SITE(145502)); }))) {
(void)({ const Value t227319 = self; invoke(t227319, NM(327), SITE(145503), nullptr, uint32_t(0)); });
}
return (((less(v0_88437, Value(0.0), 1) && less(gas_88414, Value(0.05), 0)) && less(foot7_88422, Value(0.05), 0)) ? made(SHAPE(2184), {Value(0.0), Value(0.0), Value(false), listed({TX(4492)}), v0_88437}) : null);
}
}
if (!equal(get(self, NM(3528), SITE(145504)), i_88425)) {
{
(void)({ const Value t227320 = self; invoke(t227320, NM(327), SITE(145505), nullptr, uint32_t(0)); });
(void)({ const Value t227321 = i_88425; set(self, NM(3528), t227321, SITE(145506)); t227321; });
}
}
Value act5_88427 = Value(array());
if (less(dt_88412, Value(0.0), 1)) {
{
(void)({ const Value t227322 = self; const Value t227324 = get(t227322, NM(89), SITE(145507)); const Value t227325 = add(t227324, dt_88412); set(t227322, NM(89), t227325, SITE(145508)); t227325; });
(void)({ const Value t227326 = self; const Value t227328 = get(t227326, NM(831), SITE(145509)); const Value t227329 = add(t227328, dt_88412); set(t227326, NM(831), t227329, SITE(145510)); t227329; });
if (looseEqual(get(self, NM(1213), SITE(145511)), null)) {
{
(void)({ const Value t227330 = v_88411; set(self, NM(1213), t227330, SITE(145512)); t227330; });
(void)({ const double t227331 = 0.0; set(self, NM(831), Value(t227331), SITE(145513)); t227331; });
}
} else {
if (less(get(self, NM(831), SITE(145514)), Value(0.25), 1)) {
{
(void)({ const Value t227332 = self; const Value t227334 = get(t227332, NM(2378), SITE(145515)); const Value t227335 = add(t227334, Value((({ Value t227338 = ({ const Value t227336[] = {Value(({ double t227337 = (num(get(self, NM(1213), SITE(145516))) - num(v_88411)); (t227337 / num(get(self, NM(831), SITE(145517)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp23_4073, undefined, t227336, uint32_t(3)); }); (num(t227338) - num(get(self, NM(2378), SITE(145518)))); }) * 0.6))); set(t227332, NM(2378), t227335, SITE(145519)); t227335; });
(void)({ const Value t227339 = v_88411; set(self, NM(1213), t227339, SITE(145520)); t227339; });
(void)({ const double t227340 = 0.0; set(self, NM(831), Value(t227340), SITE(145521)); t227340; });
if (truthy(shifting_88420)) {
{
}
} else {
if (less(v_88411, Value(5.0), 0)) {
{
if (((less(v_88411, Value(0.4), 1) && less(get(self, NM(343), SITE(145522)), Value(0.003), 1)) && ({ Value t227342 = get(self, NM(2378), SITE(145523)); less(t227342, Value((num(({ const Value t227341 = get(self, NM(2169), SITE(145524)); truthy(t227341) ? t227341 : Value(0.0); })) - 1.0)), 0); }))) {
(void)({ const double t227344 = Jmin(0.6, ({ Value t227343 = get(self, NM(88), SITE(145525)); (num(t227343) * (less(get(self, NM(343), SITE(145526)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(88), Value(t227344), SITE(145527)); t227344; });
}
}
} else {
if ((less(get(self, NM(343), SITE(145528)), Value(0.008), 0) && less(get(self, NM(362), SITE(145529)), Value(0.02), 0))) {
{
(void)({ const Value t227345 = self; const Value t227347 = get(t227345, NM(3527), SITE(145530)); const Value t227348 = add(t227347, Value((({ Value t227350 = ({ const Value t227349[] = {get(self, NM(2378), SITE(145531)), Value(0.0), Value(9.0)}; call(G.clamp23_4073, undefined, t227349, uint32_t(3)); }); (num(t227350) - num(get(self, NM(3527), SITE(145532)))); }) * 0.5))); set(t227345, NM(3527), t227348, SITE(145533)); t227348; });
(void)({ const Value t227351 = v_88411; set(self, NM(3530), t227351, SITE(145534)); t227351; });
}
} else {
if ((less(get(self, NM(343), SITE(145535)), Value(0.015), 1) && ({ Value t227354 = get(self, NM(2378), SITE(145536)); less(t227354, add(({ const Value t227352 = self; ({ const Value t227353[] = {v_88411}; invoke(t227352, NM(605), SITE(145537), t227353, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t227355 = self; const Value t227357 = get(t227355, NM(88), SITE(145538)); const Value t227358 = add(t227357, Value((({ Value t227364 = ({ const Value t227359[] = {Value(({ Value t227363 = get(self, NM(343), SITE(145539)); (num(t227363) / ({ Value t227362 = get(self, NM(2378), SITE(145540)); (num(t227362) - num(({ const Value t227360 = self; ({ const Value t227361[] = {v_88411}; invoke(t227360, NM(605), SITE(145541), t227361, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp23_4073, undefined, t227359, uint32_t(3)); }); (num(t227364) - num(get(self, NM(88), SITE(145542)))); }) * 0.25))); set(t227355, NM(88), t227358, SITE(145543)); t227358; });
} else {
if (less(get(self, NM(343), SITE(145544)), Value(0.03), 1)) {
(void)({ const double t227365 = Jmin(0.16, (num(get(self, NM(88), SITE(145545))) * 1.15)); set(self, NM(88), Value(t227365), SITE(145546)); t227365; });
}
}
}
}
}
}
}
}
}
}
if (truthy(get(self, NM(271), SITE(145547)))) {
return null;
}
Value left_88428 = get(get(dock_88413, NM(556), SITE(145548)), NM(37), SITE(145549)); double gate3_88429 = ((num(left_88428) - num(get(G.STOP_570, NM(320), SITE(145550)))) + 6.0); Value inside9_88430 = ({ const Value t227366 = get(dock_88413, NM(546), SITE(145551)); truthy(t227366) ? t227366 : Value((gate3_88429 < 0.0)); });
if (less(v_88411, Value((-0.3)), 0)) {
return null;
}
double aim2_88431 = (num(get(G.STOP_570, NM(1878), SITE(145552))) - 0.4); double a1_88432 = (truthy(inside9_88430) ? 0.0 : (Jmax(0.0, ((num(v_88411) * num(v_88411)) - (aim2_88431 * aim2_88431))) / (2.0 * Jmax(3.0, gate3_88429)))); double a2_88433 = ({ double t227367 = (num(v_88411) * num(v_88411)); (t227367 / (2.0 * Jmax(0.25, (num(left_88428) - 0.2)))); }); double a3_88434 = (truthy(({ const Value t227370 = lead_88424; !truthy(t227370) ? t227370 : Value(less(get(lead_88424, NM(321), SITE(145556)), v_88411, 0)); })) ? Jmin(3.5, ({ double t227369 = ({ double t227368 = Jpow((num(v_88411) - num(get(lead_88424, NM(321), SITE(145553)))), 2.0); (t227368 / (2.0 * Jmax(0.5, (num(get(lead_88424, NM(285), SITE(145554))) - 3.0)))); }); (t227369 + (less(get(lead_88424, NM(285), SITE(145555)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); double need3_88435 = Jmax(Jmax(a1_88432, a2_88433), a3_88434);
if (truthy(({ const Value t227371 = inside9_88430; !truthy(t227371) ? t227371 : Value(!truthy(get(self, NM(3529), SITE(145557)))); }))) {
{
(void)({ const bool t227372 = true; set(self, NM(3529), Value(t227372), SITE(145558)); t227372; });
(void)({ const bool t227373 = less(gas_88414, Value(0.05), 1); set(self, NM(1424), Value(t227373), SITE(145559)); t227373; });
(void)({ const bool t227374 = less(foot7_88422, Value(0.05), 1); set(self, NM(2645), Value(t227374), SITE(145560)); t227374; });
}
}
if (less(foot7_88422, Value(0.05), 0)) {
(void)({ const bool t227375 = false; set(self, NM(2645), Value(t227375), SITE(145561)); t227375; });
}
if (!truthy(get(self, NM(84), SITE(145562)))) {
{
if ((equal(get(get(dock_88413, NM(556), SITE(145563)), NM(595), SITE(145564)), TX(13687)) && !truthy(inside9_88430))) {
return null;
}
if (((need3_88435 < G.EASY_4072) || less(v_88411, Value(0.5), 0))) {
{
if ((((((!truthy(get(self, NM(1352), SITE(145565))) && less(gas_88414, Value(0.05), 0)) && less(foot7_88422, Value(0.05), 0)) && !less(cruise_88421, Value(0.0), 1)) && less(v_88411, Value(6.0), 1)) && less(gear_88416, Value(0.0), 1))) {
{
(void)({ const bool t227376 = true; set(self, NM(1352), Value(t227376), SITE(145566)); t227376; });
return made(SHAPE(2185), {Value(0.0), Value(0.0), Value(false), listed({TX(2689)})});
}
}
return null;
}
}
(void)({ const bool t227377 = true; set(self, NM(84), Value(t227377), SITE(145567)); t227377; });
(void)({ const Value t227378 = cruise_88421; set(self, NM(1516), t227378, SITE(145568)); t227378; });
(void)({ const bool t227379 = less(gas_88414, Value(0.05), 1); set(self, NM(1424), Value(t227379), SITE(145569)); t227379; });
(void)({ const double t227380 = 0.0; set(self, NM(343), Value(t227380), SITE(145570)); t227380; });
(void)({ const Value t227381 = gas_88414; set(self, NM(362), t227381, SITE(145571)); t227381; });
(void)({ const Value t227382 = act5_88427; ({ const Value t227383[] = {TX(4494)}; invoke(t227382, NM(5), SITE(145572), t227383, uint32_t(1)); }); });
}
}
if (less(gas_88414, Value(0.05), 0)) {
(void)({ const bool t227384 = false; set(self, NM(1424), Value(t227384), SITE(145573)); t227384; });
} else {
if (truthy(({ const Value t227386 = ({ const Value t227385 = inside9_88430; !truthy(t227385) ? t227385 : Value(!truthy(get(self, NM(1424), SITE(145574)))); }); !truthy(t227386) ? t227386 : Value(less(gas_88414, Value(0.25), 1)); }))) {
(void)({ const bool t227387 = true; set(self, NM(271), Value(t227387), SITE(145575)); t227387; });
}
}
if (truthy(({ const Value t227390 = ({ const Value t227389 = ({ const Value t227388 = own8_88423; !truthy(t227388) ? t227388 : inside9_88430; }); !truthy(t227389) ? t227389 : Value(!truthy(get(self, NM(2645), SITE(145576)))); }); !truthy(t227390) ? t227390 : Value(less(foot7_88422, Value(0.15), 1)); }))) {
(void)({ const bool t227391 = true; set(self, NM(271), Value(t227391), SITE(145577)); t227391; });
}
if (truthy(get(self, NM(271), SITE(145578)))) {
{
(void)({ const bool t227392 = false; set(self, NM(84), Value(t227392), SITE(145579)); t227392; });
(void)({ const double t227393 = 0.0; set(self, NM(343), Value(t227393), SITE(145580)); t227393; });
return null;
}
}
Value wait_88436 = ({ const Value t227397 = ({ const Value t227395 = lead_88424; !truthy(t227395) ? t227395 : Value(({ Value t227394 = get(lead_88424, NM(285), SITE(145581)); less(t227394, Value((4.0 + (num(v_88411) * 0.9))), 0); })); }); !truthy(t227397) ? t227397 : Value(({ Value t227396 = get(lead_88424, NM(321), SITE(145582)); less(t227396, add(v_88411, Value(1.0)), 0); })); });
if (truthy(({ const bool t227398 = less(v_88411, Value(0.12), 0); !t227398 ? Value(t227398) : lead_88424; }))) {
{
(void)({ const double t227399 = (less(get(lead_88424, NM(285), SITE(145583)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(343), Value(t227399), SITE(145584)); t227399; });
(void)({ const double t227401 = (less(get(lead_88424, NM(285), SITE(145586)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t227400 = get(self, NM(362), SITE(145585)); add(t227400, Value((num(dt_88412) * 0.35))); })))); set(self, NM(362), Value(t227401), SITE(145587)); t227401; });
}
} else {
if (less(v_88411, Value(0.12), 0)) {
{
(void)({ const double t227402 = 0.4; set(self, NM(343), Value(t227402), SITE(145588)); t227402; });
if (!truthy(get(self, NM(2619), SITE(145589)))) {
{
(void)({ const bool t227403 = true; set(self, NM(2619), Value(t227403), SITE(145590)); t227403; });
(void)({ const Value t227404 = act5_88427; ({ const Value t227405[] = {(equal(box10_88415, Value(2.0)) ? TX(13688) : TX(26)), TX(7793)}; invoke(t227404, NM(5), SITE(145591), t227405, uint32_t(2)); }); });
}
}
}
} else {
{
double want_88438 = ({ const double t227406 = (less(left_88428, Value(0.4), 0) ? 2.3 : (less(v_88411, Value(3.4), 0) ? Jmin(2.3, need3_88435) : need3_88435)); set(self, NM(2169), Value(t227406), SITE(145592)); t227406; });
Value b_88439 = ((want_88438 < 0.6) ? Value(0.0) : ({ const Value t227407[] = {Value(({ double t227410 = (want_88438 - (0.8 * num(({ const Value t227408 = self; ({ const Value t227409[] = {v_88411}; invoke(t227408, NM(605), SITE(145593), t227409, uint32_t(1)); }); })))); (t227410 * num(get(self, NM(88), SITE(145594)))); }))}; call(G.clamp23_4073, undefined, t227407, uint32_t(1)); })); double slow4_88440 = (num(dt_88412) * ((want_88438 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t227411 = self; const Value t227413 = get(t227411, NM(343), SITE(145595)); const Value t227414 = add(t227413, ({ const Value t227415[] = {Value((num(b_88439) - num(get(self, NM(343), SITE(145596))))), Value((-slow4_88440)), Value(slow4_88440)}; call(G.clamp23_4073, undefined, t227415, uint32_t(3)); })); set(t227411, NM(343), t227414, SITE(145597)); t227414; });
Value more7_88441 = ((!truthy(inside9_88430) && less(v_88411, Value(aim2_88431), 0)) ? ({ Value t227416 = get(self, NM(2378), SITE(145598)); add(t227416, Value(Jmin(1.2, ((aim2_88431 - num(v_88411)) * 0.4)))); }) : Value(((num(get(self, NM(2378), SITE(145599))) - want_88438) - 0.2)));
if (truthy(wait_88436)) {
(void)({ const double t227418 = Jmax(0.0, ({ Value t227417 = get(self, NM(362), SITE(145600)); (num(t227417) - (num(dt_88412) * 2.5)); })); set(self, NM(362), Value(t227418), SITE(145601)); t227418; });
} else {
if (truthy(({ const Value t227420 = ({ const Value t227419 = inside9_88430; !truthy(t227419) ? t227419 : Value(less(left_88428, Value(30.0), 1)); }); !truthy(t227420) ? t227420 : Value(less(v_88411, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_88428) - 14.0))))), 0)); }))) {
(void)({ const Value t227423 = ({ const Value t227421[] = {({ Value t227422 = get(self, NM(362), SITE(145602)); add(t227422, Value((num(dt_88412) * (less(get(self, NM(2378), SITE(145603)), Value((-1.0)), 0) ? (-0.4) : 0.35)))); }), Value(0.0), Value(0.5)}; call(G.clamp23_4073, undefined, t227421, uint32_t(3)); }); set(self, NM(362), t227423, SITE(145604)); t227423; });
} else {
if ((less(v_88411, Value(2.2), 0) && less(left_88428, Value(2.5), 1))) {
(void)({ const Value t227426 = ({ const Value t227424[] = {({ Value t227425 = get(self, NM(362), SITE(145605)); add(t227425, Value((num(dt_88412) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp23_4073, undefined, t227424, uint32_t(3)); }); set(self, NM(362), t227426, SITE(145606)); t227426; });
} else {
if ((less(left_88428, Value(4.0), 0) || less(get(self, NM(343), SITE(145607)), Value(0.03), 1))) {
(void)({ const double t227428 = Jmax(0.0, ({ Value t227427 = get(self, NM(362), SITE(145608)); (num(t227427) - (num(dt_88412) * 2.5)); })); set(self, NM(362), Value(t227428), SITE(145609)); t227428; });
} else {
if (!truthy(shifting_88420)) {
(void)({ const Value t227432 = ({ const Value t227429[] = {({ Value t227431 = get(self, NM(362), SITE(145610)); add(t227431, Value((num(dt_88412) * num(({ const Value t227430[] = {Value((num(more7_88441) * 0.3)), Value((-0.9)), Value(0.5)}; call(G.clamp23_4073, undefined, t227430, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp23_4073, undefined, t227429, uint32_t(3)); }); set(self, NM(362), t227432, SITE(145611)); t227432; });
}
}
}
}
}
if (truthy(({ const Value t227437 = ({ const Value t227435 = ({ const Value t227434 = ({ const Value t227433 = box10_88415; !truthy(t227433) ? t227433 : Value(less(gear_88416, Value(1.0), 1)); }); !truthy(t227434) ? t227434 : Value(!truthy(shifting_88420)); }); !truthy(t227435) ? t227435 : Value(less(get(self, NM(89), SITE(145612)), Value(0.45), 1)); }); !truthy(t227437) ? t227437 : Value(less(rpm_88417, Value(({ double t227436 = (num(idle5_88418) * 1.7); Jmax(t227436, (num(redline_88419) * 0.24)); })), 0)); }))) {
{
(void)({ const double t227438 = 0.0; set(self, NM(89), Value(t227438), SITE(145613)); t227438; });
(void)({ const Value t227439 = act5_88427; ({ const Value t227440[] = {TX(2544)}; invoke(t227439, NM(5), SITE(145614), t227440, uint32_t(1)); }); });
}
}
if (((equal(box10_88415, Value(2.0)) && less(v_88411, Value(3.0), 0)) && less(gear_88416, Value(0.0), 1))) {
(void)({ const Value t227441 = act5_88427; ({ const Value t227442[] = {TX(13688)}; invoke(t227441, NM(5), SITE(145615), t227442, uint32_t(1)); }); });
}
}
}
}
return made(SHAPE(2185), {get(self, NM(343), SITE(145616)), ((less(v_88411, Value(0.12), 0) && !truthy(lead_88424)) ? Value(0.0) : get(self, NM(362), SITE(145617))), Value(true), ({ const Value t227443 = act5_88427; ({ const Value t227444[] = {global(NM(615), SITE(145618))}; invoke(t227443, NM(4), SITE(145619), t227444, uint32_t(1)); }); })});
}
// fresh 137852
Value w15684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t227654 = Value(object()); set(self, NM(108), t227654, SITE(145817)); t227654; });
(void)({ const double t227655 = 0.0; set(self, NM(3139), Value(t227655), SITE(145818)); t227655; });
(void)({ const double t227656 = 1200.0; set(self, NM(1621), Value(t227656), SITE(145819)); t227656; });
(void)({ const Value t227657 = null; set(self, NM(308), t227657, SITE(145820)); t227657; });
(void)({ const Value t227658 = self; ({ const Value t227659[] = {Value(true)}; invoke(t227658, NM(54), SITE(145821), t227659, uint32_t(1)); }); });
return undefined;
}
// function 138002
Value w15701(const Call& c) { (void)c;      
return undefined;
}
// SATURDAY 139680
Value w15851(const Call& c) { (void)c;     Value w_88991 = c[0]; 
return ((Jmod(num(w_88991), 2.0) == 0.0) ? ((equal(w_88991, Value(8.0)) || equal(w_88991, Value(16.0))) ? listed({TX(543), TX(3002)}) : listed({TX(543)})) : ({ const Value t229216 = element(made(SHAPE(2222), {listed({TX(2925)}), listed({TX(2796)}), listed({TX(2925), TX(207)}), listed({TX(2925), TX(2796)}), listed({TX(2925)}), listed({TX(2934), TX(2796)}), listed({TX(2925)}), listed({TX(2925), TX(2796), TX(207)}), listed({TX(2925), TX(3027)}), listed({TX(3009), TX(2934)})}), w_88991); truthy(t229216) ? t229216 : listed({TX(2925)}); }));
}
// ok 140380
Value w16025(const Call& c) { (void)c;     Value s2_89225 = c[0]; 
return ({ const bool t229646 = ((!truthy(get(s2_89225, NM(1888), SITE(147959))) && !truthy(get(s2_89225, NM(1889), SITE(147960)))) && less(get(s2_89225, NM(1849), SITE(147961)), Value(0.0), 1)); !t229646 ? Value(t229646) : ({ const Value t229644 = get(s2_89225, NM(1371), SITE(147962)); ({ const Value t229645[] = {Value(function(w16026, "", 1, {s2_89225}, 2))}; invoke(t229644, NM(8), SITE(147963), t229645, uint32_t(1)); }); }); });
}
// function 140530
Value w16047(const Call& c) { Globals& G = *now_; (void)c;     Value x_89259 = c[0]; 
return Value(equal(get(({ Value t229717 = G.FAULTS_4151; element(t229717, get(x_89259, NM(101), SITE(148013))); }), NM(1584), SITE(148014)), TX(1928)));
}
// part 140811
Value w16082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89379 = c[0]; Value id_89380 = c[1]; Value k_89381 = c[2]; 
(void)({ const Value t230190[] = {s2_89379}; call(G.free2_4282, undefined, t230190, uint32_t(1)); });
(void)({ const Value t230191[] = {Value(!truthy(({ Value t230193; t230193 = ({ const Value t230195 = ({ const Value t230194[] = {s2_89379, id_89380}; call(G.own7_4218, undefined, t230194, uint32_t(2)); }); if (t230195.none()) goto L230192; get(t230195, NM(1818), SITE(148360)); }); L230192: t230193; }))), TX(13960)}; call(G.need2_4281, undefined, t230191, uint32_t(2)); });
Value c2_89382 = ({ const Value t230196[] = {s2_89379, id_89380}; call(G.own7_4218, undefined, t230196, uint32_t(2)); }); Value p_89383 = ({ const Value t230197 = element(G.PARTS2_4286, k_89381); ({ const Value t230198[] = {({ Value t230200; t230200 = ({ const Value t230201 = c2_89382; if (t230201.none()) goto L230199; get(t230201, NM(302), SITE(148361)); }); L230199: t230200; })}; invoke(t230197, NM(593), SITE(148362), t230198, uint32_t(1)); }); });
(void)({ const Value t230202[] = {({ const Value t230206 = ({ const Value t230203 = c2_89382; !truthy(t230203) ? t230203 : Value(!truthy(element(get(c2_89382, NM(645), SITE(148363)), k_89381))); }); !truthy(t230206) ? t230206 : ({ const Value t230204 = element(G.PARTS2_4286, k_89381); ({ const Value t230205[] = {get(c2_89382, NM(302), SITE(148364))}; invoke(t230204, NM(2566), SITE(148365), t230205, uint32_t(1)); }); }); }), TX(13946)}; call(G.need2_4281, undefined, t230202, uint32_t(2)); });
(void)({ const Value t230207[] = {s2_89379, p_89383}; call(G.cash_4284, undefined, t230207, uint32_t(2)); });
(void)f4379(s2_89379, Value((-num(p_89383))), TX(2742));
(void)({ const double t230208 = 1.0; put(get(c2_89382, NM(645), SITE(148366)), k_89381, Value(t230208)); t230208; });
if (equal(k_89381, TX(4230))) {
(void)({ const double t230209 = 5.0; set(c2_89382, NM(189), Value(t230209), SITE(148367)); t230209; });
}
return undefined;
}
// loan 140881
Value w16089(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89412 = c[0]; Value v_89413 = c[1]; 
(void)({ const Value t230317[] = {s2_89412}; call(G.free2_4282, undefined, t230317, uint32_t(1)); });
(void)(v_89413 = Value(num(v_89413)));
(void)({ const Value t230318[] = {Value(!truthy(get(s2_89412, NM(1851), SITE(148415)))), TX(13972)}; call(G.need2_4281, undefined, t230318, uint32_t(2)); });
(void)({ const Value t230319[] = {Value((!truthy(get(get(s2_89412, NM(1815), SITE(148416)), NM(3624), SITE(148417))) || ({ Value t230321 = get(get(s2_89412, NM(1815), SITE(148418)), NM(3624), SITE(148419)); less(t230321, ({ const Value t230320[] = {s2_89412}; call(G.stamp2_4217, undefined, t230320, uint32_t(1)); }), 2); }))), TX(13973)}; call(G.need2_4281, undefined, t230319, uint32_t(2)); });
(void)({ const Value t230322[] = {({ const Value t230324 = ({ const Value t230323[] = {s2_89412}; call(G.loanSizes_4294, undefined, t230323, uint32_t(1)); }); ({ const Value t230325[] = {v_89413}; invoke(t230324, NM(401), SITE(148420), t230325, uint32_t(1)); }); }), TX(13974)}; call(G.need2_4281, undefined, t230322, uint32_t(2)); });
(void)({ const Value t230326 = made(SHAPE(670), {Value(Jround((num(v_89413) * 1.12))), v_89413}); set(s2_89412, NM(1851), t230326, SITE(148421)); t230326; });
(void)f4379(s2_89412, v_89413, TX(2793));
(void)({ const Value t230327[] = {s2_89412, glue({TX(13975), ({ const Value t230328[] = {v_89413}; call(G.money_4124, undefined, t230328, uint32_t(1)); }), TX(13976)})}; call(G.note_4191, undefined, t230327, uint32_t(2)); });
return undefined;
}
// function 142428
Value w16272(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89762 = c.fn->held_()[0];  Value p_89801 = c[0]; 
return ({ const bool t231910 = !truthy(element(get(c2_89762, NM(645), SITE(149995)), p_89801)); !t231910 ? Value(t231910) : ({ const Value t231908 = element(G.PARTS2_4286, p_89801); ({ const Value t231909[] = {get(c2_89762, NM(302), SITE(149996))}; invoke(t231908, NM(2566), SITE(149997), t231909, uint32_t(1)); }); }); });
}
// land 142533
Value w16330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_89901 = ({ Value t232241; t232241 = ({ const Value t232243 = get(({ const Value t232242 = get(self, NM(3282), SITE(150374)); invoke(t232242, NM(3274), SITE(150375), nullptr, uint32_t(0)); }), NM(328), SITE(150376)); if (t232243.none()) goto L232240; get(t232243, NM(287), SITE(150377)); }); L232240: t232241; }); Value l_89902 = ({ const Value t232246 = element(G.LANDS5_4342, v_89901); truthy(t232246) ? t232246 : ({ const Value t232244 = G.LANDS5_4342; ({ const Value t232245[] = {Value(function(w16331, "", 1, {v_89901}, 2))}; invoke(t232244, NM(469), SITE(150378), t232245, uint32_t(1)); }); }); });
return ({ const Value t232247[] = {({ const Value t232251 = ({ Value t232249; t232249 = ({ const Value t232250 = l_89902; if (t232250.none()) goto L232248; get(t232250, NM(1), SITE(150379)); }); L232248: t232249; }); !t232251.none() ? t232251 : v_89901; })}; call(G.landOf3_4249, undefined, t232247, uint32_t(1)); });
}
// function 143330
Value w16392(const Call& c) { (void)c;     Value c2_90049 = c[0]; 
return ({ const Value t232668 = c2_90049; ({ const Value t232669[] = {TX(1242), Value(function(w16393, "", 1, {c2_90049}, 2))}; invoke(t232668, NM(2073), SITE(150968), t232669, uint32_t(2)); }); });
}
// function 143375
Value w16408(const Call& c) { (void)c;   const Value c2_90082 = c.fn->held_()[0];  Value p_90083 = c[0]; 
return ({ const Value t232753 = p_90083; ({ const Value t232754[] = {Value(0.21), Value(0.24), Value(function(w16409, "", 1, {c2_90082}, 2))}; invoke(t232753, NM(546), SITE(151055), t232754, uint32_t(3)); }); });
}
// answer 144032
Value w16519(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4467;
}
// function 145144
Value w16673(const Call& c) { Globals& G = *now_; (void)c;   const double u_90740 = num(c.fn->held_()[0]);  Value p2_90742 = c[0]; 
(void)({ const Value t234372 = p2_90742; ({ const Value t234373[] = {listed({listed({Value((-0.1)), Value((-0.04))}), listed({Value(0.2), Value((-0.06))}), listed({Value(0.24), Value((0.3 * u_90740))}), listed({Value(0.02), Value((0.42 * u_90740))})}), TX(14715), Value(0.0)}; invoke(t234372, NM(702), SITE(152378), t234373, uint32_t(3)); }); });
(void)({ const Value t234374 = p2_90742; ({ const Value t234375[] = {Value(0.1), Value((0.12 * u_90740)), Value(function(w16674, "", 1, {Value(u_90740)}, 2))}; invoke(t234374, NM(546), SITE(152379), t234375, uint32_t(3)); }); });
(void)({ const Value t234376 = p2_90742; ({ const Value t234377[] = {glue({TX(14734), Value((0.3 * u_90740)), TX(14735), Value((0.44 * u_90740)), TX(3399), Value((0.42 * u_90740)), TX(14736), Value((0.2 * u_90740)), TX(14737)}), G.SHEET2_4432}; invoke(t234376, NM(285), SITE(152380), t234377, uint32_t(2)); }); });
return undefined;
}
// HALF 145244
Value w16710(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_4515);
}
// key 145259
Value w16725(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_4535;
}
// function 145728
Value w16773(const Call& c) { (void)c;     Value c2_90873 = c[0]; 
const Value t234747 = c2_90873; needObject(t234747); Value P14_90874 = get(t234747, NM(99), SITE(152683)); double u_90875 = Jmod(num(get(c2_90873, NM(89), SITE(152684))), 31.0);
if (((u_90875 > 14.0) || equal(get(P14_90874, NM(906), SITE(152685)), TX(3061)))) {
return undefined;
}
Value a2_90876 = add(get(P14_90874, NM(2079), SITE(152686)), Value(0.3)); double y_90877 = (truthy(({ const bool t234748 = equal(get(P14_90874, NM(906), SITE(152687)), TX(3796)); t234748 ? Value(t234748) : get(get(get(c2_90873, NM(99), SITE(152688)), NM(6), SITE(152689)), NM(2098), SITE(152690)); })) ? 2.42 : 2.78); double fly3_90878 = ((u_90875 > 11.0) ? ((u_90875 - 11.0) / 3.0) : 0.0); double hop2_90879 = (std::floor((u_90875 / 2.4)) * 0.09);
(void)({ const Value t234749 = get(c2_90873, NM(702), SITE(152691)); ({ const Value t234750[] = {({ const Value t234751 = c2_90873; ({ const Value t234752[] = {add(add((truthy(get(get(get(c2_90873, NM(99), SITE(152693)), NM(6), SITE(152694)), NM(2098), SITE(152695))) ? a2_90876 : add(get(P14_90874, NM(127), SITE(152692)), Value(0.4))), Value(hop2_90879)), Value((fly3_90878 * 1.6)))}; invoke(t234751, NM(300), SITE(152696), t234752, uint32_t(1)); }); }), Value(({ Value t234753 = get(get(c2_90873, NM(2067), SITE(152697)), NM(808), SITE(152698)); (num(t234753) - ((y_90877 + (fly3_90878 * 1.6)) * num(get(get(c2_90873, NM(2067), SITE(152699)), NM(88), SITE(152700))))); })), Value(function(w16774, "", 1, {Value(fly3_90878), c2_90873}, 2))}; invoke(t234749, NM(6), SITE(152701), t234750, uint32_t(3)); }); });
return undefined;
}
// function 146710
Value w16902(const Call& c) { Globals& G = *now_; (void)c;     Value __91203 = c[0]; Value n3_91204 = c[1]; 
return listed({Value((std::cos(((num(n3_91204) * num(G.TAU70_4502)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_91204) * num(G.TAU70_4502)) / 6.0)) * 0.026))});
}
// function 146772
Value w16927(const Call& c) { (void)c;   const Value f3_91247 = c.fn->held_()[0];  Value q2_91248 = c[0]; 
return ({ const bool t235886 = !equal(({ Value t235883; t235883 = ({ const Value t235884 = get(q2_91248, NM(540), SITE(153493)); if (t235884.none()) goto L235882; get(t235884, NM(9), SITE(153494)); }); L235882: t235883; }), TX(1298)); !t235886 ? Value(t235886) : ({ const Value t235885[] = {q2_91248}; call(f3_91247, undefined, t235885, uint32_t(1)); }); });
}
// function 146912
Value w16941(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_91281 = c.fn->held_()[0]; const double L2_91280 = num(c.fn->held_()[1]); const Value R3_91278 = c.fn->held_()[2]; const bool truck3_91283 = truthy(c.fn->held_()[3]); const Value day17_91282 = c.fn->held_()[4]; const Value shop2_91271 = c.fn->held_()[5];  Value p2_91286 = c[0]; 
double W6_91287 = (num(E2_91281) - L2_91280);
{ double a2_91288 = 0.0; double n3_91289 = 0.0;
for (; (a2_91288 < W6_91287); (n3_91289 = (n3_91289 + 1.0))) {
{
double b_91290 = (0.15 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_91283 && (a2_91288 > 0.3)) && (a2_91288 < 1.95))) {
(void)({ const Value t235969 = p2_91286; ({ const Value t235970[] = {Value(a2_91288), Value(0.0), Value(Jmin((b_91290 - 0.008), (W6_91287 - a2_91288))), Value(2.72), glue({TX(1967), Value(double(i32((62.0 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(25), Value(double(i32((34.0 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(43)}), Value(0.0)}; invoke(t235969, NM(313), SITE(153539), t235970, uint32_t(6)); }); });
} else {
if ((a2_91288 < 1.95)) {
(void)({ const Value t235971 = p2_91286; ({ const Value t235972[] = {Value(a2_91288), Value(2.32), Value(Jmin(b_91290, (1.95 - a2_91288))), Value(0.4), TX(13046), Value(0.0)}; invoke(t235971, NM(313), SITE(153540), t235972, uint32_t(6)); }); });
}
}
{ double e_91291 = 0.0;
for (; (e_91291 < 3.0); (e_91291 = (e_91291 + 1.0))) {
if (!((truck3_91283 && (a2_91288 > 0.3)) && (a2_91288 < 1.95))) {
(void)({ const Value t235974 = p2_91286; ({ const Value t235975[] = {listed({listed({Value(({ double t235976 = a2_91288; (t235976 + (b_91290 * num(call(R3_91278, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t235977 = a2_91288; (t235977 + (b_91290 * num(call(R3_91278, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(14915), Value(0.006)}; invoke(t235974, NM(330), SITE(153541), t235975, uint32_t(3)); }); });
}
} }
(void)(a2_91288 = (a2_91288 + b_91290));
}
} }
for (Walk t235978(listed({Value(0.55), Value(1.95)})); t235978.next();) { Value y_91292 = t235978.now();
(void)({ const Value t235979 = p2_91286; ({ const Value t235980[] = {Value((truck3_91283 ? 1.95 : 0.0)), y_91292, Value((truck3_91283 ? (W6_91287 - 1.95) : W6_91287)), Value(0.07), TX(14916), Value(0.0)}; invoke(t235979, NM(313), SITE(153542), t235980, uint32_t(6)); }); });
}
(void)({ const Value t235981 = p2_91286; ({ const Value t235982[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W6_91287 + 0.35)), Value(2.6)}), listed({Value((W6_91287 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(14917), Value(0.0)}; invoke(t235981, NM(702), SITE(153543), t235982, uint32_t(3)); }); });
{ double a2_91293 = (-0.3);
for (; (a2_91293 < (W6_91287 + 0.3)); (void)(a2_91293 = (a2_91293 + 0.09))) {
(void)({ const Value t235984 = p2_91286; ({ const Value t235985[] = {listed({listed({Value(a2_91293), Value(2.6)}), listed({({ const Value t235986[] = {Value(a2_91293), Value((W6_91287 / 2.0)), Value(0.06)}; call(G.mix24_4551, undefined, t235986, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_91293, 0.18) < 0.09) ? TX(14918) : TX(3476)), Value(0.02)}; invoke(t235984, NM(330), SITE(153544), t235985, uint32_t(3)); }); });
} }
(void)({ const Value t235987 = p2_91286; ({ const Value t235988[] = {Value((-0.35)), Value(2.55), Value((W6_91287 + 0.7)), Value(0.1), TX(13046)}; invoke(t235987, NM(313), SITE(153545), t235988, uint32_t(5)); }); });
(void)({ const Value t235989 = p2_91286; ({ const Value t235990[] = {Value(0.0), Value(3.5), Value(W6_91287), Value(3.0), TX(14908), Value(0.0)}; invoke(t235989, NM(313), SITE(153546), t235990, uint32_t(6)); }); });
if (truck3_91283) {
{
(void)({ const Value t235991 = p2_91286; ({ const Value t235992[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t235991, NM(313), SITE(153547), t235992, uint32_t(5)); }); });
(void)({ const Value t235993 = p2_91286; ({ const Value t235994[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(13046)}; invoke(t235993, NM(313), SITE(153548), t235994, uint32_t(5)); }); });
(void)({ const Value t235995 = p2_91286; ({ const Value t235996[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_91282, Value(0.5), 1) ? TX(14919) : TX(14920)), Value(0.0)}; invoke(t235995, NM(313), SITE(153549), t235996, uint32_t(6)); }); });
{ double n3_91294 = 0.0;
for (; (n3_91294 < 40.0); (n3_91294 = (n3_91294 + 1.0))) {
{
double a2_91295 = (0.3 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t235998 = p2_91286; ({ const Value t235999[] = {listed({listed({Value(a2_91295), Value(0.4)}), listed({Value((a2_91295 + (0.05 * (num(call(R3_91278, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_91282, Value(0.5), 1) ? TX(14921) : TX(14922)), Value(0.012)}; invoke(t235998, NM(330), SITE(153550), t235999, uint32_t(3)); }); });
}
} }
(void)({ const Value t236000 = p2_91286; ({ const Value t236001[] = {Value(1.2), Value(0.5), Value(function(w16942, "", 1, {day17_91282}, 2))}; invoke(t236000, NM(546), SITE(153551), t236001, uint32_t(3)); }); });
for (Walk t236002(listed({Value(0.62), Value(1.5)})); t236002.next();) { Value y_91297 = t236002.now();
for (Walk t236003(listed({Value(0.24)})); t236003.next();) { Value a2_91298 = t236003.now();
(void)({ const Value t236004 = p2_91286; ({ const Value t236005[] = {Value((num(a2_91298) - 0.02)), y_91297, Value(0.05), Value(0.12), TX(2393), Value(0.0)}; invoke(t236004, NM(313), SITE(153552), t236005, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t236006 = p2_91286; ({ const Value t236007[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(3695), G.INK14_4555, Value(0.02)}; invoke(t236006, NM(313), SITE(153553), t236007, uint32_t(7)); }); });
{ double a2_91299 = 0.24;
for (; (a2_91299 < 1.7); (void)(a2_91299 = (a2_91299 + 0.24))) {
(void)({ const Value t236009 = p2_91286; ({ const Value t236010[] = {Value(a2_91299), Value(0.02), Value(0.22), Value(2.16), glue({TX(1967), Value(double(i32((78.0 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (num(call(R3_91278, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(43)}), Value(0.0)}; invoke(t236009, NM(313), SITE(153554), t236010, uint32_t(6)); }); });
} }
(void)({ const Value t236011 = p2_91286; ({ const Value t236012[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3529), Value(0.1)}; invoke(t236011, NM(330), SITE(153555), t236012, uint32_t(3)); }); });
for (Walk t236013(listed({Value(0.35), Value(1.85)})); t236013.next();) { Value y_91300 = t236013.now();
(void)({ const Value t236014 = p2_91286; ({ const Value t236015[] = {Value(0.24), y_91300, Value(1.46), Value(0.1), TX(3529), Value(0.0)}; invoke(t236014, NM(313), SITE(153556), t236015, uint32_t(6)); }); });
}
(void)({ const Value t236016 = p2_91286; ({ const Value t236017[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(2393)}; invoke(t236016, NM(313), SITE(153557), t236017, uint32_t(5)); }); });
}
}
(void)({ const Value t236018 = p2_91286; ({ const Value t236019[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(13047)}; invoke(t236018, NM(313), SITE(153558), t236019, uint32_t(5)); }); });
{ Box* n3_91301 = box(Value(0.0));
for (bool t236020 = false;; t236020 = true) { if (t236020) { n3_91301 = box(n3_91301->v); (n3_91301->v = Value((num(n3_91301->v) + 1.0)));
 } if (!less(n3_91301->v, Value(7.0), 0)) break;
(void)({ const Value t236021 = p2_91286; ({ const Value t236022[] = {Value((2.36 + (num(n3_91301->v) * 0.235))), Value(1.66), Value(function(w16943, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91301), 0)}, 2))}; invoke(t236021, NM(546), SITE(153559), t236022, uint32_t(3)); }); });
} }
{ Box* n3_91303 = box(Value(0.0));
for (bool t236023 = false;; t236023 = true) { if (t236023) { n3_91303 = box(n3_91303->v); (n3_91303->v = Value((num(n3_91303->v) + 1.0)));
 } if (!less(n3_91303->v, Value(5.0), 0)) break;
(void)({ const Value t236024 = p2_91286; ({ const Value t236025[] = {Value((2.34 + (num(n3_91303->v) * 0.24))), Value(1.28), Value(function(w16944, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91303), 0)}, 2))}; invoke(t236024, NM(546), SITE(153560), t236025, uint32_t(3)); }); });
} }
(void)({ const Value t236026 = p2_91286; ({ const Value t236027[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(13047)}; invoke(t236026, NM(313), SITE(153561), t236027, uint32_t(5)); }); });
if ((({ Value t236028 = get(p2_91286, NM(88), SITE(153562)); (num(t236028) * num(get(G.Pen4_3702, NM(298), SITE(153563)))); }) > 90.0)) {
(void)({ const Value t236029 = p2_91286; ({ const Value t236030[] = {TX(14923), Value(2.95), Value(1.19), Value(0.05), TX(4072)}; invoke(t236029, NM(89), SITE(153564), t236030, uint32_t(5)); }); });
}
(void)({ const Value t236031 = p2_91286; ({ const Value t236032[] = {Value(4.35), Value(2.08), Value(function(w16945, "", 1, {shop2_91271, Value(truck3_91283)}, 2))}; invoke(t236031, NM(546), SITE(153565), t236032, uint32_t(3)); }); });
(void)({ const Value t236033 = p2_91286; ({ const Value t236034[] = {Value(4.2), Value(0.3), Value(function(w16946, "", 1, {}, 2))}; invoke(t236033, NM(546), SITE(153566), t236034, uint32_t(3)); }); });
return undefined;
}
// plan 147100
Value w16968(const Call& c) { (void)c;     Value i_91352 = c[0]; Value wide3_91353 = c[1]; Value G14_91354 = c[2]; 
return made(SHAPE(1984), {Value(array()), Value(object()), get(G14_91354, NM(127), SITE(153693)), Value((num(get(G14_91354, NM(171), SITE(153694))) - 0.3)), add(get(G14_91354, NM(646), SITE(153695)), Value(0.3)), add(get(G14_91354, NM(646), SITE(153696)), Value(1.2)), Value((num(get(G14_91354, NM(171), SITE(153697))) - 0.02))});
}
// function 147410
Value w17030(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91529 = c.fn->held_()[0]; const Value o_91534 = c.fn->held_()[1]; const Value dx_91532 = c.fn->held_()[2]; const Value G14_91530 = c.fn->held_()[3]; const Value pitch_91531 = c.fn->held_()[4]; const Value j_91533 = c.fn->held_()[5];  Value p_91535 = c[0]; 
if (truthy(({ const Value t236659 = ({ Value t236657 = G.outside3_3779; element(t236657, get(d_91529, NM(88), SITE(153933))); }); !truthy(t236659) ? t236659 : Value(!truthy(({ const Value t236658 = get(o_91534, NM(905), SITE(153934)); !truthy(t236658) ? t236658 : Value(equal(get(d_91529, NM(88), SITE(153935)), TX(4106))); }))); }))) {
(void)({ const Value t236660 = p_91535; ({ const Value t236661[] = {dx_91532, Value(0.0), Value(function(w17031, "", 1, {d_91529, G14_91530, pitch_91531, j_91533, o_91534}, 2))}; invoke(t236660, NM(546), SITE(153936), t236661, uint32_t(3)); }); });
}
if (equal(get(d_91529, NM(88), SITE(153937)), TX(1298))) {
(void)({ const Value t236662 = p_91535; ({ const Value t236663[] = {dx_91532, get(get(G14_91530, NM(107), SITE(153938)), NM(313), SITE(153939)), Value(function(w17032, "", 1, {G14_91530, j_91533}, 2)), pitch_91531}; invoke(t236662, NM(546), SITE(153940), t236663, uint32_t(4)); }); });
}
return undefined;
}
// function 147487
Value w17040(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_91559 = c.fn->held_()[0];  Value p2_91560 = c[0]; 
(void)({ const Value t236697 = p2_91560; ({ const Value t236698[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(15014), G.INK14_4555, Value(0.12)}; invoke(t236697, NM(313), SITE(153963), t236698, uint32_t(7)); }); });
(void)({ const Value t236699 = p2_91560; ({ const Value t236700[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(15015), Value(0.0), Value(0.06)}; invoke(t236699, NM(313), SITE(153964), t236700, uint32_t(7)); }); });
{ double a2_91561 = (-0.24);
for (; (a2_91561 < 0.3); (void)(a2_91561 = (a2_91561 + 0.12))) {
{
(void)({ const Value t236702 = p2_91560; ({ const Value t236703[] = {listed({listed({Value(a2_91561), Value((-0.25))}), listed({Value(a2_91561), Value(0.29)})}), TX(15016), Value(0.016)}; invoke(t236702, NM(330), SITE(153965), t236703, uint32_t(3)); }); });
(void)({ const Value t236704 = p2_91560; ({ const Value t236705[] = {listed({listed({Value((-0.29)), Value(a2_91561)}), listed({Value(0.29), Value(a2_91561)})}), TX(15017), Value(0.009)}; invoke(t236704, NM(330), SITE(153966), t236705, uint32_t(3)); }); });
}
} }
(void)({ const Value t236706 = p2_91560; ({ const Value t236707[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(349), G.INK14_4555, Value(0.03)}; invoke(t236706, NM(313), SITE(153967), t236707, uint32_t(7)); }); });
(void)({ const Value t236708 = p2_91560; ({ const Value t236709[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4155), G.INK14_4555, Value(0.01)}; invoke(t236708, NM(313), SITE(153968), t236709, uint32_t(7)); }); });
if (truthy(bottle2_91559)) {
(void)({ const Value t236710 = p2_91560; ({ const Value t236711[] = {Value((-0.02)), Value(0.02), Value(function(w17041, "", 1, {}, 2)), Value(0.4)}; invoke(t236710, NM(546), SITE(153969), t236711, uint32_t(4)); }); });
} else {
(void)({ const Value t236712 = p2_91560; ({ const Value t236713[] = {Value(0.02), Value(0.02), Value(function(w17042, "", 1, {}, 2)), Value(0.5)}; invoke(t236712, NM(546), SITE(153970), t236713, uint32_t(4)); }); });
}
return undefined;
}
// at 149037
Value w17168(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_91920 = c.fn->held_()[0]; const Value h4_91918 = c.fn->held_()[1]; const Value k_91917 = c.fn->held_()[2]; const double a2_91916 = num(c.fn->held_()[3]);  Value t_91921 = c[0]; 
Value f3_91922 = ({ const Value t237420[] = {Value(((num(t_91921) - num(t0_91920)) / 0.34))}; call(G.clamp40_4637, undefined, t237420, uint32_t(1)); }); double b_91923 = (less(t_91921, add(t0_91920, Value(0.34)), 1) ? ({ double t237421 = (std::fabs(std::sin((((num(t_91921) - num(t0_91920)) - 0.34) * 11.0))) * 0.16); (t237421 * std::exp(((-((num(t_91921) - num(t0_91920)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2360), {({ const Value t237422 = h4_91918; ({ const Value t237423[] = {t_91921}; invoke(t237422, NM(6), SITE(154507), t237423, uint32_t(1)); }); }), listed({({ const Value t237424 = k_91917; ({ const Value t237425[] = {t_91921}; invoke(t237424, NM(6), SITE(154508), t237425, uint32_t(1)); }); })}), (truthy(({ const Value t237426[] = {t_91921, t0_91920, add(t0_91920, Value(2.0))}; call(G.on9_4642, undefined, t237426, uint32_t(3)); })) ? listed({Value(function(w17169, "", 1, {Value(a2_91916), f3_91922, Value(b_91923)}, 2))}) : Value(array()))});
}
// function 149039
Value w17171(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91926 = c[0]; 
return ({ const Value t237431[] = {p3_91926, Value(0.17), TX(3466)}; call(G.spanner_3736, undefined, t237431, uint32_t(3)); });
}
// function 149121
Value w17193(const Call& c) { (void)c;     Value p2_91996 = c[0]; 
(void)({ const Value t237630 = p2_91996; ({ const Value t237631[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(2502), Value(1.0), Value(0.02)}; invoke(t237630, NM(313), SITE(154672), t237631, uint32_t(7)); }); });
(void)({ const Value t237632 = p2_91996; ({ const Value t237633[] = {listed({listed({Value((-0.07)), Value(0.03)}), listed({Value((-0.17)), Value(0.15)})}), TX(2502), Value(0.02)}; invoke(t237632, NM(381), SITE(154673), t237633, uint32_t(3)); }); });
return undefined;
}
// hush 149460
Value w17251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92129 = c[0]; 
Value q2_92130 = ({ const Value t237992 = get(self, NM(84), SITE(154990)); ({ const Value t237993[] = {who4_92129}; invoke(t237992, NM(325), SITE(154991), t237993, uint32_t(1)); }); });
if (!truthy(q2_92130)) {
return undefined;
}
(void)({ const Value t237994 = get(self, NM(84), SITE(154992)); ({ const Value t237995[] = {who4_92129}; invoke(t237994, NM(611), SITE(154993), t237995, uint32_t(1)); }); });
{ try {
Value t_92131 = get(get(self, NM(3374), SITE(154994)), NM(3375), SITE(154995));
(void)({ const Value t237997 = get(get(q2_92130, NM(321), SITE(154996)), NM(720), SITE(154997)); ({ const Value t237998[] = {Value(0.0), t_92131, Value(0.02)}; invoke(t237997, NM(3377), SITE(154998), t237998, uint32_t(3)); }); });
(void)({ const Value t237999 = get(q2_92130, NM(283), SITE(154999)); ({ const Value t238000[] = {add(t_92131, Value(0.12))}; invoke(t237999, NM(921), SITE(155000), t238000, uint32_t(1)); }); });
}
 catch (Thrown& t237996) { (void)t237996; 
} }
return undefined;
}
// drift 149793
Value w17292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92245 = c[0]; 
return Value(({ double t238350 = ({ Value t238348 = ({ Value t238347 = ({ double t238344 = ({ Value t238343 = get(v_92245, NM(320), SITE(155292)); (num(t238343) - num(get(v_92245, NM(829), SITE(155293)))); }); add(Value(t238344), get(get(v_92245, NM(659), SITE(155294)), NM(103), SITE(155295))); }); add(t238347, ({ const Value t238346 = ({ const Value t238345 = get(get(v_92245, NM(3374), SITE(155296)), NM(3705), SITE(155297)); truthy(t238345) ? t238345 : get(get(v_92245, NM(3374), SITE(155298)), NM(3706), SITE(155299)); }); truthy(t238346) ? t238346 : Value(0.0); })); }); (num(t238348) - num(get(get(v_92245, NM(3374), SITE(155300)), NM(3375), SITE(155301)))); }); (t238350 - num(({ const Value t238349 = v_92245; invoke(t238349, NM(2523), SITE(155302), nullptr, uint32_t(0)); }))); }));
}
// sat 150265
Value w17362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_92279 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_92416 = c[0]; 
if ((!truthy(get(get(self, NM(659), SITE(156187)), NM(1818), SITE(156188))) || !truthy(get(_Shop_92279->v, NM(3727), SITE(156189))))) {
return a2_92416;
}
Value q2_92417 = ({ const Value t239179 = _Shop_92279->v; ({ const Value t239180[] = {get(get(self, NM(659), SITE(156190)), NM(1818), SITE(156191)), get(self, NM(540), SITE(156192)), get(get(self, NM(659), SITE(156193)), NM(1993), SITE(156194))}; invoke(t239179, NM(3727), SITE(156195), t239180, uint32_t(3)); }); });
return ({ Obj* t239181 = object(3); copyInto(t239181, a2_92416); t239181->put(NM(565), ({ Arr* t239182 = array(2); spread(t239182, get(q2_92417, NM(565), SITE(156196))); spread(t239182, ({ const Value t239183 = get(a2_92416, NM(565), SITE(156197)); truthy(t239183) ? t239183 : Value(array()); })); Value{t239182}; })); t239181->put(NM(907), ({ Obj* t239184 = object(2); copyInto(t239184, get(q2_92417, NM(907), SITE(156198))); copyInto(t239184, get(a2_92416, NM(907), SITE(156199))); Value{t239184}; })); Value{t239181}; });
}
// person 150456
Value w17389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92537 = c[0]; Value m3_92538 = c[1]; Value s2_92539 = c[2]; 
Value V3_92540 = get(self, NM(2067), SITE(156553)); double y_92541 = ({ double t239568 = ({ Value t239566 = get(V3_92540, NM(33), SITE(156554)); (num(t239566) - ({ Value t239565 = ({ const Value t239564 = get(m3_92538, NM(33), SITE(156555)); truthy(t239564) ? t239564 : Value(0.0); }); (num(t239565) * num(get(V3_92540, NM(88), SITE(156556)))); })); }); (t239568 - (truthy(get(m3_92538, NM(298), SITE(156559))) ? ({ double t239567 = (equal(get(self, NM(534), SITE(156557)), TX(2707)) ? 0.13 : 0.2); (t239567 * num(get(V3_92540, NM(88), SITE(156558)))); }) : 0.0)); }); Value a2_92542 = ({ const Value t239569 = V3_92540; ({ const Value t239570[] = {get(m3_92538, NM(0), SITE(156560))}; invoke(t239569, NM(300), SITE(156561), t239570, uint32_t(1)); }); }); Value L2_92543 = ({ const Value t239573 = ({ Value t239572 = G.LOOKS4_4643; element(t239572, ({ const Value t239571 = get(m3_92538, NM(494), SITE(156562)); truthy(t239571) ? t239571 : get(m3_92538, NM(886), SITE(156563)); })); }); truthy(t239573) ? t239573 : get(G.LOOKS4_4643, NM(887), SITE(156564)); });
(void)({ double t239574 = (0.3 * num(get(V3_92540, NM(88), SITE(156565)))); double t239575 = Jmax(2.0, (0.055 * num(get(V3_92540, NM(88), SITE(156566))))); f1835(x_92537, a2_92542, Value(y_92541), Value(t239574), Value(t239575), listed({Value(6.0), Value(8.0), Value(10.0)}), Value(0.5)); });
Value o_92544 = ({ Obj* t239576 = object(4); copyInto(t239576, L2_92543); copyInto(t239576, m3_92538); t239576->put(NM(88), ({ const Value t239577 = get(L2_92543, NM(88), SITE(156567)); truthy(t239577) ? t239577 : Value(1.0); })); t239576->put(NM(90), get(self, NM(89), SITE(156568))); Value{t239576}; });
if (truthy(({ const bool t239580 = ({ Value t239578 = get(o_92544, NM(93), SITE(156569)); !equal(t239578, ({ 0.0; undefined; })); }); !t239580 ? Value(t239580) : ({ const Value t239579 = get(o_92544, NM(10), SITE(156570)); truthy(t239579) ? t239579 : get(o_92544, NM(99), SITE(156571)); }); }))) {
(void)({ const double t239581 = 1.0; set(o_92544, NM(108), Value(t239581), SITE(156572)); t239581; });
}
(void)eraseName(o_92544, NM(0));
(void)eraseName(o_92544, NM(33));
(void)f33(x_92537, a2_92542, Value(y_92541), get(V3_92540, NM(88), SITE(156573)), o_92544);
if (truthy(({ const Value t239587 = ({ const Value t239585 = ({ Value t239583; t239583 = ({ const Value t239584 = get(self, NM(1980), SITE(156574)); if (t239584.none()) goto L239582; get(t239584, NM(1844), SITE(156575)); }); L239582: t239583; }); !truthy(t239585) ? t239585 : Value(equal(get(m3_92538, NM(10), SITE(156576)), TX(387))); }); !truthy(t239587) ? t239587 : Value((({ Value t239586 = get(V3_92540, NM(88), SITE(156577)); (num(t239586) * num(get(G.Pen4_3702, NM(298), SITE(156578)))); }) > 30.0)); }))) {
{
Value d_92545 = ({ const Value t239588 = get(m3_92538, NM(121), SITE(156579)); truthy(t239588) ? t239588 : Value(1.0); });
(void)({ const Value t239590 = ({ const Value t239589[] = {x_92537, get(V3_92540, NM(88), SITE(156580))}; construct(G.Pen4_3702, t239589, uint32_t(2)); }); ({ const Value t239591[] = {add(a2_92542, Value(({ double t239592 = (num(d_92545) * 0.33); (t239592 * num(get(V3_92540, NM(88), SITE(156581)))); }))), Value((y_92541 - ({ double t239594 = (({ Value t239593 = get(m3_92538, NM(93), SITE(156582)); equal(t239593, ({ 0.0; undefined; })); }) ? 1.18 : 1.2); (t239594 * num(get(V3_92540, NM(88), SITE(156583)))); }))), Value(function(w17390, "", 1, {self}, 2))}; invoke(t239590, NM(6), SITE(156584), t239591, uint32_t(3)); }); });
}
}
return undefined;
}
// smoke 150478
Value w17394(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92558 = c[0]; Value V3_92559 = c[1]; Value q2_92560 = c[2]; 
Value k_92561 = get(V3_92559, NM(88), SITE(156616)); Value G14_92562 = get(self, NM(540), SITE(156617)); Value E2_92563 = ({ Value t239615; t239615 = ({ const Value t239617 = get(({ Value t239616 = G.ART_1142; element(t239616, get(get(self, NM(659), SITE(156618)), NM(302), SITE(156619))); }), NM(1027), SITE(156620)); if (t239617.none()) goto L239614; element(t239617, 0.0); }); L239614: t239615; }); Value ex_92564 = (truthy(E2_92563) ? get(E2_92563, NM(0), SITE(156621)) : get(G14_92562, NM(171), SITE(156622))); Value ey_92565 = (truthy(E2_92563) ? get(E2_92563, NM(33), SITE(156623)) : Value(0.3));
{ double n3_92566 = 0.0;
for (; (n3_92566 < 9.0); (n3_92566 = (n3_92566 + 1.0))) {
{
double f3_92567 = ({ double t239619 = (num(get(q2_92560, NM(89), SITE(156624))) * 0.55); (t239619 - (n3_92566 * 0.09)); });
if (((f3_92567 < 0.0) || (f3_92567 > 1.4))) {
continue;
}
(void)({ double t239624 = ({ Value t239622 = ({ const Value t239620 = V3_92559; ({ const Value t239621[] = {ex_92564}; invoke(t239620, NM(300), SITE(156625), t239621, uint32_t(1)); }); }); (num(t239622) - ((0.15 + (f3_92567 * 1.1)) * num(k_92561))); }); double t239625 = ({ Value t239623 = get(V3_92559, NM(33), SITE(156626)); (num(t239623) - (num(add(ey_92565, Value((f3_92567 * 0.55)))) * num(k_92561))); }); double t239626 = ((0.1 + (f3_92567 * 0.42)) * num(k_92561)); Value t239627 = listed({Value(190.0), Value(192.0), Value(190.0)}); f191(x_92558, Value(t239624), Value(t239625), t239626, t239627, Value((0.5 * (1.0 - (f3_92567 / 1.4)))), Value(n3_92566)); });
}
} }
return undefined;
}
// function 150535
Value w17408(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92575 = c.fn->held_()[0];  Value p2_92602 = c[0]; 
(void)({ const Value t239707 = p2_92602; ({ const Value t239708[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t239707, NM(78), SITE(156696), t239708, uint32_t(6)); }); });
(void)({ const Value t239709[] = {p2_92602, made(SHAPE(2438), {t_92575, Value(1.0), Value(1.0)})}; call(G.robot_3756, undefined, t239709, uint32_t(2)); });
return undefined;
}
// function 150818
Value w17465(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92731 = c.fn->held_()[0]; const Value h4_92732 = c.fn->held_()[1]; const Value s2_92733 = c.fn->held_()[2];  Value p2_92734 = c[0]; 
(void)({ const Value t240112 = p2_92734; ({ const Value t240113[] = {Value((num(w_92731) / 2.0)), Value((num(w_92731) * 0.55)), Value(0.4)}; invoke(t240112, NM(82), SITE(157092), t240113, uint32_t(3)); }); });
(void)({ const Value t240114 = p2_92734; ({ const Value t240115[] = {Value(0.0), Value(0.0), w_92731, h4_92732, TX(15151), G.INK15_4699, Value(0.01)}; invoke(t240114, NM(313), SITE(157093), t240115, uint32_t(7)); }); });
(void)({ const Value t240116 = p2_92734; ({ const Value t240117[] = {Value(((num(w_92731) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_92732, TX(15152), Value(0.0)}; invoke(t240116, NM(313), SITE(157094), t240117, uint32_t(6)); }); });
(void)({ const Value t240118 = p2_92734; ({ const Value t240119[] = {Value(0.0), Value((num(h4_92732) - 0.05)), w_92731, Value(0.05), TX(15153), Value(0.0)}; invoke(t240118, NM(313), SITE(157095), t240119, uint32_t(6)); }); });
(void)({ const Value t240120 = p2_92734; ({ const Value t240121[] = {s2_92733, Value((num(w_92731) / 2.0)), Value((num(h4_92732) * 0.32)), Value(0.075), TX(15154), TX(34), Value(600.0)}; invoke(t240120, NM(89), SITE(157096), t240121, uint32_t(7)); }); });
return undefined;
}
// back 150836
Value w17469(const Call& c) { (void)c;     Value p_92742 = c[0]; Value P14_92743 = c[1]; 
(void)({ const Value t240132 = p_92742; ({ const Value t240133[] = {add(get(P14_92743, NM(313), SITE(157103)), Value(0.1)), Value(0.02), Value(function(w17470, "", 1, {}, 2))}; invoke(t240132, NM(546), SITE(157104), t240133, uint32_t(3)); }); });
return undefined;
}
// live 151920
Value w17634(const Call& c) { (void)c;      
return undefined;
}
// box10 152572
Value f17713(Value a2_93582, Value b_93583, Value c3_93584, Value d_93585, Value col_93586, Value x_93564) { Globals& G = *now_; 
(void)({ const Value t242356 = col_93586; set(x_93564, NM(49), t242356, SITE(158717)); t242356; });
(void)({ const Value t242357 = x_93564; ({ const Value t242358[] = {a2_93582, b_93583, c3_93584, d_93585}; invoke(t242357, NM(73), SITE(158718), t242358, uint32_t(4)); }); });
(void)({ const Value t242359 = G.INK18_4806; set(x_93564, NM(146), t242359, SITE(158719)); t242359; });
(void)({ const double t242360 = 1.0; set(x_93564, NM(147), Value(t242360), SITE(158720)); t242360; });
(void)({ const Value t242361 = x_93564; ({ const Value t242362[] = {a2_93582, b_93583, c3_93584, d_93585}; invoke(t242361, NM(475), SITE(158721), t242362, uint32_t(4)); }); });
return undefined;
}
// function 153024
Value w17763(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p3_93885 = c[0]; 
return ({ const Value t243077 = self; ({ const Value t243078[] = {p3_93885, Value(true)}; invoke(t243077, NM(592), SITE(159286), t243078, uint32_t(2)); }); });
}
// function 153741
Value w17867(const Call& c) { (void)c;     Value m3_94240 = c[0]; Value n3_94241 = c[1]; 
return Value((num(m3_94240) - num(n3_94241)));
}
// function 153919
Value w17888(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94366 = c.fn->held_()[0];  const Value t244273 = listOf(c[0]); Value a2_94367 = element(t244273, 0.0); 
return Value((less(u_94366, a2_94367, 1) ? ({ Value t244276 = ({ const Value t244274[] = {Value((num(u_94366) - num(a2_94367))), Value(0.0), Value(0.14)}; call(G.st3_4835, undefined, t244274, uint32_t(3)); }); (num(t244276) * (1.0 - num(({ const Value t244275[] = {Value((num(u_94366) - num(a2_94367))), Value(0.3), Value(1.8)}; call(G.st3_4835, undefined, t244275, uint32_t(3)); })))); }) : 0.0));
}
// back 154348
Value w17945(const Call& c) { Globals& G = *now_; (void)c;     Value p_94617 = c[0]; 
for (Walk t244855(listed({Value(1.35), Value(3.05)})); t244855.next();) { Value a2_94618 = t244855.now();
(void)({ const Value t244856 = p_94617; ({ const Value t244857[] = {a2_94618, Value(0.0), Value(0.09), Value(1.7), TX(3544)}; invoke(t244856, NM(313), SITE(160358), t244857, uint32_t(5)); }); });
}
(void)({ const Value t244858 = p_94617; ({ const Value t244859[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3440), G.INK21_4878, Value(0.02)}; invoke(t244858, NM(313), SITE(160359), t244859, uint32_t(7)); }); });
(void)({ const Value t244860 = p_94617; ({ const Value t244861[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(15725), G.INK21_4878, Value(0.01)}; invoke(t244860, NM(313), SITE(160360), t244861, uint32_t(7)); }); });
for (Walk t244862(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(2505), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(3939), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(15726), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(15727), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(2505), Value((-0.05))})})); t244862.next();) { const Value t244863 = listOf(t244862.now()); Value a2_94619 = element(t244863, 0.0); Value y_94620 = element(t244863, 1.0); Value w_94621 = element(t244863, 2.0); Value h4_94622 = element(t244863, 3.0); Value c2_94623 = element(t244863, 4.0); Value r_94624 = element(t244863, 5.0);
(void)({ const Value t244864 = p_94617; ({ const Value t244865[] = {a2_94619, y_94620, Value(function(w17946, "", 1, {w_94621, h4_94622, c2_94623}, 2)), r_94624}; invoke(t244864, NM(546), SITE(160361), t244865, uint32_t(4)); }); });
}
return undefined;
}
// phorn 154615
Value w17993(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94742 = c[0]; 
return (truthy(get(q2_94742, NM(1935), SITE(160494))) ? made(SHAPE(2500), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6212), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(944), Value((-13.0)), Value(0.5)})}), Value(function(w17994, "back", 1, {}, 2)), Value(function(w17995, "live", 2, {}, 2))}) : made(SHAPE(2503), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4903, listed({listed({Value(0.4), TX(13599), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13600), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13601), Value((-7.0)), Value(0.6)})}), Value(function(w17997, "back", 3, {}, 2)), Value(function(w17998, "live", 2, {}, 2))}));
}
// function 155003
Value w18061(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94909 = c.fn->held_()[0];  Value p2_94910 = c[0]; 
return ({ const Value t245672[] = {p2_94910, made(SHAPE(787), {c2_94909})}; call(G.mug_3738, undefined, t245672, uint32_t(2)); });
}
// function 155104
Value w18077(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94937 = c.fn->held_()[0]; const bool T4_94938 = truthy(c.fn->held_()[1]); const Value y02_94940 = c.fn->held_()[2]; const Value draw4_94939 = c.fn->held_()[3]; const Value big3_94941 = c.fn->held_()[4]; const Value t_94955 = c.fn->held_()[5]; const double foot7_94944 = num(c.fn->held_()[6]); const Value bw_94942 = c.fn->held_()[7]; const Value bh_94943 = c.fn->held_()[8];  Value p2_94956 = c[0]; 
(void)({ const Value t245818 = p2_94956; ({ const Value t245819[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t245818, NM(82), SITE(160714), t245819, uint32_t(3)); }); });
if (equal(get(q2_94937, NM(1818), SITE(160715)), TX(4092))) {
{
(void)({ const Value t245820 = p2_94956; ({ const Value t245821[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(15825)}; invoke(t245820, NM(702), SITE(160716), t245821, uint32_t(2)); }); });
(void)({ const Value t245822 = p2_94956; ({ const Value t245823[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(15825)}; invoke(t245822, NM(702), SITE(160717), t245823, uint32_t(2)); }); });
}
} else {
{
for (Walk t245824(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t245824.next();) { Value a2_94957 = t245824.now();
(void)({ const Value t245825 = p2_94956; ({ const Value t245826[] = {a2_94957, Value(0.0), Value(0.14), Value(0.09), TX(15825)}; invoke(t245825, NM(313), SITE(160718), t245826, uint32_t(5)); }); });
}
(void)({ const Value t245827 = p2_94956; ({ const Value t245828[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(14957)}; invoke(t245827, NM(313), SITE(160719), t245828, uint32_t(5)); }); });
}
}
if (T4_94938) {
(void)({ const Value t245829 = p2_94956; ({ const Value t245830[] = {Value(0.0), Value(0.13), Value(function(w18078, "", 1, {}, 2))}; invoke(t245829, NM(546), SITE(160720), t245830, uint32_t(3)); }); });
} else {
{
(void)({ const Value t245831 = p2_94956; ({ const Value t245832[] = {Value(0.0), y02_94940, Value(function(w18079, "", 1, {draw4_94939}, 2)), Value(0.0), big3_94941}; invoke(t245831, NM(546), SITE(160721), t245832, uint32_t(5)); }); });
Value u_94959 = ({ const Value t245833[] = {Value(((num(t_94955) - 2.4) / 2.0))}; call(G.clamp49_4879, undefined, t245833, uint32_t(1)); });
if (less(u_94959, Value(1.0), 0)) {
(void)({ const Value t245834 = p2_94956; ({ const Value t245835[] = {Value(0.0), Value(foot7_94944), Value(function(w18080, "", 1, {bw_94942, bh_94943, u_94959, big3_94941, t_94955}, 2)), Value(0.0), big3_94941}; invoke(t245834, NM(546), SITE(160722), t245835, uint32_t(5)); }); });
} else {
(void)({ const Value t245836 = p2_94956; ({ const Value t245837[] = {Value(1.35), Value(0.0), Value(function(w18081, "", 1, {}, 2))}; invoke(t245836, NM(546), SITE(160723), t245837, uint32_t(3)); }); });
}
}
}
return undefined;
}
// bars4 155378
Value w18133(const Call& c) { (void)c;     Value c2_95077 = c[0]; 
return glue({TX(15895), ({ const Value t246123 = ({ const Value t246121 = listed({listed({TX(2716), get(c2_95077, NM(1780), SITE(160950))}), listed({TX(2719), get(c2_95077, NM(1800), SITE(160951))}), listed({TX(4458), get(c2_95077, NM(1808), SITE(160952))}), listed({TX(14204), ({ const Value t246120 = get(get(c2_95077, NM(1824), SITE(160953)), NM(37), SITE(160954)); !t246120.none() ? t246120 : get(c2_95077, NM(1824), SITE(160955)); })})}); ({ const Value t246122[] = {Value(function(w18134, "", 1, {}, 2))}; invoke(t246121, NM(41), SITE(160956), t246122, uint32_t(1)); }); }); ({ const Value t246124[] = {TX(26)}; invoke(t246123, NM(42), SITE(160957), t246124, uint32_t(1)); }); }), TX(4392)});
}
// lampStep 156786
Value w18373(const Call& c) { Globals& G = *now_; (void)c;     Value t_95499 = c[0]; Value dark4_95500 = c[1]; 
bool p_95501 = less(get(t_95499, NM(1374), SITE(162801)), Value(0.0), 1);
(void)({ Value t247946 = G.lamps2_5021; ({ const bool t247945 = !!truthy(dark4_95500); set(t247946, NM(79), Value(t247945), SITE(162802)); t247945; }); });
if (!p_95501) {
{
(void)({ const bool t247947 = true; set(G.lamps2_5021, NM(1345), Value(t247947), SITE(162803)); t247947; });
(void)call(G.lampUp_5024, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t247950 = G.lamps2_5021; ({ const double t247949 = (truthy(({ const bool t247948 = p_95501; !t247948 ? Value(t247948) : (truthy(get(G.lamps2_5021, NM(1345), SITE(162805))) ? dark4_95500 : get(G.lamps2_5021, NM(2169), SITE(162804))); })) ? 1.0 : 0.0); set(t247950, NM(565), Value(t247949), SITE(162806)); t247949; }); });
(void)({ Value t247952 = G.lamps2_5021; ({ const double t247951 = (p_95501 ? Jmax((less(get(t_95499, NM(647), SITE(162808)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_95499, NM(647), SITE(162807))))) : 0.0), 0.0) : 0.0); set(t247952, NM(647), Value(t247951), SITE(162809)); t247951; }); });
(void)({ Value t247954 = G.LAMP5_5026; ({ const bool t247953 = (!!truthy(get(get(G.S36_4958, NM(907), SITE(162810)), NM(904), SITE(162811))) && !truthy(call(G.live2_5007, undefined, nullptr, uint32_t(0)))); set(t247954, NM(928), Value(t247953), SITE(162812)); t247953; }); });
Value b_95502 = G.LIGHTS2_5027;
if (({ Value t247957 = ({ const Value t247955 = get(b_95502, NM(43), SITE(162813)); ({ const Value t247956[] = {TX(1957)}; invoke(t247955, NM(2207), SITE(162814), t247956, uint32_t(1)); }); }); !equal(t247957, Value(less(get(G.lamps2_5021, NM(565), SITE(162815)), Value(0.0), 1))); })) {
{
(void)({ const Value t247958 = get(b_95502, NM(43), SITE(162816)); ({ const Value t247959[] = {TX(1957), Value(less(get(G.lamps2_5021, NM(565), SITE(162817)), Value(0.0), 1))}; invoke(t247958, NM(44), SITE(162818), t247959, uint32_t(2)); }); });
(void)({ const Value t247960 = b_95502; ({ const Value t247961[] = {TX(4452), Value(less(get(G.lamps2_5021, NM(565), SITE(162819)), Value(0.0), 1))}; invoke(t247960, NM(2217), SITE(162820), t247961, uint32_t(2)); }); });
}
}
return undefined;
}
// power 156856
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value v_95505 = c[0]; 
(void)({ const Value t247985 = G.host3_4939; ({ const Value t247986[] = {TX(4351), made(SHAPE(59), {v_95505})}; invoke(t247985, NM(2174), SITE(162846), t247986, uint32_t(2)); }); });
if (truthy(v_95505)) {
(void)({ const Value t247987[] = {Value(15.0)}; call(G.buzz_4986, undefined, t247987, uint32_t(1)); });
}
return undefined;
}
// down4 156894
Value w18391(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248013 = true; set(G.S36_4958, NM(1592), Value(t248013), SITE(162873)); t248013; });
(void)({ const Value t248014 = G.host3_4939; ({ const Value t248015[] = {TX(4526), made(SHAPE(59), {Value((-1.0))})}; invoke(t248014, NM(2174), SITE(162874), t248015, uint32_t(2)); }); });
return undefined;
}
// function 157043
Value w18424(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.nextMuch_5064, undefined, nullptr, uint32_t(0));
(void)call(G.peek_5054, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 157211
Value w18453(const Call& c) { (void)c;     Value c2_95565 = c[0]; 
return glue({TX(13322), ({ const Value t248253 = c2_95565; ({ const Value t248254[] = {Value(0.0)}; invoke(t248253, NM(318), SITE(163112), t248254, uint32_t(1)); }); }), TX(1399)});
}
// function 157254
Value w18485(const Call& c) { (void)c;     Value a2_95609 = c[0]; 
return element(a2_95609, 1.0);
}
// function 157274
Value w18494(const Call& c) { Globals& G = *now_; (void)c;     Value p_95629 = c[0]; Value i_95630 = c[1]; 
return ({ const Value t248548[] = {p_95629, i_95630, TX(35)}; call(G.padPart_5099, undefined, t248548, uint32_t(3)); });
}
// sound 157301
Value w18505(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248577[] = {made(SHAPE(2559), {({ Obj* t248578 = object(1); copyInto(t248578, G.MIX2_4954); Value{t248578}; }), Value(0.9), Value(0.0), ({ Obj* t248579 = object(1); copyInto(t248579, G.TALKS_4957); Value{t248579}; }), Value(0.0)})}; call(G.put4_5108, undefined, t248577, uint32_t(1)); });
(void)({ const Value t248580 = G.pa_4940; ({ const Value t248581[] = {get(G.S36_4958, NM(2193), SITE(163446))}; invoke(t248580, NM(2231), SITE(163447), t248581, uint32_t(1)); }); });
(void)f5373();
return undefined;
}
// function 157332
Value w18522(const Call& c) { Globals& G = *now_; (void)c;     Value k_95655 = c[0]; 
return Value(({ Value t248638 = element(get(G.S36_4958, NM(688), SITE(163486)), k_95655); equal(t248638, element(G.MIX2_4954, k_95655)); }));
}
// function 157830
Value w18597(const Call& c) { Globals& G = *now_; (void)c;     Value e_95723 = c[0]; 
Value k_95724 = get(e_95723, NM(1271), SITE(163851));
if ((!truthy(({ const Value t249039 = G.held5_5129; ({ const Value t249040[] = {k_95724}; invoke(t249039, NM(611), SITE(163852), t249040, uint32_t(1)); }); })) || !truthy(get(G.S36_4958, NM(2198), SITE(163853))))) {
return undefined;
}
if ((equal(k_95724, TX(16615)) || equal(k_95724, TX(16611)))) {
(void)({ const Value t249041[] = {Value(0.0)}; call(G.setGas_4998, undefined, t249041, uint32_t(1)); });
}
if ((equal(k_95724, TX(16616)) || equal(k_95724, TX(16612)))) {
(void)({ const Value t249042[] = {Value(0.0)}; call(G.setBrake_4999, undefined, t249042, uint32_t(1)); });
}
if ((equal(k_95724, TX(16617)) || equal(k_95724, TX(16614)))) {
(void)call(G.upUp_5005, undefined, nullptr, uint32_t(0));
}
if (equal(k_95724, TX(16633))) {
(void)({ const Value t249043[] = {Value(false)}; call(G.crank6_5043, undefined, t249043, uint32_t(1)); });
}
if (equal(k_95724, TX(16621))) {
(void)call(G.handUp_5015, undefined, nullptr, uint32_t(0));
}
if (equal(k_95724, TX(16622))) {
(void)({ const Value t249044[] = {Value(false)}; call(G.horn2_5020, undefined, t249044, uint32_t(1)); });
}
if (equal(k_95724, TX(16623))) {
(void)f5420();
}
if (equal(k_95724, TX(16624))) {
(void)call(G.lampUp_5024, undefined, nullptr, uint32_t(0));
}
if (equal(k_95724, TX(16547))) {
(void)call(G.aUp_5039, undefined, nullptr, uint32_t(0));
}
if (equal(k_95724, TX(16619))) {
{
(void)({ const double t249045 = 0.0; set(G.S36_4958, NM(1808), Value(t249045), SITE(163854)); t249045; });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// pedal 157897
Value w18615(const Call& c) { Globals& G = *now_; (void)c;     Value n3_95738 = c[0]; Value v_95739 = c[1]; 
return ({ const Value t249112 = (equal(n3_95738, TX(4426)) ? G.setGas_4998 : (equal(n3_95738, TX(4490)) ? G.setBrake_4999 : G.pull_5016)); ({ const Value t249113[] = {v_95739}; call(t249112, undefined, t249113, uint32_t(1)); }); });
}
void endOf9() {}
extern const Place PLACES9[] = {{(const void*)f156, "lineup.js:10 lamps"},
{(const void*)f191, "puff.js:9 puff"},
{(const void*)w260, "germanykit.js:50 function"},
{(const void*)f322, "germanydom.js:38 modern"},
{(const void*)f362, "germanyland.js:81 gab"},
{(const void*)w450, "road.js:26 function"},
{(const void*)w621, "fauna.js:192 function"},
{(const void*)f699, "stationroom.js:10 layout"},
{(const void*)w714, "stationroom.js:79 function"},
{(const void*)w805, "restplace.js:45 function"},
{(const void*)g959, "stationlocal.js:124 function"}, {(const void*)w959, "stationlocal.js:124 function"},
{(const void*)g1067, "stationwild.js:27 function"}, {(const void*)w1067, "stationwild.js:27 function"},
{(const void*)g1103, "stationwild.js:42 function"}, {(const void*)w1103, "stationwild.js:42 function"},
{(const void*)w1154, "stationwild.js:61 function"},
{(const void*)g1164, "stationwild.js:63 function"}, {(const void*)w1164, "stationwild.js:63 function"},
{(const void*)g1177, "stationrest.js:10 trip"}, {(const void*)w1177, "stationrest.js:10 trip"},
{(const void*)w1180, "stationrest.js:16 function"},
{(const void*)g1190, "stationrest.js:48 function"}, {(const void*)w1190, "stationrest.js:48 function"},
{(const void*)g1268, "stationmoonrest.js:22 function"}, {(const void*)w1268, "stationmoonrest.js:22 function"},
{(const void*)w1286, "stationmoonrest.js:35 function"},
{(const void*)f1418, "stationway.js:58 wall4"},
{(const void*)f1604, "carart.js:1411 through"},
{(const void*)w1688, "roadpaint.js:22 function"},
{(const void*)f1781, "cloudpaint.js:79 range"},
{(const void*)w1787, "cloudpaint.js:191 f3"},
{(const void*)f1891, "roadview.js:219 flyer"},
{(const void*)w1952, "roadview.js:397 function"},
{(const void*)f2017, "roadview.js:503 top2"}, {(const void*)w2017, "roadview.js:503 top2"},
{(const void*)w2086, "roadview.js:644 function"},
{(const void*)w2209, "roadview.js:707 function"},
{(const void*)f2284, "stop.js:15 near11"},
{(const void*)f2300, "asiaview.js:80 paddies"},
{(const void*)f2302, "asiaview.js:81 lo"},
{(const void*)f2305, "asiaview.js:85 at11"},
{(const void*)w2432, "japantokyo.js:50 function"},
{(const void*)w2511, "japantokyo.js:190 function"},
{(const void*)f2527, "japantokyo.js:218 H5"},
{(const void*)f2612, "mooncity.js:62 r"},
{(const void*)w2650, "mooncity.js:109 function"},
{(const void*)w2672, "mooncity.js:125 function"},
{(const void*)f2689, "mooncity.js:142 belt"},
{(const void*)f2723, "mooncity.js:185 t"},
{(const void*)f2727, "mooncity.js:188 r"},
{(const void*)f2840, "dreamview.js:36 r"},
{(const void*)w2936, "form3.js:26 function"},
{(const void*)w3013, "form3.js:114 function"},
{(const void*)f3039, "form3.js:155 drawn"},
{(const void*)f3079, "houses.js:31 street5"},
{(const void*)f3133, "meet.js:36 tower5"},
{(const void*)f3153, "meet.js:64 wall2"}, {(const void*)w3153, "meet.js:64 wall2"},
{(const void*)f3231, "nevadaview.js:100 footAt"},
{(const void*)w3264, "nevadaview.js:312 function"},
{(const void*)w3350, "nevadaland.js:172 function"},
{(const void*)f3356, "nevadacanyon.js:36 piece2"},
{(const void*)w3374, "nevadacity.js:127 function"},
{(const void*)w3384, "nevadacity.js:141 function"},
{(const void*)f3389, "nevadacity.js:154 r"}, {(const void*)w3389, "nevadacity.js:154 r"},
{(const void*)w3566, "asiaplaces.js:139 function"},
{(const void*)w3666, "floridaview.js:329 function"},
{(const void*)w3707, "floridaplaces.js:116 function"},
{(const void*)w3727, "japantowns.js:16 function"},
{(const void*)f3773, "japansights.js:64 school2"}, {(const void*)w3773, "japansights.js:64 school2"},
{(const void*)f3783, "japansights.js:84 cranes"}, {(const void*)w3783, "japansights.js:84 cranes"},
{(const void*)w3800, "japanplaces.js:11 function"},
{(const void*)w3983, "solid.js:74 wide"},
{(const void*)f4031, "solid.js:121 top2"},
{(const void*)w4069, "traffic.js:152 rear"},
{(const void*)f4073, "traffic.js:156 screen3"},
{(const void*)f4322, "builder.js:41 mine4"}, {(const void*)w4322, "builder.js:41 mine4"},
{(const void*)f4383, "career.js:205 worth"}, {(const void*)w4383, "career.js:205 worth"},
{(const void*)w4401, "career.js:304 function"},
{(const void*)w4476, "career.js:633 function"},
{(const void*)w4502, "career.js:681 function"},
{(const void*)f4536, "career.js:793 endWeek"},
{(const void*)w4553, "career.js:825 function"},
{(const void*)w4603, "shopcal.js:15 function"},
{(const void*)w4648, "shoprudy.js:39 function"},
{(const void*)w4719, "shopunder.js:37 at"},
{(const void*)w4721, "shopunder.js:39 function"},
{(const void*)f4822, "shopdrive.js:33 wall4"},
{(const void*)f4975, "shopshed.js:162 pushed"},
{(const void*)w4994, "shopshed.js:191 view"},
{(const void*)w5025, "shopshed.js:224 at"},
{(const void*)f5035, "shopshed.js:236 loses"}, {(const void*)w5035, "shopshed.js:236 loses"},
{(const void*)f5123, "shoppaint.js:40 booth"},
{(const void*)w5233, "shopacts.js:176 function"},
{(const void*)w5272, "shopdeal.js:74 at"},
{(const void*)f5276, "shopdeal.js:84 hand2"},
{(const void*)w5345, "shopbig.js:74 function"},
{(const void*)w5443, "shim.js:2 createElement"},
{(const void*)w5631, "draw.js:157 constructor"},
{(const void*)w5767, "dials2.js:199 function"},
{(const void*)w5836, "dials2.js:367 function"},
{(const void*)w5951, "dials.js:171 pos"},
{(const void*)w6145, "form.js:44 resetTransform"},
{(const void*)w6225, "figure.js:79 hold"},
{(const void*)w6252, "figure.js:106 pushup"},
{(const void*)w6317, "trains.js:8 n"},
{(const void*)w6453, "germanchurches.js:54 paintChurch"},
{(const void*)w6550, "alpsview.js:61 function"},
{(const void*)f6566, "alpsview.js:78 foot7"}, {(const void*)w6566, "alpsview.js:78 foot7"},
{(const void*)w6585, "alpsview.js:124 stags"},
{(const void*)w6595, "alpsview.js:135 football"},
{(const void*)w6645, "germanysights.js:49 storehouses"},
{(const void*)w6656, "germanysights.js:73 marshchurch"},
{(const void*)w6683, "germanysights.js:112 function"},
{(const void*)w6729, "germanyland.js:21 function"},
{(const void*)w6759, "germanyland.js:61 has"},
{(const void*)w6824, "germanylittles.js:10 bed"},
{(const void*)w6940, "roadcars.js:67 path"},
{(const void*)w6941, "roadcars.js:67 function"},
{(const void*)w6973, "roadhorn.js:44 mind"},
{(const void*)w7088, "roadroom.js:15 slip"},
{(const void*)w7096, "roadroom.js:35 at11"},
{(const void*)w7104, "roadroom.js:52 function"},
{(const void*)w7124, "roadhand.js:36 plan"},
{(const void*)w7134, "roadhand.js:59 do"},
{(const void*)w7225, "wildkin.js:11 furry"},
{(const void*)w7243, "roadbeasts.js:28 ready2"},
{(const void*)w7322, "moonsuit.js:16 DRESS"},
{(const void*)w7376, "roadstop.js:91 function"},
{(const void*)w7403, "roadstop.js:128 function"},
{(const void*)g7445, "stationlocal.js:9 function"}, {(const void*)w7445, "stationlocal.js:9 function"},
{(const void*)w7754, "stationlife.js:215 alone"},
{(const void*)w7765, "stationlife.js:235 function"},
{(const void*)w7940, "paint.js:91 function"},
{(const void*)w8037, "roadage.js:53 function"},
{(const void*)w8057, "roadage.js:78 function"},
{(const void*)w8139, "cloudpaint.js:19 fb"},
{(const void*)w8181, "cloudpaint.js:169 mam"},
{(const void*)w8203, "clouds.js:87 function"},
{(const void*)w8238, "weather.js:57 draw"},
{(const void*)f8481, "roadview.js:80 seen2"},
{(const void*)w8535, "stamps.js:14 function"},
{(const void*)w8590, "track.js:20 inside"},
{(const void*)w8606, "rails.js:18 closer"},
{(const void*)f8641, "rails.js:71 panes5"},
{(const void*)w8648, "mend.js:8 coat2"},
{(const void*)w8655, "stop.js:8 tar"},
{(const void*)w8736, "asiaview.js:210 pagoda"},
{(const void*)w8809, "asiaview.js:348 monkeys"},
{(const void*)w8838, "japankit.js:7 dayOf2"},
{(const void*)w8962, "japantokyo.js:153 function"},
{(const void*)w8973, "japantokyo.js:205 stretch"},
{(const void*)w9230, "mooncity.js:16 ground"},
{(const void*)w9400, "dreamview.js:120 ropeway"},
{(const void*)w9475, "moonlockview.js:118 height"},
{(const void*)w9656, "moon.js:145 function"},
{(const void*)w9681, "moon.js:149 function"},
{(const void*)w9692, "moon.js:153 lake"},
{(const void*)f9759, "moon.js:230 across2"},
{(const void*)w9770, "form3.js:11 leafy_"},
{(const void*)f10043, "scene.js:236 band5"},
{(const void*)f10133, "alpssights.js:15 leaf4"},
{(const void*)w10343, "alpslittles.js:40 applecrates"},
{(const void*)w10431, "nevadaview.js:39 creosote"},
{(const void*)w10457, "nevadaview.js:167 oldstation"},
{(const void*)w10562, "nevadaland.js:6 function"},
{(const void*)w10641, "nevadaregions.js:7 regions5"},
{(const void*)w10663, "nevadacanyon.js:12 edge4"},
{(const void*)w10699, "nevadasights.js:22 function"},
{(const void*)w10712, "nevadasights.js:40 function"},
{(const void*)f10809, "nevadasights.js:155 bale"},
{(const void*)w10814, "nevadasights.js:159 grainbins"},
{(const void*)f11069, "africaplants.js:12 h4"},
{(const void*)w11160, "africalittles.js:37 each"},
{(const void*)w11176, "africalittles.js:46 function"},
{(const void*)w11183, "africalittles.js:49 oryxes"},
{(const void*)w11229, "africalittles.js:91 camp"},
{(const void*)w11291, "africaview.js:53 function"},
{(const void*)f11323, "africaview.js:80 q2"},
{(const void*)w11539, "asiaplaces.js:243 palmlorry"},
{(const void*)w11552, "africaplaces.js:7 shade7"},
{(const void*)f11587, "africaplaces.js:130 side7"},
{(const void*)w11626, "africaplaces.js:172 coralruins"},
{(const void*)w11788, "asiabazaar.js:52 function"},
{(const void*)w11795, "asiabazaar.js:57 function"},
{(const void*)w12277, "florida.js:9 key2"},
{(const void*)w12300, "florida.js:59 function"},
{(const void*)w12325, "florida.js:99 function"},
{(const void*)w12354, "japantowns.js:12 function"},
{(const void*)f12391, "japanplaces.js:32 yy"},
{(const void*)w12419, "japanplaces.js:56 campers"},
{(const void*)w12537, "japanlittles.js:91 function"},
{(const void*)w12631, "japan.js:6 N34"},
{(const void*)w12671, "sky.js:7 lifeOf"},
{(const void*)w12683, "sky.js:38 function"},
{(const void*)w12758, "traffic.js:16 inside7"},
{(const void*)w12765, "traffic.js:41 wipe2"},
{(const void*)w12787, "traffic.js:105 back"},
{(const void*)w12788, "traffic.js:105 function"},
{(const void*)w12844, "traffic.js:228 nose"},
{(const void*)w12901, "traffic.js:295 nose"},
{(const void*)w13015, "traffic.js:508 first"},
{(const void*)w13180, "eight.js:423 bonnet"},
{(const void*)w13447, "icons.js:404 front"},
{(const void*)w13501, "cars3.js:198 bonnet"},
{(const void*)w13519, "cars3.js:377 bonnet"},
{(const void*)w13626, "hoods.js:48 draw"},
{(const void*)w13631, "hoods.js:57 draw"},
{(const void*)w13684, "maker.js:10 gone"},
{(const void*)w13747, "others.js:44 function"},
{(const void*)w13781, "view.js:6 constructor"},
{(const void*)w13795, "view.js:22 wire"},
{(const void*)w13845, "view.js:113 function"},
{(const void*)w13861, "clocks.js:17 v"},
{(const void*)w13869, "clocks.js:26 V"},
{(const void*)w13937, "clocks.js:244 function"},
{(const void*)w13962, "clocks.js:325 glowOf2"},
{(const void*)w14056, "eight.js:75 function"},
{(const void*)w14124, "cab.js:31 tone"},
{(const void*)w14142, "glass.js:3 function"},
{(const void*)w14173, "shopwrecks.js:1 star"},
{(const void*)w14175, "shopthings.js:1 ENGINES"},
{(const void*)w14236, "shopthings.js:5 ease7"},
{(const void*)w14295, "shopthings.js:104 mug"},
{(const void*)w14319, "shopthings.js:126 function"},
{(const void*)w14331, "shopthings.js:135 laptop"},
{(const void*)w14337, "shopthings.js:139 lamp6"},
{(const void*)w14352, "shopwrecks.js:62 hung2"},
{(const void*)w14622, "crash.js:122 function"},
{(const void*)w14630, "ride.js:9 wants"},
{(const void*)w14818, "crowd.js:153 walking"},
{(const void*)w14824, "crowd.js:174 watch"},
{(const void*)w14974, "surroundlife.js:89 function"},
{(const void*)w15031, "surroundlife.js:149 function"},
{(const void*)w15066, "surroundlife.js:186 function"},
{(const void*)w15145, "surround.js:58 function"},
{(const void*)w15208, "surround.js:124 function"},
{(const void*)w15276, "surround.js:186 near"},
{(const void*)w15283, "surround.js:198 step"},
{(const void*)w15284, "surround.js:209 scan"},
{(const void*)w15361, "station.js:47 credits"},
{(const void*)f15448, "station.js:218 puff3"},
{(const void*)w15535, "announcer.js:73 function"},
{(const void*)w15547, "stage.js:5 any"},
{(const void*)w15656, "roaddock.js:21 function"},
{(const void*)w15667, "roadaid.js:13 step"},
{(const void*)w15684, "tour.js:28 fresh"},
{(const void*)w15701, "tour.js:53 function"},
{(const void*)w15851, "career.js:136 SATURDAY"},
{(const void*)w16025, "career.js:464 ok"},
{(const void*)w16047, "career.js:514 function"},
{(const void*)w16082, "career.js:540 part"},
{(const void*)w16089, "career.js:549 loan"},
{(const void*)w16272, "career.js:929 function"},
{(const void*)w16330, "careerrun.js:30 land"},
{(const void*)w16392, "shoprudy.js:61 function"},
{(const void*)w16408, "shoprudy.js:67 function"},
{(const void*)w16519, "shopollie.js:1 answer"},
{(const void*)w16673, "shopollie.js:181 function"},
{(const void*)w16710, "shophome.js:1 HALF"},
{(const void*)w16725, "shophome.js:1 key"},
{(const void*)w16773, "shopdrive.js:63 function"},
{(const void*)w16902, "shophome.js:136 function"},
{(const void*)w16927, "shophome.js:148 function"},
{(const void*)w16941, "shopshed.js:43 function"},
{(const void*)w16968, "shopshed.js:66 plan"},
{(const void*)w17030, "shopshed.js:154 function"},
{(const void*)w17040, "shopshed.js:177 function"},
{(const void*)w17168, "shoplife.js:38 at"},
{(const void*)w17171, "shoplife.js:38 function"},
{(const void*)w17193, "shoplife.js:46 function"},
{(const void*)w17251, "shopvoice.js:70 hush"},
{(const void*)w17292, "shopsound.js:54 drift"},
{(const void*)w17362, "shop.js:78 sat"},
{(const void*)w17389, "shop.js:106 person"},
{(const void*)w17394, "shop.js:108 smoke"},
{(const void*)w17408, "shop.js:117 function"},
{(const void*)w17465, "shopdeal.js:39 function"},
{(const void*)w17469, "shopdeal.js:43 back"},
{(const void*)w17634, "firstplaces.js:118 live"},
{(const void*)f17713, "firstevening.js:103 box10"},
{(const void*)w17763, "firstevening.js:177 function"},
{(const void*)w17867, "lastweek.js:54 function"},
{(const void*)w17888, "lastweek.js:91 function"},
{(const void*)w17945, "weekcard.js:91 back"},
{(const void*)w17993, "weekcard.js:119 phorn"},
{(const void*)w18061, "weekcard.js:166 function"},
{(const void*)w18077, "weekcard.js:175 function"},
{(const void*)w18133, "careerview.js:64 bars4"},
{(const void*)w18373, "main.js:219 lampStep"},
{(const void*)w18381, "main.js:229 power"},
{(const void*)w18391, "main.js:232 down4"},
{(const void*)w18424, "main.js:255 function"},
{(const void*)w18453, "main.js:288 function"},
{(const void*)w18485, "main.js:310 function"},
{(const void*)w18494, "main.js:320 function"},
{(const void*)w18505, "main.js:333 sound"},
{(const void*)w18522, "main.js:337 function"},
{(const void*)w18597, "main.js:415 function"},
{(const void*)w18615, "main.js:428 pedal"},
{(const void*)endOf9, nullptr}};
extern const size_t PLACED9 = sizeof PLACES9 / sizeof(Place);
