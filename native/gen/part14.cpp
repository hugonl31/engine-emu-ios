#include "game.hpp"
// screen2 12114
Value f115(Value P15_9393, Value v_9394, Value o_9395) { Globals& G = *now_; if (missing(o_9395)) o_9395 = Value(object()); 
Value d_9396 = ({ Arr* t1339 = array(1); spread(t1339, v_9394); const Value t1339r = call(G.pan_447, undefined, t1339->a, uint32_t(t1339->n)); keep(t1339); t1339r; });
(void)({ Value t1343 = element(v_9394, 0.0); Value t1344 = ({ Value t1341 = element(v_9394, 2.0); add(t1341, ({ const Value t1340 = element(v_9394, 6.0); truthy(t1340) ? t1340 : Value(0.0); })); }); f86(P15_9393, d_9396, t1343, t1344, ({ const Value t1342 = get(o_9395, NM(116), SITE(640)); !t1342.none() ? t1342 : Value(2.0); })); });
if (!equal(get(o_9395, NM(180), SITE(641)), Value(0.0))) {
(void)({ const Value t1345[] = {P15_9393, add(element(v_9394, 0.0), Value(1.6)), Value((num(element(v_9394, 1.0)) * 0.96))}; call(G.wipe_462, undefined, t1345, uint32_t(3)); });
}
return undefined;
}
// wallfront 13514
Value f119(Value P15_9417, Value s2_9418, Value unit5_9419) { Globals& G = *now_; 
Value w_9420 = element(element(s2_9418, 1.0), 0.0); Value h4_9421 = element(element(s2_9418, (num(lengthOf(s2_9418, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9417; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9422 = t1446.now();
(void)({ const Value t1447 = P15_9417; ({ const Value t1448[] = {glue({TX(89), x_9422, TX(131), x_9422, TX(1), Value((num(h4_9421) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9417, Value((num(w_9420) - 12.0)), Value((num(h4_9421) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9419)) {
{
Value d_9423 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9417; ({ const Value t1452[] = {d_9423, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9417; ({ const Value t1454[] = {d_9423, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9417; ({ const Value t1456[] = {d_9423, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9417, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9417, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// stern 13841
Value f131(Value P15_9494, double top3_9495, Value o_9496) { Globals& G = *now_; if (missing(o_9496)) o_9496 = Value(object()); 
Value w_9497 = ({ const Value t1629 = get(o_9496, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9498 = ({ const Value t1630 = get(o_9496, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9495 - 20.0)); }); Value t_9499 = ({ const Value t1631 = get(o_9496, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9494; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9497) - 54.0)), Value(20.0), Value((num(w_9497) - 4.0)), Value((top3_9495 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9494; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9495)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9494, Value((top3_9495 - 12.0)), w_9497}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9494; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9497) - 44.0)), Value((num(y_9498) - 14.0)), w_9497, add(y_9498, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9494, listed({listed({Value((num(w_9497) - 42.0)), Value((num(y_9498) - 12.0))}), listed({Value((num(w_9497) - 2.0)), Value((num(y_9498) - 12.0))}), listed({Value((num(w_9497) - 2.0)), y_9498}), listed({Value((num(w_9497) - 42.0)), y_9498})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7253, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9496, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9500 = ({ const Value t1643[] = {Value(((-num(w_9497)) + 8.0)), Value(42.0), Value((num(w_9497) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9494; ({ const Value t1645[] = {d_9500, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9494; ({ const Value t1647[] = {d_9500, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9494, Value((num(y_9498) - 6.0)), t_9499, ({ const Value t1649 = get(o_9496, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9497)) * 0.28)); }), get(o_9496, NM(168), SITE(768))}; call(G.plate_7257, undefined, t1648, uint32_t(5)); });
return undefined;
}
// closePath 23627
Value w267(const Call& c) { (void)c;   const Value o_10558 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10558; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// disc2 24913
Value f347(double R6_11073, Value S44_11074, Value ctx_10745, double turn8_11068, Value tone3_10763) { Globals& G = *now_; 
(void)({ const Value t5386 = ctx_10745; invoke(t5386, NM(35), SITE(3218), nullptr, uint32_t(0)); });
(void)({ const Value t5387 = ctx_10745; ({ const Value t5388[] = {Value(turn8_11068)}; invoke(t5387, NM(279), SITE(3219), t5388, uint32_t(1)); }); });
Value g_11075 = ({ const Value t5389 = ctx_10745; ({ const Value t5390[] = {Value(0.0), Value(R6_11073), Value(0.0), Value((-R6_11073))}; invoke(t5389, NM(301), SITE(3220), t5390, uint32_t(4)); }); });
(void)({ const Value t5391 = S44_11074; ({ const Value t5392[] = {Value(function(w348, "", 2, {g_11075, S44_11074, tone3_10763}, 2))}; invoke(t5391, NM(21), SITE(3221), t5392, uint32_t(1)); }); });
(void)({ const Value t5393 = ctx_10745; invoke(t5393, NM(119), SITE(3222), nullptr, uint32_t(0)); });
(void)({ const Value t5394 = ctx_10745; ({ const Value t5395[] = {Value(0.0), Value(0.0), Value(R6_11073), Value(0.0), Value(G.TAU6_678)}; invoke(t5394, NM(275), SITE(3223), t5395, uint32_t(5)); }); });
(void)({ const Value t5396 = g_11075; set(ctx_10745, NM(27), t5396, SITE(3224)); t5396; });
(void)({ const Value t5397 = ctx_10745; invoke(t5397, NM(204), SITE(3225), nullptr, uint32_t(0)); });
(void)({ const Value t5398 = ctx_10745; invoke(t5398, NM(291), SITE(3226), nullptr, uint32_t(0)); });
(void)({ const Value t5399 = ctx_10745; invoke(t5399, NM(40), SITE(3227), nullptr, uint32_t(0)); });
return undefined;
}
// metal_ 24956
Value f350(Value P15_10762) { 
return get(P15_10762, NM(68), SITE(3237));
}
// lone 38896
Value f418(Value time_11556, Value rate_11557, Value j_11558, Value seed2_11559) { Globals& G = *now_; if (missing(seed2_11559)) seed2_11559 = Value(0.0); 
double p_11560 = ({ double t6277 = ({ double t6275 = (num(time_11556) * num(rate_11557)); (t6275 * (0.72 + (0.56 * num(({ const Value t6274[] = {Value(double(i32(num(seed2_11559)) | i32(0.0))), j_11558, Value(31.0)}; call(G.hash_268, undefined, t6274, uint32_t(3)); }))))); }); (t6277 + (9.0 * num(({ const Value t6276[] = {Value(double(i32(num(seed2_11559)) | i32(0.0))), j_11558, Value(32.0)}; call(G.hash_268, undefined, t6276, uint32_t(3)); })))); }); double k_11561 = std::floor(p_11560);
return listed({Value((p_11560 - k_11561)), Value(function(w419, "", 1, {seed2_11559, j_11558, Value(k_11561)}, 2))});
}
// light 39213
Value f433(Value cast2_11651, Value most2_11652) { 
double k_11653 = Jmin(1.0, (num(most2_11652) / num(get(cast2_11651, NM(85), SITE(3992))))); double x_11654 = (num(get(cast2_11651, NM(7), SITE(3993))) * k_11653); double z_11655 = (num(get(cast2_11651, NM(493), SITE(3994))) * k_11653); double l_11656 = ({ const double t6395 = Jhypot(x_11654, z_11655); truthy(t6395) ? t6395 : 1.0; });
return made(SHAPE(68), {Value(x_11654), Value(z_11655), Value(l_11656), Value(((-z_11655) / l_11656)), Value((x_11654 / l_11656)), Value(((Jround((std::atan2(x_11654, z_11655) * 20.0)) * 1000.0) + Jround((l_11656 * 4.0))))});
}
// function 41600
Value w574(const Call& c) { (void)c;     Value v_12763 = c[0]; 
return Value((num(v_12763) * 0.88));
}
// high4 48706
Value f684(Value x2_13649, Value humps_13554, double m3_13545, Value X_13543, Value E2_13551, Value H7_13549, Value G23_13550) { Globals& G = *now_; 
Value q2_13650 = f683(x2_13649, m3_13545, X_13543, E2_13551, H7_13549, G23_13550);
for (Walk t10487(humps_13554); t10487.next();) { const Value t10488 = listOf(t10487.now()); Value c0_13651 = element(t10488, 0.0); Value half6_13652 = element(t10488, 1.0); Value H8_13653 = element(t10488, 2.0);
{
double u_13654 = ((num(x2_13649) - num(c0_13651)) / num(half6_13652));
if ((std::fabs(u_13654) < 1.0)) {
{
double w_13655 = (G.PI2_1465 / num(half6_13652));
(void)({ const Value t10489 = q2_13650; const Value t10490 = Value(0.0); const Value t10491 = element(t10489, t10490); const Value t10492 = add(t10491, Value(((num(H8_13653) * (1.0 + std::cos((G.PI2_1465 * u_13654)))) / 2.0))); put(t10489, t10490, t10492); t10492; });
(void)({ const Value t10493 = q2_13650; const Value t10494 = Value(1.0); const Value t10495 = element(t10493, t10494); const double t10496 = (num(t10495) - (({ double t10497 = (num(H8_13653) * w_13655); (t10497 * std::sin((G.PI2_1465 * u_13654))); }) / 2.0)); put(t10493, t10494, Value(t10496)); t10496; });
(void)({ const Value t10498 = q2_13650; const Value t10499 = Value(2.0); const Value t10500 = element(t10498, t10499); const double t10501 = (num(t10500) - (({ double t10502 = ((num(H8_13653) * w_13655) * w_13655); (t10502 * std::cos((G.PI2_1465 * u_13654))); }) / 2.0)); put(t10498, t10499, Value(t10501)); t10501; });
}
}
}
}
return q2_13650;
}
Value w684(const Call& c) { (void)c; const Value humps_13554 = c.fn->held_()[0]; const double m3_13545 = num(c.fn->held_()[1]); const Value X_13543 = c.fn->held_()[2]; const Value E2_13551 = c.fn->held_()[3]; const Value H7_13549 = c.fn->held_()[4]; const Value G23_13550 = c.fn->held_()[5]; return Value(f684(c[0], humps_13554, m3_13545, X_13543, E2_13551, H7_13549, G23_13550)); }
// function 48604
Value w777(const Call& c) { (void)c;   const Value q2_13966 = c.fn->held_()[0];  Value o_13967 = c[0]; 
return Value((({ double t10847 = ({ Value t10846 = get(q2_13966, NM(486), SITE(6772)); (num(t10846) - num(get(o_13967, NM(486), SITE(6773)))); }); (t10847 - num(get(o_13967, NM(207), SITE(6774)))); }) > 120000.0));
}
// houses 49596
Value f841(Value c2_14324, Value q2_14325, Value T6_14326, Value k_14327) { Globals& G = *now_; 
if (truthy(({ const Value t11330 = ({ const Value t11329 = ({ const Value t11328 = ({ const Value t11327 = get(q2_14325, NM(162), SITE(7179)); truthy(t11327) ? t11327 : get(q2_14325, NM(795), SITE(7180)); }); truthy(t11328) ? t11328 : get(q2_14325, NM(294), SITE(7181)); }); truthy(t11329) ? t11329 : Value(isIn(k_14327, G.RIDER_1570)); }); truthy(t11330) ? t11330 : Value(equal(k_14327, TX(651))); }))) {
return undefined;
}
Value sill3_14328 = ({ const Value t11332 = ({ const Value t11331 = get(q2_14325, NM(796), SITE(7182)); truthy(t11331) ? t11331 : element(G.SILL_1552, k_14327); }); truthy(t11332) ? t11332 : Value(0.0); });
(void)({ const Value t11334 = ({ const Value t11333[] = {TX(451)}; call(T6_14326, undefined, t11333, uint32_t(1)); }); set(c2_14324, NM(27), t11334, SITE(7183)); t11334; });
(void)({ const Value t11335 = c2_14324; invoke(t11335, NM(119), SITE(7184), nullptr, uint32_t(0)); });
for (Walk t11336(get(q2_14325, NM(4), SITE(7185))); t11336.next();) { const Value t11337 = listOf(t11336.now()); Value x_14329 = element(t11337, 0.0); Value r4_14330 = element(t11337, 1.0);
{
Value R6_14331 = add(r4_14330, ({ const Value t11338 = get(q2_14325, NM(797), SITE(7186)); !t11338.none() ? t11338 : Value(0.13); })); Value y_14332 = add(r4_14330, Value(0.03)); double u_14333 = std::asin(num(({ const Value t11339[] = {Value(0.9), Value((num(({ const Value t11340[] = {Value(0.0), Value((num(sill3_14328) - num(y_14332)))}; call(G.max_1536, undefined, t11340, uint32_t(2)); })) / num(R6_14331)))}; call(G.min_1535, undefined, t11339, uint32_t(2)); })));
(void)({ const Value t11341 = c2_14324; ({ const Value t11342[] = {add(x_14329, Value((num(R6_14331) * num(({ const Value t11343[] = {Value(u_14333)}; call(G.cos_1540, undefined, t11343, uint32_t(1)); }))))), add(y_14332, Value((num(R6_14331) * num(({ const Value t11344[] = {Value(u_14333)}; call(G.sin_1539, undefined, t11344, uint32_t(1)); })))))}; invoke(t11341, NM(326), SITE(7187), t11342, uint32_t(2)); }); });
(void)({ const Value t11345 = c2_14324; ({ const Value t11346[] = {x_14329, y_14332, R6_14331, Value(u_14333), Value((M_PI - u_14333))}; invoke(t11345, NM(275), SITE(7188), t11346, uint32_t(5)); }); });
(void)({ const Value t11347 = c2_14324; invoke(t11347, NM(277), SITE(7189), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11348 = sill3_14328; !truthy(t11348) ? t11348 : Value(equal(lengthOf(get(q2_14325, NM(4), SITE(7190)), SITE(7191)), Value(2.0))); }))) {
{
const Value t11349 = listOf(get(q2_14325, NM(4), SITE(7192))); Value a2_14334 = element(t11349, 0.0); Value b_14335 = element(t11349, 1.0);
(void)({ const Value t11350 = c2_14324; ({ const Value t11351[] = {element(a2_14334, 0.0), Value((num(sill3_14328) - 0.06)), Value(({ Value t11352 = element(b_14335, 0.0); (num(t11352) - num(element(a2_14334, 0.0))); })), Value(0.16)}; invoke(t11350, NM(120), SITE(7193), t11351, uint32_t(4)); }); });
}
}
(void)({ const Value t11353 = c2_14324; invoke(t11353, NM(204), SITE(7194), nullptr, uint32_t(0)); });
return undefined;
}
// stand 49999
Value f854(Value k_14461, Value rear2_14462, Value s2_14463, Value dir_14464, Value H7_14465) { 
const Value t11676 = f852(k_14461, rear2_14462); needObject(t11676); Value parts5_14466 = get(t11676, NM(798), SITE(7405)); Value mid6_14467 = get(t11676, NM(58), SITE(7406)); const Value t11677 = listOf(parts5_14466); Value q2_14469 = element(t11677, 0.0); Value r4_14470 = element(t11677, 1.0);
const Value t11678 = listOf(f856(get(q2_14469, NM(4), SITE(7407)), undefined)); Value xa_14473 = element(t11678, 0.0); Value xb_14474 = element(t11678, 1.0); const Value t11684 = listOf(({ Value t11681 = f855(xa_14473, s2_14463, dir_14464, mid6_14467); Value t11682 = ({ const Value t11679[] = {f855(xa_14473, s2_14463, dir_14464, mid6_14467)}; call(H7_14465, undefined, t11679, uint32_t(1)); }); Value t11683 = f855(xb_14474, s2_14463, dir_14464, mid6_14467); f858(t11681, t11682, t11683, ({ const Value t11680[] = {f855(xb_14474, s2_14463, dir_14464, mid6_14467)}; call(H7_14465, undefined, t11680, uint32_t(1)); })); })); Value g_14475 = element(t11684, 0.0); Value y_14476 = element(t11684, 1.0); Value out10_14477 = listed({made(SHAPE(146), {q2_14469, f855(Value(0.0), s2_14463, dir_14464, mid6_14467), ({ const Value t11685[] = {f855(Value(0.0), s2_14463, dir_14464, mid6_14467)}; call(y_14476, undefined, t11685, uint32_t(1)); }), Value(std::atan(num(g_14475)))})});
if (!truthy(r4_14470)) {
return out10_14477;
}
Value Xp_14478 = f855(element(get(q2_14469, NM(418), SITE(7408)), 0.0), s2_14463, dir_14464, mid6_14467); Value hp_14479 = ({ const Value t11686[] = {Xp_14478}; call(y_14476, undefined, t11686, uint32_t(1)); }); Value w_14480 = ({ Value t11687 = get(r4_14470, NM(4), SITE(7409)); f856(t11687, element(get(q2_14469, NM(418), SITE(7410)), 0.0)); }); Value Xw_14481 = f855(Value((num(({ Value t11688 = element(w_14480, 0.0); add(t11688, element(w_14480, 1.0)); })) / 2.0)), s2_14463, dir_14464, mid6_14467); const Value t11690 = listOf(f858(Xw_14481, ({ const Value t11689[] = {Xw_14481}; call(H7_14465, undefined, t11689, uint32_t(1)); }), Xp_14478, hp_14479)); Value g2_14482 = element(t11690, 0.0);
(void)({ const Value t11691 = out10_14477; ({ const Value t11692[] = {made(SHAPE(146), {r4_14470, Xp_14478, hp_14479, Value(std::atan(num(g2_14482)))})}; invoke(t11691, NM(2), SITE(7411), t11692, uint32_t(1)); }); });
return out10_14477;
}
// boardAt 51226
Value f891(Value w_14776, Value s2_14777, Value town2_14778) { Globals& G = *now_; 
Value id_14779 = ({ const Value t12439[] = {w_14776, s2_14777}; call(G.kitAt_1643, undefined, t12439, uint32_t(2)); }); Value B14_14780 = element(G.BOARD_1669, id_14779);
if (!truthy(B14_14780)) {
return null;
}
const Value t12444 = listOf((truthy(({ const Value t12443 = ({ const bool t12440 = !truthy(town2_14778); !t12440 ? Value(t12440) : get(B14_14780, NM(845), SITE(8072)); }); !truthy(t12443) ? t12443 : Value(less(get(({ const Value t12441 = w_14776; ({ const Value t12442[] = {s2_14777}; invoke(t12441, NM(497), SITE(8073), t12442, uint32_t(1)); }); }), NM(763), SITE(8074)), Value(0.5), 1)); })) ? get(B14_14780, NM(845), SITE(8069)) : (truthy(town2_14778) ? get(B14_14780, NM(487), SITE(8070)) : get(B14_14780, NM(695), SITE(8071))))); Value fill_14781 = element(t12444, 0.0); Value ink2_14782 = element(t12444, 1.0); Value rim4_14783 = element(t12444, 2.0);
return made(SHAPE(150), {fill_14781, ink2_14782, rim4_14783, Value(!!truthy(get(B14_14780, NM(524), SITE(8075))))});
}
// function 56930
Value w947(const Call& c) { (void)c;   const Value c2_15185 = c.fn->held_()[0];  Value q2_15279 = c[0]; Value i_15280 = c[1]; 
return ({ const Value t13482 = c2_15185; const Value t13483 = element(t13482, (truthy(i_15280) ? TX(257) : TX(258))); ({ const Value t13484[] = {element(q2_15279, 0.0), element(q2_15279, 1.0)}; call(t13483, t13482, t13484, uint32_t(2)); }); });
}
// fowl 59154
Value f1100(Value c2_15802, Value name_15803, Value x_15804, Value y_15805, Value m0_15806, Value o_15807) { Globals& G = *now_; if (missing(o_15807)) o_15807 = Value(object()); 
Value q2_15808 = element(G.FOWL_1913, name_15803); double m3_15809 = (num(m0_15806) * num(({ const Value t15900 = get(o_15807, NM(152), SITE(10184)); truthy(t15900) ? t15900 : Value(1.0); }))); Value chick_15810 = ({ const bool t15902 = less(({ const Value t15901 = get(o_15807, NM(152), SITE(10185)); truthy(t15901) ? t15901 : Value(1.0); }), Value(0.5), 0); !t15902 ? Value(t15902) : get(q2_15808, NM(1031), SITE(10186)); }); Value H7_15811 = ({ Value t15903 = element(get(q2_15808, NM(140), SITE(10187)), 1.0); add(t15903, element(get(q2_15808, NM(140), SITE(10188)), 2.0)); }); double px3_15812 = (num(H7_15811) * m3_15809); Value id_15813 = ({ const Value t15904[] = {o_15807}; call(G.seedOf_1904, undefined, t15904, uint32_t(1)); }); Value T6_15814 = ({ const Value t15905 = get(o_15807, NM(502), SITE(10189)); !t15905.none() ? t15905 : Value(0.0); }); bool fine2_15815 = (px3_15812 > 9.0); bool near14_15816 = (px3_15812 > 17.0); bool close3_15817 = (px3_15812 > 34.0); double lw_15818 = (num(({ const Value t15906 = get(o_15807, NM(4), SITE(10190)); truthy(t15906) ? t15906 : Value(0.8); })) / m3_15809); Value line10_15819 = ({ const Value t15907 = get(o_15807, NM(49), SITE(10191)); truthy(t15907) ? t15907 : G.INK3_1910; }); Value w_15820 = ({ const Value t15908[] = {({ const Value t15909 = get(o_15807, NM(390), SITE(10192)); truthy(t15909) ? t15909 : Value(0.0); })}; call(G.clamp4_264, undefined, t15908, uint32_t(1)); }); Value fly3_15821 = ({ const Value t15910[] = {w_15820, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t15910, uint32_t(3)); }); bool step5_15822 = (({ Value t15911 = get(o_15807, NM(496), SITE(10193)); !equal(t15911, ({ 0.0; undefined; })); }) && less(w_15820, Value(0.3), 0)); Value sexy_15823 = ({ const Value t15912[] = {id_15813, Value(71.0)}; call(G.hash_268, undefined, t15912, uint32_t(2)); });
Value suit2_15824 = get(o_15807, NM(880), SITE(10194)); Value coat3_15825 = ({ const Value t15920 = ({ const Value t15915 = ({ const Value t15914 = ({ const bool t15913 = !truthy(suit2_15824); !t15913 ? Value(t15913) : get(o_15807, NM(168), SITE(10195)); }); !truthy(t15914) ? t15914 : Value(!truthy(chick_15810)); }); !truthy(t15915) ? t15915 : Value(!truthy(get(o_15807, NM(985), SITE(10196)))); }); !truthy(t15920) ? t15920 : ({ Value t15919 = get(q2_15808, NM(1032), SITE(10197)); element(t15919, ({ const Value t15916[] = {Value(({ Value t15918 = ({ const Value t15917[] = {id_15813, Value(41.0)}; call(G.hash_268, undefined, t15917, uint32_t(2)); }); (num(t15918) * num(lengthOf(get(q2_15808, NM(1032), SITE(10198)), SITE(10199)))); }))}; call(G.floor2_1872, undefined, t15916, uint32_t(1)); })); }); }); Value C7_15826 = (truthy(chick_15810) ? listed({({ const Value t15921 = get(o_15807, NM(204), SITE(10200)); truthy(t15921) ? t15921 : TX(987); }), TX(988), TX(989), ({ const Value t15922 = get(o_15807, NM(204), SITE(10201)); truthy(t15922) ? t15922 : TX(987); })}) : (truthy(coat3_15825) ? ({ const Value t15923 = coat3_15825; ({ const Value t15924[] = {Value(function(w1101, "", 1, {o_15807}, 2))}; invoke(t15923, NM(16), SITE(10202), t15924, uint32_t(1)); }); }) : (truthy(({ const Value t15931 = suit2_15824; truthy(t15931) ? t15931 : ({ const bool t15930 = less(lengthOf(get(q2_15808, NM(1032), SITE(10210)), SITE(10211)), Value(1.0), 1); !t15930 ? Value(t15930) : get(o_15807, NM(204), SITE(10212)); }); })) ? listed({get(o_15807, NM(204), SITE(10203)), ({ const Value t15925[] = {get(o_15807, NM(204), SITE(10204)), TX(990), Value(0.22)}; call(G.blend3_1878, undefined, t15925, uint32_t(3)); }), ({ const Value t15926[] = {get(o_15807, NM(204), SITE(10205)), TX(990), Value(0.6)}; call(G.blend3_1878, undefined, t15926, uint32_t(3)); }), ({ const Value t15927 = get(o_15807, NM(255), SITE(10206)); truthy(t15927) ? t15927 : get(o_15807, NM(204), SITE(10207)); })}) : ({ const Value t15928 = element(get(q2_15808, NM(1032), SITE(10208)), 0.0); ({ const Value t15929[] = {Value(function(w1102, "", 1, {o_15807}, 2))}; invoke(t15928, NM(16), SITE(10209), t15929, uint32_t(1)); }); })))); Value base11_15828 = element(C7_15826, 0.0); Value back6_15829 = element(C7_15826, 1.0); Value tipc_15830 = element(C7_15826, 2.0); Value headc_15831 = element(C7_15826, 3.0); Value breast_15832 = ({ const Value t15932 = element(C7_15826, 4.0); truthy(t15932) ? t15932 : element(C7_15826, 0.0); }); Value out10_15833 = ({ const Value t15933[] = {base11_15828, TX(900), Value(0.8)}; call(G.blend3_1878, undefined, t15933, uint32_t(3)); });
const Value t15934 = listOf(get(q2_15808, NM(129), SITE(10213))); Value bx4_15834 = element(t15934, 0.0); Value by0_15835 = element(t15934, 1.0); Value a2_15836 = element(t15934, 2.0); Value b_15837 = element(t15934, 3.0); Value tilt0_15838 = element(t15934, 4.0); double crouch_15839 = (({ Value t15936 = ({ const Value t15935 = get(o_15807, NM(877), SITE(10214)); truthy(t15935) ? t15935 : Value(0.0); }); (num(t15936) * num(element(get(q2_15808, NM(407), SITE(10215)), 1.0))); }) * 0.5); Value flare_15840 = ({ const Value t15937 = get(o_15807, NM(1033), SITE(10216)); truthy(t15937) ? t15937 : Value(0.0); }); double by3_15841 = ({ double t15940 = (num(by0_15835) - crouch_15839); (t15940 + (step5_15822 ? ((num(({ const Value t15938[] = {({ const Value t15939[] = {get(o_15807, NM(496), SITE(10217))}; call(G.sin4_1864, undefined, t15939, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15938, uint32_t(1)); })) * 0.012) * num(H7_15811)) : 0.0)); }); Value tilt2_15842 = ({ Value t15946 = ({ Value t15943 = ({ const Value t15941[] = {tilt0_15838, Value((0.04 + (num(({ const Value t15942 = get(o_15807, NM(1034), SITE(10218)); truthy(t15942) ? t15942 : Value(0.0); })) * 0.35))), fly3_15821}; call(G.mix3_265, undefined, t15941, uint32_t(3)); }); add(t15943, Value((num(flare_15840) * 0.85))); }); add(t15946, Value((truthy(({ const bool t15945 = step5_15822; !t15945 ? Value(t15945) : get(q2_15808, NM(1035), SITE(10220)); })) ? (0.05 * num(({ const Value t15944[] = {get(o_15807, NM(496), SITE(10219))}; call(G.sin4_1864, undefined, t15944, uint32_t(1)); }))) : 0.0))); }); Value ct_15843 = ({ const Value t15947[] = {tilt2_15842}; call(G.cos3_1865, undefined, t15947, uint32_t(1)); }); Value st6_15844 = ({ const Value t15948[] = {tilt2_15842}; call(G.sin4_1864, undefined, t15948, uint32_t(1)); }); Value legs_15846 = ({ const Value t15949 = get(o_15807, NM(258), SITE(10221)); !t15949.none() ? t15949 : Value((less(w_15820, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_15847 = ({ const Value t15950[] = {({ const Value t15951 = get(o_15807, NM(990), SITE(10222)); truthy(t15951) ? t15951 : Value(0.0); })}; call(G.clamp4_264, undefined, t15950, uint32_t(1)); }); Value jerk_15848 = ((((near14_15816 && !step5_15822) && !truthy(eat_15847)) && !truthy(w_15820)) ? ({ const Value t15952[] = {id_15813, ({ const Value t15953[] = {Value(({ double t15954 = (num(T6_15814) * 0.9); (t15954 + (num(id_15813) * 0.3)); }))}; call(G.floor2_1872, undefined, t15953, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t15952, uint32_t(3)); }) : Value(0.5)); double bob_15849 = (truthy(({ const bool t15959 = step5_15822; !t15959 ? Value(t15959) : get(q2_15808, NM(514), SITE(10224)); })) ? ({ double t15958 = (0.035 * num(H7_15811)); (t15958 * num(({ const Value t15955 = Value(function(w1105, "", 1, {}, 2)); ({ const Value t15956[] = {Value(Jmod(({ Value t15957 = get(o_15807, NM(496), SITE(10223)); (num(t15957) / num(G.PI4_1873)); }), 1.0))}; call(t15955, undefined, t15956, uint32_t(1)); }); }))); }) : 0.0); double pick7_15850 = (truthy(eat_15847) ? (0.5 + (0.5 * num(({ const Value t15960[] = {add(Value((num(T6_15814) * 9.0)), id_15813)}; call(G.sin4_1864, undefined, t15960, uint32_t(1)); })))) : 0.0); Value preen_15851 = ((((near14_15816 && !step5_15822) && !truthy(eat_15847)) && !truthy(w_15820)) ? ({ const Value t15961[] = {T6_15814, id_15813, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1903, undefined, t15961, uint32_t(8)); }) : Value(0.0));
Value hx7_15852 = add(element(get(q2_15808, NM(140), SITE(10225)), 0.0), Value(bob_15849)); Value hy2_15853 = Value((num(element(get(q2_15808, NM(140), SITE(10226)), 1.0)) - crouch_15839)); Value ha_15854 = Value(((num(jerk_15848) - 0.5) * 0.3));
const Value t15963 = listOf(({ Value t15962 = element(get(q2_15808, NM(1036), SITE(10227)), 0.0); f1104(t15962, element(get(q2_15808, NM(1036), SITE(10228)), 1.0), bx4_15834, ct_15843, st6_15844, by3_15841); })); Value fx2_15855 = element(t15963, 0.0); Value fy2_15856 = element(t15963, 1.0);
(void)(hx7_15852 = ({ const Value t15964[] = {hx7_15852, fx2_15855, fly3_15821}; call(G.mix3_265, undefined, t15964, uint32_t(3)); }));
(void)(hy2_15853 = ({ const Value t15965[] = {hy2_15853, fy2_15856, fly3_15821}; call(G.mix3_265, undefined, t15965, uint32_t(3)); }));
(void)(ha_15854 = ({ const Value t15966[] = {ha_15854, Value(({ double t15967 = (num(tilt2_15842) * 0.3); (t15967 + (truthy(flare_15840) ? ((-0.35) * num(flare_15840)) : 0.0)); })), fly3_15821}; call(G.mix3_265, undefined, t15966, uint32_t(3)); }));
if (truthy(eat_15847)) {
{
(void)(hx7_15852 = ({ const Value t15968[] = {hx7_15852, ({ Value t15970 = ({ Value t15969 = add(bx4_15834, Value((num(a2_15836) * 0.75))); add(t15969, Value((num(element(get(q2_15808, NM(1037), SITE(10229)), 0.0)) * 0.4))); }); add(t15970, Value((0.1 * num(H7_15811)))); }), eat_15847}; call(G.mix3_265, undefined, t15968, uint32_t(3)); }));
(void)(hy2_15853 = ({ const Value t15971[] = {hy2_15853, Value(({ double t15973 = ({ double t15972 = (num(element(get(q2_15808, NM(1037), SITE(10230)), 0.0)) * 0.8); (t15972 + (num(element(get(q2_15808, NM(140), SITE(10231)), 2.0)) * 0.6)); }); (t15973 + ((0.1 * num(H7_15811)) * (1.0 - pick7_15850))); })), eat_15847}; call(G.mix3_265, undefined, t15971, uint32_t(3)); }));
(void)(ha_15854 = ({ const Value t15974[] = {ha_15854, Value((-1.15)), eat_15847}; call(G.mix3_265, undefined, t15974, uint32_t(3)); }));
}
}
if (truthy(preen_15851)) {
{
(void)(hx7_15852 = ({ const Value t15975[] = {hx7_15852, add(bx4_15834, Value((num(a2_15836) * 0.15))), preen_15851}; call(G.mix3_265, undefined, t15975, uint32_t(3)); }));
(void)(hy2_15853 = ({ const Value t15976[] = {hy2_15853, Value((by3_15841 + (num(b_15837) * 1.35))), preen_15851}; call(G.mix3_265, undefined, t15976, uint32_t(3)); }));
(void)(ha_15854 = ({ const Value t15977[] = {ha_15854, Value((-0.7)), preen_15851}; call(G.mix3_265, undefined, t15977, uint32_t(3)); }));
}
}
double turned3_15857 = (less(preen_15851, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t15978 = c2_15802; invoke(t15978, NM(35), SITE(10232), nullptr, uint32_t(0)); });
(void)({ const Value t15979 = c2_15802; ({ const Value t15980[] = {x_15804, y_15805}; invoke(t15979, NM(187), SITE(10233), t15980, uint32_t(2)); }); });
if (truthy(get(o_15807, NM(380), SITE(10234)))) {
(void)({ const Value t15981 = c2_15802; ({ const Value t15982[] = {Value((-num(get(o_15807, NM(380), SITE(10235)))))}; invoke(t15981, NM(279), SITE(10236), t15982, uint32_t(1)); }); });
}
(void)({ const Value t15983 = c2_15802; ({ const Value t15984[] = {Value((num(({ const Value t15985 = get(o_15807, NM(370), SITE(10237)); truthy(t15985) ? t15985 : Value(1.0); })) * m3_15809)), Value((-m3_15809))}; invoke(t15983, NM(188), SITE(10238), t15984, uint32_t(2)); }); });
(void)({ const Value t15987 = ({ const Value t15986 = TX(225); set(c2_15802, NM(325), t15986, SITE(10239)); t15986; }); set(c2_15802, NM(303), t15987, SITE(10240)); t15987; });
Value al_15858 = get(c2_15802, NM(30), SITE(10241));
if (truthy(({ const bool t15988 = step5_15822; !t15988 ? Value(t15988) : get(q2_15808, NM(1038), SITE(10242)); }))) {
(void)({ const Value t15989 = c2_15802; ({ const Value t15990[] = {Value(0.0), Value((0.035 * num(({ const Value t15991[] = {({ const Value t15992[] = {get(o_15807, NM(496), SITE(10243))}; call(G.sin4_1864, undefined, t15992, uint32_t(1)); })}; call(G.abs3_1868, undefined, t15991, uint32_t(1)); }))))}; invoke(t15989, NM(187), SITE(10244), t15990, uint32_t(2)); }); });
}
const Value t15993 = listOf(get(q2_15808, NM(407), SITE(10245))); Value lx2_15860 = element(t15993, 0.0); Value heel_15861 = element(t15993, 1.0); Value lt_15862 = element(t15993, 2.0); Value lcol_15863 = element(t15993, 3.0); double hipY_15864 = (num(by0_15835) - (num(b_15837) * 0.55)); Value LEG2_15865 = (truthy(suit2_15824) ? get(suit2_15824, NM(408), SITE(10246)) : (truthy(chick_15810) ? TX(991) : f1103(lcol_15863, o_15807)));
double L5_15867 = ((num(get(q2_15808, NM(527), SITE(10247))) / 2.0) * 0.9); Value f3_15868 = ({ const Value t15994 = get(o_15807, NM(1039), SITE(10248)); truthy(t15994) ? t15994 : Value(0.0); }); Value amp_15869 = ({ const Value t15995 = get(o_15807, NM(739), SITE(10249)); !t15995.none() ? t15995 : Value(0.9); }); double rise_15870 = (less(({ const Value t15997[] = {f3_15868}; call(G.cos3_1865, undefined, t15997, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t15996[] = {f3_15868}; call(G.cos3_1865, undefined, t15996, uint32_t(1)); }))) * num(amp_15869))) : 1.0); Value ph1_15871 = ({ const Value t15998[] = {({ Value t16001 = ({ const Value t15999 = get(q2_15808, NM(1040), SITE(10250)); truthy(t15999) ? t15999 : Value(0.1); }); add(t16001, Value((num(amp_15869) * (0.12 + (0.85 * num(({ const Value t16000[] = {f3_15868}; call(G.sin4_1864, undefined, t16000, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16002[] = {f3_15868}; call(G.sin4_1864, undefined, t16002, uint32_t(1)); }))))), flare_15840}; call(G.mix3_265, undefined, t15998, uint32_t(3)); }); Value ph2_15872 = ({ const Value t16003[] = {Value(({ double t16006 = (num(({ const Value t16004 = get(q2_15808, NM(1040), SITE(10251)); truthy(t16004) ? t16004 : Value(0.05); })) * 1.2); (t16006 + (num(amp_15869) * (0.05 + (0.95 * num(({ const Value t16005[] = {Value((num(f3_15868) - 0.75))}; call(G.sin4_1864, undefined, t16005, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16007[] = {Value((num(f3_15868) - 0.9))}; call(G.sin4_1864, undefined, t16007, uint32_t(1)); }))))), flare_15840}; call(G.mix3_265, undefined, t16003, uint32_t(3)); }); Value S110_15873 = ({ double t16008 = (num(a2_15836) * 0.5); f1104(Value(t16008), Value((num(b_15837) * 0.45)), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value S210_15874 = ({ double t16009 = ((-num(a2_15836)) * 0.5); f1104(Value(t16009), Value((num(b_15837) * 0.3)), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value F6_15875 = ({ double t16010 = ((-num(a2_15836)) * 1.12); f1104(Value(t16010), Value((num(b_15837) * 0.1)), bx4_15834, ct_15843, st6_15844, by3_15841); });


if (less(w_15820, Value(0.02), 1)) {
(void)f1108(true, L5_15867, rise_15870, S110_15873, a2_15836, flare_15840, ph1_15871, ph2_15872, w_15820, b_15837, F6_15875, q2_15808, S210_15874, c2_15802, near14_15816, back6_15829, fine2_15815, tipc_15830, lw_15818, al_15858, line10_15819, o_15807);
}
(void)f1107(true, lx2_15860, bx4_15834, b_15837, H7_15811, legs_15846, q2_15808, a2_15836, heel_15861, by3_15841, hipY_15864, step5_15822, o_15807, crouch_15839, LEG2_15865, c2_15802, lt_15862, chick_15810, m3_15809, fine2_15815, ct_15843, st6_15844);
(void)f1109(q2_15808, flare_15840, fly3_15821, a2_15836, b_15837, w_15820, tilt2_15842, c2_15802, name_15803, base11_15828, tipc_15830, back6_15829, near14_15816, lw_15818, bx4_15834, ct_15843, st6_15844, by3_15841, fine2_15815, al_15858, line10_15819);
(void)f1107(false, lx2_15860, bx4_15834, b_15837, H7_15811, legs_15846, q2_15808, a2_15836, heel_15861, by3_15841, hipY_15864, step5_15822, o_15807, crouch_15839, LEG2_15865, c2_15802, lt_15862, chick_15810, m3_15809, fine2_15815, ct_15843, st6_15844);
Value N1_15878 = ({ double t16011 = (num(a2_15836) * 0.62); f1104(Value(t16011), Value((num(b_15837) * 0.28)), bx4_15834, ct_15843, st6_15844, by3_15841); }); double hr_15879 = ({ Value t16012 = element(get(q2_15808, NM(140), SITE(10252)), 2.0); (num(t16012) * (truthy(chick_15810) ? 1.25 : 1.0)); }); Value ends4_15880 = listed({Value((num(hx7_15852) - ((hr_15879 * 0.3) * turned3_15857))), Value((num(hy2_15853) - (hr_15879 * 0.35)))});
(void)({ const Value t16013 = c2_15802; invoke(t16013, NM(119), SITE(10253), nullptr, uint32_t(0)); });
(void)f1112(a2_15836, b_15837, c2_15802, bx4_15834, ct_15843, st6_15844, by3_15841);
(void)f1110(q2_15808, eat_15847, fly3_15821, N1_15878, ends4_15880, H7_15811, c2_15802, a2_15836, b_15837, bx4_15834, ct_15843, st6_15844, by3_15841);
(void)({ const Value t16014 = c2_15802; ({ const Value t16015[] = {add(hx7_15852, Value(hr_15879)), hy2_15853}; invoke(t16014, NM(326), SITE(10254), t16015, uint32_t(2)); }); });
(void)({ const Value t16016 = c2_15802; ({ const Value t16017[] = {hx7_15852, hy2_15853, Value(hr_15879), Value(0.0), Value(G.TAU17_1863)}; invoke(t16016, NM(275), SITE(10255), t16017, uint32_t(5)); }); });
(void)f1106(2.0, fine2_15815, al_15858, c2_15802, line10_15819, lw_15818);
(void)({ const Value t16018 = c2_15802; invoke(t16018, NM(119), SITE(10256), nullptr, uint32_t(0)); });
(void)f1112(a2_15836, b_15837, c2_15802, bx4_15834, ct_15843, st6_15844, by3_15841);
(void)({ const Value t16019 = breast_15832; set(c2_15802, NM(27), t16019, SITE(10257)); t16019; });
(void)({ const Value t16020 = c2_15802; invoke(t16020, NM(204), SITE(10258), nullptr, uint32_t(0)); });
(void)({ const Value t16021 = c2_15802; invoke(t16021, NM(119), SITE(10259), nullptr, uint32_t(0)); });
(void)f1110(q2_15808, eat_15847, fly3_15821, N1_15878, ends4_15880, H7_15811, c2_15802, a2_15836, b_15837, bx4_15834, ct_15843, st6_15844, by3_15841);
(void)({ const Value t16023 = (truthy(get(q2_15808, NM(900), SITE(10261))) ? headc_15831 : (truthy(({ const Value t16022 = get(q2_15808, NM(666), SITE(10260)); truthy(t16022) ? t16022 : element(C7_15826, 4.0); })) ? headc_15831 : base11_15828)); set(c2_15802, NM(27), t16023, SITE(10262)); t16023; });
(void)({ const Value t16024 = c2_15802; invoke(t16024, NM(204), SITE(10263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16025 = get(q2_15808, NM(900), SITE(10264)); !truthy(t16025) ? t16025 : Value(fine2_15815); }))) {
{
(void)({ const Value t16026 = c2_15802; invoke(t16026, NM(119), SITE(10265), nullptr, uint32_t(0)); });
Value p_15953 = ({ double t16027 = (num(a2_15836) * 0.72); f1104(Value(t16027), Value((num(b_15837) * 0.5)), bx4_15834, ct_15843, st6_15844, by3_15841); });
(void)({ const Value t16028 = c2_15802; ({ const Value t16029[] = {element(p_15953, 0.0), element(p_15953, 1.0), Value((num(b_15837) * 0.42)), Value((num(b_15837) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1863)}; invoke(t16028, NM(324), SITE(10266), t16029, uint32_t(7)); }); });
(void)({ const Value t16031 = (truthy(get(q2_15808, NM(977), SITE(10267))) ? base11_15828 : ({ const Value t16030[] = {back6_15829, TX(992), Value(0.15)}; call(G.blend3_1878, undefined, t16030, uint32_t(3)); })); set(c2_15802, NM(27), t16031, SITE(10268)); t16031; });
(void)({ const Value t16032 = c2_15802; invoke(t16032, NM(204), SITE(10269), nullptr, uint32_t(0)); });
}
}
if (fine2_15815) {
{
Value G23_15954 = ({ const Value t16033 = c2_15802; ({ const Value t16034[] = {Value(0.0), add(Value(by3_15841), b_15837), Value(0.0), Value((by3_15841 - num(b_15837)))}; invoke(t16033, NM(301), SITE(10270), t16034, uint32_t(4)); }); });
(void)({ const Value t16035 = G23_15954; ({ const Value t16036[] = {Value(0.0), TX(984)}; invoke(t16035, NM(45), SITE(10271), t16036, uint32_t(2)); }); });
(void)({ const Value t16037 = G23_15954; ({ const Value t16038[] = {Value(0.5), TX(917)}; invoke(t16037, NM(45), SITE(10272), t16038, uint32_t(2)); }); });
(void)({ const Value t16039 = G23_15954; ({ const Value t16040[] = {Value(1.0), TX(918)}; invoke(t16039, NM(45), SITE(10273), t16040, uint32_t(2)); }); });
(void)({ const Value t16041 = c2_15802; invoke(t16041, NM(119), SITE(10274), nullptr, uint32_t(0)); });
(void)f1112(a2_15836, b_15837, c2_15802, bx4_15834, ct_15843, st6_15844, by3_15841);
(void)({ const Value t16042 = G23_15954; set(c2_15802, NM(27), t16042, SITE(10275)); t16042; });
(void)({ const Value t16043 = c2_15802; invoke(t16043, NM(204), SITE(10276), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16044 = get(q2_15808, NM(977), SITE(10277)); !truthy(t16044) ? t16044 : Value(!truthy(w_15820)); }))) {
{
(void)({ const Value t16045 = c2_15802; invoke(t16045, NM(119), SITE(10278), nullptr, uint32_t(0)); });
(void)({ const Value t16046 = c2_15802; ({ const Value t16047[] = {add(element(N1_15878, 0.0), Value(0.05)), add(element(N1_15878, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1863)}; invoke(t16046, NM(324), SITE(10279), t16047, uint32_t(7)); }); });
(void)({ const Value t16048 = f1103(TX(993), o_15807); set(c2_15802, NM(27), t16048, SITE(10280)); t16048; });
(void)({ const Value t16049 = c2_15802; invoke(t16049, NM(204), SITE(10281), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_15820, Value(0.45), 0)) {
{
double k_15955 = (1.0 - (num(w_15820) / 0.45)); Value s1_15956 = ({ double t16050 = (num(a2_15836) * 0.55); f1104(Value(t16050), Value((num(b_15837) * 0.35)), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value e_15957 = ({ double t16051 = ((-num(a2_15836)) * 1.18); f1104(Value(t16051), Value(((-num(b_15837)) * 0.02)), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value lo_15958 = ({ double t16052 = ((-num(a2_15836)) * 0.1); f1104(Value(t16052), Value(((-num(b_15837)) * 0.62)), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value hi_15959 = ({ double t16053 = ((-num(a2_15836)) * 0.1); f1104(Value(t16053), Value((num(b_15837) * 0.98)), bx4_15834, ct_15843, st6_15844, by3_15841); });
(void)({ const double t16054 = (num(al_15858) * k_15955); set(c2_15802, NM(30), Value(t16054), SITE(10282)); t16054; });
(void)({ const Value t16055 = c2_15802; invoke(t16055, NM(119), SITE(10283), nullptr, uint32_t(0)); });
(void)({ const Value t16056 = c2_15802; ({ Arr* t16057 = array(1); spread(t16057, s1_15956); const Value t16057r = invoke(t16056, NM(326), SITE(10284), t16057->a, uint32_t(t16057->n)); keep(t16057); t16057r; }); });
(void)({ const Value t16058[] = {c2_15802, element(hi_15959, 0.0), element(hi_15959, 1.0), e_15957}; call(G.curveTo_1914, undefined, t16058, uint32_t(4)); });
(void)({ const Value t16059[] = {c2_15802, element(lo_15958, 0.0), element(lo_15958, 1.0), s1_15956}; call(G.curveTo_1914, undefined, t16059, uint32_t(4)); });
(void)({ const Value t16060 = c2_15802; invoke(t16060, NM(277), SITE(10285), nullptr, uint32_t(0)); });
(void)({ const Value t16061 = back6_15829; set(c2_15802, NM(27), t16061, SITE(10286)); t16061; });
(void)({ const Value t16062 = c2_15802; invoke(t16062, NM(204), SITE(10287), nullptr, uint32_t(0)); });
if (fine2_15815) {
{
(void)({ const Value t16063 = c2_15802; invoke(t16063, NM(35), SITE(10288), nullptr, uint32_t(0)); });
(void)({ const Value t16064 = c2_15802; invoke(t16064, NM(121), SITE(10289), nullptr, uint32_t(0)); });
Value d_15960 = f1104(Value(((-num(a2_15836)) * 0.55)), Value(0.0), bx4_15834, ct_15843, st6_15844, by3_15841);
(void)({ const Value t16065 = c2_15802; invoke(t16065, NM(119), SITE(10290), nullptr, uint32_t(0)); });
(void)({ const Value t16066 = c2_15802; ({ Arr* t16067 = array(1); spread(t16067, d_15960); const Value t16067r = invoke(t16066, NM(326), SITE(10291), t16067->a, uint32_t(t16067->n)); keep(t16067); t16067r; }); });
(void)({ const Value t16068 = c2_15802; ({ Arr* t16069 = array(1); spread(t16069, ({ double t16070 = ((-num(a2_15836)) * 1.3); f1104(Value(t16070), Value((num(b_15837) * 0.7)), bx4_15834, ct_15843, st6_15844, by3_15841); })); const Value t16069r = invoke(t16068, NM(276), SITE(10292), t16069->a, uint32_t(t16069->n)); keep(t16069); t16069r; }); });
(void)({ const Value t16071 = c2_15802; ({ Arr* t16072 = array(1); spread(t16072, ({ double t16073 = ((-num(a2_15836)) * 1.3); f1104(Value(t16073), Value(((-num(b_15837)) * 0.7)), bx4_15834, ct_15843, st6_15844, by3_15841); })); const Value t16072r = invoke(t16071, NM(276), SITE(10293), t16072->a, uint32_t(t16072->n)); keep(t16072); t16072r; }); });
(void)({ const Value t16074 = c2_15802; invoke(t16074, NM(277), SITE(10294), nullptr, uint32_t(0)); });
(void)({ const Value t16075 = tipc_15830; set(c2_15802, NM(27), t16075, SITE(10295)); t16075; });
(void)({ const Value t16076 = c2_15802; invoke(t16076, NM(204), SITE(10296), nullptr, uint32_t(0)); });
if (near14_15816) {
{
(void)({ const Value t16077 = TX(994); set(c2_15802, NM(289), t16077, SITE(10297)); t16077; });
(void)({ const double t16078 = lw_15818; set(c2_15802, NM(290), Value(t16078), SITE(10298)); t16078; });
(void)({ const Value t16079 = c2_15802; invoke(t16079, NM(119), SITE(10299), nullptr, uint32_t(0)); });
for (Walk t16080(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16080.next();) { Value v_15961 = t16080.now();
{
Value p_15962 = ({ double t16081 = (num(a2_15836) * 0.3); f1104(Value(t16081), Value((num(b_15837) * num(v_15961))), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value r4_15963 = ({ double t16082 = ((-num(a2_15836)) * 0.3); f1104(Value(t16082), Value((num(b_15837) * (num(v_15961) - 0.12))), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value z_15964 = ({ double t16083 = ((-num(a2_15836)) * 1.05); f1104(Value(t16083), Value((num(b_15837) * ((num(v_15961) * 0.25) - 0.02))), bx4_15834, ct_15843, st6_15844, by3_15841); });
(void)({ const Value t16084 = c2_15802; ({ Arr* t16085 = array(1); spread(t16085, p_15962); const Value t16085r = invoke(t16084, NM(326), SITE(10300), t16085->a, uint32_t(t16085->n)); keep(t16085); t16085r; }); });
(void)({ const Value t16086[] = {c2_15802, element(r4_15963, 0.0), element(r4_15963, 1.0), z_15964}; call(G.curveTo_1914, undefined, t16086, uint32_t(4)); });
}
}
(void)({ const Value t16087 = c2_15802; invoke(t16087, NM(291), SITE(10301), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16088 = c2_15802; invoke(t16088, NM(40), SITE(10302), nullptr, uint32_t(0)); });
(void)f1106(0.9, fine2_15815, al_15858, c2_15802, line10_15819, lw_15818);
}
}
(void)({ const Value t16089 = al_15858; set(c2_15802, NM(30), t16089, SITE(10303)); t16089; });
}
}
if (truthy(({ const Value t16090 = get(q2_15808, NM(1041), SITE(10304)); !truthy(t16090) ? t16090 : Value(near14_15816); }))) {
{
(void)({ const Value t16091 = TX(995); set(c2_15802, NM(27), t16091, SITE(10305)); t16091; });
(void)({ const Value t16092 = c2_15802; invoke(t16092, NM(119), SITE(10306), nullptr, uint32_t(0)); });
{ double i_15965 = 0.0;
for (; (i_15965 < 34.0); (i_15965 = (i_15965 + 1.0))) {
{
Value p_15966 = ({ double t16096 = (num(a2_15836) * ((-0.85) + (1.5 * num(({ const Value t16094[] = {Value(3.0), Value(i_15965)}; call(G.hash_268, undefined, t16094, uint32_t(2)); }))))); f1104(Value(t16096), Value((num(b_15837) * ((-0.7) + (1.4 * num(({ const Value t16095[] = {Value(4.0), Value(i_15965)}; call(G.hash_268, undefined, t16095, uint32_t(2)); })))))), bx4_15834, ct_15843, st6_15844, by3_15841); });
(void)({ const Value t16097 = c2_15802; ({ const Value t16098[] = {add(element(p_15966, 0.0), Value(0.007)), element(p_15966, 1.0)}; invoke(t16097, NM(326), SITE(10307), t16098, uint32_t(2)); }); });
(void)({ const Value t16099 = c2_15802; ({ const Value t16100[] = {element(p_15966, 0.0), element(p_15966, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1863)}; invoke(t16099, NM(275), SITE(10308), t16100, uint32_t(5)); }); });
}
} }
(void)({ const Value t16101 = c2_15802; invoke(t16101, NM(204), SITE(10309), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16103 = ({ const Value t16102 = get(q2_15808, NM(1042), SITE(10310)); truthy(t16102) ? t16102 : get(q2_15808, NM(1022), SITE(10311)); }); !truthy(t16103) ? t16103 : Value(near14_15816); }))) {
{
(void)({ const Value t16104 = TX(996); set(c2_15802, NM(289), t16104, SITE(10312)); t16104; });
(void)({ const double t16105 = 0.008; set(c2_15802, NM(290), Value(t16105), SITE(10313)); t16105; });
(void)({ const Value t16106 = c2_15802; invoke(t16106, NM(119), SITE(10314), nullptr, uint32_t(0)); });
{ double i_15967 = 0.0;
for (; (i_15967 < 12.0); (i_15967 = (i_15967 + 1.0))) {
{
Value p_15968 = ({ double t16110 = (num(a2_15836) * ((-0.6) + (1.1 * num(({ const Value t16108[] = {Value(3.0), Value(i_15967)}; call(G.hash_268, undefined, t16108, uint32_t(2)); }))))); f1104(Value(t16110), Value((num(b_15837) * ((-0.3) + (0.8 * num(({ const Value t16109[] = {Value(4.0), Value(i_15967)}; call(G.hash_268, undefined, t16109, uint32_t(2)); })))))), bx4_15834, ct_15843, st6_15844, by3_15841); });
(void)({ const Value t16111 = c2_15802; ({ const Value t16112[] = {element(p_15968, 0.0), element(p_15968, 1.0)}; invoke(t16111, NM(326), SITE(10315), t16112, uint32_t(2)); }); });
(void)({ const Value t16113 = c2_15802; ({ const Value t16114[] = {Value((num(element(p_15968, 0.0)) - 0.02)), Value((num(element(p_15968, 1.0)) - 0.004))}; invoke(t16113, NM(276), SITE(10316), t16114, uint32_t(2)); }); });
}
} }
(void)({ const Value t16115 = c2_15802; invoke(t16115, NM(291), SITE(10317), nullptr, uint32_t(0)); });
}
}
Value hd_15883 = ha_15854;
(void)({ const Value t16116 = c2_15802; invoke(t16116, NM(35), SITE(10318), nullptr, uint32_t(0)); });
(void)({ const Value t16117 = c2_15802; ({ const Value t16118[] = {hx7_15852, hy2_15853}; invoke(t16117, NM(187), SITE(10319), t16118, uint32_t(2)); }); });
(void)({ const Value t16119 = c2_15802; ({ const Value t16120[] = {Value(turned3_15857), Value(1.0)}; invoke(t16119, NM(188), SITE(10320), t16120, uint32_t(2)); }); });
(void)({ const Value t16121 = c2_15802; ({ const Value t16122[] = {hd_15883}; invoke(t16121, NM(279), SITE(10321), t16122, uint32_t(1)); }); });
const Value t16123 = listOf(get(q2_15808, NM(1037), SITE(10322))); Value bl0_15884 = element(t16123, 0.0); Value bh_15885 = element(t16123, 1.0); Value bk_15886 = element(t16123, 2.0); Value bc_15887 = element(t16123, 3.0); Value bl_15888 = (truthy(chick_15810) ? Value((num(bl0_15884) * 1.4)) : bl0_15884); Value BC_15889 = (truthy(suit2_15824) ? ({ const Value t16124[] = {f1103(bc_15887, o_15807), TX(313), Value(0.1)}; call(G.blend3_1878, undefined, t16124, uint32_t(3)); }) : (truthy(chick_15810) ? TX(997) : f1103(bc_15887, o_15807))); double X0_15890 = (hr_15879 * 0.72);
(void)({ const Value t16125 = c2_15802; invoke(t16125, NM(119), SITE(10323), nullptr, uint32_t(0)); });
if (equal(bk_15886, TX(998))) {
{
(void)({ const Value t16126 = c2_15802; ({ const Value t16127[] = {Value(X0_15890), Value((num(bh_15885) * 0.7))}; invoke(t16126, NM(326), SITE(10324), t16127, uint32_t(2)); }); });
(void)({ const Value t16128 = c2_15802; ({ const Value t16129[] = {add(Value(X0_15890), bl_15888), Value(((-num(bh_15885)) * 0.15))}; invoke(t16128, NM(276), SITE(10325), t16129, uint32_t(2)); }); });
(void)({ const Value t16130 = c2_15802; ({ const Value t16131[] = {Value(X0_15890), Value(((-num(bh_15885)) * 0.7))}; invoke(t16130, NM(276), SITE(10326), t16131, uint32_t(2)); }); });
}
}
if (equal(bk_15886, TX(999))) {
{
(void)({ const Value t16132 = c2_15802; ({ const Value t16133[] = {Value(X0_15890), Value((num(bh_15885) * 0.5))}; invoke(t16132, NM(326), SITE(10327), t16133, uint32_t(2)); }); });
(void)({ const Value t16134 = c2_15802; ({ const Value t16135[] = {Value((X0_15890 + (num(bl_15888) * 0.8))), Value((num(bh_15885) * 0.55)), add(Value(X0_15890), bl_15888), Value(((-num(bh_15885)) * 0.35))}; invoke(t16134, NM(327), SITE(10328), t16135, uint32_t(4)); }); });
(void)({ const Value t16136 = c2_15802; ({ const Value t16137[] = {Value((X0_15890 + (num(bl_15888) * 0.8))), Value(((-num(bh_15885)) * 0.4))}; invoke(t16136, NM(276), SITE(10329), t16137, uint32_t(2)); }); });
(void)({ const Value t16138 = c2_15802; ({ const Value t16139[] = {Value((X0_15890 + (num(bl_15888) * 0.7))), Value(((-num(bh_15885)) * 0.7))}; invoke(t16138, NM(276), SITE(10330), t16139, uint32_t(2)); }); });
(void)({ const Value t16140 = c2_15802; ({ const Value t16141[] = {Value(X0_15890), Value(((-num(bh_15885)) * 0.5))}; invoke(t16140, NM(276), SITE(10331), t16141, uint32_t(2)); }); });
}
}
if (equal(bk_15886, TX(933))) {
{
(void)({ const Value t16142 = c2_15802; ({ const Value t16143[] = {Value((X0_15890 * 0.8)), Value((num(bh_15885) * 0.75))}; invoke(t16142, NM(326), SITE(10332), t16143, uint32_t(2)); }); });
(void)({ const Value t16144 = c2_15802; ({ const Value t16145[] = {Value((X0_15890 + (num(bl_15888) * 1.1))), Value((num(bh_15885) * 0.8)), Value((X0_15890 + (num(bl_15888) * 0.85))), Value(((-num(bh_15885)) * 0.95))}; invoke(t16144, NM(327), SITE(10333), t16145, uint32_t(4)); }); });
(void)({ const Value t16146 = c2_15802; ({ const Value t16147[] = {Value((X0_15890 + (num(bl_15888) * 0.5))), Value(((-num(bh_15885)) * 0.3))}; invoke(t16146, NM(276), SITE(10334), t16147, uint32_t(2)); }); });
(void)({ const Value t16148 = c2_15802; ({ const Value t16149[] = {Value((X0_15890 * 0.8)), Value(((-num(bh_15885)) * 0.6))}; invoke(t16148, NM(276), SITE(10335), t16149, uint32_t(2)); }); });
}
}
if (equal(bk_15886, TX(1000))) {
{
(void)({ const Value t16150 = c2_15802; ({ const Value t16151[] = {Value(X0_15890), Value((num(bh_15885) * 0.6))}; invoke(t16150, NM(326), SITE(10336), t16151, uint32_t(2)); }); });
(void)({ const Value t16152 = c2_15802; ({ const Value t16153[] = {add(Value(X0_15890), bl_15888), Value(((-num(bh_15885)) * 0.3))}; invoke(t16152, NM(276), SITE(10337), t16153, uint32_t(2)); }); });
(void)({ const Value t16154 = c2_15802; ({ const Value t16155[] = {Value(X0_15890), Value(((-num(bh_15885)) * 0.6))}; invoke(t16154, NM(276), SITE(10338), t16155, uint32_t(2)); }); });
}
}
if (equal(bk_15886, TX(1001))) {
{
(void)({ const Value t16156 = c2_15802; ({ const Value t16157[] = {Value((X0_15890 * 0.9)), Value((num(bh_15885) * 0.7))}; invoke(t16156, NM(326), SITE(10339), t16157, uint32_t(2)); }); });
(void)({ const Value t16158 = c2_15802; ({ const Value t16159[] = {Value((X0_15890 + (num(bl_15888) * 0.7))), Value((num(bh_15885) * 0.8)), add(Value(X0_15890), bl_15888), Value(((-num(bl_15888)) * 0.42))}; invoke(t16158, NM(327), SITE(10340), t16159, uint32_t(4)); }); });
(void)({ const Value t16160 = c2_15802; ({ const Value t16161[] = {Value((X0_15890 + (num(bl_15888) * 0.5))), Value(((-num(bh_15885)) * 0.4)), Value((X0_15890 * 0.9)), Value(((-num(bh_15885)) * 0.7))}; invoke(t16160, NM(327), SITE(10341), t16161, uint32_t(4)); }); });
}
}
if (equal(bk_15886, TX(606))) {
{
(void)({ const Value t16162 = c2_15802; ({ const Value t16163[] = {Value((X0_15890 * 0.85)), Value((num(bh_15885) * 0.75))}; invoke(t16162, NM(326), SITE(10342), t16163, uint32_t(2)); }); });
(void)({ const Value t16164 = c2_15802; ({ const Value t16165[] = {Value((X0_15890 + (num(bl_15888) * 0.4))), Value(((-num(bh_15885)) * 0.05)), add(Value(X0_15890), bl_15888), Value((num(bh_15885) * 0.02))}; invoke(t16164, NM(327), SITE(10343), t16165, uint32_t(4)); }); });
(void)({ const Value t16166 = c2_15802; ({ const Value t16167[] = {Value((X0_15890 + (num(bl_15888) * 1.12))), Value(((-num(bh_15885)) * 0.4)), Value((X0_15890 + (num(bl_15888) * 0.9))), Value(((-num(bh_15885)) * 0.5))}; invoke(t16166, NM(327), SITE(10344), t16167, uint32_t(4)); }); });
(void)({ const Value t16168 = c2_15802; ({ const Value t16169[] = {Value((X0_15890 * 0.85)), Value(((-num(bh_15885)) * 0.65))}; invoke(t16168, NM(276), SITE(10345), t16169, uint32_t(2)); }); });
}
}
if (equal(bk_15886, TX(1002))) {
{
double d_15969 = (((-0.62) * (1.0 - num(fly3_15821))) - 0.18);
(void)({ const Value t16170 = c2_15802; ({ const Value t16171[] = {Value((d_15969 * (truthy(eat_15847) ? 0.3 : 1.0)))}; invoke(t16170, NM(279), SITE(10346), t16171, uint32_t(1)); }); });
(void)({ const Value t16172 = c2_15802; ({ const Value t16173[] = {Value((X0_15890 * 0.6)), Value((num(bh_15885) * 0.5))}; invoke(t16172, NM(326), SITE(10347), t16173, uint32_t(2)); }); });
(void)({ const Value t16174 = c2_15802; ({ const Value t16175[] = {add(Value(X0_15890), bl_15888), Value((num(bh_15885) * 0.1))}; invoke(t16174, NM(276), SITE(10348), t16175, uint32_t(2)); }); });
(void)({ const Value t16176 = c2_15802; ({ const Value t16177[] = {Value((X0_15890 + (num(bl_15888) * 1.02))), Value(((-num(bh_15885)) * 0.3))}; invoke(t16176, NM(276), SITE(10349), t16177, uint32_t(2)); }); });
(void)({ const Value t16178 = c2_15802; ({ const Value t16179[] = {Value((X0_15890 + (num(bl_15888) * 0.35))), Value(((-num(bh_15885)) * 1.5)), Value((X0_15890 * 0.4)), Value(((-num(bh_15885)) * 0.9))}; invoke(t16178, NM(327), SITE(10350), t16179, uint32_t(4)); }); });
}
}
(void)({ const Value t16180 = c2_15802; invoke(t16180, NM(277), SITE(10351), nullptr, uint32_t(0)); });
(void)f1106(1.7, fine2_15815, al_15858, c2_15802, line10_15819, lw_15818);
(void)({ const Value t16181 = BC_15889; set(c2_15802, NM(27), t16181, SITE(10352)); t16181; });
(void)({ const Value t16182 = c2_15802; invoke(t16182, NM(204), SITE(10353), nullptr, uint32_t(0)); });
if ((near14_15816 && !equal(bk_15886, TX(998)))) {
{
(void)({ const Value t16183 = c2_15802; invoke(t16183, NM(119), SITE(10354), nullptr, uint32_t(0)); });
(void)({ const Value t16184 = c2_15802; ({ const Value t16185[] = {Value(X0_15890), Value(((-num(bh_15885)) * 0.05))}; invoke(t16184, NM(326), SITE(10355), t16185, uint32_t(2)); }); });
if (equal(bk_15886, TX(1001))) {
(void)({ const Value t16186 = c2_15802; ({ const Value t16187[] = {Value((X0_15890 + (num(bl_15888) * 0.6))), Value((num(bh_15885) * 0.15)), Value((X0_15890 + (num(bl_15888) * 0.95))), Value(((-num(bl_15888)) * 0.36))}; invoke(t16186, NM(327), SITE(10356), t16187, uint32_t(4)); }); });
} else {
(void)({ const Value t16188 = c2_15802; ({ const Value t16189[] = {Value((X0_15890 + (num(bl_15888) * 0.9))), Value(((-num(bh_15885)) * 0.2))}; invoke(t16188, NM(276), SITE(10357), t16189, uint32_t(2)); }); });
}
(void)({ const Value t16190 = TX(1003); set(c2_15802, NM(289), t16190, SITE(10358)); t16190; });
(void)({ const double t16191 = (lw_15818 * 0.9); set(c2_15802, NM(290), Value(t16191), SITE(10359)); t16191; });
(void)({ const Value t16192 = c2_15802; invoke(t16192, NM(291), SITE(10360), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_15886, TX(999)) && near14_15816)) {
{
(void)({ const Value t16193 = c2_15802; invoke(t16193, NM(119), SITE(10361), nullptr, uint32_t(0)); });
(void)({ const Value t16194 = c2_15802; ({ const Value t16195[] = {Value((X0_15890 + (num(bl_15888) * 0.74))), Value(((-num(bh_15885)) * 0.4)), Value((num(bh_15885) * 0.22)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16194, NM(275), SITE(10362), t16195, uint32_t(5)); }); });
(void)({ const Value t16196 = f1103(TX(1004), o_15807); set(c2_15802, NM(27), t16196, SITE(10363)); t16196; });
(void)({ const Value t16197 = c2_15802; invoke(t16197, NM(204), SITE(10364), nullptr, uint32_t(0)); });
}
}
if (equal(bk_15886, TX(1002))) {
(void)({ const Value t16198 = c2_15802; ({ const Value t16199[] = {Value(({ double t16200 = (-(((-0.62) * (1.0 - num(fly3_15821))) - 0.18)); (t16200 * (truthy(eat_15847) ? 0.3 : 1.0)); }))}; invoke(t16198, NM(279), SITE(10365), t16199, uint32_t(1)); }); });
}
(void)({ const Value t16201 = c2_15802; invoke(t16201, NM(119), SITE(10366), nullptr, uint32_t(0)); });
(void)({ const Value t16202 = c2_15802; ({ const Value t16203[] = {Value(((-hr_15879) * 0.05)), Value(0.0), Value((hr_15879 * 1.06)), Value((hr_15879 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16202, NM(324), SITE(10367), t16203, uint32_t(7)); }); });
(void)({ const Value t16204 = headc_15831; set(c2_15802, NM(27), t16204, SITE(10368)); t16204; });
(void)({ const Value t16205 = c2_15802; invoke(t16205, NM(204), SITE(10369), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16206 = get(q2_15808, NM(169), SITE(10370)); !truthy(t16206) ? t16206 : Value(near14_15816); }))) {
{
(void)({ const Value t16207 = c2_15802; invoke(t16207, NM(119), SITE(10371), nullptr, uint32_t(0)); });
(void)({ const Value t16208 = c2_15802; ({ const Value t16209[] = {Value((hr_15879 * 0.35)), Value(((-hr_15879) * 0.05)), Value((hr_15879 * 0.5)), Value((hr_15879 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16208, NM(324), SITE(10372), t16209, uint32_t(7)); }); });
(void)({ const Value t16210 = f1103(TX(1005), o_15807); set(c2_15802, NM(27), t16210, SITE(10373)); t16210; });
(void)({ const Value t16211 = c2_15802; invoke(t16211, NM(204), SITE(10374), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_15808, NM(440), SITE(10375)))) {
{
(void)({ const Value t16212 = c2_15802; invoke(t16212, NM(119), SITE(10376), nullptr, uint32_t(0)); });
(void)({ const Value t16213 = c2_15802; ({ const Value t16214[] = {Value((hr_15879 * 0.25)), Value((hr_15879 * 0.5)), Value((hr_15879 * 0.75)), Value((hr_15879 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16213, NM(324), SITE(10377), t16214, uint32_t(7)); }); });
(void)({ const Value t16215 = f1103(get(q2_15808, NM(440), SITE(10378)), o_15807); set(c2_15802, NM(27), t16215, SITE(10379)); t16215; });
(void)({ const Value t16216 = c2_15802; invoke(t16216, NM(204), SITE(10380), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16218 = ({ const Value t16217 = get(q2_15808, NM(1031), SITE(10381)); !truthy(t16217) ? t16217 : Value(!truthy(chick_15810)); }); !truthy(t16218) ? t16218 : Value(fine2_15815); }))) {
{
bool rooster2_15970 = less(sexy_15823, Value(0.25), 0); double z_15971 = (rooster2_15970 ? 1.5 : 0.85);
(void)({ const Value t16219 = f1103(TX(1006), o_15807); set(c2_15802, NM(27), t16219, SITE(10382)); t16219; });
(void)({ const Value t16220 = c2_15802; invoke(t16220, NM(119), SITE(10383), nullptr, uint32_t(0)); });
for (Walk t16221(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16221.next();) { const Value t16222 = listOf(t16221.now()); Value X_15972 = element(t16222, 0.0); Value Y_15973 = element(t16222, 1.0); Value r4_15974 = element(t16222, 2.0);
{
(void)({ const Value t16223 = c2_15802; ({ const Value t16224[] = {Value(({ double t16225 = (num(X_15972) * hr_15879); (t16225 + ((num(r4_15974) * hr_15879) * z_15971)); })), Value(((num(Y_15973) * hr_15879) * (0.9 + (z_15971 * 0.1))))}; invoke(t16223, NM(326), SITE(10384), t16224, uint32_t(2)); }); });
(void)({ const Value t16226 = c2_15802; ({ const Value t16227[] = {Value((num(X_15972) * hr_15879)), Value(((num(Y_15973) * hr_15879) * (0.9 + (z_15971 * 0.1)))), Value(((num(r4_15974) * hr_15879) * z_15971)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16226, NM(275), SITE(10385), t16227, uint32_t(5)); }); });
}
}
(void)({ const Value t16228 = c2_15802; ({ const Value t16229[] = {Value((hr_15879 * 0.85)), Value(((-hr_15879) * 0.85)), Value(((hr_15879 * 0.28) * z_15971)), Value(((hr_15879 * 0.45) * z_15971)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16228, NM(324), SITE(10386), t16229, uint32_t(7)); }); });
(void)({ const Value t16230 = c2_15802; invoke(t16230, NM(204), SITE(10387), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16231 = get(q2_15808, NM(1043), SITE(10388)); !truthy(t16231) ? t16231 : Value(fine2_15815); }))) {
{
(void)({ const Value t16232 = f1103(TX(1007), o_15807); set(c2_15802, NM(27), t16232, SITE(10389)); t16232; });
(void)({ const Value t16233 = c2_15802; invoke(t16233, NM(119), SITE(10390), nullptr, uint32_t(0)); });
(void)({ const Value t16234 = c2_15802; ({ const Value t16235[] = {Value((hr_15879 * 0.5)), Value(((-hr_15879) * 1.1)), Value((hr_15879 * 0.3)), Value((hr_15879 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1863)}; invoke(t16234, NM(324), SITE(10391), t16235, uint32_t(7)); }); });
(void)({ const Value t16236 = c2_15802; invoke(t16236, NM(204), SITE(10392), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16237 = get(q2_15808, NM(811), SITE(10393)); !truthy(t16237) ? t16237 : Value(fine2_15815); }))) {
{
(void)({ const Value t16238 = c2_15802; invoke(t16238, NM(119), SITE(10394), nullptr, uint32_t(0)); });
(void)({ const Value t16239 = c2_15802; ({ const Value t16240[] = {Value((hr_15879 * 0.3)), Value((hr_15879 * 0.85))}; invoke(t16239, NM(326), SITE(10395), t16240, uint32_t(2)); }); });
(void)({ const Value t16241 = c2_15802; ({ const Value t16242[] = {Value((-hr_15879)), Value((hr_15879 * 1.3)), Value(((-hr_15879) * 2.4)), Value((hr_15879 * (truthy(get(q2_15808, NM(1042), SITE(10396))) ? 1.3 : 0.35)))}; invoke(t16241, NM(327), SITE(10397), t16242, uint32_t(4)); }); });
(void)({ const Value t16243 = c2_15802; ({ const Value t16244[] = {Value(((-hr_15879) * 1.2)), Value((hr_15879 * 0.5)), Value(((-hr_15879) * 0.6)), Value((hr_15879 * 0.3))}; invoke(t16243, NM(327), SITE(10398), t16244, uint32_t(4)); }); });
(void)({ const Value t16245 = c2_15802; invoke(t16245, NM(277), SITE(10399), nullptr, uint32_t(0)); });
(void)({ const Value t16246 = (truthy(get(q2_15808, NM(1042), SITE(10400))) ? back6_15829 : tipc_15830); set(c2_15802, NM(27), t16246, SITE(10401)); t16246; });
(void)({ const Value t16247 = c2_15802; invoke(t16247, NM(204), SITE(10402), nullptr, uint32_t(0)); });
}
}
if (fine2_15815) {
{
double X_15975 = (hr_15879 * 0.32); double Y_15976 = (hr_15879 * 0.18); Value r4_15977 = ({ const Value t16248[] = {Value((hr_15879 * (truthy(chick_15810) ? 0.22 : 0.17))), Value((0.55 / m3_15809))}; call(G.max4_1867, undefined, t16248, uint32_t(2)); });
if (((Jmod(({ double t16249 = (num(T6_15814) * 0.31); (t16249 + (num(id_15813) * 0.211)); }), 1.0) < 0.025) && near14_15816)) {
{
(void)({ const Value t16250 = c2_15802; invoke(t16250, NM(119), SITE(10403), nullptr, uint32_t(0)); });
(void)({ const Value t16251 = c2_15802; ({ const Value t16252[] = {Value((X_15975 - num(r4_15977))), Value(Y_15976)}; invoke(t16251, NM(326), SITE(10404), t16252, uint32_t(2)); }); });
(void)({ const Value t16253 = c2_15802; ({ const Value t16254[] = {add(Value(X_15975), r4_15977), Value(Y_15976)}; invoke(t16253, NM(276), SITE(10405), t16254, uint32_t(2)); }); });
(void)({ const Value t16255 = out10_15833; set(c2_15802, NM(289), t16255, SITE(10406)); t16255; });
(void)({ const double t16256 = (num(r4_15977) * 0.6); set(c2_15802, NM(290), Value(t16256), SITE(10407)); t16256; });
(void)({ const Value t16257 = c2_15802; invoke(t16257, NM(291), SITE(10408), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_15817) {
{
(void)({ const Value t16258 = c2_15802; invoke(t16258, NM(119), SITE(10409), nullptr, uint32_t(0)); });
(void)({ const Value t16259 = c2_15802; ({ const Value t16260[] = {Value(X_15975), Value(Y_15976), Value((num(r4_15977) * 1.45)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16259, NM(275), SITE(10410), t16260, uint32_t(5)); }); });
(void)({ const Value t16262 = (truthy(({ const Value t16261 = get(q2_15808, NM(1044), SITE(10411)); truthy(t16261) ? t16261 : get(q2_15808, NM(666), SITE(10412)); })) ? f1103(TX(1008), o_15807) : TX(1009)); set(c2_15802, NM(27), t16262, SITE(10413)); t16262; });
(void)({ const Value t16263 = c2_15802; invoke(t16263, NM(204), SITE(10414), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16264 = c2_15802; invoke(t16264, NM(119), SITE(10415), nullptr, uint32_t(0)); });
(void)({ const Value t16265 = c2_15802; ({ const Value t16266[] = {Value(X_15975), Value(Y_15976), r4_15977, Value(0.0), Value(G.TAU17_1863)}; invoke(t16265, NM(275), SITE(10416), t16266, uint32_t(5)); }); });
(void)({ const Value t16267 = TX(1010); set(c2_15802, NM(27), t16267, SITE(10417)); t16267; });
(void)({ const Value t16268 = c2_15802; invoke(t16268, NM(204), SITE(10418), nullptr, uint32_t(0)); });
if (close3_15817) {
{
(void)({ const Value t16269 = c2_15802; invoke(t16269, NM(119), SITE(10419), nullptr, uint32_t(0)); });
(void)({ const Value t16270 = c2_15802; ({ const Value t16271[] = {Value((X_15975 + (num(r4_15977) * 0.35))), Value((Y_15976 + (num(r4_15977) * 0.35))), Value((num(r4_15977) * 0.32)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16270, NM(275), SITE(10420), t16271, uint32_t(5)); }); });
(void)({ const Value t16272 = TX(1011); set(c2_15802, NM(27), t16272, SITE(10421)); t16272; });
(void)({ const Value t16273 = c2_15802; invoke(t16273, NM(204), SITE(10422), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_15824)) {
{
Value r4_15978 = ({ const Value t16274[] = {Value((hr_15879 * 1.6)), Value((num(add(Value(X0_15890), bl_15888)) * 0.8))}; call(G.max4_1867, undefined, t16274, uint32_t(2)); });
(void)({ const Value t16275 = c2_15802; invoke(t16275, NM(119), SITE(10423), nullptr, uint32_t(0)); });
(void)({ const Value t16276 = c2_15802; ({ const Value t16277[] = {Value((num(bl_15888) * 0.3)), Value(0.0), r4_15978, Value(0.0), Value(G.TAU17_1863)}; invoke(t16276, NM(275), SITE(10424), t16277, uint32_t(5)); }); });
(void)({ const Value t16278 = TX(973); set(c2_15802, NM(27), t16278, SITE(10425)); t16278; });
(void)({ const Value t16279 = c2_15802; invoke(t16279, NM(204), SITE(10426), nullptr, uint32_t(0)); });
(void)({ const Value t16280 = TX(782); set(c2_15802, NM(289), t16280, SITE(10427)); t16280; });
(void)({ const Value t16282 = ({ const Value t16281[] = {Value(0.01), Value((0.8 / m3_15809))}; call(G.max4_1867, undefined, t16281, uint32_t(2)); }); set(c2_15802, NM(290), t16282, SITE(10428)); t16282; });
(void)({ const Value t16283 = c2_15802; invoke(t16283, NM(291), SITE(10429), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16284 = c2_15802; invoke(t16284, NM(40), SITE(10430), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16285 = suit2_15824; !truthy(t16285) ? t16285 : Value(!truthy(w_15820)); }))) {
{
Value p_15979 = ({ double t16286 = ((-num(a2_15836)) * 0.4); f1104(Value(t16286), Value((num(b_15837) * 0.9)), bx4_15834, ct_15843, st6_15844, by3_15841); }); Value r4_15980 = ({ double t16287 = (num(a2_15836) * 0.15); f1104(Value(t16287), Value((num(b_15837) * 1.0)), bx4_15834, ct_15843, st6_15844, by3_15841); });
(void)({ const Value t16288 = c2_15802; invoke(t16288, NM(119), SITE(10431), nullptr, uint32_t(0)); });
(void)({ const Value t16289 = c2_15802; ({ Arr* t16290 = array(1); spread(t16290, p_15979); const Value t16290r = invoke(t16289, NM(326), SITE(10432), t16290->a, uint32_t(t16290->n)); keep(t16290); t16290r; }); });
(void)({ const Value t16291 = c2_15802; ({ Arr* t16292 = array(1); spread(t16292, r4_15980); const Value t16292r = invoke(t16291, NM(276), SITE(10433), t16292->a, uint32_t(t16292->n)); keep(t16292); t16292r; }); });
(void)({ const Value t16293 = get(suit2_15824, NM(510), SITE(10434)); set(c2_15802, NM(289), t16293, SITE(10435)); t16293; });
(void)({ const double t16294 = ((0.05 * num(H7_15811)) + 0.01); set(c2_15802, NM(290), Value(t16294), SITE(10436)); t16294; });
(void)({ const Value t16295 = c2_15802; invoke(t16295, NM(291), SITE(10437), nullptr, uint32_t(0)); });
}
}
if (less(w_15820, Value(0.02), 1)) {
(void)f1108(false, L5_15867, rise_15870, S110_15873, a2_15836, flare_15840, ph1_15871, ph2_15872, w_15820, b_15837, F6_15875, q2_15808, S210_15874, c2_15802, near14_15816, back6_15829, fine2_15815, tipc_15830, lw_15818, al_15858, line10_15819, o_15807);
}
(void)({ const Value t16296 = c2_15802; invoke(t16296, NM(40), SITE(10438), nullptr, uint32_t(0)); });
return undefined;
}
// function 63541
Value w1299(const Call& c) { (void)c;   const Value i_17202 = c.fn->held_()[0]; const Value ink2_17210 = c.fn->held_()[1]; const Value z_17228 = c.fn->held_()[2];  Value K3_17239 = c[0]; 
return ({ const Value t19807 = f1249(K3_17239, i_17202, ink2_17210, undefined); ({ const Value t19808[] = {z_17228}; call(t19807, undefined, t19808, uint32_t(1)); }); });
}
// function 63582
Value w1311(const Call& c) { (void)c;   const Value K2_17201 = c.fn->held_()[0]; const Value P15_17214 = c.fn->held_()[1]; const Value r4_17215 = c.fn->held_()[2];  Value B14_17265 = c[0]; 
return f1336(K2_17201, B14_17265, P15_17214, r4_17215);
}
// function 63584
Value w1313(const Call& c) { (void)c;   const Value P15_17214 = c.fn->held_()[0];  Value B14_17267 = c[0]; 
{ double q2_17268 = 0.0;
for (; (q2_17268 < 14.0); (q2_17268 = (q2_17268 + 1.0))) {
(void)({ const Value t19883 = B14_17267; ({ const Value t19884[] = {Value(((-16.0) + (q2_17268 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19885[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17214, undefined, t19885, uint32_t(1)); })}; invoke(t19883, NM(120), SITE(12629), t19884, uint32_t(5)); }); });
} }
(void)({ const Value t19886 = B14_17267; ({ const Value t19887[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19888[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17214, undefined, t19888, uint32_t(1)); })}; invoke(t19886, NM(120), SITE(12630), t19887, uint32_t(5)); }); });
(void)({ const Value t19889 = B14_17267; ({ const Value t19890[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19891[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17214, undefined, t19891, uint32_t(1)); })}; invoke(t19889, NM(120), SITE(12631), t19890, uint32_t(5)); }); });
return undefined;
}
// when 64681
Value w1447(const Call& c) { (void)c;     Value N8_17661 = c[0]; 
return Value((less(get(N8_17661, NM(488), SITE(13813)), Value(5.4), 1) && less(get(N8_17661, NM(488), SITE(13814)), Value(7.5), 0)));
}
// function 65077
static Sleeper g1523(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_17433 = c.fn->held_()[0]; Value S44_17818 = c[0]; 
Value l_17819 = ({ const Value t22742 = listed({Value(0.0), Value(1.0)}); ({ const Value t22743[] = {Value(function(w1524, "", 1, {S44_17818, KIMONO_17433}, 2))}; invoke(t22742, NM(16), SITE(14447), t22743, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22744 = S44_17818; ({ const Value t22745[] = {({ const Value t22746 = element(l_17819, 0.0); ({ const Value t22747[] = {add(get(S44_17818, NM(7), SITE(14448)), Value(0.5)), get(S44_17818, NM(493), SITE(14449))}; invoke(t22746, NM(1131), SITE(14450), t22747, uint32_t(2)); }); }), ({ const Value t22748 = element(l_17819, 1.0); ({ const Value t22749[] = {Value((num(get(S44_17818, NM(7), SITE(14451))) - 0.5)), get(S44_17818, NM(493), SITE(14452))}; invoke(t22748, NM(1131), SITE(14453), t22749, uint32_t(2)); }); })}; invoke(t22744, NM(292), SITE(14454), t22745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22750 = element(l_17819, 0.0); ({ const Value t22751[] = {TX(1071), Value(3.0)}; invoke(t22750, NM(1135), SITE(14455), t22751, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22752 = S44_17818; ({ const Value t22753[] = {({ const Value t22754 = element(l_17819, 0.0); ({ const Value t22755[] = {TX(1445), Value(4.0)}; invoke(t22754, NM(1135), SITE(14456), t22755, uint32_t(2)); }); }), ({ const Value t22756 = element(l_17819, 1.0); ({ const Value t22757[] = {TX(1413), Value(4.0)}; invoke(t22756, NM(1135), SITE(14457), t22757, uint32_t(2)); }); })}; invoke(t22752, NM(292), SITE(14458), t22753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22758[] = {S44_17818, element(l_17819, 0.0), element(l_17819, 1.0), Value(8.0)}; call(G.chat_7530, undefined, t22758, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22759 = S44_17818; ({ const Value t22760[] = {({ const Value t22761 = element(l_17819, 0.0); ({ const Value t22762[] = {Value(1.0)}; invoke(t22761, NM(143), SITE(14459), t22762, uint32_t(1)); }); }), ({ const Value t22763 = element(l_17819, 1.0); ({ const Value t22764[] = {Value(1.0)}; invoke(t22763, NM(143), SITE(14460), t22764, uint32_t(1)); }); })}; invoke(t22759, NM(292), SITE(14461), t22760, uint32_t(2)); }); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65206
Value w1541(const Call& c) { (void)c;   const Value S44_17856 = c.fn->held_()[0]; const Value v_17859 = c.fn->held_()[1];  Value r4_17860 = c[0]; Value i_17861 = c[1]; 
return ({ const Value t22990 = Value(function(w1542, "", 0, {S44_17856, i_17861, r4_17860, v_17859}, 0)); call(t22990, undefined, nullptr, uint32_t(0)); });
}
// function 65543
Value w1581(const Call& c) { (void)c;     Value a2_17959 = c[0]; 
return Value(({ const double t23833 = 1.0; set(a2_17959, NM(370), Value(t23833), SITE(15146)); t23833; }));
}
// function 67297
static Sleeper g1778(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18474 = c[0]; 
Value T6_18475 = ({ const Value t27382 = get(S44_18474, NM(1088), SITE(17533)); ({ const Value t27383[] = {S44_18474, get(S44_18474, NM(7), SITE(17534))}; invoke(t27382, NM(1169), SITE(17535), t27383, uint32_t(2)); }); });
if (!truthy(T6_18475)) {
co_return undefined;
}
Value a2_18476 = ({ const Value t27384 = S44_18474; ({ const Value t27385[] = {({ const Value t27386 = S44_18474; ({ const Value t27387[] = {TX(1119), TX(1368), TX(1165)}; invoke(t27386, NM(1132), SITE(17536), t27387, uint32_t(3)); }); }), TX(13)}; invoke(t27384, NM(1133), SITE(17537), t27385, uint32_t(2)); }); }); Value b_18477 = ({ const Value t27388 = S44_18474; ({ const Value t27389[] = {TX(1342), TX(13)}; invoke(t27388, NM(1133), SITE(17538), t27389, uint32_t(2)); }); }); const Value t27391 = listOf(({ const Value t27390[] = {T6_18475}; call(G.seats2_2151, undefined, t27390, uint32_t(1)); })); Value p_18478 = element(t27391, 0.0); Value q2_18479 = element(t27391, 1.0);
(void)({ const Value t27393 = ({ const Value t27392 = ({ 0.0; undefined; }); set(b_18477, NM(84), t27392, SITE(17539)); t27392; }); set(a2_18476, NM(84), t27393, SITE(17540)); t27393; });
(void)({ const Value t27394 = b_18477; const Value t27396 = get(t27394, NM(7), SITE(17541)); const double t27397 = (num(t27396) - 0.9); set(t27394, NM(7), Value(t27397), SITE(17542)); t27397; });
(void)(co_await Each{({ const Value t27398 = S44_18474; ({ const Value t27399[] = {({ const Value t27400 = a2_18476; ({ const Value t27401[] = {element(p_18478, 0.0), element(p_18478, 1.0), G.slow2_2157}; invoke(t27400, NM(1131), SITE(17543), t27401, uint32_t(3)); }); }), ({ const Value t27402 = b_18477; ({ const Value t27403[] = {element(q2_18479, 0.0), element(q2_18479, 1.0), G.slow2_2157}; invoke(t27402, NM(1131), SITE(17544), t27403, uint32_t(3)); }); })}; invoke(t27398, NM(292), SITE(17545), t27399, uint32_t(2)); }); })});
(void)({ const Value t27404 = element(p_18478, 2.0); set(a2_18476, NM(370), t27404, SITE(17546)); t27404; });
(void)({ const Value t27405 = element(q2_18479, 2.0); set(b_18477, NM(370), t27405, SITE(17547)); t27405; });
(void)({ const Value t27409 = ({ const Value t27408 = ({ const Value t27407 = ({ const Value t27406 = TX(1320); set(b_18477, NM(361), t27406, SITE(17548)); t27406; }); set(b_18477, NM(723), t27407, SITE(17549)); t27407; }); set(a2_18476, NM(361), t27408, SITE(17550)); t27408; }); set(a2_18476, NM(723), t27409, SITE(17551)); t27409; });
(void)(co_await Each{({ const Value t27410 = S44_18474; ({ const Value t27411[] = {({ const Value t27412 = a2_18476; ({ const Value t27413[] = {TX(1463), Value(8.0), made(SHAPE(182), {TX(1140)})}; invoke(t27412, NM(1135), SITE(17552), t27413, uint32_t(3)); }); }), ({ const Value t27414 = b_18477; ({ const Value t27415[] = {TX(1619), Value(8.0), made(SHAPE(182), {TX(1123)})}; invoke(t27414, NM(1135), SITE(17553), t27415, uint32_t(3)); }); })}; invoke(t27410, NM(292), SITE(17554), t27411, uint32_t(2)); }); })});
Value k_18480 = ({ const Value t27416 = S44_18474; ({ const Value t27417[] = {TX(1721), add(get(a2_18476, NM(7), SITE(17555)), Value(0.3)), Value((G.TZ_2118 - 0.1)), made(SHAPE(8), {Value(1.1)})}; invoke(t27416, NM(411), SITE(17556), t27417, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27418 = a2_18476; ({ const Value t27419[] = {TX(1464), Value(0.5), made(SHAPE(273), {Value(1.0)})}; invoke(t27418, NM(1135), SITE(17557), t27419, uint32_t(3)); }); })});
(void)({ const Value t27420 = S44_18474; ({ const Value t27421[] = {({ const Value t27422 = b_18477; ({ const Value t27423[] = {TX(1320), Value(6.0)}; invoke(t27422, NM(1135), SITE(17558), t27423, uint32_t(2)); }); })}; invoke(t27420, NM(453), SITE(17559), t27421, uint32_t(1)); }); });
double to2_18481 = ({ double t27424 = (num(element(get(S44_18474, NM(603), SITE(17560)), 1.0)) - 1.0); Jmin(t27424, (G.BIN_2121 + 4.5)); });
(void)(co_await Each{({ const Value t27425[] = {S44_18474, k_18480, Value(to2_18481), Value(0.0), Value(1.4)}; call(G.lob_7519, undefined, t27425, uint32_t(5)); })});
(void)({ const Value t27426 = S44_18474; ({ const Value t27427[] = {TX(1488), Value((-20.0)), b_18477}; invoke(t27426, NM(1117), SITE(17561), t27427, uint32_t(3)); }); });
(void)({ const double t27428 = 0.0; set(a2_18476, NM(723), Value(t27428), SITE(17562)); t27428; });
(void)({ const Value t27429 = S44_18474; ({ const Value t27430[] = {({ const Value t27431 = b_18477; ({ const Value t27432[] = {TX(1464), Value(6.0)}; invoke(t27431, NM(1135), SITE(17563), t27432, uint32_t(2)); }); })}; invoke(t27429, NM(453), SITE(17564), t27430, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27433 = a2_18476; ({ const Value t27434[] = {TX(1382), Value(1.6)}; invoke(t27433, NM(1135), SITE(17565), t27434, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27435 = a2_18476; ({ const Value t27436[] = {Value((to2_18481 - 0.3)), Value(24.3), G.slow2_2157}; invoke(t27435, NM(1131), SITE(17566), t27436, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27437 = a2_18476; ({ const Value t27438[] = {TX(117), Value(1.6)}; invoke(t27437, NM(1135), SITE(17567), t27438, uint32_t(2)); }); })});
(void)({ const bool t27439 = true; set(k_18480, NM(1139), Value(t27439), SITE(17568)); t27439; });
(void)({ const Value t27440 = TX(1140); set(a2_18476, NM(84), t27440, SITE(17569)); t27440; });
(void)(co_await Each{({ const Value t27441 = a2_18476; ({ const Value t27442[] = {Value((G.BIN_2121 - 0.2)), Value(24.2), G.slow2_2157}; invoke(t27441, NM(1131), SITE(17570), t27442, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27443 = a2_18476; ({ const Value t27444[] = {TX(117), Value(1.6)}; invoke(t27443, NM(1135), SITE(17571), t27444, uint32_t(2)); }); })});
(void)({ const Value t27445 = ({ 0.0; undefined; }); set(a2_18476, NM(84), t27445, SITE(17572)); t27445; });
(void)(co_await Each{({ const Value t27446 = a2_18476; ({ const Value t27447[] = {TX(1261), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t27446, NM(1135), SITE(17573), t27447, uint32_t(3)); }); })});
(void)({ const double t27448 = 0.0; set(b_18477, NM(723), Value(t27448), SITE(17574)); t27448; });
(void)(co_await Each{({ const Value t27449 = S44_18474; ({ const Value t27450[] = {({ const Value t27451 = a2_18476; ({ const Value t27452[] = {Value(1.0), G.slow2_2157}; invoke(t27451, NM(143), SITE(17575), t27452, uint32_t(2)); }); }), ({ const Value t27453 = b_18477; ({ const Value t27454[] = {Value(1.0), G.slow2_2157}; invoke(t27453, NM(143), SITE(17576), t27454, uint32_t(2)); }); })}; invoke(t27449, NM(292), SITE(17577), t27450, uint32_t(2)); }); })});
co_return undefined;
}
Value w1778(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1778(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67474
Value w1802(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18530 = c.fn->held_()[0];  Value q2_18534 = c[0]; Value i_18535 = c[1]; 
return ({ const Value t27859[] = {S44_18530, q2_18534, Value(({ double t27860 = (num(get(q2_18534, NM(7), SITE(17815))) - 0.12); (t27860 - (num(i_18535) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_18535) * 0.01)))}; call(G.lob_7519, undefined, t27859, uint32_t(5)); });
}
// solids 69403
Value f1908(Value P15_18849, Value land2_18850) { Globals& G = *now_; 
Value l_18851 = Value(array());
if (equal(get(P15_18849, NM(83), SITE(19022)), TX(55))) {
{
bool shade10_18859 = (!equal(get(land2_18850, NM(80), SITE(19023)), TX(49)) && !equal(get(land2_18850, NM(80), SITE(19024)), TX(56)));
for (Walk t29668(G.TABLES_2116); t29668.next();) { Value x_18861 = t29668.now();
{
(void)f1909(TX(1109), x_18861, Value(G.TZ_2118), 0.6, 0.4, undefined, l_18851);
for (Walk t29669(listed({Value((-1.0)), Value(1.0)})); t29669.next();) { Value q2_18862 = t29669.now();
{
(void)({ Value t29670 = add(x_18861, Value((num(q2_18862) * 1.05))); f1909(TX(1779), t29670, Value(G.TZ_2118), 0.45, 0.3, undefined, l_18851); });
if (shade10_18859) {
{
(void)({ Value t29671 = add(x_18861, Value((num(q2_18862) * 1.75))); f1909(TX(1780), t29671, Value((G.TZ_2118 - 0.8)), 0.06, 0.06, undefined, l_18851); });
(void)({ Value t29672 = add(x_18861, Value((num(q2_18862) * 1.6))); f1909(TX(1780), t29672, Value((G.TZ_2118 + 0.9)), 0.06, 0.06, undefined, l_18851); });
}
}
}
}
}
}
for (Walk t29673(G.LAMPS3_2120); t29673.next();) { Value x_18863 = t29673.now();
(void)f1909(TX(1781), x_18863, Value(24.55), 0.1, 0.1, undefined, l_18851);
}
(void)f1909(TX(1734), Value((G.BIN_2121 + 0.15)), Value(24.5), 0.5, 0.22, undefined, l_18851);
(void)({ double t29676 = (num(({ Value t29674 = get(G.WC_2119, NM(60), SITE(19025)); add(t29674, get(G.WC_2119, NM(129), SITE(19026))); })) / 2.0); Value t29677 = add(get(G.WC_2119, NM(493), SITE(19027)), Value(1.6)); f1909(TX(1107), Value(t29676), t29677, ((({ Value t29675 = get(G.WC_2119, NM(129), SITE(19028)); (num(t29675) - num(get(G.WC_2119, NM(60), SITE(19029)))); }) / 2.0) + 0.1), 1.55, undefined, l_18851); });
(void)({ Value t29678 = add(get(G.WC_2119, NM(129), SITE(19030)), Value(0.35)); f1909(TX(1782), t29678, get(G.WC_2119, NM(493), SITE(19031)), 0.28, 0.22, undefined, l_18851); });
(void)f1909(TX(1108), Value(G.BOARD2_2122), Value(25.4), 1.0, 0.1, undefined, l_18851);
(void)f1909(TX(1783), Value(G.SCOPE_2123), Value(27.4), 0.15, 0.15, undefined, l_18851);
if (((equal(get(land2_18850, NM(80), SITE(19032)), TX(49)) || equal(get(land2_18850, NM(80), SITE(19033)), TX(56))) || equal(get(land2_18850, NM(80), SITE(19034)), TX(47)))) {
{
(void)f1909(TX(1784), Value((-22.1)), Value(26.6), 1.9, 0.3, undefined, l_18851);
(void)f1909(TX(1092), Value((-18.2)), Value(26.6), 1.1, 0.3, undefined, l_18851);
}
}

(void)({ const Value t29679 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t29680[] = {Value(function(w1911, "", 2, {P15_18849, l_18851}, 2))}; invoke(t29679, NM(21), SITE(19035), t29680, uint32_t(1)); }); });
}
} else {
{
{ double q2_18868 = (-2.0);
for (; (q2_18868 < 3.0); (q2_18868 = (q2_18868 + 1.0))) {
(void)f1909(TX(650), Value((q2_18868 * 6.6)), Value(18.2), 0.47, 0.25, undefined, l_18851);
} }
Value S44_18867 = ({ const Value t29682 = get(land2_18850, NM(779), SITE(19036)); truthy(t29682) ? t29682 : Value(object()); });
if (!truthy(get(S44_18867, NM(294), SITE(19037)))) {
for (Walk t29683(({ const Value t29684 = get(S44_18867, NM(1093), SITE(19038)); truthy(t29684) ? t29684 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t29683.next();) { Value x_18869 = t29683.now();
(void)f1909(TX(1780), Value(({ double t29685 = (num(x_18869) * 0.99); (t29685 + (equal(x_18869, Value(0.0)) ? 3.3 : 0.0)); })), Value(18.2), 0.15, 0.15, undefined, l_18851);
}
}
for (Walk t29686((equal(get(land2_18850, NM(80), SITE(19040)), TX(191)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(get(land2_18850, NM(80), SITE(19039)), TX(49)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t29686.next();) { Value x_18870 = t29686.now();
(void)f1909(TX(1780), x_18870, Value(14.3), 0.3, 0.2, undefined, l_18851);
}
}
}
return l_18851;
}
// still13 74633
double f2002(Value X_20014, Value z_20015, Value kind3_20016, Value calm2_19991, Value stay_19980) { Globals& G = *now_; 
double k_20017 = 1.0;
for (Walk t32172(calm2_19991); t32172.next();) { const Value t32173 = listOf(t32172.now()); Value x_20018 = element(t32173, 0.0); Value half6_20019 = element(t32173, 1.0); Value Z7_20020 = element(t32173, 2.0); Value on14_20021 = element(t32173, 3.0);
(void)(k_20017 = ({ double t32178 = k_20017; (t32178 * (1.0 - ({ double t32177 = ({ double t32175 = (num(on14_20021) * ((equal(kind3_20016, TX(1805)) && !truthy(({ const Value t32174 = stay_19980; !truthy(t32174) ? t32174 : Value(less(z_20015, Value((num(Z7_20020) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32175 * std::exp((-Jpow(((num(X_20014) - num(x_20018)) / num(half6_20019)), 4.0)))); }); (t32177 * num((truthy(stay_19980) ? Value(1.0) : ({ const Value t32176[] = {z_20015, Value((num(Z7_20020) * 0.22)), Value((num(Z7_20020) * 0.42))}; call(G.ease_267, undefined, t32176, uint32_t(3)); })))); }))); }));
}
return k_20017;
}
// put7 74720
Value f2011(Value r4_20082, Value kind3_20083, Value id_20084, double seed2_20085, Value z_20086, Value m3_20087, Value X_20088, Value ww_20089, Value hh_20090, Value alt_20091, Value come_20092, Value op_20093, Value p_20094, Value plane2_20095, Value t1_20096, Value g_20097, Value f3_19966, Value yh_19965, Value dz_19967, Value box11_19962, double soon2_19986, Value right2_19963, Value here3_19971, double clear2_19978, Value L5_19961, Value H7_19974, Value K2_19959, Value cx_19976, Value stay_19980, Value rain2_19979, Value carX_19973, Box* SPOT2_20002, Box* drawn2_19990, Value time_19970, Value c2_19960) { Globals& G = *now_; 
Value W9_20098 = undefined; Value T6_20099 = undefined; Value y02_20100 = undefined; Value grow3_20101 = Value(1.0);
if (truthy(plane2_20095)) {
{
(void)(W9_20098 = plane2_20095);
(void)(T6_20099 = Value(((num(t1_20096) - num(element(get(r4_20082, NM(174), SITE(20846)), 0.0))) * num(f3_19966))));
(void)(y02_20100 = Value((num(yh_19965) - (num(element(get(r4_20082, NM(174), SITE(20847)), 0.0)) * num(f3_19966)))));
}
} else {
{
(void)(grow3_20101 = (truthy(({ const Value t32301 = get(r4_20082, NM(1305), SITE(20848)); truthy(t32301) ? t32301 : g_20097; })) ? Value(1.0) : ({ const Value t32300[] = {Value(0.62), Value(1.0), come_20092}; call(G.mix3_265, undefined, t32300, uint32_t(3)); })));
(void)(W9_20098 = Value((num(ww_20089) * num(m3_20087))));
(void)(T6_20099 = Value((num(W9_20098) * num(hh_20090))));
(void)(y02_20100 = Value((num(yh_19965) - ({ double t32302 = (num(alt_20091) * num(f3_19966)); (t32302 / num(add(z_20086, dz_19967))); }))));
}
}
double W1_20102 = ({ Value t32303 = W9_20098; (num(t32303) * num(grow3_20101)); }); double T1_20103 = ({ Value t32304 = T6_20099; (num(t32304) * num(grow3_20101)); }); double x02_20104 = (num(X_20088) - (W1_20102 / 2.0)); Value x12_20105 = add(X_20088, Value((W1_20102 / 2.0)));
if ((less(x12_20105, Value((num(get(box11_19962, NM(7), SITE(20849))) - soon2_19986)), 0) || less(Value(x02_20104), add(right2_19963, Value(soon2_19986)), 1))) {
return undefined;
}
if ((less(Value((num(y02_20100) - T1_20103)), yh_19965, 1) || ({ Value t32305 = y02_20100; less(t32305, Value((num(get(box11_19962, NM(8), SITE(20850))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_20106 = (equal(kind3_20083, TX(1797)) || equal(kind3_20083, TX(1801))); Value res_20107 = ({ const Value t32306 = get(r4_20082, NM(1316), SITE(20851)); truthy(t32306) ? t32306 : Value((equal(element(G.KIN3_2333, kind3_20083), TX(1807)) ? 1.7 : (truthy(plane2_20095) ? 0.95 : 1.25))); }); Value cw_20108 = ({ const Value t32307[] = {Value((num(W9_20098) * num(res_20107))), Value((equal(kind3_20083, TX(1808)) ? 1024.0 : (truthy(plane2_20095) ? 576.0 : 512.0)))}; call(G.side4_2335, undefined, t32307, uint32_t(2)); }); Value ch2_20109 = ({ const Value t32308[] = {Value(({ double t32309 = (num(T6_20099) * num(res_20107)); (t32309 * (num(cw_20108) / Jmax(1.0, (num(W9_20098) * num(res_20107))))); })), Value(384.0)}; call(G.side4_2335, undefined, t32308, uint32_t(2)); }); double seen4_20110 = ({ double t32311 = Jmax(0.02, (Jmin(num(x12_20105), num(right2_19963)) - Jmax(x02_20104, num(get(box11_19962, NM(7), SITE(20852)))))); (t32311 * Jmin(T1_20103, ({ Value t32310 = y02_20100; (num(t32310) - num(get(box11_19962, NM(8), SITE(20853)))); }))); });
Value tm_20111 = ({ const Value t32312[] = {Value(({ double t32313 = ((num(y02_20100) - (T1_20103 * 0.5)) - num(yh_19965)); (t32313 / (-num(f3_19966))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32312, uint32_t(3)); }); double far8_20112 = (1.0 - std::exp(({ double t32315 = (-num(z_20086)); (t32315 / Jmax(3000.0, (num(({ const Value t32314 = get(here3_19971, NM(531), SITE(20854)); truthy(t32314) ? t32314 : Value(40000.0); })) * 1.9))); })));
double al_20113 = ({ double t32324 = ({ double t32321 = ((num(op_20093) * num((truthy(g_20097) ? Value(({ Value t32318 = ({ const Value t32316[] = {get(g_20097, NM(296), SITE(20855)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32316, uint32_t(3)); }); (num(t32318) * num(({ const Value t32317[] = {get(g_20097, NM(116), SITE(20856)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32317, uint32_t(3)); }))); })) : (truthy(({ const Value t32320 = plane2_20095; truthy(t32320) ? t32320 : get(r4_20082, NM(1305), SITE(20857)); })) ? come_20092 : ({ const Value t32319[] = {come_20092, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32319, uint32_t(3)); }))))) * clear2_19978); (t32321 * (1.0 - ((great3_20106 ? 0.12 : (equal(kind3_20083, TX(1806)) ? 0.0 : (equal(element(G.KIN3_2333, kind3_20083), TX(1809)) ? 0.1 : (equal(element(G.KIN3_2333, kind3_20083), TX(1807)) ? 0.24 : 0.45)))) * far8_20112))); }); (t32324 * (equal(kind3_20083, TX(1806)) ? 1.0 : (truthy(({ const Value t32323 = get(r4_20082, NM(1305), SITE(20860)); !truthy(t32323) ? t32323 : Value(less(get(L5_19961, NM(607), SITE(20861)), Value(0.0), 1)); })) ? (1.0 - ({ double t32322 = (0.45 * num(get(L5_19961, NM(607), SITE(20858)))); (t32322 * (1.0 - num(get(L5_19961, NM(606), SITE(20859))))); })) : 1.0))); });
Value q2_20114 = ({ const Value t32325 = H7_19974; ({ const Value t32326[] = {id_20084, kind3_20083, cw_20108, ch2_20109, Value(seed2_20085), p_20094, Value(((seen4_20110 > 0.0) ? seen4_20110 : 0.01)), made(SHAPE(390), {L5_19961, K2_19959, Value(al_20113), (truthy(g_20097) ? Value(({ Value t32327 = get(g_20097, NM(296), SITE(20862)); (num(t32327) * G.FORMS3_2343); })) : ({ 0.0; undefined; })), (truthy(g_20097) ? ({ const Value t32328[] = {Value(((0.9 - num(get(g_20097, NM(116), SITE(20863)))) * 2.0))}; call(G.clamp4_264, undefined, t32328, uint32_t(1)); }) : Value(0.0)), ({ const Value t32329[] = {Value(((num(X_20088) - num(cx_19976)) / num(f3_19966))), Value((-(truthy(stay_19980) ? 3.0 : 1.2))), Value((truthy(stay_19980) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32329, uint32_t(3)); }), tm_20111, get(r4_20082, NM(1305), SITE(20864)), (truthy(get(r4_20082, NM(1305), SITE(20865))) ? Value(0.0) : ({ const Value t32330[] = {Value(({ double t32332 = (0.9 * num(({ const Value t32331[] = {rain2_19979, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32331, uint32_t(3)); }))); (t32332 + (equal(kind3_20083, TX(1797)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32330, uint32_t(1)); })), ({ const Value t32333[] = {Value(({ double t32334 = ((great3_20106 ? 0.42 : (equal(element(G.KIN3_2333, kind3_20083), TX(1809)) ? 0.34 : (equal(element(G.KIN3_2333, kind3_20083), TX(1807)) ? 0.46 : 0.62))) * far8_20112); (t32334 * (truthy(get(r4_20082, NM(1305), SITE(20866))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32333, uint32_t(1)); })}), Value(((great3_20106 && ({ Value t32335 = get(H7_19974, NM(126), SITE(20867)); less(t32335, get(H7_19974, NM(1318), SITE(20868)), 0); })) ? 40.0 : 1.0))}; invoke(t32325, NM(75), SITE(20869), t32326, uint32_t(9)); }); });
if (((!truthy(q2_20114) || less(x12_20105, get(box11_19962, NM(7), SITE(20870)), 0)) || less(Value(x02_20104), right2_19963, 1))) {
return undefined;
}
if ((al_20113 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32339 = ({ Value t32337; t32337 = ({ const Value t32338 = stay_19980; if (t32338.none()) goto L32336; get(t32338, NM(100), SITE(20871)); }); L32336: t32337; }); !truthy(t32339) ? t32339 : Value(!truthy(plane2_20095)); }))) {
{
(void)({ const Value t32340 = get(stay_19980, NM(100), SITE(20872)); ({ const Value t32341[] = {made(SHAPE(391), {id_20084, q2_20114, Value(((num(X_20088) - num(carX_19973)) / num(f3_19966))), add(z_20086, dz_19967), alt_20091, Value((num(ww_20089) * num(grow3_20101))), Value(({ double t32342 = (num(ww_20089) * num(hh_20090)); (t32342 * num(grow3_20101)); })), Value(al_20113), get(SPOT2_20002->v, NM(124), SITE(20873)), get(SPOT2_20002->v, NM(527), SITE(20874)), Value((equal(kind3_20083, TX(1797)) && less(get(g_20097, NM(296), SITE(20875)), Value(0.95), 1))), kind3_20083})}; invoke(t32340, NM(2), SITE(20876), t32341, uint32_t(1)); }); });
(void)({ const Value t32343 = get(H7_19974, NM(446), SITE(20877)); ({ const Value t32344[] = {listed({q2_20114, Value(x02_20104), Value((num(y02_20100) - T1_20103)), Value(W1_20102), Value(T1_20103), Value(al_20113)})}; invoke(t32343, NM(2), SITE(20878), t32344, uint32_t(1)); }); });
if (great3_20106) {
(void)({ const Value t32345 = get(H7_19974, NM(1291), SITE(20879)); ({ const Value t32346[] = {listed({kind3_20083, Value(x02_20104), Value(W1_20102), Value(al_20113), id_20084, Value((T1_20103 * num((truthy(g_20097) ? ({ const Value t32347[] = {Value(0.24), Value(1.0), get(g_20097, NM(296), SITE(20880))}; call(G.mix3_265, undefined, t32347, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32345, NM(2), SITE(20881), t32346, uint32_t(1)); }); });
}
(drawn2_19990->v = Value((num(drawn2_19990->v) + 1.0)));
return undefined;
}
}
Value on14_20115 = ({ const Value t32348[] = {Value(({ double t32349 = (num(time_19970) - num(get(q2_20114, NM(1320), SITE(20882)))); (t32349 / G.VEIL_2342); }))}; call(G.clamp4_264, undefined, t32348, uint32_t(1)); });
if (truthy(({ const Value t32350 = get(q2_20114, NM(1321), SITE(20883)); !truthy(t32350) ? t32350 : Value(less(on14_20115, Value(1.0), 3)); }))) {
{
(void)({ const Value t32351 = H7_19974; ({ const Value t32352[] = {get(q2_20114, NM(1321), SITE(20884))}; invoke(t32351, NM(735), SITE(20885), t32352, uint32_t(1)); }); });
(void)({ const Value t32353 = null; set(q2_20114, NM(1321), t32353, SITE(20886)); t32353; });
}
}
if (truthy(({ Value t32355; t32355 = ({ const Value t32356 = get(q2_20114, NM(1321), SITE(20887)); if (t32356.none()) goto L32354; get(t32356, NM(907), SITE(20888)); }); L32354: t32355; }))) {
{
(void)({ const double t32358 = (al_20113 * (1.0 - num(({ const Value t32357[] = {on14_20115, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32357, uint32_t(3)); })))); set(c2_19960, NM(30), Value(t32358), SITE(20889)); t32358; });
double t_20118 = f2012(get(q2_20114, NM(1321), SITE(20890)), plane2_20095, r4_20082, f3_19966, T1_20103);
(void)({ const Value t32359 = c2_19960; ({ const Value t32360[] = {get(get(q2_20114, NM(1321), SITE(20891)), NM(907), SITE(20892)), Value(x02_20104), Value((num(y02_20100) - t_20118)), Value(W1_20102), Value(t_20118)}; invoke(t32359, NM(47), SITE(20893), t32360, uint32_t(5)); }); });
}
}
(void)({ const double t32362 = (al_20113 * num(({ const Value t32361[] = {on14_20115, Value(0.0), Value((truthy(get(q2_20114, NM(1321), SITE(20894))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32361, uint32_t(3)); }))); set(c2_19960, NM(30), Value(t32362), SITE(20895)); t32362; });
{
double t_20119 = f2012(q2_20114, plane2_20095, r4_20082, f3_19966, T1_20103);
(void)({ const Value t32363 = c2_19960; ({ const Value t32364[] = {get(q2_20114, NM(907), SITE(20896)), Value(x02_20104), Value((num(y02_20100) - t_20119)), Value(W1_20102), Value(t_20119)}; invoke(t32363, NM(47), SITE(20897), t32364, uint32_t(5)); }); });
}
(drawn2_19990->v = Value((num(drawn2_19990->v) + 1.0)));
if (!equal(element(G.KIN3_2333, kind3_20083), TX(1810))) {
(void)({ const Value t32365 = get(H7_19974, NM(446), SITE(20898)); ({ const Value t32366[] = {listed({q2_20114, Value(x02_20104), Value(({ Value t32367 = y02_20100; (num(t32367) - f2012(q2_20114, plane2_20095, r4_20082, f3_19966, T1_20103)); })), Value(W1_20102), Value(f2012(q2_20114, plane2_20095, r4_20082, f3_19966, T1_20103)), Value(al_20113)})}; invoke(t32365, NM(2), SITE(20899), t32366, uint32_t(1)); }); });
}
if (great3_20106) {
(void)({ const Value t32368 = get(H7_19974, NM(1291), SITE(20900)); ({ const Value t32369[] = {listed({kind3_20083, Value(x02_20104), Value(W1_20102), Value((al_20113 * num(({ const Value t32370[] = {on14_20115, Value(0.0), Value((truthy(get(q2_20114, NM(1321), SITE(20901))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32370, uint32_t(3)); })))), id_20084, Value((T1_20103 * num((truthy(g_20097) ? ({ const Value t32371[] = {Value(0.24), Value(1.0), get(g_20097, NM(296), SITE(20902))}; call(G.mix3_265, undefined, t32371, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32368, NM(2), SITE(20903), t32369, uint32_t(1)); }); });
}
if ((equal(kind3_20083, TX(1797)) && less(({ Value t32373; t32373 = ({ const Value t32374 = g_20097; if (t32374.none()) goto L32372; get(t32374, NM(296), SITE(20904)); }); L32372: t32373; }), Value(0.95), 1))) {
(void)({ double t32375 = Jmod(num(id_20084), 100000.0); f2018(K2_19959, H7_19974, q2_20114, t32375, x02_20104, (num(y02_20100) - T1_20103), W1_20102, T1_20103, al_20113); });
}
return undefined;
}
// function 75704
Value w2040(const Call& c) { Globals& G = *now_; (void)c;   const Value world_20391 = c.fn->held_()[0]; const double day17_20394 = num(c.fn->held_()[1]);  Value l_20400 = c[0]; 
(void)({ const Value t32682 = G.SUNS_2382; ({ const Value t32683[] = {world_20391, made(SHAPE(399), {Value(day17_20394), l_20400})}; invoke(t32682, NM(76), SITE(21153), t32683, uint32_t(2)); }); });
return l_20400;
}
// function 78613
Value w2055(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_20517 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t33033 = listOf(c[0]); Value a2_20518 = element(t33033, 0.0); Value b_20519 = element(t33033, 1.0); 
return listed({add(a2_20518, Value((std::cos((({ Value t33034 = n3_20517->v; (num(t33034) * num(G.TAU30_2481)); }) / 18.0)) * 0.205))), add(b_20519, Value((std::sin((({ Value t33035 = n3_20517->v; (num(t33035) * num(G.TAU30_2481)); }) / 18.0)) * 0.205)))});
}
// function 78614
Value w2056(const Call& c) { (void)c;     const Value t33036 = listOf(c[0]); Value a2_20520 = element(t33036, 0.0); Value b_20521 = element(t33036, 1.0); 
return listed({Value((num(a2_20520) * 1.04)), Value((num(b_20521) * 1.04))});
}
// function 78631
Value w2060(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20528 = c[0]; 
return ({ const Value t33046[] = {p2_20528, Value(0.04)}; call(G.spud_2491, undefined, t33046, uint32_t(2)); });
}
// grow3 79403
Value f2112(double i_20919, Value sd_20900, double n3_20872, Value G23_20899, Value world_20882, Value RG_20890, Value z_20873, Value z2_20874, Value land2_20883, Value seaNow_20897, Value rill_20898) { Globals& G = *now_; 
double X_20920 = (num(add(Value(i_20919), ({ const Value t33809[] = {sd_20900, Value((1200.0 + n3_20872)), Value(i_20919)}; call(G.hash_268, undefined, t33809, uint32_t(3)); }))) * num(G23_20899)); const Value t33812 = listOf(({ const Value t33810 = world_20882; ({ const Value t33811[] = {Value(X_20920)}; invoke(t33810, NM(684), SITE(21697), t33811, uint32_t(1)); }); })); Value ka_20921 = element(t33812, 0.0); Value kb_20922 = element(t33812, 1.0); Value t_20923 = element(t33812, 2.0); Value R6_20924 = element(RG_20890, (less(({ const Value t33813[] = {sd_20900, Value((1220.0 + n3_20872)), Value(i_20919)}; call(G.hash_268, undefined, t33813, uint32_t(3)); }), t_20923, 0) ? kb_20922 : ka_20921));
if (truthy(({ const Value t33814 = get(R6_20924, NM(487), SITE(21698)); truthy(t33814) ? t33814 : get(R6_20924, NM(176), SITE(21699)); }))) {
return null;
}
double u_20925 = (0.06 + (0.88 * num(({ const Value t33815[] = {sd_20900, Value((1240.0 + n3_20872)), Value(i_20919)}; call(G.hash_268, undefined, t33815, uint32_t(3)); })))); Value zz_20926 = ({ const Value t33816[] = {z_20873, z2_20874, Value(u_20925)}; call(G.mix3_265, undefined, t33816, uint32_t(3)); });
if (truthy(({ const Value t33821 = ({ const Value t33817 = get(land2_20883, NM(615), SITE(21700)); ({ const Value t33818[] = {Value(X_20920), zz_20926}; invoke(t33817, NM(754), SITE(21701), t33818, uint32_t(2)); }); }); truthy(t33821) ? t33821 : Value(less(({ const Value t33819 = land2_20883; ({ const Value t33820[] = {Value(X_20920), zz_20926}; invoke(t33819, NM(599), SITE(21702), t33820, uint32_t(2)); }); }), Value(2.0), 1)); }))) {
return null;
}
Value h1_20928 = ({ const Value t33822 = land2_20883; ({ const Value t33823[] = {Value(X_20920), z_20873}; invoke(t33822, NM(81), SITE(21703), t33823, uint32_t(2)); }); }); Value h22_20929 = f2113(X_20920, z2_20874, world_20882, land2_20883);
if (truthy(({ const Value t33826 = ({ const Value t33824 = seaNow_20897; !truthy(t33824) ? t33824 : Value((Jmin(num(h1_20928), num(h22_20929)) < 2.0)); }); truthy(t33826) ? t33826 : ({ const Value t33825 = rill_20898; !truthy(t33825) ? t33825 : Value(less(Value(Jmin(num(h1_20928), num(h22_20929))), add(rill_20898, Value(0.6)), 0)); }); }))) {
return null;
}
Value q2_20930 = ({ const Value t33827[] = {R6_20924}; call(G.bears_2532, undefined, t33827, uint32_t(1)); }); Value r4_20931 = ({ const Value t33828[] = {sd_20900, Value((1260.0 + n3_20872)), Value(i_20919)}; call(G.hash_268, undefined, t33828, uint32_t(3)); }); Value k_20932 = (less(r4_20931, element(q2_20930, 0.0), 0) ? TX(85) : (less(r4_20931, ({ Value t33834 = element(q2_20930, 0.0); add(t33834, element(q2_20930, 1.0)); }), 0) ? TX(25) : (less(r4_20931, ({ Value t33833 = ({ Value t33832 = element(q2_20930, 0.0); add(t33832, element(q2_20930, 1.0)); }); add(t33833, element(q2_20930, 2.0)); }), 0) ? TX(1949) : (less(r4_20931, ({ Value t33831 = ({ Value t33830 = ({ Value t33829 = element(q2_20930, 0.0); add(t33829, element(q2_20930, 1.0)); }); add(t33830, element(q2_20930, 2.0)); }); add(t33831, element(q2_20930, 3.0)); }), 0) ? TX(86) : null)))); double W9_20933 = (5.0 + (15.0 * Jpow(num(({ const Value t33835[] = {sd_20900, Value((1280.0 + n3_20872)), Value(i_20919)}; call(G.hash_268, undefined, t33835, uint32_t(3)); })), 2.0))); Value e_20934 = ({ const Value t33836 = land2_20883; ({ const Value t33837[] = {Value((X_20920 + W9_20933)), z_20873}; invoke(t33836, NM(81), SITE(21704), t33837, uint32_t(2)); }); }); Value e2_20935 = f2113((X_20920 + W9_20933), z2_20874, world_20882, land2_20883);
return made(SHAPE(412), {Value(X_20920), Value(u_20925), zz_20926, listed({h1_20928, h22_20929}), listed({e_20934, e2_20935}), k_20932, Value(W9_20933), Value((less(({ const Value t33838[] = {sd_20900, Value(1300.0), Value(((X_20920 / 60.0) + (n3_20872 * 5.0)))}; call(G.noise_269, undefined, t33838, uint32_t(3)); }), Value(0.0), 1) ? 1.0 : 0.0)), ({ const Value t33839[] = {sd_20900, Value((1310.0 + n3_20872)), Value(i_20919)}; call(G.hash_268, undefined, t33839, uint32_t(3)); }), Value(i_20919)});
}
// function 80237
Value w2203(const Call& c) { (void)c;   const Value blind_21293 = c.fn->held_()[0];  Value q2_21400 = c[0]; Value i_21401 = c[1]; 
return ({ const bool t34608 = (f2198(q2_21400) && !f2196(q2_21400)); !t34608 ? Value(t34608) : element(blind_21293, i_21401); });
}
// at_z 83699
Value f2359(Value q2_23103, Value FRONT5_22275) { Globals& G = *now_; 
return ({ const Value t38772 = element(G.Z3_2636, q2_23103); !t38772.none() ? t38772 : ({ Value t38771 = listed({FRONT5_22275, Value((num(FRONT5_22275) * 0.6)), Value((num(FRONT5_22275) * 0.25))}); element(t38771, (num(q2_23103) - num(lengthOf(G.Z3_2636, SITE(24663))))); }); });
}
// function 84083
Value w2399(const Call& c) { (void)c;      
return made(SHAPE(411), {({ const Value t39569 = ({ const Value t39568[] = {Value(512.0)}; construct(global(NM(1407), SITE(25139)), t39568, uint32_t(1)); }); ({ const Value t39570[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t39569, NM(204), SITE(25140), t39570, uint32_t(1)); }); }), Value(array())});
}
// function 84177
Value w2403(const Call& c) { (void)c;   Box* c2_22125 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39661 = c2_22125->v; invoke(t39661, NM(204), SITE(25201), nullptr, uint32_t(0)); });
}
// street9 85927
Value f2526(Value t_24287, Box* near14_22277, Box* X0_22261, Box* X1_22262, Box* f3_22146, Box* dz_22138, Box* smear_22227, Box* PX_22161, Box* PY_22162, Value world_22127, Box* L5_22183, Box* glare2_22200, Box* thick_22202, Box* line10_22222, Box* c2_22125, Box* mo_22132, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155, Value st6_22128, Box* keep4_22237, Box* big4_22230, Box* turn8_22142, Box* sunX_22167, Box* view10_22163, Box* along4_22357, Box* inTunnel_22243, Value box11_22126, Box* right2_22160, Box* land2_22143, Box* v_22135, Box* vel_22134, Box* k_22145, Box* bot_22159, Box* pale2_22221, Box* white2_22177, Box* here3_22153, Box* here__22181, Box* time_22140, Box* sky3_22164, Box* lamps4_22196, Box* lampK_22193, Box* win3_22205, Box* hour_22201, Box* dew_22229, Box* doy_22172, Box* sunEl_22165, Box* bare6_22174, Box* autumn2_22173, Box* snow2_22175, Box* ra_22178, Box* rb_22179, Box* rt_22180, Box* RG_22139, Box* now4_22208, Box* own9_22133, Box* len3_22144, Box* water5_22242, Box* seaNow_22251, Box* FARS2_22256, Box* motor_22257, Box* tone3_22226, Box* across4_22309, Box* airy2_22224, Box* frost_22216, Box* dry6_22217, Box* ground8_22219, Box* rock3_22220, Box* ride6_22396, Box* veh_22398, Box* folk4_22350, Box* lives_22346, Box* herd_22354, Box* animal_22352, Box* stroll2_22351, Box* looks_22349, Box* dust2_22355, Box* blinkOn_22356, Box* headlamp_22400, Box* clearOf_22284, Box* kit__22233) { Globals& G = *now_; 
{ Box* X_24288 = box(Value((std::ceil((({ Value t41986 = ({ const Value t41985[] = {t_24287, near14_22277->v, Value(20.0)}; call(G.begins_1031, undefined, t41985, uint32_t(3)); }); Jmax(num(t41986), (num(X0_22261->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t41984 = false;; t41984 = true) { if (t41984) { X_24288 = box(X_24288->v); (void)(X_24288->v = add(X_24288->v, Value(35.0)));
 } if (!({ Value t41988 = X_24288->v; less(t41988, Value(({ double t41987 = (num(get(t_24287, NM(101), SITE(26533))) - 20.0); Jmin(t41987, num(add(X1_22262->v, Value(14.0)))); })), 0); })) break;
{
Value z_24289 = add(f2632(X_24288->v, world_22127), Value(1.3)); double m3_24290 = (num(f3_22146->v) / num(add(z_24289, dz_22138->v))); double up6_24291 = 8.0; double soft9_24292 = ((num(smear_22227->v) * m3_24290) * 0.35); double q2_24293 = (1.0 / (1.0 + (soft9_24292 / 14.0)));
if (truthy(({ const Value t41989 = near14_22277->v; ({ const Value t41990[] = {Value(function(w2527, "", 1, {Value(reinterpret_cast<uint64_t>(X_24288), 0)}, 2))}; invoke(t41989, NM(73), SITE(26534), t41990, uint32_t(1)); }); }))) {
continue;
}
Value x_24294 = f2588(X_24288->v, z_24289, carX_22156, s2_22148, f3_22146, dz_22138); double y_24295 = f2589(({ const Value t41991 = world_22127; ({ const Value t41992[] = {X_24288->v}; invoke(t41991, NM(42), SITE(26535), t41992, uint32_t(1)); }); }), z_24289, yh_22158, H0_22155, f3_22146, dz_22138); double top3_24296 = (y_24295 - (up6_24291 * m3_24290));
Value on14_24297 = ({ const Value t41993[] = {L5_22183->v, ({ const Value t41994[] = {get(world_22127, NM(492), SITE(26536)), Value(1400.0), Value(Jround((num(X_24288->v) / 35.0)))}; call(G.hash_268, undefined, t41994, uint32_t(3)); })}; call(G.street_2605, undefined, t41993, uint32_t(2)); }); double fall3_24298 = (num(on14_24297) * (0.12 + (0.88 * num(glare2_22200->v))));
if (less(on14_24297, Value(0.01), 1)) {
{
(void)({ Value t41995 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); Value t41996 = G.WARM11_2642; f2268(t41995, x_24294, (top3_24296 + 2.0), y_24295, (0.5 * m3_24290), ((6.0 * m3_24290) + soft9_24292), t41996, (((0.02 + (0.42 * num(thick_22202->v))) * fall3_24298) * q2_24293)); });
}
}
(void)({ Value t42000 = c2_22125->v; ({ const Value t41999 = ({ const Value t41997[] = {({ const Value t41998[] = {line10_22222->v, G.WHITE10_2643, Value(0.15)}; call(G.mixc3_2567, undefined, t41998, uint32_t(3)); }), Value((0.8 * q2_24293))}; call(G.css2_2566, undefined, t41997, uint32_t(2)); }); set(t42000, NM(289), t41999, SITE(26537)); t41999; }); });
(void)({ const double t42001 = (1.5 + (soft9_24292 * 0.3)); set(c2_22125->v, NM(290), Value(t42001), SITE(26538)); t42001; });
(void)({ const Value t42002 = c2_22125->v; invoke(t42002, NM(119), SITE(26539), nullptr, uint32_t(0)); });
(void)({ const Value t42003 = c2_22125->v; ({ const Value t42004[] = {x_24294, Value(y_24295)}; invoke(t42003, NM(326), SITE(26540), t42004, uint32_t(2)); }); });
(void)({ const Value t42005 = c2_22125->v; ({ const Value t42006[] = {x_24294, Value((top3_24296 + 1.0))}; invoke(t42005, NM(276), SITE(26541), t42006, uint32_t(2)); }); });
(void)({ const Value t42007 = c2_22125->v; invoke(t42007, NM(291), SITE(26542), nullptr, uint32_t(0)); });
(void)({ Value t42013 = c2_22125->v; ({ const Value t42012 = ({ const Value t42008[] = {({ const Value t42009[] = {line10_22222->v, ({ const Value t42010[] = {G.WARM11_2642, G.WHITE10_2643, Value(0.35)}; call(G.mixc3_2567, undefined, t42010, uint32_t(3)); }), on14_24297}; call(G.mixc3_2567, undefined, t42009, uint32_t(3)); }), ({ const Value t42011[] = {Value(q2_24293), Value((0.45 + (0.55 * q2_24293))), on14_24297}; call(G.mix3_265, undefined, t42011, uint32_t(3)); })}; call(G.css2_2566, undefined, t42008, uint32_t(2)); }); set(t42013, NM(27), t42012, SITE(26543)); t42012; }); });
(void)({ const Value t42014 = c2_22125->v; ({ const Value t42015[] = {Value(((num(x_24294) - (0.7 * m3_24290)) - (soft9_24292 / 2.0))), Value(top3_24296), Value(((1.4 * m3_24290) + soft9_24292)), Value(2.4)}; invoke(t42014, NM(46), SITE(26544), t42015, uint32_t(4)); }); });
if (less(on14_24297, Value(0.01), 1)) {
(void)({ Value t42016 = f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233); f2267(t42016, x_24294, top3_24296, (7.0 * m3_24290), G.WARM11_2642, ((0.75 * fall3_24298) * q2_24293)); });
}
if (less(on14_24297, Value(0.05), 1)) {
(void)({ Value t42018; t42018 = ({ const Value t42019 = mo_22132->v; if (t42019.none()) goto L42017; ({ const Value t42020[] = {f2611(st6_22128, keep4_22237, big4_22230, turn8_22142, sunX_22167, view10_22163, along4_22357, inTunnel_22243, c2_22125, box11_22126, right2_22160, world_22127, land2_22143, s2_22148, v_22135, vel_22134, f3_22146, k_22145, dz_22138, PX_22161, PY_22162, H0_22155, yh_22158, bot_22159, X0_22261, X1_22262, L5_22183, line10_22222, pale2_22221, white2_22177, here3_22153, here__22181, time_22140, sky3_22164, lamps4_22196, lampK_22193, glare2_22200, thick_22202, win3_22205, hour_22201, dew_22229, doy_22172, sunEl_22165, bare6_22174, autumn2_22173, snow2_22175, ra_22178, rb_22179, rt_22180, RG_22139, now4_22208, own9_22133, len3_22144, water5_22242, seaNow_22251, FARS2_22256, motor_22257, tone3_22226, across4_22309, airy2_22224, frost_22216, dry6_22217, ground8_22219, rock3_22220, smear_22227, ride6_22396, veh_22398, folk4_22350, lives_22346, herd_22354, animal_22352, stroll2_22351, looks_22349, dust2_22355, blinkOn_22356, headlamp_22400, near14_22277, clearOf_22284, kit__22233), x_24294, Value((top3_24296 + 1.2)), Value(m3_24290), G.WARM11_2642, on14_24297}; invoke(t42019, NM(133), SITE(26545), t42020, uint32_t(6)); }); }); L42017: t42018; });
}
}
} }
return undefined;
}
// slew 86166
Value f2542(Value dir_24413, Value side8_24414, Value v__24415, Value x_24416, double y_24417, Value long5_24418, Box* c2_22125, Box* eye5_22154) { Globals& G = *now_; if (missing(long5_24418)) long5_24418 = Value(4.5); 
double a2_24419 = ({ Value t42374 = ({ const Value t42373[] = {Value((num(side8_24414) / Jmax(9.0, std::fabs(num(v__24415))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42373, uint32_t(3)); }); (num(t42374) * Jmin(1.0, (5.0 / num(long5_24418)))); });
if ((std::fabs(a2_24419) < 0.01)) {
return undefined;
}
(void)({ const Value t42375 = c2_22125->v; ({ const Value t42376[] = {x_24416, Value(y_24417)}; invoke(t42375, NM(187), SITE(26798), t42376, uint32_t(2)); }); });
(void)({ const Value t42377 = c2_22125->v; ({ const Value t42378[] = {Value((((((-num(dir_24413)) * a2_24419) * num(eye5_22154->v)) / 30.0) * 1.2))}; invoke(t42377, NM(279), SITE(26799), t42378, uint32_t(1)); }); });
(void)({ const Value t42379 = c2_22125->v; ({ const Value t42380[] = {Value(std::cos(a2_24419)), Value(1.0)}; invoke(t42379, NM(188), SITE(26800), t42380, uint32_t(2)); }); });
(void)({ const Value t42381 = c2_22125->v; ({ const Value t42382[] = {Value((-num(x_24416))), Value((-y_24417))}; invoke(t42381, NM(187), SITE(26801), t42382, uint32_t(2)); }); });
return undefined;
}
// function 82181
Value w2619(const Call& c) { (void)c;   const Value q2_24812 = c.fn->held_()[0]; const Value a2_24813 = c.fn->held_()[1];  Value K3_24814 = c[0]; 
return ({ const Value t43261 = K3_24814; const Value t43262 = element(t43261, q2_24812); ({ Arr* t43263 = array(1); spread(t43263, a2_24813); const Value t43263r = call(t43262, t43261, t43263->a, uint32_t(t43263->n)); keep(t43263); t43263r; }); });
}
// function 88611
Value w2772(const Call& c) { (void)c;   const double w_25589 = num(c.fn->held_()[0]);  Value __25602 = c[0]; Value q2_25603 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_25603) * 0.43)))}), listed({Value((w_25589 - 0.6)), Value((1.2 + (num(q2_25603) * 0.43)))})});
}
// function 90110
Value w2785(const Call& c) { (void)c;   const Value x_25636 = c.fn->held_()[0]; const double w_25638 = num(c.fn->held_()[1]); const Value y_25637 = c.fn->held_()[2]; const double h4_25639 = num(c.fn->held_()[3]); const Value o_25640 = c.fn->held_()[4];  const Value t44704 = listOf(c[0]); Value a2_25666 = element(t44704, 0.0); Value b_25667 = element(t44704, 1.0); Value i_25668 = c[1]; 
return listed({add(x_25636, Value(((num(f2784(a2_25666, i_25668, o_25640)) * w_25638) * 0.5))), Value((num(y_25637) - ({ double t44705 = (num(f2784(b_25667, add(i_25668, Value(40.0)), o_25640)) * h4_25639); (t44705 * (truthy(b_25667) ? 1.0 : 0.0)); })))});
}
// function 91448
Value w2828(const Call& c) { Globals& G = *now_; (void)c;   const double X_25972 = num(c.fn->held_()[0]);  Value q3_25978 = c[0]; 
return Value((((equal(get(q3_25978, NM(83), SITE(28700)), TX(616)) && less(get(q3_25978, NM(493), SITE(28701)), Value(90.0), 0)) && ((X_25972 + 14.0) > ({ Value t45243 = get(q3_25978, NM(103), SITE(28702)); (num(t45243) - num(element(({ const Value t45242 = ({ Value t45241 = G.WIDE5_2885; element(t45241, get(q3_25978, NM(478), SITE(28703))); }); truthy(t45242) ? t45242 : listed({Value(16.0), Value(16.0)}); }), 0.0))); }))) && less(Value(X_25972), ({ Value t45246 = get(q3_25978, NM(103), SITE(28704)); add(t45246, element(({ const Value t45245 = ({ Value t45244 = G.WIDE5_2885; element(t45244, get(q3_25978, NM(478), SITE(28705))); }); truthy(t45245) ? t45245 : listed({Value(16.0), Value(16.0)}); }), 1.0)); }), 0)));
}
// at19 91869
Value f2852(double e_26136, double j_26137, Value z_26138, Value sd_26129, Value zs_26130) { Globals& G = *now_; 
double G23_26139 = (5.6 + (num(z_26138) * 0.034));
return listed({Value((((j_26137 + (0.5 * double(i32(e_26136) & i32(1.0)))) + (0.5 * (num(({ const Value t45701[] = {sd_26129, Value(1790.0), Value(e_26136), Value(j_26137)}; call(G.hash_268, undefined, t45701, uint32_t(4)); })) - 0.5))) * G23_26139)), add(z_26138, Value(({ double t45703 = ((num(element(zs_26130, Jmin(13.0, (e_26136 + 1.0)))) - num(z_26138)) * 0.4); (t45703 * (num(({ const Value t45702[] = {sd_26129, Value(1791.0), Value(e_26136), Value(j_26137)}; call(G.hash_268, undefined, t45702, uint32_t(4)); })) - 0.5)); })))});
}
// r 92262
Value w2886(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26424 = c.fn->held_()[0];  Value n3_26428 = c[0]; 
return ({ const Value t46161[] = {get(q2_26424, NM(492), SITE(29230)), n3_26428}; call(G.hash_268, undefined, t46161, uint32_t(2)); });
}
// free4 92267
bool f2890(double X_26440, Value w_26441, Value z_26442, Value great__26435, Value K2_26429) { 
return (!truthy(({ const Value t46192 = great__26435; ({ const Value t46193[] = {Value(function(w2891, "", 1, {z_26442, Value(X_26440), w_26441}, 2))}; invoke(t46192, NM(73), SITE(29256), t46193, uint32_t(1)); }); })) && !truthy(({ const Value t46194 = get(K2_26429, NM(450), SITE(29257)); ({ const Value t46195[] = {Value(function(w2892, "", 1, {z_26442, Value(X_26440), w_26441}, 2))}; invoke(t46194, NM(73), SITE(29258), t46195, uint32_t(1)); }); })));
}
// function 93183
Value w2931(const Call& c) { (void)c;   const Value c2_26624 = c.fn->held_()[0];   
return ({ const Value t46915 = c2_26624; invoke(t46915, NM(204), SITE(29623), nullptr, uint32_t(0)); });
}
// G23 99794
double f3048(double n3_27517, double a2_27518, Value world_27493) { Globals& G = *now_; 
return (60.0 * num(({ const Value t48685[] = {get(world_27493, NM(492), SITE(30716)), Value((1821.0 + n3_27517)), Value((a2_27518 * 1.7))}; call(G.noise_269, undefined, t48685, uint32_t(3)); })));
}
// r4 101235
Value f3104(double n4_27929, double e_27930, Value o_27912) { Globals& G = *now_; if (missing(e_27930)) e_27930 = 0.0; 
return ({ const Value t49458[] = {get(o_27912, NM(492), SITE(31210)), Value(n4_27929), Value(e_27930)}; call(G.hash_268, undefined, t49458, uint32_t(3)); });
}
// function 103877
Value w3202(const Call& c) { (void)c;   const double w_28810 = num(c.fn->held_()[0]);  Value __28826 = c[0]; Value e_28827 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28827) * (w_28810 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28827) * (w_28810 - 0.6)) / 7.0))), Value(4.55)})});
}
// capehouse 105527
Value f3245(Value K2_29244, Value P15_29245, Value mat5_29246, Value r4_29247, double w_29248, double kind3_29249) { Globals& G = *now_; 
Value white2_29250 = ({ const Value t52211[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_29246, undefined, t52211, uint32_t(1)); }); Value th2_29251 = ({ const Value t52212[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_29246, undefined, t52212, uint32_t(1)); }); Value sh4_29252 = ({ const Value t52213[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_29246, undefined, t52213, uint32_t(1)); }); bool big4_29253 = less(get(P15_29245, NM(302), SITE(32751)), Value(3.0), 1);
(void)({ const Value t52214 = P15_29245; ({ const Value t52215[] = {Value(((-w_29248) / 2.0)), Value(0.0), Value(w_29248), Value(3.2), white2_29250}; invoke(t52214, NM(476), SITE(32752), t52215, uint32_t(5)); }); });
(void)({ const Value t52216 = P15_29245; ({ const Value t52217[] = {listed({listed({Value((((-w_29248) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_29248) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_29248 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_29248 / 2.0) + 0.4)), Value(3.0)})}), th2_29251}; invoke(t52216, NM(562), SITE(32753), t52217, uint32_t(2)); }); });
Value G23_29254 = ((kind3_29249 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_29249 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t52218(listed({Value((-1.0)), Value(1.0)})); t52218.next();) { Value d_29256 = t52218.now();
(void)({ const Value t52219 = P15_29245; ({ const Value t52220[] = {listed({listed({Value(((num(d_29256) * w_29248) / 2.0)), Value(0.0)}), listed({Value(((num(d_29256) * w_29248) / 2.0)), Value(3.2)}), listed({Value((num(d_29256) * ((w_29248 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_29256) * ((w_29248 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_29256) * ((w_29248 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_29256) * ((w_29248 / 2.0) - 1.2))), Value(3.0)})}), white2_29250}; invoke(t52219, NM(562), SITE(32754), t52220, uint32_t(2)); }); });
}
(void)({ const Value t52221 = P15_29245; ({ const Value t52222[] = {G23_29254, white2_29250}; invoke(t52221, NM(562), SITE(32755), t52222, uint32_t(2)); }); });
(void)({ const Value t52223 = P15_29245; ({ const Value t52224[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t52225[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_29246, undefined, t52225, uint32_t(1)); })}; invoke(t52223, NM(476), SITE(32756), t52224, uint32_t(5)); }); });
(void)({ const Value t52226 = P15_29245; ({ const Value t52227[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t52228[] = {K2_29244, ({ const Value t52229[] = {Value(40.0)}; call(r4_29247, undefined, t52229, uint32_t(1)); })}; call(G.pane7_3185, undefined, t52228, uint32_t(2)); })}; invoke(t52226, NM(476), SITE(32757), t52227, uint32_t(5)); }); });
double nw_29255 = std::floor((((w_29248 / 2.0) - 3.4) / 2.4));
for (Walk t52230(listed({Value((-1.0)), Value(1.0)})); t52230.next();) { Value d_29257 = t52230.now();
{ double e_29258 = 0.0;
for (; (e_29258 < nw_29255); (e_29258 = (e_29258 + 1.0))) {
{
double x_29259 = (num(d_29257) * (4.0 + (e_29258 * 2.4)));
(void)({ const Value t52232 = P15_29245; ({ const Value t52233[] = {Value((x_29259 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t52234[] = {K2_29244, ({ const Value t52235[] = {Value(({ double t52236 = (41.0 + e_29258); (t52236 + (less(d_29257, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_29247, undefined, t52235, uint32_t(1)); })}; call(G.pane7_3185, undefined, t52234, uint32_t(2)); })}; invoke(t52232, NM(476), SITE(32758), t52233, uint32_t(5)); }); });
if (big4_29253) {
{
(void)({ const Value t52237 = P15_29245; ({ const Value t52238[] = {Value((x_29259 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh4_29252}; invoke(t52237, NM(476), SITE(32759), t52238, uint32_t(5)); }); });
(void)({ const Value t52239 = P15_29245; ({ const Value t52240[] = {Value((x_29259 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh4_29252}; invoke(t52239, NM(476), SITE(32760), t52240, uint32_t(5)); }); });
(void)({ const Value t52241 = P15_29245; ({ const Value t52242[] = {listed({listed({listed({Value(x_29259), Value(1.0)}), listed({Value(x_29259), Value(2.5)})}), listed({listed({Value((x_29259 - 0.5)), Value(1.75)}), listed({Value((x_29259 + 0.5)), Value(1.75)})})}), white2_29250, Value(0.7)}; invoke(t52241, NM(210), SITE(32761), t52242, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t52243 = P15_29245; ({ const Value t52244[] = {Value((((-w_29248) / 2.0) - 0.8)), Value(0.0), Value((w_29248 + 1.6)), Value(0.3), ({ const Value t52245[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_29246, undefined, t52245, uint32_t(1)); })}; invoke(t52243, NM(476), SITE(32762), t52244, uint32_t(5)); }); });
return undefined;
}
// mudhouse 105548
Value f3246(Value K2_29260, Value P15_29261, Value mat5_29262, Value r4_29263, Value w_29264, Value h4_29265, Value col_29266, bool big4_29267) { Globals& G = *now_; 
Value c1_29268 = ({ const Value t52246[] = {col_29266}; call(mat5_29262, undefined, t52246, uint32_t(1)); });
(void)({ const Value t52247 = P15_29261; ({ const Value t52248[] = {listed({listed({Value((((-num(w_29264)) / 2.0) - 0.2)), Value(0.0)}), listed({Value(((-num(w_29264)) / 2.0)), h4_29265}), listed({Value((num(w_29264) / 2.0)), h4_29265}), listed({Value(((num(w_29264) / 2.0) + 0.2)), Value(0.0)})}), c1_29268}; invoke(t52247, NM(562), SITE(32763), t52248, uint32_t(2)); }); });
if (big4_29267) {
{
{ double e_29269 = 0.0;
for (; ({ double t52250 = e_29269; (t52250 < (num(w_29264) / 1.1)); }); (e_29269 = (e_29269 + 1.0))) {
(void)({ const Value t52251 = P15_29261; ({ const Value t52252[] = {Value((({ double t52253 = ((-num(w_29264)) / 2.0); (t52253 + (e_29269 * 1.1)); }) + 0.1)), h4_29265, Value(0.55), Value(0.45), c1_29268}; invoke(t52251, NM(476), SITE(32764), t52252, uint32_t(5)); }); });
} }
(void)({ const Value t52254 = P15_29261; ({ const Value t52255[] = {listed({listed({listed({Value(((-num(w_29264)) / 2.0)), Value((num(h4_29265) - 0.3))}), listed({Value((num(w_29264) / 2.0)), Value((num(h4_29265) - 0.3))})})}), ({ const Value t52256[] = {K2_29260, Value(0.2)}; call(G.shade8_3304, undefined, t52256, uint32_t(2)); }), Value(0.8)}; invoke(t52254, NM(210), SITE(32765), t52255, uint32_t(3)); }); });
}
}
(void)({ const Value t52257 = P15_29261; ({ const Value t52258[] = {listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.55)), Value(1.4)}), listed({Value((-0.66)), Value(2.0), Value(0.0), Value(2.2)}), listed({Value(0.66), Value(2.0), Value(0.55), Value(1.4)}), listed({Value(0.55), Value(0.0)})}), ({ const Value t52259[] = {listed({Value(96.0), Value(74.0), Value(58.0)})}; call(mat5_29262, undefined, t52259, uint32_t(1)); })}; invoke(t52257, NM(747), SITE(32766), t52258, uint32_t(2)); }); });
for (Walk t52260(listed({Value((-1.0)), Value(1.0)})); t52260.next();) { Value d_29270 = t52260.now();
if (less(w_29264, Value(5.0), 1)) {
(void)({ const Value t52261 = P15_29261; ({ const Value t52262[] = {Value((((num(d_29270) * num(w_29264)) * 0.32) - 0.3)), Value((num(h4_29265) * 0.6)), Value(0.6), Value(0.7), ({ const Value t52263[] = {K2_29260, ({ const Value t52264[] = {add(Value(30.0), d_29270)}; call(r4_29263, undefined, t52264, uint32_t(1)); })}; call(G.pane7_3185, undefined, t52263, uint32_t(2)); })}; invoke(t52261, NM(476), SITE(32767), t52262, uint32_t(5)); }); });
}
}
return undefined;
}
// fly2 115181
Value w3386(const Call& c) { Globals& G = *now_; (void)c;     Value world_30588 = c[0]; Value who3_30589 = c[1]; Value X_30590 = c[2]; Value v_30591 = c[3]; Value t_30592 = c[4]; const Value t55263 = c[5]; needObject(t55263); Value t55264 = get(t55263, NM(3), SITE(34355)); if (t55264.undef()) t55264 = Value(90.0); Value most2_30593 = t55264; Value t55265 = get(t55263, NM(551), SITE(34356)); if (t55265.undef()) t55265 = Value(function(w3387, "much2", 0, {}, 2)); Value much2_30594 = t55265; Value t55266 = get(t55263, NM(158), SITE(34357)); if (t55266.undef()) t55266 = Value(40.0); Value back6_30595 = t55266; Value r4_30596 = get(t55263, NM(61), SITE(34358)); 
Value all6_30597 = ({ const Value t55267 = G.flights_3587; ({ const Value t55268[] = {world_30588}; invoke(t55267, NM(75), SITE(34359), t55268, uint32_t(1)); }); });
if (!truthy(all6_30597)) {
(void)({ const Value t55269 = G.flights_3587; ({ const Value t55270[] = {world_30588, (all6_30597 = construct(global(NM(679), SITE(34360)), nullptr, uint32_t(0)))}; invoke(t55269, NM(76), SITE(34361), t55270, uint32_t(2)); }); });
}
if (less(get(all6_30597, NM(111), SITE(34362)), Value(60.0), 1)) {
{
for (Walk t55271(all6_30597); t55271.next();) { const Value t55272 = listOf(t55271.now()); Value k_30601 = element(t55272, 0.0); Value q2_30602 = element(t55272, 1.0);
if ((std::fabs((num(t_30592) - num(get(q2_30602, NM(174), SITE(34363))))) > 4.0)) {
(void)({ const Value t55273 = all6_30597; ({ const Value t55274[] = {k_30601}; invoke(t55273, NM(115), SITE(34364), t55274, uint32_t(1)); }); });
}
}
}
}
Value f3_30598 = ({ const Value t55275 = all6_30597; ({ const Value t55276[] = {who3_30589}; invoke(t55275, NM(75), SITE(34365), t55276, uint32_t(1)); }); });
double dt_30599 = (truthy(f3_30598) ? (num(t_30592) - num(get(f3_30598, NM(174), SITE(34366)))) : 0.0); double run9_30600 = (truthy(f3_30598) ? (num(X_30590) - num(get(f3_30598, NM(477), SITE(34367)))) : 0.0);
if ((((!truthy(f3_30598) || (dt_30599 < 0.0)) || (dt_30599 > 0.5)) || (std::fabs(run9_30600) > (40.0 + std::fabs(num(v_30591)))))) {
{
(void)({ const Value t55277 = all6_30597; ({ const Value t55278[] = {who3_30589, (f3_30598 = ({ const Value t55279[] = {X_30590, t_30592}; call(G.fresh_3588, undefined, t55279, uint32_t(2)); }))}; invoke(t55277, NM(76), SITE(34368), t55278, uint32_t(2)); }); });
return get(f3_30598, NM(117), SITE(34369));
}
}
if ((dt_30599 > 0.0)) {
{
if ((std::fabs(num(v_30591)) > 3.0)) {
{
double s2_30603 = ({ const double t55280 = Jsign(run9_30600); truthy(t55280) ? t55280 : 1.0; }); double n0_30604 = std::floor(({ double t55281 = (num(get(f3_30598, NM(477), SITE(34370))) * s2_30603); (t55281 / G.STEP8_3590); })); double n12_30605 = std::floor(({ double t55282 = (num(X_30590) * s2_30603); (t55282 / G.STEP8_3590); })); double first4_30606 = Jmax((n0_30604 + 1.0), (n12_30605 - num(most2_30593)));
{ double i_30607 = first4_30606;
for (; (i_30607 <= n12_30605); (i_30607 = (i_30607 + 1.0))) {
{
double at19_30608 = (({ double t55284 = i_30607; (t55284 * G.STEP8_3590); }) * s2_30603); double u_30609 = Jmin(1.0, Jmax(0.0, ({ double t55286 = (at19_30608 - num(get(f3_30598, NM(477), SITE(34371)))); (t55286 / ({ const double t55285 = run9_30600; truthy(t55285) ? t55285 : 1.0; })); }))); double id_30610 = ({ const Value t55287 = f3_30598; const double t55289 = num(get(t55287, NM(126), SITE(34372))); const double t55290 = (t55289 + 1.0); set(t55287, NM(126), Value(t55290), SITE(34373)); t55289; });
if (({ Value t55293 = ({ const Value t55291[] = {Value(id_30610), Value(1.0)}; call(r4_30596, undefined, t55291, uint32_t(2)); }); less(t55293, ({ const Value t55292[] = {Value(at19_30608)}; call(much2_30594, undefined, t55292, uint32_t(1)); }), 1); })) {
continue;
}
double a2_30611 = (0.04 + (0.32 * Jpow(num(({ const Value t55294[] = {Value(id_30610), Value(2.0)}; call(r4_30596, undefined, t55294, uint32_t(2)); })), 2.0))); double k_30612 = (std::fabs(num(v_30591)) * (0.45 + (0.55 * num(({ const Value t55295[] = {Value(id_30610), Value(3.0)}; call(r4_30596, undefined, t55295, uint32_t(2)); })))));
(void)({ const Value t55296 = get(f3_30598, NM(117), SITE(34374)); ({ const Value t55297[] = {made(SHAPE(541), {Value(at19_30608), add(get(f3_30598, NM(174), SITE(34375)), Value((u_30609 * dt_30599))), Value(((s2_30603 * k_30612) * (1.0 - std::cos(a2_30611)))), Value((k_30612 * std::sin(a2_30611))), ({ const Value t55298[] = {Value(id_30610), Value(4.0)}; call(r4_30596, undefined, t55298, uint32_t(2)); }), Value(id_30610)})}; invoke(t55296, NM(2), SITE(34376), t55297, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t55299 = X_30590; set(f3_30598, NM(477), t55299, SITE(34377)); t55299; });
(void)({ const Value t55300 = t_30592; set(f3_30598, NM(174), t55300, SITE(34378)); t55300; });
(void)({ Value t55304 = f3_30598; ({ const Value t55303 = ({ const Value t55301 = get(f3_30598, NM(117), SITE(34379)); ({ const Value t55302[] = {Value(function(w3388, "", 1, {t_30592, X_30590, back6_30595}, 2))}; invoke(t55301, NM(70), SITE(34380), t55302, uint32_t(1)); }); }); set(t55304, NM(117), t55303, SITE(34381)); t55303; }); });
if (less(lengthOf(get(f3_30598, NM(117), SITE(34382)), SITE(34383)), most2_30593, 1)) {
(void)({ const Value t55305 = get(f3_30598, NM(117), SITE(34384)); ({ const Value t55306[] = {Value(0.0), Value((num(lengthOf(get(f3_30598, NM(117), SITE(34385)), SITE(34386))) - num(most2_30593)))}; invoke(t55305, NM(526), SITE(34387), t55306, uint32_t(2)); }); });
}
}
}
return get(f3_30598, NM(117), SITE(34388));
}
// after 118650
Value w3628(const Call& c) { Globals& G = *now_; (void)c;   const double v_32117 = num(c.fn->held_()[0]); const double d_32118 = num(c.fn->held_()[1]);  Value L5_32122 = c[0]; Value q2_32123 = c[1]; 
(void)({ const double t58874 = 1.0; set(L5_32122, NM(1468), Value(t58874), SITE(36708)); t58874; });
{
double up6_32126 = (num(({ const Value t58875[] = {get(q2_32123, NM(1751), SITE(36709)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58875, uint32_t(3)); })) * (1.0 - v_32117)); double e_32127 = ({ double t58876 = Jmax(num(get(q2_32123, NM(1751), SITE(36710))), 2.6); (t58876 * G.RAD9_3739); }); double len3_32128 = Jmin(16.0, (1.0 / std::tan(e_32127)));
(void)({ const Value t58879 = made(SHAPE(418), {Value(((-std::sin(num(({ const Value t58877 = get(q2_32123, NM(608), SITE(36711)); !t58877.none() ? t58877 : Value(1.4); })))) * len3_32128)), Value(((-std::cos(num(({ const Value t58878 = get(q2_32123, NM(608), SITE(36712)); !t58878.none() ? t58878 : Value(1.4); })))) * len3_32128)), Value(len3_32128), Value(0.95)}); set(L5_32122, NM(234), t58879, SITE(36713)); t58879; });
(void)({ const double t58880 = up6_32126; set(L5_32122, NM(585), Value(t58880), SITE(36714)); t58880; });
(void)({ const double t58882 = (up6_32126 * (1.0 - num(({ const Value t58881[] = {get(q2_32123, NM(1751), SITE(36715)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58881, uint32_t(3)); })))); set(L5_32122, NM(433), Value(t58882), SITE(36716)); t58882; });
}
Value T6_32124 = get(L5_32122, NM(1438), SITE(36717));
{ double r4_32129 = 0.0;
for (; ({ double t58884 = r4_32129; less(Value(t58884), get(L5_32122, NM(1440), SITE(36718)), 0); }); (r4_32129 = (r4_32129 + 1.0))) {
{
Value c2_32130 = ({ const Value t58885[] = {Value(((1.0 - ({ double t58886 = r4_32129; (t58886 / (num(get(L5_32122, NM(1440), SITE(36719))) - 1.0)); })) * 0.48))}; call(G.space_3743, undefined, t58885, uint32_t(1)); });
{ double k_32131 = 0.0;
for (; ({ double t58888 = k_32131; less(Value(t58888), get(L5_32122, NM(1439), SITE(36720)), 0); }); (k_32131 = (k_32131 + 1.0))) {
{
double o_32132 = (({ double t58890 = ({ double t58889 = r4_32129; (t58889 * num(get(L5_32122, NM(1439), SITE(36721)))); }); (t58890 + k_32131); }) * 4.0);
(void)({ const Value t58891 = element(c2_32130, 0.0); put(T6_32124, Value(o_32132), t58891); t58891; });
(void)({ const Value t58892 = element(c2_32130, 1.0); put(T6_32124, Value((o_32132 + 1.0)), t58892); t58892; });
(void)({ const Value t58893 = element(c2_32130, 2.0); put(T6_32124, Value((o_32132 + 2.0)), t58893); t58893; });
}
} }
}
} }
(void)({ const Value t58895 = ({ const Value t58894[] = {Value(0.005)}; call(G.space_3743, undefined, t58894, uint32_t(1)); }); set(L5_32122, NM(579), t58895, SITE(36722)); t58895; });
(void)({ const Value t58897 = ({ const Value t58896[] = {Value(0.37)}; call(G.space_3743, undefined, t58896, uint32_t(1)); }); set(L5_32122, NM(13), t58897, SITE(36723)); t58897; });
(void)({ const Value t58899 = ({ const Value t58898[] = {Value(1.0)}; call(G.space_3743, undefined, t58898, uint32_t(1)); }); set(L5_32122, NM(159), t58899, SITE(36724)); t58899; });
(void)({ const Value t58900 = Value(function(w3629, "", 0, {}, 2)); set(L5_32122, NM(626), t58900, SITE(36725)); t58900; });
(void)({ const Value t58901 = Value(function(w3630, "", 2, {}, 2)); set(L5_32122, NM(602), t58901, SITE(36726)); t58901; });
Value cl_32125 = get(L5_32122, NM(533), SITE(36727));
(void)({ const Value t58902 = Value(function(w3631, "", 3, {cl_32125}, 2)); set(L5_32122, NM(533), t58902, SITE(36728)); t58902; });
(void)({ const double t58903 = 0.0; set(L5_32122, NM(863), Value(t58903), SITE(36729)); t58903; });
(void)({ const double t58904 = 0.0; set(L5_32122, NM(1443), Value(t58904), SITE(36730)); t58904; });
(void)({ const Value t58906 = ({ const Value t58905[] = {Value(0.01)}; call(G.space_3743, undefined, t58905, uint32_t(1)); }); set(L5_32122, NM(57), t58906, SITE(36731)); t58906; });
if (truthy(get(L5_32122, NM(1442), SITE(36732)))) {
(void)({ const Value t58907 = Value(function(w3633, "", 0, {}, 2)); set(L5_32122, NM(1442), t58907, SITE(36733)); t58907; });
}
(void)({ const Value t58908 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_32122, NM(349), t58908, SITE(36734)); t58908; });
(void)({ const Value t58910 = ({ const Value t58909[] = {get(L5_32122, NM(104), SITE(36735)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_32122, NM(576), SITE(36736))))) * (1.0 - v_32117)))}; call(G.mixc3_2567, undefined, t58909, uint32_t(3)); }); set(L5_32122, NM(104), t58910, SITE(36737)); t58910; });
if ((v_32117 > 0.0)) {
(void)({ const Value t58912 = ({ const Value t58911[] = {get(L5_32122, NM(104), SITE(36738)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_32117) * (1.0 - d_32118)))}; call(G.mixc3_2567, undefined, t58911, uint32_t(3)); }); set(L5_32122, NM(104), t58912, SITE(36739)); t58912; });
}
(void)({ const Value t58913 = L5_32122; const Value t58915 = get(t58913, NM(68), SITE(36740)); const double t58916 = (num(t58915) * 0.4); set(t58913, NM(68), Value(t58916), SITE(36741)); t58916; });
(void)({ const Value t58917 = L5_32122; const Value t58919 = get(t58917, NM(575), SITE(36742)); const double t58920 = (num(t58919) * (1.0 - v_32117)); set(t58917, NM(575), Value(t58920), SITE(36743)); t58920; });
(void)({ const Value t58921 = listed({Value(0.0), Value(0.0)}); set(L5_32122, NM(1322), t58921, SITE(36744)); t58921; });
return undefined;
}
// fuji 122437
Value f3765(Value K2_33231) { Globals& G = *now_; 
const Value t61214 = K2_33231; needObject(t61214); Value c2_33232 = get(t61214, NM(186), SITE(38118)); Value L5_33233 = get(t61214, NM(207), SITE(38119)); Value css12_33234 = get(t61214, NM(555), SITE(38120)); Value mixc18_33235 = get(t61214, NM(556), SITE(38121)); Value world_33236 = get(t61214, NM(500), SITE(38122)); Value here3_33237 = get(t61214, NM(501), SITE(38123)); Value here__33238 = ({ const Value t61215 = world_33236; ({ const Value t61216[] = {get(K2_33231, NM(103), SITE(38124))}; invoke(t61215, NM(480), SITE(38125), t61216, uint32_t(1)); }); }); Value far8_33239 = get(get(here__33238, NM(329), SITE(38126)), NM(1756), SITE(38127)); double on14_33240 = std::fabs(((2.0 * num(({ const Value t61217 = world_33236; ({ const Value t61218[] = {get(K2_33231, NM(103), SITE(38128)), Value(function(w3766, "", 1, {}, 2))}; invoke(t61217, NM(267), SITE(38129), t61218, uint32_t(2)); }); }))) - 1.0));
Value X_33241 = null;
if ((on14_33240 < 0.02)) {
return undefined;
}
if (truthy(far8_33239)) {
{
Value a2_33260 = get(here__33238, NM(486), SITE(38130)); Value b_33261 = get(here__33238, NM(101), SITE(38131));
{ Value q2_33262 = undefined;
for (; truthy(({ const Value t61223 = get(get((q2_33262 = ({ const Value t61220 = world_33236; ({ const Value t61221[] = {Value((num(a2_33260) - 1.0))}; invoke(t61220, NM(480), SITE(38132), t61221, uint32_t(1)); }); })), NM(329), SITE(38133)), NM(1756), SITE(38134)); !truthy(t61223) ? t61223 : Value((({ Value t61222 = get(here__33238, NM(486), SITE(38135)); (num(t61222) - num(a2_33260)); }) < 60000.0)); })); ) {
(void)(a2_33260 = get(q2_33262, NM(486), SITE(38136)));
} }
{ Value q2_33263 = undefined;
for (; truthy(({ const Value t61228 = get(get((q2_33263 = ({ const Value t61225 = world_33236; ({ const Value t61226[] = {add(b_33261, Value(1.0))}; invoke(t61225, NM(480), SITE(38137), t61226, uint32_t(1)); }); })), NM(329), SITE(38138)), NM(1756), SITE(38139)); !truthy(t61228) ? t61228 : Value((({ Value t61227 = b_33261; (num(t61227) - num(get(here__33238, NM(101), SITE(38140)))); }) < 60000.0)); })); ) {
(void)(b_33261 = get(q2_33263, NM(101), SITE(38141)));
} }
(void)(X_33241 = Value((num(({ Value t61229 = a2_33260; add(t61229, b_33261); })) / 2.0)));
}
} else {
(void)(X_33241 = ({ const Value t61230[] = {world_33236, get(K2_33231, NM(103), SITE(38142))}; call(G.placeOf_3961, undefined, t61230, uint32_t(2)); }));
}
if (looseEqual(X_33241, null)) {
return undefined;
}
double D11_33242 = (truthy(far8_33239) ? 98000.0 : 14500.0); Value x_33243 = ({ const Value t61231 = K2_33231; ({ const Value t61232[] = {X_33241, Value(D11_33242)}; invoke(t61231, NM(592), SITE(38143), t61232, uint32_t(2)); }); }); double u_33244 = ((num(get(K2_33231, NM(116), SITE(38144))) / D11_33242) * 1000.0);
if ((less(x_33243, Value((num(get(get(K2_33231, NM(476), SITE(38145)), NM(7), SITE(38146))) - (26.0 * u_33244))), 0) || less(x_33243, add(get(K2_33231, NM(595), SITE(38147)), Value((26.0 * u_33244))), 1))) {
return undefined;
}
double clear2_33245 = ({ double t61238 = ({ double t61235 = (1.0 - num(({ const Value t61233[] = {get(here3_33237, NM(533), SITE(38148)), Value(0.62), Value(0.93)}; call(G.ease_267, undefined, t61233, uint32_t(3)); }))); (t61235 * (1.0 - num(({ const Value t61234[] = {get(here3_33237, NM(489), SITE(38149)), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t61234, uint32_t(3)); })))); }); (t61238 * (1.0 - num(({ const Value t61236[] = {({ const Value t61237 = get(here3_33237, NM(1250), SITE(38150)); truthy(t61237) ? t61237 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t61236, uint32_t(3)); })))); });
if ((clear2_33245 < 0.02)) {
return undefined;
}
Value d_33246 = ({ const Value t61239[] = {K2_33231}; call(G.dayOf2_3904, undefined, t61239, uint32_t(1)); }); Value base11_33247 = ({ const Value t61240 = K2_33231; ({ const Value t61241[] = {Value((truthy(far8_33239) ? 100.0 : 380.0)), Value(D11_33242)}; invoke(t61240, NM(593), SITE(38151), t61241, uint32_t(2)); }); }); Value summer3_33249 = ({ const Value t61242[] = {d_33246, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_3908, undefined, t61242, uint32_t(5)); }); double al_33250 = ((clear2_33245 * on14_33240) * (truthy(far8_33239) ? 0.75 : 1.0));
Value air_33251 = (truthy(far8_33239) ? Value(0.74) : ({ const Value t61243[] = {Value(0.56), Value(0.42), ({ const Value t61244[] = {get(get(get(K2_33231, NM(602), SITE(38152)), NM(575), SITE(38153)), NM(605), SITE(38154)), Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t61244, uint32_t(3)); })}; call(G.mix3_265, undefined, t61243, uint32_t(3)); })); Value rock3_33252 = ({ const Value t61245[] = {({ const Value t61246[] = {({ const Value t61247 = L5_33233; ({ const Value t61248[] = {({ const Value t61249[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_33249}; call(G.rgb9_3911, undefined, t61249, uint32_t(3)); })}; invoke(t61247, NM(66), SITE(38155), t61248, uint32_t(1)); }); }), get(L5_33233, NM(579), SITE(38156)), air_33251}; call(mixc18_33235, undefined, t61246, uint32_t(3)); }), get(L5_33233, NM(104), SITE(38157)), Value((0.25 * (1.0 - num(get(L5_33233, NM(576), SITE(38158))))))}; call(mixc18_33235, undefined, t61245, uint32_t(3)); }); Value snow2_33253 = ({ const Value t61250[] = {({ const Value t61251[] = {({ const Value t61252 = L5_33233; ({ const Value t61253[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t61252, NM(66), SITE(38159), t61253, uint32_t(1)); }); }), get(L5_33233, NM(579), SITE(38160)), Value((num(air_33251) * 0.42))}; call(mixc18_33235, undefined, t61251, uint32_t(3)); }), get(L5_33233, NM(104), SITE(38161)), Value((0.5 * (1.0 - num(get(L5_33233, NM(576), SITE(38162))))))}; call(mixc18_33235, undefined, t61250, uint32_t(3)); });
Value flat12_33255 = ({ const Value t61254 = K2_33231; ({ const Value t61255[] = {Value(0.0), Value(D11_33242)}; invoke(t61254, NM(593), SITE(38163), t61255, uint32_t(2)); }); });
if (!truthy(get(K2_33231, NM(1597), SITE(38164)))) {
return f3769(c2_33232, al_33250, x_33243, u_33244, base11_33247, css12_33234, rock3_33252, mixc18_33235, L5_33233, d_33246, snow2_33253, far8_33239, K2_33231);
}
double w_33257 = ({ Value t61256 = get(K2_33231, NM(595), SITE(38165)); (num(t61256) - num(get(get(K2_33231, NM(476), SITE(38166)), NM(7), SITE(38167)))); });
(void)({ const Value t61257 = c2_33232; invoke(t61257, NM(35), SITE(38168), nullptr, uint32_t(0)); });
(void)({ const Value t61258 = c2_33232; invoke(t61258, NM(119), SITE(38169), nullptr, uint32_t(0)); });
(void)({ const Value t61259 = c2_33232; ({ const Value t61260[] = {get(get(K2_33231, NM(476), SITE(38170)), NM(7), SITE(38171)), get(get(K2_33231, NM(476), SITE(38172)), NM(8), SITE(38173)), Value(w_33257), Value((({ Value t61261 = get(K2_33231, NM(856), SITE(38174)); (num(t61261) - num(get(get(K2_33231, NM(476), SITE(38175)), NM(8), SITE(38176)))); }) + 0.5))}; invoke(t61259, NM(120), SITE(38177), t61260, uint32_t(4)); }); });
(void)({ const Value t61262 = c2_33232; invoke(t61262, NM(121), SITE(38178), nullptr, uint32_t(0)); });
(void)f3769(c2_33232, al_33250, x_33243, u_33244, base11_33247, css12_33234, rock3_33252, mixc18_33235, L5_33233, d_33246, snow2_33253, far8_33239, K2_33231);
(void)({ const Value t61263 = c2_33232; invoke(t61263, NM(40), SITE(38179), nullptr, uint32_t(0)); });
double calm2_33258 = (0.5 * (1.0 - (1.15 * num(({ const Value t61264[] = {K2_33231}; call(G.roughOf_1183, undefined, t61264, uint32_t(1)); })))));
if (truthy(({ const bool t61268 = ((calm2_33258 > 0.04) && !truthy(far8_33239)); !t61268 ? Value(t61268) : ({ const Value t61267 = get(({ Value t61265 = get(K2_33231, NM(646), SITE(38180)); element(t61265, get(K2_33231, NM(647), SITE(38181))); }), NM(701), SITE(38182)); truthy(t61267) ? t61267 : get(({ Value t61266 = get(K2_33231, NM(646), SITE(38183)); element(t61266, get(K2_33231, NM(649), SITE(38184))); }), NM(701), SITE(38185)); }); }))) {
{
(void)({ const Value t61269 = c2_33232; invoke(t61269, NM(35), SITE(38186), nullptr, uint32_t(0)); });
(void)({ const Value t61270 = c2_33232; invoke(t61270, NM(119), SITE(38187), nullptr, uint32_t(0)); });
(void)({ const Value t61271 = c2_33232; ({ const Value t61272[] = {get(get(K2_33231, NM(476), SITE(38188)), NM(7), SITE(38189)), get(K2_33231, NM(856), SITE(38190)), Value(w_33257), Value(({ Value t61273 = get(K2_33231, NM(591), SITE(38191)); (num(t61273) - num(get(K2_33231, NM(856), SITE(38192)))); }))}; invoke(t61271, NM(120), SITE(38193), t61272, uint32_t(4)); }); });
(void)({ const Value t61274 = c2_33232; invoke(t61274, NM(121), SITE(38194), nullptr, uint32_t(0)); });
(void)({ const Value t61275 = c2_33232; ({ const Value t61276[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat12_33255)))}; invoke(t61275, NM(1532), SITE(38195), t61276, uint32_t(6)); }); });
(void)({ const Value t61277 = c2_33232; const Value t61279 = get(t61277, NM(30), SITE(38196)); const double t61280 = (num(t61279) * calm2_33258); set(t61277, NM(30), Value(t61280), SITE(38197)); t61280; });
(void)f3769(c2_33232, al_33250, x_33243, u_33244, base11_33247, css12_33234, rock3_33252, mixc18_33235, L5_33233, d_33246, snow2_33253, far8_33239, K2_33231);
(void)({ const Value t61281 = c2_33232; invoke(t61281, NM(40), SITE(38198), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 122611
Value w3781(const Call& c) { (void)c;     Value q2_33398 = c[0]; 
return ({ const Value t61586 = get(q2_33398, NM(1676), SITE(38358)); truthy(t61586) ? t61586 : Value(0.0); });
}
// function 122692
Value w3787(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33436 = c.fn->held_()[0];  Value e_33437 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33436, Value(((num(e_33437) * G.TAU54_3895) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33436, Value(((num(e_33437) * G.TAU54_3895) / 3.0))))))))})});
}
// function 122712
Value w3794(const Call& c) { (void)c;   const Value z_33447 = c.fn->held_()[0]; const Value world_33458 = c.fn->held_()[1];  Value q2_33498 = c[0]; 
return Value(((((equal(get(q2_33498, NM(83), SITE(38495)), TX(616)) && ({ Value t61858 = get(q2_33498, NM(493), SITE(38496)); less(t61858, Value((num(z_33447) * 0.8)), 3); })) && less(get(q2_33498, NM(493), SITE(38497)), Value(2000.0), 0)) && !truthy(({ const Value t61859 = get(get(world_33458, NM(104), SITE(38498)), NM(1556), SITE(38499)); ({ const Value t61860[] = {get(q2_33498, NM(478), SITE(38500))}; invoke(t61859, NM(84), SITE(38501), t61860, uint32_t(1)); }); }))) && !equal(get(q2_33498, NM(478), SITE(38502)), TX(2389))));
}
// function 123415
Value w3854(const Call& c) { (void)c;     Value v_33995 = c[0]; 
return Value((num(v_33995) * 0.74));
}
// behindCity 124032
Value f3923(Value K2_34447, Value flat12_34448) { Globals& G = *now_; if (missing(flat12_34448)) flat12_34448 = Value(false); 
Value l_34449 = ({ const Value t64065 = listed({Value((num(get(K2_34447, NM(498), SITE(39615))) - 40.0)), get(K2_34447, NM(103), SITE(39616)), add(get(K2_34447, NM(499), SITE(39617)), Value(40.0))}); ({ const Value t64066[] = {Value(function(w3924, "", 1, {K2_34447}, 2))}; invoke(t64065, NM(16), SITE(39618), t64066, uint32_t(1)); }); }); Value has10_34450 = Value(function(w3925, "has10", 0, {l_34449}, 2));
if (truthy(({ const Value t64067[] = {TX(2108)}; call(has10_34450, undefined, t64067, uint32_t(1)); }))) {
(void)({ double t64068 = G.FZ_3969; Value t64069 = listed({TX(2108)}); f3806(K2_34447, t64068, 15.0, t64069, get(G.cellOf_3999, NM(821), SITE(39619)), undefined); });
}
if (truthy(({ const Value t64070[] = {TX(773)}; call(has10_34450, undefined, t64070, uint32_t(1)); }))) {
{
(void)({ double t64071 = G.FZ_3969; Value t64072 = listed({TX(773)}); f3806(K2_34447, t64071, 38.0, t64072, G.plazaCell_7939, made(SHAPE(626), {Value(function(w3927, "skip", 2, {}, 2))})); });
if (truthy(flat12_34448)) {
return undefined;
}
(void)f3931(K2_34447);
(void)f3884(K2_34447, Value(function(w3928, "", 1, {K2_34447}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t64073[] = {TX(2393)}; call(has10_34450, undefined, t64073, uint32_t(1)); }))) {
(void)({ double t64074 = G.FZ_3969; Value t64075 = listed({TX(2393)}); f3806(K2_34447, t64074, 14.0, t64075, get(G.cellOf_3999, NM(1770), SITE(39620)), undefined); });
}
if (truthy(({ const Value t64076[] = {TX(2394)}; call(has10_34450, undefined, t64076, uint32_t(1)); }))) {
(void)({ double t64077 = G.FZ_3969; Value t64078 = listed({TX(2394)}); f3806(K2_34447, t64077, 12.0, t64078, get(G.cellOf_3999, NM(1771), SITE(39621)), undefined); });
}
if (truthy(({ const Value t64079[] = {TX(2103)}; call(has10_34450, undefined, t64079, uint32_t(1)); }))) {
(void)({ double t64080 = G.FZ_3969; Value t64081 = listed({TX(2103)}); f3806(K2_34447, t64080, 15.0, t64081, get(G.cellOf_3999, NM(1772), SITE(39622)), undefined); });
}
if (truthy(flat12_34448)) {
return undefined;
}
if (truthy(({ const Value t64082[] = {TX(2392)}; call(has10_34450, undefined, t64082, uint32_t(1)); }))) {
(void)f3898(K2_34447, undefined);
}
if (truthy(({ const Value t64083[] = {TX(2394), TX(2103), TX(2393)}; call(has10_34450, undefined, t64083, uint32_t(3)); }))) {
(void)f3908(K2_34447);
}
return undefined;
}
// e 129424
Value f4076(Value y_35672, Value d_35673, Value p_35667, double q2_35670, Value out10_35657) { Globals& G = *now_; 
Value v_35674 = ({ const Value t67155[] = {p_35667, add(Value(q2_35670), d_35673)}; call(G.lay3_4159, undefined, t67155, uint32_t(2)); });
return listed({({ Value t67156 = get(p_35667, NM(7), SITE(41188)); add(t67156, element(v_35674, 0.0)); }), Value((num(y_35672) - num(get(out10_35657, NM(8), SITE(41189))))), ({ Value t67157 = get(p_35667, NM(493), SITE(41190)); add(t67157, element(v_35674, 1.0)); })});
}
Value w4076(const Call& c) { (void)c; const Value p_35667 = c.fn->held_()[0]; const double q2_35670 = num(c.fn->held_()[1]); const Value out10_35657 = c.fn->held_()[2]; return Value(f4076(c[0], c[1], p_35667, q2_35670, out10_35657)); }
// function 130682
Value w4292(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37171 = c.fn->held_()[0]; const Value out10_37173 = c.fn->held_()[1]; Box* X_37187 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37177 = c.fn->held_()[3];  Value d_37197 = c[0]; 
return ({ const Value t69611[] = {sc_37171, out10_37173, X_37187->v, d_37197, side8_37177}; call(G.spot4_4264, undefined, t69611, uint32_t(5)); });
}
// function 130726
Value w4305(const Call& c) { (void)c;   const Value X_37262 = c.fn->held_()[0]; const Value r4_37263 = c.fn->held_()[1];  Value q2_37266 = c[0]; 
return Value((less(X_37262, Value((num(get(q2_37266, NM(103), SITE(43046))) - num(r4_37263))), 1) && less(X_37262, add(get(q2_37266, NM(101), SITE(43047)), r4_37263), 0)));
}
// function 131541
Value w4365(const Call& c) { (void)c;     Value a2_37717 = c[0]; Value b2_37718 = c[1]; 
return Value(({ Value t70499 = element(a2_37717, 0.0); (num(t70499) - num(element(b2_37718, 0.0))); }));
}
// P15 135301
Value f4539(double x_39129, Value y_39130, Value at19_39116, Value f3_39126, Value p_39115) { 
return ({ const Value t72565[] = {f3_39126, Value(x_39129), add(get(p_39115, NM(542), SITE(44484)), y_39130)}; call(at19_39116, undefined, t72565, uint32_t(3)); });
}
// parkedAt 135666
Value f4566(Value w_39455, Value i_39456) { Globals& G = *now_; 
Value l_39457 = ({ const Value t73099 = G.kept12_4459; ({ const Value t73100[] = {i_39456}; invoke(t73099, NM(75), SITE(44696), t73100, uint32_t(1)); }); });
if (truthy(l_39457)) {
return l_39457;
}
(void)({ const Value t73101 = G.kept12_4459; ({ const Value t73102[] = {i_39456, (l_39457 = Value(array()))}; invoke(t73101, NM(76), SITE(44697), t73102, uint32_t(2)); }); });
if (!equal(get(i_39456, NM(83), SITE(44698)), TX(54))) {
return l_39457;
}
Value land2_39458 = get(get(w_39455, NM(104), SITE(44699)), NM(827), SITE(44700)); Value kinds4_39459 = ({ const Value t73111 = ({ const Value t73110 = ({ const Value t73109 = ({ const Value t73108 = ({ Value t73104; t73104 = ({ const Value t73105 = get(w_39455, NM(104), SITE(44701)); const Value t73106 = get(t73105, NM(634), SITE(44702)); if (t73106.none()) goto L73103; ({ const Value t73107[] = {w_39455, get(i_39456, NM(103), SITE(44703))}; call(t73106, t73105, t73107, uint32_t(2)); }); }); L73103: t73104; }); !truthy(t73108) ? t73108 : get(land2_39458, NM(1863), SITE(44704)); }); truthy(t73109) ? t73109 : get(land2_39458, NM(1520), SITE(44705)); }); truthy(t73110) ? t73110 : listed({listed({TX(138), Value(2.0)}), listed({TX(137), Value(2.0)}), listed({TX(187), Value(2.0)}), listed({TX(139), Value(1.4)}), listed({TX(186), Value(1.6)})}); }); ({ const Value t73112[] = {Value(function(w4567, "", 1, {}, 2))}; invoke(t73111, NM(70), SITE(44706), t73112, uint32_t(1)); }); });
double n3_39461 = 0.0; Value last4_39462 = TX(2);
for (Walk t73113(G.BAYS_4447); t73113.next();) { const Value t73114 = listOf(t73113.now()); Value b0_39465 = element(t73114, 0.0); Value b1_39466 = element(t73114, 1.0);
{ Value q2_39467 = b0_39465; double e_39468 = 0.0;
for (; ({ Value t73118 = ({ Value t73117 = q2_39467; add(t73117, Value(G.BAY3_4444)); }); less(t73118, add(b1_39466, Value(0.1)), 2); }); (void)(q2_39467 = ({ Value t73115 = q2_39467; add(t73115, Value(G.BAY3_4444)); })), (e_39468 = (e_39468 + 1.0))) {
{
if ((less(f4568(({ double t73119 = e_39468; (t73119 + (less(b0_39465, Value(0.0), 1) ? 40.0 : 0.0)); }), w_39455, i_39456), Value(0.3), 1) || (n3_39461 > 5.0))) {
continue;
}
Value k_39469 = element(({ const Value t73120[] = {kinds4_39459, f4568(({ double t73121 = (100.0 + e_39468); (t73121 + (n3_39461 * 7.0)); }), w_39455, i_39456)}; call(G.pick2_1608, undefined, t73120, uint32_t(2)); }), 0.0); Value paint4_39470 = ({ Value t73124 = get(land2_39458, NM(193), SITE(44707)); element(t73124, double(i32(({ Value t73123 = f4568(({ double t73122 = (200.0 + e_39468); (t73122 + (n3_39461 * 5.0)); }), w_39455, i_39456); (num(t73123) * num(lengthOf(get(land2_39458, NM(193), SITE(44708)), SITE(44709)))); })) | i32(0.0))); });
if (({ Value t73125 = add(k_39469, paint4_39470); equal(t73125, last4_39462); })) {
continue;
}
(void)(last4_39462 = add(k_39469, paint4_39470));
(n3_39461 = (n3_39461 + 1.0));
(void)({ const Value t73126 = l_39457; ({ const Value t73127[] = {made(SHAPE(701), {k_39469, TX(2), Value(1.0), ({ Value t73129 = ({ Value t73128 = get(i_39456, NM(103), SITE(44710)); add(t73128, q2_39467); }); add(t73129, Value((G.BAY3_4444 / 2.0))); }), Value(21.7), Value((less(f4568((300.0 + n3_39461), w_39455, i_39456), Value(0.7), 0) ? (M_PI / 2.0) : ((-M_PI) / 2.0))), paint4_39470, TX(2610), Value(0.0), Value(99.0), Value(0.0), Value((7000.0 + n3_39461))})}; invoke(t73126, NM(2), SITE(44711), t73127, uint32_t(1)); }); });
}
} }
}
return l_39457;
}
// function 138017
Value w4682(const Call& c) { (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40036 = c[0]; Value y_40037 = c[1]; Value b2_40038 = c[2]; 
return listed({Value((num(b2_40038) - num(B14_39723->v))), Value((num(y_40037) * 1.3))});
}
// blind 139683
Value w4827(const Call& c) { (void)c;      
return Value(false);
}
// at19 140128
Value f4885(Value X_41310, double h4_41311, Value A3_41301, Value m3_41304, double o_41307, Value e_41306) { 
Value p_41312 = ({ const Value t76655 = get(A3_41301, NM(1561), SITE(47652)); ({ const Value t76656[] = {add(get(m3_41304, NM(103), SITE(47653)), X_41310), Value(o_41307), Value(h4_41311)}; invoke(t76655, NM(1044), SITE(47654), t76656, uint32_t(3)); }); });
return listed({Value(({ Value t76657 = element(p_41312, 0.0); (num(t76657) - num(element(e_41306, 0.0))); })), Value(({ Value t76658 = element(p_41312, 1.0); (num(t76658) - num(element(e_41306, 1.0))); })), Value(({ Value t76659 = element(p_41312, 2.0); (num(t76659) - num(element(e_41306, 2.0))); }))});
}
// find2 143976
Value f5007(Value y_42119, double dir_42120, Value from4_42098, Value len3_42097, Value corner5_42102, Value turn8_42106, Value W9_42094, double reach9_42105, Value X_42095) { Globals& G = *now_; 
Value z0_42121 = ((dir_42120 > 0.0) ? from4_42098 : len3_42097);
double q2_42122 = 0.0;
if (((!truthy(corner5_42102) || (dir_42120 < 0.0)) || !truthy(({ const Value t77722[] = {corner5_42102, y_42119}; call(G.round12_4749, undefined, t77722, uint32_t(2)); })))) {
{
Value l_42123 = element(turn8_42106, ((dir_42120 > 0.0) ? 0.0 : 1.0)); Value w_42124 = ({ const Value t77723[] = {y_42119}; call(W9_42094, undefined, t77723, uint32_t(1)); });
{ double i_42125 = (num(lengthOf(l_42123, SITE(48299))) - 1.0);
for (; (i_42125 >= 0.0); (i_42125 = (i_42125 - 1.0))) {
if (((num(w_42124) * num(element(l_42123, i_42125))) > 0.43)) {
return add(z0_42121, Value(((dir_42120 * (i_42125 + 1.0)) / 2.0)));
}
} }
return z0_42121;
}
}
{ double d_42126 = 0.0;
for (; (d_42126 < reach9_42105); (void)(d_42126 = (d_42126 + 0.5))) {
if ((std::fabs(({ Value t77728 = ({ const Value t77726[] = {y_42119, add(z0_42121, Value((dir_42120 * (d_42126 + 0.5))))}; call(X_42095, undefined, t77726, uint32_t(2)); }); (num(t77728) - num(({ const Value t77727[] = {y_42119, add(z0_42121, Value((dir_42120 * d_42126)))}; call(X_42095, undefined, t77727, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_42122 = (d_42126 + 0.5));
}
} }
return add(z0_42121, Value((dir_42120 * q2_42122)));
}
// function 143987
Value w5009(const Call& c) { Globals& G = *now_; (void)c;   const Value corner5_42102 = c.fn->held_()[0]; const Value from4_42098 = c.fn->held_()[1]; const Value len3_42097 = c.fn->held_()[2]; const Value turn8_42106 = c.fn->held_()[3]; const Value W9_42094 = c.fn->held_()[4]; const double reach9_42105 = num(c.fn->held_()[5]); const Value X_42095 = c.fn->held_()[6];  Value y_42129 = c[0]; 
return Value(({ Value t77732 = f5007(y_42129, 1.0, from4_42098, len3_42097, corner5_42102, turn8_42106, W9_42094, reach9_42105, X_42095); Jmax(num(t77732), (truthy(corner5_42102) ? ({ Value t77731 = ({ const Value t77729[] = {corner5_42102, y_42129}; call(G.round12_4749, undefined, t77729, uint32_t(2)); }); (num(t77731) * num(({ const Value t77730 = get(corner5_42102, NM(750), SITE(48300)); !t77730.none() ? t77730 : element(element(get(corner5_42102, NM(81), SITE(48301)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 144176
Value w5048(const Call& c) { (void)c;   const Value q2_42362 = c.fn->held_()[0];  Value x_42365 = c[0]; 
return Value((Jround((num(x_42365) - num(element(get(q2_42362, NM(7), SITE(48450)), 0.0)))) * 4.0));
}
// function 144666
Value w5137(const Call& c) { (void)c;   const double z_42848 = num(c.fn->held_()[0]); const double y_42849 = num(c.fn->held_()[1]);  Value a2_42850 = c[0]; 
return Value(({ double t79412 = ({ double t79411 = (z_42848 - num(get(a2_42850, NM(7), SITE(49292)))); Jhypot(t79411, (y_42849 - num(get(a2_42850, NM(61), SITE(49293))))); }); less(Value(t79412), add(get(a2_42850, NM(61), SITE(49294)), Value(5.0)), 0); }));
}
// d 144777
double f5168(Value z_42962, Value skin4_42777, Value O2_42749, Value len3_42508, Box* topH_42545, Value base11_42753, Value E2_42493, Box* hem_42759, Value roof6_42754, Value bay4_42755) { 
const Value t79602 = listOf(f5127(z_42962, O2_42749, len3_42508, topH_42545, base11_42753, E2_42493, hem_42759, roof6_42754, bay4_42755)); Value t_42963 = element(t79602, 0.0); Value b_42964 = element(t79602, 1.0);
return ({ double t79603 = (num(t_42963) - Jmin(3.2, ((num(t_42963) - num(b_42964)) * 0.25))); Jmin(t79603, num(get(skin4_42777, NM(13), SITE(49392)))); });
}
// P15 144876
Value f5195(double t_43094, double x_43095, Value sx_43086, Value r4_43084, Value a2_43069) { 
return listed({Value((num(sx_43086) * x_43095)), add(r4_43084, Value((num(r4_43084) * std::sin(t_43094)))), ({ Value t79699 = get(a2_43069, NM(7), SITE(49430)); add(t79699, Value((num(r4_43084) * std::cos(t_43094)))); })});
}
// four4 145030
Value f5216(Value q2_43302, Value k_43303, Value n4_43304, Value uv_43305, double m4_43306, Value out__42785, Value put7_42550, Value shine5_42783, Value V5_42549, Value len3_42508) { if (missing(m4_43306)) m4_43306 = 0.0; 
for (Walk t79769((truthy(({ const Value t79770[] = {element(q2_43302, 0.0), element(q2_43302, 1.0), element(q2_43302, 2.0), n4_43304}; call(out__42785, undefined, t79770, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79769.next();) { Value i_43307 = t79769.now();
(void)({ Value t79772 = element(q2_43302, i_43307); Value t79773 = (truthy(uv_43305) ? ({ const Value t79771[] = {element(q2_43302, i_43307)}; call(uv_43305, undefined, t79771, uint32_t(1)); }) : (equal(k_43303, Value(5.0)) ? shine5_42783 : listed({Value(0.0), Value(0.0)}))); f5115(t79772, t79773, (equal(k_43303, Value(5.0)) ? Value(0.0) : k_43303), Value(m4_43306), n4_43304, V5_42549, len3_42508); });
}
return undefined;
}
// function 156404
Value w5415(const Call& c) { (void)c;     Value p2_44677 = c[0]; 
return Value(less(p2_44677, Value(0.3), 1));
}
// function 171390
Value w5632(const Call& c) { (void)c;   const Value e_45923 = c.fn->held_()[0];  Value x_45926 = c[0]; 
return Value(!equal(x_45926, e_45923));
}
// roadraces 172895
Value f5711(Value D11_46161) { Globals& G = *now_; 
const Value t85247 = D11_46161; needObject(t85247); Value CARS7_46162 = get(t85247, NM(2105), SITE(53858)); Value RIVALS2_46163 = get(t85247, NM(2109), SITE(53859)); Value stamp3_46164 = get(t85247, NM(1459), SITE(53860)); Value need3_46165 = get(t85247, NM(1324), SITE(53861)); Value note2_46166 = get(t85247, NM(742), SITE(53862)); Value pay3_46167 = get(t85247, NM(1080), SITE(53863)); Value prize2_46168 = get(t85247, NM(2237), SITE(53864)); Value known5_46169 = get(t85247, NM(817), SITE(53865)); Value money2_46170 = get(t85247, NM(2120), SITE(53866)); Value round53_46171 = get(t85247, NM(2121), SITE(53867)); Value worth3_46172 = get(t85247, NM(2123), SITE(53868)); Value simOf2_46173 = get(t85247, NM(2196), SITE(53869)); Value ready7_46174 = get(t85247, NM(2112), SITE(53870)); Value evening3_46175 = get(t85247, NM(2110), SITE(53871)); Value free4_46176 = get(t85247, NM(735), SITE(53872)); Value own9_46177 = get(t85247, NM(484), SITE(53873)); Value cash3_46178 = get(t85247, NM(935), SITE(53874)); Value the2_46179 = get(t85247, NM(2116), SITE(53875)); Value The2_46180 = get(t85247, NM(2117), SITE(53876)); Value cap5_46181 = get(t85247, NM(440), SITE(53877));
Value speedOf_46184 = Value(function(w5714, "speedOf", 1, {D11_46161}, 2));
Value may_46187 = Value(function(w5718, "may", 2, {D11_46161, stamp3_46164, ready7_46174}, 2));
Value wrecks_46188 = Value(function(w5719, "wrecks", 1, {}, 2));
Value terms_46190 = Value(function(w5722, "terms", 2, {round53_46171, speedOf_46184, D11_46161, wrecks_46188, worth3_46172}, 2));

Value day17_46192 = Value(function(w5726, "day17", 1, {stamp3_46164}, 2));


return made(SHAPE(887), {may_46187, terms_46190, speedOf_46184, day17_46192, wrecks_46188, G.SPEED3_5708, Value(G.KEEP9_5719), Value(function(w5730, "week", 1, {stamp3_46164, may_46187, D11_46161, ready7_46174}, 0)), Value(function(w5736, "drop", 1, {free4_46176, need3_46165, stamp3_46164}, 0)), Value(function(w5737, "enter", 2, {free4_46176, own9_46177, need3_46165, may_46187, terms_46190, cash3_46178, evening3_46175, day17_46192, pay3_46167, stamp3_46164, D11_46161, ready7_46174, round53_46171, speedOf_46184, wrecks_46188, worth3_46172, RIVALS2_46163, CARS7_46162}, 0)), Value(function(w5738, "annul", 1, {need3_46165, pay3_46167}, 0)), Value(function(w5739, "hold", 2, {}, 0)), Value(function(w5740, "settle", 2, {need3_46165, own9_46177, CARS7_46162, simOf2_46173, D11_46161, round53_46171, prize2_46168, known5_46169, pay3_46167, stamp3_46164, the2_46179, money2_46170, The2_46180, cap5_46181, note2_46166}, 0)), Value(function(w5745, "home", 1, {note2_46166, money2_46170}, 0)), Value(function(w5746, "card", 1, {may_46187, speedOf_46184, cap5_46181, day17_46192, D11_46161, terms_46190, stamp3_46164, round53_46171, wrecks_46188, worth3_46172, ready7_46174}, 0)), Value(function(w5749, "page", 2, {may_46187, speedOf_46184, D11_46161, terms_46190, day17_46192, wrecks_46188, the2_46179, stamp3_46164, ready7_46174, round53_46171, worth3_46172}, 0)), Value(function(w5757, "grid", 1, {own9_46177, D11_46161}, 0)), Value(function(w5759, "done", 1, {own9_46177, D11_46161, cap5_46181}, 0))});
}
// function 173927
Value w5840(const Call& c) { (void)c;     Value h4_46622 = c[0]; 
return Value(less(get(h4_46622, NM(576), SITE(55101)), Value(90.0), 2));
}
// crash 175561
Value f5920(Value s2_46934, Value e_46935, Value car3_46936, double kmh_46937, Value notes_46938, Value out10_46939) { Globals& G = *now_; 
Value c2_46940 = ({ Value t87841 = G.CARS6_5739; element(t87841, get(car3_46936, NM(495), SITE(56344))); }); Value part3_46941 = ({ const Value t87842[] = {Value(Jpow((kmh_46937 / 150.0), 1.5)), Value(0.02), Value(1.0)}; call(G.clamp41_5724, undefined, t87842, uint32_t(3)); }); double v0_46942 = (truthy(c2_46940) ? f5776(car3_46936) : 0.0); Value body0_46943 = get(car3_46936, NM(6), SITE(56345)); Value cost_46944 = (truthy(c2_46940) ? ({ const Value t87843[] = {({ Value t87845 = ({ const Value t87844[] = {get(car3_46936, NM(495), SITE(56346)), Value((90.0 * num(part3_46941)))}; call(G.bodyBill_5822, undefined, t87844, uint32_t(2)); }); add(t87845, Value(((num(part3_46941) * num(get(c2_46940, NM(2260), SITE(56347)))) * 0.15))); })}; call(G.round52_5729, undefined, t87843, uint32_t(1)); }) : Value(0.0)); bool tot_46945 = (truthy(c2_46940) ? less(cost_46944, Value((v0_46942 * 0.75)), 1) : less(part3_46941, Value(0.5), 1));
(void)({ const Value t87846[] = {s2_46934, Value((tot_46945 ? (-3.0) : (-1.0)))}; call(G.known3_5809, undefined, t87846, uint32_t(2)); });
(void)f5851(s2_46934, TX(2016), undefined);
(void)({ const bool t87847 = true; set(out10_46939, NM(1568), Value(t87847), SITE(56348)); t87847; });
(void)({ const bool t87848 = tot_46945; set(out10_46939, NM(2371), Value(t87848), SITE(56349)); t87848; });
(void)({ const double t87850 = Jmax((tot_46945 ? 5.0 : 30.0), ({ Value t87849 = get(car3_46936, NM(6), SITE(56350)); (num(t87849) - (90.0 * num(part3_46941))); })); set(car3_46936, NM(6), Value(t87850), SITE(56351)); t87850; });
if ((less(part3_46941, Value(0.1), 1) || tot_46945)) {
(void)({ const Value t87852 = out10_46939; Value t87851 = get(t87852, NM(2372), SITE(56352)); if (!truthy(t87851)) { t87851 = (tot_46945 ? TX(3676) : TX(3677)); set(t87852, NM(2372), t87851, SITE(56353)); } t87851; });
}
(void)({ const Value t87853 = get(e_46935, NM(2252), SITE(56354)); ({ const Value t87854[] = {(tot_46945 ? TX(3678) : TX(3679))}; invoke(t87853, NM(2), SITE(56355), t87854, uint32_t(1)); }); });
if (truthy(({ const Value t87855 = get(e_46935, NM(1123), SITE(56356)); !truthy(t87855) ? t87855 : Value(!truthy(get(e_46935, NM(87), SITE(56357)))); }))) {
{
(void)({ const Value t87856 = notes_46938; ({ const Value t87857[] = {TX(3680)}; invoke(t87856, NM(2), SITE(56358), t87857, uint32_t(1)); }); });
(void)({ const Value t87858[] = {s2_46934, Value((-12.0))}; call(G.known3_5809, undefined, t87858, uint32_t(2)); });
return undefined;
}
}
if (truthy(get(car3_46936, NM(2181), SITE(56359)))) {
{
Value had_46946 = get(car3_46936, NM(2382), SITE(56360)); Value bill_46947 = f5919(s2_46934, car3_46936, cost_46944);
(void)({ const Value t87860 = e_46935; Value t87859 = get(t87860, NM(1568), SITE(56361)); if (!truthy(t87859)) { t87859 = Value(tot_46945); set(t87860, NM(1568), t87859, SITE(56362)); } t87859; });
(void)({ const Value t87861 = notes_46938; ({ const Value t87862[] = {(truthy(bill_46947) ? glue({({ const Value t87863[] = {bill_46947}; call(G.money_5728, undefined, t87863, uint32_t(1)); }), TX(3681)}) : TX(3682))}; invoke(t87861, NM(2), SITE(56363), t87862, uint32_t(1)); }); });
(void)({ const Value t87864[] = {s2_46934, glue({TX(3683), (truthy(get(e_46935, NM(87), SITE(56366))) ? glue({get(({ Value t87865 = G.RIVALS_5792; element(t87865, get(e_46935, NM(1167), SITE(56364))); }), NM(126), SITE(56365)), TX(3684)}) : TX(3685)), TX(67), ({ const Value t87866[] = {get(car3_46936, NM(495), SITE(56367))}; call(G.carName_5745, undefined, t87866, uint32_t(1)); }), (truthy(had_46946) ? TX(3686) : TX(2)), TX(2860), Value(Jround(kmh_46937)), TX(3687), (truthy(bill_46947) ? glue({TX(3688), ({ const Value t87867[] = {bill_46947}; call(G.money_5728, undefined, t87867, uint32_t(1)); }), TX(2883)}) : TX(3689))}), TX(3030)}; call(G.note_5805, undefined, t87864, uint32_t(3)); });
return undefined;
}
}
if (truthy(({ const Value t87868 = get(e_46935, NM(1063), SITE(56368)); !truthy(t87868) ? t87868 : Value(!truthy(get(e_46935, NM(2379), SITE(56369)))); }))) {
{
({ const Value t87869 = s2_46934; const Value t87871 = get(t87869, NM(2286), SITE(56370)); const double t87872 = (num(t87871) + 1.0); set(t87869, NM(2286), Value(t87872), SITE(56371)); t87872; });
(void)({ const double t87873 = 0.0; set(s2_46934, NM(1970), Value(t87873), SITE(56372)); t87873; });
(void)({ const double t87874 = Jmin(5.0, num(add(get(s2_46934, NM(2285), SITE(56373)), Value(1.0)))); set(s2_46934, NM(2285), Value(t87874), SITE(56374)); t87874; });
if (less(get(s2_46934, NM(2286), SITE(56375)), Value(3.0), 3)) {
{
(void)({ const Value t87876 = add(({ const Value t87875[] = {s2_46934}; call(G.stamp2_5842, undefined, t87875, uint32_t(1)); }), Value(12.0)); set(s2_46934, NM(2287), t87876, SITE(56376)); t87876; });
}
}
if (tot_46945) {
{
double v_46948 = (truthy(get(car3_46936, NM(2336), SITE(56379))) ? 0.0 : Jmax(0.0, ({ Value t87877 = get(e_46935, NM(2349), SITE(56377)); (num(t87877) - num(get(e_46935, NM(484), SITE(56378)))); })));
(void)f5772(s2_46934, Value(v_46948), TX(3638));
(void)({ const Value t87880 = ({ const Value t87878 = get(s2_46934, NM(1512), SITE(56380)); ({ const Value t87879[] = {Value(function(w5921, "", 1, {car3_46936}, 2))}; invoke(t87878, NM(70), SITE(56381), t87879, uint32_t(1)); }); }); set(s2_46934, NM(1512), t87880, SITE(56382)); t87880; });
(void)({ const bool t87882 = ({ const bool t87881 = true; set(e_46935, NM(1568), Value(t87881), SITE(56383)); t87881; }); set(e_46935, NM(1139), Value(t87882), SITE(56384)); t87882; });
(void)({ const Value t87883 = notes_46938; ({ const Value t87884[] = {(truthy(get(car3_46936, NM(2336), SITE(56386))) ? add(TX(3690), (equal(get(car3_46936, NM(2336), SITE(56385)), TX(2651)) ? TX(3691) : TX(3692))) : glue({TX(3690), ({ const Value t87885[] = {Value(v_46948)}; call(G.money_5728, undefined, t87885, uint32_t(1)); }), TX(3693)}))}; invoke(t87883, NM(2), SITE(56387), t87884, uint32_t(1)); }); });
(void)({ const Value t87886[] = {s2_46934, glue({TX(3694), ({ const Value t87887[] = {get(car3_46936, NM(495), SITE(56388)), ({ const Value t87888[] = {e_46935, car3_46936}; call(G.foreign_5751, undefined, t87888, uint32_t(2)); })}; call(G.the_5749, undefined, t87887, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46937)), TX(3695), ({ const Value t87889[] = {Value(v_46948)}; call(G.money_5728, undefined, t87889, uint32_t(1)); }), TX(3696), ({ const Value t87890[] = {get(car3_46936, NM(495), SITE(56389)), TX(3697), TX(3698)}; call(G.by2_5756, undefined, t87890, uint32_t(3)); }), TX(2883)}), TX(3030)}; call(G.note_5805, undefined, t87886, uint32_t(3)); });
}
} else {
{
double v_46950 = Jmax(0.0, (num(cost_46944) - num(get(e_46935, NM(484), SITE(56390)))));
(void)f5772(s2_46934, Value((-Jmin(num(cost_46944), num(get(e_46935, NM(484), SITE(56391)))))), TX(3303));
(void)({ const Value t87891 = body0_46943; set(car3_46936, NM(6), t87891, SITE(56392)); t87891; });
(void)({ const Value t87893 = add(({ const Value t87892[] = {s2_46934}; call(G.stamp2_5842, undefined, t87892, uint32_t(1)); }), Value(1.0)); set(car3_46936, NM(143), t87893, SITE(56393)); t87893; });
(void)({ const Value t87896 = glue({({ const Value t87894[] = {get(car3_46936, NM(495), SITE(56394)), ({ const Value t87895[] = {e_46935, car3_46936}; call(G.foreign_5751, undefined, t87895, uint32_t(2)); })}; call(G.The_5750, undefined, t87894, uint32_t(2)); }), TX(3699)}); set(car3_46936, NM(2112), t87896, SITE(56395)); t87896; });
(void)({ const Value t87897 = notes_46938; ({ const Value t87898[] = {glue({TX(3700), ({ const Value t87899[] = {Value(v_46950)}; call(G.money_5728, undefined, t87899, uint32_t(1)); }), TX(3701), ({ const Value t87900[] = {Value(Jmin(num(cost_46944), num(get(e_46935, NM(484), SITE(56396)))))}; call(G.money_5728, undefined, t87900, uint32_t(1)); }), TX(2883)})}; invoke(t87897, NM(2), SITE(56397), t87898, uint32_t(1)); }); });
(void)({ const Value t87901[] = {s2_46934, glue({TX(3674), Value(Jround(kmh_46937)), TX(3702), ({ const Value t87902[] = {Value(v_46950)}; call(G.money_5728, undefined, t87902, uint32_t(1)); }), TX(3703)}), TX(3030)}; call(G.note_5805, undefined, t87901, uint32_t(3)); });
}
}
}
} else {
{
Value bill_46951 = (truthy(c2_46940) ? ({ const Value t87903[] = {({ const Value t87904[] = {get(car3_46936, NM(495), SITE(56398)), Value((num(body0_46943) - num(get(car3_46936, NM(6), SITE(56399)))))}; call(G.bodyBill_5822, undefined, t87904, uint32_t(2)); })}; call(G.round52_5729, undefined, t87903, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t87905 = notes_46938; ({ const Value t87906[] = {(tot_46945 ? (truthy(get(e_46935, NM(1063), SITE(56400))) ? TX(3704) : TX(3705)) : glue({(truthy(get(e_46935, NM(1063), SITE(56401))) ? TX(3706) : TX(3707)), (truthy(bill_46951) ? glue({TX(3708), ({ const Value t87907[] = {bill_46951}; call(G.money_5728, undefined, t87907, uint32_t(1)); }), TX(2883)}) : TX(2))}))}; invoke(t87905, NM(2), SITE(56402), t87906, uint32_t(1)); }); });
(void)({ const Value t87908[] = {s2_46934, (tot_46945 ? glue({TX(3694), ({ const Value t87909[] = {get(car3_46936, NM(495), SITE(56403)), ({ const Value t87910[] = {e_46935, car3_46936}; call(G.foreign_5751, undefined, t87910, uint32_t(2)); })}; call(G.the_5749, undefined, t87909, uint32_t(2)); }), TX(2860), Value(Jround(kmh_46937)), TX(3687), (truthy(get(e_46935, NM(1063), SITE(56404))) ? TX(3709) : TX(3710))}) : glue({TX(3674), Value(Jround(kmh_46937)), TX(3711), ({ const Value t87911[] = {get(car3_46936, NM(495), SITE(56405)), ({ const Value t87912[] = {e_46935, car3_46936}; call(G.foreign_5751, undefined, t87912, uint32_t(2)); })}; call(G.the_5749, undefined, t87911, uint32_t(2)); }), TX(3038), (truthy(get(e_46935, NM(1063), SITE(56406))) ? TX(3712) : TX(3713))})), TX(3030)}; call(G.note_5805, undefined, t87908, uint32_t(3)); });
if (tot_46945) {
{
Value v_46952 = (truthy(get(car3_46936, NM(2336), SITE(56409))) ? Value(0.0) : ({ const Value t87913[] = {Value((num(get(({ Value t87914 = G.CARS6_5739; element(t87914, get(car3_46936, NM(495), SITE(56407))); }), NM(2261), SITE(56408))) * 0.12))}; call(G.round52_5729, undefined, t87913, uint32_t(1)); }));
(void)f5772(s2_46934, v_46952, TX(3572));
(void)({ const Value t87917 = ({ const Value t87915 = get(s2_46934, NM(1512), SITE(56410)); ({ const Value t87916[] = {Value(function(w5922, "", 1, {car3_46936}, 2))}; invoke(t87915, NM(70), SITE(56411), t87916, uint32_t(1)); }); }); set(s2_46934, NM(1512), t87917, SITE(56412)); t87917; });
(void)({ const bool t87919 = ({ const bool t87918 = true; set(e_46935, NM(1568), Value(t87918), SITE(56413)); t87918; }); set(e_46935, NM(1139), Value(t87919), SITE(56414)); t87919; });
(void)({ const Value t87920 = notes_46938; ({ const Value t87921[] = {(truthy(get(car3_46936, NM(2336), SITE(56416))) ? (equal(get(car3_46936, NM(2336), SITE(56415)), TX(2651)) ? TX(3714) : TX(3715)) : glue({TX(3716), ({ const Value t87922[] = {v_46952}; call(G.money_5728, undefined, t87922, uint32_t(1)); }), TX(2883)}))}; invoke(t87920, NM(2), SITE(56417), t87921, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 176121
Value w6003(const Call& c) { (void)c;   const Value q2_47173 = c.fn->held_()[0];  Value c3_47176 = c[0]; 
return ({ Value t88939; t88939 = ({ const Value t88941 = ({ const Value t88940 = q2_47173; if (t88940.none()) goto L88938; get(t88940, NM(1512), SITE(57428)); }); if (t88941.none()) goto L88938; ({ const Value t88942[] = {get(c3_47176, NM(495), SITE(57429))}; invoke(t88941, NM(443), SITE(57430), t88942, uint32_t(1)); }); }); L88938: t88939; });
}
// put7 177079
Value f6033(Value id_47342, double x_47343, double y_47344, Value on14_47345, Value more8_47346, Value W9_47340) { Globals& G = *now_; 
const Value t89350 = listOf(({ const Value t89349 = ({ const Value t89348 = ({ Value t89341; t89341 = ({ const Value t89342 = more8_47346; if (t89342.none()) goto L89340; get(t89342, NM(111), SITE(57686)); }); L89340: t89341; }); truthy(t89348) ? t89348 : ({ Value t89347 = G.SIZE3_6019; element(t89347, ({ const Value t89346 = ({ Value t89344; t89344 = ({ const Value t89345 = more8_47346; if (t89345.none()) goto L89343; get(t89345, NM(2406), SITE(57687)); }); L89343: t89344; }); truthy(t89346) ? t89346 : id_47342; })); }); }); truthy(t89349) ? t89349 : listed({Value(0.3), Value(0.3)}); })); Value w_47347 = element(t89350, 0.0); Value h5_47348 = element(t89350, 1.0);
(void)({ const Value t89351 = W9_47340; ({ const Value t89352[] = {({ Obj* t89353 = object(7); t89353->put(NM(80), id_47342); t89353->put(NM(7), Value(x_47343)); t89353->put(NM(8), Value(y_47344)); t89353->put(NM(4), w_47347); t89353->put(NM(140), h5_47348); t89353->put(NM(220), on14_47345); copyInto(t89353, more8_47346); Value{t89353}; })}; invoke(t89351, NM(2), SITE(57688), t89352, uint32_t(1)); }); });
return undefined;
}
// function 181753
Value w6483(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48773 = c[0]; 
return ({ const Value t92910[] = {p2_48773, Value(0.44)}; call(G.sack_2500, undefined, t92910, uint32_t(2)); });
}
// at 182231
Value w6581(const Call& c) { Globals& G = *now_; (void)c;   const bool big4_49167 = truthy(c.fn->held_()[0]); const Value c2_49161 = c.fn->held_()[1]; const Value mx_49166 = c.fn->held_()[2]; const Value ex_49164 = c.fn->held_()[3]; const double y_49165 = num(c.fn->held_()[4]); const Value what_49162 = c.fn->held_()[5]; const Value G23_49163 = c.fn->held_()[6];  Value t_49169 = c[0]; 
double out10_49170 = ({ Value t93662 = ({ const Value t93660[] = {t_49169, Value(0.9), Value(1.5)}; call(G.S39_6272, undefined, t93660, uint32_t(3)); }); (num(t93662) * (big4_49167 ? 1.0 : (1.0 - num(({ const Value t93661[] = {t_49169, Value(3.0), Value(3.6)}; call(G.S39_6272, undefined, t93661, uint32_t(3)); }))))); }); Value m3_49171 = ({ Value t93663 = get(c2_49161, NM(425), SITE(60202)); Value t93664 = listed({listed({Value(0.0), mx_49166, TX(4802), made(SHAPE(182), {TX(4241)})}), listed({Value(0.9), mx_49166, TX(4243)}), listed({Value((big4_49167 ? 9.0 : 3.6)), mx_49166, TX(4802), made(SHAPE(182), {TX(4241)})})}); f6113(t_49169, t93663, t93664, made(SHAPE(273), {Value((-1.0))})); }); Value hx7_49172 = ({ const Value t93665[] = {add(ex_49164, Value(0.06)), Value((num(mx_49166) - 0.36)), Value(out10_49170)}; call(G.mix26_6268, undefined, t93665, uint32_t(3)); }); Value hy2_49173 = ({ const Value t93666[] = {Value(y_49165), Value((big4_49167 ? 0.3 : 0.74)), Value(out10_49170)}; call(G.mix26_6268, undefined, t93666, uint32_t(3)); });
if (truthy(({ const Value t93667[] = {t_49169, Value(0.9), Value((big4_49167 ? 9.0 : 3.6))}; call(G.on9_6273, undefined, t93667, uint32_t(3)); }))) {
(void)({ Value t93668 = add(hx7_49172, Value(0.08)); f6114(m3_49171, t93668, hy2_49173, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93670 = add(ex_49164, Value(0.14)); f6114(m3_49171, t93670, Value(((y_49165 + 0.04) + (0.035 * num(({ const Value t93669[] = {t_49169, Value((less(t_49169, Value(1.0), 0) ? 0.02 : 3.62))}; call(G.swing2_6049, undefined, t93669, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1127), {made(SHAPE(1130), {Value((big4_49167 && (out10_49170 > 0.02)))}), listed({m3_49171}), listed({Value(function(w6582, "", 1, {what_49162, ex_49164, t_49169, Value(out10_49170), Value(big4_49167), hx7_49172, G23_49163, hy2_49173}, 2))})});
}
// function 184740
Value w6672(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49534 = c.fn->held_()[0]; const double x12_49535 = num(c.fn->held_()[1]); const Value G23_49527 = c.fn->held_()[2]; const Value R6_49532 = c.fn->held_()[3];  Value a2_49539 = c[0]; Value r4_49540 = c[1]; 
return listed({({ const Value t94288[] = {x02_49534, Value(x12_49535), Value(((num(a2_49539) - 0.3) / 2.4))}; call(G.mix29_6355, undefined, t94288, uint32_t(3)); }), Value((num(add(get(G23_49527, NM(796), SITE(60563)), r4_49540)) - num(R6_49532)))});
}
// restage 194723
Value f6848() { Globals& G = *now_; 
if (truthy(get(G.S43_6782, NM(680), SITE(62072)))) {
{
if (truthy(({ Value t95968; t95968 = ({ const Value t95969 = get(G.S43_6782, NM(617), SITE(62073)); if (t95969.none()) goto L95967; get(t95969, NM(610), SITE(62074)); }); L95967: t95968; }))) {
(void)f6875(TX(5100), undefined);
}
return undefined;
}
}
if (truthy(({ const bool t95970 = equal(get(G.S43_6782, NM(1225), SITE(62075)), TX(52)); !t95970 ? Value(t95970) : call(G.asked4_5184, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t95973 = G.S43_6782; ({ const double t95972 = ({ const double t95971 = 0.0; set(G.S43_6782, NM(2027), Value(t95971), SITE(62076)); t95971; }); set(t95973, NM(392), Value(t95972), SITE(62077)); t95972; }); });
(void)call(G.pedals_6837, undefined, nullptr, uint32_t(0));
Value t_50246 = get(G.host4_6763, NM(219), SITE(62078)); bool dead2_50247 = less(get(t_50246, NM(2001), SITE(62079)), Value(0.0), 2);
(void)({ const Value t95974 = G.host4_6763; ({ const Value t95975[] = {TX(5101)}; invoke(t95974, NM(2538), SITE(62080), t95975, uint32_t(1)); }); });
if ((less(get(get(G.S43_6782, NM(2547), SITE(62081)), NM(2548), SITE(62082)), Value(2.0), 0) && (((less(get(t_50246, NM(2001), SITE(62083)), Value(100.0), 0) || less(get(t_50246, NM(2008), SITE(62084)), Value(100.0), 0)) || less(get(t_50246, NM(1845), SITE(62085)), Value(100.0), 0)) || less(get(t_50246, NM(2153), SITE(62086)), Value(0.0), 1)))) {
{
(void)f6828();
if ((equal(get(get(G.S43_6782, NM(2547), SITE(62087)), NM(2548), SITE(62088)), Value(0.0)) && dead2_50247)) {
(void)({ const Value t95976 = G.host4_6763; ({ const Value t95977[] = {TX(3502), made(SHAPE(1212), {Value(false)})}; invoke(t95976, NM(2538), SITE(62089), t95977, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S43_6782, NM(2547), SITE(62090)), NM(2548), SITE(62091)), Value(0.0)) && !dead2_50247) && equal(get(t_50246, NM(1913), SITE(62092)), Value(5.0))) && !less(get(t_50246, NM(449), SITE(62093)), Value(0.0), 1))) {
(void)({ const Value t95978 = G.host4_6763; ({ const Value t95979[] = {TX(3502), made(SHAPE(1212), {Value(false)})}; invoke(t95978, NM(2538), SITE(62094), t95979, uint32_t(2)); }); });
}
(void)f6837();
(void)call(G.back4_5185, undefined, nullptr, uint32_t(0));
if (({ ({ Value t95982 = G.S43_6782; ({ const Value t95981 = add(({ const Value t95980 = get(G.S43_6782, NM(293), SITE(62095)); truthy(t95980) ? t95980 : Value(0.0); }), Value(1.0)); set(t95982, NM(293), t95981, SITE(62096)); t95981; }); }); ((Jmod(num(get(G.S43_6782, NM(293), SITE(62097))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t95984; t95984 = ({ const Value t95985 = get(G.S43_6782, NM(2561), SITE(62098)); if (t95985.none()) goto L95983; get(t95985, NM(495), SITE(62099)); }); L95983: t95984; }), null) && ({ Value t95986 = get(get(G.S43_6782, NM(2561), SITE(62100)), NM(495), SITE(62101)); !equal(t95986, get(G.S43_6782, NM(495), SITE(62102))); }))) {
{
(void)({ const Value t95987 = G.pa_6764; ({ const Value t95988[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t95989[] = {get(G.S43_6782, NM(495), SITE(62103))}; call(G.engineOf_128, undefined, t95989, uint32_t(1)); }))}; invoke(t95987, NM(1177), SITE(62104), t95988, uint32_t(4)); }); });
(void)({ const Value t95990 = G.pa_6764; ({ const Value t95991[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t95992[] = {get(get(G.S43_6782, NM(2561), SITE(62105)), NM(495), SITE(62106))}; call(G.engineOf_128, undefined, t95992, uint32_t(1)); }))}; invoke(t95990, NM(1177), SITE(62107), t95991, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t95995 = Jmod(num(get(G.S43_6782, NM(293), SITE(62108))), 2.0); !truthy(t95995) ? Value(t95995) : ({ const Value t95993 = G.pa_6764; ({ const Value t95994[] = {add(TX(5103), get(G.S43_6782, NM(495), SITE(62109)))}; invoke(t95993, NM(84), SITE(62110), t95994, uint32_t(1)); }); }); }))) {
(void)({ const Value t95996 = G.pa_6764; ({ const Value t95997[] = {Value(1.0), Value(0.4), add(TX(5103), get(G.S43_6782, NM(495), SITE(62111)))}; invoke(t95996, NM(1177), SITE(62112), t95997, uint32_t(3)); }); });
} else {
(void)({ const Value t95998 = G.pa_6764; ({ const Value t95999[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t96000[] = {get(G.S43_6782, NM(495), SITE(62113))}; call(G.engineOf_128, undefined, t96000, uint32_t(1)); }))}; invoke(t95998, NM(1177), SITE(62114), t95999, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6848(const Call& c) { (void)c;  return Value(f6848()); }
// function 194831
Value w6855(const Call& c) { (void)c;   Box* id_50261 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value set8_50262 = c.fn->held_()[1]; const Value key7_50260 = c.fn->held_()[2]; const Value el2_50259 = c.fn->held_()[3];  Value e_50275 = c[0]; 
if (({ Value t96051 = get(e_50275, NM(2574), SITE(62161)); equal(t96051, id_50261->v); })) {
{
(void)(id_50261->v = null);
(void)f6851(Value(0.0), key7_50260, el2_50259);
}
}
return undefined;
}
// c2 545
Value f7001(Value v_50685, Value unit5_50677) { Globals& G = *now_; 
return ({ const Value t98408 = G.U_21; ({ const Value t98409[] = {unit5_50677, v_50685}; invoke(t98408, NM(267), SITE(64724), t98409, uint32_t(2)); }); });
}
// few 990
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50974 = c[0]; 
const Value t99006 = get(self, NM(103), SITE(65209)); needObject(t99006); Value w_50975 = get(t99006, NM(4), SITE(65210)); Value h4_50976 = get(t99006, NM(140), SITE(65211)); Value car3_50977 = get(self, NM(1141), SITE(65212)); Value G23_50978 = ({ const Value t99007[] = {w_50975, h4_50976, get(G.HUD_71, NM(136), SITE(65213))}; call(G.group_96, undefined, t99007, uint32_t(3)); }); Value race2_50979 = get(G.EYE_113, NM(680), SITE(65214)); Value S44_50980 = get(G.HUD_71, NM(1177), SITE(65215)); bool less2_50981 = equal(get(G.HUD_71, NM(551), SITE(65216)), Value(1.0)); Value grey2_50982 = (!truthy(get(G23_50978, NM(145), SITE(65218))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(539), SITE(65217))) ? G.NAME_98 : TX(2922))); double v_50983 = std::fabs(Jround(num(({ const Value t99008 = get(self, NM(989), SITE(65219)); ({ const Value t99009[] = {TX(1811), Value(({ Value t99011 = ({ const Value t99010 = get(t_50974, NM(1992), SITE(65220)); truthy(t99010) ? t99010 : Value(0.0); }); (num(t99011) * num(get(G.U_21, NM(152), SITE(65221)))); })), Value(300.0), Value(0.0)}; invoke(t99008, NM(81), SITE(65222), t99009, uint32_t(4)); }); })))); Value low__50984 = (truthy(get(S44_50980, NM(433), SITE(65225))) ? get(G.C_30, NM(32), SITE(65223)) : get(G.C_30, NM(39), SITE(65224))); Value dry6_50985 = ({ const Value t99013 = race2_50979; !truthy(t99013) ? t99013 : ({ const Value t99012[] = {t_50974, car3_50977}; call(G.thirsty_92, undefined, t99012, uint32_t(2)); }); });
Value Q6_50986 = ({ const bool t99014 = !truthy(race2_50979); !t99014 ? Value(t99014) : get(G.HUD_71, NM(2539), SITE(65226)); }); Value run9_50988 = (truthy(race2_50979) ? ({ const Value t99015[] = {car3_50977, t_50974, get(self, NM(989), SITE(65227))}; call(G.raced_94, undefined, t99015, uint32_t(3)); }) : Value(array())); Value first4_50989 = (truthy(race2_50979) ? run9_50988 : (truthy(Q6_50986) ? ({ const Value t99016 = listed({TX(2897), TX(13)}); ({ const Value t99017[] = {Value(function(w7090, "", 1, {Q6_50986}, 2))}; invoke(t99016, NM(16), SITE(65228), t99017, uint32_t(1)); }); }) : listed({listed({TX(5197), ({ const Value t99018[] = {({ const Value t99019 = get(self, NM(989), SITE(65229)); ({ const Value t99020[] = {TX(54), ({ const Value t99021 = get(t_50974, NM(2595), SITE(65230)); truthy(t99021) ? t99021 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t99019, NM(81), SITE(65231), t99020, uint32_t(4)); }); })}; call(G.litres_90, undefined, t99018, uint32_t(1)); }), ({ const Value t99022 = G.U_21; ({ const Value t99023[] = {TX(5323)}; invoke(t99022, NM(91), SITE(65232), t99023, uint32_t(1)); }); }), (truthy(get(S44_50980, NM(1271), SITE(65233))) ? TX(12) : low__50984), TX(2901)}), listed({TX(5448), ({ const Value t99024 = get(S44_50980, NM(2626), SITE(65234)); !t99024.none() ? t99024 : TX(2920); }), get(S44_50980, NM(85), SITE(65235)), low__50984, (truthy(get(S44_50980, NM(282), SITE(65236))) ? TX(5449) : TX(2914))})}))); Value own9_50990 = (truthy(({ const bool t99029 = !truthy(get(G23_50978, NM(145), SITE(65243))); t99029 ? Value(t99029) : race2_50979; })) ? Value(array()) : (less2_50981 ? ({ const Value t99025[] = {car3_50977, t_50974, get(self, NM(989), SITE(65237))}; call(G.ownOf_97, undefined, t99025, uint32_t(3)); }) : ({ const Value t99027 = listed({get(S44_50980, NM(113), SITE(65238)), listed({TX(5450), ({ const Value t99026 = get(S44_50980, NM(502), SITE(65239)); truthy(t99026) ? t99026 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65240)), TX(5451)})}); ({ const Value t99028[] = {global(NM(332), SITE(65241))}; invoke(t99027, NM(70), SITE(65242), t99028, uint32_t(1)); }); }))); Value R6_50991 = get(G.HUD_71, NM(617), SITE(65244)); Value gear_50992 = (equal(get(t_50974, NM(38), SITE(65248)), Value((-1.0))) ? (truthy(get(car3_50977, NM(411), SITE(65245))) ? TX(304) : TX(17)) : (!truthy(get(t_50974, NM(38), SITE(65247))) ? TX(18) : Value(toStr(get(t_50974, NM(38), SITE(65246))))));
Value shot3_50993 = (truthy(({ const Value t99031 = get(G.HUD_71, NM(2303), SITE(65249)); !truthy(t99031) ? t99031 : Value(!truthy(race2_50979)); })) ? ({ const Value t99030[] = {t_50974}; call(G.nitrous_84, undefined, t99030, uint32_t(1)); }) : null); Value worn__50994 = ({ const Value t99032 = listed({listed({TX(5452), get(t_50974, NM(2001), SITE(65250))}), listed({TX(5453), get(t_50974, NM(2008), SITE(65251))})}); ({ const Value t99033[] = {Value(function(w7091, "", 1, {}, 2))}; invoke(t99032, NM(70), SITE(65252), t99033, uint32_t(1)); }); }); double full_50995 = Jround((num(({ const Value t99034[] = {({ const Value t99035 = get(S44_50980, NM(280), SITE(65253)); truthy(t99035) ? t99035 : Value(0.0); })}; call(G.clamp_34, undefined, t99034, uint32_t(1)); })) * 60.0)); double pile_50996 = ({ Value t99038 = G.HUD_71; ({ const double t99037 = (truthy(({ const bool t99036 = (!truthy(get(G23_50978, NM(145), SITE(65254))) && less(lengthOf(first4_50989, SITE(65255)), Value(2.0), 1)); !t99036 ? Value(t99036) : lengthOf(worn__50994, SITE(65256)); })) ? 15.0 : 0.0); set(t99038, NM(1871), Value(t99037), SITE(65257)); t99037; }); }); Value sig_50997 = ({ const Value t99048 = listed({first4_50989, shot3_50993, ({ const Value t99041 = Q6_50986; !truthy(t99041) ? t99041 : ({ const Value t99039 = Q6_50986; ({ const Value t99040[] = {Value(function(w7092, "", 1, {}, 2))}; invoke(t99039, NM(16), SITE(65258), t99040, uint32_t(1)); }); }); }), own9_50990, (truthy(({ const Value t99042 = get(G23_50978, NM(145), SITE(65263)); !truthy(t99042) ? t99042 : Value(!truthy(race2_50979)); })) ? listed({get(S44_50980, NM(13), SITE(65259)), get(S44_50980, NM(2681), SITE(65260)), get(S44_50980, NM(700), SITE(65261)), get(S44_50980, NM(219), SITE(65262))}) : TX(2)), (truthy(({ const Value t99044 = get(G23_50978, NM(145), SITE(65270)); !truthy(t99044) ? t99044 : race2_50979; })) ? listed({get(R6_50991, NM(502), SITE(65264)), get(R6_50991, NM(359), SITE(65265)), get(R6_50991, NM(1503), SITE(65266)), get(R6_50991, NM(432), SITE(65267)), (truthy(get(R6_50991, NM(359), SITE(65269))) ? TX(2) : Value(Jround(num(({ const Value t99043 = get(t_50974, NM(2633), SITE(65268)); truthy(t99043) ? t99043 : Value(0.0); })))))}) : TX(2)), (truthy(get(G23_50978, NM(145), SITE(65272))) ? add(gear_50992, (truthy(get(t_50974, NM(2606), SITE(65271))) ? TX(5454) : TX(2))) : TX(2)), ({ const Value t99045 = worn__50994; ({ const Value t99046[] = {Value(function(w7093, "", 1, {}, 2))}; invoke(t99045, NM(16), SITE(65273), t99046, uint32_t(1)); }); }), Value(v_50983), grey2_50982, Value(Jround((num(({ const Value t99047[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65274))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t99047, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65275)), get(S44_50980, NM(159), SITE(65276)), (truthy(get(S44_50980, NM(1271), SITE(65277))) ? Value(full_50995) : TX(2)), get(G23_50978, NM(145), SITE(65278)), get(G23_50978, NM(7), SITE(65279)), get(G23_50978, NM(550), SITE(65280)), get(G23_50978, NM(101), SITE(65281)), get(G23_50978, NM(2058), SITE(65282)), get(G.HUD_71, NM(551), SITE(65283)), get(get(get(self, NM(103), SITE(65284)), NM(605), SITE(65285)), NM(29), SITE(65286)), get(get(get(self, NM(103), SITE(65287)), NM(605), SITE(65288)), NM(42), SITE(65289)), w_50975, h4_50976}); ({ const Value t99049[] = {TX(254)}; invoke(t99048, NM(17), SITE(65290), t99049, uint32_t(1)); }); });
if ((equal(get(self, NM(2714), SITE(65291)), sig_50997) && !truthy(get(get(self, NM(103), SITE(65292)), NM(2579), SITE(65293))))) {
return undefined;
}
Value x_50998 = ({ const Value t99050 = get(self, NM(103), SITE(65294)); invoke(t99050, NM(1289), SITE(65295), nullptr, uint32_t(0)); });
if (!truthy(x_50998)) {
return undefined;
}
(void)({ const Value t99051 = sig_50997; set(self, NM(2714), t99051, SITE(65296)); t99051; });
(void)({ const bool t99052 = false; set(get(self, NM(103), SITE(65297)), NM(2579), Value(t99052), SITE(65298)); t99052; });
if (truthy(({ const bool t99053 = !truthy(get(G23_50978, NM(145), SITE(65299))); t99053 ? Value(t99053) : get(G.HUD_71, NM(539), SITE(65300)); }))) {
{
(void)({ const Value t99054 = (truthy(get(G23_50978, NM(145), SITE(65301))) ? TX(15) : TX(2070)); set(x_50998, NM(37), t99054, SITE(65302)); t99054; });
(void)({ const double t99055 = (4.0 * num(get(get(self, NM(103), SITE(65303)), NM(550), SITE(65304)))); set(x_50998, NM(25), Value(t99055), SITE(65305)); t99055; });
}
}
Value worn4_51000 = Value(function(w7095, "worn4", 2, {worn__50994, x_50998, grey2_50982, G23_50978, self}, 2));
if (truthy(get(G23_50978, NM(145), SITE(65306)))) {
{
Value f3_51021 = ({ const Value t99056[] = {Value((truthy(race2_50979) ? ({ double t99057 = (num(get(G23_50978, NM(271), SITE(65307))) * 0.4); Jmin(t99057, ((num(get(G23_50978, NM(271), SITE(65308))) - 31.0) / 1.9)); }) : (num(get(G23_50978, NM(271), SITE(65309))) * 0.335))), Value(36.0), Value((truthy(race2_50979) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t99056, uint32_t(3)); }); double y12_51022 = (num(h4_50976) - (truthy(race2_50979) ? 38.0 : 67.0)); double y2_51023 = (num(h4_50976) - 21.0); double cw_51024 = ((num(w_50975) - num(get(G23_50978, NM(7), SITE(65310)))) / 2.0); double fz_51025 = ((cw_51024 < 62.0) ? 17.0 : 20.0);
(void)({ Value t99059 = ({ const Value t99058[] = {Value((num(f3_51021) * (less(lengthOf(gear_50992, SITE(65311)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t99058, uint32_t(2)); }); f4(x_50998, gear_50992, Value(0.0), Value(y12_51022), t99059, (truthy(get(t_50974, NM(2606), SITE(65313))) ? get(G.C_30, NM(32), SITE(65312)) : grey2_50982), TX(13)); });
(void)f7094(Value((num(f3_51021) * 0.7)), y12_51022, f3_51021, x_50998, v_50983, S44_50980, race2_50979, G23_50978, grey2_50982);
(void)({ const Value t99060[] = {get(G23_50978, NM(7), SITE(65314)), Value((num(h4_50976) - 3.0))}; call(worn4_51000, undefined, t99060, uint32_t(2)); });
if (truthy(race2_50979)) {
{
Value dry__51026 = (truthy(({ const Value t99064 = lengthOf(run9_50988, SITE(65316)); !truthy(t99064) ? t99064 : Value(equal(element(({ const Value t99062 = run9_50988; ({ const Value t99063[] = {Value((-1.0))}; invoke(t99062, NM(81), SITE(65317), t99063, uint32_t(1)); }); }), 0.0), TX(5197))); })) ? ({ const Value t99061 = run9_50988; invoke(t99061, NM(79), SITE(65315), nullptr, uint32_t(0)); }) : null); double y02_51027 = (num(h4_50976) - 68.0); double wide4_51028 = (less2_50981 ? ((cw_51024 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_51029 = (truthy(get(R6_50991, NM(359), SITE(65318))) ? run9_50988 : Value(array()));
if (truthy(dry__51026)) {
{
while (less(lengthOf(more8_51029, SITE(65319)), Value(1.0), 1)) {
(void)({ const Value t99065 = more8_51029; invoke(t99065, NM(79), SITE(65320), nullptr, uint32_t(0)); });
}
(void)({ const Value t99066 = more8_51029; ({ const Value t99067[] = {dry__51026}; invoke(t99066, NM(2), SITE(65321), t99067, uint32_t(1)); }); });
}
}
if (truthy(get(R6_50991, NM(359), SITE(65322)))) {
{
(void)({ const Value t99068[] = {x_50998, listed({TX(5455), ({ Value t99069 = (truthy(get(R6_50991, NM(1503), SITE(65323))) ? TX(5095) : TX(2973)); add(t99069, get(R6_50991, NM(359), SITE(65324))); }), TX(295), (truthy(get(R6_50991, NM(1503), SITE(65326))) ? get(G.C_30, NM(32), SITE(65325)) : TX(12)), add(TX(2973), (less(lengthOf(get(R6_50991, NM(359), SITE(65328)), SITE(65329)), Value(4.0), 1) ? get(R6_50991, NM(359), SITE(65327)) : TX(5456)))}), get(G23_50978, NM(7), SITE(65330)), Value(y02_51027), Value(wide4_51028), grey2_50982}; call(G.figure_105, undefined, t99068, uint32_t(6)); });
(void)({ const Value t99070[] = {x_50998, listed({TX(5450), get(R6_50991, NM(502), SITE(65331)), TX(2), get(G.C_30, NM(39), SITE(65332)), get(R6_50991, NM(502), SITE(65333))}), get(G23_50978, NM(7), SITE(65334)), Value(y2_51023), Value((less2_50981 ? fz_51025 : 23.0)), grey2_50982}; call(G.figure_105, undefined, t99070, uint32_t(6)); });
}
} else {
{
Value T_2_51030 = element(({ const Value t99071[] = {car3_50977, t_50974, get(self, NM(989), SITE(65335)), Value(1.0)}; call(G.raced_94, undefined, t99071, uint32_t(4)); }), 0.0);
(void)({ const Value t99072 = TX(2846); put(T_2_51030, Value(0.0), t99072); t99072; });
(void)({ const Value t99073[] = {x_50998, T_2_51030, get(G23_50978, NM(7), SITE(65336)), Value(y02_51027), Value(30.0), grey2_50982}; call(G.figure_105, undefined, t99073, uint32_t(6)); });
if (truthy(get(R6_50991, NM(432), SITE(65337)))) {
{
(void)({ const Value t99074[] = {x_50998, TX(5457), get(G23_50978, NM(7), SITE(65338)), Value((y2_51023 - 19.5)), Value(12.0), grey2_50982}; call(G.label_60, undefined, t99074, uint32_t(6)); });
double z_51031 = 19.0;
(void)({ const Value t99076 = ({ const Value t99075[] = {Value(z_51031), Value(600.0)}; call(G.F_31, undefined, t99075, uint32_t(2)); }); set(x_50998, NM(26), t99076, SITE(65339)); t99076; });
while (((z_51031 > 12.0) && ({ Value t99079 = get(({ const Value t99077 = x_50998; ({ const Value t99078[] = {get(R6_50991, NM(432), SITE(65340))}; invoke(t99077, NM(28), SITE(65341), t99078, uint32_t(1)); }); }), NM(29), SITE(65342)); less(t99079, Value(((truthy(dry__51026) ? cw_51024 : (cw_51024 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t99081 = ({ const Value t99080[] = {Value((z_51031 = (z_51031 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t99080, uint32_t(2)); }); set(x_50998, NM(26), t99081, SITE(65343)); t99081; });
}
(void)({ const Value t99082 = get(G.C_30, NM(39), SITE(65344)); set(x_50998, NM(27), t99082, SITE(65345)); t99082; });
(void)({ const Value t99083 = TX(13); set(x_50998, NM(31), t99083, SITE(65346)); t99083; });
(void)({ const Value t99084[] = {x_50998, get(R6_50991, NM(432), SITE(65347)), get(G23_50978, NM(7), SITE(65348)), Value(y2_51023)}; call(G.ink_55, undefined, t99084, uint32_t(4)); });
}
}
}
}
(void)({ const Value t99085 = more8_51029; ({ const Value t99086[] = {Value(function(w7097, "", 2, {x_50998, G23_50978, Value(cw_51024), more8_51029, Value(y2_51023), h4_50976, Value(fz_51025), grey2_50982}, 2))}; invoke(t99085, NM(21), SITE(65349), t99086, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_50986)) {
{
(void)({ const Value t99087 = G.HUD_71; ({ const Value t99088[] = {x_50998, Q6_50986, Value(0.0), Value((num(get(G23_50978, NM(271), SITE(65350))) - 6.0)), Value((y2_51023 - 1.0)), made(SHAPE(1268), {Value(23.0), grey2_50982})}; invoke(t99087, NM(747), SITE(65351), t99088, uint32_t(6)); }); });
{
Value c2_51034 = f7088(TX(2897), Q6_50986); double z_51035 = (num(f3_51021) * 0.84);
(void)({ Value t99090 = get(c2_51034, NM(174), SITE(65352)); Value t99091 = get(G23_50978, NM(7), SITE(65353)); Value t99092 = ({ const Value t99089[] = {Value(z_51035), Value(600.0)}; call(G.F_31, undefined, t99089, uint32_t(2)); }); f4(x_50998, t99090, t99091, Value(y12_51022), t99092, get(G.C_30, NM(39), SITE(65354)), TX(13)); });
(void)({ const Value t99093[] = {x_50998, get(c2_51034, NM(126), SITE(65355)), get(G23_50978, NM(7), SITE(65356)), Value(((y12_51022 - (z_51035 * 0.8)) - 3.0)), Value(12.0), grey2_50982}; call(G.label_60, undefined, t99093, uint32_t(6)); });
}
(void)({ const Value t99094 = listed({listed({TX(13), add(get(G23_50978, NM(7), SITE(65357)), Value(cw_51024)), Value(y12_51022)}), listed({TX(2903), get(G23_50978, NM(7), SITE(65358)), Value((y2_51023 - 1.0))}), listed({TX(2906), add(get(G23_50978, NM(7), SITE(65359)), Value(cw_51024)), Value((y2_51023 - 1.0))})}); ({ const Value t99095[] = {Value(function(w7098, "", 1, {x_50998, Value(cw_51024), grey2_50982, Q6_50986}, 2))}; invoke(t99094, NM(21), SITE(65360), t99095, uint32_t(1)); }); });
(void)({ const Value t99096 = G.HUD_71; ({ const Value t99097[] = {x_50998, listed({listed({f7088(TX(2916), Q6_50986)})}), ({ Value t99098 = get(G23_50978, NM(7), SITE(65361)); add(t99098, Value((truthy(lengthOf(worn__50994, SITE(65363))) ? (52.0 * num(lengthOf(worn__50994, SITE(65362)))) : 0.0))); }), w_50975, Value((num(h4_50976) - 3.0)), Value(0.0), grey2_50982, Value(12.0)}; invoke(t99096, NM(210), SITE(65364), t99097, uint32_t(8)); }); });
}
} else {
{
double X_51039 = (truthy(get(S44_50980, NM(13), SITE(65365))) ? 40.0 : 0.0); const Value t99100 = listOf(({ const Value t99099 = get(S44_50980, NM(219), SITE(65366)); truthy(t99099) ? t99099 : listed({TX(2920), TX(2)}); })); Value n__51040 = element(t99100, 0.0); Value u__51041 = element(t99100, 1.0); Value unit5_51042 = ((less2_50981 || less(get(G23_50978, NM(271), SITE(65368)), Value(130.0), 0)) ? ({ const Value t99101 = u__51041; ({ const Value t99102[] = {TX(2036), TX(2)}; invoke(t99101, NM(1659), SITE(65367), t99102, uint32_t(2)); }); }) : u__51041); Value now4_51043 = listed({TX(5458), n__51040, unit5_51042, get(G.C_30, NM(39), SITE(65369)), TX(2901)}); bool tilt2_51044 = (less2_50981 && ((num(get(G23_50978, NM(271), SITE(65370))) - X_51039) > 112.0));
if (truthy(get(S44_50980, NM(13), SITE(65371)))) {
(void)({ const Value t99103[] = {x_50998, Value(16.0), Value((num(h4_50976) - 37.0)), Value(16.0), get(S44_50980, NM(13), SITE(65372)), get(S44_50980, NM(2681), SITE(65373)), get(S44_50980, NM(159), SITE(65374))}; call(G.roundel_103, undefined, t99103, uint32_t(7)); });
}
if (tilt2_51044) {
(void)({ const Value t99104[] = {x_50998, listed({TX(5459), ({ const Value t99105 = get(S44_50980, NM(700), SITE(65375)); truthy(t99105) ? t99105 : TX(10); }), TX(5113), get(G.C_30, NM(39), SITE(65376)), TX(5460)}), Value(X_51039), Value(y2_51023), Value(18.0), grey2_50982}; call(G.figure_105, undefined, t99104, uint32_t(6)); });
}
(void)({ const Value t99106[] = {x_50998, ({ const Value t99107 = shot3_50993; truthy(t99107) ? t99107 : now4_51043; }), Value((X_51039 + (tilt2_51044 ? 46.0 : 0.0))), Value(y2_51023), Value(18.0), grey2_50982}; call(G.figure_105, undefined, t99106, uint32_t(6)); });
(void)({ const Value t99109 = ({ Arr* t99108 = array(2); spread(t99108, first4_50989); spread(t99108, own9_50990); Value{t99108}; }); ({ const Value t99110[] = {Value(function(w7099, "", 2, {x_50998, G23_50978, Value(cw_51024), Value(y2_51023), h4_50976, Value(fz_51025), grey2_50982}, 2))}; invoke(t99109, NM(21), SITE(65377), t99110, uint32_t(1)); }); });
(void)({ Value t99111 = get(G23_50978, NM(7), SITE(65378)); f7096(t99111, (num(h4_50976) - 66.0), (cw_51024 - 10.0), S44_50980, x_50998, full_50995); });
}
}
}
}
} else {
{
double e_51047 = ({ Value t99112 = get(G23_50978, NM(101), SITE(65379)); (num(t99112) - num(get(G23_50978, NM(7), SITE(65380)))); }); double cw_51048 = (truthy(get(G23_50978, NM(2058), SITE(65381))) ? 0.0 : Jmin(62.0, (e_51047 / 2.0))); Value top3_51049 = (less(lengthOf(first4_50989, SITE(65383)), Value(2.0), 1) ? ({ const Value t99113 = first4_50989; invoke(t99113, NM(79), SITE(65382), nullptr, uint32_t(0)); }) : null); double y_51050 = (num(h4_50976) - (truthy(get(G23_50978, NM(2058), SITE(65384))) ? 106.0 : 94.0)); double fz_51051 = (truthy(get(G23_50978, NM(2058), SITE(65386))) ? 15.0 : (truthy(({ const Value t99115 = ({ const Value t99114 = get(S44_50980, NM(282), SITE(65385)); !truthy(t99114) ? t99114 : Value(!truthy(race2_50979)); }); !truthy(t99115) ? t99115 : Value((e_51047 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t99116 = get(G23_50978, NM(7), SITE(65387)); double t99117 = (num(h4_50976) - (truthy(get(G23_50978, NM(2058), SITE(65388))) ? 78.0 : 57.0)); f7094(t99116, t99117, Value((truthy(get(G23_50978, NM(2058), SITE(65389))) ? 29.0 : 42.0)), x_50998, v_50983, S44_50980, race2_50979, G23_50978, grey2_50982); });
(void)({ const Value t99118[] = {get(G23_50978, NM(7), SITE(65390)), Value((y_51050 - (truthy(top3_51049) ? 15.0 : 0.0)))}; call(worn4_51000, undefined, t99118, uint32_t(2)); });
if (truthy(top3_51049)) {
{
(void)({ const Value t99119[] = {x_50998, element(top3_51049, 0.0), get(G23_50978, NM(7), SITE(65391)), Value(y_51050), Value(11.5), grey2_50982}; call(G.label_60, undefined, t99119, uint32_t(6)); });
(void)({ Value t99121 = element(top3_51049, 1.0); Value t99122 = add(get(G23_50978, NM(7), SITE(65392)), Value(25.0)); Value t99123 = ({ const Value t99120[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99120, uint32_t(2)); }); f4(x_50998, t99121, t99122, Value(y_51050), t99123, element(top3_51049, 3.0), TX(13)); });
(void)({ const Value t99125 = ({ const Value t99124[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99124, uint32_t(2)); }); set(x_50998, NM(26), t99125, SITE(65393)); t99125; });
Value W9_51052 = get(({ const Value t99126 = x_50998; ({ const Value t99127[] = {element(top3_51049, 1.0)}; invoke(t99126, NM(28), SITE(65394), t99127, uint32_t(1)); }); }), NM(29), SITE(65395));
(void)({ const Value t99128[] = {x_50998, element(top3_51049, 2.0), add(add(get(G23_50978, NM(7), SITE(65396)), Value(28.0)), W9_51052), Value(y_51050), Value(11.5), grey2_50982}; call(G.label_60, undefined, t99128, uint32_t(6)); });
}
}
(void)({ const Value t99129 = first4_50989; ({ const Value t99130[] = {Value(function(w7100, "", 2, {x_50998, G23_50978, Value(cw_51048), h4_50976, Q6_50986, Value(fz_51051), grey2_50982}, 2))}; invoke(t99129, NM(21), SITE(65397), t99130, uint32_t(1)); }); });
(void)({ Value t99131 = get(G23_50978, NM(7), SITE(65398)); f7096(t99131, (num(h4_50976) - 15.0), (cw_51048 - 10.0), S44_50980, x_50998, full_50995); });
}
}
(void)({ const Value t99132 = TX(534); set(x_50998, NM(37), t99132, SITE(65399)); t99132; });
(void)({ const double t99133 = 0.0; set(x_50998, NM(25), Value(t99133), SITE(65400)); t99133; });
return undefined;
}
// draw 1091
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51055 = c[0]; 
(void)({ Value t99173 = G.HUD_71; ({ const Value t99172 = Value(array()); set(t99173, NM(2250), t99172, SITE(65435)); t99172; }); });
if (truthy(({ const Value t99174 = get(self, NM(1141), SITE(65436)); !truthy(t99174) ? t99174 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t99175 = self; ({ const Value t99176[] = {t_51055}; invoke(t99175, NM(802), SITE(65437), t99176, uint32_t(1)); }); });
}
(void)({ const Value t99177 = TX(2); set(self, NM(2714), t99177, SITE(65438)); t99177; });
Value x_51056 = ({ const Value t99178 = get(self, NM(103), SITE(65439)); invoke(t99178, NM(1289), SITE(65440), nullptr, uint32_t(0)); });
if (truthy(({ const bool t99182 = (!truthy(x_51056) || !truthy(get(self, NM(186), SITE(65441)))); t99182 ? Value(t99182) : ({ const Value t99181 = ({ const Value t99179 = get(G.HUD_71, NM(551), SITE(65442)); !truthy(t99179) ? t99179 : Value(!truthy(get(self, NM(417), SITE(65443)))); }); !truthy(t99181) ? t99181 : Value(!truthy(({ const Value t99180 = get(G.EYE_113, NM(680), SITE(65444)); !truthy(t99180) ? t99180 : get(G.low_68, NM(2578), SITE(65445)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t99183 = get(self, NM(417), SITE(65446)); truthy(t99183) ? t99183 : get(G.low_68, NM(2578), SITE(65447)); }))) {
return ({ const Value t99184 = self; ({ const Value t99185[] = {x_51056, t_51055}; invoke(t99184, NM(210), SITE(65448), t99185, uint32_t(2)); }); });
}
Value all6_51057 = ({ const Value t99186 = self; ({ const Value t99187[] = {Value(99.0)}; invoke(t99186, NM(446), SITE(65449), t99187, uint32_t(1)); }); });
if (!equal(get(self, NM(1290), SITE(65450)), all6_51057)) {
{
(void)({ const Value t99188 = all6_51057; set(self, NM(1290), t99188, SITE(65451)); t99188; });
(void)({ const bool t99189 = true; set(get(self, NM(103), SITE(65452)), NM(2579), Value(t99189), SITE(65453)); t99189; });
}
}
(void)({ Value t99193 = G.HUD_71; ({ const Value t99192 = ({ const Value t99190 = all6_51057; ({ const Value t99191[] = {Value(function(w7102, "", 1, {}, 2))}; invoke(t99190, NM(16), SITE(65454), t99191, uint32_t(1)); }); }); set(t99193, NM(2250), t99192, SITE(65455)); t99192; }); });
const Value t99194 = get(self, NM(103), SITE(65456)); needObject(t99194); Value w_51058 = get(t99194, NM(4), SITE(65457)); Value h4_51059 = get(t99194, NM(140), SITE(65458)); double L5_51060 = std::ceil((num(lengthOf(all6_51057, SITE(65459))) / 2.0)); Value row9_51061 = ({ const Value t99195 = get(self, NM(1498), SITE(65460)); !truthy(t99195) ? t99195 : lengthOf(all6_51057, SITE(65461)); }); Value cw_51062 = (truthy(row9_51061) ? Value(((num(w_51058) - (14.0 * (num(row9_51061) - 1.0))) / num(row9_51061))) : ({ const Value t99196[] = {w_51058}; call(G.flank_109, undefined, t99196, uint32_t(1)); })); double ch2_51063 = (truthy(row9_51061) ? 62.0 : Jmin(66.0, (num(h4_51059) / 4.0))); double y02_51064 = ((num(h4_51059) - (ch2_51063 * 4.0)) / 2.0); double fs_51066 = Jmin(Jmin(25.0, (ch2_51063 * 0.42)), Jmax(13.0, ((ch2_51063 - 31.0) / 0.82))); double foot8_51067 = ((!truthy(row9_51061) && (ch2_51063 < 39.0)) ? 6.5 : 9.0); double over25_51068 = ((foot8_51067 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t99197 = get(get(self, NM(103), SITE(65462)), NM(2579), SITE(65463)); truthy(t99197) ? t99197 : Value(!truthy(get(self, NM(2715), SITE(65464)))); }))) {
{
(void)({ const Value t99199 = ({ const Value t99198[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t99198, uint32_t(2)); }); set(x_51056, NM(26), t99199, SITE(65465)); t99199; });
double n3_51071 = (num(get(({ const Value t99200 = x_51056; ({ const Value t99201[] = {TX(10)}; invoke(t99200, NM(28), SITE(65466), t99201, uint32_t(1)); }); }), NM(29), SITE(65467))) / 100.0); double dot4_51072 = (num(get(({ const Value t99202 = x_51056; ({ const Value t99203[] = {TX(2883)}; invoke(t99202, NM(28), SITE(65468), t99203, uint32_t(1)); }); }), NM(29), SITE(65469))) / 100.0); double minus_51073 = (num(get(({ const Value t99204 = x_51056; ({ const Value t99205[] = {TX(5095)}; invoke(t99204, NM(28), SITE(65470), t99205, uint32_t(1)); }); }), NM(29), SITE(65471))) / 100.0);
(void)({ const Value t99207 = ({ const Value t99206[] = {Value(12.0)}; call(G.F_31, undefined, t99206, uint32_t(1)); }); set(x_51056, NM(26), t99207, SITE(65472)); t99207; });
(void)({ const Value t99210 = ({ const Value t99208 = all6_51057; ({ const Value t99209[] = {Value(function(w7104, "", 1, {Value(dot4_51072), Value(minus_51073), Value(n3_51071), Value(fs_51066), cw_51062, x_51056}, 2))}; invoke(t99208, NM(16), SITE(65473), t99209, uint32_t(1)); }); }); set(self, NM(2715), t99210, SITE(65474)); t99210; });
}
}
(void)({ const Value t99211 = get(self, NM(103), SITE(65475)); ({ const Value t99212[] = {Value(function(w7107, "", 1, {all6_51057, Value(ch2_51063), Value(foot8_51067), Value(fs_51066), Value(over25_51068), cw_51062, row9_51061, h4_51059, Value(L5_51060), w_51058, Value(y02_51064)}, 2))}; invoke(t99211, NM(1964), SITE(65476), t99212, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65477)))) {
{
(void)({ const Value t99213 = TX(2616); set(x_51056, NM(517), t99213, SITE(65478)); t99213; });
(void)({ const Value t99214 = glue({TX(5461), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65479))))), TX(22)}); set(x_51056, NM(27), t99214, SITE(65480)); t99214; });
(void)({ const Value t99215 = all6_51057; ({ const Value t99216[] = {Value(function(w7109, "", 2, {x_51056, cw_51062, Value(ch2_51063), row9_51061, h4_51059, Value(L5_51060), w_51058, Value(y02_51064)}, 2))}; invoke(t99215, NM(21), SITE(65481), t99216, uint32_t(1)); }); });
(void)({ const Value t99217 = TX(524); set(x_51056, NM(517), t99217, SITE(65482)); t99217; });
}
}
(void)({ const Value t99218 = all6_51057; ({ const Value t99219[] = {Value(function(w7110, "", 2, {Value(ch2_51063), Value(foot8_51067), t_51055, cw_51062, x_51056, row9_51061, h4_51059, Value(L5_51060), w_51058, Value(y02_51064), self}, 2))}; invoke(t99218, NM(21), SITE(65483), t99219, uint32_t(1)); }); });
(void)({ const double t99220 = 1.0; set(x_51056, NM(30), Value(t99220), SITE(65484)); t99220; });
return undefined;
}
// push 1268
Value w7123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row9_51190 = c[0]; Value idx_51191 = c[1]; Value still13_51192 = c[2]; 
double i_51193 = ({ double t99484 = ({ const Value t99480 = self; const double t99482 = num(get(t99480, NM(495), SITE(65710))); const double t99483 = (t99482 + 1.0); set(t99480, NM(495), Value(t99483), SITE(65711)); t99482; }); Jmod(t99484, num(get(self, NM(126), SITE(65712)))); });
for (Keys t99485(get(self, NM(2717), SITE(65713))); t99485.next();) { Value k_51194 = t99485.now();
(void)({ Value t99488 = element(get(self, NM(2717), SITE(65714)), k_51194); ({ const Value t99487 = (truthy(({ const Value t99486 = still13_51192; !truthy(t99486) ? t99486 : Value(equal(k_51194, TX(199))); })) ? Value(0.0) : element(row9_51190, element(idx_51191, k_51194))); put(t99488, Value(i_51193), t99487); t99487; }); });
}
return undefined;
}
// function 1372
Value w7139(const Call& c) { (void)c;     Value d_51264 = c[0]; 
return get(d_51264, NM(1), SITE(65841));
}
// function 1811
Value w7193(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51557 = c.fn->held_()[0];  Value n3_51562 = c[0]; Value i_51563 = c[1]; 
return ({ const Value t100275 = p_51557; ({ Arr* t100276 = array(5); spread(t100276, element(get(self, NM(542), SITE(66255)), i_51563)); t100276->push(Value(18.6)); t100276->push(Value((-125.0))); t100276->push(Value(125.0)); t100276->push(made(SHAPE(1299), {Value(4.0), n3_51562, TX(1913), Value(1.6), TX(5646), Value(7.2), Value(0.56), ((equal(i_51563, Value(0.0)) || equal(i_51563, Value(3.0))) ? TX(5645) : null)})); const Value t100276r = invoke(t100275, NM(461), SITE(66256), t100276->a, uint32_t(t100276->n)); keep(t100276); t100276r; }); });
}
// cut3 2235
Value f7219(Value X_51763, double y_51764, double w_51765, double h4_51766, double c2_51767) { 
return listed({Value(((num(X_51763) - (w_51765 / 2.0)) + c2_51767)), Value((y_51764 - (h4_51766 / 2.0))), Value((num(add(X_51763, Value((w_51765 / 2.0)))) - c2_51767)), Value((y_51764 - (h4_51766 / 2.0))), add(X_51763, Value((w_51765 / 2.0))), Value(((y_51764 - (h4_51766 / 2.0)) + c2_51767)), add(X_51763, Value((w_51765 / 2.0))), Value(((y_51764 + (h4_51766 / 2.0)) - c2_51767)), Value((num(add(X_51763, Value((w_51765 / 2.0)))) - c2_51767)), Value((y_51764 + (h4_51766 / 2.0))), Value(((num(X_51763) - (w_51765 / 2.0)) + c2_51767)), Value((y_51764 + (h4_51766 / 2.0))), Value((num(X_51763) - (w_51765 / 2.0))), Value(((y_51764 + (h4_51766 / 2.0)) - c2_51767)), Value((num(X_51763) - (w_51765 / 2.0))), Value(((y_51764 - (h4_51766 / 2.0)) + c2_51767))});
}
// live 2320
Value w7225(const Call& c) { (void)c; Value self = c.self;  const Value water5_51347 = c.fn->held_()[0]; const Value oilP2_51345 = c.fn->held_()[1]; const Value fuel2_51348 = c.fn->held_()[2]; const Value TAU90_51352 = c.fn->held_()[3]; const Value clk2_51342 = c.fn->held_()[4]; const Value SOFT11_51360 = c.fn->held_()[5]; const Value TOP17_51364 = c.fn->held_()[6]; const Value bodyOf3_51354 = c.fn->held_()[7]; const Value clamp65_51344 = c.fn->held_()[8]; const Value U2_51353 = c.fn->held_()[9];  Value p_51806 = c[0]; Value S44_51807 = c[1]; Value D11_51808 = c[2]; Value v_51809 = c[3]; 
Value t_51810 = get(v_51809, NM(174), SITE(66664)); Value N8_51811 = TX(5818); Value d_51812 = construct(global(NM(768), SITE(66665)), nullptr, uint32_t(0));
(void)({ const Value t100988 = listed({({ const Value t100985[] = {t_51810}; call(water5_51347, undefined, t100985, uint32_t(1)); }), ({ const Value t100986[] = {t_51810}; call(oilP2_51345, undefined, t100986, uint32_t(1)); }), ({ const Value t100987[] = {t_51810, D11_51808}; call(fuel2_51348, undefined, t100987, uint32_t(2)); }), Value((truthy(get(t_51810, NM(2542), SITE(66667))) ? 0.56 : (truthy(get(v_51809, NM(220), SITE(66666))) ? 0.36 : 0.5)))}); ({ const Value t100989[] = {Value(function(w7226, "", 2, {p_51806, N8_51811, self}, 2))}; invoke(t100988, NM(21), SITE(66668), t100989, uint32_t(1)); }); });
double h4_51813 = ({ double t100992 = Jmod(num(({ const Value t100990 = d_51812; invoke(t100990, NM(1385), SITE(66669), nullptr, uint32_t(0)); })), 12.0); (t100992 + (num(({ const Value t100991 = d_51812; invoke(t100991, NM(1386), SITE(66670), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_51814 = ({ const Value t100993 = d_51812; invoke(t100993, NM(1386), SITE(66671), nullptr, uint32_t(0)); });
(void)({ const Value t100994 = p_51806; ({ const Value t100995[] = {Value(70.0), Value(6.0), Value((((h4_51813 / 12.0) * num(TAU90_51352)) - (M_PI / 2.0))), TX(5536), Value(8.4), Value(2.0), N8_51811, Value(0.0)}; invoke(t100994, NM(1516), SITE(66672), t100995, uint32_t(8)); }); });
(void)({ const Value t100996 = p_51806; ({ const Value t100997[] = {Value(70.0), Value(6.0), Value((((num(m3_51814) / 60.0) * num(TAU90_51352)) - (M_PI / 2.0))), TX(5536), Value(12.6), Value(1.6), N8_51811, Value(0.0)}; invoke(t100996, NM(1516), SITE(66673), t100997, uint32_t(8)); }); });
(void)f7158(p_51806, get(v_51809, NM(1114), SITE(66674)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT11_51360);
(void)({ Value t101000 = get(v_51809, NM(38), SITE(66675)); f7158(p_51806, t101000, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t100998 = v_51809; ({ const Value t100999[] = {TX(5514), TX(5535)}; invoke(t100998, NM(190), SITE(66676), t100999, uint32_t(2)); }); }), undefined, SOFT11_51360); });
for (Walk t101001(listed({listed({Value((-70.0)), ({ const Value t101003[] = {Value(((-130.0) + (260.0 * num(f7163(v_51809, f7159(D11_51808, TOP17_51364, bodyOf3_51354), clamp65_51344, U2_51353)))))}; call(clk2_51342, undefined, t101003, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t101004 = p_51806; ({ const Value t101005[] = {S44_51807, get(v_51809, NM(0), SITE(66677))}; invoke(t101004, NM(1506), SITE(66678), t101005, uint32_t(2)); }); })})})); t101001.next();) { const Value t101002 = listOf(t101001.now()); Value X_51817 = element(t101002, 0.0); Value w_51818 = element(t101002, 1.0);
{
(void)({ const Value t101006 = p_51806; ({ const Value t101007[] = {X_51817, Value((-30.0)), w_51818, TX(5612), Value(54.0), Value(3.4), N8_51811, Value(10.0)}; invoke(t101006, NM(1516), SITE(66679), t101007, uint32_t(8)); }); });
(void)({ const Value t101008 = p_51806; ({ const Value t101009[] = {X_51817, Value((-30.0)), Value(7.4), TX(5819)}; invoke(t101008, NM(349), SITE(66680), t101009, uint32_t(4)); }); });
(void)({ const Value t101010 = p_51806; ({ const Value t101011[] = {X_51817, Value((-30.0)), Value(3.0), TX(5820)}; invoke(t101010, NM(349), SITE(66681), t101011, uint32_t(4)); }); });
}
}
return undefined;
}
// live 2639
Value w7253(const Call& c) { (void)c;   const Value SANS3_51356 = c.fn->held_()[0]; const Value clk2_51342 = c.fn->held_()[1]; const Value clamp65_51344 = c.fn->held_()[2];  Value p_52008 = c[0]; Value S44_52009 = c[1]; Value D11_52010 = c[2]; Value v_52011 = c[3]; 
Value t_52012 = get(v_52011, NM(174), SITE(66949)); Value I2_52013 = TX(5899);
(void)({ const Value t101463 = p_52008; ({ const Value t101464[] = {Value(toStr(get(v_52011, NM(1114), SITE(66950)))), Value((-45.5)), Value(60.0), Value(11.5), I2_52013, ({ Obj* t101465 = object(2); copyInto(t101465, SANS3_51356); t101465->put(NM(1961), Value(25.0)); Value{t101465}; })}; invoke(t101463, NM(2746), SITE(66951), t101464, uint32_t(6)); }); });
(void)({ const Value t101466 = p_52008; ({ const Value t101467[] = {get(v_52011, NM(38), SITE(66952)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101468 = v_52011; ({ const Value t101469[] = {I2_52013, TX(5900)}; invoke(t101468, NM(190), SITE(66953), t101469, uint32_t(2)); }); }), ({ Obj* t101470 = object(2); copyInto(t101470, SANS3_51356); t101470->put(NM(1961), Value(9.0)); Value{t101470}; })}; invoke(t101466, NM(2746), SITE(66954), t101467, uint32_t(6)); }); });
(void)({ const Value t101471 = p_52008; ({ const Value t101472[] = {Value(106.0), Value((-49.0)), ({ const Value t101473[] = {Value(((-120.0) + (240.0 * num(({ const Value t101474[] = {Value((num((truthy(get(v_52011, NM(220), SITE(66956))) ? ({ const Value t101475 = get(t_52012, NM(2710), SITE(66955)); truthy(t101475) ? t101475 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101474, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101473, uint32_t(1)); }), TX(5536), Value(33.0), Value(2.6), TX(5884), Value(8.0)}; invoke(t101471, NM(1516), SITE(66957), t101472, uint32_t(8)); }); });
(void)({ const Value t101476 = p_52008; ({ const Value t101477[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5901)}; invoke(t101476, NM(349), SITE(66958), t101477, uint32_t(4)); }); });
(void)({ const Value t101478 = p_52008; ({ const Value t101479[] = {Value(106.0), Value(47.0), ({ const Value t101480[] = {Value(((-120.0) + (240.0 * num(({ const Value t101481[] = {Value(((num(({ const Value t101482 = get(t_52012, NM(2709), SITE(66959)); !t101482.none() ? t101482 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp65_51344, undefined, t101481, uint32_t(3)); })))))}; call(clk2_51342, undefined, t101480, uint32_t(1)); }), TX(5536), Value(33.0), Value(2.6), TX(5884), Value(8.0)}; invoke(t101478, NM(1516), SITE(66960), t101479, uint32_t(8)); }); });
(void)({ const Value t101483 = p_52008; ({ const Value t101484[] = {Value(106.0), Value(47.0), Value(5.0), TX(5901)}; invoke(t101483, NM(349), SITE(66961), t101484, uint32_t(4)); }); });
(void)({ const Value t101485 = p_52008; ({ const Value t101486[] = {Value((-48.0)), Value(0.0), ({ const Value t101487 = p_52008; ({ const Value t101488[] = {S44_52009, get(v_52011, NM(0), SITE(66962))}; invoke(t101487, NM(1506), SITE(66963), t101488, uint32_t(2)); }); }), TX(5536), Value(78.0), Value(4.0), TX(5884), Value(16.0)}; invoke(t101485, NM(1516), SITE(66964), t101486, uint32_t(8)); }); });
(void)({ const Value t101489 = p_52008; ({ const Value t101490[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101491 = p_52008; ({ const Value t101492[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5902), TX(1913)}; invoke(t101491, NM(335), SITE(66965), t101492, uint32_t(6)); }); })}; invoke(t101489, NM(349), SITE(66966), t101490, uint32_t(4)); }); });
return undefined;
}
// back 3071
Value w7289(const Call& c) { (void)c; Value self = c.self;  const Value figured_51372 = c.fn->held_()[0]; const Value U2_51353 = c.fn->held_()[1]; const Value clk2_51342 = c.fn->held_()[2]; const Value TOP17_51364 = c.fn->held_()[3]; const Value bodyOf3_51354 = c.fn->held_()[4];  Value p_52279 = c[0]; Value S44_52280 = c[1]; Value D11_52281 = c[2]; 
Value W9_52282 = TX(6019); Value st6_52283 = made(SHAPE(1271), {Value(0.74), Value(0.14), Value(0.6)});
(void)({ const Value t102142 = p_52279; ({ const Value t102143[] = {row({-190.0, 88.0, -188.0, -74.0, -176.0, -90.0, 176.0, -90.0, 188.0, -74.0, 190.0, 88.0}), listed({Value(8.0), Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(8.0)}), ({ const Value t102144 = p_52279; ({ const Value t102145[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(88.0), TX(6020), TX(5885), TX(5961)}; invoke(t102144, NM(335), SITE(67344), t102145, uint32_t(7)); }); }), TX(5889), Value(1.4)}; invoke(t102142, NM(581), SITE(67345), t102143, uint32_t(5)); }); });
(void)({ const Value t102146 = get(p_52279, NM(7), SITE(67346)); ({ const Value t102147[] = {listed({Value(3.0), Value(2.4)})}; invoke(t102146, NM(445), SITE(67347), t102147, uint32_t(1)); }); });
(void)({ const Value t102148 = TX(6021); set(get(p_52279, NM(7), SITE(67348)), NM(289), t102148, SITE(67349)); t102148; });
(void)({ const double t102149 = 0.8; set(get(p_52279, NM(7), SITE(67350)), NM(290), Value(t102149), SITE(67351)); t102149; });
(void)({ const Value t102150 = get(p_52279, NM(7), SITE(67352)); ({ const Value t102151[] = {Value((-183.0)), Value((-82.0)), Value(366.0), Value(163.0)}; invoke(t102150, NM(637), SITE(67353), t102151, uint32_t(4)); }); });
(void)({ const Value t102152 = get(p_52279, NM(7), SITE(67354)); ({ const Value t102153[] = {Value(array())}; invoke(t102152, NM(445), SITE(67355), t102153, uint32_t(1)); }); });
(void)({ const Value t102154 = p_52279; ({ const Value t102155[] = {Value((-177.0)), Value((-75.0)), Value(354.0), Value(149.0), Value(5.0), TX(5526), TX(6022), Value(1.0)}; invoke(t102154, NM(476), SITE(67356), t102155, uint32_t(8)); }); });
for (Walk t102156(({ Arr* t102158 = array(3); t102158->push(listed({Value((-57.0)), Value(14.0), Value(56.0)})); t102158->push(listed({Value(57.0), Value(14.0), Value(56.0)})); spread(t102158, ({ const Value t102159 = get(self, NM(1257), SITE(67357)); ({ const Value t102160[] = {Value(function(w7290, "", 1, {}, 2))}; invoke(t102159, NM(16), SITE(67358), t102160, uint32_t(1)); }); })); Value{t102158}; })); t102156.next();) { const Value t102157 = listOf(t102156.now()); Value x_52285 = element(t102157, 0.0); Value y_52286 = element(t102157, 1.0); Value r4_52287 = element(t102157, 2.0);
{
(void)({ const Value t102161 = p_52279; ({ const Value t102162[] = {x_52285, y_52286, r4_52287, Value(1.4), TX(6023)}; invoke(t102161, NM(48), SITE(67359), t102162, uint32_t(5)); }); });
(void)({ const Value t102163 = p_52279; ({ const Value t102164[] = {x_52285, y_52286, Value((num(r4_52287) - 1.0)), TX(5772)}; invoke(t102163, NM(349), SITE(67360), t102164, uint32_t(4)); }); });
}
}
(void)({ const Value t102165 = p_52279; ({ const Value t102166[] = {S44_52280, Value((num(get(S44_52280, NM(24), SITE(67361))) - 500.0)), get(S44_52280, NM(24), SITE(67362)), Value(50.4), Value(4.0), TX(6024)}; invoke(t102165, NM(1116), SITE(67363), t102166, uint32_t(6)); }); });
(void)({ const Value t102167 = p_52279; ({ const Value t102168[] = {S44_52280, get(S44_52280, NM(24), SITE(67364)), get(S44_52280, NM(130), SITE(67365)), Value(50.4), Value(4.0), TX(5950)}; invoke(t102167, NM(1116), SITE(67366), t102168, uint32_t(6)); }); });
(void)({ const Value t102169 = p_52279; ({ const Value t102170[] = {S44_52280, Value(53.0), made(SHAPE(1326), {listed({Value(8.0), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_52282, W9_52282, TX(6015)}), Value(5.0), TX(5794)})}; invoke(t102169, NM(2747), SITE(67367), t102170, uint32_t(3)); }); });
(void)({ const Value t102171 = p_52279; ({ const Value t102172[] = {S44_52280, Value(36.0), Value(8.4), W9_52282, made(SHAPE(1298), {({ Obj* t102173 = object(2); copyInto(t102173, st6_52283); t102173->put(NM(4), Value(0.6)); Value{t102173}; }), TX(5794)})}; invoke(t102171, NM(2748), SITE(67368), t102172, uint32_t(5)); }); });
(void)({ const Value t102174 = p_52279; ({ const Value t102175[] = {add(add(TX(5533), get(S44_52280, NM(2749), SITE(67369))), TX(6025)), Value(57.0), Value(32.0), Value(6.0), TX(5949), made(SHAPE(1301), {Value(40.0)})}; invoke(t102174, NM(440), SITE(67370), t102175, uint32_t(6)); }); });
(void)({ const Value t102176[] = {p_52279, Value((-57.0)), Value(14.0), Value(53.0), f7159(D11_52281, TOP17_51364, bodyOf3_51354), made(SHAPE(1325), {Value((-125.0)), Value(125.0), Value(80.0), Value(7.4), st6_52283, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.68), Value(0.3)})}; call(figured_51372, undefined, t102176, uint32_t(6)); });
(void)({ const Value t102177 = p_52279; ({ const Value t102178[] = {get(U2_51353, NM(126), SITE(67371)), Value((-57.0)), Value(32.0), Value(6.4), TX(5949)}; invoke(t102177, NM(440), SITE(67372), t102178, uint32_t(5)); }); });
for (Walk t102179(({ const Value t102182 = get(self, NM(1257), SITE(67373)); invoke(t102182, NM(71), SITE(67374), nullptr, uint32_t(0)); })); t102179.next();) { const Value t102180 = listOf(t102179.now()); Value i_52288 = element(t102180, 0.0); const Value t102181 = listOf(element(t102180, 1.0)); Value X_52289 = element(t102181, 0.0); Value y_52290 = element(t102181, 1.0); Value n3_52291 = element(t102181, 2.0); Value a2_52292 = element(t102181, 3.0); Value b_52293 = element(t102181, 4.0); Value r4_52294 = element(t102181, 5.0);
{
double f3_52295 = (num(r4_52294) / 26.0);
{ double k_52296 = 0.0;
for (; (k_52296 <= 8.0); (k_52296 = (k_52296 + 1.0))) {
{
Value w_52297 = ({ const Value t102184[] = {Value(((-120.0) + (30.0 * k_52296)))}; call(clk2_51342, undefined, t102184, uint32_t(1)); }); double c2_52298 = std::cos(num(w_52297)); double s2_52299 = std::sin(num(w_52297)); bool q2_52300 = (Jmod(k_52296, 4.0) == 0.0);
(void)({ const Value t102185 = p_52279; ({ const Value t102186[] = {(((equal(i_52288, Value(1.0)) || equal(i_52288, Value(3.0))) ? (k_52296 == 8.0) : (k_52296 == 0.0)) ? TX(5953) : W9_52282), Value((q2_52300 ? 1.9 : 1.0)), add(X_52289, Value((c2_52298 * num(r4_52294)))), add(y_52290, Value((s2_52299 * num(r4_52294)))), add(X_52289, Value(((c2_52298 * (q2_52300 ? 20.0 : 22.6)) * f3_52295))), add(y_52290, Value(((s2_52299 * (q2_52300 ? 20.0 : 22.6)) * f3_52295)))}; invoke(t102185, NM(49), SITE(67375), t102186, uint32_t(6)); }); });
}
} }
if (equal(a2_52292, TX(2091))) {
{
(void)({ const Value t102187 = p_52279; ({ const Value t102188[] = {a2_52292, Value((num(X_52289) - 13.6)), add(y_52290, Value(11.0)), Value(7.0), W9_52282, made(SHAPE(186), {Value(5.0)})}; invoke(t102187, NM(440), SITE(67376), t102188, uint32_t(6)); }); });
(void)({ const Value t102189 = p_52279; ({ const Value t102190[] = {b_52293, add(X_52289, Value(13.6)), add(y_52290, Value(11.0)), Value(7.0), W9_52282, made(SHAPE(186), {Value(5.0)})}; invoke(t102189, NM(440), SITE(67377), t102190, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t102191 = p_52279; ({ const Value t102192[] = {a2_52292, Value((num(X_52289) - (13.6 * f3_52295))), add(y_52290, Value((14.0 * f3_52295))), Value(6.0), W9_52282, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52295))})}; invoke(t102191, NM(2746), SITE(67378), t102192, uint32_t(6)); }); });
(void)({ const Value t102193 = p_52279; ({ const Value t102194[] = {b_52293, add(X_52289, Value((13.6 * f3_52295))), add(y_52290, Value((14.0 * f3_52295))), Value(6.0), W9_52282, made(SHAPE(1317), {Value(0.58), Value(0.14), Value(1.0), Value((15.0 * f3_52295))})}; invoke(t102193, NM(2746), SITE(67379), t102194, uint32_t(6)); }); });
}
}
(void)({ const Value t102195 = p_52279; ({ const Value t102196[] = {({ const Value t102197 = n3_52291; truthy(t102197) ? t102197 : TX(4146); }), X_52289, add(y_52290, Value((21.5 * f3_52295))), Value(5.0), TX(5949), made(SHAPE(1316), {Value(22.0), Value(4.0)})}; invoke(t102195, NM(440), SITE(67380), t102196, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3527
Value w7335(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51342 = c.fn->held_()[0]; const Value figured_51372 = c.fn->held_()[1]; const Value U2_51353 = c.fn->held_()[2];  Value p_52592 = c[0]; Value S44_52593 = c[1]; Value D11_52594 = c[2]; 
Value W9_52595 = TX(6101); Value st6_52596 = made(SHAPE(1271), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102842 = p_52592; ({ const Value t102843[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102844 = p_52592; ({ const Value t102845[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5904), TX(6102), TX(676)}; invoke(t102844, NM(335), SITE(67743), t102845, uint32_t(7)); }); }), TX(5543), Value(1.4)}; invoke(t102842, NM(581), SITE(67744), t102843, uint32_t(5)); }); });
(void)({ const Value t102846 = p_52592; ({ const Value t102847[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5772), TX(5516), Value(1.2)}; invoke(t102846, NM(581), SITE(67745), t102847, uint32_t(5)); }); });
Value top3_52597 = f7162(Value(240.0), U2_51353); double every2_52598 = (less(top3_52597, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52599 = 0.0;
for (; ({ double t102849 = k_52599; (t102849 <= (num(top3_52597) / 2.0)); }); (k_52599 = (k_52599 + 1.0))) {
if (truthy(Jmod(k_52599, 5.0))) {
{
Value a2_52600 = ({ const Value t102850[] = {Value(((-110.0) + ((440.0 * k_52599) / num(top3_52597))))}; call(clk2_51342, undefined, t102850, uint32_t(1)); }); double c2_52601 = std::cos(num(a2_52600)); double s2_52602 = std::sin(num(a2_52600));
(void)({ const Value t102851 = p_52592; ({ const Value t102852[] = {TX(6103), Value(0.7), Value(((-62.0) + (c2_52601 * 57.0))), Value((14.0 + (s2_52602 * 57.0))), Value(((-62.0) + (c2_52601 * 53.0))), Value((14.0 + (s2_52602 * 53.0)))}; invoke(t102851, NM(49), SITE(67746), t102852, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102853[] = {p_52592, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1336), {Value((-110.0)), Value(110.0), Value(6.4), st6_52596, Value(every2_52598), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51372, undefined, t102853, uint32_t(6)); });
(void)({ const Value t102854 = p_52592; ({ const Value t102855[] = {get(U2_51353, NM(126), SITE(67747)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52595}; invoke(t102854, NM(440), SITE(67748), t102855, uint32_t(5)); }); });
{ double r4_52603 = 0.0;
for (; ({ double t102857 = r4_52603; less(Value(t102857), get(S44_52593, NM(130), SITE(67749)), 2); }); (void)(r4_52603 = (r4_52603 + 100.0))) {
if (truthy(Jmod(r4_52603, 500.0))) {
{
Value a2_52604 = ({ const Value t102858 = p_52592; ({ const Value t102859[] = {S44_52593, Value(r4_52603)}; invoke(t102858, NM(1506), SITE(67750), t102859, uint32_t(2)); }); }); double c2_52605 = std::cos(num(a2_52604)); double s2_52606 = std::sin(num(a2_52604));
(void)({ const Value t102860 = p_52592; ({ const Value t102861[] = {TX(6103), Value(0.7), Value((62.0 + (c2_52605 * 57.0))), Value((14.0 + (s2_52606 * 57.0))), Value((62.0 + (c2_52605 * 53.0))), Value((14.0 + (s2_52606 * 53.0)))}; invoke(t102860, NM(49), SITE(67751), t102861, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102862 = p_52592; ({ const Value t102863[] = {S44_52593, Value(57.0), made(SHAPE(1300), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52595, W9_52595, W9_52595})})}; invoke(t102862, NM(2747), SITE(67752), t102863, uint32_t(3)); }); });
(void)({ const Value t102864 = p_52592; ({ const Value t102865[] = {S44_52593, get(S44_52593, NM(24), SITE(67753)), get(S44_52593, NM(130), SITE(67754)), Value(47.6), Value(2.2), TX(6104)}; invoke(t102864, NM(1116), SITE(67755), t102865, uint32_t(6)); }); });
(void)({ const Value t102866 = p_52592; ({ const Value t102867[] = {S44_52593, Value(40.0), Value(8.4), W9_52595, made(SHAPE(1313), {st6_52596})}; invoke(t102866, NM(2748), SITE(67756), t102867, uint32_t(5)); }); });
(void)({ const Value t102868 = p_52592; ({ const Value t102869[] = {add(add(TX(5533), get(S44_52593, NM(2749), SITE(67757))), TX(2828)), Value(62.0), Value((-7.0)), Value(6.0), W9_52595, made(SHAPE(1301), {Value(46.0)})}; invoke(t102868, NM(440), SITE(67758), t102869, uint32_t(6)); }); });
(void)({ const Value t102870 = get(self, NM(1257), SITE(67759)); ({ const Value t102871[] = {Value(function(w7336, "", 2, {clk2_51342, p_52592, W9_52595, st6_52596}, 2))}; invoke(t102870, NM(21), SITE(67760), t102871, uint32_t(1)); }); });
return undefined;
}
// function 4907
Value w7417(const Call& c) { (void)c;   const Value m3_53139 = c.fn->held_()[0];  Value i_53144 = c[0]; 
return ({ const Value t103910[] = {element(m3_53139, i_53144), Value(16.0)}; call(global(NM(414), SITE(68445)), undefined, t103910, uint32_t(2)); });
}
// back 5469
Value w7482(const Call& c) { Globals& G = *now_; (void)c;     Value p_53421 = c[0]; Value S44_53422 = c[1]; 
(void)({ const Value t104750 = p_53421; ({ const Value t104751[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6316), TX(6317), Value(1.4)}; invoke(t104750, NM(581), SITE(68975), t104751, uint32_t(5)); }); });
for (Walk t104752(listed({Value((-1.0)), Value(1.0)})); t104752.next();) { Value m3_53423 = t104752.now();
{
(void)({ const Value t104753 = p_53421; ({ const Value t104754[] = {Value((num(m3_53423) * 84.0)), Value(40.0), Value(50.0), ({ const Value t104755 = p_53421; ({ const Value t104756[] = {Value((num(m3_53423) * 84.0)), Value(40.0), Value(50.0)}; invoke(t104755, NM(312), SITE(68976), t104756, uint32_t(3)); }); })}; invoke(t104753, NM(349), SITE(68977), t104754, uint32_t(4)); }); });
(void)({ const Value t104757 = p_53421; ({ const Value t104758[] = {Value((num(m3_53423) * 84.0)), Value(40.0), Value(46.0), TX(6318)}; invoke(t104757, NM(349), SITE(68978), t104758, uint32_t(4)); }); });
{ double i_53424 = 0.0;
for (; (i_53424 <= 8.0); (i_53424 = (i_53424 + 1.0))) {
{
Value a2_53425 = ({ const Value t104760[] = {Value((less(m3_53423, Value(0.0), 1) ? (28.0 + (i_53424 * 16.5)) : (332.0 - (i_53424 * 16.5))))}; call(G.clk_137, undefined, t104760, uint32_t(1)); }); double c2_53426 = std::cos(num(a2_53425)); double s2_53427 = std::sin(num(a2_53425));
(void)({ const Value t104761 = p_53421; ({ const Value t104762[] = {TX(5979), Value((truthy(Jmod(i_53424, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_53423) * 84.0) + (c2_53426 * 43.0))), Value((40.0 + (s2_53427 * 43.0))), Value(({ double t104763 = (num(m3_53423) * 84.0); (t104763 + (c2_53426 * (truthy(Jmod(i_53424, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_53427 * (truthy(Jmod(i_53424, 2.0)) ? 38.0 : 35.0))))}; invoke(t104761, NM(49), SITE(68979), t104762, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t104764 = p_53421; ({ const Value t104765[] = {TX(650), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_53421, NM(152), SITE(68980)))))), TX(5979)}; invoke(t104764, NM(653), SITE(68981), t104765, uint32_t(5)); }); });
(void)({ const Value t104766 = p_53421; ({ const Value t104767[] = {get(G.U_21, NM(126), SITE(68982)), Value(80.0), Value(69.0), Value(7.0), TX(5979), made(SHAPE(1303), {Value(1.0), Value(17.0)})}; invoke(t104766, NM(39), SITE(68983), t104767, uint32_t(6)); }); });
(void)({ const Value t104768 = p_53421; ({ const Value t104769[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t104770 = p_53421; ({ const Value t104771[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t104770, NM(312), SITE(68984), t104771, uint32_t(3)); }); })}; invoke(t104768, NM(349), SITE(68985), t104769, uint32_t(4)); }); });
(void)({ const Value t104772 = p_53421; ({ const Value t104773[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6319)}; invoke(t104772, NM(349), SITE(68986), t104773, uint32_t(4)); }); });
(void)({ const Value t104774 = p_53421; ({ const Value t104775[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6320), TX(6318)}; invoke(t104774, NM(914), SITE(68987), t104775, uint32_t(5)); }); });
(void)({ const Value t104776 = p_53421; ({ const Value t104777[] = {S44_53422, get(S44_53422, NM(24), SITE(68988)), get(S44_53422, NM(130), SITE(68989)), Value(80.0), Value(6.0), TX(6321)}; invoke(t104776, NM(1116), SITE(68990), t104777, uint32_t(6)); }); });
(void)({ const Value t104778 = p_53421; ({ const Value t104779[] = {S44_53422, Value(83.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6322), TX(6322), TX(6323)})})}; invoke(t104778, NM(2747), SITE(68991), t104779, uint32_t(3)); }); });
(void)({ const Value t104780 = p_53421; ({ const Value t104781[] = {S44_53422, Value(58.0), Value(15.0), TX(6322), made(SHAPE(1298), {({ Obj* t104782 = object(3); copyInto(t104782, G.SANS_166); t104782->put(NM(174), Value(0.16)); t104782->put(NM(2724), Value(0.14)); Value{t104782}; }), TX(5588)})}; invoke(t104780, NM(2748), SITE(68992), t104781, uint32_t(5)); }); });
(void)({ const Value t104783 = p_53421; ({ const Value t104784[] = {add(add(TX(6277), get(S44_53422, NM(2749), SITE(68993))), TX(5426)), Value(0.0), Value(22.0), Value(8.0), TX(6324), made(SHAPE(1222), {Value(1.0)})}; invoke(t104783, NM(440), SITE(68994), t104784, uint32_t(6)); }); });
(void)({ const Value t104785 = p_53421; ({ const Value t104786[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6325), TX(6326)}; invoke(t104785, NM(154), SITE(68995), t104786, uint32_t(7)); }); });
return undefined;
}
// pos 5623
Value w7491(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53467 = c[0]; Value r4_53468 = c[1]; 
Value f3_53469 = ({ const Value t105009[] = {Value((num(r4_53468) / num(get(S44_53467, NM(130), SITE(69140)))))}; call(G.clamp2_136, undefined, t105009, uint32_t(1)); });
return listed({({ const Value t105010 = self; ({ const Value t105011[] = {f3_53469}; invoke(t105010, NM(477), SITE(69141), t105011, uint32_t(1)); }); }), ({ Value t105015 = add(({ const Value t105012 = self; ({ const Value t105013[] = {f3_53469}; invoke(t105012, NM(13), SITE(69142), t105013, uint32_t(1)); }); }), Value(12.0)); add(t105015, Value((9.0 * num(({ const Value t105014[] = {Value((num(f3_53469) * 3.0))}; call(G.clamp2_136, undefined, t105014, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// bend 5805
Value w7506(const Call& c) { (void)c;     Value r4_53549 = c[0]; 
return (less(r4_53549, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// function 6399
Value w7558(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53819 = c.fn->held_()[0]; const Value S44_53820 = c.fn->held_()[1];  Value i_53825 = c[0]; Value f3_53826 = c[1]; 
return ({ const Value t106165 = self; ({ const Value t106166[] = {p_53819, f3_53826, (({ double t106167 = (num(f3_53826) * num(get(S44_53820, NM(130), SITE(69875)))); less(Value(t106167), get(S44_53820, NM(24), SITE(69876)), 3); }) ? TX(6566) : TX(6567))}; invoke(t106165, NM(1731), SITE(69877), t106166, uint32_t(3)); }); });
}
// cell 6467
Value w7570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53860 = c[0]; Value m3_53861 = c[1]; Value f3_53862 = c[2]; Value c2_53863 = c[3]; Value t106240 = c[4]; if (t106240.undef()) t106240 = Value(26.0); Value n3_53864 = t106240; 
const Value t106243 = listOf(({ const Value t106241 = self; ({ const Value t106242[] = {m3_53861, f3_53862}; invoke(t106241, NM(876), SITE(69926), t106242, uint32_t(2)); }); })); Value x_53865 = element(t106243, 0.0); Value y_53866 = element(t106243, 1.0); Value w_53867 = ({ const Value t106244[] = {Value(20.0), Value(9.0), f3_53862}; call(G.mix_138, undefined, t106244, uint32_t(3)); }); double h4_53868 = ((100.0 / num(n3_53864)) * 0.74);
(void)({ const Value t106245 = p_53860; ({ const Value t106246[] = {listed({Value((num(x_53865) - ({ double t106247 = (num(w_53867) / 2.0); (t106247 * (less(m3_53861, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53866, Value((h4_53868 / 2.0))), add(x_53865, Value((num(w_53867) / 2.0))), add(y_53866, Value((h4_53868 / 2.0))), Value(({ Value t106248 = add(x_53865, Value((num(w_53867) / 2.0))); (num(t106248) - ((num(m3_53861) * h4_53868) * 0.6)); })), Value((num(y_53866) - (h4_53868 / 2.0))), Value(({ double t106249 = (num(x_53865) - (num(w_53867) / 2.0)); (t106249 - ((num(m3_53861) * h4_53868) * 0.6)); })), Value((num(y_53866) - (h4_53868 / 2.0)))})}; invoke(t106245, NM(314), SITE(69927), t106246, uint32_t(1)); }); });
(void)({ const Value t106250 = c2_53863; set(get(p_53860, NM(7), SITE(69928)), NM(27), t106250, SITE(69929)); t106250; });
(void)({ const Value t106251 = get(p_53860, NM(7), SITE(69930)); invoke(t106251, NM(204), SITE(69931), nullptr, uint32_t(0)); });
return undefined;
}
// function 6738
Value w7606(const Call& c) { (void)c;   const Value p_53992 = c.fn->held_()[0]; const Value f3_53996 = c.fn->held_()[1];  Value i_53999 = c[0]; Value q2_54000 = c[1]; 
return ({ const Value t106636 = p_53992; ({ const Value t106637[] = {Value((78.0 + (num(i_53999) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_54000, f3_53996, 0) ? TX(6651) : TX(6645))}; invoke(t106636, NM(120), SITE(70196), t106637, uint32_t(5)); }); });
}
// v 7503
Value w7679(const Call& c) { (void)c;     Value t_54413 = c[0]; 
return ({ const Value t107683 = get(t_54413, NM(2069), SITE(71255)); truthy(t107683) ? t107683 : Value(0.0); });
}
// function 8393
Value w7790(const Call& c) { (void)c;   const Value v_54922 = c.fn->held_()[0];  Value q2_54925 = c[0]; 
return Value(equal(element(q2_54925, 0.0), v_54922));
}
// send 8805
Value w7841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value last4_55099 = c[0]; 
(void)({ const bool t109328 = false; set(self, NM(1318), Value(t109328), SITE(72832)); t109328; });
Value w_55100 = get(self, NM(474), SITE(72833));
if (truthy(({ const Value t109332 = ({ const bool t109330 = (!truthy(get(self, NM(220), SITE(72834))) || !truthy(lengthOf(get(self, NM(855), SITE(72835)), SITE(72836)))); t109330 ? Value(t109330) : ({ const Value t109329 = get(self, NM(1136), SITE(72837)); !truthy(t109329) ? t109329 : Value(!truthy(last4_55099)); }); }); truthy(t109332) ? t109332 : Value(({ Value t109331 = call(G.now_242, undefined, nullptr, uint32_t(0)); less(t109331, get(self, NM(1074), SITE(72838)), 0); })); }))) {
return undefined;
}
Value rows6_55101 = ({ const Value t109333 = get(self, NM(855), SITE(72839)); ({ const Value t109334[] = {Value(0.0)}; invoke(t109333, NM(526), SITE(72840), t109334, uint32_t(1)); }); }); Value text2_55102 = add(({ const Value t109337 = ({ const Value t109335 = rows6_55101; ({ const Value t109336[] = {Value(function(w7842, "", 1, {}, 2))}; invoke(t109335, NM(16), SITE(72841), t109336, uint32_t(1)); }); }); ({ const Value t109338[] = {TX(2063)}; invoke(t109337, NM(17), SITE(72842), t109338, uint32_t(1)); }); }), TX(2063));
if (equal(w_55100, TX(6797))) {
{
{ try {
(void)({ const Value t109340 = get(self, NM(288), SITE(72843)); ({ const Value t109341[] = {made(SHAPE(1405), {G.sid_243, text2_55102})}; invoke(t109340, NM(2818), SITE(72844), t109341, uint32_t(1)); }); });
}
 catch (Thrown& t109339) { (void)t109339; 
} }
return undefined;
}
}
(void)({ const bool t109342 = true; set(self, NM(1136), Value(t109342), SITE(72845)); t109342; });
(void)({ const Value t109350 = ({ const Value t109348 = ({ const Value t109346 = ({ const Value t109343[] = {({ const Value t109344 = get(global(NM(421), SITE(72847)), NM(2813), SITE(72848)); truthy(t109344) ? t109344 : TX(2171); }), made(SHAPE(1406), {TX(6820), made(SHAPE(1407), {TX(6821), G.sid_243}), text2_55102, ({ const Value t109345 = last4_55099; !truthy(t109345) ? t109345 : Value(less(lengthOf(text2_55102, SITE(72849)), Value(60000.0), 0)); }), TX(6822)})}; call(global(NM(1325), SITE(72846)), undefined, t109343, uint32_t(2)); }); ({ const Value t109347[] = {Value(function(w7843, "", 1, {self}, 2))}; invoke(t109346, NM(1336), SITE(72850), t109347, uint32_t(1)); }); }); ({ const Value t109349[] = {Value(function(w7844, "", 1, {rows6_55101, self}, 2))}; invoke(t109348, NM(2829), SITE(72851), t109349, uint32_t(1)); }); }); ({ const Value t109351[] = {Value(function(w7845, "", 0, {self}, 2))}; invoke(t109350, NM(2863), SITE(72852), t109351, uint32_t(1)); }); });
return undefined;
}
// hit 9759
Value w7918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_55362 = c[0]; 
if ((less(get(self, NM(1240), SITE(73186)), Value(0.12), 0) && less(px3_55362, get(self, NM(2873), SITE(73187)), 2))) {
return undefined;
}
(void)({ const Value t109875 = px3_55362; set(self, NM(2873), t109875, SITE(73188)); t109875; });
(void)({ const double t109876 = 0.0; set(self, NM(1240), Value(t109876), SITE(73189)); t109876; });
return undefined;
}
// draw 10455
Value w7964(const Call& c) { (void)c;     Value x_55802 = c[0]; Value w_55803 = c[1]; Value h4_55804 = c[2]; 
Value g_55805 = ({ const Value t110718 = x_55802; ({ const Value t110719[] = {Value(0.0), Value(0.0), w_55803, Value((num(h4_55804) * 0.8))}; invoke(t110718, NM(301), SITE(73873), t110719, uint32_t(4)); }); });
(void)({ const Value t110720 = listed({listed({TX(6848), Value(0.0)}), listed({TX(6849), Value(0.28)}), listed({TX(6850), Value(0.5)}), listed({TX(6851), Value(0.68)}), listed({TX(6852), Value(0.86)}), listed({TX(6853), Value(1.0)})}); ({ const Value t110721[] = {Value(function(w7965, "", 1, {g_55805}, 2))}; invoke(t110720, NM(21), SITE(73874), t110721, uint32_t(1)); }); });
(void)({ const Value t110722 = g_55805; set(x_55802, NM(27), t110722, SITE(73875)); t110722; });
(void)({ const Value t110723 = x_55802; ({ const Value t110724[] = {Value(0.0), Value(0.0), w_55803, h4_55804}; invoke(t110723, NM(46), SITE(73876), t110724, uint32_t(4)); }); });
return undefined;
}
// function 11204
Value w8063(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56187 = c.fn->held_()[0];  Value s2_56205 = c[0]; 
return ({ const Value t111393[] = {K2_56187, listed({Value(87.0), Value(99.0), Value((num(s2_56205) * 58.0))}), listed({Value(67.0), Value(156.0), Value((num(s2_56205) * 56.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111393, uint32_t(5)); });
}
// back 12750
Value w8187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56546 = c[0]; 
(void)({ const Value t112914[] = {P15_56546, TX(7028)}; call(G.line_468, undefined, t112914, uint32_t(2)); });
(void)({ const Value t112915[] = {P15_56546, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7029), Value(true), Value(1.6)}; call(G.lam_7253, undefined, t112915, uint32_t(5)); });
(void)({ const Value t112916 = P15_56546; ({ const Value t112917[] = {({ const Value t112918[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t112918, uint32_t(5)); }), TX(119)}; invoke(t112916, NM(116), SITE(74548), t112917, uint32_t(2)); }); });
(void)({ const Value t112919 = P15_56546; ({ const Value t112920[] = {TX(287), ({ const Value t112921[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t112921, uint32_t(5)); })}; invoke(t112919, NM(133), SITE(74549), t112920, uint32_t(2)); }); });
return undefined;
}
// back 13056
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56602 = c[0]; 
Value g_56603 = ({ const Value t113289[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113289, uint32_t(7)); });
(void)({ const Value t113290[] = {P15_56602, g_56603, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113290, uint32_t(5)); });
(void)({ const Value t113291 = P15_56602; ({ const Value t113292[] = {TX(7053), Value(2.0), TX(70), Value(0.9)}; invoke(t113291, NM(117), SITE(74659), t113292, uint32_t(4)); }); });
(void)({ const Value t113293 = P15_56602; ({ const Value t113294[] = {({ const Value t113295[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113295, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113293, NM(117), SITE(74660), t113294, uint32_t(4)); }); });
(void)({ const Value t113296[] = {P15_56602, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113296, uint32_t(6)); });
(void)({ const Value t113297[] = {P15_56602, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113297, uint32_t(6)); });
(void)({ const Value t113298 = P15_56602; ({ const Value t113299[] = {TX(7054), Value(0.5), TX(123), Value(0.5)}; invoke(t113298, NM(117), SITE(74661), t113299, uint32_t(4)); }); });
(void)({ const Value t113300[] = {P15_56602, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7027), Value(true), Value(1.4), TX(119)}; call(G.lam_7253, undefined, t113300, uint32_t(6)); });
(void)({ const Value t113301[] = {P15_56602, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7256, undefined, t113301, uint32_t(7)); });
(void)({ const Value t113302[] = {P15_56602, Value(122.0), TX(121)}; call(G.plate_7257, undefined, t113302, uint32_t(3)); });
(void)({ const Value t113303 = P15_56602; ({ const Value t113304[] = {({ const Value t113305[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113305, uint32_t(5)); }), TX(59)}; invoke(t113303, NM(129), SITE(74662), t113304, uint32_t(2)); }); });
(void)({ const Value t113306[] = {P15_56602, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113306, uint32_t(6)); });
(void)({ const Value t113307[] = {P15_56602, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113307, uint32_t(4)); });
return undefined;
}
// first 13151
Value w8216(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56614 = c[0]; 
(void)({ const Value t113410 = P15_56614; ({ const Value t113411[] = {({ const Value t113412[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113412, uint32_t(5)); }), TX(152)}; invoke(t113410, NM(116), SITE(74692), t113411, uint32_t(2)); }); });
(void)({ const Value t113413 = P15_56614; ({ const Value t113414[] = {({ const Value t113415[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113415, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113413, NM(127), SITE(74693), t113414, uint32_t(4)); }); });
return undefined;
}
// nose 13511
Value w8247(const Call& c) { (void)c;   const Value q2_56671 = c.fn->held_()[0];  Value P15_56672 = c[0]; 
(void)({ Value t113754 = get(q2_56671, NM(103), SITE(74780)); f119(P15_56672, t113754, get(q2_56671, NM(2754), SITE(74781))); });
return undefined;
}
// back 13596
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56692 = c[0]; 
Value e_56693 = ({ const Value t113816[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov3_446, undefined, t113816, uint32_t(4)); });
(void)({ const Value t113817 = P15_56692; ({ const Value t113818[] = {e_56693, Value(0.9), TX(123), Value(0.6)}; invoke(t113817, NM(117), SITE(74797), t113818, uint32_t(4)); }); });
(void)({ const Value t113819 = P15_56692; ({ const Value t113820[] = {e_56693, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(0.75), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t113819, NM(127), SITE(74798), t113820, uint32_t(4)); }); });
(void)({ const Value t113821 = P15_56692; ({ const Value t113822[] = {({ const Value t113823[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx3_445, undefined, t113823, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.4), TX(92), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t113821, NM(131), SITE(74799), t113822, uint32_t(4)); }); });
(void)({ const Value t113824[] = {P15_56692, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_489, undefined, t113824, uint32_t(6)); });
(void)({ const Value t113825 = P15_56692; ({ const Value t113826[] = {({ const Value t113827[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113827, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t113825, NM(116), SITE(74800), t113826, uint32_t(2)); }); });
(void)({ const Value t113828 = P15_56692; ({ const Value t113829[] = {({ const Value t113830[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx3_445, undefined, t113830, uint32_t(5)); }), Value(1.6), TX(70), Value(0.9)}; invoke(t113828, NM(117), SITE(74801), t113829, uint32_t(4)); }); });
(void)({ const Value t113831 = P15_56692; ({ const Value t113832[] = {TX(7077), Value(1.6), TX(70), Value(0.9)}; invoke(t113831, NM(117), SITE(74802), t113832, uint32_t(4)); }); });
(void)({ const Value t113833 = P15_56692; ({ const Value t113834[] = {({ const Value t113835[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113835, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t113833, NM(116), SITE(74803), t113834, uint32_t(2)); }); });
(void)({ const Value t113836 = P15_56692; ({ const Value t113837[] = {({ const Value t113838[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_444, undefined, t113838, uint32_t(4)); }), Value(0.8), TX(92), Value(0.7)}; invoke(t113836, NM(117), SITE(74804), t113837, uint32_t(4)); }); });
(void)({ const Value t113839 = P15_56692; ({ const Value t113840[] = {({ const Value t113841[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov3_446, undefined, t113841, uint32_t(3)); }), TX(129)}; invoke(t113839, NM(129), SITE(74805), t113840, uint32_t(2)); }); });
(void)({ const Value t113842 = P15_56692; ({ const Value t113843[] = {({ const Value t113844[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov3_446, undefined, t113844, uint32_t(3)); }), TX(70)}; invoke(t113842, NM(129), SITE(74806), t113843, uint32_t(2)); }); });
(void)({ const Value t113845 = P15_56692; ({ const Value t113846[] = {({ const Value t113847[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113847, uint32_t(5)); }), TX(128)}; invoke(t113845, NM(116), SITE(74807), t113846, uint32_t(2)); }); });
(void)({ const Value t113848 = P15_56692; ({ const Value t113849[] = {({ const Value t113850[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx3_445, undefined, t113850, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113848, NM(127), SITE(74808), t113849, uint32_t(4)); }); });
(void)({ const Value t113851 = P15_56692; ({ const Value t113852[] = {TX(7078), Value(0.7), TX(70), Value(0.7)}; invoke(t113851, NM(117), SITE(74809), t113852, uint32_t(4)); }); });
(void)({ const Value t113853 = P15_56692; ({ const Value t113854[] = {({ const Value t113855[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113855, uint32_t(3)); }), TX(129)}; invoke(t113853, NM(116), SITE(74810), t113854, uint32_t(2)); }); });
(void)({ const Value t113856 = P15_56692; ({ const Value t113857[] = {({ const Value t113858[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov3_446, undefined, t113858, uint32_t(3)); }), TX(129)}; invoke(t113856, NM(116), SITE(74811), t113857, uint32_t(2)); }); });
(void)f118(P15_56692, 118.0, undefined);
return undefined;
}
// mirrorglass 14998
Value w8364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56985 = c[0]; Value x_56986 = c[1]; Value y_56987 = c[2]; 
return ({ const Value t115283 = P15_56985; ({ const Value t115284[] = {({ const Value t115285[] = {x_56986, y_56987, Value(5.0), Value(3.2)}; call(G.ov3_446, undefined, t115285, uint32_t(4)); }), listed({Value(150.0), Value(164.0), Value(172.0)})}; invoke(t115283, NM(129), SITE(75280), t115284, uint32_t(2)); }); });
}
// pts 16234
Value w8456(const Call& c) { (void)c;     Value t_57203 = c[0]; 
return ({ const Value t116690 = ({ const Value t116688 = ({ const Value t116687 = t_57203; invoke(t116687, NM(328), SITE(75762), nullptr, uint32_t(0)); }); ({ const Value t116689[] = {regex(TX(244), "")}; invoke(t116688, NM(20), SITE(75763), t116689, uint32_t(1)); }); }); ({ const Value t116691[] = {Value(function(w8457, "", 1, {}, 2))}; invoke(t116690, NM(16), SITE(75764), t116691, uint32_t(1)); }); });
}
// front 17334
Value w8502(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57483 = c[0]; 
(void)({ const Value t118989 = P15_57483; ({ const Value t118990[] = {({ const Value t118991[] = {TX(7770)}; call(G.s_576, undefined, t118991, uint32_t(1)); }), TX(281)}; invoke(t118989, NM(129), SITE(76554), t118990, uint32_t(2)); }); });
(void)({ const Value t118992 = P15_57483; ({ const Value t118993[] = {({ const Value t118994[] = {TX(7771)}; call(G.m_577, undefined, t118994, uint32_t(1)); }), TX(281)}; invoke(t118992, NM(116), SITE(76555), t118993, uint32_t(2)); }); });
Value B14_57484 = ({ const Value t118995[] = {G.S7_587, TX(7772)}; call(G.hull_578, undefined, t118995, uint32_t(2)); });
(void)({ const Value t118996 = P15_57483; ({ const Value t118997[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t118996, NM(150), SITE(76556), t118997, uint32_t(3)); }); });
(void)({ const Value t118998 = P15_57483; ({ const Value t118999[] = {({ const Value t119000[] = {TX(7773)}; call(G.m_577, undefined, t119000, uint32_t(1)); }), TX(70)}; invoke(t118998, NM(116), SITE(76557), t118999, uint32_t(2)); }); });
(void)({ const Value t119001 = P15_57483; ({ const Value t119002[] = {B14_57484}; invoke(t119001, NM(116), SITE(76558), t119002, uint32_t(1)); }); });
(void)({ const Value t119003[] = {P15_57483, B14_57484, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t119003, uint32_t(6)); });
(void)({ const Value t119004 = P15_57483; ({ const Value t119005[] = {({ const Value t119006[] = {TX(7774)}; call(G.m_577, undefined, t119006, uint32_t(1)); }), TX(70)}; invoke(t119004, NM(116), SITE(76559), t119005, uint32_t(2)); }); });
(void)({ const Value t119007 = P15_57483; ({ const Value t119008[] = {({ const Value t119009[] = {TX(7775)}; call(G.m_577, undefined, t119009, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119007, NM(127), SITE(76560), t119008, uint32_t(4)); }); });
(void)({ const Value t119010 = P15_57483; ({ const Value t119011[] = {({ const Value t119012[] = {TX(7776)}; call(G.s_576, undefined, t119012, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119010, NM(128), SITE(76561), t119011, uint32_t(4)); }); });
(void)({ const Value t119013 = P15_57483; ({ const Value t119014[] = {({ const Value t119015[] = {TX(7777)}; call(G.s_576, undefined, t119015, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119013, NM(117), SITE(76562), t119014, uint32_t(4)); }); });
(void)({ const Value t119016 = P15_57483; ({ const Value t119017[] = {({ const Value t119018[] = {TX(7778)}; call(G.s_576, undefined, t119018, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119016, NM(117), SITE(76563), t119017, uint32_t(4)); }); });
Value K2_57485 = ({ const Value t119019[] = {TX(7779)}; call(G.m_577, undefined, t119019, uint32_t(1)); });
(void)({ const Value t119020 = P15_57483; ({ const Value t119021[] = {K2_57485, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t119020, NM(127), SITE(76564), t119021, uint32_t(4)); }); });
(void)({ const Value t119022 = P15_57483; ({ const Value t119023[] = {({ const Value t119024[] = {TX(7780)}; call(G.s_576, undefined, t119024, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119022, NM(135), SITE(76565), t119023, uint32_t(4)); }); });
(void)({ const Value t119025 = P15_57483; ({ const Value t119026[] = {({ const Value t119027[] = {TX(7781)}; call(G.s_576, undefined, t119027, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t119025, NM(128), SITE(76566), t119026, uint32_t(4)); }); });
(void)({ const Value t119028 = P15_57483; ({ const Value t119029[] = {TX(7782), Value(0.5), TX(123), Value(0.85)}; invoke(t119028, NM(117), SITE(76567), t119029, uint32_t(4)); }); });
(void)({ const Value t119030 = P15_57483; ({ const Value t119031[] = {({ const Value t119032[] = {TX(7783)}; call(G.s_576, undefined, t119032, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t119030, NM(135), SITE(76568), t119031, uint32_t(4)); }); });
Value L5_57486 = ({ const Value t119033[] = {TX(7784)}; call(G.s_576, undefined, t119033, uint32_t(1)); });
(void)({ const Value t119034 = P15_57483; ({ const Value t119035[] = {L5_57486, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t119034, NM(129), SITE(76569), t119035, uint32_t(2)); }); });
(void)({ const Value t119036 = P15_57483; ({ const Value t119037[] = {L5_57486, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t119036, NM(135), SITE(76570), t119037, uint32_t(4)); }); });
(void)({ const Value t119038 = P15_57483; ({ const Value t119039[] = {L5_57486, Value(0.8), TX(70), Value(0.95)}; invoke(t119038, NM(128), SITE(76571), t119039, uint32_t(4)); }); });
{ double x_57490 = 38.0;
for (; (x_57490 < 64.0); (void)(x_57490 = (x_57490 + 2.2))) {
(void)({ const Value t119041 = P15_57483; ({ const Value t119042[] = {glue({TX(89), Value(x_57490), TX(7785), Value((x_57490 + 0.3)), TX(7786)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t119041, NM(128), SITE(76572), t119042, uint32_t(4)); }); });
} }
(void)({ const Value t119043 = P15_57483; ({ const Value t119044[] = {({ const Value t119045[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t119045, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t119043, NM(129), SITE(76573), t119044, uint32_t(2)); }); });
(void)({ const Value t119046 = P15_57483; ({ const Value t119047[] = {({ const Value t119048[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t119048, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119046, NM(128), SITE(76574), t119047, uint32_t(4)); }); });
(void)({ const Value t119049 = P15_57483; ({ const Value t119050[] = {TX(7019), ({ const Value t119051[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t119051, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119049, NM(133), SITE(76575), t119050, uint32_t(3)); }); });
{ double x_57491 = 38.0;
for (; (x_57491 < 49.0); (void)(x_57491 = (x_57491 + 1.6))) {
{
double h4_57492 = std::sqrt((46.0 - Jpow((x_57491 - 43.0), 2.0)));
(void)({ const Value t119053 = P15_57483; ({ const Value t119054[] = {glue({TX(89), Value(x_57491), TX(1), Value((58.8 - h4_57492)), TX(7683), Value((58.8 + h4_57492))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t119053, NM(128), SITE(76576), t119054, uint32_t(4)); }); });
}
} }
(void)({ const Value t119055 = P15_57483; ({ const Value t119056[] = {({ const Value t119057[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t119057, uint32_t(3)); }), TX(70)}; invoke(t119055, NM(129), SITE(76577), t119056, uint32_t(2)); }); });
(void)({ const Value t119058 = P15_57483; ({ const Value t119059[] = {TX(117), ({ const Value t119060[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t119060, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t119058, NM(133), SITE(76578), t119059, uint32_t(3)); }); });
(void)({ const Value t119061 = P15_57483; ({ const Value t119062[] = {({ const Value t119063[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t119063, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t119061, NM(128), SITE(76579), t119062, uint32_t(4)); }); });
(void)({ const Value t119064 = P15_57483; ({ const Value t119065[] = {({ const Value t119066[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t119066, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t119064, NM(129), SITE(76580), t119065, uint32_t(2)); }); });
(void)({ const Value t119067 = P15_57483; ({ const Value t119068[] = {({ const Value t119069[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t119069, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119067, NM(128), SITE(76581), t119068, uint32_t(4)); }); });
(void)({ const Value t119070 = P15_57483; ({ const Value t119071[] = {TX(117), ({ const Value t119072[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t119072, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119070, NM(133), SITE(76582), t119071, uint32_t(3)); }); });
(void)({ const Value t119073 = P15_57483; ({ const Value t119074[] = {({ const Value t119075[] = {TX(7787)}; call(G.s_576, undefined, t119075, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t119073, NM(128), SITE(76583), t119074, uint32_t(4)); }); });
(void)({ const Value t119076[] = {P15_57483, B14_57484, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119076, uint32_t(6)); });
Value U2_57487 = ({ const Value t119077[] = {TX(7788)}; call(G.s_576, undefined, t119077, uint32_t(1)); });
(void)({ const Value t119078 = P15_57483; ({ const Value t119079[] = {U2_57487, TX(70)}; invoke(t119078, NM(129), SITE(76584), t119079, uint32_t(2)); }); });
(void)({ const Value t119080 = P15_57483; ({ const Value t119081[] = {U2_57487, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t119080, NM(135), SITE(76585), t119081, uint32_t(4)); }); });
(void)({ const Value t119082 = P15_57483; ({ const Value t119083[] = {U2_57487, Value(0.4), TX(123), Value(0.7)}; invoke(t119082, NM(128), SITE(76586), t119083, uint32_t(4)); }); });
(void)({ const Value t119084 = P15_57483; ({ const Value t119085[] = {({ const Value t119086[] = {TX(7789)}; call(G.s_576, undefined, t119086, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t119084, NM(129), SITE(76587), t119085, uint32_t(2)); }); });
(void)({ const Value t119087 = P15_57483; ({ const Value t119088[] = {TX(143), ({ const Value t119089[] = {TX(7790)}; call(G.s_576, undefined, t119089, uint32_t(1)); })}; invoke(t119087, NM(133), SITE(76588), t119088, uint32_t(2)); }); });
{ double i_57493 = 0.0;
for (; (i_57493 < 5.0); (i_57493 = (i_57493 + 1.0))) {
(void)({ const Value t119091 = P15_57483; ({ const Value t119092[] = {glue({TX(89), Value((62.4 + (i_57493 * 1.5))), TX(7791)}), Value(0.2), TX(70), Value(0.3)}; invoke(t119091, NM(128), SITE(76589), t119092, uint32_t(4)); }); });
} }
(void)({ const Value t119093 = P15_57483; ({ const Value t119094[] = {({ const Value t119095[] = {TX(7789)}; call(G.s_576, undefined, t119095, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119093, NM(128), SITE(76590), t119094, uint32_t(4)); }); });
Value M7_57488 = ({ const Value t119096[] = {TX(7792)}; call(G.m_577, undefined, t119096, uint32_t(1)); });
(void)({ const Value t119097 = P15_57483; ({ const Value t119098[] = {M7_57488, TX(70)}; invoke(t119097, NM(116), SITE(76591), t119098, uint32_t(2)); }); });
(void)({ const Value t119099 = P15_57483; ({ const Value t119100[] = {({ const Value t119101[] = {TX(7793)}; call(G.s_576, undefined, t119101, uint32_t(1)); })}; invoke(t119099, NM(129), SITE(76592), t119100, uint32_t(1)); }); });
(void)({ const Value t119102 = P15_57483; ({ const Value t119103[] = {({ const Value t119104[] = {TX(7793)}; call(G.s_576, undefined, t119104, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t119102, NM(135), SITE(76593), t119103, uint32_t(4)); }); });
(void)({ const Value t119105 = P15_57483; ({ const Value t119106[] = {({ const Value t119107[] = {TX(7794)}; call(G.m_577, undefined, t119107, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t119105, NM(127), SITE(76594), t119106, uint32_t(4)); }); });
{ double y_57494 = 28.2;
for (; (y_57494 < 36.4); (void)(y_57494 = (y_57494 + 1.3))) {
(void)({ const Value t119109 = P15_57483; ({ const Value t119110[] = {glue({TX(7795), Value(y_57494), TX(7796)}), Value(0.25), TX(70), Value(0.7)}; invoke(t119109, NM(117), SITE(76595), t119110, uint32_t(4)); }); });
} }
(void)({ const Value t119111 = P15_57483; ({ const Value t119112[] = {M7_57488, Value(0.4), TX(123), Value(0.8)}; invoke(t119111, NM(117), SITE(76596), t119112, uint32_t(4)); }); });
(void)({ const Value t119113[] = {P15_57483, B14_57484, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t119113, uint32_t(6)); });
(void)({ const Value t119114 = P15_57483; ({ const Value t119115[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t119114, NM(136), SITE(76597), t119115, uint32_t(4)); }); });
Value E2_57489 = ({ const Value t119116[] = {TX(7797)}; call(G.m_577, undefined, t119116, uint32_t(1)); });
(void)({ const Value t119117 = P15_57483; ({ const Value t119118[] = {E2_57489, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t119117, NM(116), SITE(76598), t119118, uint32_t(2)); }); });
(void)({ const Value t119119 = P15_57483; ({ const Value t119120[] = {E2_57489, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t119119, NM(127), SITE(76599), t119120, uint32_t(4)); }); });
(void)({ const Value t119121 = P15_57483; ({ const Value t119122[] = {({ const Value t119123[] = {TX(7798)}; call(G.s_576, undefined, t119123, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119121, NM(117), SITE(76600), t119122, uint32_t(4)); }); });
return undefined;
}
// LEG 19718
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value l_57886 = c[0]; 
return listed({({ const Value t121356[] = {({ const Value t121357[] = {get(l_57886, NM(246), SITE(77420)), get(l_57886, NM(250), SITE(77421)), Value(0.02)}; call(G.at2_635, undefined, t121357, uint32_t(3)); }), Value(10.2), Value(9.4)}; call(G.st_636, undefined, t121356, uint32_t(3)); }), ({ const Value t121358[] = {({ const Value t121359[] = {get(l_57886, NM(246), SITE(77422)), get(l_57886, NM(250), SITE(77423)), Value(0.35)}; call(G.at2_635, undefined, t121359, uint32_t(3)); }), Value(9.3), Value(8.6)}; call(G.st_636, undefined, t121358, uint32_t(3)); }), ({ const Value t121360[] = {({ const Value t121361[] = {get(l_57886, NM(246), SITE(77424)), get(l_57886, NM(250), SITE(77425)), Value(0.75)}; call(G.at2_635, undefined, t121361, uint32_t(3)); }), Value(7.5), Value(7.0)}; call(G.st_636, undefined, t121360, uint32_t(3)); }), ({ const Value t121362[] = {({ const Value t121363[] = {get(l_57886, NM(246), SITE(77426)), get(l_57886, NM(250), SITE(77427)), Value(0.95)}; call(G.at2_635, undefined, t121363, uint32_t(3)); }), Value(6.7), Value(6.4)}; call(G.st_636, undefined, t121362, uint32_t(3)); }), ({ const Value t121364[] = {({ const Value t121365[] = {get(l_57886, NM(250), SITE(77428)), get(l_57886, NM(262), SITE(77429)), Value(0.08)}; call(G.at2_635, undefined, t121365, uint32_t(3)); }), Value(6.5), Value(6.2)}; call(G.st_636, undefined, t121364, uint32_t(3)); }), ({ const Value t121366[] = {({ const Value t121367[] = {get(l_57886, NM(250), SITE(77430)), get(l_57886, NM(262), SITE(77431)), Value(0.3)}; call(G.at2_635, undefined, t121367, uint32_t(3)); }), Value(6.3), Value(5.9)}; call(G.st_636, undefined, t121366, uint32_t(3)); }), ({ const Value t121368[] = {({ const Value t121369[] = {get(l_57886, NM(250), SITE(77432)), get(l_57886, NM(262), SITE(77433)), Value(0.62)}; call(G.at2_635, undefined, t121369, uint32_t(3)); }), Value(5.3), Value(5.0)}; call(G.st_636, undefined, t121368, uint32_t(3)); }), ({ const Value t121370[] = {({ const Value t121371[] = {get(l_57886, NM(250), SITE(77434)), get(l_57886, NM(262), SITE(77435)), Value(0.92)}; call(G.at2_635, undefined, t121371, uint32_t(3)); }), Value(4.5), Value(4.4)}; call(G.st_636, undefined, t121370, uint32_t(3)); })});
}
// function 19772
Value w8581(const Call& c) { (void)c;     Value v_57925 = c[0]; Value i_57926 = c[1]; Value l_57927 = c[2]; 
return listed({element(v_57925, 0.0), element(v_57925, 1.0), element(v_57925, 2.0), Value(({ Value t121461 = element(v_57925, 3.0); (num(t121461) * (truthy(({ const Value t121460 = i_57926; !truthy(t121460) ? t121460 : Value(less(i_57926, Value((num(lengthOf(l_57927, SITE(77513))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// function 23376
Value w8635(const Call& c) { (void)c;   const Value q2_58058 = c.fn->held_()[0];  Value b_58065 = c[0]; Value i_58066 = c[1]; 
return Value(({ const double t121779 = Jpow(({ double t121778 = ({ Value t121776 = get(b_58065, NM(7), SITE(77667)); (num(t121776) - num(get(element(q2_58058, i_58066), NM(7), SITE(77668)))); }); Jhypot(t121778, ({ Value t121777 = get(b_58065, NM(8), SITE(77669)); (num(t121777) - num(get(element(q2_58058, i_58066), NM(8), SITE(77670)))); })); }), 0.7); truthy(t121779) ? t121779 : 0.000001; }));
}
// D11 25405
double f8706(Value p_58262, Value q2_58263) { 
return ({ const double t122181 = ({ double t122180 = ({ Value t122178 = element(p_58262, 0.0); (num(t122178) - num(element(q2_58263, 0.0))); }); Jhypot(t122180, ({ Value t122179 = element(p_58262, 1.0); (num(t122179) - num(element(q2_58263, 1.0))); })); }); truthy(t122181) ? t122181 : 0.000001; });
}
// function 28171
Value w8846(const Call& c) { Globals& G = *now_; (void)c;   const double x_58885 = num(c.fn->held_()[0]); const double r4_58887 = num(c.fn->held_()[1]); const double y2_58886 = num(c.fn->held_()[2]); const double q2_58888 = num(c.fn->held_()[3]);  Value i_58889 = c[0]; 
return glue({({ const Value t126810[] = {Value((x_58885 + (r4_58887 * std::cos(((num(i_58889) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126810, uint32_t(1)); }), TX(1), ({ const Value t126811[] = {Value((y2_58886 + ((r4_58887 * q2_58888) * std::sin(((num(i_58889) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126811, uint32_t(1)); })});
}
// bonnet 30895
Value w8976(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59603 = c[0]; 
for (Walk t131366(listed({Value((-1.0)), Value(1.0)})); t131366.next();) { Value s2_59605 = t131366.now();
{
Value d_59607 = glue({TX(89), Value(f8977(9.0, s2_59605)), TX(9908), Value(f8977(12.0, s2_59605)), TX(9909), Value(f8977(18.0, s2_59605)), TX(9910), Value(f8977(24.0, s2_59605)), TX(9911), Value(f8977(31.0, s2_59605)), TX(9912), Value(f8977(36.0, s2_59605)), TX(9913), Value(f8977(38.0, s2_59605)), TX(9914), Value(f8977(10.0, s2_59605)), TX(9915)});
(void)({ const Value t131367 = P15_59603; ({ const Value t131368[] = {d_59607, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1971)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131367, NM(127), SITE(81259), t131368, uint32_t(4)); }); });
(void)({ const Value t131369 = P15_59603; ({ const Value t131370[] = {d_59607, Value(0.35), TX(123), Value(0.6)}; invoke(t131369, NM(117), SITE(81260), t131370, uint32_t(4)); }); });
(void)({ const Value t131371 = P15_59603; ({ const Value t131372[] = {glue({TX(89), Value(f8977(14.0, s2_59605)), TX(9916), Value(f8977(20.0, s2_59605)), TX(9917)}), Value(1.0), TX(128), Value(1.0)}; invoke(t131371, NM(117), SITE(81261), t131372, uint32_t(4)); }); });
(void)({ const Value t131373 = P15_59603; ({ const Value t131374[] = {({ const Value t131375[] = {Value(f8977(20.4, s2_59605)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131375, uint32_t(3)); }), TX(152)}; invoke(t131373, NM(116), SITE(81262), t131374, uint32_t(2)); }); });
(void)({ const Value t131376 = P15_59603; ({ const Value t131377[] = {({ const Value t131378[] = {Value(f8977(20.4, s2_59605)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131378, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t131376, NM(127), SITE(81263), t131377, uint32_t(4)); }); });
(void)({ const Value t131379 = P15_59603; ({ const Value t131380[] = {({ const Value t131381[] = {Value(f8977(20.4, s2_59605)), Value((-16.6)), Value(3.3)}; call(G.el_838, undefined, t131381, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t131379, NM(117), SITE(81264), t131380, uint32_t(4)); }); });
}
}
Value b_59604 = TX(9918);
(void)({ const Value t131382 = P15_59603; ({ const Value t131383[] = {b_59604, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131382, NM(127), SITE(81265), t131383, uint32_t(4)); }); });
(void)({ const Value t131384 = P15_59603; ({ const Value t131385[] = {b_59604, Value(0.4), TX(123), Value(0.6)}; invoke(t131384, NM(117), SITE(81266), t131385, uint32_t(4)); }); });
for (Walk t131386(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t131386.next();) { const Value t131387 = listOf(t131386.now()); Value x02_59609 = element(t131387, 0.0); Value x12_59610 = element(t131387, 1.0);
(void)({ const Value t131388 = P15_59603; ({ const Value t131389[] = {glue({TX(89), x02_59609, TX(9919), Value((num(add(x02_59609, x12_59610)) / 2.0)), TX(9920), x12_59610, TX(9921)}), Value(0.4), ((equal(x02_59609, Value(10.0)) || equal(x02_59609, Value(56.0))) ? TX(281) : TX(113)), Value(0.7)}; invoke(t131388, NM(117), SITE(81267), t131389, uint32_t(4)); }); });
}
(void)({ const Value t131390 = P15_59603; ({ const Value t131391[] = {TX(9922), Value(0.4), TX(113), Value(0.6)}; invoke(t131390, NM(117), SITE(81268), t131391, uint32_t(4)); }); });
return undefined;
}
// draw 31117
Value w8984(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59652 = c[0]; 
Value d_59653 = TX(9997);
(void)({ const Value t131738 = P15_59652; ({ const Value t131739[] = {d_59653, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t131738, NM(116), SITE(81406), t131739, uint32_t(2)); }); });
(void)({ const Value t131740 = P15_59652; ({ const Value t131741[] = {d_59653, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t131740, NM(127), SITE(81407), t131741, uint32_t(4)); }); });
(void)({ const Value t131742 = P15_59652; ({ const Value t131743[] = {d_59653, Value(0.45), TX(70), Value(0.85)}; invoke(t131742, NM(117), SITE(81408), t131743, uint32_t(4)); }); });
(void)({ const Value t131744 = P15_59652; ({ const Value t131745[] = {TX(9998), Value(0.35), TX(70), Value(0.7)}; invoke(t131744, NM(117), SITE(81409), t131745, uint32_t(4)); }); });
(void)({ const Value t131746[] = {P15_59652, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim2_848, undefined, t131746, uint32_t(5)); });
(void)({ const Value t131747 = P15_59652; ({ const Value t131748[] = {({ const Value t131749[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131749, uint32_t(3)); }), TX(70)}; invoke(t131747, NM(116), SITE(81410), t131748, uint32_t(2)); }); });
(void)({ const Value t131750 = P15_59652; ({ const Value t131751[] = {({ const Value t131752[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_838, undefined, t131752, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t131750, NM(117), SITE(81411), t131751, uint32_t(4)); }); });
return undefined;
}
// bonnet 32406
Value w9036(const Call& c) { (void)c;     Value P15_60023 = c[0]; 
Value N8_60024 = TX(10438);
(void)({ const Value t133917 = P15_60023; ({ const Value t133918[] = {N8_60024, Value((-21.0)), Value((-10.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133917, NM(127), SITE(82271), t133918, uint32_t(4)); }); });
(void)({ const Value t133919 = P15_60023; ({ const Value t133920[] = {TX(10439), Value(0.4), TX(123), Value(0.6)}; invoke(t133919, NM(117), SITE(82272), t133920, uint32_t(4)); }); });
(void)({ const Value t133921 = P15_60023; ({ const Value t133922[] = {TX(10440), Value(0.5), TX(281), Value(0.5)}; invoke(t133921, NM(117), SITE(82273), t133922, uint32_t(4)); }); });
for (Walk t133923(listed({Value(14.6), Value(35.4)})); t133923.next();) { Value x_60025 = t133923.now();
{
Value V5_60026 = glue({TX(89), Value((num(x_60025) - 6.4)), TX(10280), add(x_60025, Value(6.4)), TX(10280), add(x_60025, Value(7.6)), TX(10183), Value((num(x_60025) - 7.6)), TX(10184)});
(void)({ const Value t133924 = P15_60023; ({ const Value t133925[] = {V5_60026, TX(281)}; invoke(t133924, NM(116), SITE(82274), t133925, uint32_t(2)); }); });
(void)({ const Value t133926 = P15_60023; ({ const Value t133927[] = {glue({TX(89), Value((num(x_60025) - 6.0)), TX(10441), add(x_60025, Value(6.0)), TX(10441), add(x_60025, Value(7.0)), TX(10183), Value((num(x_60025) - 7.0)), TX(10184)}), TX(70)}; invoke(t133926, NM(116), SITE(82275), t133927, uint32_t(2)); }); });
}
}
(void)({ const Value t133928 = P15_60023; ({ const Value t133929[] = {TX(10442), TX(70), Value(0.85)}; invoke(t133928, NM(116), SITE(82276), t133929, uint32_t(3)); }); });
return undefined;
}
// draw 34233
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60462 = c[0]; 
(void)({ const Value t137351[] = {P15_60462, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137351, uint32_t(3)); });
Value c2_60463 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137352(listed({Value((-1.0)), Value(1.0)})); t137352.next();) { Value k_60465 = t137352.now();
{
(void)({ const Value t137353[] = {P15_60462, listed({listed({Value((num(k_60465) * 6.0)), Value(1.8)}), listed({Value((num(k_60465) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60463}; call(G.spoke2_749, undefined, t137353, uint32_t(5)); });
(void)({ const Value t137354 = P15_60462; ({ const Value t137355[] = {({ const Value t137356[] = {Value((num(k_60465) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137356, uint32_t(3)); }), TX(70)}; invoke(t137354, NM(116), SITE(83500), t137355, uint32_t(2)); }); });
}
}
(void)({ const Value t137357[] = {P15_60462, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60463}; call(G.spoke2_749, undefined, t137357, uint32_t(5)); });
(void)({ const Value t137358 = P15_60462; ({ const Value t137359[] = {({ const Value t137360[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137360, uint32_t(3)); }), TX(70)}; invoke(t137358, NM(116), SITE(83501), t137359, uint32_t(2)); }); });
(void)({ const Value t137361[] = {P15_60462, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137361, uint32_t(4)); });
Value h4_60464 = ({ const Value t137362[] = {TX(11058)}; call(G.shut_739, undefined, t137362, uint32_t(1)); });
(void)({ const Value t137363 = P15_60462; ({ const Value t137364[] = {h4_60464, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137363, NM(116), SITE(83502), t137364, uint32_t(2)); }); });
(void)({ const Value t137365 = P15_60462; ({ const Value t137366[] = {h4_60464, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137365, NM(127), SITE(83503), t137366, uint32_t(4)); }); });
(void)({ const Value t137367 = P15_60462; ({ const Value t137368[] = {h4_60464, Value(0.4), TX(70), Value(0.7)}; invoke(t137367, NM(117), SITE(83504), t137368, uint32_t(4)); }); });
(void)({ const Value t137369 = P15_60462; ({ const Value t137370[] = {({ const Value t137371[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137371, uint32_t(3)); }), TX(70)}; invoke(t137369, NM(116), SITE(83505), t137370, uint32_t(2)); }); });
(void)({ const Value t137372 = P15_60462; ({ const Value t137373[] = {({ const Value t137374[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137374, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137372, NM(117), SITE(83506), t137373, uint32_t(4)); }); });
return undefined;
}
// function 34429
Value w9108(const Call& c) { (void)c;     Value v_60509 = c[0]; 
return Value(Jmin(255.0, num(add(v_60509, Value(60.0)))));
}
// rod2 34441
Value w9111(const Call& c) { (void)c;     Value P15_60514 = c[0]; Value x_60515 = c[1]; Value y_60516 = c[2]; Value u_60517 = c[3]; Value v_60518 = c[4]; Value w_60519 = c[5]; 
(void)({ const Value t137739 = P15_60514; ({ const Value t137740[] = {glue({TX(89), x_60515, TX(1), y_60516, TX(69), u_60517, TX(1), v_60518}), add(w_60519, Value(0.5)), TX(70), Value(0.5)}; invoke(t137739, NM(128), SITE(83634), t137740, uint32_t(4)); }); });
(void)({ const Value t137741 = P15_60514; ({ const Value t137742[] = {glue({TX(89), x_60515, TX(1), y_60516, TX(69), u_60517, TX(1), v_60518}), w_60519, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137741, NM(128), SITE(83635), t137742, uint32_t(4)); }); });
(void)({ const Value t137743 = P15_60514; ({ const Value t137744[] = {glue({TX(89), x_60515, TX(1), add(y_60516, Value((num(w_60519) * 0.22))), TX(69), u_60517, TX(1), add(v_60518, Value((num(w_60519) * 0.22)))}), Value((num(w_60519) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137743, NM(128), SITE(83636), t137744, uint32_t(4)); }); });
return undefined;
}
// hole3 35079
Value w9139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60722 = c[0]; Value pts3_60723 = c[1]; Value t138888 = c[2]; if (t138888.undef()) t138888 = Value(object()); Value o_60724 = t138888; 
Value d_60725 = glue({TX(89), ({ const Value t138891 = ({ const Value t138889 = pts3_60723; ({ const Value t138890[] = {Value(function(w9140, "", 1, {}, 2))}; invoke(t138889, NM(16), SITE(84066), t138890, uint32_t(1)); }); }); ({ const Value t138892[] = {TX(69)}; invoke(t138891, NM(17), SITE(84067), t138892, uint32_t(1)); }); }), TX(91)}); Value ys_60726 = ({ const Value t138893 = pts3_60723; ({ const Value t138894[] = {Value(function(w9141, "", 1, {}, 2))}; invoke(t138893, NM(16), SITE(84068), t138894, uint32_t(1)); }); }); double y02_60727 = num(({ const Value t138895 = global(NM(14), SITE(84069)); ({ Arr* t138896 = array(1); spread(t138896, ys_60726); const Value t138896r = invoke(t138895, NM(134), SITE(84070), t138896->a, uint32_t(t138896->n)); keep(t138896); t138896r; }); })); double y12_60728 = num(({ const Value t138897 = global(NM(14), SITE(84071)); ({ Arr* t138898 = array(1); spread(t138898, ys_60726); const Value t138898r = invoke(t138897, NM(130), SITE(84072), t138898->a, uint32_t(t138898->n)); keep(t138898); t138898r; }); })); bool both2_60729 = !truthy(get(o_60724, NM(844), SITE(84073))); Value rim4_60730 = (truthy(({ const Value t138899[] = {P15_60722}; call(G.pale_927, undefined, t138899, uint32_t(1)); })) ? listed({TX(70), Value(0.2)}) : listed({TX(92), Value(0.19)})); Value L5_60731 = (both2_60729 ? TX(7380) : TX(2562));
(void)({ const Value t138900 = P15_60722; const Value t138901 = element(t138900, L5_60731); ({ Arr* t138902 = array(3); t138902->push(d_60725); t138902->push(({ const Value t138903 = get(o_60724, NM(2896), SITE(84074)); !t138903.none() ? t138903 : Value(1.7); })); spread(t138902, rim4_60730); const Value t138902r = call(t138901, t138900, t138902->a, uint32_t(t138902->n)); keep(t138902); t138902r; }); });
(void)({ const Value t138904 = P15_60722; const Value t138905 = element(t138904, (both2_60729 ? TX(8890) : TX(199))); ({ const Value t138906[] = {d_60725, Value(y02_60727), Value(y12_60728), listed({listed({Value(0.0), listed({Value(9.0), Value(11.0), Value(12.0)}), Value(1.0)}), listed({Value((1.0 - num(({ const Value t138907 = get(o_60724, NM(621), SITE(84075)); !t138907.none() ? t138907 : Value(0.4); })))), listed({Value(15.0), Value(17.0), Value(18.0)}), Value(1.0)}), listed({Value(1.0), TX(1971), Value(1.0)})})}; call(t138905, t138904, t138906, uint32_t(4)); }); });
(void)({ const Value t138908 = P15_60722; const Value t138909 = element(t138908, L5_60731); ({ const Value t138910[] = {d_60725, Value(0.3), TX(123), Value(0.7)}; call(t138909, t138908, t138910, uint32_t(4)); }); });


if (truthy(get(o_60724, NM(1055), SITE(84076)))) {
{
double w_60749 = (((y12_60728 - y02_60727) / num(get(o_60724, NM(1055), SITE(84077)))) * 0.46);
(void)f9143(get(o_60724, NM(1055), SITE(84078)), w_60749, TX(281), 1.0, 0.0, y02_60727, y12_60728, P15_60722, L5_60731, pts3_60723);
(void)f9143(get(o_60724, NM(1055), SITE(84079)), (w_60749 * 0.34), TX(113), 0.8, (w_60749 * 0.3), y02_60727, y12_60728, P15_60722, L5_60731, pts3_60723);
}
}
if (truthy(get(o_60724, NM(1396), SITE(84080)))) {
{
(void)f9143(Value(Jround(((y12_60728 - y02_60727) / num(get(o_60724, NM(1396), SITE(84081)))))), 0.3, TX(128), 0.34, 0.0, y02_60727, y12_60728, P15_60722, L5_60731, pts3_60723);
Value xs_60750 = ({ const Value t138911 = pts3_60723; ({ const Value t138912[] = {Value(function(w9144, "", 1, {}, 2))}; invoke(t138911, NM(16), SITE(84082), t138912, uint32_t(1)); }); }); double x02_60751 = num(({ const Value t138913 = global(NM(14), SITE(84083)); ({ Arr* t138914 = array(1); spread(t138914, xs_60750); const Value t138914r = invoke(t138913, NM(134), SITE(84084), t138914->a, uint32_t(t138914->n)); keep(t138914); t138914r; }); })); double n3_60752 = Jround(({ double t138917 = (num(({ const Value t138915 = global(NM(14), SITE(84085)); ({ Arr* t138916 = array(1); spread(t138916, xs_60750); const Value t138916r = invoke(t138915, NM(130), SITE(84086), t138916->a, uint32_t(t138916->n)); keep(t138916); t138916r; }); })) - x02_60751); (t138917 / num(get(o_60724, NM(1396), SITE(84087)))); }));
{ double i_60754 = 1.0;
for (; (i_60754 < n3_60752); (i_60754 = (i_60754 + 1.0))) {
{
double x_60755 = (x02_60751 + ({ double t138919 = i_60754; (t138919 * num(get(o_60724, NM(1396), SITE(84088)))); }));
Value a2_60756 = null; Value b_60757 = null;
{ double y_60758 = (y02_60727 + 0.3);
for (; (y_60758 < y12_60728); (void)(y_60758 = (y_60758 + 0.6))) {
{
Value c2_60759 = f9142(y_60758, pts3_60723);
if (truthy(({ const Value t138922 = ({ const Value t138921 = c2_60759; !truthy(t138921) ? t138921 : Value(less(element(c2_60759, 0.0), Value(x_60755), 0)); }); !truthy(t138922) ? t138922 : Value(less(element(c2_60759, 1.0), Value(x_60755), 1)); }))) {
{
(void)({ Value t138923 = a2_60756; if (t138923.none()) { t138923 = Value(y_60758); a2_60756 = t138923; } t138923; });
(void)(b_60757 = Value(y_60758));
}
}
}
} }
if ((!equal(a2_60756, null) && ({ Value t138924 = b_60757; less(t138924, a2_60756, 1); }))) {
(void)({ const Value t138925 = P15_60722; const Value t138926 = element(t138925, L5_60731); ({ const Value t138927[] = {glue({TX(89), ({ const Value t138928[] = {Value(x_60755)}; call(G.N3_922, undefined, t138928, uint32_t(1)); }), TX(1), ({ const Value t138929[] = {a2_60756}; call(G.N3_922, undefined, t138929, uint32_t(1)); }), TX(69), ({ const Value t138930[] = {Value(x_60755)}; call(G.N3_922, undefined, t138930, uint32_t(1)); }), TX(1), ({ const Value t138931[] = {b_60757}; call(G.N3_922, undefined, t138931, uint32_t(1)); })}), Value(0.3), TX(128), Value(0.34)}; call(t138926, t138925, t138927, uint32_t(4)); }); });
}
}
} }
}
}
return undefined;
}
// draw 35306
Value w9172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60903 = c[0]; Value L5_60904 = c[1]; Value X_60905 = c[2]; 
const Value t139311 = listOf(({ const Value t139310[] = {P15_60903, L5_60904, X_60905, made(SHAPE(1493), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain_938, undefined, t139310, uint32_t(4)); })); Value x_60906 = element(t139311, 0.0); Value y_60907 = element(t139311, 1.0);
double a2_60908 = 26.0; double b_60909 = (num(y_60907) * 0.5); double c2_60910 = (num(y_60907) * 0.73);
(void)({ const Value t139312[] = {P15_60903, Value((a2_60908 + 2.0)), Value((a2_60908 + 3.0)), Value((num(y_60907) * 0.02)), Value((num(y_60907) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(1488), {Value((num(y_60907) * 0.4)), Value(14.0)})}; call(G.swell_923, undefined, t139312, uint32_t(8)); });
if (!truthy(get(get(P15_60903, NM(171), SITE(84142)), NM(655), SITE(84143)))) {
(void)({ const Value t139313[] = {P15_60903, glue({TX(89), ({ const Value t139314[] = {Value((a2_60908 + 1.0))}; call(G.N3_922, undefined, t139314, uint32_t(1)); }), TX(1), ({ const Value t139315[] = {Value((num(y_60907) * 0.1))}; call(G.N3_922, undefined, t139315, uint32_t(1)); }), TX(69), ({ const Value t139316[] = {Value((a2_60908 + 3.0))}; call(G.N3_922, undefined, t139316, uint32_t(1)); }), TX(1), ({ const Value t139317[] = {Value((c2_60910 + 2.0))}; call(G.N3_922, undefined, t139317, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139313, uint32_t(4)); });
}
(void)({ const Value t139318[] = {P15_60903, listed({listed({Value((-a2_60908)), Value(b_60909)}), listed({Value(a2_60908), Value(b_60909)}), listed({Value((a2_60908 + 1.0)), Value(c2_60910)}), listed({Value(((-a2_60908) - 1.0)), Value(c2_60910)})}), made(SHAPE(1494), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_930, undefined, t139318, uint32_t(3)); });
return undefined;
}
// draw 35512
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61051 = c[0]; Value L5_61052 = c[1]; Value X_61053 = c[2]; 
Value q2_61054 = ({ const Value t139626[] = {Value((num(L5_61052) * 0.5))}; call(X_61053, undefined, t139626, uint32_t(1)); }); Value T6_61055 = get(get(P15_61051, NM(171), SITE(84176)), NM(328), SITE(84177));
(void)({ const Value t139627[] = {P15_61051, Value((num(q2_61054) * 0.62)), Value((num(q2_61054) * 0.5)), Value(4.0), Value((num(L5_61052) - 4.0)), Value((-14.0)), Value(22.0), made(SHAPE(1488), {Value((num(L5_61052) * 0.35)), Value((num(L5_61052) * 0.45))})}; call(G.swell_923, undefined, t139627, uint32_t(8)); });
(void)({ const Value t139628 = P15_61051; ({ const Value t139629[] = {glue({TX(89), ({ const Value t139630[] = {Value(((-num(q2_61054)) * 0.62))}; call(G.N3_922, undefined, t139630, uint32_t(1)); }), TX(1), ({ const Value t139631[] = {Value((num(L5_61052) * 0.1))}; call(G.N3_922, undefined, t139631, uint32_t(1)); }), TX(90), ({ const Value t139632[] = {Value(((-num(q2_61054)) * 0.58))}; call(G.N3_922, undefined, t139632, uint32_t(1)); }), TX(1), ({ const Value t139633[] = {Value((num(L5_61052) * 0.62))}; call(G.N3_922, undefined, t139633, uint32_t(1)); }), TX(67), ({ const Value t139634[] = {Value(((-num(q2_61054)) * 0.52))}; call(G.N3_922, undefined, t139634, uint32_t(1)); }), TX(1), ({ const Value t139635[] = {Value((num(L5_61052) * 0.9))}; call(G.N3_922, undefined, t139635, uint32_t(1)); }), TX(11334), ({ const Value t139636[] = {Value((num(q2_61054) * 0.62))}; call(G.N3_922, undefined, t139636, uint32_t(1)); }), TX(1), ({ const Value t139637[] = {Value((num(L5_61052) * 0.1))}; call(G.N3_922, undefined, t139637, uint32_t(1)); }), TX(90), ({ const Value t139638[] = {Value((num(q2_61054) * 0.58))}; call(G.N3_922, undefined, t139638, uint32_t(1)); }), TX(1), ({ const Value t139639[] = {Value((num(L5_61052) * 0.62))}; call(G.N3_922, undefined, t139639, uint32_t(1)); }), TX(67), ({ const Value t139640[] = {Value((num(q2_61054) * 0.52))}; call(G.N3_922, undefined, t139640, uint32_t(1)); }), TX(1), ({ const Value t139641[] = {Value((num(L5_61052) * 0.9))}; call(G.N3_922, undefined, t139641, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139628, NM(117), SITE(84178), t139629, uint32_t(4)); }); });
for (Walk t139642(listed({Value((-1.0)), Value(1.0)})); t139642.next();) { Value s2_61056 = t139642.now();
(void)({ const Value t139643 = P15_61051; ({ const Value t139644[] = {({ const Value t139645[] = {Value((less(s2_61056, Value(0.0), 1) ? (num(q2_61054) * 0.62) : ((-num(q2_61054)) * 0.98))), Value(0.0), Value((less(s2_61056, Value(0.0), 1) ? (num(q2_61054) * 0.98) : ((-num(q2_61054)) * 0.62))), Value((num(L5_61052) * 0.84)), Value(8.0)}; call(G.box6_932, undefined, t139645, uint32_t(5)); }), Value(0.0), Value((num(L5_61052) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.22)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139643, NM(127), SITE(84179), t139644, uint32_t(4)); }); });
}
if (truthy(T6_61055)) {
for (Walk t139646(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t139646.next();) { const Value t139647 = listOf(t139646.now()); Value a2_61057 = element(t139647, 0.0); Value c2_61058 = element(t139647, 1.0);
(void)({ const Value t139648 = P15_61051; ({ const Value t139649[] = {glue({TX(89), ({ const Value t139650[] = {Value((num(q2_61054) * num(a2_61057)))}; call(G.N3_922, undefined, t139650, uint32_t(1)); }), TX(6915), ({ const Value t139651[] = {Value(((num(q2_61054) * num(a2_61057)) * 0.95))}; call(G.N3_922, undefined, t139651, uint32_t(1)); }), TX(1), ({ const Value t139652[] = {Value((num(L5_61052) * 0.9))}; call(G.N3_922, undefined, t139652, uint32_t(1)); })}), Value(1.4), c2_61058, Value(1.0)}; invoke(t139648, NM(128), SITE(84180), t139649, uint32_t(4)); }); });
}
}
(void)({ const Value t139653 = P15_61051; ({ const Value t139654[] = {glue({TX(89), ({ const Value t139655[] = {Value((num(q2_61054) * 0.66))}; call(G.N3_922, undefined, t139655, uint32_t(1)); }), TX(1), ({ const Value t139656[] = {Value((num(L5_61052) * 0.86))}; call(G.N3_922, undefined, t139656, uint32_t(1)); }), TX(69), ({ const Value t139657[] = {Value((num(q2_61054) * 0.94))}; call(G.N3_922, undefined, t139657, uint32_t(1)); }), TX(1), ({ const Value t139658[] = {Value((num(L5_61052) * 0.84))}; call(G.N3_922, undefined, t139658, uint32_t(1)); })}), Value((truthy(get(get(P15_61051, NM(171), SITE(84181)), NM(655), SITE(84182))) ? 2.4 : 0.8)), TX(70), Value(0.8)}; invoke(t139653, NM(128), SITE(84183), t139654, uint32_t(4)); }); });
for (Walk t139659(listed({Value(0.26), Value(0.56)})); t139659.next();) { Value x_61059 = t139659.now();
(void)({ const Value t139660 = P15_61051; ({ const Value t139661[] = {({ const Value t139662[] = {Value(((num(q2_61054) * num(x_61059)) - 1.4)), Value(((num(L5_61052) * 0.8) - 1.4)), Value(((num(q2_61054) * num(x_61059)) + 1.4)), Value(((num(L5_61052) * 0.8) + 1.4)), Value(1.3)}; call(G.box6_932, undefined, t139662, uint32_t(5)); }), TX(116)}; invoke(t139660, NM(129), SITE(84184), t139661, uint32_t(2)); }); });
}
return undefined;
}
// draw 35551
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61087 = c[0]; Value L5_61088 = c[1]; Value X_61089 = c[2]; 
double y_61090 = (num(L5_61088) - 4.0); double q2_61091 = (num(({ const Value t139720[] = {Value((y_61090 - 6.0))}; call(X_61089, undefined, t139720, uint32_t(1)); })) * 0.74);
(void)({ const Value t139721 = P15_61087; ({ const Value t139722[] = {glue({TX(89), ({ const Value t139723[] = {Value((-q2_61091))}; call(G.N3_922, undefined, t139723, uint32_t(1)); }), TX(1), ({ const Value t139724[] = {Value((y_61090 - 8.0))}; call(G.N3_922, undefined, t139724, uint32_t(1)); }), TX(90), ({ const Value t139725[] = {Value(((-q2_61091) * 0.5))}; call(G.N3_922, undefined, t139725, uint32_t(1)); }), TX(1), ({ const Value t139726[] = {Value((y_61090 + 0.6))}; call(G.N3_922, undefined, t139726, uint32_t(1)); }), TX(160), ({ const Value t139727[] = {Value((y_61090 + 1.0))}; call(G.N3_922, undefined, t139727, uint32_t(1)); }), TX(90), ({ const Value t139728[] = {Value((q2_61091 * 0.5))}; call(G.N3_922, undefined, t139728, uint32_t(1)); }), TX(1), ({ const Value t139729[] = {Value((y_61090 + 0.6))}; call(G.N3_922, undefined, t139729, uint32_t(1)); }), TX(67), ({ const Value t139730[] = {Value(q2_61091)}; call(G.N3_922, undefined, t139730, uint32_t(1)); }), TX(1), ({ const Value t139731[] = {Value((y_61090 - 8.0))}; call(G.N3_922, undefined, t139731, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139721, NM(117), SITE(84192), t139722, uint32_t(4)); }); });
(void)({ const Value t139732[] = {P15_61087, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139732, uint32_t(3)); });
return undefined;
}
// speaker2 36106
Value w9282(const Call& c) { (void)c;     Value D11_61437 = c[0]; Value b_61438 = c[1]; Value h4_61439 = c[2]; Value r4_61440 = c[3]; Value t140590 = c[4]; if (t140590.undef()) t140590 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_61441 = t140590; 
(void)({ const Value t140591 = D11_61437; ({ const Value t140592[] = {({ const Value t140593 = D11_61437; ({ const Value t140594[] = {b_61438, h4_61439, r4_61440}; invoke(t140593, NM(15), SITE(84624), t140594, uint32_t(3)); }); }), col_61441}; invoke(t140591, NM(116), SITE(84625), t140592, uint32_t(2)); }); });
(void)({ const Value t140595 = D11_61437; ({ const Value t140596[] = {({ const Value t140597 = D11_61437; ({ const Value t140598[] = {b_61438, h4_61439, r4_61440}; invoke(t140597, NM(15), SITE(84626), t140598, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t140595, NM(48), SITE(84627), t140596, uint32_t(4)); }); });
(void)({ const Value t140599 = D11_61437; ({ const Value t140600[] = {({ const Value t140601 = D11_61437; ({ const Value t140602[] = {b_61438, h4_61439, Value((num(r4_61440) * 0.72))}; invoke(t140601, NM(15), SITE(84628), t140602, uint32_t(3)); }); }), Value(0.3), TX(70), Value(0.8)}; invoke(t140599, NM(48), SITE(84629), t140600, uint32_t(4)); }); });
return undefined;
}
// parts5 38731
Value f9492(Value p_62189, double d0_62190, double d1_62191, Value fn_62192) { 
if (!truthy(get(p_62189, NM(1933), SITE(85920)))) {
(void)({ const Value t142943[] = {get(p_62189, NM(60), SITE(85921)), get(p_62189, NM(129), SITE(85922)), Value(d0_62190), Value(d1_62191)}; call(fn_62192, undefined, t142943, uint32_t(4)); });
} else {
{
(void)({ const Value t142944[] = {get(p_62189, NM(60), SITE(85923)), Value((num(get(p_62189, NM(1933), SITE(85924))) - 0.7)), Value(d0_62190), Value(d1_62191)}; call(fn_62192, undefined, t142944, uint32_t(4)); });
(void)({ const Value t142945[] = {add(get(p_62189, NM(1933), SITE(85925)), Value(0.7)), get(p_62189, NM(129), SITE(85926)), Value(d0_62190), Value(d1_62191)}; call(fn_62192, undefined, t142945, uint32_t(4)); });
}
}
return undefined;
}
// age2 41354
Value f9671(Value k2_63165, Value used_63152) { 
return ({ const Value t145016 = used_63152; ({ const Value t145017[] = {k2_63165}; invoke(t145016, NM(230), SITE(87378), t145017, uint32_t(1)); }); });
}
// roof 42339
Value w9797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63719 = c[0]; Value i_63720 = c[1]; Value B14_63721 = c[2]; Value T6_63722 = c[3]; Value box11_63723 = c[4]; 
Value W9_63724 = G.FLYING_1288; Value P15_63725 = get(T6_63722, NM(876), SITE(88319)); Value l_63726 = ({ const Value t146432 = ({ Arr* t146427 = array(2); spread(t146427, ({ const Value t146430 = ({ const Value t146429 = ({ const Value t146428 = get(W9_63724, NM(68), SITE(88320)); invoke(t146428, NM(74), SITE(88321), nullptr, uint32_t(0)); }); invoke(t146429, NM(59), SITE(88322), nullptr, uint32_t(0)); }); ({ const Value t146431[] = {Value(function(w9798, "", 1, {}, 2))}; invoke(t146430, NM(16), SITE(88323), t146431, uint32_t(1)); }); })); spread(t146427, get(W9_63724, NM(68), SITE(88324))); Value{t146427}; }); ({ const Value t146433[] = {Value(function(w9799, "", 1, {box11_63723, W9_63724}, 2))}; invoke(t146432, NM(16), SITE(88325), t146433, uint32_t(1)); }); }); Value N8_63727 = lengthOf(l_63726, SITE(88326)); const Value t146434 = K2_63719; needObject(t146434); Value c2_63728 = get(t146434, NM(186), SITE(88327));

(void)f9800(1.0, ({ const Value t146435[] = {K2_63719, P15_63725, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1332, undefined, t146435, uint32_t(3)); }), c2_63728, l_63726);
if (({ Value t146436 = element(element(l_63726, 5.0), 2.0); less(t146436, element(element(l_63726, 0.0), 2.0), 1); })) {
(void)f9800(2.0, ({ const Value t146437 = K2_63719; ({ const Value t146438[] = {({ const Value t146439[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63725, undefined, t146439, uint32_t(1)); })}; invoke(t146437, NM(555), SITE(88328), t146438, uint32_t(1)); }); }), c2_63728, l_63726);
}
(void)f9802(1.0, 2.0, ({ const Value t146440 = K2_63719; ({ const Value t146441[] = {({ const Value t146442[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63725, undefined, t146442, uint32_t(1)); })}; invoke(t146440, NM(555), SITE(88329), t146441, uint32_t(1)); }); }), c2_63728, N8_63727, l_63726);
(void)f9802(3.0, 4.0, ({ const Value t146443[] = {K2_63719, T6_63722, get(T6_63722, NM(1084), SITE(88330)), Value(0.95)}; call(G.glow_1330, undefined, t146443, uint32_t(4)); }), c2_63728, N8_63727, l_63726);
Value y02_63731 = ({ const Value t146444 = W9_63724; ({ const Value t146445[] = {Value(7.2)}; invoke(t146444, NM(140), SITE(88331), t146445, uint32_t(1)); }); });
if (less(get(get(K2_63719, NM(207), SITE(88332)), NM(65), SITE(88333)), Value(0.3), 0)) {
(void)({ const Value t146446[] = {B14_63721, TX(553), Value(0.0), add(add(y02_63731, get(W9_63724, NM(174), SITE(88334))), Value(0.06)), Value(0.78), ({ const Value t146447 = K2_63719; ({ const Value t146448[] = {({ const Value t146449[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63725, undefined, t146449, uint32_t(1)); })}; invoke(t146447, NM(555), SITE(88335), t146448, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t146446, uint32_t(6)); });
}
(void)({ const Value t146450[] = {K2_63719, B14_63721, T6_63722, TX(553), Value(0.0), add(add(y02_63731, get(W9_63724, NM(174), SITE(88336))), Value(0.06)), Value(0.78), ({ const Value t146451 = get(T6_63722, NM(1084), SITE(88337)); ({ const Value t146452[] = {Value(function(w9803, "", 1, {}, 2))}; invoke(t146451, NM(16), SITE(88338), t146452, uint32_t(1)); }); })}; call(G.word_1329, undefined, t146450, uint32_t(8)); });
for (Walk t146453(listed({Value((-2.4)), Value(2.4)})); t146453.next();) { Value x_63748 = t146453.now();
(void)({ const Value t146454 = B14_63721; ({ const Value t146455[] = {x_63748, add(y02_63731, get(W9_63724, NM(174), SITE(88339))), Value(0.05), Value(0.3), ({ const Value t146456[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63725, undefined, t146456, uint32_t(1)); }), Value(false)}; invoke(t146454, NM(120), SITE(88340), t146455, uint32_t(6)); }); });
}
return undefined;
}
// function 43127
Value w9878(const Call& c) { (void)c;   const Value P15_64093 = c.fn->held_()[0]; const Value green5_64103 = c.fn->held_()[1]; const Value foot8_64100 = c.fn->held_()[2]; const Value T6_64092 = c.fn->held_()[3]; const Value K2_64090 = c.fn->held_()[4]; const double peak3_64096 = num(c.fn->held_()[5]); const double W9_64095 = num(c.fn->held_()[6]); const Value i_64091 = c.fn->held_()[7]; const double h4_64094 = num(c.fn->held_()[8]);   
(void)({ const Value t147575 = P15_64093; ({ const Value t147576[] = {({ Arr* t147577 = array(2); spread(t147577, f9875(green5_64103, 72.0, peak3_64096, W9_64095)); spread(t147577, foot8_64100); Value{t147577}; }), get(T6_64092, NM(1409), SITE(89049)), Value(false)}; invoke(t147575, NM(562), SITE(89050), t147576, uint32_t(3)); }); });
for (Walk t147578(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t147578.next();) { const Value t147579 = listOf(t147578.now()); Value lo_64136 = element(t147579, 0.0); Value hi_64137 = element(t147579, 1.0); Value k_64138 = element(t147579, 2.0); Value q2_64139 = element(t147579, 3.0);
{
Value top4_64140 = f9876(lo_64136, hi_64137, k_64138, green5_64103, i_64091, K2_64090, P15_64093, h4_64094, peak3_64096, W9_64095); Value low9_64141 = ({ double t147580 = (num(lo_64136) - 0.3); double t147581 = (num(hi_64137) - 0.42); f9876(Value(t147580), Value(t147581), add(k_64138, Value(4.0)), green5_64103, i_64091, K2_64090, P15_64093, h4_64094, peak3_64096, W9_64095); }); Value tips_64142 = f9875(Value(function(w9879, "", 2, {top4_64140, T6_64092, k_64138, Value(peak3_64096), Value(W9_64095), Value(h4_64094), i_64091, K2_64090, P15_64093}, 2)), 110.0, peak3_64096, W9_64095);
(void)({ const Value t147582 = P15_64093; ({ const Value t147583[] = {({ Arr* t147584 = array(2); spread(t147584, tips_64142); spread(t147584, ({ const Value t147585 = f9875(low9_64141, 40.0, peak3_64096, W9_64095); invoke(t147585, NM(59), SITE(89051), nullptr, uint32_t(0)); })); Value{t147584}; })}; invoke(t147582, NM(314), SITE(89052), t147583, uint32_t(1)); }); });
(void)({ Value t147589 = get(P15_64093, NM(186), SITE(89054)); ({ const Value t147588 = ({ const Value t147586 = K2_64090; ({ const Value t147587[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_64139, Value(0.1))}; invoke(t147586, NM(555), SITE(89053), t147587, uint32_t(2)); }); }); set(t147589, NM(27), t147588, SITE(89055)); t147588; }); });
(void)({ const Value t147590 = get(P15_64093, NM(186), SITE(89056)); invoke(t147590, NM(204), SITE(89057), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147591 = P15_64093; ({ const Value t147592[] = {({ Arr* t147593 = array(3); spread(t147593, ({ const Value t147594 = f9875(green5_64103, 72.0, peak3_64096, W9_64095); ({ const Value t147595[] = {Value(function(w9880, "", 1, {Value(peak3_64096)}, 2))}; invoke(t147594, NM(70), SITE(89058), t147595, uint32_t(1)); }); })); t147593->push(listed({Value((peak3_64096 + W9_64095)), Value((f9868(Value((peak3_64096 + W9_64095)), K2_64090, i_64091, P15_64093) - 1.0))})); t147593->push(listed({Value((peak3_64096 + 60.0)), Value((f9868(Value((peak3_64096 + 60.0)), K2_64090, i_64091, P15_64093) - 1.0))})); Value{t147593}; }), Value(0.14)}; invoke(t147591, NM(215), SITE(89059), t147592, uint32_t(2)); }); });
return undefined;
}
// climbers 44195
Value w9945(const Call& c) { (void)c;     Value K2_64623 = c[0]; Value q2_64624 = c[1]; 
(void)({ const Value t149158 = K2_64623; ({ const Value t149159[] = {get(q2_64624, NM(103), SITE(90227)), get(q2_64624, NM(493), SITE(90228)), ({ Obj* t149160 = object(5); copyInto(t149160, ({ const Value t149161 = K2_64623; ({ const Value t149162[] = {get(q2_64624, NM(495), SITE(90229))}; invoke(t149161, NM(631), SITE(90230), t149162, uint32_t(1)); }); })); t149160->put(NM(297), Value(1.0)); t149160->put(NM(469), TX(11719)); t149160->put(NM(84), TX(511)); t149160->put(NM(510), TX(838)); Value{t149160}; })}; invoke(t149158, NM(505), SITE(90231), t149159, uint32_t(3)); }); });
(void)({ const Value t149163 = K2_64623; ({ const Value t149164[] = {add(get(q2_64624, NM(103), SITE(90232)), Value(1.4)), get(q2_64624, NM(493), SITE(90233)), ({ Obj* t149165 = object(6); copyInto(t149165, ({ const Value t149166 = K2_64623; ({ const Value t149167[] = {add(get(q2_64624, NM(495), SITE(90234)), Value(1.0))}; invoke(t149166, NM(631), SITE(90235), t149167, uint32_t(1)); }); })); t149165->put(NM(297), Value(1.0)); t149165->put(NM(469), TX(11720)); t149165->put(NM(84), TX(511)); t149165->put(NM(370), Value((-1.0))); t149165->put(NM(510), TX(11721)); Value{t149165}; })}; invoke(t149163, NM(505), SITE(90236), t149164, uint32_t(3)); }); });
(void)({ const Value t149168 = K2_64623; ({ const Value t149169[] = {made(SHAPE(521), {TX(11711), Value((num(get(q2_64624, NM(103), SITE(90237))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(11722), Value(0.0), Value(1.0), Value(true)}), get(q2_64624, NM(493), SITE(90238)), get(get(K2_64623, NM(500), SITE(90239)), NM(42), SITE(90240))}; invoke(t149168, NM(1601), SITE(90241), t149169, uint32_t(3)); }); });
return undefined;
}
// furnace 44725
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64815 = c[0]; Value i_64816 = c[1]; Value T6_64817 = c[2]; 
Value P15_64818 = f477(K2_64815, T6_64817, made(SHAPE(1559), {Value((less(({ const Value t149668 = T6_64817; ({ const Value t149669[] = {Value(1.0)}; invoke(t149668, NM(61), SITE(90604), t149669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_64819 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_64820 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t149670(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t149670.next();) { const Value t149671 = listOf(t149670.now()); Value a2_64821 = element(t149671, 0.0); Value h4_64822 = element(t149671, 1.0);
(void)({ const Value t149672 = P15_64818; ({ const Value t149673[] = {a2_64821, Value(0.0), Value(6.4), h4_64822, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t149672, NM(570), SITE(90605), t149673, uint32_t(6)); }); });
}
for (Walk t149674(listed({Value((-44.0)), Value(14.0)})); t149674.next();) { Value a2_64823 = t149674.now();
{
{ double e_64824 = 0.0;
for (; (e_64824 < 3.0); (e_64824 = (e_64824 + 1.0))) {
{
(void)({ const Value t149676 = P15_64818; ({ const Value t149677[] = {Value(({ double t149678 = (num(a2_64823) - 15.0); (t149678 + (e_64824 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_64819}; invoke(t149676, NM(570), SITE(90606), t149677, uint32_t(5)); }); });
(void)({ const Value t149679 = P15_64818; ({ const Value t149680[] = {listed({listed({Value(({ double t149681 = (num(a2_64823) - 15.0); (t149681 + (e_64824 * 8.4)); })), Value(31.0)}), listed({Value(({ double t149682 = (num(a2_64823) - 13.4); (t149682 + (e_64824 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149683 = (num(a2_64823) - 9.4); (t149683 + (e_64824 * 8.4)); })), Value(34.6)}), listed({Value(({ double t149684 = (num(a2_64823) - 7.8); (t149684 + (e_64824 * 8.4)); })), Value(31.0)})}), rust2_64819}; invoke(t149679, NM(562), SITE(90607), t149680, uint32_t(2)); }); });
}
} }
(void)({ const Value t149685 = P15_64818; ({ const Value t149686[] = {listed({listed({add(a2_64823, Value(14.0)), Value(0.0)}), listed({add(a2_64823, Value(12.0)), Value(13.0)}), listed({add(a2_64823, Value(14.4)), Value(34.0)}), listed({add(a2_64823, Value(24.6)), Value(34.0)}), listed({add(a2_64823, Value(27.0)), Value(13.0)}), listed({add(a2_64823, Value(25.0)), Value(0.0)})}), dark5_64820}; invoke(t149685, NM(562), SITE(90608), t149686, uint32_t(2)); }); });
(void)({ const Value t149687 = P15_64818; ({ const Value t149688[] = {listed({listed({add(a2_64823, Value(11.0)), Value(0.0)}), listed({add(a2_64823, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_64823, Value(28.0)), Value(0.0)}), listed({add(a2_64823, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t149687, NM(571), SITE(90609), t149688, uint32_t(5)); }); });
(void)({ const Value t149689 = P15_64818; ({ const Value t149690[] = {listed({listed({listed({add(a2_64823, Value(9.0)), Value(58.0)}), listed({add(a2_64823, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_64823, Value(9.0)), Value(38.0)}), listed({add(a2_64823, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_64823, Value(15.0)), Value(34.0)}), listed({add(a2_64823, Value(15.0)), Value(66.0)}), listed({add(a2_64823, Value(24.0)), Value(66.0)}), listed({add(a2_64823, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_64823, Value(24.0)), Value(66.0)}), listed({Value((num(a2_64823) - 18.0)), Value(38.0)}), listed({Value((num(a2_64823) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T6_64817, NM(302), SITE(90610))))))}; invoke(t149689, NM(210), SITE(90611), t149690, uint32_t(3)); }); });
(void)({ const Value t149691 = P15_64818; ({ const Value t149692[] = {add(a2_64823, Value(13.0)), Value(48.0), Value((num(a2_64823) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t149691, NM(563), SITE(90612), t149692, uint32_t(6)); }); });
}
}
(void)({ const Value t149693 = P15_64818; ({ const Value t149694[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_1159}; invoke(t149693, NM(476), SITE(90613), t149694, uint32_t(5)); }); });
(void)({ const Value t149695 = P15_64818; ({ const Value t149696[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_64816, NM(492), SITE(90614))}; invoke(t149695, NM(569), SITE(90615), t149696, uint32_t(9)); }); });
(void)({ const Value t149697 = P15_64818; ({ const Value t149698[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_1159}; invoke(t149697, NM(476), SITE(90616), t149698, uint32_t(5)); }); });
(void)({ const Value t149699 = P15_64818; ({ const Value t149700[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T6_64817, NM(302), SITE(90617))))))}; invoke(t149699, NM(210), SITE(90618), t149700, uint32_t(3)); }); });
for (Walk t149701(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t149701.next();) { const Value t149702 = listOf(t149701.now()); Value a2_64825 = element(t149702, 0.0); Value b_64826 = element(t149702, 1.0); Value q2_64827 = element(t149702, 2.0);
(void)({ const Value t149703 = P15_64818; ({ const Value t149704[] = {a2_64825, b_64826, Value(34.0), q2_64827, Value(0.5), Value(0.3)}; invoke(t149703, NM(572), SITE(90619), t149704, uint32_t(6)); }); });
}
return undefined;
}
// function 44944
Value w9982(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64930 = c.fn->held_()[0];  const Value t150059 = listOf(c[0]); Value a2_64936 = element(t150059, 0.0); Value h4_64937 = element(t150059, 1.0); Value k_64938 = element(t150059, 2.0); 
double w_64939 = 13.0; double b_64940 = (num(h4_64937) * 0.5); Value wall6_64941 = (equal(k_64938, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t150060 = P15_64930; ({ const Value t150061[] = {add(a2_64936, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64941}; invoke(t150060, NM(476), SITE(90840), t150061, uint32_t(5)); }); });
(void)({ const Value t150062 = P15_64930; ({ const Value t150063[] = {listed({listed({add(a2_64936, Value(9.0)), Value(24.0)}), listed({add(a2_64936, Value(14.0)), Value(38.0)}), listed({add(a2_64936, Value(50.0)), Value(38.0)}), listed({add(a2_64936, Value(55.0)), Value(24.0)})}), ({ const Value t150064 = P15_64930; ({ const Value t150065[] = {G.COPPER2_1376}; invoke(t150064, NM(565), SITE(90841), t150065, uint32_t(1)); }); })}; invoke(t150062, NM(562), SITE(90842), t150063, uint32_t(2)); }); });
(void)({ const Value t150066 = P15_64930; ({ const Value t150067[] = {a2_64936, Value(0.0), Value(w_64939), Value(b_64940), wall6_64941}; invoke(t150066, NM(476), SITE(90843), t150067, uint32_t(5)); }); });
(void)({ const Value t150068 = P15_64930; ({ const Value t150069[] = {listed({listed({a2_64936, Value(0.0)}), listed({a2_64936, Value(b_64940)}), listed({add(a2_64936, Value(w_64939)), Value(b_64940)}), listed({add(a2_64936, Value(w_64939)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64938) * 0.05)))}; invoke(t150068, NM(567), SITE(90844), t150069, uint32_t(3)); }); });
if (equal(k_64938, Value(2.0))) {
{
(void)({ const Value t150070 = P15_64930; ({ const Value t150071[] = {listed({listed({Value((num(a2_64936) - 1.0)), Value(b_64940)}), listed({add(a2_64936, Value(2.0)), Value((b_64940 + 8.0))}), listed({add(a2_64936, Value(2.0)), Value((b_64940 + 16.0))}), listed({a2_64936, Value((b_64940 + 18.0))}), listed({add(a2_64936, Value(3.0)), Value((b_64940 + 27.0))}), listed({add(a2_64936, Value(5.2)), Value((b_64940 + 30.0))}), listed({add(a2_64936, Value((w_64939 / 2.0))), h4_64937}), listed({add(a2_64936, Value(7.8)), Value((b_64940 + 30.0))}), listed({add(a2_64936, Value(10.0)), Value((b_64940 + 27.0))}), listed({add(a2_64936, Value(13.0)), Value((b_64940 + 18.0))}), listed({add(a2_64936, Value(11.0)), Value((b_64940 + 16.0))}), listed({add(a2_64936, Value(11.0)), Value((b_64940 + 8.0))}), listed({add(a2_64936, Value(14.0)), Value(b_64940)})}), G.COPPER2_1376}; invoke(t150070, NM(562), SITE(90845), t150071, uint32_t(2)); }); });
}
} else {
if (equal(k_64938, Value(3.0))) {
{
(void)({ const Value t150072 = P15_64930; ({ const Value t150073[] = {listed({listed({Value((num(a2_64936) - 1.0)), Value(b_64940)}), listed({Value((num(a2_64936) - 1.4)), Value((b_64940 + 5.0))}), listed({add(a2_64936, Value(2.0)), Value((b_64940 + 12.0))}), listed({add(a2_64936, Value(3.6)), Value((b_64940 + 13.0))}), listed({add(a2_64936, Value(3.6)), Value((b_64940 + 20.0))}), listed({add(a2_64936, Value(2.6)), Value((b_64940 + 24.0))}), listed({add(a2_64936, Value((w_64939 / 2.0))), h4_64937}), listed({add(a2_64936, Value(10.4)), Value((b_64940 + 24.0))}), listed({add(a2_64936, Value(9.4)), Value((b_64940 + 20.0))}), listed({add(a2_64936, Value(9.4)), Value((b_64940 + 13.0))}), listed({add(a2_64936, Value(11.0)), Value((b_64940 + 12.0))}), listed({add(a2_64936, Value(14.4)), Value((b_64940 + 5.0))}), listed({add(a2_64936, Value(14.0)), Value(b_64940)})}), G.COPPER2_1376}; invoke(t150072, NM(562), SITE(90846), t150073, uint32_t(2)); }); });
}
} else {
(void)({ const Value t150074 = P15_64930; ({ const Value t150075[] = {listed({listed({Value((num(a2_64936) - 0.8)), Value(b_64940)}), listed({add(a2_64936, Value((w_64939 / 2.0))), h4_64937}), listed({add(add(a2_64936, Value(w_64939)), Value(0.8)), Value(b_64940)})}), (truthy(k_64938) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1376)}; invoke(t150074, NM(562), SITE(90847), t150075, uint32_t(2)); }); });
}
}
(void)({ const Value t150076 = P15_64930; ({ const Value t150077[] = {add(a2_64936, Value((w_64939 / 2.0))), Value((b_64940 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t150076, NM(349), SITE(90848), t150077, uint32_t(5)); }); });
return undefined;
}
// function 45981
Value w10064(const Call& c) { (void)c;   const Value c2_65571 = c.fn->held_()[0]; const Value p_65588 = c.fn->held_()[1]; const double k_65590 = num(c.fn->held_()[2]);  const Value t152039 = listOf(c[0]); Value a2_65591 = element(t152039, 0.0); Value b_65592 = element(t152039, 1.0); Value e_65593 = c[1]; 
return ({ const Value t152040 = c2_65571; const Value t152041 = element(t152040, (truthy(e_65593) ? TX(257) : TX(258))); ({ const Value t152042[] = {({ Value t152043 = get(p_65588, NM(7), SITE(91973)); add(t152043, Value((num(a2_65591) * k_65590))); }), Value(({ Value t152044 = get(p_65588, NM(8), SITE(91974)); (num(t152044) - (num(b_65592) * k_65590)); }))}; call(t152041, t152040, t152042, uint32_t(2)); }); });
}
// function 46625
Value w10116(const Call& c) { Globals& G = *now_; (void)c;   const Value world_65883 = c.fn->held_()[0]; const double G23_65885 = num(c.fn->held_()[1]);  Value g_65888 = c[0]; 
return ({ const bool t152609 = equal(({ const Value t152605[] = {world_65883, Value((num(add(g_65888, Value(0.5))) * G23_65885)), g_65888}; call(G.lookOf2_1408, undefined, t152605, uint32_t(3)); }), TX(53)); !t152609 ? Value(t152609) : ({ const Value t152606[] = {({ const Value t152607 = world_65883; ({ const Value t152608[] = {Value(((num(g_65888) * G23_65885) - 3000.0)), Value(((num(g_65888) * G23_65885) + 3000.0))}; invoke(t152607, NM(100), SITE(92355), t152608, uint32_t(2)); }); }), Value((num(add(g_65888, Value(0.5))) * G23_65885)), Value(46.0)}; call(G.clear_1032, undefined, t152606, uint32_t(3)); }); });
}
// amber 47402
Value w10175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66088 = c[0]; Value q2_66089 = c[1]; Value T6_66090 = c[2]; 
if (!truthy(({ const Value t153059[] = {K2_66088}; call(G.out_1443, undefined, t153059, uint32_t(1)); }))) {
return undefined;
}
{ double e_66091 = 0.0;
for (; (e_66091 < 3.0); (e_66091 = (e_66091 + 1.0))) {
{
Value g_66092 = ({ const Value t153061[] = {K2_66088, Value(14.0), Value(0.5), Value((num(({ const Value t153062 = T6_66090; ({ const Value t153063[] = {Value(e_66091)}; invoke(t153062, NM(61), SITE(92671), t153063, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153061, uint32_t(4)); });
(void)({ const Value t153064 = K2_66088; ({ const Value t153065[] = {({ Value t153067 = ({ Value t153066 = get(q2_66089, NM(103), SITE(92672)); add(t153066, Value(((e_66091 - 1.0) * 7.0))); }); add(t153067, get(g_66092, NM(7), SITE(92673))); }), get(q2_66089, NM(493), SITE(92674)), ({ Obj* t153068 = object(6); copyInto(t153068, ({ const Value t153069 = K2_66088; ({ const Value t153070[] = {({ Value t153071 = get(q2_66089, NM(495), SITE(92675)); add(t153071, Value(e_66091)); })}; invoke(t153069, NM(631), SITE(92676), t153070, uint32_t(1)); }); })); t153068->put(NM(361), TX(1076)); t153068->put(NM(84), TX(1389)); t153068->put(NM(370), get(g_66092, NM(370), SITE(92677))); t153068->put(NM(297), Value(3.0)); t153068->put(NM(469), ({ Value t153072 = listed({TX(11698), TX(11751), TX(11752)}); element(t153072, e_66091); })); Value{t153068}; })}; invoke(t153064, NM(505), SITE(92678), t153065, uint32_t(3)); }); });
}
} }
(void)({ G.art_7359; undefined; });
return undefined;
}
// juniper 48072
Value w10233(const Call& c) { (void)c;     Value set8_66474 = c[0]; Value h4_66475 = c[1]; 
return ({ const Value t154168[] = {Value(5.0), Value(function(w10234, "", 1, {h4_66475}, 2))}; call(set8_66474, undefined, t154168, uint32_t(2)); });
}
// rampOf 48444
Value w10250(const Call& c) { Globals& G = *now_; (void)c;     Value r4_66519 = c[0]; 
return ({ const Value t154217[] = {Value(((0.36 * num(r4_66519)) + 14.0)), Value(46.0), Value(170.0)}; call(G.clamp4_264, undefined, t154217, uint32_t(3)); });
}
// function 48521
Value w10257(const Call& c) { (void)c;   const Value r4_66525 = c.fn->held_()[0]; const Value a2_66521 = c.fn->held_()[1]; const Value b_66522 = c.fn->held_()[2]; const Value c2_66523 = c.fn->held_()[3]; Box* n3_66524 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10253(a2_66521, b_66522, c2_66523, n3_66524), Value(0.5), 0) ? (-1.0) : 1.0));
}
// tarAt 49333
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value w_66559 = c[0]; Value X_66560 = c[1]; Value side8_66561 = c[2]; 
return (less(side8_66561, Value(0.0), 0) ? ({ const Value t154249[] = {({ const Value t154250 = w_66559; ({ const Value t154251[] = {X_66560}; invoke(t154250, NM(497), SITE(93394), t154251, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t154249, uint32_t(1)); }) : Value(35.6));
}
// tinged 49405
Value w10278(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66606 = c[0]; Value t_66607 = c[1]; 
Value q2_66608 = (less(t_66607, Value(0.0), 1) ? G.DRY2_1513 : G.FULL_1514); double u_66609 = Jmin(1.0, std::fabs(num(t_66607)));
double g_66610 = ({ Value t154318 = element(c2_66606, 1.0); (num(t154318) * num(({ const Value t154317[] = {Value(1.0), element(q2_66608, 1.0), Value(u_66609)}; call(G.mix3_265, undefined, t154317, uint32_t(3)); }))); });
return listed({Value(({ Value t154320 = element(c2_66606, 0.0); (num(t154320) * num(({ const Value t154319[] = {Value(1.0), element(q2_66608, 0.0), Value(u_66609)}; call(G.mix3_265, undefined, t154319, uint32_t(3)); }))); })), Value(g_66610), Value((less(t_66607, Value(0.0), 1) ? ({ double t154325 = ({ Value t154322 = element(c2_66606, 2.0); (num(t154322) * num(({ const Value t154321[] = {Value(1.0), element(q2_66608, 2.0), Value(u_66609)}; call(G.mix3_265, undefined, t154321, uint32_t(3)); }))); }); Jmin(t154325, ({ double t154324 = (G.STRAW_1515 * g_66610); Jmax(t154324, ({ double t154323 = (num(element(c2_66606, 2.0)) * g_66610); (t154323 / num(element(c2_66606, 1.0))); })); })); }) : ({ Value t154327 = element(c2_66606, 2.0); (num(t154327) * num(({ const Value t154326[] = {Value(1.0), element(q2_66608, 2.0), Value(u_66609)}; call(G.mix3_265, undefined, t154326, uint32_t(3)); }))); })))});
}
// mown 49411
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value id_66611 = c[0]; Value c2_66612 = c[1]; Value doy_66613 = c[2]; Value die2_66614 = c[3]; Value die22_66615 = c[4]; 
Value l_66616 = element(G.CUTS_1517, id_66611);
if ((!truthy(l_66616) || less(die22_66615, Value(0.75), 1))) {
return c2_66612;
}
Value grass4_66617 = ({ const Value t154328[] = {Value(({ Value t154330 = element(c2_66612, 1.0); (num(t154330) - ({ Value t154329 = element(c2_66612, 0.0); Jmax(num(t154329), num(element(c2_66612, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154328, uint32_t(3)); });
if (!truthy(grass4_66617)) {
return c2_66612;
}
double age2_66618 = 99.0;
for (Walk t154331(l_66616); t154331.next();) { Value d_66620 = t154331.now();
{
double a2_66621 = ({ double t154332 = (num(doy_66613) - num(d_66620)); (t154332 - (28.0 * (num(die2_66614) - 0.5))); });
if ((a2_66621 >= 0.0)) {
(void)(age2_66618 = Jmin(age2_66618, a2_66621));
}
}
}
double k_66619 = ({ double t154334 = (0.82 * num(grass4_66617)); (t154334 * (1.0 - num(({ const Value t154333[] = {Value(age2_66618), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t154333, uint32_t(3)); })))); });
return ((k_66619 > 0.01) ? listed({Value((num(element(c2_66612, 0.0)) * (1.0 + (0.52 * k_66619)))), Value((num(element(c2_66612, 1.0)) * (1.0 + (0.27 * k_66619)))), Value(({ double t154336 = (num(element(c2_66612, 2.0)) * (1.0 + (0.72 * k_66619))); Jmin(t154336, ({ Value t154335 = element(c2_66612, 2.0); Jmax(num(t154335), ((0.6 * num(element(c2_66612, 1.0))) * (1.0 + (0.27 * k_66619)))); })); }))}) : c2_66612);
}
// manned 49818
Value w10313(const Call& c) { Globals& G = *now_; (void)c;     Value k_66699 = c[0]; 
return ({ const Value t154447 = ({ const Value t154446 = ({ const Value t154445 = ({ const Value t154443 = G.OPEN3_1568; ({ const Value t154444[] = {k_66699}; invoke(t154443, NM(84), SITE(93470), t154444, uint32_t(1)); }); }); truthy(t154445) ? t154445 : Value(isIn(k_66699, G.RIDER_1570)); }); truthy(t154446) ? t154446 : Value(equal(k_66699, TX(11799))); }); truthy(t154447) ? t154447 : Value(equal(k_66699, TX(2384))); });
}
// now4 50716
bool f10367(Value l_66860, Value was_66857, double ttc_66856) { 
return (less(was_66857, l_66860, 1) && less(Value(ttc_66856), l_66860, 2));
}
// function 51454
Value w10415(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_67046 = c.fn->held_()[0]; const Value e_67045 = c.fn->held_()[1]; const Value S44_67044 = c.fn->held_()[2];  Value o_67070 = c[0]; 
(void)({ const Value t155409 = self; ({ const Value t155410[] = {o_67070, k0_67046, e_67045, S44_67044}; invoke(t155409, NM(1571), SITE(94345), t155410, uint32_t(4)); }); });
(void)({ const Value t155411 = TX(11824); set(o_67070, NM(845), t155411, SITE(94346)); t155411; });
(void)({ const bool t155412 = true; set(o_67070, NM(2968), Value(t155412), SITE(94347)); t155412; });
return undefined;
}
// step 52080
Value w10486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67392 = c[0]; Value s2_67393 = c[1]; Value v_67394 = c[2]; Value R6_67395 = c[3]; Value back6_67396 = c[4]; 
Value T6_67397 = get(self, NM(790), SITE(95284)); Value l_67398 = get(self, NM(117), SITE(95285));
if (!truthy(lengthOf(l_67398, SITE(95286)))) {
return undefined;
}
{ double i_67399 = (num(lengthOf(l_67398, SITE(95287))) - 1.0);
for (; (i_67399 >= 0.0); (i_67399 = (i_67399 - 1.0))) {
{
Value o_67400 = element(l_67398, i_67399);
if ((({ const Value t156259 = o_67400; const Value t156261 = get(t156259, NM(1311), SITE(95288)); const double t156262 = (num(t156261) - num(dt_67392)); set(t156259, NM(1311), Value(t156262), SITE(95289)); t156262; }) <= 0.0)) {
{
(void)({ const double t156263 = 0.4; set(o_67400, NM(1311), Value(t156263), SITE(95290)); t156263; });
(void)({ const Value t156266 = ({ const Value t156264 = T6_67397; ({ const Value t156265[] = {o_67400, get(o_67400, NM(103), SITE(95291))}; invoke(t156264, NM(3014), SITE(95292), t156265, uint32_t(2)); }); }); set(o_67400, NM(2536), t156266, SITE(95293)); t156266; });
}
}
(void)({ const Value t156267 = o_67400; const Value t156269 = get(t156267, NM(296), SITE(95294)); const Value t156270 = add(t156269, ({ const Value t156271[] = {Value(({ Value t156272 = get(o_67400, NM(2536), SITE(95295)); (num(t156272) - num(get(o_67400, NM(296), SITE(95296)))); })), Value(((-2.4) * num(dt_67392))), Value((0.9 * num(dt_67392)))}; call(G.clamp4_264, undefined, t156271, uint32_t(3)); })); set(t156267, NM(296), t156270, SITE(95297)); t156270; });
(void)({ const Value t156273 = o_67400; const Value t156275 = get(t156273, NM(103), SITE(95298)); const Value t156276 = add(t156275, Value((num(get(o_67400, NM(296), SITE(95299))) * num(dt_67392)))); set(t156273, NM(103), t156276, SITE(95300)); t156276; });
(void)({ const Value t156277 = o_67400; const Value t156279 = get(t156277, NM(374), SITE(95301)); const Value t156280 = add(t156279, Value((num(get(o_67400, NM(296), SITE(95302))) * num(dt_67392)))); set(t156277, NM(374), t156280, SITE(95303)); t156280; });
(void)({ const Value t156281 = o_67400; const Value t156283 = get(t156281, NM(1240), SITE(95304)); const Value t156284 = add(t156283, dt_67392); set(t156281, NM(1240), t156284, SITE(95305)); t156284; });
double d_67401 = (num(get(o_67400, NM(103), SITE(95306))) - num(s2_67393));
if ((std::fabs(d_67401) > G.REACH2_1683)) {
{
(void)({ const Value t156285 = l_67398; ({ const Value t156286[] = {Value(i_67399), Value(1.0)}; invoke(t156285, NM(526), SITE(95307), t156286, uint32_t(2)); }); });
continue;
}
}
double dv3_67402 = (num(get(o_67400, NM(296), SITE(95308))) - num(v_67394)); bool ahead3_67403 = (d_67401 > 0.0); double edge8_67404 = (ahead3_67403 ? ({ Value t156288 = add(R6_67395, Value(20.0)); Jmax(num(t156288), (num(({ const Value t156287 = get(o_67400, NM(57), SITE(95309)); truthy(t156287) ? t156287 : Value(0.0); })) - 30.0)); }) : (-Jmax((num(back6_67396) - 6.0), ((dv3_67402 > 14.0) ? (40.0 + (dv3_67402 * 9.0)) : 0.0))));
if ((ahead3_67403 ? (d_67401 > edge8_67404) : (d_67401 < edge8_67404))) {
continue;
}
Value q2_67405 = ({ const Value t156289 = get(T6_67397, NM(4), SITE(95310)); ({ const Value t156290[] = {get(o_67400, NM(103), SITE(95311))}; invoke(t156289, NM(497), SITE(95312), t156290, uint32_t(1)); }); });
(void)({ const Value t156291 = q2_67405; set(o_67400, NM(806), t156291, SITE(95313)); t156291; });
(void)({ const Value t156293 = ({ const Value t156292[] = {q2_67405, Value(1.0)}; call(G.lanesOf_300, undefined, t156292, uint32_t(2)); }); set(o_67400, NM(3015), t156293, SITE(95314)); t156293; });
(void)({ const double t156294 = 0.0; set(o_67400, NM(776), Value(t156294), SITE(95315)); t156294; });
(void)({ const Value t156298 = ({ const Value t156297 = ({ const Value t156295 = T6_67397; ({ const Value t156296[] = {o_67400, Value(0.0), q2_67405}; invoke(t156295, NM(715), SITE(95316), t156296, uint32_t(3)); }); }); set(o_67400, NM(428), t156297, SITE(95317)); t156297; }); set(o_67400, NM(81), t156298, SITE(95318)); t156298; });
(void)({ const Value t156301 = ({ const Value t156299 = T6_67397; ({ const Value t156300[] = {o_67400, get(o_67400, NM(103), SITE(95319))}; invoke(t156299, NM(3014), SITE(95320), t156300, uint32_t(2)); }); }); set(o_67400, NM(2536), t156301, SITE(95321)); t156301; });
(void)({ const double t156303 = ({ Value t156302 = get(o_67400, NM(296), SITE(95322)); Jmin(num(t156302), num(get(o_67400, NM(2536), SITE(95323)))); }); set(o_67400, NM(296), Value(t156303), SITE(95324)); t156303; });
if (!truthy(({ const Value t156304 = T6_67397; ({ const Value t156305[] = {o_67400}; invoke(t156304, NM(3016), SITE(95325), t156305, uint32_t(1)); }); }))) {
{
(void)({ const double t156306 = 1.0; set(o_67400, NM(776), Value(t156306), SITE(95326)); t156306; });
if ((less(get(o_67400, NM(3015), SITE(95327)), Value(2.0), 0) || ({ ({ const Value t156310 = ({ const Value t156309 = ({ const Value t156307 = T6_67397; ({ const Value t156308[] = {o_67400, Value(1.0), q2_67405}; invoke(t156307, NM(715), SITE(95328), t156308, uint32_t(3)); }); }); set(o_67400, NM(428), t156309, SITE(95329)); t156309; }); set(o_67400, NM(81), t156310, SITE(95330)); t156310; }); (!truthy(({ const Value t156311 = T6_67397; ({ const Value t156312[] = {o_67400}; invoke(t156311, NM(3016), SITE(95331), t156312, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t156313 = add(add(s2_67393, Value(edge8_67404)), Value((ahead3_67403 ? 1.0 : (-1.0)))); set(o_67400, NM(103), t156313, SITE(95332)); t156313; });
continue;
}
}
}
}
if ((!ahead3_67403 && (dv3_67402 > 14.0))) {
(void)({ const double t156315 = Jmax(num(({ const Value t156314 = get(o_67400, NM(57), SITE(95333)); truthy(t156314) ? t156314 : Value(0.0); })), (90.0 + (dv3_67402 * 9.0))); set(o_67400, NM(57), Value(t156315), SITE(95334)); t156315; });
}
(void)({ const Value t156316 = global(NM(50), SITE(95335)); ({ const Value t156317[] = {o_67400, made(SHAPE(1639), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), Value(false), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(0.0), Value(false), Value(1000000000.0), Value(0.0), Value(9.0), Value(0.0), Value(0.0), Value(false), Value((num(get(o_67400, NM(3015), SITE(95336))) - 1.0)), Value(false)})}; invoke(t156316, NM(55), SITE(95337), t156317, uint32_t(2)); }); });
(void)({ const Value t156318 = l_67398; ({ const Value t156319[] = {Value(i_67399), Value(1.0)}; invoke(t156318, NM(526), SITE(95338), t156319, uint32_t(2)); }); });
(void)({ const Value t156320 = get(T6_67397, NM(117), SITE(95339)); ({ const Value t156321[] = {o_67400}; invoke(t156320, NM(2), SITE(95340), t156321, uint32_t(1)); }); });
(void)({ Value t156323 = get(self, NM(3013), SITE(95342)); ({ const double t156322 = Jmin(6.0, num(add(element(get(self, NM(3013), SITE(95341)), (ahead3_67403 ? 0.0 : 1.0)), Value(1.0)))); put(t156323, Value((ahead3_67403 ? 0.0 : 1.0)), Value(t156322)); t156322; }); });
({ const Value t156324 = self; const Value t156326 = get(t156324, NM(158), SITE(95343)); const double t156327 = (num(t156326) + 1.0); set(t156324, NM(158), Value(t156327), SITE(95344)); t156327; });
}
} }
return undefined;
}
// at 53667
Value w10610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68197 = c[0]; 
return (less(get(o_68197, NM(370), SITE(97465)), Value(0.0), 1) ? get(o_68197, NM(81), SITE(97461)) : ({ Value t158423 = get(o_68197, NM(81), SITE(97462)); add(t158423, get(get(o_68197, NM(806), SITE(97463)), NM(302), SITE(97464))); }));
}
// soft42 56265
Value f10811(Value h4_69262, double r4_69263, double long4_69264) { 
double a2_69265 = (less(({ const Value t161734[] = {Value(20.0)}; call(h4_69262, undefined, t161734, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_69266 = (less(({ const Value t161735[] = {Value(21.0)}; call(h4_69262, undefined, t161735, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r4_69263 * 0.74)), Value(((r4_69263 * 0.74) * long4_69264)), Value(((a2_69265 * r4_69263) * (0.3 + (0.3 * num(({ const Value t161736[] = {Value(22.0)}; call(h4_69262, undefined, t161736, uint32_t(1)); })))))), Value((((b_69266 * r4_69263) * long4_69264) * (0.42 + (0.2 * num(({ const Value t161737[] = {Value(23.0)}; call(h4_69262, undefined, t161737, uint32_t(1)); })))))), Value((r4_69263 * (0.42 + (0.2 * num(({ const Value t161738[] = {Value(24.0)}; call(h4_69262, undefined, t161738, uint32_t(1)); })))))), Value(((r4_69263 * long4_69264) * (0.36 + (0.2 * num(({ const Value t161739[] = {Value(25.0)}; call(h4_69262, undefined, t161739, uint32_t(1)); })))))), Value((((-a2_69265) * r4_69263) * (0.35 + (0.3 * num(({ const Value t161740[] = {Value(26.0)}; call(h4_69262, undefined, t161740, uint32_t(1)); })))))), Value(((((-b_69266) * r4_69263) * long4_69264) * (0.4 + (0.25 * num(({ const Value t161741[] = {Value(27.0)}; call(h4_69262, undefined, t161741, uint32_t(1)); })))))), Value((r4_69263 * (0.36 + (0.22 * num(({ const Value t161742[] = {Value(28.0)}; call(h4_69262, undefined, t161742, uint32_t(1)); })))))), Value(((r4_69263 * long4_69264) * (0.34 + (0.2 * num(({ const Value t161743[] = {Value(29.0)}; call(h4_69262, undefined, t161743, uint32_t(1)); })))))), Value((((a2_69265 * r4_69263) * 0.2) * num(({ const Value t161744[] = {Value(30.0)}; call(h4_69262, undefined, t161744, uint32_t(1)); })))), Value(((((-b_69266) * r4_69263) * long4_69264) * (0.75 + (0.15 * num(({ const Value t161745[] = {Value(31.0)}; call(h4_69262, undefined, t161745, uint32_t(1)); })))))), Value((r4_69263 * 0.3)), Value(((r4_69263 * long4_69264) * 0.26))});
}
// shore6 56269
Value f10812(double k_69267, double X_69268, double l_69269, double d_69270, double side8_69271, Value h4_69272, Value more8_69273, Value near14_69181, Value far8_69182, Value pit3_69187) { 
double v_69274 = (less(({ const Value t161746[] = {Value(24.0)}; call(h4_69272, undefined, t161746, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69275 = (l_69269 / 2.0); Value o_69276 = ({ const Value t161747 = ((side8_69271 > 0.0) ? near14_69181 : far8_69182); ({ const Value t161748[] = {Value((X_69268 + L5_69275))}; call(t161747, undefined, t161748, uint32_t(1)); }); }); double at19_69277 = (side8_69271 * 0.06);
(void)({ const Value t161749[] = {Value(k_69267), Value((X_69268 + L5_69275)), o_69276, listed({Value(at19_69277), Value(0.0), Value((d_69270 * 0.9)), Value((L5_69275 * 0.52)), Value(at19_69277), Value(((v_69274 * L5_69275) * 0.52)), Value((d_69270 * (0.45 + (0.4 * num(({ const Value t161750[] = {Value(25.0)}; call(h4_69272, undefined, t161750, uint32_t(1)); })))))), Value((L5_69275 * 0.34)), Value(at19_69277), Value((((-v_69274) * L5_69275) * 0.46)), Value((d_69270 * (0.5 + (0.35 * num(({ const Value t161751[] = {Value(26.0)}; call(h4_69272, undefined, t161751, uint32_t(1)); })))))), Value((L5_69275 * 0.3)), Value(at19_69277), Value(((v_69274 * L5_69275) * 0.8)), Value((d_69270 * 0.4)), Value((L5_69275 * 0.17))}), ({ Obj* t161752 = object(2); t161752->put(NM(452), Value(1.0)); copyInto(t161752, more8_69273); Value{t161752}; })}; call(pit3_69187, undefined, t161749, uint32_t(5)); });
return undefined;
}
// function 57732
Value w11003(const Call& c) { (void)c;   const Value s2_69775 = c.fn->held_()[0];  Value i_69778 = c[0]; 
return ({ const Value t162621[] = {({ const Value t162622 = s2_69775; ({ const Value t162623[] = {i_69778, add(i_69778, Value(2.0))}; invoke(t162622, NM(74), SITE(101298), t162623, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101297)), undefined, t162621, uint32_t(2)); });
}
// reach 61191
Value w11119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70291 = c[0]; Value side8_70292 = c[1]; 
return ({ const Value t163563[] = {({ const Value t163565 = self; Value t163564 = get(t163565, NM(586), SITE(101882)); if (!truthy(t163564)) { t163564 = construct(global(NM(679), SITE(101884)), nullptr, uint32_t(0)); set(t163565, NM(586), t163564, SITE(101883)); } t163564; }), Value(({ double t163566 = (std::floor((num(s2_70291) / 10.0)) * 2.0); (t163566 + (less(side8_70292, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w11120, "", 0, {s2_70291, side8_70292, self}, 2))}; call(G.keep_2002, undefined, t163563, uint32_t(3)); });
}
// clamp01 61513
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value x_70443 = c[0]; 
return ({ const Value t163915[] = {Value(0.0), ({ const Value t163916[] = {Value(1.0), x_70443}; call(G.min6_2007, undefined, t163916, uint32_t(2)); })}; call(G.max6_2008, undefined, t163915, uint32_t(2)); });
}
// function 62206
Value w11217(const Call& c) { (void)c;   const Value k_70626 = c.fn->held_()[0];  Value v_70627 = c[0]; 
return Value((num(v_70627) * num(k_70626)));
}
// berth 63127
Value w11283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_70965 = c[0]; Value len3_70966 = c[1]; Value t165686 = c[2]; if (t165686.undef()) t165686 = Value(less(({ const Value t165687 = self; invoke(t165687, NM(61), SITE(103290), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead3_70967 = t165686; Value t165688 = c[3]; if (t165688.undef()) t165688 = null; Value but_70968 = t165688; 
Value i_70969 = get(self, NM(495), SITE(103291)); Value row9_70970 = get(self, NM(1498), SITE(103292)); bool rest5_70971 = equal(get(i_70969, NM(83), SITE(103293)), TX(55)); Value us_70972 = (less(get(self, NM(1102), SITE(103295)), Value(0.0), 3) ? get(self, NM(1102), SITE(103294)) : Value(2.0)); Value l_70973 = ({ const Value t165691 = ({ const Value t165689 = get(self, NM(117), SITE(103296)); ({ const Value t165690[] = {Value(function(w11284, "", 1, {but_70968, lane3_70965}, 2))}; invoke(t165689, NM(70), SITE(103297), t165690, uint32_t(1)); }); }); ({ const Value t165692[] = {Value(function(w11285, "", 1, {lane3_70965, row9_70970, self}, 2))}; invoke(t165691, NM(16), SITE(103298), t165692, uint32_t(1)); }); });
if (truthy(({ const Value t165694 = ({ const Value t165693 = get(self, NM(1062), SITE(103299)); !truthy(t165693) ? t165693 : Value(equal(lane3_70965, row9_70970)); }); !truthy(t165694) ? t165694 : Value(less(get(get(self, NM(1062), SITE(103300)), NM(442), SITE(103301)), Value(4.0), 1)); }))) {
(void)({ const Value t165695 = l_70973; ({ const Value t165696[] = {listed({get(get(self, NM(1062), SITE(103302)), NM(103), SITE(103303)), get(get(self, NM(1062), SITE(103304)), NM(85), SITE(103305))})}; invoke(t165695, NM(2), SITE(103306), t165696, uint32_t(1)); }); });
}
if (rest5_70971) {
{
for (Walk t165697(get(self, NM(117), SITE(103307))); t165697.next();) { Value g_70981 = t165697.now();
if (truthy(get(g_70981, NM(1590), SITE(103308)))) {
(void)({ const Value t165698 = l_70973; ({ const Value t165699[] = {listed({get(g_70981, NM(103), SITE(103309)), Value((num(get(g_70981, NM(85), SITE(103310))) - 4.0))})}; invoke(t165698, NM(2), SITE(103311), t165699, uint32_t(1)); }); });
}
}
}
}
Value docks_70975 = (rest5_70971 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t165704 = ({ const Value t165703 = ({ Arr* t165700 = array(1); spread(t165700, ({ const Value t165702 = ({ const Value t165701[] = {get(G.STOP_1480, NM(1094), SITE(103313))}; call(global(NM(122), SITE(103312)), undefined, t165701, uint32_t(1)); }); invoke(t165702, NM(112), SITE(103314), nullptr, uint32_t(0)); })); Value{t165700}; }); invoke(t165703, NM(59), SITE(103315), nullptr, uint32_t(0)); }); ({ const Value t165705[] = {Value(function(w11289, "", 1, {lane3_70965, us_70972, ahead3_70967}, 2))}; invoke(t165704, NM(70), SITE(103316), t165705, uint32_t(1)); }); })); Value beside8_70977 = Value(function(w11291, "beside8", 1, {len3_70966, l_70973, self}, 2));
for (Walk t165706(docks_70975); t165706.next();) { Value q2_70991 = t165706.now();
{
Box* x_70992 = box(f11290(q2_70991, i_70969));
for (Walk t165707(l_70973); t165707.next();) { const Value t165708 = listOf(t165707.now()); Value s2_70993 = element(t165708, 0.0); Value n3_70994 = element(t165708, 1.0); Value t165709 = element(t165708, 2.0); if (t165709.undef()) t165709 = Value(0.0); Value in__70995 = t165709;
if (less(s2_70993, x_70992->v, 1)) {
(void)(x_70992->v = Value(({ Value t165713 = x_70992->v; Jmin(num(t165713), ({ double t165712 = (num(s2_70993) - (num(add(n3_70994, len3_70966)) / 2.0)); (t165712 - ({ double t165711 = G.KEEP6_2014; Jmax(Jmax(t165711, num(add(({ const Value t165710[] = {len3_70966}; call(G.need_2039, undefined, t165710, uint32_t(1)); }), Value(0.15)))), num(in__70995)); })); })); })));
}
}
if (truthy(({ const Value t165725 = ({ const Value t165720 = ({ const Value t165717 = ({ const bool t165715 = (({ Value t165714 = f11290(q2_70991, i_70969); (num(t165714) - num(x_70992->v)); }) < 1.6); !t165715 ? Value(t165715) : f11287(x_70992->v, l_70973, len3_70966, lane3_70965, rest5_70971); }); !truthy(t165717) ? t165717 : Value(((!equal(lane3_70965, TX(1561)) || rest5_70971) || !truthy(({ const Value t165716[] = {x_70992->v}; call(beside8_70977, undefined, t165716, uint32_t(1)); })))); }); !truthy(t165720) ? t165720 : ({ const bool t165719 = (!equal(lane3_70965, TX(11861)) || rest5_70971); t165719 ? Value(t165719) : ({ const Value t165718[] = {x_70992->v, len3_70966, get(i_70969, NM(103), SITE(103317)), get(self, NM(985), SITE(103318))}; call(G.opens_2040, undefined, t165718, uint32_t(4)); }); }); }); !truthy(t165725) ? t165725 : ({ const Value t165724 = ({ const Value t165721 = ahead3_70967; truthy(t165721) ? t165721 : Value(rest5_70971); }); truthy(t165724) ? t165724 : Value(!truthy(({ const Value t165722 = l_70973; ({ const Value t165723[] = {Value(function(w11294, "", 1, {Value(reinterpret_cast<uint64_t>(x_70992), 0)}, 2))}; invoke(t165722, NM(73), SITE(103319), t165723, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1761), {q2_70991, x_70992->v});
}
}
}
return null;
}
// function 63392
Value w11316(const Call& c) { (void)c;   const Value K2_71119 = c.fn->held_()[0]; const Value g_71121 = c.fn->held_()[1]; const Value z_71122 = c.fn->held_()[2];   
return ({ const Value t166260 = K2_71119; ({ const Value t166261[] = {g_71121, z_71122}; invoke(t166260, NM(1600), SITE(103930), t166261, uint32_t(2)); }); });
}
// stories 70383
Value w11584(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t170288 = lengthOf(({ const Value t170284 = get(self, NM(3162), SITE(107046)); ({ const Value t170285[] = {Value(function(w11585, "", 1, {}, 2))}; invoke(t170284, NM(70), SITE(107047), t170285, uint32_t(1)); }); }), SITE(107048)); add(t170288, lengthOf(({ const Value t170286 = get(get(self, NM(1520), SITE(107049)), NM(117), SITE(107050)); ({ const Value t170287[] = {Value(function(w11586, "", 1, {}, 2))}; invoke(t170286, NM(70), SITE(107051), t170287, uint32_t(1)); }); }), SITE(107052))); });
}
// function 70655
Value w11644(const Call& c) { (void)c;     Value a2_72156 = c[0]; 
return ({ const Value t170808 = ({ const Value t170807 = get(a2_72156, NM(1188), SITE(107521)); !truthy(t170807) ? t170807 : Value(!truthy(get(a2_72156, NM(1139), SITE(107522)))); }); !truthy(t170808) ? t170808 : Value(less(get(a2_72156, NM(493), SITE(107523)), Value(24.95), 1)); });
}
// alone 70665
Value w11649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72163 = c[0]; Value a2_72164 = c[1]; 
Value P15_72165 = get(self, NM(1140), SITE(107539));
if (!truthy(P15_72165)) {
return undefined;
}
(void)({ Value t170836 = ({ Obj* t170823 = object(2); copyInto(t170823, K2_72163); t170823->put(NM(1088), self); Value{t170823}; }); Value t170837 = ({ const Value t170824 = K2_72163; ({ const Value t170825[] = {({ Value t170826 = get(P15_72165, NM(103), SITE(107540)); add(t170826, get(a2_72164, NM(7), SITE(107541))); }), get(a2_72164, NM(493), SITE(107542))}; invoke(t170824, NM(592), SITE(107543), t170825, uint32_t(2)); }); }); Value t170838 = ({ const Value t170827 = K2_72163; ({ const Value t170828[] = {({ Value t170833 = ({ const Value t170829 = get(K2_72163, NM(500), SITE(107544)); ({ const Value t170830[] = {({ Value t170831 = get(P15_72165, NM(103), SITE(107545)); add(t170831, get(a2_72164, NM(7), SITE(107546))); })}; invoke(t170829, NM(42), SITE(107547), t170830, uint32_t(1)); }); }); add(t170833, ({ const Value t170832 = get(a2_72164, NM(145), SITE(107548)); truthy(t170832) ? t170832 : Value(0.0); })); }), get(a2_72164, NM(493), SITE(107549))}; invoke(t170827, NM(593), SITE(107550), t170828, uint32_t(2)); }); }); f1932(t170836, a2_72164, t170837, t170838, ({ Value t170835 = get(K2_72163, NM(116), SITE(107551)); (num(t170835) / num(({ Value t170834 = get(a2_72164, NM(493), SITE(107552)); add(t170834, get(K2_72163, NM(587), SITE(107553))); }))); })); });
return undefined;
}
// stone 70804
Value w11672(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72235 = c[0]; Value a2_72236 = c[1]; Value x_72237 = c[2]; Value y_72238 = c[3]; Value m3_72239 = c[4]; Value t_72240 = c[5]; Value line10_72241 = c[6]; 
Value P15_72242 = ({ const Value t170972[] = {K2_72235, a2_72236, x_72237, y_72238, m3_72239, line10_72241}; call(G.pen2_2224, undefined, t170972, uint32_t(6)); }); Value k_72243 = ({ const Value t170973 = get(a2_72236, NM(111), SITE(107655)); truthy(t170973) ? t170973 : Value(1.0); });
if (truthy(get(a2_72236, NM(66), SITE(107656)))) {
{
Value g_72244 = ({ const Value t170974 = get(K2_72235, NM(186), SITE(107657)); ({ const Value t170975[] = {x_72237, Value((num(y_72238) - (0.08 * num(m3_72239)))), Value(0.0), x_72237, Value((num(y_72238) - (0.08 * num(m3_72239)))), Value((0.9 * num(m3_72239)))}; invoke(t170974, NM(44), SITE(107658), t170975, uint32_t(6)); }); });
(void)({ const Value t170976 = g_72244; ({ const Value t170977[] = {Value(0.0), TX(11963)}; invoke(t170976, NM(45), SITE(107659), t170977, uint32_t(2)); }); });
(void)({ const Value t170978 = g_72244; ({ const Value t170979[] = {Value(1.0), TX(11964)}; invoke(t170978, NM(45), SITE(107660), t170979, uint32_t(2)); }); });
(void)({ const Value t170980 = g_72244; set(get(K2_72235, NM(186), SITE(107661)), NM(27), t170980, SITE(107662)); t170980; });
(void)({ const Value t170981 = get(K2_72235, NM(186), SITE(107663)); ({ const Value t170982[] = {Value((num(x_72237) - (0.9 * num(m3_72239)))), Value((num(y_72238) - num(m3_72239))), Value((1.8 * num(m3_72239))), Value((1.8 * num(m3_72239)))}; invoke(t170981, NM(46), SITE(107664), t170982, uint32_t(4)); }); });
}
}
(void)({ const Value t170983 = P15_72242; ({ const Value t170984[] = {listed({listed({Value(((-0.17) * num(k_72243))), Value(0.0)}), listed({Value(((-0.19) * num(k_72243))), Value(0.1)}), listed({Value(((-0.09) * num(k_72243))), Value(0.19)}), listed({Value((0.1 * num(k_72243))), Value(0.18)}), listed({Value((0.18 * num(k_72243))), Value(0.09)}), listed({Value((0.15 * num(k_72243))), Value(0.0)})}), (truthy(get(a2_72236, NM(66), SITE(107666))) ? TX(11965) : ({ const Value t170985[] = {({ const Value t170986 = get(a2_72236, NM(512), SITE(107665)); truthy(t170986) ? t170986 : TX(11966); })}; call(t_72240, undefined, t170985, uint32_t(1)); }))}; invoke(t170983, NM(581), SITE(107667), t170984, uint32_t(2)); }); });
return undefined;
}
// bike 70995
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72558 = c[0]; Value a2_72559 = c[1]; Value x_72560 = c[2]; Value y_72561 = c[3]; Value m3_72562 = c[4]; Value t_72563 = c[5]; Value line10_72564 = c[6]; 
Value P15_72565 = ({ const Value t171322[] = {K2_72558, a2_72559, x_72560, y_72561, m3_72562, line10_72564}; call(G.pen2_2224, undefined, t171322, uint32_t(6)); }); Value q2_72566 = ({ const Value t171323[] = {({ const Value t171324 = get(a2_72559, NM(512), SITE(107791)); truthy(t171324) ? t171324 : TX(1395); })}; call(t_72563, undefined, t171323, uint32_t(1)); });
for (Walk t171325(listed({Value((-0.52)), Value(0.52)})); t171325.next();) { Value u_72567 = t171325.now();
{
(void)({ const Value t171326 = get(P15_72565, NM(186), SITE(107792)); invoke(t171326, NM(119), SITE(107793), nullptr, uint32_t(0)); });
(void)({ const Value t171327 = get(P15_72565, NM(186), SITE(107794)); ({ const Value t171328[] = {({ const Value t171329 = P15_72565; ({ const Value t171330[] = {u_72567}; invoke(t171329, NM(477), SITE(107795), t171330, uint32_t(1)); }); }), ({ const Value t171331 = P15_72565; ({ const Value t171332[] = {Value(0.34)}; invoke(t171331, NM(560), SITE(107796), t171332, uint32_t(1)); }); }), Value((0.33 * num(m3_72562))), Value(0.0), Value(G.TAU20_2205)}; invoke(t171327, NM(275), SITE(107797), t171328, uint32_t(5)); }); });
(void)({ Value t171335 = get(P15_72565, NM(186), SITE(107798)); ({ const Value t171334 = ({ const Value t171333[] = {TX(514)}; call(t_72563, undefined, t171333, uint32_t(1)); }); set(t171335, NM(289), t171334, SITE(107799)); t171334; }); });
(void)({ Value t171338 = get(P15_72565, NM(186), SITE(107800)); ({ const Value t171337 = ({ const Value t171336[] = {Value(1.2), Value((0.04 * num(m3_72562)))}; call(G.max9_2201, undefined, t171336, uint32_t(2)); }); set(t171338, NM(290), t171337, SITE(107801)); t171337; }); });
(void)({ const Value t171339 = get(P15_72565, NM(186), SITE(107802)); invoke(t171339, NM(291), SITE(107803), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t171340 = P15_72565; ({ const Value t171341[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value((-0.18)), Value(0.82)}), listed({Value(0.36), Value(0.8)}), listed({Value(0.52), Value(0.34)})}), q2_72566, Value(0.04)}; invoke(t171340, NM(49), SITE(107804), t171341, uint32_t(3)); }); });
(void)({ const Value t171342 = P15_72565; ({ const Value t171343[] = {listed({listed({Value((-0.18)), Value(0.82)}), listed({Value(0.02), Value(0.32)}), listed({Value(0.36), Value(0.8)})}), q2_72566, Value(0.04)}; invoke(t171342, NM(49), SITE(107805), t171343, uint32_t(3)); }); });
(void)({ const Value t171344 = P15_72565; ({ const Value t171345[] = {listed({listed({Value((-0.52)), Value(0.34)}), listed({Value(0.02), Value(0.32)})}), q2_72566, Value(0.035)}; invoke(t171344, NM(49), SITE(107806), t171345, uint32_t(3)); }); });
(void)({ const Value t171346 = P15_72565; ({ const Value t171347[] = {listed({listed({Value((-0.2)), Value(0.94)}), listed({Value((-0.18)), Value(0.82)})}), q2_72566}; invoke(t171346, NM(49), SITE(107807), t171347, uint32_t(2)); }); });
(void)({ const Value t171348 = P15_72565; ({ const Value t171349[] = {listed({listed({Value(0.36), Value(0.8)}), listed({Value(0.33), Value(1.02)}), listed({Value(0.46), Value(1.04)})}), ({ const Value t171350[] = {TX(514)}; call(t_72563, undefined, t171350, uint32_t(1)); }), Value(0.035)}; invoke(t171348, NM(49), SITE(107808), t171349, uint32_t(3)); }); });
if (truthy(get(a2_72559, NM(1178), SITE(107809)))) {
{
(void)({ const Value t171351 = P15_72565; ({ const Value t171352[] = {Value((-0.78)), Value(0.38), Value(0.3), Value(0.34), ({ const Value t171353[] = {TX(12002)}; call(t_72563, undefined, t171353, uint32_t(1)); })}; invoke(t171351, NM(476), SITE(107810), t171352, uint32_t(5)); }); });
(void)({ const Value t171354 = P15_72565; ({ const Value t171355[] = {Value(0.36), Value(0.3), Value(0.24), Value(0.3), ({ const Value t171356[] = {TX(12002)}; call(t_72563, undefined, t171356, uint32_t(1)); })}; invoke(t171354, NM(476), SITE(107811), t171355, uint32_t(5)); }); });
}
}
return undefined;
}
// siren 71119
Value w11722(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72654 = c[0]; Value a2_72655 = c[1]; Value x_72656 = c[2]; Value y_72657 = c[3]; Value m3_72658 = c[4]; 
Value P15_72659 = ({ const Value t171542[] = {K2_72654, a2_72655, x_72656, y_72657, m3_72658}; call(G.pen2_2224, undefined, t171542, uint32_t(5)); }); bool b_72660 = (Jmod((num(get(K2_72654, NM(502), SITE(107929))) * 3.0), 1.0) < 0.5);
for (Walk t171543(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_72660 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t171543.next();) { const Value t171544 = listOf(t171543.now()); Value d_72661 = element(t171544, 0.0); Value q2_72662 = element(t171544, 1.0);
{
(void)({ const Value t171545 = P15_72659; ({ const Value t171546[] = {d_72661, ({ const Value t171547 = get(a2_72655, NM(140), SITE(107930)); truthy(t171547) ? t171547 : Value(1.55); }), Value(0.5), ({ const Value t171548 = K2_72654; ({ const Value t171549[] = {q2_72662, Value(((less(d_72661, Value(0.0), 1) == b_72660) ? 0.3 : 0.08))}; invoke(t171548, NM(555), SITE(107931), t171549, uint32_t(2)); }); }), Value(false)}; invoke(t171545, NM(349), SITE(107932), t171546, uint32_t(5)); }); });
(void)({ const Value t171550 = P15_72659; ({ const Value t171551[] = {d_72661, ({ const Value t171552 = get(a2_72655, NM(140), SITE(107933)); truthy(t171552) ? t171552 : Value(1.55); }), Value(0.09), ({ const Value t171553 = K2_72654; ({ const Value t171554[] = {q2_72662, Value(((less(d_72661, Value(0.0), 1) == b_72660) ? 1.0 : 0.4))}; invoke(t171553, NM(555), SITE(107934), t171554, uint32_t(2)); }); }), Value(false)}; invoke(t171550, NM(349), SITE(107935), t171551, uint32_t(5)); }); });
}
}
return undefined;
}
// a2 72327
Value f11762(Value v_72903, double s2_72904, Value f3_72898, Value n3_72900) { if (missing(s2_72904)) s2_72904 = 1.0; 
return ({ const Value t172339[] = {listed({Value(((num(element(v_72903, 0.0)) * num(n3_72900)) * s2_72904)), Value(((num(element(v_72903, 1.0)) * num(n3_72900)) * s2_72904)), Value(((num(element(v_72903, 2.0)) * num(n3_72900)) * s2_72904))})}; call(f3_72898, undefined, t172339, uint32_t(1)); });
}
// next 74477
Value w11971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73874 = c[0]; 
Value form2_73875 = ({ const Value t174096 = self; ({ const Value t174097[] = {q2_73874}; invoke(t174096, NM(3183), SITE(109541), t174097, uint32_t(1)); }); });
(void)({ const Value t174101 = made(SHAPE(1848), {q2_73874, Value(true), form2_73875, ({ const Value t174098[] = {get(q2_73874, NM(83), SITE(109542)), get(q2_73874, NM(863), SITE(109543)), get(q2_73874, NM(1256), SITE(109544)), get(q2_73874, NM(492), SITE(109545)), add(get(q2_73874, NM(2874), SITE(109546)), Value(1.0)), ({ const Value t174099 = self; ({ const Value t174100[] = {q2_73874, form2_73875}; invoke(t174099, NM(3184), SITE(109547), t174100, uint32_t(2)); }); })}; call(G.shape5_7563, undefined, t174098, uint32_t(6)); })}); set(self, NM(2147), t174101, SITE(109548)); t174101; });
return undefined;
}
// holes 75540
Value w12014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_74120 = c[0]; Value b_74121 = c[1]; 
return (truthy(get(get(self, NM(500), SITE(110501)), NM(497), SITE(110502))) ? ({ const Value t175097 = ({ const Value t175095 = ({ const Value t175094[] = {get(self, NM(500), SITE(110498))}; call(G.ageOf_1840, undefined, t175094, uint32_t(1)); }); ({ const Value t175096[] = {a2_74120, b_74121}; invoke(t175095, NM(1975), SITE(110499), t175096, uint32_t(2)); }); }); ({ const Value t175098[] = {Value(function(w12015, "", 1, {}, 2))}; invoke(t175097, NM(70), SITE(110500), t175098, uint32_t(1)); }); }) : Value(array()));
}
// winter 75614
Value w12024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t175223 = c[0]; if (t175223.undef()) t175223 = get(self, NM(174), SITE(110581)); Value t_74185 = t175223; 
double d_74186 = Jmod(num(({ Value t175224 = get(get(self, NM(500), SITE(110582)), NM(629), SITE(110583)); add(t175224, Value((num(t_74185) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t175229 = ({ const Value t175228 = ({ const Value t175227 = ({ const Value t175226 = get(get(self, NM(104), SITE(110584)), NM(3218), SITE(110585)); !t175226.none() ? t175226 : ({ Value t175225 = G.WINTER_2363; element(t175225, get(get(self, NM(104), SITE(110586)), NM(80), SITE(110587))); }); }); !truthy(t175227) ? t175227 : Value(((d_74186 > 288.0) || (d_74186 < 105.0))); }); truthy(t175228) ? t175228 : Value(equal(get(self, NM(219), SITE(110588)), TX(12048))); }); truthy(t175229) ? t175229 : Value(equal(get(self, NM(219), SITE(110589)), TX(12039))); })) ? 1.0 : 0.0));
}
// when 75784
Value w12033(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74211 = c[0]; 
return ({ const Value t175306[] = {get(q2_74211, NM(268), SITE(110645)), Value(0.28), Value(0.8)}; call(G.ease_267, undefined, t175306, uint32_t(3)); });
}
// P15 76190
Value w12074(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74391 = c.fn->held_()[0]; const Value y_74392 = c.fn->held_()[1];  Value col_74414 = c[0]; Value a2_74415 = c[1]; 
return ({ const Value t175946 = self; ({ const Value t175947[] = {K2_74391, get(y_74392, NM(493), SITE(111153)), col_74414, a2_74415}; invoke(t175946, NM(193), SITE(111154), t175947, uint32_t(4)); }); });
}
// function 76970
Value w12138(const Call& c) { (void)c;     Value p_74785 = c[0]; 
return ({ const Value t177068 = ({ const Value t177066 = p_74785; ({ const Value t177067[] = {TX(1)}; invoke(t177066, NM(20), SITE(112079), t177067, uint32_t(1)); }); }); ({ const Value t177069[] = {Value(function(w12139, "", 1, {}, 2))}; invoke(t177068, NM(16), SITE(112080), t177069, uint32_t(1)); }); });
}
// more 77449
Value w12175(const Call& c) { (void)c;   const Value box11_75223 = c.fn->held_()[0]; const Value f3_75224 = c.fn->held_()[1]; const double E2_75229 = num(c.fn->held_()[2]);  Value z_75244 = c[0]; 
return Value(({ double t177879 = ({ double t177877 = f12171(z_75244, box11_75223, E2_75229, f3_75224); (t177877 * f12172(z_75244, box11_75223, E2_75229, f3_75224)); }); (t177879 / ({ double t177878 = (((num(get(box11_75223, NM(4), SITE(112815))) * num(z_75244)) / num(f3_75224)) + 6.0); (t177878 * (((num(get(box11_75223, NM(140), SITE(112816))) * num(z_75244)) / num(f3_75224)) + 4.0)); })); }));
}
// ink 77779
Value w12192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75569 = c[0]; Value lw_75570 = c[1]; 
if (!truthy(s2_75569)) {
return undefined;
}
Value x_75571 = get(self, NM(7), SITE(113169));
(void)({ const Value t178370 = (equal(s2_75569, Value(1.0)) ? G.INK4_2413 : s2_75569); set(x_75571, NM(289), t178370, SITE(113170)); t178370; });
(void)({ const Value t178373 = ({ const Value t178371 = self; ({ const Value t178372[] = {lw_75570}; invoke(t178371, NM(4), SITE(113171), t178372, uint32_t(1)); }); }); set(x_75571, NM(290), t178373, SITE(113172)); t178373; });
(void)({ const Value t178374 = x_75571; invoke(t178374, NM(291), SITE(113173), nullptr, uint32_t(0)); });
return undefined;
}
// pegboard 78242
Value w12241(const Call& c) { Globals& G = *now_; (void)c;     Value p_75777 = c[0]; Value t178869 = c[1]; if (t178869.undef()) t178869 = Value(object()); Value s2_75778 = t178869; 
(void)({ const Value t178870 = p_75777; ({ const Value t178871[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12120)}; invoke(t178870, NM(61), SITE(113455), t178871, uint32_t(5)); }); });
if (less(get(p_75777, NM(152), SITE(113456)), Value(40.0), 1)) {
{ double a2_75779 = 0.06;
for (; (a2_75779 < 1.24); (void)(a2_75779 = (a2_75779 + 0.08))) {
{ double b_75780 = 0.06;
for (; (b_75780 < 0.76); (void)(b_75780 = (b_75780 + 0.08))) {
(void)({ const Value t178874 = p_75777; ({ const Value t178875[] = {Value(a2_75779), Value(b_75780), Value(0.012), Value(0.012), TX(12121), Value(0.0)}; invoke(t178874, NM(61), SITE(113457), t178875, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t178876 = G.SPAN_2450; ({ const Value t178877[] = {Value(function(w12242, "", 2, {s2_75778, p_75777}, 2))}; invoke(t178876, NM(21), SITE(113458), t178877, uint32_t(1)); }); });
(void)({ const Value t178878 = p_75777; ({ const Value t178879[] = {TX(12122), TX(12123), TX(1840), Value(0.02)}; invoke(t178878, NM(550), SITE(113459), t178879, uint32_t(4)); }); });
(void)({ const Value t178880 = p_75777; ({ const Value t178881[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2420, Value(0.03)}; invoke(t178880, NM(117), SITE(113460), t178881, uint32_t(3)); }); });
(void)({ const Value t178882 = p_75777; ({ const Value t178883[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4381), Value(0.035)}; invoke(t178882, NM(117), SITE(113461), t178883, uint32_t(3)); }); });
(void)({ const Value t178884 = p_75777; ({ const Value t178885[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2418, Value(0.014)}; invoke(t178884, NM(117), SITE(113462), t178885, uint32_t(3)); }); });
(void)({ const Value t178886 = p_75777; ({ const Value t178887[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4284), Value(0.035)}; invoke(t178886, NM(117), SITE(113463), t178887, uint32_t(3)); }); });
(void)({ const Value t178888 = p_75777; ({ const Value t178889[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2418, Value(0.014)}; invoke(t178888, NM(117), SITE(113464), t178889, uint32_t(3)); }); });
(void)({ const Value t178890 = p_75777; ({ const Value t178891[] = {TX(12124), Value(0.0), G.BLACK6_2423, Value(0.02)}; invoke(t178890, NM(550), SITE(113465), t178891, uint32_t(4)); }); });
(void)({ const Value t178892 = p_75777; ({ const Value t178893[] = {TX(12125), Value(0.0), G.STEEL4_2418, Value(0.018)}; invoke(t178892, NM(550), SITE(113466), t178893, uint32_t(4)); }); });
return undefined;
}
// function 78562
Value w12297(const Call& c) { (void)c;   const Value p_75931 = c.fn->held_()[0]; const Value r4_75933 = c.fn->held_()[1];  const Value t179381 = listOf(c[0]); Value x_75934 = element(t179381, 0.0); Value y_75935 = element(t179381, 1.0); Value n3_75936 = c[1]; 
return ({ const Value t179382 = p_75931; ({ const Value t179383[] = {x_75934, y_75935, Value(function(w12298, "", 1, {n3_75936, r4_75933}, 2))}; invoke(t179382, NM(664), SITE(113743), t179383, uint32_t(3)); }); });
}
// leaf 78581
Value w12300(const Call& c) { (void)c;     Value p_75944 = c[0]; Value h4_75945 = c[1]; 
(void)({ const Value t179408 = p_75944; ({ const Value t179409[] = {glue({TX(1918), Value((num(h4_75945) * 0.1)), TX(67), Value((num(h4_75945) * 0.5)), TX(67), Value(((-num(h4_75945)) * 0.08)), TX(67), h4_75945}), Value(0.0), TX(12238), Value(0.012)}; invoke(t179408, NM(550), SITE(113753), t179409, uint32_t(4)); }); });
for (Walk t179410(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t179410.next();) { const Value t179411 = listOf(t179410.now()); Value y_75946 = element(t179411, 0.0); Value d_75947 = element(t179411, 1.0);
(void)({ const Value t179412 = p_75944; ({ const Value t179413[] = {glue({TX(4367), Value((num(h4_75945) * num(y_75946))), TX(12239), Value(((num(d_75947) * num(h4_75945)) * 0.16)), TX(67), Value((num(h4_75945) * 0.16)), TX(67), Value(((num(d_75947) * num(h4_75945)) * 0.34)), TX(67), Value((num(h4_75945) * 0.04)), TX(12239), Value((((-num(d_75947)) * num(h4_75945)) * 0.14)), TX(67), Value(((-num(h4_75945)) * 0.16)), TX(67), Value((((-num(d_75947)) * num(h4_75945)) * 0.34)), TX(67), Value(((-num(h4_75945)) * 0.04)), TX(4007)}), TX(4660), TX(12240), Value(0.005)}; invoke(t179412, NM(550), SITE(113754), t179413, uint32_t(4)); }); });
}
return undefined;
}
// C7 78785
Value f12324(Value a2_76020, Value b_76021, bool late3_76017) { 
return (late3_76017 ? b_76021 : a2_76020);
}
// sack 78863
Value w12331(const Call& c) { Globals& G = *now_; (void)c;     Value p_76044 = c[0]; Value t179593 = c[1]; if (t179593.undef()) t179593 = Value(0.55); Value h4_76045 = t179593; 
(void)({ const Value t179594 = p_76044; ({ const Value t179595[] = {glue({TX(89), Value(((-num(h4_76045)) * 0.36)), TX(12304), Value(((-num(h4_76045)) * 0.46)), TX(67), Value((num(h4_76045) * 0.5)), TX(67), Value(((-num(h4_76045)) * 0.22)), TX(67), Value((num(h4_76045) * 0.82)), TX(473), Value(((-num(h4_76045)) * 0.28)), TX(67), h4_76045, TX(2089), Value((num(h4_76045) * 0.28)), TX(473), Value((num(h4_76045) * 0.22)), TX(67), Value((num(h4_76045) * 0.82)), TX(393), Value((num(h4_76045) * 0.46)), TX(67), Value((num(h4_76045) * 0.5)), TX(67), Value((num(h4_76045) * 0.36)), TX(11857)}), TX(12305), G.INK5_2482, Value(0.01)}; invoke(t179594, NM(550), SITE(113865), t179595, uint32_t(4)); }); });
{ double n3_76046 = 0.0;
for (; (n3_76046 < 5.0); (n3_76046 = (n3_76046 + 1.0))) {
(void)({ const Value t179597 = p_76044; ({ const Value t179598[] = {listed({listed({Value(((-num(h4_76045)) * 0.34)), Value((num(h4_76045) * (0.12 + (n3_76046 * 0.15))))}), listed({Value((num(h4_76045) * 0.34)), Value((num(h4_76045) * (0.1 + (n3_76046 * 0.15))))})}), TX(12306), Value(0.007)}; invoke(t179597, NM(117), SITE(113866), t179598, uint32_t(3)); }); });
} }
(void)({ const Value t179599 = p_76044; ({ const Value t179600[] = {TX(12307), Value(0.0), Value((num(h4_76045) * 0.34)), Value((num(h4_76045) * 0.18)), TX(12308)}; invoke(t179599, NM(174), SITE(113867), t179600, uint32_t(5)); }); });
for (Walk t179601(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t179601.next();) { const Value t179602 = listOf(t179601.now()); Value a2_76047 = element(t179602, 0.0); Value b_76048 = element(t179602, 1.0);
(void)({ const Value t179603 = p_76044; ({ const Value t179604[] = {Value((num(a2_76047) * num(h4_76045))), Value((num(b_76048) * num(h4_76045))), Value(function(w12332, "", 1, {h4_76045}, 2))}; invoke(t179603, NM(664), SITE(113868), t179604, uint32_t(3)); }); });
}
return undefined;
}
// soilWet 80120
Value w12420(const Call& c) { (void)c;     Value w_76532 = c[0]; 
return Value(equal(get(get(w_76532, NM(104), SITE(114474)), NM(80), SITE(114475)), TX(509)));
}
// tintOf 80526
Value w12430(const Call& c) { (void)c;     Value a2_76567 = c[0]; Value b_76568 = c[1]; Value k_76569 = c[2]; 
double l_76570 = Jpow(({ double t180528 = (0.75 + (0.3963377774 * num(a2_76567))); (t180528 + (0.2158037573 * num(b_76568))); }), 3.0); double m3_76571 = Jpow(({ double t180529 = (0.75 - (0.1055613458 * num(a2_76567))); (t180529 - (0.0638541728 * num(b_76568))); }), 3.0); double s2_76572 = Jpow(({ double t180530 = (0.75 - (0.0894841775 * num(a2_76567))); (t180530 - (1.291485548 * num(b_76568))); }), 3.0); double r4_76573 = Jmax(0.02, (((4.0767416621 * l_76570) - (3.3077115913 * m3_76571)) + (0.2309699292 * s2_76572))); double g_76574 = Jmax(0.02, ((((-1.2684380046) * l_76570) + (2.6097574011 * m3_76571)) - (0.3413193965 * s2_76572))); double c2_76575 = Jmax(0.02, ((((-0.0041960863) * l_76570) - (0.7034186147 * m3_76571)) + (1.707614701 * s2_76572))); double y_76576 = (((0.2126 * r4_76573) + (0.7152 * g_76574)) + (0.0722 * c2_76575));
return listed({Value(Jpow((r4_76573 / y_76576), num(k_76569))), Value(Jpow((g_76574 / y_76576), num(k_76569))), Value(Jpow((c2_76575 / y_76576), num(k_76569)))});
}
// function 80615
Value w12442(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76625 = c[0]; 
Value o_76626 = Value(array());
{ double i_76627 = 1.0;
for (; ({ double t180637 = i_76627; less(Value(t180637), lengthOf(r4_76625, SITE(114494)), 0); }); (void)(i_76627 = (i_76627 + 3.0))) {
(void)({ const Value t180638 = o_76626; ({ const Value t180639[] = {element(r4_76625, i_76627), Value(({ Value t180641 = element(r4_76625, (i_76627 + 1.0)); (num(t180641) * std::cos(({ Value t180640 = element(r4_76625, (i_76627 + 2.0)); (num(t180640) * G.RAD7_2569); }))); })), Value(({ Value t180643 = element(r4_76625, (i_76627 + 1.0)); (num(t180643) * std::sin(({ Value t180642 = element(r4_76625, (i_76627 + 2.0)); (num(t180642) * G.RAD7_2569); }))); }))}; invoke(t180638, NM(2), SITE(114495), t180639, uint32_t(3)); }); });
} }
return o_76626;
}
// function 82004
Value w12538(const Call& c) { (void)c;   Box* l_77176 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_77178 = c[0]; Value z_77179 = c[1]; 
return ({ const Value t181818 = get(get(l_77176->v, NM(827), SITE(115244)), NM(1450), SITE(115245)); ({ const Value t181819[] = {g_77178, z_77179}; invoke(t181818, NM(1529), SITE(115246), t181819, uint32_t(2)); }); });
}
// airOf 82127
Value w12548(const Call& c) { Globals& G = *now_; (void)c;     Value place9_77220 = c[0]; Value open11_77221 = c[1]; 
Value o_77222 = ({ Obj* t181910 = object(2); copyInto(t181910, place9_77220); t181910->put(NM(720), ({ 0.0; undefined; })); Value{t181910}; });
for (Walk t181911(G.AIRS_2700); t181911.next();) { Value k_77223 = t181911.now();
if (({ Value t181912 = element(open11_77221, k_77223); !equal(t181912, ({ 0.0; undefined; })); })) {
(void)({ const Value t181913 = element(open11_77221, k_77223); put(o_77222, k_77223, t181913); t181913; });
}
}
return o_77222;
}
// leaf4 87059
Value f12558(double e_77287, double len3_77288, Value col_77289, Value X_77277, Value Y_77278, Value P15_77271) { 
double u_77290 = (M_PI * e_77287); Value up6_77291 = Value(array()); Value lo_77292 = Value(array());
{ double k_77293 = 0.0;
for (; (k_77293 <= 6.0); (k_77293 = (k_77293 + 1.0))) {
{
double v_77294 = (k_77293 / 6.0); Value x_77295 = add(X_77277, Value(((std::cos(u_77290) * len3_77288) * v_77294))); double y_77296 = (num(add(Y_77278, Value((((std::sin(u_77290) * len3_77288) * v_77294) * 0.92)))) - ((0.95 * v_77294) * v_77294)); double w_77297 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_77294 * 0.9))))), 0.7));
(void)({ const Value t182022 = up6_77291; ({ const Value t182023[] = {listed({x_77295, Value((y_77296 + (w_77297 * 0.45)))})}; invoke(t182022, NM(2), SITE(115364), t182023, uint32_t(1)); }); });
(void)({ const Value t182024 = lo_77292; ({ const Value t182025[] = {listed({x_77295, Value((y_77296 - (w_77297 * 0.75)))})}; invoke(t182024, NM(1185), SITE(115365), t182025, uint32_t(1)); }); });
}
} }
(void)({ const Value t182026 = P15_77271; ({ const Value t182027[] = {({ Arr* t182028 = array(2); spread(t182028, up6_77291); spread(t182028, lo_77292); Value{t182028}; }), ({ const Value t182029 = get(P15_77271, NM(1199), SITE(115366)); ({ const Value t182030[] = {col_77289, Value(0.35)}; invoke(t182029, NM(584), SITE(115367), t182030, uint32_t(2)); }); }), Value(false)}; invoke(t182026, NM(562), SITE(115368), t182027, uint32_t(3)); }); });
return undefined;
}
// malga 87432
Value w12585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77527 = c[0]; Value i_77528 = c[1]; Value T6_77529 = c[2]; 
Value P15_77530 = f477(K2_77527, T6_77529, made(SHAPE(1563), {Value(1.0), Value((less(({ const Value t182670 = T6_77529; ({ const Value t182671[] = {Value(1.0)}; invoke(t182670, NM(61), SITE(115727), t182671, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77531 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182672 = P15_77530; ({ const Value t182673[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2708, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182672, NM(282), SITE(115728), t182673, uint32_t(9)); }); });
(void)({ const Value t182674 = P15_77530; ({ const Value t182675[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77531, Value(false)}; invoke(t182674, NM(476), SITE(115729), t182675, uint32_t(6)); }); });
(void)({ const Value t182676 = P15_77530; ({ const Value t182677[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77528, NM(492), SITE(115730))}; invoke(t182676, NM(569), SITE(115731), t182677, uint32_t(9)); }); });
(void)({ const Value t182678 = P15_77530; ({ const Value t182679[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182678, NM(282), SITE(115732), t182679, uint32_t(9)); }); });
(void)({ const Value t182680 = P15_77530; ({ const Value t182681[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77531}; invoke(t182680, NM(476), SITE(115733), t182681, uint32_t(5)); }); });
(void)({ const Value t182682 = P15_77530; ({ const Value t182683[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77528, NM(492), SITE(115734)), Value(1.0))}; invoke(t182682, NM(569), SITE(115735), t182683, uint32_t(9)); }); });
(void)({ const Value t182684 = P15_77530; ({ const Value t182685[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77528, NM(492), SITE(115736)), Value(2.0))}; invoke(t182684, NM(569), SITE(115737), t182685, uint32_t(9)); }); });
(void)({ const Value t182686 = P15_77530; ({ const Value t182687[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182686, NM(476), SITE(115738), t182687, uint32_t(5)); }); });
(void)({ const Value t182688 = P15_77530; ({ const Value t182689[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182688, NM(476), SITE(115739), t182689, uint32_t(5)); }); });
(void)({ const Value t182690 = P15_77530; ({ const Value t182691[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182690, NM(573), SITE(115740), t182691, uint32_t(7)); }); });
(void)({ const Value t182692 = P15_77530; ({ const Value t182693[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77530, NM(190), SITE(115741)), Value(0.9)}; invoke(t182692, NM(210), SITE(115742), t182693, uint32_t(3)); }); });
(void)({ const Value t182694 = P15_77530; ({ const Value t182695[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182694, NM(562), SITE(115743), t182695, uint32_t(3)); }); });
{ double e_77532 = 0.0;
for (; (e_77532 < 4.0); (e_77532 = (e_77532 + 1.0))) {
(void)({ const Value t182697 = P15_77530; ({ const Value t182698[] = {Value(((-5.0) + (e_77532 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182697, NM(476), SITE(115744), t182698, uint32_t(6)); }); });
} }
if (less(get(K2_77527, NM(613), SITE(115745)), Value(0.3), 0)) {
(void)({ Value t182700; t182700 = ({ const Value t182701 = K2_77527; const Value t182702 = get(t182701, NM(1575), SITE(115746)); if (t182702.none()) goto L182699; ({ const Value t182703[] = {made(SHAPE(1892), {get(i_77528, NM(103), SITE(115747)), get(i_77528, NM(493), SITE(115748)), Value(double(i32(num(get(i_77528, NM(492), SITE(115749)))) & i32(4095.0))), get(T6_77529, NM(61), SITE(115750))}), TX(11684), made(SHAPE(1117), {Value(5.0)})}; call(t182702, t182701, t182703, uint32_t(3)); }); }); L182699: t182700; });
}
return undefined;
}
// ink2 87704
Value f12606(Value q2_77716, Value css12_77700, Value K2_77694) { Globals& G = *now_; 
return ({ const Value t183302[] = {({ const Value t183303 = K2_77694; ({ const Value t183304[] = {({ const Value t183305 = get(K2_77694, NM(207), SITE(116127)); ({ const Value t183306[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t183305, NM(193), SITE(116128), t183306, uint32_t(1)); }); }), get(get(K2_77694, NM(207), SITE(116129)), NM(579), SITE(116130)), Value((0.5 * num(({ const Value t183307[] = {get(q2_77716, NM(302), SITE(116131)), Value(2.0), Value(0.2)}; call(G.ease_267, undefined, t183307, uint32_t(3)); }))))}; invoke(t183303, NM(556), SITE(116132), t183304, uint32_t(3)); }); })}; call(css12_77700, undefined, t183302, uint32_t(1)); });
}
// vineyards 88294
Value w12680(const Call& c) { Globals& G = *now_; (void)c;     Value X_78064 = c[0]; Value z_78065 = c[1]; Value base11_78066 = c[2]; Value k_78067 = c[3]; Value sd_78068 = c[4]; Value w_78069 = c[5]; 
Value V5_78070 = get(G.LEVEL4_2758, NM(3284), SITE(116651)); Value B14_78071 = ({ const Value t184162[] = {w_78069, X_78064}; call(G.far3_1205, undefined, t184162, uint32_t(2)); }); Value R6_78072 = ({ const Value t184163[] = {sd_78068, add(Value(1430.0), k_78067), Value((num(X_78064) / ((num(z_78065) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t184163, uint32_t(3)); }); Value q2_78073 = ({ const Value t184164[] = {sd_78068, add(Value(1440.0), k_78067), Value((num(X_78064) / ((num(z_78065) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t184164, uint32_t(3)); });
if (less(z_78065, Value(62.0), 0)) {
return Value(({ double t184166 = ({ Value t184165 = add(V5_78070, Value(2.0)); Jmax(num(t184165), (num(base11_78066) - 3.0)); }); (t184166 + (0.4 * num(q2_78073))); }));
}
if (less(z_78065, Value(80.0), 0)) {
return Value(({ double t184168 = ({ Value t184167 = add(V5_78070, Value(1.6)); Jmax(num(t184167), (num(base11_78066) - 5.0)); }); (t184168 + (0.4 * num(q2_78073))); }));
}
if (less(z_78065, B14_78071, 0)) {
return Value((num(V5_78070) - 3.0));
}
double d_78074 = (num(z_78065) - Jmax(80.0, num(B14_78071)));
return ({ Value t184170 = ({ Value t184169 = add(V5_78070, Value(4.0)); add(t184169, Value(((1.0 - std::exp(((-d_78074) / 900.0))) * (205.0 + (60.0 * num(R6_78072)))))); }); add(t184170, Value(((1.4 + (num(z_78065) * 0.008)) * num(q2_78073)))); });
}
// ashore 88630
Value w12720(const Call& c) { (void)c;     Value f3_78270 = c[0]; 
return ({ const Value t184530 = global(NM(50), SITE(116894)); ({ const Value t184531[] = {Value(function(w12721, "", 3, {f3_78270}, 2)), made(SHAPE(1002), {f3_78270})}; invoke(t184530, NM(55), SITE(116895), t184531, uint32_t(2)); }); });
}
// function 90896
Value w12921(const Call& c) { (void)c;   const Value K2_79182 = c.fn->held_()[0]; const Value i_79183 = c.fn->held_()[1];  Value X_79204 = c[0]; 
return ({ const Value t186785 = get(K2_79182, NM(104), SITE(118203)); ({ const Value t186786[] = {X_79204, Value((num(get(i_79183, NM(493), SITE(118204))) - 9.0))}; invoke(t186785, NM(81), SITE(118205), t186786, uint32_t(2)); }); });
}
// cells2 92347
Value w13070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79924 = c[0]; Value type_79925 = c[1]; Value z_79926 = c[2]; Value G23_79927 = c[3]; Value key7_79928 = c[4]; Value f3_79929 = c[5]; 
double m3_79930 = ({ Value t188543 = get(K2_79924, NM(116), SITE(119347)); (num(t188543) / num(add(z_79926, get(K2_79924, NM(587), SITE(119348))))); }); Value sd_79931 = get(get(K2_79924, NM(500), SITE(119349)), NM(492), SITE(119350)); Value xl_79932 = ({ const Value t188544 = K2_79924; ({ const Value t188545[] = {get(K2_79924, NM(103), SITE(119351)), z_79926}; invoke(t188544, NM(592), SITE(119352), t188545, uint32_t(2)); }); }); double a2_79933 = (std::floor((({ Value t188546 = get(K2_79924, NM(103), SITE(119353)); (num(t188546) - ((num(xl_79932) - num(get(get(K2_79924, NM(476), SITE(119354)), NM(7), SITE(119355)))) / m3_79930)); }) / num(G23_79927))) - 1.0); double b_79934 = std::ceil((num(({ Value t188547 = get(K2_79924, NM(103), SITE(119356)); add(t188547, Value(((num(get(K2_79924, NM(595), SITE(119357))) - num(xl_79932)) / m3_79930))); })) / num(G23_79927))); Value ink2_79935 = ({ const Value t188548 = K2_79924; ({ const Value t188549[] = {get(K2_79924, NM(49), SITE(119358)), Value(0.75)}; invoke(t188548, NM(555), SITE(119359), t188549, uint32_t(2)); }); });
{ Box* i_79936 = box(Value(a2_79933));
for (bool t188550 = false;; t188550 = true) { if (t188550) { i_79936 = box(i_79936->v); (i_79936->v = Value((num(i_79936->v) + 1.0)));
 } if (!less(i_79936->v, Value(b_79934), 2)) break;
{
double X_79937 = (num(i_79936->v) * num(G23_79927)); Value t_79938 = ({ const Value t188551[] = {K2_79924, Value(X_79937), add(Value(X_79937), G23_79927)}; call(G.homeAt_1029, undefined, t188551, uint32_t(3)); });
if (truthy(({ const bool t188557 = ((!truthy(t_79938) || !equal(({ const Value t188552[] = {K2_79924, t_79938}; call(G.typeOf_2934, undefined, t188552, uint32_t(2)); }), type_79925)) || !truthy(({ const Value t188553 = K2_79924; ({ const Value t188554[] = {Value((X_79937 + (num(G23_79927) / 2.0))), Value(((num(G23_79927) / 2.0) + 18.0))}; invoke(t188553, NM(598), SITE(119360), t188554, uint32_t(2)); }); }))); t188557 ? Value(t188557) : ({ const Value t188555 = get(K2_79924, NM(450), SITE(119361)); ({ const Value t188556[] = {Value(function(w13071, "", 1, {Value(X_79937), G23_79927}, 2))}; invoke(t188555, NM(73), SITE(119362), t188556, uint32_t(1)); }); }); }))) {
continue;
}
Value r4_79939 = Value(function(w13072, "r4", 1, {sd_79931, key7_79928, Value(reinterpret_cast<uint64_t>(i_79936), 0)}, 2)); Value x_79940 = ({ const Value t188558 = K2_79924; ({ const Value t188559[] = {Value(X_79937), z_79926}; invoke(t188558, NM(592), SITE(119363), t188559, uint32_t(2)); }); }); Value y_79941 = add(({ const Value t188560 = K2_79924; ({ const Value t188561[] = {({ const Value t188562 = get(K2_79924, NM(500), SITE(119364)); ({ const Value t188563[] = {Value((X_79937 + (num(G23_79927) / 2.0)))}; invoke(t188562, NM(42), SITE(119365), t188563, uint32_t(1)); }); }), z_79926}; invoke(t188560, NM(593), SITE(119366), t188561, uint32_t(2)); }); }), Value(2.0));
Value on14_79942 = ({ const Value t188564[] = {K2_79924, i_79936->v}; call(G.flick2_2841, undefined, t188564, uint32_t(2)); });
(void)({ const Value t188565 = K2_79924; ({ const Value t188566[] = {glue({type_79925, on14_79942, TX(115), i_79936->v}), x_79940, y_79941, Value(m3_79930), listed({Value((-4.0)), Value(26.0), add(G23_79927, Value(5.0)), Value(2.5)}), Value(function(w13073, "", 2, {f3_79929, r4_79939, Value(reinterpret_cast<uint64_t>(i_79936), 0), Value(X_79937), on14_79942}, 2)), Value(function(w13074, "", 1, {x_79940, y_79941, Value(m3_79930), ink2_79935, r4_79939}, 2))}; invoke(t188565, NM(400), SITE(119367), t188566, uint32_t(7)); }); });
}
} }
return undefined;
}
// dusk4 93392
Value w13120(const Call& c) { (void)c;     Value e_80048 = c[0]; 
return Value(less(get(e_80048, NM(65), SITE(119448)), Value(0.45), 1));
}
// shade5 93671
Value w13148(const Call& c) { (void)c;     Value K2_80176 = c[0]; Value P15_80177 = c[1]; Value l_80178 = c[2]; Value d_80179 = c[3]; Value al_80180 = c[4]; 
Value c2_80181 = get(K2_80176, NM(186), SITE(119569));
(void)({ const Value t188902 = c2_80181; invoke(t188902, NM(35), SITE(119570), nullptr, uint32_t(0)); });
(void)({ const Value t188903 = P15_80177; ({ const Value t188904[] = {l_80178}; invoke(t188903, NM(314), SITE(119571), t188904, uint32_t(1)); }); });
(void)({ const Value t188905 = c2_80181; invoke(t188905, NM(121), SITE(119572), nullptr, uint32_t(0)); });
(void)({ const Value t188906 = P15_80177; ({ const Value t188907[] = {d_80179, al_80180}; invoke(t188906, NM(215), SITE(119573), t188907, uint32_t(2)); }); });
(void)({ const Value t188908 = c2_80181; invoke(t188908, NM(40), SITE(119574), nullptr, uint32_t(0)); });
return undefined;
}
// hoodoos 93933
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80357 = c[0]; Value i_80358 = c[1]; Value T6_80359 = c[2]; 
Value P15_80360 = ({ const Value t189381[] = {K2_80357, T6_80359}; call(G.kit3_2990, undefined, t189381, uint32_t(2)); }); Value s2_80361 = get(i_80358, NM(492), SITE(119818)); double n3_80362 = 11.0;
(void)({ const Value t189382 = P15_80360; ({ const Value t189383[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t189384 = K2_80357; ({ const Value t189385[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t189384, NM(584), SITE(119819), t189385, uint32_t(2)); }); })}; invoke(t189382, NM(562), SITE(119820), t189383, uint32_t(2)); }); });
Value l_80363 = ({ const Value t189388 = ({ const Value t189386 = global(NM(122), SITE(119821)); ({ const Value t189387[] = {made(SHAPE(6), {Value(n3_80362)}), Value(function(w13177, "", 2, {s2_80361}, 2))}; invoke(t189386, NM(123), SITE(119822), t189387, uint32_t(2)); }); }); ({ const Value t189389[] = {Value(function(w13178, "", 2, {}, 2))}; invoke(t189388, NM(78), SITE(119823), t189389, uint32_t(1)); }); });
for (Walk t189390(l_80363); t189390.next();) { const Value t189391 = listOf(t189390.now()); Value a2_80368 = element(t189391, 0.0); Value h4_80369 = element(t189391, 1.0); Value w_80370 = element(t189391, 2.0); Value e_80371 = element(t189391, 3.0);
{
Value L5_80372 = Value(array()); Value R6_80373 = Value(array()); double k_80374 = 6.0;
{ double q2_80375 = 0.0;
for (; (q2_80375 <= k_80374); (q2_80375 = (q2_80375 + 1.0))) {
{
double u_80376 = (q2_80375 / k_80374); double t_80377 = (num(w_80370) * ((0.62 - (0.26 * u_80376)) + (0.16 * std::sin(num(add(Value((q2_80375 * 2.3)), e_80371))))));
(void)({ const Value t189393 = L5_80372; ({ const Value t189394[] = {listed({Value((num(a2_80368) - t_80377)), Value((num(h4_80369) * u_80376))})}; invoke(t189393, NM(2), SITE(119824), t189394, uint32_t(1)); }); });
(void)({ const Value t189395 = R6_80373; ({ const Value t189396[] = {listed({add(a2_80368, Value(t_80377)), Value((num(h4_80369) * u_80376))})}; invoke(t189395, NM(2), SITE(119825), t189396, uint32_t(1)); }); });
}
} }
(void)({ const Value t189397[] = {K2_80357, P15_80360, ({ Arr* t189398 = array(2); spread(t189398, L5_80372); spread(t189398, ({ const Value t189399 = R6_80373; invoke(t189399, NM(59), SITE(119826), nullptr, uint32_t(0)); })); Value{t189398}; }), ({ Value t189400 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t189400, Jmod(num(e_80371), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_3002, undefined, t189397, uint32_t(6)); });
(void)({ const Value t189401 = P15_80360; ({ const Value t189402[] = {listed({listed({add(a2_80368, Value((num(w_80370) * 0.1))), Value(0.0)}), listed({add(a2_80368, Value((num(w_80370) * 0.1))), h4_80369}), listed({add(a2_80368, Value((num(w_80370) * 0.36))), h4_80369}), listed({add(a2_80368, Value((num(w_80370) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t189401, NM(215), SITE(119827), t189402, uint32_t(2)); }); });
(void)({ const Value t189403 = P15_80360; ({ const Value t189404[] = {listed({listed({Value((num(a2_80368) - (num(w_80370) * 0.7))), h4_80369}), listed({Value((num(a2_80368) - (num(w_80370) * 0.6))), add(h4_80369, Value((num(w_80370) * 0.5)))}), listed({a2_80368, add(h4_80369, Value((num(w_80370) * 0.74)))}), listed({add(a2_80368, Value((num(w_80370) * 0.66))), add(h4_80369, Value((num(w_80370) * 0.46)))}), listed({add(a2_80368, Value((num(w_80370) * 0.74))), h4_80369})}), ({ const Value t189405 = K2_80357; ({ const Value t189406[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t189405, NM(584), SITE(119828), t189406, uint32_t(2)); }); })}; invoke(t189403, NM(562), SITE(119829), t189404, uint32_t(2)); }); });
}
}
return undefined;
}
// dogwalk 95610
Value w13350(const Call& c) { (void)c;     Value K2_81406 = c[0]; Value q2_81407 = c[1]; Value T6_81408 = c[2]; 
if (less(get(get(K2_81406, NM(501), SITE(121596)), NM(489), SITE(121597)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t192200 = K2_81406; ({ const Value t192201[] = {q2_81407, Value(26.0), Value(1.2), ({ Obj* t192202 = object(2); copyInto(t192202, ({ const Value t192203 = K2_81406; ({ const Value t192204[] = {get(q2_81407, NM(495), SITE(121598))}; invoke(t192203, NM(631), SITE(121599), t192204, uint32_t(1)); }); })); t192202->put(NM(297), Value(1.0)); Value{t192202}; }), TX(966), (less(({ const Value t192207 = T6_81408; ({ const Value t192208[] = {Value(2.0)}; invoke(t192207, NM(61), SITE(121602), t192208, uint32_t(1)); }); }), Value(0.4), 0) ? ({ const Value t192205 = K2_81406; ({ const Value t192206[] = {add(get(q2_81407, NM(495), SITE(121600)), Value(9.0))}; invoke(t192205, NM(631), SITE(121601), t192206, uint32_t(1)); }); }) : Value(0.0))}; invoke(t192200, NM(1603), SITE(121603), t192201, uint32_t(6)); }); });
return undefined;
}
// kayaks 95850
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81556 = c[0]; Value q2_81557 = c[1]; Value T6_81558 = c[2]; 
if (!truthy(({ const Value t192611[] = {K2_81556, q2_81557}; call(G.byWater_3011, undefined, t192611, uint32_t(2)); }))) {
return undefined;
}
Value P15_81559 = f477(K2_81556, T6_81558, undefined);
{ double e_81560 = 0.0;
for (; (e_81560 < 4.0); (e_81560 = (e_81560 + 1.0))) {
(void)({ const Value t192613 = P15_81559; ({ const Value t192614[] = {listed({listed({Value(((-4.0) + (e_81560 * 0.2))), Value((0.1 + (e_81560 * 0.3)))}), listed({Value(((-3.4) + (e_81560 * 0.2))), Value((0.36 + (e_81560 * 0.3)))}), listed({Value((1.0 + (e_81560 * 0.2))), Value((0.36 + (e_81560 * 0.3)))}), listed({Value((1.8 + (e_81560 * 0.2))), Value((0.12 + (e_81560 * 0.3)))}), listed({Value(((-1.0) + (e_81560 * 0.2))), Value((0.02 + (e_81560 * 0.3)))})}), ({ Value t192615 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(80.0), Value(150.0), Value(180.0)}), listed({Value(220.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(80.0)})}); element(t192615, e_81560); })}; invoke(t192613, NM(562), SITE(121840), t192614, uint32_t(2)); }); });
} }
(void)({ const Value t192616[] = {P15_81559, TX(12927), Value(4.0), Value(1.3), Value(0.45), listed({Value(60.0), Value(100.0), Value(120.0)}), Value(0.0)}; call(G.board4_3022, undefined, t192616, uint32_t(7)); });
if (truthy(({ const Value t192617[] = {K2_81556}; call(G.out5_3013, undefined, t192617, uint32_t(1)); }))) {
{
(void)({ const Value t192618[] = {K2_81556, q2_81557, Value(2.6), made(SHAPE(1581), {Value(1.0), TX(1076)})}; call(G.one7_3016, undefined, t192618, uint32_t(4)); });
(void)({ const Value t192619[] = {K2_81556, q2_81557, Value(6.4), made(SHAPE(273), {Value((-1.0))}), Value(1.0)}; call(G.one7_3016, undefined, t192619, uint32_t(5)); });
}
}
return undefined;
}
// function 96647
Value w13466(const Call& c) { (void)c;     Value a2_82070 = c[0]; 
return listed({listed({a2_82070, Value(4.0)}), listed({a2_82070, Value(70.0)})});
}
// cushion2 97673
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82382 = c[0]; Value x_82383 = c[1]; Value y_82384 = c[2]; Value rx_82385 = c[3]; Value ry_82386 = c[4]; Value t194662 = c[5]; if (t194662.undef()) t194662 = Value(9.0); Value n3_82387 = t194662; 
Value l_82388 = listed({listed({Value((num(x_82383) - num(rx_82385))), y_82384})});
{ double e_82389 = 0.0;
for (; less(Value(e_82389), n3_82387, 2); (e_82389 = (e_82389 + 1.0))) {
{
double u_82390 = (e_82389 / num(n3_82387)); double a2_82391 = (M_PI * (1.0 - u_82390));
(void)({ const Value t194664 = l_82388; ({ const Value t194665[] = {listed({add(x_82383, Value(({ double t194667 = (std::cos(a2_82391) * num(rx_82385)); (t194667 * (0.94 + (0.1 * num(({ const Value t194666[] = {s2_82382, Value(e_82389)}; call(G.hash_268, undefined, t194666, uint32_t(2)); }))))); }))), add(y_82384, Value(({ double t194669 = (Jpow(std::sin(a2_82391), 0.7) * num(ry_82386)); (t194669 * (0.8 + (0.34 * num(({ const Value t194668[] = {s2_82382, Value(e_82389), Value(2.0)}; call(G.hash_268, undefined, t194668, uint32_t(3)); }))))); })))})}; invoke(t194664, NM(2), SITE(123095), t194665, uint32_t(1)); }); });
}
} }
(void)({ const Value t194670 = l_82388; ({ const Value t194671[] = {listed({add(x_82383, rx_82385), y_82384})}; invoke(t194670, NM(2), SITE(123096), t194671, uint32_t(1)); }); });
{ double e_82392 = 1.0;
for (; (e_82392 < 6.0); (e_82392 = (e_82392 + 1.0))) {
(void)({ const Value t194673 = l_82388; ({ const Value t194674[] = {listed({Value(({ Value t194676 = add(x_82383, rx_82385); (num(t194676) - (({ double t194675 = (2.0 * num(rx_82385)); (t194675 * e_82392); }) / 6.0)); })), Value((num(y_82384) - ({ double t194678 = (num(ry_82386) * 0.22); (t194678 * num(({ const Value t194677[] = {s2_82382, Value(e_82392), Value(3.0)}; call(G.hash_268, undefined, t194677, uint32_t(3)); }))); })))})}; invoke(t194673, NM(2), SITE(123097), t194674, uint32_t(1)); }); });
} }
return l_82388;
}
// h4 97742
Value f13535(double n4_82469, Value s2_82464) { Globals& G = *now_; 
return ({ const Value t194780[] = {s2_82464, Value(n4_82469)}; call(G.hash_268, undefined, t194780, uint32_t(2)); });
}
// dayOf 100748
Value w13905(const Call& c) { (void)c;     Value K2_84115 = c[0]; 
return Value(Jmod(num(({ Value t199191 = get(get(K2_84115, NM(500), SITE(125862)), NM(629), SITE(125863)); add(t199191, Value((num(get(get(K2_84115, NM(268), SITE(125864)), NM(174), SITE(125865))) / 24.0))); })), 365.0));
}
// scoot 102594
Value w14046(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85079 = c[0]; Value X_85080 = c[1]; Value z_85081 = c[2]; Value k_85082 = c[3]; Value t201606 = c[4]; if (t201606.undef()) t201606 = Value(1.0); Value dir_85083 = t201606; 
return ({ const Value t201607 = K2_85079; ({ const Value t201608[] = {made(SHAPE(521), {TX(1614), X_85080, dir_85083, Value(0.0), Value(1.84), ({ Value t201609 = G.BIKES_3249; element(t201609, Jmod(num(k_85082), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_85081, (less(z_85081, Value(52.0), 0) ? get(get(K2_85079, NM(500), SITE(127272)), NM(42), SITE(127273)) : Value(function(w14047, "", 1, {K2_85079, z_85081}, 2)))}; invoke(t201607, NM(1601), SITE(127274), t201608, uint32_t(3)); }); });
}
// teakhall 104640
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86008 = c[0]; Value i_86009 = c[1]; Value T6_86010 = c[2]; 
Value P15_86011 = ({ const Value t204293[] = {K2_86008, T6_86010}; call(G.P0_3266, undefined, t204293, uint32_t(2)); }); const Value t204294 = T6_86010; needObject(t204294); Value r4_86012 = get(t204294, NM(61), SITE(129024)); Value wood5_86013 = ({ const Value t204295 = T6_86010; ({ const Value t204296[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t204295, NM(559), SITE(129025), t204296, uint32_t(1)); }); }); Value dark5_86014 = ({ const Value t204297 = T6_86010; ({ const Value t204298[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t204297, NM(559), SITE(129026), t204298, uint32_t(1)); }); }); Value roof6_86015 = ({ const Value t204299 = T6_86010; ({ const Value t204300[] = {({ Value t204302 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t204302, double(i32((num(({ const Value t204301[] = {Value(1.0)}; call(r4_86012, undefined, t204301, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t204299, NM(559), SITE(129027), t204300, uint32_t(1)); }); }); Value gold2_86016 = ({ const Value t204303 = T6_86010; ({ const Value t204304[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t204303, NM(559), SITE(129028), t204304, uint32_t(1)); }); });
(void)({ const Value t204305 = P15_86011; ({ const Value t204306[] = {({ const Value t204307 = global(NM(122), SITE(129029)); ({ const Value t204308[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w14167, "", 2, {}, 2))}; invoke(t204307, NM(123), SITE(129030), t204308, uint32_t(2)); }); }), dark5_86014, Value(Jmax(1.2, (0.4 * num(get(T6_86010, NM(302), SITE(129031))))))}; invoke(t204305, NM(210), SITE(129032), t204306, uint32_t(3)); }); });
(void)({ const Value t204309 = P15_86011; ({ const Value t204310[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood5_86013}; invoke(t204309, NM(476), SITE(129033), t204310, uint32_t(5)); }); });
(void)({ const Value t204311 = P15_86011; ({ const Value t204312[] = {({ Arr* t204313 = array(2); t204313->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t204313, ({ const Value t204314 = global(NM(122), SITE(129034)); ({ const Value t204315[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14168, "", 2, {}, 2))}; invoke(t204314, NM(123), SITE(129035), t204315, uint32_t(2)); }); })); Value{t204313}; }), wood5_86013, Value(1.0)}; invoke(t204311, NM(210), SITE(129036), t204312, uint32_t(3)); }); });
(void)({ const Value t204316 = P15_86011; ({ const Value t204317[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood5_86013}; invoke(t204316, NM(476), SITE(129037), t204317, uint32_t(5)); }); });
{ double e_86024 = 0.0;
for (; (e_86024 < 7.0); (e_86024 = (e_86024 + 1.0))) {
{
(void)({ const Value t204319 = P15_86011; ({ const Value t204320[] = {Value(((-14.4) + (e_86024 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_86024 == 3.0) ? ({ const Value t204321[] = {K2_86008, Value(0.1), G.KEROSENE_3231}; call(G.pane7_3185, undefined, t204321, uint32_t(3)); }) : dark5_86014)}; invoke(t204319, NM(476), SITE(129038), t204320, uint32_t(5)); }); });
(void)({ const Value t204322 = P15_86011; ({ const Value t204323[] = {listed({listed({Value(((-14.8) + (e_86024 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_86024 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_86024 * 4.4))), Value(5.9)})}), gold2_86016, Value(false)}; invoke(t204322, NM(562), SITE(129039), t204323, uint32_t(3)); }); });
}
} }

(void)f14169(0.0, 19.0, 6.8, 2.6, P15_86011, roof6_86015, gold2_86016, T6_86010);
(void)({ const Value t204324 = P15_86011; ({ const Value t204325[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood5_86013}; invoke(t204324, NM(476), SITE(129040), t204325, uint32_t(5)); }); });
(void)f14169(0.0, 12.0, 10.6, 2.2, P15_86011, roof6_86015, gold2_86016, T6_86010);
double y_86018 = 12.8; double w_86019 = 5.0;
{ double e_86032 = 0.0;
for (; (e_86032 < 4.0); (e_86032 = (e_86032 + 1.0))) {
{
(void)({ const Value t204327 = P15_86011; ({ const Value t204328[] = {Value(((-w_86019) * 0.7)), Value(y_86018), Value((w_86019 * 1.4)), Value(1.0), wood5_86013}; invoke(t204327, NM(476), SITE(129041), t204328, uint32_t(5)); }); });
(void)({ double t204329 = w_86019; f14169(0.0, t204329, (y_86018 + 0.9), 1.6, P15_86011, roof6_86015, gold2_86016, T6_86010); });
(void)(y_86018 = (y_86018 + 2.4));
(void)(w_86019 = (w_86019 * 0.74));
}
} }
(void)({ const Value t204330 = P15_86011; ({ const Value t204331[] = {listed({listed({listed({Value(0.0), Value(y_86018)}), listed({Value(0.0), Value((y_86018 + 3.0))})})}), gold2_86016, Value(Jmax(1.2, (0.24 * num(get(T6_86010, NM(302), SITE(129042))))))}; invoke(t204330, NM(210), SITE(129043), t204331, uint32_t(3)); }); });
(void)({ const Value t204332 = P15_86011; ({ const Value t204333[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t204334 = T6_86010; ({ const Value t204335[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t204334, NM(559), SITE(129044), t204335, uint32_t(1)); }); })}; invoke(t204332, NM(562), SITE(129045), t204333, uint32_t(2)); }); });
(void)({ const Value t204336 = P15_86011; ({ const Value t204337[] = {({ const Value t204338 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t204339[] = {Value(function(w14171, "", 1, {}, 2))}; invoke(t204338, NM(16), SITE(129046), t204339, uint32_t(1)); }); }), ({ const Value t204340[] = {K2_86008, Value(0.2)}; call(G.shade7_3267, undefined, t204340, uint32_t(2)); }), Value(0.8)}; invoke(t204336, NM(210), SITE(129047), t204337, uint32_t(3)); }); });
(void)({ const Value t204341 = P15_86011; ({ const Value t204342[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood5_86013, Value(1.2)}; invoke(t204341, NM(210), SITE(129048), t204342, uint32_t(3)); }); });
if (less(get(T6_86010, NM(302), SITE(129049)), Value(3.0), 1)) {
{ double e_86034 = 0.0;
for (; (e_86034 < 2.0); (e_86034 = (e_86034 + 1.0))) {
(void)({ const Value t204344 = K2_86008; ({ const Value t204345[] = {Value(({ double t204346 = (num(get(i_86009, NM(103), SITE(129050))) - 24.0); (t204346 - (e_86034 * 1.4)); })), Value((num(get(i_86009, NM(493), SITE(129051))) - 1.0)), made(SHAPE(2095), {TX(13178), TX(13178), TX(13140), Value((truthy(e_86034) ? 1.0 : (-1.0))), Value((truthy(e_86034) ? 0.7 : 1.0))})}; invoke(t204344, NM(505), SITE(129052), t204345, uint32_t(3)); }); });
} }
}
if (less(get(get(K2_86008, NM(207), SITE(129053)), NM(65), SITE(129054)), Value(0.01), 1)) {
(void)({ const Value t204347[] = {K2_86008, P15_86011, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_3231, Value(1.0), Value(3.0)}; call(G.lampRow_3246, undefined, t204347, uint32_t(6)); });
}
return undefined;
}
// rockart 106384
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87029 = c[0]; Value i_87030 = c[1]; Value T6_87031 = c[2]; 
const Value t207220 = T6_87031; needObject(t207220); Value r4_87032 = get(t207220, NM(61), SITE(130737)); Value P15_87033 = ({ const Value t207221[] = {K2_87029, T6_87031, ({ const Value t207222[] = {T6_87031}; call(G.flip2_3305, undefined, t207222, uint32_t(1)); }), Value(2.0)}; call(G.P02_3302, undefined, t207221, uint32_t(4)); }); Value st6_87034 = ({ const Value t207223 = T6_87031; ({ const Value t207224[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t207223, NM(559), SITE(130738), t207224, uint32_t(1)); }); }); Value ochre_87035 = ({ const Value t207225 = T6_87031; ({ const Value t207226[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t207225, NM(559), SITE(130739), t207226, uint32_t(1)); }); });
(void)({ const Value t207227 = P15_87033; ({ const Value t207228[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t207229 = T6_87031; ({ const Value t207230[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t207229, NM(559), SITE(130740), t207230, uint32_t(1)); }); })}; invoke(t207227, NM(562), SITE(130741), t207228, uint32_t(2)); }); });
(void)({ const Value t207231 = P15_87033; ({ const Value t207232[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_87034}; invoke(t207231, NM(562), SITE(130742), t207232, uint32_t(2)); }); });
(void)({ const Value t207233 = P15_87033; ({ const Value t207234[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t207235 = T6_87031; ({ const Value t207236[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t207235, NM(559), SITE(130743), t207236, uint32_t(1)); }); })}; invoke(t207233, NM(562), SITE(130744), t207234, uint32_t(2)); }); });
(void)({ const Value t207237 = P15_87033; ({ const Value t207238[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t207239[] = {K2_87029, Value(0.4)}; call(G.shade8_3304, undefined, t207239, uint32_t(2)); }), Value(false)}; invoke(t207237, NM(562), SITE(130745), t207238, uint32_t(3)); }); });
{ double e_87036 = 0.0;
for (; (e_87036 < 4.0); (e_87036 = (e_87036 + 1.0))) {
{
double a2_87037 = ((-9.6) + (e_87036 * 4.4)); double y_87038 = (2.2 + (0.5 * num(({ const Value t207241[] = {Value(e_87036)}; call(r4_87032, undefined, t207241, uint32_t(1)); }))));
(void)({ const Value t207242 = P15_87033; ({ const Value t207243[] = {listed({listed({Value((a2_87037 - 1.0)), Value(y_87038)}), listed({Value((a2_87037 - 0.9)), Value((y_87038 + 0.7)), Value((0.0 + a2_87037)), Value((y_87038 + 0.7))}), listed({Value((a2_87037 + 0.7)), Value((y_87038 + 0.8)), Value((a2_87037 + 1.0)), Value((y_87038 + 1.2))}), listed({Value((a2_87037 + 1.4)), Value((y_87038 + 1.0)), Value((a2_87037 + 1.0)), Value((y_87038 + 0.8))}), listed({Value((a2_87037 + 0.8)), Value((y_87038 + 0.2)), Value((a2_87037 + 0.7)), Value(y_87038)})}), ochre_87035}; invoke(t207242, NM(747), SITE(130746), t207243, uint32_t(2)); }); });
(void)({ const Value t207244 = P15_87033; ({ const Value t207245[] = {listed({listed({listed({Value((a2_87037 - 0.8)), Value(y_87038)}), listed({Value((a2_87037 - 0.9)), Value((y_87038 - 0.8))})}), listed({listed({Value((a2_87037 - 0.6)), Value(y_87038)}), listed({Value((a2_87037 - 0.5)), Value((y_87038 - 0.8))})}), listed({listed({Value((a2_87037 + 0.5)), Value(y_87038)}), listed({Value((a2_87037 + 0.4)), Value((y_87038 - 0.8))})}), listed({listed({Value((a2_87037 + 0.7)), Value(y_87038)}), listed({Value((a2_87037 + 0.8)), Value((y_87038 - 0.8))})}), listed({listed({Value((a2_87037 + 1.1)), Value((y_87038 + 1.2))}), listed({Value((a2_87037 + 0.8)), Value((y_87038 + 1.7))})})}), ochre_87035, Value(Jmax(1.0, (0.1 * num(get(T6_87031, NM(302), SITE(130747))))))}; invoke(t207244, NM(210), SITE(130748), t207245, uint32_t(3)); }); });
}
} }
{ double e_87039 = 0.0;
for (; (e_87039 < 3.0); (e_87039 = (e_87039 + 1.0))) {
{
double a2_87040 = (9.0 + e_87039);
(void)({ const Value t207247 = P15_87033; ({ const Value t207248[] = {listed({listed({listed({Value(a2_87040), Value(1.2)}), listed({Value((a2_87040 + 0.2)), Value(1.9)}), listed({Value((a2_87040 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_87040 + 0.2)), Value(1.9)}), listed({Value((a2_87040 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_87040 - 0.3)), Value(2.2)}), listed({Value((a2_87040 + 0.9)), Value(2.4)})})}), ochre_87035, Value(Jmax(1.0, (0.1 * num(get(T6_87031, NM(302), SITE(130749))))))}; invoke(t207247, NM(210), SITE(130750), t207248, uint32_t(3)); }); });
}
} }
{ double e_87041 = 0.0;
for (; (e_87041 < 5.0); (e_87041 = (e_87041 + 1.0))) {
(void)({ const Value t207250 = P15_87033; ({ const Value t207251[] = {({ const Value t207252[] = {({ Value t207253 = get(i_87030, NM(492), SITE(130751)); add(t207253, Value(e_87041)); }), Value(((-21.0) + (e_87041 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3199, undefined, t207252, uint32_t(7)); }), ({ const Value t207254 = T6_87031; ({ const Value t207255[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t207254, NM(559), SITE(130752), t207255, uint32_t(1)); }); }), Value(false)}; invoke(t207250, NM(562), SITE(130753), t207251, uint32_t(3)); }); });
} }
if ((less(({ const Value t207256[] = {K2_87029, get(i_87030, NM(492), SITE(130754))}; call(G.day10_3092, undefined, t207256, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_87031, NM(302), SITE(130755)), Value(3.0), 1))) {
{
(void)({ const Value t207257 = K2_87029; ({ const Value t207258[] = {Value(({ Value t207259 = get(i_87030, NM(103), SITE(130756)); (num(t207259) - (num(get(P15_87033, NM(370), SITE(130757))) * 13.0)); })), Value((num(get(i_87030, NM(493), SITE(130758))) - 1.4)), ({ Obj* t207260 = object(3); copyInto(t207260, ({ const Value t207261 = K2_87029; ({ const Value t207262[] = {get(i_87030, NM(492), SITE(130759))}; invoke(t207261, NM(631), SITE(130760), t207262, uint32_t(1)); }); })); t207260->put(NM(84), TX(1389)); t207260->put(NM(370), get(P15_87033, NM(370), SITE(130761))); Value{t207260}; })}; invoke(t207257, NM(505), SITE(130762), t207258, uint32_t(3)); }); });
(void)({ const Value t207263 = K2_87029; ({ const Value t207264[] = {Value(({ Value t207265 = get(i_87030, NM(103), SITE(130763)); (num(t207265) - (num(get(P15_87033, NM(370), SITE(130764))) * 14.6)); })), Value((num(get(i_87030, NM(493), SITE(130765))) - 1.4)), ({ Obj* t207266 = object(3); copyInto(t207266, ({ const Value t207267 = K2_87029; ({ const Value t207268[] = {add(get(i_87030, NM(492), SITE(130766)), Value(1.0))}; invoke(t207267, NM(631), SITE(130767), t207268, uint32_t(1)); }); })); t207266->put(NM(84), TX(511)); t207266->put(NM(370), get(P15_87033, NM(370), SITE(130768))); Value{t207266}; })}; invoke(t207263, NM(505), SITE(130769), t207264, uint32_t(3)); }); });
}
}
return undefined;
}
// faded 106478
Value w14314(const Call& c) { (void)c;     Value K2_87081 = c[0]; Value a2_87082 = c[1]; Value f3_87083 = c[2]; 
Value g_87084 = get(get(K2_87081, NM(186), SITE(130855)), NM(30), SITE(130856));
(void)({ Value t207404 = get(K2_87081, NM(186), SITE(130857)); ({ const double t207403 = (num(g_87084) * num(a2_87082)); set(t207404, NM(30), Value(t207403), SITE(130858)); t207403; }); });
(void)call(f3_87083, undefined, nullptr, uint32_t(0));
(void)({ const Value t207405 = g_87084; set(get(K2_87081, NM(186), SITE(130859)), NM(30), t207405, SITE(130860)); t207405; });
return undefined;
}
// stream2 106759
Value w14358(const Call& c) { Globals& G = *now_; (void)c;     Value X_87337 = c[0]; Value z_87338 = c[1]; Value base11_87339 = c[2]; Value k_87340 = c[3]; Value sd_87341 = c[4]; Value w_87342 = c[5]; Value land2_87343 = c[6]; 
if (less(z_87338, Value(45.0), 0)) {
return base11_87339;
}
double T6_87344 = 0.0;
if (less(z_87338, Value(200.0), 0)) {
{
(void)({ const Value t207966 = land2_87343; ({ const Value t207967[] = {X_87337, Value(1000000000.0), Value(0.0)}; invoke(t207966, NM(622), SITE(131231), t207967, uint32_t(3)); }); });
for (Walk t207968(get(land2_87343, NM(530), SITE(131232))); t207968.next();) { Value i_87350 = t207968.now();
if (truthy(({ const Value t207969 = G.DRY3_3350; ({ const Value t207970[] = {get(i_87350, NM(478), SITE(131233))}; invoke(t207969, NM(84), SITE(131234), t207970, uint32_t(1)); }); }))) {
(void)(T6_87344 = ({ double t207972 = T6_87344; Jmax(t207972, (1.0 - num(({ const Value t207971[] = {Value(std::fabs((num(X_87337) - num(get(i_87350, NM(103), SITE(131235)))))), Value(70.0), Value(170.0)}; call(G.ease_267, undefined, t207971, uint32_t(3)); })))); }));
}
}
}
}
double bend4_87345 = (34.0 * num(({ const Value t207973[] = {sd_87341, Value(615.0), Value((num(X_87337) / 1500.0))}; call(G.noise_269, undefined, t207973, uint32_t(3)); }))); Value n3_87346 = ({ const Value t207974[] = {sd_87341, k_87340, X_87337, z_87338}; call(G.roll3_3345, undefined, t207974, uint32_t(4)); }); double a2_87347 = (84.0 + (bend4_87345 * 0.4)); double b_87348 = (330.0 + (bend4_87345 * 2.4)); Value bank7_87349 = ({ const Value t207975[] = {({ const Value t207976[] = {base11_87339, Value((G.RIVER3_3349 - 3.0)), Value(Jpow(num(({ const Value t207977[] = {z_87338, Value(45.0), Value(a2_87347)}; call(G.ease_267, undefined, t207977, uint32_t(3)); })), 0.55))}; call(G.mix3_265, undefined, t207976, uint32_t(3)); }), ({ const Value t207978[] = {Value((num(base11_87339) - (1.2 * num(({ const Value t207979[] = {z_87338, Value(45.0), Value(60.0)}; call(G.ease_267, undefined, t207979, uint32_t(3)); }))))), Value((G.RIVER3_3349 - 3.0)), ({ const Value t207980[] = {z_87338, Value(86.0), Value(126.0)}; call(G.ease_267, undefined, t207980, uint32_t(3)); })}; call(G.mix3_265, undefined, t207978, uint32_t(3)); }), Value(T6_87344)}; call(G.mix3_265, undefined, t207975, uint32_t(3)); });
if (less(z_87338, Value(b_87348), 0)) {
return bank7_87349;
}
return Value(({ double t207988 = (G.RIVER3_3349 + 1.2); Jmax(t207988, ({ double t207987 = ({ double t207984 = ({ double t207981 = (G.RIVER3_3349 + 2.6); (t207981 + (1.4 * num(n3_87346))); }); (t207984 + ({ Value t207983 = ({ const Value t207982[] = {z_87338, Value(420.0), Value(2600.0)}; call(G.ease_267, undefined, t207982, uint32_t(3)); }); (num(t207983) * (24.0 + (40.0 * num(n3_87346)))); })); }); (t207987 + ({ Value t207986 = ({ const Value t207985[] = {z_87338, Value(3000.0), Value(16000.0)}; call(G.ease_267, undefined, t207985, uint32_t(3)); }); (num(t207986) * (150.0 + (260.0 * num(n3_87346)))); })); })); }));
}
// buyers2 108051
Value w14413(const Call& c) { (void)c;     Value S44_87457 = c[0]; Value l_87458 = c[1]; 
return ({ const Value t208087 = S44_87457; ({ const Value t208088[] = {Value(function(w14414, "", 0, {l_87458, S44_87457}, 2))}; invoke(t208087, NM(233), SITE(131267), t208088, uint32_t(1)); }); });
}
// stalls 108359
Value w14458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87595 = c[0]; Value t208526 = c[1]; if (t208526.undef()) t208526 = Value(0.9); Value free4_87596 = t208526; 
return f3070(K2_87595, made(SHAPE(2114), {Value(47.0), Value(7.3), free4_87596, Value((less(free4_87596, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14459, "kinds", 1, {}, 2)), (equal(get(({ Value t208529 = get(K2_87595, NM(646), SITE(131531)); element(t208529, get(({ const Value t208527 = get(K2_87595, NM(500), SITE(131532)); ({ const Value t208528[] = {get(K2_87595, NM(103), SITE(131533))}; invoke(t208527, NM(480), SITE(131534), t208528, uint32_t(1)); }); }), NM(199), SITE(131535))); }), NM(256), SITE(131536)), TX(13218)) ? G.DRAWK_3385 : G.draw4_3374)}));
}
// tree2 108381
Value w14466(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87613 = c[0]; Value X_87614 = c[1]; Value m3_87615 = c[2]; Value i_87616 = c[3]; 
Value P15_87617 = ({ const Value t208560[] = {K2_87613, ({ const Value t208561 = K2_87613; ({ const Value t208562[] = {X_87614, Value(60.0)}; invoke(t208561, NM(592), SITE(131549), t208562, uint32_t(2)); }); }), add(({ const Value t208563 = K2_87613; ({ const Value t208564[] = {({ const Value t208565 = get(K2_87613, NM(500), SITE(131550)); ({ const Value t208566[] = {X_87614}; invoke(t208565, NM(42), SITE(131551), t208566, uint32_t(1)); }); }), Value(60.0)}; invoke(t208563, NM(593), SITE(131552), t208564, uint32_t(2)); }); }), Value(1.0)), m3_87615, ({ const Value t208567 = K2_87613; ({ const Value t208568[] = {get(K2_87613, NM(49), SITE(131553)), Value(0.6)}; invoke(t208567, NM(555), SITE(131554), t208568, uint32_t(2)); }); })}; call(G.pen5_3186, undefined, t208560, uint32_t(5)); }); Value mat5_87618 = ({ const Value t208569[] = {K2_87613}; call(G.near6_3183, undefined, t208569, uint32_t(1)); }); double s2_87619 = double(i32(num(i_87616)) & i32(255.0)); double h4_87620 = (5.4 + (2.0 * num(({ const Value t208570[] = {i_87616, Value(3.0)}; call(G.hash_268, undefined, t208570, uint32_t(2)); })))); double sw_87621 = (0.1 * std::sin(num(add(Value((num(get(K2_87613, NM(502), SITE(131555))) * 0.9)), i_87616))));
(void)({ const Value t208571 = P15_87617; ({ const Value t208572[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_87620 * 0.5))}), listed({Value((-0.1)), Value((h4_87620 * 0.8))})}), listed({listed({Value(0.15), Value((h4_87620 * 0.45))}), listed({Value(1.2), Value((h4_87620 * 0.8))})}), listed({listed({Value(0.1), Value((h4_87620 * 0.5))}), listed({Value((-1.3)), Value((h4_87620 * 0.85))})})}), ({ const Value t208573[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_87618, undefined, t208573, uint32_t(1)); }), Value((0.3 * num(m3_87615)))}; invoke(t208571, NM(210), SITE(131556), t208572, uint32_t(3)); }); });
(void)({ const Value t208574 = P15_87617; ({ const Value t208575[] = {({ const Value t208576[] = {Value(s2_87619), Value(sw_87621), Value(h4_87620), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_3199, undefined, t208576, uint32_t(7)); }), ({ const Value t208577[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_87618, undefined, t208577, uint32_t(1)); })}; invoke(t208574, NM(562), SITE(131557), t208575, uint32_t(2)); }); });
bool red_87622 = less(({ const Value t208578[] = {i_87616, Value(5.0)}; call(G.hash_268, undefined, t208578, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t208579[] = {P15_87617, Value((s2_87619 + 3.0)), Value((sw_87621 - 0.2)), Value((h4_87620 + 0.3)), Value(2.5), Value(1.0), ({ const Value t208580[] = {(red_87622 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_87618, undefined, t208580, uint32_t(1)); }), ({ const Value t208581[] = {(red_87622 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_87618, undefined, t208581, uint32_t(1)); })}; call(G.bloom_3198, undefined, t208579, uint32_t(8)); });
return undefined;
}
// ground 108645
Value w14510(const Call& c) { Globals& G = *now_; (void)c;     Value d_87793 = c[0]; 
return ({ const Value t208933[] = {d_87793}; call(G.rice_3192, undefined, t208933, uint32_t(1)); });
}
// coco 109561
Value w14557(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209183[] = {Value(8.0), ({ const Value t209184[] = {G.palm4_3201}; call(G.mid3_3216, undefined, t209184, uint32_t(1)); })}; call(G.set7_3193, undefined, t209183, uint32_t(2)); });
}
// cruiser 110031
Value w14585(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88051 = c[0]; Value i_88052 = c[1]; Value T6_88053 = c[2]; 
const Value t209407 = T6_88053; needObject(t209407); Value r4_88054 = get(t209407, NM(61), SITE(131982)); const Value t209411 = listOf(({ const Value t209408[] = {({ Value t209410 = get(K2_88051, NM(502), SITE(131983)); add(t209410, Value((num(({ const Value t209409[] = {Value(2.0)}; call(r4_88054, undefined, t209409, uint32_t(1)); })) * 1200.0))); }), Value(7.0), Value(1400.0), Value(300.0)}; call(G.lap_2984, undefined, t209408, uint32_t(4)); })); Value u_88055 = element(t209411, 0.0); Value off3_88056 = element(t209411, 1.0); Value h4_88057 = element(t209411, 2.0); Value z_88058 = add(get(i_88052, NM(493), SITE(131984)), off3_88056); double m3_88059 = Jmax(({ Value t209412 = get(K2_88051, NM(116), SITE(131985)); (num(t209412) / num(add(z_88058, get(K2_88051, NM(587), SITE(131986))))); }), 0.05); Value P15_88060 = ({ const Value t209413[] = {K2_88051, ({ const Value t209414 = K2_88051; ({ const Value t209415[] = {add(get(i_88052, NM(103), SITE(131987)), u_88055), z_88058}; invoke(t209414, NM(592), SITE(131988), t209415, uint32_t(2)); }); }), add(({ const Value t209416 = K2_88051; ({ const Value t209417[] = {Value(0.0), z_88058}; invoke(t209416, NM(593), SITE(131989), t209417, uint32_t(2)); }); }), Value(0.5)), Value((m3_88059 * 1.25)), get(T6_88053, NM(49), SITE(131990)), ({ const Value t209418[] = {h4_88057, Value(0.14)}; call(G.broad_2986, undefined, t209418, uint32_t(2)); })}; call(G.pen5_3186, undefined, t209413, uint32_t(6)); }); const Value t209419 = K2_88051; needObject(t209419); Value c2_88061 = get(t209419, NM(186), SITE(131991)); Value q2_88062 = ({ const Value t209420 = T6_88053; ({ const Value t209421[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; invoke(t209420, NM(559), SITE(131992), t209421, uint32_t(1)); }); });
if ((({ double t209427 = ({ Value t209426 = ({ const Value t209422 = P15_88060; ({ const Value t209423[] = {Value(170.0)}; invoke(t209422, NM(477), SITE(131993), t209423, uint32_t(1)); }); }); Jmax(num(t209426), num(({ const Value t209424 = P15_88060; ({ const Value t209425[] = {Value((-170.0))}; invoke(t209424, NM(477), SITE(131994), t209425, uint32_t(1)); }); }))); }); less(Value(t209427), get(get(K2_88051, NM(476), SITE(131995)), NM(7), SITE(131996)), 0); }) || ({ double t209433 = ({ Value t209432 = ({ const Value t209428 = P15_88060; ({ const Value t209429[] = {Value(170.0)}; invoke(t209428, NM(477), SITE(131997), t209429, uint32_t(1)); }); }); Jmin(num(t209432), num(({ const Value t209430 = P15_88060; ({ const Value t209431[] = {Value((-170.0))}; invoke(t209430, NM(477), SITE(131998), t209431, uint32_t(1)); }); }))); }); less(Value(t209433), get(K2_88051, NM(595), SITE(131999)), 1); }))) {
return undefined;
}
(void)({ const double t209434 = 0.8; set(c2_88061, NM(290), Value(t209434), SITE(132000)); t209434; });
(void)({ const Value t209435 = P15_88060; ({ const Value t209436[] = {listed({listed({Value((-150.0)), Value(0.0)}), listed({Value((-152.0)), Value(14.0)}), listed({Value(120.0), Value(14.0)}), listed({Value(168.0), Value(17.0)}), listed({Value(146.0), Value(0.0)})}), q2_88062}; invoke(t209435, NM(747), SITE(132001), t209436, uint32_t(2)); }); });
(void)({ const Value t209437 = P15_88060; ({ const Value t209438[] = {listed({listed({Value((-146.0)), Value(14.0)}), listed({Value((-140.0)), Value(40.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(84.0), Value(32.0)}), listed({Value(96.0), Value(32.0)}), listed({Value(108.0), Value(22.0)}), listed({Value(124.0), Value(14.0)})}), q2_88062}; invoke(t209437, NM(562), SITE(132002), t209438, uint32_t(2)); }); });
(void)({ const Value t209439 = P15_88060; ({ const Value t209440[] = {Value((-120.0)), Value(40.0), Value(130.0), Value(6.0), q2_88062}; invoke(t209439, NM(476), SITE(132003), t209440, uint32_t(5)); }); });
(void)({ const Value t209441 = P15_88060; ({ const Value t209442[] = {listed({listed({Value((-70.0)), Value(46.0)}), listed({Value((-64.0)), Value(60.0)}), listed({Value((-44.0)), Value(60.0)}), listed({Value((-40.0)), Value(46.0)})}), ({ const Value t209443 = T6_88053; ({ const Value t209444[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t209443, NM(559), SITE(132004), t209444, uint32_t(1)); }); })}; invoke(t209441, NM(562), SITE(132005), t209442, uint32_t(2)); }); });
(void)({ const Value t209445 = P15_88060; ({ const Value t209446[] = {Value(20.0), Value(40.0), Value(14.0), Value(4.0), q2_88062}; invoke(t209445, NM(476), SITE(132006), t209446, uint32_t(5)); }); });
(void)({ const Value t209447 = P15_88060; ({ const Value t209448[] = {({ const Value t209449 = listed({Value(18.0), Value(23.0), Value(28.0), Value(33.0)}); ({ const Value t209450[] = {Value(function(w14586, "", 1, {}, 2))}; invoke(t209449, NM(16), SITE(132007), t209450, uint32_t(1)); }); }), ({ const Value t209451 = K2_88051; ({ const Value t209452[] = {get(K2_88051, NM(49), SITE(132008)), Value(0.45)}; invoke(t209451, NM(555), SITE(132009), t209452, uint32_t(2)); }); }), Value(0.7)}; invoke(t209447, NM(210), SITE(132010), t209448, uint32_t(3)); }); });
(void)({ const Value t209453 = P15_88060; ({ const Value t209454[] = {Value((-148.0)), Value(3.0), Value(270.0), Value(1.6), ({ const Value t209455 = T6_88053; ({ const Value t209456[] = {listed({Value(58.0), Value(108.0), Value(146.0)})}; invoke(t209455, NM(559), SITE(132011), t209456, uint32_t(1)); }); }), Value(false)}; invoke(t209453, NM(476), SITE(132012), t209454, uint32_t(6)); }); });
if (less(get(get(K2_88051, NM(207), SITE(132013)), NM(65), SITE(132014)), Value(0.01), 1)) {
{ double y_88064 = 0.0;
for (; (y_88064 < 6.0); (y_88064 = (y_88064 + 1.0))) {
{ double x_88065 = 0.0;
for (; (x_88065 < 34.0); (x_88065 = (x_88065 + 1.0))) {
{
double on14_88066 = ({ Value t209463 = ({ const Value t209459 = get(K2_88051, NM(207), SITE(132015)); ({ const Value t209460[] = {({ const Value t209461[] = {get(i_88052, NM(492), SITE(132016)), Value(x_88065), Value(y_88064)}; call(G.hash_268, undefined, t209461, uint32_t(3)); }), Value(0.05), Value(0.5), Value(0.1)}; invoke(t209459, NM(220), SITE(132017), t209460, uint32_t(4)); }); }); (num(t209463) * (less(({ const Value t209462[] = {Value(x_88065), Value(y_88064), get(i_88052, NM(492), SITE(132018))}; call(G.hash_268, undefined, t209462, uint32_t(3)); }), Value(0.8), 0) ? 1.0 : 0.0)); });
if ((on14_88066 > 0.02)) {
{
(void)({ const Value t209466 = ({ const Value t209464 = K2_88051; ({ const Value t209465[] = {G.WARM18_3423, Value((0.9 * on14_88066))}; invoke(t209464, NM(555), SITE(132019), t209465, uint32_t(2)); }); }); set(c2_88061, NM(27), t209466, SITE(132020)); t209466; });
(void)({ const Value t209467 = c2_88061; ({ const Value t209468[] = {({ const Value t209469 = P15_88060; ({ const Value t209470[] = {Value(((-136.0) + (x_88065 * 6.6)))}; invoke(t209469, NM(477), SITE(132021), t209470, uint32_t(1)); }); }), ({ const Value t209471 = P15_88060; ({ const Value t209472[] = {Value((17.0 + (y_88064 * 4.6)))}; invoke(t209471, NM(560), SITE(132022), t209472, uint32_t(1)); }); }), Value(1.1), Value(1.0)}; invoke(t209467, NM(46), SITE(132023), t209468, uint32_t(4)); }); });
}
}
}
} }
} }
}
if (less(get(get(K2_88051, NM(207), SITE(132024)), NM(65), SITE(132025)), Value(0.2), 1)) {
(void)({ const Value t209473[] = {K2_88051, ({ const Value t209474 = P15_88060; ({ const Value t209475[] = {Value(0.0)}; invoke(t209474, NM(477), SITE(132026), t209475, uint32_t(1)); }); }), ({ const Value t209476 = P15_88060; ({ const Value t209477[] = {Value(24.0)}; invoke(t209476, NM(560), SITE(132027), t209477, uint32_t(1)); }); }), Value((150.0 * m3_88059)), G.WARM18_3423, Value((0.22 * num(get(get(K2_88051, NM(207), SITE(132028)), NM(65), SITE(132029)))))}; call(G.glow3_3187, undefined, t209473, uint32_t(6)); });
}
(void)({ const double t209478 = 1.0; set(c2_88061, NM(30), Value(t209478), SITE(132030)); t209478; });
return undefined;
}
// function 110631
Value w14635(const Call& c) { (void)c;   const Value time_88478 = c.fn->held_()[0]; const double R6_88486 = num(c.fn->held_()[1]);  Value __88496 = c[0]; Value e_88497 = c[1]; 
double a2_88498 = ({ double t211039 = ((num(e_88497) / 8.0) * M_PI); (t211039 + (num(time_88478) * 0.06)); });
return listed({listed({Value((50.0 - (R6_88486 * std::cos(a2_88498)))), Value((27.0 - (R6_88486 * std::sin(a2_88498))))}), listed({Value((50.0 + (R6_88486 * std::cos(a2_88498)))), Value((27.0 + (R6_88486 * std::sin(a2_88498))))})});
}
// bikesrow 111379
Value w14714(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89068 = c[0]; Value q2_89069 = c[1]; Value T6_89070 = c[2]; 
Value P15_89071 = ({ const Value t212635[] = {K2_89068, T6_89070}; call(G.small6_3434, undefined, t212635, uint32_t(2)); });
{ double e_89072 = 0.0;
for (; (e_89072 < 6.0); (e_89072 = (e_89072 + 1.0))) {
(void)({ const Value t212637[] = {({ const Value t212638[] = {K2_89068, ({ const Value t212639 = P15_89071; ({ const Value t212640[] = {Value(((-0.9) + (e_89072 * 0.92)))}; invoke(t212639, NM(477), SITE(134004), t212640, uint32_t(1)); }); }), ({ const Value t212641 = P15_89071; ({ const Value t212642[] = {Value(0.0)}; invoke(t212641, NM(560), SITE(134005), t212642, uint32_t(1)); }); }), get(P15_89071, NM(302), SITE(134006)), get(P15_89071, NM(190), SITE(134007))}; call(G.pen5_3186, undefined, t212638, uint32_t(5)); }), Value(std::fabs(num(({ Value t212643 = get(q2_89069, NM(495), SITE(134008)); add(t212643, Value((e_89072 * 2.0))); })))), get(T6_89070, NM(204), SITE(134009))}; call(G.rear_3252, undefined, t212637, uint32_t(3)); });
} }
(void)({ const Value t212644 = P15_89071; ({ const Value t212645[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212646 = T6_89070; ({ const Value t212647[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212646, NM(204), SITE(134010), t212647, uint32_t(1)); }); })}; invoke(t212644, NM(476), SITE(134011), t212645, uint32_t(5)); }); });
(void)({ const Value t212648 = P15_89071; ({ const Value t212649[] = {TX(13444), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212650 = K2_89068; ({ const Value t212651[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212650, NM(555), SITE(134012), t212651, uint32_t(1)); }); })}; invoke(t212648, NM(39), SITE(134013), t212649, uint32_t(5)); }); });
return undefined;
}
// pondfountain 111397
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89079 = c[0]; Value q2_89080 = c[1]; Value T6_89081 = c[2]; 
Value P15_89082 = ({ const Value t212686[] = {K2_89079, T6_89081}; call(G.small6_3434, undefined, t212686, uint32_t(2)); }); const Value t212687 = K2_89079; needObject(t212687); Value c2_89083 = get(t212687, NM(186), SITE(134034)); Value css12_89084 = get(t212687, NM(555), SITE(134035)); Value L5_89085 = get(t212687, NM(207), SITE(134036)); Value time_89086 = get(t212687, NM(502), SITE(134037));
(void)({ const Value t212688 = c2_89083; invoke(t212688, NM(119), SITE(134038), nullptr, uint32_t(0)); });
(void)({ const Value t212689 = c2_89083; ({ const Value t212690[] = {get(T6_89081, NM(7), SITE(134039)), get(T6_89081, NM(8), SITE(134040)), Value((13.0 * num(get(T6_89081, NM(302), SITE(134041))))), Value((1.5 * num(get(T6_89081, NM(302), SITE(134042))))), Value(0.0), Value(0.0), Value(G.TAU44_3421)}; invoke(t212689, NM(324), SITE(134043), t212690, uint32_t(7)); }); });
(void)({ const Value t212694 = ({ const Value t212691[] = {({ const Value t212692 = K2_89079; ({ const Value t212693[] = {get(L5_89085, NM(579), SITE(134044)), get(L5_89085, NM(13), SITE(134045)), Value(0.3)}; invoke(t212692, NM(556), SITE(134046), t212693, uint32_t(3)); }); })}; call(css12_89084, undefined, t212691, uint32_t(1)); }); set(c2_89083, NM(27), t212694, SITE(134047)); t212694; });
(void)({ const Value t212695 = c2_89083; invoke(t212695, NM(204), SITE(134048), nullptr, uint32_t(0)); });
(void)({ const Value t212697 = ({ const Value t212696[] = {get(K2_89079, NM(49), SITE(134049)), Value(0.4)}; call(css12_89084, undefined, t212696, uint32_t(2)); }); set(c2_89083, NM(289), t212697, SITE(134050)); t212697; });
(void)({ const Value t212698 = c2_89083; invoke(t212698, NM(291), SITE(134051), nullptr, uint32_t(0)); });
double h4_89087 = (3.4 + (0.3 * std::sin((num(time_89086) * 1.3))));
(void)({ const Value t212699 = P15_89082; ({ const Value t212700[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_89087 * 1.2)), Value(0.0), Value(h4_89087)}), listed({Value(1.6), Value((h4_89087 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_89087 * 0.5)), Value(0.0), Value((h4_89087 * 0.7))}), listed({Value((-0.9)), Value((h4_89087 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t212701[] = {({ const Value t212702 = K2_89079; ({ const Value t212703[] = {get(L5_89085, NM(579), SITE(134052)), G.WHITE17_3422, Value(((0.4 * num(get(L5_89085, NM(576), SITE(134053)))) + 0.1))}; invoke(t212702, NM(556), SITE(134054), t212703, uint32_t(3)); }); }), Value(0.55)}; call(css12_89084, undefined, t212701, uint32_t(2)); }), Value(false)}; invoke(t212699, NM(747), SITE(134055), t212700, uint32_t(3)); }); });
return undefined;
}
// paddleboards 113693
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90190 = c[0]; Value q2_90191 = c[1]; Value T6_90192 = c[2]; 
Value f3_90193 = get(T6_90192, NM(204), SITE(135845));
{ double e_90194 = 0.0;
for (; (e_90194 < 3.0); (e_90194 = (e_90194 + 1.0))) {
{
Value z_90195 = ({ Value t216051 = get(q2_90191, NM(493), SITE(135846)); add(t216051, Value((e_90194 * 9.0))); }); Value X_90196 = ({ Value t216057 = ({ Value t216056 = get(q2_90191, NM(103), SITE(135847)); add(t216056, element(({ const Value t216052[] = {({ Value t216055 = get(K2_90190, NM(502), SITE(135848)); add(t216055, Value((num(({ const Value t216053 = T6_90192; ({ const Value t216054[] = {Value(e_90194)}; invoke(t216053, NM(61), SITE(135849), t216054, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3465, undefined, t216052, uint32_t(3)); }), 0.0)); }); add(t216057, Value((e_90194 * 5.0))); }); Value dir_90197 = element(({ const Value t216058[] = {({ Value t216061 = get(K2_90190, NM(502), SITE(135850)); add(t216061, Value((num(({ const Value t216059 = T6_90192; ({ const Value t216060[] = {Value(e_90194)}; invoke(t216059, NM(61), SITE(135851), t216060, uint32_t(1)); }); })) * 90.0))); }), Value(0.8), Value(26.0)}; call(G.turn_3465, undefined, t216058, uint32_t(3)); }), 1.0);
if (less(({ const Value t216062 = get(K2_90190, NM(104), SITE(135852)); ({ const Value t216063[] = {X_90196, z_90195}; invoke(t216062, NM(81), SITE(135853), t216063, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P15_90198 = ({ const Value t216064[] = {K2_90190, ({ const Value t216065 = K2_90190; ({ const Value t216066[] = {X_90196, z_90195}; invoke(t216065, NM(592), SITE(135854), t216066, uint32_t(2)); }); }), ({ const Value t216067 = K2_90190; ({ const Value t216068[] = {Value(0.0), z_90195}; invoke(t216067, NM(593), SITE(135855), t216068, uint32_t(2)); }); }), Value(({ Value t216069 = get(K2_90190, NM(116), SITE(135856)); (num(t216069) / num(add(z_90195, get(K2_90190, NM(587), SITE(135857))))); })), get(T6_90192, NM(190), SITE(135858)), dir_90197}; call(G.pen5_3186, undefined, t216064, uint32_t(6)); }); double s2_90199 = std::sin(({ double t216070 = (num(get(K2_90190, NM(502), SITE(135859))) * 1.6); (t216070 + e_90194); })); Value sk_90200 = ({ const Value t216071[] = {({ Value t216072 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t216072, e_90194); })}; call(f3_90193, undefined, t216071, uint32_t(1)); });
(void)({ const Value t216073 = P15_90198; ({ const Value t216074[] = {listed({listed({Value((-1.7)), Value(0.1)}), listed({Value(0.0), Value((-0.06)), Value(1.8), Value(0.26)}), listed({Value(0.0), Value(0.26), Value((-1.7)), Value(0.1)})}), ({ const Value t216075[] = {({ Value t216076 = listed({listed({Value(242.0), Value(206.0), Value(96.0)}), listed({Value(120.0), Value(196.0), Value(200.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t216076, e_90194); })}; call(f3_90193, undefined, t216075, uint32_t(1)); })}; invoke(t216073, NM(747), SITE(135860), t216074, uint32_t(2)); }); });
(void)({ const Value t216077 = P15_90198; ({ const Value t216078[] = {listed({listed({listed({Value((-0.16)), Value(0.16)}), listed({Value((-0.04)), Value(0.9)})}), listed({listed({Value(0.2), Value(0.16)}), listed({Value(0.02), Value(0.9)})})}), sk_90200, Value(Jmax(1.3, (0.14 * num(get(P15_90198, NM(302), SITE(135861))))))}; invoke(t216077, NM(210), SITE(135862), t216078, uint32_t(3)); }); });
(void)({ const Value t216079 = P15_90198; ({ const Value t216080[] = {Value((-0.2)), Value(0.88), Value(0.4), Value(0.66), ({ const Value t216081[] = {({ Value t216083 = G.SHADE_3429; element(t216083, Jmod(double(i32(num(({ Value t216082 = get(q2_90191, NM(495), SITE(135863)); add(t216082, Value(e_90194)); }))) & i32(1023.0)), 6.0)); })}; call(f3_90193, undefined, t216081, uint32_t(1)); }), Value(false)}; invoke(t216079, NM(476), SITE(135864), t216080, uint32_t(6)); }); });
(void)({ const Value t216084 = P15_90198; ({ const Value t216085[] = {Value(0.02), Value(1.72), Value(0.14), sk_90200, Value(false)}; invoke(t216084, NM(349), SITE(135865), t216085, uint32_t(5)); }); });
(void)({ const Value t216086 = P15_90198; ({ const Value t216087[] = {listed({listed({listed({Value((0.3 - (0.2 * s2_90199))), Value(1.7)}), listed({Value((0.7 + (0.3 * s2_90199))), Value((-0.1))})})}), ({ const Value t216088[] = {listed({Value(72.0), Value(74.0), Value(76.0)})}; call(f3_90193, undefined, t216088, uint32_t(1)); }), Value(1.1)}; invoke(t216086, NM(210), SITE(135866), t216087, uint32_t(3)); }); });
(void)({ const Value t216089 = P15_90198; ({ const Value t216090[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.4), Value(1.2)})})}), sk_90200, Value(1.3)}; invoke(t216089, NM(210), SITE(135867), t216090, uint32_t(3)); }); });
}
} }
return undefined;
}
// raccoons 113875
Value w14906(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90331 = c[0]; Value q2_90332 = c[1]; Value T6_90333 = c[2]; 
Value P15_90334 = ({ const Value t216472[] = {K2_90331, T6_90333}; call(G.S02_3538, undefined, t216472, uint32_t(2)); }); Value f3_90335 = get(T6_90333, NM(204), SITE(136093));
(void)({ const Value t216473 = P15_90334; ({ const Value t216474[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t216475[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_90335, undefined, t216475, uint32_t(1)); })}; invoke(t216473, NM(562), SITE(136094), t216474, uint32_t(2)); }); });
(void)({ const Value t216476 = P15_90334; ({ const Value t216477[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t216478[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_90335, undefined, t216478, uint32_t(1)); })}; invoke(t216476, NM(562), SITE(136095), t216477, uint32_t(2)); }); });
{ double e_90336 = 0.0;
for (; (e_90336 < 3.0); (e_90336 = (e_90336 + 1.0))) {
{
Value a2_90337 = ({ Value t216480 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t216480, e_90336); }); double b_90338 = ((e_90336 == 1.0) ? 0.92 : 0.0); double d_90339 = ((e_90336 == 2.0) ? (-1.0) : 1.0); Value g_90340 = ({ const Value t216481[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_90335, undefined, t216481, uint32_t(1)); });
(void)({ const Value t216482 = P15_90334; ({ const Value t216483[] = {listed({listed({Value((num(a2_90337) - (0.3 * d_90339))), Value(b_90338)}), listed({Value((num(a2_90337) - (0.36 * d_90339))), Value((b_90338 + 0.36)), a2_90337, Value((b_90338 + 0.34))}), listed({add(a2_90337, Value((0.3 * d_90339))), Value((b_90338 + 0.3)), add(a2_90337, Value((0.28 * d_90339))), Value(b_90338)})}), g_90340}; invoke(t216482, NM(747), SITE(136096), t216483, uint32_t(2)); }); });
double h4_90341 = ((b_90338 + 0.34) + (0.03 * std::sin(({ double t216484 = (num(get(K2_90331, NM(502), SITE(136097))) * 2.0); (t216484 + e_90336); })))); double W9_90342 = Jmax(1.6, (0.12 * num(get(T6_90333, NM(302), SITE(136098)))));
(void)({ const Value t216485 = P15_90334; ({ const Value t216486[] = {listed({listed({add(a2_90337, Value((0.2 * d_90339))), Value((h4_90341 + 0.06))}), listed({add(a2_90337, Value((0.22 * d_90339))), Value((h4_90341 + 0.2))}), listed({add(a2_90337, Value((0.3 * d_90339))), Value((h4_90341 + 0.1))})}), g_90340}; invoke(t216485, NM(562), SITE(136099), t216486, uint32_t(2)); }); });
(void)({ const Value t216487 = P15_90334; ({ const Value t216488[] = {listed({listed({add(a2_90337, Value((0.32 * d_90339))), Value((h4_90341 + 0.1))}), listed({add(a2_90337, Value((0.38 * d_90339))), Value((h4_90341 + 0.19))}), listed({add(a2_90337, Value((0.4 * d_90339))), Value((h4_90341 + 0.06))})}), g_90340}; invoke(t216487, NM(562), SITE(136100), t216488, uint32_t(2)); }); });
(void)({ const Value t216489 = P15_90334; ({ const Value t216490[] = {listed({listed({add(a2_90337, Value((0.18 * d_90339))), Value((h4_90341 + 0.02))}), listed({add(a2_90337, Value((0.28 * d_90339))), Value((h4_90341 + 0.12))}), listed({add(a2_90337, Value((0.4 * d_90339))), Value((h4_90341 + 0.08))}), listed({add(a2_90337, Value((0.52 * d_90339))), Value((h4_90341 - 0.06))}), listed({add(a2_90337, Value((0.34 * d_90339))), Value((h4_90341 - 0.11))}), listed({add(a2_90337, Value((0.2 * d_90339))), Value((h4_90341 - 0.08))})}), g_90340}; invoke(t216489, NM(562), SITE(136101), t216490, uint32_t(2)); }); });
(void)({ const Value t216491 = P15_90334; ({ const Value t216492[] = {listed({listed({add(a2_90337, Value((0.26 * d_90339))), Value((h4_90341 + 0.05))}), listed({add(a2_90337, Value((0.42 * d_90339))), Value((h4_90341 + 0.04))}), listed({add(a2_90337, Value((0.44 * d_90339))), Value((h4_90341 - 0.02))}), listed({add(a2_90337, Value((0.28 * d_90339))), Value((h4_90341 - 0.02))})}), ({ const Value t216493[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_90335, undefined, t216493, uint32_t(1)); }), Value(false)}; invoke(t216491, NM(562), SITE(136102), t216492, uint32_t(3)); }); });
(void)({ const Value t216494 = P15_90334; ({ const Value t216495[] = {listed({listed({listed({Value((num(a2_90337) - (0.3 * d_90339))), Value((b_90338 + 0.1))}), listed({Value((num(a2_90337) - (0.68 * d_90339))), Value((b_90338 + 0.16))})})}), g_90340, Value(W9_90342)}; invoke(t216494, NM(210), SITE(136103), t216495, uint32_t(3)); }); });
(void)({ const Value t216496 = P15_90334; ({ const Value t216497[] = {({ const Value t216498 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t216499[] = {Value(function(w14907, "", 1, {a2_90337, Value(d_90339), Value(b_90338)}, 2))}; invoke(t216498, NM(16), SITE(136104), t216499, uint32_t(1)); }); }), ({ const Value t216500[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_90335, undefined, t216500, uint32_t(1)); }), Value(W9_90342)}; invoke(t216496, NM(210), SITE(136105), t216497, uint32_t(3)); }); });
if (less(get(K2_90331, NM(1432), SITE(136106)), Value(0.3), 1)) {
{
(void)({ Value t216504 = get(K2_90331, NM(186), SITE(136108)); ({ const Value t216503 = ({ const Value t216501 = K2_90331; ({ const Value t216502[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t216501, NM(555), SITE(136107), t216502, uint32_t(2)); }); }); set(t216504, NM(27), t216503, SITE(136109)); t216503; }); });
(void)({ const Value t216505 = get(K2_90331, NM(186), SITE(136110)); ({ const Value t216506[] = {({ const Value t216507 = P15_90334; ({ const Value t216508[] = {add(a2_90337, Value((0.32 * d_90339)))}; invoke(t216507, NM(477), SITE(136111), t216508, uint32_t(1)); }); }), ({ const Value t216509 = P15_90334; ({ const Value t216510[] = {Value((b_90338 + 0.37))}; invoke(t216509, NM(560), SITE(136112), t216510, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t216505, NM(46), SITE(136113), t216506, uint32_t(4)); }); });
}
}
}
} }
{ double e_90344 = 0.0;
for (; (e_90344 < 4.0); (e_90344 = (e_90344 + 1.0))) {
(void)({ const Value t216512 = P15_90334; ({ const Value t216513[] = {Value(((-1.8) + (e_90344 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t216514[] = {({ Value t216515 = G.LOUD_3530; element(t216515, e_90344); })}; call(f3_90335, undefined, t216514, uint32_t(1)); }), Value(false)}; invoke(t216512, NM(476), SITE(136114), t216513, uint32_t(6)); }); });
} }
return undefined;
}
// lockState 115275
Value w15027(const Call& c) { Globals& G = *now_; (void)c;     Value w_90644 = c[0]; Value q2_90645 = c[1]; 
return ({ const Value t217058 = ({ const Value t217056[] = {w_90644, q2_90645}; call(G.stateOf_3608, undefined, t217056, uint32_t(2)); }); truthy(t217058) ? t217058 : ({ const Value t217057[] = {q2_90645}; call(G.fresh2_3607, undefined, t217057, uint32_t(1)); }); });
}
// lampOf 115577
Value w15046(const Call& c) { Globals& G = *now_; (void)c;     Value w_90720 = c[0]; Value s2_90721 = c[1]; 
Value t_90722 = get(({ const Value t217172[] = {w_90720, s2_90721}; call(G.chapter_3617, undefined, t217172, uint32_t(2)); }), NM(176), SITE(136583));
if (!truthy(t_90722)) {
return Value(0.0);
}
double v_90723 = 0.1;
for (Walk t217173(get(t_90722, NM(102), SITE(136584))); t217173.next();) { Value h4_90724 = t217173.now();
(void)(v_90723 = ({ double t217179 = v_90723; Jmax(t217179, num(({ const Value t217174[] = {Value(0.1), ({ Value t217175 = G.LAMP5_3625; element(t217175, get(h4_90724, NM(83), SITE(136585))); }), Value(({ Value t217178 = ({ const Value t217176[] = {Value((num(s2_90721) - num(get(h4_90724, NM(60), SITE(136586))))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217176, uint32_t(3)); }); (num(t217178) * num(({ const Value t217177[] = {Value((num(get(h4_90724, NM(129), SITE(136587))) - num(s2_90721))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217177, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t217174, uint32_t(3)); }))); }));
}
return Value(v_90723);
}
// tea 116560
Value w15166(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91361 = c[0]; 
(void)({ const Value t218487 = get(E2_91361, NM(876), SITE(137186)); ({ const Value t218488[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t218489 = E2_91361; ({ const Value t218490[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t218489, NM(178), SITE(137187), t218490, uint32_t(1)); }); }), Value(true)}; invoke(t218487, NM(476), SITE(137188), t218488, uint32_t(6)); }); });
for (Walk t218491(listed({Value((-0.8)), Value(0.75)})); t218491.next();) { Value x_91362 = t218491.now();
(void)({ const Value t218492 = get(E2_91361, NM(876), SITE(137189)); ({ const Value t218493[] = {listed({listed({listed({x_91362, Value(0.0)}), listed({x_91362, Value(0.7)})})}), ({ const Value t218494 = E2_91361; ({ const Value t218495[] = {G.POST2_3676}; invoke(t218494, NM(178), SITE(137190), t218495, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_91361, NM(302), SITE(137191))))))}; invoke(t218492, NM(210), SITE(137192), t218493, uint32_t(3)); }); });
}
if (less(get(E2_91361, NM(1136), SITE(137193)), Value(0.25), 1)) {
for (Walk t218496(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1463)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1464)})})); t218496.next();) { const Value t218497 = listOf(t218496.now()); Value k_91363 = element(t218497, 0.0); Value x_91364 = element(t218497, 1.0); Value d_91365 = element(t218497, 2.0); Value p_91366 = element(t218497, 3.0);
{
(void)({ const Value t218498 = get(E2_91361, NM(876), SITE(137194)); ({ const Value t218499[] = {Value((num(x_91364) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t218500 = E2_91361; ({ const Value t218501[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t218500, NM(178), SITE(137195), t218501, uint32_t(1)); }); }), Value(true)}; invoke(t218498, NM(476), SITE(137196), t218499, uint32_t(6)); }); });
(void)({ const Value t218502 = E2_91361; ({ const Value t218503[] = {k_91363, x_91364, ({ Obj* t218504 = object(4); t218504->put(NM(361), p_91366); t218504->put(NM(370), d_91365); t218504->put(NM(508), Value(0.0)); copyInto(t218504, (equal(k_91363, Value(1.0)) ? made(SHAPE(2151), {TX(12918)}) : Value(0.0))); Value{t218504}; })}; invoke(t218502, NM(425), SITE(137197), t218503, uint32_t(3)); }); });
}
}
}
return undefined;
}
// statue 116624
Value w15173(const Call& c) { (void)c;     Value E2_91395 = c[0]; 
(void)({ const Value t218589 = E2_91395; ({ const Value t218590[] = {TX(1527), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t218589, NM(716), SITE(137263), t218590, uint32_t(5)); }); });
if (less(get(E2_91395, NM(1136), SITE(137264)), Value(0.4), 1)) {
{
(void)({ const Value t218591 = E2_91395; ({ const Value t218592[] = {Value(1.0), Value(2.4), made(SHAPE(56), {TX(1445), Value(1.0)})}; invoke(t218591, NM(425), SITE(137265), t218592, uint32_t(3)); }); });
if (less(({ const Value t218593 = E2_91395; ({ const Value t218594[] = {Value(4.0)}; invoke(t218593, NM(61), SITE(137266), t218594, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t218595 = E2_91395; ({ const Value t218596[] = {Value(2.0), Value((-2.2)), made(SHAPE(56), {TX(1381), Value(1.0)})}; invoke(t218595, NM(425), SITE(137267), t218596, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lawn 116638
Value w15175(const Call& c) { (void)c;     Value E2_91397 = c[0]; 
if (less(get(E2_91397, NM(1136), SITE(137274)), Value(0.25), 0)) {
return undefined;
}
Value p_91398 = listed({TX(1079), TX(1381), TX(1668), TX(1079), TX(13603)});
{ double k_91399 = 0.0;
for (; (k_91399 < 4.0); (k_91399 = (k_91399 + 1.0))) {
if (less(({ const Value t218606 = E2_91397; ({ const Value t218607[] = {Value((5.0 + k_91399))}; invoke(t218606, NM(61), SITE(137275), t218607, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218608 = E2_91397; ({ const Value t218609[] = {Value((1.0 + k_91399)), Value(((-2.4) + (k_91399 * 1.5))), made(SHAPE(2157), {element(p_91398, Jmod((({ double t218610 = k_91399; (t218610 + Jmod(num(get(E2_91397, NM(495), SITE(137276))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91399) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218608, NM(425), SITE(137277), t218609, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 120698
Value w15397(const Call& c) { (void)c;   const Value s2_92358 = c.fn->held_()[0];  Value q2_92361 = c[0]; 
return Value((less(s2_92358, Value((num(get(q2_92361, NM(60), SITE(138745))) - 210.0)), 1) && less(s2_92358, add(get(q2_92361, NM(129), SITE(138746)), Value(300.0)), 0)));
}
// q2 121270
Value f15435(double p_92550, double w_92551, double u_92547, double v_92548) { 
return listed({Value(((3.6 + (p_92550 * u_92547)) - (w_92551 * v_92548))), Value(((14.0 + (p_92550 * v_92548)) + (w_92551 * u_92547)))});
}
// at10 124383
Value w15644(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93626 = c[0]; Value T6_93627 = c[1]; 
(void)({ const double t223489 = 0.9; set(get(K2_93626, NM(186), SITE(140035)), NM(290), Value(t223489), SITE(140036)); t223489; });
return ({ const Value t223490[] = {K2_93626, get(T6_93627, NM(477), SITE(140037)), add(get(T6_93627, NM(8), SITE(140038)), Value(1.0)), get(T6_93627, NM(302), SITE(140039)), get(T6_93627, NM(49), SITE(140040))}; call(G.pen6_3907, undefined, t223490, uint32_t(5)); });
}
// shinkansen 125159
Value w15664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93785 = c[0]; Value i_93786 = c[1]; Value T6_93787 = c[2]; 
Value w_93788 = ({ const Value t223815 = G.SLOPES_4041; ({ const Value t223816[] = {get(K2_93785, NM(500), SITE(140204))}; invoke(t223815, NM(75), SITE(140205), t223816, uint32_t(1)); }); });
if (!truthy(w_93788)) {
(void)({ const Value t223817 = G.SLOPES_4041; ({ const Value t223818[] = {get(K2_93785, NM(500), SITE(140206)), (w_93788 = construct(global(NM(679), SITE(140207)), nullptr, uint32_t(0)))}; invoke(t223817, NM(76), SITE(140208), t223818, uint32_t(2)); }); });
}
Box* l_93789 = box(({ const Value t223819 = w_93788; ({ const Value t223820[] = {get(i_93786, NM(103), SITE(140209))}; invoke(t223819, NM(75), SITE(140210), t223820, uint32_t(1)); }); }));
if (!truthy(l_93789->v)) {
{
Value g_93792 = Value(array());
{ double e_93794 = (-15.0);
for (; (e_93794 <= 15.0); (e_93794 = (e_93794 + 1.0))) {
(void)({ const Value t223822 = g_93792; ({ const Value t223823[] = {Value(({ Value t223829 = ({ const Value t223824 = get(K2_93785, NM(104), SITE(140211)); ({ const Value t223825[] = {({ Value t223826 = get(i_93786, NM(103), SITE(140212)); add(t223826, Value((e_93794 * 100.0))); }), get(i_93786, NM(493), SITE(140213))}; invoke(t223824, NM(81), SITE(140214), t223825, uint32_t(2)); }); }); (num(t223829) - num(({ const Value t223827 = get(K2_93785, NM(104), SITE(140215)); ({ const Value t223828[] = {get(i_93786, NM(103), SITE(140216)), get(i_93786, NM(493), SITE(140217))}; invoke(t223827, NM(81), SITE(140218), t223828, uint32_t(2)); }); }))); }))}; invoke(t223822, NM(2), SITE(140219), t223823, uint32_t(1)); }); });
} }
Value k_93793 = ({ const Value t223830[] = {Value((({ Value t223831 = element(g_93792, 30.0); (num(t223831) - num(element(g_93792, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_264, undefined, t223830, uint32_t(3)); });
(void)({ const Value t223832 = w_93788; ({ const Value t223833[] = {get(i_93786, NM(103), SITE(140220)), (l_93789->v = made(SHAPE(2214), {g_93792, k_93793, ({ const Value t223834 = global(NM(14), SITE(140221)); ({ Arr* t223835 = array(2); t223835->push(Value(0.0)); spread(t223835, ({ const Value t223836 = g_93792; ({ const Value t223837[] = {Value(function(w15665, "", 2, {k_93793}, 2))}; invoke(t223836, NM(16), SITE(140222), t223837, uint32_t(1)); }); })); const Value t223835r = invoke(t223834, NM(130), SITE(140223), t223835->a, uint32_t(t223835->n)); keep(t223835); t223835r; }); })}))}; invoke(t223832, NM(76), SITE(140224), t223833, uint32_t(2)); }); });
}
}
Value low9_93790 = Value(function(w15666, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_93789), 0)}, 2)); Value c0_93791 = get(K2_93785, NM(186), SITE(140225));
(void)({ const Value t223838 = c0_93791; invoke(t223838, NM(35), SITE(140226), nullptr, uint32_t(0)); });
(void)({ const Value t223839 = c0_93791; ({ const Value t223840[] = {Value(1.0), Value((-num(get(l_93789->v, NM(152), SITE(140227))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t223843 = ({ Value t223841 = get(l_93789->v, NM(152), SITE(140228)); (num(t223841) * num(get(T6_93787, NM(477), SITE(140229)))); }); (t223843 - ({ Value t223842 = get(l_93789->v, NM(145), SITE(140230)); (num(t223842) * num(get(T6_93787, NM(302), SITE(140231)))); })); }))}; invoke(t223839, NM(1532), SITE(140232), t223840, uint32_t(6)); }); });
(void)({ const Value t223844[] = {K2_93785, i_93786, T6_93787, low9_93790}; call(G.line5_4042, undefined, t223844, uint32_t(4)); });
(void)({ const Value t223845 = c0_93791; invoke(t223845, NM(40), SITE(140233), nullptr, uint32_t(0)); });
return undefined;
}
// limitOf 126316
Value w15769(const Call& c) { (void)c;     Value K2_94544 = c[0]; Value X_94545 = c[1]; 
Value w_94546 = get(K2_94544, NM(500), SITE(141318)); Value t_94547 = ({ const Value t225974 = w_94546; ({ const Value t225975[] = {X_94545}; invoke(t225974, NM(480), SITE(141319), t225975, uint32_t(1)); }); }); Value R6_94548 = get(t_94547, NM(329), SITE(141320));
return ({ const Value t225979 = get(R6_94548, NM(733), SITE(141321)); truthy(t225979) ? t225979 : (truthy(get(R6_94548, NM(487), SITE(141332))) ? get(get(get(w_94546, NM(104), SITE(141322)), NM(733), SITE(141323)), NM(487), SITE(141324)) : (equal(({ Value t225977; t225977 = ({ const Value t225978 = get(R6_94548, NM(695), SITE(141331)); if (t225978.none()) goto L225976; element(t225978, 0.0); }); L225976: t225977; }), TX(621)) ? get(get(get(w_94546, NM(104), SITE(141325)), NM(733), SITE(141326)), NM(734), SITE(141327)) : get(get(get(w_94546, NM(104), SITE(141328)), NM(733), SITE(141329)), NM(736), SITE(141330)))); });
}
// mat5 127520
Value f15898(Value q2_95368, Value K2_95359, Value T6_95362) { 
return ({ const Value t228424 = K2_95359; ({ const Value t228425[] = {({ const Value t228426 = T6_95362; ({ const Value t228427[] = {q2_95368}; invoke(t228426, NM(876), SITE(142717), t228427, uint32_t(1)); }); })}; invoke(t228424, NM(555), SITE(142718), t228425, uint32_t(1)); }); });
}
// knolls2 127786
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value X_95471 = c[0]; Value z_95472 = c[1]; Value base11_95473 = c[2]; Value k_95474 = c[3]; Value sd_95475 = c[4]; 
Value n3_95476 = ({ const Value t228511[] = {sd_95475, k_95474, X_95471, Value(((num(z_95472) * 0.42) + 190.0)), Value(((num(z_95472) * 0.15) + 60.0)), Value(((num(z_95472) * 0.05) + 20.0))}; call(G.N35_4113, undefined, t228511, uint32_t(6)); }); double off3_95477 = Jmax(0.0, (num(z_95472) - 40.0)); Value r4_95478 = ({ const Value t228512[] = {sd_95475, add(k_95474, Value(100.0)), X_95471, Value(((num(z_95472) * 0.3) + 210.0))}; call(G.ridge6_4114, undefined, t228512, uint32_t(4)); });
return ({ Value t228515 = ({ Value t228514 = add(base11_95473, Value(((Jmin(off3_95477, 340.0) * 0.15) * ({ double t228513 = (0.35 + (0.95 * num(r4_95478))); (t228513 + (0.3 * num(n3_95476))); })))); add(t228514, Value((less(z_95472, Value(500.0), 1) ? ((Jmin(num(z_95472), 5000.0) * 0.02) * num(r4_95478)) : 0.0))); }); add(t228515, Value((less(z_95472, Value(5000.0), 1) ? (160.0 * num(r4_95478)) : 0.0))); });
}
// function 127822
Value w15938(const Call& c) { Globals& G = *now_; (void)c;     Value e_95521 = c[0]; 
return ({ const Value t228570 = ({ const Value t228568[] = {e_95521}; call(G.night8_4107, undefined, t228568, uint32_t(1)); }); !truthy(t228570) ? t228570 : ({ const Value t228569[] = {e_95521}; call(G.dry4_4111, undefined, t228569, uint32_t(1)); }); });
}
// f3 131131
Value f16144(double x02_96468, double y02_96469, double x12_96470, double y12_96471, Value c2_96472, double d_96473, Value L5_96418, Value a2_96420, double s2_96433, double o_96434, Value g_96435) { Globals& G = *now_; if (missing(d_96473)) d_96473 = 0.0; 
(void)({ const Value t230156 = L5_96418; ({ const Value t230157[] = {({ const Value t230158[] = {Value((s2_96433 - d_96473)), Value((o_96434 + x02_96468)), add(g_96435, Value(y02_96469))}; call(a2_96420, undefined, t230158, uint32_t(3)); }), ({ const Value t230159[] = {Value((s2_96433 - d_96473)), Value((o_96434 + x12_96470)), add(g_96435, Value(y02_96469))}; call(a2_96420, undefined, t230159, uint32_t(3)); }), ({ const Value t230160[] = {Value((s2_96433 - d_96473)), Value((o_96434 + x12_96470)), add(g_96435, Value(y12_96471))}; call(a2_96420, undefined, t230160, uint32_t(3)); }), ({ const Value t230161[] = {Value((s2_96433 - d_96473)), Value((o_96434 + x02_96468)), add(g_96435, Value(y12_96471))}; call(a2_96420, undefined, t230161, uint32_t(3)); }), c2_96472, Value(3.0)}; invoke(t230156, NM(1069), SITE(143853), t230157, uint32_t(6)); }); });
(void)({ const Value t230162 = L5_96418; ({ const Value t230163[] = {({ const Value t230164[] = {Value(((s2_96433 + 0.2) + d_96473)), Value((o_96434 + x12_96470)), add(g_96435, Value(y02_96469))}; call(a2_96420, undefined, t230164, uint32_t(3)); }), ({ const Value t230165[] = {Value(((s2_96433 + 0.2) + d_96473)), Value((o_96434 + x02_96468)), add(g_96435, Value(y02_96469))}; call(a2_96420, undefined, t230165, uint32_t(3)); }), ({ const Value t230166[] = {Value(((s2_96433 + 0.2) + d_96473)), Value((o_96434 + x02_96468)), add(g_96435, Value(y12_96471))}; call(a2_96420, undefined, t230166, uint32_t(3)); }), ({ const Value t230167[] = {Value(((s2_96433 + 0.2) + d_96473)), Value((o_96434 + x12_96470)), add(g_96435, Value(y12_96471))}; call(a2_96420, undefined, t230167, uint32_t(3)); }), ({ const Value t230168[] = {c2_96472, Value(0.7)}; call(G.dim7_4283, undefined, t230168, uint32_t(2)); }), Value(3.0)}; invoke(t230162, NM(1069), SITE(143854), t230163, uint32_t(6)); }); });
return undefined;
}
// car 132904
Value w16263(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97146 = c[0]; Value d_97147 = c[1]; Value c2_97148 = c[2]; Value t231019 = c[3]; if (t231019.undef()) t231019 = Value(0.0); Value kind3_97149 = t231019; 
(void)({ const Value t231020 = self; ({ const Value t231021[] = {X_97146, d_97147}; invoke(t231020, NM(81), SITE(144375), t231021, uint32_t(2)); }); });
Value D11_97150 = add(d_97147, Value(1.75)); double L5_97151 = 4.3; double y_97152 = 0.88; double h4_97153 = 1.42; double a2_97154 = (truthy(kind3_97149) ? 0.15 : 0.75); double b_97155 = (truthy(kind3_97149) ? 2.9 : 3.15);
(void)({ const Value t231022 = self; ({ const Value t231023[] = {X_97146, add(X_97146, Value(L5_97151)), d_97147, D11_97150, Value(0.3), Value(y_97152), c2_97148}; invoke(t231022, NM(476), SITE(144376), t231023, uint32_t(7)); }); });
(void)({ const Value t231024 = self; ({ const Value t231025[] = {listed({listed({add(X_97146, Value(a2_97154)), Value(y_97152), add(d_97147, Value(0.08))}), listed({add(X_97146, Value(b_97155)), Value(y_97152), add(d_97147, Value(0.08))}), listed({Value((num(add(X_97146, Value(b_97155))) - 0.75)), Value(h4_97153), add(d_97147, Value(0.2))}), listed({add(add(X_97146, Value(a2_97154)), Value(0.45)), Value(h4_97153), add(d_97147, Value(0.2))})}), get(G.C2_4380, NM(228), SITE(144377))}; invoke(t231024, NM(169), SITE(144378), t231025, uint32_t(2)); }); });
(void)({ const Value t231026 = self; ({ const Value t231027[] = {add(add(X_97146, Value(a2_97154)), Value(0.45)), Value((num(add(X_97146, Value(b_97155))) - 0.75)), add(d_97147, Value(0.2)), Value((num(D11_97150) - 0.2)), Value(h4_97153), Value(h4_97153), c2_97148}; invoke(t231026, NM(700), SITE(144379), t231027, uint32_t(7)); }); });
(void)({ const Value t231028 = self; ({ const Value t231029[] = {listed({listed({add(X_97146, Value(b_97155)), Value(y_97152), add(d_97147, Value(0.08))}), listed({add(X_97146, Value(b_97155)), Value(y_97152), Value((num(D11_97150) - 0.08))}), listed({Value((num(add(X_97146, Value(b_97155))) - 0.75)), Value(h4_97153), Value((num(D11_97150) - 0.2))}), listed({Value((num(add(X_97146, Value(b_97155))) - 0.75)), Value(h4_97153), add(d_97147, Value(0.2))})}), get(G.C2_4380, NM(228), SITE(144380))}; invoke(t231028, NM(169), SITE(144381), t231029, uint32_t(2)); }); });
(void)({ const Value t231030 = self; ({ const Value t231031[] = {listed({listed({add(X_97146, Value(a2_97154)), Value(y_97152), add(d_97147, Value(0.08))}), listed({add(X_97146, Value(a2_97154)), Value(y_97152), Value((num(D11_97150) - 0.08))}), listed({add(add(X_97146, Value(a2_97154)), Value(0.45)), Value(h4_97153), Value((num(D11_97150) - 0.2))}), listed({add(add(X_97146, Value(a2_97154)), Value(0.45)), Value(h4_97153), add(d_97147, Value(0.2))})}), get(G.C2_4380, NM(228), SITE(144382))}; invoke(t231030, NM(169), SITE(144383), t231031, uint32_t(2)); }); });
(void)({ const Value t231032 = self; ({ const Value t231033[] = {listed({add(X_97146, Value(0.85)), Value((num(add(X_97146, Value(L5_97151))) - 0.85))}), Value((num(d_97147) - 0.03)), Value(0.32)}; invoke(t231032, NM(1560), SITE(144384), t231033, uint32_t(3)); }); });
return undefined;
}
// function 134989
Value w16414(const Call& c) { (void)c;     Value q2_98134 = c[0]; 
return get(q2_98134, NM(750), SITE(145671));
}
// function 135891
Value w16472(const Call& c) { (void)c;   const Value s2_98355 = c.fn->held_()[0];  Value i_98357 = c[0]; 
return Value((less(s2_98355, Value((num(get(i_98357, NM(103), SITE(146045))) - 2.0)), 1) && less(s2_98355, add(get(i_98357, NM(101), SITE(146046)), Value(2.0)), 0)));
}
// kit 135970
Value w16480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98443 = c[0]; 
Box* k_98444 = box(null);
{ try {
(void)({ const Value t234243 = get(self, NM(268), SITE(146077)); ({ const Value t234244[] = {s2_98443, Value(function(w16481, "", 1, {Value(reinterpret_cast<uint64_t>(k_98444), 0)}, 2))}; invoke(t234243, NM(1937), SITE(146078), t234244, uint32_t(2)); }); });
}
 catch (Thrown& t234242) { (void)t234242; 
} }
return k_98444->v;
}
// fogAt 135994
Value w16484(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98451 = c[0]; Value day17_98452 = c[1]; 
return ({ const Value t234248[] = {({ const Value t234249[] = {element(G.FOG_4480, kind3_98451), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4476, undefined, t234249, uint32_t(3)); }), element(G.FOG_4480, kind3_98451), day17_98452}; call(G.mixc11_4476, undefined, t234248, uint32_t(3)); });
}
// veil 136196
Value w16523(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98635 = c[0]; Value b_98636 = c[1]; Value c2_98637 = c[2]; Value d_98638 = c[3]; Value col_98639 = c[4]; Value ka_98640 = c[5]; Value t234533 = c[6]; if (t234533.undef()) t234533 = ka_98640; Value kb_98641 = t234533; Value t234534 = c[7]; if (t234534.undef()) t234534 = kb_98641; Value kc_98642 = t234534; Value t234535 = c[8]; if (t234535.undef()) t234535 = ka_98640; Value kd_98643 = t234535; 
Value q2_98644 = Value(function(w16524, "q2", 2, {col_98639, self}, 2));
(void)({ const Value t234536[] = {a2_98635, ka_98640}; call(q2_98644, undefined, t234536, uint32_t(2)); });
(void)({ const Value t234537[] = {b_98636, kb_98641}; call(q2_98644, undefined, t234537, uint32_t(2)); });
(void)({ const Value t234538[] = {c2_98637, kc_98642}; call(q2_98644, undefined, t234538, uint32_t(2)); });
(void)({ const Value t234539[] = {a2_98635, ka_98640}; call(q2_98644, undefined, t234539, uint32_t(2)); });
(void)({ const Value t234540[] = {c2_98637, kc_98642}; call(q2_98644, undefined, t234540, uint32_t(2)); });
(void)({ const Value t234541[] = {d_98638, kd_98643}; call(q2_98644, undefined, t234541, uint32_t(2)); });
return undefined;
}
// function 136248
Value w16542(const Call& c) { (void)c;     Value f3_98708 = c[0]; 
return add(get(f3_98708, NM(1072), SITE(146405)), Value(0.8));
}
// function 136695
Value w16656(const Call& c) { (void)c;   const Value o_99336 = c.fn->held_()[0];  Value f3_99343 = c[0]; 
return Value((num(({ const Value t235562[] = {f3_99343}; call(o_99336, undefined, t235562, uint32_t(1)); })) - 0.7));
}
// function 136709
Value w16670(const Call& c) { (void)c;   const Value o_99361 = c.fn->held_()[0]; const Value e_99369 = c.fn->held_()[1];  Value f3_99373 = c[0]; 
return ({ Value t235599 = ({ const Value t235598[] = {f3_99373}; call(o_99361, undefined, t235598, uint32_t(1)); }); add(t235599, Value((num(e_99369) * 0.84))); });
}
// function 136795
Value w16700(const Call& c) { (void)c;   const Value o_99517 = c.fn->held_()[0];  Value f3_99530 = c[0]; 
return add(({ const Value t235763[] = {f3_99530}; call(o_99517, undefined, t235763, uint32_t(1)); }), Value(3.4));
}
// pieces2 137710
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value p_99950 = c[0]; 
(void)(p_99950 = ({ const Value t236418[] = {p_99950}; call(G.ccw_4513, undefined, t236418, uint32_t(1)); }));
return (truthy(({ const Value t236419[] = {p_99950}; call(G.convex_4514, undefined, t236419, uint32_t(1)); })) ? listed({p_99950}) : f4604(p_99950));
}
// wallAt 138986
Value w16851(const Call& c) { (void)c;     Value c2_100092 = c[0]; Value u_100093 = c[1]; 
return Value(({ Value t236656 = ({ Value t236654 = get(c2_100092, NM(127), SITE(147817)); add(t236654, Value((0.28 * Jmin(1.0, (num(u_100093) / Jmax(0.02, num(get(c2_100092, NM(790), SITE(147818))))))))); }); Jmax(Jmax(num(t236656), (({ Value t236655 = get(c2_100092, NM(557), SITE(147819)); (num(t236655) - num(get(c2_100092, NM(116), SITE(147820)))); }) + 0.08)), 0.0); }));
}
// cuts 140558
Value w16890(const Call& c) { (void)c;     Value sc_100287 = c[0]; Value out10_100288 = c[1]; Value a2_100289 = c[2]; Value b_100290 = c[3]; 
Value l_100291 = listed({a2_100289});
{ double X_100292 = ((std::floor(((num(a2_100289) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t237235 = X_100292; (t237235 < (num(b_100290) - 0.01)); }); (void)(X_100292 = (X_100292 + 10.0))) {
(void)({ const Value t237236 = l_100291; ({ const Value t237237[] = {Value(X_100292)}; invoke(t237236, NM(2), SITE(148198), t237237, uint32_t(1)); }); });
} }
(void)({ const Value t237238 = l_100291; ({ const Value t237239[] = {b_100290}; invoke(t237238, NM(2), SITE(148199), t237239, uint32_t(1)); }); });
return ({ const Value t237240 = l_100291; ({ const Value t237241[] = {Value(function(w16891, "", 1, {sc_100287, out10_100288}, 2))}; invoke(t237240, NM(16), SITE(148200), t237241, uint32_t(1)); }); });
}
// function 141310
Value w16964(const Call& c) { (void)c;     Value t_100595 = c[0]; 
return listed({Value((num(get(t_100595, NM(103), SITE(148721))) - 56.0)), Value((num(get(t_100595, NM(103), SITE(148722))) - 40.0)), Value((num(get(t_100595, NM(103), SITE(148723))) - 26.0)), Value((num(get(t_100595, NM(103), SITE(148724))) - 16.0)), Value((num(get(t_100595, NM(103), SITE(148725))) - 9.0)), Value((num(get(t_100595, NM(103), SITE(148726))) - 4.0)), Value((num(get(t_100595, NM(103), SITE(148727))) - 0.01)), add(get(t_100595, NM(103), SITE(148728)), Value(0.01)), Value((num(get(t_100595, NM(101), SITE(148729))) - 0.01)), add(get(t_100595, NM(101), SITE(148730)), Value(0.01)), add(get(t_100595, NM(101), SITE(148731)), Value(4.0)), add(get(t_100595, NM(101), SITE(148732)), Value(9.0)), add(get(t_100595, NM(101), SITE(148733)), Value(16.0)), add(get(t_100595, NM(101), SITE(148734)), Value(26.0)), add(get(t_100595, NM(101), SITE(148735)), Value(40.0)), add(get(t_100595, NM(101), SITE(148736)), Value(56.0))});
}
// at19 141677
Value f17020(Value p_100968, Value o_100969, Value h4_100970, Value oy_100918) { Globals& G = *now_; 
Value v_100971 = ({ const Value t238973[] = {p_100968, o_100969}; call(G.lay3_4159, undefined, t238973, uint32_t(2)); });
return listed({({ Value t238974 = get(p_100968, NM(7), SITE(149627)); add(t238974, element(v_100971, 0.0)); }), Value((num(h4_100970) - num(oy_100918))), ({ Value t238975 = get(p_100968, NM(493), SITE(149628)); add(t238975, element(v_100971, 1.0)); })});
}
Value w17020(const Call& c) { (void)c; const Value oy_100918 = c.fn->held_()[0]; return Value(f17020(c[0], c[1], c[2], oy_100918)); }
// function 141788
Value w17039(const Call& c) { (void)c;     Value q2_101063 = c[0]; 
return get(q2_101063, NM(140), SITE(149793));
}
// function 141963
Value w17067(const Call& c) { (void)c;   const Value X2_101187 = c.fn->held_()[0]; const Value r4_101188 = c.fn->held_()[1];  Value q2_101189 = c[0]; 
return Value((less(X2_101187, Value(((num(get(q2_101189, NM(103), SITE(149844))) - num(r4_101188)) - 20.0)), 1) && less(X2_101187, add(add(get(q2_101189, NM(101), SITE(149845)), r4_101188), Value(20.0)), 0)));
}
// put7 142002
Value f17082(Value p_101226, Value u_101227, Value lights4_100947, Value V5_100946, Value at19_100940, Value race2_101218, double lap2_101220, Value off3_100944, Value w_100913, Value P15_100925, Box* i_101216, Value M7_100926, Value C7_101222, Value oy_100918) { Globals& G = *now_; 
double o_101228 = (less(u_101227, Value(0.0), 0) ? ({ double t239200 = (-num(get(p_101226, NM(1070), SITE(149875)))); (t239200 * (-num(u_101227))); }) : (num(get(p_101226, NM(1788), SITE(149876))) * num(u_101227))); double base11_101229 = (30.0 - num(({ const Value t239201[] = {get(p_101226, NM(806), SITE(149877))}; call(G.nearOf_298, undefined, t239201, uint32_t(1)); }))); Value li_101230 = ({ const Value t239202 = lights4_100947; ({ const Value t239203[] = {Value(function(w17083, "", 1, {p_101226}, 2))}; invoke(t239202, NM(208), SITE(149878), t239203, uint32_t(1)); }); });
(void)({ const Value t239204 = V5_100946; ({ Arr* t239205 = array(18); spread(t239205, f17020(p_101226, Value(o_101228), get(p_101226, NM(542), SITE(149879)), oy_100918)); t239205->push(Value(o_101228)); t239205->push(Value((truthy(race2_101218) ? ({ Value t239206 = get(p_101226, NM(103), SITE(149880)); (num(t239206) - num(get(race2_101218, NM(103), SITE(149881)))); }) : (num(get(p_101226, NM(103), SITE(149882))) - lap2_101220)))); t239205->push(get(get(p_101226, NM(806), SITE(149883)), NM(126), SITE(149884))); t239205->push(get(get(p_101226, NM(806), SITE(149885)), NM(302), SITE(149886))); t239205->push(get(get(p_101226, NM(806), SITE(149887)), NM(1426), SITE(149888))); t239205->push(get(get(p_101226, NM(806), SITE(149889)), NM(763), SITE(149890))); t239205->push(get(get(p_101226, NM(806), SITE(149891)), NM(203), SITE(149892))); t239205->push(get(get(p_101226, NM(806), SITE(149893)), NM(57), SITE(149894))); t239205->push(get(get(p_101226, NM(806), SITE(149895)), NM(58), SITE(149896))); t239205->push((truthy(({ const Value t239207 = lengthOf(off3_100944, SITE(149899)); !truthy(t239207) ? t239207 : f17078(p_101226, off3_100944); })) ? Value(3.0) : get(get(p_101226, NM(806), SITE(149897)), NM(452), SITE(149898)))); t239205->push((truthy(race2_101218) ? get(race2_101218, NM(1853), SITE(149900)) : Value((truthy(({ const Value t239208 = w_100913; ({ const Value t239209[] = {get(p_101226, NM(103), SITE(149901))}; invoke(t239208, NM(687), SITE(149902), t239209, uint32_t(1)); }); })) ? 1.0 : 0.0)))); t239205->push((truthy(race2_101218) ? ({ const Value t239210 = get(get(w_100913, NM(1903), SITE(149903)), NM(93), SITE(149904)); !t239210.none() ? t239210 : Value(3.0); }) : Value(f17081((num(({ Value t239211 = get(element(P15_100925, i_101216->v), NM(103), SITE(149905)); add(t239211, get(element(P15_100925, add(i_101216->v, Value(1.0))), NM(103), SITE(149906))); })) / 2.0), w_100913)))); t239205->push(Value((truthy(li_101230) ? ({ Value t239212 = add(Value(50.0), get(p_101226, NM(103), SITE(149907))); (num(t239212) - num(get(li_101230, NM(103), SITE(149908)))); }) : 0.0))); t239205->push((truthy(get(p_101226, NM(1795), SITE(149916))) ? (truthy(({ Value t239215; t239215 = ({ const Value t239216 = M7_100926; if (t239216.none()) goto L239214; get(t239216, NM(174), SITE(149911)); }); L239214: t239215; })) ? ({ const Value t239213[] = {get(M7_100926, NM(174), SITE(149909)), get(p_101226, NM(103), SITE(149910))}; call(G.share7_4493, undefined, t239213, uint32_t(2)); }) : Value(0.5)) : Value((truthy(({ Value t239220; t239220 = ({ const Value t239222 = ({ const Value t239221 = M7_100926; if (t239221.none()) goto L239219; get(t239221, NM(3126), SITE(149914)); }); ({ const Value t239223[] = {Value(function(w17084, "", 1, {p_101226}, 2))}; invoke(t239222, NM(73), SITE(149915), t239223, uint32_t(1)); }); }); L239219: t239220; })) ? 0.5 : (truthy(({ const bool t239218 = !truthy(get(p_101226, NM(1795), SITE(149912))); !t239218 ? Value(t239218) : ({ const Value t239217[] = {w_100913, get(p_101226, NM(103), SITE(149913))}; call(G.roofed_1979, undefined, t239217, uint32_t(2)); }); })) ? 0.45 : 0.0))))); t239205->push(element(C7_101222, 0.0)); t239205->push(element(C7_101222, 1.0)); t239205->push(element(C7_101222, 2.0)); const Value t239205r = invoke(t239204, NM(2), SITE(149917), t239205->a, uint32_t(t239205->n)); keep(t239205); t239205r; }); });
(void)({ base11_101229; undefined; });
return undefined;
}
// function 142032
Value w17087(const Call& c) { (void)c;     Value i_101240 = c[0]; 
return Value(equal(get(i_101240, NM(83), SITE(149938)), TX(61)));
}
// function 142253
Value w17124(const Call& c) { (void)c;   const Value X_101442 = c.fn->held_()[0];  Value i_101449 = c[0]; 
return Value((less(X_101442, Value((num(get(i_101449, NM(103), SITE(150258))) - 5.0)), 1) && less(X_101442, add(get(i_101449, NM(101), SITE(150259)), Value(5.0)), 0)));
}
// function 142456
Value w17166(const Call& c) { (void)c;     Value q2_101675 = c[0]; 
return Value((truthy(get(q2_101675, NM(138), SITE(150604))) ? 1.0 : 0.0));
}
// function 142677
Value w17200(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_101912 = c.fn->held_()[0];  Value x_101931 = c[0]; 
return Value(({ Value t240941 = ({ const Value t240937 = get(self, NM(4), SITE(151586)); ({ const Value t240938[] = {add(add(get(i_101912, NM(1938), SITE(151587)), Value(25.0)), x_101931)}; invoke(t240937, NM(42), SITE(151588), t240938, uint32_t(1)); }); }); (num(t240941) - num(({ const Value t240939 = get(self, NM(4), SITE(151589)); ({ const Value t240940[] = {add(get(i_101912, NM(1938), SITE(151590)), Value(25.0))}; invoke(t240939, NM(42), SITE(151591), t240940, uint32_t(1)); }); }))); }));
}
// size2 142677
double f17201(Value q2_101932, Value f3_101917) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_101932) * num(f3_101917))));
}
// Ride 146084
Value w17488(const Call& c) { Globals& G = *now_; (void)c;      
return G.Ride_5111;
}
// veils 146659
Value w17558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near14_103733 = c[0]; Value wide4_103734 = c[1]; Value O2_103735 = c[2]; 
Value gl_103736 = get(self, NM(522), SITE(155016)); Value g_103737 = get(gl_103736, NM(127), SITE(155017));
bool any2_103738 = false;
for (Walk t244689(listed({({ const Value t244691 = ({ Arr* t244690 = array(1); spread(t244690, wide4_103734); Value{t244690}; }); ({ const Value t244692[] = {Value(function(w17559, "", 2, {}, 2))}; invoke(t244691, NM(78), SITE(155018), t244692, uint32_t(1)); }); }), near14_103733})); t244689.next();) { Value l_103741 = t244689.now();
for (Walk t244693(l_103741); t244693.next();) { Value q2_103742 = t244693.now();
for (Walk t244694(get(q2_103742, NM(663), SITE(155019))); t244694.next();) { Value i_103743 = t244694.now();
if (truthy(({ const Value t244698 = ({ Value t244696; t244696 = ({ const Value t244697 = i_103743; if (t244697.none()) goto L244695; get(t244697, NM(302), SITE(155020)); }); L244695: t244696; }); !truthy(t244698) ? t244698 : Value(equal(get(get(i_103743, NM(302), SITE(155021)), NM(83), SITE(155022)), TX(2575))); }))) {
{
if (!any2_103738) {
{
(void)(any2_103738 = true);
(void)({ const Value t244699 = gl_103736; ({ const Value t244700[] = {TX(2575)}; invoke(t244699, NM(839), SITE(155023), t244700, uint32_t(1)); }); });
(void)({ const Value t244701 = g_103737; ({ const Value t244702[] = {Value(false)}; invoke(t244701, NM(1828), SITE(155024), t244702, uint32_t(1)); }); });
}
}
Value k_103744 = ({ const Value t244703 = get(q2_103742, NM(1946), SITE(155025)); !t244703.none() ? t244703 : Value(1.0); });
if ((!equal(l_103741, near14_103733) && less(k_103744, Value(0.0), 0))) {
continue;
}
(void)({ k_103744; undefined; });
(void)({ const Value t244704 = gl_103736; ({ const Value t244705[] = {TX(759), ({ const Value t244706[] = {q2_103742}; call(O2_103735, undefined, t244706, uint32_t(1)); })}; invoke(t244704, NM(76), SITE(155026), t244705, uint32_t(2)); }); });
(void)({ const Value t244707 = gl_103736; ({ const Value t244708[] = {get(i_103743, NM(302), SITE(155027))}; invoke(t244707, NM(451), SITE(155028), t244708, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(100), SITE(155029)), SITE(155030)))) {
{
Value n3_103745 = ({ const Value t244709 = self; invoke(t244709, NM(1716), SITE(155031), nullptr, uint32_t(0)); });
if (truthy(n3_103745)) {
{
if (!any2_103738) {
{
(void)(any2_103738 = true);
(void)({ const Value t244710 = gl_103736; ({ const Value t244711[] = {TX(2575)}; invoke(t244710, NM(839), SITE(155032), t244711, uint32_t(1)); }); });
(void)({ const Value t244712 = g_103737; ({ const Value t244713[] = {Value(false)}; invoke(t244712, NM(1828), SITE(155033), t244713, uint32_t(1)); }); });
}
}
(void)({ const Value t244714 = gl_103736; ({ const Value t244715[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t244714, NM(76), SITE(155034), t244715, uint32_t(2)); }); });
(void)({ const Value t244716 = gl_103736; ({ const Value t244717[] = {TX(2575), get(self, NM(1194), SITE(155035)), n3_103745}; invoke(t244716, NM(1015), SITE(155036), t244717, uint32_t(3)); }); });
}
}
}
}
if (any2_103738) {
(void)({ const Value t244718 = g_103737; ({ const Value t244719[] = {Value(true)}; invoke(t244718, NM(1828), SITE(155037), t244719, uint32_t(1)); }); });
}
return undefined;
}
// list 146954
Value w17580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103895 = c[0]; Value K2_103896 = c[1]; Value st6_103897 = c[2]; Value s2_103898 = c[3]; 
Value at19_103899 = get(self, NM(81), SITE(155420)); Value out10_103900 = Value(array()); Value time_103901 = ({ const Value t245153 = get(st6_103897, NM(502), SITE(155421)); truthy(t245153) ? t245153 : Value(0.0); }); Value dt_103902 = ({ const Value t245154[] = {Value(0.1), ({ const Value t245155[] = {Value(0.0), Value((num(time_103901) - num(get(self, NM(502), SITE(155422)))))}; call(G.max11_4830, undefined, t245155, uint32_t(2)); })}; call(G.min11_4829, undefined, t245154, uint32_t(2)); });
(void)({ const Value t245156 = time_103901; set(self, NM(502), t245156, SITE(155423)); t245156; });
if (!truthy(at19_103899)) {
{
(void)({ const Value t245157 = get(self, NM(117), SITE(155424)); invoke(t245157, NM(530), SITE(155425), nullptr, uint32_t(0)); });
return out10_103900;
}
}
if (({ Value t245158 = get(self, NM(103), SITE(155426)); !equal(t245158, get(at19_103899, NM(103), SITE(155427))); })) {
{
(void)({ const Value t245159 = get(self, NM(117), SITE(155428)); invoke(t245159, NM(530), SITE(155429), nullptr, uint32_t(0)); });
(void)({ const Value t245160 = get(at19_103899, NM(103), SITE(155430)); set(self, NM(103), t245160, SITE(155431)); t245160; });
}
}
Value life_103903 = get(get(K2_103896, NM(104), SITE(155432)), NM(1088), SITE(155433)); const Value t245161 = A3_103895; needObject(t245161); Value T6_103904 = get(t245161, NM(1561), SITE(155434)); Value eye5_103905 = get(t245161, NM(287), SITE(155435)); Value w_103906 = get(t245161, NM(4), SITE(155436)); Value all6_103907 = ({ Arr* t245162 = array(2); spread(t245162, get(life_103903, NM(12), SITE(155437))); spread(t245162, ({ const Value t245163 = life_103903; invoke(t245163, NM(292), SITE(155438), nullptr, uint32_t(0)); })); Value{t245162}; }); Value seen4_103908 = construct(global(NM(306), SITE(155439)), nullptr, uint32_t(0));
for (Walk t245164(all6_103907); t245164.next();) { Value a2_103909 = t245164.now();
{
Value q2_103910 = ({ const Value t245165 = get(self, NM(117), SITE(155440)); ({ const Value t245166[] = {get(a2_103909, NM(80), SITE(155441))}; invoke(t245165, NM(75), SITE(155442), t245166, uint32_t(1)); }); }); Value inside13_103911 = ({ const Value t245169 = ({ const Value t245168 = ({ const Value t245167 = get(a2_103909, NM(664), SITE(155443)); truthy(t245167) ? t245167 : get(a2_103909, NM(1162), SITE(155444)); }); truthy(t245168) ? t245168 : get(a2_103909, NM(1139), SITE(155445)); }); truthy(t245169) ? t245169 : get(a2_103909, NM(1188), SITE(155446)); });
(void)({ const Value t245170 = seen4_103908; ({ const Value t245171[] = {get(a2_103909, NM(80), SITE(155447))}; invoke(t245170, NM(307), SITE(155448), t245171, uint32_t(1)); }); });
if (!truthy(q2_103910)) {
{
if (truthy(inside13_103911)) {
continue;
}
const Value t245174 = listOf(({ const Value t245172 = self; ({ const Value t245173[] = {a2_103909}; invoke(t245172, NM(3387), SITE(155449), t245173, uint32_t(1)); }); })); Value x_103912 = element(t245174, 0.0); Value o_103913 = element(t245174, 1.0);
(void)({ const Value t245175 = get(self, NM(117), SITE(155450)); ({ const Value t245176[] = {get(a2_103909, NM(80), SITE(155451)), (q2_103910 = made(SHAPE(2394), {a2_103909, x_103912, o_103913, x_103912, o_103913, Value(0.0), ({ const Value t245177 = get(a2_103909, NM(370), SITE(155452)); truthy(t245177) ? t245177 : Value(1.0); })}))}; invoke(t245175, NM(76), SITE(155453), t245176, uint32_t(2)); }); });
}
}
(void)({ const Value t245178 = a2_103909; set(q2_103910, NM(60), t245178, SITE(155454)); t245178; });
(void)({ const Value t245179 = inside13_103911; set(q2_103910, NM(1192), t245179, SITE(155455)); t245179; });
if (!truthy(inside13_103911)) {
(void)({ const Value t245180 = ({ const Value t245184 = self; ({ const Value t245185[] = {a2_103909}; invoke(t245184, NM(3387), SITE(155458), t245185, uint32_t(1)); }); }); const Value t245181 = listOf(t245180); ({ const Value t245182 = element(t245181, 0.0); set(q2_103910, NM(2790), t245182, SITE(155456)); t245182; }); ({ const Value t245183 = element(t245181, 1.0); set(q2_103910, NM(428), t245183, SITE(155457)); t245183; }); t245180; });
}
}
}
for (Walk t245186(get(self, NM(117), SITE(155459))); t245186.next();) { const Value t245187 = listOf(t245186.now()); Value id_103914 = element(t245187, 0.0); Value q2_103915 = element(t245187, 1.0);
{
Value a2_103916 = get(q2_103915, NM(60), SITE(155460));
if (!truthy(({ const Value t245188 = seen4_103908; ({ const Value t245189[] = {id_103914}; invoke(t245188, NM(84), SITE(155461), t245189, uint32_t(1)); }); }))) {
(void)({ const bool t245190 = true; set(q2_103915, NM(1192), Value(t245190), SITE(155462)); t245190; });
}
const Value t245199 = listOf((truthy(({ const Value t245198 = ({ const Value t245197 = get(a2_103916, NM(1147), SITE(155466)); truthy(t245197) ? t245197 : Value(equal(get(a2_103916, NM(83), SITE(155467)), TX(1083))); }); truthy(t245198) ? t245198 : Value(less(get(a2_103916, NM(145), SITE(155468)), Value(0.4), 1)); })) ? ({ const Value t245191 = self; ({ const Value t245192[] = {q2_103915}; invoke(t245191, NM(15), SITE(155463), t245192, uint32_t(1)); }); }) : ({ const Value t245193 = self; ({ const Value t245194[] = {q2_103915, ({ const Value t245195 = self; ({ const Value t245196[] = {q2_103915}; invoke(t245195, NM(15), SITE(155464), t245196, uint32_t(1)); }); }), st6_103897, s2_103898}; invoke(t245193, NM(3025), SITE(155465), t245194, uint32_t(4)); }); }))); Value gx_103917 = element(t245199, 0.0); Value go__103918 = element(t245199, 1.0); double dx_103919 = (num(gx_103917) - num(get(q2_103915, NM(7), SITE(155469)))); double dz_103920 = (num(go__103918) - num(get(q2_103915, NM(171), SITE(155470)))); Value d_103921 = ({ const Value t245200[] = {Value(dx_103919), Value(dz_103920)}; call(G.hypot6_4828, undefined, t245200, uint32_t(2)); }); double pace5_103922 = (truthy(({ const Value t245203 = get(a2_103916, NM(1147), SITE(155472)); truthy(t245203) ? t245203 : ({ const Value t245202 = get(a2_103916, NM(145), SITE(155473)); !truthy(t245202) ? t245202 : get(a2_103916, NM(1156), SITE(155474)); }); })) ? 1000.0 : ({ double t245201 = (truthy(get(a2_103916, NM(617), SITE(155471))) ? 3.8 : 1.5); (t245201 * (less(d_103921, Value(7.0), 1) ? 1.7 : (less(d_103921, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_103923 = (truthy(({ const Value t245207 = ({ const Value t245206 = get(a2_103916, NM(1147), SITE(155476)); truthy(t245206) ? t245206 : Value(equal(get(a2_103916, NM(83), SITE(155477)), TX(1083))); }); truthy(t245207) ? t245207 : Value(less(get(a2_103916, NM(145), SITE(155478)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t245204 = self; ({ const Value t245205[] = {q2_103915, st6_103897, s2_103898, Value((less(d_103921, Value(0.0001), 1) ? (dx_103919 / num(d_103921)) : 0.0)), Value((less(d_103921, Value(0.0001), 1) ? (dz_103920 / num(d_103921)) : 0.0))}; invoke(t245204, NM(491), SITE(155475), t245205, uint32_t(5)); }); })); Value go4_103924 = (less(ours3_103923, Value(0.0), 0) ? Value(0.0) : ({ const Value t245208[] = {d_103921, Value((pace5_103922 * num(dt_103902)))}; call(G.min11_4829, undefined, t245208, uint32_t(2)); }));
if (less(ours3_103923, Value(0.0), 1)) {
(void)({ const Value t245209 = q2_103915; const Value t245211 = get(t245209, NM(171), SITE(155479)); const Value t245212 = add(t245211, Value((((({ Value t245213 = get(q2_103915, NM(171), SITE(155480)); less(t245213, get(self, NM(776), SITE(155481)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_103902)))); set(t245209, NM(171), t245212, SITE(155482)); t245212; });
} else {
if (less(d_103921, Value(0.0001), 1)) {
{
(void)({ const Value t245214 = q2_103915; const Value t245216 = get(t245214, NM(7), SITE(155483)); const Value t245217 = add(t245216, Value(((dx_103919 / num(d_103921)) * num(go4_103924)))); set(t245214, NM(7), t245217, SITE(155484)); t245217; });
(void)({ const Value t245218 = q2_103915; const Value t245220 = get(t245218, NM(171), SITE(155485)); const Value t245221 = add(t245220, Value(((dz_103920 / num(d_103921)) * num(go4_103924)))); set(t245218, NM(171), t245221, SITE(155486)); t245221; });
}
}
}
(void)({ const Value t245222 = q2_103915; const Value t245224 = get(t245222, NM(474), SITE(155487)); const Value t245225 = add(t245224, (truthy(get(a2_103916, NM(1147), SITE(155488))) ? Value(0.0) : go4_103924)); set(t245222, NM(474), t245225, SITE(155489)); t245225; });
Value moves_103925 = (less(dt_103902, Value(0.0), 1) ? Value(((num(go4_103924) / num(dt_103902)) > 0.25)) : get(q2_103915, NM(2253), SITE(155490)));
(void)({ const Value t245226 = moves_103925; set(q2_103915, NM(2253), t245226, SITE(155491)); t245226; });
if (truthy(({ const Value t245227 = get(q2_103915, NM(1192), SITE(155492)); !truthy(t245227) ? t245227 : Value(((num(d_103921) - num(go4_103924)) < 0.05)); }))) {
{
(void)({ const Value t245228 = get(self, NM(117), SITE(155493)); ({ const Value t245229[] = {id_103914}; invoke(t245228, NM(115), SITE(155494), t245229, uint32_t(1)); }); });
continue;
}
}
Value X_103926 = ({ Value t245230 = get(at19_103899, NM(103), SITE(155495)); add(t245230, get(q2_103915, NM(7), SITE(155496))); }); Value lay5_103927 = (truthy(({ const Value t245231[] = {get(q2_103915, NM(7), SITE(155499)), Value(1.0)}; call(G.lat_2020, undefined, t245231, uint32_t(2)); })) ? get(q2_103915, NM(171), SITE(155497)) : get(q2_103915, NM(171), SITE(155498))); Value p_103928 = ({ const Value t245232 = T6_103904; ({ const Value t245233[] = {X_103926, Value(object())}; invoke(t245232, NM(81), SITE(155500), t245233, uint32_t(2)); }); }); double c2_103929 = std::cos(num(get(p_103928, NM(60), SITE(155501)))); double n3_103930 = std::sin(num(get(p_103928, NM(60), SITE(155502)))); double ex_103931 = ({ Value t245235 = ({ Value t245234 = get(p_103928, NM(7), SITE(155503)); add(t245234, Value((c2_103929 * num(lay5_103927)))); }); (num(t245235) - num(element(eye5_103905, 0.0))); }); double ez_103932 = ({ Value t245237 = ({ Value t245236 = get(p_103928, NM(493), SITE(155504)); add(t245236, Value((n3_103930 * num(lay5_103927)))); }); (num(t245237) - num(element(eye5_103905, 2.0))); }); Value r4_103933 = ({ const Value t245239 = ({ const Value t245238[] = {Value(ex_103931), Value(ez_103932)}; call(G.hypot6_4828, undefined, t245238, uint32_t(2)); }); truthy(t245239) ? t245239 : Value(1.0); });
Value mx_103934 = (truthy(moves_103925) ? Value(dx_103919) : ({ const Value t245240 = get(a2_103916, NM(370), SITE(155505)); truthy(t245240) ? t245240 : Value(1.0); })); double mo_103935 = (truthy(moves_103925) ? dz_103920 : 0.0); double wx_103936 = ((n3_103930 * num(mx_103934)) + (c2_103929 * mo_103935)); double wz_103937 = (((-c2_103929) * num(mx_103934)) + (n3_103930 * mo_103935)); double see3_103938 = (((wx_103936 * (-ez_103932)) + (wz_103937 * ex_103931)) / num(r4_103933));
if (({ Value t245243 = ({ const Value t245241[] = {Value(see3_103938)}; call(G.abs11_4827, undefined, t245241, uint32_t(1)); }); less(t245243, Value((0.12 * num(({ const Value t245242[] = {mx_103934, Value(mo_103935)}; call(G.hypot6_4828, undefined, t245242, uint32_t(2)); })))), 1); })) {
(void)({ const Value t245245 = ({ const Value t245244[] = {Value(see3_103938)}; call(G.sign3_4831, undefined, t245244, uint32_t(1)); }); set(q2_103915, NM(370), t245245, SITE(155506)); t245245; });
}
Value walk6_103939 = (!truthy(moves_103925) ? ({ 0.0; undefined; }) : (truthy(get(a2_103916, NM(1156), SITE(155511))) ? get(q2_103915, NM(474), SITE(155507)) : Value(({ double t245249 = ({ double t245247 = ({ Value t245246 = get(q2_103915, NM(474), SITE(155508)); (num(t245246) / (truthy(get(a2_103916, NM(617), SITE(155509))) ? 1.05 : 0.72)); }); (t245247 * num(G.PI9_4832)); }); (t245249 / num(({ const Value t245248 = get(a2_103916, NM(152), SITE(155510)); truthy(t245248) ? t245248 : Value(1.0); }))); })))); Value pose4_103940 = ((less(d_103921, Value(0.6), 1) && !truthy(get(a2_103916, NM(1156), SITE(155513)))) ? TX(500) : get(a2_103916, NM(361), SITE(155512)));
Value B14_103941 = ({ const Value t245251 = get(a2_103916, NM(1156), SITE(155514)); !truthy(t245251) ? t245251 : ({ Value t245250 = G.BEASTS_1948; element(t245250, get(a2_103916, NM(1156), SITE(155515))); }); }); Value k_103942 = ({ const Value t245252 = get(a2_103916, NM(152), SITE(155516)); truthy(t245252) ? t245252 : Value(1.0); }); Value air_103943 = (truthy(({ const Value t245253 = B14_103941; !truthy(t245253) ? t245253 : get(a2_103916, NM(145), SITE(155518)); })) ? get(a2_103916, NM(145), SITE(155517)) : Value(0.0)); double span7_103944 = (less(get(a2_103916, NM(390), SITE(155521)), Value(0.02), 1) ? (num(({ const Value t245258 = ({ Value t245255; t245255 = ({ const Value t245257 = ({ Value t245256 = G.FOWL_1913; element(t245256, get(a2_103916, NM(1156), SITE(155519))); }); if (t245257.none()) goto L245254; get(t245257, NM(527), SITE(155520)); }); L245254: t245255; }); truthy(t245258) ? t245258 : Value(0.0); })) * num(k_103942)) : 0.0); Value up6_103945 = (truthy(span7_103944) ? Value((((num(get(B14_103941, NM(227), SITE(155522))) * num(k_103942)) + (span7_103944 * 0.55)) + 0.1)) : (truthy(get(a2_103916, NM(1147), SITE(155527))) ? ({ const Value t245259[] = {Value(2.4), Value((num(({ const Value t245260 = get(a2_103916, NM(62), SITE(155523)); truthy(t245260) ? t245260 : Value(0.0); })) * 0.8))}; call(G.max11_4830, undefined, t245259, uint32_t(2)); }) : (truthy(B14_103941) ? Value(((num(({ const Value t245261[] = {({ const Value t245262 = get(B14_103941, NM(226), SITE(155524)); truthy(t245262) ? t245262 : Value(0.0); }), Value((num(get(B14_103941, NM(227), SITE(155525))) * 1.35))}; call(G.max11_4830, undefined, t245261, uint32_t(2)); })) * num(k_103942)) + 0.3)) : ({ double t245264 = (2.55 * num(k_103942)); add(Value(t245264), ({ const Value t245263 = get(a2_103916, NM(145), SITE(155526)); truthy(t245263) ? t245263 : Value(0.0); })); })))); Value wide4_103946 = (truthy(span7_103944) ? ({ const Value t245265[] = {Value(((num(get(B14_103941, NM(227), SITE(155528))) * 2.4) * num(k_103942))), Value((span7_103944 * 1.2))}; call(G.max11_4830, undefined, t245265, uint32_t(2)); }) : (truthy(get(a2_103916, NM(1147), SITE(155534))) ? ({ const Value t245266[] = {Value(3.0), Value((num(({ const Value t245267 = get(a2_103916, NM(62), SITE(155529)); truthy(t245267) ? t245267 : Value(0.0); })) * 1.2))}; call(G.max11_4830, undefined, t245266, uint32_t(2)); }) : Value((truthy(B14_103941) ? ((num(({ const Value t245268[] = {({ const Value t245269 = get(B14_103941, NM(62), SITE(155530)); truthy(t245269) ? t245269 : Value(0.0); }), get(B14_103941, NM(227), SITE(155531)), Value(0.5)}; call(G.max11_4830, undefined, t245268, uint32_t(3)); })) * 2.4) * num(k_103942)) : (truthy(({ const bool t245270 = equal(get(a2_103916, NM(84), SITE(155532)), TX(512)); t245270 ? Value(t245270) : get(a2_103916, NM(220), SITE(155533)); })) ? 3.0 : 2.3)))));
Value dir_103947 = get(q2_103915, NM(370), SITE(155535));
(void)({ const Value t245271 = out10_103900; ({ const Value t245272[] = {made(SHAPE(2395), {add(TX(3122), id_103914), X_103926, lay5_103927, ({ Value t245273 = get(at19_103899, NM(103), SITE(155536)); add(t245273, get(a2_103916, NM(7), SITE(155537))); }), get(a2_103916, NM(493), SITE(155538)), wide4_103946, up6_103945, Value((truthy(span7_103944) ? (0.25 + (span7_103944 * 0.3)) : 0.25)), ({ Value t245279 = ({ const Value t245274 = w_103906; ({ const Value t245275[] = {X_103926}; invoke(t245274, NM(42), SITE(155539), t245275, uint32_t(1)); }); }); add(t245279, ({ const Value t245278 = air_103943; truthy(t245278) ? t245278 : ({ const Value t245276 = self; ({ const Value t245277[] = {get(q2_103915, NM(7), SITE(155540)), lay5_103927}; invoke(t245276, NM(882), SITE(155541), t245277, uint32_t(2)); }); }); })); }), (truthy(get(a2_103916, NM(1147), SITE(155543))) ? Value(0.0) : ({ const Value t245280[] = {get(a2_103916, NM(1156), SITE(155542)), k_103942}; call(G.fullAt_1959, undefined, t245280, uint32_t(2)); })), Value(function(w17581, "paint", 0, {life_103903, K2_103896, a2_103916, dir_103947, air_103943, walk6_103939, pose4_103940, q2_103915, lay5_103927, self}, 2))})}; invoke(t245271, NM(2), SITE(155544), t245272, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t245281 = get(st6_103897, NM(710), SITE(155545)); !truthy(t245281) ? t245281 : Value(!equal(get(at19_103899, NM(83), SITE(155546)), TX(55))); }))) {
{
Value len3_103948 = ({ const Value t245282 = get(st6_103897, NM(85), SITE(155547)); truthy(t245282) ? t245282 : Value(4.5); }); Value f3_103949 = f1278(K2_103896, at19_103899, get(st6_103897, NM(710), SITE(155548)), s2_103898, len3_103948, Value(true));
if (truthy(f3_103949)) {
{
Value off3_103950 = (truthy(({ const Value t245284[] = {Value((num(s2_103898) - num(get(at19_103899, NM(103), SITE(155551))))), get(self, NM(1892), SITE(155552))}; call(G.inYard_2016, undefined, t245284, uint32_t(2)); })) ? get(self, NM(1892), SITE(155549)) : ({ const Value t245283 = get(st6_103897, NM(442), SITE(155550)); truthy(t245283) ? t245283 : Value(9.0); })); const Value t245286 = listOf(({ const Value t245285[] = {len3_103948}; call(G.capOf_2115, undefined, t245285, uint32_t(1)); })); Value cap5_103951 = element(t245286, 0.0); Value near14_103952 = element(t245286, 1.0);
(void)({ const Value t245287 = out10_103900; ({ const Value t245288[] = {made(SHAPE(2396), {TX(13958), ({ Value t245289 = add(s2_103898, cap5_103951); add(t245289, Value((0.55 * (truthy(near14_103952) ? 0.0 : 1.0)))); }), add(off3_103950, Value(({ Value t245291 = ({ const Value t245290[] = {Value((11.8 - num(off3_103950)))}; call(G.sign3_4831, undefined, t245290, uint32_t(1)); }); (num(t245291) * (1.45 - num(near14_103952))); }))), add(add(s2_103898, cap5_103951), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t245292[] = {TX(1119)}; call(G.fullAt_1959, undefined, t245292, uint32_t(1)); }), element(f3_103949, 1.0)})}; invoke(t245287, NM(2), SITE(155553), t245288, uint32_t(1)); }); });
}
}
}
}
return out10_103900;
}
// put5 148732
Value w17672(const Call& c) { (void)c;     Value o_104523 = c[0]; Value k_104524 = c[1]; 
double g_104525 = (num(({ Value t246815 = ({ Value t246814 = element(o_104523, 0.0); add(t246814, element(o_104523, 1.0)); }); add(t246815, element(o_104523, 2.0)); })) / 3.0);
return listed({Value((((((num(element(o_104523, 0.0)) * 0.9) + (g_104525 * 0.1)) * num(k_104524)) * 0.99) + 5.0)), Value(((((num(element(o_104523, 1.0)) * 0.9) + (g_104525 * 0.1)) * num(k_104524)) + 6.0)), Value((((((num(element(o_104523, 2.0)) * 0.9) + (g_104525 * 0.1)) * num(k_104524)) * 0.97) + 6.0))});
}
// function 148755
Value w17677(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK15_4943;
}
// sc0 148777
Value w17683(const Call& c) { (void)c;     Value A3_104534 = c[0]; 
return ({ const Value t246870 = get(get(A3_104534, NM(173), SITE(156938)), NM(62), SITE(156939)); invoke(t246870, NM(1415), SITE(156940), nullptr, uint32_t(0)); });
}
// constructor 150011
Value w17825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_105374 = c[0]; Value o_105375 = c[1]; Value f3_105376 = c[2]; 
(void)({ const Value t249196[] = {c2_105374, o_105375}; superCall(self, c.fn, t249196, uint32_t(2), fresh); });
(void)({ const Value t249197 = f3_105376; set(self, NM(372), t249197, SITE(158979)); t249197; });
return self;
}
// lump2 150657
Value w17875(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_105704 = c.fn->held_()[0]; const double cb_105710 = num(c.fn->held_()[1]); const double sb_105711 = num(c.fn->held_()[2]);  Value r4_105735 = c[0]; Value off3_105736 = c[1]; 
double u_105737 = ({ Value t250227 = ({ Value t250226 = get(A3_105704, NM(125), SITE(159954)); add(t250226, Value((cb_105710 * num(r4_105735)))); }); (num(t250227) - (sb_105711 * num(off3_105736))); }); Value w_105738 = ({ Value t250229 = ({ Value t250228 = get(A3_105704, NM(4), SITE(159955)); add(t250228, Value((sb_105711 * num(r4_105735)))); }); add(t250229, Value((cb_105710 * num(off3_105736)))); });
if ((less(({ const Value t250230 = get(self, NM(124), SITE(159956)); ({ const Value t250231[] = {Value(u_105737), w_105738}; invoke(t250230, NM(673), SITE(159957), t250231, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105738, get(get(self, NM(124), SITE(159958)), NM(703), SITE(159959)), 0))) {
(void)({ const Value t250232 = self; ({ const Value t250233[] = {Value(u_105737), w_105738, Value((0.2 + (0.25 * num(({ const Value t250234 = self; invoke(t250234, NM(1129), SITE(159960), nullptr, uint32_t(0)); }))))), Value(0.0)}; invoke(t250232, NM(3735), SITE(159961), t250233, uint32_t(4)); }); });
}
return undefined;
}
// draw 151232
Value w17912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105979 = c[0]; Value px3_105980 = c[1]; Value py2_105981 = c[2]; Value k_105982 = c[3]; Value span7_105983 = c[4]; Value t250660 = c[5]; if (t250660.undef()) t250660 = null; Value from4_105984 = t250660; 
if ((((!G.DOM10_5002 || !truthy(lengthOf(get(self, NM(117), SITE(160314)), SITE(160315)))) || less(get(self, NM(457), SITE(160316)), Value(0.05), 0)) || less(k_105982, Value(9.0), 0))) {
return undefined;
}
double calm2_105985 = (1.0 - num(({ const Value t250661[] = {get(self, NM(578), SITE(160317)), Value(3.0), Value(9.0)}; call(G.ease9_5004, undefined, t250661, uint32_t(3)); })));
if ((calm2_105985 <= 0.02)) {
return undefined;
}
Value M7_105986 = ({ const Value t250662 = x_105979; invoke(t250662, NM(548), SITE(160318), nullptr, uint32_t(0)); }); Value D11_105987 = get(M7_105986, NM(60), SITE(160319)); Value cv_105988 = get(x_105979, NM(1623), SITE(160320));
if ((!less(D11_105987, Value(0.0), 1) || (std::fabs(num(get(M7_105986, NM(129), SITE(160321)))) > 0.01))) {
return undefined;
}
double L5_105989 = (num(add(span7_105983, Value(0.75))) * num(k_105982)); double T6_105990 = (1.5 * num(k_105982)); double X0_105991 = Jmax(0.0, std::floor(num(({ double t250663 = ((num(px3_105980) - L5_105989) * num(D11_105987)); add(Value(t250663), get(M7_105986, NM(549), SITE(160322))); })))); double Y0_105992 = Jmax(0.0, std::floor(num(({ double t250664 = ((num(py2_105981) - T6_105990) * num(D11_105987)); add(Value(t250664), get(M7_105986, NM(116), SITE(160323))); })))); double W9_105993 = (({ Value t250666 = get(cv_105988, NM(29), SITE(160324)); Jmin(num(t250666), std::ceil(num(({ double t250665 = (num(add(px3_105980, Value(L5_105989))) * num(D11_105987)); add(Value(t250665), get(M7_105986, NM(549), SITE(160325))); })))); }) - X0_105991); double H7_105994 = (({ Value t250668 = get(cv_105988, NM(42), SITE(160326)); Jmin(num(t250668), std::ceil(num(({ double t250667 = (num(py2_105981) * num(D11_105987)); add(Value(t250667), get(M7_105986, NM(116), SITE(160327))); })))); }) - Y0_105992);
if (((W9_105993 < 8.0) || (H7_105994 < 8.0))) {
return undefined;
}
if (equal(get(x_105979, NM(522), SITE(160328)), Value(true))) {
return ({ const Value t250669 = self; ({ const Value t250670[] = {x_105979, from4_105984, made(SHAPE(2449), {px3_105980, py2_105981, k_105982, span7_105983, D11_105987, Value(X0_105991), Value(Y0_105992), Value(W9_105993), Value(H7_105994), Value(calm2_105985), get(M7_105986, NM(549), SITE(160329)), get(M7_105986, NM(116), SITE(160330))})}; invoke(t250669, NM(2648), SITE(160331), t250670, uint32_t(3)); }); });
}
if (truthy(get(x_105979, NM(1015), SITE(160332)))) {
return undefined;
}
double ox_105995 = X0_105991; double oy_105996 = Y0_105992; Value src_105997 = from4_105984;
if (!truthy(src_105997)) {
{
(void)(ox_105995 = (oy_105996 = 0.0));
(void)(src_105997 = (G.shot_5008 = ({ const Value t250671[] = {G.shot_5008, Value(W9_105993), Value(H7_105994)}; call(G.paper_5010, undefined, t250671, uint32_t(3)); })));
Value g_105998 = ({ const Value t250672 = G.shot_5008; ({ const Value t250673[] = {TX(20)}; invoke(t250672, NM(43), SITE(160333), t250673, uint32_t(1)); }); });
(void)({ const Value t250674 = TX(2615); set(g_105998, NM(517), t250674, SITE(160334)); t250674; });
(void)({ const Value t250675 = g_105998; ({ const Value t250676[] = {cv_105988, Value(X0_105991), Value(Y0_105992), Value(W9_105993), Value(H7_105994), Value(0.0), Value(0.0), Value(W9_105993), Value(H7_105994)}; invoke(t250675, NM(47), SITE(160335), t250676, uint32_t(9)); }); });
}
}
for (Walk t250677(get(self, NM(117), SITE(160336))); t250677.next();) { Value q2_105999 = t250677.now();
{
double u_106000 = ({ Value t250678 = get(q2_105999, NM(1240), SITE(160337)); (num(t250678) / num(get(q2_105999, NM(1088), SITE(160338)))); }); double a2_106001 = (({ double t250679 = (std::sin((M_PI * Jmin(1.0, (((u_106000 * 1.6) > 1.0) ? (0.5 + ((u_106000 - 0.625) / 0.75)) : (u_106000 * 0.8))))) * num(get(q2_105999, NM(449), SITE(160339)))); (t250679 * num(get(self, NM(457), SITE(160340)))); }) * calm2_105985); double up6_106002 = ({ Value t250680 = get(q2_105999, NM(1240), SITE(160341)); (num(t250680) * num(get(q2_105999, NM(654), SITE(160342)))); }); double tall2_106003 = (Jmin(num(get(q2_105999, NM(226), SITE(160343))), (0.12 + (up6_106002 * 1.25))) * num(k_105982));
if (((a2_106001 < 0.03) || (tall2_106003 < 5.0))) {
continue;
}
double lean6_106004 = ((-(0.05 + (0.09 * num(get(self, NM(578), SITE(160344)))))) * num(k_105982)); Value base11_106005 = add(px3_105980, Value(((num(get(q2_105999, NM(81), SITE(160345))) * num(span7_105983)) * num(k_105982))));
double w_106006 = std::ceil((((num(get(q2_105999, NM(62), SITE(160346))) * 3.4) * num(k_105982)) * num(D11_105987))); double h4_106007 = std::ceil((tall2_106003 * num(D11_105987))); double x02_106008 = Jround(((num(({ double t250681 = (num(base11_106005) * num(D11_105987)); add(Value(t250681), get(M7_105986, NM(549), SITE(160347))); })) - X0_105991) - (w_106006 / 2.0))); double y02_106009 = Jround(((num(({ double t250682 = (num(py2_105981) * num(D11_105987)); add(Value(t250682), get(M7_105986, NM(116), SITE(160348))); })) - Y0_105992) - h4_106007)); double sl_106010 = Jmax(1.0, Jround(num(D11_105987)));
(void)(G.cell_5009 = ({ const Value t250683[] = {G.cell_5009, Value(w_106006), Value(h4_106007)}; call(G.paper_5010, undefined, t250683, uint32_t(3)); }));
Value c2_106011 = ({ const Value t250684 = G.cell_5009; ({ const Value t250685[] = {TX(20)}; invoke(t250684, NM(43), SITE(160349), t250685, uint32_t(1)); }); });
(void)({ const Value t250686 = TX(524); set(c2_106011, NM(517), t250686, SITE(160350)); t250686; });
(void)({ const Value t250687 = c2_106011; ({ const Value t250688[] = {Value(0.0), Value(0.0), Value(w_106006), Value(h4_106007)}; invoke(t250687, NM(1928), SITE(160351), t250688, uint32_t(4)); }); });
{ double j_106013 = 0.0;
for (; (j_106013 < h4_106007); (void)(j_106013 = (j_106013 + sl_106010))) {
{
double m3_106014 = (((h4_106007 - j_106013) / num(D11_105987)) / num(k_105982)); double f3_106015 = (1.0 - (j_106013 / h4_106007)); double amp_106016 = ((((num(D11_105987) * num(k_105982)) * 0.034) * a2_106001) * (1.0 - (0.45 * f3_106015))); double dx_106017 = (amp_106016 * num(({ Value t250692 = ({ const Value t250690[] = {Value(((m3_106014 * 6.0) - (up6_106002 * 6.0))), get(q2_105999, NM(103), SITE(160352))}; call(G.noise3_5006, undefined, t250690, uint32_t(2)); }); add(t250692, Value((0.3 * num(({ const Value t250691[] = {Value(((m3_106014 * 13.0) - (up6_106002 * 12.0))), add(get(q2_105999, NM(103), SITE(160353)), Value(3.0))}; call(G.noise3_5006, undefined, t250691, uint32_t(2)); }))))); }))); double dy_106018 = ((amp_106016 * 0.4) * num(({ const Value t250693[] = {Value(((m3_106014 * 7.0) - (up6_106002 * 8.0))), add(get(q2_105999, NM(103), SITE(160354)), Value(5.0))}; call(G.noise3_5006, undefined, t250693, uint32_t(2)); }))); Value sx_106019 = ({ const Value t250694[] = {Value((x02_106008 + dx_106017)), Value(0.0), Value((W9_105993 - 1.0))}; call(G.clamp18_5003, undefined, t250694, uint32_t(3)); }); Value sy_106020 = ({ const Value t250695[] = {Value(((y02_106009 + j_106013) + dy_106018)), Value(0.0), Value((H7_105994 - sl_106010))}; call(G.clamp18_5003, undefined, t250695, uint32_t(3)); }); double sw_106021 = Jmin(w_106006, (W9_105993 - num(sx_106019)));
if ((sw_106021 > 1.0)) {
(void)({ const Value t250696 = c2_106011; ({ const Value t250697[] = {src_105997, add(Value(ox_105995), sx_106019), add(Value(oy_105996), sy_106020), Value(sw_106021), Value(sl_106010), Value(0.0), Value(j_106013), Value(sw_106021), Value(sl_106010)}; invoke(t250696, NM(47), SITE(160355), t250697, uint32_t(9)); }); });
}
}
} }
{
double b_106022 = (((0.02 * num(k_105982)) * num(D11_105987)) * a2_106001);
(void)({ const double t250698 = 0.5; set(c2_106011, NM(30), Value(t250698), SITE(160356)); t250698; });
(void)({ const Value t250699 = c2_106011; ({ const Value t250700[] = {G.cell_5009, Value(0.0), Value(0.0), Value(w_106006), Value(h4_106007), Value(b_106022), Value(((-b_106022) * 0.6)), Value(w_106006), Value(h4_106007)}; invoke(t250699, NM(47), SITE(160357), t250700, uint32_t(9)); }); });
(void)({ const double t250701 = 0.33; set(c2_106011, NM(30), Value(t250701), SITE(160358)); t250701; });
(void)({ const Value t250702 = c2_106011; ({ const Value t250703[] = {G.cell_5009, Value(0.0), Value(0.0), Value(w_106006), Value(h4_106007), Value((-b_106022)), Value((b_106022 * 0.6)), Value(w_106006), Value(h4_106007)}; invoke(t250702, NM(47), SITE(160359), t250703, uint32_t(9)); }); });
(void)({ const double t250704 = 1.0; set(c2_106011, NM(30), Value(t250704), SITE(160360)); t250704; });
}
(void)({ const Value t250705 = TX(2068); set(c2_106011, NM(517), t250705, SITE(160361)); t250705; });
Value G23_106012 = ({ const Value t250706 = c2_106011; ({ const Value t250707[] = {Value(0.0), Value(0.0), Value(w_106006), Value(0.0)}; invoke(t250706, NM(301), SITE(160362), t250707, uint32_t(4)); }); });
(void)({ const Value t250708 = G23_106012; ({ const Value t250709[] = {Value(0.0), TX(308)}; invoke(t250708, NM(45), SITE(160363), t250709, uint32_t(2)); }); });
(void)({ const Value t250710 = G23_106012; ({ const Value t250711[] = {Value(0.3), TX(14024)}; invoke(t250710, NM(45), SITE(160364), t250711, uint32_t(2)); }); });
(void)({ const Value t250712 = G23_106012; ({ const Value t250713[] = {Value(0.7), TX(14024)}; invoke(t250712, NM(45), SITE(160365), t250713, uint32_t(2)); }); });
(void)({ const Value t250714 = G23_106012; ({ const Value t250715[] = {Value(1.0), TX(308)}; invoke(t250714, NM(45), SITE(160366), t250715, uint32_t(2)); }); });
(void)({ const Value t250716 = G23_106012; set(c2_106011, NM(27), t250716, SITE(160367)); t250716; });
(void)({ const Value t250717 = c2_106011; ({ const Value t250718[] = {Value(0.0), Value(0.0), Value(w_106006), Value(h4_106007)}; invoke(t250717, NM(46), SITE(160368), t250718, uint32_t(4)); }); });
(void)(G23_106012 = ({ const Value t250719 = c2_106011; ({ const Value t250720[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_106007)}; invoke(t250719, NM(301), SITE(160369), t250720, uint32_t(4)); }); }));
(void)({ const Value t250721 = G23_106012; ({ const Value t250722[] = {Value(0.0), TX(308)}; invoke(t250721, NM(45), SITE(160370), t250722, uint32_t(2)); }); });
(void)({ const Value t250723 = G23_106012; ({ const Value t250724[] = {Value(0.35), TX(2874)}; invoke(t250723, NM(45), SITE(160371), t250724, uint32_t(2)); }); });
(void)({ const Value t250725 = G23_106012; ({ const Value t250726[] = {Value(0.9), TX(15)}; invoke(t250725, NM(45), SITE(160372), t250726, uint32_t(2)); }); });
(void)({ const Value t250727 = G23_106012; ({ const Value t250728[] = {Value(1.0), TX(308)}; invoke(t250727, NM(45), SITE(160373), t250728, uint32_t(2)); }); });
(void)({ const Value t250729 = G23_106012; set(c2_106011, NM(27), t250729, SITE(160374)); t250729; });
(void)({ const Value t250730 = c2_106011; ({ const Value t250731[] = {Value(0.0), Value(0.0), Value(w_106006), Value(h4_106007)}; invoke(t250730, NM(46), SITE(160375), t250731, uint32_t(4)); }); });
(void)({ const Value t250732 = x_105979; ({ const Value t250733[] = {G.cell_5009, Value(0.0), Value(0.0), Value(w_106006), Value(h4_106007), Value((((X0_105991 + x02_106008) - num(get(M7_105986, NM(549), SITE(160376)))) / num(D11_105987))), Value((((Y0_105992 + y02_106009) - num(get(M7_105986, NM(116), SITE(160377)))) / num(D11_105987))), Value((w_106006 / num(D11_105987))), Value((h4_106007 / num(D11_105987)))}; invoke(t250732, NM(47), SITE(160378), t250733, uint32_t(9)); }); });
}
}
return undefined;
}
// fy 151870
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value y_106254 = c[0]; 
return Value(({ double t251248 = G.Fy_5061; (t251248 - (num(y_106254) * num(G.Fk_5062))); }));
}
// wipe 152242
Value w17985(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t251356 = 0.0; set(self, NM(1), Value(t251356), SITE(160750)); t251356; });
(void)({ const Value t251357 = get(self, NM(1420), SITE(160751)); ({ const Value t251358[] = {Value(0.0)}; invoke(t251357, NM(204), SITE(160752), t251358, uint32_t(1)); }); });
(void)({ const Value t251359 = get(self, NM(1972), SITE(160753)); invoke(t251359, NM(530), SITE(160754), nullptr, uint32_t(0)); });
return undefined;
}
// canopy 152920
Value w18037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106653 = c[0]; Value dt_106654 = c[1]; Value v_106655 = c[2]; 
Value c2_106656 = get(self, NM(1930), SITE(161892));
if (!truthy(c2_106656)) {
return undefined;
}
(void)({ const Value t252801 = c2_106656; const Value t252803 = get(t252801, NM(174), SITE(161893)); const Value t252804 = add(t252803, dt_106654); set(t252801, NM(174), t252804, SITE(161894)); t252804; });
if (truthy(get(c2_106656, NM(2053), SITE(161895)))) {
{
(void)({ const Value t252805 = c2_106656; const Value t252807 = get(t252805, NM(2876), SITE(161896)); const double t252808 = (num(t252807) - ({ Value t252809 = get(c2_106656, NM(2876), SITE(161897)); (num(t252809) * Jmin(1.0, (num(dt_106654) * 1.6))); })); set(t252805, NM(2876), Value(t252808), SITE(161898)); t252808; });
(void)({ const Value t252810 = c2_106656; const Value t252812 = get(t252810, NM(850), SITE(161899)); const Value t252813 = add(t252812, Value((({ double t252814 = ((-G.G16_5014) * 0.22); (t252814 - (num(get(c2_106656, NM(850), SITE(161900))) * 0.9)); }) * num(dt_106654)))); set(t252810, NM(850), t252813, SITE(161901)); t252813; });
(void)({ const Value t252815 = c2_106656; const Value t252817 = get(t252815, NM(7), SITE(161902)); const Value t252818 = add(t252817, Value((num(({ Value t252819 = get(c2_106656, NM(2876), SITE(161903)); add(t252819, Value((num(get(self, NM(578), SITE(161904))) * 0.6))); })) * num(dt_106654)))); set(t252815, NM(7), t252818, SITE(161905)); t252818; });
(void)({ const double t252821 = Jmax(0.12, num(({ Value t252820 = get(c2_106656, NM(8), SITE(161906)); add(t252820, Value((num(get(c2_106656, NM(850), SITE(161907))) * num(dt_106654)))); }))); set(c2_106656, NM(8), Value(t252821), SITE(161908)); t252821; });
(void)({ const Value t252822 = c2_106656; const Value t252824 = get(t252822, NM(60), SITE(161909)); const Value t252825 = add(t252824, Value((num(dt_106654) * (less(get(c2_106656, NM(8), SITE(161910)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t252822, NM(60), t252825, SITE(161911)); t252825; });
return undefined;
}
}
double want_106657 = (truthy(get(self, NM(2209), SITE(161913))) ? 0.0 : ({ Value t252828 = ({ const Value t252826[] = {Value((num(get(c2_106656, NM(174), SITE(161912))) / 0.55))}; call(G.ease10_5019, undefined, t252826, uint32_t(1)); }); (num(t252828) * num(({ const Value t252827[] = {Value(((num(v_106655) - 4.0) / 7.0))}; call(G.clamp19_5017, undefined, t252827, uint32_t(1)); }))); })); double W9_106658 = 2.3; double size2_106659 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t252829 = get(get(self, NM(3755), SITE(161914)), NM(2528), SITE(161915)); truthy(t252829) ? t252829 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_106660 = add(get(get(get(self, NM(3459), SITE(161916)), NM(1930), SITE(161917)), NM(8), SITE(161918)), Value(0.1));
(void)({ const Value t252830 = c2_106656; const Value t252832 = get(t252830, NM(280), SITE(161919)); const Value t252833 = add(t252832, Value(({ double t252834 = (want_106657 - num(get(c2_106656, NM(280), SITE(161920)))); (t252834 * Jmin(1.0, (num(dt_106654) * (less(Value(want_106657), get(c2_106656, NM(280), SITE(161921)), 1) ? 14.0 : 2.2)))); }))); set(t252830, NM(280), t252833, SITE(161922)); t252833; });
(void)({ const Value t252835 = c2_106656; const Value t252837 = get(t252835, NM(3780), SITE(161923)); const Value t252838 = add(t252837, Value((({ double t252843 = ({ double t252839 = (((-num(get(c2_106656, NM(60), SITE(161924)))) * W9_106658) * W9_106658); (t252839 - (num(get(c2_106656, NM(3780), SITE(161925))) * 0.35)); }); (t252843 + ({ double t252842 = ({ double t252841 = (num(call(G.bi_4565, undefined, nullptr, uint32_t(0))) * 7.0); (t252841 * num(({ const Value t252840[] = {Value((num(v_106655) / 30.0))}; call(G.clamp19_5017, undefined, t252840, uint32_t(1)); }))); }); (t252842 * num(get(c2_106656, NM(280), SITE(161926)))); })); }) * num(dt_106654)))); set(t252835, NM(3780), t252838, SITE(161927)); t252838; });
(void)({ const Value t252846 = ({ const Value t252844[] = {({ Value t252845 = get(c2_106656, NM(60), SITE(161928)); add(t252845, Value((num(get(c2_106656, NM(3780), SITE(161929))) * num(dt_106654)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_5017, undefined, t252844, uint32_t(3)); }); set(c2_106656, NM(60), t252846, SITE(161930)); t252846; });
(void)({ const double t252847 = (size2_106659 / 2.0); set(c2_106656, NM(61), Value(t252847), SITE(161931)); t252847; });
bool down5_106661 = (less(get(c2_106656, NM(280), SITE(161932)), Value(0.35), 0) && less(get(c2_106656, NM(174), SITE(161933)), Value(0.6), 1));
(void)({ const double t252849 = Jmin((3.2 + (size2_106659 * 2.2)), (0.5 + ({ Value t252848 = get(c2_106656, NM(174), SITE(161934)); (num(t252848) * Jmax(8.0, (num(v_106655) * 0.7))); }))); set(c2_106656, NM(550), Value(t252849), SITE(161935)); t252849; });
(void)({ const double t252856 = (down5_106661 ? Jmax(0.1, ({ Value t252850 = get(c2_106656, NM(140), SITE(161936)); (num(t252850) - (num(dt_106654) * 1.1)); })) : ({ double t252855 = ((({ Value t252851 = get(c2_106656, NM(61), SITE(161937)); (num(t252851) * num(get(c2_106656, NM(280), SITE(161938)))); }) * 0.9) + 0.05); Jmax(t252855, num(({ const Value t252852[] = {get(c2_106656, NM(140), SITE(161939)), ({ Value t252854 = add(y02_106660, Value(0.25)); add(t252854, Value(({ double t252853 = std::sin(num(get(c2_106656, NM(60), SITE(161940)))); (t252853 * num(get(c2_106656, NM(550), SITE(161941)))); }))); }), Value(Jmin(1.0, (num(dt_106654) * 9.0)))}; call(G.mix12_5018, undefined, t252852, uint32_t(3)); }))); })); set(c2_106656, NM(140), Value(t252856), SITE(161942)); t252856; });
return undefined;
}
// step 154139
Value w18109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107211 = c[0]; 
if (((!truthy(get(self, NM(484), SITE(163451))) || less(get(self, NM(174), SITE(163452)), Value(0.0), 0)) || !less(dt_107211, Value(0.0), 1))) {
return get(self, NM(124), SITE(163453));
}
Value p_107212 = get(self, NM(124), SITE(163454)); Value C7_107213 = get(self, NM(186), SITE(163455)); Value L5_107214 = get(self, NM(484), SITE(163456)); Value k_107215 = get(self, NM(83), SITE(163457)); Value m3_107216 = get(self, NM(302), SITE(163458)); double n3_107217 = Jmax(1.0, std::ceil((num(dt_107211) / 0.004))); double h4_107218 = (num(dt_107211) / n3_107217);
(void)({ const Value t254433 = self; const Value t254435 = get(t254433, NM(174), SITE(163459)); const Value t254436 = add(t254435, dt_107211); set(t254433, NM(174), t254436, SITE(163460)); t254436; });
Value u_107219 = get(self, NM(174), SITE(163461));
(void)({ const Value t254437 = global(NM(50), SITE(163462)); ({ const Value t254438[] = {p_107212, G.REST4_5098}; invoke(t254437, NM(55), SITE(163463), t254438, uint32_t(2)); }); });
if (equal(k_107215, TX(2787))) {
{
Value c2_107220 = ({ const Value t254439[] = {get(self, NM(196), SITE(163464)), u_107219}; call(G.travel_4580, undefined, t254439, uint32_t(2)); });
(void)({ const Value t254440 = get(c2_107220, NM(557), SITE(163465)); set(L5_107214, NM(557), t254440, SITE(163466)); t254440; });
(void)({ const Value t254442 = ({ Value t254441 = get(c2_107220, NM(557), SITE(163467)); add(t254441, get(C7_107213, NM(148), SITE(163468))); }); set(L5_107214, NM(321), t254442, SITE(163469)); t254442; });
if ((!truthy(get(self, NM(3829), SITE(163470))) && less(u_107219, Value((num(get(c2_107220, NM(790), SITE(163471))) * 0.3)), 1))) {
{
(void)({ const bool t254443 = true; set(self, NM(3829), Value(t254443), SITE(163472)); t254443; });
(void)({ const double t254446 = (truthy(({ const Value t254444 = L5_107214; ({ const Value t254445[] = {c2_107220}; invoke(t254444, NM(1150), SITE(163474), t254445, uint32_t(1)); }); })) ? (less(element(get(self, NM(492), SITE(163473)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254446), SITE(163475)); t254446; });
}
}
(void)({ const Value t254447 = get(c2_107220, NM(557), SITE(163476)); set(p_107212, NM(642), t254447, SITE(163477)); t254447; });
(void)({ const Value t254448 = get(c2_107220, NM(116), SITE(163478)); set(p_107212, NM(1991), t254448, SITE(163479)); t254448; });
(void)({ const Value t254449 = self; ({ const Value t254450[] = {p_107212, u_107219, get(c2_107220, NM(203), SITE(163480)), Value((-num(({ const Value t254451[] = {c2_107220, u_107219, get(C7_107213, NM(83), SITE(163481)), Value(({ Value t254452 = get(C7_107213, NM(149), SITE(163482)); (num(t254452) - num(get(C7_107213, NM(148), SITE(163483)))); }))}; call(G.tail2_4581, undefined, t254451, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t254449, NM(875), SITE(163484), t254450, uint32_t(6)); }); });
if ((less(get(c2_107220, NM(203), SITE(163485)), Value(0.25), 1) && less(u_107219, Value(0.5), 1))) {
{ Value i_107221 = ({ const Value t254454 = L5_107214; ({ const Value t254455[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_107219) - 0.5)) * 0.25)))), dt_107211}; invoke(t254454, NM(669), SITE(163486), t254455, uint32_t(3)); }); });
for (; truthy(({ const double t254456 = num(i_107221); i_107221 = Value((t254456 - 1.0)); t254456; })); ) {
(void)({ const Value t254457 = L5_107214; ({ const Value t254458[] = {Value(1.0), Value(({ Value t254460 = ({ Value t254459 = get(c2_107220, NM(557), SITE(163487)); add(t254459, get(C7_107213, NM(2148), SITE(163488))); }); (num(t254460) - (num(get(c2_107220, NM(116), SITE(163489))) * 0.5)); })), Value((num(get(C7_107213, NM(140), SITE(163490))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t254461[] = {({ double t254462 = (num(u_107219) * 90.0); add(Value(t254462), i_107221); })}; call(G.rand_5096, undefined, t254461, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t254457, NM(1018), SITE(163491), t254458, uint32_t(7)); }); });
} }
}
(void)({ const bool t254463 = less(u_107219, Value(2.1), 1); set(self, NM(159), Value(t254463), SITE(163492)); t254463; });
}
} else {
if (equal(k_107215, TX(14074))) {
{
{ double i_107222 = 0.0;
for (; (i_107222 < n3_107217); (i_107222 = (i_107222 + 1.0))) {
(void)({ const Value t254465 = self; ({ const Value t254466[] = {Value(h4_107218), L5_107214}; invoke(t254465, NM(3832), SITE(163493), t254466, uint32_t(2)); }); });
} }
(void)({ const Value t254467 = get(m3_107216, NM(7), SITE(163494)); set(p_107212, NM(642), t254467, SITE(163495)); t254467; });
(void)({ const Value t254468 = get(m3_107216, NM(787), SITE(163496)); set(p_107212, NM(380), t254468, SITE(163497)); t254468; });
(void)({ const Value t254469 = get(self, NM(882), SITE(163498)); set(p_107212, NM(145), t254469, SITE(163499)); t254469; });
if (truthy(get(self, NM(993), SITE(163500)))) {
{
{ Value i_107223 = ({ const Value t254471 = L5_107214; ({ const Value t254472[] = {Value(1.0), Value((num(({ const Value t254473[] = {Value((num(get(m3_107216, NM(2876), SITE(163501))) / 12.0))}; call(G.clamp20_5090, undefined, t254473, uint32_t(1)); })) * 90.0)), dt_107211}; invoke(t254471, NM(669), SITE(163502), t254472, uint32_t(3)); }); });
for (; truthy(({ const double t254474 = num(i_107223); i_107223 = Value((t254474 - 1.0)); t254474; })); ) {
(void)({ const Value t254475 = L5_107214; ({ const Value t254476[] = {({ Value t254480 = get(m3_107216, NM(7), SITE(163503)); add(t254480, Value((({ double t254479 = (num(({ const Value t254477[] = {({ double t254478 = (num(u_107219) * 77.0); add(Value(t254478), i_107223); })}; call(G.rand_5096, undefined, t254477, uint32_t(1)); })) - 0.5); (t254479 * num(get(C7_107213, NM(85), SITE(163504)))); }) * 0.6))); }), Value(0.03), Value(({ Value t254482 = get(m3_107216, NM(2876), SITE(163505)); (num(t254482) * (0.4 + (0.5 * num(({ const Value t254481[] = {add(i_107223, u_107219)}; call(G.rand_5096, undefined, t254481, uint32_t(1)); }))))); })), Value((num(({ const Value t254483[] = {({ double t254484 = (num(u_107219) * 31.0); add(Value(t254484), i_107223); })}; call(G.rand_5096, undefined, t254483, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t254485[] = {i_107223}; call(G.rand_5096, undefined, t254485, uint32_t(1)); })))))}; invoke(t254475, NM(3464), SITE(163506), t254476, uint32_t(5)); }); });
} }
{ Value i_107224 = ({ const Value t254487 = L5_107214; ({ const Value t254488[] = {Value(2.0), Value((num(({ const Value t254489[] = {Value((num(get(m3_107216, NM(2876), SITE(163507))) / 10.0))}; call(G.clamp20_5090, undefined, t254489, uint32_t(1)); })) * 20.0)), dt_107211}; invoke(t254487, NM(669), SITE(163508), t254488, uint32_t(3)); }); });
for (; truthy(({ const double t254490 = num(i_107224); i_107224 = Value((t254490 - 1.0)); t254490; })); ) {
(void)({ const Value t254491 = L5_107214; ({ const Value t254492[] = {Value(5.0), get(m3_107216, NM(7), SITE(163509)), Value(0.1), Value((num(get(m3_107216, NM(2876), SITE(163510))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t254491, NM(1018), SITE(163511), t254492, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t254496 = ({ const Value t254495 = ({ const Value t254494 = ({ const Value t254493 = get(self, NM(993), SITE(163512)); !truthy(t254493) ? t254493 : Value(less(get(m3_107216, NM(2876), SITE(163513)), Value(0.2), 0)); }); !truthy(t254494) ? t254494 : Value((std::fabs(num(get(m3_107216, NM(3831), SITE(163514)))) < 0.1)); }); !truthy(t254495) ? t254495 : Value(less(u_107219, Value(1.5), 1)); }); set(self, NM(159), t254496, SITE(163515)); t254496; });
}
} else {
{
if (!truthy(get(self, NM(3080), SITE(163516)))) {
{ double i_107225 = 0.0;
for (; (i_107225 < n3_107217); (i_107225 = (i_107225 + 1.0))) {
(void)({ const Value t254498 = self; ({ const Value t254499[] = {Value(h4_107218), L5_107214, k_107215}; invoke(t254498, NM(1179), SITE(163517), t254499, uint32_t(3)); }); });
} }
}
(void)({ const Value t254500 = global(NM(50), SITE(163518)); ({ const Value t254501[] = {p_107212, made(SHAPE(2483), {(truthy(get(self, NM(3080), SITE(163520))) ? Value(0.0) : get(m3_107216, NM(7), SITE(163519))), get(m3_107216, NM(493), SITE(163521)), get(m3_107216, NM(60), SITE(163522)), get(m3_107216, NM(1991), SITE(163523)), ({ const Value t254502[] = {Value(((-num(get(self, NM(677), SITE(163524)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_5090, undefined, t254502, uint32_t(3)); })})}; invoke(t254500, NM(55), SITE(163525), t254501, uint32_t(2)); }); });
(void)({ const Value t254503 = self; ({ const Value t254504[] = {dt_107211, L5_107214, k_107215, u_107219}; invoke(t254503, NM(640), SITE(163526), t254504, uint32_t(4)); }); });
(void)({ const bool t254505 = (less(get(self, NM(1114), SITE(163527)), Value(0.2), 0) && less(u_107219, Value(1.0), 1)); set(self, NM(159), Value(t254505), SITE(163528)); t254505; });
}
}
}
(void)({ const double t254506 = 0.0; set(L5_107214, NM(166), Value(t254506), SITE(163529)); t254506; });
(void)({ const Value t254508 = ({ double t254507 = (num(get(C7_107213, NM(85), SITE(163530))) / 2.0); add(Value(t254507), (equal(k_107215, TX(2787)) ? Value(0.0) : get(m3_107216, NM(7), SITE(163531)))); }); set(L5_107214, NM(166), t254508, SITE(163532)); t254508; });
(void)({ const Value t254510 = ({ Value t254509 = (equal(k_107215, TX(2787)) ? get(L5_107214, NM(557), SITE(163533)) : get(m3_107216, NM(7), SITE(163534))); add(t254509, get(C7_107213, NM(148), SITE(163535))); }); set(L5_107214, NM(321), t254510, SITE(163536)); t254510; });
(void)({ const Value t254511 = L5_107214; ({ const Value t254512[] = {dt_107211}; invoke(t254511, NM(2743), SITE(163537), t254512, uint32_t(1)); }); });
return p_107212;
}
// there 154806
Value w18154(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(1506), SITE(164259))) && less(get(self, NM(152), SITE(164260)), Value(1.0), 3)) && !!truthy(get(self, NM(2260), SITE(164261)))) && !!truthy(get(get(get(self, NM(1506), SITE(164262)), NM(1190), SITE(164263)), NM(1062), SITE(164264)))));
}
// clamp23 156606
Value w18354(const Call& c) { (void)c;     Value x_108389 = c[0]; Value t257878 = c[1]; if (t257878.undef()) t257878 = Value(0.0); Value a2_108390 = t257878; Value t257879 = c[2]; if (t257879.undef()) t257879 = Value(1.0); Value b_108391 = t257879; 
return (less(x_108389, a2_108390, 0) ? a2_108390 : (less(x_108389, b_108391, 1) ? b_108391 : x_108389));
}
// constructor 157241
Value w18391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t258376 = 0.0; set(self, NM(7), Value(t258376), SITE(167322)); t258376; });
return self;
}
// clock 158270
Value w18465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_108994 = get(self, NM(126), SITE(168314)); Value t_108995 = ({ const Value t259503 = global(NM(218), SITE(168315)); invoke(t259503, NM(219), SITE(168316), nullptr, uint32_t(0)); });
if ((!truthy(get(n3_108994, NM(220), SITE(168317))) || !equal(get(n3_108994, NM(1140), SITE(168318)), Value(5.0)))) {
(void)({ const bool t259504 = true; set(self, NM(484), Value(t259504), SITE(168319)); t259504; });
}
if (truthy(get(self, NM(484), SITE(168320)))) {
return add(get(self, NM(442), SITE(168321)), t_108995);
}
Value c2_108996 = get(n3_108994, NM(2226), SITE(168322));
(void)({ const double t259505 = (num(c2_108996) - num(t_108995)); set(self, NM(442), Value(t259505), SITE(168323)); t259505; });
return c2_108996;
}
// function 158496
Value w18494(const Call& c) { (void)c;     Value v_109062 = c[0]; 
return Value(Jmin(30.0, (Jround((num(v_109062) * 1000.0)) / 1000.0)));
}
// scene 158936
Value w18542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260286 = c[0]; if (t260286.undef()) t260286 = Value(object()); const Value t260287 = t260286; needObject(t260287); Value mode_109217 = get(t260287, NM(1225), SITE(169301)); Value seats3_109218 = get(t260287, NM(3993), SITE(169302)); Value car3_109219 = get(t260287, NM(1141), SITE(169303)); Value finish2_109220 = get(t260287, NM(1853), SITE(169304)); Value barrier2_109221 = get(t260287, NM(2560), SITE(169305)); 
if ((!looseEqual(car3_109219, null) && !equal(car3_109219, get(self, NM(1141), SITE(169306))))) {
{
(void)({ const Value t260288 = car3_109219; set(self, NM(1141), t260288, SITE(169307)); t260288; });
(void)({ const bool t260289 = true; set(self, NM(4007), Value(t260289), SITE(169308)); t260289; });
}
}
if (truthy(finish2_109220)) {
(void)({ const Value t260290 = finish2_109220; set(self, NM(1853), t260290, SITE(169309)); t260290; });
}
if (truthy(barrier2_109221)) {
(void)({ const Value t260291 = barrier2_109221; set(self, NM(2560), t260291, SITE(169310)); t260291; });
}
if (!looseEqual(seats3_109218, null)) {
(void)({ const Value t260292 = seats3_109218; set(self, NM(2536), t260292, SITE(169311)); t260292; });
}
Value w_109222 = ({ const Value t260293 = get(self, NM(2536), SITE(169312)); !t260293.none() ? t260293 : TX(307); }); Value love_109223 = get(self, NM(4008), SITE(169313));
(void)({ const Value t260296 = (equal(w_109222, TX(307)) ? Value((less(love_109223, Value(0.9), 3) ? 3.0 : (less(love_109223, Value(0.55), 3) ? 2.0 : 1.0))) : (equal(Value(kindOf(w_109222)), TX(523)) ? ({ const Value t260294 = element(G.SEATS_5324, w_109222); !t260294.none() ? t260294 : Value(2.0); }) : ({ const Value t260295[] = {Value(Jround(num(w_109222))), Value(0.0), Value(3.0)}; call(G.lim2_5335, undefined, t260295, uint32_t(3)); }))); set(self, NM(3993), t260296, SITE(169314)); t260296; });
if ((!looseEqual(mode_109217, null) && !equal(mode_109217, get(self, NM(1225), SITE(169315))))) {
{
(void)({ const Value t260297 = self; invoke(t260297, NM(2594), SITE(169316), nullptr, uint32_t(0)); });
(void)({ const Value t260298 = mode_109217; set(self, NM(1225), t260298, SITE(169317)); t260298; });
(void)({ const Value t260299 = self; invoke(t260299, NM(1394), SITE(169318), nullptr, uint32_t(0)); });
(void)({ const Value t260300 = add(get(self, NM(174), SITE(169319)), Value(5.0)); set(self, NM(4003), t260300, SITE(169320)); t260300; });
(void)({ const bool t260301 = equal(mode_109217, TX(52)); set(self, NM(4007), Value(t260301), SITE(169321)); t260301; });
}
}
return undefined;
}
// stalled 159150
Value w18555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_109239 = get(self, NM(3025), SITE(169481)); Value W9_109240 = get(self, NM(110), SITE(169482)); Value n3_109241 = get(self, NM(219), SITE(169483));
({ const Value t260501 = p_109239; const Value t260503 = get(t260501, NM(1672), SITE(169484)); const double t260504 = (num(t260503) + 1.0); set(t260501, NM(1672), Value(t260504), SITE(169485)); t260504; });
(void)({ const double t260505 = 0.0; set(self, NM(3997), Value(t260505), SITE(169486)); t260505; });
Value c2_109242 = get(p_109239, NM(1672), SITE(169487));
if (less(c2_109242, Value(1.0), 1)) {
(void)({ const Value t260506 = self; ({ const Value t260507[] = {Value(0.15), Value(1.0), TX(14415), made(SHAPE(2567), {Value(1.2)})}; invoke(t260506, NM(4010), SITE(169488), t260507, uint32_t(4)); }); });
}
if (equal(c2_109242, Value(1.0))) {
(void)({ const Value t260508 = self; ({ const Value t260509[] = {Value(0.55), Value(1.0), listed({TX(14408), TX(14411), TX(14412)}), made(SHAPE(2565), {Value(0.15)})}; invoke(t260508, NM(4010), SITE(169489), t260509, uint32_t(4)); }); });
} else {
if (equal(c2_109242, Value(2.0))) {
(void)({ const Value t260510 = self; ({ const Value t260511[] = {Value(0.85), Value(1.0), TX(1179), made(SHAPE(2565), {Value(0.3)})}; invoke(t260510, NM(4010), SITE(169490), t260511, uint32_t(4)); }); });
} else {
if ((equal(c2_109242, Value(3.0)) || (Jmod(num(c2_109242), 4.0) == 3.0))) {
{
(void)({ const Value t260512 = self; ({ const Value t260513[] = {Value(2.0), TX(1179), made(SHAPE(2565), {Value(0.8)})}; invoke(t260512, NM(3044), SITE(169491), t260513, uint32_t(3)); }); });
(void)({ const Value t260514 = self; ({ const Value t260515[] = {W9_109240, Value(1.0), listed({TX(14407), TX(774), TX(1672)}), made(SHAPE(2567), {Value(1.8)})}; invoke(t260514, NM(4010), SITE(169492), t260515, uint32_t(4)); }); });
}
} else {
if ((Jmod(num(c2_109242), 4.0) == 0.0)) {
(void)({ const Value t260516 = self; ({ const Value t260517[] = {Value(0.8), Value(1.0), (less(W9_109240, Value(0.5), 1) ? listed({TX(14417), TX(1428)}) : TX(1428)), made(SHAPE(2570), {Value(0.4), Value(0.6)})}; invoke(t260516, NM(4010), SITE(169493), t260517, uint32_t(4)); }); });
} else {
(void)({ const Value t260518 = self; ({ const Value t260519[] = {Value(0.5), Value(1.0), (less(W9_109240, Value(0.6), 1) ? listed({TX(14413), TX(1179), TX(14411)}) : listed({TX(14411), TX(1179)})), made(SHAPE(2565), {Value(0.3)})}; invoke(t260518, NM(4010), SITE(169494), t260519, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t260520 = get(self, NM(174), SITE(169495)); set(n3_109241, NM(4005), t260520, SITE(169496)); t260520; });
return undefined;
}
// function 159980
Value w18705(const Call& c) { (void)c;     Value e_109602 = c[0]; 
return Value((({ Value t262233 = ({ const Value t262229 = e_109602; ({ const Value t262230[] = {TX(2238), TX(14445), TX(492)}; invoke(t262229, NM(81), SITE(170938), t262230, uint32_t(3)); }); }); (num(t262233) * num(({ const Value t262231 = e_109602; ({ const Value t262232[] = {Value((-1.0)), Value(4.0)}; invoke(t262231, NM(651), SITE(170939), t262232, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160045
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109662 = c[0]; 
return Value((({ double t262614 = ({ double t262611 = ({ Value t262608 = ({ const Value t262605 = e_109662; ({ const Value t262606[] = {TX(2054), TX(3653)}; invoke(t262605, NM(81), SITE(171121), t262606, uint32_t(2)); }); }); (num(t262608) * (truthy(({ const Value t262607[] = {e_109662, TX(2537), TX(14461), TX(2213)}; call(G.at16_5343, undefined, t262607, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262611 * num(({ const Value t262609 = e_109662; ({ const Value t262610[] = {Value((-2.0)), Value(3.0)}; invoke(t262609, NM(651), SITE(171122), t262610, uint32_t(2)); }); }))); }); (t262614 * num(add(Value(0.15), ({ const Value t262612 = e_109662; ({ const Value t262613[] = {Value(62.0), Value(205.0)}; invoke(t262612, NM(678), SITE(171123), t262613, uint32_t(2)); }); })))); }) * 0.7));
}
// function 160102
Value w18818(const Call& c) { (void)c;     Value e_109715 = c[0]; 
return Value((equal(get(e_109715, NM(673), SITE(171315)), TX(2295)) ? 1.0 : (equal(get(e_109715, NM(673), SITE(171314)), TX(627)) ? 0.7 : 0.0)));
}
// function 160103
Value w18819(const Call& c) { (void)c;     Value e_109716 = c[0]; 
return Value((equal(get(e_109716, NM(673), SITE(171317)), TX(1992)) ? 0.8 : (equal(get(e_109716, NM(673), SITE(171316)), TX(2295)) ? 0.2 : 0.0)));
}
// function 160271
Value w18926(const Call& c) { (void)c;     Value e_109831 = c[0]; 
return Value(({ Value t263649 = ({ Value t263646 = ({ const Value t263642 = e_109831; ({ const Value t263643[] = {TX(628), TX(492), TX(13077), TX(179)}; invoke(t263642, NM(81), SITE(171614), t263643, uint32_t(4)); }); }); add(t263646, Value((0.5 * num(({ const Value t263644 = e_109831; ({ const Value t263645[] = {TX(24), TX(1952), TX(646)}; invoke(t263644, NM(81), SITE(171615), t263645, uint32_t(3)); }); }))))); }); (num(t263649) * num(({ const Value t263647 = e_109831; ({ const Value t263648[] = {Value((-1.0)), Value(4.0)}; invoke(t263647, NM(651), SITE(171616), t263648, uint32_t(2)); }); }))); }));
}
// function 160275
Value w18930(const Call& c) { (void)c;     Value e_109835 = c[0]; 
return Value((({ Value t263669 = ({ const Value t263665 = e_109835; ({ const Value t263666[] = {TX(24), TX(2100)}; invoke(t263665, NM(81), SITE(171625), t263666, uint32_t(2)); }); }); (num(t263669) * num(({ const Value t263667 = e_109835; ({ const Value t263668[] = {Value(2.0), Value(8.0)}; invoke(t263667, NM(651), SITE(171626), t263668, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160338
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value e_109894 = c[0]; 
return Value(({ double t264070 = ({ double t264068 = ({ double t264065 = ({ Value t264063 = ({ const Value t264059 = e_109894; ({ const Value t264060[] = {Value(196.0), Value(280.0)}; invoke(t264059, NM(678), SITE(171851), t264060, uint32_t(2)); }); }); (num(t264063) * (0.5 + (0.5 * num(({ const Value t264061 = e_109894; ({ const Value t264062[] = {Value(51.0)}; invoke(t264061, NM(96), SITE(171852), t264062, uint32_t(1)); }); }))))); }); (t264065 * num(({ Value t264064 = get(e_109894, NM(426), SITE(171853)); add(t264064, get(e_109894, NM(607), SITE(171854))); }))); }); (t264068 * num(({ const Value t264066 = e_109894; ({ const Value t264067[] = {TX(265), TX(179), TX(14433), TX(14437), TX(492)}; invoke(t264066, NM(81), SITE(171855), t264067, uint32_t(5)); }); }))); }); (t264070 * num(({ const Value t264069[] = {get(e_109894, NM(490), SITE(171856)), Value(9.0), Value(14.0)}; call(G.up4_5363, undefined, t264069, uint32_t(3)); }))); }));
}
// shape 161697
Value w19173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_110503 = ({ Value t266481 = G.HORN_5383; element(t266481, ({ const Value t266480 = get(self, NM(104), SITE(174105)); truthy(t266480) ? t266480 : TX(49); })); }); double n3_110504 = 1025.0; Value w_110505 = ({ const Value t266482[] = {Value(n3_110504)}; construct(global(NM(205), SITE(174106)), t266482, uint32_t(1)); });
(void)({ const Value t266483 = get(self, NM(104), SITE(174107)); set(self, NM(4134), t266483, SITE(174108)); t266483; });
{ double i_110506 = 0.0;
for (; (i_110506 < n3_110504); (i_110506 = (i_110506 + 1.0))) {
{
double x_110507 = (((i_110506 / (n3_110504 - 1.0)) * 2.0) - 1.0);
(void)({ double t266487 = i_110506; ({ const double t266486 = ({ double t266485 = std::tanh((num(get(h4_110503, NM(2009), SITE(174109))) * (x_110507 + ((0.12 * x_110507) * x_110507)))); (t266485 / std::tanh(num(get(h4_110503, NM(2009), SITE(174110))))); }); put(w_110505, Value(t266487), Value(t266486)); t266486; }); });
}
} }
(void)({ const Value t266488 = w_110505; set(get(self, NM(203), SITE(174111)), NM(747), t266488, SITE(174112)); t266488; });
(void)({ Value t266490 = get(get(self, NM(4139), SITE(174114)), NM(4058), SITE(174115)); ({ const Value t266489 = get(h4_110503, NM(319), SITE(174113)); set(t266490, NM(114), t266489, SITE(174116)); t266489; }); });
(void)({ Value t266492 = get(get(self, NM(4140), SITE(174118)), NM(4058), SITE(174119)); ({ const double t266491 = (num(get(h4_110503, NM(319), SITE(174117))) * 0.8); set(t266492, NM(114), Value(t266491), SITE(174120)); t266491; }); });
(void)({ Value t266494 = get(get(self, NM(4135), SITE(174122)), NM(4058), SITE(174123)); ({ const double t266493 = (num(get(h4_110503, NM(319), SITE(174121))) * 1.3); set(t266494, NM(114), Value(t266493), SITE(174124)); t266493; }); });
(void)({ Value t266496 = get(get(self, NM(4142), SITE(174126)), NM(4058), SITE(174127)); ({ const Value t266495 = element(get(h4_110503, NM(58), SITE(174125)), 0.0); set(t266496, NM(114), t266495, SITE(174128)); t266495; }); });
(void)({ Value t266498 = get(get(self, NM(4142), SITE(174130)), NM(870), SITE(174131)); ({ const Value t266497 = element(get(h4_110503, NM(58), SITE(174129)), 1.0); set(t266498, NM(114), t266497, SITE(174132)); t266497; }); });
(void)({ Value t266500 = get(get(self, NM(4143), SITE(174134)), NM(4058), SITE(174135)); ({ const Value t266499 = get(h4_110503, NM(320), SITE(174133)); set(t266500, NM(114), t266499, SITE(174136)); t266499; }); });
(void)({ Value t266502 = get(get(self, NM(4144), SITE(174138)), NM(4058), SITE(174139)); ({ const double t266501 = (num(get(h4_110503, NM(320), SITE(174137))) * 1.15); set(t266502, NM(114), Value(t266501), SITE(174140)); t266501; }); });
(void)({ Value t266504 = get(get(self, NM(4088), SITE(174142)), NM(870), SITE(174143)); ({ const double t266503 = (num(get(h4_110503, NM(4088), SITE(174141))) * 2.0); set(t266504, NM(114), Value(t266503), SITE(174144)); t266503; }); });
return undefined;
}
// mix 162065
Value w19205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110701 = c[0]; 
Value f3_110702 = get(self, NM(266), SITE(174610)); Value W9_110703 = Value(object()); bool cabin2_110704 = equal(get(self, NM(956), SITE(174611)), Value(2.0)); bool moon3_110705 = equal(get(self, NM(104), SITE(174612)), TX(452));
double ear_110706 = (8.0 * num(get(get(self, NM(4118), SITE(174613)), NM(144), SITE(174614)))); Value level2_110707 = Value(function(w19206, "level2", 1, {Value(ear_110706), self}, 2));
if ((less(get(self, NM(500), SITE(174615)), Value(0.004), 1) && less(get(self, NM(1063), SITE(174616)), Value(0.02), 1))) {
{
for (Walk t267051(get(get(self, NM(4118), SITE(174617)), NM(4080), SITE(174618))); t267051.next();) { const Value t267052 = listOf(t267051.now()); Value k_110715 = element(t267052, 0.0); Value spl_110716 = element(t267052, 1.0);
(void)({ const Value t267054 = ({ const Value t267053[] = {spl_110716}; call(level2_110707, undefined, t267053, uint32_t(1)); }); put(W9_110703, k_110715, t267054); t267054; });
}
for (Walk t267055(({ const Value t267056 = get(get(self, NM(4118), SITE(174619)), NM(4079), SITE(174620)); invoke(t267056, NM(1415), SITE(174621), nullptr, uint32_t(0)); })); t267055.next();) { Value d_110717 = t267055.now();
(void)({ Value t267062 = get(d_110717, NM(80), SITE(174626)); ({ const Value t267061 = ({ const Value t267057 = global(NM(50), SITE(174622)); ({ const Value t267058[] = {({ const Value t267059[] = {({ const Value t267060[] = {get(d_110717, NM(4100), SITE(174623))}; call(level2_110707, undefined, t267060, uint32_t(1)); })}; construct(global(NM(305), SITE(174624)), t267059, uint32_t(1)); }), made(SHAPE(1651), {d_110717})}; invoke(t267057, NM(55), SITE(174625), t267058, uint32_t(2)); }); }); put(W9_110703, t267062, t267061); t267061; }); });
}
}
}
if (((less(get(self, NM(489), SITE(174627)), Value(0.01), 1) && !moon3_110705) && !truthy(get(self, NM(1893), SITE(174628))))) {
{
double r4_110718 = Jpow(num(get(self, NM(489), SITE(174629))), 0.7);
if (cabin2_110704) {
{
(void)({ const double t267064 = (num(({ const Value t267063[] = {Value((-4.0))}; call(G.db2_5376, undefined, t267063, uint32_t(1)); })) * r4_110718); set(W9_110703, NM(565), Value(t267064), SITE(174630)); t267064; });
(void)({ const double t267066 = (num(({ const Value t267065[] = {Value((-14.0))}; call(G.db2_5376, undefined, t267065, uint32_t(1)); })) * r4_110718); set(W9_110703, NM(489), Value(t267066), SITE(174631)); t267066; });
}
} else {
(void)({ const double t267068 = (num(({ const Value t267067[] = {Value((-8.0))}; call(G.db2_5376, undefined, t267067, uint32_t(1)); })) * r4_110718); set(W9_110703, NM(489), Value(t267068), SITE(174632)); t267068; });
}
}
}
if (truthy(({ Value t267070; t267070 = ({ const Value t267071 = f3_110702; if (t267071.none()) goto L267069; get(t267071, NM(220), SITE(174633)); }); L267069: t267070; }))) {
(void)({ const double t267076 = ({ Value t267075 = ({ const Value t267072[] = {Value((truthy(get(f3_110702, NM(780), SITE(174634))) ? (-11.0) : (-17.0)))}; call(G.db2_5376, undefined, t267072, uint32_t(1)); }); (num(t267075) * num(({ const Value t267073[] = {Value(((({ Value t267074 = get(self, NM(174), SITE(174635)); (num(t267074) - num(get(f3_110702, NM(669), SITE(174636)))); }) - 0.4) / 1.2))}; call(G.lim5_5375, undefined, t267073, uint32_t(1)); }))); }); set(W9_110703, NM(804), Value(t267076), SITE(174637)); t267076; });
}
(void)({ const Value t267077 = W9_110703; set(self, NM(1526), t267077, SITE(174638)); t267077; });
if (!truthy(({ const Value t267078 = self; invoke(t267078, NM(1015), SITE(174639), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t267079 = self; invoke(t267079, NM(3784), SITE(174640), nullptr, uint32_t(0)); });
if (less(({ const Value t267081 = add(({ const Value t267080 = get(self, NM(652), SITE(174641)); truthy(t267080) ? t267080 : Value(0.0); }), dt_110701); set(self, NM(652), t267081, SITE(174642)); t267081; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t267082 = 0.0; set(self, NM(652), Value(t267082), SITE(174643)); t267082; });
Value a2_110708 = get(get(self, NM(2219), SITE(174644)), NM(4038), SITE(174645));
Value q2_110709 = ({ const Value t267083 = get(get(self, NM(140), SITE(174646)), NM(219), SITE(174647)); truthy(t267083) ? t267083 : Value(object()); }); bool run9_110710 = (less(get(q2_110709, NM(2542), SITE(174648)), Value(0.0), 1) || equal(get(q2_110709, NM(2542), SITE(174649)), Value(true))); double loud_110711 = (run9_110710 ? ({ Value t267090 = ({ const Value t267084[] = {Value(({ Value t267087 = ({ const Value t267085 = get(q2_110709, NM(0), SITE(174650)); truthy(t267085) ? t267085 : Value(0.0); }); (num(t267087) / num(({ const Value t267086 = get(q2_110709, NM(2006), SITE(174651)); truthy(t267086) ? t267086 : Value(7000.0); }))); }))}; call(G.lim5_5375, undefined, t267084, uint32_t(1)); }); (num(t267090) * (0.25 + (0.75 * num(({ const Value t267088[] = {({ const Value t267089 = get(q2_110709, NM(2875), SITE(174652)); truthy(t267089) ? t267089 : Value(0.0); })}; call(G.lim5_5375, undefined, t267088, uint32_t(1)); }))))); }) : 0.0); double in__110712 = (equal(get(self, NM(956), SITE(174653)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t267091 = get(get(self, NM(143), SITE(174654)), NM(870), SITE(174655)); ({ const Value t267092[] = {Value(({ double t267095 = ({ double t267094 = (num(get(self, NM(2549), SITE(174656))) * in__110712); (t267094 * num(({ const Value t267093[] = {Value((-5.0))}; call(G.db2_5376, undefined, t267093, uint32_t(1)); }))); }); (t267095 * ((less(get(self, NM(162), SITE(174658)), Value(0.0), 1) && less(get(self, NM(162), SITE(174659)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(174657))), 0.7))) : 1.0)); })), a2_110708, Value(0.1)}; invoke(t267091, NM(4040), SITE(174660), t267092, uint32_t(3)); }); });
(void)({ const Value t267096 = get(get(self, NM(372), SITE(174661)), NM(4058), SITE(174662)); ({ const Value t267097[] = {Value((equal(get(self, NM(956), SITE(174663)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110708, Value(0.12)}; invoke(t267096, NM(4040), SITE(174664), t267097, uint32_t(3)); }); });
(void)({ const Value t267098 = get(get(self, NM(2392), SITE(174665)), NM(870), SITE(174666)); ({ const Value t267099[] = {Value((({ Value t267101 = get(self, NM(500), SITE(174667)); (num(t267101) * num(({ const Value t267100[] = {Value((-4.0))}; call(G.db2_5376, undefined, t267100, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110711)))), a2_110708, Value(0.15)}; invoke(t267098, NM(4040), SITE(174668), t267099, uint32_t(3)); }); });
for (Walk t267102(get(self, NM(1478), SITE(174669))); t267102.next();) { Value v_110719 = t267102.now();
if (truthy(({ const Value t267106 = ({ const Value t267105 = ({ const Value t267103 = get(v_110719, NM(4151), SITE(174670)); !truthy(t267103) ? t267103 : get(v_110719, NM(870), SITE(174671)); }); !truthy(t267105) ? t267105 : Value(({ Value t267104 = get(self, NM(174), SITE(174672)); less(t267104, get(v_110719, NM(2112), SITE(174673)), 1); })); }); !truthy(t267106) ? t267106 : Value(!truthy(get(v_110719, NM(2372), SITE(174674)))); }))) {
{
Value q3_110720 = ({ const Value t267107 = self; ({ const Value t267108[] = {v_110719}; invoke(t267107, NM(4148), SITE(174675), t267108, uint32_t(1)); }); }); Value N8_110721 = get(v_110719, NM(4151), SITE(174676));
if (truthy(({ const Value t267109 = get(v_110719, NM(4149), SITE(174677)); !truthy(t267109) ? t267109 : Value(less(a2_110708, Value((num(get(v_110719, NM(4149), SITE(174678))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t267110 = get(get(v_110719, NM(870), SITE(174679)), NM(870), SITE(174680)); ({ const Value t267111[] = {Value(({ Value t267113 = ({ const Value t267112[] = {get(q3_110720, NM(1118), SITE(174681))}; call(G.db2_5376, undefined, t267112, uint32_t(1)); }); (num(t267113) * num(get(self, NM(1063), SITE(174682)))); })), a2_110708, Value(0.09)}; invoke(t267110, NM(4040), SITE(174683), t267111, uint32_t(3)); }); });
(void)({ const Value t267114 = get(get(N8_110721, NM(116), SITE(174684)), NM(4058), SITE(174685)); ({ const Value t267115[] = {get(q3_110720, NM(116), SITE(174686)), a2_110708, Value(0.2)}; invoke(t267114, NM(4040), SITE(174687), t267115, uint32_t(3)); }); });
(void)({ const Value t267116 = get(get(N8_110721, NM(4150), SITE(174688)), NM(4058), SITE(174689)); ({ const Value t267117[] = {get(q3_110720, NM(116), SITE(174690)), a2_110708, Value(0.2)}; invoke(t267116, NM(4040), SITE(174691), t267117, uint32_t(3)); }); });
(void)({ Value t267119; t267119 = ({ const Value t267121 = ({ const Value t267120 = get(N8_110721, NM(126), SITE(174692)); if (t267120.none()) goto L267118; get(t267120, NM(971), SITE(174693)); }); ({ const Value t267122[] = {get(q3_110720, NM(971), SITE(174694)), a2_110708, Value(0.12)}; invoke(t267121, NM(4040), SITE(174695), t267122, uint32_t(3)); }); }); L267118: t267119; });
if (truthy(get(get(v_110719, NM(124), SITE(174696)), NM(2876), SITE(174697)))) {
(void)({ const Value t267123 = get(get(v_110719, NM(1061), SITE(174698)), NM(4062), SITE(174699)); ({ const Value t267124[] = {get(q3_110720, NM(1720), SITE(174700)), a2_110708, Value(0.1)}; invoke(t267123, NM(4040), SITE(174701), t267124, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t267125 = self; ({ const Value t267126[] = {a2_110708}; invoke(t267125, NM(4160), SITE(174702), t267126, uint32_t(1)); }); });
Value n3_110713 = get(self, NM(450), SITE(174703));
(void)({ const Value t267127 = get(get(self, NM(137), SITE(174704)), NM(870), SITE(174705)); ({ const Value t267128[] = {Value((({ double t267133 = ({ Value t267132 = (truthy(get(self, NM(2551), SITE(174708))) ? ({ const Value t267129[] = {Value(({ double t267131 = ({ double t267130 = G.LOUD2_5379; (t267130 + (truthy(get(self, NM(2641), SITE(174706))) ? 6.0 : 0.0)); }); (t267131 + (33.2 * std::log10(num(get(self, NM(2551), SITE(174707)))))); }))}; call(G.db2_5376, undefined, t267129, uint32_t(1)); }) : Value(0.0)); (num(t267132) * Jpow(num(n3_110713), 1.2)); }); (t267133 * (truthy(get(self, NM(4127), SITE(174709))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110710 ? (0.45 + (6.0 * loud_110711)) : 0.0)))), a2_110708, Value((run9_110710 ? 0.2 : 0.7))}; invoke(t267127, NM(4040), SITE(174710), t267128, uint32_t(3)); }); });
(void)({ const Value t267134 = get(get(self, NM(4144), SITE(174711)), NM(4058), SITE(174712)); ({ const Value t267135[] = {Value(({ Value t267137 = get(({ Value t267136 = G.HORN_5383; element(t267136, get(self, NM(104), SITE(174713))); }), NM(320), SITE(174714)); (num(t267137) * (0.3 + (0.85 * num(n3_110713)))); })), a2_110708, Value(0.3)}; invoke(t267134, NM(4040), SITE(174715), t267135, uint32_t(3)); }); });
for (Keys t267138(W9_110703); t267138.next();) { Value k_110722 = t267138.now();
if ((!truthy(element(get(self, NM(588), SITE(174716)), k_110722)) || ({ Value t267139 = get(element(get(self, NM(588), SITE(174717)), k_110722), NM(1688), SITE(174718)); less(t267139, get(self, NM(174), SITE(174719)), 0); }))) {
(void)({ const Value t267140 = self; ({ const Value t267141[] = {k_110722}; invoke(t267140, NM(4161), SITE(174720), t267141, uint32_t(1)); }); });
}
}
for (Keys t267142(get(self, NM(588), SITE(174721))); t267142.next();) { Value k_110723 = t267142.now();
{
Value b_110724 = element(get(self, NM(588), SITE(174722)), k_110723); double w_110725 = num(({ const Value t267143 = element(W9_110703, k_110723); truthy(t267143) ? t267143 : Value(0.0); })); Value dr_110726 = ({ Value t267145; t267145 = ({ const Value t267146 = element(W9_110703, k_110723); if (t267146.none()) goto L267144; get(t267146, NM(550), SITE(174723)); }); L267144: t267145; });
if (truthy(({ const Value t267147 = dr_110726; !truthy(t267147) ? t267147 : get(b_110724, NM(4151), SITE(174724)); }))) {
{
double dx_110727 = ({ Value t267148 = get(dr_110726, NM(7), SITE(174725)); (num(t267148) - num(get(get(self, NM(4118), SITE(174726)), NM(1912), SITE(174727)))); }); double d_110728 = Jmax(8.0, Jhypot(dx_110727, num(get(dr_110726, NM(493), SITE(174728))))); double q3_110729 = ({ double t267153 = ({ Value t267150 = get(get(get(self, NM(4118), SITE(174729)), NM(549), SITE(174730)), NM(490), SITE(174731)); f5458(Value(d_110728), t267150, ({ Value t267149 = G.HUMID_5386; element(t267149, get(self, NM(104), SITE(174732))); })); }); (t267153 * num(({ const Value t267151 = self; ({ const Value t267152[] = {Value(d_110728), Value(Jmod(num(get(dr_110726, NM(493), SITE(174733))), 7.0))}; invoke(t267151, NM(4147), SITE(174734), t267152, uint32_t(2)); }); }))); });
(void)({ const Value t267154 = get(get(get(b_110724, NM(4151), SITE(174735)), NM(116), SITE(174736)), NM(4058), SITE(174737)); ({ const Value t267155[] = {Value(q3_110729), a2_110708, Value(0.3)}; invoke(t267154, NM(4040), SITE(174738), t267155, uint32_t(3)); }); });
(void)({ const Value t267156 = get(get(get(b_110724, NM(4151), SITE(174739)), NM(4150), SITE(174740)), NM(4058), SITE(174741)); ({ const Value t267157[] = {Value(q3_110729), a2_110708, Value(0.3)}; invoke(t267156, NM(4040), SITE(174742), t267157, uint32_t(3)); }); });
(void)({ Value t267159; t267159 = ({ const Value t267161 = ({ const Value t267160 = get(get(b_110724, NM(4151), SITE(174743)), NM(126), SITE(174744)); if (t267160.none()) goto L267158; get(t267160, NM(971), SITE(174745)); }); ({ const Value t267162[] = {({ const Value t267163[] = {Value(({ double t267167 = (num(({ const Value t267164 = self; ({ const Value t267165[] = {Value(dx_110727), get(dr_110726, NM(493), SITE(174746))}; invoke(t267164, NM(4146), SITE(174747), t267165, uint32_t(2)); }); })) * 0.85); (t267167 * (1.0 - ({ Value t267166 = get(dr_110726, NM(62), SITE(174748)); (num(t267166) / num(add(add(Value(d_110728), get(dr_110726, NM(62), SITE(174749))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5375, undefined, t267163, uint32_t(3)); }), a2_110708, Value(0.2)}; invoke(t267161, NM(4040), SITE(174750), t267162, uint32_t(3)); }); }); L267158: t267159; });
if (truthy(get(dr_110726, NM(2876), SITE(174751)))) {
(void)({ const Value t267168 = get(get(get(b_110724, NM(4151), SITE(174752)), NM(103), SITE(174753)), NM(4062), SITE(174754)); ({ const Value t267169[] = {Value(({ double t267172 = ({ Value t267170 = get(dr_110726, NM(1720), SITE(174755)); (num(t267170) * G.SOUND_5378); }); (t267172 / ({ double t267171 = G.SOUND_5378; (t267171 + ((dx_110727 * num(get(dr_110726, NM(2876), SITE(174756)))) / d_110728)); })); })), a2_110708, Value(0.2)}; invoke(t267168, NM(4040), SITE(174757), t267169, uint32_t(3)); }); });
}
}
}
if ((w_110725 > 0.0)) {
(void)({ const double t267173 = 0.0; set(b_110724, NM(2025), Value(t267173), SITE(174758)); t267173; });
} else {
if (less(({ const Value t267175 = add(({ const Value t267174 = get(b_110724, NM(2025), SITE(174759)); truthy(t267174) ? t267174 : Value(0.0); }), Value(0.04)); set(b_110724, NM(2025), t267175, SITE(174760)); t267175; }), Value(2.0), 1)) {
{
(void)({ const Value t267176 = self; ({ const Value t267177[] = {k_110723, Value(0.4)}; invoke(t267176, NM(4132), SITE(174761), t267177, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t267179; t267179 = ({ const Value t267181 = ({ const Value t267180 = get(b_110724, NM(870), SITE(174762)); if (t267180.none()) goto L267178; get(t267180, NM(870), SITE(174763)); }); ({ const Value t267182[] = {Value(w_110725), a2_110708, Value((equal(k_110723, TX(650)) ? 0.12 : 0.8))}; invoke(t267181, NM(4040), SITE(174764), t267182, uint32_t(3)); }); }); L267178: t267179; });
if (truthy(get(b_110724, NM(1539), SITE(174765)))) {
(void)({ const Value t267183 = get(b_110724, NM(1539), SITE(174766)); ({ const Value t267184[] = {Value(function(w19207, "", 2, {k_110723, b_110724, a2_110708, self}, 2))}; invoke(t267183, NM(21), SITE(174767), t267184, uint32_t(1)); }); });
}
}
}
return undefined;
}
// play 162262
static Sleeper g19226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_110766 = c[0]; 
(void)({ const Value t267321 = self; invoke(t267321, NM(1154), SITE(174901), nullptr, uint32_t(0)); });
Value c2_110767 = get(get(self, NM(140), SITE(174902)), NM(2219), SITE(174903)); Value n3_110768 = ({ const Value t267322 = made(SHAPE(2650), {q2_110766, c2_110767}); set(self, NM(219), t267322, SITE(174904)); t267322; });
if (!equal(get(self, NM(2219), SITE(174905)), c2_110767)) {
(void)({ const Value t267323 = self; ({ const Value t267324[] = {c2_110767}; invoke(t267323, NM(717), SITE(174906), t267324, uint32_t(1)); }); });
}
{ bool t267327 = false; Value t267326; try {
Value r4_110769 = (co_await Wait{({ const Value t267328[] = {({ const Value t267329[] = {add(TX(14536), get(q2_110766, NM(4162), SITE(174908))), TX(13946)}; construct(global(NM(3572), SITE(174909)), t267329, uint32_t(2)); })}; call(global(NM(1325), SITE(174907)), undefined, t267328, uint32_t(1)); })}); Value b_110770 = (co_await Wait{({ const Value t267330 = r4_110769; invoke(t267330, NM(4043), SITE(174910), nullptr, uint32_t(0)); })}); Value buf2_110771 = (co_await Wait{({ const Value t267331[] = {Value(function(w19227, "", 2, {c2_110767, b_110770}, 2))}; construct(global(NM(3253), SITE(174911)), t267331, uint32_t(1)); })});
if (truthy(get(n3_110768, NM(2372), SITE(174912)))) {
co_return undefined;
}
Value a2_110772 = ({ const Value t267332 = self; invoke(t267332, NM(756), SITE(174913), nullptr, uint32_t(0)); });
if ((!equal(get(a2_110772, NM(806), SITE(174914)), q2_110766) || ({ Value t267333 = get(a2_110772, NM(81), SITE(174915)); less(t267333, Value((num(get(buf2_110771, NM(4065), SITE(174916))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line10_110773 = equal(get(q2_110766, NM(22), SITE(174917)), TX(965)); double from4_110774 = ((line10_110773 && ({ Value t267334 = get(a2_110772, NM(81), SITE(174919)); less(t267334, Value(G.LATE5_5395), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_110772, NM(81), SITE(174918)))));
Value s2_110775 = ({ const Value t267335 = c2_110767; invoke(t267335, NM(4061), SITE(174920), nullptr, uint32_t(0)); }); Value g_110776 = ({ const Value t267336 = c2_110767; invoke(t267336, NM(4056), SITE(174921), nullptr, uint32_t(0)); }); Value t_110777 = ({ Value t267337 = add(get(c2_110767, NM(4038), SITE(174922)), Value(0.03)); add(t267337, Value(Jmax(0.0, (-num(get(a2_110772, NM(81), SITE(174923))))))); });
(void)({ const Value t267338 = buf2_110771; set(s2_110775, NM(1785), t267338, SITE(174924)); t267338; });
(void)({ const Value t267339 = get(g_110776, NM(870), SITE(174925)); ({ const Value t267340[] = {Value(0.0), t_110777}; invoke(t267339, NM(4063), SITE(174926), t267340, uint32_t(2)); }); });
(void)({ const Value t267341 = get(g_110776, NM(870), SITE(174927)); ({ const Value t267342[] = {({ const Value t267343[] = {get(q2_110766, NM(1118), SITE(174928))}; call(G.db3_5396, undefined, t267343, uint32_t(1)); }), add(t_110777, Value((truthy(from4_110774) ? 0.4 : 0.02)))}; invoke(t267341, NM(4064), SITE(174929), t267342, uint32_t(2)); }); });
(void)({ const Value t267344 = s2_110775; ({ const Value t267345[] = {g_110776}; invoke(t267344, NM(4048), SITE(174930), t267345, uint32_t(1)); }); });
(void)({ const Value t267346 = g_110776; ({ const Value t267347[] = {get(self, NM(664), SITE(174931))}; invoke(t267346, NM(4048), SITE(174932), t267347, uint32_t(1)); }); });
(void)({ const Value t267348 = s2_110775; ({ const Value t267349[] = {t_110777, Value(from4_110774)}; invoke(t267348, NM(1143), SITE(174933), t267349, uint32_t(2)); }); });
(void)({ const Value t267350 = s2_110775; set(n3_110768, NM(1061), t267350, SITE(174934)); t267350; });
}
 catch (Thrown& t267325) { t267327 = true; t267326 = t267325.v; } if (t267327) { 
if (equal(get(self, NM(219), SITE(174935)), n3_110768)) {
(void)({ const Value t267351 = null; set(self, NM(219), t267351, SITE(174936)); t267351; });
}
(void)({ const Value t267353 = add(({ const Value t267352 = self; invoke(t267352, NM(2226), SITE(174937), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1688), t267353, SITE(174938)); t267353; });
} }
co_return undefined;
}
Value w19226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// second 162414
Value w19244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t267508 = ({ const Value t267506 = global(NM(50), SITE(175078)); ({ const Value t267507[] = {get(self, NM(219), SITE(175079))}; invoke(t267506, NM(112), SITE(175080), t267507, uint32_t(1)); }); }); ({ const Value t267509[] = {Value(function(w19245, "", 1, {}, 2))}; invoke(t267508, NM(208), SITE(175081), t267509, uint32_t(1)); }); });
}
// function 162539
Value w19271(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_110920 = c.fn->held_()[0];   
return ({ const Value t267801 = self; ({ Arr* t267802 = array(2); t267802->push(element(L5_110920, 1.0)); spread(t267802, element(L5_110920, 2.0)); const Value t267802r = invoke(t267801, NM(1177), SITE(175288), t267802->a, uint32_t(t267802->n)); keep(t267802); t267802r; }); });
}
// news2 162552
Value w19275(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_110922 = c.fn->held_()[0];  Value q2_110927 = c[0]; 
return Value(({ Value t267811 = ({ const Value t267809 = element(q2_110927, 2.0); ({ const Value t267810[] = {Value(function(w19276, "", 2, {q2_110927, lim9_110922, self}, 2)), Value(0.0)}; invoke(t267809, NM(132), SITE(175295), t267810, uint32_t(2)); }); }); (num(t267811) / num(lengthOf(element(q2_110927, 2.0), SITE(175296)))); }));
}
// function 164493
Value w19497(const Call& c) { (void)c;      
return Value(0.0);
}
// function 164564
Value w19503(const Call& c) { (void)c;     Value v_112034 = c[0]; 
return Value((num(v_112034) * 255.0));
}
// bar2 165073
Value w19567(const Call& c) { Globals& G = *now_; (void)c;     Value x_112354 = c[0]; Value X_112355 = c[1]; Value y_112356 = c[2]; Value W9_112357 = c[3]; Value q2_112358 = c[4]; 
Value sh4_112359 = get(x_112354, NM(37), SITE(178332)); Value sb_112360 = get(x_112354, NM(25), SITE(178333));
(void)({ const Value t271467[] = {x_112354}; call(G.thin_5463, undefined, t271467, uint32_t(1)); });
(void)({ const Value t271468 = TX(5447); set(x_112354, NM(27), t271468, SITE(178334)); t271468; });
(void)({ const Value t271469 = x_112354; ({ const Value t271470[] = {X_112355, y_112356, W9_112357, Value(3.0)}; invoke(t271469, NM(46), SITE(178335), t271470, uint32_t(4)); }); });
(void)({ const Value t271471 = get(q2_112358, NM(372), SITE(178336)); set(x_112354, NM(27), t271471, SITE(178337)); t271471; });
(void)({ const Value t271472 = x_112354; ({ const Value t271473[] = {X_112355, y_112356, Value((num(W9_112357) * num(get(q2_112358, NM(146), SITE(178338))))), Value(3.0)}; invoke(t271472, NM(46), SITE(178339), t271473, uint32_t(4)); }); });
(void)({ const Value t271474 = sh4_112359; set(x_112354, NM(37), t271474, SITE(178340)); t271474; });
(void)({ const Value t271475 = sb_112360; set(x_112354, NM(25), t271475, SITE(178341)); t271475; });
return undefined;
}
// let 166417
Value w19660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272932 = Value(object()); set(self, NM(2536), t272932, SITE(179822)); t272932; });
return undefined;
}
// ask 166421
Value w19661(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_112806 = get(self, NM(2536), SITE(179823));
Value a2_112807 = Value(0.0);
for (Keys t272933(W9_112806); t272933.next();) { Value k_112808 = t272933.now();
(void)(a2_112807 = ({ Value t272934 = a2_112807; add(t272934, element(W9_112806, k_112808)); }));
}
(void)(a2_112807 = ({ const Value t272935[] = {a2_112807, Value((-1.0)), Value(1.0)}; call(G.clamp32_5525, undefined, t272935, uint32_t(3)); }));
return ({ const Value t272936 = (truthy(get(get(self, NM(3860), SITE(179824)), NM(2639), SITE(179825))) ? a2_112807 : Value((-num(a2_112807)))); truthy(t272936) ? t272936 : Value(0.0); });
}
// turn 167122
Value w19715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113105 = c[0]; 
if (less(dt_113105, Value(0.0), 1)) {
{
(void)({ const Value t274028 = get(self, NM(116), SITE(180880)); ({ const Value t274029[] = {get(self, NM(4), SITE(180881)), dt_113105}; invoke(t274028, NM(681), SITE(180882), t274029, uint32_t(2)); }); });
(void)({ const Value t274030 = get(self, NM(61), SITE(180883)); ({ const Value t274031[] = {get(self, NM(4), SITE(180884)), dt_113105}; invoke(t274030, NM(681), SITE(180885), t274031, uint32_t(2)); }); });
(void)({ const Value t274032 = get(self, NM(174), SITE(180886)); ({ const Value t274033[] = {get(self, NM(4), SITE(180887)), dt_113105}; invoke(t274032, NM(681), SITE(180888), t274033, uint32_t(2)); }); });
}
}
return undefined;
}
// goTo 167320
Value w19728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_113167 = c[0]; 
Value g_113168 = ({ Value t274240; t274240 = ({ const Value t274242 = ({ Value t274241 = G.GO3_5567; element(t274241, get(get(self, NM(76), SITE(181086)), NM(104), SITE(181087))); }); if (t274242.none()) goto L274239; ({ const Value t274243[] = {Value(function(w19729, "", 1, {type_113167}, 2))}; invoke(t274242, NM(208), SITE(181088), t274243, uint32_t(1)); }); }); L274239: t274240; });
if (!truthy(g_113168)) {
return Value(false);
}
if (!truthy(get(self, NM(500), SITE(181089)))) {
(void)({ const Value t274244 = self; invoke(t274244, NM(137), SITE(181090), nullptr, uint32_t(0)); });
}
Value w_113169 = get(self, NM(500), SITE(181091)); Value s0_113170 = ({ const Value t274245 = w_113169; ({ const Value t274246[] = {type_113167, add(get(self, NM(1912), SITE(181092)), Value(400.0))}; invoke(t274245, NM(686), SITE(181093), t274246, uint32_t(2)); }); });
if (looseEqual(s0_113170, null)) {
return Value(false);
}
Value l_113171 = ({ const Value t274247 = w_113169; ({ const Value t274248[] = {Value((num(s0_113170) - 500.0)), add(s0_113170, Value(4000.0))}; invoke(t274247, NM(100), SITE(181094), t274248, uint32_t(2)); }); }); Value door5_113172 = element(({ const Value t274251 = ({ const Value t274249 = l_113171; ({ const Value t274250[] = {Value(function(w19730, "", 1, {s0_113170, type_113167}, 2))}; invoke(t274249, NM(70), SITE(181095), t274250, uint32_t(1)); }); }); ({ const Value t274252[] = {Value(function(w19731, "", 2, {}, 2))}; invoke(t274251, NM(78), SITE(181096), t274252, uint32_t(1)); }); }), 0.0); Value edge8_113173 = (truthy(door5_113172) ? Value(({ Value t274253 = get(door5_113172, NM(103), SITE(181097)); (num(t274253) - (equal(get(door5_113172, NM(83), SITE(181098)), TX(492)) ? 90.0 : 130.0)); })) : add(s0_113170, Value(400.0)));
Value p_113174 = edge8_113173; Value best2_113175 = Value(1000000000.0);
{ double n3_113180 = 0.0;
for (; (n3_113180 < 24.0); (n3_113180 = (n3_113180 + 1.0))) {
{
Value q2_113181 = add(edge8_113173, Value((truthy(door5_113172) ? ((-n3_113180) * 25.0) : (n3_113180 * 50.0)))); Value bad_113182 = ({ Value t274260 = ({ Value t274259 = ({ const Value t274255 = l_113171; ({ const Value t274256[] = {Value(function(w19732, "", 2, {door5_113172, q2_113181}, 2)), Value(0.0)}; invoke(t274255, NM(132), SITE(181099), t274256, uint32_t(2)); }); }); add(t274259, Value((Jmax(0.0, (std::fabs(num(get(({ const Value t274257 = w_113169; ({ const Value t274258[] = {q2_113181, Value(12.0)}; invoke(t274257, NM(81), SITE(181100), t274258, uint32_t(2)); }); }), NM(674), SITE(181101)))) - 0.06)) * 10.0))); }); add(t274260, Value((n3_113180 / 40.0))); });
if (less(bad_113182, best2_113175, 0)) {
{
(void)(best2_113175 = bad_113182);
(void)(p_113174 = q2_113181);
}
}
}
} }
(void)({ const double t274261 = Jmax(1200.0, num(p_113174)); set(self, NM(1912), Value(t274261), SITE(181102)); t274261; });
(void)({ const Value t274262 = listed({get(self, NM(1912), SITE(181103)), element(g_113168, 1.0), get(get(self, NM(76), SITE(181104)), NM(104), SITE(181105))}); set(self, NM(4214), t274262, SITE(181106)); t274262; });
(void)({ const Value t274263 = self; ({ const Value t274264[] = {Value(true)}; invoke(t274263, NM(35), SITE(181107), t274264, uint32_t(1)); }); });
(void)({ const Value t274265 = null; set(self, NM(500), t274265, SITE(181108)); t274265; });
return element(g_113168, 1.0);
}
// clad 167662
Value w19772(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_113243 = c[0]; 
Value c2_113244 = get(({ const Value t274662[] = {i_113243}; call(G.worn_383, undefined, t274662, uint32_t(1)); }), NM(186), SITE(181633)); Value b_113245 = ({ const Value t274663[] = {i_113243}; call(G.bodyOf_127, undefined, t274663, uint32_t(1)); }); Value key7_113246 = add(b_113245, c2_113244);
if (equal(get(self, NM(4220), SITE(181634)), key7_113246)) {
return undefined;
}
(void)({ const Value t274664 = key7_113246; set(self, NM(4220), t274664, SITE(181635)); t274664; });
Value A3_113247 = element(G.ART2_708, b_113245); Value d_113248 = (truthy(get(A3_113247, NM(137), SITE(181636))) ? ({ const Value t274665[] = {b_113245, c2_113244}; call(G.dress_726, undefined, t274665, uint32_t(2)); }) : null);
(void)({ Value t274667 = G.DRIVER_2114; ({ const Value t274666 = (truthy(d_113248) ? get(d_113248, NM(204), SITE(181637)) : get(G.DRIVES_730, NM(204), SITE(181638))); set(t274667, NM(460), t274666, SITE(181639)); t274666; }); });
(void)({ Value t274669 = G.DRIVER_2114; ({ const Value t274668 = (truthy(d_113248) ? get(d_113248, NM(204), SITE(181640)) : TX(565)); set(t274669, NM(258), t274668, SITE(181641)); t274668; }); });
(void)({ Value t274671 = G.DRIVER_2114; ({ const Value t274670 = (truthy(d_113248) ? TX(4898) : TX(2)); set(t274671, NM(885), t274670, SITE(181642)); t274670; }); });
(void)({ Value t274674 = G.DRIVER_2114; ({ const Value t274673 = (truthy(d_113248) ? ({ const Value t274672 = get(d_113248, NM(297), SITE(181643)); truthy(t274672) ? t274672 : TX(314); }) : TX(2)); set(t274674, NM(160), t274673, SITE(181644)); t274673; }); });
return undefined;
}
// function 168584
Value w19865(const Call& c) { (void)c;   const double air_113754 = num(c.fn->held_()[0]); const Value x_113515 = c.fn->held_()[1];  Value s2_113760 = c[0]; Value q2_113761 = c[1]; 
return add(add(s2_113760, f19863(q2_113761, x_113515)), Value(air_113754));
}
// fit 169299
Value w19943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t277276(get(self, NM(4277), SITE(184580))); t277276.next();) { Value p_114039 = t277276.now();
if (!truthy(get(p_114039, NM(1162), SITE(184581)))) {
for (Walk t277277(({ const Value t277278 = p_114039; ({ const Value t277279[] = {TX(14837)}; invoke(t277278, NM(2589), SITE(184582), t277279, uint32_t(1)); }); })); t277277.next();) { Value f3_114040 = t277277.now();
{
Value j_114041 = ({ Value t277280 = get(self, NM(4275), SITE(184583)); element(t277280, get(get(f3_114040, NM(105), SITE(184584)), NM(1962), SITE(184585))); });
if (truthy(({ const Value t277283 = j_114041; !truthy(t277283) ? t277283 : Value(({ Value t277282 = get(get(f3_114040, NM(105), SITE(184586)), NM(81), SITE(184587)); !equal(t277282, ({ Value t277281 = add(get(f3_114040, NM(3855), SITE(184588)), TX(2686)); add(t277281, get(f3_114040, NM(3897), SITE(184589))); })); })); }))) {
(void)({ const Value t277284 = self; ({ const Value t277285[] = {f3_114040, j_114041}; invoke(t277284, NM(204), SITE(184590), t277285, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// function 169714
Value w19980(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value used_114241 = c.fn->held_()[0]; const Value now4_114242 = c.fn->held_()[1];  Value b_114243 = c[0]; Value n3_114244 = c[1]; 
(void)({ const bool t277763 = false; put(get(self, NM(4284), SITE(184983)), n3_114244, Value(t277763)); t277763; });
if (truthy(({ const Value t277765 = get(b_114243, NM(3036), SITE(184984)); truthy(t277765) ? t277765 : Value(({ Value t277764 = get(b_114243, NM(114), SITE(184985)); less(t277764, Value(G.ON2_5616), 1); })); }))) {
{
Value t_114245 = element(get(self, NM(993), SITE(184986)), n3_114244);
(void)({ Value t277769 = get(self, NM(993), SITE(184987)); ({ const Value t277768 = (truthy(({ const Value t277767 = used_114241; truthy(t277767) ? t277767 : Value(equal(t_114245, Value((-1.0)))); })) ? Value((-1.0)) : ({ const Value t277766 = t_114245; !t277766.none() ? t277766 : now4_114242; })); put(t277769, n3_114244, t277768); t277768; }); });
(void)({ Value t277772 = get(self, NM(282), SITE(184990)); ({ const bool t277771 = (less(element(get(self, NM(993), SITE(184988)), n3_114244), Value(0.0), 3) && ({ double t277770 = (num(now4_114242) - num(element(get(self, NM(993), SITE(184989)), n3_114244))); (t277770 >= (G.HELD2_5606 * 1000.0)); })); put(t277772, n3_114244, Value(t277771)); t277771; }); });
}
} else {
if (({ Value t277773 = element(get(self, NM(993), SITE(184991)), n3_114244); !equal(t277773, ({ 0.0; undefined; })); })) {
{
(void)({ Value t277775 = get(self, NM(4284), SITE(184994)); ({ const bool t277774 = ((!truthy(used_114241) && less(element(get(self, NM(993), SITE(184992)), n3_114244), Value(0.0), 3)) && !truthy(element(get(self, NM(282), SITE(184993)), n3_114244))); put(t277775, n3_114244, Value(t277774)); t277774; }); });
(void)({ const bool t277776 = false; put(get(self, NM(282), SITE(184995)), n3_114244, Value(t277776)); t277776; });
(void)eraseAt(get(self, NM(993), SITE(184996)), n3_114244);
}
}
}
return undefined;
}
// mind 170424
Value w20031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114482 = c[0]; Value H7_114483 = c[1]; Value x_114484 = c[2]; Value k_114485 = c[3]; 
if (less(get(o_114482, NM(528), SITE(185757)), Value(0.0), 1)) {
(void)({ const Value t278600 = o_114482; const Value t278602 = get(t278600, NM(528), SITE(185758)); const double t278603 = (num(t278602) - 0.5); set(t278600, NM(528), Value(t278603), SITE(185759)); t278603; });
}
Value X_114486 = get(self, NM(1561), SITE(185760));
Value front7_114487 = null; double gap3_114488 = 1000000000.0; double second4_114489 = 1000000000.0; Value slow5_114490 = Value(0.0);
{ double j_114496 = 0.0;
for (; ({ double t278605 = j_114496; less(Value(t278605), get(H7_114483, NM(126), SITE(185761)), 0); }); (j_114496 = (j_114496 + 1.0))) {
{
Value b_114497 = ({ Value t278606 = get(H7_114483, NM(292), SITE(185762)); element(t278606, j_114496); });
if (truthy(({ const bool t278607 = equal(b_114497, o_114482); t278607 ? Value(t278607) : get(b_114497, NM(3926), SITE(185763)); }))) {
continue;
}
double ds_114498 = ({ Value t278608 = get(b_114497, NM(103), SITE(185764)); (num(t278608) - num(get(o_114482, NM(103), SITE(185765)))); });
if ((((({ Value t278609 = get(b_114497, NM(776), SITE(185766)); less(t278609, get(o_114482, NM(776), SITE(185767)), 0); }) && (ds_114498 > (-25.0))) && (ds_114498 < 150.0)) && ({ Value t278610 = get(b_114497, NM(296), SITE(185768)); less(t278610, slow5_114490, 1); }))) {
(void)(slow5_114490 = get(b_114497, NM(296), SITE(185769)));
}
if ((({ Value t278611 = get(b_114497, NM(776), SITE(185770)); equal(t278611, get(o_114482, NM(776), SITE(185771))); }) && (ds_114498 > 0.0))) {
{
if ((ds_114498 < gap3_114488)) {
{
(void)(second4_114489 = gap3_114488);
(void)(gap3_114488 = ds_114498);
(void)(front7_114487 = b_114497);
}
} else {
if ((ds_114498 < second4_114489)) {
(void)(second4_114489 = ds_114498);
}
}
}
}
}
} }
if ((less(get(o_114482, NM(776), SITE(185772)), Value(0.0), 1) && !truthy(get(o_114482, NM(3803), SITE(185773))))) {
(void)({ const double t278616 = ({ Value t278615 = get(o_114482, NM(2620), SITE(185774)); Jmax(num(t278615), ({ Value t278614 = ({ const Value t278612 = get(o_114482, NM(440), SITE(185775)); truthy(t278612) ? t278612 : Value(99.0); }); Jmin(num(t278614), num(({ Value t278613 = slow5_114490; add(t278613, Value(G.QUICK3_5635)); }))); })); }); set(o_114482, NM(2620), Value(t278616), SITE(185776)); t278616; });
} else {
if (less(element(get(X_114486, NM(484), SITE(185777)), k_114485), Value(1.0), 1)) {
{ double j_114499 = 0.0;
for (; ({ double t278618 = j_114499; less(Value(t278618), get(H7_114483, NM(126), SITE(185778)), 0); }); (j_114499 = (j_114499 + 1.0))) {
{
Value b_114500 = ({ Value t278619 = get(H7_114483, NM(292), SITE(185779)); element(t278619, j_114499); });
if (truthy(({ const Value t278622 = ({ const bool t278620 = equal(b_114500, o_114482); t278620 ? Value(t278620) : get(b_114500, NM(3926), SITE(185780)); }); truthy(t278622) ? t278622 : Value(({ Value t278621 = get(b_114500, NM(776), SITE(185781)); less(t278621, get(o_114482, NM(776), SITE(185782)), 2); })); }))) {
continue;
}
double d_114501 = ({ Value t278623 = get(b_114500, NM(103), SITE(185783)); (num(t278623) - num(get(o_114482, NM(103), SITE(185784)))); });
if (((std::fabs(d_114501) < ((num(({ Value t278624 = get(b_114500, NM(85), SITE(185785)); add(t278624, get(o_114482, NM(85), SITE(185786))); })) / 2.0) + 20.0)) && (std::fabs(({ Value t278625 = get(b_114500, NM(296), SITE(185787)); (num(t278625) - num(get(o_114482, NM(296), SITE(185788)))); })) < 4.0))) {
(void)({ const double t278629 = ({ Value t278628 = get(o_114482, NM(2620), SITE(185789)); Jmin(num(t278628), ({ double t278627 = (0.75 * num(get(o_114482, NM(1517), SITE(185790)))); Jmax(t278627, ({ Value t278626 = get(b_114500, NM(296), SITE(185791)); (num(t278626) - G.QUICK3_5635); })); })); }); set(o_114482, NM(2620), Value(t278629), SITE(185792)); t278629; });
}
}
} }
}
}
if (truthy(({ const Value t278631 = front7_114487; !truthy(t278631) ? t278631 : Value(({ double t278630 = gap3_114488; (t278630 < (G.ROOM14_5636 + 40.0)); })); }))) {
(void)({ const double t278638 = ({ Value t278637 = get(o_114482, NM(2620), SITE(185793)); Jmin(num(t278637), ({ Value t278636 = ({ Value t278633 = get(front7_114487, NM(296), SITE(185794)); add(t278633, Value((({ double t278632 = gap3_114488; (t278632 - G.ROOM14_5636); }) * 0.12))); }); Jmax(num(t278636), (0.85 * ({ Value t278635 = get(o_114482, NM(2620), SITE(185795)); Jmin(num(t278635), num(({ const Value t278634 = get(front7_114487, NM(1517), SITE(185796)); truthy(t278634) ? t278634 : get(front7_114487, NM(296), SITE(185797)); }))); }))); })); }); set(o_114482, NM(2620), Value(t278638), SITE(185798)); t278638; });
}
if (truthy(({ const Value t278642 = ({ const Value t278641 = ({ const Value t278640 = ({ const bool t278639 = less(get(self, NM(702), SITE(185799)), Value(2.0), 0); t278639 ? Value(t278639) : get(o_114482, NM(653), SITE(185800)); }); truthy(t278640) ? t278640 : Value(less(get(o_114482, NM(528), SITE(185801)), Value(0.0), 1)); }); truthy(t278641) ? t278641 : get(o_114482, NM(3803), SITE(185802)); }); truthy(t278642) ? t278642 : get(o_114482, NM(834), SITE(185803)); }))) {
return undefined;
}
double N8_114491 = ({ Value t278645 = element(get(X_114486, NM(484), SITE(185804)), k_114485); Jmin(num(t278645), num(({ const Value t278643 = X_114486; ({ const Value t278644[] = {x_114484, Value(200.0)}; invoke(t278643, NM(673), SITE(185805), t278644, uint32_t(2)); }); }))); });
Value to2_114492 = Value((-1.0));
if (less(get(o_114482, NM(776), SITE(185806)), Value(0.0), 1)) {
{
if (less(element(get(X_114486, NM(484), SITE(185807)), k_114485), Value(1.0), 1)) {
(void)(to2_114492 = Value((num(get(o_114482, NM(776), SITE(185808))) - 1.0)));
}
}
} else {
if (truthy(({ const Value t278654 = ({ const Value t278649 = ({ const Value t278648 = ({ const Value t278646 = front7_114487; !truthy(t278646) ? t278646 : Value((gap3_114488 < 75.0)); }); !truthy(t278648) ? t278648 : Value((({ double t278647 = second4_114489; (t278647 - gap3_114488); }) > 130.0)); }); !truthy(t278649) ? t278649 : Value(less(add(get(o_114482, NM(776), SITE(185809)), Value(1.0)), Value(N8_114491), 0)); }); !truthy(t278654) ? t278654 : Value(({ double t278653 = ({ Value t278651 = ({ const Value t278650 = get(o_114482, NM(440), SITE(185810)); truthy(t278650) ? t278650 : Value(99.0); }); Jmin(num(t278651), num(get(o_114482, NM(735), SITE(185811)))); }); less(Value(t278653), ({ Value t278652 = get(front7_114487, NM(296), SITE(185812)); add(t278652, Value(G.QUICK3_5635)); }), 1); })); }))) {
(void)(to2_114492 = add(get(o_114482, NM(776), SITE(185813)), Value(1.0)));
}
}
if (less(to2_114492, Value(0.0), 0)) {
return undefined;
}
Value y_114493 = ({ const Value t278655 = X_114486; ({ const Value t278656[] = {to2_114492, x_114484}; invoke(t278655, NM(8), SITE(185814), t278656, uint32_t(2)); }); }); double see3_114494 = (less(get(self, NM(702), SITE(185815)), Value(3.0), 1) ? 4.0 : 5.5); bool back6_114495 = ({ Value t278657 = to2_114492; less(t278657, get(o_114482, NM(776), SITE(185816)), 0); });
{ double j_114502 = 0.0;
for (; ({ double t278659 = j_114502; less(Value(t278659), get(H7_114483, NM(126), SITE(185817)), 0); }); (j_114502 = (j_114502 + 1.0))) {
{
Value b_114503 = ({ Value t278660 = get(H7_114483, NM(292), SITE(185818)); element(t278660, j_114502); });
if (equal(b_114503, o_114482)) {
continue;
}
double ds_114504 = ({ Value t278661 = get(b_114503, NM(103), SITE(185819)); (num(t278661) - num(get(o_114482, NM(103), SITE(185820)))); }); double L5_114505 = (num(({ Value t278662 = get(b_114503, NM(85), SITE(185821)); add(t278662, get(o_114482, NM(85), SITE(185822))); })) / 2.0);
if (truthy(({ const Value t278663 = get(b_114503, NM(3926), SITE(185823)); !truthy(t278663) ? t278663 : Value(!truthy(get(b_114503, NM(143), SITE(185824)))); }))) {
{
if (back6_114495) {
{
double h4_114506 = ((num(({ Value t278664 = get(b_114503, NM(4), SITE(185825)); add(t278664, get(o_114482, NM(4), SITE(185826))); })) / 2.0) + 0.4); Value go4_114507 = (truthy(({ const Value t278667 = get(b_114503, NM(1062), SITE(185830)); truthy(t278667) ? t278667 : get(b_114503, NM(1611), SITE(185831)); })) ? ({ Value t278666 = get(b_114503, NM(8), SITE(185827)); add(t278666, ({ const Value t278665[] = {get(b_114503, NM(850), SITE(185828)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t278665, uint32_t(3)); })); }) : get(b_114503, NM(792), SITE(185829)));
if (((std::fabs((num(get(b_114503, NM(8), SITE(185832))) - num(y_114493))) > h4_114506) && (std::fabs((num(go4_114507) - num(y_114493))) > h4_114506))) {
continue;
}
}
}
if (((ds_114504 < (L5_114505 + 30.0)) && (((-ds_114504) - L5_114505) < Jmax(25.0, (({ Value t278668 = get(b_114503, NM(296), SITE(185833)); (num(t278668) - num(get(o_114482, NM(296), SITE(185834)))); }) * see3_114494))))) {
return undefined;
}
}
} else {
if (((({ double t278670 = std::fabs((num(get(b_114503, NM(8), SITE(185835))) - num(y_114493))); (t278670 < ((num(({ Value t278669 = get(b_114503, NM(4), SITE(185836)); add(t278669, get(o_114482, NM(4), SITE(185837))); })) / 2.0) + 0.3)); }) && (ds_114504 < (L5_114505 + (back6_114495 ? (10.0 + (Jmax(0.0, ({ Value t278671 = get(o_114482, NM(296), SITE(185838)); (num(t278671) - num(get(b_114503, NM(296), SITE(185839)))); })) * 1.8)) : 45.0)))) && (((-ds_114504) - L5_114505) < ((back6_114495 ? 10.0 : 25.0) + (Jmax(0.0, ({ Value t278672 = get(b_114503, NM(296), SITE(185840)); (num(t278672) - num(get(o_114482, NM(296), SITE(185841)))); })) * 5.0))))) {
return undefined;
}
}
}
} }
(void)({ const Value t278673 = to2_114492; set(o_114482, NM(776), t278673, SITE(185842)); t278673; });
(void)({ const double t278674 = (back6_114495 ? 1.0 : (-1.0)); set(o_114482, NM(653), Value(t278674), SITE(185843)); t278674; });
(void)({ const double t278675 = 2.0; set(o_114482, NM(4232), Value(t278675), SITE(185844)); t278675; });
(void)({ const double t278677 = (back6_114495 ? (25.0 + (50.0 * num(({ const Value t278676 = self; invoke(t278676, NM(1387), SITE(185845), nullptr, uint32_t(0)); })))) : 3.0); set(o_114482, NM(528), Value(t278677), SITE(185846)); t278677; });
(void)({ const Value t278678 = (back6_114495 ? TX(2) : TX(11852)); set(o_114482, NM(2306), t278678, SITE(185847)); t278678; });
return undefined;
}
// gear 170570
Value w20037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(302), SITE(185913)), NM(38), SITE(185914));
}
// only 172082
Value w20203(const Call& c) { Globals& G = *now_; (void)c;     Value x_114851 = c[0]; 
return ({ const Value t279579 = ({ const Value t279578[] = {x_114851}; call(G.know_5688, undefined, t279578, uint32_t(1)); }); !truthy(t279579) ? t279579 : Value(equal(get(get(x_114851, NM(550), SITE(187005)), NM(4322), SITE(187006)), TX(2651))); });
}
// then 172434
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value x_114946 = c[0]; Value k_114947 = c[1]; 
return (equal(k_114947, TX(15727)) ? listed({listed({TX(15694), TX(15731), TX(15225)})}) : (equal(k_114947, TX(3142)) ? listed({listed({TX(15694), TX(15732), TX(15252)})}) : listed({listed({TX(2), (truthy(({ const Value t279662[] = {x_114946}; call(G.moved_5687, undefined, t279662, uint32_t(1)); })) ? TX(15733) : TX(15734))})})));
}
// lines 172501
Value w20322(const Call& c) { (void)c;     Value x_114971 = c[0]; 
Value e_114972 = get(get(get(x_114971, NM(103), SITE(187190)), NM(2211), SITE(187191)), NM(101), SITE(187192));
return (equal(e_114972, TX(3238)) ? ({ Arr* t279682 = array(5); t279682->push(listed({TX(2651), TX(15809), TX(606)})); t279682->push(listed({TX(248), TX(3052)})); t279682->push(listed({TX(2), TX(15810)})); t279682->push(listed({TX(2651), TX(15811), TX(606)})); spread(t279682, (truthy(get(get(x_114971, NM(116), SITE(187193)), NM(2229), SITE(187194))) ? listed({listed({TX(2651), TX(15812), TX(606)})}) : Value(array()))); Value{t279682}; }) : (equal(e_114972, TX(3239)) ? listed({listed({TX(2651), TX(15813), TX(606)}), listed({TX(248), TX(15814)}), listed({TX(2), TX(15815)}), listed({TX(2651), TX(15816), TX(606)})}) : listed({listed({TX(2651), TX(15817), TX(14044)}), listed({TX(2651), TX(15818), TX(14044)}), listed({TX(248), TX(4878)}), listed({TX(2), TX(15819)})})));
}
// lines 172533
Value w20335(const Call& c) { (void)c;      
return listed({listed({TX(3160), TX(15855), TX(14957)}), listed({TX(2), TX(15856), TX(15857)}), listed({TX(3160), TX(15858), TX(14957)}), listed({TX(248), TX(15859)}), listed({TX(3051), TX(15860), TX(15159)}), listed({TX(3160), TX(15861), TX(14957)}), listed({TX(2), TX(15862)}), listed({TX(3051), TX(15863), TX(15864)}), listed({TX(3160), TX(15865), TX(14957)})});
}
// beats 173570
Value w20496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115244 = c[0]; Value x_115245 = c[1]; Value y_115246 = c[2]; Value bracket_115247 = c[3]; 
return (truthy(get(({ const Value t280067[] = {({ const Value t280068[] = {s2_115244, x_115245, Value(2.0), made(SHAPE(2821), {bracket_115247})}; call(G.theirRun_8278, undefined, t280068, uint32_t(4)); }), ({ const Value t280069[] = {s2_115244, y_115246, Value(2.0), made(SHAPE(2821), {bracket_115247})}; call(G.theirRun_8278, undefined, t280069, uint32_t(4)); }), made(SHAPE(2821), {bracket_115247})}; call(G.decide_8277, undefined, t280067, uint32_t(3)); }), NM(154), SITE(187515))) ? x_115245 : y_115246);
}
// useLands 173898
Value w20556(const Call& c) { Globals& G = *now_; (void)c;     Value l_115336 = c[0]; Value now4_115337 = c[1]; 
Value k_115338 = ({ const Value t280271 = ({ Arr* t280266 = array(1); spread(t280266, ({ const Value t280267[] = {({ const Value t280269 = ({ const Value t280268 = l_115336; truthy(t280268) ? t280268 : Value(array()); }); ({ const Value t280270[] = {G.landOf3_5875}; invoke(t280269, NM(16), SITE(187659), t280270, uint32_t(1)); }); })}; construct(global(NM(306), SITE(187660)), t280267, uint32_t(1)); })); Value{t280266}; }); ({ const Value t280272[] = {Value(function(w20557, "", 1, {}, 2))}; invoke(t280271, NM(70), SITE(187661), t280272, uint32_t(1)); }); });
if (truthy(lengthOf(k_115338, SITE(187662)))) {
(void)(G.lands2_5899 = k_115338);
}
(void)(G.here_5900 = ({ const Value t280273[] = {now4_115337}; call(G.landOf3_5875, undefined, t280273, uint32_t(1)); }));
return undefined;
}
// title 174066
Value w20614(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115394 = c[0]; 
return glue({TX(15984), ({ const Value t280348[] = {({ Value t280350; t280350 = ({ const Value t280353 = ({ const Value t280351 = get(s2_115394, NM(1512), SITE(187724)); ({ const Value t280352[] = {Value(function(w20615, "", 1, {s2_115394}, 2))}; invoke(t280351, NM(208), SITE(187725), t280352, uint32_t(1)); }); }); if (t280353.none()) goto L280349; get(t280353, NM(495), SITE(187726)); }); L280349: t280350; })}; call(G.ride5_5754, undefined, t280348, uint32_t(1)); })});
}
// text 174068
Value w20623(const Call& c) { (void)c;      
return TX(15989);
}
// title 174070
Value w20629(const Call& c) { (void)c;      
return TX(15992);
}
// function 174414
Value w20693(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115523 = c.fn->held_()[0]; const Value c2_115525 = c.fn->held_()[1];  Value x_115529 = c[0]; 
return ({ const Value t280803[] = {s2_115523, c2_115525, x_115529}; call(G.spell3_5872, undefined, t280803, uint32_t(3)); });
}
// wet 174904
Value w20740(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115681 = c[0]; 
Value e_115682 = get(s2_115681, NM(2254), SITE(188588));
(void)({ const Value t281510[] = {({ const bool t281518 = ((equal(({ Value t281512; t281512 = ({ const Value t281513 = e_115682; if (t281513.none()) goto L281511; get(t281513, NM(83), SITE(188589)); }); L281511: t281512; }), TX(3554)) && equal(get(e_115682, NM(1913), SITE(188590)), TX(3637))) && equal(({ Value t281515; t281515 = ({ const Value t281516 = get(e_115682, NM(602), SITE(188591)); if (t281516.none()) goto L281514; get(t281516, NM(489), SITE(188592)); }); L281514: t281515; }), TX(3555))); !t281518 ? Value(t281518) : ({ const Value t281517[] = {s2_115681, e_115682}; call(G.roadRubber_5938, undefined, t281517, uint32_t(2)); }); }), TX(16198)}; call(G.need2_5915, undefined, t281510, uint32_t(2)); });
(void)({ const bool t281519 = true; set(e_115682, NM(754), Value(t281519), SITE(188593)); t281519; });
if (!looseEqual(get(get(e_115682, NM(2210), SITE(188594)), NM(2104), SITE(188595)), null)) {
(void)({ Value t281524 = get(e_115682, NM(2210), SITE(188601)); ({ const Value t281523 = ({ const Value t281520[] = {Value(({ Value t281522 = get(get(e_115682, NM(2210), SITE(188596)), NM(2104), SITE(188597)); (num(t281522) * num(({ const Value t281521[] = {get(get(e_115682, NM(2210), SITE(188598)), NM(495), SITE(188599)), get(e_115682, NM(1454), SITE(188600)), TX(14617)}; call(G.over22_5828, undefined, t281521, uint32_t(3)); }))); }))}; call(G.r3_5726, undefined, t281520, uint32_t(1)); }); set(t281524, NM(2104), t281523, SITE(188602)); t281523; }); });
}
(void)({ const Value t281525 = G.A2_5919; ({ const Value t281526[] = {s2_115681}; invoke(t281525, NM(1618), SITE(188603), t281526, uint32_t(1)); }); });
return undefined;
}
// function 176238
Value w20869(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115970 = c[0]; 
return ({ const Value t282504[] = {get(c3_115970, NM(495), SITE(189600))}; call(G.roadable_5815, undefined, t282504, uint32_t(1)); });
}
// function 176280
Value w20915(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116018 = c.fn->held_()[0];  Value t_116045 = c[0]; Value n3_116046 = c[1]; 
return ({ const Value t282933[] = {glue({({ const Value t282934[] = {get(c2_116018, NM(495), SITE(190003)), get(t_116045, NM(83), SITE(190004))}; call(G.tyreName_5759, undefined, t282934, uint32_t(2)); }), TX(16579)}), listed({TX(3019), get(c2_116018, NM(80), SITE(190005)), n3_116046}), made(SHAPE(852), {glue({Value(Jround(num(get(t_116045, NM(12), SITE(190006))))), TX(16580)})})}; call(G.ch_5985, undefined, t282933, uint32_t(3)); });
}
// function 176296
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value x_116067 = c[0]; 
return get(element(G.GEAR_5844, x_116067), NM(91), SITE(190062));
}
// function 176325
Value w20942(const Call& c) { (void)c;   const Value c2_116086 = c.fn->held_()[0]; const Value now4_116087 = c.fn->held_()[1]; const Value s2_116084 = c.fn->held_()[2];  Value p_116091 = c[0]; Value n3_116092 = c[1]; 
return f20941(n3_116092, get(p_116091, NM(126), SITE(190129)), c2_116086, now4_116087, s2_116084);
}
// function 176353
Value w20974(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116135 = c.fn->held_()[0];  Value n3_116144 = c[0]; Value k_116145 = c[1]; 
return ({ const Value t283281[] = {n3_116144, listed({TX(3248), k_116145}), made(SHAPE(860), {glue({element(G.LEVELLINE_5782, k_116145), TX(16702), Value(Jround((num(element(G.LEVELPAY_5778, k_116145)) * 100.0))), TX(16339)}), (equal(k_116145, get(s2_116135, NM(702), SITE(190384))) ? TX(16703) : TX(2))})}; call(G.ch_5985, undefined, t283281, uint32_t(3)); });
}
// function 176357
Value w20976(const Call& c) { (void)c;     Value x_116149 = c[0]; 
return glue({get(x_116149, NM(126), SITE(190394)), TX(3038), get(x_116149, NM(174), SITE(190395))});
}
// par 176360
Value w20977(const Call& c) { Globals& G = *now_; (void)c;     Value i_116150 = c[0]; 
return element(get(element(G.T5_5744, i_116150), NM(2022), SITE(190396)), 2.0);
}
// function 176524
Value w21025(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_116244 = c.fn->held_()[0];  Value l_116246 = c[0]; 
return Value(equal(({ const Value t283510[] = {get(l_116246, NM(80), SITE(190665))}; call(G.landOf3_5875, undefined, t283510, uint32_t(1)); }), land2_116244));
}
// feel 176624
Value w21034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116281 = c[0]; Value t_116282 = c[1]; 
Value n3_116283 = get(r4_116281, NM(4358), SITE(190858)); double q2_116284 = 0.25; bool on14_116285 = less(get(t_116282, NM(2542), SITE(190859)), Value(0.0), 1); Value hit3_116288 = Value(function(w21037, "hit3", 1, {r4_116281, self}, 2));
if (!on14_116285) {
(void)({ const bool t283665 = less(get(t_116282, NM(2543), SITE(190860)), Value(50.0), 0); set(n3_116283, NM(433), Value(t283665), SITE(190861)); t283665; });
} else {
if (truthy(get(n3_116283, NM(433), SITE(190862)))) {
{
(void)({ const double t283666 = 0.0; set(n3_116283, NM(433), Value(t283666), SITE(190863)); t283666; });
(void)({ const double t283667 = 1.0; set(n3_116283, NM(458), Value(t283667), SITE(190864)); t283667; });
}
}
}
if (truthy(({ const Value t283669 = ({ const Value t283668 = get(n3_116283, NM(458), SITE(190865)); !truthy(t283668) ? t283668 : Value(on14_116285); }); !truthy(t283669) ? t283669 : Value(f21036(TX(16727), true, 4.0, n3_116283, q2_116284)); }))) {
(void)({ const Value t283670[] = {TX(5318)}; call(hit3_116288, undefined, t283670, uint32_t(1)); });
}
if (f21036(TX(16728), (on14_116285 && less(get(t_116282, NM(1992), SITE(190866)), Value(1.0), 0)), 12.0, n3_116283, q2_116284)) {
(void)({ const Value t283671[] = {TX(3178)}; call(hit3_116288, undefined, t283671, uint32_t(1)); });
}
if (((less(get(t_116282, NM(38), SITE(190867)), Value(0.0), 1) && ({ Value t283672 = get(t_116282, NM(38), SITE(190868)); !equal(t283672, get(n3_116283, NM(38), SITE(190869))); })) && less(get(t_116282, NM(1992), SITE(190870)), Value(8.0), 1))) {
{
(void)({ const Value t283673 = get(t_116282, NM(38), SITE(190871)); set(n3_116283, NM(38), t283673, SITE(190872)); t283673; });
(void)({ const Value t283675 = add(({ const Value t283674 = get(n3_116283, NM(2282), SITE(190873)); truthy(t283674) ? t283674 : Value(0.0); }), Value(1.0)); set(n3_116283, NM(2282), t283675, SITE(190874)); t283675; });
if (less(get(n3_116283, NM(2282), SITE(190875)), Value(10.0), 3)) {
(void)({ const Value t283676[] = {TX(13952)}; call(hit3_116288, undefined, t283676, uint32_t(1)); });
}
}
}
if (f21035(TX(16729), (((on14_116285 && less(get(t_116282, NM(803), SITE(190876)), Value(0.8), 1)) && ({ Value t283677 = get(t_116282, NM(0), SITE(190877)); less(t283677, Value((num(get(t_116282, NM(2006), SITE(190878))) * 0.6)), 1); })) && less(get(t_116282, NM(1992), SITE(190879)), Value(20.0), 1)), 2.0, n3_116283, q2_116284)) {
{
(void)({ const double t283678 = (-4.0); set(n3_116283, NM(4362), Value(t283678), SITE(190880)); t283678; });
(void)({ const Value t283680 = add(({ const Value t283679 = get(n3_116283, NM(4363), SITE(190881)); truthy(t283679) ? t283679 : Value(0.0); }), Value(1.0)); set(n3_116283, NM(4363), t283680, SITE(190882)); t283680; });
if (less(get(n3_116283, NM(4363), SITE(190883)), Value(2.0), 3)) {
(void)({ const Value t283681[] = {TX(3426)}; call(hit3_116288, undefined, t283681, uint32_t(1)); });
}
}
}
Value up6_116289 = ({ const Value t283686 = ({ Value t283683; t283683 = ({ const Value t283685 = get(({ const Value t283684 = get(self, NM(3866), SITE(190884)); invoke(t283684, NM(3860), SITE(190885), nullptr, uint32_t(0)); }), NM(501), SITE(190886)); if (t283685.none()) goto L283682; element(t283685, 0.0); }); L283682: t283683; }); !t283686.none() ? t283686 : Value(0.0); });
if (f21036(TX(286), (((on14_116285 && less(up6_116289, Value(0.03), 1)) && less(get(t_116282, NM(803), SITE(190887)), Value(0.15), 1)) && less(get(t_116282, NM(1992), SITE(190888)), Value(20.0), 1)), 20.0, n3_116283, q2_116284)) {
(void)({ const Value t283687[] = {TX(1081)}; call(hit3_116288, undefined, t283687, uint32_t(1)); });
}
if (f21035(TX(645), ((on14_116285 && less(get(t_116282, NM(1992), SITE(190889)), Value(50.0), 1)) && (std::fabs(({ Value t283689 = get(t_116282, NM(1992), SITE(190890)); (num(t283689) - num(({ const Value t283688 = get(n3_116283, NM(296), SITE(190891)); !t283688.none() ? t283688 : get(t_116282, NM(1992), SITE(190892)); }))); })) < 8.0)), 30.0, n3_116283, q2_116284)) {
(void)({ const Value t283690[] = {TX(5219)}; call(hit3_116288, undefined, t283690, uint32_t(1)); });
}
if (!truthy(get(n3_116283, NM(88), SITE(190893)))) {
(void)({ const Value t283691 = get(t_116282, NM(1992), SITE(190894)); set(n3_116283, NM(296), t283691, SITE(190895)); t283691; });
}
if (({ Value t283693 = get(r4_116281, NM(2320), SITE(190896)); less(t283693, add(({ const Value t283692 = get(n3_116283, NM(2164), SITE(190897)); truthy(t283692) ? t283692 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t283694 = get(r4_116281, NM(2320), SITE(190898)); set(n3_116283, NM(2164), t283694, SITE(190899)); t283694; });
(void)({ const Value t283695 = get(self, NM(3866), SITE(190900)); ({ const Value t283696[] = {glue({({ const Value t283697 = G.U_21; ({ const Value t283698[] = {TX(5323), get(r4_116281, NM(2320), SITE(190901)), Value(1.0)}; invoke(t283697, NM(103), SITE(190902), t283698, uint32_t(3)); }); }), TX(16730), ({ const Value t283701 = Value(({ Value t283700 = get(r4_116281, NM(2320), SITE(190903)); (num(t283700) * num(({ const Value t283699[] = {get(get(r4_116281, NM(147), SITE(190904)), NM(103), SITE(190905)), get(self, NM(104), SITE(190906))}; call(G.fuelPrice_5876, undefined, t283699, uint32_t(2)); }))); })); ({ const Value t283702[] = {Value(2.0)}; invoke(t283701, NM(437), SITE(190907), t283702, uint32_t(1)); }); })}), TX(3061), Value(900.0)}; invoke(t283695, NM(1177), SITE(190908), t283696, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t283707 = ({ const Value t283703 = get(get(r4_116281, NM(147), SITE(190909)), NM(1625), SITE(190910)); !truthy(t283703) ? t283703 : Value(!truthy(get(r4_116281, NM(2324), SITE(190911)))); }); !truthy(t283707) ? t283707 : Value(({ Value t283706 = ({ const Value t283704 = self; ({ const Value t283705[] = {r4_116281}; invoke(t283704, NM(57), SITE(190912), t283705, uint32_t(1)); }); }); less(t283706, get(get(r4_116281, NM(147), SITE(190913)), NM(1625), SITE(190914)), 3); })); }))) {
{
(void)({ const bool t283708 = true; set(r4_116281, NM(2324), Value(t283708), SITE(190915)); t283708; });
(void)({ const Value t283709 = get(self, NM(3866), SITE(190916)); ({ const Value t283710[] = {(truthy(get(get(r4_116281, NM(147), SITE(190917)), NM(1141), SITE(190918))) ? TX(16731) : TX(16732)), TX(3061), Value(6000.0)}; invoke(t283709, NM(1177), SITE(190919), t283710, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t283717 = ({ const Value t283713 = ({ const Value t283712 = ({ const Value t283711 = get(get(r4_116281, NM(147), SITE(190920)), NM(1625), SITE(190921)); !truthy(t283711) ? t283711 : Value(!truthy(get(r4_116281, NM(2324), SITE(190922)))); }); !truthy(t283712) ? t283712 : Value(!truthy(get(r4_116281, NM(450), SITE(190923)))); }); !truthy(t283713) ? t283713 : Value(less(get(get(r4_116281, NM(147), SITE(190924)), NM(1625), SITE(190925)), Value(2.0), 1)); }); !truthy(t283717) ? t283717 : Value(({ Value t283716 = ({ const Value t283714 = self; ({ const Value t283715[] = {r4_116281}; invoke(t283714, NM(57), SITE(190926), t283715, uint32_t(1)); }); }); less(t283716, Value((num(get(get(r4_116281, NM(147), SITE(190927)), NM(1625), SITE(190928))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t283718 = true; set(r4_116281, NM(450), Value(t283718), SITE(190929)); t283718; });
(void)({ const Value t283719 = get(self, NM(3866), SITE(190930)); ({ const Value t283720[] = {glue({({ const Value t283721 = G.U_21; ({ const Value t283722[] = {TX(3062), Value(1.0), Value(1.0)}; invoke(t283721, NM(103), SITE(190931), t283722, uint32_t(3)); }); }), TX(2640)}), TX(3061), Value(4000.0)}; invoke(t283719, NM(1177), SITE(190932), t283720, uint32_t(3)); }); });
}
}
(void)({ const Value t283724 = (less(get(t_116282, NM(1992), SITE(190934)), Value(2.0), 0) ? add(({ const Value t283723 = get(r4_116281, NM(1294), SITE(190933)); truthy(t283723) ? t283723 : Value(0.0); }), Value(q2_116284)) : Value(0.0)); set(r4_116281, NM(1294), t283724, SITE(190935)); t283724; });
if (truthy(({ const Value t283725 = get(r4_116281, NM(2324), SITE(190936)); !truthy(t283725) ? t283725 : Value(less(get(r4_116281, NM(1294), SITE(190937)), Value(0.5), 3)); }))) {
(void)({ const Value t283726 = get(self, NM(3866), SITE(190938)); ({ const Value t283727[] = {(truthy(get(get(r4_116281, NM(147), SITE(190939)), NM(1141), SITE(190940))) ? TX(16733) : TX(16734)), TX(3061), Value(900.0)}; invoke(t283726, NM(1177), SITE(190941), t283727, uint32_t(3)); }); });
}
return undefined;
}
// function 177899
Value w21171(const Call& c) { (void)c;     Value c2_116645 = c[0]; 
return ({ const Value t284630 = get(c2_116645, NM(1618), SITE(191961)); ({ const Value t284631[] = {get(c2_116645, NM(7), SITE(191962))}; invoke(t284630, NM(3409), SITE(191963), t284631, uint32_t(1)); }); });
}
// key 178056
Value w21218(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_6122;
}
// things 178066
Value w21228(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_6124;
}
// highFor 178177
Value w21243(const Call& c) { (void)c;     Value G23_116738 = c[0]; Value t284777 = c[1]; if (t284777.undef()) t284777 = get(G23_116738, NM(542), SITE(192088)); Value H7_116739 = t284777; 
return Value(Jmax(0.42, ({ Value t284778 = add(H7_116739, Value(0.27)); (num(t284778) - num(get(G23_116738, NM(796), SITE(192089)))); })));
}
// function 179227
Value w21385(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117139 = c[0]; 
const Value t285868 = c2_117139; needObject(t285868); Value P15_117140 = get(t285868, NM(876), SITE(192837)); Value w_117141 = ({ const Value t285869[] = {TX(3159), get(P15_117140, NM(715), SITE(192838))}; construct(G.Way2_6055, t285869, uint32_t(2)); });
(void)({ const Value t285880 = ({ const Value t285878 = ({ const Value t285876 = ({ const Value t285874 = ({ const Value t285872 = ({ const Value t285870 = w_117141; ({ const Value t285871[] = {Value(1.0)}; invoke(t285870, NM(169), SITE(192839), t285871, uint32_t(1)); }); }); ({ const Value t285873[] = {TX(1381), Value(4.2), made(SHAPE(182), {TX(1139)})}; invoke(t285872, NM(1135), SITE(192840), t285873, uint32_t(3)); }); }); ({ const Value t285875[] = {TX(1442), Value(2.0)}; invoke(t285874, NM(1135), SITE(192841), t285875, uint32_t(2)); }); }); ({ const Value t285877[] = {TX(1376), Value(2.4), made(SHAPE(185), {TX(4620), TX(4377)})}; invoke(t285876, NM(1135), SITE(192842), t285877, uint32_t(3)); }); }); ({ const Value t285879[] = {TX(1261), Value(1.4)}; invoke(t285878, NM(1135), SITE(192843), t285879, uint32_t(2)); }); }); invoke(t285880, NM(101), SITE(192844), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117141, NM(174), SITE(192845)), listed({listed({Value(5.6), TX(3159), TX(16948)})}), Value(array()), Value(function(w21386, "at", 1, {w_117141}, 2))});
}
// function 179683
Value w21453(const Call& c) { (void)c;     Value c2_117183 = c[0]; 
return ({ const Value t285970 = c2_117183; ({ const Value t285971[] = {TX(4395), Value(function(w21454, "", 1, {c2_117183}, 2))}; invoke(t285970, NM(2444), SITE(192934), t285971, uint32_t(2)); }); });
}
// function 179759
Value w21467(const Call& c) { (void)c;   const Value n3_117230 = c.fn->held_()[0]; const double pk_117234 = num(c.fn->held_()[1]); const double u_117232 = num(c.fn->held_()[2]); const Value z_117231 = c.fn->held_()[3];  Value p_117235 = c[0]; 
return ({ const Value t286093 = p_117235; ({ const Value t286094[] = {Value(0.0), Value(0.0), Value(function(w21468, "", 1, {n3_117230, Value(pk_117234)}, 2)), Value(0.0), ((std::cos(u_117232) > 0.0) ? z_117231 : Value((-num(z_117231)))), z_117231}; invoke(t286093, NM(664), SITE(193066), t286094, uint32_t(6)); }); });
}
// function 179825
Value w21482(const Call& c) { (void)c;   Box* s2_117274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117274->v = Value(Jmod((num(s2_117274->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 179836
Value w21489(const Call& c) { (void)c;   const Value k_117281 = c.fn->held_()[0];  Value q2_117282 = c[0]; 
return Value(equal(element(q2_117282, 1.0), k_117281));
}
// function 180437
Value w21531(const Call& c) { (void)c;   const double o_117401 = num(c.fn->held_()[0]); const Value t_117399 = c.fn->held_()[1]; const Value s2_117398 = c.fn->held_()[2];  Value p_117404 = c[0]; 
return ({ const Value t286638 = p_117404; ({ const Value t286639[] = {Value(0.0), Value(0.0), Value(function(w21532, "", 1, {Value(o_117401)}, 2)), Value(({ double t286642 = (0.02 * std::sin((num(t_117399) * 0.8))); (t286642 + ({ double t286641 = (num(({ const Value t286640 = get(s2_117398, NM(2052), SITE(193400)); truthy(t286640) ? t286640 : Value(0.0); })) * 0.2); (t286641 * std::sin((num(t_117399) * 5.0))); })); }))}; invoke(t286638, NM(664), SITE(193401), t286639, uint32_t(4)); }); });
}
// function 180461
Value w21539(const Call& c) { (void)c;     Value c2_117421 = c[0]; 
return ({ const Value t286678 = c2_117421; ({ const Value t286679[] = {TX(77), Value(function(w21540, "", 1, {c2_117421}, 2))}; invoke(t286678, NM(2444), SITE(193431), t286679, uint32_t(2)); }); });
}
// function 180718
Value w21589(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117541 = c[0]; 
const Value t287023 = c2_117541; needObject(t287023); Value P15_117542 = get(t287023, NM(876), SITE(193719)); Value w_117543 = ({ const Value t287024[] = {TX(3154), get(P15_117542, NM(715), SITE(193720))}; construct(G.Way2_6055, t287024, uint32_t(2)); }); double x_117544 = (num(get(P15_117542, NM(186), SITE(193721))) - 0.7);
(void)({ const Value t287027 = ({ const Value t287025 = w_117543; ({ const Value t287026[] = {add(get(P15_117542, NM(117), SITE(193722)), Value(0.1)), Value(1.1)}; invoke(t287025, NM(1131), SITE(193723), t287026, uint32_t(2)); }); }); ({ const Value t287028[] = {Value(1.0)}; invoke(t287027, NM(169), SITE(193724), t287028, uint32_t(1)); }); });
Value t0_117545 = get(w_117543, NM(174), SITE(193725));
(void)({ const Value t287045 = ({ const Value t287043 = ({ const Value t287041 = ({ const Value t287039 = ({ const Value t287037 = ({ const Value t287035 = ({ const Value t287033 = ({ const Value t287031 = ({ const Value t287029 = w_117543; ({ const Value t287030[] = {TX(1382), Value(1.1)}; invoke(t287029, NM(1135), SITE(193726), t287030, uint32_t(2)); }); }); ({ const Value t287032[] = {Value(x_117544), Value(1.2)}; invoke(t287031, NM(1131), SITE(193727), t287032, uint32_t(2)); }); }); ({ const Value t287034[] = {Value(1.0)}; invoke(t287033, NM(169), SITE(193728), t287034, uint32_t(1)); }); }); ({ const Value t287036[] = {TX(1568), Value(1.2)}; invoke(t287035, NM(1135), SITE(193729), t287036, uint32_t(2)); }); }); ({ const Value t287038[] = {TX(1512), Value(3.8), made(SHAPE(1041), {made(SHAPE(1090), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t287037, NM(1135), SITE(193730), t287038, uint32_t(3)); }); }); ({ const Value t287040[] = {TX(1209), Value(1.4)}; invoke(t287039, NM(1135), SITE(193731), t287040, uint32_t(2)); }); }); ({ const Value t287042[] = {TX(1237), Value(2.0)}; invoke(t287041, NM(1135), SITE(193732), t287042, uint32_t(2)); }); }); ({ const Value t287044[] = {get(P15_117542, NM(715), SITE(193733)), Value(1.1)}; invoke(t287043, NM(1131), SITE(193734), t287044, uint32_t(2)); }); }); invoke(t287045, NM(101), SITE(193735), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_117543, NM(174), SITE(193736)), Value(array()), listed({listed({add(t0_117545, Value((M_PI / 9.0))), TX(17098), Value((-5.0)), Value(0.45)})}), Value(function(w21590, "at", 1, {t0_117545, w_117543, P15_117542}, 2))});
}
// function 181233
Value w21675(const Call& c) { (void)c;     Value c2_117769 = c[0]; 
{ double n3_117770 = 0.0;
for (; (n3_117770 < 4.0); (n3_117770 = (n3_117770 + 1.0))) {
{
double a2_117771 = (num(({ Value t287727 = get(get(c2_117769, NM(876), SITE(194145)), NM(12), SITE(194146)); add(t287727, Value(({ double t287726 = ({ double t287724 = (num(get(c2_117769, NM(174), SITE(194147))) * 0.12); (t287724 + (n3_117770 * 2.3)); }); Jmod(t287726, (({ Value t287725 = get(get(c2_117769, NM(876), SITE(194148)), NM(595), SITE(194149)); (num(t287725) - num(get(get(c2_117769, NM(876), SITE(194150)), NM(12), SITE(194151)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t287728 = get(c2_117769, NM(124), SITE(194152)); ({ const Value t287729[] = {({ const Value t287730 = c2_117769; ({ const Value t287731[] = {Value(a2_117771)}; invoke(t287730, NM(477), SITE(194153), t287731, uint32_t(1)); }); }), Value(({ Value t287732 = get(get(c2_117769, NM(789), SITE(194154)), NM(8), SITE(194155)); (num(t287732) - (0.25 * num(get(get(c2_117769, NM(789), SITE(194156)), NM(152), SITE(194157))))); })), Value(function(w21676, "", 1, {}, 2))}; invoke(t287728, NM(81), SITE(194158), t287729, uint32_t(3)); }); });
}
} }
return undefined;
}
// far8 182931
Value f21822(Value t_118161, Value a2_118155, double v_118156) { 
return add(a2_118155, Value(({ double t288465 = ((v_118156 * 1.9) * num(t_118161)); (t288465 * (1.0 - Jmin(0.12, (num(t_118161) * 0.02)))); })));
}
// function 182983
Value w21841(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118206 = c[0]; 
const Value t288567 = c2_118206; needObject(t288567); Value P15_118207 = get(t288567, NM(876), SITE(194715)); Value G23_118208 = get(t288567, NM(703), SITE(194716)); Value x_118209 = add(get(P15_118207, NM(186), SITE(194717)), Value(0.7)); Value w_118210 = ({ const Value t288568[] = {TX(3160), get(P15_118207, NM(715), SITE(194718))}; construct(G.Way2_6055, t288568, uint32_t(2)); });
(void)({ const Value t288571 = ({ const Value t288569 = w_118210; ({ const Value t288570[] = {x_118209}; invoke(t288569, NM(1131), SITE(194719), t288570, uint32_t(1)); }); }); ({ const Value t288572[] = {Value((-1.0))}; invoke(t288571, NM(169), SITE(194720), t288572, uint32_t(1)); }); });
Value t0_118211 = get(w_118210, NM(174), SITE(194721));
(void)({ const Value t288579 = ({ const Value t288577 = ({ const Value t288575 = ({ const Value t288573 = w_118210; ({ const Value t288574[] = {TX(1138), Value(3.4), made(SHAPE(185), {TX(1227), TX(794)})}; invoke(t288573, NM(1135), SITE(194722), t288574, uint32_t(3)); }); }); ({ const Value t288576[] = {TX(1209), Value(1.8)}; invoke(t288575, NM(1135), SITE(194723), t288576, uint32_t(2)); }); }); ({ const Value t288578[] = {get(P15_118207, NM(715), SITE(194724))}; invoke(t288577, NM(1131), SITE(194725), t288578, uint32_t(1)); }); }); invoke(t288579, NM(101), SITE(194726), nullptr, uint32_t(0)); });
return made(SHAPE(2938), {get(w_118210, NM(174), SITE(194727)), listed({listed({add(t0_118211, Value(3.5)), TX(3160), TX(17249)})}), Value(array()), Value(function(w21842, "at", 1, {w_118210, x_118209, G23_118208, t0_118211}, 2))});
}
// gain 183632
Value w21953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(268), SITE(195399))) ? ({ double t289374 = (num(get(get(self, NM(268), SITE(195395)), NM(500), SITE(195396))) / 0.8); (t289374 * num(get(get(self, NM(268), SITE(195397)), NM(2549), SITE(195398)))); }) : 0.0));
}
// draw 184275
Value w22051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_118762 = ({ Value t290500; t290500 = ({ const Value t290501 = get(self, NM(103), SITE(196529)); if (t290501.none()) goto L290499; invoke(t290501, NM(1289), SITE(196530), nullptr, uint32_t(0)); }); L290499: t290500; });
if ((!truthy(x_118762) || !truthy(get(self, NM(673), SITE(196531))))) {
return undefined;
}
(void)({ const Value t290502 = self; ({ const Value t290503[] = {x_118762, get(get(self, NM(103), SITE(196532)), NM(4), SITE(196533)), get(get(self, NM(103), SITE(196534)), NM(140), SITE(196535)), get(get(self, NM(103), SITE(196536)), NM(550), SITE(196537))}; invoke(t290502, NM(193), SITE(196538), t290503, uint32_t(4)); }); });
return undefined;
}
// shows 184602
Value w22112(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118966 = c[0]; 
return ({ const Value t291117 = ({ const bool t291116 = equal(({ Value t291111; t291111 = ({ const Value t291112 = v_118966; if (t291112.none()) goto L291110; get(t291112, NM(2184), SITE(197111)); }); L291110: t291111; }), TX(637)); t291116 ? Value(t291116) : ({ Value t291114; t291114 = ({ const Value t291115 = v_118966; if (t291115.none()) goto L291113; get(t291115, NM(673), SITE(197112)); }); L291113: t291114; }); }); !truthy(t291117) ? t291117 : Value(!looseEqual(get(v_118966, NM(495), SITE(197113)), null)); });
}
// function 184620
Value w22117(const Call& c) { (void)c;   const Value c2_118971 = c.fn->held_()[0];  Value q2_118978 = c[0]; 
return Value(({ Value t291176 = get(q2_118978, NM(495), SITE(197182)); equal(t291176, get(c2_118971, NM(495), SITE(197183))); }));
}
// sounds 185338
Value w22234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_119263 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_119272 = c[0]; Value info_119273 = c[1]; 
Value f3_119274 = ({ const Value t291795[] = {null}; construct(_Film_119263->v, t291795, uint32_t(1)); }); Value l_119275 = ({ const Value t291796[] = {(equal(get(q2_119272, NM(673), SITE(197723)), TX(3158)) ? listed({TX(4496), TX(17400), TX(1585)}) : Value(array()))}; construct(global(NM(306), SITE(197724)), t291796, uint32_t(1)); });
{ try {
(void)({ const Value t291798 = f3_119274; ({ const Value t291799[] = {({ Obj* t291800 = object(2); copyInto(t291800, q2_119272); t291800->put(NM(3755), info_119273); Value{t291800}; })}; invoke(t291798, NM(233), SITE(197725), t291799, uint32_t(1)); }); });
(void)({ const Value t291801 = f3_119274; ({ const Value t291802[] = {Value(440.0), Value(330.0)}; invoke(t291801, NM(4292), SITE(197726), t291802, uint32_t(2)); }); });
for (Walk t291803(({ const Value t291808 = get(({ const Value t291804 = q2_119272; ({ const Value t291805[] = {({ Obj* t291806 = object(3); copyInto(t291806, ({ const Value t291807 = f3_119274; invoke(t291807, NM(2219), SITE(197727), nullptr, uint32_t(0)); })); t291806->put(NM(673), get(q2_119272, NM(673), SITE(197728))); t291806->put(NM(806), get(f3_119274, NM(806), SITE(197729))); Value{t291806}; })}; invoke(t291804, NM(1107), SITE(197730), t291805, uint32_t(1)); }); }), NM(2424), SITE(197731)); truthy(t291808) ? t291808 : Value(array()); })); t291803.next();) { Value c2_119276 = t291803.now();
(void)({ const Value t291809 = l_119275; ({ const Value t291810[] = {element(c2_119276, 1.0)}; invoke(t291809, NM(307), SITE(197732), t291810, uint32_t(1)); }); });
}
}
 catch (Thrown& t291797) { (void)t291797; Value e_119277 = t291797.v;
(void)({ const Value t291811 = global(NM(2509), SITE(197733)); ({ const Value t291812[] = {TX(4924), e_119277}; invoke(t291811, NM(32), SITE(197734), t291812, uint32_t(2)); }); });
} }
return l_119275;
}
// step 185349
Value w22235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_119278 = c[0]; 
if (!truthy(({ const Value t291813 = self; invoke(t291813, NM(1289), SITE(197735), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r4_119279 = get(self, NM(617), SITE(197736)); Value a2_119280 = get(r4_119279, NM(125), SITE(197737));
(void)({ const Value t291814[] = {dt_119278}; call(superGet(HOMECLASS, NM(681), false, self), self, t291814, uint32_t(1)); });
if (truthy(({ const Value t291817 = ({ const Value t291815 = get(r4_119279, NM(1154), SITE(197738)); !truthy(t291815) ? t291815 : Value(less(a2_119280, get(r4_119279, NM(1154), SITE(197739)), 0)); }); !truthy(t291817) ? t291817 : Value(({ Value t291816 = get(r4_119279, NM(125), SITE(197740)); less(t291816, get(r4_119279, NM(1154), SITE(197741)), 3); })); }))) {
(void)({ Value t291819; t291819 = ({ const Value t291820 = get(self, NM(4035), SITE(197742)); const Value t291821 = get(t291820, NM(2001), SITE(197743)); if (t291821.none()) goto L291818; ({ const Value t291822[] = {Value(false)}; call(t291821, t291820, t291822, uint32_t(1)); }); }); L291818: t291819; });
}
return undefined;
}
// constructor 185367
Value w22238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_119287 = c[0]; Value el2_119288 = c[1]; Value snd_119289 = c[2]; 
(void)({ const Value t291838 = app_119287; set(self, NM(3866), t291838, SITE(197758)); t291838; });
(void)({ const Value t291839 = el2_119288; set(self, NM(605), t291839, SITE(197759)); t291839; });
(void)({ const Value t291840 = snd_119289; set(self, NM(1117), t291840, SITE(197760)); t291840; });
Value b_119290 = ({ const Value t291843 = ({ const Value t291841 = global(NM(5), SITE(197761)); ({ const Value t291842[] = {TX(17401)}; invoke(t291841, NM(41), SITE(197762), t291842, uint32_t(1)); }); }); set(self, NM(476), t291843, SITE(197763)); t291843; });
(void)({ const Value t291844 = TX(17402); set(b_119290, NM(2565), t291844, SITE(197764)); t291844; });
(void)({ const Value t291845 = TX(17403); set(b_119290, NM(108), t291845, SITE(197765)); t291845; });
(void)({ const Value t291848 = ({ const Value t291846 = b_119290; ({ const Value t291847[] = {TX(2592)}; invoke(t291846, NM(2585), SITE(197766), t291847, uint32_t(1)); }); }); set(self, NM(2337), t291848, SITE(197767)); t291848; });
(void)({ const Value t291852 = ({ const Value t291849[] = {({ const Value t291850 = b_119290; ({ const Value t291851[] = {TX(19)}; invoke(t291850, NM(2585), SITE(197768), t291851, uint32_t(1)); }); }), made(SHAPE(3054), {Value(function(w22239, "now", 0, {self}, 2)), Value(function(w22240, "sound", 0, {snd_119289}, 2)), Value(function(w22241, "hold", 0, {snd_119289}, 2)), Value(function(w22242, "tick", 1, {snd_119289}, 2))})}; construct(G.Film_6403, t291849, uint32_t(2)); }); set(self, NM(767), t291852, SITE(197769)); t291852; });
(void)({ Value t291854 = get(self, NM(767), SITE(197770)); ({ const Value t291853 = Value(function(w22243, "", 1, {app_119287, self}, 2)); set(t291854, NM(2784), t291853, SITE(197771)); t291853; }); });
(void)({ const Value t291855 = b_119290; ({ const Value t291856[] = {TX(4713), Value(function(w22244, "", 1, {self}, 2))}; invoke(t291855, NM(2571), SITE(197772), t291856, uint32_t(2)); }); });
return self;
}
// function 185802
Value w22302(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119539 = num(c.fn->held_()[0]); const Value car3_119535 = c.fn->held_()[1]; const double door5_119541 = num(c.fn->held_()[2]); const bool sat_119542 = truthy(c.fn->held_()[3]); const Value c2_119531 = c.fn->held_()[4];  Value x_119543 = c[0]; Value k_119544 = c[1]; 
double f3_119545 = Jmax(1.0, (52.0 / num(k_119544))); double K2_119546 = (num(k_119544) * f3_119545);
(void)({ const Value t292497 = x_119543; ({ const Value t292498[] = {Value(0.0), Value(((-jolt_119539) * num(k_119544)))}; invoke(t292497, NM(187), SITE(198121), t292498, uint32_t(2)); }); });
(void)({ const Value t292499 = x_119543; ({ const Value t292500[] = {Value((1.0 / f3_119545)), Value((1.0 / f3_119545))}; invoke(t292499, NM(188), SITE(198122), t292500, uint32_t(2)); }); });
(void)({ const Value t292501 = car3_119535; ({ const Value t292502[] = {x_119543, made(SHAPE(2499), {Value(function(w22303, "X", 1, {Value(K2_119546)}, 2)), Value(0.0), Value(K2_119546), Value((60.0 * K2_119546)), Value((12.0 * K2_119546))}), made(SHAPE(3062), {({ const Value t292503[] = {Value(door5_119541)}; call(G.clamp58_6411, undefined, t292503, uint32_t(1)); }), Value(sat_119542), get(c2_119531, NM(220), SITE(198123))})}; invoke(t292501, NM(451), SITE(198124), t292502, uint32_t(3)); }); });
return undefined;
}
// outside 186762
Value w22413(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119999 = c[0]; Value V5_120000 = c[1]; Value t_120001 = c[2]; 
const Value t293889 = self; needObject(t293889); Value x_120002 = get(t293889, NM(7), SITE(199279)); Value L5_120003 = get(t293889, NM(207), SITE(199280)); Value d_120004 = get(t293889, NM(550), SITE(199281)); Value q2_120005 = element(G.PLACES8_6461, id_119999); Value b_120006 = ({ const Value t293890 = self; ({ const Value t293891[] = {id_119999}; invoke(t293890, NM(4454), SITE(199282), t293891, uint32_t(1)); }); }); Value ran3_120007 = (equal(id_119999, TX(3345)) ? get(self, NM(2376), SITE(199283)) : Value(0.0)); Value c2_120008 = made(SHAPE(3074), {t_120001, get(self, NM(790), SITE(199284)), get(L5_120003, NM(296), SITE(199285)), get(self, NM(433), SITE(199286)), d_120004, ({ const bool t293892 = equal(id_119999, get(self, NM(220), SITE(199287))); !t293892 ? Value(t293892) : get(self, NM(3857), SITE(199288)); }), ({ const bool t293893 = (equal(id_119999, TX(3345)) && less(t_120001, Value(G.START5_6438), 1)); !t293893 ? Value(t293893) : get(self, NM(617), SITE(199289)); }), ran3_120007, ((equal(id_119999, TX(3345)) && less(t_120001, Value(G.START5_6438), 1)) ? get(self, NM(4446), SITE(199290)) : null)});
(void)({ const Value t293895 = ({ const Value t293894 = get(c2_120008, NM(617), SITE(199291)); !truthy(t293894) ? t293894 : Value(less(ran3_120007, Value(0.8), 1)); }); set(c2_120008, NM(220), t293895, SITE(199292)); t293895; });
if (equal(id_119999, TX(3345))) {
{
(void)({ const Value t293896 = get(self, NM(1141), SITE(199293)); set(c2_120008, NM(1141), t293896, SITE(199294)); t293896; });
}
}
if (equal(id_119999, get(self, NM(220), SITE(199295)))) {
(void)({ const Value t293897 = t_120001; set(self, NM(4448), t293897, SITE(199296)); t293897; });
}
Value cam_120009 = ({ const Value t293898 = q2_120005; ({ const Value t293899[] = {c2_120008}; invoke(t293898, NM(1460), SITE(199297), t293899, uint32_t(1)); }); }); double k_120010 = ({ double t293902 = ({ Value t293900 = get(L5_120003, NM(4453), SITE(199298)); (num(t293900) * num(get(cam_120009, NM(493), SITE(199299)))); }); (t293902 * num(({ const Value t293901[] = {get(L5_120003, NM(57), SITE(199300)), Value(1.0), get(get(self, NM(1460), SITE(199301)), NM(125), SITE(199302))}; call(G.mix34_6468, undefined, t293901, uint32_t(3)); }))); }); double X0_120011 = ({ Value t293904 = ({ Value t293903 = get(V5_120000, NM(7), SITE(199303)); add(t293903, Value((num(get(V5_120000, NM(4), SITE(199304))) / 2.0))); }); (num(t293904) - (num(get(cam_120009, NM(7), SITE(199305))) * k_120010)); }); double Y0_120012 = ({ Value t293908 = ({ Value t293905 = get(V5_120000, NM(8), SITE(199306)); add(t293905, get(V5_120000, NM(140), SITE(199307))); }); (num(t293908) - ({ Value t293907 = (truthy(get(self, NM(433), SITE(199312))) ? get(L5_120003, NM(1793), SITE(199308)) : ({ const Value t293906[] = {Value(1.0), get(L5_120003, NM(1793), SITE(199309)), get(get(self, NM(1460), SITE(199310)), NM(125), SITE(199311))}; call(G.mix34_6468, undefined, t293906, uint32_t(3)); })); (num(t293907) * num(get(L5_120003, NM(4453), SITE(199313)))); })); }); double vis_120013 = (num(get(V5_120000, NM(4), SITE(199314))) / k_120010);
(void)({ const Value t293909 = add(get(cam_120009, NM(7), SITE(199315)), Value((vis_120013 / 2.0))); set(c2_120008, NM(452), t293909, SITE(199316)); t293909; });
Value p_120014 = ({ const Value t293910[] = {x_120002, Value(k_120010)}; construct(G.Pen5_6464, t293910, uint32_t(2)); });
(void)({ const Value t293911 = TX(17409); set(x_120002, NM(27), t293911, SITE(199317)); t293911; });
(void)({ const Value t293912 = x_120002; ({ const Value t293913[] = {get(V5_120000, NM(7), SITE(199318)), get(V5_120000, NM(8), SITE(199319)), get(V5_120000, NM(4), SITE(199320)), get(V5_120000, NM(140), SITE(199321))}; invoke(t293912, NM(46), SITE(199322), t293913, uint32_t(4)); }); });
(void)({ const Value t293914 = x_120002; ({ const Value t293915[] = {get(b_120006, NM(186), SITE(199323)), Value((X0_120011 + (num(element(get(b_120006, NM(129), SITE(199324)), 0.0)) * k_120010))), Value((Y0_120012 - (num(get(b_120006, NM(320), SITE(199325))) * k_120010))), Value((({ Value t293916 = element(get(b_120006, NM(129), SITE(199326)), 1.0); (num(t293916) - num(element(get(b_120006, NM(129), SITE(199327)), 0.0))); }) * k_120010)), Value((({ Value t293917 = get(b_120006, NM(320), SITE(199328)); (num(t293917) - num(get(b_120006, NM(319), SITE(199329)))); }) * k_120010))}; invoke(t293914, NM(47), SITE(199330), t293915, uint32_t(5)); }); });
(void)({ const Value t293918 = p_120014; ({ const Value t293919[] = {Value(X0_120011), Value(Y0_120012), Value(function(w22414, "", 1, {q2_120005, c2_120008}, 2))}; invoke(t293918, NM(81), SITE(199331), t293919, uint32_t(3)); }); });
if (truthy(get(c2_120008, NM(1141), SITE(199332)))) {
(void)({ const Value t293920 = get(c2_120008, NM(1141), SITE(199333)); set(self, NM(1141), t293920, SITE(199334)); t293920; });
}
double n3_120015 = 6.0; double W9_120016 = (std::ceil((num(get(V5_120000, NM(4), SITE(199335))) / n3_120015)) + 3.0); double H7_120017 = (std::ceil((num(get(V5_120000, NM(140), SITE(199336))) / n3_120015)) + 3.0); Value m3_120018 = ({ const Value t293922 = self; Value t293921 = get(t293922, NM(65), SITE(199337)); if (!truthy(t293921)) { t293921 = ({ const Value t293923 = self; ({ const Value t293924[] = {Value(8.0), Value(8.0)}; invoke(t293923, NM(1623), SITE(199339), t293924, uint32_t(2)); }); }); set(t293922, NM(65), t293921, SITE(199338)); } t293921; });
if ((less(get(m3_120018, NM(29), SITE(199340)), Value(W9_120016), 0) || less(get(m3_120018, NM(42), SITE(199341)), Value(H7_120017), 0))) {
{
(void)({ const double t293925 = (W9_120016 + 8.0); set(m3_120018, NM(29), Value(t293925), SITE(199342)); t293925; });
(void)({ const double t293926 = (H7_120017 + 8.0); set(m3_120018, NM(42), Value(t293926), SITE(199343)); t293926; });
}
}
Value y_120019 = ({ const Value t293927 = m3_120018; ({ const Value t293928[] = {TX(20)}; invoke(t293927, NM(43), SITE(199344), t293928, uint32_t(1)); }); });
(void)({ const Value t293929 = TX(524); set(y_120019, NM(517), t293929, SITE(199345)); t293929; });
(void)({ const double t293930 = 1.0; set(y_120019, NM(30), Value(t293930), SITE(199346)); t293930; });
(void)({ const Value t293931 = glue({TX(470), G.NIGHT4_6416, TX(22)}); set(y_120019, NM(27), t293931, SITE(199347)); t293931; });
(void)({ const Value t293932 = y_120019; ({ const Value t293933[] = {Value(0.0), Value(0.0), Value(W9_120016), Value(H7_120017)}; invoke(t293932, NM(46), SITE(199348), t293933, uint32_t(4)); }); });
(void)({ const Value t293934 = TX(742); set(y_120019, NM(517), t293934, SITE(199349)); t293934; });
for (Walk t293935(({ const Value t293937 = q2_120005; ({ const Value t293938[] = {c2_120008}; invoke(t293937, NM(197), SITE(199350), t293938, uint32_t(1)); }); })); t293935.next();) { const Value t293936 = listOf(t293935.now()); Value a2_120023 = element(t293936, 0.0); Value e_120024 = element(t293936, 1.0); Value rx_120025 = element(t293936, 2.0); Value ry_120026 = element(t293936, 3.0); Value col_120027 = element(t293936, 4.0); Value al_120028 = element(t293936, 5.0);
{ Value i_120029 = al_120028;
for (; less(i_120029, Value(0.005), 1); (void)(i_120029 = Value((num(i_120029) - 1.0)))) {
(void)({ double t293942 = ((({ double t293940 = (X0_120011 + (num(a2_120023) * k_120010)); (t293940 - num(get(V5_120000, NM(7), SITE(199351)))); }) / n3_120015) + 1.0); double t293943 = ((({ double t293941 = (Y0_120012 - (num(e_120024) * k_120010)); (t293941 - num(get(V5_120000, NM(8), SITE(199352)))); }) / n3_120015) + 1.0); double t293944 = ((num(rx_120025) * k_120010) / n3_120015); double t293945 = ((num(ry_120026) * k_120010) / n3_120015); f2044(y_120019, Value(t293942), Value(t293943), Value(t293944), Value(t293945), col_120027, Value(Jmin(1.0, num(i_120029)))); });
} }
}
(void)({ const Value t293946 = TX(2067); set(x_120002, NM(517), t293946, SITE(199353)); t293946; });
(void)({ const Value t293947 = x_120002; ({ const Value t293948[] = {m3_120018, Value(0.0), Value(0.0), Value(W9_120016), Value(H7_120017), Value((num(get(V5_120000, NM(7), SITE(199354))) - n3_120015)), Value((num(get(V5_120000, NM(8), SITE(199355))) - n3_120015)), Value((W9_120016 * n3_120015)), Value((H7_120017 * n3_120015))}; invoke(t293947, NM(47), SITE(199356), t293948, uint32_t(9)); }); });
(void)({ const Value t293949 = TX(524); set(x_120002, NM(517), t293949, SITE(199357)); t293949; });
(void)({ const Value t293950 = p_120014; ({ const Value t293951[] = {Value(X0_120011), Value(Y0_120012), Value(function(w22415, "", 1, {q2_120005, c2_120008}, 2))}; invoke(t293950, NM(81), SITE(199358), t293951, uint32_t(3)); }); });
Value T6_120020 = get(self, NM(790), SITE(199359)); double many4_120021 = Jmin(150.0, (({ Value t293952 = get(V5_120000, NM(4), SITE(199360)); (num(t293952) * num(get(V5_120000, NM(140), SITE(199361)))); }) / 1500.0));
(void)({ const Value t293953 = TX(241); set(x_120002, NM(325), t293953, SITE(199362)); t293953; });
for (Walk t293954(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t293954.next();) { const Value t293955 = listOf(t293954.now()); Value near14_120031 = element(t293955, 0.0); Value a2_120032 = element(t293955, 1.0);
{
(void)({ const Value t293956 = glue({TX(17631), a2_120032, TX(22)}); set(x_120002, NM(289), t293956, SITE(199363)); t293956; });
(void)({ const double t293957 = (truthy(near14_120031) ? 1.1 : 0.8); set(x_120002, NM(290), Value(t293957), SITE(199364)); t293957; });
(void)({ const Value t293958 = x_120002; invoke(t293958, NM(119), SITE(199365), nullptr, uint32_t(0)); });
{ double j_120033 = 0.0;
for (; (j_120033 < (many4_120021 / 2.0)); (j_120033 = (j_120033 + 1.0))) {
{
const Value t293962 = listOf(({ double t293960 = (truthy(near14_120031) ? 1.15 : 0.8); double t293961 = j_120033; f418(T6_120020, Value(t293960), Value(t293961), add(Value(21.0), near14_120031)); })); Value u_120034 = element(t293962, 0.0); Value r4_120035 = element(t293962, 1.0); double g_120036 = ({ double t293964 = (truthy(near14_120031) ? 26.0 : 15.0); (t293964 * (0.7 + (0.6 * num(({ const Value t293963[] = {Value(2.0)}; call(r4_120035, undefined, t293963, uint32_t(1)); }))))); }); double X_120037 = ({ Value t293968 = ({ Value t293967 = get(V5_120000, NM(7), SITE(199366)); add(t293967, Value(({ double t293966 = ((num(({ const Value t293965[] = {Value(1.0)}; call(r4_120035, undefined, t293965, uint32_t(1)); })) * 1.1) - 0.02); (t293966 * num(get(V5_120000, NM(4), SITE(199367)))); }))); }); (num(t293968) - (num(u_120034) * 9.0)); }); double Y_120038 = (num(({ Value t293969 = get(V5_120000, NM(8), SITE(199368)); add(t293969, Value((num(u_120034) * num(add(get(V5_120000, NM(140), SITE(199369)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t293970 = x_120002; ({ const Value t293971[] = {Value(X_120037), Value(Y_120038)}; invoke(t293970, NM(326), SITE(199370), t293971, uint32_t(2)); }); });
(void)({ const Value t293972 = x_120002; ({ const Value t293973[] = {Value((X_120037 + (g_120036 * 0.09))), Value((Y_120038 - g_120036))}; invoke(t293972, NM(276), SITE(199371), t293973, uint32_t(2)); }); });
}
} }
(void)({ const Value t293974 = x_120002; invoke(t293974, NM(291), SITE(199372), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t293975 = TX(17632); set(x_120002, NM(289), t293975, SITE(199373)); t293975; });
(void)({ const double t293976 = 0.8; set(x_120002, NM(290), Value(t293976), SITE(199374)); t293976; });
{ double j_120039 = 0.0;
for (; ({ double t293978 = j_120039; (t293978 < (truthy(get(self, NM(433), SITE(199375))) ? 26.0 : 16.0)); }); (j_120039 = (j_120039 + 1.0))) {
{
const Value t293979 = listOf(f418(T6_120020, Value(1.5), Value(j_120039), Value(60.0))); Value u_120040 = element(t293979, 0.0); Value r4_120041 = element(t293979, 1.0);
(void)({ const double t293980 = (0.8 * (1.0 - num(u_120040))); set(x_120002, NM(30), Value(t293980), SITE(199376)); t293980; });
(void)({ const Value t293981 = x_120002; invoke(t293981, NM(119), SITE(199377), nullptr, uint32_t(0)); });
double Y_120042 = (Y0_120012 + ({ double t293984 = (0.25 + ({ Value t293983 = ({ const Value t293982[] = {Value(2.0)}; call(r4_120041, undefined, t293982, uint32_t(1)); }); (num(t293983) * (num(get(L5_120003, NM(1793), SITE(199378))) - 0.3)); })); (t293984 * num(get(L5_120003, NM(4453), SITE(199379)))); })); double z_120043 = (0.5 + (((Y_120042 - Y0_120012) / num(get(L5_120003, NM(4453), SITE(199380)))) * 0.5));
(void)({ const Value t293985 = x_120002; ({ const Value t293986[] = {({ Value t293989 = get(V5_120000, NM(7), SITE(199381)); add(t293989, Value(({ Value t293988 = ({ const Value t293987[] = {Value(1.0)}; call(r4_120041, undefined, t293987, uint32_t(1)); }); (num(t293988) * num(get(V5_120000, NM(4), SITE(199382)))); }))); }), Value(Y_120042), Value(((1.0 + (7.0 * num(u_120040))) * z_120043)), Value(((0.4 + (2.0 * num(u_120040))) * z_120043)), Value(0.0), Value(0.0), G.TAU84_6465}; invoke(t293985, NM(324), SITE(199383), t293986, uint32_t(7)); }); });
(void)({ const Value t293990 = x_120002; invoke(t293990, NM(291), SITE(199384), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t293991 = 1.0; set(x_120002, NM(30), Value(t293991), SITE(199385)); t293991; });
return undefined;
}
// mug 186973
Value w22434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294261 = self; needObject(t294261); Value x_120168 = get(t294261, NM(7), SITE(199602)); Value L5_120169 = get(t294261, NM(207), SITE(199603)); Value low9_120170 = get(t294261, NM(433), SITE(199604)); Value w_120171 = get(t294261, NM(4), SITE(199605)); Value T6_120172 = get(t294261, NM(790), SITE(199606)); Value X_120173 = (truthy(low9_120170) ? get(L5_120169, NM(2408), SITE(199607)) : Value((num(w_120171) * 0.125))); Value Y_120174 = ({ Value t294262 = get(L5_120169, NM(790), SITE(199608)); add(t294262, Value((truthy(low9_120170) ? 26.0 : 34.0))); }); double k_120175 = (num(get(L5_120169, NM(152), SITE(199609))) * 0.92); Value p_120176 = ({ const Value t294263[] = {x_120168, Value(k_120175)}; construct(G.Pen5_6464, t294263, uint32_t(2)); }); double H7_120177 = (truthy(low9_120170) ? 1.0 : (-1.0));
(void)({ Value t294264 = add(X_120173, Value(5.0)); Value t294265 = add(Y_120174, Value(2.0)); f2044(x_120168, t294264, t294265, Value((0.075 * k_120175)), Value((0.03 * k_120175)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t294266 = p_120176; ({ const Value t294267[] = {X_120173, Y_120174, Value(function(w22435, "", 1, {low9_120170, Value(H7_120177)}, 2))}; invoke(t294266, NM(81), SITE(199610), t294267, uint32_t(3)); }); });
{ double n3_120180 = 0.0;
for (; (n3_120180 < 5.0); (n3_120180 = (n3_120180 + 1.0))) {
{
Value u_120181 = f417(T6_120172, 0.16, n3_120180, Value(5.0), undefined);
(void)({ Value t294272 = ({ Value t294270 = add(X_120173, Value((4.0 * std::sin(({ double t294269 = (num(u_120181) * 5.0); (t294269 + n3_120180); }))))); add(t294270, Value((3.0 * num(u_120181)))); }); double t294273 = ({ double t294271 = (num(Y_120174) - (0.1 * k_120175)); (t294271 - (num(u_120181) * 34.0)); }); double t294274 = (3.0 + (8.0 * num(u_120181))); Value t294275 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t294276 = (0.15 * std::sin((num(u_120181) * M_PI))); f425(x_120168, t294272, Value(t294273), t294274, t294275, Value(t294276), Value(n3_120180)); });
}
} }
return undefined;
}
// function 187526
Value w22526(const Call& c) { (void)c;   const Value w_120468 = c.fn->held_()[0]; const Value h4_120469 = c.fn->held_()[1];  Value __120473 = c[0]; Value j_120474 = c[1]; 
return listed({Value(({ double t295007 = (num(w_120468) / 2.0); (t295007 - ((num(add(j_120474, Value(1.0))) * num(w_120468)) / 13.0)); })), Value(({ double t295008 = (-num(h4_120469)); (t295008 + (truthy(Jmod(num(j_120474), 2.0)) ? 0.004 : 0.0)); }))});
}
// fore 188099
Value w22605(const Call& c) { Globals& G = *now_; (void)c;     Value p_120852 = c[0]; Value w_120853 = c[1]; Value h4_120854 = c[2]; Value t295810 = c[3]; if (t295810.undef()) t295810 = Value(object()); Value o_120855 = t295810; 
(void)({ const Value t295811[] = {p_120852, w_120853, h4_120854, TX(17830), TX(17831)}; call(G.night10_6558, undefined, t295811, uint32_t(5)); });
{ double i_120857 = 0.0;
for (; (i_120857 < 14.0); (i_120857 = (i_120857 + 1.0))) {
(void)({ const Value t295813 = p_120852; ({ const Value t295814[] = {Value(({ double t295816 = ((i_120857 * 0.9) - 0.2); (t295816 + (0.4 * num(({ const Value t295815[] = {Value(6.0), Value(i_120857)}; call(G.hash_268, undefined, t295815, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t295817[] = {Value(7.0), Value(i_120857)}; call(G.hash_268, undefined, t295817, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t295818[] = {Value(8.0), Value(i_120857)}; call(G.hash_268, undefined, t295818, uint32_t(2)); }))))), TX(17832), Value(0.0)}; invoke(t295813, NM(171), SITE(200599), t295814, uint32_t(5)); }); });
} }
Value a2_120856 = ({ const Value t295819 = get(o_120855, NM(636), SITE(200600)); !t295819.none() ? t295819 : Value(6.2); });
(void)({ const Value t295820 = p_120852; ({ const Value t295821[] = {a2_120856, Value(0.0), Value(((num(w_120853) - num(a2_120856)) + 0.2)), h4_120854, TX(16760), G.INK21_6539}; invoke(t295820, NM(61), SITE(200601), t295821, uint32_t(6)); }); });
(void)({ const Value t295822 = p_120852; ({ const Value t295823[] = {a2_120856, Value(0.0), Value(((num(w_120853) - num(a2_120856)) + 0.2)), Value(0.5), TX(17833), Value(0.0)}; invoke(t295822, NM(61), SITE(200602), t295823, uint32_t(6)); }); });
(void)({ const Value t295824 = p_120852; ({ const Value t295825[] = {add(a2_120856, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17834), G.INK21_6539}; invoke(t295824, NM(61), SITE(200603), t295825, uint32_t(6)); }); });
for (Walk t295826(listed({Value(0.6), Value(1.0), Value(1.4)})); t295826.next();) { Value y_120858 = t295826.now();
{
(void)({ const Value t295827 = p_120852; ({ const Value t295828[] = {add(a2_120856, Value(0.34)), y_120858, Value(2.82), Value(0.03), TX(4384), Value(0.0)}; invoke(t295827, NM(61), SITE(200604), t295828, uint32_t(6)); }); });
{ double i_120859 = 0.0;
for (; (i_120859 < 17.0); (i_120859 = (i_120859 + 1.0))) {
(void)({ const Value t295830 = p_120852; ({ const Value t295831[] = {({ Value t295832 = add(a2_120856, Value(0.38)); add(t295832, Value((i_120859 * 0.163))); }), add(y_120858, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t295833[] = {Value(double(i32((num(y_120858) * 9.0)) | i32(0.0))), Value(i_120859)}; call(G.hash_268, undefined, t295833, uint32_t(2)); }))))), ({ Value t295835 = listed({TX(17835), TX(17836), TX(17102), TX(17837), TX(4165), TX(17838)}); element(t295835, double(i32((num(({ const Value t295834[] = {Value(i_120859), Value(double(i32((num(y_120858) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t295834, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t295830, NM(61), SITE(200605), t295831, uint32_t(6)); }); });
} }
}
}
for (Walk t295836(listed({Value(1.0), Value(2.0)})); t295836.next();) { Value b_120860 = t295836.now();
(void)({ const Value t295837 = p_120852; ({ const Value t295838[] = {add(add(a2_120856, Value(0.3)), b_120860), Value(0.55), Value(0.05), Value(1.5), TX(17839), Value(0.0)}; invoke(t295837, NM(61), SITE(200606), t295838, uint32_t(6)); }); });
}
(void)({ const Value t295839 = p_120852; ({ const Value t295840[] = {add(a2_120856, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17840), G.INK21_6539}; invoke(t295839, NM(61), SITE(200607), t295840, uint32_t(6)); }); });
(void)({ const Value t295841 = p_120852; ({ const Value t295842[] = {add(a2_120856, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17841), Value(0.0)}; invoke(t295841, NM(61), SITE(200608), t295842, uint32_t(6)); }); });
(void)({ const Value t295843 = p_120852; ({ const Value t295844[] = {add(a2_120856, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17842), Value(0.0)}; invoke(t295843, NM(61), SITE(200609), t295844, uint32_t(6)); }); });
(void)({ const Value t295845 = p_120852; ({ const Value t295846[] = {TX(12842), add(a2_120856, Value(3.92)), Value(1.6), Value(0.16), TX(17414)}; invoke(t295845, NM(174), SITE(200610), t295846, uint32_t(5)); }); });
(void)({ const Value t295847[] = {p_120852, w_120853, TX(17843)}; call(G.tarmac2_6560, undefined, t295847, uint32_t(3)); });
for (Walk t295848(({ const Value t295849 = get(o_120855, NM(1093), SITE(200611)); truthy(t295849) ? t295849 : listed({Value(2.05), Value(5.9)}); })); t295848.next();) { Value b_120861 = t295848.now();
{
(void)({ const Value t295850 = p_120852; ({ const Value t295851[] = {Value((num(b_120861) - 0.1)), Value((G.BACK7_6543 - 0.04)), Value(0.2), h4_120854, ({ const Value t295852 = p_120852; ({ const Value t295853[] = {Value((num(b_120861) - 0.1)), Value(0.0), add(b_120861, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17844)}), listed({Value(0.4), TX(17845)}), listed({Value(1.0), TX(17846)})}; invoke(t295852, NM(127), SITE(200612), t295853, uint32_t(7)); }); }), G.INK21_6539}; invoke(t295850, NM(61), SITE(200613), t295851, uint32_t(6)); }); });
(void)({ const Value t295854 = p_120852; ({ const Value t295855[] = {Value((num(b_120861) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17414), Value(0.0)}; invoke(t295854, NM(61), SITE(200614), t295855, uint32_t(6)); }); });
}
}
for (Walk t295856(({ const Value t295858 = get(o_120855, NM(1097), SITE(200615)); truthy(t295858) ? t295858 : listed({listed({Value(3.0), Value(3.3)})}); })); t295856.next();) { const Value t295857 = listOf(t295856.now()); Value n3_120862 = element(t295857, 0.0); Value b_120863 = element(t295857, 1.0);
(void)({ const Value t295859[] = {p_120852, b_120863, n3_120862}; call(G.pumpAt_6562, undefined, t295859, uint32_t(3)); });
}
return undefined;
}
// function 188423
Value w22647(const Call& c) { (void)c;     Value p3_121005 = c[0]; 
return f2051(p3_121005, Value(0.0), Value(object()));
}
// function 188601
Value w22681(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121089 = c[0]; 
(void)({ const Value t296433 = p2_121089; ({ const Value t296434[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17829), G.INK21_6539, Value(0.005), Value(0.002)}; invoke(t296433, NM(61), SITE(200849), t296434, uint32_t(8)); }); });
(void)({ const Value t296435 = p2_121089; ({ const Value t296436[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4587)}; invoke(t296435, NM(124), SITE(200850), t296436, uint32_t(2)); }); });
return undefined;
}
// dog 188783
Value w22708(const Call& c) { (void)c;     Value q2_121158 = c[0]; 
return made(SHAPE(3109), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1461), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(923), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1598), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4721), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22709, "live", 2, {q2_121158}, 2))});
}
// front7 189291
Value f22795(Value p2_121380, double W9_121363, double H7_121364) { Globals& G = *now_; 
return ({ const Value t297368[] = {p2_121380, Value(W9_121363), Value(H7_121364), Value(1.0), Value(function(w22796, "", 1, {Value(W9_121363), Value(H7_121364)}, 2))}; call(G.page3_6572, undefined, t297368, uint32_t(5)); });
}
Value w22795(const Call& c) { (void)c; const double W9_121363 = num(c.fn->held_()[0]); const double H7_121364 = num(c.fn->held_()[1]); return Value(f22795(c[0], W9_121363, H7_121364)); }
// count 189341
Value w22805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t297422 = get(self, NM(476), SITE(201234)); ({ const bool t297421 = !truthy(get(self, NM(1136), SITE(201233))); set(t297422, NM(2611), Value(t297421), SITE(201235)); t297421; }); });
return undefined;
}
// function 191046
Value w23057(const Call& c) { (void)c;     Value p_122159 = c[0]; Value w_122160 = c[1]; Value h4_122161 = c[2]; 
(void)({ const Value t299437 = p_122159; ({ const Value t299438[] = {Value((-0.1)), Value((-0.2)), add(w_122160, Value(0.2)), add(h4_122161, Value(0.4)), ({ const Value t299439 = p_122159; ({ const Value t299440[] = {Value(0.0), Value(0.0), Value(0.0), h4_122161, listed({Value(0.0), TX(18406)}), listed({Value(1.0), TX(18407)})}; invoke(t299439, NM(127), SITE(202224), t299440, uint32_t(6)); }); }), Value(0.0)}; invoke(t299437, NM(61), SITE(202225), t299438, uint32_t(6)); }); });
{ double a2_122162 = 0.02;
for (; less(Value(a2_122162), w_122160, 0); (void)(a2_122162 = (a2_122162 + 0.15))) {
(void)({ const Value t299442 = p_122159; ({ const Value t299443[] = {Value(a2_122162), Value((-0.1)), Value(0.06), add(h4_122161, Value(0.2)), TX(18408), Value(0.0)}; invoke(t299442, NM(61), SITE(202226), t299443, uint32_t(6)); }); });
} }
return undefined;
}
// paper 191143
Value w23083(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122237 = c[0]; 
return ({ const Value t299601[] = {Value(0.5), Value(0.0), Value(function(w23084, "", 3, {}, 2)), made(SHAPE(3183), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_122237, NM(1132), SITE(202301)), TX(1679)) ? listed({listed({Value(0.3), TX(1139), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1139), Value((-10.0)), Value(0.5)})})), Value(function(w23086, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299601, uint32_t(4)); });
}
// live 191479
Value w23155(const Call& c) { Globals& G = *now_; (void)c;     Value p_122469 = c[0]; Value t_122470 = c[1]; Value q3_122471 = c[2]; 
(void)({ const Value t300184[] = {p_122469, Value((-0.1)), Value((num(get(q3_122471, NM(542), SITE(202572))) - 0.05)), Value(1.9), Value((num(get(q3_122471, NM(542), SITE(202573))) - 0.1)), Value(0.05), t_122470}; call(G.bunting_6615, undefined, t300184, uint32_t(7)); });
bool chain3_122472 = equal(get(q3_122471, NM(1132), SITE(202574)), TX(15468)); bool no_122473 = equal(get(q3_122471, NM(1132), SITE(202575)), TX(13890));
(void)({ double t300188 = (num(({ const Value t300185[] = {q3_122471, Value(1.15)}; call(G.pit2_6642, undefined, t300185, uint32_t(2)); })) - 0.1); f6776(p_122469, TX(2678), 0.62, Value(t300188), 1.15, made(SHAPE(3205), {t_122470, TX(1375), listed({Value(0.26), Value((chain3_122472 ? (-0.2) : (-0.36)))}), TX(4984), Value(function(w23156, "what", 2, {Value(chain3_122472)}, 2)), ({ const Value t300186 = q3_122471; ({ const Value t300187[] = {TX(2678), t_122470}; invoke(t300186, NM(2514), SITE(202576), t300187, uint32_t(2)); }); }), (equal(get(q3_122471, NM(1132), SITE(202577)), TX(3991)) ? TX(4835) : TX(2)), Value((equal(get(q3_122471, NM(1132), SITE(202578)), TX(3991)) ? (-0.6) : (no_122473 ? 1.3 : 0.4))), (((no_122473 || chain3_122472) || !truthy(get(q3_122471, NM(1132), SITE(202579)))) ? TX(4957) : TX(2))})); });
return undefined;
}
// who 192057
Value w23256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_122783 = c[0]; Value t301024 = c[1]; if (t301024.undef()) t301024 = get(S44_122783, NM(76), SITE(203130)); Value name_122784 = t301024; Value t301025 = c[2]; if (t301025.undef()) t301025 = Value(array()); Value more8_122785 = t301025; Value t301026 = c[3]; if (t301026.undef()) t301026 = TX(2); Value set8_122786 = t301026; 
Value l_122787 = ({ const Value t301027[] = {({ const Value t301034 = ({ const Value t301032 = ({ const Value t301031 = ({ Value t301029; t301029 = ({ const Value t301030 = get(S44_122783, NM(2041), SITE(203131)); if (t301030.none()) goto L301028; element(t301030, name_122784); }); L301028: t301029; }); truthy(t301031) ? t301031 : TX(2); }); ({ const Value t301033[] = {TX(67)}; invoke(t301032, NM(20), SITE(203132), t301033, uint32_t(1)); }); }); ({ const Value t301035[] = {global(NM(332), SITE(203133))}; invoke(t301034, NM(70), SITE(203134), t301035, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203135)), t301027, uint32_t(1)); });
(void)({ Value t301036 = get(S44_122783, NM(210), SITE(203136)); f23257(t301036, get(S44_122783, NM(76), SITE(203137)), name_122784, l_122787); });
(void)f23257(more8_122785, set8_122786, name_122784, l_122787);
return l_122787;
}
// function 192100
Value w23265(const Call& c) { (void)c;     Value q2_122806 = c[0]; 
return element(q2_122806, 0.0);
}
// point 192188
Value w23276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_122825 = ({ const Value t301231 = get(self, NM(191), SITE(203382)); ({ const Value t301232[] = {TX(18643)}; invoke(t301231, NM(2585), SITE(203383), t301232, uint32_t(1)); }); });
(void)({ Value t301234; t301234 = ({ const Value t301235 = b_122825; if (t301235.none()) goto L301233; ({ const Value t301236[] = {made(SHAPE(3055), {Value(true)})}; invoke(t301235, NM(3750), SITE(203384), t301236, uint32_t(1)); }); }); L301233: t301234; });
return undefined;
}
// course 192268
Value w23290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122850 = c[0]; 
Value q2_122851 = ({ const Value t301303 = get(self, NM(817), SITE(203441)); ({ const Value t301304[] = {id_122850}; invoke(t301303, NM(75), SITE(203442), t301304, uint32_t(1)); }); });
if (!truthy(q2_122851)) {
{
Value course2_122852 = ({ const Value t301305[] = {id_122850}; call(G.courseOf_5302, undefined, t301305, uint32_t(1)); }); Value t_122853 = f5515(course2_122852, MISSING);
(void)({ const Value t301306 = get(self, NM(817), SITE(203443)); ({ const Value t301307[] = {id_122850, (q2_122851 = ({ Obj* t301308 = object(4); t301308->put(NM(1831), course2_122852); t301308->put(NM(1561), ({ const Value t301309[] = {course2_122852, get(course2_122852, NM(500), SITE(203444))}; construct(G.Track2_5628, t301309, uint32_t(2)); })); copyInto(t301308, t_122853); t301308->put(NM(2089), ({ const Value t301310[] = {f5520(course2_122852, MISSING)}; call(G.ways_5476, undefined, t301310, uint32_t(1)); })); Value{t301308}; }))}; invoke(t301306, NM(76), SITE(203445), t301307, uint32_t(2)); }); });
}
}
return q2_122851;
}
// spruce 192411
Value w23331(const Call& c) { (void)c;     Value p_123003 = c[0]; Value a2_123004 = c[1]; Value y_123005 = c[2]; Value s2_123006 = c[3]; Value t301676 = c[4]; if (t301676.undef()) t301676 = TX(18728); Value c2_123007 = t301676; 
(void)({ const Value t301677 = p_123003; ({ const Value t301678[] = {Value((num(a2_123004) - (0.035 * num(s2_123006)))), y_123005, Value((0.07 * num(s2_123006))), Value((0.2 * num(s2_123006))), TX(18575), Value(0.0)}; invoke(t301677, NM(61), SITE(203811), t301678, uint32_t(6)); }); });
{ double i_123008 = 0.0;
for (; (i_123008 < 4.0); (i_123008 = (i_123008 + 1.0))) {
{
Value b_123009 = add(y_123005, Value(((0.16 + (i_123008 * 0.3)) * num(s2_123006)))); double r4_123010 = ((0.42 - (i_123008 * 0.09)) * num(s2_123006));
(void)({ const Value t301680 = p_123003; ({ const Value t301681[] = {listed({listed({Value((num(a2_123004) - r4_123010)), b_123009}), listed({add(a2_123004, Value(r4_123010)), b_123009}), listed({a2_123004, add(b_123009, Value((0.52 * num(s2_123006))))})}), c2_123007, Value(0.0)}; invoke(t301680, NM(124), SITE(203812), t301681, uint32_t(3)); }); });
(void)({ const Value t301682 = p_123003; ({ const Value t301683[] = {listed({listed({a2_123004, b_123009}), listed({add(a2_123004, Value(r4_123010)), b_123009}), listed({a2_123004, add(b_123009, Value((0.52 * num(s2_123006))))})}), TX(18729), Value(0.0)}; invoke(t301682, NM(124), SITE(203813), t301683, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 192956
Value w23426(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123334 = c.fn->held_()[0];  Value p_123337 = c[0]; 
(void)({ const Value t302390[] = {p_123337, Value((-0.1)), W9_123334, Value(0.36), Value(object())}; call(G.rail3_6689, undefined, t302390, uint32_t(5)); });
return undefined;
}
// function 193145
Value w23469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_123420 = c[0]; 
(void)({ const Value t302653 = ({ const Value t302651 = self; ({ const Value t302652[] = {id_123420}; invoke(t302651, NM(4030), SITE(204288), t302652, uint32_t(1)); }); }); set(self, NM(103), t302653, SITE(204289)); t302653; });
(void)({ const Value t302654 = self; invoke(t302654, NM(35), SITE(204290), nullptr, uint32_t(0)); });
(void)({ const Value t302655 = self; ({ const Value t302656[] = {TX(3166)}; invoke(t302655, NM(4477), SITE(204291), t302656, uint32_t(1)); }); });
return undefined;
}
// back_ 193764
Value w23624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123750 = c[0]; 
Value p_123751 = get(get(self, NM(103), SITE(205698)), NM(2221), SITE(205699)); const Value t303957 = listOf(({ const Value t303955 = self; ({ const Value t303956[] = {v_123750}; invoke(t303955, NM(4495), SITE(205700), t303956, uint32_t(1)); }); })); Value tin_123752 = element(t303957, 0.0); Value facts_123753 = element(t303957, 1.0);
return made(SHAPE(3229), {get(v_123750, NM(107), SITE(205701)), ({ const Value t303958[] = {get(p_123751, NM(495), SITE(205702))}; call(G.ours2_5748, undefined, t303958, uint32_t(1)); }), glue({(truthy(get(p_123751, NM(2328), SITE(205705))) ? glue({TX(18981), ({ const Value t303959[] = {get(get(p_123751, NM(2328), SITE(205703)), NM(174), SITE(205704))}; call(G.h3_6741, undefined, t303959, uint32_t(1)); }), TX(19083)}) : TX(2)), (truthy(get(v_123750, NM(2200), SITE(205708))) ? ({ const Value t303960 = self; ({ const Value t303961[] = {get(v_123750, NM(2200), SITE(205706))}; invoke(t303960, NM(2200), SITE(205707), t303961, uint32_t(1)); }); }) : TX(2)), ({ const Value t303964 = ({ const Value t303962 = get(p_123751, NM(1335), SITE(205709)); ({ const Value t303963[] = {Value(function(w23625, "", 1, {}, 2))}; invoke(t303962, NM(16), SITE(205710), t303963, uint32_t(1)); }); }); ({ const Value t303965[] = {TX(2)}; invoke(t303964, NM(17), SITE(205711), t303965, uint32_t(1)); }); }), tin_123752, ({ const Value t303968 = ({ const Value t303966 = get(p_123751, NM(210), SITE(205712)); ({ const Value t303967[] = {Value(function(w23626, "", 1, {}, 2))}; invoke(t303966, NM(16), SITE(205713), t303967, uint32_t(1)); }); }); ({ const Value t303969[] = {TX(2)}; invoke(t303968, NM(17), SITE(205714), t303969, uint32_t(1)); }); }), ({ const Value t303970 = self; ({ const Value t303971[] = {facts_123753}; invoke(t303970, NM(1998), SITE(205715), t303971, uint32_t(1)); }); }), (looseEqual(get(p_123751, NM(2200), SITE(205720)), null) ? TX(2) : glue({TX(19084), ({ const Value t303972 = self; ({ const Value t303973[] = {get(v_123750, NM(2137), SITE(205716))}; invoke(t303972, NM(2817), SITE(205717), t303973, uint32_t(1)); }); }), (less(lengthOf(get(p_123751, NM(2137), SITE(205718)), SITE(205719)), Value(6.0), 0) ? TX(19085) : TX(2))}))}), ({ const Value t303974 = self; ({ const Value t303975[] = {element(get(element(get(v_123750, NM(2185), SITE(205721)), 0.0), NM(2182), SITE(205722)), 0.0)}; invoke(t303974, NM(2190), SITE(205723), t303975, uint32_t(1)); }); })});
}
// function 193830
Value w23668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value g_123830 = c.fn->held_()[0];  Value c2_123833 = c[0]; 
bool sure3_123834 = ({ Value t304297 = get(self, NM(596), SITE(206049)); equal(t304297, ({ const Value t304295 = global(NM(2614), SITE(206050)); ({ const Value t304296[] = {get(c2_123833, NM(1135), SITE(206051))}; invoke(t304295, NM(2615), SITE(206052), t304296, uint32_t(1)); }); })); });
return glue({TX(18985), Value((num(({ const Value t304298 = get(self, NM(100), SITE(206053)); ({ const Value t304299[] = {c2_123833}; invoke(t304298, NM(2), SITE(206054), t304299, uint32_t(1)); }); })) - 1.0)), TX(5154), (sure3_123834 ? TX(15040) : TX(2)), TX(67), (equal(get(c2_123833, NM(442), SITE(206055)), TX(16023)) ? TX(5280) : TX(2)), TX(14228), (truthy(get(c2_123833, NM(442), SITE(206056))) ? TX(2957) : TX(2)), TX(5142), ({ const Value t304300[] = {made(SHAPE(1201), {get(g_123830, NM(1392), SITE(206057)), get(c2_123833, NM(1227), SITE(206058))})}; call(G.pic3_6734, undefined, t304300, uint32_t(1)); }), TX(14160), (sure3_123834 ? TX(19152) : ({ const Value t304301[] = {get(c2_123833, NM(2183), SITE(206059))}; call(G.h3_6741, undefined, t304301, uint32_t(1)); })), TX(17596), (truthy(get(c2_123833, NM(442), SITE(206061))) ? ({ const Value t304302[] = {get(c2_123833, NM(442), SITE(206060))}; call(G.h3_6741, undefined, t304302, uint32_t(1)); }) : ({ const Value t304303[] = {c2_123833}; call(G.sum4_6744, undefined, t304303, uint32_t(1)); })), TX(18979)});
}
// garageCars 193933
Value w23693(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t304413 = array(2); spread(t304413, G.cars5_6760); spread(t304413, ({ const Value t304414[] = {({ const Value t304415 = call(G.built2_6761, undefined, nullptr, uint32_t(0)); ({ const Value t304416[] = {Value(function(w23694, "", 1, {}, 2))}; invoke(t304415, NM(16), SITE(206140), t304416, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206141)), t304414, uint32_t(1)); })); Value{t304413}; });
}
// onHands 196040
Value w23997(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t306271[] = {TX(19587), TX(19588), listed({listed({Value(0.0), TX(19589)}), listed({Value(1.0), TX(19590)}), listed({Value(3.0), TX(19591)}), listed({Value(2.0), TX(19592)})}), get(get(G.S43_6782, NM(2576), SITE(207904)), NM(1095), SITE(207905)), ({ Value t306272 = listed({TX(2), TX(19593), TX(19594), TX(19595)}); element(t306272, get(get(G.S43_6782, NM(2576), SITE(207906)), NM(1095), SITE(207907))); })}; call(G.ask_7029, undefined, t306271, uint32_t(5)); }), (equal(get(get(G.S43_6782, NM(2576), SITE(207910)), NM(1095), SITE(207911)), Value(2.0)) ? ({ const Value t306273[] = {TX(19596), TX(19597), listed({TX(19598), TX(19599)}), get(get(G.S43_6782, NM(2576), SITE(207908)), NM(2577), SITE(207909)), TX(19600)}; call(G.ask_7029, undefined, t306273, uint32_t(5)); }) : TX(2)), ({ const Value t306274[] = {TX(19601), TX(2840), listed({TX(19602), TX(19422), TX(19603)}), get(get(G.S43_6782, NM(2576), SITE(207912)), NM(111), SITE(207913))}; call(G.ask_7029, undefined, t306274, uint32_t(4)); }), ({ const Value t306275[] = {TX(19604), TX(19605), listed({TX(19606), TX(19422), TX(19607)}), get(get(G.S43_6782, NM(2576), SITE(207914)), NM(62), SITE(207915)), TX(19608)}; call(G.ask_7029, undefined, t306275, uint32_t(5)); }), ({ const Value t306276[] = {TX(19609), TX(19610), listed({listed({Value(1.0), TX(19611)}), listed({Value(0.0), TX(19612)})}), get(get(G.S43_6782, NM(2576), SITE(207916)), NM(1573), SITE(207917)), TX(19613)}; call(G.ask_7029, undefined, t306276, uint32_t(5)); }), ({ const Value t306277[] = {TX(19614), TX(19615), listed({TX(19616), TX(19617)}), get(get(G.S43_6782, NM(2547), SITE(207918)), NM(1015), SITE(207919)), element(({ const Value t306278 = G.RULES_4793; ({ const Value t306279[] = {Value(function(w23998, "", 1, {}, 2))}; invoke(t306278, NM(208), SITE(207920), t306279, uint32_t(1)); }); }), 4.0)}; call(G.ask_7029, undefined, t306277, uint32_t(5)); })});
}
// function 196051
Value w24009(const Call& c) { (void)c;     const Value t306370 = listOf(c[0]); Value a2_124300 = element(t306370, 0.0); Value b_124301 = element(t306370, 1.0); 
return glue({TX(2854), b_124301, TX(2855), a2_124300, TX(2856)});
}
// function 196358
Value w24070(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124369 = c[0]; 
return Value(!equal(q2_124369, G.chosen_7046));
}
// function 196838
Value w24145(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124426 = c.fn->held_()[0];  Value c2_124428 = c[0]; 
return Value(({ Value t307111 = get(c2_124428, NM(80), SITE(208604)); equal(t307111, element(get(G.pick6_7109, NM(1831), SITE(208605)), n3_124426)); }));
}
// dragging 196863
Value w24148(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(get(G.S43_6782, NM(680), SITE(208640))) || equal(get(G.pick6_7109, NM(478), SITE(208641)), TX(5139))));
}
// function 197246
Value w24201(const Call& c) { (void)c;     Value e_124510 = c[0]; 
return ({ const Value t307472 = e_124510; ({ const Value t307473[] = {TX(19785)}; invoke(t307472, NM(2578), SITE(208888), t307473, uint32_t(1)); }); });
}
// function 197324
Value w24239(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_6989, undefined, nullptr, uint32_t(0));
}
// stuckIn 197680
Value w24275(const Call& c) { Globals& G = *now_; (void)c;     Value g_124580 = c[0]; 
return (truthy(({ const bool t307791 = ((!truthy(g_124580) || !truthy(get(G.S43_6782, NM(1878), SITE(209118)))) || !truthy(get(get(G.S43_6782, NM(2547), SITE(209119)), NM(4508), SITE(209120)))); t307791 ? Value(t307791) : get(get(G.S43_6782, NM(1141), SITE(209121)), NM(411), SITE(209122)); })) ? TX(2) : (truthy(({ const bool t307790 = equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(0.0)); t307790 ? Value(t307790) : ({ const Value t307789 = ({ const bool t307788 = equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(1.0)); !t307788 ? Value(t307788) : get(get(G.S43_6782, NM(2547), SITE(209114)), NM(1840), SITE(209115)); }); !truthy(t307789) ? t307789 : Value(!equal(get(get(G.S43_6782, NM(1141), SITE(209116)), NM(4533), SITE(209117)), TX(14664))); }); })) ? TX(2) : ((equal(call(G.boxNow_6865, undefined, nullptr, uint32_t(0)), Value(1.0)) || equal(get(get(G.S43_6782, NM(1141), SITE(209112)), NM(4533), SITE(209113)), TX(14664))) ? TX(19803) : (less(get(G.S43_6782, NM(2151), SITE(209111)), Value(0.6), 0) ? TX(19804) : TX(2)))));
}
// function 198407
Value w24296(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124623 = c.fn->held_()[0];   
Value w_124624 = get(get(b_124623, NM(105), SITE(209324)), NM(474), SITE(209325));
if (equal(w_124624, TX(3355))) {
(void)({ const Value t307956 = TX(3355); set(G.pick6_7109, NM(478), t307956, SITE(209326)); t307956; });
}
(void)f6875((equal(w_124624, TX(3355)) ? TX(3062) : w_124624), undefined);
(void)call(G.begin3_8529, undefined, nullptr, uint32_t(0));
if (equal(w_124624, TX(3355))) {
(void)f6867(TX(3026), undefined);
}
return undefined;
}
// sheet 198472
Value w24313(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet9_7007;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f115, "traffic.js:156 screen2"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)f347, "carart.js:1605 disc2"},
{(const void*)f350, "carart.js:1609 metal_"},
{(const void*)f418, "flow.js:11 lone"},
{(const void*)f433, "shadows.js:21 light"},
{(const void*)w574, "germanydom.js:38 function"},
{(const void*)f684, "road.js:89 high4"}, {(const void*)w684, "road.js:89 high4"},
{(const void*)w777, "road.js:50 function"},
{(const void*)f841, "roadfine.js:13 houses"},
{(const void*)f854, "roadcars.js:74 stand"},
{(const void*)f891, "roadkit.js:83 boardAt"},
{(const void*)w947, "figure.js:159 function"},
{(const void*)f1100, "fauna.js:273 fowl"},
{(const void*)w1299, "restplace.js:41 function"},
{(const void*)w1311, "restplace.js:48 function"},
{(const void*)w1313, "restplace.js:50 function"},
{(const void*)w1447, "stationlocal.js:123 when"},
{(const void*)g1523, "stationlocal.js:162 function"}, {(const void*)w1523, "stationlocal.js:162 function"},
{(const void*)w1541, "stationwild.js:12 function"},
{(const void*)w1581, "stationwild.js:30 function"},
{(const void*)g1778, "stationmoonrest.js:25 function"}, {(const void*)w1778, "stationmoonrest.js:25 function"},
{(const void*)w1802, "stationmoonrest.js:40 function"},
{(const void*)f1908, "stationway.js:18 solids"},
{(const void*)f2002, "clouds.js:225 still13"},
{(const void*)f2011, "clouds.js:247 put7"},
{(const void*)w2040, "weather.js:263 function"},
{(const void*)w2055, "shopwrecks.js:25 function"},
{(const void*)w2056, "shopwrecks.js:26 function"},
{(const void*)w2060, "shopwrecks.js:31 function"},
{(const void*)f2112, "groundwork.js:11 grow3"},
{(const void*)w2203, "roadpaint.js:79 function"},
{(const void*)f2359, "roadview.js:474 at_z"},
{(const void*)w2399, "roadview.js:537 function"},
{(const void*)w2403, "roadview.js:554 function"},
{(const void*)f2526, "roadview.js:783 street9"},
{(const void*)f2542, "roadview.js:814 slew"},
{(const void*)w2619, "roadview.js:218 function"},
{(const void*)w2772, "alpsland.js:86 function"},
{(const void*)w2785, "nevadaview.js:81 function"},
{(const void*)w2828, "nevadaview.js:320 function"},
{(const void*)f2852, "nevadaland.js:51 at19"},
{(const void*)w2886, "nevadaland.js:125 r"},
{(const void*)f2890, "nevadaland.js:128 free4"},
{(const void*)w2931, "nevadacanyon.js:39 function"},
{(const void*)f3048, "africaview.js:134 G23"},
{(const void*)f3104, "asiaview.js:114 r4"},
{(const void*)w3202, "asiaplaces.js:89 function"},
{(const void*)f3245, "africaplaces.js:69 capehouse"},
{(const void*)f3246, "africaplaces.js:74 mudhouse"},
{(const void*)w3386, "grains.js:7 fly2"},
{(const void*)w3628, "moonsky.js:12 after"},
{(const void*)f3765, "japankit.js:123 fuji"},
{(const void*)w3781, "japankit.js:154 function"},
{(const void*)w3787, "japankit.js:160 function"},
{(const void*)w3794, "japankit.js:170 function"},
{(const void*)w3854, "japantokyo.js:135 function"},
{(const void*)f3923, "japantokyo.js:232 behindCity"},
{(const void*)f4076, "coarse.js:76 e"}, {(const void*)w4076, "coarse.js:76 e"},
{(const void*)w4292, "sown.js:38 function"},
{(const void*)w4305, "sown.js:48 function"},
{(const void*)w4365, "steam.js:7 function"},
{(const void*)f4539, "stakes.js:11 P15"},
{(const void*)f4566, "stop.js:86 parkedAt"},
{(const void*)w4682, "form3.js:137 function"},
{(const void*)w4827, "meet.js:10 blind"},
{(const void*)f4885, "meet.js:114 at19"},
{(const void*)f5007, "skin.js:10 find2"},
{(const void*)w5009, "skin.js:11 function"},
{(const void*)w5048, "skin.js:39 function"},
{(const void*)w5137, "solid.js:71 function"},
{(const void*)f5168, "solid.js:82 d"},
{(const void*)f5195, "solid.js:98 P15"},
{(const void*)f5216, "solid.js:134 four4"},
{(const void*)w5415, "ground.js:28 function"},
{(const void*)w5632, "builder.js:46 function"},
{(const void*)f5711, "careerroad.js:17 roadraces"},
{(const void*)w5840, "career.js:427 function"},
{(const void*)f5920, "career.js:800 crash"},
{(const void*)w6003, "career.js:948 function"},
{(const void*)f6033, "shoprudy.js:10 put7"},
{(const void*)w6483, "shopshed.js:263 function"},
{(const void*)w6581, "shopacts.js:54 at"},
{(const void*)w6672, "shopdeal.js:9 function"},
{(const void*)f6848, "main.js:203 restage"}, {(const void*)w6848, "main.js:203 restage"},
{(const void*)w6855, "main.js:226 function"},
{(const void*)f7001, "draw.js:118 c2"},
{(const void*)w7087, "draw.js:263 few"},
{(const void*)w7101, "draw.js:291 draw"},
{(const void*)w7123, "draw.js:321 push"},
{(const void*)w7139, "draw.js:355 function"},
{(const void*)w7193, "dials2.js:71 function"},
{(const void*)f7219, "dials2.js:152 cut3"},
{(const void*)w7225, "dials2.js:171 live"},
{(const void*)w7253, "dials2.js:240 live"},
{(const void*)w7289, "dials2.js:333 back"},
{(const void*)w7335, "dials2.js:432 back"},
{(const void*)w7417, "dials.js:128 function"},
{(const void*)w7482, "dials.js:248 back"},
{(const void*)w7491, "dials.js:276 pos"},
{(const void*)w7506, "dials.js:307 bend"},
{(const void*)w7558, "dials.js:405 function"},
{(const void*)w7570, "dials.js:413 cell"},
{(const void*)w7606, "dials.js:446 function"},
{(const void*)w7679, "clocks.js:20 v"},
{(const void*)w7790, "clocks.js:308 function"},
{(const void*)w7841, "report.js:45 send"},
{(const void*)w7918, "motion.js:46 hit"},
{(const void*)w7964, "paint.js:80 draw"},
{(const void*)w8063, "threewheel.js:52 function"},
{(const void*)w8187, "traffic.js:249 back"},
{(const void*)w8210, "traffic.js:279 back"},
{(const void*)w8216, "traffic.js:288 first"},
{(const void*)w8247, "traffic.js:345 nose"},
{(const void*)w8255, "traffic.js:360 back"},
{(const void*)w8364, "traffic.js:547 mirrorglass"},
{(const void*)w8456, "eight.js:4 pts"},
{(const void*)w8502, "eight.js:407 front"},
{(const void*)w8567, "bones.js:21 LEG"},
{(const void*)w8581, "bones.js:40 function"},
{(const void*)w8635, "carart.js:1325 function"},
{(const void*)f8706, "young.js:7 D11"},
{(const void*)w8846, "bikes.js:562 function"},
{(const void*)w8976, "icons.js:493 bonnet"},
{(const void*)w8984, "icons.js:575 draw"},
{(const void*)w9036, "cars3.js:259 bonnet"},
{(const void*)w9098, "cars2.js:385 draw"},
{(const void*)w9108, "groupc.js:5 function"},
{(const void*)w9111, "groupc.js:11 rod2"},
{(const void*)w9139, "hoods.js:16 hole3"},
{(const void*)w9172, "hoods.js:66 draw"},
{(const void*)w9199, "hoods.js:98 draw"},
{(const void*)w9205, "hoods.js:104 draw"},
{(const void*)w9282, "street.js:4 speaker2"},
{(const void*)f9492, "townside.js:68 parts5"},
{(const void*)f9671, "germanchurches.js:62 age2"},
{(const void*)w9797, "germanystation.js:36 roof"},
{(const void*)w9878, "alpsview.js:64 function"},
{(const void*)w9945, "alpsview.js:161 climbers"},
{(const void*)w9971, "germanysights.js:26 furnace"},
{(const void*)w9982, "germanysights.js:62 function"},
{(const void*)w10064, "germanyland.js:28 function"},
{(const void*)w10116, "germanyland.js:145 function"},
{(const void*)w10175, "germanylittles.js:34 amber"},
{(const void*)w10233, "europe.js:23 juniper"},
{(const void*)w10250, "bends.js:9 rampOf"},
{(const void*)w10257, "road.js:7 function"},
{(const void*)w10270, "groves.js:45 tarAt"},
{(const void*)w10278, "meadow.js:26 tinged"},
{(const void*)w10279, "meadow.js:29 mown"},
{(const void*)w10313, "roadfine.js:58 manned"},
{(const void*)f10367, "roadhorn.js:36 now4"},
{(const void*)w10415, "roadfast.js:50 function"},
{(const void*)w10486, "roadknown.js:12 step"},
{(const void*)w10610, "roadround.js:9 at"},
{(const void*)f10811, "roadage.js:99 soft42"},
{(const void*)f10812, "roadage.js:101 shore6"},
{(const void*)w11003, "fauna.js:10 function"},
{(const void*)w11119, "roadside.js:114 reach"},
{(const void*)w11163, "roadyard.js:92 clamp01"},
{(const void*)w11217, "stationkinds.js:44 function"},
{(const void*)w11283, "roadstop.js:131 berth"},
{(const void*)w11316, "roadstop.js:189 function"},
{(const void*)w11584, "stationlife.js:151 stories"},
{(const void*)w11644, "stationlife.js:219 function"},
{(const void*)w11649, "stationlife.js:222 alone"},
{(const void*)w11672, "stationlife.js:252 stone"},
{(const void*)w11711, "stationlife.js:264 bike"},
{(const void*)w11722, "stationlife.js:267 siren"},
{(const void*)f11762, "africabeasts.js:121 a2"},
{(const void*)w11971, "clouds.js:190 next"},
{(const void*)w12014, "weather.js:196 holes"},
{(const void*)w12024, "weather.js:219 winter"},
{(const void*)w12033, "wild.js:12 when"},
{(const void*)w12074, "wild.js:83 P15"},
{(const void*)w12138, "weatherview.js:69 function"},
{(const void*)w12175, "weatherview.js:153 more"},
{(const void*)w12192, "shopthings.js:24 ink"},
{(const void*)w12241, "shopthings.js:103 pegboard"},
{(const void*)w12297, "shopwrecks.js:8 function"},
{(const void*)w12300, "shopwrecks.js:10 leaf"},
{(const void*)f12324, "shopwrecks.js:85 C7"},
{(const void*)w12331, "shopwrecks.js:102 sack"},
{(const void*)w12420, "roadpaint.js:54 soilWet"},
{(const void*)w12430, "light.js:21 tintOf"},
{(const void*)w12442, "light.js:51 function"},
{(const void*)w12538, "roadview.js:166 function"},
{(const void*)w12548, "roadview.js:190 airOf"},
{(const void*)f12558, "alpssights.js:15 leaf4"},
{(const void*)w12585, "alpssights.js:57 malga"},
{(const void*)f12606, "alpssights.js:92 ink2"},
{(const void*)w12680, "alpsland.js:18 vineyards"},
{(const void*)w12720, "alpsland.js:94 ashore"},
{(const void*)w12921, "nevadaview.js:224 function"},
{(const void*)w13070, "nevadaland.js:147 cells2"},
{(const void*)w13120, "nevadathird.js:4 dusk4"},
{(const void*)w13148, "nevadasights.js:19 shade5"},
{(const void*)w13176, "nevadasights.js:49 hoodoos"},
{(const void*)w13350, "nevadalittles.js:92 dogwalk"},
{(const void*)w13378, "nevadalittles.js:124 kayaks"},
{(const void*)w13466, "nevadacity.js:58 function"},
{(const void*)w13525, "africaplants.js:7 cushion2"},
{(const void*)f13535, "africaplants.js:17 h4"},
{(const void*)w13905, "asiaview.js:9 dayOf"},
{(const void*)w14046, "asiaview.js:344 scoot"},
{(const void*)w14166, "asiaplaces.js:197 teakhall"},
{(const void*)w14305, "africaplaces.js:186 rockart"},
{(const void*)w14314, "africaplaces.js:200 faded"},
{(const void*)w14358, "africa.js:20 stream2"},
{(const void*)w14413, "asiabazaar.js:9 buyers2"},
{(const void*)w14458, "asiabazaar.js:54 stalls"},
{(const void*)w14466, "asiabazaar.js:61 tree2"},
{(const void*)w14510, "asia.js:43 ground"},
{(const void*)w14557, "floridaview.js:30 coco"},
{(const void*)w14585, "floridaview.js:144 cruiser"},
{(const void*)w14635, "floridaview.js:204 function"},
{(const void*)w14714, "floridaview.js:293 bikesrow"},
{(const void*)w14716, "floridaview.js:296 pondfountain"},
{(const void*)w14885, "floridaplaces.js:268 paddleboards"},
{(const void*)w14906, "floridaplaces.js:292 raccoons"},
{(const void*)w15027, "moonlock.js:30 lockState"},
{(const void*)w15046, "moonplace.js:39 lampOf"},
{(const void*)w15166, "moontown.js:83 tea"},
{(const void*)w15173, "moontown.js:92 statue"},
{(const void*)w15175, "moontown.js:95 lawn"},
{(const void*)w15397, "moonrest.js:48 function"},
{(const void*)f15435, "dreamview.js:119 q2"},
{(const void*)w15644, "japansights.js:4 at10"},
{(const void*)w15664, "japanplaces.js:20 shinkansen"},
{(const void*)w15769, "japanlittles.js:33 limitOf"},
{(const void*)f15898, "japancars.js:44 mat5"},
{(const void*)w15930, "japan.js:21 knolls2"},
{(const void*)w15938, "japan.js:35 function"},
{(const void*)f16144, "roofs.js:70 f3"},
{(const void*)w16263, "sites.js:42 car"},
{(const void*)w16414, "mend.js:9 function"},
{(const void*)w16472, "close.js:23 function"},
{(const void*)w16480, "close.js:45 kit"},
{(const void*)w16484, "moon.js:8 fogAt"},
{(const void*)w16523, "moon.js:62 veil"},
{(const void*)w16542, "moon.js:74 function"},
{(const void*)w16656, "moon.js:157 function"},
{(const void*)w16670, "moon.js:158 function"},
{(const void*)w16700, "moon.js:167 function"},
{(const void*)w16781, "form3.js:93 pieces2"},
{(const void*)w16851, "loose.js:27 wallAt"},
{(const void*)w16890, "tokyo.js:12 cuts"},
{(const void*)w16964, "scene.js:108 function"},
{(const void*)f17020, "scene.js:195 at19"}, {(const void*)w17020, "scene.js:195 at19"},
{(const void*)w17039, "scene.js:207 function"},
{(const void*)w17067, "scene.js:231 function"},
{(const void*)f17082, "scene.js:237 put7"},
{(const void*)w17087, "scene.js:242 function"},
{(const void*)w17124, "scene.js:283 function"},
{(const void*)w17166, "scene.js:321 function"},
{(const void*)w17200, "scene.js:374 function"},
{(const void*)f17201, "scene.js:374 size2"},
{(const void*)w17488, "ride.js:1 Ride"},
{(const void*)w17558, "moonview.js:99 veils"},
{(const void*)w17580, "yard.js:33 list"},
{(const void*)w17672, "hall.js:3 put5"},
{(const void*)w17677, "hall.js:9 function"},
{(const void*)w17683, "view.js:5 sc0"},
{(const void*)w17825, "cab.js:28 constructor"},
{(const void*)w17875, "glass.js:61 lump2"},
{(const void*)w17912, "heat.js:17 draw"},
{(const void*)w17968, "scene.js:199 fy"},
{(const void*)w17985, "scene.js:278 wipe"},
{(const void*)w18037, "scene.js:488 canopy"},
{(const void*)w18109, "crash.js:44 step"},
{(const void*)w18154, "ride.js:29 there"},
{(const void*)w18354, "body.js:4 clamp23"},
{(const void*)w18391, "manual.js:13 constructor"},
{(const void*)w18465, "eveningroad.js:5 clock"},
{(const void*)w18494, "evening.js:16 function"},
{(const void*)w18542, "crowd.js:50 scene"},
{(const void*)w18555, "crowd.js:104 stalled"},
{(const void*)w18705, "surroundlife.js:71 function"},
{(const void*)w18765, "surroundlife.js:134 function"},
{(const void*)w18818, "surroundlife.js:191 function"},
{(const void*)w18819, "surroundlife.js:192 function"},
{(const void*)w18926, "surround.js:93 function"},
{(const void*)w18930, "surround.js:97 function"},
{(const void*)w18989, "surround.js:160 function"},
{(const void*)w19173, "station.js:169 shape"},
{(const void*)w19205, "station.js:232 mix"},
{(const void*)g19226, "radio.js:47 play"}, {(const void*)w19226, "radio.js:47 play"},
{(const void*)w19244, "announcer.js:31 second"},
{(const void*)w19271, "announcer.js:65 function"},
{(const void*)w19275, "announcer.js:69 news2"},
{(const void*)w19497, "venue.js:128 function"},
{(const void*)w19503, "venue.js:139 function"},
{(const void*)w19567, "board.js:65 bar2"},
{(const void*)w19660, "reins.js:11 let"},
{(const void*)w19661, "reins.js:13 ask"},
{(const void*)w19715, "jolt.js:27 turn"},
{(const void*)w19728, "tour.js:25 goTo"},
{(const void*)w19772, "tour.js:97 clad"},
{(const void*)w19865, "tour.js:308 function"},
{(const void*)w19943, "hello.js:58 fit"},
{(const void*)w19980, "pad.js:49 function"},
{(const void*)w20031, "others.js:45 mind"},
{(const void*)w20037, "fed.js:22 gear"},
{(const void*)w20203, "story.js:228 only"},
{(const void*)w20303, "story.js:384 then"},
{(const void*)w20322, "story.js:419 lines"},
{(const void*)w20335, "story.js:436 lines"},
{(const void*)w20496, "career.js:287 beats"},
{(const void*)w20556, "career.js:418 useLands"},
{(const void*)w20614, "career.js:498 title"},
{(const void*)w20623, "career.js:500 text"},
{(const void*)w20629, "career.js:502 title"},
{(const void*)w20693, "career.js:571 function"},
{(const void*)w20740, "career.js:629 wet"},
{(const void*)w20869, "career.js:1007 function"},
{(const void*)w20915, "career.js:1025 function"},
{(const void*)w20930, "career.js:1031 function"},
{(const void*)w20942, "career.js:1044 function"},
{(const void*)w20974, "career.js:1056 function"},
{(const void*)w20976, "career.js:1057 function"},
{(const void*)w20977, "career.js:1060 par"},
{(const void*)w21025, "careerrun.js:51 function"},
{(const void*)w21034, "careerrun.js:75 feel"},
{(const void*)w21171, "shopmarta.js:42 function"},
{(const void*)w21218, "shopollie.js:1 key"},
{(const void*)w21228, "shopollie.js:1 things"},
{(const void*)w21243, "shopunder.js:43 highFor"},
{(const void*)w21385, "shopollie.js:187 function"},
{(const void*)w21453, "shopdrive.js:60 function"},
{(const void*)w21467, "shopdrive.js:65 function"},
{(const void*)w21482, "shophome.js:5 function"},
{(const void*)w21489, "shophome.js:12 function"},
{(const void*)w21531, "shophome.js:89 function"},
{(const void*)w21539, "shophome.js:93 function"},
{(const void*)w21589, "shophome.js:136 function"},
{(const void*)w21675, "shopshed.js:85 function"},
{(const void*)f21822, "shoplife.js:28 far8"},
{(const void*)w21841, "shoplife.js:34 function"},
{(const void*)w21953, "shopsound.js:22 gain"},
{(const void*)w22051, "shop.js:77 draw"},
{(const void*)w22112, "shopview.js:21 shows"},
{(const void*)w22117, "shopview.js:26 function"},
{(const void*)w22234, "shopfilm.js:28 sounds"},
{(const void*)w22235, "shopfilm.js:29 step"},
{(const void*)w22238, "shopfilm.js:35 constructor"},
{(const void*)w22302, "firstplaces.js:80 function"},
{(const void*)w22413, "firstevening.js:126 outside"},
{(const void*)w22434, "firstevening.js:163 mug"},
{(const void*)w22526, "tin.js:99 function"},
{(const void*)w22605, "weekcard.js:41 fore"},
{(const void*)w22647, "weekcard.js:95 function"},
{(const void*)w22681, "weekcard.js:119 function"},
{(const void*)w22708, "weekcard.js:137 dog"},
{(const void*)f22795, "weekcard.js:192 front7"}, {(const void*)w22795, "weekcard.js:192 front7"},
{(const void*)w22805, "weekcard.js:201 count"},
{(const void*)w23057, "storyart.js:172 function"},
{(const void*)w23083, "storyart.js:184 paper"},
{(const void*)w23155, "storyart.js:208 live"},
{(const void*)w23256, "storyview.js:32 who"},
{(const void*)w23265, "storyview.js:43 function"},
{(const void*)w23276, "storyview.js:65 point"},
{(const void*)w23290, "roadpages.js:22 course"},
{(const void*)w23331, "roadcards.js:26 spruce"},
{(const void*)w23426, "roadcards.js:102 back"},
{(const void*)w23469, "careerview.js:72 function"},
{(const void*)w23624, "careerview.js:251 back_"},
{(const void*)w23668, "careerview.js:281 function"},
{(const void*)w23693, "main.js:21 garageCars"},
{(const void*)w23997, "main.js:443 onHands"},
{(const void*)w24009, "main.js:451 function"},
{(const void*)w24070, "main.js:496 function"},
{(const void*)w24145, "main.js:556 function"},
{(const void*)w24148, "main.js:558 dragging"},
{(const void*)w24201, "main.js:620 function"},
{(const void*)w24239, "main.js:633 function"},
{(const void*)w24275, "main.js:685 stuckIn"},
{(const void*)w24296, "main.js:823 function"},
{(const void*)w24313, "main.js:830 sheet"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
