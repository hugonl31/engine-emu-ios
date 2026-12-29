#include "game.hpp"
// skyAt 9265
Value f149(double u_7446, double w_7405, Value f3_7383, Value L2_7378, double el2_7409, Value mixc12_7377, Value here3_7387) { Globals& G = *now_; 
double x_7447 = (((u_7446 - 0.5) * w_7405) / num(f3_7383)); Value q2_7448 = (truthy(get(L2_7378, NM(287), SITE(1313))) ? ({ const Value t1944 = L2_7378; ({ const Value t1945[] = {Value(x_7447), Value(el2_7409)}; invoke(t1944, NM(287), SITE(1311), t1945, uint32_t(2)); }); }) : ({ const Value t1946 = L2_7378; ({ const Value t1947[] = {Value(u_7446)}; invoke(t1946, NM(317), SITE(1312), t1947, uint32_t(1)); }); }));
return ({ const Value t1948[] = {q2_7448, ({ const Value t1949[] = {get(L2_7378, NM(238), SITE(1314)), get(L2_7378, NM(38), SITE(1315)), Value(0.4)}; call(mixc12_7377, undefined, t1949, uint32_t(3)); }), Value((0.75 * num(({ const Value t1950[] = {get(here3_7387, NM(159), SITE(1316)), Value(0.35), Value(0.95)}; call(G.ease_28, undefined, t1950, uint32_t(3)); }))))}; call(mixc12_7377, undefined, t1948, uint32_t(3)); });
}
// mast 10858
Value f192(Value K_7781, Value P14_7782, Value a2_7783, double H5_7784, double on13_7785) { 
(void)({ const Value t2540 = P14_7782; ({ const Value t2541[] = {listed({listed({Value((num(a2_7783) - 2.6)), Value((-1.0))}), listed({Value((num(a2_7783) - 1.6)), Value(H5_7784)})}), listed({listed({add(a2_7783, Value(2.6)), Value((-1.0))}), listed({add(a2_7783, Value(1.6)), Value(H5_7784)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_7782, NM(191), SITE(1638))))))}; invoke(t2540, NM(216), SITE(1639), t2541, uint32_t(5)); }); });
(void)({ const Value t2542 = P14_7782; ({ const Value t2543[] = {listed({listed({listed({Value((num(a2_7783) - 2.6)), Value((-1.0))}), listed({Value((num(a2_7783) - 1.6)), Value(H5_7784)})}), listed({listed({add(a2_7783, Value(2.6)), Value((-1.0))}), listed({add(a2_7783, Value(1.6)), Value(H5_7784)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_7782, NM(191), SITE(1640))))))}; invoke(t2542, NM(205), SITE(1641), t2543, uint32_t(3)); }); });
(void)({ const Value t2544 = P14_7782; ({ const Value t2545[] = {Value((num(a2_7783) - 5.0)), Value(H5_7784), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2544, NM(204), SITE(1642), t2545, uint32_t(5)); }); });
if ((on13_7785 > 0.02)) {
{
(void)({ const Value t2546 = P14_7782; ({ const Value t2547[] = {Value((num(a2_7783) - 4.6)), Value((H5_7784 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2548 = K_7781; ({ const Value t2549[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_7785))}; invoke(t2548, NM(188), SITE(1643), t2549, uint32_t(2)); }); }), Value(false)}; invoke(t2546, NM(204), SITE(1644), t2547, uint32_t(6)); }); });
Value c2_7786 = get(K_7781, NM(99), SITE(1645)); double r_7787 = (26.0 * num(get(P14_7782, NM(191), SITE(1646)))); Value x_7788 = ({ const Value t2550 = P14_7782; ({ const Value t2551[] = {a2_7783}; invoke(t2550, NM(76), SITE(1647), t2551, uint32_t(1)); }); }); Value y_7789 = ({ const Value t2552 = P14_7782; ({ const Value t2553[] = {Value((H5_7784 + 2.5))}; invoke(t2552, NM(198), SITE(1648), t2553, uint32_t(1)); }); }); Value g_7790 = ({ const Value t2554 = c2_7786; ({ const Value t2555[] = {x_7788, y_7789, Value(0.0), x_7788, y_7789, Value(r_7787)}; invoke(t2554, NM(236), SITE(1649), t2555, uint32_t(6)); }); });
(void)({ const Value t2556 = g_7790; ({ const Value t2557[] = {Value(0.0), ({ const Value t2558 = K_7781; ({ const Value t2559[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_7785))}; invoke(t2558, NM(188), SITE(1650), t2559, uint32_t(2)); }); })}; invoke(t2556, NM(226), SITE(1651), t2557, uint32_t(2)); }); });
(void)({ const Value t2560 = g_7790; ({ const Value t2561[] = {Value(0.25), ({ const Value t2562 = K_7781; ({ const Value t2563[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_7785))}; invoke(t2562, NM(188), SITE(1652), t2563, uint32_t(2)); }); })}; invoke(t2560, NM(226), SITE(1653), t2561, uint32_t(2)); }); });
(void)({ const Value t2564 = g_7790; ({ const Value t2565[] = {Value(0.6), ({ const Value t2566 = K_7781; ({ const Value t2567[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_7785))}; invoke(t2566, NM(188), SITE(1654), t2567, uint32_t(2)); }); })}; invoke(t2564, NM(226), SITE(1655), t2565, uint32_t(2)); }); });
(void)({ const Value t2568 = g_7790; ({ const Value t2569[] = {Value(1.0), ({ const Value t2570 = K_7781; ({ const Value t2571[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2570, NM(188), SITE(1656), t2571, uint32_t(2)); }); })}; invoke(t2568, NM(226), SITE(1657), t2569, uint32_t(2)); }); });
(void)({ const Value t2572 = g_7790; set(c2_7786, NM(49), t2572, SITE(1658)); t2572; });
(void)({ const Value t2573 = c2_7786; ({ const Value t2574[] = {Value((num(x_7788) - r_7787)), Value((num(y_7789) - r_7787)), Value((2.0 * r_7787)), Value((2.0 * r_7787))}; invoke(t2573, NM(235), SITE(1659), t2574, uint32_t(4)); }); });
}
}
return undefined;
}
// r 10997
Value f195(double n3_7847, Value o_7816) { Globals& G = *now_; 
return ({ const Value t2764[] = {get(o_7816, NM(72), SITE(1768)), Value(n3_7847)}; call(G.hash_29, undefined, t2764, uint32_t(2)); });
}
// long3 14482
Value f228(double a2_8099, double w2_8100, double H5_8101, double R3_8102, Value wall4_8103, Value roof4_8104, double hip_8105, Value walls2_8084, Value dim6_8078, Value css11_8071, Value mixc12_8072, Value K_8065, Value o_8069, Value L2_8073, Value c2_8070, Value X_8080, Value Yb_8081, Value x_8066, Value m3_8068, Value y_8067) { if (missing(hip_8105)) hip_8105 = 0.0; 
(void)({ const Value t3361 = walls2_8084; ({ const Value t3362[] = {listed({Value(a2_8099), Value(w2_8100), Value(H5_8101), Value(0.0)})}; invoke(t3361, NM(5), SITE(2195), t3362, uint32_t(1)); }); });
(void)({ Value t3363 = listed({listed({Value(a2_8099), Value(0.0)}), listed({Value(a2_8099), Value(H5_8101)}), listed({Value((a2_8099 + w2_8100)), Value(H5_8101)}), listed({Value((a2_8099 + w2_8100)), Value(0.0)})}); f227(t3363, f223(wall4_8103, css11_8071, mixc12_8072, K_8065, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
(void)({ Value t3364 = listed({listed({Value((a2_8099 - 0.5)), Value((H5_8101 - 0.2))}), listed({Value((a2_8099 + hip_8105)), Value((H5_8101 + R3_8102))}), listed({Value(((a2_8099 + w2_8100) - hip_8105)), Value((H5_8101 + R3_8102))}), listed({Value(((a2_8099 + w2_8100) + 0.5)), Value((H5_8101 - 0.2))})}); f227(t3364, f224(roof4_8104, K_8065, dim6_8078, css11_8071, mixc12_8072, o_8069, L2_8073), c2_8070, X_8080, Yb_8081, x_8066, m3_8068, y_8067); });
return undefined;
}
// function 14764
Value w246(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8259 = num(c.fn->held_()[0]); const double w_8255 = num(c.fn->held_()[1]);  Value q2_8263 = c[0]; 
return ({ const Value t3735 = ({ const bool t3732 = equal(get(q2_8263, NM(9), SITE(2408)), TX(159)); !t3732 ? Value(t3732) : ({ Value t3731 = G.ROOM4_406; element(t3731, get(q2_8263, NM(140), SITE(2409))); }); }); !truthy(t3735) ? t3735 : Value(({ double t3734 = std::fabs(((here3_8259 + (w_8255 / 2.0)) - num(get(q2_8263, NM(81), SITE(2410))))); less(Value(t3734), add(({ Value t3733 = G.ROOM4_406; element(t3733, get(q2_8263, NM(140), SITE(2411))); }), Value((w_8255 / 2.0))), 0); })); });
}
// room7 16615
double f334(Value c2_8719, Box* REG_8278) { 
Value R3_8720 = element(REG_8278->v, get(c2_8719, NM(67), SITE(2947)));
return (truthy(get(R3_8720, NM(390), SITE(2952))) ? 1000000000.0 : ({ double t4570 = ((num((truthy(get(R3_8720, NM(387), SITE(2950))) ? Value(Jmin(num(get(R3_8720, NM(252), SITE(2948))), 4.5)) : get(R3_8720, NM(252), SITE(2949)))) / 100.0) * 0.7); (t4570 * Jmax(200.0, (num(get(c2_8719, NM(190), SITE(2951))) - 1300.0))); }));
}
// stick 22434
Value w536(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
return ({ Value t7135 = listed({listed({Value((num(x_9775) - 0.02)), add(y_9776, Value(0.06))}), listed({add(x_9775, Value(0.1)), Value(0.02)})}); f495(t7135, 0.028, ({ const Value t7134[] = {TX(364)}; call(tint4_9767, undefined, t7134, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
// beast 25428
Value f673(Value c2_10670, Value name_10671, Value x_10672, Value y_10673, Value m3_10674_p, Value o_10675) { Globals& G = *now_; Box* m3_10674 = box(m3_10674_p); if (missing(o_10675)) o_10675 = Value(object()); 
if (truthy(element(G.SITS_735, name_10671))) {
return ({ Value t10645 = ({ const Value t10643 = get(o_10675, NM(810), SITE(6751)); truthy(t10643) ? t10643 : element(G.SITS_735, name_10671); }); Value t10646 = m3_10674->v; f589(c2_10670, t10645, x_10672, y_10673, t10646, ({ Obj* t10644 = object(2); copyInto(t10644, o_10675); t10644->put(NM(735), Value(1.0)); Value{t10644}; })); });
}
if (truthy(element(G.KIN_719, name_10671))) {
return f589(c2_10670, name_10671, x_10672, y_10673, m3_10674->v, o_10675);
}
if (truthy(element(G.FOWL_737, name_10671))) {
return f628(c2_10670, name_10671, x_10672, y_10673, m3_10674->v, o_10675);
}
if (truthy(({ const Value t10647 = element(G.WILD_768, name_10671); !truthy(t10647) ? t10647 : Value(!truthy(get(o_10675, NM(610), SITE(6752)))); }))) {
return ({ const Value t10648 = G.WILD_768; const Value t10649 = element(t10648, name_10671); ({ const Value t10650[] = {c2_10670, x_10672, y_10673, m3_10674->v, o_10675}; call(t10649, t10648, t10650, uint32_t(5)); }); });
}
Value q2_10676 = ({ const Value t10651[] = {element(G.BEASTS_772, name_10671)}; call(G.ready2_773, undefined, t10651, uint32_t(1)); });
if (!truthy(q2_10676)) {
return undefined;
}
(void)(m3_10674->v = Value(({ Value t10653 = m3_10674->v; (num(t10653) * num(({ const Value t10652 = get(o_10675, NM(107), SITE(6753)); truthy(t10652) ? t10652 : Value(1.0); }))); })));
double w_10677 = ({ Value t10655 = ({ const Value t10654 = get(o_10675, NM(32), SITE(6754)); truthy(t10654) ? t10654 : Value(0.8); }); (num(t10655) / num(m3_10674->v)); }); bool step3_10678 = ({ Value t10656 = get(o_10675, NM(79), SITE(6755)); !equal(t10656, ({ 0.0; undefined; })); }); bool big3_10679 = less(m3_10674->v, Value(5.0), 1);
(void)({ const Value t10657 = c2_10670; invoke(t10657, NM(54), SITE(6756), nullptr, uint32_t(0)); });
(void)({ const Value t10658 = c2_10670; ({ const Value t10659[] = {x_10672, y_10673}; invoke(t10658, NM(153), SITE(6757), t10659, uint32_t(2)); }); });
if (truthy(get(o_10675, NM(143), SITE(6758)))) {
(void)({ const Value t10660 = c2_10670; ({ const Value t10661[] = {Value((-num(get(o_10675, NM(143), SITE(6759)))))}; invoke(t10660, NM(526), SITE(6760), t10661, uint32_t(1)); }); });
}
(void)({ const Value t10662 = c2_10670; ({ const Value t10663[] = {Value(({ Value t10665 = ({ const Value t10664 = get(o_10675, NM(85), SITE(6761)); truthy(t10664) ? t10664 : Value(1.0); }); (num(t10665) * num(m3_10674->v)); })), Value((-num(m3_10674->v)))}; invoke(t10662, NM(128), SITE(6762), t10663, uint32_t(2)); }); });
(void)({ const Value t10667 = ({ const Value t10666 = TX(70); set(c2_10670, NM(130), t10666, SITE(6763)); t10666; }); set(c2_10670, NM(129), t10667, SITE(6764)); t10667; });
Value al_10680 = get(c2_10670, NM(151), SITE(6765));
if (truthy(({ const Value t10668 = get(o_10675, NM(730), SITE(6766)); !truthy(t10668) ? t10668 : get(q2_10676, NM(103), SITE(6767)); }))) {
(void)({ const Value t10669 = c2_10670; ({ const Value t10670[] = {Value(0.0), Value(((-num(({ const Value t10671 = global(NM(39), SITE(6768)); ({ Arr* t10672 = array(1); spread(t10672, ({ const Value t10673 = get(q2_10676, NM(103), SITE(6769)); ({ const Value t10674[] = {Value(function(w674, "", 1, {}, 2))}; invoke(t10673, NM(41), SITE(6770), t10674, uint32_t(1)); }); })); const Value t10672r = invoke(t10671, NM(251), SITE(6771), t10672->a, uint32_t(t10672->n)); keep(t10672); t10672r; }); }))) * 0.82))}; invoke(t10669, NM(153), SITE(6772), t10670, uint32_t(2)); }); });
}

if (truthy(get(q2_10676, NM(103), SITE(6773)))) {
{ double i_10696 = 0.0;
for (; ({ double t10676 = i_10696; less(Value(t10676), lengthOf(get(q2_10676, NM(103), SITE(6774)), SITE(6775)), 0); }); (void)(i_10696 = (i_10696 + 2.0))) {
(void)f675(i_10696, true, q2_10676, o_10675, c2_10670, m3_10674, step3_10678, big3_10679);
} }
}
if (truthy(get(o_10675, NM(728), SITE(6776)))) {
{
(void)({ const Value t10677 = c2_10670; invoke(t10677, NM(54), SITE(6777), nullptr, uint32_t(0)); });
(void)({ const Value t10678 = c2_10670; ({ const Value t10679[] = {Value(0.2), Value((num(get(q2_10676, NM(401), SITE(6778))) * 0.55))}; invoke(t10678, NM(153), SITE(6779), t10679, uint32_t(2)); }); });
(void)({ const Value t10680 = c2_10670; ({ const Value t10681[] = {Value((0.36 * num(get(o_10675, NM(728), SITE(6780)))))}; invoke(t10680, NM(526), SITE(6781), t10681, uint32_t(1)); }); });
(void)({ const Value t10682 = c2_10670; ({ const Value t10683[] = {Value((-0.2)), Value(((-num(get(q2_10676, NM(401), SITE(6782)))) * 0.55))}; invoke(t10682, NM(153), SITE(6783), t10683, uint32_t(2)); }); });
}
}
if (truthy(get(q2_10676, NM(93), SITE(6784)))) {
{
const Value t10684 = listOf(get(q2_10676, NM(93), SITE(6785))); Value X_10697 = element(t10684, 0.0); Value Y_10698 = element(t10684, 1.0); Value dx_10699 = element(t10684, 2.0); Value dy_10700 = element(t10684, 3.0); Value T4_10701 = element(t10684, 4.0); double s2_10702 = ({ double t10686 = ((std::sin((num(({ const Value t10685 = get(o_10675, NM(720), SITE(6786)); truthy(t10685) ? t10685 : Value(0.0); })) * 1.7)) * 0.12) * std::fabs(num(dy_10700))); (t10686 + (truthy(get(o_10675, NM(720), SITE(6787))) ? 0.02 : 0.0)); });
(void)({ const Value t10687 = c2_10670; invoke(t10687, NM(132), SITE(6788), nullptr, uint32_t(0)); });
(void)({ const Value t10688 = c2_10670; ({ const Value t10689[] = {X_10697, Y_10698}; invoke(t10688, NM(139), SITE(6789), t10689, uint32_t(2)); }); });
(void)({ const Value t10690 = c2_10670; ({ const Value t10691[] = {add(X_10697, Value((num(dx_10699) * 1.2))), add(Y_10698, Value((num(dy_10700) * 0.4))), add(add(X_10697, dx_10699), Value(s2_10702)), add(Y_10698, dy_10700)}; invoke(t10690, NM(322), SITE(6790), t10691, uint32_t(4)); }); });
(void)({ const Value t10692 = get(o_10675, NM(134), SITE(6791)); set(c2_10670, NM(131), t10692, SITE(6792)); t10692; });
(void)({ const double t10693 = Jmax(num(T4_10701), (0.9 / num(m3_10674->v))); set(c2_10670, NM(135), Value(t10693), SITE(6793)); t10693; });
(void)({ const Value t10694 = c2_10670; invoke(t10694, NM(136), SITE(6794), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10675, NM(728), SITE(6795)))) {
(void)({ const Value t10695 = c2_10670; invoke(t10695, NM(61), SITE(6796), nullptr, uint32_t(0)); });
}
if (truthy(get(q2_10676, NM(103), SITE(6797)))) {
{ double i_10703 = 1.0;
for (; ({ double t10697 = i_10703; less(Value(t10697), lengthOf(get(q2_10676, NM(103), SITE(6798)), SITE(6799)), 0); }); (void)(i_10703 = (i_10703 + 2.0))) {
(void)f675(i_10703, false, q2_10676, o_10675, c2_10670, m3_10674, step3_10678, big3_10679);
} }
}
if (truthy(get(o_10675, NM(728), SITE(6800)))) {
{
(void)({ const Value t10698 = c2_10670; invoke(t10698, NM(54), SITE(6801), nullptr, uint32_t(0)); });
(void)({ const Value t10699 = c2_10670; ({ const Value t10700[] = {Value(0.2), Value((num(get(q2_10676, NM(401), SITE(6802))) * 0.55))}; invoke(t10699, NM(153), SITE(6803), t10700, uint32_t(2)); }); });
(void)({ const Value t10701 = c2_10670; ({ const Value t10702[] = {Value((0.36 * num(get(o_10675, NM(728), SITE(6804)))))}; invoke(t10701, NM(526), SITE(6805), t10702, uint32_t(1)); }); });
(void)({ const Value t10703 = c2_10670; ({ const Value t10704[] = {Value((-0.2)), Value(((-num(get(q2_10676, NM(401), SITE(6806)))) * 0.55))}; invoke(t10703, NM(153), SITE(6807), t10704, uint32_t(2)); }); });
}
}
double dip2_10682 = ({ Value t10707 = ({ const Value t10705 = get(o_10675, NM(727), SITE(6808)); truthy(t10705) ? t10705 : Value(0.0); }); (num(t10707) * num(({ const Value t10706 = get(q2_10676, NM(811), SITE(6809)); truthy(t10706) ? t10706 : Value(0.0); }))); }); double long3_10683 = (1.0 + ({ Value t10710 = ({ const Value t10708 = get(o_10675, NM(727), SITE(6810)); truthy(t10708) ? t10708 : Value(0.0); }); (num(t10710) * num(({ const Value t10709 = get(q2_10676, NM(123), SITE(6811)); truthy(t10709) ? t10709 : Value(0.0); }))); })); double turn4_10684 = ({ double t10714 = ({ double t10713 = (-num(({ const Value t10711 = get(o_10675, NM(727), SITE(6812)); truthy(t10711) ? t10711 : Value(0.0); }))); (t10713 * num(({ const Value t10712 = get(q2_10676, NM(727), SITE(6813)); truthy(t10712) ? t10712 : Value(0.0); }))); }); (t10714 + (step3_10678 ? (std::sin((num(get(o_10675, NM(79), SITE(6814))) * 2.0)) * 0.03) : 0.0)); });
(void)({ const Value t10715 = get(o_10675, NM(134), SITE(6815)); set(c2_10670, NM(49), t10715, SITE(6816)); t10715; });
(void)({ const Value t10716 = get(o_10675, NM(195), SITE(6817)); set(c2_10670, NM(131), t10716, SITE(6818)); t10716; });
(void)({ const double t10717 = (w_10677 * 2.0); set(c2_10670, NM(135), Value(t10717), SITE(6819)); t10717; });
if (big3_10679) {
{
(void)({ const double t10718 = (num(al_10680) * 0.7); set(c2_10670, NM(151), Value(t10718), SITE(6820)); t10718; });
(void)({ const Value t10719 = c2_10670; ({ const Value t10720[] = {get(q2_10676, NM(169), SITE(6821))}; invoke(t10719, NM(136), SITE(6822), t10720, uint32_t(1)); }); });
if (truthy(get(q2_10676, NM(155), SITE(6823)))) {
{
(void)({ const Value t10721 = c2_10670; invoke(t10721, NM(54), SITE(6824), nullptr, uint32_t(0)); });
(void)({ const Value t10722 = c2_10670; ({ const Value t10723[] = {element(get(q2_10676, NM(571), SITE(6825)), 0.0), Value((num(element(get(q2_10676, NM(571), SITE(6826)), 1.0)) - dip2_10682))}; invoke(t10722, NM(153), SITE(6827), t10723, uint32_t(2)); }); });
(void)({ const Value t10724 = c2_10670; ({ const Value t10725[] = {Value(1.0), Value(long3_10683)}; invoke(t10724, NM(128), SITE(6828), t10725, uint32_t(2)); }); });
(void)({ const Value t10726 = c2_10670; ({ const Value t10727[] = {Value(turn4_10684)}; invoke(t10726, NM(526), SITE(6829), t10727, uint32_t(1)); }); });
(void)({ const Value t10728 = c2_10670; ({ const Value t10729[] = {get(q2_10676, NM(155), SITE(6830))}; invoke(t10728, NM(136), SITE(6831), t10729, uint32_t(1)); }); });
(void)({ const Value t10730 = c2_10670; invoke(t10730, NM(61), SITE(6832), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10731 = al_10680; set(c2_10670, NM(151), t10731, SITE(6833)); t10731; });
}
}
(void)({ const Value t10732 = c2_10670; ({ const Value t10733[] = {get(q2_10676, NM(169), SITE(6834))}; invoke(t10732, NM(134), SITE(6835), t10733, uint32_t(1)); }); });
if (less(m3_10674->v, Value(16.0), 1)) {
{
(void)({ const Value t10735 = ({ const Value t10734[] = {c2_10670, q2_10676}; call(G.veil_781, undefined, t10734, uint32_t(2)); }); set(c2_10670, NM(49), t10735, SITE(6836)); t10735; });
(void)({ const Value t10736 = c2_10670; ({ const Value t10737[] = {get(q2_10676, NM(169), SITE(6837))}; invoke(t10736, NM(134), SITE(6838), t10737, uint32_t(1)); }); });
}
}
Value see3_10685 = ({ const bool t10739 = (({ Value t10738 = m3_10674->v; (num(t10738) * num(get(q2_10676, NM(401), SITE(6839)))); }) > 9.0); !t10739 ? Value(t10739) : element(G.EYES_777, name_10671); });
if (truthy(({ const Value t10740 = see3_10685; !truthy(t10740) ? t10740 : Value(!truthy(get(q2_10676, NM(155), SITE(6840)))); }))) {
(void)({ const Value t10741[] = {c2_10670, see3_10685, m3_10674->v, o_10675}; call(G.eye_782, undefined, t10741, uint32_t(4)); });
}
if (truthy(get(o_10675, NM(610), SITE(6841)))) {
{
Value e_10704 = get(q2_10676, NM(401), SITE(6842)); bool sits_10705 = !truthy(get(q2_10676, NM(103), SITE(6843))); Value Y_10706 = ({ const Value t10742 = get(q2_10676, NM(508), SITE(6844)); truthy(t10742) ? t10742 : Value((0.8 * num(e_10704))); });
(void)({ const Value t10743 = c2_10670; invoke(t10743, NM(132), SITE(6845), nullptr, uint32_t(0)); });
if (sits_10705) {
{
(void)({ const Value t10744 = c2_10670; ({ const Value t10745[] = {Value(((-0.3) * num(e_10704))), Value((0.5 * num(e_10704)))}; invoke(t10744, NM(139), SITE(6846), t10745, uint32_t(2)); }); });
(void)({ const Value t10746 = c2_10670; ({ const Value t10747[] = {Value(((-0.12) * num(e_10704))), Value((0.74 * num(e_10704)))}; invoke(t10746, NM(138), SITE(6847), t10747, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t10748 = c2_10670; ({ const Value t10749[] = {Value(((-0.28) * num(e_10704))), add(Y_10706, Value(0.01))}; invoke(t10748, NM(139), SITE(6848), t10749, uint32_t(2)); }); });
(void)({ const Value t10750 = c2_10670; ({ const Value t10751[] = {Value((0.06 * num(e_10704))), add(Y_10706, Value(0.015))}; invoke(t10750, NM(138), SITE(6849), t10751, uint32_t(2)); }); });
}
}
(void)({ const Value t10752 = get(get(o_10675, NM(610), SITE(6850)), NM(119), SITE(6851)); set(c2_10670, NM(131), t10752, SITE(6852)); t10752; });
(void)({ const double t10754 = ({ double t10753 = ((0.075 * num(e_10704)) + 0.015); Jmax(t10753, (1.2 / num(m3_10674->v))); }); set(c2_10670, NM(135), Value(t10754), SITE(6853)); t10754; });
(void)({ const Value t10755 = c2_10670; invoke(t10755, NM(136), SITE(6854), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10757 = ({ const Value t10756 = get(get(o_10675, NM(610), SITE(6855)), NM(549), SITE(6856)); !truthy(t10756) ? t10756 : Value(big3_10679); }); !truthy(t10757) ? t10757 : Value(!sits_10705); }))) {
{
(void)({ const Value t10758 = c2_10670; invoke(t10758, NM(132), SITE(6857), nullptr, uint32_t(0)); });
(void)({ const Value t10759 = c2_10670; ({ const Value t10760[] = {Value(((-0.4) * num(e_10704))), Value((0.6 * num(e_10704)))}; invoke(t10759, NM(139), SITE(6858), t10760, uint32_t(2)); }); });
(void)({ const Value t10761 = c2_10670; ({ const Value t10762[] = {Value((0.36 * num(e_10704))), Value((0.57 * num(e_10704)))}; invoke(t10761, NM(138), SITE(6859), t10762, uint32_t(2)); }); });
(void)({ const Value t10763 = get(get(o_10675, NM(610), SITE(6860)), NM(549), SITE(6861)); set(c2_10670, NM(131), t10763, SITE(6862)); t10763; });
(void)({ const double t10765 = ({ double t10764 = (0.03 * num(e_10704)); Jmax(t10764, (0.8 / num(m3_10674->v))); }); set(c2_10670, NM(135), Value(t10765), SITE(6863)); t10765; });
(void)({ const Value t10766 = c2_10670; invoke(t10766, NM(136), SITE(6864), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10767 = TX(70); set(c2_10670, NM(130), t10767, SITE(6865)); t10767; });
}
}
if (truthy(({ const Value t10769 = ({ const Value t10768 = get(q2_10676, NM(191), SITE(6866)); !truthy(t10768) ? t10768 : get(o_10675, NM(723), SITE(6867)); }); !truthy(t10769) ? t10769 : Value(!truthy(get(o_10675, NM(610), SITE(6868)))); }))) {
{
(void)({ const Value t10770 = get(o_10675, NM(723), SITE(6869)); set(c2_10670, NM(49), t10770, SITE(6870)); t10770; });
(void)({ const Value t10771 = c2_10670; ({ const Value t10772[] = {get(q2_10676, NM(191), SITE(6871))}; invoke(t10771, NM(134), SITE(6872), t10772, uint32_t(1)); }); });
}
}
(void)({ const double t10773 = w_10677; set(c2_10670, NM(135), Value(t10773), SITE(6873)); t10773; });
if (truthy(({ const Value t10774 = get(q2_10676, NM(812), SITE(6874)); !truthy(t10774) ? t10774 : Value(big3_10679); }))) {
(void)({ const Value t10775 = c2_10670; ({ const Value t10776[] = {get(q2_10676, NM(812), SITE(6875))}; invoke(t10775, NM(136), SITE(6876), t10776, uint32_t(1)); }); });
}
if (truthy(get(q2_10676, NM(762), SITE(6877)))) {
for (Walk t10777(get(q2_10676, NM(762), SITE(6878))); t10777.next();) { const Value t10778 = listOf(t10777.now()); Value X_10707 = element(t10778, 0.0); Value Y_10708 = element(t10778, 1.0); Value R3_10709 = element(t10778, 2.0);
{
if (truthy(({ const Value t10779 = get(o_10675, NM(730), SITE(6879)); !truthy(t10779) ? t10779 : Value(less(Y_10708, Value((num(get(q2_10676, NM(401), SITE(6880))) * 0.3)), 0)); }))) {
continue;
}
(void)({ const Value t10780 = c2_10670; invoke(t10780, NM(132), SITE(6881), nullptr, uint32_t(0)); });
(void)({ const Value t10781 = c2_10670; ({ const Value t10782[] = {X_10707, Y_10708, R3_10709, Value(0.0), Value(G.TAU17_769)}; invoke(t10781, NM(146), SITE(6882), t10782, uint32_t(5)); }); });
(void)({ const Value t10783 = get(o_10675, NM(134), SITE(6883)); set(c2_10670, NM(49), t10783, SITE(6884)); t10783; });
(void)({ const Value t10784 = c2_10670; invoke(t10784, NM(134), SITE(6885), nullptr, uint32_t(0)); });
if (big3_10679) {
(void)({ const Value t10785 = c2_10670; invoke(t10785, NM(136), SITE(6886), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(q2_10676, NM(155), SITE(6887)))) {
{
(void)({ const Value t10786 = c2_10670; invoke(t10786, NM(54), SITE(6888), nullptr, uint32_t(0)); });
(void)({ const Value t10787 = c2_10670; ({ const Value t10788[] = {element(get(q2_10676, NM(571), SITE(6889)), 0.0), Value((num(element(get(q2_10676, NM(571), SITE(6890)), 1.0)) - dip2_10682))}; invoke(t10787, NM(153), SITE(6891), t10788, uint32_t(2)); }); });
(void)({ const Value t10789 = c2_10670; ({ const Value t10790[] = {Value(1.0), Value(long3_10683)}; invoke(t10789, NM(128), SITE(6892), t10790, uint32_t(2)); }); });
(void)({ const Value t10791 = c2_10670; ({ const Value t10792[] = {Value(turn4_10684)}; invoke(t10791, NM(526), SITE(6893), t10792, uint32_t(1)); }); });
(void)({ const Value t10795 = ({ const Value t10794 = get(o_10675, NM(515), SITE(6894)); truthy(t10794) ? t10794 : (truthy(get(q2_10676, NM(179), SITE(6898))) ? ({ const Value t10793 = get(o_10675, NM(723), SITE(6895)); truthy(t10793) ? t10793 : get(o_10675, NM(134), SITE(6896)); }) : get(o_10675, NM(134), SITE(6897))); }); set(c2_10670, NM(49), t10795, SITE(6899)); t10795; });
(void)({ const Value t10796 = c2_10670; ({ const Value t10797[] = {get(q2_10676, NM(155), SITE(6900))}; invoke(t10796, NM(134), SITE(6901), t10797, uint32_t(1)); }); });
if (truthy(({ const bool t10798 = big3_10679; !t10798 ? Value(t10798) : element(G.FACE2_780, name_10671); }))) {
{
const Value t10799 = listOf(element(G.FACE2_780, name_10671)); Value f3_10710 = element(t10799, 0.0); Value X_10711 = element(t10799, 1.0); Value Y_10712 = element(t10799, 2.0); Value R3_10713 = element(t10799, 3.0);
(void)({ const Value t10800 = TX(599); set(c2_10670, NM(49), t10800, SITE(6902)); t10800; });
(void)({ const Value t10801 = c2_10670; ({ const Value t10802[] = {({ const Value t10804 = f3_10710; Value t10803 = get(t10804, NM(571), SITE(6903)); if (!truthy(t10803)) { t10803 = ({ const Value t10805[] = {get(f3_10710, NM(755), SITE(6905))}; call(G.P6_771, undefined, t10805, uint32_t(1)); }); set(t10804, NM(571), t10803, SITE(6904)); } t10803; })}; invoke(t10801, NM(134), SITE(6906), t10802, uint32_t(1)); }); });
(void)({ const Value t10806 = c2_10670; invoke(t10806, NM(132), SITE(6907), nullptr, uint32_t(0)); });
(void)({ const Value t10807 = c2_10670; ({ const Value t10808[] = {X_10711, Y_10712, R3_10713, Value(0.0), Value(G.TAU17_769)}; invoke(t10807, NM(146), SITE(6908), t10808, uint32_t(5)); }); });
(void)({ const Value t10809 = TX(600); set(c2_10670, NM(49), t10809, SITE(6909)); t10809; });
(void)({ const Value t10810 = c2_10670; invoke(t10810, NM(134), SITE(6910), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10676, NM(753), SITE(6911)))) {
{
(void)({ const double t10811 = Jmax(0.075, (1.5 / num(m3_10674->v))); set(c2_10670, NM(135), Value(t10811), SITE(6912)); t10811; });
(void)({ const Value t10813 = ({ const Value t10812 = get(o_10675, NM(753), SITE(6913)); truthy(t10812) ? t10812 : get(o_10675, NM(195), SITE(6914)); }); set(c2_10670, NM(131), t10813, SITE(6915)); t10813; });
(void)({ const Value t10814 = c2_10670; ({ const Value t10815[] = {get(q2_10676, NM(753), SITE(6916))}; invoke(t10814, NM(136), SITE(6917), t10815, uint32_t(1)); }); });
}
}
if (truthy(see3_10685)) {
(void)({ const Value t10816[] = {c2_10670, see3_10685, m3_10674->v, o_10675}; call(G.eye_782, undefined, t10816, uint32_t(4)); });
}
if (truthy(get(q2_10676, NM(734), SITE(6918)))) {
{
(void)({ const double t10817 = Jmax(w_10677, 0.03); set(c2_10670, NM(135), Value(t10817), SITE(6919)); t10817; });
(void)({ const Value t10819 = ({ const Value t10818 = get(o_10675, NM(753), SITE(6920)); truthy(t10818) ? t10818 : get(o_10675, NM(195), SITE(6921)); }); set(c2_10670, NM(131), t10819, SITE(6922)); t10819; });
(void)({ const Value t10820 = c2_10670; ({ const Value t10821[] = {get(q2_10676, NM(734), SITE(6923))}; invoke(t10820, NM(136), SITE(6924), t10821, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t10822 = get(q2_10676, NM(751), SITE(6925)); !truthy(t10822) ? t10822 : get(o_10675, NM(751), SITE(6926)); }))) {
{
(void)({ const Value t10823 = get(o_10675, NM(751), SITE(6927)); set(c2_10670, NM(49), t10823, SITE(6928)); t10823; });
(void)({ const Value t10824 = c2_10670; invoke(t10824, NM(132), SITE(6929), nullptr, uint32_t(0)); });
(void)({ const Value t10825 = c2_10670; ({ const Value t10826[] = {element(get(q2_10676, NM(751), SITE(6930)), 0.0), element(get(q2_10676, NM(751), SITE(6931)), 1.0), Value(Jmax(0.075, (0.9 / num(m3_10674->v)))), Value(0.0), Value(G.TAU17_769)}; invoke(t10825, NM(146), SITE(6932), t10826, uint32_t(5)); }); });
(void)({ const Value t10827 = c2_10670; invoke(t10827, NM(134), SITE(6933), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10675, NM(610), SITE(6934)))) {
{
const Value t10832 = listOf(({ const Value t10829 = q2_10676; Value t10828 = get(t10829, NM(813), SITE(6935)); if (!truthy(t10828)) { t10828 = ({ const Value t10830[] = {({ const Value t10831 = get(q2_10676, NM(814), SITE(6937)); truthy(t10831) ? t10831 : TX(26); })}; call(G.dome_774, undefined, t10830, uint32_t(1)); }); set(t10829, NM(813), t10828, SITE(6936)); } t10828; })); Value X_10714 = element(t10832, 0.0); Value Y_10715 = element(t10832, 1.0); Value R3_10716 = element(t10832, 2.0);
(void)({ const Value t10833 = c2_10670; invoke(t10833, NM(132), SITE(6938), nullptr, uint32_t(0)); });
(void)({ const Value t10834 = c2_10670; ({ const Value t10835[] = {X_10714, Y_10715, R3_10716, Value(0.0), Value(G.TAU17_769)}; invoke(t10834, NM(146), SITE(6939), t10835, uint32_t(5)); }); });
(void)({ const Value t10836 = TX(502); set(c2_10670, NM(49), t10836, SITE(6940)); t10836; });
(void)({ const Value t10837 = c2_10670; invoke(t10837, NM(134), SITE(6941), nullptr, uint32_t(0)); });
(void)({ const Value t10838 = TX(310); set(c2_10670, NM(131), t10838, SITE(6942)); t10838; });
(void)({ const double t10839 = Jmax(0.011, (0.8 / num(m3_10674->v))); set(c2_10670, NM(135), Value(t10839), SITE(6943)); t10839; });
(void)({ const Value t10840 = c2_10670; invoke(t10840, NM(136), SITE(6944), nullptr, uint32_t(0)); });
if (big3_10679) {
{
(void)({ const Value t10841 = c2_10670; invoke(t10841, NM(132), SITE(6945), nullptr, uint32_t(0)); });
(void)({ const Value t10842 = c2_10670; ({ const Value t10843[] = {X_10714, Y_10715, Value((num(R3_10716) * 0.8)), Value(1.75), Value(2.65)}; invoke(t10842, NM(146), SITE(6946), t10843, uint32_t(5)); }); });
(void)({ const Value t10844 = TX(311); set(c2_10670, NM(131), t10844, SITE(6947)); t10844; });
(void)({ const double t10845 = Jmax(0.014, (0.9 / num(m3_10674->v))); set(c2_10670, NM(135), Value(t10845), SITE(6948)); t10845; });
(void)({ const Value t10846 = c2_10670; invoke(t10846, NM(136), SITE(6949), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t10847 = c2_10670; invoke(t10847, NM(61), SITE(6950), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10675, NM(728), SITE(6951)))) {
(void)({ const Value t10848 = c2_10670; invoke(t10848, NM(61), SITE(6952), nullptr, uint32_t(0)); });
}
(void)({ const Value t10849 = c2_10670; invoke(t10849, NM(61), SITE(6953), nullptr, uint32_t(0)); });
return undefined;
}
Value w673(const Call& c) { (void)c;  return Value(f673(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 26598
Value w718(const Call& c) { (void)c;   const Value x_11031 = c.fn->held_()[0]; const double w_11033 = num(c.fn->held_()[1]);  Value y_11034 = c[0]; 
return listed({listed({x_11031, y_11034}), listed({add(x_11031, Value(w_11033)), y_11034})});
}
// function 27594
Value w798(const Call& c) { (void)c;   const Value K_11357 = c.fn->held_()[0];  Value q2_11425 = c[0]; 
return ({ Value t12516 = get(K_11357, NM(239), SITE(8051)); element(t12516, element(q2_11425, 0.0)); });
}
// function 27723
Value w812(const Call& c) { (void)c;     Value v_11520 = c[0]; 
return Value((num(v_11520) * 0.7));
}
// function 28661
Value w929(const Call& c) { (void)c;     Value S38_11803 = c[0]; 
return ({ Obj* t14447 = object(12); copyInto(t14447, ({ const Value t14448 = S38_11803; ({ const Value t14449[] = {TX(653)}; invoke(t14448, NM(877), SITE(9237), t14449, uint32_t(1)); }); })); t14447->put(NM(102), TX(1007)); t14447->put(NM(103), TX(1007)); t14447->put(NM(110), Value(1.0)); t14447->put(NM(630), Value(1.0)); t14447->put(NM(115), Value(0.0)); t14447->put(NM(111), Value(0.0)); t14447->put(NM(114), Value(0.0)); t14447->put(NM(112), Value(0.0)); t14447->put(NM(113), Value(0.0)); t14447->put(NM(631), Value(0.0)); t14447->put(NM(106), TX(1008)); Value{t14447}; });
}
// function 28885
Value w974(const Call& c) { (void)c;     Value a2_11890 = c[0]; 
return ({ const Value t14941 = a2_11890; ({ const Value t14942[] = {Value(1.0)}; invoke(t14941, NM(892), SITE(9582), t14942, uint32_t(1)); }); });
}
// function 29111
static Sleeper g1014(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_11570 = c.fn->held_()[0]; Value S37_11973 = c[0]; 
Value a2_11974 = ({ const Value t15499 = S37_11973; ({ const Value t15500[] = {TX(653), TX(35)}; invoke(t15499, NM(888), SITE(9940), t15500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15501[] = {S37_11973, a2_11974, get(S37_11973, NM(0), SITE(9941))}; call(moonhop_11570, undefined, t15501, uint32_t(3)); })});
(void)(co_await Each{({ const Value t15502 = a2_11974; ({ const Value t15503[] = {TX(940), Value(3.0)}; invoke(t15502, NM(890), SITE(9942), t15503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15504[] = {S37_11973, a2_11974, add(element(get(S37_11973, NM(288), SITE(9943)), 1.0), Value(2.0))}; call(moonhop_11570, undefined, t15504, uint32_t(3)); })});
(void)({ const bool t15505 = true; set(a2_11974, NM(896), Value(t15505), SITE(9944)); t15505; });
co_return undefined;
}
Value w1014(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1014(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29334
static Sleeper g1048(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12042 = c.fn->held_()[0]; const Value o_12043 = c.fn->held_()[1]; const Value x_12046 = c.fn->held_()[2]; Box* i_12045 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16032 = S37_12042; ({ const Value t16033[] = {Value(0.4)}; invoke(t16032, NM(822), SITE(10269), t16033, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16034 = o_12043; ({ const Value t16035[] = {add(x_12046, Value((truthy(double(i32(num(i_12045->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_12042, NM(74), SITE(10270)), made(SHAPE(179), {Value(true)})}; invoke(t16034, NM(886), SITE(10271), t16035, uint32_t(3)); }); })});
co_return undefined;
}
Value w1048(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1048(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30099
static Sleeper g1122(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12230 = c.fn->held_()[0]; const Value S37_12218 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17609 = b_12230; ({ const Value t17610[] = {Value((num(element(get(S37_12218, NM(288), SITE(11381)), 0.0)) - 3.0)), get(b_12230, NM(74), SITE(11382)), made(SHAPE(169), {Value(4.0)})}; invoke(t17609, NM(886), SITE(11383), t17610, uint32_t(3)); }); })});
(void)({ const bool t17611 = true; set(b_12230, NM(896), Value(t17611), SITE(11384)); t17611; });
co_return undefined;
}
Value w1122(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1122(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32952
static Sleeper g1319(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12821 = c[0]; 
Value a2_12822 = ({ const Value t21362 = S37_12821; ({ const Value t21363[] = {TX(660), TX(35)}; invoke(t21362, NM(888), SITE(13799), t21363, uint32_t(2)); }); }); Value t_12823 = ({ const Value t21364 = S37_12821; ({ const Value t21365[] = {TX(1305), add(get(S37_12821, NM(0), SITE(13800)), Value(0.9)), get(S37_12821, NM(74), SITE(13801))}; invoke(t21364, NM(895), SITE(13802), t21365, uint32_t(3)); }); }); Value u_12824 = ({ const Value t21366 = S37_12821; ({ const Value t21367[] = {TX(1305), add(get(S37_12821, NM(0), SITE(13803)), Value(1.25)), add(get(S37_12821, NM(74), SITE(13804)), Value(0.02)), made(SHAPE(177), {TX(1306)})}; invoke(t21366, NM(895), SITE(13805), t21367, uint32_t(4)); }); });
(void)({ const bool t21369 = ({ const bool t21368 = true; set(u_12824, NM(919), Value(t21368), SITE(13806)); t21368; }); set(t_12823, NM(919), Value(t21369), SITE(13807)); t21369; });
(void)({ const Value t21370 = TX(235); set(a2_12822, NM(10), t21370, SITE(13808)); t21370; });
(void)({ const Value t21371 = TX(910); set(a2_12822, NM(433), t21371, SITE(13809)); t21371; });
(void)(co_await Each{({ const Value t21372 = a2_12822; ({ const Value t21373[] = {add(get(S37_12821, NM(0), SITE(13810)), Value(0.4)), get(S37_12821, NM(74), SITE(13811)), ({ Obj* t21374 = object(2); copyInto(t21374, G.slow2_948); t21374->put(NM(606), Value(true)); Value{t21374}; })}; invoke(t21372, NM(886), SITE(13812), t21373, uint32_t(3)); }); })});
(void)({ const double t21375 = 0.0; set(a2_12822, NM(433), Value(t21375), SITE(13813)); t21375; });
(void)({ const Value t21376 = ({ 0.0; undefined; }); set(a2_12822, NM(10), t21376, SITE(13814)); t21376; });
(void)(co_await Each{({ const Value t21377 = a2_12822; ({ const Value t21378[] = {TX(769), Value(1.6)}; invoke(t21377, NM(890), SITE(13815), t21378, uint32_t(2)); }); })});
(void)({ const bool t21380 = ({ const bool t21379 = false; set(u_12824, NM(919), Value(t21379), SITE(13816)); t21379; }); set(t_12823, NM(919), Value(t21380), SITE(13817)); t21380; });
Value b_12825 = ({ const Value t21381 = S37_12821; ({ const Value t21382[] = {TX(653), TX(32)}; invoke(t21381, NM(888), SITE(13818), t21382, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21383 = b_12825; ({ const Value t21384[] = {add(get(S37_12821, NM(0), SITE(13819)), Value(1.9)), get(S37_12821, NM(74), SITE(13820)), G.slow2_948}; invoke(t21383, NM(886), SITE(13821), t21384, uint32_t(3)); }); })});
(void)({ const double t21385 = (-1.0); set(b_12825, NM(85), Value(t21385), SITE(13822)); t21385; });
(void)(co_await Each{({ const Value t21386 = S37_12821; ({ const Value t21387[] = {({ const Value t21388 = a2_12822; ({ const Value t21389[] = {TX(166), Value(4.0)}; invoke(t21388, NM(890), SITE(13823), t21389, uint32_t(2)); }); }), ({ const Value t21390 = b_12825; ({ const Value t21391[] = {TX(770), Value(5.0)}; invoke(t21390, NM(890), SITE(13824), t21391, uint32_t(2)); }); })}; invoke(t21386, NM(232), SITE(13825), t21387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21392 = S37_12821; ({ const Value t21393[] = {({ const Value t21394 = a2_12822; ({ const Value t21395[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t21394, NM(890), SITE(13826), t21395, uint32_t(3)); }); }), ({ const Value t21396 = b_12825; ({ const Value t21397[] = {TX(797), Value(2.0)}; invoke(t21396, NM(890), SITE(13827), t21397, uint32_t(2)); }); })}; invoke(t21392, NM(232), SITE(13828), t21393, uint32_t(2)); }); })});
(void)({ const bool t21399 = ({ const bool t21398 = true; set(u_12824, NM(896), Value(t21398), SITE(13829)); t21398; }); set(t_12823, NM(896), Value(t21399), SITE(13830)); t21399; });
(void)({ const Value t21400 = TX(235); set(b_12825, NM(10), t21400, SITE(13831)); t21400; });
(void)({ const Value t21401 = TX(910); set(b_12825, NM(433), t21401, SITE(13832)); t21401; });
(void)(co_await Each{({ const Value t21402 = S37_12821; ({ const Value t21403[] = {({ const Value t21404 = b_12825; ({ const Value t21405[] = {Value(1.0), ({ Obj* t21406 = object(2); copyInto(t21406, G.slow2_948); t21406->put(NM(606), Value(true)); Value{t21406}; })}; invoke(t21404, NM(892), SITE(13833), t21405, uint32_t(2)); }); }), ({ const Value t21407 = a2_12822; ({ const Value t21408[] = {Value((-1.0)), G.slow2_948}; invoke(t21407, NM(892), SITE(13834), t21408, uint32_t(2)); }); })}; invoke(t21402, NM(232), SITE(13835), t21403, uint32_t(2)); }); })});
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33265
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12947 = c[0]; 
Value l_12948 = ({ const Value t22128[] = {S37_12947, listed({TX(653), TX(867), TX(925), TX(893)}), Value(4.0), TX(35), Value(1.1)}; call(G.group4_949, undefined, t22128, uint32_t(5)); }); Value w_12949 = ({ const Value t22129 = S37_12947; ({ const Value t22130[] = {TX(660), TX(32)}; invoke(t22129, NM(888), SITE(14315), t22130, uint32_t(2)); }); }); Value s2_12950 = ({ const Value t22131 = S37_12947; ({ const Value t22132[] = {TX(1110), add(get(S37_12947, NM(0), SITE(14316)), Value(3.0)), get(S37_12947, NM(74), SITE(14317))}; invoke(t22131, NM(895), SITE(14318), t22132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22133 = S37_12947; ({ Arr* t22134 = array(2); t22134->push(({ const Value t22135 = w_12949; ({ const Value t22136[] = {add(get(S37_12947, NM(0), SITE(14319)), Value(2.6)), get(S37_12947, NM(74), SITE(14320))}; invoke(t22135, NM(886), SITE(14321), t22136, uint32_t(2)); }); })); spread(t22134, ({ const Value t22137 = l_12948; ({ const Value t22138[] = {Value(function(w1372, "", 2, {S37_12947}, 2))}; invoke(t22137, NM(41), SITE(14322), t22138, uint32_t(1)); }); })); const Value t22134r = invoke(t22133, NM(232), SITE(14323), t22134->a, uint32_t(t22134->n)); keep(t22134); t22134r; }); })});
(void)({ const double t22139 = (-1.0); set(w_12949, NM(85), Value(t22139), SITE(14324)); t22139; });
(void)({ const Value t22140 = S37_12947; ({ const Value t22141[] = {TX(1120), Value((-20.0)), s2_12950}; invoke(t22140, NM(870), SITE(14325), t22141, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22142 = w_12949; ({ const Value t22143[] = {TX(771), Value(2.4)}; invoke(t22142, NM(890), SITE(14326), t22143, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22144 = S37_12947; ({ Arr* t22145 = array(2); t22145->push(({ const Value t22146 = w_12949; ({ const Value t22147[] = {TX(452), Value(3.0)}; invoke(t22146, NM(890), SITE(14327), t22147, uint32_t(2)); }); })); spread(t22145, ({ const Value t22148 = l_12948; ({ const Value t22149[] = {Value(function(w1373, "", 1, {}, 2))}; invoke(t22148, NM(41), SITE(14328), t22149, uint32_t(1)); }); })); const Value t22145r = invoke(t22144, NM(232), SITE(14329), t22145->a, uint32_t(t22145->n)); keep(t22145); t22145r; }); })});
(void)(co_await Each{({ const Value t22150 = S37_12947; ({ Arr* t22151 = array(2); t22151->push(({ const Value t22152 = w_12949; ({ const Value t22153[] = {TX(901), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t22152, NM(890), SITE(14330), t22153, uint32_t(3)); }); })); spread(t22151, ({ const Value t22154 = l_12948; ({ const Value t22155[] = {Value(function(w1374, "", 1, {S37_12947}, 2))}; invoke(t22154, NM(41), SITE(14331), t22155, uint32_t(1)); }); })); const Value t22151r = invoke(t22150, NM(232), SITE(14332), t22151->a, uint32_t(t22151->n)); keep(t22151); t22151r; }); })});
(void)({ const bool t22156 = true; set(s2_12950, NM(896), Value(t22156), SITE(14333)); t22156; });
(void)(co_await Each{({ const Value t22157 = w_12949; ({ const Value t22158[] = {TX(797), Value(1.6)}; invoke(t22157, NM(890), SITE(14334), t22158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22159 = S37_12947; ({ Arr* t22160 = array(1); spread(t22160, ({ const Value t22161 = l_12948; ({ const Value t22162[] = {Value(function(w1375, "", 1, {S37_12947}, 2))}; invoke(t22161, NM(41), SITE(14335), t22162, uint32_t(1)); }); })); const Value t22160r = invoke(t22159, NM(232), SITE(14336), t22160->a, uint32_t(t22160->n)); keep(t22160); t22160r; }); })});
(void)(co_await Each{({ const Value t22163 = S37_12947; ({ Arr* t22164 = array(2); t22164->push(({ const Value t22165 = w_12949; invoke(t22165, NM(420), SITE(14337), nullptr, uint32_t(0)); })); spread(t22164, ({ const Value t22166 = l_12948; ({ const Value t22167[] = {Value(function(w1376, "", 1, {}, 2))}; invoke(t22166, NM(41), SITE(14338), t22167, uint32_t(1)); }); })); const Value t22164r = invoke(t22163, NM(232), SITE(14339), t22164->a, uint32_t(t22164->n)); keep(t22164); t22164r; }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// tone 34629
Value w1415(const Call& c) { (void)c;   const Value tint4_13146 = c.fn->held_()[0];  Value v_13153 = c[0]; 
return ({ const Value t22668[] = {add(TX(1325), ({ const Value t22671 = ({ const Value t22669 = v_13153; ({ const Value t22670[] = {Value(function(w1416, "", 1, {}, 2))}; invoke(t22669, NM(41), SITE(14734), t22670, uint32_t(1)); }); }); ({ const Value t22672[] = {TX(26)}; invoke(t22671, NM(42), SITE(14735), t22672, uint32_t(1)); }); }))}; call(tint4_13146, undefined, t22668, uint32_t(1)); });
}
// paintMarks 36069
Value f1435(Value where_13315, Value q2_13218, bool big3_13223, Value name_13213, Value c2_13212, Value C3_13221) { 
if ((!truthy(get(q2_13218, NM(980), SITE(15111))) || ((!big3_13223 && !equal(name_13213, TX(1329))) && !equal(name_13213, TX(1328))))) {
return undefined;
}
(void)({ const Value t23055 = c2_13212; invoke(t23055, NM(54), SITE(15112), nullptr, uint32_t(0)); });
(void)({ const Value t23056 = c2_13212; ({ const Value t23057[] = {(equal(where_13315, TX(555)) ? get(q2_13218, NM(169), SITE(15113)) : get(q2_13218, NM(155), SITE(15114)))}; invoke(t23056, NM(254), SITE(15115), t23057, uint32_t(1)); }); });
for (Walk t23058(get(q2_13218, NM(980), SITE(15116))); t23058.next();) { const Value t23059 = listOf(t23058.now()); Value W6_13316 = element(t23059, 0.0); Value how_13317 = element(t23059, 1.0); Value p_13318 = element(t23059, 2.0); Value col_13319 = element(t23059, 3.0); Value T4_13320 = element(t23059, 4.0);
if (equal(W6_13316, where_13315)) {
{
if (equal(how_13317, TX(1330))) {
{
(void)({ const Value t23060 = element(C3_13221, col_13319); set(c2_13212, NM(49), t23060, SITE(15117)); t23060; });
(void)({ const Value t23061 = c2_13212; ({ const Value t23062[] = {p_13318}; invoke(t23061, NM(134), SITE(15118), t23062, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23063 = element(C3_13221, col_13319); set(c2_13212, NM(131), t23063, SITE(15119)); t23063; });
(void)({ const Value t23064 = T4_13320; set(c2_13212, NM(135), t23064, SITE(15120)); t23064; });
(void)({ const Value t23065 = c2_13212; ({ const Value t23066[] = {p_13318}; invoke(t23065, NM(136), SITE(15121), t23066, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23067 = c2_13212; invoke(t23067, NM(61), SITE(15122), nullptr, uint32_t(0)); });
return undefined;
}
// tube2 38309
Value f1490(Value c2_13841, Value q2_13842, Value A3_13843, Value tone3_13844, bool fine_13845) { Globals& G = *now_; 
const Value t24191 = q2_13842; needObject(t24191); Value r_13846 = get(t24191, NM(97), SITE(15877)); Value l_13847 = get(t24191, NM(156), SITE(15878)); Value M6_13848 = ({ Value t24192 = G.METAL_1089; element(t24192, get(q2_13842, NM(9), SITE(15879))); }); Value n3_13849 = lengthOf(l_13847, SITE(15880));
(void)({ const Value t24193 = c2_13841; invoke(t24193, NM(54), SITE(15881), nullptr, uint32_t(0)); });
(void)({ const Value t24194 = A3_13843; set(c2_13841, NM(151), t24194, SITE(15882)); t24194; });
(void)({ const Value t24195 = TX(70); set(c2_13841, NM(129), t24195, SITE(15883)); t24195; });
(void)({ const Value t24196 = (equal(get(q2_13842, NM(9), SITE(15884)), TX(235)) ? TX(70) : TX(647)); set(c2_13841, NM(130), t24196, SITE(15885)); t24196; });

(void)({ double t24197 = (2.0 * num(r_13846)); f1492(0.0, t24197, element(M6_13848, 0.0), MISSING, A3_13843, c2_13841, tone3_13844, l_13847, n3_13849); });
(void)({ double t24198 = (num(r_13846) * 0.22); double t24199 = (1.5 * num(r_13846)); f1492(t24198, t24199, element(M6_13848, 1.0), 0.55, A3_13843, c2_13841, tone3_13844, l_13847, n3_13849); });
(void)({ double t24200 = (num(r_13846) * 0.34); double t24201 = (1.15 * num(r_13846)); f1492(t24200, t24201, element(M6_13848, 1.0), MISSING, A3_13843, c2_13841, tone3_13844, l_13847, n3_13849); });
(void)({ double t24202 = (num(r_13846) * 0.5); double t24203 = (0.62 * num(r_13846)); f1492(t24202, t24203, element(M6_13848, 2.0), 0.55, A3_13843, c2_13841, tone3_13844, l_13847, n3_13849); });
(void)({ double t24204 = (num(r_13846) * 0.54); double t24205 = (0.3 * num(r_13846)); f1492(t24204, t24205, element(M6_13848, 2.0), MISSING, A3_13843, c2_13841, tone3_13844, l_13847, n3_13849); });
if (fine_13845) {
(void)({ double t24206 = ((-num(r_13846)) * 0.74); double t24207 = (0.24 * num(r_13846)); f1492(t24206, t24207, element(M6_13848, 3.0), MISSING, A3_13843, c2_13841, tone3_13844, l_13847, n3_13849); });
}
if (!equal(get(q2_13842, NM(9), SITE(15886)), TX(235))) {
{
const Value t24208 = listOf(element(l_13847, (num(n3_13849) - 1.0))); Value x_13858 = element(t24208, 0.0); Value y_13859 = element(t24208, 1.0);
(void)({ const Value t24209 = A3_13843; set(c2_13841, NM(151), t24209, SITE(15887)); t24209; });
(void)({ const Value t24213 = ({ const Value t24210[] = {({ const Value t24211 = c2_13841; ({ const Value t24212[] = {Value(0.0), add(y_13859, Value((num(r_13846) * 1.1))), Value(0.0), Value((num(y_13859) - (num(r_13846) * 1.1)))}; invoke(t24211, NM(225), SITE(15888), t24212, uint32_t(4)); }); }), get(G.METAL_1089, NM(1024), SITE(15889)), tone3_13844}; call(G.round4_1090, undefined, t24210, uint32_t(3)); }); set(c2_13841, NM(49), t24213, SITE(15890)); t24213; });
(void)({ const double t24214 = (num(A3_13843) * 0.8); set(c2_13841, NM(151), Value(t24214), SITE(15891)); t24214; });
(void)({ const Value t24215 = c2_13841; invoke(t24215, NM(132), SITE(15892), nullptr, uint32_t(0)); });
(void)({ const Value t24216 = c2_13841; ({ const Value t24217[] = {x_13858, y_13859, Value((num(r_13846) * 0.34)), Value((num(r_13846) * 1.06)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24216, NM(133), SITE(15893), t24217, uint32_t(7)); }); });
(void)({ const Value t24218 = c2_13841; invoke(t24218, NM(134), SITE(15894), nullptr, uint32_t(0)); });
(void)({ const Value t24219 = A3_13843; set(c2_13841, NM(151), t24219, SITE(15895)); t24219; });
(void)({ const Value t24221 = ({ const Value t24220[] = {TX(1370)}; call(tone3_13844, undefined, t24220, uint32_t(1)); }); set(c2_13841, NM(49), t24221, SITE(15896)); t24221; });
(void)({ const Value t24222 = c2_13841; invoke(t24222, NM(132), SITE(15897), nullptr, uint32_t(0)); });
(void)({ const Value t24223 = c2_13841; ({ const Value t24224[] = {Value((num(x_13858) - (num(r_13846) * 0.06))), y_13859, Value((num(r_13846) * 0.22)), Value((num(r_13846) * 0.84)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24223, NM(133), SITE(15898), t24224, uint32_t(7)); }); });
(void)({ const Value t24225 = c2_13841; invoke(t24225, NM(134), SITE(15899), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t24226 = c2_13841; invoke(t24226, NM(61), SITE(15900), nullptr, uint32_t(0)); });
return undefined;
}
// limb3 41129
Value f1533(Value s2_14191) { Globals& G = *now_; 
Value P14_14192 = ({ const Value t24825 = ({ const Value t24823 = s2_14191; ({ const Value t24824[] = {TX(183)}; invoke(t24823, NM(45), SITE(16265), t24824, uint32_t(1)); }); }); ({ const Value t24826[] = {G.num3_1100}; invoke(t24825, NM(41), SITE(16266), t24826, uint32_t(1)); }); }); Value n3_14193 = lengthOf(P14_14192, SITE(16267)); Value q2_14194 = Value(array()); Value p_14196 = construct(global(NM(342), SITE(16268)), nullptr, uint32_t(0));
{ double i_14201 = 0.0;
for (; ({ double t24828 = i_14201; (t24828 < (num(n3_14193) - 1.0)); }); (i_14201 = (i_14201 + 1.0))) {
{ double k_14202 = 0.0;
for (; (k_14202 < 8.0); (k_14202 = (k_14202 + 1.0))) {
{
double t_14203 = (k_14202 / 8.0); Value a2_14204 = f1534((i_14201 - 1.0), P14_14192, n3_14193); Value b_14205 = f1534(i_14201, P14_14192, n3_14193); Value c2_14206 = f1534((i_14201 + 1.0), P14_14192, n3_14193); Value d_14207 = f1534((i_14201 + 2.0), P14_14192, n3_14193);
(void)({ const Value t24830 = q2_14194; ({ const Value t24831[] = {({ const Value t24832 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24833[] = {Value(function(w1535, "", 1, {b_14205, c2_14206, a2_14204, Value(t_14203), d_14207}, 2))}; invoke(t24832, NM(41), SITE(16269), t24833, uint32_t(1)); }); })}; invoke(t24830, NM(5), SITE(16270), t24831, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t24834 = q2_14194; ({ const Value t24835[] = {element(P14_14192, (num(n3_14193) - 1.0))}; invoke(t24834, NM(5), SITE(16271), t24835, uint32_t(1)); }); });
double e_14198 = (num(lengthOf(q2_14194, SITE(16272))) - 1.0); double H5_14199 = (M_PI / 2.0);
(void)({ const Value t24836 = q2_14194; ({ const Value t24837[] = {Value(function(w1537, "", 2, {p_14196, Value(H5_14199), q2_14194}, 2))}; invoke(t24836, NM(12), SITE(16273), t24837, uint32_t(1)); }); });
(void)({ const Value t24838 = p_14196; ({ const Value t24839[] = {element(element(q2_14194, e_14198), 0.0), element(element(q2_14194, e_14198), 1.0), element(element(q2_14194, e_14198), 2.0), Value((f1536(Value(e_14198), q2_14194) + H5_14199)), Value((f1536(Value(e_14198), q2_14194) - H5_14199)), Value(true)}; invoke(t24838, NM(146), SITE(16274), t24839, uint32_t(6)); }); });
{ double i_14216 = e_14198;
for (; (i_14216 >= 0.0); (i_14216 = (i_14216 - 1.0))) {
{
const Value t24841 = listOf(element(q2_14194, i_14216)); Value x_14217 = element(t24841, 0.0); Value y_14218 = element(t24841, 1.0); Value r_14219 = element(t24841, 2.0);
(void)({ const Value t24842 = p_14196; ({ const Value t24843[] = {add(x_14217, Value((num(r_14219) * std::cos((f1536(Value(i_14216), q2_14194) - H5_14199))))), add(y_14218, Value((num(r_14219) * std::sin((f1536(Value(i_14216), q2_14194) - H5_14199)))))}; invoke(t24842, NM(138), SITE(16275), t24843, uint32_t(2)); }); });
}
} }
(void)({ const Value t24844 = p_14196; ({ const Value t24845[] = {element(element(q2_14194, 0.0), 0.0), element(element(q2_14194, 0.0), 1.0), element(element(q2_14194, 0.0), 2.0), Value((f1536(Value(0.0), q2_14194) - H5_14199)), Value((f1536(Value(0.0), q2_14194) + H5_14199)), Value(true)}; invoke(t24844, NM(146), SITE(16276), t24845, uint32_t(6)); }); });
(void)({ const Value t24846 = p_14196; invoke(t24846, NM(137), SITE(16277), nullptr, uint32_t(0)); });
return p_14196;
}
// hatOf 41345
Value f1569(Value P14_14297, Value tone3_14298, Value d_14287) { 
return (truthy(P14_14297) ? ({ const Value t25303[] = {({ const Value t25304 = get(d_14287, NM(115), SITE(16687)); truthy(t25304) ? t25304 : TX(1431); })}; call(tone3_14298, undefined, t25303, uint32_t(1)); }) : ({ const Value t25305 = get(d_14287, NM(115), SITE(16688)); truthy(t25305) ? t25305 : TX(1454); }));
}
// ring5 41974
Value f1596(Value a3_14553, Value b_14554, Value ctx_14280) { Globals& G = *now_; 
(void)({ const Value t26129 = ctx_14280; invoke(t26129, NM(132), SITE(17331), nullptr, uint32_t(0)); });
(void)({ const Value t26130 = ctx_14280; ({ const Value t26131[] = {Value(0.0), Value(0.0), a3_14553, Value(0.0), Value(G.TAU21_1091)}; invoke(t26130, NM(146), SITE(17332), t26131, uint32_t(5)); }); });
(void)({ const Value t26132 = ctx_14280; ({ const Value t26133[] = {b_14554, Value(0.0)}; invoke(t26132, NM(139), SITE(17333), t26133, uint32_t(2)); }); });
(void)({ const Value t26134 = ctx_14280; ({ const Value t26135[] = {Value(0.0), Value(0.0), b_14554, Value(0.0), Value(G.TAU21_1091)}; invoke(t26134, NM(146), SITE(17334), t26135, uint32_t(5)); }); });
return undefined;
}
// function 42382
Value w1612(const Call& c) { (void)c;   const Value ctx_14280 = c.fn->held_()[0]; const Value rgb8_14318 = c.fn->held_()[1]; const Value base9_14308 = c.fn->held_()[2]; const double fin2_14295 = num(c.fn->held_()[3]); const double u_14306 = num(c.fn->held_()[4]);  Value q2_14637 = c[0]; 
return f1580(q2_14637, 1.0, ctx_14280, rgb8_14318, base9_14308, fin2_14295, u_14306);
}
// groundwork 42832
Value f1650(Value K_14915, double n3_14916, Value z_14917, Value z2_14918, Value o_14919) { Globals& G = *now_; 
const Value t26987 = K_14915; needObject(t26987); Value c2_14920 = get(t26987, NM(99), SITE(17794)); Value css11_14921 = get(t26987, NM(188), SITE(17795)); Value mixc12_14922 = get(t26987, NM(189), SITE(17796)); Value L2_14923 = get(t26987, NM(190), SITE(17797)); Value PX_14924 = get(t26987, NM(260), SITE(17798)); Value PY_14925 = get(t26987, NM(261), SITE(17799)); Value world_14926 = get(t26987, NM(90), SITE(17800)); Value land_14927 = get(t26987, NM(62), SITE(17801)); Value white2_14928 = get(t26987, NM(300), SITE(17802)); Value f3_14929 = get(t26987, NM(154), SITE(17803)); Value dz_14930 = get(t26987, NM(249), SITE(17804)); Value s2_14931 = get(t26987, NM(81), SITE(17805)); Value box10_14932 = get(t26987, NM(204), SITE(17806)); Value right_14933 = get(t26987, NM(264), SITE(17807)); Value RG_14934 = get(t26987, NM(344), SITE(17808)); Value frost_14935 = get(t26987, NM(245), SITE(17809)); Value dry6_14936 = get(t26987, NM(319), SITE(17810)); Value smear_14937 = get(t26987, NM(343), SITE(17811)); Value tone3_14938 = get(t26987, NM(248), SITE(17812)); Value airy2_14939 = get(t26987, NM(256), SITE(17813)); Value BLACK22_14940 = get(t26987, NM(993), SITE(17814)); Value seaNow_14941 = get(t26987, NM(1100), SITE(17815)); Value rill_14942 = get(o_14919, NM(1101), SITE(17816)); Value G14_14943 = element(G.CELL6_1135, n3_14916); Value sd_14944 = get(world_14926, NM(72), SITE(17817));
if ((!truthy(G14_14943) || !truthy(z2_14918))) {
return undefined;
}
double m3_14945 = (num(f3_14929) / num(add(z_14917, dz_14930))); double blur3_14946 = (num(smear_14937) * m3_14945); double crisp_14947 = (1.0 - num(({ const Value t26988[] = {Value(((blur3_14946 - 2.0) / 12.0))}; call(G.clamp_25, undefined, t26988, uint32_t(1)); })));
if (((crisp_14947 < 0.04) || less(white2_14928, Value(0.55), 1))) {
return undefined;
}
double clear_14948 = ({ double t26991 = ((1.0 - num(({ const Value t26989[] = {white2_14928, Value(0.15), Value(0.55)}; call(G.ease1_1137, undefined, t26989, uint32_t(3)); }))) * crisp_14947); (t26991 * (1.0 - num(({ const Value t26990[] = {z_14917}; call(airy2_14939, undefined, t26990, uint32_t(1)); })))); }); double a2_14949 = (std::floor(((num(s2_14931) - (({ Value t26992 = get(o_14919, NM(1102), SITE(17818)); (num(t26992) - num(get(box10_14932, NM(0), SITE(17819)))); }) / m3_14945)) / num(G14_14943))) - 2.0); double b_14950 = (std::ceil((num(add(s2_14931, Value(((num(right_14933) - num(get(o_14919, NM(1102), SITE(17820)))) / m3_14945)))) / num(G14_14943))) + 1.0); Value at11_14951 = ({ const Value t26994 = ({ const Value t26997 = land_14927; Value t26996 = get(t26997, NM(1103), SITE(17821)); if (!truthy(t26996)) { t26996 = Value(array()); set(t26997, NM(1103), t26996, SITE(17822)); } t26996; }); const Value t26995 = Value(n3_14916); Value t26993 = element(t26994, t26995); if (!truthy(t26993)) { t26993 = made(SHAPE(299), {({ const Value t26999 = ({ const Value t26998[] = {Value(512.0)}; construct(global(NM(1104), SITE(17823)), t26998, uint32_t(1)); }); ({ const Value t27000[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t26999, NM(134), SITE(17824), t27000, uint32_t(1)); }); }), Value(array())}); put(t26994, t26995, t26993); } t26993; });

Value l_14953 = Value(array());
{ double i_14981 = a2_14949;
for (; (i_14981 <= b_14950); (i_14981 = (i_14981 + 1.0))) {
{
double q2_14982 = double(i32(i_14981) & i32(511.0));
if (({ Value t27002 = element(get(at11_14951, NM(78), SITE(17825)), q2_14982); !equal(t27002, Value(i_14981)); })) {
{
(void)({ Value t27004 = get(at11_14951, NM(78), SITE(17826)); ({ const double t27003 = i_14981; put(t27004, Value(q2_14982), Value(t27003)); t27003; }); });
(void)({ Value t27006 = get(at11_14951, NM(141), SITE(17827)); ({ const Value t27005 = f1651(i_14981, sd_14944, n3_14916, G14_14943, world_14926, RG_14934, z_14917, z2_14918, land_14927, seaNow_14941, rill_14942); put(t27006, Value(q2_14982), t27005); t27005; }); });
}
}
Value p_14983 = element(get(at11_14951, NM(141), SITE(17828)), q2_14982);
if (!truthy(p_14983)) {
continue;
}
Value y_14984 = ({ const Value t27007[] = {({ const Value t27008[] = {element(get(p_14983, NM(176), SITE(17829)), 0.0), z_14917}; call(PY_14925, undefined, t27008, uint32_t(2)); }), ({ const Value t27009[] = {element(get(p_14983, NM(176), SITE(17830)), 1.0), z2_14918}; call(PY_14925, undefined, t27009, uint32_t(2)); }), get(p_14983, NM(818), SITE(17831))}; call(G.mix_26, undefined, t27007, uint32_t(3)); }); Value x_14985 = ({ const Value t27010[] = {get(p_14983, NM(76), SITE(17832)), get(p_14983, NM(1105), SITE(17833))}; call(PX_14924, undefined, t27010, uint32_t(2)); });
if ((less(y_14984, add(get(K_14915, NM(258), SITE(17834)), Value(4.0)), 1) || ({ Value t27013 = ({ const Value t27011[] = {element(get(p_14983, NM(176), SITE(17835)), 1.0), z2_14918}; call(PY_14925, undefined, t27011, uint32_t(2)); }); less(t27013, add(({ const Value t27012[] = {element(get(p_14983, NM(176), SITE(17836)), 0.0), z_14917}; call(PY_14925, undefined, t27012, uint32_t(2)); }), Value(1.0)), 0); }))) {
continue;
}
(void)({ const Value t27014 = l_14953; ({ const Value t27015[] = {listed({p_14983, x_14985, y_14984, Value((num(f3_14929) / num(add(get(p_14983, NM(1105), SITE(17837)), dz_14930))))})}; invoke(t27014, NM(5), SITE(17838), t27015, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_14953, SITE(17839)))) {
return undefined;
}
Value ground4_14954 = get(o_14919, NM(336), SITE(17840)); double day17_14955 = (0.35 + (0.65 * num(get(L2_14923, NM(223), SITE(17841))))); Value dark4_14956 = ({ const Value t27016[] = {ground4_14954, BLACK22_14940, Value(0.5)}; call(mixc12_14922, undefined, t27016, uint32_t(3)); }); Value pale2_14957 = ({ const Value t27017[] = {ground4_14954, ({ const Value t27018 = L2_14923; ({ const Value t27019[] = {get(o_14919, NM(162), SITE(17842))}; invoke(t27018, NM(180), SITE(17843), t27019, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_14922, undefined, t27017, uint32_t(3)); });
for (Walk t27020(listed({Value(0.0), Value(1.0)})); t27020.next();) { Value side7_14990 = t27020.now();
(void)({ Value t27021 = (truthy(side7_14990) ? pale2_14957 : dark4_14956); double t27022 = (((truthy(side7_14990) ? 0.2 : 0.17) * clear_14948) * day17_14955); f1653(t27021, t27022, Value(function(w1654, "", 4, {side7_14990, PY_14925, z_14917, z2_14918, box10_14932, right_14933, c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917); });
}
Value soil_14959 = ({ const Value t27023[] = {get(o_14919, NM(1106), SITE(17844)), ground4_14954, Value(0.3)}; call(mixc12_14922, undefined, t27023, uint32_t(3)); });
(void)({ Value t27025 = ({ const Value t27024[] = {soil_14959, BLACK22_14940, Value(0.4)}; call(mixc12_14922, undefined, t27024, uint32_t(3)); }); f1653(t27025, ((0.5 * clear_14948) * day17_14955), Value(function(w1657, "", 4, {c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917); });
(void)f1653(soil_14959, (0.75 * clear_14948), Value(function(w1658, "", 4, {c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917);

(void)({ Value t27027 = ({ const Value t27026[] = {get(o_14919, NM(308), SITE(17845)), BLACK22_14940, Value(0.28)}; call(mixc12_14922, undefined, t27026, uint32_t(3)); }); f1653(t27027, (0.85 * clear_14948), Value(function(w1660, "", 4, {c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917); });
(void)({ Value t27031 = ({ const Value t27028[] = {get(o_14919, NM(308), SITE(17846)), ({ const Value t27029 = L2_14923; ({ const Value t27030[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t27029, NM(180), SITE(17847), t27030, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_14922, undefined, t27028, uint32_t(3)); }); f1653(t27031, ((0.7 * clear_14948) * day17_14955), Value(function(w1661, "", 4, {c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917); });

if (less(z_14917, Value(300.0), 0)) {
{
(void)({ Value t27033 = ({ const Value t27032[] = {get(o_14919, NM(841), SITE(17848)), BLACK22_14940, Value(0.34)}; call(mixc12_14922, undefined, t27032, uint32_t(3)); }); f1653(t27033, (0.7 * clear_14948), Value(function(w1663, "", 4, {o_14919, c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917); });
(void)({ Value t27037 = ({ const Value t27034[] = {get(o_14919, NM(841), SITE(17849)), ({ const Value t27035 = L2_14923; ({ const Value t27036[] = {get(o_14919, NM(162), SITE(17850))}; invoke(t27035, NM(180), SITE(17851), t27036, uint32_t(1)); }); }), Value(0.25)}; call(mixc12_14922, undefined, t27034, uint32_t(3)); }); f1653(t27037, ((0.75 * clear_14948) * day17_14955), Value(function(w1664, "", 4, {o_14919, c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917); });
}
}
if (truthy(({ const Value t27039 = ({ const bool t27038 = less(z_14917, Value(160.0), 0); !t27038 ? Value(t27038) : get(o_14919, NM(1107), SITE(17852)); }); !truthy(t27039) ? t27039 : Value(less(get(L2_14923, NM(223), SITE(17853)), Value(0.1), 1)); }))) {
{ Box* q2_15058 = box(Value(0.0));
for (bool t27040 = false;; t27040 = true) { if (t27040) { q2_15058 = box(q2_15058->v); (q2_15058->v = Value((num(q2_15058->v) + 1.0)));
 } if (!({ Value t27041 = q2_15058->v; less(t27041, lengthOf(get(o_14919, NM(1107), SITE(17854)), SITE(17855)), 0); })) break;
(void)({ Value t27045 = ({ const Value t27042 = L2_14923; ({ const Value t27043[] = {({ Value t27044 = get(o_14919, NM(1107), SITE(17856)); element(t27044, q2_15058->v); })}; invoke(t27042, NM(229), SITE(17857), t27043, uint32_t(1)); }); }); double t27046 = ((0.85 * clear_14948) * num(get(L2_14923, NM(223), SITE(17858)))); f1653(t27045, t27046, Value(function(w1665, "", 4, {o_14919, Value(reinterpret_cast<uint64_t>(q2_15058), 0), c2_14920}, 2)), c2_14920, l_14953, css11_14921, tone3_14938, z_14917); });
} }
}
return undefined;
}
// startAt 46520
Value w1821(const Call& c) { Globals& G = *now_; (void)c;     Value world_16554 = c[0]; Value kind3_16555 = c[1]; Value t29592 = c[2]; if (t29592.undef()) t29592 = Value(object()); const Value t29593 = t29592; needObject(t29593); Value t29594 = get(t29593, NM(1274), SITE(19371)); if (t29594.undef()) t29594 = get(global(NM(39), SITE(19372)), NM(1275), SITE(19373)); Value rnd5_16556 = t29594; Value t29595 = get(t29593, NM(907), SITE(19374)); if (t29595.undef()) t29595 = null; Value now3_16557 = t29595; 
const Value t29596 = listOf(f1818(world_16554, 0.0, 0.0)); Value up6_16558 = element(t29596, 0.0); Value down5_16559 = element(t29596, 1.0); Value a2_16560 = ({ const Value t29597 = up6_16558; !t29597.none() ? t29597 : Value(6.5); }); Value b_16561 = ({ const Value t29598 = down5_16559; !t29598.none() ? t29598 : Value(18.5); });
if (equal(kind3_16555, Value(7.0))) {
(void)(kind3_16555 = Value((1.0 + std::floor((num(call(rnd5_16556, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_16555, Value(1.0)) ? Value((num(a2_16560) - 0.35)) : (equal(kind3_16555, Value(2.0)) ? ({ const Value t29599[] = {a2_16560, Value(12.0), Value(0.42)}; call(G.mix_26, undefined, t29599, uint32_t(3)); }) : (equal(kind3_16555, Value(3.0)) ? Value(12.4) : (equal(kind3_16555, Value(4.0)) ? ({ const Value t29600[] = {Value(12.4), b_16561, Value(0.6)}; call(G.mix_26, undefined, t29600, uint32_t(3)); }) : (equal(kind3_16555, Value(5.0)) ? Value((num(b_16561) - 0.15)) : (equal(kind3_16555, Value(6.0)) ? Value(23.2) : ({ const Value t29603 = now3_16557; !t29603.none() ? t29603 : ({ const Value t29601 = Value(function(w1822, "", 1, {}, 2)); ({ const Value t29602[] = {construct(global(NM(486), SITE(19375)), nullptr, uint32_t(0))}; call(t29601, undefined, t29602, uint32_t(1)); }); }); })))))));
}
// lay2 51141
Value f1928(Value n3_17829, Value z_17830, Box* CASTS_17175, Box* c2_17118, Box* ROW6_17176, Box* L2_17171, Box* SUN2_17173, Box* SOFT7_17174, Box* PX_17150, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17175->v, SITE(21439)))) {
return undefined;
}
Value next3_17831 = ({ const Value t33133 = ({ Value t33132 = G.Z3_1380; element(t33132, add(n3_17829, Value(1.0))); }); !t33133.none() ? t33133 : Value((-1000000000.0)); }); Value far6_17832 = ({ const Value t33134 = CASTS_17175->v; ({ const Value t33135[] = {Value(function(w1929, "", 1, {}, 2))}; invoke(t33134, NM(8), SITE(21440), t33135, uint32_t(1)); }); });
if (truthy(far6_17832)) {
{
(void)({ const Value t33136 = c2_17118->v; invoke(t33136, NM(54), SITE(21441), nullptr, uint32_t(0)); });
(void)({ const Value t33137 = c2_17118->v; invoke(t33137, NM(132), SITE(21442), nullptr, uint32_t(0)); });
Value T5_17836 = get(ROW6_17176->v, NM(38), SITE(21443));
(void)call(T5_17836, undefined, nullptr, uint32_t(0));
(void)({ const Value t33138 = c2_17118->v; invoke(t33138, NM(254), SITE(21444), nullptr, uint32_t(0)); });
}
}
Value N8_17833 = ({ const Value t33139 = CASTS_17175->v; ({ const Value t33140[] = {Value(function(w1930, "", 2, {}, 2)), Value(1.0)}; invoke(t33139, NM(473), SITE(21445), t33140, uint32_t(2)); }); });
(void)({ Value t33153 = c2_17118->v; ({ const Value t33152 = ({ const Value t33141[] = {({ const Value t33142[] = {G.BLACK6_1389, get(L2_17171->v, NM(62), SITE(21446)), Value((0.3 * num(get(L2_17171->v, NM(1288), SITE(21447)))))}; call(G.mixc_1313, undefined, t33142, uint32_t(3)); }), ({ const Value t33143[] = {Value(({ double t33151 = ({ double t33150 = ({ double t33146 = (0.3 + (0.16 * num(get(L2_17171->v, NM(1288), SITE(21448))))); (t33146 * ({ double t33145 = (0.8 * num(get(L2_17171->v, NM(1288), SITE(21449)))); Jmax(t33145, ({ double t33144 = (num(get(L2_17171->v, NM(222), SITE(21450))) * 1.5); Jmin(t33144, (0.25 + (0.75 * num(get(L2_17171->v, NM(222), SITE(21451)))))); })); })); }); (t33150 * num(({ const Value t33147[] = {Value(0.62), Value(1.0), Value(({ Value t33149 = get(SUN2_17173->v, NM(156), SITE(21452)); (num(t33149) / num(({ const Value t33148 = get(get(L2_17171->v, NM(1004), SITE(21453)), NM(11), SITE(21454)); truthy(t33148) ? t33148 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t33147, uint32_t(3)); }))); }); (t33151 * num(get(SOFT7_17174->v, NM(162), SITE(21455)))); })), N8_17833}; call(G.each_240, undefined, t33143, uint32_t(2)); })}; call(G.css_1312, undefined, t33141, uint32_t(2)); }); set(t33153, NM(49), t33152, SITE(21456)); t33152; }); });
{ double e_17839 = 0.0;
for (; less(Value(e_17839), N8_17833, 0); (e_17839 = (e_17839 + 1.0))) {
{
(void)({ const Value t33155 = c2_17118->v; invoke(t33155, NM(132), SITE(21457), nullptr, uint32_t(0)); });
for (Walk t33156(CASTS_17175->v); t33156.next();) { Value o_17840 = t33156.now();
{
Value q2_17841 = ({ Value t33158 = get(o_17840, NM(175), SITE(21458)); element(t33158, (equal(N8_17833, lengthOf(get(o_17840, NM(175), SITE(21461)), SITE(21462))) ? e_17839 : double(i32((({ double t33157 = e_17839; (t33157 * num(lengthOf(get(o_17840, NM(175), SITE(21459)), SITE(21460)))); }) / num(N8_17833))) | i32(0.0)))); });
{ double i_17842 = 0.0;
for (; ({ double t33160 = i_17842; less(Value(t33160), lengthOf(q2_17841, SITE(21463)), 0); }); (void)(i_17842 = (i_17842 + 3.0))) {
{
Value x_17843 = ({ Value t33161 = element(q2_17841, i_17842); f2094(t33161, element(q2_17841, (i_17842 + 2.0)), carX_17145, s2_17141, f3_17139, dz_17131); }); double y_17844 = (({ Value t33162 = element(q2_17841, (i_17842 + 1.0)); f2095(t33162, element(q2_17841, (i_17842 + 2.0)), yh_17147, H0_17144, f3_17139, dz_17131); }) + 0.8);
if (truthy(i_17842)) { (void)({ const Value t33163 = c2_17118->v; ({ const Value t33164[] = {x_17843, Value(y_17844)}; invoke(t33163, NM(138), SITE(21464), t33164, uint32_t(2)); }); });
 } else { (void)({ const Value t33165 = c2_17118->v; ({ const Value t33166[] = {x_17843, Value(y_17844)}; invoke(t33165, NM(139), SITE(21465), t33166, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33167 = c2_17118->v; invoke(t33167, NM(137), SITE(21466), nullptr, uint32_t(0)); });
(void)({ const Value t33168 = n3_17829; set(o_17840, NM(1345), t33168, SITE(21467)); t33168; });
}
}
(void)({ const Value t33169 = c2_17118->v; invoke(t33169, NM(134), SITE(21468), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_17832)) {
(void)({ const Value t33170 = c2_17118->v; invoke(t33170, NM(61), SITE(21469), nullptr, uint32_t(0)); });
}
double k2_17834 = 0.0;
for (Walk t33171(CASTS_17175->v); t33171.next();) { Value q2_17845 = t33171.now();
if (less(get(q2_17845, NM(82), SITE(21470)), next3_17831, 0)) {
(void)({ const Value t33173 = q2_17845; put(CASTS_17175->v, Value(({ const double t33172 = k2_17834; k2_17834 = (t33172 + 1.0); t33172; })), t33173); t33173; });
}
}
(void)({ const double t33174 = k2_17834; set(CASTS_17175->v, NM(7), Value(t33174), SITE(21471)); t33174; });
return undefined;
}
// body3 51242
Value f1934(double q2_17920, Value all6_17921, Box* c2_17118, Value l_17904, double tk_17917, Box* WX_17172, Value name_17905, double blur3_17852, Box* sunX_17156, Box* w_17123) { Globals& G = *now_; if (missing(all6_17921)) all6_17921 = Value(true); 
(void)({ const Value t33421 = c2_17118->v; invoke(t33421, NM(132), SITE(21635), nullptr, uint32_t(0)); });
{ double i_17922 = 0.0;
for (; ({ double t33423 = i_17922; less(Value(t33423), lengthOf(l_17904, SITE(21636)), 0); }); (void)(i_17922 = (i_17922 + 5.0))) {
{
Value T5_17923 = element(l_17904, (i_17922 + 3.0)); double e_17924 = (truthy(q2_17920) ? (tk_17917 * Jmin(2.4, (0.7 + (num(T5_17923) * 0.016)))) : 0.0); Value X_17925 = element(l_17904, (i_17922 + 1.0));
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33424 = WX_17172->v; ({ const Value t33425[] = {X_17925, element(l_17904, (i_17922 + 4.0)), name_17905}; invoke(t33424, NM(411), SITE(21637), t33425, uint32_t(3)); }); }));
}
if (((q2_17920 == 2.0) && less(T5_17923, Value(11.0), 1))) {
{
(void)({ const Value t33426 = c2_17118->v; invoke(t33426, NM(132), SITE(21638), nullptr, uint32_t(0)); });
(void)({ const Value t33427[] = {c2_17118->v, element(l_17904, i_17922), Value((num(X_17925) - ({ double t33428 = (tk_17917 * Jmin(2.4, (0.7 + (num(T5_17923) * 0.016)))); (t33428 * num(f2097(X_17925, sunX_17156, w_17123))); }))), ({ Value t33429 = element(l_17904, (i_17922 + 2.0)); add(t33429, Value(((tk_17917 * Jmin(2.4, (0.7 + (num(T5_17923) * 0.016)))) * 0.45))); }), T5_17923, Value((1.0 + (blur3_17852 / ((num(T5_17923) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33427, uint32_t(6)); });
(void)({ const Value t33430 = c2_17118->v; invoke(t33430, NM(134), SITE(21639), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t33432 = (q2_17920 < 2.0); !t33432 ? Value(t33432) : ({ const Value t33431 = all6_17921; truthy(t33431) ? t33431 : Value(less(T5_17923, Value(11.0), 2)); }); }))) {
(void)({ const Value t33433[] = {c2_17118->v, element(l_17904, i_17922), (truthy(e_17924) ? Value((num(X_17925) - (e_17924 * num(f2097(X_17925, sunX_17156, w_17123))))) : X_17925), (truthy(e_17924) ? add(element(l_17904, (i_17922 + 2.0)), Value((e_17924 * 0.45))) : element(l_17904, (i_17922 + 2.0))), T5_17923, Value((1.0 + (blur3_17852 / ((num(T5_17923) * 0.5) + 4.0))))}; call(G.poly_1424, undefined, t33433, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// put5 51343
Value f1947(Value pick7_17973, Value col_17974, double al_17975, double from3_17976, Box* c2_17118, Value l_17944, Value name_17945, Box* WX_17172, Value line_2_17954, Value move__17953) { Globals& G = *now_; if (missing(from3_17976)) from3_17976 = 0.0; 
if ((al_17975 < 0.02)) {
return undefined;
}
bool any2_17977 = false;
(void)({ const Value t33522 = c2_17118->v; invoke(t33522, NM(132), SITE(21690), nullptr, uint32_t(0)); });
{ double i_17978 = 0.0;
for (; ({ double t33524 = i_17978; less(Value(t33524), lengthOf(l_17944, SITE(21691)), 0); }); (void)(i_17978 = (i_17978 + 5.0))) {
{
Value T5_17979 = element(l_17944, (i_17978 + 3.0));
if (less(T5_17979, Value((28.0 + from3_17976)), 0)) {
continue;
}
Value w2_17980 = ({ const Value t33525[] = {name_17945, element(l_17944, i_17978)}; call(G.workOf_259, undefined, t33525, uint32_t(2)); });
if (!truthy(w2_17980)) {
return undefined;
}
if (truthy(WX_17172->v)) {
(void)(G.BEND_1423 = ({ const Value t33526 = WX_17172->v; ({ const Value t33527[] = {element(l_17944, (i_17978 + 1.0)), element(l_17944, (i_17978 + 4.0)), name_17945}; invoke(t33526, NM(411), SITE(21692), t33527, uint32_t(3)); }); }));
}
for (Walk t33528(({ const Value t33529[] = {w2_17980}; call(pick7_17973, undefined, t33529, uint32_t(1)); })); t33528.next();) { Value q2_17981 = t33528.now();
{
Value X_17982 = element(l_17944, (i_17978 + 1.0)); Value Y2_17983 = element(l_17944, (i_17978 + 2.0));
(void)(any2_17977 = true);
if (equal(get(c2_17118->v, NM(278), SITE(21693)), Value(true))) {
{
(void)({ const Value t33530 = c2_17118->v; ({ const Value t33531[] = {q2_17981, X_17982, Y2_17983, T5_17979, Value(1.0), G.BEND_1423}; invoke(t33530, NM(1311), SITE(21694), t33531, uint32_t(6)); }); });
continue;
}
}
{ double e_17984 = 0.0;
for (; ({ double t33533 = e_17984; less(Value(t33533), lengthOf(q2_17981, SITE(21695)), 0); }); (e_17984 = (e_17984 + 1.0))) {
{
Value y_17985 = element(element(q2_17981, e_17984), 1.0); Value x_17986 = add(X_17982, Value((num(({ Value t33534 = element(element(q2_17981, e_17984), 0.0); add(t33534, Value(((num(G.BEND_1423) * num(y_17985)) * num(y_17985)))); })) * num(T5_17979))));
if (truthy(e_17984)) { (void)({ const Value t33535 = line_2_17954; ({ const Value t33536[] = {c2_17118->v, x_17986, Value((num(Y2_17983) - (num(y_17985) * num(T5_17979))))}; invoke(t33535, NM(272), SITE(21696), t33536, uint32_t(3)); }); });
 } else { (void)({ const Value t33537 = move__17953; ({ const Value t33538[] = {c2_17118->v, x_17986, Value((num(Y2_17983) - (num(y_17985) * num(T5_17979))))}; invoke(t33537, NM(272), SITE(21697), t33538, uint32_t(3)); }); });
 }
}
} }
(void)(any2_17977 = true);
}
}
}
} }
if (any2_17977) {
{
(void)({ Value t33542 = c2_17118->v; ({ const Value t33541 = ({ const Value t33539[] = {col_17974, ({ const Value t33540[] = {Value(al_17975)}; call(G.clamp_25, undefined, t33540, uint32_t(1)); })}; call(G.css_1312, undefined, t33539, uint32_t(2)); }); set(t33542, NM(49), t33541, SITE(21698)); t33541; }); });
(void)({ const Value t33543[] = {Value(function(w1948, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.plain_308, undefined, t33543, uint32_t(1)); });
}
}
return undefined;
}
// dim22 52233
Value f1999(Value q2_18397, Box* L2_17171) { Globals& G = *now_; 
return ({ const Value t34857 = L2_17171->v; ({ const Value t34858[] = {({ const Value t34859[] = {q2_18397}; call(G.hex2_1311, undefined, t34859, uint32_t(1)); })}; invoke(t34857, NM(229), SITE(22471), t34858, uint32_t(1)); }); });
}
// function 52285
Value w2008(const Call& c) { (void)c;   Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18474 = c[0]; Value i_18475 = c[1]; 
return ({ const Value t35114 = c2_17118->v; const Value t35115 = element(t35114, (truthy(i_18475) ? TX(87) : TX(88))); ({ const Value t35116[] = {element(p_18474, 0.0), Value(({ Value t35117 = element(p_18474, 1.0); (num(t35117) - num(element(p_18474, 2.0))); }))}; call(t35115, t35114, t35116, uint32_t(2)); }); });
}
// base9 52761
double f2045(Value X_18657, Value world_17120, Value a2_18624) { 
return ({ double t35562 = Jround(num(({ const Value t35560 = world_17120; ({ const Value t35561[] = {a2_18624}; invoke(t35560, NM(338), SITE(22833), t35561, uint32_t(1)); }); }))); (t35562 + (0.05 * (num(X_18657) - num(a2_18624)))); });
}
// crust 58531
Value f2316(Value K_20302) { Globals& G = *now_; 
const Value t38873 = K_20302; needObject(t38873); Value c2_20303 = get(t38873, NM(99), SITE(24956)); Value css11_20304 = get(t38873, NM(188), SITE(24957)); Value L2_20305 = get(t38873, NM(190), SITE(24958)); Value mixc12_20306 = get(t38873, NM(189), SITE(24959)); Value sd_20307 = get(get(K_20302, NM(90), SITE(24960)), NM(72), SITE(24961)); Value zs_20308 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_20309 = ({ const Value t38874[] = {K_20302, TX(1757)}; call(G.share_1632, undefined, t38874, uint32_t(2)); }); Value land_20310 = get(K_20302, NM(62), SITE(24962)); Value edge5_20311 = ({ const Value t38875[] = {({ const Value t38876 = L2_20305; ({ const Value t38877[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t38876, NM(229), SITE(24963), t38877, uint32_t(1)); }); }), get(L2_20305, NM(62), SITE(24964)), Value(0.3)}; call(mixc12_20306, undefined, t38875, uint32_t(3)); }); Value l_20312 = Value(array());

{ double e_20318 = 0.0;
for (; (e_20318 < 13.0); (e_20318 = (e_20318 + 1.0))) {
{
Value z_20319 = element(zs_20308, e_20318); double G14_20320 = (5.6 + (num(z_20319) * 0.034)); double m3_20321 = ({ Value t38879 = get(K_20302, NM(154), SITE(24965)); (num(t38879) / num(add(z_20319, get(K_20302, NM(249), SITE(24966))))); }); Value xl_20322 = ({ const Value t38880 = K_20302; ({ const Value t38881[] = {get(K_20302, NM(81), SITE(24967)), z_20319}; invoke(t38880, NM(260), SITE(24968), t38881, uint32_t(2)); }); }); double j0_20323 = (std::floor((({ Value t38882 = get(K_20302, NM(81), SITE(24969)); (num(t38882) - (((num(xl_20322) - num(get(get(K_20302, NM(204), SITE(24970)), NM(0), SITE(24971)))) + 20.0) / m3_20321)); }) / G14_20320)) - 1.0); double j1_20324 = (std::ceil((num(({ Value t38883 = get(K_20302, NM(81), SITE(24972)); add(t38883, Value(((num(add(get(K_20302, NM(264), SITE(24973)), Value(20.0))) - num(xl_20322)) / m3_20321))); })) / G14_20320)) + 1.0);
(void)({ const Value t38884 = c2_20303; invoke(t38884, NM(132), SITE(24974), nullptr, uint32_t(0)); });
double any2_20326 = 0.0;
{ double j_20329 = j0_20323;
for (; (j_20329 <= j1_20324); (j_20329 = (j_20329 + 1.0))) {
{
const Value t38887 = listOf(({ double t38886 = e_20318; f2317(t38886, j_20329, z_20319, sd_20307, zs_20308); })); Value X_20330 = element(t38887, 0.0); Value z1_20331 = element(t38887, 1.0);
if ((less(({ const Value t38888[] = {X_20330}; call(on13_20309, undefined, t38888, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_20330) - num(get(K_20302, NM(81), SITE(24975))))) > 1500.0))) {
continue;
}
const Value t38890 = listOf(({ double t38889 = e_20318; f2317(t38889, (j_20329 + 1.0), z_20319, sd_20307, zs_20308); })); Value Xb_20332 = element(t38890, 0.0); Value zb_20333 = element(t38890, 1.0); double G22_20334 = (5.6 + (num(element(zs_20308, (e_20318 + 1.0))) * 0.034)); double k_20335 = Jround(({ double t38891 = (num(X_20330) / G22_20334); (t38891 - (0.5 * double(i32((e_20318 + 1.0)) & i32(1.0)))); })); const Value t38893 = listOf(({ double t38892 = (e_20318 + 1.0); f2317(t38892, k_20335, element(zs_20308, (e_20318 + 1.0)), sd_20307, zs_20308); })); Value Xc_20336 = element(t38893, 0.0); Value zc_20337 = element(t38893, 1.0); Value x_20338 = ({ const Value t38894 = K_20302; ({ const Value t38895[] = {X_20330, z1_20331}; invoke(t38894, NM(260), SITE(24976), t38895, uint32_t(2)); }); }); Value yy_20339 = f2318(X_20330, z1_20331, K_20302, land_20310);
(void)({ const Value t38896 = c2_20303; ({ const Value t38897[] = {({ const Value t38898 = K_20302; ({ const Value t38899[] = {Xb_20332, zb_20333}; invoke(t38898, NM(260), SITE(24977), t38899, uint32_t(2)); }); }), f2318(Xb_20332, zb_20333, K_20302, land_20310)}; invoke(t38896, NM(139), SITE(24978), t38897, uint32_t(2)); }); });
(void)({ const Value t38900 = c2_20303; ({ const Value t38901[] = {x_20338, yy_20339}; invoke(t38900, NM(138), SITE(24979), t38901, uint32_t(2)); }); });
if ((e_20318 < 12.0)) {
(void)({ const Value t38902 = c2_20303; ({ const Value t38903[] = {({ const Value t38904 = K_20302; ({ const Value t38905[] = {Xc_20336, zc_20337}; invoke(t38904, NM(260), SITE(24980), t38905, uint32_t(2)); }); }), f2318(Xc_20336, zc_20337, K_20302, land_20310)}; invoke(t38902, NM(138), SITE(24981), t38903, uint32_t(2)); }); });
}
(void)(any2_20326 = 1.0);
}
} }
if (!truthy(any2_20326)) {
continue;
}
(void)({ const Value t38908 = ({ const Value t38906[] = {edge5_20311, Value(({ double t38907 = (0.5 * (1.0 - (e_20318 / 17.0))); (t38907 * (1.0 - (num(get(K_20302, NM(343), SITE(24982))) * 0.5))); }))}; call(css11_20304, undefined, t38906, uint32_t(2)); }); set(c2_20303, NM(131), t38908, SITE(24983)); t38908; });
(void)({ const double t38909 = Jmax(0.7, (0.12 * m3_20321)); set(c2_20303, NM(135), Value(t38909), SITE(24984)); t38909; });
(void)({ const Value t38910 = c2_20303; invoke(t38910, NM(136), SITE(24985), nullptr, uint32_t(0)); });
}
} }
(void)({ l_20312; undefined; });
return undefined;
}
// corner 63553
Value f2408(Value K_20961, Value P14_20962, double a2_20963, double w_20964, double h4_20965, Value C3_20966, Value D9_20967, Value name_20968, Value s2_20969) { Globals& G = *now_; 
Value L2_20970 = get(K_20961, NM(190), SITE(25750));
(void)({ const Value t40189 = P14_20962; ({ const Value t40190[] = {Value(a2_20963), Value(0.0), Value(w_20964), Value(h4_20965), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t40189, NM(204), SITE(25751), t40190, uint32_t(5)); }); });
(void)({ const Value t40191 = P14_20962; ({ const Value t40192[] = {listed({listed({Value(a2_20963), Value(0.2)}), listed({Value(a2_20963), Value(3.8)}), listed({Value((a2_20963 + w_20964)), Value(3.8)}), listed({Value((a2_20963 + w_20964)), Value(0.2)})}), ({ const Value t40193 = K_20961; ({ const Value t40194[] = {({ const Value t40195 = K_20961; ({ const Value t40196[] = {({ const Value t40197 = L2_20970; ({ const Value t40198[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t40197, NM(229), SITE(25752), t40198, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t40199 = L2_20970; ({ const Value t40200[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t40199, NM(171), SITE(25753), t40200, uint32_t(4)); }); }))))}; invoke(t40195, NM(189), SITE(25754), t40196, uint32_t(3)); }); })}; invoke(t40193, NM(188), SITE(25755), t40194, uint32_t(1)); }); }), Value(false)}; invoke(t40191, NM(203), SITE(25756), t40192, uint32_t(3)); }); });
if (less(get(P14_20962, NM(191), SITE(25757)), Value(4.0), 1)) {
(void)({ const Value t40201[] = {K_20961, P14_20962, Value(function(w2409, "", 2, {s2_20969, Value(w_20964), Value(a2_20963)}, 2))}; call(G.alive_1366, undefined, t40201, uint32_t(3)); });
}
{ double e_20980 = 0.0;
for (; (e_20980 < 4.0); (e_20980 = (e_20980 + 1.0))) {
{
double y_20981 = (4.4 + ((e_20980 * (h4_20965 - 5.4)) / 4.0));
(void)({ const Value t40203 = P14_20962; ({ const Value t40204[] = {Value((a2_20963 - 0.3)), Value(y_20981), Value((w_20964 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t40203, NM(204), SITE(25758), t40204, uint32_t(6)); }); });
(void)({ const Value t40205[] = {K_20961, P14_20962, Value(a2_20963), Value((y_20981 + 0.25)), Value((a2_20963 + w_20964)), Value((y_20981 + 0.25)), Value(Jround((w_20964 * 1.2))), (truthy(double(i32(e_20980) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_20962, NM(191), SITE(25759)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_20980 * 0.3)))}; call(G.bulbs_1765, undefined, t40205, uint32_t(10)); });
}
} }
Value l_20971 = ({ const Value t40206[] = {Value(18.0), Value(function(w2410, "", 1, {Value(a2_20963), Value(w_20964), Value(h4_20965)}, 2))}; call(G.ring_1768, undefined, t40206, uint32_t(2)); });
(void)({ const Value t40207[] = {K_20961, P14_20962, listed({l_20971}), D9_20967, Value(1.8)}; call(G.tube3_1571, undefined, t40207, uint32_t(5)); });
{
double g_20983 = Jmin(2.6, ((w_20964 / num(lengthOf(name_20968, SITE(25760)))) * 1.5)); double b_20984 = (((num(lengthOf(name_20968, SITE(25761))) * g_20983) * 0.44) + 1.6);
(void)({ const Value t40208 = P14_20962; ({ const Value t40209[] = {Value(((a2_20963 + (w_20964 / 2.0)) - (b_20984 / 2.0))), Value(((h4_20965 * 0.62) - (g_20983 * 0.3))), Value(b_20984), Value((g_20983 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t40208, NM(204), SITE(25762), t40209, uint32_t(5)); }); });
(void)({ const Value t40210[] = {K_20961, P14_20962, name_20968, Value((a2_20963 + (w_20964 / 2.0))), Value((h4_20965 * 0.62)), Value(g_20983), C3_20966, ({ const Value t40211[] = {K_20961, s2_20969}; call(G.flick_1573, undefined, t40211, uint32_t(2)); })}; call(G.word_1766, undefined, t40210, uint32_t(8)); });
}
(void)({ const Value t40212[] = {K_20961, P14_20962, Value(function(w2411, "", 2, {Value(a2_20963), Value(h4_20965), Value(w_20964), C3_20966}, 2))}; call(G.alive_1366, undefined, t40212, uint32_t(3)); });
return undefined;
}
// pick 66628
Value w2515(const Call& c) { (void)c;   const Value r_21721 = c.fn->held_()[0]; const double i_21714 = num(c.fn->held_()[1]);  Value l_21736 = c[0]; Value n3_21737 = c[1]; 
return element(l_21736, double(i32(({ Value t41893 = f2513(n3_21737, i_21714); (num(t41893) * num(lengthOf(l_21736, SITE(26849)))); })) | i32(0.0)));
}
// shops 70346
Value f2669(double a2_23006, double w_23007, double h4_23008, double i_22979, Value P14_22976, Value K_22975, Value L2_22982, bool big3_22985, double X_22981) { Globals& G = *now_; if (missing(h4_23008)) h4_23008 = 3.4; 
double n3_23009 = Jmax(2.0, double(i32((w_23007 / 4.6)) | i32(0.0)));
{ double e_23010 = 0.0;
for (; (e_23010 < n3_23009); (e_23010 = (e_23010 + 1.0))) {
{
double x_23011 = (a2_23006 + ((w_23007 * e_23010) / n3_23009)); double ww_23012 = ((w_23007 / n3_23009) - 0.15); Value q2_23013 = ({ Value t44662 = G.NEON3_1911; element(t44662, ({ Value t44661 = G.COLS3_1912; element(t44661, Jmod(double(i32((i_22979 + e_23010)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t44663 = P14_22976; ({ const Value t44664[] = {Value(x_23011), Value(0.0), Value(ww_23012), Value(h4_23008), ({ const Value t44665 = K_22975; ({ const Value t44666[] = {({ const Value t44667 = K_22975; ({ const Value t44668[] = {({ const Value t44669 = L2_22982; ({ const Value t44670[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t44669, NM(229), SITE(28427), t44670, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t44673 = (0.8 * num(get(L2_22982, NM(179), SITE(28428)))); (t44673 * num(({ const Value t44671 = L2_22982; ({ const Value t44672[] = {Value(0.3), Value(0.6)}; invoke(t44671, NM(231), SITE(28429), t44672, uint32_t(2)); }); }))); }))}; invoke(t44667, NM(189), SITE(28430), t44668, uint32_t(3)); }); })}; invoke(t44665, NM(188), SITE(28431), t44666, uint32_t(1)); }); })}; invoke(t44663, NM(204), SITE(28432), t44664, uint32_t(5)); }); });
(void)({ const Value t44674 = P14_22976; ({ const Value t44675[] = {Value(x_23011), Value((h4_23008 - 0.75)), Value(ww_23012), Value(0.75), ({ const Value t44676 = K_22975; ({ const Value t44677[] = {({ const Value t44678 = K_22975; ({ const Value t44679[] = {({ const Value t44680 = L2_22982; ({ const Value t44681[] = {({ const Value t44682 = K_22975; ({ const Value t44683[] = {q2_23013, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t44682, NM(189), SITE(28433), t44683, uint32_t(3)); }); })}; invoke(t44680, NM(229), SITE(28434), t44681, uint32_t(1)); }); }), q2_23013, Value((0.55 * num(get(L2_22982, NM(179), SITE(28435)))))}; invoke(t44678, NM(189), SITE(28436), t44679, uint32_t(3)); }); })}; invoke(t44676, NM(188), SITE(28437), t44677, uint32_t(1)); }); })}; invoke(t44674, NM(204), SITE(28438), t44675, uint32_t(5)); }); });
if (big3_22985) {
{
(void)({ const Value t44684 = P14_22976; ({ const Value t44685[] = {({ Value t44686 = listed({TX(1864), TX(630), TX(1865), TX(1866), TX(1867), TX(1868), TX(1869), TX(1870)}); element(t44686, Jmod(double(i32(((i_22979 * 3.0) + e_23010)) & i32(255.0)), 8.0)); }), Value((x_23011 + (ww_23012 / 2.0))), Value((h4_23008 - 0.58)), Value(0.44), ({ const Value t44687 = K_22975; ({ const Value t44688[] = {G.WHITE13_1982, Value(0.95)}; invoke(t44687, NM(188), SITE(28439), t44688, uint32_t(2)); }); })}; invoke(t44684, NM(60), SITE(28440), t44685, uint32_t(5)); }); });
if (less(({ const Value t44689[] = {Value(i_22979), Value(e_23010), Value(4.0)}; call(G.hash_29, undefined, t44689, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t44690 = K_22975; ({ const Value t44691[] = {Value(((X_22981 + x_23011) + (ww_23012 * 0.5))), Value(60.0), ({ Obj* t44692 = object(3); copyInto(t44692, ({ const Value t44693 = K_22975; ({ const Value t44694[] = {Value(((i_22979 * 5.0) + e_23010))}; invoke(t44693, NM(323), SITE(28441), t44694, uint32_t(1)); }); })); t44692->put(NM(84), (less(({ const Value t44695[] = {Value(i_22979), Value(e_23010), Value(5.0)}; call(G.hash_29, undefined, t44695, uint32_t(3)); }), Value(0.4), 0) ? TX(46) : TX(48))); t44692->put(NM(85), Value((truthy(double(i32(e_23010) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t44692}; })}; invoke(t44690, NM(96), SITE(28442), t44691, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// d 71762
double f2695(double q2_23227, double m3_23214, Value world_23211, Value n3_23199, Value i0_23201, Box* i_23218) { Globals& G = *now_; 
return ((Jmin(q2_23227, 1500.0) * m3_23214) * (0.62 + (0.5 * num(({ const Value t45022[] = {get(world_23211, NM(72), SITE(28675)), add(Value(2520.0), n3_23199), add(i0_23201, i_23218->v)}; call(G.hash_29, undefined, t45022, uint32_t(3)); })))));
}
// function 77939
Value w2794(const Call& c) { (void)c;   const double a2_24106 = num(c.fn->held_()[0]); const double w_24107 = num(c.fn->held_()[1]); const double y_24126 = num(c.fn->held_()[2]);  Value __24128 = c[0]; Value v_24129 = c[1]; 
return listed({listed({Value(((a2_24106 - 0.5) + ((num(v_24129) * (w_24107 + 1.0)) / 16.0))), Value((y_24126 + 0.1))}), listed({Value(((a2_24106 - 0.5) + ((num(v_24129) * (w_24107 + 1.0)) / 16.0))), Value((y_24126 + 0.95))})});
}
// function 78575
Value w2822(const Call& c) { (void)c;   const double x_24442 = num(c.fn->held_()[0]);  Value __24443 = c[0]; Value e_24444 = c[1]; 
return listed({listed({Value(((x_24442 - 0.7) + (num(e_24444) * 0.35))), Value(0.1)}), listed({Value(((x_24442 - 0.7) + (num(e_24444) * 0.35))), Value(2.7)})});
}
// park2 80425
Value f2841(Value K_24618, Value b_24619) { Globals& G = *now_; 
Value sd_24620 = get(get(K_24618, NM(90), SITE(30286)), NM(72), SITE(30287)); double X02_24621 = (num(b_24619) * G.BLOCK_2272); Value mat5_24623 = ({ const Value t48033[] = {K_24618}; call(G.near6_1913, undefined, t48033, uint32_t(1)); });
(void)({ const Value t48034[] = {K_24618, TX(1949), Value(((X02_24621 + 40.0) + (60.0 * num(f2842(1.0, sd_24620, b_24619))))), Value(90.0), Value(double(i32(num(add(sd_24620, b_24619))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48034, uint32_t(5)); });
if (truthy(({ const Value t48036 = ({ const Value t48035[] = {K_24618}; call(G.fair2_2282, undefined, t48035, uint32_t(1)); }); !truthy(t48036) ? t48036 : Value(less(get(get(K_24618, NM(91), SITE(30288)), NM(70), SITE(30289)), Value(17.0), 1)); }))) {
{
(void)({ const Value t48037[] = {K_24618, TX(1950), Value(((X02_24621 + 24.0) + (20.0 * num(f2842(2.0, sd_24620, b_24619))))), Value(96.0), Value(double(i32(num(add(sd_24620, Value((num(b_24619) * 3.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48037, uint32_t(5)); });
(void)({ const Value t48038[] = {K_24618, TX(1950), Value(((X02_24621 + 104.0) + (16.0 * num(f2842(3.0, sd_24620, b_24619))))), Value(98.0), Value(double(i32(num(add(sd_24620, Value((num(b_24619) * 5.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48038, uint32_t(5)); });
(void)({ const Value t48039[] = {K_24618, TX(1951), Value(((X02_24621 + 72.0) + (8.0 * num(f2842(4.0, sd_24620, b_24619))))), Value(84.0), Value(double(i32(num(add(sd_24620, Value((num(b_24619) * 7.0))))) & i32(4095.0)))}; call(G.small6_2281, undefined, t48039, uint32_t(5)); });
}
}
double z_24624 = 63.0; double m3_24625 = ({ Value t48040 = get(K_24618, NM(154), SITE(30290)); (num(t48040) / num(add(Value(z_24624), get(K_24618, NM(249), SITE(30291))))); }); Value P14_24626 = ({ const Value t48041[] = {K_24618, ({ const Value t48042 = K_24618; ({ const Value t48043[] = {Value(X02_24621), Value(z_24624)}; invoke(t48042, NM(260), SITE(30292), t48043, uint32_t(2)); }); }), add(({ const Value t48044 = K_24618; ({ const Value t48045[] = {({ const Value t48046 = get(K_24618, NM(90), SITE(30293)); ({ const Value t48047[] = {Value((X02_24621 + 72.0))}; invoke(t48046, NM(338), SITE(30294), t48047, uint32_t(1)); }); }), Value(z_24624)}; invoke(t48044, NM(261), SITE(30295), t48045, uint32_t(2)); }); }), Value(1.0)), Value(m3_24625), ({ const Value t48048 = K_24618; ({ const Value t48049[] = {get(K_24618, NM(195), SITE(30296)), Value(0.6)}; invoke(t48048, NM(188), SITE(30297), t48049, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t48041, uint32_t(5)); });
(void)({ const double t48050 = 0.9; set(get(K_24618, NM(99), SITE(30298)), NM(135), Value(t48050), SITE(30299)); t48050; });
double n3_24627 = 24.0; Value l_24628 = Value(array()); Value u_24629 = Value(array());
{ double e_24631 = 0.0;
for (; (e_24631 <= n3_24627); (e_24631 = (e_24631 + 1.0))) {
{
double x_24632 = (4.0 + (({ double t48052 = (G.BLOCK_2272 - 8.0); (t48052 * e_24631); }) / n3_24627));
(void)({ const Value t48053 = l_24628; ({ const Value t48054[] = {listed({Value(x_24632), Value((0.75 + (0.12 * std::sin((e_24631 * 1.7)))))})}; invoke(t48053, NM(5), SITE(30300), t48054, uint32_t(1)); }); });
(void)({ const Value t48055 = u_24629; ({ const Value t48056[] = {listed({Value(x_24632), Value(0.0)})}; invoke(t48055, NM(5), SITE(30301), t48056, uint32_t(1)); }); });
}
} }
(void)({ const Value t48057 = P14_24626; ({ const Value t48058[] = {({ Arr* t48059 = array(2); spread(t48059, l_24628); spread(t48059, ({ const Value t48060 = u_24629; invoke(t48060, NM(177), SITE(30302), nullptr, uint32_t(0)); })); Value{t48059}; }), ({ const Value t48061[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_24623, undefined, t48061, uint32_t(1)); })}; invoke(t48057, NM(203), SITE(30303), t48058, uint32_t(2)); }); });
(void)({ const Value t48062 = P14_24626; ({ const Value t48063[] = {listed({l_24628}), ({ const Value t48064[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_24623, undefined, t48064, uint32_t(1)); }), Value(1.4)}; invoke(t48062, NM(205), SITE(30304), t48063, uint32_t(3)); }); });
{ double e_24633 = 0.0;
for (; (e_24633 < 19.0); (e_24633 = (e_24633 + 1.0))) {
{
double x_24634 = (6.0 + (134.0 * num(({ const Value t48066[] = {sd_24620, b_24619, Value((e_24633 + 9.0))}; call(G.hash_29, undefined, t48066, uint32_t(3)); })))); Value k_24635 = ({ const Value t48067[] = {sd_24620, b_24619, Value((e_24633 + 30.0))}; call(G.hash_29, undefined, t48067, uint32_t(3)); });
(void)({ double t48069 = (less(k_24635, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_24635)))); double t48070 = double(i32(num(add(Value((e_24633 * 5.0)), b_24619))) & i32(1023.0)); Value t48071 = ({ const Value t48068[] = {G.LEAF3_2269}; call(mat5_24623, undefined, t48068, uint32_t(1)); }); f2761(K_24618, P14_24626, Value(x_24634), Value(t48069), Value(t48070), t48071, (less(k_24635, Value(0.16), 0) ? TX(1952) : (less(k_24635, Value(0.7), 0) ? TX(1905) : TX(1906)))); });
}
} }
if (truthy(({ const Value t48072[] = {K_24618}; call(G.fair2_2282, undefined, t48072, uint32_t(1)); }))) {
{ double e_24636 = 0.0;
for (; (e_24636 < 14.0); (e_24636 = (e_24636 + 1.0))) {
{
double a2_24637 = ((X02_24621 + 8.0) + (128.0 * num(({ const Value t48074[] = {sd_24620, b_24619, Value((e_24636 + 50.0))}; call(G.hash_29, undefined, t48074, uint32_t(3)); })))); double v_24638 = (Jmod(({ double t48077 = ({ Value t48076 = get(K_24618, NM(94), SITE(30305)); (num(t48076) * num(add(Value(1.0), ({ const Value t48075[] = {Value(e_24636), b_24619}; call(G.hash_29, undefined, t48075, uint32_t(2)); })))); }); (t48077 + (40.0 * e_24636)); }), 60.0) - 30.0); double go4_24639 = Jmod(e_24636, 3.0);
(void)({ const Value t48078 = K_24618; ({ const Value t48079[] = {Value((a2_24637 + (truthy(go4_24639) ? (v_24638 * (truthy(double(i32(e_24636) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t48080 = object(6); copyInto(t48080, ({ const Value t48081 = K_24618; ({ const Value t48082[] = {Value(double(i32(({ double t48083 = (num(b_24619) * 9.0); (t48083 + e_24636); })) & i32(4095.0)))}; invoke(t48081, NM(323), SITE(30306), t48082, uint32_t(1)); }); })); t48080->put(NM(85), Value((truthy(double(i32(e_24636) & i32(1.0))) ? 1.0 : (-1.0)))); t48080->put(NM(79), (truthy(go4_24639) ? Value(({ Value t48084 = get(K_24618, NM(94), SITE(30307)); (num(t48084) * (4.0 + Jmod(e_24636, 3.0))); })) : ({ 0.0; undefined; }))); t48080->put(NM(84), (truthy(go4_24639) ? ({ 0.0; undefined; }) : TX(847))); t48080->put(NM(512), (truthy(go4_24639) ? ({ 0.0; undefined; }) : TX(1025))); t48080->put(NM(115), Value(((Jmod(e_24636, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t48080}; })}; invoke(t48078, NM(96), SITE(30308), t48079, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t48085 = P14_24626; ({ const Value t48086[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t48087[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24623, undefined, t48087, uint32_t(1)); }), Value(1.6)}; invoke(t48085, NM(205), SITE(30309), t48086, uint32_t(3)); }); });
(void)({ const Value t48088 = P14_24626; ({ const Value t48089[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t48090[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_24623, undefined, t48090, uint32_t(1)); }), Value(1.4)}; invoke(t48088, NM(205), SITE(30310), t48089, uint32_t(3)); }); });
(void)({ const Value t48091 = P14_24626; ({ const Value t48092[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t48093[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_24623, undefined, t48093, uint32_t(1)); })}; invoke(t48091, NM(204), SITE(30311), t48092, uint32_t(5)); }); });
(void)({ const Value t48094 = P14_24626; ({ const Value t48095[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_24626, NM(196), SITE(30312)), Value(1.2)}; invoke(t48094, NM(205), SITE(30313), t48095, uint32_t(3)); }); });
(void)({ const Value t48096 = P14_24626; ({ const Value t48097[] = {TX(1953), Value(97.1), Value(1.35), Value(0.7)}; invoke(t48096, NM(60), SITE(30314), t48097, uint32_t(4)); }); });
return undefined;
}
// x 83415
Value f2907(double i_25110, Value PX_25093, double i0_25098, double dx_25097, Value z_25087) { 
return ({ const Value t49159[] = {Value(((i0_25098 + i_25110) * dx_25097)), z_25087}; call(PX_25093, undefined, t49159, uint32_t(2)); });
}
// house4 83646
Value f2927(Value B8_25284, double w_25285, double h4_25286, double sd_25287, bool rock2_25288, Value n3_25289) { Globals& G = *now_; if (missing(n3_25289)) n3_25289 = Value(0.0); 
Value st4_25291 = ({ Value t49530 = listed({element(G.STONE3_2364, 0.0), element(G.STONE3_2364, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t49530, double(i32((num(f2928(1.0, sd_25287)) * 6.0)) | i32(0.0))); }); Value what_25292 = ({ const Value t49531[] = {G.SHOPS2_2435, n3_25289}; call(G.nameAt_2390, undefined, t49531, uint32_t(2)); }); double a2_25293 = ((-w_25285) / 2.0); double g_25294 = 4.1; Value tint4_25295 = ({ Value t49532 = listed({G.WARM17_2357, G.WARM17_2357, G.COOL_2358, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t49532, double(i32((num(f2928(3.0, sd_25287)) * 4.0)) | i32(0.0))); }); Value sign4_25296 = ({ Value t49533 = listed({G.TEAL_2360, G.ROSE_2359, G.AMBER_2361, G.WARM17_2357, G.VIOLET_2362, G.COOL_2358}); element(t49533, double(i32((num(f2928(4.0, sd_25287)) * 6.0)) | i32(0.0))); }); double floors2_25297 = Jround(((h4_25286 - g_25294) / 3.3));
if (less(f2928(5.0, sd_25287), Value(0.3), 0)) {
(void)({ const Value t49534 = B8_25284; ({ const Value t49535[] = {listed({listed({Value(a2_25293), Value(0.0)}), listed({Value(a2_25293), Value((h4_25286 - 3.0))}), listed({Value(a2_25293), Value(h4_25286), Value((a2_25293 + 3.0)), Value(h4_25286)}), listed({Value(((-a2_25293) - 3.0)), Value(h4_25286)}), listed({Value((-a2_25293)), Value(h4_25286), Value((-a2_25293)), Value((h4_25286 - 3.0))}), listed({Value((-a2_25293)), Value(0.0)})}), st4_25291}; invoke(t49534, NM(203), SITE(31346), t49535, uint32_t(2)); }); });
} else {
(void)({ const Value t49536 = B8_25284; ({ const Value t49537[] = {Value(a2_25293), Value(0.0), Value(w_25285), Value(h4_25286), st4_25291}; invoke(t49536, NM(204), SITE(31347), t49537, uint32_t(5)); }); });
}
(void)({ const Value t49538 = B8_25284; ({ const Value t49539[] = {Value((a2_25293 + 0.5)), Value(0.35), Value((w_25285 - 1.0)), Value((g_25294 - 1.0)), ({ const Value t49540 = B8_25284; ({ const Value t49541[] = {tint4_25295, Value(1.0), Value(0.42)}; invoke(t49540, NM(171), SITE(31348), t49541, uint32_t(3)); }); }), Value(0.6)}; invoke(t49538, NM(204), SITE(31349), t49539, uint32_t(6)); }); });
{ double e_25299 = 0.0;
for (; (e_25299 < 3.0); (e_25299 = (e_25299 + 1.0))) {
{
double y_25300 = (0.75 + (e_25299 * 0.72)); double X02_25301 = (a2_25293 + 1.0); double n4_25302 = std::floor(((w_25285 * 0.42) / 0.42));
(void)({ const Value t49543 = B8_25284; ({ const Value t49544[] = {Value(X02_25301), Value((y_25300 - 0.1)), Value((n4_25302 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t49543, NM(204), SITE(31350), t49544, uint32_t(6)); }); });
{ double i_25303 = 0.0;
for (; (i_25303 < n4_25302); (i_25303 = (i_25303 + 1.0))) {
{
if (less(({ const Value t49546[] = {Value(sd_25287), Value(81.0), Value(i_25303), Value(e_25299)}; call(G.hash_29, undefined, t49546, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_25304 = ({ Value t49548 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t49548, double(i32((num(({ const Value t49547[] = {Value(sd_25287), Value(82.0), Value(i_25303), Value(e_25299)}; call(G.hash_29, undefined, t49547, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t49549 = B8_25284; ({ const Value t49550[] = {Value(((X02_25301 + (i_25303 * 0.42)) + 0.04)), Value(y_25300), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t49551[] = {Value(sd_25287), Value(83.0), Value(i_25303), Value(e_25299)}; call(G.hash_29, undefined, t49551, uint32_t(4)); }))))), (truthy(get(B8_25284, NM(86), SITE(31351))) ? ({ const Value t49552[] = {listed({Value(((num(element(q2_25304, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_25304, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_25304, 2.0)) * 0.55) + 10.0))})}; call(G.css32_2437, undefined, t49552, uint32_t(1)); }) : q2_25304), Value(0.0)}; invoke(t49549, NM(204), SITE(31352), t49550, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t49553 = B8_25284; ({ const Value t49554[] = {Value((w_25285 * 0.08)), Value(0.35), Value((w_25285 * 0.22)), Value(1.05), (truthy(get(B8_25284, NM(86), SITE(31353))) ? ({ const Value t49555[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_2437, undefined, t49555, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t49553, NM(204), SITE(31354), t49554, uint32_t(6)); }); });
{ double i_25305 = 0.0;
for (; (i_25305 < 4.0); (i_25305 = (i_25305 + 1.0))) {
{
double x_25306 = ((a2_25293 + 1.5) + ((i_25305 * (w_25285 - 3.0)) / 3.0));
(void)({ const Value t49557 = B8_25284; ({ const Value t49558[] = {listed({listed({Value(x_25306), Value((g_25294 - 0.7))}), listed({Value(x_25306), Value((g_25294 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t49557, NM(195), SITE(31355), t49558, uint32_t(3)); }); });
(void)({ const Value t49559 = B8_25284; ({ const Value t49560[] = {Value(x_25306), Value((g_25294 - 1.4)), Value(0.22), ({ const Value t49561 = B8_25284; ({ const Value t49562[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t49561, NM(171), SITE(31356), t49562, uint32_t(3)); }); })}; invoke(t49559, NM(207), SITE(31357), t49560, uint32_t(4)); }); });
if (truthy(get(B8_25284, NM(86), SITE(31358)))) {
(void)({ const Value t49563 = B8_25284; ({ const Value t49564[] = {Value(x_25306), Value((g_25294 - 1.4)), Value(2.2), tint4_25295, Value(0.5)}; invoke(t49563, NM(280), SITE(31359), t49564, uint32_t(5)); }); });
}
}
} }
{ double x_25307 = (a2_25293 + 0.5);
for (; (x_25307 <= ((-a2_25293) - 0.4)); (void)(x_25307 = (x_25307 + ((w_25285 - 1.0) / 4.0)))) {
(void)({ const Value t49566 = B8_25284; ({ const Value t49567[] = {listed({listed({Value(x_25307), Value(0.35)}), listed({Value(x_25307), Value((g_25294 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t49566, NM(195), SITE(31360), t49567, uint32_t(3)); }); });
} }
(void)({ const Value t49568 = B8_25284; ({ const Value t49569[] = {Value(((-a2_25293) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t49570 = B8_25284; ({ const Value t49571[] = {tint4_25295, Value(1.0), Value(0.5)}; invoke(t49570, NM(171), SITE(31361), t49571, uint32_t(3)); }); }), Value(0.7)}; invoke(t49568, NM(204), SITE(31362), t49569, uint32_t(6)); }); });
(void)({ const Value t49572 = B8_25284; ({ const Value t49573[] = {Value(a2_25293), Value((g_25294 - 0.7)), Value(w_25285), Value(0.75), (less(f2928(6.0, sd_25287), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t49574 = sign4_25296; ({ const Value t49575[] = {Value(function(w2929, "", 1, {}, 2))}; invoke(t49574, NM(41), SITE(31363), t49575, uint32_t(1)); }); })), Value(0.4)}; invoke(t49572, NM(204), SITE(31364), t49573, uint32_t(6)); }); });
(void)({ const Value t49576 = B8_25284; ({ const Value t49577[] = {what_25292, Value((a2_25293 + (w_25285 * 0.36))), Value((g_25294 - 0.55)), Value(0.66), (truthy(get(B8_25284, NM(86), SITE(31366))) ? ({ const Value t49578 = sign4_25296; ({ const Value t49579[] = {Value(function(w2930, "", 1, {}, 2))}; invoke(t49578, NM(41), SITE(31365), t49579, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t49576, NM(60), SITE(31367), t49577, uint32_t(5)); }); });
if (less(f2928(7.0, sd_25287), Value(0.5), 0)) {
(void)({ const Value t49580 = B8_25284; ({ const Value t49581[] = {listed({listed({Value((a2_25293 + 0.3)), Value((g_25294 - 0.7))}), listed({Value(((a2_25293 - 0.2) + 0.3)), Value((g_25294 - 1.4))}), listed({Value((a2_25293 + (w_25285 * 0.62))), Value((g_25294 - 1.4))}), listed({Value((a2_25293 + (w_25285 * 0.6))), Value((g_25294 - 0.7))})}), ({ Value t49582 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t49582, double(i32((num(f2928(8.0, sd_25287)) * 3.0)) | i32(0.0))); })}; invoke(t49580, NM(203), SITE(31368), t49581, uint32_t(2)); }); });
}
{ double f3_25310 = 0.0;
for (; (f3_25310 < floors2_25297); (f3_25310 = (f3_25310 + 1.0))) {
{
double y_25311 = ((g_25294 + 0.5) + (f3_25310 * 3.3)); Value k_25312 = f2928((20.0 + f3_25310), sd_25287);
(void)({ const Value t49584 = B8_25284; ({ const Value t49585[] = {Value((a2_25293 + 0.5)), Value(((-a2_25293) - 0.5)), Value(y_25311), Value((y_25311 + 2.7)), Value((2.2 + (1.2 * num(f2928(9.0, sd_25287))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_25287 + (f3_25310 * 5.0))), Value((rock2_25288 ? 0.72 : 0.56))}; invoke(t49584, NM(1568), SITE(31369), t49585, uint32_t(10)); }); });
if (less(k_25312, Value(0.62), 0)) {
{
double X_25313 = (a2_25293 + (w_25285 * (0.06 + (0.3 * num(f2928((30.0 + f3_25310), sd_25287)))))); double W6_25314 = (w_25285 * (0.3 + (0.4 * num(f2928((40.0 + f3_25310), sd_25287)))));
(void)({ const Value t49586 = B8_25284; ({ const Value t49587[] = {Value(X_25313), Value((y_25311 - 0.35)), Value(W6_25314), Value(0.22), element(G.STONE3_2364, 2.0), Value(0.5)}; invoke(t49586, NM(204), SITE(31370), t49587, uint32_t(6)); }); });
(void)({ const Value t49588 = B8_25284; ({ const Value t49589[] = {listed({listed({Value(X_25313), Value((y_25311 + 0.65))}), listed({Value((X_25313 + W6_25314)), Value((y_25311 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t49588, NM(195), SITE(31371), t49589, uint32_t(3)); }); });
{ double e_25315 = 0.0;
for (; (e_25315 <= W6_25314); (void)(e_25315 = (e_25315 + 0.5))) {
(void)({ const Value t49591 = B8_25284; ({ const Value t49592[] = {listed({listed({Value((X_25313 + e_25315)), Value((y_25311 - 0.2))}), listed({Value((X_25313 + e_25315)), Value((y_25311 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t49591, NM(195), SITE(31372), t49592, uint32_t(4)); }); });
} }
if (less(k_25312, Value(0.34), 0)) {
(void)({ const Value t49593 = B8_25284; ({ const Value t49594[] = {Value((X_25313 + 0.1)), Value((y_25311 - 0.15)), Value((W6_25314 * 0.6)), Value(0.8), Value((sd_25287 + f3_25310))}; invoke(t49593, NM(25), SITE(31373), t49594, uint32_t(5)); }); });
} else {
if (less(k_25312, Value(0.5), 0)) {
{
(void)({ const Value t49595 = B8_25284; ({ const Value t49596[] = {listed({listed({Value((X_25313 + 0.3)), Value((y_25311 + 1.5))}), listed({Value(((X_25313 + W6_25314) - 0.3)), Value((y_25311 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t49595, NM(195), SITE(31374), t49596, uint32_t(3)); }); });
{ double e_25316 = 0.0;
for (; (e_25316 < ((W6_25314 / 0.7) - 1.0)); (e_25316 = (e_25316 + 1.0))) {
{
Value q2_25317 = ({ Value t49599 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t49599, double(i32((num(({ const Value t49598[] = {Value(sd_25287), Value(84.0), Value(e_25316), Value(f3_25310)}; call(G.hash_29, undefined, t49598, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t49600 = B8_25284; ({ const Value t49601[] = {Value(((X_25313 + 0.5) + (e_25316 * 0.7))), Value((y_25311 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_25316) & i32(1.0))))), q2_25317, Value(0.0)}; invoke(t49600, NM(204), SITE(31375), t49601, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f2928(10.0, sd_25287), Value(0.6), 0)) {
(void)({ const Value t49602 = B8_25284; ({ const Value t49603[] = {Value(a2_25293), Value(h4_25286), Value(w_25285), Value(1.5), Value(sd_25287)}; invoke(t49602, NM(25), SITE(31376), t49603, uint32_t(5)); }); });
} else {
{
(void)({ const Value t49604 = B8_25284; ({ const Value t49605[] = {Value((a2_25293 + 1.0)), Value(h4_25286), Value(2.0), Value(1.4), element(G.METAL2_2365, 0.0)}; invoke(t49604, NM(204), SITE(31377), t49605, uint32_t(5)); }); });
(void)({ const Value t49606 = B8_25284; ({ const Value t49607[] = {listed({listed({Value(((-a2_25293) - 2.0)), Value(h4_25286)}), listed({Value(((-a2_25293) - 2.0)), Value((h4_25286 + 4.0))})}), null}; invoke(t49606, NM(195), SITE(31378), t49607, uint32_t(2)); }); });
}
}
if (less(f2928(11.0, sd_25287), Value(0.4), 0)) {
{
(void)({ const Value t49608 = B8_25284; ({ const Value t49609[] = {Value(((-a2_25293) - 1.1)), Value((g_25294 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_25286 - g_25294) - 2.0))), (truthy(get(B8_25284, NM(86), SITE(31380))) ? ({ const Value t49610[] = {({ const Value t49611 = sign4_25296; ({ const Value t49612[] = {Value(function(w2931, "", 1, {}, 2))}; invoke(t49611, NM(41), SITE(31379), t49612, uint32_t(1)); }); })}; call(G.css32_2437, undefined, t49610, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t49608, NM(204), SITE(31381), t49609, uint32_t(6)); }); });
{ double e_25319 = 0.0;
for (; (e_25319 < 3.0); (e_25319 = (e_25319 + 1.0))) {
(void)({ const Value t49614 = B8_25284; ({ const Value t49615[] = {Value(((-a2_25293) - 0.7)), Value(((g_25294 + 1.7) + (e_25319 * 1.4))), Value(0.26), ({ const Value t49616 = B8_25284; ({ const Value t49617[] = {sign4_25296, Value(1.0), Value(0.7)}; invoke(t49616, NM(171), SITE(31382), t49617, uint32_t(3)); }); })}; invoke(t49614, NM(207), SITE(31383), t49615, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B8_25284, NM(86), SITE(31384)))) {
(void)({ const Value t49618 = B8_25284; ({ const Value t49619[] = {Value(0.0), Value(0.4), Value((w_25285 * 0.6)), tint4_25295, Value(0.22)}; invoke(t49618, NM(280), SITE(31385), t49619, uint32_t(5)); }); });
}
return undefined;
}
// PX 84942
Value w3075(const Call& c) { (void)c;     Value X_26156 = c[0]; 
return X_26156;
}
// lockPanels 86074
Value f3148(Value q2_26770) { Globals& G = *now_; 
Value l_26771 = Value(array());
{ Box* i_26772 = box(Value(0.0));
for (bool t53016 = false;; t53016 = true) { if (t53016) { i_26772 = box(i_26772->v); (i_26772->v = Value((num(i_26772->v) + 1.0)));
 } if (!({ Value t53017 = i_26772->v; less(t53017, get(q2_26770, NM(1548), SITE(33426)), 0); })) break;
{
Value x02_26773 = ({ Value t53018 = get(q2_26770, NM(1547), SITE(33427)); element(t53018, i_26772->v); }); Value x12_26774 = ({ Value t53019 = get(q2_26770, NM(1547), SITE(33428)); element(t53019, add(i_26772->v, Value(1.0))); }); double n3_26775 = Jround(({ double t53020 = (num(x12_26774) - num(x02_26773)); (t53020 / G.P12_2488); })); double W6_26776 = ((num(x12_26774) - num(x02_26773)) / n3_26775);
{ double j_26777 = 0.0;
for (; (j_26777 < n3_26775); (j_26777 = (j_26777 + 1.0))) {
{
Value k_26778 = ({ const Value t53022[] = {q2_26770, i_26772->v, Value(j_26777)}; call(G.panelAt_2503, undefined, t53022, uint32_t(3)); }); double raw_26779 = ({ double t53029 = Jmod(num(({ Value t53025 = ({ Value t53024 = ({ const Value t53023[] = {q2_26770}; call(G.sum2_2504, undefined, t53023, uint32_t(1)); }); add(t53024, Value((num(i_26772->v) * 5.0))); }); add(t53025, Value(j_26777)); })), 8.0); (t53029 + (!equal(k_26778, TX(2024)) ? 0.0 : (equal(({ Value t53027; t53027 = ({ const Value t53028 = get(q2_26770, NM(1546), SITE(33430)); if (t53028.none()) goto L53026; get(t53028, NM(9), SITE(33431)); }); L53026: t53027; }), TX(1639)) ? 8.0 : (less(get(q2_26770, NM(77), SITE(33429)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_26780 = num((equal(k_26778, TX(2025)) ? i_26772->v : Value(((equal(k_26778, TX(2024)) || equal(k_26778, TX(2044))) ? raw_26779 : (equal(k_26778, TX(2049)) ? Jmod(raw_26779, 2.0) : (equal(k_26778, TX(2048)) ? Jmod(raw_26779, 5.0) : 0.0))))));
(void)({ const Value t53030 = l_26771; ({ const Value t53031[] = {made(SHAPE(492), {i_26772->v, Value(j_26777), add(x02_26773, Value(((j_26777 + 0.5) * W6_26776))), Value(W6_26776), k_26778, glue({k_26778, TX(470), Value(sd_26780)}), Value(function(w3149, "paint", 1, {k_26778, Value(sd_26780), q2_26770, Value(reinterpret_cast<uint64_t>(i_26772), 0)}, 2))})}; invoke(t53030, NM(5), SITE(33432), t53031, uint32_t(1)); }); });
}
} }
}
} }
return l_26771;
}
// poles 90186
Value f3362(Value K_28352) { Globals& G = *now_; 
const Value t56655 = K_28352; needObject(t56655); Value PX_28353 = get(t56655, NM(260), SITE(35433)); Value PY_28354 = get(t56655, NM(261), SITE(35434)); Value f3_28355 = get(t56655, NM(154), SITE(35435)); Value dz_28356 = get(t56655, NM(249), SITE(35436)); Value world_28357 = get(t56655, NM(90), SITE(35437)); Value c2_28358 = get(t56655, NM(99), SITE(35438)); Value z_28359 = add(get(K_28352, NM(1359), SITE(35439)), Value(3.2)); double m3_28360 = (num(f3_28355) / num(add(z_28359, dz_28356))); double G14_28361 = 31.0; double a2_28362 = std::floor(((num(get(K_28352, NM(88), SITE(35440))) - 40.0) / G14_28361)); double b_28363 = std::ceil((num(add(get(K_28352, NM(89), SITE(35441)), Value(40.0))) / G14_28361)); Value f__28364 = ({ const Value t56656[] = {K_28352}; call(G.near6_1913, undefined, t56656, uint32_t(1)); }); Value wire2_28365 = ({ const Value t56657 = K_28352; ({ const Value t56658[] = {get(K_28352, NM(195), SITE(35442)), Value(0.62)}; invoke(t56657, NM(188), SITE(35443), t56658, uint32_t(2)); }); });
{ Box* i_28369 = box(Value(a2_28362));
for (bool t56659 = false;; t56659 = true) { if (t56659) { i_28369 = box(i_28369->v); (i_28369->v = Value((num(i_28369->v) + 1.0)));
 } if (!less(i_28369->v, Value(b_28363), 2)) break;
{
double X_28370 = ((num(i_28369->v) * G14_28361) + 4.0);
if (!truthy(f3363(X_28370, K_28352))) {
continue;
}
Value P14_28371 = ({ const Value t56660[] = {K_28352, ({ const Value t56661[] = {Value(X_28370), z_28359}; call(PX_28353, undefined, t56661, uint32_t(2)); }), ({ const Value t56662[] = {({ const Value t56663 = world_28357; ({ const Value t56664[] = {Value(X_28370)}; invoke(t56663, NM(338), SITE(35444), t56664, uint32_t(1)); }); }), z_28359}; call(PY_28354, undefined, t56662, uint32_t(2)); }), Value(m3_28360)}; call(G.pen5_2630, undefined, t56660, uint32_t(4)); }); Value q2_28373 = ({ const Value t56665[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__28364, undefined, t56665, uint32_t(1)); }); double H5_28374 = 10.4;
if (truthy(f3363((X_28370 + G14_28361), K_28352))) {
{
Value l_28376 = Value(array()); double dy_28377 = ({ Value t56670 = ({ const Value t56666 = world_28357; ({ const Value t56667[] = {Value((X_28370 + G14_28361))}; invoke(t56666, NM(338), SITE(35445), t56667, uint32_t(1)); }); }); (num(t56670) - num(({ const Value t56668 = world_28357; ({ const Value t56669[] = {Value(X_28370)}; invoke(t56668, NM(338), SITE(35446), t56669, uint32_t(1)); }); }))); });
for (Walk t56671(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t56671.next();) { const Value t56672 = listOf(t56671.now()); Value h4_28378 = element(t56672, 0.0); Value sag_28379 = element(t56672, 1.0);
{
Value w_28380 = Value(array());
{ double e_28381 = 0.0;
for (; (e_28381 <= 6.0); (e_28381 = (e_28381 + 1.0))) {
{
double u_28382 = (e_28381 / 6.0);
(void)({ const Value t56674 = w_28380; ({ const Value t56675[] = {listed({Value((u_28382 * G14_28361)), Value(({ Value t56676 = add(h4_28378, Value((dy_28377 * u_28382))); (num(t56676) - (((num(sag_28379) * 4.0) * u_28382) * (1.0 - u_28382))); }))})}; invoke(t56674, NM(5), SITE(35447), t56675, uint32_t(1)); }); });
}
} }
(void)({ const Value t56677 = l_28376; ({ const Value t56678[] = {w_28380}; invoke(t56677, NM(5), SITE(35448), t56678, uint32_t(1)); }); });
}
}
(void)({ const Value t56679 = P14_28371; ({ const Value t56680[] = {l_28376, wire2_28365, Value(0.9)}; invoke(t56679, NM(205), SITE(35449), t56680, uint32_t(3)); }); });
if (less(f3364(1.0, world_28357, i_28369), Value(0.7), 0)) {
(void)({ const Value t56681 = P14_28371; ({ const Value t56682[] = {listed({listed({listed({Value((G14_28361 * 0.3)), Value((6.6 + (dy_28377 * 0.3)))}), listed({Value((G14_28361 * 0.34)), Value(5.2)}), listed({Value((G14_28361 * 0.42)), Value(4.4)})})}), wire2_28365, Value(0.7)}; invoke(t56681, NM(205), SITE(35450), t56682, uint32_t(3)); }); });
}
}
}
(void)({ const Value t56683 = P14_28371; ({ const Value t56684[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H5_28374)}), listed({Value(0.11), Value(H5_28374)}), listed({Value(0.17), Value(0.0)})}), q2_28373}; invoke(t56683, NM(203), SITE(35451), t56684, uint32_t(2)); }); });
(void)({ const Value t56685 = P14_28371; ({ const Value t56686[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t56687[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__28364, undefined, t56687, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_28360)))}; invoke(t56685, NM(205), SITE(35452), t56686, uint32_t(3)); }); });
if (less(f3364(2.0, world_28357, i_28369), Value(0.55), 0)) {
{
(void)({ const Value t56688 = P14_28371; ({ const Value t56689[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t56690[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__28364, undefined, t56690, uint32_t(1)); })}; invoke(t56688, NM(204), SITE(35453), t56689, uint32_t(5)); }); });
(void)({ const Value t56691 = P14_28371; ({ const Value t56692[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t56693[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__28364, undefined, t56693, uint32_t(1)); })}; invoke(t56691, NM(204), SITE(35454), t56692, uint32_t(5)); }); });
}
}
(void)({ const Value t56694 = P14_28371; ({ const Value t56695[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t56696[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__28364, undefined, t56696, uint32_t(1)); }), Value(false)}; invoke(t56694, NM(204), SITE(35455), t56695, uint32_t(6)); }); });
if (less(f3364(3.0, world_28357, i_28369), Value(0.4), 0)) {
(void)({ const Value t56697[] = {K_28352, P14_28371, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t56698[] = {listed({TX(2119), TX(2120), TX(2121), TX(2122), TX(2123), TX(2124)}), f3364(4.0, world_28357, i_28369)}; call(G.pickOf2_2694, undefined, t56698, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(521), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate2_2645, undefined, t56697, uint32_t(9)); });
}
if (less(f3364(5.0, world_28357, i_28369), Value(0.6), 0)) {
{
(void)({ const Value t56699 = P14_28371; ({ const Value t56700[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_28373, Value(1.4)}; invoke(t56699, NM(205), SITE(35456), t56700, uint32_t(3)); }); });
if (less(({ const Value t56701[] = {K_28352}; call(G.eve3_2639, undefined, t56701, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t56702[] = {K_28352, ({ const Value t56703 = P14_28371; ({ const Value t56704[] = {Value(1.2)}; invoke(t56703, NM(76), SITE(35457), t56704, uint32_t(1)); }); }), ({ const Value t56705 = P14_28371; ({ const Value t56706[] = {Value(5.6)}; invoke(t56705, NM(198), SITE(35458), t56706, uint32_t(1)); }); }), Value((3.0 * m3_28360)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t56707[] = {K_28352}; call(G.eve3_2639, undefined, t56707, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t56702, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// function 90292
Value w3369(const Call& c) { (void)c;     Value q3_28440 = c[0]; 
return Value(((equal(get(q3_28440, NM(351), SITE(35586)), TX(1768)) || equal(get(q3_28440, NM(351), SITE(35587)), TX(2064))) ? 1.0 : 0.0));
}
// templehall 90980
Value f3425(Value K_28817, Value i_28818, Value T4_28819) { Globals& G = *now_; 
Value P14_28820 = ({ const Value t57979[] = {K_28817, T4_28819}; call(G.at6_2743, undefined, t57979, uint32_t(2)); }); Value s2_28821 = get(i_28818, NM(72), SITE(36092)); double w_28822 = (20.0 + (8.0 * num(({ const Value t57980 = T4_28819; ({ const Value t57981[] = {Value(1.0)}; invoke(t57980, NM(97), SITE(36093), t57981, uint32_t(1)); }); }))));
(void)({ const Value t57982[] = {K_28817, P14_28820, listed({listed({Value(((-w_28822) * 0.82)), Value(11.0), TX(2103)}), listed({Value((w_28822 * 0.8)), Value(10.0), TX(2150)}), listed({Value((w_28822 * 1.02)), Value(8.0), TX(2111)})}), s2_28821}; call(G.trees_2748, undefined, t57982, uint32_t(4)); });
(void)f3385(K_28817, P14_28820, 0.0, w_28822, made(SHAPE(537), {s2_28821, Value(less(({ const Value t57983 = T4_28819; ({ const Value t57984[] = {Value(2.0)}; invoke(t57983, NM(97), SITE(36094), t57984, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t57986 = listed({TX(2171), TX(2172), TX(2173), TX(2174)}); element(t57986, ({ const Value t57985[] = {s2_28821, Value(4.0)}; call(G.mod2_2693, undefined, t57985, uint32_t(2)); })); })}));
for (Walk t57987(listed({Value(((-w_28822) * 0.56)), Value((w_28822 * 0.56))})); t57987.next();) { Value a2_28824 = t57987.now();
(void)({ const Value t57988[] = {K_28817, P14_28820, a2_28824, Value(2.4)}; call(G.lantern_2737, undefined, t57988, uint32_t(4)); });
}
(void)f3426(K_28817, P14_28820, ((-w_28822) * 0.98), s2_28821);
Value t_28823 = ({ const Value t57989[] = {K_28817}; call(G.hourOf_2628, undefined, t57989, uint32_t(1)); });
if ((less(t_28823, Value(6.0), 1) && less(t_28823, Value(18.0), 0))) {
(void)({ const Value t57990[] = {K_28817, add(get(i_28818, NM(81), SITE(36095)), Value(3.0)), Value((num(get(i_28818, NM(74), SITE(36096))) - 0.4)), Value(3.0), s2_28821, Value((w_28822 * 0.6))}; call(G.crowd_2745, undefined, t57990, uint32_t(6)); });
}
return undefined;
}
Value w3425(const Call& c) { (void)c;  return Value(f3425(c[0], c[1], c[2])); }
// walls 95277
Value f3510(Value c2_29493, double W6_29494, double H5_29495, double k_29496, double k2_29497, Value m3_29498, double ox_29499, double oy_29500) { 
Value d_29501 = get(({ const Value t59686 = c2_29493; ({ const Value t59687[] = {Value(0.0), Value(0.0), Value(W6_29494), Value(H5_29495)}; invoke(t59686, NM(1009), SITE(36968), t59687, uint32_t(4)); }); }), NM(594), SITE(36969)); double step3_29502 = Jmax(1.0, Jround(((k_29496 * num(m3_29498)) * 0.5))); double foot7_29503 = std::floor(Jmin((H5_29495 - 1.0), Jround((oy_29500 * k2_29497)))); Value top2_29504 = Value(array()); Value out7_29505 = Value(array());
{ double x_29511 = 0.0;
for (; (x_29511 < W6_29494); (void)(x_29511 = (x_29511 + step3_29502))) {
{
double y_29512 = 0.0;
while (((y_29512 < foot7_29503) && less(element(d_29501, ((({ double t59689 = (y_29512 * W6_29494); (t59689 + x_29511); }) * 4.0) + 3.0)), Value(200.0), 0))) {
(y_29512 = (y_29512 + 1.0));
}
double full_29513 = 0.0;
{ double e_29515 = y_29512;
for (; (e_29515 < foot7_29503); (void)(e_29515 = (e_29515 + 4.0))) {
if (less(element(d_29501, ((({ double t59691 = (e_29515 * W6_29494); (t59691 + x_29511); }) * 4.0) + 3.0)), Value(200.0), 1)) {
(full_29513 = (full_29513 + 1.0));
}
} }
bool solid3_29514 = ({ double t59692 = (full_29513 * 4.0); (t59692 > ((foot7_29503 - y_29512) * 0.8)); });
(void)({ const Value t59693 = top2_29504; ({ const Value t59694[] = {Value((solid3_29514 ? (((foot7_29503 - y_29512) / k2_29497) / num(m3_29498)) : 0.0))}; invoke(t59693, NM(5), SITE(36970), t59694, uint32_t(1)); }); });
}
} }
Value raw_29506 = ({ const Value t59695 = top2_29504; invoke(t59695, NM(187), SITE(36971), nullptr, uint32_t(0)); }); double n3_29507 = Jmax(2.0, Jround((((2.6 * k_29496) * num(m3_29498)) / step3_29502))); Value low9_29508 = ({ const Value t59696 = top2_29504; ({ const Value t59697[] = {Value(function(w3511, "", 2, {Value(n3_29507), top2_29504}, 2))}; invoke(t59696, NM(41), SITE(36972), t59697, uint32_t(1)); }); });
{ double i_29520 = 0.0;
for (; ({ double t59699 = i_29520; less(Value(t59699), lengthOf(top2_29504, SITE(36973)), 0); }); (i_29520 = (i_29520 + 1.0))) {
{
double v_29521 = 0.0;
{ double e_29522 = Jmax(0.0, ((i_29520 - n3_29507) + 1.0));
for (; ({ double t59701 = e_29522; (t59701 <= i_29520); }); (e_29522 = (e_29522 + 1.0))) {
(void)(v_29521 = ({ double t59702 = v_29521; Jmax(t59702, num(element(low9_29508, e_29522))); }));
} }
(void)({ double t59704 = i_29520; ({ const double t59703 = v_29521; put(top2_29504, Value(t59704), Value(t59703)); t59703; }); });
}
} }
Value thin2_29509 = Value(array());
{ double i_29523 = 0.0;
for (; ({ double t59706 = i_29523; less(Value(t59706), lengthOf(raw_29506, SITE(36974)), 0); }); (i_29523 = (i_29523 + 1.0))) {
if ((less(element(raw_29506, i_29523), Value(3.5), 1) && less(element(top2_29504, i_29523), Value(2.0), 0))) {
{
double e_29524 = i_29523;
while (((({ double t59707 = (e_29524 + 1.0); less(Value(t59707), lengthOf(raw_29506, SITE(36975)), 0); }) && less(element(raw_29506, (e_29524 + 1.0)), Value(3.5), 1)) && less(element(top2_29504, (e_29524 + 1.0)), Value(2.0), 0))) {
(e_29524 = (e_29524 + 1.0));
}
(void)({ const Value t59708 = thin2_29509; ({ const Value t59709[] = {listed({Value(((((((({ double t59710 = i_29523; (t59710 + e_29524); }) + 1.0) / 2.0) * step3_29502) / k_29496) - ox_29499) / num(m3_29498))), ({ const Value t59711 = global(NM(39), SITE(36976)); ({ Arr* t59712 = array(1); spread(t59712, ({ const Value t59713 = raw_29506; ({ const Value t59714[] = {Value(i_29523), Value((e_29524 + 1.0))}; invoke(t59713, NM(187), SITE(36977), t59714, uint32_t(2)); }); })); const Value t59712r = invoke(t59711, NM(252), SITE(36978), t59712->a, uint32_t(t59712->n)); keep(t59712); t59712r; }); })})}; invoke(t59708, NM(5), SITE(36979), t59709, uint32_t(1)); }); });
(void)(i_29523 = e_29524);
}
}
} }
(void)({ const Value t59716 = made(SHAPE(548), {Value(((-ox_29499) / num(m3_29498))), Value(((step3_29502 / k_29496) / num(m3_29498))), ({ const Value t59715 = top2_29504; invoke(t59715, NM(187), SITE(36980), nullptr, uint32_t(0)); }), thin2_29509}); set(out7_29505, NM(377), t59716, SITE(36981)); t59716; });

{ double i_29539 = 1.0;
for (; ({ double t59718 = i_29539; less(Value(t59718), lengthOf(top2_29504, SITE(36982)), 0); }); (i_29539 = (i_29539 + 1.0))) {
for (Walk t59719(listed({Value(1.0), Value((-1.0))})); t59719.next();) { Value s2_29540 = t59719.now();
{
Value a2_29541 = (less(s2_29540, Value(0.0), 1) ? element(top2_29504, (i_29539 - 1.0)) : element(top2_29504, i_29539)); Value b_29542 = (less(s2_29540, Value(0.0), 1) ? element(top2_29504, i_29539) : element(top2_29504, (i_29539 - 1.0)));
if ((((num(b_29542) - num(a2_29541)) < 1.6) || less(b_29542, Value(2.5), 0))) {
continue;
}
double x_29543 = Jmin((W6_29494 - 1.0), Jmax(0.0, ((less(s2_29540, Value(0.0), 1) ? (i_29539 + 1.0) : (i_29539 - 2.0)) * step3_29502)));
Value up6_29544 = f3512(x_29543, s2_29540, 3.4, (num(b_29542) * 0.85), k_29496, m3_29498, k2_29497, foot7_29503, W6_29494, d_29501);
if (truthy(f3513(up6_29544))) {
continue;
}
Value l0_29546 = f3512(x_29543, s2_29540, 0.7, 2.5, k_29496, m3_29498, k2_29497, foot7_29503, W6_29494, d_29501); Value low10_29548 = (truthy(({ const bool t59728 = !truthy(up6_29544); t59728 ? Value(t59728) : ({ const Value t59727 = ({ const Value t59721 = l0_29546; !truthy(t59721) ? t59721 : Value(({ Value t59720 = f3514(l0_29546); less(t59720, add(f3514(up6_29544), Value(20.0)), 1); })); }); !truthy(t59727) ? t59727 : Value((({ Value t59726 = ({ const Value t59722 = global(NM(39), SITE(36983)); ({ Arr* t59723 = array(1); spread(t59723, l0_29546); const Value t59723r = invoke(t59722, NM(252), SITE(36984), t59723->a, uint32_t(t59723->n)); keep(t59723); t59723r; }); }); (num(t59726) - num(({ const Value t59724 = global(NM(39), SITE(36985)); ({ Arr* t59725 = array(1); spread(t59725, l0_29546); const Value t59725r = invoke(t59724, NM(251), SITE(36986), t59725->a, uint32_t(t59725->n)); keep(t59725); t59725r; }); }))); }) < 90.0)); }); })) ? l0_29546 : up6_29544);
if (truthy(low10_29548)) {
(void)({ const Value t59729 = out7_29505; ({ const Value t59730[] = {listed({Value(((((i_29539 * step3_29502) / k_29496) - ox_29499) / num(m3_29498))), b_29542, ({ const Value t59731 = up6_29544; truthy(t59731) ? t59731 : low10_29548; }), s2_29540, low10_29548})}; invoke(t59729, NM(5), SITE(36987), t59730, uint32_t(1)); }); });
}
}
}
} }
return out7_29505;
}
// cut3 95926
Value f3538(Value s2_29671, Value p_29659) { Globals& G = *now_; 
Value lo_29672 = Value(1000000000.0); Value hi_29673 = Value((-1000000000.0));
{ double i_29674 = 0.0;
for (; ({ double t59982 = i_29674; less(Value(t59982), lengthOf(p_29659, SITE(37098)), 0); }); (i_29674 = (i_29674 + 1.0))) {
{
Value q2_29675 = element(p_29659, i_29674); Value r_29676 = element(p_29659, ({ double t59983 = (i_29674 + 1.0); Jmod(t59983, num(lengthOf(p_29659, SITE(37099)))); })); double d_29677 = ({ Value t59984 = element(r_29676, 0.0); (num(t59984) - num(element(q2_29675, 0.0))); });
if ((std::fabs(d_29677) < 0.000001)) {
{
if ((std::fabs((num(element(q2_29675, 0.0)) - num(s2_29671))) < 0.002)) {
{
(void)(lo_29672 = ({ const Value t59985[] = {lo_29672, element(q2_29675, 1.0), element(r_29676, 1.0)}; call(G.min10_2909, undefined, t59985, uint32_t(3)); }));
(void)(hi_29673 = ({ const Value t59986[] = {hi_29673, element(q2_29675, 1.0), element(r_29676, 1.0)}; call(G.max10_2910, undefined, t59986, uint32_t(3)); }));
}
}
continue;
}
}
double u_29678 = ((num(s2_29671) - num(element(q2_29675, 0.0))) / d_29677);
if (((u_29678 < (-0.000001)) || (u_29678 > (1.0 + 0.000001)))) {
continue;
}
Value o_29679 = ({ Value t59988 = element(q2_29675, 1.0); add(t59988, Value((({ Value t59987 = element(r_29676, 1.0); (num(t59987) - num(element(q2_29675, 1.0))); }) * u_29678))); });
(void)(lo_29672 = ({ const Value t59989[] = {lo_29672, o_29679}; call(G.min10_2909, undefined, t59989, uint32_t(2)); }));
(void)(hi_29673 = ({ const Value t59990[] = {hi_29673, o_29679}; call(G.max10_2910, undefined, t59990, uint32_t(2)); }));
}
} }
return (({ Value t59991 = hi_29673; less(t59991, lo_29672, 3); }) ? listed({lo_29672, hi_29673}) : null);
}
// atCut 98207
Value f3599(Value a2_30133, Value b_30134, Value cut3_30120, Value c0_30121, Value c1_30122) { Globals& G = *now_; 
return ({ const Value t61219 = cut3_30120; !truthy(t61219) ? t61219 : Value(((less(({ const Value t61215[] = {Value((num(element(a2_30133, 0.0)) - num(c0_30121)))}; call(G.abs10_2978, undefined, t61215, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61216[] = {Value((num(element(b_30134, 0.0)) - num(c0_30121)))}; call(G.abs10_2978, undefined, t61216, uint32_t(1)); }), Value(0.001), 0)) || (less(({ const Value t61217[] = {Value((num(element(a2_30133, 0.0)) - num(c1_30122)))}; call(G.abs10_2978, undefined, t61217, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61218[] = {Value((num(element(b_30134, 0.0)) - num(c1_30122)))}; call(G.abs10_2978, undefined, t61218, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 98381
Value w3656(const Call& c) { (void)c;   Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_30411 = c[0]; Value y_30412 = c[1]; Value b2_30413 = c[2]; 
return listed({Value((num(b2_30413) - num(B8_30149->v))), Value((num(y_30412) * 1.3))});
}
// function 98476
Value w3681(const Call& c) { (void)c;   const Value p_30505 = c.fn->held_()[0];  const Value t61644 = listOf(c[0]); Value q2_30506 = element(t61644, 0.0); Value close3_30507 = element(t61644, 2.0); 
return ({ const Value t61646 = ({ const Value t61645 = close3_30507; !truthy(t61645) ? t61645 : get(q2_30506, NM(1220), SITE(38524)); }); !truthy(t61646) ? t61646 : Value((f3676(p_30505, q2_30506) < 0.7)); });
}
// function 101779
Value w3816(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_31411 = c.fn->held_()[0]; const Value from3_31407 = c.fn->held_()[1]; const Value len_31406 = c.fn->held_()[2]; const Value turn4_31415 = c.fn->held_()[3]; const Value W6_31403 = c.fn->held_()[4]; const double reach5_31414 = num(c.fn->held_()[5]); const Value X_31404 = c.fn->held_()[6];  Value y_31438 = c[0]; 
return Value(({ Value t63054 = f3814(y_31438, 1.0, from3_31407, len_31406, corner4_31411, turn4_31415, W6_31403, reach5_31414, X_31404); Jmax(num(t63054), (truthy(corner4_31411) ? ({ Value t63053 = ({ const Value t63051[] = {corner4_31411, y_31438}; call(G.round8_3151, undefined, t63051, uint32_t(2)); }); (num(t63053) * num(({ const Value t63052 = get(corner4_31411, NM(459), SITE(39420)); !t63052.none() ? t63052 : element(element(get(corner4_31411, NM(6), SITE(39421)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// function 101894
Value w3846(const Call& c) { (void)c;   const Value b_31604 = c.fn->held_()[0];  Value v_31606 = c[0]; Value e_31607 = c[1]; 
return Value((num(element(b_31604, e_31607)) - num(v_31606)));
}
// top2 102177
Value f3899(double m4_31864, Value Ol_31799, Value len_31791) { Globals& G = *now_; 
return element(({ const Value t64152 = Ol_31799; ({ const Value t64153[] = {({ const Value t64154[] = {Value((num(len_31791) - m4_31864)), Value(1.0), Value((num(len_31791) - 1.0))}; call(G.clamp_25, undefined, t64154, uint32_t(3)); })}; invoke(t64152, NM(6), SITE(40049), t64153, uint32_t(1)); }); }), 0.0);
}
// function 102347
Value w3928(const Call& c) { (void)c;   const double g_32070 = num(c.fn->held_()[0]);  Value t_32071 = c[0]; 
return Value(((-num(t_32071)) / g_32070));
}
// face4 102356
Value w3934(const Call& c) { Globals& G = *now_; (void)c;   const Value open10_32013 = c.fn->held_()[0]; const Value E2_31780 = c.fn->held_()[1]; const Value len_31791 = c.fn->held_()[2]; const Value side7_31779 = c.fn->held_()[3]; Box* trim_31782 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value bay4_31999 = c.fn->held_()[5]; const Value Hd_31808 = c.fn->held_()[6]; const double zH_31810 = num(c.fn->held_()[7]); const Value uH_31815 = c.fn->held_()[8]; const Value pz_32010 = c.fn->held_()[9]; const Value py2_32011 = c.fn->held_()[10]; const Value V3_31827 = c.fn->held_()[11]; const double tw_31795 = num(c.fn->held_()[12]); const double kE_31797 = num(c.fn->held_()[13]); const double S37_31785 = num(c.fn->held_()[14]); const double sideY_31794 = num(c.fn->held_()[15]); const double th_31796 = num(c.fn->held_()[16]); const double TT_31787 = num(c.fn->held_()[17]); const double kS_31793 = num(c.fn->held_()[18]);  Value a2_32079 = c[0]; Value b_32080 = c[1]; Value c__32081 = c[2]; Value d_32082 = c[3]; Value na_32083 = c[4]; Value nb_32084 = c[5]; Value nc_32085 = c[6]; Value nd_32086 = c[7]; Value sx_32087 = c[8]; 
Value N8_32088 = ({ const Value t64308[] = {listed({({ Value t64311 = ({ Value t64310 = ({ Value t64309 = element(na_32083, 0.0); add(t64309, element(nb_32084, 0.0)); }); add(t64310, element(nc_32085, 0.0)); }); add(t64311, element(nd_32086, 0.0)); }), ({ Value t64314 = ({ Value t64313 = ({ Value t64312 = element(na_32083, 1.0); add(t64312, element(nb_32084, 1.0)); }); add(t64313, element(nc_32085, 1.0)); }); add(t64314, element(nd_32086, 1.0)); }), ({ Value t64317 = ({ Value t64316 = ({ Value t64315 = element(na_32083, 2.0); add(t64315, element(nb_32084, 2.0)); }); add(t64316, element(nc_32085, 2.0)); }); add(t64317, element(nd_32086, 2.0)); })})}; call(G.norm_3156, undefined, t64308, uint32_t(1)); }); double s2_32089 = std::fabs(num(element(N8_32088, 0.0))); double back5_32090 = (-num(element(N8_32088, 2.0))); Value fore2_32091 = element(N8_32088, 2.0); double y_32092 = (num(({ Value t64320 = ({ Value t64319 = ({ Value t64318 = element(a2_32079, 1.0); add(t64318, element(b_32080, 1.0)); }); add(t64319, element(c__32081, 1.0)); }); add(t64320, element(d_32082, 1.0)); })) / 4.0); Value free4_32093 = ({ const Value t64323 = ({ const Value t64321 = lengthOf(open10_32013, SITE(40117)); !truthy(t64321) ? t64321 : Value((s2_32089 > 0.35)); }); !truthy(t64323) ? t64323 : f3932((num(({ Value t64322 = element(a2_32079, 2.0); add(t64322, element(c__32081, 2.0)); })) / 2.0), y_32092, open10_32013); });
double k_32094 = 0.0; Value f3_32095 = undefined; double mode_32096 = 0.0;
double zm_32097 = (num(({ Value t64324 = element(a2_32079, 2.0); add(t64324, element(c__32081, 2.0)); })) / 2.0); Value g_32098 = get(E2_31780, NM(1691), SITE(40118)); double turn4_32099 = (truthy(({ const Value t64338 = ({ const Value t64337 = ({ const Value t64336 = ({ const Value t64335 = ({ const Value t64334 = g_32098; !truthy(t64334) ? t64334 : Value(less(Value(zm_32097), element(({ const Value t64332 = get(g_32098, NM(6), SITE(40122)); ({ const Value t64333[] = {Value((-1.0))}; invoke(t64332, NM(6), SITE(40123), t64333, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t64335) ? t64335 : Value(less(Value(y_32092), element(get(g_32098, NM(33), SITE(40124)), 0.0), 1)); }); !truthy(t64336) ? t64336 : Value(less(Value(y_32092), element(get(g_32098, NM(33), SITE(40125)), 1.0), 0)); }); !truthy(t64337) ? t64337 : Value(less(element(N8_32088, 1.0), Value(0.92), 0)); }); !truthy(t64338) ? t64338 : Value(less(fore2_32091, Value(0.5), 0)); })) ? ((({ double t64331 = std::fabs(({ Value t64329 = ({ const Value t64325[] = {get(g_32098, NM(6), SITE(40119)), Value(({ Value t64326 = element(a2_32079, 2.0); Jmax(num(t64326), num(element(c__32081, 2.0))); }))}; call(G.line4_3155, undefined, t64325, uint32_t(2)); }); (num(t64329) - num(({ const Value t64327[] = {get(g_32098, NM(6), SITE(40120)), Value(({ Value t64328 = element(a2_32079, 2.0); Jmin(num(t64328), num(element(c__32081, 2.0))); }))}; call(G.line4_3155, undefined, t64327, uint32_t(2)); }))); })); (t64331 > (std::fabs(({ Value t64330 = element(a2_32079, 2.0); (num(t64330) - num(element(c__32081, 2.0))); })) * 0.85)); }) || less(Value(zm_32097), element(element(get(g_32098, NM(6), SITE(40121)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn4_32099)) {
{
(void)(f3_32095 = ((turn4_32099 == 1.0) ? Value(function(w3935, "", 1, {Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787)}, 2)) : Value(function(w3936, "", 1, {Value(kS_31793), Value(S37_31785), Value(sideY_31794), Value(TT_31787)}, 2))));
(void)(mode_32096 = ((turn4_32099 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t64339 = free4_32093; !truthy(t64339) ? t64339 : Value((s2_32089 > Jmax(back5_32090, num(fore2_32091)))); }))) {
{
(void)(k_32094 = (({ Value t64340 = get(free4_32093, NM(0), SITE(40126)); less(t64340, Value((num(len_31791) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_32095 = Value(function(w3937, "f3", 0, {}, 2)));
}
} else {
if ((((s2_32089 > Jmax(back5_32090, num(fore2_32091))) && (s2_32089 > 0.35)) && !f3930((num(({ Value t64341 = element(a2_32079, 2.0); add(t64341, element(c__32081, 2.0)); })) / 2.0), y_32092, pz_32010, py2_32011))) {
(void)(f3_32095 = Value(function(w3938, "f3", 1, {Value(kS_31793), Value(S37_31785), Value(sideY_31794), Value(TT_31787)}, 2)));
} else {
if (less(Value(back5_32090), (less(Value(y_32092), add(({ const Value t64343 = get(E2_31780, NM(625), SITE(40128)); truthy(t64343) ? t64343 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t64342 = get(E2_31780, NM(607), SITE(40127)); truthy(t64342) ? t64342 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_32095 = Value(function(w3939, "f3", 1, {Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787)}, 2)));
(void)(mode_32096 = 1.0);
}
} else {
if ((less(fore2_32091, Value((less(Value(y_32092), add(({ const Value t64344 = get(E2_31780, NM(625), SITE(40129)); truthy(t64344) ? t64344 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_32091, Value((num(element(N8_32088, 1.0)) * 0.9)), 1) || less(Value(y_32092), add(({ const Value t64345 = get(E2_31780, NM(625), SITE(40130)); truthy(t64345) ? t64345 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_32095 = Value(function(w3940, "f3", 1, {Value(tw_31795), Value(kE_31797), Value(S37_31785), Value(sideY_31794), Value(th_31796), Value(TT_31787)}, 2)));
(void)(mode_32096 = 2.0);
}
} else {
{
(void)(k_32094 = (truthy(({ const Value t64352 = ({ const Value t64350 = get(side7_31779, NM(240), SITE(40133)); !truthy(t64350) ? t64350 : Value((y_32092 < (num(({ const Value t64349 = get(E2_31780, NM(625), SITE(40134)); truthy(t64349) ? t64349 : Value(90.0); })) * 0.62))); }); truthy(t64352) ? t64352 : Value(less(Value(y_32092), ({ const Value t64351 = get(E2_31780, NM(230), SITE(40135)); truthy(t64351) ? t64351 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t64348 = trim_31782->v; !truthy(t64348) ? t64348 : Value(less(Value(y_32092), ({ const Value t64347 = ({ const Value t64346 = get(E2_31780, NM(472), SITE(40131)); truthy(t64346) ? t64346 : get(E2_31780, NM(625), SITE(40132)); }); truthy(t64347) ? t64347 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32095 = Value(function(w3941, "f3", 0, {}, 2)));
if (truthy(({ const Value t64358 = ({ const Value t64355 = bay4_31999; !truthy(t64355) ? t64355 : Value(({ double t64354 = (num(({ Value t64353 = element(a2_32079, 2.0); add(t64353, element(c__32081, 2.0)); })) / 2.0); (t64354 > (num(element(bay4_31999, 0.0)) - 2.0)); })); }); !truthy(t64358) ? t64358 : Value(({ double t64357 = (num(({ Value t64356 = element(a2_32079, 2.0); add(t64356, element(c__32081, 2.0)); })) / 2.0); less(Value(t64357), element(bay4_31999, 1.0), 0); })); }))) {
(void)(k_32094 = 4.0);
}
if (truthy(({ const Value t64363 = ({ const Value t64359 = Hd_31808; !truthy(t64359) ? t64359 : Value((k_32094 < 3.0)); }); !truthy(t64363) ? t64363 : Value((({ Value t64360 = element(a2_32079, 2.0); Value t64361 = element(b_32080, 2.0); Value t64362 = element(c__32081, 2.0); Jmin(Jmin(Jmin(num(t64360), num(t64361)), num(t64362)), num(element(d_32082, 2.0))); }) > (zH_31810 - 4.0))); }))) {
{
(void)(k_32094 = (truthy(({ const Value t64365 = trim_31782->v; !truthy(t64365) ? t64365 : Value(less(Value(y_32092), ({ const Value t64364 = get(E2_31780, NM(472), SITE(40136)); truthy(t64364) ? t64364 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32095 = uH_31815);
}
}
}
}
}
}
}
}
(void)({ sx_32087; undefined; });
Value T4_32100 = listed({listed({a2_32079, na_32083}), listed({b_32080, nb_32084}), listed({c__32081, nc_32085}), listed({a2_32079, na_32083}), listed({c__32081, nc_32085}), listed({d_32082, nd_32086})});
for (Walk t64366((less(sx_32087, Value(0.0), 1) ? T4_32100 : ({ const Value t64368 = T4_32100; invoke(t64368, NM(177), SITE(40137), nullptr, uint32_t(0)); }))); t64366.next();) { const Value t64367 = listOf(t64366.now()); Value p_32106 = element(t64367, 0.0); Value q2_32107 = element(t64367, 1.0);
(void)({ Value t64370 = ({ const Value t64369[] = {p_32106}; call(f3_32095, undefined, t64369, uint32_t(1)); }); double t64371 = k_32094; f3917(p_32106, t64370, Value(t64371), mode_32096, q2_32107, V3_31827, len_31791); });
}
return undefined;
}
// function 102674
Value w4012(const Call& c) { (void)c;   const Value liftH_31821 = c.fn->held_()[0]; const double d_32510 = num(c.fn->held_()[1]);  Value x_32511 = c[0]; 
return ({ const Value t64581[] = {x_32511, Value((d_32510 + 14.0))}; call(liftH_31821, undefined, t64581, uint32_t(2)); });
}
// folk2 103266
Value f4049(Value P14_32639, Value x_32640, Value y_32641, double s2_32642, Value coat3_32643, Value skin2_32644, Value hair_32645, Value face4_32646) { Globals& G = *now_; if (missing(s2_32642)) s2_32642 = 1.0; if (missing(coat3_32643)) coat3_32643 = TX(2304); if (missing(skin2_32644)) skin2_32644 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_32645)) hair_32645 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face4_32646)) face4_32646 = Value(false); 
if (truthy(get(get(P14_32639, NM(80), SITE(40373)), NM(514), SITE(40374)))) {
return undefined;
}
Value d_32647 = glue({TX(2295), ({ const Value t64912[] = {Value((num(x_32640) - (22.0 * s2_32642)))}; call(G.N4_3159, undefined, t64912, uint32_t(1)); }), TX(25), ({ const Value t64913[] = {Value((num(y_32641) - (38.0 * s2_32642)))}; call(G.N4_3159, undefined, t64913, uint32_t(1)); }), TX(2312), ({ const Value t64914[] = {Value((num(x_32640) - (23.0 * s2_32642)))}; call(G.N4_3159, undefined, t64914, uint32_t(1)); }), TX(25), ({ const Value t64915[] = {Value((num(y_32641) - (20.0 * s2_32642)))}; call(G.N4_3159, undefined, t64915, uint32_t(1)); }), TX(183), ({ const Value t64916[] = {Value((num(x_32640) - (12.0 * s2_32642)))}; call(G.N4_3159, undefined, t64916, uint32_t(1)); }), TX(25), ({ const Value t64917[] = {Value((num(y_32641) - (16.0 * s2_32642)))}; call(G.N4_3159, undefined, t64917, uint32_t(1)); }), TX(183), x_32640, TX(25), ({ const Value t64918[] = {Value((num(y_32641) - (15.0 * s2_32642)))}; call(G.N4_3159, undefined, t64918, uint32_t(1)); }), TX(2312), ({ const Value t64919[] = {add(x_32640, Value((12.0 * s2_32642)))}; call(G.N4_3159, undefined, t64919, uint32_t(1)); }), TX(25), ({ const Value t64920[] = {Value((num(y_32641) - (16.0 * s2_32642)))}; call(G.N4_3159, undefined, t64920, uint32_t(1)); }), TX(183), ({ const Value t64921[] = {add(x_32640, Value((23.0 * s2_32642)))}; call(G.N4_3159, undefined, t64921, uint32_t(1)); }), TX(25), ({ const Value t64922[] = {Value((num(y_32641) - (20.0 * s2_32642)))}; call(G.N4_3159, undefined, t64922, uint32_t(1)); }), TX(183), ({ const Value t64923[] = {add(x_32640, Value((22.0 * s2_32642)))}; call(G.N4_3159, undefined, t64923, uint32_t(1)); }), TX(25), ({ const Value t64924[] = {Value((num(y_32641) - (38.0 * s2_32642)))}; call(G.N4_3159, undefined, t64924, uint32_t(1)); }), TX(2297)});
(void)({ const Value t64925 = P14_32639; ({ const Value t64926[] = {d_32647, coat3_32643}; invoke(t64925, NM(154), SITE(40375), t64926, uint32_t(2)); }); });
(void)({ const Value t64927 = P14_32639; ({ const Value t64928[] = {d_32647, Value((num(y_32641) - (38.0 * s2_32642))), Value((num(y_32641) - (14.0 * s2_32642))), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t64927, NM(192), SITE(40376), t64928, uint32_t(4)); }); });
(void)({ const Value t64929 = P14_32639; ({ const Value t64930[] = {({ const Value t64931[] = {Value((num(x_32640) - (4.0 * s2_32642))), Value((num(y_32641) - (18.0 * s2_32642))), add(x_32640, Value((4.0 * s2_32642))), Value((num(y_32641) - (8.0 * s2_32642))), Value(2.0)}; call(G.bx_3162, undefined, t64931, uint32_t(5)); }), skin2_32644}; invoke(t64929, NM(154), SITE(40377), t64930, uint32_t(2)); }); });
(void)({ const Value t64932 = P14_32639; ({ const Value t64933[] = {({ const Value t64934[] = {x_32640, y_32641, Value((8.0 * s2_32642)), Value((10.6 * s2_32642))}; call(G.ov_3163, undefined, t64934, uint32_t(4)); }), (truthy(face4_32646) ? skin2_32644 : hair_32645)}; invoke(t64932, NM(154), SITE(40378), t64933, uint32_t(2)); }); });
if (truthy(face4_32646)) {
(void)({ const Value t64935 = P14_32639; ({ const Value t64936[] = {glue({TX(2295), ({ const Value t64937[] = {Value((num(x_32640) - (8.4 * s2_32642)))}; call(G.N4_3159, undefined, t64937, uint32_t(1)); }), TX(25), ({ const Value t64938[] = {add(y_32641, Value((1.0 * s2_32642)))}; call(G.N4_3159, undefined, t64938, uint32_t(1)); }), TX(2312), ({ const Value t64939[] = {Value((num(x_32640) - (9.0 * s2_32642)))}; call(G.N4_3159, undefined, t64939, uint32_t(1)); }), TX(25), ({ const Value t64940[] = {add(y_32641, Value((14.0 * s2_32642)))}; call(G.N4_3159, undefined, t64940, uint32_t(1)); }), TX(183), ({ const Value t64941[] = {add(x_32640, Value((9.0 * s2_32642)))}; call(G.N4_3159, undefined, t64941, uint32_t(1)); }), TX(25), ({ const Value t64942[] = {add(y_32641, Value((14.0 * s2_32642)))}; call(G.N4_3159, undefined, t64942, uint32_t(1)); }), TX(183), ({ const Value t64943[] = {add(x_32640, Value((8.4 * s2_32642)))}; call(G.N4_3159, undefined, t64943, uint32_t(1)); }), TX(25), ({ const Value t64944[] = {add(y_32641, Value((1.0 * s2_32642)))}; call(G.N4_3159, undefined, t64944, uint32_t(1)); }), TX(2312), ({ const Value t64945[] = {add(x_32640, Value((5.0 * s2_32642)))}; call(G.N4_3159, undefined, t64945, uint32_t(1)); }), TX(25), ({ const Value t64946[] = {add(y_32641, Value((6.0 * s2_32642)))}; call(G.N4_3159, undefined, t64946, uint32_t(1)); }), TX(183), ({ const Value t64947[] = {Value((num(x_32640) - (5.0 * s2_32642)))}; call(G.N4_3159, undefined, t64947, uint32_t(1)); }), TX(25), ({ const Value t64948[] = {add(y_32641, Value((6.0 * s2_32642)))}; call(G.N4_3159, undefined, t64948, uint32_t(1)); }), TX(183), ({ const Value t64949[] = {Value((num(x_32640) - (8.4 * s2_32642)))}; call(G.N4_3159, undefined, t64949, uint32_t(1)); }), TX(25), ({ const Value t64950[] = {add(y_32641, Value((1.0 * s2_32642)))}; call(G.N4_3159, undefined, t64950, uint32_t(1)); }), TX(2297)}), hair_32645}; invoke(t64935, NM(154), SITE(40379), t64936, uint32_t(2)); }); });
} else {
(void)({ const Value t64951 = P14_32639; ({ const Value t64952[] = {({ const Value t64953[] = {x_32640, Value((num(y_32641) - (8.6 * s2_32642))), Value((4.6 * s2_32642)), Value((3.0 * s2_32642))}; call(G.ov_3163, undefined, t64953, uint32_t(4)); }), skin2_32644}; invoke(t64951, NM(154), SITE(40380), t64952, uint32_t(2)); }); });
}
return undefined;
}
// function 103505
Value w4053(const Call& c) { (void)c;   const Value q2_32648 = c.fn->held_()[0]; const Value P14_32654 = c.fn->held_()[1];   
return ({ Value t64999; t64999 = ({ const Value t65000 = q2_32648; const Value t65001 = get(t65000, NM(1703), SITE(40415)); if (t65001.none()) goto L64998; ({ const Value t65002[] = {P14_32654}; call(t65001, t65000, t65002, uint32_t(1)); }); }); L64998: t64999; });
}
// wallfront 104961
Value f4061(Value P14_32684, Value s2_32685, Value unit2_32686) { Globals& G = *now_; 
Value w_32687 = element(element(s2_32685, 1.0), 0.0); Value h4_32688 = element(element(s2_32685, (num(lengthOf(s2_32685, SITE(40481))) - 1.0)), 1.0);
(void)({ const Value t65157 = P14_32684; ({ const Value t65158[] = {({ const Value t65159[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t65159, uint32_t(4)); }), TX(2304)}; invoke(t65157, NM(169), SITE(40482), t65158, uint32_t(2)); }); });
for (Walk t65160(listed({Value(40.0), Value(80.0)})); t65160.next();) { Value x_32689 = t65160.now();
(void)({ const Value t65161 = P14_32684; ({ const Value t65162[] = {glue({TX(2295), x_32689, TX(2320), x_32689, TX(25), Value((num(h4_32688) - 12.0))}), Value(0.8), TX(2299), Value(0.4)}; invoke(t65161, NM(1709), SITE(40483), t65162, uint32_t(4)); }); });
}
(void)({ const Value t65163[] = {P14_32684, Value((num(w_32687) - 12.0)), Value((num(h4_32688) - 9.0)), TX(1591)}; call(G.tops_3241, undefined, t65163, uint32_t(4)); });
if (truthy(unit2_32686)) {
{
Value d_32690 = ({ const Value t65164[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t65164, uint32_t(7)); });
(void)({ const Value t65165 = P14_32684; ({ const Value t65166[] = {d_32690, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t65165, NM(154), SITE(40484), t65166, uint32_t(2)); }); });
(void)({ const Value t65167 = P14_32684; ({ const Value t65168[] = {d_32690, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65167, NM(192), SITE(40485), t65168, uint32_t(4)); }); });
(void)({ const Value t65169 = P14_32684; ({ const Value t65170[] = {d_32690, Value(0.7), TX(1408), Value(0.7)}; invoke(t65169, NM(156), SITE(40486), t65170, uint32_t(4)); }); });
(void)({ const Value t65171[] = {P14_32684, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_3225, undefined, t65171, uint32_t(6)); });
(void)({ const Value t65172[] = {P14_32684, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_3225, undefined, t65172, uint32_t(6)); });
}
}
return undefined;
}
// here3 139391
Value f4308(Value s2_34128, Value c2_34129, Box* stamp3_33889) { 
return ({ const Value t68319 = ({ const Value t68316 = ({ const Value t68315 = c2_34129; !truthy(t68315) ? t68315 : Value(!truthy(get(c2_34129, NM(1804), SITE(42550)))); }); !truthy(t68316) ? t68316 : Value(!truthy(get(c2_34129, NM(1842), SITE(42551)))); }); !truthy(t68319) ? t68319 : Value(({ Value t68318 = get(c2_34129, NM(892), SITE(42552)); less(t68318, ({ const Value t68317[] = {s2_34128}; call(stamp3_33889->v, undefined, t68317, uint32_t(1)); }), 2); })); });
}
// rest 139581
Value w4345(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33915 = c.fn->held_()[0]; Box* own8_33890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33886 = c.fn->held_()[2]; Box* stamp3_33889 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_33940 = c.fn->held_()[6]; const Value hit2_33892 = c.fn->held_()[7]; Box* HANDS2_33878 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33918 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_33882 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_33899 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_33909 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_33910 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_33879 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_33901 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_33917 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_33937 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_33887 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_33919 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_33936 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_34218 = c[0]; Value id_34219 = c[1]; 
(void)({ const Value t68569[] = {s2_34218}; call(free4_33915, undefined, t68569, uint32_t(1)); });
Value c2_34220 = ({ const Value t68570[] = {s2_34218, id_34219}; call(own8_33890->v, undefined, t68570, uint32_t(2)); }); Value x_34221 = ({ const Value t68574 = ({ Value t68572; t68572 = ({ const Value t68573 = c2_34220; if (t68573.none()) goto L68571; get(t68573, NM(422), SITE(42780)); }); L68571: t68572; }); !truthy(t68574) ? t68574 : f4309(c2_34220); });
(void)({ const Value t68575[] = {({ const Value t68582 = ({ const Value t68578 = x_34221; !truthy(t68578) ? t68578 : Value(({ Value t68577 = get(c2_34220, NM(892), SITE(42781)); less(t68577, ({ const Value t68576[] = {s2_34218}; call(stamp3_33889->v, undefined, t68576, uint32_t(1)); }), 2); })); }); !truthy(t68582) ? t68582 : Value(!truthy(({ Value t68580; t68580 = ({ const Value t68581 = get(c2_34220, NM(1804), SITE(42782)); if (t68581.none()) goto L68579; get(t68581, NM(37), SITE(42783)); }); L68579: t68580; }))); }), TX(2634)}; call(need3_33886, undefined, t68575, uint32_t(2)); });
Value l_34222 = ({ const Value t68584 = get(({ Value t68583 = G.KITS_161; element(t68583, get(get(c2_34220, NM(422), SITE(42784)), NM(107), SITE(42785))); }), NM(589), SITE(42786)); ({ const Value t68585[] = {Value(function(w4346, "", 1, {c2_34220}, 2))}; invoke(t68584, NM(4), SITE(42787), t68585, uint32_t(1)); }); }); Value p_34223 = f4355(c2_34220, round53_33910, HANDS2_33878);
(void)({ const Value t68586[] = {s2_34218, get(p_34223, NM(452), SITE(42788))}; call(cash3_33884->v, undefined, t68586, uint32_t(2)); });
(void)({ const Value t68587[] = {s2_34218, Value((-num(get(p_34223, NM(452), SITE(42789))))), TX(2758)}; call(pay2_33883->v, undefined, t68587, uint32_t(3)); });
Value t_34224 = TX(26);
for (Walk t68588(l_34222); t68588.next();) { Value x2_34226 = t68588.now();
(void)(t_34224 = ({ Value t68590 = get(x2_34226, NM(1), SITE(42790)); f4260(s2_34218, c2_34220, t68590, ({ const Value t68589[] = {s2_34218, get(get(HANDS2_33878->v, NM(1870), SITE(42791)), NM(1864), SITE(42792))}; call(hit2_33892, undefined, t68589, uint32_t(2)); }), TX(2710), FAULTS2_33879, cap3_33907, the2_33901, canHave2_33917, bodily_33937, known4_33887, stamp3_33889, sponsorOffers2_33919, OWNED2_33936); }));
}
(void)({ const Value t68593 = ({ Value t68592 = ({ const Value t68591[] = {s2_34218}; call(stamp3_33889->v, undefined, t68591, uint32_t(1)); }); add(t68592, get(p_34223, NM(1853), SITE(42793))); }); set(c2_34220, NM(892), t68593, SITE(42794)); t68593; });
(void)({ const Value t68594 = listed({TX(2710), get(c2_34220, NM(892), SITE(42795))}); set(c2_34220, NM(6), t68594, SITE(42796)); t68594; });
(void)({ const Value t68595 = glue({TX(2760), t_34224}); set(c2_34220, NM(1765), t68595, SITE(42797)); t68595; });
(void)({ const Value t68596[] = {s2_34218, TX(2710), get(({ Value t68597 = G.KITS_161; element(t68597, get(get(c2_34220, NM(422), SITE(42798)), NM(107), SITE(42799))); }), NM(31), SITE(42800)), TX(2761), ({ const Value t68600 = ({ const Value t68598 = l_34222; ({ const Value t68599[] = {Value(function(w4347, "", 1, {}, 2))}; invoke(t68598, NM(447), SITE(42801), t68599, uint32_t(1)); }); }); ({ const Value t68601[] = {Value(0.0), Value(8.0)}; invoke(t68600, NM(187), SITE(42802), t68601, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show3_33918->v, undefined, t68596, uint32_t(7)); });
(void)({ const Value t68602[] = {s2_34218, glue({TX(2762), ({ const Value t68603[] = {get(({ Value t68604 = G.KITS_161; element(t68604, get(get(c2_34220, NM(422), SITE(42803)), NM(107), SITE(42804))); }), NM(31), SITE(42805))}; call(carName2_33899->v, undefined, t68603, uint32_t(1)); }), TX(2763), ({ const Value t68605[] = {get(p_34223, NM(452), SITE(42806))}; call(money2_33909->v, undefined, t68605, uint32_t(1)); }), TX(2585), get(p_34223, NM(1853), SITE(42807)), TX(2764)})}; call(note2_33882->v, undefined, t68602, uint32_t(2)); });
return undefined;
}
// willing 139681
Value f4363(Value s2_34257, Box* own8_33890, Box* stamp3_33889) { Globals& G = *now_; 
Value d_34258 = get(get(s2_34257, NM(1815), SITE(42873)), NM(1818), SITE(42874)); Value c2_34259 = ({ const Value t68692 = d_34258; !truthy(t68692) ? t68692 : ({ const Value t68691[] = {s2_34257, get(d_34258, NM(1), SITE(42875))}; call(own8_33890->v, undefined, t68691, uint32_t(2)); }); });
return ({ const Value t68703 = ({ const Value t68698 = ({ const Value t68697 = ({ const Value t68696 = ({ const bool t68693 = !!truthy(c2_34259); !t68693 ? Value(t68693) : f4308(s2_34257, c2_34259, stamp3_33889); }); !truthy(t68696) ? t68696 : Value(({ Value t68695 = get(c2_34259, NM(78), SITE(42876)); equal(t68695, get(({ Value t68694 = G.DOOMED_162; element(t68694, get(d_34258, NM(107), SITE(42877))); }), NM(31), SITE(42878))); })); }); !truthy(t68697) ? t68697 : Value(!truthy(get(c2_34259, NM(359), SITE(42879)))); }); !truthy(t68698) ? t68698 : Value(!truthy(get(c2_34259, NM(1850), SITE(42880)))); }); !truthy(t68703) ? t68703 : Value(({ Value t68702 = ({ Value t68700; t68700 = ({ const Value t68701 = get(s2_34257, NM(1851), SITE(42881)); if (t68701.none()) goto L68699; get(t68701, NM(171), SITE(42882)); }); L68699: t68700; }); !equal(t68702, get(c2_34259, NM(1), SITE(42883))); })); });
}
// shelfGroup 139831
Value f4371(Value s2_34275, Box* cap3_33907, Box* ch2_33896, Box* cond2_33898, Box* round53_33910) { 
Value e_34276 = f4304(s2_34275); Value t_34277 = f4305(s2_34275);
return (truthy(({ const Value t68748 = lengthOf(e_34276, SITE(42929)); truthy(t68748) ? t68748 : lengthOf(t_34277, SITE(42930)); })) ? ({ Arr* t68736 = array(2); t68736->push(made(SHAPE(661), {Value(1.0), TX(2779), TX(26), add(({ const Value t68742 = ({ Arr* t68737 = array(2); spread(t68737, ({ const Value t68738 = e_34276; ({ const Value t68739[] = {Value(function(w4372, "", 1, {Value(reinterpret_cast<uint64_t>(cap3_33907), 0)}, 2))}; invoke(t68738, NM(41), SITE(42924), t68739, uint32_t(1)); }); })); spread(t68737, ({ const Value t68740 = t_34277; ({ const Value t68741[] = {Value(function(w4373, "", 1, {}, 2))}; invoke(t68740, NM(41), SITE(42925), t68741, uint32_t(1)); }); })); Value{t68737}; }); ({ const Value t68743[] = {TX(2585)}; invoke(t68742, NM(42), SITE(42926), t68743, uint32_t(1)); }); }), TX(2624)), ({ const Value t68744 = e_34276; ({ const Value t68745[] = {Value(function(w4374, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_33896), 0), Value(reinterpret_cast<uint64_t>(cap3_33907), 0), Value(reinterpret_cast<uint64_t>(cond2_33898), 0), Value(reinterpret_cast<uint64_t>(round53_33910), 0)}, 2))}; invoke(t68744, NM(41), SITE(42927), t68745, uint32_t(1)); }); })})); spread(t68736, ({ const Value t68746 = t_34277; ({ const Value t68747[] = {Value(function(w4375, "", 1, {}, 2))}; invoke(t68746, NM(41), SITE(42928), t68747, uint32_t(1)); }); })); Value{t68736}; }) : Value(array()));
}
Value w4371(const Call& c) { (void)c; Box* cap3_33907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_33896 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_33898 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_33910 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4371(c[0], cap3_33907, ch2_33896, cond2_33898, round53_33910)); }
// drop2 140428
double f4436(Value f3_34500, Value v_34501, Value start3_34477) { 
return (looseEqual(v_34501, null) ? 0.0 : Jmax(0.0, (num(element(start3_34477, f3_34500)) - num(v_34501))));
}
// x 142166
Value f4530(Value v_34856) { Globals& G = *now_; 
return (looseEqual(v_34856, null) ? TX(3158) : ({ const Value t70838[] = {v_34856, Value(3.0)}; call(G.sec4_4152, undefined, t70838, uint32_t(2)); }));
}
// function 142352
Value w4545(const Call& c) { (void)c;     Value id_34921 = c[0]; 
return id_34921;
}
// function 142586
Value w4594(const Call& c) { (void)c;     Value g_35028 = c[0]; 
return Value(equal(get(g_35028, NM(1829), SITE(45719)), TX(2674)));
}
// function 142589
Value w4598(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34984 = c.fn->held_()[0];  Value d_35032 = c[0]; 
return glue({TX(3375), ({ const Value t71639[] = {({ const Value t71640 = global(NM(39), SITE(45724)); ({ Arr* t71641 = array(1); spread(t71641, ({ const Value t71642[] = {car3_34984, d_35032}; call(G.lastRuns_4239, undefined, t71642, uint32_t(2)); })); const Value t71641r = invoke(t71640, NM(251), SITE(45725), t71641->a, uint32_t(t71641->n)); keep(t71641); t71641r; }); })}; call(G.sec4_4152, undefined, t71639, uint32_t(1)); }), TX(3376), element(listed({TX(3377), TX(3378), TX(26), TX(3015)}), d_35032), TX(2624)});
}
// function 144836
Value w4759(const Call& c) { (void)c;     Value p2_35665 = c[0]; 
(void)({ const Value t73017 = p2_35665; ({ const Value t73018[] = {TX(3699), TX(3582), TX(3700), Value(0.006)}; invoke(t73017, NM(755), SITE(46588), t73018, uint32_t(4)); }); });
return undefined;
}
// put5 146158
Value f4868(Value id_36033, double x_36034, double y_36035, Value on13_36036, Value more7_36037, Value W6_36029) { Globals& G = *now_; 
const Value t74152 = listOf(({ const Value t74151 = ({ const Value t74150 = ({ Value t74143; t74143 = ({ const Value t74144 = more7_36037; if (t74144.none()) goto L74142; get(t74144, NM(148), SITE(47152)); }); L74142: t74143; }); truthy(t74150) ? t74150 : ({ Value t74149 = G.SIZE6_4533; element(t74149, ({ const Value t74148 = ({ Value t74146; t74146 = ({ const Value t74147 = more7_36037; if (t74147.none()) goto L74145; get(t74147, NM(2026), SITE(47153)); }); L74145: t74146; }); truthy(t74148) ? t74148 : id_36033; })); }); }); truthy(t74151) ? t74151 : listed({Value(0.3), Value(0.3)}); })); Value w_36038 = element(t74152, 0.0); Value h5_36039 = element(t74152, 1.0);
(void)({ const Value t74153 = W6_36029; ({ const Value t74154[] = {({ Obj* t74155 = object(7); t74155->put(NM(1), id_36033); t74155->put(NM(0), Value(x_36034)); t74155->put(NM(33), Value(y_36035)); t74155->put(NM(32), w_36038); t74155->put(NM(155), h5_36039); t74155->put(NM(171), on13_36036); copyInto(t74155, more7_36037); Value{t74155}; })}; invoke(t74153, NM(5), SITE(47154), t74154, uint32_t(1)); }); });
return undefined;
}
// seizes 147866
Value f5000(Value c2_36382, Value d_36383) { 
const Value t75258 = c2_36382; needObject(t75258); Value P14_36384 = get(t75258, NM(601), SITE(47760)); Value G14_36385 = get(t75258, NM(398), SITE(47761)); Value X_36386 = add(get(G14_36385, NM(507), SITE(47762)), Value(0.42)); double dead2_36387 = 5.4; double x02_36388 = (num(get(G14_36385, NM(1805), SITE(47763))) - 0.52); double len_36389 = 14.0; double mid6_36390 = (num(add(add(get(G14_36385, NM(509), SITE(47764)), X_36386), Value(1.05))) / 2.0);
return made(SHAPE(806), {Value(len_36389), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_36387), Value(function(w5001, "view", 1, {Value(x02_36388), Value(mid6_36390)}, 2)), listed({listed({Value(1.5), TX(2618), TX(4112)}), listed({Value(11.2), TX(2618), TX(4113)})}), listed({listed({Value(dead2_36387), TX(1390), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4114), Value(0.0), Value(0.5), Value(len_36389)})}), Value(function(w5002, "at", 1, {Value(dead2_36387), X_36386, G14_36385, d_36383, Value(x02_36388)}, 0))});
}
Value w5000(const Call& c) { (void)c;  return Value(f5000(c[0], c[1])); }
// fx 147870
Value w5003(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36392 = c.fn->held_()[0]; const double dead2_36387 = num(c.fn->held_()[1]); const Value G14_36385 = c.fn->held_()[2]; const Value d_36383 = c.fn->held_()[3]; const Value bad_36395 = c.fn->held_()[4];  Value x_36399 = c[0]; Value V3_36400 = c[1]; 
if ((less(t_36392, Value(0.7), 1) && less(t_36392, Value((dead2_36387 + 2.0)), 0))) {
(void)({ const Value t75273[] = {x_36399, V3_36400, G14_36385, get(d_36383, NM(78), SITE(47765)), t_36392, Value(6.0), (truthy(bad_36395) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t75275 = (truthy(bad_36395) ? 0.7 : 0.34); (t75275 * (1.0 - num(({ const Value t75274[] = {t_36392, Value(dead2_36387), Value((dead2_36387 + 2.0))}; call(G.S19_4582, undefined, t75274, uint32_t(3)); })))); }))}; call(G.hazy_4598, undefined, t75273, uint32_t(8)); });
}
return undefined;
}
// x 148059
double f5068(Value t_36613, double hit2_36609) { 
return (less(t_36613, Value(hit2_36609), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36613) / hit2_36609)), 1.5)) : 0.0);
}
// function 148068
Value w5074(const Call& c) { (void)c;   const bool second2_36617 = truthy(c.fn->held_()[0]); const Value lx2_36621 = c.fn->held_()[1]; const Value t_36615 = c.fn->held_()[2]; const Value up6_36619 = c.fn->held_()[3]; const bool off3_36620 = truthy(c.fn->held_()[4]); const Value P14_36606 = c.fn->held_()[5];  Value p_36626 = c[0]; 
if (second2_36617) {
{
(void)({ const Value t75601 = p_36626; ({ const Value t75602[] = {lx2_36621, Value(0.0), Value(function(w5075, "", 1, {t_36615, up6_36619, Value(off3_36620)}, 2))}; invoke(t75601, NM(404), SITE(48022), t75602, uint32_t(3)); }); });
(void)({ const Value t75603 = p_36626; ({ const Value t75604[] = {Value((num(get(P14_36606, NM(99), SITE(48023))) - 1.55)), Value(0.0), Value(function(w5078, "", 1, {}, 2))}; invoke(t75603, NM(404), SITE(48024), t75604, uint32_t(3)); }); });
(void)({ const Value t75605 = p_36626; ({ const Value t75606[] = {Value((num(get(P14_36606, NM(99), SITE(48025))) - 2.35)), Value(0.0), Value(function(w5079, "", 1, {}, 2))}; invoke(t75605, NM(404), SITE(48026), t75606, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 148748
Value w5226(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_37187 = c.fn->held_()[0]; const Value wux_37189 = c.fn->held_()[1]; const Value wy_37184 = c.fn->held_()[2]; const Value t_37186 = c.fn->held_()[3]; const Value gr_37191 = c.fn->held_()[4]; const Value gx_37192 = c.fn->held_()[5];  Value x_37195 = c[0]; Value V3_37196 = c[1]; Value X_37197 = c[2]; 
if (truthy(arc2_37187)) {
(void)({ const Value t76643[] = {x_37195, ({ const Value t76644[] = {wux_37189}; call(X_37197, undefined, t76644, uint32_t(1)); }), Value(({ Value t76645 = get(V3_37196, NM(33), SITE(48649)); (num(t76645) - (num(wy_37184) * num(get(V3_37196, NM(107), SITE(48650))))); })), get(V3_37196, NM(107), SITE(48651)), t_37186, Value(22.0), Value(0.7)}; call(G.sparks2_4402, undefined, t76643, uint32_t(7)); });
}
if (truthy(gr_37191)) {
(void)({ const Value t76646[] = {x_37195, ({ const Value t76647[] = {gx_37192}; call(X_37197, undefined, t76647, uint32_t(1)); }), Value(({ Value t76649 = get(V3_37196, NM(33), SITE(48652)); (num(t76649) - ({ Value t76648 = add(wy_37184, Value(0.045)); (num(t76648) * num(get(V3_37196, NM(107), SITE(48653)))); })); })), get(V3_37196, NM(107), SITE(48654)), t_37186, wy_37184}; call(G.stream4_4652, undefined, t76646, uint32_t(6)); });
}
return undefined;
}
// function 156415
Value w5376(const Call& c) { (void)c;   const Value d_37837 = c.fn->held_()[0];  Value r_37844 = c[0]; Value k_37845 = c[1]; 
return Value((((num(element(get(d_37837, NM(29), SITE(49537)), k_37845)) * num(r_37844)) * M_PI) / 30000.0));
}
// function 88
Value w5478(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_38118 = c[0]; 
return ({ const Value t79448 = self; ({ const Value t79449[] = {TX(4637), Value(toStr(({ const Value t79453 = ({ Value t79451; t79451 = ({ const Value t79452 = get(e_38118, NM(2321), SITE(51411)); if (t79452.none()) goto L79450; get(t79452, NM(1458), SITE(51412)); }); L79450: t79451; }); truthy(t79453) ? t79453 : get(e_38118, NM(2321), SITE(51413)); })))}; invoke(t79448, NM(2317), SITE(51414), t79449, uint32_t(2)); }); });
}
// pace 801
Value w5563(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pos_38392 = c[0]; Value dt_38393 = c[1]; 
Value v_38394 = ((less(dt_38393, Value(0.0), 1) && !looseEqual(get(self, NM(2368), SITE(52070)), null)) ? ({ const Value t80221[] = {Value(((num(pos_38392) - num(get(self, NM(2368), SITE(52069)))) / num(dt_38393))), Value((-20.0)), Value(160.0)}; call(G.clamp_25, undefined, t80221, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t80222 = pos_38392; set(self, NM(2368), t80222, SITE(52071)); t80222; });
(void)({ const Value t80227 = ({ Value t80226 = ({ const Value t80223 = get(self, NM(1913), SITE(52072)); truthy(t80223) ? t80223 : Value(0.0); }); add(t80226, Value(({ double t80225 = (num(v_38394) - num(({ const Value t80224 = get(self, NM(1913), SITE(52073)); truthy(t80224) ? t80224 : Value(0.0); }))); (t80225 * (1.0 - std::exp(((-num(dt_38393)) * 12.0)))); }))); }); set(self, NM(1913), t80227, SITE(52074)); t80227; });
return get(self, NM(1913), SITE(52075));
}
// chip 1406
Value w5611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_38768 = c[0]; 
Value F6_38769 = (truthy(({ const Value t80977 = on13_38768; !truthy(t80977) ? t80977 : get(self, NM(32), SITE(52746)); })) ? call(G.chip_126, undefined, nullptr, uint32_t(0)) : null); Value has8_38770 = (equal(({ Value t80979; t80979 = ({ const Value t80980 = get(G.CHIP_125, NM(247), SITE(52748)); if (t80980.none()) goto L80978; get(t80980, NM(2052), SITE(52749)); }); L80978: t80979; }), self) ? get(G.CHIP_125, NM(247), SITE(52747)) : null);
if (equal(F6_38769, has8_38770)) {
return undefined;
}
if (truthy(has8_38770)) {
{
(void)({ const Value t80981 = get(has8_38770, NM(596), SITE(52750)); ({ const Value t80982[] = {get(self, NM(1115), SITE(52751))}; invoke(t80981, NM(2403), SITE(52752), t80982, uint32_t(1)); }); });
(void)({ const Value t80983 = get(self, NM(772), SITE(52753)); ({ const Value t80984[] = {get(has8_38770, NM(596), SITE(52754))}; invoke(t80983, NM(2404), SITE(52755), t80984, uint32_t(1)); }); });
(void)({ const Value t80985 = get(self, NM(1115), SITE(52756)); set(self, NM(290), t80985, SITE(52757)); t80985; });
(void)({ const Value t80988 = ({ const Value t80986 = get(self, NM(290), SITE(52758)); ({ const Value t80987[] = {TX(304), get(self, NM(757), SITE(52759))}; invoke(t80986, NM(592), SITE(52760), t80987, uint32_t(2)); }); }); set(self, NM(0), t80988, SITE(52761)); t80988; });
(void)({ const Value t80989 = null; set(has8_38770, NM(2052), t80989, SITE(52762)); t80989; });
(void)({ Value t80992 = get(has8_38770, NM(596), SITE(52765)); ({ const double t80991 = ({ const double t80990 = 1.0; set(get(has8_38770, NM(596), SITE(52763)), NM(338), Value(t80990), SITE(52764)); t80990; }); set(t80992, NM(51), Value(t80991), SITE(52766)); t80991; }); });
(void)({ const Value t80993 = null; set(self, NM(1115), t80993, SITE(52767)); t80993; });
(void)({ const bool t80994 = true; set(self, NM(2227), Value(t80994), SITE(52768)); t80994; });
return undefined;
}
}
if (truthy(get(F6_38769, NM(2052), SITE(52769)))) {
(void)({ const Value t80995 = get(F6_38769, NM(2052), SITE(52770)); ({ const Value t80996[] = {Value(false)}; invoke(t80995, NM(2277), SITE(52771), t80996, uint32_t(1)); }); });
}
Value o_38771 = ({ const Value t80997 = get(self, NM(290), SITE(52772)); set(self, NM(1115), t80997, SITE(52773)); t80997; }); Value c2_38772 = get(F6_38769, NM(596), SITE(52774));
for (Walk t80998(({ Arr* t80999 = array(1); spread(t80999, get(c2_38772, NM(2405), SITE(52775))); Value{t80999}; })); t80998.next();) { Value a2_38773 = t80998.now();
if (!truthy(({ const Value t81000 = listed({TX(4665), TX(4666)}); ({ const Value t81001[] = {get(a2_38773, NM(18), SITE(52776))}; invoke(t81000, NM(241), SITE(52777), t81001, uint32_t(1)); }); }))) {
(void)({ const Value t81002 = c2_38772; ({ const Value t81003[] = {get(a2_38773, NM(18), SITE(52778))}; invoke(t81002, NM(2406), SITE(52779), t81003, uint32_t(1)); }); });
}
}
for (Walk t81004(get(o_38771, NM(2405), SITE(52780))); t81004.next();) { Value a2_38774 = t81004.now();
if (!truthy(({ const Value t81005 = listed({TX(4665), TX(4666)}); ({ const Value t81006[] = {get(a2_38774, NM(18), SITE(52781))}; invoke(t81005, NM(241), SITE(52782), t81006, uint32_t(1)); }); }))) {
(void)({ const Value t81007 = c2_38772; ({ const Value t81008[] = {get(a2_38774, NM(18), SITE(52783)), get(a2_38774, NM(470), SITE(52784))}; invoke(t81007, NM(2216), SITE(52785), t81008, uint32_t(2)); }); });
}
}
(void)({ const Value t81009 = self; set(F6_38769, NM(2052), t81009, SITE(52786)); t81009; });
(void)({ const Value t81010 = c2_38772; set(self, NM(290), t81010, SITE(52787)); t81010; });
(void)({ const Value t81011 = get(F6_38769, NM(1745), SITE(52788)); set(self, NM(0), t81011, SITE(52789)); t81011; });
(void)({ const Value t81012 = o_38771; ({ const Value t81013[] = {c2_38772}; invoke(t81012, NM(2403), SITE(52790), t81013, uint32_t(1)); }); });
(void)({ const double t81015 = ({ const double t81014 = 1.0; set(o_38771, NM(338), Value(t81014), SITE(52791)); t81014; }); set(o_38771, NM(51), Value(t81015), SITE(52792)); t81015; });
(void)({ const Value t81016 = get(self, NM(772), SITE(52793)); ({ const Value t81017[] = {c2_38772}; invoke(t81016, NM(2401), SITE(52794), t81017, uint32_t(1)); }); });
(void)({ const bool t81018 = true; set(self, NM(2227), Value(t81018), SITE(52795)); t81018; });
return undefined;
}
// flanks 1679
Value w5644(const Call& c) { Globals& G = *now_; (void)c;     Value w_38900 = c[0]; 
return (truthy(get(G.HUD_142, NM(1545), SITE(53054))) ? listed({Value(0.0), Value(0.0)}) : (truthy(({ const Value t81286 = ({ const Value t81285 = get(G.low_139, NM(2222), SITE(53052)); !truthy(t81285) ? t81285 : call(G.held_140, undefined, nullptr, uint32_t(0)); }); !truthy(t81286) ? t81286 : get(G.EYE_145, NM(2158), SITE(53053)); })) ? listed({Value(((num(({ const Value t81281[] = {w_38900}; call(G.flank_143, undefined, t81281, uint32_t(1)); })) * 2.0) + 14.0)), Value(0.0)}) : listed({({ const Value t81282[] = {w_38900}; call(G.flank_143, undefined, t81282, uint32_t(1)); }), (truthy(({ const Value t81284 = get(G.low_139, NM(2222), SITE(53051)); !truthy(t81284) ? t81284 : Value(!truthy(call(G.held_140, undefined, nullptr, uint32_t(0)))); })) ? Value(0.0) : ({ const Value t81283[] = {w_38900}; call(G.flank_143, undefined, t81283, uint32_t(1)); }))})));
}
// function 1966
Value w5694(const Call& c) { (void)c;   const Value b_39106 = c.fn->held_()[0]; const Value X_39101 = c.fn->held_()[1]; const Value Y_39113 = c.fn->held_()[2]; const Value ys2_39120 = c.fn->held_()[3];  Value r_39124 = c[0]; Value i_39125 = c[1]; 
return (truthy(i_39125) ? ({ const Value t81768 = b_39106; ({ const Value t81769[] = {({ const Value t81770[] = {r_39124}; call(X_39101, undefined, t81770, uint32_t(1)); }), ({ const Value t81771[] = {element(ys2_39120, i_39125)}; call(Y_39113, undefined, t81771, uint32_t(1)); })}; invoke(t81768, NM(138), SITE(53468), t81769, uint32_t(2)); }); }) : ({ const Value t81772 = b_39106; ({ const Value t81773[] = {({ const Value t81774[] = {r_39124}; call(X_39101, undefined, t81774, uint32_t(1)); }), ({ const Value t81775[] = {element(ys2_39120, i_39125)}; call(Y_39113, undefined, t81775, uint32_t(1)); })}; invoke(t81772, NM(139), SITE(53469), t81773, uint32_t(2)); }); }));
}
// constructor 2014
Value w5700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39146 = c[0]; 
(void)({ const Value t81802 = ({ const Value t81801[] = {el2_39146}; construct(G.Surface_129, t81801, uint32_t(1)); }); set(self, NM(81), t81802, SITE(53490)); t81802; });
return self;
}
// Q 2477
Value f5746(double m3_39433, Value f3_39434, Value clk2_39174, Value clamp50_39176, Value p_39426, Value R3_39431) { 
Value w_39435 = ({ const Value t82515[] = {Value(((m3_39433 - 34.0) + (68.0 * num(({ const Value t82516[] = {f3_39434}; call(clamp50_39176, undefined, t82516, uint32_t(1)); })))))}; call(clk2_39174, undefined, t82515, uint32_t(1)); });
(void)({ const Value t82517 = p_39426; ({ const Value t82518[] = {R3_39431, Value(2.2), Value(((-108.0) + (std::cos(num(w_39435)) * 27.0))), Value(((-38.0) + (std::sin(num(w_39435)) * 27.0))), Value(((-108.0) + (std::cos(num(w_39435)) * 36.0))), Value(((-38.0) + (std::sin(num(w_39435)) * 36.0)))}; invoke(t82517, NM(195), SITE(53922), t82518, uint32_t(6)); }); });
return undefined;
}
// max 3210
Value w5801(const Call& c) { (void)c;      
return Value(10000.0);
}
// W6 4706
double f5899(Value c2_40508, Value r_40492, Value w_40490, Box* h4_40485) { 
return ({ Value t85102 = ((equal(c2_40508, TX(4316)) && less(r_40492, Value(0.5), 1)) ? Value((num(w_40490) * 0.62)) : w_40490); (num(t85102) * num(h4_40485->v)); });
}
// line 4865
Value w5909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40623 = c[0]; Value w_40624 = c[1]; Value q2_40625 = restArgs(c, 2); 
Value x_40626 = get(self, NM(0), SITE(55508));
(void)({ const Value t85232 = c2_40623; set(x_40626, NM(131), t85232, SITE(55509)); t85232; });
(void)({ const Value t85233 = w_40624; set(x_40626, NM(135), t85233, SITE(55510)); t85233; });
(void)({ const Value t85234 = x_40626; invoke(t85234, NM(132), SITE(55511), nullptr, uint32_t(0)); });
(void)({ const Value t85235 = x_40626; ({ const Value t85236[] = {element(q2_40625, 0.0), element(q2_40625, 1.0)}; invoke(t85235, NM(139), SITE(55512), t85236, uint32_t(2)); }); });
{ double i_40627 = 2.0;
for (; ({ double t85238 = i_40627; less(Value(t85238), lengthOf(q2_40625, SITE(55513)), 0); }); (void)(i_40627 = (i_40627 + 2.0))) {
(void)({ const Value t85239 = x_40626; ({ const Value t85240[] = {element(q2_40625, i_40627), element(q2_40625, (i_40627 + 1.0))}; invoke(t85239, NM(138), SITE(55514), t85240, uint32_t(2)); }); });
} }
(void)({ const Value t85241 = x_40626; invoke(t85241, NM(136), SITE(55515), nullptr, uint32_t(0)); });
return undefined;
}
// live 6829
Value w6098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41564 = c[0]; Value S37_41565 = c[1]; Value D9_41566 = c[2]; Value v_41567 = c[3]; 
(void)({ const Value t88105[] = {Value(38.0), Value(function(w6099, "", 2, {v_41567, S37_41565, p_41564, self}, 2))}; call(G.rowOf_198, undefined, t88105, uint32_t(2)); });
(void)({ const Value t88106 = p_41564; ({ const Value t88107[] = {get(v_41567, NM(867), SITE(57348)), Value((-2.0)), Value(5.0), Value(38.0), TX(5898), TX(5899), made(SHAPE(1027), {Value(3.0), Value(78.0)})}; invoke(t88106, NM(1038), SITE(57349), t88107, uint32_t(7)); }); });
(void)({ const Value t88108 = p_41564; ({ const Value t88109[] = {get(v_41567, NM(2441), SITE(57350)), Value(54.0), Value(18.0), Value(9.0), TX(5900), made(SHAPE(1026), {Value(24.0)})}; invoke(t88108, NM(60), SITE(57351), t88109, uint32_t(6)); }); });
(void)({ const Value t88110 = p_41564; ({ const Value t88111[] = {get(v_41567, NM(57), SITE(57352)), Value((-96.0)), Value(5.0), Value(38.0), ({ const Value t88112 = v_41567; ({ const Value t88113[] = {TX(5898), TX(5901)}; invoke(t88112, NM(196), SITE(57353), t88113, uint32_t(2)); }); }), TX(5899)}; invoke(t88110, NM(1038), SITE(57354), t88111, uint32_t(6)); }); });
Value f3_41568 = (truthy(get(v_41567, NM(186), SITE(57357))) ? Value(1.0) : (truthy(get(v_41567, NM(171), SITE(57356))) ? ({ const Value t88114[] = {get(v_41567, NM(93), SITE(57355)), D9_41566}; call(G.fuel_180, undefined, t88114, uint32_t(2)); }) : Value(0.0)));
(void)({ const Value t88115 = p_41564; ({ const Value t88116[] = {TX(4762), Value(108.0), Value((-8.0)), Value(8.4), TX(5900)}; invoke(t88115, NM(60), SITE(57358), t88116, uint32_t(5)); }); });
(void)({ const Value t88117[] = {Value(8.0), Value(function(w6100, "", 2, {p_41564, f3_41568}, 2))}; call(G.rowOf_198, undefined, t88117, uint32_t(2)); });
return undefined;
}
// function 6880
Value w6105(const Call& c) { Globals& G = *now_; (void)c;   const Value p_41584 = c.fn->held_()[0]; const double x_41593 = num(c.fn->held_()[1]); const Value g_41589 = c.fn->held_()[2]; const Value G14_41588 = c.fn->held_()[3];  const Value t88202 = listOf(c[0]); Value n3_41595 = element(t88202, 0.0); Value s2_41596 = element(t88202, 1.0); Value q2_41597 = element(t88202, 2.0); Value i_41598 = c[1]; 
double y_41599 = ((-51.0) + (num(i_41598) * 32.5));
(void)({ const Value t88203 = p_41584; ({ const Value t88204[] = {n3_41595, Value((x_41593 - 27.0)), Value(y_41599), Value(7.6), g_41589, made(SHAPE(1097), {TX(5246), TX(35), Value(500.0), Value(29.0)})}; invoke(t88203, NM(60), SITE(57429), t88204, uint32_t(6)); }); });
(void)({ const Value t88205 = p_41584; ({ const Value t88206[] = {s2_41596, Value((x_41593 + 27.0)), Value(y_41599), Value(8.4), G14_41588, made(SHAPE(1097), {TX(5246), TX(32), Value(700.0), Value(22.0)})}; invoke(t88205, NM(60), SITE(57430), t88206, uint32_t(6)); }); });
(void)({ const Value t88207 = p_41584; ({ const Value t88208[] = {Value((x_41593 - 27.0)), Value((y_41599 + 8.0)), Value(54.0), Value(5.0), TX(5918)}; invoke(t88207, NM(227), SITE(57431), t88208, uint32_t(5)); }); });
(void)({ const Value t88209 = p_41584; ({ const Value t88210[] = {Value((x_41593 - 27.0)), Value((y_41599 + 8.0)), Value((54.0 * num(({ const Value t88211[] = {q2_41597}; call(G.clamp3_167, undefined, t88211, uint32_t(1)); })))), Value(5.0), G14_41588}; invoke(t88209, NM(227), SITE(57432), t88210, uint32_t(5)); }); });
return undefined;
}
// function 7760
Value w6156(const Call& c) { (void)c;     Value __41860 = c[0]; Value n3_41861 = c[1]; 
return ({ const Value t88843 = global(NM(126), SITE(57977)); ({ const Value t88844[] = {made(SHAPE(9), {n3_41861}), Value(function(w6157, "", 2, {n3_41861}, 2))}; invoke(t88843, NM(127), SITE(57978), t88844, uint32_t(2)); }); });
}
// wAt 9650
Value f6258(double b_42374, double H5_42371) { Globals& G = *now_; 
return ({ const Value t89975[] = {Value(4.2), Value(2.5), Value((b_42374 / H5_42371))}; call(G.mix_26, undefined, t89975, uint32_t(3)); });
}
// function 10007
Value w6298(const Call& c) { (void)c;   const Value u_42597 = c.fn->held_()[0]; const Value w_42595 = c.fn->held_()[1]; const Value b_42594 = c.fn->held_()[2]; const double k_42599 = num(c.fn->held_()[3]);  const Value t90331 = listOf(c[0]); Value x_42602 = element(t90331, 0.0); Value y_42603 = element(t90331, 1.0); 
return listed({add(u_42597, Value((num(x_42602) * num(w_42595)))), add(b_42594, Value(((num(y_42603) * k_42599) * 1.5)))});
}
// spikes 10300
Value w6326(const Call& c) { (void)c;     Value P14_42737 = c[0]; Value l_42738 = c[1]; Value q2_42739 = c[2]; 
const Value t90790 = P14_42737; needObject(t90790); Value c2_42740 = get(t90790, NM(99), SITE(59263));
(void)({ const Value t90791 = c2_42740; invoke(t90791, NM(132), SITE(59264), nullptr, uint32_t(0)); });
for (Walk t90792(l_42738); t90792.next();) { const Value t90793 = listOf(t90792.now()); Value a2_42741 = element(t90793, 0.0); Value b_42742 = element(t90793, 1.0); Value w_42743 = element(t90793, 2.0); Value h4_42744 = element(t90793, 3.0);
{
(void)({ const Value t90794 = c2_42740; ({ const Value t90795[] = {({ const Value t90796 = P14_42737; ({ const Value t90797[] = {Value((num(a2_42741) - (num(w_42743) / 2.0)))}; invoke(t90796, NM(76), SITE(59265), t90797, uint32_t(1)); }); }), ({ const Value t90798 = P14_42737; ({ const Value t90799[] = {b_42742}; invoke(t90798, NM(198), SITE(59266), t90799, uint32_t(1)); }); })}; invoke(t90794, NM(139), SITE(59267), t90795, uint32_t(2)); }); });
(void)({ const Value t90800 = c2_42740; ({ const Value t90801[] = {({ const Value t90802 = P14_42737; ({ const Value t90803[] = {Value((num(a2_42741) - (num(w_42743) * 0.4)))}; invoke(t90802, NM(76), SITE(59268), t90803, uint32_t(1)); }); }), ({ const Value t90804 = P14_42737; ({ const Value t90805[] = {add(b_42742, Value((num(h4_42744) * 0.34)))}; invoke(t90804, NM(198), SITE(59269), t90805, uint32_t(1)); }); })}; invoke(t90800, NM(138), SITE(59270), t90801, uint32_t(2)); }); });
(void)({ const Value t90806 = c2_42740; ({ const Value t90807[] = {({ const Value t90808 = P14_42737; ({ const Value t90809[] = {Value((num(a2_42741) - (num(w_42743) * 0.62)))}; invoke(t90808, NM(76), SITE(59271), t90809, uint32_t(1)); }); }), ({ const Value t90810 = P14_42737; ({ const Value t90811[] = {add(b_42742, Value((num(h4_42744) * 0.36)))}; invoke(t90810, NM(198), SITE(59272), t90811, uint32_t(1)); }); })}; invoke(t90806, NM(138), SITE(59273), t90807, uint32_t(2)); }); });
(void)({ const Value t90812 = c2_42740; ({ const Value t90813[] = {({ const Value t90814 = P14_42737; ({ const Value t90815[] = {a2_42741}; invoke(t90814, NM(76), SITE(59274), t90815, uint32_t(1)); }); }), ({ const Value t90816 = P14_42737; ({ const Value t90817[] = {add(b_42742, h4_42744)}; invoke(t90816, NM(198), SITE(59275), t90817, uint32_t(1)); }); })}; invoke(t90812, NM(138), SITE(59276), t90813, uint32_t(2)); }); });
(void)({ const Value t90818 = c2_42740; ({ const Value t90819[] = {({ const Value t90820 = P14_42737; ({ const Value t90821[] = {add(a2_42741, Value((num(w_42743) * 0.62)))}; invoke(t90820, NM(76), SITE(59277), t90821, uint32_t(1)); }); }), ({ const Value t90822 = P14_42737; ({ const Value t90823[] = {add(b_42742, Value((num(h4_42744) * 0.36)))}; invoke(t90822, NM(198), SITE(59278), t90823, uint32_t(1)); }); })}; invoke(t90818, NM(138), SITE(59279), t90819, uint32_t(2)); }); });
(void)({ const Value t90824 = c2_42740; ({ const Value t90825[] = {({ const Value t90826 = P14_42737; ({ const Value t90827[] = {add(a2_42741, Value((num(w_42743) * 0.4)))}; invoke(t90826, NM(76), SITE(59280), t90827, uint32_t(1)); }); }), ({ const Value t90828 = P14_42737; ({ const Value t90829[] = {add(b_42742, Value((num(h4_42744) * 0.34)))}; invoke(t90828, NM(198), SITE(59281), t90829, uint32_t(1)); }); })}; invoke(t90824, NM(138), SITE(59282), t90825, uint32_t(2)); }); });
(void)({ const Value t90830 = c2_42740; ({ const Value t90831[] = {({ const Value t90832 = P14_42737; ({ const Value t90833[] = {add(a2_42741, Value((num(w_42743) / 2.0)))}; invoke(t90832, NM(76), SITE(59283), t90833, uint32_t(1)); }); }), ({ const Value t90834 = P14_42737; ({ const Value t90835[] = {b_42742}; invoke(t90834, NM(198), SITE(59284), t90835, uint32_t(1)); }); })}; invoke(t90830, NM(138), SITE(59285), t90831, uint32_t(2)); }); });
(void)({ const Value t90836 = c2_42740; invoke(t90836, NM(137), SITE(59286), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90839 = ({ const Value t90837 = P14_42737; ({ const Value t90838[] = {q2_42739}; invoke(t90837, NM(199), SITE(59287), t90838, uint32_t(1)); }); }); set(c2_42740, NM(49), t90839, SITE(59288)); t90839; });
(void)({ const Value t90840 = c2_42740; invoke(t90840, NM(134), SITE(59289), nullptr, uint32_t(0)); });
if (less(get(P14_42737, NM(191), SITE(59290)), Value(1.2), 1)) {
{
(void)({ const Value t90841 = get(P14_42737, NM(329), SITE(59291)); set(c2_42740, NM(131), t90841, SITE(59292)); t90841; });
(void)({ const double t90842 = 0.7; set(c2_42740, NM(135), Value(t90842), SITE(59293)); t90842; });
(void)({ const Value t90843 = c2_42740; invoke(t90843, NM(136), SITE(59294), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on13 10380
Value f6330(double y_42763, double u_42764, Value hue2_42765, Box* g_42759, Value css11_42750, Value mixc12_42751, Value b_42761, double k_42760, Value v_42752) { 
return ({ const Value t90872 = g_42759->v; ({ const Value t90873[] = {Value(y_42763), ({ const Value t90874[] = {({ const Value t90875[] = {b_42761, ({ const Value t90876 = hue2_42765; ({ const Value t90877[] = {Value(function(w6331, "", 1, {Value(k_42760)}, 2))}; invoke(t90876, NM(41), SITE(59323), t90877, uint32_t(1)); }); }), Value((u_42764 * num(v_42752)))}; call(mixc12_42751, undefined, t90875, uint32_t(3)); })}; call(css11_42750, undefined, t90874, uint32_t(1)); })}; invoke(t90872, NM(226), SITE(59324), t90873, uint32_t(2)); }); });
}
// squares 10574
Value w6353(const Call& c) { Globals& G = *now_; (void)c;     Value K_42852 = c[0]; 
for (Walk t91046(get(K_42852, NM(173), SITE(59452))); t91046.next();) { Value i_42853 = t91046.now();
if (equal(get(i_42853, NM(9), SITE(59453)), TX(159))) {
{
if (equal(get(i_42853, NM(140), SITE(59454)), TX(103))) {
(void)({ const Value t91047[] = {K_42852, i_42853, Value(63.0), Value(150.0)}; call(G.before_396, undefined, t91047, uint32_t(4)); });
} else {
if (equal(get(i_42853, NM(140), SITE(59455)), TX(5980))) {
(void)({ const Value t91048[] = {K_42852, i_42853, Value(63.0), Value(142.0), Value(function(w6354, "", 1, {K_42852, i_42853}, 2))}; call(G.before_396, undefined, t91048, uint32_t(5)); });
} else {
if (equal(get(i_42853, NM(140), SITE(59456)), TX(5981))) {
(void)({ const Value t91049[] = {K_42852, i_42853, Value(63.0), Value(118.0), Value(function(w6356, "", 1, {i_42853, K_42852}, 2))}; call(G.before_396, undefined, t91049, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// crest2 11414
double f6407(double a3_43257, double peak3_43242, double W6_43241, double h4_43240, Value i_43237, Value K_43236, Value P14_43239) { Globals& G = *now_; 
double u2_43258 = ((a3_43257 - peak3_43242) / W6_43241);
return ((std::fabs(u2_43258) >= 1.0) ? f6406(Value(a3_43257), K_43236, i_43237, P14_43239) : ({ double t92156 = f6406(Value(a3_43257), K_43236, i_43237, P14_43239); Jmax(t92156, (((h4_43240 * Jpow((1.0 - std::fabs(u2_43258)), 1.25)) + (((34.0 * num(({ const Value t92155[] = {get(i_43237, NM(72), SITE(60204)), Value(4.0), Value((a3_43257 / 38.0))}; call(G.noise_30, undefined, t92155, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_43258))))) * Jmin(1.0, (std::fabs(u2_43258) * 6.0)))) - 4.0)); }));
}
// rim4 11524
Value f6427(Value q2_43362, double d_43363, double n3_43349, Value c2_43337, Value X_43341, double w_43345, Value m3_43340, Value y_43342) { 
{ double e_43364 = 0.0;
for (; (e_43364 <= n3_43349); (e_43364 = (e_43364 + 1.0))) {
{
double u_43365 = (((((d_43363 > 0.0) ? e_43364 : (n3_43349 - e_43364)) / n3_43349) * 2.0) - 1.0);
(void)({ const Value t92435 = c2_43337; ({ const Value t92436[] = {add(X_43341, Value(((u_43365 * w_43345) * num(m3_43340)))), Value((num(y_43342) - (num(({ const Value t92437[] = {Value(u_43365)}; call(q2_43362, undefined, t92437, uint32_t(1)); })) * num(m3_43340))))}; invoke(t92435, NM(138), SITE(60400), t92436, uint32_t(2)); }); });
}
} }
return undefined;
}
// tw 13299
Value f6523(double a2_44161, double b_44162, double d_44163, double h4_44164, double c2_44165, Value P14_44157, Value w_44158, Value s2_44159) { 
(void)({ const Value t94959 = P14_44157; ({ const Value t94960[] = {Value(a2_44161), Value(b_44162), Value(d_44163), Value(h4_44164), w_44158}; invoke(t94959, NM(215), SITE(62198), t94960, uint32_t(5)); }); });
(void)({ const Value t94961 = P14_44157; ({ const Value t94962[] = {listed({listed({Value((a2_44161 - 0.7)), Value((b_44162 + h4_44164))}), listed({Value((a2_44161 + (d_44163 / 2.0))), Value(((b_44162 + h4_44164) + c2_44165))}), listed({Value(((a2_44161 + d_44163) + 0.7)), Value((b_44162 + h4_44164))})}), ({ const Value t94963 = P14_44157; ({ const Value t94964[] = {s2_44159}; invoke(t94963, NM(209), SITE(62199), t94964, uint32_t(1)); }); })}; invoke(t94961, NM(203), SITE(62200), t94962, uint32_t(2)); }); });
return undefined;
}
// function 13478
Value w6534(const Call& c) { (void)c;   const double W6_44272 = num(c.fn->held_()[0]);  Value __44276 = c[0]; Value q2_44277 = c[1]; 
return listed({listed({Value(((-W6_44272) + ((num(q2_44277) * W6_44272) / 16.0))), Value(0.7)}), listed({Value((((-W6_44272) + 0.8) + ((num(q2_44277) * W6_44272) / 16.0))), Value(2.7)})});
}
// tollcastle 13728
Value w6549(const Call& c) { Globals& G = *now_; (void)c;     Value K_44421 = c[0]; Value i_44422 = c[1]; Value T4_44423 = c[2]; 
Value R3_44424 = ({ const Value t95742[] = {K_44421}; call(G.river2_428, undefined, t95742, uint32_t(1)); });
if (!truthy(R3_44424)) {
return undefined;
}
Value P14_44425 = ({ Value t95748 = ({ Obj* t95743 = object(2); copyInto(t95743, T4_44423); t95743->put(NM(33), ({ const Value t95744 = K_44421; ({ const Value t95745[] = {get(R3_44424, NM(395), SITE(62650)), get(i_44422, NM(74), SITE(62651))}; invoke(t95744, NM(261), SITE(62652), t95745, uint32_t(2)); }); })); Value{t95743}; }); f89(K_44421, t95748, made(SHAPE(171), {Value((less(({ const Value t95746 = T4_44423; ({ const Value t95747[] = {Value(1.0)}; invoke(t95746, NM(97), SITE(62653), t95747, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value w_44426 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t95749 = P14_44425; ({ const Value t95750[] = {listed({listed({Value((-34.0)), Value((-0.6))}), listed({Value((-28.0)), Value(1.8)}), listed({Value(30.0), Value(1.8)}), listed({Value(40.0), Value((-0.6))})}), listed({Value(126.0), Value(120.0), Value(106.0)})}; invoke(t95749, NM(203), SITE(62654), t95750, uint32_t(2)); }); });
(void)({ const Value t95751 = P14_44425; ({ const Value t95752[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), w_44426}; invoke(t95751, NM(203), SITE(62655), t95752, uint32_t(2)); }); });
(void)({ const Value t95753 = P14_44425; ({ const Value t95754[] = {listed({listed({Value((-24.0)), Value(11.8)}), listed({Value((-21.0)), Value(16.4)}), listed({Value(18.0), Value(16.4)}), listed({Value(28.0), Value(10.0)}), listed({Value(27.0), Value(8.8)}), listed({Value(20.0), Value(11.8)})}), ({ const Value t95755 = P14_44425; ({ const Value t95756[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95755, NM(209), SITE(62656), t95756, uint32_t(1)); }); })}; invoke(t95753, NM(203), SITE(62657), t95754, uint32_t(2)); }); });
for (Walk t95757(listed({Value((-23.0)), Value((-11.0)), Value(1.0), Value(12.0)})); t95757.next();) { Value a2_44427 = t95757.now();
{
(void)({ const Value t95758 = P14_44425; ({ const Value t95759[] = {a2_44427, Value(11.0), Value(3.4), Value(5.0), w_44426}; invoke(t95758, NM(204), SITE(62658), t95759, uint32_t(5)); }); });
(void)({ const Value t95760 = P14_44425; ({ const Value t95761[] = {listed({listed({Value((num(a2_44427) - 0.4)), Value(16.0)}), listed({add(a2_44427, Value(1.7)), Value(20.4)}), listed({add(a2_44427, Value(3.8)), Value(16.0)})}), ({ const Value t95762 = P14_44425; ({ const Value t95763[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95762, NM(209), SITE(62659), t95763, uint32_t(1)); }); })}; invoke(t95760, NM(203), SITE(62660), t95761, uint32_t(2)); }); });
}
}
(void)({ const Value t95764 = P14_44425; ({ const Value t95765[] = {Value((-6.0)), Value(12.0), Value(9.0), Value(17.0), w_44426}; invoke(t95764, NM(204), SITE(62661), t95765, uint32_t(5)); }); });
(void)({ const Value t95766 = P14_44425; ({ const Value t95767[] = {listed({listed({Value((-7.0)), Value(29.0)}), listed({Value((-1.5)), Value(35.0)}), listed({Value(4.0), Value(29.0)})}), ({ const Value t95768 = P14_44425; ({ const Value t95769[] = {listed({Value(92.0), Value(90.0), Value(98.0)})}; invoke(t95768, NM(209), SITE(62662), t95769, uint32_t(1)); }); })}; invoke(t95766, NM(203), SITE(62663), t95767, uint32_t(2)); }); });
(void)({ const Value t95770 = P14_44425; ({ const Value t95771[] = {Value((-20.0)), Value(5.0), Value(9.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.6), get(i_44422, NM(72), SITE(62664)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t95770, NM(214), SITE(62665), t95771, uint32_t(10)); }); });
(void)({ const Value t95772 = P14_44425; ({ const Value t95773[] = {Value((-4.0)), Value(16.0), Value(2.0), Value(3.0), Value(3.6), Value(4.0), Value(1.1), Value(1.6), add(get(i_44422, NM(72), SITE(62666)), Value(1.0))}; invoke(t95772, NM(214), SITE(62667), t95773, uint32_t(9)); }); });
(void)({ const Value t95774 = P14_44425; ({ const Value t95775[] = {listed({listed({Value((-23.0)), Value(1.0)}), listed({Value((-23.0)), Value(12.0)}), listed({Value(20.0), Value(12.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(1.0)})}), Value(0.4), Value(0.1)}; invoke(t95774, NM(212), SITE(62668), t95775, uint32_t(3)); }); });
(void)({ const Value t95776 = P14_44425; ({ const Value t95777[] = {listed({listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(29.0)}), listed({Value(3.0), Value(29.0)}), listed({Value(3.0), Value(12.0)})}), Value(0.45), Value(0.1)}; invoke(t95776, NM(212), SITE(62669), t95777, uint32_t(3)); }); });
(void)({ const Value t95778 = P14_44425; ({ const Value t95779[] = {listed({listed({listed({Value(25.0), Value(9.0)}), listed({Value(25.0), Value(16.0)})})}), get(P14_44425, NM(196), SITE(62670)), Value(0.8)}; invoke(t95778, NM(205), SITE(62671), t95779, uint32_t(3)); }); });
(void)({ const Value t95780[] = {K_44421, P14_44425, Value((-34.0)), Value(38.0), Value(4.0)}; call(G.mirror_273, undefined, t95780, uint32_t(5)); });
return undefined;
}
// kirk 13878
Value w6559(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44491 = c[0]; Value k_44492 = c[1]; Value wall4_44493 = c[2]; Value roof4_44494 = c[3]; 
double h4_44495 = (13.0 + (Jmod(num(k_44492), 5.0) * 1.4)); double w_44496 = 5.6; double t_44497 = Jmod(num(k_44492), 4.0);
(void)({ const Value t96003 = P14_44491; ({ const Value t96004[] = {Value((w_44496 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_44493, roof4_44494, Value(1.6)}; invoke(t96003, NM(123), SITE(62820), t96004, uint32_t(8)); }); });
(void)({ const Value t96005 = P14_44491; ({ const Value t96006[] = {Value((w_44496 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_44492, made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t96005, NM(214), SITE(62821), t96006, uint32_t(10)); }); });
(void)({ const Value t96007 = P14_44491; ({ const Value t96008[] = {Value(0.0), Value((-1.0)), Value(w_44496), Value((h4_44495 + 1.0)), wall4_44493}; invoke(t96007, NM(204), SITE(62822), t96008, uint32_t(5)); }); });
(void)({ const Value t96009 = P14_44491; ({ const Value t96010[] = {Value(1.9), Value((h4_44495 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_44492, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.2)})}; invoke(t96009, NM(214), SITE(62823), t96010, uint32_t(10)); }); });
(void)({ const Value t96011 = P14_44491; ({ const Value t96012[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t96011, NM(204), SITE(62824), t96012, uint32_t(6)); }); });
if ((t_44497 == 0.0)) {
(void)({ const Value t96013 = P14_44491; ({ const Value t96014[] = {listed({listed({Value((-0.4)), Value((h4_44495 - 0.2))}), listed({Value((w_44496 / 2.0)), Value((h4_44495 + 14.0))}), listed({Value((w_44496 + 0.4)), Value((h4_44495 - 0.2))})}), ({ const Value t96015 = P14_44491; ({ const Value t96016[] = {G.SLATE_265}; invoke(t96015, NM(209), SITE(62825), t96016, uint32_t(1)); }); })}; invoke(t96013, NM(203), SITE(62826), t96014, uint32_t(2)); }); });
} else {
if ((t_44497 == 1.0)) {
(void)({ const Value t96017 = P14_44491; ({ const Value t96018[] = {listed({listed({Value((-0.4)), Value((h4_44495 - 0.2))}), listed({Value(0.5), Value((h4_44495 + 2.0))}), listed({Value((-0.1)), Value((h4_44495 + 4.0))}), listed({Value(1.6), Value((h4_44495 + 6.4))}), listed({Value((w_44496 / 2.0)), Value((h4_44495 + 10.0))}), listed({Value((w_44496 - 1.6)), Value((h4_44495 + 6.4))}), listed({Value((w_44496 + 0.1)), Value((h4_44495 + 4.0))}), listed({Value((w_44496 - 0.5)), Value((h4_44495 + 2.0))}), listed({Value((w_44496 + 0.4)), Value((h4_44495 - 0.2))})}), ({ const Value t96019 = P14_44491; ({ const Value t96020[] = {G.COPPER2_434}; invoke(t96019, NM(209), SITE(62827), t96020, uint32_t(1)); }); })}; invoke(t96017, NM(203), SITE(62828), t96018, uint32_t(2)); }); });
} else {
if ((t_44497 == 2.0)) {
{
(void)({ const Value t96021 = P14_44491; ({ const Value t96022[] = {listed({listed({Value(0.0), Value((h4_44495 - 0.1))}), listed({Value((w_44496 / 2.0)), Value((h4_44495 + 5.0))}), listed({Value(w_44496), Value((h4_44495 - 0.1))})}), wall4_44493}; invoke(t96021, NM(203), SITE(62829), t96022, uint32_t(2)); }); });
(void)({ const Value t96023 = P14_44491; ({ const Value t96024[] = {listed({listed({Value((-0.5)), Value((h4_44495 - 0.6))}), listed({Value((w_44496 / 2.0)), Value((h4_44495 + 5.6))}), listed({Value((w_44496 + 0.5)), Value((h4_44495 - 0.6))}), listed({Value((w_44496 + 0.5)), Value(h4_44495)}), listed({Value((w_44496 / 2.0)), Value((h4_44495 + 6.4))}), listed({Value((-0.5)), Value(h4_44495)})}), ({ const Value t96025 = P14_44491; ({ const Value t96026[] = {roof4_44494}; invoke(t96025, NM(209), SITE(62830), t96026, uint32_t(1)); }); })}; invoke(t96023, NM(203), SITE(62831), t96024, uint32_t(2)); }); });
}
} else {
(void)({ const Value t96027 = P14_44491; ({ const Value t96028[] = {listed({listed({Value((-0.5)), Value((h4_44495 - 0.2))}), listed({Value(1.2), Value((h4_44495 + 4.0))}), listed({Value((w_44496 / 2.0)), Value((h4_44495 + 12.0))}), listed({Value((w_44496 - 1.2)), Value((h4_44495 + 4.0))}), listed({Value((w_44496 + 0.5)), Value((h4_44495 - 0.2))})}), ({ const Value t96029 = P14_44491; ({ const Value t96030[] = {roof4_44494}; invoke(t96029, NM(209), SITE(62832), t96030, uint32_t(1)); }); })}; invoke(t96027, NM(203), SITE(62833), t96028, uint32_t(2)); }); });
}
}
}
Value top2_44498 = add(Value(h4_44495), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_44497));
(void)({ const Value t96031 = P14_44491; ({ const Value t96032[] = {listed({listed({listed({Value((w_44496 / 2.0)), top2_44498}), listed({Value((w_44496 / 2.0)), add(top2_44498, Value(1.8))})}), listed({listed({Value(((w_44496 / 2.0) - 0.5)), add(top2_44498, Value(1.2))}), listed({Value(((w_44496 / 2.0) + 0.5)), add(top2_44498, Value(1.2))})})}), get(P14_44491, NM(196), SITE(62834)), Value(0.9)}; invoke(t96031, NM(205), SITE(62835), t96032, uint32_t(3)); }); });
if (less(get(P14_44491, NM(191), SITE(62836)), Value(0.9), 1)) {
{
(void)({ const Value t96033 = P14_44491; ({ const Value t96034[] = {Value((w_44496 / 2.0)), Value((h4_44495 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t96033, NM(207), SITE(62837), t96034, uint32_t(4)); }); });
}
}
(void)({ const Value t96035 = P14_44491; ({ const Value t96036[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_44495)}), listed({Value(w_44496), Value(h4_44495)}), listed({Value(w_44496), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t96035, NM(212), SITE(62838), t96036, uint32_t(3)); }); });
return undefined;
}
// function 14116
Value w6589(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_44679 = c.fn->held_()[0];  Value K_44680 = c[0]; Value l_44681 = c[1]; Value T4_44682 = c[2]; 
const Value t96500 = K_44680; needObject(t96500); Value c2_44683 = get(t96500, NM(99), SITE(63052)); Value css11_44684 = get(t96500, NM(188), SITE(63053)); Value mixc12_44685 = get(t96500, NM(189), SITE(63054)); Value L2_44686 = get(t96500, NM(190), SITE(63055)); const Value t96501 = T4_44682; needObject(t96501); Value m3_44687 = get(t96501, NM(191), SITE(63056)); Value doy_44688 = ({ const Value t96502[] = {K_44680}; call(G.doyOf_270, undefined, t96502, uint32_t(1)); }); double bloom4_44689 = ({ Value t96505 = ({ const Value t96503[] = {doy_44688, Value(108.0), Value(118.0)}; call(G.ease_28, undefined, t96503, uint32_t(3)); }); (num(t96505) * (1.0 - num(({ const Value t96504[] = {doy_44688, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t96504, uint32_t(3)); })))); }); double leaf4_44690 = ({ Value t96508 = ({ const Value t96506[] = {doy_44688, Value(112.0), Value(140.0)}; call(G.ease_28, undefined, t96506, uint32_t(3)); }); (num(t96508) * (1.0 - num(({ const Value t96507[] = {doy_44688, Value(304.0), Value(324.0)}; call(G.ease_28, undefined, t96507, uint32_t(3)); })))); }); double ripe_44691 = ({ Value t96511 = ({ const Value t96509[] = {doy_44688, Value(232.0), Value(250.0)}; call(G.ease_28, undefined, t96509, uint32_t(3)); }); (num(t96511) * (1.0 - num(({ const Value t96510[] = {doy_44688, Value(284.0), Value(300.0)}; call(G.ease_28, undefined, t96510, uint32_t(3)); })))); }); Value gold_44692 = ({ const Value t96512[] = {doy_44688, Value(280.0), Value(306.0)}; call(G.ease_28, undefined, t96512, uint32_t(3)); }); bool all6_44693 = less(m3_44687, Value(3.0), 1);
(void)({ const Value t96513 = c2_44683; invoke(t96513, NM(132), SITE(63057), nullptr, uint32_t(0)); });
for (Walk t96514(l_44681); t96514.next();) { Value p_44696 = t96514.now();
{
(void)({ const Value t96515 = c2_44683; ({ const Value t96516[] = {get(p_44696, NM(0), SITE(63058)), get(p_44696, NM(33), SITE(63059))}; invoke(t96515, NM(139), SITE(63060), t96516, uint32_t(2)); }); });
(void)({ const Value t96517 = c2_44683; ({ const Value t96518[] = {get(p_44696, NM(0), SITE(63061)), Value(({ Value t96519 = get(p_44696, NM(33), SITE(63062)); (num(t96519) - (1.3 * num(m3_44687))); }))}; invoke(t96517, NM(138), SITE(63063), t96518, uint32_t(2)); }); });
if (((leaf4_44690 + bloom4_44689) < 0.35)) {
{ double e_44697 = 0.0;
for (; (e_44697 < 6.0); (e_44697 = (e_44697 + 1.0))) {
{
double a2_44698 = ((e_44697 - 2.5) * 0.42); double r_44699 = ((1.2 + (0.45 * num(({ const Value t96521[] = {get(p_44696, NM(78), SITE(63064)), Value(e_44697)}; call(G.hash_29, undefined, t96521, uint32_t(2)); })))) * num(m3_44687));
(void)({ const Value t96522 = c2_44683; ({ const Value t96523[] = {get(p_44696, NM(0), SITE(63065)), Value(({ Value t96524 = get(p_44696, NM(33), SITE(63066)); (num(t96524) - (1.05 * num(m3_44687))); }))}; invoke(t96522, NM(139), SITE(63067), t96523, uint32_t(2)); }); });
(void)({ const Value t96525 = c2_44683; ({ const Value t96526[] = {add(get(p_44696, NM(0), SITE(63068)), Value((std::sin(a2_44698) * r_44699))), Value((({ Value t96527 = get(p_44696, NM(33), SITE(63069)); (num(t96527) - (1.05 * num(m3_44687))); }) - (std::cos(a2_44698) * r_44699)))}; invoke(t96525, NM(138), SITE(63070), t96526, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t96530 = ({ const Value t96528 = T4_44682; ({ const Value t96529[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t96528, NM(134), SITE(63071), t96529, uint32_t(1)); }); }); set(c2_44683, NM(131), t96530, SITE(63072)); t96530; });
(void)({ const double t96531 = Jmax(0.8, (0.1 * num(m3_44687))); set(c2_44683, NM(135), Value(t96531), SITE(63073)); t96531; });
(void)({ const Value t96532 = c2_44683; invoke(t96532, NM(136), SITE(63074), nullptr, uint32_t(0)); });
double full_44694 = Jmax(leaf4_44690, bloom4_44689);
if ((full_44694 > 0.05)) {
{
(void)({ const Value t96533 = c2_44683; invoke(t96533, NM(132), SITE(63075), nullptr, uint32_t(0)); });
for (Walk t96534(l_44681); t96534.next();) { Value p_44700 = t96534.now();
{
Value f3_44701 = ({ Value t96535 = G.FRUIT_448; element(t96535, double(i32((num(get(p_44700, NM(155), SITE(63076))) * 7.0)) | i32(0.0))); }); double k_44702 = (((0.9 + (0.25 * num(get(p_44700, NM(155), SITE(63077))))) * (0.88 + (0.12 * full_44694))) * num(m3_44687));
(void)({ const Value t96536 = f3_44701; ({ const Value t96537[] = {Value(function(w6590, "", 2, {c2_44683, p_44700, Value(k_44702)}, 2))}; invoke(t96536, NM(12), SITE(63078), t96537, uint32_t(1)); }); });
(void)({ const Value t96538 = c2_44683; invoke(t96538, NM(137), SITE(63079), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t96549 = ({ const Value t96539[] = {({ const Value t96540[] = {({ const Value t96541 = K_44680; ({ const Value t96542[] = {get(T4_44682, NM(74), SITE(63080)), ({ const Value t96543 = K_44680; ({ const Value t96544[] = {({ const Value t96545 = L2_44686; ({ const Value t96546[] = {({ const Value t96547[] = {({ const Value t96548[] = {listed({Value(86.0), Value(116.0), Value(58.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_44692}; call(mixc12_44685, undefined, t96548, uint32_t(3)); }), (equal(kind3_44679, TX(6080)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_44689))}; call(mixc12_44685, undefined, t96547, uint32_t(3)); })}; invoke(t96545, NM(229), SITE(63081), t96546, uint32_t(1)); }); }), Value(0.5)}; invoke(t96543, NM(245), SITE(63082), t96544, uint32_t(2)); }); })}; invoke(t96541, NM(248), SITE(63083), t96542, uint32_t(2)); }); }), get(L2_44686, NM(62), SITE(63084)), Value((0.35 * num(get(L2_44686, NM(179), SITE(63085)))))}; call(mixc12_44685, undefined, t96540, uint32_t(3)); }), Value((0.55 + (0.45 * full_44694)))}; call(css11_44684, undefined, t96539, uint32_t(2)); }); set(c2_44683, NM(49), t96549, SITE(63086)); t96549; });
(void)({ const Value t96550 = c2_44683; invoke(t96550, NM(134), SITE(63087), nullptr, uint32_t(0)); });
(void)({ const Value t96551 = get(T4_44682, NM(196), SITE(63088)); set(c2_44683, NM(131), t96551, SITE(63089)); t96551; });
(void)({ const double t96552 = 0.7; set(c2_44683, NM(135), Value(t96552), SITE(63090)); t96552; });
(void)({ const Value t96553 = c2_44683; invoke(t96553, NM(54), SITE(63091), nullptr, uint32_t(0)); });
(void)({ const Value t96554 = c2_44683; const Value t96556 = get(t96554, NM(151), SITE(63092)); const double t96557 = (num(t96556) * 0.45); set(t96554, NM(151), Value(t96557), SITE(63093)); t96557; });
(void)({ const Value t96558 = c2_44683; invoke(t96558, NM(136), SITE(63094), nullptr, uint32_t(0)); });
(void)({ const Value t96559 = c2_44683; invoke(t96559, NM(61), SITE(63095), nullptr, uint32_t(0)); });
if (less(m3_44687, Value(9.0), 1)) {
for (Walk t96560(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t96560.next();) { const Value t96561 = listOf(t96560.now()); Value col_44706 = element(t96561, 0.0); Value k_44707 = element(t96561, 1.0);
{
(void)({ const Value t96562 = c2_44683; invoke(t96562, NM(132), SITE(63096), nullptr, uint32_t(0)); });
for (Walk t96563(l_44681); t96563.next();) { Value p_44708 = t96563.now();
{ double e_44709 = 0.0;
for (; (e_44709 < 9.0); (e_44709 = (e_44709 + 1.0))) {
{
double u_44710 = ({ Value t96567 = ({ const Value t96565[] = {Value(({ double t96566 = (num(get(p_44708, NM(78), SITE(63097))) * 17.0); (t96566 + e_44709); })), get(T4_44682, NM(192), SITE(63098)), Value((num(k_44707) * 50.0))}; call(G.hash_29, undefined, t96565, uint32_t(3)); }); (num(t96567) * G.TAU6_260); }); double v_44711 = ((std::sqrt(num(({ const Value t96568[] = {Value(({ double t96569 = (num(get(p_44708, NM(78), SITE(63099))) * 17.0); (t96569 + e_44709); })), get(T4_44682, NM(192), SITE(63100)), Value(((num(k_44707) * 50.0) + 1.0))}; call(G.hash_29, undefined, t96568, uint32_t(3)); }))) * 0.68) * num(m3_44687)); Value x_44712 = add(get(p_44708, NM(0), SITE(63101)), Value((std::cos(u_44710) * v_44711))); double y_44713 = (({ Value t96570 = get(p_44708, NM(33), SITE(63102)); (num(t96570) - (1.95 * num(m3_44687))); }) + ((std::sin(u_44710) * v_44711) * 1.25)); double w_44714 = ((0.13 + (0.12 * num(({ const Value t96571[] = {get(p_44708, NM(78), SITE(63103)), Value(e_44709)}; call(G.hash_29, undefined, t96571, uint32_t(2)); })))) * num(m3_44687));
(void)({ const Value t96572 = c2_44683; ({ const Value t96573[] = {Value((num(x_44712) - w_44714)), Value(y_44713)}; invoke(t96572, NM(139), SITE(63104), t96573, uint32_t(2)); }); });
(void)({ const Value t96574 = c2_44683; ({ const Value t96575[] = {x_44712, Value((y_44713 - (w_44714 * 1.1))), add(x_44712, Value(w_44714)), Value((y_44713 + (w_44714 * 0.1)))}; invoke(t96574, NM(322), SITE(63105), t96575, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t96579 = ({ const Value t96576[] = {({ const Value t96577 = get(K_44680, NM(190), SITE(63106)); ({ const Value t96578[] = {col_44706}; invoke(t96577, NM(229), SITE(63107), t96578, uint32_t(1)); }); }), Value(((num(k_44707) * full_44694) * (1.0 - (0.6 * bloom4_44689))))}; call(css11_44684, undefined, t96576, uint32_t(2)); }); set(c2_44683, NM(131), t96579, SITE(63108)); t96579; });
(void)({ const double t96580 = Jmax(0.8, (0.06 * num(m3_44687))); set(c2_44683, NM(135), Value(t96580), SITE(63109)); t96580; });
(void)({ const Value t96581 = c2_44683; invoke(t96581, NM(136), SITE(63110), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t96582 = (equal(kind3_44679, TX(6080)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f6591((all6_44693 ? 12.0 : 4.0), t96582, Jmax(1.0, (0.17 * num(m3_44687))), (0.9 * bloom4_44689), c2_44683, l_44681, T4_44682, m3_44687, css11_44684, mixc12_44685, K_44680, L2_44686); });
if (!equal(kind3_44679, TX(6080))) {
(void)({ Value t96583 = listed({Value(196.0), Value(52.0), Value(42.0)}); f6591((all6_44693 ? 11.0 : 4.0), t96583, Jmax(1.1, (0.16 * num(m3_44687))), (0.95 * ripe_44691), c2_44683, l_44681, T4_44682, m3_44687, css11_44684, mixc12_44685, K_44680, L2_44686); });
}
return undefined;
}
// now3 18433
bool f6832(Value l_45789, Value was_45786, double ttc_45785) { 
return (less(was_45786, l_45789, 1) && less(Value(ttc_45785), l_45789, 2));
}
// function 19492
Value w6932(const Call& c) { (void)c;   const Value o_46254 = c.fn->held_()[0];  Value q2_46258 = c[0]; 
return ({ const Value t100391 = ({ const Value t100389 = ({ const Value t100387 = get(q2_46258, NM(45), SITE(66151)); !truthy(t100387) ? t100387 : Value(less(get(q2_46258, NM(85), SITE(66152)), Value(0.0), 1)); }); !truthy(t100389) ? t100389 : Value(({ Value t100388 = get(q2_46258, NM(81), SITE(66153)); less(t100388, get(o_46254, NM(81), SITE(66154)), 1); })); }); !truthy(t100391) ? t100391 : Value((({ Value t100390 = get(q2_46258, NM(81), SITE(66155)); (num(t100390) - num(get(o_46254, NM(81), SITE(66156)))); }) < 30.0)); });
}
// function 19837
Value w6971(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_46458 = c[0]; 
return ({ const Value t100829 = self; ({ const Value t100830[] = {o_46458}; invoke(t100829, NM(537), SITE(66551), t100830, uint32_t(1)); }); });
}
// home 20212
Value w7004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46637 = c[0]; 
Value T4_46638 = get(self, NM(798), SITE(67074)); Value S37_46639 = get(self, NM(616), SITE(67075)); Value q2_46640 = get(o_46637, NM(524), SITE(67076)); bool wrong_46641 = (less(get(o_46637, NM(85), SITE(67080)), Value(0.0), 1) ? ({ Value t101318 = get(o_46637, NM(6), SITE(67077)); less(t101318, Value((num(get(q2_46640, NM(86), SITE(67078))) - 0.7)), 1); }) : less(get(o_46637, NM(6), SITE(67079)), Value((-0.3)), 1));
if (!wrong_46641) {
{
if (!less(get(o_46637, NM(2546), SITE(67081)), Value(0.0), 1)) {
(void)({ const Value t101319 = ({ 0.0; undefined; }); set(o_46637, NM(2548), t101319, SITE(67082)); t101319; });
}
return undefined;
}
}
double l_46642 = Jmax(0.0, ({ Value t101321 = get(o_46637, NM(493), SITE(67083)); Jmin(num(t101321), (num(({ const Value t101320[] = {q2_46640, get(o_46637, NM(85), SITE(67084))}; call(G.lanesOf_44, undefined, t101320, uint32_t(2)); })) - 1.0)); })); Value z_46643 = ({ const Value t101322 = get(T4_46638, NM(32), SITE(67085)); ({ const Value t101323[] = {get(o_46637, NM(81), SITE(67086)), Value((less(get(o_46637, NM(85), SITE(67088)), Value(0.0), 1) ? l_46642 : (l_46642 - num(get(q2_46640, NM(191), SITE(67087)))))), get(o_46637, NM(85), SITE(67089))}; invoke(t101322, NM(74), SITE(67090), t101323, uint32_t(3)); }); }); Value z0_46644 = ({ const Value t101324 = S37_46639; ({ const Value t101325[] = {o_46637}; invoke(t101324, NM(74), SITE(67091), t101325, uint32_t(1)); }); }); Value free4_46645 = ({ const Value t101326 = S37_46639; ({ const Value t101327[] = {o_46637, z0_46644, z_46643, ({ const Value t101328[] = {o_46637}; call(G.halfOf_635, undefined, t101328, uint32_t(1)); }), ({ const Value t101329 = S37_46639; ({ const Value t101330[] = {o_46637, Value(1.2)}; invoke(t101329, NM(947), SITE(67092), t101330, uint32_t(2)); }); }), Value(G.TINY_643)}; invoke(t101326, NM(186), SITE(67093), t101327, uint32_t(6)); }); });
(void)({ const Value t101331 = add(get(T4_46638, NM(94), SITE(67094)), Value(0.3)); set(o_46637, NM(2549), t101331, SITE(67095)); t101331; });
if ((equal(({ Value t101333; t101333 = ({ const Value t101334 = get(get(T4_46638, NM(802), SITE(67096)), NM(2235), SITE(67097)); if (t101334.none()) goto L101332; get(t101334, NM(1122), SITE(67098)); }); L101332: t101333; }), o_46637) && less(({ const Value t101335 = get(T4_46638, NM(802), SITE(67099)); ({ const Value t101336[] = {o_46637}; invoke(t101335, NM(493), SITE(67100), t101336, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_46645, null) && !less(get(S37_46639, NM(431), SITE(67101)), Value(0.0), 1))) {
{
(void)({ const Value t101337 = ({ 0.0; undefined; }); set(o_46637, NM(1900), t101337, SITE(67102)); t101337; });
(void)({ const double t101338 = 0.0; set(o_46637, NM(2546), Value(t101338), SITE(67103)); t101338; });
(void)({ const double t101339 = l_46642; set(o_46637, NM(2548), Value(t101339), SITE(67104)); t101339; });
}
}
(void)({ const Value t101340 = get(T4_46638, NM(802), SITE(67105)); ({ const Value t101341[] = {o_46637, get(o_46637, NM(2548), SITE(67106)), Value(0.3), Value(true)}; invoke(t101340, NM(1900), SITE(67107), t101341, uint32_t(4)); }); });
return undefined;
}
// function 20628
Value w7035(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46835 = c[0]; 
return Value((((less(get(q2_46835, NM(85), SITE(67786)), Value(0.0), 1) && !truthy(get(q2_46835, NM(497), SITE(67787)))) && less(get(q2_46835, NM(6), SITE(67788)), Value(0.6), 0)) && (std::fabs(({ Value t101982 = get(q2_46835, NM(81), SITE(67789)); (num(t101982) - num(get(self, NM(81), SITE(67790)))); })) < 45.0)));
}
// stand 21638
Value w7061(const Call& c) { Globals& G = *now_; (void)c;     Value t_47128 = c[0]; 
return made(SHAPE(1231), {Value((0.02 * num(({ const Value t102993[] = {Value((num(t_47128) * 0.7))}; call(G.sin2_668, undefined, t102993, uint32_t(1)); })))), G.D2_681, G.E_682});
}
// bays 25897
Value w7285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_47741 = c[0]; Value b_47742 = c[1]; Value side7_47743 = c[2]; 
Value out7_47744 = Value(array());
for (Walk t104085(listed({listed({Value(G.SPOT_793), Value(false)}), listed({Value(G.TOWN_787), Value(true)})})); t104085.next();) { const Value t104086 = listOf(t104085.now()); Value G14_47745 = element(t104086, 0.0); Value town2_47746 = element(t104086, 1.0);
{ double n3_47747 = std::floor(((num(a2_47741) - 40.0) / num(G14_47745)));
for (; ({ double t104088 = (n3_47747 * num(G14_47745)); less(Value(t104088), add(b_47742, Value(40.0)), 0); }); (n3_47747 = (n3_47747 + 1.0))) {
{
Value q2_47748 = ({ const Value t104089 = self; ({ const Value t104090[] = {Value(n3_47747), side7_47743, town2_47746}; invoke(t104089, NM(794), SITE(69640), t104090, uint32_t(3)); }); });
if (truthy(({ const Value t104092 = ({ const Value t104091 = q2_47748; !truthy(t104091) ? t104091 : Value(less(get(q2_47748, NM(169), SITE(69641)), a2_47741, 1)); }); !truthy(t104092) ? t104092 : Value(less(get(q2_47748, NM(100), SITE(69642)), b_47742, 0)); }))) {
(void)({ const Value t104093 = out7_47744; ({ const Value t104094[] = {q2_47748}; invoke(t104093, NM(5), SITE(69643), t104094, uint32_t(1)); }); });
}
}
} }
}
return out7_47744;
}
// verge_ 25913
Value w7289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47754 = c[0]; Value side7_47755 = c[1]; 
if (truthy(get(get(self, NM(32), SITE(69657)), NM(63), SITE(69658)))) {
return Value(0.2);
}
Value q2_47756 = ({ const Value t104110 = get(self, NM(32), SITE(69659)); ({ const Value t104111[] = {s2_47754}; invoke(t104110, NM(87), SITE(69660), t104111, uint32_t(1)); }); });
if (truthy(({ const Value t104112 = self; ({ const Value t104113[] = {Value(std::floor((num(s2_47754) / G.STEP3_789))), side7_47755}; invoke(t104112, NM(171), SITE(69661), t104113, uint32_t(2)); }); }))) {
return Value((num(({ const Value t104114[] = {q2_47756, side7_47755}; call(G.railOff_797, undefined, t104114, uint32_t(2)); })) - 0.2));
}
Value k_47757 = ({ const Value t104115 = self; ({ const Value t104116[] = {s2_47754, side7_47755}; invoke(t104115, NM(356), SITE(69662), t104116, uint32_t(2)); }); });
if ((equal(k_47757, TX(97)) || equal(k_47757, TX(182)))) {
{
for (Walk t104117(({ const Value t104118 = self; ({ const Value t104119[] = {s2_47754, add(s2_47754, Value(0.01)), side7_47755}; invoke(t104118, NM(1402), SITE(69663), t104119, uint32_t(3)); }); })); t104117.next();) { Value b_47759 = t104117.now();
if (truthy(get(b_47759, NM(524), SITE(69664)))) {
return Value(0.2);
}
}
return Value((G.KERB_795 - 0.2));
}
}
if (truthy(({ const Value t104121 = ({ const Value t104120 = k_47757; !truthy(t104120) ? t104120 : Value(!equal(k_47757, TX(6211))); }); !truthy(t104121) ? t104121 : Value(!equal(k_47757, TX(159))); }))) {
return Value(0.2);
}
for (Walk t104122(({ const Value t104123 = self; ({ const Value t104124[] = {s2_47754, add(s2_47754, Value(0.01)), side7_47755}; invoke(t104123, NM(1402), SITE(69665), t104124, uint32_t(3)); }); })); t104122.next();) { Value b_47760 = t104122.now();
if (truthy(get(b_47760, NM(524), SITE(69666)))) {
return Value(0.2);
}
}
double free4_47758 = (num(({ const Value t104125[] = {q2_47756, side7_47755}; call(G.postOff_798, undefined, t104125, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t104131 = less(side7_47755, Value(0.0), 0); !t104131 ? Value(t104131) : ({ Value t104127; t104127 = lengthOf(({ const Value t104128 = get(self, NM(62), SITE(69667)); const Value t104129 = get(t104128, NM(1321), SITE(69668)); if (t104129.none()) goto L104126; ({ const Value t104130[] = {Value((num(s2_47754) - 1.0)), add(s2_47754, Value(1.0))}; call(t104129, t104128, t104130, uint32_t(2)); }); }), SITE(69669)); L104126: t104127; }); })) ? Jmin(free4_47758, 1.8) : free4_47758));
}
// N0 26334
bool f7346(Value S37_47909) { 
return less(get(get(S37_47909, NM(907), SITE(70057)), NM(179), SITE(70058)), Value(0.6), 1);
}
// inside9 26335
Value f7347(Value S37_47909, Value k_47912) { 
return lengthOf(({ const Value t104564 = get(S37_47909, NM(156), SITE(70059)); ({ const Value t104565[] = {Value(function(w7348, "", 1, {k_47912}, 2))}; invoke(t104564, NM(4), SITE(70060), t104565, uint32_t(1)); }); }), SITE(70061));
}
// function 27113
Value w7382(const Call& c) { (void)c;     Value g_48037 = c[0]; 
return get(g_48037, NM(204), SITE(70443));
}
// function 27145
Value w7397(const Call& c) { (void)c;   Box* x_48080 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t105239 = listOf(c[0]); Value s2_48084 = element(t105239, 0.0); 
return Value(less(s2_48084, x_48080->v, 0));
}
// function 32004
static Sleeper g7503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48442 = c[0]; 
Value a2_48443 = ({ const Value t106728 = S37_48442; ({ const Value t106729[] = {({ const Value t106730 = S37_48442; ({ const Value t106731[] = {TX(16), TX(653), TX(893), TX(652)}; invoke(t106730, NM(887), SITE(71867), t106731, uint32_t(4)); }); })}; invoke(t106728, NM(888), SITE(71868), t106729, uint32_t(1)); }); }); Value b_48444 = ({ const Value t106732 = S37_48442; ({ const Value t106733[] = {TX(1669), get(S37_48442, NM(0), SITE(71869)), add(get(S37_48442, NM(74), SITE(71870)), Value(0.1))}; invoke(t106732, NM(895), SITE(71871), t106733, uint32_t(3)); }); });
(void)({ const Value t106734 = TX(674); set(a2_48443, NM(10), t106734, SITE(71872)); t106734; });
(void)(co_await Each{({ const Value t106735 = a2_48443; ({ const Value t106736[] = {Value((num(get(S37_48442, NM(0), SITE(71873))) - 0.1)), get(S37_48442, NM(74), SITE(71874))}; invoke(t106735, NM(886), SITE(71875), t106736, uint32_t(2)); }); })});
(void)({ const double t106737 = 1.0; set(a2_48443, NM(85), Value(t106737), SITE(71876)); t106737; });
Value t_48445 = ({ const Value t106738 = S37_48442; ({ const Value t106739[] = {Value(25.0), Value(60.0)}; invoke(t106738, NM(86), SITE(71877), t106739, uint32_t(2)); }); });
(void)({ const Value t106740 = TX(847); set(a2_48443, NM(433), t106740, SITE(71878)); t106740; });
{ double u_48446 = 0.0;
for (; less(Value(u_48446), t_48445, 0); (void)(u_48446 = (u_48446 + 8.0))) {
{
(void)(co_await Each{({ const Value t106742 = a2_48443; ({ const Value t106743[] = {TX(991), Value(0.8), made(SHAPE(92), {TX(674)})}; invoke(t106742, NM(890), SITE(71879), t106743, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t106744 = a2_48443; ({ const Value t106745[] = {TX(847), Value(7.0), made(SHAPE(92), {TX(674)})}; invoke(t106744, NM(890), SITE(71880), t106745, uint32_t(3)); }); })});
}
} }
if (truthy(({ const Value t106746 = S37_48442; ({ const Value t106747[] = {Value(0.4)}; invoke(t106746, NM(571), SITE(71881), t106747, uint32_t(1)); }); }))) {
{
(void)({ const Value t106748 = a2_48443; ({ const Value t106749[] = {TX(988), Value((-26.0))}; invoke(t106748, NM(935), SITE(71882), t106749, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106750 = a2_48443; ({ const Value t106751[] = {TX(992), ({ const Value t106752 = S37_48442; ({ const Value t106753[] = {Value(8.0), Value(20.0)}; invoke(t106752, NM(86), SITE(71883), t106753, uint32_t(2)); }); })}; invoke(t106750, NM(890), SITE(71884), t106751, uint32_t(2)); }); })});
(void)({ const Value t106754 = S37_48442; ({ const Value t106755[] = {TX(967), Value((-28.0)), a2_48443}; invoke(t106754, NM(870), SITE(71885), t106755, uint32_t(3)); }); });
}
}
(void)({ const double t106756 = 0.0; set(a2_48443, NM(433), Value(t106756), SITE(71886)); t106756; });
(void)({ const Value t106757 = TX(48); set(a2_48443, NM(84), t106757, SITE(71887)); t106757; });
(void)(co_await Each{({ const Value t106758 = a2_48443; ({ const Value t106759[] = {TX(711), Value(3.0)}; invoke(t106758, NM(890), SITE(71888), t106759, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106760 = a2_48443; invoke(t106760, NM(892), SITE(71889), nullptr, uint32_t(0)); })});
(void)({ const bool t106761 = true; set(b_48444, NM(896), Value(t106761), SITE(71890)); t106761; });
co_return undefined;
}
Value w7503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32097
Value w7508(const Call& c) { (void)c;   const Value q2_48468 = c.fn->held_()[0];   
return get(q2_48468, NM(825), SITE(72033));
}
// moved 33713
Value w7605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48768 = c[0]; Value v_48769 = c[1]; 
(void)({ const Value t108794 = add(({ const Value t108793 = get(self, NM(1204), SITE(73359)); truthy(t108793) ? t108793 : Value(0.0); }), q2_48768); set(self, NM(1204), t108794, SITE(73360)); t108794; });
(void)({ const bool t108795 = less(v_48769, Value(2.4), 1); set(self, NM(304), Value(t108795), SITE(73361)); t108795; });
(void)({ const Value t108802 = (truthy(get(self, NM(914), SITE(73369))) ? get(self, NM(1204), SITE(73362)) : Value(({ double t108801 = ({ double t108799 = ({ Value t108798 = get(self, NM(1204), SITE(73363)); (num(t108798) / ({ double t108797 = (truthy(get(self, NM(304), SITE(73364))) ? 1.05 : 0.72); (t108797 * (truthy(({ const Value t108796 = get(get(self, NM(839), SITE(73365)), NM(885), SITE(73366)); !truthy(t108796) ? t108796 : Value(!truthy(get(self, NM(404), SITE(73367)))); })) ? 1.5 : 1.0)); })); }); (t108799 * num(G.PI8_977)); }); (t108801 / num(({ const Value t108800 = get(self, NM(107), SITE(73368)); truthy(t108800) ? t108800 : Value(1.0); }))); }))); set(self, NM(79), t108802, SITE(73370)); t108802; });
return undefined;
}
// r 33872
Value w7616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73528)), NM(1274), SITE(73529));
}
// front 34048
Value w7649(const Call& c) { (void)c; Value self = c.self;  const Value g_48900 = c.fn->held_()[0];   
return ({ Value t109245 = get(self, NM(0), SITE(73736)); add(t109245, Value(({ double t109244 = (num(get(g_48900, NM(11), SITE(73737))) / 2.0); (t109244 * num(({ const Value t109243 = get(g_48900, NM(85), SITE(73738)); truthy(t109243) ? t109243 : Value(1.0); }))); }))); });
}
// function 34574
Value w7744(const Call& c) { (void)c;   const Value P14_49217 = c.fn->held_()[0]; const Value a2_49216 = c.fn->held_()[1];  Value K_49218 = c[0]; 
Value X_49219 = ({ Value t110153 = get(P14_49217, NM(81), SITE(74598)); add(t110153, get(a2_49216, NM(0), SITE(74599))); }); double m3_49220 = ({ Value t110155 = get(K_49218, NM(154), SITE(74600)); (num(t110155) / num(({ Value t110154 = get(a2_49216, NM(74), SITE(74601)); add(t110154, get(K_49218, NM(249), SITE(74602))); }))); });
return listed({get(a2_49216, NM(74), SITE(74603)), Value(function(w7745, "", 0, {K_49218, a2_49216, X_49219, Value(m3_49220)}, 2))});
}
// glass 34878
Value w7802(const Call& c) { Globals& G = *now_; (void)c;     Value K_49567 = c[0]; Value a2_49568 = c[1]; Value x_49569 = c[2]; Value y_49570 = c[3]; Value m3_49571 = c[4]; 
Value P14_49572 = ({ const Value t110616[] = {K_49567, a2_49568, x_49569, y_49570, m3_49571}; call(G.pen2_997, undefined, t110616, uint32_t(5)); });
{ double i_49573 = 0.0;
for (; (i_49573 < 9.0); (i_49573 = (i_49573 + 1.0))) {
(void)({ const Value t110618 = P14_49572; ({ const Value t110619[] = {Value(((i_49573 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t110620 = K_49567; ({ const Value t110621[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t110620, NM(188), SITE(74849), t110621, uint32_t(2)); }); })}; invoke(t110618, NM(208), SITE(74850), t110619, uint32_t(5)); }); });
} }
return undefined;
}
// function 38035
Value w7932(const Call& c) { (void)c;   const Value v_50329 = c.fn->held_()[0];  Value p_50330 = c[0]; 
return Value(equal(get(p_50330, NM(99), SITE(76122)), v_50329));
}
// function 43223
Value w8036(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_50701 = c.fn->held_()[0]; const Value side7_50700 = c.fn->held_()[1];   
double x_50703 = ({ double t113156 = (num(n3_50701) * G.STEP5_1146); (t113156 + (G.STEP5_1146 / 2.0)); }); Value w_50704 = get(self, NM(32), SITE(76655)); double q2_50705 = (less(side7_50700, Value(0.0), 0) ? 370.0 : 0.0); Value i_50706 = ({ const Value t113157 = self; ({ const Value t113158[] = {Value((x_50703 + q2_50705))}; invoke(t113157, NM(2359), SITE(76656), t113158, uint32_t(1)); }); }); Value h4_50707 = Value(function(w8037, "h4", 1, {side7_50700, i_50706, self}, 2)); Value N8_50708 = ({ const Value t113159 = self; ({ const Value t113160[] = {Value(x_50703)}; invoke(t113159, NM(1326), SITE(76657), t113160, uint32_t(1)); }); }); Value over18_50709 = ({ const Value t113161 = get(N8_50708, NM(2656), SITE(76658)); ({ const Value t113162[] = {Value(function(w8038, "", 1, {Value(x_50703)}, 2))}; invoke(t113161, NM(326), SITE(76659), t113162, uint32_t(1)); }); }); Value bri_50710 = ({ const bool t113165 = !truthy(over18_50709); !t113165 ? Value(t113165) : ({ const Value t113163 = get(N8_50708, NM(2657), SITE(76660)); ({ const Value t113164[] = {Value(function(w8039, "", 1, {Value(x_50703)}, 2))}; invoke(t113163, NM(326), SITE(76661), t113164, uint32_t(1)); }); }); }); Value t0_50711 = ({ const Value t113166 = w_50704; ({ const Value t113167[] = {Value(x_50703)}; invoke(t113166, NM(20), SITE(76662), t113167, uint32_t(1)); }); }); Value made4_50712 = (truthy(over18_50709) ? TX(6) : t0_50711);
Value kind3_50713 = undefined;
Value key7_50714 = ({ Value t113172 = add(add((truthy(over18_50709) ? add(TX(6428), ({ const Value t113168[] = {get(over18_50709, NM(81), SITE(76663))}; call(G.round5_1150, undefined, t113168, uint32_t(1)); })) : (truthy(bri_50710) ? add(TX(555), ({ const Value t113169[] = {get(bri_50710, NM(81), SITE(76664))}; call(G.round5_1150, undefined, t113169, uint32_t(1)); })) : i_50706)), made4_50712), side7_50700); add(t113172, ((equal(made4_50712, TX(5)) || equal(made4_50712, TX(180))) ? get(({ const Value t113170 = w_50704; ({ const Value t113171[] = {Value(x_50703)}; invoke(t113170, NM(379), SITE(76665), t113171, uint32_t(1)); }); }), NM(18), SITE(76666)) : TX(26))); }); Value was_50715 = get(self, NM(1276), SITE(76667));
if (equal(({ Value t113174; t113174 = ({ const Value t113175 = was_50715; if (t113175.none()) goto L113173; get(t113175, NM(167), SITE(76668)); }); L113173: t113174; }), key7_50714)) {
return was_50715;
}
if (truthy(over18_50709)) {
(void)(kind3_50713 = TX(1971));
} else {
if ((equal(made4_50712, TX(5)) || equal(made4_50712, TX(180)))) {
(void)(kind3_50713 = made4_50712);
} else {
if (truthy(bri_50710)) {
(void)(kind3_50713 = TX(1596));
} else {
if (equal(made4_50712, TX(9))) {
(void)(kind3_50713 = TX(9));
} else {
if (equal(made4_50712, TX(7))) {
(void)(kind3_50713 = TX(1578));
} else {
{
Value u_50723 = ({ const Value t113176[] = {Value(2.0)}; call(h4_50707, undefined, t113176, uint32_t(1)); });
(void)(kind3_50713 = TX(1405));
for (Walk t113177(({ const Value t113179 = global(NM(2), SITE(76669)); ({ const Value t113180[] = {({ const Value t113181 = element(G.LEAN_1159, made4_50712); truthy(t113181) ? t113181 : get(get(self, NM(956), SITE(76670)), NM(557), SITE(76671)); })}; invoke(t113179, NM(3), SITE(76672), t113180, uint32_t(1)); }); })); t113177.next();) { const Value t113178 = listOf(t113177.now()); Value a2_50724 = element(t113178, 0.0); Value p_50725 = element(t113178, 1.0);
if (less((u_50723 = Value((num(u_50723) - num(p_50725)))), Value(0.0), 0)) {
{
(void)(kind3_50713 = a2_50724);
break;
}
}
}
}
}
}
}
}
}
Value H5_50716 = ({ Value t113182 = G.HOW4_1158; element(t113182, kind3_50713); }); Value C3_50717 = ({ const Value t113184 = ({ Value t113183 = G.CONC_1156; element(t113183, get(self, NM(1), SITE(76673))); }); truthy(t113184) ? t113184 : get(G.CONC_1156, NM(511), SITE(76674)); }); Value tone3_50718 = ((equal(kind3_50713, TX(5)) || equal(kind3_50713, TX(180))) ? ({ const Value t113185[] = {({ const Value t113186[] = {get(w_50704, NM(62), SITE(76675)), ({ const Value t113187 = w_50704; ({ const Value t113188[] = {Value(x_50703)}; invoke(t113187, NM(379), SITE(76676), t113188, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t113186, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t113189[] = {Value(3.0)}; call(h4_50707, undefined, t113189, uint32_t(1)); })))))}; call(G.times_1161, undefined, t113185, uint32_t(2)); }) : ((equal(kind3_50713, TX(9)) || equal(kind3_50713, TX(1578))) ? ({ const Value t113190[] = {C3_50717, ({ const Value t113191[] = {Value(3.0)}; call(h4_50707, undefined, t113191, uint32_t(1)); })}; call(G.pick3_1160, undefined, t113190, uint32_t(2)); }) : ({ const Value t113192[] = {({ const Value t113197 = ({ Value t113196 = get(self, NM(798), SITE(76677)); element(t113196, ({ const Value t113195 = ({ Value t113194 = made(SHAPE(1373), {TX(6429), TX(6429), TX(1405), (less(({ const Value t113193[] = {Value(9.0)}; call(h4_50707, undefined, t113193, uint32_t(1)); }), Value(0.4), 0) ? TX(4537) : TX(1405))}); element(t113194, kind3_50713); }); truthy(t113195) ? t113195 : kind3_50713; })); }); truthy(t113197) ? t113197 : get(get(self, NM(798), SITE(76678)), NM(439), SITE(76679)); }), ({ const Value t113198[] = {Value(3.0)}; call(h4_50707, undefined, t113198, uint32_t(1)); })}; call(G.pick3_1160, undefined, t113192, uint32_t(2)); }))); double k0_50719 = (equal(kind3_50713, TX(1971)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t113199[] = {Value(4.0)}; call(h4_50707, undefined, t113199, uint32_t(1)); })))));
return ({ const Value t113207 = made(SHAPE(1374), {key7_50714, i_50706, made4_50712, kind3_50713, ({ const Value t113200[] = {tone3_50718, Value(k0_50719)}; call(G.times_1161, undefined, t113200, uint32_t(2)); }), ({ const Value t113201[] = {({ Value t113203 = get(H5_50716, NM(229), SITE(76680)); add(t113203, Value(((num(({ const Value t113202[] = {Value(5.0)}; call(h4_50707, undefined, t113202, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t113201, uint32_t(3)); }), Value(({ Value t113205 = get(H5_50716, NM(513), SITE(76681)); (num(t113205) * (0.8 + (0.4 * num(({ const Value t113204[] = {Value(6.0)}; call(h4_50707, undefined, t113204, uint32_t(1)); }))))); })), get(H5_50716, NM(1552), SITE(76682)), Value((truthy(get(get(self, NM(956), SITE(76683)), NM(163), SITE(76684))) ? (0.5 + (0.5 * num(({ const Value t113206[] = {Value(7.0)}; call(h4_50707, undefined, t113206, uint32_t(1)); })))) : 0.0))}); set(self, NM(1276), t113207, SITE(76685)); t113207; });
}
// function 44692
Value w8164(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_51583 = c.fn->held_()[0]; const Value s2_51581 = c.fn->held_()[1]; const Value ph_51579 = c.fn->held_()[2]; const Value s22_51582 = c.fn->held_()[3]; const Value W6_51577 = c.fn->held_()[4];  Value x_51584 = c[0]; Value y_51585 = c[1]; 
double X_51586 = (num(x_51584) - (num(lean5_51583) * (num(y_51585) - 0.5))); Value m3_51587 = ({ const Value t114553[] = {add(Value((X_51586 * 0.55)), s2_51581), Value(({ double t114554 = (num(y_51585) * 0.8); (t114554 + (num(ph_51579) * 0.05)); }))}; call(G.fb_1196, undefined, t114553, uint32_t(2)); }); Value f3_51588 = ({ const Value t114555[] = {add(Value((X_51586 * 1.6)), s22_51582), Value(({ double t114556 = (num(y_51585) * 2.6); (t114556 + (num(ph_51579) * 0.08)); }))}; call(G.fb_1196, undefined, t114555, uint32_t(2)); }); Value g_51589 = ({ const Value t114557[] = {add(Value((X_51586 * 4.2)), s2_51581), Value((num(y_51585) * 5.5))}; call(G.fb_1196, undefined, t114557, uint32_t(2)); }); double u_51590 = (((num(x_51584) / num(W6_51577)) - 0.5) * 2.0); double v_51591 = ((num(y_51585) - 0.48) * 2.0);
(void)(G.A_1198 = ({ const Value t114558[] = {Value(({ double t114560 = ({ double t114559 = (((0.62 - ((0.62 * u_51590) * u_51590)) - ((0.95 * v_51591) * v_51591)) + (1.05 * num(m3_51587))); (t114559 + (0.55 * num(f3_51588))); }); (t114560 + (0.22 * num(g_51589))); })), Value(0.16), Value(0.95)}; call(G.ease_28, undefined, t114558, uint32_t(3)); }));
(void)(G.H2_1199 = Value(({ double t114561 = (0.1 * num(m3_51587)); (t114561 + (0.05 * num(f3_51588))); })));
(void)(G.O_1200 = Value(((0.42 - (0.25 * v_51591)) + (0.3 * num(f3_51588)))));
return undefined;
}
// function 44744
Value w8174(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51665 = c.fn->held_()[0]; const Value s1_51666 = c.fn->held_()[1]; const Value ph_51659 = c.fn->held_()[2]; const double ca_51662 = num(c.fn->held_()[3]); const double sa_51663 = num(c.fn->held_()[4]); const Value k_51664 = c.fn->held_()[5]; const Value s2_51658 = c.fn->held_()[6];  Value U2_51667 = c[0]; Value Z5_51668 = c[1]; Value lod_51669 = c[2]; 
Value m3_51670 = ({ const Value t114632[] = {add(Value((num(U2_51667) * 0.12)), s0_51665), ({ Value t114633 = add(Value((num(Z5_51668) * 0.12)), s1_51666); add(t114633, Value((num(ph_51659) * 0.003))); })}; call(G.fb_1196, undefined, t114632, uint32_t(2)); }); Value n3_51671 = ({ const Value t114634[] = {add(Value((num(U2_51667) * 0.5)), s1_51666), Value((num(Z5_51668) * 0.5))}; call(G.fb_1196, undefined, t114634, uint32_t(2)); }); double X_51672 = (({ double t114637 = ({ double t114636 = ({ double t114635 = (num(U2_51667) * ca_51662); (t114635 + (num(Z5_51668) * sa_51663)); }); (t114636 + (0.16 * num(m3_51670))); }); (t114637 + (0.06 * num(n3_51671))); }) * num(k_51664)); double Y_51673 = (({ double t114639 = (({ double t114638 = ((-num(U2_51667)) * sa_51663); (t114638 + (num(Z5_51668) * ca_51662)); }) * 0.62); (t114639 + (0.16 * num(m3_51670))); }) * num(k_51664));
double best2_51674 = 0.0; double foot7_51675 = 9.0;
double i_51676 = std::floor(X_51672); double j_51677 = std::floor(Y_51673);
{ double e_51679 = (-1.0);
for (; (e_51679 < 2.0); (e_51679 = (e_51679 + 1.0))) {
{ double q2_51680 = (-1.0);
for (; (q2_51680 < 2.0); (q2_51680 = (q2_51680 + 1.0))) {
{
double cx_51681 = ({ double t114643 = ((i_51676 + q2_51680) + 0.5); (t114643 + (0.62 * (num(({ const Value t114642[] = {s2_51658, Value(41.0), Value((i_51676 + q2_51680)), Value((j_51677 + e_51679))}; call(G.hash_29, undefined, t114642, uint32_t(4)); })) - 0.5))); }); double cy_51682 = ({ double t114645 = ((j_51677 + e_51679) + 0.5); (t114645 + (0.62 * (num(({ const Value t114644[] = {s2_51658, Value(42.0), Value((i_51676 + q2_51680)), Value((j_51677 + e_51679))}; call(G.hash_29, undefined, t114644, uint32_t(4)); })) - 0.5))); }); double R3_51683 = (0.46 + (0.22 * num(({ const Value t114646[] = {s2_51658, Value(43.0), Value((i_51676 + q2_51680)), Value((j_51677 + e_51679))}; call(G.hash_29, undefined, t114646, uint32_t(4)); })))); double d_51684 = ((Jpow((X_51672 - cx_51681), 2.0) + Jpow((Y_51673 - cy_51682), 2.0)) / (R3_51683 * R3_51683));
if ((d_51684 < foot7_51675)) {
(void)(foot7_51675 = d_51684);
}
double h4_51685 = (1.0 - d_51684);
if ((h4_51685 > 0.0)) {
(void)(best2_51674 = Jmax(best2_51674, (R3_51683 * std::sqrt(h4_51685))));
}
}
} }
} }
Value thick_51678 = ({ const Value t114647[] = {({ Value t114649 = ({ const Value t114648[] = {add(Value((num(U2_51667) * 0.1)), s1_51666), add(Value((num(Z5_51668) * 0.1)), s0_51665)}; call(G.fb_1196, undefined, t114648, uint32_t(2)); }); add(t114649, Value((0.3 * num(n3_51671)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_28, undefined, t114647, uint32_t(3)); });
(void)(G.A_1198 = ({ const Value t114650[] = {Value((num(thick_51678) * (0.86 + (0.2 * num(m3_51670)))))}; call(G.clamp_25, undefined, t114650, uint32_t(1)); }));
(void)(G.H2_1199 = Value((((0.42 * best2_51674) * num(lod_51669)) * num(thick_51678))));
(void)(G.O_1200 = ({ const Value t114651[] = {Value(({ double t114654 = ({ double t114653 = (0.3 + ((0.42 * num(({ const Value t114652[] = {Value(foot7_51675), Value(0.45), Value(1.5)}; call(G.ease_28, undefined, t114652, uint32_t(3)); }))) * num(lod_51669))); (t114653 - (0.16 * best2_51674)); }); (t114654 + (0.3 * num(m3_51670))); }))}; call(G.clamp_25, undefined, t114651, uint32_t(1)); }));
return undefined;
}
// cs 44786
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51722 = c[0]; Value ph_51723 = c[1]; Value r_51724 = c[2]; 
Value a2_51725 = ({ const Value t114708[] = {Value((-0.7)), Value(0.7)}; call(r_51724, undefined, t114708, uint32_t(2)); }); double ca_51726 = std::cos(num(a2_51725)); double sa_51727 = std::sin(num(a2_51725)); Value s0_51728 = ({ const Value t114709[] = {s2_51722, Value(7.0)}; call(G.hash_29, undefined, t114709, uint32_t(2)); }); Value s1_51729 = ({ const Value t114710[] = {s2_51722, Value(8.0)}; call(G.hash_29, undefined, t114710, uint32_t(2)); });
return Value(function(w8180, "", 3, {s0_51728, Value(ca_51726), Value(sa_51727), s1_51729, ph_51723}, 2));
}
// function 44798
Value w8182(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51746 = c.fn->held_()[0]; const Value s1_51747 = c.fn->held_()[1]; const double sa_51744 = num(c.fn->held_()[2]); const double ca_51743 = num(c.fn->held_()[3]); const Value k_51745 = c.fn->held_()[4]; const Value s2_51739 = c.fn->held_()[5]; const Value ph_51740 = c.fn->held_()[6]; const double feather2_51748 = num(c.fn->held_()[7]);  Value U2_51749 = c[0]; Value Z5_51750 = c[1]; Value lod_51751 = c[2]; 
Value m3_51752 = ({ const Value t114727[] = {add(Value((num(U2_51749) * 0.1)), s0_51746), add(Value((num(Z5_51750) * 0.1)), s1_51747)}; call(G.fb_1196, undefined, t114727, uint32_t(2)); }); Value m22_51753 = ({ const Value t114728[] = {add(Value((num(U2_51749) * 0.5)), s1_51747), add(Value((num(Z5_51750) * 0.3)), s0_51746)}; call(G.fb_1196, undefined, t114728, uint32_t(2)); }); double y_51754 = ({ double t114729 = (num(U2_51749) * sa_51744); (t114729 + (num(Z5_51750) * ca_51743)); }); double x_51755 = (({ double t114731 = ({ double t114730 = (num(U2_51749) * ca_51743); (t114730 - (num(Z5_51750) * sa_51744)); }); (t114731 + (0.07 * num(m3_51752))); }) * num(k_51745));
double q2_51756 = 0.0;
{ double j_51757 = (-1.0);
for (; (j_51757 < 2.0); (j_51757 = (j_51757 + 1.0))) {
{
double i_51758 = (std::floor(x_51755) + j_51757); Value on13_51759 = ({ const Value t114733[] = {s2_51739, Value(31.0), Value(i_51758)}; call(G.hash_29, undefined, t114733, uint32_t(3)); });
if (less(on13_51759, Value(0.1), 0)) {
continue;
}
double e_51760 = (((x_51755 - i_51758) - 0.5) - (0.3 * (num(({ const Value t114734[] = {s2_51739, Value(33.0), Value(i_51758)}; call(G.hash_29, undefined, t114734, uint32_t(3)); })) - 0.5))); double wd_51761 = (0.13 + (0.15 * num(({ const Value t114735[] = {s2_51739, Value(32.0), Value(i_51758)}; call(G.hash_29, undefined, t114735, uint32_t(3)); })))); Value sh2_51762 = ({ Value t114738 = ({ const Value t114736[] = {Value((((y_51754 * 0.15) + (num(on13_51759) * 7.7)) + (0.12 * e_51760))), Value(({ double t114737 = (num(on13_51759) * 3.3); (t114737 + (num(ph_51740) * 0.003)); }))}; call(G.fb_1196, undefined, t114736, uint32_t(2)); }); add(t114738, Value((0.35 * num(m22_51753)))); }); Value bar3_51763 = ({ const Value t114739[] = {Value((((y_51754 + ((feather2_51748 * e_51760) * 0.7)) * 0.95) + (num(on13_51759) * 5.0))), add(Value((x_51755 * 0.1)), s1_51747)}; call(G.fb_1196, undefined, t114739, uint32_t(2)); }); Value th_51764 = ({ const Value t114740[] = {add(Value(((y_51754 + ((feather2_51748 * e_51760) * 1.2)) * 2.3)), on13_51759), add(Value((e_51760 * 0.3)), s0_51746)}; call(G.fb_1196, undefined, t114740, uint32_t(2)); }); double v_51765 = ((e_51760 + (0.1 * num(m22_51753))) / wd_51761);
(void)(q2_51756 = ({ double t114746 = q2_51756; (t114746 + ({ double t114745 = (std::exp((((-v_51765) * v_51765) * 1.1)) * num(({ const Value t114741[] = {sh2_51762, Value((-0.55)), Value(0.12)}; call(G.ease_28, undefined, t114741, uint32_t(3)); }))); (t114745 * num(({ const Value t114742[] = {Value(({ double t114744 = (0.62 + (num(({ const Value t114743[] = {Value(0.15), Value(0.85), lod_51751}; call(G.mix_26, undefined, t114743, uint32_t(3)); })) * num(bar3_51763))); (t114744 + ((0.6 * num(th_51764)) * num(lod_51751))); }))}; call(G.clamp_25, undefined, t114742, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1198 = Value((1.0 - std::exp(((-1.5) * q2_51756)))));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.2 * (1.0 - num(G.A_1198)))));
return undefined;
}
// paint 46583
Value w8267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52158 = c[0]; Value z_52159 = c[1]; Value col_52160 = c[2]; Value t116101 = c[3]; if (t116101.undef()) t116101 = Value(1.0); Value a2_52161 = t116101; 
return ({ const Value t116102 = K_52158; ({ const Value t116103[] = {({ const Value t116104 = K_52158; ({ const Value t116105[] = {({ const Value t116106 = K_52158; ({ const Value t116107[] = {(less(z_52159, Value(52.0), 1) ? z_52159 : Value(0.0)), ({ const Value t116108 = get(K_52158, NM(190), SITE(78373)); ({ const Value t116109[] = {col_52160}; invoke(t116108, NM(229), SITE(78374), t116109, uint32_t(1)); }); })}; invoke(t116106, NM(248), SITE(78375), t116107, uint32_t(2)); }); }), get(get(K_52158, NM(190), SITE(78376)), NM(62), SITE(78377)), Value((0.3 * num(get(get(K_52158, NM(190), SITE(78378)), NM(179), SITE(78379)))))}; invoke(t116104, NM(189), SITE(78380), t116105, uint32_t(3)); }); }), a2_52161}; invoke(t116102, NM(188), SITE(78381), t116103, uint32_t(2)); }); });
}
// function 47042
Value w8302(const Call& c) { (void)c;   const Value P14_52326 = c.fn->held_()[0]; const Value c2_52321 = c.fn->held_()[1]; const double side7_52339 = num(c.fn->held_()[2]); const Value fallen_52338 = c.fn->held_()[3]; const Value st4_52329 = c.fn->held_()[4]; const bool white2_52336 = truthy(c.fn->held_()[5]); const Value snow2_52337 = c.fn->held_()[6];   
(void)({ const Value t116830 = ({ const Value t116829[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_52326, undefined, t116829, uint32_t(1)); }); set(c2_52321, NM(49), t116830, SITE(78916)); t116830; });
(void)({ const Value t116831 = c2_52321; invoke(t116831, NM(54), SITE(78917), nullptr, uint32_t(0)); });
(void)({ const Value t116832 = c2_52321; ({ const Value t116833[] = {Value(({ double t116834 = (side7_52339 * num(fallen_52338)); (t116834 * (less(st4_52329, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t116832, NM(526), SITE(78918), t116833, uint32_t(1)); }); });
(void)({ const Value t116835 = c2_52321; invoke(t116835, NM(132), SITE(78919), nullptr, uint32_t(0)); });
(void)({ const Value t116836 = c2_52321; ({ const Value t116837[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t116836, NM(227), SITE(78920), t116837, uint32_t(4)); }); });
(void)({ const Value t116838 = c2_52321; ({ const Value t116839[] = {Value(0.0), Value(0.66)}; invoke(t116838, NM(139), SITE(78921), t116839, uint32_t(2)); }); });
(void)({ const Value t116840 = c2_52321; ({ const Value t116841[] = {Value(0.0), Value(0.0)}; invoke(t116840, NM(138), SITE(78922), t116841, uint32_t(2)); }); });
(void)({ const Value t116842 = c2_52321; ({ const Value t116843[] = {Value((-0.3)), Value(0.0)}; invoke(t116842, NM(139), SITE(78923), t116843, uint32_t(2)); }); });
(void)({ const Value t116844 = c2_52321; ({ const Value t116845[] = {Value(0.3), Value(0.0)}; invoke(t116844, NM(138), SITE(78924), t116845, uint32_t(2)); }); });
(void)({ const Value t116846 = c2_52321; invoke(t116846, NM(134), SITE(78925), nullptr, uint32_t(0)); });
(void)({ const Value t116847 = c2_52321; invoke(t116847, NM(136), SITE(78926), nullptr, uint32_t(0)); });
(void)({ const Value t116848 = c2_52321; invoke(t116848, NM(61), SITE(78927), nullptr, uint32_t(0)); });
if (white2_52336) {
{
(void)({ const Value t116849 = snow2_52337; set(c2_52321, NM(49), t116849, SITE(78928)); t116849; });
(void)({ const Value t116850 = c2_52321; invoke(t116850, NM(132), SITE(78929), nullptr, uint32_t(0)); });
(void)({ const Value t116851 = c2_52321; ({ const Value t116852[] = {Value((-0.55)), Value(0.73)}; invoke(t116851, NM(139), SITE(78930), t116852, uint32_t(2)); }); });
(void)({ const Value t116853 = c2_52321; ({ const Value t116854[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t116853, NM(322), SITE(78931), t116854, uint32_t(4)); }); });
(void)({ const Value t116855 = c2_52321; invoke(t116855, NM(134), SITE(78932), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 47798
Value w8366(const Call& c) { (void)c;     Value a2_52785 = c[0]; Value b_52786 = c[1]; 
return add(a2_52785, b_52786);
}
// shore 49399
Value w8463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53681 = c[0]; Value z_53682 = c[1]; Value h4_53683 = c[2]; 
Value w_53684 = get(self, NM(32), SITE(81067));
if ((({ Value t119523 = get(self, NM(1148), SITE(81068)); equal(t119523, ({ 0.0; undefined; })); }) || (std::fabs((num(X_53681) - num(get(self, NM(1148), SITE(81069))))) > 2000.0))) {
{
(void)({ const Value t119524 = X_53681; set(self, NM(1148), t119524, SITE(81070)); t119524; });
Value l_53685 = ({ const Value t119525 = w_53684; ({ const Value t119526[] = {Value((num(X_53681) - 5200.0)), add(X_53681, Value(5200.0)), TX(159)}; invoke(t119525, NM(83), SITE(81071), t119526, uint32_t(3)); }); });
(void)({ const Value t119529 = ({ const Value t119527 = l_53685; ({ const Value t119528[] = {Value(function(w8464, "", 1, {}, 2))}; invoke(t119527, NM(4), SITE(81072), t119528, uint32_t(1)); }); }); set(self, NM(1536), t119529, SITE(81073)); t119529; });
(void)({ const Value t119532 = ({ const Value t119530 = l_53685; ({ const Value t119531[] = {Value(function(w8465, "", 1, {}, 2))}; invoke(t119530, NM(4), SITE(81074), t119531, uint32_t(1)); }); }); set(self, NM(149), t119532, SITE(81075)); t119532; });
}
}
if (truthy(({ const bool t119533 = less(z_53682, Value(620.0), 0); !t119533 ? Value(t119533) : get(get(w_53684, NM(62), SITE(81076)), NM(1308), SITE(81077)); }))) {
for (Walk t119534(get(self, NM(1536), SITE(81078))); t119534.next();) { Value i_53688 = t119534.now();
{
double q2_53689 = (1.0 - num(({ const Value t119535[] = {Value(std::fabs((num(X_53681) - num(get(i_53688, NM(81), SITE(81079)))))), Value(330.0), Value(760.0)}; call(G.ease_28, undefined, t119535, uint32_t(3)); })));
if ((q2_53689 > 0.0)) {
(void)(h4_53683 = ({ const Value t119536[] = {h4_53683, Value(({ Value t119540 = h4_53683; Jmin(num(t119540), ({ double t119539 = (num(({ const Value t119537 = w_53684; ({ const Value t119538[] = {get(i_53688, NM(81), SITE(81080))}; invoke(t119537, NM(338), SITE(81081), t119538, uint32_t(1)); }); })) - 2.2); (t119539 - (num(z_53682) * 0.0155)); })); })), Value(q2_53689)}; call(G.mix_26, undefined, t119536, uint32_t(3)); }));
}
}
}
}
return h4_53683;
}
// tower2 53901
Value w8531(const Call& c) { Globals& G = *now_; (void)c;     Value K_54105 = c[0]; Value P14_54106 = c[1]; Value a2_54107 = c[2]; Value w_54108 = c[3]; Value h4_54109 = c[4]; Value s2_54110 = c[5]; Value t120335 = c[6]; if (t120335.undef()) t120335 = G.PALE2_1446; Value col_54111 = t120335; Value t120336 = c[7]; if (t120336.undef()) t120336 = Value((-14.0)); Value low9_54112 = t120336; 
double n3_54113 = 9.0; Value L2_54114 = Value(array()); Value R__54115 = Value(array());
{ double e_54120 = 0.0;
for (; (e_54120 <= n3_54113); (e_54120 = (e_54120 + 1.0))) {
{
double u_54121 = (e_54120 / n3_54113); double t_54122 = (1.0 - (0.42 * Jpow(u_54121, 1.6)));
(void)({ const Value t120338 = L2_54114; ({ const Value t120339[] = {listed({Value((num(a2_54107) - (num(w_54108) * ((0.5 * t_54122) + (0.07 * (num(({ const Value t120340[] = {s2_54110, Value(e_54120)}; call(G.hash_29, undefined, t120340, uint32_t(2)); })) - 0.4)))))), Value((num(h4_54109) * u_54121))})}; invoke(t120338, NM(5), SITE(81537), t120339, uint32_t(1)); }); });
(void)({ const Value t120341 = R__54115; ({ const Value t120342[] = {listed({add(a2_54107, Value((num(w_54108) * ((0.5 * t_54122) + (0.07 * (num(({ const Value t120343[] = {s2_54110, Value(e_54120), Value(1.0)}; call(G.hash_29, undefined, t120343, uint32_t(3)); })) - 0.4)))))), Value((num(h4_54109) * u_54121))})}; invoke(t120341, NM(5), SITE(81538), t120342, uint32_t(1)); }); });
}
} }
Value top2_54116 = listed({listed({Value((num(a2_54107) - (num(w_54108) * 0.2))), Value((num(h4_54109) * 1.03))}), listed({Value((num(a2_54107) - (num(w_54108) * 0.06))), Value((num(h4_54109) * (1.06 + (0.06 * num(({ const Value t120344[] = {s2_54110, Value(7.0)}; call(G.hash_29, undefined, t120344, uint32_t(2)); }))))))}), listed({add(a2_54107, Value((num(w_54108) * 0.08))), Value((num(h4_54109) * 1.02))}), listed({add(a2_54107, Value((num(w_54108) * 0.2))), Value((num(h4_54109) * 1.045))})});
(void)({ const Value t120345 = P14_54106; ({ const Value t120346[] = {({ Arr* t120347 = array(5); t120347->push(listed({Value((num(a2_54107) - (num(w_54108) * 0.62))), low9_54112})); spread(t120347, L2_54114); spread(t120347, top2_54116); spread(t120347, ({ const Value t120348 = R__54115; invoke(t120348, NM(177), SITE(81539), nullptr, uint32_t(0)); })); t120347->push(listed({add(a2_54107, Value((num(w_54108) * 0.64))), low9_54112})); Value{t120347}; }), ({ const Value t120349 = K_54105; ({ const Value t120350[] = {col_54111, Value(0.22)}; invoke(t120349, NM(245), SITE(81540), t120350, uint32_t(2)); }); })}; invoke(t120345, NM(203), SITE(81541), t120346, uint32_t(2)); }); });
(void)({ const Value t120351 = P14_54106; ({ const Value t120352[] = {({ Arr* t120353 = array(5); t120353->push(listed({add(a2_54107, Value((num(w_54108) * 0.06))), Value((num(h4_54109) * 1.02))})); spread(t120353, ({ const Value t120354 = R__54115; ({ const Value t120355[] = {Value(function(w8532, "", 1, {}, 2))}; invoke(t120354, NM(41), SITE(81542), t120355, uint32_t(1)); }); })); t120353->push(listed({add(a2_54107, Value((num(w_54108) * 0.64))), low9_54112})); t120353->push(listed({add(a2_54107, Value((num(w_54108) * 0.1))), low9_54112})); t120353->push(listed({add(a2_54107, Value((num(w_54108) * 0.16))), Value((num(h4_54109) * 0.4))})); Value{t120353}; }), Value(0.2)}; invoke(t120351, NM(210), SITE(81543), t120352, uint32_t(2)); }); });
Value q2_54117 = Value(array());
{ double e_54125 = 1.0;
for (; (e_54125 < 8.0); (e_54125 = (e_54125 + 1.0))) {
{
double u_54126 = (e_54125 / 8.0); double k_54127 = (0.4 * (1.0 - (0.4 * u_54126)));
(void)({ const Value t120357 = q2_54117; ({ const Value t120358[] = {listed({listed({Value((num(a2_54107) - (num(w_54108) * k_54127))), Value((num(h4_54109) * u_54126))}), listed({Value((num(a2_54107) - ((num(w_54108) * k_54127) * 0.2))), Value((num(h4_54109) * (u_54126 + 0.012)))}), listed({add(a2_54107, Value(({ double t120360 = (num(w_54108) * k_54127); (t120360 * num(({ const Value t120359[] = {s2_54110, Value(e_54125), Value(3.0)}; call(G.hash_29, undefined, t120359, uint32_t(3)); }))); }))), Value((num(h4_54109) * (u_54126 - 0.01)))})})}; invoke(t120357, NM(5), SITE(81544), t120358, uint32_t(1)); }); });
}
} }
(void)({ const Value t120361 = P14_54106; ({ const Value t120362[] = {q2_54117, ({ const Value t120363 = K_54105; ({ const Value t120364[] = {(less(get(K_54105, NM(300), SITE(81545)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t120363, NM(188), SITE(81546), t120364, uint32_t(2)); }); }), Value(0.9)}; invoke(t120361, NM(205), SITE(81547), t120362, uint32_t(3)); }); });
Value v_54118 = Value(array());
{ double e_54128 = 0.0;
for (; (e_54128 < 5.0); (e_54128 = (e_54128 + 1.0))) {
{
Value x_54129 = add(a2_54107, Value(((num(w_54108) * (num(({ const Value t120366[] = {s2_54110, Value(e_54128), Value(5.0)}; call(G.hash_29, undefined, t120366, uint32_t(3)); })) - 0.5)) * 0.7))); double y_54130 = (num(h4_54109) * (0.35 + (0.55 * num(({ const Value t120367[] = {s2_54110, Value(e_54128), Value(6.0)}; call(G.hash_29, undefined, t120367, uint32_t(3)); })))));
(void)({ const Value t120368 = v_54118; ({ const Value t120369[] = {listed({listed({x_54129, Value(y_54130)}), listed({add(x_54129, Value((num(w_54108) * 0.03))), Value((y_54130 - (num(h4_54109) * 0.16)))}), listed({Value((num(x_54129) - (num(w_54108) * 0.01))), Value((y_54130 - (num(h4_54109) * 0.3)))})})}; invoke(t120368, NM(5), SITE(81548), t120369, uint32_t(1)); }); });
}
} }
(void)({ const Value t120370 = P14_54106; ({ const Value t120371[] = {v_54118, ({ const Value t120372 = K_54105; ({ const Value t120373[] = {G.BLACK2_263, Value(0.3)}; invoke(t120372, NM(188), SITE(81549), t120373, uint32_t(2)); }); }), Value(0.8)}; invoke(t120370, NM(205), SITE(81550), t120371, uint32_t(3)); }); });
Value f3_54119 = ({ const Value t120374 = get(get(K_54105, NM(190), SITE(81551)), NM(577), SITE(81552)); truthy(t120374) ? t120374 : Value(0.0); });
if (less(f3_54119, Value(0.05), 1)) {
{
(void)({ const Value t120375 = P14_54106; ({ const Value t120376[] = {({ Arr* t120377 = array(5); t120377->push(listed({Value((num(a2_54107) - (num(w_54108) * 0.5))), Value((num(h4_54109) * 0.2))})); spread(t120377, ({ const Value t120378 = L2_54114; ({ const Value t120379[] = {Value(2.0)}; invoke(t120378, NM(187), SITE(81553), t120379, uint32_t(1)); }); })); spread(t120377, top2_54116); t120377->push(listed({add(a2_54107, Value((num(w_54108) * 0.3))), Value((num(h4_54109) * 0.9))})); t120377->push(listed({add(a2_54107, Value((num(w_54108) * 0.1))), Value((num(h4_54109) * 0.2))})); Value{t120377}; })}; invoke(t120375, NM(202), SITE(81554), t120376, uint32_t(1)); }); });
(void)({ Value t120383 = get(K_54105, NM(99), SITE(81556)); ({ const Value t120382 = ({ const Value t120380 = K_54105; ({ const Value t120381[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_54119)))}; invoke(t120380, NM(188), SITE(81555), t120381, uint32_t(2)); }); }); set(t120383, NM(49), t120382, SITE(81557)); t120382; }); });
(void)({ const Value t120384 = get(K_54105, NM(99), SITE(81558)); invoke(t120384, NM(134), SITE(81559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// summer 55403
Value w8689(const Call& c) { Globals& G = *now_; (void)c;     Value e_55028 = c[0]; 
return ({ const bool t122759 = (less(get(e_55028, NM(301), SITE(83031)), Value(135.0), 1) && less(get(e_55028, NM(301), SITE(83032)), Value(265.0), 0)); !t122759 ? Value(t122759) : ({ const Value t122758[] = {e_55028}; call(G.day2_1518, undefined, t122758, uint32_t(1)); }); });
}
// between2 55407
Value w8693(const Call& c) { (void)c;     Value a2_55032 = c[0]; Value b_55033 = c[1]; Value u_55034 = c[2]; 
return ({ const Value t122764 = a2_55032; ({ const Value t122765[] = {Value(function(w8694, "", 2, {b_55033, u_55034}, 2))}; invoke(t122764, NM(41), SITE(83039), t122765, uint32_t(1)); }); });
}
// snow 56177
Value w8774(const Call& c) { (void)c;     Value d_55387 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_55387) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 57480
Value w8868(const Call& c) { (void)c;     Value a2_55848 = c[0]; 
return listed({listed({a2_55848, Value(0.0)}), listed({a2_55848, Value(2.6)})});
}
// utahjuniper 58475
Value w8991(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126436[] = {Value(6.0), G.utah_1640}; call(G.set4_1633, undefined, t126436, uint32_t(2)); });
}
// function 59217
Value w9044(const Call& c) { (void)c;   const Value k_56671 = c.fn->held_()[0];  Value q2_56672 = c[0]; 
return ({ const Value t126715 = k_56671; ({ const Value t126716[] = {element(q2_56672, 0.0)}; invoke(t126715, NM(241), SITE(85509), t126716, uint32_t(1)); }); });
}
// function 60553
Value w9133(const Call& c) { (void)c;     Value v_57083 = c[0]; 
return Value((num(v_57083) * 0.93));
}
// haybarn 61506
Value w9215(const Call& c) { Globals& G = *now_; (void)c;     Value K_57636 = c[0]; Value i_57637 = c[1]; Value T4_57638 = c[2]; 
Value P14_57639 = ({ const Value t129212[] = {K_57636, T4_57638, made(SHAPE(171), {Value((less(({ const Value t129213 = T4_57638; ({ const Value t129214[] = {Value(1.0)}; invoke(t129213, NM(97), SITE(86959), t129214, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129212, uint32_t(3)); }); double h4_57640 = (truthy(Jmod(num(get(i_57637, NM(72), SITE(86960))), 3.0)) ? 7.0 : 5.0);

(void)f9216((-15.0), 0.0, 24.0, h4_57640, P14_57639);
(void)({ const Value t129215 = P14_57639; ({ const Value t129216[] = {({ const Value t129219 = ({ const Value t129217 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t129218[] = {Value(0.0), Value(4.0)}; invoke(t129217, NM(187), SITE(86961), t129218, uint32_t(2)); }); }); ({ const Value t129220[] = {Value(function(w9217, "", 1, {}, 2))}; invoke(t129219, NM(41), SITE(86962), t129220, uint32_t(1)); }); }), get(P14_57639, NM(196), SITE(86963)), Value(1.6)}; invoke(t129215, NM(205), SITE(86964), t129216, uint32_t(3)); }); });
(void)({ const Value t129221 = P14_57639; ({ const Value t129222[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t129223 = P14_57639; ({ const Value t129224[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t129223, NM(209), SITE(86965), t129224, uint32_t(1)); }); })}; invoke(t129221, NM(203), SITE(86966), t129222, uint32_t(2)); }); });
(void)f9216(16.0, 0.0, 14.4, 4.8, P14_57639);
(void)({ const Value t129225 = P14_57639; ({ const Value t129226[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t129225, NM(203), SITE(86967), t129226, uint32_t(2)); }); });
{ double e_57650 = 0.0;
for (; (e_57650 < 5.0); (e_57650 = (e_57650 + 1.0))) {
(void)({ const Value t129228 = P14_57639; ({ const Value t129229[] = {Value(((-26.0) + (e_57650 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t129228, NM(207), SITE(86968), t129229, uint32_t(4)); }); });
} }
(void)({ const Value t129230 = K_57636; ({ const Value t129231[] = {made(SHAPE(415), {TX(1267), add(get(i_57637, NM(81), SITE(86969)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t129232 = G.PAINT_1727; element(t129232, Jmod(num(get(i_57637, NM(72), SITE(86970))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57637, NM(74), SITE(86971))) - 1.0)), Value(function(w9218, "", 1, {K_57636, i_57637}, 2))}; invoke(t129230, NM(1442), SITE(86972), t129231, uint32_t(3)); }); });
(void)({ const Value t129233[] = {K_57636, i_57637, Value((num(get(i_57637, NM(74), SITE(86973))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1503), {TX(608), Value(2.0), Value(1.0)})})})}; call(G.people3_1723, undefined, t129233, uint32_t(4)); });
return undefined;
}
// gardeners 62178
Value w9300(const Call& c) { Globals& G = *now_; (void)c;     Value K_58086 = c[0]; Value q2_58087 = c[1]; Value T4_58088 = c[2]; 
Value P14_58089 = f89(K_58086, T4_58088, undefined);
(void)({ const Value t130274[] = {K_58086, q2_58087, Value((-5.0)), TX(1267), Value(5.4), TX(6046)}; call(G.lying_1748, undefined, t130274, uint32_t(6)); });
for (Walk t130275(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t130275.next();) { const Value t130276 = listOf(t130275.now()); Value a2_58090 = element(t130276, 0.0); Value h4_58091 = element(t130276, 1.0);
{ double e_58092 = 0.0;
for (; (e_58092 < 5.0); (e_58092 = (e_58092 + 1.0))) {
(void)({ const Value t130278 = P14_58089; ({ const Value t130279[] = {listed({listed({listed({a2_58090, Value(0.0)}), listed({add(a2_58090, Value(((e_58092 - 2.0) * 0.34))), Value((num(h4_58091) * (1.0 - (std::fabs((e_58092 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t130278, NM(205), SITE(87684), t130279, uint32_t(3)); }); });
} }
}
(void)({ const Value t130280[] = {K_58086, q2_58087, Value(1.2), made(SHAPE(1531), {TX(608), TX(609), Value(1.0), Value(2.0), TX(6126)})}; call(G.one4_1743, undefined, t130280, uint32_t(4)); });
(void)({ const Value t130281[] = {K_58086, q2_58087, Value(6.6), made(SHAPE(1166), {TX(608), Value((-1.0)), Value(2.0), TX(6126)}), Value(1.0)}; call(G.one4_1743, undefined, t130281, uint32_t(5)); });
return undefined;
}
// kit4 62901
Value w9382(const Call& c) { (void)c;     Value K_58532 = c[0]; Value T4_58533 = c[1]; Value o_58534 = c[2]; 
return ({ const Value t131433 = global(NM(2), SITE(88383)); ({ const Value t131434[] = {f89(K_58532, T4_58533, o_58534), made(SHAPE(399), {K_58532})}; invoke(t131433, NM(400), SITE(88384), t131434, uint32_t(2)); }); });
}
// function 63800
Value w9453(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_58987 = c.fn->held_()[0]; const Value rough_58986 = c.fn->held_()[1]; const Value fan3_58984 = c.fn->held_()[2]; const Value crag2_58988 = c.fn->held_()[3]; const Value near11_58982 = c.fn->held_()[4]; const Value far6_58983 = c.fn->held_()[5]; const Value w_58985 = c.fn->held_()[6];  Value X_58989 = c[0]; Value z_58990 = c[1]; Value base9_58991 = c[2]; Value k_58992 = c[3]; Value sd_58993 = c[4]; 
double off3_58994 = Jmax(0.0, (num(z_58990) - 40.0)); double n3_58995 = ({ double t132662 = ({ double t132660 = (num(({ const Value t132658[] = {sd_58993, k_58992, Value((num(X_58989) / ((num(z_58990) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t132658, uint32_t(3)); })) * 0.6); (t132660 + (num(({ const Value t132659[] = {sd_58993, add(k_58992, Value(40.0)), Value((num(X_58989) / ((num(z_58990) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t132659, uint32_t(3)); })) * 0.28)); }); (t132662 + (num(({ const Value t132661[] = {sd_58993, add(k_58992, Value(80.0)), Value((num(X_58989) / ((num(z_58990) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t132661, uint32_t(3)); })) * 0.12)); });
if (less(z_58990, Value(60.0), 0)) {
return base9_58991;
}
double s2_58996 = (truthy(side7_58987) ? (num(({ const Value t132663[] = {Value((num(({ const Value t132664[] = {sd_58993, Value(610.0), Value((num(X_58989) / 2300.0))}; call(G.noise_30, undefined, t132664, uint32_t(3)); })) * 1.8)), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t132663, uint32_t(3)); })) * num(side7_58987)) : 0.0); Value low9_58997 = ({ Value t132667 = ({ Value t132666 = add(base9_58991, Value((Jmin(off3_58994, 460.0) * s2_58996))); add(t132666, Value(((num(({ const Value t132665[] = {Value(off3_58994), Value(20.0), Value(160.0)}; call(G.ease_28, undefined, t132665, uint32_t(3)); })) * num(rough_58986)) * ((1.6 * n3_58995) - 0.5)))); }); add(t132667, Value(((Jmax(0.0, (Jmin(num(z_58990), 5200.0) - 260.0)) * num(fan3_58984)) * ((0.55 + (0.75 * n3_58995)) + 0.3)))); });
if ((less(z_58990, Value(3000.0), 0) && !truthy(crag2_58988))) {
return low9_58997;
}
if (less(z_58990, Value(5000.0), 0)) {
{
double e_59004 = ((num(z_58990) * 0.2) + 60.0); double a2_59005 = (1.0 - std::fabs(num(({ const Value t132668[] = {sd_58993, add(k_58992, Value(180.0)), Value((num(X_58989) / (e_59004 * 2.6)))}; call(G.noise_30, undefined, t132668, uint32_t(3)); })))); double b_59006 = (1.0 - std::fabs(num(({ const Value t132669[] = {sd_58993, add(k_58992, Value(190.0)), Value((num(X_58989) / e_59004))}; call(G.noise_30, undefined, t132669, uint32_t(3)); })))); double d_59007 = (1.0 - std::fabs(num(({ const Value t132670[] = {sd_58993, add(k_58992, Value(195.0)), Value((num(X_58989) / (e_59004 * 0.34)))}; call(G.noise_30, undefined, t132670, uint32_t(3)); }))));
return add(low9_58997, Value(((truthy(crag2_58988) ? ({ double t132672 = (num(z_58990) * num(crag2_58988)); (t132672 * num(({ const Value t132671[] = {z_58990, Value(230.0), Value(800.0)}; call(G.ease_28, undefined, t132671, uint32_t(3)); }))); }) : ({ double t132675 = (num(near11_58982) * 0.24); (t132675 * num(({ const Value t132673[] = {({ const Value t132674[] = {sd_58993, add(k_58992, Value(185.0)), Value((num(X_58989) / 3400.0))}; call(G.noise_30, undefined, t132674, uint32_t(3)); }), Value((-0.1)), Value(0.3)}; call(G.ease_28, undefined, t132673, uint32_t(3)); }))); })) * (((0.1 + (0.66 * Jpow(a2_59005, 3.0))) + (((0.26 * b_59006) * b_59006) * a2_59005)) + ((0.1 * d_59007) * b_59006)))));
}
}
Value top2_58998 = (less(z_58990, Value(9000.0), 0) ? near11_58982 : (less(z_58990, Value(20000.0), 0) ? far6_58983 : Value((num(far6_58983) * 1.6)))); double u_58999 = ({ double t132676 = (num(w_58985) * 0.34); (t132676 + (num(z_58990) * 0.06)); }); double ridge7_59000 = (1.0 - std::fabs(num(({ const Value t132677[] = {sd_58993, add(k_58992, Value(100.0)), Value((num(X_58989) / u_58999))}; call(G.noise_30, undefined, t132677, uint32_t(3)); })))); double r22_59001 = (1.0 - std::fabs(num(({ const Value t132678[] = {sd_58993, add(k_58992, Value(120.0)), Value((num(X_58989) / (u_58999 * 0.36)))}; call(G.noise_30, undefined, t132678, uint32_t(3)); })))); double r32_59002 = (1.0 - std::fabs(num(({ const Value t132679[] = {sd_58993, add(k_58992, Value(140.0)), Value((num(X_58989) / (u_58999 * 0.13)))}; call(G.noise_30, undefined, t132679, uint32_t(3)); })))); Value on13_59003 = ({ const Value t132680[] = {({ const Value t132681[] = {sd_58993, add(k_58992, Value(160.0)), Value((num(X_58989) / (num(w_58985) * 1.4)))}; call(G.noise_30, undefined, t132681, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_28, undefined, t132680, uint32_t(3)); });
return add(low9_58997, Value(((num(top2_58998) * num(on13_59003)) * (((0.16 + (0.58 * Jpow(ridge7_59000, 3.0))) + (((0.3 * r22_59001) * r22_59001) * ridge7_59000)) + ((0.13 * r32_59002) * r22_59001)))));
}
// brassband 65118
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value K_59727 = c[0]; Value q2_59728 = c[1]; Value T4_59729 = c[2]; 
{ double j_59732 = 0.0;
for (; (j_59732 < 5.0); (j_59732 = (j_59732 + 1.0))) {
(void)({ const Value t133992 = K_59727; ({ const Value t133993[] = {({ Value t133994 = get(q2_59728, NM(81), SITE(89813)); add(t133994, Value((j_59732 * 1.3))); }), get(q2_59728, NM(74), SITE(89814)), ({ Obj* t133995 = object(8); copyInto(t133995, ({ const Value t133996 = K_59727; ({ const Value t133997[] = {({ Value t133998 = get(q2_59728, NM(78), SITE(89815)); add(t133998, Value(j_59732)); })}; invoke(t133996, NM(323), SITE(89816), t133997, uint32_t(1)); }); })); t133995->put(NM(102), TX(7217)); t133995->put(NM(103), TX(7078)); t133995->put(NM(115), Value(1.0)); t133995->put(NM(116), TX(7217)); t133995->put(NM(10), TX(302)); t133995->put(NM(79), Value(({ double t133999 = (num(get(K_59727, NM(94), SITE(89817))) * 3.0); (t133999 + j_59732); }))); t133995->put(NM(85), Value(1.0)); Value{t133995}; })}; invoke(t133992, NM(96), SITE(89818), t133993, uint32_t(3)); }); });
} }
Value P14_59730 = ({ const Value t134000[] = {K_59727, add(get(q2_59728, NM(81), SITE(89819)), Value(6.6)), get(q2_59728, NM(74), SITE(89820)), get(T4_59729, NM(196), SITE(89821))}; call(G.spot_1830, undefined, t134000, uint32_t(4)); }); Value g_59731 = ({ const Value t134001 = K_59727; ({ const Value t134002[] = {({ const Value t134003 = K_59727; ({ const Value t134004[] = {({ const Value t134005 = get(K_59727, NM(190), SITE(89822)); ({ const Value t134006[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t134005, NM(229), SITE(89823), t134006, uint32_t(1)); }); }), get(get(K_59727, NM(190), SITE(89824)), NM(62), SITE(89825)), Value(0.1)}; invoke(t134003, NM(189), SITE(89826), t134004, uint32_t(3)); }); })}; invoke(t134001, NM(188), SITE(89827), t134002, uint32_t(1)); }); });
{ double j_59733 = 0.0;
for (; (j_59733 < 4.0); (j_59733 = (j_59733 + 1.0))) {
{
Value Q_59734 = ({ const Value t134008[] = {K_59727, ({ Value t134009 = get(q2_59728, NM(81), SITE(89828)); add(t134009, Value((j_59733 * 1.3))); }), get(q2_59728, NM(74), SITE(89829)), get(T4_59729, NM(196), SITE(89830))}; call(G.spot_1830, undefined, t134008, uint32_t(4)); });
(void)({ const Value t134010 = Q_59734; ({ const Value t134011[] = {listed({listed({listed({Value(0.12), Value(1.36)}), listed({Value(0.55), Value(1.42)})})}), g_59731, Value(Jmax(1.6, (0.06 * num(get(Q_59734, NM(191), SITE(89831))))))}; invoke(t134010, NM(205), SITE(89832), t134011, uint32_t(3)); }); });
(void)({ const Value t134012 = Q_59734; ({ const Value t134013[] = {Value(0.62), Value(1.43), Value(0.12), g_59731, Value(true)}; invoke(t134012, NM(207), SITE(89833), t134013, uint32_t(5)); }); });
}
} }
(void)({ const Value t134014 = P14_59730; ({ const Value t134015[] = {Value((-0.3)), Value(0.95), Value(0.36), ({ const Value t134016 = T4_59729; ({ const Value t134017[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t134016, NM(134), SITE(89834), t134017, uint32_t(1)); }); }), Value(true)}; invoke(t134014, NM(207), SITE(89835), t134015, uint32_t(5)); }); });
(void)({ const Value t134018 = K_59727; ({ const Value t134019[] = {add(get(q2_59728, NM(81), SITE(89836)), Value(6.1)), add(get(q2_59728, NM(74), SITE(89837)), Value(0.1)), ({ Obj* t134020 = object(4); copyInto(t134020, ({ const Value t134021 = K_59727; ({ const Value t134022[] = {add(get(q2_59728, NM(78), SITE(89838)), Value(9.0))}; invoke(t134021, NM(323), SITE(89839), t134022, uint32_t(1)); }); })); t134020->put(NM(102), TX(7217)); t134020->put(NM(103), TX(7078)); t134020->put(NM(79), Value((num(get(K_59727, NM(94), SITE(89840))) * 3.0))); Value{t134020}; })}; invoke(t134018, NM(96), SITE(89841), t134019, uint32_t(3)); }); });
return undefined;
}
// function 65728
Value w9700(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60128 = c.fn->held_()[0]; const Value i_60129 = c.fn->held_()[1]; const Value T4_60130 = c.fn->held_()[2];   
return ({ const Value t135264 = G.things5_1864; ({ const Value t135265[] = {K_60128, i_60129, T4_60130}; invoke(t135264, NM(2807), SITE(90687), t135265, uint32_t(3)); }); });
}
// function 65842
Value w9710(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60183 = c.fn->held_()[0]; const Value T4_60185 = c.fn->held_()[1]; const double W6_60191 = num(c.fn->held_()[2]); const Value m3_60190 = c.fn->held_()[3]; const Value PY_60188 = c.fn->held_()[4]; const Value i_60184 = c.fn->held_()[5];   
{ double j_60201 = 0.0;
for (; (j_60201 < 7.0); (j_60201 = (j_60201 + 1.0))) {
{
double a2_60202 = ((-0.6) + (j_60201 * 0.2));
Value P14_60203 = ({ const Value t135487[] = {K_60183, ({ Value t135488 = get(T4_60185, NM(76), SITE(90868)); add(t135488, Value(((a2_60202 * W6_60191) * num(m3_60190)))); }), Value(({ Value t135494 = ({ const Value t135489[] = {({ const Value t135490 = get(K_60183, NM(62), SITE(90869)); ({ const Value t135491[] = {add(get(i_60184, NM(81), SITE(90870)), Value((a2_60202 * W6_60191))), get(i_60184, NM(74), SITE(90871))}; invoke(t135490, NM(6), SITE(90872), t135491, uint32_t(2)); }); }), get(i_60184, NM(74), SITE(90873))}; call(PY_60188, undefined, t135489, uint32_t(2)); }); (num(t135494) - (((13.0 * (1.0 - (a2_60202 * a2_60202))) * (0.35 + (0.4 * num(({ const Value t135492 = T4_60185; ({ const Value t135493[] = {Value(j_60201)}; invoke(t135492, NM(97), SITE(90874), t135493, uint32_t(1)); }); }))))) * num(m3_60190))); })), Value(Jmax(num(m3_60190), 2.0)), get(T4_60185, NM(195), SITE(90875))}; call(G.pen3_1569, undefined, t135487, uint32_t(5)); });
(void)({ const Value t135495 = P14_60203; ({ const Value t135496[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t135497 = T4_60185; ({ const Value t135498[] = {({ Value t135500 = G.STRONG_1827; element(t135500, Jmod(num(({ double t135499 = (j_60201 * 2.0); add(Value(t135499), get(i_60184, NM(72), SITE(90876))); })), 9.0)); })}; invoke(t135497, NM(197), SITE(90877), t135498, uint32_t(1)); }); }), Value(false)}; invoke(t135495, NM(204), SITE(90878), t135496, uint32_t(6)); }); });
(void)({ const Value t135501 = P14_60203; ({ const Value t135502[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t135503 = T4_60185; ({ const Value t135504[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t135503, NM(197), SITE(90879), t135504, uint32_t(1)); }); })}; invoke(t135501, NM(207), SITE(90880), t135502, uint32_t(4)); }); });
(void)({ const Value t135505 = P14_60203; ({ const Value t135506[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t135507 = T4_60185; ({ const Value t135508[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t135507, NM(197), SITE(90881), t135508, uint32_t(1)); }); }), Value(false)}; invoke(t135505, NM(204), SITE(90882), t135506, uint32_t(6)); }); });
}
} }
return undefined;
}
// room 66453
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value i_60370 = c[0]; 
return ({ const Value t136023 = ({ Value t136022 = made(SHAPE(1610), {made(SHAPE(1611), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(79)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1465), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(79)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t136022, ({ const Value t136021[] = {i_60370}; call(G.look2_1871, undefined, t136021, uint32_t(1)); })); }); truthy(t136023) ? t136023 : made(SHAPE(1611), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(79)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 66520
Value w9745(const Call& c) { (void)c;   const double y_60402 = num(c.fn->held_()[0]);  Value a2_60416 = c[0]; 
return listed({listed({Value((num(a2_60416) * 0.62)), Value((y_60402 + 2.7))}), listed({Value((num(a2_60416) * 1.08)), Value(y_60402)})});
}
// board5 66667
Value w9773(const Call& c) { (void)c;     Value S37_60508 = c[0]; Value x_60509 = c[1]; Value w_60510 = c[2]; Value t136399 = c[3]; if (t136399.undef()) t136399 = Value(0.68); Value h4_60511 = t136399; Value col_60512 = c[4]; 
const Value t136400 = S37_60508; needObject(t136400); Value P14_60513 = get(t136400, NM(601), SITE(91442));
(void)({ const Value t136401 = P14_60513; ({ const Value t136402[] = {Value((num(x_60509) - (num(w_60510) / 2.0))), Value((num(h4_60511) - 0.09)), w_60510, Value(0.11), (truthy(col_60512) ? ({ const Value t136403 = S37_60508; ({ const Value t136404[] = {col_60512}; invoke(t136403, NM(197), SITE(91443), t136404, uint32_t(1)); }); }) : get(S37_60508, NM(583), SITE(91444)))}; invoke(t136401, NM(204), SITE(91445), t136402, uint32_t(5)); }); });
(void)({ const Value t136405 = P14_60513; ({ const Value t136406[] = {listed({listed({listed({Value(((num(x_60509) - (num(w_60510) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_60509) - (num(w_60510) / 2.0)) + 0.12)), Value((num(h4_60511) - 0.08))})}), listed({listed({Value((num(add(x_60509, Value((num(w_60510) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_60509, Value((num(w_60510) / 2.0)))) - 0.12)), Value((num(h4_60511) - 0.08))})})}), get(S37_60508, NM(583), SITE(91446)), get(S37_60508, NM(781), SITE(91447))}; invoke(t136405, NM(205), SITE(91448), t136406, uint32_t(3)); }); });
return undefined;
}
// function 66816
Value w9793(const Call& c) { Globals& G = *now_; (void)c;   const Value r_60559 = c.fn->held_()[0]; const Value S37_60556 = c.fn->held_()[1]; const Value P14_60557 = c.fn->held_()[2]; const Value mat5_60558 = c.fn->held_()[3];   
{ double e_60560 = 0.0;
for (; (e_60560 < 5.0); (e_60560 = (e_60560 + 1.0))) {
{
double x_60561 = ((-1.8) + (e_60560 * 0.86)); double n3_60562 = (3.0 + double(i32((num(({ const Value t136549[] = {Value((20.0 + e_60560))}; call(r_60559, undefined, t136549, uint32_t(1)); })) * 4.0)) | i32(0.0))); Value q2_60563 = ({ Value t136551 = G.PLASTIC_1878; element(t136551, Jmod(double(i32(num(({ double t136550 = (e_60560 * 2.0); add(Value(t136550), get(S37_60556, NM(78), SITE(91525))); }))) & i32(7.0)), 6.0)); });
{ double k_60564 = 0.0;
for (; (k_60564 < n3_60562); (k_60564 = (k_60564 + 1.0))) {
(void)({ const Value t136553 = P14_60557; ({ const Value t136554[] = {listed({listed({Value((x_60561 - 0.3)), Value((k_60564 * 0.16))}), listed({Value((x_60561 - 0.4)), Value(((k_60564 * 0.16) + 0.24))}), listed({Value((x_60561 + 0.4)), Value(((k_60564 * 0.16) + 0.24))}), listed({Value((x_60561 + 0.3)), Value((k_60564 * 0.16))})}), ({ const Value t136555[] = {(truthy(double(i32(k_60564) & i32(1.0))) ? ({ const Value t136556 = q2_60563; ({ const Value t136557[] = {Value(function(w9794, "", 1, {}, 2))}; invoke(t136556, NM(41), SITE(91526), t136557, uint32_t(1)); }); }) : q2_60563)}; call(mat5_60558, undefined, t136555, uint32_t(1)); })}; invoke(t136553, NM(203), SITE(91527), t136554, uint32_t(2)); }); });
} }
}
} }
{ double e_60566 = 0.0;
for (; (e_60566 < 3.0); (e_60566 = (e_60566 + 1.0))) {
{
double x_60567 = (2.4 + (e_60566 * 0.1)); double y_60568 = (e_60566 * 0.44);
(void)({ const Value t136559 = P14_60557; ({ const Value t136560[] = {listed({listed({Value((x_60567 - 0.16)), Value(y_60568)}), listed({Value((x_60567 - 0.17)), Value((y_60568 + 0.34))}), listed({Value((x_60567 - 0.06)), Value((y_60568 + 0.42))}), listed({Value((x_60567 + 0.14)), Value((y_60568 + 0.42))}), listed({Value((x_60567 + 0.17)), Value((y_60568 + 0.34))}), listed({Value((x_60567 + 0.17)), Value(y_60568)})}), ({ const Value t136561[] = {listed({Value(230.0), Value(188.0), Value(62.0)})}; call(mat5_60558, undefined, t136561, uint32_t(1)); })}; invoke(t136559, NM(203), SITE(91528), t136560, uint32_t(2)); }); });
}
} }
(void)({ const Value t136562 = P14_60557; ({ const Value t136563[] = {listed({listed({listed({Value((-2.2)), Value(1.9)}), listed({Value(2.6), Value(2.0)})})}), get(S37_60556, NM(196), SITE(91529)), Value(1.0)}; invoke(t136562, NM(205), SITE(91530), t136563, uint32_t(3)); }); });
(void)f2525(S37_60556, 0.2, 1.95, 4.0, 8.0, G.PLASTIC_1878, 0.34);
return undefined;
}
// waterfall 68277
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K_61070 = c[0]; Value i_61071 = c[1]; Value T4_61072 = c[2]; 
const Value t137748 = T4_61072; needObject(t137748); Value r_61073 = get(t137748, NM(97), SITE(92215)); Value P14_61074 = ({ const Value t137749[] = {K_61070, get(T4_61072, NM(76), SITE(92216)), add(get(T4_61072, NM(33), SITE(92217)), Value(1.0)), get(T4_61072, NM(191), SITE(92218)), get(T4_61072, NM(195), SITE(92219))}; call(G.pen4_1916, undefined, t137749, uint32_t(5)); }); const Value t137750 = K_61070; needObject(t137750); Value c2_61075 = get(t137750, NM(99), SITE(92220)); Value css11_61076 = get(t137750, NM(188), SITE(92221)); Value L2_61077 = get(t137750, NM(190), SITE(92222)); Value time_61078 = get(t137750, NM(94), SITE(92223)); double H5_61079 = (24.0 + (12.0 * num(({ const Value t137751[] = {Value(1.0)}; call(r_61073, undefined, t137751, uint32_t(1)); })))); Value st4_61080 = listed({Value(0.0), Value((0.3 + (0.08 * num(({ const Value t137752[] = {Value(2.0)}; call(r_61073, undefined, t137752, uint32_t(1)); }))))), Value((0.62 + (0.08 * num(({ const Value t137753[] = {Value(3.0)}; call(r_61073, undefined, t137753, uint32_t(1)); }))))), Value(1.0)}); double W6_61081 = (30.0 + (12.0 * num(({ const Value t137754[] = {Value(4.0)}; call(r_61073, undefined, t137754, uint32_t(1)); })))); Value face4_61082 = ({ const Value t137755 = T4_61072; ({ const Value t137756[] = {listed({Value(92.0), Value(88.0), Value(78.0)})}; invoke(t137755, NM(197), SITE(92224), t137756, uint32_t(1)); }); }); Value wood4_61083 = ({ const Value t137757 = T4_61072; ({ const Value t137758[] = {listed({Value(58.0), Value(88.0), Value(48.0)})}; invoke(t137757, NM(197), SITE(92225), t137758, uint32_t(1)); }); }); Value wood22_61084 = ({ const Value t137759 = T4_61072; ({ const Value t137760[] = {listed({Value(74.0), Value(108.0), Value(54.0)})}; invoke(t137759, NM(197), SITE(92226), t137760, uint32_t(1)); }); }); Value out7_61085 = listed({listed({Value(((-W6_61081) * 1.5)), Value((-1.0))})}); double full_61086 = (0.6 + (0.4 * num(get(get(K_61070, NM(91), SITE(92227)), NM(463), SITE(92228)))));
{ double e_61089 = 0.0;
for (; (e_61089 <= 12.0); (e_61089 = (e_61089 + 1.0))) {
{
double u_61090 = (((e_61089 / 12.0) * 2.0) - 1.0);
(void)({ const Value t137762 = out7_61085; ({ const Value t137763[] = {listed({Value(((u_61090 * W6_61081) * (1.25 - (0.3 * (1.0 - std::fabs(u_61090)))))), Value(((H5_61079 * Jpow(Jmax(0.02, (1.0 - Jpow(std::fabs(u_61090), 3.0))), 0.8)) * (1.0 + (0.1 * (num(({ const Value t137764[] = {Value((10.0 + e_61089))}; call(r_61073, undefined, t137764, uint32_t(1)); })) - 0.5)))))})}; invoke(t137762, NM(5), SITE(92229), t137763, uint32_t(1)); }); });
}
} }
(void)({ const Value t137765 = out7_61085; ({ const Value t137766[] = {listed({Value((W6_61081 * 1.5)), Value((-1.0))})}; invoke(t137765, NM(5), SITE(92230), t137766, uint32_t(1)); }); });
(void)({ const double t137767 = 0.8; set(get(K_61070, NM(99), SITE(92231)), NM(135), Value(t137767), SITE(92232)); t137767; });
(void)({ const Value t137768 = P14_61074; ({ const Value t137769[] = {out7_61085, face4_61082}; invoke(t137768, NM(203), SITE(92233), t137769, uint32_t(2)); }); });
{ double e_61091 = 0.0;
for (; (e_61091 < 9.0); (e_61091 = (e_61091 + 1.0))) {
{
double a2_61092 = (((num(({ const Value t137771[] = {Value((30.0 + e_61091))}; call(r_61073, undefined, t137771, uint32_t(1)); })) - 0.5) * W6_61081) * 1.7); double h4_61093 = (H5_61079 * (0.2 + (0.5 * num(({ const Value t137772[] = {Value((40.0 + e_61091))}; call(r_61073, undefined, t137772, uint32_t(1)); })))));
(void)({ const Value t137773 = P14_61074; ({ const Value t137774[] = {listed({listed({listed({Value(a2_61092), Value(h4_61093)}), listed({Value((a2_61092 + (1.5 * (num(({ const Value t137775[] = {Value((50.0 + e_61091))}; call(r_61073, undefined, t137775, uint32_t(1)); })) - 0.5)))), Value((h4_61093 - (H5_61079 * 0.2)))})})}), ({ const Value t137776[] = {G.BLACK10_1908, Value(0.28)}; call(css11_61076, undefined, t137776, uint32_t(2)); }), Value(1.0)}; invoke(t137773, NM(205), SITE(92234), t137774, uint32_t(3)); }); });
}
} }
{ double e_61094 = 0.0;
for (; (e_61094 < 15.0); (e_61094 = (e_61094 + 1.0))) {
{
double u_61095 = (((e_61094 / 14.0) * 2.0) - 1.0); Value b_61096 = element(out7_61085, (1.0 + Jround(((u_61095 + 1.0) * 6.0))));
if ((std::fabs(num(element(b_61096, 0.0))) < 3.4)) {
continue;
}
(void)({ const Value t137778 = P14_61074; ({ const Value t137779[] = {({ const Value t137780[] = {({ Value t137781 = get(i_61071, NM(72), SITE(92235)); add(t137781, Value(e_61094)); }), element(b_61096, 0.0), Value((Jmax(1.5, num(element(b_61096, 1.0))) + 0.6)), Value((3.0 + (2.0 * num(({ const Value t137782[] = {Value((60.0 + e_61094))}; call(r_61073, undefined, t137782, uint32_t(1)); }))))), Value((1.8 + (1.6 * num(({ const Value t137783[] = {Value((80.0 + e_61094))}; call(r_61073, undefined, t137783, uint32_t(1)); }))))), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t137780, uint32_t(7)); }), (truthy(double(i32(e_61094) & i32(1.0))) ? wood4_61083 : wood22_61084), Value(false)}; invoke(t137778, NM(203), SITE(92236), t137779, uint32_t(3)); }); });
}
} }
Value x02_61087 = ({ const Value t137784 = listed({Value(0.0), Value((-1.4)), Value(1.2)}); ({ const Value t137785[] = {Value(function(w9913, "", 2, {r_61073}, 2))}; invoke(t137784, NM(41), SITE(92237), t137785, uint32_t(1)); }); }); Value w_61088 = listed({Value(3.2), Value(4.4), Value(6.0)});
{ double e_61099 = 0.0;
for (; (e_61099 < 3.0); (e_61099 = (e_61099 + 1.0))) {
{
Value a2_61100 = element(x02_61087, e_61099); double top2_61101 = ((H5_61079 * (1.0 - num(element(st4_61080, e_61099)))) - 0.3); double bot_61102 = Jmax(0.0, (H5_61079 * (1.0 - num(element(st4_61080, (e_61099 + 1.0)))))); double q2_61103 = (num(element(w_61088, e_61099)) * full_61086);
(void)({ const Value t137787 = P14_61074; ({ const Value t137788[] = {listed({listed({Value((num(a2_61100) - (q2_61103 * 0.42))), Value(top2_61101)}), listed({add(a2_61100, Value((q2_61103 * 0.42))), Value(top2_61101)}), listed({add(a2_61100, Value((q2_61103 * 0.56))), Value(bot_61102)}), listed({Value((num(a2_61100) - (q2_61103 * 0.56))), Value(bot_61102)})}), ({ const Value t137789[] = {({ const Value t137790 = K_61070; ({ const Value t137791[] = {get(L2_61077, NM(238), SITE(92238)), G.WHITE12_1906, Value((0.3 + (0.5 * num(get(L2_61077, NM(223), SITE(92239))))))}; invoke(t137790, NM(189), SITE(92240), t137791, uint32_t(3)); }); }), Value(0.92)}; call(css11_61076, undefined, t137789, uint32_t(2)); }), Value(false)}; invoke(t137787, NM(203), SITE(92241), t137788, uint32_t(3)); }); });
Value l_61104 = Value(array());
{ double g_61105 = 0.0;
for (; (g_61105 < 7.0); (g_61105 = (g_61105 + 1.0))) {
{
double u_61106 = (((g_61105 + 0.5) / 7.0) - 0.5); double v_61107 = Jmod(num(({ double t137794 = (num(time_61078) * 0.55); add(Value(t137794), ({ const Value t137793[] = {Value(g_61105), Value(e_61099)}; call(G.hash_29, undefined, t137793, uint32_t(2)); })); })), 1.0);
(void)({ const Value t137795 = l_61104; ({ const Value t137796[] = {listed({listed({add(a2_61100, Value(((u_61106 * q2_61103) * 0.9))), ({ const Value t137797[] = {Value(top2_61101), Value(bot_61102), Value(v_61107)}; call(G.mix_26, undefined, t137797, uint32_t(3)); })}), listed({add(a2_61100, Value((u_61106 * q2_61103))), ({ const Value t137798[] = {Value(top2_61101), Value(bot_61102), Value(Jmin(1.0, (v_61107 + 0.22)))}; call(G.mix_26, undefined, t137798, uint32_t(3)); })})})}; invoke(t137795, NM(5), SITE(92242), t137796, uint32_t(1)); }); });
}
} }
(void)({ const Value t137799 = P14_61074; ({ const Value t137800[] = {l_61104, ({ const Value t137801[] = {({ const Value t137802 = K_61070; ({ const Value t137803[] = {get(L2_61077, NM(238), SITE(92243)), ({ const Value t137804 = face4_61082; !truthy(t137804) ? t137804 : get(L2_61077, NM(62), SITE(92244)); }), Value(0.3)}; invoke(t137802, NM(189), SITE(92245), t137803, uint32_t(3)); }); }), Value(0.4)}; call(css11_61076, undefined, t137801, uint32_t(2)); }), Value(0.8)}; invoke(t137799, NM(205), SITE(92246), t137800, uint32_t(3)); }); });
(void)({ const Value t137805 = P14_61074; ({ const Value t137806[] = {({ const Value t137807[] = {({ double t137808 = e_61099; add(Value(t137808), get(i_61071, NM(72), SITE(92247))); }), a2_61100, Value((bot_61102 + 0.1)), Value((q2_61103 * 0.8)), Value(0.55), Value(11.0), Value(0.4)}; call(G.blob2_1930, undefined, t137807, uint32_t(7)); }), ({ const Value t137809[] = {({ const Value t137810 = K_61070; ({ const Value t137811[] = {get(L2_61077, NM(238), SITE(92248)), G.WHITE12_1906, Value((0.4 + (0.4 * num(get(L2_61077, NM(223), SITE(92249))))))}; invoke(t137810, NM(189), SITE(92250), t137811, uint32_t(3)); }); }), Value(0.75)}; call(css11_61076, undefined, t137809, uint32_t(2)); }), Value(false)}; invoke(t137805, NM(203), SITE(92251), t137806, uint32_t(3)); }); });
if ((e_61099 < 2.0)) {
{
(void)({ const Value t137812 = P14_61074; ({ const Value t137813[] = {({ const Value t137814[] = {({ double t137815 = (e_61099 * 7.0); add(Value(t137815), get(i_61071, NM(72), SITE(92252))); }), Value(((num(a2_61100) - q2_61103) - 2.2)), Value((bot_61102 + 0.4)), Value(2.4), Value(1.2), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137814, uint32_t(7)); }), wood4_61083, Value(false)}; invoke(t137812, NM(203), SITE(92253), t137813, uint32_t(3)); }); });
(void)({ const Value t137816 = P14_61074; ({ const Value t137817[] = {({ const Value t137818[] = {({ double t137819 = (e_61099 * 9.0); add(Value(t137819), get(i_61071, NM(72), SITE(92254))); }), add(add(a2_61100, Value(q2_61103)), Value(2.0)), Value((bot_61102 + 0.3)), Value(2.0), Value(1.0), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137818, uint32_t(7)); }), wood22_61084, Value(false)}; invoke(t137816, NM(203), SITE(92255), t137817, uint32_t(3)); }); });
}
}
}
} }
{ double e_61108 = 0.0;
for (; (e_61108 < 4.0); (e_61108 = (e_61108 + 1.0))) {
{
Value u_61109 = f45(time_61078, 0.07, e_61108, Value(4.0), undefined);
(void)({ const Value t137824 = ({ const Value t137821[] = {({ const Value t137822 = K_61070; ({ const Value t137823[] = {get(L2_61077, NM(238), SITE(92256)), G.WHITE12_1906, Value((0.5 * num(get(L2_61077, NM(223), SITE(92257)))))}; invoke(t137822, NM(189), SITE(92258), t137823, uint32_t(3)); }); }), Value((0.2 * std::sin((num(u_61109) * M_PI))))}; call(css11_61076, undefined, t137821, uint32_t(2)); }); set(c2_61075, NM(49), t137824, SITE(92259)); t137824; });
(void)({ const Value t137825 = c2_61075; invoke(t137825, NM(132), SITE(92260), nullptr, uint32_t(0)); });
(void)({ const Value t137826 = c2_61075; ({ const Value t137827[] = {({ const Value t137828 = P14_61074; ({ const Value t137829[] = {({ Value t137830 = add(element(x02_61087, 2.0), Value(2.0)); add(t137830, Value((num(u_61109) * 9.0))); })}; invoke(t137828, NM(76), SITE(92261), t137829, uint32_t(1)); }); }), ({ const Value t137831 = P14_61074; ({ const Value t137832[] = {Value((1.5 + (num(u_61109) * 5.0)))}; invoke(t137831, NM(198), SITE(92262), t137832, uint32_t(1)); }); }), Value(({ double t137833 = (3.0 + (num(u_61109) * 6.0)); (t137833 * num(get(T4_61072, NM(191), SITE(92263)))); })), Value(({ double t137834 = (2.0 + (num(u_61109) * 3.0)); (t137834 * num(get(T4_61072, NM(191), SITE(92264)))); })), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t137826, NM(133), SITE(92265), t137827, uint32_t(7)); }); });
(void)({ const Value t137835 = c2_61075; invoke(t137835, NM(134), SITE(92266), nullptr, uint32_t(0)); });
}
} }
{ double e_61110 = 0.0;
for (; (e_61110 < 7.0); (e_61110 = (e_61110 + 1.0))) {
(void)({ const Value t137837 = P14_61074; ({ const Value t137838[] = {({ const Value t137839[] = {({ double t137840 = (e_61110 + 40.0); add(Value(t137840), get(i_61071, NM(72), SITE(92267))); }), Value((((((e_61110 / 6.0) * 2.0) - 1.0) * W6_61081) * 1.15)), Value(0.8), Value((4.0 + (2.0 * num(({ const Value t137841[] = {Value((90.0 + e_61110))}; call(r_61073, undefined, t137841, uint32_t(1)); }))))), add(Value(1.8), ({ const Value t137842[] = {Value((100.0 + e_61110))}; call(r_61073, undefined, t137842, uint32_t(1)); })), Value(11.0), Value(0.3)}; call(G.blob2_1930, undefined, t137839, uint32_t(7)); }), (truthy(double(i32(e_61110) & i32(1.0))) ? wood22_61084 : wood4_61083), Value(false)}; invoke(t137837, NM(203), SITE(92268), t137838, uint32_t(3)); }); });
} }
return undefined;
}
// knolls 69930
Value w10031(const Call& c) { Globals& G = *now_; (void)c;     Value X_62092 = c[0]; Value z_62093 = c[1]; Value base9_62094 = c[2]; Value k_62095 = c[3]; Value sd_62096 = c[4]; 
double G14_62097 = ((num(z_62093) * 0.34) + 150.0); Value a2_62098 = ({ const Value t140802[] = {sd_62096, k_62095, Value((num(X_62092) / G14_62097))}; call(G.noise_30, undefined, t140802, uint32_t(3)); }); Value b_62099 = ({ const Value t140803[] = {sd_62096, add(k_62095, Value(40.0)), Value((num(X_62092) / (G14_62097 * 0.37)))}; call(G.noise_30, undefined, t140803, uint32_t(3)); }); double off3_62100 = Jmax(0.0, (num(z_62093) - 40.0)); double s2_62101 = std::tanh(((num(({ const Value t140804[] = {sd_62096, Value(610.0), Value((num(X_62092) / 2300.0))}; call(G.noise_30, undefined, t140804, uint32_t(3)); })) * 2.0) + 0.5)); double d_62102 = (1.1 - Jhypot((num(a2_62098) * 1.5), 0.3));
if (less(z_62093, Value(60.0), 0)) {
return add(base9_62094, Value(((off3_62100 * 0.09) * s2_62101)));
}
Value hill_62103 = ({ Value t140806 = add(add(base9_62094, Value((((s2_62101 > 0.0) ? ((Jmin(off3_62100, 900.0) * 0.2) * s2_62101) : ((((-Jmin(off3_62100, 260.0)) * 0.24) * (-s2_62101)) + ((Jmax(0.0, (off3_62100 - 420.0)) * 0.16) * num(({ const Value t140805[] = {Value((-s2_62101)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t140805, uint32_t(3)); }))))) * (0.55 + (0.7 * d_62102))))), Value(((Jmin(off3_62100, 1400.0) * 0.05) * d_62102))); add(t140806, Value(((off3_62100 * 0.006) * num(b_62099)))); });
return ({ const Value t140807[] = {hill_62103, ({ Value t140809 = ({ Value t140808 = add(add(base9_62094, Value(190.0)), Value(((560.0 * d_62102) * d_62102))); add(t140808, Value((130.0 * num(b_62099)))); }); add(t140809, Value((less(z_62093, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t140810[] = {Value(std::log(num(z_62093))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_28, undefined, t140810, uint32_t(3)); })}; call(G.mix_26, undefined, t140807, uint32_t(3)); });
}
// function 70641
Value w10045(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_62197 = c.fn->held_()[0]; const Value K_62193 = c.fn->held_()[1]; const Value T4_62195 = c.fn->held_()[2];  const Value t141164 = listOf(c[0]); Value a2_62226 = element(t141164, 0.0); Value b_62227 = element(t141164, 1.0); Value e_62228 = c[1]; 
return ({ const Value t141170 = e_62228; !truthy(t141170) ? t141170 : ({ const Value t141165 = P14_62197; ({ const Value t141166[] = {listed({listed({Value((num(a2_62226) - 0.3)), b_62227}), listed({add(a2_62226, Value(0.3)), b_62227}), listed({add(a2_62226, Value((0.04 * std::sin(num(add(Value((num(get(K_62193, NM(94), SITE(94481))) * 3.0)), e_62228)))))), Value((num(b_62227) - 0.6))})}), ({ const Value t141167 = T4_62195; ({ const Value t141168[] = {({ Value t141169 = G.FRUIT3_1968; element(t141169, Jmod(num(e_62228), 5.0)); })}; invoke(t141167, NM(197), SITE(94482), t141168, uint32_t(1)); }); }), Value(false)}; invoke(t141165, NM(203), SITE(94483), t141166, uint32_t(3)); }); }); });
}
// foodcarts 71499
Value w10120(const Call& c) { Globals& G = *now_; (void)c;     Value K_62862 = c[0]; Value q2_62863 = c[1]; Value T4_62864 = c[2]; 
Value f3_62865 = get(T4_62864, NM(134), SITE(95653)); const Value t143120 = K_62862; needObject(t143120); Value L2_62866 = get(t143120, NM(190), SITE(95654)); Value c2_62867 = get(t143120, NM(99), SITE(95655)); Value time_62868 = get(t143120, NM(94), SITE(95656));
{ double j_62869 = 0.0;
for (; (j_62869 < 2.0); (j_62869 = (j_62869 + 1.0))) {
{
Value P14_62870 = ({ const Value t143122[] = {K_62862, ({ Value t143124 = get(T4_62864, NM(0), SITE(95657)); add(t143124, Value(({ double t143123 = (truthy(j_62869) ? 2.8 : (-2.4)); (t143123 * num(get(T4_62864, NM(191), SITE(95658)))); }))); }), get(T4_62864, NM(33), SITE(95659)), get(T4_62864, NM(191), SITE(95660)), get(T4_62864, NM(196), SITE(95661))}; call(G.pen4_1916, undefined, t143122, uint32_t(5)); });
(void)({ const double t143125 = 0.9; set(c2_62867, NM(135), Value(t143125), SITE(95662)); t143125; });
(void)({ const Value t143126 = P14_62870; ({ const Value t143127[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t143128[] = {(truthy(j_62869) ? listed({Value(92.0), Value(150.0), Value(110.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_62865, undefined, t143128, uint32_t(1)); })}; invoke(t143126, NM(204), SITE(95663), t143127, uint32_t(5)); }); });
(void)({ const Value t143129 = P14_62870; ({ const Value t143130[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t143131[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62865, undefined, t143131, uint32_t(1)); })}; invoke(t143129, NM(207), SITE(95664), t143130, uint32_t(4)); }); });
(void)({ const Value t143132 = P14_62870; ({ const Value t143133[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t143134[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_62865, undefined, t143134, uint32_t(1)); })}; invoke(t143132, NM(207), SITE(95665), t143133, uint32_t(4)); }); });
(void)({ const Value t143135 = P14_62870; ({ const Value t143136[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t143135, NM(205), SITE(95666), t143136, uint32_t(1)); }); });
(void)({ const Value t143137 = P14_62870; ({ const Value t143138[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t143139[] = {(truthy(j_62869) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_62865, undefined, t143139, uint32_t(1)); })}; invoke(t143137, NM(203), SITE(95667), t143138, uint32_t(2)); }); });
if (truthy(j_62869)) {
{
(void)({ const Value t143140 = P14_62870; ({ const Value t143141[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t143142[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_62865, undefined, t143142, uint32_t(1)); })}; invoke(t143140, NM(207), SITE(95668), t143141, uint32_t(4)); }); });
(void)({ const Value t143143 = P14_62870; ({ const Value t143144[] = {({ const Value t143145 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t143146[] = {Value(function(w10121, "", 1, {}, 2))}; invoke(t143145, NM(41), SITE(95669), t143146, uint32_t(1)); }); }), ({ const Value t143147[] = {listed({Value(150.0), Value(172.0), Value(92.0)})}; call(f3_62865, undefined, t143147, uint32_t(1)); }), Value(1.3)}; invoke(t143143, NM(205), SITE(95670), t143144, uint32_t(3)); }); });
}
} else {
{
{ double e_62872 = 0.0;
for (; (e_62872 < 6.0); (e_62872 = (e_62872 + 1.0))) {
(void)({ const Value t143149 = P14_62870; ({ const Value t143150[] = {listed({listed({listed({Value(((-0.8) + (e_62872 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_62872 * 0.28))), Value(1.42)})})}), ({ const Value t143151[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_62865, undefined, t143151, uint32_t(1)); }), Value(1.4)}; invoke(t143149, NM(205), SITE(95671), t143150, uint32_t(3)); }); });
} }
{ double e_62873 = 0.0;
for (; (e_62873 < 4.0); (e_62873 = (e_62873 + 1.0))) {
{
Value u_62874 = f45(time_62868, 0.26, e_62873, Value(4.0), undefined);
(void)({ Value t143160 = ({ const Value t143153 = P14_62870; ({ const Value t143154[] = {Value(((-0.2) + (num(u_62874) * 0.6)))}; invoke(t143153, NM(76), SITE(95672), t143154, uint32_t(1)); }); }); Value t143161 = ({ const Value t143155 = P14_62870; ({ const Value t143156[] = {Value((1.5 + (2.4 * num(u_62874))))}; invoke(t143155, NM(198), SITE(95673), t143156, uint32_t(1)); }); }); double t143162 = ({ double t143157 = (0.14 + (0.6 * num(u_62874))); (t143157 * num(get(T4_62864, NM(191), SITE(95674)))); }); Value t143163 = ({ const Value t143158 = K_62862; ({ const Value t143159[] = {get(L2_62866, NM(238), SITE(95675)), G.WHITE13_1982, Value(0.25)}; invoke(t143158, NM(189), SITE(95676), t143159, uint32_t(3)); }); }); double t143164 = (0.36 * (1.0 - num(u_62874))); f52(c2_62867, t143160, t143161, t143162, t143163, Value(t143164), Value(e_62873)); });
}
} }
}
}
(void)({ const Value t143165 = K_62862; ({ const Value t143166[] = {add(({ Value t143167 = get(q2_62863, NM(81), SITE(95677)); add(t143167, Value((truthy(j_62869) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_62863, NM(74), SITE(95678)), Value(0.3)), ({ Obj* t143168 = object(3); copyInto(t143168, ({ const Value t143169 = K_62862; ({ const Value t143170[] = {({ Value t143171 = get(q2_62863, NM(78), SITE(95679)); add(t143171, Value(j_62869)); })}; invoke(t143169, NM(323), SITE(95680), t143170, uint32_t(1)); }); })); t143168->put(NM(85), Value((-1.0))); t143168->put(NM(84), TX(608)); Value{t143168}; })}; invoke(t143165, NM(96), SITE(95681), t143166, uint32_t(3)); }); });
if (less(get(L2_62866, NM(179), SITE(95682)), Value(0.01), 1)) {
(void)({ const Value t143172[] = {K_62862, P14_62870, listed({listed({Value(0.0), Value(2.1)})}), G.WARM12_1983, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t143172, uint32_t(6)); });
}
}
} }
{ double e_62875 = 0.0;
for (; (e_62875 < 3.0); (e_62875 = (e_62875 + 1.0))) {
(void)({ const Value t143174 = K_62862; ({ const Value t143175[] = {Value(({ double t143176 = (num(get(q2_62863, NM(81), SITE(95683))) - 5.0); (t143176 - (e_62875 * 0.8)); })), get(q2_62863, NM(74), SITE(95684)), ({ Obj* t143177 = object(3); copyInto(t143177, ({ const Value t143178 = K_62862; ({ const Value t143179[] = {({ Value t143180 = add(get(q2_62863, NM(78), SITE(95685)), Value(5.0)); add(t143180, Value(e_62875)); })}; invoke(t143178, NM(323), SITE(95686), t143179, uint32_t(1)); }); })); t143177->put(NM(85), Value(1.0)); t143177->put(NM(84), ((e_62875 == 1.0) ? TX(46) : TX(48))); Value{t143177}; })}; invoke(t143174, NM(96), SITE(95687), t143175, uint32_t(3)); }); });
} }
return undefined;
}
// function 72678
Value w10211(const Call& c) { (void)c;     Value a2_63494 = c[0]; 
return listed({a2_63494, Value(4.0)});
}
// function 74491
Value w10341(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63989 = c.fn->held_()[0];  Value __63995 = c[0]; Value e_63996 = c[1]; 
return listed({listed({Value((0.95 + (num(e_63996) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_63996) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t146054[] = {get(S37_63989, NM(78), SITE(97347)), e_63996}; call(G.hash_29, undefined, t146054, uint32_t(2)); })))))})});
}
// lorry 74572
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value S37_64032 = c[0]; 
const Value t146185 = S37_64032; needObject(t146185); Value K_64033 = get(t146185, NM(956), SITE(97420)); Value P14_64034 = get(t146185, NM(601), SITE(97421));
(void)({ const Value t146186 = K_64033; ({ const Value t146187[] = {made(SHAPE(415), {TX(1267), get(S37_64032, NM(76), SITE(97422)), Value((less(({ const Value t146188 = S37_64032; ({ const Value t146189[] = {Value(4.0)}; invoke(t146188, NM(97), SITE(97423), t146189, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t146190 = listed({TX(7277), TX(7370), TX(7288)}); element(t146190, Jmod(num(get(S37_64032, NM(78), SITE(97424))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_64032, NM(74), SITE(97425)), get(get(K_64033, NM(90), SITE(97426)), NM(338), SITE(97427))}; invoke(t146186, NM(1442), SITE(97428), t146187, uint32_t(3)); }); });
double d_64035 = (less(({ const Value t146191 = S37_64032; ({ const Value t146192[] = {Value(4.0)}; invoke(t146191, NM(97), SITE(97429), t146192, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t146193 = S37_64032; ({ const Value t146194[] = {Value(function(w10354, "", 0, {S37_64032, Value(d_64035)}, 2))}; invoke(t146193, NM(1003), SITE(97430), t146194, uint32_t(1)); }); });
(void)({ const Value t146195[] = {S37_64032, listed({Value((d_64035 * 1.6))})}; call(G.buyers2_2093, undefined, t146195, uint32_t(2)); });
(void)({ P14_64034; undefined; });
return undefined;
}
// wave 76471
double f10496(double q2_64642, Value time_64624) { 
return (0.35 * std::sin(((q2_64642 * 0.5) + (num(time_64624) * 5.0))));
}
// rail_ 76958
double f10539(double x_64988) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_64988 + 62.0) * 0.115))))) * (1.0 - ((x_64988 + 62.0) / 150.0))));
}
// folkAt 78144
Value w10643(const Call& c) { Globals& G = *now_; (void)c;     Value K_65654 = c[0]; Value P14_65655 = c[1]; Value X_65656 = c[2]; Value z_65657 = c[3]; Value o_65658 = c[4]; 
const Value t150703 = K_65654; needObject(t150703); Value c2_65659 = get(t150703, NM(99), SITE(100206));
(void)({ const Value t150704 = c2_65659; invoke(t150704, NM(54), SITE(100207), nullptr, uint32_t(0)); });
(void)({ const Value t150705 = c2_65659; ({ const Value t150706[] = {Value(0.0), Value(({ Value t150710 = ({ const Value t150707 = P14_65655; ({ const Value t150708[] = {Value(0.0)}; invoke(t150707, NM(198), SITE(100208), t150708, uint32_t(1)); }); }); (num(t150710) - num(element(({ const Value t150709[] = {K_65654, X_65656, z_65657}; call(G.foot4_1958, undefined, t150709, uint32_t(3)); }), 1.0))); }))}; invoke(t150705, NM(153), SITE(100209), t150706, uint32_t(2)); }); });
(void)({ const Value t150711 = K_65654; ({ const Value t150712[] = {X_65656, z_65657, o_65658}; invoke(t150711, NM(96), SITE(100210), t150712, uint32_t(3)); }); });
(void)({ const Value t150713 = c2_65659; invoke(t150713, NM(61), SITE(100211), nullptr, uint32_t(0)); });
return undefined;
}
// function 78195
Value w10652(const Call& c) { Globals& G = *now_; (void)c;     Value i_65717 = c[0]; 
return listed({get(i_65717, NM(81), SITE(100257)), ({ Value t150811 = G.SHORES_2232; element(t150811, get(i_65717, NM(140), SITE(100258))); })});
}
// oakcamp 79415
Value w10721(const Call& c) { Globals& G = *now_; (void)c;     Value K_66236 = c[0]; Value i_66237 = c[1]; Value T4_66238 = c[2]; 
Value P14_66239 = ({ const Value t152383[] = {K_66236, T4_66238}; call(G.P04_2217, undefined, t152383, uint32_t(2)); }); const Value t152384 = T4_66238; needObject(t152384); Value mat5_66240 = get(t152384, NM(197), SITE(101067)); Value r_66241 = get(t152384, NM(97), SITE(101068));
for (Walk t152385(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t152385.next();) { const Value t152386 = listOf(t152385.now()); Value x_66243 = element(t152386, 0.0); Value h4_66244 = element(t152386, 1.0);
(void)({ double t152388 = double(i32(num(add(get(i_66237, NM(72), SITE(101069)), x_66243))) & i32(1023.0)); f2761(K_66236, P14_66239, x_66243, h4_66244, Value(t152388), ({ const Value t152387[] = {G.OAK_2214}; call(mat5_66240, undefined, t152387, uint32_t(1)); }), TX(1907)); });
}
(void)({ const Value t152389 = P14_66239; ({ const Value t152390[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t152391[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_66240, undefined, t152391, uint32_t(1)); })}; invoke(t152389, NM(456), SITE(101070), t152390, uint32_t(2)); }); });
for (Walk t152392(listed({Value((-15.6)), Value((-11.0))})); t152392.next();) { Value x_66245 = t152392.now();
(void)({ const Value t152393 = P14_66239; ({ const Value t152394[] = {x_66245, Value(1.6), Value(2.0), Value(0.9), ({ const Value t152395[] = {K_66236, ({ const Value t152396[] = {add(x_66245, Value(20.0))}; call(r_66241, undefined, t152396, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152395, uint32_t(2)); })}; invoke(t152393, NM(204), SITE(101071), t152394, uint32_t(5)); }); });
}
(void)({ const Value t152397 = P14_66239; ({ const Value t152398[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t152399[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_66240, undefined, t152399, uint32_t(1)); })}; invoke(t152397, NM(204), SITE(101072), t152398, uint32_t(5)); }); });
(void)({ const Value t152400 = P14_66239; ({ const Value t152401[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t152402[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_66240, undefined, t152402, uint32_t(1)); })}; invoke(t152400, NM(207), SITE(101073), t152401, uint32_t(4)); }); });
(void)({ const Value t152403 = P14_66239; ({ const Value t152404[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t152405[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_66240, undefined, t152405, uint32_t(1)); })}; invoke(t152403, NM(203), SITE(101074), t152404, uint32_t(2)); }); });
for (Walk t152406(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t152406.next();) { const Value t152407 = listOf(t152406.now()); Value x_66246 = element(t152407, 0.0); Value q2_66247 = element(t152407, 1.0);
{
(void)({ const Value t152408 = P14_66239; ({ const Value t152409[] = {listed({listed({Value((num(x_66246) - 2.2)), Value(0.0)}), listed({Value((num(x_66246) - 1.6)), Value(1.8), x_66246, Value(2.0)}), listed({add(x_66246, Value(1.6)), Value(1.8), add(x_66246, Value(2.2)), Value(0.0)})}), ({ const Value t152410[] = {q2_66247}; call(mat5_66240, undefined, t152410, uint32_t(1)); })}; invoke(t152408, NM(456), SITE(101075), t152409, uint32_t(2)); }); });
(void)({ const Value t152411 = P14_66239; ({ const Value t152412[] = {listed({listed({Value((num(x_66246) - 0.6)), Value(0.0)}), listed({x_66246, Value(1.5)}), listed({add(x_66246, Value(0.6)), Value(0.0)})}), ({ const Value t152413[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_66240, undefined, t152413, uint32_t(1)); })}; invoke(t152411, NM(203), SITE(101076), t152412, uint32_t(2)); }); });
if ((less(get(get(K_66236, NM(190), SITE(101077)), NM(179), SITE(101078)), Value(0.02), 1) && less(({ const Value t152414[] = {x_66246}; call(r_66241, undefined, t152414, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t152415[] = {K_66236, ({ const Value t152416 = P14_66239; ({ const Value t152417[] = {x_66246}; invoke(t152416, NM(76), SITE(101079), t152417, uint32_t(1)); }); }), ({ const Value t152418 = P14_66239; ({ const Value t152419[] = {Value(0.9)}; invoke(t152418, NM(198), SITE(101080), t152419, uint32_t(1)); }); }), Value((2.6 * num(get(P14_66239, NM(191), SITE(101081))))), G.WARM15_2210, Value((0.4 * num(get(get(K_66236, NM(190), SITE(101082)), NM(179), SITE(101083)))))}; call(G.glow2_1917, undefined, t152415, uint32_t(6)); });
}
}
}
(void)({ const Value t152420 = P14_66239; ({ const Value t152421[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t152422[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_66240, undefined, t152422, uint32_t(1)); })}; invoke(t152420, NM(203), SITE(101084), t152421, uint32_t(2)); }); });
Value n3_66242 = get(get(K_66236, NM(190), SITE(101085)), NM(179), SITE(101086));
if (less(n3_66242, Value(0.1), 1)) {
{
{ double e_66248 = 0.0;
for (; (e_66248 < 5.0); (e_66248 = (e_66248 + 1.0))) {
{
double h4_66249 = (1.0 + (0.5 * std::sin(({ double t152424 = (num(get(K_66236, NM(94), SITE(101087))) * 9.0); (t152424 + (e_66248 * 2.0)); }))));
(void)({ const Value t152425 = P14_66239; ({ const Value t152426[] = {listed({listed({Value(((-1.4) + (e_66248 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_66248 * 0.4))), Value(h4_66249)}), listed({Value(((-0.9) + (e_66248 * 0.4))), Value(0.0)})}), ({ const Value t152427 = K_66236; ({ const Value t152428[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_66248))), Value(80.0)}), Value(0.9)}; invoke(t152427, NM(188), SITE(101088), t152428, uint32_t(2)); }); }), Value(false)}; invoke(t152425, NM(203), SITE(101089), t152426, uint32_t(3)); }); });
}
} }
(void)({ const Value t152429[] = {K_66236, ({ const Value t152430 = P14_66239; ({ const Value t152431[] = {Value((-0.4))}; invoke(t152430, NM(76), SITE(101090), t152431, uint32_t(1)); }); }), ({ const Value t152432 = P14_66239; ({ const Value t152433[] = {Value(0.7)}; invoke(t152432, NM(198), SITE(101091), t152433, uint32_t(1)); }); }), Value((7.0 * num(get(P14_66239, NM(191), SITE(101092))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_66242)))}; call(G.glow2_1917, undefined, t152429, uint32_t(6)); });
}
}
{ double e_66250 = 0.0;
for (; (e_66250 < 4.0); (e_66250 = (e_66250 + 1.0))) {
(void)({ const Value t152435 = K_66236; ({ const Value t152436[] = {Value(({ double t152438 = ({ double t152437 = (num(get(i_66237, NM(81), SITE(101093))) - 4.0); (t152437 + (e_66250 * 2.4)); }); (t152438 + ((e_66250 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_66237, NM(74), SITE(101094))) - 1.0)), ({ Obj* t152439 = object(5); copyInto(t152439, ({ const Value t152440 = K_66236; ({ const Value t152441[] = {({ Value t152442 = get(i_66237, NM(72), SITE(101095)); add(t152442, Value(e_66250)); })}; invoke(t152440, NM(323), SITE(101096), t152441, uint32_t(1)); }); })); t152439->put(NM(84), TX(847)); t152439->put(NM(512), TX(1833)); t152439->put(NM(85), Value(((e_66250 > 1.0) ? (-1.0) : 1.0))); t152439->put(NM(10), ((e_66250 == 1.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t152439}; })}; invoke(t152435, NM(96), SITE(101097), t152436, uint32_t(3)); }); });
} }
return undefined;
}
// function 79442
Value w10725(const Call& c) { (void)c;   const double H5_66257 = num(c.fn->held_()[0]);  Value __66262 = c[0]; Value e_66263 = c[1]; 
return listed({listed({f10723((num(e_66263) * 5.0), H5_66257), Value((num(e_66263) * 5.0))}), listed({Value((-num(f10723(((num(e_66263) * 5.0) + 5.0), H5_66257)))), Value(((num(e_66263) * 5.0) + 5.0))})});
}
// son 80088
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_66738 = c[0]; Value q2_66739 = c[1]; Value T4_66740 = c[2]; 
Value P14_66741 = ({ const Value t154001[] = {K_66738, T4_66740}; call(G.S0_2259, undefined, t154001, uint32_t(2)); }); Value f3_66742 = get(T4_66740, NM(134), SITE(101939)); double w_66743 = (num(get(K_66738, NM(94), SITE(101940))) * 3.4);
{ double e_66744 = 0.0;
for (; (e_66744 < 2.0); (e_66744 = (e_66744 + 1.0))) {
{
(void)({ const Value t154003 = P14_66741; ({ const Value t154004[] = {listed({listed({Value((0.5 + (e_66744 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_66744 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_66744 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_66744 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_66744 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_66744 * 0.5))), Value(0.0)})}), ({ const Value t154005[] = {(truthy(e_66744) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_66742, undefined, t154005, uint32_t(1)); })}; invoke(t154003, NM(456), SITE(101941), t154004, uint32_t(2)); }); });
(void)({ const Value t154006 = P14_66741; ({ const Value t154007[] = {Value((0.42 + (e_66744 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t154008[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_66742, undefined, t154008, uint32_t(1)); }), Value(false)}; invoke(t154006, NM(204), SITE(101942), t154007, uint32_t(6)); }); });
}
} }
(void)({ const Value t154009 = K_66738; ({ const Value t154010[] = {get(q2_66739, NM(81), SITE(101943)), get(q2_66739, NM(74), SITE(101944)), ({ Obj* t154011 = object(5); copyInto(t154011, ({ const Value t154012 = K_66738; ({ const Value t154013[] = {get(q2_66739, NM(78), SITE(101945))}; invoke(t154012, NM(323), SITE(101946), t154013, uint32_t(1)); }); })); t154011->put(NM(84), TX(608)); t154011->put(NM(85), Value(1.0)); t154011->put(NM(115), Value(1.0)); t154011->put(NM(116), TX(7608)); Value{t154011}; })}; invoke(t154009, NM(96), SITE(101947), t154010, uint32_t(3)); }); });
(void)({ const Value t154014 = K_66738; ({ const Value t154015[] = {add(get(q2_66739, NM(81), SITE(101948)), Value(2.4)), get(q2_66739, NM(74), SITE(101949)), ({ Obj* t154016 = object(5); copyInto(t154016, ({ const Value t154017 = K_66738; ({ const Value t154018[] = {add(get(q2_66739, NM(78), SITE(101950)), Value(1.0))}; invoke(t154017, NM(323), SITE(101951), t154018, uint32_t(1)); }); })); t154016->put(NM(85), Value(1.0)); t154016->put(NM(84), TX(48)); t154016->put(NM(115), Value(1.0)); t154016->put(NM(116), TX(6641)); Value{t154016}; })}; invoke(t154014, NM(96), SITE(101952), t154015, uint32_t(3)); }); });
(void)({ const Value t154019 = P14_66741; ({ const Value t154020[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_66743))))})})}), ({ const Value t154021[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_66742, undefined, t154021, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_66740, NM(191), SITE(101953))))))}; invoke(t154019, NM(205), SITE(101954), t154020, uint32_t(3)); }); });
(void)({ const Value t154022 = P14_66741; ({ const Value t154023[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t154024[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_66742, undefined, t154024, uint32_t(1)); })}; invoke(t154022, NM(203), SITE(101955), t154023, uint32_t(2)); }); });
(void)({ const Value t154025 = K_66738; ({ const Value t154026[] = {add(get(q2_66739, NM(81), SITE(101956)), Value(4.4)), get(q2_66739, NM(74), SITE(101957)), ({ Obj* t154027 = object(2); copyInto(t154027, ({ const Value t154028 = K_66738; ({ const Value t154029[] = {add(get(q2_66739, NM(78), SITE(101958)), Value(2.0))}; invoke(t154028, NM(323), SITE(101959), t154029, uint32_t(1)); }); })); t154027->put(NM(85), Value((-1.0))); Value{t154027}; })}; invoke(t154025, NM(96), SITE(101960), t154026, uint32_t(3)); }); });
(void)({ const Value t154030 = P14_66741; ({ const Value t154031[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t154032[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_66742, undefined, t154032, uint32_t(1)); })}; invoke(t154030, NM(456), SITE(101961), t154031, uint32_t(2)); }); });
(void)({ const Value t154033 = P14_66741; ({ const Value t154034[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t154035[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_66742, undefined, t154035, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_66740, NM(191), SITE(101962))))))}; invoke(t154033, NM(205), SITE(101963), t154034, uint32_t(3)); }); });
for (Walk t154036(listed({Value((-1.0)), Value(1.0)})); t154036.next();) { Value d_66745 = t154036.now();
(void)({ const Value t154037 = K_66738; ({ const Value t154038[] = {Value((({ double t154039 = (num(get(q2_66739, NM(81), SITE(101964))) - 3.0); (t154039 + (num(d_66745) * 0.42)); }) + (0.16 * std::sin((w_66743 * 0.5))))), get(q2_66739, NM(74), SITE(101965)), ({ Obj* t154040 = object(3); copyInto(t154040, ({ const Value t154041 = K_66738; ({ const Value t154042[] = {add(add(get(q2_66739, NM(78), SITE(101966)), Value(5.0)), d_66745)}; invoke(t154041, NM(323), SITE(101967), t154042, uint32_t(1)); }); })); t154040->put(NM(85), ((std::sin((w_66743 * 0.25)) > 0.0) ? Value((-num(d_66745))) : d_66745)); t154040->put(NM(84), ((std::sin(num(add(Value((w_66743 * 0.5)), d_66745))) > 0.0) ? TX(940) : TX(48))); Value{t154040}; })}; invoke(t154037, NM(96), SITE(101968), t154038, uint32_t(3)); }); });
}
return undefined;
}
// function 80114
Value w10800(const Call& c) { (void)c;     Value __66760 = c[0]; Value e_66761 = c[1]; 
return listed({Value(((-2.2) + (num(e_66761) * 0.2))), Value((truthy(double(i32(num(e_66761)) & i32(1.0))) ? 2.26 : 2.42))});
}
// function 81109
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value e_67055 = c[0]; 
return ({ const Value t154723 = ({ const Value t154722[] = {e_67055}; call(G.day15_2292, undefined, t154722, uint32_t(1)); }); !truthy(t154723) ? t154723 : Value(less(get(get(e_67055, NM(91), SITE(102359)), NM(70), SITE(102360)), Value(14.0), 1)); });
}
// may 83307
Value w11121(const Call& c) { (void)c;   const Value h4_68038 = c.fn->held_()[0]; const Value w_68037 = c.fn->held_()[1];  Value X_68046 = c[0]; Value z_68047 = c[1]; 
return Value((f2872(h4_68038, X_68046, z_68047, get(w_68037, NM(72), SITE(103493))) - 10.0));
}
// may 84937
Value w11176(const Call& c) { (void)c;   const Value q2_68163 = c.fn->held_()[0];  Value X_68183 = c[0]; Value z_68184 = c[1]; 
return Value(({ double t156938 = (num(get(q2_68163, NM(401), SITE(103685))) * 0.8); (t156938 * std::sqrt(Jmax(0.0, (1.0 - ({ double t156937 = ({ double t156936 = Jpow((num(X_68183) - num(get(q2_68163, NM(1027), SITE(103686)))), 2.0); (t156936 + Jpow(({ double t156935 = (60.0 - num(z_68184)); (t156935 - num(get(q2_68163, NM(1584), SITE(103687)))); }), 2.0)); }); (t156937 / Jpow(num(get(q2_68163, NM(65), SITE(103688))), 2.0)); }))))); }));
}
// icecart 86476
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_68611 = c[0]; Value q2_68612 = c[1]; Value T4_68613 = c[2]; 
double u_68614 = (std::sin(num(({ double t158072 = (num(get(K_68611, NM(94), SITE(104335))) * 0.08); add(Value(t158072), get(q2_68612, NM(78), SITE(104336))); }))) * 9.0); double d_68615 = ((std::cos(num(({ double t158073 = (num(get(K_68611, NM(94), SITE(104337))) * 0.08); add(Value(t158073), get(q2_68612, NM(78), SITE(104338))); }))) > 0.0) ? 1.0 : (-1.0)); Value x_68616 = ({ const Value t158074 = K_68611; ({ const Value t158075[] = {add(get(q2_68612, NM(81), SITE(104339)), Value(u_68614)), get(q2_68612, NM(74), SITE(104340))}; invoke(t158074, NM(260), SITE(104341), t158075, uint32_t(2)); }); }); Value P14_68617 = ({ const Value t158076[] = {K_68611, x_68616, add(({ const Value t158077 = K_68611; ({ const Value t158078[] = {({ const Value t158079 = get(K_68611, NM(62), SITE(104342)); ({ const Value t158080[] = {add(get(q2_68612, NM(81), SITE(104343)), Value(u_68614)), get(q2_68612, NM(74), SITE(104344))}; invoke(t158079, NM(6), SITE(104345), t158080, uint32_t(2)); }); }), get(q2_68612, NM(74), SITE(104346))}; invoke(t158077, NM(261), SITE(104347), t158078, uint32_t(2)); }); }), Value(1.0)), get(T4_68613, NM(191), SITE(104348)), get(T4_68613, NM(196), SITE(104349)), Value(d_68615)}; call(G.pen4_1916, undefined, t158076, uint32_t(6)); }); Value f3_68618 = get(T4_68613, NM(134), SITE(104350));
(void)({ const double t158081 = 0.9; set(get(K_68611, NM(99), SITE(104351)), NM(135), Value(t158081), SITE(104352)); t158081; });
(void)({ const Value t158082 = T4_68613; ({ const Value t158083[] = {x_68616, ({ const Value t158084 = P14_68617; ({ const Value t158085[] = {Value(0.0)}; invoke(t158084, NM(198), SITE(104353), t158085, uint32_t(1)); }); }), Value(2.6)}; invoke(t158082, NM(281), SITE(104354), t158083, uint32_t(3)); }); });
(void)({ const Value t158086 = P14_68617; ({ const Value t158087[] = {Value((-3.0)), Value(0.7), Value(3.6), Value(0.3), ({ const Value t158088[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_68618, undefined, t158088, uint32_t(1)); })}; invoke(t158086, NM(204), SITE(104355), t158087, uint32_t(5)); }); });
{ double e_68619 = 0.0;
for (; (e_68619 < 3.0); (e_68619 = (e_68619 + 1.0))) {
(void)({ const Value t158090 = P14_68617; ({ const Value t158091[] = {Value(((-2.9) + (e_68619 * 1.15))), Value(1.0), Value(1.0), Value(0.9), ({ const Value t158092[] = {listed({Value(196.0), Value(216.0), Value(230.0)})}; call(f3_68618, undefined, t158092, uint32_t(1)); })}; invoke(t158090, NM(204), SITE(104356), t158091, uint32_t(5)); }); });
} }
(void)({ const Value t158093 = P14_68617; ({ const Value t158094[] = {Value(1.0), Value(0.5), Value(1.6), Value(0.9), ({ const Value t158095[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(f3_68618, undefined, t158095, uint32_t(1)); })}; invoke(t158093, NM(204), SITE(104357), t158094, uint32_t(5)); }); });
(void)({ const Value t158096 = P14_68617; ({ const Value t158097[] = {listed({listed({listed({Value(0.6), Value(0.8)}), listed({Value(1.0), Value(0.8)})})}), null, Value(1.2)}; invoke(t158096, NM(205), SITE(104358), t158097, uint32_t(3)); }); });
for (Walk t158098(listed({Value((-2.4)), Value(0.0), Value(1.3), Value(2.3)})); t158098.next();) { Value X_68620 = t158098.now();
(void)({ const Value t158099 = P14_68617; ({ const Value t158100[] = {X_68620, Value(0.36), Value(0.36), ({ const Value t158101[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(f3_68618, undefined, t158101, uint32_t(1)); }), Value(true)}; invoke(t158099, NM(207), SITE(104359), t158100, uint32_t(5)); }); });
}
return undefined;
}
// function 88604
Value w11449(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_69635 = c.fn->held_()[0]; const Value wide4_69633 = c.fn->held_()[1]; const Value low9_69634 = c.fn->held_()[2];  Value s2_69636 = c[0]; 
Value m3_69637 = Value(array());

(void)f11450(0.0, 0.0, (0.06 * (num(({ const Value t160498[] = {s2_69636, Value(1.0)}; call(G.hash_29, undefined, t160498, uint32_t(2)); })) - 0.5)), low9_69634, 0.026, 4.0, m3_69637, rise_69635, wide4_69633, s2_69636);
Value g_69639 = ({ const Value t160499[] = {m3_69637}; call(G.many3_1926, undefined, t160499, uint32_t(1)); });
(void)({ const double t160500 = 0.0; set(g_69639, NM(1392), Value(t160500), SITE(105678)); t160500; });
return g_69639;
}
// goes 90711
Value w11544(const Call& c) { Globals& G = *now_; (void)c;     Value K_70132 = c[0]; Value X_70133 = c[1]; Value z_70134 = c[2]; Value seed2_70135 = c[3]; Value len_70136 = c[4]; Value v_70137 = c[5]; Value t161284 = c[6]; if (t161284.undef()) t161284 = Value(object()); Value o_70138 = t161284; Value f3_70139 = c[7]; 
double dir_70140 = (less(({ const Value t161285[] = {seed2_70135, Value(31.0)}; call(G.hash_29, undefined, t161285, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t161288 = listOf(({ const Value t161286[] = {get(K_70132, NM(94), SITE(106048)), v_70137, len_70136, Value((num(({ const Value t161287[] = {seed2_70135, Value(32.0)}; call(G.hash_29, undefined, t161287, uint32_t(2)); })) * num(len_70136))), Value(4.0)}; call(G.way_2690, undefined, t161286, uint32_t(5)); })); Value u_70141 = element(t161288, 0.0); Value a2_70142 = element(t161288, 1.0); Value k_70143 = ({ const Value t161289 = K_70132; ({ const Value t161290[] = {seed2_70135}; invoke(t161289, NM(323), SITE(106049), t161290, uint32_t(1)); }); });
if (less(a2_70142, Value(0.02), 0)) {
return undefined;
}
Value c2_70144 = get(K_70132, NM(99), SITE(106050)); Value g_70145 = get(c2_70144, NM(151), SITE(106051));
(void)({ const double t161291 = (num(g_70145) * num(a2_70142)); set(c2_70144, NM(151), Value(t161291), SITE(106052)); t161291; });
if (truthy(f3_70139)) {
(void)({ const Value t161292[] = {add(X_70133, Value((dir_70140 * num(u_70141)))), Value(dir_70140), u_70141}; call(f3_70139, undefined, t161292, uint32_t(3)); });
} else {
(void)({ const Value t161293 = K_70132; ({ const Value t161294[] = {add(X_70133, Value((dir_70140 * num(u_70141)))), z_70134, ({ Obj* t161295 = object(4); copyInto(t161295, k_70143); t161295->put(NM(85), Value(dir_70140)); t161295->put(NM(79), Value(((num(u_70141) / 0.72) * M_PI))); copyInto(t161295, o_70138); Value{t161295}; })}; invoke(t161293, NM(96), SITE(106053), t161294, uint32_t(3)); }); });
}
(void)({ const Value t161296 = g_70145; set(c2_70144, NM(151), t161296, SITE(106054)); t161296; });
return undefined;
}
// frogs 92867
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_71204 = c[0]; Value q2_71205 = c[1]; Value T4_71206 = c[2]; 
const Value t164346 = K_71204; needObject(t164346); Value c2_71207 = get(t164346, NM(99), SITE(107658)); Value L2_71208 = get(t164346, NM(190), SITE(107659));
{ double e_71209 = 0.0;
for (; (e_71209 < 5.0); (e_71209 = (e_71209 + 1.0))) {
{
Value u_71210 = ({ Value t164348 = get(K_71204, NM(94), SITE(107660)); double t164349 = e_71209; f45(t164348, 0.35, t164349, Value(5.0), get(q2_71205, NM(78), SITE(107661))); }); Value m3_71211 = get(T4_71206, NM(191), SITE(107662)); const Value t164354 = listOf(({ const Value t164350 = T4_71206; ({ const Value t164351[] = {({ Value t164353 = get(q2_71205, NM(81), SITE(107663)); add(t164353, Value(((num(({ const Value t164352[] = {get(q2_71205, NM(78), SITE(107664)), Value(e_71209)}; call(G.hash_29, undefined, t164352, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t164350, NM(6), SITE(107665), t164351, uint32_t(1)); }); })); Value x_71212 = element(t164354, 0.0); Value y_71213 = element(t164354, 1.0);
(void)({ const Value t164359 = ({ const Value t164355 = K_71204; ({ const Value t164356[] = {({ const Value t164357 = K_71204; ({ const Value t164358[] = {get(L2_71208, NM(238), SITE(107666)), G.WHITE23_2619, Value(0.3)}; invoke(t164357, NM(189), SITE(107667), t164358, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_71210))))}; invoke(t164355, NM(188), SITE(107668), t164356, uint32_t(2)); }); }); set(c2_71207, NM(131), t164359, SITE(107669)); t164359; });
(void)({ const double t164360 = 0.8; set(c2_71207, NM(135), Value(t164360), SITE(107670)); t164360; });
(void)({ const Value t164361 = c2_71207; invoke(t164361, NM(132), SITE(107671), nullptr, uint32_t(0)); });
(void)({ const Value t164362 = c2_71207; ({ const Value t164363[] = {x_71212, y_71213, Value(((0.1 + (0.6 * num(u_71210))) * num(m3_71211))), Value(((0.02 + (0.09 * num(u_71210))) * num(m3_71211))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164362, NM(133), SITE(107672), t164363, uint32_t(7)); }); });
(void)({ const Value t164364 = c2_71207; invoke(t164364, NM(136), SITE(107673), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// salarymen 92968
Value w11705(const Call& c) { Globals& G = *now_; (void)c;     Value K_71289 = c[0]; Value q2_71290 = c[1]; Value T4_71291 = c[2]; 
bool eve6_71292 = less(({ const Value t164561[] = {K_71289}; call(G.hourOf_2628, undefined, t164561, uint32_t(1)); }), Value(18.0), 1); double n3_71293 = 3.0;
{ double j_71294 = 0.0;
for (; (j_71294 < n3_71293); (j_71294 = (j_71294 + 1.0))) {
{
double s2_71295 = ({ double t164563 = (num(get(q2_71290, NM(78), SITE(107796))) * 5.0); (t164563 + j_71294); }); double dir_71296 = (less(({ const Value t164564 = T4_71291; ({ const Value t164565[] = {Value(1.0)}; invoke(t164564, NM(97), SITE(107797), t164565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t164570 = listOf(({ const Value t164566[] = {get(K_71289, NM(94), SITE(107798)), Value((eve6_71292 ? 1.0 : 1.5)), Value(50.0), Value(({ double t164569 = (num(({ const Value t164567 = T4_71291; ({ const Value t164568[] = {Value(2.0)}; invoke(t164567, NM(97), SITE(107799), t164568, uint32_t(1)); }); })) * 50.0); (t164569 + (j_71294 * (eve6_71292 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_2690, undefined, t164566, uint32_t(5)); })); Value u_71297 = element(t164570, 0.0); Value a2_71298 = element(t164570, 1.0); Value g_71299 = get(get(K_71289, NM(99), SITE(107800)), NM(151), SITE(107801));
if (less(a2_71298, Value(0.02), 0)) {
continue;
}
(void)({ Value t164572 = get(K_71289, NM(99), SITE(107802)); ({ const double t164571 = (num(g_71299) * num(a2_71298)); set(t164572, NM(151), Value(t164571), SITE(107803)); t164571; }); });
Value X_71300 = ({ Value t164573 = get(q2_71290, NM(81), SITE(107804)); add(t164573, Value((dir_71296 * num(u_71297)))); });
(void)({ const Value t164574 = K_71289; ({ const Value t164575[] = {X_71300, ({ Value t164576 = get(q2_71290, NM(74), SITE(107805)); add(t164576, Value((0.2 * j_71294))); }), ({ Obj* t164577 = object(5); copyInto(t164577, ({ const Value t164578 = K_71289; ({ const Value t164579[] = {Value(s2_71295)}; invoke(t164578, NM(323), SITE(107806), t164579, uint32_t(1)); }); })); t164577->put(NM(102), ({ Value t164580 = listed({TX(7891), TX(7892), TX(7893)}); element(t164580, j_71294); })); t164577->put(NM(103), ({ Value t164581 = listed({TX(7891), TX(7892), TX(7893)}); element(t164581, j_71294); })); t164577->put(NM(85), Value(dir_71296)); t164577->put(NM(79), ({ Value t164583 = ({ const Value t164582[] = {u_71297}; call(G.step2_2787, undefined, t164582, uint32_t(1)); }); add(t164583, Value(j_71294)); })); Value{t164577}; })}; invoke(t164574, NM(96), SITE(107807), t164575, uint32_t(3)); }); });
Value P14_71301 = ({ const Value t164584[] = {K_71289, ({ const Value t164585 = K_71289; ({ const Value t164586[] = {X_71300, get(q2_71290, NM(74), SITE(107808))}; invoke(t164585, NM(260), SITE(107809), t164586, uint32_t(2)); }); }), ({ const Value t164587 = K_71289; ({ const Value t164588[] = {({ const Value t164589 = get(K_71289, NM(90), SITE(107810)); ({ const Value t164590[] = {X_71300}; invoke(t164589, NM(338), SITE(107811), t164590, uint32_t(1)); }); }), get(q2_71290, NM(74), SITE(107812))}; invoke(t164587, NM(261), SITE(107813), t164588, uint32_t(2)); }); }), get(T4_71291, NM(191), SITE(107814)), null, Value(dir_71296)}; call(G.pen5_2630, undefined, t164584, uint32_t(6)); });
(void)({ const Value t164591 = P14_71301; ({ const Value t164592[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t164594 = ({ const Value t164593[] = {K_71289}; call(G.near6_1913, undefined, t164593, uint32_t(1)); }); ({ const Value t164595[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t164594, undefined, t164595, uint32_t(1)); }); }), Value(false)}; invoke(t164591, NM(204), SITE(107815), t164592, uint32_t(6)); }); });
(void)({ const Value t164596 = g_71299; set(get(K_71289, NM(99), SITE(107816)), NM(151), t164596, SITE(107817)); t164596; });
}
} }
return undefined;
}
// room 93693
Value w11779(const Call& c) { (void)c;      
return made(SHAPE(1635), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(624)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// dry4 93980
Value w11805(const Call& c) { (void)c;     Value e_71854 = c[0]; 
return Value(less(get(get(e_71854, NM(91), SITE(108709)), NM(69), SITE(108710)), Value(0.15), 0));
}
// tools 96065
Value w11964(const Call& c) { (void)c;     Value sc_72596 = c[0]; Value L2_72597 = c[1]; Value at11_72598 = c[2]; Value out7_72599 = c[3]; 
Value a2_72600 = Value(function(w11965, "a2", 3, {sc_72596, out7_72599, at11_72598}, 2));
return made(SHAPE(1796), {a2_72600, Value(function(w11967, "flat", 5, {L2_72597, a2_72600, sc_72596, out7_72599, at11_72598}, 2)), Value(function(w11968, "box", 7, {L2_72597, a2_72600, sc_72596, out7_72599, at11_72598}, 2))});
}
// see3 96404
Value f11994(Value q2_72697, Box* see3_72694, Box* W6_72693) { 
if (truthy(get(q2_72697, NM(184), SITE(109637)))) {
return ({ const Value t167480 = get(q2_72697, NM(184), SITE(109638)); ({ const Value t167481[] = {see3_72694->v}; invoke(t167480, NM(12), SITE(109639), t167481, uint32_t(1)); }); });
}
for (Walk t167482(q2_72697); t167482.next();) { Value p_72698 = t167482.now();
(void)(W6_72693->v = Value(({ Value t167483 = W6_72693->v; double t167484 = (std::fabs(num(element(p_72698, 0.0))) * 2.2); Jmax(Jmax(num(t167483), t167484), (num(element(p_72698, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w11994(const Call& c) { (void)c; Box* see3_72694 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W6_72693 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f11994(c[0], see3_72694, W6_72693)); }
// add9 97013
Value f12134(Value p_73415, Value q2_73416, double k2_73417) { 
return listed({({ Value t168624 = element(p_73415, 0.0); add(t168624, Value((num(element(q2_73416, 0.0)) * k2_73417))); }), ({ Value t168625 = element(p_73415, 1.0); add(t168625, Value((num(element(q2_73416, 1.0)) * k2_73417))); }), ({ Value t168626 = element(p_73415, 2.0); add(t168626, Value((num(element(q2_73416, 2.0)) * k2_73417))); })});
}
// function 97177
Value w12196(const Call& c) { (void)c;   const Value o_73669 = c.fn->held_()[0]; const Value e_73677 = c.fn->held_()[1];  Value f3_73681 = c[0]; 
return ({ Value t168923 = ({ const Value t168922[] = {f3_73681}; call(o_73669, undefined, t168922, uint32_t(1)); }); add(t168923, Value((num(e_73677) * 0.84))); });
}
// function 97204
Value w12204(const Call& c) { (void)c;   const Value o_73720 = c.fn->held_()[0];  Value f3_73722 = c[0]; 
return Value((num(({ const Value t168949[] = {f3_73722}; call(o_73720, undefined, t168949, uint32_t(1)); })) - 0.8));
}
// quad 97604
Value f12266(Value p_74055, Value q2_74056, Value r_74057, Value w_74058, Value F6_74040) { 
for (Walk t169491(listed({p_74055, q2_74056, r_74057, p_74055, r_74057, w_74058})); t169491.next();) { Value e2_74059 = t169491.now();
(void)({ Arr* t169492 = array(1); spread(t169492, e2_74059); const Value t169492r = call(F6_74040, undefined, t169492->a, uint32_t(t169492->n)); keep(t169492); t169492r; });
}
return undefined;
}
// function 98659
Value w12325(const Call& c) { (void)c;     Value s2_74314 = c[0]; 
return Value((less(get(s2_74314, NM(32), SITE(111374)), Value(1.6), 1) && less(get(s2_74314, NM(155), SITE(111375)), Value(1.4), 1)));
}
// m3 100486
double f12476(Value q2_74927) { 
return (num(({ double t171340 = (-num(get(q2_74927, NM(1628), SITE(112511)))); add(Value(t171340), get(q2_74927, NM(1655), SITE(112512))); })) / 2.0);
}
// Q 100602
Value f12495(Value X_75019, double off3_75020, double h4_75021, Value C3_74999, Value g_75012, Value at11_74991, Value o_75015, Value side7_75011) { 
Value p_75022 = ({ const Value t171496[] = {X_75019}; call(C3_74999, undefined, t171496, uint32_t(1)); }); Value u_75023 = ({ const Value t171497 = g_75012; ({ const Value t171498[] = {X_75019}; invoke(t171497, NM(603), SITE(112640), t171498, uint32_t(1)); }); });
return ({ const Value t171499[] = {p_75022, ({ Value t171501 = ({ const Value t171500[] = {p_75022}; call(o_75015, undefined, t171500, uint32_t(1)); }); add(t171501, Value((num(side7_75011) * off3_75020))); }), Value(({ Value t171503 = ({ Value t171502 = get(p_75022, NM(176), SITE(112641)); add(t171502, Value((h4_75021 * num(u_75023)))); }); (num(t171503) - (less(u_75023, Value(0.999), 0) ? (0.3 * (1.0 - num(u_75023))) : 0.0)); }))}; call(at11_74991, undefined, t171499, uint32_t(3)); });
}
// X 100741
double f12516(Value q2_75194, Value ch2_75161) { 
return ({ Value t171779 = ({ Value t171778 = get(ch2_75161, NM(324), SITE(112901)); add(t171778, get(ch2_75161, NM(82), SITE(112902))); }); (num(t171779) - num(get(q2_75194, NM(81), SITE(112903)))); });
}
// function 101688
Value w12642(const Call& c) { (void)c;     Value __75918 = c[0]; Value i_75919 = c[1]; 
return Value(double(i32(num(i_75919)) & i32(1.0)));
}
// css4 101981
Value w12654(const Call& c) { (void)c;     Value c2_75971 = c[0]; 
return glue({TX(2251), ({ const Value t173453 = ({ const Value t173451 = c2_75971; ({ const Value t173452[] = {Value(function(w12655, "", 1, {}, 2))}; invoke(t173451, NM(41), SITE(114683), t173452, uint32_t(1)); }); }); ({ const Value t173454[] = {TX(25)}; invoke(t173453, NM(42), SITE(114684), t173454, uint32_t(1)); }); }), TX(74)});
}
// lid 103402
Value w12724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76188 = c[0]; 
(void)({ const Value t174057 = P14_76188; ({ const Value t174058[] = {({ const Value t174059[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t174059, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t174057, NM(192), SITE(114869), t174058, uint32_t(4)); }); });
return undefined;
}
// over 103429
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76192 = c[0]; 
(void)({ Arr* t174105 = array(5); t174105->push(P14_76192); t174105->push(Value(56.0)); t174105->push(Value(151.0)); t174105->push(Value(160.0)); spread(t174105, get(G.LTS_3199, NM(2776), SITE(114883))); const Value t174105r = call(G.beam_3196, undefined, t174105->a, uint32_t(t174105->n)); keep(t174105); t174105r; });
return undefined;
}
// back 104215
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76333 = c[0]; 
(void)({ const Value t174966[] = {P14_76333, ({ const Value t174967[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174967, uint32_t(7)); }), Value(function(w12782, "", 0, {P14_76333}, 2))}; call(G.inside7_3169, undefined, t174966, uint32_t(3)); });
(void)({ const Value t174968[] = {P14_76333, TX(8119)}; call(G.line5_3185, undefined, t174968, uint32_t(2)); });
(void)({ const Value t174969[] = {P14_76333, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8120), Value(true), Value(2.0), TX(8035)}; call(G.lam_5900, undefined, t174969, uint32_t(6)); });
(void)({ const Value t174970 = P14_76333; ({ const Value t174971[] = {({ const Value t174972[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3162, undefined, t174972, uint32_t(5)); }), TX(1407)}; invoke(t174970, NM(154), SITE(115117), t174971, uint32_t(2)); }); });
(void)({ const Value t174973 = P14_76333; ({ const Value t174974[] = {TX(1405), ({ const Value t174975[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3162, undefined, t174975, uint32_t(5)); })}; invoke(t174973, NM(217), SITE(115118), t174974, uint32_t(2)); }); });
(void)({ const Value t174976 = P14_76333; ({ const Value t174977[] = {({ const Value t174978[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3162, undefined, t174978, uint32_t(5)); }), TX(8035)}; invoke(t174976, NM(169), SITE(115119), t174977, uint32_t(2)); }); });
return undefined;
}
// first 105072
Value w12854(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76482 = c[0]; 
(void)({ const Value t175922[] = {P14_76482, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175922, uint32_t(3)); });
return undefined;
}
// first 105654
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76577 = c[0]; Value back4_76578 = c[1]; 
if (!truthy(back4_76578)) {
{
Value v_76579 = ({ const Value t176419[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3161, undefined, t176419, uint32_t(6)); });
(void)({ const Value t176420 = P14_76577; ({ const Value t176421[] = {v_76579, TX(1407)}; invoke(t176420, NM(154), SITE(115540), t176421, uint32_t(2)); }); });
(void)({ const Value t176422 = P14_76577; ({ const Value t176423[] = {v_76579, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.3), TX(1551), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.25)}), listed({Value(0.75), TX(1551), Value(0.3)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t176422, NM(192), SITE(115541), t176423, uint32_t(4)); }); });
(void)({ const Value t176424 = P14_76577; ({ const Value t176425[] = {v_76579, Value(0.8), TX(1408), Value(0.6)}; invoke(t176424, NM(156), SITE(115542), t176425, uint32_t(4)); }); });
}
}
return undefined;
}
// over 106005
Value w12926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76662 = c[0]; Value back4_76663 = c[1]; 
if (!truthy(back4_76663)) {
return undefined;
}
for (Walk t176800(listed({Value(34.0)})); t176800.next();) { Value x_76664 = t176800.now();
{
(void)({ const Value t176801 = P14_76662; ({ const Value t176802[] = {glue({TX(2295), x_76664, TX(8221), x_76664, TX(8222)}), Value(3.0), TX(2336), Value(1.0)}; invoke(t176801, NM(1709), SITE(115657), t176802, uint32_t(4)); }); });
(void)({ const Value t176803 = P14_76662; ({ const Value t176804[] = {glue({TX(2295), add(x_76664, Value(1.0)), TX(8221), add(x_76664, Value(1.0)), TX(8222)}), Value(0.8), TX(1408), Value(0.4)}; invoke(t176803, NM(1709), SITE(115658), t176804, uint32_t(4)); }); });
}
}
(void)({ const Value t176805 = P14_76662; ({ const Value t176806[] = {({ const Value t176807[] = {Value((-86.0)), Value(78.0), Value(86.0), Value(83.0), Value(1.0)}; call(G.bx_3162, undefined, t176807, uint32_t(5)); }), TX(2336)}; invoke(t176805, NM(154), SITE(115659), t176806, uint32_t(2)); }); });
(void)({ const Value t176808 = P14_76662; ({ const Value t176809[] = {({ const Value t176810[] = {Value((-84.0)), Value(88.0), Value(84.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t176810, uint32_t(5)); }), TX(2318)}; invoke(t176808, NM(154), SITE(115660), t176809, uint32_t(2)); }); });
for (Walk t176811(listed({listed({Value(7.0), Value(90.0), listed({Value(150.0), Value(50.0), Value(42.0)})}), listed({Value((-5.0)), Value(85.0), listed({Value(52.0), Value(92.0), Value(136.0)})})})); t176811.next();) { const Value t176812 = listOf(t176811.now()); Value dx_76665 = element(t176812, 0.0); Value y_76666 = element(t176812, 1.0); Value c2_76667 = element(t176812, 2.0);
{
for (Walk t176813(listed({add(Value((-52.0)), dx_76665), add(Value(52.0), dx_76665)})); t176813.next();) { Value x_76669 = t176813.now();
{
(void)({ const Value t176814 = P14_76662; ({ const Value t176815[] = {({ const Value t176816[] = {x_76669, add(y_76666, Value(33.0)), Value(32.0)}; call(G.ov_3163, undefined, t176816, uint32_t(3)); }), Value(2.4), TX(2338), Value(1.0)}; invoke(t176814, NM(156), SITE(115661), t176815, uint32_t(4)); }); });
(void)({ const Value t176817 = P14_76662; ({ const Value t176818[] = {({ const Value t176819[] = {x_76669, add(y_76666, Value(33.0)), Value(29.6)}; call(G.ov_3163, undefined, t176819, uint32_t(3)); }), Value(0.8), TX(2336), Value(0.7)}; invoke(t176817, NM(156), SITE(115662), t176818, uint32_t(4)); }); });
(void)({ const Value t176820 = P14_76662; ({ const Value t176821[] = {({ const Value t176822[] = {x_76669, add(y_76666, Value(33.0)), Value(2.6)}; call(G.ov_3163, undefined, t176822, uint32_t(3)); }), TX(2317)}; invoke(t176820, NM(154), SITE(115663), t176821, uint32_t(2)); }); });
{ double i_76670 = 0.0;
for (; (i_76670 < 9.0); (i_76670 = (i_76670 + 1.0))) {
(void)({ const Value t176824 = P14_76662; ({ const Value t176825[] = {glue({TX(2295), x_76669, TX(25), add(y_76666, Value(33.0)), TX(2296), ({ const Value t176826[] = {add(x_76669, Value((29.0 * std::cos((i_76670 * 0.698)))))}; call(G.N4_3159, undefined, t176826, uint32_t(1)); }), TX(25), ({ const Value t176827[] = {({ Value t176828 = add(y_76666, Value(33.0)); add(t176828, Value((29.0 * std::sin((i_76670 * 0.698))))); })}; call(G.N4_3159, undefined, t176827, uint32_t(1)); })}), Value(0.25), TX(2336), Value(0.5)}; invoke(t176824, NM(156), SITE(115664), t176825, uint32_t(4)); }); });
} }
}
}
Value L2_76668 = Value(function(w12927, "L2", 0, {P14_76662, dx_76665, y_76666, c2_76667}, 2));
(void)({ const Value t176829[] = {listed({Value((-52.0)), Value(33.0)}), listed({Value((-10.0)), Value(30.0)}), listed({Value((-20.0)), Value(74.0)}), listed({Value((-52.0)), Value(33.0)})}; call(L2_76668, undefined, t176829, uint32_t(4)); });
(void)({ const Value t176830[] = {listed({Value((-10.0)), Value(30.0)}), listed({Value(34.0), Value(78.0)}), listed({Value((-18.0)), Value(72.0)})}; call(L2_76668, undefined, t176830, uint32_t(3)); });
(void)({ const Value t176831[] = {listed({Value(52.0), Value(33.0)}), listed({Value(38.0), Value(70.0)}), listed({Value(33.0), Value(86.0)})}; call(L2_76668, undefined, t176831, uint32_t(3)); });
(void)({ const Value t176832 = P14_76662; ({ const Value t176833[] = {glue({TX(2295), add(Value(33.0), dx_76665), TX(25), add(y_76666, Value(86.0)), TX(2296), add(Value(42.0), dx_76665), TX(25), add(y_76666, Value(90.0))}), Value(2.4), TX(2304), Value(1.0)}; invoke(t176832, NM(156), SITE(115665), t176833, uint32_t(4)); }); });
(void)({ const Value t176834 = P14_76662; ({ const Value t176835[] = {({ const Value t176836[] = {add(Value((-31.0)), dx_76665), add(y_76666, Value(78.0)), add(Value((-12.0)), dx_76665), add(y_76666, Value(82.0)), Value(1.6)}; call(G.bx_3162, undefined, t176836, uint32_t(5)); }), TX(2304)}; invoke(t176834, NM(154), SITE(115666), t176835, uint32_t(2)); }); });
(void)({ const Value t176837 = P14_76662; ({ const Value t176838[] = {glue({TX(2295), add(Value((-20.0)), dx_76665), TX(25), add(y_76666, Value(74.0)), TX(2296), add(Value((-21.0)), dx_76665), TX(25), add(y_76666, Value(79.0))}), Value(2.2), TX(2336), Value(1.0)}; invoke(t176837, NM(156), SITE(115667), t176838, uint32_t(4)); }); });
(void)({ const Value t176839 = P14_76662; ({ const Value t176840[] = {({ const Value t176841[] = {add(Value((-10.0)), dx_76665), add(y_76666, Value(30.0)), Value(8.0)}; call(G.ov_3163, undefined, t176841, uint32_t(3)); }), Value(2.0), TX(2317), Value(1.0)}; invoke(t176839, NM(156), SITE(115668), t176840, uint32_t(4)); }); });
}
}
(void)f4078(P14_76662);
return undefined;
}
// back 106047
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76673 = c[0]; 
(void)({ const Value t176848[] = {P14_76673, TX(8223)}; call(G.line5_3185, undefined, t176848, uint32_t(2)); });
(void)({ const Value t176849 = P14_76673; ({ const Value t176850[] = {({ const Value t176851[] = {Value(61.0), Value(24.0), Value(80.0), Value(25.0), Value(2.5)}; call(G.pan_3164, undefined, t176851, uint32_t(5)); }), TX(1400), Value(0.75)}; invoke(t176849, NM(154), SITE(115672), t176850, uint32_t(3)); }); });
(void)({ const Value t176852[] = {P14_76673, listed({listed({Value(62.0), Value(70.0)}), listed({Value(77.4), Value(70.0)}), listed({Value(76.0), Value(95.0)}), listed({Value(65.0), Value(97.0)})}), TX(8036), Value(true), Value(2.4)}; call(G.lam_5900, undefined, t176852, uint32_t(5)); });
(void)({ const Value t176853 = P14_76673; ({ const Value t176854[] = {TX(1405), ({ const Value t176855[] = {Value((-9.0)), Value(141.0), Value(9.0), Value(143.0), Value(0.8)}; call(G.bx_3162, undefined, t176855, uint32_t(5)); })}; invoke(t176853, NM(217), SITE(115673), t176854, uint32_t(2)); }); });
(void)({ const Value t176856 = P14_76673; ({ const Value t176857[] = {({ const Value t176858[] = {Value((-8.0)), Value(82.6), Value(8.0), Value(84.4), Value(0.8)}; call(G.bx_3162, undefined, t176858, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t176856, NM(154), SITE(115674), t176857, uint32_t(3)); }); });
return undefined;
}
// back 106126
Value w12935(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76683 = c[0]; 
(void)f4081(P14_76683);
(void)({ const Value t176922[] = {P14_76683, ({ const Value t176923[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3161, undefined, t176923, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one5_3205, undefined, t176922, uint32_t(5)); });
(void)({ const Value t176924[] = {P14_76683, ({ const Value t176925[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3162, undefined, t176925, uint32_t(4)); }), Value(function(w12936, "", 0, {P14_76683}, 2))}; call(G.inside7_3169, undefined, t176924, uint32_t(3)); });
(void)({ const Value t176926 = P14_76683; ({ const Value t176927[] = {TX(8226), Value(2.2), TX(1408), Value(1.0)}; invoke(t176926, NM(156), SITE(115693), t176927, uint32_t(4)); }); });
(void)({ const Value t176928 = P14_76683; ({ const Value t176929[] = {({ const Value t176930[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t176930, uint32_t(5)); }), TX(2304)}; invoke(t176928, NM(154), SITE(115694), t176929, uint32_t(2)); }); });
(void)({ const Value t176931 = P14_76683; ({ const Value t176932[] = {({ const Value t176933[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3162, undefined, t176933, uint32_t(5)); }), TX(1408)}; invoke(t176931, NM(169), SITE(115695), t176932, uint32_t(2)); }); });
(void)({ const Value t176934 = P14_76683; ({ const Value t176935[] = {({ const Value t176936[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3162, undefined, t176936, uint32_t(5)); }), TX(1591), Value(0.8)}; invoke(t176934, NM(169), SITE(115696), t176935, uint32_t(3)); }); });
Value F6_76684 = ({ const Value t176937[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3162, undefined, t176937, uint32_t(5)); });
(void)({ const Value t176938 = P14_76683; ({ const Value t176939[] = {F6_76684, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t176938, NM(154), SITE(115697), t176939, uint32_t(2)); }); });
(void)({ const Value t176940 = P14_76683; ({ const Value t176941[] = {F6_76684, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t176940, NM(192), SITE(115698), t176941, uint32_t(4)); }); });
for (Walk t176942(listed({Value(34.0)})); t176942.next();) { Value x_76685 = t176942.now();
{
(void)({ const Value t176943 = P14_76683; ({ const Value t176944[] = {glue({TX(2295), x_76685, TX(8227), add(x_76685, Value(10.0)), TX(8228)}), Value(5.0), TX(2317), Value(1.0)}; invoke(t176943, NM(1709), SITE(115699), t176944, uint32_t(4)); }); });
(void)({ const Value t176945 = P14_76683; ({ const Value t176946[] = {glue({TX(2295), add(x_76685, Value(1.6)), TX(8227), add(x_76685, Value(11.6)), TX(8228)}), Value(1.2), TX(1408), Value(0.5)}; invoke(t176945, NM(1709), SITE(115700), t176946, uint32_t(4)); }); });
(void)({ const Value t176947 = P14_76683; ({ const Value t176948[] = {({ const Value t176949[] = {add(x_76685, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3163, undefined, t176949, uint32_t(3)); }), TX(2304)}; invoke(t176947, NM(169), SITE(115701), t176948, uint32_t(2)); }); });
}
}
(void)({ const Value t176950 = P14_76683; ({ const Value t176951[] = {({ const Value t176952[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3163, undefined, t176952, uint32_t(3)); }), TX(2317)}; invoke(t176950, NM(154), SITE(115702), t176951, uint32_t(2)); }); });
(void)({ const Value t176953 = P14_76683; ({ const Value t176954[] = {({ const Value t176955[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3163, undefined, t176955, uint32_t(3)); }), TX(1408)}; invoke(t176953, NM(154), SITE(115703), t176954, uint32_t(2)); }); });
(void)({ const Value t176956 = P14_76683; ({ const Value t176957[] = {TX(8229), Value(5.0), TX(2317), Value(1.0)}; invoke(t176956, NM(156), SITE(115704), t176957, uint32_t(4)); }); });
(void)({ const Value t176958 = P14_76683; ({ const Value t176959[] = {TX(8230), Value(1.2), TX(1408), Value(0.5)}; invoke(t176958, NM(156), SITE(115705), t176959, uint32_t(4)); }); });
(void)({ const Value t176960 = P14_76683; ({ const Value t176961[] = {({ const Value t176962[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3163, undefined, t176962, uint32_t(3)); }), TX(2304)}; invoke(t176960, NM(154), SITE(115706), t176961, uint32_t(2)); }); });
(void)({ const Value t176963 = P14_76683; ({ const Value t176964[] = {({ const Value t176965[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3162, undefined, t176965, uint32_t(5)); }), TX(2317)}; invoke(t176963, NM(154), SITE(115707), t176964, uint32_t(2)); }); });
(void)({ const Value t176966 = P14_76683; ({ const Value t176967[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t176966, NM(542), SITE(115708), t176967, uint32_t(4)); }); });
(void)({ const Value t176968 = P14_76683; ({ const Value t176969[] = {({ const Value t176970[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3162, undefined, t176970, uint32_t(5)); }), TX(1408)}; invoke(t176968, NM(169), SITE(115709), t176969, uint32_t(2)); }); });
(void)({ const Value t176971 = P14_76683; ({ const Value t176972[] = {TX(23), ({ const Value t176973[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3162, undefined, t176973, uint32_t(5)); })}; invoke(t176971, NM(217), SITE(115710), t176972, uint32_t(2)); }); });
(void)({ const Value t176974 = P14_76683; ({ const Value t176975[] = {TX(1711), ({ const Value t176976[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3162, undefined, t176976, uint32_t(5)); })}; invoke(t176974, NM(217), SITE(115711), t176975, uint32_t(2)); }); });
(void)({ const Value t176977[] = {P14_76683, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3207, undefined, t176977, uint32_t(7)); });
return undefined;
}
// trunk2 106392
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76739 = c[0]; Value y02_76740 = c[1]; Value y12_76741 = c[2]; Value x02_76742 = c[3]; Value x12_76743 = c[4]; Value col_76744 = c[5]; 
Value d_76745 = glue({TX(2295), Value((-num(x02_76742))), TX(25), y02_76740, TX(2312), Value(((-num(x02_76742)) * 0.9)), TX(25), ({ const Value t177263[] = {y02_76740, y12_76741, Value(0.35)}; call(G.I_3160, undefined, t177263, uint32_t(3)); }), TX(183), Value(((-num(x12_76743)) * 0.86)), TX(25), ({ const Value t177264[] = {y02_76740, y12_76741, Value(0.5)}; call(G.I_3160, undefined, t177264, uint32_t(3)); }), TX(183), Value((-num(x12_76743))), TX(25), Value((num(y12_76741) - 9.0)), TX(2312), Value(((-num(x12_76743)) * 0.96)), TX(25), Value((num(y12_76741) - 1.0)), TX(183), Value(((-num(x12_76743)) * 0.5)), TX(25), add(y12_76741, Value(2.0)), TX(2344), add(y12_76741, Value(4.0)), TX(2312), Value((num(x12_76743) * 0.5)), TX(25), add(y12_76741, Value(2.0)), TX(183), Value((num(x12_76743) * 0.96)), TX(25), Value((num(y12_76741) - 1.0)), TX(183), x12_76743, TX(25), Value((num(y12_76741) - 9.0)), TX(2312), Value((num(x12_76743) * 0.86)), TX(25), ({ const Value t177265[] = {y02_76740, y12_76741, Value(0.5)}; call(G.I_3160, undefined, t177265, uint32_t(3)); }), TX(183), Value((num(x02_76742) * 0.9)), TX(25), ({ const Value t177266[] = {y02_76740, y12_76741, Value(0.35)}; call(G.I_3160, undefined, t177266, uint32_t(3)); }), TX(183), x02_76742, TX(25), y02_76740, TX(2297)});
(void)({ const Value t177267 = P14_76739; ({ const Value t177268[] = {d_76745, col_76744}; invoke(t177267, NM(154), SITE(115806), t177268, uint32_t(2)); }); });
(void)({ const Value t177269 = P14_76739; ({ const Value t177270[] = {d_76745, y02_76740, add(y12_76741, Value(4.0)), listed({listed({Value(0.0), TX(1408), Value(0.42)}), listed({Value(0.5), TX(1408), Value(0.08)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t177269, NM(192), SITE(115807), t177270, uint32_t(4)); }); });
(void)({ const Value t177271 = P14_76739; ({ const Value t177272[] = {d_76745, Value((-num(x12_76743))), x12_76743, listed({listed({Value(0.0), TX(1408), Value(0.34)}), listed({Value(0.25), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.34)})})}; invoke(t177271, NM(1708), SITE(115808), t177272, uint32_t(4)); }); });
return d_76745;
}
// mooncar 106868
Value w12976(const Call& c) { (void)c;     Value q2_76834 = c[0]; 
return f4050(({ Obj* t178003 = object(4); t178003->put(NM(107), Value(0.7)); t178003->put(NM(625), Value(100.0)); copyInto(t178003, q2_76834); t178003->put(NM(1577), ({ Obj* t178004 = object(2); t178004->put(NM(1003), listed({TX(7221), TX(8312)})); copyInto(t178004, ({ const Value t178005 = get(q2_76834, NM(1577), SITE(116068)); truthy(t178005) ? t178005 : Value(object()); })); Value{t178004}; })); Value{t178003}; }));
}
// s 107752
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value t_76996 = c[0]; 
return ({ const Value t178868[] = {t_76996, Value(function(w13059, "", 0, {t_76996}, 2))}; call(G.memo_3288, undefined, t178868, uint32_t(2)); });
}
// front 108368
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77136 = c[0]; 
Value B8_77137 = ({ const Value t180160[] = {G.S32_3301, TX(8654)}; call(G.hull4_3293, undefined, t180160, uint32_t(2)); });
(void)({ const Value t180161 = P14_77136; ({ const Value t180162[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t180161, NM(513), SITE(116768), t180162, uint32_t(3)); }); });
(void)({ const Value t180163 = P14_77136; ({ const Value t180164[] = {({ const Value t180165[] = {TX(8655)}; call(G.m_3292, undefined, t180165, uint32_t(1)); }), TX(1408)}; invoke(t180163, NM(154), SITE(116769), t180164, uint32_t(2)); }); });
(void)({ const Value t180166 = P14_77136; ({ const Value t180167[] = {B8_77137}; invoke(t180166, NM(154), SITE(116770), t180167, uint32_t(1)); }); });
(void)({ const Value t180168[] = {P14_77136, B8_77137, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3296, undefined, t180168, uint32_t(6)); });
(void)({ const Value t180169 = P14_77136; ({ const Value t180170[] = {({ const Value t180171[] = {TX(8656)}; call(G.m_3292, undefined, t180171, uint32_t(1)); }), TX(1408)}; invoke(t180169, NM(154), SITE(116771), t180170, uint32_t(2)); }); });
(void)({ const Value t180172 = P14_77136; ({ const Value t180173[] = {({ const Value t180174[] = {TX(8657)}; call(G.m_3292, undefined, t180174, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180172, NM(192), SITE(116772), t180173, uint32_t(4)); }); });
(void)({ const Value t180175 = P14_77136; ({ const Value t180176[] = {({ const Value t180177[] = {TX(8658)}; call(G.s_3291, undefined, t180177, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t180175, NM(156), SITE(116773), t180176, uint32_t(4)); }); });
(void)({ const Value t180178 = P14_77136; ({ const Value t180179[] = {({ const Value t180180[] = {TX(8659)}; call(G.m_3292, undefined, t180180, uint32_t(1)); }), TX(1408), Value(0.55)}; invoke(t180178, NM(154), SITE(116774), t180179, uint32_t(3)); }); });
(void)({ const Value t180181 = P14_77136; ({ const Value t180182[] = {({ const Value t180183[] = {TX(8660)}; call(G.s_3291, undefined, t180183, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t180181, NM(1709), SITE(116775), t180182, uint32_t(4)); }); });
Value K_77138 = ({ const Value t180184[] = {TX(8661)}; call(G.m_3292, undefined, t180184, uint32_t(1)); });
(void)({ const Value t180185 = P14_77136; ({ const Value t180186[] = {K_77138, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.4), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t180185, NM(192), SITE(116776), t180186, uint32_t(4)); }); });
(void)({ const Value t180187 = P14_77136; ({ const Value t180188[] = {({ const Value t180189[] = {TX(8662)}; call(G.s_3291, undefined, t180189, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.85)}; invoke(t180187, NM(156), SITE(116777), t180188, uint32_t(4)); }); });
(void)({ const Value t180190 = P14_77136; ({ const Value t180191[] = {({ const Value t180192[] = {TX(8663)}; call(G.s_3291, undefined, t180192, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1400), Value(0.5)})})}; invoke(t180190, NM(1710), SITE(116778), t180191, uint32_t(4)); }); });
(void)({ const Value t180193 = P14_77136; ({ const Value t180194[] = {({ const Value t180195[] = {TX(8664)}; call(G.s_3291, undefined, t180195, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.5)}; invoke(t180193, NM(1709), SITE(116779), t180194, uint32_t(4)); }); });
(void)({ const Value t180196 = P14_77136; ({ const Value t180197[] = {({ const Value t180198[] = {TX(8665)}; call(G.s_3291, undefined, t180198, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180196, NM(1710), SITE(116780), t180197, uint32_t(4)); }); });
(void)({ const Value t180199 = P14_77136; ({ const Value t180200[] = {({ const Value t180201[] = {TX(8666)}; call(G.s_3291, undefined, t180201, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180199, NM(1709), SITE(116781), t180200, uint32_t(4)); }); });
Value L2_77139 = ({ const Value t180202[] = {TX(8667)}; call(G.s_3291, undefined, t180202, uint32_t(1)); });
(void)({ const Value t180203 = P14_77136; ({ const Value t180204[] = {L2_77139, TX(1408)}; invoke(t180203, NM(169), SITE(116782), t180204, uint32_t(2)); }); });
(void)({ const Value t180205 = P14_77136; ({ const Value t180206[] = {({ const Value t180207[] = {TX(8668)}; call(G.s_3291, undefined, t180207, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t180205, NM(169), SITE(116783), t180206, uint32_t(2)); }); });
(void)({ const Value t180208 = P14_77136; ({ const Value t180209[] = {({ const Value t180210[] = {TX(8668)}; call(G.s_3291, undefined, t180210, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t180208, NM(1710), SITE(116784), t180209, uint32_t(4)); }); });
(void)({ const Value t180211 = P14_77136; ({ const Value t180212[] = {TX(166), ({ const Value t180213[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3294, undefined, t180213, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180211, NM(217), SITE(116785), t180212, uint32_t(3)); }); });
(void)({ const Value t180214 = P14_77136; ({ const Value t180215[] = {TX(166), ({ const Value t180216[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3294, undefined, t180216, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t180214, NM(217), SITE(116786), t180215, uint32_t(3)); }); });
(void)({ const Value t180217 = P14_77136; ({ const Value t180218[] = {TX(8011), ({ const Value t180219[] = {TX(8669)}; call(G.s_3291, undefined, t180219, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180217, NM(217), SITE(116787), t180218, uint32_t(3)); }); });
(void)({ const Value t180220 = P14_77136; ({ const Value t180221[] = {TX(8011), ({ const Value t180222[] = {TX(8670)}; call(G.s_3291, undefined, t180222, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t180220, NM(217), SITE(116788), t180221, uint32_t(3)); }); });
(void)({ const Value t180223 = P14_77136; ({ const Value t180224[] = {TX(1711), ({ const Value t180225[] = {TX(8671)}; call(G.s_3291, undefined, t180225, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t180223, NM(217), SITE(116789), t180224, uint32_t(3)); }); });
(void)({ const Value t180226[] = {P14_77136, B8_77137, Value(32.0), Value(44.0), TX(1339), Value(0.3)}; call(G.band3_3297, undefined, t180226, uint32_t(6)); });
(void)({ const Value t180227 = P14_77136; ({ const Value t180228[] = {({ const Value t180229[] = {TX(8672)}; call(G.m_3292, undefined, t180229, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t180227, NM(192), SITE(116790), t180228, uint32_t(4)); }); });
(void)({ const Value t180230 = P14_77136; ({ const Value t180231[] = {({ const Value t180232[] = {TX(8673)}; call(G.s_3291, undefined, t180232, uint32_t(1)); }), Value(0.3), TX(1339), Value(0.45)}; invoke(t180230, NM(156), SITE(116791), t180231, uint32_t(4)); }); });
Value M6_77140 = ({ const Value t180233[] = {TX(8674)}; call(G.m_3292, undefined, t180233, uint32_t(1)); });
(void)({ const Value t180234 = P14_77136; ({ const Value t180235[] = {M6_77140, TX(1408)}; invoke(t180234, NM(154), SITE(116792), t180235, uint32_t(2)); }); });
(void)({ const Value t180236 = P14_77136; ({ const Value t180237[] = {M6_77140, Value(0.4), TX(2299), Value(0.8)}; invoke(t180236, NM(156), SITE(116793), t180237, uint32_t(4)); }); });
(void)({ const Value t180238 = P14_77136; ({ const Value t180239[] = {({ const Value t180240[] = {TX(8675)}; call(G.s_3291, undefined, t180240, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t180238, NM(1710), SITE(116794), t180239, uint32_t(4)); }); });
{ double r_77142 = 0.0;
for (; (r_77142 < 8.0); (r_77142 = (r_77142 + 1.0))) {
{ double q2_77143 = 0.0;
for (; (q2_77143 < 12.0); (q2_77143 = (q2_77143 + 1.0))) {
{
double x_77144 = (40.0 + (q2_77143 * 3.8)); double y_77145 = ({ double t180243 = (20.6 + (r_77142 * 2.2)); (t180243 + (truthy(double(i32(q2_77143) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_77145 < (28.6 - ((x_77144 - 38.0) * 0.47))) || (y_77145 > (29.4 + ((x_77144 - 38.0) * 0.2)))) || (x_77144 > (83.4 - (Jmax(0.0, (y_77145 - 25.0)) * 0.86)))) || (y_77145 < 21.6))) {
continue;
}
(void)({ const Value t180244 = P14_77136; ({ const Value t180245[] = {glue({TX(2295), Value((x_77144 - 1.4)), TX(25), Value((y_77145 + 1.1)), TX(2296), Value((x_77144 + 1.4)), TX(25), Value((y_77145 + 1.1)), TX(2296), Value((x_77144 + 2.4)), TX(25), Value(y_77145), TX(2296), Value((x_77144 + 1.4)), TX(25), Value((y_77145 - 1.1)), TX(2296), Value((x_77144 - 1.4)), TX(25), Value((y_77145 - 1.1)), TX(2296), Value((x_77144 - 2.4)), TX(25), Value(y_77145), TX(2297)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t180244, NM(1709), SITE(116795), t180245, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t180246 = P14_77136; ({ const Value t180247[] = {({ const Value t180248[] = {TX(8676)}; call(G.m_3292, undefined, t180248, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t180246, NM(154), SITE(116796), t180247, uint32_t(2)); }); });
{ double x_77146 = 2.0;
for (; (x_77146 < 32.0); (void)(x_77146 = (x_77146 + 3.0))) {
(void)({ const Value t180250 = P14_77136; ({ const Value t180251[] = {glue({TX(2295), Value(x_77146), TX(8677)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t180250, NM(1709), SITE(116797), t180251, uint32_t(4)); }); });
} }
(void)({ const Value t180252 = P14_77136; ({ const Value t180253[] = {({ const Value t180254[] = {TX(8678)}; call(G.s_3291, undefined, t180254, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t180252, NM(1709), SITE(116798), t180253, uint32_t(4)); }); });
{ double y_77147 = 17.0;
for (; (y_77147 < 24.6); (void)(y_77147 = (y_77147 + 2.2))) {
(void)({ const Value t180256 = P14_77136; ({ const Value t180257[] = {glue({TX(2295), Value((-(48.0 - ((y_77147 - 14.0) * 1.5)))), TX(25), Value(y_77147), TX(8438), Value((48.0 - ((y_77147 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t180256, NM(156), SITE(116799), t180257, uint32_t(4)); }); });
} }
{ double x_77148 = 3.0;
for (; (x_77148 < 44.0); (void)(x_77148 = (x_77148 + 4.0))) {
(void)({ const Value t180259 = P14_77136; ({ const Value t180260[] = {glue({TX(2295), Value(x_77148), TX(8679), Value(Jmin(24.4, (15.6 + ((46.0 - x_77148) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t180259, NM(1709), SITE(116800), t180260, uint32_t(4)); }); });
} }
Value F6_77141 = ({ const Value t180261[] = {TX(8680)}; call(G.s_3291, undefined, t180261, uint32_t(1)); });
(void)({ const Value t180262 = P14_77136; ({ const Value t180263[] = {F6_77141}; invoke(t180262, NM(169), SITE(116801), t180263, uint32_t(1)); }); });
(void)({ const Value t180264 = P14_77136; ({ const Value t180265[] = {F6_77141, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(0.35), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t180264, NM(1710), SITE(116802), t180265, uint32_t(4)); }); });
(void)({ const Value t180266 = P14_77136; ({ const Value t180267[] = {({ const Value t180268[] = {TX(8681)}; call(G.s_3291, undefined, t180268, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t180266, NM(1709), SITE(116803), t180267, uint32_t(4)); }); });
(void)({ const Value t180269 = P14_77136; ({ const Value t180270[] = {({ const Value t180271[] = {TX(8682)}; call(G.s_3291, undefined, t180271, uint32_t(1)); }), Value(0.35), TX(1339), Value(0.5)}; invoke(t180269, NM(1709), SITE(116804), t180270, uint32_t(4)); }); });
(void)({ const Value t180272 = P14_77136; ({ const Value t180273[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t180272, NM(542), SITE(116805), t180273, uint32_t(4)); }); });
(void)({ const Value t180274 = P14_77136; ({ const Value t180275[] = {({ const Value t180276[] = {TX(8683)}; call(G.m_3292, undefined, t180276, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t180274, NM(154), SITE(116806), t180275, uint32_t(2)); }); });
(void)({ const Value t180277 = P14_77136; ({ const Value t180278[] = {({ const Value t180279[] = {TX(8684)}; call(G.s_3291, undefined, t180279, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t180277, NM(156), SITE(116807), t180278, uint32_t(4)); }); });
return undefined;
}
// rear 109395
Value w13119(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77404 = c[0]; 
Value B8_77405 = ({ const Value t182263[] = {G.S82_3305, TX(9055)}; call(G.hull4_3293, undefined, t182263, uint32_t(2)); });
(void)({ const Value t182264 = P14_77404; ({ const Value t182265[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t182264, NM(513), SITE(117503), t182265, uint32_t(3)); }); });
(void)({ const Value t182266 = P14_77404; ({ const Value t182267[] = {({ const Value t182268[] = {TX(9056)}; call(G.m_3292, undefined, t182268, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182266, NM(154), SITE(117504), t182267, uint32_t(2)); }); });
(void)({ const Value t182269 = P14_77404; ({ const Value t182270[] = {({ const Value t182271[] = {TX(9056)}; call(G.m_3292, undefined, t182271, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.8)})})}; invoke(t182269, NM(192), SITE(117505), t182270, uint32_t(4)); }); });
(void)({ const Value t182272 = P14_77404; ({ const Value t182273[] = {B8_77405}; invoke(t182272, NM(154), SITE(117506), t182273, uint32_t(1)); }); });
(void)({ const Value t182274[] = {P14_77404, B8_77405, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round10_3296, undefined, t182274, uint32_t(6)); });
(void)({ const Value t182275 = P14_77404; ({ const Value t182276[] = {({ const Value t182277[] = {TX(9057)}; call(G.m_3292, undefined, t182277, uint32_t(1)); }), TX(1408)}; invoke(t182275, NM(154), SITE(117507), t182276, uint32_t(2)); }); });
(void)({ const Value t182278 = P14_77404; ({ const Value t182279[] = {({ const Value t182280[] = {TX(9058)}; call(G.m_3292, undefined, t182280, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t182278, NM(192), SITE(117508), t182279, uint32_t(4)); }); });
(void)({ const Value t182281 = P14_77404; ({ const Value t182282[] = {({ const Value t182283[] = {TX(9059)}; call(G.s_3291, undefined, t182283, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.28)}), listed({Value(0.6), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182281, NM(1710), SITE(117509), t182282, uint32_t(4)); }); });
Value G14_77406 = ({ const Value t182284[] = {TX(9060)}; call(G.s_3291, undefined, t182284, uint32_t(1)); });
(void)({ const Value t182285 = P14_77404; ({ const Value t182286[] = {G14_77406, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t182285, NM(169), SITE(117510), t182286, uint32_t(2)); }); });
(void)({ const Value t182287 = P14_77404; ({ const Value t182288[] = {G14_77406, Value(0.35), TX(1408), Value(0.7)}; invoke(t182287, NM(1709), SITE(117511), t182288, uint32_t(4)); }); });
(void)({ const Value t182289 = P14_77404; ({ const Value t182290[] = {({ const Value t182291[] = {TX(9061)}; call(G.s_3291, undefined, t182291, uint32_t(1)); }), TX(1408)}; invoke(t182289, NM(169), SITE(117512), t182290, uint32_t(2)); }); });
{ double y_77410 = 45.0;
for (; (y_77410 < 82.0); (void)(y_77410 = (y_77410 + 1.7))) {
(void)({ const Value t182293 = P14_77404; ({ const Value t182294[] = {glue({TX(9062), Value(y_77410), TX(2296), Value((88.0 + ((y_77410 - 45.0) * 0.1))), TX(25), Value(y_77410)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t182293, NM(1709), SITE(117513), t182294, uint32_t(4)); }); });
} }
for (Walk t182295(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t182295.next();) { const Value t182296 = listOf(t182295.now()); Value x_77411 = element(t182296, 0.0); Value y_77412 = element(t182296, 1.0);
(void)({ const Value t182297 = P14_77404; ({ const Value t182298[] = {({ const Value t182299[] = {x_77411, y_77412, Value(0.55)}; call(G.ring3_3294, undefined, t182299, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182297, NM(169), SITE(117514), t182298, uint32_t(3)); }); });
}
(void)({ const Value t182300 = P14_77404; ({ const Value t182301[] = {({ const Value t182302[] = {TX(9063)}; call(G.m_3292, undefined, t182302, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t182300, NM(192), SITE(117515), t182301, uint32_t(4)); }); });
(void)({ const Value t182303 = P14_77404; ({ const Value t182304[] = {TX(9064), Value(0.45), TX(2299), Value(0.7)}; invoke(t182303, NM(1709), SITE(117516), t182304, uint32_t(4)); }); });
(void)({ const Value t182305 = P14_77404; ({ const Value t182306[] = {TX(9065), Value(0.3), TX(2299), Value(0.4)}; invoke(t182305, NM(1709), SITE(117517), t182306, uint32_t(4)); }); });
(void)({ const Value t182307 = P14_77404; ({ const Value t182308[] = {({ const Value t182309[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182309, uint32_t(5)); }), TX(1408)}; invoke(t182307, NM(169), SITE(117518), t182308, uint32_t(2)); }); });
(void)({ const Value t182310 = P14_77404; ({ const Value t182311[] = {({ const Value t182312[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box4_3295, undefined, t182312, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t182310, NM(1709), SITE(117519), t182311, uint32_t(4)); }); });
{ double y_77413 = 67.2;
for (; (y_77413 < 86.0); (void)(y_77413 = (y_77413 + 1.75))) {
{
double e_77414 = ((y_77413 < 70.0) ? ((70.0 - y_77413) * 1.0) : ((y_77413 > 82.0) ? ((y_77413 - 82.0) * 1.0) : 0.0));
(void)({ const Value t182314 = P14_77404; ({ const Value t182315[] = {glue({TX(2295), Value((3.0 + e_77414)), TX(25), Value(y_77413), TX(2296), Value((60.2 - e_77414)), TX(25), Value(y_77413)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t182314, NM(1709), SITE(117520), t182315, uint32_t(4)); }); });
}
} }
for (Walk t182316(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t182316.next();) { const Value t182317 = listOf(t182316.now()); Value x_77415 = element(t182317, 0.0); Value y_77416 = element(t182317, 1.0);
(void)({ const Value t182318 = P14_77404; ({ const Value t182319[] = {({ const Value t182320[] = {x_77415, y_77416, Value(0.5)}; call(G.ring3_3294, undefined, t182320, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t182318, NM(169), SITE(117521), t182319, uint32_t(3)); }); });
}
Value L2_77407 = ({ const Value t182321[] = {TX(9066)}; call(G.s_3291, undefined, t182321, uint32_t(1)); });
(void)({ const Value t182322 = P14_77404; ({ const Value t182323[] = {TX(23), ({ const Value t182324[] = {TX(9067)}; call(G.s_3291, undefined, t182324, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t182322, NM(217), SITE(117522), t182323, uint32_t(3)); }); });
(void)({ const Value t182325 = P14_77404; ({ const Value t182326[] = {TX(1711), ({ const Value t182327[] = {TX(9068)}; call(G.s_3291, undefined, t182327, uint32_t(1)); })}; invoke(t182325, NM(217), SITE(117523), t182326, uint32_t(2)); }); });
(void)({ const Value t182328 = P14_77404; ({ const Value t182329[] = {TX(2329), ({ const Value t182330[] = {TX(9069)}; call(G.s_3291, undefined, t182330, uint32_t(1)); })}; invoke(t182328, NM(217), SITE(117524), t182329, uint32_t(2)); }); });
(void)({ const Value t182331 = P14_77404; ({ const Value t182332[] = {L2_77407, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.45), TX(1408), Value(0.0)}), listed({Value(0.5), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t182331, NM(1710), SITE(117525), t182332, uint32_t(4)); }); });
(void)({ const Value t182333 = P14_77404; ({ const Value t182334[] = {TX(9070), Value(0.5), TX(1408), Value(0.7)}; invoke(t182333, NM(1709), SITE(117526), t182334, uint32_t(4)); }); });
(void)({ const Value t182335 = P14_77404; ({ const Value t182336[] = {L2_77407, Value(0.7), TX(1408), Value(0.9)}; invoke(t182335, NM(1709), SITE(117527), t182336, uint32_t(4)); }); });
(void)({ const Value t182337 = P14_77404; ({ const Value t182338[] = {({ const Value t182339[] = {TX(9071)}; call(G.s_3291, undefined, t182339, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t182337, NM(1710), SITE(117528), t182338, uint32_t(4)); }); });
(void)({ const Value t182340 = P14_77404; ({ const Value t182341[] = {TX(9072), Value(0.3), TX(2299), Value(0.4)}; invoke(t182340, NM(1709), SITE(117529), t182341, uint32_t(4)); }); });
Value U2_77408 = ({ const Value t182342[] = {TX(9073)}; call(G.m_3292, undefined, t182342, uint32_t(1)); });
(void)({ const Value t182343 = P14_77404; ({ const Value t182344[] = {U2_77408}; invoke(t182343, NM(154), SITE(117530), t182344, uint32_t(1)); }); });
(void)({ const Value t182345 = P14_77404; ({ const Value t182346[] = {U2_77408, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.35), TX(1400), Value(0.45)}), listed({Value(0.8), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t182345, NM(192), SITE(117531), t182346, uint32_t(4)); }); });
(void)({ const Value t182347 = P14_77404; ({ const Value t182348[] = {U2_77408, Value(0.4), TX(2299), Value(0.65)}; invoke(t182347, NM(156), SITE(117532), t182348, uint32_t(4)); }); });
(void)({ const Value t182349 = P14_77404; ({ const Value t182350[] = {({ const Value t182351[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182351, uint32_t(5)); }), TX(1400), Value(0.35)}; invoke(t182349, NM(154), SITE(117533), t182350, uint32_t(3)); }); });
{ double y_77417 = 46.9; double q2_77418 = 0.0;
for (; (y_77417 < 54.4); (void)(y_77417 = (y_77417 + 0.95)), (q2_77418 = (q2_77418 + 1.0))) {
{ double x_77419 = (0.55 + (Jmod(q2_77418, 2.0) * 0.55));
for (; (x_77419 < 67.6); (void)(x_77419 = (x_77419 + 1.1))) {
(void)({ const Value t182354 = P14_77404; ({ const Value t182355[] = {({ const Value t182356[] = {Value(x_77419), Value(y_77417), Value(0.34)}; call(G.ring3_3294, undefined, t182356, uint32_t(3)); }), TX(1408), Value(0.85)}; invoke(t182354, NM(169), SITE(117534), t182355, uint32_t(3)); }); });
} }
} }
(void)({ const Value t182357 = P14_77404; ({ const Value t182358[] = {({ const Value t182359[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box4_3295, undefined, t182359, uint32_t(5)); }), Value(0.25), TX(2299), Value(0.5)}; invoke(t182357, NM(1709), SITE(117535), t182358, uint32_t(4)); }); });
(void)({ const Value t182360 = P14_77404; ({ const Value t182361[] = {TX(9074), Value(0.3), TX(2299), Value(0.4)}; invoke(t182360, NM(1709), SITE(117536), t182361, uint32_t(4)); }); });
(void)({ const Value t182362 = P14_77404; ({ const Value t182363[] = {Value(17.0), Value(34.4), Value(4.0), Value(4.0), Value(false)}; invoke(t182362, NM(709), SITE(117537), t182363, uint32_t(5)); }); });
Value T4_77409 = ({ const Value t182364[] = {TX(9075)}; call(G.m_3292, undefined, t182364, uint32_t(1)); });
(void)({ const Value t182365 = P14_77404; ({ const Value t182366[] = {T4_77409}; invoke(t182365, NM(154), SITE(117538), t182366, uint32_t(1)); }); });
(void)({ const Value t182367 = P14_77404; ({ const Value t182368[] = {T4_77409, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1400), Value(0.18)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(0.62), TX(1400), Value(0.5)}), listed({Value(0.8), TX(1400), Value(0.18)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t182367, NM(192), SITE(117539), t182368, uint32_t(4)); }); });
(void)({ const Value t182369 = P14_77404; ({ const Value t182370[] = {TX(9076), Value(0.45), TX(2299), Value(0.8)}; invoke(t182369, NM(156), SITE(117540), t182370, uint32_t(4)); }); });
(void)({ const Value t182371 = P14_77404; ({ const Value t182372[] = {TX(9077), Value(0.25), TX(2299), Value(0.3)}; invoke(t182371, NM(156), SITE(117541), t182372, uint32_t(4)); }); });
(void)({ const Value t182373 = P14_77404; ({ const Value t182374[] = {({ const Value t182375[] = {TX(9078)}; call(G.m_3292, undefined, t182375, uint32_t(1)); }), TX(1408), Value(0.75)}; invoke(t182373, NM(154), SITE(117542), t182374, uint32_t(3)); }); });
if (!truthy(get(get(P14_77404, NM(80), SITE(117543)), NM(946), SITE(117544)))) {
{
Value W6_77420 = ({ const Value t182376[] = {TX(9079)}; call(G.m_3292, undefined, t182376, uint32_t(1)); });
(void)({ const Value t182377 = P14_77404; ({ const Value t182378[] = {W6_77420}; invoke(t182377, NM(154), SITE(117545), t182378, uint32_t(1)); }); });
(void)({ const Value t182379 = P14_77404; ({ const Value t182380[] = {W6_77420, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.2), TX(1400), Value(0.75)}), listed({Value(0.5), TX(1400), Value(0.38)}), listed({Value(0.85), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182379, NM(192), SITE(117546), t182380, uint32_t(4)); }); });
(void)({ const Value t182381 = P14_77404; ({ const Value t182382[] = {TX(9080), Value(0.35), TX(2299), Value(0.5)}; invoke(t182381, NM(156), SITE(117547), t182382, uint32_t(4)); }); });
(void)({ const Value t182383 = P14_77404; ({ const Value t182384[] = {TX(9081), Value(0.5), TX(1339), Value(0.7)}; invoke(t182383, NM(156), SITE(117548), t182384, uint32_t(4)); }); });
(void)({ const Value t182385 = P14_77404; ({ const Value t182386[] = {TX(9082), Value(0.4), TX(2299), Value(0.6)}; invoke(t182385, NM(156), SITE(117549), t182386, uint32_t(4)); }); });
Value V3_77421 = ({ const Value t182387[] = {TX(9083)}; call(G.s_3291, undefined, t182387, uint32_t(1)); });
(void)({ const Value t182388 = P14_77404; ({ const Value t182389[] = {V3_77421}; invoke(t182388, NM(169), SITE(117550), t182389, uint32_t(1)); }); });
(void)({ const Value t182390 = P14_77404; ({ const Value t182391[] = {V3_77421, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.25)})})}; invoke(t182390, NM(1710), SITE(117551), t182391, uint32_t(4)); }); });
(void)({ const Value t182392 = P14_77404; ({ const Value t182393[] = {V3_77421, Value(0.35), TX(2299), Value(0.6)}; invoke(t182392, NM(1709), SITE(117552), t182393, uint32_t(4)); }); });
Value E2_77422 = ({ const Value t182394[] = {TX(9084)}; call(G.s_3291, undefined, t182394, uint32_t(1)); });
(void)({ const Value t182395 = P14_77404; ({ const Value t182396[] = {E2_77422}; invoke(t182395, NM(169), SITE(117553), t182396, uint32_t(1)); }); });
(void)({ const Value t182397 = P14_77404; ({ const Value t182398[] = {E2_77422, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t182397, NM(1710), SITE(117554), t182398, uint32_t(4)); }); });
(void)({ const Value t182399 = P14_77404; ({ const Value t182400[] = {E2_77422, Value(0.35), TX(2299), Value(0.7)}; invoke(t182399, NM(1709), SITE(117555), t182400, uint32_t(4)); }); });
}
}
(void)({ const Value t182401 = P14_77404; ({ const Value t182402[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t182401, NM(542), SITE(117556), t182402, uint32_t(4)); }); });
return undefined;
}
// draw 109895
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77541 = c[0]; 
Value R3_77542 = ({ const Value t183293[] = {TX(9251)}; call(G.m_3292, undefined, t183293, uint32_t(1)); });
(void)({ const Value t183294 = P14_77541; ({ const Value t183295[] = {R3_77542, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t183294, NM(156), SITE(117859), t183295, uint32_t(4)); }); });
(void)({ const Value t183296 = P14_77541; ({ const Value t183297[] = {R3_77542, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t183296, NM(156), SITE(117860), t183297, uint32_t(4)); }); });
(void)({ const Value t183298 = P14_77541; ({ const Value t183299[] = {({ const Value t183300[] = {TX(9252)}; call(G.s_3291, undefined, t183300, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183298, NM(156), SITE(117861), t183299, uint32_t(4)); }); });
(void)({ const Value t183301 = P14_77541; ({ const Value t183302[] = {({ const Value t183303[] = {TX(9253)}; call(G.s_3291, undefined, t183303, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t183301, NM(156), SITE(117862), t183302, uint32_t(4)); }); });
(void)({ const Value t183304 = P14_77541; ({ const Value t183305[] = {({ const Value t183306[] = {TX(9254)}; call(G.s_3291, undefined, t183306, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t183304, NM(156), SITE(117863), t183305, uint32_t(4)); }); });
(void)({ const Value t183307 = P14_77541; ({ const Value t183308[] = {({ const Value t183309[] = {TX(9255)}; call(G.s_3291, undefined, t183309, uint32_t(1)); }), TX(1408)}; invoke(t183307, NM(154), SITE(117864), t183308, uint32_t(2)); }); });
(void)({ const Value t183310 = P14_77541; ({ const Value t183311[] = {({ const Value t183312[] = {TX(9256)}; call(G.s_3291, undefined, t183312, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183310, NM(1709), SITE(117865), t183311, uint32_t(4)); }); });
(void)({ const Value t183313 = P14_77541; ({ const Value t183314[] = {({ const Value t183315[] = {TX(9257)}; call(G.s_3291, undefined, t183315, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t183313, NM(1709), SITE(117866), t183314, uint32_t(4)); }); });
Value F6_77543 = ({ const Value t183316[] = {TX(9258)}; call(G.s_3291, undefined, t183316, uint32_t(1)); });
(void)({ const Value t183317 = P14_77541; ({ const Value t183318[] = {F6_77543, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t183317, NM(154), SITE(117867), t183318, uint32_t(2)); }); });
(void)({ const Value t183319 = P14_77541; ({ const Value t183320[] = {F6_77543, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1408), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t183319, NM(192), SITE(117868), t183320, uint32_t(4)); }); });
(void)({ const Value t183321 = P14_77541; ({ const Value t183322[] = {F6_77543, Value(0.3), TX(1408), Value(0.8)}; invoke(t183321, NM(156), SITE(117869), t183322, uint32_t(4)); }); });
(void)({ const Value t183323 = P14_77541; ({ const Value t183324[] = {({ const Value t183325[] = {TX(9259)}; call(G.s_3291, undefined, t183325, uint32_t(1)); }), TX(1408)}; invoke(t183323, NM(169), SITE(117870), t183324, uint32_t(2)); }); });
(void)({ const Value t183326 = P14_77541; ({ const Value t183327[] = {({ const Value t183328[] = {TX(9260)}; call(G.s_3291, undefined, t183328, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t183326, NM(1709), SITE(117871), t183327, uint32_t(4)); }); });
(void)({ const Value t183329 = P14_77541; ({ const Value t183330[] = {({ const Value t183331[] = {TX(9261)}; call(G.s_3291, undefined, t183331, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t183329, NM(169), SITE(117872), t183330, uint32_t(2)); }); });
(void)({ const Value t183332 = P14_77541; ({ const Value t183333[] = {({ const Value t183334[] = {TX(9261)}; call(G.s_3291, undefined, t183334, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t183332, NM(1709), SITE(117873), t183333, uint32_t(4)); }); });
Value A3_77544 = ({ const Value t183335[] = {TX(9262)}; call(G.m_3292, undefined, t183335, uint32_t(1)); });
(void)({ const Value t183336 = P14_77541; ({ const Value t183337[] = {A3_77544, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t183336, NM(154), SITE(117874), t183337, uint32_t(2)); }); });
(void)({ const Value t183338 = P14_77541; ({ const Value t183339[] = {A3_77544, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t183338, NM(192), SITE(117875), t183339, uint32_t(4)); }); });
(void)({ const Value t183340 = P14_77541; ({ const Value t183341[] = {A3_77544, Value(0.35), TX(1408), Value(0.8)}; invoke(t183340, NM(156), SITE(117876), t183341, uint32_t(4)); }); });
(void)({ const Value t183342 = P14_77541; ({ const Value t183343[] = {({ const Value t183344[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3294, undefined, t183344, uint32_t(3)); }), TX(1408)}; invoke(t183342, NM(154), SITE(117877), t183343, uint32_t(2)); }); });
(void)({ const Value t183345 = P14_77541; ({ const Value t183346[] = {({ const Value t183347[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3294, undefined, t183347, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t183345, NM(154), SITE(117878), t183346, uint32_t(2)); }); });
(void)({ const Value t183348 = P14_77541; ({ const Value t183349[] = {({ const Value t183350[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183350, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t183348, NM(154), SITE(117879), t183349, uint32_t(2)); }); });
(void)({ const Value t183351 = P14_77541; ({ const Value t183352[] = {({ const Value t183353[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3294, undefined, t183353, uint32_t(3)); }), Value(0.3), TX(1408), Value(0.7)}; invoke(t183351, NM(156), SITE(117880), t183352, uint32_t(4)); }); });
(void)({ const Value t183354 = P14_77541; ({ const Value t183355[] = {({ const Value t183356[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183356, uint32_t(3)); }), TX(1408)}; invoke(t183354, NM(154), SITE(117881), t183355, uint32_t(2)); }); });
(void)({ const Value t183357 = P14_77541; ({ const Value t183358[] = {({ const Value t183359[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3294, undefined, t183359, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.7)}; invoke(t183357, NM(156), SITE(117882), t183358, uint32_t(4)); }); });
(void)({ const Value t183360 = P14_77541; ({ const Value t183361[] = {({ const Value t183362[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3294, undefined, t183362, uint32_t(3)); }), TX(1408)}; invoke(t183360, NM(154), SITE(117883), t183361, uint32_t(2)); }); });
(void)({ const Value t183363 = P14_77541; ({ const Value t183364[] = {({ const Value t183365[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3294, undefined, t183365, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t183363, NM(156), SITE(117884), t183364, uint32_t(4)); }); });
(void)({ const Value t183366 = P14_77541; ({ const Value t183367[] = {TX(9263), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t183366, NM(156), SITE(117885), t183367, uint32_t(4)); }); });
(void)({ const Value t183368 = P14_77541; ({ const Value t183369[] = {({ const Value t183370[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box4_3295, undefined, t183370, uint32_t(5)); }), TX(1408)}; invoke(t183368, NM(154), SITE(117886), t183369, uint32_t(2)); }); });
(void)({ const Value t183371 = P14_77541; ({ const Value t183372[] = {TX(9264), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t183371, NM(156), SITE(117887), t183372, uint32_t(4)); }); });
return undefined;
}
// front 112090
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78071 = c[0]; 
(void)({ const Value t187802[] = {P14_78071, listed({listed({Value(11.0), Value(102.0), Value(9.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.6), Value(82.0), Value(7.4)}), listed({Value(20.6), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187802, uint32_t(2)); });
(void)({ const Value t187803[] = {P14_78071, listed({listed({Value(20.4), Value(66.0), Value(6.4)}), listed({Value(19.0), Value(54.0), Value(5.4)}), listed({Value(19.6), Value(44.6), Value(5.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187803, uint32_t(3)); });
(void)({ const Value t187804 = P14_78071; ({ const Value t187805[] = {({ const Value t187806[] = {TX(10073)}; call(G.half2_3316, undefined, t187806, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t187804, NM(154), SITE(119347), t187805, uint32_t(2)); }); });
(void)({ const Value t187807 = P14_78071; ({ const Value t187808[] = {TX(10074), Value(2.0), TX(2317), Value(1.0)}; invoke(t187807, NM(1709), SITE(119348), t187808, uint32_t(4)); }); });
Value e_78072 = ({ const Value t187809[] = {TX(10075)}; call(G.shut_3318, undefined, t187809, uint32_t(1)); });
(void)({ const Value t187810 = P14_78071; ({ const Value t187811[] = {e_78072, listed({Value(34.0), Value(36.0), Value(38.0)})}; invoke(t187810, NM(154), SITE(119349), t187811, uint32_t(2)); }); });
(void)({ const Value t187812 = P14_78071; ({ const Value t187813[] = {e_78072, Value(44.0), Value(67.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t187812, NM(192), SITE(119350), t187813, uint32_t(4)); }); });
(void)({ const Value t187814 = P14_78071; ({ const Value t187815[] = {TX(10076), Value(2.6), TX(1430), Value(1.0)}; invoke(t187814, NM(1709), SITE(119351), t187815, uint32_t(4)); }); });
(void)({ const Value t187816[] = {P14_78071, ({ const Value t187817[] = {TX(10077)}; call(G.half2_3316, undefined, t187817, uint32_t(1)); }), Value(98.0), Value(146.0)}; call(G.back3_3336, undefined, t187816, uint32_t(4)); });
Value t_78073 = ({ const Value t187818[] = {TX(10078)}; call(G.half2_3316, undefined, t187818, uint32_t(1)); });
(void)({ const Value t187819 = P14_78071; ({ const Value t187820[] = {t_78073}; invoke(t187819, NM(154), SITE(119352), t187820, uint32_t(1)); }); });
(void)({ const Value t187821 = P14_78071; ({ const Value t187822[] = {t_78073, Value(72.0), Value(101.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t187821, NM(192), SITE(119353), t187822, uint32_t(4)); }); });
(void)({ const Value t187823 = P14_78071; ({ const Value t187824[] = {t_78073, Value((-18.6)), Value(18.6), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t187823, NM(1708), SITE(119354), t187824, uint32_t(4)); }); });
(void)({ const Value t187825 = P14_78071; ({ const Value t187826[] = {t_78073, Value(0.4), TX(2299), Value(0.7)}; invoke(t187825, NM(156), SITE(119355), t187826, uint32_t(4)); }); });
(void)({ const Value t187827 = P14_78071; ({ const Value t187828[] = {({ const Value t187829[] = {TX(10079)}; call(G.shut_3318, undefined, t187829, uint32_t(1)); }), TX(1408)}; invoke(t187827, NM(169), SITE(119356), t187828, uint32_t(2)); }); });
for (Walk t187830(listed({Value(79.0), Value(82.0), Value(85.0), Value(88.0)})); t187830.next();) { Value y_78076 = t187830.now();
(void)({ const Value t187831 = P14_78071; ({ const Value t187832[] = {glue({TX(8168), y_78076, TX(10080)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t187831, NM(1709), SITE(119357), t187832, uint32_t(4)); }); });
}
(void)({ const Value t187833[] = {P14_78071, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.8)}), listed({Value(38.6), Value(120.6), Value(4.2)})})}; call(G.limb4_3335, undefined, t187833, uint32_t(2)); });
(void)({ const Value t187834[] = {P14_78071, Value(154.0), Value(1.0), Value(1.0)}; call(G.hat2_3338, undefined, t187834, uint32_t(4)); });
(void)({ const Value t187835[] = {P14_78071, ({ const Value t187836[] = {TX(10081)}; call(G.run4_3319, undefined, t187836, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187835, uint32_t(4)); });
(void)({ const Value t187837 = P14_78071; ({ const Value t187838[] = {TX(10082), Value(1.4), TX(2317), Value(1.0)}; invoke(t187837, NM(156), SITE(119358), t187838, uint32_t(4)); }); });
(void)({ const Value t187839 = P14_78071; ({ const Value t187840[] = {({ const Value t187841[] = {TX(10062)}; call(G.run4_3319, undefined, t187841, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187839, NM(1709), SITE(119359), t187840, uint32_t(4)); }); });
(void)({ const Value t187842[] = {P14_78071, TX(10061), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187842, uint32_t(5)); });
(void)({ const Value t187843[] = {P14_78071, listed({listed({Value(36.0), Value(119.4), Value(4.2)}), listed({Value(40.0), Value(118.6), Value(4.2)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187843, uint32_t(3)); });
for (Walk t187844(listed({listed({TX(10083), Value(3.6), TX(2317)}), listed({TX(10084), Value(4.4), TX(2336)}), listed({TX(10085), Value(6.0), ({ const Value t187846[] = {P14_78071}; call(G.second_3344, undefined, t187846, uint32_t(1)); })})})); t187844.next();) { const Value t187845 = listOf(t187844.now()); Value d_78077 = element(t187845, 0.0); Value w_78078 = element(t187845, 1.0); Value q2_78079 = element(t187845, 2.0);
{
(void)({ const Value t187847 = P14_78071; ({ const Value t187848[] = {d_78077, add(w_78078, Value(0.5)), TX(1408), Value(0.7)}; invoke(t187847, NM(1709), SITE(119360), t187848, uint32_t(4)); }); });
(void)({ const Value t187849 = P14_78071; ({ const Value t187850[] = {d_78077, w_78078, q2_78079, Value(1.0)}; invoke(t187849, NM(1709), SITE(119361), t187850, uint32_t(4)); }); });
(void)({ const Value t187851 = P14_78071; ({ const Value t187852[] = {d_78077, Value((num(w_78078) * 0.25)), TX(1551), Value(0.25)}; invoke(t187851, NM(1709), SITE(119362), t187852, uint32_t(4)); }); });
}
}
{ double y_78080 = 56.0;
for (; (y_78080 < 88.0); (void)(y_78080 = (y_78080 + 2.4))) {
(void)({ const Value t187854 = P14_78071; ({ const Value t187855[] = {glue({TX(10086), ({ const Value t187856[] = {Value(y_78080)}; call(G.R_3312, undefined, t187856, uint32_t(1)); }), TX(10087)}), Value(0.5), TX(1408), Value(0.5)}; invoke(t187854, NM(1709), SITE(119363), t187855, uint32_t(4)); }); });
} }
(void)({ const Value t187857 = P14_78071; ({ const Value t187858[] = {({ const Value t187859[] = {TX(10088)}; call(G.shut_3318, undefined, t187859, uint32_t(1)); }), ({ const Value t187860[] = {P14_78071}; call(G.second_3344, undefined, t187860, uint32_t(1)); })}; invoke(t187857, NM(169), SITE(119364), t187858, uint32_t(2)); }); });
(void)({ const Value t187861[] = {P14_78071, Value(34.7), Value(8.4), Value(1.0)}; call(G.tread_3342, undefined, t187861, uint32_t(4)); });
(void)({ const Value t187862 = P14_78071; ({ const Value t187863[] = {({ const Value t187864[] = {Value(5.4), Value(22.0), Value(1.0), Value(25.0), Value(0.4)}; call(G.box5_3321, undefined, t187864, uint32_t(5)); }), TX(2317)}; invoke(t187862, NM(154), SITE(119365), t187863, uint32_t(2)); }); });
(void)({ const Value t187865 = P14_78071; ({ const Value t187866[] = {({ const Value t187867[] = {TX(10089)}; call(G.shut_3318, undefined, t187867, uint32_t(1)); }), TX(2304)}; invoke(t187865, NM(154), SITE(119366), t187866, uint32_t(2)); }); });
(void)({ const Value t187868 = P14_78071; ({ const Value t187869[] = {({ const Value t187870[] = {Value(10.2), Value(34.7), Value(2.2)}; call(G.ov2_3320, undefined, t187870, uint32_t(3)); }), TX(2317)}; invoke(t187868, NM(169), SITE(119367), t187869, uint32_t(2)); }); });
Value g_78074 = ({ const Value t187871[] = {TX(10090)}; call(G.half2_3316, undefined, t187871, uint32_t(1)); });
(void)({ const Value t187872 = P14_78071; ({ const Value t187873[] = {g_78074}; invoke(t187872, NM(154), SITE(119368), t187873, uint32_t(1)); }); });
(void)({ const Value t187874 = P14_78071; ({ const Value t187875[] = {g_78074, Value(78.6), Value(92.6), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.22), TX(1621), Value(0.5)}), listed({Value(0.28), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t187874, NM(192), SITE(119369), t187875, uint32_t(4)); }); });
(void)({ const Value t187876 = P14_78071; ({ const Value t187877[] = {g_78074, Value(0.4), TX(2299), Value(0.75)}; invoke(t187876, NM(156), SITE(119370), t187877, uint32_t(4)); }); });
Value m3_78075 = ({ const Value t187878[] = {TX(10091)}; call(G.half2_3316, undefined, t187878, uint32_t(1)); });
(void)({ const Value t187879 = P14_78071; ({ const Value t187880[] = {m3_78075}; invoke(t187879, NM(154), SITE(119371), t187880, uint32_t(1)); }); });
(void)({ const Value t187881 = P14_78071; ({ const Value t187882[] = {m3_78075, Value(94.0), Value(124.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t187881, NM(192), SITE(119372), t187882, uint32_t(4)); }); });
(void)({ const Value t187883 = P14_78071; ({ const Value t187884[] = {m3_78075, Value((-11.0)), Value(11.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.75), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t187883, NM(1708), SITE(119373), t187884, uint32_t(4)); }); });
(void)({ const Value t187885 = P14_78071; ({ const Value t187886[] = {m3_78075, Value(0.45), TX(2299), Value(0.75)}; invoke(t187885, NM(156), SITE(119374), t187886, uint32_t(4)); }); });
(void)({ const Value t187887 = P14_78071; ({ const Value t187888[] = {({ const Value t187889[] = {TX(10092)}; call(G.half2_3316, undefined, t187889, uint32_t(1)); }), TX(1408)}; invoke(t187887, NM(154), SITE(119375), t187888, uint32_t(2)); }); });
(void)({ const Value t187890 = P14_78071; ({ const Value t187891[] = {TX(166), ({ const Value t187892[] = {TX(10093)}; call(G.shut_3318, undefined, t187892, uint32_t(1)); }), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t187890, NM(217), SITE(119376), t187891, uint32_t(3)); }); });
(void)({ const Value t187893 = P14_78071; ({ const Value t187894[] = {({ const Value t187895[] = {TX(10094)}; call(G.half2_3316, undefined, t187895, uint32_t(1)); }), Value(107.0), Value(118.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187893, NM(192), SITE(119377), t187894, uint32_t(4)); }); });
for (Walk t187896(listed({Value((-4.5)), Value((-1.5)), Value(1.5), Value(4.5)})); t187896.next();) { Value x_78081 = t187896.now();
(void)({ const Value t187897 = P14_78071; ({ const Value t187898[] = {glue({TX(2295), x_78081, TX(10095)}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187897, NM(156), SITE(119378), t187898, uint32_t(4)); }); });
}
return undefined;
}
// p 113250
Value f13291(Value r_78355, double t_78356, double c2_78351, double s2_78352) { 
return glue({({ const Value t189749 = Value(((num(r_78355) * c2_78351) - (t_78356 * s2_78352))); ({ const Value t189750[] = {Value(2.0)}; invoke(t189749, NM(145), SITE(120097), t189750, uint32_t(1)); }); }), TX(25), ({ const Value t189751 = Value(((num(r_78355) * s2_78352) + (t_78356 * c2_78351))); ({ const Value t189752[] = {Value(2.0)}; invoke(t189751, NM(145), SITE(120098), t189752, uint32_t(1)); }); })});
}
// function 115368
Value w13388(const Call& c) { (void)c;   Box* x_78915 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_78916 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t193479 = listOf(c[0]); Value a3_78918 = element(t193479, 0.0); Value b_78919 = element(t193479, 1.0); 
return glue({({ const Value t193480 = add(x_78915->v, a3_78918); ({ const Value t193481[] = {Value(1.0)}; invoke(t193480, NM(145), SITE(121554), t193481, uint32_t(1)); }); }), TX(25), ({ const Value t193482 = add(y_78916->v, b_78919); ({ const Value t193483[] = {Value(1.0)}; invoke(t193482, NM(145), SITE(121555), t193483, uint32_t(1)); }); })});
}
// draw 119525
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80124 = c[0]; Value L2_80125 = c[1]; Value X_80126 = c[2]; 
const Value t201046 = listOf(({ const Value t201045[] = {P14_80124, L2_80125, X_80126, made(SHAPE(1897), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3483, undefined, t201045, uint32_t(4)); })); Value x_80127 = element(t201046, 0.0); Value y_80128 = element(t201046, 1.0);
(void)({ const Value t201047[] = {P14_80124, ({ const Value t201048[] = {Value((num(x_80127) * 0.8)), Value(0.0), Value((num(x_80127) * 0.3)), y_80128, Value(3.0)}; call(G.between4_3493, undefined, t201048, uint32_t(5)); }), Value(0.0), y_80128, Value(0.1)}; call(G.raise_3486, undefined, t201047, uint32_t(5)); });
(void)({ const Value t201049[] = {P14_80124, ({ const Value t201050[] = {Value((num(x_80127) * 0.8)), Value(0.0), Value((num(x_80127) * 0.3)), y_80128, Value(3.0)}; call(G.two5_3491, undefined, t201050, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3485, undefined, t201049, uint32_t(4)); });
(void)({ const Value t201051[] = {P14_80124, ({ const Value t201052[] = {Value((num(x_80127) * 1.55)), Value(0.0), Value((num(x_80127) * 1.62)), y_80128, Value(4.0)}; call(G.two5_3491, undefined, t201052, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3485, undefined, t201051, uint32_t(4)); });
(void)({ const Value t201053[] = {P14_80124, Value((num(x_80127) * 1.62)), Value((num(x_80127) * 1.7)), Value(0.0), add(L2_80125, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(1894), {Value(4.0)})}; call(G.wing_3481, undefined, t201053, uint32_t(8)); });
(void)({ const Value t201054 = P14_80124; ({ const Value t201055[] = {glue({TX(2295), ({ const Value t201056[] = {Value((num(x_80127) * 0.3))}; call(G.N5_3479, undefined, t201056, uint32_t(1)); }), TX(25), ({ const Value t201057[] = {add(y_80128, Value(10.0))}; call(G.N5_3479, undefined, t201057, uint32_t(1)); }), TX(2296), ({ const Value t201058[] = {Value((num(x_80127) * 0.95))}; call(G.N5_3479, undefined, t201058, uint32_t(1)); }), TX(25), ({ const Value t201059[] = {add(y_80128, Value(4.0))}; call(G.N5_3479, undefined, t201059, uint32_t(1)); }), TX(2296), ({ const Value t201060[] = {Value((num(x_80127) * 0.88))}; call(G.N5_3479, undefined, t201060, uint32_t(1)); }), TX(25), ({ const Value t201061[] = {add(y_80128, Value(8.0))}; call(G.N5_3479, undefined, t201061, uint32_t(1)); }), TX(2296), ({ const Value t201062[] = {Value((num(x_80127) * 0.34))}; call(G.N5_3479, undefined, t201062, uint32_t(1)); }), TX(25), ({ const Value t201063[] = {add(y_80128, Value(13.0))}; call(G.N5_3479, undefined, t201063, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.85)}; invoke(t201054, NM(169), SITE(124245), t201055, uint32_t(3)); }); });
return undefined;
}
// car3 120000
Value w13616(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_80364 = c.fn->held_()[0];  Value i_80377 = c[0]; 
Value c2_80378 = element(({ const Value t201702 = l_80364; ({ const Value t201703[] = {i_80377, Value(1.0)}; invoke(t201702, NM(284), SITE(124522), t201703, uint32_t(2)); }); }), 0.0);
Value q3_80379 = null;
{ try {
(void)(q3_80379 = f4096(get(self, NM(278), SITE(124523)), c2_80378));
}
 catch (Thrown& t201704) { (void)t201704; Value e_80380 = t201704.v;
(void)({ const Value t201705 = self; ({ const Value t201706[] = {TX(12606), ({ Value t201707 = add(add(TX(12607), get(c2_80378, NM(167), SITE(124524))), TX(2588)); add(t201707, get(e_80380, NM(2314), SITE(124525))); })}; invoke(t201705, NM(935), SITE(124526), t201706, uint32_t(2)); }); });
} }
(void)({ const Value t201708 = self; ({ const Value t201709[] = {TX(2311), get(c2_80378, NM(167), SITE(124527)), q3_80379}; invoke(t201708, NM(935), SITE(124528), t201709, uint32_t(3)); }); });
return Value(true);
}
// function 120110
Value w13627(const Call& c) { (void)c;   const Value n3_80406 = c.fn->held_()[0]; Box* on13_80409 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_80408 = c.fn->held_()[2]; const Value q2_80407 = c.fn->held_()[3];  Value e_80410 = c[0]; 
for (Walk t201799(get(e_80410, NM(594), SITE(124653))); t201799.next();) { Value m3_80411 = t201799.now();
{
if (equal(element(m3_80411, 0.0), TX(191))) {
(void)(on13_80409->v = Value(equal(element(m3_80411, 1.0), n3_80406)));
} else {
if (truthy(on13_80409->v)) {
{
if (truthy(up6_80408)) {
(void)({ const bool t201800 = true; set(m3_80411, NM(603), Value(t201800), SITE(124654)); t201800; });
}
(void)({ const Value t201801 = q2_80407; ({ const Value t201802[] = {m3_80411}; invoke(t201801, NM(5), SITE(124655), t201802, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// row 121057
Value w13730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_80938 = c[0]; Value n3_80939 = c[1]; Value q2_80940 = c[2]; 
Value c2_80941 = ({ const Value t203084 = self; Value t203083 = get(t203084, NM(99), SITE(125713)); if (!truthy(t203083)) { t203083 = ({ const Value t203090 = ({ const Value t203085 = global(NM(2), SITE(125715)); ({ const Value t203086[] = {({ const Value t203087 = global(NM(30), SITE(125716)); ({ const Value t203088[] = {TX(303)}; invoke(t203087, NM(591), SITE(125717), t203088, uint32_t(1)); }); }), made(SHAPE(569), {Value(({ double t203089 = G.W2_3539; (t203089 * G.COLS4_3543); })), Value(G.H4_3540)})}; invoke(t203085, NM(400), SITE(125718), t203086, uint32_t(2)); }); }); ({ const Value t203091[] = {TX(304)}; invoke(t203090, NM(592), SITE(125719), t203091, uint32_t(1)); }); }); set(t203084, NM(99), t203083, SITE(125714)); } t203083; }); Value o_80942 = f34(land_80938, n3_80939, q2_80940);
(void)({ const Value t203092 = c2_80941; ({ const Value t203093[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t203092, NM(1008), SITE(125720), t203093, uint32_t(6)); }); });
(void)({ const Value t203094 = c2_80941; ({ const Value t203095[] = {Value(0.0), Value(0.0), Value(({ double t203096 = G.W2_3539; (t203096 * G.COLS4_3543); })), Value(G.H4_3540)}; invoke(t203094, NM(1687), SITE(125721), t203095, uint32_t(4)); }); });
{ double i_80943 = 0.0;
for (; ({ double t203098 = i_80943; (t203098 < G.COLS4_3543); }); (i_80943 = (i_80943 + 1.0))) {
{
(void)({ const Value t203099 = c2_80941; invoke(t203099, NM(54), SITE(125722), nullptr, uint32_t(0)); });
(void)({ const Value t203100 = c2_80941; invoke(t203100, NM(132), SITE(125723), nullptr, uint32_t(0)); });
(void)({ const Value t203101 = c2_80941; ({ const Value t203102[] = {Value((({ double t203103 = i_80943; (t203103 * G.W2_3539); }) + 1.0)), Value(1.0), Value((G.W2_3539 - 2.0)), Value((G.H4_3540 - 2.0))}; invoke(t203101, NM(227), SITE(125724), t203102, uint32_t(4)); }); });
(void)({ const Value t203104 = c2_80941; invoke(t203104, NM(254), SITE(125725), nullptr, uint32_t(0)); });
(void)({ const Value t203105 = c2_80941; ({ const Value t203106[] = {Value(({ double t203107 = (i_80943 + 0.5); (t203107 * G.W2_3539); })), Value((G.H4_3540 - 5.0))}; invoke(t203105, NM(153), SITE(125726), t203106, uint32_t(2)); }); });
(void)({ const Value t203108 = TX(12622); set(c2_80941, NM(49), t203108, SITE(125727)); t203108; });
(void)({ const Value t203109 = c2_80941; invoke(t203109, NM(132), SITE(125728), nullptr, uint32_t(0)); });
(void)({ const Value t203110 = c2_80941; ({ const Value t203111[] = {Value(0.0), Value(0.0), Value(({ double t203112 = (0.3 * G.H4_3540); (t203112 / G.HIGH2_3541); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU54_3546)}; invoke(t203110, NM(133), SITE(125729), t203111, uint32_t(7)); }); });
(void)({ const Value t203113 = c2_80941; invoke(t203113, NM(134), SITE(125730), nullptr, uint32_t(0)); });
double m3_80944 = ({ double t203114 = G.H4_3540; (t203114 / G.HIGH2_3541); });
if (((i_80943 < 12.0) || (i_80943 == 21.0))) {
{
(void)({ const Value t203115 = c2_80941; ({ const Value t203116[] = {Value(m3_80944), Value((-m3_80944))}; invoke(t203115, NM(128), SITE(125731), t203116, uint32_t(2)); }); });
(void)({ double t203118 = ({ double t203117 = (Jmod(i_80943, 6.0) / 6.0); (t203117 * G.TAU54_3546); }); bool t203119 = ((i_80943 > 5.0) && (i_80943 < 12.0)); f37(c2_80941, o_80942, t203118, t203119, (i_80943 == 21.0)); });
}
} else {
(void)f676(c2_80941, Value(0.0), Value(0.0), Value(m3_80944), ({ Obj* t203120 = object(6); copyInto(t203120, o_80942); t203120->put(NM(79), ((i_80943 < 20.0) ? Value(({ double t203121 = ((i_80943 - 12.0) / 8.0); (t203121 * G.TAU54_3546); })) : ({ 0.0; undefined; }))); t203120->put(NM(84), ((i_80943 < 20.0) ? TX(49) : TX(47))); t203120->put(NM(815), n3_80939); t203120->put(NM(94), n3_80939); t203120->put(NM(195), TX(63)); Value{t203120}; }));
}
(void)({ const Value t203122 = c2_80941; invoke(t203122, NM(61), SITE(125732), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t203123 = get(self, NM(278), SITE(125733)); ({ const Value t203124[] = {get(self, NM(93), SITE(125734)), get(c2_80941, NM(1461), SITE(125735)), Value(0.0), Value((num(n3_80939) * G.H4_3540)), Value(equal(n3_80939, Value((G.KINDS_203 - 1.0))))}; invoke(t203123, NM(134), SITE(125736), t203124, uint32_t(5)); }); });
return undefined;
}
// trail 121998
Value w13794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_81435 = c[0]; Value p_81436 = c[1]; Value v_81437 = c[2]; const Value t204479 = c[3]; needObject(t204479); Value len_81438 = get(t204479, NM(11), SITE(126981)); Value w_81439 = get(t204479, NM(32), SITE(126982)); Value much2_81440 = get(t204479, NM(1545), SITE(126983)); Value col_81441 = get(t204479, NM(199), SITE(126984)); Value time_81442 = get(t204479, NM(94), SITE(126985)); Value wind_81443 = get(t204479, NM(237), SITE(126986)); Value t204480 = get(t204479, NM(401), SITE(126987)); if (t204480.undef()) t204480 = Value(1.0); Value high4_81444 = t204480; Value t204481 = get(t204479, NM(72), SITE(126988)); if (t204481.undef()) t204481 = Value(0.0); Value seed2_81445 = t204481; 
double speed_81446 = ({ Value t204482 = element(v_81437, 0.0); Jhypot(num(t204482), num(element(v_81437, 2.0))); });
if ((less(much2_81440, Value(0.02), 0) || (speed_81446 < 5.0))) {
return undefined;
}
double N8_81447 = 11.0; double life_81448 = (0.95 + (0.35 * num(high4_81444))); double dx_81449 = (num(element(v_81437, 0.0)) / speed_81446); double dz_81450 = (num(element(v_81437, 2.0)) / speed_81446);
{ Box* i_81451 = box(Value(0.0));
for (bool t204483 = false;; t204483 = true) { if (t204483) { i_81451 = box(i_81451->v); (i_81451->v = Value((num(i_81451->v) + 1.0)));
 } if (!less(i_81451->v, Value(N8_81447), 0)) break;
{
double u_81453 = ({ double t204485 = ({ double t204484 = (num(time_81442) / life_81448); (t204484 * (0.85 + (0.3 * f13795(1.0, i_81451, seed2_81445)))); }); (t204485 + f13795(2.0, i_81451, seed2_81445)); }); double k_81454 = std::floor(u_81453); double q2_81455 = (u_81453 - k_81454); Value h22_81456 = ({ const Value t204486 = Value(function(w13796, "", 1, {}, 2)); ({ const Value t204487[] = {Value((std::sin(num(add(Value(((k_81454 * 7.13) + (num(i_81451->v) * 3.1))), seed2_81445))) * 9137.3))}; call(t204486, undefined, t204487, uint32_t(1)); }); }); double age2_81457 = (q2_81455 * life_81448); double back4_81458 = (({ double t204488 = (num(len_81438) * 0.5); (t204488 * (truthy(Jmod(num(i_81451->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_81446 * age2_81457) * (1.0 - (0.32 * std::exp(((-age2_81457) * 3.0)))))); double side7_81459 = ({ double t204490 = ({ double t204489 = ((truthy(double(i32(num(i_81451->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_81439)); (t204489 * (0.32 + (0.25 * num(h22_81456)))); }); (t204490 + (((num(h22_81456) - 0.5) * age2_81457) * 2.2)); }); double up6_81460 = (0.12 + ((num(high4_81444) * (0.35 + (0.75 * num(h22_81456)))) * (1.0 - std::exp(((-age2_81457) * 3.2)))));
(void)({ const Value t204491 = self; ({ const Value t204492[] = {Value(({ double t204493 = ((num(element(p_81436, 0.0)) - (dx_81449 * back4_81458)) - (dz_81450 * side7_81459)); (t204493 + ((num(element(wind_81443, 0.0)) * age2_81457) * 0.55)); })), add(element(p_81436, 1.0), Value(up6_81460)), Value(({ double t204494 = ((num(element(p_81436, 2.0)) - (dz_81450 * back4_81458)) + (dx_81449 * side7_81459)); (t204494 + ((num(element(wind_81443, 2.0)) * age2_81457) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_81457, 0.75))) * (0.65 + (0.35 * num(high4_81444))))), col_81441, Value((((num(much2_81440) * 0.3) * Jpow((1.0 - q2_81455), 1.4)) * Jmin(1.0, (q2_81455 * 9.0))))}; invoke(t204491, NM(675), SITE(126989), t204492, uint32_t(6)); }); });
}
} }
(void)({ id_81435; undefined; });
return undefined;
}
// function 122043
Value w13802(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_81471 = c[0]; 
return ({ const Value t204559 = get(self, NM(1698), SITE(127062)); ({ const Value t204560[] = {({ Obj* t204561 = object(2); copyInto(t204561, q2_81471); t204561->put(NM(92), ({ const Value t204562 = self; ({ const Value t204563[] = {get(q2_81471, NM(92), SITE(127063))}; invoke(t204562, NM(1040), SITE(127064), t204563, uint32_t(1)); }); })); Value{t204561}; })}; invoke(t204559, NM(3018), SITE(127065), t204560, uint32_t(1)); }); });
}
// function 122474
Value w13844(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_81705 = c[0]; Value i_81706 = c[1]; 
return add(v2_81705, element(get(self, NM(772), SITE(127859)), i_81706));
}
// on 123093
Value w13914(const Call& c) { Globals& G = *now_; (void)c;     Value p_82089 = c[0]; Value v_82090 = c[1]; Value t_82091 = c[2]; 
Value I2_82092 = TX(12705); double n3_82094 = 38.0;
{ double i_82096 = 0.0;
for (; (i_82096 < n3_82094); (i_82096 = (i_82096 + 1.0))) {
(void)({ const Value t206215[] = {p_82089, Value(0.0), Value(4.2), Value((({ double t206217 = (i_82096 / n3_82094); (t206217 >= ({ Value t206216 = get(v_82090, NM(1067), SITE(128557)); (num(t206216) / num(get(v_82090, NM(252), SITE(128558)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f13915((i_82096 / n3_82094)), Value(0.012)), Value((num(f13915(((i_82096 + 1.0) / n3_82094))) - 0.012)), (({ double t206219 = (i_82096 / n3_82094); (t206219 < ({ Value t206218 = get(v_82090, NM(28), SITE(128559)); (num(t206218) / num(get(v_82090, NM(252), SITE(128560)))); })); }) ? I2_82092 : TX(12706))}; call(G.wedge_3628, undefined, t206215, uint32_t(8)); });
} }
{ double i_82097 = 0.0;
for (; ({ double t206221 = i_82097; (t206221 <= (num(get(v_82090, NM(252), SITE(128561))) / 1000.0)); }); (void)(i_82097 = (i_82097 + 2.0))) {
{
Value g_82098 = f13915(({ double t206222 = (i_82097 * 1000.0); (t206222 / num(get(v_82090, NM(252), SITE(128562)))); }));
(void)({ const Value t206223 = p_82089; ({ const Value t206224[] = {Value(i_82097), Value((std::cos(num(g_82098)) * 5.9)), Value((3.8 + (std::sin(num(g_82098)) * 5.7))), Value(1.1), I2_82092}; invoke(t206223, NM(2382), SITE(128563), t206224, uint32_t(5)); }); });
}
} }
(void)({ const Value t206225 = p_82089; ({ const Value t206226[] = {get(v_82090, NM(867), SITE(128564)), Value(0.0), Value(1.4), Value(2.4), I2_82092, Value(0.0), made(SHAPE(1089), {Value(0.06)})}; invoke(t206225, NM(2440), SITE(128565), t206226, uint32_t(7)); }); });
(void)({ const Value t206227 = p_82089; ({ const Value t206228[] = {get(G.U_107, NM(86), SITE(128566)), Value(0.0), Value(3.6), Value(1.05), I2_82092}; invoke(t206227, NM(3039), SITE(128567), t206228, uint32_t(5)); }); });
(void)({ const Value t206229 = p_82089; ({ const Value t206230[] = {TX(12674), Value((-8.8)), Value((-4.6)), Value(1.5), I2_82092}; invoke(t206229, NM(1465), SITE(128568), t206230, uint32_t(5)); }); });
(void)({ const Value t206231 = p_82089; ({ const Value t206232[] = {Value(Jround(num(get(v_82090, NM(1439), SITE(128569))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_82092, Value(0.0)}; invoke(t206231, NM(2440), SITE(128570), t206232, uint32_t(6)); }); });
(void)({ const Value t206233 = p_82089; ({ const Value t206234[] = {TX(12675), Value(6.0), Value((-4.6)), Value(1.5), I2_82092}; invoke(t206233, NM(1465), SITE(128571), t206234, uint32_t(5)); }); });
(void)({ const Value t206235 = p_82089; ({ const Value t206236[] = {Value(Jround(num(get(v_82090, NM(2179), SITE(128572))))), Value(8.6), Value((-4.6)), Value(1.3), I2_82092, Value(0.0)}; invoke(t206235, NM(2440), SITE(128573), t206236, uint32_t(6)); }); });
return undefined;
}
// on 123245
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value p_82135 = c[0]; Value v_82136 = c[1]; 
Value I2_82137 = TX(12712); Value f3_82138 = ({ const Value t206295[] = {Value(((({ Value t206296 = get(v_82136, NM(28), SITE(128619)); (num(t206296) / num(get(v_82136, NM(1067), SITE(128620)))); }) - 0.72) / 0.26))}; call(G.clamp11_3601, undefined, t206295, uint32_t(1)); });
{ double i_82139 = 0.0;
for (; (i_82139 < 9.0); (i_82139 = (i_82139 + 1.0))) {
{
double a2_82140 = (M_PI * (0.12 + (0.095 * i_82139)));
if (({ double t206298 = (num(f3_82138) * 9.0); (t206298 > i_82139); })) {
(void)({ const Value t206299 = p_82135; ({ const Value t206300[] = {Value(((-std::cos(a2_82140)) * 9.0)), Value((1.6 - (std::sin(a2_82140) * 7.6))), Value(0.46), ((i_82139 < 4.0) ? TX(12715) : ((i_82139 < 7.0) ? TX(12716) : TX(5103)))}; invoke(t206299, NM(207), SITE(128621), t206300, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t206301[] = {p_82135, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t206302 = get(v_82136, NM(28), SITE(128622)); (num(t206302) / num(get(v_82136, NM(252), SITE(128623)))); })), I2_82137, TX(12717)}; call(G.bar_3624, undefined, t206301, uint32_t(8)); });
(void)({ const Value t206303 = p_82135; ({ const Value t206304[] = {get(v_82136, NM(57), SITE(128624)), Value(0.0), Value(1.0), Value(2.9), I2_82137}; invoke(t206303, NM(2382), SITE(128625), t206304, uint32_t(5)); }); });
(void)({ const Value t206305 = p_82135; ({ const Value t206306[] = {({ const Value t206307 = G.U_107; ({ const Value t206308[] = {TX(4573), get(v_82136, NM(1439), SITE(128626))}; invoke(t206307, NM(2382), SITE(128627), t206308, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_82137}; invoke(t206305, NM(2382), SITE(128628), t206306, uint32_t(5)); }); });
(void)({ const Value t206309 = p_82135; ({ const Value t206310[] = {TX(4766), Value((-4.9)), Value(2.4), Value(0.8), I2_82137}; invoke(t206309, NM(3039), SITE(128629), t206310, uint32_t(5)); }); });
(void)({ const Value t206311 = p_82135; ({ const Value t206312[] = {({ const Value t206313 = G.U_107; ({ const Value t206314[] = {TX(4573), get(v_82136, NM(2179), SITE(128630))}; invoke(t206313, NM(2382), SITE(128631), t206314, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_82137}; invoke(t206311, NM(2382), SITE(128632), t206312, uint32_t(5)); }); });
(void)({ const Value t206315 = p_82135; ({ const Value t206316[] = {TX(3549), Value(4.9), Value(2.4), Value(0.8), I2_82137}; invoke(t206315, NM(3039), SITE(128633), t206316, uint32_t(5)); }); });
return undefined;
}
// function 123293
Value w13927(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_82144 = c.fn->held_()[0];  Value c2_82145 = c[0]; 
return ({ Obj* t206320 = object(5); copyInto(t206320, ({ Value t206321 = G.KIND10_3615; element(t206321, get(c2_82145, NM(107), SITE(128636))); })); copyInto(t206320, look7_82144); copyInto(t206320, c2_82145); t206320->put(NM(198), Value((-num(get(c2_82145, NM(33), SITE(128637)))))); t206320->put(NM(820), ({ const Value t206322 = get(c2_82145, NM(820), SITE(128638)); truthy(t206322) ? t206322 : listed({Value(0.0), Value(0.0)}); })); Value{t206320}; });
}
// sh2 123948
Value w14022(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_82667 = c[0]; Value b_82668 = c[1]; 
return ({ const Value t207440[] = {({ Arr* t207441 = array(2); spread(t207441, ({ const Value t207442 = a2_82667; ({ const Value t207443[] = {Value(function(w14023, "", 2, {a2_82667, self}, 2))}; invoke(t207442, NM(41), SITE(129591), t207443, uint32_t(1)); }); })); spread(t207441, ({ const Value t207446 = ({ const Value t207445 = ({ Arr* t207444 = array(1); spread(t207444, b_82668); Value{t207444}; }); invoke(t207445, NM(177), SITE(129592), nullptr, uint32_t(0)); }); ({ const Value t207447[] = {Value(function(w14024, "", 2, {b_82668, self}, 2))}; invoke(t207446, NM(41), SITE(129593), t207447, uint32_t(1)); }); })); Value{t207441}; }), Value(true)}; call(G.curve3_3646, undefined, t207440, uint32_t(2)); });
}
// function 123948
Value w14026(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_82674 = c[0]; 
return listed({Value(({ Value t207453 = element(p_82674, 0.0); (num(t207453) * num(get(self, NM(81), SITE(129599)))); })), element(p_82674, 1.0)});
}
// door 124854
Value w14091(const Call& c) { (void)c;     Value D9_82909 = c[0]; 
(void)({ const Value t208616 = D9_82909; ({ const Value t208617[] = {({ const Value t208618 = D9_82909; ({ const Value t208619[] = {Value(0.0), Value(60.0)}; invoke(t208618, NM(1175), SITE(130175), t208619, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.34)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t208616, NM(192), SITE(130176), t208617, uint32_t(2)); }); });
Value I2_82910 = TX(12900);
(void)({ const Value t208620 = D9_82909; ({ const Value t208621[] = {I2_82910, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t208620, NM(154), SITE(130177), t208621, uint32_t(2)); }); });
(void)({ const Value t208622 = D9_82909; ({ const Value t208623[] = {I2_82910, listed({listed({Value(0.0), TX(1551), Value(0.1)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t208622, NM(192), SITE(130178), t208623, uint32_t(2)); }); });
(void)({ const Value t208624 = D9_82909; ({ const Value t208625[] = {I2_82910, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t208624, NM(306), SITE(130179), t208625, uint32_t(4)); }); });
(void)({ const Value t208626 = D9_82909; ({ const Value t208627[] = {TX(12901), Value(0.5), TX(1408), Value(0.7)}; invoke(t208626, NM(156), SITE(130180), t208627, uint32_t(4)); }); });
(void)({ const Value t208628 = D9_82909; ({ const Value t208629[] = {TX(12902), Value(0.5), TX(1408), Value(0.5)}; invoke(t208628, NM(156), SITE(130181), t208629, uint32_t(4)); }); });
(void)({ const Value t208630 = D9_82909; ({ const Value t208631[] = {TX(12903), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t208630, NM(156), SITE(130182), t208631, uint32_t(4)); }); });
(void)({ const Value t208632 = D9_82909; ({ const Value t208633[] = {({ const Value t208634 = D9_82909; ({ const Value t208635[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t208634, NM(40), SITE(130183), t208635, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t208632, NM(154), SITE(130184), t208633, uint32_t(4)); }); });
(void)({ const Value t208636 = D9_82909; ({ const Value t208637[] = {TX(12904), Value(1.1), TX(2317), Value(1.0), Value(2.0)}; invoke(t208636, NM(156), SITE(130185), t208637, uint32_t(5)); }); });
for (Walk t208638(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t208638.next();) { const Value t208639 = listOf(t208638.now()); Value b_82911 = element(t208639, 0.0); Value h4_82912 = element(t208639, 1.0);
(void)({ const Value t208640 = D9_82909; ({ const Value t208641[] = {({ const Value t208642 = D9_82909; ({ const Value t208643[] = {b_82911, h4_82912, Value(0.55)}; invoke(t208642, NM(40), SITE(130186), t208643, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t208640, NM(154), SITE(130187), t208641, uint32_t(2)); }); });
}
return undefined;
}
// state 125566
Value w14137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// css6 125763
Value w14162(const Call& c) { (void)c;     Value q2_83165 = c[0]; Value a2_83166 = c[1]; 
return glue({TX(73), ({ const Value t209717 = q2_83165; ({ const Value t209718[] = {Value(function(w14163, "", 1, {}, 2))}; invoke(t209717, NM(41), SITE(130912), t209718, uint32_t(1)); }); }), TX(25), a2_83166, TX(74)});
}
// clamp15 126142
Value w14255(const Call& c) { (void)c;     Value x_83247 = c[0]; Value t209908 = c[1]; if (t209908.undef()) t209908 = Value(0.0); Value a2_83248 = t209908; Value t209909 = c[2]; if (t209909.undef()) t209909 = Value(1.0); Value b_83249 = t209909; 
return (less(x_83247, a2_83248, 0) ? a2_83248 : (less(x_83247, b_83249, 1) ? b_83249 : x_83247));
}
// function 126913
Value w14341(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83577 = c.fn->held_()[0]; const Value f3_83578 = c.fn->held_()[1]; const Value d_83579 = c.fn->held_()[2]; const Value w_83580 = c.fn->held_()[3];  Value p2_83590 = c[0]; 
return ({ const Value t210837[] = {p2_83590, s2_83577, f3_83578, d_83579, w_83580}; call(G.head4_3765, undefined, t210837, uint32_t(5)); });
}
// state 127297
Value w14399(const Call& c) { (void)c;      
return made(SHAPE(1985), {Value(0.0)});
}
// function 127642
Value w14429(const Call& c) { (void)c;     Value p_83900 = c[0]; 
return element(p_83900, 0.0);
}
// options 128462
Value w14492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_84116 = c[0]; 
if (({ Value t211974 = get(o_84116, NM(395), SITE(132216)); !equal(t211974, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t211975 = get(o_84116, NM(395), SITE(132217)); set(self, NM(395), t211975, SITE(132218)); t211975; });
if (!truthy(get(self, NM(395), SITE(132219)))) {
(void)({ const Value t211976 = self; invoke(t211976, NM(1600), SITE(132220), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// seam 129735
Value w14569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_84732 = ({ const Value t214181 = get(self, NM(990), SITE(134165)); truthy(t214181) ? t214181 : G.FILL2_3814; }); double l_84733 = (equal(element(c2_84732, 0.0), TX(1325)) ? (({ double t214192 = ({ double t214188 = (num(({ const Value t214182[] = {({ const Value t214183 = c2_84732; ({ const Value t214184[] = {Value(1.0), Value(3.0)}; invoke(t214183, NM(187), SITE(134167), t214184, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134166)), undefined, t214182, uint32_t(2)); })) * 0.3); (t214188 + (num(({ const Value t214185[] = {({ const Value t214186 = c2_84732; ({ const Value t214187[] = {Value(3.0), Value(5.0)}; invoke(t214186, NM(187), SITE(134169), t214187, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134168)), undefined, t214185, uint32_t(2)); })) * 0.59)); }); (t214192 + (num(({ const Value t214189[] = {({ const Value t214190 = c2_84732; ({ const Value t214191[] = {Value(5.0), Value(7.0)}; invoke(t214190, NM(187), SITE(134171), t214191, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134170)), undefined, t214189, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_84733 < 0.15) ? TX(13269) : TX(2522));
}
// save 131633
Value w14737(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t216976[] = {G.G13_3931, G.D7_3940}; call(G.write_3934, undefined, t216976, uint32_t(2)); });
}
// end 131865
Value w14765(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_85782 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_85788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way2_85790 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_85785 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W6_85789 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85786 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside4_85794 = c.fn->held_()[6]; const Value settle3_85798 = c.fn->held_()[7]; Box* land_85791 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85792 = c.fn->held_()[9]; const Value side7_85793 = c.fn->held_()[10];  Value keep4_85812 = c[0]; 
(void)(id_85782->v = null);
if (!truthy(on13_85788->v)) {
return undefined;
}
(void)(on13_85788->v = Value(false));
double d_85813 = num((truthy(({ const Value t217177 = ({ const Value t217174 = keep4_85812; !truthy(t217174) ? t217174 : way2_85790->v; }); !truthy(t217177) ? t217177 : Value((({ double t217175 = std::fabs(num(dx_85785->v)); (t217175 > (num(W6_85789->v) * 0.28)); }) || ((std::fabs(num(vx_85786->v)) > 0.35) && (({ Value t217176 = vx_85786->v; (num(t217176) * num(dx_85785->v)); }) > 0.0)))); })) ? way2_85790->v : Value(0.0))); Value to_85814 = (truthy(d_85813) ? ({ const Value t217178[] = {Value(d_85813)}; call(beside4_85794, undefined, t217178, uint32_t(1)); }) : Value((-1.0))); double ms_85815 = (equal(({ Value t217180; t217180 = ({ const Value t217181 = get(self, NM(3285), SITE(137028)); const Value t217182 = get(t217181, NM(2229), SITE(137029)); if (t217182.none()) goto L217179; call(t217182, t217181, nullptr, uint32_t(0)); }); L217179: t217180; }), Value(false)) ? 0.0 : 200.0);
(void)f14762((((-d_85813) * num(W6_85789->v)) * 1.08), ms_85815, at11_85792);
Value f3_85816 = Value(function(w14766, "f3", 0, {Value(d_85813), to_85814, side7_85793, at11_85792, self}, 2));
(void)(land_85791->v = made(SHAPE(2059), {f3_85816, ({ const Value t217183[] = {settle3_85798, Value(ms_85815)}; call(global(NM(999), SITE(137030)), undefined, t217183, uint32_t(2)); })}));
return undefined;
}
// function 132958
Value w14876(const Call& c) { (void)c;     Value a2_86140 = c[0]; Value b_86141 = c[1]; 
return Value(({ const double t218653 = ({ Value t218651 = get(a2_86140, NM(3361), SITE(138491)); (num(t218651) - num(get(b_86141, NM(3361), SITE(138492)))); }); truthy(t218653) ? t218653 : ({ Value t218652 = get(a2_86140, NM(479), SITE(138493)); (num(t218652) - num(get(b_86141, NM(479), SITE(138494)))); }); }));
}
// fetch 133033
Value w14888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86177 = c[0]; 
if (!truthy(({ const Value t218730 = self; invoke(t218730, NM(3382), SITE(138564), nullptr, uint32_t(0)); }))) {
return ({ const Value t218731 = global(NM(1742), SITE(138565)); ({ const Value t218732[] = {null}; invoke(t218731, NM(1743), SITE(138566), t218732, uint32_t(1)); }); });
}
Value b_86178 = ({ const Value t218733 = get(self, NM(2744), SITE(138567)); ({ const Value t218734[] = {id_86177}; invoke(t218733, NM(147), SITE(138568), t218734, uint32_t(1)); }); });
if (truthy(b_86178)) {
{
(void)({ const Value t218735 = get(self, NM(2744), SITE(138569)); ({ const Value t218736[] = {id_86177}; invoke(t218735, NM(471), SITE(138570), t218736, uint32_t(1)); }); });
(void)({ const Value t218737 = get(self, NM(2744), SITE(138571)); ({ const Value t218738[] = {id_86177, b_86178}; invoke(t218737, NM(150), SITE(138572), t218738, uint32_t(2)); }); });
return b_86178;
}
}
(void)(b_86178 = ({ const Value t218745 = ({ const Value t218743 = ({ const Value t218741 = ({ const Value t218739[] = {({ const Value t218740[] = {glue({TX(13492), id_86177, TX(13493)}), TX(12613)}; construct(global(NM(3011), SITE(138574)), t218740, uint32_t(2)); })}; call(global(NM(1213), SITE(138573)), undefined, t218739, uint32_t(1)); }); ({ const Value t218742[] = {Value(function(w14889, "", 1, {}, 2))}; invoke(t218741, NM(1224), SITE(138575), t218742, uint32_t(1)); }); }); ({ const Value t218744[] = {Value(function(w14890, "", 0, {}, 2))}; invoke(t218743, NM(2313), SITE(138576), t218744, uint32_t(1)); }); }); ({ const Value t218746[] = {Value(function(w14891, "", 1, {id_86177, self}, 2))}; invoke(t218745, NM(1224), SITE(138577), t218746, uint32_t(1)); }); }));
(void)({ const Value t218747 = get(self, NM(2744), SITE(138578)); ({ const Value t218748[] = {id_86177, b_86178}; invoke(t218747, NM(150), SITE(138579), t218748, uint32_t(2)); }); });
if (less(get(get(self, NM(2744), SITE(138580)), NM(148), SITE(138581)), Value(64.0), 1)) {
(void)({ const Value t218749 = get(self, NM(2744), SITE(138582)); ({ const Value t218750[] = {get(({ const Value t218752 = ({ const Value t218751 = get(self, NM(2744), SITE(138583)); invoke(t218751, NM(415), SITE(138584), nullptr, uint32_t(0)); }); invoke(t218752, NM(469), SITE(138585), nullptr, uint32_t(0)); }), NM(470), SITE(138586))}; invoke(t218749, NM(471), SITE(138587), t218750, uint32_t(1)); }); });
}
return b_86178;
}
// function 133318
Value w14928(const Call& c) { (void)c;     Value e_86289 = c[0]; 
return Value(({ double t219187 = (({ double t219186 = ({ Value t219183 = ({ const Value t219179 = e_86289; ({ const Value t219180[] = {TX(1708), TX(1654)}; invoke(t219179, NM(6), SITE(138998), t219180, uint32_t(2)); }); }); (num(t219183) * num(({ const Value t219181 = e_86289; ({ const Value t219182[] = {Value((-2.0)), Value(4.0)}; invoke(t219181, NM(350), SITE(138999), t219182, uint32_t(2)); }); }))); }); (t219186 * num(({ const Value t219184 = e_86289; ({ const Value t219185[] = {Value(18.0), Value(128.0)}; invoke(t219184, NM(368), SITE(139000), t219185, uint32_t(2)); }); }))); }) * 0.9); (t219187 * double(less(get(e_86289, NM(155), SITE(139001)), Value(1700.0), 0))); }));
}
// function 133344
Value w14954(const Call& c) { (void)c;     Value e_86315 = c[0]; 
return Value((({ double t219418 = ({ double t219415 = ({ bool t219413 = (less(get(e_86315, NM(155), SITE(139113)), Value(900.0), 1) && less(get(e_86315, NM(155), SITE(139114)), Value(1950.0), 0)); (double(t219413) * num(({ const Value t219411 = e_86315; ({ const Value t219412[] = {TX(1708)}; invoke(t219411, NM(6), SITE(139115), t219412, uint32_t(1)); }); }))); }); (t219415 * num(({ Value t219414 = get(e_86315, NM(3416), SITE(139116)); add(t219414, get(e_86315, NM(3417), SITE(139117))); }))); }); (t219418 * num(add(Value(0.3), ({ const Value t219416 = e_86315; ({ const Value t219417[] = {Value(250.0), Value(125.0)}; invoke(t219416, NM(368), SITE(139118), t219417, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133361
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value e_86331 = c[0]; 
return Value((({ Value t219540 = ({ const Value t219538[] = {e_86331, TX(15), TX(1763), TX(1779), TX(13511), TX(97), TX(1766)}; call(G.at9_3983, undefined, t219538, uint32_t(7)); }); (num(t219540) * num(({ Value t219539 = get(e_86331, NM(223), SITE(139175)); add(t219539, get(e_86331, NM(3417), SITE(139176))); }))); }) * 0.8));
}
// function 133472
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value e_86433 = c[0]; 
return Value((({ double t220290 = ({ Value t220288 = ({ const Value t220286[] = {e_86433, TX(138), TX(105), TX(13553), TX(13519), TX(13552), TX(1768)}; call(G.at9_3983, undefined, t220286, uint32_t(7)); }); (num(t220288) * num(({ const Value t220287[] = {e_86433, Value(20.0), Value(24.0), Value(0.5)}; call(G.hours_3984, undefined, t220287, uint32_t(4)); }))); }); (t220290 * num(({ const Value t220289[] = {e_86433}; call(G.mild_3987, undefined, t220289, uint32_t(1)); }))); }) * 0.4));
}
// function 133506
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value e_86464 = c[0]; 
return Value(({ double t220473 = ({ double t220471 = ({ Value t220469 = ({ const Value t220466 = e_86464; ({ const Value t220467[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t220466, NM(368), SITE(139609), t220467, uint32_t(3)); }); }); (num(t220469) * num(({ Value t220468 = get(e_86464, NM(292), SITE(139610)); add(t220468, Value((0.5 * num(get(e_86464, NM(3417), SITE(139611)))))); }))); }); (t220471 * num(({ const Value t220470[] = {get(e_86464, NM(70), SITE(139612)), Value(14.0), Value(18.0)}; call(G.up3_3981, undefined, t220470, uint32_t(3)); }))); }); (t220473 * num(({ const Value t220472[] = {e_86464, TX(6079), TX(6078), TX(6082)}; call(G.at9_3983, undefined, t220472, uint32_t(4)); }))); }));
}
// function 133633
Value w15173(const Call& c) { (void)c;     Value e_86542 = c[0]; 
return Value((({ double t220821 = ({ double t220818 = ({ Value t220815 = ({ const Value t220813 = e_86542; ({ const Value t220814[] = {TX(1708), TX(13504)}; invoke(t220813, NM(6), SITE(139771), t220814, uint32_t(2)); }); }); (num(t220815) * (equal(get(e_86542, NM(62), SITE(139772)), TX(19)) ? 1.0 : 0.5)); }); (t220818 * num(({ Value t220817 = ({ Value t220816 = get(e_86542, NM(292), SITE(139773)); add(t220816, get(e_86542, NM(3417), SITE(139774))); }); add(t220817, get(e_86542, NM(3416), SITE(139775))); }))); }); (t220821 * num(({ const Value t220819 = e_86542; ({ const Value t220820[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t220819, NM(368), SITE(139776), t220820, uint32_t(3)); }); }))); }) * 2.0));
}
// function 133733
Value w15268(const Call& c) { (void)c;     Value e_86637 = c[0]; 
return Value(({ double t221476 = ({ double t221475 = ({ Value t221472 = ({ const Value t221468 = e_86637; ({ const Value t221469[] = {Value(90.0), Value(195.0)}; invoke(t221468, NM(368), SITE(140139), t221469, uint32_t(2)); }); }); (num(t221472) * num(({ const Value t221470 = e_86637; ({ const Value t221471[] = {Value((-3.0)), Value(3.0)}; invoke(t221470, NM(350), SITE(140140), t221471, uint32_t(2)); }); }))); }); (t221475 * num(({ const Value t221473 = e_86637; ({ const Value t221474[] = {TX(1708)}; invoke(t221473, NM(6), SITE(140141), t221474, uint32_t(1)); }); }))); }); (t221476 * double(less(get(e_86637, NM(155), SITE(140142)), Value(1700.0), 0))); }));
}
// function 133735
Value w15272(const Call& c) { Globals& G = *now_; (void)c;     Value e_86641 = c[0]; 
return Value(({ double t221515 = ({ double t221512 = ({ Value t221509 = ({ const Value t221506[] = {get(e_86641, NM(70), SITE(140158)), Value(25.0), Value(31.0)}; call(G.up4_4003, undefined, t221506, uint32_t(3)); }); (num(t221509) * num(({ const Value t221507 = e_86641; ({ const Value t221508[] = {Value(15.0), Value(28.0)}; invoke(t221507, NM(350), SITE(140159), t221508, uint32_t(2)); }); }))); }); (t221512 * num(({ const Value t221510 = e_86641; ({ const Value t221511[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t221510, NM(368), SITE(140160), t221511, uint32_t(3)); }); }))); }); (t221515 * num(({ const Value t221513 = e_86641; ({ const Value t221514[] = {TX(77), TX(1760), TX(1708)}; invoke(t221513, NM(6), SITE(140161), t221514, uint32_t(3)); }); }))); }));
}
// set 134474
Value w15382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222894 = c[0]; if (t222894.undef()) t222894 = Value(object()); const Value t222895 = t222894; needObject(t222895); Value music_87001 = get(t222895, NM(2190), SITE(141432)); Value world_87002 = get(t222895, NM(90), SITE(141433)); Value mic_87003 = get(t222895, NM(692), SITE(141434)); Value volume_87004 = get(t222895, NM(2188), SITE(141435)); 
if (!looseEqual(music_87001, null)) {
(void)({ const Value t222897 = ({ const Value t222896[] = {Value(num(music_87001)), Value(0.0), Value(2.0)}; call(G.lim5_4015, undefined, t222896, uint32_t(3)); }); set(self, NM(2190), t222897, SITE(141436)); t222897; });
}
if (!looseEqual(world_87002, null)) {
(void)({ const Value t222899 = ({ const Value t222898[] = {Value(num(world_87002)), Value(0.0), Value(1.6)}; call(G.lim5_4015, undefined, t222898, uint32_t(3)); }); set(self, NM(90), t222899, SITE(141437)); t222899; });
}
if (!looseEqual(volume_87004, null)) {
(void)({ const Value t222901 = ({ const Value t222900[] = {Value(num(volume_87004)), Value(0.0), Value(1.6)}; call(G.lim5_4015, undefined, t222900, uint32_t(3)); }); set(self, NM(2188), t222901, SITE(141438)); t222901; });
}
if (!looseEqual(mic_87003, null)) {
(void)({ const double t222902 = double(i32(num(mic_87003)) | i32(0.0)); set(self, NM(692), Value(t222902), SITE(141439)); t222902; });
}
if (!truthy(get(self, NM(2190), SITE(141440)))) {
(void)({ const Value t222903 = self; ({ const Value t222904[] = {Value(0.2)}; invoke(t222903, NM(3466), SITE(141441), t222904, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(90), SITE(141442)))) {
{
for (Walk t222905(({ Arr* t222906 = array(1); spread(t222906, get(self, NM(1323), SITE(141443))); Value{t222906}; })); t222905.next();) { Value v_87005 = t222905.now();
(void)({ const Value t222907 = self; ({ const Value t222908[] = {v_87005, Value(0.15)}; invoke(t222907, NM(881), SITE(141444), t222908, uint32_t(2)); }); });
}
(void)({ const Value t222909 = Value(array()); set(self, NM(418), t222909, SITE(141445)); t222909; });
}
}
return undefined;
}
// function 136634
Value w15616(const Call& c) { (void)c;   const Value now3_87957 = c.fn->held_()[0];  Value n3_87985 = c[0]; 
return ({ const Value t226055 = now3_87957; ({ const Value t226056[] = {Value(function(w15617, "", 2, {n3_87985}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t226055, NM(473), SITE(144335), t226056, uint32_t(2)); }); });
}
// tube7 136794
Value f15623(Value way2_88063, double r4_88064, Value x_88047, Value k_88049) { Globals& G = *now_; 
(void)({ const Value t226251 = TX(70); set(x_88047, NM(130), t226251, SITE(144514)); t226251; });
(void)({ const Value t226252 = TX(70); set(x_88047, NM(129), t226252, SITE(144515)); t226252; });
for (Walk t226253(listed({listed({G.INK8_4055, Value(r4_88064)}), listed({TX(13675), Value((r4_88064 - 1.8))}), listed({TX(13676), Value((r4_88064 * 0.3))})})); t226253.next();) { const Value t226254 = listOf(t226253.now()); Value c2_88065 = element(t226254, 0.0); Value l_88066 = element(t226254, 1.0);
{
(void)({ const Value t226255 = c2_88065; set(x_88047, NM(131), t226255, SITE(144516)); t226255; });
(void)({ const Value t226256 = l_88066; set(x_88047, NM(135), t226256, SITE(144517)); t226256; });
(void)call(way2_88063, undefined, nullptr, uint32_t(0));
(void)({ const Value t226257 = x_88047; invoke(t226257, NM(136), SITE(144518), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226258 = TX(647); set(x_88047, NM(130), t226258, SITE(144519)); t226258; });
(void)({ const Value t226259 = TX(13677); set(x_88047, NM(131), t226259, SITE(144520)); t226259; });
(void)({ const double t226260 = (r4_88064 - 2.0); set(x_88047, NM(135), Value(t226260), SITE(144521)); t226260; });
(void)({ const Value t226261 = x_88047; ({ const Value t226262[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_88049))))})}; invoke(t226261, NM(1093), SITE(144522), t226262, uint32_t(1)); }); });
(void)call(way2_88063, undefined, nullptr, uint32_t(0));
(void)({ const Value t226263 = x_88047; invoke(t226263, NM(136), SITE(144523), nullptr, uint32_t(0)); });
(void)({ const Value t226264 = x_88047; ({ const Value t226265[] = {Value(array())}; invoke(t226264, NM(1093), SITE(144524), t226265, uint32_t(1)); }); });
return undefined;
}
// step 138226
Value w15743(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88656 = c[0]; Value dt_88657 = c[1]; 
(void)({ const Value t228097 = self; invoke(t228097, NM(539), SITE(146327), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228101 = ({ const bool t228098 = !truthy(get(self, NM(2235), SITE(146328))); !t228098 ? Value(t228098) : get(self, NM(1441), SITE(146329)); }); !truthy(t228101) ? t228101 : Value(!truthy(({ const Value t228099 = get(self, NM(1441), SITE(146330)); ({ const Value t228100[] = {dt_88657}; invoke(t228099, NM(433), SITE(146331), t228100, uint32_t(1)); }); }))); }))) {
(void)({ const Value t228102 = self; invoke(t228102, NM(2237), SITE(146332), nullptr, uint32_t(0)); });
}
(void)({ const Value t228103 = self; invoke(t228103, NM(425), SITE(146333), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228105 = get(self, NM(361), SITE(146334)); !truthy(t228105) ? t228105 : Value(({ Value t228104 = get(self, NM(2201), SITE(146335)); !equal(t228104, get(self, NM(1), SITE(146336))); })); }))) {
{
(void)({ const Value t228106 = get(self, NM(1), SITE(146337)); set(self, NM(2201), t228106, SITE(146338)); t228106; });
Value n3_88673 = get(self, NM(361), SITE(146339));
(void)({ const Value t228107[] = {({ const Value t228113 = ({ const Value t228112 = element(n3_88673, ({ Value t228109; t228109 = ({ const Value t228111 = get(({ Value t228110 = G.LANDS_2858; element(t228110, get(get(self, NM(150), SITE(146340)), NM(62), SITE(146341))); }), NM(555), SITE(146342)); if (t228111.none()) goto L228108; get(t228111, NM(556), SITE(146343)); }); L228108: t228109; })); truthy(t228112) ? t228112 : element(n3_88673, get(self, NM(1), SITE(146344))); }); truthy(t228113) ? t228113 : get(n3_88673, NM(511), SITE(146345)); })}; call(G.useHorns_591, undefined, t228107, uint32_t(1)); });
}
}
if (looseEqual(get(self, NM(2240), SITE(146346)), null)) {
(void)f1810();
}
Value q2_88658 = ({ const Value t228117 = ({ const Value t228114[] = {Value(({ Value t228116 = get(t_88656, NM(93), SITE(146347)); (num(t228116) - num(({ const Value t228115 = get(self, NM(2240), SITE(146348)); !t228115.none() ? t228115 : get(t_88656, NM(93), SITE(146349)); }))); })), Value(0.0), Value(3.0)}; call(G.clamp25_4106, undefined, t228114, uint32_t(3)); }); truthy(t228117) ? t228117 : Value(0.0); });
(void)({ const Value t228120 = (truthy(({ const Value t228118 = global(NM(1012), SITE(146352)); ({ const Value t228119[] = {get(t_88656, NM(93), SITE(146353))}; invoke(t228118, NM(1227), SITE(146354), t228119, uint32_t(1)); }); })) ? get(t_88656, NM(93), SITE(146350)) : get(self, NM(2240), SITE(146351))); set(self, NM(2240), t228120, SITE(146355)); t228120; });
(void)({ const Value t228121 = self; const Value t228123 = get(t228121, NM(94), SITE(146356)); const Value t228124 = add(t228123, dt_88657); set(t228121, NM(94), t228124, SITE(146357)); t228124; });
Value a2_88659 = get(self, NM(1680), SITE(146358)); Value v_88660 = ({ const Value t228126 = ({ const Value t228125 = get(t_88656, NM(1373), SITE(146359)); !t228125.none() ? t228125 : Value((num(get(t_88656, NM(1739), SITE(146360))) / 3.6)); }); truthy(t228126) ? t228126 : Value(0.0); }); Value i_88661 = ({ const Value t228127 = get(self, NM(3285), SITE(146361)); invoke(t228127, NM(898), SITE(146362), nullptr, uint32_t(0)); });
(void)({ const Value t228128 = self; ({ const Value t228129[] = {v_88660, dt_88657}; invoke(t228128, NM(3078), SITE(146363), t228129, uint32_t(2)); }); });
(void)({ const Value t228130 = self; const Value t228132 = get(t228130, NM(1680), SITE(146364)); const Value t228133 = add(t228132, Value((num(v_88660) * num(q2_88658)))); set(t228130, NM(1680), t228133, SITE(146365)); t228133; });
(void)({ const Value t228134 = self; const Value t228136 = get(t228134, NM(3142), SITE(146366)); const Value t228137 = add(t228136, Value((std::fabs(num(v_88660)) * num(q2_88658)))); set(t228134, NM(3142), t228137, SITE(146367)); t228137; });
if (!equal(get(self, NM(295), SITE(146368)), i_88661)) {
{
(void)({ const Value t228138 = i_88661; set(self, NM(295), t228138, SITE(146369)); t228138; });
(void)({ const Value t228139 = ({ 0.0; undefined; }); set(self, NM(1367), t228139, SITE(146370)); t228139; });
(void)({ const Value t228140 = get(self, NM(2108), SITE(146371)); ({ const Value t228141[] = {i_88661, ({ Obj* t228142 = object(2); copyInto(t228142, ({ const Value t228143 = get(self, NM(3285), SITE(146372)); invoke(t228143, NM(2072), SITE(146373), nullptr, uint32_t(0)); })); t228142->put(NM(1405), null); Value{t228142}; })}; invoke(t228140, NM(2170), SITE(146374), t228141, uint32_t(2)); }); });
}
}
(void)({ const Value t228144 = get(self, NM(2108), SITE(146375)); ({ const Value t228145[] = {t_88656, dt_88657, get(self, NM(1680), SITE(146376))}; invoke(t228144, NM(370), SITE(146377), t228145, uint32_t(3)); }); });
(void)({ const Value t228146 = self; ({ const Value t228147[] = {t_88656, dt_88657, i_88661}; invoke(t228146, NM(3541), SITE(146378), t228147, uint32_t(3)); }); });
(void)({ const Value t228148 = self; const Value t228150 = get(t228148, NM(513), SITE(146379)); const Value t228151 = add(t228150, Value(((num(({ const Value t228152 = get(t_88656, NM(2366), SITE(146380)); truthy(t228152) ? t228152 : get(t_88656, NM(1739), SITE(146381)); })) / 3.6) * num(q2_88658)))); set(t228148, NM(513), t228151, SITE(146382)); t228151; });
Value rate_88662 = ({ Value t228153 = get(self, NM(90), SITE(146383)); Value t228154 = get(get(self, NM(150), SITE(146384)), NM(455), SITE(146385)); f1823(t228153, t228154, get(self, NM(68), SITE(146386))); });
(void)({ const Value t228156 = ({ const Value t228155[] = {get(self, NM(68), SITE(146387)), rate_88662, dt_88657}; call(G.clock2_526, undefined, t228155, uint32_t(3)); }); set(self, NM(68), t228156, SITE(146388)); t228156; });
(void)({ const Value t228157 = get(self, NM(2107), SITE(146389)); ({ const Value t228158[] = {dt_88657, made(SHAPE(2176), {get(self, NM(1680), SITE(146390)), v_88660, get(self, NM(68), SITE(146391)), rate_88662})}; invoke(t228157, NM(370), SITE(146392), t228158, uint32_t(2)); }); });
Value tank2_88663 = ({ const Value t228159 = get(self, NM(3285), SITE(146393)); invoke(t228159, NM(1938), SITE(146394), nullptr, uint32_t(0)); }); double left_88664 = (num(tank2_88663) - num(get(t_88656, NM(2242), SITE(146395)))); double space2_88665 = Jmax(0.0, Jmin(left_88664, ({ Value t228162 = ({ const Value t228160 = (less(get(self, NM(1970), SITE(146397)), Value(0.0), 1) ? get(self, NM(1314), SITE(146396)) : Value(left_88664)); set(self, NM(1314), t228160, SITE(146398)); t228160; }); (num(t228162) - num(({ const Value t228161 = get(self, NM(1970), SITE(146399)); truthy(t228161) ? t228161 : Value(0.0); }))); })));
if ((left_88664 > 0.6)) {
(void)({ const bool t228163 = false; set(self, NM(3542), Value(t228163), SITE(146400)); t228163; });
} else {
if (((space2_88665 < 0.05) || !less(get(self, NM(1176), SITE(146401)), Value(0.0), 1))) {
(void)({ const bool t228164 = true; set(self, NM(3542), Value(t228164), SITE(146402)); t228164; });
}
}
Value D9_88666 = get(self, NM(850), SITE(146403)); Value booked_88667 = get(D9_88666, NM(335), SITE(146404)); Value inside9_88668 = get(D9_88666, NM(404), SITE(146405)); Value pressed_88669 = ({ const Value t228166 = ({ const Value t228165 = get(self, NM(492), SITE(146406)); truthy(t228165) ? t228165 : get(self, NM(2243), SITE(146407)); }); !truthy(t228166) ? t228166 : Value(!truthy(get(D9_88666, NM(1205), SITE(146408)))); }); Value f3_88670 = ({ const Value t228177 = ({ const Value t228167 = D9_88666; ({ const Value t228168[] = {made(SHAPE(2199), {get(self, NM(1680), SITE(146409)), v_88660, q2_88658, ({ const Value t228169 = get(self, NM(492), SITE(146410)); truthy(t228169) ? t228169 : get(self, NM(2243), SITE(146411)); }), ({ const Value t228170 = get(t_88656, NM(522), SITE(146412)); !t228170.none() ? t228170 : Value(1.0); }), Value((truthy(get(self, NM(3542), SITE(146413))) ? 0.0 : space2_88665)), Value((truthy(({ Value t228172; t228172 = ({ const Value t228174 = get(({ const Value t228173 = get(self, NM(3285), SITE(146414)); invoke(t228173, NM(3543), SITE(146415), nullptr, uint32_t(0)); }), NM(2184), SITE(146416)); if (t228174.none()) goto L228171; get(t228174, NM(850), SITE(146417)); }); L228171: t228172; })) ? 1.0 : 0.0)), Value(less(get(t_88656, NM(2251), SITE(146418)), Value(30.0), 0)), lengthOf(element(G.ART_1119, i_88661), SITE(146419)), ({ const Value t228176 = get(({ const Value t228175[] = {get(self, NM(90), SITE(146420))}; call(G.liveOf_1422, undefined, t228175, uint32_t(1)); }), NM(1370), SITE(146421)); invoke(t228176, NM(947), SITE(146422), nullptr, uint32_t(0)); })})}; invoke(t228167, NM(370), SITE(146423), t228168, uint32_t(1)); }); }); set(self, NM(414), t228177, SITE(146424)); t228177; });
(void)({ a2_88659; undefined; });
(void)({ const Value t228178 = tank2_88663; set(self, NM(1938), t228178, SITE(146425)); t228178; });
(void)({ const double t228180 = (less(get(f3_88670, NM(495), SITE(146427)), Value(0.0), 1) ? 1.8 : Jmax(0.0, (num(({ const Value t228179 = get(self, NM(1176), SITE(146426)); truthy(t228179) ? t228179 : Value(0.0); })) - num(dt_88657)))); set(self, NM(1176), Value(t228180), SITE(146428)); t228180; });
(void)({ const bool t228181 = false; set(self, NM(2243), Value(t228181), SITE(146429)); t228181; });
{
Value g_88674 = ({ const Value t228182 = get(self, NM(3285), SITE(146430)); invoke(t228182, NM(3543), SITE(146431), nullptr, uint32_t(0)); }); Value lead_88675 = ({ const Value t228183[] = {D9_88666, get(({ const Value t228184[] = {get(self, NM(90), SITE(146432))}; call(G.liveOf_1422, undefined, t228184, uint32_t(1)); }), NM(555), SITE(146433)), v_88660}; call(G.keepRight_4075, undefined, t228183, uint32_t(3)); }); Value a__88676 = ({ const Value t228187 = ({ const Value t228186 = self; Value t228185 = get(t228186, NM(3544), SITE(146434)); if (!truthy(t228185)) { t228185 = construct(G.Aid_4090, nullptr, uint32_t(0)); set(t228186, NM(3544), t228185, SITE(146435)); } t228185; }); ({ const Value t228188[] = {(!truthy(get(self, NM(892), SITE(146450))) ? made(SHAPE(2200), {v_88660, q2_88658, D9_88666, lead_88675, Value(less(({ Value t228190; t228190 = ({ const Value t228191 = get(g_88674, NM(2184), SITE(146436)); if (t228191.none()) goto L228189; get(t228191, NM(831), SITE(146437)); }); L228189: t228190; }), Value(0.0), 1)), get(g_88674, NM(1751), SITE(146438)), get(g_88674, NM(510), SITE(146439)), get(get(g_88674, NM(2184), SITE(146440)), NM(204), SITE(146441)), get(t_88656, NM(57), SITE(146442)), get(t_88656, NM(28), SITE(146443)), get(({ const Value t228192 = get(self, NM(3285), SITE(146444)); invoke(t228192, NM(2072), SITE(146445), nullptr, uint32_t(0)); }), NM(1748), SITE(146446)), get(t_88656, NM(1749), SITE(146447)), get(t_88656, NM(2250), SITE(146448)), get(t_88656, NM(2245), SITE(146449))}) : made(SHAPE(2201), {made(SHAPE(2202), {null})}))}; invoke(t228187, NM(370), SITE(146451), t228188, uint32_t(1)); }); });
Value a3_88677 = a__88676;
Value T4_88678 = get(({ const Value t228193[] = {get(self, NM(90), SITE(146452))}; call(G.liveOf_1422, undefined, t228193, uint32_t(1)); }), NM(555), SITE(146453));
(void)({ const bool t228194 = false; set(T4_88678, NM(2564), Value(t228194), SITE(146454)); t228194; });
if (((((!truthy(a3_88677) && equal(({ Value t228196; t228196 = ({ const Value t228197 = get(g_88674, NM(2184), SITE(146455)); if (t228197.none()) goto L228195; get(t228197, NM(831), SITE(146456)); }); L228195: t228196; }), Value(0.0))) && !truthy(get(self, NM(892), SITE(146457)))) && !truthy(get(D9_88666, NM(335), SITE(146458)))) && !truthy(get(D9_88666, NM(404), SITE(146459))))) {
{
Value e_88679 = ({ const Value t228200 = ({ const Value t228199 = self; Value t228198 = get(t228199, NM(3545), SITE(146460)); if (!truthy(t228198)) { t228198 = construct(G.Ease_4091, nullptr, uint32_t(0)); set(t228199, NM(3545), t228198, SITE(146461)); } t228198; }); ({ const Value t228201[] = {made(SHAPE(2203), {v_88660, q2_88658, (truthy(({ const bool t228204 = less(v_88660, Value(0.5), 1); t228204 ? Value(t228204) : get(get(self, NM(3545), SITE(146464)), NM(171), SITE(146465)); })) ? ({ const Value t228202 = T4_88678; ({ const Value t228203[] = {get(self, NM(1680), SITE(146462))}; invoke(t228202, NM(3546), SITE(146463), t228203, uint32_t(1)); }); }) : null), get(g_88674, NM(1751), SITE(146466)), get(g_88674, NM(510), SITE(146467)), get(t_88656, NM(2245), SITE(146468)), get(get(g_88674, NM(2184), SITE(146469)), NM(204), SITE(146470)), get(t_88656, NM(57), SITE(146471)), get(t_88656, NM(28), SITE(146472)), get(({ const Value t228205 = get(self, NM(3285), SITE(146473)); invoke(t228205, NM(2072), SITE(146474), nullptr, uint32_t(0)); }), NM(1748), SITE(146475)), get(t_88656, NM(1749), SITE(146476)), get(t_88656, NM(2250), SITE(146477))})}; invoke(t228200, NM(370), SITE(146478), t228201, uint32_t(1)); }); });
(void)({ const bool t228206 = !!truthy(e_88679); set(T4_88678, NM(2564), Value(t228206), SITE(146479)); t228206; });
(void)(a3_88677 = e_88679);
}
}
(void)({ const Value t228207 = a3_88677; set(self, NM(3547), t228207, SITE(146480)); t228207; });
(void)({ Value t228209; t228209 = ({ const Value t228210 = get(self, NM(3285), SITE(146481)); const Value t228211 = get(t228210, NM(3547), SITE(146482)); if (t228211.none()) goto L228208; ({ const Value t228212[] = {a3_88677}; call(t228211, t228210, t228212, uint32_t(1)); }); }); L228208: t228209; });
}
(void)({ const Value t228213 = self; ({ const Value t228214[] = {t_88656, v_88660, made(SHAPE(2204), {booked_88667, inside9_88668, pressed_88669})}; invoke(t228213, NM(1204), SITE(146483), t228214, uint32_t(3)); }); });
if (less(get(f3_88670, NM(495), SITE(146484)), Value(0.0), 1)) {
{
(void)({ const Value t228215 = self; const Value t228217 = get(t228215, NM(1970), SITE(146485)); const Value t228218 = add(t228217, get(f3_88670, NM(495), SITE(146486))); set(t228215, NM(1970), t228218, SITE(146487)); t228218; });
(void)({ const Value t228221 = ({ Value t228220 = ({ const Value t228219 = get(self, NM(3550), SITE(146488)); truthy(t228219) ? t228219 : Value(0.0); }); add(t228220, get(f3_88670, NM(495), SITE(146489))); }); set(self, NM(3550), t228221, SITE(146490)); t228221; });
if (less(get(self, NM(3550), SITE(146491)), Value(0.15), 1)) {
{
(void)({ const Value t228222 = get(self, NM(3285), SITE(146492)); ({ const Value t228223[] = {TX(17), made(SHAPE(964), {get(self, NM(3550), SITE(146493))})}; invoke(t228222, NM(2174), SITE(146494), t228223, uint32_t(2)); }); });
(void)({ const double t228224 = 0.0; set(self, NM(3550), Value(t228224), SITE(146495)); t228224; });
}
}
}
} else {
if (((!equal(get(f3_88670, NM(494), SITE(146496)), TX(638)) && !equal(get(f3_88670, NM(494), SITE(146497)), TX(639))) && (equal(get(f3_88670, NM(494), SITE(146498)), TX(189)) || !truthy(get(self, NM(492), SITE(146499)))))) {
(void)({ const double t228225 = 0.0; set(self, NM(1970), Value(t228225), SITE(146500)); t228225; });
}
}
double see3_88671 = (less(v_88660, Value((-0.3)), 0) ? 0.62 : ((((equal(get(f3_88670, NM(494), SITE(146501)), TX(18)) || equal(get(f3_88670, NM(494), SITE(146502)), TX(638))) || equal(get(f3_88670, NM(494), SITE(146503)), TX(639))) || equal(get(f3_88670, NM(494), SITE(146504)), TX(637))) ? 0.44 : 0.34));
(void)({ const Value t228226 = self; const Value t228228 = get(t228226, NM(6), SITE(146505)); const Value t228229 = add(t228228, Value(({ double t228230 = (see3_88671 - num(get(self, NM(6), SITE(146506)))); (t228230 * (1.0 - std::exp(((-num(dt_88657)) * 1.1)))); }))); set(t228226, NM(6), t228229, SITE(146507)); t228229; });
{
Value A3_88680 = element(G.ART_1119, i_88661); Value w_88681 = ({ const Value t228231 = get(get(self, NM(81), SITE(146508)), NM(32), SITE(146509)); truthy(t228231) ? t228231 : Value(440.0); });
(void)({ const Value t228232 = dt_88657; set(self, NM(3551), t228232, SITE(146510)); t228232; });
(void)({ const Value t228233 = get(self, NM(1302), SITE(146511)); ({ const Value t228234[] = {t_88656, dt_88657, made(SHAPE(2205), {get(self, NM(6), SITE(146512)), Value(Jmin(0.25, ((num(lengthOf(A3_88680, SITE(146513))) * 7.0) / num(w_88681)))), Value((Jmin(0.3, ((num(lengthOf(A3_88680, SITE(146514))) * 7.0) / num(w_88681))) + 0.04)), get(element(get(A3_88680, NM(552), SITE(146515)), 0.0), NM(97), SITE(146516)), get(self, NM(19), SITE(146517)), get(self, NM(257), SITE(146518)), ({ Value t228236; t228236 = ({ const Value t228237 = get(self, NM(1863), SITE(146519)); if (t228237.none()) goto L228235; get(t228237, NM(2078), SITE(146520)); }); L228235: t228236; })})}; invoke(t228233, NM(370), SITE(146521), t228234, uint32_t(3)); }); });
(void)({ Value t228243 = get(self, NM(2108), SITE(146524)); ({ const Value t228242 = ({ const Value t228241 = ({ Value t228239; t228239 = ({ const Value t228240 = get(self, NM(1863), SITE(146522)); if (t228240.none()) goto L228238; get(t228240, NM(607), SITE(146523)); }); L228238: t228239; }); truthy(t228241) ? t228241 : Value(0.0); }); set(t228243, NM(3242), t228242, SITE(146525)); t228242; }); });
}
Value live3_88672 = ({ const Value t228244[] = {get(self, NM(90), SITE(146526))}; call(G.liveOf_1422, undefined, t228244, uint32_t(1)); });
if (({ Value t228245 = get(get(live3_88672, NM(839), SITE(146527)), NM(2651), SITE(146528)); !equal(t228245, get(self, NM(3552), SITE(146529))); })) {
{
(void)({ Value t228249 = get(live3_88672, NM(839), SITE(146533)); ({ const Value t228248 = ({ const Value t228246 = get(get(self, NM(3285), SITE(146530)), NM(1479), SITE(146531)); ({ const Value t228247[] = {TX(13609), Value(object())}; invoke(t228246, NM(147), SITE(146532), t228247, uint32_t(2)); }); }); set(t228249, NM(1784), t228248, SITE(146534)); t228248; }); });
(void)({ Value t228253 = get(live3_88672, NM(839), SITE(146537)); ({ const Value t228252 = ({ const Value t228251 = self; Value t228250 = get(t228251, NM(3552), SITE(146535)); if (!truthy(t228250)) { t228250 = Value(function(w15744, "", 1, {self}, 2)); set(t228251, NM(3552), t228250, SITE(146536)); } t228250; }); set(t228253, NM(2651), t228252, SITE(146538)); t228252; }); });
}
}
(void)({ const Value t228254 = get(live3_88672, NM(839), SITE(146539)); set(self, NM(839), t228254, SITE(146540)); t228254; });
for (Walk t228255(listed({get(get(live3_88672, NM(555), SITE(146541)), NM(1299), SITE(146542)), get(get(live3_88672, NM(465), SITE(146543)), NM(1299), SITE(146544)), get(live3_88672, NM(1299), SITE(146545))})); t228255.next();) { Value l_88683 = t228255.now();
while (truthy(lengthOf(l_88683, SITE(146546)))) {
(void)({ const Value t228256 = get(self, NM(1299), SITE(146547)); ({ const Value t228257[] = {({ const Value t228258 = l_88683; invoke(t228258, NM(200), SITE(146548), nullptr, uint32_t(0)); })}; invoke(t228256, NM(5), SITE(146549), t228257, uint32_t(1)); }); });
}
}
while (less(lengthOf(get(self, NM(1299), SITE(146550)), SITE(146551)), Value(40.0), 1)) {
(void)({ const Value t228259 = get(self, NM(1299), SITE(146552)); invoke(t228259, NM(200), SITE(146553), nullptr, uint32_t(0)); });
}
(void)({ const Value t228260 = get(get(live3_88672, NM(555), SITE(146554)), NM(173), SITE(146555)); set(self, NM(173), t228260, SITE(146556)); t228260; });
if ((Jmod(({ const Value t228261 = self; const double t228263 = num(get(t228261, NM(86), SITE(146557))); const double t228264 = (t228263 + 1.0); set(t228261, NM(86), Value(t228264), SITE(146558)); t228263; }), 3.0) == 0.0)) {
{
Value c2_88684 = ({ const Value t228267 = ({ const Value t228265 = get(self, NM(90), SITE(146559)); ({ const Value t228266[] = {get(self, NM(1680), SITE(146560)), get(self, NM(68), SITE(146561))}; invoke(t228265, NM(370), SITE(146562), t228266, uint32_t(2)); }); }); set(self, NM(91), t228267, SITE(146563)); t228267; });
(void)({ const Value t228268 = get(self, NM(3285), SITE(146564)); ({ const Value t228269[] = {TX(2610), made(SHAPE(2206), {element(c2_88684, 0.0), element(c2_88684, 1.0), element(c2_88684, 2.0), element(c2_88684, 3.0), element(c2_88684, 4.0)})}; invoke(t228268, NM(2174), SITE(146565), t228269, uint32_t(2)); }); });
{
Value e_88685 = ({ Value t228270 = get(self, NM(90), SITE(146566)); f4249(t228270, get(self, NM(1680), SITE(146567))); }); Value o_88686 = ({ const Value t228272 = self; Value t228271 = get(t228272, NM(175), SITE(146568)); if (!truthy(t228271)) { t228271 = Value(array()); set(t228272, NM(175), t228271, SITE(146569)); } t228271; });
if (truthy(({ const bool t228275 = (Jmod(num(get(self, NM(86), SITE(146570))), 60.0) == 1.0); t228275 ? Value(t228275) : ({ const Value t228273 = e_88685; ({ const Value t228274[] = {Value(function(w15745, "", 2, {o_88686}, 2))}; invoke(t228273, NM(8), SITE(146571), t228274, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t228276 = e_88685; set(self, NM(175), t228276, SITE(146572)); t228276; });
(void)({ const Value t228277 = get(self, NM(3285), SITE(146573)); ({ const Value t228278[] = {TX(13708), made(SHAPE(2207), {element(e_88685, 0.0), element(e_88685, 1.0), element(e_88685, 2.0), element(e_88685, 3.0)})}; invoke(t228277, NM(2174), SITE(146574), t228278, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146575))), 600.0) == 1.0)) {
(void)({ const Value t228279 = self; invoke(t228279, NM(1223), SITE(146576), nullptr, uint32_t(0)); });
}
}
}
if ((Jmod(num(get(self, NM(86), SITE(146577))), 6.0) == 1.0)) {
(void)({ const Value t228280 = get(self, NM(2107), SITE(146578)); ({ const Value t228281[] = {Value(function(w15746, "", 2, {self}, 2)), made(SHAPE(2208), {Value((truthy(({ const Value t228282 = regex(TX(13709), ""); ({ const Value t228283[] = {get(f3_88670, NM(494), SITE(146579))}; invoke(t228282, NM(186), SITE(146580), t228283, uint32_t(1)); }); })) ? 0.85 : 0.0)), Value(equal(get(({ const Value t228284 = get(self, NM(3285), SITE(146581)); invoke(t228284, NM(3543), SITE(146582), nullptr, uint32_t(0)); }), NM(395), SITE(146583)), Value(0.0)))})}; invoke(t228280, NM(1980), SITE(146584), t228281, uint32_t(2)); }); });
}
(void)({ const Value t228285 = self; invoke(t228285, NM(54), SITE(146585), nullptr, uint32_t(0)); });
return undefined;
}
// shownPace 140598
Value w15986(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89331 = c[0]; Value i_89332 = c[1]; Value dist_89333 = c[2]; 
Value t_89334 = element(get(s2_89331, NM(295), SITE(148195)), i_89332);
return (truthy(t_89334) ? Value(({ double t229977 = (num(t_89334) * num(element(get(element(G.T3_4166, i_89332), NM(1774), SITE(148196)), dist_89333))); (t229977 / num(element(get(element(G.T3_4166, i_89332), NM(1774), SITE(148197)), 2.0))); })) : null);
}
// function 140690
Value w16000(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89357 = c.fn->held_()[0];  Value c3_89359 = c[0]; 
return ({ const Value t230012 = ({ const Value t230011[] = {s2_89357, c3_89359}; call(G.fit_4299, undefined, t230011, uint32_t(2)); }); !truthy(t230012) ? t230012 : Value((f4395(c3_89359) > 1200.0)); });
}
// fit 140693
Value w16001(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89360 = c[0]; Value c2_89361 = c[1]; 
return ({ const Value t230015 = ({ const Value t230014 = ({ const Value t230013[] = {s2_89360, c2_89361}; call(G.ready5_4241, undefined, t230013, uint32_t(2)); }); !truthy(t230014) ? t230014 : Value(!truthy(get(c2_89361, NM(1818), SITE(148222)))); }); !truthy(t230015) ? t230015 : Value(!truthy(get(c2_89361, NM(1955), SITE(148223)))); });
}
// ok 140712
Value w16051(const Call& c) { (void)c;     Value s2_89388 = c[0]; 
return ({ const Value t230055 = get(s2_89388, NM(1363), SITE(148262)); ({ const Value t230056[] = {Value(function(w16052, "", 1, {s2_89388}, 2))}; invoke(t230055, NM(8), SITE(148263), t230056, uint32_t(1)); }); });
}
// ok 140720
Value w16073(const Call& c) { (void)c;      
return Value(true);
}
// function 140861
Value w16089(const Call& c) { (void)c;   const Value id_89429 = c.fn->held_()[0];  Value x_89431 = c[0]; 
return Value(({ Value t230147 = get(x_89431, NM(1), SITE(148339)); equal(t230147, Value(num(id_89429))); }));
}
// function 141301
Value w16141(const Call& c) { (void)c;     Value l_89607 = c[0]; 
return Value(equal(get(l_89607, NM(755), SITE(148992)), Value(2.0)));
}
// tyrePrice 141604
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value i_89685 = c[0]; Value k_89686 = c[1]; Value wide4_89687 = c[2]; 
return ({ const Value t231232[] = {Value(({ double t231236 = ({ double t231235 = ({ Value t231233 = get(element(G.CARS3_4161, i_89685), NM(716), SITE(149155)); (num(t231233) * num(get(element(G.TYRES2_4175, k_89686), NM(452), SITE(149156)))); }); (t231235 / num(get(({ Value t231234 = G.TYRES2_4175; element(t231234, get(element(G.CARS3_4161, i_89685), NM(1115), SITE(149157))); }), NM(452), SITE(149158)))); }); (t231236 * (truthy(wide4_89687) ? 1.2 : 1.0)); }))}; call(G.round52_4151, undefined, t231232, uint32_t(1)); });
}
// partsText 141724
Value w16193(const Call& c) { Globals& G = *now_; (void)c;     Value l_89719 = c[0]; 
return (less(lengthOf(l_89719, SITE(149219)), Value(1.0), 1) ? ({ const Value t231291[] = {({ const Value t231294 = ({ const Value t231292 = l_89719; ({ const Value t231293[] = {Value(function(w16194, "", 1, {}, 2))}; invoke(t231292, NM(41), SITE(149217), t231293, uint32_t(1)); }); }); ({ const Value t231295[] = {TX(2680)}; invoke(t231294, NM(42), SITE(149218), t231295, uint32_t(1)); }); })}; call(G.cap2_4214, undefined, t231291, uint32_t(1)); }) : TX(26));
}
// function 142733
Value w16287(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89926 = c[0]; 
return ({ const Value t232041[] = {c3_89926}; call(G.winterCar_4347, undefined, t232041, uint32_t(1)); });
}
// function 142752
Value w16303(const Call& c) { (void)c;     Value x_89955 = c[0]; 
return Value(!truthy(({ const Value t232307 = regex(TX(14421), ""); ({ const Value t232308[] = {get(get(x_89955, NM(524), SITE(150265)), NM(820), SITE(150266))}; invoke(t232307, NM(186), SITE(150267), t232308, uint32_t(1)); }); })));
}
// function 142764
Value w16316(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89935 = c.fn->held_()[0];  Value p_89975 = c[0]; 
return ({ const Value t232342[] = {get(element(G.PARTS2_4312, p_89975), NM(18), SITE(150325)), listed({TX(2290), get(c2_89935, NM(1), SITE(150326)), p_89975}), made(SHAPE(2297), {({ const Value t232343 = element(G.PARTS2_4312, p_89975); ({ const Value t232344[] = {get(c2_89935, NM(78), SITE(150327))}; invoke(t232343, NM(452), SITE(150328), t232344, uint32_t(1)); }); }), get(element(G.PARTS2_4312, p_89975), NM(451), SITE(150329))})}; call(G.ch_4359, undefined, t232342, uint32_t(3)); });
}
// function 142811
Value w16354(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_90035 = c.fn->held_()[0];  Value v_90041 = c[0]; 
return ({ const Value t232604[] = {(less(v_90041, get(get(s2_90035, NM(1851), SITE(150612)), NM(37), SITE(150613)), 3) ? TX(14532) : glue({TX(14533), ({ const Value t232605[] = {v_90041}; call(G.money_4150, undefined, t232605, uint32_t(1)); })})), listed({TX(14534), v_90041}), made(SHAPE(2297), {v_90041, (less(v_90041, get(get(s2_90035, NM(1851), SITE(150614)), NM(37), SITE(150615)), 3) ? TX(14535) : TX(14536))})}; call(G.ch_4359, undefined, t232604, uint32_t(3)); });
}
// function 143710
Value w16452(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90255 = c.fn->held_()[0];  Value p2_90257 = c[0]; 
return ({ const Value t233185[] = {p2_90257, made(SHAPE(2328), {Value((num(get(c2_90255, NM(93), SITE(151382))) * 13.0)), get(c2_90255, NM(93), SITE(151383))})}; call(G.wallfan_3756, undefined, t233185, uint32_t(2)); });
}
// function 144207
Value w16516(const Call& c) { (void)c;     Value c2_90455 = c[0]; 
if (truthy(get(get(c2_90455, NM(81), SITE(151913)), NM(3662), SITE(151914)))) {
return undefined;
}
(void)({ const Value t233724 = c2_90455; ({ const Value t233725[] = {TX(891), Value(function(w16517, "", 1, {c2_90455}, 2))}; invoke(t233724, NM(2073), SITE(151915), t233725, uint32_t(2)); }); });
return undefined;
}
// DECK 144357
Value w16552(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4452);
}
// things 144385
Value w16580(const Call& c) { Globals& G = *now_; (void)c;      
return G.things16_4492;
}
// S16 144392
Value w16583(const Call& c) { Globals& G = *now_; (void)c;     Value t_90530 = c[0]; Value a2_90531 = c[1]; Value b_90532 = c[2]; 
return ({ const Value t233855[] = {Value(({ double t233856 = (num(t_90530) - num(a2_90531)); (t233856 / (num(b_90532) - num(a2_90531))); }))}; call(G.ease14_4428, undefined, t233855, uint32_t(1)); });
}
// wood3 144406
Value w16590(const Call& c) { (void)c;     Value p_90549 = c[0]; Value y_90550 = c[1]; 
return ({ const Value t233869 = p_90549; ({ const Value t233870[] = {Value((-0.1)), y_90550, Value(0.14), Value(0.035), TX(3765)}; invoke(t233869, NM(97), SITE(152064), t233870, uint32_t(5)); }); });
}
// function 145025
Value w16629(const Call& c) { (void)c;   const Value c2_90680 = c.fn->held_()[0]; const Value near11_90676 = c.fn->held_()[1]; const Value R3_90681 = c.fn->held_()[2]; const double deck3_90679 = num(c.fn->held_()[3]);  Value p_90682 = c[0]; 
return ({ const Value t234264 = p_90682; ({ const Value t234265[] = {c2_90680, Value(0.0), Value(function(w16630, "", 1, {near11_90676, R3_90681, Value(deck3_90679)}, 2))}; invoke(t234264, NM(404), SITE(152269), t234265, uint32_t(3)); }); });
}
// lidAt 145242
Value w16676(const Call& c) { (void)c;     Value shop2_90804 = c[0]; Value x_90805 = c[1]; 
Value L2_90806 = get(get(get(shop2_90804, NM(898), SITE(152510)), NM(1153), SITE(152511)), NM(841), SITE(152512)); Value q2_90807 = ({ const Value t234557 = L2_90806; !truthy(t234557) ? t234557 : (truthy(get(get(shop2_90804, NM(398), SITE(152515)), NM(525), SITE(152516))) ? get(L2_90806, NM(742), SITE(152513)) : get(L2_90806, NM(1696), SITE(152514))); });
Value y_90808 = Value(0.0); double r_90809 = 0.0;
if (truthy(q2_90807)) {
{ double n3_90810 = 1.0;
for (; ({ double t234559 = n3_90810; less(Value(t234559), lengthOf(q2_90807, SITE(152517)), 0); }); (n3_90810 = (n3_90810 + 1.0))) {
{
const Value t234560 = listOf(element(q2_90807, (n3_90810 - 1.0))); Value a2_90811 = element(t234560, 0.0); Value b_90812 = element(t234560, 1.0); const Value t234561 = listOf(element(q2_90807, n3_90810)); Value c2_90813 = element(t234561, 0.0); Value d_90814 = element(t234561, 1.0);
if ((((std::fabs((num(c2_90813) - num(a2_90811))) > 0.01) && less(x_90805, Value(Jmin(num(a2_90811), num(c2_90813))), 3)) && less(x_90805, Value(Jmax(num(a2_90811), num(c2_90813))), 2))) {
{
Value v_90815 = add(b_90812, Value(({ double t234563 = ({ double t234562 = (num(d_90814) - num(b_90812)); (t234562 * (num(x_90805) - num(a2_90811))); }); (t234563 / (num(c2_90813) - num(a2_90811))); })));
if (less(v_90815, y_90808, 1)) {
{
(void)(y_90808 = v_90815);
(void)(r_90809 = std::atan(({ double t234564 = (num(d_90814) - num(b_90812)); (t234564 / (num(c2_90813) - num(a2_90811))); })));
}
}
}
}
}
} }
}
return (less(y_90808, Value(0.3), 1) ? listed({y_90808, Value(r_90809)}) : null);
}
// answer 145271
Value w16682(const Call& c) { (void)c;     Value shop2_90837 = c[0]; Value id_90838 = c[1]; Value n3_90839 = c[2]; Value S37_90840 = c[3]; 
if ((equal(id_90838, TX(891)) || equal(id_90838, TX(3663)))) {
{
(void)({ const Value t234619[] = {TX(6246)}; call(S37_90840, undefined, t234619, uint32_t(1)); });
if ((equal(n3_90839, Value(3.0)) && !truthy(get(shop2_90837, NM(1904), SITE(152586))))) {
(void)({ const Value t234620 = shop2_90837; ({ const Value t234621[] = {TX(2709), TX(14760), Value(0.6)}; invoke(t234620, NM(3677), SITE(152587), t234621, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90838, TX(3656))) {
{
(void)({ const Value t234622[] = {TX(4123), Value((-6.0))}; call(S37_90840, undefined, t234622, uint32_t(2)); });
if ((!truthy(get(shop2_90837, NM(1904), SITE(152588))) && equal(n3_90839, Value(1.0)))) {
(void)({ const Value t234623 = shop2_90837; ({ const Value t234624[] = {TX(2709), TX(14761), Value(0.5)}; invoke(t234623, NM(3677), SITE(152589), t234624, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_90838, TX(3660))) {
{
(void)({ const Value t234625[] = {TX(3650), Value((-8.0))}; call(S37_90840, undefined, t234625, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_90838, TX(3661))) {
{
(void)({ const Value t234626[] = {TX(1113), Value((-6.0))}; call(S37_90840, undefined, t234626, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_90838, TX(3659)) || equal(id_90838, TX(3657)))) {
{
(void)({ const Value t234627[] = {TX(14762)}; call(S37_90840, undefined, t234627, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t234628 = id_90838; ({ const Value t234629[] = {TX(1318)}; invoke(t234628, NM(325), SITE(152590), t234629, uint32_t(1)); }); }))) {
{
(void)({ const Value t234630[] = {TX(283)}; call(S37_90840, undefined, t234630, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 145516
Value w16727(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90940 = c[0]; 
const Value t234875 = c2_90940; needObject(t234875); Value P14_90941 = get(t234875, NM(601), SITE(152756)); Value w_90942 = ({ const Value t234876[] = {TX(2709), get(P14_90941, NM(420), SITE(152757))}; construct(G.Way2_4423, t234876, uint32_t(2)); });
(void)({ const Value t234885 = ({ const Value t234883 = ({ const Value t234881 = ({ const Value t234879 = ({ const Value t234877 = w_90942; ({ const Value t234878[] = {Value(1.0)}; invoke(t234877, NM(613), SITE(152758), t234878, uint32_t(1)); }); }); ({ const Value t234880[] = {TX(48), Value(3.4), made(SHAPE(2351), {made(SHAPE(1235), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3651)})}; invoke(t234879, NM(890), SITE(152759), t234880, uint32_t(3)); }); }); ({ const Value t234882[] = {TX(4078), Value(2.4), made(SHAPE(795), {made(SHAPE(2352), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t234881, NM(890), SITE(152760), t234882, uint32_t(3)); }); }); ({ const Value t234884[] = {TX(797), Value(1.6)}; invoke(t234883, NM(890), SITE(152761), t234884, uint32_t(2)); }); }); invoke(t234885, NM(82), SITE(152762), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_90942, NM(93), SITE(152763)), listed({listed({Value(4.0), TX(2709), TX(14774)})}), ({ const Value t234886 = G.RING_4501; ({ const Value t234887[] = {Value(function(w16728, "", 1, {}, 2))}; invoke(t234886, NM(41), SITE(152764), t234887, uint32_t(1)); }); }), Value(function(w16729, "at", 1, {w_90942, P14_90941}, 2))});
}
// function 146060
Value w16815(const Call& c) { (void)c;     Value p_91045 = c[0]; 
return ({ const Value t235175 = p_91045; ({ const Value t235176[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(14802), Value(0.0)}; invoke(t235175, NM(586), SITE(153008), t235176, uint32_t(6)); }); });
}
// state2 146138
Value w16830(const Call& c) { (void)c;     Value shop2_91091 = c[0]; Value s2_91092 = c[1]; 
return ({ Obj* t235284 = object(2); t235284->put(NM(26), Value(1.0)); copyInto(t235284, (({ Value t235285 = get(get(shop2_91091, NM(524), SITE(153115)), NM(463), SITE(153116)); !equal(t235285, ({ 0.0; undefined; })); }) ? made(SHAPE(1985), {get(get(shop2_91091, NM(524), SITE(153113)), NM(463), SITE(153114))}) : Value(0.0))); Value{t235284}; });
}
// at 147056
Value w16947(const Call& c) { (void)c;   const Value w_91381 = c.fn->held_()[0];  Value t_91383 = c[0]; 
return made(SHAPE(2348), {({ const Value t236182 = w_91381; ({ const Value t236183[] = {t_91383}; invoke(t236182, NM(6), SITE(153739), t236183, uint32_t(1)); }); })});
}
// function 147102
Value w16968(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147282
Value w16986(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_91474 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_91475 = c[0]; 
(void)({ const Value t236469 = p3_91475; ({ const Value t236470[] = {TX(14960), TX(2480), Value(0.0)}; invoke(t236469, NM(755), SITE(153895), t236470, uint32_t(3)); }); });
(void)({ const Value t236471 = p3_91475; ({ const Value t236472[] = {TX(14961), ({ Value t236473 = listed({TX(3854), TX(204), TX(3865), TX(2401), TX(2508), TX(3855), TX(3564)}); element(t236473, n3_91474->v); }), G.INK14_4581, Value(0.006)}; invoke(t236471, NM(755), SITE(153896), t236472, uint32_t(4)); }); });
(void)({ const Value t236474 = p3_91475; ({ const Value t236475[] = {TX(14962), (equal(n3_91474->v, Value(4.0)) ? TX(14963) : TX(2494)), Value(0.0)}; invoke(t236474, NM(755), SITE(153897), t236475, uint32_t(3)); }); });
(void)({ const Value t236476 = p3_91475; ({ const Value t236477[] = {listed({listed({Value((-0.04)), Value(0.045)}), listed({Value(0.0), Value(0.1)})}), TX(4220), Value(0.008)}; invoke(t236476, NM(156), SITE(153898), t236477, uint32_t(3)); }); });
if (equal(n3_91474->v, Value(4.0))) {
(void)({ const Value t236478 = p3_91475; ({ const Value t236479[] = {listed({listed({Value((-0.06)), Value(0.1)}), listed({Value((-0.01)), Value(0.07)}), listed({Value(0.02), Value(0.08)}), listed({Value(0.055), Value(0.04)})}), TX(319), Value(0.004)}; invoke(t236478, NM(156), SITE(153899), t236479, uint32_t(3)); }); });
}
return undefined;
}
// at 149220
Value w17166(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91957 = c.fn->held_()[0]; const Value x02_91955 = c.fn->held_()[1]; const Value x12_91956 = c.fn->held_()[2];  Value t_91958 = c[0]; 
bool back4_91959 = less(t_91958, Value((num(get(w_91957, NM(93), SITE(154548))) - 3.4)), 1); Value u_91960 = (back4_91959 ? Value((1.0 - num(({ const Value t237504[] = {Value((((num(t_91958) - num(get(w_91957, NM(93), SITE(154549)))) + 3.4) / 1.2))}; call(G.clamp40_4663, undefined, t237504, uint32_t(1)); })))) : ({ const Value t237505[] = {Value(((num(t_91958) - 0.8) / 1.2))}; call(G.clamp40_4663, undefined, t237505, uint32_t(1)); })); Value x_91961 = ({ const Value t237506[] = {add(x02_91955, Value(0.2)), x12_91956, u_91960}; call(G.mix28_4664, undefined, t237506, uint32_t(3)); }); bool sit2_91962 = (!back4_91959 && less(t_91958, Value(2.0), 1));
return made(SHAPE(2391), {({ const Value t237507 = w_91957; ({ const Value t237508[] = {t_91958}; invoke(t237507, NM(6), SITE(154550), t237508, uint32_t(1)); }); }), made(SHAPE(2392), {Value(1.0)}), listed({Value(function(w17167, "", 1, {x_91961, t_91958, Value(sit2_91962), u_91960, Value(back4_91959)}, 2))})});
}
// function 149228
Value w17169(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91965 = c[0]; 
const Value t237514 = c2_91965; needObject(t237514); Value P14_91966 = get(t237514, NM(601), SITE(154553)); Value near11_91967 = add(get(P14_91966, NM(420), SITE(154554)), Value(1.0)); Value w_91968 = ({ const Value t237515[] = {get(c2_91965, NM(878), SITE(154555)), Value((num(get(P14_91966, NM(37), SITE(154556))) - 0.4))}; construct(G.Way2_4423, t237515, uint32_t(2)); }); Value h4_91969 = ({ const Value t237516[] = {TX(2708), get(P14_91966, NM(420), SITE(154557))}; construct(G.Way2_4423, t237516, uint32_t(2)); });
(void)({ const Value t237519 = ({ const Value t237517 = w_91968; ({ const Value t237518[] = {Value((num(get(P14_91966, NM(420), SITE(154558))) - 0.78)), Value(1.3)}; invoke(t237517, NM(886), SITE(154559), t237518, uint32_t(2)); }); }); ({ const Value t237520[] = {Value(1.0)}; invoke(t237519, NM(613), SITE(154560), t237520, uint32_t(1)); }); });
Value t_91970 = get(w_91968, NM(93), SITE(154561));
(void)({ const Value t237529 = ({ const Value t237527 = ({ const Value t237525 = ({ const Value t237523 = ({ const Value t237521 = w_91968; ({ const Value t237522[] = {TX(45), Value(3.2)}; invoke(t237521, NM(890), SITE(154562), t237522, uint32_t(2)); }); }); ({ const Value t237524[] = {TX(728), Value(3.0)}; invoke(t237523, NM(890), SITE(154563), t237524, uint32_t(2)); }); }); ({ const Value t237526[] = {TX(773), Value(1.6)}; invoke(t237525, NM(890), SITE(154564), t237526, uint32_t(2)); }); }); ({ const Value t237528[] = {Value((num(get(P14_91966, NM(37), SITE(154565))) - 0.5)), Value(1.3)}; invoke(t237527, NM(886), SITE(154566), t237528, uint32_t(2)); }); }); ({ const Value t237530[] = {Value(1.0)}; invoke(t237529, NM(82), SITE(154567), t237530, uint32_t(1)); }); });
(void)({ const Value t237539 = ({ const Value t237537 = ({ const Value t237535 = ({ const Value t237533 = ({ const Value t237531 = h4_91969; ({ const Value t237532[] = {Value((num(t_91970) - 0.4))}; invoke(t237531, NM(903), SITE(154568), t237532, uint32_t(1)); }); }); ({ const Value t237534[] = {Value((-1.0))}; invoke(t237533, NM(613), SITE(154569), t237534, uint32_t(1)); }); }); ({ const Value t237536[] = {TX(922), Value(6.0)}; invoke(t237535, NM(890), SITE(154570), t237536, uint32_t(2)); }); }); ({ const Value t237538[] = {TX(969), Value(2.0)}; invoke(t237537, NM(890), SITE(154571), t237538, uint32_t(2)); }); }); invoke(t237539, NM(82), SITE(154572), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {add(({ const Value t237540[] = {w_91968, h4_91969}; call(G.long_4670, undefined, t237540, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_91970, Value(0.2)), TX(3063), TX(15075)}), listed({add(t_91970, Value(4.2)), TX(2708), TX(15075)})}), Value(array()), Value(function(w17170, "at", 1, {h4_91969, w_91968}, 2))});
}
// function 149288
Value w17189(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92022 = c[0]; 
const Value t237652 = c2_92022; needObject(t237652); Value P14_92023 = get(t237652, NM(601), SITE(154678)); double x_92024 = (num(element(get(P14_92023, NM(218), SITE(154679)), 0.0)) - 0.25); Value w_92025 = ({ const Value t237653[] = {TX(2708), get(P14_92023, NM(420), SITE(154680)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t237653, uint32_t(3)); });
(void)({ const Value t237656 = ({ const Value t237654 = w_92025; ({ const Value t237655[] = {Value(x_92024), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237654, NM(886), SITE(154681), t237655, uint32_t(3)); }); }); ({ const Value t237657[] = {Value(1.0)}; invoke(t237656, NM(613), SITE(154682), t237657, uint32_t(1)); }); });
Value t0_92026 = get(w_92025, NM(93), SITE(154683));
(void)({ const Value t237664 = ({ const Value t237662 = ({ const Value t237660 = ({ const Value t237658 = w_92025; ({ const Value t237659[] = {TX(771), Value(1.8), made(SHAPE(2399), {Value(1.0)})}; invoke(t237658, NM(890), SITE(154684), t237659, uint32_t(3)); }); }); ({ const Value t237661[] = {TX(743), Value(2.6), made(SHAPE(92), {TX(609)})}; invoke(t237660, NM(890), SITE(154685), t237661, uint32_t(3)); }); }); ({ const Value t237663[] = {get(P14_92023, NM(420), SITE(154686)), Value(1.15), made(SHAPE(92), {TX(609)})}; invoke(t237662, NM(886), SITE(154687), t237663, uint32_t(3)); }); }); invoke(t237664, NM(82), SITE(154688), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92025, NM(93), SITE(154689)), listed({listed({add(t0_92026, Value(2.2)), TX(2708), TX(15082)})}), ({ const Value t237665 = listed({Value(0.462), Value(1.386)}); ({ const Value t237666[] = {Value(function(w17190, "", 1, {t0_92026}, 2))}; invoke(t237665, NM(41), SITE(154690), t237666, uint32_t(1)); }); }), Value(function(w17191, "at", 1, {w_92025, t0_92026, Value(x_92024)}, 2))});
}
// next 150521
Value w17391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t239425 = self; invoke(t239425, NM(1600), SITE(156310), nullptr, uint32_t(0)); }))) {
return TX(15123);
}
if (truthy(({ Value t239427; t239427 = ({ const Value t239428 = get(self, NM(1980), SITE(156311)); if (t239428.none()) goto L239426; get(t239428, NM(1868), SITE(156312)); }); L239426: t239427; }))) {
{
(void)({ const Value t239429 = null; set(self, NM(1980), t239429, SITE(156313)); t239429; });
return TX(15123);
}
}
Value l_92546 = ({ const Value t239431 = ({ const Value t239430 = self; invoke(t239430, NM(1326), SITE(156314), nullptr, uint32_t(0)); }); ({ const Value t239432[] = {Value(function(w17392, "", 2, {}, 2))}; invoke(t239431, NM(21), SITE(156315), t239432, uint32_t(1)); }); }); Value n3_92547 = ({ const Value t239434 = add(({ const Value t239433 = get(self, NM(6), SITE(156316)); !t239433.none() ? t239433 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t239434, SITE(156317)); t239434; });
if (less(n3_92547, lengthOf(l_92546, SITE(156318)), 3)) {
{
(void)({ const double t239435 = (-1.0); set(self, NM(6), Value(t239435), SITE(156319)); t239435; });
(void)({ const Value t239436 = self; invoke(t239436, NM(508), SITE(156320), nullptr, uint32_t(0)); });
return TX(643);
}
}
return ({ const Value t239437 = self; ({ const Value t239438[] = {element(l_92546, n3_92547), Value(9.0)}; invoke(t239437, NM(843), SITE(156321), t239438, uint32_t(2)); }); });
}
// low9 150641
Value f17410(Value f3_92633, Value p_92615, Value X_92616, Value V3_92595, bool marta_92608, Value k_92597) { 
return ({ const Value t239897 = p_92615; ({ const Value t239898[] = {({ const Value t239899[] = {Value(0.0)}; call(X_92616, undefined, t239899, uint32_t(1)); }), Value(({ Value t239900 = get(V3_92595, NM(33), SITE(156760)); (num(t239900) - ((marta_92608 ? 0.13 : 0.2) * num(k_92597))); })), f3_92633}; invoke(t239897, NM(6), SITE(156761), t239898, uint32_t(3)); }); });
}
// function 150692
Value w17421(const Call& c) { (void)c;   const Value G14_92605 = c.fn->held_()[0]; const double up6_92613 = num(c.fn->held_()[1]);  Value p2_92662 = c[0]; 
for (Walk t239917(get(G14_92605, NM(2039), SITE(156774))); t239917.next();) { Value m3_92663 = t239917.now();
(void)({ const Value t239918 = p2_92662; ({ const Value t239919[] = {m3_92663, Value(0.0), Value(function(w17422, "", 1, {Value(up6_92613), G14_92605}, 2))}; invoke(t239918, NM(404), SITE(156775), t239919, uint32_t(3)); }); });
}
return undefined;
}
// function 150801
Value w17433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92719 = c[0]; 
return ({ const Value t240025 = p_92719; ({ const Value t240026[] = {get(get(self, NM(1980), SITE(156911)), NM(1844), SITE(156912)), Value(0.0), Value(0.0), Value(0.085), TX(15146)}; invoke(t240025, NM(93), SITE(156913), t240026, uint32_t(5)); }); });
}
// back 151161
Value w17509(const Call& c) { Globals& G = *now_; (void)c;     Value p_92908 = c[0]; Value P14_92909 = c[1]; Value t_92910 = c[2]; 
(void)({ const Value t240552[] = {p_92908, Value((num(get(P14_92909, NM(99), SITE(157423))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4281), TX(4282)}), Value(0.03)}; call(G.card_4732, undefined, t240552, uint32_t(6)); });
(void)({ const Value t240553[] = {p_92908, Value((num(get(P14_92909, NM(99), SITE(157424))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4281), TX(4282)}), Value((-0.02))}; call(G.card_4732, undefined, t240553, uint32_t(6)); });
return undefined;
}
// function 151192
Value w17517(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92924 = c[0]; 
(void)({ const Value t240585 = p2_92924; ({ const Value t240586[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4031), G.INK15_4725, Value(0.02)}; invoke(t240585, NM(97), SITE(157442), t240586, uint32_t(7)); }); });
(void)({ const Value t240587 = p2_92924; ({ const Value t240588[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(15194), G.INK15_4725, Value(0.01)}; invoke(t240587, NM(97), SITE(157443), t240588, uint32_t(7)); }); });
return undefined;
}
// function 151206
Value w17521(const Call& c) { (void)c;   const Value q2_92932 = c.fn->held_()[0]; const Value c2_92933 = c.fn->held_()[1]; const Value t_92934 = c.fn->held_()[2];  Value p_92936 = c[0]; 
return ({ Value t240603; t240603 = ({ const Value t240604 = q2_92932; const Value t240605 = get(t240604, NM(508), SITE(157463)); if (t240605.none()) goto L240602; ({ const Value t240606[] = {p_92936, get(c2_92933, NM(601), SITE(157464)), t_92934}; call(t240605, t240604, t240606, uint32_t(3)); }); }); L240602: t240603; });
}
// function 151227
Value w17528(const Call& c) { (void)c;   const Value t_92934 = c.fn->held_()[0]; const Value kick_92935 = c.fn->held_()[1];  Value p3_92956 = c[0]; 
(void)({ const Value t240639 = p3_92956; ({ const Value t240640[] = {TX(15199), TX(3887)}; invoke(t240639, NM(755), SITE(157487), t240640, uint32_t(2)); }); });
(void)({ const Value t240641 = p3_92956; ({ const Value t240642[] = {TX(15200), TX(2401)}; invoke(t240641, NM(755), SITE(157488), t240642, uint32_t(2)); }); });
(void)({ const Value t240643 = p3_92956; ({ const Value t240644[] = {listed({listed({Value(0.62), Value(0.26)}), listed({Value(0.78), Value(0.44)})}), TX(197), Value(0.02)}; invoke(t240643, NM(156), SITE(157489), t240644, uint32_t(3)); }); });
if ((less(t_92934, kick_92935, 1) && less(t_92934, add(kick_92935, Value(3.4)), 0))) {
{ double n3_92957 = 0.0;
for (; (n3_92957 < 3.0); (n3_92957 = (n3_92957 + 1.0))) {
(void)({ const Value t240646 = p3_92956; ({ const Value t240647[] = {Value(0.4), Value(0.42), Value((0.08 + (n3_92957 * 0.07))), Value(0.2), Value(1.5), glue({TX(15201), Value((0.8 - (n3_92957 * 0.2))), TX(74)}), Value(0.018)}; invoke(t240646, NM(146), SITE(157490), t240647, uint32_t(7)); }); });
} }
}
return undefined;
}
// trophy 151393
Value w17555(const Call& c) { Globals& G = *now_; (void)c;     Value p_93015 = c[0]; Value h4_93016 = c[1]; Value t240702 = c[2]; if (t240702.undef()) t240702 = Value(object()); Value o_93017 = t240702; 
(void)({ const Value t240703 = p_93015; ({ const Value t240704[] = {Value(((-0.2) * num(h4_93016))), Value(0.0), Value((0.4 * num(h4_93016))), Value((0.16 * num(h4_93016))), TX(3976), G.INK16_4751, Value(0.006)}; invoke(t240703, NM(97), SITE(157542), t240704, uint32_t(7)); }); });
(void)({ const Value t240705 = p_93015; ({ const Value t240706[] = {Value(((-0.13) * num(h4_93016))), Value((0.05 * num(h4_93016))), Value((0.26 * num(h4_93016))), Value((0.07 * num(h4_93016))), TX(3564), Value(0.0)}; invoke(t240705, NM(97), SITE(157543), t240706, uint32_t(6)); }); });
(void)({ const Value t240707 = p_93015; ({ const Value t240708[] = {Value(((-0.045) * num(h4_93016))), Value((0.16 * num(h4_93016))), Value((0.09 * num(h4_93016))), Value((0.16 * num(h4_93016))), TX(14861), G.INK16_4751, Value(0.005)}; invoke(t240707, NM(97), SITE(157544), t240708, uint32_t(7)); }); });
for (Walk t240709(listed({Value((-1.0)), Value(1.0)})); t240709.next();) { Value d_93018 = t240709.now();
(void)({ const Value t240710 = p_93015; ({ const Value t240711[] = {Value(((num(d_93018) * 0.25) * num(h4_93016))), Value((0.62 * num(h4_93016))), Value((0.11 * num(h4_93016))), Value(0.0), G.TAU78_4747, TX(3564), Value((0.035 * num(h4_93016)))}; invoke(t240710, NM(146), SITE(157545), t240711, uint32_t(7)); }); });
}
(void)({ const Value t240712 = p_93015; ({ const Value t240713[] = {glue({TX(2295), Value(((-0.27) * num(h4_93016))), TX(183), Value((0.86 * num(h4_93016))), TX(1501), Value(((-0.26) * num(h4_93016))), TX(183), Value((0.34 * num(h4_93016))), TX(14940), Value((0.31 * num(h4_93016))), TX(1501), Value((0.26 * num(h4_93016))), TX(183), Value((0.34 * num(h4_93016))), TX(183), Value((0.27 * num(h4_93016))), TX(183), Value((0.86 * num(h4_93016))), TX(3407)}), ({ const Value t240714 = p_93015; ({ const Value t240715[] = {Value(((-0.27) * num(h4_93016))), Value(0.0), Value((0.27 * num(h4_93016))), Value(0.0), listed({Value(0.0), TX(14859)}), listed({Value(0.35), TX(15213)}), listed({Value(0.6), TX(15212)}), listed({Value(1.0), TX(14859)})}; invoke(t240714, NM(192), SITE(157546), t240715, uint32_t(8)); }); })}; invoke(t240712, NM(755), SITE(157547), t240713, uint32_t(2)); }); });
(void)({ const Value t240716 = p_93015; ({ const Value t240717[] = {({ const Value t240718 = get(o_93017, NM(60), SITE(157548)); truthy(t240718) ? t240718 : TX(4316); }), Value(0.0), Value((0.52 * num(h4_93016))), Value((0.17 * num(h4_93016))), TX(14862), TX(34), Value(600.0)}; invoke(t240716, NM(93), SITE(157549), t240717, uint32_t(7)); }); });
if (!truthy(get(o_93017, NM(425), SITE(157550)))) {
(void)({ const Value t240719 = p_93015; ({ const Value t240720[] = {Value(0.0), Value((0.86 * num(h4_93016))), Value(function(w17556, "", 1, {h4_93016}, 2))}; invoke(t240719, NM(404), SITE(157551), t240720, uint32_t(3)); }); });
}
return undefined;
}
// engine 151725
Value w17602(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_93113 = c.fn->held_()[0];  Value on13_93114 = c[0]; 
(void)({ const Value t241052 = ({ const Value t241051 = get(self, NM(1997), SITE(157809)); truthy(t241051) ? t241051 : on13_93114; }); set(self, NM(1997), t241052, SITE(157810)); t241052; });
(void)({ Value t241054; t241054 = ({ const Value t241055 = get(self, NM(3285), SITE(157811)); const Value t241056 = get(t241055, NM(1859), SITE(157812)); if (t241056.none()) goto L241053; ({ const Value t241057[] = {(truthy(on13_93114) ? ({ const Value t241063 = ({ const Value t241062 = ({ Value t241059; t241059 = ({ const Value t241060 = q2_93113; const Value t241061 = get(t241060, NM(2152), SITE(157813)); if (t241061.none()) goto L241058; call(t241061, t241060, nullptr, uint32_t(0)); }); L241058: t241059; }); truthy(t241062) ? t241062 : get(get(self, NM(154), SITE(157814)), NM(2152), SITE(157815)); }); truthy(t241063) ? t241063 : null; }) : null)}; call(t241056, t241055, t241057, uint32_t(1)); }); }); L241053: t241054; });
return undefined;
}
// end 152195
Value w17665(const Call& c) { (void)c;     Value l_93418 = c[0]; 
return ({ Value t241662 = get(({ const Value t241658 = l_93418; ({ const Value t241659[] = {Value((-1.0))}; invoke(t241658, NM(6), SITE(158108), t241659, uint32_t(1)); }); }), NM(191), SITE(158109)); add(t241662, Value((num(lengthOf(get(({ const Value t241660 = l_93418; ({ const Value t241661[] = {Value((-1.0))}; invoke(t241660, NM(6), SITE(158110), t241661, uint32_t(1)); }); }), NM(1353), SITE(158111)), SITE(158112))) / 2.0))); });
}
// quiet 152686
Value w17733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t242389; t242389 = ({ const Value t242390 = get(get(self, NM(3285), SITE(158617)), NM(870), SITE(158618)); if (t242390.none()) goto L242388; invoke(t242390, NM(3705), SITE(158619), nullptr, uint32_t(0)); }); L242388: t242389; });
if (truthy(get(self, NM(1805), SITE(158620)))) {
{
(void)({ const Value t242391 = null; set(self, NM(1805), t242391, SITE(158621)); t242391; });
(void)({ Value t242393; t242393 = ({ const Value t242394 = get(get(self, NM(3285), SITE(158622)), NM(900), SITE(158623)); if (t242394.none()) goto L242392; invoke(t242394, NM(802), SITE(158624), nullptr, uint32_t(0)); }); L242392: t242393; });
}
}
return undefined;
}
// draw 155633
Value w18157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(799), SITE(161212)))) {
(void)({ const Value t246479 = self; invoke(t246479, NM(3753), SITE(161213), nullptr, uint32_t(0)); });
}
Value E2_95222 = get(self, NM(399), SITE(161214)); Value x_95223 = get(self, NM(0), SITE(161215)); Value t_95224 = ({ const Value t246480 = self; invoke(t246480, NM(907), SITE(161216), nullptr, uint32_t(0)); }); Value p_95225 = ({ const Value t246481[] = {x_95223, get(self, NM(1122), SITE(161217))}; construct(G.Pen8_4902, t246481, uint32_t(2)); }); Value at11_95226 = Value(function(w18158, "at11", 1, {p_95225, self}, 2));
(void)({ const Value t246482 = x_95223; ({ const Value t246483[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t246482, NM(1008), SITE(161218), t246483, uint32_t(6)); }); });
(void)({ const Value t246484 = x_95223; ({ const Value t246485[] = {get(self, NM(799), SITE(161219)), Value(0.0), Value(0.0)}; invoke(t246484, NM(152), SITE(161220), t246485, uint32_t(3)); }); });
(void)({ const Value t246486[] = {Value(function(w18159, "", 1, {E2_95222, t_95224}, 2))}; call(at11_95226, undefined, t246486, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(601), SITE(161221)), NM(522), SITE(161222)), SITE(161223)))) {
(void)({ const Value t246487[] = {Value(function(w18160, "", 1, {self}, 2))}; call(at11_95226, undefined, t246487, uint32_t(1)); });
}
if (truthy(get(E2_95222, NM(687), SITE(161224)))) {
(void)({ const Value t246488 = self; ({ const Value t246489[] = {get(self, NM(233), SITE(161225)), ({ const Value t246490 = E2_95222; ({ const Value t246491[] = {t_95224}; invoke(t246490, NM(687), SITE(161226), t246491, uint32_t(1)); }); })}; invoke(t246488, NM(217), SITE(161227), t246489, uint32_t(2)); }); });
}
(void)({ const Value t246492 = TX(1722); set(x_95223, NM(273), t246492, SITE(161228)); t246492; });
(void)({ const Value t246493 = x_95223; ({ const Value t246494[] = {get(self, NM(233), SITE(161229)), Value(0.0), Value(0.0)}; invoke(t246493, NM(152), SITE(161230), t246494, uint32_t(3)); }); });
(void)({ const Value t246495 = TX(98); set(x_95223, NM(273), t246495, SITE(161231)); t246495; });
if (truthy(get(E2_95222, NM(454), SITE(161232)))) {
(void)({ const Value t246496[] = {Value(function(w18161, "", 1, {E2_95222, t_95224}, 2))}; call(at11_95226, undefined, t246496, uint32_t(1)); });
}
return undefined;
}
// function 156141
Value w18258(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_95409 = c[0]; 
return glue({TX(16034), Value((num(({ const Value t247347 = get(self, NM(83), SITE(162160)); ({ const Value t247348[] = {c2_95409}; invoke(t247347, NM(5), SITE(162161), t247348, uint32_t(1)); }); })) - 1.0)), TX(13425), (truthy(get(c2_95409, NM(820), SITE(162162))) ? TX(13426) : TX(26)), TX(13432), ({ const Value t247349[] = {get(c2_95409, NM(1844), SITE(162163))}; call(G.h3_4949, undefined, t247349, uint32_t(1)); }), (truthy(({ const Value t247351[] = {c2_95409}; call(G.sum4_4952, undefined, t247351, uint32_t(1)); })) ? glue({TX(16008), ({ const Value t247350[] = {c2_95409}; call(G.sum4_4952, undefined, t247350, uint32_t(1)); }), TX(4414)}) : TX(26)), TX(15955), ({ const Value t247352[] = {({ const Value t247353 = get(c2_95409, NM(820), SITE(162164)); truthy(t247353) ? t247353 : get(c2_95409, NM(451), SITE(162165)); })}; call(G.h3_4949, undefined, t247352, uint32_t(1)); }), TX(13418)});
}
// function 156385
Value w18348(const Call& c) { Globals& G = *now_; (void)c;     Value o_95593 = c[0]; 
if (!looseEqual(get(o_95593, NM(2375), SITE(162706)), null)) {
{
(void)({ const Value t247905 = o_95593; Value t247904 = get(t247905, NM(830), SITE(162707)); if (t247904.none()) { t247904 = get(o_95593, NM(2375), SITE(162709)); set(t247905, NM(830), t247904, SITE(162708)); } t247904; });
(void)eraseName(o_95593, NM(2375));
}
}
return ({ Obj* t247906 = object(2); copyInto(t247906, G.DISPLAY_4981); copyInto(t247906, o_95593); Value{t247906}; });
}
// auto2 157269
Value w18439(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5030, undefined, nullptr, uint32_t(0)), Value(0.0)) && !truthy(({ Value t248456; t248456 = ({ const Value t248457 = get(G.S36_4984, NM(898), SITE(163214)); if (t248457.none()) goto L248455; get(t248457, NM(895), SITE(163215)); }); L248455: t248456; }))));
}
// function 157327
Value w18458(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248509[] = {Value((-1.0))}; call(G.next2_5080, undefined, t248509, uint32_t(1)); });
}
// function 157605
Value w18514(const Call& c) { (void)c;     Value q2_95771 = c[0]; 
return Value(equal(element(q2_95771, 0.0), TX(16373)));
}
// function 157766
Value w18586(const Call& c) { Globals& G = *now_; (void)c;     Value e_95859 = c[0]; 
Value b_95860 = ({ const Value t249204 = get(e_95859, NM(3301), SITE(163948)); ({ const Value t249205[] = {TX(16627)}; invoke(t249204, NM(3302), SITE(163949), t249205, uint32_t(1)); }); });
if (!truthy(b_95860)) {
return undefined;
}
const Value t249206 = get(b_95860, NM(2223), SITE(163950)); needObject(t249206); Value p_95861 = get(t249206, NM(571), SITE(163951)); Value v_95862 = get(t249206, NM(141), SITE(163952)); const Value t249209 = listOf(({ const Value t249207 = p_95861; ({ const Value t249208[] = {TX(2624)}; invoke(t249207, NM(45), SITE(163953), t249208, uint32_t(1)); }); })); Value g_95863 = element(t249209, 0.0); Value k_95864 = element(t249209, 1.0);
if (equal(p_95861, TX(4597))) {
{
(void)(G.asking_5124 = (G.chosen_5125 = null));
(void)({ const Value t249210 = null; set(G.pad_5175, NM(822), t249210, SITE(163954)); t249210; });
return f5419(G.sheet8_5110, undefined);
}
}
if (equal(p_95861, TX(16628))) {
{
(void)(G.asking_5124 = (equal(G.asking_5124, v_95862) ? null : v_95862));
(void)({ const Value t249211 = null; set(G.pad_5175, NM(822), t249211, SITE(163955)); t249211; });
if (truthy(G.asking_5124)) {
(void)({ const Value t249212 = G.pad_5175; ({ const Value t249213[] = {Value(function(w18587, "", 1, {}, 2))}; invoke(t249212, NM(1764), SITE(163956), t249213, uint32_t(1)); }); });
}
}
}
if (equal(p_95861, TX(16629))) {
{
(void)({ Value t249217 = G.rum_5174; ({ const Value t249216 = ({ const Value t249215 = ({ Value t249214 = G.POWER2_4134; element(t249214, get(get(G.S36_4984, NM(2221), SITE(163957)), NM(3061), SITE(163958))); }); truthy(t249215) ? t249215 : Value(1.0); }); set(t249217, NM(1366), t249216, SITE(163959)); t249216; }); });
(void)({ const Value t249218 = G.rum_5174; invoke(t249218, NM(186), SITE(163960), nullptr, uint32_t(0)); });
(void)({ const bool t249219 = true; set(G.rum_5174, NM(1952), Value(t249219), SITE(163961)); t249219; });
}
}
if (equal(p_95861, TX(16630))) {
{
Value c2_95870 = ({ const Value t249220 = G.store4_3941; ({ const Value t249221[] = {TX(82), Value(object())}; invoke(t249220, NM(147), SITE(163962), t249221, uint32_t(2)); }); });
(void)eraseName(c2_95870, NM(41));
(void)({ const Value t249222 = G.store4_3941; ({ const Value t249223[] = {TX(82), c2_95870}; invoke(t249222, NM(150), SITE(163963), t249223, uint32_t(2)); }); });
(void)f5436();
}
}
if (equal(p_95861, TX(2290))) {
(void)(G.chosen_5125 = (equal(G.chosen_5125, v_95862) ? null : v_95862));
}
if (equal(p_95861, TX(16631))) {
{
Value m3_95871 = ({ const Value t249224 = global(NM(2), SITE(163964)); ({ const Value t249225[] = {({ const Value t249228 = ({ const Value t249226 = global(NM(2), SITE(163965)); ({ const Value t249227[] = {get(G.pad_5175, NM(41), SITE(163966))}; invoke(t249226, NM(3), SITE(163967), t249227, uint32_t(1)); }); }); ({ const Value t249229[] = {Value(function(w18590, "", 1, {}, 2))}; invoke(t249228, NM(41), SITE(163968), t249229, uint32_t(1)); }); })}; invoke(t249224, NM(1053), SITE(163969), t249225, uint32_t(1)); }); });
if (truthy(v_95862)) {
(void)({ const Value t249233 = ({ const Value t249232 = ({ Arr* t249230 = array(2); spread(t249230, ({ const Value t249231[] = {element(m3_95871, v_95862)}; call(G.codes_4122, undefined, t249231, uint32_t(1)); })); t249230->push(G.chosen_5125); Value{t249230}; }); invoke(t249232, NM(42), SITE(163970), nullptr, uint32_t(0)); }); put(m3_95871, v_95862, t249233); t249233; });
}
(void)({ const Value t249234[] = {made(SHAPE(2567), {m3_95871})}; call(G.padPut_5139, undefined, t249234, uint32_t(1)); });
}
}
if (equal(g_95863, TX(82))) {
{
if ((equal(k_95864, TX(16632)) || equal(k_95864, TX(16633)))) {
(void)({ const Value t249235[] = {({ Obj* t249236 = object(2); { const Name k_ = nameOf(k_95864); t249236->put(k_, Value(num(v_95862))); } t249236->put(NM(41), Value(object())); Value{t249236}; })}; call(G.padPut_5139, undefined, t249235, uint32_t(1)); });
} else {
(void)({ const Value t249237[] = {({ Obj* t249238 = object(1); { const Name k_ = nameOf(k_95864); t249238->put(k_, (equal(k_95864, TX(2534)) ? v_95862 : Value(num(v_95862)))); } Value{t249238}; })}; call(G.padPut_5139, undefined, t249237, uint32_t(1)); });
}
}
}
if (equal(p_95861, TX(16634))) {
return ({ const Value t249242 = f5419(v_95862, Value(true)); truthy(t249242) ? t249242 : Value(({ const double t249241 = 0.0; set(({ const Value t249239 = G.shEl_5112; ({ const Value t249240[] = {TX(4440)}; invoke(t249239, NM(2231), SITE(163971), t249240, uint32_t(1)); }); }), NM(2232), Value(t249241), SITE(163972)); t249241; })); });
}
if (equal(p_95861, TX(16635))) {
{
if (truthy(({ const Value t249243 = G.shown2_5114; ({ const Value t249244[] = {v_95862}; invoke(t249243, NM(10), SITE(163973), t249244, uint32_t(1)); }); }))) { (void)({ const Value t249245 = G.shown2_5114; ({ const Value t249246[] = {v_95862}; invoke(t249245, NM(471), SITE(163974), t249246, uint32_t(1)); }); });
 } else { (void)({ const Value t249247 = G.shown2_5114; ({ const Value t249248[] = {v_95862}; invoke(t249247, NM(432), SITE(163975), t249248, uint32_t(1)); }); });
 }
Value n3_95875 = ({ const Value t249249 = G.shEl_5112; ({ const Value t249250[] = {glue({TX(16636), v_95862, TX(13461)})}; invoke(t249249, NM(2231), SITE(163976), t249250, uint32_t(1)); }); });
(void)({ const bool t249253 = !truthy(({ const Value t249251 = G.shown2_5114; ({ const Value t249252[] = {v_95862}; invoke(t249251, NM(10), SITE(163977), t249252, uint32_t(1)); }); })); set(n3_95875, NM(919), Value(t249253), SITE(163978)); t249253; });
(void)({ const Value t249254 = b_95860; ({ const Value t249255[] = {TX(16637), ({ const Value t249256 = G.shown2_5114; ({ const Value t249257[] = {v_95862}; invoke(t249256, NM(10), SITE(163979), t249257, uint32_t(1)); }); })}; invoke(t249254, NM(2216), SITE(163980), t249255, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_95863, TX(45))) {
{
(void)({ Value t249259 = get(G.S36_4984, NM(2193), SITE(163981)); ({ const double t249258 = num(v_95862); put(t249259, k_95864, Value(t249258)); t249258; }); });
(void)({ const Value t249260 = G.store4_3941; ({ const Value t249261[] = {TX(45), get(G.S36_4984, NM(2193), SITE(163982))}; invoke(t249260, NM(150), SITE(163983), t249261, uint32_t(2)); }); });
(void)({ const Value t249262 = G.pa_4966; ({ const Value t249263[] = {get(G.S36_4984, NM(2193), SITE(163984))}; invoke(t249262, NM(2230), SITE(163985), t249263, uint32_t(1)); }); });
(void)f5385();
if (!equal(k_95864, TX(4310))) {
(void)({ const Value t249264[] = {Value(function(w18592, "", 0, {}, 2)), Value(250.0)}; call(global(NM(999), SITE(163986)), undefined, t249264, uint32_t(2)); });
}
}
}
if ((equal(p_95861, TX(16638)) && !truthy(({ const Value t249265 = get(b_95860, NM(43), SITE(163987)); ({ const Value t249266[] = {TX(2241)}; invoke(t249265, NM(2207), SITE(163988), t249266, uint32_t(1)); }); })))) {
{
(void)f5383();
(void)({ const Value t249267 = G.drivers_3943; ({ const Value t249268[] = {Value(num(v_95862))}; invoke(t249267, NM(568), SITE(163989), t249268, uint32_t(1)); }); });
return ({ const Value t249269 = global(NM(2298), SITE(163990)); invoke(t249269, NM(3777), SITE(163991), nullptr, uint32_t(0)); });
}
}
if (equal(p_95861, TX(16639))) {
{
(void)f5383();
(void)({ const Value t249270 = G.drivers_3943; ({ const Value t249271[] = {TX(26)}; invoke(t249270, NM(432), SITE(163992), t249271, uint32_t(1)); }); });
return ({ const Value t249272 = global(NM(2298), SITE(163993)); invoke(t249272, NM(3777), SITE(163994), nullptr, uint32_t(0)); });
}
}
if (equal(p_95861, TX(16640))) {
{
if (!truthy(G.sureD_5147)) {
(void)(G.sureD_5147 = ({ const Value t249273[] = {Value(function(w18593, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(999), SITE(163995)), undefined, t249273, uint32_t(2)); }));
} else {
{
(void)({ const Value t249274[] = {G.sureD_5147}; call(global(NM(1219), SITE(163996)), undefined, t249274, uint32_t(1)); });
(void)(G.sureD_5147 = Value(0.0));
(void)({ Value t249276 = G.S36_4984; ({ const Value t249275 = ({ 0.0; undefined; }); set(t249276, NM(2177), t249275, SITE(163997)); t249275; }); });
(void)({ const Value t249277 = G.drivers_3943; ({ const Value t249278[] = {get(get(G.drivers_3943, NM(907), SITE(163998)), NM(1), SITE(163999))}; invoke(t249277, NM(2239), SITE(164000), t249278, uint32_t(1)); }); });
return ({ const Value t249279 = global(NM(2298), SITE(164001)); invoke(t249279, NM(3777), SITE(164002), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_95861, TX(2245))) {
{
(void)({ const Value t249280[] = {glue({TX(16641), get(get(G.drivers_3943, NM(907), SITE(164004)), NM(18), SITE(164005)), TX(13626)}), ({ const Value t249281 = G.drivers_3943; invoke(t249281, NM(3107), SITE(164006), nullptr, uint32_t(0)); })}; call(global(NM(3790), SITE(164003)), undefined, t249280, uint32_t(2)); });
}
}
if (equal(p_95861, TX(16642))) {
{
(void)({ const Value t249282[] = {Value(function(w18594, "", 1, {b_95860}, 2))}; call(global(NM(3791), SITE(164007)), undefined, t249282, uint32_t(1)); });
return undefined;
}
}
if (equal(p_95861, TX(16432))) {
{
(void)({ Value t249284 = G.S36_4984; ({ const double t249283 = num(v_95862); set(t249284, NM(2197), Value(t249283), SITE(164008)); t249283; }); });
(void)({ const Value t249285 = G.store4_3941; ({ const Value t249286[] = {TX(16432), get(G.S36_4984, NM(2197), SITE(164009))}; invoke(t249285, NM(150), SITE(164010), t249286, uint32_t(2)); }); });
if (!truthy(get(G.S36_4984, NM(2197), SITE(164011)))) {
(void)f5389(Value(true));
}
(void)f5385();
}
}
if (equal(p_95861, TX(4434))) {
(void)f5416(Value(num(v_95862)), undefined);
}
if (equal(g_95863, TX(16643))) {
(void)f5415(k_95864, Value(num(v_95862)));
}
if (truthy(({ const Value t249292 = ({ const Value t249291 = ({ const Value t249290 = ({ const Value t249289 = get(G.S36_4984, NM(2158), SITE(164012)); !truthy(t249289) ? t249289 : ({ const Value t249287 = listed({TX(2270), TX(2625), TX(16273), TX(3082), TX(4416), TX(16644)}); ({ const Value t249288[] = {p_95861}; invoke(t249287, NM(241), SITE(164013), t249288, uint32_t(1)); }); }); }); !truthy(t249290) ? t249290 : Value(!equal(v_95862, TX(4341))); }); !truthy(t249291) ? t249291 : Value(!equal(v_95862, TX(16267))); }); !truthy(t249292) ? t249292 : Value(!equal(v_95862, TX(16272))); }))) {
return undefined;
}
if (equal(p_95861, TX(2270))) {
{
(void)({ Value t249294 = G.S36_4984; ({ const double t249293 = num(v_95862); set(t249294, NM(1300), Value(t249293), SITE(164014)); t249293; }); });
(void)({ const Value t249295 = G.store4_3941; ({ const Value t249296[] = {TX(2270), get(G.S36_4984, NM(1300), SITE(164015))}; invoke(t249295, NM(150), SITE(164016), t249296, uint32_t(2)); }); });
(void)f5377(undefined);
if (equal(get(G.S36_4984, NM(288), SITE(164017)), TX(178))) {
(void)({ const Value t249297 = G.garage2_5156; ({ const Value t249298[] = {call(G.mineNow_4996, undefined, nullptr, uint32_t(0))}; invoke(t249297, NM(425), SITE(164018), t249298, uint32_t(1)); }); });
}
}
}
if (equal(p_95861, TX(2625))) {
{
(void)({ const Value t249299 = v_95862; set(G.S36_4984, NM(1682), t249299, SITE(164019)); t249299; });
(void)({ const Value t249300 = G.store4_3941; ({ const Value t249301[] = {TX(2625), v_95862}; invoke(t249300, NM(150), SITE(164020), t249301, uint32_t(2)); }); });
(void)f5394();
}
}
if (equal(p_95861, TX(16273))) {
{
(void)({ Value t249303 = G.S36_4984; ({ const double t249302 = num(v_95862); set(t249303, NM(2205), Value(t249302), SITE(164021)); t249302; }); });
(void)({ const Value t249304 = G.store4_3941; ({ const Value t249305[] = {TX(16273), Value(num(v_95862))}; invoke(t249304, NM(150), SITE(164022), t249305, uint32_t(2)); }); });
(void)f5394();
}
}
if (equal(p_95861, TX(3082))) {
{
(void)({ Value t249307 = G.S36_4984; ({ const double t249306 = num(v_95862); set(t249307, NM(1664), Value(t249306), SITE(164023)); t249306; }); });
(void)({ const Value t249308 = G.store4_3941; ({ const Value t249309[] = {TX(3082), Value(num(v_95862))}; invoke(t249308, NM(150), SITE(164024), t249309, uint32_t(2)); }); });
(void)f5385();
(void)({ Value t249311 = G.strip3_4976; ({ const Value t249310 = get(G.S36_4984, NM(1664), SITE(164025)); set(t249311, NM(1664), t249310, SITE(164026)); t249310; }); });
}
}
if (equal(p_95861, TX(975))) {
{
(void)({ Value t249313 = G.S36_4984; ({ const double t249312 = num(v_95862); set(t249313, NM(692), Value(t249312), SITE(164027)); t249312; }); });
(void)({ const Value t249314 = G.store4_3941; ({ const Value t249315[] = {TX(975), get(G.S36_4984, NM(692), SITE(164028))}; invoke(t249314, NM(150), SITE(164029), t249315, uint32_t(2)); }); });
(void)f5385();
}
}
if (equal(g_95863, TX(13700))) {
{
(void)({ const Value t249316 = G.tour_5152; ({ const Value t249317[] = {k_95864, Value(num(v_95862))}; invoke(t249316, NM(421), SITE(164030), t249317, uint32_t(2)); }); });
(void)({ const Value t249318 = G.tour_5152; invoke(t249318, NM(425), SITE(164031), nullptr, uint32_t(0)); });
}
}
if ((equal(p_95861, TX(16380)) && !truthy(get(G.S36_4984, NM(2158), SITE(164032))))) {
{
Value n3_95877 = ({ const Value t249319 = G.tour_5152; ({ const Value t249320[] = {v_95862}; invoke(t249319, NM(3792), SITE(164033), t249320, uint32_t(1)); }); });
if (truthy(n3_95877)) {
{
(void)({ const Value t249321 = G.tour_5152; invoke(t249321, NM(425), SITE(164034), nullptr, uint32_t(0)); });
if (equal(get(G.S36_4984, NM(988), SITE(164035)), TX(2610))) {
{
(void)({ const Value t249322 = G.host3_4965; ({ const Value t249323[] = {TX(4416)}; invoke(t249322, NM(2174), SITE(164036), t249323, uint32_t(1)); }); });
(void)({ const Value t249324[] = {add(n3_95877, TX(16645)), TX(26), Value(4000.0)}; call(G.say3_6180, undefined, t249324, uint32_t(3)); });
}
}
(void)f5419(G.sheet8_5110, undefined);
if (!equal(get(G.S36_4984, NM(288), SITE(164037)), TX(2610))) {
(void)f5426(TX(2610));
}
return undefined;
}
}
}
}
if (equal(p_95861, TX(16646))) {
{
(void)({ const Value t249325 = G.tour_5152; invoke(t249325, NM(1313), SITE(164038), nullptr, uint32_t(0)); });
(void)({ const Value t249326 = G.tour_5152; invoke(t249326, NM(425), SITE(164039), nullptr, uint32_t(0)); });
}
}
if (equal(g_95863, TX(2937))) {
{
(void)({ Value t249328 = get(G.S36_4984, NM(1003), SITE(164040)); ({ const double t249327 = num(v_95862); put(t249328, k_95864, Value(t249327)); t249327; }); });
(void)({ const Value t249329 = G.store4_3941; ({ const Value t249330[] = {TX(2937), get(G.S36_4984, NM(1003), SITE(164041))}; invoke(t249329, NM(150), SITE(164042), t249330, uint32_t(2)); }); });
if (equal(k_95864, TX(16647))) {
(void)({ const Value t249331 = G.report_12; ({ const Value t249332[] = {Value(num(v_95862))}; invoke(t249331, NM(335), SITE(164043), t249332, uint32_t(1)); }); });
}
(void)f5418();
if (equal(get(G.S36_4984, NM(288), SITE(164044)), TX(178))) {
(void)({ const Value t249333 = G.garage2_5156; ({ const Value t249334[] = {call(G.mineNow_4996, undefined, nullptr, uint32_t(0))}; invoke(t249333, NM(425), SITE(164045), t249334, uint32_t(1)); }); });
}
}
}
if (equal(g_95863, TX(16648))) {
{
(void)({ Value t249336 = get(G.S36_4984, NM(2221), SITE(164046)); ({ const double t249335 = num(v_95862); put(t249336, k_95864, Value(t249335)); t249335; }); });
(void)({ const Value t249337 = G.store4_3941; ({ const Value t249338[] = {TX(16648), get(G.S36_4984, NM(2221), SITE(164047))}; invoke(t249337, NM(150), SITE(164048), t249338, uint32_t(2)); }); });
(void)f5418();
if (equal(k_95864, TX(16649))) {
{
(void)({ const Value t249339 = TX(26); set(G.tilt_5108, NM(494), t249339, SITE(164049)); t249339; });
(void)call(G.tiltNow_5109, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_95861, TX(16650))) {
{
Value l_95878 = ({ Arr* t249340 = array(1); spread(t249340, ({ const Value t249341 = get(get(G.S36_4984, NM(1003), SITE(164050)), NM(77), SITE(164051)); truthy(t249341) ? t249341 : G.SIDE_STD_148; })); Value{t249340}; });
if (!truthy(v_95862)) {
(void)(l_95878 = null);
} else {
if (truthy(({ const Value t249342 = l_95878; ({ const Value t249343[] = {v_95862}; invoke(t249342, NM(241), SITE(164052), t249343, uint32_t(1)); }); }))) {
(void)(l_95878 = ({ const Value t249344 = l_95878; ({ const Value t249345[] = {Value(function(w18595, "", 1, {v_95862}, 2))}; invoke(t249344, NM(4), SITE(164053), t249345, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t249346 = l_95878; ({ const Value t249347[] = {v_95862}; invoke(t249346, NM(5), SITE(164054), t249347, uint32_t(1)); }); });
if (less(lengthOf(l_95878, SITE(164055)), Value(8.0), 1)) {
(void)({ const Value t249348 = l_95878; invoke(t249348, NM(200), SITE(164056), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t249350 = get(G.S36_4984, NM(1003), SITE(164057)); ({ const Value t249349 = l_95878; set(t249350, NM(77), t249349, SITE(164058)); t249349; }); });
(void)({ const Value t249351 = G.store4_3941; ({ const Value t249352[] = {TX(2937), get(G.S36_4984, NM(1003), SITE(164059))}; invoke(t249351, NM(150), SITE(164060), t249352, uint32_t(2)); }); });
(void)f5418();
}
}
if (equal(p_95861, TX(4416))) {
(void)({ const Value t249353 = G.RESET_5144; const Value t249354 = element(t249353, v_95862); call(t249354, t249353, nullptr, uint32_t(0)); });
}
if (equal(p_95861, TX(16644))) {
{
if (!truthy(G.sure2_5146)) {
{
(void)(G.sure2_5146 = ({ const Value t249355[] = {Value(function(w18596, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(999), SITE(164061)), undefined, t249355, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t249356[] = {G.sure2_5146}; call(global(NM(1219), SITE(164062)), undefined, t249356, uint32_t(1)); });
(void)(G.sure2_5146 = Value(0.0));
(void)({ const double t249357 = 1.0; set(G.S36_4984, NM(395), Value(t249357), SITE(164063)); t249357; });
for (Walk t249358(({ const Value t249359 = global(NM(2), SITE(164064)); ({ const Value t249360[] = {G.RESET_5144}; invoke(t249359, NM(1114), SITE(164065), t249360, uint32_t(1)); }); })); t249358.next();) { Value f3_95880 = t249358.now();
(void)call(f3_95880, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f5419(G.sheet8_5110, Value(true));
(void)f5422();
return undefined;
}
// hum 158162
Value w18639(const Call& c) { Globals& G = *now_; (void)c;     Value k_95909 = c[0]; Value dB_95910 = c[1]; 
return ({ const Value t249473 = G.station4_4968; ({ const Value t249474[] = {k_95909, dB_95910}; invoke(t249473, NM(3748), SITE(164184), t249474, uint32_t(2)); }); });
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f149, "waterface.js:40 skyAt"},
{(const void*)f192, "germanydom.js:98 mast"},
{(const void*)f195, "alpsview.js:14 r"},
{(const void*)f228, "germanyland.js:81 long3"},
{(const void*)w246, "germanyland.js:142 function"},
{(const void*)f334, "road.js:43 room7"},
{(const void*)w536, "figure.js:196 stick"},
{(const void*)f673, "roadbeasts.js:42 beast"}, {(const void*)w673, "roadbeasts.js:42 beast"},
{(const void*)w718, "stationroom.js:97 function"},
{(const void*)w798, "restplace.js:49 function"},
{(const void*)w812, "restplace.js:75 function"},
{(const void*)w929, "stationlocal.js:120 function"},
{(const void*)w974, "stationlocal.js:137 function"},
{(const void*)g1014, "stationlocal.js:167 function"}, {(const void*)w1014, "stationlocal.js:167 function"},
{(const void*)g1048, "stationwild.js:21 function"}, {(const void*)w1048, "stationwild.js:21 function"},
{(const void*)g1122, "stationwild.js:55 function"}, {(const void*)w1122, "stationwild.js:55 function"},
{(const void*)g1319, "stationmoon.js:14 function"}, {(const void*)w1319, "stationmoon.js:14 function"},
{(const void*)g1371, "stationmoon.js:33 function"}, {(const void*)w1371, "stationmoon.js:33 function"},
{(const void*)w1415, "stationlife.js:231 tone"},
{(const void*)f1435, "africabeasts.js:105 paintMarks"},
{(const void*)f1490, "carpipes.js:42 tube2"},
{(const void*)f1533, "carart.js:1285 limb3"},
{(const void*)f1569, "carart.js:1345 hatOf"},
{(const void*)f1596, "carart.js:1411 ring5"},
{(const void*)w1612, "carart.js:1453 function"},
{(const void*)f1650, "groundwork.js:8 groundwork"},
{(const void*)w1821, "weather.js:184 startAt"},
{(const void*)f1928, "roadview.js:365 lay2"},
{(const void*)f1934, "roadview.js:388 body3"},
{(const void*)f1947, "roadview.js:404 put5"},
{(const void*)f1999, "roadview.js:489 dim22"},
{(const void*)w2008, "roadview.js:507 function"},
{(const void*)f2045, "roadview.js:581 base9"},
{(const void*)f2316, "nevadaland.js:46 crust"},
{(const void*)f2408, "nevadacity.js:125 corner"},
{(const void*)w2515, "stalls.js:28 pick"},
{(const void*)f2669, "asiaplaces.js:112 shops"},
{(const void*)f2695, "africaplaces.js:42 d"},
{(const void*)w2794, "floridaview.js:343 function"},
{(const void*)w2822, "floridaplaces.js:104 function"},
{(const void*)f2841, "floridacity.js:27 park2"},
{(const void*)f2907, "mooncity.js:45 x"},
{(const void*)f2927, "mooncity.js:78 house4"},
{(const void*)w3075, "mooncity.js:247 PX"},
{(const void*)f3148, "moonlockview.js:121 lockPanels"},
{(const void*)f3362, "japantokyo.js:203 poles"},
{(const void*)w3369, "japantokyo.js:214 function"},
{(const void*)f3425, "japansights.js:52 templehall"}, {(const void*)w3425, "japansights.js:52 templehall"},
{(const void*)f3510, "stamps.js:57 walls"},
{(const void*)f3538, "mend.js:17 cut3"},
{(const void*)f3599, "form3.js:100 atCut"},
{(const void*)w3656, "form3.js:116 function"},
{(const void*)w3681, "form3.js:158 function"},
{(const void*)w3816, "skin.js:11 function"},
{(const void*)w3846, "skin.js:27 function"},
{(const void*)f3899, "solid.js:38 top2"},
{(const void*)w3928, "solid.js:60 function"},
{(const void*)w3934, "solid.js:63 face4"},
{(const void*)w4012, "solid.js:120 function"},
{(const void*)f4049, "traffic.js:110 folk2"},
{(const void*)w4053, "traffic.js:152 function"},
{(const void*)f4061, "traffic.js:347 wallfront"},
{(const void*)f4308, "builder.js:14 here3"},
{(const void*)w4345, "builder.js:51 rest"},
{(const void*)f4363, "builder.js:71 willing"},
{(const void*)f4371, "builder.js:135 shelfGroup"}, {(const void*)w4371, "builder.js:135 shelfGroup"},
{(const void*)f4436, "career.js:351 drop2"},
{(const void*)f4530, "career.js:739 x"},
{(const void*)w4545, "career.js:784 function"},
{(const void*)w4594, "career.js:847 function"},
{(const void*)w4598, "career.js:848 function"},
{(const void*)w4759, "shopollie.js:62 function"},
{(const void*)f4868, "shophome.js:15 put5"},
{(const void*)f5000, "shopshed.js:182 seizes"}, {(const void*)w5000, "shopshed.js:182 seizes"},
{(const void*)w5003, "shopshed.js:186 fx"},
{(const void*)f5068, "shopshed.js:258 x"},
{(const void*)w5074, "shopshed.js:263 function"},
{(const void*)w5226, "shopacts.js:133 fx"},
{(const void*)w5376, "main.js:44 function"},
{(const void*)w5478, "report.js:17 function"},
{(const void*)w5563, "motion.js:74 pace"},
{(const void*)w5611, "draw.js:52 chip"},
{(const void*)w5644, "draw.js:150 flanks"},
{(const void*)w5694, "draw.js:233 function"},
{(const void*)w5700, "draw.js:247 constructor"},
{(const void*)f5746, "dials2.js:93 Q"},
{(const void*)w5801, "dials2.js:248 max"},
{(const void*)f5899, "dials.js:30 W6"},
{(const void*)w5909, "dials.js:63 line"},
{(const void*)w6098, "dials.js:399 live"},
{(const void*)w6105, "dials.js:406 function"},
{(const void*)w6156, "shadows.js:10 function"},
{(const void*)f6258, "germanyview.js:77 wAt"},
{(const void*)w6298, "germanchurches.js:11 function"},
{(const void*)w6326, "germanydom.js:11 spikes"},
{(const void*)f6330, "germanydom.js:20 on13"},
{(const void*)w6353, "germanydom.js:58 squares"},
{(const void*)f6407, "alpsview.js:60 crest2"},
{(const void*)f6427, "alpsview.js:78 rim4"},
{(const void*)f6523, "germanysights.js:83 tw"},
{(const void*)w6534, "germanysights.js:99 function"},
{(const void*)w6549, "germanysights.js:126 tollcastle"},
{(const void*)w6559, "germanysights.js:143 kirk"},
{(const void*)w6589, "germanyland.js:21 function"},
{(const void*)f6832, "roadhorn.js:36 now3"},
{(const void*)w6932, "roadclose.js:81 function"},
{(const void*)w6971, "roadhand.js:10 function"},
{(const void*)w7004, "roadhand.js:81 home"},
{(const void*)w7035, "traffic.js:53 function"},
{(const void*)w7061, "figure.js:10 stand"},
{(const void*)w7285, "roadside.js:92 bays"},
{(const void*)w7289, "roadside.js:96 verge_"},
{(const void*)f7346, "stationroom.js:46 N0"},
{(const void*)f7347, "stationroom.js:47 inside9"},
{(const void*)w7382, "roadstop.js:119 function"},
{(const void*)w7397, "roadstop.js:130 function"},
{(const void*)g7503, "stationplays.js:76 function"}, {(const void*)w7503, "stationplays.js:76 function"},
{(const void*)w7508, "stationplays.js:80 function"},
{(const void*)w7605, "stationlife.js:46 moved"},
{(const void*)w7616, "stationlife.js:72 r"},
{(const void*)w7649, "stationlife.js:105 front"},
{(const void*)w7744, "stationlife.js:213 function"},
{(const void*)w7802, "stationlife.js:256 glass"},
{(const void*)w7932, "paint.js:91 function"},
{(const void*)w8036, "roadage.js:58 function"},
{(const void*)w8164, "cloudpaint.js:155 function"},
{(const void*)w8174, "cloudpaint.js:169 function"},
{(const void*)w8179, "cloudpaint.js:178 cs"},
{(const void*)w8182, "cloudpaint.js:180 function"},
{(const void*)w8267, "wild.js:30 paint"},
{(const void*)w8302, "wild.js:91 function"},
{(const void*)w8366, "weatherview.js:78 function"},
{(const void*)w8463, "roadview.js:54 shore"},
{(const void*)w8531, "alpssights.js:24 tower2"},
{(const void*)w8689, "alpsregions.js:5 summer"},
{(const void*)w8693, "alpsregions.js:7 between2"},
{(const void*)w8774, "alps.js:21 snow"},
{(const void*)w8868, "nevadaview.js:201 function"},
{(const void*)w8991, "nevadaland.js:31 utahjuniper"},
{(const void*)w9044, "nevadaregions.js:8 function"},
{(const void*)w9133, "nevadasights.js:55 function"},
{(const void*)w9215, "nevadasights.js:155 haybarn"},
{(const void*)w9300, "nevadalittles.js:94 gardeners"},
{(const void*)w9382, "nevadacity.js:5 kit4"},
{(const void*)w9453, "nevada.js:7 function"},
{(const void*)w9627, "africalittles.js:80 brassband"},
{(const void*)w9700, "africaview.js:54 function"},
{(const void*)w9710, "africaview.js:61 function"},
{(const void*)w9734, "africaview.js:152 room"},
{(const void*)w9745, "africaview.js:161 function"},
{(const void*)w9773, "stalls.js:38 board5"},
{(const void*)w9793, "africamarket.js:19 function"},
{(const void*)w9912, "asiaview.js:205 waterfall"},
{(const void*)w10031, "asiaplaces.js:27 knolls"},
{(const void*)w10045, "asiaplaces.js:161 function"},
{(const void*)w10120, "asiaplaces.js:247 foodcarts"},
{(const void*)w10211, "africaplaces.js:178 function"},
{(const void*)w10341, "asiabazaar.js:23 function"},
{(const void*)w10353, "asiabazaar.js:34 lorry"},
{(const void*)f10496, "floridaview.js:154 wave"},
{(const void*)f10539, "floridaview.js:201 rail_"},
{(const void*)w10643, "floridaplaces.js:13 folkAt"},
{(const void*)w10652, "floridaplaces.js:29 function"},
{(const void*)w10721, "floridaplaces.js:204 oakcamp"},
{(const void*)w10725, "floridaplaces.js:206 function"},
{(const void*)w10797, "floridaplaces.js:276 son"},
{(const void*)w10800, "floridaplaces.js:278 function"},
{(const void*)w10887, "florida.js:76 function"},
{(const void*)w11121, "mooncity.js:15 may"},
{(const void*)w11176, "mooncity.js:242 may"},
{(const void*)w11263, "moonsights.js:60 icecart"},
{(const void*)w11449, "japankit.js:96 function"},
{(const void*)w11544, "japansights.js:11 goes"},
{(const void*)w11694, "japanlittles.js:73 frogs"},
{(const void*)w11705, "japanlittles.js:84 salarymen"},
{(const void*)w11779, "japancars.js:33 room"},
{(const void*)w11805, "japan.js:4 dry4"},
{(const void*)w11964, "stop.js:11 tools"},
{(const void*)f11994, "close.js:19 see3"}, {(const void*)w11994, "close.js:19 see3"},
{(const void*)f12134, "moon.js:118 add9"},
{(const void*)w12196, "moon.js:146 function"},
{(const void*)w12204, "moon.js:149 function"},
{(const void*)f12266, "moon.js:212 quad"},
{(const void*)w12325, "houses.js:8 function"},
{(const void*)f12476, "scene.js:107 m3"},
{(const void*)f12495, "scene.js:128 Q"},
{(const void*)f12516, "scene.js:159 X"},
{(const void*)w12642, "pen.js:28 function"},
{(const void*)w12654, "solid.js:4 css4"},
{(const void*)w12724, "traffic.js:135 lid"},
{(const void*)w12727, "traffic.js:138 over"},
{(const void*)w12781, "traffic.js:253 back"},
{(const void*)w12854, "traffic.js:362 first"},
{(const void*)w12892, "traffic.js:434 first"},
{(const void*)w12926, "traffic.js:492 over"},
{(const void*)w12929, "traffic.js:496 back"},
{(const void*)w12935, "traffic.js:504 back"},
{(const void*)w12953, "traffic.js:537 trunk2"},
{(const void*)w12976, "traffic.js:587 mooncar"},
{(const void*)w13058, "eight.js:12 s"},
{(const void*)w13086, "eight.js:251 front"},
{(const void*)w13119, "eight.js:585 rear"},
{(const void*)w13130, "v12.js:89 draw"},
{(const void*)w13239, "young.js:705 front"},
{(const void*)f13291, "street.js:318 p"},
{(const void*)w13388, "icons.js:599 function"},
{(const void*)w13561, "hoods.js:66 draw"},
{(const void*)w13616, "maker.js:25 car3"},
{(const void*)w13627, "mirror.js:5 function"},
{(const void*)w13730, "folk.js:8 row"},
{(const void*)w13794, "fall.js:35 trail"},
{(const void*)w13802, "view.js:6 function"},
{(const void*)w13844, "view.js:72 function"},
{(const void*)w13914, "clocks.js:115 on"},
{(const void*)w13925, "clocks.js:185 on"},
{(const void*)w13927, "clocks.js:205 function"},
{(const void*)w14022, "room.js:48 sh2"},
{(const void*)w14026, "room.js:48 function"},
{(const void*)w14091, "icons.js:22 door"},
{(const void*)w14137, "cab.js:18 state"},
{(const void*)w14162, "glass.js:3 css6"},
{(const void*)w14255, "shopthings.js:5 clamp15"},
{(const void*)w14341, "shopthings.js:127 function"},
{(const void*)w14399, "shopwrecks.js:96 state"},
{(const void*)w14429, "scene.js:87 function"},
{(const void*)w14492, "scene.js:272 options"},
{(const void*)w14569, "scene.js:588 seam"},
{(const void*)w14737, "profile.js:13 save"},
{(const void*)w14765, "garage.js:38 end"},
{(const void*)w14876, "crowd.js:241 function"},
{(const void*)w14888, "crowd.js:258 fetch"},
{(const void*)w14928, "surroundlife.js:16 function"},
{(const void*)w14954, "surroundlife.js:42 function"},
{(const void*)w14970, "surroundlife.js:59 function"},
{(const void*)w15072, "surroundlife.js:167 function"},
{(const void*)w15103, "surroundlife.js:199 function"},
{(const void*)w15173, "surround.js:62 function"},
{(const void*)w15268, "surround.js:161 function"},
{(const void*)w15272, "surround.js:163 function"},
{(const void*)w15382, "station.js:40 set"},
{(const void*)w15616, "stage.js:120 function"},
{(const void*)f15623, "stage.js:141 tube7"},
{(const void*)w15743, "tour.js:83 step"},
{(const void*)w15986, "career.js:394 shownPace"},
{(const void*)w16000, "career.js:443 function"},
{(const void*)w16001, "career.js:444 fit"},
{(const void*)w16051, "career.js:460 ok"},
{(const void*)w16073, "career.js:464 ok"},
{(const void*)w16089, "career.js:514 function"},
{(const void*)w16141, "career.js:557 function"},
{(const void*)w16174, "career.js:595 tyrePrice"},
{(const void*)w16193, "career.js:641 partsText"},
{(const void*)w16287, "career.js:916 function"},
{(const void*)w16303, "career.js:925 function"},
{(const void*)w16316, "career.js:929 function"},
{(const void*)w16354, "career.js:951 function"},
{(const void*)w16452, "shoprudy.js:67 function"},
{(const void*)w16516, "shopmarta.js:39 function"},
{(const void*)w16552, "shopollie.js:1 DECK"},
{(const void*)w16580, "shopollie.js:1 things"},
{(const void*)w16583, "shopunder.js:4 S16"},
{(const void*)w16590, "shopunder.js:10 wood3"},
{(const void*)w16629, "shopollie.js:84 function"},
{(const void*)w16676, "shopollie.js:118 lidAt"},
{(const void*)w16682, "shopollie.js:126 answer"},
{(const void*)w16727, "shopollie.js:184 function"},
{(const void*)w16815, "shopdrive.js:62 function"},
{(const void*)w16830, "shopdrive.js:69 state2"},
{(const void*)w16947, "shophome.js:137 at"},
{(const void*)w16968, "shophome.js:146 function"},
{(const void*)w16986, "shopshed.js:48 function"},
{(const void*)w17166, "shoplife.js:25 at"},
{(const void*)w17169, "shoplife.js:26 function"},
{(const void*)w17189, "shoplife.js:32 function"},
{(const void*)w17391, "shop.js:61 next"},
{(const void*)f17410, "shop.js:84 low9"},
{(const void*)w17421, "shop.js:92 function"},
{(const void*)w17433, "shop.js:106 function"},
{(const void*)w17509, "shopdeal.js:41 back"},
{(const void*)w17517, "shopdeal.js:48 function"},
{(const void*)w17521, "shopdeal.js:54 function"},
{(const void*)w17528, "shopdeal.js:55 function"},
{(const void*)w17555, "shopbig.js:8 trophy"},
{(const void*)w17602, "shopfilm.js:44 engine"},
{(const void*)w17665, "firstplaces.js:103 end"},
{(const void*)w17733, "firstevening.js:53 quiet"},
{(const void*)w18157, "weekcard.js:206 draw"},
{(const void*)w18258, "careerview.js:170 function"},
{(const void*)w18348, "main.js:33 function"},
{(const void*)w18439, "main.js:241 auto2"},
{(const void*)w18458, "main.js:246 function"},
{(const void*)w18514, "main.js:307 function"},
{(const void*)w18586, "main.js:362 function"},
{(const void*)w18639, "main.js:417 hum"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
