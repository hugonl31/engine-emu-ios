#include "game.hpp"
// function 10914
Value w83(const Call& c) { (void)c;     Value v_9300 = c[0]; 
return Value((num(v_9300) * 0.85));
}
// ustail 14277
Value f134(Value P15_9538, Value top3_9539, double w_9540) { Globals& G = *now_; if (missing(w_9540)) w_9540 = 124.0; 
(void)({ const Value t1659 = P15_9538; ({ const Value t1660[] = {({ const Value t1661[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9539) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1661, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1659, NM(129), SITE(771), t1660, uint32_t(2)); }); });
(void)({ const Value t1662 = P15_9538; ({ const Value t1663[] = {({ const Value t1664[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top3_9539) - 12.0)), Value(1.0)}; call(G.bx3_445, undefined, t1664, uint32_t(5)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t1662, NM(128), SITE(772), t1663, uint32_t(4)); }); });
(void)({ const Value t1665 = P15_9538; ({ const Value t1666[] = {({ const Value t1667[] = {Value(50.0), Value(50.0), Value(57.0), top3_9539}; call(G.bx3_445, undefined, t1667, uint32_t(4)); }), TX(129)}; invoke(t1665, NM(129), SITE(773), t1666, uint32_t(2)); }); });
(void)({ const Value t1668[] = {P15_9538, Value((num(top3_9539) - 14.0)), Value(w_9540), TX(129)}; call(G.deck_529, undefined, t1668, uint32_t(4)); });
Value d_9541 = ({ const Value t1669[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx3_445, undefined, t1669, uint32_t(5)); });
(void)({ const Value t1670 = P15_9538; ({ const Value t1671[] = {d_9541, TX(128)}; invoke(t1670, NM(116), SITE(774), t1671, uint32_t(2)); }); });
(void)({ const Value t1672 = P15_9538; ({ const Value t1673[] = {d_9541, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t1672, NM(127), SITE(775), t1673, uint32_t(4)); }); });
{ double x_9542 = 0.0;
for (; (x_9542 < 108.0); (void)(x_9542 = (x_9542 + 30.0))) {
{
(void)({ const Value t1675 = P15_9538; ({ const Value t1676[] = {({ const Value t1677[] = {Value(({ double t1678 = x_9542; (t1678 + (truthy(x_9542) ? 0.0 : 1.0)); })), Value(48.4), Value((x_9542 + 15.0)), Value(54.6)}; call(G.bx3_445, undefined, t1677, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t1675, NM(129), SITE(776), t1676, uint32_t(2)); }); });
(void)({ const Value t1679 = P15_9538; ({ const Value t1680[] = {({ const Value t1681[] = {Value((x_9542 + 15.0)), Value(48.4), Value(Jmin((x_9542 + 30.0), 111.0)), Value(54.6)}; call(G.bx3_445, undefined, t1681, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t1679, NM(129), SITE(777), t1680, uint32_t(2)); }); });
}
} }
(void)({ const Value t1682 = P15_9538; ({ const Value t1683[] = {({ const Value t1684[] = {Value(62.0), Value((num(top3_9539) - 28.0)), Value(122.0), Value((num(top3_9539) - 12.0)), Value(2.0)}; call(G.bx3_445, undefined, t1684, uint32_t(5)); }), TX(119)}; invoke(t1682, NM(129), SITE(778), t1683, uint32_t(2)); }); });
for (Walk t1685(listed({listed({TX(60), Value(112.0)}), listed({TX(143), Value(94.0)}), listed({TX(144), Value(76.0)})})); t1685.next();) { const Value t1686 = listOf(t1685.now()); Value k_9543 = element(t1686, 0.0); Value x_9544 = element(t1686, 1.0);
{
(void)({ const Value t1687 = P15_9538; ({ const Value t1688[] = {k_9543, ({ const Value t1689[] = {x_9544, Value((num(top3_9539) - 20.0)), Value(6.0)}; call(G.ov3_446, undefined, t1689, uint32_t(3)); })}; invoke(t1687, NM(133), SITE(779), t1688, uint32_t(2)); }); });
(void)({ const Value t1690 = P15_9538; ({ const Value t1691[] = {({ const Value t1692[] = {x_9544, Value((num(top3_9539) - 20.0)), Value(6.4)}; call(G.ov3_446, undefined, t1692, uint32_t(3)); }), Value(0.9), TX(70), Value(0.8)}; invoke(t1690, NM(128), SITE(780), t1691, uint32_t(4)); }); });
}
}
for (Walk t1693(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t1693.next();) { Value x_9545 = t1693.now();
(void)({ const Value t1694 = P15_9538; ({ const Value t1695[] = {({ const Value t1696[] = {Value((num(x_9545) - 4.0)), Value((num(top3_9539) - 9.0)), add(x_9545, Value(4.0)), Value((num(top3_9539) - 5.0)), Value(1.0)}; call(G.bx3_445, undefined, t1696, uint32_t(5)); }), TX(59)}; invoke(t1694, NM(116), SITE(781), t1695, uint32_t(2)); }); });
}
(void)({ const Value t1697 = P15_9538; ({ const Value t1698[] = {Value((-34.0)), Value((num(top3_9539) - 22.0)), Value(30.5), Value(14.0)}; invoke(t1697, NM(136), SITE(782), t1698, uint32_t(4)); }); });
return undefined;
}
// function 19874
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10100 = c.fn->held_()[0]; const double e_10101 = num(c.fn->held_()[1]);  Value v_10103 = c[0]; Value i_10104 = c[1]; 
Value a2_10105 = element(q2_10100, Jmax(0.0, (num(i_10104) - 1.0))); Value b_10106 = element(q2_10100, Jmin(e_10101, num(add(i_10104, Value(1.0))))); Value t_10107 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10106, 0.0); (num(t2813) - num(element(a2_10105, 0.0))); })), Value(({ Value t2814 = element(b_10106, 1.0); (num(t2814) - num(element(a2_10105, 1.0))); })), Value(({ Value t2815 = element(b_10106, 2.0); (num(t2815) - num(element(a2_10105, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10108 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10107, Value((-num(element(t_10107, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10108 = (less(({ const Value t2820[] = {w_10108}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10107, Value((-num(element(t_10107, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10108}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10103, t_10107, w_10108, ({ const Value t2821[] = {t_10107, w_10108}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// ball4 19916
Value f211(Value R6_10189, Value m3_10190, Value E2_10191, Value A4_10192, Value col_10193, Value keep4_10194, Value o_10179, Value M7_10183, Value face7_10178, Value J4_10177, double ca_10181, double sa_10182) { 

{ double e_10202 = 0.0;
for (; ({ double t2904 = e_10202; (t2904 < (num(lengthOf(E2_10191, SITE(1373))) - 1.0)); }); (e_10202 = (e_10202 + 1.0))) {
{ double g_10203 = 0.0;
for (; ({ double t2906 = g_10203; less(Value(t2906), lengthOf(A4_10192, SITE(1374)), 0); }); (g_10203 = (g_10203 + 1.0))) {
{
double mid6_10204 = (num(({ Value t2908 = element(A4_10192, g_10203); add(t2908, ({ const Value t2907 = element(A4_10192, (g_10203 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10205 = ((mid6_10204 > 180.0) ? (mid6_10204 - 360.0) : mid6_10204); double v_10206 = (num(({ Value t2909 = element(E2_10191, e_10202); add(t2909, element(E2_10191, (e_10202 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10194; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10205), Value(v_10206)}; call(keep4_10194, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10207 = ({ double t2912 = e_10202; f212(t2912, g_10203, E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value q2_10208 = ({ double t2913 = (e_10202 + 1.0); f212(t2913, g_10203, E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value r4_10209 = ({ double t2914 = (e_10202 + 1.0); f212(t2914, (g_10203 + 1.0), E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value s2_10210 = ({ double t2915 = e_10202; f212(t2915, (g_10203 + 1.0), E2_10191, A4_10192, o_10179, M7_10183, m3_10190, R6_10189, J4_10177, ca_10181, sa_10182); }); Value k_10211 = ({ const Value t2916[] = {Value(h4_10205), Value(v_10206)}; call(col_10193, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10207, 0.0), element(q2_10208, 0.0), element(r4_10209, 0.0), element(p_10207, 1.0), element(q2_10208, 1.0), element(r4_10209, 1.0), k_10211}; call(face7_10178, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10207, 0.0), element(r4_10209, 0.0), element(s2_10210, 0.0), element(p_10207, 1.0), element(r4_10209, 1.0), element(s2_10210, 1.0), k_10211}; call(face7_10178, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// function 19930
Value w213(const Call& c) { (void)c;     Value h4_10212 = c[0]; Value v_10213 = c[1]; 
return ((((std::fabs(num(h4_10212)) < 72.0) && less(v_10213, Value((-14.0)), 1)) && less(v_10213, Value(24.0), 0)) ? TX(207) : TX(206));
}
// function 20251
Value w231(const Call& c) { (void)c;   const double x12_10288 = num(c.fn->held_()[0]); const double yc_10301 = num(c.fn->held_()[1]);  Value e_10319 = c[0]; 
return listed({listed({Value((x12_10288 - 1.5)), Value(yc_10301)}), listed({Value((x12_10288 + (num(e_10319) / 3.0))), Value((yc_10301 + 0.6))}), listed({add(Value(x12_10288), e_10319), Value((yc_10301 + (num(e_10319) / 3.0)))})});
}
// sweep2 24224
Value f320(Value q2_10926, double w_10927, double al_10928, double d2_10929, Value lit8_10812, Value ctx_10777, double u_10803, Value topL_10808, Value footL_10809, Value lum2_10798, Value fill_10797, Value d_10784, Value base11_10805) { 
for (Walk t4563(lit8_10812); t4563.next();) { Value l_10930 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10930, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10930, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10777; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10777; ({ const Value t4567[] = {Value(((num(element(l_10930, 0.0)) * d2_10929) / u_10803)), Value(((num(element(l_10930, 1.0)) * d2_10929) / u_10803))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10930, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10777, topL_10808, footL_10809, lum2_10798, fill_10797, d_10784); set(ctx_10777, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10927), Value(({ double t4569 = (al_10928 * num(element(l_10930, 2.0))); (t4569 * (truthy(element(l_10930, 5.0)) ? 0.55 : 1.0)); })), u_10803, ctx_10777, base11_10805);
(void)({ const Value t4570 = ctx_10777; ({ const Value t4571[] = {q2_10926}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10777; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25141
Value w354(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10782 = c.fn->held_()[0]; const Value ctx_10777 = c.fn->held_()[1]; const Value base11_10805 = c.fn->held_()[2]; const double fin_10791 = num(c.fn->held_()[3]);  Value w_11152 = c[0]; Value n3_11153 = c[1]; 
if (truthy(({ const bool t5677 = (less(n3_11153, Value(0.0), 1) && equal(n3_11153, get(o_10782, NM(441), SITE(3420)))); t5677 ? Value(t5677) : ({ Value t5674; t5674 = ({ const Value t5675 = get(o_10782, NM(442), SITE(3421)); if (t5675.none()) goto L5673; ({ const Value t5676[] = {n3_11153}; invoke(t5675, NM(443), SITE(3422), t5676, uint32_t(1)); }); }); L5673: t5674; }); }))) {
return undefined;
}
double R6_11154 = (num(get(w_11152, NM(61), SITE(3423))) * 100.0); Value g_11155 = ({ const Value t5678 = ctx_10777; ({ const Value t5679[] = {Value(0.0), Value((2.0 * R6_11154)), Value(0.0), Value((R6_11154 * 0.55))}; invoke(t5678, NM(301), SITE(3424), t5679, uint32_t(4)); }); });
(void)({ const Value t5680 = g_11155; ({ const Value t5681[] = {Value(0.0), TX(462)}; invoke(t5680, NM(45), SITE(3425), t5681, uint32_t(2)); }); });
(void)({ const Value t5682 = g_11155; ({ const Value t5683[] = {Value(0.3), TX(463)}; invoke(t5682, NM(45), SITE(3426), t5683, uint32_t(2)); }); });
(void)({ const Value t5684 = g_11155; ({ const Value t5685[] = {Value(0.6), TX(464)}; invoke(t5684, NM(45), SITE(3427), t5685, uint32_t(2)); }); });
(void)({ const Value t5686 = g_11155; ({ const Value t5687[] = {Value(1.0), TX(465)}; invoke(t5686, NM(45), SITE(3428), t5687, uint32_t(2)); }); });
(void)({ const Value t5688 = ctx_10777; invoke(t5688, NM(119), SITE(3429), nullptr, uint32_t(0)); });
(void)({ const Value t5689 = ctx_10777; ({ const Value t5690[] = {Value((num(get(w_11152, NM(7), SITE(3430))) * 100.0)), Value(R6_11154), Value(R6_11154), Value(0.0), Value(G.TAU6_678)}; invoke(t5689, NM(275), SITE(3431), t5690, uint32_t(5)); }); });
(void)({ const double t5691 = (num(base11_10805) * fin_10791); set(ctx_10777, NM(30), Value(t5691), SITE(3432)); t5691; });
(void)({ const Value t5692 = g_11155; set(ctx_10777, NM(27), t5692, SITE(3433)); t5692; });
(void)({ const double t5694 = ({ double t5693 = (num(base11_10805) * fin_10791); (t5693 * (truthy(get(o_10782, NM(233), SITE(3434))) ? 0.5 : 1.0)); }); set(ctx_10777, NM(30), Value(t5694), SITE(3435)); t5694; });
(void)({ const Value t5695 = ctx_10777; invoke(t5695, NM(204), SITE(3436), nullptr, uint32_t(0)); });
return undefined;
}
// col 38079
Value f422(Value q2_11549, Value mat5_11538) { 
return (equal(Value(kindOf(q2_11549)), TX(495)) ? q2_11549 : ({ const Value t6107[] = {q2_11549}; call(mat5_11538, undefined, t6107, uint32_t(1)); }));
}
Value w422(const Call& c) { (void)c; const Value mat5_11538 = c.fn->held_()[0]; return Value(f422(c[0], mat5_11538)); }
// has10 39795
bool f497(double i_12244, Value N8_12229, Value land3_12235, Value i0_12228, Value dx_12231, Value world_12236) { 
return ((less(Value(i_12244), N8_12229, 0) && less(({ const Value t7431 = land3_12235; ({ const Value t7432[] = {Value((num(add(i0_12228, Value(i_12244))) * num(dx_12231)))}; invoke(t7431, NM(90), SITE(4537), t7432, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t7433 = world_12236; ({ const Value t7434[] = {Value((num(add(i0_12228, Value(i_12244))) * num(dx_12231))), Value(function(w498, "", 1, {}, 2))}; invoke(t7433, NM(267), SITE(4538), t7434, uint32_t(2)); }); }), Value(0.85), 1));
}
// function 40170
Value w506(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12310 = c.fn->held_()[0];  Value k_12329 = c[0]; 
return Value(!truthy(({ Value t7589; t7589 = ({ const Value t7590 = element(G.KEPT_1139, type_12310); if (t7590.none()) goto L7588; ({ const Value t7591[] = {k_12329}; invoke(t7590, NM(443), SITE(4624), t7591, uint32_t(1)); }); }); L7588: t7589; })));
}
// Y 41724
double f539(Value b_12557, Value y_12522, Value m3_12523) { 
return (num(y_12522) - (num(b_12557) * num(m3_12523)));
}
// sweep 47525
Value w614(const Call& c) { (void)c;   const Value F6_13097 = c.fn->held_()[0]; const Value d_13092 = c.fn->held_()[1]; Box* side8_13103 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13101 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13100 = num(c.fn->held_()[4]); Box* over25_13104 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13098 = c.fn->held_()[6]; Box* psi_13102 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13093 = c.fn->held_()[8]; const Value turn8_13094 = c.fn->held_()[9]; const Value calm2_13099 = c.fn->held_()[10];   
(void)({ double t9460 = ({ Value t9459 = f612(0.72, 1.0, d_13092); (num(t9459) * num(get(F6_13097, NM(320), SITE(5773)))); }); f610(t9460, f612(0.42, 0.8, d_13092), 0.0, F6_13097, side8_13103, d_13092, x_13101, stop2_13100, over25_13104, arcs_13098, psi_13102, L5_13093, turn8_13094, calm2_13099); });
(void)f613(get(F6_13097, NM(359), SITE(5774)), d_13092, x_13101);
return undefined;
}
// high4 47751
Value f637(Value x2_13345, Value humps_13250, double m3_13241, Value X_13239, Value E2_13247, Value H7_13245, Value G23_13246) { Globals& G = *now_; 
Value q2_13346 = f636(x2_13345, m3_13241, X_13239, E2_13247, H7_13245, G23_13246);
for (Walk t10047(humps_13250); t10047.next();) { const Value t10048 = listOf(t10047.now()); Value c0_13347 = element(t10048, 0.0); Value half6_13348 = element(t10048, 1.0); Value H8_13349 = element(t10048, 2.0);
{
double u_13350 = ((num(x2_13345) - num(c0_13347)) / num(half6_13348));
if ((std::fabs(u_13350) < 1.0)) {
{
double w_13351 = (G.PI2_1408 / num(half6_13348));
(void)({ const Value t10049 = q2_13346; const Value t10050 = Value(0.0); const Value t10051 = element(t10049, t10050); const Value t10052 = add(t10051, Value(((num(H8_13349) * (1.0 + std::cos((G.PI2_1408 * u_13350)))) / 2.0))); put(t10049, t10050, t10052); t10052; });
(void)({ const Value t10053 = q2_13346; const Value t10054 = Value(1.0); const Value t10055 = element(t10053, t10054); const double t10056 = (num(t10055) - (({ double t10057 = (num(H8_13349) * w_13351); (t10057 * std::sin((G.PI2_1408 * u_13350))); }) / 2.0)); put(t10053, t10054, Value(t10056)); t10056; });
(void)({ const Value t10058 = q2_13346; const Value t10059 = Value(2.0); const Value t10060 = element(t10058, t10059); const double t10061 = (num(t10060) - (({ double t10062 = ((num(H8_13349) * w_13351) * w_13351); (t10062 * std::cos((G.PI2_1408 * u_13350))); }) / 2.0)); put(t10058, t10059, Value(t10061)); t10061; });
}
}
}
}
return q2_13346;
}
Value w637(const Call& c) { (void)c; const Value humps_13250 = c.fn->held_()[0]; const double m3_13241 = num(c.fn->held_()[1]); const Value X_13239 = c.fn->held_()[2]; const Value E2_13247 = c.fn->held_()[3]; const Value H7_13245 = c.fn->held_()[4]; const Value G23_13246 = c.fn->held_()[5]; return Value(f637(c[0], humps_13250, m3_13241, X_13239, E2_13247, H7_13245, G23_13246)); }
// function 48585
Value w810(const Call& c) { (void)c;   const Value lo_14000 = c.fn->held_()[0];  Value p2_14029 = c[0]; 
return Value((f801(p2_14029) + 0.45));
}
// follow2 53040
Value f924(Value T6_15053, Value o_15054, Value dt_15055) { Globals& G = *now_; 
Value p_15056 = ({ const Value t12914[] = {o_15054}; call(G.partsOf_1790, undefined, t12914, uint32_t(1)); }); double y_15057 = (-(num(({ const Value t12915 = get(T6_15053, NM(4), SITE(8398)); ({ const Value t12916[] = {get(o_15054, NM(103), SITE(8399)), get(o_15054, NM(81), SITE(8400)), get(o_15054, NM(370), SITE(8401))}; invoke(t12915, NM(522), SITE(8402), t12916, uint32_t(3)); }); })) - 30.0));
(void)({ Value t12926 = ({ const Value t12918 = o_15054; Value t12917 = get(t12918, NM(639), SITE(8403)); if (!truthy(t12917)) { t12917 = Value(object()); set(t12918, NM(639), t12917, SITE(8404)); } t12917; }); Value t12927 = get(o_15054, NM(103), SITE(8405)); Value t12928 = get(o_15054, NM(370), SITE(8406)); double t12929 = (0.28 * num((truthy(p_15056) ? get(element(p_15056, 0.0), NM(85), SITE(8407)) : get(o_15054, NM(85), SITE(8408))))); Value t12930 = ({ const Value t12919[] = {o_15054}; call(G.two5_1617, undefined, t12919, uint32_t(1)); }); Value t12931 = ({ const Value t12923 = ({ Value t12921; t12921 = ({ const Value t12922 = p_15056; if (t12922.none()) goto L12920; element(t12922, 1.0); }); L12920: t12921; }); truthy(t12923) ? t12923 : null; }); f923(t12926, t12927, Value(y_15057), t12928, t12929, dt_15055, 0.0, Value(0.0), t12930, t12931, (truthy(({ const Value t12925[] = {o_15054}; call(G.two5_1617, undefined, t12925, uint32_t(1)); })) ? ({ const Value t12924 = get(o_15054, NM(804), SITE(8409)); truthy(t12924) ? t12924 : Value(0.0); }) : null)); });
return get(o_15054, NM(639), SITE(8410));
}
// front 56836
Value f954(Value a2_15381, Value b_15382, Value z_15383, Value tint4_15384) { Globals& G = *now_; 
(void)({ const Value t13536[] = {tint4_15384}; call(G.toned_1899, undefined, t13536, uint32_t(1)); });
return ({ const Value t13537[] = {add(TX(250), ({ Arr* t13538 = array(4); t13538->push(a2_15381); t13538->push(b_15382); t13538->push(z_15383); spread(t13538, tint4_15384); const Value t13538r = call(G.key__1900, undefined, t13538->a, uint32_t(t13538->n)); keep(t13538); t13538r; })), Value(96.0), Value(20.0), Value(function(w955, "", 2, {b_15382, z_15383, a2_15381}, 2))}; call(G.bake_1897, undefined, t13537, uint32_t(4)); });
}
// function 57774
Value w975(const Call& c) { (void)c;   const Value c2_15417 = c.fn->held_()[0];  Value q2_15511 = c[0]; Value i_15512 = c[1]; 
return ({ const Value t13870 = c2_15417; const Value t13871 = element(t13870, (truthy(i_15512) ? TX(257) : TX(258))); ({ const Value t13872[] = {element(q2_15511, 0.0), element(q2_15511, 1.0)}; call(t13871, t13870, t13872, uint32_t(2)); }); });
}
// stinger 58481
Value w1067(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14599 = listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.04))}), listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.02))})}); f992(t14599, 0.045, ({ const Value t14598[] = {TX(649)}; call(tint4_15585, undefined, t14598, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ Value t14601 = listed({listed({add(x_15593, Value(0.06)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.16)), Value((num(y_15594) - 0.02))})}); f992(t14601, 0.022, ({ const Value t14600[] = {TX(880)}; call(tint4_15585, undefined, t14600, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// at19 59449
Value f1122(double t_15968, Value crest3_15743) { 
double u_15969 = (1.0 - t_15968);
return listed({Value(({ double t15734 = ({ double t15733 = ((u_15969 * u_15969) * num(element(crest3_15743, 0.0))); (t15733 + (((2.0 * u_15969) * t_15968) * num(element(crest3_15743, 2.0)))); }); (t15734 + ((t_15968 * t_15968) * num(element(crest3_15743, 4.0)))); })), Value(({ double t15736 = ({ double t15735 = ((u_15969 * u_15969) * num(element(crest3_15743, 1.0))); (t15735 + (((2.0 * u_15969) * t_15968) * num(element(crest3_15743, 3.0)))); }); (t15736 + ((t_15968 * t_15968) * num(element(crest3_15743, 5.0)))); }))});
}
// leg3 60033
Value f1135(bool far8_16130, Value lx2_16092, Value bx4_16066, Value b_16069, Value H7_16043, Value legs_16078, Value q2_16040, Value a2_16068, Value heel_16093, double by3_16073, double hipY_16096, bool step5_16054, Value o_16039, double crouch_16071, Value LEG2_16097, Value c2_16034, Value lt_16094, Value chick_16042, double m3_16041, bool fine2_16047, Value ct_16075, Value st6_16076) { Globals& G = *now_; 
Value hip_16131 = ({ double t16698 = (num(lx2_16092) - num(bx4_16066)); f1132(Value(t16698), Value(((-num(b_16069)) * 0.55)), bx4_16066, ct_16075, st6_16076, by3_16073); });
Value ft_16132 = undefined; Value k_16133 = undefined;
double e_16134 = (far8_16130 ? (0.035 * num(H7_16043)) : 0.0);
if (less(legs_16078, Value(0.5), 1)) {
{
if (!truthy(get(q2_16040, NM(282), SITE(10707)))) {
return undefined;
}
(void)(ft_16132 = listed({Value(({ double t16699 = (num(bx4_16066) - num(a2_16068)); (t16699 - (num(heel_16093) * 1.4)); })), Value(((by3_16073 - (num(b_16069) * 0.1)) - (far8_16130 ? 0.02 : 0.0)))}));
(void)(k_16133 = listed({Value((num(bx4_16066) - (num(a2_16068) * 0.7))), Value((by3_16073 - (num(b_16069) * 0.5)))}));
}
} else {
if (less(legs_16078, Value((-0.05)), 0)) {
{
double n3_16135 = (-num(legs_16078));
(void)(ft_16132 = listed({add(({ Value t16701 = element(hip_16131, 0.0); add(t16701, ({ const Value t16700[] = {Value(0.0), Value((hipY_16096 * 0.62)), Value(n3_16135)}; call(G.mix3_265, undefined, t16700, uint32_t(3)); })); }), Value(e_16134)), Value(({ Value t16703 = element(hip_16131, 1.0); (num(t16703) - num(({ const Value t16702[] = {Value(hipY_16096), Value((hipY_16096 * 0.72)), Value(n3_16135)}; call(G.mix3_265, undefined, t16702, uint32_t(3)); }))); }))}));
(void)(k_16133 = listed({Value(({ Value t16705 = ({ const Value t16704[] = {element(hip_16131, 0.0), element(ft_16132, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16704, uint32_t(3)); }); (num(t16705) - (num(heel_16093) * 0.22)); })), ({ const Value t16706[] = {element(hip_16131, 1.0), element(ft_16132, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16706, uint32_t(3)); })}));
}
} else {
{
Value sx_16136 = Value(0.0); Value up6_16137 = Value(0.0);
if (step5_16054) {
(void)({ const Value t16707 = ({ const Value t16709[] = {Value((({ Value t16710 = get(o_16039, NM(784), SITE(10708)); (num(t16710) / G.TAU17_1953); }) + (far8_16130 ? 0.5 : 0.0))), Value((num(get(q2_16040, NM(655), SITE(10709))) * 0.5)), Value(0.6), Value((num(heel_16093) * 0.7))}; call(G.foot__1992, undefined, t16709, uint32_t(4)); }); const Value t16708 = listOf(t16707); sx_16136 = element(t16708, 0.0); up6_16137 = element(t16708, 1.0); t16707; });
}
(void)(ft_16132 = listed({({ Value t16711 = add(lx2_16092, Value(e_16134)); add(t16711, sx_16136); }), up6_16137}));
(void)(k_16133 = listed({Value(({ double t16715 = ({ Value t16714 = ({ Value t16712 = add(lx2_16092, Value((e_16134 * 0.6))); add(t16712, Value((num(sx_16136) * 0.45))); }); (num(t16714) - (num(heel_16093) * (0.22 + (num(({ const Value t16713 = get(o_16039, NM(893), SITE(10710)); truthy(t16713) ? t16713 : Value(0.0); })) * 0.8)))); }); (t16715 - (num(up6_16137) * 0.4)); })), Value(({ double t16716 = (num(heel_16093) - (crouch_16071 * 0.6)); (t16716 + (num(up6_16137) * 0.75)); }))}));
}
}
}
(void)({ const Value t16718 = (far8_16130 ? ({ const Value t16717[] = {LEG2_16097, TX(915), Value(0.3)}; call(G.blend3_1968, undefined, t16717, uint32_t(3)); }) : LEG2_16097); set(c2_16034, NM(289), t16718, SITE(10711)); t16718; });
(void)({ const Value t16720 = ({ const Value t16719[] = {Value((num(lt_16094) * (truthy(chick_16042) ? 1.4 : 1.0))), Value((0.8 / m3_16041))}; call(G.max5_1957, undefined, t16719, uint32_t(2)); }); set(c2_16034, NM(290), t16720, SITE(10712)); t16720; });
(void)({ const Value t16721 = c2_16034; invoke(t16721, NM(119), SITE(10713), nullptr, uint32_t(0)); });
(void)({ const Value t16722 = c2_16034; ({ const Value t16723[] = {element(hip_16131, 0.0), element(hip_16131, 1.0)}; invoke(t16722, NM(326), SITE(10714), t16723, uint32_t(2)); }); });
(void)({ const Value t16724 = c2_16034; ({ const Value t16725[] = {element(k_16133, 0.0), element(k_16133, 1.0)}; invoke(t16724, NM(276), SITE(10715), t16725, uint32_t(2)); }); });
(void)({ const Value t16726 = c2_16034; ({ const Value t16727[] = {element(ft_16132, 0.0), ({ Value t16728 = element(ft_16132, 1.0); add(t16728, Value((num(lt_16094) * 0.3))); })}; invoke(t16726, NM(276), SITE(10716), t16727, uint32_t(2)); }); });
(void)({ const Value t16729 = c2_16034; invoke(t16729, NM(291), SITE(10717), nullptr, uint32_t(0)); });
if (fine2_16047) {
{
Value t_16138 = add(Value((num(heel_16093) * 0.5)), lt_16094);
(void)({ const Value t16730 = c2_16034; invoke(t16730, NM(119), SITE(10718), nullptr, uint32_t(0)); });
if (less(legs_16078, Value(0.5), 1)) {
{
(void)({ const Value t16731 = c2_16034; ({ const Value t16732[] = {element(ft_16132, 0.0), element(ft_16132, 1.0)}; invoke(t16731, NM(326), SITE(10719), t16732, uint32_t(2)); }); });
(void)({ const Value t16733 = c2_16034; ({ const Value t16734[] = {Value((num(element(ft_16132, 0.0)) - num(t_16138))), add(element(ft_16132, 1.0), Value(0.01))}; invoke(t16733, NM(276), SITE(10720), t16734, uint32_t(2)); }); });
}
} else {
if (less(legs_16078, Value((-0.05)), 0)) {
{
for (Walk t16735(listed({Value(0.5), Value(1.0), Value(1.4)})); t16735.next();) { Value d_16139 = t16735.now();
{
(void)({ const Value t16736 = c2_16034; ({ const Value t16737[] = {element(ft_16132, 0.0), element(ft_16132, 1.0)}; invoke(t16736, NM(326), SITE(10721), t16737, uint32_t(2)); }); });
(void)({ const Value t16738 = c2_16034; ({ const Value t16739[] = {({ Value t16741 = element(ft_16132, 0.0); add(t16741, Value(((num(({ const Value t16740[] = {d_16139}; call(G.cos4_1955, undefined, t16740, uint32_t(1)); })) * num(t_16138)) * 0.8))); }), ({ Value t16743 = element(ft_16132, 1.0); add(t16743, Value(((num(({ const Value t16742[] = {d_16139}; call(G.sin5_1954, undefined, t16742, uint32_t(1)); })) * num(t_16138)) * 0.8))); })}; invoke(t16738, NM(276), SITE(10722), t16739, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_16140 = (less(element(ft_16132, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16744(listed({Value(f4_16140), Value((f4_16140 - 0.25))})); t16744.next();) { Value d_16141 = t16744.now();
{
(void)({ const Value t16745 = c2_16034; ({ const Value t16746[] = {element(ft_16132, 0.0), ({ Value t16747 = element(ft_16132, 1.0); add(t16747, Value((num(lt_16094) * 0.3))); })}; invoke(t16745, NM(326), SITE(10723), t16746, uint32_t(2)); }); });
(void)({ const Value t16748 = c2_16034; ({ const Value t16749[] = {({ Value t16751 = element(ft_16132, 0.0); add(t16751, Value((num(({ const Value t16750[] = {d_16141}; call(G.cos4_1955, undefined, t16750, uint32_t(1)); })) * num(t_16138)))); }), ({ const Value t16752[] = {Value(0.0), ({ Value t16755 = ({ Value t16753 = element(ft_16132, 1.0); add(t16753, Value((num(lt_16094) * 0.3))); }); add(t16755, Value(((num(({ const Value t16754[] = {d_16141}; call(G.sin5_1954, undefined, t16754, uint32_t(1)); })) * num(t_16138)) * 0.5))); })}; call(G.max5_1957, undefined, t16752, uint32_t(2)); })}; invoke(t16748, NM(276), SITE(10724), t16749, uint32_t(2)); }); });
}
}
(void)({ const Value t16756 = c2_16034; ({ const Value t16757[] = {element(ft_16132, 0.0), ({ Value t16758 = element(ft_16132, 1.0); add(t16758, Value((num(lt_16094) * 0.3))); })}; invoke(t16756, NM(326), SITE(10725), t16757, uint32_t(2)); }); });
(void)({ const Value t16759 = c2_16034; ({ const Value t16760[] = {Value(({ Value t16761 = element(ft_16132, 0.0); (num(t16761) - (num(t_16138) * 0.4)); })), element(ft_16132, 1.0)}; invoke(t16759, NM(276), SITE(10726), t16760, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16763 = ({ const Value t16762[] = {Value((num(lt_16094) * 0.75)), Value((0.7 / m3_16041))}; call(G.max5_1957, undefined, t16762, uint32_t(2)); }); set(c2_16034, NM(290), t16763, SITE(10727)); t16763; });
(void)({ const Value t16764 = c2_16034; invoke(t16764, NM(291), SITE(10728), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16765 = element(get(q2_16040, NM(407), SITE(10729)), 4.0); !truthy(t16765) ? t16765 : Value(less(legs_16078, Value(0.5), 2)); }))) {
{
(void)({ const Value t16766 = c2_16034; invoke(t16766, NM(119), SITE(10730), nullptr, uint32_t(0)); });
(void)({ const Value t16767 = c2_16034; ({ const Value t16768[] = {Value((num(element(ft_16132, 0.0)) - num(lt_16094))), ({ Value t16769 = element(ft_16132, 1.0); add(t16769, Value((num(lt_16094) * 0.8))); })}; invoke(t16767, NM(326), SITE(10731), t16768, uint32_t(2)); }); });
(void)({ const Value t16770 = c2_16034; ({ const Value t16771[] = {add(element(ft_16132, 0.0), t_16138), ({ Value t16772 = element(ft_16132, 1.0); add(t16772, Value((less(legs_16078, Value(0.0), 0) ? (num(t_16138) * 0.7) : 0.0))); })}; invoke(t16770, NM(276), SITE(10732), t16771, uint32_t(2)); }); });
(void)({ const Value t16773 = c2_16034; ({ const Value t16774[] = {({ Value t16775 = element(ft_16132, 0.0); add(t16775, Value((num(t_16138) * 0.2))); }), Value(({ Value t16776 = element(ft_16132, 1.0); (num(t16776) - (less(legs_16078, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16773, NM(276), SITE(10733), t16774, uint32_t(2)); }); });
(void)({ const Value t16777 = c2_16034; invoke(t16777, NM(277), SITE(10734), nullptr, uint32_t(0)); });
(void)({ const Value t16778 = get(c2_16034, NM(289), SITE(10735)); set(c2_16034, NM(27), t16778, SITE(10736)); t16778; });
(void)({ const Value t16779 = c2_16034; invoke(t16779, NM(204), SITE(10737), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 62855
Value w1250(const Call& c) { (void)c;   const Value c2_17008 = c.fn->held_()[0]; const Value PX_17011 = c.fn->held_()[1]; const Value X_17020 = c.fn->held_()[2]; const Value z_17018 = c.fn->held_()[3]; const Value PY_17012 = c.fn->held_()[4]; const Value world_17009 = c.fn->held_()[5];  const Value t19300 = listOf(c[0]); Value a2_17024 = element(t19300, 0.0); Value b_17025 = element(t19300, 1.0); Value q2_17026 = c[1]; 
return ({ const Value t19301 = c2_17008; const Value t19302 = element(t19301, (truthy(q2_17026) ? TX(257) : TX(258))); ({ Arr* t19303 = array(1); spread(t19303, f1249(a2_17024, b_17025, PX_17011, X_17020, z_17018, PY_17012, world_17009)); const Value t19303r = call(t19302, t19301, t19303->a, uint32_t(t19303->n)); keep(t19303); t19303r; }); });
}
// X 62868
Value w1254(const Call& c) { (void)c;   const Value PX_17035 = c.fn->held_()[0]; const Value i_17028 = c.fn->held_()[1]; const Value z_17042 = c.fn->held_()[2];  Value x_17044 = c[0]; 
return ({ const Value t19308[] = {add(get(i_17028, NM(103), SITE(12252)), x_17044), z_17042}; call(PX_17035, undefined, t19308, uint32_t(2)); });
}
// function 65125
Value w1512(const Call& c) { (void)c;     Value a2_17837 = c[0]; 
return get(a2_17837, NM(1144), SITE(14362));
}
// function 66470
static Sleeper g1670(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18198 = c.fn->held_()[0]; const Value v_18194 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25476 = a2_18198; ({ const Value t25477[] = {get(v_18194, NM(7), SITE(16335)), get(v_18194, NM(271), SITE(16336)), made(SHAPE(282), {Value(true)})}; invoke(t25476, NM(1136), SITE(16337), t25477, uint32_t(3)); }); })});
(void)({ const bool t25478 = true; set(a2_18198, NM(1144), Value(t25478), SITE(16338)); t25478; });
co_return undefined;
}
Value w1670(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1670(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// trip2 66556
static Sleeper g1687(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18229 = c[0]; Value kind3_18230 = c[1]; 
Value me_18231 = get(S44_18229, NM(1077), SITE(16458)); Value z_18232 = ({ Value t25666 = get(me_18231, NM(522), SITE(16459)); add(t25666, Value((truthy(({ const Value t25664 = G.RIGHT_2162; ({ const Value t25665[] = {get(get(S44_18229, NM(219), SITE(16460)), NM(104), SITE(16461))}; invoke(t25664, NM(443), SITE(16462), t25665, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_18233 = add(get(me_18231, NM(7), SITE(16463)), Value(0.25));
(void)({ const Value t25667 = S44_18229; ({ const Value t25668[] = {TX(1584), Value((-13.0)), me_18231}; invoke(t25667, NM(1122), SITE(16464), t25668, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25669 = S44_18229; ({ const Value t25670[] = {Value(0.75)}; invoke(t25669, NM(859), SITE(16465), t25670, uint32_t(1)); }); })});
Value a2_18234 = ({ const Value t25674 = ({ const Value t25671 = S44_18229; ({ const Value t25672[] = {({ Obj* t25673 = object(2); copyInto(t25673, G.DRIVER_2126); t25673->put(NM(83), TX(1087)); Value{t25673}; }), x_18233, z_18232}; invoke(t25671, NM(691), SITE(16466), t25672, uint32_t(3)); }); }); set(S44_18229, NM(60), t25674, SITE(16467)); t25674; });
(void)({ const double t25675 = 1.0; set(a2_18234, NM(370), Value(t25675), SITE(16468)); t25675; });
(void)({ const Value t25676 = S44_18229; ({ const Value t25677[] = {TX(1523), Value((-13.0)), me_18231, Value(0.7)}; invoke(t25676, NM(1122), SITE(16469), t25677, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25678 = S44_18229; ({ const Value t25679[] = {Value(1.0)}; invoke(t25678, NM(859), SITE(16470), t25679, uint32_t(1)); }); })});
if (equal(kind3_18230, TX(1115))) {
{
(void)(co_await Each{({ const Value t25680 = a2_18234; ({ const Value t25681[] = {get(G.WC_2131, NM(1083), SITE(16471)), get(G.Z_2175, NM(568), SITE(16472))}; invoke(t25680, NM(1136), SITE(16473), t25681, uint32_t(2)); }); })});
(void)({ const Value t25682 = S44_18229; ({ const Value t25683[] = {TX(1584), Value((-22.0)), a2_18234}; invoke(t25682, NM(1122), SITE(16474), t25683, uint32_t(3)); }); });
(void)({ const bool t25684 = true; set(a2_18234, NM(1167), Value(t25684), SITE(16475)); t25684; });
(void)({ const Value t25685 = S44_18229; ({ const Value t25686[] = {TX(1621), Value((-24.0)), made(SHAPE(288), {get(G.WC_2131, NM(1083), SITE(16476)), Value(25.0)}), Value(9.0)}; invoke(t25685, NM(1122), SITE(16477), t25686, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25687 = S44_18229; ({ const Value t25688[] = {({ const Value t25689 = S44_18229; ({ const Value t25690[] = {Value(15.0), Value(26.0)}; invoke(t25689, NM(126), SITE(16478), t25690, uint32_t(2)); }); })}; invoke(t25687, NM(859), SITE(16479), t25688, uint32_t(1)); }); })});
(void)({ const Value t25691 = S44_18229; ({ const Value t25692[] = {TX(1622), Value((-20.0)), a2_18234}; invoke(t25691, NM(1122), SITE(16480), t25692, uint32_t(3)); }); });
(void)({ const bool t25693 = false; set(a2_18234, NM(1167), Value(t25693), SITE(16481)); t25693; });
(void)(co_await Each{({ const Value t25694 = a2_18234; ({ const Value t25695[] = {TX(1137), Value(1.8), made(SHAPE(273), {Value((-1.0))})}; invoke(t25694, NM(1140), SITE(16482), t25695, uint32_t(3)); }); })});
}
} else {
{
Value T6_18235 = ({ const Value t25696 = get(S44_18229, NM(1093), SITE(16483)); ({ const Value t25697[] = {S44_18229, x_18233}; invoke(t25696, NM(1174), SITE(16484), t25697, uint32_t(2)); }); }); Value left_18236 = (truthy(T6_18235) ? Value(({ Value t25698 = get(a2_18234, NM(7), SITE(16485)); less(t25698, get(T6_18235, NM(7), SITE(16486)), 0); })) : Value(1.0)); Value X_18237 = (truthy(T6_18235) ? ({ Value t25699 = get(T6_18235, NM(7), SITE(16487)); add(t25699, Value((truthy(left_18236) ? (-G.SEAT2_2129) : G.SEAT2_2129))); }) : get(a2_18234, NM(7), SITE(16488))); Value back6_18238 = Value(function(w1688, "back6", 0, {S44_18229}, 2));
(void)(co_await Each{({ const Value t25700 = a2_18234; ({ const Value t25701[] = {X_18237, Value((G.TZ_2130 - 0.04)), made(SHAPE(335), {back6_18238})}; invoke(t25700, NM(1136), SITE(16489), t25701, uint32_t(3)); }); })});
if (!truthy(get(S44_18229, NM(158), SITE(16490)))) {
{
(void)({ const double t25702 = (truthy(left_18236) ? 1.0 : (-1.0)); set(a2_18234, NM(370), Value(t25702), SITE(16491)); t25702; });

(void)({ const Value t25704 = ({ const Value t25703 = (truthy(T6_18235) ? TX(1324) : TX(1083)); set(a2_18234, NM(361), t25703, SITE(16492)); t25703; }); set(a2_18234, NM(698), t25704, SITE(16493)); t25704; });
(void)({ const bool t25705 = true; set(S44_18229, NM(1175), Value(t25705), SITE(16494)); t25705; });
Value cup4_18240 = ({ const Value t25706 = S44_18229; ({ const Value t25707[] = {TX(1078), (truthy(T6_18235) ? ({ Value t25708 = get(T6_18235, NM(7), SITE(16495)); add(t25708, Value((truthy(left_18236) ? (-0.2) : 0.2))); }) : add(get(a2_18234, NM(7), SITE(16496)), Value(0.4))), Value((G.TZ_2130 - 0.06)), made(SHAPE(8), {Value((truthy(T6_18235) ? 0.77 : 0.0))})}; invoke(t25706, NM(411), SITE(16497), t25707, uint32_t(4)); }); });
if (truthy(T6_18235)) {
{
(void)(co_await Each{f1689(TX(1324), Value(3.0), undefined, S44_18229, a2_18234)});
while (!truthy(get(S44_18229, NM(158), SITE(16498)))) {
{
Value t_18245 = get(S44_18229, NM(174), SITE(16499)); Value L5_18246 = listed({TX(1324), TX(1324), TX(1467), TX(1467), TX(1623), TX(1468), TX(1324), (less(t_18245, Value(110.0), 1) ? TX(1469) : TX(1324)), (less(t_18245, Value(200.0), 1) ? TX(1469) : TX(1467))}); Value p_18247 = ({ const Value t25709 = S44_18229; ({ const Value t25710[] = {L5_18246}; invoke(t25709, NM(1137), SITE(16500), t25710, uint32_t(1)); }); });
(void)({ const bool t25711 = equal(p_18247, TX(1467)); set(cup4_18240, NM(1167), Value(t25711), SITE(16501)); t25711; });
(void)(co_await Each{({ Value t25716 = (equal(p_18247, TX(1469)) ? ({ const Value t25712 = S44_18229; ({ const Value t25713[] = {Value(18.0), Value(40.0)}; invoke(t25712, NM(126), SITE(16502), t25713, uint32_t(2)); }); }) : ({ const Value t25714 = S44_18229; ({ const Value t25715[] = {Value(5.0), Value(12.0)}; invoke(t25714, NM(126), SITE(16503), t25715, uint32_t(2)); }); })); f1689(p_18247, t25716, made(SHAPE(185), {(equal(p_18247, TX(1467)) ? TX(1078) : (equal(p_18247, TX(1623)) ? TX(1127) : (equal(p_18247, TX(1468)) ? TX(636) : ({ 0.0; undefined; })))), (equal(p_18247, TX(1623)) ? TX(1624) : ({ 0.0; undefined; }))}), S44_18229, a2_18234); })});
(void)({ const bool t25717 = false; set(cup4_18240, NM(1167), Value(t25717), SITE(16504)); t25717; });
}
}
}
} else {
while (!truthy(get(S44_18229, NM(158), SITE(16505)))) {
(void)(co_await Each{f1689(TX(1083), Value(8.0), undefined, S44_18229, a2_18234)});
}
}
(void)({ const bool t25718 = true; set(cup4_18240, NM(1144), Value(t25718), SITE(16506)); t25718; });
(void)({ const double t25719 = 0.0; set(a2_18234, NM(698), Value(t25719), SITE(16507)); t25719; });
(void)({ const Value t25720 = TX(509); set(a2_18234, NM(361), t25720, SITE(16508)); t25720; });
(void)({ const bool t25721 = false; set(S44_18229, NM(1175), Value(t25721), SITE(16509)); t25721; });
(void)(co_await Each{({ const Value t25722 = a2_18234; ({ const Value t25723[] = {TX(1182), Value(1.9)}; invoke(t25722, NM(1140), SITE(16510), t25723, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t25724 = true; set(S44_18229, NM(1176), Value(t25724), SITE(16511)); t25724; });
(void)(co_await Each{({ const Value t25725 = a2_18234; ({ const Value t25726[] = {x_18233, z_18232}; invoke(t25725, NM(1136), SITE(16512), t25726, uint32_t(2)); }); })});
(void)({ const double t25727 = 1.0; set(a2_18234, NM(370), Value(t25727), SITE(16513)); t25727; });
(void)({ const Value t25728 = S44_18229; ({ const Value t25729[] = {TX(1584), Value((-13.0)), me_18231}; invoke(t25728, NM(1122), SITE(16514), t25729, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25730 = S44_18229; ({ const Value t25731[] = {Value(0.8)}; invoke(t25730, NM(859), SITE(16515), t25731, uint32_t(1)); }); })});
(void)({ const bool t25732 = true; set(a2_18234, NM(1144), Value(t25732), SITE(16516)); t25732; });
(void)({ const Value t25733 = S44_18229; ({ const Value t25734[] = {TX(1523), Value((-12.0)), me_18231, Value(0.15)}; invoke(t25733, NM(1122), SITE(16517), t25734, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25735 = S44_18229; ({ const Value t25736[] = {Value(0.5)}; invoke(t25735, NM(859), SITE(16518), t25736, uint32_t(1)); }); })});
co_return undefined;
}
Value w1687(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1687(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66945
static Sleeper g1731(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18360 = c[0]; 
Value o_18361 = ({ const Value t26415 = S44_18360; ({ const Value t26416[] = {TX(1135), TX(13)}; invoke(t26415, NM(1138), SITE(16902), t26416, uint32_t(2)); }); }); Value d_18362 = ({ const Value t26417 = S44_18360; ({ const Value t26418[] = {({ const Value t26419[] = {S44_18360}; call(G.breed_2178, undefined, t26419, uint32_t(1)); }), o_18361, made(SHAPE(274), {Value(false)})}; invoke(t26417, NM(1139), SITE(16903), t26418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26420 = o_18361; ({ const Value t26421[] = {Value((num(get(S44_18360, NM(7), SITE(16904))) - 2.0)), get(S44_18360, NM(522), SITE(16905))}; invoke(t26420, NM(1136), SITE(16906), t26421, uint32_t(2)); }); })});
(void)({ const bool t26422 = true; set(d_18362, NM(1141), Value(t26422), SITE(16907)); t26422; });
(void)({ const Value t26423 = TX(1213); set(o_18361, NM(361), t26423, SITE(16908)); t26423; });
{ double i_18363 = 0.0;
for (; (i_18363 < 4.0); (i_18363 = (i_18363 + 1.0))) {
{
(void)(co_await Each{({ const Value t26425 = d_18362; ({ const Value t26426[] = {({ Value t26429 = get(S44_18360, NM(7), SITE(16909)); add(t26429, ({ const Value t26427 = S44_18360; ({ const Value t26428[] = {Value((-3.0)), Value(4.0)}; invoke(t26427, NM(126), SITE(16910), t26428, uint32_t(2)); }); })); }), ({ Value t26432 = get(S44_18360, NM(522), SITE(16911)); add(t26432, ({ const Value t26430 = S44_18360; ({ const Value t26431[] = {Value((-0.3)), Value(0.3)}; invoke(t26430, NM(126), SITE(16912), t26431, uint32_t(2)); }); })); }), made(SHAPE(271), {({ const Value t26433 = S44_18360; ({ const Value t26434[] = {Value(2.5), Value(5.0)}; invoke(t26433, NM(126), SITE(16913), t26434, uint32_t(2)); }); })})}; invoke(t26425, NM(1136), SITE(16914), t26426, uint32_t(3)); }); })});
if (truthy(({ const Value t26435 = S44_18360; ({ const Value t26436[] = {Value(0.5)}; invoke(t26435, NM(124), SITE(16915), t26436, uint32_t(1)); }); }))) {
(void)({ const Value t26437[] = {S44_18360, d_18362, Value((-17.0))}; call(G.bark_2179, undefined, t26437, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t26438[] = {S44_18360, d_18362, Value(1.0)}; call(G.sniff_7556, undefined, t26438, uint32_t(3)); })});
(void)({ const bool t26439 = true; set(d_18362, NM(1141), Value(t26439), SITE(16916)); t26439; });
}
} }
(void)({ const Value t26440 = S44_18360; ({ const Value t26441[] = {TX(1676), Value((-20.0)), o_18361}; invoke(t26440, NM(1122), SITE(16917), t26441, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26442 = o_18361; ({ const Value t26443[] = {TX(1239), Value(1.4)}; invoke(t26442, NM(1140), SITE(16918), t26443, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26444 = d_18362; ({ const Value t26445[] = {add(get(o_18361, NM(7), SITE(16919)), Value(0.7)), Value((num(get(S44_18360, NM(522), SITE(16920))) - 0.1)), made(SHAPE(271), {Value(5.0)})}; invoke(t26444, NM(1136), SITE(16921), t26445, uint32_t(3)); }); })});
(void)({ const bool t26446 = false; set(d_18362, NM(1141), Value(t26446), SITE(16922)); t26446; });
(void)(co_await Each{({ const Value t26447 = o_18361; ({ const Value t26448[] = {TX(1573), Value(1.4)}; invoke(t26447, NM(1140), SITE(16923), t26448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26449 = o_18361; ({ const Value t26450[] = {Value((-1.0))}; invoke(t26449, NM(143), SITE(16924), t26450, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67091
static Sleeper g1748(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18404 = c[0]; 
Value a2_18405 = ({ const Value t26720 = S44_18404; ({ const Value t26721[] = {({ const Value t26722 = S44_18404; ({ const Value t26723[] = {TX(53), TX(1122), TX(1123)}; invoke(t26722, NM(1137), SITE(17110), t26723, uint32_t(3)); }); }), ({ const Value t26724 = S44_18404; ({ const Value t26725[] = {TX(13), TX(9)}; invoke(t26724, NM(1137), SITE(17111), t26725, uint32_t(2)); }); })}; invoke(t26720, NM(1138), SITE(17112), t26721, uint32_t(2)); }); });
(void)({ const double t26726 = 2.0; set(a2_18405, NM(297), Value(t26726), SITE(17113)); t26726; });
(void)({ const Value t26727 = TX(1683); set(a2_18405, NM(597), t26727, SITE(17114)); t26727; });
(void)({ const Value t26728 = TX(1684); set(a2_18405, NM(588), t26728, SITE(17115)); t26728; });
(void)(co_await Each{({ const Value t26729 = a2_18405; ({ const Value t26730[] = {get(S44_18404, NM(7), SITE(17116)), get(S44_18404, NM(522), SITE(17117)), made(SHAPE(271), {Value(0.7)})}; invoke(t26729, NM(1136), SITE(17118), t26730, uint32_t(3)); }); })});
{ double i_18407 = 0.0;
for (; (i_18407 < 4.0); (i_18407 = (i_18407 + 1.0))) {
{
(void)(co_await Each{({ const Value t26732 = a2_18405; ({ const Value t26733[] = {TX(1418), ({ const Value t26734 = S44_18404; ({ const Value t26735[] = {Value(5.0), Value(10.0)}; invoke(t26734, NM(126), SITE(17119), t26735, uint32_t(2)); }); }), made(SHAPE(273), {Value((truthy(({ const Value t26736 = S44_18404; ({ const Value t26737[] = {Value(0.5)}; invoke(t26736, NM(124), SITE(17120), t26737, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t26732, NM(1140), SITE(17121), t26733, uint32_t(3)); }); })});
if (truthy(({ const Value t26738 = S44_18404; ({ const Value t26739[] = {Value(0.5)}; invoke(t26738, NM(124), SITE(17122), t26739, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26740 = a2_18405; ({ const Value t26741[] = {TX(1380), Value(4.0), made(SHAPE(182), {TX(1667)})}; invoke(t26740, NM(1140), SITE(17123), t26741, uint32_t(3)); }); })});
}
}
} }
Value b_18406 = ({ const Value t26742 = S44_18404; ({ const Value t26743[] = {TX(1403), TX(13)}; invoke(t26742, NM(1138), SITE(17124), t26743, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26744 = b_18406; ({ const Value t26745[] = {Value((num(get(S44_18404, NM(7), SITE(17125))) - 1.0)), get(S44_18404, NM(522), SITE(17126)), made(SHAPE(282), {Value(true)})}; invoke(t26744, NM(1136), SITE(17127), t26745, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26746 = S44_18404; ({ const Value t26747[] = {({ const Value t26748 = a2_18405; ({ const Value t26749[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26748, NM(1140), SITE(17128), t26749, uint32_t(3)); }); }), ({ const Value t26750 = b_18406; ({ const Value t26751[] = {TX(929), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26750, NM(1140), SITE(17129), t26751, uint32_t(3)); }); })}; invoke(t26746, NM(292), SITE(17130), t26747, uint32_t(2)); }); })});
(void)({ const Value t26752 = S44_18404; ({ const Value t26753[] = {({ const Value t26754 = b_18406; ({ const Value t26755[] = {Value((-1.0))}; invoke(t26754, NM(143), SITE(17131), t26755, uint32_t(1)); }); })}; invoke(t26752, NM(453), SITE(17132), t26753, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26756 = a2_18405; ({ const Value t26757[] = {Value(0.0), made(SHAPE(271), {Value(0.7)})}; invoke(t26756, NM(143), SITE(17133), t26757, uint32_t(2)); }); })});
co_return undefined;
}
Value w1748(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1748(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// neck 72160
Value f1949(double T6_19196, Value q2_19144, Value o_19143, Value c2_19138) { 
double L5_19197 = (({ Value t30399 = get(q2_19144, NM(226), SITE(19665)); (num(t30399) - num(element(get(q2_19144, NM(124), SITE(19666)), 1.0))); }) * 0.96); Value e_19198 = ({ const Value t30400 = get(o_19143, NM(1006), SITE(19667)); truthy(t30400) ? t30400 : Value(0.0); }); Value a2_19199 = (truthy(get(q2_19144, NM(162), SITE(19668))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19197 * 0.12))}), listed({Value(0.1), Value((L5_19197 * 0.55))}), listed({Value(0.14), Value((L5_19197 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L5_19197 * 0.22))}), listed({Value(0.1), Value((L5_19197 * 0.62))}), listed({Value(0.16), Value(L5_19197)})}));
(void)({ const Value t30401 = c2_19138; invoke(t30401, NM(119), SITE(19669), nullptr, uint32_t(0)); });
(void)({ const Value t30402 = c2_19138; ({ Arr* t30403 = array(1); spread(t30403, element(a2_19199, 0.0)); const Value t30403r = invoke(t30402, NM(326), SITE(19670), t30403->a, uint32_t(t30403->n)); keep(t30403); t30403r; }); });
if (truthy(({ const bool t30404 = less(e_19198, Value(0.5), 1); !t30404 ? Value(t30404) : get(q2_19144, NM(162), SITE(19671)); }))) {
{
(void)({ const Value t30405 = c2_19138; ({ const Value t30406[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_19144, NM(124), SITE(19672)), 1.0))) + 0.14))}; invoke(t30405, NM(338), SITE(19673), t30406, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t30407 = c2_19138; ({ const Value t30408[] = {element(element(a2_19199, 1.0), 0.0), element(element(a2_19199, 1.0), 1.0), element(element(a2_19199, 2.0), 0.0), element(element(a2_19199, 2.0), 1.0)}; invoke(t30407, NM(327), SITE(19674), t30408, uint32_t(4)); }); });
(void)({ const Value t30409 = c2_19138; ({ const Value t30410[] = {Value((num(element(element(a2_19199, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_19199, 3.0), 1.0)) * 0.86)), element(element(a2_19199, 3.0), 0.0), element(element(a2_19199, 3.0), 1.0)}; invoke(t30409, NM(327), SITE(19675), t30410, uint32_t(4)); }); });
}
}
(void)({ const double t30411 = T6_19196; set(c2_19138, NM(290), Value(t30411), SITE(19676)); t30411; });
(void)({ const Value t30412 = c2_19138; invoke(t30412, NM(291), SITE(19677), nullptr, uint32_t(0)); });
return (truthy(({ const bool t30413 = less(e_19198, Value(0.5), 1); !t30413 ? Value(t30413) : get(q2_19144, NM(162), SITE(19679)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_19144, NM(124), SITE(19678)), 1.0))) + 0.1))}) : element(a2_19199, 3.0));
}
// f3 73683
Value w1985(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19644 = c.fn->held_()[0]; const double W9_19634 = num(c.fn->held_()[1]); const double e_19645 = num(c.fn->held_()[2]);  Value x_19646 = c[0]; Value y_19647 = c[1]; Value o_19648 = c[2]; 
(void)({ const Value t31367[] = {x_19646, y_19647, o_19648}; call(q2_19644, undefined, t31367, uint32_t(3)); });
(void)(G.A_2290 = Value(({ Value t31371 = G.A_2290; (num(t31371) * ({ Value t31370 = ({ const Value t31368[] = {Value(Jmin(num(x_19646), (W9_19634 - num(x_19646)))), Value(0.0), Value(e_19645)}; call(G.ease_267, undefined, t31368, uint32_t(3)); }); (num(t31370) * (1.0 - num(({ const Value t31369[] = {y_19647, Value(0.95), Value(0.998)}; call(G.ease_267, undefined, t31369, uint32_t(3)); })))); })); })));
return undefined;
}
// spot7 74752
Value f2002(Value r4_20058, double gen_20059, Value stay_20034, Value STILL2_20037, Value da_20036, Value dz_20021, Value H7_20028) { Globals& G = *now_; if (missing(gen_20059)) gen_20059 = 0.0; 
if (truthy(({ const bool t32212 = !truthy(stay_20034); t32212 ? Value(t32212) : get(r4_20058, NM(775), SITE(20740)); }))) {
{
(void)({ const Value t32213 = get(r4_20058, NM(522), SITE(20741)); set(STILL2_20037, NM(883), t32213, SITE(20742)); t32213; });
(void)({ const double t32215 = (num(da_20036) * num(add(({ const Value t32214 = get(r4_20058, NM(522), SITE(20743)); truthy(t32214) ? t32214 : Value(0.0); }), dz_20021))); set(STILL2_20037, NM(171), Value(t32215), SITE(20744)); t32215; });
return STILL2_20037;
}
}
double span7_20060 = (num(get(r4_20058, NM(522), SITE(20745))) * 0.5); Value u_20061 = ({ Value t32222 = ({ double t32219 = ({ double t32217 = (num(({ Value t32216 = get(stay_20034, NM(762), SITE(20746)); add(t32216, element(get(H7_20028, NM(1308), SITE(20747)), 2.0)); })) / span7_20060); (t32217 + (num(get(r4_20058, NM(1291), SITE(20748))) * 0.618)); }); add(Value(t32219), ({ const Value t32218[] = {get(H7_20028, NM(516), SITE(20749)), Value(3150.0)}; call(G.hash_268, undefined, t32218, uint32_t(2)); })); }); add(t32222, ({ const Value t32221 = ({ Value t32220 = get(H7_20028, NM(1312), SITE(20750)); element(t32220, get(r4_20058, NM(1291), SITE(20751))); }); truthy(t32221) ? t32221 : Value(0.0); })); }); double n3_20062 = (std::floor(num(u_20061)) + gen_20059); double p_20063 = (num(u_20061) - n3_20062); double Z7_20064 = (num(get(r4_20058, NM(522), SITE(20752))) * (1.25 - (0.5 * p_20063))); double key7_20065 = ((num(get(r4_20058, NM(1291), SITE(20753))) * 4.0) + double(i32(n3_20062) & i32(3.0)));
Value q2_20066 = ({ const Value t32223 = get(stay_20034, NM(871), SITE(20754)); ({ const Value t32224[] = {Value(key7_20065)}; invoke(t32223, NM(75), SITE(20755), t32224, uint32_t(1)); }); });
if ((!truthy(q2_20066) || !equal(get(q2_20066, NM(126), SITE(20756)), Value(n3_20062)))) {
(void)({ const Value t32225 = get(stay_20034, NM(871), SITE(20757)); ({ const Value t32226[] = {Value(key7_20065), (q2_20066 = made(SHAPE(387), {Value(n3_20062), Value(Z7_20064), Value(0.0), Value(span7_20060)}))}; invoke(t32225, NM(76), SITE(20758), t32226, uint32_t(2)); }); });
}
if (!equal(get(q2_20066, NM(883), SITE(20759)), Value(Z7_20064))) {
{
(void)({ const Value t32227 = q2_20066; const Value t32229 = get(t32227, NM(1313), SITE(20760)); const Value t32230 = add(t32229, Value((num(da_20036) * (num(get(q2_20066, NM(883), SITE(20761))) - Z7_20064)))); set(t32227, NM(1313), t32230, SITE(20762)); t32230; });
(void)({ const double t32231 = Z7_20064; set(q2_20066, NM(883), Value(t32231), SITE(20763)); t32231; });
}
}
(void)({ Value t32234 = q2_20066; ({ const Value t32233 = ({ Value t32232 = get(q2_20066, NM(1313), SITE(20764)); add(t32232, Value((num(da_20036) * num(add(Value(Z7_20064), dz_20021))))); }); set(t32234, NM(171), t32233, SITE(20765)); t32233; }); });
(void)({ const double t32235 = p_20063; set(q2_20066, NM(124), Value(t32235), SITE(20766)); t32235; });
return q2_20066;
}
// cutface 79277
Value f2082(Value K2_20696, Value q2_20697, Value o_20698) { Globals& G = *now_; 
const Value t33385 = K2_20696; needObject(t33385); Value c2_20699 = get(t33385, NM(186), SITE(21526)); Value css12_20700 = get(t33385, NM(479), SITE(21527)); Value mixc18_20701 = get(t33385, NM(480), SITE(21528)); Value L5_20702 = get(t33385, NM(207), SITE(21529)); Value PX_20703 = get(t33385, NM(523), SITE(21530)); Value PY_20704 = get(t33385, NM(524), SITE(21531)); Value world_20705 = get(t33385, NM(515), SITE(21532)); Value frost_20706 = get(t33385, NM(512), SITE(21533)); Value white2_20707 = get(t33385, NM(559), SITE(21534)); const Value t33386 = o_20698; needObject(t33386); Value pts3_20708 = get(t33386, NM(562), SITE(21535)); Value z_20709 = get(t33386, NM(522), SITE(21536)); Value m3_20710 = get(t33386, NM(302), SITE(21537)); Value a2_20711 = get(t33386, NM(60), SITE(21538)); Value b_20712 = get(t33386, NM(129), SITE(21539)); Value top3_20713 = get(t33386, NM(13), SITE(21540)); Value col_20714 = get(t33386, NM(178), SITE(21541)); Value ground9_20715 = get(t33386, NM(611), SITE(21542)); Value sno_20716 = get(t33386, NM(1405), SITE(21543)); Value crisp_20717 = get(t33386, NM(1406), SITE(21544)); Value blur3_20718 = get(t33386, NM(1407), SITE(21545)); bool soil_20719 = ({ Value t33388 = ({ const Value t33387[] = {get(get(world_20705, NM(104), SITE(21546)), NM(80), SITE(21547)), get(q2_20697, NM(83), SITE(21548))}; call(G.soilOf2_2542, undefined, t33387, uint32_t(2)); }); !equal(t33388, ({ 0.0; undefined; })); }); Value sd_20720 = get(world_20705, NM(516), SITE(21549)); Value dip2_20722 = (soil_20719 ? Value(0.0) : get(q2_20697, NM(1073), SITE(21550))); double mid6_20723 = (num(({ Value t33389 = get(q2_20697, NM(60), SITE(21551)); add(t33389, get(q2_20697, NM(129), SITE(21552))); })) / 2.0); double day17_20724 = (0.3 + (0.7 * num(get(L5_20702, NM(502), SITE(21553))))); double high4_20725 = ((num(get(q2_20697, NM(227), SITE(21554))) * 1.35) + 0.4);
double yt_20726 = 1000000000.0; double yb_20727 = (-1000000000.0);
for (Walk t33390(pts3_20708); t33390.next();) { Value p_20737 = t33390.now();
{
(void)(yt_20726 = ({ double t33392 = yt_20726; Jmin(t33392, ({ Value t33391 = element(p_20737, 1.0); (num(t33391) - num(element(p_20737, 2.0))); })); }));
(void)(yb_20727 = ({ double t33393 = yb_20727; Jmax(t33393, num(element(p_20737, 1.0))); }));
}
}
Value x02_20728 = element(element(pts3_20708, 0.0), 0.0); Value x12_20729 = element(({ const Value t33394 = pts3_20708; ({ const Value t33395[] = {Value((-1.0))}; invoke(t33394, NM(81), SITE(21555), t33395, uint32_t(1)); }); }), 0.0);
{
Value g_20738 = ({ const Value t33396 = c2_20699; ({ const Value t33397[] = {Value(0.0), Value(yt_20726), Value(0.0), Value(yb_20727)}; invoke(t33396, NM(301), SITE(21556), t33397, uint32_t(4)); }); });
(void)({ const Value t33398 = g_20738; ({ const Value t33399[] = {Value(0.0), ({ const Value t33400[] = {({ const Value t33401[] = {col_20714, listed({Value(226.0), Value(208.0), Value(176.0)}), Value(0.1)}; call(mixc18_20701, undefined, t33401, uint32_t(3)); }), Value((0.55 * day17_20724))}; call(css12_20700, undefined, t33400, uint32_t(2)); })}; invoke(t33398, NM(45), SITE(21557), t33399, uint32_t(2)); }); });
(void)({ const Value t33402 = g_20738; ({ const Value t33403[] = {Value(0.45), ({ const Value t33404[] = {col_20714, Value(0.0)}; call(css12_20700, undefined, t33404, uint32_t(2)); })}; invoke(t33402, NM(45), SITE(21558), t33403, uint32_t(2)); }); });
(void)({ const Value t33405 = g_20738; ({ const Value t33406[] = {Value(1.0), ({ const Value t33407[] = {({ const Value t33408[] = {col_20714, G.BLACK7_2540, Value(0.55)}; call(mixc18_20701, undefined, t33408, uint32_t(3)); }), Value(0.62)}; call(css12_20700, undefined, t33407, uint32_t(2)); })}; invoke(t33405, NM(45), SITE(21559), t33406, uint32_t(2)); }); });
(void)({ const Value t33409 = g_20738; set(c2_20699, NM(27), t33409, SITE(21560)); t33409; });
(void)({ const Value t33410 = c2_20699; ({ const Value t33411[] = {x02_20728, Value((yt_20726 - 1.0)), Value((num(x12_20729) - num(x02_20728))), Value((({ double t33412 = yb_20727; (t33412 - yt_20726); }) + 4.0))}; invoke(t33410, NM(46), SITE(21561), t33411, uint32_t(4)); }); });
}

if (soil_20719) {
{
double v_20745 = (1.1 + (2.2 * num(({ const Value t33413[] = {get(q2_20697, NM(532), SITE(21562)), Value(31.0)}; call(G.hash_268, undefined, t33413, uint32_t(2)); }))));
(void)({ Value t33416 = Value(function(w2086, "", 1, {Value(v_20745), sd_20720, m3_20710}, 2)); Value t33417 = Value(function(w2087, "", 1, {sd_20720}, 2)); f2084(t33416, t33417, ({ const Value t33414[] = {({ const Value t33415[] = {col_20714, listed({Value(92.0), Value(74.0), Value(58.0)}), Value(0.6)}; call(mixc18_20701, undefined, t33415, uint32_t(3)); }), Value((0.3 * day17_20724))}; call(css12_20700, undefined, t33414, uint32_t(2)); }), c2_20699, pts3_20708, m3_20710); });
if (less(({ const Value t33418[] = {get(q2_20697, NM(532), SITE(21563)), Value(32.0)}; call(G.hash_268, undefined, t33418, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ Value t33421 = Value(function(w2088, "", 1, {Value(v_20745), sd_20720, m3_20710}, 2)); Value t33422 = Value(function(w2089, "", 1, {sd_20720}, 2)); f2084(t33421, t33422, ({ const Value t33419[] = {({ const Value t33420[] = {col_20714, listed({Value(214.0), Value(180.0), Value(124.0)}), Value(0.55)}; call(mixc18_20701, undefined, t33420, uint32_t(3)); }), Value((0.3 * day17_20724))}; call(css12_20700, undefined, t33419, uint32_t(2)); }), c2_20699, pts3_20708, m3_20710); });
}
}
} else {
{ Box* e_20750 = box(Value((-9.0)));
for (bool t33423 = false;; t33423 = true) { if (t33423) { e_20750 = box(e_20750->v); (e_20750->v = Value((num(e_20750->v) + 1.0)));
 } if (!less(e_20750->v, Value(14.0), 0)) break;
{
double base11_20751 = ({ double t33425 = (num(e_20750->v) * 1.35); (t33425 + (0.7 * num(({ const Value t33424[] = {get(q2_20697, NM(532), SITE(21564)), e_20750->v}; call(G.hash_268, undefined, t33424, uint32_t(2)); })))); }); Value t_20752 = ({ const Value t33426[] = {get(q2_20697, NM(532), SITE(21565)), e_20750->v, Value(2.0)}; call(G.hash_268, undefined, t33426, uint32_t(3)); });
(void)({ Value t33430 = Value(function(w2090, "", 1, {Value(base11_20751), Value(mid6_20723), dip2_20722, sd_20720, Value(reinterpret_cast<uint64_t>(e_20750), 0), m3_20710}, 2)); Value t33431 = Value(function(w2091, "", 1, {t_20752, sd_20720, Value(reinterpret_cast<uint64_t>(e_20750), 0)}, 2)); f2084(t33430, t33431, ({ const Value t33427[] = {(less(t_20752, Value(0.5), 0) ? ({ const Value t33428[] = {col_20714, G.BLACK7_2540, Value(0.4)}; call(mixc18_20701, undefined, t33428, uint32_t(3)); }) : ({ const Value t33429[] = {col_20714, listed({Value(222.0), Value(204.0), Value(172.0)}), Value(0.42)}; call(mixc18_20701, undefined, t33429, uint32_t(3)); })), Value(((0.1 + ((0.22 * std::fabs((num(t_20752) - 0.5))) * 2.0)) * day17_20724))}; call(css12_20700, undefined, t33427, uint32_t(2)); }), c2_20699, pts3_20708, m3_20710); });
}
} }
}
double side8_20731 = ({ Value t33436 = ({ const Value t33432[] = {({ const Value t33433 = get(L5_20702, NM(271), SITE(21566)); truthy(t33433) ? t33433 : Value(0.0); }), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t33432, uint32_t(3)); }); (num(t33436) * num(({ const Value t33434[] = {add(({ const Value t33435 = get(L5_20702, NM(513), SITE(21567)); truthy(t33435) ? t33435 : Value(0.0); }), Value(0.3))}; call(G.clamp4_264, undefined, t33434, uint32_t(1)); }))); }); double see3_20732 = ((0.4 + (0.6 * num(crisp_20717))) * day17_20724); Value tones_20733 = listed({Value(array()), Value(array())});
if (!soil_20719) {
{
double G23_20761 = 3.4; Value joints_20762 = Value(array());
{ double e_20765 = (-9.0);
for (; (e_20765 < 14.0); (e_20765 = (e_20765 + 1.0))) {
{ double i_20766 = (std::floor((num(a2_20711) / G23_20761)) - 1.0);
for (; ({ double t33439 = i_20766; (t33439 <= (num(b_20712) / G23_20761)); }); (i_20766 = (i_20766 + 1.0))) {
{
Value R6_20767 = ({ const Value t33440[] = {get(q2_20697, NM(532), SITE(21568)), Value(e_20765), Value(i_20766)}; call(G.hash_268, undefined, t33440, uint32_t(3)); });
if (less(R6_20767, Value(0.3), 1)) {
{
if (less(R6_20767, Value(0.62), 0)) {
(void)({ const Value t33441 = joints_20762; ({ const Value t33442[] = {listed({Value((({ double t33444 = i_20766; (t33444 + (0.5 * num(({ const Value t33443[] = {add(sd_20720, Value(e_20765)), Value(1090.0), Value(i_20766)}; call(G.hash_268, undefined, t33443, uint32_t(3)); })))); }) * G23_20761)), Value(e_20765), Value(((num(({ const Value t33445[] = {add(sd_20720, Value(e_20765)), Value(1092.0), Value(i_20766)}; call(G.hash_268, undefined, t33445, uint32_t(3)); })) - 0.5) * 0.5))})}; invoke(t33441, NM(2), SITE(21569), t33442, uint32_t(1)); }); });
}
continue;
}
}
double X_20768 = (({ double t33447 = i_20766; (t33447 + (0.5 * num(({ const Value t33446[] = {add(sd_20720, Value(e_20765)), Value(1090.0), Value(i_20766)}; call(G.hash_268, undefined, t33446, uint32_t(3)); })))); }) * G23_20761); double W9_20769 = (G23_20761 * (0.45 + (0.8 * num(({ const Value t33448[] = {add(sd_20720, Value(e_20765)), Value(1091.0), Value(i_20766)}; call(G.hash_268, undefined, t33448, uint32_t(3)); }))))); double lo_20770 = f2095(Value(e_20765), Value(X_20768), q2_20697, mid6_20723, dip2_20722, sd_20720); double hi_20771 = f2095(Value((e_20765 + 1.0)), Value(X_20768), q2_20697, mid6_20723, dip2_20722, sd_20720); double lean6_20772 = ((num(({ const Value t33449[] = {add(sd_20720, Value(e_20765)), Value(1092.0), Value(i_20766)}; call(G.hash_268, undefined, t33449, uint32_t(3)); })) - 0.5) * 0.5);
if ((((hi_20771 < 0.0) || (lo_20770 > high4_20725)) || ((hi_20771 - lo_20770) < 0.4))) {
continue;
}
double mid__20773 = (X_20768 + (W9_20769 * (0.35 + (0.3 * num(({ const Value t33450[] = {add(sd_20720, Value(e_20765)), Value(1093.0), Value(i_20766)}; call(G.hash_268, undefined, t33450, uint32_t(3)); }))))));
(void)({ const Value t33451 = element(tones_20733, (less(R6_20767, Value(0.15), 0) ? 0.0 : 1.0)); ({ const Value t33452[] = {listed({f2092(Value(X_20768), Value(lo_20770), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value(mid__20773), Value(f2095(Value(e_20765), Value(mid__20773), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value((X_20768 + W9_20769)), Value(f2095(Value(e_20765), Value((X_20768 + W9_20769)), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value(((X_20768 + W9_20769) + lean6_20772)), Value(f2095(Value((e_20765 + 1.0)), Value(((X_20768 + W9_20769) + lean6_20772)), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705), f2092(Value((X_20768 + lean6_20772)), Value(f2095(Value((e_20765 + 1.0)), Value((X_20768 + lean6_20772)), q2_20697, mid6_20723, dip2_20722, sd_20720)), PX_20703, z_20709, m3_20710, PY_20704, world_20705)})}; invoke(t33451, NM(2), SITE(21570), t33452, uint32_t(1)); }); });
}
} }
} }
{ Box* e_20774 = box(Value((-9.0)));
for (bool t33453 = false;; t33453 = true) { if (t33453) { e_20774 = box(e_20774->v); (e_20774->v = Value((num(e_20774->v) + 1.0)));
 } if (!less(e_20774->v, Value(14.0), 0)) break;
if (less(({ const Value t33454[] = {get(q2_20697, NM(532), SITE(21571)), e_20774->v, Value(5.0)}; call(G.hash_268, undefined, t33454, uint32_t(3)); }), Value(0.7), 0)) {
{

(void)({ const Value t33455 = c2_20699; invoke(t33455, NM(119), SITE(21572), nullptr, uint32_t(0)); });
(void)({ const Value t33456 = pts3_20708; ({ const Value t33457[] = {Value(function(w2097, "", 2, {c2_20699, Value(reinterpret_cast<uint64_t>(e_20774), 0), m3_20710, q2_20697, Value(mid6_20723), dip2_20722, sd_20720}, 2))}; invoke(t33456, NM(21), SITE(21573), t33457, uint32_t(1)); }); });
{ Value i_20779 = lengthOf(pts3_20708, SITE(21574));
for (; truthy(({ const double t33459 = num(i_20779); i_20779 = Value((t33459 - 1.0)); t33459; })); ) {
(void)({ const Value t33460 = c2_20699; ({ const Value t33461[] = {element(element(pts3_20708, i_20779), 0.0), Value(({ Value t33464 = element(element(pts3_20708, i_20779), 1.0); (num(t33464) - (({ double t33463 = ({ Value t33462 = e_20774->v; f2095(t33462, element(element(pts3_20708, i_20779), 3.0), q2_20697, mid6_20723, dip2_20722, sd_20720); }); (t33463 - f2096(element(element(pts3_20708, i_20779), 3.0), sd_20720, e_20774)); }) * num(m3_20710))); }))}; invoke(t33460, NM(276), SITE(21575), t33461, uint32_t(2)); }); });
} }
(void)({ const Value t33465 = c2_20699; invoke(t33465, NM(277), SITE(21576), nullptr, uint32_t(0)); });
(void)({ const Value t33468 = ({ const Value t33466[] = {({ const Value t33467[] = {col_20714, G.BLACK7_2540, Value(0.6)}; call(mixc18_20701, undefined, t33467, uint32_t(3)); }), Value((0.55 * see3_20732))}; call(css12_20700, undefined, t33466, uint32_t(2)); }); set(c2_20699, NM(27), t33468, SITE(21577)); t33468; });
(void)({ const Value t33469 = c2_20699; invoke(t33469, NM(204), SITE(21578), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const Value t33470 = c2_20699; invoke(t33470, NM(119), SITE(21579), nullptr, uint32_t(0)); });
for (Walk t33471(joints_20762); t33471.next();) { const Value t33472 = listOf(t33471.now()); Value X_20780 = element(t33472, 0.0); Value e_20781 = element(t33472, 1.0); Value lean6_20782 = element(t33472, 2.0);
{
double v_20783 = f2095(e_20781, X_20780, q2_20697, mid6_20723, dip2_20722, sd_20720); double v2_20784 = ({ Value t33473 = add(e_20781, Value(1.0)); f2095(t33473, add(X_20780, lean6_20782), q2_20697, mid6_20723, dip2_20722, sd_20720); });
if (((v2_20784 < 0.0) || (v_20783 > high4_20725))) {
continue;
}
Value p_20785 = f2092(X_20780, Value(v_20783), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value q__20786 = f2092(add(add(X_20780, Value((num(lean6_20782) * 0.3))), Value(0.12)), Value(((v_20783 + v2_20784) / 2.0)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value n3_20787 = f2092(add(X_20780, lean6_20782), Value(v2_20784), PX_20703, z_20709, m3_20710, PY_20704, world_20705);
(void)({ const Value t33474 = c2_20699; ({ const Value t33475[] = {element(p_20785, 0.0), element(p_20785, 1.0)}; invoke(t33474, NM(326), SITE(21580), t33475, uint32_t(2)); }); });
(void)({ const Value t33476 = c2_20699; ({ const Value t33477[] = {element(q__20786, 0.0), element(q__20786, 1.0)}; invoke(t33476, NM(276), SITE(21581), t33477, uint32_t(2)); }); });
(void)({ const Value t33478 = c2_20699; ({ const Value t33479[] = {element(n3_20787, 0.0), element(n3_20787, 1.0)}; invoke(t33478, NM(276), SITE(21582), t33479, uint32_t(2)); }); });
}
}
(void)({ const Value t33482 = ({ const Value t33480[] = {({ const Value t33481[] = {col_20714, G.BLACK7_2540, Value(0.5)}; call(mixc18_20701, undefined, t33481, uint32_t(3)); }), Value((0.5 * see3_20732))}; call(css12_20700, undefined, t33480, uint32_t(2)); }); set(c2_20699, NM(289), t33482, SITE(21583)); t33482; });
(void)({ const double t33483 = Jmax(0.6, (0.05 * num(m3_20710))); set(c2_20699, NM(290), Value(t33483), SITE(21584)); t33483; });
(void)({ const Value t33484 = c2_20699; invoke(t33484, NM(291), SITE(21585), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t33485 = c2_20699; invoke(t33485, NM(119), SITE(21586), nullptr, uint32_t(0)); });
double G23_20788 = 4.4;
{ double i_20789 = (std::floor((num(a2_20711) / G23_20788)) - 1.0);
for (; ({ double t33487 = i_20789; (t33487 <= ((num(b_20712) / G23_20788) + 1.0)); }); (i_20789 = (i_20789 + 1.0))) {
{
if (less(({ const Value t33488[] = {get(q2_20697, NM(532), SITE(21587)), Value(i_20789), Value(7.0)}; call(G.hash_268, undefined, t33488, uint32_t(3)); }), Value(0.55), 1)) {
continue;
}
double X_20790 = (({ double t33490 = i_20789; (t33490 + (0.7 * num(({ const Value t33489[] = {sd_20720, Value(1095.0), Value(i_20789)}; call(G.hash_268, undefined, t33489, uint32_t(3)); })))); }) * G23_20788); Value t_20791 = ({ const Value t33491[] = {Value(X_20790)}; call(top3_20713, undefined, t33491, uint32_t(1)); }); Value h4_20792 = ({ const Value t33492[] = {sd_20720, Value(1096.0), Value(i_20789)}; call(G.hash_268, undefined, t33492, uint32_t(3)); }); double H7_20793 = (num(t_20791) * (0.4 + (0.42 * num(({ const Value t33493[] = {sd_20720, Value(1097.0), Value(i_20789)}; call(G.hash_268, undefined, t33493, uint32_t(3)); }))))); double sw_20794 = (num(({ const Value t33494[] = {sd_20720, Value(1098.0), Value(i_20789)}; call(G.hash_268, undefined, t33494, uint32_t(3)); })) - 0.5); double w_20795 = (0.05 + (0.09 * num(h4_20792)));
if (less(t_20791, Value(2.0), 0)) {
continue;
}
Value P15_20796 = ({ const Value t33495 = listed({listed({Value((sw_20794 * 0.9)), Value(H7_20793)}), listed({Value(((sw_20794 * 0.5) + 0.16)), Value((H7_20793 * 0.74))}), listed({Value(((sw_20794 * 0.5) - 0.1)), Value((H7_20793 * 0.5))}), listed({Value(((sw_20794 * 0.1) + 0.12)), Value((H7_20793 * 0.25))}), listed({Value(0.0), Value(0.0)})}); ({ const Value t33496[] = {Value(function(w2098, "", 1, {Value(X_20790)}, 2))}; invoke(t33495, NM(16), SITE(21588), t33496, uint32_t(1)); }); });
(void)({ const Value t33497 = P15_20796; ({ const Value t33498[] = {Value(function(w2099, "", 2, {Value(w_20795), c2_20699, PX_20703, z_20709, m3_20710, PY_20704, world_20705}, 2))}; invoke(t33497, NM(21), SITE(21589), t33498, uint32_t(1)); }); });
{ double e_20803 = 4.0;
for (; (e_20803 >= 0.0); (e_20803 = (e_20803 - 1.0))) {
{
Value g_20804 = ({ Value t33501 = ({ Value t33500 = element(element(P15_20796, e_20803), 0.0); add(t33500, Value(((w_20795 * e_20803) / 4.0))); }); f2092(t33501, element(element(P15_20796, e_20803), 1.0), PX_20703, z_20709, m3_20710, PY_20704, world_20705); });
(void)({ const Value t33502 = c2_20699; ({ const Value t33503[] = {element(g_20804, 0.0), element(g_20804, 1.0)}; invoke(t33502, NM(276), SITE(21590), t33503, uint32_t(2)); }); });
}
} }
if (less(h4_20792, Value(0.45), 1)) {
{
Value u_20805 = ({ Value t33504 = element(element(P15_20796, 2.0), 0.0); f2092(t33504, element(element(P15_20796, 2.0), 1.0), PX_20703, z_20709, m3_20710, PY_20704, world_20705); }); Value v_20806 = f2092(Value((X_20790 + (((sw_20794 > 0.0) ? (-1.0) : 1.0) * (0.5 + (0.4 * num(h4_20792)))))), Value((H7_20793 * 0.8)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value k_20807 = ({ Value t33505 = add(element(element(P15_20796, 2.0), 0.0), Value(0.1)); f2092(t33505, Value((num(element(element(P15_20796, 2.0), 1.0)) - 0.3)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); });
(void)({ const Value t33506 = c2_20699; ({ const Value t33507[] = {element(u_20805, 0.0), element(u_20805, 1.0)}; invoke(t33506, NM(326), SITE(21591), t33507, uint32_t(2)); }); });
(void)({ const Value t33508 = c2_20699; ({ const Value t33509[] = {element(v_20806, 0.0), element(v_20806, 1.0)}; invoke(t33508, NM(276), SITE(21592), t33509, uint32_t(2)); }); });
(void)({ const Value t33510 = c2_20699; ({ const Value t33511[] = {element(k_20807, 0.0), element(k_20807, 1.0)}; invoke(t33510, NM(276), SITE(21593), t33511, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33514 = ({ const Value t33512[] = {({ const Value t33513[] = {col_20714, G.BLACK7_2540, Value(0.45)}; call(mixc18_20701, undefined, t33513, uint32_t(3)); }), Value((0.38 * see3_20732))}; call(css12_20700, undefined, t33512, uint32_t(2)); }); set(c2_20699, NM(27), t33514, SITE(21594)); t33514; });
(void)({ const Value t33515 = c2_20699; invoke(t33515, NM(204), SITE(21595), nullptr, uint32_t(0)); });
for (Walk t33516(listed({Value(0.0), Value(1.0)})); t33516.next();) { Value o2_20808 = t33516.now();
{
(void)({ const Value t33517 = c2_20699; invoke(t33517, NM(119), SITE(21596), nullptr, uint32_t(0)); });
double G24_20809 = 7.5;
{ double i_20810 = (std::floor((num(a2_20711) / G24_20809)) - 1.0);
for (; ({ double t33519 = i_20810; (t33519 <= ((num(b_20712) / G24_20809) + 1.0)); }); (i_20810 = (i_20810 + 1.0))) {
{
if (less(({ const Value t33520[] = {get(q2_20697, NM(532), SITE(21597)), Value(i_20810), Value(8.0)}; call(G.hash_268, undefined, t33520, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20811 = (({ double t33522 = i_20810; (t33522 + (0.6 * num(({ const Value t33521[] = {sd_20720, Value(1099.0), Value(i_20810)}; call(G.hash_268, undefined, t33521, uint32_t(3)); })))); }) * G24_20809); Value t_20812 = ({ const Value t33523[] = {Value(X_20811)}; call(top3_20713, undefined, t33523, uint32_t(1)); }); double W9_20813 = (1.6 + (2.4 * num(({ const Value t33524[] = {sd_20720, Value(1100.0), Value(i_20810)}; call(G.hash_268, undefined, t33524, uint32_t(3)); })))); double H7_20814 = ({ double t33526 = (num(t_20812) * 0.5); Jmin(t33526, (W9_20813 * (0.24 + (0.16 * num(({ const Value t33525[] = {sd_20720, Value(1101.0), Value(i_20810)}; call(G.hash_268, undefined, t33525, uint32_t(3)); })))))); }); Value l_20815 = f2092(Value((X_20811 - W9_20813)), Value((-0.1)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value r__20816 = f2092(Value((X_20811 + W9_20813)), Value((-0.1)), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value h4_20817 = f2092(Value(X_20811), Value(H7_20814), PX_20703, z_20709, m3_20710, PY_20704, world_20705); Value f__20818 = f2092(Value((X_20811 + (0.25 * W9_20813))), Value((-0.1)), PX_20703, z_20709, m3_20710, PY_20704, world_20705);
if (less(t_20812, Value(2.0), 0)) {
continue;
}
(void)({ const Value t33527 = c2_20699; ({ const Value t33528[] = {element(h4_20817, 0.0), element(h4_20817, 1.0)}; invoke(t33527, NM(326), SITE(21598), t33528, uint32_t(2)); }); });
if (equal(o2_20808, Value(((side8_20731 >= 0.0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t33529 = c2_20699; ({ const Value t33530[] = {Value(({ Value t33531 = element(h4_20817, 0.0); (num(t33531) - ((W9_20813 * 0.42) * num(m3_20710))); })), element(h4_20817, 1.0), Value(({ Value t33532 = element(h4_20817, 0.0); (num(t33532) - ((W9_20813 * 0.55) * num(m3_20710))); })), ({ Value t33533 = element(h4_20817, 1.0); add(t33533, Value(((H7_20814 * 0.92) * num(m3_20710)))); }), element(l_20815, 0.0), element(l_20815, 1.0)}; invoke(t33529, NM(338), SITE(21599), t33530, uint32_t(6)); }); });
(void)({ const Value t33534 = c2_20699; ({ const Value t33535[] = {element(f__20818, 0.0), element(f__20818, 1.0)}; invoke(t33534, NM(276), SITE(21600), t33535, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t33536 = c2_20699; ({ const Value t33537[] = {({ Value t33538 = element(h4_20817, 0.0); add(t33538, Value(((W9_20813 * 0.42) * num(m3_20710)))); }), element(h4_20817, 1.0), ({ Value t33539 = element(h4_20817, 0.0); add(t33539, Value(((W9_20813 * 0.55) * num(m3_20710)))); }), ({ Value t33540 = element(h4_20817, 1.0); add(t33540, Value(((H7_20814 * 0.92) * num(m3_20710)))); }), element(r__20816, 0.0), element(r__20816, 1.0)}; invoke(t33536, NM(338), SITE(21601), t33537, uint32_t(6)); }); });
(void)({ const Value t33541 = c2_20699; ({ const Value t33542[] = {element(f__20818, 0.0), element(f__20818, 1.0)}; invoke(t33541, NM(276), SITE(21602), t33542, uint32_t(2)); }); });
}
}
(void)({ const Value t33543 = c2_20699; invoke(t33543, NM(277), SITE(21603), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t33547 = ({ const Value t33544[] = {(truthy(o2_20808) ? ({ const Value t33545[] = {col_20714, G.BLACK7_2540, Value(0.16)}; call(mixc18_20701, undefined, t33545, uint32_t(3)); }) : ({ const Value t33546[] = {col_20714, listed({Value(226.0), Value(204.0), Value(168.0)}), Value((0.13 * day17_20724))}; call(mixc18_20701, undefined, t33546, uint32_t(3)); })), Value(0.92)}; call(css12_20700, undefined, t33544, uint32_t(2)); }); set(c2_20699, NM(27), t33547, SITE(21604)); t33547; });
(void)({ const Value t33548 = c2_20699; invoke(t33548, NM(204), SITE(21605), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t33549 = tones_20733; ({ const Value t33550[] = {Value(function(w2100, "", 2, {Value(side8_20731), Value(see3_20732), c2_20699, css12_20700, mixc18_20701, col_20714}, 2))}; invoke(t33549, NM(21), SITE(21606), t33550, uint32_t(1)); }); });
if (less(crisp_20717, Value(0.04), 1)) {
{
Value deep4_20824 = ({ const Value t33551[] = {col_20714, G.BLACK7_2540, Value(0.52)}; call(mixc18_20701, undefined, t33551, uint32_t(3)); }); Value up6_20825 = listed({Value(226.0), Value(214.0), Value(190.0)});
if (!soil_20719) {
for (Walk t33552(listed({Value(0.0), Value(1.0)})); t33552.next();) { Value lit8_20837 = t33552.now();
{
(void)({ const Value t33553 = c2_20699; invoke(t33553, NM(119), SITE(21607), nullptr, uint32_t(0)); });
(void)f2102(3.1, 1020.0, 0.34, Value(function(w2103, "", 3, {sd_20720, m3_20710, lit8_20837, dip2_20722, c2_20699, PX_20703, z_20709, PY_20704, world_20705}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)({ const Value t33556 = ({ const Value t33554[] = {(truthy(lit8_20837) ? ({ const Value t33555[] = {col_20714, up6_20825, Value((0.4 * day17_20724))}; call(mixc18_20701, undefined, t33555, uint32_t(3)); }) : deep4_20824), Value(((truthy(lit8_20837) ? 0.35 : 0.62) * num(crisp_20717)))}; call(css12_20700, undefined, t33554, uint32_t(2)); }); set(c2_20699, NM(27), t33556, SITE(21608)); t33556; });
(void)({ const Value t33557 = c2_20699; invoke(t33557, NM(204), SITE(21609), nullptr, uint32_t(0)); });
}
}
}
if (soil_20719) {
{
Value S44_20848 = Value(array()); double line10_20849 = (1.1 + (2.2 * num(({ const Value t33558[] = {get(q2_20697, NM(532), SITE(21610)), Value(31.0)}; call(G.hash_268, undefined, t33558, uint32_t(2)); }))));
(void)f2102(0.62, 1030.0, 0.5, Value(function(w2104, "", 3, {sd_20720, Value(line10_20849), S44_20848}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)f2102(1.25, 1040.0, 0.55, Value(function(w2105, "", 3, {sd_20720, S44_20848}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
Value tint4_20851 = listed({({ const Value t33559[] = {({ const Value t33560[] = {({ const Value t33561 = L5_20702; ({ const Value t33562[] = {listed({Value(150.0), Value(142.0), Value(128.0)})}; invoke(t33561, NM(193), SITE(21611), t33562, uint32_t(1)); }); }), Value(0.2)}; call(frost_20706, undefined, t33560, uint32_t(2)); }), col_20714, Value(0.35)}; call(mixc18_20701, undefined, t33559, uint32_t(3)); }), ({ const Value t33563[] = {({ const Value t33564[] = {({ const Value t33565 = L5_20702; ({ const Value t33566[] = {listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t33565, NM(193), SITE(21612), t33566, uint32_t(1)); }); }), Value(0.2)}; call(frost_20706, undefined, t33564, uint32_t(2)); }), col_20714, Value(0.35)}; call(mixc18_20701, undefined, t33563, uint32_t(3)); })});
(void)({ const Value t33567 = c2_20699; invoke(t33567, NM(119), SITE(21613), nullptr, uint32_t(0)); });
for (Walk t33568(S44_20848); t33568.next();) { Value s2_20878 = t33568.now();
(void)f2106(s2_20878, 0.0, (num(element(s2_20878, 2.0)) * 0.28), 1.18, m3_20710, c2_20699, PX_20703, z_20709, PY_20704, world_20705);
}
(void)({ const Value t33570 = ({ const Value t33569[] = {deep4_20824, Value((0.55 * num(crisp_20717)))}; call(css12_20700, undefined, t33569, uint32_t(2)); }); set(c2_20699, NM(27), t33570, SITE(21614)); t33570; });
(void)({ const Value t33571 = c2_20699; invoke(t33571, NM(204), SITE(21615), nullptr, uint32_t(0)); });
for (Walk t33572(listed({Value(0.0), Value(1.0)})); t33572.next();) { Value e_20879 = t33572.now();
{
(void)({ const Value t33573 = c2_20699; invoke(t33573, NM(119), SITE(21616), nullptr, uint32_t(0)); });
for (Walk t33574(S44_20848); t33574.next();) { Value s2_20880 = t33574.now();
if (equal(Value(double(i32(num(element(s2_20880, 3.0))) & i32(1.0))), e_20879)) {
(void)f2106(s2_20880, 0.0, 0.0, 1.0, m3_20710, c2_20699, PX_20703, z_20709, PY_20704, world_20705);
}
}
(void)({ const Value t33576 = ({ const Value t33575[] = {element(tint4_20851, e_20879), crisp_20717}; call(css12_20700, undefined, t33575, uint32_t(2)); }); set(c2_20699, NM(27), t33576, SITE(21617)); t33576; });
(void)({ const Value t33577 = c2_20699; invoke(t33577, NM(204), SITE(21618), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33578 = c2_20699; invoke(t33578, NM(119), SITE(21619), nullptr, uint32_t(0)); });
for (Walk t33579(S44_20848); t33579.next();) { Value s2_20881 = t33579.now();
(void)({ double t33580 = ((-0.12) * num(element(s2_20881, 2.0))); f2106(s2_20881, t33580, ((-0.26) * num(element(s2_20881, 2.0))), 0.6, m3_20710, c2_20699, PX_20703, z_20709, PY_20704, world_20705); });
}
(void)({ const Value t33583 = ({ const Value t33581[] = {({ const Value t33582[] = {element(tint4_20851, 0.0), up6_20825, Value((0.5 * day17_20724))}; call(mixc18_20701, undefined, t33582, uint32_t(3)); }), Value((0.5 * num(crisp_20717)))}; call(css12_20700, undefined, t33581, uint32_t(2)); }); set(c2_20699, NM(27), t33583, SITE(21620)); t33583; });
(void)({ const Value t33584 = c2_20699; invoke(t33584, NM(204), SITE(21621), nullptr, uint32_t(0)); });
}
}
if (soil_20719) {
{
for (Walk t33585(listed({listed({Value(1.0), Value(0.34)}), listed({Value(0.62), Value(0.5)})})); t33585.next();) { const Value t33586 = listOf(t33585.now()); Value d_20882 = element(t33586, 0.0); Value al_20883 = element(t33586, 1.0);
{
(void)({ const Value t33587 = c2_20699; invoke(t33587, NM(119), SITE(21622), nullptr, uint32_t(0)); });
(void)({ const Value t33588 = pts3_20708; ({ const Value t33589[] = {Value(function(w2107, "", 2, {c2_20699}, 2))}; invoke(t33588, NM(21), SITE(21623), t33589, uint32_t(1)); }); });
{ Value i_20886 = lengthOf(pts3_20708, SITE(21624));
for (; truthy(({ const double t33591 = num(i_20886); i_20886 = Value((t33591 - 1.0)); t33591; })); ) {
{
Value p_20887 = element(pts3_20708, i_20886); Value X_20888 = element(p_20887, 3.0);
(void)({ const Value t33592 = c2_20699; ({ const Value t33593[] = {element(p_20887, 0.0), Value(({ double t33599 = ({ Value t33594 = element(p_20887, 1.0); (num(t33594) - num(element(p_20887, 2.0))); }); (t33599 + ({ Value t33598 = element(p_20887, 2.0); Jmin(num(t33598), ((num(d_20882) * ({ double t33597 = (0.62 + (0.22 * num(({ const Value t33595[] = {sd_20720, Value(987.0), Value((num(X_20888) / 2.6))}; call(G.noise_269, undefined, t33595, uint32_t(3)); })))); (t33597 + (0.16 * num(({ const Value t33596[] = {sd_20720, Value(988.0), Value((num(X_20888) / 0.9))}; call(G.noise_269, undefined, t33596, uint32_t(3)); })))); })) * num(m3_20710))); })); }))}; invoke(t33592, NM(276), SITE(21625), t33593, uint32_t(2)); }); });
}
} }
(void)({ const Value t33600 = c2_20699; invoke(t33600, NM(277), SITE(21626), nullptr, uint32_t(0)); });
(void)({ const Value t33603 = ({ const Value t33601[] = {({ const Value t33602[] = {col_20714, listed({Value(44.0), Value(34.0), Value(26.0)}), Value(0.72)}; call(mixc18_20701, undefined, t33602, uint32_t(3)); }), al_20883}; call(css12_20700, undefined, t33601, uint32_t(2)); }); set(c2_20699, NM(27), t33603, SITE(21627)); t33603; });
(void)({ const Value t33604 = c2_20699; invoke(t33604, NM(204), SITE(21628), nullptr, uint32_t(0)); });
}
}
if ((less(white2_20707, Value(0.4), 2) && less(m3_20710, Value(6.0), 1))) {
{
(void)({ const Value t33605 = c2_20699; invoke(t33605, NM(119), SITE(21629), nullptr, uint32_t(0)); });
(void)f2102(0.8, 1050.0, 0.5, Value(function(w2108, "", 3, {sd_20720, c2_20699, m3_20710, PX_20703, z_20709, PY_20704, world_20705}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)({ const Value t33608 = ({ const Value t33606[] = {({ const Value t33607[] = {col_20714, listed({Value(58.0), Value(44.0), Value(32.0)}), Value(0.75)}; call(mixc18_20701, undefined, t33607, uint32_t(3)); }), Value((0.6 * num(crisp_20717)))}; call(css12_20700, undefined, t33606, uint32_t(2)); }); set(c2_20699, NM(289), t33608, SITE(21630)); t33608; });
(void)({ const double t33609 = Jmax(0.7, (0.045 * num(m3_20710))); set(c2_20699, NM(290), Value(t33609), SITE(21631)); t33609; });
(void)({ const Value t33610 = c2_20699; invoke(t33610, NM(291), SITE(21632), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t33611 = c2_20699; invoke(t33611, NM(119), SITE(21633), nullptr, uint32_t(0)); });
(void)f2102(2.3, 1060.0, 0.42, Value(function(w2109, "", 3, {sd_20720, c2_20699, m3_20710, PX_20703, z_20709, PY_20704, world_20705}, 2)), a2_20711, b_20712, sd_20720, top3_20713, q2_20697);
(void)({ const Value t33614 = ({ const Value t33612[] = {({ const Value t33613[] = {ground9_20715, G.BLACK7_2540, Value(0.12)}; call(mixc18_20701, undefined, t33613, uint32_t(3)); }), Value((0.9 * num(crisp_20717)))}; call(css12_20700, undefined, t33612, uint32_t(2)); }); set(c2_20699, NM(27), t33614, SITE(21634)); t33614; });
(void)({ const Value t33615 = c2_20699; invoke(t33615, NM(204), SITE(21635), nullptr, uint32_t(0)); });
}
}
}
}
if (less(white2_20707, Value(0.4), 1)) {
{
(void)({ const Value t33616 = c2_20699; invoke(t33616, NM(119), SITE(21636), nullptr, uint32_t(0)); });
{ double e_20904 = (-9.0);
for (; (e_20904 < 14.0); (e_20904 = (e_20904 + 1.0))) {
{
double base11_20905 = (soil_20719 ? (0.6 + ((e_20904 + 9.0) * 1.5)) : ({ double t33619 = (e_20904 * 1.35); (t33619 + (0.7 * num(({ const Value t33618[] = {get(q2_20697, NM(532), SITE(21637)), Value(e_20904)}; call(G.hash_268, undefined, t33618, uint32_t(2)); })))); })); double th2_20906 = ((0.12 + (0.26 * num(({ const Value t33620[] = {get(q2_20697, NM(532), SITE(21638)), Value(e_20904), Value(3.0)}; call(G.hash_268, undefined, t33620, uint32_t(3)); })))) * num(white2_20707));
if ((soil_20719 && (base11_20905 > high4_20725))) {
break;
}
Value run9_20908 = Value(array()); double was_20909 = 0.0; Value last4_20910 = null;
for (Walk t33621(pts3_20708); t33621.next();) { Value p_20917 = t33621.now();
{
Value X_20918 = element(p_20917, 3.0); double on14_20919 = (num(({ const Value t33622[] = {sd_20720, Value((996.0 + double(i32(e_20904) & i32(3.0)))), Value(({ double t33623 = (num(X_20918) / (soil_20719 ? 2.4 : 5.0)); (t33623 + (e_20904 * 3.0)); }))}; call(G.noise_269, undefined, t33622, uint32_t(3)); })) - (soil_20719 ? 0.42 : (-0.06))); double y_20920 = ({ Value t33628 = element(p_20917, 1.0); (num(t33628) - (({ double t33627 = (base11_20905 + ((num(X_20918) - mid6_20723) * num(dip2_20722))); (t33627 + (soil_20719 ? (1.1 * num(({ const Value t33624[] = {sd_20720, Value((1070.0 + double(i32(e_20904) & i32(7.0)))), Value((num(X_20918) / 4.0))}; call(G.noise_269, undefined, t33624, uint32_t(3)); }))) : (0.5 * num(({ const Value t33625[] = {sd_20720, Value(995.0), Value(({ double t33626 = (num(X_20918) / 14.0); (t33626 + (e_20904 * 0.3)); }))}; call(G.noise_269, undefined, t33625, uint32_t(3)); }))))); }) * num(m3_20710))); });
if (truthy(({ const Value t33629 = last4_20910; !truthy(t33629) ? t33629 : Value(!((on14_20919 > 0.0) == (was_20909 > 0.0))); }))) {
{
double u_20921 = ({ double t33630 = was_20909; (t33630 / (was_20909 - on14_20919)); });
(void)({ const Value t33631 = run9_20908; ({ const Value t33632[] = {listed({({ const Value t33633[] = {element(last4_20910, 0.0), element(p_20917, 0.0), Value(u_20921)}; call(G.mix3_265, undefined, t33633, uint32_t(3)); }), ({ const Value t33634[] = {element(last4_20910, 1.0), Value(y_20920), Value(u_20921)}; call(G.mix3_265, undefined, t33634, uint32_t(3)); }), Value(0.0)})}; invoke(t33631, NM(2), SITE(21639), t33632, uint32_t(1)); }); });
if ((on14_20919 <= 0.0)) {
{
(void)f2110(run9_20908, c2_20699);
(void)(run9_20908 = Value(array()));
}
}
}
}
if ((on14_20919 > 0.0)) {
(void)({ const Value t33635 = run9_20908; ({ const Value t33636[] = {listed({element(p_20917, 0.0), Value(y_20920), Value(({ double t33638 = (th2_20906 * num(m3_20710)); (t33638 * num(({ const Value t33637[] = {Value(on14_20919), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t33637, uint32_t(3)); }))); }))})}; invoke(t33635, NM(2), SITE(21640), t33636, uint32_t(1)); }); });
}
(void)(was_20909 = on14_20919);
(void)(last4_20910 = listed({element(p_20917, 0.0), Value(y_20920)}));
}
}
(void)f2110(run9_20908, c2_20699);
}
} }
(void)({ const Value t33640 = ({ const Value t33639[] = {sno_20716, Value(0.85)}; call(css12_20700, undefined, t33639, uint32_t(2)); }); set(c2_20699, NM(27), t33640, SITE(21641)); t33640; });
(void)({ const Value t33641 = c2_20699; invoke(t33641, NM(204), SITE(21642), nullptr, uint32_t(0)); });
}
}
{

(void)({ const Value t33642 = c2_20699; invoke(t33642, NM(119), SITE(21643), nullptr, uint32_t(0)); });
(void)({ const Value t33643 = c2_20699; ({ const Value t33644[] = {x02_20728, Value((yb_20727 + 4.0))}; invoke(t33643, NM(326), SITE(21644), t33644, uint32_t(2)); }); });
for (Walk t33645(pts3_20708); t33645.next();) { Value p_20924 = t33645.now();
(void)({ const Value t33646 = c2_20699; ({ const Value t33647[] = {element(p_20924, 0.0), Value(({ Value t33649 = element(p_20924, 1.0); (num(t33649) - ({ Value t33648 = element(p_20924, 2.0); Jmin(num(t33648), (f2112(element(p_20924, 3.0), sd_20720) * num(m3_20710))); })); }))}; invoke(t33646, NM(276), SITE(21645), t33647, uint32_t(2)); }); });
}
(void)({ const Value t33650 = c2_20699; ({ const Value t33651[] = {x12_20729, Value((yb_20727 + 4.0))}; invoke(t33650, NM(276), SITE(21646), t33651, uint32_t(2)); }); });
(void)({ const Value t33652 = c2_20699; invoke(t33652, NM(277), SITE(21647), nullptr, uint32_t(0)); });
(void)({ const Value t33655 = ({ const Value t33653[] = {(less(white2_20707, Value(0.4), 1) ? sno_20716 : ({ const Value t33654[] = {col_20714, G.BLACK7_2540, Value(0.18)}; call(mixc18_20701, undefined, t33654, uint32_t(3)); })), Value((less(white2_20707, Value(0.4), 1) ? 0.9 : 0.8))}; call(css12_20700, undefined, t33653, uint32_t(2)); }); set(c2_20699, NM(27), t33655, SITE(21648)); t33655; });
(void)({ const Value t33656 = c2_20699; invoke(t33656, NM(204), SITE(21649), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 79423
Value w2104(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20720 = c.fn->held_()[0]; const double line10_20849 = num(c.fn->held_()[1]); const Value S44_20848 = c.fn->held_()[2];  Value X_20852 = c[0]; Value t_20853 = c[1]; Value i_20854 = c[2]; 
double r4_20855 = (0.05 + (0.17 * Jpow(num(({ const Value t33749[] = {sd_20720, Value(1032.0), i_20854}; call(G.hash_268, undefined, t33749, uint32_t(3)); })), 2.2))); double v_20856 = ({ double t33752 = (line10_20849 + (0.5 * num(({ const Value t33750[] = {sd_20720, Value(1010.0), Value((num(X_20852) / 13.0))}; call(G.noise_269, undefined, t33750, uint32_t(3)); })))); (t33752 + ((num(({ const Value t33751[] = {sd_20720, Value(1033.0), i_20854}; call(G.hash_268, undefined, t33751, uint32_t(3)); })) - 0.5) * 0.5)); });
if ((v_20856 < (num(t_20853) - 0.6))) {
(void)({ const Value t33753 = S44_20848; ({ const Value t33754[] = {listed({X_20852, Value(v_20856), Value(r4_20855), i_20854})}; invoke(t33753, NM(2), SITE(21672), t33754, uint32_t(1)); }); });
}
return undefined;
}
// grey_ 81015
Value f2251(Value v_21883) { Globals& G = *now_; 
(void)(v_21883 = ({ const Value t35517[] = {v_21883, Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t35517, uint32_t(3)); }));
return element(({ const Value t35518[] = {listed({v_21883, v_21883, v_21883})}; call(G.lab_2589, undefined, t35518, uint32_t(1)); }), 0.0);
}
// ribs3 83745
Value f2353(double n3_23090, Value z_23091, double dx_23092, double i0_23093, double N8_23094, Value x02_23095, Value col_23096, Value k2_23097, Box* c2_22179, Box* Y_22347, Box* SP_22282, Box* B14_22348, Value world_22181, Box* airy2_22278, Box* L5_22237, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(k2_23097)) k2_23097 = Value(1.0); 
(void)({ const Value t38690 = c2_22179->v; invoke(t38690, NM(119), SITE(24666), nullptr, uint32_t(0)); });
{ Box* i_23098 = box(Value(2.0));
for (bool t38691 = false;; t38691 = true) { if (t38691) { i_23098 = box(i_23098->v); (i_23098->v = Value((num(i_23098->v) + 1.0)));
 } if (!less(i_23098->v, Value((N8_23094 - 2.0)), 0)) break;
{
double up6_23099 = ({ Value t38692 = element(Y_22347->v, i_23098->v); (num(t38692) - num(element(Y_22347->v, (num(i_23098->v) - 1.0)))); }); double dn_23100 = ({ Value t38693 = element(Y_22347->v, add(i_23098->v, Value(1.0))); (num(t38693) - num(element(Y_22347->v, i_23098->v))); });
if ((((up6_23099 < (-0.6)) && (dn_23100 > 0.2)) || ((up6_23099 < (-1.5)) && (dn_23100 > (-0.5))))) {
{
Value X_23101 = add(x02_23095, Value(({ Value t38694 = i_23098->v; (num(t38694) * num(SP_22282->v)); }))); double j_23102 = num(add(Value(i0_23093), i_23098->v)); double l_23103 = ({ Value t38698 = ({ const Value t38695[] = {Value((({ Value t38696 = element(B14_22348->v, i_23098->v); (num(t38696) - num(element(Y_22347->v, i_23098->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_264, undefined, t38695, uint32_t(3)); }); (num(t38698) * (0.5 + (0.7 * num(({ const Value t38697[] = {get(world_22181, NM(516), SITE(24667)), Value(733.0), Value(j_23102), Value(n3_23090)}; call(G.hash_268, undefined, t38697, uint32_t(4)); }))))); });
double e_23104 = (0.7 + (0.6 * num(({ const Value t38699[] = {get(world_22181, NM(516), SITE(24668)), Value(734.0), Value(j_23102), Value(n3_23090)}; call(G.hash_268, undefined, t38699, uint32_t(4)); }))));

(void)({ const Value t38700 = c2_22179->v; ({ const Value t38701[] = {X_23101, element(Y_22347->v, i_23098->v)}; invoke(t38700, NM(326), SITE(24669), t38701, uint32_t(2)); }); });
(void)f2354(0.1, (0.34 * e_23104), X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.05, 0.52, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.19, 1.0, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.23, (0.62 * e_23104), X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.33, 0.74, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.34, 0.45, X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
(void)f2354(0.5, (0.52 * e_23104), X_23101, l_23103, x02_23095, SP_22282, N8_23094, c2_22179, Y_22347, i_23098);
double m3_23106 = num(i_23098->v);
while (((m3_23106 < (N8_23094 - 1.0)) && ({ Value t38703 = add(x02_23095, Value(({ double t38702 = m3_23106; (t38702 * num(SP_22282->v)); }))); less(t38703, add(X_23101, Value((l_23103 * 0.45))), 0); }))) {
(m3_23106 = (m3_23106 + 1.0));
}
(void)({ const Value t38704 = c2_22179->v; ({ const Value t38705[] = {add(x02_23095, Value(({ double t38706 = m3_23106; (t38706 * num(SP_22282->v)); }))), Value(({ Value t38707 = element(Y_22347->v, m3_23106); Jmax(num(t38707), num(element(Y_22347->v, i_23098->v))); }))}; invoke(t38704, NM(276), SITE(24670), t38705, uint32_t(2)); }); });
(void)({ const Value t38708 = c2_22179->v; invoke(t38708, NM(277), SITE(24671), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t38714 = c2_22179->v; ({ const Value t38713 = ({ const Value t38709[] = {({ const Value t38710[] = {col_23096, G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t38710, uint32_t(3)); }), Value(({ double t38712 = ({ double t38711 = (0.17 * num(k2_23097)); (t38711 * (1.0 - f2609(z_23091, st6_22182, here3_22207))); }); (t38712 * (0.35 + (0.65 * num(get(L5_22237->v, NM(502), SITE(24672)))))); }))}; call(G.css2_2578, undefined, t38709, uint32_t(2)); }); set(t38714, NM(27), t38713, SITE(24673)); t38713; }); });
(void)({ const Value t38715 = c2_22179->v; invoke(t38715, NM(204), SITE(24674), nullptr, uint32_t(0)); });
return undefined;
}
// function 84393
Value w2412(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39753 = c2_22179->v; invoke(t39753, NM(204), SITE(25273), nullptr, uint32_t(0)); });
}
// function 84475
Value w2425(const Call& c) { (void)c;     Value w2_23590 = c[0]; 
return get(w2_23590, NM(69), SITE(25332));
}
// herd 85336
Value f2472(Value q2_23991, Value name_23992, Value more8_23993, Box* L5_22237, Box* c2_22179, Box* WX_22238, Box* here3_22207, Box* time_22194, Box* s2_22202, Box* v_22189, Box* land3_22197, Box* animal_22406, Box* lampK_22247, Box* glare2_22254, Box* PX_22215, Box* PY_22216, Box* f3_22200, Box* dz_22192, Box* note2_22285, Value box11_22180, Box* right3_22214, Value world_22181, Box* tone3_22280, Box* airy2_22278, Box* line10_22276, Box* carX_22210, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* X0_22315, Box* X1_22316, Box* pale2_22275, Box* white2_22231, Box* here__22235, Box* sky3_22218, Box* lamps4_22250, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* RG_22193, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* across4_22363, Box* frost_22270, Box* dry6_22271, Box* ground9_22273, Box* rock3_22274, Box* smear_22281, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; if (missing(more8_23993)) more8_23993 = Value(object()); 
const Value t41194 = q2_23991; needObject(t41194); Value r4_23994 = get(t41194, NM(61), SITE(26124)); Value z_23995 = get(t41194, NM(522), SITE(26125)); double up__23996 = ((equal(name_23992, TX(2027)) || equal(name_23992, TX(2028))) ? 1.0 : (1.0 - num(({ const Value t41195[] = {get(L5_22237->v, NM(577), SITE(26126)), ({ const Value t41196[] = {Value(12.0)}; call(r4_23994, undefined, t41196, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_2614, undefined, t41195, uint32_t(5)); }))));
if ((up__23996 <= 0.0)) {
return undefined;
}
(void)({ const double t41197 = up__23996; set(c2_22179->v, NM(30), Value(t41197), SITE(26127)); t41197; });
Value k2_23997 = ({ const Value t41198 = element(G.HERD_2697, name_23992); truthy(t41198) ? t41198 : name_23992; }); bool few2_23998 = (((equal(name_23992, TX(2027)) || equal(name_23992, TX(2029))) || equal(name_23992, TX(938))) || equal(name_23992, TX(2028))); Value n3_23999 = ({ const Value t41203 = get(more8_23993, NM(126), SITE(26128)); truthy(t41203) ? t41203 : Value((few2_23998 ? double(i32((2.0 + (num(({ const Value t41199[] = {Value(1.0)}; call(r4_23994, undefined, t41199, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_23992, TX(1435)) ? double(i32((1.0 + (num(({ const Value t41200[] = {Value(1.0)}; call(r4_23994, undefined, t41200, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_23992, TX(2030)) ? double(i32((5.0 + (num(({ const Value t41201[] = {Value(1.0)}; call(r4_23994, undefined, t41201, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t41202[] = {Value(1.0)}; call(r4_23994, undefined, t41202, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_24000 = ({ const Value t41205 = ({ const Value t41204 = get(more8_23993, NM(1577), SITE(26129)); truthy(t41204) ? t41204 : element(G.HIDE_2698, name_23992); }); truthy(t41205) ? t41205 : get(G.HIDE_2698, NM(1578), SITE(26130)); }); Value wide4_24001 = ({ const Value t41206 = get(more8_23993, NM(62), SITE(26131)); truthy(t41206) ? t41206 : Value((few2_23998 ? 14.0 : (equal(name_23992, TX(2030)) ? 5.0 : ((equal(name_23992, TX(2031)) || equal(name_23992, TX(2032))) ? 9.0 : 24.0)))); }); Value one11_24002 = element(hide_24000, double(i32(({ Value t41208 = ({ const Value t41207[] = {Value(2.0)}; call(r4_23994, undefined, t41207, uint32_t(1)); }); (num(t41208) * num(lengthOf(hide_24000, SITE(26132)))); })) | i32(0.0))); Value base11_24003 = get(element(G.BEASTS_2038, k2_23997), NM(227), SITE(26133)); Value HD_24004 = ({ const Value t41211 = WX_22238->v; !truthy(t41211) ? t41211 : ({ const Value t41209 = WX_22238->v; ({ const Value t41210[] = {here3_22207->v}; invoke(t41209, NM(1579), SITE(26134), t41210, uint32_t(1)); }); }); });
{ Box* j_24005 = box(Value(0.0));
for (bool t41212 = false;; t41212 = true) { if (t41212) { j_24005 = box(j_24005->v); (j_24005->v = Value((num(j_24005->v) + 1.0)));
 } if (!less(j_24005->v, n3_23999, 0)) break;
{
double T7_24007 = (26.0 + (30.0 * num(f2473(4.0, j_24005, q2_23991)))); double u_24008 = Jmod(({ double t41213 = (num(time_22194->v) / T7_24007); (t41213 + (num(f2473(5.0, j_24005, q2_23991)) * 2.0)); }), 2.0); double half6_24009 = Jmod(u_24008, 1.0); Value step5_24010 = ({ const Value t41214[] = {Value(half6_24009), Value(0.78), Value(0.97)}; call(G.ease_267, undefined, t41214, uint32_t(3)); }); double D__24011 = (1.1 * Jmax(0.5, num(base11_24003))); double to2_24012 = ((u_24008 < 1.0) ? 1.0 : (-1.0)); double X12_24013 = (num(({ Value t41217 = ({ Value t41216 = get(q2_23991, NM(103), SITE(26135)); add(t41216, Value(({ double t41215 = (((num(f2473(0.0, j_24005, q2_23991)) - 0.5) * 2.0) * num(wide4_24001)); (t41215 * (truthy(HD_24004) ? (1.0 - (0.74 * num(get(HD_24004, NM(790), SITE(26136))))) : 1.0)); }))); }); add(t41217, Value(((num(((u_24008 < 1.0) ? step5_24010 : Value((1.0 - num(step5_24010))))) * D__24011) * 2.0))); })) - D__24011); bool walk6_24014 = ((half6_24009 > 0.78) && (half6_24009 < 0.97)); bool wary_24015 = (((few2_23998 && (std::fabs((X12_24013 - num(s2_22202->v))) < 90.0)) && less(v_22189->v, Value(8.0), 1)) || ((({ double t41219 = (num(time_22194->v) - num(({ const Value t41218 = get(land3_22197->v, NM(1455), SITE(26137)); !t41218.none() ? t41218 : Value((-99.0)); }))); (t41219 > (0.3 * num(f2473(0.0, j_24005, q2_23991)))); }) && ({ double t41221 = (num(time_22194->v) - num(({ const Value t41220 = get(land3_22197->v, NM(1455), SITE(26138)); !t41220.none() ? t41220 : Value((-99.0)); }))); (t41221 < (4.0 + (4.0 * num(f2473(3.0, j_24005, q2_23991))))); })) && (std::fabs((X12_24013 - num(s2_22202->v))) < 130.0))); Value col_24016 = (less(f2473(6.0, j_24005, q2_23991), Value(0.65), 0) ? one11_24002 : element(hide_24000, double(i32(({ Value t41222 = f2473(7.0, j_24005, q2_23991); (num(t41222) * num(lengthOf(hide_24000, SITE(26139)))); })) | i32(0.0))));
(void)({ Value t41236 = (truthy(({ const Value t41225 = ({ const Value t41224 = j_24005->v; !truthy(t41224) ? t41224 : Value(equal(k2_23997, TX(910))); }); !truthy(t41225) ? t41225 : Value(less(f2473(8.0, j_24005, q2_23991), Value(0.16), 0)); })) ? TX(2033) : (truthy(({ const bool t41223 = equal(k2_23997, TX(2035)); !t41223 ? Value(t41223) : j_24005->v; })) ? TX(2034) : k2_23997)); f2468(t41236, Value(X12_24013), z_23995, made(SHAPE(483), {(truthy(({ const Value t41228 = ({ const Value t41227 = HD_24004; !truthy(t41227) ? t41227 : Value(({ Value t41226 = get(HD_24004, NM(790), SITE(26141)); less(t41226, Value((0.35 + (0.3 * num(f2473(12.0, j_24005, q2_23991))))), 1); })); }); !truthy(t41228) ? t41228 : Value(!walk6_24014); })) ? get(HD_24004, NM(1580), SITE(26140)) : Value((to2_24012 * ((less(f2473(1.0, j_24005, q2_23991), Value(0.5), 0) && !walk6_24014) ? (-1.0) : 1.0)))), (walk6_24014 ? Value((({ double t41229 = ((num(step5_24010) * D__24011) * 2.0); (t41229 / (num(base11_24003) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_24014 || wary_24015) ? 0.0 : ({ double t41233 = (truthy(HD_24004) ? (0.42 * num(get(HD_24004, NM(790), SITE(26142)))) : 0.0); Jmax(t41233, ({ double t41232 = (truthy(HD_24004) ? (1.0 - num(get(HD_24004, NM(790), SITE(26143)))) : 1.0); (t41232 * num(({ const Value t41230[] = {Value(std::sin(({ double t41231 = (num(time_22194->v) * (0.1 + (0.08 * num(f2473(9.0, j_24005, q2_23991))))); (t41231 + (num(f2473(3.0, j_24005, q2_23991)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t41230, uint32_t(3)); }))); })); }))), element(col_24016, 0.0), element(col_24016, 1.0), ({ double t41234 = (num(time_22194->v) * num(add(Value(1.0), f2473(2.0, j_24005, q2_23991)))); add(Value(t41234), j_24005->v); }), ({ const Value t41235 = get(more8_23993, NM(1026), SITE(26144)); !truthy(t41235) ? t41235 : Value(less(f2473(10.0, j_24005, q2_23991), Value(0.6), 0)); })}), note2_22285, c2_22179, PX_22215, box11_22180, right3_22214, f3_22200, dz_22192, PY_22216, world_22181, land3_22197, tone3_22280, L5_22237, airy2_22278, time_22194, line10_22276, WX_22238, here3_22207, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
if ((equal(name_23992, TX(2027)) && ((num(lampK_22247->v) * num(glare2_22254->v)) > 0.02))) {
{
const Value t41239 = listOf(listed({f2590(Value(X12_24013), z_23995, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ const Value t41237 = land3_22197->v; ({ const Value t41238[] = {Value(X12_24013), z_23995}; invoke(t41237, NM(81), SITE(26145), t41238, uint32_t(2)); }); }), z_23995, yh_22212, H0_22209, f3_22200, dz_22192))})); Value x12_24018 = element(t41239, 0.0); Value y12_24019 = element(t41239, 1.0); double m3_24020 = (num(f3_22200->v) / num(add(z_23995, dz_22192->v)));
(void)({ Value t41242 = c2_22179->v; ({ const Value t41241 = ({ const Value t41240[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_22247->v)) * num(glare2_22254->v)))}; call(G.css2_2578, undefined, t41240, uint32_t(2)); }); set(t41242, NM(27), t41241, SITE(26146)); t41241; }); });
(void)({ const Value t41243 = c2_22179->v; ({ const Value t41244[] = {add(x12_24018, Value((0.8 * m3_24020))), Value((num(y12_24019) - (1.5 * m3_24020))), Value(1.3), Value(1.3)}; invoke(t41243, NM(46), SITE(26147), t41244, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2472(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_22285 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box11_22180 = c.fn->held_()[16]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_22181 = c.fn->held_()[18]; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22182 = c.fn->held_()[25]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2472(c[0], c[1], c[2], L5_22237, c2_22179, WX_22238, here3_22207, time_22194, s2_22202, v_22189, land3_22197, animal_22406, lampK_22247, glare2_22254, PX_22215, PY_22216, f3_22200, dz_22192, note2_22285, box11_22180, right3_22214, world_22181, tone3_22280, airy2_22278, line10_22276, carX_22210, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); }
// climb 86465
double f2563(double z_24576, Box* PY_22216, Value world_22181, Value X3_24570, Value H02_24571, Box* PX_22215, Value X_24568, Box* yh_22212, Box* H0_22209, Box* f3_22200, Box* dz_22192, Box* carX_22210, Box* s2_22202) { 
return ({ double t42745 = ({ double t42743 = f2591(({ const Value t42741 = world_22181; ({ const Value t42742[] = {X3_24570}; invoke(t42741, NM(42), SITE(27060), t42742, uint32_t(1)); }); }), Value(z_24576), yh_22212, H0_22209, f3_22200, dz_22192); (t42743 - f2591(H02_24571, Value(z_24576), yh_22212, H0_22209, f3_22200, dz_22192)); }); std::atan2(t42745, ({ Value t42744 = f2590(X3_24570, Value(z_24576), carX_22210, s2_22202, f3_22200, dz_22192); (num(t42744) - num(f2590(X_24568, Value(z_24576), carX_22210, s2_22202, f3_22200, dz_22192))); })); });
}
// fade 82290
double f2610(Value z_24841, Box* airy2_22278, Box* L5_22237, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
return ({ double t43297 = (f2609(z_24841, st6_22182, here3_22207) * 0.92); (t43297 + ({ double t43296 = ({ double t43295 = (0.2 * num(get(L5_22237->v, NM(502), SITE(27352)))); (t43295 * num(({ const Value t43294[] = {z_24841, Value(200.0), Value(9000.0)}; call(G.ease_267, undefined, t43294, uint32_t(3)); }))); }); (t43296 * (1.0 - f2609(z_24841, st6_22182, here3_22207))); })); });
}
// orb 82418
Value f2633(Value o_24936, double r4_24937, Value moon3_24938, Value turn9_24911, Value box11_22180, Box* k_22199, Box* here3_22207, Box* L5_22237, Value world_22181, Box* sunEl_22219, Box* c2_22179, Box* view10_22217, Value st6_22182, Box* w_22184, Box* f3_22200, Value cx_24910, Box* yh_22212, Box* RG_22193, Box* ra_22232, Box* rt_22234, Box* rb_22233) { Globals& G = *now_; 
Value p_24939 = ({ Value t43387 = get(o_24936, NM(550), SITE(27392)); f2631(t43387, ({ Value t43386 = get(o_24936, NM(547), SITE(27393)); add(t43386, Value(({ double t43385 = (1.7 * G.RAD8_2642); (t43385 * (1.0 - num(({ const Value t43383[] = {Value(({ Value t43384 = get(o_24936, NM(547), SITE(27394)); (num(t43384) / G.RAD8_2642); })), Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t43383, uint32_t(3)); })))); }))); }), view10_22217, st6_22182, w_22184, f3_22200, cx_24910, yh_22212); });
if (((!truthy(p_24939) || less(get(o_24936, NM(547), SITE(27395)), Value((-0.06)), 0)) || ({ Value t43389 = element(p_24939, 1.0); less(t43389, Value(({ Value t43388 = get(box11_22180, NM(8), SITE(27396)); (num(t43388) - Jmax((9.0 * r4_24937), ((118.0 * num(k_22199->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t43390 = listOf(p_24939); Value X_24940 = element(t43390, 0.0); Value Y2_24941 = element(t43390, 1.0); double a2_24942 = ({ double t43398 = ({ double t43395 = ({ double t43393 = (truthy(moon3_24938) ? (1.0 - num(({ const Value t43391[] = {get(here3_22207->v, NM(551), SITE(27397)), Value(0.3), Value(0.85)}; call(G.ease_267, undefined, t43391, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_22207->v, NM(551), SITE(27398)))))); (t43393 * num((truthy(moon3_24938) ? ({ const Value t43392[] = {Value(0.4), Value(1.0), get(L5_22237->v, NM(549), SITE(27399))}; call(G.mix3_265, undefined, t43392, uint32_t(3)); }) : Value(1.0)))); }); (t43395 * (1.0 - num(({ const Value t43394[] = {get(L5_22237->v, NM(1255), SITE(27400)), Value((truthy(moon3_24938) ? 0.1 : 0.35)), Value((truthy(moon3_24938) ? 0.6 : 0.95))}; call(G.ease_267, undefined, t43394, uint32_t(3)); })))); }); (t43398 * (truthy(get(get(world_22181, NM(104), SITE(27402)), NM(64), SITE(27403))) ? (1.0 - ({ Value t43397 = f2595(TX(1974), RG_22193, ra_22232, rt_22234, rb_22233); (num(t43397) * num(({ const Value t43396[] = {Value((-num(get(o_24936, NM(547), SITE(27401))))), Value(0.005), Value(0.055)}; call(G.ease_267, undefined, t43396, uint32_t(3)); }))); })) : 1.0)); }); double low9_24943 = (1.0 - num(({ const Value t43399[] = {get(o_24936, NM(547), SITE(27404)), Value(0.0), Value(0.25)}; call(G.ease_267, undefined, t43399, uint32_t(3)); })));
if (!truthy(moon3_24938)) {
{
double R6_24946 = ({ double t43401 = ((118.0 * num(k_22199->v)) / 11.0); (t43401 * num(({ const Value t43400[] = {Value(0.75), Value(1.0), get(L5_22237->v, NM(879), SITE(27405))}; call(G.mix3_265, undefined, t43400, uint32_t(3)); }))); }); double A4_24947 = ({ double t43404 = (a2_24942 * num(({ const Value t43402[] = {Value(0.3), Value(0.62), get(L5_22237->v, NM(879), SITE(27406))}; call(G.mix3_265, undefined, t43402, uint32_t(3)); }))); (t43404 * num(({ const Value t43403[] = {sunEl_22219->v, Value((-3.4)), Value((-0.4))}; call(G.ease_267, undefined, t43403, uint32_t(3)); }))); }); Value h5_24948 = ({ const Value t43405 = c2_22179->v; ({ const Value t43406[] = {X_24940, Y2_24941, Value(0.0), X_24940, Y2_24941, Value(R6_24946)}; invoke(t43405, NM(44), SITE(27407), t43406, uint32_t(6)); }); }); Value q2_24949 = ({ const Value t43407[] = {get(L5_22237->v, NM(349), SITE(27408)), G.WHITE10_2655, Value((0.35 * num(({ const Value t43408[] = {sunEl_22219->v, Value(0.0), Value(8.0)}; call(G.ease_267, undefined, t43408, uint32_t(3)); }))))}; call(G.mixc3_2579, undefined, t43407, uint32_t(3)); });
(void)({ const Value t43409 = h5_24948; ({ const Value t43410[] = {Value(0.0), ({ const Value t43411[] = {q2_24949, Value(A4_24947)}; call(G.css2_2578, undefined, t43411, uint32_t(2)); })}; invoke(t43409, NM(45), SITE(27409), t43410, uint32_t(2)); }); });
(void)({ const Value t43412 = h5_24948; ({ const Value t43413[] = {Value(0.1), ({ const Value t43414[] = {q2_24949, Value((A4_24947 * 0.62))}; call(G.css2_2578, undefined, t43414, uint32_t(2)); })}; invoke(t43412, NM(45), SITE(27410), t43413, uint32_t(2)); }); });
(void)({ const Value t43415 = h5_24948; ({ const Value t43416[] = {Value(0.3), ({ const Value t43417[] = {get(L5_22237->v, NM(349), SITE(27411)), Value((A4_24947 * 0.25))}; call(G.css2_2578, undefined, t43417, uint32_t(2)); })}; invoke(t43415, NM(45), SITE(27412), t43416, uint32_t(2)); }); });
(void)({ const Value t43418 = h5_24948; ({ const Value t43419[] = {Value(0.62), ({ const Value t43420[] = {get(L5_22237->v, NM(349), SITE(27413)), Value((A4_24947 * 0.06))}; call(G.css2_2578, undefined, t43420, uint32_t(2)); })}; invoke(t43418, NM(45), SITE(27414), t43419, uint32_t(2)); }); });
(void)({ const Value t43421 = h5_24948; ({ const Value t43422[] = {Value(1.0), ({ const Value t43423[] = {get(L5_22237->v, NM(349), SITE(27415)), Value(0.0)}; call(G.css2_2578, undefined, t43423, uint32_t(2)); })}; invoke(t43421, NM(45), SITE(27416), t43422, uint32_t(2)); }); });
(void)({ const Value t43424 = h5_24948; set(c2_22179->v, NM(27), t43424, SITE(27417)); t43424; });
(void)({ const Value t43425 = c2_22179->v; ({ const Value t43426[] = {Value((num(X_24940) - R6_24946)), Value((num(Y2_24941) - R6_24946)), Value((2.0 * R6_24946)), Value((2.0 * R6_24946))}; invoke(t43425, NM(46), SITE(27418), t43426, uint32_t(4)); }); });
}
}
Value gl_24944 = ({ const Value t43427 = c2_22179->v; ({ const Value t43428[] = {X_24940, Y2_24941, Value((r4_24937 * 0.6)), X_24940, Y2_24941, Value((r4_24937 * 9.0))}; invoke(t43427, NM(44), SITE(27419), t43428, uint32_t(6)); }); }); Value col_24945 = (truthy(moon3_24938) ? ({ const Value t43429[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_24943)}; call(G.mixc3_2579, undefined, t43429, uint32_t(3)); }) : get(L5_22237->v, NM(349), SITE(27420)));
{
double g0_24950 = ((truthy(moon3_24938) ? ({ double t43430 = (0.26 * num(get(L5_22237->v, NM(549), SITE(27421)))); (t43430 * num(get(o_24936, NM(66), SITE(27422)))); }) : 0.2) * a2_24942);
(void)({ const Value t43431 = gl_24944; ({ const Value t43432[] = {Value(0.0), ({ const Value t43433[] = {col_24945, Value(g0_24950)}; call(G.css2_2578, undefined, t43433, uint32_t(2)); })}; invoke(t43431, NM(45), SITE(27423), t43432, uint32_t(2)); }); });
if (truthy(moon3_24938)) {
{
(void)({ const Value t43434 = gl_24944; ({ const Value t43435[] = {Value(0.12), ({ const Value t43436[] = {col_24945, Value((g0_24950 * 0.52))}; call(G.css2_2578, undefined, t43436, uint32_t(2)); })}; invoke(t43434, NM(45), SITE(27424), t43435, uint32_t(2)); }); });
(void)({ const Value t43437 = gl_24944; ({ const Value t43438[] = {Value(0.3), ({ const Value t43439[] = {col_24945, Value((g0_24950 * 0.22))}; call(G.css2_2578, undefined, t43439, uint32_t(2)); })}; invoke(t43437, NM(45), SITE(27425), t43438, uint32_t(2)); }); });
(void)({ const Value t43440 = gl_24944; ({ const Value t43441[] = {Value(0.6), ({ const Value t43442[] = {col_24945, Value((g0_24950 * 0.06))}; call(G.css2_2578, undefined, t43442, uint32_t(2)); })}; invoke(t43440, NM(45), SITE(27426), t43441, uint32_t(2)); }); });
}
}
(void)({ const Value t43443 = gl_24944; ({ const Value t43444[] = {Value(1.0), ({ const Value t43445[] = {col_24945, Value(0.0)}; call(G.css2_2578, undefined, t43445, uint32_t(2)); })}; invoke(t43443, NM(45), SITE(27427), t43444, uint32_t(2)); }); });
}
(void)({ const Value t43446 = gl_24944; set(c2_22179->v, NM(27), t43446, SITE(27428)); t43446; });
(void)({ const Value t43447 = c2_22179->v; ({ const Value t43448[] = {Value((num(X_24940) - (r4_24937 * 9.0))), Value((num(Y2_24941) - (r4_24937 * 9.0))), Value((r4_24937 * 18.0)), Value((r4_24937 * 18.0))}; invoke(t43447, NM(46), SITE(27429), t43448, uint32_t(4)); }); });
(void)({ Value t43451 = c2_22179->v; ({ const Value t43450 = ({ const Value t43449[] = {col_24945, Value((0.95 * a2_24942))}; call(G.css2_2578, undefined, t43449, uint32_t(2)); }); set(t43451, NM(27), t43450, SITE(27430)); t43450; }); });
if (!truthy(moon3_24938)) {
{
double seen4_24951 = (a2_24942 * (1.0 - num(({ const Value t43452[] = {get(here3_22207->v, NM(551), SITE(27431)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t43452, uint32_t(3)); }))));
if ((seen4_24951 < 0.01)) {
return undefined;
}
double R6_24952 = (r4_24937 * 1.5); Value q2_24953 = ({ const Value t43453 = c2_22179->v; ({ const Value t43454[] = {X_24940, Y2_24941, Value(0.0), X_24940, Y2_24941, Value(R6_24952)}; invoke(t43453, NM(44), SITE(27432), t43454, uint32_t(6)); }); }); Value core2_24954 = ({ const Value t43455[] = {get(L5_22237->v, NM(349), SITE(27433)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t43456[] = {Value(0.45), Value(0.95), ({ const Value t43457[] = {sunEl_22219->v, Value((-2.2)), Value(2.2)}; call(G.ease_267, undefined, t43457, uint32_t(3)); })}; call(G.mix3_265, undefined, t43456, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t43455, uint32_t(3)); });
(void)({ const Value t43458 = q2_24953; ({ const Value t43459[] = {Value(0.0), ({ const Value t43460[] = {core2_24954, Value(seen4_24951)}; call(G.css2_2578, undefined, t43460, uint32_t(2)); })}; invoke(t43458, NM(45), SITE(27434), t43459, uint32_t(2)); }); });
(void)({ const Value t43461 = q2_24953; ({ const Value t43462[] = {Value(0.46), ({ const Value t43463[] = {core2_24954, Value(seen4_24951)}; call(G.css2_2578, undefined, t43463, uint32_t(2)); })}; invoke(t43461, NM(45), SITE(27435), t43462, uint32_t(2)); }); });
(void)({ const Value t43464 = q2_24953; ({ const Value t43465[] = {Value(0.64), ({ const Value t43466[] = {({ const Value t43467[] = {core2_24954, get(L5_22237->v, NM(349), SITE(27436)), Value(0.35)}; call(G.mixc3_2579, undefined, t43467, uint32_t(3)); }), Value((0.82 * seen4_24951))}; call(G.css2_2578, undefined, t43466, uint32_t(2)); })}; invoke(t43464, NM(45), SITE(27437), t43465, uint32_t(2)); }); });
(void)({ const Value t43468 = q2_24953; ({ const Value t43469[] = {Value(0.8), ({ const Value t43470[] = {get(L5_22237->v, NM(349), SITE(27438)), Value((0.3 * seen4_24951))}; call(G.css2_2578, undefined, t43470, uint32_t(2)); })}; invoke(t43468, NM(45), SITE(27439), t43469, uint32_t(2)); }); });
(void)({ const Value t43471 = q2_24953; ({ const Value t43472[] = {Value(1.0), ({ const Value t43473[] = {get(L5_22237->v, NM(349), SITE(27440)), Value(0.0)}; call(G.css2_2578, undefined, t43473, uint32_t(2)); })}; invoke(t43471, NM(45), SITE(27441), t43472, uint32_t(2)); }); });
(void)({ const Value t43474 = q2_24953; set(c2_22179->v, NM(27), t43474, SITE(27442)); t43474; });
(void)({ const Value t43475 = c2_22179->v; invoke(t43475, NM(119), SITE(27443), nullptr, uint32_t(0)); });
(void)({ const Value t43476 = c2_22179->v; ({ const Value t43477[] = {X_24940, Y2_24941, Value(R6_24952), Value(0.0), Value(G.TAU35_2641)}; invoke(t43476, NM(275), SITE(27444), t43477, uint32_t(5)); }); });
(void)({ const Value t43478 = c2_22179->v; invoke(t43478, NM(204), SITE(27445), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t43485 = c2_22179->v; ({ const Value t43484 = ({ const Value t43479[] = {({ const Value t43480[] = {col_24945, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc3_2579, undefined, t43480, uint32_t(3)); }), Value(({ double t43483 = ((0.05 + (0.045 * (1.0 - num(({ const Value t43481[] = {get(o_24936, NM(66), SITE(27446)), Value(0.02), Value(0.35)}; call(G.ease_267, undefined, t43481, uint32_t(3)); }))))) * a2_24942); (t43483 * num(({ const Value t43482[] = {get(L5_22237->v, NM(549), SITE(27447)), Value(0.3), Value(1.0)}; call(G.ease_267, undefined, t43482, uint32_t(3)); }))); }))}; call(G.css2_2578, undefined, t43479, uint32_t(2)); }); set(t43485, NM(27), t43484, SITE(27448)); t43484; }); });
(void)({ const Value t43486 = c2_22179->v; invoke(t43486, NM(119), SITE(27449), nullptr, uint32_t(0)); });
(void)({ const Value t43487 = c2_22179->v; ({ const Value t43488[] = {X_24940, Y2_24941, Value(r4_24937), Value(0.0), Value(G.TAU35_2641)}; invoke(t43487, NM(275), SITE(27450), t43488, uint32_t(5)); }); });
(void)({ const Value t43489 = c2_22179->v; invoke(t43489, NM(204), SITE(27451), nullptr, uint32_t(0)); });
(void)({ const Value t43490 = c2_22179->v; invoke(t43490, NM(35), SITE(27452), nullptr, uint32_t(0)); });
(void)({ const Value t43491 = c2_22179->v; ({ const Value t43492[] = {X_24940, Y2_24941}; invoke(t43491, NM(187), SITE(27453), t43492, uint32_t(2)); }); });
(void)({ const Value t43493 = c2_22179->v; ({ const Value t43494[] = {Value(({ double t43496 = ((truthy(get(o_24936, NM(749), SITE(27454))) ? 1.0 : (-1.0)) * 0.55); (t43496 * (1.0 - num(({ const Value t43495[] = {get(o_24936, NM(547), SITE(27455)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t43495, uint32_t(3)); })))); }))}; invoke(t43493, NM(279), SITE(27456), t43494, uint32_t(1)); }); });
if (!truthy(get(o_24936, NM(749), SITE(27457)))) {
(void)({ const Value t43497 = c2_22179->v; ({ const Value t43498[] = {Value((-1.0)), Value(1.0)}; invoke(t43497, NM(188), SITE(27458), t43498, uint32_t(2)); }); });
}
(void)({ Value t43502 = c2_22179->v; ({ const Value t43501 = ({ const Value t43499[] = {(less(get(o_24936, NM(66), SITE(27459)), Value(0.4), 0) ? ({ const Value t43500[] = {col_24945, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc3_2579, undefined, t43500, uint32_t(3)); }) : col_24945), Value(Jmin(1.0, ((less(get(o_24936, NM(66), SITE(27460)), Value(0.4), 0) ? 1.3 : 0.95) * a2_24942)))}; call(G.css2_2578, undefined, t43499, uint32_t(2)); }); set(t43502, NM(27), t43501, SITE(27461)); t43501; }); });
(void)({ const Value t43503 = c2_22179->v; invoke(t43503, NM(119), SITE(27462), nullptr, uint32_t(0)); });
(void)({ const Value t43504 = c2_22179->v; ({ const Value t43505[] = {Value(0.0), Value(0.0), Value(r4_24937), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t43504, NM(275), SITE(27463), t43505, uint32_t(5)); }); });
(void)({ const Value t43506 = c2_22179->v; ({ const Value t43507[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_24936, NM(66), SITE(27464))))))) * r4_24937)), Value(r4_24937), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_24936, NM(66), SITE(27465)), Value(0.5), 0))}; invoke(t43506, NM(324), SITE(27466), t43507, uint32_t(8)); }); });
(void)({ const Value t43508 = c2_22179->v; invoke(t43508, NM(204), SITE(27467), nullptr, uint32_t(0)); });
(void)({ const Value t43509 = c2_22179->v; invoke(t43509, NM(40), SITE(27468), nullptr, uint32_t(0)); });
return undefined;
}
// Y 86957
double f2722(Value m3_25417, double base11_25383, Box* lo_25378, double span7_25382, Value h4_25365, Value air_25380) { 
return ((base11_25383 - 2.0) - ({ double t44132 = ((num(m3_25417) - num(lo_25378->v)) / span7_25382); (t44132 * (num(h4_25365) - (truthy(air_25380) ? 29.0 : 45.0))); }));
}
// function 90252
Value w2787(const Call& c) { (void)c;   const Value x_25690 = c.fn->held_()[0]; const double w_25692 = num(c.fn->held_()[1]); const Value y_25691 = c.fn->held_()[2]; const double h4_25693 = num(c.fn->held_()[3]); const Value o_25694 = c.fn->held_()[4];  const Value t44768 = listOf(c[0]); Value a2_25720 = element(t44768, 0.0); Value b_25721 = element(t44768, 1.0); Value i_25722 = c[1]; 
return listed({add(x_25690, Value(((num(f2786(a2_25720, i_25722, o_25694)) * w_25692) * 0.5))), Value((num(y_25691) - ({ double t44769 = (num(f2786(b_25721, add(i_25722, Value(40.0)), o_25694)) * h4_25693); (t44769 * (truthy(b_25721) ? 1.0 : 0.0)); })))});
}
// function 92329
Value w2883(const Call& c) { (void)c;   const Value W9_26423 = c.fn->held_()[0]; const Value H7_26424 = c.fn->held_()[1];  Value u_26445 = c[0]; 
return listed({listed({Value((num(W9_26423) * num(u_26445))), Value(0.0)}), listed({Value((num(W9_26423) * num(u_26445))), Value((num(H7_26424) * (0.9 + (0.1 * std::sin((M_PI * num(u_26445)))))))})});
}
// rocks 93261
Value f2928(Value K2_26668, Value n3_26669, Value z_26670, Value i0_26671, Value N8_26672, Value x02_26673, Value dx_26674, Value SP_26675, Value Y_26676) { Globals& G = *now_; 
Value deep4_26677 = ({ const Value t46725 = get(({ Value t46723 = get(K2_26668, NM(619), SITE(29567)); element(t46723, get(K2_26668, NM(620), SITE(29568))); }), NM(1641), SITE(29569)); truthy(t46725) ? t46725 : get(({ Value t46724 = get(K2_26668, NM(619), SITE(29570)); element(t46724, get(K2_26668, NM(622), SITE(29571))); }), NM(1641), SITE(29572)); });
if (((!truthy(deep4_26677) || less(z_26670, Value(150.0), 0)) || less(z_26670, Value(20000.0), 1))) {
return undefined;
}
const Value t46726 = K2_26668; needObject(t46726); Value c2_26678 = get(t46726, NM(186), SITE(29573)); Value css12_26679 = get(t46726, NM(479), SITE(29574)); Value mixc18_26680 = get(t46726, NM(480), SITE(29575)); Value L5_26681 = get(t46726, NM(207), SITE(29576)); Value world_26682 = get(t46726, NM(515), SITE(29577)); Value tone3_26683 = get(t46726, NM(372), SITE(29578)); Value sd_26684 = get(world_26682, NM(516), SITE(29579)); double m3_26685 = ({ Value t46727 = get(K2_26668, NM(116), SITE(29580)); (num(t46727) / num(add(z_26670, get(K2_26668, NM(517), SITE(29581))))); }); Value on14_26686 = ({ const Value t46728[] = {K2_26668, TX(1975)}; call(G.share4_2983, undefined, t46728, uint32_t(2)); }); double st6_26687 = Jmax(1.0, Jround((3.0 / num(SP_26675)))); bool rim4_26688 = equal(deep4_26677, TX(2140)); Value D11_26689 = ({ const Value t46729[] = {z_26670}; call(G.dip_2979, undefined, t46729, uint32_t(1)); }); double sh4_26690 = (rim4_26688 ? 0.0 : 0.0);

double a2_26692 = (-1.0);
{ double i_26829 = 0.0;
for (; less(Value(i_26829), N8_26672, 2); (i_26829 = (i_26829 + 1.0))) {
{
bool q2_26830 = (less(Value(i_26829), N8_26672, 0) && f2942(i_26829, i0_26671, dx_26674, Y_26676, K2_26668, on14_26686, rim4_26688, z_26670, sd_26684));
if ((q2_26830 && (a2_26692 < 0.0))) {
(void)(a2_26692 = i_26829);
}
if ((q2_26830 || (a2_26692 < 0.0))) {
continue;
}
double b_26831 = (i_26829 - 1.0);
if (((b_26831 - a2_26692) > 2.0)) {
(void)f2929(a2_26692, b_26831, K2_26668, D11_26689, sh4_26690, z_26670, m3_26685, sd_26684, i0_26671, dx_26674, on14_26686, css12_26679, c2_26678, x02_26673, SP_26675, Y_26676, st6_26687, tone3_26683, L5_26681, n3_26669, mixc18_26680);
}
(void)(a2_26692 = (-1.0));
}
} }
return undefined;
}
// digger 97252
Value f2962(Value K2_26974, Value P15_26975, double a2_26976, double b_26977, Value C7_26978) { Globals& G = *now_; 
double u_26979 = (0.5 + (0.5 * std::sin((num(get(K2_26974, NM(507), SITE(29912))) * 1.2)))); double h4_26980 = 11.0; Value q2_26981 = listed({Value(96.0), Value(70.0), Value(60.0)});
(void)({ const Value t47394 = P15_26975; ({ const Value t47395[] = {listed({listed({Value((a2_26976 - 1.6)), Value(b_26977)}), listed({Value((a2_26976 - 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 - 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 + 1.6)), Value(b_26977)})}), q2_26981}; invoke(t47394, NM(487), SITE(29913), t47395, uint32_t(2)); }); });
(void)({ const Value t47396 = P15_26975; ({ const Value t47397[] = {Value(a2_26976), Value((b_26977 + 8.6)), Value(1.3), listed({Value(220.0), Value(176.0), Value(140.0)})}; invoke(t47396, NM(349), SITE(29914), t47397, uint32_t(4)); }); });
(void)({ const Value t47398 = P15_26975; ({ const Value t47399[] = {listed({listed({Value((a2_26976 - 2.4)), Value((b_26977 + 9.2))}), listed({Value((a2_26976 - 1.2)), Value((b_26977 + 9.6))}), listed({Value((a2_26976 - 1.0)), Value((b_26977 + 10.9))}), listed({Value((a2_26976 + 1.0)), Value((b_26977 + 10.9))}), listed({Value((a2_26976 + 1.2)), Value((b_26977 + 9.6))}), listed({Value((a2_26976 + 2.4)), Value((b_26977 + 9.2))})}), listed({Value(150.0), Value(104.0), Value(62.0)})}; invoke(t47398, NM(487), SITE(29915), t47399, uint32_t(2)); }); });
double hx7_26982 = (a2_26976 + 4.4); double hy2_26983 = ((b_26977 + 5.0) + (3.0 * u_26979));
(void)({ const Value t47400[] = {K2_26974, P15_26975, listed({listed({listed({Value((a2_26976 + 1.8)), Value((b_26977 + 7.0))}), listed({Value((a2_26976 + 3.4)), Value(((b_26977 + 6.0) + (1.4 * u_26979)))}), listed({Value(hx7_26982), Value(hy2_26983)})}), listed({listed({Value((a2_26976 - 1.8)), Value((b_26977 + 7.0))}), listed({Value((a2_26976 - 3.0)), Value((b_26977 + 5.0))}), listed({Value((a2_26976 - 1.4)), Value((b_26977 + 4.6))})})}), get(G.NEON2_2846, NM(1116), SITE(29916)), Value(2.4)}; call(G.tube5_2851, undefined, t47400, uint32_t(5)); });
(void)({ const Value t47401 = P15_26975; ({ const Value t47402[] = {listed({listed({Value((hx7_26982 - 1.0)), Value(hy2_26983)}), listed({Value((hx7_26982 - 0.7)), Value((hy2_26983 - 0.5))}), listed({Value((hx7_26982 + 1.1)), Value((hy2_26983 - 0.5))}), listed({Value((hx7_26982 + 1.4)), Value(hy2_26983)})}), listed({Value(230.0), Value(190.0), Value(90.0)})}; invoke(t47401, NM(487), SITE(29917), t47402, uint32_t(2)); }); });
{ double e_26984 = 0.0;
for (; (e_26984 < 4.0); (e_26984 = (e_26984 + 1.0))) {
(void)({ const Value t47404 = P15_26975; ({ const Value t47405[] = {Value(((hx7_26982 - 0.6) + (e_26984 * 0.5))), Value((hy2_26983 + 0.3)), Value(2.0), listed({Value(255.0), Value(226.0), Value(120.0)}), Value((0.5 + (0.5 * std::sin(({ double t47406 = (num(get(K2_26974, NM(507), SITE(29918))) * 3.0); (t47406 + e_26984); })))))}; invoke(t47404, NM(133), SITE(29919), t47405, uint32_t(5)); }); });
} }
(void)({ const Value t47407[] = {K2_26974, P15_26975, listed({listed({listed({Value((a2_26976 - 1.6)), Value(b_26977)}), listed({Value((a2_26976 - 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 - 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 2.0)), Value((b_26977 + 7.4))}), listed({Value((a2_26976 + 1.4)), Value((b_26977 + 4.4))}), listed({Value((a2_26976 + 1.6)), Value(b_26977)})}), ({ const Value t47408[] = {Value(12.0), Value(function(w2963, "", 1, {Value(a2_26976), Value(b_26977)}, 2))}; call(G.ring2_3053, undefined, t47408, uint32_t(2)); })}), C7_26978, Value(1.5)}; call(G.tube5_2851, undefined, t47407, uint32_t(5)); });
(void)({ h4_26980; undefined; });
return undefined;
}
// function 97341
Value w2973(const Call& c) { Globals& G = *now_; (void)c;   Box* g_27034 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H7_27039 = num(c.fn->held_()[1]); const double W9_27037 = num(c.fn->held_()[2]);  Value K4_27056 = c[0]; Value P16_27057 = c[1]; 
return f2972(K4_27056, P16_27057, ({ const Value t47567[] = {K4_27056, Value(double(i32(num(g_27034->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2936, undefined, t47567, uint32_t(3)); }), H7_27039, W9_27037);
}
// sand 101797
Value f3142(Value K2_28311, Value z_28312, Value i0_28313, Value N8_28314, Value x02_28315, Value dx_28316, Value SP_28317, Value Y_28318, Value tint4_28319) { Globals& G = *now_; if (missing(tint4_28319)) tint4_28319 = listed({listed({Value(208.0), Value(190.0), Value(150.0)}), listed({Value(214.0), Value(196.0), Value(156.0)}), listed({Value(168.0), Value(150.0), Value(118.0)})}); 
const Value t50166 = K2_28311; needObject(t50166); Value c2_28320 = get(t50166, NM(186), SITE(31647)); Value L5_28321 = get(t50166, NM(207), SITE(31648)); Value css12_28322 = get(t50166, NM(479), SITE(31649)); Value mixc18_28323 = get(t50166, NM(480), SITE(31650)); Value tone3_28324 = get(t50166, NM(372), SITE(31651)); Value world_28325 = get(t50166, NM(515), SITE(31652)); Value PY_28326 = get(t50166, NM(524), SITE(31653)); Value on14_28327 = Value(array()); Value sd_28328 = get(world_28325, NM(516), SITE(31654)); double first4_28329 = double(i32(num(i0_28313)) & i32(1.0));
{ double i_28333 = first4_28329;
for (; less(Value(i_28333), N8_28314, 0); (void)(i_28333 = (i_28333 + 2.0))) {
{
double X_28334 = (num(add(i0_28313, Value(i_28333))) * num(dx_28316));
(void)({ const Value t50168 = on14_28327; ({ const Value t50169[] = {(((less(({ const Value t50170 = world_28325; ({ const Value t50171[] = {Value(X_28334), Value(function(w3143, "", 1, {}, 2))}; invoke(t50170, NM(267), SITE(31655), t50171, uint32_t(2)); }); }), Value(0.85), 1) && less(({ const Value t50172 = get(K2_28311, NM(104), SITE(31656)); ({ const Value t50173[] = {Value(X_28334), Value(95.0)}; invoke(t50172, NM(81), SITE(31657), t50173, uint32_t(2)); }); }), Value(0.2), 1)) && less(({ const Value t50174 = get(K2_28311, NM(104), SITE(31658)); ({ const Value t50175[] = {Value(X_28334), z_28312}; invoke(t50174, NM(531), SITE(31659), t50175, uint32_t(2)); }); }), Value(1.0), 0)) ? listed({add(x02_28315, Value((i_28333 * num(SP_28317)))), element(Y_28318, i_28333), Value(X_28334), Value(i_28333)}) : null)}; invoke(t50168, NM(2), SITE(31660), t50169, uint32_t(1)); }); });
}
} }
Value runs5_28330 = Value(array());
Value l_28331 = Value(array());
for (Walk t50176(({ Arr* t50177 = array(2); spread(t50177, on14_28327); t50177->push(null); Value{t50177}; })); t50176.next();) { Value p_28336 = t50176.now();
{
if (truthy(p_28336)) {
(void)({ const Value t50178 = l_28331; ({ const Value t50179[] = {p_28336}; invoke(t50178, NM(2), SITE(31661), t50179, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_28331, SITE(31662)), Value(3.0), 1)) {
(void)({ const Value t50180 = runs5_28330; ({ const Value t50181[] = {l_28331}; invoke(t50180, NM(2), SITE(31663), t50181, uint32_t(1)); }); });
}
(void)(l_28331 = Value(array()));
}
}
}
}
double z2_28332 = (less(z_28312, Value(80.0), 1) ? 68.0 : 57.0);
for (Walk t50182(runs5_28330); t50182.next();) { Value q2_28337 = t50182.now();
{
Value n3_28338 = lengthOf(q2_28337, SITE(31664)); bool a2_28339 = less(element(element(q2_28337, 0.0), 3.0), Value(2.0), 1); bool b_28340 = ({ Value t50183 = element(element(q2_28337, (num(n3_28338) - 1.0)), 3.0); less(t50183, Value((num(N8_28314) - 3.0)), 0); });
{ double i_28342 = 0.0;
for (; ((i_28342 < 4.0) && ({ double t50185 = i_28342; (t50185 < double(i32(num(n3_28338)) >> (u32(1.0) & 31))); })); (i_28342 = (i_28342 + 1.0))) {
for (Walk t50186(listed({listed({element(q2_28337, i_28342), Value(a2_28339)}), listed({element(q2_28337, ({ double t50188 = (num(n3_28338) - 1.0); (t50188 - i_28342); })), Value(b_28340)})})); t50186.next();) { const Value t50187 = listOf(t50186.now()); Value p_28343 = element(t50187, 0.0); Value cut3_28344 = element(t50187, 1.0);
if (truthy(cut3_28344)) {
(void)({ const Value t50195 = ({ const Value t50189[] = {Value(({ Value t50193 = element(p_28343, 1.0); Jmax(num(t50193), num(({ const Value t50190[] = {({ const Value t50191 = get(K2_28311, NM(104), SITE(31665)); ({ const Value t50192[] = {element(p_28343, 2.0), Value(z2_28332)}; invoke(t50191, NM(81), SITE(31666), t50192, uint32_t(2)); }); }), Value(z2_28332)}; call(PY_28326, undefined, t50190, uint32_t(2)); }))); })), element(p_28343, 1.0), ({ Value t50194 = listed({Value(0.0), Value(0.5), Value(0.82), Value(0.96)}); element(t50194, i_28342); })}; call(G.mix3_265, undefined, t50189, uint32_t(3)); }); put(p_28343, Value(1.0), t50195); t50195; });
}
}
} }
if (less(z_28312, Value(80.0), 0)) {
{
(void)({ const Value t50196 = c2_28320; invoke(t50196, NM(119), SITE(31667), nullptr, uint32_t(0)); });
(void)({ const Value t50197 = q2_28337; ({ const Value t50198[] = {Value(function(w3144, "", 2, {c2_28320}, 2))}; invoke(t50197, NM(21), SITE(31668), t50198, uint32_t(1)); }); });
for (Walk t50199(({ const Value t50201 = ({ const Value t50200 = q2_28337; invoke(t50200, NM(74), SITE(31669), nullptr, uint32_t(0)); }); invoke(t50201, NM(59), SITE(31670), nullptr, uint32_t(0)); })); t50199.next();) { Value p_28347 = t50199.now();
(void)({ const Value t50202 = c2_28320; ({ const Value t50203[] = {element(p_28347, 0.0), ({ Value t50208 = ({ const Value t50204[] = {({ const Value t50205 = get(K2_28311, NM(104), SITE(31671)); ({ const Value t50206[] = {element(p_28347, 2.0), Value(z2_28332)}; invoke(t50205, NM(81), SITE(31672), t50206, uint32_t(2)); }); }), Value(z2_28332)}; call(PY_28326, undefined, t50204, uint32_t(2)); }); add(t50208, Value((2.0 * num(({ const Value t50207[] = {sd_28328, Value(1971.0), Value((num(element(p_28347, 2.0)) / 9.0))}; call(G.noise_269, undefined, t50207, uint32_t(3)); }))))); })}; invoke(t50202, NM(276), SITE(31673), t50203, uint32_t(2)); }); });
}
(void)({ const Value t50209 = c2_28320; invoke(t50209, NM(277), SITE(31674), nullptr, uint32_t(0)); });
(void)({ const Value t50214 = ({ const Value t50210[] = {({ const Value t50211[] = {z_28312, ({ const Value t50212 = L5_28321; ({ const Value t50213[] = {element(tint4_28319, 0.0)}; invoke(t50212, NM(193), SITE(31675), t50213, uint32_t(1)); }); })}; call(tone3_28324, undefined, t50211, uint32_t(2)); })}; call(css12_28322, undefined, t50210, uint32_t(1)); }); set(c2_28320, NM(27), t50214, SITE(31676)); t50214; });
(void)({ const Value t50215 = c2_28320; invoke(t50215, NM(204), SITE(31677), nullptr, uint32_t(0)); });
continue;
}
}

(void)({ const Value t50216 = c2_28320; invoke(t50216, NM(119), SITE(31678), nullptr, uint32_t(0)); });
(void)({ const Value t50217 = q2_28337; ({ const Value t50218[] = {Value(function(w3146, "", 2, {c2_28320}, 2))}; invoke(t50217, NM(21), SITE(31679), t50218, uint32_t(1)); }); });
for (Walk t50219(({ const Value t50221 = ({ const Value t50220 = q2_28337; invoke(t50220, NM(74), SITE(31680), nullptr, uint32_t(0)); }); invoke(t50221, NM(59), SITE(31681), nullptr, uint32_t(0)); })); t50219.next();) { Value p_28351 = t50219.now();
(void)({ const Value t50222 = c2_28320; ({ const Value t50223[] = {element(p_28351, 0.0), add(({ const Value t50224[] = {({ const Value t50225 = get(K2_28311, NM(104), SITE(31682)); ({ const Value t50226[] = {element(p_28351, 2.0), Value(z2_28332)}; invoke(t50225, NM(81), SITE(31683), t50226, uint32_t(2)); }); }), Value(z2_28332)}; call(PY_28326, undefined, t50224, uint32_t(2)); }), Value(1.0))}; invoke(t50222, NM(276), SITE(31684), t50223, uint32_t(2)); }); });
}
(void)({ const Value t50227 = c2_28320; invoke(t50227, NM(277), SITE(31685), nullptr, uint32_t(0)); });
(void)({ const Value t50232 = ({ const Value t50228[] = {({ const Value t50229[] = {Value(95.0), ({ const Value t50230 = L5_28321; ({ const Value t50231[] = {element(tint4_28319, 1.0)}; invoke(t50230, NM(193), SITE(31686), t50231, uint32_t(1)); }); })}; call(tone3_28324, undefined, t50229, uint32_t(2)); })}; call(css12_28322, undefined, t50228, uint32_t(1)); }); set(c2_28320, NM(27), t50232, SITE(31687)); t50232; });
(void)({ const Value t50233 = c2_28320; invoke(t50233, NM(204), SITE(31688), nullptr, uint32_t(0)); });
(void)({ const Value t50234 = c2_28320; invoke(t50234, NM(119), SITE(31689), nullptr, uint32_t(0)); });
(void)({ const Value t50235 = q2_28337; ({ const Value t50236[] = {Value(function(w3147, "", 2, {c2_28320}, 2))}; invoke(t50235, NM(21), SITE(31690), t50236, uint32_t(1)); }); });
for (Walk t50237(({ const Value t50239 = ({ const Value t50238 = q2_28337; invoke(t50238, NM(74), SITE(31691), nullptr, uint32_t(0)); }); invoke(t50239, NM(59), SITE(31692), nullptr, uint32_t(0)); })); t50237.next();) { Value p_28354 = t50237.now();
(void)({ const Value t50240 = c2_28320; ({ const Value t50241[] = {element(p_28354, 0.0), add(({ Value t50242 = element(p_28354, 1.0); add(t50242, Value(f3145(p_28354, K2_28311, sd_28328))); }), Value(1.6))}; invoke(t50240, NM(276), SITE(31693), t50241, uint32_t(2)); }); });
}
(void)({ const Value t50243 = c2_28320; invoke(t50243, NM(277), SITE(31694), nullptr, uint32_t(0)); });
(void)({ const Value t50248 = ({ const Value t50244[] = {({ const Value t50245[] = {Value(95.0), ({ const Value t50246 = L5_28321; ({ const Value t50247[] = {element(tint4_28319, 2.0)}; invoke(t50246, NM(193), SITE(31695), t50247, uint32_t(1)); }); })}; call(tone3_28324, undefined, t50245, uint32_t(2)); }), Value(0.8)}; call(css12_28322, undefined, t50244, uint32_t(2)); }); set(c2_28320, NM(27), t50248, SITE(31696)); t50248; });
(void)({ const Value t50249 = c2_28320; invoke(t50249, NM(204), SITE(31697), nullptr, uint32_t(0)); });
(void)({ const Value t50250 = c2_28320; invoke(t50250, NM(119), SITE(31698), nullptr, uint32_t(0)); });
(void)({ const Value t50251 = q2_28337; ({ const Value t50252[] = {Value(function(w3148, "", 2, {c2_28320}, 2))}; invoke(t50251, NM(21), SITE(31699), t50252, uint32_t(1)); }); });
for (Walk t50253(({ const Value t50255 = ({ const Value t50254 = q2_28337; invoke(t50254, NM(74), SITE(31700), nullptr, uint32_t(0)); }); invoke(t50255, NM(59), SITE(31701), nullptr, uint32_t(0)); })); t50253.next();) { Value p_28357 = t50253.now();
(void)({ const Value t50256 = c2_28320; ({ const Value t50257[] = {element(p_28357, 0.0), Value(({ double t50258 = (num(element(p_28357, 1.0)) - 0.4); (t50258 + (f3145(p_28357, K2_28311, sd_28328) * 0.7)); }))}; invoke(t50256, NM(276), SITE(31702), t50257, uint32_t(2)); }); });
}
(void)({ const Value t50259 = c2_28320; invoke(t50259, NM(277), SITE(31703), nullptr, uint32_t(0)); });
(void)({ const Value t50262 = ({ const Value t50260[] = {({ const Value t50261[] = {get(L5_28321, NM(49), SITE(31704)), G.WHITE14_3188, Value((0.8 * num(get(L5_28321, NM(502), SITE(31705)))))}; call(mixc18_28323, undefined, t50261, uint32_t(3)); }), Value((0.3 + (0.5 * num(get(L5_28321, NM(502), SITE(31706))))))}; call(css12_28322, undefined, t50260, uint32_t(2)); }); set(c2_28320, NM(27), t50262, SITE(31707)); t50262; });
(void)({ const Value t50263 = c2_28320; invoke(t50263, NM(204), SITE(31708), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 103890
Value w3195(const Call& c) { (void)c;     Value q2_28813 = c[0]; 
return ({ const Value t51266 = get(q2_28813, NM(1703), SITE(32283)); truthy(t51266) ? t51266 : Value(0.0); });
}
// function 110917
Value w3306(const Call& c) { (void)c;   const Value c2_29918 = c.fn->held_()[0]; const Value P15_29910 = c.fn->held_()[1]; const Value a2_29911 = c.fn->held_()[2]; const Value h4_29912 = c.fn->held_()[3];  const Value t53579 = listOf(c[0]); Value x_29920 = element(t53579, 0.0); Value y_29921 = element(t53579, 1.0); Value i_29922 = c[1]; 
return ({ const Value t53580 = c2_29918; const Value t53581 = element(t53580, (truthy(i_29922) ? TX(257) : TX(258))); ({ const Value t53582[] = {({ const Value t53583 = P15_29910; ({ const Value t53584[] = {add(a2_29911, Value((num(x_29920) * num(h4_29912))))}; invoke(t53583, NM(481), SITE(33557), t53584, uint32_t(1)); }); }), ({ const Value t53585 = P15_29910; ({ const Value t53586[] = {Value((num(y_29921) * num(h4_29912)))}; invoke(t53585, NM(485), SITE(33558), t53586, uint32_t(1)); }); })}; call(t53581, t53580, t53582, uint32_t(2)); }); });
}
// hotel2 111648
Value f3326(Value K2_30022, Value P15_30023, Value r4_30024, Value mat5_30025, Value i_30026, Value G23_30027, Value X_30028) { Globals& G = *now_; 
const Value t53753 = K2_30022; needObject(t53753); Value L5_30029 = get(t53753, NM(207), SITE(33687)); double fl_30030 = (2.0 + double(i32((num(({ const Value t53754[] = {Value(1.0)}; call(r4_30024, undefined, t53754, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_30031 = 3.1; double y02_30032 = 4.0; double top3_30033 = (y02_30032 + (fl_30030 * h4_30031)); double a2_30034 = 0.7; double w_30035 = ({ double t53756 = (num(G23_30027) - 1.6); (t53756 - (2.4 * num(({ const Value t53755[] = {Value(2.0)}; call(r4_30024, undefined, t53755, uint32_t(1)); })))); }); double mid__30036 = (a2_30034 + (w_30035 / 2.0)); double kind3_30037 = double(i32((num(({ const Value t53757[] = {Value(3.0)}; call(r4_30024, undefined, t53757, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall6_30038 = ({ const Value t53758[] = {({ Value t53760 = G.PASTEL_3438; element(t53760, double(i32((num(({ const Value t53759[] = {Value(4.0)}; call(r4_30024, undefined, t53759, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_30025, undefined, t53758, uint32_t(1)); }); Value trim2_30039 = ({ const Value t53761[] = {({ Value t53763 = G.TRIM_3439; element(t53763, double(i32((num(({ const Value t53762[] = {Value(5.0)}; call(r4_30024, undefined, t53762, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30025, undefined, t53761, uint32_t(1)); }); Value pale2_30040 = ({ const Value t53764[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30025, undefined, t53764, uint32_t(1)); }); Value col_30041 = ({ Value t53767 = G.NEON3_3193; element(t53767, ({ Value t53766 = G.TUBES_3440; element(t53766, double(i32((num(({ const Value t53765[] = {Value(6.0)}; call(r4_30024, undefined, t53765, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two11_30042 = ({ Value t53770 = G.NEON3_3193; element(t53770, ({ Value t53769 = G.TUBES_3440; element(t53769, double(i32((num(({ const Value t53768[] = {Value(7.0)}; call(r4_30024, undefined, t53768, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_30043 = ({ Value t53772 = G.HOTELS_3493; element(t53772, Jmod((Jmod(({ double t53771 = (num(i_30026) * 5.0); (t53771 + double(i32(num(get(get(K2_30022, NM(515), SITE(33688)), NM(516), SITE(33689)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big4_30044 = less(get(P15_30023, NM(302), SITE(33690)), Value(4.0), 1); bool vert_30045 = ((kind3_30037 == 2.0) || ((!(kind3_30037 == 1.0) && less(lengthOf(name_30043, SITE(33691)), Value(8.0), 0)) && less(({ const Value t53773[] = {Value(15.0)}; call(r4_30024, undefined, t53773, uint32_t(1)); }), Value(0.6), 0))); Value sign4_30046 = ({ const Value t53774 = K2_30022; ({ const Value t53775[] = {({ const Value t53776 = col_30041; ({ const Value t53777[] = {Value(function(w3327, "", 1, {}, 2))}; invoke(t53776, NM(16), SITE(33692), t53777, uint32_t(1)); }); }), col_30041, ({ const Value t53778[] = {get(L5_30029, NM(65), SITE(33693)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t53778, uint32_t(3)); })}; invoke(t53774, NM(480), SITE(33694), t53775, uint32_t(3)); }); }); double W9_30047 = ((kind3_30037 == 2.0) ? (w_30035 * 0.3) : (w_30035 * 0.26)); bool night11_30048 = less(get(L5_30029, NM(65), SITE(33695)), Value(0.01), 1);
if ((kind3_30037 == 1.0)) {
(void)({ const Value t53779 = P15_30023; ({ const Value t53780[] = {listed({listed({Value(a2_30034), Value(0.0)}), listed({Value(a2_30034), Value(top3_30033)}), listed({Value(((a2_30034 + w_30035) - 2.4)), Value(top3_30033)}), listed({Value((a2_30034 + w_30035)), Value(top3_30033), Value((a2_30034 + w_30035)), Value((top3_30033 - 2.4))}), listed({Value((a2_30034 + w_30035)), Value(0.0)})}), wall6_30038}; invoke(t53779, NM(722), SITE(33696), t53780, uint32_t(2)); }); });
} else {
(void)({ const Value t53781 = P15_30023; ({ const Value t53782[] = {Value(a2_30034), Value(0.0), Value(w_30035), Value(top3_30033), wall6_30038}; invoke(t53781, NM(488), SITE(33697), t53782, uint32_t(5)); }); });
}
double cx_30049 = ((kind3_30037 == 2.0) ? ((a2_30034 + (W9_30047 / 2.0)) + 0.6) : mid__30036); double H7_30050 = ((kind3_30037 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t53783[] = {Value(9.0)}; call(r4_30024, undefined, t53783, uint32_t(1)); })))));
(void)({ const Value t53784 = P15_30023; ({ const Value t53785[] = {Value((a2_30034 - 0.1)), Value((top3_30033 - 0.15)), Value((w_30035 + ((kind3_30037 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim2_30039}; invoke(t53784, NM(488), SITE(33698), t53785, uint32_t(5)); }); });
if (!(kind3_30037 == 1.0)) {
{
(void)({ const Value t53786 = P15_30023; ({ const Value t53787[] = {listed({listed({Value((cx_30049 - W9_30047)), Value(top3_30033)}), listed({Value((cx_30049 - W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value(top3_30033)})}), wall6_30038}; invoke(t53786, NM(487), SITE(33699), t53787, uint32_t(2)); }); });
(void)({ const Value t53788 = P15_30023; ({ const Value t53789[] = {Value((cx_30049 - (W9_30047 * 0.62))), Value((y02_30032 - 0.4)), Value((W9_30047 * 1.24)), Value(((top3_30033 - y02_30032) + (H7_30050 * 0.75))), wall6_30038, Value(true)}; invoke(t53788, NM(488), SITE(33700), t53789, uint32_t(6)); }); });
}
}
{ double e_30056 = 0.0;
for (; (e_30056 < fl_30030); (e_30056 = (e_30056 + 1.0))) {
{
double y_30057 = ((y02_30032 + (e_30056 * h4_30031)) + 0.75);
if ((kind3_30037 == 1.0)) {
{
{ double q2_30058 = 0.0;
for (; (q2_30058 < 6.0); (q2_30058 = (q2_30058 + 1.0))) {
(void)({ const Value t53792 = P15_30023; ({ const Value t53793[] = {Value(((a2_30034 + 0.8) + ((q2_30058 * (w_30035 - 1.6)) / 6.0))), Value(y_30057), Value((((w_30035 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t53794[] = {K2_30022, ({ const Value t53795[] = {i_30026, Value(e_30056), Value(q2_30058)}; call(G.hash_268, undefined, t53795, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53794, uint32_t(2)); }), Value(big4_30044)}; invoke(t53792, NM(488), SITE(33701), t53793, uint32_t(6)); }); });
} }
(void)({ const Value t53796 = P15_30023; ({ const Value t53797[] = {Value((a2_30034 - 0.1)), Value((y_30057 + 1.62)), Value((w_30035 + 0.3)), Value(0.22), trim2_30039}; invoke(t53796, NM(488), SITE(33702), t53797, uint32_t(5)); }); });
(void)({ const Value t53798 = P15_30023; ({ const Value t53799[] = {Value((a2_30034 - 0.1)), Value((y_30057 - 0.3)), Value((w_30035 + 0.3)), Value(0.16), pale2_30040, Value(false)}; invoke(t53798, NM(488), SITE(33703), t53799, uint32_t(6)); }); });
}
} else {
{
Value l_30059 = listed({listed({Value((a2_30034 + 0.8)), Value(((cx_30049 - (W9_30047 * 0.62)) - 0.4))}), listed({Value(((cx_30049 + (W9_30047 * 0.62)) + 0.4)), Value(((a2_30034 + w_30035) - 0.8))})});
for (Walk t53800(l_30059); t53800.next();) { const Value t53801 = listOf(t53800.now()); Value p_30060 = element(t53801, 0.0); Value q2_30061 = element(t53801, 1.0);
{
double n3_30062 = Jmax(0.0, std::floor(((num(q2_30061) - num(p_30060)) / 2.3)));
{ double v_30063 = 0.0;
for (; (v_30063 < n3_30062); (v_30063 = (v_30063 + 1.0))) {
{
double x_30064 = (num(add(p_30060, Value((({ double t53803 = (v_30063 + 0.5); (t53803 * (num(q2_30061) - num(p_30060))); }) / n3_30062)))) - 0.85);
(void)({ const Value t53804 = P15_30023; ({ const Value t53805[] = {Value(x_30064), Value(y_30057), Value(1.7), Value(1.5), ({ const Value t53806[] = {K2_30022, ({ const Value t53807[] = {i_30026, Value(e_30056), Value(double(i32(num(add(Value(v_30063), p_30060))) | i32(0.0)))}; call(G.hash_268, undefined, t53807, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53806, uint32_t(2)); }), Value(big4_30044)}; invoke(t53804, NM(488), SITE(33704), t53805, uint32_t(6)); }); });
if (big4_30044) {
(void)({ const Value t53808 = P15_30023; ({ const Value t53809[] = {listed({listed({listed({Value((x_30064 + 0.85)), Value(y_30057)}), listed({Value((x_30064 + 0.85)), Value((y_30057 + 1.5))})})}), ({ const Value t53810 = K2_30022; ({ const Value t53811[] = {G.BLACK15_3436, Value(0.3)}; invoke(t53810, NM(479), SITE(33705), t53811, uint32_t(2)); }); }), Value(0.7)}; invoke(t53808, NM(210), SITE(33706), t53809, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_30062)) {
(void)({ const Value t53812 = P15_30023; ({ const Value t53813[] = {Value((num(p_30060) - 0.2)), Value((y_30057 + 1.62)), Value(((num(q2_30061) - num(p_30060)) + 0.4)), Value(0.24), pale2_30040}; invoke(t53812, NM(488), SITE(33707), t53813, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t53814[] = {Value(10.0)}; call(r4_30024, undefined, t53814, uint32_t(1)); }), Value(0.5), 0) && !(kind3_30037 == 2.0)) && !(less(lengthOf(name_30043, SITE(33708)), Value(8.0), 0) && less(({ const Value t53815[] = {Value(15.0)}; call(r4_30024, undefined, t53815, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t53816 = P15_30023; ({ const Value t53817[] = {Value((cx_30049 - 0.9)), Value(y_30057), Value(1.8), Value(1.5), ({ const Value t53818[] = {K2_30022, ({ const Value t53819[] = {i_30026, Value(e_30056), Value(77.0)}; call(G.hash_268, undefined, t53819, uint32_t(3)); })}; call(G.pane7_3197, undefined, t53818, uint32_t(2)); }), Value(big4_30044)}; invoke(t53816, NM(488), SITE(33709), t53817, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_30037 == 1.0)) {
{
Value fins2_30065 = (less(({ const Value t53820[] = {Value(10.0)}; call(r4_30024, undefined, t53820, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W9_30047) * 0.5)), Value((W9_30047 * 0.5))}) : (vert_30045 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t53821 = P15_30023; ({ const Value t53822[] = {({ const Value t53823 = fins2_30065; ({ const Value t53824[] = {Value(function(w3328, "", 1, {Value(cx_30049), Value(y02_30032), Value(top3_30033), Value(H7_30050)}, 2))}; invoke(t53823, NM(16), SITE(33710), t53824, uint32_t(1)); }); }), trim2_30039, Value(Jmax(1.4, (0.26 * num(get(P15_30023, NM(302), SITE(33711))))))}; invoke(t53821, NM(210), SITE(33712), t53822, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t53825 = P15_30023; ({ const Value t53826[] = {({ Arr* t53827 = array(3); t53827->push(listed({listed({Value((a2_30034 + 1.0)), Value((top3_30033 + 1.1))}), listed({Value(((a2_30034 + w_30035) - 3.0)), Value((top3_30033 + 1.1))})})); t53827->push(listed({listed({Value((a2_30034 + 1.0)), Value((top3_30033 + 0.6))}), listed({Value(((a2_30034 + w_30035) - 3.0)), Value((top3_30033 + 0.6))})})); spread(t53827, ({ const Value t53828 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t53829[] = {Value(function(w3329, "", 1, {Value(a2_30034), Value(w_30035), Value(top3_30033)}, 2))}; invoke(t53828, NM(16), SITE(33713), t53829, uint32_t(1)); }); })); Value{t53827}; }), pale2_30040, Value(1.1)}; invoke(t53825, NM(210), SITE(33714), t53826, uint32_t(3)); }); });
(void)({ const Value t53830 = P15_30023; ({ const Value t53831[] = {listed({listed({listed({Value((a2_30034 + 3.0)), Value((top3_30033 + 0.4))}), listed({Value((a2_30034 + 3.0)), Value((top3_30033 + 6.0))})})}), trim2_30039, Value(1.5)}; invoke(t53830, NM(210), SITE(33715), t53831, uint32_t(3)); }); });
for (Walk t53832(listed({Value(1.4), Value(2.8)})); t53832.next();) { Value x_30068 = t53832.now();
(void)({ const Value t53833 = P15_30023; ({ const Value t53834[] = {Value(((a2_30034 + w_30035) - num(x_30068))), Value(2.2), Value(0.45), ({ const Value t53835[] = {K2_30022, ({ const Value t53836[] = {Value(11.0)}; call(r4_30024, undefined, t53836, uint32_t(1)); })}; call(G.pane7_3197, undefined, t53835, uint32_t(2)); })}; invoke(t53833, NM(349), SITE(33716), t53834, uint32_t(4)); }); });
}
}
}
(void)({ const Value t53837 = P15_30023; ({ const Value t53838[] = {Value((a2_30034 + 0.5)), Value(0.5), Value((w_30035 - 1.0)), Value(2.6), ({ const Value t53839 = K2_30022; ({ const Value t53840[] = {({ const Value t53841 = K2_30022; ({ const Value t53842[] = {({ const Value t53843 = L5_30029; ({ const Value t53844[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t53843, NM(193), SITE(33717), t53844, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L5_30029, NM(65), SITE(33718)))))}; invoke(t53841, NM(480), SITE(33719), t53842, uint32_t(3)); }); })}; invoke(t53839, NM(479), SITE(33720), t53840, uint32_t(1)); }); })}; invoke(t53837, NM(488), SITE(33721), t53838, uint32_t(5)); }); });
{ double e_30069 = 0.0;
for (; (e_30069 < 4.0); (e_30069 = (e_30069 + 1.0))) {
(void)({ const Value t53846 = P15_30023; ({ const Value t53847[] = {Value(((a2_30034 + 1.2) + ((e_30069 * (w_30035 - 2.6)) / 4.0))), Value(0.7), Value((((w_30035 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t53848 = K2_30022; ({ const Value t53849[] = {({ const Value t53850 = K2_30022; ({ const Value t53851[] = {({ const Value t53852 = L5_30029; ({ const Value t53853[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t53852, NM(193), SITE(33722), t53853, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L5_30029, NM(65), SITE(33723)))))}; invoke(t53850, NM(480), SITE(33724), t53851, uint32_t(3)); }); })}; invoke(t53848, NM(479), SITE(33725), t53849, uint32_t(1)); }); }), Value(false)}; invoke(t53846, NM(488), SITE(33726), t53847, uint32_t(6)); }); });
} }
(void)f568(K2_30022, P15_30023, Value((a2_30034 + 1.0)), 0.7, (w_30035 - 2.4), 2.1, i_30026, get(L5_30029, NM(65), SITE(33727)));
(void)({ const Value t53854 = P15_30023; ({ const Value t53855[] = {Value((a2_30034 - 0.5)), Value(3.1), Value((w_30035 + 1.0)), Value(0.5), pale2_30040}; invoke(t53854, NM(488), SITE(33728), t53855, uint32_t(5)); }); });
(void)({ const Value t53856 = P15_30023; ({ const Value t53857[] = {Value((a2_30034 - 0.5)), Value(3.1), Value((w_30035 + 1.0)), Value(0.16), trim2_30039, Value(false)}; invoke(t53856, NM(488), SITE(33729), t53857, uint32_t(6)); }); });
(void)({ const Value t53858 = P15_30023; ({ const Value t53859[] = {({ const Value t53860 = global(NM(122), SITE(33730)); ({ const Value t53861[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3330, "", 2, {Value(a2_30034), Value(w_30035)}, 2))}; invoke(t53860, NM(123), SITE(33731), t53861, uint32_t(2)); }); }), pale2_30040, Value(Jmax(1.3, (0.2 * num(get(P15_30023, NM(302), SITE(33732))))))}; invoke(t53858, NM(210), SITE(33733), t53859, uint32_t(3)); }); });
(void)({ const Value t53862 = P15_30023; ({ const Value t53863[] = {Value((a2_30034 - 0.3)), Value(0.0), Value((w_30035 + 0.6)), Value(0.75), ({ const Value t53864[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_30025, undefined, t53864, uint32_t(1)); })}; invoke(t53862, NM(488), SITE(33734), t53863, uint32_t(5)); }); });
if (less(({ const Value t53865[] = {Value(12.0)}; call(r4_30024, undefined, t53865, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_30072 = ({ const Value t53866[] = {({ Value t53868 = G.SHADE_3441; element(t53868, double(i32((num(({ const Value t53867[] = {Value(13.0)}; call(r4_30024, undefined, t53867, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30025, undefined, t53866, uint32_t(1)); });
{ double e_30073 = 0.0;
for (; (e_30073 < 3.0); (e_30073 = (e_30073 + 1.0))) {
(void)({ const Value t53870[] = {K2_30022, P15_30023, Value(((a2_30034 + 2.0) + ((e_30073 * (w_30035 - 4.0)) / 2.0))), Value(2.9), q2_30072, Value(0.0)}; call(G.parasol2_3481, undefined, t53870, uint32_t(6)); });
} }
}
}
if (less(get(L5_30029, NM(65), SITE(33735)), Value(0.97), 0)) {
{
{ double e_30074 = 0.0;
for (; (e_30074 < 3.0); (e_30074 = (e_30074 + 1.0))) {
if (less(({ const Value t53872[] = {Value((20.0 + e_30074))}; call(r4_30024, undefined, t53872, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t53873 = K2_30022; ({ const Value t53874[] = {({ Value t53875 = add(add(X_30028, Value(a2_30034)), Value(2.6)); add(t53875, Value(((e_30074 * w_30035) * 0.3))); }), Value(58.6), ({ Obj* t53876 = object(3); copyInto(t53876, ({ const Value t53877 = K2_30022; ({ const Value t53878[] = {Value(({ double t53879 = (num(i_30026) * 3.0); (t53879 + e_30074); }))}; invoke(t53877, NM(578), SITE(33736), t53878, uint32_t(1)); }); })); t53876->put(NM(361), (truthy(double(i32(e_30074) & i32(1.0))) ? TX(1324) : TX(509))); t53876->put(NM(370), Value((less(({ const Value t53880[] = {Value((24.0 + e_30074))}; call(r4_30024, undefined, t53880, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t53876}; })}; invoke(t53873, NM(579), SITE(33737), t53874, uint32_t(3)); }); });
}
} }
}
}
double t_30051 = Jmod((Jmod(num(get(get(K2_30022, NM(268), SITE(33738)), NM(174), SITE(33739))), 24.0) + 24.0), 24.0); double on14_30052 = ({ Value t53885 = ({ const Value t53881[] = {Value(t_30051), Value(16.5), Value(17.5)}; call(G.ease_267, undefined, t53881, uint32_t(3)); }); Jmax(num(t53885), (1.0 - num(({ const Value t53882[] = {Value(t_30051), Value((3.0 + (2.0 * num(({ const Value t53883[] = {Value(14.0)}; call(r4_30024, undefined, t53883, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t53884[] = {Value(14.0)}; call(r4_30024, undefined, t53884, uint32_t(1)); })))))}; call(G.ease_267, undefined, t53882, uint32_t(3)); })))); }); double wink_30053 = ((less(({ const Value t53886[] = {i_30026, Value(5.0)}; call(G.hash_268, undefined, t53886, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t53887[] = {i_30026, Value(std::floor((num(get(K2_30022, NM(507), SITE(33740))) * 7.0)))}; call(G.hash_268, undefined, t53887, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit8_30054 = (on14_30052 * wink_30053);
if ((kind3_30037 == 1.0)) {
(void)({ const Value t53888[] = {K2_30022, P15_30023, name_30043, Value((mid__30036 - 0.6)), Value((top3_30033 + 1.5)), Value(1.35), sign4_30046, Value(lit8_30054)}; call(G.neonText2_3201, undefined, t53888, uint32_t(8)); });
} else {
if (vert_30045) {
{
Value n3_30075 = lengthOf(name_30043, SITE(33741)); double sh4_30076 = Jmin(1.1, ((((top3_30033 + (H7_30050 * 0.6)) - y02_30032) - 0.4) / num(n3_30075)));
{ double q2_30077 = 0.0;
for (; less(Value(q2_30077), n3_30075, 0); (q2_30077 = (q2_30077 + 1.0))) {
(void)({ const Value t53890[] = {K2_30022, P15_30023, element(name_30043, q2_30077), Value(cx_30049), Value(((top3_30033 + (H7_30050 * 0.62)) - ((q2_30077 + 1.0) * sh4_30076))), Value((sh4_30076 * 0.92)), sign4_30046, Value(lit8_30054)}; call(G.neonText2_3201, undefined, t53890, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t53891[] = {K2_30022, P15_30023, name_30043, Value(cx_30049), Value(3.75), Value(1.15), sign4_30046, Value(lit8_30054)}; call(G.neonText2_3201, undefined, t53891, uint32_t(8)); });
}
}
if ((night11_30048 || (kind3_30037 == 1.0))) {
{ double e_30078 = 0.0;
for (; (e_30078 < fl_30030); (e_30078 = (e_30078 + 1.0))) {
{
double y_30079 = ((y02_30032 + (e_30078 * h4_30031)) + 2.4);
(void)({ const Value t53893[] = {K2_30022, P15_30023, ((kind3_30037 == 1.0) ? listed({listed({listed({Value(a2_30034), Value((y_30079 + 0.3))}), listed({Value((a2_30034 + w_30035)), Value((y_30079 + 0.3))})})}) : listed({listed({listed({Value((a2_30034 + 0.6)), Value((y_30079 + 0.24))}), listed({Value(((cx_30049 - (W9_30047 * 0.62)) - 0.2)), Value((y_30079 + 0.24))})}), listed({listed({Value(((cx_30049 + (W9_30047 * 0.62)) + 0.2)), Value((y_30079 + 0.24))}), listed({Value(((a2_30034 + w_30035) - 0.6)), Value((y_30079 + 0.24))})})})), (truthy(double(i32(e_30078) & i32(1.0))) ? two11_30042 : col_30041), Value(1.2), Value(lit8_30054)}; call(G.tube6_3200, undefined, t53893, uint32_t(6)); });
}
} }
}
if (night11_30048) {
{
(void)({ const Value t53894[] = {K2_30022, P15_30023, listed({listed({listed({Value((a2_30034 - 0.5)), Value(3.06)}), listed({Value(((a2_30034 + w_30035) + 0.5)), Value(3.06)})})}), two11_30042, Value(1.3), Value(lit8_30054)}; call(G.tube6_3200, undefined, t53894, uint32_t(6)); });
if (!(kind3_30037 == 1.0)) {
(void)({ const Value t53895[] = {K2_30022, P15_30023, listed({listed({listed({Value((cx_30049 - W9_30047)), Value((top3_30033 + 0.1))}), listed({Value((cx_30049 - W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 - (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 - (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + H7_30050))}), listed({Value((cx_30049 + (W9_30047 * 0.3))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.75)))}), listed({Value((cx_30049 + (W9_30047 * 0.62))), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value((top3_30033 + (H7_30050 * 0.4)))}), listed({Value((cx_30049 + W9_30047)), Value((top3_30033 + 0.1))})})}), col_30041, Value(1.3), Value(lit8_30054)}; call(G.tube6_3200, undefined, t53895, uint32_t(6)); });
}
(void)({ const Value t53896[] = {K2_30022, ({ const Value t53897 = P15_30023; ({ const Value t53898[] = {Value(cx_30049)}; invoke(t53897, NM(481), SITE(33742), t53898, uint32_t(1)); }); }), ({ const Value t53899 = P15_30023; ({ const Value t53900[] = {Value((top3_30033 - 2.0))}; invoke(t53899, NM(485), SITE(33743), t53900, uint32_t(1)); }); }), Value((9.0 * num(get(P15_30023, NM(302), SITE(33744))))), col_30041, Value(((0.24 * num(get(L5_30029, NM(65), SITE(33745)))) * lit8_30054))}; call(G.glow3_3199, undefined, t53896, uint32_t(6)); });
}
}
(void)({ double t53904 = (9.0 + (4.0 * num(({ const Value t53901[] = {Value(16.0)}; call(r4_30024, undefined, t53901, uint32_t(1)); })))); double t53905 = ((num(i_30026) * 7.0) + 1.0); Value t53906 = ({ const Value t53902[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30025, undefined, t53902, uint32_t(1)); }); f3305(K2_30022, P15_30023, Value((-0.4)), Value(t53904), Value(t53905), t53906, (less(({ const Value t53903[] = {Value(17.0)}; call(r4_30024, undefined, t53903, uint32_t(1)); }), Value(0.6), 0) ? TX(2241) : TX(2242))); });
return undefined;
}
Value w3326(const Call& c) { (void)c;  return Value(f3326(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// ground9 112246
Value f3355(double X_30313, Value PY_30305, Value K2_30287, Value z_30289) { 
return add(({ const Value t54380[] = {({ const Value t54381 = get(K2_30287, NM(104), SITE(34006)); ({ const Value t54382[] = {Value(X_30313), z_30289}; invoke(t54381, NM(81), SITE(34007), t54382, uint32_t(2)); }); }), z_30289}; call(PY_30305, undefined, t54380, uint32_t(2)); }), Value(1.0));
}
// function 112346
Value w3361(const Call& c) { (void)c;   const double a2_30386 = num(c.fn->held_()[0]); const double b_30387 = num(c.fn->held_()[1]); Box* v_30395 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __30396 = c[0]; Value e_30397 = c[1]; 
return listed({Value(((a2_30386 + 0.5) + ((num(e_30397) * (b_30387 - 1.0)) / 24.0))), Value(({ double t54616 = (7.0 + (num(v_30395->v) * 3.0)); (t54616 + (1.1 * std::sin(num(({ double t54615 = (num(e_30397) * 0.8); add(Value(t54615), v_30395->v); }))))); }))});
}
// at19 112497
Value f3374(Value X_30514, Value PY_30495, Value world_30501, double z_30502) { 
return add(({ const Value t54965[] = {({ const Value t54966 = world_30501; ({ const Value t54967[] = {X_30514}; invoke(t54966, NM(42), SITE(34213), t54967, uint32_t(1)); }); }), Value(z_30502)}; call(PY_30495, undefined, t54965, uint32_t(2)); }), Value(1.0));
}
// r4 117397
Value f3461(double i_31214, Value id_31208) { Globals& G = *now_; 
return ({ const Value t56600[] = {id_31208, Value((7300.0 + i_31214))}; call(G.hash_268, undefined, t56600, uint32_t(2)); });
}
// function 117611
Value w3485(const Call& c) { Globals& G = *now_; (void)c;   const double h4_31349 = num(c.fn->held_()[0]); const double sd_31350 = num(c.fn->held_()[1]); const bool rock3_31317 = truthy(c.fn->held_()[2]); const Value i_31346 = c.fn->held_()[3]; const Value Q6_31309 = c.fn->held_()[4];  Value B14_31354 = c[0]; 
return f3471(B14_31354, 14.4, h4_31349, sd_31350, rock3_31317, add(i_31346, Value(std::floor((num(({ const Value t57022[] = {get(Q6_31309, NM(516), SITE(35606)), Value(7450.0)}; call(G.hash_268, undefined, t57022, uint32_t(2)); })) * 22.0)))));
}
// function 117624
Value w3486(const Call& c) { (void)c;   const Value q2_31363 = c.fn->held_()[0];  Value e_31368 = c[0]; 
return listed({listed({e_31368, Value((num(element(q2_31363, 2.0)) - 0.13))}), listed({e_31368, add(element(q2_31363, 2.0), Value(0.65))})});
}
// at19 117648
Value f3487(Value z_31376, Value f__31377, Value row9_31321) { 
return ({ const Value t57023 = row9_31321; ({ const Value t57024[] = {listed({z_31376, f__31377})}; invoke(t57023, NM(2), SITE(35607), t57024, uint32_t(1)); }); });
}
Value w3487(const Call& c) { (void)c; const Value row9_31321 = c.fn->held_()[0]; return Value(f3487(c[0], c[1], row9_31321)); }
// t 117767
Value f3515(Value q2_31451, Value K2_31443) { 
return ({ const Value t57164 = K2_31443; ({ const Value t57165[] = {({ const Value t57166 = K2_31443; ({ const Value t57167[] = {({ const Value t57168 = get(K2_31443, NM(207), SITE(35685)); ({ const Value t57169[] = {q2_31451}; invoke(t57168, NM(193), SITE(35686), t57169, uint32_t(1)); }); }), get(get(K2_31443, NM(207), SITE(35687)), NM(104), SITE(35688)), Value(0.1)}; invoke(t57166, NM(480), SITE(35689), t57167, uint32_t(3)); }); })}; invoke(t57164, NM(479), SITE(35690), t57165, uint32_t(1)); }); });
}
// water4 118170
Value f3556(Value K2_31694, Value Q6_31695, Value day17_31696, Value fog_31697) { Globals& G = *now_; 
const Value t57811 = K2_31694; needObject(t57811); Value c2_31698 = get(t57811, NM(186), SITE(36017)); Value css12_31699 = get(t57811, NM(479), SITE(36018)); Value mixc18_31700 = get(t57811, NM(480), SITE(36019)); double z0_31701 = 498.0; double z1_31702 = 62.0; Value y02_31703 = ({ const Value t57812 = K2_31694; ({ const Value t57813[] = {Value(({ Value t57816 = ({ const Value t57814 = Q6_31695; ({ const Value t57815[] = {get(K2_31694, NM(103), SITE(36020))}; invoke(t57814, NM(611), SITE(36021), t57815, uint32_t(1)); }); }); (num(t57816) - G.DEEP2_3741); })), Value(z0_31701)}; invoke(t57812, NM(524), SITE(36022), t57813, uint32_t(2)); }); }); Value y12_31704 = ({ const Value t57817 = K2_31694; ({ const Value t57818[] = {Value(({ Value t57821 = ({ const Value t57819 = Q6_31695; ({ const Value t57820[] = {get(K2_31694, NM(103), SITE(36023))}; invoke(t57819, NM(611), SITE(36024), t57820, uint32_t(1)); }); }); (num(t57821) - G.DEEP2_3741); })), Value(z1_31702)}; invoke(t57817, NM(524), SITE(36025), t57818, uint32_t(2)); }); }); Value g_31705 = ({ const Value t57822 = c2_31698; ({ const Value t57823[] = {Value(0.0), y02_31703, Value(0.0), y12_31704}; invoke(t57822, NM(301), SITE(36026), t57823, uint32_t(4)); }); }); Value dark5_31706 = ({ const Value t57824[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31696}; call(mixc18_31700, undefined, t57824, uint32_t(3)); });
(void)({ const Value t57825 = g_31705; ({ const Value t57826[] = {Value(0.0), ({ const Value t57827[] = {({ const Value t57828[] = {dark5_31706, fog_31697, Value(0.75)}; call(mixc18_31700, undefined, t57828, uint32_t(3)); })}; call(css12_31699, undefined, t57827, uint32_t(1)); })}; invoke(t57825, NM(45), SITE(36027), t57826, uint32_t(2)); }); });
(void)({ const Value t57829 = g_31705; ({ const Value t57830[] = {Value(0.25), ({ const Value t57831[] = {({ const Value t57832[] = {dark5_31706, fog_31697, Value(0.4)}; call(mixc18_31700, undefined, t57832, uint32_t(3)); })}; call(css12_31699, undefined, t57831, uint32_t(1)); })}; invoke(t57829, NM(45), SITE(36028), t57830, uint32_t(2)); }); });
(void)({ const Value t57833 = g_31705; ({ const Value t57834[] = {Value(1.0), ({ const Value t57835[] = {dark5_31706}; call(css12_31699, undefined, t57835, uint32_t(1)); })}; invoke(t57833, NM(45), SITE(36029), t57834, uint32_t(2)); }); });
(void)({ const Value t57836 = c2_31698; invoke(t57836, NM(35), SITE(36030), nullptr, uint32_t(0)); });
(void)({ const Value t57837 = c2_31698; invoke(t57837, NM(119), SITE(36031), nullptr, uint32_t(0)); });
(void)({ const Value t57838 = c2_31698; ({ const Value t57839[] = {get(get(K2_31694, NM(488), SITE(36032)), NM(7), SITE(36033)), y02_31703, Value(({ Value t57840 = get(K2_31694, NM(526), SITE(36034)); (num(t57840) - num(get(get(K2_31694, NM(488), SITE(36035)), NM(7), SITE(36036)))); })), Value(((num(y12_31704) - num(y02_31703)) + 9.0))}; invoke(t57838, NM(120), SITE(36037), t57839, uint32_t(4)); }); });
(void)({ const Value t57841 = g_31705; set(c2_31698, NM(27), t57841, SITE(36038)); t57841; });
(void)({ const Value t57842 = c2_31698; invoke(t57842, NM(204), SITE(36039), nullptr, uint32_t(0)); });
(void)({ const Value t57843 = c2_31698; invoke(t57843, NM(121), SITE(36040), nullptr, uint32_t(0)); });
double cell3_31707 = 52.0; double z_31708 = 585.0; const Value t57845 = listOf(({ const Value t57844[] = {K2_31694, Value(z_31708), Value(46.0)}; call(G.span3_3705, undefined, t57844, uint32_t(3)); })); Value x02_31709 = element(t57845, 0.0); Value x12_31710 = element(t57845, 1.0);
{ Box* i_31711 = box(Value(std::floor((num(x02_31709) / cell3_31707))));
for (bool t57846 = false;; t57846 = true) { if (t57846) { i_31711 = box(i_31711->v); (i_31711->v = Value((num(i_31711->v) + 1.0)));
 } if (!({ Value t57847 = i_31711->v; less(t57847, Value(std::ceil((num(x12_31710) / cell3_31707))), 2); })) break;
{

if (less(f3557(0.0, Q6_31695, z_31708, i_31711), Value(0.7), 1)) {
continue;
}
double X_31713 = (num(({ Value t57848 = add(i_31711->v, Value(0.5)); add(t57848, Value((0.3 * (num(f3557(1.0, Q6_31695, z_31708, i_31711)) - 0.5)))); })) * cell3_31707); Value D11_31714 = ({ double t57849 = double(i32((num(f3557(2.0, Q6_31695, z_31708, i_31711)) * 9.0)) | i32(0.0)); f3434(Q6_31695, Value(z_31708), t57849, made(SHAPE(575), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57852 = (X_31713 - (num(get(D11_31714, NM(4), SITE(36041))) / 2.0)); less(Value(t57852), add(({ const Value t57850 = Q6_31695; ({ const Value t57851[] = {Value(z_31708)}; invoke(t57850, NM(60), SITE(36042), t57851, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57855 = (X_31713 + (num(get(D11_31714, NM(4), SITE(36043))) / 2.0)); (t57855 > (num(({ const Value t57853 = Q6_31695; ({ const Value t57854[] = {Value(z_31708)}; invoke(t57853, NM(129), SITE(36044), t57854, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57858 = get(D11_31714, NM(140), SITE(36045)); less(t57858, ({ const Value t57856 = Q6_31695; ({ const Value t57857[] = {Value(X_31713), Value(z_31708)}; invoke(t57856, NM(1314), SITE(36046), t57857, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3441(K2_31694, Q6_31695, D11_31714, X_31713, Value(z_31708), made(SHAPE(576), {Value(G.DEEP2_3741)}));
}
} }
{
double cell4_31716 = 200.0; double z2_31717 = 520.0;
{ double i_31718 = std::floor((num(element(({ const Value t57860[] = {K2_31694, Value(z2_31717), Value(cell4_31716)}; call(G.span3_3705, undefined, t57860, uint32_t(3)); }), 0.0)) / cell4_31716));
for (; ({ double t57862 = i_31718; (t57862 <= std::ceil((num(element(({ const Value t57861[] = {K2_31694, Value(z2_31717), Value(cell4_31716)}; call(G.span3_3705, undefined, t57861, uint32_t(3)); }), 1.0)) / cell4_31716))); }); (i_31718 = (i_31718 + 1.0))) {
{
double X_31719 = (i_31718 * cell4_31716); Value R6_31720 = ({ const Value t57863 = Q6_31695; ({ const Value t57864[] = {Value((X_31719 + 50.0)), Value(z2_31717)}; invoke(t57863, NM(491), SITE(36047), t57864, uint32_t(2)); }); });
if (less(R6_31720, Value(30.0), 0)) {
continue;
}
Value xa_31721 = ({ const Value t57865 = K2_31694; ({ const Value t57866[] = {Value(X_31719), Value(z2_31717)}; invoke(t57865, NM(523), SITE(36048), t57866, uint32_t(2)); }); }); Value xb_31722 = ({ const Value t57867 = K2_31694; ({ const Value t57868[] = {Value((X_31719 + 112.0)), Value(z2_31717)}; invoke(t57867, NM(523), SITE(36049), t57868, uint32_t(2)); }); }); Value y_31723 = ({ const Value t57869 = K2_31694; ({ const Value t57870[] = {Value(((({ Value t57873 = ({ const Value t57871 = Q6_31695; ({ const Value t57872[] = {Value(X_31719)}; invoke(t57871, NM(611), SITE(36050), t57872, uint32_t(1)); }); }); (num(t57873) - (2.0 * G.DEEP2_3741)); }) - num(R6_31720)) + 5.0)), Value(z2_31717)}; invoke(t57869, NM(524), SITE(36051), t57870, uint32_t(2)); }); });
(void)({ const Value t57876 = ({ const Value t57874[] = {({ const Value t57875[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31696}; call(mixc18_31700, undefined, t57875, uint32_t(3)); }), Value(0.3)}; call(css12_31699, undefined, t57874, uint32_t(2)); }); set(c2_31698, NM(27), t57876, SITE(36052)); t57876; });
{ double e_31724 = 0.0;
for (; (e_31724 < 7.0); (e_31724 = (e_31724 + 1.0))) {
(void)({ const Value t57878 = c2_31698; ({ const Value t57879[] = {Value(({ double t57881 = (num(xa_31721) - (3.0 * e_31724)); (t57881 + (5.0 * num(({ const Value t57880[] = {Value(4.0), Value(e_31724), Value((num(get(K2_31694, NM(507), SITE(36053))) * 0.3))}; call(G.noise_269, undefined, t57880, uint32_t(3)); })))); })), Value(({ double t57882 = (num(y_31723) - 9.0); (t57882 + (e_31724 * 3.4)); })), Value(({ double t57883 = (num(xb_31722) - num(xa_31721)); (t57883 + (5.0 * e_31724)); })), Value(1.5)}; invoke(t57878, NM(46), SITE(36054), t57879, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57884 = c2_31698; invoke(t57884, NM(40), SITE(36055), nullptr, uint32_t(0)); });
return undefined;
}
// dice5 122838
Value f3790(Value world_33492, Value n3_33493, double i_33494, double X_33495) { Globals& G = *now_; 
Value M7_33496 = ({ const Value t61704 = ({ const Value t61707 = world_33492; Value t61706 = get(t61707, NM(1762), SITE(38432)); if (!truthy(t61706)) { t61706 = Value(object()); set(t61707, NM(1762), t61706, SITE(38433)); } t61706; }); const Value t61705 = n3_33493; Value t61703 = element(t61704, t61705); if (!truthy(t61703)) { t61703 = made(SHAPE(411), {({ const Value t61709 = ({ const Value t61708[] = {Value(1024.0)}; construct(global(NM(1411), SITE(38434)), t61708, uint32_t(1)); }); ({ const Value t61710[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61709, NM(204), SITE(38435), t61710, uint32_t(1)); }); }), Value(array())}); put(t61704, t61705, t61703); } t61703; }); double at19_33497 = double(i32(i_33494) & i32(1023.0));
if (equal(element(get(M7_33496, NM(532), SITE(38436)), at19_33497), Value(i_33494))) {
return element(get(M7_33496, NM(296), SITE(38437)), at19_33497);
}
Value sd_33498 = get(world_33492, NM(516), SITE(38438));
(void)({ const double t61711 = i_33494; put(get(M7_33496, NM(532), SITE(38439)), Value(at19_33497), Value(t61711)); t61711; });
return ({ Value t61719 = get(M7_33496, NM(296), SITE(38440)); ({ const Value t61718 = made(SHAPE(606), {Value(({ double t61714 = (num(({ const Value t61712[] = {sd_33498, add(Value(3580.0), n3_33493), Value((X_33495 / 90.0))}; call(G.noise_269, undefined, t61712, uint32_t(3)); })) * 0.7); (t61714 + (num(({ const Value t61713[] = {sd_33498, add(Value(3581.0), n3_33493), Value((X_33495 / 26.0))}; call(G.noise_269, undefined, t61713, uint32_t(3)); })) * 0.3)); })), ({ Value t61717 = ({ const Value t61715[] = {sd_33498, add(Value(3585.0), n3_33493), Value((X_33495 / 130.0))}; call(G.noise_269, undefined, t61715, uint32_t(3)); }); add(t61717, Value((0.3 * num(({ const Value t61716[] = {sd_33498, add(Value(3586.0), n3_33493), Value((X_33495 / 40.0))}; call(G.noise_269, undefined, t61716, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61719, Value(at19_33497), t61718); t61718; }); });
}
// function 123584
Value w3864(const Call& c) { (void)c;     Value v_34079 = c[0]; 
return Value((num(v_34079) * 0.68));
}
// function 124290
Value w3938(const Call& c) { (void)c;   const double x_34536 = num(c.fn->held_()[0]); const double w_34537 = num(c.fn->held_()[1]);  Value y_34545 = c[0]; 
return listed({listed({Value((x_34536 - (w_34537 * 0.165))), y_34545}), listed({Value((x_34536 + (w_34537 * 0.165))), y_34545})});
}
// rail4 129757
Value f4101(double k_35916, double y02_35917, double y12_35918, Value col_35919, Value L5_35872, Value R6_35882, Value p_35902, Value q2_35903, Value side8_35910, Value at__35874) { 
return ({ const Value t67446 = L5_35872; ({ const Value t67447[] = {f4096(p_35902, ({ const Value t67448 = f4099(k_35916, side8_35910); ({ const Value t67449[] = {p_35902}; call(t67448, undefined, t67449, uint32_t(1)); }); }), Value(y02_35917), at__35874), f4096(q2_35903, ({ const Value t67450 = f4099(k_35916, side8_35910); ({ const Value t67451[] = {q2_35903}; call(t67450, undefined, t67451, uint32_t(1)); }); }), Value(y02_35917), at__35874), f4096(q2_35903, ({ const Value t67452 = f4099(k_35916, side8_35910); ({ const Value t67453[] = {q2_35903}; call(t67452, undefined, t67453, uint32_t(1)); }); }), Value(y12_35918), at__35874), f4096(p_35902, ({ const Value t67454 = f4099(k_35916, side8_35910); ({ const Value t67455[] = {p_35902}; call(t67454, undefined, t67455, uint32_t(1)); }); }), Value(y12_35918), at__35874), col_35919, Value(3.0)}; invoke(t67446, NM(767), SITE(41348), t67447, uint32_t(6)); }); });
}
// W9 130218
Value f4194(Value e_36383, Value o_36381) { 
return listed({({ Value t68293 = ({ const Value t68291 = o_36381; ({ const Value t68292[] = {e_36383}; invoke(t68291, NM(7), SITE(42081), t68292, uint32_t(1)); }); }); add(t68293, Value((0.6 * num(get(e_36383, NM(140), SITE(42082)))))); }), ({ Value t68294 = get(get(e_36383, NM(1204), SITE(42083)), NM(651), SITE(42084)); add(t68294, Value((0.8 * num(get(e_36383, NM(140), SITE(42085)))))); })});
}
Value w4194(const Call& c) { (void)c; const Value o_36381 = c.fn->held_()[0]; return Value(f4194(c[0], o_36381)); }
// function 130220
Value w4197(const Call& c) { (void)c;     Value e_36386 = c[0]; 
return get(get(e_36386, NM(1204), SITE(42088)), NM(61), SITE(42089));
}
// tri2 130321
Value f4217(Value A3_36534, Value B14_36535, Value C8_36536, Value L5_36426, Value S44_36464, Value o_36432, double bx4_36460, double bz_36461, Value Q6_36435, double dx_36455, double dz_36456) { Globals& G = *now_; 
Value f3_36537 = (less(({ Value t68522 = ({ Value t68521 = get(A3_36534, NM(191), SITE(42285)); add(t68521, get(B14_36535, NM(191), SITE(42286))); }); add(t68522, get(C8_36536, NM(191), SITE(42287))); }), Value(1.0), 1) ? ({ const Value t68516[] = {Value(1.0), ({ Value t68517 = get(A3_36534, NM(124), SITE(42279)); Value t68518 = get(B14_36535, NM(124), SITE(42280)); f4216(t68517, t68518, get(C8_36536, NM(124), SITE(42281)), bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); }), Value(0.4)}; call(G.mix3_265, undefined, t68516, uint32_t(3)); }) : ({ Value t68519 = get(A3_36534, NM(124), SITE(42282)); Value t68520 = get(B14_36535, NM(124), SITE(42283)); f4216(t68519, t68520, get(C8_36536, NM(124), SITE(42284)), bx4_36460, bz_36461, Q6_36435, dx_36455, dz_36456); }));
for (Walk t68523(listed({A3_36534, B14_36535, C8_36536})); t68523.next();) { Value g_36538 = t68523.now();
(void)({ const Value t68524 = L5_36426; ({ const Value t68525[] = {get(g_36538, NM(124), SITE(42288)), ({ const Value t68526[] = {get(g_36538, NM(186), SITE(42289)), f3_36537}; call(G.dim6_4215, undefined, t68526, uint32_t(2)); }), S44_36464, ({ const Value t68527 = o_36432; ({ const Value t68528[] = {made(SHAPE(516), {get(g_36538, NM(481), SITE(42290))})}; invoke(t68527, NM(7), SITE(42291), t68528, uint32_t(1)); }); }), (equal(S44_36464, Value(21.0)) ? get(g_36538, NM(835), SITE(42292)) : get(g_36538, NM(8), SITE(42293))), ({ const Value t68529[] = {get(g_36538, NM(1805), SITE(42294)), ({ const Value t68530[] = {Value(1.0), f3_36537, Value(0.5)}; call(G.mix3_265, undefined, t68530, uint32_t(3)); })}; call(G.dim6_4215, undefined, t68529, uint32_t(2)); }), get(g_36538, NM(103), SITE(42295))}; invoke(t68524, NM(691), SITE(42296), t68525, uint32_t(7)); }); });
}
return undefined;
}
// tone3 131336
double f4344(Value e_37560) { 
return (0.9 + (0.2 * Jmod((num(e_37560) * 0.618), 1.0)));
}
// function 131536
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_37702 = c.fn->held_()[0];   
Value z_37709 = ({ const Value t70416[] = {S44_37702}; call(G.wordSize_2100, undefined, t70416, uint32_t(1)); }); Value d_37710 = (truthy(get(S44_37702, NM(627), SITE(43548))) ? add(get(S44_37702, NM(174), SITE(43546)), Value(0.12)) : Value((num(get(S44_37702, NM(174), SITE(43547))) - 0.02))); double O2_37711 = (num(({ Value t70417 = get(S44_37702, NM(1095), SITE(43549)); add(t70417, get(S44_37702, NM(1096), SITE(43550))); })) / 2.0);
return listed({listed({Value(0.0), Value((num(get(S44_37702, NM(60), SITE(43551))) - 0.04)), Value(O2_37711), ({ Value t70420 = ({ const Value t70418 = S44_37702; ({ const Value t70419[] = {Value(O2_37711)}; invoke(t70418, NM(140), SITE(43552), t70419, uint32_t(1)); }); }); add(t70420, (truthy(get(S44_37702, NM(627), SITE(43554))) ? get(S44_37702, NM(174), SITE(43553)) : d_37710)); }), z_37709}), listed({Value(1.0), Value((num(({ Value t70421 = get(S44_37702, NM(60), SITE(43555)); add(t70421, get(S44_37702, NM(129), SITE(43556))); })) / 2.0)), Value((num(get(S44_37702, NM(1095), SITE(43557))) - 0.04)), add(({ const Value t70422 = S44_37702; ({ const Value t70423[] = {get(S44_37702, NM(1095), SITE(43558))}; invoke(t70422, NM(140), SITE(43559), t70423, uint32_t(1)); }); }), d_37710), z_37709})});
}
// function 132195
Value w4380(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_37848 = c.fn->held_()[0]; const Value at19_37854 = c.fn->held_()[1]; const Value wall6_37853 = c.fn->held_()[2]; const double l_37859 = num(c.fn->held_()[3]); const Value r4_37860 = c.fn->held_()[4]; const double am_37865 = num(c.fn->held_()[5]); const double side__37867 = num(c.fn->held_()[6]); const double SPRING_37866 = num(c.fn->held_()[7]); const double sd_37852 = num(c.fn->held_()[8]); const Value L5_37842 = c.fn->held_()[9];  const Value t70794 = listOf(c[0]); Value y02_37895 = element(t70794, 0.0); Value y12_37896 = element(t70794, 1.0); Value i_37897 = c[1]; 

if (less(y02_37895, Value((5.7 + (num(get(B14_37848, NM(1830), SITE(43728))) * 0.5))), 3)) {
{
(void)f4381(l_37859, r4_37860, 0.0, B14_37848, i_37897, at19_37854, y02_37895, y12_37896, wall6_37853, sd_37852, L5_37842);
return undefined;
}
}
(void)f4381(l_37859, Value((am_37865 - side__37867)), 0.0, B14_37848, i_37897, at19_37854, y02_37895, y12_37896, wall6_37853, sd_37852, L5_37842);
(void)f4381((am_37865 + side__37867), r4_37860, 40.0, B14_37848, i_37897, at19_37854, y02_37895, y12_37896, wall6_37853, sd_37852, L5_37842);
if (less(y12_37896, Value(SPRING_37866), 2)) {
return undefined;
}
double m4_37899 = Jmax(12.0, (Jround((((2.0 * side__37867) / num(get(B14_37848, NM(1113), SITE(43729)))) / 2.0)) * 2.0));
{ double k_37910 = 0.0;
for (; (k_37910 < m4_37899); (k_37910 = (k_37910 + 1.0))) {
{
Value a2_37911 = f4382(k_37910, m4_37899, am_37865, side__37867, SPRING_37866, B14_37848); Value b_37912 = f4382((k_37910 + 1.0), m4_37899, am_37865, side__37867, SPRING_37866, B14_37848); Value ya_37913 = ({ const Value t70796[] = {element(a2_37911, 1.0), y02_37895, y12_37896}; call(G.clamp4_264, undefined, t70796, uint32_t(3)); }); Value yb_37914 = ({ const Value t70797[] = {element(b_37912, 1.0), y02_37895, y12_37896}; call(G.clamp4_264, undefined, t70797, uint32_t(3)); });
if ((Jmin(num(ya_37913), num(yb_37914)) >= (num(y12_37896) - 0.001))) {
continue;
}
(void)({ Value t70804 = ({ const Value t70798[] = {element(a2_37911, 0.0), ya_37913}; call(at19_37854, undefined, t70798, uint32_t(2)); }); Value t70805 = ({ const Value t70799[] = {element(b_37912, 0.0), yb_37914}; call(at19_37854, undefined, t70799, uint32_t(2)); }); Value t70806 = ({ const Value t70800[] = {element(b_37912, 0.0), y12_37896}; call(at19_37854, undefined, t70800, uint32_t(2)); }); Value t70807 = ({ const Value t70801[] = {element(a2_37911, 0.0), y12_37896}; call(at19_37854, undefined, t70801, uint32_t(2)); }); f4378(t70804, t70805, t70806, t70807, ({ double t70803 = (60.0 + double(i32(({ double t70802 = k_37910; (t70802 + double(i32(num(i_37897)) & i32(1.0))); })) >> (u32(((m4_37899 > 12.0) ? 0.0 : 1.0)) & 31))); f4377(wall6_37853, i_37897, t70803, (num(add(y02_37895, y12_37896)) / 2.0), B14_37848, sd_37852); }), L5_37842); });
}
} }
return undefined;
}
// F6 132306
Value f4391(Value s2_38033, Value C7_37999, Value sc_37991, Value out10_37993) { 
Value p_38034 = ({ const Value t71365 = C7_37999; ({ const Value t71366[] = {s2_38033}; invoke(t71365, NM(75), SITE(43982), t71366, uint32_t(1)); }); });
if (!truthy(p_38034)) {
(void)({ const Value t71367 = C7_37999; ({ const Value t71368[] = {s2_38033, (p_38034 = ({ const Value t71369 = sc_37991; ({ const Value t71370[] = {s2_38033, out10_37993}; invoke(t71369, NM(178), SITE(43983), t71370, uint32_t(2)); }); }))}; invoke(t71367, NM(76), SITE(43984), t71368, uint32_t(2)); }); });
}
return p_38034;
}
// function 134912
Value w4472(const Call& c) { (void)c;   const Value h4_38654 = c.fn->held_()[0]; const Value j_38657 = c.fn->held_()[1];  Value e_38660 = restArgs(c, 0); 
return ({ Arr* t71966 = array(3); t71966->push(j_38657); t71966->push(Value(7.0)); spread(t71966, e_38660); const Value t71966r = call(h4_38654, undefined, t71966->a, uint32_t(t71966->n)); keep(t71966); t71966r; });
}
// function 134933
Value w4475(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38549 = c.fn->held_()[0]; const Value out10_38548 = c.fn->held_()[1];  Value i_38676 = c[0]; Value X_38677 = c[1]; Value h4_38678 = c[2]; 
if (less(({ const Value t71993[] = {Value(0.0)}; call(h4_38678, undefined, t71993, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_38679 = (less(({ const Value t71997[] = {Value(1.0)}; call(h4_38678, undefined, t71997, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t71995 = add(L5_38549, Value(0.9)); add(t71995, Value((1.2 * num(({ const Value t71994[] = {Value(2.0)}; call(h4_38678, undefined, t71994, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t71996[] = {Value(2.0)}; call(h4_38678, undefined, t71996, uint32_t(1)); })))))); double r4_38680 = (0.3 + (0.3 * num(({ const Value t71998[] = {Value(3.0)}; call(h4_38678, undefined, t71998, uint32_t(1)); })))); Value x_38681 = add(X_38677, Value((9.0 * num(({ const Value t71999[] = {Value(4.0)}; call(h4_38678, undefined, t71999, uint32_t(1)); }))))); bool brick2_38682 = less(({ const Value t72000[] = {Value(5.0)}; call(h4_38678, undefined, t72000, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t72001 = listed({listed({x_38681, Value((num(o_38679) - r4_38680))}), listed({add(x_38681, Value((1.5 * r4_38680))), Value((num(o_38679) - (r4_38680 * 0.7)))}), listed({add(x_38681, Value((1.6 * r4_38680))), add(o_38679, Value(r4_38680))}), listed({Value((num(x_38681) - (0.2 * r4_38680))), add(o_38679, Value((r4_38680 * 0.8)))})}); f4464(t72001, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_38548); });
{ double k_38683 = 0.0;
for (; (k_38683 < 4.0); (k_38683 = (k_38683 + 1.0))) {
{
Value u_38684 = ({ Value t72003 = add(x_38681, Value(0.12)); add(t72003, Value(((double(i32(k_38683) & i32(1.0)) * r4_38680) * 0.72))); }); double g_38685 = ({ double t72004 = (num(o_38679) - (r4_38680 * 0.55)); (t72004 + ((double(i32(k_38683) >> (u32(1.0) & 31)) * r4_38680) * 0.68)); });
(void)({ Value t72007 = listed({listed({u_38684, Value(g_38685)}), listed({add(u_38684, Value((r4_38680 * 0.6))), Value((g_38685 + 0.03))}), listed({add(u_38684, Value((r4_38680 * 0.6))), Value((g_38685 + (r4_38680 * 0.5)))}), listed({u_38684, Value((g_38685 + (r4_38680 * 0.52)))})}); f4464(t72007, ({ const Value t72005[] = {(brick2_38682 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t72006[] = {Value(6.0), Value(k_38683)}; call(h4_38678, undefined, t72006, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim10_4391, undefined, t72005, uint32_t(2)); }), 4.0, undefined, out10_38548); });
}
} }
}
}
return undefined;
}
// strips 135137
Value w4497(const Call& c) { (void)c;      
return Value(array());
}
// cut3 135185
Value f4514(Value s2_38906, Value p_38894) { Globals& G = *now_; 
Value lo_38907 = Value(1000000000.0); Value hi_38908 = Value((-1000000000.0));
{ double i_38909 = 0.0;
for (; ({ double t72319 = i_38909; less(Value(t72319), lengthOf(p_38894, SITE(44369)), 0); }); (i_38909 = (i_38909 + 1.0))) {
{
Value q2_38910 = element(p_38894, i_38909); Value r4_38911 = element(p_38894, ({ double t72320 = (i_38909 + 1.0); Jmod(t72320, num(lengthOf(p_38894, SITE(44370)))); })); double d_38912 = ({ Value t72321 = element(r4_38911, 0.0); (num(t72321) - num(element(q2_38910, 0.0))); });
if ((std::fabs(d_38912) < 0.000001)) {
{
if ((std::fabs((num(element(q2_38910, 0.0)) - num(s2_38906))) < 0.002)) {
{
(void)(lo_38907 = ({ const Value t72322[] = {lo_38907, element(q2_38910, 1.0), element(r4_38911, 1.0)}; call(G.min10_4418, undefined, t72322, uint32_t(3)); }));
(void)(hi_38908 = ({ const Value t72323[] = {hi_38908, element(q2_38910, 1.0), element(r4_38911, 1.0)}; call(G.max10_4419, undefined, t72323, uint32_t(3)); }));
}
}
continue;
}
}
double u_38913 = ((num(s2_38906) - num(element(q2_38910, 0.0))) / d_38912);
if (((u_38913 < (-0.000001)) || (u_38913 > (1.0 + 0.000001)))) {
continue;
}
Value o_38914 = ({ Value t72325 = element(q2_38910, 1.0); add(t72325, Value((({ Value t72324 = element(r4_38911, 1.0); (num(t72324) - num(element(q2_38910, 1.0))); }) * u_38913))); });
(void)(lo_38907 = ({ const Value t72326[] = {lo_38907, o_38914}; call(G.min10_4418, undefined, t72326, uint32_t(2)); }));
(void)(hi_38908 = ({ const Value t72327[] = {hi_38908, o_38914}; call(G.max10_4419, undefined, t72327, uint32_t(2)); }));
}
} }
return (({ Value t72328 = hi_38908; less(t72328, lo_38907, 3); }) ? listed({lo_38907, hi_38908}) : null);
}
// function 137558
Value w4585(const Call& c) { (void)c;   const Value base11_39596 = c.fn->held_()[0];  Value s2_39600 = c[0]; 
return Value(!truthy(({ const Value t73545 = base11_39596; ({ const Value t73546[] = {s2_39600}; invoke(t73545, NM(84), SITE(45251), t73546, uint32_t(1)); }); })));
}
// depth 137622
Value f4588(Value s2_39616, Value H7_39617) { Globals& G = *now_; 
const Value t73553 = s2_39616; needObject(t73553); Value w_39618 = get(t73553, NM(4), SITE(45264)); Value h4_39619 = get(t73553, NM(140), SITE(45265)); Value r4_39620 = get(t73553, NM(491), SITE(45266)); bool apex_39621 = (({ Value t73554 = get(s2_39616, NM(13), SITE(45267)); less(t73554, Value((0.3 * num(get(s2_39616, NM(433), SITE(45268))))), 0); }) && less(lengthOf(get(s2_39616, NM(124), SITE(45269)), SITE(45270)), Value(4.0), 1));
Value dome3_39622 = ({ const Value t73561 = ({ const Value t73558 = ({ const Value t73557 = ({ const Value t73555 = r4_39620; !truthy(t73555) ? t73555 : get(r4_39620, NM(15), SITE(45271)); }); !truthy(t73557) ? t73557 : Value(({ Value t73556 = get(r4_39620, NM(140), SITE(45272)); less(t73556, Value((0.62 * num(get(r4_39620, NM(4), SITE(45273))))), 0); })); }); !truthy(t73558) ? t73558 : Value(less(h4_39619, Value((1.4 * num(w_39618))), 1)); }); !truthy(t73561) ? t73561 : Value(({ Value t73560 = ({ const Value t73559[] = {Value((num(get(r4_39620, NM(4), SITE(45274))) - num(w_39618)))}; call(G.abs10_4509, undefined, t73559, uint32_t(1)); }); less(t73560, Value((0.25 * num(w_39618))), 0); })); });
bool cone6_39623 = ((((((!truthy(r4_39620) && !truthy(get(s2_39616, NM(1274), SITE(45275)))) && less(w_39618, Value(11.0), 0)) && less(h4_39619, Value((0.85 * num(w_39618))), 1)) && ({ Value t73562 = get(s2_39616, NM(13), SITE(45276)); less(t73562, Value((0.2 * num(w_39618))), 0); })) && less(lengthOf(get(s2_39616, NM(124), SITE(45277)), SITE(45278)), Value(9.0), 0)) && less(get(s2_39616, NM(204), SITE(45279)), Value(0.62), 0));
(void)({ const Value t73579 = (truthy(({ const Value t73578 = ({ const Value t73566 = ({ const Value t73564 = ({ const Value t73563 = get(s2_39616, NM(496), SITE(45280)); truthy(t73563) ? t73563 : dome3_39622; }); truthy(t73564) ? t73564 : Value(cone6_39623); }); truthy(t73566) ? t73566 : Value(((({ Value t73565 = get(H7_39617, NM(15), SITE(45281)); !equal(t73565, ({ 0.0; undefined; })); }) && less(h4_39619, get(H7_39617, NM(15), SITE(45282)), 3)) && less(w_39618, Value(200.0), 0))); }); truthy(t73578) ? t73578 : ({ const Value t73577 = ({ const Value t73575 = ({ const Value t73574 = ({ const Value t73568 = ({ const bool t73567 = !less(get(H7_39617, NM(15), SITE(45283)), h4_39619, 1); !t73567 ? Value(t73567) : get(s2_39616, NM(15), SITE(45284)); }); !truthy(t73568) ? t73568 : Value(!equal(get(s2_39616, NM(1870), SITE(45285)), TX(2612))); }); !truthy(t73574) ? t73574 : Value(({ Value t73573 = ({ const Value t73569[] = {Value(({ Value t73572 = ({ Value t73570 = get(s2_39616, NM(321), SITE(45286)); add(t73570, get(s2_39616, NM(322), SITE(45287))); }); (num(t73572) - (2.0 * num(({ const Value t73571[] = {get(s2_39616, NM(124), SITE(45288))}; call(G.middle2_4523, undefined, t73571, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73569, uint32_t(1)); }); less(t73573, Value((0.12 * num(w_39618))), 0); })); }); !truthy(t73575) ? t73575 : Value(!((equal(get(s2_39616, NM(1870), SITE(45289)), TX(509)) && less(w_39618, Value(14.0), 1)) && less(w_39618, Value((1.5 * num(h4_39619))), 1))); }); !truthy(t73577) ? t73577 : Value(({ Value t73576 = get(s2_39616, NM(13), SITE(45290)); less(t73576, Value((num(get(s2_39616, NM(433), SITE(45291))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2614)); set(s2_39616, NM(83), t73579, SITE(45292)); t73579; });
if (truthy(({ const bool t73582 = equal(get(s2_39616, NM(1870), SITE(45293)), TX(509)); !t73582 ? Value(t73582) : ({ const Value t73581 = get(H7_39617, NM(1875), SITE(45294)); truthy(t73581) ? t73581 : Value((((({ Value t73580 = get(s2_39616, NM(13), SITE(45295)); less(t73580, Value((1.03 * num(get(s2_39616, NM(433), SITE(45296))))), 1); }) && less(w_39618, Value((2.6 * num(h4_39619))), 1)) && less(w_39618, Value(5.0), 1)) && !truthy(r4_39620))); }); }))) {
{
(void)({ const Value t73583 = TX(2615); set(s2_39616, NM(83), t73583, SITE(45297)); t73583; });
(void)({ const Value t73586 = ({ const Value t73585 = get(H7_39617, NM(1084), SITE(45298)); truthy(t73585) ? t73585 : ({ const Value t73584[] = {Value((0.2 * num(w_39618))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73584, uint32_t(3)); }); }); set(s2_39616, NM(1084), t73586, SITE(45299)); t73586; });
return undefined;
}
}
if (truthy(({ const bool t73597 = (!truthy(r4_39620) && equal(get(s2_39616, NM(1870), SITE(45300)), TX(509))); !t73597 ? Value(t73597) : ({ const Value t73596 = ({ const Value t73594 = ({ const Value t73588 = ({ const Value t73587 = get(H7_39617, NM(1469), SITE(45301)); !truthy(t73587) ? t73587 : Value(less(h4_39619, get(H7_39617, NM(1469), SITE(45302)), 3)); }); !truthy(t73588) ? t73588 : Value(less(w_39618, Value(24.0), 1)); }); truthy(t73594) ? t73594 : ({ const Value t73593 = ({ const Value t73591 = ({ const Value t73590 = ({ const Value t73589[] = {get(s2_39616, NM(186), SITE(45303))}; call(G.green4_4516, undefined, t73589, uint32_t(1)); }); !truthy(t73590) ? t73590 : Value(less(w_39618, Value(30.0), 1)); }); !truthy(t73591) ? t73591 : Value(less(h4_39619, Value(4.0), 1)); }); !truthy(t73593) ? t73593 : Value(({ Value t73592 = get(s2_39616, NM(13), SITE(45304)); less(t73592, Value((0.93 * num(get(s2_39616, NM(433), SITE(45305))))), 0); })); }); }); truthy(t73596) ? t73596 : Value((((less(w_39618, Value(14.0), 1) && less(get(s2_39616, NM(204), SITE(45306)), Value(0.56), 0)) && ({ Value t73595 = get(s2_39616, NM(13), SITE(45307)); less(t73595, Value((0.12 * num(w_39618))), 0); })) && less(lengthOf(get(s2_39616, NM(124), SITE(45308)), SITE(45309)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73598 = TX(1085); set(s2_39616, NM(83), t73598, SITE(45310)); t73598; });
(void)({ const Value t73601 = ({ const Value t73600 = get(H7_39617, NM(1084), SITE(45311)); truthy(t73600) ? t73600 : ({ const Value t73599[] = {Value((((less(get(s2_39616, NM(204), SITE(45312)), Value(0.56), 0) || (less(get(s2_39616, NM(204), SITE(45313)), Value(0.64), 0) && less(lengthOf(get(s2_39616, NM(124), SITE(45314)), SITE(45315)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39618))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73599, uint32_t(3)); }); }); set(s2_39616, NM(1084), t73601, SITE(45316)); t73601; });
return undefined;
}
}
if (equal(get(s2_39616, NM(83), SITE(45317)), TX(143))) {
(void)({ const Value t73602 = w_39618; set(s2_39616, NM(1084), t73602, SITE(45318)); t73602; });
} else {
if (equal(get(s2_39616, NM(1870), SITE(45319)), TX(2612))) {
(void)({ const Value t73604 = ({ const Value t73603 = get(H7_39617, NM(136), SITE(45320)); truthy(t73603) ? t73603 : Value(0.3); }); set(s2_39616, NM(1084), t73604, SITE(45321)); t73604; });
} else {
if (equal(get(s2_39616, NM(1870), SITE(45322)), TX(1990))) {
(void)({ const Value t73605 = w_39618; set(s2_39616, NM(1084), t73605, SITE(45323)); t73605; });
} else {
if (truthy(r4_39620)) {
{
Value rise_39624 = get(r4_39620, NM(140), SITE(45324));
if (truthy(({ const Value t73612 = ({ const Value t73606 = get(r4_39620, NM(15), SITE(45325)); !truthy(t73606) ? t73606 : Value(less(get(r4_39620, NM(4), SITE(45326)), Value(26.0), 0)); }); !truthy(t73612) ? t73612 : Value(({ Value t73611 = ({ const Value t73607[] = {Value(({ Value t73610 = ({ Value t73608 = get(r4_39620, NM(321), SITE(45327)); add(t73608, get(r4_39620, NM(322), SITE(45328))); }); (num(t73610) - (2.0 * num(({ const Value t73609[] = {get(r4_39620, NM(124), SITE(45329))}; call(G.middle2_4523, undefined, t73609, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73607, uint32_t(1)); }); less(t73611, Value((0.1 * num(get(r4_39620, NM(4), SITE(45330))))), 0); })); }))) { (void)({ const Value t73613 = TX(143); set(r4_39620, NM(83), t73613, SITE(45331)); t73613; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73623 = ({ const bool t73617 = ((({ Value t73614 = get(r4_39620, NM(140), SITE(45332)); less(t73614, Value((0.9 * num(get(r4_39620, NM(4), SITE(45333))))), 1); }) && less(get(r4_39620, NM(4), SITE(45334)), Value(26.0), 0)) && ({ Value t73615 = get(r4_39620, NM(13), SITE(45335)); less(t73615, Value((0.9 * num(get(r4_39620, NM(433), SITE(45336))))), 0); })); !t73617 ? Value(t73617) : ({ const Value t73616[] = {r4_39620}; call(G.taper2_4522, undefined, t73616, uint32_t(1)); }); }); !truthy(t73623) ? t73623 : Value(({ Value t73622 = ({ const Value t73618[] = {Value(({ Value t73621 = ({ Value t73619 = get(r4_39620, NM(321), SITE(45337)); add(t73619, get(r4_39620, NM(322), SITE(45338))); }); (num(t73621) - (2.0 * num(({ const Value t73620[] = {get(r4_39620, NM(124), SITE(45339))}; call(G.middle2_4523, undefined, t73620, uint32_t(1)); })))); }))}; call(G.abs10_4509, undefined, t73618, uint32_t(1)); }); less(t73622, Value((0.1 * num(get(r4_39620, NM(4), SITE(45340))))), 0); })); }))) {
(void)({ const Value t73624 = TX(143); set(r4_39620, NM(83), t73624, SITE(45341)); t73624; });
}
(void)({ const Value t73627 = ((equal(get(r4_39620, NM(83), SITE(45342)), TX(143)) || (({ Value t73626 = get(r4_39620, NM(13), SITE(45343)); less(t73626, Value((0.24 * num(get(r4_39620, NM(433), SITE(45344))))), 0); }) && (less(w_39618, Value(9.0), 0) || less(h4_39619, Value((1.3 * num(w_39618))), 1)))) ? w_39618 : ({ const Value t73625[] = {Value((2.35 * num(rise_39624))), Value(Jmin(4.2, num(w_39618))), Value(Jmax(6.0, Jmin((1.15 * num(w_39618)), 30.0)))}; call(G.clamp4_264, undefined, t73625, uint32_t(3)); })); set(s2_39616, NM(1084), t73627, SITE(45345)); t73627; });
}
} else {
if (apex_39621) {
(void)({ const Value t73629 = ({ const Value t73628[] = {Value((1.35 * num(w_39618))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73628, uint32_t(3)); }); set(s2_39616, NM(1084), t73629, SITE(45346)); t73629; });
} else {
(void)({ const Value t73632 = (less(h4_39619, Value((1.35 * num(w_39618))), 1) ? ({ const Value t73630[] = {w_39618, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73630, uint32_t(3)); }) : ({ const Value t73631[] = {Value((0.62 * num(w_39618))), Value(1.6), Value((less(w_39618, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73631, uint32_t(3)); })); set(s2_39616, NM(1084), t73632, SITE(45347)); t73632; });
}
}
}
}
}
if (truthy(({ const Value t73635 = ({ const Value t73634 = ({ const Value t73633 = get(H7_39617, NM(1674), SITE(45348)); !truthy(t73633) ? t73633 : Value(equal(get(s2_39616, NM(1870), SITE(45349)), TX(509))); }); !truthy(t73634) ? t73634 : Value(equal(get(s2_39616, NM(83), SITE(45350)), TX(2614))); }); !truthy(t73635) ? t73635 : Value(less(w_39618, Value(2.2), 1)); }))) {
(void)({ const double t73637 = ({ Value t73636 = get(s2_39616, NM(1084), SITE(45351)); Jmax(num(t73636), num(get(H7_39617, NM(1674), SITE(45352)))); }); set(s2_39616, NM(1084), Value(t73637), SITE(45353)); t73637; });
}
if (truthy(get(H7_39617, NM(64), SITE(45354)))) {
(void)({ const double t73639 = ({ Value t73638 = get(s2_39616, NM(1084), SITE(45355)); Jmin(num(t73638), num(get(H7_39617, NM(64), SITE(45356)))); }); set(s2_39616, NM(1084), Value(t73639), SITE(45357)); t73639; });
}
if (truthy(({ const Value t73640 = get(H7_39617, NM(1084), SITE(45358)); !truthy(t73640) ? t73640 : Value(!(equal(get(s2_39616, NM(1870), SITE(45359)), TX(2612)) && less(get(H7_39617, NM(1084), SITE(45360)), Value(5.0), 1))); }))) {
(void)({ const Value t73641 = get(H7_39617, NM(1084), SITE(45361)); set(s2_39616, NM(1084), t73641, SITE(45362)); t73641; });
}
return undefined;
}
// function 137688
Value w4594(const Call& c) { Globals& G = *now_; (void)c;   const Value x_39658 = c.fn->held_()[0]; const double d_39659 = num(c.fn->held_()[1]);  Value q2_39660 = c[0]; 
return (less(({ const Value t73701[] = {Value((num(element(q2_39660, 0.0)) - num(x_39658)))}; call(G.abs10_4509, undefined, t73701, uint32_t(1)); }), Value(0.03), 0) ? listed({add(element(q2_39660, 0.0), Value(d_39659)), element(q2_39660, 1.0)}) : q2_39660);
}
// function 137690
Value w4596(const Call& c) { (void)c;   const Value l_39648 = c.fn->held_()[0];  Value i_39663 = c[0]; 
return Value(equal(get(element(l_39648, i_39663), NM(83), SITE(45428)), TX(2614)));
}
// function 137908
Value w4614(const Call& c) { (void)c;     Value a2_39731 = c[0]; Value b_39732 = c[1]; 
return Value((num(a2_39731) - num(b_39732)));
}
// bf 137957
double f4628(Value y_39805, Box* B14_39777, Value o_39792, Value r5_39786, Value rise_39793, Value back6_39794) { Globals& G = *now_; 
return ({ double t74150 = (num(B14_39777->v) - num(o_39792)); (t74150 + (num(({ const Value t74149[] = {Value(((num(y_39805) - num(get(r5_39786, NM(368), SITE(45868)))) / num(rise_39793)))}; call(G.clamp4_264, undefined, t74149, uint32_t(1)); })) * num(back6_39794))); });
}
Value w4628(const Call& c) { (void)c; Box* B14_39777 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_39792 = c.fn->held_()[1]; const Value r5_39786 = c.fn->held_()[2]; const Value rise_39793 = c.fn->held_()[3]; const Value back6_39794 = c.fn->held_()[4]; return Value(f4628(c[0], B14_39777, o_39792, r5_39786, rise_39793, back6_39794)); }
// function 139181
Value w4793(const Call& c) { (void)c;     Value a2_40773 = c[0]; Value b_40774 = c[1]; 
return Value(({ Value t75534 = element(b_40774, 0.0); (num(t75534) - num(element(a2_40773, 0.0))); }));
}
// foot8 139949
Value f4840(Value g_41016, Value S44_40982, Value low9_41012, double a2_40969, Value b_40970, Value sc_40964, Value s2_41008, Value S03_40968, Value cache2_40971, Value out10_40966) { Globals& G = *now_; 
if (truthy(({ const bool t76296 = less(element(g_41016, 1.0), Value(13.0), 0); t76296 ? Value(t76296) : get(S44_40982, NM(491), SITE(47399)); }))) {
return Value(0.0);
}
Value k_41017 = ({ double t76297 = (num(element(g_41016, 0.0)) * 100.0); add(Value(t76297), element(g_41016, 1.0)); });
Value v_41018 = ({ const Value t76298 = low9_41012; ({ const Value t76299[] = {k_41017}; invoke(t76298, NM(75), SITE(47400), t76299, uint32_t(1)); }); });
if (({ Value t76300 = v_41018; equal(t76300, ({ 0.0; undefined; })); })) {
{
Value X_41019 = ({ const Value t76301[] = {element(g_41016, 0.0), Value(a2_40969), Value((num(b_40970) - 0.01))}; call(G.clamp4_264, undefined, t76301, uint32_t(3)); }); Value p_41020 = f4852(X_41019, cache2_40971, sc_40964, S03_40968, out10_40966);
(void)({ const Value t76302 = low9_41012; ({ const Value t76303[] = {k_41017, (v_41018 = Value(({ Value t76306 = ({ const Value t76304 = sc_40964; ({ const Value t76305[] = {p_41020, s2_41008, Value(std::fabs(num(f4839(element(g_41016, 1.0), s2_41008)))), add(S03_40968, X_41019)}; invoke(t76304, NM(775), SITE(47401), t76305, uint32_t(4)); }); }); (num(t76306) - num(get(p_41020, NM(552), SITE(47402)))); })))}; invoke(t76302, NM(76), SITE(47403), t76303, uint32_t(2)); }); });
}
}
return v_41018;
}
// picture3 140632
Value f4930(Value sc_41664) { Globals& G = *now_; 
if (!truthy(get(get(sc_41664, NM(268), SITE(48000)), NM(1936), SITE(48001)))) {
{
(void)({ Value t77185 = get(sc_41664, NM(268), SITE(48004)); ({ const Value t77184 = ({ const Value t77182 = get(sc_41664, NM(537), SITE(48002)); ({ const Value t77183[] = {Value(G.W6_4663), Value(G.H5_4664)}; invoke(t77182, NM(1442), SITE(48003), t77183, uint32_t(2)); }); }); set(t77185, NM(1936), t77184, SITE(48005)); t77184; }); });
(void)f4922(sc_41664);
}
}
return get(get(sc_41664, NM(268), SITE(48006)), NM(1936), SITE(48007));
}
// big4 144283
bool f5042(Value n3_42359, Value d_42339) { 
return (({ double t78099 = std::fabs(num(element(element(d_42339, 0.0), n3_42359))); double t78100 = std::fabs(num(element(element(d_42339, 1.0), n3_42359))); Jmax(Jmax(t78099, t78100), std::fabs(num(element(element(d_42339, 2.0), n3_42359)))); }) > 1.5);
}
// U2 144744
Value f5119(Value p_42788, double dir_42780, double r4_42779, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return ({ double t79372 = (dir_42780 * num(element(p_42788, 0.0))); f5116(Value(t79372), element(p_42788, 1.0), Value(r4_42779), tw_42566, kE_42568, S44_42556, sideY_42565, th2_42567, TT_42558); });
}
// function 144936
Value w5169(const Call& c) { (void)c;   const Value skin4_42831 = c.fn->held_()[0];  Value p_43006 = c[0]; 
return Value(({ Value t79665 = get(skin4_42831, NM(13), SITE(49447)); (num(t79665) - num(element(p_43006, 1.0))); }));
}
// P15 145218
Value f5224(double t_43397, double f3_43398, Value zz_43399, double X_43388, double N8_43387, Value r4_43382, Value y_43381, Value ry_43383) { 
return listed({Value((X_43388 + ((std::cos((((t_43397 / N8_43387) * 2.0) * M_PI)) * num(r4_43382)) * f3_43398))), add(y_43381, Value(((std::sin((((t_43397 / N8_43387) * 2.0) * M_PI)) * num(ry_43383)) * f3_43398))), zz_43399});
}
// long4 165204
bool f5483(Value q2_45263, bool rolls_45253) { 
return (rolls_45253 && (std::fabs(num(get(q2_45263, NM(359), SITE(51968)))) > 30.0));
}
// tile 165679
Value f5523(Value c2_45506, Value q2_45507, bool on14_45508) { Globals& G = *now_; 
double lo_45510 = num(({ const Value t83750 = global(NM(14), SITE(52337)); ({ Arr* t83751 = array(1); spread(t83751, get(q2_45507, NM(1469), SITE(52338))); const Value t83751r = invoke(t83750, NM(134), SITE(52339), t83751->a, uint32_t(t83751->n)); keep(t83751); t83751r; }); })); double hi_45511 = num(({ const Value t83752 = global(NM(14), SITE(52340)); ({ Arr* t83753 = array(1); spread(t83753, get(q2_45507, NM(1469), SITE(52341))); const Value t83753r = invoke(t83752, NM(130), SITE(52342), t83753->a, uint32_t(t83753->n)); keep(t83753); t83753r; }); })); double span7_45512 = Jmax(40.0, (hi_45511 - lo_45510)); double n3_45513 = (num(lengthOf(get(q2_45507, NM(1469), SITE(52343)), SITE(52344))) - 1.0); Value H7_45514 = ({ const Value t83754 = get(q2_45507, NM(1469), SITE(52345)); ({ const Value t83755[] = {Value(function(w5526, "", 2, {Value(n3_45513), Value(lo_45510), Value(span7_45512)}, 2))}; invoke(t83754, NM(16), SITE(52346), t83755, uint32_t(1)); }); }); Value a2_45515 = element(get(q2_45507, NM(562), SITE(52347)), 0.0); Value z_45516 = ({ const Value t83756 = get(q2_45507, NM(562), SITE(52348)); ({ const Value t83757[] = {Value((-1.0))}; invoke(t83756, NM(81), SITE(52349), t83757, uint32_t(1)); }); }); double up6_45517 = (Jround((({ Value t83760 = ({ const Value t83758 = get(q2_45507, NM(1469), SITE(52350)); ({ const Value t83759[] = {Value(function(w5527, "", 3, {q2_45507}, 2)), Value(0.0)}; invoke(t83758, NM(132), SITE(52351), t83759, uint32_t(2)); }); }); (num(t83760) * (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 3.2808 : 1.0)); }) / 10.0)) * 10.0); Value line10_45518 = glue({({ const Value t83761[] = {get(c2_45506, NM(85), SITE(52352))}; call(G.lengthOf_5480, undefined, t83761, uint32_t(1)); }), (truthy(get(q2_45507, NM(134), SITE(52354))) ? glue({TX(2976), get(q2_45507, NM(134), SITE(52353)), TX(2977)}) : TX(2))}); const Value t83762 = listOf(listed({Value(Jmin(92.0, Jmax(1.0, num(element(z_45516, 0.0))))), Value(Jmax(14.0, num(element(z_45516, 1.0))))})); Value fx2_45519 = element(t83762, 0.0); Value fy2_45520 = element(t83762, 1.0);
Value flag3_45521 = ({ const Value t83765 = ({ const Value t83763 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t83764[] = {Value(function(w5528, "", 1, {fx2_45519, fy2_45520}, 2))}; invoke(t83763, NM(16), SITE(52355), t83764, uint32_t(1)); }); }); ({ const Value t83766[] = {TX(2)}; invoke(t83765, NM(17), SITE(52356), t83766, uint32_t(1)); }); });
return glue({TX(2978), (on14_45508 ? TX(2979) : TX(2)), TX(2980), get(c2_45506, NM(80), SITE(52357)), TX(2981), Value(!!on14_45508), TX(2982), ({ const Value t83767[] = {get(c2_45506, NM(91), SITE(52358))}; call(G.esc2_5497, undefined, t83767, uint32_t(1)); }), TX(2835), line10_45518, TX(2835), ({ const Value t83768 = get(q2_45507, NM(2090), SITE(52359)); truthy(t83768) ? t83768 : TX(2); }), (truthy(get(q2_45507, NM(2086), SITE(52361))) ? glue({TX(2983), ({ const Value t83769[] = {get(q2_45507, NM(2086), SITE(52360))}; call(G.clock3_5498, undefined, t83769, uint32_t(1)); })}) : TX(2)), TX(2984), f5524(get(q2_45507, NM(562), SITE(52362))), TX(2985), ({ const Value t83770 = element(a2_45515, 0.0); ({ const Value t83771[] = {Value(1.0)}; invoke(t83770, NM(437), SITE(52363), t83771, uint32_t(1)); }); }), TX(2986), ({ const Value t83772 = element(a2_45515, 1.0); ({ const Value t83773[] = {Value(1.0)}; invoke(t83772, NM(437), SITE(52364), t83773, uint32_t(1)); }); }), TX(2987), ({ const Value t83774 = Value((num(fx2_45519) - 1.2)); ({ const Value t83775[] = {Value(1.0)}; invoke(t83774, NM(437), SITE(52365), t83775, uint32_t(1)); }); }), TX(2988), ({ const Value t83776 = Value((num(fy2_45520) - 13.0)); ({ const Value t83777[] = {Value(1.0)}; invoke(t83776, NM(437), SITE(52366), t83777, uint32_t(1)); }); }), TX(2989), flag3_45521, TX(2990), ({ const Value t83778[] = {get(c2_45506, NM(91), SITE(52367))}; call(G.esc2_5497, undefined, t83778, uint32_t(1)); }), TX(2991), line10_45518, TX(2992), ({ const Value t83779 = get(q2_45507, NM(2090), SITE(52368)); truthy(t83779) ? t83779 : TX(2); }), TX(2965), (truthy(({ const bool t83780 = on14_45508; !t83780 ? Value(t83780) : get(c2_45506, NM(629), SITE(52369)); })) ? TX(2993) : TX(2)), TX(2994), f5524(H7_45514), TX(2995), Value(up6_45517), TX(67), (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(2996) : TX(249)), TX(2997), (truthy(get(q2_45507, NM(2086), SITE(52371))) ? glue({TX(2998), ({ const Value t83781[] = {get(q2_45507, NM(2086), SITE(52370))}; call(G.clock3_5498, undefined, t83781, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(2999)});
}
// start3 171790
Value f5622(Value s2_45946, Value c2_45947, Value e_45948, Box* bodily_45720, Box* OWNED2_45719, Box* FAULTS2_45662) { 
(void)f5620(c2_45947, bodily_45720, OWNED2_45719, FAULTS2_45662);
(void)({ const Value t84663 = ({ const Value t84661 = get(s2_45946, NM(2166), SITE(53293)); ({ const Value t84662[] = {Value(function(w5623, "", 1, {c2_45947}, 2))}; invoke(t84661, NM(70), SITE(53294), t84662, uint32_t(1)); }); }); set(s2_45946, NM(2166), t84663, SITE(53295)); t84663; });
(void)({ const Value t84667 = made(SHAPE(865), {get(e_45948, NM(152), SITE(53296)), e_45948, Value(array()), Value(!!truthy(({ Value t84665; t84665 = ({ const Value t84666 = get(e_45948, NM(391), SITE(53297)); if (t84666.none()) goto L84664; get(t84666, NM(400), SITE(53298)); }); L84664: t84665; }))), Value(array())}); set(c2_45947, NM(692), t84667, SITE(53299)); t84667; });
return undefined;
}
// function 171865
Value w5636(const Call& c) { (void)c;     Value x_45987 = c[0]; 
return get(x_45987, NM(80), SITE(53398));
}
// function 171975
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   Box* HANDS3_45661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value n3_46034 = c[0]; Value x_46035 = c[1]; 
return ({ Value t84967 = add(n3_46034, get(x_46035, NM(718), SITE(53533))); add(t84967, Value(({ double t84966 = ({ Value t84965 = get(x_46035, NM(2188), SITE(53534)); (num(t84965) * G.HOURS3_5706); }); (t84966 * num(get(get(HANDS3_45661->v, NM(2207), SITE(53535)), NM(1723), SITE(53536)))); }))); });
}
// hold 173463
Value w5741(const Call& c) { (void)c;     Value s2_46326 = c[0]; Value res_46327 = c[1]; 
if ((equal(({ Value t85491; t85491 = ({ const Value t85492 = get(s2_46326, NM(2255), SITE(54088)); if (t85492.none()) goto L85490; get(t85492, NM(83), SITE(54089)); }); L85490: t85491; }), TX(3298)) && equal(get(get(s2_46326, NM(2255), SITE(54090)), NM(1913), SITE(54091)), TX(2398)))) {
(void)({ const Value t85493 = res_46327; set(get(s2_46326, NM(2255), SITE(54092)), NM(1576), t85493, SITE(54093)); t85493; });
}
return undefined;
}
// function 174154
Value w5799(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46551 = c.fn->held_()[0];  Value i2_46560 = c[0]; 
return Value((((equal(get(element(G.CARS6_5767, i2_46560), NM(83), SITE(54708)), TX(2744)) && less(get(element(G.CARS6_5767, i2_46560), NM(2261), SITE(54709)), Value(15000.0), 1)) && ({ Value t86236 = get(element(G.CARS6_5767, i2_46560), NM(2178), SITE(54710)); less(t86236, add(({ const Value t86235[] = {s2_46551}; call(G.tier_5926, undefined, t86235, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t86237 = get(s2_46551, NM(1516), SITE(54711)); ({ const Value t86238[] = {Value(function(w5800, "", 1, {i2_46560}, 2))}; invoke(t86237, NM(73), SITE(54712), t86238, uint32_t(1)); }); }))));
}
// phorn 174194
Value w5814(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46565 = c.fn->held_()[0];   
return (truthy(get(({ const Value t86323[] = {get(car3_46565, NM(1028), SITE(54806))}; call(G.hornAt_5883, undefined, t86323, uint32_t(1)); }), NM(2320), SITE(54807))) ? glue({TX(3420)}) : glue({TX(3421)}));
}
// settleIn 175857
Value f5918(Value s2_46951, Value res_46952) { Globals& G = *now_; 
Value e_46953 = get(s2_46951, NM(2255), SITE(56110));
(void)({ const Value t87669[] = {({ const Value t87670 = e_46953; !truthy(t87670) ? t87670 : Value(equal(get(e_46953, NM(1913), SITE(56111)), TX(969))); }), TX(3656)}; call(G.need2_5943, undefined, t87669, uint32_t(2)); });
(void)({ const Value t87671 = Value(array()); set(s2_46951, NM(2254), t87671, SITE(56112)); t87671; });
(void)({ const Value t87672 = null; set(e_46953, NM(2210), t87672, SITE(56113)); t87672; });
Value car3_46954 = ({ const Value t87673[] = {s2_46951}; call(G.carOf2_5967, undefined, t87673, uint32_t(1)); }); Value start3_46955 = f5907(s2_46951, car3_46954); Value notes_46956 = ({ const Value t87674 = Value(array()); set(e_46953, NM(1884), t87674, SITE(56114)); t87674; }); Value me_46957 = made(SHAPE(918), {Value(({ const double t87675 = num(get(res_46952, NM(1600), SITE(56115))); truthy(t87675) ? t87675 : 0.0; })), (looseEqual(get(res_46952, NM(2105), SITE(56117)), null) ? null : Value(num(get(res_46952, NM(2105), SITE(56116))))), (equal(get(e_46953, NM(1230), SITE(56119)), TX(3657)) ? null : get(e_46953, NM(2306), SITE(56118)))});
(void)({ const double t87676 = 0.0; set(e_46953, NM(1294), Value(t87676), SITE(56120)); t87676; });
(void)({ const Value t87677 = get(e_46953, NM(2104), SITE(56121)); ({ const Value t87678[] = {({ Obj* t87679 = object(3); copyInto(t87679, me_46957); t87679->put(NM(2023), ({ const Value t87680 = get(res_46952, NM(2023), SITE(56122)); !t87680.none() ? t87680 : null; })); t87679->put(NM(1230), get(e_46953, NM(1230), SITE(56123))); Value{t87679}; })}; invoke(t87677, NM(2), SITE(56124), t87678, uint32_t(1)); }); });
({ const Value t87681 = get(s2_46951, NM(2104), SITE(56125)); const Value t87683 = get(t87681, NM(293), SITE(56126)); const double t87684 = (num(t87683) + 1.0); set(t87681, NM(293), Value(t87684), SITE(56127)); t87684; });
({ const Value t87685 = car3_46954; const Value t87687 = get(t87685, NM(293), SITE(56128)); const double t87688 = (num(t87687) + 1.0); set(t87685, NM(293), Value(t87688), SITE(56129)); t87688; });
(void)({ const Value t87689[] = {car3_46954, Value(0.005)}; call(G.learn_5889, undefined, t87689, uint32_t(2)); });
if (truthy(get(car3_46954, NM(2164), SITE(56130)))) {
({ const Value t87690 = car3_46954; const Value t87692 = get(t87690, NM(2164), SITE(56131)); const double t87693 = (num(t87692) + 1.0); set(t87690, NM(2164), Value(t87693), SITE(56132)); t87693; });
}
bool race2_46958 = equal(get(e_46953, NM(1230), SITE(56133)), TX(3356));
if (race2_46958) {
(void)({ const bool t87694 = (!equal(get(e_46953, NM(2152), SITE(56134)), Value(false)) && equal(get(res_46952, NM(488), SITE(56135)), Value(2.0))); set(e_46953, NM(2152), Value(t87694), SITE(56136)); t87694; });
}
Value hurt_46959 = f5919(s2_46951, e_46953, car3_46954, res_46952, start3_46955, notes_46956);
if (!looseEqual(get(me_46957, NM(2105), SITE(56137)), null)) {
{
(void)({ const Value t87695 = get(car3_46954, NM(2104), SITE(56138)); ({ const Value t87696[] = {({ Obj* t87697 = object(7); t87697->put(NM(473), get(e_46953, NM(1458), SITE(56139))); t87697->put(NM(2105), ({ const Value t87698[] = {get(me_46957, NM(2105), SITE(56140))}; call(G.r3_5754, undefined, t87698, uint32_t(1)); })); t87697->put(NM(1600), ({ const Value t87699[] = {get(me_46957, NM(1600), SITE(56141))}; call(G.r3_5754, undefined, t87699, uint32_t(1)); })); t87697->put(NM(4), ({ const Value t87700[] = {s2_46951}; call(G.stamp2_5870, undefined, t87700, uint32_t(1)); })); t87697->put(NM(126), Value((truthy(get(hurt_46959, NM(1124), SITE(56142))) ? 1.0 : 0.0))); t87697->put(NM(103), get(start3_46955, NM(221), SITE(56143))); copyInto(t87697, (truthy(({ const Value t87702[] = {e_46953}; call(G.groundOf_5857, undefined, t87702, uint32_t(1)); })) ? made(SHAPE(965), {({ const Value t87701[] = {e_46953}; call(G.groundOf_5857, undefined, t87701, uint32_t(1)); })}) : Value(object()))); Value{t87697}; })}; invoke(t87695, NM(2), SITE(56144), t87696, uint32_t(1)); }); });
if (less(lengthOf(get(car3_46954, NM(2104), SITE(56145)), SITE(56146)), Value(14.0), 1)) {
(void)({ const Value t87703 = get(car3_46954, NM(2104), SITE(56147)); invoke(t87703, NM(224), SITE(56148), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t87706 = (((!truthy(get(e_46953, NM(2349), SITE(56149))) && equal(get(e_46953, NM(1458), SITE(56150)), Value(2.0))) && !truthy(get(e_46953, NM(1128), SITE(56151)))) && !truthy(({ const Value t87704[] = {e_46953}; call(G.groundOf_5857, undefined, t87704, uint32_t(1)); }))); !t87706 ? Value(t87706) : ({ const Value t87705[] = {e_46953}; call(G.atHome_5860, undefined, t87705, uint32_t(1)); }); }))) {
(void)({ Value t87711 = get(s2_46951, NM(555), SITE(56155)); Value t87712 = get(car3_46954, NM(532), SITE(56156)); ({ const double t87710 = ({ Value t87709 = ({ const Value t87708 = ({ Value t87707 = get(s2_46951, NM(555), SITE(56152)); element(t87707, get(car3_46954, NM(532), SITE(56153))); }); !t87708.none() ? t87708 : Value(99.0); }); Jmin(num(t87709), num(get(me_46957, NM(2105), SITE(56154)))); }); put(t87711, t87712, Value(t87710)); t87710; }); });
}
if (equal(get(e_46953, NM(1458), SITE(56157)), Value(2.0))) {
{
Value at19_46963 = (truthy(({ const Value t87715[] = {e_46953}; call(G.atHome_5860, undefined, t87715, uint32_t(1)); })) ? get(get(s2_46951, NM(2104), SITE(56158)), NM(2086), SITE(56159)) : (!truthy(get(e_46953, NM(611), SITE(56163))) ? ({ const Value t87714 = get(s2_46951, NM(2104), SITE(56162)); Value t87713 = get(t87714, NM(57), SITE(56160)); if (!truthy(t87713)) { t87713 = Value(object()); set(t87714, NM(57), t87713, SITE(56161)); } t87713; }) : null)); Value b_46964 = ({ Value t87717; t87717 = ({ const Value t87718 = at19_46963; if (t87718.none()) goto L87716; element(t87718, get(car3_46954, NM(532), SITE(56164))); }); L87716: t87717; });
if (truthy(({ const Value t87719 = at19_46963; !truthy(t87719) ? t87719 : Value((!truthy(b_46964) || less(get(me_46957, NM(2105), SITE(56165)), b_46964, 0))); }))) {
(void)({ Value t87722 = get(car3_46954, NM(532), SITE(56167)); ({ const Value t87721 = ({ const Value t87720[] = {get(me_46957, NM(2105), SITE(56166))}; call(G.r3_5754, undefined, t87720, uint32_t(1)); }); put(at19_46963, t87722, t87721); t87721; }); });
}
(void)f5853(s2_46951, TX(3503), made(SHAPE(966), {get(car3_46954, NM(532), SITE(56168)), get(me_46957, NM(2105), SITE(56169))}));
}
}
}
}
if (truthy(({ const bool t87723 = less(get(e_46953, NM(1458), SITE(56170)), Value(0.0), 1); t87723 ? Value(t87723) : get(e_46953, NM(1445), SITE(56171)); }))) {
{
for (Walk t87724(get(car3_46954, NM(2147), SITE(56172))); t87724.next();) { Value x_46965 = t87724.now();
if (truthy(({ const Value t87734 = ({ const Value t87732 = ({ const bool t87730 = !truthy(get(x_46965, NM(2131), SITE(56173))); !t87730 ? Value(t87730) : ({ const bool t87729 = less(({ const Value t87725 = get(x_46965, NM(127), SITE(56174)); !t87725.none() ? t87725 : Value(1.0); }), Value(0.6), 3); t87729 ? Value(t87729) : ({ const bool t87728 = less(({ const Value t87726 = get(car3_46954, NM(2201), SITE(56175)); truthy(t87726) ? t87726 : Value(0.0); }), Value(20.0), 3); !t87728 ? Value(t87728) : ({ const Value t87727[] = {car3_46954, x_46965}; call(G.plain11_5898, undefined, t87727, uint32_t(2)); }); }); }); }); !truthy(t87732) ? t87732 : Value(equal(get(({ Value t87731 = G.FAULTS_5789; element(t87731, get(x_46965, NM(116), SITE(56176))); }), NM(1870), SITE(56177)), TX(2387))); }); !truthy(t87734) ? t87734 : ({ const Value t87733[] = {s2_46951, Value(0.5)}; call(G.hit_5763, undefined, t87733, uint32_t(2)); }); }))) {
{
(void)({ const bool t87735 = true; set(x_46965, NM(2131), Value(t87735), SITE(56178)); t87735; });
if (!truthy(get(hurt_46959, NM(2372), SITE(56179)))) {
(void)({ const Value t87736 = notes_46956; ({ const Value t87737[] = {get(({ const Value t87738[] = {get(x_46965, NM(116), SITE(56180)), get(car3_46954, NM(532), SITE(56181))}; call(G.faultOf_5799, undefined, t87738, uint32_t(2)); }), NM(186), SITE(56182))}; invoke(t87736, NM(2), SITE(56183), t87737, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_46953, NM(1128), SITE(56184)))) {
(void)f5795(s2_46951, car3_46954, Value(1.0));
}
if (equal(get(e_46953, NM(83), SITE(56185)), TX(3554))) {
(void)({ Value t87741 = get(s2_46951, NM(2158), SITE(56186)); ({ const Value t87740 = ({ const Value t87739[] = {s2_46951}; call(G.stamp2_5870, undefined, t87739, uint32_t(1)); }); set(t87741, NM(446), t87740, SITE(56187)); t87740; }); });
}
Value dead2_46960 = get(hurt_46959, NM(2373), SITE(56188));
if (equal(get(e_46953, NM(1230), SITE(56189)), TX(3657))) {
{
({ const Value t87742 = e_46953; const Value t87744 = get(t87742, NM(2340), SITE(56190)); const double t87745 = (num(t87744) - 1.0); set(t87742, NM(2340), Value(t87745), SITE(56191)); t87745; });
(void)({ const Value t87746 = TX(3638); set(e_46953, NM(1913), t87746, SITE(56192)); t87746; });
(void)({ const Value t87750 = (looseEqual(get(me_46957, NM(2105), SITE(56198)), null) ? TX(3658) : glue({({ const Value t87747[] = {get(me_46957, NM(2105), SITE(56193)), Value(3.0)}; call(G.sec5_5758, undefined, t87747, uint32_t(2)); }), (truthy(get(res_46952, NM(2023), SITE(56194))) ? TX(2) : TX(2)), TX(3659), (less(get(me_46957, NM(1600), SITE(56197)), Value(0.0), 0) ? add(TX(3660), ({ const Value t87748[] = {Value((-num(get(me_46957, NM(1600), SITE(56195))))), Value(3.0)}; call(G.sec5_5758, undefined, t87748, uint32_t(2)); })) : ({ const Value t87749[] = {get(me_46957, NM(1600), SITE(56196)), Value(3.0)}; call(G.sec5_5758, undefined, t87749, uint32_t(2)); })), TX(2884)})); set(e_46953, NM(2374), t87750, SITE(56199)); t87750; });
if (truthy(({ const Value t87751 = get(e_46953, NM(2305), SITE(56200)); !truthy(t87751) ? t87751 : Value(!looseEqual(get(me_46957, NM(2105), SITE(56201)), null)); }))) {
(void)({ const Value t87755 = ({ const Value t87752[] = {e_46953, ({ const Value t87753[] = {car3_46954, get(e_46953, NM(1458), SITE(56202)), ({ const Value t87754[] = {e_46953}; call(G.groundOf_5857, undefined, t87754, uint32_t(1)); })}; call(G.expected_5864, undefined, t87753, uint32_t(3)); })}; call(G.clampDial_5983, undefined, t87752, uint32_t(2)); }); set(e_46953, NM(2306), t87755, SITE(56203)); t87755; });
}
if (truthy(dead2_46960)) {
{
(void)({ const Value t87756 = get(e_46953, NM(2253), SITE(56204)); ({ const Value t87757[] = {dead2_46960}; invoke(t87756, NM(2), SITE(56205), t87757, uint32_t(1)); }); });
(void)({ const Value t87758 = TX(3306); set(e_46953, NM(1913), t87758, SITE(56206)); t87758; });
(void)({ const bool t87759 = false; set(e_46953, NM(2375), Value(t87759), SITE(56207)); t87759; });
(void)({ const bool t87760 = true; set(e_46953, NM(2162), Value(t87760), SITE(56208)); t87760; });
}
} else {
if ((equal(get(e_46953, NM(83), SITE(56209)), TX(3554)) && less(get(e_46953, NM(2340), SITE(56210)), Value(0.0), 2))) {
(void)f5929(s2_46951);
}
}
return undefined;
}
}
if (equal(get(e_46953, NM(83), SITE(56211)), TX(3552))) {
{
(void)f5928(s2_46951, e_46953, car3_46954, me_46957, dead2_46960);
return undefined;
}
}
Value o_46961 = ({ const Value t87761[] = {me_46957, get(e_46953, NM(2211), SITE(56212)), made(SHAPE(967), {get(e_46953, NM(2305), SITE(56213)), get(e_46953, NM(1143), SITE(56214)), get(e_46953, NM(211), SITE(56215))})}; call(G.decide_8309, undefined, t87761, uint32_t(3)); });
if (truthy(({ const Value t87763 = ({ const Value t87762 = get(e_46953, NM(1001), SITE(56216)); !truthy(t87762) ? t87762 : Value(equal(get(e_46953, NM(2347), SITE(56217)), TX(3643))); }); !truthy(t87763) ? t87763 : get(o_46961, NM(154), SITE(56218)); }))) {
{
(void)({ const bool t87764 = true; set(e_46953, NM(2376), Value(t87764), SITE(56219)); t87764; });
}
}
({ const Value t87765 = get(s2_46951, NM(2104), SITE(56220)); const Value t87767 = get(t87765, NM(1177), SITE(56221)); const double t87768 = (num(t87767) + 1.0); set(t87765, NM(1177), Value(t87768), SITE(56222)); t87768; });
if (less(get(me_46957, NM(1600), SITE(56223)), Value(0.0), 0)) {
({ const Value t87769 = get(s2_46951, NM(2104), SITE(56224)); const Value t87771 = get(t87769, NM(1888), SITE(56225)); const double t87772 = (num(t87771) + 1.0); set(t87769, NM(1888), Value(t87772), SITE(56226)); t87772; });
}
if ((!truthy(get(o_46961, NM(154), SITE(56227))) && (equal(get(o_46961, NM(2307), SITE(56228)), TX(3369)) || equal(get(o_46961, NM(2307), SITE(56229)), TX(3368))))) {
({ const Value t87773 = get(s2_46951, NM(2104), SITE(56230)); const Value t87775 = get(t87773, NM(2296), SITE(56231)); const double t87776 = (num(t87775) + 1.0); set(t87773, NM(2296), Value(t87776), SITE(56232)); t87776; });
}
(void)f5853(s2_46951, ((less(get(me_46957, NM(1600), SITE(56233)), Value(0.0), 0) || (!truthy(get(o_46961, NM(154), SITE(56234))) && equal(get(o_46961, NM(2307), SITE(56235)), TX(3369)))) ? TX(3504) : TX(3499)), undefined);
if (equal(get(e_46953, NM(83), SITE(56236)), TX(985))) {
{
(void)({ Value t87778 = get(s2_46951, NM(2158), SITE(56238)); ({ const Value t87777 = get(e_46953, NM(2310), SITE(56237)); set(t87778, NM(2363), t87777, SITE(56239)); t87777; }); });
(void)({ Value t87786 = get(s2_46951, NM(2158), SITE(56246)); ({ const double t87785 = ({ Value t87784 = ({ const Value t87779 = get(get(s2_46951, NM(2158), SITE(56240)), NM(2364), SITE(56241)); !t87779.none() ? t87779 : Value(0.0); }); Jmax(num(t87784), num(({ const Value t87782 = ({ const Value t87780 = global(NM(50), SITE(56242)); ({ const Value t87781[] = {G.CLASSES_5803}; invoke(t87780, NM(112), SITE(56243), t87781, uint32_t(1)); }); }); ({ const Value t87783[] = {get(e_46953, NM(2310), SITE(56244))}; invoke(t87782, NM(229), SITE(56245), t87783, uint32_t(1)); }); }))); }); set(t87786, NM(2364), Value(t87785), SITE(56247)); t87785; }); });
}
}
if (truthy(({ const Value t87787[] = {get(e_46953, NM(2347), SITE(56248))}; call(G.isRival_5874, undefined, t87787, uint32_t(1)); }))) {
(void)({ Value t87788 = get(e_46953, NM(2347), SITE(56249)); f5925(s2_46951, t87788, get(o_46961, NM(154), SITE(56250)), car3_46954, e_46953); });
}
(void)({ const Value t87789 = o_46961; set(e_46953, NM(1320), t87789, SITE(56251)); t87789; });
(void)({ const Value t87790 = get(e_46953, NM(15), SITE(56252)); set(e_46953, NM(2377), t87790, SITE(56253)); t87790; });
(void)({ const Value t87791 = f5926(s2_46951, e_46953, me_46957, o_46961); set(e_46953, NM(2374), t87791, SITE(56254)); t87791; });
(void)({ const Value t87797 = (truthy(({ const Value t87796 = ({ const Value t87795[] = {get(e_46953, NM(2347), SITE(56260))}; call(G.isRival_5874, undefined, t87795, uint32_t(1)); }); !truthy(t87796) ? t87796 : Value(!truthy(get(e_46953, NM(2035), SITE(56261)))); })) ? ({ const Value t87792 = G.TALE_6025; ({ const Value t87793[] = {s2_46951, get(e_46953, NM(2347), SITE(56255)), (truthy(get(o_46961, NM(154), SITE(56256))) ? TX(2290) : TX(2564)), ({ Value t87794 = get(s2_46951, NM(2181), SITE(56257)); element(t87794, get(e_46953, NM(2347), SITE(56258))); })}; invoke(t87792, NM(69), SITE(56259), t87793, uint32_t(4)); }); }) : TX(2)); set(e_46953, NM(2265), t87797, SITE(56262)); t87797; });
if (truthy(get(o_46961, NM(154), SITE(56263)))) {
{
({ const Value t87798 = get(s2_46951, NM(2104), SITE(56264)); const Value t87800 = get(t87798, NM(2235), SITE(56265)); const double t87801 = (num(t87800) + 1.0); set(t87798, NM(2235), Value(t87801), SITE(56266)); t87801; });
({ const Value t87802 = e_46953; const Value t87804 = get(t87802, NM(2235), SITE(56267)); const double t87805 = (num(t87804) + 1.0); set(t87802, NM(2235), Value(t87805), SITE(56268)); t87805; });
(void)({ const Value t87806 = get(e_46953, NM(1054), SITE(56269)); ({ const Value t87807[] = {get(e_46953, NM(2347), SITE(56270))}; invoke(t87806, NM(2), SITE(56271), t87807, uint32_t(1)); }); });
(void)f5853(s2_46951, TX(3501), undefined);
if (truthy(({ const Value t87808[] = {get(e_46953, NM(2347), SITE(56272))}; call(G.isRival_5874, undefined, t87808, uint32_t(1)); }))) {
(void)f5853(s2_46951, TX(3502), made(SHAPE(968), {get(e_46953, NM(2347), SITE(56273))}));
}
(void)({ const Value t87809[] = {s2_46951, Value((less(get(s2_46951, NM(91), SITE(56274)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known3_5837, undefined, t87809, uint32_t(2)); });
if (equal(get(e_46953, NM(83), SITE(56275)), TX(985))) {
(void)({ const Value t87810[] = {s2_46951, e_46953, TX(3155), Value(10.0)}; call(G.gain_5980, undefined, t87810, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t87811 = get(o_46961, NM(2307), SITE(56276)); set(e_46953, NM(1870), t87811, SITE(56277)); t87811; });
if (equal(get(e_46953, NM(83), SITE(56278)), TX(985))) {
(void)({ const Value t87812[] = {s2_46951, e_46953, get(e_46953, NM(2347), SITE(56279)), Value(10.0)}; call(G.gain_5980, undefined, t87812, uint32_t(4)); });
}
}
}
if (truthy(dead2_46960)) {
{
(void)({ const Value t87813 = get(e_46953, NM(2253), SITE(56280)); ({ const Value t87814[] = {dead2_46960}; invoke(t87813, NM(2), SITE(56281), t87814, uint32_t(1)); }); });
(void)({ const bool t87815 = true; set(e_46953, NM(2162), Value(t87815), SITE(56282)); t87815; });
}
}
bool last4_46962 = ({ Value t87816 = get(e_46953, NM(15), SITE(56283)); less(t87816, get(e_46953, NM(1177), SITE(56284)), 3); });
if (truthy(({ const Value t87818 = ({ const Value t87817 = get(o_46961, NM(154), SITE(56285)); !truthy(t87817) ? t87817 : Value(!last4_46962); }); !truthy(t87818) ? t87818 : Value(!truthy(dead2_46960)); }))) {
{
(void)({ const Value t87819 = TX(3307); set(e_46953, NM(1913), t87819, SITE(56286)); t87819; });
return undefined;
}
}
if (truthy(({ const Value t87820 = get(o_46961, NM(154), SITE(56287)); !truthy(t87820) ? t87820 : Value(last4_46962); }))) {
{
(void)({ const bool t87821 = true; set(e_46953, NM(2266), Value(t87821), SITE(56288)); t87821; });
(void)({ const Value t87822 = TX(2896); set(e_46953, NM(1913), t87822, SITE(56289)); t87822; });
}
} else {
if (truthy(get(o_46961, NM(154), SITE(56290)))) {
{
(void)({ const Value t87823 = TX(2896); set(e_46953, NM(1913), t87823, SITE(56291)); t87823; });
(void)({ const Value t87824 = get(e_46953, NM(2253), SITE(56292)); ({ const Value t87825[] = {TX(3661)}; invoke(t87824, NM(2), SITE(56293), t87825, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87826 = TX(3306); set(e_46953, NM(1913), t87826, SITE(56294)); t87826; });
(void)({ const bool t87828 = ((((!!truthy(get(e_46953, NM(2341), SITE(56295))) && equal(get(e_46953, NM(15), SITE(56296)), Value(1.0))) && !truthy(get(e_46953, NM(2362), SITE(56297)))) && !truthy(dead2_46960)) && ({ Value t87827 = get(s2_46951, NM(2121), SITE(56298)); less(t87827, get(e_46953, NM(2341), SITE(56299)), 3); })); set(e_46953, NM(2375), Value(t87828), SITE(56300)); t87828; });
if (last4_46962) {
(void)({ const bool t87829 = true; set(e_46953, NM(2378), Value(t87829), SITE(56301)); t87829; });
}
}
}
}
if ((equal(get(e_46953, NM(1913), SITE(56302)), TX(2896)) || !truthy(get(e_46953, NM(2375), SITE(56303))))) {
(void)({ const bool t87830 = false; set(e_46953, NM(2375), Value(t87830), SITE(56304)); t87830; });
}
return undefined;
}
// function 176554
Value w5987(const Call& c) { (void)c;   const Value can5_47202 = c.fn->held_()[0];  Value r4_47206 = c[0]; 
return Value(!equal(r4_47206, element(can5_47202, 0.0)));
}
// function 179097
Value w6183(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47910 = c[0]; 
(void)({ const Value t90562 = p2_47910; ({ const Value t90563[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6108 - 0.74)), ({ const Value t90564 = p2_47910; ({ const Value t90565[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4356)}), listed({Value(0.35), TX(4357)}), listed({Value(1.0), TX(4358)})}; invoke(t90564, NM(127), SITE(58428), t90565, uint32_t(7)); }); }), Value(0.0)}; invoke(t90562, NM(61), SITE(58429), t90563, uint32_t(6)); }); });
for (Walk t90566(listed({Value(1.5), Value(2.4)})); t90566.next();) { Value y_47911 = t90566.now();
(void)({ const Value t90567 = p2_47910; ({ const Value t90568[] = {Value((-0.075)), y_47911, Value(0.15), Value(0.04), TX(4359)}; invoke(t90567, NM(61), SITE(58430), t90568, uint32_t(5)); }); });
}
(void)({ const Value t90569 = p2_47910; ({ const Value t90570[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1843)}; invoke(t90569, NM(61), SITE(58431), t90570, uint32_t(5)); }); });
return undefined;
}
// function 179464
Value w6206(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47980 = c[0]; 
return ({ const Value t90730[] = {p3_47980, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t90730, uint32_t(3)); });
}
// function 180077
Value w6270(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p3_48210 = c[0]; 
return ({ const Value t91472[] = {p3_48210, Value(0.16), ({ const Value t91473[] = {TX(4354)}; call(dim15_48099, undefined, t91473, uint32_t(1)); })}; call(G.spanner_2463, undefined, t91472, uint32_t(3)); });
}
// function 180592
Value w6282(const Call& c) { (void)c;     Value p3_48285 = c[0]; 
(void)({ const Value t91748 = p3_48285; ({ const Value t91749[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4536), Value(1.0), Value(0.02)}; invoke(t91748, NM(61), SITE(59049), t91749, uint32_t(7)); }); });
(void)({ const Value t91750 = p3_48285; ({ const Value t91751[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(661), Value(1.0), Value(0.02)}; invoke(t91750, NM(61), SITE(59050), t91751, uint32_t(7)); }); });
{ double n3_48286 = 0.0;
for (; (n3_48286 < 4.0); (n3_48286 = (n3_48286 + 1.0))) {
(void)({ const Value t91753 = p3_48285; ({ const Value t91754[] = {Value((0.06 + (n3_48286 * 0.06))), Value(0.06), Value(0.014), TX(1867), Value(0.0)}; invoke(t91753, NM(171), SITE(59051), t91754, uint32_t(5)); }); });
} }
return undefined;
}
// shedTruck 181833
Value w6368(const Call& c) { Globals& G = *now_; (void)c;     const Value t92350 = c[0]; needObject(t92350); Value P15_48493 = get(t92350, NM(892), SITE(59357)); 
Value X_48494 = add(get(P15_48493, NM(186), SITE(59358)), Value(0.1)); Value r4_48495 = ({ const Value t92351[] = {TX(3052), add(X_48494, Value(1.3))}; construct(G.Way2_6083, t92351, uint32_t(2)); }); Value y_48496 = ({ const Value t92352[] = {TX(3155), Value((num(X_48494) - 2.3))}; construct(G.Way2_6083, t92352, uint32_t(2)); });
(void)({ const Value t92363 = ({ const Value t92361 = ({ const Value t92359 = ({ const Value t92357 = ({ const Value t92355 = ({ const Value t92353 = r4_48495; ({ const Value t92354[] = {Value((-1.0))}; invoke(t92353, NM(169), SITE(59359), t92354, uint32_t(1)); }); }); ({ const Value t92356[] = {TX(1213), Value(3.0)}; invoke(t92355, NM(1140), SITE(59360), t92356, uint32_t(2)); }); }); ({ const Value t92358[] = {TX(4244), Value(1.3), made(SHAPE(1041), {made(SHAPE(1042), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t92357, NM(1140), SITE(59361), t92358, uint32_t(3)); }); }); ({ const Value t92360[] = {TX(1379), Value(9.0)}; invoke(t92359, NM(1140), SITE(59362), t92360, uint32_t(2)); }); }); ({ const Value t92362[] = {TX(1241), Value(40.0)}; invoke(t92361, NM(1140), SITE(59363), t92362, uint32_t(2)); }); }); invoke(t92363, NM(101), SITE(59364), nullptr, uint32_t(0)); });
(void)({ const Value t92374 = ({ const Value t92372 = ({ const Value t92370 = ({ const Value t92368 = ({ const Value t92366 = ({ const Value t92364 = y_48496; ({ const Value t92365[] = {Value((num(X_48494) - 1.42)), Value(0.9)}; invoke(t92364, NM(1136), SITE(59365), t92365, uint32_t(2)); }); }); ({ const Value t92367[] = {Value(1.0)}; invoke(t92366, NM(169), SITE(59366), t92367, uint32_t(1)); }); }); ({ const Value t92369[] = {TX(509), Value(4.0)}; invoke(t92368, NM(1140), SITE(59367), t92369, uint32_t(2)); }); }); ({ const Value t92371[] = {TX(286), Value(1.2), made(SHAPE(1041), {made(SHAPE(714), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t92370, NM(1140), SITE(59368), t92371, uint32_t(3)); }); }); ({ const Value t92373[] = {TX(4670), Value(40.0)}; invoke(t92372, NM(1140), SITE(59369), t92373, uint32_t(2)); }); }); invoke(t92374, NM(101), SITE(59370), nullptr, uint32_t(0)); });
return made(SHAPE(1043), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w6369, "view", 1, {X_48494}, 2)), listed({listed({Value(0.3), TX(3052), TX(4676)}), listed({Value(7.7), TX(3052), TX(4677)}), listed({Value(12.2), TX(3052), TX(4678)})}), listed({listed({Value(3.02), TX(1081), Value(5.0)}), listed({Value(11.73), TX(1474), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(910), Value(0.0), Value(0.1)})}), Value(function(w6370, "at", 1, {r4_48495, y_48496, X_48494}, 0))});
}
// view 181875
Value w6385(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48522 = c.fn->held_()[0];  Value t_48525 = c[0]; 
return (less(t_48525, Value(7.2), 0) ? listed({Value((num(X_48522) - 0.1)), Value(1.0), ({ const Value t92497[] = {Value(1.5), Value(1.75), ({ const Value t92498[] = {t_48525, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92498, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92497, uint32_t(3)); })}) : (less(t_48525, Value(12.2), 0) ? listed({({ const Value t92499[] = {add(X_48522, Value(0.16)), add(X_48522, Value(0.34)), ({ const Value t92500[] = {t_48525, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92500, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92499, uint32_t(3)); }), ({ const Value t92501[] = {Value(1.02), Value(0.66), ({ const Value t92502[] = {t_48525, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92502, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92501, uint32_t(3)); }), ({ const Value t92503[] = {Value(5.4), Value(5.8), ({ const Value t92504[] = {t_48525, Value(9.6), Value(10.8)}; call(G.S37_6242, undefined, t92504, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92503, uint32_t(3)); })}) : listed({X_48522, Value(1.0), Value(1.7)})));
}
// function 182220
Value w6481(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48816 = c.fn->held_()[0]; const Value up6_48820 = c.fn->held_()[1]; const bool off3_48821 = truthy(c.fn->held_()[2]);  Value p2_48828 = c[0]; 
return ({ const Value t92988[] = {p2_48828, t_48816, up6_48820, Value(off3_48821), Value(function(w6482, "", 1, {}, 2))}; call(G.loader_6256, undefined, t92988, uint32_t(5)); });
}
// at 182392
Value w6530(const Call& c) { Globals& G = *now_; (void)c;   const double b_48958 = num(c.fn->held_()[0]); const double a2_48957 = num(c.fn->held_()[1]); const Value from4_48968 = c.fn->held_()[2]; const double go4_48963 = num(c.fn->held_()[3]); const double top3_48964 = num(c.fn->held_()[4]); const Value G23_48956 = c.fn->held_()[5]; const Value x02_48961 = c.fn->held_()[6]; const Value x12_48962 = c.fn->held_()[7]; const Value tall2_48967 = c.fn->held_()[8]; const double m3_48966 = num(c.fn->held_()[9]); const double c2_48959 = num(c.fn->held_()[10]); const double d_48960 = num(c.fn->held_()[11]); const double back6_48969 = num(c.fn->held_()[12]); const double low9_48965 = num(c.fn->held_()[13]);  Value t_48970 = c[0]; 
if (less(t_48970, Value(b_48958), 0)) {
{
Value u2_48973 = ({ const Value t93298[] = {Value(((num(t_48970) - a2_48957) / (b_48958 - a2_48957)))}; call(G.clamp53_6285, undefined, t93298, uint32_t(1)); }); Value x2_48974 = add(from4_48968, Value((go4_48963 * num(u2_48973))));
return made(SHAPE(1098), {x2_48974, Value(top3_48964), Value(1.0), (less(t_48970, Value(a2_48957), 0) ? (less(get(G23_48956, NM(227), SITE(59993)), Value(2.1), 1) ? listed({listed({Value((num(x02_48961) - 0.3)), add(x12_48962, Value(0.3)), tall2_48967, add(get(G23_48956, NM(227), SITE(59992)), Value(0.3))})}) : Value(array())) : ({ Arr* t93299 = array(2); spread(t93299, (less(get(G23_48956, NM(227), SITE(59995)), Value(2.1), 1) ? listed({listed({Value((num(x02_48961) - 0.3)), add(x12_48962, Value(0.3)), tall2_48967, add(get(G23_48956, NM(227), SITE(59994)), Value(0.3))})}) : Value(array()))); t93299->push(listed({Value((num(x02_48961) - 0.3)), x2_48974, Value((m3_48966 - 0.08)), tall2_48967})); Value{t93299}; }))});
}
}
Value u_48971 = ({ const Value t93300[] = {Value(((num(t_48970) - c2_48959) / (d_48960 - c2_48959)))}; call(G.clamp53_6285, undefined, t93300, uint32_t(1)); }); double x_48972 = (back6_48969 + (go4_48963 * num(u_48971)));
return made(SHAPE(1098), {Value(x_48972), Value(low9_48965), Value(0.0), (less(t_48970, Value(d_48960), 0) ? listed({listed({Value((num(x02_48961) - 0.3)), add(x12_48962, Value(0.3)), Value((m3_48966 - 0.08)), add(get(G23_48956, NM(227), SITE(59996)), Value(0.3))}), listed({Value((num(x02_48961) - 0.3)), Value(x_48972), Value((-0.2)), Value((m3_48966 + 0.06))})}) : null)});
}
// function 197079
Value w6874(const Call& c) { Globals& G = *now_; (void)c;     Value b_50375 = c[0]; 
return ({ const Value t96498 = get(b_50375, NM(18), SITE(62596)); ({ const Value t96499[] = {TX(2613), Value(({ Value t96500 = get(get(b_50375, NM(105), SITE(62597)), NM(1136), SITE(62598)); equal(t96500, call(G.lit7_7164, undefined, nullptr, uint32_t(0))); }))}; invoke(t96498, NM(19), SITE(62599), t96499, uint32_t(2)); }); });
}
// set 59
Value w6954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_50588 = c[0]; Value car3_50589 = c[1]; 
if (!looseEqual(mode_50588, null)) {
(void)({ const double t98000 = num(mode_50588); set(self, NM(1230), Value(t98000), SITE(64288)); t98000; });
}
(void)({ const Value t98003 = (equal(get(self, NM(1230), SITE(64292)), Value(1.0)) ? G.US_19 : (truthy(({ const bool t98002 = equal(get(self, NM(1230), SITE(64291)), Value(2.0)); !t98002 ? Value(t98002) : car3_50589; })) ? ({ const Value t98001[] = {get(car3_50589, NM(711), SITE(64289)), get(car3_50589, NM(652), SITE(64290))}; call(G.own_20, undefined, t98001, uint32_t(2)); }) : G.METRIC_18)); set(self, NM(779), t98003, SITE(64293)); t98003; });
(void)({ const Value t98004 = get(get(self, NM(779), SITE(64296)), NM(1119), SITE(64297)); const Value t98005 = listOf(t98004); ({ const Value t98006 = element(t98005, 0.0); set(self, NM(152), t98006, SITE(64294)); t98006; }); ({ const Value t98007 = element(t98005, 1.0); set(self, NM(126), t98007, SITE(64295)); t98007; }); t98004; });
return undefined;
}
// nook 703
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50819 = c[0]; Value y_50820 = c[1]; 
Value o_50821 = ({ const Value t98625 = G.nk_72; ({ const Value t98626[] = {get(c2_50819, NM(80), SITE(64903))}; invoke(t98625, NM(75), SITE(64904), t98626, uint32_t(1)); }); }); Value key7_50822 = glue({y_50820, TX(1), get(c2_50819, NM(29), SITE(64905)), TX(1), get(c2_50819, NM(42), SITE(64906)), TX(1), global(NM(9), SITE(64907)), TX(1), global(NM(10), SITE(64908)), TX(1), get(G.HUD_71, NM(474), SITE(64909)), TX(1), get(get(global(NM(5), SITE(64910)), NM(6), SITE(64911)), NM(2566), SITE(64912))});
if ((equal(({ Value t98628; t98628 = ({ const Value t98629 = o_50821; if (t98629.none()) goto L98627; get(t98629, NM(221), SITE(64913)); }); L98627: t98628; }), key7_50822) && (({ const Value t98630 = o_50821; const Value t98632 = get(t98630, NM(12), SITE(64914)); const double t98633 = (num(t98632) - 1.0); set(t98630, NM(12), Value(t98633), SITE(64915)); t98633; }) > 0.0))) {
return get(o_50821, NM(296), SITE(64916));
}
Value R6_50823 = ({ const Value t98634 = c2_50819; invoke(t98634, NM(11), SITE(64917), nullptr, uint32_t(0)); }); double e_50824 = (({ Value t98635 = global(NM(10), SITE(64918)); (num(t98635) - num(get(R6_50823, NM(13), SITE(64919)))); }) - num(y_50820)); bool round14_50825 = (less(({ const Value t98636[] = {get(({ const Value t98637[] = {get(global(NM(5), SITE(64922)), NM(6), SITE(64923))}; call(global(NM(2659), SITE(64921)), undefined, t98637, uint32_t(1)); }), NM(2709), SITE(64924))}; call(global(NM(352), SITE(64920)), undefined, t98636, uint32_t(1)); }), Value(0.0), 1) && (e_50824 < 62.0)); double bite_50826 = (round14_50825 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_50824)), 2.0)))) + 3.0) : 0.0);
Value v_50827 = listed({Value(Jmax(0.0, (bite_50826 - num(get(R6_50823, NM(12), SITE(64925)))))), Value(Jmax(0.0, (bite_50826 - ({ Value t98638 = global(NM(9), SITE(64926)); (num(t98638) - num(get(R6_50823, NM(526), SITE(64927)))); }))))});
(void)({ const Value t98639 = G.nk_72; ({ const Value t98640[] = {get(c2_50819, NM(80), SITE(64928)), made(SHAPE(1263), {key7_50822, v_50827, Value(90.0)})}; invoke(t98639, NM(76), SITE(64929), t98640, uint32_t(2)); }); });
return v_50827;
}
// roomy 712
Value w7023(const Call& c) { (void)c;      
return ({ const Value t98641 = get(get(global(NM(5), SITE(64932)), NM(6), SITE(64933)), NM(18), SITE(64934)); ({ const Value t98642[] = {TX(5120)}; invoke(t98641, NM(2097), SITE(64935), t98642, uint32_t(1)); }); });
}
// told 985
Value w7088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51027 = c[0]; Value n3_51028 = c[1]; Value l_51029 = c[2]; Value y_51030 = c[3]; Value v_51031 = c[4]; Value grey2_51032 = c[5]; Value close3_51033 = c[6]; 
(void)({ const Value t99088[] = {x_51027, n3_51028, l_51029, y_51030, Value(11.5), grey2_51032}; call(G.label_60, undefined, t99088, uint32_t(6)); });
(void)({ Value t99090 = add(l_51029, Value((truthy(close3_51033) ? 19.0 : 25.0))); Value t99091 = ({ const Value t99089[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99089, uint32_t(2)); }); f4(x_51027, Value(std::ceil(num(v_51031))), t99090, y_51030, t99091, (less(v_51031, Value(60.0), 1) ? get(G.C_30, NM(39), SITE(65271)) : (less(v_51031, Value(25.0), 1) ? get(G.C_30, NM(32), SITE(65272)) : get(G.C_30, NM(24), SITE(65273)))), TX(13)); });
return undefined;
}
// back 1754
Value w7190(const Call& c) { (void)c;   const Value TALL10_51417 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value TOP17_51424 = c.fn->held_()[2]; const Value bodyOf3_51414 = c.fn->held_()[3]; const Value figured_51432 = c.fn->held_()[4]; const Value LEAN0_51422 = c.fn->held_()[5];  Value p_51599 = c[0]; Value S44_51600 = c[1]; Value D11_51601 = c[2]; 
(void)({ const Value t100266 = p_51599; ({ const Value t100267[] = {row({-150.0, -78.0, -34.0, -99.0, 34.0, -99.0, 150.0, -78.0, 138.0, 99.0, -138.0, 99.0}), Value(10.0), ({ const Value t100268 = p_51599; ({ const Value t100269[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5616), TX(5617), TX(5618)}; invoke(t100268, NM(335), SITE(66267), t100269, uint32_t(7)); }); }), TX(5619), Value(1.6)}; invoke(t100266, NM(509), SITE(66268), t100267, uint32_t(5)); }); });
(void)({ const Value t100270 = p_51599; ({ const Value t100271[] = {row({-141.0, -70.0, -32.0, -91.0, 32.0, -91.0, 141.0, -70.0, 131.0, 91.0, -131.0, 91.0}), Value(8.0), TX(5620), TX(15)}; invoke(t100270, NM(509), SITE(66269), t100271, uint32_t(4)); }); });
for (Walk t100272(listed({Value((-1.0)), Value(1.0)})); t100272.next();) { Value m3_51602 = t100272.now();
{
(void)({ const Value t100273 = p_51599; ({ const Value t100274[] = {Value(((num(m3_51602) * 68.0) - 66.0)), Value(((-78.0) + 0.0)), Value(132.0), Value(132.0), Value(10.0), TX(5621), TX(5622), Value(1.2)}; invoke(t100273, NM(488), SITE(66270), t100274, uint32_t(8)); }); });
(void)({ const Value t100275 = p_51599; ({ const Value t100276[] = {Value((num(m3_51602) * 68.0)), Value((-12.0)), Value(63.0), TX(685), TX(5623)}; invoke(t100275, NM(930), SITE(66271), t100276, uint32_t(5)); }); });
}
}
(void)({ const Value t100277 = p_51599; ({ const Value t100278[] = {S44_51600, get(S44_51600, NM(24), SITE(66272)), get(S44_51600, NM(130), SITE(66273)), Value(58.0), Value(6.0), TX(5624)}; invoke(t100277, NM(1121), SITE(66274), t100278, uint32_t(6)); }); });
(void)({ const Value t100279 = p_51599; ({ const Value t100280[] = {S44_51600, Value(61.0), made(SHAPE(1300), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5625), TX(5625), TX(5626)})})}; invoke(t100279, NM(2748), SITE(66275), t100280, uint32_t(3)); }); });
(void)({ const Value t100281 = p_51599; ({ const Value t100282[] = {S44_51600, Value(42.0), Value(13.0), TX(5625), made(SHAPE(1298), {TALL10_51417, TX(5627)})}; invoke(t100281, NM(2749), SITE(66276), t100282, uint32_t(5)); }); });
(void)({ const Value t100283 = p_51599; ({ const Value t100284[] = {add(TX(5628), get(S44_51600, NM(2750), SITE(66277))), Value((-68.0)), Value((-32.0)), Value(7.4), TX(5629)}; invoke(t100283, NM(440), SITE(66278), t100284, uint32_t(5)); }); });
(void)({ Value t100285 = f7161(D11_51601, TOP17_51424, bodyOf3_51414); f7172(p_51599, 68.0, (-12.0), 66.0, t100285, made(SHAPE(647), {TX(5625)}), figured_51432, LEAN0_51422, U2_51413); });
(void)({ const Value t100286 = p_51599; ({ const Value t100287[] = {get(U2_51413, NM(126), SITE(66279)), Value(68.0), Value((-31.0)), Value(8.0), TX(5629)}; invoke(t100286, NM(440), SITE(66280), t100287, uint32_t(5)); }); });
(void)({ const Value t100288 = listed({TX(5630), TX(5631), TX(5632), TX(5633)}); ({ const Value t100289[] = {Value(function(w7191, "", 2, {p_51599}, 2))}; invoke(t100288, NM(21), SITE(66281), t100289, uint32_t(1)); }); });
return undefined;
}
// max 1993
Value w7206(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 2167
Value w7216(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51417 = c.fn->held_()[0]; const Value TAU90_51412 = c.fn->held_()[1]; const Value U2_51413 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4]; const Value figured_51432 = c.fn->held_()[5]; const Value LEAN0_51422 = c.fn->held_()[6];  Value p_51784 = c[0]; Value S44_51785 = c[1]; Value D11_51786 = c[2]; 
Value x_51787 = get(p_51784, NM(7), SITE(66605)); Value W9_51788 = TX(5772);
(void)({ const Value t100865 = p_51784; ({ const Value t100866[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5773), TX(667), Value(1.4)}; invoke(t100865, NM(488), SITE(66606), t100866, uint32_t(8)); }); });
(void)({ const Value t100867 = p_51784; ({ const Value t100868[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100869 = p_51784; ({ const Value t100870[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5774), TX(5775), TX(5776)}; invoke(t100869, NM(335), SITE(66607), t100870, uint32_t(7)); }); }), TX(5777), Value(1.6)}; invoke(t100867, NM(488), SITE(66608), t100868, uint32_t(8)); }); });
(void)({ const Value t100871 = x_51787; invoke(t100871, NM(35), SITE(66609), nullptr, uint32_t(0)); });
(void)({ const Value t100872 = x_51787; invoke(t100872, NM(121), SITE(66610), nullptr, uint32_t(0)); });
if (!truthy(get(p_51784, NM(66), SITE(66611)))) {
{ double i_51789 = 0.0;
for (; (i_51789 < 88.0); (i_51789 = (i_51789 + 1.0))) {
{
double y_51790 = ((-86.0) + (i_51789 * 2.0));
(void)({ const Value t100874 = x_51787; invoke(t100874, NM(119), SITE(66612), nullptr, uint32_t(0)); });
(void)({ const Value t100875 = x_51787; ({ const Value t100876[] = {Value((-180.0)), Value(y_51790)}; invoke(t100875, NM(326), SITE(66613), t100876, uint32_t(2)); }); });
(void)({ const Value t100877 = x_51787; ({ const Value t100878[] = {Value((-70.0)), Value((y_51790 + (std::sin((i_51789 * 1.7)) * 3.0))), Value(50.0), Value((y_51790 - (std::cos((i_51789 * 2.3)) * 3.0))), Value(180.0), Value((y_51790 + (std::sin(i_51789) * 1.5)))}; invoke(t100877, NM(338), SITE(66614), t100878, uint32_t(6)); }); });
(void)({ const double t100879 = 0.8; set(x_51787, NM(290), Value(t100879), SITE(66615)); t100879; });
(void)({ const Value t100880 = (truthy(Jmod(i_51789, 3.0)) ? TX(5778) : TX(5779)); set(x_51787, NM(289), t100880, SITE(66616)); t100880; });
(void)({ const Value t100881 = x_51787; invoke(t100881, NM(291), SITE(66617), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100882 = x_51787; invoke(t100882, NM(40), SITE(66618), nullptr, uint32_t(0)); });
for (Walk t100883(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100883.next();) { const Value t100884 = listOf(t100883.now()); Value m3_51791 = element(t100884, 0.0); Value r4_51792 = element(t100884, 1.0);
{
double y_51793 = (less(m3_51791, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100885 = p_51784; ({ const Value t100886[] = {m3_51791, Value(y_51793), r4_51792, TX(5527)}; invoke(t100885, NM(349), SITE(66619), t100886, uint32_t(4)); }); });
(void)({ const Value t100887 = p_51784; ({ const Value t100888[] = {m3_51791, Value(y_51793), Value((num(r4_51792) - 1.4)), Value(2.6), ({ const Value t100889 = p_51784; ({ const Value t100890[] = {m3_51791, Value(y_51793), r4_51792}; invoke(t100889, NM(312), SITE(66620), t100890, uint32_t(3)); }); })}; invoke(t100887, NM(48), SITE(66621), t100888, uint32_t(5)); }); });
(void)({ const Value t100891 = p_51784; ({ const Value t100892[] = {m3_51791, Value(y_51793), Value((num(r4_51792) - 4.0)), TX(5780), TX(5527)}; invoke(t100891, NM(930), SITE(66622), t100892, uint32_t(5)); }); });
}
}
(void)({ const Value t100893 = p_51784; ({ const Value t100894[] = {S44_51785, Value(64.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51788, W9_51788, TX(5529)}), TX(5530)})}; invoke(t100893, NM(2748), SITE(66623), t100894, uint32_t(3)); }); });
(void)({ const Value t100895 = p_51784; ({ const Value t100896[] = {S44_51785, get(S44_51785, NM(24), SITE(66624)), get(S44_51785, NM(130), SITE(66625)), Value(64.6), Value(2.4), TX(5530)}; invoke(t100895, NM(1121), SITE(66626), t100896, uint32_t(6)); }); });
(void)({ const Value t100897 = p_51784; ({ const Value t100898[] = {S44_51785, Value(46.6), Value(10.6), W9_51788, made(SHAPE(1298), {TALL10_51417, TX(5531)})}; invoke(t100897, NM(2749), SITE(66627), t100898, uint32_t(5)); }); });
(void)({ const Value t100899 = p_51784; ({ const Value t100900[] = {add(TX(5781), get(S44_51785, NM(2750), SITE(66628))), Value((-110.0)), Value(57.0), Value(7.0), TX(5533), made(SHAPE(1301), {Value(52.0)})}; invoke(t100899, NM(440), SITE(66629), t100900, uint32_t(6)); }); });
(void)({ const Value t100901 = p_51784; ({ const Value t100902[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5773)}; invoke(t100901, NM(349), SITE(66630), t100902, uint32_t(4)); }); });
(void)({ const Value t100903 = p_51784; ({ const Value t100904[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51788}; invoke(t100903, NM(48), SITE(66631), t100904, uint32_t(5)); }); });
{ double i_51794 = 0.0;
for (; (i_51794 < 60.0); (i_51794 = (i_51794 + 1.0))) {
{
double a2_51795 = ((i_51794 * num(TAU90_51412)) / 60.0); double c2_51796 = std::cos(a2_51795); double s2_51797 = std::sin(a2_51795); bool h4_51798 = (Jmod(i_51794, 5.0) == 0.0);
(void)({ const Value t100906 = p_51784; ({ const Value t100907[] = {W9_51788, Value((h4_51798 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51796 * 32.0))), Value((2.0 + (s2_51797 * 32.0))), Value(((-110.0) + (c2_51796 * (h4_51798 ? 26.5 : 29.0)))), Value((2.0 + (s2_51797 * (h4_51798 ? 26.5 : 29.0))))}; invoke(t100906, NM(49), SITE(66632), t100907, uint32_t(6)); }); });
}
} }
(void)f7172(p_51784, 26.0, 2.0, 60.0, f7161(D11_51786, TOP17_51424, bodyOf3_51414), undefined, figured_51432, LEAN0_51422, U2_51413);
(void)({ const Value t100908 = p_51784; ({ const Value t100909[] = {get(U2_51413, NM(126), SITE(66633)), Value(26.0), Value((-16.0)), Value(7.4), TX(5533)}; invoke(t100908, NM(440), SITE(66634), t100909, uint32_t(5)); }); });
for (Walk t100910(get(self, NM(1262), SITE(66635))); t100910.next();) { const Value t100911 = listOf(t100910.now()); Value X_51799 = element(t100911, 0.0); Value y_51800 = element(t100911, 1.0); Value n3_51801 = element(t100911, 2.0);
{
(void)({ const Value t100912 = p_51784; ({ const Value t100913[] = {X_51799, y_51800, Value(21.5), TX(5527)}; invoke(t100912, NM(349), SITE(66636), t100913, uint32_t(4)); }); });
(void)({ const Value t100914 = p_51784; ({ const Value t100915[] = {X_51799, y_51800, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51801, TX(5782), Value(1.6), W9_51788, Value(7.2), Value(0.5), (equal(n3_51801, TX(5492)) ? TX(5530) : null)})}; invoke(t100914, NM(589), SITE(66637), t100915, uint32_t(6)); }); });
}
}
return undefined;
}
// back 2344
Value w7230(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_51879 = c[0]; Value S44_51880 = c[1]; Value D11_51881 = c[2]; 
Value W9_51882 = TX(5822); Value st6_51883 = made(SHAPE(1323), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t101100 = p_51879; ({ const Value t101101[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t101102 = p_51879; ({ const Value t101103[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5823), TX(5824), TX(685)}; invoke(t101102, NM(335), SITE(66750), t101103, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101100, NM(509), SITE(66751), t101101, uint32_t(5)); }); });
(void)({ const Value t101104 = p_51879; ({ const Value t101105[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5825), TX(5517), Value(1.2)}; invoke(t101104, NM(509), SITE(66752), t101105, uint32_t(5)); }); });
for (Walk t101106(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t101106.next();) { const Value t101107 = listOf(t101106.now()); Value X_51884 = element(t101107, 0.0); Value y_51885 = element(t101107, 1.0); Value r4_51886 = element(t101107, 2.0);
{
(void)({ const Value t101108 = p_51879; ({ const Value t101109[] = {X_51884, y_51885, add(r4_51886, Value(2.0)), TX(5517)}; invoke(t101108, NM(349), SITE(66753), t101109, uint32_t(4)); }); });
(void)({ const Value t101110 = p_51879; ({ const Value t101111[] = {X_51884, y_51885, r4_51886, TX(5826), TX(5827)}; invoke(t101110, NM(930), SITE(66754), t101111, uint32_t(5)); }); });
(void)({ const Value t101112 = p_51879; ({ const Value t101113[] = {X_51884, y_51885, Value((num(r4_51886) - 0.6)), Value(0.8), TX(5828)}; invoke(t101112, NM(48), SITE(66755), t101113, uint32_t(5)); }); });
}
}
(void)({ const Value t101114 = p_51879; ({ const Value t101115[] = {S44_51880, Value(58.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51882, W9_51882, W9_51882}), TX(5558)})}; invoke(t101114, NM(2748), SITE(66756), t101115, uint32_t(3)); }); });
(void)({ const Value t101116 = p_51879; ({ const Value t101117[] = {S44_51880, get(S44_51880, NM(24), SITE(66757)), get(S44_51880, NM(130), SITE(66758)), Value(57.0), Value(3.2), TX(5829)}; invoke(t101116, NM(1121), SITE(66759), t101117, uint32_t(6)); }); });
(void)({ const Value t101118 = p_51879; ({ const Value t101119[] = {S44_51880, Value(41.0), Value(13.0), W9_51882, made(SHAPE(1298), {st6_51883, TX(5830)})}; invoke(t101118, NM(2749), SITE(66760), t101119, uint32_t(5)); }); });
(void)({ const Value t101120 = p_51879; ({ const Value t101121[] = {add(add(TX(5534), get(S44_51880, NM(2750), SITE(66761))), TX(2829)), Value((-98.0)), Value(42.0), Value(6.6), W9_51882, made(SHAPE(1301), {Value(46.0)})}; invoke(t101120, NM(440), SITE(66762), t101121, uint32_t(6)); }); });
(void)({ const Value t101122[] = {p_51879, Value(28.0), Value(2.0), Value(58.0), f7161(D11_51881, TOP17_51424, bodyOf3_51414), made(SHAPE(1324), {Value((-126.0)), Value(126.0), Value(8.4), st6_51883, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51432, undefined, t101122, uint32_t(6)); });
(void)({ const Value t101123 = p_51879; ({ const Value t101124[] = {get(U2_51413, NM(126), SITE(66763)), Value(28.0), Value((-17.0)), Value(6.6), W9_51882}; invoke(t101123, NM(440), SITE(66764), t101124, uint32_t(5)); }); });
for (Walk t101125(get(self, NM(1262), SITE(66765))); t101125.next();) { const Value t101126 = listOf(t101125.now()); Value X_51887 = element(t101126, 0.0); Value y_51888 = element(t101126, 1.0); Value n3_51889 = element(t101126, 2.0); Value l_51890 = element(t101126, 3.0); Value r4_51891 = element(t101126, 4.0);
{
(void)({ const Value t101127 = p_51879; ({ const Value t101128[] = {X_51887, y_51888, Value(32.0), TX(5517)}; invoke(t101127, NM(349), SITE(66766), t101128, uint32_t(4)); }); });
(void)({ const Value t101129 = p_51879; ({ const Value t101130[] = {X_51887, y_51888, Value(30.4), TX(5826), TX(5827)}; invoke(t101129, NM(930), SITE(66767), t101130, uint32_t(5)); }); });
{ double k_51892 = 0.0;
for (; (k_51892 <= 4.0); (k_51892 = (k_51892 + 1.0))) {
{
Value w_51893 = ({ const Value t101132[] = {Value(((-60.0) + (k_51892 * 30.0)))}; call(clk2_51402, undefined, t101132, uint32_t(1)); }); double c2_51894 = std::cos(num(w_51893)); double s2_51895 = std::sin(num(w_51893)); bool hot3_51896 = (equal(n3_51889, TX(5492)) ? (k_51892 == 4.0) : (k_51892 == 0.0));
(void)({ const Value t101133 = p_51879; ({ const Value t101134[] = {(hot3_51896 ? TX(5558) : W9_51882), Value((truthy(Jmod(k_51892, 2.0)) ? 1.1 : 2.2)), add(X_51887, Value((c2_51894 * 27.0))), add(add(y_51888, Value(4.0)), Value((s2_51895 * 27.0))), add(X_51887, Value((c2_51894 * 20.0))), add(add(y_51888, Value(4.0)), Value((s2_51895 * 20.0)))}; invoke(t101133, NM(49), SITE(66768), t101134, uint32_t(6)); }); });
}
} }
(void)({ const Value t101135 = p_51879; ({ const Value t101136[] = {l_51890, Value((num(X_51887) - 20.0)), add(y_51888, Value(12.0)), Value(7.0), W9_51882, st6_51883}; invoke(t101135, NM(2747), SITE(66769), t101136, uint32_t(6)); }); });
(void)({ const Value t101137 = p_51879; ({ const Value t101138[] = {r4_51891, add(X_51887, Value(20.0)), add(y_51888, Value(12.0)), Value(7.0), W9_51882, st6_51883}; invoke(t101137, NM(2747), SITE(66770), t101138, uint32_t(6)); }); });
(void)({ const Value t101139 = p_51879; ({ const Value t101140[] = {n3_51889, X_51887, add(y_51888, Value(19.0)), Value(6.0), W9_51882, made(SHAPE(1301), {Value(28.0)})}; invoke(t101139, NM(440), SITE(66771), t101140, uint32_t(6)); }); });
}
}
return undefined;
}
// function 3347
Value w7318(const Call& c) { (void)c;   const Value p_52516 = c.fn->held_()[0];  const Value t102679 = listOf(c[0]); Value c2_52527 = element(t102679, 0.0); Value on14_52528 = element(t102679, 1.0); Value i_52529 = c[1]; 
return ({ const Value t102680 = p_52516; ({ const Value t102681[] = {Value((-4.6)), Value((6.0 + (num(i_52529) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on14_52528) ? c2_52527 : TX(6069))}; invoke(t102680, NM(488), SITE(67662), t102681, uint32_t(6)); }); });
}
// function 4312
Value w7354(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52755 = c.fn->held_()[0];  Value k_52756 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52756), NM(1145), SITE(67997)), place9_52755) || equal(get(element(G.KITS_130, k_52756), NM(1316), SITE(67998)), place9_52755)));
}
// function 6399
Value w7560(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53879 = c.fn->held_()[0]; const Value S44_53880 = c.fn->held_()[1];  Value i_53885 = c[0]; Value f3_53886 = c[1]; 
return ({ const Value t106251 = self; ({ const Value t106252[] = {p_53879, f3_53886, (({ double t106253 = (num(f3_53886) * num(get(S44_53880, NM(130), SITE(69940)))); less(Value(t106253), get(S44_53880, NM(24), SITE(69941)), 3); }) ? TX(6567) : TX(6568))}; invoke(t106251, NM(1734), SITE(69942), t106252, uint32_t(3)); }); });
}
// back 6449
Value w7568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53907 = c[0]; Value S44_53908 = c[1]; Value D11_53909 = c[2]; 
(void)({ const Value t106288 = p_53907; ({ const Value t106289[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(6572), TX(6573), Value(1.4)}; invoke(t106288, NM(509), SITE(69966), t106289, uint32_t(5)); }); });
(void)({ const Value t106290 = p_53907; ({ const Value t106291[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(6574), TX(6575)}; invoke(t106290, NM(488), SITE(69967), t106291, uint32_t(7)); }); });
(void)({ const Value t106292 = p_53907; ({ const Value t106293[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t106294 = p_53907; ({ const Value t106295[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(6576), TX(6577)}; invoke(t106294, NM(335), SITE(69968), t106295, uint32_t(6)); }); }), TX(4365)}; invoke(t106292, NM(509), SITE(69969), t106293, uint32_t(4)); }); });
(void)({ const Value t106296 = get(p_53907, NM(7), SITE(69970)); invoke(t106296, NM(35), SITE(69971), nullptr, uint32_t(0)); });
(void)({ const Value t106297 = get(p_53907, NM(7), SITE(69972)); invoke(t106297, NM(121), SITE(69973), nullptr, uint32_t(0)); });
for (Walk t106298(listed({Value((-1.0)), Value(1.0)})); t106298.next();) { Value m3_53912 = t106298.now();
(void)({ const Value t106299 = p_53907; ({ const Value t106300[] = {TX(6578), Value(1.4), Value((num(m3_53912) * 12.0)), Value((-32.0)), Value((num(m3_53912) * 66.0)), Value(92.0)}; invoke(t106299, NM(49), SITE(69974), t106300, uint32_t(6)); }); });
}
(void)({ const Value t106301 = p_53907; ({ const Value t106302[] = {TX(6579), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t106301, NM(49), SITE(69975), t106302, uint32_t(6)); }); });
(void)({ const Value t106303 = get(p_53907, NM(7), SITE(69976)); invoke(t106303, NM(40), SITE(69977), nullptr, uint32_t(0)); });
(void)({ const Value t106304[] = {Value(26.0), Value(function(w7569, "", 2, {p_53907, S44_53908, self}, 2))}; call(G.rowOf_175, undefined, t106304, uint32_t(2)); });
(void)({ const Value t106305[] = {Value(14.0), Value(function(w7570, "", 2, {p_53907, self}, 2))}; call(G.rowOf_175, undefined, t106305, uint32_t(2)); });
double n3_53910 = ({ Value t106306 = get(S44_53908, NM(130), SITE(69978)); (num(t106306) / num(get(S44_53908, NM(2770), SITE(69979)))); }); double e_53911 = Jmax(num(({ const Value t106307 = p_53907; ({ const Value t106308[] = {S44_53908, Value((108.0 / n3_53910)), Value(9.0), Value(0.75)}; invoke(t106307, NM(529), SITE(69980), t106308, uint32_t(4)); }); })), 1.0);
{ double i_53917 = 0.0;
for (; (i_53917 <= n3_53910); (void)(i_53917 = (i_53917 + e_53911))) {
(void)({ const Value t106310 = p_53907; ({ const Value t106311[] = {Value(({ double t106313 = ({ double t106312 = i_53917; (t106312 * num(get(S44_53908, NM(2770), SITE(69981)))); }); (t106313 / num(get(S44_53908, NM(2750), SITE(69982)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_53917 / n3_53910)))) - 13.0)), Value((79.0 - (98.0 * (i_53917 / n3_53910)))), Value(9.0), (({ double t106315 = ({ double t106314 = i_53917; (t106314 * num(get(S44_53908, NM(2770), SITE(69983)))); }); less(Value(t106315), get(S44_53908, NM(24), SITE(69984)), 3); }) ? TX(6580) : TX(6581)), ({ Obj* t106316 = object(2); copyInto(t106316, G.SQUARE_169); t106316->put(NM(265), Value(1.0)); Value{t106316}; })}; invoke(t106310, NM(2747), SITE(69985), t106311, uint32_t(6)); }); });
} }
(void)({ const Value t106317 = p_53907; ({ const Value t106318[] = {({ const Value t106319[] = {D11_53909}; call(G.two_160, undefined, t106319, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(6582), made(SHAPE(1301), {Value(32.0)})}; invoke(t106317, NM(440), SITE(69986), t106318, uint32_t(6)); }); });
return undefined;
}
// M 7514
Value w7686(const Call& c) { (void)c;     Value x_54478 = c[0]; Value y_54479 = c[1]; Value r4_54480 = c[2]; Value o_54481 = c[3]; 
return ({ Obj* t107774 = object(5); t107774->put(NM(152), TX(5463)); t107774->put(NM(7), x_54478); t107774->put(NM(8), y_54479); t107774->put(NM(61), r4_54480); copyInto(t107774, o_54481); Value{t107774}; });
}
// clock 8119
Value w7760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_54773 = Jmod((Jmod(num(get(self, NM(633), SITE(71812))), 24.0) + 24.0), 24.0); double m3_54774 = std::floor(Jmod((h4_54773 * 60.0), 60.0));
return glue({Value(std::floor(h4_54773)), ({ const Value t108295 = Value(toStr(Value(m3_54774))); ({ const Value t108296[] = {Value(2.0), TX(10)}; invoke(t108295, NM(1203), SITE(71813), t108296, uint32_t(2)); }); })});
}
// function 8393
Value w7792(const Call& c) { (void)c;   const Value v_54982 = c.fn->held_()[0];  Value q2_54985 = c[0]; 
return Value(equal(element(q2_54985, 0.0), v_54982));
}
// function 8786
Value w7838(const Call& c) { (void)c;     Value a2_55144 = c[0]; Value b_55145 = c[1]; 
return add(a2_55144, b_55145);
}
// span 8897
Value w7854(const Call& c) { (void)c;     Value map_55178 = c[0]; Value from4_55179 = c[1]; Value to2_55180 = c[2]; Value size2_55181 = c[3]; Value f3_55182 = c[4]; 
double n3_55183 = 0.0; Value a2_55184 = Value(0.0);
{ double k_55185 = std::floor((num(from4_55179) / num(size2_55181)));
for (; ({ double t109500 = k_55185; (t109500 < std::floor((num(to2_55180) / num(size2_55181)))); }); (k_55185 = (k_55185 + 1.0))) {
{
(n3_55183 = (n3_55183 + 1.0));
Value q2_55186 = ({ const Value t109501 = map_55178; ({ const Value t109502[] = {Value(k_55185)}; invoke(t109501, NM(75), SITE(72983), t109502, uint32_t(1)); }); });
if (truthy(q2_55186)) {
(void)(a2_55184 = ({ Value t109504 = a2_55184; add(t109504, (truthy(f3_55182) ? ({ const Value t109503[] = {q2_55186}; call(f3_55182, undefined, t109503, uint32_t(1)); }) : Value(1.0))); }));
}
}
} }
return Value((truthy(n3_55183) ? ({ Value t109505 = a2_55184; (num(t109505) / n3_55183); }) : 1.0));
}
// span2 9094
Value w7887(const Call& c) { (void)c;     Value L5_55316 = c[0]; Value v_55317 = c[1]; Value way4_55318 = c[2]; 
double a2_55319 = 9.0; double b_55320 = (-9.0);
for (Walk t109769(L5_55316); t109769.next();) { Value l_55321 = t109769.now();
{ double i_55322 = 0.0; double j_55323 = (num(lengthOf(l_55321, SITE(73135))) - 1.0);
for (; ({ double t109772 = i_55322; less(Value(t109772), lengthOf(l_55321, SITE(73136)), 0); }); (void)(j_55323 = ({ const double t109770 = i_55322; i_55322 = (t109770 + 1.0); t109770; }))) {
{
Value p_55324 = element(l_55321, j_55323); Value q2_55325 = element(l_55321, i_55322);
if (({ bool t109773 = less(element(p_55324, way4_55318), v_55317, 1); !(t109773 == less(element(q2_55325, way4_55318), v_55317, 1)); })) {
{
Value x_55326 = ({ Value t109778 = element(p_55324, (1.0 - num(way4_55318))); add(t109778, Value(({ double t109777 = ({ double t109775 = ({ Value t109774 = element(q2_55325, (1.0 - num(way4_55318))); (num(t109774) - num(element(p_55324, (1.0 - num(way4_55318))))); }); (t109775 * (num(v_55317) - num(element(p_55324, way4_55318)))); }); (t109777 / ({ Value t109776 = element(q2_55325, way4_55318); (num(t109776) - num(element(p_55324, way4_55318))); })); }))); });
(void)(a2_55319 = Jmin(a2_55319, num(x_55326)));
(void)(b_55320 = Jmax(b_55320, num(x_55326)));
}
}
}
} }
}
return (({ double t109779 = b_55320; (t109779 > a2_55319); }) ? listed({Value(a2_55319), Value(b_55320)}) : null);
}
// draw 10504
Value w7972(const Call& c) { (void)c;     Value x_55901 = c[0]; Value w_55902 = c[1]; Value h4_55903 = c[2]; 
Value g_55904 = ({ const Value t110866 = x_55901; ({ const Value t110867[] = {Value(0.0), Value(0.0), Value(0.0), h4_55903}; invoke(t110866, NM(301), SITE(73968), t110867, uint32_t(4)); }); });
(void)({ const Value t110868 = listed({listed({TX(6872), Value(0.0)}), listed({TX(6873), Value(0.3)}), listed({TX(6874), Value(0.46)}), listed({TX(4834), Value(0.5)}), listed({TX(6875), Value(0.62)}), listed({TX(6876), Value(0.82)}), listed({TX(6877), Value(1.0)})}); ({ const Value t110869[] = {Value(function(w7973, "", 1, {g_55904}, 2))}; invoke(t110868, NM(21), SITE(73969), t110869, uint32_t(1)); }); });
(void)({ const Value t110870 = g_55904; set(x_55901, NM(27), t110870, SITE(73970)); t110870; });
(void)({ const Value t110871 = x_55901; ({ const Value t110872[] = {Value(0.0), Value(0.0), w_55902, h4_55903}; invoke(t110871, NM(46), SITE(73971), t110872, uint32_t(4)); }); });
return undefined;
}
// over 12016
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56472 = c[0]; 
(void)({ Arr* t112177 = array(5); t112177->push(P15_56472); t112177->push(Value(56.0)); t112177->push(Value(151.0)); t112177->push(Value(160.0)); spread(t112177, get(G.LTS_482, NM(2888), SITE(74380))); const Value t112177r = call(G.beam_479, undefined, t112177->a, uint32_t(t112177->n)); keep(t112177); t112177r; });
return undefined;
}
// nose 12359
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56543 = c[0]; 
Value roof6_56544 = ({ const Value t112516[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_447, undefined, t112516, uint32_t(7)); });
(void)({ const Value t112517 = P15_56543; ({ const Value t112518[] = {roof6_56544, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t112517, NM(127), SITE(74482), t112518, uint32_t(4)); }); });
(void)({ const Value t112519[] = {P15_56543, ({ const Value t112520[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t112520, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one_488, undefined, t112519, uint32_t(5)); });
Value c2_56545 = ({ const Value t112521[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_444, undefined, t112521, uint32_t(8)); });
(void)({ const Value t112522 = P15_56543; ({ const Value t112523[] = {TX(7003), Value(1.4), TX(70), Value(0.35)}; invoke(t112522, NM(128), SITE(74483), t112523, uint32_t(4)); }); });
(void)({ const Value t112524 = P15_56543; ({ const Value t112525[] = {c2_56545, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.3), G.SH_453, Value(0.0)})})}; invoke(t112524, NM(127), SITE(74484), t112525, uint32_t(4)); }); });
(void)f115(P15_56543, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t112526 = P15_56543; ({ const Value t112527[] = {({ const Value t112528[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112528, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112526, NM(127), SITE(74485), t112527, uint32_t(4)); }); });
(void)({ const Value t112529[] = {P15_56543, TX(7004), TX(7005)}; call(G.line_468, undefined, t112529, uint32_t(3)); });
(void)({ const Value t112530[] = {P15_56543, Value(90.0)}; call(G.vanface_498, undefined, t112530, uint32_t(2)); });
(void)({ const Value t112531[] = {P15_56543, ({ const Value t112532[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112532, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole_470, undefined, t112531, uint32_t(4)); });
(void)({ const Value t112533[] = {P15_56543, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(152), Value(0.7), Value(1.2)}; call(G.slats_469, undefined, t112533, uint32_t(9)); });
(void)({ const Value t112534[] = {P15_56543, Value(38.0), Value(70.0), TX(119), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112534, uint32_t(7)); });
(void)({ const Value t112535[] = {P15_56543, Value(56.0), TX(121)}; call(G.plate_7287, undefined, t112535, uint32_t(3)); });
return undefined;
}
// lid 13098
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56668 = c[0]; 
(void)({ const Value t113421 = P15_56668; ({ const Value t113422[] = {({ const Value t113423[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx3_445, undefined, t113423, uint32_t(4)); }), TX(165)}; invoke(t113421, NM(116), SITE(74735), t113422, uint32_t(2)); }); });
(void)({ const Value t113424 = P15_56668; ({ const Value t113425[] = {({ const Value t113426[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx3_445, undefined, t113426, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t113424, NM(116), SITE(74736), t113425, uint32_t(3)); }); });
return undefined;
}
// nose 13121
Value w8217(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56671 = c[0]; 
Value v_56672 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f115(P15_56671, v_56672, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113462 = P15_56671; ({ const Value t113463[] = {TX(7058), Value(2.4), TX(70), Value(1.0)}; invoke(t113462, NM(117), SITE(74747), t113463, uint32_t(4)); }); });
(void)({ const Value t113464[] = {P15_56671, Value(131.0), Value(108.0)}; call(G.wipe_462, undefined, t113464, uint32_t(3)); });
(void)({ const Value t113465 = P15_56671; ({ const Value t113466[] = {({ const Value t113467[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t113467, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113465, NM(116), SITE(74748), t113466, uint32_t(2)); }); });
(void)({ const Value t113468 = P15_56671; ({ const Value t113469[] = {({ const Value t113470[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx3_445, undefined, t113470, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t113468, NM(116), SITE(74749), t113469, uint32_t(3)); }); });
for (Walk t113471(listed({Value(80.0), Value(102.0)})); t113471.next();) { Value x_56673 = t113471.now();
{
(void)({ const Value t113472 = P15_56671; ({ const Value t113473[] = {TX(117), ({ const Value t113474[] = {x_56673, Value(86.0), Value(8.6)}; call(G.ov3_446, undefined, t113474, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t113472, NM(133), SITE(74750), t113473, uint32_t(3)); }); });
(void)({ const Value t113475 = P15_56671; ({ const Value t113476[] = {({ const Value t113477[] = {x_56673, Value(86.0), Value(9.4)}; call(G.ov3_446, undefined, t113477, uint32_t(3)); }), Value(1.6), TX(116), Value(0.9)}; invoke(t113475, NM(128), SITE(74751), t113476, uint32_t(4)); }); });
}
}
(void)({ const Value t113478 = P15_56671; ({ const Value t113479[] = {TX(143), ({ const Value t113480[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx3_445, undefined, t113480, uint32_t(5)); })}; invoke(t113478, NM(133), SITE(74752), t113479, uint32_t(2)); }); });
(void)({ const Value t113481 = P15_56671; ({ const Value t113482[] = {({ const Value t113483[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx3_445, undefined, t113483, uint32_t(5)); }), TX(70), Value(0.1)}; invoke(t113481, NM(129), SITE(74753), t113482, uint32_t(3)); }); });
(void)({ const Value t113484[] = {P15_56671, ({ const Value t113485[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx3_445, undefined, t113485, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole_470, undefined, t113484, uint32_t(4)); });
(void)({ const Value t113486[] = {P15_56671, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_469, undefined, t113486, uint32_t(6)); });
(void)({ const Value t113487[] = {P15_56671, Value(38.0), Value(62.0), TX(119), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump_7286, undefined, t113487, uint32_t(7)); });
(void)({ const Value t113488 = P15_56671; ({ const Value t113489[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t113488, NM(136), SITE(74754), t113489, uint32_t(4)); }); });
(void)({ const Value t113490 = P15_56671; ({ const Value t113491[] = {({ const Value t113492[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx3_445, undefined, t113492, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t113490, NM(116), SITE(74755), t113491, uint32_t(2)); }); });
(void)({ const Value t113493 = P15_56671; ({ const Value t113494[] = {({ const Value t113495[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx3_445, undefined, t113495, uint32_t(5)); }), TX(149)}; invoke(t113493, NM(129), SITE(74756), t113494, uint32_t(2)); }); });
return undefined;
}
// LOG 13528
Value w8250(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56733 = c[0]; Value x_56734 = c[1]; Value y_56735 = c[2]; Value r4_56736 = c[3]; Value i_56737 = c[4]; 
Value c2_56738 = ({ Value t113841 = listed({listed({Value(176.0), Value(130.0), Value(84.0)}), listed({Value(164.0), Value(116.0), Value(72.0)}), listed({Value(188.0), Value(144.0), Value(98.0)})}); element(t113841, Jmod(num(i_56737), 3.0)); });
(void)({ const Value t113842 = P15_56733; ({ const Value t113843[] = {({ const Value t113844[] = {x_56734, y_56735, r4_56736}; call(G.ov3_446, undefined, t113844, uint32_t(3)); }), listed({Value(84.0), Value(62.0), Value(44.0)})}; invoke(t113842, NM(116), SITE(74847), t113843, uint32_t(2)); }); });
(void)({ const Value t113845 = P15_56733; ({ const Value t113846[] = {({ const Value t113847[] = {x_56734, y_56735, Value((num(r4_56736) * 0.86))}; call(G.ov3_446, undefined, t113847, uint32_t(3)); }), c2_56738}; invoke(t113845, NM(116), SITE(74848), t113846, uint32_t(2)); }); });
for (Walk t113848(listed({Value(0.64), Value(0.42), Value(0.22)})); t113848.next();) { Value q2_56739 = t113848.now();
(void)({ const Value t113849 = P15_56733; ({ const Value t113850[] = {({ const Value t113851[] = {add(x_56734, Value((num(r4_56736) * 0.06))), Value((num(y_56735) - (num(r4_56736) * 0.05))), Value((num(r4_56736) * num(q2_56739)))}; call(G.ov3_446, undefined, t113851, uint32_t(3)); }), Value(0.6), listed({Value(112.0), Value(74.0), Value(44.0)}), Value(0.6)}; invoke(t113849, NM(117), SITE(74849), t113850, uint32_t(4)); }); });
}
(void)({ const Value t113852 = P15_56733; ({ const Value t113853[] = {glue({TX(89), ({ const Value t113854[] = {x_56734}; call(G.N2_442, undefined, t113854, uint32_t(1)); }), TX(1), ({ const Value t113855[] = {y_56735}; call(G.N2_442, undefined, t113855, uint32_t(1)); }), TX(69), ({ const Value t113856[] = {add(x_56734, Value(({ double t113857 = (num(r4_56736) * 0.7); (t113857 * std::cos((num(i_56737) * 2.1))); })))}; call(G.N2_442, undefined, t113856, uint32_t(1)); }), TX(1), ({ const Value t113858[] = {add(y_56735, Value(({ double t113859 = (num(r4_56736) * 0.7); (t113859 * std::sin((num(i_56737) * 2.1))); })))}; call(G.N2_442, undefined, t113858, uint32_t(1)); })}), Value(0.7), listed({Value(90.0), Value(58.0), Value(36.0)}), Value(0.7)}; invoke(t113852, NM(117), SITE(74850), t113853, uint32_t(4)); }); });
(void)({ const Value t113860 = P15_56733; ({ const Value t113861[] = {({ const Value t113862[] = {x_56734, y_56735, r4_56736}; call(G.ov3_446, undefined, t113862, uint32_t(3)); }), Value((num(y_56735) - num(r4_56736))), add(y_56735, r4_56736), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)})})}; invoke(t113860, NM(127), SITE(74851), t113861, uint32_t(4)); }); });
return undefined;
}
// back 13554
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56745 = c[0]; 
(void)f117(P15_56745, 121.0, 122.0, 392.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113870[] = {P15_56745, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113870, uint32_t(4)); });
(void)f118(P15_56745, 118.0, undefined);
(void)({ const Value t113871[] = {P15_56745, Value(128.0)}; call(G.sheets_522, undefined, t113871, uint32_t(2)); });
(void)({ const Value t113872[] = {P15_56745, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113872, uint32_t(3)); });
return undefined;
}
// back 13574
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56749 = c[0]; 
(void)({ const Value t113885 = P15_56749; ({ const Value t113886[] = {({ const Value t113887[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx3_445, undefined, t113887, uint32_t(5)); }), Value(3.0), TX(119), Value(0.9)}; invoke(t113885, NM(117), SITE(74857), t113886, uint32_t(4)); }); });
(void)f117(P15_56749, 119.0, 128.0, 386.0, made(SHAPE(1421), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t113888(listed({Value(368.0)})); t113888.next();) { Value y_56750 = t113888.now();
(void)({ const Value t113889 = P15_56749; ({ const Value t113890[] = {({ const Value t113891[] = {Value(30.0), y_56750, Value(90.0), add(y_56750, Value(8.0)), Value(1.5)}; call(G.bx3_445, undefined, t113891, uint32_t(5)); }), TX(129), Value(0.7)}; invoke(t113889, NM(129), SITE(74858), t113890, uint32_t(3)); }); });
}
(void)f118(P15_56749, 118.0, undefined);
(void)({ const Value t113892[] = {P15_56749, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_523, undefined, t113892, uint32_t(4)); });
(void)({ const Value t113893[] = {P15_56749, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_522, undefined, t113893, uint32_t(4)); });
(void)({ const Value t113894[] = {P15_56749, Value(120.0), Value(392.6)}; call(G.tops_524, undefined, t113894, uint32_t(3)); });
return undefined;
}
// function 15388
Value w8383(const Call& c) { (void)c;     Value __57115 = c[0]; Value i_57116 = c[1]; 
return Value(double(i32(num(i_57116)) & i32(1.0)));
}
// nose 15961
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57215 = c[0]; 
Value d_57216 = ({ const Value t116517[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116517, uint32_t(5)); });
(void)({ const Value t116518 = P15_57215; ({ const Value t116519[] = {d_57216, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116518, NM(116), SITE(75754), t116519, uint32_t(2)); }); });
(void)({ const Value t116520 = P15_57215; ({ const Value t116521[] = {d_57216, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116520, NM(127), SITE(75755), t116521, uint32_t(4)); }); });
(void)({ const Value t116522 = P15_57215; ({ const Value t116523[] = {d_57216, Value(0.6), TX(70), Value(0.8)}; invoke(t116522, NM(117), SITE(75756), t116523, uint32_t(4)); }); });
(void)({ const Value t116524 = P15_57215; ({ const Value t116525[] = {({ const Value t116526[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116526, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116524, NM(129), SITE(75757), t116525, uint32_t(2)); }); });
(void)({ const Value t116527 = P15_57215; ({ const Value t116528[] = {({ const Value t116529[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116529, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116527, NM(129), SITE(75758), t116528, uint32_t(3)); }); });
(void)({ const Value t116530[] = {P15_57215, TX(117), ({ const Value t116531[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116531, uint32_t(5)); })}; call(G.strip_564, undefined, t116530, uint32_t(3)); });
(void)({ const Value t116532[] = {P15_57215, TX(143), ({ const Value t116533[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116533, uint32_t(5)); })}; call(G.strip_564, undefined, t116532, uint32_t(3)); });
return undefined;
}
// rear 17681
Value w8514(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57618 = c[0]; 
Value B14_57619 = ({ const Value t119791[] = {G.S5_589, TX(7890)}; call(G.hull_578, undefined, t119791, uint32_t(2)); });
(void)({ const Value t119792 = P15_57618; ({ const Value t119793[] = {({ const Value t119794[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box3_580, undefined, t119794, uint32_t(5)); }), TX(281)}; invoke(t119792, NM(129), SITE(76871), t119793, uint32_t(2)); }); });
(void)({ const Value t119795 = P15_57618; ({ const Value t119796[] = {({ const Value t119797[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring_579, undefined, t119797, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t119795, NM(116), SITE(76872), t119796, uint32_t(2)); }); });
(void)({ const Value t119798 = P15_57618; ({ const Value t119799[] = {B14_57619}; invoke(t119798, NM(116), SITE(76873), t119799, uint32_t(1)); }); });
(void)({ const Value t119800[] = {P15_57618, B14_57619, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round3_581, undefined, t119800, uint32_t(6)); });
(void)({ const Value t119801 = P15_57618; ({ const Value t119802[] = {({ const Value t119803[] = {TX(7891)}; call(G.s_576, undefined, t119803, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119801, NM(135), SITE(76874), t119802, uint32_t(4)); }); });
(void)({ const Value t119804 = P15_57618; ({ const Value t119805[] = {({ const Value t119806[] = {TX(7892)}; call(G.s_576, undefined, t119806, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.5), TX(1974), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.04)})})}; invoke(t119804, NM(135), SITE(76875), t119805, uint32_t(4)); }); });
(void)({ const Value t119807 = P15_57618; ({ const Value t119808[] = {({ const Value t119809[] = {TX(7893)}; call(G.m_577, undefined, t119809, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t119807, NM(127), SITE(76876), t119808, uint32_t(4)); }); });
(void)({ const Value t119810 = P15_57618; ({ const Value t119811[] = {({ const Value t119812[] = {TX(7894)}; call(G.s_576, undefined, t119812, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t119810, NM(128), SITE(76877), t119811, uint32_t(4)); }); });
(void)({ const Value t119813 = P15_57618; ({ const Value t119814[] = {({ const Value t119815[] = {TX(7895)}; call(G.s_576, undefined, t119815, uint32_t(1)); })}; invoke(t119813, NM(129), SITE(76878), t119814, uint32_t(1)); }); });
(void)({ const Value t119816 = P15_57618; ({ const Value t119817[] = {({ const Value t119818[] = {TX(7895)}; call(G.s_576, undefined, t119818, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t119816, NM(135), SITE(76879), t119817, uint32_t(4)); }); });
(void)({ const Value t119819 = P15_57618; ({ const Value t119820[] = {({ const Value t119821[] = {TX(7895)}; call(G.s_576, undefined, t119821, uint32_t(1)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t119819, NM(128), SITE(76880), t119820, uint32_t(4)); }); });
(void)({ const Value t119822 = P15_57618; ({ const Value t119823[] = {({ const Value t119824[] = {TX(7896)}; call(G.s_576, undefined, t119824, uint32_t(1)); })}; invoke(t119822, NM(129), SITE(76881), t119823, uint32_t(1)); }); });
(void)({ const Value t119825 = P15_57618; ({ const Value t119826[] = {({ const Value t119827[] = {TX(7896)}; call(G.s_576, undefined, t119827, uint32_t(1)); }), Value(0.3), TX(123), Value(0.5)}; invoke(t119825, NM(128), SITE(76882), t119826, uint32_t(4)); }); });
(void)({ const Value t119828 = P15_57618; ({ const Value t119829[] = {TX(7897), Value(0.8), TX(281), Value(1.0)}; invoke(t119828, NM(128), SITE(76883), t119829, uint32_t(4)); }); });
(void)({ const Value t119830 = P15_57618; ({ const Value t119831[] = {Value(30.0), Value(54.0), Value(4.0), Value(3.2)}; invoke(t119830, NM(153), SITE(76884), t119831, uint32_t(4)); }); });
(void)({ const Value t119832 = P15_57618; ({ const Value t119833[] = {({ const Value t119834[] = {TX(7898)}; call(G.m_577, undefined, t119834, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t119832, NM(116), SITE(76885), t119833, uint32_t(2)); }); });
(void)({ const Value t119835 = P15_57618; ({ const Value t119836[] = {({ const Value t119837[] = {TX(7898)}; call(G.m_577, undefined, t119837, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t119835, NM(127), SITE(76886), t119836, uint32_t(4)); }); });
for (Walk t119838(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t119838.next();) { const Value t119839 = listOf(t119838.now()); Value a2_57623 = element(t119839, 0.0); Value b_57624 = element(t119839, 1.0); Value c2_57625 = element(t119839, 2.0); Value d_57626 = element(t119839, 3.0); Value w_57627 = element(t119839, 4.0);
{
(void)({ const Value t119840 = P15_57618; ({ const Value t119841[] = {glue({TX(89), a2_57623, TX(1), b_57624, TX(69), c2_57625, TX(1), d_57626}), w_57627, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t119840, NM(128), SITE(76887), t119841, uint32_t(4)); }); });
(void)({ const Value t119842 = P15_57618; ({ const Value t119843[] = {glue({TX(89), a2_57623, TX(1), add(b_57624, Value((num(w_57627) * 0.25))), TX(69), c2_57625, TX(1), add(d_57626, Value((num(w_57627) * 0.25)))}), Value((num(w_57627) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t119842, NM(128), SITE(76888), t119843, uint32_t(4)); }); });
}
}
(void)({ const Value t119844 = P15_57618; ({ const Value t119845[] = {({ const Value t119846[] = {TX(7899)}; call(G.m_577, undefined, t119846, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119844, NM(116), SITE(76889), t119845, uint32_t(2)); }); });
(void)({ const Value t119847 = P15_57618; ({ const Value t119848[] = {({ const Value t119849[] = {TX(7900)}; call(G.m_577, undefined, t119849, uint32_t(1)); }), TX(70)}; invoke(t119847, NM(116), SITE(76890), t119848, uint32_t(2)); }); });
(void)({ const Value t119850 = P15_57618; ({ const Value t119851[] = {({ const Value t119852[] = {TX(7901)}; call(G.s_576, undefined, t119852, uint32_t(1)); }), TX(70)}; invoke(t119850, NM(129), SITE(76891), t119851, uint32_t(2)); }); });
for (Walk t119853(listed({listed({Value(5.0), Value(34.0)}), listed({Value(26.0), Value(24.0)}), listed({Value(37.0), Value(22.4)})})); t119853.next();) { const Value t119854 = listOf(t119853.now()); Value x_57628 = element(t119854, 0.0); Value y_57629 = element(t119854, 1.0);
{
(void)({ const Value t119855 = P15_57618; ({ const Value t119856[] = {glue({TX(89), x_57628, TX(1), Value((less(x_57628, Value(10.0), 0) ? 6.0 : 13.0)), TX(69), x_57628, TX(1), y_57629}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t119855, NM(128), SITE(76892), t119856, uint32_t(4)); }); });
}
}
(void)({ const Value t119857 = P15_57618; ({ const Value t119858[] = {({ const Value t119859[] = {TX(7902)}; call(G.s_576, undefined, t119859, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t119857, NM(117), SITE(76893), t119858, uint32_t(4)); }); });
(void)({ const Value t119860 = P15_57618; ({ const Value t119861[] = {({ const Value t119862[] = {TX(7903)}; call(G.m_577, undefined, t119862, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119860, NM(116), SITE(76894), t119861, uint32_t(2)); }); });
(void)({ const Value t119863 = P15_57618; ({ const Value t119864[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t119863, NM(150), SITE(76895), t119864, uint32_t(3)); }); });
(void)({ const Value t119865 = P15_57618; ({ const Value t119866[] = {({ const Value t119867[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box3_580, undefined, t119867, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t119865, NM(135), SITE(76896), t119866, uint32_t(4)); }); });
(void)({ const Value t119868 = P15_57618; ({ const Value t119869[] = {({ const Value t119870[] = {TX(7904)}; call(G.m_577, undefined, t119870, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119868, NM(116), SITE(76897), t119869, uint32_t(2)); }); });
(void)({ const Value t119871 = P15_57618; ({ const Value t119872[] = {({ const Value t119873[] = {TX(7904)}; call(G.m_577, undefined, t119873, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t119871, NM(127), SITE(76898), t119872, uint32_t(4)); }); });
Value E2_57620 = ({ const Value t119874[] = {TX(7905)}; call(G.s_576, undefined, t119874, uint32_t(1)); }); Value F6_57621 = ({ const Value t119875[] = {TX(7906)}; call(G.m_577, undefined, t119875, uint32_t(1)); }); Value G23_57622 = ({ const Value t119876[] = {TX(7907)}; call(G.m_577, undefined, t119876, uint32_t(1)); });
if (!truthy(get(get(P15_57618, NM(171), SITE(76899)), NM(1194), SITE(76900)))) {
{
(void)({ const Value t119877 = P15_57618; ({ const Value t119878[] = {G23_57622, TX(92)}; invoke(t119877, NM(116), SITE(76901), t119878, uint32_t(2)); }); });
(void)({ const Value t119879 = P15_57618; ({ const Value t119880[] = {G23_57622, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.22)})})}; invoke(t119879, NM(127), SITE(76902), t119880, uint32_t(4)); }); });
(void)({ const Value t119881 = P15_57618; ({ const Value t119882[] = {({ const Value t119883[] = {TX(7908)}; call(G.m_577, undefined, t119883, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t119881, NM(116), SITE(76903), t119882, uint32_t(2)); }); });
(void)({ const Value t119884 = P15_57618; ({ const Value t119885[] = {F6_57621, TX(92)}; invoke(t119884, NM(116), SITE(76904), t119885, uint32_t(2)); }); });
(void)({ const Value t119886 = P15_57618; ({ const Value t119887[] = {F6_57621, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t119886, NM(127), SITE(76905), t119887, uint32_t(4)); }); });
(void)({ const Value t119888 = P15_57618; ({ const Value t119889[] = {TX(7909), Value(0.4), TX(123), Value(0.6)}; invoke(t119888, NM(117), SITE(76906), t119889, uint32_t(4)); }); });
(void)({ const Value t119890 = P15_57618; ({ const Value t119891[] = {E2_57620}; invoke(t119890, NM(129), SITE(76907), t119891, uint32_t(1)); }); });
(void)({ const Value t119892 = P15_57618; ({ const Value t119893[] = {E2_57620, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t119892, NM(135), SITE(76908), t119893, uint32_t(4)); }); });
(void)({ const Value t119894 = P15_57618; ({ const Value t119895[] = {E2_57620, Value(0.3), TX(123), Value(0.7)}; invoke(t119894, NM(128), SITE(76909), t119895, uint32_t(4)); }); });
}
}
(void)({ const Value t119896 = P15_57618; ({ const Value t119897[] = {({ const Value t119898[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box3_580, undefined, t119898, uint32_t(5)); }), TX(70)}; invoke(t119896, NM(116), SITE(76910), t119897, uint32_t(2)); }); });
(void)({ const Value t119899 = P15_57618; ({ const Value t119900[] = {TX(287), ({ const Value t119901[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box3_580, undefined, t119901, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t119899, NM(133), SITE(76911), t119900, uint32_t(3)); }); });
{ double y_57630 = 47.2;
for (; (y_57630 < 51.0); (void)(y_57630 = (y_57630 + 1.1))) {
{ double x_57631 = (-4.0);
for (; (x_57631 < 4.2); (void)(x_57631 = (x_57631 + 1.1))) {
(void)({ const Value t119904 = P15_57618; ({ const Value t119905[] = {({ const Value t119906[] = {Value(x_57631), Value(y_57630), Value(0.32)}; call(G.ring_579, undefined, t119906, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t119904, NM(116), SITE(76912), t119905, uint32_t(3)); }); });
} }
} }
(void)({ const Value t119907 = P15_57618; ({ const Value t119908[] = {({ const Value t119909[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box3_580, undefined, t119909, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t119907, NM(116), SITE(76913), t119908, uint32_t(2)); }); });
return undefined;
}
// add 19676
Value w8556(const Call& c) { (void)c;     Value a2_57900 = c[0]; Value b_57901 = c[1]; Value t121368 = c[2]; if (t121368.undef()) t121368 = Value(1.0); Value k_57902 = t121368; 
return listed({({ Value t121369 = element(a2_57900, 0.0); add(t121369, Value((num(element(b_57901, 0.0)) * num(k_57902)))); }), ({ Value t121370 = element(a2_57900, 1.0); add(t121370, Value((num(element(b_57901, 1.0)) * num(k_57902)))); }), ({ Value t121371 = element(a2_57900, 2.0); add(t121371, Value((num(element(b_57901, 2.0)) * num(k_57902)))); })});
}
// armTo 19689
Value w8563(const Call& c) { Globals& G = *now_; (void)c;     Value sh4_57923 = c[0]; Value g_57924 = c[1]; Value pole3_57925 = c[2]; 
Value w_57926 = g_57924; Value r4_57927 = undefined;
{ double i_57928 = 0.0;
for (; (i_57928 < 4.0); (i_57928 = (i_57928 + 1.0))) {
{
(void)(r4_57927 = ({ const Value t121403[] = {sh4_57923, w_57926, get(G.BODY_624, NM(2891), SITE(77447)), get(G.BODY_624, NM(2892), SITE(77448)), pole3_57925}; call(G.two2_632, undefined, t121403, uint32_t(5)); }));
(void)(w_57926 = ({ const Value t121404[] = {g_57924, ({ const Value t121405[] = {({ const Value t121406[] = {g_57924, get(r4_57927, NM(58), SITE(77449))}; call(G.sub_627, undefined, t121406, uint32_t(2)); })}; call(G.unit2_630, undefined, t121405, uint32_t(1)); }), Value((-num(get(G.BODY_624, NM(1520), SITE(77450)))))}; call(G.add_626, undefined, t121404, uint32_t(3)); }));
}
} }
(void)(r4_57927 = ({ const Value t121407[] = {sh4_57923, w_57926, get(G.BODY_624, NM(2891), SITE(77451)), get(G.BODY_624, NM(2892), SITE(77452)), pole3_57925}; call(G.two2_632, undefined, t121407, uint32_t(5)); }));
return made(SHAPE(1442), {sh4_57923, get(r4_57927, NM(58), SITE(77453)), get(r4_57927, NM(101), SITE(77454)), g_57924, get(r4_57927, NM(214), SITE(77455))});
}
// fine 19744
Value w8575(const Call& c) { (void)c;     Value S44_57960 = c[0]; Value m3_57961 = c[1]; 
Value q2_57962 = Value(array()); Value n3_57963 = lengthOf(S44_57960, SITE(77515));
{ double i_57966 = 0.0;
for (; ({ double t121474 = i_57966; (t121474 < (num(n3_57963) - 1.0)); }); (i_57966 = (i_57966 + 1.0))) {
{ double k_57967 = 0.0;
for (; less(Value(k_57967), m3_57961, 0); (k_57967 = (k_57967 + 1.0))) {
{
double t_57968 = (k_57967 / num(m3_57961)); Value a2_57969 = f8576((i_57966 - 1.0), S44_57960, n3_57963); Value b_57970 = f8576(i_57966, S44_57960, n3_57963); Value c2_57971 = f8576((i_57966 + 1.0), S44_57960, n3_57963); Value d_57972 = f8576((i_57966 + 2.0), S44_57960, n3_57963);
(void)({ const Value t121476 = q2_57962; ({ const Value t121477[] = {({ const Value t121478 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t121479[] = {Value(function(w8577, "", 1, {b_57970, c2_57971, a2_57969, Value(t_57968), d_57972}, 2))}; invoke(t121478, NM(16), SITE(77516), t121479, uint32_t(1)); }); })}; invoke(t121476, NM(2), SITE(77517), t121477, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t121480 = q2_57962; ({ const Value t121481[] = {element(S44_57960, (num(n3_57963) - 1.0))}; invoke(t121480, NM(2), SITE(77518), t121481, uint32_t(1)); }); });
return q2_57962;
}
// nums 20214
Value w8632(const Call& c) { (void)c;     Value t_58109 = c[0]; 
return ({ const Value t121787 = ({ const Value t121786 = ({ const Value t121784 = t_58109; ({ const Value t121785[] = {regex(TX(256), "g")}; invoke(t121784, NM(309), SITE(77700), t121785, uint32_t(1)); }); }); truthy(t121786) ? t121786 : Value(array()); }); ({ const Value t121788[] = {Value(function(w8633, "", 1, {}, 2))}; invoke(t121787, NM(16), SITE(77701), t121788, uint32_t(1)); }); });
}
// moveTo 23773
Value w8643(const Call& c) { (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value x_58175 = c[0]; Value y_58176 = c[1]; 
(void)({ Value t121910 = add(x_58175, ox_58158->v); f8642(t121910, add(y_58176, oy_58159->v), B14_58156, P15_58157); });
(void)({ const Value t121911 = p_58154; ({ const Value t121912[] = {add(x_58175, ox_58158->v), add(y_58176, oy_58159->v)}; invoke(t121911, NM(326), SITE(77755), t121912, uint32_t(2)); }); });
return undefined;
}
// fingers 24043
Value w8696(const Call& c) { (void)c;     Value a2_58287 = c[0]; Value on14_58288 = c[1]; 
double x_58289 = ({ Value t122201 = element(get(a2_58287, NM(183), SITE(77939)), 0.0); (num(t122201) - num(element(get(a2_58287, NM(2893), SITE(77940)), 0.0))); }); double y_58290 = ({ Value t122202 = element(get(a2_58287, NM(183), SITE(77941)), 1.0); (num(t122202) - num(element(get(a2_58287, NM(2893), SITE(77942)), 1.0))); }); double g_58291 = ({ const double t122203 = Jhypot(x_58289, y_58290); truthy(t122203) ? t122203 : 1.0; }); double ux_58292 = (x_58289 / g_58291); double uy_58293 = (y_58290 / g_58291);
return ({ const Value t122206 = ({ const Value t122204 = listed({Value((-1.0)), Value(0.0), Value(1.0)}); ({ const Value t122205[] = {Value(function(w8699, "", 1, {on14_58288, a2_58287, Value(ux_58292), Value(uy_58293)}, 2))}; invoke(t122204, NM(16), SITE(77943), t122205, uint32_t(1)); }); }); ({ const Value t122207[] = {f277(glue({f8697((-1.0), (-3.0), 1.6, a2_58287, ux_58292, uy_58293), TX(67), f8697(3.0, (-7.0), 1.4, a2_58287, ux_58292, uy_58293)}))}; invoke(t122206, NM(358), SITE(77944), t122207, uint32_t(1)); }); });
}
// racer 24047
Value w8700(const Call& c) { Globals& G = *now_; (void)c;     Value i_58300 = c[0]; Value coat3_58301 = c[1]; Value bare6_58302 = c[2]; 
return ({ Obj* t122214 = object(4); t122214->put(NM(284), TX(8177)); t122214->put(NM(283), TX(8178)); t122214->put(NM(297), (truthy(bare6_58302) ? null : TX(438))); copyInto(t122214, ({ const Value t122215[] = {i_58300, coat3_58301}; call(G.dress_726, undefined, t122215, uint32_t(2)); })); Value{t122214}; });
}
// function 28240
Value w8854(const Call& c) { (void)c;   const Value p_58970 = c.fn->held_()[0]; const Value j_58977 = c.fn->held_()[1];  Value a2_58978 = c[0]; Value v_58979 = c[1]; Value m3_58980 = c[2]; 
return add(a2_58978, Value((num(v_58979) * num(element(p_58970, add(Value((num(m3_58980) * 2.0)), j_58977))))));
}
// function 29370
Value w8903(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59247 = c.fn->held_()[0];  const Value t128820 = listOf(c[0]); Value c2_59249 = element(t128820, 0.0); Value x_59250 = element(t128820, 1.0); Value i_59251 = c[1]; 
(void)({ const Value t128821 = P15_59247; ({ const Value t128822[] = {glue({TX(89), x_59250, TX(9395)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128821, NM(117), SITE(80297), t128822, uint32_t(4)); }); });
(void)({ const Value t128823 = P15_59247; ({ const Value t128824[] = {({ const Value t128825[] = {x_59250, Value(((-22.2) - (Jmod(num(i_59251), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128825, uint32_t(5)); }), c2_59249}; invoke(t128823, NM(116), SITE(80298), t128824, uint32_t(2)); }); });
return undefined;
}
// dash 31966
Value w9027(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59971 = c[0]; 
(void)({ const Value t133199 = P15_59971; ({ const Value t133200[] = {TX(10284), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t133199, NM(116), SITE(82017), t133200, uint32_t(2)); }); });
(void)({ const Value t133201 = P15_59971; ({ const Value t133202[] = {TX(10285), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t133201, NM(127), SITE(82018), t133202, uint32_t(4)); }); });
(void)({ const Value t133203 = P15_59971; ({ const Value t133204[] = {TX(10286), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t133203, NM(127), SITE(82019), t133204, uint32_t(4)); }); });
Value H7_59972 = TX(10287);
(void)({ const Value t133205 = P15_59971; ({ const Value t133206[] = {H7_59972, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t133205, NM(116), SITE(82020), t133206, uint32_t(2)); }); });
(void)({ const Value t133207 = P15_59971; ({ const Value t133208[] = {TX(10288), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t133207, NM(127), SITE(82021), t133208, uint32_t(4)); }); });
(void)({ const Value t133209 = P15_59971; ({ const Value t133210[] = {TX(10289), Value(0.35), TX(70), Value(0.9)}; invoke(t133209, NM(117), SITE(82022), t133210, uint32_t(4)); }); });
(void)({ const Value t133211 = P15_59971; ({ const Value t133212[] = {TX(10290), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133211, NM(116), SITE(82023), t133212, uint32_t(2)); }); });
for (Walk t133213(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t133213.next();) { const Value t133214 = listOf(t133213.now()); Value x_59975 = element(t133214, 0.0); Value w_59976 = element(t133214, 1.0);
{
(void)({ const Value t133215 = P15_59971; ({ const Value t133216[] = {({ const Value t133217[] = {x_59975, Value((-28.0)), add(w_59976, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_876, undefined, t133217, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t133215, NM(116), SITE(82024), t133216, uint32_t(2)); }); });
(void)({ const Value t133218 = P15_59971; ({ const Value t133219[] = {({ const Value t133220[] = {x_59975, Value((-28.0)), w_59976, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133220, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133218, NM(116), SITE(82025), t133219, uint32_t(2)); }); });
(void)({ const Value t133221 = P15_59971; ({ const Value t133222[] = {({ const Value t133223[] = {x_59975, Value((-28.0)), w_59976, Value(13.4), Value(2.6)}; call(G.oct_876, undefined, t133223, uint32_t(5)); }), Value(0.25), TX(70), Value(1.0)}; invoke(t133221, NM(117), SITE(82026), t133222, uint32_t(4)); }); });
}
}
(void)({ const Value t133224 = P15_59971; ({ const Value t133225[] = {({ const Value t133226[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133226, uint32_t(5)); }), TX(70)}; invoke(t133224, NM(116), SITE(82027), t133225, uint32_t(2)); }); });
(void)({ const Value t133227 = P15_59971; ({ const Value t133228[] = {({ const Value t133229[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133229, uint32_t(5)); }), TX(70)}; invoke(t133227, NM(116), SITE(82028), t133228, uint32_t(2)); }); });
for (Walk t133230(listed({Value((-26.0)), Value((-30.6))})); t133230.next();) { Value y_59977 = t133230.now();
{
(void)({ const Value t133231 = P15_59971; ({ const Value t133232[] = {({ const Value t133233[] = {Value((-27.0)), y_59977, Value(6.0), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t133233, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t133231, NM(117), SITE(82029), t133232, uint32_t(4)); }); });
(void)({ const Value t133234 = P15_59971; ({ const Value t133235[] = {({ const Value t133236[] = {Value((-27.0)), y_59977, Value(5.0), Value(2.4), Value(0.3)}; call(G.box5_806, undefined, t133236, uint32_t(5)); }), Value((num(y_59977) - 1.2)), add(y_59977, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t133234, NM(127), SITE(82030), t133235, uint32_t(4)); }); });
}
}
(void)({ const Value t133237 = P15_59971; ({ const Value t133238[] = {TX(10291), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t133237, NM(116), SITE(82031), t133238, uint32_t(2)); }); });
(void)({ const Value t133239 = P15_59971; ({ const Value t133240[] = {TX(10292), Value(0.25), TX(129), Value(0.6)}; invoke(t133239, NM(117), SITE(82032), t133240, uint32_t(4)); }); });
Value O2_59973 = TX(10293);
(void)({ const Value t133241 = P15_59971; ({ const Value t133242[] = {O2_59973, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t133241, NM(116), SITE(82033), t133242, uint32_t(2)); }); });
(void)({ const Value t133243 = P15_59971; ({ const Value t133244[] = {O2_59973, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t133243, NM(117), SITE(82034), t133244, uint32_t(4)); }); });
(void)({ const Value t133245[] = {P15_59971, G.ALFA_875}; call(G.dark_868, undefined, t133245, uint32_t(2)); });
(void)({ const Value t133246 = P15_59971; ({ const Value t133247[] = {({ const Value t133248[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_805, undefined, t133248, uint32_t(3)); }), TX(70)}; invoke(t133246, NM(116), SITE(82035), t133247, uint32_t(2)); }); });
{ double i_59978 = 0.0;
for (; (i_59978 < 7.0); (i_59978 = (i_59978 + 1.0))) {
{
double x_59979 = (27.2 + (i_59978 * 2.7)); bool g_59980 = (i_59978 < 3.0);
(void)({ const Value t133250 = P15_59971; ({ const Value t133251[] = {({ const Value t133252[] = {Value(x_59979), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133252, uint32_t(5)); }), (g_59980 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t133250, NM(116), SITE(82036), t133251, uint32_t(2)); }); });
if (g_59980) {
{
(void)({ const Value t133253 = P15_59971; ({ const Value t133254[] = {({ const Value t133255[] = {Value(x_59979), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box5_806, undefined, t133255, uint32_t(5)); }), (truthy(i_59978) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t133253, NM(116), SITE(82037), t133254, uint32_t(2)); }); });
(void)({ const Value t133256 = P15_59971; ({ const Value t133257[] = {({ const Value t133258[] = {Value(x_59979), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box5_806, undefined, t133258, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t133256, NM(127), SITE(82038), t133257, uint32_t(4)); }); });
}
} else {
(void)({ const Value t133259 = P15_59971; ({ const Value t133260[] = {({ const Value t133261[] = {Value(x_59979), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box5_806, undefined, t133261, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t133259, NM(117), SITE(82039), t133260, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t133262 = P15_59971; ({ const Value t133263[] = {TX(10294), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t133262, NM(116), SITE(82040), t133263, uint32_t(2)); }); });
for (Walk t133264(listed({Value(29.0), Value(41.4)})); t133264.next();) { Value x_59981 = t133264.now();
(void)({ const Value t133265[] = {P15_59971, x_59981, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_832, undefined, t133265, uint32_t(6)); });
}
(void)({ const Value t133266 = P15_59971; ({ const Value t133267[] = {({ const Value t133268[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133268, uint32_t(5)); }), TX(70)}; invoke(t133266, NM(116), SITE(82041), t133267, uint32_t(2)); }); });
(void)({ const Value t133269 = P15_59971; ({ const Value t133270[] = {({ const Value t133271[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box5_806, undefined, t133271, uint32_t(5)); }), Value(0.3), TX(129), Value(0.8)}; invoke(t133269, NM(117), SITE(82042), t133270, uint32_t(4)); }); });
(void)({ const Value t133272 = P15_59971; ({ const Value t133273[] = {TX(10295), TX(70), Value(0.18)}; invoke(t133272, NM(116), SITE(82043), t133273, uint32_t(3)); }); });
for (Walk t133274(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t133274.next();) { const Value t133275 = listOf(t133274.now()); Value x_59982 = element(t133275, 0.0); Value y_59983 = element(t133275, 1.0); Value r4_59984 = element(t133275, 2.0);
{
(void)({ const Value t133276 = P15_59971; ({ const Value t133277[] = {({ const Value t133278[] = {x_59982, y_59983, add(r4_59984, Value(0.7))}; call(G.ell_805, undefined, t133278, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t133276, NM(116), SITE(82044), t133277, uint32_t(2)); }); });
(void)({ const Value t133279 = P15_59971; ({ const Value t133280[] = {({ const Value t133281[] = {x_59982, y_59983, r4_59984}; call(G.ell_805, undefined, t133281, uint32_t(3)); }), TX(70)}; invoke(t133279, NM(116), SITE(82045), t133280, uint32_t(2)); }); });
{ double k_59985 = (-2.0);
for (; (k_59985 < 3.0); (k_59985 = (k_59985 + 1.0))) {
(void)({ const Value t133283 = P15_59971; ({ const Value t133284[] = {glue({TX(89), Value((num(x_59982) - std::sqrt(({ double t133286 = (num(r4_59984) * num(r4_59984)); (t133286 - (({ double t133285 = k_59985; (t133285 * k_59985); }) * 1.8)); })))), TX(1), add(y_59983, Value((k_59985 * 1.34))), TX(69), add(x_59982, Value(std::sqrt(({ double t133288 = (num(r4_59984) * num(r4_59984)); (t133288 - (({ double t133287 = k_59985; (t133287 * k_59985); }) * 1.8)); })))), TX(1), add(y_59983, Value((k_59985 * 1.34)))}), Value(0.4), TX(129), Value(0.7)}; invoke(t133283, NM(117), SITE(82046), t133284, uint32_t(4)); }); });
} }
(void)({ const Value t133289 = P15_59971; ({ const Value t133290[] = {({ const Value t133291[] = {x_59982, y_59983, Value(1.0)}; call(G.ell_805, undefined, t133291, uint32_t(3)); }), TX(129)}; invoke(t133289, NM(116), SITE(82047), t133290, uint32_t(2)); }); });
}
}
Value G23_59974 = TX(10296);
(void)({ const Value t133292 = P15_59971; ({ const Value t133293[] = {G23_59974, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t133292, NM(127), SITE(82048), t133293, uint32_t(4)); }); });
(void)({ const Value t133294 = P15_59971; ({ const Value t133295[] = {G23_59974, Value(0.4), TX(70), Value(0.8)}; invoke(t133294, NM(117), SITE(82049), t133295, uint32_t(4)); }); });
(void)({ const Value t133296 = P15_59971; ({ const Value t133297[] = {({ const Value t133298[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box5_806, undefined, t133298, uint32_t(5)); }), TX(70)}; invoke(t133296, NM(116), SITE(82050), t133297, uint32_t(2)); }); });
(void)({ const Value t133299[] = {P15_59971, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror_811, undefined, t133299, uint32_t(5)); });
return undefined;
}
// function 33135
Value w9062(const Call& c) { (void)c;   const Value s2_60298 = c.fn->held_()[0];  const Value t135284 = listOf(c[0]); Value x_60302 = element(t135284, 0.0); Value y_60303 = element(t135284, 1.0); 
return glue({Value((num(s2_60298) * num(x_60302))), TX(1), y_60303});
}
// function 34429
Value w9109(const Call& c) { (void)c;     Value v_60568 = c[0]; 
return Value((num(v_60568) * 0.5));
}
// draw 35415
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61040 = c[0]; Value L5_61041 = c[1]; Value X_61042 = c[2]; 
const Value t139539 = listOf(({ const Value t139538[] = {P15_61040, L5_61041, X_61042, made(SHAPE(1479), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap_926, undefined, t139538, uint32_t(4)); })); Value x_61043 = element(t139539, 0.0); Value y_61044 = element(t139539, 1.0);
(void)({ const Value t139540[] = {P15_61040, ({ const Value t139541[] = {Value((num(x_61043) * 1.1)), Value(0.0), Value((num(x_61043) * 0.92)), y_61044, Value(3.0)}; call(G.between_937, undefined, t139541, uint32_t(5)); }), Value(0.0), y_61044, Value(0.07)}; call(G.raise_929, undefined, t139540, uint32_t(5)); });
(void)({ const Value t139542[] = {P15_61040, ({ const Value t139543[] = {Value((num(x_61043) * 1.4)), Value(0.0), Value((num(x_61043) * 1.34)), y_61044, Value(5.0)}; call(G.two3_935, undefined, t139543, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_928, undefined, t139542, uint32_t(4)); });
(void)({ const Value t139544[] = {P15_61040, Value((num(x_61043) * 1.42)), Value((num(x_61043) * 1.4)), Value(0.0), add(L5_61041, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1475), {Value(5.0)})}; call(G.wing2_924, undefined, t139544, uint32_t(8)); });
Value w_61045 = ({ const Value t139545[] = {Value((num(L5_61041) * 0.4))}; call(X_61042, undefined, t139545, uint32_t(1)); }); double a2_61046 = (num(w_61045) * 0.185); double b_61047 = (num(w_61045) * 0.12); double c2_61048 = (num(L5_61041) * 0.22); double d_61049 = (num(L5_61041) * 0.7);
(void)({ const Value t139546[] = {P15_61040, Value(a2_61046), Value(b_61047), Value(c2_61048), Value(d_61049), Value((-3.4)), Value(2.4), made(SHAPE(1488), {Value(2.0), Value((num(L5_61041) * 0.36))})}; call(G.swell_923, undefined, t139546, uint32_t(8)); });
(void)({ const Value t139547 = P15_61040; ({ const Value t139548[] = {glue({TX(89), ({ const Value t139549[] = {Value(((-num(w_61045)) * 0.42))}; call(G.N3_922, undefined, t139549, uint32_t(1)); }), TX(11327), ({ const Value t139550[] = {Value(((-num(w_61045)) * 0.39))}; call(G.N3_922, undefined, t139550, uint32_t(1)); }), TX(1), ({ const Value t139551[] = {Value((num(L5_61041) * 0.07))}; call(G.N3_922, undefined, t139551, uint32_t(1)); }), TX(125), ({ const Value t139552[] = {Value((num(L5_61041) * 0.13))}; call(G.N3_922, undefined, t139552, uint32_t(1)); }), TX(67), ({ const Value t139553[] = {Value((num(w_61045) * 0.39))}; call(G.N3_922, undefined, t139553, uint32_t(1)); }), TX(1), ({ const Value t139554[] = {Value((num(L5_61041) * 0.07))}; call(G.N3_922, undefined, t139554, uint32_t(1)); }), TX(69), ({ const Value t139555[] = {Value((num(w_61045) * 0.42))}; call(G.N3_922, undefined, t139555, uint32_t(1)); }), TX(11328)}), TX(70), Value(0.94)}; invoke(t139547, NM(116), SITE(84224), t139548, uint32_t(3)); }); });
Value D11_61050 = glue({TX(89), ({ const Value t139556[] = {Value((-a2_61046))}; call(G.N3_922, undefined, t139556, uint32_t(1)); }), TX(1), ({ const Value t139557[] = {Value(c2_61048)}; call(G.N3_922, undefined, t139557, uint32_t(1)); }), TX(69), ({ const Value t139558[] = {Value((-b_61047))}; call(G.N3_922, undefined, t139558, uint32_t(1)); }), TX(1), ({ const Value t139559[] = {Value(d_61049)}; call(G.N3_922, undefined, t139559, uint32_t(1)); }), TX(69), ({ const Value t139560[] = {Value(b_61047)}; call(G.N3_922, undefined, t139560, uint32_t(1)); }), TX(1), ({ const Value t139561[] = {Value(d_61049)}; call(G.N3_922, undefined, t139561, uint32_t(1)); }), TX(69), ({ const Value t139562[] = {Value(a2_61046)}; call(G.N3_922, undefined, t139562, uint32_t(1)); }), TX(1), ({ const Value t139563[] = {Value(c2_61048)}; call(G.N3_922, undefined, t139563, uint32_t(1)); }), TX(91)});
(void)({ const Value t139564 = P15_61040; ({ const Value t139565[] = {D11_61050, Value(c2_61048), Value(d_61049), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.16), TX(70), Value(0.24)}), listed({Value(0.6), TX(70), Value(0.08)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t139564, NM(127), SITE(84225), t139565, uint32_t(4)); }); });
(void)({ const Value t139566 = P15_61040; ({ const Value t139567[] = {D11_61050, Value(0.5), TX(70), Value(0.5)}; invoke(t139566, NM(117), SITE(84226), t139567, uint32_t(4)); }); });
(void)({ const Value t139568[] = {P15_61040, glue({TX(89), ({ const Value t139569[] = {Value((a2_61046 + 0.8))}; call(G.N3_922, undefined, t139569, uint32_t(1)); }), TX(1), ({ const Value t139570[] = {Value(c2_61048)}; call(G.N3_922, undefined, t139570, uint32_t(1)); }), TX(69), ({ const Value t139571[] = {Value((b_61047 + 0.8))}; call(G.N3_922, undefined, t139571, uint32_t(1)); }), TX(1), ({ const Value t139572[] = {Value(d_61049)}; call(G.N3_922, undefined, t139572, uint32_t(1)); })}), Value(0.34), Value(1.0)}; call(G.fold_928, undefined, t139568, uint32_t(4)); });
return undefined;
}
// r4 38916
Value f9449(double n3_62104, Value sd_62097, Value i_62094, Value t_62095) { Globals& G = *now_; 
return ({ const Value t142760[] = {sd_62097, Value((2600.0 + n3_62104)), i_62094, t_62095}; call(G.hash_268, undefined, t142760, uint32_t(4)); });
}
// shores 38981
Value w9459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_62147 = c[0]; Value X_62148 = c[1]; Value t142846 = c[2]; if (t142846.undef()) t142846 = Value(false); Value on14_62149 = t142846; 
double u_62150 = ({ double t142847 = (num(X_62148) - num(get(b_62147, NM(103), SITE(85946)))); (t142847 / num(get(b_62147, NM(295), SITE(85947)))); }); double a2_62151 = Jmin(1.0, std::fabs(u_62150));
if (((a2_62151 >= 1.0) && !truthy(on14_62149))) {
return null;
}
Value sd_62152 = get(get(self, NM(4), SITE(85948)), NM(516), SITE(85949)); double n3_62153 = double(i32(num(get(b_62147, NM(532), SITE(85950)))) & i32(65535.0));
if (truthy(get(get(b_62147, NM(152), SITE(85951)), NM(563), SITE(85952)))) {
{
double away3_62158 = (1.0 + (4.5 * Jpow(num(({ const Value t142848[] = {Value(a2_62151), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t142848, uint32_t(3)); })), 2.0))); double bend4_62159 = (truthy(get(get(b_62147, NM(152), SITE(85955)), NM(682), SITE(85956))) ? 1.0 : ({ double t142851 = (1.0 + (0.2 * num(add(Value(1.0), ({ const Value t142849[] = {sd_62152, Value((2640.0 + n3_62153)), Value((num(X_62148) / (num(get(b_62147, NM(450), SITE(85953))) * 1.9)))}; call(G.noise_269, undefined, t142849, uint32_t(3)); }))))); (t142851 + (0.05 * num(({ const Value t142850[] = {sd_62152, Value((2641.0 + n3_62153)), Value((num(X_62148) / (num(get(b_62147, NM(450), SITE(85954))) * 0.5)))}; call(G.noise_269, undefined, t142850, uint32_t(3)); })))); })); double z_62160 = ((num(get(b_62147, NM(450), SITE(85957))) * away3_62158) * bend4_62159);
return listed({Value(z_62160), Value((z_62160 + ({ double t142856 = ({ double t142854 = ({ Value t142852 = get(b_62147, NM(57), SITE(85958)); (num(t142852) - num(get(b_62147, NM(450), SITE(85959)))); }); (t142854 * (truthy(get(get(b_62147, NM(152), SITE(85961)), NM(682), SITE(85962))) ? 1.0 : (0.8 + (0.35 * num(({ const Value t142853[] = {sd_62152, Value((2642.0 + n3_62153)), Value((num(X_62148) / (num(get(b_62147, NM(450), SITE(85960))) * 0.8)))}; call(G.noise_269, undefined, t142853, uint32_t(3)); })))))); }); (t142856 * (1.0 - num(({ const Value t142855[] = {Value(a2_62151), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t142855, uint32_t(3)); })))); })))});
}
}
double v_62154 = (truthy(get(get(b_62147, NM(152), SITE(85963)), NM(682), SITE(85964))) ? (1.0 - num(({ const Value t142857[] = {Value(a2_62151), Value(0.86), Value(1.0)}; call(G.ease_267, undefined, t142857, uint32_t(3)); }))) : Jpow((1.0 - (a2_62151 * a2_62151)), 0.42)); double s1_62155 = (90.0 + (num(get(b_62147, NM(450), SITE(85965))) * 0.5)); double p_62156 = (v_62154 * num(({ const Value t142858[] = {Value(({ double t142861 = (0.86 + (0.14 * num(({ const Value t142859[] = {sd_62152, Value((2643.0 + n3_62153)), Value((num(X_62148) / s1_62155))}; call(G.noise_269, undefined, t142859, uint32_t(3)); })))); (t142861 - (0.05 * std::fabs(num(({ const Value t142860[] = {sd_62152, Value((2645.0 + n3_62153)), Value(((num(X_62148) / s1_62155) * 3.3))}; call(G.noise_269, undefined, t142860, uint32_t(3)); }))))); })), Value(0.5), Value(1.0)}; call(G.clamp4_264, undefined, t142858, uint32_t(3)); }))); double q2_62157 = (v_62154 * num(({ const Value t142862[] = {Value(({ double t142865 = (0.8 + (0.24 * num(({ const Value t142863[] = {sd_62152, Value((2644.0 + n3_62153)), Value((num(X_62148) / (s1_62155 * 1.3)))}; call(G.noise_269, undefined, t142863, uint32_t(3)); })))); (t142865 + (0.07 * num(({ const Value t142864[] = {sd_62152, Value((2646.0 + n3_62153)), Value(((num(X_62148) / s1_62155) * 3.1))}; call(G.noise_269, undefined, t142864, uint32_t(3)); })))); })), Value(0.4), Value(1.05)}; call(G.clamp4_264, undefined, t142862, uint32_t(3)); })));
return listed({Value(({ Value t142867 = get(b_62147, NM(58), SITE(85966)); (num(t142867) * std::exp(({ double t142866 = (-num(get(b_62147, NM(329), SITE(85967)))); (t142866 * (truthy(get(get(b_62147, NM(152), SITE(85968)), NM(682), SITE(85969))) ? v_62154 : p_62156)); }))); })), Value(({ Value t142869 = get(b_62147, NM(58), SITE(85970)); (num(t142869) * std::exp(({ Value t142868 = get(b_62147, NM(329), SITE(85971)); (num(t142868) * (truthy(get(get(b_62147, NM(152), SITE(85972)), NM(682), SITE(85973))) ? v_62154 : q2_62157)); }))); }))});
}
// function 41178
Value w9684(const Call& c) { (void)c;      
return Value(4.97);
}
// function 41564
Value w9745(const Call& c) { (void)c;   const Value L5_63502 = c.fn->held_()[0];  Value v_63523 = c[0]; 
return (less(get(L5_63502, NM(65), SITE(88186)), Value(0.1), 1) ? add(v_63523, Value(((255.0 - num(v_63523)) * 0.45))) : Value((num(v_63523) * 0.55)));
}
// snowman 42902
Value w9847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64114 = c[0]; Value q2_64115 = c[1]; Value T6_64116 = c[2]; 
const Value t147951 = K2_64114; needObject(t147951); Value c2_64117 = get(t147951, NM(186), SITE(89311)); Value css12_64118 = get(t147951, NM(479), SITE(89312)); Value L5_64119 = get(t147951, NM(207), SITE(89313)); const Value t147952 = T6_64116; needObject(t147952); Value x_64120 = get(t147952, NM(7), SITE(89314)); Value y_64121 = get(t147952, NM(8), SITE(89315)); Value m3_64122 = get(t147952, NM(302), SITE(89316));
(void)({ const Value t147953 = T6_64116; ({ const Value t147954[] = {x_64120, y_64121, Value(0.7)}; invoke(t147953, NM(239), SITE(89317), t147954, uint32_t(3)); }); });
(void)({ const Value t147958 = ({ const Value t147955[] = {({ const Value t147956 = K2_64114; ({ const Value t147957[] = {get(L5_64119, NM(104), SITE(89318)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L5_64119, NM(502), SITE(89319))))))}; invoke(t147956, NM(480), SITE(89320), t147957, uint32_t(3)); }); })}; call(css12_64118, undefined, t147955, uint32_t(1)); }); set(c2_64117, NM(27), t147958, SITE(89321)); t147958; });
(void)({ const Value t147959 = get(T6_64116, NM(190), SITE(89322)); set(c2_64117, NM(289), t147959, SITE(89323)); t147959; });
(void)({ const double t147960 = 0.9; set(c2_64117, NM(290), Value(t147960), SITE(89324)); t147960; });
for (Walk t147961(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t147961.next();) { const Value t147962 = listOf(t147961.now()); Value b_64123 = element(t147962, 0.0); Value r4_64124 = element(t147962, 1.0);
{
(void)({ const Value t147963 = c2_64117; invoke(t147963, NM(119), SITE(89325), nullptr, uint32_t(0)); });
(void)({ const Value t147964 = c2_64117; ({ const Value t147965[] = {x_64120, Value((num(y_64121) - (num(b_64123) * num(m3_64122)))), Value((num(r4_64124) * num(m3_64122))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147964, NM(275), SITE(89326), t147965, uint32_t(5)); }); });
(void)({ const Value t147966 = c2_64117; invoke(t147966, NM(204), SITE(89327), nullptr, uint32_t(0)); });
(void)({ const Value t147967 = c2_64117; invoke(t147967, NM(291), SITE(89328), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147970 = ({ const Value t147968 = T6_64116; ({ const Value t147969[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t147968, NM(204), SITE(89329), t147969, uint32_t(1)); }); }); set(c2_64117, NM(27), t147970, SITE(89330)); t147970; });
(void)({ const Value t147971 = c2_64117; invoke(t147971, NM(119), SITE(89331), nullptr, uint32_t(0)); });
(void)({ const Value t147972 = c2_64117; ({ const Value t147973[] = {x_64120, Value((num(y_64121) - (1.86 * num(m3_64122))))}; invoke(t147972, NM(326), SITE(89332), t147973, uint32_t(2)); }); });
(void)({ const Value t147974 = c2_64117; ({ const Value t147975[] = {add(x_64120, Value((0.38 * num(m3_64122)))), Value((num(y_64121) - (1.8 * num(m3_64122))))}; invoke(t147974, NM(276), SITE(89333), t147975, uint32_t(2)); }); });
(void)({ const Value t147976 = c2_64117; ({ const Value t147977[] = {x_64120, Value((num(y_64121) - (1.77 * num(m3_64122))))}; invoke(t147976, NM(276), SITE(89334), t147977, uint32_t(2)); }); });
(void)({ const Value t147978 = c2_64117; invoke(t147978, NM(204), SITE(89335), nullptr, uint32_t(0)); });
(void)({ const Value t147979 = TX(728); set(c2_64117, NM(27), t147979, SITE(89336)); t147979; });
(void)({ const Value t147980 = c2_64117; ({ const Value t147981[] = {Value((num(x_64120) - (0.28 * num(m3_64122)))), Value((num(y_64121) - (2.14 * num(m3_64122)))), Value((0.56 * num(m3_64122))), Value((0.08 * num(m3_64122)))}; invoke(t147980, NM(46), SITE(89337), t147981, uint32_t(4)); }); });
(void)({ const Value t147982 = c2_64117; ({ const Value t147983[] = {Value((num(x_64120) - (0.2 * num(m3_64122)))), Value((num(y_64121) - (2.5 * num(m3_64122)))), Value((0.4 * num(m3_64122))), Value((0.38 * num(m3_64122)))}; invoke(t147982, NM(46), SITE(89338), t147983, uint32_t(4)); }); });
for (Walk t147984(listed({Value(1.15), Value(1.38)})); t147984.next();) { Value b_64125 = t147984.now();
(void)({ const Value t147985 = c2_64117; ({ const Value t147986[] = {add(x_64120, Value((0.02 * num(m3_64122)))), Value((num(y_64121) - (num(b_64125) * num(m3_64122)))), Value(1.5), Value(1.5)}; invoke(t147985, NM(46), SITE(89339), t147986, uint32_t(4)); }); });
}
if (less(get(get(K2_64114, NM(207), SITE(89340)), NM(577), SITE(89341)), Value((-2.0)), 1)) {
{
(void)({ const Value t147987 = K2_64114; ({ const Value t147988[] = {add(get(q2_64115, NM(103), SITE(89342)), Value(1.6)), get(q2_64115, NM(522), SITE(89343)), ({ const Value t147989[] = {K2_64114, get(q2_64115, NM(532), SITE(89344)), made(SHAPE(124), {TX(1080), Value((-1.0))})}; call(G.kid_1299, undefined, t147989, uint32_t(3)); })}; invoke(t147987, NM(579), SITE(89345), t147988, uint32_t(3)); }); });
(void)({ const Value t147990 = K2_64114; ({ const Value t147991[] = {Value((num(get(q2_64115, NM(103), SITE(89346))) - 1.5)), get(q2_64115, NM(522), SITE(89347)), ({ const Value t147992[] = {K2_64114, add(get(q2_64115, NM(532), SITE(89348)), Value(1.0)), made(SHAPE(124), {TX(1417), Value(1.0)})}; call(G.kid_1299, undefined, t147992, uint32_t(3)); })}; invoke(t147990, NM(579), SITE(89349), t147991, uint32_t(3)); }); });
}
}
return undefined;
}
// elevated 44287
Value w9918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64740 = c[0]; Value i_64741 = c[1]; Value T6_64742 = c[2]; 
Value P15_64743 = f419(K2_64740, T6_64742, made(SHAPE(1523), {Value(1.0)})); Value g_64744 = listed({Value(96.0), Value(116.0), Value(104.0)}); double W9_64745 = 190.0; Value l_64746 = Value(array()); Value z_64747 = get(i_64741, NM(522), SITE(90707));
{ double a2_64749 = (-W9_64745);
for (; (a2_64749 <= W9_64745); (void)(a2_64749 = (a2_64749 + 16.0))) {
(void)({ const Value t150012 = l_64746; ({ const Value t150013[] = {listed({listed({Value(a2_64749), Value((truthy(get(get(K2_64740, NM(268), SITE(90708)), NM(1463), SITE(90709))) ? (-50.0) : 0.0))}), listed({Value(a2_64749), Value(5.2)})}), listed({listed({Value((a2_64749 - 2.4)), Value(5.2)}), listed({Value(a2_64749), Value(3.4)}), listed({Value((a2_64749 + 2.4)), Value(5.2)})})}; invoke(t150012, NM(2), SITE(90710), t150013, uint32_t(2)); }); });
} }
(void)({ const Value t150014 = P15_64743; ({ const Value t150015[] = {l_64746, g_64744, Value(Jmax(1.4, (0.5 * num(get(T6_64742, NM(302), SITE(90711))))))}; invoke(t150014, NM(210), SITE(90712), t150015, uint32_t(3)); }); });
Value x_64748 = ({ const Value t150016[] = {K2_64740, Value(1500.0), Value(11.0), ({ const Value t150017 = T6_64742; ({ const Value t150018[] = {Value(1.0)}; invoke(t150017, NM(61), SITE(90713), t150018, uint32_t(1)); }); }), Value((less(({ const Value t150019 = T6_64742; ({ const Value t150020[] = {Value(2.0)}; invoke(t150019, NM(61), SITE(90714), t150020, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run3_1037, undefined, t150016, uint32_t(5)); });
{ double e_64750 = 0.0;
for (; (e_64750 < 6.0); (e_64750 = (e_64750 + 1.0))) {
{
Value a2_64751 = add(x_64748, Value(((e_64750 - 3.0) * 13.2)));
if ((std::fabs(num(a2_64751)) > (W9_64745 + 60.0))) {
continue;
}
(void)({ const Value t150022 = P15_64743; ({ const Value t150023[] = {a2_64751, Value(7.0), Value(12.8), Value(3.4), listed({Value(222.0), Value(180.0), Value(52.0)})}; invoke(t150022, NM(488), SITE(90715), t150023, uint32_t(5)); }); });
(void)({ const Value t150024 = P15_64743; ({ const Value t150025[] = {add(a2_64751, Value(0.9)), Value(8.2), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.8), Value(1.3), Value(5.0), made(SHAPE(514), {Value(1.0)})}; invoke(t150024, NM(495), SITE(90716), t150025, uint32_t(10)); }); });
(void)({ const Value t150026 = P15_64743; ({ const Value t150027[] = {a2_64751, Value(7.0), Value(12.8), Value(0.7), listed({Value(70.0), Value(70.0), Value(66.0)}), Value(false)}; invoke(t150026, NM(488), SITE(90717), t150027, uint32_t(6)); }); });
(void)({ const Value t150028 = P15_64743; ({ const Value t150029[] = {add(a2_64751, Value(6.4)), Value(10.4), Value(6.0), Value(0.3), listed({Value(176.0), Value(176.0), Value(170.0)}), Value(false)}; invoke(t150028, NM(490), SITE(90718), t150029, uint32_t(6)); }); });
}
} }
(void)({ const Value t150030 = P15_64743; ({ const Value t150031[] = {Value((-W9_64745)), Value(5.2), Value((W9_64745 * 2.0)), Value(1.7), g_64744}; invoke(t150030, NM(488), SITE(90719), t150031, uint32_t(5)); }); });
(void)({ const Value t150032 = P15_64743; ({ const Value t150033[] = {listed({listed({Value((-W9_64745)), Value(5.2)}), listed({Value(W9_64745), Value(5.2)})}), listed({listed({Value((-W9_64745)), Value(6.9)}), listed({Value(W9_64745), Value(6.9)})}), Value(46.0), listed({Value(70.0), Value(88.0), Value(78.0)}), Value(0.6)}; invoke(t150032, NM(497), SITE(90720), t150033, uint32_t(5)); }); });
(void)({ z_64747; undefined; });
return undefined;
}
// ruin 44634
Value w9941(const Call& c) { (void)c;     Value K2_64953 = c[0]; Value i_64954 = c[1]; Value T6_64955 = c[2]; 
double g_64956 = (num(({ const Value t150646 = K2_64953; ({ const Value t150647[] = {Value(0.5), get(T6_64955, NM(302), SITE(91086))}; invoke(t150646, NM(34), SITE(91087), t150647, uint32_t(2)); }); })) * 1.2); Value P15_64957 = f419(K2_64953, T6_64955, made(SHAPE(1560), {Value(g_64956), Value((less(({ const Value t150648 = T6_64955; ({ const Value t150649[] = {Value(1.0)}; invoke(t150648, NM(61), SITE(91088), t150649, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_64958 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t150650 = P15_64957; ({ const Value t150651[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T6_64955, NM(1413), SITE(91089))}; invoke(t150650, NM(487), SITE(91090), t150651, uint32_t(2)); }); });
(void)({ const Value t150652 = P15_64957; ({ const Value t150653[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_64958}; invoke(t150652, NM(487), SITE(91091), t150653, uint32_t(2)); }); });
(void)({ const Value t150654 = P15_64957; ({ const Value t150655[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_64958}; invoke(t150654, NM(487), SITE(91092), t150655, uint32_t(2)); }); });
(void)({ const Value t150656 = P15_64957; ({ const Value t150657[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_64958}; invoke(t150656, NM(487), SITE(91093), t150657, uint32_t(2)); }); });
(void)({ const Value t150658 = P15_64957; ({ const Value t150659[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1564), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t150658, NM(495), SITE(91094), t150659, uint32_t(10)); }); });
(void)({ const Value t150660 = P15_64957; ({ const Value t150661[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1564), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t150660, NM(495), SITE(91095), t150661, uint32_t(10)); }); });
(void)({ const Value t150662 = P15_64957; ({ const Value t150663[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1564), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t150662, NM(495), SITE(91096), t150663, uint32_t(10)); }); });
(void)({ const Value t150664 = P15_64957; ({ const Value t150665[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t150664, NM(215), SITE(91097), t150665, uint32_t(2)); }); });
(void)({ const Value t150666 = P15_64957; ({ const Value t150667[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(225), Value(2.0)}; invoke(t150666, NM(500), SITE(91098), t150667, uint32_t(5)); }); });
(void)({ const Value t150668 = P15_64957; ({ const Value t150669[] = {Value(30.0), Value(0.0), Value(8.0), TX(225), Value(4.0)}; invoke(t150668, NM(500), SITE(91099), t150669, uint32_t(5)); }); });
(void)({ const Value t150670 = P15_64957; ({ const Value t150671[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_64957, NM(190), SITE(91100)), Value(0.8)}; invoke(t150670, NM(210), SITE(91101), t150671, uint32_t(3)); }); });
double t_64959 = (num(get(K2_64953, NM(507), SITE(91102))) * 3.0);
(void)({ const Value t150672 = P15_64957; ({ const Value t150673[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_64959))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_64959))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t150672, NM(487), SITE(91103), t150673, uint32_t(2)); }); });
(void)({ const Value t150674 = P15_64957; ({ const Value t150675[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t150674, NM(493), SITE(91104), t150675, uint32_t(3)); }); });
return undefined;
}
// shed 45233
Value w9996(const Call& c) { (void)c;     Value P15_65357 = c[0]; Value r4_65358 = c[1]; Value s2_65359 = c[2]; 
double w_65360 = (60.0 + (50.0 * num(({ const Value t151740[] = {Value(2.0)}; call(r4_65358, undefined, t151740, uint32_t(1)); })))); Value q2_65361 = ({ Value t151742 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t151742, double(i32((num(({ const Value t151741[] = {Value(3.0)}; call(r4_65358, undefined, t151741, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t151743 = P15_65357; ({ const Value t151744[] = {Value(((-w_65360) / 2.0)), Value((-1.0)), Value(w_65360), Value(10.0), Value(2.4), q2_65361, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t151743, NM(282), SITE(91723), t151744, uint32_t(8)); }); });
(void)({ const Value t151745 = P15_65357; ({ const Value t151746[] = {Value((((-w_65360) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_65360 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_65359, made(SHAPE(1564), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t151745, NM(495), SITE(91724), t151746, uint32_t(10)); }); });
if (less(({ const Value t151747[] = {Value(4.0)}; call(r4_65358, undefined, t151747, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t151748 = P15_65357; ({ const Value t151749[] = {Value(((w_65360 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t151748, NM(496), SITE(91725), t151749, uint32_t(6)); }); });
}
return undefined;
}
// mast 47481
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value i_66159 = c[0]; 
return Value(equal(({ const Value t153626[] = {TX(49), i_66159}; call(G.kindOf2_1242, undefined, t153626, uint32_t(2)); }), TX(176)));
}
// seats 50600
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value key7_67179 = c[0]; Value ride6_67180 = c[1]; Value bench2_67181 = c[2]; 
(void)({ const Value t155376 = ride6_67180; put(G.RIDER_1660, key7_67179, t155376); t155376; });
(void)eraseAt(G.RODE_1661, add(key7_67179, Value(0.0)));
(void)({ Value t155378 = G.BENCH_1651; ({ const Value t155377 = made(SHAPE(336), {bench2_67181}); put(t155378, key7_67179, t155377); t155377; }); });
return undefined;
}
// function 50652
Value w10406(const Call& c) { (void)c;   const Value a2_67200 = c.fn->held_()[0]; const Value b_67201 = c.fn->held_()[1]; const Value n3_67202 = c.fn->held_()[2]; const Value y_67203 = c.fn->held_()[3];  Value __67204 = c[0]; Value i_67205 = c[1]; 
return listed({add(a2_67200, Value(({ double t155424 = ((num(b_67201) - num(a2_67200)) * num(i_67205)); (t155424 / (num(n3_67202) - 1.0)); }))), y_67203});
}
// lorry 50822
Value w10428(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67260 = c[0]; 
return listed({G.CAB_1673, element(G.TRAILER_1680, r4_67260)});
}
// badge 52110
Value w10505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67553 = c[0]; 
(void)({ const Value t156358 = global(NM(50), SITE(94989)); ({ const Value t156359[] = {o_67553, ({ const Value t156360[] = {get(get(self, NM(807), SITE(94990)), NM(807), SITE(94991)), ({ const Value t156361[] = {get(get(self, NM(807), SITE(94992)), NM(4), SITE(94993)), get(o_67553, NM(103), SITE(94994))}; call(G.policeAt_1441, undefined, t156361, uint32_t(2)); })}; call(G.cop_1733, undefined, t156360, uint32_t(2)); })}; invoke(t156358, NM(55), SITE(94995), t156359, uint32_t(2)); }); });
return undefined;
}
// ok2 54054
bool f10702(Value c3_68559, Value top3_68549, Value no_68548, Value me_68523) { 
if ((less(c3_68559, Value((-0.1)), 0) || less(c3_68559, top3_68549, 1))) {
return false;
}
{ double i_68560 = 0.0;
for (; ({ double t158926 = i_68560; less(Value(t158926), lengthOf(no_68548, SITE(97554)), 0); }); (void)(i_68560 = (i_68560 + 3.0))) {
{
if ((less(c3_68559, add(element(no_68548, i_68560), Value(0.000001)), 1) && less(c3_68559, Value((num(element(no_68548, (i_68560 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_68523, add(element(no_68548, i_68560), Value(0.05)), 2) && less(c3_68559, Value((num(element(no_68548, (i_68560 + 1.0))) - 0.000001)), 3)) && ({ Value t158927 = element(no_68548, (i_68560 + 2.0)); less(t158927, Value((((num(element(no_68548, (i_68560 + 1.0))) - num(me_68523)) / 1.6) + 0.15)), 0); })) || ((less(me_68523, Value((num(element(no_68548, (i_68560 + 1.0))) - 0.05)), 3) && less(c3_68559, add(element(no_68548, i_68560), Value(0.000001)), 2)) && ({ Value t158928 = element(no_68548, (i_68560 + 2.0)); less(t158928, Value((((num(me_68523) - num(element(no_68548, i_68560))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// waits 54135
Value w10709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68605 = c[0]; Value t_68606 = c[1]; 
return ({ const bool t158961 = (less(t_68606, ({ const Value t158956 = self; ({ const Value t158957[] = {o_68605}; invoke(t158956, NM(1771), SITE(97584), t158957, uint32_t(1)); }); }), 1) && less(t_68606, Value(13.0), 0)); !t158961 ? Value(t158961) : ({ const Value t158959 = o_68605; Value t158958 = get(t158959, NM(3058), SITE(97585)); if (t158958.none()) { t158958 = Value(less(({ const Value t158960 = get(self, NM(807), SITE(97587)); invoke(t158960, NM(1391), SITE(97588), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t158959, NM(3058), t158958, SITE(97586)); } t158958; }); });
}
// within2 55017
Value w10771(const Call& c) { (void)c;     Value d_68993 = c[0]; Value l_68994 = c[1]; 
return Value((({ Value t160252 = element(l_68994, 0.0); less(t160252, element(l_68994, 1.0), 2); }) ? (less(d_68993, element(l_68994, 0.0), 3) && less(d_68993, element(l_68994, 1.0), 2)) : (less(d_68993, element(l_68994, 0.0), 3) || less(d_68993, element(l_68994, 1.0), 2))));
}
// function 57077
Value w10921(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value e_69793 = c.fn->held_()[0]; const Value j_69738 = c.fn->held_()[1]; Box* i_69797 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_69798 = c[0]; 
return ({ const Value t162836[] = {get(self, NM(516), SITE(101904)), add(Value(({ double t162837 = (G.SALT_1908 + 100.0); (t162837 + (num(e_69793) * 12.0)); })), q2_69798), j_69738, i_69797->v}; call(G.hash_268, undefined, t162836, uint32_t(4)); });
}
// function 57195
Value w10942(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value j_69738 = c.fn->held_()[3]; const Value line10_69749 = c.fn->held_()[4]; const double wide4_69863 = num(c.fn->held_()[5]); const Value w_69740 = c.fn->held_()[6]; const Value free4_69750 = c.fn->held_()[7]; const Value N8_69743 = c.fn->held_()[8]; const Value out10_69739 = c.fn->held_()[9];  Value h4_69922 = c[0]; 
double X0_69923 = (S03_69742 + ({ Value t163043 = ({ const Value t163042[] = {Value(0.0)}; call(h4_69922, undefined, t163042, uint32_t(1)); }); (num(t163043) * G.CELL8_1903); })); double l_69924 = (9.0 + (30.0 * Jpow(num(({ const Value t163044[] = {Value(1.0)}; call(h4_69922, undefined, t163044, uint32_t(1)); })), 1.3))); double c2_69925 = f10923(Value(X0_69923), ({ const Value t163045[] = {Value(2.0)}; call(h4_69922, undefined, t163045, uint32_t(1)); }), w_69740); double o0_69926 = (c2_69925 + (less(({ const Value t163049[] = {Value(3.0)}; call(h4_69922, undefined, t163049, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t163048 = (less(({ const Value t163046[] = {Value(4.0)}; call(h4_69922, undefined, t163046, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t163048 * (1.0 + (0.25 * num(({ const Value t163047[] = {Value(5.0)}; call(h4_69922, undefined, t163047, uint32_t(1)); }))))); })));
if (!truthy(f10930(Value(X0_69923), Value((X0_69923 + l_69924)), free4_69750, N8_69743))) {
return undefined;
}
Value p_69927 = Value(array());
double o_69928 = o0_69926;
{ double s2_69929 = 0.0;
for (; (s2_69929 <= l_69924); (void)(s2_69929 = ({ double t163055 = s2_69929; (t163055 + (1.6 + (1.4 * num(({ const Value t163050 = self; ({ const Value t163051[] = {Value(202.0), ({ double t163052 = (num(j_69738) * 8.0); add(Value(t163052), lengthOf(p_69927, SITE(101939))); }), ({ const Value t163053[] = {Value((num(({ const Value t163054[] = {Value(6.0)}; call(h4_69922, undefined, t163054, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163053, uint32_t(1)); })}; invoke(t163050, NM(140), SITE(101940), t163051, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t163057 = p_69927; ({ const Value t163058[] = {listed({Value((X0_69923 + s2_69929)), Value(o_69928)})}; invoke(t163057, NM(2), SITE(101941), t163058, uint32_t(1)); }); });
(void)(o_69928 = (o0_69926 + ({ double t163065 = (num(({ const Value t163059 = self; ({ const Value t163060[] = {Value(203.0), ({ double t163061 = (num(j_69738) * 8.0); add(Value(t163061), lengthOf(p_69927, SITE(101942))); }), ({ const Value t163062[] = {Value((num(({ const Value t163063[] = {Value(6.0)}; call(h4_69922, undefined, t163063, uint32_t(1)); })) * 999.0))}; call(G.floor_1910, undefined, t163062, uint32_t(1)); })}; invoke(t163059, NM(140), SITE(101943), t163060, uint32_t(3)); }); })) - 0.5); (t163065 * (less(({ const Value t163064[] = {Value(3.0)}; call(h4_69922, undefined, t163064, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f10914(p_69927, Value(wide4_69863), Value(0.5), undefined, out10_69739);
return undefined;
}
// function 57346
Value w10966(const Call& c) { Globals& G = *now_; (void)c;     Value v_70102 = c[0]; Value i_70103 = c[1]; 
return ({ const Value t163333[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_70103)) / num(v_70102))), Value(0.8), Value(1.5)}; call(G.clamp4_264, undefined, t163333, uint32_t(3)); });
}
// function 57401
Value w10980(const Call& c) { (void)c;     Value m3_70154 = c[0]; 
return get(m3_70154, NM(2201), SITE(102077));
}
// bikeRow 62277
Value w11228(const Call& c) { (void)c;     Value B14_70759 = c[0]; Value T6_70760 = c[1]; Value x_70761 = c[2]; Value n3_70762 = c[3]; 
{ double e_70763 = 0.0;
for (; less(Value(e_70763), n3_70762, 0); (e_70763 = (e_70763 + 1.0))) {
{
Value u_70764 = add(x_70761, Value((e_70763 * 1.05))); Value q2_70765 = ({ Value t164711 = listed({listed({Value(150.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(48.0), Value(54.0)}), listed({Value(96.0), Value(116.0), Value(134.0)})}); element(t164711, Jmod(e_70763, 3.0)); });
for (Walk t164712(listed({Value(0.0), Value(0.82)})); t164712.next();) { Value v_70766 = t164712.now();
(void)({ const Value t164713 = B14_70759; ({ const Value t164714[] = {add(u_70764, v_70766), Value(0.3), Value(0.3), ({ const Value t164715 = T6_70760; ({ const Value t164716[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; invoke(t164715, NM(892), SITE(102755), t164716, uint32_t(1)); }); })}; invoke(t164713, NM(349), SITE(102756), t164714, uint32_t(4)); }); });
}
(void)({ const Value t164717 = B14_70759; ({ const Value t164718[] = {listed({listed({add(u_70764, Value(0.1)), Value(0.5)}), listed({add(u_70764, Value(0.2)), Value(0.85)}), listed({add(u_70764, Value(0.62)), Value(0.8)}), listed({add(u_70764, Value(0.78)), Value(0.5)})}), ({ const Value t164719 = T6_70760; ({ const Value t164720[] = {q2_70765}; invoke(t164719, NM(892), SITE(102757), t164720, uint32_t(1)); }); })}; invoke(t164717, NM(509), SITE(102758), t164718, uint32_t(2)); }); });
(void)({ const Value t164721 = B14_70759; ({ const Value t164722[] = {listed({listed({listed({add(u_70764, Value(0.7)), Value(0.4)}), listed({add(u_70764, Value(0.5)), Value(1.12)}), listed({add(u_70764, Value(0.34)), Value(1.1)})})}), Value(1.2), Value(0.9), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t164721, NM(210), SITE(102759), t164722, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 63951
Value w11350(const Call& c) { (void)c;   const Value S44_71357 = c.fn->held_()[0]; const Value v_71363 = c.fn->held_()[1];  Value c2_71373 = c[0]; 
return ({ const Value t166745 = Value(function(w11351, "", 0, {S44_71357, c2_71373, v_71363}, 0)); call(t166745, undefined, nullptr, uint32_t(0)); });
}
// function 68403
static Sleeper g11433(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71599 = c[0]; 
Value s2_71600 = ({ const Value t168006 = S44_71599; ({ const Value t168007[] = {TX(13), TX(9)}; invoke(t168006, NM(1137), SITE(105172), t168007, uint32_t(2)); }); }); Value a2_71601 = ({ const Value t168008 = S44_71599; ({ const Value t168009[] = {({ const Value t168010 = S44_71599; ({ const Value t168011[] = {TX(1123), TX(1346), TX(53)}; invoke(t168010, NM(1137), SITE(105173), t168011, uint32_t(3)); }); }), s2_71600}; invoke(t168008, NM(1138), SITE(105174), t168009, uint32_t(2)); }); }); Value b_71602 = ({ const Value t168012 = S44_71599; ({ const Value t168013[] = {TX(776), get(a2_71601, NM(7), SITE(105175)), add(get(S44_71599, NM(522), SITE(105176)), Value(0.08)), made(SHAPE(345), {({ const Value t168014 = S44_71599; ({ const Value t168015[] = {TX(891), TX(1399), TX(654), TX(1286)}; invoke(t168014, NM(1137), SITE(105177), t168015, uint32_t(4)); }); }), ({ const Value t168016 = S44_71599; ({ const Value t168017[] = {Value(0.4)}; invoke(t168016, NM(124), SITE(105178), t168017, uint32_t(1)); }); })})}; invoke(t168012, NM(411), SITE(105179), t168013, uint32_t(4)); }); });
(void)({ const double t168018 = 4.0; set(a2_71601, NM(297), Value(t168018), SITE(105180)); t168018; });
(void)({ const Value t168021 = ({ const Value t168019 = S44_71599; ({ const Value t168020[] = {TX(654), TX(891)}; invoke(t168019, NM(1137), SITE(105181), t168020, uint32_t(2)); }); }); set(a2_71601, NM(597), t168021, SITE(105182)); t168021; });
(void)({ const double t168022 = 1.0; set(a2_71601, NM(590), Value(t168022), SITE(105183)); t168022; });
Value roll6_71603 = Value(function(w11434, "roll6", 2, {a2_71601, b_71602, S44_71599}, 0));
if (truthy(({ const Value t168023 = S44_71599; ({ const Value t168024[] = {Value(0.3)}; invoke(t168023, NM(124), SITE(105184), t168024, uint32_t(1)); }); }))) {
(void)({ const Value t168025 = S44_71599; ({ const Value t168026[] = {TX(1407), Value((-20.0)), a2_71601}; invoke(t168025, NM(1122), SITE(105185), t168026, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t168027[] = {get(S44_71599, NM(7), SITE(105186))}; call(roll6_71603, undefined, t168027, uint32_t(1)); })});
(void)({ const double t168028 = 0.0; set(a2_71601, NM(698), Value(t168028), SITE(105187)); t168028; });
(void)(co_await Each{({ const Value t168029 = a2_71601; ({ const Value t168030[] = {TX(637), Value(1.0)}; invoke(t168029, NM(1140), SITE(105188), t168030, uint32_t(2)); }); })});
(void)({ const Value t168031 = a2_71601; const Value t168033 = get(t168031, NM(7), SITE(105189)); const Value t168034 = add(t168033, Value(0.5)); set(t168031, NM(7), t168034, SITE(105190)); t168034; });
(void)(co_await Each{({ const Value t168035 = a2_71601; ({ const Value t168036[] = {TX(1125), ({ const Value t168037 = S44_71599; ({ const Value t168038[] = {Value(6.0), Value(10.0)}; invoke(t168037, NM(126), SITE(105191), t168038, uint32_t(2)); }); }), made(SHAPE(182), {TX(1263)})}; invoke(t168035, NM(1140), SITE(105192), t168036, uint32_t(3)); }); })});
if (truthy(({ const Value t168039 = S44_71599; ({ const Value t168040[] = {Value(0.4)}; invoke(t168039, NM(124), SITE(105193), t168040, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168041 = a2_71601; ({ const Value t168042[] = {TX(1572), ({ const Value t168043 = S44_71599; ({ const Value t168044[] = {Value(5.0), Value(12.0)}; invoke(t168043, NM(126), SITE(105194), t168044, uint32_t(2)); }); }), made(SHAPE(299), {TX(1583), Value((-1.0))})}; invoke(t168041, NM(1140), SITE(105195), t168042, uint32_t(3)); }); })});
(void)({ const Value t168045 = S44_71599; ({ const Value t168046[] = {TX(2291), Value((-26.0)), a2_71601}; invoke(t168045, NM(1122), SITE(105196), t168046, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t168047 = S44_71599; ({ const Value t168048[] = {Value(0.3)}; invoke(t168047, NM(124), SITE(105197), t168048, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168049 = a2_71601; ({ const Value t168050[] = {TX(1126), Value(7.0), made(SHAPE(182), {TX(1494)})}; invoke(t168049, NM(1140), SITE(105198), t168050, uint32_t(3)); }); })});
}
(void)({ const Value t168051 = get(b_71602, NM(7), SITE(105199)); set(a2_71601, NM(7), t168051, SITE(105200)); t168051; });
(void)(co_await Each{({ const Value t168052[] = {(equal(s2_71600, TX(13)) ? add(element(get(S44_71599, NM(545), SITE(105201)), 1.0), Value(3.0)) : Value((num(element(get(S44_71599, NM(545), SITE(105202)), 0.0)) - 3.0)))}; call(roll6_71603, undefined, t168052, uint32_t(1)); })});
co_return undefined;
}
Value w11433(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11433(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68630
static Sleeper g11450(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71646 = c[0]; 
Value a2_71647 = ({ const Value t168465 = S44_71646; ({ const Value t168466[] = {TX(1123), TX(13)}; invoke(t168465, NM(1138), SITE(105487), t168466, uint32_t(2)); }); }); Value b_71648 = ({ const Value t168467 = S44_71646; ({ const Value t168468[] = {TX(1346), TX(13)}; invoke(t168467, NM(1138), SITE(105488), t168468, uint32_t(2)); }); });
(void)({ const Value t168469 = b_71648; const Value t168471 = get(t168469, NM(7), SITE(105489)); const double t168472 = (num(t168471) - 1.0); set(t168469, NM(7), Value(t168472), SITE(105490)); t168472; });
(void)(co_await Each{({ const Value t168473 = S44_71646; ({ const Value t168474[] = {({ const Value t168475 = a2_71647; ({ const Value t168476[] = {Value((num(get(S44_71646, NM(7), SITE(105491))) - 0.6)), get(S44_71646, NM(522), SITE(105492))}; invoke(t168475, NM(1136), SITE(105493), t168476, uint32_t(2)); }); }), ({ const Value t168477 = b_71648; ({ const Value t168478[] = {add(get(S44_71646, NM(7), SITE(105494)), Value(0.6)), get(S44_71646, NM(522), SITE(105495))}; invoke(t168477, NM(1136), SITE(105496), t168478, uint32_t(2)); }); })}; invoke(t168473, NM(292), SITE(105497), t168474, uint32_t(2)); }); })});
(void)({ const double t168479 = 1.0; set(a2_71647, NM(370), Value(t168479), SITE(105498)); t168479; });
(void)({ const double t168480 = (-1.0); set(b_71648, NM(370), Value(t168480), SITE(105499)); t168480; });
(void)({ const Value t168481 = S44_71646; ({ const Value t168482[] = {TX(1383), Value((-20.0)), a2_71647}; invoke(t168481, NM(1122), SITE(105500), t168482, uint32_t(3)); }); });
{ double i_71649 = 0.0;
for (; (i_71649 < 4.0); (i_71649 = (i_71649 + 1.0))) {
(void)(co_await Each{({ const Value t168484 = S44_71646; ({ const Value t168485[] = {({ const Value t168486 = a2_71647; ({ const Value t168487[] = {(truthy(double(i32(i_71649) & i32(1.0))) ? TX(1383) : TX(1400)), ({ const Value t168488 = S44_71646; ({ const Value t168489[] = {Value(2.0), Value(4.0)}; invoke(t168488, NM(126), SITE(105501), t168489, uint32_t(2)); }); })}; invoke(t168486, NM(1140), SITE(105502), t168487, uint32_t(2)); }); }), ({ const Value t168490 = b_71648; ({ const Value t168491[] = {(truthy(double(i32(i_71649) & i32(1.0))) ? TX(1213) : TX(1383)), ({ const Value t168492 = S44_71646; ({ const Value t168493[] = {Value(2.0), Value(4.0)}; invoke(t168492, NM(126), SITE(105503), t168493, uint32_t(2)); }); })}; invoke(t168490, NM(1140), SITE(105504), t168491, uint32_t(2)); }); })}; invoke(t168484, NM(292), SITE(105505), t168485, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t168494 = S44_71646; ({ const Value t168495[] = {Value(0.6)}; invoke(t168494, NM(124), SITE(105506), t168495, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t168496 = S44_71646; ({ const Value t168497[] = {({ const Value t168498 = a2_71647; ({ const Value t168499[] = {TX(1241), Value(2.4)}; invoke(t168498, NM(1140), SITE(105507), t168499, uint32_t(2)); }); }), ({ const Value t168500 = b_71648; ({ const Value t168501[] = {TX(1400), Value(2.4), made(SHAPE(273), {Value(1.0)})}; invoke(t168500, NM(1140), SITE(105508), t168501, uint32_t(3)); }); })}; invoke(t168496, NM(292), SITE(105509), t168497, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168502 = a2_71647; ({ const Value t168503[] = {Value((num(get(b_71648, NM(7), SITE(105510))) - 0.45)), get(S44_71646, NM(522), SITE(105511))}; invoke(t168502, NM(1136), SITE(105512), t168503, uint32_t(2)); }); })});
(void)({ const double t168504 = (-1.0); set(b_71648, NM(370), Value(t168504), SITE(105513)); t168504; });
(void)(co_await Each{({ const Value t168505 = S44_71646; ({ const Value t168506[] = {({ const Value t168507 = a2_71647; ({ const Value t168508[] = {TX(1573), Value(3.5)}; invoke(t168507, NM(1140), SITE(105514), t168508, uint32_t(2)); }); }), ({ const Value t168509 = b_71648; ({ const Value t168510[] = {TX(1573), Value(3.5)}; invoke(t168509, NM(1140), SITE(105515), t168510, uint32_t(2)); }); })}; invoke(t168505, NM(292), SITE(105516), t168506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168511 = S44_71646; ({ const Value t168512[] = {({ const Value t168513 = a2_71647; ({ const Value t168514[] = {Value(1.0)}; invoke(t168513, NM(143), SITE(105517), t168514, uint32_t(1)); }); }), ({ const Value t168515 = b_71648; ({ const Value t168516[] = {Value(1.0)}; invoke(t168515, NM(143), SITE(105518), t168516, uint32_t(1)); }); })}; invoke(t168511, NM(292), SITE(105519), t168512, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t168517 = S44_71646; ({ const Value t168518[] = {({ const Value t168519 = b_71648; ({ const Value t168520[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t168519, NM(143), SITE(105520), t168520, uint32_t(2)); }); })}; invoke(t168517, NM(453), SITE(105521), t168518, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168521 = a2_71647; ({ const Value t168522[] = {TX(1386), Value(2.0)}; invoke(t168521, NM(1140), SITE(105522), t168522, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168523 = a2_71647; ({ const Value t168524[] = {TX(1213), Value(3.0)}; invoke(t168523, NM(1140), SITE(105523), t168524, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168525 = a2_71647; ({ const Value t168526[] = {Value(1.0), made(SHAPE(271), {Value(1.8)})}; invoke(t168525, NM(143), SITE(105524), t168526, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70623
Value w11628(const Call& c) { (void)c;   const Value late3_72177 = c.fn->held_()[0];  Value q2_72192 = c[0]; 
return Value(!truthy(({ const Value t170787 = late3_72177; ({ const Value t170788[] = {q2_72192}; invoke(t170787, NM(84), SITE(107418), t170788, uint32_t(1)); }); })));
}
// function 70826
Value w11672(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_72357 = c.fn->held_()[0]; const Value k_72358 = c.fn->held_()[1];  Value q2_72360 = c[0]; 
Value o_72361 = ({ const Value t171170[] = {q2_72360}; call(G.hx4_2219, undefined, t171170, uint32_t(1)); }); Value d_72362 = ({ const Value t171171 = K2_72357; ({ const Value t171172[] = {({ const Value t171173 = get(K2_72357, NM(207), SITE(107761)); ({ const Value t171174[] = {o_72361}; invoke(t171173, NM(193), SITE(107762), t171174, uint32_t(1)); }); }), get(get(K2_72357, NM(207), SITE(107763)), NM(104), SITE(107764)), Value((0.25 * num(get(get(K2_72357, NM(207), SITE(107765)), NM(65), SITE(107766)))))}; invoke(t171171, NM(480), SITE(107767), t171172, uint32_t(3)); }); });
return ({ const Value t171175 = K2_72357; ({ const Value t171176[] = {(truthy(k_72358) ? ({ const Value t171177 = K2_72357; ({ const Value t171178[] = {d_72362, listed({Value((num(element(o_72361, 0.0)) * 0.7)), Value((num(element(o_72361, 1.0)) * 0.63)), Value((num(element(o_72361, 2.0)) * 0.52))}), Value(({ double t171179 = (0.8 * num(k_72358)); (t171179 * num(get(get(K2_72357, NM(207), SITE(107768)), NM(65), SITE(107769)))); }))}; invoke(t171177, NM(480), SITE(107770), t171178, uint32_t(3)); }); }) : d_72362)}; invoke(t171175, NM(479), SITE(107771), t171176, uint32_t(1)); }); });
}
// stool 71045
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72550 = c[0]; Value a2_72551 = c[1]; Value x_72552 = c[2]; Value y_72553 = c[3]; Value m3_72554 = c[4]; Value t_72555 = c[5]; Value line10_72556 = c[6]; 
Value P15_72557 = ({ const Value t171444[] = {K2_72550, a2_72551, x_72552, y_72553, m3_72554, line10_72556}; call(G.pen2_2236, undefined, t171444, uint32_t(6)); });
(void)({ const Value t171445 = P15_72557; ({ const Value t171446[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t171447[] = {({ const Value t171448 = get(a2_72551, NM(792), SITE(107900)); truthy(t171448) ? t171448 : TX(1281); })}; call(t_72555, undefined, t171447, uint32_t(1)); })}; invoke(t171445, NM(509), SITE(107901), t171446, uint32_t(2)); }); });
return undefined;
}
// blink 71760
Value w11768(const Call& c) { (void)c;     Value c2_73023 = c[0]; Value x_73024 = c[1]; Value y_73025 = c[2]; Value o_73026 = c[3]; 
if ((Jmod(num(get(o_73026, NM(507), SITE(108636))), 1.1) < 0.12)) {
{
(void)({ const Value t172546 = ({ const Value t172544 = o_73026; ({ const Value t172545[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_73026, NM(65), SITE(108637))}; invoke(t172544, NM(479), SITE(108638), t172545, uint32_t(2)); }); }); set(c2_73023, NM(27), t172546, SITE(108639)); t172546; });
(void)({ const Value t172547 = c2_73023; ({ const Value t172548[] = {Value((num(x_73024) - 1.0)), add(y_73025, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t172547, NM(46), SITE(108640), t172548, uint32_t(4)); }); });
}
}
return undefined;
}
// word 72677
Value w11801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_73210 = c[0]; Value far8_73211 = c[1]; 
for (Walk t172900(({ const Value t172901 = get(self, NM(780), SITE(108968)); invoke(t172901, NM(1419), SITE(108969), nullptr, uint32_t(0)); })); t172900.next();) { Value g_73212 = t172900.now();
{
double d_73213 = (({ Value t172902 = get(g_73212, NM(103), SITE(108970)); (num(t172902) - num(get(g_73212, NM(295), SITE(108971)))); }) - num(s2_73210));
if (((d_73213 < (((-num(get(g_73212, NM(295), SITE(108972)))) * 2.0) - 6.0)) || less(Value(d_73213), get(self, NM(214), SITE(108973)), 1))) {
continue;
}
Value N8_73214 = get(get(g_73212, NM(1204), SITE(108974)), NM(91), SITE(108975)); Value one11_73215 = get(get(g_73212, NM(1204), SITE(108976)), NM(764), SITE(108977));
if ((!truthy(get(g_73212, NM(783), SITE(108978))) && !truthy(get(g_73212, NM(1785), SITE(108979))))) {
{
if (truthy(({ const Value t172903 = get(g_73212, NM(710), SITE(108980)); truthy(t172903) ? t172903 : Value(less(get(g_73212, NM(174), SITE(108981)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t172905 = get(g_73212, NM(710), SITE(108982)); truthy(t172905) ? t172905 : ({ const bool t172904 = !truthy(get(g_73212, NM(783), SITE(108983))); !t172904 ? Value(t172904) : get(g_73212, NM(2226), SITE(108984)); }); }))) {
return (((d_73213 > (-4.0)) && (d_73213 < 60.0)) ? listed({TX(12021), TX(3062)}) : null);
}
if ((d_73213 < 45.0)) {
return ((std::fabs(num(get(self, NM(296), SITE(108987)))) < 2.0) ? listed({(truthy(get(g_73212, NM(1233), SITE(108985))) ? glue({N8_73214, TX(67), (truthy(one11_73215) ? TX(3277) : TX(12022)), TX(12023)}) : glue({N8_73214, TX(12024)})), TX(3062)}) : listed({glue({TX(12025), ({ const Value t172906 = N8_73214; invoke(t172906, NM(2208), SITE(108986), nullptr, uint32_t(0)); }), TX(12026)}), TX(3031)}));
}
return listed({glue({N8_73214, TX(12027), ({ const Value t172907[] = {Value(d_73213)}; call(far8_73211, undefined, t172907, uint32_t(1)); })}), ((d_73213 < ({ double t172909 = (std::fabs(num(get(self, NM(296), SITE(108988)))) * 5.0); (t172909 + (({ Value t172908 = get(self, NM(296), SITE(108989)); (num(t172908) * num(get(self, NM(296), SITE(108990)))); }) / 9.0)); })) ? TX(3031) : TX(5299))});
}
}
return null;
}
// spanner 72967
Value w11871(const Call& c) { Globals& G = *now_; (void)c;      
return G.spanner_2463;
}
// function 73393
Value w11908(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73449 = c.fn->held_()[0]; const Value s2_73448 = c.fn->held_()[1]; const Value ph_73446 = c.fn->held_()[2]; const Value C7_73451 = c.fn->held_()[3]; const double reach9_73452 = num(c.fn->held_()[4]);  Value x_73454 = c[0]; Value y_73455 = c[1]; 
Value X_73456 = add(x_73454, Value((num(lean6_73449) * (num(y_73455) - 0.82)))); Value m3_73457 = ({ const Value t173292[] = {add(Value((num(X_73456) * 0.7)), s2_73448), Value(({ double t173293 = (num(y_73455) * 0.22); (t173293 + (num(ph_73446) * 0.05)); }))}; call(G.fb_2288, undefined, t173292, uint32_t(2)); }); Value n12_73458 = ({ const Value t173294[] = {add(Value((num(X_73456) * 1.6)), s2_73448), Value(({ double t173295 = (num(y_73455) * 0.13); (t173295 + (num(ph_73446) * 0.09)); }))}; call(G.fb_2288, undefined, t173294, uint32_t(2)); }); Value n22_73459 = ({ const Value t173296[] = {add(Value((num(X_73456) * 4.1)), s2_73448), Value(({ double t173297 = (num(y_73455) * 0.18); (t173297 + (num(ph_73446) * 0.14)); }))}; call(G.fb_2288, undefined, t173296, uint32_t(2)); }); Value b_73460 = ({ const Value t173298[] = {Value(({ double t173299 = (num(x_73454) * 1.9); (t173299 + (num(s2_73448) * 3.0)); })), Value(({ double t173300 = (num(y_73455) * 3.1); (t173300 + (num(ph_73446) * 0.04)); }))}; call(G.fb_2288, undefined, t173298, uint32_t(2)); }); Value b2_73461 = ({ const Value t173301[] = {add(Value((num(x_73454) * 5.2)), s2_73448), Value(({ double t173302 = (num(y_73455) * 7.3); (t173302 + (num(ph_73446) * 0.06)); }))}; call(G.fb_2288, undefined, t173301, uint32_t(2)); });
double v_73462 = 0.0; double cap5_73463 = 0.0;
for (Walk t173303(C7_73451); t173303.next();) { const Value t173304 = listOf(t173303.now()); Value c2_73466 = element(t173304, 0.0); Value w_73467 = element(t173304, 1.0); Value k_73468 = element(t173304, 2.0);
{
double d_73469 = ({ double t173305 = (num(X_73456) - num(c2_73466)); (t173305 / (num(w_73467) * (1.45 - (0.45 * num(y_73455))))); }); double e_73470 = ({ double t173306 = (num(x_73454) - num(c2_73466)); (t173306 / (num(w_73467) * 2.3)); }); double h4_73471 = ({ double t173308 = ({ double t173307 = (num(y_73455) - 0.845); (t173307 - (0.03 * num(b_73460))); }); (t173308 / (less(y_73455, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73461))))); });
(void)(v_73462 = ({ double t173309 = v_73462; Jmax(t173309, (num(k_73468) * std::exp((((-d_73469) * d_73469) * 1.2)))); }));
(void)(cap5_73463 = ({ double t173310 = cap5_73463; Jmax(t173310, (num(k_73468) * std::exp(((((-e_73470) * e_73470) * 1.6) - (h4_73471 * h4_73471))))); }));
}
}
(void)(v_73462 = ({ double t173314 = v_73462; (t173314 * num(({ const Value t173311[] = {Value(({ double t173313 = ({ double t173312 = (1.0 + (0.55 * num(m3_73457))); (t173312 + (0.3 * num(n12_73458))); }); (t173313 + (0.1 * num(n22_73459))); }))}; call(G.clamp4_264, undefined, t173311, uint32_t(1)); }))); }));
Value foot8_73464 = ((reach9_73452 > 0.0) ? ({ const Value t173315[] = {y_73455, Value((reach9_73452 * (0.6 + (0.8 * num(add(Value(0.5), n12_73458)))))), Value((reach9_73452 + 0.34))}; call(G.ease_267, undefined, t173315, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t173316[] = {y_73455, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t173316, uint32_t(3)); })))))); double up6_73465 = (1.0 - num(({ const Value t173317[] = {y_73455, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t173317, uint32_t(3)); })));
(void)(cap5_73463 = ({ Value t173322 = ({ const Value t173318[] = {Value(({ double t173320 = ({ double t173319 = cap5_73463; (t173319 + (0.35 * num(b_73460))); }); (t173320 + (0.14 * num(b2_73461))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t173318, uint32_t(3)); }); (num(t173322) * num(({ const Value t173321[] = {Value(cap5_73463), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t173321, uint32_t(3)); }))); }));
(void)(G.A_2290 = Value(({ double t173324 = (((0.62 * num(({ const Value t173323[] = {Value(v_73462), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t173323, uint32_t(3)); }))) * num(foot8_73464)) * up6_73465); Jmax(t173324, (0.92 * cap5_73463)); })));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173325[] = {Value(({ double t173327 = ({ double t173326 = (0.1 + ((0.62 * v_73462) * up6_73465)); (t173326 + (0.55 * cap5_73463)); }); (t173327 + (0.08 * num(n22_73459))); }))}; call(G.clamp4_264, undefined, t173325, uint32_t(1)); }));
return undefined;
}
// seeing 75137
Value w11994(const Call& c) { Globals& G = *now_; (void)c;     Value base11_74110 = c[0]; Value rain2_74111 = c[1]; Value snowy7_74112 = c[2]; Value fog_74113 = c[3]; Value sand3_74114 = c[4]; 
Value i_74115 = ({ const Value t174533[] = {rain2_74111}; call(G.mmh_2378, undefined, t174533, uint32_t(1)); });
double k_74116 = ({ double t174535 = ({ double t174534 = (3.912 / num(base11_74110)); (t174534 + (((1.0 - num(snowy7_74112)) * 0.00036) * Jpow(num(i_74115), 0.63))); }); (t174535 + ((num(snowy7_74112) * 0.009) * Jpow(num(rain2_74111), 1.5))); });
if (less(fog_74113, Value(0.0), 1)) {
(void)(k_74116 = ({ double t174539 = k_74116; (t174539 + ({ double t174538 = (num(({ const Value t174536[] = {fog_74113, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174536, uint32_t(3)); })) * 3.912); (t174538 / std::exp(num(({ const Value t174537[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_74113), 0.55))}; call(G.mix3_265, undefined, t174537, uint32_t(3)); })))); })); }));
}
if (less(sand3_74114, Value(0.0), 1)) {
(void)(k_74116 = ({ double t174543 = k_74116; (t174543 + ({ double t174542 = (num(({ const Value t174540[] = {sand3_74114, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174540, uint32_t(3)); })) * 3.912); (t174542 / std::exp(num(({ const Value t174541[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_74114), 0.6))}; call(G.mix3_265, undefined, t174541, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_74116));
}
// due 75224
Value w11999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!truthy(get(self, NM(294), SITE(109956))) && less(get(self, NM(2600), SITE(109957)), Value(0.0), 1)) && less(get(self, NM(125), SITE(109958)), Value(1.0), 0)) && less(get(self, NM(604), SITE(109959)), Value(30.0), 0)));
}
// soak 75633
Value w12028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74277 = c[0]; Value o_74278 = c[1]; Value rate_74279 = c[2]; 
Value g_74280 = get(self, NM(611), SITE(110578)); Value T6_74281 = get(o_74278, NM(608), SITE(110579)); double m3_74282 = ({ double t175290 = (num(dt_74277) / 60.0); (t175290 * num(({ const Value t175289[] = {rate_74279, Value(12.0), Value(90.0)}; call(G.clamp4_264, undefined, t175289, uint32_t(3)); }))); }); bool dry6_74283 = !!truthy(get(o_74278, NM(695), SITE(110580))); Value r4_74284 = (dry6_74283 ? Value(0.0) : get(o_74278, NM(542), SITE(110581))); double liquid_74285 = ({ Value t175292 = ({ const Value t175291[] = {r4_74284}; call(G.mmh_2378, undefined, t175291, uint32_t(1)); }); (num(t175292) * (1.0 - num(get(o_74278, NM(1111), SITE(110582))))); }); double I2_74286 = (liquid_74285 + Jmin(2.6, (({ Value t175293 = get(g_74280, NM(2954), SITE(110583)); (num(t175293) * Jmax(0.0, (num(T6_74281) - 0.5))); }) * 0.3))); Value was_74287 = ({ const Value t175295 = ({ const bool t175294 = equal(get(self, NM(219), SITE(110584)), TX(3549)); !t175294 ? Value(t175294) : get(o_74278, NM(734), SITE(110585)); }); truthy(t175295) ? t175295 : Value(0.0); });
double aim3_74288 = ({ Value t175297 = ({ const Value t175296[] = {Value(I2_74286)}; call(G.film_2384, undefined, t175296, uint32_t(1)); }); double t175298 = (num(was_74287) * 0.2); double t175299 = ((less(get(o_74278, NM(1255), SITE(110587)), Value(0.5), 1) && less(T6_74281, Value(0.0), 1)) ? (0.02 * num(get(o_74278, NM(1255), SITE(110586)))) : 0.0); Jmax(Jmax(Jmax(num(t175297), t175298), t175299), ((less(get(g_74280, NM(486), SITE(110589)), Value(0.1), 1) && less(T6_74281, Value((-4.0)), 1)) ? (0.1 * num(get(g_74280, NM(486), SITE(110588)))) : 0.0)); });
if (less(Value(aim3_74288), get(g_74280, NM(744), SITE(110590)), 1)) {
(void)({ const Value t175300 = g_74280; const Value t175302 = get(t175300, NM(744), SITE(110591)); const Value t175303 = add(t175302, Value(({ double t175304 = (aim3_74288 - num(get(g_74280, NM(744), SITE(110592)))); (t175304 * (1.0 - std::exp(((-num(dt_74277)) / 11.0)))); }))); set(t175300, NM(744), t175303, SITE(110593)); t175303; });
} else {
{
if (less(get(g_74280, NM(744), SITE(110594)), Value(0.25), 1)) {
(void)({ const Value t175305 = g_74280; const Value t175307 = get(t175305, NM(744), SITE(110595)); const double t175308 = (num(t175307) - ({ double t175309 = ((num(get(g_74280, NM(744), SITE(110596))) - Jmax(0.25, aim3_74288)) + 0.01); (t175309 * (1.0 - std::exp(((-num(dt_74277)) / 22.0)))); })); set(t175305, NM(744), Value(t175308), SITE(110597)); t175308; });
}
(void)({ const double t175313 = Jmax(aim3_74288, ({ Value t175312 = get(g_74280, NM(744), SITE(110598)); (num(t175312) - ({ double t175311 = (({ double t175310 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T6_74281))))) * (1.0 + (0.1 * num(get(o_74278, NM(541), SITE(110599)))))); (t175310 * (1.0 - (0.5 * num(get(o_74278, NM(551), SITE(110600)))))); }) * m3_74282); (t175311 * (less(get(self, NM(1164), SITE(110601)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_74280, NM(744), Value(t175313), SITE(110602)); t175313; });
}
}
(void)({ const Value t175317 = ({ const Value t175314[] = {Value(({ Value t175316 = ({ Value t175315 = get(g_74280, NM(769), SITE(110603)); add(t175315, Value(((((I2_74286 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_74280, NM(769), SITE(110604))) - 1.2)))) * m3_74282))); }); (num(t175316) - (((0.004 + (0.0004 * Jmax(0.0, num(T6_74281)))) * (less(get(g_74280, NM(769), SITE(110605)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_74282)); })), Value(0.0), Value(12.0)}; call(G.clamp4_264, undefined, t175314, uint32_t(3)); }); set(g_74280, NM(769), t175317, SITE(110606)); t175317; });
(void)({ const Value t175319 = ({ const Value t175318[] = {add(get(g_74280, NM(493), SITE(110607)), Value((((Jmax(0.0, (I2_74286 - 24.0)) / 60.0) - 0.12) * m3_74282))), Value(0.0), Value(26.0)}; call(G.clamp4_264, undefined, t175318, uint32_t(3)); }); set(g_74280, NM(493), t175319, SITE(110608)); t175319; });
double fall3_74289 = ((5.0 * Jpow(num(r4_74284), 1.4)) * num(get(o_74278, NM(1111), SITE(110609))));
(void)({ const Value t175325 = ({ const Value t175320[] = {Value((({ double t175324 = ({ Value t175321 = add(get(g_74280, NM(2954), SITE(110610)), Value(((fall3_74289 / 60.0) * m3_74282))); (num(t175321) - ((Jmax(0.0, (num(T6_74281) - 0.5)) * 0.06) * m3_74282)); }); (t175324 - ((({ Value t175323 = get(g_74280, NM(2954), SITE(110611)); (num(t175323) * num(({ const Value t175322[] = {T6_74281, Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t175322, uint32_t(3)); }))); }) * num(dt_74277)) / 22.0)); }) - (truthy(liquid_74285) ? ((liquid_74285 * 0.004) * m3_74282) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp4_264, undefined, t175320, uint32_t(3)); }); set(g_74280, NM(2954), t175325, SITE(110612)); t175325; });
(void)({ const Value t175329 = ({ const Value t175326[] = {({ Value t175328 = get(g_74280, NM(486), SITE(110613)); add(t175328, Value((((((fall3_74289 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t175327[] = {Value((num(T6_74281) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp4_264, undefined, t175327, uint32_t(3)); })) / 25.0)) * num(dt_74277)))); })}; call(G.clamp4_264, undefined, t175326, uint32_t(1)); }); set(g_74280, NM(486), t175329, SITE(110614)); t175329; });
(void)({ const Value t175333 = ({ const Value t175330[] = {({ Value t175332 = get(g_74280, NM(3191), SITE(110615)); add(t175332, Value(((equal(get(self, NM(219), SITE(110616)), TX(12035)) && less(T6_74281, Value(0.0), 0)) ? (num(dt_74277) / 40.0) : ({ double t175331 = ((-num(dt_74277)) / 90.0); (t175331 - ((Jmax(0.0, num(T6_74281)) * num(dt_74277)) / 60.0)); })))); })}; call(G.clamp4_264, undefined, t175330, uint32_t(1)); }); set(g_74280, NM(3191), t175333, SITE(110617)); t175333; });
double most2_74290 = (less(get(g_74280, NM(3191), SITE(110619)), Value(0.3), 1) ? 0.34 : (less(get(g_74280, NM(486), SITE(110618)), Value(0.35), 1) ? 0.1 : 0.55));
(void)({ const Value t175340 = ({ const Value t175334[] = {Value(((less(T6_74281, Value((-0.5)), 0) && less(get(g_74280, NM(3189), SITE(110627)), Value(most2_74290), 1)) ? Jmax(most2_74290, ({ Value t175335 = get(g_74280, NM(3189), SITE(110620)); (num(t175335) - (num(dt_74277) / 40.0)); })) : ({ double t175339 = Jmax(most2_74290, num(get(g_74280, NM(3189), SITE(110621)))); Jmin(t175339, num(({ Value t175338 = get(g_74280, NM(3189), SITE(110622)); add(t175338, Value((less(T6_74281, Value((-0.5)), 0) ? (((less(get(g_74280, NM(744), SITE(110624)), Value(0.04), 1) || less(get(g_74280, NM(3191), SITE(110625)), Value(0.3), 1)) || less(get(g_74280, NM(486), SITE(110626)), Value(0.5), 1)) ? ({ double t175336 = (num(dt_74277) / 80.0); (t175336 * (less(get(g_74280, NM(3191), SITE(110623)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_74277)) / 300.0)) : (((-num(({ const Value t175337[] = {T6_74281, Value(0.3), Value(0.9)}; call(G.clamp4_264, undefined, t175337, uint32_t(3)); }))) * num(dt_74277)) / 12.0)))); }))); }))), Value(0.0), Value(0.55)}; call(G.clamp4_264, undefined, t175334, uint32_t(3)); }); set(g_74280, NM(3189), t175340, SITE(110628)); t175340; });
if ((less(T6_74281, Value((-1.0)), 0) && !truthy(liquid_74285))) {
(void)({ const double t175342 = Jmax(0.0, ({ Value t175341 = get(g_74280, NM(744), SITE(110629)); (num(t175341) - (num(dt_74277) / 200.0)); })); set(g_74280, NM(744), Value(t175342), SITE(110630)); t175342; });
}
{
double u_74291 = ({ double t175347 = (0.96 * num(({ const Value t175343[] = {Value(({ Value t175344 = get(g_74280, NM(486), SITE(110631)); Jmax(num(t175344), (num(get(g_74280, NM(2954), SITE(110632))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_267, undefined, t175343, uint32_t(3)); }))); double t175348 = (0.92 * num(({ const Value t175345[] = {get(o_74278, NM(1286), SITE(110633)), Value(0.34), Value(0.8)}; call(G.ease_267, undefined, t175345, uint32_t(3)); }))); Jmax(Jmax(t175347, t175348), (0.42 * num(({ const Value t175346[] = {get(o_74278, NM(1466), SITE(110634)), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t175346, uint32_t(3)); })))); });
(void)({ const double t175351 = (less(Value(u_74291), get(g_74280, NM(1274), SITE(110638)), 1) ? Jmin(u_74291, num(({ Value t175349 = get(g_74280, NM(1274), SITE(110635)); add(t175349, Value((num(dt_74277) / (less(get(self, NM(1164), SITE(110636)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_74291, ({ Value t175350 = get(g_74280, NM(1274), SITE(110637)); (num(t175350) - (num(dt_74277) / 80.0)); }))); set(g_74280, NM(1274), Value(t175351), SITE(110639)); t175351; });
}
(void)({ const Value t175355 = ({ const Value t175352[] = {Value(({ Value t175354 = ({ Value t175353 = get(g_74280, NM(564), SITE(110640)); add(t175353, Value((dry6_74283 ? 0.0 : (less(get(o_74278, NM(564), SITE(110642)), Value(0.15), 1) ? ((num(get(o_74278, NM(564), SITE(110641))) * num(dt_74277)) / 45.0) : ((-num(dt_74277)) / 220.0))))); }); (num(t175354) - ((num(r4_74284) * num(dt_74277)) / 30.0)); }))}; call(G.clamp4_264, undefined, t175352, uint32_t(1)); }); set(g_74280, NM(564), t175355, SITE(110643)); t175355; });
return undefined;
}
// dent 75684
Value w12032(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74302 = c[0]; 
Value h4_74303 = Value(function(w12033, "h4", 1, {i_74302, self}, 2)); Value w_74304 = get(self, NM(515), SITE(110672)); double s2_74305 = ({ double t175388 = ((num(i_74302) * G.CELL10_2379) + 8.0); (t175388 + ({ double t175387 = (G.CELL10_2379 - 16.0); (t175387 * num(({ const Value t175386[] = {Value(2102.0)}; call(h4_74303, undefined, t175386, uint32_t(1)); }))); })); }); Value r4_74306 = ({ const Value t175389[] = {Value(2104.0)}; call(h4_74303, undefined, t175389, uint32_t(1)); }); Value q2_74307 = ({ const Value t175390 = w_74304; ({ const Value t175391[] = {Value(s2_74305)}; invoke(t175390, NM(661), SITE(110673), t175391, uint32_t(1)); }); }); double right3_74308 = ({ double t175393 = G.OURS_289; (t175393 - num(({ const Value t175392[] = {q2_74307}; call(G.nearOf_298, undefined, t175392, uint32_t(1)); }))); }); double left_74309 = ({ double t175395 = G.OURS_289; (t175395 - num(({ const Value t175394[] = {q2_74307}; call(G.farOf_299, undefined, t175394, uint32_t(1)); }))); });
if (truthy(({ const Value t175409 = ({ const Value t175400 = lengthOf(({ const Value t175396 = w_74304; ({ const Value t175397[] = {Value((s2_74305 - 8.0)), Value((s2_74305 + 8.0)), TX(61)}; invoke(t175396, NM(100), SITE(110674), t175397, uint32_t(3)); }); }), SITE(110675)); truthy(t175400) ? t175400 : lengthOf(({ const Value t175398 = w_74304; ({ const Value t175399[] = {Value((s2_74305 - 8.0)), Value((s2_74305 + 8.0)), TX(592)}; invoke(t175398, NM(100), SITE(110676), t175399, uint32_t(3)); }); }), SITE(110677)); }); truthy(t175409) ? t175409 : ({ const Value t175401 = regex(TX(12060), ""); ({ const Value t175402[] = {({ const Value t175408 = ({ Value t175404; t175404 = ({ const Value t175405 = w_74304; const Value t175406 = get(t175405, NM(93), SITE(110678)); if (t175406.none()) goto L175403; ({ const Value t175407[] = {Value(s2_74305)}; call(t175406, t175405, t175407, uint32_t(1)); }); }); L175403: t175404; }); truthy(t175408) ? t175408 : TX(2); })}; invoke(t175401, NM(72), SITE(110679), t175402, uint32_t(1)); }); }); }))) {
return null;
}
double edge8_74310 = (((less(r4_74306, Value(0.5), 1) && less(r4_74306, Value(0.74), 0)) && (right3_74308 < 2.6)) ? 1.0 : (less(r4_74306, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_74311 = (1.15 + (1.35 * Jpow(num(({ const Value t175410[] = {Value(2103.0)}; call(h4_74303, undefined, t175410, uint32_t(1)); })), 0.8))); double W9_74312 = Jmin((truthy(edge8_74310) ? (0.52 + (0.18 * num(({ const Value t175411[] = {Value(2105.0)}; call(h4_74303, undefined, t175411, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t175412[] = {Value(2105.0)}; call(h4_74303, undefined, t175412, uint32_t(1)); }))))), (L5_74311 * 0.5)); double way4_74314 = (less(({ const Value t175413[] = {Value(2107.0)}; call(h4_74303, undefined, t175413, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_74315 = (({ Value t175418 = ({ const Value t175414 = w_74304; ({ const Value t175415[] = {Value((s2_74305 + 4.0))}; invoke(t175414, NM(42), SITE(110680), t175415, uint32_t(1)); }); }); less(t175418, ({ const Value t175416 = w_74304; ({ const Value t175417[] = {Value((s2_74305 - 4.0))}; invoke(t175416, NM(42), SITE(110681), t175417, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_74316 = (less(({ const Value t175419[] = {Value(2108.0)}; call(h4_74303, undefined, t175419, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_74317 = ((way4_74314 * L5_74311) * num(f12034(2109.0, 0.05, 0.2, h4_74303))); double y12_74318 = (y02_74317 - ((way4_74314 * L5_74311) * num(f12034(2110.0, 0.52, 0.68, h4_74303)))); double y2_74319 = (y02_74317 + ((way4_74314 * L5_74311) * num(f12034(2111.0, 0.42, 0.56, h4_74303)))); double side8_74320 = ((edge8_74310 * W9_74312) * 0.55);
Value B14_74321 = listed({Value((side8_74320 + (W9_74312 * num(f12034(2112.0, (-0.12), 0.12, h4_74303))))), Value(y02_74317), Value((W9_74312 * num(f12034(2113.0, 0.74, 0.88, h4_74303)))), Value((L5_74311 * num(f12034(2114.0, 0.36, 0.46, h4_74303)))), Value((truthy(edge8_74310) ? (side8_74320 - ((edge8_74310 * W9_74312) * 0.1)) : ((off3_74316 * W9_74312) * num(f12034(2115.0, 0.3, 0.55, h4_74303))))), Value(y12_74318), Value((W9_74312 * num(f12034(2116.0, 0.42, 0.62, h4_74303)))), Value((L5_74311 * num(f12034(2117.0, 0.22, 0.32, h4_74303)))), Value((truthy(edge8_74310) ? (side8_74320 + ((edge8_74310 * W9_74312) * 0.1)) : (((-off3_74316) * W9_74312) * num(f12034(2118.0, 0.35, 0.62, h4_74303))))), Value(y2_74319), Value((W9_74312 * num(f12034(2119.0, 0.32, 0.5, h4_74303)))), Value((L5_74311 * num(f12034(2120.0, 0.15, 0.25, h4_74303)))), Value((side8_74320 + ((off3_74316 * W9_74312) * num(f12034(2121.0, 0.05, 0.3, h4_74303))))), Value(((end2_74315 * L5_74311) * num(f12034(2122.0, 0.78, 0.92, h4_74303)))), f12034(2123.0, 0.13, 0.19, h4_74303), Value((L5_74311 * num(f12034(2124.0, 0.22, 0.34, h4_74303))))});
double cut3_74322 = (edge8_74310 * W9_74312); double x_74323 = (truthy(edge8_74310) ? ((edge8_74310 > 0.0) ? ((right3_74308 - 0.04) - W9_74312) : ((left_74309 + 0.04) + W9_74312)) : Jmax((left_74309 + (W9_74312 * 1.25)), Jmin((right3_74308 - (W9_74312 * 1.25)), (less(r4_74306, Value(0.27), 0) ? 0.78 : (less(r4_74306, Value(0.5), 0) ? (-0.78) : (less(r4_74306, Value(0.74), 0) ? 0.85 : ({ double t175420 = (-G.LANE_288); (t175420 + (less(r4_74306, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t175421 = listOf(f957(B14_74321)); Value len3_74324 = element(t175421, 0.0); Value wide4_74325 = element(t175421, 1.0);
if (truthy(({ const Value t175424 = ({ const Value t175422 = self; ({ const Value t175423[] = {Value((s2_74305 - num(len3_74324))), add(Value(s2_74305), len3_74324)}; invoke(t175422, NM(3220), SITE(110682), t175423, uint32_t(2)); }); }); ({ const Value t175425[] = {Value(function(w12035, "", 1, {Value(x_74323), wide4_74325}, 2))}; invoke(t175424, NM(73), SITE(110683), t175425, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1855), {i_74302, Value(s2_74305), Value(x_74323), len3_74324, wide4_74325, Value((0.6 + (5.0 * num(({ const Value t175426[] = {Value(2101.0)}; call(h4_74303, undefined, t175426, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t175427[] = {Value(2106.0)}; call(h4_74303, undefined, t175427, uint32_t(1)); })))), Value(cut3_74322), B14_74321, B14_74321, Value((-1.0)), Value(0.0)});
}
// paper 76148
Value w12075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74497 = c[0]; Value e_74498 = c[1]; Value c2_74499 = c[2]; Value P15_74500 = c[3]; Value t_74501 = c[4]; 
(void)({ const Value t175936 = ({ const Value t175935[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74500, undefined, t175935, uint32_t(1)); }); set(c2_74499, NM(27), t175936, SITE(111101)); t175936; });
{ double i_74502 = 0.0;
for (; (i_74502 < 3.0); (i_74502 = (i_74502 + 1.0))) {
{
double a2_74503 = ({ double t175938 = (num(t_74501) * (5.0 + i_74502)); (t175938 + (i_74502 * 2.0)); }); double x_74504 = (((-i_74502) * 1.1) + (0.4 * std::sin((a2_74503 * 0.5)))); double y_74505 = (0.5 * std::sin(((a2_74503 * 0.7) + i_74502)));
(void)({ const Value t175939 = c2_74499; invoke(t175939, NM(119), SITE(111102), nullptr, uint32_t(0)); });
(void)({ const Value t175940 = c2_74499; ({ const Value t175941[] = {Value((x_74504 - (0.24 * std::cos(a2_74503)))), Value((y_74505 - 0.15))}; invoke(t175940, NM(326), SITE(111103), t175941, uint32_t(2)); }); });
(void)({ const Value t175942 = c2_74499; ({ const Value t175943[] = {Value((x_74504 + (0.24 * std::cos(a2_74503)))), Value(((y_74505 - 0.15) + (0.2 * std::sin(a2_74503))))}; invoke(t175942, NM(276), SITE(111104), t175943, uint32_t(2)); }); });
(void)({ const Value t175944 = c2_74499; ({ const Value t175945[] = {Value((x_74504 + (0.2 * std::cos(a2_74503)))), Value((y_74505 + 0.2))}; invoke(t175944, NM(276), SITE(111105), t175945, uint32_t(2)); }); });
(void)({ const Value t175946 = c2_74499; ({ const Value t175947[] = {Value((x_74504 - (0.24 * std::cos(a2_74503)))), Value(((y_74505 + 0.16) - (0.2 * std::sin(a2_74503))))}; invoke(t175946, NM(276), SITE(111106), t175947, uint32_t(2)); }); });
(void)({ const Value t175948 = c2_74499; invoke(t175948, NM(277), SITE(111107), nullptr, uint32_t(0)); });
(void)({ const Value t175949 = c2_74499; invoke(t175949, NM(204), SITE(111108), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// held 76595
Value w12106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74635 = c[0]; Value x_74636 = c[1]; Value y_74637 = c[2]; Value m3_74638 = c[3]; Value o_74639 = c[4]; 
const Value t176593 = K2_74635; needObject(t176593); Value c2_74640 = get(t176593, NM(186), SITE(111549)); Value here3_74641 = get(t176593, NM(504), SITE(111550)); Value time_74642 = get(t176593, NM(507), SITE(111551)); Value d_74643 = ({ const Value t176594 = get(o_74639, NM(370), SITE(111552)); truthy(t176594) ? t176594 : Value(1.0); }); Value k_74644 = ({ const Value t176595 = get(o_74639, NM(152), SITE(111553)); truthy(t176595) ? t176595 : Value(1.0); });
if (truthy(get(o_74639, NM(791), SITE(111554)))) {
{
Value w_74645 = ({ const Value t176596[] = {Value(((-num(get(here3_74641, NM(505), SITE(111555)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_264, undefined, t176596, uint32_t(3)); }); double sh4_74646 = (equal(get(o_74639, NM(791), SITE(111556)), Value(2.0)) ? (0.12 * std::sin(({ double t176597 = (num(time_74642) * 17.0); (t176597 + (num(x_74636) * 0.01)); }))) : 0.0);
(void)({ const Value t176598 = c2_74640; invoke(t176598, NM(35), SITE(111557), nullptr, uint32_t(0)); });
(void)({ const Value t176599 = c2_74640; ({ const Value t176600[] = {add(x_74636, Value((((num(d_74643) * 0.2) * num(m3_74638)) * num(k_74644)))), Value((num(y_74637) - (((equal(get(o_74639, NM(361), SITE(111558)), TX(1324)) ? 0.98 : 1.32) * num(m3_74638)) * num(k_74644))))}; invoke(t176599, NM(187), SITE(111559), t176600, uint32_t(2)); }); });
(void)({ const Value t176601 = c2_74640; ({ const Value t176602[] = {Value((((-num(w_74645)) * 0.6) + sh4_74646))}; invoke(t176601, NM(279), SITE(111560), t176602, uint32_t(1)); }); });
(void)({ const Value t176603 = c2_74640; ({ const Value t176604[] = {Value(({ double t176607 = (num(m3_74638) * num(k_74644)); (t176607 * num(({ const Value t176605[] = {Value(0.12), Value(1.0), ({ const Value t176606 = get(o_74639, NM(137), SITE(111561)); !t176606.none() ? t176606 : Value(1.0); })}; call(G.mix3_265, undefined, t176605, uint32_t(3)); }))); })), Value(((-num(m3_74638)) * num(k_74644)))}; invoke(t176603, NM(188), SITE(111562), t176604, uint32_t(2)); }); });
(void)({ const Value t176608 = c2_74640; const Value t176610 = get(t176608, NM(30), SITE(111563)); const double t176611 = (num(t176610) * num(({ const Value t176612[] = {({ const Value t176613 = get(o_74639, NM(137), SITE(111564)); !t176613.none() ? t176613 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_267, undefined, t176612, uint32_t(3)); }))); set(t176608, NM(30), Value(t176611), SITE(111565)); t176611; });
(void)({ const Value t176615 = ({ const Value t176614 = TX(225); set(c2_74640, NM(325), t176614, SITE(111566)); t176614; }); set(c2_74640, NM(303), t176615, SITE(111567)); t176615; });
(void)({ const double t176616 = (1.0 / num(m3_74638)); set(c2_74640, NM(290), Value(t176616), SITE(111568)); t176616; });
(void)({ const Value t176617 = get(K2_74635, NM(190), SITE(111569)); set(c2_74640, NM(289), t176617, SITE(111570)); t176617; });
Value col_74647 = ({ const Value t176618 = K2_74635; ({ const Value t176619[] = {({ const Value t176620 = K2_74635; ({ const Value t176621[] = {({ const Value t176622 = get(K2_74635, NM(207), SITE(111571)); ({ const Value t176623[] = {({ const Value t176624 = K2_74635; ({ const Value t176625[] = {get(o_74639, NM(591), SITE(111572))}; invoke(t176624, NM(1602), SITE(111573), t176625, uint32_t(1)); }); })}; invoke(t176622, NM(193), SITE(111574), t176623, uint32_t(1)); }); }), get(get(K2_74635, NM(207), SITE(111575)), NM(104), SITE(111576)), Value((0.3 * num(get(get(K2_74635, NM(207), SITE(111577)), NM(65), SITE(111578)))))}; invoke(t176620, NM(480), SITE(111579), t176621, uint32_t(3)); }); })}; invoke(t176618, NM(479), SITE(111580), t176619, uint32_t(1)); }); });
(void)({ const Value t176626 = c2_74640; invoke(t176626, NM(119), SITE(111581), nullptr, uint32_t(0)); });
(void)({ const Value t176627 = c2_74640; ({ const Value t176628[] = {Value(0.0), Value((-0.12))}; invoke(t176627, NM(326), SITE(111582), t176628, uint32_t(2)); }); });
(void)({ const Value t176629 = c2_74640; ({ const Value t176630[] = {Value(0.0), Value(0.85)}; invoke(t176629, NM(276), SITE(111583), t176630, uint32_t(2)); }); });
(void)({ const Value t176631 = c2_74640; invoke(t176631, NM(291), SITE(111584), nullptr, uint32_t(0)); });
if (equal(get(o_74639, NM(791), SITE(111585)), Value(2.0))) {
{
(void)({ const Value t176632 = c2_74640; ({ const Value t176633[] = {Value(0.0), Value(0.85)}; invoke(t176632, NM(187), SITE(111586), t176633, uint32_t(2)); }); });
(void)({ const Value t176634 = self; ({ const Value t176635[] = {c2_74640, col_74647, Value(0.0)}; invoke(t176634, NM(705), SITE(111587), t176635, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t176636 = c2_74640; ({ const Value t176637[] = {Value(0.0), Value(0.62)}; invoke(t176636, NM(187), SITE(111588), t176637, uint32_t(2)); }); });
(void)({ const Value t176638[] = {c2_74640, Value(0.56), Value(0.28)}; call(G.awning_2408, undefined, t176638, uint32_t(3)); });
(void)({ const Value t176639 = col_74647; set(c2_74640, NM(27), t176639, SITE(111589)); t176639; });
(void)({ const Value t176640 = c2_74640; invoke(t176640, NM(204), SITE(111590), nullptr, uint32_t(0)); });
(void)({ const Value t176641 = c2_74640; invoke(t176641, NM(291), SITE(111591), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176642 = c2_74640; invoke(t176642, NM(40), SITE(111592), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_74641, NM(608), SITE(111593)), Value(3.0), 0)) {
(void)({ const Value t176643 = self; ({ const Value t176644[] = {K2_74635, add(x_74636, Value((((num(d_74643) * 0.22) * num(m3_74638)) * num(k_74644)))), Value((num(y_74637) - ((1.55 * num(m3_74638)) * num(k_74644)))), m3_74638, d_74643, Value((num(x_74636) * 0.13))}; invoke(t176643, NM(3235), SITE(111594), t176644, uint32_t(6)); }); });
}
return undefined;
}
// function 77246
Value w12170(const Call& c) { (void)c;   const Value R6_75020 = c.fn->held_()[0];  Value i_75078 = c[0]; 
return element(get(R6_75020, NM(1510), SITE(112451)), i_75078);
}
// high4 77588
double f12188(Value z_75418, Value box11_75402, double E2_75408, Value f3_75403) { 
return ((({ Value t178161 = get(box11_75402, NM(140), SITE(112979)); (num(t178161) * num(add(z_75418, Value(E2_75408)))); }) / num(f3_75403)) + 4.0);
}
// field 77884
Value w12203(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// function 78621
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76072 = c[0]; 
return ({ const Value t179554[] = {p2_76072, Value(0.14), TX(4069)}; call(G.spanner_2463, undefined, t179554, uint32_t(3)); });
}
// function 78676
Value w12301(const Call& c) { (void)c;   const Value p_76099 = c.fn->held_()[0];  const Value t179645 = listOf(c[0]); Value a2_76100 = element(t179645, 0.0); Value r4_76101 = element(t179645, 1.0); 
(void)({ const Value t179646 = p_76099; ({ const Value t179647[] = {a2_76100, Value((-num(r4_76101))), Value(0.028), Value((num(r4_76101) * 2.0)), TX(4354)}; invoke(t179646, NM(61), SITE(113899), t179647, uint32_t(5)); }); });
(void)({ const Value t179648 = p_76099; ({ const Value t179649[] = {listed({listed({add(a2_76100, Value(0.009)), Value((-num(r4_76101)))}), listed({add(a2_76100, Value(0.009)), r4_76101})}), TX(1843), Value(0.004)}; invoke(t179648, NM(117), SITE(113900), t179649, uint32_t(3)); }); });
(void)({ const Value t179650 = p_76099; ({ const Value t179651[] = {listed({listed({add(a2_76100, Value(0.019)), Value((-num(r4_76101)))}), listed({add(a2_76100, Value(0.019)), r4_76101})}), TX(1843), Value(0.004)}; invoke(t179650, NM(117), SITE(113901), t179651, uint32_t(3)); }); });
return undefined;
}
// ease1 79666
Value w12390(const Call& c) { Globals& G = *now_; (void)c;     Value x_76369 = c[0]; Value a2_76370 = c[1]; Value b_76371 = c[2]; 
Value t_76372 = ({ const Value t180122[] = {Value(({ double t180123 = (num(x_76369) - num(a2_76370)); (t180123 / (num(b_76371) - num(a2_76370))); }))}; call(G.clamp4_264, undefined, t180122, uint32_t(1)); });
return Value(({ double t180124 = (num(t_76372) * num(t_76372)); (t180124 * (3.0 - (2.0 * num(t_76372)))); }));
}
// function 79954
Value w12425(const Call& c) { (void)c;   const Value l_76632 = c.fn->held_()[0]; const Value f3_76619 = c.fn->held_()[1]; const Value dz_76620 = c.fn->held_()[2]; const Value PX_76616 = c.fn->held_()[3]; const Value PY_76617 = c.fn->held_()[4]; const Value H7_76627 = c.fn->held_()[5]; const Value box11_76614 = c.fn->held_()[6]; const Value right3_76615 = c.fn->held_()[7]; const Value c2_76624 = c.fn->held_()[8]; const Value css12_76621 = c.fn->held_()[9]; const Value mixc18_76622 = c.fn->held_()[10]; const Value K2_76613 = c.fn->held_()[11]; const Value L5_76623 = c.fn->held_()[12]; const Value WHITE36_76625 = c.fn->held_()[13]; const Value BLACK23_76626 = c.fn->held_()[14];   
for (Walk t180678(l_76632); t180678.next();) { Value p_76633 = t180678.now();
{
double m3_76634 = (num(f3_76619) / num(add(get(p_76633, NM(522), SITE(114547)), dz_76620))); Value x_76635 = ({ const Value t180679[] = {get(p_76633, NM(481), SITE(114548)), get(p_76633, NM(522), SITE(114549))}; call(PX_76616, undefined, t180679, uint32_t(2)); }); Value y_76636 = ({ const Value t180680[] = {({ Value t180682 = ({ const Value t180681[] = {get(p_76633, NM(481), SITE(114550))}; call(H7_76627, undefined, t180681, uint32_t(1)); }); add(t180682, get(p_76633, NM(140), SITE(114551))); }), get(p_76633, NM(522), SITE(114552))}; call(PY_76617, undefined, t180680, uint32_t(2)); });
if ((less(x_76635, Value((num(get(box11_76614, NM(7), SITE(114553))) - 40.0)), 0) || less(x_76635, add(right3_76615, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_76633, NM(203), SITE(114554)))) {
{
double u_76637 = ({ Value t180683 = get(p_76633, NM(174), SITE(114555)); (num(t180683) / num(get(p_76633, NM(101), SITE(114556)))); });
(void)({ double t180686 = (num(y_76636) - ((num(get(p_76633, NM(61), SITE(114557))) * m3_76634) * 0.3)); double t180687 = (num(get(p_76633, NM(61), SITE(114558))) * m3_76634); Value t180688 = ({ const Value t180684 = get(p_76633, NM(186), SITE(114559)); truthy(t180684) ? t180684 : get(p_76633, NM(178), SITE(114560)); }); double t180689 = (({ Value t180685 = get(p_76633, NM(152), SITE(114561)); (num(t180685) * Jmin(1.0, (num(get(p_76633, NM(174), SITE(114562))) * 14.0))); }) * Jpow((1.0 - u_76637), 1.3)); f417(c2_76624, x_76635, Value(t180686), t180687, t180688, Value(t180689), get(p_76633, NM(126), SITE(114563))); });
}
} else {
{
bool blade_76638 = (equal(get(p_76633, NM(83), SITE(114564)), TX(1120)) && less(get(p_76633, NM(127), SITE(114565)), Value(0.4), 0)); double r4_76639 = (equal(get(p_76633, NM(83), SITE(114568)), TX(452)) ? Jmax(0.6, ((num(get(p_76633, NM(61), SITE(114566))) * 0.45) * m3_76634)) : Jmax(0.55, (num(get(p_76633, NM(61), SITE(114567))) * m3_76634)));
(void)({ const Value t180698 = ({ const Value t180690[] = {(equal(get(p_76633, NM(83), SITE(114581)), TX(12328)) ? get(p_76633, NM(178), SITE(114569)) : (blade_76638 ? ({ const Value t180691[] = {({ const Value t180692 = get(K2_76613, NM(207), SITE(114570)); ({ const Value t180693[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t180692, NM(193), SITE(114571), t180693, uint32_t(1)); }); }), get(L5_76623, NM(104), SITE(114572)), Value(0.1)}; call(mixc18_76622, undefined, t180691, uint32_t(3)); }) : (less(get(p_76633, NM(127), SITE(114580)), Value(0.75), 1) ? ({ const Value t180694[] = {({ const Value t180695 = get(p_76633, NM(186), SITE(114573)); truthy(t180695) ? t180695 : get(p_76633, NM(178), SITE(114574)); }), WHITE36_76625, Value((0.2 * (1.0 - (0.9 * num(get(L5_76623, NM(65), SITE(114575)))))))}; call(mixc18_76622, undefined, t180694, uint32_t(3)); }) : ({ const Value t180696[] = {({ const Value t180697 = get(p_76633, NM(186), SITE(114576)); truthy(t180697) ? t180697 : get(p_76633, NM(178), SITE(114577)); }), BLACK23_76626, Value((equal(get(p_76633, NM(83), SITE(114579)), TX(452)) ? 0.05 : (0.3 + (0.25 * num(get(p_76633, NM(127), SITE(114578)))))))}; call(mixc18_76622, undefined, t180696, uint32_t(3)); })))), Value(0.92)}; call(css12_76621, undefined, t180690, uint32_t(2)); }); set(c2_76624, NM(27), t180698, SITE(114582)); t180698; });
if (blade_76638) {
{
double a2_76640 = ({ double t180700 = (num(get(p_76633, NM(127), SITE(114583))) * 40.0); (t180700 + ({ double t180699 = (num(get(p_76633, NM(174), SITE(114584))) * 13.0); (t180699 * num(get(p_76633, NM(103), SITE(114585)))); })); }); double q2_76641 = (0.1 * m3_76634);
(void)({ const Value t180701 = c2_76624; invoke(t180701, NM(119), SITE(114586), nullptr, uint32_t(0)); });
(void)({ const Value t180702 = c2_76624; ({ const Value t180703[] = {Value((num(x_76635) - (q2_76641 * std::cos(a2_76640)))), Value((num(y_76636) - (q2_76641 * std::sin(a2_76640))))}; invoke(t180702, NM(326), SITE(114587), t180703, uint32_t(2)); }); });
(void)({ const Value t180704 = c2_76624; ({ const Value t180705[] = {add(x_76635, Value((q2_76641 * std::cos(a2_76640)))), add(y_76636, Value((q2_76641 * std::sin(a2_76640))))}; invoke(t180704, NM(276), SITE(114588), t180705, uint32_t(2)); }); });
(void)({ const double t180706 = 1.0; set(c2_76624, NM(290), Value(t180706), SITE(114589)); t180706; });
(void)({ const Value t180707 = get(c2_76624, NM(27), SITE(114590)); set(c2_76624, NM(289), t180707, SITE(114591)); t180707; });
(void)({ const Value t180708 = c2_76624; invoke(t180708, NM(291), SITE(114592), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t180709 = c2_76624; ({ const Value t180710[] = {Value((num(x_76635) - r4_76639)), Value((num(y_76636) - (r4_76639 * 0.8))), Value((2.0 * r4_76639)), Value((1.6 * r4_76639))}; invoke(t180709, NM(46), SITE(114593), t180710, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// path2 79983
Value w12427(const Call& c) { (void)c;     Value K2_76645 = c[0]; Value R6_76646 = c[1]; Value z_76647 = c[2]; Value on14_76648 = c[3]; Value t180713 = c[4]; if (t180713.undef()) t180713 = Value(0.0); Value up6_76649 = t180713; 
const Value t180714 = K2_76645; needObject(t180714); Value c2_76650 = get(t180714, NM(186), SITE(114594)); Value PX_76651 = get(t180714, NM(523), SITE(114595)); Value PY_76652 = get(t180714, NM(524), SITE(114596));
bool pen7_76653 = false;
{ double i_76654 = 0.0;
for (; ({ double t180716 = i_76654; less(Value(t180716), get(R6_76646, NM(1424), SITE(114597)), 2); }); (i_76654 = (i_76654 + 1.0))) {
{
if (truthy(({ const Value t180718 = on14_76648; !truthy(t180718) ? t180718 : Value(!truthy(({ const Value t180717[] = {Value(i_76654)}; call(on14_76648, undefined, t180717, uint32_t(1)); }))); }))) {
{
(void)(pen7_76653 = false);
continue;
}
}
Value X_76655 = ({ Value t180720 = get(R6_76646, NM(613), SITE(114598)); add(t180720, Value(({ double t180719 = i_76654; (t180719 * num(get(R6_76646, NM(1422), SITE(114599)))); }))); }); Value q2_76656 = (equal(Value(kindOf(z_76647)), TX(1963)) ? z_76647 : ({ const Value t180721[] = {Value(i_76654)}; call(z_76647, undefined, t180721, uint32_t(1)); })); Value x_76657 = ({ const Value t180722[] = {X_76655, q2_76656}; call(PX_76651, undefined, t180722, uint32_t(2)); }); Value y_76658 = ({ const Value t180723[] = {add(({ Value t180724 = get(R6_76646, NM(892), SITE(114600)); element(t180724, i_76654); }), up6_76649), q2_76656}; call(PY_76652, undefined, t180723, uint32_t(2)); });
if (pen7_76653) { (void)({ const Value t180725 = c2_76650; ({ const Value t180726[] = {x_76657, y_76658}; invoke(t180725, NM(276), SITE(114601), t180726, uint32_t(2)); }); });
 } else { (void)({ const Value t180727 = c2_76650; ({ const Value t180728[] = {x_76657, y_76658}; invoke(t180727, NM(326), SITE(114602), t180728, uint32_t(2)); }); });
 }
(void)(pen7_76653 = true);
}
} }
return undefined;
}
// g 79997
Value f12429(Value z_76672, Value X_76673) { 
return (equal(Value(kindOf(z_76672)), TX(1963)) ? z_76672 : ({ const Value t180748[] = {X_76673}; call(z_76672, undefined, t180748, uint32_t(1)); }));
}
// lerp3 81073
Value w12459(const Call& c) { (void)c;     Value a2_76809 = c[0]; Value b_76810 = c[1]; Value t_76811 = c[2]; 
return listed({({ Value t180945 = element(a2_76809, 0.0); add(t180945, Value((({ Value t180944 = element(b_76810, 0.0); (num(t180944) - num(element(a2_76809, 0.0))); }) * num(t_76811)))); }), ({ Value t180947 = element(a2_76809, 1.0); add(t180947, Value((({ Value t180946 = element(b_76810, 1.0); (num(t180946) - num(element(a2_76809, 1.0))); }) * num(t_76811)))); }), ({ Value t180949 = element(a2_76809, 2.0); add(t180949, Value((({ Value t180948 = element(b_76810, 2.0); (num(t180948) - num(element(a2_76809, 2.0))); }) * num(t_76811)))); })});
}
// constructor 81255
Value w12481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t181092 = construct(global(NM(653), SITE(114751)), nullptr, uint32_t(0)); set(self, NM(302), t181092, SITE(114752)); t181092; });
(void)({ const Value t181093 = construct(global(NM(306), SITE(114753)), nullptr, uint32_t(0)); set(self, NM(2254), t181093, SITE(114754)); t181093; });
(void)({ const double t181094 = 0.0; set(self, NM(3264), Value(t181094), SITE(114755)); t181094; });
(void)({ const double t181095 = 0.0; set(self, NM(126), Value(t181095), SITE(114756)); t181095; });
(void)({ const Value t181096 = Value(array()); set(self, NM(2715), t181096, SITE(114757)); t181096; });
(void)({ const double t181097 = 0.0; set(self, NM(473), Value(t181097), SITE(114758)); t181097; });
(void)({ const double t181099 = ({ const double t181098 = 0.0; set(self, NM(555), Value(t181098), SITE(114759)); t181098; }); set(self, NM(93), Value(t181099), SITE(114760)); t181099; });
return self;
}
// solid 81718
Value w12501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77025 = c[0]; 
Value w_77026 = get(self, NM(4), SITE(114997)); Value c2_77027 = ({ const Value t181462 = w_77026; ({ const Value t181463[] = {X_77025}; invoke(t181462, NM(455), SITE(114998), t181463, uint32_t(1)); }); }); double mid6_77028 = (num(({ Value t181464 = get(c2_77027, NM(461), SITE(114999)); add(t181464, get(c2_77027, NM(101), SITE(115000))); })) / 2.0); Value a2_77029 = get(({ const Value t181465 = w_77026; ({ const Value t181466[] = {Value((num(get(c2_77027, NM(461), SITE(115001))) - 1.0))}; invoke(t181465, NM(455), SITE(115002), t181466, uint32_t(1)); }); }), NM(199), SITE(115003)); Value b_77030 = get(({ const Value t181467 = w_77026; ({ const Value t181468[] = {add(get(c2_77027, NM(101), SITE(115004)), Value(1.0))}; invoke(t181467, NM(455), SITE(115005), t181468, uint32_t(1)); }); }), NM(199), SITE(115006));
return listed({a2_77029, b_77030, ({ const Value t181469[] = {X_77025, Value((mid6_77028 - 3000.0)), Value((mid6_77028 + 3000.0))}; call(G.ease_267, undefined, t181469, uint32_t(3)); })});
}
// function 88462
Value w12704(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_78286 = c.fn->held_()[0];  Value K2_78287 = c[0]; Value l_78288 = c[1]; Value T6_78289 = c[2]; 
for (Walk t184504(l_78288); t184504.next();) { Value p_78290 = t184504.now();
{
Value P15_78291 = ({ const Value t184505 = global(NM(50), SITE(116840)); ({ const Value t184506[] = {f419(K2_78287, made(SHAPE(76), {get(p_78290, NM(7), SITE(116841)), get(p_78290, NM(8), SITE(116842)), get(T6_78289, NM(302), SITE(116843)), ({ const Value t184507[] = {K2_78287, get(T6_78289, NM(522), SITE(116844))}; call(G.near23_2780, undefined, t184507, uint32_t(2)); }), get(T6_78289, NM(190), SITE(116845)), get(T6_78289, NM(61), SITE(116846))}), undefined), made(SHAPE(508), {K2_78287})}; invoke(t184505, NM(55), SITE(116847), t184506, uint32_t(2)); }); });
(void)({ const Value t184508[] = {P15_78291, p_78290, T6_78289}; call(f3_78286, undefined, t184508, uint32_t(3)); });
}
}
return undefined;
}
// function 89018
Value w12760(const Call& c) { Globals& G = *now_; (void)c;     Value e_78498 = c[0]; 
return ({ const Value t184881 = ({ const Value t184880[] = {e_78498}; call(G.open3_2799, undefined, t184880, uint32_t(1)); }); !truthy(t184881) ? t184881 : Value(less(get(get(e_78498, NM(504), SITE(117121)), NM(42), SITE(117122)), Value(1450.0), 1)); });
}
// heap2 89072
Value w12774(const Call& c) { (void)c;     Value P15_78528 = c[0]; Value a2_78529 = c[1]; Value b_78530 = c[2]; Value n3_78531 = c[3]; Value r4_78532 = c[4]; Value cols3_78533 = c[5]; 
{ double e_78534 = 0.0;
for (; less(Value(e_78534), n3_78531, 0); (e_78534 = (e_78534 + 1.0))) {
(void)({ const Value t184920 = P15_78528; ({ const Value t184921[] = {({ Value t184922 = add(a2_78529, Value(((Jmod(e_78534, 5.0) * num(r4_78532)) * 1.9))); add(t184922, Value(((double(i32((e_78534 / 5.0)) | i32(0.0)) * num(r4_78532)) * 0.9))); }), add(b_78530, Value(((double(i32((e_78534 / 5.0)) | i32(0.0)) * num(r4_78532)) * 1.6))), r4_78532, element(cols3_78533, ({ double t184923 = e_78534; Jmod(t184923, num(lengthOf(cols3_78533, SITE(117157)))); })), Value(false)}; invoke(t184920, NM(349), SITE(117158), t184921, uint32_t(5)); }); });
} }
return undefined;
}
// function 90061
Value w12873(const Call& c) { (void)c;   const Value f3_78980 = c.fn->held_()[0];  Value __78981 = c[0]; Value i_78982 = c[1]; 
return ({ const Value t185934[] = {add(i_78982, Value(1.0))}; call(f3_78980, undefined, t185934, uint32_t(1)); });
}
// pronghorn 91282
Value w12971(const Call& c) { (void)c;     Value K2_79562 = c[0]; Value q2_79563 = c[1]; Value T6_79564 = c[2]; 
(void)({ const Value t187683 = K2_79562; ({ const Value t187684[] = {q2_79563, TX(12558), made(SHAPE(1516), {Value(double(i32((3.0 + (num(({ const Value t187685 = T6_79564; ({ const Value t187686[] = {Value(1.0)}; invoke(t187685, NM(61), SITE(118810), t187686, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(12559), TX(12560)}), listed({TX(12561), TX(12562)})})})}; invoke(t187683, NM(1579), SITE(118811), t187684, uint32_t(3)); }); });
return undefined;
}
// tortoise 91305
Value w12978(const Call& c) { (void)c;     Value K2_79593 = c[0]; Value q2_79594 = c[1]; Value T6_79595 = c[2]; 
Value X_79596 = ({ Value t187725 = get(q2_79594, NM(103), SITE(118838)); add(t187725, Value((2.4 * std::sin(({ double t187724 = (num(get(K2_79593, NM(507), SITE(118839))) * 0.02); (t187724 + (num(({ const Value t187722 = T6_79595; ({ const Value t187723[] = {Value(1.0)}; invoke(t187722, NM(61), SITE(118840), t187723, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t187726 = K2_79593; ({ const Value t187727[] = {TX(1478), X_79596, get(q2_79594, NM(522), SITE(118841)), made(SHAPE(1916), {Value(((std::cos(({ double t187730 = (num(get(K2_79593, NM(507), SITE(118842))) * 0.02); (t187730 + (num(({ const Value t187728 = T6_79595; ({ const Value t187729[] = {Value(1.0)}; invoke(t187728, NM(61), SITE(118843), t187729, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79593, NM(507), SITE(118844))) * 1.4)), TX(12572)})}; invoke(t187726, NM(1161), SITE(118845), t187727, uint32_t(4)); }); });
return undefined;
}
// mat5 91786
Value f13023(Value q2_79845, Value K2_79833, Value T6_79836) { 
return ({ const Value t188505 = K2_79833; ({ const Value t188506[] = {({ const Value t188507 = T6_79836; ({ const Value t188508[] = {q2_79845}; invoke(t188507, NM(892), SITE(119369), t188508, uint32_t(1)); }); })}; invoke(t188505, NM(479), SITE(119370), t188506, uint32_t(1)); }); });
}
// species 93046
Value w13119(const Call& c) { (void)c;     Value r4_80176 = c[0]; 
return (less(r4_80176, Value(0.8), 0) ? listed({TX(12632), Value(0.8), Value(1.8)}) : listed({TX(12809), Value(3.0), Value(6.0)}));
}
// function 93799
Value w13163(const Call& c) { (void)c;     Value p_80349 = c[0]; 
return element(p_80349, 1.0);
}
// school 94324
Value w13215(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80702 = c[0]; Value i_80703 = c[1]; Value T6_80704 = c[2]; 
Value P15_80705 = ({ const Value t190124[] = {K2_80702, T6_80704}; call(G.kit3_3002, undefined, t190124, uint32_t(2)); }); Value W9_80706 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t190125 = P15_80705; ({ const Value t190126[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W9_80706}; invoke(t190125, NM(488), SITE(120262), t190126, uint32_t(5)); }); });
(void)({ const Value t190127 = P15_80705; ({ const Value t190128[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_80703, NM(516), SITE(120263))}; invoke(t190127, NM(495), SITE(120264), t190128, uint32_t(9)); }); });
(void)({ const Value t190129 = P15_80705; ({ const Value t190130[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t190129, NM(488), SITE(120265), t190130, uint32_t(5)); }); });
(void)({ const Value t190131 = P15_80705; ({ const Value t190132[] = {TX(12854), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t190131, NM(39), SITE(120266), t190132, uint32_t(5)); }); });
(void)({ const Value t190133 = P15_80705; ({ const Value t190134[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t190133, NM(210), SITE(120267), t190134, uint32_t(3)); }); });
(void)({ const Value t190135 = P15_80705; ({ const Value t190136[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K2_80702, NM(507), SITE(120268))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t190135, NM(487), SITE(120269), t190136, uint32_t(2)); }); });
(void)({ const Value t190137 = P15_80705; ({ const Value t190138[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t190139 = K2_80702; ({ const Value t190140[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t190139, NM(512), SITE(120270), t190140, uint32_t(2)); }); })}; invoke(t190137, NM(487), SITE(120271), t190138, uint32_t(2)); }); });
(void)({ const Value t190141 = P15_80705; ({ const Value t190142[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t190141, NM(210), SITE(120272), t190142, uint32_t(3)); }); });
for (Walk t190143(listed({Value(9.0), Value(53.0)})); t190143.next();) { Value a2_80707 = t190143.now();
{
(void)({ const Value t190144 = P15_80705; ({ const Value t190145[] = {listed({listed({listed({a2_80707, Value(0.0)}), listed({a2_80707, Value(21.0)})})}), get(P15_80705, NM(190), SITE(120273)), Value(1.3)}; invoke(t190144, NM(210), SITE(120274), t190145, uint32_t(3)); }); });
(void)({ const Value t190146 = P15_80705; ({ const Value t190147[] = {Value((num(a2_80707) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t190146, NM(488), SITE(120275), t190147, uint32_t(5)); }); });
{ double e_80708 = 0.0;
for (; (e_80708 < 4.0); (e_80708 = (e_80708 + 1.0))) {
(void)({ const Value t190149 = P15_80705; ({ const Value t190150[] = {Value(({ double t190151 = (num(a2_80707) - 1.5); (t190151 + e_80708); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t190149, NM(133), SITE(120276), t190150, uint32_t(6)); }); });
} }
(void)({ const Value t190152 = P15_80705; ({ const Value t190153[] = {a2_80707, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t190152, NM(498), SITE(120277), t190153, uint32_t(6)); }); });
}
}
(void)({ const Value t190154 = P15_80705; ({ const Value t190155[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t190154, NM(488), SITE(120278), t190155, uint32_t(5)); }); });
(void)({ const Value t190156 = P15_80705; ({ const Value t190157[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t190156, NM(488), SITE(120279), t190157, uint32_t(5)); }); });
(void)({ const Value t190158 = P15_80705; ({ const Value t190159[] = {TX(12855), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t190158, NM(39), SITE(120280), t190159, uint32_t(5)); }); });
(void)({ const Value t190160 = K2_80702; ({ const Value t190161[] = {made(SHAPE(521), {TX(12856), Value((num(get(i_80703, NM(103), SITE(120281))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(12857), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80703, NM(522), SITE(120282))) - 1.0)), Value(function(w13216, "", 1, {K2_80702, i_80703}, 2))}; invoke(t190160, NM(1604), SITE(120283), t190161, uint32_t(3)); }); });
(void)({ const Value t190162[] = {K2_80702, i_80703, Value((num(get(i_80703, NM(522), SITE(120284))) - 1.0)), listed({listed({Value((num(get(P15_80705, NM(370), SITE(120285))) * 24.0)), made(SHAPE(1953), {Value(1.0), Value(1.0), Value((num(get(K2_80702, NM(507), SITE(120286))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P15_80705, NM(370), SITE(120287))) * 31.0)), made(SHAPE(1953), {Value(1.0), Value((-1.0)), Value(((num(get(K2_80702, NM(507), SITE(120288))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1954), {Value(1.0), TX(510), Value(0.84)})})})}; call(G.people3_3008, undefined, t190162, uint32_t(4)); });
return undefined;
}
// shore3 95253
Value w13303(const Call& c) { (void)c;     Value K2_81238 = c[0]; Value X_81239 = c[1]; Value T6_81240 = c[2]; Value P15_81241 = c[3]; 
Value R6_81242 = ({ const Value t191751 = get(({ Value t191749 = get(K2_81238, NM(619), SITE(121239)); element(t191749, get(K2_81238, NM(620), SITE(121240))); }), NM(676), SITE(121241)); truthy(t191751) ? t191751 : get(({ Value t191750 = get(K2_81238, NM(619), SITE(121242)); element(t191750, get(K2_81238, NM(622), SITE(121243))); }), NM(676), SITE(121244)); });
double low9_81243 = 1000000000.0;
if (truthy(R6_81242)) {
{ double z_81244 = 40.0;
for (; (z_81244 < 260.0); (void)(z_81244 = (z_81244 + 6.0))) {
{
Value h4_81245 = ({ const Value t191753 = get(K2_81238, NM(104), SITE(121245)); ({ const Value t191754[] = {X_81239, Value(z_81244)}; invoke(t191753, NM(81), SITE(121246), t191754, uint32_t(2)); }); });
if (less(h4_81245, get(R6_81242, NM(677), SITE(121247)), 1)) {
(void)(low9_81243 = ({ double t191757 = low9_81243; Jmin(t191757, num(({ const Value t191755 = K2_81238; ({ const Value t191756[] = {h4_81245, Value(z_81244)}; invoke(t191755, NM(524), SITE(121248), t191756, uint32_t(2)); }); }))); }));
} else {
if (({ Value t191760 = ({ const Value t191758 = K2_81238; ({ const Value t191759[] = {get(R6_81242, NM(677), SITE(121249)), Value(z_81244)}; invoke(t191758, NM(524), SITE(121250), t191759, uint32_t(2)); }); }); less(t191760, Value((low9_81243 - 5.0)), 0); })) {
return listed({Value(({ double t191764 = ({ Value t191763 = ({ const Value t191761 = K2_81238; ({ const Value t191762[] = {X_81239, Value(z_81244)}; invoke(t191761, NM(523), SITE(121251), t191762, uint32_t(2)); }); }); (num(t191763) - num(get(T6_81240, NM(7), SITE(121252)))); }); (t191764 / num(get(T6_81240, NM(302), SITE(121253)))); })), Value(({ double t191768 = ({ Value t191767 = get(T6_81240, NM(8), SITE(121254)); (num(t191767) - num(({ const Value t191765 = K2_81238; ({ const Value t191766[] = {get(R6_81242, NM(677), SITE(121255)), Value(z_81244)}; invoke(t191765, NM(524), SITE(121256), t191766, uint32_t(2)); }); }))); }); (t191768 / num(get(T6_81240, NM(302), SITE(121257)))); }))});
}
}
}
} }
}
return null;
}
// function 95758
Value w13368(const Call& c) { (void)c;   const Value d_81595 = c.fn->held_()[0];  const Value t192530 = listOf(c[0]); Value a2_81596 = element(t192530, 0.0); Value b_81597 = element(t192530, 1.0); 
return listed({Value((num(a2_81596) * num(d_81595))), b_81597});
}
// gardeners 95766
Value w13369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81599 = c[0]; Value q2_81600 = c[1]; Value T6_81601 = c[2]; 
Value P15_81602 = f419(K2_81599, T6_81601, undefined);
(void)({ const Value t192531[] = {K2_81599, q2_81600, Value((-5.0)), TX(1738), Value(5.4), TX(11695)}; call(G.lying2_3033, undefined, t192531, uint32_t(6)); });
for (Walk t192532(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t192532.next();) { const Value t192533 = listOf(t192532.now()); Value a2_81603 = element(t192533, 0.0); Value h4_81604 = element(t192533, 1.0);
{ double e_81605 = 0.0;
for (; (e_81605 < 5.0); (e_81605 = (e_81605 + 1.0))) {
(void)({ const Value t192535 = P15_81602; ({ const Value t192536[] = {listed({listed({listed({a2_81603, Value(0.0)}), listed({add(a2_81603, Value(((e_81605 - 2.0) * 0.34))), Value((num(h4_81604) * (1.0 - (std::fabs((e_81605 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t192535, NM(210), SITE(121791), t192536, uint32_t(3)); }); });
} }
}
(void)({ const Value t192537[] = {K2_81599, q2_81600, Value(1.2), made(SHAPE(1987), {TX(1080), TX(1081), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t192537, uint32_t(4)); });
(void)({ const Value t192538[] = {K2_81599, q2_81600, Value(6.6), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t192538, uint32_t(5)); });
return undefined;
}
// roadcrew 96459
Value w13449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82035 = c[0]; Value q2_82036 = c[1]; Value T6_82037 = c[2]; 
Value P15_82038 = f419(K2_82035, T6_82037, undefined); bool stop2_82039 = (std::sin(num(({ double t193670 = (num(get(K2_82035, NM(507), SITE(122481))) * 0.12); add(Value(t193670), get(q2_82036, NM(532), SITE(122482))); }))) > 0.0);
(void)({ const Value t193671[] = {K2_82035, q2_82036, Value((-7.0)), TX(12971), Value(7.6), TX(12972)}; call(G.lying2_3033, undefined, t193671, uint32_t(6)); });
{ double e_82040 = 0.0;
for (; (e_82040 < 4.0); (e_82040 = (e_82040 + 1.0))) {
(void)({ const Value t193673 = P15_82038; ({ const Value t193674[] = {listed({listed({Value(((-2.0) + (e_82040 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_82040 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_82040 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t193673, NM(487), SITE(122483), t193674, uint32_t(2)); }); });
} }
(void)({ const Value t193675[] = {K2_82035, q2_82036, Value(5.0), made(SHAPE(2000), {Value(1.0), Value(4.0), TX(12931), TX(12973)})}; call(G.one7_3028, undefined, t193675, uint32_t(4)); });
(void)({ const Value t193676 = P15_82038; ({ const Value t193677[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_82038, NM(190), SITE(122484)), Value(1.1)}; invoke(t193676, NM(210), SITE(122485), t193677, uint32_t(3)); }); });
(void)({ const Value t193678 = P15_82038; ({ const Value t193679[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_82039 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t193678, NM(349), SITE(122486), t193679, uint32_t(4)); }); });
(void)({ const Value t193680[] = {K2_82035, q2_82036, Value(0.4), made(SHAPE(2014), {TX(1080), TX(1081), Value((-1.0)), Value(4.0), TX(12931), TX(12973)}), Value(1.0)}; call(G.one7_3028, undefined, t193680, uint32_t(5)); });
(void)({ const Value t193681[] = {K2_82035, q2_82036, Value(2.0), made(SHAPE(1999), {Value((-1.0)), TX(1078), Value(4.0), TX(12931), TX(12973)}), Value(2.0)}; call(G.one7_3028, undefined, t193681, uint32_t(5)); });
return undefined;
}
// function 96521
Value w13461(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_82086 = c.fn->held_()[0]; const Value a2_82082 = c.fn->held_()[1]; const Value d_82084 = c.fn->held_()[2]; const Value b_82083 = c.fn->held_()[3]; const Value e_82085 = c.fn->held_()[4]; const Value K3_82090 = c.fn->held_()[5]; const Value v_82089 = c.fn->held_()[6];  Value k_82092 = c[0]; 
double u_82093 = (num(add(k_82092, Value(0.5))) / num(n3_82086));
return listed({({ const Value t193751[] = {a2_82082, d_82084, Value(u_82093)}; call(G.mix3_265, undefined, t193751, uint32_t(3)); }), ({ const Value t193752[] = {b_82083, e_82085, Value(u_82093)}; call(G.mix3_265, undefined, t193752, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t193753 = (num(get(K3_82090, NM(507), SITE(122544))) * num(v_82089)); (t193753 - (num(k_82092) * 0.85)); })))))});
}
// species 97645
Value w13530(const Call& c) { (void)c;     Value r4_82529 = c[0]; 
return (less(r4_82529, Value(0.4), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82529, Value(0.6), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : (less(r4_82529, Value(0.74), 0) ? listed({TX(12993), Value(2.2), Value(4.0)}) : (less(r4_82529, Value(0.86), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// thorn 97874
Value w13548(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82633 = c[0]; 
Value L5_82635 = Value(array()); Value W9_82636 = Value(array()); double n3_82637 = (3.0 + double(i32((num(f13549(1.0, s2_82633)) * 2.0)) | i32(0.0)));
{ double i_82639 = 0.0;
for (; (i_82639 < n3_82637); (i_82639 = (i_82639 + 1.0))) {
{
double a2_82640 = ({ double t195052 = ((i_82639 - ((n3_82637 - 1.0) / 2.0)) * 0.5); (t195052 + (0.3 * (num(f13549((2.0 + i_82639), s2_82633)) - 0.5))); }); double l_82641 = (0.62 + (0.22 * num(f13549((8.0 + i_82639), s2_82633)))); double x_82642 = ((std::sin(a2_82640) * l_82641) * 0.8); double y_82643 = (std::cos(a2_82640) * l_82641);
(void)({ const Value t195053 = W9_82636; ({ const Value t195054[] = {({ const Value t195055[] = {Value(0.0), Value(0.0), Value((x_82642 * 0.5)), Value((y_82643 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3079, undefined, t195055, uint32_t(6)); }), ({ const Value t195056[] = {Value((x_82642 * 0.5)), Value((y_82643 * 0.62)), Value(x_82642), Value(y_82643), Value(0.015), Value(0.006)}; call(G.stick2_3079, undefined, t195056, uint32_t(6)); })}; invoke(t195053, NM(2), SITE(123291), t195054, uint32_t(2)); }); });
{ double e_82644 = 0.0;
for (; (e_82644 < 2.0); (e_82644 = (e_82644 + 1.0))) {
(void)({ const Value t195058 = L5_82635; ({ const Value t195059[] = {({ const Value t195060[] = {Value(({ double t195062 = ({ double t195061 = (num(s2_82633) * 5.0); (t195061 + (i_82639 * 3.0)); }); (t195062 + e_82644); })), Value((x_82642 + (0.16 * (num(f13549(({ double t195063 = (20.0 + (i_82639 * 2.0)); (t195063 + e_82644); }), s2_82633)) - 0.5)))), Value(((y_82643 + 0.06) + (0.12 * (num(f13549(({ double t195064 = (40.0 + (i_82639 * 2.0)); (t195064 + e_82644); }), s2_82633)) - 0.3)))), Value((0.2 + (0.07 * num(f13549((60.0 + i_82639), s2_82633))))), Value((0.1 + (0.05 * num(f13549((70.0 + i_82639), s2_82633))))), Value(11.0), Value(0.22)}; call(G.lobe_3080, undefined, t195060, uint32_t(7)); })}; invoke(t195058, NM(2), SITE(123292), t195059, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t195065[] = {({ const Value t195066[] = {L5_82635, W9_82636}; call(G.many2_3078, undefined, t195066, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195065, uint32_t(2)); });
}
// h4 97884
Value f13551(double n4_82650, Value s2_82645) { Globals& G = *now_; 
return ({ const Value t195080[] = {s2_82645, Value(n4_82650)}; call(G.hash_268, undefined, t195080, uint32_t(2)); });
}
// marula 98028
Value w13577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195239[] = {Value(5.0), Value(function(w13578, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195239, uint32_t(2)); });
}
// springboks 98492
Value w13663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83077 = c[0]; Value q2_83078 = c[1]; Value T6_83079 = c[2]; 
Value n3_83080 = ({ const Value t195662[] = {T6_83079, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_3122, undefined, t195662, uint32_t(4)); });
(void)f3002(K2_83077, q2_83078, T6_83079, TX(13043), n3_83080, 28.0, undefined);
double t_83081 = Jmod(num(({ double t195665 = (num(get(K2_83077, NM(507), SITE(123551))) * 0.045); add(Value(t195665), ({ const Value t195663 = T6_83079; ({ const Value t195664[] = {Value(3.0)}; invoke(t195663, NM(61), SITE(123552), t195664, uint32_t(1)); }); })); })), 1.0);
if ((t_83081 < 0.3)) {
{ double j_83082 = 0.0;
for (; (j_83082 < 3.0); (j_83082 = (j_83082 + 1.0))) {
{
double d_83083 = (less(({ const Value t195667 = T6_83079; ({ const Value t195668[] = {Value(4.0)}; invoke(t195667, NM(61), SITE(123553), t195668, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_83084 = (((t_83081 / 0.3) * 60.0) + (j_83082 * (-3.6))); double h4_83085 = std::fabs(std::sin(({ double t195669 = (num(get(K2_83077, NM(507), SITE(123554))) * 3.6); (t195669 + j_83082); })));
if (((a2_83084 > 0.0) && (a2_83084 < 52.0))) {
(void)({ const Value t195670 = K2_83077; ({ const Value t195671[] = {TX(13043), add(get(q2_83078, NM(103), SITE(123555)), Value((d_83083 * (a2_83084 - 26.0)))), Value((num(get(q2_83078, NM(522), SITE(123556))) - 1.0)), made(SHAPE(2041), {Value(d_83083), Value((1.5 * h4_83085)), ({ 0.0; undefined; })})}; invoke(t195670, NM(1161), SITE(123557), t195671, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// busstop 98572
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83162 = c[0]; Value q2_83163 = c[1]; Value T6_83164 = c[2]; 
Value P15_83165 = ({ const Value t195846[] = {K2_83162, q2_83163, T6_83164}; call(G.straight3_3121, undefined, t195846, uint32_t(3)); });
(void)({ const Value t195847[] = {K2_83162, P15_83165, Value(0.0), Value(3.4), Value(2.3), ({ const Value t195848 = T6_83164; ({ const Value t195849[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t195848, NM(204), SITE(123660), t195849, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t195847, uint32_t(6)); });
(void)({ const Value t195850 = P15_83165; ({ const Value t195851[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t195852 = T6_83164; ({ const Value t195853[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t195852, NM(204), SITE(123661), t195853, uint32_t(1)); }); })}; invoke(t195850, NM(488), SITE(123662), t195851, uint32_t(5)); }); });
{ double j_83166 = 0.0;
for (; ({ double t195856 = j_83166; less(Value(t195856), ({ const Value t195855[] = {T6_83164, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_3122, undefined, t195855, uint32_t(4)); }), 0); }); (j_83166 = (j_83166 + 1.0))) {
if ((j_83166 < 2.0)) { (void)({ const Value t195857 = K2_83162; ({ const Value t195858[] = {Value(({ double t195859 = (num(get(q2_83163, NM(103), SITE(123663))) - 0.9); (t195859 + (j_83166 * 1.1)); })), get(q2_83163, NM(522), SITE(123664)), ({ Obj* t195860 = object(2); copyInto(t195860, ({ const Value t195861 = K2_83162; ({ const Value t195862[] = {({ Value t195863 = get(q2_83163, NM(532), SITE(123665)); add(t195863, Value(j_83166)); })}; invoke(t195861, NM(578), SITE(123666), t195862, uint32_t(1)); }); })); t195860->put(NM(361), TX(1324)); Value{t195860}; })}; invoke(t195857, NM(579), SITE(123667), t195858, uint32_t(3)); }); });
 } else { if ((j_83166 == 2.0)) { (void)({ Value t195865 = add(get(q2_83163, NM(103), SITE(123668)), Value(2.3)); Value t195866 = get(q2_83163, NM(522), SITE(123669)); Value t195867 = ({ Value t195864 = get(q2_83163, NM(532), SITE(123670)); add(t195864, Value(j_83166)); }); f3005(K2_83162, t195865, t195866, t195867, made(SHAPE(273), {Value(1.0)})); });
 } else { (void)({ const Value t195868 = K2_83162; ({ const Value t195869[] = {Value((num(get(q2_83163, NM(103), SITE(123671))) - 2.4)), get(q2_83163, NM(522), SITE(123672)), ({ Obj* t195870 = object(2); copyInto(t195870, ({ const Value t195871 = K2_83162; ({ const Value t195872[] = {({ Value t195873 = get(q2_83163, NM(532), SITE(123673)); add(t195873, Value(j_83166)); })}; invoke(t195871, NM(578), SITE(123674), t195872, uint32_t(1)); }); })); t195870->put(NM(361), ((std::sin((num(get(K2_83162, NM(507), SITE(123675))) * 0.4)) > 0.4) ? TX(636) : TX(509))); Value{t195870}; })}; invoke(t195868, NM(579), SITE(123676), t195869, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t195874 = get(q2_83163, NM(103), SITE(123677)); (num(t195874) - num(get(K2_83162, NM(103), SITE(123678)))); })) < 60.0) && less(({ const Value t195875 = T6_83164; ({ const Value t195876[] = {Value(5.0)}; invoke(t195875, NM(61), SITE(123679), t195876, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t195877 = K2_83162; ({ const Value t195878[] = {add(get(q2_83163, NM(103), SITE(123680)), Value(3.2)), Value((num(get(q2_83163, NM(522), SITE(123681))) - 0.4)), ({ Obj* t195879 = object(2); copyInto(t195879, ({ const Value t195880 = K2_83162; ({ const Value t195881[] = {add(get(q2_83163, NM(532), SITE(123682)), Value(8.0))}; invoke(t195880, NM(578), SITE(123683), t195881, uint32_t(1)); }); })); t195879->put(NM(361), TX(1417)); Value{t195879}; })}; invoke(t195877, NM(579), SITE(123684), t195878, uint32_t(3)); }); });
}
(void)({ const Value t195882 = P15_83165; ({ const Value t195883[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t195884 = T6_83164; ({ const Value t195885[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t195884, NM(204), SITE(123685), t195885, uint32_t(1)); }); })}; invoke(t195882, NM(488), SITE(123686), t195883, uint32_t(5)); }); });
return undefined;
}
// function 99025
Value w13732(const Call& c) { (void)c;   const Value K2_83456 = c.fn->held_()[0]; const Value i_83457 = c.fn->held_()[1]; const Value P15_83459 = c.fn->held_()[2]; const double top3_83462 = num(c.fn->held_()[3]); const double k_83460 = num(c.fn->held_()[4]);   
(void)({ const Value t196808 = K2_83456; ({ const Value t196809[] = {TX(1607), add(get(i_83457, NM(103), SITE(124281)), Value(1.4)), get(i_83457, NM(522), SITE(124282)), made(SHAPE(1125), {Value(1.0), ({ const Value t196810 = P15_83459; ({ const Value t196811[] = {Value((top3_83462 + (4.1 * k_83460)))}; invoke(t196810, NM(485), SITE(124283), t196811, uint32_t(1)); }); })})}; invoke(t196808, NM(1161), SITE(124284), t196809, uint32_t(4)); }); });
return undefined;
}
// lodge 99131
Value w13748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83539 = c[0]; Value i_83540 = c[1]; Value T6_83541 = c[2]; 
if (!truthy(({ const Value t197028[] = {K2_83539, i_83540, Value((-44.0)), Value(44.0)}; call(G.wide2_3142, undefined, t197028, uint32_t(4)); }))) {
return undefined;
}
Value P15_83542 = ({ const Value t197029[] = {K2_83539, i_83540, T6_83541}; call(G.at9_3141, undefined, t197029, uint32_t(3)); }); Value th2_83543 = ({ const Value t197030 = T6_83541; ({ const Value t197031[] = {listed({Value(164.0), Value(134.0), Value(88.0)})}; invoke(t197030, NM(484), SITE(124430), t197031, uint32_t(1)); }); }); Value wood5_83544 = ({ const Value t197032 = T6_83541; ({ const Value t197033[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; invoke(t197032, NM(484), SITE(124431), t197033, uint32_t(1)); }); }); Value n3_83545 = ({ const Value t197034[] = {K2_83539, get(i_83540, NM(516), SITE(124432))}; call(G.lamp4_3105, undefined, t197034, uint32_t(2)); });
for (Walk t197035(listed({Value((-33.0)), Value((-24.0)), Value(26.0), Value(35.0)})); t197035.next();) { Value x_83546 = t197035.now();
{
(void)({ const Value t197036 = P15_83542; ({ const Value t197037[] = {Value((num(x_83546) - 2.8)), Value(0.3), Value(5.6), Value(0.25), wood5_83544}; invoke(t197036, NM(488), SITE(124433), t197037, uint32_t(5)); }); });
(void)({ const Value t197038 = P15_83542; ({ const Value t197039[] = {listed({listed({Value((num(x_83546) - 2.5)), Value(0.5)}), listed({Value((num(x_83546) - 2.6)), Value(2.4)}), listed({x_83546, Value(3.7)}), listed({add(x_83546, Value(2.6)), Value(2.4)}), listed({add(x_83546, Value(2.5)), Value(0.5)})}), ({ const Value t197040 = K2_83539; ({ const Value t197041[] = {({ const Value t197042 = K2_83539; ({ const Value t197043[] = {({ const Value t197044 = K2_83539; ({ const Value t197045[] = {({ const Value t197046 = get(K2_83539, NM(207), SITE(124434)); ({ const Value t197047[] = {listed({Value(222.0), Value(206.0), Value(172.0)})}; invoke(t197046, NM(193), SITE(124435), t197047, uint32_t(1)); }); }), get(get(K2_83539, NM(207), SITE(124436)), NM(104), SITE(124437)), Value((0.16 * (1.0 - num(n3_83545))))}; invoke(t197044, NM(480), SITE(124438), t197045, uint32_t(3)); }); }), G.WARM13_3110, Value((0.55 * num(n3_83545)))}; invoke(t197042, NM(480), SITE(124439), t197043, uint32_t(3)); }); })}; invoke(t197040, NM(479), SITE(124440), t197041, uint32_t(1)); }); })}; invoke(t197038, NM(487), SITE(124441), t197039, uint32_t(2)); }); });
(void)({ const Value t197048 = P15_83542; ({ const Value t197049[] = {listed({listed({Value((num(x_83546) - 0.6)), Value(0.5)}), listed({x_83546, Value(2.6)}), listed({add(x_83546, Value(0.6)), Value(0.5)})}), ({ const Value t197050 = T6_83541; ({ const Value t197051[] = {listed({Value(84.0), Value(72.0), Value(60.0)})}; invoke(t197050, NM(484), SITE(124442), t197051, uint32_t(1)); }); })}; invoke(t197048, NM(487), SITE(124443), t197049, uint32_t(2)); }); });
}
}
(void)({ const Value t197052 = P15_83542; ({ const Value t197053[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.5), wood5_83544}; invoke(t197052, NM(488), SITE(124444), t197053, uint32_t(5)); }); });
(void)({ const Value t197054 = P15_83542; ({ const Value t197055[] = {Value((-13.0)), Value(0.5), Value(26.0), Value(2.6), ({ const Value t197056 = K2_83539; ({ const Value t197057[] = {({ const Value t197058 = K2_83539; ({ const Value t197059[] = {({ const Value t197060 = K2_83539; ({ const Value t197061[] = {({ const Value t197062 = get(K2_83539, NM(207), SITE(124445)); ({ const Value t197063[] = {listed({Value(134.0), Value(110.0), Value(88.0)})}; invoke(t197062, NM(193), SITE(124446), t197063, uint32_t(1)); }); }), get(get(K2_83539, NM(207), SITE(124447)), NM(104), SITE(124448)), Value((0.16 * (1.0 - num(n3_83545))))}; invoke(t197060, NM(480), SITE(124449), t197061, uint32_t(3)); }); }), G.WARM13_3110, Value((0.75 * num(n3_83545)))}; invoke(t197058, NM(480), SITE(124450), t197059, uint32_t(3)); }); })}; invoke(t197056, NM(479), SITE(124451), t197057, uint32_t(1)); }); })}; invoke(t197054, NM(488), SITE(124452), t197055, uint32_t(5)); }); });
(void)({ const Value t197064 = P15_83542; ({ const Value t197065[] = {({ const Value t197066 = listed({Value((-13.0)), Value((-8.0)), Value((-3.0)), Value(3.0), Value(8.0), Value(13.0)}); ({ const Value t197067[] = {Value(function(w13749, "", 1, {}, 2))}; invoke(t197066, NM(16), SITE(124453), t197067, uint32_t(1)); }); }), wood5_83544, Value(Jmax(1.3, (0.24 * num(get(P15_83542, NM(302), SITE(124454))))))}; invoke(t197064, NM(210), SITE(124455), t197065, uint32_t(3)); }); });
(void)({ const Value t197068 = P15_83542; ({ const Value t197069[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-9.0)), Value(7.6)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(9.0), Value(7.6)}), listed({Value(16.0), Value(2.8)}), listed({Value(12.0), Value(3.2)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(3.2)}), listed({Value((-6.0)), Value(2.9)}), listed({Value((-12.0)), Value(3.2)})}), th2_83543}; invoke(t197068, NM(487), SITE(124456), t197069, uint32_t(2)); }); });
(void)({ const Value t197070 = P15_83542; ({ const Value t197071[] = {({ const Value t197072 = listed({Value((-9.0)), Value((-4.0)), Value(1.0), Value(6.0), Value(11.0)}); ({ const Value t197073[] = {Value(function(w13750, "", 1, {}, 2))}; invoke(t197072, NM(16), SITE(124457), t197073, uint32_t(1)); }); }), ({ const Value t197074[] = {K2_83539}; call(G.SKIRT_3138, undefined, t197074, uint32_t(1)); }), Value(0.8)}; invoke(t197070, NM(210), SITE(124458), t197071, uint32_t(3)); }); });
{ double j_83549 = 0.0;
for (; (j_83549 < 4.0); (j_83549 = (j_83549 + 1.0))) {
(void)({ const Value t197076 = K2_83539; ({ const Value t197077[] = {Value(({ double t197078 = (num(get(i_83540, NM(103), SITE(124459))) - 9.0); (t197078 + (j_83549 * 5.0)); })), Value((num(get(i_83540, NM(522), SITE(124460))) - 1.0)), ({ Obj* t197079 = object(5); copyInto(t197079, ({ const Value t197080 = K2_83539; ({ const Value t197081[] = {Value(Jmod(num(({ Value t197082 = get(i_83540, NM(516), SITE(124461)); add(t197082, Value(j_83549)); })), 71.0))}; invoke(t197080, NM(578), SITE(124462), t197081, uint32_t(1)); }); })); t197079->put(NM(361), TX(1324)); t197079->put(NM(818), TX(1388)); t197079->put(NM(297), Value((truthy(double(i32(j_83549) & i32(1.0))) ? 2.0 : 0.0))); t197079->put(NM(597), TX(2174)); Value{t197079}; })}; invoke(t197076, NM(579), SITE(124463), t197077, uint32_t(3)); }); });
} }
(void)({ const Value t197083 = K2_83539; ({ const Value t197084[] = {made(SHAPE(521), {TX(688), add(get(i_83540, NM(103), SITE(124464)), Value(20.0)), Value(1.0), Value(0.0), Value(5.4), TX(2172), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83540, NM(522), SITE(124465))) - 2.0)), get(get(K2_83539, NM(515), SITE(124466)), NM(42), SITE(124467))}; invoke(t197083, NM(1604), SITE(124468), t197084, uint32_t(3)); }); });
if (less(n3_83545, Value(0.01), 1)) {
for (Walk t197085(listed({Value((-15.0)), Value(15.0)})); t197085.next();) { Value x_83550 = t197085.now();
(void)({ const Value t197086[] = {K2_83539, ({ const Value t197087 = P15_83542; ({ const Value t197088[] = {x_83550}; invoke(t197087, NM(481), SITE(124469), t197088, uint32_t(1)); }); }), ({ const Value t197089 = P15_83542; ({ const Value t197090[] = {Value(2.2)}; invoke(t197089, NM(485), SITE(124470), t197090, uint32_t(1)); }); }), Value((3.0 * num(get(P15_83542, NM(302), SITE(124471))))), G.WARM13_3110, Value((0.5 * num(n3_83545)))}; call(G.glow2_2850, undefined, t197086, uint32_t(6)); });
}
}
(void)({ double t197091 = (num(get(i_83540, NM(103), SITE(124472))) - 18.5); Value t197092 = get(i_83540, NM(522), SITE(124473)); Value t197093 = get(i_83540, NM(516), SITE(124474)); f3001(K2_83539, TX(647), Value(t197091), t197092, Value(9.0), t197093, get(T6_83541, NM(484), SITE(124475)), undefined, undefined); });
return undefined;
}
// function 99143
Value w13750(const Call& c) { (void)c;     Value a2_83548 = c[0]; 
return listed({listed({Value((num(a2_83548) * 0.6)), Value(8.0)}), listed({Value((num(a2_83548) * 1.15)), Value(3.2)})});
}
// farm 99219
Value w13759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83589 = c[0]; Value i_83590 = c[1]; Value T6_83591 = c[2]; 
if (!truthy(({ const Value t197242[] = {K2_83589, i_83590, Value((-50.0)), Value(50.0)}; call(G.wide2_3142, undefined, t197242, uint32_t(4)); }))) {
return undefined;
}
Value white2_83592 = ({ const Value t197243 = T6_83591; ({ const Value t197244[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t197243, NM(484), SITE(124591), t197244, uint32_t(1)); }); }); Value th2_83593 = ({ const Value t197245 = T6_83591; ({ const Value t197246[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t197245, NM(484), SITE(124592), t197246, uint32_t(1)); }); }); Value lit8_83594 = ({ const Value t197247[] = {K2_83589, get(i_83590, NM(516), SITE(124593))}; call(G.inside6_3140, undefined, t197247, uint32_t(2)); }); Value P15_83595 = ({ const Value t197248[] = {K2_83589, i_83590, T6_83591}; call(G.at9_3141, undefined, t197248, uint32_t(3)); });
for (Walk t197249(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t197249.next();) { const Value t197250 = listOf(t197249.now()); Value a2_83597 = element(t197250, 0.0); Value h4_83598 = element(t197250, 1.0);
(void)({ Value t197251 = add(get(i_83590, NM(103), SITE(124594)), a2_83597); Value t197252 = add(get(i_83590, NM(522), SITE(124595)), Value(3.0)); Value t197253 = add(get(i_83590, NM(516), SITE(124596)), a2_83597); f3001(K2_83589, TX(13083), t197251, t197252, h4_83598, t197253, get(T6_83591, NM(484), SITE(124597)), undefined, undefined); });
}
(void)({ const Value t197254 = P15_83595; ({ const Value t197255[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83593}; invoke(t197254, NM(487), SITE(124598), t197255, uint32_t(2)); }); });
(void)({ const Value t197256 = P15_83595; ({ const Value t197257[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83592}; invoke(t197256, NM(488), SITE(124599), t197257, uint32_t(5)); }); });
for (Walk t197258(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t197258.next();) { Value x_83599 = t197258.now();
{
double c2_83600 = (truthy(x_83599) ? 0.8 : 1.15);
(void)({ const Value t197259 = P15_83595; ({ const Value t197260[] = {listed({listed({Value((num(x_83599) - (2.6 * c2_83600))), Value(3.0)}), listed({Value((num(x_83599) - (2.5 * c2_83600))), Value(4.0)}), listed({Value((num(x_83599) - (1.9 * c2_83600))), Value(4.3)}), listed({Value((num(x_83599) - (1.8 * c2_83600))), Value(5.4)}), listed({Value((num(x_83599) - (1.1 * c2_83600))), Value(5.7)}), listed({Value((num(x_83599) - (0.8 * c2_83600))), Value(6.8)}), listed({x_83599, Value(7.3)}), listed({add(x_83599, Value((0.8 * c2_83600))), Value(6.8)}), listed({add(x_83599, Value((1.1 * c2_83600))), Value(5.7)}), listed({add(x_83599, Value((1.8 * c2_83600))), Value(5.4)}), listed({add(x_83599, Value((1.9 * c2_83600))), Value(4.3)}), listed({add(x_83599, Value((2.5 * c2_83600))), Value(4.0)}), listed({add(x_83599, Value((2.6 * c2_83600))), Value(3.0)})}), white2_83592}; invoke(t197259, NM(487), SITE(124600), t197260, uint32_t(2)); }); });
(void)({ const Value t197261 = P15_83595; ({ const Value t197262[] = {Value((num(x_83599) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t197263 = K2_83589; ({ const Value t197264[] = {({ const Value t197265 = K2_83589; ({ const Value t197266[] = {({ const Value t197267 = get(K2_83589, NM(207), SITE(124601)); ({ const Value t197268[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t197267, NM(193), SITE(124602), t197268, uint32_t(1)); }); }), G.WARM13_3110, lit8_83594}; invoke(t197265, NM(480), SITE(124603), t197266, uint32_t(3)); }); })}; invoke(t197263, NM(479), SITE(124604), t197264, uint32_t(1)); }); })}; invoke(t197261, NM(488), SITE(124605), t197262, uint32_t(5)); }); });
}
}
for (Walk t197269(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t197269.next();) { Value x_83601 = t197269.now();
(void)({ const Value t197270 = P15_83595; ({ const Value t197271[] = {x_83601, Value(0.9), Value(1.1), Value(1.6), ({ const Value t197272 = K2_83589; ({ const Value t197273[] = {({ const Value t197274 = K2_83589; ({ const Value t197275[] = {({ const Value t197276 = get(K2_83589, NM(207), SITE(124606)); ({ const Value t197277[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t197276, NM(193), SITE(124607), t197277, uint32_t(1)); }); }), G.WARM13_3110, Value((less(({ const Value t197278 = T6_83591; ({ const Value t197279[] = {add(x_83601, Value(40.0))}; invoke(t197278, NM(61), SITE(124608), t197279, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83594)) : 0.0))}; invoke(t197274, NM(480), SITE(124609), t197275, uint32_t(3)); }); })}; invoke(t197272, NM(479), SITE(124610), t197273, uint32_t(1)); }); })}; invoke(t197270, NM(488), SITE(124611), t197271, uint32_t(5)); }); });
}
(void)({ const Value t197280 = P15_83595; ({ const Value t197281[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t197282 = T6_83591; ({ const Value t197283[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t197282, NM(484), SITE(124612), t197283, uint32_t(1)); }); })}; invoke(t197280, NM(488), SITE(124613), t197281, uint32_t(5)); }); });
(void)({ const Value t197284 = P15_83595; ({ const Value t197285[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t197286 = T6_83591; ({ const Value t197287[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t197286, NM(484), SITE(124614), t197287, uint32_t(1)); }); })}; invoke(t197284, NM(488), SITE(124615), t197285, uint32_t(5)); }); });
Value Q6_83596 = ({ const Value t197288[] = {K2_83589, i_83590, T6_83591, Value(42.0)}; call(G.at9_3141, undefined, t197288, uint32_t(4)); });
(void)({ const Value t197289[] = {K2_83589, Q6_83596, get(T6_83591, NM(484), SITE(124616)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3144, undefined, t197289, uint32_t(5)); });
(void)({ const Value t197290[] = {K2_83589, Q6_83596, get(T6_83591, NM(484), SITE(124617)), Value(2.6), Value(7.0)}; call(G.dam_3145, undefined, t197290, uint32_t(5)); });
{ double j_83602 = 0.0;
for (; (j_83602 < 6.0); (j_83602 = (j_83602 + 1.0))) {
(void)({ const Value t197292 = K2_83589; ({ const Value t197293[] = {TX(1688), Value(({ double t197294 = (num(get(i_83590, NM(103), SITE(124618))) - 44.0); (t197294 + (j_83602 * 2.4)); })), Value((num(get(i_83590, NM(522), SITE(124619))) - 2.0)), made(SHAPE(2060), {Value((truthy(double(i32(j_83602) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13079), TX(13079)})}; invoke(t197292, NM(1161), SITE(124620), t197293, uint32_t(4)); }); });
} }
(void)({ const Value t197295 = K2_83589; ({ const Value t197296[] = {made(SHAPE(521), {TX(1738), add(get(i_83590, NM(103), SITE(124621)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12867), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83590, NM(522), SITE(124622))) - 2.0)), get(get(K2_83589, NM(515), SITE(124623)), NM(42), SITE(124624))}; invoke(t197295, NM(1604), SITE(124625), t197296, uint32_t(3)); }); });
return undefined;
}
// function 99603
Value w13793(const Call& c) { (void)c;   const Value K2_83815 = c.fn->held_()[0]; const Value i_83816 = c.fn->held_()[1];   
{ double j_83835 = 0.0;
for (; (j_83835 < 3.0); (j_83835 = (j_83835 + 1.0))) {
(void)({ const Value t198053 = K2_83815; ({ const Value t198054[] = {({ Value t198055 = add(get(i_83816, NM(103), SITE(125160)), Value(6.0)); add(t198055, Value((j_83835 * 1.6))); }), Value((num(get(i_83816, NM(522), SITE(125161))) - 1.0)), ({ Obj* t198056 = object(4); copyInto(t198056, ({ const Value t198057 = K2_83815; ({ const Value t198058[] = {Value(Jmod(num(({ Value t198059 = get(i_83816, NM(516), SITE(125162)); add(t198059, Value(j_83835)); })), 41.0))}; invoke(t198057, NM(578), SITE(125163), t198058, uint32_t(1)); }); })); t198056->put(NM(84), (truthy(j_83835) ? ({ 0.0; undefined; }) : TX(1079))); t198056->put(NM(297), Value(2.0)); t198056->put(NM(597), TX(13093)); Value{t198056}; })}; invoke(t198053, NM(579), SITE(125164), t198054, uint32_t(3)); }); });
} }
return undefined;
}
// function 99672
Value w13800(const Call& c) { (void)c;     Value a2_83882 = c[0]; 
return listed({listed({a2_83882, Value(0.4)}), listed({add(a2_83882, Value(0.4)), Value(4.6)})});
}
// function 100104
Value w13812(const Call& c) { (void)c;     Value a2_83941 = c[0]; 
return listed({listed({a2_83941, Value(0.0)}), listed({a2_83941, Value(2.8)})});
}
// function 100189
Value w13821(const Call& c) { (void)c;   const Value K2_83983 = c.fn->held_()[0]; const Value i_83984 = c.fn->held_()[1]; const Value T6_83985 = c.fn->held_()[2]; const Value w_83986 = c.fn->held_()[3]; const double n3_83989 = num(c.fn->held_()[4]);  Value __83995 = c[0]; Value e_83996 = c[1]; 
return Value(({ Value t198605 = ({ const Value t198601 = K2_83983; ({ const Value t198602[] = {({ const Value t198603 = get(K2_83983, NM(104), SITE(125500)); ({ const Value t198604[] = {Value(f13820(e_83996, i_83984, w_83986, n3_83989)), get(i_83984, NM(522), SITE(125501))}; invoke(t198603, NM(81), SITE(125502), t198604, uint32_t(2)); }); }), get(i_83984, NM(522), SITE(125503))}; invoke(t198601, NM(524), SITE(125504), t198602, uint32_t(2)); }); }); (num(t198605) - num(get(T6_83985, NM(8), SITE(125505)))); }));
}
// function 100432
Value w13862(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84107 = c.fn->held_()[0]; const Value P15_84108 = c.fn->held_()[1]; const Value mat5_84109 = c.fn->held_()[2];   
{ double e_84110 = 0.0;
for (; (e_84110 < 6.0); (e_84110 = (e_84110 + 1.0))) {
(void)({ double t198866 = ((-1.7) + (e_84110 * 0.68)); Value t198867 = ({ Value t198865 = G.GRAIN2_3173; element(t198865, Jmod(double(i32(num(({ double t198864 = e_84110; add(Value(t198864), get(S44_84107, NM(532), SITE(125656))); }))) & i32(7.0)), 5.0)); }); f3069(S44_84107, t198866, t198867, 0.62, (0.5 + (0.14 * double(i32(e_84110) & i32(1.0))))); });
} }
(void)({ const Value t198868 = P15_84108; ({ const Value t198869[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t198870[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_84109, undefined, t198870, uint32_t(1)); })}; invoke(t198868, NM(488), SITE(125657), t198869, uint32_t(5)); }); });
return undefined;
}
// bamboo 101093
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84471 = c[0]; 
Value m3_84472 = Value(array());
{ double i_84474 = 0.0;
for (; (i_84474 < 9.0); (i_84474 = (i_84474 + 1.0))) {
{
double u_84475 = (((i_84474 / 8.0) * 2.0) - 1.0); double a2_84476 = ((u_84475 * 0.34) + (0.1 * (num(({ const Value t199766[] = {s2_84471, Value(i_84474)}; call(G.hash_268, undefined, t199766, uint32_t(2)); })) - 0.5))); double L5_84477 = (0.78 + (0.22 * num(({ const Value t199767[] = {s2_84471, Value(i_84474), Value(2.0)}; call(G.hash_268, undefined, t199767, uint32_t(3)); })))); double x12_84478 = ((std::sin(a2_84476) * L5_84477) * 0.7); double y12_84479 = ((std::cos(a2_84476) * L5_84477) * 0.78); double x2_84480 = ((x12_84478 + (u_84475 * 0.17)) + (0.06 * (num(({ const Value t199768[] = {s2_84471, Value(i_84474), Value(5.0)}; call(G.hash_268, undefined, t199768, uint32_t(3)); })) - 0.5))); double y2_84481 = (y12_84479 + 0.1);
(void)({ const Value t199769 = m3_84472; ({ const Value t199770[] = {({ const Value t199771[] = {Value((u_84475 * 0.06)), Value(0.0), Value(x12_84478), Value(y12_84479), Value(0.008), Value(0.006)}; call(G.stick3_3208, undefined, t199771, uint32_t(6)); }), ({ const Value t199772[] = {Value(x12_84478), Value(y12_84479), Value(x2_84480), Value(y2_84481), Value(0.006), Value(0.003)}; call(G.stick3_3208, undefined, t199772, uint32_t(6)); })}; invoke(t199769, NM(2), SITE(126171), t199770, uint32_t(2)); }); });
{ double e_84482 = 0.0;
for (; (e_84482 < 4.0); (e_84482 = (e_84482 + 1.0))) {
{
double v_84483 = (0.45 + (0.18 * e_84482)); Value px3_84484 = ({ const Value t199774[] = {Value((u_84475 * 0.06)), Value(x12_84478), Value(v_84483)}; call(G.mix3_265, undefined, t199774, uint32_t(3)); }); double py2_84485 = (y12_84479 * v_84483);
(void)({ const Value t199775 = m3_84472; ({ const Value t199776[] = {({ const Value t199777[] = {Value(({ double t199779 = ({ double t199778 = (num(s2_84471) * 9.0); (t199778 + (i_84474 * 5.0)); }); (t199779 + e_84482); })), add(px3_84484, Value((0.06 * (num(({ const Value t199780[] = {s2_84471, Value(i_84474), Value((e_84482 + 9.0))}; call(G.hash_268, undefined, t199780, uint32_t(3)); })) - 0.5)))), Value((py2_84485 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3211, undefined, t199777, uint32_t(7)); })}; invoke(t199775, NM(2), SITE(126172), t199776, uint32_t(1)); }); });
}
} }
(void)({ const Value t199781 = m3_84472; ({ const Value t199782[] = {({ const Value t199783[] = {Value(({ double t199784 = (num(s2_84471) * 7.0); (t199784 + i_84474); })), Value((x2_84480 * 0.95)), Value((y2_84481 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t199783, uint32_t(7)); })}; invoke(t199781, NM(2), SITE(126173), t199782, uint32_t(1)); }); });
}
} }
Value g_84473 = ({ const Value t199785[] = {m3_84472}; call(G.many3_3207, undefined, t199785, uint32_t(1)); });
(void)({ const double t199786 = 14.0; set(g_84473, NM(56), Value(t199786), SITE(126174)); t199786; });
(void)({ const Value t199787 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84473, NM(57), t199787, SITE(126175)); t199787; });
return g_84473;
}
// areca 101264
Value w13974(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199997[] = {Value(4.0), ({ const Value t199998[] = {G.areca_3214}; call(G.mid3_3228, undefined, t199998, uint32_t(1)); })}; call(G.set7_3205, undefined, t199997, uint32_t(2)); });
}
// function 102464
Value w14041(const Call& c) { (void)c;   const double a2_85074 = num(c.fn->held_()[0]); const double w_85076 = num(c.fn->held_()[1]); const double h4_85075 = num(c.fn->held_()[2]);  Value u2_85077 = c[0]; 
return listed({listed({Value((a2_85074 - (w_85076 * 0.56))), Value((4.0 + ((h4_85075 - 4.0) * num(u2_85077))))}), listed({Value((a2_85074 + (w_85076 * 0.56))), Value((4.6 + ((h4_85075 - 4.0) * num(u2_85077))))})});
}
// treefern 103672
Value w14125(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85754 = c[0]; 
Value m3_85755 = listed({({ const Value t203286[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3208, undefined, t203286, uint32_t(6)); })});
{ double i_85757 = 0.0;
for (; (i_85757 < 9.0); (i_85757 = (i_85757 + 1.0))) {
{
Value a2_85758 = ({ Value t203290 = ({ const Value t203288[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85757 / 8.0))}; call(G.mix3_265, undefined, t203288, uint32_t(3)); }); add(t203290, Value((0.12 * (num(({ const Value t203289[] = {s2_85754, Value(i_85757)}; call(G.hash_268, undefined, t203289, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t203291 = m3_85755; ({ const Value t203292[] = {({ const Value t203293[] = {Value(0.0), Value(0.72), a2_85758, Value((0.44 + (0.08 * num(({ const Value t203294[] = {s2_85754, Value(i_85757), Value(2.0)}; call(G.hash_268, undefined, t203294, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85758)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3212, undefined, t203293, uint32_t(7)); })}; invoke(t203291, NM(2), SITE(128457), t203292, uint32_t(1)); }); });
}
} }
Value g_85756 = ({ const Value t203295[] = {m3_85755}; call(G.many3_3207, undefined, t203295, uint32_t(1)); });
(void)({ const Value t203296 = element(m3_85755, 0.0); set(g_85756, NM(52), t203296, SITE(128458)); t203296; });
return g_85756;
}
// step5 104792
Value f14185(double a2_86206, double w2_86207, double y2_86208, double h4_86209, Value P15_86192, Value roof6_86196, Value gold2_86197, Value T6_86191) { 
(void)({ const Value t204648 = P15_86192; ({ const Value t204649[] = {listed({listed({Value((a2_86206 - w2_86207)), Value(y2_86208)}), listed({Value((a2_86206 - (w2_86207 * 0.78))), Value((y2_86208 + h4_86209))}), listed({Value((a2_86206 + (w2_86207 * 0.78))), Value((y2_86208 + h4_86209))}), listed({Value((a2_86206 + w2_86207)), Value(y2_86208)})}), roof6_86196}; invoke(t204648, NM(487), SITE(129227), t204649, uint32_t(2)); }); });
for (Walk t204650(listed({Value((-1.0)), Value(1.0)})); t204650.next();) { Value d_86210 = t204650.now();
(void)({ const Value t204651 = P15_86192; ({ const Value t204652[] = {listed({listed({Value((a2_86206 + (num(d_86210) * w2_86207))), Value(y2_86208)}), listed({Value((a2_86206 + (num(d_86210) * (w2_86207 + 1.0)))), Value((y2_86208 + 0.2)), Value((a2_86206 + (num(d_86210) * (w2_86207 + 1.2)))), Value((y2_86208 + 1.3))})}), null, gold2_86197}; invoke(t204651, NM(722), SITE(129228), t204652, uint32_t(3)); }); });
}
if (less(get(T6_86191, NM(302), SITE(129229)), Value(2.4), 1)) {
(void)({ const Value t204653 = P15_86192; ({ const Value t204654[] = {listed({({ Arr* t204655 = array(1); spread(t204655, ({ const Value t204656 = global(NM(122), SITE(129230)); ({ const Value t204657[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w14186, "", 2, {Value(a2_86206), Value(w2_86207), Value(y2_86208)}, 2))}; invoke(t204656, NM(123), SITE(129231), t204657, uint32_t(2)); }); })); Value{t204655}; })}), gold2_86197, Value(1.0)}; invoke(t204653, NM(210), SITE(129232), t204654, uint32_t(3)); }); });
}
return undefined;
}
// function 104795
Value w14186(const Call& c) { (void)c;   const double a2_86206 = num(c.fn->held_()[0]); const double w2_86207 = num(c.fn->held_()[1]); const double y2_86208 = num(c.fn->held_()[2]);  Value __86211 = c[0]; Value e_86212 = c[1]; 
return listed({Value(((a2_86206 - w2_86207) + ((num(e_86212) * w2_86207) / 12.0))), Value((y2_86208 - (truthy(double(i32(num(e_86212)) & i32(1.0))) ? 0.4 : 0.0)))});
}
// minaret 106270
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87023 = c[0]; Value i_87024 = c[1]; Value T6_87025 = c[2]; 
Value P15_87026 = ({ const Value t206857[] = {K2_87023, i_87024, T6_87025}; call(G.PT2_3315, undefined, t206857, uint32_t(3)); }); Value col_87027 = ({ const Value t206858 = T6_87025; ({ const Value t206859[] = {listed({Value(206.0), Value(146.0), Value(106.0)})}; invoke(t206858, NM(484), SITE(130521), t206859, uint32_t(1)); }); }); Value g_87028 = ({ const Value t206860 = T6_87025; ({ const Value t206861[] = {listed({Value(82.0), Value(142.0), Value(118.0)})}; invoke(t206860, NM(484), SITE(130522), t206861, uint32_t(1)); }); }); Value pale2_87029 = ({ const Value t206862 = T6_87025; ({ const Value t206863[] = {listed({Value(232.0), Value(214.0), Value(180.0)})}; invoke(t206862, NM(484), SITE(130523), t206863, uint32_t(1)); }); });
(void)({ const Value t206864 = P15_87026; ({ const Value t206865[] = {Value((-9.6)), Value(0.0), Value(18.0), Value(6.6), ({ const Value t206866 = T6_87025; ({ const Value t206867[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t206866, NM(484), SITE(130524), t206867, uint32_t(1)); }); })}; invoke(t206864, NM(488), SITE(130525), t206865, uint32_t(5)); }); });
(void)({ const Value t206868 = P15_87026; ({ const Value t206869[] = {Value((-9.9)), Value(6.4), Value(18.6), Value(0.7), g_87028}; invoke(t206868, NM(488), SITE(130526), t206869, uint32_t(5)); }); });
{ double e_87030 = 0.0;
for (; (e_87030 < 4.0); (e_87030 = (e_87030 + 1.0))) {
(void)({ const Value t206871 = P15_87026; ({ const Value t206872[] = {listed({listed({Value(((-8.8) + (e_87030 * 3.3))), Value(0.0)}), listed({Value(((-8.8) + (e_87030 * 3.3))), Value(2.6)}), listed({Value(((-9.0) + (e_87030 * 3.3))), Value(4.0), Value(((-7.8) + (e_87030 * 3.3))), Value(4.2)}), listed({Value(((-6.6) + (e_87030 * 3.3))), Value(4.0), Value(((-6.8) + (e_87030 * 3.3))), Value(2.6)}), listed({Value(((-6.8) + (e_87030 * 3.3))), Value(0.0)})}), ((e_87030 == 2.0) ? ({ const Value t206873 = T6_87025; ({ const Value t206874[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t206873, NM(484), SITE(130527), t206874, uint32_t(1)); }); }) : ({ const Value t206875[] = {K2_87023, Value((0.1 + (0.15 * e_87030))), G.OIL_3313}; call(G.pane7_3197, undefined, t206875, uint32_t(3)); }))}; invoke(t206871, NM(722), SITE(130528), t206872, uint32_t(2)); }); });
} }
(void)({ const Value t206876 = P15_87026; ({ const Value t206877[] = {Value(4.0), Value(0.0), Value(6.4), Value(27.0), col_87027}; invoke(t206876, NM(488), SITE(130529), t206877, uint32_t(5)); }); });
{ double y_87031 = 0.0;
for (; (y_87031 < 3.0); (y_87031 = (y_87031 + 1.0))) {
for (Walk t206879(listed({Value(0.0), Value(1.0)})); t206879.next();) { Value d_87032 = t206879.now();
(void)({ const Value t206880 = P15_87026; ({ const Value t206881[] = {listed({listed({Value((5.0 + (num(d_87032) * 2.5))), Value((8.0 + (y_87031 * 6.0)))}), listed({Value((5.0 + (num(d_87032) * 2.5))), Value((9.6 + (y_87031 * 6.0)))}), listed({Value((4.8 + (num(d_87032) * 2.5))), Value((10.8 + (y_87031 * 6.0))), Value((5.9 + (num(d_87032) * 2.5))), Value((11.0 + (y_87031 * 6.0)))}), listed({Value((7.0 + (num(d_87032) * 2.5))), Value((10.8 + (y_87031 * 6.0))), Value((6.8 + (num(d_87032) * 2.5))), Value((9.6 + (y_87031 * 6.0)))}), listed({Value((6.8 + (num(d_87032) * 2.5))), Value((8.0 + (y_87031 * 6.0)))})}), ({ const Value t206882[] = {K2_87023, Value((0.2 + (0.1 * y_87031))), G.OIL_3313}; call(G.pane7_3197, undefined, t206882, uint32_t(3)); })}; invoke(t206880, NM(722), SITE(130530), t206881, uint32_t(2)); }); });
}
} }
(void)({ const Value t206883 = P15_87026; ({ const Value t206884[] = {Value(3.8), Value(24.6), Value(6.8), Value(1.6), g_87028}; invoke(t206883, NM(488), SITE(130531), t206884, uint32_t(5)); }); });
{ double e_87033 = 0.0;
for (; (e_87033 < 5.0); (e_87033 = (e_87033 + 1.0))) {
(void)({ const Value t206886 = P15_87026; ({ const Value t206887[] = {Value((4.1 + (e_87033 * 1.3))), Value(27.0), Value(0.7), Value(1.0), col_87027}; invoke(t206886, NM(488), SITE(130532), t206887, uint32_t(5)); }); });
} }
(void)({ const Value t206888 = P15_87026; ({ const Value t206889[] = {Value(5.6), Value(27.0), Value(3.2), Value(5.4), col_87027}; invoke(t206888, NM(488), SITE(130533), t206889, uint32_t(5)); }); });
(void)({ const Value t206890 = P15_87026; ({ const Value t206891[] = {Value(5.4), Value(31.0), Value(3.6), Value(0.7), g_87028}; invoke(t206890, NM(488), SITE(130534), t206891, uint32_t(5)); }); });
(void)({ const Value t206892 = P15_87026; ({ const Value t206893[] = {listed({listed({Value(5.7), Value(32.4)}), listed({Value(5.8), Value(34.0), Value(7.2), Value(34.6)}), listed({Value(8.6), Value(34.0), Value(8.7), Value(32.4)})}), pale2_87029}; invoke(t206892, NM(722), SITE(130535), t206893, uint32_t(2)); }); });
(void)({ const Value t206894 = P15_87026; ({ const Value t206895[] = {listed({listed({listed({Value(7.2), Value(34.6)}), listed({Value(7.2), Value(37.6)})})}), ({ const Value t206896 = T6_87025; ({ const Value t206897[] = {listed({Value(196.0), Value(158.0), Value(84.0)})}; invoke(t206896, NM(484), SITE(130536), t206897, uint32_t(1)); }); }), Value(1.2)}; invoke(t206894, NM(210), SITE(130537), t206895, uint32_t(3)); }); });
for (Walk t206898(listed({listed({Value(35.2), Value(0.4)}), listed({Value(36.1), Value(0.3)}), listed({Value(36.8), Value(0.2)})})); t206898.next();) { const Value t206899 = listOf(t206898.now()); Value y_87034 = element(t206899, 0.0); Value s2_87035 = element(t206899, 1.0);
(void)({ const Value t206900 = P15_87026; ({ const Value t206901[] = {Value(7.2), y_87034, s2_87035, ({ const Value t206902 = T6_87025; ({ const Value t206903[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t206902, NM(484), SITE(130538), t206903, uint32_t(1)); }); })}; invoke(t206900, NM(349), SITE(130539), t206901, uint32_t(4)); }); });
}
if (less(get(get(K2_87023, NM(207), SITE(130540)), NM(65), SITE(130541)), Value(0.01), 1)) {
(void)({ const Value t206904[] = {K2_87023, ({ const Value t206905 = P15_87026; ({ const Value t206906[] = {Value(7.2)}; invoke(t206905, NM(481), SITE(130542), t206906, uint32_t(1)); }); }), ({ const Value t206907 = P15_87026; ({ const Value t206908[] = {Value(26.0)}; invoke(t206907, NM(485), SITE(130543), t206908, uint32_t(1)); }); }), Value((11.0 * num(get(T6_87025, NM(302), SITE(130544))))), G.OIL_3313, Value((0.34 * num(get(get(K2_87023, NM(207), SITE(130545)), NM(65), SITE(130546)))))}; call(G.glow3_3199, undefined, t206904, uint32_t(6)); });
}
return undefined;
}
// function 106879
Value w14371(const Call& c) { Globals& G = *now_; (void)c;   const Value bumps_87482 = c.fn->held_()[0]; const Value lift6_87483 = c.fn->held_()[1]; const Value low9_87481 = c.fn->held_()[2];  Value X_87484 = c[0]; Value z_87485 = c[1]; Value base11_87486 = c[2]; Value k_87487 = c[3]; Value sd_87488 = c[4]; 
Value n3_87489 = ({ const Value t208230[] = {sd_87488, k_87487, X_87484, z_87485}; call(G.roll3_3357, undefined, t208230, uint32_t(4)); }); double off3_87490 = Jmax(0.0, (num(z_87485) - 45.0));
double h4_87491 = (num(({ Value t208234 = add(base11_87486, Value(({ double t208232 = (num(({ const Value t208231[] = {Value(off3_87490), Value(10.0), Value(160.0)}; call(G.ease_267, undefined, t208231, uint32_t(3)); })) * num(bumps_87482)); (t208232 * ((num(n3_87489) * 1.6) - 0.2)); }))); add(t208234, Value(({ double t208233 = (off3_87490 * num(lift6_87483)); (t208233 * (0.5 + (0.8 * num(n3_87489)))); }))); })) - (Jmin(num(z_87485), 2600.0) * 0.0008));
if (less(z_87485, Value(9000.0), 1)) {
{
double r4_87492 = (1.0 - std::fabs(num(({ const Value t208235[] = {sd_87488, add(k_87487, Value(100.0)), Value((num(X_87484) / ((num(z_87485) * 0.16) + 900.0)))}; call(G.noise_269, undefined, t208235, uint32_t(3)); })))); Value on14_87493 = ({ const Value t208236[] = {({ const Value t208237[] = {sd_87488, add(k_87487, Value(160.0)), Value((num(X_87484) / 21000.0))}; call(G.noise_269, undefined, t208237, uint32_t(3)); }), Value((-0.35)), Value(0.15)}; call(G.ease_267, undefined, t208236, uint32_t(3)); });
(void)(h4_87491 = ({ double t208239 = h4_87491; (t208239 + ({ double t208238 = ((num(low9_87481) * (less(z_87485, Value(20000.0), 1) ? 1.7 : 1.0)) * num(on14_87493)); (t208238 * ((0.22 + (0.78 * Jpow(r4_87492, 3.0))) + (0.14 * num(n3_87489)))); })); }));
}
}
return Value(h4_87491);
}
// seller2 108189
Value w14427(const Call& c) { (void)c;     Value S44_87635 = c[0]; Value t208372 = c[1]; if (t208372.undef()) t208372 = Value(0.0); Value x_87636 = t208372; Value t208373 = c[2]; if (t208373.undef()) t208373 = Value(0.0); Value e_87637 = t208373; 
return ({ const Value t208374 = S44_87635; ({ const Value t208375[] = {Value(function(w14428, "", 0, {S44_87635, x_87636, e_87637}, 2))}; invoke(t208374, NM(233), SITE(131429), t208375, uint32_t(1)); }); });
}
// clothes 108332
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87699 = c[0]; 
const Value t208627 = S44_87699; needObject(t208627); Value P15_87700 = get(t208627, NM(892), SITE(131575));
(void)({ const Value t208628 = P15_87700; ({ const Value t208629[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t208630 = S44_87699; ({ const Value t208631[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t208630, NM(484), SITE(131576), t208631, uint32_t(1)); }); }), get(S44_87699, NM(407), SITE(131577))}; invoke(t208628, NM(210), SITE(131578), t208629, uint32_t(3)); }); });
(void)({ const Value t208632 = S44_87699; ({ const Value t208633[] = {Value(function(w14451, "", 0, {S44_87699}, 2))}; invoke(t208632, NM(233), SITE(131579), t208633, uint32_t(1)); }); });
(void)({ const Value t208634[] = {S44_87699, Value(2.6)}; call(G.seller2_3382, undefined, t208634, uint32_t(2)); });
(void)({ const Value t208635[] = {S44_87699, listed({Value((-0.8))})}; call(G.buyers2_3383, undefined, t208635, uint32_t(2)); });
(void)({ const Value t208636 = S44_87699; ({ const Value t208637[] = {Value(0.0), Value(2.25)}; invoke(t208636, NM(1672), SITE(131580), t208637, uint32_t(2)); }); });
return undefined;
}
// turtlenest 111095
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88886 = c[0]; Value q2_88887 = c[1]; Value T6_88888 = c[2]; 
Value P15_88889 = ({ const Value t211906[] = {K2_88886, T6_88888}; call(G.small6_3446, undefined, t211906, uint32_t(2)); });
for (Walk t211907(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211907.next();) { Value a2_88890 = t211907.now();
(void)({ const Value t211908 = P15_88889; ({ const Value t211909[] = {listed({listed({listed({a2_88890, Value(0.0)}), listed({a2_88890, Value(1.1)})})}), ({ const Value t211910 = T6_88888; ({ const Value t211911[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211910, NM(204), SITE(133454), t211911, uint32_t(1)); }); }), Value(1.4)}; invoke(t211908, NM(210), SITE(133455), t211909, uint32_t(3)); }); });
}
(void)({ const Value t211912 = P15_88889; ({ const Value t211913[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211914 = T6_88888; ({ const Value t211915[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211914, NM(204), SITE(133456), t211915, uint32_t(1)); }); }), Value(1.2)}; invoke(t211912, NM(210), SITE(133457), t211913, uint32_t(3)); }); });
(void)({ const Value t211916 = P15_88889; ({ const Value t211917[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211918 = T6_88888; ({ const Value t211919[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211918, NM(204), SITE(133458), t211919, uint32_t(1)); }); })}; invoke(t211916, NM(488), SITE(133459), t211917, uint32_t(5)); }); });
(void)({ const Value t211920 = P15_88889; ({ const Value t211921[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211922 = T6_88888; ({ const Value t211923[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211922, NM(204), SITE(133460), t211923, uint32_t(1)); }); }), Value(false)}; invoke(t211920, NM(349), SITE(133461), t211921, uint32_t(5)); }); });
(void)({ const Value t211924 = P15_88889; ({ const Value t211925[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211926 = T6_88888; ({ const Value t211927[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211926, NM(204), SITE(133462), t211927, uint32_t(1)); }); }), Value(false)}; invoke(t211924, NM(349), SITE(133463), t211925, uint32_t(5)); }); });
(void)({ const Value t211928 = P15_88889; ({ const Value t211929[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211930 = T6_88888; ({ const Value t211931[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211930, NM(204), SITE(133464), t211931, uint32_t(1)); }); }), Value(1.2)}; invoke(t211928, NM(210), SITE(133465), t211929, uint32_t(3)); }); });
return undefined;
}
// S15 111818
Value w14745(const Call& c) { (void)c;     Value w_89311 = c[0]; Value d_89312 = c[1]; Value h4_89313 = c[2]; Value at19_89314 = c[3]; Value m3_89315 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_89311, d_89312, h4_89313}), at19_89314, m3_89315});
}
// species 114917
Value w14998(const Call& c) { (void)c;     Value r4_90738 = c[0]; 
return (less(r4_90738, Value(0.74), 0) ? listed({TX(13482), Value(13.0), Value(26.0)}) : (less(r4_90738, Value(0.88), 0) ? listed({TX(2249), Value(5.0), Value(10.0)}) : listed({TX(13512), Value(1.2), Value(2.2)})));
}
// function 115307
Value w15023(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90776 = c[0]; Value n3_90777 = c[1]; Value z_90778 = c[2]; Value l_90779 = restArgs(c, 3); 
(void)({ const Value t217284 = G.more6_3555; ({ Arr* t217285 = array(4); t217285->push(K2_90776); t217285->push(n3_90777); t217285->push(z_90778); spread(t217285, l_90779); const Value t217285r = invoke(t217284, NM(159), SITE(136594), t217285->a, uint32_t(t217285->n)); keep(t217285); t217285r; }); });
if (truthy(({ const Value t217288 = get(({ Value t217286 = get(K2_90776, NM(619), SITE(136595)); element(t217286, get(K2_90776, NM(620), SITE(136596))); }), NM(3347), SITE(136597)); truthy(t217288) ? t217288 : get(({ Value t217287 = get(K2_90776, NM(619), SITE(136598)); element(t217287, get(K2_90776, NM(622), SITE(136599))); }), NM(3347), SITE(136600)); }))) {
(void)({ const Value t217289[] = {K2_90776, z_90778}; call(G.back3_3571, undefined, t217289, uint32_t(2)); });
}
return undefined;
}
// stateOf 115416
Value w15042(const Call& c) { Globals& G = *now_; (void)c;     Value w_90823 = c[0]; Value q2_90824 = c[1]; 
return ({ const Value t217355 = ({ Value t217349; t217349 = ({ const Value t217353 = ({ const Value t217352 = ({ const Value t217350 = G.all3_3618; ({ const Value t217351[] = {w_90823}; invoke(t217350, NM(75), SITE(136661), t217351, uint32_t(1)); }); }); if (t217352.none()) goto L217348; get(t217352, NM(863), SITE(136662)); }); ({ const Value t217354[] = {get(q2_90824, NM(80), SITE(136663))}; invoke(t217353, NM(75), SITE(136664), t217354, uint32_t(1)); }); }); L217348: t217349; }); truthy(t217355) ? t217355 : null; });
}
// r4 116102
Value f15108(double i_91146, Value sd_91140) { Globals& G = *now_; 
return ({ const Value t217916[] = {sd_91140, Value(8.0), Value(i_91146)}; call(G.hash_268, undefined, t217916, uint32_t(3)); });
}
// function 117125
Value w15229(const Call& c) { (void)c;   const double q2_91724 = num(c.fn->held_()[0]); const Value h4_91722 = c.fn->held_()[1];  Value z_91725 = c[0]; 
return (truthy(q2_91724) ? Value(({ double t219215 = (num(get(h4_91722, NM(129), SITE(137671))) - 5.0); (t219215 - (less(z_91725, Value(40.0), 1) ? (num(z_91725) * 0.02) : 0.0)); })) : ({ Value t219216 = add(get(h4_91722, NM(60), SITE(137672)), Value(5.0)); add(t219216, Value((less(z_91725, Value(40.0), 1) ? (num(z_91725) * 0.02) : 0.0))); }));
}
// half6 117129
double f15236(Value z_91735, Value d_91733) { 
return std::sqrt(Jmax(0.0, ({ double t219223 = ({ Value t219222 = get(d_91733, NM(329), SITE(137683)); (num(t219222) * num(get(d_91733, NM(329), SITE(137684)))); }); (t219223 - Jpow((num(z_91735) - num(get(d_91733, NM(1753), SITE(137685)))), 2.0)); })));
}
// b 118756
Value w15286(const Call& c) { (void)c;   const Value q2_91847 = c.fn->held_()[0];  Value z_91865 = c[0]; 
return Value((num(({ Value t219453 = get(q2_91847, NM(331), SITE(137867)); add(t219453, Value(f15284(z_91865, q2_91847))); })) - 14.0));
}
// function 120841
Value w15414(const Call& c) { (void)c;   const Value s2_92539 = c.fn->held_()[0];  Value h4_92543 = c[0]; 
return Value((({ double t221350 = (num(s2_92539) - 170.0); less(Value(t221350), get(h4_92543, NM(60), SITE(138919)), 1); }) && ({ Value t221351 = add(s2_92539, Value(170.0)); less(t221351, get(h4_92543, NM(129), SITE(138920)), 0); })));
}
// blinker 121205
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92590 = c[0]; Value P15_92591 = c[1]; Value x_92592 = c[2]; Value y_92593 = c[3]; Value t221408 = c[4]; if (t221408.undef()) t221408 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_92594 = t221408; Value t221409 = c[5]; if (t221409.undef()) t221409 = Value(2.6); Value per_92595 = t221409; Value t221410 = c[6]; if (t221410.undef()) t221410 = Value(0.0); Value off3_92596 = t221410; 
double on__92597 = ((Jmod((num(add(get(K2_92590, NM(507), SITE(138977)), off3_92596)) / num(per_92595)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t221411[] = {K2_92590, P15_92591, x_92592, y_92593, col_92594, Value(on__92597)}; call(G.c4_3881, undefined, t221411, uint32_t(6)); });
return undefined;
}
// g 121551
Value f15464(Value X__92838, Value K2_92818, Value q2_92819) { 
return ({ const Value t222089 = K2_92818; ({ const Value t222090[] = {(less(get(q2_92819, NM(522), SITE(139368)), Value(52.0), 0) ? ({ const Value t222091 = get(K2_92818, NM(515), SITE(139363)); ({ const Value t222092[] = {X__92838}; invoke(t222091, NM(42), SITE(139364), t222092, uint32_t(1)); }); }) : ({ const Value t222093 = get(K2_92818, NM(104), SITE(139365)); ({ const Value t222094[] = {X__92838, get(q2_92819, NM(522), SITE(139366))}; invoke(t222093, NM(81), SITE(139367), t222094, uint32_t(2)); }); })), get(q2_92819, NM(522), SITE(139369))}; invoke(t222089, NM(524), SITE(139370), t222090, uint32_t(2)); }); });
}
// function 122150
Value w15530(const Call& c) { Globals& G = *now_; (void)c;   const Value g_93074 = c.fn->held_()[0]; const Value w_93075 = c.fn->held_()[1];  Value d_93076 = c[0]; 
return ({ const Value t222560[] = {g_93074, w_93075, Value(({ Value t222563 = ({ const Value t222561[] = {d_93076, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t222561, uint32_t(3)); }); Jmax(num(t222563), (1.0 - num(({ const Value t222562[] = {d_93076, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t222562, uint32_t(3)); })))); }))}; call(G.rgb9_3923, undefined, t222560, uint32_t(3)); });
}
// sw 122345
double f15556(double i_93277, Value K2_93266, Value a2_93268) { 
return (0.05 * std::sin(num(add(Value(((num(get(K2_93266, NM(507), SITE(139857))) * 1.3) + (i_93277 * 0.8))), a2_93268))));
}
// pole2 124558
Value w15669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93863 = c[0]; Value P15_93864 = c[1]; Value a2_93865 = c[2]; Value h4_93866 = c[3]; Value w_93867 = c[4]; Value hh_93868 = c[5]; Value t_93869 = c[6]; Value q2_93870 = c[7]; Value t223859 = c[8]; if (t223859.undef()) t223859 = Value(object()); Value o_93871 = t223859; 
Value f3_93872 = ({ const Value t223860[] = {K2_93863}; call(G.near6_3195, undefined, t223860, uint32_t(1)); });
(void)({ const Value t223861 = P15_93864; ({ const Value t223862[] = {listed({listed({listed({a2_93865, Value(0.0)}), listed({a2_93865, h4_93866})})}), ({ const Value t223863[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_93872, undefined, t223863, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_93864, NM(302), SITE(140250))))))}; invoke(t223861, NM(210), SITE(140251), t223862, uint32_t(3)); }); });
(void)({ const Value t223864[] = {K2_93863, P15_93864, Value((num(a2_93865) - (num(w_93867) / 2.0))), h4_93866, w_93867, hh_93868, t_93869, q2_93870, o_93871}; call(G.plate5_3934, undefined, t223864, uint32_t(9)); });
return undefined;
}
// dam 125447
Value w15695(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94077 = c[0]; Value i_94078 = c[1]; Value T6_94079 = c[2]; 
(void)({ const double t224464 = 0.9; set(get(K2_94077, NM(186), SITE(140573)), NM(290), Value(t224464), SITE(140574)); t224464; });
Value P15_94080 = ({ const Value t224465[] = {K2_94077, get(T6_94079, NM(481), SITE(140575)), add(get(T6_94079, NM(8), SITE(140576)), Value(1.0)), Value((num(get(T6_94079, NM(302), SITE(140577))) * 0.42)), get(T6_94079, NM(49), SITE(140578))}; call(G.pen6_3919, undefined, t224465, uint32_t(5)); }); Value q2_94081 = get(T6_94079, NM(484), SITE(140579));
(void)({ const Value t224466 = P15_94080; ({ const Value t224467[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t224468[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_94081, undefined, t224468, uint32_t(1)); })}; invoke(t224466, NM(487), SITE(140580), t224467, uint32_t(2)); }); });
(void)({ const Value t224469 = P15_94080; ({ const Value t224470[] = {({ const Value t224471 = global(NM(122), SITE(140581)); ({ const Value t224472[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15696, "", 2, {}, 2))}; invoke(t224471, NM(123), SITE(140582), t224472, uint32_t(2)); }); }), ({ const Value t224473[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_94081, undefined, t224473, uint32_t(1)); }), Value(0.8)}; invoke(t224469, NM(210), SITE(140583), t224470, uint32_t(3)); }); });
(void)({ const Value t224474 = P15_94080; ({ const Value t224475[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t224476[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_94081, undefined, t224476, uint32_t(1)); })}; invoke(t224474, NM(488), SITE(140584), t224475, uint32_t(5)); }); });
for (Walk t224477(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t224477.next();) { Value a2_94084 = t224477.now();
{
(void)({ const Value t224478 = P15_94080; ({ const Value t224479[] = {Value((num(a2_94084) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t224480[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_94081, undefined, t224480, uint32_t(1)); })}; invoke(t224478, NM(488), SITE(140585), t224479, uint32_t(5)); }); });
(void)({ const Value t224481 = P15_94080; ({ const Value t224482[] = {listed({listed({Value((num(a2_94084) - 5.0)), Value(60.0)}), listed({add(a2_94084, Value(5.0)), Value(60.0)}), listed({add(a2_94084, Value(7.0)), Value(0.0)}), listed({Value((num(a2_94084) - 7.0)), Value(0.0)})}), ({ const Value t224483 = K2_94077; ({ const Value t224484[] = {({ const Value t224485 = K2_94077; ({ const Value t224486[] = {get(i_94078, NM(522), SITE(140586)), ({ const Value t224487 = get(K2_94077, NM(207), SITE(140587)); ({ const Value t224488[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t224487, NM(193), SITE(140588), t224488, uint32_t(1)); }); })}; invoke(t224485, NM(372), SITE(140589), t224486, uint32_t(2)); }); }), Value(0.8)}; invoke(t224483, NM(479), SITE(140590), t224484, uint32_t(2)); }); }), Value(false)}; invoke(t224481, NM(487), SITE(140591), t224482, uint32_t(3)); }); });
}
}
{ double e_94085 = 0.0;
for (; (e_94085 < 3.0); (e_94085 = (e_94085 + 1.0))) {
(void)({ const Value t224490 = P15_94080; ({ const Value t224491[] = {Value(((-23.0) + (e_94085 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t224492[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_94081, undefined, t224492, uint32_t(1)); })}; invoke(t224490, NM(488), SITE(140592), t224491, uint32_t(5)); }); });
} }
(void)({ const Value t224493[] = {K2_94077, P15_94080, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_94078, NM(516), SITE(140593))}; call(G.steam_3977, undefined, t224493, uint32_t(8)); });
if (less(({ const Value t224494[] = {K2_94077}; call(G.eve3_3928, undefined, t224494, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_94086 = 0.0;
for (; (e_94086 < 9.0); (e_94086 = (e_94086 + 1.0))) {
(void)({ const Value t224496 = T6_94079; ({ const Value t224497[] = {({ const Value t224498 = P15_94080; ({ const Value t224499[] = {Value(((-110.0) + (e_94086 * 27.0)))}; invoke(t224498, NM(481), SITE(140594), t224499, uint32_t(1)); }); }), ({ const Value t224500 = P15_94080; ({ const Value t224501[] = {Value(75.0)}; invoke(t224500, NM(485), SITE(140595), t224501, uint32_t(1)); }); }), Value(1.4)}; invoke(t224496, NM(66), SITE(140596), t224497, uint32_t(3)); }); });
} }
}
return undefined;
}
// mirror 126544
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94763 = c[0]; Value q2_94764 = c[1]; Value T6_94765 = c[2]; 
Value P15_94766 = ({ const Value t226404[] = {K2_94763, T6_94765}; call(G.at11_4075, undefined, t226404, uint32_t(2)); }); Value f3_94767 = ({ const Value t226405[] = {K2_94763}; call(G.near6_3195, undefined, t226405, uint32_t(1)); }); Value o_94768 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two11_94769 = (less(({ const Value t226406 = T6_94765; ({ const Value t226407[] = {Value(1.0)}; invoke(t226406, NM(61), SITE(141558), t226407, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t226408 = P15_94766; ({ const Value t226409[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t226410[] = {o_94768}; call(f3_94767, undefined, t226410, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P15_94766, NM(302), SITE(141559))))))}; invoke(t226408, NM(210), SITE(141560), t226409, uint32_t(3)); }); });
{ double e_94770 = 0.0;
for (; (e_94770 < two11_94769); (e_94770 = (e_94770 + 1.0))) {
{
double a2_94771 = ((two11_94769 == 1.0) ? 0.0 : (truthy(e_94770) ? 0.42 : (-0.42)));
(void)({ const Value t226412 = P15_94766; ({ const Value t226413[] = {Value(a2_94771), Value(2.9), Value(0.42), ({ const Value t226414[] = {o_94768}; call(f3_94767, undefined, t226414, uint32_t(1)); })}; invoke(t226412, NM(349), SITE(141561), t226413, uint32_t(4)); }); });
(void)({ const Value t226415 = P15_94766; ({ const Value t226416[] = {Value(a2_94771), Value(2.9), Value(0.35), ({ const Value t226417 = K2_94763; ({ const Value t226418[] = {({ const Value t226419 = K2_94763; ({ const Value t226420[] = {get(get(K2_94763, NM(207), SITE(141562)), NM(506), SITE(141563)), ({ const Value t226421 = get(K2_94763, NM(207), SITE(141564)); ({ const Value t226422[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t226421, NM(193), SITE(141565), t226422, uint32_t(1)); }); }), Value(0.4)}; invoke(t226419, NM(480), SITE(141566), t226420, uint32_t(3)); }); })}; invoke(t226417, NM(479), SITE(141567), t226418, uint32_t(1)); }); }), Value(false)}; invoke(t226415, NM(349), SITE(141568), t226416, uint32_t(5)); }); });
(void)({ const Value t226423 = P15_94766; ({ const Value t226424[] = {listed({listed({Value((a2_94771 - 0.33)), Value(2.8)}), listed({Value((a2_94771 + 0.33)), Value(2.86)}), listed({Value((a2_94771 + 0.2)), Value(2.62)}), listed({Value((a2_94771 - 0.2)), Value(2.6)})}), ({ const Value t226425 = K2_94763; ({ const Value t226426[] = {({ const Value t226427 = K2_94763; ({ const Value t226428[] = {get(get(K2_94763, NM(207), SITE(141569)), NM(104), SITE(141570)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t226427, NM(480), SITE(141571), t226428, uint32_t(3)); }); })}; invoke(t226425, NM(479), SITE(141572), t226426, uint32_t(1)); }); }), Value(false)}; invoke(t226423, NM(487), SITE(141573), t226424, uint32_t(3)); }); });
}
} }
(void)({ const Value t226429 = P15_94766; ({ const Value t226430[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t226431[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_94767, undefined, t226431, uint32_t(1)); })}; invoke(t226429, NM(488), SITE(141574), t226430, uint32_t(5)); }); });
return undefined;
}
// stopsign 127449
Value w15897(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95450 = c[0]; Value q2_95451 = c[1]; Value T6_95452 = c[2]; 
Value P15_95453 = ({ const Value t228453[] = {K2_95450, T6_95452}; call(G.at11_4075, undefined, t228453, uint32_t(2)); }); Value f3_95454 = ({ const Value t228454[] = {K2_95450}; call(G.near6_3195, undefined, t228454, uint32_t(1)); });
(void)({ const Value t228455[] = {K2_95450, P15_95453, Value(0.0), Value(2.7)}; call(G.mast3_4084, undefined, t228455, uint32_t(4)); });
(void)({ const Value t228456 = P15_95453; ({ const Value t228457[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t228458[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_95454, undefined, t228458, uint32_t(1)); })}; invoke(t228456, NM(487), SITE(142745), t228457, uint32_t(2)); }); });
(void)({ const Value t228459 = P15_95453; ({ const Value t228460[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t228461[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95454, undefined, t228461, uint32_t(1)); }), Value(1.0)}; invoke(t228459, NM(210), SITE(142746), t228460, uint32_t(3)); }); });
(void)({ const Value t228462 = P15_95453; ({ const Value t228463[] = {TX(13813), Value(0.0), Value(2.62), Value(0.19), ({ const Value t228464[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_95454, undefined, t228464, uint32_t(1)); })}; invoke(t228462, NM(39), SITE(142747), t228463, uint32_t(5)); }); });
if (less(({ const Value t228465 = T6_95452; ({ const Value t228466[] = {Value(1.0)}; invoke(t228465, NM(61), SITE(142748), t228466, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t228467[] = {K2_95450, P15_95453, Value(0.0), Value(1.5), Value(0.36), Value(function(w15898, "", 0, {P15_95453, f3_95454}, 2))}; call(G.diamond_4085, undefined, t228467, uint32_t(6)); });
}
return undefined;
}
// P29 127485
Value w15900(const Call& c) { (void)c;     Value t_95475 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_95475 : ({ const Value t228507[] = {t_95475}; construct(global(NM(274), SITE(142770)), t228507, uint32_t(1)); }));
}
// glide 128635
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value d_95736 = c[0]; 
return Value((less(d_95736, Value(G.PLAIN4_4162), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95736) - G.PLAIN4_4162)))));
}
// fanOf 129950
Value w16092(const Call& c) { (void)c;     Value sc_96234 = c[0]; Value p_96235 = c[1]; Value step5_96236 = c[2]; 
Value q2_96237 = ({ const Value t229875 = get(sc_96234, NM(174), SITE(143715)); ({ const Value t229876[] = {Value((num(get(p_96235, NM(103), SITE(143716))) - num(step5_96236))), Value(object())}; invoke(t229875, NM(81), SITE(143717), t229876, uint32_t(2)); }); }); Value r4_96238 = ({ const Value t229877 = get(sc_96234, NM(174), SITE(143718)); ({ const Value t229878[] = {add(get(p_96235, NM(103), SITE(143719)), step5_96236), Value(object())}; invoke(t229877, NM(81), SITE(143720), t229878, uint32_t(2)); }); });
return listed({Value(({ Value t229879 = get(r4_96238, NM(7), SITE(143721)); (num(t229879) - num(get(q2_96237, NM(7), SITE(143722)))); })), Value(({ Value t229880 = get(r4_96238, NM(522), SITE(143723)); (num(t229880) - num(get(q2_96237, NM(522), SITE(143724)))); })), Value(({ double t229881 = std::cos(num(get(r4_96238, NM(60), SITE(143725)))); (t229881 - std::cos(num(get(q2_96237, NM(60), SITE(143726))))); })), Value(({ double t229882 = std::sin(num(get(r4_96238, NM(60), SITE(143727)))); (t229882 - std::sin(num(get(q2_96237, NM(60), SITE(143728))))); }))});
}
// edgeOf3 130223
Value w16102(const Call& c) { Globals& G = *now_; (void)c;     Value sd_96268 = c[0]; Value s2_96269 = c[1]; Value z2_96270 = c[2]; Value rise_96271 = c[3]; 
return ({ Value t229942 = ({ const Value t229940[] = {Value((0.62 - (num(rise_96271) * 0.05))), Value(0.3), Value(0.6)}; call(G.clamp4_264, undefined, t229940, uint32_t(3)); }); add(t229942, Value((0.5 * (num(({ const Value t229941[] = {sd_96268, Value(86.0), Value(Jround((num(s2_96269) * 2.0))), Value(Jround((num(z2_96270) * 2.0)))}; call(G.hash_268, undefined, t229941, uint32_t(4)); })) - 0.5)))); });
}
// tube 131447
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value l_96776 = c[0]; 
double s2_96777 = (-2.6);
(void)({ const Value t230627[] = {l_96776, Value(s2_96777), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_4310, undefined, t230627, uint32_t(7)); });
for (Walk t230628(listed({Value(6.5), Value(9.5)})); t230628.next();) { Value y_96778 = t230628.now();
(void)({ const Value t230629[] = {l_96776, Value(s2_96777), Value(27.6), y_96778, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_4310, undefined, t230629, uint32_t(8)); });
}
(void)({ const Value t230630[] = {l_96776, Value(s2_96777), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_4310, undefined, t230630, uint32_t(8)); });
return undefined;
}
// car 133046
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97327 = c[0]; Value d_97328 = c[1]; Value c2_97329 = c[2]; Value t231319 = c[3]; if (t231319.undef()) t231319 = Value(0.0); Value kind3_97330 = t231319; 
(void)({ const Value t231320 = self; ({ const Value t231321[] = {X_97327, d_97328}; invoke(t231320, NM(81), SITE(144547), t231321, uint32_t(2)); }); });
Value D11_97331 = add(d_97328, Value(1.75)); double L5_97332 = 4.3; double y_97333 = 0.88; double h4_97334 = 1.42; double a2_97335 = (truthy(kind3_97330) ? 0.15 : 0.75); double b_97336 = (truthy(kind3_97330) ? 2.9 : 3.15);
(void)({ const Value t231322 = self; ({ const Value t231323[] = {X_97327, add(X_97327, Value(L5_97332)), d_97328, D11_97331, Value(0.3), Value(y_97333), c2_97329}; invoke(t231322, NM(488), SITE(144548), t231323, uint32_t(7)); }); });
(void)({ const Value t231324 = self; ({ const Value t231325[] = {listed({listed({add(X_97327, Value(a2_97335)), Value(y_97333), add(d_97328, Value(0.08))}), listed({add(X_97327, Value(b_97336)), Value(y_97333), add(d_97328, Value(0.08))}), listed({Value((num(add(X_97327, Value(b_97336))) - 0.75)), Value(h4_97334), add(d_97328, Value(0.2))}), listed({add(add(X_97327, Value(a2_97335)), Value(0.45)), Value(h4_97334), add(d_97328, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144549))}; invoke(t231324, NM(169), SITE(144550), t231325, uint32_t(2)); }); });
(void)({ const Value t231326 = self; ({ const Value t231327[] = {add(add(X_97327, Value(a2_97335)), Value(0.45)), Value((num(add(X_97327, Value(b_97336))) - 0.75)), add(d_97328, Value(0.2)), Value((num(D11_97331) - 0.2)), Value(h4_97334), Value(h4_97334), c2_97329}; invoke(t231326, NM(675), SITE(144551), t231327, uint32_t(7)); }); });
(void)({ const Value t231328 = self; ({ const Value t231329[] = {listed({listed({add(X_97327, Value(b_97336)), Value(y_97333), add(d_97328, Value(0.08))}), listed({add(X_97327, Value(b_97336)), Value(y_97333), Value((num(D11_97331) - 0.08))}), listed({Value((num(add(X_97327, Value(b_97336))) - 0.75)), Value(h4_97334), Value((num(D11_97331) - 0.2))}), listed({Value((num(add(X_97327, Value(b_97336))) - 0.75)), Value(h4_97334), add(d_97328, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144552))}; invoke(t231328, NM(169), SITE(144553), t231329, uint32_t(2)); }); });
(void)({ const Value t231330 = self; ({ const Value t231331[] = {listed({listed({add(X_97327, Value(a2_97335)), Value(y_97333), add(d_97328, Value(0.08))}), listed({add(X_97327, Value(a2_97335)), Value(y_97333), Value((num(D11_97331) - 0.08))}), listed({add(add(X_97327, Value(a2_97335)), Value(0.45)), Value(h4_97334), Value((num(D11_97331) - 0.2))}), listed({add(add(X_97327, Value(a2_97335)), Value(0.45)), Value(h4_97334), add(d_97328, Value(0.2))})}), get(G.C2_4392, NM(228), SITE(144554))}; invoke(t231330, NM(169), SITE(144555), t231331, uint32_t(2)); }); });
(void)({ const Value t231332 = self; ({ const Value t231333[] = {listed({add(X_97327, Value(0.85)), Value((num(add(X_97327, Value(L5_97332))) - 0.85))}), Value((num(d_97328) - 0.03)), Value(0.32)}; invoke(t231332, NM(1564), SITE(144556), t231333, uint32_t(3)); }); });
return undefined;
}
// up 133972
Value w16378(const Call& c) { (void)c;     Value X_98049 = c[0]; 
return (less(X_98049, Value(100.0), 0) ? TX(13860) : TX(2600));
}
// put7 134329
Value f16395(double w_98164, Value fn_98165, Box* x_98147, Value g_98144) { 
while (!({ Value t233556 = x_98147->v; f16392(t233556, add(x_98147->v, Value(w_98164)), g_98144); })) {
(void)(x_98147->v = add(x_98147->v, Value(1.5)));
}
(void)({ const Value t233557[] = {x_98147->v}; call(fn_98165, undefined, t233557, uint32_t(1)); });
(void)(x_98147->v = add(x_98147->v, Value((w_98164 + 1.0))));
return undefined;
}
// function 134835
Value w16422(const Call& c) { (void)c;   const double s2_98287 = num(c.fn->held_()[0]); const double c2_98288 = num(c.fn->held_()[1]);  const Value t233905 = listOf(c[0]); Value t_98289 = element(t233905, 0.0); Value e_98290 = element(t233905, 1.0); 
return listed({Value(({ double t233906 = (s2_98287 * num(t_98289)); (t233906 + (c2_98288 * num(e_98290))); })), Value(({ double t233907 = (c2_98288 * num(t_98289)); (t233907 - (s2_98287 * num(e_98290))); }))});
}
// a2 135519
Value f16445(Value s2_98385, Value o_98386, Value h4_98387, Value sc_98378, Value out10_98381, Value at19_98380) { 
Value p_98388 = ({ const Value t234061 = sc_98378; ({ const Value t234062[] = {s2_98385, out10_98381}; invoke(t234061, NM(178), SITE(145922), t234062, uint32_t(2)); }); });
return ({ const Value t234063[] = {p_98388, o_98386, add(get(p_98388, NM(552), SITE(145923)), h4_98387)}; call(at19_98380, undefined, t234063, uint32_t(3)); });
}
Value w16445(const Call& c) { (void)c; const Value sc_98378 = c.fn->held_()[0]; const Value out10_98381 = c.fn->held_()[1]; const Value at19_98380 = c.fn->held_()[2]; return Value(f16445(c[0], c[1], c[2], sc_98378, out10_98381, at19_98380)); }
// function 136128
Value w16497(const Call& c) { (void)c;   Box* k_98636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K2_98637 = c[0]; 
(void)(k_98636->v = made(SHAPE(2279), {get(K2_98637, NM(508), SITE(146267)), get(K2_98637, NM(509), SITE(146268)), get(K2_98637, NM(1497), SITE(146269)), get(K2_98637, NM(294), SITE(146270)), get(K2_98637, NM(511), SITE(146271))}));
return Value(1.0);
}
// field 136362
Value w16541(const Call& c) { (void)c; Value self = c.self;    Value f3_98839 = c[0]; Value u_98840 = c[1]; Value t234862 = c[2]; if (t234862.undef()) t234862 = Value(0.0); Value d_98841 = t234862; 
return Value(function(w16542, "ARC", 2, {}, 2));
}
// rails 136898
Value w16700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99613 = c[0]; Value h4_99614 = c[1]; Value Q6_99615 = c[2]; Value l_99616 = c[3]; const Value t235949 = c[4]; needObject(t235949); Value z_99617 = get(t235949, NM(522), SITE(147092)); 
const Value t235950 = k_99613; needObject(t235950); Value band7_99618 = get(t235950, NM(417), SITE(147093)); Value fine2_99619 = get(t235950, NM(285), SITE(147094)); Value m3_99620 = ({ const Value t235951 = l_99616; ({ const Value t235952[] = {Value(function(w16701, "", 1, {h4_99614}, 2))}; invoke(t235951, NM(70), SITE(147095), t235952, uint32_t(1)); }); });
if ((!truthy(fine2_99619) || less(lengthOf(m3_99620, SITE(147096)), Value(2.0), 0))) {
return undefined;
}
Value o_99621 = Value(function(w16702, "o", 1, {Q6_99615, z_99617, self}, 2));
for (Walk t235953(listed({Value(0.85), Value(1.35)})); t235953.next();) { Value u_99625 = t235953.now();
(void)({ const Value t235954[] = {m3_99620, o_99621, u_99625, o_99621, add(u_99625, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3449), SITE(147097))}; call(band7_99618, undefined, t235954, uint32_t(7)); });
}
(void)({ const Value t235955[] = {m3_99620, o_99621, Value(0.1), o_99621, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3449), SITE(147098))}; call(band7_99618, undefined, t235955, uint32_t(7)); });
double s0_99622 = (std::ceil((num(element(m3_99620, 0.0)) / 5.0)) * 5.0);
{ Value s2_99626 = (less(Value(s0_99622), ({ const Value t235957 = m3_99620; ({ const Value t235958[] = {Value((-1.0))}; invoke(t235957, NM(81), SITE(147099), t235958, uint32_t(1)); }); }), 0) ? Value(s0_99622) : element(m3_99620, 0.0));
for (; ({ Value t235961 = s2_99626; less(t235961, ({ const Value t235959 = m3_99620; ({ const Value t235960[] = {Value((-1.0))}; invoke(t235959, NM(81), SITE(147100), t235960, uint32_t(1)); }); }), 0); }); (void)(s2_99626 = add(s2_99626, Value(5.0)))) {
(void)({ const Value t235962 = get(k_99613, NM(1254), SITE(147101)); ({ const Value t235963[] = {get(k_99613, NM(207), SITE(147102)), ({ const Value t235964 = k_99613; ({ const Value t235965[] = {s2_99626}; invoke(t235964, NM(514), SITE(147103), t235965, uint32_t(1)); }); }), Value(function(w16703, "", 3, {k_99613}, 2)), ({ const Value t235966[] = {({ const Value t235967 = k_99613; ({ const Value t235968[] = {s2_99626}; invoke(t235967, NM(514), SITE(147104), t235968, uint32_t(1)); }); })}; call(o_99621, undefined, t235966, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3449), SITE(147105))}; invoke(t235962, NM(766), SITE(147106), t235963, uint32_t(10)); }); });
} }
return undefined;
}
// pools 136907
Value w16704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99630 = c[0]; Value h4_99631 = c[1]; Value Q6_99632 = c[2]; Value l_99633 = c[3]; const Value t235973 = c[4]; needObject(t235973); Value z_99634 = get(t235973, NM(522), SITE(147113)); Value a2_99635 = c[5]; Value b_99636 = c[6]; 
double G23_99637 = 90.0; const Value t235974 = k_99630; needObject(t235974); Value L5_99638 = get(t235974, NM(207), SITE(147114)); Value F6_99639 = get(t235974, NM(514), SITE(147115)); Value pt_99640 = get(t235974, NM(3444), SITE(147116)); Value x02_99641 = (less(get(Q6_99632, NM(271), SITE(147119)), Value(0.0), 0) ? a2_99635 : Value((num(({ Value t235975 = get(h4_99631, NM(60), SITE(147117)); add(t235975, get(h4_99631, NM(129), SITE(147118))); })) - num(b_99636)))); Value x12_99642 = (less(get(Q6_99632, NM(271), SITE(147122)), Value(0.0), 0) ? b_99636 : Value((num(({ Value t235976 = get(h4_99631, NM(60), SITE(147120)); add(t235976, get(h4_99631, NM(129), SITE(147121))); })) - num(a2_99635))));
{ double i_99643 = std::floor((num(x02_99641) / G23_99637));
for (; ({ double t235978 = i_99643; (t235978 <= std::ceil((num(x12_99642) / G23_99637))); }); (i_99643 = (i_99643 + 1.0))) {
{
if (less(({ const Value t235979[] = {get(Q6_99632, NM(516), SITE(147123)), Value(7660.0), Value(i_99643)}; call(G.hash_268, undefined, t235979, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_99644 = ((i_99643 + 0.5) * G23_99637); double wd_99645 = (16.0 + (12.0 * num(({ const Value t235980[] = {get(Q6_99632, NM(516), SITE(147124)), Value(7661.0), Value(i_99643)}; call(G.hash_268, undefined, t235980, uint32_t(3)); }))));
if ((((less(Value(X_99644), x02_99641, 0) || less(Value(X_99644), x12_99642, 3)) || less(Value((X_99644 - wd_99645)), ({ const Value t235981 = Q6_99632; ({ const Value t235982[] = {z_99634}; invoke(t235981, NM(60), SITE(147125), t235982, uint32_t(1)); }); }), 0)) || less(Value((X_99644 + wd_99645)), ({ const Value t235983 = Q6_99632; ({ const Value t235984[] = {z_99634}; invoke(t235983, NM(129), SITE(147126), t235984, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_99646 = ({ Value t235985 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t235985, Jmod(std::fabs(i_99643), 3.0)); }); Value s2_99647 = ({ const Value t235986 = Q6_99632; ({ const Value t235987[] = {Value(X_99644)}; invoke(t235986, NM(103), SITE(147127), t235987, uint32_t(1)); }); }); Value f3_99648 = ({ const Value t235988[] = {s2_99647}; call(F6_99639, undefined, t235988, uint32_t(1)); }); Value o_99649 = ({ const Value t235989 = self; ({ const Value t235990[] = {get(Q6_99632, NM(271), SITE(147128)), f3_99648, z_99634}; invoke(t235989, NM(651), SITE(147129), t235990, uint32_t(3)); }); }); Value c2_99651 = f16705(Value(0.0), 0.0, (-0.22), pt_99640, f3_99648, o_99649);
{ double e_99657 = 0.0;
for (; (e_99657 < 18.0); (e_99657 = (e_99657 + 1.0))) {
{
double p_99658 = ((e_99657 / 18.0) * 6.2832); double q2_99659 = (((e_99657 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t235992 = L5_99638; ({ const Value t235993[] = {c2_99651, f16705(Value(p_99658), wd_99645, (-0.22), pt_99640, f3_99648, o_99649), f16705(Value(q2_99659), wd_99645, (-0.22), pt_99640, f3_99648, o_99649), c2_99651, ({ const Value t235994[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99646, Value(0.42)}; call(G.mixc11_4488, undefined, t235994, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t235995[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_99646, Value(0.3)}; call(G.mixc11_4488, undefined, t235995, uint32_t(3)); })}; invoke(t235992, NM(767), SITE(147130), t235993, uint32_t(11)); }); });
(void)({ const Value t235996 = L5_99638; ({ const Value t235997[] = {f16705(Value(p_99658), wd_99645, (-0.2), pt_99640, f3_99648, o_99649), f16705(Value(q2_99659), wd_99645, (-0.2), pt_99640, f3_99648, o_99649), f16705(Value(q2_99659), (wd_99645 + 0.8), (-0.1), pt_99640, f3_99648, o_99649), f16705(Value(p_99658), (wd_99645 + 0.8), (-0.1), pt_99640, f3_99648, o_99649), ({ const Value t235998[] = {col_99646, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc11_4488, undefined, t235998, uint32_t(3)); }), Value(2.0)}; invoke(t235996, NM(767), SITE(147131), t235997, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(211), SITE(147132)))) {
for (Walk t235999(listed({Value(0.0), Value(1.57)})); t235999.next();) { Value e_99660 = t235999.now();
(void)({ const Value t236000 = self; ({ const Value t236001[] = {f16705(e_99660, wd_99645, 0.0, pt_99640, f3_99648, o_99649), f16705(add(e_99660, Value(3.1416)), wd_99645, 0.0, pt_99640, f3_99648, o_99649), f16705(add(e_99660, Value(3.1416)), (wd_99645 * 0.8), 9.0, pt_99640, f3_99648, o_99649), f16705(e_99660, (wd_99645 * 0.8), 9.0, pt_99640, f3_99648, o_99649), col_99646, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t236000, NM(1067), SITE(147133), t236001, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// measure 137150
Value w16740(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99830 = c[0]; 
Value W9_99831 = get(d_99830, NM(4), SITE(147453)); double H7_99832 = ({ Value t236299 = get(d_99830, NM(320), SITE(147454)); (num(t236299) - num(get(d_99830, NM(319), SITE(147455)))); }); double q2_99833 = Jmin(4.0, (110.0 / Jmax(num(W9_99831), H7_99832))); Value c2_99834 = get(get(self, NM(1424), SITE(147456)), NM(186), SITE(147457)); double w_99835 = Jmax(2.0, std::ceil((num(W9_99831) * q2_99833))); double h4_99836 = Jmax(2.0, std::ceil((H7_99832 * q2_99833)));
(void)({ const double t236300 = w_99835; set(get(c2_99834, NM(1626), SITE(147458)), NM(29), Value(t236300), SITE(147459)); t236300; });
(void)({ const double t236301 = h4_99836; set(get(c2_99834, NM(1626), SITE(147460)), NM(42), Value(t236301), SITE(147461)); t236301; });
(void)({ const Value t236302 = c2_99834; ({ const Value t236303[] = {Value(q2_99833), Value(0.0), Value(0.0), Value((-q2_99833)), Value((w_99835 / 2.0)), Value((h4_99836 + (num(get(d_99830, NM(319), SITE(147462))) * q2_99833)))}; invoke(t236302, NM(118), SITE(147463), t236303, uint32_t(6)); }); });
{ try {
(void)({ const Value t236305 = d_99830; ({ const Value t236306[] = {({ const Value t236307[] = {c2_99834, Value(0.0), Value((1.0 / q2_99833))}; construct(G.Brush_3658, t236307, uint32_t(3)); })}; invoke(t236305, NM(193), SITE(147464), t236306, uint32_t(1)); }); });
}
 catch (Thrown& t236304) { (void)t236304; Value e_99847 = t236304.v;
(void)({ const Value t236308 = global(NM(2510), SITE(147465)); ({ const Value t236309[] = {TX(13889), get(d_99830, NM(221), SITE(147466)), get(e_99847, NM(2831), SITE(147467))}; invoke(t236308, NM(32), SITE(147468), t236309, uint32_t(3)); }); });
return undefined;
} }
Value p_99837 = ({ const Value t236310[] = {get(get(({ const Value t236311 = c2_99834; ({ const Value t236312[] = {Value(0.0), Value(0.0), Value(w_99835), Value(h4_99836)}; invoke(t236311, NM(242), SITE(147469), t236312, uint32_t(4)); }); }), NM(235), SITE(147470)), NM(1788), SITE(147471))}; construct(global(NM(1789), SITE(147472)), t236310, uint32_t(1)); });
double x02_99838 = w_99835; double x12_99839 = (-1.0); double y02_99840 = h4_99836; double y12_99841 = (-1.0);
Value rows6_99842 = Value(array());
{ double y_99848 = 0.0;
for (; (y_99848 < h4_99836); (y_99848 = (y_99848 + 1.0))) {
{
double a2_99849 = w_99835; double b_99850 = (-1.0); double n3_99851 = 0.0;
{ double x_99852 = 0.0; double i_99853 = (y_99848 * w_99835);
for (; (x_99852 < w_99835); (x_99852 = (x_99852 + 1.0)), (i_99853 = (i_99853 + 1.0))) {
{
double v_99854 = double(u32(num(element(p_99837, i_99853))) >> (u32(24.0) & 31));
if ((v_99854 > 20.0)) {
{
if (({ double t236315 = x_99852; (t236315 < x02_99838); })) {
(void)(x02_99838 = x_99852);
}
if (({ double t236316 = x_99852; (t236316 > x12_99839); })) {
(void)(x12_99839 = x_99852);
}
if (({ double t236317 = y_99848; (t236317 < y02_99840); })) {
(void)(y02_99840 = y_99848);
}
if (({ double t236318 = y_99848; (t236318 > y12_99841); })) {
(void)(y12_99841 = y_99848);
}
}
}
if ((v_99854 > 150.0)) {
{
if (({ double t236319 = x_99852; (t236319 < a2_99849); })) {
(void)(a2_99849 = x_99852);
}
if (({ double t236320 = x_99852; (t236320 > b_99850); })) {
(void)(b_99850 = x_99852);
}
(n3_99851 = (n3_99851 + 1.0));
}
}
}
} }
(void)({ const Value t236321 = rows6_99842; ({ const Value t236322[] = {listed({Value(a2_99849), Value(b_99850), Value(n3_99851)})}; invoke(t236321, NM(2), SITE(147473), t236322, uint32_t(1)); }); });
}
} }
if ((x12_99839 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t236323 = G.GLOWS_4501; ({ const Value t236324[] = {get(d_99830, NM(221), SITE(147474))}; invoke(t236323, NM(72), SITE(147475), t236324, uint32_t(1)); }); }))) {
{
double m3_99857 = (5.0 * q2_99833);
(void)(x02_99838 = Jmax(1.0, (x02_99838 - m3_99857)));
(void)(x12_99839 = Jmin((w_99835 - 2.0), (x12_99839 + m3_99857)));
(void)(y02_99840 = Jmax(1.0, (y02_99840 - m3_99857)));
}
}
(void)({ const Value t236329 = listed({Value(({ double t236325 = ((-num(W9_99831)) / 2.0); Jmax(t236325, f16741(Value((x02_99838 - 1.0)), w_99835, q2_99833)); })), Value(({ Value t236326 = get(d_99830, NM(319), SITE(147476)); Jmax(num(t236326), num(f16742((y12_99841 + 2.0), h4_99836, q2_99833, d_99830))); })), Value(({ double t236327 = (num(W9_99831) / 2.0); Jmin(t236327, f16741(Value((x12_99839 + 2.0)), w_99835, q2_99833)); })), Value(({ Value t236328 = get(d_99830, NM(320), SITE(147477)); Jmin(num(t236328), num(f16742((y02_99840 - 1.0), h4_99836, q2_99833, d_99830))); }))}); set(d_99830, NM(488), t236329, SITE(147478)); t236329; });
if (!truthy(({ const Value t236330 = G.BOX5_4500; ({ const Value t236331[] = {get(d_99830, NM(83), SITE(147479))}; invoke(t236330, NM(84), SITE(147480), t236331, uint32_t(1)); }); }))) {
return undefined;
}
Value l_99845 = Value(array());
Value cur_99846 = null;
{ double y_99858 = (h4_99836 - 1.0);
for (; (y_99858 >= 0.0); (y_99858 = (y_99858 - 1.0))) {
{
const Value t236333 = listOf(element(rows6_99842, y_99858)); Value a2_99859 = element(t236333, 0.0); Value b_99860 = element(t236333, 1.0); Value n3_99861 = element(t236333, 2.0);
if ((((((num(b_99860) - num(a2_99859)) < ((2.0 / q2_99833) * q2_99833)) && less(b_99860, a2_99859, 0)) || ((((num(b_99860) - num(a2_99859)) + 1.0) / q2_99833) < 3.0)) || less(n3_99861, Value(((num(b_99860) - num(a2_99859)) * 0.55)), 0))) {
{
(void)(cur_99846 = null);
continue;
}
}
double L5_99862 = f16741(a2_99859, w_99835, q2_99833); double R6_99863 = f16741(add(b_99860, Value(1.0)), w_99835, q2_99833);
if (truthy(({ const Value t236335 = ({ const Value t236334 = cur_99846; !truthy(t236334) ? t236334 : Value((std::fabs((L5_99862 - num(element(cur_99846, 2.0)))) < (1.1 + (1.0 / q2_99833)))); }); !truthy(t236335) ? t236335 : Value((std::fabs((R6_99863 - num(element(cur_99846, 3.0)))) < (1.1 + (1.0 / q2_99833)))); }))) {
(void)({ Value t236337 = cur_99846; ({ const Value t236336 = f16742(y_99858, h4_99836, q2_99833, d_99830); put(t236337, Value(1.0), t236336); t236336; }); });
} else {
(void)({ const Value t236338 = l_99845; ({ const Value t236339[] = {(cur_99846 = listed({f16742((y_99858 + 1.0), h4_99836, q2_99833, d_99830), f16742(y_99858, h4_99836, q2_99833, d_99830), Value(L5_99862), Value(R6_99863)}))}; invoke(t236338, NM(2), SITE(147481), t236339, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t236344 = ({ const Value t236342 = ({ const Value t236340 = l_99845; ({ const Value t236341[] = {Value(function(w16743, "", 1, {}, 2))}; invoke(t236340, NM(70), SITE(147482), t236341, uint32_t(1)); }); }); ({ const Value t236343[] = {Value(0.0), Value(14.0)}; invoke(t236342, NM(74), SITE(147483), t236343, uint32_t(2)); }); }); set(d_99830, NM(1969), t236344, SITE(147484)); t236344; });
return undefined;
}
// at19 141832
Value f17036(Value p_101160, Value o_101161, Value h4_101162, Value oy_101110) { Globals& G = *now_; 
Value v_101163 = ({ const Value t239291[] = {p_101160, o_101161}; call(G.lay3_4171, undefined, t239291, uint32_t(2)); });
return listed({({ Value t239292 = get(p_101160, NM(7), SITE(149815)); add(t239292, element(v_101163, 0.0)); }), Value((num(h4_101162) - num(oy_101110))), ({ Value t239293 = get(p_101160, NM(522), SITE(149816)); add(t239293, element(v_101163, 1.0)); })});
}
Value w17036(const Call& c) { (void)c; const Value oy_101110 = c.fn->held_()[0]; return Value(f17036(c[0], c[1], c[2], oy_101110)); }
// function 142654
Value w17188(const Call& c) { (void)c;   const double X_101933 = num(c.fn->held_()[0]);  Value q3_101957 = c[0]; 
return Value(((X_101933 > (num(get(q3_101957, NM(103), SITE(150909))) - 14.0)) && less(Value(X_101933), add(get(q3_101957, NM(101), SITE(150910)), Value(14.0)), 0)));
}
// function 142763
Value w17202(const Call& c) { Globals& G = *now_; (void)c;   const Value g_102054 = c.fn->held_()[0]; const Value ch2_102013 = c.fn->held_()[1];  Value e_102055 = c[0]; 
return Value(({ double t240788 = std::fabs(({ Value t240787 = get(e_102055, NM(103), SITE(151141)); (num(t240787) - f17200(g_102054, ch2_102013)); })); less(Value(t240788), add(get(G.STOP_1423, NM(123), SITE(151142)), Value(30.0)), 0); }));
}
// at19 143141
Value w17242(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_102272 = c.fn->held_()[0]; const Value c2_102270 = c.fn->held_()[1]; const Value i_102267 = c.fn->held_()[2]; const Value out10_102268 = c.fn->held_()[3]; const Value q2_102271 = c.fn->held_()[4]; const Value ground9_102269 = c.fn->held_()[5];  Value e_102276 = c[0]; 
double u_102277 = (num(e_102276) / num(n3_102272)); Value x_102278 = ({ const Value t241423[] = {get(c2_102270, NM(321), SITE(152017)), get(c2_102270, NM(322), SITE(152018)), Value(u_102277)}; call(G.mix3_265, undefined, t241423, uint32_t(3)); }); double X_102279 = ({ Value t241424 = get(i_102267, NM(481), SITE(152019)); (num(t241424) - (num(get(i_102267, NM(271), SITE(152020))) * num(x_102278))); }); Value p_102280 = ({ const Value t241425 = self; ({ const Value t241426[] = {Value(X_102279), out10_102268}; invoke(t241425, NM(178), SITE(152021), t241426, uint32_t(2)); }); }); double lat2_102281 = ({ Value t241428 = get(i_102267, NM(271), SITE(152022)); (num(t241428) * ({ double t241427 = std::fabs(num(get(i_102267, NM(651), SITE(152023)))); Jmax(t241427, num(add((less(get(i_102267, NM(271), SITE(152026)), Value(0.0), 0) ? get(p_102280, NM(768), SITE(152024)) : get(p_102280, NM(774), SITE(152025))), Value(12.0)))); })); }); Value o_102282 = ({ const Value t241429[] = {p_102280, Value(lat2_102281)}; call(G.lay3_4171, undefined, t241429, uint32_t(2)); }); Value s2_102283 = add(get(q2_102271, NM(103), SITE(152027)), x_102278);
return listed({({ Value t241430 = get(p_102280, NM(7), SITE(152028)); add(t241430, element(o_102282, 0.0)); }), add(Value(({ double t241438 = ({ Value t241433 = ({ const Value t241431 = self; ({ const Value t241432[] = {p_102280, get(i_102267, NM(271), SITE(152029)), Value(std::fabs(lat2_102281)), Value(X_102279)}; invoke(t241431, NM(775), SITE(152030), t241432, uint32_t(4)); }); }); (num(t241433) - num(get(out10_102268, NM(8), SITE(152031)))); }); (t241438 - num((truthy(get(i_102267, NM(212), SITE(152039))) ? add(ground9_102269, Value((equal(get(i_102267, NM(83), SITE(152032)), TX(4498)) ? 0.25 : 0.15))) : (less(get(q2_102271, NM(522), SITE(152038)), Value(53.0), 0) ? ({ const Value t241434 = get(self, NM(4), SITE(152033)); ({ const Value t241435[] = {s2_102283}; invoke(t241434, NM(42), SITE(152034), t241435, uint32_t(1)); }); }) : ({ const Value t241436 = get(self, NM(3404), SITE(152035)); ({ const Value t241437[] = {s2_102283, get(q2_102271, NM(522), SITE(152036))}; invoke(t241436, NM(81), SITE(152037), t241437, uint32_t(2)); }); }))))); })), ground9_102269), ({ Value t241439 = get(p_102280, NM(522), SITE(152040)); add(t241439, element(o_102282, 1.0)); }), Value(u_102277)});
}
// function 143470
Value w17288(const Call& c) { (void)c;   const Value g_102674 = c.fn->held_()[0];  Value K2_102677 = c[0]; 
return ({ const Value t242108 = K2_102677; ({ const Value t242109[] = {g_102674}; invoke(t242108, NM(1152), SITE(152673), t242109, uint32_t(1)); }); });
}
// wheel 144094
Value w17353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102969 = c[0]; Value r4_102970 = c[1]; Value w_102971 = c[2]; 
double a2_102972 = (num(x_102969) - (num(w_102971) / 2.0)); Value b_102973 = add(x_102969, Value((num(w_102971) / 2.0))); double q2_102974 = Jmin(4.0, (num(w_102971) * 0.16)); Value d_102975 = glue({TX(89), Value(a2_102972), TX(1), Value(q2_102974), TX(90), Value(a2_102972), TX(484), Value((a2_102972 + q2_102974)), TX(6916), Value((num(b_102973) - q2_102974)), TX(6904), b_102973, TX(484), b_102973, TX(1), Value(q2_102974), TX(69), b_102973, TX(1), Value(((2.0 * num(r4_102970)) - q2_102974)), TX(90), b_102973, TX(1), Value((2.0 * num(r4_102970))), TX(67), Value((num(b_102973) - q2_102974)), TX(1), Value((2.0 * num(r4_102970))), TX(69), Value((a2_102972 + q2_102974)), TX(1), Value((2.0 * num(r4_102970))), TX(90), Value(a2_102972), TX(1), Value((2.0 * num(r4_102970))), TX(67), Value(a2_102972), TX(1), Value(((2.0 * num(r4_102970)) - q2_102974)), TX(91)});
(void)({ const Value t242993 = self; ({ const Value t242994[] = {d_102975, TX(154)}; invoke(t242993, NM(129), SITE(153571), t242994, uint32_t(2)); }); });
{ double i_102976 = 1.0;
for (; (i_102976 < 5.0); (i_102976 = (i_102976 + 1.0))) {
(void)({ const Value t242996 = self; ({ const Value t242997[] = {glue({TX(89), ({ const Value t242998[] = {Value(a2_102972), b_102973, Value((i_102976 / 5.0))}; call(G.mix11_4752, undefined, t242998, uint32_t(3)); }), TX(13927), ({ const Value t242999[] = {Value(a2_102972), b_102973, Value((i_102976 / 5.0))}; call(G.mix11_4752, undefined, t242999, uint32_t(3)); }), TX(1), Value(((2.0 * num(r4_102970)) - 2.0))}), Value(0.7), TX(70), Value(0.9)}; invoke(t242996, NM(128), SITE(153572), t242997, uint32_t(4)); }); });
} }
return undefined;
}
// function 145836
Value w17459(const Call& c) { (void)c;     Value o_103366 = c[0]; 
return made(SHAPE(2378), {get(get(o_103366, NM(532), SITE(154120)), NM(103), SITE(154121)), get(o_103366, NM(124), SITE(154122))});
}
// function 145851
Value w17460(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  Box* e_103364 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_103360 = c.fn->held_()[1]; const Value k_103361 = c.fn->held_()[2]; const Value sc_103355 = c.fn->held_()[3]; const Value q2_103362 = c.fn->held_()[4];  Value i_103367 = c[0]; Value n3_103368 = c[1]; 
Value mine7_103369 = ({ const Value t243707 = ({ const Value t243706 = get(i_103367, NM(688), SITE(154123)); truthy(t243706) ? t243706 : get(i_103367, NM(302), SITE(154124)); }); truthy(t243707) ? t243707 : Value(0.0); });
if (truthy(({ const Value t243710 = get(i_103367, NM(862), SITE(154125)); !truthy(t243710) ? t243710 : Value(!equal(({ const Value t243708 = get(e_103364->v, NM(637), SITE(154126)); ({ const Value t243709[] = {n3_103368}; invoke(t243708, NM(75), SITE(154127), t243709, uint32_t(1)); }); }), mine7_103369)); }))) {
{
(void)({ const Value t243711 = get(e_103364->v, NM(637), SITE(154128)); ({ const Value t243712[] = {n3_103368, mine7_103369}; invoke(t243711, NM(76), SITE(154129), t243712, uint32_t(2)); }); });
(void)({ const Value t243713 = self; ({ const Value t243714[] = {TX(13945), get(self, NM(1974), SITE(154130)), map_103360, k_103361, n3_103368, (truthy(({ const Value t243725 = get(i_103367, NM(302), SITE(154155)); truthy(t243725) ? t243725 : get(i_103367, NM(688), SITE(154156)); })) ? made(SHAPE(2379), {f17457(get(i_103367, NM(302), SITE(154131))), f17457(get(i_103367, NM(234), SITE(154132))), f17457(({ Value t243716; t243716 = ({ const Value t243717 = get(i_103367, NM(778), SITE(154133)); if (t243717.none()) goto L243715; get(t243717, NM(174), SITE(154134)); }); L243715: t243716; })), Value((truthy(get(i_103367, NM(778), SITE(154143))) ? ({ const double t243721 = ({ double t243720 = ({ Value t243718 = get(get(i_103367, NM(778), SITE(154135)), NM(369), SITE(154136)); (num(t243718) - num(get(get(i_103367, NM(778), SITE(154137)), NM(368), SITE(154138)))); }); Jmax(t243720, (({ Value t243719 = get(get(i_103367, NM(778), SITE(154139)), NM(322), SITE(154140)); (num(t243719) - num(get(get(i_103367, NM(778), SITE(154141)), NM(321), SITE(154142)))); }) / 2.0)); }); truthy(t243721) ? t243721 : 0.0; }) : 0.0)), f17457(get(i_103367, NM(688), SITE(154144))), f17457(get(i_103367, NM(494), SITE(154145))), get(i_103367, NM(3528), SITE(154146)), get(i_103367, NM(481), SITE(154147)), (equal(map_103360, TX(1129)) ? f819(sc_103355, i_103367, q2_103362) : null), ({ Value t243723; t243723 = ({ const Value t243724 = get(i_103367, NM(778), SITE(154148)); if (t243724.none()) goto L243722; get(t243724, NM(66), SITE(154149)); }); L243722: t243723; }), get(i_103367, NM(1822), SITE(154150)), get(i_103367, NM(1888), SITE(154151))}) : (truthy(get(i_103367, NM(780), SITE(154154))) ? made(SHAPE(2380), {get(i_103367, NM(780), SITE(154152)), get(i_103367, NM(481), SITE(154153))}) : null))}; invoke(t243713, NM(1182), SITE(154157), t243714, uint32_t(6)); }); });
}
}
return undefined;
}
// sh3 146535
Value w17538(const Call& c) { (void)c;     Value c2_103650 = c[0]; Value k_103651 = c[1]; 
return ({ const Value t244545 = c2_103650; ({ const Value t244546[] = {Value(function(w17539, "", 1, {k_103651}, 2))}; invoke(t244545, NM(16), SITE(154946), t244546, uint32_t(1)); }); });
}
// lift 147185
Value w17603(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104124 = c[0]; Value o_104125 = c[1]; 
Value i_104126 = get(self, NM(81), SITE(155737)); Value e_104127 = ({ const Value t245579[] = {i_104126, add(get(i_104126, NM(103), SITE(155738)), x_104124)}; call(G.tar4_4463, undefined, t245579, uint32_t(2)); });
if (equal(get(i_104126, NM(83), SITE(155739)), TX(55))) {
return Value((less(o_104125, add(e_104127, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t245580[] = {Value((num(o_104125) - 11.8))}; call(G.abs11_4844, undefined, t245580, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t245581[] = {x_104124}; call(G.abs11_4844, undefined, t245581, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_104125, e_104127, 1) && less(o_104125, add(e_104127, Value(1.9)), 0)) && less(({ const Value t245582[] = {e_104127, ({ const Value t245583[] = {i_104126, add(add(get(i_104126, NM(103), SITE(155740)), x_104124), Value(3.0))}; call(G.tar4_4463, undefined, t245583, uint32_t(2)); }), ({ const Value t245584[] = {i_104126, Value((num(add(get(i_104126, NM(103), SITE(155741)), x_104124)) - 3.0))}; call(G.tar4_4463, undefined, t245584, uint32_t(2)); })}; call(G.min11_4846, undefined, t245582, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R6_104128 = ({ Value t245586; t245586 = ({ const Value t245587 = get(self, NM(1059), SITE(155742)); if (t245587.none()) goto L245585; get(t245587, NM(647), SITE(155743)); }); L245585: t245586; });
return Value((less(o_104125, e_104127, 1) ? (((less(o_104125, Value((G.SHOP3_4461 + 0.1)), 0) && less(x_104124, Value(((-num((truthy(R6_104128) ? get(R6_104128, NM(129), SITE(155744)) : Value(7.0)))) - 3.1)), 1)) && less(x_104124, Value((3.1 - num((truthy(R6_104128) ? get(R6_104128, NM(60), SITE(155745)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// function 148510
Value w17683(const Call& c) { (void)c;     Value s2_104674 = c[0]; 
return Value((num(s2_104674) - std::floor(num(s2_104674))));
}
// bare6 148555
Value f17689(double X_104699, Value shut3_104691) { 
return ({ const Value t247160 = shut3_104691; ({ const Value t247161[] = {Value(function(w17690, "", 1, {Value(X_104699)}, 2))}; invoke(t247160, NM(73), SITE(157163), t247161, uint32_t(1)); }); });
}
// function 149374
Value w17748(const Call& c) { (void)c;     Value a2_105048 = c[0]; Value b_105049 = c[1]; 
return Value(({ Value t248463 = get(b_105049, NM(103), SITE(158317)); (num(t248463) - num(get(a2_105048, NM(103), SITE(158318)))); }));
}
// function 149436
Value w17752(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value st6_104942 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value back6_104958 = c.fn->held_()[2]; const Value wet__104990 = c.fn->held_()[3];   
return f5309(self, st6_104942, (({ Value t248469 = get(st6_104942, NM(3652), SITE(158324)); !equal(t248469, ({ 0.0; undefined; })); }) ? (num(s2_104946) - 300.0) : ((num(s2_104946) - num(back6_104958)) - 4.0)), wet__104990);
}
// of4 150005
Value f17815(Value q2_105424, Value e_105408) { Globals& G = *now_; 
Value f3_105425 = f17812(q2_105424); Value M7_105426 = ({ const Value t249352[] = {get(q2_105424, NM(60), SITE(159128)), get(q2_105424, NM(380), SITE(159129)), get(q2_105424, NM(374), SITE(159130))}; call(G.turnOf3_4768, undefined, t249352, uint32_t(3)); });
return listed({listed({Value(({ double t249357 = ({ double t249356 = ({ Value t249354 = get(q2_105424, NM(7), SITE(159131)); (num(t249354) - ({ Value t249353 = element(M7_105426, 8.0); (num(t249353) * num(get(f3_105425, NM(522), SITE(159132)))); })); }); (t249356 + ({ Value t249355 = element(M7_105426, 4.0); (num(t249355) * num(get(f3_105425, NM(8), SITE(159133)))); })); }); (t249357 - num(element(e_105408, 0.0))); })), Value(({ double t249362 = ({ double t249361 = ({ Value t249359 = get(q2_105424, NM(8), SITE(159134)); (num(t249359) - ({ Value t249358 = element(M7_105426, 9.0); (num(t249358) * num(get(f3_105425, NM(522), SITE(159135)))); })); }); (t249361 + ({ Value t249360 = element(M7_105426, 5.0); (num(t249360) * num(get(f3_105425, NM(8), SITE(159136)))); })); }); (t249362 - num(element(e_105408, 1.0))); })), Value(({ double t249367 = ({ double t249366 = ({ Value t249364 = get(q2_105424, NM(522), SITE(159137)); (num(t249364) - ({ Value t249363 = element(M7_105426, 10.0); (num(t249363) * num(get(f3_105425, NM(522), SITE(159138)))); })); }); (t249366 + ({ Value t249365 = element(M7_105426, 6.0); (num(t249365) * num(get(f3_105425, NM(8), SITE(159139)))); })); }); (t249367 - num(element(e_105408, 2.0))); })), get(f3_105425, NM(7), SITE(159140))}), listed({Value(std::sin(num(get(q2_105424, NM(60), SITE(159141))))), Value((-num(element(M7_105426, 9.0)))), Value((-std::cos(num(get(q2_105424, NM(60), SITE(159142))))))})});
}
// quiet 150262
Value w17846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t249689 = G.ADDED_235; element(t249689, ({ Value t249687; t249687 = ({ const Value t249688 = get(self, NM(1146), SITE(159351)); if (t249688.none()) goto L249686; get(t249688, NM(532), SITE(159352)); }); L249686: t249687; })); })));
}
// next 151960
Value w17987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t251561 = get(self, NM(171), SITE(160842)); ({ const Value t251562[] = {get(self, NM(103), SITE(160843))}; invoke(t251561, NM(76), SITE(160844), t251562, uint32_t(1)); }); });
(void)({ const Value t251563 = get(self, NM(7), SITE(160845)); set(self, NM(321), t251563, SITE(160846)); t251563; });
(void)({ const Value t251564 = get(self, NM(169), SITE(160847)); set(self, NM(3756), t251564, SITE(160848)); t251564; });
({ const Value t251565 = self; const Value t251567 = get(t251565, NM(152), SITE(160849)); const double t251568 = (num(t251567) + 1.0); set(t251565, NM(152), Value(t251568), SITE(160850)); t251568; });
(void)({ const double t251569 = 0.0; set(self, NM(174), Value(t251569), SITE(160851)); t251569; });
Value p_106449 = ({ const Value t251571 = ({ Value t251570 = get(self, NM(779), SITE(160852)); element(t251570, get(self, NM(152), SITE(160853))); }); set(self, NM(124), t251571, SITE(160854)); t251571; });
if (truthy(({ const Value t251572 = p_106449; !truthy(t251572) ? t251572 : Value(equal(get(p_106449, NM(1136), SITE(160855)), TX(638))); }))) {
(void)({ const Value t251573 = self; ({ const Value t251574[] = {p_106449}; invoke(t251573, NM(142), SITE(160856), t251574, uint32_t(1)); }); });
}
return undefined;
}
// billow2 152415
Value w18005(const Call& c) { Globals& G = *now_; (void)c;     Value ty_106526 = c[0]; Value n3_106527 = c[1]; Value t251749 = c[2]; if (t251749.undef()) t251749 = element(element(G.SM_4579, ty_106526), 0.0); Value col_106528 = t251749; 
Value kind3_106529 = add(Value((num(ty_106526) * 4.0)), n3_106527); Value key7_106530 = add(kind3_106529, col_106528);
if (isIn(key7_106530, G.BILLOWS_5096)) {
return element(G.BILLOWS_5096, key7_106530);
}
if (((G.held4_5097 = (G.held4_5097 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_5096 = Value(object()));
(void)(G.held4_5097 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t251750 = null; put(G.BILLOWS_5096, key7_106530, t251750); t251750; });
}
Value c2_106531 = ({ const Value t251751 = global(NM(5), SITE(161009)); ({ const Value t251752[] = {TX(19)}; invoke(t251751, NM(41), SITE(161010), t251752, uint32_t(1)); }); }); Value g_106532 = ({ const Value t251753 = c2_106531; ({ const Value t251754[] = {TX(20)}; invoke(t251753, NM(43), SITE(161011), t251754, uint32_t(1)); }); }); Value h4_106533 = ({ const Value t251755[] = {({ const Value t251756 = col_106528; ({ const Value t251757[] = {Value(1.0)}; invoke(t251756, NM(74), SITE(161013), t251757, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(414), SITE(161012)), undefined, t251755, uint32_t(2)); }); Value rgb12_106534 = listed({Value(double(i32(num(h4_106533)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_106533)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_106533)) & i32(255.0)))});
(void)({ const double t251759 = ({ const double t251758 = 96.0; set(c2_106531, NM(42), Value(t251758), SITE(161014)); t251758; }); set(c2_106531, NM(29), Value(t251759), SITE(161015)); t251759; });
Box* q2_106535 = box(Value(((num(kind3_106529) * 7.13) + 1.0)));

{ double i_106537 = 0.0;
for (; (i_106537 < 9.0); (i_106537 = (i_106537 + 1.0))) {
{
double a2_106538 = ({ double t251761 = (i_106537 * 2.4); (t251761 + f18006(q2_106535)); }); double d_106539 = (truthy(i_106537) ? (12.0 + (13.0 * f18006(q2_106535))) : 0.0); double X_106540 = (48.0 + (std::cos(a2_106538) * d_106539)); double Y_106541 = (48.0 + (std::sin(a2_106538) * d_106539)); double R6_106542 = (truthy(i_106537) ? (13.0 + (9.0 * f18006(q2_106535))) : 27.0); double up6_106543 = (1.0 + (0.14 * (f18006(q2_106535) - 0.5))); Value G23_106544 = ({ const Value t251762 = g_106532; ({ const Value t251763[] = {Value(X_106540), Value(Y_106541), Value(0.0), Value(X_106540), Value(Y_106541), Value(R6_106542)}; invoke(t251762, NM(44), SITE(161016), t251763, uint32_t(6)); }); }); Value t_106545 = ({ const Value t251766 = ({ const Value t251764 = rgb12_106534; ({ const Value t251765[] = {Value(function(w18007, "", 1, {Value(up6_106543)}, 2))}; invoke(t251764, NM(16), SITE(161017), t251765, uint32_t(1)); }); }); invoke(t251766, NM(17), SITE(161018), nullptr, uint32_t(0)); });
for (Walk t251767(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t251767.next();) { const Value t251768 = listOf(t251767.now()); Value p_106547 = element(t251768, 0.0); Value o_106548 = element(t251768, 1.0);
(void)({ const Value t251769 = G23_106544; ({ const Value t251770[] = {p_106547, glue({TX(218), t_106545, TX(1), o_106548, TX(22)})}; invoke(t251769, NM(45), SITE(161019), t251770, uint32_t(2)); }); });
}
(void)({ const Value t251771 = G23_106544; set(g_106532, NM(27), t251771, SITE(161020)); t251771; });
(void)({ const Value t251772 = g_106532; ({ const Value t251773[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t251772, NM(46), SITE(161021), t251773, uint32_t(4)); }); });
}
} }
return ({ const Value t251774 = c2_106531; put(G.BILLOWS_5096, key7_106530, t251774); t251774; });
}
// spraying 153174
Value w18063(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106900 = c[0]; Value dt_106901 = c[1]; 
Value e_106902 = ({ Value t253275 = get(self, NM(321), SITE(162250)); add(t253275, get(get(self, NM(186), SITE(162251)), NM(2149), SITE(162252))); }); double d_106903 = ((std::cos(num(get(a2_106900, NM(169), SITE(162253)))) < 0.0) ? (-1.0) : 1.0); Value from4_106904 = add(get(a2_106900, NM(7), SITE(162254)), Value((d_106903 * 0.62)));
if ((less(get(a2_106900, NM(174), SITE(162255)), Value(0.4), 2) || less(get(a2_106900, NM(174), SITE(162256)), Value(7.0), 3))) {
return undefined;
}
double high4_106905 = (equal(get(self, NM(83), SITE(162260)), TX(529)) ? 1.5 : (0.8 - (truthy(get(self, NM(2210), SITE(162259))) ? (num(get(get(self, NM(2210), SITE(162257)), NM(2954), SITE(162258))) * 0.5) : 0.0))); double to2_106906 = ((d_106903 > 0.0) ? Jmax(num(add(from4_106904, Value(0.45))), num(e_106902)) : Jmin((num(from4_106904) - 0.45), num(e_106902)));
(void)({ const Value t253276 = listed({from4_106904, Value(1.12), Value(to2_106906), Value(high4_106905)}); set(self, NM(1531), t253276, SITE(162261)); t253276; });
{ Value n3_106907 = ({ const Value t253278 = self; ({ const Value t253279[] = {Value(4.0), Value(34.0), dt_106901}; invoke(t253278, NM(643), SITE(162262), t253279, uint32_t(3)); }); });
for (; truthy(({ const double t253280 = num(n3_106907); n3_106907 = Value((t253280 - 1.0)); t253280; })); ) {
{
Value f3_106908 = (less(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_4576, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t253281 = self; ({ const Value t253282[] = {Value(6.0), ({ Value t253284 = ({ const Value t253283[] = {from4_106904, Value(to2_106906), f3_106908}; call(G.mix12_5038, undefined, t253283, uint32_t(3)); }); add(t253284, Value(((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_106908)))); }), ({ Value t253286 = ({ const Value t253285[] = {Value(1.12), Value(high4_106905), f3_106908}; call(G.mix12_5038, undefined, t253285, uint32_t(3)); }); add(t253286, Value((num(call(G.bi_4577, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t253288 = (d_106903 * num(({ const Value t253287[] = {Value(0.2), Value(1.5)}; call(G.between4_4578, undefined, t253287, uint32_t(2)); }))); (t253288 * (1.3 - (num(f3_106908) * 0.5))); })), ({ const Value t253289[] = {Value((-0.4)), Value(0.7)}; call(G.between4_4578, undefined, t253289, uint32_t(2)); }), ({ const Value t253290[] = {Value(0.9), Value(2.2)}; call(G.between4_4578, undefined, t253290, uint32_t(2)); }), ({ const Value t253291[] = {Value(0.35), ({ const Value t253292[] = {Value(0.7), Value(1.3)}; call(G.between4_4578, undefined, t253292, uint32_t(2)); }), f3_106908}; call(G.mix12_5038, undefined, t253291, uint32_t(3)); })}; invoke(t253281, NM(1033), SITE(162263), t253282, uint32_t(7)); }); });
}
} }
(void)({ const double t253294 = Jmin(1.0, num(({ Value t253293 = get(self, NM(3776), SITE(162264)); add(t253293, Value((num(dt_106901) / 5.5))); }))); set(self, NM(3776), Value(t253294), SITE(162265)); t253294; });
(void)({ const double t253295 = 1.0; set(self, NM(1804), Value(t253295), SITE(162266)); t253295; });
return undefined;
}
// function 153359
Value w18072(const Call& c) { (void)c;     Value h4_106991 = c[0]; 
return h4_106991;
}
// function 156469
Value w18340(const Call& c) { (void)c;     Value o_108538 = c[0]; 
return ({ const Value t258098 = get(o_108538, NM(2105), SITE(166915)); ({ const Value t258099[] = {Value(3.0)}; invoke(t258098, NM(437), SITE(166916), t258099, uint32_t(1)); }); });
}
// back4 156883
Value w18385(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108660 = call(G.friend_5202, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t258432 = n3_108660; !truthy(t258432) ? t258432 : Value(!G.coming_5200); }))) {
(void)({ const Value t258433 = n3_108660; invoke(t258433, NM(3921), SITE(167257), nullptr, uint32_t(0)); });
}
return undefined;
}
// rpm 158164
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t259534 = get(get(self, NM(302), SITE(168226)), NM(0), SITE(168227)); Jmax(num(t259534), num(get(self, NM(1162), SITE(168228)))); }));
}
// moods 159765
Value w18607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109588 = c[0]; Value dt_109589 = c[1]; Value ph_109590 = c[2]; 

(void)({ const Value t261519 = ({ Value t261517 = get(self, NM(4006), SITE(170354)); double t261518 = (0.15 + (0.15 * num(get(self, NM(4018), SITE(170355))))); f18608(t261517, t261518, (equal(ph_109590, Value(G.RUN5_5345)) ? 14.0 : 7.0), dt_109589); }); set(self, NM(4006), t261519, SITE(170356)); t261519; });
if (truthy(({ const Value t261521 = ({ const Value t261520 = get(self, NM(4007), SITE(170357)); !truthy(t261520) ? t261520 : Value(!equal(ph_109590, Value(G.TREE3_5344))); }); !truthy(t261521) ? t261521 : Value(!equal(ph_109590, Value(G.READY2_5343))); }))) {
(void)({ const double t261522 = 0.0; set(self, NM(4007), Value(t261522), SITE(170358)); t261522; });
}
if (truthy(({ const Value t261526 = ({ const Value t261523 = get(self, NM(4007), SITE(170359)); !truthy(t261523) ? t261523 : Value(equal(ph_109590, Value(G.READY2_5343))); }); !truthy(t261526) ? t261526 : Value((({ Value t261525 = get(self, NM(174), SITE(170360)); (num(t261525) - num(({ const Value t261524 = get(self, NM(4019), SITE(170361)); truthy(t261524) ? t261524 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t261527 = 0.0; set(self, NM(4007), Value(t261527), SITE(170362)); t261527; });
}
if (truthy(get(self, NM(2379), SITE(170363)))) {
{
(void)({ const Value t261529 = add(({ const Value t261528 = get(self, NM(4008), SITE(170364)); truthy(t261528) ? t261528 : Value(0.0); }), dt_109589); set(self, NM(4008), t261529, SITE(170365)); t261529; });
(void)({ const Value t261530 = self; const Value t261532 = get(t261530, NM(1576), SITE(170366)); const double t261533 = (num(t261532) - num(dt_109589)); set(t261530, NM(1576), Value(t261533), SITE(170367)); t261533; });
if (less(get(self, NM(1576), SITE(170368)), Value(0.0), 2)) {
(void)({ const double t261535 = Jmax(0.0, ({ Value t261534 = get(self, NM(2379), SITE(170369)); (num(t261534) - (num(dt_109589) / 5.0)); })); set(self, NM(2379), Value(t261535), SITE(170370)); t261535; });
}
}
}
return undefined;
}
// decode 160038
Value w18656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109745 = c[0]; 
return ({ const Value t262048 = ({ const Value t262046 = ({ const Value t262044 = self; ({ const Value t262045[] = {id_109745}; invoke(t262044, NM(1329), SITE(170864), t262045, uint32_t(1)); }); }); ({ const Value t262047[] = {Value(function(w18657, "", 1, {self}, 2))}; invoke(t262046, NM(1340), SITE(170865), t262047, uint32_t(1)); }); }); ({ const Value t262049[] = {Value(function(w18659, "", 0, {}, 2))}; invoke(t262048, NM(2830), SITE(170866), t262049, uint32_t(1)); }); });
}
// loop 160099
static Sleeper g18664(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_109770 = c[0]; 
Value L5_109771 = ({ const Value t262130 = get(get(self, NM(1633), SITE(170952)), NM(835), SITE(170953)); ({ const Value t262131[] = {Value(function(w18665, "", 1, {kind3_109770, self}, 2))}; invoke(t262130, NM(70), SITE(170954), t262131, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109771, SITE(170955)))) {
co_return null;
}
Value m3_109772 = element(L5_109771, double(i32(({ Value t262133 = ({ const Value t262132 = self; invoke(t262132, NM(1391), SITE(170956), nullptr, uint32_t(0)); }); (num(t262133) * num(lengthOf(L5_109771, SITE(170957)))); })) | i32(0.0))); Value b_109773 = made(SHAPE(2585), {kind3_109770, get(m3_109772, NM(80), SITE(170958)), Value(true)});
if (!truthy(element(G.LAYER_5361, kind3_109770))) {
(void)({ const Value t262134 = get(m3_109772, NM(80), SITE(170959)); set(self, NM(4079), t262134, SITE(170960)); t262134; });
}
(void)({ const Value t262137 = ({ const Value t262135 = self; ({ const Value t262136[] = {get(m3_109772, NM(80), SITE(170961))}; invoke(t262135, NM(4070), SITE(170962), t262136, uint32_t(1)); }); }); ({ const Value t262138[] = {Value(function(w18666, "", 1, {b_109773, m3_109772, self}, 2))}; invoke(t262137, NM(1340), SITE(170963), t262138, uint32_t(1)); }); });
co_return b_109773;
}
Value w18664(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18664(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160184
Value w18671(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L5_109798 = c.fn->held_()[0];  Value b_109801 = c[0]; 
(void)({ const Value t262288 = b_109801; set(L5_109798, NM(129), t262288, SITE(171113)); t262288; });
(void)({ const bool t262289 = false; set(L5_109798, NM(1141), Value(t262289), SITE(171114)); t262289; });
if (!truthy(b_109801)) {
(void)({ const Value t262290 = add(get(self, NM(174), SITE(171115)), Value(60.0)); set(L5_109798, NM(1691), t262290, SITE(171116)); t262290; });
}
return undefined;
}
// function 160229
Value w18691(const Call& c) { Globals& G = *now_; (void)c;     Value e_109832 = c[0]; 
return Value(({ double t262423 = (({ Value t262422 = ({ const Value t262419 = get(e_109832, NM(1751), SITE(171177)); truthy(t262419) ? t262419 : ({ const Value t262418[] = {e_109832, TX(2215), TX(11660), TX(581), TX(2077), TX(14447), TX(513)}; call(G.at16_5367, undefined, t262418, uint32_t(7)); }); }); (num(t262422) * num(({ Value t262421 = ({ Value t262420 = get(e_109832, NM(502), SITE(171178)); add(t262420, get(e_109832, NM(426), SITE(171179))); }); add(t262421, Value((0.25 * num(get(e_109832, NM(549), SITE(171180)))))); }))); }) * 0.7); (t262423 * double(less(get(e_109832, NM(140), SITE(171181)), Value(1500.0), 0))); }));
}
// function 160612
Value w18998(const Call& c) { (void)c;     Value e_110147 = c[0]; 
return Value((({ double t264449 = ({ Value t264446 = ({ const Value t264443 = e_110147; ({ const Value t264444[] = {TX(2057), TX(600), TX(634)}; invoke(t264443, NM(81), SITE(172182), t264444, uint32_t(3)); }); }); (num(t264446) * num(({ Value t264445 = get(e_110147, NM(549), SITE(172183)); add(t264445, Value((0.6 * num(get(e_110147, NM(426), SITE(172184)))))); }))); }); (t264449 * num(({ const Value t264447 = e_110147; ({ const Value t264448[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t264447, NM(652), SITE(172185), t264448, uint32_t(3)); }); }))); }) * 1.2));
}
// function 160621
Value w19006(const Call& c) { (void)c;     Value e_110155 = c[0]; 
return Value((({ Value t264510 = ({ const Value t264506 = e_110155; ({ const Value t264507[] = {TX(618)}; invoke(t264506, NM(81), SITE(172220), t264507, uint32_t(1)); }); }); (num(t264510) * num(({ const Value t264508 = e_110155; ({ const Value t264509[] = {Value((-3.0)), Value(1.0)}; invoke(t264508, NM(624), SITE(172221), t264509, uint32_t(2)); }); }))); }) * 1.6));
}
// dim15 161844
Value f19187(Value v2_110738) { 
return ({ Value t266850; t266850 = ({ const Value t266851 = get(v2_110738, NM(296), SITE(174315)); if (t266851.none()) goto L266849; ({ const Value t266852[] = {TX(252)}; invoke(t266851, NM(202), SITE(174316), t266852, uint32_t(1)); }); }); L266849: t266850; });
}
// function 162850
Value w19308(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_111203 = c.fn->held_()[0]; const Value lim9_111198 = c.fn->held_()[1];  Value a2_111204 = c[0]; const Value t268369 = listOf(c[1]); Value id_111205 = element(t268369, 0.0); Value c2_111206 = element(t268369, 1.0); 
Value p_111207 = ({ Value t268375 = get(self, NM(3036), SITE(175723)); element(t268375, ({ Value t268374 = element(q2_111203, 0.0); add(t268374, ({ const Value t268370 = id_111205; ({ const Value t268371[] = {Value(0.0), ({ const Value t268372 = id_111205; ({ const Value t268373[] = {TX(2884)}; invoke(t268372, NM(230), SITE(175724), t268373, uint32_t(1)); }); })}; invoke(t268370, NM(74), SITE(175725), t268371, uint32_t(2)); }); })); })); }); Value n3_111208 = (truthy(p_111207) ? ({ const Value t268376 = p_111207; ({ const Value t268377[] = {add(add(element(q2_111203, 0.0), TX(115)), id_111205)}; invoke(t268376, NM(229), SITE(175726), t268377, uint32_t(1)); }); }) : Value((-1.0)));
return add(a2_111204, Value((less(({ const Value t268378 = element(c2_111206, 4.0); !t268378.none() ? t268378 : Value(0.2); }), lim9_111198, 1) ? 0.0 : (less(n3_111208, Value(0.0), 0) ? 1.0 : (num(n3_111208) / num(add(lengthOf(p_111207, SITE(175727)), Value(1.0))))))));
}
// function 162979
Value w19353(const Call& c) { (void)c;     Value c2_111316 = c[0]; 
return (equal(Value(kindOf(c2_111316)), TX(1963)) ? c2_111316 : get(c2_111316, NM(80), SITE(175935)));
}
// wipe 162989
Value w19356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t268684(({ const Value t268685 = get(self, NM(2425), SITE(175944)); truthy(t268685) ? t268685 : Value(array()); })); t268684.next();) { Value t_111320 = t268684.now();
(void)({ const Value t268686[] = {t_111320}; call(global(NM(1335), SITE(175945)), undefined, t268686, uint32_t(1)); });
}
(void)({ const Value t268687 = Value(array()); set(self, NM(2425), t268687, SITE(175946)); t268687; });
(void)({ Value t268689; t268689 = ({ const Value t268690 = self; const Value t268691 = get(t268690, NM(4179), SITE(175947)); if (t268691.none()) goto L268688; ({ const Value t268692[] = {TX(2), Value(0.0), TX(2)}; call(t268691, t268690, t268692, uint32_t(3)); }); }); L268688: t268689; });
return undefined;
}
// boots 163309
Value w19393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111440 = c[0]; Value dt_111441 = c[1]; 
Value sc_111442 = get(self, NM(2217), SITE(176357)); Value open11_111443 = ({ const Value t269078 = ({ const Value t269075 = ({ const bool t269074 = less(get(t_111440, NM(2001), SITE(176358)), Value(0.0), 2); !t269074 ? Value(t269074) : get(sc_111442, NM(2073), SITE(176359)); }); !truthy(t269075) ? t269075 : Value(less(get(get(sc_111442, NM(2073), SITE(176360)), NM(1230), SITE(176361)), Value(3.0), 0)); }); truthy(t269078) ? t269078 : ({ const Value t269077 = ({ const bool t269076 = less(get(t_111440, NM(2008), SITE(176362)), Value(0.0), 2); !t269076 ? Value(t269076) : get(sc_111442, NM(488), SITE(176363)); }); !truthy(t269077) ? t269077 : Value(equal(get(get(sc_111442, NM(488), SITE(176364)), NM(1230), SITE(176365)), Value(1.0))); }); }); Value at19_111444 = ({ Value t269079 = get(sc_111442, NM(321), SITE(176366)); add(t269079, (less(get(t_111440, NM(2001), SITE(176370)), Value(0.0), 2) ? get(get(sc_111442, NM(186), SITE(176367)), NM(2149), SITE(176368)) : Value((num(get(sc_111442, NM(435), SITE(176369))) * 0.5)))); });
if (!truthy(open11_111443)) {
{
(void)({ const double t269080 = 0.0; set(self, NM(769), Value(t269080), SITE(176371)); t269080; });
(void)({ const Value t269081 = Value(array()); set(self, NM(885), t269081, SITE(176372)); t269081; });
(void)({ const Value t269082 = null; set(self, NM(1854), t269082, SITE(176373)); t269082; });
return undefined;
}
}
(void)({ const double t269085 = Jmin(1.0, num(({ Value t269084 = ({ const Value t269083 = get(self, NM(769), SITE(176374)); truthy(t269083) ? t269083 : Value(0.0); }); add(t269084, Value((num(dt_111441) / 7.0))); }))); set(self, NM(769), Value(t269085), SITE(176375)); t269085; });
(void)({ const Value t269086 = at19_111444; set(self, NM(4184), t269086, SITE(176376)); t269086; });
if (!truthy(get(self, NM(1854), SITE(176377)))) {
(void)({ const Value t269087 = construct(global(NM(653), SITE(176378)), nullptr, uint32_t(0)); set(self, NM(1854), t269087, SITE(176379)); t269087; });
}
Value m3_111445 = get(self, NM(1785), SITE(176380)); Value who3_111446 = ({ const Value t269090 = ({ const Value t269088 = get(sc_111442, NM(200), SITE(176381)); ({ const Value t269089[] = {Value(function(w19394, "", 1, {}, 2))}; invoke(t269088, NM(70), SITE(176382), t269089, uint32_t(1)); }); }); ({ const Value t269091[] = {Value(function(w19395, "", 1, {}, 2))}; invoke(t269090, NM(16), SITE(176383), t269091, uint32_t(1)); }); });
if (!equal(get(m3_111445, NM(7), SITE(176384)), null)) {
(void)({ const Value t269092 = who3_111446; ({ const Value t269093[] = {listed({m3_111445, get(m3_111445, NM(7), SITE(176385))})}; invoke(t269092, NM(2), SITE(176386), t269093, uint32_t(1)); }); });
}
for (Walk t269094(who3_111446); t269094.next();) { const Value t269095 = listOf(t269094.now()); Value a2_111449 = element(t269095, 0.0); Value x_111450 = element(t269095, 1.0);
{
Value f3_111451 = ({ const Value t269096 = get(self, NM(1854), SITE(176387)); ({ const Value t269097[] = {a2_111449}; invoke(t269096, NM(75), SITE(176388), t269097, uint32_t(1)); }); });
if (!truthy(f3_111451)) {
(void)({ const Value t269098 = get(self, NM(1854), SITE(176389)); ({ const Value t269099[] = {a2_111449, (f3_111451 = made(SHAPE(2675), {x_111450, Value(0.0), Value(0.0)}))}; invoke(t269098, NM(76), SITE(176390), t269099, uint32_t(2)); }); });
}
if (({ double t269100 = std::fabs((num(x_111450) - num(at19_111444))); (t269100 < (0.3 + (0.62 * num(get(self, NM(769), SITE(176391)))))); })) {
(void)({ const double t269101 = 1.0; set(f3_111451, NM(729), Value(t269101), SITE(176392)); t269101; });
}
double d_111452 = (num(x_111450) - num(get(f3_111451, NM(7), SITE(176393))));
if ((std::fabs(d_111452) >= 0.68)) {
{
(void)({ const Value t269102 = x_111450; set(f3_111451, NM(7), t269102, SITE(176394)); t269102; });
(void)({ const Value t269103 = f3_111451; const Value t269105 = get(t269103, NM(271), SITE(176395)); const double t269106 = double(i32(num(t269105)) ^ i32(1.0)); set(t269103, NM(271), Value(t269106), SITE(176396)); t269106; });
if (less(get(f3_111451, NM(729), SITE(176397)), Value(0.1), 1)) {
{
(void)({ const Value t269107 = get(self, NM(885), SITE(176398)); ({ const Value t269108[] = {listed({x_111450, Value(Jsign(d_111452)), get(f3_111451, NM(271), SITE(176399)), get(f3_111451, NM(729), SITE(176400))})}; invoke(t269107, NM(2), SITE(176401), t269108, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(885), SITE(176402)), SITE(176403)), Value(60.0), 1)) {
(void)({ const Value t269109 = get(self, NM(885), SITE(176404)); invoke(t269109, NM(224), SITE(176405), nullptr, uint32_t(0)); });
}
(void)({ const Value t269110 = f3_111451; const Value t269112 = get(t269110, NM(729), SITE(176406)); const double t269113 = (num(t269112) * 0.86); set(t269110, NM(729), Value(t269113), SITE(176407)); t269113; });
}
}
}
}
}
}
return undefined;
}
// function 163320
Value w19394(const Call& c) { (void)c;     Value a2_111447 = c[0]; 
return get(a2_111447, NM(1964), SITE(176408));
}
// box11 163407
Value f19409(Value a2_111530, Value b_111531, Value c2_111532, Value d_111533, Value f3_111534, Value s3_111535, Value lw_111536, Value r4_111537, Value x_111508) { Globals& G = *now_; if (missing(s3_111535)) s3_111535 = G.INK8_5445; if (missing(lw_111536)) lw_111536 = Value(1.0); if (missing(r4_111537)) r4_111537 = Value(1.5); 
(void)({ const Value t269533 = x_111508; invoke(t269533, NM(119), SITE(176696), nullptr, uint32_t(0)); });
if (truthy(get(x_111508, NM(1634), SITE(176697)))) { (void)({ const Value t269534 = x_111508; ({ const Value t269535[] = {a2_111530, b_111531, c2_111532, d_111533, r4_111537}; invoke(t269534, NM(1634), SITE(176698), t269535, uint32_t(5)); }); });
 } else { (void)({ const Value t269536 = x_111508; ({ const Value t269537[] = {a2_111530, b_111531, c2_111532, d_111533}; invoke(t269536, NM(120), SITE(176699), t269537, uint32_t(4)); }); });
 }
if (truthy(f3_111534)) {
{
(void)({ const Value t269538 = f3_111534; set(x_111508, NM(27), t269538, SITE(176700)); t269538; });
(void)({ const Value t269539 = x_111508; invoke(t269539, NM(204), SITE(176701), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_111535)) {
{
(void)({ const Value t269540 = s3_111535; set(x_111508, NM(289), t269540, SITE(176702)); t269540; });
(void)({ const Value t269541 = lw_111536; set(x_111508, NM(290), t269541, SITE(176703)); t269541; });
(void)({ const Value t269542 = x_111508; invoke(t269542, NM(291), SITE(176704), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w19409(const Call& c) { (void)c; const Value x_111508 = c.fn->held_()[0]; return Value(f19409(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_111508)); }
// step 164303
Value w19455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_111880 = c[0]; Value t270404 = c[1]; if (t270404.undef()) t270404 = Value(object()); const Value t270405 = t270404; needObject(t270405); Value t270406 = get(t270405, NM(1274), SITE(177387)); if (t270406.undef()) t270406 = Value(true); Value strip6_111881 = t270406; Value t270407 = get(t270405, NM(654), SITE(177388)); if (t270407.undef()) t270407 = Value(false); Value race2_111882 = t270407; Value t270408 = get(t270405, NM(2539), SITE(177389)); if (t270408.undef()) t270408 = null; Value send2_111883 = t270408; Value t270409 = get(t270405, NM(1912), SITE(177390)); if (t270409.undef()) t270409 = Value(0.0); Value pos_111884 = t270409; Value t270410 = get(t270405, NM(296), SITE(177391)); if (t270410.undef()) t270410 = Value(0.0); Value v_111885 = t270410; 
(void)({ const Value t270411 = strip6_111881; set(self, NM(1274), t270411, SITE(177392)); t270411; });
(void)({ const Value t270412 = pos_111884; set(self, NM(81), t270412, SITE(177393)); t270412; });
(void)({ const Value t270413 = v_111885; set(self, NM(1119), t270413, SITE(177394)); t270413; });
Value T6_111886 = get(self, NM(3870), SITE(177395));
(void)({ const Value t270414 = T6_111886; invoke(t270414, NM(137), SITE(177396), nullptr, uint32_t(0)); });
Value w_111887 = get(T6_111886, NM(515), SITE(177397));
(void)({ const Value t270415 = self; const Value t270417 = get(t270415, NM(507), SITE(177398)); const Value t270418 = add(t270417, dt_111880); set(t270415, NM(507), t270418, SITE(177399)); t270418; });
(void)({ const Value t270419 = dt_111880; set(self, NM(1315), t270419, SITE(177400)); t270419; });
Value rate_111888 = ({ Value t270420 = get(get(T6_111886, NM(76), SITE(177401)), NM(721), SITE(177402)); f2041(w_111887, t270420, get(T6_111886, NM(633), SITE(177403))); });
(void)({ const Value t270422 = ({ const Value t270421[] = {get(T6_111886, NM(633), SITE(177404)), rate_111888, dt_111880}; call(G.clock2_1422, undefined, t270421, uint32_t(3)); }); set(T6_111886, NM(633), t270422, SITE(177405)); t270422; });
if ((!equal(get(self, NM(515), SITE(177406)), w_111887) || (std::fabs(({ Value t270423 = get(self, NM(123), SITE(177407)); (num(t270423) - num(get(T6_111886, NM(1912), SITE(177408)))); })) > 500.0))) {
{
(void)({ const Value t270424 = w_111887; set(self, NM(515), t270424, SITE(177409)); t270424; });
(void)({ const Value t270425 = get(T6_111886, NM(1912), SITE(177410)); set(self, NM(123), t270425, SITE(177411)); t270425; });
(void)({ const Value t270428 = ({ const Value t270426 = self; ({ const Value t270427[] = {w_111887, get(T6_111886, NM(1912), SITE(177412))}; invoke(t270426, NM(2954), SITE(177413), t270427, uint32_t(2)); }); }); set(self, NM(103), t270428, SITE(177414)); t270428; });
(void)({ const Value t270431 = ({ const Value t270429 = self; ({ const Value t270430[] = {w_111887}; invoke(t270429, NM(137), SITE(177415), t270430, uint32_t(1)); }); }); set(self, NM(212), t270431, SITE(177416)); t270431; });
(void)({ const Value t270433 = ({ const Value t270432[] = {get(self, NM(212), SITE(177417))}; construct(G.View_2420, t270432, uint32_t(1)); }); set(self, NM(545), t270433, SITE(177418)); t270433; });
(void)({ const Value t270436 = ({ const Value t270434[] = {({ const Value t270435[] = {w_111887}; call(G.siteOf_4415, undefined, t270435, uint32_t(1)); }), Value(Jround(num(get(self, NM(103), SITE(177419)))))}; construct(G.Cast_4607, t270434, uint32_t(2)); }); set(self, NM(234), t270436, SITE(177420)); t270436; });
}
}
Value o_111889 = ({ const Value t270437 = get(T6_111886, NM(2475), SITE(177421)); ({ const Value t270438[] = {dt_111880, made(SHAPE(2679), {get(self, NM(103), SITE(177422)), Value(0.0), get(T6_111886, NM(633), SITE(177423)), rate_111888})}; invoke(t270437, NM(655), SITE(177424), t270438, uint32_t(2)); }); });
(void)({ const Value t270443 = ({ const bool t270442 = !truthy(get(self, NM(2369), SITE(177425))); !t270442 ? Value(t270442) : ({ const bool t270441 = !!truthy(race2_111882); t270441 ? Value(t270441) : ({ const Value t270439 = G.FAIR_5459; ({ const Value t270440[] = {get(get(T6_111886, NM(2475), SITE(177426)), NM(3192), SITE(177427))}; invoke(t270439, NM(443), SITE(177428), t270440, uint32_t(1)); }); }); }); }); set(self, NM(1268), t270443, SITE(177429)); t270443; });
Value h4_111890 = ({ const Value t270445 = ({ Obj* t270444 = object(4); copyInto(t270444, o_111889); t270444->put(NM(42), Value(0.0)); t270444->put(NM(648), Value(0.0)); t270444->put(NM(695), null); Value{t270444}; }); set(self, NM(504), t270445, SITE(177430)); t270445; });
if (truthy(get(self, NM(1268), SITE(177431)))) {
{
(void)({ const double t270460 = ({ const double t270459 = ({ const double t270458 = ({ const double t270457 = ({ const double t270456 = ({ const double t270455 = ({ const double t270454 = ({ const double t270453 = ({ const double t270452 = ({ const double t270451 = ({ const double t270450 = ({ const double t270449 = ({ const double t270448 = ({ const double t270447 = ({ const double t270446 = 0.0; set(h4_111890, NM(433), Value(t270446), SITE(177432)); t270446; }); set(h4_111890, NM(915), Value(t270447), SITE(177433)); t270447; }); set(h4_111890, NM(3189), Value(t270448), SITE(177434)); t270448; }); set(h4_111890, NM(1393), Value(t270449), SITE(177435)); t270449; }); set(h4_111890, NM(493), Value(t270450), SITE(177436)); t270450; }); set(h4_111890, NM(769), Value(t270451), SITE(177437)); t270451; }); set(h4_111890, NM(744), Value(t270452), SITE(177438)); t270452; }); set(h4_111890, NM(729), Value(t270453), SITE(177439)); t270453; }); set(h4_111890, NM(2018), Value(t270454), SITE(177440)); t270454; }); set(h4_111890, NM(1286), Value(t270455), SITE(177441)); t270455; }); set(h4_111890, NM(1466), Value(t270456), SITE(177442)); t270456; }); set(h4_111890, NM(1271), Value(t270457), SITE(177443)); t270457; }); set(h4_111890, NM(564), Value(t270458), SITE(177444)); t270458; }); set(h4_111890, NM(1376), Value(t270459), SITE(177445)); t270459; }); set(h4_111890, NM(542), Value(t270460), SITE(177446)); t270460; });
(void)({ const double t270461 = Jmin(num(get(h4_111890, NM(1255), SITE(177447))), 0.25); set(h4_111890, NM(1255), Value(t270461), SITE(177448)); t270461; });
(void)({ const double t270463 = Jmin(num(({ const Value t270462 = get(h4_111890, NM(1285), SITE(177449)); truthy(t270462) ? t270462 : Value(0.0); })), 0.25); set(h4_111890, NM(1285), Value(t270463), SITE(177450)); t270463; });
(void)({ const Value t270465 = ({ const Value t270464[] = {get(h4_111890, NM(505), SITE(177451)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270464, uint32_t(3)); }); set(h4_111890, NM(505), t270465, SITE(177452)); t270465; });
(void)({ const double t270466 = 0.0; set(h4_111890, NM(271), Value(t270466), SITE(177453)); t270466; });
(void)({ const double t270467 = Jmin(num(get(h4_111890, NM(541), SITE(177454))), 4.0); set(h4_111890, NM(541), Value(t270467), SITE(177455)); t270467; });
(void)({ const double t270468 = 0.0; set(h4_111890, NM(1377), Value(t270468), SITE(177456)); t270468; });
(void)({ const double t270469 = Jmax(num(get(h4_111890, NM(730), SITE(177457))), 2500.0); set(h4_111890, NM(730), Value(t270469), SITE(177458)); t270469; });
}
}
if (truthy(get(self, NM(2369), SITE(177459)))) {
{
(void)({ const double t270470 = Jmin(Jmax(num(get(h4_111890, NM(542), SITE(177460))), 0.16), 0.3); set(h4_111890, NM(542), Value(t270470), SITE(177461)); t270470; });
(void)({ const double t270483 = ({ const double t270482 = ({ const double t270481 = ({ const double t270480 = ({ const double t270479 = ({ const double t270478 = ({ const double t270477 = ({ const double t270476 = ({ const double t270475 = ({ const double t270474 = ({ const double t270473 = ({ const double t270472 = ({ const double t270471 = 0.0; set(h4_111890, NM(769), Value(t270471), SITE(177462)); t270471; }); set(h4_111890, NM(1377), Value(t270472), SITE(177463)); t270472; }); set(h4_111890, NM(271), Value(t270473), SITE(177464)); t270473; }); set(h4_111890, NM(433), Value(t270474), SITE(177465)); t270474; }); set(h4_111890, NM(3189), Value(t270475), SITE(177466)); t270475; }); set(h4_111890, NM(1393), Value(t270476), SITE(177467)); t270476; }); set(h4_111890, NM(493), Value(t270477), SITE(177468)); t270477; }); set(h4_111890, NM(1286), Value(t270478), SITE(177469)); t270478; }); set(h4_111890, NM(1466), Value(t270479), SITE(177470)); t270479; }); set(h4_111890, NM(1271), Value(t270480), SITE(177471)); t270480; }); set(h4_111890, NM(564), Value(t270481), SITE(177472)); t270481; }); set(h4_111890, NM(1376), Value(t270482), SITE(177473)); t270482; }); set(h4_111890, NM(1111), Value(t270483), SITE(177474)); t270483; });
(void)({ const double t270485 = ({ const double t270484 = G.FILM_5185; set(h4_111890, NM(744), Value(t270484), SITE(177475)); t270484; }); set(h4_111890, NM(2018), Value(t270485), SITE(177476)); t270485; });
(void)({ const double t270486 = 0.85; set(h4_111890, NM(729), Value(t270486), SITE(177477)); t270486; });
(void)({ const Value t270488 = ({ const Value t270487[] = {get(h4_111890, NM(505), SITE(177478)), Value((-4.0)), Value(4.0)}; call(G.clamp4_264, undefined, t270487, uint32_t(3)); }); set(h4_111890, NM(505), t270488, SITE(177479)); t270488; });
(void)({ const double t270489 = Jmin(num(get(h4_111890, NM(541), SITE(177480))), 4.0); set(h4_111890, NM(541), Value(t270489), SITE(177481)); t270489; });
(void)({ const double t270490 = Jmax(num(get(h4_111890, NM(730), SITE(177482))), 2500.0); set(h4_111890, NM(730), Value(t270490), SITE(177483)); t270490; });
}
}
if (truthy(({ const Value t270491 = strip6_111881; !truthy(t270491) ? t270491 : get(self, NM(4190), SITE(177484)); }))) {
{
(void)({ const bool t270492 = true; set(self, NM(1268), Value(t270492), SITE(177485)); t270492; });
for (Walk t270493(listed({TX(12055), TX(14626), TX(12056), TX(1955), TX(1968), TX(14627), TX(14628), TX(1280), TX(14629), TX(4925), TX(2766), TX(2332), TX(14630), TX(1813), TX(1824), TX(117), TX(1801), TX(14631), TX(3246), TX(79), TX(14632), TX(14633), TX(14634), TX(14635), TX(1672), TX(1953), TX(52)})); t270493.next();) { Value k_111892 = t270493.now();
if (truthy(element(h4_111890, k_111892))) {
(void)({ const double t270494 = 0.0; put(h4_111890, k_111892, Value(t270494)); t270494; });
}
}
(void)({ const double t270495 = 17.0; set(h4_111890, NM(608), Value(t270495), SITE(177486)); t270495; });
(void)({ const double t270496 = 900.0; set(h4_111890, NM(730), Value(t270496), SITE(177487)); t270496; });
(void)({ const double t270497 = 0.1; set(h4_111890, NM(612), Value(t270497), SITE(177488)); t270497; });
(void)({ const double t270498 = 1.0; set(h4_111890, NM(551), Value(t270498), SITE(177489)); t270498; });
(void)({ const double t270499 = 1.0; set(h4_111890, NM(491), Value(t270499), SITE(177490)); t270499; });
}
}
double aim3_111891 = ({ Value t270510 = ({ const Value t270500[] = {Value(({ double t270507 = ({ double t270505 = ({ double t270504 = ({ double t270503 = (1.0 - (0.75 * num(({ const Value t270501[] = {get(h4_111890, NM(542), SITE(177491)), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t270501, uint32_t(3)); })))); (t270503 - (0.5 * num(({ const Value t270502[] = {get(h4_111890, NM(1286), SITE(177492)), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t270502, uint32_t(3)); })))); }); (t270504 - (0.4 * num(get(h4_111890, NM(1376), SITE(177493))))); }); (t270505 - (0.5 * num(get(h4_111890, NM(564), SITE(177494))))); }); (t270507 - (0.35 * num(({ const Value t270506[] = {Value((-num(get(h4_111890, NM(608), SITE(177495))))), Value(0.0), Value(10.0)}; call(G.ease_267, undefined, t270506, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t270500, uint32_t(1)); }); (num(t270510) * num(({ const Value t270508[] = {Value(1.0), Value(0.8), ({ const Value t270509[] = {get(h4_111890, NM(1255), SITE(177496)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t270509, uint32_t(3)); })}; call(G.mix3_265, undefined, t270508, uint32_t(3)); }))); });
(void)({ const Value t270511 = self; const Value t270513 = get(t270511, NM(3141), SITE(177497)); const Value t270514 = add(t270513, Value(({ double t270515 = (Jmax(0.05, aim3_111891) - num(get(self, NM(3141), SITE(177498)))); (t270515 * (1.0 - std::exp(((-num(dt_111880)) / 20.0)))); }))); set(t270511, NM(3141), t270514, SITE(177499)); t270514; });
if (truthy(({ const Value t270520 = send2_111883; !truthy(t270520) ? t270520 : Value((Jmod(({ const Value t270516 = self; const double t270518 = num(get(t270516, NM(126), SITE(177500))); const double t270519 = (t270518 + 1.0); set(t270516, NM(126), Value(t270519), SITE(177501)); t270518; }), 10.0) == 0.0)); }))) {
(void)({ const Value t270521 = self; ({ const Value t270522[] = {send2_111883, strip6_111881}; invoke(t270521, NM(2356), SITE(177502), t270522, uint32_t(2)); }); });
}
return h4_111890;
}
// onto 164552
Value w19492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_112010 = c[0]; 
const Value t270866 = get(self, NM(1204), SITE(177834)); needObject(t270866); Value L5_112011 = get(t270866, NM(207), SITE(177835)); Value site_112012 = get(t270866, NM(1903), SITE(177836)); double g_112013 = (0.3 * num(({ const Value t270867 = get(L5_112011, NM(879), SITE(177837)); truthy(t270867) ? t270867 : Value(0.0); }))); double e_112014 = ({ double t270875 = ({ double t270872 = (truthy(({ Value t270869; t270869 = ({ const Value t270870 = site_112012; if (t270870.none()) goto L270868; get(t270870, NM(491), SITE(177838)); }); L270868: t270869; })) ? 0.3 : 1.05); (t270872 * num(({ const Value t270871[] = {get(L5_112011, NM(65), SITE(177839)), Value(0.15), Value(0.7)}; call(G.ease_267, undefined, t270871, uint32_t(3)); }))); }); (t270875 * (1.4 - (num(({ Value t270874 = ({ Value t270873 = element(q2_112010, 0.0); add(t270873, element(q2_112010, 1.0)); }); add(t270874, element(q2_112010, 2.0)); })) / 765.0))); }); Value day17_112015 = ({ const Value t270878 = ({ const Value t270876 = L5_112011; ({ const Value t270877[] = {q2_112010}; invoke(t270876, NM(193), SITE(177840), t270877, uint32_t(1)); }); }); ({ const Value t270879[] = {Value(function(w19493, "", 2, {Value(g_112013), L5_112011, q2_112010}, 2))}; invoke(t270878, NM(16), SITE(177841), t270879, uint32_t(1)); }); });
return ({ const Value t270880 = day17_112015; ({ const Value t270881[] = {Value(function(w19494, "", 2, {q2_112010, Value(e_112014)}, 2))}; invoke(t270880, NM(16), SITE(177842), t270881, uint32_t(1)); }); });
}
// function 164748
Value w19514(const Call& c) { (void)c;     Value a2_112175 = c[0]; Value b_112176 = c[1]; 
return Value(({ const double t271212 = ({ Value t271210 = get(b_112176, NM(473), SITE(178105)); (num(t271210) - num(get(a2_112175, NM(473), SITE(178106)))); }); truthy(t271212) ? t271212 : ({ Value t271211 = get(a2_112175, NM(532), SITE(178107)); (num(t271211) - num(get(b_112176, NM(532), SITE(178108)))); }); }));
}
// room 167142
Value w19725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113277 = c[0]; Value v_113278 = c[1]; Value q2_113279 = c[2]; Value T6_113280 = c[3]; Value h4_113281 = c[4]; 
Value C7_113282 = ({ Value t274004; t274004 = ({ const Value t274005 = get(get(self, NM(3870), SITE(180768)), NM(2540), SITE(180769)); if (t274005.none()) goto L274003; get(t274005, NM(1831), SITE(180770)); }); L274003: t274004; }); Value y_113283 = get(get(self, NM(150), SITE(180771)), NM(8), SITE(180772)); double half6_113284 = ({ double t274007 = ({ double t274006 = G.LANE_288; (t274006 * (num(get(q2_113279, NM(126), SITE(180773))) - 1.0)); }); (t274007 + G.HALF_290); }); bool shut3_113285 = less(get(q2_113279, NM(740), SITE(180774)), Value(0.02), 1); bool apart4_113286 = (!shut3_113285 && less(get(q2_113279, NM(1430), SITE(180775)), Value(1.0), 1));
Value r4_113287 = add(Value((-({ double t274009 = G.OURS_289; (t274009 - num(({ const Value t274008[] = {q2_113279}; call(G.nearOf_298, undefined, t274008, uint32_t(1)); }))); }))), h4_113281); double l_113288 = (({ Value t274011 = ({ const Value t274010[] = {q2_113279}; call(G.farOf_299, undefined, t274010, uint32_t(1)); }); (num(t274011) - G.OURS_289); }) - num(h4_113281));
if (shut3_113285) {
(void)(l_113288 = (half6_113284 - num(h4_113281)));
} else {
if (apart4_113286) {
{
if (less(y_113283, Value((half6_113284 + (num(get(q2_113279, NM(1430), SITE(180776))) / 2.0))), 0)) {
(void)(l_113288 = ((half6_113284 - num(h4_113281)) + 0.2));
} else {
(void)(r4_113287 = Value((num(add(add(Value(half6_113284), get(q2_113279, NM(1430), SITE(180777))), h4_113281)) - 0.2)));
}
}
}
}
if (truthy(({ const Value t274015 = ({ Value t274013; t274013 = ({ const Value t274014 = C7_113282; if (t274014.none()) goto L274012; get(t274014, NM(81), SITE(180778)); }); L274012: t274013; }); !truthy(t274015) ? t274015 : Value(!apart4_113286); }))) {
{
Value m3_113293 = get(({ const Value t274016 = C7_113282; ({ const Value t274017[] = {s2_113277}; invoke(t274016, NM(81), SITE(180779), t274017, uint32_t(1)); }); }), NM(647), SITE(180780));
if (truthy(m3_113293)) {
{
(void)(r4_113287 = add(Value((-num(element(m3_113293, 0.0)))), h4_113281));
(void)(l_113288 = ({ double t274018 = l_113288; Jmax(t274018, (num(element(m3_113293, 1.0)) - num(h4_113281))); }));
}
}
}
}
Value w_113289 = ({ const Value t274019 = T6_113280; ({ const Value t274020[] = {s2_113277, v_113278, q2_113279}; invoke(t274019, NM(1986), SITE(180781), t274020, uint32_t(3)); }); });
double wr_113290 = (2.4 * num(({ const Value t274021 = T6_113280; ({ const Value t274022[] = {s2_113277, v_113278}; invoke(t274021, NM(611), SITE(180782), t274022, uint32_t(2)); }); }))); Value wl_113291 = Value((shut3_113285 ? ((half6_113284 - num(h4_113281)) - 0.08) : ({ double t274025 = l_113288; Jmax(t274025, ((num(({ const Value t274023 = T6_113280; ({ const Value t274024[] = {s2_113277, v_113278, Value((-1.0))}; invoke(t274023, NM(3111), SITE(180783), t274024, uint32_t(3)); }); })) - 0.08) - num(h4_113281))); })));
Value ends4_113292 = listed({Value(false), Value(shut3_113285)});
if (((!shut3_113285 && !equal(({ const Value t274026 = get(T6_113280, NM(1520), SITE(180784)); ({ const Value t274027[] = {s2_113277, Value((4.0 * std::fabs(num(v_113278))))}; invoke(t274026, NM(740), SITE(180785), t274027, uint32_t(2)); }); }), null)) && ({ double t274028 = ((half6_113284 - num(h4_113281)) - 0.08); less(Value(t274028), wl_113291, 2); }))) {
{
(void)(wl_113291 = Value(((half6_113284 - num(h4_113281)) - 0.08)));
(void)({ const bool t274029 = true; put(ends4_113292, Value(1.0), Value(t274029)); t274029; });
}
}
if (truthy(w_113289)) {
{
double a2_113294 = (2.4 * num(element(w_113289, 0.0))); Value b_113295 = ({ const Value t274030[] = {q2_113279, element(w_113289, 1.0)}; call(G.oursAt_297, undefined, t274030, uint32_t(2)); });
if ((a2_113294 >= wr_113290)) {
{
(void)(wr_113290 = a2_113294);
(void)({ const bool t274031 = true; put(ends4_113292, Value(0.0), Value(t274031)); t274031; });
}
}
if (less(b_113295, wl_113291, 2)) {
{
(void)(wl_113291 = b_113295);
(void)({ const bool t274032 = true; put(ends4_113292, Value(1.0), Value(t274032)); t274032; });
}
}
}
}
{
Value b_113296 = ({ const Value t274033 = self; ({ const Value t274034[] = {s2_113277, Value(1.0), T6_113280}; invoke(t274033, NM(1156), SITE(180786), t274034, uint32_t(3)); }); }); Value c2_113297 = ({ const Value t274035 = self; ({ const Value t274036[] = {s2_113277, Value((-1.0)), T6_113280}; invoke(t274035, NM(1156), SITE(180787), t274036, uint32_t(3)); }); });
if (truthy(b_113296)) {
{
double a2_113298 = ({ Value t274037 = r4_113287; (num(t274037) - num(get(b_113296, NM(8), SITE(180788)))); });
if ((wr_113290 <= (a2_113298 + 0.6))) {
{
(void)(wr_113290 = Jmax(wr_113290, a2_113298));
(void)({ const bool t274038 = true; put(ends4_113292, Value(0.0), Value(t274038)); t274038; });
}
}
}
}
if (truthy(({ const Value t274040 = ({ const Value t274039 = c2_113297; !truthy(t274039) ? t274039 : Value(!shut3_113285); }); !truthy(t274040) ? t274040 : Value(!apart4_113286); }))) {
{
Value a2_113299 = ({ double t274043 = (({ Value t274042 = ({ const Value t274041[] = {q2_113279}; call(G.farOf_299, undefined, t274041, uint32_t(1)); }); (num(t274042) - G.OURS_289); }) - num(h4_113281)); add(Value(t274043), get(c2_113297, NM(8), SITE(180789))); });
if (({ Value t274044 = wl_113291; less(t274044, Value((num(a2_113299) - 0.6)), 3); })) {
{
(void)(wl_113291 = Value(Jmin(num(wl_113291), num(a2_113299))));
(void)({ const bool t274045 = true; put(ends4_113292, Value(1.0), Value(t274045)); t274045; });
}
}
}
}
}
(void)(wr_113290 = ({ double t274046 = wr_113290; Jmin(Jmin(t274046, 0.0), num(add(r4_113287, Value(0.3)))); }));
return made(SHAPE(2720), {listed({r4_113287, Value(l_113288)}), listed({Value(wr_113290), wl_113291}), ends4_113292});
}
// strike 167505
Value w19748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_113432 = c[0]; Value side8_113433 = c[1]; const Value t274690 = c[2]; needObject(t274690); Value v_113434 = get(t274690, NM(296), SITE(181375)); Value t274691 = get(t274690, NM(2706), SITE(181376)); if (t274691.undef()) t274691 = Value(1.7); Value hz_113435 = t274691; Value t274692 = get(t274690, NM(435), SITE(181377)); if (t274692.undef()) t274692 = Value(2.6); Value wb_113436 = t274692; Value t274693 = get(t274690, NM(2907), SITE(181378)); if (t274693.undef()) t274693 = Value(true); Value felt_113437 = t274693; 
Value soft9_113438 = ({ const Value t274694[] = {hz_113435, Value(0.9), Value(5.0)}; call(G.clamp36_5562, undefined, t274694, uint32_t(3)); }); double g_113439 = (less(get(self, NM(2055), SITE(181379)), Value(1.0), 0) ? 0.5 : 1.0); double a2_113440 = (({ double t274699 = ({ double t274697 = ({ double t274695 = G.SINK2_5577; (t274695 * Jpow((1.7 / num(soft9_113438)), 0.45)); }); (t274697 * num(({ const Value t274696[] = {d_113432}; call(G.clamp36_5562, undefined, t274696, uint32_t(1)); }))); }); (t274699 * num(({ const Value t274698[] = {Value(std::fabs(num(v_113434)))}; call(G.force_5580, undefined, t274698, uint32_t(1)); }))); }) * g_113439);
(void)({ const double t274700 = 0.0; set(self, NM(2055), Value(t274700), SITE(181380)); t274700; });
(void)({ const Value t274702 = ({ const Value t274701[] = {Value(1.2), wb_113436}; call(G.max12_5568, undefined, t274701, uint32_t(2)); }); set(self, NM(435), t274702, SITE(181381)); t274702; });
(void)({ const double t274706 = ({ double t274705 = ({ double t274703 = ((2.0 * num(G.PI10_5572)) * 2.6); (t274703 * Jpow((num(soft9_113438) / 1.7), 0.55)); }); (t274705 * (1.0 + (0.8 * num(({ const Value t274704[] = {Value(std::fabs(num(v_113434))), Value(25.0), Value(41.7)}; call(G.ease16_5563, undefined, t274704, uint32_t(3)); }))))); }); set(self, NM(4), Value(t274706), SITE(181382)); t274706; });
(void)({ const Value t274707 = get(self, NM(113), SITE(181383)); ({ const Value t274708[] = {made(SHAPE(2732), {Value(0.0), Value(a2_113440), side8_113433, get(self, NM(116), SITE(181384)), Value((truthy(felt_113437) ? ((0.35 + (0.45 * num(({ const Value t274709[] = {d_113432}; call(G.clamp36_5562, undefined, t274709, uint32_t(1)); })))) * (0.6 + (0.4 * g_113439))) : 0.0))}), made(SHAPE(2732), {get(self, NM(435), SITE(181385)), Value((a2_113440 * 0.85)), side8_113433, get(self, NM(61), SITE(181386)), Value((truthy(felt_113437) ? (((0.35 + (0.45 * num(({ const Value t274710[] = {d_113432}; call(G.clamp36_5562, undefined, t274710, uint32_t(1)); })))) * (0.6 + (0.4 * g_113439))) * 0.75) : 0.0))})}; invoke(t274707, NM(2), SITE(181387), t274708, uint32_t(2)); }); });
if (less(lengthOf(get(self, NM(113), SITE(181388)), SITE(181389)), Value(24.0), 1)) {
(void)({ const Value t274711 = get(self, NM(113), SITE(181390)); ({ const Value t274712[] = {Value(0.0), Value(2.0)}; invoke(t274711, NM(540), SITE(181391), t274712, uint32_t(2)); }); });
}
return undefined;
}
// three 167974
Value w19787(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(({ const Value t275280 = get(self, NM(2540), SITE(182064)); truthy(t275280) ? t275280 : get(get(self, NM(76), SITE(182065)), NM(1850), SITE(182066)); })) && !truthy(get(self, NM(2604), SITE(182067)))) && !truthy(get(self, NM(1771), SITE(182068)))));
}
// against 168441
Value w19833(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113734 = c[0]; 
Value R6_113735 = get(self, NM(2653), SITE(182972));
return ({ const Value t276086 = ({ const Value t276085 = ({ const Value t276082 = ({ const Value t276081 = ({ const bool t276080 = !!truthy(({ Value t276078; t276078 = ({ const Value t276079 = R6_113735; if (t276079.none()) goto L276077; get(t276079, NM(1877), SITE(182973)); }); L276077: t276078; })); !t276080 ? Value(t276080) : get(R6_113735, NM(710), SITE(182974)); }); !truthy(t276081) ? t276081 : Value(less(get(R6_113735, NM(1877), SITE(182975)), Value(0.0), 1)); }); !truthy(t276082) ? t276082 : Value(!less(get(t_113734, NM(38), SITE(182976)), Value(0.0), 0)); }); !truthy(t276085) ? t276085 : Value((({ double t276084 = (num(({ const Value t276083 = global(NM(218), SITE(182977)); invoke(t276083, NM(219), SITE(182978), nullptr, uint32_t(0)); })) / 1000.0); (t276084 - num(get(R6_113735, NM(4221), SITE(182979)))); }) < 8.0)); }); !truthy(t276086) ? t276086 : Value((std::fabs(num(get(t_113734, NM(1992), SITE(182980)))) < 2.0)); });
}
// function 169066
Value w19908(const Call& c) { (void)c;   const double y_113888 = num(c.fn->held_()[0]); const Value L0_113921 = c.fn->held_()[1]; const double e_113893 = num(c.fn->held_()[2]); const Value x_113866 = c.fn->held_()[3]; const Value at19_114097 = c.fn->held_()[4]; const Value soft9_113891 = c.fn->held_()[5]; const Value range3_113927 = c.fn->held_()[6]; Box* pour_113908 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* fuel2_113909 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* level2_113911 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value L5_114129 = c[0]; Value k_114130 = c[1]; 
return f19900((y_113888 + (num(k_114130) * 18.0)), L5_114129, undefined, L0_113921, e_113893, x_113866, at19_114097, soft9_113891, range3_113927, pour_113908, fuel2_113909, level2_113911);
}
// turn 169621
Value w19968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_114357 = c[0]; 
if (less(add(get(self, NM(2140), SITE(185038)), d_114357), Value(0.0), 0)) {
return undefined;
}
if (({ Value t277902 = add(get(self, NM(2140), SITE(185039)), d_114357); less(t277902, get(self, NM(126), SITE(185040)), 3); })) {
return undefined;
}
(void)({ const Value t277903 = self; ({ const Value t277904[] = {add(get(self, NM(2140), SITE(185041)), d_114357)}; invoke(t277903, NM(1136), SITE(185042), t277904, uint32_t(1)); }); });
return undefined;
}
// log 173003
Value w20382(const Call& c) { (void)c;      
return TX(15887);
}
// function 173096
Value w20418(const Call& c) { (void)c;     Value x_115375 = c[0]; 
return Value((less(get(x_115375, NM(126), SITE(187919)), Value(9.0), 1) && less(get(x_115375, NM(126), SITE(187920)), Value(19.0), 0)));
}
// odoCurve 173894
Value w20499(const Call& c) { Globals& G = *now_; (void)c;     Value i_115512 = c[0]; Value km_115513 = c[1]; 
Value c2_115514 = element(G.CARS6_5767, i_115512); double f3_115515 = (less(get(c2_115514, NM(652), SITE(188036)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_115515 + ((1.0 - f3_115515) * std::exp(({ double t280694 = (-num(km_115513)); (t280694 / num(({ const Value t280693 = ({ Value t280692 = made(SHAPE(2822), {Value(900000.0), Value(40000.0)}); element(t280692, get(c2_115514, NM(83), SITE(188037))); }); truthy(t280693) ? t280693 : Value(100000.0); }))); })))));
}
// function 173956
Value w20523(const Call& c) { (void)c;     Value x_115569 = c[0]; Value y_115570 = c[1]; 
return Value((num(x_115569) - num(y_115570)));
}
// function 174536
Value w20664(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115758 = c.fn->held_()[0];  Value c2_115759 = c[0]; 
return ({ const Value t281157 = ({ const Value t281156[] = {s2_115758, c2_115759}; call(G.fit2_5935, undefined, t281156, uint32_t(2)); }); !truthy(t281157) ? t281157 : Value(!truthy(get(c2_115759, NM(2153), SITE(188375)))); });
}
// function 174883
Value w20739(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115885 = c.fn->held_()[0]; const Value c2_115887 = c.fn->held_()[1];  Value x_115891 = c[0]; 
return ({ const Value t281602[] = {s2_115885, c2_115887, x_115891}; call(G.spell3_5900, undefined, t281602, uint32_t(3)); });
}
// scenelater 175113
Value w20765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115984 = c[0]; Value id_115985 = c[1]; 
(void)({ const Value t281959[] = {s2_115984}; call(G.free2_5944, undefined, t281959, uint32_t(1)); });
if (truthy(get(s2_115984, NM(2212), SITE(188943)))) {
(void)({ const Value t281960 = id_115985; set(get(s2_115984, NM(2212), SITE(188944)), NM(2177), t281960, SITE(188945)); t281960; });
}
return undefined;
}
// hopeless 175476
Value w20809(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116093 = c[0]; 
return Value((((!!truthy(get(s2_116093, NM(2190), SITE(189344))) && less(get(get(s2_116093, NM(2190), SITE(189345)), NM(12), SITE(189346)), Value(4000.0), 1)) && ({ Value t282433 = get(get(s2_116093, NM(2190), SITE(189347)), NM(12), SITE(189348)); less(t282433, Value((num(({ const Value t282430[] = {({ const Value t282431 = get(s2_116093, NM(1516), SITE(189349)); ({ const Value t282432[] = {G.worth_8306}; invoke(t282431, NM(16), SITE(189350), t282432, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t282430, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_116093, NM(2121), SITE(189351)), Value(300.0), 0)));
}
// net4 175482
Value w20814(const Call& c) { (void)c;     Value v_116100 = c[0]; 
return (less(v_116100, Value(0.0), 0) ? made(SHAPE(2842), {Value((-num(v_116100))), Value(true)}) : made(SHAPE(2843), {v_116100}));
}
// premiumOf 175532
Value w20826(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116121 = c[0]; Value car3_116122 = c[1]; 
return ({ const Value t282490[] = {Value(Jmax(35.0, ({ double t282491 = (f5778(car3_116122) * 0.006); (t282491 * Jpow(1.45, num(get(s2_116121, NM(2286), SITE(189403))))); })))}; call(G.round52_5757, undefined, t282490, uint32_t(1)); });
}
// function 176717
Value w20926(const Call& c) { (void)c;   const Value c2_116325 = c.fn->held_()[0];  Value x_116346 = c[0]; 
return Value(!equal(x_116346, c2_116325));
}
// one11 176793
Value f20987(Value v_116451, Value n3_116452, Value c2_116448, Value now5_116449, Value s2_116446) { Globals& G = *now_; 
return ({ const Value t283842[] = {n3_116452, listed({TX(1217), get(c2_116448, NM(80), SITE(190771)), v_116451}), made(SHAPE(2901), {({ const Value t283843[] = {get(c2_116448, NM(532), SITE(190772)), v_116451}; call(G.sprayPrice_5847, undefined, t283843, uint32_t(2)); }), v_116451, (equal(v_116451, now5_116449) ? TX(16044) : (truthy(({ const Value t283846 = get(c2_116448, NM(2148), SITE(190773)); truthy(t283846) ? t283846 : Value(({ Value t283845 = get(c2_116448, NM(143), SITE(190774)); less(t283845, ({ const Value t283844[] = {s2_116446}; call(G.stamp2_5870, undefined, t283844, uint32_t(1)); }), 1); })); })) ? TX(3086) : TX(2)))})}; call(G.ch_6013, undefined, t283842, uint32_t(3)); });
}
// race 176910
Value w21055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_116563 = c[0]; const Value t284158 = c[1]; needObject(t284158); Value began_116564 = get(t284158, NM(3077), SITE(191110)); Value done2_116565 = get(t284158, NM(862), SITE(191111)); Value home2_116566 = get(t284158, NM(690), SITE(191112)); 
const Value t284159 = get(self, NM(3876), SITE(191113)); needObject(t284159); Value S44_116567 = get(t284159, NM(863), SITE(191114)); Value applyCar2_116568 = get(t284159, NM(3972), SITE(191115)); Value go4_116569 = get(t284159, NM(1136), SITE(191116)); Value l_116570 = ({ const Value t284161 = ({ Value t284160 = G.LEVELS3_4808; element(t284160, get(run9_116563, NM(677), SITE(191117))); }); truthy(t284161) ? t284161 : element(G.LEVELS3_4808, 1.0); });
(void)({ const Value t284162 = self; ({ const Value t284163[] = {made(SHAPE(2915), {run9_116563, get(run9_116563, NM(1146), SITE(191118)), began_116564, done2_116565, home2_116566})}; invoke(t284162, NM(137), SITE(191119), t284163, uint32_t(1)); }); });
(void)({ const Value t284164 = get(run9_116563, NM(1458), SITE(191120)); set(S44_116567, NM(1458), t284164, SITE(191121)); t284164; });
(void)({ const Value t284165 = get(run9_116563, NM(677), SITE(191122)); set(S44_116567, NM(677), t284165, SITE(191123)); t284165; });
(void)({ const double t284166 = double(equal(get(run9_116563, NM(500), SITE(191124)), TX(3655))); set(S44_116567, NM(1895), Value(t284166), SITE(191125)); t284166; });
(void)({ const Value t284172 = ({ Obj* t284167 = object(7); copyInto(t284167, get(l_116570, NM(76), SITE(191126))); t284167->put(NM(488), get(get(S44_116567, NM(2548), SITE(191127)), NM(488), SITE(191128))); t284167->put(NM(63), get(get(S44_116567, NM(2548), SITE(191129)), NM(63), SITE(191130))); t284167->put(NM(189), get(get(S44_116567, NM(2548), SITE(191131)), NM(189), SITE(191132))); copyInto(t284167, ({ const Value t284168 = global(NM(50), SITE(191133)); ({ const Value t284169[] = {({ const Value t284170 = G.TASTE_4807; ({ const Value t284171[] = {Value(function(w21056, "", 1, {S44_116567}, 2))}; invoke(t284170, NM(16), SITE(191134), t284171, uint32_t(1)); }); })}; invoke(t284168, NM(1388), SITE(191135), t284169, uint32_t(1)); }); })); t284167->put(NM(2549), Value(2.0)); t284167->put(NM(2359), Value(1.0)); Value{t284167}; }); set(S44_116567, NM(2548), t284172, SITE(191136)); t284172; });
(void)({ const Value t284173 = self; ({ const Value t284174[] = {run9_116563}; invoke(t284173, NM(1145), SITE(191137), t284174, uint32_t(1)); }); });
(void)({ Value t284180 = get(S44_116567, NM(654), SITE(191141)); ({ const double t284179 = (truthy(get(run9_116563, NM(177), SITE(191140))) ? 62.0 : Jmax(40.0, ({ double t284178 = G.ROOM16_6031; (t284178 + ({ double t284177 = ({ Value t284176 = ({ const Value t284175 = get(self, NM(2540), SITE(191138)); truthy(t284175) ? t284175 : Value(80.0); }); (num(t284176) - G.ROOM16_6031); }); (t284177 * std::exp(((-num(get(run9_116563, NM(2370), SITE(191139)))) / 15.0))); })); }))); set(t284180, NM(2540), Value(t284179), SITE(191142)); t284179; }); });
(void)({ const Value t284181 = TX(52); set(S44_116567, NM(1230), t284181, SITE(191143)); t284181; });
(void)({ const Value t284182[] = {TX(52)}; call(go4_116569, undefined, t284182, uint32_t(1)); });
(void)call(applyCar2_116568, undefined, nullptr, uint32_t(0));
(void)({ const bool t284183 = true; set(get(S44_116567, NM(654), SITE(191144)), NM(220), Value(t284183), SITE(191145)); t284183; });
(void)({ const Value t284184 = get(self, NM(3876), SITE(191146)); ({ const Value t284185[] = {get(run9_116563, NM(467), SITE(191147)), get(S44_116567, NM(532), SITE(191148)), ({ Value t284187; t284187 = ({ const Value t284188 = get(run9_116563, NM(2211), SITE(191149)); if (t284188.none()) goto L284186; get(t284188, NM(532), SITE(191150)); }); L284186: t284187; })}; invoke(t284184, NM(2356), SITE(191151), t284185, uint32_t(3)); }); });
return undefined;
}
// wayResult 176942
Value w21059(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116579 = c[0]; Value t_116580 = c[1]; 
Value h4_116581 = get(({ const Value t284211 = get(self, NM(3876), SITE(191196)); invoke(t284211, NM(3870), SITE(191197), nullptr, uint32_t(0)); }), NM(2540), SITE(191198)); Value N8_116582 = ({ Value t284213; t284213 = ({ const Value t284214 = h4_116581; if (t284214.none()) goto L284212; get(t284214, NM(219), SITE(191199)); }); L284212: t284213; });
if ((!truthy(N8_116582) || !truthy(({ const Value t284215 = listed({TX(2897), TX(2896)}); ({ const Value t284216[] = {get(N8_116582, NM(1913), SITE(191200))}; invoke(t284215, NM(443), SITE(191201), t284216, uint32_t(1)); }); })))) {
return null;
}
Value q2_116583 = get(N8_116582, NM(2087), SITE(191202)); Value ids2_116584 = ({ const Value t284218 = ({ const Value t284217 = get(r4_116579, NM(2601), SITE(191203)); truthy(t284217) ? t284217 : Value(array()); }); ({ const Value t284219[] = {Value(function(w21060, "", 2, {h4_116581}, 2))}; invoke(t284218, NM(16), SITE(191204), t284219, uint32_t(1)); }); });
Value rows6_116586 = (truthy(q2_116583) ? ({ const Value t284220 = get(q2_116583, NM(871), SITE(191205)); ({ const Value t284221[] = {Value(function(w21063, "", 1, {ids2_116584}, 2))}; invoke(t284220, NM(16), SITE(191206), t284221, uint32_t(1)); }); }) : Value(array()));
return made(SHAPE(2918), {(truthy(q2_116583) ? get(q2_116583, NM(1145), SITE(191207)) : get(N8_116582, NM(267), SITE(191208))), get(N8_116582, NM(267), SITE(191209)), (truthy(q2_116583) ? get(q2_116583, NM(143), SITE(191210)) : TX(3302)), (truthy(q2_116583) ? get(q2_116583, NM(507), SITE(191211)) : null), (truthy(q2_116583) ? get(q2_116583, NM(13), SITE(191212)) : Value(0.0)), (truthy(q2_116583) ? get(q2_116583, NM(2034), SITE(191213)) : get(N8_116582, NM(2034), SITE(191214))), (truthy(q2_116583) ? get(q2_116583, NM(1985), SITE(191215)) : Value(0.0)), get(N8_116582, NM(2268), SITE(191216)), Value((Jmax(0.0, ({ Value t284222 = get(get(h4_116581, NM(1831), SITE(191217)), NM(85), SITE(191218)); (num(t284222) - num(get(N8_116582, NM(12), SITE(191219)))); })) / 1000.0)), get(r4_116579, NM(2263), SITE(191220)), get(t_116580, NM(2001), SITE(191221)), get(t_116580, NM(2008), SITE(191222)), get(t_116580, NM(1845), SITE(191223)), Value((less(get(t_116580, NM(2154), SITE(191224)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_116580, NM(2260), SITE(191225)), Value(0.0), 1)), get(r4_116579, NM(488), SITE(191226)), rows6_116586});
}
// feel 177093
Value w21080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_116643 = c[0]; Value t_116644 = c[1]; 
Value n3_116645 = get(r4_116643, NM(4375), SITE(191504)); double q2_116646 = 0.25; bool on14_116647 = less(get(t_116644, NM(2543), SITE(191505)), Value(0.0), 1); Value hit3_116650 = Value(function(w21083, "hit3", 1, {r4_116643, self}, 2));
if (!on14_116647) {
(void)({ const bool t284464 = less(get(t_116644, NM(2544), SITE(191506)), Value(50.0), 0); set(n3_116645, NM(433), Value(t284464), SITE(191507)); t284464; });
} else {
if (truthy(get(n3_116645, NM(433), SITE(191508)))) {
{
(void)({ const double t284465 = 0.0; set(n3_116645, NM(433), Value(t284465), SITE(191509)); t284465; });
(void)({ const double t284466 = 1.0; set(n3_116645, NM(586), Value(t284466), SITE(191510)); t284466; });
}
}
}
if (truthy(({ const Value t284468 = ({ const Value t284467 = get(n3_116645, NM(586), SITE(191511)); !truthy(t284467) ? t284467 : Value(on14_116647); }); !truthy(t284468) ? t284468 : Value(f21082(TX(16748), true, 4.0, n3_116645, q2_116646)); }))) {
(void)({ const Value t284469[] = {TX(5319)}; call(hit3_116650, undefined, t284469, uint32_t(1)); });
}
if (f21082(TX(16749), (on14_116647 && less(get(t_116644, NM(1992), SITE(191512)), Value(1.0), 0)), 12.0, n3_116645, q2_116646)) {
(void)({ const Value t284470[] = {TX(3179)}; call(hit3_116650, undefined, t284470, uint32_t(1)); });
}
if (((less(get(t_116644, NM(38), SITE(191513)), Value(0.0), 1) && ({ Value t284471 = get(t_116644, NM(38), SITE(191514)); !equal(t284471, get(n3_116645, NM(38), SITE(191515))); })) && less(get(t_116644, NM(1992), SITE(191516)), Value(8.0), 1))) {
{
(void)({ const Value t284472 = get(t_116644, NM(38), SITE(191517)); set(n3_116645, NM(38), t284472, SITE(191518)); t284472; });
(void)({ const Value t284474 = add(({ const Value t284473 = get(n3_116645, NM(2283), SITE(191519)); truthy(t284473) ? t284473 : Value(0.0); }), Value(1.0)); set(n3_116645, NM(2283), t284474, SITE(191520)); t284474; });
if (less(get(n3_116645, NM(2283), SITE(191521)), Value(10.0), 3)) {
(void)({ const Value t284475[] = {TX(13953)}; call(hit3_116650, undefined, t284475, uint32_t(1)); });
}
}
}
if (f21081(TX(16750), (((on14_116647 && less(get(t_116644, NM(820), SITE(191522)), Value(0.8), 1)) && ({ Value t284476 = get(t_116644, NM(0), SITE(191523)); less(t284476, Value((num(get(t_116644, NM(2006), SITE(191524))) * 0.6)), 1); })) && less(get(t_116644, NM(1992), SITE(191525)), Value(20.0), 1)), 2.0, n3_116645, q2_116646)) {
{
(void)({ const double t284477 = (-4.0); set(n3_116645, NM(4379), Value(t284477), SITE(191526)); t284477; });
(void)({ const Value t284479 = add(({ const Value t284478 = get(n3_116645, NM(4380), SITE(191527)); truthy(t284478) ? t284478 : Value(0.0); }), Value(1.0)); set(n3_116645, NM(4380), t284479, SITE(191528)); t284479; });
if (less(get(n3_116645, NM(4380), SITE(191529)), Value(2.0), 3)) {
(void)({ const Value t284480[] = {TX(3427)}; call(hit3_116650, undefined, t284480, uint32_t(1)); });
}
}
}
Value up6_116651 = ({ const Value t284485 = ({ Value t284482; t284482 = ({ const Value t284484 = get(({ const Value t284483 = get(self, NM(3876), SITE(191530)); invoke(t284483, NM(3870), SITE(191531), nullptr, uint32_t(0)); }), NM(504), SITE(191532)); if (t284484.none()) goto L284481; element(t284484, 0.0); }); L284481: t284482; }); !t284485.none() ? t284485 : Value(0.0); });
if (f21082(TX(286), (((on14_116647 && less(up6_116651, Value(0.03), 1)) && less(get(t_116644, NM(820), SITE(191533)), Value(0.15), 1)) && less(get(t_116644, NM(1992), SITE(191534)), Value(20.0), 1)), 20.0, n3_116645, q2_116646)) {
(void)({ const Value t284486[] = {TX(1085)}; call(hit3_116650, undefined, t284486, uint32_t(1)); });
}
if (f21081(TX(617), ((on14_116647 && less(get(t_116644, NM(1992), SITE(191535)), Value(50.0), 1)) && (std::fabs(({ Value t284488 = get(t_116644, NM(1992), SITE(191536)); (num(t284488) - num(({ const Value t284487 = get(n3_116645, NM(296), SITE(191537)); !t284487.none() ? t284487 : get(t_116644, NM(1992), SITE(191538)); }))); })) < 8.0)), 30.0, n3_116645, q2_116646)) {
(void)({ const Value t284489[] = {TX(5220)}; call(hit3_116650, undefined, t284489, uint32_t(1)); });
}
if (!truthy(get(n3_116645, NM(88), SITE(191539)))) {
(void)({ const Value t284490 = get(t_116644, NM(1992), SITE(191540)); set(n3_116645, NM(296), t284490, SITE(191541)); t284490; });
}
if (({ Value t284492 = get(r4_116643, NM(2321), SITE(191542)); less(t284492, add(({ const Value t284491 = get(n3_116645, NM(2165), SITE(191543)); truthy(t284491) ? t284491 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t284493 = get(r4_116643, NM(2321), SITE(191544)); set(n3_116645, NM(2165), t284493, SITE(191545)); t284493; });
(void)({ const Value t284494 = get(self, NM(3876), SITE(191546)); ({ const Value t284495[] = {glue({({ const Value t284496 = G.U_21; ({ const Value t284497[] = {TX(5324), get(r4_116643, NM(2321), SITE(191547)), Value(1.0)}; invoke(t284496, NM(103), SITE(191548), t284497, uint32_t(3)); }); }), TX(16751), ({ const Value t284500 = Value(({ Value t284499 = get(r4_116643, NM(2321), SITE(191549)); (num(t284499) * num(({ const Value t284498[] = {get(get(r4_116643, NM(147), SITE(191550)), NM(103), SITE(191551)), get(self, NM(104), SITE(191552))}; call(G.fuelPrice_5904, undefined, t284498, uint32_t(2)); }))); })); ({ const Value t284501[] = {Value(2.0)}; invoke(t284500, NM(437), SITE(191553), t284501, uint32_t(1)); }); })}), TX(3062), Value(900.0)}; invoke(t284494, NM(1182), SITE(191554), t284495, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284506 = ({ const Value t284502 = get(get(r4_116643, NM(147), SITE(191555)), NM(1628), SITE(191556)); !truthy(t284502) ? t284502 : Value(!truthy(get(r4_116643, NM(2325), SITE(191557)))); }); !truthy(t284506) ? t284506 : Value(({ Value t284505 = ({ const Value t284503 = self; ({ const Value t284504[] = {r4_116643}; invoke(t284503, NM(57), SITE(191558), t284504, uint32_t(1)); }); }); less(t284505, get(get(r4_116643, NM(147), SITE(191559)), NM(1628), SITE(191560)), 3); })); }))) {
{
(void)({ const bool t284507 = true; set(r4_116643, NM(2325), Value(t284507), SITE(191561)); t284507; });
(void)({ const Value t284508 = get(self, NM(3876), SITE(191562)); ({ const Value t284509[] = {(truthy(get(get(r4_116643, NM(147), SITE(191563)), NM(1146), SITE(191564))) ? TX(16752) : TX(16753)), TX(3062), Value(6000.0)}; invoke(t284508, NM(1182), SITE(191565), t284509, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t284516 = ({ const Value t284512 = ({ const Value t284511 = ({ const Value t284510 = get(get(r4_116643, NM(147), SITE(191566)), NM(1628), SITE(191567)); !truthy(t284510) ? t284510 : Value(!truthy(get(r4_116643, NM(2325), SITE(191568)))); }); !truthy(t284511) ? t284511 : Value(!truthy(get(r4_116643, NM(450), SITE(191569)))); }); !truthy(t284512) ? t284512 : Value(less(get(get(r4_116643, NM(147), SITE(191570)), NM(1628), SITE(191571)), Value(2.0), 1)); }); !truthy(t284516) ? t284516 : Value(({ Value t284515 = ({ const Value t284513 = self; ({ const Value t284514[] = {r4_116643}; invoke(t284513, NM(57), SITE(191572), t284514, uint32_t(1)); }); }); less(t284515, Value((num(get(get(r4_116643, NM(147), SITE(191573)), NM(1628), SITE(191574))) - 1.0)), 3); })); }))) {
{
(void)({ const bool t284517 = true; set(r4_116643, NM(450), Value(t284517), SITE(191575)); t284517; });
(void)({ const Value t284518 = get(self, NM(3876), SITE(191576)); ({ const Value t284519[] = {glue({({ const Value t284520 = G.U_21; ({ const Value t284521[] = {TX(3063), Value(1.0), Value(1.0)}; invoke(t284520, NM(103), SITE(191577), t284521, uint32_t(3)); }); }), TX(2641)}), TX(3062), Value(4000.0)}; invoke(t284518, NM(1182), SITE(191578), t284519, uint32_t(3)); }); });
}
}
(void)({ const Value t284523 = (less(get(t_116644, NM(1992), SITE(191580)), Value(2.0), 0) ? add(({ const Value t284522 = get(r4_116643, NM(1298), SITE(191579)); truthy(t284522) ? t284522 : Value(0.0); }), Value(q2_116646)) : Value(0.0)); set(r4_116643, NM(1298), t284523, SITE(191581)); t284523; });
if (truthy(({ const Value t284524 = get(r4_116643, NM(2325), SITE(191582)); !truthy(t284524) ? t284524 : Value(less(get(r4_116643, NM(1298), SITE(191583)), Value(0.5), 3)); }))) {
(void)({ const Value t284525 = get(self, NM(3876), SITE(191584)); ({ const Value t284526[] = {(truthy(get(get(r4_116643, NM(147), SITE(191585)), NM(1146), SITE(191586))) ? TX(16754) : TX(16755)), TX(3062), Value(900.0)}; invoke(t284525, NM(1182), SITE(191587), t284526, uint32_t(3)); }); });
}
return undefined;
}
// wear 177162
Value w21088(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_116670 = get(get(get(get(self, NM(3876), SITE(191648)), NM(863), SITE(191649)), NM(654), SITE(191650)), NM(1146), SITE(191651));
return listed({get(c2_116670, NM(2001), SITE(191652)), get(c2_116670, NM(2008), SITE(191653)), get(c2_116670, NM(1845), SITE(191654)), get(c2_116670, NM(2154), SITE(191655))});
}
// off3 177232
Value f21103(Value e_116731, Value d_116732) { 
return (looseEqual(e_116731, null) ? TX(2921) : glue({(less(e_116731, d_116732, 0) ? TX(5096) : TX(2974)), ({ const Value t284721 = Value(std::fabs((num(e_116731) - num(d_116732)))); ({ const Value t284722[] = {Value(3.0)}; invoke(t284721, NM(437), SITE(191877), t284722, uint32_t(1)); }); })}));
}
// function 177857
Value w21144(const Call& c) { (void)c;     Value c2_116791 = c[0]; 
return ({ const Value t284868 = c2_116791; ({ const Value t284869[] = {TX(1246), Value(function(w21145, "", 1, {c2_116791}, 2))}; invoke(t284868, NM(2445), SITE(192039), t284869, uint32_t(2)); }); });
}
// function 178063
Value w21184(const Call& c) { (void)c;   const Value n3_116880 = c.fn->held_()[0]; const Value B14_116899 = c.fn->held_()[1]; const Value big4_116900 = c.fn->held_()[2]; const Value paper2_116881 = c.fn->held_()[3]; const Value p_116887 = c.fn->held_()[4];  Value b_116904 = c[0]; Value i_116905 = c[1]; 
if (({ double t285207 = (num(n3_116880) * num(lengthOf(B14_116899, SITE(192383)))); less(Value(t285207), add(i_116905, Value(0.3)), 0); })) {
return undefined;
}
const Value t285210 = listOf(({ const Value t285208 = b_116904; ({ const Value t285209[] = {Value(function(w21185, "", 1, {}, 2))}; invoke(t285208, NM(16), SITE(192384), t285209, uint32_t(1)); }); })); Value a2_116906 = element(t285210, 0.0); Value c2_116907 = element(t285210, 1.0); Value d_116908 = element(t285210, 2.0); Value e_116909 = element(t285210, 3.0);
(void)f21182(a2_116906, c2_116907, d_116908, e_116909, ((equal(i_116905, big4_116900) && ((num(d_116908) - num(a2_116906)) > 0.5)) ? listed({Value(({ double t285211 = (num(add(a2_116906, d_116908)) / 2.0); (t285211 - ((num(d_116908) - num(a2_116906)) * 0.1)); })), Value(((num(add(c2_116907, e_116909)) / 2.0) - 0.1))}) : null), i_116905, paper2_116881, p_116887);
return undefined;
}
// longest 178500
Value w21242(const Call& c) { (void)c;     Value w_117064 = restArgs(c, 0); 
return ({ const Value t285541 = global(NM(14), SITE(192716)); ({ Arr* t285542 = array(1); spread(t285542, ({ const Value t285543 = w_117064; ({ const Value t285544[] = {Value(function(w21243, "", 1, {}, 2))}; invoke(t285543, NM(16), SITE(192717), t285544, uint32_t(1)); }); })); const Value t285542r = invoke(t285541, NM(130), SITE(192718), t285542->a, uint32_t(t285542->n)); keep(t285542); t285542r; }); });
}
// highFor 178646
Value w21289(const Call& c) { (void)c;     Value G23_117100 = c[0]; Value t285576 = c[1]; if (t285576.undef()) t285576 = get(G23_117100, NM(552), SITE(192734)); Value H7_117101 = t285576; 
return Value(Jmax(0.42, ({ Value t285577 = add(H7_117101, Value(0.27)); (num(t285577) - num(get(G23_117100, NM(813), SITE(192735)))); })));
}
// function 180364
Value w21538(const Call& c) { Globals& G = *now_; (void)c;     Value p3_117653 = c[0]; 
return ({ const Value t287052[] = {p3_117653, Value(0.14), TX(4387)}; call(G.spanner_2463, undefined, t287052, uint32_t(3)); });
}
// function 181397
Value w21678(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_117991 = c.fn->held_()[0]; const double L5_117990 = num(c.fn->held_()[1]); const Value R6_117988 = c.fn->held_()[2]; const bool truck3_117993 = truthy(c.fn->held_()[3]); const Value day17_117992 = c.fn->held_()[4]; const Value shop2_117981 = c.fn->held_()[5];  Value p2_117996 = c[0]; 
double W9_117997 = (num(E2_117991) - L5_117990);
{ double a2_117998 = 0.0; double n3_117999 = 0.0;
for (; (a2_117998 < W9_117997); (n3_117999 = (n3_117999 + 1.0))) {
{
double b_118000 = (0.15 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_117993 && (a2_117998 > 0.3)) && (a2_117998 < 1.95))) {
(void)({ const Value t288091 = p2_117996; ({ const Value t288092[] = {Value(a2_117998), Value(0.0), Value(Jmin((b_118000 - 0.008), (W9_117997 - a2_117998))), Value(2.72), glue({TX(470), Value(double(i32((62.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288091, NM(61), SITE(194532), t288092, uint32_t(6)); }); });
} else {
if ((a2_117998 < 1.95)) {
(void)({ const Value t288093 = p2_117996; ({ const Value t288094[] = {Value(a2_117998), Value(2.32), Value(Jmin(b_118000, (1.95 - a2_117998))), Value(0.4), TX(12118), Value(0.0)}; invoke(t288093, NM(61), SITE(194533), t288094, uint32_t(6)); }); });
}
}
{ double e_118001 = 0.0;
for (; (e_118001 < 3.0); (e_118001 = (e_118001 + 1.0))) {
if (!((truck3_117993 && (a2_117998 > 0.3)) && (a2_117998 < 1.95))) {
(void)({ const Value t288096 = p2_117996; ({ const Value t288097[] = {listed({listed({Value(({ double t288098 = a2_117998; (t288098 + (b_118000 * num(call(R6_117988, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t288099 = a2_117998; (t288099 + (b_118000 * num(call(R6_117988, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(17136), Value(0.006)}; invoke(t288096, NM(117), SITE(194534), t288097, uint32_t(3)); }); });
}
} }
(void)(a2_117998 = (a2_117998 + b_118000));
}
} }
for (Walk t288100(listed({Value(0.55), Value(1.95)})); t288100.next();) { Value y_118002 = t288100.now();
(void)({ const Value t288101 = p2_117996; ({ const Value t288102[] = {Value((truck3_117993 ? 1.95 : 0.0)), y_118002, Value((truck3_117993 ? (W9_117997 - 1.95) : W9_117997)), Value(0.07), TX(17137), Value(0.0)}; invoke(t288101, NM(61), SITE(194535), t288102, uint32_t(6)); }); });
}
(void)({ const Value t288103 = p2_117996; ({ const Value t288104[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_117997 + 0.35)), Value(2.6)}), listed({Value((W9_117997 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(17138), Value(0.0)}; invoke(t288103, NM(124), SITE(194536), t288104, uint32_t(3)); }); });
{ double a2_118003 = (-0.3);
for (; (a2_118003 < (W9_117997 + 0.3)); (void)(a2_118003 = (a2_118003 + 0.09))) {
(void)({ const Value t288106 = p2_117996; ({ const Value t288107[] = {listed({listed({Value(a2_118003), Value(2.6)}), listed({({ const Value t288108[] = {Value(a2_118003), Value((W9_117997 / 2.0)), Value(0.06)}; call(G.mix24_6237, undefined, t288108, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_118003, 0.18) < 0.09) ? TX(17139) : TX(4079)), Value(0.02)}; invoke(t288106, NM(117), SITE(194537), t288107, uint32_t(3)); }); });
} }
(void)({ const Value t288109 = p2_117996; ({ const Value t288110[] = {Value((-0.35)), Value(2.55), Value((W9_117997 + 0.7)), Value(0.1), TX(12118)}; invoke(t288109, NM(61), SITE(194538), t288110, uint32_t(5)); }); });
(void)({ const Value t288111 = p2_117996; ({ const Value t288112[] = {Value(0.0), Value(3.5), Value(W9_117997), Value(3.0), TX(17129), Value(0.0)}; invoke(t288111, NM(61), SITE(194539), t288112, uint32_t(6)); }); });
if (truck3_117993) {
{
(void)({ const Value t288113 = p2_117996; ({ const Value t288114[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t288113, NM(61), SITE(194540), t288114, uint32_t(5)); }); });
(void)({ const Value t288115 = p2_117996; ({ const Value t288116[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(12118)}; invoke(t288115, NM(61), SITE(194541), t288116, uint32_t(5)); }); });
(void)({ const Value t288117 = p2_117996; ({ const Value t288118[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_117992, Value(0.5), 1) ? TX(17140) : TX(17141)), Value(0.0)}; invoke(t288117, NM(61), SITE(194542), t288118, uint32_t(6)); }); });
{ double n3_118004 = 0.0;
for (; (n3_118004 < 40.0); (n3_118004 = (n3_118004 + 1.0))) {
{
double a2_118005 = (0.3 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t288120 = p2_117996; ({ const Value t288121[] = {listed({listed({Value(a2_118005), Value(0.4)}), listed({Value((a2_118005 + (0.05 * (num(call(R6_117988, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_117992, Value(0.5), 1) ? TX(17142) : TX(17143)), Value(0.012)}; invoke(t288120, NM(117), SITE(194543), t288121, uint32_t(3)); }); });
}
} }
(void)({ const Value t288122 = p2_117996; ({ const Value t288123[] = {Value(1.2), Value(0.5), Value(function(w21679, "", 1, {day17_117992}, 2))}; invoke(t288122, NM(638), SITE(194544), t288123, uint32_t(3)); }); });
for (Walk t288124(listed({Value(0.62), Value(1.5)})); t288124.next();) { Value y_118007 = t288124.now();
for (Walk t288125(listed({Value(0.24)})); t288125.next();) { Value a2_118008 = t288125.now();
(void)({ const Value t288126 = p2_117996; ({ const Value t288127[] = {Value((num(a2_118008) - 0.02)), y_118007, Value(0.05), Value(0.12), TX(1832), Value(0.0)}; invoke(t288126, NM(61), SITE(194545), t288127, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t288128 = p2_117996; ({ const Value t288129[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4295), G.INK14_6241, Value(0.02)}; invoke(t288128, NM(61), SITE(194546), t288129, uint32_t(7)); }); });
{ double a2_118009 = 0.24;
for (; (a2_118009 < 1.7); (void)(a2_118009 = (a2_118009 + 0.24))) {
(void)({ const Value t288131 = p2_117996; ({ const Value t288132[] = {Value(a2_118009), Value(0.02), Value(0.22), Value(2.16), glue({TX(470), Value(double(i32((78.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R6_117988, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t288131, NM(61), SITE(194547), t288132, uint32_t(6)); }); });
} }
(void)({ const Value t288133 = p2_117996; ({ const Value t288134[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(4130), Value(0.1)}; invoke(t288133, NM(117), SITE(194548), t288134, uint32_t(3)); }); });
for (Walk t288135(listed({Value(0.35), Value(1.85)})); t288135.next();) { Value y_118010 = t288135.now();
(void)({ const Value t288136 = p2_117996; ({ const Value t288137[] = {Value(0.24), y_118010, Value(1.46), Value(0.1), TX(4130), Value(0.0)}; invoke(t288136, NM(61), SITE(194549), t288137, uint32_t(6)); }); });
}
(void)({ const Value t288138 = p2_117996; ({ const Value t288139[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1832)}; invoke(t288138, NM(61), SITE(194550), t288139, uint32_t(5)); }); });
}
}
(void)({ const Value t288140 = p2_117996; ({ const Value t288141[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(12119)}; invoke(t288140, NM(61), SITE(194551), t288141, uint32_t(5)); }); });
{ Box* n3_118011 = box(Value(0.0));
for (bool t288142 = false;; t288142 = true) { if (t288142) { n3_118011 = box(n3_118011->v); (n3_118011->v = Value((num(n3_118011->v) + 1.0)));
 } if (!less(n3_118011->v, Value(7.0), 0)) break;
(void)({ const Value t288143 = p2_117996; ({ const Value t288144[] = {Value((2.36 + (num(n3_118011->v) * 0.235))), Value(1.66), Value(function(w21680, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118011), 0)}, 2))}; invoke(t288143, NM(638), SITE(194552), t288144, uint32_t(3)); }); });
} }
{ Box* n3_118013 = box(Value(0.0));
for (bool t288145 = false;; t288145 = true) { if (t288145) { n3_118013 = box(n3_118013->v); (n3_118013->v = Value((num(n3_118013->v) + 1.0)));
 } if (!less(n3_118013->v, Value(5.0), 0)) break;
(void)({ const Value t288146 = p2_117996; ({ const Value t288147[] = {Value((2.34 + (num(n3_118013->v) * 0.24))), Value(1.28), Value(function(w21681, "", 1, {Value(reinterpret_cast<uint64_t>(n3_118013), 0)}, 2))}; invoke(t288146, NM(638), SITE(194553), t288147, uint32_t(3)); }); });
} }
(void)({ const Value t288148 = p2_117996; ({ const Value t288149[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(12119)}; invoke(t288148, NM(61), SITE(194554), t288149, uint32_t(5)); }); });
if ((({ Value t288150 = get(p2_117996, NM(152), SITE(194555)); (num(t288150) * num(get(G.Pen2_2429, NM(522), SITE(194556)))); }) > 90.0)) {
(void)({ const Value t288151 = p2_117996; ({ const Value t288152[] = {TX(17144), Value(2.95), Value(1.19), Value(0.05), TX(4667)}; invoke(t288151, NM(174), SITE(194557), t288152, uint32_t(5)); }); });
}
(void)({ const Value t288153 = p2_117996; ({ const Value t288154[] = {Value(4.35), Value(2.08), Value(function(w21682, "", 1, {shop2_117981, Value(truck3_117993)}, 2))}; invoke(t288153, NM(638), SITE(194558), t288154, uint32_t(3)); }); });
(void)({ const Value t288155 = p2_117996; ({ const Value t288156[] = {Value(4.2), Value(0.3), Value(function(w21683, "", 1, {}, 2))}; invoke(t288155, NM(638), SITE(194559), t288156, uint32_t(3)); }); });
return undefined;
}
// brought 181805
Value w21752(const Call& c) { (void)c;     Value d_118225 = c[0]; 
return made(SHAPE(2974), {TX(15564), listed({({ Obj* t288752 = object(6); copyInto(t288752, d_118225); t288752->put(NM(647), TX(2387)); t288752->put(NM(1145), TX(3336)); t288752->put(NM(633), Value(3.4)); t288752->put(NM(729), Value(0.0)); t288752->put(NM(1112), Value(function(w21753, "play", 1, {d_118225}, 2))); Value{t288752}; }), ({ Obj* t288753 = object(6); copyInto(t288753, d_118225); t288753->put(NM(647), TX(2387)); t288753->put(NM(1145), TX(3336)); t288753->put(NM(633), Value(7.6)); t288753->put(NM(729), Value(0.0)); t288753->put(NM(1112), Value(function(w21754, "play", 1, {d_118225}, 2))); Value{t288753}; })})});
}
// at 183371
Value w21860(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118494 = c.fn->held_()[0]; const Value x02_118492 = c.fn->held_()[1]; const Value x12_118493 = c.fn->held_()[2];  Value t_118495 = c[0]; 
bool back6_118496 = less(t_118495, Value((num(get(w_118494, NM(174), SITE(195215))) - 3.4)), 1); Value u_118497 = (back6_118496 ? Value((1.0 - num(({ const Value t289196[] = {Value((((num(t_118495) - num(get(w_118494, NM(174), SITE(195216)))) + 3.4) / 1.2))}; call(G.clamp55_6323, undefined, t289196, uint32_t(1)); })))) : ({ const Value t289197[] = {Value(((num(t_118495) - 0.8) / 1.2))}; call(G.clamp55_6323, undefined, t289197, uint32_t(1)); })); Value x_118498 = ({ const Value t289198[] = {add(x02_118492, Value(0.2)), x12_118493, u_118497}; call(G.mix27_6324, undefined, t289198, uint32_t(3)); }); bool sit2_118499 = (!back6_118496 && less(t_118495, Value(2.0), 1));
return made(SHAPE(2990), {({ const Value t289199 = w_118494; ({ const Value t289200[] = {t_118495}; invoke(t289199, NM(81), SITE(195217), t289200, uint32_t(1)); }); }), made(SHAPE(2991), {Value(1.0)}), listed({Value(function(w21861, "", 1, {x_118498, t_118495, Value(sit2_118499), u_118497, Value(back6_118496)}, 2))})});
}
// due2 184223
Value w22024(const Call& c) { (void)c;      
return Value(0.0);
}
// function 185333
Value w22209(const Call& c) { (void)c;     Value p2_119461 = c[0]; 
(void)({ const Value t292277 = p2_119461; ({ const Value t292278[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4448)}; invoke(t292277, NM(124), SITE(198117), t292278, uint32_t(2)); }); });
(void)({ const Value t292279 = p2_119461; ({ const Value t292280[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4887), Value(0.02)}; invoke(t292279, NM(117), SITE(198118), t292280, uint32_t(3)); }); });
(void)({ const Value t292281 = p2_119461; ({ const Value t292282[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4887), Value(0.02)}; invoke(t292281, NM(275), SITE(198119), t292282, uint32_t(7)); }); });
return undefined;
}
// function 185357
Value w22215(const Call& c) { (void)c;   const Value q2_119473 = c.fn->held_()[0]; const Value c2_119474 = c.fn->held_()[1]; const Value t_119475 = c.fn->held_()[2];  Value p_119477 = c[0]; 
return ({ Value t292306; t292306 = ({ const Value t292307 = q2_119473; const Value t292308 = get(t292307, NM(158), SITE(198143)); if (t292308.none()) goto L292305; ({ const Value t292309[] = {p_119477, get(c2_119474, NM(892), SITE(198144)), t_119475}; call(t292308, t292307, t292309, uint32_t(3)); }); }); L292305: t292306; });
}
// way 186608
Value w22391(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120096 = c[0]; 
Value t_120097 = get(c2_120096, NM(174), SITE(199064)); Value A3_120098 = ({ Value t293814 = G.ART2_708; element(t293814, get(get(get(c2_120096, NM(473), SITE(199065)), NM(2190), SITE(199066)), NM(532), SITE(199067))); }); double wb_120099 = ({ Value t293815 = get(element(get(A3_120098, NM(236), SITE(199068)), 1.0), NM(7), SITE(199069)); (num(t293815) - num(get(element(get(A3_120098, NM(236), SITE(199070)), 0.0), NM(7), SITE(199071)))); }); double X1_120100 = ({ Value t293818 = ({ Value t293816 = add(get(G.TRUCK2_6486, NM(270), SITE(199072)), Value(wb_120099)); add(t293816, get(element(get(A3_120098, NM(236), SITE(199073)), 0.0), NM(7), SITE(199074))); }); (num(t293818) - (num(({ Value t293817 = get(A3_120098, NM(394), SITE(199075)); add(t293817, get(A3_120098, NM(166), SITE(199076))); })) / 2.0)); }); double X0_120101 = ((X1_120100 - (num(get(c2_120096, NM(296), SITE(199077))) / 2.0)) - 9.0); Value u_120102 = ({ const Value t293819[] = {Value(({ double t293821 = (num(t_120097) - G.COME_6481); (t293821 / ({ double t293820 = G.STOP2_6482; (t293820 - G.COME_6481); })); }))}; call(G.clamp60_6439, undefined, t293819, uint32_t(1)); }); Value v_120103 = ({ const Value t293822[] = {Value(({ double t293824 = (num(t_120097) - G.GO4_6484); (t293824 / ({ double t293823 = G.OFF4_6485; (t293823 - G.GO4_6484); })); }))}; call(G.clamp60_6439, undefined, t293822, uint32_t(1)); }); Value X_120104 = (less(t_120097, Value(G.GO4_6484), 0) ? ({ const Value t293825[] = {Value(X0_120101), Value(X1_120100), Value((1.0 - Jpow((1.0 - num(u_120102)), 2.3)))}; call(G.mix31_6440, undefined, t293825, uint32_t(3)); }) : Value((X1_120100 + ({ double t293826 = ((num(get(c2_120096, NM(296), SITE(199078))) / 2.0) + 6.0); (t293826 * Jpow(num(v_120103), 2.1)); })))); double lift6_120105 = ((0.34 * (1.0 - num(({ const Value t293827[] = {t_120097, Value((G.STOP2_6482 + 0.35)), Value(G.DOWN2_6483)}; call(G.st3_6442, undefined, t293827, uint32_t(3)); })))) + 0.09); double arm3_120106 = ({ double t293829 = (lift6_120105 * (less(t_120097, Value(G.DOWN2_6483), 0) ? 1.0 : 1.0)); (t293829 + (0.12 * num(({ const Value t293828[] = {t_120097, Value((G.GO4_6484 - 0.5)), Value((G.GO4_6484 + 0.3))}; call(G.st3_6442, undefined, t293828, uint32_t(3)); })))); });
return made(SHAPE(3067), {A3_120098, Value(wb_120099), X_120104, Value(X1_120100), Value(X0_120101), Value(arm3_120106), Value(Jmax(0.0, (lift6_120105 - 0.09))), Value(less(t_120097, Value(G.DOWN2_6483), 1)), Value((less(t_120097, Value(G.COME_6481), 1) && less(t_120097, Value((G.OFF4_6485 + 0.2)), 0)))});
}
// function 186617
Value w22395(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120112 = c.fn->held_()[0]; const double rear2_120115 = num(c.fn->held_()[1]); const Value r4_120116 = c.fn->held_()[2]; const double a2_120114 = num(c.fn->held_()[3]); const Value c2_120111 = c.fn->held_()[4];  Value p2_120118 = c[0]; 
if (truthy(get(w_120112, NM(446), SITE(199097)))) {
(void)({ const Value t293848 = p2_120118; ({ const Value t293849[] = {get(w_120112, NM(481), SITE(199098)), Value(0.0), Value(function(w22396, "", 1, {w_120112}, 2))}; invoke(t293848, NM(638), SITE(199099), t293849, uint32_t(3)); }); });
}
(void)({ const Value t293850 = p2_120118; ({ const Value t293851[] = {Value((rear2_120115 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t293850, NM(239), SITE(199100), t293851, uint32_t(4)); }); });
(void)({ const Value t293852[] = {p2_120118, Value(rear2_120115), Value(0.0), Value(function(w22397, "", 2, {r4_120116, Value(a2_120114), c2_120111, w_120112}, 2))}; call(G.px2_6449, undefined, t293852, uint32_t(4)); });
return undefined;
}
// rng8 186665
Value w22405(const Call& c) { (void)c;     Box* s2_120143 = box(c[0]); 
return Value(function(w22406, "", 0, {Value(reinterpret_cast<uint64_t>(s2_120143), 0)}, 2));
}
// function 187365
Value w22473(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double z_120479 = num(c.fn->held_()[0]); const Value on14_120478 = c.fn->held_()[1]; const Value T6_120474 = c.fn->held_()[2];  Value p2_120481 = c[0]; 
(void)({ const Value t294923 = p2_120481; ({ const Value t294924[] = {Value(0.012), Value((-1.43)), Value(0.976), Value(1.4), TX(17670), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294923, NM(61), SITE(200154), t294924, uint32_t(8)); }); });
(void)({ const Value t294925 = p2_120481; ({ const Value t294926[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.4), ({ const Value t294927 = p2_120481; ({ const Value t294928[] = {Value(0.0), Value(0.0), Value(1.0), Value((-1.4)), listed({Value(0.0), TX(17671)}), listed({Value(1.0), TX(17672)})}; invoke(t294927, NM(127), SITE(200155), t294928, uint32_t(6)); }); }), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294925, NM(61), SITE(200156), t294926, uint32_t(8)); }); });
(void)({ const Value t294929 = p2_120481; ({ const Value t294930[] = {Value(0.0), Value((-0.27)), Value(1.0), Value(0.27), TX(17673), Value(1.0), Value(0.0), Value(0.006)}; invoke(t294929, NM(61), SITE(200157), t294930, uint32_t(8)); }); });
(void)({ const Value t294931 = p2_120481; ({ const Value t294932[] = {TX(17674), Value(0.5), Value((-0.19)), Value(0.15), TX(17675)}; invoke(t294931, NM(174), SITE(200158), t294932, uint32_t(5)); }); });
(void)({ const Value t294933 = p2_120481; ({ const Value t294934[] = {Value(0.0), Value((-0.018)), Value(1.0), Value(0.018), TX(17267), Value(0.0)}; invoke(t294933, NM(61), SITE(200159), t294934, uint32_t(6)); }); });
(void)({ const Value t294935 = p2_120481; ({ const Value t294936[] = {Value(0.5), Value(0.012), Value(0.016), TX(12100), G.INK18_6494, Value(0.006)}; invoke(t294935, NM(171), SITE(200160), t294936, uint32_t(6)); }); });
double W9_120482 = (0.92 / 4.0); double H7_120483 = (1.06 / 5.0);
{ double i_120491 = 0.0;
for (; ({ double t294938 = i_120491; (t294938 < G.weeksOf_6516); }); (i_120491 = (i_120491 + 1.0))) {
{
double a2_120492 = (0.04 + (Jmod(i_120491, 4.0) * W9_120482)); double b_120493 = ((-0.32) - (double(i32((i_120491 / 4.0)) | i32(0.0)) * H7_120483));
(void)({ const Value t294939 = p2_120481; ({ const Value t294940[] = {Value(a2_120492), Value((b_120493 - H7_120483)), Value(W9_120482), Value(H7_120483), Value(0.0), TX(17676), Value(0.0), Value(0.007)}; invoke(t294939, NM(61), SITE(200161), t294940, uint32_t(8)); }); });
if ((z_120479 > 70.0)) {
(void)({ const Value t294941 = p2_120481; ({ const Value t294942[] = {Value(toStr(Value((i_120491 + 1.0)))), Value((a2_120492 + (W9_120482 / 2.0))), Value(((b_120493 - (H7_120483 * 0.5)) - 0.036)), Value(0.1), TX(17677)}; invoke(t294941, NM(174), SITE(200162), t294942, uint32_t(5)); }); });
}
}
} }
{ Box* i_120494 = box(Value(0.0));
for (bool t294943 = false;; t294943 = true) { if (t294943) { i_120494 = box(i_120494->v); (i_120494->v = Value((num(i_120494->v) + 1.0)));
 } if (!({ Value t294944 = i_120494->v; less(t294944, Value(G.weeksOf_6516), 0); })) break;
{
Value u_120495 = ({ const Value t294945[] = {on14_120478, Value(({ double t294947 = G.RING2_6507; (t294947 + ({ Value t294946 = i_120494->v; (num(t294946) * G.STEP18_6508); })); })), Value(({ double t294950 = ({ double t294949 = G.RING2_6507; (t294949 + ({ Value t294948 = i_120494->v; (num(t294948) * G.STEP18_6508); })); }); (t294950 + (G.STEP18_6508 * 0.92)); }))}; call(G.st4_6498, undefined, t294945, uint32_t(3)); });
if (less(u_120495, Value(0.0), 2)) {
break;
}
double a2_120496 = (0.04 + ((Jmod(num(i_120494->v), 4.0) + 0.5) * W9_120482)); double b_120497 = ((-0.32) - ((double(i32((num(i_120494->v) / 4.0)) | i32(0.0)) + 0.5) * H7_120483)); Value q2_120498 = ({ const Value t294951[] = {Value(function(w22474, "", 1, {Value(reinterpret_cast<uint64_t>(i_120494), 0), Value(a2_120496), Value(b_120497)}, 2))}; call(G.curve6_6512, undefined, t294951, uint32_t(1)); });
Value tip3_120499 = ({ const Value t294952[] = {p2_120481, q2_120498, u_120495, TX(17678), Value(0.017)}; call(G.inked_6511, undefined, t294952, uint32_t(5)); });
if (less(u_120495, Value(1.0), 0)) {
(void)({ const Value t294953 = tip3_120499; set(self, NM(278), t294953, SITE(200163)); t294953; });
}
}
} }
double busy3_120484 = ({ Value t294960 = ({ const Value t294954[] = {on14_120478, Value((G.RING2_6507 - 0.5)), Value((G.RING2_6507 - 0.05))}; call(G.st4_6498, undefined, t294954, uint32_t(3)); }); (num(t294960) * (1.0 - num(({ const Value t294955[] = {on14_120478, Value((({ double t294957 = G.RING2_6507; (t294957 + ({ double t294956 = G.weeksOf_6516; (t294956 * G.STEP18_6508); })); }) + 0.1)), Value((({ double t294959 = G.RING2_6507; (t294959 + ({ double t294958 = G.weeksOf_6516; (t294958 * G.STEP18_6508); })); }) + 0.7))}; call(G.st4_6498, undefined, t294955, uint32_t(3)); })))); }); Value hang3_120485 = listed({Value((1.035 + (0.006 * std::sin((num(T6_120474) * 0.8))))), Value((-0.78))}); Value tip2_120486 = (truthy(({ const Value t294962 = ({ const bool t294961 = (busy3_120484 > 0.0); !t294961 ? Value(t294961) : get(self, NM(278), SITE(200165)); }); !truthy(t294962) ? t294962 : Value(less(on14_120478, Value(G.RING2_6507), 1)); })) ? get(self, NM(278), SITE(200164)) : listed({Value(0.15), Value((-0.42))})); Value A3_120487 = listed({({ const Value t294963[] = {element(hang3_120485, 0.0), element(tip2_120486, 0.0), Value(busy3_120484)}; call(G.mix34_6496, undefined, t294963, uint32_t(3)); }), ({ const Value t294964[] = {element(hang3_120485, 1.0), element(tip2_120486, 1.0), Value(busy3_120484)}; call(G.mix34_6496, undefined, t294964, uint32_t(3)); })}); double l_120488 = 0.3; Value rot_120489 = ({ const Value t294965[] = {Value((((-M_PI) / 2.0) + (0.03 * std::sin((num(T6_120474) * 0.8))))), Value((((-M_PI) / 2.0) - 0.62)), Value(busy3_120484)}; call(G.mix34_6496, undefined, t294965, uint32_t(3)); }); Value B14_120490 = listed({Value((num(element(A3_120487, 0.0)) - (std::cos(num(rot_120489)) * l_120488))), Value((num(element(A3_120487, 1.0)) - (std::sin(num(rot_120489)) * l_120488)))});
(void)({ const Value t294966 = TX(17679); set(get(p2_120481, NM(7), SITE(200166)), NM(289), t294966, SITE(200167)); t294966; });
(void)({ const double t294967 = 0.008; set(get(p2_120481, NM(7), SITE(200168)), NM(290), Value(t294967), SITE(200169)); t294967; });
(void)({ const Value t294968 = get(p2_120481, NM(7), SITE(200170)); invoke(t294968, NM(119), SITE(200171), nullptr, uint32_t(0)); });
(void)({ const Value t294969 = get(p2_120481, NM(7), SITE(200172)); ({ const Value t294970[] = {Value(0.99), Value(0.0)}; invoke(t294969, NM(326), SITE(200173), t294970, uint32_t(2)); }); });
(void)({ const Value t294971 = get(p2_120481, NM(7), SITE(200174)); ({ Arr* t294972 = array(3); t294972->push(Value(((num(add(Value(0.99), element(B14_120490, 0.0))) / 2.0) + (0.1 * busy3_120484)))); t294972->push(Value(((num(element(B14_120490, 1.0)) / 2.0) - (0.22 * busy3_120484)))); spread(t294972, B14_120490); const Value t294972r = invoke(t294971, NM(327), SITE(200175), t294972->a, uint32_t(t294972->n)); keep(t294972); t294972r; }); });
(void)({ const Value t294973 = get(p2_120481, NM(7), SITE(200176)); invoke(t294973, NM(291), SITE(200177), nullptr, uint32_t(0)); });
(void)({ const Value t294974 = p2_120481; ({ Arr* t294975 = array(3); spread(t294975, B14_120490); t294975->push(Value(function(w22475, "", 1, {Value(l_120488)}, 2))); t294975->push(rot_120489); const Value t294975r = invoke(t294974, NM(638), SITE(200178), t294975->a, uint32_t(t294975->n)); keep(t294975); t294975r; }); });
return undefined;
}
// slips 187987
Value w22568(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120817 = c[0]; 
Value l_120818 = (truthy(lengthOf(get(get(self, NM(892), SITE(200743)), NM(2222), SITE(200744)), SITE(200745))) ? get(get(self, NM(892), SITE(200737)), NM(2222), SITE(200738)) : (truthy(get(get(self, NM(473), SITE(200741)), NM(4255), SITE(200742))) ? listed({listed({Value((-9.0)), TX(17777), Value((-num(get(get(self, NM(473), SITE(200739)), NM(4255), SITE(200740)))))})}) : Value(array()))); Value n3_120819 = lengthOf(l_120818, SITE(200746)); double gap3_120820 = Jmin(0.185, ((G.WIDE16_6526 - 0.03) / Jmax(1.0, num(n3_120819)))); Value size2_120821 = ({ const Value t295766[] = {Value(({ double t295768 = (14.0 * Jmin(2.0, num(({ const Value t295767 = get(self, NM(2825), SITE(200747)); truthy(t295767) ? t295767 : Value(1.0); })))); (t295768 / num(get(self, NM(152), SITE(200748)))); })), Value(0.03), Value(0.042)}; call(G.clamp62_6521, undefined, t295766, uint32_t(3)); });
(void)({ const Value t295769 = l_120818; ({ const Value t295770[] = {Value(function(w22569, "", 2, {n3_120819, Value(gap3_120820), p_120817, size2_120821, self}, 2))}; invoke(t295769, NM(21), SITE(200749), t295770, uint32_t(1)); }); });
return undefined;
}
// calendar 188220
Value w22599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120921 = c[0]; 
const Value t296068 = listOf(G.CAL_6553); Value a2_120922 = element(t296068, 0.0); Value y_120923 = element(t296068, 1.0); Value w_120924 = element(t296068, 2.0); Value raced3_120925 = ({ const Value t296069[] = {get(get(self, NM(473), SITE(200949)), NM(2506), SITE(200950))}; construct(global(NM(306), SITE(200951)), t296069, uint32_t(1)); });
(void)({ const Value t296070 = p_120921; ({ const Value t296071[] = {add(a2_120922, Value(0.005)), Value((num(y_120923) - 0.006)), w_120924, Value((1.42 * num(w_120924))), TX(17666), Value(0.0)}; invoke(t296070, NM(61), SITE(200952), t296071, uint32_t(6)); }); });
(void)({ const Value t296072 = p_120921; ({ const Value t296073[] = {a2_120922, y_120923, Value(function(w22600, "", 1, {raced3_120925, self}, 2)), Value(0.0), w_120924}; invoke(t296072, NM(638), SITE(200953), t296073, uint32_t(5)); }); });
{ double n3_120932 = 0.0;
for (; ({ double t296076 = n3_120932; (t296076 < ({ double t296075 = G.WEEKS2_6557; (t296075 - G.LEFT3_6558); })); }); (n3_120932 = (n3_120932 + 1.0))) {
(void)({ const Value t296077 = self; ({ const Value t296078[] = {p_120921, Value(n3_120932), Value(1.0)}; invoke(t296077, NM(707), SITE(200954), t296078, uint32_t(3)); }); });
} }
return undefined;
}
// long3 188490
Value w22635(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121124 = c[0]; 
return lengthOf(({ Value t296475 = G.ART2_708; element(t296475, get(q2_121124, NM(532), SITE(201196))); }), SITE(201197));
}
// function 188712
Value w22668(const Call& c) { Globals& G = *now_; (void)c;   const double C7_121293 = num(c.fn->held_()[0]); const Value q2_121289 = c.fn->held_()[1];  Value p2_121308 = c[0]; 
(void)({ const Value t296890 = p2_121308; ({ const Value t296891[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1843)}; invoke(t296890, NM(61), SITE(201360), t296891, uint32_t(5)); }); });
{ double a2_121309 = (-2.2);
for (; (a2_121309 < 2.2); (void)(a2_121309 = (a2_121309 + 0.5))) {
(void)({ const Value t296893 = p2_121308; ({ const Value t296894[] = {Value(a2_121309), Value(0.19), Value(0.3), Value(0.04), ((a2_121309 > 1.6) ? TX(17908) : TX(949)), Value(0.0)}; invoke(t296893, NM(61), SITE(201361), t296894, uint32_t(6)); }); });
} }
(void)({ const Value t296895 = p2_121308; ({ const Value t296896[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(12076)}; invoke(t296895, NM(124), SITE(201362), t296896, uint32_t(2)); }); });
(void)({ const Value t296897 = p2_121308; ({ const Value t296898[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1832)}; invoke(t296897, NM(61), SITE(201363), t296898, uint32_t(5)); }); });
if (truthy(C7_121293)) {
(void)({ const Value t296899[] = {p2_121308, get(q2_121289, NM(2938), SITE(201364)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6581, undefined, t296899, uint32_t(6)); });
} else {
{
for (Walk t296900(listed({Value((-2.3)), Value(2.28)})); t296900.next();) { Value a2_121310 = t296900.now();
(void)({ const Value t296901 = p2_121308; ({ const Value t296902[] = {a2_121310, Value(0.28), Value(0.05), Value(0.5), TX(1843)}; invoke(t296901, NM(61), SITE(201365), t296902, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 188928
Value w22699(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121378 = c[0]; 
(void)({ const Value t297103 = p2_121378; ({ const Value t297104[] = {Value(0.0), Value(0.0), Value(1.5), Value(0.62), TX(17941), G.INK21_6567, Value(0.01)}; invoke(t297103, NM(61), SITE(201444), t297104, uint32_t(7)); }); });
{ Box* i_121379 = box(Value(0.0));
for (bool t297105 = false;; t297105 = true) { if (t297105) { i_121379 = box(i_121379->v); (i_121379->v = Value((num(i_121379->v) + 1.0)));
 } if (!less(i_121379->v, Value(11.0), 0)) break;
(void)({ const Value t297106 = p2_121378; ({ const Value t297107[] = {Value((0.09 + (num(i_121379->v) * 0.13))), Value(0.16), Value(function(w22700, "", 1, {Value(reinterpret_cast<uint64_t>(i_121379), 0)}, 2)), Value(0.0)}; invoke(t297106, NM(638), SITE(201445), t297107, uint32_t(4)); }); });
} }
return undefined;
}
// function 189264
Value w22757(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121522 = c.fn->held_()[0]; const bool up6_121524 = truthy(c.fn->held_()[1]);  Value p2_121527 = c[0]; 
(void)({ const Value t297463 = p2_121527; ({ const Value t297464[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t297463, NM(239), SITE(201604), t297464, uint32_t(4)); }); });
bool sits2_121528 = (less(t_121522, Value(4.3), 1) && less(t_121522, Value(7.0), 0));
if (sits2_121528) {
(void)({ const Value t297465 = p2_121527; ({ const Value t297466[] = {Value(0.62), Value(0.03), Value(function(w22758, "", 1, {t_121522}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t297467[] = {Value(0.62), Value(1.0), Value(({ Value t297470 = ({ const Value t297468[] = {t_121522, Value(4.3), Value(4.6)}; call(G.st5_6524, undefined, t297468, uint32_t(3)); }); (num(t297470) * (1.0 - num(({ const Value t297469[] = {t_121522, Value(6.75), Value(7.0)}; call(G.st5_6524, undefined, t297469, uint32_t(3)); })))); }))}; call(G.mix37_6569, undefined, t297467, uint32_t(3)); }))))}; invoke(t297465, NM(638), SITE(201605), t297466, uint32_t(6)); }); });
} else {
(void)({ const Value t297471[] = {p2_121527, made(SHAPE(3114), {t_121522, (up6_121524 ? TX(286) : Value(0.0)), Value((up6_121524 ? 1.0 : 0.0)), Value(((up6_121524 || (less(t_121522, Value(7.4), 1) && less(t_121522, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_121524 ? 1.0 : 0.0)), Value((less(t_121522, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t297472[] = {Value((num(t_121522) * 2.4))}; call(G.sin10_6572, undefined, t297472, uint32_t(1)); })))) : (up6_121524 ? 0.0 : (0.35 * (1.0 - num(({ const Value t297473[] = {t_121522, Value(8.4), Value(9.2)}; call(G.st5_6524, undefined, t297473, uint32_t(3)); })))))))})}; call(G.dog_2479, undefined, t297471, uint32_t(2)); });
}
return undefined;
}
// sleeve 189890
Value w22864(const Call& c) { (void)c;     Value p_121806 = c[0]; Value q2_121807 = c[1]; Value c2_121808 = c[2]; Value w_121809 = c[3]; 
return ({ const Value t298307 = p_121806; ({ const Value t298308[] = {q2_121807, c2_121808, w_121809}; invoke(t298307, NM(496), SITE(202000), t298308, uint32_t(3)); }); });
}
// function 190436
Value w22923(const Call& c) { (void)c;   const Value p_122061 = c.fn->held_()[0]; const Value a2_122067 = c.fn->held_()[1]; const Value y_122068 = c.fn->held_()[2]; const Value q2_122064 = c.fn->held_()[3]; const Value i_122066 = c.fn->held_()[4]; const Value s2_122069 = c.fn->held_()[5];   
return ({ const Value t298828 = p_122061; ({ const Value t298829[] = {a2_122067, y_122068, Value(function(w22924, "", 1, {q2_122064, i_122066}, 2)), Value(0.0), s2_122069}; invoke(t298828, NM(638), SITE(202241), t298829, uint32_t(5)); }); });
}
// function 191353
Value w23081(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122444 = c[0]; 
(void)({ const Value t300094 = p2_122444; ({ const Value t300095[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.2), TX(18414), G.INK22_6622, Value(0.02)}; invoke(t300094, NM(61), SITE(202795), t300095, uint32_t(7)); }); });
(void)({ const Value t300096 = p2_122444; ({ const Value t300097[] = {Value((-0.016)), Value(0.2), Value(0.032), Value(0.09), TX(18414), G.INK22_6622, Value(0.006)}; invoke(t300096, NM(61), SITE(202796), t300097, uint32_t(7)); }); });
return undefined;
}
// function 191654
Value w23136(const Call& c) { Globals& G = *now_; (void)c;   const double x_122627 = num(c.fn->held_()[0]); const double y_122625 = num(c.fn->held_()[1]);  Value p2_122628 = c[0]; 
return f6786(p2_122628, TX(929), Value(x_122627), Value((y_122625 - 0.03)), Value(0.02), 1.05, get(G.CUFF_6675, NM(2232), SITE(202984)));
}
// live 191787
Value w23162(const Call& c) { Globals& G = *now_; (void)c;     Value p_122712 = c[0]; Value t_122713 = c[1]; Value q3_122714 = c[2]; 
bool off3_122715 = equal(get(q3_122714, NM(1137), SITE(203096)), TX(3232)); double b_122716 = (num(({ const Value t300731[] = {q3_122714, Value(1.3)}; call(G.pit2_6670, undefined, t300731, uint32_t(2)); })) - (off3_122715 ? 0.0 : 0.09));
(void)f6778(p_122712, TX(3235), 0.66, Value(b_122716), 1.3, made(SHAPE(3201), {t_122713, (off3_122715 ? TX(1379) : TX(2301)), listed({Value(0.16), Value((-0.36))}), (off3_122715 ? Value(function(w23163, "", 2, {t_122713}, 2)) : Value(0.0)), Value(1.0), ({ const Value t300732 = q3_122714; ({ const Value t300733[] = {TX(3235), t_122713}; invoke(t300732, NM(2515), SITE(203097), t300733, uint32_t(2)); }); }), (off3_122715 ? TX(2) : TX(3003)), Value((off3_122715 ? 1.0 : (-0.5))), TX(4957)}));
if (!off3_122715) {
(void)({ const Value t300734[] = {p_122712, Value(0.69), Value((b_122716 + 0.245)), Value(1.32), t_122713, Value(1.0)}; call(G.helmet2_6681, undefined, t300734, uint32_t(6)); });
}
(void)({ const Value t300735[] = {p_122712, t_122713, Value(1.7), get(q3_122714, NM(552), SITE(203098)), Value(40.0)}; call(G.drops2_6644, undefined, t300735, uint32_t(5)); });
return undefined;
}
// teonear 191978
Value w23207(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122851 = c[0]; 
return ({ const Value t301025[] = {Value(1.7), Value(0.0), Value(function(w23208, "", 3, {}, 2)), made(SHAPE(3197), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4710), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(18361), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w23209, "live", 3, {}, 2)), Value(function(w23211, "over", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301025, uint32_t(4)); });
}
// act 192377
Value w23289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_123083 = c[0]; Value t_123084 = c[1]; Value who3_123085 = c[2]; Value a2_123086 = c[3]; Value t301600 = c[4]; if (t301600.undef()) t301600 = Value(object()); Value o_123087 = t301600; Value t301601 = c[5]; if (t301601.undef()) t301601 = Value(0.0); Value y_123088 = t301601; 
if ((!truthy(get(o_123087, NM(1833), SITE(203559))) && !truthy(({ const Value t301602 = self; ({ const Value t301603[] = {who3_123085}; invoke(t301602, NM(84), SITE(203560), t301603, uint32_t(1)); }); })))) {
return null;
}
Value on14_123089 = ({ const Value t301604 = self; ({ const Value t301605[] = {who3_123085, t_123084}; invoke(t301604, NM(2515), SITE(203561), t301605, uint32_t(2)); }); });
Value x_123090 = a2_123086; Value go4_123091 = Value(object());
if (truthy(({ const bool t301611 = ({ Value t301606 = get(o_123087, NM(1771), SITE(203562)); !equal(t301606, ({ 0.0; undefined; })); }); !t301611 ? Value(t301611) : ({ Value t301608; t301608 = ({ const Value t301609 = get(self, NM(504), SITE(203563)); if (t301609.none()) goto L301607; ({ const Value t301610[] = {who3_123085}; invoke(t301609, NM(84), SITE(203564), t301610, uint32_t(1)); }); }); L301607: t301608; }); }))) {
} else {
if ((({ Value t301612 = get(o_123087, NM(1771), SITE(203565)); !equal(t301612, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(778), SITE(203566))))) {
{
Value f3_123096 = element(get(self, NM(177), SITE(203567)), who3_123085);
if (equal(f3_123096, ({ 0.0; undefined; }))) {
return null;
}
if (!truthy(get(self, NM(757), SITE(203568)))) {
{
Value u_123097 = ({ const Value t301613[] = {Value(((num(t_123084) - num(f3_123096)) / 2.2))}; call(G.clamp65_6623, undefined, t301613, uint32_t(1)); }); double v_123098 = (1.0 - Jpow((1.0 - num(u_123097)), 2.0));
(void)(x_123090 = ({ const Value t301614[] = {get(o_123087, NM(1771), SITE(203569)), a2_123086, Value(v_123098)}; call(G.mix38_6624, undefined, t301614, uint32_t(3)); }));
if ((less(u_123097, Value(1.0), 0) && !truthy(get(o_123087, NM(818), SITE(203570))))) {
(void)(go4_123091 = made(SHAPE(3224), {Value(({ double t301615 = (num(x_123090) * 4.8); (t301615 * Jsign((num(a2_123086) - num(get(o_123087, NM(1771), SITE(203571)))))); })), Value((truthy(get(o_123087, NM(84), SITE(203572))) ? 1.0 : 0.0)), Value(Jsign((num(a2_123086) - num(get(o_123087, NM(1771), SITE(203573))))))}));
}
}
}
}
} else {
if (({ Value t301616 = get(o_123087, NM(1771), SITE(203574)); !equal(t301616, ({ 0.0; undefined; })); })) {
return null;
}
}
}
Value does_123092 = ({ Value t301618; t301618 = ({ const Value t301619 = get(self, NM(4481), SITE(203575)); if (t301619.none()) goto L301617; element(t301619, who3_123085); }); L301617: t301618; }); Value own9_123093 = element(G.DOES_6686, does_123092); Value pose4_123094 = (truthy(does_123092) ? ({ const Value t301623 = ({ Value t301621; t301621 = ({ const Value t301622 = own9_123093; if (t301622.none()) goto L301620; get(t301622, NM(361), SITE(203576)); }); L301620: t301621; }); truthy(t301623) ? t301623 : does_123092; }) : (truthy(on14_123089) ? ({ const Value t301626 = ({ const Value t301625 = get(o_123087, NM(1182), SITE(203577)); truthy(t301625) ? t301625 : ({ Value t301624 = G.SAY7_6685; element(t301624, get(o_123087, NM(361), SITE(203578))); }); }); truthy(t301626) ? t301626 : (truthy(get(o_123087, NM(818), SITE(203579))) ? TX(1468) : TX(635)); }) : get(o_123087, NM(361), SITE(203580)))); Value q2_123095 = ({ Obj* t301627 = object(7); copyInto(t301627, ({ const Value t301628[] = {who3_123085}; call(G.LOOK9_6629, undefined, t301628, uint32_t(1)); })); copyInto(t301627, o_123087); copyInto(t301627, (truthy(get(o_123087, NM(310), SITE(203581))) ? made(SHAPE(3225), {Value(0.0), TX(18636), Value(0.0)}) : Value(0.0))); t301627->put(NM(361), pose4_123094); t301627->put(NM(174), add(t_123084, Value((num(lengthOf(who3_123085, SITE(203582))) * 1.7)))); copyInto(t301627, own9_123093); copyInto(t301627, go4_123091); Value{t301627}; });
if (truthy(({ const Value t301629 = on14_123089; !truthy(t301629) ? t301629 : Value(equal(get(o_123087, NM(361), SITE(203583)), TX(1467))); }))) {
(void)({ const double t301630 = 0.0; set(q2_123095, NM(84), Value(t301630), SITE(203584)); t301630; });
}
if (truthy(get(o_123087, NM(1507), SITE(203585)))) {
(void)({ const Value t301631 = p_123083; ({ const Value t301632[] = {x_123090, Value(0.3), Value(0.3), Value(0.04)}; invoke(t301631, NM(239), SITE(203586), t301632, uint32_t(4)); }); });
}
(void)({ const Value t301633[] = {p_123083, x_123090, who3_123085, q2_123095, ({ const Value t301634 = y_123088; truthy(t301634) ? t301634 : Value((truthy(get(o_123087, NM(1507), SITE(203587))) ? 0.001 : 0.0)); })}; call(G.man2_6577, undefined, t301633, uint32_t(5)); });
if (truthy(get(o_123087, NM(310), SITE(203588)))) {
(void)({ const Value t301635[] = {p_123083, x_123090, y_123088, Value(function(w23290, "", 2, {o_123087}, 2))}; call(G.px2_6449, undefined, t301635, uint32_t(4)); });
}
return x_123090;
}
// who 192526
Value w23302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_123145 = c[0]; Value t301823 = c[1]; if (t301823.undef()) t301823 = get(S44_123145, NM(76), SITE(203776)); Value name_123146 = t301823; Value t301824 = c[2]; if (t301824.undef()) t301824 = Value(array()); Value more8_123147 = t301824; Value t301825 = c[3]; if (t301825.undef()) t301825 = TX(2); Value set8_123148 = t301825; 
Value l_123149 = ({ const Value t301826[] = {({ const Value t301833 = ({ const Value t301831 = ({ const Value t301830 = ({ Value t301828; t301828 = ({ const Value t301829 = get(S44_123145, NM(2041), SITE(203777)); if (t301829.none()) goto L301827; element(t301829, name_123146); }); L301827: t301828; }); truthy(t301830) ? t301830 : TX(2); }); ({ const Value t301832[] = {TX(67)}; invoke(t301831, NM(20), SITE(203778), t301832, uint32_t(1)); }); }); ({ const Value t301834[] = {global(NM(332), SITE(203779))}; invoke(t301833, NM(70), SITE(203780), t301834, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203781)), t301826, uint32_t(1)); });
(void)({ Value t301835 = get(S44_123145, NM(210), SITE(203782)); f23303(t301835, get(S44_123145, NM(76), SITE(203783)), name_123146, l_123149); });
(void)f23303(more8_123147, set8_123148, name_123146, l_123149);
return l_123149;
}
// function 193535
Value w23502(const Call& c) { (void)c;     Value __123765 = c[0]; Value n3_123766 = c[1]; 
return glue({Value(Jround((num(n3_123766) / 2.54))), TX(18890)});
}
// function 193937
Value w23561(const Call& c) { (void)c;   const Value e_123852 = c.fn->held_()[0];  Value c3_123854 = c[0]; 
return Value(({ Value t303881 = get(c3_123854, NM(80), SITE(205415)); equal(t303881, get(e_123852, NM(2252), SITE(205416))); }));
}
// function 194048
Value w23582(const Call& c) { (void)c;   const Value j_123907 = c.fn->held_()[0];  Value p_123908 = c[0]; 
return element(p_123908, j_123907);
}
// back_ 194233
Value w23670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_124112 = c[0]; 
Value p_124113 = get(get(self, NM(103), SITE(206344)), NM(2222), SITE(206345)); const Value t304756 = listOf(({ const Value t304754 = self; ({ const Value t304755[] = {v_124112}; invoke(t304754, NM(4512), SITE(206346), t304755, uint32_t(1)); }); })); Value tin_124114 = element(t304756, 0.0); Value facts_124115 = element(t304756, 1.0);
return made(SHAPE(3233), {get(v_124112, NM(107), SITE(206347)), ({ const Value t304757[] = {get(p_124113, NM(532), SITE(206348))}; call(G.ours2_5776, undefined, t304757, uint32_t(1)); }), glue({(truthy(get(p_124113, NM(2329), SITE(206351))) ? glue({TX(19000), ({ const Value t304758[] = {get(get(p_124113, NM(2329), SITE(206349)), NM(174), SITE(206350))}; call(G.h3_6769, undefined, t304758, uint32_t(1)); }), TX(19102)}) : TX(2)), (truthy(get(v_124112, NM(2201), SITE(206354))) ? ({ const Value t304759 = self; ({ const Value t304760[] = {get(v_124112, NM(2201), SITE(206352))}; invoke(t304759, NM(2201), SITE(206353), t304760, uint32_t(1)); }); }) : TX(2)), ({ const Value t304763 = ({ const Value t304761 = get(p_124113, NM(1339), SITE(206355)); ({ const Value t304762[] = {Value(function(w23671, "", 1, {}, 2))}; invoke(t304761, NM(16), SITE(206356), t304762, uint32_t(1)); }); }); ({ const Value t304764[] = {TX(2)}; invoke(t304763, NM(17), SITE(206357), t304764, uint32_t(1)); }); }), tin_124114, ({ const Value t304767 = ({ const Value t304765 = get(p_124113, NM(210), SITE(206358)); ({ const Value t304766[] = {Value(function(w23672, "", 1, {}, 2))}; invoke(t304765, NM(16), SITE(206359), t304766, uint32_t(1)); }); }); ({ const Value t304768[] = {TX(2)}; invoke(t304767, NM(17), SITE(206360), t304768, uint32_t(1)); }); }), ({ const Value t304769 = self; ({ const Value t304770[] = {facts_124115}; invoke(t304769, NM(1998), SITE(206361), t304770, uint32_t(1)); }); }), (looseEqual(get(p_124113, NM(2201), SITE(206366)), null) ? TX(2) : glue({TX(19103), ({ const Value t304771 = self; ({ const Value t304772[] = {get(v_124112, NM(2138), SITE(206362))}; invoke(t304771, NM(2818), SITE(206363), t304772, uint32_t(1)); }); }), (less(lengthOf(get(p_124113, NM(2138), SITE(206364)), SITE(206365)), Value(6.0), 0) ? TX(19104) : TX(2))}))}), ({ const Value t304773 = self; ({ const Value t304774[] = {element(get(element(get(v_124112, NM(2186), SITE(206367)), 0.0), NM(2183), SITE(206368)), 0.0)}; invoke(t304773, NM(2191), SITE(206369), t304774, uint32_t(1)); }); })});
}
// function 194258
Value w23688(const Call& c) { (void)c;     Value g_124148 = c[0]; 
return ({ Value t304855; t304855 = ({ const Value t304856 = get(g_124148, NM(100), SITE(206465)); if (t304856.none()) goto L304854; lengthOf(t304856, SITE(206466)); }); L304854: t304855; });
}
// function 194281
Value w23707(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more8_124169 = c.fn->held_()[0];   
return ({ const Value t304969 = ({ const Value t304967 = more8_124169; ({ const Value t304968[] = {Value(function(w23708, "", 1, {self}, 2))}; invoke(t304967, NM(16), SITE(206573), t304968, uint32_t(1)); }); }); ({ const Value t304970[] = {TX(2)}; invoke(t304969, NM(17), SITE(206574), t304970, uint32_t(1)); }); });
}
// function 194862
Value w23783(const Call& c) { Globals& G = *now_; (void)c;   Box* at19_124295 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_124296 = c[0]; Value i_124297 = c[1]; 
if ((Jmod(num(i_124297), 2.0) == 0.0)) {
(void)({ const Value t305410 = G.rum_7199; ({ const Value t305411[] = {Value(Jmax(50.0, num(q2_124296))), Value(0.75), Value(0.6), at19_124295->v}; invoke(t305410, NM(860), SITE(207016), t305411, uint32_t(4)); }); });
}
(void)(at19_124295->v = add(at19_124295->v, q2_124296));
return undefined;
}
// function 195469
Value w23824(const Call& c) { Globals& G = *now_; (void)c;     Value e_124376 = c[0]; 
if (truthy(({ const Value t305936 = ({ const Value t305932 = get(e_124376, NM(3895), SITE(207483)); ({ const Value t305933[] = {TX(19252)}; invoke(t305932, NM(2615), SITE(207484), t305933, uint32_t(1)); }); }); truthy(t305936) ? t305936 : Value((({ Value t305935 = ({ const Value t305934 = global(NM(218), SITE(207485)); invoke(t305934, NM(219), SITE(207486), nullptr, uint32_t(0)); }); (num(t305935) - num(G.tapped_6859)); }) < 50.0)); }))) {
return undefined;
}
Value to2_124377 = null; double d_124378 = 26.0;
for (Walk t305937(({ const Value t305938 = global(NM(5), SITE(207487)); ({ const Value t305939[] = {TX(19253)}; invoke(t305938, NM(2590), SITE(207488), t305939, uint32_t(1)); }); })); t305937.next();) { Value c2_124379 = t305937.now();
{
if (truthy(({ const Value t305940 = get(c2_124379, NM(1167), SITE(207489)); truthy(t305940) ? t305940 : get(c2_124379, NM(2613), SITE(207490)); }))) {
continue;
}
Value r4_124380 = ({ const Value t305941 = c2_124379; invoke(t305941, NM(11), SITE(207491), nullptr, uint32_t(0)); }); double q2_124381 = ({ double t305948 = ({ double t305944 = ({ Value t305942 = get(r4_124380, NM(12), SITE(207492)); (num(t305942) - num(get(e_124376, NM(2570), SITE(207493)))); }); Jmax(Jmax(t305944, 0.0), ({ Value t305943 = get(e_124376, NM(2570), SITE(207494)); (num(t305943) - num(get(r4_124380, NM(526), SITE(207495)))); })); }); Jhypot(t305948, ({ double t305947 = ({ Value t305945 = get(r4_124380, NM(13), SITE(207496)); (num(t305945) - num(get(e_124376, NM(2571), SITE(207497)))); }); Jmax(Jmax(t305947, 0.0), ({ Value t305946 = get(e_124376, NM(2571), SITE(207498)); (num(t305946) - num(get(r4_124380, NM(2096), SITE(207499)))); })); })); });
if ((q2_124381 < d_124378)) {
{
(void)(d_124378 = q2_124381);
(void)(to2_124377 = c2_124379);
}
}
}
}
if (truthy(to2_124377)) {
{
(void)({ const Value t305949 = e_124376; invoke(t305949, NM(2574), SITE(207500), nullptr, uint32_t(0)); });
(void)({ const Value t305950 = to2_124377; ({ const Value t305951[] = {({ const Value t305952[] = {TX(5109), made(SHAPE(3285), {get(e_124376, NM(2575), SITE(207501)), get(e_124376, NM(2570), SITE(207502)), get(e_124376, NM(2571), SITE(207503)), get(e_124376, NM(2692), SITE(207504)), Value(true)})}; construct(global(NM(2696), SITE(207505)), t305952, uint32_t(2)); })}; invoke(t305950, NM(2620), SITE(207506), t305951, uint32_t(1)); }); });
}
}
return undefined;
}
// function 195534
Value w23835(const Call& c) { Globals& G = *now_; (void)c;     Value v_124385 = c[0]; 
if (truthy(call(G.pro_6895, undefined, nullptr, uint32_t(0)))) {
{
(void)(G.byUp_6899 = ((!truthy(v_124385) && less(get(get(G.host4_6791, NM(219), SITE(207543)), NM(38), SITE(207544)), Value(0.0), 3)) ? 1.0 : 0.0));
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// padPart 196502
Value w24038(const Call& c) { (void)c;     const Value t307044 = listOf(c[0]); Value n3_124628 = element(t307044, 0.0); Value x_124629 = element(t307044, 1.0); Value y_124630 = element(t307044, 2.0); Value i_124631 = c[1]; Value side8_124632 = c[2]; 
Value c2_124633 = add(TX(74), n3_124628); bool r4_124634 = equal(side8_124632, TX(9)); double ly2_124635 = ((-229.0) + ((19.0 + (42.0 * num(i_124631))) * 1.875)); double ex_124636 = (r4_124634 ? 330.0 : 0.0); double bend4_124637 = (r4_124634 ? (312.0 - (num((less(i_124631, Value(3.0), 1) ? Value((7.0 - num(i_124631))) : i_124631)) * 5.0)) : (18.0 + (num((less(i_124631, Value(3.0), 1) ? Value((7.0 - num(i_124631))) : i_124631)) * 5.0)));
return glue({TX(19586), Value(ex_124636), TX(1), Value(ly2_124635), TX(67), Value(bend4_124637), TX(1), Value(ly2_124635), TX(67), x_124629, TX(1), y_124630, TX(19587), x_124629, TX(2986), y_124630, TX(19588)});
}
// function 196649
Value w24084(const Call& c) { Globals& G = *now_; (void)c;     Value k_124693 = c[0]; 
return Value(({ Value t307317 = element(get(G.tour_7129, NM(76), SITE(208719)), k_124693); equal(t307317, element(G.TOUR_5588, k_124693)); }));
}
// function 197192
Value w24150(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3299), {get(G.S43_6810, NM(972), SITE(209159))});
}
// named 197268
Value w24155(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t307836 = ({ const Value t307834[] = {TX(5047)}; call(G.__6783, undefined, t307834, uint32_t(1)); }); ({ const Value t307835 = ({ const Value t307832[] = {({ Value t307833 = G.cars5_6788; element(t307833, get(G.S43_6810, NM(532), SITE(209169))); })}; call(G.called_5178, undefined, t307832, uint32_t(1)); }); set(t307836, NM(109), t307835, SITE(209170)); t307835; }); });
return undefined;
}
// close 197298
Value w24182(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t307890 = G.host4_6791; ({ const Value t307891[] = {null}; invoke(t307890, NM(1507), SITE(209231), t307891, uint32_t(1)); }); });
(void)({ const Value t307892 = G.runs4_7137; ({ const Value t307893[] = {null}; invoke(t307892, NM(2198), SITE(209232), t307893, uint32_t(1)); }); });
return undefined;
}
// function 197810
Value w24290(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308380 = G.host4_6791; ({ const Value t308381[] = {TX(3366)}; invoke(t308380, NM(2539), SITE(209604), t308381, uint32_t(1)); }); });
}
// function 197825
Value w24295(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.nextMuch_7009, undefined, nullptr, uint32_t(0));
}
// function 198894
Value w24344(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124987 = c.fn->held_()[0];   
Value w_124988 = get(get(b_124987, NM(105), SITE(209978)), NM(762), SITE(209979));
if (equal(w_124988, TX(3356))) {
(void)({ const Value t308767 = TX(3356); set(G.pick6_7139, NM(603), t308767, SITE(209980)); t308767; });
}
(void)f6877((equal(w_124988, TX(3356)) ? TX(3063) : w_124988), undefined);
(void)call(G.begin3_8561, undefined, nullptr, uint32_t(0));
if (equal(w_124988, TX(3356))) {
(void)f6869(TX(3027), undefined);
}
return undefined;
}
// restage 198974
Value w24366(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t308809 = equal(get(G.S43_6810, NM(1230), SITE(210027)), TX(52)); !t308809 ? Value(t308809) : f6850(); });
}
// hello 198975
Value w24368(const Call& c) { Globals& G = *now_; (void)c;      
return G.hello_7031;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w83, "loads.js:63 function"},
{(const void*)f134, "traffic.js:442 ustail"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)w231, "carpipes.js:26 function"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)w354, "carart.js:1631 function"},
{(const void*)f422, "germanykit.js:7 col"}, {(const void*)w422, "germanykit.js:7 col"},
{(const void*)f497, "germanyview.js:113 has10"},
{(const void*)w506, "germanchurches.js:49 function"},
{(const void*)f539, "alpsview.js:14 Y"},
{(const void*)w614, "bends.js:19 sweep"},
{(const void*)f637, "road.js:89 high4"}, {(const void*)w637, "road.js:89 high4"},
{(const void*)w810, "gallery.js:17 function"},
{(const void*)f924, "roadsolid.js:19 follow2"},
{(const void*)f954, "townlight.js:27 front"},
{(const void*)w975, "figure.js:159 function"},
{(const void*)w1067, "figure.js:214 stinger"},
{(const void*)f1122, "fauna.js:213 at19"},
{(const void*)f1135, "fauna.js:283 leg3"},
{(const void*)w1250, "roadstop.js:29 function"},
{(const void*)w1254, "roadstop.js:34 X"},
{(const void*)w1512, "stationlocal.js:151 function"},
{(const void*)g1670, "stationwild.js:62 function"}, {(const void*)w1670, "stationwild.js:62 function"},
{(const void*)g1687, "stationrest.js:10 trip2"}, {(const void*)w1687, "stationrest.js:10 trip2"},
{(const void*)g1731, "stationrest.js:61 function"}, {(const void*)w1731, "stationrest.js:61 function"},
{(const void*)g1748, "stationrest.js:67 function"}, {(const void*)w1748, "stationrest.js:67 function"},
{(const void*)f1949, "africabeasts.js:97 neck"},
{(const void*)w1985, "cloudpaint.js:209 f3"},
{(const void*)f2002, "clouds.js:219 spot7"},
{(const void*)f2082, "roadcut.js:11 cutface"},
{(const void*)w2104, "roadcut.js:39 function"},
{(const void*)f2251, "light.js:122 grey_"},
{(const void*)f2353, "roadview.js:461 ribs3"},
{(const void*)w2412, "roadview.js:563 function"},
{(const void*)w2425, "roadview.js:571 function"},
{(const void*)f2472, "roadview.js:659 herd"}, {(const void*)w2472, "roadview.js:659 herd"},
{(const void*)f2563, "roadview.js:850 climb"},
{(const void*)f2610, "roadview.js:208 fade"},
{(const void*)f2633, "roadview.js:234 orb"},
{(const void*)f2722, "roadview.js:939 Y"},
{(const void*)w2787, "nevadaview.js:81 function"},
{(const void*)w2883, "nevadaland.js:110 function"},
{(const void*)f2928, "nevadacanyon.js:31 rocks"},
{(const void*)f2962, "nevadacity.js:141 digger"},
{(const void*)w2973, "nevadacity.js:155 function"},
{(const void*)f3142, "asiaview.js:188 sand"},
{(const void*)w3195, "asiaplaces.js:69 function"},
{(const void*)w3306, "floridaview.js:216 function"},
{(const void*)f3326, "floridaview.js:324 hotel2"}, {(const void*)w3326, "floridaview.js:324 hotel2"},
{(const void*)f3355, "floridaplaces.js:79 ground9"},
{(const void*)w3361, "floridaplaces.js:96 function"},
{(const void*)f3374, "floridaplaces.js:126 at19"},
{(const void*)f3461, "mooncity.js:62 r4"},
{(const void*)w3485, "mooncity.js:97 function"},
{(const void*)w3486, "mooncity.js:100 function"},
{(const void*)f3487, "mooncity.js:104 at19"}, {(const void*)w3487, "mooncity.js:104 at19"},
{(const void*)f3515, "mooncity.js:116 t"},
{(const void*)f3556, "mooncity.js:175 water4"},
{(const void*)f3790, "japankit.js:164 dice5"},
{(const void*)w3864, "japantokyo.js:138 function"},
{(const void*)w3938, "japantowns.js:16 function"},
{(const void*)f4101, "bridges.js:19 rail4"},
{(const void*)f4194, "earth.js:93 W9"}, {(const void*)w4194, "earth.js:93 W9"},
{(const void*)w4197, "earth.js:93 function"},
{(const void*)f4217, "earth.js:130 tri2"},
{(const void*)f4344, "roofs.js:87 tone3"},
{(const void*)w4362, "roofs.js:153 function"},
{(const void*)w4380, "portal.js:37 function"},
{(const void*)f4391, "borewall.js:6 F6"},
{(const void*)w4472, "sites.js:320 function"},
{(const void*)w4475, "sites.js:325 function"},
{(const void*)w4497, "mend.js:12 strips"},
{(const void*)f4514, "mend.js:21 cut3"},
{(const void*)w4585, "form3.js:39 function"},
{(const void*)f4588, "form3.js:50 depth"},
{(const void*)w4594, "form3.js:68 function"},
{(const void*)w4596, "form3.js:69 function"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)f4628, "form3.js:144 bf"}, {(const void*)w4628, "form3.js:144 bf"},
{(const void*)w4793, "loose.js:34 function"},
{(const void*)f4840, "meet.js:41 foot8"},
{(const void*)f4930, "lines.js:12 picture3"},
{(const void*)f5042, "skin.js:30 big4"},
{(const void*)f5119, "solid.js:61 U2"},
{(const void*)w5169, "solid.js:81 function"},
{(const void*)f5224, "solid.js:137 P15"},
{(const void*)f5483, "board.js:27 long4"},
{(const void*)f5523, "board.js:139 tile"},
{(const void*)f5622, "builder.js:34 start3"},
{(const void*)w5636, "builder.js:46 function"},
{(const void*)w5651, "builder.js:59 function"},
{(const void*)w5741, "careerroad.js:46 hold"},
{(const void*)w5799, "career.js:353 function"},
{(const void*)w5814, "career.js:365 phorn"},
{(const void*)f5918, "career.js:773 settleIn"},
{(const void*)w5987, "career.js:930 function"},
{(const void*)w6183, "shopollie.js:72 function"},
{(const void*)w6206, "shopollie.js:129 function"},
{(const void*)w6270, "shopdrive.js:49 function"},
{(const void*)w6282, "shophome.js:48 function"},
{(const void*)w6368, "shopshed.js:126 shedTruck"},
{(const void*)w6385, "shopshed.js:143 view"},
{(const void*)w6481, "shopshed.js:263 function"},
{(const void*)w6530, "shoppaint.js:12 at"},
{(const void*)w6874, "main.js:526 function"},
{(const void*)w6954, "units.js:17 set"},
{(const void*)w7021, "draw.js:177 nook"},
{(const void*)w7023, "draw.js:179 roomy"},
{(const void*)w7088, "draw.js:261 told"},
{(const void*)w7190, "dials2.js:60 back"},
{(const void*)w7206, "dials2.js:104 max"},
{(const void*)w7216, "dials2.js:138 back"},
{(const void*)w7230, "dials2.js:176 back"},
{(const void*)w7318, "dials2.js:389 function"},
{(const void*)w7354, "swaps.js:420 function"},
{(const void*)w7560, "dials.js:405 function"},
{(const void*)w7568, "dials.js:410 back"},
{(const void*)w7686, "clocks.js:27 M"},
{(const void*)w7760, "clocks.js:241 clock"},
{(const void*)w7792, "clocks.js:308 function"},
{(const void*)w7838, "report.js:41 function"},
{(const void*)w7854, "ready.js:8 span"},
{(const void*)w7887, "leafwork.js:14 span2"},
{(const void*)w7972, "paint.js:84 draw"},
{(const void*)w8139, "traffic.js:138 over"},
{(const void*)w8164, "traffic.js:192 nose"},
{(const void*)w8214, "traffic.js:283 lid"},
{(const void*)w8217, "traffic.js:285 nose"},
{(const void*)w8250, "traffic.js:348 LOG"},
{(const void*)w8252, "traffic.js:353 back"},
{(const void*)w8255, "traffic.js:357 back"},
{(const void*)w8383, "traffic.js:585 function"},
{(const void*)w8433, "traffic.js:655 nose"},
{(const void*)w8514, "eight.js:518 rear"},
{(const void*)w8556, "bones.js:5 add"},
{(const void*)w8563, "bones.js:8 armTo"},
{(const void*)w8575, "bones.js:29 fine"},
{(const void*)w8632, "carpipes.js:18 nums"},
{(const void*)w8643, "carart.js:1429 moveTo"},
{(const void*)w8696, "carart.js:1505 fingers"},
{(const void*)w8700, "carart.js:1507 racer"},
{(const void*)w8854, "street.js:5 function"},
{(const void*)w8903, "street.js:416 function"},
{(const void*)w9027, "cars3.js:145 dash"},
{(const void*)w9062, "cars3.js:459 function"},
{(const void*)w9109, "groupc.js:5 function"},
{(const void*)w9187, "hoods.js:83 draw"},
{(const void*)f9449, "water.js:52 r4"},
{(const void*)w9459, "water.js:66 shores"},
{(const void*)w9684, "pumproofs.js:40 function"},
{(const void*)w9745, "germanystation.js:97 function"},
{(const void*)w9847, "alpsview.js:145 snowman"},
{(const void*)w9918, "germanysights.js:92 elevated"},
{(const void*)w9941, "germanysights.js:128 ruin"},
{(const void*)w9996, "germanyland.js:48 shed"},
{(const void*)w10166, "europe.js:97 mast"},
{(const void*)w10393, "roadfine.js:45 seats"},
{(const void*)w10406, "roadfine.js:56 function"},
{(const void*)w10428, "roadcars.js:68 lorry"},
{(const void*)w10505, "roadfast.js:53 badge"},
{(const void*)f10702, "roadhand.js:98 ok2"},
{(const void*)w10709, "roadhand.js:114 waits"},
{(const void*)w10771, "roadcount.js:30 within2"},
{(const void*)w10921, "roadage.js:91 function"},
{(const void*)w10942, "roadage.js:124 function"},
{(const void*)w10966, "roadage.js:161 function"},
{(const void*)w10980, "roadage.js:174 function"},
{(const void*)w11228, "stationkinds.js:23 bikeRow"},
{(const void*)w11350, "stationlocal.js:10 function"},
{(const void*)g11433, "stationplays.js:92 function"}, {(const void*)w11433, "stationplays.js:92 function"},
{(const void*)g11450, "stationplays.js:103 function"}, {(const void*)w11450, "stationplays.js:103 function"},
{(const void*)w11628, "stationlife.js:178 function"},
{(const void*)w11672, "stationlife.js:229 function"},
{(const void*)w11703, "stationlife.js:262 stool"},
{(const void*)w11768, "roadsky.js:79 blink"},
{(const void*)w11801, "roadherd.js:58 word"},
{(const void*)w11871, "shopthings.js:1 spanner"},
{(const void*)w11908, "cloudpaint.js:136 function"},
{(const void*)w11994, "weather.js:52 seeing"},
{(const void*)w11999, "weather.js:72 due"},
{(const void*)w12028, "weather.js:171 soak"},
{(const void*)w12032, "weather.js:197 dent"},
{(const void*)w12075, "wild.js:65 paper"},
{(const void*)w12106, "wild.js:107 held"},
{(const void*)w12170, "weatherview.js:89 function"},
{(const void*)f12188, "weatherview.js:152 high4"},
{(const void*)w12203, "shopthings.js:18 field"},
{(const void*)w12289, "shopthings.js:130 function"},
{(const void*)w12301, "shopthings.js:138 function"},
{(const void*)w12390, "groundwork.js:28 ease1"},
{(const void*)w12425, "roaddust.js:86 function"},
{(const void*)w12427, "roadpaint.js:8 path2"},
{(const void*)f12429, "roadpaint.js:9 g"},
{(const void*)w12459, "light.js:143 lerp3"},
{(const void*)w12481, "stills.js:15 constructor"},
{(const void*)w12501, "roadview.js:75 solid"},
{(const void*)w12704, "alpsland.js:23 function"},
{(const void*)w12760, "alpsregions.js:41 function"},
{(const void*)w12774, "alpslittles.js:8 heap2"},
{(const void*)w12873, "nevadaview.js:25 function"},
{(const void*)w12971, "nevadaview.js:272 pronghorn"},
{(const void*)w12978, "nevadaview.js:277 tortoise"},
{(const void*)f13023, "nevadaview.js:352 mat5"},
{(const void*)w13119, "nevadaregions.js:50 species"},
{(const void*)w13163, "nevadasights.js:17 function"},
{(const void*)w13215, "nevadasights.js:75 school"},
{(const void*)w13303, "nevadalittles.js:11 shore3"},
{(const void*)w13368, "nevadalittles.js:93 function"},
{(const void*)w13369, "nevadalittles.js:94 gardeners"},
{(const void*)w13449, "nevadalittles.js:189 roadcrew"},
{(const void*)w13461, "nevadacity.js:11 function"},
{(const void*)w13530, "nevada.js:47 species"},
{(const void*)w13548, "africaplants.js:16 thorn"},
{(const void*)f13551, "africaplants.js:17 h4"},
{(const void*)w13577, "africaplants.js:35 marula"},
{(const void*)w13663, "africalittles.js:51 springboks"},
{(const void*)w13677, "africalittles.js:63 busstop"},
{(const void*)w13732, "africaview.js:18 function"},
{(const void*)w13748, "africaview.js:33 lodge"},
{(const void*)w13750, "africaview.js:33 function"},
{(const void*)w13759, "africaview.js:43 farm"},
{(const void*)w13793, "africaview.js:71 function"},
{(const void*)w13800, "africaview.js:79 function"},
{(const void*)w13812, "africaview.js:158 function"},
{(const void*)w13821, "stalls.js:9 function"},
{(const void*)w13862, "africamarket.js:15 function"},
{(const void*)w13951, "asiaview.js:45 bamboo"},
{(const void*)w13974, "asiaview.js:65 areca"},
{(const void*)w14041, "asiaview.js:314 function"},
{(const void*)w14125, "asiaplaces.js:15 treefern"},
{(const void*)f14185, "asiaplaces.js:197 step5"},
{(const void*)w14186, "asiaplaces.js:197 function"},
{(const void*)w14296, "africaplaces.js:160 minaret"},
{(const void*)w14371, "africa.js:14 function"},
{(const void*)w14427, "asiabazaar.js:8 seller2"},
{(const void*)w14450, "asiabazaar.js:26 clothes"},
{(const void*)w14675, "floridaview.js:235 turtlenest"},
{(const void*)w14745, "floridaview.js:358 S15"},
{(const void*)w14998, "florida.js:75 species"},
{(const void*)w15023, "florida.js:154 function"},
{(const void*)w15042, "moonlock.js:29 stateOf"},
{(const void*)f15108, "moonstamp.js:68 r4"},
{(const void*)w15229, "mooncity.js:15 function"},
{(const void*)f15236, "mooncity.js:16 half6"},
{(const void*)w15286, "mooncity.js:242 b"},
{(const void*)w15414, "moonrest.js:48 function"},
{(const void*)w15433, "dreamview.js:99 blinker"},
{(const void*)f15464, "dreamview.js:141 g"},
{(const void*)w15530, "japankit.js:21 function"},
{(const void*)f15556, "japankit.js:85 sw"},
{(const void*)w15669, "japansights.js:14 pole2"},
{(const void*)w15695, "japanplaces.js:36 dam"},
{(const void*)w15795, "japanlittles.js:53 mirror"},
{(const void*)w15897, "japanlittles.js:152 stopsign"},
{(const void*)w15900, "japancars.js:6 P29"},
{(const void*)w15977, "track.js:9 glide"},
{(const void*)w16092, "earth.js:32 fanOf"},
{(const void*)w16102, "earth.js:96 edgeOf3"},
{(const void*)w16182, "roofs.js:120 tube"},
{(const void*)w16279, "sites.js:42 car"},
{(const void*)w16378, "sites.js:178 up"},
{(const void*)f16395, "sites.js:219 put7"},
{(const void*)w16422, "sites.js:306 function"},
{(const void*)f16445, "stop.js:14 a2"}, {(const void*)w16445, "stop.js:14 a2"},
{(const void*)w16497, "close.js:45 function"},
{(const void*)w16541, "moon.js:65 field"},
{(const void*)w16700, "moon.js:162 rails"},
{(const void*)w16704, "moon.js:163 pools"},
{(const void*)w16740, "moon.js:205 measure"},
{(const void*)f17036, "scene.js:195 at19"}, {(const void*)w17036, "scene.js:195 at19"},
{(const void*)w17188, "scene.js:335 function"},
{(const void*)w17202, "scene.js:356 function"},
{(const void*)w17242, "scene.js:407 at19"},
{(const void*)w17288, "scene.js:480 function"},
{(const void*)w17353, "pen.js:48 wheel"},
{(const void*)w17459, "maker.js:31 function"},
{(const void*)w17460, "maker.js:33 function"},
{(const void*)w17538, "moonview.js:5 sh3"},
{(const void*)w17603, "yard.js:29 lift"},
{(const void*)w17683, "fall.js:38 function"},
{(const void*)f17689, "rear.js:13 bare6"},
{(const void*)w17748, "view.js:62 function"},
{(const void*)w17752, "view.js:69 function"},
{(const void*)f17815, "view.js:175 of4"},
{(const void*)w17846, "cab.js:26 quiet"},
{(const void*)w17987, "scene.js:160 next"},
{(const void*)w18005, "scene.js:255 billow2"},
{(const void*)w18063, "scene.js:483 spraying"},
{(const void*)w18072, "scene.js:534 function"},
{(const void*)w18340, "garage.js:62 function"},
{(const void*)w18385, "together.js:18 back4"},
{(const void*)w18474, "rivals.js:76 rpm"},
{(const void*)w18607, "crowd.js:202 moods"},
{(const void*)w18656, "crowd.js:278 decode"},
{(const void*)g18664, "crowd.js:288 loop"}, {(const void*)w18664, "crowd.js:288 loop"},
{(const void*)w18671, "crowd.js:314 function"},
{(const void*)w18691, "surroundlife.js:23 function"},
{(const void*)w18998, "surround.js:135 function"},
{(const void*)w19006, "surround.js:144 function"},
{(const void*)f19187, "station.js:145 dim15"},
{(const void*)w19308, "announcer.js:69 function"},
{(const void*)w19353, "announcer.js:104 function"},
{(const void*)w19356, "announcer.js:108 wipe"},
{(const void*)w19393, "stage.js:58 boots"},
{(const void*)w19394, "stage.js:60 function"},
{(const void*)f19409, "stage.js:83 box11"}, {(const void*)w19409, "stage.js:83 box11"},
{(const void*)w19455, "venue.js:16 step"},
{(const void*)w19492, "venue.js:87 onto"},
{(const void*)w19514, "venue.js:119 function"},
{(const void*)w19725, "reins.js:88 room"},
{(const void*)w19748, "jolt.js:18 strike"},
{(const void*)w19787, "tour.js:64 three"},
{(const void*)w19833, "tour.js:168 against"},
{(const void*)w19908, "tour.js:317 function"},
{(const void*)w19968, "hello.js:41 turn"},
{(const void*)w20382, "story.js:437 log"},
{(const void*)w20418, "story.js:510 function"},
{(const void*)w20499, "career.js:208 odoCurve"},
{(const void*)w20523, "career.js:242 function"},
{(const void*)w20664, "career.js:499 function"},
{(const void*)w20739, "career.js:571 function"},
{(const void*)w20765, "career.js:598 scenelater"},
{(const void*)w20809, "career.js:650 hopeless"},
{(const void*)w20814, "career.js:652 net4"},
{(const void*)w20826, "career.js:676 premiumOf"},
{(const void*)w20926, "career.js:1011 function"},
{(const void*)f20987, "career.js:1043 one11"},
{(const void*)w21055, "careerrun.js:25 race"},
{(const void*)w21059, "careerrun.js:35 wayResult"},
{(const void*)w21080, "careerrun.js:75 feel"},
{(const void*)w21088, "careerrun.js:95 wear"},
{(const void*)f21103, "careerrun.js:119 off3"},
{(const void*)w21144, "shoprudy.js:67 function"},
{(const void*)w21184, "shopcar.js:33 function"},
{(const void*)w21242, "shopway.js:28 longest"},
{(const void*)w21289, "shopunder.js:43 highFor"},
{(const void*)w21538, "shophome.js:25 function"},
{(const void*)w21678, "shopshed.js:43 function"},
{(const void*)w21752, "shopshed.js:113 brought"},
{(const void*)w21860, "shoplife.js:25 at"},
{(const void*)w22024, "shopsound.js:45 due2"},
{(const void*)w22209, "shopdeal.js:47 function"},
{(const void*)w22215, "shopdeal.js:54 function"},
{(const void*)w22391, "firstplaces.js:154 way"},
{(const void*)w22395, "firstplaces.js:158 function"},
{(const void*)w22405, "firstevening.js:7 rng8"},
{(const void*)w22473, "firstevening.js:148 function"},
{(const void*)w22568, "tin.js:95 slips"},
{(const void*)w22599, "lastweek.js:40 calendar"},
{(const void*)w22635, "weekcard.js:27 long3"},
{(const void*)w22668, "weekcard.js:68 function"},
{(const void*)w22699, "weekcard.js:101 function"},
{(const void*)w22757, "weekcard.js:138 function"},
{(const void*)w22864, "storynear.js:23 sleeve"},
{(const void*)w22923, "storyart.js:68 function"},
{(const void*)w23081, "storyart.js:149 function"},
{(const void*)w23136, "storyart.js:186 function"},
{(const void*)w23162, "storyart.js:195 live"},
{(const void*)w23207, "storyart.js:210 teonear"},
{(const void*)w23289, "storyart.js:256 act"},
{(const void*)w23302, "storyview.js:32 who"},
{(const void*)w23502, "careerview.js:12 function"},
{(const void*)w23561, "careerview.js:129 function"},
{(const void*)w23582, "careerview.js:152 function"},
{(const void*)w23670, "careerview.js:251 back_"},
{(const void*)w23688, "careerview.js:264 function"},
{(const void*)w23707, "careerview.js:272 function"},
{(const void*)w23783, "main.js:127 function"},
{(const void*)w23824, "main.js:254 function"},
{(const void*)w23835, "main.js:268 function"},
{(const void*)w24038, "main.js:436 padPart"},
{(const void*)w24084, "main.js:474 function"},
{(const void*)w24150, "main.js:539 function"},
{(const void*)w24155, "main.js:548 named"},
{(const void*)w24182, "main.js:553 close"},
{(const void*)w24290, "main.js:634 function"},
{(const void*)w24295, "main.js:636 function"},
{(const void*)w24344, "main.js:824 function"},
{(const void*)w24366, "main.js:833 restage"},
{(const void*)w24368, "main.js:834 hello"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
