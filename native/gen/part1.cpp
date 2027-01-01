#include "game.hpp"
// ringed 7982
Value f8(Value p_8614, double x_8615, double y_8616, double r4_8617, double f3_8618, Value c2_8619, Value hot3_8620) { Globals& G = *now_; 
Value a2_8621 = ({ const Value t112[] = {Value((-130.0))}; call(G.rad_190, undefined, t112, uint32_t(1)); }); Value b_8622 = ({ const Value t113[] = {Value(130.0)}; call(G.rad_190, undefined, t113, uint32_t(1)); }); Value q2_8623 = ({ const Value t114[] = {({ const Value t115[] = {Value((-130.0)), Value(130.0), ({ const Value t116[] = {Value(f3_8618)}; call(G.clamp3_188, undefined, t116, uint32_t(1)); })}; call(G.mix2_189, undefined, t115, uint32_t(3)); })}; call(G.rad_190, undefined, t114, uint32_t(1)); });
(void)({ const Value t117 = p_8614; ({ const Value t118[] = {Value(x_8615), Value(y_8616), Value((r4_8617 - 0.35)), Value(0.55), TX(23), a2_8621, b_8622}; invoke(t117, NM(48), SITE(83), t118, uint32_t(7)); }); });
if ((f3_8618 > 0.003)) {
(void)({ const Value t119 = p_8614; ({ const Value t120[] = {Value(x_8615), Value(y_8616), Value((r4_8617 - 0.35)), Value(0.55), c2_8619, a2_8621, q2_8623}; invoke(t119, NM(48), SITE(84), t120, uint32_t(7)); }); });
}
double C7_8624 = std::cos(num(q2_8623)); double s2_8625 = std::sin(num(q2_8623));
(void)({ const Value t121 = p_8614; ({ const Value t122[] = {hot3_8620, Value(0.5), Value((x_8615 + (C7_8624 * (r4_8617 - 1.7)))), Value((y_8616 + (s2_8625 * (r4_8617 - 1.7)))), Value((x_8615 + (C7_8624 * r4_8617))), Value((y_8616 + (s2_8625 * r4_8617)))}; invoke(t121, NM(49), SITE(85), t122, uint32_t(6)); }); });
return undefined;
}
// function 9131
Value w13(const Call& c) { (void)c;   const double lean6_8632 = num(c.fn->held_()[0]); const double R6_8627 = num(c.fn->held_()[1]); const double hy2_8633 = num(c.fn->held_()[2]);  Value e_8667 = c[0]; 
return listed({Value((lean6_8632 + ((std::cos((num(e_8667) * 1.047)) * R6_8627) * 0.24))), Value((hy2_8633 + ((std::sin((num(e_8667) * 1.047)) * R6_8627) * 0.22)))});
}
// lampsFor 10171
double f59(Value w_9088, Value s2_9089) { Globals& G = *now_; 
Value n3_9090 = null;
for (Walk t700(({ const Value t701 = w_9088; ({ const Value t702[] = {Value((num(s2_9089) - 40.0)), add(s2_9089, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9092 = t700.now();
if ((!truthy(n3_9090) || ({ Value t703 = get(n3_9090, NM(101), SITE(348)); less(t703, Value((num(s2_9089) - 15.0)), 0); }))) {
(void)(n3_9090 = t_9092);
}
}
Value c2_9091 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9090; !truthy(t704) ? t704 : Value(!truthy(get(n3_9090, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9090}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9093 = 0.0;
for (; (i_9093 < 3.0); (i_9093 = (i_9093 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9093; ({ const Value t708 = element(c2_9091, i_9093); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9091, G.COOL_346) ? 1.0 : 0.0);
}
// function 11514
Value w106(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9375 = c.fn->held_()[0]; const Value v_9376 = c.fn->held_()[1]; const Value q2_9359 = c.fn->held_()[2]; const double at19_9380 = num(c.fn->held_()[3]);   
(void)({ const Value t1196[] = {P15_9375, Value((num(element(v_9376, 1.0)) * 0.5)), add(element(v_9376, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_456, undefined, t1196, uint32_t(5)); });
if (truthy(get(q2_9359, NM(170), SITE(569)))) { (void)({ const Value t1197 = q2_9359; ({ const Value t1198[] = {P15_9375}; invoke(t1197, NM(170), SITE(570), t1198, uint32_t(1)); }); });
 } else { (void)({ Value t1200 = ({ const Value t1199[] = {element(v_9376, 0.0), element(v_9376, 2.0), Value(0.62)}; call(G.I_443, undefined, t1199, uint32_t(3)); }); Value t1201 = ({ 0.0; undefined; }); f108(P15_9375, Value((at19_9380 * 1.06)), t1200, 1.0, TX(119), t1201, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// stern 13841
Value f131(Value P15_9506, double top3_9507, Value o_9508) { Globals& G = *now_; if (missing(o_9508)) o_9508 = Value(object()); 
Value w_9509 = ({ const Value t1629 = get(o_9508, NM(4), SITE(758)); !t1629.none() ? t1629 : Value(118.0); }); Value y_9510 = ({ const Value t1630 = get(o_9508, NM(8), SITE(759)); !t1630.none() ? t1630 : Value((top3_9507 - 20.0)); }); Value t_9511 = ({ const Value t1631 = get(o_9508, NM(199), SITE(760)); truthy(t1631) ? t1631 : TX(121); });
(void)({ const Value t1632 = P15_9506; ({ const Value t1633[] = {({ const Value t1634[] = {Value((num(w_9509) - 54.0)), Value(20.0), Value((num(w_9509) - 4.0)), Value((top3_9507 - 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t1634, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t1632, NM(129), SITE(761), t1633, uint32_t(2)); }); });
(void)({ const Value t1635 = P15_9506; ({ const Value t1636[] = {({ const Value t1637[] = {Value(34.0), Value(46.0), Value(42.0), Value(top3_9507)}; call(G.bx3_445, undefined, t1637, uint32_t(4)); }), TX(119)}; invoke(t1635, NM(129), SITE(762), t1636, uint32_t(2)); }); });
(void)({ const Value t1638[] = {P15_9506, Value((top3_9507 - 12.0)), w_9509}; call(G.deck_529, undefined, t1638, uint32_t(3)); });
(void)({ const Value t1639 = P15_9506; ({ const Value t1640[] = {({ const Value t1641[] = {Value((num(w_9509) - 44.0)), Value((num(y_9510) - 14.0)), w_9509, add(y_9510, Value(2.0)), Value(2.0)}; call(G.bx3_445, undefined, t1641, uint32_t(5)); }), TX(119)}; invoke(t1639, NM(129), SITE(763), t1640, uint32_t(2)); }); });
(void)({ const Value t1642[] = {P15_9506, listed({listed({Value((num(w_9509) - 42.0)), Value((num(y_9510) - 12.0))}), listed({Value((num(w_9509) - 2.0)), Value((num(y_9510) - 12.0))}), listed({Value((num(w_9509) - 2.0)), y_9510}), listed({Value((num(w_9509) - 42.0)), y_9510})}), TX(130), Value(false), Value(1.0), TX(119)}; call(G.lam_7263, undefined, t1642, uint32_t(6)); });
if (!equal(get(o_9508, NM(146), SITE(764)), Value(0.0))) {
{
Value d_9512 = ({ const Value t1643[] = {Value(((-num(w_9509)) + 8.0)), Value(42.0), Value((num(w_9509) - 8.0)), Value(53.0), Value(2.0)}; call(G.bx3_445, undefined, t1643, uint32_t(5)); });
(void)({ const Value t1644 = P15_9506; ({ const Value t1645[] = {d_9512, TX(129)}; invoke(t1644, NM(116), SITE(765), t1645, uint32_t(2)); }); });
(void)({ const Value t1646 = P15_9506; ({ const Value t1647[] = {d_9512, Value(42.0), Value(53.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1646, NM(127), SITE(766), t1647, uint32_t(4)); }); });
}
}
(void)({ const Value t1648[] = {P15_9506, Value((num(y_9510) - 6.0)), t_9511, ({ const Value t1649 = get(o_9508, NM(185), SITE(767)); !t1649.none() ? t1649 : Value(((-num(w_9509)) * 0.28)); }), get(o_9508, NM(168), SITE(768))}; call(G.plate_7267, undefined, t1648, uint32_t(5)); });
return undefined;
}
// function 19498
Value w179(const Call& c) { (void)c;     Value f3_9893 = c[0]; 
return Value(equal(get(f3_9893, NM(83), SITE(1154)), TX(197)));
}
// function 19701
Value w187(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_9994 = c.fn->held_()[0]; const Value al_10005 = c.fn->held_()[1]; const Value B14_9995 = c.fn->held_()[2]; const Value fu_10006 = c.fn->held_()[3]; const Value H7_9997 = c.fn->held_()[4]; const Value kn_10003 = c.fn->held_()[5];  Value k_10011 = c[0]; Value n3_10012 = c[1]; 
Value S44_10013 = (truthy(get(s2_9994, NM(253), SITE(1226))) ? element(get(s2_9994, NM(253), SITE(1222)), n3_10012) : listed({element(get(s2_9994, NM(252), SITE(1223)), 0.0), element(get(s2_9994, NM(252), SITE(1224)), 1.0), Value((num(element(get(s2_9994, NM(252), SITE(1225)), 2.0)) * num(k_10011)))})); Value a2_10014 = ({ const Value t2695[] = {({ const Value t2696[] = {S44_10013, al_10005, Value((-num(get(B14_9995, NM(261), SITE(1227)))))}; call(G.add_626, undefined, t2696, uint32_t(3)); }), fu_10006, get(B14_9995, NM(262), SITE(1228))}; call(G.add_626, undefined, t2695, uint32_t(3)); }); Value h4_10015 = ({ const Value t2697[] = {H7_9997, listed({Value(0.0), Value(0.0), Value((num(get(B14_9995, NM(246), SITE(1229))) * num(k_10011)))})}; call(G.add_626, undefined, t2697, uint32_t(2)); }); Value r4_10016 = ({ const Value t2698[] = {h4_10015, a2_10014, get(B14_9995, NM(263), SITE(1230)), get(B14_9995, NM(264), SITE(1231)), listed({Value(1.0), Value(0.75), Value(((num(k_10011) * num(kn_10003)) * 2.0))})}; call(G.two2_632, undefined, t2698, uint32_t(5)); });
return made(SHAPE(19), {h4_10015, get(r4_10016, NM(58), SITE(1232)), get(r4_10016, NM(101), SITE(1233)), S44_10013, al_10005, fu_10006, get(r4_10016, NM(214), SITE(1234))});
}
// ball4 19916
Value f211(Value R6_10169, Value m3_10170, Value E2_10171, Value A4_10172, Value col_10173, Value keep4_10174, Value o_10159, Value M7_10163, Value face7_10158, Value J4_10157, double ca_10161, double sa_10162) { 

{ double e_10182 = 0.0;
for (; ({ double t2904 = e_10182; (t2904 < (num(lengthOf(E2_10171, SITE(1373))) - 1.0)); }); (e_10182 = (e_10182 + 1.0))) {
{ double g_10183 = 0.0;
for (; ({ double t2906 = g_10183; less(Value(t2906), lengthOf(A4_10172, SITE(1374)), 0); }); (g_10183 = (g_10183 + 1.0))) {
{
double mid6_10184 = (num(({ Value t2908 = element(A4_10172, g_10183); add(t2908, ({ const Value t2907 = element(A4_10172, (g_10183 + 1.0)); !t2907.none() ? t2907 : Value(360.0); })); })) / 2.0); double h4_10185 = ((mid6_10184 > 180.0) ? (mid6_10184 - 360.0) : mid6_10184); double v_10186 = (num(({ Value t2909 = element(E2_10171, e_10182); add(t2909, element(E2_10171, (e_10182 + 1.0))); })) / 2.0);
if (truthy(({ const Value t2911 = keep4_10174; !truthy(t2911) ? t2911 : Value(!truthy(({ const Value t2910[] = {Value(h4_10185), Value(v_10186)}; call(keep4_10174, undefined, t2910, uint32_t(2)); }))); }))) {
continue;
}
Value p_10187 = ({ double t2912 = e_10182; f212(t2912, g_10183, E2_10171, A4_10172, o_10159, M7_10163, m3_10170, R6_10169, J4_10157, ca_10161, sa_10162); }); Value q2_10188 = ({ double t2913 = (e_10182 + 1.0); f212(t2913, g_10183, E2_10171, A4_10172, o_10159, M7_10163, m3_10170, R6_10169, J4_10157, ca_10161, sa_10162); }); Value r4_10189 = ({ double t2914 = (e_10182 + 1.0); f212(t2914, (g_10183 + 1.0), E2_10171, A4_10172, o_10159, M7_10163, m3_10170, R6_10169, J4_10157, ca_10161, sa_10162); }); Value s2_10190 = ({ double t2915 = e_10182; f212(t2915, (g_10183 + 1.0), E2_10171, A4_10172, o_10159, M7_10163, m3_10170, R6_10169, J4_10157, ca_10161, sa_10162); }); Value k_10191 = ({ const Value t2916[] = {Value(h4_10185), Value(v_10186)}; call(col_10173, undefined, t2916, uint32_t(2)); });
(void)({ const Value t2917[] = {element(p_10187, 0.0), element(q2_10188, 0.0), element(r4_10189, 0.0), element(p_10187, 1.0), element(q2_10188, 1.0), element(r4_10189, 1.0), k_10191}; call(face7_10158, undefined, t2917, uint32_t(7)); });
(void)({ const Value t2918[] = {element(p_10187, 0.0), element(r4_10189, 0.0), element(s2_10190, 0.0), element(p_10187, 1.0), element(r4_10189, 1.0), element(s2_10190, 1.0), k_10191}; call(face7_10158, undefined, t2918, uint32_t(7)); });
}
} }
} }
return undefined;
}
// ray 23652
Value f273(Value P15_10609, double t_10610, double r0_10611, Value w0_10612, Value r12_10613, Value w1_10614) { 
double c2_10615 = std::cos(t_10610); double s2_10616 = std::sin(t_10610);
(void)({ const Value t3783 = P15_10609; ({ Arr* t3784 = array(1); spread(t3784, f274(Value(r0_10611), w0_10612, c2_10615, s2_10616)); const Value t3784r = invoke(t3783, NM(326), SITE(1935), t3784->a, uint32_t(t3784->n)); keep(t3784); t3784r; }); });
(void)({ const Value t3785 = P15_10609; ({ Arr* t3786 = array(1); spread(t3786, f274(r12_10613, w1_10614, c2_10615, s2_10616)); const Value t3786r = invoke(t3785, NM(276), SITE(1936), t3786->a, uint32_t(t3786->n)); keep(t3786); t3786r; }); });
return undefined;
}
// function 23903
Value w290(const Call& c) { (void)c;     Value e_10727 = c[0]; 
return element(e_10727, 1.0);
}
// note2 37843
Value f398(Value l_11392, Value c2_11393, Value X_11351, Value Y_11352, Value out10_11354, Box* n3_11360) { Globals& G = *now_; 
if (truthy(({ const Value t5950 = ({ const Value t5949 = ({ const Value t5948 = G.quiet2_1010; truthy(t5948) ? t5948 : Value(!truthy(l_11392)); }); truthy(t5949) ? t5949 : get(l_11392, NM(474), SITE(3595)); }); truthy(t5950) ? t5950 : Value(less(lengthOf(l_11392, SITE(3596)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t5952 = listOf(({ const Value t5951[] = {get(c2_11393, NM(27), SITE(3597))}; call(G.colourOf_1008, undefined, t5951, uint32_t(1)); })); Value q2_11394 = element(t5952, 0.0); Value a2_11395 = element(t5952, 1.0); double al_11396 = (num(a2_11395) * num(get(c2_11393, NM(30), SITE(3598))));
if (((al_11396 < 0.6) || !equal(get(c2_11393, NM(468), SITE(3599)), TX(493)))) {
return undefined;
}
Value x02_11397 = Value(1000000000.0); Value x12_11398 = Value((-1000000000.0)); Value y02_11399 = Value(1000000000.0); Value y12_11400 = Value((-1000000000.0));
{ double i_11402 = 0.0;
for (; ({ double t5954 = i_11402; less(Value(t5954), lengthOf(l_11392, SITE(3600)), 0); }); (i_11402 = (i_11402 + 1.0))) {
{
Value X__11403 = ({ const Value t5955[] = {element(element(l_11392, i_11402), 0.0)}; call(X_11351, undefined, t5955, uint32_t(1)); }); Value Y__11404 = ({ const Value t5956[] = {element(element(l_11392, i_11402), 1.0)}; call(Y_11352, undefined, t5956, uint32_t(1)); });
if (less(X__11403, x02_11397, 0)) {
(void)(x02_11397 = X__11403);
}
if (less(X__11403, x12_11398, 1)) {
(void)(x12_11398 = X__11403);
}
if (less(Y__11404, y02_11399, 0)) {
(void)(y02_11399 = Y__11404);
}
if (less(Y__11404, y12_11400, 1)) {
(void)(y12_11400 = Y__11404);
}
}
} }
if ((({ double t5959 = ({ Value t5957 = x12_11398; (num(t5957) - num(x02_11397)); }); (t5959 * ({ Value t5958 = y12_11400; (num(t5958) - num(y02_11399)); })); }) < 0.06)) {
return undefined;
}
Value p_11401 = Value(array());
for (Walk t5960(l_11392); t5960.next();) { const Value t5961 = listOf(t5960.now()); Value x_11405 = element(t5961, 0.0); Value y_11406 = element(t5961, 1.0);
{
Value X__11407 = ({ const Value t5962[] = {x_11405}; call(X_11351, undefined, t5962, uint32_t(1)); }); Value Y__11408 = ({ const Value t5963[] = {y_11406}; call(Y_11352, undefined, t5963, uint32_t(1)); }); Value o_11409 = element(p_11401, (num(lengthOf(p_11401, SITE(3601))) - 1.0));
if ((!truthy(o_11409) || (({ double t5964 = std::fabs((num(element(o_11409, 0.0)) - num(X__11407))); (t5964 + std::fabs((num(element(o_11409, 1.0)) - num(Y__11408)))); }) > 0.02))) {
(void)({ const Value t5965 = p_11401; ({ const Value t5966[] = {listed({X__11407, Y__11408})}; invoke(t5965, NM(2), SITE(3602), t5966, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_11401, SITE(3603)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t5967 = out10_11354; ({ const Value t5968[] = {made(SHAPE(56), {p_11401, q2_11394, Value(al_11396), Value(({ const double t5969 = num(n3_11360->v); n3_11360->v = Value((t5969 + 1.0)); t5969; })), get(l_11392, NM(15), SITE(3604)), x02_11397, x12_11398, y02_11399, y12_11400})}; invoke(t5967, NM(2), SITE(3605), t5968, uint32_t(1)); }); });
return undefined;
}
// dim 38154
Value w432(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11509 = c.fn->held_()[1]; const Value L5_11511 = c.fn->held_()[2]; const Value c2_11508 = c.fn->held_()[3];  Value l_11569 = c[0]; Value t6167 = c[1]; if (t6167.undef()) t6167 = Value(0.2); Value a2_11570 = t6167; 
(void)({ const Value t6168 = P15_11526->v; ({ const Value t6169[] = {l_11569}; invoke(t6168, NM(314), SITE(3723), t6169, uint32_t(1)); }); });
(void)({ const Value t6171 = ({ const Value t6170[] = {G.BLACK3_1032, Value((num(a2_11570) * (0.45 + (0.55 * num(get(L5_11511, NM(502), SITE(3724)))))))}; call(css12_11509, undefined, t6170, uint32_t(2)); }); set(c2_11508, NM(27), t6171, SITE(3725)); t6171; });
(void)({ const Value t6172 = c2_11508; invoke(t6172, NM(204), SITE(3726), nullptr, uint32_t(0)); });
return undefined;
}
// function 40170
Value w510(const Call& c) { Globals& G = *now_; (void)c;     Value k_12315 = c[0]; 
return Value(!truthy(({ const Value t7600 = G.RHINE_1137; ({ const Value t7601[] = {k_12315}; invoke(t7600, NM(443), SITE(4631), t7601, uint32_t(1)); }); })));
}
// q2 41724
Value f540(Value l_12538, Value f3_12539, Value s2_12540, Value c2_12505, Value x_12501, Value m3_12503, Value y_12502) { if (missing(s2_12540)) s2_12540 = Value(true); 
(void)({ const Value t8202 = c2_12505; invoke(t8202, NM(119), SITE(5019), nullptr, uint32_t(0)); });
(void)({ const Value t8203 = l_12538; ({ const Value t8204[] = {Value(function(w541, "", 2, {c2_12505, x_12501, m3_12503, y_12502}, 2))}; invoke(t8203, NM(21), SITE(5020), t8204, uint32_t(1)); }); });
(void)({ const Value t8205 = c2_12505; invoke(t8205, NM(277), SITE(5021), nullptr, uint32_t(0)); });
(void)({ const Value t8206 = f3_12539; set(c2_12505, NM(27), t8206, SITE(5022)); t8206; });
(void)({ const Value t8207 = c2_12505; invoke(t8207, NM(204), SITE(5023), nullptr, uint32_t(0)); });
if (truthy(s2_12540)) {
(void)({ const Value t8208 = c2_12505; invoke(t8208, NM(291), SITE(5024), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 45561
Value w592(const Call& c) { (void)c;     Value v_12979 = c[0]; 
return Value((num(v_12979) * 0.7));
}
// function 48144
Value w754(const Call& c) { (void)c;     Value R6_13730 = c[0]; 
return ({ const Value t10543 = get(R6_13730, NM(741), SITE(6537)); truthy(t10543) ? t10543 : Value(0.0); });
}
// woodEdge 48663
Value f814(Value w_14058, Value X_14059, Value side8_14060) { Globals& G = *now_; 
Value T6_14061 = ({ Value t10898 = G.GROVE_1485; element(t10898, get(get(w_14058, NM(104), SITE(6783)), NM(80), SITE(6784))); });
if (truthy(({ const bool t10899 = !truthy(T6_14061); t10899 ? Value(t10899) : get(w_14058, NM(457), SITE(6785)); }))) {
return Value(999.0);
}
Value M7_14062 = ({ const Value t10901 = w_14058; Value t10900 = get(t10901, NM(772), SITE(6786)); if (!truthy(t10900)) { t10900 = construct(global(NM(653), SITE(6788)), nullptr, uint32_t(0)); set(t10901, NM(772), t10900, SITE(6787)); } t10900; }); double i_14063 = Jround((num(X_14059) / 5.0)); double key7_14064 = ((i_14063 * 2.0) + (less(side8_14060, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14065 = ({ const Value t10902 = M7_14062; ({ const Value t10903[] = {Value(key7_14064)}; invoke(t10902, NM(75), SITE(6789), t10903, uint32_t(1)); }); });
if (({ Value t10904 = v_14065; !equal(t10904, ({ 0.0; undefined; })); })) {
return v_14065;
}
if (less(get(M7_14062, NM(111), SITE(6790)), Value(8000.0), 1)) {
(void)({ const Value t10905 = M7_14062; invoke(t10905, NM(478), SITE(6791), nullptr, uint32_t(0)); });
}
double x_14066 = (i_14063 * 5.0); Value sd_14067 = get(w_14058, NM(516), SITE(6792)); double e_14068 = (less(side8_14060, Value(0.0), 1) ? 4.0 : 0.0); const Value t10908 = listOf(({ const Value t10906 = w_14058; ({ const Value t10907[] = {Value(x_14066)}; invoke(t10906, NM(658), SITE(6793), t10907, uint32_t(1)); }); })); Value a2_14069 = element(t10908, 0.0); Value b_14070 = element(t10908, 1.0); Value t_14071 = element(t10908, 2.0); Value p_14073 = ({ const Value t10909[] = {f815(a2_14069, T6_14061, side8_14060), f815(b_14070, T6_14061, side8_14060), t_14071}; call(G.mix3_265, undefined, t10909, uint32_t(3)); });
(void)(v_14065 = Value(999.0));
if (less(p_14073, Value(0.02), 1)) {
{
double yard3_14075 = 0.0; double k_14076 = ({ double t10914 = ({ Value t10912 = ({ const Value t10910[] = {p_14073}; call(G.over5_1494, undefined, t10910, uint32_t(1)); }); (num(t10912) - num(({ const Value t10911[] = {sd_14067, Value((1720.0 + e_14068)), Value((x_14066 / 260.0))}; call(G.noise_269, undefined, t10911, uint32_t(3)); }))); }); (t10914 - (0.45 * num(({ const Value t10913[] = {sd_14067, Value((1721.0 + e_14068)), Value((x_14066 / 85.0))}; call(G.noise_269, undefined, t10913, uint32_t(3)); })))); });
for (Walk t10915(({ const Value t10916 = w_14058; ({ const Value t10917[] = {Value((x_14066 - 320.0)), Value((x_14066 + 320.0))}; invoke(t10916, NM(100), SITE(6794), t10917, uint32_t(2)); }); })); t10915.next();) { Value q2_14077 = t10915.now();
{
double far8_14078 = ((({ Value t10919 = get(q2_14077, NM(101), SITE(6798)); !equal(t10919, ({ 0.0; undefined; })); }) && ({ Value t10920 = get(q2_14077, NM(101), SITE(6799)); less(t10920, get(q2_14077, NM(103), SITE(6800)), 1); })) ? ({ double t10918 = (num(get(q2_14077, NM(103), SITE(6795))) - x_14066); Jmax(t10918, (x_14066 - num(get(q2_14077, NM(101), SITE(6796))))); }) : std::fabs((num(get(q2_14077, NM(103), SITE(6797))) - x_14066)));
if (equal(get(q2_14077, NM(83), SITE(6801)), TX(486))) {
(void)(k_14076 = Jmin(k_14076, ((far8_14078 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14077, NM(83), SITE(6802)), TX(54)) || equal(get(q2_14077, NM(83), SITE(6803)), TX(55))) && less(side8_14060, Value(0.0), 1))) {
(void)(yard3_14075 = ({ double t10922 = yard3_14075; Jmax(t10922, (1.0 - num(({ const Value t10921[] = {Value(far8_14078), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t10921, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14077, NM(83), SITE(6804)), TX(595)) && less(side8_14060, Value(0.0), 0))) {
(void)(k_14076 = Jmin(k_14076, ((far8_14078 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14076 > (-0.12))) {
{
Value o_14079 = ({ const Value t10923[] = {w_14058, Value(x_14066), side8_14060}; call(G.outlook_1493, undefined, t10923, uint32_t(3)); });
if (less(o_14079, Value(0.0), 1)) {
(void)(k_14076 = ({ double t10924 = k_14076; Jmin(t10924, (0.5 - (1.1 * num(o_14079)))); }));
}
}
}
if (equal(get(get(w_14058, NM(104), SITE(6805)), NM(80), SITE(6806)), TX(48))) {
(void)(k_14076 = ({ double t10927 = k_14076; double t10928 = ((3.0 * num(({ const Value t10925[] = {w_14058, Value(x_14066), side8_14060}; call(G.plateauAt_1487, undefined, t10925, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t10927, t10928), ((5.0 * num(({ const Value t10926[] = {w_14058, Value(x_14066)}; call(G.rimmed_1486, undefined, t10926, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14076 > (-0.12))) {
{
double open11_14080 = (1.0 - num(({ const Value t10929[] = {Value(k_14076), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t10929, uint32_t(3)); })));
(void)(v_14065 = Value(((7.0 + (2.2 * num(({ const Value t10930[] = {sd_14067, Value((1722.0 + e_14068)), Value((x_14066 / 17.0))}; call(G.noise_269, undefined, t10930, uint32_t(3)); })))) + ((330.0 * open11_14080) * open11_14080))));
if ((yard3_14075 > 0.0)) {
(void)(v_14065 = Value(({ Value t10931 = v_14065; Jmax(num(t10931), (7.0 + (69.0 * yard3_14075))); })));
}
}
}
}
}
(void)({ const Value t10932 = M7_14062; ({ const Value t10933[] = {Value(key7_14064), v_14065}; invoke(t10932, NM(76), SITE(6807), t10933, uint32_t(2)); }); });
return v_14065;
}
// function 56573
Value w945(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15276 = num(c.fn->held_()[0]); const double n3_15275 = num(c.fn->held_()[1]); const double h4_15277 = num(c.fn->held_()[2]); const double q3_15272 = num(c.fn->held_()[3]); const Value b_15264 = c.fn->held_()[4]; const Value z1_15266 = c.fn->held_()[5]; const Value a2_15263 = c.fn->held_()[6]; const Value z0_15265 = c.fn->held_()[7]; const Value Zn_15274 = c.fn->held_()[8];  Value i_15280 = c[0]; Value j_15281 = c[1]; 
double Z7_15282 = (1.0 / (f3_15276 + (((n3_15275 - f3_15276) * num(add(j_15281, Value(0.5)))) / h4_15277))); double d_15283 = ((({ double t13338 = ((({ Value t13337 = add(i_15280, Value(0.5)); (num(t13337) / G.NX2_1842); }) * 2.0) - 1.0); (t13338 * G.APART3_1839); }) * Z7_15282) * n3_15275);
return Value(({ double t13343 = ({ Value t13341 = ({ const Value t13339[] = {Value(d_15283)}; call(G.wave_1847, undefined, t13339, uint32_t(1)); }); (num(t13341) * f942(d_15283, ({ const Value t13340[] = {Value((Z7_15282 - q3_15272)), b_15264, z1_15266}; call(G.back_1857, undefined, t13340, uint32_t(3)); }), 0.0, a2_15263, b_15264)); }); (t13343 * num((equal(z0_15265, null) ? ({ const Value t13342[] = {Value((Z7_15282 / num(Zn_15274))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13342, uint32_t(3)); }) : Value(1.0)))); }));
}
// function 57584
Value w972(const Call& c) { (void)c;     Value q2_15437 = c[0]; 
return element(q2_15437, 0.0);
}
// function 57649
Value w979(const Call& c) { (void)c;   const Value kit5_15354 = c.fn->held_()[0]; const Value Rh_15369 = c.fn->held_()[1];   
return f982(kit5_15354, TX(783), listed({Value((num(element(Rh_15369, 0.0)) - 0.02)), element(Rh_15369, 1.0)}), false, undefined);
}
// paper 58084
Value w1021(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
return ({ double t14234 = (num(x_15496) - 0.02); double t14235 = (num(y_15497) - 0.04); f983(Value(t14234), Value(t14235), 0.2, 0.26, ({ const Value t14233[] = {TX(836)}; call(tint4_15488, undefined, t14233, uint32_t(1)); }), undefined, area6_15491); });
}
// loot 58089
Value w1024(const Call& c) { (void)c;   const Value disc2_15492 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3]; const Value line10_15489 = c.fn->held_()[4]; const Value c2_15485 = c.fn->held_()[5]; const Value w_15486 = c.fn->held_()[6];   
(void)({ const Value t14239[] = {add(x_15496, Value(0.04)), Value((num(y_15497) - 0.2)), Value(0.17), ({ const Value t14240[] = {TX(838)}; call(tint4_15488, undefined, t14240, uint32_t(1)); })}; call(disc2_15492, undefined, t14239, uint32_t(4)); });
(void)({ Value t14242 = listed({listed({add(x_15496, Value(0.02)), Value((num(y_15497) - 0.04))}), listed({add(x_15496, Value(0.06)), add(y_15497, Value(0.02))})}); f984(t14242, 0.05, ({ const Value t14241[] = {TX(838)}; call(tint4_15488, undefined, t14241, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// balloon 58117
Value w1033(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15495 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value c2_15485 = c.fn->held_()[3]; const Value it_15498 = c.fn->held_()[4]; const Value tint4_15488 = c.fn->held_()[5]; const Value line10_15489 = c.fn->held_()[6]; const Value w_15486 = c.fn->held_()[7];   
double b_15541 = (0.08 * num(({ const Value t14265[] = {Value((num(time_15495) * 1.6))}; call(G.sin3_1887, undefined, t14265, uint32_t(1)); })));
(void)f984(listed({listed({x_15496, y_15497}), listed({add(add(x_15496, Value(0.05)), Value(b_15541)), add(y_15497, Value(0.8))})}), 0.008, undefined, line10_15489, c2_15485, w_15486);
(void)({ const Value t14266 = c2_15485; invoke(t14266, NM(119), SITE(9244), nullptr, uint32_t(0)); });
(void)({ const Value t14267 = c2_15485; ({ const Value t14268[] = {add(add(x_15496, Value(0.06)), Value((b_15541 * 1.3))), add(y_15497, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1886)}; invoke(t14267, NM(324), SITE(9245), t14268, uint32_t(7)); }); });
(void)({ const Value t14269 = it_15498; set(c2_15485, NM(27), t14269, SITE(9246)); t14269; });
(void)({ const Value t14270 = c2_15485; invoke(t14270, NM(204), SITE(9247), nullptr, uint32_t(0)); });
(void)({ Value t14272 = listed({listed({add(x_15496, Value(b_15541)), add(y_15497, Value(1.12))}), listed({add(add(x_15496, Value(0.02)), Value(b_15541)), add(y_15497, Value(1.16))})}); f984(t14272, 0.02, ({ const Value t14271[] = {TX(846)}; call(tint4_15488, undefined, t14271, uint32_t(1)); }), line10_15489, c2_15485, w_15486); });
return undefined;
}
// pad 58236
Value w1062(const Call& c) { (void)c;   const Value x_15496 = c.fn->held_()[0]; const Value y_15497 = c.fn->held_()[1]; const Value tint4_15488 = c.fn->held_()[2]; const Value area6_15491 = c.fn->held_()[3];   
(void)({ double t14416 = (num(x_15496) - 0.02); double t14417 = (num(y_15497) - 0.06); f983(Value(t14416), Value(t14417), 0.24, 0.17, ({ const Value t14415[] = {TX(880)}; call(tint4_15488, undefined, t14415, uint32_t(1)); }), undefined, area6_15491); });
(void)({ double t14419 = (num(y_15497) - 0.04); f983(x_15496, Value(t14419), 0.2, 0.13, ({ const Value t14418[] = {TX(881)}; call(tint4_15488, undefined, t14418, uint32_t(1)); }), Value(false), area6_15491); });
return undefined;
}
// function 59058
Value w1106(const Call& c) { (void)c;   Box* c2_15577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_15583 = c.fn->held_()[1];   
(void)({ const Value t15441 = c2_15577->v; ({ const Value t15442[] = {get(q2_15583, NM(365), SITE(9816))}; invoke(t15441, NM(291), SITE(9817), t15442, uint32_t(1)); }); });
if (truthy(get(q2_15583, NM(89), SITE(9818)))) {
{
(void)f1105(q2_15583, c2_15577);
(void)({ const Value t15443 = c2_15577->v; invoke(t15443, NM(291), SITE(9819), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// s2 60671
Value f1153(double off3_16289, double S44_16290, bool go4_16264, double f3_16280, double ph_16265) { Globals& G = *now_; 
if (!go4_16264) {
return listed({Value((truthy(f3_16280) ? 0.025 : 0.0)), Value(0.0)});
}
double p_16291 = Jmod((ph_16265 + off3_16289), 1.0);
return ((p_16291 < 0.62) ? listed({Value((S44_16290 * (1.0 - ((2.0 * p_16291) / 0.62)))), Value(0.0)}) : listed({Value((S44_16290 * ((-1.0) + ((2.0 * (p_16291 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t17472[] = {Value((((p_16291 - 0.62) / 0.38) * num(G.PI5_1966)))}; call(G.sin5_1961, undefined, t17472, uint32_t(1)); }))))}));
}
// function 61431
Value w1180(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];   
return ({ const Value t18163 = c2_16522; invoke(t18163, NM(204), SITE(11512), nullptr, uint32_t(0)); });
}
// rows6 62026
Value f1211(Value V5_16733, Value x_16734, double y_16735, double w_16736, double h4_16737, double m3_16738, Value id_16739, Value tall2_16740, Value r4_16661, Value heap5_16689) { Globals& G = *now_; if (missing(tall2_16740)) tall2_16740 = Value(0.0); 
{ double e_16741 = 0.0;
for (; (e_16741 < m3_16738); (e_16741 = (e_16741 + 1.0))) {
{
double y02_16742 = (y_16735 + ((e_16741 * h4_16737) / m3_16738));
Value u_16743 = add(x_16734, Value(0.04)); double k_16744 = 0.0; double col_16745 = double(i32((num(({ const Value t18858[] = {id_16739, Value(e_16741)}; call(r4_16661, undefined, t18858, uint32_t(2)); })) * 7.0)) | i32(0.0));
while (({ Value t18859 = u_16743; less(t18859, Value((num(add(x_16734, Value(w_16736))) - 0.07)), 0); })) {
{
if ((Jmod(k_16744, 4.0) == 0.0)) {
(void)(col_16745 = double(i32((num(({ const Value t18860[] = {id_16739, Value(e_16741), Value(k_16744)}; call(r4_16661, undefined, t18860, uint32_t(3)); })) * 7.0)) | i32(0.0)));
}
double g_16746 = (truthy(tall2_16740) ? 0.085 : (0.1 + (0.12 * num(({ const Value t18861[] = {id_16739, Value(e_16741), Value(double(i32(k_16744) >> (u32(2.0) & 31))), Value(3.0)}; call(r4_16661, undefined, t18861, uint32_t(4)); }))))); double t_16747 = ((h4_16737 / m3_16738) * (truthy(tall2_16740) ? 0.7 : (0.42 + (0.38 * num(({ const Value t18862[] = {id_16739, Value(e_16741), Value(double(i32(k_16744) >> (u32(2.0) & 31))), Value(4.0)}; call(r4_16661, undefined, t18862, uint32_t(4)); }))))));
if (less(({ const Value t18863[] = {id_16739, Value(e_16741), Value(k_16744), Value(5.0)}; call(r4_16661, undefined, t18863, uint32_t(4)); }), Value(0.08), 1)) {
(void)({ double t18866 = col_16745; Value t18867 = u_16743; f1207(V5_16733, t18866, t18867, (y02_16742 + 0.03), (num(({ const Value t18864[] = {Value(g_16746), Value(({ double t18865 = (num(add(x_16734, Value(w_16736))) - 0.04); (t18865 - num(u_16743)); }))}; call(G.min7_2069, undefined, t18864, uint32_t(2)); })) - 0.015), t_16747, heap5_16689); });
}
(void)(u_16743 = add(u_16743, Value((g_16746 + 0.008))));
(k_16744 = (k_16744 + 1.0));
}
}
}
} }
return undefined;
}
// lines 62875
Value w1260(const Call& c) { (void)c; Value self = c.self;  const Value c2_17010 = c.fn->held_()[0]; const Value css12_17012 = c.fn->held_()[1]; const Value mixc18_17013 = c.fn->held_()[2]; const Value line10_17018 = c.fn->held_()[3];  Value p_17042 = c[0]; Value t19333 = c[1]; if (t19333.undef()) t19333 = Value(0.8); Value w_17043 = t19333; Value t19334 = c[2]; if (t19334.undef()) t19334 = Value(0.7); Value al_17044 = t19334; Value col_17045 = c[3]; 
(void)({ const Value t19335 = c2_17010; invoke(t19335, NM(119), SITE(12270), nullptr, uint32_t(0)); });
for (Walk t19336(p_17042); t19336.next();) { Value l_17046 = t19336.now();
(void)({ const Value t19337 = l_17046; ({ const Value t19338[] = {Value(function(w1261, "", 2, {c2_17010, self}, 2))}; invoke(t19337, NM(21), SITE(12271), t19338, uint32_t(1)); }); });
}
(void)({ const Value t19342 = ({ const Value t19339[] = {({ const Value t19341 = col_17045; truthy(t19341) ? t19341 : ({ const Value t19340[] = {line10_17018, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc18_17013, undefined, t19340, uint32_t(3)); }); }), al_17044}; call(css12_17012, undefined, t19339, uint32_t(2)); }); set(c2_17010, NM(289), t19342, SITE(12272)); t19342; });
(void)({ const Value t19343 = w_17043; set(c2_17010, NM(290), t19343, SITE(12273)); t19343; });
(void)({ const Value t19344 = c2_17010; invoke(t19344, NM(291), SITE(12274), nullptr, uint32_t(0)); });
return undefined;
}
// r 62931
Value w1270(const Call& c) { Globals& G = *now_; (void)c;   const Value i_17084 = c.fn->held_()[0];  Value n3_17105 = c[0]; 
return ({ const Value t19454[] = {({ const Value t19455 = get(i_17084, NM(516), SITE(12357)); truthy(t19455) ? t19455 : Value(1.0); }), n3_17105}; call(G.hash_268, undefined, t19454, uint32_t(2)); });
}
// function 64389
Value w1386(const Call& c) { (void)c;     Value a2_17564 = c[0]; 
return ({ const Value t21036 = a2_17564; ({ const Value t21037[] = {TX(1181), Value(3.3)}; invoke(t21036, NM(1140), SITE(13282), t21037, uint32_t(2)); }); });
}
// function 64843
Value w1462(const Call& c) { (void)c;   const Value S44_17716 = c.fn->held_()[0];  Value a2_17718 = c[0]; Value i_17719 = c[1]; 
return ({ const Value t21998 = a2_17718; ({ const Value t21999[] = {add(Value((num(get(S44_17716, NM(7), SITE(13957))) - 1.0)), i_17719), get(S44_17716, NM(522), SITE(13958))}; invoke(t21998, NM(1136), SITE(13959), t21999, uint32_t(2)); }); });
}
// function 64861
Value w1469(const Call& c) { (void)c;   const Value p_17730 = c.fn->held_()[0]; const Value d_17731 = c.fn->held_()[1];  Value a2_17732 = c[0]; 
return ({ const Value t22032 = a2_17732; ({ const Value t22033[] = {p_17730, Value(4.4), made(SHAPE(273), {d_17731})}; invoke(t22032, NM(1140), SITE(13977), t22033, uint32_t(3)); }); });
}
// function 64899
Value w1474(const Call& c) { (void)c;   const Value S44_17737 = c.fn->held_()[0]; const Value s2_17738 = c.fn->held_()[1];  Value c2_17742 = c[0]; Value i_17743 = c[1]; 
return ({ const Value t22117 = c2_17742; ({ const Value t22118[] = {Value(({ Value t22119 = get(S44_17737, NM(7), SITE(14040)); (num(t22119) - ((num(s2_17738) * num(i_17743)) * 0.3)); })), get(c2_17742, NM(522), SITE(14041)), made(SHAPE(271), {Value(0.6)})}; invoke(t22117, NM(1136), SITE(14042), t22118, uint32_t(3)); }); });
}
// function 65210
Value w1531(const Call& c) { (void)c;     Value a2_17860 = c[0]; 
return ({ const Value t22855 = a2_17860; ({ const Value t22856[] = {Value(1.0)}; invoke(t22855, NM(143), SITE(14533), t22856, uint32_t(1)); }); });
}
// function 65231
static Sleeper g1534(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_17464 = c.fn->held_()[0]; Value S44_17866 = c[0]; 
Value a2_17867 = ({ const Value t22900 = S44_17866; ({ const Value t22901[] = {TX(1122), TX(13)}; invoke(t22900, NM(1138), SITE(14560), t22901, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22902[] = {S44_17866, a2_17867, get(S44_17866, NM(7), SITE(14561))}; call(moonhop_17464, undefined, t22902, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22903 = a2_17867; ({ const Value t22904[] = {TX(1416), Value(3.0)}; invoke(t22903, NM(1140), SITE(14562), t22904, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22905[] = {S44_17866, a2_17867, add(element(get(S44_17866, NM(545), SITE(14563)), 1.0), Value(2.0))}; call(moonhop_17464, undefined, t22905, uint32_t(3)); })});
(void)({ const bool t22906 = true; set(a2_17867, NM(1144), Value(t22906), SITE(14564)); t22906; });
co_return undefined;
}
Value w1534(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1534(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66882
Value w1728(const Call& c) { (void)c;   const Value at19_18324 = c.fn->held_()[0]; const Value S44_18320 = c.fn->held_()[1];  Value a2_18325 = c[0]; Value i_18326 = c[1]; 
return ({ const Value t26333 = a2_18325; ({ const Value t26334[] = {add(at19_18324, Value(((num(i_18326) - 1.0) * 0.9))), ({ Value t26335 = get(S44_18320, NM(522), SITE(16850)); add(t26335, Value(((num(i_18326) - 1.0) * 0.14))); }), made(SHAPE(282), {Value(true)})}; invoke(t26333, NM(1136), SITE(16851), t26334, uint32_t(3)); }); });
}
// O2 67299
Value f1771(Value id_18465, double r4_18466, Value o_18467, Value f3_18468, Value P15_18461) { 
return ({ const Value t27163[] = {id_18465, Value(r4_18466), ({ Obj* t27164 = object(5); t27164->put(NM(1120), listed({TX(191)})); t27164->put(NM(548), Value(1.0)); t27164->put(NM(1135), Value(1.0)); t27164->put(NM(729), Value(true)); copyInto(t27164, o_18467); Value{t27164}; }), f3_18468}; call(P15_18461, undefined, t27163, uint32_t(4)); });
}
// function 69281
Value w1870(const Call& c) { (void)c;     Value a2_18789 = c[0]; 
return Value(({ const double t29233 = 1.0; set(a2_18789, NM(370), Value(t29233), SITE(18743)); t29233; }));
}
// function 69282
Value w1871(const Call& c) { (void)c;   const Value S44_18784 = c.fn->held_()[0]; const Value p_18790 = c.fn->held_()[1];  Value a2_18791 = c[0]; Value i_18792 = c[1]; 
return ({ const Value t29234 = Value(function(w1872, "", 0, {S44_18784, i_18792, a2_18791, p_18790}, 0)); call(t29234, undefined, nullptr, uint32_t(0)); });
}
// r4 69545
Value f1912(Value n3_18897, Value P15_18882) { Globals& G = *now_; 
return ({ const Value t29736[] = {({ const Value t29737 = get(P15_18882, NM(516), SITE(19090)); truthy(t29737) ? t29737 : Value(1.0); }), n3_18897}; call(G.hash_268, undefined, t29736, uint32_t(2)); });
}
// liveAt 75776
Value f2031(Value place9_20379, Value done2_20380, Value get_20381, Value now4_20382) { Globals& G = *now_; if (missing(now4_20382)) now4_20382 = ({ const Value t32655 = global(NM(745), SITE(21139)); invoke(t32655, NM(219), SITE(21140), nullptr, uint32_t(0)); }); 
Value q2_20383 = ({ const Value t32656 = G.asked2_2388; ({ const Value t32657[] = {get(place9_20379, NM(91), SITE(21141))}; invoke(t32656, NM(75), SITE(21142), t32657, uint32_t(1)); }); });
if ((!truthy(q2_20383) || ({ double t32658 = (num(now4_20382) - num(get(q2_20383, NM(81), SITE(21143)))); (t32658 >= G.EVERY4_2371); }))) {
(void)({ const Value t32659 = G.asked2_2388; ({ const Value t32660[] = {get(place9_20379, NM(91), SITE(21144)), (q2_20383 = made(SHAPE(395), {now4_20382, ({ const Value t32661[] = {place9_20379, get_20381}; call(G.fetchLive_7591, undefined, t32661, uint32_t(2)); })}))}; invoke(t32659, NM(76), SITE(21145), t32660, uint32_t(2)); }); });
}
(void)({ const Value t32662 = get(q2_20383, NM(1339), SITE(21146)); ({ const Value t32663[] = {done2_20380}; invoke(t32662, NM(1340), SITE(21147), t32663, uint32_t(1)); }); });
return undefined;
}
// function 79433
Value w2107(const Call& c) { (void)c;   const Value c2_20678 = c.fn->held_()[0];  Value p_20863 = c[0]; Value i_20864 = c[1]; 
return ({ const Value t33753 = c2_20678; const Value t33754 = element(t33753, (truthy(i_20864) ? TX(257) : TX(258))); ({ const Value t33755[] = {element(p_20863, 0.0), Value((({ Value t33756 = element(p_20863, 1.0); (num(t33756) - num(element(p_20863, 2.0))); }) - 1.0))}; call(t33754, t33753, t33755, uint32_t(2)); }); });
}
// dazzle 81453
Value f2273(Value K2_22123, double d_22124) { 
if ((std::fabs(d_22124) < 0.012)) {
return undefined;
}
const Value t35880 = K2_22123; needObject(t35880); Value c2_22125 = get(t35880, NM(186), SITE(22863)); Value css12_22126 = get(t35880, NM(479), SITE(22864)); Value box11_22127 = get(t35880, NM(488), SITE(22865)); Value L5_22128 = get(t35880, NM(207), SITE(22866)); Value mixc18_22129 = get(t35880, NM(480), SITE(22867)); Value WHITE36_22130 = get(t35880, NM(1234), SITE(22868));
(void)({ const Value t35884 = ((d_22124 > 0.0) ? ({ const Value t35881[] = {({ const Value t35882[] = {get(L5_22128, NM(506), SITE(22869)), WHITE36_22130, Value(0.55)}; call(mixc18_22129, undefined, t35882, uint32_t(3)); }), Value(Jmin(0.42, (d_22124 * 0.55)))}; call(css12_22126, undefined, t35881, uint32_t(2)); }) : ({ const Value t35883[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_22124) * 0.62)))}; call(css12_22126, undefined, t35883, uint32_t(2)); })); set(c2_22125, NM(27), t35884, SITE(22870)); t35884; });
(void)({ const Value t35885 = c2_22125; ({ const Value t35886[] = {get(box11_22127, NM(7), SITE(22871)), get(box11_22127, NM(8), SITE(22872)), get(box11_22127, NM(4), SITE(22873)), get(box11_22127, NM(140), SITE(22874))}; invoke(t35885, NM(46), SITE(22875), t35886, uint32_t(4)); }); });
return undefined;
}
// toned2 82764
Value f2297(Value q2_22629) { 
return ({ const Value t37802 = q2_22629; ({ const Value t37803[] = {Value(function(w2298, "", 2, {q2_22629}, 2))}; invoke(t37802, NM(16), SITE(24231), t37803, uint32_t(1)); }); });
}
// glareLow 83454
Value f2330(double q2_22877, Box* inTunnel_22276, Box* L5_22216, Box* w_22163, Box* yh_22191, Box* here3_22186, Box* sunX_22200, Value box11_22159, Box* c2_22158, Box* bot_22192) { Globals& G = *now_; 
if (truthy(({ const Value t38232 = inTunnel_22276->v; truthy(t38232) ? t38232 : Value(less(get(L5_22216->v, NM(1447), SITE(24431)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22878 = (num(w_22163->v) * 0.74); double Y0_22879 = (num(yh_22191->v) - 6.0); double A4_22880 = ({ double t38236 = ({ double t38233 = ((0.3 * q2_22877) * num(get(L5_22216->v, NM(1447), SITE(24432)))); (t38233 * (1.0 - (0.5 * num(get(here3_22186->v, NM(551), SITE(24433)))))); }); (t38236 * (1.0 - num(({ const Value t38234[] = {Value(std::fabs(({ double t38235 = (num(sunX_22200->v) - num(get(box11_22159, NM(7), SITE(24434)))); (t38235 - (num(w_22163->v) / 2.0)); }))), Value((num(w_22163->v) * 0.5)), Value((num(w_22163->v) * 1.1))}; call(G.ease_267, undefined, t38234, uint32_t(3)); })))); });
if ((A4_22880 < 0.006)) {
return undefined;
}
Value g_22881 = ({ const Value t38237 = c2_22158->v; ({ const Value t38238[] = {sunX_22200->v, Value(Y0_22879), Value(0.0), sunX_22200->v, Value(Y0_22879), Value(R6_22878)}; invoke(t38237, NM(44), SITE(24435), t38238, uint32_t(6)); }); });
for (Walk t38239(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38239.next();) { const Value t38240 = listOf(t38239.now()); Value u_22883 = element(t38240, 0.0); Value e_22884 = element(t38240, 1.0);
(void)({ const Value t38241 = g_22881; ({ const Value t38242[] = {u_22883, ({ const Value t38243[] = {get(L5_22216->v, NM(349), SITE(24436)), Value((A4_22880 * num(e_22884)))}; call(G.css2_2576, undefined, t38243, uint32_t(2)); })}; invoke(t38241, NM(45), SITE(24437), t38242, uint32_t(2)); }); });
}
(void)({ const Value t38244 = g_22881; set(c2_22158->v, NM(27), t38244, SITE(24438)); t38244; });
double y02_22882 = Jmax(num(get(box11_22159, NM(8), SITE(24439))), (Y0_22879 - R6_22878));
(void)({ const Value t38245 = c2_22158->v; ({ const Value t38246[] = {get(box11_22159, NM(7), SITE(24440)), Value(y02_22882), w_22163->v, Value((Jmin(num(bot_22192->v), (Y0_22879 + R6_22878)) - y02_22882))}; invoke(t38245, NM(46), SITE(24441), t38246, uint32_t(4)); }); });
return undefined;
}
// at_ 83863
Value f2368(Value u_23191, Value n3_23137, Value E2_23146, Box* land2_22176, Value b_23142, double turn9_23150, Box* f3_22179, Box* dz_22171, Box* WX_22217, Value FRONT5_22308) { 
return (less(u_23191, Value(0.0), 0) ? ({ double t38941 = (num(n3_23137) - 1.0); f2366(Value(t38941), add(Value(1.0), u_23191), E2_23146, n3_23137, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308); }) : (less(u_23191, Value(1.0), 1) ? ({ Value t38942 = add(n3_23137, Value(1.0)); f2366(t38942, Value((num(u_23191) - 1.0)), E2_23146, n3_23137, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308); }) : f2366(n3_23137, u_23191, E2_23146, n3_23137, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308)));
}
Value w2368(const Call& c) { (void)c; const Value n3_23137 = c.fn->held_()[0]; const Value E2_23146 = c.fn->held_()[1]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23142 = c.fn->held_()[3]; const double turn9_23150 = num(c.fn->held_()[4]); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT5_22308 = c.fn->held_()[8]; return Value(f2368(c[0], n3_23137, E2_23146, land2_22176, b_23142, turn9_23150, f3_22179, dz_22171, WX_22217, FRONT5_22308)); }
// inBed 84136
Value f2391(double X_23343, Value z_23344, Box* land2_22176) { 
return ({ const Value t39317 = ({ const Value t39316 = get(land2_22176->v, NM(1503), SITE(24989)); truthy(t39316) ? t39316 : Value(array()); }); ({ const Value t39318[] = {Value(function(w2392, "", 1, {Value(X_23343), z_23344, Value(reinterpret_cast<uint64_t>(land2_22176), 0)}, 2))}; invoke(t39317, NM(73), SITE(24990), t39318, uint32_t(1)); }); });
}
// function 84322
Value w2408(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23454 = c.fn->held_()[0]; Box* WX_22217 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23455 = c.fn->held_()[2]; Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_23398 = num(c.fn->held_()[4]);  Value i_23483 = c[0]; 
if (truthy(get(element(l_23454, i_23483), NM(53), SITE(25254)))) {
{
if (truthy(WX_22217->v)) {
(void)(G.BEND_2692 = ({ const Value t39713 = WX_22217->v; ({ const Value t39714[] = {element(l_23454, add(i_23483, Value(1.0))), element(l_23454, add(i_23483, Value(4.0))), name_23455}; invoke(t39713, NM(683), SITE(25255), t39714, uint32_t(3)); }); }));
}
for (Walk t39715(get(element(l_23454, i_23483), NM(53), SITE(25256))); t39715.next();) { Value q2_23484 = t39715.now();
(void)({ const Value t39716[] = {c2_22158->v, q2_23484, element(l_23454, add(i_23483, Value(1.0))), element(l_23454, add(i_23483, Value(2.0))), element(l_23454, add(i_23483, Value(3.0))), Value((1.0 + (blur3_23398 / ((num(element(l_23454, add(i_23483, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2694, undefined, t39716, uint32_t(6)); });
}
}
}
return undefined;
}
// littles13 85044
Value f2450(Box* s2_22181, Value world_22160, Box* RG_22172, Box* land2_22176, Box* motor_22290, Box* PX_22194, Value box11_22159, Box* f3_22179, Box* dz_22171, Box* right2_22193, Box* clearOf_22317, Box* L5_22216, Box* white2_22210, Box* here3_22186, Box* bare6_22207, Box* autumn2_22206, Box* sunEl_22198, Box* doy_22205, Value rested_22377, Box* carX_22189, Box* near14_22310, Value cuts2_22318, Value rill_22240, Box* seaNow_22284) { Globals& G = *now_; 
double G23_23814 = 210.0; Value out11_23815 = Value(array());
{ Box* i_23816 = box(Value(std::floor(((num(s2_22181->v) - 640.0) / G23_23814))));
for (bool t40701 = false;; t40701 = true) { if (t40701) { i_23816 = box(i_23816->v); (i_23816->v = Value((num(i_23816->v) + 1.0)));
 } if (!({ Value t40702 = i_23816->v; less(t40702, Value(std::floor((num(add(s2_22181->v, Value(960.0))) / G23_23814))), 2); })) break;
{
if ((({ Value t40705 = ({ const Value t40703[] = {get(world_22160, NM(516), SITE(25814)), Value(960.0), i_23816->v}; call(G.hash_268, undefined, t40703, uint32_t(3)); }); less(t40705, ({ const Value t40704 = get(get(world_22160, NM(104), SITE(25815)), NM(1141), SITE(25816)); truthy(t40704) ? t40704 : Value(0.74); }), 1); }) && ({ double t40707 = Jmod(num(i_23816->v), 37.0); !(t40707 == double(i32((num(({ const Value t40706[] = {get(world_22160, NM(516), SITE(25817)), Value(965.0), Value(std::floor((num(i_23816->v) / 37.0)))}; call(G.hash_268, undefined, t40706, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_23817 = (num(({ Value t40709 = add(i_23816->v, Value(0.15)); add(t40709, Value((0.7 * num(({ const Value t40708[] = {get(world_22160, NM(516), SITE(25818)), Value(961.0), i_23816->v}; call(G.hash_268, undefined, t40708, uint32_t(3)); }))))); })) * G23_23814); Value RR_23818 = element(RG_22172->v, get(({ const Value t40710 = world_22160; ({ const Value t40711[] = {Value(X_23817), Value(12.0)}; invoke(t40710, NM(81), SITE(25819), t40711, uint32_t(2)); }); }), NM(623), SITE(25820))); Value l_23819 = get(RR_23818, NM(589), SITE(25821)); Value rare4_23820 = ({ const Value t40714 = get(RR_23818, NM(1563), SITE(25822)); !truthy(t40714) ? t40714 : Value(({ double t40713 = Jmod(num(i_23816->v), 37.0); (t40713 == double(i32((num(({ const Value t40712[] = {get(world_22160, NM(516), SITE(25823)), Value(965.0), Value(std::floor((num(i_23816->v) / 37.0)))}; call(G.hash_268, undefined, t40712, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_23821 = (truthy(rare4_23820) ? get(RR_23818, NM(1563), SITE(25824)) : l_23819);
if (!truthy(lengthOf(li_23821, SITE(25825)))) {
continue;
}
double a2_23822 = ({ Value t40718 = ({ const Value t40715[] = {get(world_22160, NM(516), SITE(25826)), (truthy(rare4_23820) ? Value(std::floor((num(i_23816->v) / 37.0))) : i_23816->v), Value((truthy(rare4_23820) ? 3.0 : 2.0))}; call(G.spread_2699, undefined, t40715, uint32_t(3)); }); (num(t40718) * num(({ const Value t40716 = li_23821; ({ const Value t40717[] = {Value(function(w2451, "", 2, {}, 2)), Value(0.0)}; invoke(t40716, NM(132), SITE(25827), t40717, uint32_t(2)); }); }))); }); Value p_23823 = element(li_23821, 0.0);
for (Walk t40719(li_23821); t40719.next();) { Value r4_23829 = t40719.now();
if (((a2_23822 = ({ double t40720 = a2_23822; (t40720 - num(element(r4_23829, 1.0))); })) <= 0.0)) {
{
(void)(p_23823 = r4_23829);
break;
}
}
}
if (truthy((truthy(({ const Value t40724 = get(land2_22176->v, NM(271), SITE(25831)); ({ const Value t40725[] = {element(p_23823, 0.0)}; invoke(t40724, NM(1514), SITE(25832), t40725, uint32_t(1)); }); })) ? Value(!truthy(element(p_23823, 2.0))) : ({ const bool t40723 = !truthy(element(p_23823, 2.0)); !t40723 ? Value(t40723) : ({ const Value t40721 = get(get(land2_22176->v, NM(271), SITE(25828)), NM(1564), SITE(25829)); ({ const Value t40722[] = {element(p_23823, 0.0)}; invoke(t40721, NM(84), SITE(25830), t40722, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t40727 = ({ const Value t40726 = get(RR_23818, NM(462), SITE(25833)); !truthy(t40726) ? t40726 : Value(!truthy(element(p_23823, 2.0))); }); !truthy(t40727) ? t40727 : Value(!truthy(get(get(world_22160, NM(104), SITE(25834)), NM(458), SITE(25835)))); }))) {
{
Value T7_23830 = ({ Value t40729; t40729 = ({ const Value t40732 = get(({ const Value t40730 = world_22160; ({ const Value t40731[] = {Value(X_23817)}; invoke(t40730, NM(455), SITE(25836), t40731, uint32_t(1)); }); }), NM(637), SITE(25837)); if (t40732.none()) goto L40728; ({ const Value t40733[] = {Value(function(w2452, "", 1, {}, 2))}; invoke(t40732, NM(208), SITE(25838), t40733, uint32_t(1)); }); }); L40728: t40729; });
if (truthy(({ const Value t40734 = T7_23830; !truthy(t40734) ? t40734 : Value(!truthy(get(T7_23830, NM(459), SITE(25839)))); }))) {
{
const Value t40735 = listOf(f377(world_22160, T7_23830)); Value e0_23832 = element(t40735, 0.0); Value e1_23833 = element(t40735, 1.0);
if ((less(Value(X_23817), add(e0_23832, Value(4.0)), 0) || (X_23817 > (num(e1_23833) - 4.0)))) {
continue;
}
}
}
}
}
Value z_23824 = (truthy(element(p_23823, 2.0)) ? ({ const Value t40736[] = {element(p_23823, 2.0), element(p_23823, 3.0), ({ const Value t40737[] = {get(world_22160, NM(516), SITE(25840)), Value(963.0), i_23816->v}; call(G.hash_268, undefined, t40737, uint32_t(3)); })}; call(G.mix3_265, undefined, t40736, uint32_t(3)); }) : ({ Value t40740 = f2634(Value(X_23817), world_22160); add(t40740, Value((truthy(({ const Value t40738 = get(land2_22176->v, NM(271), SITE(25841)); ({ const Value t40739[] = {Value(X_23817), Value((-1.0))}; invoke(t40738, NM(740), SITE(25842), t40739, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t40743 = ({ const Value t40742 = ({ const Value t40741 = motor_22290->v; !truthy(t40741) ? t40741 : Value(less(z_23824, Value(45.0), 1)); }); !truthy(t40742) ? t40742 : Value(less(z_23824, Value(56.0), 0)); }); !truthy(t40743) ? t40743 : element(p_23823, 2.0); }))) {
continue;
}
double wander2_23825 = ((equal(element(p_23823, 0.0), TX(1424)) || equal(element(p_23823, 0.0), TX(1823))) ? 700.0 : (equal(element(p_23823, 0.0), TX(2003)) ? 230.0 : (equal(element(p_23823, 0.0), TX(2002)) ? 340.0 : (equal(element(p_23823, 0.0), TX(2001)) ? 200.0 : 120.0))));
Value x_23826 = f2590(Value(X_23817), z_23824, carX_22189, s2_22181, f3_22179, dz_22171);
if (truthy(({ const bool t40752 = (((less(x_23826, Value(({ double t40745 = (num(get(box11_22159, NM(7), SITE(25843))) - 60.0); (t40745 - ({ double t40744 = (wander2_23825 * num(f3_22179->v)); (t40744 / num(add(z_23824, dz_22171->v))); })); })), 0) || less(x_23826, ({ Value t40747 = add(right2_22193->v, Value(60.0)); add(t40747, Value(({ double t40746 = (wander2_23825 * num(f3_22179->v)); (t40746 / num(add(z_23824, dz_22171->v))); }))); }), 1)) || !f2648(Value(X_23817), Value((less(z_23824, Value(45.0), 1) ? 60.0 : 16.0)), near14_22310)) || ((!truthy(element(p_23823, 2.0)) || less(z_23824, Value(80.0), 0)) && f2649(X_23817, cuts2_22318))); t40752 ? Value(t40752) : ({ const bool t40751 = (!truthy(element(p_23823, 2.0)) && less(f2634(Value(X_23817), world_22160), Value(41.0), 1)); !t40751 ? Value(t40751) : ({ const Value t40750 = ({ const Value t40748 = G.ONFOOT_2698; ({ const Value t40749[] = {element(p_23823, 0.0)}; invoke(t40748, NM(84), SITE(25844), t40749, uint32_t(1)); }); }); truthy(t40750) ? t40750 : element(p_23823, 4.0); }); }); }))) {
continue;
}
if (!({ Value t40753 = z_23824; Value t40754 = element(p_23823, 0.0); f2448(X_23817, t40753, t40754, !!truthy(element(p_23823, 2.0)), RR_23818, world_22160, land2_22176, rill_22240, seaNow_22284); })) {
{
Value z2_23834 = Value(0.0);
if (truthy(({ const Value t40759 = element(p_23823, 2.0); !truthy(t40759) ? t40759 : Value(!truthy(({ Value t40756; t40756 = ({ const Value t40757 = get(get(world_22160, NM(104), SITE(25845)), NM(1560), SITE(25846)); if (t40757.none()) goto L40755; ({ const Value t40758[] = {element(p_23823, 0.0)}; invoke(t40757, NM(84), SITE(25847), t40758, uint32_t(1)); }); }); L40755: t40756; }))); }))) {
{
for (Walk t40760(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t40760.next();) { Value u_23835 = t40760.now();
if (({ Value t40764 = ({ Value t40763 = element(p_23823, 2.0); add(t40763, Value((({ double t40762 = ({ Value t40761 = element(p_23823, 3.0); Jmax(num(t40761), num(add(element(p_23823, 2.0), Value(8.0)))); }); (t40762 - num(element(p_23823, 2.0))); }) * num(u_23835)))); }); f2448(X_23817, t40764, element(p_23823, 0.0), true, RR_23818, world_22160, land2_22176, rill_22240, seaNow_22284); })) {
{
(void)(z2_23834 = ({ Value t40767 = element(p_23823, 2.0); add(t40767, Value((({ double t40766 = ({ Value t40765 = element(p_23823, 3.0); Jmax(num(t40765), num(add(element(p_23823, 2.0), Value(8.0)))); }); (t40766 - num(element(p_23823, 2.0))); }) * num(u_23835)))); }));
break;
}
}
}
}
}
if (!truthy(z2_23834)) {
continue;
}
(void)(z_23824 = z2_23834);
}
}
if (truthy(({ const Value t40779 = ({ const Value t40772 = ({ const Value t40768 = get(land2_22176->v, NM(271), SITE(25848)); ({ const Value t40769[] = {element(p_23823, 0.0)}; invoke(t40768, NM(1514), SITE(25849), t40769, uint32_t(1)); }); }); !truthy(t40772) ? t40772 : Value(!truthy(({ const Value t40770 = get(land2_22176->v, NM(271), SITE(25850)); ({ const Value t40771[] = {Value(X_23817), z_23824, Value((-1.0))}; invoke(t40770, NM(1565), SITE(25851), t40771, uint32_t(3)); }); }))); }); truthy(t40779) ? t40779 : ({ const Value t40778 = ({ const Value t40775 = ({ const Value t40773 = G.ASTRIDE_1517; ({ const Value t40774[] = {element(p_23823, 0.0)}; invoke(t40773, NM(84), SITE(25852), t40774, uint32_t(1)); }); }); !truthy(t40775) ? t40775 : Value(!truthy(element(p_23823, 2.0))); }); !truthy(t40778) ? t40778 : Value(!truthy(({ const Value t40776 = get(land2_22176->v, NM(271), SITE(25853)); ({ const Value t40777[] = {Value(X_23817), Value((-1.0))}; invoke(t40776, NM(137), SITE(25854), t40777, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t40783 = element(p_23823, 5.0); !truthy(t40783) ? t40783 : Value(!truthy(({ const Value t40780 = p_23823; const Value t40781 = element(t40780, Value(5.0)); ({ const Value t40782[] = {made(SHAPE(473), {get(L5_22216->v, NM(65), SITE(25855)), white2_22210->v, here3_22186->v, Value((1.0 - num(bare6_22207->v))), autumn2_22206->v, sunEl_22198->v, doy_22205->v})}; call(t40781, t40780, t40782, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t40784 = out11_23815; ({ const Value t40785[] = {made(SHAPE(474), {Value(X_23817), z_23824, element(p_23823, 0.0), (less(i_23816->v, Value(0.0), 0) ? Value((1000000.0 - num(i_23816->v))) : i_23816->v), Value(function(w2453, "r", 1, {world_22160, Value(reinterpret_cast<uint64_t>(i_23816), 0)}, 2))})}; invoke(t40784, NM(2), SITE(25856), t40785, uint32_t(1)); }); });
}
} }
for (Walk t40786(({ double t40787 = (num(s2_22181->v) - 330.0); f2449(Value(t40787), add(s2_22181->v, Value(720.0)), Value((-1.0)), world_22160, land2_22176, L5_22216, white2_22210, here3_22186, bare6_22207, autumn2_22206, sunEl_22198, doy_22205); })); t40786.next();) { Value q2_23837 = t40786.now();
{
Value x_23838 = ({ Value t40788 = get(q2_23837, NM(103), SITE(25857)); f2590(t40788, get(q2_23837, NM(522), SITE(25858)), carX_22189, s2_22181, f3_22179, dz_22171); }); double m3_23839 = ({ double t40789 = (40.0 * num(f3_22179->v)); (t40789 / num(add(get(q2_23837, NM(522), SITE(25859)), dz_22171->v))); });
if ((less(x_23838, Value((num(get(box11_22159, NM(7), SITE(25860))) - m3_23839)), 1) && less(x_23838, add(right2_22193->v, Value(m3_23839)), 0))) {
(void)({ const Value t40790 = out11_23815; ({ const Value t40791[] = {q2_23837}; invoke(t40790, NM(2), SITE(25861), t40791, uint32_t(1)); }); });
}
}
}
return out11_23815;
}
// dim22 85310
Value f2471(Value q2_23969, Box* L5_22216) { Globals& G = *now_; 
return ({ const Value t41173 = L5_22216->v; ({ const Value t41174[] = {({ const Value t41175[] = {q2_23969}; call(G.hex5_2575, undefined, t41175, uint32_t(1)); })}; invoke(t41173, NM(193), SITE(26115), t41174, uint32_t(1)); }); });
}
// climb 86442
double f2563(double z_24555, Box* PY_22195, Value world_22160, Value X3_24549, Value H02_24550, Box* PX_22194, Value X_24547, Box* yh_22191, Box* H0_22188, Box* f3_22179, Box* dz_22171, Box* carX_22189, Box* s2_22181) { 
return ({ double t42727 = ({ double t42725 = f2591(({ const Value t42723 = world_22160; ({ const Value t42724[] = {X3_24549}; invoke(t42723, NM(42), SITE(27052), t42724, uint32_t(1)); }); }), Value(z_24555), yh_22191, H0_22188, f3_22179, dz_22171); (t42725 - f2591(H02_24550, Value(z_24555), yh_22191, H0_22188, f3_22179, dz_22171)); }); std::atan2(t42727, ({ Value t42726 = f2590(X3_24549, Value(z_24555), carX_22189, s2_22181, f3_22179, dz_22171); (num(t42726) - num(f2590(X_24547, Value(z_24555), carX_22189, s2_22181, f3_22179, dz_22171))); })); });
}
// function 82321
Value w2626(const Call& c) { (void)c;   const Value st6_22161 = c.fn->held_()[0]; Box* keep4_22270 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big4_22263 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn8_22175 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_22196 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along4_22390 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_22276 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box11_22159 = c.fn->held_()[9]; Box* right2_22193 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_22160 = c.fn->held_()[11]; Box* land2_22176 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_22168 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_22167 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_22178 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_22192 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X0_22294 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X1_22295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line10_22255 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_22254 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_22210 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__22214 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky3_22197 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps4_22229 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_22226 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare2_22233 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_22235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_22238 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_22234 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_22262 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_22198 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_22207 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_22206 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_22208 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_22211 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_22212 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_22213 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_22172 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_22241 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own9_22166 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len3_22177 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_22275 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_22284 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_22289 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_22290 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across4_22342 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_22249 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_22250 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_22253 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_22260 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride6_22429 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_22431 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk4_22383 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_22379 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_22387 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_22385 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_22384 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_22382 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_22388 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_22389 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_22433 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near14_22310 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_22317 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__22266 = reinterpret_cast<Box*>(c.fn->held_()[78].b); const Value paint4_24858 = c.fn->held_()[79]; const Value mk_24859 = c.fn->held_()[80];  Value K2_24862 = c[0]; 
return f2625(({ const Value t43334 = K2_24862; truthy(t43334) ? t43334 : f2613(st6_22161, keep4_22270, big4_22263, turn8_22175, sunX_22200, view10_22196, along4_22390, inTunnel_22276, c2_22158, box11_22159, right2_22193, world_22160, land2_22176, s2_22181, v_22168, vel_22167, f3_22179, k_22178, dz_22171, PX_22194, PY_22195, H0_22188, yh_22191, bot_22192, X0_22294, X1_22295, L5_22216, line10_22255, pale2_22254, white2_22210, here3_22186, here__22214, time_22173, sky3_22197, lamps4_22229, lampK_22226, glare2_22233, thick_22235, win3_22238, hour_22234, dew_22262, doy_22205, sunEl_22198, bare6_22207, autumn2_22206, snow2_22208, ra_22211, rb_22212, rt_22213, RG_22172, now4_22241, own9_22166, len3_22177, water5_22275, seaNow_22284, FARS2_22289, motor_22290, tone3_22259, across4_22342, airy2_22257, frost_22249, dry6_22250, ground8_22252, rock3_22253, smear_22260, ride6_22429, veh_22431, folk4_22383, lives_22379, herd_22387, animal_22385, stroll2_22384, looks_22382, dust2_22388, blinkOn_22389, headlamp_22433, near14_22310, clearOf_22317, kit__22266); }), paint4_24858, mk_24859);
}
// outline5 90230
Value f2788(Value c2_25674, Value Q6_25686, Value o_25673, Value y_25670) { 
(void)({ const Value t44752 = c2_25674; invoke(t44752, NM(119), SITE(28411), nullptr, uint32_t(0)); });
(void)({ const Value t44753 = Q6_25686; ({ const Value t44754[] = {Value(function(w2789, "", 2, {c2_25674}, 2))}; invoke(t44753, NM(21), SITE(28412), t44754, uint32_t(1)); }); });
(void)({ const Value t44755 = c2_25674; ({ const Value t44756[] = {({ Value t44760 = element(({ const Value t44757 = Q6_25686; ({ const Value t44758[] = {Value((-1.0))}; invoke(t44757, NM(81), SITE(28413), t44758, uint32_t(1)); }); }), 0.0); add(t44760, ({ const Value t44759 = get(o_25673, NM(434), SITE(28414)); truthy(t44759) ? t44759 : Value(0.0); })); }), ({ Value t44762 = add(y_25670, Value(5.0)); add(t44762, ({ const Value t44761 = get(o_25673, NM(434), SITE(28415)); truthy(t44761) ? t44761 : Value(0.0); })); })}; invoke(t44755, NM(276), SITE(28416), t44756, uint32_t(2)); }); });
(void)({ const Value t44763 = c2_25674; ({ const Value t44764[] = {Value(({ Value t44766 = element(element(Q6_25686, 0.0), 0.0); (num(t44766) - num(({ const Value t44765 = get(o_25673, NM(434), SITE(28417)); truthy(t44765) ? t44765 : Value(0.0); }))); })), ({ Value t44768 = add(y_25670, Value(5.0)); add(t44768, ({ const Value t44767 = get(o_25673, NM(434), SITE(28418)); truthy(t44767) ? t44767 : Value(0.0); })); })}; invoke(t44763, NM(276), SITE(28419), t44764, uint32_t(2)); }); });
(void)({ const Value t44769 = c2_25674; invoke(t44769, NM(277), SITE(28420), nullptr, uint32_t(0)); });
return undefined;
}
// function 90281
Value w2791(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25674 = c.fn->held_()[0]; const double w_25671 = num(c.fn->held_()[1]); const Value x_25669 = c.fn->held_()[2]; const Value y_25670 = c.fn->held_()[3]; const double h4_25672 = num(c.fn->held_()[4]); const double foot8_25690 = num(c.fn->held_()[5]); const Value css12_25676 = c.fn->held_()[6]; const Value shade10_25692 = c.fn->held_()[7]; const double hard_25693 = num(c.fn->held_()[8]); const Value o_25673 = c.fn->held_()[9];  Value side8_25712 = c[0]; Value share9_25713 = c[1]; 
(void)({ const Value t44795 = c2_25674; invoke(t44795, NM(119), SITE(28433), nullptr, uint32_t(0)); });
double m3_25714 = Jround(num(({ const Value t44796[] = {Value((w_25671 / 5.0)), Value(4.0), Value(20.0)}; call(G.clamp4_264, undefined, t44796, uint32_t(3)); })));
{ double i_25715 = 0.0;
for (; (i_25715 < m3_25714); (i_25715 = (i_25715 + 1.0))) {
{
double a2_25716 = (((({ double t44798 = (i_25715 + 0.2); (t44798 + (0.6 * num(f2783((100.0 + i_25715), o_25673)))); }) / m3_25714) * 1.8) - 0.9); Value xx_25717 = add(x_25669, Value(((a2_25716 * w_25671) * 0.5))); double y02_25718 = (num(y_25670) - (h4_25672 * (0.97 - (0.06 * num(f2783((130.0 + i_25715), o_25673)))))); double y12_25719 = (num(y_25670) - (h4_25672 * ((foot8_25690 + 0.02) + (0.12 * num(f2783((150.0 + i_25715), o_25673)))))); double t_25720 = Jmax(0.7, (w_25671 * (0.006 + (0.014 * num(f2783((170.0 + i_25715), o_25673))))));
(void)({ const Value t44799 = c2_25674; ({ const Value t44800[] = {xx_25717, Value(y02_25718)}; invoke(t44799, NM(326), SITE(28434), t44800, uint32_t(2)); }); });
(void)({ const Value t44801 = c2_25674; ({ const Value t44802[] = {add(xx_25717, Value((num(side8_25712) * t_25720))), Value((y02_25718 + 2.0))}; invoke(t44801, NM(276), SITE(28435), t44802, uint32_t(2)); }); });
(void)({ const Value t44803 = c2_25674; ({ const Value t44804[] = {add(xx_25717, Value(((num(side8_25712) * t_25720) * 1.4))), Value(y12_25719)}; invoke(t44803, NM(276), SITE(28436), t44804, uint32_t(2)); }); });
(void)({ const Value t44805 = c2_25674; ({ const Value t44806[] = {xx_25717, Value((y12_25719 + (h4_25672 * 0.03)))}; invoke(t44805, NM(276), SITE(28437), t44806, uint32_t(2)); }); });
(void)({ const Value t44807 = c2_25674; invoke(t44807, NM(277), SITE(28438), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t44809 = ({ const Value t44808[] = {shade10_25692, Value((((0.6 * hard_25693) + 0.12) * num(share9_25713)))}; call(css12_25676, undefined, t44808, uint32_t(2)); }); set(c2_25674, NM(27), t44809, SITE(28439)); t44809; });
(void)({ const Value t44810 = c2_25674; invoke(t44810, NM(204), SITE(28440), nullptr, uint32_t(0)); });
return undefined;
}
// on14 97333
double f2976(double X_27063, Value K2_27044) { 
return (equal(get(({ const Value t47626 = get(K2_27044, NM(515), SITE(30114)); ({ const Value t47627[] = {Value(X_27063)}; invoke(t47626, NM(455), SITE(30115), t47627, uint32_t(1)); }); }), NM(199), SITE(30116)), TX(52)) ? 1.0 : 0.0);
}
// name 99678
Value f3021(double y_27334, double h4_27335, Value on14_27336, Value P15_27317, Value word5_27326, double W9_27329, Value K2_27316, Value lit8_27323) { Globals& G = *now_; 
return ({ const Value t48254 = P15_27317; ({ const Value t48255[] = {word5_27326, Value((W9_27329 / 2.0)), Value(y_27334), ({ const Value t48256[] = {word5_27326, Value((W9_27329 * 0.86)), Value(h4_27335)}; call(G.fitOf_1205, undefined, t48256, uint32_t(3)); }), ({ const Value t48257 = K2_27316; ({ const Value t48258[] = {(f3020(on14_27336) ? ({ const Value t48259 = K2_27316; ({ const Value t48260[] = {G.WHITE12_3107, G.WARM13_3108, Value((0.2 * num(lit8_27323)))}; invoke(t48259, NM(480), SITE(30461), t48260, uint32_t(3)); }); }) : listed({Value(40.0), Value(34.0), Value(34.0)})), Value((0.55 + (0.4 * ({ Value t48261 = get(get(K2_27316, NM(207), SITE(30462)), NM(502), SITE(30463)); Jmax(num(t48261), (0.6 * num(lit8_27323))); }))))}; invoke(t48257, NM(479), SITE(30464), t48258, uint32_t(2)); }); })}; invoke(t48254, NM(39), SITE(30465), t48255, uint32_t(5)); }); });
}
// fronts6 99728
Value f3028(Value K2_27354) { Globals& G = *now_; 
const Value t48282 = K2_27354; needObject(t48282); Value world_27355 = get(t48282, NM(515), SITE(30476)); Value right2_27356 = get(t48282, NM(526), SITE(30477)); Value box11_27357 = get(t48282, NM(488), SITE(30478)); Value PX_27358 = get(t48282, NM(523), SITE(30479)); Value PY_27359 = get(t48282, NM(524), SITE(30480)); Value f3_27360 = get(t48282, NM(116), SITE(30481)); Value dz_27361 = get(t48282, NM(517), SITE(30482)); Value s2_27362 = get(t48282, NM(103), SITE(30483)); Value around2_27363 = get(t48282, NM(450), SITE(30484)); Value clearOf_27364 = get(t48282, NM(530), SITE(30485)); double z_27365 = 60.0; double m3_27366 = (num(f3_27360) / num(add(Value(z_27365), dz_27361))); double G23_27367 = 13.0; double a2_27368 = std::floor(((num(s2_27362) - ((({ Value t48284 = ({ const Value t48283[] = {s2_27362, Value(z_27365)}; call(PX_27358, undefined, t48283, uint32_t(2)); }); (num(t48284) - num(get(box11_27357, NM(7), SITE(30486)))); }) + 70.0) / m3_27366)) / G23_27367)); double b_27369 = std::ceil((num(add(s2_27362, Value((((num(right2_27356) - num(({ const Value t48285[] = {s2_27362, Value(z_27365)}; call(PX_27358, undefined, t48285, uint32_t(2)); }))) + 20.0) / m3_27366)))) / G23_27367)); Value mat5_27370 = ({ const Value t48286[] = {K2_27354}; call(G.near5_2845, undefined, t48286, uint32_t(1)); }); Value ink2_27371 = ({ const Value t48287 = K2_27354; ({ const Value t48288[] = {get(K2_27354, NM(49), SITE(30487)), Value(0.75)}; invoke(t48287, NM(479), SITE(30488), t48288, uint32_t(2)); }); });
(void)({ const double t48289 = 1.0; set(get(K2_27354, NM(186), SITE(30489)), NM(290), Value(t48289), SITE(30490)); t48289; });
(void)({ const Value t48290 = ink2_27371; set(get(K2_27354, NM(186), SITE(30491)), NM(289), t48290, SITE(30492)); t48290; });
{ Box* i_27372 = box(Value(a2_27368));
for (bool t48291 = false;; t48291 = true) { if (t48291) { i_27372 = box(i_27372->v); (i_27372->v = Value((num(i_27372->v) + 1.0)));
 } if (!less(i_27372->v, Value(b_27369), 2)) break;
{
double X_27373 = (num(i_27372->v) * G23_27367); Value r4_27374 = Value(function(w3029, "r4", 1, {world_27355, Value(reinterpret_cast<uint64_t>(i_27372), 0)}, 2)); Value t_27375 = ({ const Value t48292[] = {K2_27354, Value(X_27373)}; call(G.homeAt_996, undefined, t48292, uint32_t(2)); });
if (truthy(({ const bool t48296 = (!truthy(t_27375) || !truthy(({ const Value t48293[] = {Value((X_27373 + 6.0)), Value(22.0)}; call(clearOf_27364, undefined, t48293, uint32_t(2)); }))); t48296 ? Value(t48296) : ({ const Value t48294 = around2_27363; ({ const Value t48295[] = {Value(function(w3030, "", 1, {Value(X_27373)}, 2))}; invoke(t48294, NM(73), SITE(30493), t48295, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27376 = ({ const Value t48297[] = {K2_27354, ({ const Value t48298[] = {Value(X_27373), Value(z_27365)}; call(PX_27358, undefined, t48298, uint32_t(2)); }), add(({ const Value t48299[] = {({ const Value t48300 = world_27355; ({ const Value t48301[] = {Value((X_27373 + 5.0))}; invoke(t48300, NM(42), SITE(30494), t48301, uint32_t(1)); }); }), Value(z_27365)}; call(PY_27359, undefined, t48299, uint32_t(2)); }), Value(2.0)), Value(m3_27366), ink2_27371}; call(G.pen4_2847, undefined, t48297, uint32_t(5)); });
if (truthy(({ const double t48302 = double(i32(num(i_27372->v)) & i32(1.0)); !truthy(t48302) ? Value(t48302) : Value(less(f3029(Value(0.0), world_27355, i_27372), Value(0.68), 1)); }))) {
{
(void)({ Value t48305 = (less(f3029(Value(20.0), world_27355, i_27372), Value(0.5), 0) ? TX(2176) : TX(2177)); double t48306 = (7.0 + (2.0 * num(f3029(Value(21.0), world_27355, i_27372)))); Value t48307 = i_27372->v; Value t48308 = ({ 0.0; undefined; }); f3001(K2_27354, t48305, Value((X_27373 + 6.0)), Value(z_27365), Value(t48306), t48307, mat5_27370, t48308, ({ const Value t48303 = P15_27376; ({ const Value t48304[] = {Value(0.0)}; invoke(t48303, NM(485), SITE(30495), t48304, uint32_t(1)); }); })); });
(void)({ const Value t48309[] = {K2_27354, ({ const Value t48310[] = {K2_27354, i_27372->v, Value((-2.0))}; call(G.day10_3102, undefined, t48310, uint32_t(3)); }), Value(function(w3031, "", 0, {K2_27354, P15_27376, Value(X_27373), Value(z_27365), Value(reinterpret_cast<uint64_t>(i_27372), 0)}, 2))}; call(G.show_3104, undefined, t48309, uint32_t(3)); });
continue;
}
}
(void)f3019(K2_27354, P15_27376, r4_27374, mat5_27370, i_27372->v, Value(X_27373));
}
} }
return undefined;
}
Value w3028(const Call& c) { (void)c;  return Value(f3028(c[0])); }
// y 99816
Value f3041(double k_27467, Value V5_27464, double M7_27461) { 
return element(V5_27464, (k_27467 + (2.0 * M7_27461)));
}
// deco 111596
bool f3318(double X_29966, Value world_29948) { 
return equal(get(({ const Value t53692 = world_29948; ({ const Value t53693[] = {Value(X_29966), Value(12.0)}; invoke(t53692, NM(81), SITE(33651), t53693, uint32_t(2)); }); }), NM(623), SITE(33652)), TX(2247));
}
// p 112462
Value f3372(double x_30469, double y_30470, Value a2_30463, double k_30466) { 
return listed({add(a2_30463, Value((x_30469 * k_30466))), Value((y_30470 * k_30466))});
}
// one11 117135
double f3440(double e_30990, Value Q6_30974, Value z_30975, Value o_30976) { Globals& G = *now_; 
return double(i32(({ Value t56140 = ({ const Value t56138[] = {get(Q6_30974, NM(516), SITE(35035)), Value(7122.0), Value(double(i32(num(z_30975)) | i32(0.0))), Value(e_30990)}; call(G.hash_268, undefined, t56138, uint32_t(4)); }); (num(t56140) * num(({ const Value t56139 = get(o_30976, NM(51), SITE(35036)); truthy(t56139) ? t56139 : Value(9.0); }))); })) | i32(0.0));
}
// function 117830
Value w3528(const Call& c) { (void)c;   const Value K2_31466 = c.fn->held_()[0]; const Value Q6_31467 = c.fn->held_()[1]; const Value U2_31468 = c.fn->held_()[2]; const double X_31476 = num(c.fn->held_()[3]); const Value r4_31475 = c.fn->held_()[4];   
return f3537(K2_31466, Q6_31467, U2_31468, Value(X_31476), ({ const Value t57278[] = {Value(3.0)}; call(r4_31475, undefined, t57278, uint32_t(1)); }));
}
// extra 120328
Value f3701(Value K2_32776, Value o_32777, Value z_32778, Value H7_32779) { Globals& G = *now_; 
const Value t60221 = K2_32776; needObject(t60221); Value c2_32780 = get(t60221, NM(186), SITE(37513)); Value L5_32781 = get(t60221, NM(207), SITE(37514)); Value time_32782 = get(t60221, NM(507), SITE(37515)); double m3_32783 = ({ Value t60222 = get(K2_32776, NM(116), SITE(37516)); (num(t60222) / num(add(z_32778, get(K2_32776, NM(517), SITE(37517))))); });
if ((m3_32783 < 5.0)) {
return undefined;
}
if (equal(get(o_32777, NM(152), SITE(37518)), TX(2381))) {
{
Value x_32784 = ({ const Value t60223 = K2_32776; ({ const Value t60224[] = {get(o_32777, NM(103), SITE(37519)), z_32778}; invoke(t60223, NM(523), SITE(37520), t60224, uint32_t(2)); }); }); Value y_32785 = ({ const Value t60225 = K2_32776; ({ const Value t60226[] = {({ const Value t60227[] = {get(o_32777, NM(103), SITE(37521))}; call(H7_32779, undefined, t60227, uint32_t(1)); }), z_32778}; invoke(t60225, NM(524), SITE(37522), t60226, uint32_t(2)); }); }); double a2_32786 = (0.55 + (0.25 * std::sin(num(({ double t60229 = (num(time_32782) * 1.3); add(Value(t60229), ({ const Value t60228 = get(o_32777, NM(80), SITE(37523)); truthy(t60228) ? t60228 : Value(0.0); })); })))));
(void)({ const Value t60230 = c2_32780; invoke(t60230, NM(35), SITE(37524), nullptr, uint32_t(0)); });
(void)({ const Value t60231 = c2_32780; ({ const Value t60232[] = {x_32784, y_32785}; invoke(t60231, NM(187), SITE(37525), t60232, uint32_t(2)); }); });
(void)({ const Value t60233 = c2_32780; ({ const Value t60234[] = {Value(1.0), Value(0.16)}; invoke(t60233, NM(188), SITE(37526), t60234, uint32_t(2)); }); });
(void)({ const Value t60235[] = {K2_32776, Value(0.0), Value(0.0), Value((3.4 * m3_32783)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32781, NM(65), SITE(37527))))) * a2_32786) + 0.12))}; call(G.glow3_3197, undefined, t60235, uint32_t(6)); });
(void)({ const Value t60236 = c2_32780; invoke(t60236, NM(40), SITE(37528), nullptr, uint32_t(0)); });
(void)f2778(K2_32776, o_32777, z_32778, H7_32779, 0.0, Value(function(w3702, "", 1, {K2_32776, Value(a2_32786), Value(m3_32783)}, 2)));
return undefined;
}
}
if ((equal(get(o_32777, NM(152), SITE(37529)), TX(659)) || equal(get(o_32777, NM(152), SITE(37530)), TX(2382)))) {
{
Value x_32788 = ({ const Value t60237 = K2_32776; ({ const Value t60238[] = {get(o_32777, NM(103), SITE(37531)), z_32778}; invoke(t60237, NM(523), SITE(37532), t60238, uint32_t(2)); }); }); Value y_32789 = ({ const Value t60239 = K2_32776; ({ const Value t60240[] = {({ Value t60242 = ({ const Value t60241[] = {get(o_32777, NM(103), SITE(37533))}; call(H7_32779, undefined, t60241, uint32_t(1)); }); add(t60242, Value((equal(get(o_32777, NM(152), SITE(37534)), TX(659)) ? 3.5 : 2.3))); }), z_32778}; invoke(t60239, NM(524), SITE(37535), t60240, uint32_t(2)); }); });
if ((Jmod((num(time_32782) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60243[] = {K2_32776, add(x_32788, Value((({ Value t60244 = get(o_32777, NM(370), SITE(37536)); (num(t60244) * (equal(get(o_32777, NM(152), SITE(37537)), TX(659)) ? 2.4 : 1.0)); }) * m3_32783))), y_32789, Value((2.6 * m3_32783)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32781, NM(65), SITE(37538))))))}; call(G.glow3_3197, undefined, t60243, uint32_t(6)); });
}
}
}
return undefined;
}
// mast2 120758
Value f3710(Value K2_32845, Value B14_32846, Value P15_32847, Value x_32848) { 
Value m3_32849 = get(B14_32846, NM(302), SITE(37626)); Value t_32850 = get(K2_32845, NM(507), SITE(37627));
(void)({ const Value t60410 = B14_32846; ({ const Value t60411[] = {listed({listed({listed({x_32848, Value(4.3)}), listed({x_32848, Value(7.2)})}), listed({listed({Value((num(x_32848) - 0.5)), Value(5.9)}), listed({add(x_32848, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32848) - 0.34)), Value(6.5)}), listed({add(x_32848, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32849)))), Value(1.0), ({ const Value t60412[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32847, undefined, t60412, uint32_t(1)); })}; invoke(t60410, NM(210), SITE(37628), t60411, uint32_t(4)); }); });
(void)({ const Value t60413 = B14_32846; ({ const Value t60414[] = {listed({listed({add(x_32848, Value(0.1)), Value(4.84)}), listed({add(x_32848, Value(0.52)), Value(5.3)}), listed({add(x_32848, Value(0.46)), Value(4.72)})}), ({ const Value t60415[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32847, undefined, t60415, uint32_t(1)); })}; invoke(t60413, NM(509), SITE(37629), t60414, uint32_t(2)); }); });
(void)({ const Value t60416 = B14_32846; ({ const Value t60417[] = {listed({listed({listed({add(x_32848, Value(0.3)), Value(5.02)}), listed({add(x_32848, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60416, NM(210), SITE(37630), t60417, uint32_t(3)); }); });
(void)({ const Value t60418 = B14_32846; ({ const Value t60419[] = {Value((num(x_32848) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60420[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32847, undefined, t60420, uint32_t(1)); })}; invoke(t60418, NM(120), SITE(37631), t60419, uint32_t(5)); }); });
double on14_32851 = (0.5 + (0.5 * std::sin((num(t_32850) * 2.2))));
(void)({ Value t60424 = get(K2_32845, NM(186), SITE(37633)); ({ const Value t60423 = ({ const Value t60421 = K2_32845; ({ const Value t60422[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32851) * on14_32851)))}; invoke(t60421, NM(479), SITE(37632), t60422, uint32_t(2)); }); }); set(t60424, NM(27), t60423, SITE(37634)); t60423; }); });
(void)({ const Value t60425 = get(K2_32845, NM(186), SITE(37635)); ({ const Value t60426[] = {Value((({ Value t60429 = ({ const Value t60427 = B14_32846; ({ const Value t60428[] = {x_32848}; invoke(t60427, NM(481), SITE(37636), t60428, uint32_t(1)); }); }); (num(t60429) - (0.05 * num(m3_32849))); }) - 0.6)), ({ const Value t60430 = B14_32846; ({ const Value t60431[] = {Value(7.32), x_32848}; invoke(t60430, NM(485), SITE(37637), t60431, uint32_t(2)); }); }), Value(((0.1 * num(m3_32849)) + 1.2)), Value(((0.1 * num(m3_32849)) + 1.2))}; invoke(t60425, NM(46), SITE(37638), t60426, uint32_t(4)); }); });
return undefined;
}
Value w3710(const Call& c) { (void)c;  return Value(f3710(c[0], c[1], c[2], c[3])); }
// function 123156
Value w3820(const Call& c) { (void)c;     Value q2_33724 = c[0]; 
return Value((truthy(get(q2_33724, NM(699), SITE(38717))) ? 1.0 : 0.0));
}
// redtower 123263
Value f3830(Value K2_33798, double X_33799, double D11_33800) { Globals& G = *now_; if (missing(D11_33800)) D11_33800 = 820.0; 
const Value t62322 = K2_33798; needObject(t62322); Value L5_33801 = get(t62322, NM(207), SITE(38848)); Value mixc18_33802 = get(t62322, NM(480), SITE(38849)); Value css12_33803 = get(t62322, NM(479), SITE(38850)); Value tone3_33804 = get(t62322, NM(372), SITE(38851)); Value c2_33805 = get(t62322, NM(186), SITE(38852)); double m3_33806 = ({ Value t62323 = get(K2_33798, NM(116), SITE(38853)); (num(t62323) / num(add(Value(D11_33800), get(K2_33798, NM(517), SITE(38854))))); }); Value x_33807 = ({ const Value t62324 = K2_33798; ({ const Value t62325[] = {Value(X_33799), Value(D11_33800)}; invoke(t62324, NM(523), SITE(38855), t62325, uint32_t(2)); }); });
if ((less(x_33807, Value((num(get(get(K2_33798, NM(488), SITE(38856)), NM(7), SITE(38857))) - (70.0 * m3_33806))), 0) || less(x_33807, add(get(K2_33798, NM(526), SITE(38858)), Value((70.0 * m3_33806))), 1))) {
return undefined;
}
Value P15_33808 = ({ const Value t62326[] = {K2_33798, x_33807, ({ const Value t62327 = K2_33798; ({ const Value t62328[] = {Value((num(({ const Value t62329 = get(K2_33798, NM(515), SITE(38859)); ({ const Value t62330[] = {Value(X_33799)}; invoke(t62329, NM(42), SITE(38860), t62330, uint32_t(1)); }); })) - 4.0)), Value(D11_33800)}; invoke(t62327, NM(524), SITE(38861), t62328, uint32_t(2)); }); }), Value(m3_33806), TX(308)}; call(G.pen6_3917, undefined, t62326, uint32_t(5)); }); Value n3_33809 = ({ const Value t62331[] = {K2_33798}; call(G.eve3_3926, undefined, t62331, uint32_t(1)); }); Value o_33810 = ({ const Value t62332[] = {({ const Value t62333[] = {({ const Value t62334[] = {({ const Value t62335[] = {Value(D11_33800), ({ const Value t62336 = L5_33801; ({ const Value t62337[] = {listed({Value(226.0), Value(82.0), Value(44.0)})}; invoke(t62336, NM(193), SITE(38862), t62337, uint32_t(1)); }); })}; call(tone3_33804, undefined, t62335, uint32_t(2)); }), get(L5_33801, NM(104), SITE(38863)), Value((0.3 * (1.0 - num(get(L5_33801, NM(502), SITE(38864))))))}; call(mixc18_33802, undefined, t62334, uint32_t(3)); }), listed({Value(255.0), Value(150.0), Value(66.0)}), Value((0.86 * num(n3_33809)))}; call(mixc18_33802, undefined, t62333, uint32_t(3)); })}; call(css12_33803, undefined, t62332, uint32_t(1)); }); Value w_33811 = ({ const Value t62338[] = {({ const Value t62339[] = {({ const Value t62340[] = {({ const Value t62341[] = {Value(D11_33800), ({ const Value t62342 = L5_33801; ({ const Value t62343[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; invoke(t62342, NM(193), SITE(38865), t62343, uint32_t(1)); }); })}; call(tone3_33804, undefined, t62341, uint32_t(2)); }), get(L5_33801, NM(104), SITE(38866)), Value((0.3 * (1.0 - num(get(L5_33801, NM(502), SITE(38867))))))}; call(mixc18_33802, undefined, t62340, uint32_t(3)); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(n3_33809)))}; call(mixc18_33802, undefined, t62339, uint32_t(3)); })}; call(css12_33803, undefined, t62338, uint32_t(1)); });
if (less(n3_33809, Value(0.05), 1)) {
(void)({ const Value t62344[] = {K2_33798, x_33807, ({ const Value t62345 = P15_33808; ({ const Value t62346[] = {Value(150.0)}; invoke(t62345, NM(485), SITE(38868), t62346, uint32_t(1)); }); }), Value((190.0 * m3_33806)), listed({Value(255.0), Value(140.0), Value(70.0)}), Value((0.3 * num(n3_33809)))}; call(G.glow3_3197, undefined, t62344, uint32_t(6)); });
}
double lw_33813 = Jmax(1.0, (2.6 * m3_33806));
(void)f3832(0.0, 145.0, o_33810, (lw_33813 * 1.7), lw_33813, P15_33808);
Value X1_33815 = Value(array());
{ double h4_33823 = 0.0; double i_33824 = 0.0;
for (; (h4_33823 < 250.0); (i_33824 = (i_33824 + 1.0))) {
{
double s2_33825 = ((h4_33823 < 145.0) ? Jmax(9.0, (num(f3831(h4_33823)) * 0.75)) : 9.0); double q2_33826 = Jmin(250.0, (h4_33823 + s2_33825));
(void)({ const Value t62348 = X1_33815; ({ const Value t62349[] = {listed({listed({Value((-num(f3831(h4_33823)))), Value(h4_33823)}), listed({f3831(q2_33826), Value(q2_33826)})}), listed({listed({f3831(h4_33823), Value(h4_33823)}), listed({Value((-num(f3831(q2_33826)))), Value(q2_33826)})}), listed({listed({Value((-num(f3831(q2_33826)))), Value(q2_33826)}), listed({f3831(q2_33826), Value(q2_33826)})})}; invoke(t62348, NM(2), SITE(38869), t62349, uint32_t(3)); }); });
(void)(h4_33823 = q2_33826);
}
} }
(void)({ const Value t62350 = P15_33808; ({ const Value t62351[] = {X1_33815, o_33810, Value(Jmax(0.55, (lw_33813 * 0.42)))}; invoke(t62350, NM(210), SITE(38870), t62351, uint32_t(3)); }); });
(void)({ const Value t62352 = P15_33808; ({ const Value t62353[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-24.0)), Value(26.0), Value(0.0), Value(30.0)}), listed({Value(24.0), Value(26.0), Value(30.0), Value(0.0)})}), null, o_33810}; invoke(t62352, NM(722), SITE(38871), t62353, uint32_t(3)); }); });
(void)f3832(145.0, 170.0, o_33810, (lw_33813 * 1.4), lw_33813, P15_33808);
(void)f3832(170.0, 198.0, w_33811, (lw_33813 * 1.4), lw_33813, P15_33808);
(void)f3832(198.0, 226.0, o_33810, (lw_33813 * 1.3), lw_33813, P15_33808);
(void)f3832(226.0, 250.0, w_33811, (lw_33813 * 1.2), lw_33813, P15_33808);
(void)({ const Value t62354 = P15_33808; ({ const Value t62355[] = {listed({listed({Value((-1.9)), Value(250.0)}), listed({Value((-0.7)), Value(333.0)}), listed({Value(0.7), Value(333.0)}), listed({Value(1.9), Value(250.0)})}), o_33810, Value(false)}; invoke(t62354, NM(487), SITE(38872), t62355, uint32_t(3)); }); });
(void)({ const Value t62356 = P15_33808; ({ const Value t62357[] = {Value((-1.6)), Value(268.0), Value(3.2), Value(14.0), w_33811, Value(false)}; invoke(t62356, NM(488), SITE(38873), t62357, uint32_t(6)); }); });
(void)({ const Value t62358 = P15_33808; ({ const Value t62359[] = {Value((-1.2)), Value(296.0), Value(2.4), Value(14.0), w_33811, Value(false)}; invoke(t62358, NM(488), SITE(38874), t62359, uint32_t(6)); }); });
(void)({ const Value t62360 = P15_33808; ({ const Value t62361[] = {Value((-13.0)), Value(142.0), Value(26.0), Value(11.0), w_33811, Value(false)}; invoke(t62360, NM(488), SITE(38875), t62361, uint32_t(6)); }); });
(void)({ const Value t62362 = P15_33808; ({ const Value t62363[] = {Value((-13.0)), Value(145.0), Value(26.0), Value(3.4), ({ const Value t62364[] = {({ const Value t62365[] = {({ const Value t62366[] = {({ const Value t62367 = L5_33801; ({ const Value t62368[] = {listed({Value(70.0), Value(84.0), Value(96.0)})}; invoke(t62367, NM(193), SITE(38876), t62368, uint32_t(1)); }); }), get(L5_33801, NM(506), SITE(38877)), Value(0.3)}; call(mixc18_33802, undefined, t62366, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(160.0)}), n3_33809}; call(mixc18_33802, undefined, t62365, uint32_t(3)); })}; call(css12_33803, undefined, t62364, uint32_t(1)); }), Value(false)}; invoke(t62362, NM(488), SITE(38878), t62363, uint32_t(6)); }); });
(void)({ const Value t62369 = P15_33808; ({ const Value t62370[] = {Value((-5.4)), Value(246.0), Value(10.8), Value(7.0), w_33811, Value(false)}; invoke(t62369, NM(488), SITE(38879), t62370, uint32_t(6)); }); });
if (less(n3_33809, Value(0.05), 1)) {
{
(void)({ const Value t62372 = ({ const Value t62371[] = {G.RED17_3910, n3_33809}; call(css12_33803, undefined, t62371, uint32_t(2)); }); set(c2_33805, NM(27), t62372, SITE(38880)); t62372; });
(void)({ const Value t62373 = c2_33805; ({ const Value t62374[] = {Value((num(x_33807) - 1.0)), Value((num(({ const Value t62375 = P15_33808; ({ const Value t62376[] = {Value(334.0)}; invoke(t62375, NM(485), SITE(38881), t62376, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t62373, NM(46), SITE(38882), t62374, uint32_t(4)); }); });
}
}
return undefined;
}
// villa_ 123733
Value f3879(Value K2_34132, Value P15_34133, Value a2_34134, Value w_34135, Value s2_34136, Value X_34137) { Globals& G = *now_; 
const Value t63278 = K2_34132; needObject(t63278); Value L5_34138 = get(t63278, NM(207), SITE(39235)); Value f3_34139 = ({ const Value t63279[] = {K2_34132}; call(G.near6_3193, undefined, t63279, uint32_t(1)); }); double b_34141 = (num(w_34135) * 0.62); Value ti_34142 = ({ Value t63280 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t63280, double(i32((num(f3880(1.0, s2_34136)) * 4.0)) | i32(0.0))); }); Value tile2_34143 = ({ const Value t63281[] = {({ Value t63282 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t63282, double(i32((num(f3880(2.0, s2_34136)) * 4.0)) | i32(0.0))); })}; call(f3_34139, undefined, t63281, uint32_t(1)); }); Value x_34144 = ({ Value t63284 = add(a2_34134, Value(0.5)); add(t63284, Value(({ double t63283 = ((num(w_34135) - b_34141) - 1.0); (t63283 * (less(f3880(3.0, s2_34136), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_34145 = 2.9;
(void)({ const Value t63285[] = {K2_34132, P15_34133, X_34137, x_34144, Value(b_34141), Value(5.7), Value(G.FZ_3979), Value(8.0), ({ const Value t63286[] = {({ const Value t63287 = ti_34142; ({ const Value t63288[] = {Value(function(w3881, "", 1, {}, 2))}; invoke(t63287, NM(16), SITE(39236), t63288, uint32_t(1)); }); })}; call(f3_34139, undefined, t63286, uint32_t(1)); })}; call(G.flank2_3987, undefined, t63285, uint32_t(9)); });
(void)({ const Value t63289 = P15_34133; ({ const Value t63290[] = {x_34144, Value(0.0), Value(b_34141), Value(5.7), ({ const Value t63291[] = {ti_34142}; call(f3_34139, undefined, t63291, uint32_t(1)); })}; invoke(t63289, NM(488), SITE(39237), t63290, uint32_t(5)); }); });
(void)({ const Value t63292 = P15_34133; ({ const Value t63293[] = {Value((num(x_34144) - 0.6)), Value((y_34145 - 0.1)), Value((b_34141 + 1.2)), Value(0.2), ({ const Value t63294[] = {({ const Value t63295 = ti_34142; ({ const Value t63296[] = {Value(function(w3882, "", 1, {}, 2))}; invoke(t63295, NM(16), SITE(39238), t63296, uint32_t(1)); }); })}; call(f3_34139, undefined, t63294, uint32_t(1)); })}; invoke(t63292, NM(488), SITE(39239), t63293, uint32_t(5)); }); });
(void)({ const Value t63297 = P15_34133; ({ const Value t63298[] = {listed({listed({Value((num(x_34144) - 0.8)), Value(y_34145)}), listed({Value((num(x_34144) - 0.1)), Value((y_34145 + 0.7))}), listed({add(add(x_34144, Value(b_34141)), Value(0.1)), Value((y_34145 + 0.7))}), listed({add(add(x_34144, Value(b_34141)), Value(0.8)), Value(y_34145)})}), tile2_34143}; invoke(t63297, NM(487), SITE(39240), t63298, uint32_t(2)); }); });
(void)({ const Value t63299[] = {K2_34132, P15_34133, add(x_34144, Value(0.5)), Value(0.2), Value((b_34141 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_34136, made(SHAPE(616), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_3933, undefined, t63299, uint32_t(10)); });
(void)({ const Value t63300[] = {K2_34132, P15_34133, add(x_34144, Value(0.5)), Value(3.4), Value((b_34141 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_34136, Value(1.0)), made(SHAPE(616), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_3933, undefined, t63300, uint32_t(10)); });
(void)({ const Value t63301 = P15_34133; ({ const Value t63302[] = {add(x_34144, Value((b_34141 * 0.3))), Value((y_34145 + 0.7)), Value((b_34141 * 0.6)), Value(0.8), ({ const Value t63303[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_34139, undefined, t63303, uint32_t(1)); })}; invoke(t63301, NM(488), SITE(39241), t63302, uint32_t(5)); }); });
if (((less(get(get(K2_34132, NM(504), SITE(39242)), NM(542), SITE(39243)), Value(0.05), 0) && less(get(L5_34138, NM(502), SITE(39244)), Value(0.4), 1)) && less(f3880(4.0, s2_34136), Value(0.6), 0))) {
{
(void)({ const Value t63304 = P15_34133; ({ const Value t63305[] = {add(x_34144, Value((b_34141 * 0.36))), Value((y_34145 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63306[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_34139, undefined, t63306, uint32_t(1)); }), Value(false)}; invoke(t63304, NM(488), SITE(39245), t63305, uint32_t(6)); }); });
(void)({ const Value t63307 = P15_34133; ({ const Value t63308[] = {add(add(x_34144, Value((b_34141 * 0.36))), Value(1.6)), Value((y_34145 + 0.8)), Value(1.4), Value(1.0), ({ const Value t63309[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_34139, undefined, t63309, uint32_t(1)); }), Value(false)}; invoke(t63307, NM(488), SITE(39246), t63308, uint32_t(6)); }); });
}
}
(void)({ const Value t63310[] = {K2_34132, P15_34133, add(x_34144, Value((b_34141 / 2.0))), Value(b_34141), Value(5.6), Value(2.1), tile2_34143, made(SHAPE(622), {(less(f3880(5.0, s2_34136), Value(0.6), 0) ? TX(578) : TX(574)), Value(0.8), Value(0.5)})}; call(G.roof4_3935, undefined, t63310, uint32_t(8)); });
Value cx_34146 = (less(f3880(3.0, s2_34136), Value(0.5), 0) ? add(a2_34134, Value(((num(w_34135) - b_34141) / 2.0))) : add(({ Value t63311 = add(a2_34134, Value(b_34141)); add(t63311, Value(((num(w_34135) - b_34141) / 2.0))); }), Value(0.3)));
if (less(f3880(6.0, s2_34136), Value(0.6), 0)) {
{
(void)({ const Value t63312 = K2_34132; ({ const Value t63313[] = {made(SHAPE(563), {(less(f3880(7.0, s2_34136), Value(0.5), 0) ? TX(2438) : TX(2439)), s2_34136, add(X_34137, cx_34146), Value((less(f3880(8.0, s2_34136), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t63314 = get(get(get(get(K2_34132, NM(515), SITE(39247)), NM(104), SITE(39248)), NM(843), SITE(39249)), NM(193), SITE(39250)); element(t63314, double(i32((num(f3880(9.0, s2_34136)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3979 - 0.4)), Value(function(w3883, "", 1, {K2_34132}, 2))}; invoke(t63312, NM(1604), SITE(39251), t63313, uint32_t(3)); }); });
(void)({ const Value t63315 = P15_34133; ({ const Value t63316[] = {listed({listed({listed({Value((num(cx_34146) - 1.7)), Value(0.0)}), listed({Value((num(cx_34146) - 1.7)), Value(2.3)}), listed({add(cx_34146, Value(1.9)), Value(2.5)})})}), ({ const Value t63317[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_34139, undefined, t63317, uint32_t(1)); }), Value(1.6)}; invoke(t63315, NM(210), SITE(39252), t63316, uint32_t(3)); }); });
}
} else {
(void)({ const Value t63318[] = {K2_34132, P15_34133, cx_34146, Value(4.6), TX(2440), ({ const Value t63319[] = {s2_34136, Value(6.0)}; call(G.mod2_3980, undefined, t63319, uint32_t(2)); })}; call(G.grow2_3967, undefined, t63318, uint32_t(6)); });
}
Value l_34147 = ({ const Value t63320[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_34139, undefined, t63320, uint32_t(1)); });
(void)({ const Value t63321 = P15_34133; ({ const Value t63322[] = {Value((num(a2_34134) - 0.2)), Value(0.0), Value((num(w_34135) * 0.4)), Value(1.2), l_34147}; invoke(t63321, NM(488), SITE(39253), t63322, uint32_t(5)); }); });
(void)({ const Value t63323 = P15_34133; ({ const Value t63324[] = {listed({listed({listed({Value((num(a2_34134) - 0.2)), Value(0.4)}), listed({Value(({ double t63325 = (num(a2_34134) - 0.2); (t63325 + (num(w_34135) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_34134) - 0.2)), Value(0.8)}), listed({Value(({ double t63326 = (num(a2_34134) - 0.2); (t63326 + (num(w_34135) * 0.4)); })), Value(0.8)})})}), ({ const Value t63327[] = {K2_34132, Value(0.16)}; call(G.shade9_3934, undefined, t63327, uint32_t(2)); }), Value(0.6)}; invoke(t63323, NM(210), SITE(39254), t63324, uint32_t(3)); }); });
{ double e_34152 = 0.0;
for (; (e_34152 < 3.0); (e_34152 = (e_34152 + 1.0))) {
(void)({ const Value t63329 = P15_34133; ({ const Value t63330[] = {({ const Value t63331[] = {Value(({ double t63332 = (num(s2_34136) * 5.0); (t63332 + e_34152); })), ({ Value t63333 = add(a2_34134, Value(0.5)); add(t63333, Value((e_34152 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t63331, uint32_t(7)); }), ({ const Value t63334[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_34139, undefined, t63334, uint32_t(1)); }), Value(false)}; invoke(t63329, NM(487), SITE(39255), t63330, uint32_t(3)); }); });
} }
return undefined;
}
Value w3879(const Call& c) { (void)c;  return Value(f3879(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 124378
Value w3950(const Call& c) { (void)c;   const double a2_34582 = num(c.fn->held_()[0]); const double w_34583 = num(c.fn->held_()[1]);  Value __34604 = c[0]; Value e_34605 = c[1]; 
return listed({listed({Value(((a2_34582 + 0.5) + ((num(e_34605) * w_34583) * 0.055))), Value(0.0)}), listed({Value(((a2_34582 + 0.62) + ((num(e_34605) * w_34583) * 0.055))), Value(1.0)})});
}
// store3 124541
Value f3961(Value K2_34679, Value P15_34680, double a2_34681, double w_34682, Value s2_34683, Value X_34684, Value z_34685) { Globals& G = *now_; 
Value f3_34686 = ({ const Value t64629[] = {K2_34679}; call(G.near6_3193, undefined, t64629, uint32_t(1)); }); const Value t64630 = K2_34679; needObject(t64630); Value L5_34687 = get(t64630, NM(207), SITE(39898)); Value c2_34688 = get(t64630, NM(186), SITE(39899)); const Value t64633 = listOf(({ Value t64632 = G.KONBINI_4041; element(t64632, ({ const Value t64631[] = {s2_34683, Value(4.0)}; call(G.mod2_3980, undefined, t64631, uint32_t(2)); })); })); Value name_34689 = element(t64633, 0.0); Value st6_34690 = element(t64633, 1.0); double h4_34691 = 3.7; Value n3_34692 = ({ const Value t64634[] = {K2_34679}; call(G.eve3_3926, undefined, t64634, uint32_t(1)); }); double on14_34693 = (0.25 + (0.75 * num(n3_34692)));
(void)({ const Value t64635 = P15_34680; ({ const Value t64636[] = {Value(a2_34681), Value(0.0), Value(w_34682), Value(h4_34691), ({ const Value t64637[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34686, undefined, t64637, uint32_t(1)); })}; invoke(t64635, NM(488), SITE(39900), t64636, uint32_t(5)); }); });
if (less(n3_34692, Value(0.03), 1)) {
{
(void)({ const Value t64638 = c2_34688; invoke(t64638, NM(35), SITE(39901), nullptr, uint32_t(0)); });
(void)({ const Value t64639 = c2_34688; ({ const Value t64640[] = {({ const Value t64641 = P15_34680; ({ const Value t64642[] = {Value((a2_34681 + (w_34682 / 2.0)))}; invoke(t64641, NM(481), SITE(39902), t64642, uint32_t(1)); }); }), ({ const Value t64643 = P15_34680; ({ const Value t64644[] = {Value(0.0)}; invoke(t64643, NM(485), SITE(39903), t64644, uint32_t(1)); }); })}; invoke(t64639, NM(187), SITE(39904), t64640, uint32_t(2)); }); });
(void)({ const Value t64645 = c2_34688; ({ const Value t64646[] = {Value(1.0), Value(0.2)}; invoke(t64645, NM(188), SITE(39905), t64646, uint32_t(2)); }); });
(void)({ const Value t64647[] = {K2_34679, Value(0.0), Value(0.0), Value(((w_34682 * 0.75) * num(get(P15_34680, NM(302), SITE(39906))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_34692)))}; call(G.glow3_3197, undefined, t64647, uint32_t(6)); });
(void)({ const Value t64648 = c2_34688; invoke(t64648, NM(40), SITE(39907), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t64649 = P15_34680; ({ const Value t64650[] = {Value((a2_34681 + 0.3)), Value(0.1), Value((w_34682 - 0.6)), Value(2.5), ({ const Value t64651 = K2_34679; ({ const Value t64652[] = {({ const Value t64653 = K2_34679; ({ const Value t64654[] = {({ const Value t64655 = K2_34679; ({ const Value t64656[] = {({ const Value t64657 = L5_34687; ({ const Value t64658[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t64657, NM(193), SITE(39908), t64658, uint32_t(1)); }); }), get(L5_34687, NM(506), SITE(39909)), Value(0.2)}; invoke(t64655, NM(480), SITE(39910), t64656, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_34692))))}; invoke(t64653, NM(480), SITE(39911), t64654, uint32_t(3)); }); })}; invoke(t64651, NM(479), SITE(39912), t64652, uint32_t(1)); }); })}; invoke(t64649, NM(488), SITE(39913), t64650, uint32_t(5)); }); });
if (less(get(P15_34680, NM(302), SITE(39914)), Value(4.0), 1)) {
{
{ double e_34695 = 0.0;
for (; (e_34695 < 26.0); (e_34695 = (e_34695 + 1.0))) {
{
double x_34696 = ((a2_34681 + 0.6) + ((Jmod(e_34695, 13.0) * (w_34682 - 1.2)) / 13.0)); double y_34697 = (0.5 + (0.62 * double(i32((e_34695 / 13.0)) | i32(0.0))));
(void)({ const Value t64660 = P15_34680; ({ const Value t64661[] = {Value(x_34696), Value(y_34697), Value((((w_34682 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t64662 = K2_34679; ({ const Value t64663[] = {({ const Value t64664 = K2_34679; ({ const Value t64665[] = {({ const Value t64666 = L5_34687; ({ const Value t64667[] = {({ Value t64668 = G.BAND_3913; element(t64668, Jmod(double(i32(num(add(Value((e_34695 * 5.0)), s2_34683))) & i32(255.0)), 9.0)); })}; invoke(t64666, NM(193), SITE(39915), t64667, uint32_t(1)); }); }), ({ Value t64669 = G.BAND_3913; element(t64669, Jmod(double(i32(num(add(Value((e_34695 * 5.0)), s2_34683))) & i32(255.0)), 9.0)); }), n3_34692}; invoke(t64664, NM(480), SITE(39916), t64665, uint32_t(3)); }); }), Value(0.75)}; invoke(t64662, NM(479), SITE(39917), t64663, uint32_t(2)); }); }), Value(false)}; invoke(t64660, NM(488), SITE(39918), t64661, uint32_t(6)); }); });
}
} }
{ double e_34698 = 0.0;
for (; (e_34698 < 5.0); (e_34698 = (e_34698 + 1.0))) {
(void)({ const Value t64671 = P15_34680; ({ const Value t64672[] = {Value((a2_34681 + (w_34682 * (0.06 + (0.13 * e_34698))))), Value(1.7), Value((w_34682 * 0.1)), Value(0.74), ({ const Value t64673 = K2_34679; ({ const Value t64674[] = {({ const Value t64675 = K2_34679; ({ const Value t64676[] = {({ const Value t64677 = L5_34687; ({ const Value t64678[] = {({ Value t64679 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t64679, Jmod(double(i32(num(add(Value(e_34698), s2_34683))) & i32(7.0)), 5.0)); })}; invoke(t64677, NM(193), SITE(39919), t64678, uint32_t(1)); }); }), G.WHITE25_3906, Value((0.4 * num(n3_34692)))}; invoke(t64675, NM(480), SITE(39920), t64676, uint32_t(3)); }); })}; invoke(t64673, NM(479), SITE(39921), t64674, uint32_t(1)); }); }), Value(false)}; invoke(t64671, NM(488), SITE(39922), t64672, uint32_t(6)); }); });
} }
(void)({ const Value t64680 = P15_34680; ({ const Value t64681[] = {({ const Value t64682 = global(NM(122), SITE(39923)); ({ const Value t64683[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3962, "", 2, {Value(a2_34681), Value(w_34682)}, 2))}; invoke(t64682, NM(123), SITE(39924), t64683, uint32_t(2)); }); }), ({ const Value t64684[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_34686, undefined, t64684, uint32_t(1)); }), Value(1.0)}; invoke(t64680, NM(210), SITE(39925), t64681, uint32_t(3)); }); });
}
}
(void)({ const Value t64685 = P15_34680; ({ const Value t64686[] = {Value((a2_34681 + (w_34682 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t64687 = K2_34679; ({ const Value t64688[] = {({ const Value t64689 = K2_34679; ({ const Value t64690[] = {({ const Value t64691 = L5_34687; ({ const Value t64692[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t64691, NM(193), SITE(39926), t64692, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_34692))))}; invoke(t64689, NM(480), SITE(39927), t64690, uint32_t(3)); }); })}; invoke(t64687, NM(479), SITE(39928), t64688, uint32_t(1)); }); }), Value(true)}; invoke(t64685, NM(488), SITE(39929), t64686, uint32_t(6)); }); });
double bh_34694 = 0.98;
(void)({ const Value t64693 = st6_34690; ({ const Value t64694[] = {Value(function(w3963, "", 2, {P15_34680, Value(a2_34681), Value(h4_34691), Value(bh_34694), Value(w_34682), K2_34679, Value(on14_34693)}, 2))}; invoke(t64693, NM(21), SITE(39930), t64694, uint32_t(1)); }); });
(void)({ const Value t64695 = P15_34680; ({ const Value t64696[] = {Value((a2_34681 + (w_34682 * 0.1))), Value((h4_34691 - 1.02)), Value((w_34682 * 0.4)), Value(0.94), ({ const Value t64697[] = {K2_34679, element(st6_34690, 1.0), Value(on14_34693)}; call(G.lit6_3928, undefined, t64697, uint32_t(3)); }), Value(false)}; invoke(t64695, NM(488), SITE(39931), t64696, uint32_t(6)); }); });
(void)({ const Value t64698 = P15_34680; ({ const Value t64699[] = {name_34689, Value((a2_34681 + (w_34682 * 0.3))), Value((h4_34691 - 0.84)), Value(0.7), ({ const Value t64700 = K2_34679; ({ const Value t64701[] = {element(st6_34690, 0.0), Value(0.98)}; invoke(t64700, NM(479), SITE(39932), t64701, uint32_t(2)); }); })}; invoke(t64698, NM(39), SITE(39933), t64699, uint32_t(5)); }); });
(void)({ const Value t64702[] = {K2_34679, P15_34680, Value(a2_34681), Value((h4_34691 - 1.0)), Value(w_34682), Value(1.0), element(st6_34690, 0.0), Value(0.5)}; call(G.halo4_3931, undefined, t64702, uint32_t(8)); });
(void)({ const Value t64703 = P15_34680; ({ const Value t64704[] = {Value((a2_34681 - 0.1)), Value((h4_34691 - 0.06)), Value((w_34682 + 0.2)), Value(0.16), ({ const Value t64705[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_34686, undefined, t64705, uint32_t(1)); })}; invoke(t64703, NM(488), SITE(39934), t64704, uint32_t(5)); }); });
{ double e_34703 = 0.0;
for (; (e_34703 < 4.0); (e_34703 = (e_34703 + 1.0))) {
(void)({ const Value t64707 = P15_34680; ({ const Value t64708[] = {Value(((a2_34681 + 0.5) + (e_34703 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t64709[] = {({ Value t64710 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t64710, e_34703); })}; call(f3_34686, undefined, t64709, uint32_t(1)); }), Value(true)}; invoke(t64707, NM(488), SITE(39935), t64708, uint32_t(6)); }); });
} }
(void)f3846(K2_34679, P15_34680, Value((a2_34681 - 1.2)), s2_34683, MISSING);
if (!equal(z_34685, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t64711[] = {s2_34683, Value(5.0)}; call(G.hash_268, undefined, t64711, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t64712[] = {K2_34679, add(add(X_34684, Value(a2_34681)), Value((w_34682 * 0.86))), Value((num(z_34685) - 0.4)), Value(1.0), s2_34683, Value(1.4), made(SHAPE(636), {TX(635)})}; call(G.crowd3_4036, undefined, t64712, uint32_t(7)); });
}
if (less(({ const Value t64713[] = {s2_34683, Value(6.0)}; call(G.hash_268, undefined, t64713, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K2_34679, NM(1615), SITE(39936)))) { (void)({ const Value t64714 = P15_34680; ({ const Value t64715[] = {listed({listed({listed({Value((a2_34681 + 3.4)), Value(0.34)}), listed({Value((a2_34681 + 3.8)), Value(0.9)}), listed({Value((a2_34681 + 4.4)), Value(0.9)}), listed({Value((a2_34681 + 4.7)), Value(0.34)})})}), ({ const Value t64716[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_34686, undefined, t64716, uint32_t(1)); }), Value(1.2)}; invoke(t64714, NM(210), SITE(39937), t64715, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// steephouse 126062
Value f4015(Value K2_35147, Value P15_35148, Value x_35149, Value k_35150, Value s2_35151) { Globals& G = *now_; 
Value f3_35152 = ({ const Value t66152[] = {K2_35147}; call(G.near6_3193, undefined, t66152, uint32_t(1)); }); bool end2_35153 = less(({ const Value t66153[] = {s2_35151, Value(3.0)}; call(G.hash_268, undefined, t66153, uint32_t(2)); }), Value(0.5), 0); bool white2_35154 = less(get(K2_35147, NM(559), SITE(40615)), Value(0.45), 1); Value thatch_35155 = ({ const Value t66154[] = {(white2_35154 ? listed({Value(228.0), Value(232.0), Value(238.0)}) : G.THATCH4_4049)}; call(f3_35152, undefined, t66154, uint32_t(1)); }); Value wood5_35156 = ({ const Value t66155[] = {element(G.WOOD5_4023, 1.0)}; call(f3_35152, undefined, t66155, uint32_t(1)); }); double w_35157 = ((end2_35153 ? 10.0 : 18.0) * num(k_35150)); double h4_35158 = (3.0 * num(k_35150)); double R6_35159 = (10.5 * num(k_35150));
(void)({ const Value t66156 = P15_35148; ({ const Value t66157[] = {Value((num(x_35149) - (w_35157 / 2.0))), Value(0.0), Value(w_35157), Value(h4_35158), ({ const Value t66158[] = {listed({Value(126.0), Value(98.0), Value(74.0)})}; call(f3_35152, undefined, t66158, uint32_t(1)); })}; invoke(t66156, NM(488), SITE(40616), t66157, uint32_t(5)); }); });
(void)({ const Value t66159[] = {K2_35147, P15_35148, Value((num(x_35149) - (w_35157 * 0.42))), Value((0.5 * num(k_35150))), Value((w_35157 * 0.36)), Value((1.9 * num(k_35150))), wood5_35156, s2_35151}; call(G.lattice2_4027, undefined, t66159, uint32_t(8)); });
(void)({ const Value t66160[] = {K2_35147, P15_35148, add(x_35149, Value((w_35157 * 0.04))), Value((0.5 * num(k_35150))), Value((w_35157 * 0.36)), Value((1.9 * num(k_35150))), Value(5.0), add(s2_35151, Value(1.0)), wood5_35156}; call(G.shoji_4026, undefined, t66160, uint32_t(9)); });
if (end2_35153) {
{
double e_35160 = ((w_35157 / 2.0) + (1.1 * num(k_35150)));
(void)({ const Value t66161 = P15_35148; ({ const Value t66162[] = {listed({listed({Value((num(x_35149) - e_35160)), Value((h4_35158 - (0.5 * num(k_35150))))}), listed({x_35149, Value(((h4_35158 + R6_35159) + (0.6 * num(k_35150))))}), listed({add(x_35149, Value(e_35160)), Value((h4_35158 - (0.5 * num(k_35150))))})}), thatch_35155}; invoke(t66161, NM(487), SITE(40617), t66162, uint32_t(2)); }); });
(void)({ const Value t66163 = P15_35148; ({ const Value t66164[] = {listed({listed({Value(({ double t66165 = (num(x_35149) - e_35160); (t66165 + (1.5 * num(k_35150))); })), Value((h4_35158 - (0.2 * num(k_35150))))}), listed({x_35149, Value(((h4_35158 + R6_35159) - (1.8 * num(k_35150))))}), listed({Value(({ Value t66166 = add(x_35149, Value(e_35160)); (num(t66166) - (1.5 * num(k_35150))); })), Value((h4_35158 - (0.2 * num(k_35150))))})}), ({ const Value t66167[] = {listed({Value(150.0), Value(118.0), Value(86.0)})}; call(f3_35152, undefined, t66167, uint32_t(1)); })}; invoke(t66163, NM(487), SITE(40618), t66164, uint32_t(2)); }); });
for (Walk t66168(listed({listed({Value(1.0), Value(3.0)}), listed({Value(4.0), Value(2.0)}), listed({Value(6.6), Value(1.0)})})); t66168.next();) { const Value t66169 = listOf(t66168.now()); Value y_35161 = element(t66169, 0.0); Value n3_35162 = element(t66169, 1.0);
{ double q2_35163 = 0.0;
for (; less(Value(q2_35163), n3_35162, 0); (q2_35163 = (q2_35163 + 1.0))) {
(void)({ const Value t66171[] = {K2_35147, P15_35148, ({ Value t66173 = add(x_35149, Value(((({ double t66172 = q2_35163; (t66172 - (num(n3_35162) / 2.0)); }) * 1.9) * num(k_35150)))); add(t66173, Value((0.15 * num(k_35150)))); }), Value((h4_35158 + (num(y_35161) * num(k_35150)))), Value((1.6 * num(k_35150))), Value((1.5 * num(k_35150))), Value(3.0), ({ Value t66174 = add(s2_35151, y_35161); add(t66174, Value(q2_35163)); }), wood5_35156}; call(G.shoji_4026, undefined, t66171, uint32_t(9)); });
} }
}
}
} else {
{
double e_35164 = ((w_35157 / 2.0) + (0.9 * num(k_35150)));
(void)({ const Value t66175 = P15_35148; ({ const Value t66176[] = {listed({listed({Value((num(x_35149) - e_35164)), Value((h4_35158 - (0.5 * num(k_35150))))}), listed({Value(({ double t66177 = (num(x_35149) - e_35164); (t66177 + (0.7 * num(k_35150))); })), Value((h4_35158 + R6_35159))}), listed({Value(({ Value t66178 = add(x_35149, Value(e_35164)); (num(t66178) - (0.7 * num(k_35150))); })), Value((h4_35158 + R6_35159))}), listed({add(x_35149, Value(e_35164)), Value((h4_35158 - (0.5 * num(k_35150))))})}), thatch_35155}; invoke(t66175, NM(487), SITE(40619), t66176, uint32_t(2)); }); });
if (!white2_35154) {
(void)({ const Value t66179 = P15_35148; ({ const Value t66180[] = {({ const Value t66181 = global(NM(122), SITE(40620)); ({ const Value t66182[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w4016, "", 2, {x_35149, Value(e_35164), Value(h4_35158), Value(R6_35159)}, 2))}; invoke(t66181, NM(123), SITE(40621), t66182, uint32_t(2)); }); }), ({ const Value t66183[] = {K2_35147, Value(0.1)}; call(G.shade9_3934, undefined, t66183, uint32_t(2)); }), Value(0.8)}; invoke(t66179, NM(210), SITE(40622), t66180, uint32_t(3)); }); });
}
(void)({ const Value t66184 = P15_35148; ({ const Value t66185[] = {Value(({ double t66186 = (num(x_35149) - e_35164); (t66186 + (0.5 * num(k_35150))); })), Value(((h4_35158 + R6_35159) - (0.2 * num(k_35150)))), Value(((2.0 * e_35164) - num(k_35150))), Value((0.7 * num(k_35150))), ({ const Value t66187[] = {(white2_35154 ? listed({Value(236.0), Value(240.0), Value(244.0)}) : listed({Value(96.0), Value(82.0), Value(62.0)}))}; call(f3_35152, undefined, t66187, uint32_t(1)); })}; invoke(t66184, NM(488), SITE(40623), t66185, uint32_t(5)); }); });
}
}
if (less(({ const Value t66188[] = {K2_35147}; call(G.eve3_3926, undefined, t66188, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t66189[] = {K2_35147, ({ const Value t66190 = P15_35148; ({ const Value t66191[] = {x_35149}; invoke(t66190, NM(481), SITE(40624), t66191, uint32_t(1)); }); }), ({ const Value t66192 = P15_35148; ({ const Value t66193[] = {Value(1.6)}; invoke(t66192, NM(485), SITE(40625), t66193, uint32_t(1)); }); }), Value(({ double t66194 = (6.0 * num(k_35150)); (t66194 * num(get(P15_35148, NM(302), SITE(40626)))); })), G.WARM25_3907, Value((0.4 * num(({ const Value t66195[] = {K2_35147}; call(G.eve3_3926, undefined, t66195, uint32_t(1)); }))))}; call(G.glow3_3197, undefined, t66189, uint32_t(6)); });
}
return undefined;
}
// function 127548
Value w4038(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35403 = c.fn->held_()[0]; const Value b_35404 = c.fn->held_()[1]; const Value n3_35405 = c.fn->held_()[2]; const Value yy_35402 = c.fn->held_()[3];  Value __35407 = c[0]; Value e_35408 = c[1]; 
return listed({({ const Value t66759[] = {a2_35403, b_35404, Value((num(e_35408) / (num(n3_35405) - 1.0)))}; call(G.mix3_265, undefined, t66759, uint32_t(3)); }), yy_35402});
}
// towers2 129465
Value f4059(Value sc_35564, Value L5_35565, Value out10_35566, double S03_35567, Value len3_35568, Value put7_35569) { Globals& G = *now_; 
Value w_35570 = get(sc_35564, NM(4), SITE(41073)); Value sd_35571 = get(w_35570, NM(516), SITE(41074));
if (truthy(({ const bool t66969 = !equal(get(get(w_35570, NM(104), SITE(41075)), NM(80), SITE(41076)), TX(527)); t66969 ? Value(t66969) : get(w_35570, NM(457), SITE(41077)); }))) {
return undefined;
}
Value any2_35572 = ({ const Value t66970 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t66971[] = {Value(function(w4060, "", 1, {w_35570, Value(S03_35567), len3_35568}, 2))}; invoke(t66970, NM(73), SITE(41078), t66971, uint32_t(1)); }); });
if (!truthy(any2_35572)) {
return undefined;
}
for (Walk t66972(listed({Value((-1.0)), Value(1.0)})); t66972.next();) { Value side8_35575 = t66972.now();
for (Walk t66973(listed({listed({G.KARST2_4193, TX(2185)}), listed({G.KARST2_4193, TX(2186)}), listed({G.STACKS2_4194, TX(2187)})})); t66973.next();) { const Value t66974 = listOf(t66973.now()); Value T6_35576 = element(t66974, 0.0); Value kind3_35577 = element(t66974, 1.0);
for (Keys t66975(T6_35576); t66975.next();) { Value key7_35578 = t66975.now();
{
double z_35579 = num(key7_35578); const Value t66976 = listOf(element(T6_35576, key7_35578)); Value G23_35580 = element(t66976, 0.0); Value p_35581 = element(t66976, 1.0); Value lo_35582 = element(t66976, 2.0); Value hi_35583 = element(t66976, 3.0); Value n3_35584 = ({ const Value t66977[] = {Value(z_35579)}; call(G.rowOf2_4187, undefined, t66977, uint32_t(1)); });
if (((equal(kind3_35577, TX(2186)) && (z_35579 < 1000.0)) || (less(side8_35575, Value(0.0), 1) && !equal(kind3_35577, TX(2185))))) {
continue;
}
{ double i_35585 = (std::floor((S03_35567 / num(G23_35580))) - 1.0);
for (; ({ double t66979 = ((i_35585 + 0.1) * num(G23_35580)); less(Value(t66979), add(Value(S03_35567), len3_35568), 0); }); (i_35585 = (i_35585 + 1.0))) {
{
double j_35586 = ({ double t66980 = i_35585; (t66980 + (less(side8_35575, Value(0.0), 1) ? G.OTHER2_4183 : 0.0)); }); double X_35588 = (({ double t66981 = (i_35585 + 0.1); (t66981 + (0.8 * num(f4062(1.0, sd_35571, n3_35584, j_35586)))); }) * num(G23_35580));
if ((((X_35588 < S03_35567) || less(Value(X_35588), add(Value(S03_35567), len3_35568), 3)) || less(f4062(0.0, sd_35571, n3_35584, j_35586), p_35581, 1))) {
continue;
}
Value a2_35589 = ({ const Value t66982 = w_35570; ({ const Value t66983[] = {Value(X_35588), Value(function(w4063, "", 1, {kind3_35577}, 2))}; invoke(t66982, NM(267), SITE(41079), t66983, uint32_t(2)); }); });
if ((less(a2_35589, Value((equal(kind3_35577, TX(2187)) ? 0.5 : 0.2)), 0) || (equal(kind3_35577, TX(2187)) ? less(({ const Value t66984[] = {sd_35571, Value(1911.0), Value(((X_35588 / 2100.0) + z_35579))}; call(G.noise_269, undefined, t66984, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t66986 = ({ const Value t66985[] = {sd_35571, Value(1910.0), Value(((X_35588 + (less(side8_35575, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_269, undefined, t66985, uint32_t(3)); }); less(t66986, Value(((1.0 - (2.0 * num((equal(kind3_35577, TX(2186)) ? Value(0.62) : a2_35589)))) * 0.42)), 1); })))) {
continue;
}
bool sea_35590 = !equal(kind3_35577, TX(2185)); double h4_35591 = ({ Value t66988 = ({ const Value t66987[] = {lo_35582, hi_35583, Value(Jpow(num(f4062(3.0, sd_35571, n3_35584, j_35586)), 1.5))}; call(G.mix3_265, undefined, t66987, uint32_t(3)); }); (num(t66988) * (equal(kind3_35577, TX(2186)) ? 0.8 : 1.0)); });
if ((sea_35590 && equal(({ const Value t66989 = sc_35564; ({ const Value t66990[] = {Value(X_35588), Value(z_35579), Value((-1.0))}; invoke(t66989, NM(777), SITE(41080), t66990, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t66993 = (h4_35591 * num(({ const Value t66991[] = {Value(0.55), Value(1.25), ({ const Value t66992[] = {Value(j_35586), Value(4.0)}; call(G.hash_268, undefined, t66992, uint32_t(2)); })}; call(G.mix3_265, undefined, t66991, uint32_t(3)); }))); f4064(sc_35564, L5_35565, out10_35566, X_35588, z_35579, side8_35575, h4_35591, t66993, add(Value((j_35586 * 31.0)), n3_35584), sea_35590, put7_35569); });
if (less(f4062(6.0, sd_35571, n3_35584, j_35586), Value(0.5), 0)) {
{
double q2_35594 = (h4_35591 * (0.42 + (0.3 * num(f4062(9.0, sd_35571, n3_35584, j_35586)))));
(void)({ double t66997 = (X_35588 + ({ double t66994 = (h4_35591 * (less(f4062(7.0, sd_35571, n3_35584, j_35586), Value(0.5), 0) ? (-1.0) : 1.0)); (t66994 * (0.5 + (0.3 * num(f4062(8.0, sd_35571, n3_35584, j_35586))))); })); double t66998 = (q2_35594 * num(({ const Value t66995[] = {Value(0.55), Value(1.25), ({ const Value t66996[] = {Value((j_35586 + 5000.0)), Value(4.0)}; call(G.hash_268, undefined, t66996, uint32_t(2)); })}; call(G.mix3_265, undefined, t66995, uint32_t(3)); }))); f4064(sc_35564, L5_35565, out10_35566, t66997, z_35579, side8_35575, q2_35594, t66998, add(Value(((j_35586 + 5000.0) * 31.0)), n3_35584), sea_35590, put7_35569); });
}
}
}
} }
}
}
}
}
return undefined;
}
// fieldAt 129522
Value f4075(Value sc_35667, Value X_35668, Value z_35669, Value side8_35670) { Globals& G = *now_; 
Value S44_35671 = f4074(sc_35667, X_35668, z_35669, ({ const Value t67076[] = {z_35669}; call(G.rowOf2_4187, undefined, t67076, uint32_t(1)); }), side8_35670);
if (truthy(S44_35671)) {
return S44_35671;
}
Value n3_35672 = ({ const Value t67077[] = {z_35669}; call(G.rowOf2_4187, undefined, t67077, uint32_t(1)); }); Value w_35673 = get(sc_35667, NM(4), SITE(41138)); Value RG_35674 = get(get(sc_35667, NM(104), SITE(41139)), NM(619), SITE(41140)); Value T6_35675 = ({ const Value t67078 = f4051(sc_35667, X_35668, z_35669, n3_35672, side8_35670); truthy(t67078) ? t67078 : f4070(sc_35667, X_35668, z_35669, side8_35670); });
if (truthy(T6_35675)) {
return T6_35675;
}
Value r4_35676 = f4048(sc_35667, X_35668, n3_35672, side8_35670);
if (truthy(r4_35676)) {
return made(SHAPE(657), {element(r4_35676, 0.0), element(r4_35676, 1.0), Value(1.0), element(r4_35676, 2.0), element(r4_35676, 3.0), ({ Value t67079 = add(Value(((Jround((num(element(r4_35676, 2.0)) * 4.0)) * 64.0) + 26.0)), n3_35672); add(t67079, Value((less(side8_35670, Value(0.0), 1) ? 13.0 : 0.0))); })});
}
if (less(element(G.Z4_4182, n3_35672), Value(1000.0), 3)) {
return null;
}
double W9_35677 = ((num(element(G.Z4_4182, n3_35672)) * 0.42) + 26.0); double off3_35678 = (W9_35677 * num(({ const Value t67080[] = {get(w_35673, NM(516), SITE(41141)), Value(949.0), n3_35672}; call(G.hash_268, undefined, t67080, uint32_t(3)); }))); double i_35679 = std::floor(((num(X_35668) - off3_35678) / W9_35677)); double k_35680 = (i_35679 + (less(side8_35670, Value(0.0), 1) ? G.OTHER2_4183 : 0.0)); double X0_35681 = ((i_35679 * W9_35677) + off3_35678); const Value t67083 = listOf(({ const Value t67081 = w_35673; ({ const Value t67082[] = {Value(X0_35681)}; invoke(t67081, NM(658), SITE(41142), t67082, uint32_t(1)); }); })); Value ka_35682 = element(t67083, 0.0); Value kb_35683 = element(t67083, 1.0); Value t_35684 = element(t67083, 2.0); Value R6_35685 = element(RG_35674, (less(({ const Value t67084[] = {get(w_35673, NM(516), SITE(41143)), Value(951.0), Value(k_35680), n3_35672}; call(G.hash_268, undefined, t67084, uint32_t(4)); }), t_35684, 0) ? kb_35683 : ka_35682)); Value l_35686 = get(R6_35685, NM(1076), SITE(41144));
if ((!truthy(({ Value t67086; t67086 = ({ const Value t67087 = l_35686; if (t67087.none()) goto L67085; lengthOf(t67087, SITE(41145)); }); L67085: t67086; })) || ({ Value t67089 = ({ const Value t67088[] = {get(w_35673, NM(516), SITE(41146)), add(Value(950.0), n3_35672), Value(k_35680)}; call(G.hash_268, undefined, t67088, uint32_t(3)); }); less(t67089, get(R6_35685, NM(1539), SITE(41147)), 1); }))) {
return null;
}
if (({ double t67091 = (num(X_35668) - X0_35681); (t67091 > (W9_35677 * (less(({ const Value t67090[] = {get(w_35673, NM(516), SITE(41148)), Value(955.0), Value(k_35680), n3_35672}; call(G.hash_268, undefined, t67090, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55))); })) {
return null;
}
Value q2_35687 = ({ const Value t67092 = sc_35667; ({ const Value t67093[] = {element(l_35686, double(i32(({ Value t67095 = ({ const Value t67094[] = {get(w_35673, NM(516), SITE(41149)), Value(952.0), Value(k_35680), n3_35672}; call(G.hash_268, undefined, t67094, uint32_t(4)); }); (num(t67095) * num(lengthOf(l_35686, SITE(41150)))); })) | i32(0.0)))}; invoke(t67092, NM(219), SITE(41151), t67093, uint32_t(1)); }); });
return (truthy(({ const Value t67103 = global(NM(122), SITE(41159)); ({ const Value t67104[] = {q2_35687}; invoke(t67103, NM(773), SITE(41160), t67104, uint32_t(1)); }); })) ? made(SHAPE(658), {({ const Value t67096[] = {get(get(w_35673, NM(104), SITE(41152)), NM(80), SITE(41153)), ({ const Value t67097 = sc_35667; ({ const Value t67098[] = {q2_35687}; invoke(t67097, NM(575), SITE(41154), t67098, uint32_t(1)); }); }), ({ const Value t67099 = get(sc_35667, NM(560), SITE(41155)); !t67099.none() ? t67099 : Value(200.0); }), ({ const Value t67100[] = {get(w_35673, NM(516), SITE(41156)), Value(956.0), Value(k_35680), n3_35672}; call(G.hash_268, undefined, t67100, uint32_t(4)); }), ({ const Value t67101[] = {get(w_35673, NM(516), SITE(41157)), Value(957.0), Value(k_35680), n3_35672}; call(G.hash_268, undefined, t67101, uint32_t(4)); })}; call(G.mown_1606, undefined, t67096, uint32_t(5)); }), Value(X0_35681), Value((X0_35681 + (W9_35677 * (less(({ const Value t67102[] = {get(w_35673, NM(516), SITE(41158)), Value(955.0), Value(k_35680), n3_35672}; call(G.hash_268, undefined, t67102, uint32_t(4)); }), Value(0.75), 0) ? 1.0 : 0.55)))), add(Value(((k_35680 + 50000.0) * 64.0)), n3_35672)}) : null);
}
// function 130179
Value w4184(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36257 = c.fn->held_()[0];  Value e_36336 = c[0]; 
return ({ const Value t68250[] = {sc_36257, get(e_36336, NM(1204), SITE(42040))}; call(G.A__4230, undefined, t68250, uint32_t(2)); });
}
// function 130609
Value w4268(const Call& c) { (void)c;   const double X_36978 = num(c.fn->held_()[0]);  Value q2_36996 = c[0]; 
return Value((std::fabs((X_36978 - num(get(q2_36996, NM(103), SITE(42773))))) < 170.0));
}
// q2 130775
Value f4291(Value v_37193, Value A3_37180, Value along4_37183, Value u_37189, Value road7_37185, Value o_37190, Value dir_37191) { 
return listed({({ Value t69601 = ({ Value t69600 = ({ Value t69599 = element(A3_37180, 0.0); add(t69599, Value((num(element(along4_37183, 0.0)) * num(u_37189)))); }); add(t69600, Value((num(element(road7_37185, 0.0)) * num(o_37190)))); }); add(t69601, Value((num(element(dir_37191, 0.0)) * num(v_37193)))); }), ({ Value t69602 = element(A3_37180, 1.0); add(t69602, Value((num(element(along4_37183, 1.0)) * num(u_37189)))); }), ({ Value t69605 = ({ Value t69604 = ({ Value t69603 = element(A3_37180, 2.0); add(t69603, Value((num(element(along4_37183, 2.0)) * num(u_37189)))); }); add(t69604, Value((num(element(road7_37185, 1.0)) * num(o_37190)))); }); add(t69605, Value((num(element(dir_37191, 1.0)) * num(v_37193)))); })});
}
Value w4291(const Call& c) { (void)c; const Value A3_37180 = c.fn->held_()[0]; const Value along4_37183 = c.fn->held_()[1]; const Value u_37189 = c.fn->held_()[2]; const Value road7_37185 = c.fn->held_()[3]; const Value o_37190 = c.fn->held_()[4]; const Value dir_37191 = c.fn->held_()[5]; return Value(f4291(c[0], A3_37180, along4_37183, u_37189, road7_37185, o_37190, dir_37191)); }
// F6 132283
Value f4391(Value s2_38012, Value C7_37978, Value sc_37970, Value out10_37972) { 
Value p_38013 = ({ const Value t71347 = C7_37978; ({ const Value t71348[] = {s2_38012}; invoke(t71347, NM(75), SITE(43974), t71348, uint32_t(1)); }); });
if (!truthy(p_38013)) {
(void)({ const Value t71349 = C7_37978; ({ const Value t71350[] = {s2_38012, (p_38013 = ({ const Value t71351 = sc_37970; ({ const Value t71352[] = {s2_38012, out10_37972}; invoke(t71351, NM(178), SITE(43975), t71352, uint32_t(2)); }); }))}; invoke(t71349, NM(76), SITE(43976), t71350, uint32_t(2)); }); });
}
return p_38013;
}
// X 132642
double f4436(double y_38387, double lean6_38359, double hip_38356) { 
return ((lean6_38359 * (y_38387 - hip_38356)) / 0.8);
}
// glider 134738
Value f4447(Value K2_38487, Value X_38488, double d_38489) { Globals& G = *now_; 
(void)({ const Value t71658 = K2_38487; ({ const Value t71659[] = {add(X_38488, Value(3.0)), Value(d_38489)}; invoke(t71658, NM(81), SITE(44147), t71659, uint32_t(2)); }); });
Value c2_38490 = get(G.C2_4390, NM(559), SITE(44148));
(void)({ const Value t71660 = K2_38487; ({ const Value t71661[] = {listed({listed({X_38488, Value(0.7), Value(d_38489)}), listed({add(X_38488, Value(2.6)), Value(0.5), Value(d_38489)}), listed({add(X_38488, Value(2.6)), Value(1.35), Value(d_38489)}), listed({add(X_38488, Value(0.5)), Value(1.15), Value(d_38489)})}), c2_38490}; invoke(t71660, NM(169), SITE(44149), t71661, uint32_t(2)); }); });
(void)({ const Value t71662 = K2_38487; ({ const Value t71663[] = {listed({listed({add(X_38488, Value(2.6)), Value(0.5), Value(d_38489)}), listed({add(X_38488, Value(7.0)), Value(0.95), Value(d_38489)}), listed({add(X_38488, Value(7.0)), Value(1.2), Value(d_38489)}), listed({add(X_38488, Value(2.6)), Value(1.35), Value(d_38489)})}), ({ const Value t71664[] = {c2_38490, Value(0.94)}; call(G.dim10_4389, undefined, t71664, uint32_t(2)); })}; invoke(t71662, NM(169), SITE(44150), t71663, uint32_t(2)); }); });
(void)({ const Value t71665 = K2_38487; ({ const Value t71666[] = {listed({listed({add(X_38488, Value(6.4)), Value(1.1), Value(d_38489)}), listed({add(X_38488, Value(7.0)), Value(1.1), Value(d_38489)}), listed({add(X_38488, Value(7.1)), Value(2.3), Value(d_38489)}), listed({add(X_38488, Value(6.6)), Value(2.3), Value(d_38489)})}), ({ const Value t71667[] = {c2_38490, Value(0.9)}; call(G.dim10_4389, undefined, t71667, uint32_t(2)); })}; invoke(t71665, NM(169), SITE(44151), t71666, uint32_t(2)); }); });
(void)({ const Value t71668 = K2_38487; ({ const Value t71669[] = {add(X_38488, Value(6.3)), add(X_38488, Value(7.2)), Value(2.25), Value(2.33), Value((d_38489 - 0.8)), c2_38490}; invoke(t71668, NM(568), SITE(44152), t71669, uint32_t(6)); }); });
(void)({ const Value t71670 = K2_38487; ({ const Value t71671[] = {add(X_38488, Value(1.0)), add(X_38488, Value(2.4)), Value(0.98), Value(1.3), Value((d_38489 - 0.02)), get(G.C2_4390, NM(228), SITE(44153))}; invoke(t71670, NM(568), SITE(44154), t71671, uint32_t(6)); }); });
(void)({ const Value t71672 = K2_38487; ({ const Value t71673[] = {add(X_38488, Value(2.2)), add(X_38488, Value(3.0)), Value((d_38489 - 5.5)), Value((d_38489 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71674[] = {c2_38490, Value(1.04)}; call(G.dim10_4389, undefined, t71674, uint32_t(2)); })}; invoke(t71672, NM(675), SITE(44155), t71673, uint32_t(7)); }); });
(void)({ const Value t71675 = K2_38487; ({ const Value t71676[] = {add(X_38488, Value(1.9)), Value(0.25), Value(0.25), Value((d_38489 - 0.02)), get(G.C2_4390, NM(990), SITE(44156))}; invoke(t71675, NM(349), SITE(44157), t71676, uint32_t(5)); }); });
return undefined;
}
// function 134831
Value w4458(const Call& c) { (void)c;   const Value q2_38530 = c.fn->held_()[0]; const Value L5_38528 = c.fn->held_()[1]; const Value R6_38529 = c.fn->held_()[2]; const Value out10_38527 = c.fn->held_()[3]; const double d_38552 = num(c.fn->held_()[4]);  Value i_38553 = c[0]; Value X_38554 = c[1]; Value h4_38555 = c[2]; 
(void)f4456(X_38554, (equal(q2_38530, TX(2602)) ? 0.5 : 0.58), MISSING, out10_38527, L5_38528, R6_38529);
for (Walk t71844(({ const Value t71847 = listed({listed({L5_38528, Value((-1.85))}), listed({Value((-1.85)), R6_38529})}); invoke(t71847, NM(71), SITE(44221), nullptr, uint32_t(0)); })); t71844.next();) { const Value t71845 = listOf(t71844.now()); Value j_38556 = element(t71845, 0.0); const Value t71846 = listOf(element(t71845, 1.0)); Value o0_38557 = element(t71846, 0.0); Value o1_38558 = element(t71846, 1.0);
{
double v_38559 = (0.93 + (0.15 * num(({ const Value t71848[] = {j_38556}; call(h4_38555, undefined, t71848, uint32_t(1)); }))));
if (less(({ const Value t71849[] = {j_38556, Value(1.0)}; call(h4_38555, undefined, t71849, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71850 = out10_38527; ({ const Value t71851[] = {made(SHAPE(683), {listed({listed({X_38554, o0_38557}), listed({add(X_38554, Value(d_38552)), o0_38557}), listed({add(X_38554, Value(d_38552)), o1_38558}), listed({X_38554, o1_38558})}), listed({Value(v_38559), Value(v_38559), Value((v_38559 * 0.995))})})}; invoke(t71850, NM(2), SITE(44222), t71851, uint32_t(1)); }); });
}
if ((equal(q2_38530, TX(46)) && less(({ const Value t71852[] = {j_38556, Value(2.0)}; call(h4_38555, undefined, t71852, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38560 = add(o0_38557, Value(({ double t71854 = (num(o1_38558) - num(o0_38557)); (t71854 * num(({ const Value t71853[] = {j_38556, Value(3.0)}; call(h4_38555, undefined, t71853, uint32_t(2)); }))); })));
(void)({ const Value t71855 = out10_38527; ({ const Value t71856[] = {made(SHAPE(684), {listed({listed({X_38554, u_38560}), listed({add(X_38554, Value((d_38552 * 0.5))), add(u_38560, Value((0.5 * (num(({ const Value t71857[] = {j_38556, Value(4.0)}; call(h4_38555, undefined, t71857, uint32_t(2)); })) - 0.5))))}), listed({add(X_38554, Value(d_38552)), add(u_38560, Value((1.4 * (num(({ const Value t71858[] = {j_38556, Value(5.0)}; call(h4_38555, undefined, t71858, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71855, NM(2), SITE(44223), t71856, uint32_t(1)); }); });
}
}
if ((equal(q2_38530, TX(46)) && less(({ const Value t71859[] = {j_38556, Value(6.0)}; call(h4_38555, undefined, t71859, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71863 = (num(X_38554) - 0.12); Value t71864 = add(o0_38557, Value(({ double t71861 = (num(o1_38558) - num(o0_38557)); (t71861 * num(({ const Value t71860[] = {j_38556, Value(7.0)}; call(h4_38555, undefined, t71860, uint32_t(2)); }))); }))); double t71865 = (0.16 + (0.3 * num(({ const Value t71862[] = {j_38556, Value(8.0)}; call(h4_38555, undefined, t71862, uint32_t(2)); })))); f4453(Value(t71863), t71864, 0.24, t71865, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38527); });
}
if ((equal(q2_38530, TX(2603)) && less(({ const Value t71866[] = {j_38556, Value(2.0)}; call(h4_38555, undefined, t71866, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71869 = add(X_38554, Value((6.0 * num(({ const Value t71867[] = {j_38556, Value(3.0)}; call(h4_38555, undefined, t71867, uint32_t(2)); }))))); Value t71870 = add(o0_38557, Value((2.0 * num(({ const Value t71868[] = {j_38556, Value(4.0)}; call(h4_38555, undefined, t71868, uint32_t(2)); }))))); f4453(t71869, t71870, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38527); });
}
}
}
return undefined;
}
// round11 135334
Value f4527(Value sc_38990, Value x_38991, Value z_38992, Value s2_38993, double own9_38994) { Globals& G = *now_; 
Value M7_38995 = ({ const Value t72379 = sc_38990; Value t72378 = get(t72379, NM(227), SITE(44389)); if (t72378.none()) { t72378 = construct(global(NM(653), SITE(44391)), nullptr, uint32_t(0)); set(t72379, NM(227), t72378, SITE(44390)); } t72378; });
if (less(get(M7_38995, NM(111), SITE(44392)), Value(900.0), 1)) {
(void)({ const Value t72380 = M7_38995; invoke(t72380, NM(478), SITE(44393), nullptr, uint32_t(0)); });
}
double m3_38996 = own9_38994; double n3_38997 = 0.0; double h4_38998 = 0.0; double r4_38999 = 0.0;
double a2_39000 = std::ceil(({ double t72381 = (num(s2_38993) - G.SEEN2_4435); (t72381 / G.KNOT_4156); })); double b_39001 = std::floor(({ Value t72382 = add(s2_38993, Value(G.SEEN2_4435)); (num(t72382) / G.KNOT_4156); }));
{ double i_39002 = a2_39000;
for (; (i_39002 <= b_39001); (i_39002 = (i_39002 + 1.0))) {
{
Value q2_39003 = ({ const Value t72384 = get(sc_38990, NM(174), SITE(44394)); ({ const Value t72385[] = {Value(i_39002)}; invoke(t72384, NM(1855), SITE(44395), t72385, uint32_t(1)); }); }); double d_39004 = ({ double t72386 = (num(element(q2_39003, 0.0)) - num(x_38991)); Jhypot(t72386, (num(element(q2_39003, 1.0)) - num(z_38992))); });
Value y_39005 = ({ const Value t72387 = M7_38995; ({ const Value t72388[] = {Value(i_39002)}; invoke(t72387, NM(75), SITE(44396), t72388, uint32_t(1)); }); });
if (({ Value t72389 = y_39005; equal(t72389, ({ 0.0; undefined; })); })) {
(void)({ const Value t72390 = M7_38995; ({ const Value t72391[] = {Value(i_39002), (y_39005 = listed({({ const Value t72392 = get(sc_38990, NM(4), SITE(44397)); ({ const Value t72393[] = {Value(({ double t72394 = i_39002; (t72394 * G.KNOT_4156); }))}; invoke(t72392, NM(42), SITE(44398), t72393, uint32_t(1)); }); }), ({ const Value t72395[] = {get(sc_38990, NM(4), SITE(44399)), Value(({ double t72396 = i_39002; (t72396 * G.KNOT_4156); }))}; call(G.rimAt_4444, undefined, t72395, uint32_t(2)); })}))}; invoke(t72390, NM(76), SITE(44400), t72391, uint32_t(2)); }); });
}
(void)(m3_38996 = Jmin(m3_38996, d_39004));
double g_39006 = (10000000000.0 / ((((d_39004 * d_39004) * d_39004) * d_39004) + 6000000000000.0));
(void)(n3_38997 = (n3_38997 + g_39006));
(void)(h4_38998 = ({ double t72397 = h4_38998; (t72397 + (g_39006 * num(element(y_39005, 0.0)))); }));
(void)(r4_38999 = ({ double t72398 = r4_38999; (t72398 + (g_39006 * num(element(y_39005, 1.0)))); }));
}
} }
(void)({ Value t72401 = G.Q_4445; ({ const Value t72400 = ({ const Value t72399[] = {Value((m3_38996 / own9_38994)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72399, uint32_t(3)); }); set(t72401, NM(61), t72400, SITE(44401)); t72400; }); });
(void)({ Value t72404 = G.Q_4445; ({ const double t72403 = ({ double t72402 = h4_38998; (t72402 / n3_38997); }); set(t72404, NM(140), Value(t72403), SITE(44402)); t72403; }); });
(void)({ Value t72406 = G.Q_4445; ({ const double t72405 = m3_38996; set(t72406, NM(302), Value(t72405), SITE(44403)); t72405; }); });
(void)({ Value t72409 = G.Q_4445; ({ const double t72408 = ({ double t72407 = r4_38999; (t72407 / n3_38997); }); set(t72409, NM(60), Value(t72408), SITE(44404)); t72408; }); });
return G.Q_4445;
}
// wall6 138097
Value f4669(Value q2_39996, Value x_39997, Value sx_39998, Value side8_39759, Value mute_39973, Box* blind_39977, Box* D11_39757, Box* ex_39751, Box* eb_39752, bool tall2_39968, Box* B14_39756, Value s2_39744, Value U2_39734, Value c0_39728, Value c1_39729, Value win3_39969, Value nc_39972, Value y02_39970, Value dy_39971, Value V5_39726, Box* at19_39750, Value f3_39722, Value tone3_39725, Value card5_39723, double W9_39732, double T6_39733) { Globals& G = *now_; 
Value n3_39999 = f4656(sx_39998, 0.0, 0.0, ex_39751, eb_39752); Value col2_40000 = side8_39759;
if (truthy(lengthOf(mute_39973, SITE(45966)))) {
{
Value rest5_40001 = q2_39996;
for (Walk t74294(mute_39973); t74294.next();) { const Value t74295 = listOf(t74294.now()); Value a2_40002 = element(t74295, 0.0); Value b_40003 = element(t74295, 1.0);
{
if (!truthy(rest5_40001)) {
return undefined;
}
Value low9_40004 = f4668(rest5_40001, a2_40002, (-1.0)); Value mid6_40005 = f4668(rest5_40001, a2_40002, 1.0); Value high4_40006 = ({ const Value t74296 = mid6_40005; !truthy(t74296) ? t74296 : f4668(mid6_40005, b_40003, 1.0); }); Value bare6_40007 = ({ const Value t74297 = mid6_40005; !truthy(t74297) ? t74297 : f4668(mid6_40005, b_40003, (-1.0)); });
if (truthy(low9_40004)) {
(void)f4673(low9_40004, x_39997, sx_39998, n3_39999, col2_40000, tall2_39968, B14_39756, s2_39744, U2_39734, c0_39728, c1_39729, D11_39757, win3_39969, nc_39972, y02_39970, dy_39971, V5_39726, at19_39750, card5_39723, W9_39732, T6_39733);
}
if (truthy(bare6_40007)) {
(void)f4659(bare6_40007, G.PLAIN6_4537, col2_40000, n3_39999, undefined, undefined, V5_39726, at19_39750);
}
(void)(rest5_40001 = high4_40006);
}
}
if (truthy(rest5_40001)) {
(void)f4673(rest5_40001, x_39997, sx_39998, n3_39999, col2_40000, tall2_39968, B14_39756, s2_39744, U2_39734, c0_39728, c1_39729, D11_39757, win3_39969, nc_39972, y02_39970, dy_39971, V5_39726, at19_39750, card5_39723, W9_39732, T6_39733);
}
}
} else {
(void)f4673(q2_39996, x_39997, sx_39998, n3_39999, col2_40000, tall2_39968, B14_39756, s2_39744, U2_39734, c0_39728, c1_39729, D11_39757, win3_39969, nc_39972, y02_39970, dy_39971, V5_39726, at19_39750, card5_39723, W9_39732, T6_39733);
}
if (truthy(({ const Value t74308 = blind_39977->v; !truthy(t74308) ? t74308 : Value(({ double t74307 = ({ Value t74306 = ({ const Value t74298 = global(NM(14), SITE(45967)); ({ Arr* t74299 = array(1); spread(t74299, ({ const Value t74300 = q2_39996; ({ const Value t74301[] = {Value(function(w4670, "", 1, {}, 2))}; invoke(t74300, NM(16), SITE(45968), t74301, uint32_t(1)); }); })); const Value t74299r = invoke(t74298, NM(130), SITE(45969), t74299->a, uint32_t(t74299->n)); keep(t74299); t74299r; }); }); (num(t74306) - num(({ const Value t74302 = global(NM(14), SITE(45970)); ({ Arr* t74303 = array(1); spread(t74303, ({ const Value t74304 = q2_39996; ({ const Value t74305[] = {Value(function(w4671, "", 1, {}, 2))}; invoke(t74304, NM(16), SITE(45971), t74305, uint32_t(1)); }); })); const Value t74303r = invoke(t74302, NM(134), SITE(45972), t74303->a, uint32_t(t74303->n)); keep(t74303); t74303r; }); }))); }); (t74307 > (num(D11_39757->v) - 0.1)); })); }))) {
(void)f4678(x_39997, sx_39998, n3_39999, side8_39759, num(({ const Value t74309 = global(NM(14), SITE(45973)); ({ Arr* t74310 = array(1); spread(t74310, ({ const Value t74311 = q2_39996; ({ const Value t74312[] = {Value(function(w4672, "", 1, {}, 2))}; invoke(t74311, NM(16), SITE(45974), t74312, uint32_t(1)); }); })); const Value t74310r = invoke(t74309, NM(130), SITE(45975), t74310->a, uint32_t(t74310->n)); keep(t74310); t74310r; }); })), s2_39744, f3_39722, B14_39756, D11_39757, tone3_39725, V5_39726, at19_39750);
}
return undefined;
}
Value w4669(const Call& c) { (void)c; const Value side8_39759 = c.fn->held_()[0]; const Value mute_39973 = c.fn->held_()[1]; Box* blind_39977 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* D11_39757 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* ex_39751 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* eb_39752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool tall2_39968 = truthy(c.fn->held_()[6]); Box* B14_39756 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value s2_39744 = c.fn->held_()[8]; const Value U2_39734 = c.fn->held_()[9]; const Value c0_39728 = c.fn->held_()[10]; const Value c1_39729 = c.fn->held_()[11]; const Value win3_39969 = c.fn->held_()[12]; const Value nc_39972 = c.fn->held_()[13]; const Value y02_39970 = c.fn->held_()[14]; const Value dy_39971 = c.fn->held_()[15]; const Value V5_39726 = c.fn->held_()[16]; Box* at19_39750 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value f3_39722 = c.fn->held_()[18]; const Value tone3_39725 = c.fn->held_()[19]; const Value card5_39723 = c.fn->held_()[20]; const double W9_39732 = num(c.fn->held_()[21]); const double T6_39733 = num(c.fn->held_()[22]); return Value(f4669(c[0], c[1], c[2], side8_39759, mute_39973, blind_39977, D11_39757, ex_39751, eb_39752, tall2_39968, B14_39756, s2_39744, U2_39734, c0_39728, c1_39729, win3_39969, nc_39972, y02_39970, dy_39971, V5_39726, at19_39750, f3_39722, tone3_39725, card5_39723, W9_39732, T6_39733)); }
// cliffs 140867
Value f4964(Value sc_41876, Value L5_41877, Value P15_41878, Value at19_41879, Value D11_41880) { Globals& G = *now_; 
Value w_41881 = get(sc_41876, NM(4), SITE(48203)); Value sd_41882 = get(w_41881, NM(516), SITE(48204)); double s0_41883 = Jmod(num(get(element(P15_41878, 0.0), NM(103), SITE(48205))), 4000.0);
for (Keys t77477(G.CLIFFS_1332); t77477.next();) { Value name_41884 = t77477.now();
{
Value C7_41885 = element(G.CLIFFS_1332, name_41884); Value on14_41886 = ({ const Value t77478 = P15_41878; ({ const Value t77479[] = {Value(function(w4965, "", 1, {w_41881, name_41884}, 2))}; invoke(t77478, NM(16), SITE(48206), t77479, uint32_t(1)); }); });
if (less(({ const Value t77480 = global(NM(14), SITE(48207)); ({ Arr* t77481 = array(1); spread(t77481, on14_41886); const Value t77481r = invoke(t77480, NM(130), SITE(48208), t77481->a, uint32_t(t77481->n)); keep(t77481); t77481r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t77482(listed({Value((-1.0)), Value(1.0)})); t77482.next();) { Value side8_41889 = t77482.now();
for (Keys t77483(get(C7_41885, NM(64), SITE(48209))); t77483.next();) { Value key7_41890 = t77483.now();
{
double z_41891 = num(key7_41890); Value top3_41892 = ({ const Value t77484 = D11_41880; ({ const Value t77485[] = {Value(function(w4967, "", 1, {Value(z_41891)}, 2))}; invoke(t77484, NM(686), SITE(48210), t77485, uint32_t(1)); }); }); Value far8_41893 = element(D11_41880, top3_41892); Value near14_41894 = element(D11_41880, (num(top3_41892) - 1.0));
if (less(top3_41892, Value(1.0), 0)) {
continue;
}
Value l_41895 = ({ const Value t77486 = P15_41878; ({ const Value t77487[] = {Value(function(w4968, "", 2, {on14_41886, C7_41885, sd_41882, side8_41889, Value(z_41891), far8_41893, sc_41876, near14_41894, at19_41879}, 2))}; invoke(t77486, NM(16), SITE(48211), t77487, uint32_t(1)); }); });
{ double i_41923 = 0.0;
for (; ({ double t77489 = (i_41923 + 1.0); less(Value(t77489), lengthOf(l_41895, SITE(48212)), 0); }); (i_41923 = (i_41923 + 1.0))) {
{
double i0_41924 = i_41923; Value a2_41925 = element(l_41895, i_41923); Value b_41926 = element(l_41895, (i_41923 + 1.0));
if (((!truthy(a2_41925) || !truthy(b_41926)) || (({ Value t77492 = ({ double t77491 = ({ Value t77490 = get(a2_41925, NM(140), SITE(48213)); (num(t77490) - num(get(a2_41925, NM(191), SITE(48214)))); }); add(Value(t77491), get(b_41926, NM(140), SITE(48215))); }); (num(t77492) - num(get(b_41926, NM(191), SITE(48216)))); }) < 5.0))) {
continue;
}
Value c2_41927 = ({ const Value t77493 = sc_41876; ({ const Value t77494[] = {get(C7_41885, NM(178), SITE(48217)), Value(0.3)}; invoke(t77493, NM(512), SITE(48218), t77494, uint32_t(2)); }); }); Value N8_41929 = lengthOf(get(a2_41925, NM(472), SITE(48219)), SITE(48220));
Value ga_41933 = f4974(i_41923, sc_41876, l_41895, z_41891, side8_41889, sd_41882); Value gb_41934 = f4974((i_41923 + 1.0), sc_41876, l_41895, z_41891, side8_41889, sd_41882);

{ double j_41962 = 0.0;
for (; less(Value((j_41962 + 1.0)), N8_41929, 0); (j_41962 = (j_41962 + 1.0))) {
{
double ledge_41963 = double(i32(j_41962) & i32(1.0));
(void)({ Value t77508 = listed({({ Value t77496 = get(a2_41925, NM(472), SITE(48221)); element(t77496, j_41962); }), ({ Value t77497 = get(b_41926, NM(472), SITE(48222)); element(t77497, j_41962); }), ({ Value t77498 = get(b_41926, NM(472), SITE(48223)); element(t77498, (j_41962 + 1.0)); }), ({ Value t77499 = get(a2_41925, NM(472), SITE(48224)); element(t77499, (j_41962 + 1.0)); })}); Value t77509 = listed({({ double t77500 = i_41923; f4976(t77500, j_41962, ledge_41963, l_41895, sd_41882, z_41891, N8_41929, i0_41924, ga_41933, gb_41934, c2_41927); }), ({ double t77501 = (i_41923 + 1.0); f4976(t77501, j_41962, ledge_41963, l_41895, sd_41882, z_41891, N8_41929, i0_41924, ga_41933, gb_41934, c2_41927); }), ({ double t77502 = (i_41923 + 1.0); f4976(t77502, (j_41962 + 1.0), ledge_41963, l_41895, sd_41882, z_41891, N8_41929, i0_41924, ga_41933, gb_41934, c2_41927); }), ({ double t77503 = i_41923; f4976(t77503, (j_41962 + 1.0), ledge_41963, l_41895, sd_41882, z_41891, N8_41929, i0_41924, ga_41933, gb_41934, c2_41927); })}); f4978(t77508, t77509, 16.0, listed({({ double t77504 = i_41923; f4973(t77504, j_41962, s0_41883, l_41895, P15_41878, N8_41929); }), ({ double t77505 = (i_41923 + 1.0); f4973(t77505, j_41962, s0_41883, l_41895, P15_41878, N8_41929); }), ({ double t77506 = (i_41923 + 1.0); f4973(t77506, (j_41962 + 1.0), s0_41883, l_41895, P15_41878, N8_41929); }), ({ double t77507 = i_41923; f4973(t77507, (j_41962 + 1.0), s0_41883, l_41895, P15_41878, N8_41929); })}), side8_41889, L5_41877); });
}
} }
(void)({ Value t77512 = listed({({ Value t77510 = get(a2_41925, NM(472), SITE(48225)); element(t77510, (num(N8_41929) - 1.0)); }), ({ Value t77511 = get(b_41926, NM(472), SITE(48226)); element(t77511, (num(N8_41929) - 1.0)); }), get(b_41926, NM(129), SITE(48227)), get(a2_41925, NM(129), SITE(48228))}); Value t77513 = listed({ga_41933, gb_41934, gb_41934, ga_41933}); f4978(t77512, t77513, 4.0, listed({f4977(i_41923, (z_41891 - 60.0), side8_41889, s0_41883, l_41895, P15_41878), f4977((i_41923 + 1.0), (z_41891 - 60.0), side8_41889, s0_41883, l_41895, P15_41878), f4977((i_41923 + 1.0), z_41891, side8_41889, s0_41883, l_41895, P15_41878), f4977(i_41923, z_41891, side8_41889, s0_41883, l_41895, P15_41878)}), side8_41889, L5_41877); });
}
} }
}
}
}
}
}
return undefined;
}
// spot7 140924
Value f4988(double X_42014, Value z_42015, Value side8_42016, Value sc_41964, Value out10_41968) { 
Value p_42017 = ({ const Value t77686 = sc_41964; ({ const Value t77687[] = {Value(X_42014), out10_41968}; invoke(t77686, NM(178), SITE(48310), t77687, uint32_t(2)); }); }); double o_42018 = (less(side8_42016, Value(0.0), 0) ? (num(z_42015) - 30.0) : (num(add(get(p_42017, NM(774), SITE(48311)), z_42015)) - 47.5));
return made(SHAPE(739), {p_42017, Value(o_42018), ({ const Value t77688 = sc_41964; ({ const Value t77689[] = {p_42017, side8_42016, Value(o_42018), Value(X_42014)}; invoke(t77688, NM(775), SITE(48312), t77689, uint32_t(4)); }); }), Value(function(w4989, "e", 1, {p_42017, side8_42016, Value(o_42018), out10_41968}, 2))});
}
// px3 144147
double f5023(Value x_42219, double y_42220, Value high4_42188, Value S44_42187) { Globals& G = *now_; 
return (num(({ double t78016 = (num(({ const Value t78014[] = {Value(Jround(y_42220)), Value(0.0), Value((num(high4_42188) - 1.0))}; call(G.clamp4_264, undefined, t78014, uint32_t(3)); })) * num(S44_42187)); add(Value(t78016), ({ const Value t78015[] = {Value(Jround(num(x_42219))), Value(0.0), Value((num(S44_42187) - 1.0))}; call(G.clamp4_264, undefined, t78015, uint32_t(3)); })); })) * 4.0);
}
// shape10 144455
Value w5088(const Call& c) { Globals& G = *now_; (void)c;     Value gl_42524 = c[0]; const Value t78307 = c[1]; needObject(t78307); Value side8_42525 = get(t78307, NM(271), SITE(48679)); Value E2_42526 = get(t78307, NM(225), SITE(48680)); Value body3_42527 = get(t78307, NM(6), SITE(48681)); Box* trim2_42528 = box(get(t78307, NM(328), SITE(48682))); Value big4_42529 = get(t78307, NM(34), SITE(48683)); Box* more8_42530 = box(get(t78307, NM(171), SITE(48684))); 
Value at19_42531 = ({ const Value t78313 = get(side8_42525, NM(426), SITE(48685)); !truthy(t78313) ? t78313 : ({ const Value t78312 = ({ const Value t78311 = ({ Value t78309; t78309 = ({ const Value t78310 = get(E2_42526, NM(1582), SITE(48686)); if (t78310.none()) goto L78308; get(t78310, NM(271), SITE(48687)); }); L78308: t78309; }); truthy(t78311) ? t78311 : get(get(side8_42525, NM(426), SITE(48688)), NM(271), SITE(48689)); }); truthy(t78312) ? t78312 : get(E2_42526, NM(271), SITE(48690)); }); }); Value dusk5_42532 = ({ const Value t78316 = get(side8_42525, NM(426), SITE(48691)); !truthy(t78316) ? t78316 : ({ Obj* t78314 = object(2); copyInto(t78314, get(side8_42525, NM(426), SITE(48692))); t78314->put(NM(81), Value(({ Value t78315 = element(get(get(side8_42525, NM(426), SITE(48693)), NM(857), SITE(48694)), 5.0); (num(t78315) * (equal(at19_42531, TX(9)) ? 1.0 : (equal(at19_42531, TX(287)) ? 0.0 : (-1.0)))); }))); Value{t78314}; }); }); Value crew3_42533 = get(side8_42525, NM(1944), SITE(48695));
if (truthy(crew3_42533)) {
(void)(more8_42530->v = ({ Obj* t78317 = object(2); copyInto(t78317, more8_42530->v); t78317->put(NM(172), Value(true)); Value{t78317}; }));
}
if (truthy(({ const Value t78318 = get(side8_42525, NM(363), SITE(48696)); truthy(t78318) ? t78318 : get(side8_42525, NM(170), SITE(48697)); }))) {
(void)(more8_42530->v = ({ Obj* t78319 = object(2); copyInto(t78319, more8_42530->v); t78319->put(NM(172), Value(true)); Value{t78319}; }));
}
if (truthy(({ const Value t78320 = get(E2_42526, NM(417), SITE(48698)); !truthy(t78320) ? t78320 : trim2_42528->v; }))) {
{
(void)(more8_42530->v = ({ Obj* t78321 = object(2); copyInto(t78321, more8_42530->v); t78321->put(NM(417), trim2_42528->v); Value{t78321}; }));
(void)(trim2_42528->v = null);
}
}
(void)({ Value t78322 = trim2_42528->v; if (!truthy(t78322)) { t78322 = get(E2_42526, NM(328), SITE(48699)); trim2_42528->v = t78322; } t78322; });
Value ink2_42534 = trim2_42528->v;
if (((!truthy(get(side8_42525, NM(459), SITE(48700))) && !truthy(get(E2_42526, NM(736), SITE(48701)))) && !truthy(get(E2_42526, NM(328), SITE(48702))))) {
(void)(trim2_42528->v = null);
}
double S44_42535 = (truthy(big4_42529) ? 2048.0 : 1024.0); Value own9_42536 = ({ const Value t78324 = ({ const Value t78323 = big4_42529; !truthy(t78323) ? t78323 : get(E2_42526, NM(164), SITE(48703)); }); !truthy(t78324) ? t78324 : Value(!truthy(get(E2_42526, NM(212), SITE(48704)))); }); double TT_42537 = (truthy(own9_42536) ? (S44_42535 * 1.5) : S44_42535); Value atlas2_42538 = ({ const Value t78325[] = {Value(S44_42535), Value(TT_42537)}; call(G.sheet5_4760, undefined, t78325, uint32_t(2)); }); Value w_42539 = get(E2_42526, NM(4), SITE(48705)); double h4_42540 = ({ Value t78327 = get(E2_42526, NM(140), SITE(48706)); Jmax(num(t78327), num(({ const Value t78326 = get(side8_42525, NM(227), SITE(48707)); truthy(t78326) ? t78326 : Value(0.0); }))); }); Value len3_42541 = get(side8_42525, NM(85), SITE(48708)); double half6_42542 = (S44_42535 / 2.0); double kS_42543 = Jmin((S44_42535 / num(add(len3_42541, Value(6.0)))), ((S44_42535 * 0.3) / ((h4_42540 * 1.06) + 4.0))); double sideY_42544 = (S44_42535 * 0.32); double tw_42545 = (S44_42535 / 3.0); double th2_42546 = (S44_42535 * 0.33); double kE_42547 = Jmin((tw_42545 / ((num(w_42539) * 1.08) + 4.0)), (th2_42546 / ((h4_42540 * 1.05) + 3.0))); Value c2_42548 = atlas2_42538;
(void)({ half6_42542; undefined; });
(void)({ const Value t78328 = c2_42548; invoke(t78328, NM(35), SITE(48709), nullptr, uint32_t(0)); });
(void)({ const Value t78329 = c2_42548; invoke(t78329, NM(119), SITE(48710), nullptr, uint32_t(0)); });
(void)({ const Value t78330 = c2_42548; ({ const Value t78331[] = {Value(0.0), Value(0.0), Value(S44_42535), Value(sideY_42544)}; invoke(t78330, NM(120), SITE(48711), t78331, uint32_t(4)); }); });
(void)({ const Value t78332 = c2_42548; invoke(t78332, NM(121), SITE(48712), nullptr, uint32_t(0)); });
(void)({ const Value t78333 = c2_42548; ({ const Value t78334[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value((3.0 * kS_42543)), Value((sideY_42544 - 3.0))}; invoke(t78333, NM(118), SITE(48713), t78334, uint32_t(6)); }); });
(void)({ const Value t78335 = side8_42525; ({ const Value t78336[] = {c2_42548, Value(kS_42543)}; invoke(t78335, NM(451), SITE(48714), t78336, uint32_t(2)); }); });
if (truthy(({ const Value t78340 = get(E2_42526, NM(212), SITE(48715)); !truthy(t78340) ? t78340 : ({ Value t78338; t78338 = ({ const Value t78339 = more8_42530->v; if (t78339.none()) goto L78337; get(t78339, NM(1951), SITE(48716)); }); L78337: t78338; }); }))) {
{
(void)({ const Value t78341 = c2_42548; ({ const Value t78342[] = {Value(kS_42543), Value(0.0), Value(0.0), Value((-kS_42543)), Value((3.0 * kS_42543)), Value((sideY_42544 - 3.0))}; invoke(t78341, NM(118), SITE(48717), t78342, uint32_t(6)); }); });
(void)({ Value t78345 = ({ const Value t78343[] = {c2_42548, ({ Obj* t78344 = object(3); copyInto(t78344, more8_42530->v); t78344->put(NM(6), body3_42527); t78344->put(NM(328), ink2_42534); Value{t78344}; })}; construct(G.Pen3_4756, t78343, uint32_t(2)); }); f78(t78345, get(more8_42530->v, NM(1951), SITE(48718)), TX(79)); });
}
}
(void)({ const Value t78346 = c2_42548; invoke(t78346, NM(40), SITE(48719), nullptr, uint32_t(0)); });
Value Ol_42549 = (truthy(({ const Value t78348 = get(E2_42526, NM(212), SITE(48721)); truthy(t78348) ? t78348 : get(E2_42526, NM(1952), SITE(48722)); })) ? null : f5072(side8_42525, h4_42540, c2_42548, S44_42535, kS_42543, (sideY_42544 - 3.0), element(({ const Value t78347 = get(E2_42526, NM(153), SITE(48720)); truthy(t78347) ? t78347 : listed({Value(17.0), Value(33.0)}); }), 1.0)));
if ((!truthy(get(E2_42526, NM(212), SITE(48723))) && !truthy(get(E2_42526, NM(1952), SITE(48724))))) {
{
(void)({ const Value t78349 = c2_42548; invoke(t78349, NM(35), SITE(48725), nullptr, uint32_t(0)); });
(void)({ const Value t78350 = TX(2731); set(c2_42548, NM(468), t78350, SITE(48726)); t78350; });
(void)({ const Value t78351 = c2_42548; ({ const Value t78352[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78351, NM(118), SITE(48727), t78352, uint32_t(6)); }); });
Value g_42591 = ({ const Value t78353 = c2_42548; ({ const Value t78354[] = {Value(0.0), Value(0.0), Value(0.0), Value(sideY_42544)}; invoke(t78353, NM(301), SITE(48728), t78354, uint32_t(4)); }); });
(void)({ const Value t78355 = g_42591; ({ const Value t78356[] = {Value(0.0), ({ const Value t78357[] = {body3_42527}; call(G.css5_4761, undefined, t78357, uint32_t(1)); })}; invoke(t78355, NM(45), SITE(48729), t78356, uint32_t(2)); }); });
(void)({ const Value t78358 = g_42591; ({ const Value t78359[] = {Value(0.6), ({ const Value t78360[] = {body3_42527}; call(G.css5_4761, undefined, t78360, uint32_t(1)); })}; invoke(t78358, NM(45), SITE(48730), t78359, uint32_t(2)); }); });
(void)({ const Value t78361 = g_42591; ({ const Value t78362[] = {Value(1.0), ({ const Value t78363[] = {({ const Value t78364 = body3_42527; ({ const Value t78365[] = {Value(function(w5089, "", 1, {}, 2))}; invoke(t78364, NM(16), SITE(48731), t78365, uint32_t(1)); }); })}; call(G.css5_4761, undefined, t78363, uint32_t(1)); })}; invoke(t78361, NM(45), SITE(48732), t78362, uint32_t(2)); }); });
if (truthy(get(E2_42526, NM(1953), SITE(48733)))) {
{
(void)({ const Value t78367 = ({ const Value t78366[] = {get(E2_42526, NM(1953), SITE(48734))}; call(G.css5_4761, undefined, t78366, uint32_t(1)); }); set(c2_42548, NM(27), t78367, SITE(48735)); t78367; });
(void)({ const Value t78368 = c2_42548; ({ const Value t78369[] = {Value(0.0), Value(0.0), Value(S44_42535), Value(((sideY_42544 - 3.0) - (num(get(E2_42526, NM(138), SITE(48736))) * kS_42543)))}; invoke(t78368, NM(46), SITE(48737), t78369, uint32_t(4)); }); });
}
}
(void)({ const Value t78370 = g_42591; set(c2_42548, NM(27), t78370, SITE(48738)); t78370; });
double y02_42592 = (truthy(get(E2_42526, NM(145), SITE(48741))) ? ((sideY_42544 - 3.0) - (num(element(({ const Value t78371 = get(E2_42526, NM(141), SITE(48739)); ({ const Value t78372[] = {Value((-1.0))}; invoke(t78371, NM(81), SITE(48740), t78372, uint32_t(1)); }); }), 1.0)) * kS_42543)) : 0.0);
(void)({ const Value t78373 = c2_42548; ({ const Value t78374[] = {Value(0.0), Value(y02_42592), Value(S44_42535), Value((sideY_42544 - y02_42592))}; invoke(t78373, NM(46), SITE(48742), t78374, uint32_t(4)); }); });
(void)({ const Value t78375 = c2_42548; invoke(t78375, NM(40), SITE(48743), nullptr, uint32_t(0)); });
}
}
bool hang3_42550 = (((!truthy(get(E2_42526, NM(212), SITE(48744))) && !truthy(get(E2_42526, NM(1952), SITE(48745)))) && !truthy(get(E2_42526, NM(1954), SITE(48746)))) && less(element(element(get(E2_42526, NM(141), SITE(48747)), 0.0), 1.0), Value(45.0), 1)); Value cut3_42551 = ({ const Value t78379 = ({ const bool t78378 = (!truthy(get(E2_42526, NM(212), SITE(48748))) && !truthy(get(E2_42526, NM(1952), SITE(48749)))); !t78378 ? Value(t78378) : ({ const Value t78377 = ({ const Value t78376 = get(E2_42526, NM(145), SITE(48750)); truthy(t78376) ? t78376 : Value(hang3_42550); }); truthy(t78377) ? t78377 : get(E2_42526, NM(1954), SITE(48751)); }); }); !truthy(t78379) ? t78379 : Value(!truthy(get(E2_42526, NM(390), SITE(48752)))); });
Value feet4_42552 = Value(array()); Value note2_42553 = Value(array()); Value notef_42554 = Value(array()); Value wheels2_42555 = Value(array()); Value wheelsF_42556 = Value(array()); Value pipes_42557 = Value(array()); double kA_42558 = (truthy(({ const Value t78380 = crew3_42533; !truthy(t78380) ? t78380 : get(E2_42526, NM(212), SITE(48753)); })) ? Jmin(kE_42547, ((sideY_42544 - 2.0) / ((h4_42540 * 1.05) + 3.0))) : 0.0); double xA_42559 = (S44_42535 - tw_42545);
(void)f5090(0.0, 0.0, get(E2_42526, NM(148), SITE(48754)), null, note2_42553, undefined, xA_42559, tw_42545, sideY_42544, th2_42546, c2_42548, E2_42526, body3_42527, cut3_42551, kE_42547, kA_42558, more8_42530, ink2_42534, dusk5_42532, side8_42525, note2_42553, wheels2_42555, wheelsF_42556, pipes_42557);
(void)({ Value t78381 = get(E2_42526, NM(148), SITE(48755)); f5090(1.0, 0.0, t78381, made(SHAPE(761), {Value(1.0)}), undefined, undefined, xA_42559, tw_42545, sideY_42544, th2_42546, c2_42548, E2_42526, body3_42527, cut3_42551, kE_42547, kA_42558, more8_42530, ink2_42534, dusk5_42532, side8_42525, note2_42553, wheels2_42555, wheelsF_42556, pipes_42557); });
(void)({ Value t78382 = get(E2_42526, NM(148), SITE(48756)); f5090(2.0, 0.0, t78382, made(SHAPE(762), {Value(1.0), Value(1.0)}), undefined, undefined, xA_42559, tw_42545, sideY_42544, th2_42546, c2_42548, E2_42526, body3_42527, cut3_42551, kE_42547, kA_42558, more8_42530, ink2_42534, dusk5_42532, side8_42525, note2_42553, wheels2_42555, wheelsF_42556, pipes_42557); });
(void)f5090(0.0, 1.0, get(E2_42526, NM(149), SITE(48757)), null, notef_42554, undefined, xA_42559, tw_42545, sideY_42544, th2_42546, c2_42548, E2_42526, body3_42527, cut3_42551, kE_42547, kA_42558, more8_42530, ink2_42534, dusk5_42532, side8_42525, note2_42553, wheels2_42555, wheelsF_42556, pipes_42557);
(void)({ Value t78383 = get(E2_42526, NM(149), SITE(48758)); f5090(1.0, 1.0, t78383, made(SHAPE(763), {Value(1.0)}), undefined, undefined, xA_42559, tw_42545, sideY_42544, th2_42546, c2_42548, E2_42526, body3_42527, cut3_42551, kE_42547, kA_42558, more8_42530, ink2_42534, dusk5_42532, side8_42525, note2_42553, wheels2_42555, wheelsF_42556, pipes_42557); });
if (truthy(kA_42558)) {
(void)f5090(0.0, 0.0, get(E2_42526, NM(148), SITE(48759)), null, null, Value(true), xA_42559, tw_42545, sideY_42544, th2_42546, c2_42548, E2_42526, body3_42527, cut3_42551, kE_42547, kA_42558, more8_42530, ink2_42534, dusk5_42532, side8_42525, note2_42553, wheels2_42555, wheelsF_42556, pipes_42557);
}
if (truthy(get(E2_42526, NM(308), SITE(48760)))) {
for (Walk t78384(get(E2_42526, NM(308), SITE(48761))); t78384.next();) { Value t_42627 = t78384.now();
(void)({ const Value t78385 = pipes_42557; ({ const Value t78386[] = {t_42627}; invoke(t78385, NM(2), SITE(48762), t78386, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t78388 = ({ const Value t78387 = get(E2_42526, NM(173), SITE(48763)); truthy(t78387) ? t78387 : get(E2_42526, NM(1098), SITE(48764)); }); truthy(t78388) ? t78388 : lengthOf(pipes_42557, SITE(48765)); }))) {
{
(void)({ const Value t78389 = c2_42548; ({ const Value t78390[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78389, NM(118), SITE(48766), t78390, uint32_t(6)); }); });
(void)({ const Value t78391 = TX(2732); set(c2_42548, NM(27), t78391, SITE(48767)); t78391; });
(void)({ const Value t78392 = c2_42548; ({ const Value t78393[] = {Value(13.0), Value((S44_42535 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78392, NM(46), SITE(48768), t78393, uint32_t(4)); }); });
(void)({ const Value t78394 = TX(2733); set(c2_42548, NM(27), t78394, SITE(48769)); t78394; });
(void)({ const Value t78395 = c2_42548; ({ const Value t78396[] = {Value(26.0), Value((S44_42535 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78395, NM(46), SITE(48770), t78396, uint32_t(4)); }); });
if (truthy(({ Value t78398; t78398 = ({ const Value t78399 = get(E2_42526, NM(173), SITE(48771)); if (t78399.none()) goto L78397; get(t78399, NM(186), SITE(48772)); }); L78397: t78398; }))) {
{
(void)({ const Value t78400 = get(get(E2_42526, NM(173), SITE(48773)), NM(186), SITE(48774)); set(c2_42548, NM(27), t78400, SITE(48775)); t78400; });
(void)({ const Value t78401 = c2_42548; ({ const Value t78402[] = {Value(39.0), Value((S44_42535 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78401, NM(46), SITE(48776), t78402, uint32_t(4)); }); });
}
}
Value g_42628 = ({ const Value t78403 = c2_42548; ({ const Value t78404[] = {Value(0.0), Value((S44_42535 - 12.0)), Value(0.0), Value(S44_42535)}; invoke(t78403, NM(301), SITE(48777), t78404, uint32_t(4)); }); });
(void)({ const Value t78405 = g_42628; ({ const Value t78406[] = {Value(0.0), TX(2734)}; invoke(t78405, NM(45), SITE(48778), t78406, uint32_t(2)); }); });
(void)({ const Value t78407 = g_42628; ({ const Value t78408[] = {Value(1.0), TX(2735)}; invoke(t78407, NM(45), SITE(48779), t78408, uint32_t(2)); }); });
(void)({ const Value t78409 = g_42628; set(c2_42548, NM(27), t78409, SITE(48780)); t78409; });
(void)({ const Value t78410 = c2_42548; ({ const Value t78411[] = {Value(0.0), Value((S44_42535 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78410, NM(46), SITE(48781), t78411, uint32_t(4)); }); });
Value g1_42629 = ({ const Value t78412 = c2_42548; ({ const Value t78413[] = {Value(0.0), Value((S44_42535 - 12.0)), Value(0.0), Value(S44_42535)}; invoke(t78412, NM(301), SITE(48782), t78413, uint32_t(4)); }); });
(void)({ const Value t78414 = g1_42629; ({ const Value t78415[] = {Value(0.0), TX(2736)}; invoke(t78414, NM(45), SITE(48783), t78415, uint32_t(2)); }); });
(void)({ const Value t78416 = g1_42629; ({ const Value t78417[] = {Value(0.42), TX(2737)}; invoke(t78416, NM(45), SITE(48784), t78417, uint32_t(2)); }); });
(void)({ const Value t78418 = g1_42629; ({ const Value t78419[] = {Value(0.58), TX(2738)}; invoke(t78418, NM(45), SITE(48785), t78419, uint32_t(2)); }); });
(void)({ const Value t78420 = g1_42629; ({ const Value t78421[] = {Value(1.0), TX(2739)}; invoke(t78420, NM(45), SITE(48786), t78421, uint32_t(2)); }); });
(void)({ const Value t78422 = g1_42629; set(c2_42548, NM(27), t78422, SITE(48787)); t78422; });
(void)({ const Value t78423 = c2_42548; ({ const Value t78424[] = {Value(52.0), Value((S44_42535 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78423, NM(46), SITE(48788), t78424, uint32_t(4)); }); });
Value g2_42630 = ({ const Value t78425 = c2_42548; ({ const Value t78426[] = {Value(0.0), Value((S44_42535 - 12.0)), Value(0.0), Value(S44_42535)}; invoke(t78425, NM(301), SITE(48789), t78426, uint32_t(4)); }); });
(void)({ const Value t78427 = g2_42630; ({ const Value t78428[] = {Value(0.0), TX(2740)}; invoke(t78427, NM(45), SITE(48790), t78428, uint32_t(2)); }); });
(void)({ const Value t78429 = g2_42630; ({ const Value t78430[] = {Value(0.5), TX(2741)}; invoke(t78429, NM(45), SITE(48791), t78430, uint32_t(2)); }); });
(void)({ const Value t78431 = g2_42630; ({ const Value t78432[] = {Value(1.0), TX(2742)}; invoke(t78431, NM(45), SITE(48792), t78432, uint32_t(2)); }); });
(void)({ const Value t78433 = g2_42630; set(c2_42548, NM(27), t78433, SITE(48793)); t78433; });
(void)({ const Value t78434 = c2_42548; ({ const Value t78435[] = {Value(65.0), Value((S44_42535 - 12.0)), Value(12.0), Value(12.0)}; invoke(t78434, NM(46), SITE(48794), t78435, uint32_t(4)); }); });
}
}
Box* hood_42561 = box(null);
if (truthy(Ol_42549)) {
{

double m3_42632 = (num(len3_42541) * 0.3);
{ double q2_42635 = m3_42632;
for (; ({ double t78437 = q2_42635; (t78437 < (num(len3_42541) * 0.7)); }); (void)(q2_42635 = (q2_42635 + 2.0))) {
if (({ Value t78438 = f5098(q2_42635, Ol_42549, len3_42541); less(t78438, add(f5098(m3_42632, Ol_42549, len3_42541), Value(0.5)), 1); })) {
(void)(m3_42632 = q2_42635);
}
} }

while ((({ double t78439 = m3_42632; (t78439 > (num(len3_42541) * 0.12)); }) && (f5099(m3_42632, Ol_42549, len3_42541) < 0.32))) {
(void)(m3_42632 = (m3_42632 - 2.0));
}
while ((({ double t78440 = m3_42632; (t78440 > (num(len3_42541) * 0.1)); }) && (f5099(m3_42632, Ol_42549, len3_42541) > 0.26))) {
(void)(m3_42632 = (m3_42632 - 2.0));
}
(void)(hood_42561->v = made(SHAPE(764), {({ const Value t78444 = ({ Value t78442; t78442 = ({ const Value t78443 = get(E2_42526, NM(164), SITE(48795)); if (t78443.none()) goto L78441; get(t78443, NM(302), SITE(48796)); }); L78441: t78442; }); truthy(t78444) ? t78444 : Value(m3_42632); })}));
}
}
Value Hd_42562 = ({ const Value t78445 = hood_42561->v; !truthy(t78445) ? t78445 : get(E2_42526, NM(164), SITE(48797)); }); Value Lh_42563 = (truthy(hood_42561->v) ? add(get(hood_42561->v, NM(302), SITE(48798)), Value(14.0)) : Value(0.0)); double zH_42564 = (num(len3_42541) - num(Lh_42563)); Value HB_42565 = (truthy(own9_42536) ? listed({Value(0.0), Value(S44_42535), Value(1400.0), Value((S44_42535 / 2.0))}) : listed({Value((tw_42545 * 2.0)), Value((sideY_42544 + th2_42546)), Value(tw_42545), Value(th2_42546)})); double kH_42566 = ({ double t78448 = ({ Value t78446 = element(HB_42565, 2.0); (num(t78446) / ((num(w_42539) * 1.04) + 4.0)); }); Jmin(t78448, ({ Value t78447 = element(HB_42565, 3.0); (num(t78447) / num(add(Lh_42563, Value(8.0)))); })); }); Value xH_42567 = ({ Value t78449 = element(HB_42565, 0.0); add(t78449, Value((num(element(HB_42565, 2.0)) / 2.0))); }); double yH_42568 = (num(({ Value t78450 = element(HB_42565, 1.0); add(t78450, element(HB_42565, 3.0)); })) - 3.0); Value uH_42569 = Value(function(w5100, "uH", 1, {xH_42567, Value(kH_42566), Value(S44_42535), Value(yH_42568), Value(zH_42564), Value(TT_42537)}, 2)); Value wideH_42571 = Value(function(w5102, "wideH", 1, {Value(zH_42564), E2_42526, w_42539, len3_42541, Ol_42549}, 2)); Value form2_42572 = Value(array());
if (truthy(Hd_42562)) {
{
(void)({ const Value t78451 = c2_42548; invoke(t78451, NM(35), SITE(48799), nullptr, uint32_t(0)); });
(void)({ const Value t78452 = c2_42548; ({ const Value t78453[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t78452, NM(118), SITE(48800), t78453, uint32_t(6)); }); });
(void)({ const Value t78454 = c2_42548; invoke(t78454, NM(119), SITE(48801), nullptr, uint32_t(0)); });
(void)({ const Value t78455 = c2_42548; ({ Arr* t78456 = array(1); spread(t78456, HB_42565); const Value t78456r = invoke(t78455, NM(120), SITE(48802), t78456->a, uint32_t(t78456->n)); keep(t78456); t78456r; }); });
(void)({ const Value t78457 = c2_42548; invoke(t78457, NM(121), SITE(48803), nullptr, uint32_t(0)); });
(void)({ const Value t78458 = c2_42548; ({ const Value t78459[] = {Value(kH_42566), Value(0.0), Value(0.0), Value((-kH_42566)), xH_42567, Value(yH_42568)}; invoke(t78458, NM(118), SITE(48804), t78459, uint32_t(6)); }); });
Value P15_42645 = ({ const Value t78460[] = {c2_42548, ({ Obj* t78461 = object(3); copyInto(t78461, more8_42530->v); t78461->put(NM(6), body3_42527); t78461->put(NM(328), ink2_42534); Value{t78461}; })}; construct(G.Pen3_4756, t78460, uint32_t(2)); });
(void)({ const Value t78462 = null; set(get(P15_42645, NM(171), SITE(48805)), NM(66), t78462, SITE(48806)); t78462; });
if (truthy(own9_42536)) {
(void)({ const Value t78463 = form2_42572; set(get(P15_42645, NM(171), SITE(48807)), NM(628), t78463, SITE(48808)); t78463; });
}
if (truthy(({ const Value t78464 = trim2_42528->v; !truthy(t78464) ? t78464 : get(E2_42526, NM(736), SITE(48809)); }))) {
(void)({ Value t78466 = get(P15_42645, NM(152), SITE(48810)); ({ const Value t78465 = trim2_42528->v; set(t78466, NM(6), t78465, SITE(48811)); t78465; }); });
}
(void)({ Value t78468; t78468 = ({ const Value t78469 = get(E2_42526, NM(164), SITE(48812)); const Value t78470 = get(t78469, NM(451), SITE(48813)); if (t78470.none()) goto L78467; ({ const Value t78471[] = {P15_42645, Lh_42563, wideH_42571}; call(t78470, t78469, t78471, uint32_t(3)); }); }); L78467: t78468; });
(void)({ const Value t78472 = c2_42548; invoke(t78472, NM(40), SITE(48814), nullptr, uint32_t(0)); });
}
}
Value wide0_42574 = (truthy(({ const Value t78475 = own9_42536; !truthy(t78475) ? t78475 : Hd_42562; })) ? ({ const Value t78473 = global(NM(122), SITE(48815)); ({ const Value t78474[] = {made(SHAPE(6), {Value((std::ceil(num(Lh_42563)) + 2.0))}), Value(function(w5104, "", 2, {wideH_42571, Lh_42563, Value(zH_42564), E2_42526, w_42539, len3_42541, Ol_42549}, 2))}; invoke(t78473, NM(123), SITE(48816), t78474, uint32_t(2)); }); }) : null); Value wideOf4_42575 = ({ const Value t78478 = wide0_42574; !truthy(t78478) ? t78478 : ({ const Value t78476 = wide0_42574; ({ const Value t78477[] = {Value(function(w5105, "", 2, {wide0_42574}, 2))}; invoke(t78476, NM(16), SITE(48817), t78477, uint32_t(1)); }); }); }); Value liftH_42576 = (!truthy(wideOf4_42575) ? null : Value(function(w5106, "", 2, {Lh_42563, wideOf4_42575, form2_42572, E2_42526}, 2)));
Value lid6_42577 = null; Box* topH_42578 = box(null); double lineAt_42579 = 0.0;
if (truthy(liftH_42576)) {
{
double xN_42665 = 1424.0; double wN_42666 = (S44_42535 - xN_42665); double kN_42667 = ({ double t78479 = (wN_42666 / ((num(w_42539) * 1.04) + 4.0)); Jmin(t78479, (((S44_42535 / 2.0) - 6.0) / num(add(Lh_42563, Value(8.0))))); }); double cN_42668 = (xN_42665 + (wN_42666 / 2.0)); double yN_42669 = (TT_42537 - 3.0); double hN_42670 = std::ceil((num(add(Lh_42563, Value(8.0))) * kN_42667)); Value im_42671 = ({ const Value t78480 = c2_42548; ({ const Value t78481[] = {Value(wN_42666), Value((S44_42535 / 2.0))}; invoke(t78480, NM(882), SITE(48818), t78481, uint32_t(2)); }); }); Value D11_42672 = get(im_42671, NM(235), SITE(48819));
(void)({ const Value t78482 = D11_42672; ({ const Value t78483[] = {Value(255.0)}; invoke(t78482, NM(204), SITE(48820), t78483, uint32_t(1)); }); });
{ double i_42680 = 0.0;
for (; ({ double t78485 = i_42680; less(Value(t78485), lengthOf(D11_42672, SITE(48821)), 0); }); (void)(i_42680 = (i_42680 + 4.0))) {
(void)({ double t78488 = i_42680; ({ const double t78487 = ({ const double t78486 = 128.0; put(D11_42672, Value((i_42680 + 1.0)), Value(t78486)); t78486; }); put(D11_42672, Value(t78488), Value(t78487)); t78487; }); });
} }
double nx_42673 = std::ceil((wN_42666 / 2.0)); Value l_42674 = ({ const Value t78489[] = {Value(((nx_42673 + 2.0) * (hN_42670 + 2.0)))}; construct(global(NM(205), SITE(48822)), t78489, uint32_t(1)); });
{ double j_42681 = 0.0;
for (; (j_42681 < (hN_42670 + 2.0)); (j_42681 = (j_42681 + 1.0))) {
{ double i_42682 = 0.0;
for (; (i_42682 < (nx_42673 + 2.0)); (i_42682 = (i_42682 + 1.0))) {
(void)({ double t78495 = ({ double t78493 = (j_42681 * (nx_42673 + 2.0)); (t78493 + i_42682); }); ({ const Value t78494 = ({ const Value t78492[] = {Value(((i_42682 - 1.0) / kN_42667)), Value(((j_42681 - 1.0) / kN_42667))}; call(liftH_42576, undefined, t78492, uint32_t(2)); }); put(l_42674, Value(t78495), t78494); t78494; }); });
} }
} }

{ double j_42688 = 1.0;
for (; (j_42688 <= hN_42670); (j_42688 = (j_42688 + 1.0))) {
{ double i_42689 = 1.0;
for (; (i_42689 <= nx_42673); (i_42689 = (i_42689 + 1.0))) {
{
double q2_42690 = ({ double t78498 = (j_42688 * (nx_42673 + 2.0)); (t78498 + i_42689); }); double a3_42691 = ((({ Value t78499 = element(l_42674, (q2_42690 + 1.0)); (num(t78499) - num(element(l_42674, (q2_42690 - 1.0)))); }) * kN_42667) / 2.0); double b_42692 = ((({ Value t78500 = element(l_42674, ((q2_42690 + nx_42673) + 2.0)); (num(t78500) - num(element(l_42674, ((q2_42690 - nx_42673) - 2.0)))); }) * kN_42667) / 2.0); double Y_42693 = Jround((((S44_42535 / 2.0) - 3.0) - (j_42688 - 1.0))); double X_42694 = (i_42689 - 1.0);
if (((Y_42693 < 0.0) || (Y_42693 >= (S44_42535 / 2.0)))) {
continue;
}
if ((((cN_42668 - xN_42665) + X_42694) < wN_42666)) {
(void)f5107((std::floor((wN_42666 / 2.0)) + X_42694), Y_42693, a3_42691, b_42692, wN_42666, D11_42672);
}
if (truthy(({ const double t78501 = X_42694; !truthy(t78501) ? Value(t78501) : Value((((wN_42666 / 2.0) - X_42694) >= 0.0)); }))) {
(void)f5107((std::floor((wN_42666 / 2.0)) - X_42694), Y_42693, (-a3_42691), b_42692, wN_42666, D11_42672);
}
}
} }
} }
(void)({ const Value t78502 = c2_42548; ({ const Value t78503[] = {im_42671, Value(xN_42665), Value(S44_42535)}; invoke(t78502, NM(243), SITE(48823), t78503, uint32_t(3)); }); });
double k_42676 = (kN_42667 / kH_42566);
(void)(lid6_42577 = listed({Value(((cN_42668 - (num(xH_42567) * k_42676)) / S44_42535)), Value(((yN_42669 - (yH_42568 * k_42676)) / TT_42537)), Value(k_42676), Value(k_42676)}));
Box* z0_42677 = box(Value((num(len3_42541) - num(get(hood_42561->v, NM(302), SITE(48824))))));
while ((less(z0_42677->v, Value((zH_42564 + 1.0)), 1) && (({ Value t78504 = f5101(Value((num(z0_42677->v) - 3.0)), Ol_42549, len3_42541); (num(t78504) - num(f5101(z0_42677->v, Ol_42549, len3_42541))); }) < 0.9))) {
(z0_42677->v = Value((num(z0_42677->v) - 1.0)));
}
(void)(lineAt_42579 = num(z0_42677->v));
double n3_42678 = (std::floor((num(len3_42541) - num(z0_42677->v))) - 1.0);
Box* a2_42679 = box(({ const Value t78505 = global(NM(122), SITE(48825)); ({ const Value t78506[] = {made(SHAPE(6), {Value((n3_42678 + 1.0))}), Value(function(w5108, "", 2, {Ol_42549, Value(reinterpret_cast<uint64_t>(z0_42677), 0)}, 2))}; invoke(t78505, NM(123), SITE(48826), t78506, uint32_t(2)); }); }));
{ double p_42697 = 0.0;
for (; (p_42697 < 2.0); (p_42697 = (p_42697 + 1.0))) {
(void)(a2_42679->v = ({ const Value t78508 = a2_42679->v; ({ const Value t78509[] = {Value(function(w5109, "", 2, {Value(n3_42678), Value(reinterpret_cast<uint64_t>(a2_42679), 0)}, 2))}; invoke(t78508, NM(16), SITE(48827), t78509, uint32_t(1)); }); }));
} }
(void)(topH_42578->v = Value(function(w5110, "topH", 1, {Value(reinterpret_cast<uint64_t>(z0_42677), 0), Value(n3_42678), Value(zH_42564), Ol_42549, Value(reinterpret_cast<uint64_t>(a2_42679), 0)}, 2)));
}
}
if (truthy(({ const Value t78513 = ({ const Value t78512 = ({ const Value t78511 = ({ const Value t78510 = Ol_42549; !truthy(t78510) ? t78510 : Value(!equal(get(E2_42526, NM(1955), SITE(48828)), Value(0.0))); }); !truthy(t78511) ? t78511 : Value(!truthy(get(E2_42526, NM(145), SITE(48829)))); }); !truthy(t78512) ? t78512 : Value(!truthy(get(E2_42526, NM(1956), SITE(48830)))); }); !truthy(t78513) ? t78513 : Value(less(element(element(get(E2_42526, NM(141), SITE(48831)), 0.0), 1.0), Value(45.0), 0)); }))) {
{
Value d_42708 = ({ const Value t78514 = get(E2_42526, NM(1955), SITE(48832)); truthy(t78514) ? t78514 : Value(11.0); }); Value over25_42711 = ({ const Value t78515 = get(E2_42526, NM(138), SITE(48833)); truthy(t78515) ? t78515 : Value(90.0); }); Value runs5_42712 = listed({Value(array())}); Value P05_42713 = ({ const Value t78516 = trim2_42528->v; truthy(t78516) ? t78516 : body3_42527; }); double wide4_42714 = std::ceil(((num(len3_42541) * 0.5) * kS_42543)); double y02_42715 = Jmax(0.0, std::floor(((sideY_42544 - 3.0) - ((h4_42540 * 1.06) * kS_42543)))); Value seen4_42716 = get(({ const Value t78517 = c2_42548; ({ const Value t78518[] = {Value(0.0), Value(y02_42715), Value(wide4_42714), Value((std::ceil(((sideY_42544 - 3.0) - ((num(over25_42711) - 4.0) * kS_42543))) - y02_42715))}; invoke(t78517, NM(242), SITE(48834), t78518, uint32_t(4)); }); }), NM(235), SITE(48835));
{ double z_42726 = (num(len3_42541) * 0.02);
for (; ({ double t78520 = z_42726; (t78520 < (num(len3_42541) * 0.48)); }); (void)(z_42726 = (z_42726 + 2.0))) {
{
Value y_42727 = f5112(z_42726, E2_42526, Ol_42549, len3_42541); double k_42728 = (({ Value t78521 = f5112((z_42726 + 5.0), E2_42526, Ol_42549, len3_42541); (num(t78521) - num(f5112((z_42726 - 5.0), E2_42526, Ol_42549, len3_42541))); }) / 10.0);
if ((less(y_42727, add(over25_42711, Value(1.0)), 1) && (k_42728 > 0.13))) {
(void)({ const Value t78524 = ({ const Value t78522 = runs5_42712; ({ const Value t78523[] = {Value((-1.0))}; invoke(t78522, NM(81), SITE(48836), t78523, uint32_t(1)); }); }); ({ const Value t78525[] = {listed({Value(z_42726), y_42727, Value(((num(d_42708) * f5111(z_42726, E2_42526)) * Jhypot(1.0, k_42728)))})}; invoke(t78524, NM(2), SITE(48837), t78525, uint32_t(1)); }); });
} else {
if (truthy(lengthOf(({ const Value t78526 = runs5_42712; ({ const Value t78527[] = {Value((-1.0))}; invoke(t78526, NM(81), SITE(48838), t78527, uint32_t(1)); }); }), SITE(48839)))) {
(void)({ const Value t78528 = runs5_42712; ({ const Value t78529[] = {Value(array())}; invoke(t78528, NM(2), SITE(48840), t78529, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t78530 = c2_42548; invoke(t78530, NM(35), SITE(48841), nullptr, uint32_t(0)); });
(void)({ const Value t78531 = c2_42548; ({ const Value t78532[] = {Value(kS_42543), Value(0.0), Value(0.0), Value((-kS_42543)), Value((3.0 * kS_42543)), Value((sideY_42544 - 3.0))}; invoke(t78531, NM(118), SITE(48842), t78532, uint32_t(6)); }); });
for (Walk t78533(runs5_42712); t78533.next();) { Value l_42729 = t78533.now();
if (less(lengthOf(l_42729, SITE(48843)), Value(6.0), 1)) {
{
const Value t78536 = listOf(({ const Value t78534 = l_42729; ({ const Value t78535[] = {Value((-1.0))}; invoke(t78534, NM(81), SITE(48844), t78535, uint32_t(1)); }); })); Value z_42730 = element(t78536, 0.0); Value y_42731 = element(t78536, 1.0); Value v_42732 = element(t78536, 2.0);
(void)({ const Value t78537 = l_42729; ({ const Value t78538[] = {listed({add(z_42730, Value(7.0)), f5101(add(z_42730, Value(7.0)), Ol_42549, len3_42541), Value((num(v_42732) * 0.8))})}; invoke(t78537, NM(2), SITE(48845), t78538, uint32_t(1)); }); });
Value col_42733 = P05_42713;
{ double i_42734 = 0.0;
for (; ({ double t78540 = i_42734; (t78540 < (num(lengthOf(l_42729, SITE(48846))) - 1.0)); }); (i_42734 = (i_42734 + 1.0))) {
{
const Value t78541 = listOf(element(l_42729, i_42734)); Value a2_42735 = element(t78541, 0.0); Value b_42736 = element(t78541, 1.0); Value e_42737 = element(t78541, 2.0); const Value t78542 = listOf(element(l_42729, (i_42734 + 1.0))); Value a1_42738 = element(t78542, 0.0); Value b1_42739 = element(t78542, 1.0); Value e1_42740 = element(t78542, 2.0); double lo_42741 = ({ double t78543 = (num(b_42736) - num(e_42737)); Jmax(t78543, num(add(over25_42711, Value(0.5)))); }); double lo1_42742 = ({ double t78544 = (num(b1_42739) - num(e1_42740)); Jmax(t78544, num(add(over25_42711, Value(0.5)))); });
(void)(col_42733 = ({ const Value t78545 = f5113(a2_42735, (lo_42741 - 2.0), sideY_42544, kS_42543, y02_42715, wide4_42714, seen4_42716, P05_42713); truthy(t78545) ? t78545 : col_42733; }));
(void)({ const Value t78547 = ({ const Value t78546[] = {col_42733}; call(G.css5_4761, undefined, t78546, uint32_t(1)); }); set(c2_42548, NM(27), t78547, SITE(48847)); t78547; });
(void)({ const Value t78548 = c2_42548; invoke(t78548, NM(119), SITE(48848), nullptr, uint32_t(0)); });
(void)({ const Value t78549 = c2_42548; ({ const Value t78550[] = {a2_42735, add(b_42736, Value(3.0))}; invoke(t78549, NM(326), SITE(48849), t78550, uint32_t(2)); }); });
(void)({ const Value t78551 = c2_42548; ({ const Value t78552[] = {add(a1_42738, Value(0.4)), add(b1_42739, Value(3.0))}; invoke(t78551, NM(276), SITE(48850), t78552, uint32_t(2)); }); });
(void)({ const Value t78553 = c2_42548; ({ const Value t78554[] = {add(a1_42738, Value(0.4)), Value(lo1_42742)}; invoke(t78553, NM(276), SITE(48851), t78554, uint32_t(2)); }); });
(void)({ const Value t78555 = c2_42548; ({ const Value t78556[] = {a2_42735, Value(lo_42741)}; invoke(t78555, NM(276), SITE(48852), t78556, uint32_t(2)); }); });
(void)({ const Value t78557 = c2_42548; invoke(t78557, NM(277), SITE(48853), nullptr, uint32_t(0)); });
(void)({ const Value t78558 = c2_42548; invoke(t78558, NM(204), SITE(48854), nullptr, uint32_t(0)); });
}
} }
}
}
}
(void)({ const Value t78559 = c2_42548; invoke(t78559, NM(40), SITE(48855), nullptr, uint32_t(0)); });
}
}
Value V5_42582 = Value(array()); Value put7_42583 = Value(function(w5117, "put7", 5, {V5_42582, len3_42541}, 2));
if (truthy(get(E2_42526, NM(1952), SITE(48856)))) {
{
}
} else {
if (truthy(get(E2_42526, NM(212), SITE(48857)))) {
{
double X_42753 = ((num(w_42539) * 0.54) + 1.0); double Y_42754 = (h4_42540 * 1.04);

if (!truthy(crew3_42533)) {
{
(void)f5118(Value((num(len3_42541) * 0.42)), 0.0, 1.0, X_42753, Y_42754, put7_42583, V5_42582, len3_42541, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537);
(void)f5118(Value((num(len3_42541) * 0.58)), 1.0, (-1.0), X_42753, Y_42754, put7_42583, V5_42582, len3_42541, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537);
}
} else {
{
Value J4_42769 = get(element(crew3_42533, 0.0), NM(817), SITE(48858)); double grip2_42770 = ({ Value t78560 = element(get(element(get(J4_42769, NM(257), SITE(48859)), 0.0), NM(183), SITE(48860)), 0.0); (num(t78560) - num(get(side8_42525, NM(123), SITE(48861)))); }); double hip_42771 = ({ Value t78561 = element(get(J4_42769, NM(246), SITE(48862)), 0.0); (num(t78561) - num(get(side8_42525, NM(123), SITE(48863)))); });
(void)f5118(({ const Value t78562[] = {Value((hip_42771 - 17.0)), Value(3.0), len3_42541}; call(G.clamp4_264, undefined, t78562, uint32_t(3)); }), 0.0, 1.0, X_42753, Y_42754, put7_42583, V5_42582, len3_42541, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537);
(void)f5118(Value((grip2_42770 + 1.5)), 1.0, (-1.0), X_42753, Y_42754, put7_42583, V5_42582, len3_42541, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537);
double z_42772 = (grip2_42770 - 1.0); Value a2_42774 = listed({Value((-X_42753)), Value(0.0), Value(z_42772)}); Value b_42775 = listed({Value(X_42753), Value(0.0), Value(z_42772)}); Value d_42776 = listed({Value(X_42753), Value(Y_42754), Value(z_42772)}); Value e_42777 = listed({Value((-X_42753)), Value(Y_42754), Value(z_42772)});
for (Walk t78563(listed({a2_42774, b_42775, d_42776, a2_42774, d_42776, e_42777})); t78563.next();) { Value p_42779 = t78563.now();
(void)({ Value t78564 = f5120(p_42779, xA_42559, tw_42545, kA_42558, S44_42535, sideY_42544, TT_42537); f5117(p_42779, t78564, Value(6.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42582, len3_42541); });
}
}
}
Value l_42756 = listed({listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), len3_42541}), listed({Value(0.0), Value(Y_42754), len3_42541}), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(Y_42754), len3_42541}), listed({Value(0.0), Value(Y_42754), Value(0.0)})});
for (Walk t78565(l_42756); t78565.next();) { Value p_42780 = t78565.now();
(void)({ Value t78567 = ({ Value t78566 = element(p_42780, 2.0); f5115(t78566, element(p_42780, 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); }); f5117(p_42780, t78567, Value(7.0), Value(0.0), listed({Value(1.0), Value(0.0), Value(0.0)}), V5_42582, len3_42541); });
}
if (truthy(({ const Value t78568[] = {({ Value t78570; t78570 = ({ const Value t78571 = more8_42530->v; if (t78571.none()) goto L78569; get(t78571, NM(1951), SITE(48864)); }); L78569: t78570; })}; call(G.has_411, undefined, t78568, uint32_t(1)); }))) {
{
Value T6_42781 = listed({Value((tw_42545 * 2.0)), Value((sideY_42544 + th2_42546)), Value((tw_42545 - 6.0))});
(void)({ const Value t78572[] = {get(more8_42530->v, NM(1951), SITE(48865)), c2_42548, T6_42781, ({ const Value t78573[] = {c2_42548, ({ Obj* t78574 = object(3); copyInto(t78574, more8_42530->v); t78574->put(NM(6), body3_42527); t78574->put(NM(328), ink2_42534); Value{t78574}; })}; construct(G.Pen3_4756, t78573, uint32_t(2)); })}; call(G.paintLoad_7258, undefined, t78572, uint32_t(4)); });
(void)({ const Value t78575[] = {get(more8_42530->v, NM(1951), SITE(48866)), put7_42583, ({ Arr* t78576 = array(3); spread(t78576, T6_42781); t78576->push(Value(S44_42535)); t78576->push(Value(TT_42537)); Value{t78576}; })}; call(G.haul_7259, undefined, t78575, uint32_t(3)); });
}
}
}
} else {
{
Value O2_42782 = Ol_42549; Value W9_42783 = Value(function(w5121, "W9", 1, {E2_42526}, 2)); Value shut3_42784 = ({ const Value t78582 = ({ const Value t78579 = ({ const Value t78578 = ({ const Value t78577 = get(side8_42525, NM(459), SITE(48867)); !truthy(t78577) ? t78577 : Value(!truthy(get(E2_42526, NM(145), SITE(48868)))); }); !truthy(t78578) ? t78578 : Value(!truthy(get(E2_42526, NM(1956), SITE(48869)))); }); !truthy(t78579) ? t78579 : Value(!truthy(get(E2_42526, NM(1954), SITE(48870)))); }); !truthy(t78582) ? t78582 : Value(!truthy(({ const Value t78580 = get(side8_42525, NM(236), SITE(48871)); ({ const Value t78581[] = {Value(function(w5122, "", 1, {E2_42526, len3_42541}, 2))}; invoke(t78580, NM(73), SITE(48872), t78581, uint32_t(1)); }); }))); }); Value sill3_42785 = (truthy(shut3_42784) ? element(({ const Value t78585 = ({ const Value t78583 = global(NM(122), SITE(48873)); ({ const Value t78584[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w5123, "", 2, {O2_42782, len3_42541}, 2))}; invoke(t78583, NM(123), SITE(48874), t78584, uint32_t(2)); }); }); ({ const Value t78586[] = {Value(function(w5124, "", 2, {}, 2))}; invoke(t78585, NM(78), SITE(48875), t78586, uint32_t(1)); }); }), 6.0) : Value(0.0)); Value base11_42786 = (truthy(shut3_42784) ? Value(Jmin(num(element(element(get(E2_42526, NM(141), SITE(48876)), 0.0), 1.0)), Jmax(12.0, num(sill3_42785)))) : element(element(get(E2_42526, NM(141), SITE(48877)), 0.0), 1.0)); Value roof6_42787 = element(({ const Value t78587 = get(E2_42526, NM(141), SITE(48878)); ({ const Value t78588[] = {Value((-1.0))}; invoke(t78587, NM(81), SITE(48879), t78588, uint32_t(1)); }); }), 1.0); Value bay4_42788 = ({ Value t78590; t78590 = ({ const Value t78591 = get(E2_42526, NM(1956), SITE(48880)); if (t78591.none()) goto L78589; get(t78591, NM(7), SITE(48881)); }); L78589: t78590; }); Value xs_42789 = listed({Value(0.0), Value(0.003), Value(0.01), Value(0.022), Value(0.04), Value(0.06)});
{ double i_42829 = 1.0;
for (; (i_42829 < 36.0); (i_42829 = (i_42829 + 1.0))) {
(void)({ const Value t78593 = xs_42789; ({ const Value t78594[] = {Value((0.06 + ((0.88 * i_42829) / 36.0)))}; invoke(t78593, NM(2), SITE(48882), t78594, uint32_t(1)); }); });
} }
(void)({ const Value t78595 = xs_42789; ({ const Value t78596[] = {Value(0.94), Value(0.96), Value(0.978), Value(0.99), Value(0.997), Value(1.0)}; invoke(t78595, NM(2), SITE(48883), t78596, uint32_t(6)); }); });
Value tub_42790 = get(E2_42526, NM(1957), SITE(48884));
if (truthy(tub_42790)) {
{
Value b_42830 = ({ const Value t78597 = get(E2_42526, NM(123), SITE(48885)); truthy(t78597) ? t78597 : Value(0.0); });
for (Walk t78598(listed({Value((num(element(get(tub_42790, NM(522), SITE(48886)), 0.0)) - 0.6)), add(element(get(tub_42790, NM(522), SITE(48887)), 0.0), Value(0.6)), Value((num(element(get(tub_42790, NM(522), SITE(48888)), 1.0)) - 0.6)), add(element(get(tub_42790, NM(522), SITE(48889)), 1.0), Value(0.6))})); t78598.next();) { Value z_42831 = t78598.now();
(void)({ const Value t78599 = xs_42789; ({ const Value t78600[] = {Value(({ double t78601 = (num(z_42831) - num(b_42830)); (t78601 / (num(len3_42541) - num(b_42830))); }))}; invoke(t78599, NM(2), SITE(48890), t78600, uint32_t(1)); }); });
}
(void)({ const Value t78602 = xs_42789; ({ const Value t78603[] = {Value(function(w5125, "", 2, {}, 2))}; invoke(t78602, NM(78), SITE(48891), t78603, uint32_t(1)); }); });
}
}
if (truthy(liftH_42576)) {
{
Value b_42834 = ({ const Value t78604 = get(E2_42526, NM(123), SITE(48892)); truthy(t78604) ? t78604 : Value(0.0); }); Value l_42835 = Value(array());
{ double z_42836 = (zH_42564 + 2.0);
for (; ({ double t78607 = z_42836; (t78607 < (num(len3_42541) - 6.0)); }); (void)(z_42836 = ({ double t78605 = z_42836; (t78605 + ((z_42836 < (zH_42564 + 34.0)) ? 2.5 : 5.0)); }))) {
(void)({ const Value t78608 = l_42835; ({ const Value t78609[] = {Value(({ double t78610 = (z_42836 - num(b_42834)); (t78610 / (num(len3_42541) - num(b_42834))); }))}; invoke(t78608, NM(2), SITE(48893), t78609, uint32_t(1)); }); });
} }
for (Walk t78611(l_42835); t78611.next();) { Value u_42837 = t78611.now();
if (truthy(({ const Value t78612 = xs_42789; ({ const Value t78613[] = {Value(function(w5126, "", 1, {u_42837}, 2))}; invoke(t78612, NM(529), SITE(48894), t78613, uint32_t(1)); }); }))) {
(void)({ const Value t78614 = xs_42789; ({ const Value t78615[] = {u_42837}; invoke(t78614, NM(2), SITE(48895), t78615, uint32_t(1)); }); });
}
}
(void)({ const Value t78616 = xs_42789; ({ const Value t78617[] = {Value(function(w5127, "", 2, {}, 2))}; invoke(t78616, NM(78), SITE(48896), t78617, uint32_t(1)); }); });
}
}

Box* hem_42792 = box(null);
if (truthy(({ const Value t78618 = shut3_42784; !truthy(t78618) ? t78618 : Value(!truthy(get(E2_42526, NM(900), SITE(48897)))); }))) {
{
double b_42846 = 1000000000.0;
{ double z_42847 = 1.0;
for (; (z_42847 < 18.0); (z_42847 = (z_42847 + 1.0))) {
(void)(b_42846 = ({ double t78624 = b_42846; Jmin(t78624, num(element(({ const Value t78620 = O2_42782; ({ const Value t78621[] = {({ Value t78623 = ({ const Value t78622 = get(E2_42526, NM(123), SITE(48898)); truthy(t78622) ? t78622 : Value(0.0); }); add(t78623, Value(z_42847)); })}; invoke(t78620, NM(81), SITE(48899), t78621, uint32_t(1)); }); }), 1.0))); }));
} }
(void)(hem_42792->v = listed({add(({ const Value t78625 = get(E2_42526, NM(123), SITE(48900)); truthy(t78625) ? t78625 : Value(0.0); }), Value(18.0)), Value(Jmax(num(base11_42786), b_42846))}));
}
}
double M7_42793 = 12.0; Value TOP17_42794 = (truthy(liftH_42576) ? row({0.97, 0.94, 0.91, 0.88, 0.85, 0.82, 0.79, 0.76, 0.73, 0.7, 0.67, 0.64, 0.61, 0.58, 0.55, 0.52, 0.49, 0.46, 0.43, 0.4, 0.37, 0.34, 0.31, 0.28, 0.25, 0.22, 0.19, 0.16, 0.13, 0.1, 0.07, 0.035, 0.0}) : (truthy(get(E2_42526, NM(1957), SITE(48901))) ? listed({Value(0.9), Value(0.86), Value(0.5), Value(0.0)}) : listed({Value(0.86), Value(0.62), Value(0.32), Value(0.0)}))); Value back0_42795 = ({ const Value t78626 = get(E2_42526, NM(123), SITE(48902)); truthy(t78626) ? t78626 : Value(0.0); }); Value ring7_42797 = ({ const Value t78627 = xs_42789; ({ const Value t78628[] = {Value(function(w5130, "", 1, {back0_42795, len3_42541, E2_42526, Value(M7_42793), W9_42783, TOP17_42794, tub_42790, O2_42782, Value(reinterpret_cast<uint64_t>(topH_42578), 0), base11_42786, Value(reinterpret_cast<uint64_t>(hem_42792), 0), roof6_42787, bay4_42788}, 2))}; invoke(t78627, NM(16), SITE(48903), t78628, uint32_t(1)); }); });
Value n3_42799 = lengthOf(ring7_42797, SITE(48904)); Value m3_42800 = lengthOf(element(ring7_42797, 0.0), SITE(48905)); Value nor_42801 = ({ const Value t78629 = ring7_42797; ({ const Value t78630[] = {Value(function(w5132, "", 2, {ring7_42797, n3_42799, m3_42800, Value(M7_42793)}, 2))}; invoke(t78629, NM(16), SITE(48906), t78630, uint32_t(1)); }); });
const Value t78632 = listOf(({ const Value t78631 = get(E2_42526, NM(153), SITE(48907)); truthy(t78631) ? t78631 : listed({Value(17.0), Value(33.0)}); })); Value pz_42802 = element(t78632, 0.0); Value py2_42803 = element(t78632, 1.0);
Value open11_42805 = ({ const Value t78633 = get(side8_42525, NM(236), SITE(48908)); ({ const Value t78634[] = {Value(function(w5137, "", 1, {E2_42526, len3_42541}, 2))}; invoke(t78633, NM(70), SITE(48909), t78634, uint32_t(1)); }); });
Value face7_42807 = Value(function(w5140, "face7", 9, {open11_42805, E2_42526, tub_42790, len3_42541, w_42539, big4_42529, side8_42525, Value(reinterpret_cast<uint64_t>(trim2_42528), 0), bay4_42788, Hd_42562, Value(zH_42564), uH_42569, put7_42583, pz_42802, py2_42803, V5_42582, Value(tw_42545), Value(kE_42547), Value(S44_42535), Value(sideY_42544), Value(th2_42546), Value(TT_42537), Value(kS_42543)}, 2));
if ((!truthy(lengthOf(open11_42805, SITE(48910))) && !truthy(get(side8_42525, NM(294), SITE(48911))))) {
{ double i_42915 = 0.0;
for (; less(Value(i_42915), n3_42799, 0); (i_42915 = (i_42915 + 1.0))) {
{ double j_42916 = 1.0;
for (; (j_42916 < M7_42793); (j_42916 = (j_42916 + 1.0))) {
{
const Value t78638 = listOf(({ Value t78637 = element(ring7_42797, i_42915); element(t78637, j_42916); })); Value x_42917 = element(t78638, 0.0); Value y_42918 = element(t78638, 1.0); Value z_42919 = element(t78638, 2.0);
if (less(x_42917, Value(1.0), 1)) {
(void)({ Value t78647 = element(nor_42801, i_42915); double t78648 = j_42916; ({ const Value t78646 = ({ const Value t78639[] = {listed({Value(1.0), ({ const Value t78640[] = {Value((({ Value t78641 = f5150(Value((num(y_42918) - 2.0)), z_42919, W9_42783, E2_42526, len3_42541); (num(t78641) - num(f5150(add(y_42918, Value(2.0)), z_42919, W9_42783, E2_42526, len3_42541))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78640, uint32_t(3)); }), Value(({ Value t78645 = ({ const Value t78642[] = {Value((({ Value t78643 = f5150(y_42918, Value((num(z_42919) - 2.0)), W9_42783, E2_42526, len3_42541); (num(t78643) - num(f5150(y_42918, add(z_42919, Value(2.0)), W9_42783, E2_42526, len3_42541))); }) / 4.0)), Value((-2.0)), Value(2.0)}; call(G.clamp4_264, undefined, t78642, uint32_t(3)); }); (num(t78645) - (truthy(i_42915) ? (({ double t78644 = i_42915; (t78644 == (num(n3_42799) - 1.0)); }) ? (-0.3) : 0.0) : 0.3)); }))})}; call(G.norm2_4764, undefined, t78639, uint32_t(1)); }); put(t78647, Value(t78648), t78646); t78646; }); });
}
}
} }
} }
}
Value X__42809 = Value(function(w5152, "X_", 2, {W9_42783, E2_42526, len3_42541}, 2)); Value skin4_42810 = (truthy(({ const Value t78651 = lengthOf(open11_42805, SITE(48914)); truthy(t78651) ? t78651 : get(side8_42525, NM(294), SITE(48915)); })) ? null : ({ const Value t78649[] = {made(SHAPE(765), {W9_42783, X__42809, Value(function(w5153, "plan", 1, {E2_42526, len3_42541}, 2)), len3_42541, back0_42795, base11_42786, roof6_42787, ({ const Value t78650 = get(E2_42526, NM(138), SITE(48912)); truthy(t78650) ? t78650 : Value(90.0); }), get(E2_42526, NM(1942), SITE(48913))})}; call(G.seams_8172, undefined, t78649, uint32_t(1)); })); Value kind3_42811 = Value(array());
if (truthy(skin4_42810)) {
{ double i_42927 = 0.0;
for (; ({ double t78653 = i_42927; (t78653 < (num(n3_42799) - 1.0)); }); (i_42927 = (i_42927 + 1.0))) {
{
Value a2_42928 = ({ Value t78654 = element(nor_42801, i_42927); element(t78654, (num(m3_42800) - 1.0)); }); Value b_42929 = ({ Value t78655 = element(nor_42801, (i_42927 + 1.0)); element(t78655, (num(m3_42800) - 1.0)); }); Value N8_42930 = ({ const Value t78656[] = {listed({Value(0.0), ({ Value t78657 = element(a2_42928, 1.0); add(t78657, element(b_42929, 1.0)); }), ({ Value t78658 = element(a2_42928, 2.0); add(t78658, element(b_42929, 2.0)); })})}; call(G.norm2_4764, undefined, t78656, uint32_t(1)); }); double y_42931 = (num(({ Value t78661 = element(({ Value t78659 = element(ring7_42797, i_42927); element(t78659, (num(m3_42800) - 1.0)); }), 1.0); add(t78661, element(({ Value t78660 = element(ring7_42797, (i_42927 + 1.0)); element(t78660, (num(m3_42800) - 1.0)); }), 1.0)); })) / 2.0); bool over25_42932 = less(Value(y_42931), add(({ const Value t78662 = get(E2_42526, NM(138), SITE(48916)); truthy(t78662) ? t78662 : Value(90.0); }), Value(3.0)), 1);
(void)({ const Value t78663 = kind3_42811; ({ const Value t78664[] = {Value((({ double t78668 = (-num(element(N8_42930, 2.0))); less(Value(t78668), (over25_42932 ? ({ const Value t78666 = get(E2_42526, NM(245), SITE(48917)); truthy(t78666) ? t78666 : Value(0.2); }) : ({ const Value t78667 = get(E2_42526, NM(675), SITE(48918)); truthy(t78667) ? t78667 : Value(0.5); })), 1); }) ? 1.0 : ((less(element(N8_42930, 2.0), Value((over25_42932 ? 0.16 : 0.5)), 1) && (({ Value t78665 = element(N8_42930, 2.0); less(t78665, Value((num(element(N8_42930, 1.0)) * 0.9)), 1); }) || over25_42932)) ? 2.0 : 0.0)))}; invoke(t78663, NM(2), SITE(48919), t78664, uint32_t(1)); }); });
}
} }
}
if (truthy(({ const Value t78669 = skin4_42810; !truthy(t78669) ? t78669 : tub_42790; }))) {
{
{ double i_42933 = 0.0;
for (; ({ double t78671 = i_42933; (t78671 < (num(n3_42799) - 1.0)); }); (i_42933 = (i_42933 + 1.0))) {
if ((({ Value t78672 = f5151(Value(i_42933), ring7_42797); less(t78672, Value((num(element(get(tub_42790, NM(522), SITE(48920)), 0.0)) - 3.0)), 1); }) && ({ Value t78673 = f5151(Value(i_42933), ring7_42797); less(t78673, add(element(get(tub_42790, NM(522), SITE(48921)), 1.0), Value(3.0)), 0); }))) {
(void)({ const double t78674 = 0.0; put(kind3_42811, Value(i_42933), Value(t78674)); t78674; });
}
} }
}
}
if (truthy(skin4_42810)) {
{
Value e_42934 = ({ const Value t78675 = kind3_42811; ({ const Value t78676[] = {Value(0.0)}; invoke(t78675, NM(229), SITE(48922), t78676, uint32_t(1)); }); }); Value g_42935 = ({ const Value t78677 = kind3_42811; ({ const Value t78678[] = {Value(1.0), e_42934}; invoke(t78677, NM(229), SITE(48923), t78678, uint32_t(2)); }); });
if (((less(e_42934, Value(0.0), 1) && less(g_42935, Value(0.0), 1)) && ({ Value t78679 = f5151(g_42935, ring7_42797); less(t78679, Value((num(len3_42541) / 2.0)), 0); }))) {
{ double i_42936 = 0.0;
for (; less(Value(i_42936), e_42934, 0); (i_42936 = (i_42936 + 1.0))) {
{
Value a2_42937 = ({ Value t78681 = element(nor_42801, i_42936); element(t78681, (num(m3_42800) - 1.0)); }); Value b_42938 = ({ Value t78682 = element(nor_42801, (i_42936 + 1.0)); element(t78682, (num(m3_42800) - 1.0)); }); Value N8_42939 = ({ const Value t78683[] = {listed({Value(0.0), ({ Value t78684 = element(a2_42937, 1.0); add(t78684, element(b_42938, 1.0)); }), ({ Value t78685 = element(a2_42937, 2.0); add(t78685, element(b_42938, 2.0)); })})}; call(G.norm2_4764, undefined, t78683, uint32_t(1)); });
if (({ double t78687 = (-num(element(N8_42939, 2.0))); less(Value(t78687), ({ const Value t78686 = get(E2_42526, NM(675), SITE(48924)); truthy(t78686) ? t78686 : Value(0.6); }), 0); })) {
(void)({ const double t78688 = 0.0; put(kind3_42811, Value(i_42936), Value(t78688)); t78688; });
}
}
} }
}
}
}
if (truthy(liftH_42576)) {
{

double i_42941 = (num(n3_42799) - 1.0);
while (((i_42941 > 0.0) && ({ Value t78689 = f5151(Value(i_42941), ring7_42797); less(t78689, Value((num(len3_42541) - (num(get(hood_42561->v, NM(302), SITE(48925))) * 0.55))), 1); }))) {
(i_42941 = (i_42941 - 1.0));
}
while ((((i_42941 > 0.0) && !f5154(i_42941, skin4_42810, kind3_42811, nor_42801, m3_42800, ring7_42797, E2_42526)) && less(f5151(Value(i_42941), ring7_42797), Value((zH_42564 - 6.0)), 1))) {
(i_42941 = (i_42941 - 1.0));
}
(void)({ Value t78693 = hood_42561->v; ({ const double t78692 = ({ double t78691 = ({ Value t78690 = f5151(Value((i_42941 + 1.0)), ring7_42797); Jmax(num(t78690), (lineAt_42579 + 4.0)); }); (t78691 - (num(len3_42541) - num(get(hood_42561->v, NM(302), SITE(48926))))); }); set(t78693, NM(191), Value(t78692), SITE(48927)); t78692; }); });
for (Walk t78694(ring7_42797); t78694.next();) { Value l_42947 = t78694.now();
{ double j_42948 = (M7_42793 + 1.0);
for (; less(Value(j_42948), m3_42800, 0); (j_42948 = (j_42948 + 1.0))) {
if (({ Value t78696 = element(element(l_42947, j_42948), 2.0); less(t78696, Value((num(f5151(Value((i_42941 + 1.0)), ring7_42797)) - 0.1)), 1); })) {
(void)({ const Value t78697 = element(l_42947, j_42948); const Value t78698 = Value(1.0); const Value t78699 = element(t78697, t78698); const Value t78700 = add(t78699, ({ const Value t78701[] = {element(element(l_42947, j_42948), 0.0), Value((num(element(element(l_42947, j_42948), 2.0)) - zH_42564))}; call(liftH_42576, undefined, t78701, uint32_t(2)); })); put(t78697, t78698, t78700); t78700; });
}
} }
}
}
}


if (truthy(skin4_42810)) {
{
Value us_42987 = ({ const Value t78702 = xs_42789; ({ const Value t78703[] = {Value(function(w5171, "", 1, {back0_42795, len3_42541}, 2))}; invoke(t78702, NM(16), SITE(48928), t78703, uint32_t(1)); }); }); Value edge8_42988 = Value(function(w5172, "edge8", 1, {n3_42799, us_42987, kind3_42811, Hd_42562, Value(zH_42564), own9_42536, bay4_42788, skin4_42810, O2_42782, len3_42541, Value(reinterpret_cast<uint64_t>(topH_42578), 0), base11_42786, E2_42526, Value(reinterpret_cast<uint64_t>(hem_42792), 0), roof6_42787}, 2));
(void)({ const Value t78704 = get(skin4_42810, NM(13), SITE(48929)); set(edge8_42988, NM(227), t78704, SITE(48930)); t78704; });
Value Y_42989 = ({ const Value t78705 = global(NM(122), SITE(48931)); ({ const Value t78706[] = {made(SHAPE(6), {Value((std::ceil((num(roof6_42787) - num(base11_42786))) + 1.0))}), Value(function(w5173, "", 2, {base11_42786}, 2))}; invoke(t78705, NM(123), SITE(48932), t78706, uint32_t(2)); }); }); Value fst_42991 = f5174(1.0, Y_42989, len3_42541, back0_42795, base11_42786, O2_42782, topH_42578, E2_42526, hem_42792, roof6_42787, bay4_42788); Value lst_42992 = f5174((-1.0), Y_42989, len3_42541, back0_42795, base11_42786, O2_42782, topH_42578, E2_42526, hem_42792, roof6_42787, bay4_42788);
Value joints_42994 = Value(array());
{ double i_43017 = 1.0;
for (; ({ double t78708 = i_43017; (t78708 < (num(n3_42799) - 1.0)); }); (i_43017 = (i_43017 + 1.0))) {
if (((({ Value t78709 = element(us_42987, i_43017); less(t78709, Value((num(len3_42541) / 2.0)), 0); }) && ({ Value t78710 = element(kind3_42811, i_43017); !equal(t78710, element(kind3_42811, (i_43017 - 1.0))); })) && equal(({ Value t78711 = element(kind3_42811, i_43017); add(t78711, element(kind3_42811, (i_43017 - 1.0))); }), Value(1.0)))) {
(void)({ const Value t78712 = joints_42994; ({ const Value t78713[] = {listed({element(({ Value t78714 = element(ring7_42797, i_43017); element(t78714, (num(m3_42800) - 1.0)); }), 1.0), Value((truthy(element(kind3_42811, i_43017)) ? (-1.0) : 1.0))})}; invoke(t78712, NM(2), SITE(48933), t78713, uint32_t(1)); }); });
}
} }
(void)({ const Value t78715[] = {c2_42548, made(SHAPE(766), {get(side8_42525, NM(459), SITE(48934)), Value(S44_42535), Value(std::floor((sideY_42544 + (2.0 * th2_42546)))), made(SHAPE(767), {Value(kS_42543), Value((3.0 * kS_42543)), Value((sideY_42544 - 3.0))}), len3_42541, base11_42786, ({ const Value t78716 = get(E2_42526, NM(138), SITE(48935)); truthy(t78716) ? t78716 : Value(90.0); }), body3_42527, trim2_42528->v, ({ const Value t78718 = ({ const Value t78717 = get(E2_42526, NM(736), SITE(48936)); truthy(t78717) ? t78717 : get(E2_42526, NM(138), SITE(48937)); }); truthy(t78718) ? t78718 : Value(90.0); }), edge8_42988, f5176(fst_42991, base11_42786), f5176(lst_42992, base11_42786), ({ const Value t78719 = get(E2_42526, NM(153), SITE(48938)); truthy(t78719) ? t78719 : listed({Value(17.0), Value(33.0)}); }), ({ const Value t78720 = get(E2_42526, NM(460), SITE(48939)); truthy(t78720) ? t78720 : Value(array()); }), joints_42994, (truthy(get(E2_42526, NM(900), SITE(48940))) ? Value(function(w5178, "", 1, {E2_42526, O2_42782}, 2)) : (truthy(hem_42792->v) ? Value(function(w5179, "", 1, {O2_42782, Value(reinterpret_cast<uint64_t>(hem_42792), 0)}, 2)) : null)), listed({made(SHAPE(768), {Value(kE_42547), Value(((sideY_42544 + th2_42546) - 2.0)), Value((tw_42545 / 2.0)), Value(1.0), listed({Value((tw_42545 / 2.0)), Value((tw_42545 * 1.5)), Value((tw_42545 * 2.5))}), get(skin4_42810, NM(148), SITE(48941)), Value(function(w5180, "wide", 1, {X__42809, skin4_42810, W9_42783, E2_42526, len3_42541}, 2))}), made(SHAPE(768), {Value(kE_42547), Value(((sideY_42544 + (2.0 * th2_42546)) - 2.0)), Value((tw_42545 / 2.0)), Value((-1.0)), listed({Value((tw_42545 / 2.0)), Value((tw_42545 * 1.5))}), get(skin4_42810, NM(149), SITE(48942)), Value(function(w5181, "wide", 1, {X__42809, skin4_42810, W9_42783, E2_42526, len3_42541}, 2))})})})}; call(G.weld_8174, undefined, t78715, uint32_t(2)); });
for (Walk t78721(({ const Value t78722 = get(E2_42526, NM(1958), SITE(48943)); truthy(t78722) ? t78722 : Value(array()); })); t78721.next();) { Value g_43022 = t78721.now();
{
(void)({ const Value t78723 = c2_42548; ({ const Value t78724[] = {Value(kS_42543), Value(0.0), Value(0.0), Value((-kS_42543)), Value((3.0 * kS_42543)), Value((sideY_42544 - 3.0))}; invoke(t78723, NM(118), SITE(48944), t78724, uint32_t(6)); }); });
(void)({ const Value t78727 = ({ const Value t78725[] = {({ const Value t78726[] = {get(g_43022, NM(186), SITE(48945)), body3_42527}; call(G.ruby_390, undefined, t78726, uint32_t(2)); })}; call(G.css5_4761, undefined, t78725, uint32_t(1)); }); set(c2_42548, NM(27), t78727, SITE(48946)); t78727; });
(void)({ const Value t78728 = c2_42548; invoke(t78728, NM(119), SITE(48947), nullptr, uint32_t(0)); });
for (Walk t78729(get(g_43022, NM(81), SITE(48948))); t78729.next();) { const Value t78730 = listOf(t78729.now()); Value z_43023 = element(t78730, 0.0); Value y_43024 = element(t78730, 1.0);
(void)({ const Value t78731 = c2_42548; ({ const Value t78732[] = {z_43023, y_43024}; invoke(t78731, NM(276), SITE(48949), t78732, uint32_t(2)); }); });
}
(void)({ const Value t78733 = c2_42548; invoke(t78733, NM(277), SITE(48950), nullptr, uint32_t(0)); });
(void)({ const Value t78734 = c2_42548; invoke(t78734, NM(204), SITE(48951), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t78735 = trim2_42528->v; !truthy(t78735) ? t78735 : get(E2_42526, NM(1050), SITE(48952)); }))) {
{
{ double e_43025 = 1.0;
for (; ({ double t78737 = e_43025; less(Value(t78737), lengthOf(get(E2_42526, NM(1050), SITE(48953)), SITE(48954)), 0); }); (e_43025 = (e_43025 + 1.0))) {
if (less(element(({ Value t78738 = get(E2_42526, NM(1050), SITE(48955)); element(t78738, e_43025); }), 1.0), Value(60.0), 0)) {
{
const Value t78740 = listOf(({ Value t78739 = get(E2_42526, NM(1050), SITE(48956)); element(t78739, (e_43025 - 1.0)); })); Value z0_43026 = element(t78740, 0.0); Value x02_43027 = element(t78740, 1.0); const Value t78742 = listOf(({ Value t78741 = get(E2_42526, NM(1050), SITE(48957)); element(t78741, e_43025); })); Value z1_43028 = element(t78742, 0.0); Value x12_43029 = element(t78742, 1.0); double L5_43030 = ({ double t78743 = (num(z1_43028) - num(z0_43026)); Jhypot(t78743, (num(x12_43029) - num(x02_43027))); }); double N8_43031 = std::floor((L5_43030 / 9.0)); double dz_43032 = ((num(z1_43028) - num(z0_43026)) / L5_43030); double dx_43033 = ((num(x12_43029) - num(x02_43027)) / L5_43030);
{ double q2_43042 = 0.0;
for (; (q2_43042 < N8_43031); (q2_43042 = (q2_43042 + 1.0))) {
for (Walk t78745(listed({Value(1.0), Value((-1.0))})); t78745.next();) { Value s2_43043 = t78745.now();
{
Value a2_43044 = listed({add(z0_43026, Value((dz_43032 * ((q2_43042 * 9.0) + 2.0)))), add(x02_43027, Value((dx_43033 * ((q2_43042 * 9.0) + 2.0))))}); Value b_43045 = listed({add(element(a2_43044, 0.0), Value((dz_43032 * 5.0))), add(element(a2_43044, 1.0), Value((dx_43033 * 5.0)))}); Value l_43046 = ({ const Value t78746 = listed({listed({a2_43044, Value((-1.2))}), listed({b_43045, Value((-1.2))}), listed({b_43045, Value(1.2)}), listed({a2_43044, Value(1.2)})}); ({ const Value t78747[] = {Value(function(w5184, "", 1, {Value(dx_43033), Value(dz_43032), s2_43043, n3_42799, m3_42800, Value(M7_42793), ring7_42797}, 2))}; invoke(t78746, NM(16), SITE(48958), t78747, uint32_t(1)); }); }); Value g_43047 = s2_43043;
for (Walk t78748((less(g_43047, Value(0.0), 1) ? listed({Value(0.0), Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t78748.next();) { Value i_43052 = t78748.now();
(void)({ Value t78749 = element(l_43046, i_43052); Value t78750 = listed({Value((18.0 / S44_42535)), Value(((S44_42535 - 6.0) / TT_42537))}); f5117(t78749, t78750, Value(0.0), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42582, len3_42541); });
}
}
}
} }
}
}
} }
}
}
Value flip4_42814 = Value(function(w5185, "flip4", 1, {}, 2));
for (Walk t78751(listed({Value(1.0), Value((-1.0))})); t78751.next();) { Value sx_43054 = t78751.now();
{
Value q2_43055 = (less(sx_43054, Value(0.0), 1) ? Value(function(w5186, "", 1, {}, 2)) : flip4_42814);
{ double i_43057 = 0.0;
for (; ({ double t78753 = i_43057; (t78753 < (num(n3_42799) - 1.0)); }); (i_43057 = (i_43057 + 1.0))) {
{ double j_43058 = 0.0;
for (; ({ double t78755 = j_43058; (t78755 < (num(m3_42800) - 1.0)); }); (j_43058 = (j_43058 + 1.0))) {
{
Value l_43059 = listed({listed({Value(i_43057), Value(j_43058)}), listed({Value(i_43057), Value((j_43058 + 1.0))}), listed({Value((i_43057 + 1.0)), Value((j_43058 + 1.0))}), listed({Value((i_43057 + 1.0)), Value(j_43058)})});
if (truthy(skin4_42810)) {
(void)({ Value t78758 = ({ const Value t78756 = l_43059; ({ const Value t78757[] = {Value(function(w5187, "", 1, {q2_43055, ring7_42797, nor_42801}, 2))}; invoke(t78756, NM(16), SITE(48959), t78757, uint32_t(1)); }); }); double t78759 = i_43057; f5162(t78758, sx_43054, t78759, j_43058, trim2_42528, E2_42526, kind3_42811, M7_42793, tub_42790, skin4_42810, own9_42536, zH_42564, bay4_42788, Hd_42562, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546); });
} else {
(void)({ Arr* t78760 = array(3); spread(t78760, ({ const Value t78761 = l_43059; ({ const Value t78762[] = {Value(function(w5188, "", 1, {q2_43055, ring7_42797}, 2))}; invoke(t78761, NM(16), SITE(48960), t78762, uint32_t(1)); }); })); spread(t78760, ({ const Value t78763 = l_43059; ({ const Value t78764[] = {Value(function(w5189, "", 1, {q2_43055, nor_42801}, 2))}; invoke(t78763, NM(16), SITE(48961), t78764, uint32_t(1)); }); })); t78760->push(sx_43054); const Value t78760r = call(face7_42807, undefined, t78760->a, uint32_t(t78760->n)); keep(t78760); t78760r; });
}
}
} }
} }
if (truthy(({ const Value t78765 = own9_42536; !truthy(t78765) ? t78765 : Hd_42562; }))) {
{
{ double i_43066 = 0.0;
for (; ({ double t78767 = i_43066; (t78767 < (num(n3_42799) - 1.0)); }); (i_43066 = (i_43066 + 1.0))) {
if (less(f5151(Value(i_43066), ring7_42797), Value(zH_42564), 1)) {
{ double j_43067 = (M7_42793 - 2.0);
for (; (j_43067 < (M7_42793 + 2.0)); (j_43067 = (j_43067 + 1.0))) {
{
Value l_43068 = ({ const Value t78769 = listed({listed({Value(i_43066), Value(j_43067)}), listed({Value(i_43066), Value((j_43067 + 1.0))}), listed({Value((i_43066 + 1.0)), Value((j_43067 + 1.0))}), listed({Value((i_43066 + 1.0)), Value(j_43067)})}); ({ const Value t78770[] = {Value(function(w5190, "", 1, {q2_43055, ring7_42797, nor_42801}, 2))}; invoke(t78769, NM(16), SITE(48962), t78770, uint32_t(1)); }); });
(void)f5155(l_43068, Value(0.0), sx_43054, undefined, E2_42526, trim2_42528, bay4_42788, Hd_42562, zH_42564, uH_42569, put7_42583, V5_42582, len3_42541, kS_42543, S44_42535, sideY_42544, TT_42537, tw_42545, kE_42547, th2_42546);
}
} }
}
} }
}
}
for (Walk t78771(listed({listed({Value(0.0), Value(0.0), Value((-1.0))}), listed({Value((num(n3_42799) - 1.0)), Value(1.0), Value(1.0)})})); t78771.next();) { const Value t78772 = listOf(t78771.now()); Value i_43072 = element(t78772, 0.0); Value r4_43073 = element(t78772, 1.0); Value dir_43074 = element(t78772, 2.0);
{ double j_43075 = 0.0;
for (; ({ double t78774 = j_43075; (t78774 < (num(m3_42800) - 1.0)); }); (j_43075 = (j_43075 + 1.0))) {
{
Value a2_43076 = ({ const Value t78775[] = {({ Value t78776 = element(ring7_42797, i_43072); element(t78776, j_43075); })}; call(q2_43055, undefined, t78775, uint32_t(1)); }); Value b_43077 = ({ const Value t78777[] = {({ Value t78778 = element(ring7_42797, i_43072); element(t78778, (j_43075 + 1.0)); })}; call(q2_43055, undefined, t78777, uint32_t(1)); }); Value e_43078 = listed({Value(0.0), element(b_43077, 1.0), element(a2_43076, 2.0)}); Value g_43079 = listed({Value(0.0), element(a2_43076, 1.0), element(a2_43076, 2.0)}); Value l_43081 = listed({a2_43076, b_43077, e_43078, a2_43076, e_43078, g_43079}); bool bent2_43082 = less(({ const Value t78779[] = {get(E2_42526, NM(142), SITE(48963)), Value((truthy(i_43072) ? 1.0 : 0.0))}; call(G.line6_4763, undefined, t78779, uint32_t(2)); }), Value(0.975), 0); Value na_43083 = ({ const Value t78780[] = {({ Value t78781 = element(nor_42801, i_43072); element(t78781, j_43075); })}; call(q2_43055, undefined, t78780, uint32_t(1)); }); Value nb_43084 = ({ const Value t78782[] = {({ Value t78783 = element(nor_42801, i_43072); element(t78783, (j_43075 + 1.0)); })}; call(q2_43055, undefined, t78782, uint32_t(1)); });
if (((num(sx_43054) * num(dir_43074)) > 0.0)) {
(void)({ const Value t78784 = l_43081; invoke(t78784, NM(59), SITE(48964), nullptr, uint32_t(0)); });
}
for (Walk t78785(l_43081); t78785.next();) { Value p_43086 = t78785.now();
(void)({ Value t78787 = f5191(p_43086, r4_43073, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); double t78788 = (truthy(r4_43073) ? 2.0 : 1.0); f5117(p_43086, t78787, Value(0.0), Value(t78788), ((bent2_43082 && equal(p_43086, a2_43076)) ? na_43083 : ((bent2_43082 && equal(p_43086, b_43077)) ? nb_43084 : ({ const Value t78786[] = {listed({Value((num(element(p_43086, 0.0)) * 0.004)), Value(0.0), dir_43074})}; call(G.norm2_4764, undefined, t78786, uint32_t(1)); }))), V5_42582, len3_42541); });
}
}
} }
}
{ double i_43087 = 0.0;
for (; ({ double t78790 = i_43087; (t78790 < (num(n3_42799) - 1.0)); }); (i_43087 = (i_43087 + 1.0))) {
{
Value a2_43088 = ({ const Value t78791[] = {element(element(ring7_42797, i_43087), 0.0)}; call(q2_43055, undefined, t78791, uint32_t(1)); }); Value b_43089 = ({ const Value t78792[] = {element(element(ring7_42797, (i_43087 + 1.0)), 0.0)}; call(q2_43055, undefined, t78792, uint32_t(1)); }); Value l_43090 = listed({a2_43088, b_43089, listed({Value(0.0), element(b_43089, 1.0), element(b_43089, 2.0)}), a2_43088, listed({Value(0.0), element(b_43089, 1.0), element(b_43089, 2.0)}), listed({Value(0.0), element(a2_43088, 1.0), element(a2_43088, 2.0)})});
if (less(sx_43054, Value(0.0), 0)) {
(void)({ const Value t78793 = l_43090; invoke(t78793, NM(59), SITE(48965), nullptr, uint32_t(0)); });
}
double wall6_43091 = (({ double t78797 = std::fabs(({ Value t78795 = element(b_43089, 1.0); (num(t78795) - num(element(a2_43088, 1.0))); })); (t78797 > (std::fabs(({ Value t78796 = element(b_43089, 2.0); (num(t78796) - num(element(a2_43088, 2.0))); })) * 0.8)); }) ? (({ double t78794 = i_43087; (t78794 < (num(n3_42799) / 2.0)); }) ? 1.0 : 2.0) : 0.0);
for (Walk t78798(l_43090); t78798.next();) { Value p_43092 = t78798.now();
if (truthy(wall6_43091)) {
(void)({ Value t78800 = ({ Value t78799 = ((wall6_43091 == 2.0) ? Value((-num(element(p_43092, 0.0)))) : element(p_43092, 0.0)); f5116(t78799, element(p_43092, 1.0), Value((wall6_43091 - 1.0)), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }); f5117(p_43092, t78800, Value(0.0), Value(wall6_43091), listed({Value(0.0), Value(0.0), Value(((wall6_43091 == 2.0) ? 1.0 : (-1.0)))}), V5_42582, len3_42541); });
} else {
(void)({ Value t78801 = listed({Value(0.0), Value(0.0)}); f5117(p_43092, t78801, Value(4.0), Value(0.0), listed({Value(0.0), Value((-1.0)), Value(0.0)}), V5_42582, len3_42541); });
}
}
}
} }
}
}
if (truthy(({ const Value t78802 = shut3_42784; !truthy(t78802) ? t78802 : get(E2_42526, NM(900), SITE(48966)); }))) {
{
double last4_43093 = num(({ const Value t78803 = global(NM(14), SITE(48967)); ({ Arr* t78804 = array(2); t78804->push(add(back0_42795, Value(38.0))); spread(t78804, ({ const Value t78805 = get(side8_42525, NM(236), SITE(48968)); ({ const Value t78806[] = {Value(function(w5192, "", 1, {}, 2))}; invoke(t78805, NM(16), SITE(48969), t78806, uint32_t(1)); }); })); const Value t78804r = invoke(t78803, NM(134), SITE(48970), t78804->a, uint32_t(t78804->n)); keep(t78804); t78804r; }); }));
{ double i_43095 = 0.0;
for (; (({ double t78808 = i_43095; (t78808 < (num(n3_42799) - 1.0)); }) && less(element(element(element(ring7_42797, i_43095), 0.0), 2.0), Value(last4_43093), 0)); (i_43095 = (i_43095 + 1.0))) {
{
const Value t78809 = listOf(listed({element(element(ring7_42797, i_43095), 0.0), element(element(ring7_42797, (i_43095 + 1.0)), 0.0)})); Value a2_43096 = element(t78809, 0.0); Value b_43097 = element(t78809, 1.0); double g_43098 = ({ Value t78810 = element(b_43097, 2.0); (num(t78810) - num(element(a2_43096, 2.0))); }); Value v_43099 = ({ const Value t78811[] = {listed({Value(0.0), Value((-g_43098)), Value((({ Value t78812 = element(b_43097, 1.0); (num(t78812) - num(element(a2_43096, 1.0))); }) - 0.2))})}; call(G.norm2_4764, undefined, t78811, uint32_t(1)); }); Value l_43100 = listed({listed({Value((-num(element(a2_43096, 0.0)))), element(a2_43096, 1.0), element(a2_43096, 2.0)}), a2_43096, b_43097, listed({Value((-num(element(b_43097, 0.0)))), element(b_43097, 1.0), element(b_43097, 2.0)})});
for (Walk t78813(listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)})); t78813.next();) { Value e_43101 = t78813.now();
(void)({ Value t78815 = element(l_43100, e_43101); f5117(t78815, ({ Value t78814 = element(element(l_43100, e_43101), 0.0); f5116(t78814, element(element(l_43100, e_43101), 1.0), Value(0.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }), Value(0.0), Value(1.0), v_43099, V5_42582, len3_42541); });
}
}
} }
}
}
(void)({ const Value t78816 = get(side8_42525, NM(236), SITE(48971)); ({ const Value t78817[] = {Value(function(w5193, "", 1, {len3_42541, E2_42526, wheelsF_42556, wheels2_42555, w_42539, skin4_42810, X__42809, big4_42529, feet4_42552, put7_42583, W9_42783, V5_42582, Value(kS_42543), Value(S44_42535), Value(sideY_42544), Value(TT_42537)}, 2))}; invoke(t78816, NM(21), SITE(48972), t78817, uint32_t(1)); }); });
if (truthy(get(E2_42526, NM(1956), SITE(48973)))) {
for (Walk t78818(get(get(E2_42526, NM(1956), SITE(48974)), NM(815), SITE(48975))); t78818.next();) { Value p_43134 = t78818.now();
for (Walk t78819((truthy(get(p_43134, NM(81), SITE(48976))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78819.next();) { Value m4_43135 = t78819.now();
{
double X_43136 = (num(({ const Value t78820 = get(p_43134, NM(81), SITE(48977)); truthy(t78820) ? t78820 : Value(0.0); })) * num(m4_43135)); const Value t78821 = listOf(get(p_43134, NM(4), SITE(48978))); Value w0_43137 = element(t78821, 0.0); Value w1_43138 = element(t78821, 1.0); Value l_43139 = get(p_43134, NM(49), SITE(48979)); Value tex3_43141 = Value(function(w5200, "tex3", 1, {Value(kS_42543), Value(S44_42535), Value(sideY_42544), Value(TT_42537)}, 2));
if (truthy(get(p_43134, NM(61), SITE(48980)))) {
{
Value rings4_43153 = ({ const Value t78822 = l_43139; ({ const Value t78823[] = {Value(function(w5201, "", 2, {l_43139, Value(X_43136), w0_43137, p_43134, w1_43138}, 2))}; invoke(t78822, NM(16), SITE(48981), t78823, uint32_t(1)); }); });
{ double i_43170 = 0.0;
for (; ({ double t78825 = i_43170; (t78825 < (num(lengthOf(rings4_43153, SITE(48982))) - 1.0)); }); (i_43170 = (i_43170 + 1.0))) {
{ double j_43171 = 0.0;
for (; ({ double t78827 = j_43171; (t78827 < (num(lengthOf(element(rings4_43153, i_43170), SITE(48983))) - 1.0)); }); (j_43171 = (j_43171 + 1.0))) {
(void)f5202(listed({({ Value t78828 = element(rings4_43153, i_43170); element(t78828, j_43171); }), ({ Value t78829 = element(rings4_43153, (i_43170 + 1.0)); element(t78829, j_43171); }), ({ Value t78830 = element(rings4_43153, (i_43170 + 1.0)); element(t78830, (j_43171 + 1.0)); }), ({ Value t78831 = element(rings4_43153, i_43170); element(t78831, (j_43171 + 1.0)); })}), put7_42583, V5_42582, len3_42541);
} }
} }
Value e0_43155 = element(rings4_43153, 0.0); Value n0_43156 = listed({Value(0.0), Value(0.2), Value((-1.0))});
{ double j_43172 = 0.0;
for (; ({ double t78833 = j_43172; (t78833 < (num(lengthOf(e0_43155, SITE(48984))) - 1.0)); }); (j_43172 = (j_43172 + 1.0))) {
for (Walk t78834(listed({listed({Value(X_43136), get(p_43134, NM(8), SITE(48985)), element(element(l_43139, 0.0), 0.0)}), element(element(e0_43155, j_43172), 0.0), element(element(e0_43155, (j_43172 + 1.0)), 0.0)})); t78834.next();) { Value v_43173 = t78834.now();
(void)f5117(v_43173, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n0_43156, V5_42582, len3_42541);
}
} }
Value e1_43157 = ({ const Value t78835 = rings4_43153; ({ const Value t78836[] = {Value((-1.0))}; invoke(t78835, NM(81), SITE(48986), t78836, uint32_t(1)); }); });
{ double j_43174 = 0.0;
for (; ({ double t78838 = j_43174; (t78838 < (num(lengthOf(e1_43157, SITE(48987))) - 1.0)); }); (j_43174 = (j_43174 + 1.0))) {
for (Walk t78839(listed({element(element(e1_43157, (j_43174 + 1.0)), 0.0), element(element(e1_43157, j_43174), 0.0), listed({Value(X_43136), get(p_43134, NM(8), SITE(48988)), element(({ const Value t78840 = l_43139; ({ const Value t78841[] = {Value((-1.0))}; invoke(t78840, NM(81), SITE(48989), t78841, uint32_t(1)); }); }), 0.0)})})); t78839.next();) { Value v_43175 = t78839.now();
(void)({ Value t78843 = ({ double t78842 = (-num(element(v_43175, 0.0))); f5116(Value(t78842), element(v_43175, 1.0), Value(1.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }); f5117(v_43175, t78843, Value(0.0), Value(2.0), listed({Value(0.0), Value(0.0), Value(1.0)}), V5_42582, len3_42541); });
}
} }
continue;
}
}
{ double i_43176 = 0.0;
for (; ({ double t78845 = i_43176; (t78845 < (num(lengthOf(l_43139, SITE(48990))) - 1.0)); }); (i_43176 = (i_43176 + 1.0))) {
{
const Value t78846 = listOf(element(l_43139, i_43176)); Value a3_43177 = element(t78846, 0.0); Value ta2_43178 = element(t78846, 1.0); const Value t78847 = listOf(element(l_43139, (i_43176 + 1.0))); Value b2_43179 = element(t78847, 0.0); Value tb2_43180 = element(t78847, 1.0); Value slope2_43181 = ({ const Value t78848[] = {listed({Value(0.0), Value((num(b2_43179) - num(a3_43177))), Value((equal(a3_43177, b2_43179) ? 0.0 : (num(ta2_43178) - num(tb2_43180))))})}; call(G.norm2_4764, undefined, t78848, uint32_t(1)); });
for (Walk t78849(listed({Value(1.0), Value((-1.0))})); t78849.next();) { Value s2_43182 = t78849.now();
(void)({ Value t78851 = listed({listed({Value((X_43136 + (num(s2_43182) * num(w0_43137)))), get(p_43134, NM(8), SITE(48991)), a3_43177}), listed({Value((X_43136 + (num(s2_43182) * num(w0_43137)))), get(p_43134, NM(8), SITE(48992)), b2_43179}), listed({Value((X_43136 + (num(s2_43182) * num(w1_43138)))), tb2_43180, b2_43179}), listed({Value((X_43136 + (num(s2_43182) * num(w1_43138)))), ta2_43178, a3_43177})}); f5199(t78851, tex3_43141, 0.0, 0.0, ({ const Value t78850[] = {listed({s2_43182, Value(0.25), Value(0.0)})}; call(G.norm2_4764, undefined, t78850, uint32_t(1)); }), put7_42583, V5_42582, len3_42541); });
}
(void)({ Value t78852 = listed({listed({Value((X_43136 - num(w1_43138))), ta2_43178, a3_43177}), listed({add(Value(X_43136), w1_43138), ta2_43178, a3_43177}), listed({add(Value(X_43136), w1_43138), tb2_43180, b2_43179}), listed({Value((X_43136 - num(w1_43138))), tb2_43180, b2_43179})}); Value t78853 = Value(function(w5203, "", 1, {p_43134, Value(X_43136), w1_43138, Value(kS_42543), Value(S44_42535), Value(sideY_42544), Value(TT_42537)}, 2)); f5199(t78852, t78853, (truthy(get(p_43134, NM(145), SITE(48993))) ? 0.0 : 1.0), 0.0, slope2_43181, put7_42583, V5_42582, len3_42541); });
}
} }
const Value t78854 = listOf(element(l_43139, 0.0)); Value a2_43142 = element(t78854, 0.0); Value ta_43143 = element(t78854, 1.0); const Value t78857 = listOf(({ const Value t78855 = l_43139; ({ const Value t78856[] = {Value((-1.0))}; invoke(t78855, NM(81), SITE(48994), t78856, uint32_t(1)); }); })); Value b_43144 = element(t78857, 0.0); Value tb_43145 = element(t78857, 1.0);
(void)({ Value t78858 = listed({listed({Value((X_43136 - num(w0_43137))), get(p_43134, NM(8), SITE(48995)), a2_43142}), listed({add(Value(X_43136), w0_43137), get(p_43134, NM(8), SITE(48996)), a2_43142}), listed({add(Value(X_43136), w1_43138), ta_43143, a2_43142}), listed({Value((X_43136 - num(w1_43138))), ta_43143, a2_43142})}); Value t78859 = Value(function(w5204, "", 1, {p_43134, a2_43142, Value(kS_42543), Value(S44_42535), Value(sideY_42544), Value(TT_42537)}, 2)); double t78860 = (truthy(get(p_43134, NM(145), SITE(48997))) ? 0.0 : 1.0); f5199(t78858, t78859, t78860, 0.0, listed({Value(0.0), Value(0.0), Value((-1.0))}), put7_42583, V5_42582, len3_42541); });
(void)({ Value t78861 = listed({listed({Value((X_43136 - num(w0_43137))), get(p_43134, NM(8), SITE(48998)), b_43144}), listed({add(Value(X_43136), w0_43137), get(p_43134, NM(8), SITE(48999)), b_43144}), listed({add(Value(X_43136), w1_43138), tb_43145, b_43144}), listed({Value((X_43136 - num(w1_43138))), tb_43145, b_43144})}); Value t78862 = Value(function(w5205, "", 1, {Value(tw_42545), Value(kE_42547), Value(S44_42535), Value(sideY_42544), Value(th2_42546), Value(TT_42537)}, 2)); f5199(t78861, t78862, 0.0, 2.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42583, V5_42582, len3_42541); });
}
}
}
}
if (truthy(({ const Value t78863 = Hd_42562; !truthy(t78863) ? t78863 : Value(!truthy(own9_42536)); }))) {
for (Walk t78864(({ const Value t78865 = get(get(E2_42526, NM(164), SITE(49000)), NM(1959), SITE(49001)); truthy(t78865) ? t78865 : Value(array()); })); t78864.next();) { Value g_43186 = t78864.now();
for (Walk t78866((truthy(get(g_43186, NM(81), SITE(49002))) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t78866.next();) { Value m4_43187 = t78866.now();
{
double X_43188 = (num(({ const Value t78867 = get(g_43186, NM(81), SITE(49003)); truthy(t78867) ? t78867 : Value(0.0); })) * num(m4_43187)); Value l_43189 = ({ const Value t78868 = get(g_43186, NM(49), SITE(49004)); ({ const Value t78869[] = {Value(function(w5206, "", 1, {Value(zH_42564), Ol_42549, len3_42541}, 2))}; invoke(t78868, NM(16), SITE(49005), t78869, uint32_t(1)); }); }); const Value t78870 = listOf(get(g_43186, NM(4), SITE(49006))); Value w0_43191 = element(t78870, 0.0); Value w1_43192 = element(t78870, 1.0);
{ double i_43199 = 0.0;
for (; ({ double t78872 = i_43199; (t78872 < (num(lengthOf(l_43189, SITE(49007))) - 1.0)); }); (i_43199 = (i_43199 + 1.0))) {
{
const Value t78873 = listOf(element(l_43189, i_43199)); Value a2_43200 = element(t78873, 0.0); Value ta_43201 = element(t78873, 1.0); Value fa_43202 = element(t78873, 2.0); const Value t78874 = listOf(element(l_43189, (i_43199 + 1.0))); Value b_43203 = element(t78874, 0.0); Value tb_43204 = element(t78874, 1.0); Value fb2_43205 = element(t78874, 2.0);
for (Walk t78875(listed({Value(1.0), Value((-1.0))})); t78875.next();) { Value s2_43206 = t78875.now();
(void)({ Value t78877 = listed({listed({Value((X_43188 + (num(s2_43206) * num(w0_43191)))), fa_43202, a2_43200}), listed({Value((X_43188 + (num(s2_43206) * num(w0_43191)))), fb2_43205, b_43203}), listed({Value((X_43188 + (num(s2_43206) * num(w1_43192)))), tb_43204, b_43203}), listed({Value((X_43188 + (num(s2_43206) * num(w1_43192)))), ta_43201, a2_43200})}); f5207(t78877, 1.0, ({ const Value t78876[] = {listed({s2_43206, Value(0.7), Value(0.0)})}; call(G.norm2_4764, undefined, t78876, uint32_t(1)); }), put7_42583, V5_42582, len3_42541); });
}
(void)({ Value t78879 = listed({listed({Value((X_43188 - num(w1_43192))), ta_43201, a2_43200}), listed({add(Value(X_43188), w1_43192), ta_43201, a2_43200}), listed({add(Value(X_43188), w1_43192), tb_43204, b_43203}), listed({Value((X_43188 - num(w1_43192))), tb_43204, b_43203})}); f5207(t78879, 1.0, ({ const Value t78878[] = {listed({Value(0.0), Value((num(b_43203) - num(a2_43200))), Value((num(ta_43201) - num(tb_43204)))})}; call(G.norm2_4764, undefined, t78878, uint32_t(1)); }), put7_42583, V5_42582, len3_42541); });
}
} }
for (Walk t78880(listed({listed({element(l_43189, 0.0), Value((-1.0))}), listed({({ const Value t78882 = l_43189; ({ const Value t78883[] = {Value((-1.0))}; invoke(t78882, NM(81), SITE(49008), t78883, uint32_t(1)); }); }), Value(1.0)})})); t78880.next();) { const Value t78881 = listOf(t78880.now()); Value e_43207 = element(t78881, 0.0); Value n4_43208 = element(t78881, 1.0);
{
const Value t78884 = listOf(e_43207); Value z_43209 = element(t78884, 0.0); Value t_43210 = element(t78884, 1.0); Value f3_43211 = element(t78884, 2.0);
(void)({ Value t78885 = listed({listed({Value((X_43188 - num(w0_43191))), f3_43211, z_43209}), listed({add(Value(X_43188), w0_43191), f3_43211, z_43209}), listed({add(Value(X_43188), w1_43192), t_43210, z_43209}), listed({Value((X_43188 - num(w1_43192))), t_43210, z_43209})}); f5207(t78885, 1.0, listed({Value(0.0), Value(0.2), n4_43208}), put7_42583, V5_42582, len3_42541); });
if (truthy(({ const bool t78886 = less(n4_43208, Value(0.0), 1); !t78886 ? Value(t78886) : get(g_43186, NM(1038), SITE(49009)); }))) {
(void)({ Value t78887 = listed({listed({Value((X_43188 - (num(w0_43191) * 0.9))), add(f3_43211, Value(2.5)), add(z_43209, Value(0.4))}), listed({Value((X_43188 + (num(w0_43191) * 0.9))), add(f3_43211, Value(2.5)), add(z_43209, Value(0.4))}), listed({Value((X_43188 + (num(w1_43192) * 0.9))), Value((num(t_43210) - 1.4)), add(z_43209, Value(0.4))}), listed({Value((X_43188 - (num(w1_43192) * 0.9))), Value((num(t_43210) - 1.4)), add(z_43209, Value(0.4))})}); f5207(t78887, 4.0, listed({Value(0.0), Value(0.0), Value(1.0)}), put7_42583, V5_42582, len3_42541); });
}
}
}
}
}
}
}
for (Walk t78888(({ const Value t78890 = get(E2_42526, NM(1954), SITE(49010)); truthy(t78890) ? t78890 : Value(array()); })); t78888.next();) { const Value t78889 = listOf(t78888.now()); Value z_43212 = element(t78889, 0.0); Value x02_43213 = element(t78889, 1.0); Value x12_43214 = element(t78889, 2.0); Value y02_43215 = element(t78889, 3.0); Value y12_43216 = element(t78889, 4.0);
for (Walk t78891(listed({Value(1.0), Value((-1.0))})); t78891.next();) { Value s2_43217 = t78891.now();
{
Value q2_43218 = listed({listed({Value((num(s2_43217) * num(x02_43213))), y02_43215, z_43212}), listed({Value((num(s2_43217) * num(x12_43214))), y02_43215, z_43212}), listed({Value((num(s2_43217) * num(x12_43214))), y12_43216, z_43212}), listed({Value((num(s2_43217) * num(x02_43213))), y12_43216, z_43212})});
for (Walk t78892(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78892.next();) { Value i_43219 = t78892.now();
(void)({ Value t78894 = element(q2_43218, i_43219); Value t78895 = ({ Value t78893 = element(element(q2_43218, i_43219), 0.0); f5116(t78893, element(element(q2_43218, i_43219), 1.0), Value(0.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }); f5117(t78894, t78895, Value(0.25), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42582, len3_42541); });
}
}
}
}
if (truthy(get(E2_42526, NM(681), SITE(49011)))) {
{
Value G23_43220 = get(E2_42526, NM(681), SITE(49012)); Value a2_43221 = ({ const Value t78896 = get(side8_42525, NM(236), SITE(49013)); ({ const Value t78897[] = {Value(function(w5208, "", 2, {}, 2))}; invoke(t78896, NM(132), SITE(49014), t78897, uint32_t(1)); }); }); double N8_43222 = 12.0;
for (Walk t78898(listed({Value(1.0), Value((-1.0))})); t78898.next();) { Value s2_43230 = t78898.now();
{ double e_43231 = 0.0;
for (; (e_43231 < N8_43222); (e_43231 = (e_43231 + 1.0))) {
for (Walk t78900(listed({listed({get(G23_43220, NM(61), SITE(49015)), get(G23_43220, NM(61), SITE(49016)), element(get(G23_43220, NM(7), SITE(49017)), 0.0), element(get(G23_43220, NM(7), SITE(49018)), 1.0), Value(1.0), null}), listed({Value((num(get(G23_43220, NM(61), SITE(49019))) - 7.0)), Value((num(get(G23_43220, NM(61), SITE(49020))) - 7.0)), element(get(G23_43220, NM(7), SITE(49021)), 0.0), element(get(G23_43220, NM(7), SITE(49022)), 1.0), Value(4.0), null}), listed({get(G23_43220, NM(61), SITE(49023)), Value((num(get(G23_43220, NM(61), SITE(49024))) - 7.0)), element(get(G23_43220, NM(7), SITE(49025)), 1.0), element(get(G23_43220, NM(7), SITE(49026)), 1.0), Value(1.0), listed({s2_43230, Value(0.25), Value(0.0)})})})); t78900.next();) { const Value t78901 = listOf(t78900.now()); Value r0_43232 = element(t78901, 0.0); Value r12_43233 = element(t78901, 1.0); Value x02_43234 = element(t78901, 2.0); Value x12_43235 = element(t78901, 3.0); Value k_43236 = element(t78901, 4.0); Value n4_43237 = element(t78901, 5.0);
{
Value q2_43238 = listed({({ double t78902 = e_43231; f5209(t78902, r0_43232, (num(s2_43230) * num(x02_43234)), G23_43220, N8_43222, a2_43221); }), ({ double t78903 = (e_43231 + 1.0); f5209(t78903, r0_43232, (num(s2_43230) * num(x02_43234)), G23_43220, N8_43222, a2_43221); }), ({ double t78904 = (e_43231 + 1.0); f5209(t78904, r12_43233, (num(s2_43230) * num(x12_43235)), G23_43220, N8_43222, a2_43221); }), ({ double t78905 = e_43231; f5209(t78905, r12_43233, (num(s2_43230) * num(x12_43235)), G23_43220, N8_43222, a2_43221); })});
for (Walk t78906(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78906.next();) { Value i_43239 = t78906.now();
(void)({ Value t78908 = element(element(q2_43238, i_43239), 0.0); Value t78909 = listed({Value(0.0), Value(0.0)}); f5117(t78908, t78909, k_43236, Value(0.0), ({ const Value t78907 = n4_43237; truthy(t78907) ? t78907 : element(element(q2_43238, i_43239), 1.0); }), V5_42582, len3_42541); });
}
}
}
} }
}
}
}

if (hang3_42550) {
for (Walk t78910(listed({listed({Value(0.0), note2_42553, wheels2_42555, Value(2.0)}), listed({Value(1.0), notef_42554, wheelsF_42556, Value((num(len3_42541) - 2.0))})})); t78910.next();) { const Value t78911 = listOf(t78910.now()); Value r4_43248 = element(t78911, 0.0); Value l_43249 = element(t78911, 1.0); Value ws_43250 = element(t78911, 2.0); Value z_43251 = element(t78911, 3.0);
{
Value y12_43252 = add(element(element(get(E2_42526, NM(141), SITE(49027)), 0.0), 1.0), Value(1.0)); double in__43253 = num(({ const Value t78912 = global(NM(14), SITE(49028)); ({ Arr* t78913 = array(2); t78913->push(Value((num(w_42539) / 2.0))); spread(t78913, ({ const Value t78914 = ws_43250; ({ const Value t78915[] = {Value(function(w5211, "", 1, {}, 2))}; invoke(t78914, NM(16), SITE(49029), t78915, uint32_t(1)); }); })); const Value t78913r = invoke(t78912, NM(134), SITE(49030), t78913->a, uint32_t(t78913->n)); keep(t78913); t78913r; }); })); double top3_43254 = num(({ const Value t78916 = global(NM(14), SITE(49031)); ({ Arr* t78917 = array(2); t78917->push(Value(0.0)); spread(t78917, ({ const Value t78918 = ws_43250; ({ const Value t78919[] = {Value(function(w5212, "", 1, {}, 2))}; invoke(t78918, NM(16), SITE(49032), t78919, uint32_t(1)); }); })); const Value t78917r = invoke(t78916, NM(130), SITE(49033), t78917->a, uint32_t(t78917->n)); keep(t78917); t78917r; }); }));
(void)f5210(z_43251, (-in__43253), in__43253, Jmax(24.0, (num(y12_43252) * (truthy(r4_43248) ? 0.62 : 0.45))), y12_43252, r4_43248, put7_42583, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537, V5_42582, len3_42541);
if ((top3_43254 < (num(y12_43252) - 8.0))) {
for (Walk t78920(listed({Value(1.0), Value((-1.0))})); t78920.next();) { Value s2_43257 = t78920.now();
(void)({ double t78921 = (num(s2_43257) * in__43253); f5210(z_43251, t78921, ((num(s2_43257) * num(w_42539)) / 2.0), top3_43254, y12_43252, r4_43248, put7_42583, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537, V5_42582, len3_42541); });
}
} else {
for (Walk t78922(l_43249); t78922.next();) { Value q2_43258 = t78922.now();
{
const Value t78923 = listOf(get(q2_43258, NM(488), SITE(49034))); Value a2_43259 = element(t78923, 0.0); Value b_43260 = element(t78923, 1.0); Value d_43261 = element(t78923, 2.0); Value e_43262 = element(t78923, 3.0);
if ((less(b_43260, y12_43252, 0) && less(d_43261, Value(in__43253), 1))) {
for (Walk t78924(listed({Value(1.0), Value((-1.0))})); t78924.next();) { Value s2_43263 = t78924.now();
(void)({ double t78925 = (num(s2_43263) * Jmax(in__43253, (num(a2_43259) - 3.0))); double t78926 = (num(s2_43263) * num(add(d_43261, Value(3.0)))); double t78927 = (num(b_43260) - 3.0); f5210(z_43251, t78925, t78926, t78927, Value(Jmin(num(y12_43252), num(add(e_43262, Value(3.0))))), r4_43248, put7_42583, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537, V5_42582, len3_42541); });
}
}
}
}
}
}
}
}
if (truthy(({ const Value t78928 = get(E2_42526, NM(145), SITE(49035)); !truthy(t78928) ? t78928 : Value(!truthy(tub_42790)); }))) {
{
double y02_43264 = (num(roof6_42787) - 1.5); double Y1_43265 = (h4_42540 * 1.02); double N8_43266 = std::ceil(((Y1_43265 - y02_43264) * kS_42543)); Value d_43267 = get(({ const Value t78929 = c2_42548; ({ const Value t78930[] = {Value(0.0), Value(0.0), Value(S44_42535), Value(std::ceil(sideY_42544))}; invoke(t78929, NM(242), SITE(49036), t78930, uint32_t(4)); }); }), NM(235), SITE(49037)); Value top3_43268 = Value(array());
double z0_43270 = 1000000000.0; double z1_43271 = (-1.0);
double dz_43272 = 4.0;
(void)({ N8_43266; undefined; });
{ double z_43275 = 0.0;
for (; less(Value(z_43275), len3_42541, 2); (void)(z_43275 = (z_43275 + dz_43272))) {
{
double t_43276 = 0.0;
{ double y_43277 = Jmin(Y1_43265, ((sideY_42544 - 6.0) / kS_42543));
for (; ({ double t78933 = y_43277; less(Value(t78933), add(roof6_42787, Value(5.0)), 1); }); (void)(y_43277 = (y_43277 - 1.5))) {
if (({ double t78934 = z_43275; f5213(t78934, y_43277, d_43267, sideY_42544, kS_42543, S44_42535); })) {
{
(void)(t_43276 = y_43277);
break;
}
}
} }
(void)({ const Value t78935 = top3_43268; ({ const Value t78936[] = {Value(t_43276)}; invoke(t78935, NM(2), SITE(49038), t78936, uint32_t(1)); }); });
if (truthy(t_43276)) {
{
(void)(z0_43270 = ({ double t78937 = z0_43270; Jmin(t78937, z_43275); }));
(void)(z1_43271 = ({ double t78938 = z1_43271; Jmax(t78938, z_43275); }));
}
}
}
} }
if ((z1_43271 >= 0.0)) {
{
Value e_43278 = get(({ const Value t78939 = c2_42548; ({ const Value t78940[] = {Value(0.0), Value(std::floor(sideY_42544)), Value(std::floor(tw_42545)), Value(std::floor(th2_42546))}; invoke(t78939, NM(242), SITE(49039), t78940, uint32_t(4)); }); }), NM(235), SITE(49040)); double W_2_43279 = std::floor(tw_42545);
double X_43280 = 0.0;
{ Value y_43287 = add(roof6_42787, Value(8.0));
for (; less(y_43287, Value(Y1_43265), 0); (void)(y_43287 = add(y_43287, Value(3.0)))) {
{
double py3_43288 = Jround(((th2_42546 - 2.0) - (num(y_43287) * kE_42547)));
if ((py3_43288 < 0.0)) {
break;
}
{ double x_43289 = std::floor((num(w_42539) * 0.54));
for (; ({ double t78943 = x_43289; (t78943 > X_43280); }); (x_43289 = (x_43289 - 1.0))) {
{
double px3_43290 = Jround(((tw_42545 / 2.0) + (x_43289 * kE_42547)));
if (((px3_43290 < W_2_43279) && less(element(e_43278, ((((py3_43288 * W_2_43279) + px3_43290) * 4.0) + 3.0)), Value(120.0), 1))) {
{
(void)(X_43280 = x_43289);
break;
}
}
}
} }
}
} }
(void)(X_43280 = ({ double t78945 = ({ const double t78944 = X_43280; truthy(t78944) ? t78944 : (num(w_42539) * 0.3); }); Jmin(t78945, (num(w_42539) * 0.5)); }));
double H7_43281 = num(({ const Value t78946 = global(NM(14), SITE(49041)); ({ Arr* t78947 = array(1); spread(t78947, top3_43268); const Value t78947r = invoke(t78946, NM(130), SITE(49042), t78947->a, uint32_t(t78947->n)); keep(t78947); t78947r; }); }));
Box* run9_43282 = box(Value(0.0)); Box* best2_43283 = box(Value(0.0)); Box* end2_43284 = box(Value(0.0));
(void)({ const Value t78948 = top3_43268; ({ const Value t78949[] = {Value(function(w5214, "", 2, {roof6_42787, Value(H7_43281), Value(reinterpret_cast<uint64_t>(run9_43282), 0), top3_43268, Value(dz_43272), Value(reinterpret_cast<uint64_t>(best2_43283), 0), Value(reinterpret_cast<uint64_t>(end2_43284), 0)}, 2))}; invoke(t78948, NM(21), SITE(49043), t78949, uint32_t(1)); }); });
bool covered2_43285 = less(best2_43283->v, Value(70.0), 1); double wide4_43286 = (num(w_42539) * 0.54);
(void)f5210(Value((z0_43270 + 1.0)), (-wide4_43286), wide4_43286, y02_43264, Value(Y1_43265), Value(0.0), put7_42583, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537, V5_42582, len3_42541);
if (truthy(get(E2_42526, NM(1960), SITE(49044)))) {
for (Walk t78950(get(get(E2_42526, NM(1960), SITE(49045)), NM(1077), SITE(49046))); t78950.next();) { const Value t78951 = listOf(t78950.now()); Value a2_43293 = element(t78951, 0.0); Value b_43294 = element(t78951, 1.0); Value z_43295 = element(t78951, 2.0); Value zt_43296 = element(t78951, 3.0); Value t78952 = element(t78951, 4.0); if (t78952.undef()) t78952 = a2_43293; Value A3_43297 = t78952; Value t78953 = element(t78951, 5.0); if (t78953.undef()) t78953 = b_43294; Value B14_43298 = t78953;
{
Value q2_43299 = listed({listed({Value((-wide4_43286)), a2_43293, z_43295, A3_43297}), listed({Value(wide4_43286), a2_43293, z_43295, A3_43297}), listed({Value(wide4_43286), b_43294, zt_43296, B14_43298}), listed({Value((-wide4_43286)), b_43294, zt_43296, B14_43298})});
for (Walk t78954(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78954.next();) { Value i_43300 = t78954.now();
(void)({ Value t78957 = listed({element(element(q2_43299, i_43300), 0.0), element(element(q2_43299, i_43300), 3.0), element(element(q2_43299, i_43300), 2.0)}); Value t78958 = ({ double t78955 = (-num(element(element(q2_43299, i_43300), 0.0))); f5116(Value(t78955), element(element(q2_43299, i_43300), 1.0), Value(1.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }); f5117(t78957, t78958, Value(0.25), Value(2.0), ({ const Value t78956[] = {listed({Value(0.0), Value((num(z_43295) - num(zt_43296))), Value((num(B14_43298) - num(A3_43297)))})}; call(G.norm2_4764, undefined, t78956, uint32_t(1)); }), V5_42582, len3_42541); });
}
}
}
} else {
(void)f5210(Value((z1_43271 - 1.0)), (-wide4_43286), wide4_43286, y02_43264, Value(Y1_43265), Value(1.0), put7_42583, tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537, V5_42582, len3_42541);
}
if (truthy(({ Value t78960; t78960 = ({ const Value t78961 = get(E2_42526, NM(1960), SITE(49047)); if (t78961.none()) goto L78959; get(t78961, NM(160), SITE(49048)); }); L78959: t78960; }))) {
{
const Value t78962 = listOf(get(get(E2_42526, NM(1960), SITE(49049)), NM(160), SITE(49050))); Value a2_43301 = element(t78962, 0.0); Value b_43302 = element(t78962, 1.0); Value x_43303 = element(t78962, 2.0);
{ double i_43304 = std::ceil((num(a2_43301) / dz_43272));
for (; less(Value((i_43304 * dz_43272)), b_43302, 0); (i_43304 = (i_43304 + 1.0))) {
{
Value s2_43305 = element(top3_43268, i_43304); Value t_43306 = element(top3_43268, (i_43304 + 1.0)); Value n4_43307 = ({ const Value t78964[] = {listed({Value(0.0), Value(dz_43272), Value((num(s2_43305) - num(t_43306)))})}; call(G.norm2_4764, undefined, t78964, uint32_t(1)); }); Value l_43308 = listed({listed({Value((-num(x_43303))), s2_43305, Value((i_43304 * dz_43272))}), listed({x_43303, s2_43305, Value((i_43304 * dz_43272))}), listed({x_43303, t_43306, Value(((i_43304 * dz_43272) + dz_43272))}), listed({Value((-num(x_43303))), s2_43305, Value((i_43304 * dz_43272))}), listed({x_43303, t_43306, Value(((i_43304 * dz_43272) + dz_43272))}), listed({Value((-num(x_43303))), t_43306, Value(((i_43304 * dz_43272) + dz_43272))})});
if (truthy(({ const Value t78965 = s2_43305; !truthy(t78965) ? t78965 : t_43306; }))) {
for (Walk t78966(l_43308); t78966.next();) { Value p_43309 = t78966.now();
(void)f5117(p_43309, listed({Value(0.0), Value(0.0)}), Value(1.0), Value(0.0), n4_43307, V5_42582, len3_42541);
}
}
}
} }
}
}
if (truthy(({ Value t78968; t78968 = ({ const Value t78969 = get(E2_42526, NM(1960), SITE(49051)); if (t78969.none()) goto L78967; get(t78969, NM(568), SITE(49052)); }); L78967: t78968; }))) {
{
const Value t78970 = listOf(get(get(E2_42526, NM(1960), SITE(49053)), NM(568), SITE(49054))); Value z_43310 = element(t78970, 0.0); Value x_43311 = element(t78970, 1.0); Value a2_43312 = element(t78970, 2.0); Value b_43313 = element(t78970, 3.0); Value q2_43314 = listed({listed({Value((-num(x_43311))), a2_43312, z_43310}), listed({x_43311, a2_43312, z_43310}), listed({x_43311, b_43313, z_43310}), listed({Value((-num(x_43311))), b_43313, z_43310})});
for (Walk t78971(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78971.next();) { Value i_43315 = t78971.now();
(void)({ Value t78972 = element(q2_43314, i_43315); Value t78973 = listed({Value(0.0), Value(0.0)}); f5117(t78972, t78973, Value(4.0), Value(0.0), listed({Value(0.0), Value(0.0), Value((-1.0))}), V5_42582, len3_42541); });
}
}
}
for (Walk t78974((covered2_43285 ? listed({Value(1.0), Value((-1.0))}) : listed({Value(0.0)}))); t78974.next();) { Value s2_43316 = t78974.now();
{
double x_43317 = (num(s2_43316) * (X_43280 - 2.0)); Value q2_43318 = listed({listed({Value(x_43317), Value(y02_43264), Value(0.0)}), listed({Value(x_43317), Value(y02_43264), len3_42541}), listed({Value(x_43317), Value(Y1_43265), len3_42541}), listed({Value(x_43317), Value(Y1_43265), Value(0.0)})});
for (Walk t78975(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t78975.next();) { Value i_43319 = t78975.now();
(void)({ Value t78978 = element(q2_43318, i_43319); Value t78979 = ({ Value t78976 = element(element(q2_43318, i_43319), 2.0); f5115(t78976, element(element(q2_43318, i_43319), 1.0), kS_42543, S44_42535, sideY_42544, TT_42537); }); f5117(t78978, t78979, Value(0.25), Value(0.0), listed({({ const Value t78977 = s2_43316; truthy(t78977) ? t78977 : Value(1.0); }), Value(0.0), Value(0.0)}), V5_42582, len3_42541); });
}
}
}
if (covered2_43285) {
{ double i_43320 = (({ Value t78981 = end2_43284->v; (num(t78981) - (num(best2_43283->v) / dz_43272)); }) + 1.0);
for (; ({ double t78982 = i_43320; less(Value(t78982), end2_43284->v, 0); }); (i_43320 = (i_43320 + 1.0))) {
{
Value a2_43321 = element(top3_43268, i_43320); Value b_43322 = element(top3_43268, (i_43320 + 1.0)); Value l_43323 = listed({listed({Value((-X_43280)), a2_43321, Value((i_43320 * dz_43272))}), listed({Value(X_43280), a2_43321, Value((i_43320 * dz_43272))}), listed({Value(X_43280), b_43322, Value(((i_43320 * dz_43272) + dz_43272))}), listed({Value((-X_43280)), a2_43321, Value((i_43320 * dz_43272))}), listed({Value(X_43280), b_43322, Value(((i_43320 * dz_43272) + dz_43272))}), listed({Value((-X_43280)), b_43322, Value(((i_43320 * dz_43272) + dz_43272))})});
for (Walk t78983(l_43323); t78983.next();) { Value p_43324 = t78983.now();
(void)({ Value t78985 = ({ Value t78984 = element(p_43324, 2.0); f5115(t78984, Value((num(element(p_43324, 1.0)) - 2.5)), kS_42543, S44_42535, sideY_42544, TT_42537); }); f5117(p_43324, t78985, Value(0.25), Value(0.0), listed({Value(0.0), Value(1.0), Value(0.0)}), V5_42582, len3_42541); });
}
}
} }
}
}
}
}
}
Value shine5_42816 = listed({Value((18.0 / S44_42535)), Value(((S44_42535 - 6.0) / TT_42537))}); Value rod4_42817 = listed({Value((32.0 / S44_42535)), Value(((S44_42535 - 6.0) / TT_42537))}); Value out__42818 = Value(function(w5215, "out_", 4, {}, 2)); Value back6_42820 = Value(function(w5219, "back6", 1, {Value(tw_42545), Value(kE_42547), Value(S44_42535), Value(sideY_42544), Value(th2_42546), Value(TT_42537)}, 2));
for (Walk t78986(({ const Value t78987 = get(E2_42526, NM(1098), SITE(49055)); truthy(t78987) ? t78987 : Value(array()); })); t78986.next();) { Value g_43342 = t78986.now();
for (Walk t78988((truthy(get(g_43342, NM(764), SITE(49056))) ? listed({Value(1.0)}) : listed({Value(1.0), Value((-1.0))}))); t78988.next();) { Value s2_43343 = t78988.now();
{
Value k_43344 = ({ const Value t78989 = get(g_43342, NM(152), SITE(49057)); !t78989.none() ? t78989 : Value(1.0); }); Value R6_43345 = ({ const Value t78990 = get(g_43342, NM(81), SITE(49058)); ({ const Value t78991[] = {Value(function(w5220, "", 1, {s2_43343}, 2))}; invoke(t78990, NM(16), SITE(49059), t78991, uint32_t(1)); }); });
{ double i_43351 = 0.0;
for (; ({ double t78993 = i_43351; (t78993 < (num(lengthOf(R6_43345, SITE(49060))) - 1.0)); }); (i_43351 = (i_43351 + 1.0))) {
for (Walk t78994(listed({listed({Value(0.0), Value(1.0), listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(1.0), Value(2.0), listed({s2_43343, Value(0.0), Value(0.0)})}), listed({Value(2.0), Value(3.0), listed({Value(0.0), Value(0.0), Value(1.0)})}), listed({Value(3.0), Value(0.0), listed({Value((-num(s2_43343))), Value(0.0), Value(0.0)})})})); t78994.next();) { const Value t78995 = listOf(t78994.now()); Value a2_43352 = element(t78995, 0.0); Value b_43353 = element(t78995, 1.0); Value n4_43354 = element(t78995, 2.0);
{
Value q2_43355 = listed({element(element(R6_43345, i_43351), a2_43352), element(element(R6_43345, i_43351), b_43353), element(element(R6_43345, (i_43351 + 1.0)), b_43353), element(element(R6_43345, (i_43351 + 1.0)), a2_43352)}); double u_43356 = ({ Value t78996 = element(element(q2_43355, 3.0), 2.0); (num(t78996) - num(element(element(q2_43355, 0.0), 2.0))); }); double y_43357 = ({ Value t78997 = element(element(q2_43355, 3.0), 1.0); (num(t78997) - num(element(element(q2_43355, 0.0), 1.0))); });
if (truthy(({ const Value t78998 = get(g_43342, NM(148), SITE(49061)); !truthy(t78998) ? t78998 : Value(!truthy(a2_43352)); }))) {
(void)f5218(q2_43355, Value(0.0), n4_43354, back6_42820, 1.0, out__42818, put7_42583, shine5_42816, V5_42582, len3_42541);
} else {
(void)({ Value t79003 = (truthy(get(g_43342, NM(956), SITE(49062))) ? Value(0.25) : k_43344); Value t79004 = (truthy(get(g_43342, NM(956), SITE(49064))) ? ({ const Value t78999 = n4_43354; ({ const Value t79000[] = {Value(function(w5221, "", 1, {}, 2))}; invoke(t78999, NM(16), SITE(49063), t79000, uint32_t(1)); }); }) : (truthy(element(n4_43354, 2.0)) ? ({ const Value t79001[] = {listed({Value(0.0), Value(((-u_43356) * num(element(n4_43354, 2.0)))), Value((y_43357 * num(element(n4_43354, 2.0))))})}; call(G.norm2_4764, undefined, t79001, uint32_t(1)); }) : n4_43354)); f5218(q2_43355, t79003, t79004, ({ const Value t79002 = get(g_43342, NM(956), SITE(49065)); !truthy(t79002) ? t79002 : Value(function(w5222, "", 0, {rod4_42817}, 2)); }), MISSING, out__42818, put7_42583, shine5_42816, V5_42582, len3_42541); });
}
}
}
} }
(void)({ Value t79008 = ({ const Value t79005 = R6_43345; ({ const Value t79006[] = {Value((-1.0))}; invoke(t79005, NM(81), SITE(49066), t79006, uint32_t(1)); }); }); Value t79009 = (truthy(get(g_43342, NM(956), SITE(49067))) ? Value(0.25) : k_43344); Value t79010 = listed({Value(0.0), Value((truthy(get(g_43342, NM(956), SITE(49068))) ? 0.001 : 1.0)), Value(0.0)}); f5218(t79008, t79009, t79010, ({ const Value t79007 = get(g_43342, NM(956), SITE(49069)); !truthy(t79007) ? t79007 : Value(function(w5223, "", 0, {rod4_42817}, 2)); }), MISSING, out__42818, put7_42583, shine5_42816, V5_42582, len3_42541); });
}
}
}
if ((!truthy(get(E2_42526, NM(145), SITE(49070))) && !truthy(get(side8_42525, NM(294), SITE(49071))))) {
for (Walk t79011(pipes_42557); t79011.next();) { const Value t79012 = listOf(t79011.now()); Value x_43359 = element(t79012, 0.0); Value y_43360 = element(t79012, 1.0); Value r4_43361 = element(t79012, 2.0); Value ry_43362 = element(t79012, 3.0); Value both2_43363 = element(t79012, 4.0);
for (Walk t79013((truthy(both2_43363) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t79013.next();) { Value s2_43364 = t79013.now();
{
Value T6_43365 = ({ const Value t79014 = get(E2_42526, NM(781), SITE(49072)); truthy(t79014) ? t79014 : Value(object()); }); double N8_43366 = 14.0; double X_43367 = (num(x_43359) * num(s2_43364)); double yy_43368 = Jmax(num(y_43360), num(add(base11_42786, Value(1.0))));
Value z_43369 = back0_42795;
if (({ Value t79015 = get(T6_43365, NM(522), SITE(49073)); !equal(t79015, ({ 0.0; undefined; })); })) {
(void)(z_43369 = get(T6_43365, NM(522), SITE(49074)));
} else {
{
while ((({ Value t79016 = z_43369; less(t79016, add(back0_42795, Value(60.0)), 0); }) && ({ Value t79017 = f5152(Value(yy_43368), z_43369, W9_42783, E2_42526, len3_42541); less(t79017, Value((std::fabs(num(x_43359)) + (num(r4_43361) * 0.6))), 0); }))) {
(void)(z_43369 = add(z_43369, Value(0.5)));
}
Value e_43374 = add(z_43369, Value(24.0));
Value q2_43375 = z_43369;
while ((less(q2_43375, e_43374, 0) && ({ Value t79018 = element(f5129(q2_43375, O2_42782, len3_42541, topH_42578, base11_42786, E2_42526, hem_42792, roof6_42787, bay4_42788), 1.0); less(t79018, add(y_43360, Value((num(ry_43362) * 0.5))), 1); }))) {
(void)(q2_43375 = add(q2_43375, Value(0.5)));
}
if (less(q2_43375, e_43374, 0)) {
(void)(z_43369 = q2_43375);
}
(void)(z_43369 = Value(({ Value t79020 = z_43369; (num(t79020) - num(({ const Value t79019 = get(T6_43365, NM(143), SITE(49075)); !t79019.none() ? t79019 : Value(2.0); }))); })));
}
}
Value z1_43370 = ({ Value t79022 = z_43369; add(t79022, ({ const Value t79021 = get(T6_43365, NM(85), SITE(49076)); truthy(t79021) ? t79021 : Value(26.0); })); }); bool dark5_43373 = equal(get(T6_43365, NM(152), SITE(49077)), Value(3.0));
{ double t_43380 = 0.0;
for (; (t_43380 < N8_43366); (t_43380 = (t_43380 + 1.0))) {
{
Value n0_43381 = listed({Value(std::cos((((t_43380 / N8_43366) * 2.0) * M_PI))), Value(std::sin((((t_43380 / N8_43366) * 2.0) * M_PI))), Value(0.0)}); Value n12_43382 = listed({Value(std::cos(((((t_43380 + 1.0) / N8_43366) * 2.0) * M_PI))), Value(std::sin(((((t_43380 + 1.0) / N8_43366) * 2.0) * M_PI))), Value(0.0)}); Value a2_43384 = f5225(t_43380, T6_43365, S44_42535, N8_43366, TT_42537); Value b_43385 = f5225((t_43380 + 1.0), T6_43365, S44_42535, N8_43366, TT_42537); Value B14_43386 = listed({Value(0.0), Value(0.0), Value((-1.0))});
(void)({ Value t79026 = listed({({ double t79024 = t_43380; f5224(t79024, 1.0, z_43369, X_43367, N8_43366, r4_43361, y_43360, ry_43362); }), ({ double t79025 = (t_43380 + 1.0); f5224(t79025, 1.0, z_43369, X_43367, N8_43366, r4_43361, y_43360, ry_43362); }), f5224((t_43380 + 1.0), 1.0, z1_43370, X_43367, N8_43366, r4_43361, y_43360, ry_43362), f5224(t_43380, 1.0, z1_43370, X_43367, N8_43366, r4_43361, y_43360, ry_43362)}); Value t79027 = (dark5_43373 ? null : listed({a2_43384, b_43385, b_43385, a2_43384})); f5226(t79026, t79027, (dark5_43373 ? 3.0 : 0.0), listed({n0_43381, n12_43382, n12_43382, n0_43381}), out__42818, put7_42583, V5_42582, len3_42541); });
(void)({ Value t79032 = listed({({ double t79028 = t_43380; f5224(t79028, 1.0, z_43369, X_43367, N8_43366, r4_43361, y_43360, ry_43362); }), ({ double t79029 = (t_43380 + 1.0); f5224(t79029, 1.0, z_43369, X_43367, N8_43366, r4_43361, y_43360, ry_43362); }), ({ double t79030 = (t_43380 + 1.0); f5224(t79030, 0.84, z_43369, X_43367, N8_43366, r4_43361, y_43360, ry_43362); }), ({ double t79031 = t_43380; f5224(t79031, 0.84, z_43369, X_43367, N8_43366, r4_43361, y_43360, ry_43362); })}); Value t79033 = (dark5_43373 ? null : listed({shine5_42816, shine5_42816, shine5_42816, shine5_42816})); f5226(t79032, t79033, (dark5_43373 ? 3.0 : 0.0), listed({B14_43386, B14_43386, B14_43386, B14_43386}), out__42818, put7_42583, V5_42582, len3_42541); });
Value l_43387 = listed({listed({Value(X_43367), y_43360, add(z_43369, Value(0.5))}), ({ double t79034 = t_43380; f5224(t79034, 0.86, add(z_43369, Value(0.5)), X_43367, N8_43366, r4_43361, y_43360, ry_43362); }), ({ double t79035 = (t_43380 + 1.0); f5224(t79035, 0.86, add(z_43369, Value(0.5)), X_43367, N8_43366, r4_43361, y_43360, ry_43362); })});
for (Walk t79036((truthy(({ const Value t79037[] = {element(l_43387, 0.0), element(l_43387, 1.0), element(l_43387, 2.0), B14_43386}; call(out__42818, undefined, t79037, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}))); t79036.next();) { Value i_43393 = t79036.now();
(void)({ Value t79038 = element(l_43387, i_43393); f5117(t79038, listed({Value(0.0), Value(0.0)}), Value(4.0), Value(0.0), B14_43386, V5_42582, len3_42541); });
}
}
} }
}
}
}
}
if (truthy(get(E2_42526, NM(173), SITE(49078)))) {
{
Value M_2_43394 = ({ Obj* t79039 = object(3); t79039->put(NM(4), Value(20.0)); t79039->put(NM(140), Value(13.0)); copyInto(t79039, get(E2_42526, NM(173), SITE(49079))); Value{t79039}; });
(void)({ const Value t79041 = M_2_43394; Value t79040 = get(t79041, NM(7), SITE(49080)); if (t79040.none()) { t79040 = Value((({ double t79045 = ({ Value t79044 = f5121(Value(({ Value t79042 = get(M_2_43394, NM(8), SITE(49082)); (num(t79042) - (num(get(M_2_43394, NM(140), SITE(49083))) * 0.3)); })), E2_42526); (num(t79044) * num(({ const Value t79043[] = {get(E2_42526, NM(142), SITE(49084)), Value((num(get(M_2_43394, NM(522), SITE(49085))) / num(len3_42541)))}; call(G.line6_4763, undefined, t79043, uint32_t(2)); }))); }); (t79045 + (num(get(M_2_43394, NM(4), SITE(49086))) / 2.0)); }) + 2.0)); set(t79041, NM(7), t79040, SITE(49081)); } t79040; });
double N8_43395 = 14.0; Value own10_43396 = ({ const Value t79046 = get(M_2_43394, NM(186), SITE(49087)); !truthy(t79046) ? t79046 : listed({Value((45.0 / S44_42535)), Value(((S44_42535 - 6.0) / TT_42537))}); }); Value k_43397 = (truthy(own10_43396) ? Value(5.0) : ({ const Value t79047 = get(M_2_43394, NM(152), SITE(49088)); !t79047.none() ? t79047 : Value(1.0); })); Value d_43398 = ({ const Value t79048 = get(M_2_43394, NM(473), SITE(49089)); truthy(t79048) ? t79048 : Value(9.0); }); Value foot8_43399 = ({ const Value t79050 = get(M_2_43394, NM(191), SITE(49090)); !t79050.none() ? t79050 : Value(({ Value t79049 = get(M_2_43394, NM(8), SITE(49091)); (num(t79049) - (num(get(M_2_43394, NM(140), SITE(49092))) * 0.3)); })); }); Value rim4_43400 = Value(function(w5227, "rim4", 3, {Value(N8_43395), M_2_43394}, 2)); double in__43401 = (({ Value t79052 = f5121(foot8_43399, E2_42526); (num(t79052) * num(({ const Value t79051[] = {get(E2_42526, NM(142), SITE(49093)), Value((num(get(M_2_43394, NM(522), SITE(49094))) / num(len3_42541)))}; call(G.line6_4763, undefined, t79051, uint32_t(2)); }))); }) - 3.0);
for (Walk t79053(listed({Value(1.0), Value((-1.0))})); t79053.next();) { Value s2_43410 = t79053.now();
{
Value m4_43411 = Value(function(w5229, "m4", 1, {s2_43410}, 2)); Value L5_43412 = listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value((num(d_43398) * 0.35))}), listed({Value(0.86), Value((num(d_43398) * 0.75))}), listed({Value(0.55), d_43398})});
{ double t_43416 = 0.0;
for (; (t_43416 < N8_43395); (t_43416 = (t_43416 + 1.0))) {
{

{ double i_43420 = 0.0;
for (; (i_43420 < 3.0); (i_43420 = (i_43420 + 1.0))) {
{
Value l_43421 = listed({listed({Value(t_43416), Value(i_43420)}), listed({Value((t_43416 + 1.0)), Value(i_43420)}), listed({Value((t_43416 + 1.0)), Value((i_43420 + 1.0))}), listed({Value(t_43416), Value((i_43420 + 1.0))})}); Value q2_43422 = ({ const Value t79056 = l_43421; ({ const Value t79057[] = {Value(function(w5231, "", 1, {m4_43411, rim4_43400, L5_43412, s2_43410}, 2))}; invoke(t79056, NM(16), SITE(49095), t79057, uint32_t(1)); }); }); Value ns_43423 = ({ const Value t79058 = l_43421; ({ const Value t79059[] = {Value(function(w5232, "", 1, {s2_43410, Value(N8_43395)}, 2))}; invoke(t79058, NM(16), SITE(49096), t79059, uint32_t(1)); }); });
for (Walk t79060((truthy(({ const Value t79061[] = {element(q2_43422, 0.0), element(q2_43422, 1.0), element(q2_43422, 2.0), ({ double t79062 = (t_43416 + 0.5); f5230(Value(t79062), Value(i_43420), s2_43410, N8_43395); })}; call(out__42818, undefined, t79061, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79060.next();) { Value e_43428 = t79060.now();
(void)({ Value t79064 = element(q2_43422, e_43428); Value t79065 = (equal(k_43397, Value(5.0)) ? ({ const Value t79063 = own10_43396; truthy(t79063) ? t79063 : shine5_42816; }) : listed({Value(0.0), Value(0.0)})); Value t79066 = (equal(k_43397, Value(5.0)) ? Value(0.0) : k_43397); f5117(t79064, t79065, t79066, Value(0.0), element(ns_43423, e_43428), V5_42582, len3_42541); });
}
}
} }
for (Walk t79067(listed({listed({Value(1.0), Value(0.0), k_43397, listed({Value(0.0), Value(0.0), Value((-1.0))})}), listed({Value(0.84), Value((-0.4)), Value(0.0), listed({Value(0.0), Value(0.1), Value((-1.0))}), Value(function(w5233, "", 1, {s2_43410, M_2_43394, Value(S44_42535), Value(TT_42537)}, 2))}), listed({Value(0.55), d_43398, k_43397, listed({Value(0.0), Value(0.0), Value(1.0)})})})); t79067.next();) { const Value t79068 = listOf(t79067.now()); Value f3_43430 = element(t79068, 0.0); Value dz_43431 = element(t79068, 1.0); Value kk_43432 = element(t79068, 2.0); Value n4_43433 = element(t79068, 3.0); Value uv_43434 = element(t79068, 4.0);
{
Value q2_43435 = ({ const Value t79071 = listed({listed({get(M_2_43394, NM(7), SITE(49097)), get(M_2_43394, NM(8), SITE(49098)), add(get(M_2_43394, NM(522), SITE(49099)), dz_43431)}), ({ const Value t79069[] = {f3_43430, dz_43431, Value(t_43416)}; call(rim4_43400, undefined, t79069, uint32_t(3)); }), ({ const Value t79070[] = {f3_43430, dz_43431, Value((t_43416 + 1.0))}; call(rim4_43400, undefined, t79070, uint32_t(3)); })}); ({ const Value t79072[] = {m4_43411}; invoke(t79071, NM(16), SITE(49100), t79072, uint32_t(1)); }); }); Value e_43436 = (equal(f3_43430, Value(0.84)) ? null : Value((equal(f3_43430, Value(1.0)) ? 0.0 : 3.0))); Value ns_43437 = listed({n4_43433, (equal(e_43436, null) ? n4_43433 : f5230(Value(t_43416), e_43436, s2_43410, N8_43395)), (equal(e_43436, null) ? n4_43433 : f5230(Value((t_43416 + 1.0)), e_43436, s2_43410, N8_43395))}); Value w3_43438 = (truthy(({ Arr* t79073 = array(2); spread(t79073, q2_43435); t79073->push(n4_43433); const Value t79073r = call(out__42818, undefined, t79073->a, uint32_t(t79073->n)); keep(t79073); t79073r; })) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(2.0), Value(1.0), Value(0.0)}));
for (Walk t79074(w3_43438); t79074.next();) { Value i_43439 = t79074.now();
(void)({ Value t79077 = element(q2_43435, i_43439); Value t79078 = (truthy(uv_43434) ? ({ const Value t79075[] = {element(q2_43435, i_43439)}; call(uv_43434, undefined, t79075, uint32_t(1)); }) : (equal(kk_43432, Value(5.0)) ? ({ const Value t79076 = own10_43396; truthy(t79076) ? t79076 : shine5_42816; }) : listed({Value(0.0), Value(0.0)}))); Value t79079 = (equal(kk_43432, Value(5.0)) ? Value(0.0) : kk_43432); f5117(t79077, t79078, t79079, Value(0.0), element(ns_43437, i_43439), V5_42582, len3_42541); });
}
}
}
}
} }
double x12_43413 = ({ Value t79080 = get(M_2_43394, NM(7), SITE(49101)); (num(t79080) - (num(get(M_2_43394, NM(4), SITE(49102))) * 0.3)); }); Value th__43414 = ({ const Value t79081 = get(M_2_43394, NM(270), SITE(49103)); truthy(t79081) ? t79081 : Value(3.0); });
if ((x12_43413 > in__43401)) {
(void)({ Value t79082 = listed({f5229(listed({Value(in__43401), foot8_43399, add(get(M_2_43394, NM(522), SITE(49104)), Value(1.0))}), s2_43410), f5229(listed({Value(x12_43413), foot8_43399, add(get(M_2_43394, NM(522), SITE(49105)), Value(1.0))}), s2_43410), f5229(listed({Value(x12_43413), add(foot8_43399, th__43414), add(get(M_2_43394, NM(522), SITE(49106)), Value(1.0))}), s2_43410), f5229(listed({Value(in__43401), add(foot8_43399, th__43414), add(get(M_2_43394, NM(522), SITE(49107)), Value(1.0))}), s2_43410)}); Value t79083 = (truthy(own10_43396) ? Value(3.0) : k_43397); f5218(t79082, t79083, listed({Value(0.0), Value(0.0), Value((-1.0))}), undefined, MISSING, out__42818, put7_42583, shine5_42816, V5_42582, len3_42541); });
(void)({ Value t79086 = listed({f5229(listed({Value(in__43401), add(foot8_43399, th__43414), add(get(M_2_43394, NM(522), SITE(49108)), Value(1.0))}), s2_43410), f5229(listed({Value(x12_43413), add(foot8_43399, th__43414), add(get(M_2_43394, NM(522), SITE(49109)), Value(1.0))}), s2_43410), f5229(listed({Value(x12_43413), add(foot8_43399, th__43414), ({ Value t79084 = get(M_2_43394, NM(522), SITE(49110)); add(t79084, Value((num(d_43398) * 0.7))); })}), s2_43410), f5229(listed({Value(in__43401), add(foot8_43399, th__43414), ({ Value t79085 = get(M_2_43394, NM(522), SITE(49111)); add(t79085, Value((num(d_43398) * 0.7))); })}), s2_43410)}); Value t79087 = (truthy(own10_43396) ? Value(3.0) : k_43397); f5218(t79086, t79087, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, MISSING, out__42818, put7_42583, shine5_42816, V5_42582, len3_42541); });
(void)({ Value t79092 = listed({f5229(listed({Value(in__43401), foot8_43399, ({ Value t79088 = get(M_2_43394, NM(522), SITE(49112)); add(t79088, Value((num(d_43398) * 0.7))); })}), s2_43410), f5229(listed({Value(x12_43413), foot8_43399, ({ Value t79089 = get(M_2_43394, NM(522), SITE(49113)); add(t79089, Value((num(d_43398) * 0.7))); })}), s2_43410), f5229(listed({Value(x12_43413), add(foot8_43399, th__43414), ({ Value t79090 = get(M_2_43394, NM(522), SITE(49114)); add(t79090, Value((num(d_43398) * 0.7))); })}), s2_43410), f5229(listed({Value(in__43401), add(foot8_43399, th__43414), ({ Value t79091 = get(M_2_43394, NM(522), SITE(49115)); add(t79091, Value((num(d_43398) * 0.7))); })}), s2_43410)}); Value t79093 = (truthy(own10_43396) ? Value(3.0) : k_43397); f5218(t79092, t79093, listed({Value(0.0), Value(0.0), Value(1.0)}), undefined, MISSING, out__42818, put7_42583, shine5_42816, V5_42582, len3_42541); });
}
}
}
}
}
for (Walk t79094(({ Arr* t79095 = array(2); t79095->push(get(E2_42526, NM(390), SITE(49116))); spread(t79095, ({ const Value t79096 = get(E2_42526, NM(94), SITE(49117)); truthy(t79096) ? t79096 : Value(array()); })); Value{t79095}; })); t79094.next();) { Value g_43440 = t79094.now();
if (truthy(g_43440)) {
{
const Value t79099 = listOf(({ const Value t79097 = get(g_43440, NM(7), SITE(49118)); ({ const Value t79098[] = {Value(function(w5234, "", 1, {side8_42525}, 2))}; invoke(t79097, NM(16), SITE(49119), t79098, uint32_t(1)); }); })); Value z0_43441 = element(t79099, 0.0); Value z1_43442 = element(t79099, 1.0); double X_43443 = (num(get(g_43440, NM(4), SITE(49120))) / 2.0); Value y02_43444 = get(g_43440, NM(8), SITE(49121)); Value y12_43445 = ({ Value t79100 = get(g_43440, NM(8), SITE(49122)); add(t79100, get(g_43440, NM(174), SITE(49123))); }); Value box11_43446 = listed({listed({listed({Value((-X_43443)), y02_43444, z0_43441}), listed({Value(X_43443), y02_43444, z0_43441}), listed({Value(X_43443), y12_43445, z0_43441}), listed({Value((-X_43443)), y12_43445, z0_43441}), listed({Value(0.0), Value(0.0), Value((-1.0))}), Value(1.0)}), listed({listed({Value((-X_43443)), y12_43445, z0_43441}), listed({Value(X_43443), y12_43445, z0_43441}), listed({Value(X_43443), y12_43445, z1_43442}), listed({Value((-X_43443)), y12_43445, z1_43442}), listed({Value(0.0), Value(1.0), Value(0.0)}), Value(0.0)}), listed({listed({Value(X_43443), y02_43444, z1_43442}), listed({Value((-X_43443)), y02_43444, z1_43442}), listed({Value((-X_43443)), y12_43445, z1_43442}), listed({Value(X_43443), y12_43445, z1_43442}), listed({Value(0.0), Value(0.0), Value(1.0)}), Value(2.0)}), listed({listed({Value(X_43443), y02_43444, z0_43441}), listed({Value(X_43443), y02_43444, z1_43442}), listed({Value(X_43443), y12_43445, z1_43442}), listed({Value(X_43443), y12_43445, z0_43441}), listed({Value(1.0), Value(0.0), Value(0.0)}), Value(3.0)}), listed({listed({Value((-X_43443)), y02_43444, z1_43442}), listed({Value((-X_43443)), y02_43444, z0_43441}), listed({Value((-X_43443)), y12_43445, z0_43441}), listed({Value((-X_43443)), y12_43445, z1_43442}), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(3.0)})});
for (Walk t79101(box11_43446); t79101.next();) { const Value t79102 = listOf(t79101.now()); Value a2_43448 = element(t79102, 0.0); Value b_43449 = element(t79102, 1.0); Value e_43450 = element(t79102, 2.0); Value d_43451 = element(t79102, 3.0); Value nn_43452 = element(t79102, 4.0); Value how_43453 = element(t79102, 5.0);
for (Walk t79103(listed({a2_43448, b_43449, e_43450, a2_43448, e_43450, d_43451})); t79103.next();) { Value p_43454 = t79103.now();
if (({ Value t79104 = get(g_43440, NM(152), SITE(49124)); !equal(t79104, ({ 0.0; undefined; })); })) {
(void)({ Value t79105 = listed({Value(0.0), Value(0.0)}); f5117(p_43454, t79105, get(g_43440, NM(152), SITE(49125)), Value(0.0), nn_43452, V5_42582, len3_42541); });
} else {
(void)({ Value t79108 = (equal(how_43453, Value(1.0)) ? ({ Value t79106 = element(p_43454, 0.0); f5116(t79106, element(p_43454, 1.0), Value(0.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }) : (equal(how_43453, Value(2.0)) ? ({ double t79107 = (-num(element(p_43454, 0.0))); f5116(Value(t79107), element(p_43454, 1.0), Value(1.0), tw_42545, kE_42547, S44_42535, sideY_42544, th2_42546, TT_42537); }) : listed({Value(0.0), Value(0.0)}))); double t79109 = ((equal(how_43453, Value(1.0)) || equal(how_43453, Value(2.0))) ? 0.0 : 1.0); f5117(p_43454, t79108, Value(t79109), Value((equal(how_43453, Value(1.0)) ? 1.0 : (equal(how_43453, Value(2.0)) ? 2.0 : 0.0))), nn_43452, V5_42582, len3_42541); });
}
}
}
}
}
}
}
}
}
Value man4_42584 = get(side8_42525, NM(363), SITE(49126)); Value fit5_42585 = ({ const Value t79113 = ({ Value t79111; t79111 = ({ const Value t79112 = get(E2_42526, NM(1957), SITE(49127)); if (t79112.none()) goto L79110; get(t79112, NM(1961), SITE(49128)); }); L79110: t79111; }); truthy(t79113) ? t79113 : get(E2_42526, NM(1961), SITE(49129)); });
if (truthy(({ const Value t79117 = ({ const Value t79116 = ({ const Value t79115 = ({ const Value t79114 = crew3_42533; truthy(t79114) ? t79114 : man4_42584; }); truthy(t79115) ? t79115 : fit5_42585; }); truthy(t79116) ? t79116 : get(side8_42525, NM(170), SITE(49130)); }); truthy(t79117) ? t79117 : get(E2_42526, NM(1952), SITE(49131)); }))) {
{
Value names6_43455 = Value(array());
(void)({ const Value t79118 = c2_42548; ({ const Value t79119[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t79118, NM(118), SITE(49132), t79119, uint32_t(6)); }); });

double x02_43457 = ({ const double t79134 = ({ Value t79133 = ({ Value t79128 = made(SHAPE(769), {Value((-1.0)), Value(1.0)}); element(t79128, ({ const Value t79127 = ({ const Value t79126 = ({ Value t79121; t79121 = ({ const Value t79122 = get(E2_42526, NM(1582), SITE(49133)); if (t79122.none()) goto L79120; get(t79122, NM(271), SITE(49134)); }); L79120: t79121; }); truthy(t79126) ? t79126 : ({ Value t79124; t79124 = ({ const Value t79125 = get(E2_42526, NM(1957), SITE(49135)); if (t79125.none()) goto L79123; get(t79125, NM(271), SITE(49136)); }); L79123: t79124; }); }); truthy(t79127) ? t79127 : TX(13); })); }); (num(t79133) * num(({ const Value t79132 = ({ Value t79130; t79130 = ({ const Value t79131 = get(E2_42526, NM(1957), SITE(49137)); if (t79131.none()) goto L79129; get(t79131, NM(7), SITE(49138)); }); L79129: t79130; }); truthy(t79132) ? t79132 : Value(0.0); }))); }); truthy(t79134) ? t79134 : 0.0; }); Value from4_43458 = ({ const Value t79135 = get(side8_42525, NM(123), SITE(49139)); !t79135.none() ? t79135 : Value(((-num(len3_42541)) / 2.0)); }); Value at__43459 = Value(object()); Value V32_43460 = Value(function(w5237, "V32", 1, {from4_43458}, 2)); Value N36_43461 = Value(function(w5238, "N36", 1, {}, 2));
for (Walk t79136(({ const Value t79137 = crew3_42533; truthy(t79137) ? t79137 : Value(array()); })); t79136.next();) { Value q2_43496 = t79136.now();
(void)({ Value t79138 = get(q2_43496, NM(817), SITE(49140)); f199(t79138, f5239(get(q2_43496, NM(785), SITE(49141)), Value(0.0), at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541), q2_43496); });
}
for (Walk t79139(({ const Value t79140 = get(side8_42525, NM(170), SITE(49142)); truthy(t79140) ? t79140 : Value(array()); })); t79139.next();) { Value q2_43497 = t79139.now();
(void)({ Value t79142 = get(q2_43497, NM(817), SITE(49143)); f199(t79142, ({ Value t79141 = get(q2_43497, NM(785), SITE(49144)); f5239(t79141, get(q2_43497, NM(522), SITE(49145)), at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541); }), q2_43497); });
}
if (truthy(({ const Value t79143 = man4_42584; !truthy(t79143) ? t79143 : Value(!truthy(get(man4_42584, NM(172), SITE(49146)))); }))) {
{
if (truthy(get(E2_42526, NM(1957), SITE(49147)))) {
(void)({ Value t79144 = get(man4_42584, NM(817), SITE(49148)); f199(t79144, f5239(get(man4_42584, NM(785), SITE(49149)), Value(x02_43457), at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541), man4_42584); });
} else {
(void)({ Value t79145 = get(man4_42584, NM(817), SITE(49150)); f208(t79145, f5239(get(man4_42584, NM(785), SITE(49151)), Value(0.0), at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541), man4_42584); });
}
}
}
Value tube8_43463 = Value(function(w5245, "tube8", 5, {at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, Value(S44_42535), Value(TT_42537), V5_42582, len3_42541}, 2)); Value wheel6_43464 = Value(function(w5246, "wheel6", 0, {at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, Value(S44_42535), Value(TT_42537), V5_42582, len3_42541}, 2));
Value pic4_43466 = Value(function(w5249, "pic4", 3, {N36_43461, V32_43460, put7_42583, Value(tw_42545), Value(kE_42547), Value(S44_42535), Value(sideY_42544), Value(th2_42546), Value(TT_42537), V5_42582, len3_42541}, 2));
if (truthy(fit5_42585)) {
(void)({ const Value t79146[] = {tube8_43463, wheel6_43464, Value(x02_43457), pic4_43466, (truthy(({ const Value t79148 = get(side8_42525, NM(459), SITE(49152)); !truthy(t79148) ? t79148 : trim2_42528->v; })) ? ({ const Value t79147[] = {trim2_42528->v}; call(G.css5_4761, undefined, t79147, uint32_t(1)); }) : TX(2743))}; call(fit5_42585, undefined, t79146, uint32_t(5)); });
}
if (truthy(get(E2_42526, NM(1952), SITE(49153)))) {
{
Value F6_43514 = f5239(Value(object()), Value(0.0), at__43459, V32_43460, N36_43461, put7_42583, names6_43455, c2_42548, S44_42535, TT_42537, V5_42582, len3_42541);
(void)({ const Value t79149 = E2_42526; ({ const Value t79150[] = {made(SHAPE(770), {tube8_43463, wheel6_43464, Value(function(w5250, "sheet", 3, {F6_43514}, 2)), pic4_43466, Value(function(w5254, "feet", 0, {feet4_42552, len3_42541}, 2))})}; invoke(t79149, NM(1952), SITE(49154), t79150, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t79152 = ({ const Value t79151 = hood_42561->v; !truthy(t79151) ? t79151 : Hd_42562; }); !truthy(t79152) ? t79152 : liftH_42576; }))) {
{
Value m3_43535 = get(hood_42561->v, NM(302), SITE(49155));
(void)(hood_42561->v = made(SHAPE(771), {Value(((-((num(len3_42541) / 2.0) - num(m3_43535))) / 100.0)), Value((num(get(hood_42561->v, NM(191), SITE(49156))) / 100.0)), ({ const Value t79153 = get(get(E2_42526, NM(164), SITE(49157)), NM(158), SITE(49158)); !t79153.none() ? t79153 : Value(0.24); }), ({ const Value t79154 = get(get(E2_42526, NM(164), SITE(49159)), NM(145), SITE(49160)); truthy(t79154) ? t79154 : Value(0.0); }), ({ const Value t79155 = global(NM(122), SITE(49161)); ({ const Value t79156[] = {made(SHAPE(6), {Value(std::floor(((num(m3_43535) - 2.0) / 5.0)))}), Value(function(w5257, "", 2, {Value(reinterpret_cast<uint64_t>(topH_42578), 0), len3_42541, m3_43535, liftH_42576, Ol_42549}, 2))}; invoke(t79155, NM(123), SITE(49162), t79156, uint32_t(2)); }); })}));
}
} else {
if (truthy(hood_42561->v)) {
{
double m3_43542 = (num(get(hood_42561->v, NM(302), SITE(49163))) / 100.0); double y02_43543 = f5258(get(hood_42561->v, NM(302), SITE(49164)), len3_42541, Ol_42549);
double a2_43545 = 0.34;
while (((a2_43545 > 0.15) && (f5259(a2_43545, m3_43542, y02_43543, hood_42561, len3_42541, Ol_42549) > 0.37))) {
(void)(a2_43545 = (a2_43545 - 0.02));
}
while (((a2_43545 < 1.3) && (f5259(a2_43545, m3_43542, y02_43543, hood_42561, len3_42541, Ol_42549) < 0.13))) {
(void)(a2_43545 = (a2_43545 + 0.03));
}
(void)(hood_42561->v = made(SHAPE(772), {Value((-((num(len3_42541) / 200.0) - m3_43542))), Value(((y02_43543 + a2_43545) - 0.34))}));
}
}
}
if (truthy(({ Value t79158; t79158 = ({ const Value t79159 = get(E2_42526, NM(1956), SITE(49165)); if (t79159.none()) goto L79157; get(t79159, NM(287), SITE(49166)); }); L79157: t79158; }))) {
(void)(hood_42561->v = made(SHAPE(773), {Value((({ Value t79160 = element(get(get(E2_42526, NM(1956), SITE(49167)), NM(287), SITE(49168)), 0.0); (num(t79160) - (num(len3_42541) / 2.0)); }) / (-100.0))), Value(((num(element(get(get(E2_42526, NM(1956), SITE(49169)), NM(287), SITE(49170)), 1.0)) / 100.0) - 0.34)), Value((num(({ const Value t79161 = element(get(get(E2_42526, NM(1956), SITE(49171)), NM(287), SITE(49172)), 2.0); truthy(t79161) ? t79161 : Value(0.0); })) / 100.0))}));
}
if (truthy(({ Value t79163; t79163 = ({ const Value t79164 = more8_42530->v; if (t79164.none()) goto L79162; get(t79164, NM(143), SITE(49173)); }); L79162: t79163; }))) {
(void)({ const Value t79165 = more8_42530->v; ({ const Value t79166[] = {made(SHAPE(774), {put7_42583, c2_42548, Value(S44_42535), Value(TT_42537), len3_42541, Value(function(w5260, "top", 1, {Ol_42549, Value(h4_42540), len3_42541}, 2))})}; invoke(t79165, NM(143), SITE(49174), t79166, uint32_t(1)); }); });
}
Value tex2_42586 = ({ const Value t79167 = gl_42524; ({ const Value t79168[] = {Value(S44_42535), Value(TT_42537)}; invoke(t79167, NM(1442), SITE(49175), t79168, uint32_t(2)); }); });
(void)({ const Value t79169 = gl_42524; ({ const Value t79170[] = {tex2_42586, get(c2_42548, NM(1626), SITE(49176))}; invoke(t79169, NM(204), SITE(49177), t79170, uint32_t(2)); }); });

Value tails2_42589 = f5262(note2_42553, 1.0, V5_42582, len3_42541, E2_42526); Value high4_42590 = ({ const Value t79171 = tails2_42589; ({ const Value t79172[] = {Value(function(w5264, "", 1, {}, 2))}; invoke(t79171, NM(70), SITE(49178), t79172, uint32_t(1)); }); });
if (truthy(({ const Value t79176 = ({ const Value t79173 = lengthOf(high4_42590, SITE(49179)); !truthy(t79173) ? t79173 : Value(!truthy(get(E2_42526, NM(212), SITE(49180)))); }); !truthy(t79176) ? t79176 : Value(!truthy(({ const Value t79174 = tails2_42589; ({ const Value t79175[] = {Value(function(w5265, "", 1, {}, 2))}; invoke(t79174, NM(73), SITE(49181), t79175, uint32_t(1)); }); }))); }))) {
{
Value o_43580 = ({ const Value t79177 = high4_42590; ({ const Value t79178[] = {Value(function(w5266, "", 2, {}, 2))}; invoke(t79177, NM(132), SITE(49182), t79178, uint32_t(1)); }); }); const Value t79182 = listOf(({ double t79181 = ({ double t79179 = std::fabs(num(get(o_43580, NM(7), SITE(49183)))); (t79179 - Jmin(0.05, (num(get(o_43580, NM(61), SITE(49184))) * 0.5))); }); f5261(t79181, ({ Value t79180 = get(o_43580, NM(8), SITE(49185)); (num(t79180) - (num(get(o_43580, NM(61), SITE(49186))) * 0.45)); }), 1.0, undefined, V5_42582, len3_42541, E2_42526); })); Value x_43581 = element(t79182, 0.0); Value y_43582 = element(t79182, 1.0); Value z_43583 = element(t79182, 2.0);
(void)({ const Value t79183 = tails2_42589; ({ const Value t79184[] = {made(SHAPE(775), {TX(144), x_43581, y_43582, Value(Jmin(0.05, (num(get(o_43580, NM(61), SITE(49187))) * 0.5))), z_43583})}; invoke(t79183, NM(2), SITE(49188), t79184, uint32_t(1)); }); });
}
}
return made(SHAPE(776), {({ const Value t79185 = gl_42524; ({ const Value t79186[] = {TX(2744), ({ const Value t79187[] = {V5_42582}; construct(global(NM(205), SITE(49189)), t79187, uint32_t(1)); })}; invoke(t79185, NM(1890), SITE(49190), t79186, uint32_t(2)); }); }), tex2_42586, listed({Value((1.0 / 3.0)), Value(0.0)}), Value((num(len3_42541) / 100.0)), Value((num(w_42539) / 100.0)), Value((h4_42540 / 100.0)), Value(!!truthy(get(E2_42526, NM(212), SITE(49191)))), Value(!!truthy(get(E2_42526, NM(393), SITE(49192)))), Value(!!truthy(crew3_42533)), Value((num(({ const Value t79193 = ({ const Value t79192 = get(E2_42526, NM(212), SITE(49193)); !truthy(t79192) ? t79192 : ({ Value t79191 = G.LONG_399; element(t79191, ({ Value t79189; t79189 = ({ const Value t79190 = more8_42530->v; if (t79190.none()) goto L79188; get(t79190, NM(1951), SITE(49194)); }); L79188: t79189; })); }); }); truthy(t79193) ? t79193 : Value(0.0); })) / 100.0)), hood_42561->v, lid6_42577, ({ const Value t79194 = body3_42527; ({ const Value t79195[] = {Value(function(w5267, "", 1, {}, 2))}; invoke(t79194, NM(16), SITE(49195), t79195, uint32_t(1)); }); }), ({ const Value t79197 = ({ const Value t79196 = trim2_42528->v; truthy(t79196) ? t79196 : body3_42527; }); ({ const Value t79198[] = {Value(function(w5268, "", 1, {}, 2))}; invoke(t79197, NM(16), SITE(49196), t79198, uint32_t(1)); }); }), tails2_42589, f5262(notef_42554, (-1.0), V5_42582, len3_42541, E2_42526), ({ const Value t79199 = get(side8_42525, NM(236), SITE(49197)); ({ const Value t79200[] = {Value(function(w5269, "", 1, {len3_42541}, 2))}; invoke(t79199, NM(16), SITE(49198), t79200, uint32_t(1)); }); }), feet4_42552, Value(function(w5270, "free", 0, {gl_42524, tex2_42586}, 2))});
}
// pipe6 144802
bool f5136(double z_42878, double y_42879, Value pz_42802, Value py2_42803) { 
return (less(Value(z_42878), pz_42802, 0) && less(Value(y_42879), py2_42803, 0));
}
// function 144972
Value w5186(const Call& c) { (void)c;     Value p_43056 = c[0]; 
return p_43056;
}
// function 145282
Value w5257(const Call& c) { (void)c;   Box* topH_42578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_42541 = c.fn->held_()[1]; const Value m3_43535 = c.fn->held_()[2]; const Value liftH_42576 = c.fn->held_()[3]; const Value Ol_42549 = c.fn->held_()[4];  Value __43539 = c[0]; Value i_43540 = c[1]; 
return Value((num(f5255(((num(i_43540) * 5.0) + 0.5), topH_42578, len3_42541, m3_43535, liftH_42576, Ol_42549)) / 100.0));
}
// at19 145551
Value f5272(double u_43601, double v_43602, double S44_43598, double C7_43599) { 
return glue({({ const Value t80030 = Value(((30.0 + (S44_43598 * u_43601)) + (C7_43599 * v_43602))); ({ const Value t80031[] = {Value(1.0)}; invoke(t80030, NM(437), SITE(49586), t80031, uint32_t(1)); }); }), TX(1), ({ const Value t80032 = Value((((-13.0) + (C7_43599 * u_43601)) - (S44_43598 * v_43602))); ({ const Value t80033[] = {Value(1.0)}; invoke(t80032, NM(437), SITE(49587), t80033, uint32_t(1)); }); })});
}
// rowsOf 146155
Value f5282(Value o_43666, double room9_43667) { if (missing(room9_43667)) room9_43667 = Jmin(364.0, (num(global(NM(9), SITE(49651))) - 76.0)); 


for (Walk t80091(listed({Value(14.0), Value(6.0)})); t80091.next();) { Value pad3_43684 = t80091.now();
{
Value c2_43685 = ({ Value t80092 = lengthOf(o_43666, SITE(49652)); f5287(t80092, f5285(o_43666, pad3_43684, room9_43667)); });
if (truthy(c2_43685)) {
return f5283(o_43666, c2_43685, Value(function(w5288, "", 0, {}, 2)));
}
}
}
Value top3_43671 = ({ const Value t80093 = o_43666; ({ const Value t80094[] = {Value(function(w5289, "", 1, {}, 2))}; invoke(t80093, NM(70), SITE(49653), t80094, uint32_t(1)); }); }); Value rest5_43672 = ({ const Value t80095 = o_43666; ({ const Value t80096[] = {Value(function(w5290, "", 1, {}, 2))}; invoke(t80095, NM(70), SITE(49654), t80096, uint32_t(1)); }); });
if (truthy(({ const Value t80097 = lengthOf(top3_43671, SITE(49655)); !truthy(t80097) ? t80097 : lengthOf(rest5_43672, SITE(49656)); }))) {
for (Walk t80098(listed({Value(14.0), Value(6.0)})); t80098.next();) { Value pad3_43688 = t80098.now();
{
Value c2_43689 = ({ Value t80099 = lengthOf(rest5_43672, SITE(49657)); f5287(t80099, f5285(rest5_43672, pad3_43688, room9_43667)); });
if (truthy(({ const Value t80100 = c2_43689; !truthy(t80100) ? t80100 : Value(less(c2_43689, lengthOf(top3_43671, SITE(49658)), 1)); }))) {
return ({ Value t80102 = ({ Arr* t80101 = array(2); spread(t80101, top3_43671); spread(t80101, rest5_43672); Value{t80101}; }); double t80103 = (num(c2_43689) * num(lengthOf(top3_43671, SITE(49659)))); f5283(t80102, Value(t80103), Value(function(w5291, "", 1, {top3_43671, c2_43689}, 2))); });
}
}
}
}
return ({ double t80104 = f5285(o_43666, Value(14.0), room9_43667); f5283(o_43666, Value(t80104), Value(function(w5292, "", 0, {}, 2))); });
}
// function 146519
Value w5301(const Call& c) { (void)c;     Value h4_43740 = c[0]; 
return Value(equal(get(h4_43740, NM(83), SITE(49710)), TX(572)));
}
// gap3 165065
Value f5484(Value q2_45241, bool rolls_45230) { Globals& G = *now_; 
return ((!truthy(q2_45241) || (!rolls_45230 && !(std::fabs(num(get(q2_45241, NM(302), SITE(51966)))) < 999.0))) ? TX(2921) : (f5483(q2_45241, rolls_45230) ? ({ const Value t83334 = ({ const Value t83333[] = {Value(std::fabs(num(get(q2_45241, NM(302), SITE(51961)))))}; call(G.far6_5462, undefined, t83333, uint32_t(1)); }); ({ const Value t83335[] = {Value(1.0)}; invoke(t83334, NM(437), SITE(51962), t83335, uint32_t(1)); }); }) : (rolls_45230 ? ({ const Value t83336 = Value(std::fabs(num(get(q2_45241, NM(359), SITE(51963))))); ({ const Value t83337[] = {Value(1.0)}; invoke(t83336, NM(437), SITE(51964), t83337, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t83338 = std::fabs(num(get(q2_45241, NM(302), SITE(51965)))); (t83338 * (truthy(call(G.mile_5461, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// luck 171801
Value f5571(Value n3_45787, Box* die2_45655, Value s2_45781, Value now4_45782) { 
return ({ const Value t84322[] = {({ const Value t84323 = get(s2_45781, NM(516), SITE(52937)); truthy(t84323) ? t84323 : Value(1.0); }), now4_45782, n3_45787}; call(die2_45655->v, undefined, t84322, uint32_t(3)); });
}
// target 171467
Value f5607(Value k_45895, Value keep4_45896) { Globals& G = *now_; 
return (truthy(keep4_45896) ? get(element(G.KITS_130, k_45895), NM(1316), SITE(53228)) : get(element(G.KITS_130, k_45895), NM(1145), SITE(53229)));
}
// seen4 171837
Value f5659(Value s2_46022, Value c2_46023, Box* cond2_45658) { 
if ((!truthy(get(c2_46023, NM(662), SITE(53551))) || less(get(c2_46023, NM(2001), SITE(53552)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_46023, NM(662));
return glue({TX(3222), ({ const Value t84966[] = {get(c2_46023, NM(2001), SITE(53553))}; call(cond2_45658->v, undefined, t84966, uint32_t(1)); }), TX(2884)});
}
Value w5659(const Call& c) { (void)c; Box* cond2_45658 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5659(c[0], c[1], cond2_45658)); }
// function 174138
Value w5841(const Call& c) { Globals& G = *now_; (void)c;     Value i_46657 = c[0]; 
return made(SHAPE(936), {i_46657, ({ const Value t86701[] = {Value(((num(get(element(G.CARS6_5749, i_46657), NM(2261), SITE(55150))) * 0.0075) + 45.0))}; call(G.round52_5739, undefined, t86701, uint32_t(1)); }), ({ const Value t86702[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5749, i_46657), NM(2261), SITE(55151))) * 0.12)))}; call(G.round52_5739, undefined, t86702, uint32_t(1)); })});
}
// function 174141
Value w5843(const Call& c) { Globals& G = *now_; (void)c;     Value k_46661 = c[0]; 
return ({ Value t86704; t86704 = ({ const Value t86705 = element(G.LAND2_5883, k_46661); if (t86705.none()) goto L86703; get(t86705, NM(1580), SITE(55153)); }); L86703: t86704; });
}
// function 177430
Value w6056(const Call& c) { (void)c;     Value p2_47448 = c[0]; 
return ({ const Value t89555 = p2_47448; ({ const Value t89556[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4145)}; invoke(t89555, NM(61), SITE(57831), t89556, uint32_t(5)); }); });
}
// planks 177543
Value f6090(Value p_47513, Value P15_47514, Value open11_47515) { 
const Value t89724 = listOf(get(P15_47514, NM(621), SITE(57913))); Value a2_47516 = element(t89724, 0.0); Value b_47517 = element(t89724, 1.0); double L5_47518 = (num(b_47517) - num(a2_47516)); double n3_47519 = 11.0; double w_47520 = (L5_47518 / n3_47519);
{ double i_47521 = 0.0;
for (; (i_47521 < n3_47519); (i_47521 = (i_47521 + 1.0))) {
if (!truthy(open11_47515)) {
(void)({ const Value t89726 = p_47513; ({ const Value t89727[] = {Value(((i_47521 * w_47520) + 0.006)), Value((-0.055)), Value((w_47520 - 0.012)), Value(0.052), ({ Value t89728 = listed({TX(4196), TX(4145), TX(4197)}); element(t89728, Jmod(i_47521, 3.0)); })}; invoke(t89726, NM(61), SITE(57914), t89727, uint32_t(5)); }); });
}
} }
(void)({ const Value t89729 = p_47513; ({ const Value t89730[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1842)}; invoke(t89729, NM(61), SITE(57915), t89730, uint32_t(5)); }); });
(void)({ const Value t89731 = p_47513; ({ const Value t89732[] = {Value(L5_47518), Value((-0.06)), Value(0.05), Value(0.06), TX(1842)}; invoke(t89731, NM(61), SITE(57916), t89732, uint32_t(5)); }); });
return undefined;
}
Value w6090(const Call& c) { (void)c;  return Value(f6090(c[0], c[1], c[2])); }
// function 178790
Value w6176(const Call& c) { (void)c;     Value p3_47871 = c[0]; 
(void)({ const Value t90469 = p3_47871; ({ const Value t90470[] = {Value((-0.2)), Value((-0.28)), Value(0.4), Value(0.3), TX(4303)}; invoke(t90469, NM(61), SITE(58388), t90470, uint32_t(5)); }); });
(void)({ const Value t90471 = p3_47871; ({ const Value t90472[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.25), TX(4335), Value(0.0)}; invoke(t90471, NM(61), SITE(58389), t90472, uint32_t(6)); }); });
Value c2_47872 = TX(4336);
(void)({ const Value t90473 = p3_47871; ({ const Value t90474[] = {Value((-0.175)), Value((-0.255)), Value(0.35), Value(0.06), TX(4337), Value(0.0)}; invoke(t90473, NM(61), SITE(58390), t90474, uint32_t(6)); }); });
(void)({ const Value t90475 = p3_47871; ({ const Value t90476[] = {listed({listed({Value((-0.13)), Value((-0.11))}), listed({Value(0.13), Value((-0.11))})}), c2_47872, Value(0.014)}; invoke(t90475, NM(117), SITE(58391), t90476, uint32_t(3)); }); });
(void)({ const Value t90477 = p3_47871; ({ const Value t90478[] = {listed({listed({Value((-0.12)), Value((-0.17))}), listed({Value(0.12), Value((-0.17))})}), c2_47872, Value(0.012)}; invoke(t90477, NM(117), SITE(58392), t90478, uint32_t(3)); }); });
for (Walk t90479(listed({Value((-0.09)), Value(0.09)})); t90479.next();) { Value a2_47873 = t90479.now();
(void)({ const Value t90480 = p3_47871; ({ const Value t90481[] = {listed({listed({a2_47873, Value((-0.11))}), listed({a2_47873, Value((-0.17))})}), c2_47872, Value(0.006)}; invoke(t90480, NM(117), SITE(58393), t90481, uint32_t(3)); }); });
}
(void)({ const Value t90482 = p3_47871; ({ const Value t90483[] = {TX(4338), c2_47872, Value(0.0)}; invoke(t90482, NM(473), SITE(58394), t90483, uint32_t(3)); }); });
(void)({ const Value t90484 = p3_47871; ({ const Value t90485[] = {Value((-0.06)), Value((-0.145)), Value(0.025), Value(0.0), c2_47872, Value(0.008)}; invoke(t90484, NM(171), SITE(58395), t90485, uint32_t(6)); }); });
(void)({ const Value t90486 = p3_47871; ({ const Value t90487[] = {Value((-0.03)), Value((-0.2)), Value(0.014), c2_47872, Value(0.0)}; invoke(t90486, NM(171), SITE(58396), t90487, uint32_t(5)); }); });
(void)({ const Value t90488 = p3_47871; ({ const Value t90489[] = {listed({listed({Value(0.115), Value((-0.24))}), listed({Value(0.115), Value((-0.185))})}), TX(4339), Value(0.02)}; invoke(t90488, NM(117), SITE(58397), t90489, uint32_t(3)); }); });
(void)({ const Value t90490 = p3_47871; ({ const Value t90491[] = {Value(0.115), Value((-0.17)), Value(0.012), TX(4339), Value(0.0)}; invoke(t90490, NM(171), SITE(58398), t90491, uint32_t(5)); }); });
return undefined;
}
// function 178830
Value w6182(const Call& c) { (void)c;     Value p3_47886 = c[0]; 
(void)({ const Value t90534 = p3_47886; ({ const Value t90535[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4355), Value(1.0), Value(0.008)}; invoke(t90534, NM(61), SITE(58417), t90535, uint32_t(7)); }); });
(void)({ const Value t90536 = p3_47886; ({ const Value t90537[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1831), Value(1.0), Value(0.008)}; invoke(t90536, NM(61), SITE(58418), t90537, uint32_t(7)); }); });
(void)({ const Value t90538 = p3_47886; ({ const Value t90539[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4354)}; invoke(t90538, NM(61), SITE(58419), t90539, uint32_t(5)); }); });
return undefined;
}
// function 179215
Value w6210(const Call& c) { (void)c;     Value p3_47964 = c[0]; 
for (Walk t90715(listed({Value((-0.03)), Value(0.03)})); t90715.next();) { Value a2_47965 = t90715.now();
(void)({ const Value t90716 = p3_47964; ({ const Value t90717[] = {a2_47965, Value(0.018), Value(0.024), TX(4388), TX(4320), Value(0.006)}; invoke(t90716, NM(171), SITE(58521), t90717, uint32_t(6)); }); });
}
(void)({ const Value t90718 = p3_47964; ({ const Value t90719[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4320), Value(0.006)}; invoke(t90718, NM(117), SITE(58522), t90719, uint32_t(3)); }); });
return undefined;
}
// function 180436
Value w6298(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48290 = c[0]; 
return ({ const Value t91794[] = {p2_48290, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4525), TX(4164)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4531), TX(4556)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4557), TX(4317)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4481), TX(4558)})})}; call(G.tins_2474, undefined, t91794, uint32_t(2)); });
}
// function 181706
Value w6405(const Call& c) { (void)c;   const Value p2_48557 = c.fn->held_()[0];  Value s2_48558 = c[0]; Value n3_48559 = c[1]; 
return ({ const Value t92615 = p2_48557; ({ const Value t92616[] = {s2_48558, Value(0.0), Value((0.2 - (num(n3_48559) * 0.045))), Value(0.036), TX(4702)}; invoke(t92615, NM(174), SITE(59513), t92616, uint32_t(5)); }); });
}
// function 181964
Value w6484(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48808 = c[0]; 
return ({ const Value t92969[] = {p2_48808, Value(0.5)}; call(G.sack_2510, undefined, t92969, uint32_t(2)); });
}
// sheet10 182188
Value f6536(Value p_48987, Value G23_48968, Value t_48980, double D11_48973, double A3_48970) { 
double a2_48988 = (num(get(G23_48968, NM(394), SITE(60035))) - 0.5); Value b_48989 = add(get(G23_48968, NM(166), SITE(60036)), Value(0.55)); double h4_48990 = Jmax(2.6, num(add(get(G23_48968, NM(227), SITE(60037)), Value(0.4))));
(void)({ const Value t93319 = p_48987; ({ const Value t93320[] = {Value(a2_48988), Value(0.01), Value((num(b_48989) - a2_48988)), Value(h4_48990), TX(4773), TX(4774), Value(0.0), Value(0.01)}; invoke(t93319, NM(61), SITE(60038), t93320, uint32_t(8)); }); });
{ double x_48991 = (a2_48988 + 0.22); double n3_48992 = 0.0;
for (; less(Value(x_48991), b_48989, 0); (void)(x_48991 = (x_48991 + 0.31)), (n3_48992 = (n3_48992 + 1.0))) {
(void)({ const Value t93322 = p_48987; ({ const Value t93323[] = {listed({listed({Value(x_48991), Value(h4_48990)}), listed({Value(({ double t93326 = ({ double t93324 = x_48991; (t93324 + (0.05 * std::sin((n3_48992 * 2.3)))); }); (t93326 + ((less(t_48980, Value(D11_48973), 0) && less(t_48980, Value(A3_48970), 1)) ? (0.012 * std::sin(({ double t93325 = (num(t_48980) * 5.0); (t93325 + n3_48992); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_48992) & i32(1.0))) ? TX(4775) : TX(4776)), Value(0.016)}; invoke(t93322, NM(117), SITE(60039), t93323, uint32_t(3)); }); });
} }
{ double x_48993 = (a2_48988 + 0.1);
for (; less(Value(x_48993), b_48989, 0); (void)(x_48993 = (x_48993 + 0.72))) {
(void)({ const Value t93328 = p_48987; ({ const Value t93329[] = {Value(x_48993), Value((h4_48990 - 0.02)), Value(function(w6537, "", 1, {}, 2)), Value((0.06 * std::sin((x_48993 * 5.0))))}; invoke(t93328, NM(638), SITE(60040), t93329, uint32_t(4)); }); });
} }
return undefined;
}
Value w6536(const Call& c) { (void)c; const Value G23_48968 = c.fn->held_()[0]; const Value t_48980 = c.fn->held_()[1]; const double D11_48973 = num(c.fn->held_()[2]); const double A3_48970 = num(c.fn->held_()[3]); return Value(f6536(c[0], G23_48968, t_48980, D11_48973, A3_48970)); }
// at 182412
Value w6576(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_49175 = num(c.fn->held_()[0]); const Value c2_49167 = c.fn->held_()[1]; const Value wx_49176 = c.fn->held_()[2]; const double dir_49177 = num(c.fn->held_()[3]); const double F6_49174 = num(c.fn->held_()[4]); const Value ex_49171 = c.fn->held_()[5]; const double y02_49178 = num(c.fn->held_()[6]); const double up6_49173 = num(c.fn->held_()[7]); const bool lift6_49172 = truthy(c.fn->held_()[8]); const double mouth2_49179 = num(c.fn->held_()[9]); const Value mx_49170 = c.fn->held_()[10]; const Value d_49169 = c.fn->held_()[11]; const Value G23_49168 = c.fn->held_()[12];  Value t_49181 = c[0]; 
if (less(t_49181, Value(cut3_49175), 0)) {
{
double run9_49187 = ({ Value t93675 = ({ const Value t93673[] = {t_49181, Value(0.6), Value(0.75)}; call(G.S39_6282, undefined, t93673, uint32_t(3)); }); (num(t93675) * (1.0 - (0.55 * num(({ const Value t93674[] = {t_49181, Value(1.5), Value(cut3_49175)}; call(G.S39_6282, undefined, t93674, uint32_t(3)); }))))); }); Value m4_49188 = ({ Value t93676 = get(c2_49167, NM(425), SITE(60234)); Value t93677 = listed({listed({Value(0.0), wx_49176, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.9), wx_49176, TX(509), made(SHAPE(182), {TX(1230)})})}); f6115(t_49181, t93676, t93677, made(SHAPE(1125), {Value(dir_49177), Value(F6_49174)})); });
if (less(t_49181, Value(0.9), 0)) {
(void)({ double t93679 = (num(ex_49171) - (dir_49177 * 0.12)); f6116(m4_49188, Value(t93679), Value((Jmin(y02_49178, (F6_49174 + 1.92)) + (0.03 * num(({ const Value t93678[] = {Value(Jmin(num(t_49181), 0.6)), Value(0.02)}; call(G.swing2_6059, undefined, t93678, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(1126), {made(SHAPE(8), {Value(up6_49173)}), Value(up6_49173), Value(!lift6_49172), listed({m4_49188}), listed({Value(function(w6577, "", 1, {ex_49171, Value(F6_49174), Value(lift6_49172), t_49181, Value(run9_49187), Value(y02_49178), Value(mouth2_49179)}, 2))})});
}
}
double u_49182 = (num(t_49181) - cut3_49175); Value m3_49183 = ({ Value t93680 = get(c2_49167, NM(425), SITE(60235)); Value t93681 = listed({listed({Value(0.0), mx_49170, TX(4392)})}); f6115(Value(u_49182), t93680, t93681, made(SHAPE(273), {Value((-num(d_49169)))})); }); double tilt2_49184 = ({ Value t93684 = ({ const Value t93682[] = {Value(u_49182), Value(0.25), Value(0.6)}; call(G.S39_6282, undefined, t93682, uint32_t(3)); }); (num(t93684) * (1.0 - num(({ const Value t93683[] = {Value(u_49182), Value(1.7), Value(2.0)}; call(G.S39_6282, undefined, t93683, uint32_t(3)); })))); }); double hx7_49185 = (num(mx_49170) - (num(d_49169) * 0.42)); Value hy2_49186 = ({ const Value t93685[] = {Value(1.18), add(get(G23_49168, NM(2419), SITE(60236)), Value(0.34)), ({ const Value t93686[] = {Value(u_49182), Value(0.1), Value(0.4)}; call(G.S39_6282, undefined, t93686, uint32_t(3)); })}; call(G.mix26_6278, undefined, t93685, uint32_t(3)); });
(void)f6116(m3_49183, Value(hx7_49185), hy2_49186, made(SHAPE(1101), {Value(1.0), Value((-0.12))}));
return made(SHAPE(1127), {made(SHAPE(1128), {Value((1.0 - num(({ const Value t93687[] = {Value(u_49182), Value(1.9), Value(2.2)}; call(G.S39_6282, undefined, t93687, uint32_t(3)); }))))}), listed({m3_49183}), listed({Value(function(w6580, "", 1, {Value(hx7_49185), hy2_49186, c2_49167, Value(tilt2_49184), d_49169, G23_49168}, 2))})});
}
// at 182520
Value w6605(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49274 = c.fn->held_()[0]; const Value c2_49273 = c.fn->held_()[1]; const Value mx_49276 = c.fn->held_()[2]; const Value d_49275 = c.fn->held_()[3]; const double gx_49277 = num(c.fn->held_()[4]);  Value t_49278 = c[0]; 
Value out10_49279 = ({ const Value t93836[] = {t_49278, Value(0.75), Value(1.2)}; call(G.S39_6282, undefined, t93836, uint32_t(3)); }); Value away3_49280 = ({ const Value t93837[] = {t_49278, Value(2.0), Value(2.35)}; call(G.S39_6282, undefined, t93837, uint32_t(3)); }); Value put7_49281 = ({ const Value t93838[] = {t_49278, Value(2.75), Value(3.15)}; call(G.S39_6282, undefined, t93838, uint32_t(3)); }); Value y_49282 = get(G23_49274, NM(2419), SITE(60317)); Value m3_49283 = ({ Value t93839 = get(c2_49273, NM(425), SITE(60318)); Value t93840 = listed({listed({Value(0.0), mx_49276, TX(1566)}), listed({Value(0.7), mx_49276, TX(4392)}), listed({Value(2.35), mx_49276, TX(4392)}), listed({Value(3.15), mx_49276, TX(1566)}), listed({Value(4.0), mx_49276, TX(4670)})}); f6115(t_49278, t93839, t93840, made(SHAPE(273), {Value((-num(d_49275)))})); }); Value hy2_49284 = (less(t_49278, Value(2.35), 0) ? ({ const Value t93841[] = {Value((num(y_49282) - 0.1)), Value(1.36), out10_49279}; call(G.mix26_6278, undefined, t93841, uint32_t(3)); }) : ({ const Value t93842[] = {Value(1.36), Value((num(y_49282) - 0.1)), put7_49281}; call(G.mix26_6278, undefined, t93842, uint32_t(3)); })); Value hx7_49285 = ({ const Value t93843[] = {Value((gx_49277 - (num(d_49275) * 0.06))), Value((num(mx_49276) - (num(d_49275) * 0.44))), (less(t_49278, Value(2.35), 0) ? out10_49279 : Value((1.0 - num(put7_49281))))}; call(G.mix26_6278, undefined, t93843, uint32_t(3)); });
if ((less(t_49278, Value(0.7), 1) && less(t_49278, Value(3.15), 0))) {
(void)({ Value t93844 = add(hx7_49285, Value((num(d_49275) * 0.03))); Value t93845 = add(hy2_49284, Value(0.02)); f6116(m3_49283, t93844, t93845, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)({ const Value t93846 = made(SHAPE(1137), {Value(0.6)}); set(m3_49283, NM(887), t93846, SITE(60319)); t93846; });
(void)f6116(m3_49283, Value(gx_49277), add(y_49282, Value((less(t_49278, Value(4.0), 0) ? (0.035 * num(({ const Value t93847[] = {t_49278, Value((less(t_49278, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_6059, undefined, t93847, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t93848 = TX(4242); set(m3_49283, NM(84), t93848, SITE(60320)); t93848; });
}
}
return made(SHAPE(1127), {made(SHAPE(1128), {Value(({ Value t93851 = ({ const Value t93849[] = {t_49278, Value(0.08), Value(0.38)}; call(G.S39_6282, undefined, t93849, uint32_t(3)); }); (num(t93851) * (less(t_49278, Value(4.1), 1) ? (1.0 - num(({ const Value t93850[] = {t_49278, Value(4.1), Value(4.45)}; call(G.S39_6282, undefined, t93850, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_49283}), listed({Value(function(w6606, "", 1, {t_49278, hx7_49285, hy2_49284}, 2))})});
}
// patch4 182630
Value f6629(Value c2_49359) { Globals& G = *now_; 
if (truthy(({ const Value t93977 = ({ const Value t93974 = G.NOSTEEL_6292; ({ const Value t93975[] = {({ const Value t93976[] = {get(get(c2_49359, NM(678), SITE(60390)), NM(532), SITE(60391))}; call(G.bodyOf_127, undefined, t93976, uint32_t(1)); })}; invoke(t93974, NM(84), SITE(60392), t93975, uint32_t(1)); }); }); truthy(t93977) ? t93977 : get(get(c2_49359, NM(678), SITE(60393)), NM(589), SITE(60394)); }))) {
return f6626(c2_49359);
}
const Value t93978 = c2_49359; needObject(t93978); Value G23_49360 = get(t93978, NM(678), SITE(60395)); Value wx_49361 = add(get(G23_49360, NM(186), SITE(60396)), Value(0.1)); Value wy_49362 = add(get(G23_49360, NM(813), SITE(60397)), Value(0.07)); double mx_49363 = (num(wx_49361) - 0.62);
return made(SHAPE(1005), {TX(916), listed({wx_49361, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_49359, NM(425), SITE(60398)), TX(916)})}), listed({listed({Value(0.5), TX(2328), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2328), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4829), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6630, "at", 1, {wx_49361, c2_49359, Value(mx_49363), wy_49362}, 0))});
}
Value w6629(const Call& c) { (void)c;  return Value(f6629(c[0])); }
// function 185215
Value w6699(const Call& c) { (void)c;   const Value g_49710 = c.fn->held_()[0]; const Value G23_49691 = c.fn->held_()[1]; const Value d_49689 = c.fn->held_()[2]; const Value t_49704 = c.fn->held_()[3];  Value p_49712 = c[0]; 
return ({ const Value t94611 = p_49712; ({ const Value t94612[] = {g_49710, Value(0.0), Value(function(w6700, "", 1, {G23_49691, d_49689, t_49704}, 2))}; invoke(t94611, NM(638), SITE(60852), t94612, uint32_t(3)); }); });
}
// function 185246
Value w6707(const Call& c) { (void)c;   const Value G23_49717 = c.fn->held_()[0]; const Value d_49715 = c.fn->held_()[1]; const Value t_49734 = c.fn->held_()[2];  Value p2_49744 = c[0]; 
return f6676(p2_49744, G23_49717, get(d_49715, NM(302), SITE(60907)), t_49734);
}
// kw 192428
Value f6802(Value c2_50127) { 
return ({ const Value t95474 = ({ const Value t95473 = get(c2_50127, NM(2003), SITE(61501)); truthy(t95473) ? t95473 : ({ Value t95471; t95471 = ({ const Value t95472 = get(c2_50127, NM(1274), SITE(61502)); if (t95472.none()) goto L95470; get(t95472, NM(2003), SITE(61503)); }); L95470: t95471; }); }); truthy(t95474) ? t95474 : Value(0.0); });
}
// setRival 194539
Value f6840() { Globals& G = *now_; 
Value b_50217 = ({ const Value t95807[] = {get(G.S43_6792, NM(532), SITE(61912))}; call(G.best_6823, undefined, t95807, uint32_t(1)); }); Value c2_50218 = ({ Value t95808 = G.cars5_6770; element(t95808, get(G.S43_6792, NM(532), SITE(61913))); }); Value tr_50219 = ({ const Value t95809[] = {get(G.S43_6792, NM(532), SITE(61914))}; call(G.track2_6797, undefined, t95809, uint32_t(1)); }); Value mine7_50220 = ({ const Value t95811 = ({ const bool t95810 = equal(get(G.S43_6792, NM(1914), SITE(61915)), TX(3004)); !t95810 ? Value(t95810) : b_50217; }); !truthy(t95811) ? t95811 : get(G.venue_7110, NM(575), SITE(61916)); });
(void)({ const Value t95812 = null; set(G.S43_6792, NM(2562), t95812, SITE(61917)); t95812; });
if (truthy(({ const Value t95814 = ({ const Value t95813 = call(G.friend_5189, undefined, nullptr, uint32_t(0)); !truthy(t95813) ? t95813 : Value(equal(get(G.S43_6792, NM(1230), SITE(61918)), TX(52))); }); !truthy(t95814) ? t95814 : Value(!truthy(get(G.S43_6792, NM(654), SITE(61919)))); }))) {
{
Value n3_50226 = call(G.friend_5189, undefined, nullptr, uint32_t(0));
(void)({ Value t95817 = G.S43_6792; ({ const Value t95816 = ({ Value t95815 = G.cars5_6770; f5435(n3_50226, t95815, G.shape11_5126); }); set(t95817, NM(2562), t95816, SITE(61920)); t95816; }); });
(void)({ const Value t95818 = G.host4_6773; ({ const Value t95819[] = {TX(3077), (truthy(get(G.S43_6792, NM(2562), SITE(61923))) ? made(SHAPE(1221), {get(get(G.S43_6792, NM(2562), SITE(61921)), NM(532), SITE(61922)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95818, NM(2539), SITE(61924), t95819, uint32_t(2)); }); });
(void)call(G.back4_5195, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S43_6792, NM(1230), SITE(61925)), TX(52)) || equal(get(G.S43_6792, NM(1914), SITE(61926)), TX(3561)))) {
{
(void)({ const Value t95820 = G.host4_6773; ({ const Value t95821[] = {TX(3077), made(SHAPE(1222), {Value((-1.0))})}; invoke(t95820, NM(2539), SITE(61927), t95821, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S43_6792, NM(654), SITE(61928)))) {
{
Value r4_50227 = ({ Value t95824 = G.S43_6792; ({ const Value t95823 = ({ const Value t95822 = G.runs4_7117; invoke(t95822, NM(1914), SITE(61929), nullptr, uint32_t(0)); }); set(t95824, NM(2562), t95823, SITE(61930)); t95823; }); });
if (truthy(r4_50227)) {
{
(void)({ const Value t95826 = ({ const Value t95825[] = {get(r4_50227, NM(532), SITE(61931))}; call(G.shape11_5126, undefined, t95825, uint32_t(1)); }); set(r4_50227, NM(83), t95826, SITE(61932)); t95826; });
(void)({ const Value t95829 = ({ const Value t95827[] = {get(r4_50227, NM(83), SITE(61933)), ({ const Value t95828[] = {get(r4_50227, NM(91), SITE(61934))}; call(G.idOf_384, undefined, t95828, uint32_t(1)); }), null}; call(G.other_387, undefined, t95827, uint32_t(3)); }); set(r4_50227, NM(1232), t95829, SITE(61935)); t95829; });
}
}
(void)({ const Value t95830 = G.host4_6773; ({ const Value t95831[] = {TX(3077), (truthy(r4_50227) ? get(r4_50227, NM(2539), SITE(61936)) : made(SHAPE(1222), {Value((-1.0))}))}; invoke(t95830, NM(2539), SITE(61937), t95831, uint32_t(2)); }); });
return undefined;
}
}
Value g_50221 = (truthy(mine7_50220) ? f5426(get(b_50217, NM(1198), SITE(61938)), MISSING) : ({ const Value t95832 = G.venue_7110; ({ const Value t95833[] = {({ const Value t95834[] = {f5426(get(c2_50218, NM(1198), SITE(61939)), MISSING), ({ Value t95835 = G.SKILL2_6826; element(t95835, get(G.S43_6792, NM(2564), SITE(61940))); })}; call(G.paced_6827, undefined, t95834, uint32_t(2)); }), get(G.S43_6792, NM(532), SITE(61941))}; invoke(t95832, NM(1163), SITE(61942), t95833, uint32_t(2)); }); })); Value car3_50222 = f6820(get(G.S43_6792, NM(532), SITE(61943)), TX(52)); Value own9_50223 = (truthy(mine7_50220) ? car3_50222 : ({ Obj* t95836 = object(3); copyInto(t95836, car3_50222); t95836->put(NM(2026), get(get(c2_50218, NM(1274), SITE(61944)), NM(2026), SITE(61945))); t95836->put(NM(2069), get(c2_50218, NM(2069), SITE(61946))); Value{t95836}; })); Value pos_50224 = ({ Value t95838 = get(tr_50219, NM(1853), SITE(61947)); f5431(g_50221, t95838, ({ Value t95837 = get(tr_50219, NM(1853), SITE(61948)); add(t95837, get(tr_50219, NM(2024), SITE(61949))); })); }); Value v_50225 = (truthy(({ const Value t95841 = mine7_50220; !truthy(t95841) ? t95841 : get(b_50217, NM(0), SITE(61955)); })) ? made(SHAPE(800), {get(b_50217, NM(0), SITE(61950)), get(b_50217, NM(2027), SITE(61951))}) : ({ Value t95839 = get(own9_50223, NM(2069), SITE(61952)); Value t95840 = get(c2_50218, NM(2563), SITE(61953)); f5433(own9_50223, t95839, t95840, pos_50224, get(tr_50219, NM(1853), SITE(61954))); }));
(void)({ Value t95845 = G.S43_6792; ({ const Value t95844 = made(SHAPE(1223), {(truthy(mine7_50220) ? TX(5056) : TX(5057)), pos_50224, ({ const Value t95842[] = {get(G.S43_6792, NM(532), SITE(61956))}; call(G.shape11_5126, undefined, t95842, uint32_t(1)); }), ({ const Value t95843[] = {pos_50224, get(tr_50219, NM(1853), SITE(61957))}; call(G.crossing_5185, undefined, t95843, uint32_t(2)); })}); set(t95845, NM(2562), t95844, SITE(61958)); t95844; }); });
(void)({ const Value t95846 = G.host4_6773; ({ const Value t95847[] = {TX(3077), made(SHAPE(1221), {get(G.S43_6792, NM(532), SITE(61959)), ({ Value t95850 = get(own9_50223, NM(2025), SITE(61960)); add(t95850, Value(({ Value t95849 = get(c2_50218, NM(2563), SITE(61961)); (num(t95849) * ({ Value t95848 = get(own9_50223, NM(2006), SITE(61962)); (num(t95848) - num(get(own9_50223, NM(2025), SITE(61963)))); })); }))); }), pos_50224, get(v_50225, NM(0), SITE(61964)), get(v_50225, NM(2027), SITE(61965))})}; invoke(t95846, NM(2539), SITE(61966), t95847, uint32_t(2)); }); });
return undefined;
}
Value w6840(const Call& c) { (void)c;  return Value(f6840()); }
// startHeat 197091
Value w6886(const Call& c) { Globals& G = *now_; (void)c;     const Value t96585 = c[0]; needObject(t96585); Value course2_50373 = get(t96585, NM(1831), SITE(62692)); Value t96586 = get(t96585, NM(2181), SITE(62693)); if (t96586.undef()) t96586 = Value(3.0); Value rivals_50374 = t96586; Value t96587 = get(t96585, NM(677), SITE(62694)); if (t96587.undef()) t96587 = get(G.S43_6792, NM(677), SITE(62695)); Value level2_50375 = t96587; Value own9_50376 = get(t96585, NM(2085), SITE(62696)); Value two11_50377 = get(t96585, NM(736), SITE(62697)); 
Value c2_50378 = ({ const Value t96588 = G.COURSES_5311; ({ const Value t96589[] = {Value(function(w6887, "", 1, {course2_50373}, 2))}; invoke(t96588, NM(208), SITE(62698), t96589, uint32_t(1)); }); });
if (!truthy(c2_50378)) {
return Value(false);
}
(void)({ const Value t96590[] = {G.cars5_6770}; call(G.useCars_5270, undefined, t96590, uint32_t(1)); });
{
Value no_50381 = ({ const Value t96591[] = {({ const Value t96592[] = {get(G.S43_6792, NM(532), SITE(62699))}; call(G.bodyOf_127, undefined, t96592, uint32_t(1)); })}; call(G.mayRace_5293, undefined, t96591, uint32_t(1)); });
if (truthy(no_50381)) {
{
if (truthy(G.sheet9_7017)) {
(void)f6869(G.sheet9_7017, undefined);
}
(void)({ const Value t96593[] = {no_50381, TX(2), Value(4000.0)}; call(G.say4_8494, undefined, t96593, uint32_t(3)); });
return Value(false);
}
}
}
(void)f6829();
(void)f6891();
if (truthy(G.sheet9_7017)) {
(void)f6869(G.sheet9_7017, undefined);
}
(void)(G.starting_7131 = true);
(void)f6877(TX(3063), undefined);
(void)(G.starting_7131 = false);
if (!truthy(get(G.S43_6792, NM(2558), SITE(62700)))) {
(void)call(G.begin3_8541, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t96594 = G.tour_7109; ({ const Value t96595[] = {made(SHAPE(1229), {({ const Value t96596 = G.LANDS2_4151; ({ const Value t96597[] = {Value(function(w6888, "", 1, {c2_50378}, 2))}; invoke(t96596, NM(686), SITE(62701), t96597, uint32_t(1)); }); }), get(c2_50378, NM(516), SITE(62702)), get(c2_50378, NM(516), SITE(62703)), ({ const Value t96599 = ({ Value t96598 = listed({null, Value(105.0), Value(190.0), Value(285.0), Value(20.0), Value(190.0)}); element(t96598, get(c2_50378, NM(1468), SITE(62704))); }); !t96599.none() ? t96599 : ({ 0.0; undefined; }); }), get(c2_50378, NM(2475), SITE(62705)), Value(1.0), Value(1.0)})}; invoke(t96594, NM(2599), SITE(62706), t96595, uint32_t(1)); }); });
(void)({ const Value t96600 = global(NM(50), SITE(62707)); ({ const Value t96601[] = {get(G.tour_7109, NM(76), SITE(62708)), made(SHAPE(1230), {get(c2_50378, NM(633), SITE(62709)), Value(0.0), Value(0.0)})}; invoke(t96600, NM(55), SITE(62710), t96601, uint32_t(2)); }); });
(void)({ Value t96604 = G.tour_7109; ({ const Value t96603 = ({ const Value t96602 = G.tour_7109; invoke(t96602, NM(1148), SITE(62711), nullptr, uint32_t(0)); }); set(t96604, NM(633), t96603, SITE(62712)); t96603; }); });
(void)({ const Value t96605 = null; set(G.tour_7109, NM(1231), t96605, SITE(62713)); t96605; });
(void)({ const Value t96606[] = {G.cars5_6770}; call(G.useCars_5270, undefined, t96606, uint32_t(1)); });
(void)({ const Value t96607 = get(G.tour_7109, NM(2475), SITE(62714)); ({ const Value t96608[] = {Value(0.02), made(SHAPE(1231), {get(c2_50378, NM(103), SITE(62715)), Value(0.0), get(G.tour_7109, NM(633), SITE(62716)), Value(1.0), Value(0.0)})}; invoke(t96607, NM(655), SITE(62717), t96608, uint32_t(2)); }); });
Value h4_50379 = ({ const Value t96609[] = {({ Obj* t96610 = object(10); t96610->put(NM(2020), ({ const Value t96611[] = {get(get(G.tour_7109, NM(2475), SITE(62718)), NM(1294), SITE(62719))}; call(G.ground5_5259, undefined, t96611, uint32_t(1)); })); t96610->put(NM(1831), ({ const Value t96612[] = {get(c2_50378, NM(80), SITE(62720)), get(G.tour_7109, NM(515), SITE(62721))}; call(G.courseOf_5312, undefined, t96612, uint32_t(2)); })); t96610->put(NM(515), get(G.tour_7109, NM(515), SITE(62722))); t96610->put(NM(1146), made(SHAPE(1232), {({ const Value t96613[] = {get(G.S43_6792, NM(532), SITE(62723))}; call(G.bodyOf_127, undefined, t96613, uint32_t(1)); }), ({ const Value t96614[] = {get(G.S43_6792, NM(532), SITE(62724))}; call(G.worn_383, undefined, t96614, uint32_t(1)); }), get(get(({ Value t96615 = G.cars5_6770; element(t96615, get(G.S43_6792, NM(532), SITE(62725))); }), NM(1274), SITE(62726)), NM(2529), SITE(62727)), ({ const Value t96616[] = {({ Value t96617 = G.cars5_6770; element(t96617, get(G.S43_6792, NM(532), SITE(62728))); })}; call(G.called_5165, undefined, t96616, uint32_t(1)); }), get(get(get(G.S43_6792, NM(1146), SITE(62729)), NM(2359), SITE(62730)), NM(2070), SITE(62731))})); t96610->put(NM(1516), ({ const Value t96621 = ({ const Value t96619 = ({ const Value t96618[] = {G.cars5_6770}; call(G.inPlay_5140, undefined, t96618, uint32_t(1)); }); ({ const Value t96620[] = {Value(function(w6889, "", 1, {}, 2))}; invoke(t96619, NM(16), SITE(62732), t96620, uint32_t(1)); }); }); ({ const Value t96622[] = {G.hasPace_5272}; invoke(t96621, NM(70), SITE(62733), t96622, uint32_t(1)); }); })); t96610->put(NM(2181), rivals_50374); t96610->put(NM(677), level2_50375); t96610->put(NM(516), Value((1.0 + Jmod(num(({ Value t96624 = ({ const Value t96623 = global(NM(745), SITE(62734)); invoke(t96623, NM(219), SITE(62735), nullptr, uint32_t(0)); }); add(t96624, Value(((G.heats_7132 = (G.heats_7132 + 1.0)) * 7919.0))); })), 1000000.0)))); copyInto(t96610, (truthy(own9_50376) ? made(SHAPE(1233), {get(own9_50376, NM(2600), SITE(62736)), get(own9_50376, NM(516), SITE(62737)), made(SHAPE(1232), {({ const Value t96625[] = {get(G.S43_6792, NM(532), SITE(62738))}; call(G.bodyOf_127, undefined, t96625, uint32_t(1)); }), ({ const Value t96626[] = {get(G.S43_6792, NM(532), SITE(62739))}; call(G.worn_383, undefined, t96626, uint32_t(1)); }), get(own9_50376, NM(2011), SITE(62740)), get(own9_50376, NM(91), SITE(62741)), get(own9_50376, NM(449), SITE(62742))})}) : Value(object()))); copyInto(t96610, ({ const Value t96627 = two11_50377; truthy(t96627) ? t96627 : Value(object()); })); Value{t96610}; })}; construct(G.Heat2_5679, t96609, uint32_t(1)); });
if (truthy(own9_50376)) {
{
(void)({ const Value t96628 = made(SHAPE(1234), {get(own9_50376, NM(183), SITE(62743))}); set(h4_50379, NM(2085), t96628, SITE(62744)); t96628; });
(void)({ const Value t96629 = get(own9_50376, NM(995), SITE(62745)); ({ const Value t96630[] = {Value(function(w6890, "", 2, {h4_50379}, 2))}; invoke(t96629, NM(21), SITE(62746), t96630, uint32_t(1)); }); });
}
}
(void)({ const Value t96631 = global(NM(50), SITE(62747)); ({ const Value t96632[] = {h4_50379, made(SHAPE(1235), {made(SHAPE(1236), {course2_50373, (truthy(two11_50377) ? get(G.pick6_7119, NM(2181), SITE(62748)) : rivals_50374), (truthy(two11_50377) ? get(G.S43_6792, NM(677), SITE(62749)) : level2_50375)}), Value(0.0), get(get(h4_50379, NM(1145), SITE(62750)), NM(103), SITE(62751)), Value(false), Value(false)})}; invoke(t96631, NM(55), SITE(62752), t96632, uint32_t(2)); }); });
(void)({ const bool t96633 = true; set(get(h4_50379, NM(219), SITE(62753)), NM(1576), Value(t96633), SITE(62754)); t96633; });
(void)({ const Value t96634 = get(G.S43_6792, NM(532), SITE(62755)); set(h4_50379, NM(818), t96634, SITE(62756)); t96634; });
(void)({ Value t96636 = G.tour_7109; ({ const Value t96635 = get(get(h4_50379, NM(1145), SITE(62757)), NM(103), SITE(62758)); set(t96636, NM(1912), t96635, SITE(62759)); t96635; }); });
(void)({ const double t96637 = 0.0; set(G.tour_7109, NM(2602), Value(t96637), SITE(62760)); t96637; });
(void)({ const Value t96638 = h4_50379; set(G.tour_7109, NM(2540), t96638, SITE(62761)); t96638; });
(void)({ Value t96640 = G.news_7133; ({ const Value t96639 = construct(G.News_5481, nullptr, uint32_t(0)); set(t96640, NM(219), t96639, SITE(62762)); t96639; }); });
(void)({ const double t96641 = 0.0; set(G.trip3_7196, NM(13), Value(t96641), SITE(62763)); t96641; });
(void)({ const Value t96642 = get(G.body2_6766, NM(18), SITE(62764)); ({ const Value t96643[] = {TX(5201)}; invoke(t96642, NM(307), SITE(62765), t96643, uint32_t(1)); }); });
if (truthy(({ const Value t96648 = ({ const Value t96644 = get(G.tour_7109, NM(1771), SITE(62766)); truthy(t96644) ? t96644 : get(G.tour_7109, NM(2603), SITE(62767)); }); truthy(t96648) ? t96648 : ({ Value t96646; t96646 = ({ const Value t96647 = get(G.tour_7109, NM(1603), SITE(62768)); if (t96647.none()) goto L96645; get(t96647, NM(2373), SITE(62769)); }); L96645: t96646; }); }))) {
(void)({ const Value t96649 = G.tour_7109; invoke(t96649, NM(2604), SITE(62770), nullptr, uint32_t(0)); });
}
(void)({ const Value t96650 = G.wipers_6922; invoke(t96650, NM(478), SITE(62771), nullptr, uint32_t(0)); });
(void)({ const Value t96651 = G.host4_6773; ({ const Value t96652[] = {TX(5102)}; invoke(t96651, NM(2539), SITE(62772), t96652, uint32_t(1)); }); });
if (!truthy(get(G.S43_6792, NM(654), SITE(62773)))) {
(void)({ const Value t96653 = G.host4_6773; ({ const Value t96654[] = {TX(3519)}; invoke(t96653, NM(2539), SITE(62774), t96654, uint32_t(1)); }); });
}
(void)({ const Value t96655 = G.host4_6773; ({ const Value t96656[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ const Value t96657[] = {c2_50378}; call(G.fuelTo_7130, undefined, t96657, uint32_t(1)); })})}; invoke(t96655, NM(2539), SITE(62775), t96656, uint32_t(2)); }); });
if (!less(get(get(G.host4_6773, NM(219), SITE(62776)), NM(2543), SITE(62777)), Value(0.0), 1)) {
(void)({ const Value t96658 = G.host4_6773; ({ const Value t96659[] = {TX(3503), made(SHAPE(1212), {Value(true)})}; invoke(t96658, NM(2539), SITE(62778), t96659, uint32_t(2)); }); });
}
(void)({ const bool t96660 = true; set(G.host4_6773, NM(2605), Value(t96660), SITE(62779)); t96660; });
(void)({ const double t96661 = 0.0; set(G.tour_7109, NM(1823), Value(t96661), SITE(62780)); t96661; });
(void)f6873();
return Value(true);
}
// function 197110
Value w6888(const Call& c) { (void)c;   const Value c2_50378 = c.fn->held_()[0];  Value l_50382 = c[0]; 
return Value(({ Value t96662 = get(l_50382, NM(80), SITE(62782)); equal(t96662, get(c2_50378, NM(104), SITE(62783))); }));
}
// bigSpeed 765
Value w7044(const Call& c) { Globals& G = *now_; (void)c;     Value x_50838 = c[0]; Value t_50839 = c[1]; Value l_50840 = c[2]; Value y_50841 = c[3]; Value small11_50842 = c[4]; Value gear_50843 = c[5]; 
Value X_50844 = l_50840;
if (truthy(gear_50843)) {
{
(void)({ Value t98732 = (equal(get(t_50839, NM(38), SITE(65014)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50839, NM(38), SITE(65013))) ? TX(18) : get(t_50839, NM(38), SITE(65012)))); Value t98733 = add(X_50844, Value(7.0)); Value t98734 = ({ const Value t98731[] = {Value(24.0), Value(600.0)}; call(G.F_31, undefined, t98731, uint32_t(2)); }); f4(x_50838, t98732, t98733, y_50841, t98734, get(G.C_30, NM(211), SITE(65015)), TX(11)); });
(void)(X_50844 = add(X_50844, Value(21.0)));
}
}
(void)({ const Value t98736 = ({ const Value t98735[] = {Value(26.0), Value(600.0)}; call(G.F_31, undefined, t98735, uint32_t(2)); }); set(x_50838, NM(26), t98736, SITE(65016)); t98736; });
Value W9_50845 = get(({ const Value t98737 = x_50838; ({ const Value t98738[] = {TX(5440)}; invoke(t98737, NM(28), SITE(65017), t98738, uint32_t(1)); }); }), NM(29), SITE(65018));
(void)({ const Value t98739 = TX(9); set(x_50838, NM(31), t98739, SITE(65019)); t98739; });
(void)({ const Value t98740 = get(G.C_30, NM(39), SITE(65020)); set(x_50838, NM(27), t98740, SITE(65021)); t98740; });
(void)({ const Value t98741 = x_50838; ({ const Value t98742[] = {Value(toStr(Value(Jround(({ double t98744 = std::fabs(num(({ const Value t98743 = get(t_50839, NM(1992), SITE(65022)); truthy(t98743) ? t98743 : Value(0.0); }))); (t98744 * num(get(G.U_21, NM(152), SITE(65023)))); }))))), add(X_50844, W9_50845), y_50841}; invoke(t98741, NM(33), SITE(65024), t98742, uint32_t(3)); }); });
(void)({ const Value t98745 = TX(13); set(x_50838, NM(31), t98745, SITE(65025)); t98745; });
(void)({ const Value t98747 = ({ const Value t98746[] = {Value((truthy(small11_50842) ? 11.0 : 12.0)), Value(500.0)}; call(G.F_31, undefined, t98746, uint32_t(2)); }); set(x_50838, NM(26), t98747, SITE(65026)); t98747; });
(void)({ const Value t98748 = get(G.C_30, NM(211), SITE(65027)); set(x_50838, NM(27), t98748, SITE(65028)); t98748; });
(void)({ const Value t98749 = x_50838; ({ const Value t98750[] = {get(G.U_21, NM(126), SITE(65029)), add(add(X_50844, W9_50845), Value(4.0)), y_50841}; invoke(t98749, NM(33), SITE(65030), t98750, uint32_t(3)); }); });
return ({ Value t98753 = add(add(X_50844, W9_50845), Value(4.0)); add(t98753, get(({ const Value t98751 = x_50838; ({ const Value t98752[] = {get(G.U_21, NM(126), SITE(65031))}; invoke(t98751, NM(28), SITE(65032), t98752, uint32_t(1)); }); }), NM(29), SITE(65033))); });
}
// cell 4368
Value w7363(const Call& c) { (void)c;     Value p_52764 = c[0]; Value x_52765 = c[1]; Value y_52766 = c[2]; Value h4_52767 = c[3]; Value c2_52768 = c[4]; Value w_52769 = c[5]; 
double q2_52770 = (num(h4_52767) / 2.0);
(void)({ const Value t103256 = c2_52768; set(get(p_52764, NM(7), SITE(68004)), NM(289), t103256, SITE(68005)); t103256; });
(void)({ const Value t103257 = w_52769; set(get(p_52764, NM(7), SITE(68006)), NM(290), t103257, SITE(68007)); t103257; });
(void)({ const Value t103258 = get(p_52764, NM(7), SITE(68008)); ({ const Value t103259[] = {Value((num(x_52765) - (q2_52770 * 0.9))), Value((num(y_52766) - (q2_52770 * 0.4))), Value((q2_52770 * 1.8)), Value((q2_52770 * 1.1))}; invoke(t103258, NM(607), SITE(68009), t103259, uint32_t(4)); }); });
for (Walk t103260(listed({Value((-1.0)), Value(1.0)})); t103260.next();) { Value m3_52771 = t103260.now();
{
(void)({ const Value t103261 = p_52764; ({ const Value t103262[] = {c2_52768, w_52769, add(x_52765, Value(((num(m3_52771) * q2_52770) * 0.5))), Value((num(y_52766) - (q2_52770 * 0.4))), add(x_52765, Value(((num(m3_52771) * q2_52770) * 0.5))), Value((num(y_52766) - (q2_52770 * 0.7)))}; invoke(t103261, NM(49), SITE(68010), t103262, uint32_t(6)); }); });
(void)({ const Value t103263 = p_52764; ({ const Value t103264[] = {c2_52768, w_52769, Value((num(add(x_52765, Value(((num(m3_52771) * q2_52770) * 0.5)))) - (q2_52770 * 0.2))), add(y_52766, Value((q2_52770 * 0.15))), add(add(x_52765, Value(((num(m3_52771) * q2_52770) * 0.5))), Value((q2_52770 * 0.2))), add(y_52766, Value((q2_52770 * 0.15)))}; invoke(t103263, NM(49), SITE(68011), t103264, uint32_t(6)); }); });
}
}
(void)({ const Value t103265 = p_52764; ({ const Value t103266[] = {c2_52768, w_52769, add(x_52765, Value((q2_52770 * 0.5))), Value((num(y_52766) - (q2_52770 * 0.05))), add(x_52765, Value((q2_52770 * 0.5))), add(y_52766, Value((q2_52770 * 0.35)))}; invoke(t103265, NM(49), SITE(68012), t103266, uint32_t(6)); }); });
return undefined;
}
// amp 4388
Value w7365(const Call& c) { (void)c;     Value p_52780 = c[0]; Value x_52781 = c[1]; Value y_52782 = c[2]; Value h4_52783 = c[3]; Value c2_52784 = c[4]; Value w_52785 = c[5]; 
double q2_52786 = (num(h4_52783) / 2.0);
(void)({ const Value t103277 = p_52780; ({ const Value t103278[] = {c2_52784, w_52785, Value((num(x_52781) - (q2_52786 * 0.62))), add(y_52782, Value((q2_52786 * 0.85))), x_52781, Value((num(y_52782) - (q2_52786 * 0.85))), add(x_52781, Value((q2_52786 * 0.62))), add(y_52782, Value((q2_52786 * 0.85)))}; invoke(t103277, NM(49), SITE(68018), t103278, uint32_t(8)); }); });
(void)({ const Value t103279 = p_52780; ({ const Value t103280[] = {c2_52784, w_52785, Value((num(x_52781) - (q2_52786 * 0.38))), add(y_52782, Value((q2_52786 * 0.2))), add(x_52781, Value((q2_52786 * 0.38))), add(y_52782, Value((q2_52786 * 0.2)))}; invoke(t103279, NM(49), SITE(68019), t103280, uint32_t(6)); }); });
return undefined;
}
// rect 4639
Value w7388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_52976 = c[0]; Value t_52977 = c[1]; Value w_52978 = c[2]; Value h4_52979 = c[3]; Value c2_52980 = c[4]; 
(void)({ const Value t103592 = c2_52980; set(get(self, NM(7), SITE(68232)), NM(27), t103592, SITE(68233)); t103592; });
(void)({ const Value t103593 = get(self, NM(7), SITE(68234)); ({ const Value t103594[] = {l_52976, t_52977, w_52978, h4_52979}; invoke(t103593, NM(46), SITE(68235), t103594, uint32_t(4)); }); });
return undefined;
}
// ticks 4936
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value S44_53202 = c[0]; Value r4_53203 = c[1]; Value t103999 = c[2]; if (t103999.undef()) t103999 = Value(object()); Value o_53204 = t103999; 
(void)({ const Value t104000[] = {S44_53202, r4_53203, ({ Obj* t104001 = object(2); copyInto(t104001, o_53204); t104001->put(NM(186), ({ const Value t104003 = ({ const Value t104002 = get(o_53204, NM(186), SITE(68519)); truthy(t104002) ? t104002 : listed({TX(200), TX(200), TX(6158)}); }); ({ const Value t104004[] = {Value(function(w7428, "", 1, {self}, 2))}; invoke(t104003, NM(16), SITE(68520), t104004, uint32_t(1)); }); })); Value{t104001}; })}; call(superGet(HOMECLASS, NM(2748), false, self), self, t104000, uint32_t(3)); });
return undefined;
}
// num2 5043
Value w7453(const Call& c) { (void)c;     Value p_53283 = c[0]; Value s2_53284 = c[1]; Value x_53285 = c[2]; Value y_53286 = c[3]; Value h4_53287 = c[4]; Value c2_53288 = c[5]; Value t104142 = c[6]; if (t104142.undef()) t104142 = Value(0.0); Value fit5_53289 = t104142; Value t104143 = c[7]; if (t104143.undef()) t104143 = Value(object()); Value o_53290 = t104143; 
return ({ const Value t104144 = p_53283; ({ const Value t104145[] = {Value(toStr(s2_53284)), x_53285, y_53286, h4_53287, c2_53288, ({ Obj* t104146 = object(3); t104146->put(NM(4), Value(600.0)); t104146->put(NM(1961), fit5_53289); copyInto(t104146, o_53290); Value{t104146}; })}; invoke(t104144, NM(39), SITE(68618), t104145, uint32_t(6)); }); });
}
// live 5705
Value w7500(const Call& c) { (void)c; Value self = c.self;    Value p_53546 = c[0]; Value S44_53547 = c[1]; Value D11_53548 = c[2]; Value v_53549 = c[3]; 
(void)({ const Value t105205 = TX(6384); set(get(p_53546, NM(7), SITE(69279)), NM(27), t105205, SITE(69280)); t105205; });
{ double i_53550 = 0.0;
for (; (i_53550 < 40.0); (i_53550 = (i_53550 + 1.0))) {
if (truthy(({ const Value t105207 = v_53549; ({ const Value t105208[] = {Value(({ double t105209 = ((i_53550 + 0.5) / 40.0); (t105209 * num(get(S44_53547, NM(130), SITE(69281)))); }))}; invoke(t105207, NM(66), SITE(69282), t105208, uint32_t(1)); }); }))) {
{
Value u_53551 = ({ const Value t105210 = self; ({ const Value t105211[] = {Value((i_53550 / 40.0))}; invoke(t105210, NM(145), SITE(69283), t105211, uint32_t(1)); }); });
(void)({ const Value t105212 = get(p_53546, NM(7), SITE(69284)); ({ const Value t105213[] = {({ const Value t105214 = self; ({ const Value t105215[] = {Value((i_53550 / 40.0))}; invoke(t105214, NM(481), SITE(69285), t105215, uint32_t(1)); }); }), add(Value(10.0), u_53551), Value(3.4), Value((36.0 - num(u_53551)))}; invoke(t105212, NM(46), SITE(69286), t105213, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105216 = p_53546; ({ const Value t105217[] = {get(v_53549, NM(38), SITE(69287)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t105218 = v_53549; ({ const Value t105219[] = {TX(6384), TX(6385)}; invoke(t105218, NM(190), SITE(69288), t105219, uint32_t(2)); }); }), TX(6386), made(SHAPE(1301), {Value(20.0)})}; invoke(t105216, NM(2754), SITE(69289), t105217, uint32_t(7)); }); });
(void)({ const Value t105220 = p_53546; ({ const Value t105221[] = {get(v_53549, NM(1119), SITE(69290)), Value(4.0), Value((-32.0)), Value(24.0), TX(6384), TX(6386), made(SHAPE(1302), {Value(3.0), Value(50.0)})}; invoke(t105220, NM(2754), SITE(69291), t105221, uint32_t(7)); }); });
return undefined;
}
// live 6034
Value w7524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53691 = c[0]; Value S44_53692 = c[1]; Value D11_53693 = c[2]; Value v_53694 = c[3]; 
Value f3_53695 = ({ const Value t105652[] = {Value(({ Value t105653 = get(v_53694, NM(0), SITE(69556)); (num(t105653) / num(get(S44_53692, NM(130), SITE(69557)))); }))}; call(G.clamp2_136, undefined, t105652, uint32_t(1)); }); double R6_53696 = ({ Value t105654 = get(S44_53692, NM(24), SITE(69558)); (num(t105654) / num(get(S44_53692, NM(130), SITE(69559)))); });
for (Walk t105655(listed({Value((-1.0)), Value(1.0)})); t105655.next();) { Value m3_53698 = t105655.now();
{
(void)({ const Value t105656 = self; ({ const Value t105657[] = {p_53691, m3_53698, Value(0.0), Value(Jmin(num(f3_53695), R6_53696)), (({ Value t105658 = get(v_53694, NM(0), SITE(69560)); less(t105658, Value((num(get(S44_53692, NM(24), SITE(69561))) * 0.92)), 1); }) ? TX(6466) : TX(6467))}; invoke(t105656, NM(390), SITE(69562), t105657, uint32_t(5)); }); });
if (less(f3_53695, Value(R6_53696), 1)) {
(void)({ const Value t105659 = self; ({ const Value t105660[] = {p_53691, m3_53698, Value(R6_53696), f3_53695, TX(6367)}; invoke(t105659, NM(390), SITE(69563), t105660, uint32_t(5)); }); });
}
const Value t105663 = listOf(({ const Value t105661 = self; ({ const Value t105662[] = {f3_53695, m3_53698}; invoke(t105661, NM(81), SITE(69564), t105662, uint32_t(2)); }); })); Value a2_53699 = element(t105663, 0.0); Value b_53700 = element(t105663, 1.0);
(void)({ const Value t105664 = p_53691; ({ const Value t105665[] = {TX(309), Value(2.0), a2_53699, b_53700, add(a2_53699, Value((num(m3_53698) * 5.0))), ({ Value t105666 = add(b_53700, Value(7.0)); add(t105666, Value((num(f3_53695) * 20.0))); })}; invoke(t105664, NM(49), SITE(69565), t105665, uint32_t(6)); }); });
}
}
(void)({ const Value t105667 = p_53691; ({ const Value t105668[] = {get(v_53694, NM(38), SITE(69566)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t105669 = v_53694; ({ const Value t105670[] = {TX(6468), TX(6469)}; invoke(t105669, NM(190), SITE(69567), t105670, uint32_t(2)); }); }), made(SHAPE(1346), {Value(600.0), Value(50.0)})}; invoke(t105667, NM(39), SITE(69568), t105668, uint32_t(6)); }); });
(void)({ const Value t105671[] = {p_53691, get(v_53694, NM(1119), SITE(69569)), Value(0.0), Value((-30.0)), Value(46.0), TX(309), Value(72.0)}; call(G.num2_173, undefined, t105671, uint32_t(7)); });
(void)({ const Value t105672 = p_53691; ({ const Value t105673[] = {get(v_53694, NM(2755), SITE(69570)), Value(0.0), Value(1.0), Value(9.6), TX(6470)}; invoke(t105672, NM(39), SITE(69571), t105673, uint32_t(5)); }); });
Value t_53697 = get(v_53694, NM(174), SITE(69572));
for (Walk t105674(listed({listed({Value((-1.0)), ({ const Value t105676[] = {t_53697, D11_53693}; call(G.fuel_157, undefined, t105676, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t105677[] = {t_53697}; call(G.water_156, undefined, t105677, uint32_t(1)); }), Value(less(get(t_53697, NM(2710), SITE(69573)), Value(108.0), 1))})})); t105674.next();) { const Value t105675 = listOf(t105674.now()); Value q2_53701 = element(t105675, 0.0); Value a2_53702 = element(t105675, 1.0); Value hot3_53703 = element(t105675, 2.0);
{ double i_53704 = 0.0;
for (; (i_53704 < 6.0); (i_53704 = (i_53704 + 1.0))) {
(void)({ const Value t105679 = p_53691; ({ const Value t105680[] = {Value(({ double t105683 = ({ double t105682 = ((num(q2_53701) * 92.0) - 9.0); (t105682 + ({ double t105681 = (5.0 - i_53704); (t105681 * (less(q2_53701, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t105683 + (less(q2_53701, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_53704 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_53704 / 6.0)), a2_53702, 0) ? (truthy(hot3_53703) ? TX(317) : TX(6467)) : TX(6471))}; invoke(t105679, NM(120), SITE(69574), t105680, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 7160
Value w7644(const Call& c) { (void)c;      
return null;
}
// S 7516
Value w7688(const Call& c) { (void)c;     Value k_54462 = c[0]; Value x_54463 = c[1]; Value y_54464 = c[2]; Value r4_54465 = c[3]; Value o_54466 = c[4]; 
return ({ Obj* t107750 = object(5); t107750->put(NM(152), k_54462); t107750->put(NM(7), x_54463); t107750->put(NM(8), y_54464); t107750->put(NM(61), r4_54465); copyInto(t107750, o_54466); Value{t107750}; });
}
// on 7644
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value p_54543 = c[0]; Value v_54544 = c[1]; 
(void)f8(p_54543, 0.0, 0.0, 5.0, ({ Value t107869 = get(v_54544, NM(1119), SITE(71404)); (num(t107869) / num(get(v_54544, NM(2790), SITE(71405)))); }), TX(309), TX(6726));
(void)({ const Value t107870 = p_54543; ({ const Value t107871[] = {get(v_54544, NM(1119), SITE(71406)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107870, NM(2681), SITE(71407), t107871, uint32_t(5)); }); });
(void)({ const Value t107872 = p_54543; ({ const Value t107873[] = {get(G.U_21, NM(126), SITE(71408)), Value(0.0), Value(2.7), Value(1.05), TX(6239)}; invoke(t107872, NM(2791), SITE(71409), t107873, uint32_t(5)); }); });
return undefined;
}
// den 10192
Value w7948(const Call& c) { (void)c;     Value k_55755 = c[0]; Value v_55756 = c[1]; Value c2_55757 = c[2]; 
return (less(k_55755, Value(0.0), 1) ? ({ const Value t110597 = v_55756; ({ const Value t110598[] = {Value(function(w7949, "", 2, {c2_55757, k_55755}, 2))}; invoke(t110597, NM(16), SITE(73791), t110598, uint32_t(1)); }); }) : v_55756);
}
// cloudy 10402
Value w7962(const Call& c) { (void)c;     Value x_55792 = c[0]; Value w_55793 = c[1]; Value h4_55794 = c[2]; Value r4_55795 = c[3]; Value cols3_55796 = c[4]; Value n3_55797 = c[5]; Value s2_55798 = c[6]; 
{ double i_55799 = 0.0;
for (; less(Value(i_55799), n3_55797, 0); (i_55799 = (i_55799 + 1.0))) {
{
double X_55800 = (num(call(r4_55795, undefined, nullptr, uint32_t(0))) * num(w_55793)); double Y_55801 = (num(call(r4_55795, undefined, nullptr, uint32_t(0))) * num(h4_55794)); double R6_55802 = (num(add(s2_55798, Value((num(call(r4_55795, undefined, nullptr, uint32_t(0))) * num(s2_55798))))) * num(h4_55794)); Value g_55803 = ({ const Value t110715 = x_55792; ({ const Value t110716[] = {Value(X_55800), Value(Y_55801), Value(0.0), Value(X_55800), Value(Y_55801), Value(R6_55802)}; invoke(t110715, NM(44), SITE(73891), t110716, uint32_t(6)); }); }); Value c2_55804 = element(cols3_55796, ({ double t110717 = i_55799; Jmod(t110717, num(lengthOf(cols3_55796, SITE(73892)))); }));
(void)({ const Value t110718 = g_55803; ({ const Value t110719[] = {Value(0.0), add(c2_55804, TX(6839))}; invoke(t110718, NM(45), SITE(73893), t110719, uint32_t(2)); }); });
(void)({ const Value t110720 = g_55803; ({ const Value t110721[] = {Value(1.0), add(c2_55804, TX(2632))}; invoke(t110720, NM(45), SITE(73894), t110721, uint32_t(2)); }); });
(void)({ const Value t110722 = g_55803; set(x_55792, NM(27), t110722, SITE(73895)); t110722; });
(void)({ const Value t110723 = x_55792; ({ const Value t110724[] = {Value((X_55800 - R6_55802)), Value((Y_55801 - R6_55802)), Value((2.0 * R6_55802)), Value((2.0 * R6_55802))}; invoke(t110723, NM(46), SITE(73896), t110724, uint32_t(4)); }); });
}
} }
return undefined;
}
// seat 11379
Value w8094(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56335 = c[0]; Value x_56336 = c[1]; Value y_56337 = c[2]; Value t111663 = c[3]; if (t111663.undef()) t111663 = Value(1.0); Value s2_56338 = t111663; Value t111664 = c[4]; if (t111664.undef()) t111664 = Value(0.45); Value a2_56339 = t111664; 
return ({ const Value t111665 = P15_56335; ({ const Value t111666[] = {({ const Value t111667[] = {listed({Value((num(x_56336) - (11.0 * num(s2_56338)))), Value((num(y_56337) - (14.0 * num(s2_56338)))), Value(3.0)}), listed({add(x_56336, Value((11.0 * num(s2_56338)))), Value((num(y_56337) - (14.0 * num(s2_56338)))), Value(3.0)}), listed({add(x_56336, Value((9.0 * num(s2_56338)))), add(y_56337, Value((7.0 * num(s2_56338)))), Value(5.0)}), listed({Value((num(x_56336) - (9.0 * num(s2_56338)))), add(y_56337, Value((7.0 * num(s2_56338)))), Value(5.0)})}; call(G.pp_444, undefined, t111667, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_56339}; invoke(t111665, NM(129), SITE(74217), t111666, uint32_t(3)); }); });
}
// nose 11642
Value w8110(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56393 = c[0]; 
(void)({ const Value t111784 = P15_56393; ({ const Value t111785[] = {TX(6944), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t111784, NM(135), SITE(74255), t111785, uint32_t(4)); }); });
(void)({ const Value t111786 = P15_56393; ({ const Value t111787[] = {TX(6945), Value(0.7), TX(123), Value(0.8)}; invoke(t111786, NM(128), SITE(74256), t111787, uint32_t(4)); }); });
(void)({ const Value t111788 = P15_56393; ({ const Value t111789[] = {({ const Value t111790[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan_447, undefined, t111790, uint32_t(7)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t111788, NM(117), SITE(74257), t111789, uint32_t(4)); }); });
(void)({ const Value t111791 = P15_56393; ({ const Value t111792[] = {({ const Value t111793[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx3_445, undefined, t111793, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111791, NM(116), SITE(74258), t111792, uint32_t(3)); }); });
(void)({ const Value t111794 = P15_56393; ({ const Value t111795[] = {({ const Value t111796[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx3_445, undefined, t111796, uint32_t(5)); }), TX(116)}; invoke(t111794, NM(116), SITE(74259), t111795, uint32_t(2)); }); });
(void)f96(P15_56393, TX(117), Value(59.0), 67.0, 9.0, TX(116), undefined);
(void)({ const Value t111797 = P15_56393; ({ const Value t111798[] = {TX(143), ({ const Value t111799[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov3_446, undefined, t111799, uint32_t(4)); })}; invoke(t111797, NM(133), SITE(74260), t111798, uint32_t(2)); }); });
(void)({ const Value t111800 = P15_56393; ({ const Value t111801[] = {({ const Value t111802[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111802, uint32_t(5)); }), TX(116)}; invoke(t111800, NM(129), SITE(74261), t111801, uint32_t(2)); }); });
return undefined;
}
// nose 11751
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56402 = c[0]; 
(void)({ Value t111887 = ({ const Value t111886[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_444, undefined, t111886, uint32_t(4)); }); f97(P15_56402, t111887, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111888 = P15_56402; ({ const Value t111889[] = {({ const Value t111890[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov3_446, undefined, t111890, uint32_t(3)); }), Value(0.5), TX(129), Value(0.7)}; invoke(t111888, NM(128), SITE(74285), t111889, uint32_t(4)); }); });
(void)({ const Value t111891 = P15_56402; ({ const Value t111892[] = {TX(143), ({ const Value t111893[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_444, undefined, t111893, uint32_t(4)); })}; invoke(t111891, NM(133), SITE(74286), t111892, uint32_t(2)); }); });
Value d_56403 = ({ const Value t111894[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t111894, uint32_t(7)); });
(void)({ const Value t111895[] = {P15_56402, d_56403, Value(56.0), Value(69.0)}; call(G.hole_470, undefined, t111895, uint32_t(4)); });
(void)({ const Value t111896[] = {P15_56402, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(129), Value(0.8)}; call(G.slats_469, undefined, t111896, uint32_t(8)); });
(void)({ const Value t111897 = P15_56402; ({ const Value t111898[] = {d_56403, Value(1.1), TX(152), Value(0.8)}; invoke(t111897, NM(117), SITE(74287), t111898, uint32_t(4)); }); });
(void)({ const Value t111899[] = {P15_56402, ({ const Value t111900[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t111900, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole_470, undefined, t111899, uint32_t(4)); });
(void)({ const Value t111901 = P15_56402; ({ const Value t111902[] = {({ const Value t111903[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov3_446, undefined, t111903, uint32_t(4)); }), TX(70)}; invoke(t111901, NM(129), SITE(74288), t111902, uint32_t(2)); }); });
(void)f107(P15_56402, 70.0, 32.0, 3.5);
return undefined;
}
// back 12750
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56582 = c[0]; 
(void)({ const Value t112974[] = {P15_56582, TX(7029)}; call(G.line_468, undefined, t112974, uint32_t(2)); });
(void)({ const Value t112975[] = {P15_56582, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(7030), Value(true), Value(1.6)}; call(G.lam_7263, undefined, t112975, uint32_t(5)); });
(void)({ const Value t112976 = P15_56582; ({ const Value t112977[] = {({ const Value t112978[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx3_445, undefined, t112978, uint32_t(5)); }), TX(119)}; invoke(t112976, NM(116), SITE(74599), t112977, uint32_t(2)); }); });
(void)({ const Value t112979 = P15_56582; ({ const Value t112980[] = {TX(287), ({ const Value t112981[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx3_445, undefined, t112981, uint32_t(5)); })}; invoke(t112979, NM(133), SITE(74600), t112980, uint32_t(2)); }); });
return undefined;
}
// back 12933
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56616 = c[0]; 
(void)({ const Value t113160 = P15_56616; ({ const Value t113161[] = {({ const Value t113162[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t113162, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t113160, NM(117), SITE(74655), t113161, uint32_t(4)); }); });
(void)({ const Value t113163 = P15_56616; ({ const Value t113164[] = {({ const Value t113165[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t113165, uint32_t(5)); }), TX(119)}; invoke(t113163, NM(129), SITE(74656), t113164, uint32_t(2)); }); });
(void)({ const Value t113166[] = {P15_56616, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t113166, uint32_t(5)); });
(void)({ const Value t113167[] = {P15_56616, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7040), Value(true), Value(1.2), TX(119)}; call(G.lam_7263, undefined, t113167, uint32_t(6)); });
(void)({ const Value t113168 = P15_56616; ({ const Value t113169[] = {({ const Value t113170[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t113170, uint32_t(5)); }), TX(119)}; invoke(t113168, NM(116), SITE(74657), t113169, uint32_t(2)); }); });
(void)({ const Value t113171[] = {P15_56616, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7267, undefined, t113171, uint32_t(4)); });
(void)({ const Value t113172 = P15_56616; ({ const Value t113173[] = {({ const Value t113174[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t113174, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t113172, NM(116), SITE(74658), t113173, uint32_t(3)); }); });
(void)({ const Value t113175 = P15_56616; ({ const Value t113176[] = {TX(7049), Value(2.6), TX(119), Value(1.0)}; invoke(t113175, NM(117), SITE(74659), t113176, uint32_t(4)); }); });
(void)({ const Value t113177[] = {P15_56616, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t113177, uint32_t(4)); });
return undefined;
}
// face 13052
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56637 = c[0]; 
(void)({ const Value t113343 = P15_56637; ({ const Value t113344[] = {({ const Value t113345[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113345, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113343, NM(116), SITE(74708), t113344, uint32_t(3)); }); });
(void)({ const Value t113346 = P15_56637; ({ const Value t113347[] = {({ const Value t113348[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113348, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113346, NM(116), SITE(74709), t113347, uint32_t(3)); }); });
return undefined;
}
// back 13554
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56721 = c[0]; 
(void)f117(P15_56721, 121.0, 122.0, 392.0, made(SHAPE(1420), {listed({Value(30.0), Value(74.0)})}));
(void)({ const Value t113844[] = {P15_56721, Value(124.4), Value(124.0), Value(398.0)}; call(G.tape_523, undefined, t113844, uint32_t(4)); });
(void)f118(P15_56721, 118.0, undefined);
(void)({ const Value t113845[] = {P15_56721, Value(128.0)}; call(G.sheets_522, undefined, t113845, uint32_t(2)); });
(void)({ const Value t113846[] = {P15_56721, Value(118.0), Value(393.4)}; call(G.tops_524, undefined, t113846, uint32_t(3)); });
return undefined;
}
// function 14458
Value w8320(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56883 = c.fn->held_()[0]; const Value O2_56884 = c.fn->held_()[1];   
{ double j_56885 = 0.0;
for (; (j_56885 < 9.0); (j_56885 = (j_56885 + 1.0))) {
{ double i_56886 = (-10.0);
for (; (i_56886 < 11.0); (i_56886 = (i_56886 + 1.0))) {
{
double x_56887 = ({ double t114669 = (i_56886 * 12.0); (t114669 + (double(i32(j_56885) & i32(1.0)) * 6.0)); }); double y_56888 = (294.0 + (j_56885 * 8.4)); double q2_56889 = Jmod((({ double t114670 = (i_56886 * 7.0); (t114670 + (j_56885 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114671 = P15_56883; ({ const Value t114672[] = {({ const Value t114673[] = {Value(x_56887), Value(y_56888), Value(6.6)}; call(G.ov3_446, undefined, t114673, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56889)}; invoke(t114671, NM(116), SITE(75101), t114672, uint32_t(2)); }); });
(void)({ const Value t114674 = P15_56883; ({ const Value t114675[] = {({ const Value t114676[] = {Value((x_56887 + 1.4)), Value((y_56888 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114676, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114674, NM(116), SITE(75102), t114675, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114677 = P15_56883; ({ const Value t114678[] = {O2_56884, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114677, NM(127), SITE(75103), t114678, uint32_t(4)); }); });
return undefined;
}
// nose 14782
Value w8348(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56948 = c[0]; 
(void)({ Value t115074 = listed({Value(168.0), Value(116.0), Value(296.0), Value(114.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_56948, t115074, made(SHAPE(11), {Value(0.0), Value(3.0)})); });
(void)({ const Value t115075 = P15_56948; ({ const Value t115076[] = {TX(7151), Value(2.4), TX(70), Value(1.0)}; invoke(t115075, NM(117), SITE(75225), t115076, uint32_t(4)); }); });
(void)({ const Value t115077 = P15_56948; ({ const Value t115078[] = {TX(7152), Value(1.6), TX(70), Value(1.0)}; invoke(t115077, NM(128), SITE(75226), t115078, uint32_t(4)); }); });
for (Walk t115079(listed({Value(0.0)})); t115079.next();) { Value x_56950 = t115079.now();
(void)({ const Value t115080 = P15_56948; ({ const Value t115081[] = {({ const Value t115082[] = {Value((-40.0)), Value(330.0), Value(40.0), Value(342.0), Value(4.0)}; call(G.bx3_445, undefined, t115082, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t115080, NM(116), SITE(75227), t115081, uint32_t(3)); }); });
}
for (Walk t115083(listed({Value((-84.0)), Value((-42.0)), Value(0.0), Value(42.0), Value(84.0)})); t115083.next();) { Value x_56951 = t115083.now();
(void)({ const Value t115084 = P15_56948; ({ const Value t115085[] = {({ const Value t115086[] = {Value((num(x_56951) - 5.0)), Value(346.0), add(x_56951, Value(5.0)), Value(350.0), Value(1.4)}; call(G.bx3_445, undefined, t115086, uint32_t(5)); }), TX(149)}; invoke(t115084, NM(116), SITE(75228), t115085, uint32_t(2)); }); });
}
(void)({ Value t115088 = ({ const Value t115087[] = {listed({Value(74.0), Value(82.0), Value(4.0)}), listed({Value(112.0), Value(86.0), Value(7.0)}), listed({Value(120.0), Value(112.0), Value(9.0)}), listed({Value(82.0), Value(106.0), Value(5.0)})}; call(G.pp_444, undefined, t115087, uint32_t(4)); }); f97(P15_56948, t115088, Value(82.0), Value(112.0), Value(90.0), Value(94.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t115089 = P15_56948; ({ const Value t115090[] = {({ const Value t115091[] = {Value(106.0), Value(98.0), Value(5.4)}; call(G.ov3_446, undefined, t115091, uint32_t(3)); }), Value(0.7), TX(152), Value(0.7)}; invoke(t115089, NM(128), SITE(75229), t115090, uint32_t(4)); }); });
(void)({ const Value t115092 = P15_56948; ({ const Value t115093[] = {TX(143), ({ const Value t115094[] = {listed({Value(113.0), Value(88.0), Value(3.0)}), listed({Value(124.0), Value(92.0), Value(3.0)}), listed({Value(123.0), Value(112.0), Value(4.0)}), listed({Value(118.0), Value(108.0), Value(2.0)})}; call(G.pp_444, undefined, t115094, uint32_t(4)); })}; invoke(t115092, NM(133), SITE(75230), t115093, uint32_t(2)); }); });
Value g_56949 = ({ const Value t115095[] = {Value(74.0), Value(56.0), Value(104.0), Value(62.0), Value(6.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115095, uint32_t(7)); });
(void)({ const Value t115096[] = {P15_56948, g_56949, Value(74.0), Value(105.0)}; call(G.hole_470, undefined, t115096, uint32_t(4)); });
(void)({ const Value t115097[] = {P15_56948, Value(76.0), Value(104.0), Value(5.0), Value(54.0), Value(60.0), TX(152), Value(0.7), Value(2.0)}; call(G.slats_469, undefined, t115097, uint32_t(9)); });
(void)({ const Value t115098 = P15_56948; ({ const Value t115099[] = {g_56949, Value(1.2), TX(152), Value(0.9)}; invoke(t115098, NM(117), SITE(75231), t115099, uint32_t(4)); }); });
(void)({ const Value t115100[] = {P15_56948, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7266, undefined, t115100, uint32_t(6)); });
(void)({ const Value t115101 = P15_56948; ({ const Value t115102[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t115101, NM(136), SITE(75232), t115102, uint32_t(4)); }); });
(void)({ const Value t115103 = P15_56948; ({ const Value t115104[] = {({ const Value t115105[] = {Value(94.0), Value(50.0), Value(7.0), Value(5.0)}; call(G.ov3_446, undefined, t115105, uint32_t(4)); }), TX(70)}; invoke(t115103, NM(129), SITE(75233), t115104, uint32_t(2)); }); });
(void)f107(P15_56948, 94.0, 50.0, 4.4);
return undefined;
}
// first 15622
Value w8401(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57119 = c[0]; 
(void)({ const Value t116139 = P15_57119; ({ const Value t116140[] = {TX(7224), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t116139, NM(116), SITE(75640), t116140, uint32_t(3)); }); });
(void)({ const Value t116141 = P15_57119; ({ const Value t116142[] = {TX(7225), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t116141, NM(116), SITE(75641), t116142, uint32_t(3)); }); });
(void)({ const Value t116143 = P15_57119; ({ const Value t116144[] = {({ const Value t116145[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116145, uint32_t(5)); }), TX(165)}; invoke(t116143, NM(129), SITE(75642), t116144, uint32_t(2)); }); });
(void)({ const Value t116146 = P15_57119; ({ const Value t116147[] = {({ const Value t116148[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_444, undefined, t116148, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116146, NM(135), SITE(75643), t116147, uint32_t(4)); }); });
return undefined;
}
// first 15943
Value w8429(const Call& c) { (void)c;     Value P15_57186 = c[0]; 
(void)({ const Value t116469 = P15_57186; ({ const Value t116470[] = {TX(7241), Value(1.2), TX(152), Value(1.0)}; invoke(t116469, NM(117), SITE(75733), t116470, uint32_t(4)); }); });
(void)({ const Value t116471 = P15_57186; ({ const Value t116472[] = {TX(7242), TX(165)}; invoke(t116471, NM(116), SITE(75734), t116472, uint32_t(2)); }); });
(void)({ const Value t116473 = P15_57186; ({ const Value t116474[] = {TX(7242), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t116473, NM(127), SITE(75735), t116474, uint32_t(4)); }); });
return undefined;
}
// nose 16036
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57208 = c[0]; 
(void)({ const Value t116589[] = {P15_57208, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116589, uint32_t(5)); });
(void)({ const Value t116590[] = {P15_57208, ({ const Value t116591[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116591, uint32_t(4)); }), Value(function(w8438, "", 0, {P15_57208}, 2))}; call(G.inside3_452, undefined, t116590, uint32_t(3)); });
(void)({ const Value t116592[] = {P15_57208, TX(117), ({ const Value t116593[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116593, uint32_t(5)); })}; call(G.strip_564, undefined, t116592, uint32_t(3)); });
(void)({ const Value t116594[] = {P15_57208, TX(143), ({ const Value t116595[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116595, uint32_t(5)); })}; call(G.strip_564, undefined, t116594, uint32_t(3)); });
return undefined;
}
// function 16038
Value w8438(const Call& c) { (void)c;   const Value P15_57208 = c.fn->held_()[0];   
return f132(P15_57208, 134.0, 144.0, 70.0);
}
// m3 25460
Value f8725(Value b_58375, double t_58376, Value col_58371) { 
return ({ const Value t122313 = col_58371; ({ const Value t122314[] = {Value(function(w8726, "", 2, {b_58375, Value(t_58376)}, 2))}; invoke(t122313, NM(16), SITE(77964), t122314, uint32_t(1)); }); });
}
// tube4 25498
Value w8734(const Call& c) { (void)c;     Value P15_58419 = c[0]; Value d_58420 = c[1]; Value w_58421 = c[2]; Value col_58422 = c[3]; Value t122388 = c[4]; if (t122388.undef()) t122388 = Value(0.35); Value a2_58423 = t122388; 
(void)({ const Value t122389 = P15_58419; ({ const Value t122390[] = {d_58420, add(w_58421, Value(0.5)), TX(70), Value(0.6)}; invoke(t122389, NM(128), SITE(77991), t122390, uint32_t(4)); }); });
(void)({ const Value t122391 = P15_58419; ({ const Value t122392[] = {d_58420, w_58421, col_58422, Value(1.0)}; invoke(t122391, NM(128), SITE(77992), t122392, uint32_t(4)); }); });
(void)({ const Value t122393 = P15_58419; ({ const Value t122394[] = {d_58420, Value((num(w_58421) * 0.3)), TX(92), a2_58423}; invoke(t122393, NM(128), SITE(77993), t122394, uint32_t(4)); }); });
return undefined;
}
// rear 27919
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58892 = c[0]; 
(void)({ const Value t126553[] = {P15_58892, glue({TX(8938)})}; call(G.draw_786, undefined, t126553, uint32_t(2)); });
(void)({ const Value t126554 = P15_58892; ({ const Value t126555[] = {({ const Value t126556[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126556, uint32_t(4)); }), TX(128)}; invoke(t126554, NM(129), SITE(79419), t126555, uint32_t(2)); }); });
(void)({ const Value t126557 = P15_58892; ({ const Value t126558[] = {({ const Value t126559[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126559, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126557, NM(135), SITE(79420), t126558, uint32_t(4)); }); });
(void)({ const Value t126560[] = {P15_58892, glue({TX(8939)})}; call(G.draw_786, undefined, t126560, uint32_t(2)); });
(void)({ const Value t126561[] = {P15_58892, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126561, uint32_t(4)); });
for (Walk t126562(listed({Value(1.0), Value(2.0)})); t126562.next();) { Value k_58893 = t126562.now();
(void)({ const Value t126563[] = {P15_58892, (equal(k_58893, Value(1.0)) ? TX(8940) : glue({TX(8941)}))}; call(G.draw_786, undefined, t126563, uint32_t(2)); });
}
(void)({ const Value t126564[] = {P15_58892, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126564, uint32_t(3)); });
(void)({ const Value t126565[] = {P15_58892, glue({TX(8942)})}; call(G.draw_786, undefined, t126565, uint32_t(2)); });
(void)({ const Value t126566 = P15_58892; ({ const Value t126567[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126566, NM(136), SITE(79421), t126567, uint32_t(4)); }); });
return undefined;
}
// function 34429
Value w9109(const Call& c) { (void)c;     Value v_60544 = c[0]; 
return Value((num(v_60544) * 0.5));
}
// draw 35314
Value w9175(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60947 = c[0]; Value L5_60948 = c[1]; Value X_60949 = c[2]; 
Value q2_60950 = ({ const Value t139379[] = {Value((num(L5_60948) * 0.5))}; call(X_60949, undefined, t139379, uint32_t(1)); }); double y_60951 = (num(L5_60948) * 0.34);
for (Walk t139380(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139380.next();) { Value e_60952 = t139380.now();
(void)({ const Value t139381[] = {P15_60947, Value((num(e_60952) * 24.0)), Value(y_60951), Value((y_60951 + (num(L5_60948) * 0.3))), Value(10.4), Value(8.0), Value(false)}; call(G.slits_931, undefined, t139381, uint32_t(7)); });
}
(void)({ const Value t139382[] = {P15_60947, Value((num(q2_60950) * 0.86)), Value((num(q2_60950) * 0.84)), Value(0.0), add(L5_60948, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139382, uint32_t(8)); });
(void)({ const Value t139383[] = {P15_60947, glue({TX(89), ({ const Value t139384[] = {Value((num(q2_60950) * 0.74))}; call(G.N3_922, undefined, t139384, uint32_t(1)); }), TX(6916), ({ const Value t139385[] = {Value((num(q2_60950) * 0.62))}; call(G.N3_922, undefined, t139385, uint32_t(1)); }), TX(1), ({ const Value t139386[] = {Value((num(L5_60948) - 12.0))}; call(G.N3_922, undefined, t139386, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_928, undefined, t139383, uint32_t(4)); });
(void)({ const Value t139387[] = {P15_60947, Value((num(q2_60950) * 0.44)), Value((num(q2_60950) * 0.8)), Value((num(L5_60948) * 0.7)), Value((num(L5_60948) * 0.9))}; call(G.lid3_933, undefined, t139387, uint32_t(5)); });
return undefined;
}
// draw 35489
Value w9198(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61070 = c[0]; Value L5_61071 = c[1]; Value X_61072 = c[2]; 
const Value t139648 = listOf(({ const Value t139647[] = {P15_61070, L5_61071, X_61072, made(SHAPE(1479), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap_926, undefined, t139647, uint32_t(4)); })); Value x_61073 = element(t139648, 0.0); Value y_61074 = element(t139648, 1.0);
(void)({ const Value t139649[] = {P15_61070, ({ const Value t139650[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_61074) - 3.0)), Value(0.0)}; call(G.two3_935, undefined, t139650, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_928, undefined, t139649, uint32_t(4)); });
(void)({ const Value t139651 = P15_61070; ({ const Value t139652[] = {glue({TX(122), ({ const Value t139653[] = {Value((num(L5_61071) * 0.13))}; call(G.N3_922, undefined, t139653, uint32_t(1)); }), TX(11334), ({ const Value t139654[] = {Value((num(L5_61071) * 0.13))}; call(G.N3_922, undefined, t139654, uint32_t(1)); }), TX(10506), ({ const Value t139655[] = {Value((num(y_61074) - 4.0))}; call(G.N3_922, undefined, t139655, uint32_t(1)); }), TX(127), ({ const Value t139656[] = {Value((num(y_61074) - 4.0))}; call(G.N3_922, undefined, t139656, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.7)}; invoke(t139651, NM(128), SITE(84220), t139652, uint32_t(4)); }); });
Value q2_61075 = ({ const Value t139657[] = {Value((num(L5_61071) - 40.0))}; call(X_61072, undefined, t139657, uint32_t(1)); });
(void)({ const Value t139658[] = {P15_61070, Value((num(q2_61075) * 0.52)), Value((num(q2_61075) * 0.9)), Value((num(L5_61071) - 76.0)), Value((num(L5_61071) - 44.0))}; call(G.lid3_933, undefined, t139658, uint32_t(5)); });
(void)({ x_61073; undefined; });
return undefined;
}
// function 35662
Value w9229(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139939 = listOf(c[0]); Value u_61216 = element(t139939, 0.0); Value v_61217 = element(t139939, 1.0); Value c2_61218 = element(t139939, 2.0); 
return listed({Value((num(u_61216) * num(get(self, NM(103), SITE(84294))))), v_61217, c2_61218});
}
// box 35703
Value w9240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b0_61268 = c[0]; Value h0_61269 = c[1]; Value b1_61270 = c[2]; Value h1_61271 = c[3]; Value t140012 = c[4]; if (t140012.undef()) t140012 = Value(1.0); Value r4_61272 = t140012; 
double x_61273 = Jmin(num(r4_61272), ((num(b1_61270) - num(b0_61268)) / 2.01)); double y_61274 = Jmin(num(r4_61272), ((num(h1_61271) - num(h0_61269)) / 2.01));
return ({ const Value t140013 = listed({listed({add(b0_61268, Value(x_61273)), h0_61269}), listed({Value((num(b1_61270) - x_61273)), h0_61269}), listed({Value((num(b1_61270) - (x_61273 * 0.29))), add(h0_61269, Value((y_61274 * 0.29)))}), listed({b1_61270, add(h0_61269, Value(y_61274))}), listed({b1_61270, Value((num(h1_61271) - y_61274))}), listed({Value((num(b1_61270) - (x_61273 * 0.29))), Value((num(h1_61271) - (y_61274 * 0.29)))}), listed({Value((num(b1_61270) - x_61273)), h1_61271}), listed({add(b0_61268, Value(x_61273)), h1_61271}), listed({add(b0_61268, Value((x_61273 * 0.29))), Value((num(h1_61271) - (y_61274 * 0.29)))}), listed({b0_61268, Value((num(h1_61271) - y_61274))}), listed({b0_61268, add(h0_61269, Value(y_61274))}), listed({add(b0_61268, Value((x_61273 * 0.29))), add(h0_61269, Value((y_61274 * 0.29)))})}); ({ const Value t140014[] = {Value(function(w9241, "", 2, {}, 2))}; invoke(t140013, NM(16), SITE(84325), t140014, uint32_t(1)); }); });
}
// function 35748
Value w9255(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61331 = num(c.fn->held_()[0]); const Value k_61341 = c.fn->held_()[1]; const Value base11_61333 = c.fn->held_()[2]; const Value g_61343 = c.fn->held_()[3]; const Value vf_61328 = c.fn->held_()[4]; const Value o_61342 = c.fn->held_()[5];  const Value t140171 = listOf(c[0]); Value h4_61344 = element(t140171, 0.0); Value m3_61345 = element(t140171, 1.0); 
Value e_61346 = ({ const Value t140172 = self; ({ const Value t140173[] = {Value((num(h4_61344) / H7_61331)), k_61341}; invoke(t140172, NM(1081), SITE(84409), t140173, uint32_t(2)); }); }); Value y_61347 = (truthy(h4_61344) ? element(e_61346, 1.0) : ({ const Value t140174[] = {Value((num(element(e_61346, 0.0)) - num(g_61343)))}; call(base11_61333, undefined, t140174, uint32_t(1)); })); double u_61348 = ({ Value t140177 = add((truthy(h4_61344) ? element(e_61346, 0.0) : element(({ const Value t140175 = self; ({ const Value t140176[] = {Value(((num(y_61347) - num(vf_61328)) / H7_61331)), k_61341}; invoke(t140175, NM(1081), SITE(84410), t140176, uint32_t(2)); }); }), 0.0)), o_61342); (num(t140177) - (num(g_61343) * num(m3_61345))); });
return listed({Value(u_61348), y_61347});
}
// door 37093
Value w9344(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61666 = c[0]; 
Value I2_61667 = TX(11561);
(void)({ const Value t141873 = D11_61666; ({ const Value t141874[] = {I2_61667, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t141873, NM(116), SITE(85251), t141874, uint32_t(2)); }); });
(void)({ const Value t141875 = D11_61666; ({ const Value t141876[] = {I2_61667, Value(0.4), TX(70), Value(0.7)}; invoke(t141875, NM(48), SITE(85252), t141876, uint32_t(4)); }); });
(void)({ const Value t141877 = D11_61666; ({ const Value t141878[] = {({ const Value t141879 = D11_61666; ({ const Value t141880[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t141879, NM(488), SITE(85253), t141880, uint32_t(5)); }); }), TX(70)}; invoke(t141877, NM(116), SITE(85254), t141878, uint32_t(2)); }); });
(void)({ const Value t141881 = D11_61666; ({ const Value t141882[] = {({ const Value t141883 = D11_61666; ({ const Value t141884[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t141883, NM(488), SITE(85255), t141884, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141881, NM(116), SITE(85256), t141882, uint32_t(4)); }); });
(void)({ const Value t141885 = D11_61666; ({ const Value t141886[] = {TX(11562), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t141885, NM(116), SITE(85257), t141886, uint32_t(4)); }); });
(void)({ const Value t141887 = D11_61666; ({ const Value t141888[] = {TX(11563), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t141887, NM(117), SITE(85258), t141888, uint32_t(5)); }); });
(void)({ const Value t141889 = D11_61666; ({ const Value t141890[] = {TX(11564), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t141889, NM(116), SITE(85259), t141890, uint32_t(4)); }); });
(void)({ const Value t141891 = D11_61666; ({ const Value t141892[] = {TX(11564), Value(0.4), TX(70), Value(0.8)}; invoke(t141891, NM(48), SITE(85260), t141892, uint32_t(4)); }); });
(void)({ const Value t141893[] = {D11_61666, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_968, undefined, t141893, uint32_t(4)); });
return undefined;
}
// at3 37474
Value w9359(const Call& c) { (void)c;     Value H7_61726 = c[0]; Value u_61727 = c[1]; Value w_61728 = c[2]; 
double d_61729 = (({ double t142175 = (num(element(H7_61726, 6.0)) * num(u_61727)); (t142175 + (num(element(H7_61726, 7.0)) * num(w_61728))); }) + 1.0);
return listed({Value((num(({ double t142177 = ({ double t142176 = (num(element(H7_61726, 0.0)) * num(u_61727)); (t142176 + (num(element(H7_61726, 1.0)) * num(w_61728))); }); add(Value(t142177), element(H7_61726, 2.0)); })) / d_61729)), Value((num(({ double t142179 = ({ double t142178 = (num(element(H7_61726, 3.0)) * num(u_61727)); (t142178 + (num(element(H7_61726, 4.0)) * num(w_61728))); }); add(Value(t142179), element(H7_61726, 5.0)); })) / d_61729))});
}
// function 40320
Value w9566(const Call& c) { (void)c;   const double k_62770 = num(c.fn->held_()[0]);  Value e_62776 = c[0]; 
return Value((num(e_62776) * Jmin(1.1, (0.3 + (0.72 * k_62770)))));
}
// shop 41424
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63382 = c[0]; Value i_63383 = c[1]; Value B14_63384 = c[2]; Value T6_63385 = c[3]; 
Value P15_63386 = get(T6_63385, NM(887), SITE(87936)); const Value t145959 = ({ const Value t145958[] = {i_63383}; call(G.familyOf_1228, undefined, t145958, uint32_t(1)); }); needObject(t145959); Value alp2_63387 = get(t145959, NM(871), SITE(87937)); Value wall6_63388 = get(t145959, NM(568), SITE(87938)); Value tile2_63389 = get(t145959, NM(1778), SITE(87939)); Value ridge9_63390 = get(t145959, NM(341), SITE(87940)); double e0_63391 = (truthy(alp2_63387) ? 6.4 : 5.5); Value door5_63392 = listed({Value(70.0), Value(99.0), Value(122.0)}); const Value t145960 = K2_63382; needObject(t145960); Value L5_63393 = get(t145960, NM(207), SITE(87941));
(void)({ const Value t145961 = B14_63384; ({ const Value t145962[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(6.0), ({ const Value t145963[] = {wall6_63388}; call(P15_63386, undefined, t145963, uint32_t(1)); })}; invoke(t145961, NM(120), SITE(87942), t145962, uint32_t(5)); }); });
(void)({ const Value t145964 = B14_63384; ({ const Value t145965[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t145966[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(P15_63386, undefined, t145966, uint32_t(1)); }), Value(false)}; invoke(t145964, NM(120), SITE(87943), t145965, uint32_t(6)); }); });
(void)({ const Value t145967 = B14_63384; ({ const Value t145968[] = {listed({listed({Value((-e0_63391)), Value(5.8)}), listed({Value(((-e0_63391) + 0.2)), ridge9_63390}), listed({Value((e0_63391 - 0.2)), ridge9_63390}), listed({Value(e0_63391), Value(5.8)})}), ({ const Value t145969[] = {tile2_63389}; call(P15_63386, undefined, t145969, uint32_t(1)); })}; invoke(t145967, NM(509), SITE(87944), t145968, uint32_t(2)); }); });
(void)({ const Value t145970 = B14_63384; ({ const Value t145971[] = {Value(2.9), Value((num(ridge9_63390) - 0.4)), Value(0.8), Value(1.5), ({ const Value t145972[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(P15_63386, undefined, t145972, uint32_t(1)); })}; invoke(t145970, NM(120), SITE(87945), t145971, uint32_t(5)); }); });
if (less(get(B14_63384, NM(302), SITE(87946)), Value(6.0), 1)) {
(void)({ const Value t145973 = B14_63384; ({ const Value t145974[] = {({ const Value t145977 = ({ const Value t145975 = listed({Value(6.8), Value(7.7), Value(8.6), Value(9.5)}); ({ const Value t145976[] = {Value(function(w9721, "", 1, {ridge9_63390}, 2))}; invoke(t145975, NM(70), SITE(87947), t145976, uint32_t(1)); }); }); ({ const Value t145978[] = {Value(function(w9722, "", 1, {}, 2))}; invoke(t145977, NM(16), SITE(87948), t145978, uint32_t(1)); }); }), Value(0.5), Value(0.2)}; invoke(t145973, NM(210), SITE(87949), t145974, uint32_t(3)); }); });
}
(void)({ const Value t145979 = T6_63385; ({ const Value t145980[] = {B14_63384}; invoke(t145979, NM(647), SITE(87950), t145980, uint32_t(1)); }); });
{ double n3_63398 = 0.0;
for (; (n3_63398 < 3.0); (n3_63398 = (n3_63398 + 1.0))) {
{
double x_63399 = ((-3.9) + (n3_63398 * 3.1));
(void)({ const Value t145982 = B14_63384; ({ const Value t145983[] = {Value(x_63399), Value(3.95), Value(1.3), Value(1.35), ({ const Value t145984[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_63386, undefined, t145984, uint32_t(1)); })}; invoke(t145982, NM(120), SITE(87951), t145983, uint32_t(5)); }); });
(void)({ const Value t145985 = B14_63384; ({ const Value t145986[] = {Value((x_63399 + 0.1)), Value(4.05), Value(1.1), Value(1.15), f9720(n3_63398, K2_63382, P15_63386, L5_63393), Value(false)}; invoke(t145985, NM(120), SITE(87952), t145986, uint32_t(6)); }); });
(void)({ const Value t145987 = B14_63384; ({ const Value t145988[] = {listed({listed({listed({Value((x_63399 + 0.65)), Value(4.05)}), listed({Value((x_63399 + 0.65)), Value(5.2)})})}), Value(0.8)}; invoke(t145987, NM(210), SITE(87953), t145988, uint32_t(2)); }); });
for (Walk t145989(listed({Value((x_63399 - 0.5)), Value((x_63399 + 1.3))})); t145989.next();) { Value q2_63400 = t145989.now();
(void)({ const Value t145990 = B14_63384; ({ const Value t145991[] = {q2_63400, Value(3.95), Value(0.5), Value(1.35), ({ const Value t145992[] = {door5_63392}; call(P15_63386, undefined, t145992, uint32_t(1)); })}; invoke(t145990, NM(120), SITE(87954), t145991, uint32_t(5)); }); });
}
(void)({ const Value t145993 = B14_63384; ({ const Value t145994[] = {Value((x_63399 - 0.05)), Value(3.69), Value(1.4), Value(0.22), ({ const Value t145995[] = {listed({Value(116.0), Value(78.0), Value(56.0)})}; call(P15_63386, undefined, t145995, uint32_t(1)); })}; invoke(t145993, NM(120), SITE(87955), t145994, uint32_t(5)); }); });
{ double e_63401 = 0.0;
for (; (e_63401 < 6.0); (e_63401 = (e_63401 + 1.0))) {
(void)({ const Value t145997 = B14_63384; ({ const Value t145998[] = {Value(((x_63399 + 0.1) + (e_63401 * 0.24))), Value(3.95), Value(0.1), ({ const Value t145999[] = {(truthy(double(i32(e_63401) & i32(1.0))) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63386, undefined, t145999, uint32_t(1)); })}; invoke(t145997, NM(349), SITE(87956), t145998, uint32_t(4)); }); });
} }
}
} }
if (truthy(alp2_63387)) {
{
(void)({ const Value t146000 = B14_63384; ({ const Value t146001[] = {Value((-4.8)), Value(3.05), Value(9.6), Value(0.85), ({ const Value t146002[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63386, undefined, t146002, uint32_t(1)); })}; invoke(t146000, NM(120), SITE(87957), t146001, uint32_t(5)); }); });
if (less(get(B14_63384, NM(302), SITE(87958)), Value(6.0), 1)) {
(void)({ const Value t146003 = B14_63384; ({ const Value t146004[] = {({ const Value t146005 = global(NM(122), SITE(87959)); ({ const Value t146006[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w9723, "", 2, {}, 2))}; invoke(t146005, NM(123), SITE(87960), t146006, uint32_t(2)); }); }), Value(0.6), Value(0.4)}; invoke(t146003, NM(210), SITE(87961), t146004, uint32_t(3)); }); });
}
{ double e_63404 = 0.0;
for (; (e_63404 < 24.0); (e_63404 = (e_63404 + 1.0))) {
(void)({ const Value t146008 = B14_63384; ({ const Value t146009[] = {Value(((-4.6) + (e_63404 * 0.4))), Value((3.92 + (0.05 * double(i32(e_63404) & i32(1.0))))), Value(0.15), ({ const Value t146010[] = {(truthy(Jmod(e_63404, 3.0)) ? listed({Value(198.0), Value(52.0), Value(50.0)}) : listed({Value(88.0), Value(124.0), Value(70.0)}))}; call(P15_63386, undefined, t146010, uint32_t(1)); })}; invoke(t146008, NM(349), SITE(87962), t146009, uint32_t(4)); }); });
} }
for (Walk t146011(listed({Value((-4.8)), Value(4.65)})); t146011.next();) { Value x_63405 = t146011.now();
(void)({ const Value t146012 = B14_63384; ({ const Value t146013[] = {x_63405, Value(3.05), Value(0.15), Value(2.8), ({ const Value t146014[] = {listed({Value(124.0), Value(84.0), Value(54.0)})}; call(P15_63386, undefined, t146014, uint32_t(1)); }), Value(false)}; invoke(t146012, NM(120), SITE(87963), t146013, uint32_t(6)); }); });
}
}
}
(void)({ const Value t146015 = B14_63384; ({ const Value t146016[] = {Value(5.0), Value(0.0), Value(9.4), Value(4.0), ({ const Value t146017[] = {listed({Value(216.0), Value(208.0), Value(190.0)})}; call(P15_63386, undefined, t146017, uint32_t(1)); })}; invoke(t146015, NM(120), SITE(87964), t146016, uint32_t(5)); }); });
(void)({ const Value t146018 = B14_63384; ({ const Value t146019[] = {Value(4.9), Value(4.0), Value(9.6), Value(0.3), ({ const Value t146020[] = {listed({Value(110.0), Value(108.0), Value(104.0)})}; call(P15_63386, undefined, t146020, uint32_t(1)); })}; invoke(t146018, NM(120), SITE(87965), t146019, uint32_t(5)); }); });
for (Walk t146021(listed({Value(5.6), Value(10.0)})); t146021.next();) { Value x_63406 = t146021.now();
{
bool open11_63407 = less(x_63406, Value(6.0), 0);
(void)({ const Value t146022 = B14_63384; ({ const Value t146023[] = {x_63406, Value(0.0), Value(3.6), Value(3.1), ({ const Value t146024[] = {(open11_63407 ? listed({Value(58.0), Value(58.0), Value(56.0)}) : door5_63392)}; call(P15_63386, undefined, t146024, uint32_t(1)); })}; invoke(t146022, NM(120), SITE(87966), t146023, uint32_t(5)); }); });
if (open11_63407) {
{
(void)({ const Value t146025 = B14_63384; ({ const Value t146026[] = {add(x_63406, Value(0.3)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146027[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63386, undefined, t146027, uint32_t(1)); }), Value(false)}; invoke(t146025, NM(120), SITE(87967), t146026, uint32_t(6)); }); });
(void)({ const Value t146028 = B14_63384; ({ const Value t146029[] = {add(x_63406, Value(3.1)), Value(1.2), Value(0.12), Value(1.7), ({ const Value t146030[] = {listed({Value(196.0), Value(150.0), Value(50.0)})}; call(P15_63386, undefined, t146030, uint32_t(1)); }), Value(false)}; invoke(t146028, NM(120), SITE(87968), t146029, uint32_t(6)); }); });
(void)({ const Value t146031 = B14_63384; ({ const Value t146032[] = {listed({listed({add(x_63406, Value(0.5)), Value(1.75)}), listed({add(x_63406, Value(0.55)), Value(2.1)}), listed({add(x_63406, Value(1.1)), Value(2.2)}), listed({add(x_63406, Value(1.4)), Value(2.6)}), listed({add(x_63406, Value(2.4)), Value(2.6)}), listed({add(x_63406, Value(2.75)), Value(2.2)}), listed({add(x_63406, Value(3.05)), Value(2.1)}), listed({add(x_63406, Value(3.05)), Value(1.75)})}), ({ const Value t146033[] = {({ Value t146034 = listed({listed({Value(164.0), Value(60.0), Value(50.0)}), listed({Value(90.0), Value(120.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(170.0)})}); element(t146034, Jmod(num(get(i_63383, NM(516), SITE(87969))), 3.0)); })}; call(P15_63386, undefined, t146033, uint32_t(1)); })}; invoke(t146031, NM(509), SITE(87970), t146032, uint32_t(2)); }); });
for (Walk t146035(listed({add(x_63406, Value(1.0)), add(x_63406, Value(2.6))})); t146035.next();) { Value q2_63408 = t146035.now();
(void)({ const Value t146036 = B14_63384; ({ const Value t146037[] = {q2_63408, Value(1.75), Value(0.28), ({ const Value t146038[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_63386, undefined, t146038, uint32_t(1)); })}; invoke(t146036, NM(349), SITE(87971), t146037, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t146039 = B14_63384; ({ const Value t146040[] = {({ const Value t146041 = listed({Value(0.6), Value(1.2), Value(1.8), Value(2.4)}); ({ const Value t146042[] = {Value(function(w9724, "", 1, {x_63406}, 2))}; invoke(t146041, NM(16), SITE(87972), t146042, uint32_t(1)); }); }), Value(0.7), Value(0.5)}; invoke(t146039, NM(210), SITE(87973), t146040, uint32_t(3)); }); });
}
}
}
(void)({ const Value t146043 = B14_63384; ({ const Value t146044[] = {TX(11672), Value(9.7), Value(3.36), Value(0.44), ({ const Value t146045 = K2_63382; ({ const Value t146046[] = {({ const Value t146047[] = {listed({Value(88.0), Value(74.0), Value(60.0)})}; call(P15_63386, undefined, t146047, uint32_t(1)); })}; invoke(t146045, NM(479), SITE(87974), t146046, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146043, NM(39), SITE(87975), t146044, uint32_t(7)); }); });
{ double q2_63410 = 0.0;
for (; (q2_63410 < 4.0); (q2_63410 = (q2_63410 + 1.0))) {
(void)({ const Value t146049 = B14_63384; ({ const Value t146050[] = {Value(14.6), Value((q2_63410 * 0.24)), Value(0.8), Value(0.24), ({ const Value t146051[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_63386, undefined, t146051, uint32_t(1)); })}; invoke(t146049, NM(120), SITE(87976), t146050, uint32_t(5)); }); });
} }
(void)({ const Value t146052 = B14_63384; ({ const Value t146053[] = {listed({listed({Value((-8.4)), Value(0.0)}), listed({Value((-8.4)), Value(0.8)}), listed({Value((-7.7)), Value(1.25)}), listed({Value((-7.0)), Value(0.8)}), listed({Value((-7.0)), Value(0.0)})}), ({ const Value t146054[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; call(P15_63386, undefined, t146054, uint32_t(1)); })}; invoke(t146052, NM(509), SITE(87977), t146053, uint32_t(2)); }); });
(void)({ const Value t146055 = B14_63384; ({ const Value t146056[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.5)}), listed({Value((-7.7)), Value(0.65)}), listed({Value((-7.4)), Value(0.5)}), listed({Value((-7.4)), Value(0.0)})}), ({ const Value t146057[] = {listed({Value(52.0), Value(46.0), Value(42.0)})}; call(P15_63386, undefined, t146057, uint32_t(1)); }), Value(false)}; invoke(t146055, NM(509), SITE(87978), t146056, uint32_t(3)); }); });
return undefined;
}
// langlauf 42856
Value w9845(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64062 = c[0]; Value q2_64063 = c[1]; Value T6_64064 = c[2]; 
const Value t147827 = K2_64062; needObject(t147827); Value c2_64065 = get(t147827, NM(186), SITE(89232)); Value css12_64066 = get(t147827, NM(479), SITE(89233)); Value L5_64067 = get(t147827, NM(207), SITE(89234));
{ double j_64068 = 0.0;
for (; ({ double t147831 = j_64068; (t147831 < (2.0 + (num(({ const Value t147829 = T6_64064; ({ const Value t147830[] = {Value(1.0)}; invoke(t147829, NM(61), SITE(89235), t147830, uint32_t(1)); }); })) * 3.0))); }); (j_64068 = (j_64068 + 1.0))) {
{
Value a2_64069 = ({ const Value t147832[] = {K2_64062, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t147833 = T6_64064; ({ const Value t147834[] = {Value(j_64068)}; invoke(t147833, NM(61), SITE(89236), t147834, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t147835 = T6_64064; ({ const Value t147836[] = {Value((j_64068 + 4.0))}; invoke(t147835, NM(61), SITE(89237), t147836, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147832, uint32_t(5)); }); Value X_64070 = ({ Value t147837 = get(q2_64063, NM(103), SITE(89238)); add(t147837, get(a2_64069, NM(7), SITE(89239))); }); const Value t147840 = listOf(({ const Value t147838 = T6_64064; ({ const Value t147839[] = {X_64070}; invoke(t147838, NM(81), SITE(89240), t147839, uint32_t(1)); }); })); Value x_64071 = element(t147840, 0.0); Value y_64072 = element(t147840, 1.0); Value m3_64073 = get(T6_64064, NM(302), SITE(89241));
(void)({ const Value t147841 = K2_64062; ({ const Value t147842[] = {X_64070, get(q2_64063, NM(522), SITE(89242)), ({ Obj* t147843 = object(7); copyInto(t147843, ({ const Value t147844 = K2_64062; ({ const Value t147845[] = {({ Value t147846 = get(q2_64063, NM(532), SITE(89243)); add(t147846, Value(j_64068)); })}; invoke(t147844, NM(578), SITE(89244), t147845, uint32_t(1)); }); })); t147843->put(NM(784), Value((num(get(a2_64069, NM(762), SITE(89245))) * 1.15))); t147843->put(NM(370), get(a2_64069, NM(370), SITE(89246))); t147843->put(NM(84), TX(1073)); t147843->put(NM(297), Value(3.0)); t147843->put(NM(597), ({ Value t147848 = G.HATS_1298; element(t147848, Jmod(double(i32(num(({ Value t147847 = get(q2_64063, NM(532), SITE(89247)); add(t147847, Value(j_64068)); }))) & i32(7.0)), 5.0)); })); t147843->put(NM(790), get(({ const Value t147849 = K2_64062; ({ const Value t147850[] = {({ Value t147851 = get(q2_64063, NM(532), SITE(89248)); add(t147851, Value(j_64068)); })}; invoke(t147849, NM(578), SITE(89249), t147850, uint32_t(1)); }); }), NM(588), SITE(89250))); Value{t147843}; })}; invoke(t147841, NM(579), SITE(89251), t147842, uint32_t(3)); }); });
(void)({ const Value t147857 = ({ const Value t147852[] = {({ const Value t147853 = K2_64062; ({ const Value t147854[] = {({ const Value t147855 = L5_64067; ({ const Value t147856[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t147855, NM(193), SITE(89252), t147856, uint32_t(1)); }); }), get(L5_64067, NM(49), SITE(89253)), Value(0.2)}; invoke(t147853, NM(480), SITE(89254), t147854, uint32_t(3)); }); })}; call(css12_64066, undefined, t147852, uint32_t(1)); }); set(c2_64065, NM(289), t147857, SITE(89255)); t147857; });
(void)({ const double t147858 = Jmax(1.0, (0.06 * num(m3_64073))); set(c2_64065, NM(290), Value(t147858), SITE(89256)); t147858; });
(void)({ const Value t147859 = c2_64065; invoke(t147859, NM(119), SITE(89257), nullptr, uint32_t(0)); });
(void)({ const Value t147860 = c2_64065; ({ const Value t147861[] = {Value((num(x_64071) - (0.9 * num(m3_64073)))), add(y_64072, Value(0.5))}; invoke(t147860, NM(326), SITE(89258), t147861, uint32_t(2)); }); });
(void)({ const Value t147862 = c2_64065; ({ const Value t147863[] = {add(x_64071, Value((0.9 * num(m3_64073)))), add(y_64072, Value(0.5))}; invoke(t147862, NM(276), SITE(89259), t147863, uint32_t(2)); }); });
(void)({ const Value t147864 = c2_64065; invoke(t147864, NM(291), SITE(89260), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// containers 43845
Value w9895(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64477 = c[0]; Value i_64478 = c[1]; Value T6_64479 = c[2]; 
Value R6_64480 = ({ const Value t149200[] = {K2_64477}; call(G.river2_1313, undefined, t149200, uint32_t(1)); }); Value y_64481 = ({ const Value t149201 = K2_64477; ({ const Value t149202[] = {add((truthy(R6_64480) ? get(R6_64480, NM(677), SITE(90235)) : Value(0.0)), Value(5.5)), get(i_64478, NM(522), SITE(90236))}; invoke(t149201, NM(524), SITE(90237), t149202, uint32_t(2)); }); }); Value P15_64482 = f419(K2_64477, ({ Obj* t149203 = object(2); copyInto(t149203, T6_64479); t149203->put(NM(8), y_64481); Value{t149203}; }), undefined); Value BOX6_64483 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(150.0), Value(154.0), Value(158.0)}), listed({Value(88.0), Value(62.0), Value(86.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})});
(void)({ const Value t149204 = P15_64482; ({ const Value t149205[] = {Value((-250.0)), Value((-6.5)), Value(500.0), Value(6.5), listed({Value(116.0), Value(114.0), Value(110.0)})}; invoke(t149204, NM(488), SITE(90238), t149205, uint32_t(5)); }); });
{ double e_64485 = 0.0;
for (; (e_64485 < 26.0); (e_64485 = (e_64485 + 1.0))) {
{
double a2_64486 = ((-240.0) + (e_64485 * 18.5)); double hh_64487 = (1.0 + double(i32((num(({ const Value t149207 = T6_64479; ({ const Value t149208[] = {Value(5.0), Value(e_64485)}; invoke(t149207, NM(61), SITE(90239), t149208, uint32_t(2)); }); })) * 4.6)) | i32(0.0)));
if (less(({ const Value t149209 = T6_64479; ({ const Value t149210[] = {Value(6.0), Value(e_64485)}; invoke(t149209, NM(61), SITE(90240), t149210, uint32_t(2)); }); }), Value(0.16), 0)) {
continue;
}
{ double q2_64488 = 0.0;
for (; (q2_64488 < hh_64487); (q2_64488 = (q2_64488 + 1.0))) {
(void)({ const Value t149212 = P15_64482; ({ const Value t149213[] = {Value(a2_64486), Value((q2_64488 * 2.7)), Value(12.6), Value(2.7), element(BOX6_64483, double(i32((num(({ const Value t149214 = T6_64479; ({ const Value t149215[] = {Value(7.0), Value(({ double t149216 = (e_64485 * 7.0); (t149216 + q2_64488); }))}; invoke(t149214, NM(61), SITE(90241), t149215, uint32_t(2)); }); })) * 7.0)) | i32(0.0))), Value(less(get(T6_64479, NM(302), SITE(90242)), Value(1.0), 1))}; invoke(t149212, NM(488), SITE(90243), t149213, uint32_t(6)); }); });
} }
}
} }
double n3_64484 = 4.0;
{ double e_64489 = 0.0;
for (; (e_64489 < n3_64484); (e_64489 = (e_64489 + 1.0))) {
{
double a2_64490 = ({ double t149220 = ((-170.0) + (e_64489 * 104.0)); (t149220 + (26.0 * num(({ const Value t149218 = T6_64479; ({ const Value t149219[] = {Value(8.0), Value(e_64489)}; invoke(t149218, NM(61), SITE(90244), t149219, uint32_t(2)); }); })))); }); bool up6_64491 = less(({ const Value t149221 = T6_64479; ({ const Value t149222[] = {Value(9.0), Value(e_64489)}; invoke(t149221, NM(61), SITE(90245), t149222, uint32_t(2)); }); }), Value(0.4), 0); Value q2_64492 = ({ Value t149225 = listed({listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(60.0), Value(50.0)}), listed({Value(176.0), Value(178.0), Value(176.0)})}); element(t149225, double(i32((num(({ const Value t149223 = T6_64479; ({ const Value t149224[] = {Value(10.0)}; invoke(t149223, NM(61), SITE(90246), t149224, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_64493 = Jmax(1.2, (1.7 * num(get(T6_64479, NM(302), SITE(90247)))));
(void)({ const Value t149226 = P15_64482; ({ const Value t149227[] = {listed({listed({listed({Value((a2_64490 - 10.0)), Value(0.0)}), listed({Value((a2_64490 - 8.0)), Value(48.0)}), listed({Value((a2_64490 - 8.0)), Value(74.0)})}), listed({listed({Value((a2_64490 + 14.0)), Value(0.0)}), listed({Value((a2_64490 + 12.0)), Value(48.0)})}), listed({listed({Value((a2_64490 - 11.0)), Value(18.0)}), listed({Value((a2_64490 + 15.0)), Value(18.0)})}), listed({listed({Value((a2_64490 - 8.0)), Value(74.0)}), listed({Value((a2_64490 + 12.0)), Value(48.0)})})}), q2_64492, Value(w_64493)}; invoke(t149226, NM(210), SITE(90248), t149227, uint32_t(3)); }); });
(void)({ const Value t149228 = P15_64482; ({ const Value t149229[] = {Value((a2_64490 - 34.0)), Value(46.0), Value(66.0), Value(3.6), q2_64492}; invoke(t149228, NM(488), SITE(90249), t149229, uint32_t(5)); }); });
if (up6_64491) {
(void)({ const Value t149230 = P15_64482; ({ const Value t149231[] = {Value((a2_64490 - 30.0)), Value(48.0), Value((a2_64490 - 52.0)), Value(108.0), Value(3.0), q2_64492}; invoke(t149230, NM(489), SITE(90250), t149231, uint32_t(6)); }); });
} else {
(void)({ const Value t149232 = P15_64482; ({ const Value t149233[] = {Value((a2_64490 - 32.0)), Value(47.6), Value((a2_64490 - 92.0)), Value(47.6), Value(3.0), q2_64492}; invoke(t149232, NM(489), SITE(90251), t149233, uint32_t(6)); }); });
}
(void)({ const Value t149234 = P15_64482; ({ const Value t149235[] = {listed({listed({listed({Value((a2_64490 - 8.0)), Value(74.0)}), (up6_64491 ? listed({Value((a2_64490 - 50.0)), Value(102.0)}) : listed({Value((a2_64490 - 80.0)), Value(49.0)}))}), listed({listed({Value((a2_64490 - 8.0)), Value(74.0)}), listed({Value((a2_64490 + 30.0)), Value(49.0)})})}), get(P15_64482, NM(190), SITE(90252)), Value(0.7)}; invoke(t149234, NM(210), SITE(90253), t149235, uint32_t(3)); }); });
Value g_64494 = ({ const Value t149236[] = {K2_64477, Value(26.0), Value(1.7), Value((num(({ const Value t149237 = T6_64479; ({ const Value t149238[] = {Value(11.0), Value(e_64489)}; invoke(t149237, NM(61), SITE(90254), t149238, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t149236, uint32_t(4)); });
if (!up6_64491) {
{
(void)({ const Value t149239 = P15_64482; ({ const Value t149240[] = {Value((num(add(Value((a2_64490 - 46.0)), get(g_64494, NM(7), SITE(90255)))) - 2.0)), Value(44.6), Value(4.0), Value(2.0), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t149239, NM(488), SITE(90256), t149240, uint32_t(5)); }); });
double d_64495 = (14.0 + (12.0 * std::sin(({ double t149241 = (num(get(K2_64477, NM(507), SITE(90257))) * 0.1); (t149241 + (e_64489 * 2.0)); }))));
(void)({ const Value t149242 = P15_64482; ({ const Value t149243[] = {listed({listed({listed({add(Value((a2_64490 - 46.0)), get(g_64494, NM(7), SITE(90258))), Value(44.0)}), listed({add(Value((a2_64490 - 46.0)), get(g_64494, NM(7), SITE(90259))), Value((44.0 - d_64495))})})}), get(P15_64482, NM(190), SITE(90260)), Value(0.7)}; invoke(t149242, NM(210), SITE(90261), t149243, uint32_t(3)); }); });
(void)({ const Value t149244 = P15_64482; ({ const Value t149245[] = {add(Value((a2_64490 - 52.0)), get(g_64494, NM(7), SITE(90262))), Value((41.3 - d_64495)), Value(12.4), Value(2.7), element(BOX6_64483, Jmod(num(({ double t149246 = (e_64489 * 3.0); add(Value(t149246), get(i_64478, NM(516), SITE(90263))); })), 7.0))}; invoke(t149244, NM(488), SITE(90264), t149245, uint32_t(5)); }); });
}
}
(void)({ const Value t149247 = P15_64482; ({ const Value t149248[] = {Value(a2_64490), Value(75.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t149247, NM(133), SITE(90265), t149248, uint32_t(4)); }); });
{ double l_64496 = 0.0;
for (; (l_64496 < 4.0); (l_64496 = (l_64496 + 1.0))) {
(void)({ const Value t149250 = P15_64482; ({ const Value t149251[] = {Value(((a2_64490 - 24.0) + (l_64496 * 16.0))), Value(45.0), Value(1.8), listed({Value(255.0), Value(232.0), Value(190.0)}), Value(0.95)}; invoke(t149250, NM(133), SITE(90266), t149251, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t149252 = P15_64482; ({ const Value t149253[] = {Value((-120.0)), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149252, NM(498), SITE(90267), t149253, uint32_t(5)); }); });
(void)({ const Value t149254 = P15_64482; ({ const Value t149255[] = {Value(110.0), Value(20.0), Value(90.0), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.25)}; invoke(t149254, NM(498), SITE(90268), t149255, uint32_t(5)); }); });
(void)({ const Value t149256[] = {K2_64477, P15_64482, Value((-250.0)), Value(250.0), Value(2.0), Value((-6.5))}; call(G.mirror3_1042, undefined, t149256, uint32_t(6)); });
return undefined;
}
// whitegate 46516
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65744 = c[0]; Value q2_65745 = c[1]; Value T6_65746 = c[2]; 
Value P15_65747 = f419(K2_65744, T6_65746, undefined); Value w_65748 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_65749 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t152543(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t152543.next();) { Value a2_65750 = t152543.now();
(void)({ const Value t152544 = P15_65747; ({ const Value t152545[] = {Value((num(a2_65750) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_65750, Value(2.4)) || equal(a2_65750, Value((-2.6)))) ? 4.0 : 3.4)), w_65748}; invoke(t152544, NM(488), SITE(92275), t152545, uint32_t(5)); }); });
}
(void)({ const Value t152546 = P15_65747; ({ const Value t152547[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_65748}; invoke(t152546, NM(487), SITE(92276), t152547, uint32_t(2)); }); });
(void)({ const Value t152548 = P15_65747; ({ const Value t152549[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_65749}; invoke(t152548, NM(488), SITE(92277), t152549, uint32_t(5)); }); });
(void)({ const Value t152550 = P15_65747; ({ const Value t152551[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_65749}; invoke(t152550, NM(488), SITE(92278), t152551, uint32_t(5)); }); });
(void)({ const Value t152552 = P15_65747; ({ const Value t152553[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_65748, Value(1.2)}; invoke(t152552, NM(210), SITE(92279), t152553, uint32_t(3)); }); });
(void)({ const Value t152554 = P15_65747; ({ const Value t152555[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t152554, NM(349), SITE(92280), t152555, uint32_t(4)); }); });
if (less(get(K2_65744, NM(294), SITE(92281)), Value(0.4), 0)) {
(void)({ const Value t152556[] = {P15_65747, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1393, undefined, t152556, uint32_t(7)); });
(void)({ const Value t152557[] = {P15_65747, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1393, undefined, t152557, uint32_t(7)); });
}
return undefined;
}
// valley 47090
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value X_66081 = c[0]; Value z_66082 = c[1]; Value base11_66083 = c[2]; Value k_66084 = c[3]; Value sd_66085 = c[4]; Value w_66086 = c[5]; Value land2_66087 = c[6]; 
Value R6_66088 = ({ const Value t153533[] = {sd_66085, add(Value(1430.0), k_66084), Value((num(X_66081) / ((num(z_66082) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t153533, uint32_t(3)); }); Value q2_66089 = ({ const Value t153534[] = {sd_66085, add(Value(1440.0), k_66084), Value((num(X_66081) / ((num(z_66082) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t153534, uint32_t(3)); }); Value B14_66090 = ({ const Value t153535[] = {w_66086, X_66081}; call(G.far3_1114, undefined, t153535, uint32_t(2)); });
Value T6_66091 = ({ const Value t153536[] = {sd_66085, X_66081}; call(G.terrace_1399, undefined, t153536, uint32_t(2)); });
if (less(z_66082, Value(60.0), 0)) {
return ({ Value t153539 = ({ const Value t153537[] = {Value(({ double t153538 = (G.WATER_1397 + 2.0); Jmax(t153538, (num(base11_66083) - 7.0)); })), Value((num(base11_66083) - 0.5)), T6_66091}; call(G.mix3_265, undefined, t153537, uint32_t(3)); }); add(t153539, Value((0.5 * num(q2_66089)))); });
}
if (less(z_66082, Value(80.0), 0)) {
return ({ Value t153542 = ({ const Value t153540[] = {Value((G.WATER_1397 + 2.0)), Value(({ double t153541 = (G.WATER_1397 + 2.0); Jmax(t153541, (num(base11_66083) - 5.0)); })), T6_66091}; call(G.mix3_265, undefined, t153540, uint32_t(3)); }); add(t153542, Value((0.6 * num(q2_66089)))); });
}
if (less(z_66082, Value(120.0), 0)) {
return ({ double t153544 = G.WATER_1397; add(Value(t153544), (less(({ const Value t153543[] = {sd_66085, Value(1450.0), Value((num(X_66081) / 700.0))}; call(G.noise_269, undefined, t153543, uint32_t(3)); }), Value(0.12), 1) ? add(Value(1.4), q2_66089) : Value((-3.0)))); });
}
if (less(z_66082, Value(200.0), 0)) {
return Value((G.WATER_1397 - 4.0));
}
if (less(z_66082, Value(300.0), 0)) {
return Value((less(B14_66090, Value(262.0), 0) ? ({ double t153545 = (G.WATER_1397 + 2.5); (t153545 + (1.5 * num(q2_66089))); }) : (G.WATER_1397 - 4.0)));
}
if (less(z_66082, Value(600.0), 0)) {
return Value(({ double t153547 = ({ double t153546 = (G.WATER_1397 + 6.0); (t153546 + (9.0 * num(add(R6_66088, Value(0.5))))); }); (t153547 + (2.0 * num(q2_66089))); }));
}
Value hill2_66092 = ({ const Value t153548[] = {sd_66085, Value(1460.0), Value((num(X_66081) / 2300.0))}; call(G.noise_269, undefined, t153548, uint32_t(3)); });
if (less(z_66082, Value(1200.0), 0)) {
return Value(({ double t153550 = ({ double t153549 = (G.WATER_1397 + 66.0); (t153549 + (30.0 * num(add(R6_66088, Value((num(hill2_66092) * 0.7)))))); }); (t153550 + (7.0 * num(q2_66089))); }));
}
if (less(z_66082, Value(2400.0), 0)) {
return Value(({ double t153552 = ({ double t153551 = (G.WATER_1397 + 138.0); (t153551 + (34.0 * num(R6_66088))); }); (t153552 + (9.0 * num(q2_66089))); }));
}
return Value(({ double t153556 = ({ double t153555 = ({ double t153554 = ({ double t153553 = G.WATER_1397; (t153553 + (less(z_66082, Value(5000.0), 0) ? 262.0 : 300.0)); }); (t153554 + (22.0 * num(R6_66088))); }); (t153555 + (8.0 * num(q2_66089))); }); (t153556 + (Jmax(0.0, (num(z_66082) - 6000.0)) * 0.004)); }));
}
// clamp6 49121
Value w10271(const Call& c) { (void)c;     Value x_66526 = c[0]; Value t154362 = c[1]; if (t154362.undef()) t154362 = Value(0.0); Value a2_66527 = t154362; Value t154363 = c[2]; if (t154363.undef()) t154363 = Value(1.0); Value b_66528 = t154363; 
return (less(x_66526, a2_66527, 0) ? a2_66527 : (less(x_66526, b_66528, 1) ? b_66528 : x_66526));
}
// townOf 49327
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66649 = c[0]; 
Value t_66650 = ({ const Value t154547 = G.towns_1554; ({ const Value t154548[] = {c2_66649}; invoke(t154547, NM(75), SITE(93559), t154548, uint32_t(1)); }); });
if (({ Value t154549 = t_66650; equal(t154549, ({ 0.0; undefined; })); })) {
(void)({ const Value t154550 = G.towns_1554; ({ const Value t154551[] = {c2_66649, (t_66650 = ({ const Value t154556 = ({ Value t154553; t154553 = ({ const Value t154554 = get(c2_66649, NM(637), SITE(93560)); if (t154554.none()) goto L154552; ({ const Value t154555[] = {Value(function(w10290, "", 1, {}, 2))}; invoke(t154554, NM(208), SITE(93561), t154555, uint32_t(1)); }); }); L154552: t154553; }); truthy(t154556) ? t154556 : null; }))}; invoke(t154550, NM(76), SITE(93562), t154551, uint32_t(2)); }); });
}
return t_66650;
}
// blob3 49550
Value f10295(Value P15_66667, double cx_66668, double cy2_66669, double rx_66670, double ry2_66671, double low9_66672, double N8_66658, Value round14_66653, bool crown3_66656, bool stone3_66657, Value n3_66655, Value kind3_66652) { 
{ double e_66673 = 0.0;
for (; (e_66673 < N8_66658); (e_66673 = (e_66673 + 1.0))) {
{
double g_66674 = (((e_66673 / N8_66658) * M_PI) * 2.0);
(void)({ const Value t154578 = P15_66667; const Value t154579 = element(t154578, (truthy(e_66673) ? TX(257) : TX(258))); ({ const Value t154580[] = {Value((cx_66668 + ((std::cos(g_66674) * f10294(e_66673, round14_66653, crown3_66656, stone3_66657, n3_66655, kind3_66652)) * rx_66670))), Value((cy2_66669 + (Jmin(low9_66672, (std::sin(g_66674) * f10294(e_66673, round14_66653, crown3_66656, stone3_66657, n3_66655, kind3_66652))) * ry2_66671)))}; call(t154579, t154578, t154580, uint32_t(2)); }); });
}
} }
(void)({ const Value t154581 = P15_66667; invoke(t154581, NM(277), SITE(93584), nullptr, uint32_t(0)); });
return undefined;
}
// function 49753
Value w10332(const Call& c) { (void)c;   const Value KB_66819 = c.fn->held_()[0];  Value X_66866 = c[0]; 
return Value((num(({ const Value t154961[] = {X_66866}; call(KB_66819, undefined, t154961, uint32_t(1)); })) - 0.02));
}
// function 49799
Value w10337(const Call& c) { (void)c;     Value p_66892 = c[0]; 
return Value(equal(get(p_66892, NM(83), SITE(93835)), TX(11808)));
}
// every 52283
Value w10534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_67625 = c[0]; Value t156610 = c[1]; if (t156610.undef()) t156610 = Value(1.0); Value k_67626 = t156610; 
Value share9_67627 = ({ const Value t156611[] = {({ const Value t156612 = get(st6_67625, NM(87), SITE(95273)); !t156612.none() ? t156612 : Value(1.0); }), Value(0.3), Value(2.0)}; call(G.clamp4_264, undefined, t156611, uint32_t(3)); }); double m3_67628 = (((60.0 * num(({ Value t156615 = G.EVERY2_1733; element(t156615, ({ const Value t156613[] = {Value(Jround(num(({ const Value t156614 = get(st6_67625, NM(677), SITE(95274)); !t156614.none() ? t156614 : Value(1.0); })))), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t156613, uint32_t(3)); })); }))) * num(k_67626)) / num(share9_67627));
return Value((m3_67628 * (0.35 + (0.65 * (-std::log((1.0 - (0.97 * num(({ const Value t156616 = self; invoke(t156616, NM(1391), SITE(95275), nullptr, uint32_t(0)); }))))))))));
}
// feel 53044
Value w10594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_67972 = c[0]; Value white2_67973 = c[1]; Value made5_67974 = c[2]; 
(void)({ const double t157515 = Jmax(0.45, ({ double t157514 = ({ double t157513 = (1.0 - (0.32 * Jmin(1.0, ({ Value t157511 = ({ const Value t157509 = get(here3_67972, NM(542), SITE(96289)); truthy(t157509) ? t157509 : Value(0.0); }); Jmax(num(t157511), (num(({ const Value t157510 = get(here3_67972, NM(729), SITE(96290)); truthy(t157510) ? t157510 : Value(0.0); })) * 0.8)); })))); (t157513 - (0.5 * num(({ const Value t157512 = white2_67973; truthy(t157512) ? t157512 : Value(0.0); })))); }); (t157514 * (equal(made5_67974, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t157515), SITE(96291)); t157515; });
return undefined;
}
// soon 53888
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t158683 = c[0]; if (t158683.undef()) t158683 = get(get(self, NM(807), SITE(97375)), NM(296), SITE(97376)); Value v_68465 = t158683; 
return ({ const Value t158684[] = {Value(((22.0 - std::fabs(num(v_68465))) / 11.0))}; call(G.clamp4_264, undefined, t158684, uint32_t(1)); });
}
// function 54175
Value w10688(const Call& c) { (void)c;   const Value s2_68557 = c.fn->held_()[0]; const Value me_68562 = c.fn->held_()[1];  Value o_68595 = c[0]; 
return Value(((((less(get(o_68595, NM(370), SITE(97931)), Value(0.0), 1) && !truthy(get(o_68595, NM(757), SITE(97932)))) && less(get(o_68595, NM(103), SITE(97933)), s2_68557, 1)) && ({ Value t159183 = get(o_68595, NM(103), SITE(97934)); less(t159183, add(s2_68557, Value(260.0)), 0); })) && (std::fabs((num(get(o_68595, NM(81), SITE(97935))) - num(me_68562))) < 0.58)));
}
// kinOf 54745
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value k_68845 = c[0]; 
return ({ const Value t159968 = element(G.KIN_1788, k_68845); truthy(t159968) ? t159968 : TX(2744); });
}
// rnd 54873
Value w10741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t160045[] = {get(get(self, NM(4), SITE(98831)), NM(516), SITE(98832)), Value(910.0), Value(({ const Value t160046 = self; const Value t160048 = get(t160046, NM(126), SITE(98833)); const double t160049 = (num(t160048) + 1.0); set(t160046, NM(126), Value(t160049), SITE(98834)); t160049; }))}; call(G.hash_268, undefined, t160045, uint32_t(3)); });
}
// h4 56764
Value w10861(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_69558 = c.fn->held_()[0];  Value e_69564 = c[0]; 
return ({ const Value t162354 = self; ({ const Value t162355[] = {add(Value(40.0), e_69564), get(k_69558, NM(532), SITE(101572))}; invoke(t162354, NM(140), SITE(101573), t162355, uint32_t(2)); }); });
}
// ground 57255
Value w10988(const Call& c) { Globals& G = *now_; (void)c;     Value t_70087 = c[0]; 
return made(SHAPE(1712), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t163261[] = {Value((num(t_70087) * 0.6))}; call(G.sin3_1887, undefined, t163261, uint32_t(1)); }))))});
}
// function 58322
Value w11082(const Call& c) { (void)c;   const Value s2_70202 = c.fn->held_()[0];  Value i_70205 = c[0]; 
return ({ const Value t163473[] = {({ const Value t163474 = s2_70202; ({ const Value t163475[] = {i_70205, add(i_70205, Value(2.0))}; invoke(t163474, NM(74), SITE(101878), t163475, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101877)), undefined, t163473, uint32_t(2)); });
}
// ready 60327
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value q2_70373 = c[0]; 
if (!truthy(get(q2_70373, NM(1336), SITE(101987)))) {
{
(void)({ const double t163720 = 1.0; set(q2_70373, NM(1336), Value(t163720), SITE(101988)); t163720; });
(void)({ const Value t163724 = ({ const Value t163721[] = {(truthy(get(q2_70373, NM(1017), SITE(101991))) ? ({ const Value t163722[] = {get(q2_70373, NM(244), SITE(101989)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1972, undefined, t163722, uint32_t(5)); }) : ({ const Value t163723[] = {get(q2_70373, NM(244), SITE(101990)), Value(0.55)}; call(G.smooth_1924, undefined, t163723, uint32_t(2)); }))}; call(G.P6_1969, undefined, t163721, uint32_t(1)); }); set(q2_70373, NM(857), t163724, SITE(101992)); t163724; });
(void)({ const Value t163728 = ({ const Value t163725[] = {(truthy(get(q2_70373, NM(1017), SITE(101995))) ? ({ const Value t163726[] = {get(q2_70373, NM(784), SITE(101993)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1972, undefined, t163726, uint32_t(5)); }) : ({ const Value t163727[] = {get(q2_70373, NM(784), SITE(101994)), Value(0.55)}; call(G.smooth_1924, undefined, t163727, uint32_t(2)); }))}; call(G.P6_1969, undefined, t163725, uint32_t(1)); }); set(q2_70373, NM(1008), t163728, SITE(101996)); t163728; });
(void)({ const Value t163731 = ({ const Value t163729[] = {({ const Value t163730[] = {get(q2_70373, NM(3132), SITE(101997)), Value(0.55)}; call(G.smooth_1924, undefined, t163730, uint32_t(2)); })}; call(G.P6_1969, undefined, t163729, uint32_t(1)); }); set(q2_70373, NM(552), t163731, SITE(101998)); t163731; });
(void)({ const Value t163733 = ({ const Value t163732[] = {get(q2_70373, NM(169), SITE(101999))}; call(G.P6_1969, undefined, t163732, uint32_t(1)); }); set(q2_70373, NM(514), t163733, SITE(102000)); t163733; });
(void)({ const Value t163736 = ({ const Value t163735 = get(q2_70373, NM(1017), SITE(102001)); !truthy(t163735) ? t163735 : ({ const Value t163734[] = {G.RUFF_1978}; call(G.P6_1969, undefined, t163734, uint32_t(1)); }); }); set(q2_70373, NM(329), t163736, SITE(102002)); t163736; });
}
}
return q2_70373;
}
// macaque 60992
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70408 = c[0]; Value x_70409 = c[1]; Value y_70410 = c[2]; Value m3_70411 = c[3]; Value o_70412 = c[4]; 
return f1141(c2_70408, x_70409, y_70410, m3_70411, o_70412, get(G.KINDS4_1979, NM(3134), SITE(102025)), 0.0);
}
// inYard 61408
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value d_70481 = c[0]; Value off3_70482 = c[1]; 
return Value((less(off3_70482, Value(9.0), 1) || (less(off3_70482, Value(5.0), 1) && ({ Value t163923 = ({ const Value t163922[] = {d_70481}; call(G.abs5_2014, undefined, t163922, uint32_t(1)); }); less(t163923, Value((num(get(G.STOP_1423, NM(428), SITE(102108))) - 4.0)), 0); }))));
}
// width 61435
Value w11155(const Call& c) { Globals& G = *now_; (void)c;     Value o_70497 = c[0]; 
return ({ const Value t163959 = o_70497; Value t163958 = get(t163959, NM(3135), SITE(102122)); if (t163958.none()) { t163958 = ({ const Value t163961 = ({ Value t163960 = G.WIDTH_2036; element(t163960, get(o_70497, NM(152), SITE(102124))); }); truthy(t163961) ? t163961 : Value((less(get(o_70497, NM(85), SITE(102127)), Value(2.7), 0) ? 0.8 : (less(get(o_70497, NM(85), SITE(102126)), Value(5.4), 0) ? 1.8 : (less(get(o_70497, NM(85), SITE(102125)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t163959, NM(3135), t163958, SITE(102123)); } t163958; });
}
// old 62572
Value w11253(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70918 = c[0]; Value i_70919 = c[1]; Value B14_70920 = c[2]; Value T6_70921 = c[3]; 
Value P15_70922 = get(T6_70921, NM(887), SITE(102998)); Value plaster_70923 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_70924 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile2_70925 = ({ const Value t165289[] = {K2_70918, T6_70921, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top2_2091, undefined, t165289, uint32_t(3)); });
(void)({ const Value t165290 = B14_70920; ({ const Value t165291[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t165292[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_70922, undefined, t165292, uint32_t(1)); })}; invoke(t165290, NM(120), SITE(102999), t165291, uint32_t(5)); }); });
(void)({ const Value t165293 = B14_70920; ({ const Value t165294[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile2_70925}; invoke(t165293, NM(509), SITE(103000), t165294, uint32_t(2)); }); });
(void)({ const Value t165295 = B14_70920; ({ const Value t165296[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t165297[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_70922, undefined, t165297, uint32_t(1)); })}; invoke(t165295, NM(120), SITE(103001), t165296, uint32_t(5)); }); });
(void)({ const Value t165298 = B14_70920; ({ const Value t165299[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t165300[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_70922, undefined, t165300, uint32_t(1)); }), Value(false)}; invoke(t165298, NM(120), SITE(103002), t165299, uint32_t(6)); }); });
{ double e_70926 = 0.0;
for (; (e_70926 < 3.0); (e_70926 = (e_70926 + 1.0))) {
(void)({ const Value t165302 = B14_70920; ({ const Value t165303[] = {Value(9.2), Value((0.1 + (e_70926 * 0.3))), Value(0.9), Value(0.28), ({ const Value t165304[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_70922, undefined, t165304, uint32_t(1)); })}; invoke(t165302, NM(120), SITE(103003), t165303, uint32_t(5)); }); });
} }
(void)({ const Value t165305 = B14_70920; ({ const Value t165306[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t165307[] = {plaster_70923}; call(P15_70922, undefined, t165307, uint32_t(1)); })}; invoke(t165305, NM(120), SITE(103004), t165306, uint32_t(5)); }); });
(void)({ const Value t165308 = B14_70920; ({ const Value t165309[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile2_70925}; invoke(t165308, NM(509), SITE(103005), t165309, uint32_t(2)); }); });
if (less(get(B14_70920, NM(302), SITE(103006)), Value(5.0), 1)) {
(void)({ const Value t165310 = B14_70920; ({ const Value t165311[] = {({ Arr* t165312 = array(4); t165312->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t165312->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t165312->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t165312, ({ const Value t165313[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_2090, undefined, t165313, uint32_t(5)); })); Value{t165312}; }), Value(0.6), Value(0.35)}; invoke(t165310, NM(210), SITE(103007), t165311, uint32_t(3)); }); });
}
if (!truthy(get(T6_70921, NM(656), SITE(103008)))) {
(void)({ const Value t165314 = B14_70920; ({ const Value t165315[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile2_70925}; invoke(t165314, NM(120), SITE(103009), t165315, uint32_t(5)); }); });
}
(void)({ const Value t165316 = T6_70921; ({ const Value t165317[] = {B14_70920}; invoke(t165316, NM(647), SITE(103010), t165317, uint32_t(1)); }); });
(void)({ const Value t165318 = B14_70920; ({ const Value t165319[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t165320[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_70922, undefined, t165320, uint32_t(1)); })}; invoke(t165318, NM(120), SITE(103011), t165319, uint32_t(5)); }); });
(void)({ const Value t165321[] = {K2_70918, B14_70920, T6_70921, ({ const Value t165322[] = {i_70919}; call(G.larkOf_1254, undefined, t165322, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_2088, undefined, t165321, uint32_t(8)); });
{ double e_70927 = 0.0;
for (; (e_70927 < 3.0); (e_70927 = (e_70927 + 1.0))) {
{
double x_70928 = ((-4.6) + (e_70927 * 3.2));
(void)({ const Value t165324 = B14_70920; ({ const Value t165325[] = {Value(x_70928), Value(4.05), Value(2.7), Value(1.6), ({ const Value t165326[] = {K2_70918, T6_70921, ({ const Value t165327[] = {get(i_70919, NM(516), SITE(103012)), Value(e_70927)}; call(G.hash_268, undefined, t165327, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_2087, undefined, t165326, uint32_t(4)); })}; invoke(t165324, NM(120), SITE(103013), t165325, uint32_t(5)); }); });
(void)({ const Value t165328 = B14_70920; ({ const Value t165329[] = {({ Arr* t165330 = array(2); t165330->push(listed({listed({Value((x_70928 + 1.35)), Value(4.05)}), listed({Value((x_70928 + 1.35)), Value(5.65)})})); spread(t165330, (less(get(B14_70920, NM(302), SITE(103014)), Value(6.0), 1) ? listed({listed({listed({Value(x_70928), Value(4.6)}), listed({Value((x_70928 + 2.7)), Value(4.6)})}), listed({listed({Value(x_70928), Value(5.1)}), listed({Value((x_70928 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t165330}; }), Value(0.9), Value(0.8), dark5_70924}; invoke(t165328, NM(210), SITE(103015), t165329, uint32_t(4)); }); });
}
} }
(void)({ const Value t165331 = B14_70920; ({ const Value t165332[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t165333[] = {dark5_70924}; call(P15_70922, undefined, t165333, uint32_t(1)); })}; invoke(t165331, NM(120), SITE(103016), t165332, uint32_t(5)); }); });
(void)({ const Value t165334 = B14_70920; ({ const Value t165335[] = {({ Arr* t165336 = array(2); spread(t165336, ({ const Value t165337[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_2090, undefined, t165337, uint32_t(5)); })); t165336->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t165336}; }), Value(Jmax(0.8, (0.05 * num(get(B14_70920, NM(302), SITE(103017)))))), Value(1.0), dark5_70924}; invoke(t165334, NM(210), SITE(103018), t165335, uint32_t(4)); }); });
if ((less(get(get(K2_70918, NM(207), SITE(103019)), NM(502), SITE(103020)), Value(0.3), 1) && !truthy(get(K2_70918, NM(729), SITE(103021))))) {
for (Walk t165338(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t165338.next();) { const Value t165339 = listOf(t165338.now()); Value x_70929 = element(t165339, 0.0); Value q2_70930 = element(t165339, 1.0);
{
(void)({ const Value t165340 = B14_70920; ({ const Value t165341[] = {x_70929, Value(3.72), Value(1.35), Value(0.82), ({ const Value t165342[] = {q2_70930}; call(P15_70922, undefined, t165342, uint32_t(1)); })}; invoke(t165340, NM(120), SITE(103022), t165341, uint32_t(5)); }); });
(void)({ const Value t165343 = B14_70920; ({ const Value t165344[] = {listed({listed({listed({add(x_70929, Value(0.45)), Value(3.72)}), listed({add(x_70929, Value(0.45)), Value(4.54)})}), listed({listed({add(x_70929, Value(0.9)), Value(3.72)}), listed({add(x_70929, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t165343, NM(210), SITE(103023), t165344, uint32_t(3)); }); });
}
}
}
{ double e_70931 = 0.0;
for (; (e_70931 < 4.0); (e_70931 = (e_70931 + 1.0))) {
{
double x_70932 = ((-7.6) + (e_70931 * 0.58));
(void)({ const Value t165346 = B14_70920; ({ const Value t165347[] = {Value(x_70932), Value(0.0), Value(0.42), Value(0.34), ({ const Value t165348[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_70922, undefined, t165348, uint32_t(1)); })}; invoke(t165346, NM(120), SITE(103024), t165347, uint32_t(5)); }); });
{ double g_70933 = 0.0;
for (; (g_70933 < 3.0); (g_70933 = (g_70933 + 1.0))) {
(void)({ const Value t165350 = B14_70920; ({ const Value t165351[] = {Value(((x_70932 + 0.08) + (g_70933 * 0.13))), Value((0.5 + (0.1 * double(i32(g_70933) & i32(1.0))))), Value(0.13), ({ const Value t165352[] = {(truthy(double(i32(e_70931) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_70933) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_70922, undefined, t165352, uint32_t(1)); })}; invoke(t165350, NM(349), SITE(103025), t165351, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T6_70921, NM(656), SITE(103026)))) {
{
(void)({ const Value t165353 = B14_70920; ({ const Value t165354[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t165355[] = {dark5_70924}; call(P15_70922, undefined, t165355, uint32_t(1)); }), Value(false)}; invoke(t165353, NM(120), SITE(103027), t165354, uint32_t(6)); }); });
(void)({ const Value t165356 = B14_70920; ({ const Value t165357[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t165358[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_70922, undefined, t165358, uint32_t(1)); })}; invoke(t165356, NM(120), SITE(103028), t165357, uint32_t(5)); }); });
(void)({ const Value t165359 = B14_70920; ({ const Value t165360[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_70924}; invoke(t165359, NM(210), SITE(103029), t165360, uint32_t(4)); }); });
(void)({ const Value t165361 = B14_70920; ({ const Value t165362[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t165363[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70922, undefined, t165363, uint32_t(1)); })}; invoke(t165361, NM(349), SITE(103030), t165362, uint32_t(4)); }); });
(void)({ const Value t165364 = B14_70920; ({ const Value t165365[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t165366[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70922, undefined, t165366, uint32_t(1)); })}; invoke(t165364, NM(349), SITE(103031), t165365, uint32_t(4)); }); });
(void)({ const Value t165367 = B14_70920; ({ const Value t165368[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t165367, NM(210), SITE(103032), t165368, uint32_t(4)); }); });
}
}
return undefined;
}
// door 65275
Value w11377(const Call& c) { (void)c;     Value S44_71408 = c[0]; 
return ({ const Value t167126 = get(get(S44_71408, NM(1145), SITE(104523)), NM(1083), SITE(104524)); !t167126.none() ? t167126 : get(S44_71408, NM(7), SITE(104525)); });
}
// function 68311
static Sleeper g11425(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71544 = c[0]; 
Value o_71545 = ({ const Value t167825 = S44_71544; ({ const Value t167826[] = {TX(1134)}; invoke(t167825, NM(1138), SITE(105048), t167826, uint32_t(1)); }); }); Value d_71546 = ({ const Value t167827 = S44_71544; ({ const Value t167828[] = {({ const Value t167829 = S44_71544; ({ const Value t167830[] = {TX(1413), TX(969), TX(1590), TX(1721)}; invoke(t167829, NM(1137), SITE(105049), t167830, uint32_t(4)); }); }), o_71545, made(SHAPE(274), {Value(false)})}; invoke(t167827, NM(1139), SITE(105050), t167828, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167831 = o_71545; ({ const Value t167832[] = {Value((num(get(S44_71544, NM(7), SITE(105051))) - 2.5)), get(S44_71544, NM(522), SITE(105052))}; invoke(t167831, NM(1136), SITE(105053), t167832, uint32_t(2)); }); })});
(void)({ const double t167833 = 1.0; set(o_71545, NM(370), Value(t167833), SITE(105054)); t167833; });
Value b_71547 = ({ const Value t167834 = S44_71544; ({ const Value t167835[] = {TX(1403), get(o_71545, NM(7), SITE(105055)), get(S44_71544, NM(522), SITE(105056))}; invoke(t167834, NM(411), SITE(105057), t167835, uint32_t(3)); }); });
{ double i_71548 = 0.0;
for (; ({ double t167839 = i_71548; less(Value(t167839), ({ const Value t167837 = S44_71544; ({ const Value t167838[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t167837, NM(1137), SITE(105058), t167838, uint32_t(3)); }); }), 0); }); (i_71548 = (i_71548 + 1.0))) {
{
(void)({ const bool t167840 = true; set(b_71547, NM(1167), Value(t167840), SITE(105059)); t167840; });
(void)({ const bool t167841 = true; set(d_71546, NM(1141), Value(t167841), SITE(105060)); t167841; });
(void)(co_await Each{({ const Value t167842 = o_71545; ({ const Value t167843[] = {TX(1393), Value(1.2), made(SHAPE(185), {TX(1403), TX(11924)})}; invoke(t167842, NM(1140), SITE(105061), t167843, uint32_t(3)); }); })});
(void)({ const bool t167844 = false; set(b_71547, NM(1167), Value(t167844), SITE(105062)); t167844; });
Value X_71549 = ({ Value t167847 = get(S44_71544, NM(7), SITE(105063)); add(t167847, ({ const Value t167845 = S44_71544; ({ const Value t167846[] = {Value(1.0), Value(3.0)}; invoke(t167845, NM(126), SITE(105064), t167846, uint32_t(2)); }); })); }); Value x02_71550 = get(o_71545, NM(7), SITE(105065));
(void)({ const Value t167848 = S44_71544; ({ const Value t167849[] = {({ const Value t167850 = Value(function(w11426, "", 0, {x02_71550, X_71549, b_71547}, 0)); call(t167850, undefined, nullptr, uint32_t(0)); })}; invoke(t167848, NM(453), SITE(105066), t167849, uint32_t(1)); }); });
(void)({ const Value t167851 = TX(1212); set(o_71545, NM(361), t167851, SITE(105067)); t167851; });
(void)(co_await Each{({ const Value t167852 = d_71546; ({ const Value t167853[] = {X_71549, Value((num(get(S44_71544, NM(522), SITE(105068))) - 0.05)), made(SHAPE(271), {Value(4.2)})}; invoke(t167852, NM(1136), SITE(105069), t167853, uint32_t(3)); }); })});
if (truthy(({ const Value t167854 = S44_71544; ({ const Value t167855[] = {Value(0.2)}; invoke(t167854, NM(124), SITE(105070), t167855, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167856[] = {S44_71544, d_71546, Value(2.0)}; call(G.sniff_7536, undefined, t167856, uint32_t(3)); })});
}
}
(void)({ const bool t167857 = true; set(b_71547, NM(1167), Value(t167857), SITE(105071)); t167857; });
(void)(co_await Each{({ const Value t167858 = d_71546; ({ const Value t167859[] = {add(get(o_71545, NM(7), SITE(105072)), Value(0.8)), Value((num(get(S44_71544, NM(522), SITE(105073))) - 0.05)), made(SHAPE(271), {Value(3.0)})}; invoke(t167858, NM(1136), SITE(105074), t167859, uint32_t(3)); }); })});
if (truthy(({ const Value t167860 = S44_71544; ({ const Value t167861[] = {Value(0.4)}; invoke(t167860, NM(124), SITE(105075), t167861, uint32_t(1)); }); }))) {
(void)({ const Value t167862[] = {S44_71544, d_71546, Value((-20.0))}; call(G.bark_2177, undefined, t167862, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t167863 = S44_71544; ({ const Value t167864[] = {Value(0.8)}; invoke(t167863, NM(1079), SITE(105076), t167864, uint32_t(1)); }); })});
}
} }
(void)({ const bool t167865 = true; set(b_71547, NM(1144), Value(t167865), SITE(105077)); t167865; });
(void)({ const bool t167866 = false; set(d_71546, NM(1141), Value(t167866), SITE(105078)); t167866; });
(void)(co_await Each{({ const Value t167867 = o_71545; invoke(t167867, NM(143), SITE(105079), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68677
static Sleeper g11454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71626 = c[0]; 
Value n3_71627 = ({ const Value t168579 = S44_71626; ({ const Value t168580[] = {Value(2.0), Value(3.0)}; invoke(t168579, NM(1137), SITE(105578), t168580, uint32_t(2)); }); }); Value l_71628 = Value(array());
{ double i_71629 = 0.0;
for (; less(Value(i_71629), n3_71627, 0); (i_71629 = (i_71629 + 1.0))) {
{
Value a2_71630 = ({ const Value t168582 = S44_71626; ({ const Value t168583[] = {({ const Value t168584 = S44_71626; ({ const Value t168585[] = {TX(1168), TX(1345), TX(1122)}; invoke(t168584, NM(1137), SITE(105579), t168585, uint32_t(3)); }); }), TX(13)}; invoke(t168582, NM(1138), SITE(105580), t168583, uint32_t(2)); }); });
(void)({ const Value t168586 = a2_71630; const Value t168588 = get(t168586, NM(7), SITE(105581)); const double t168589 = (num(t168588) - (i_71629 * 0.8)); set(t168586, NM(7), Value(t168589), SITE(105582)); t168589; });
(void)({ const Value t168590 = l_71628; ({ const Value t168591[] = {a2_71630}; invoke(t168590, NM(2), SITE(105583), t168591, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t168592 = S44_71626; ({ Arr* t168593 = array(1); spread(t168593, ({ const Value t168594 = l_71628; ({ const Value t168595[] = {Value(function(w11455, "", 2, {S44_71626}, 2))}; invoke(t168594, NM(16), SITE(105584), t168595, uint32_t(1)); }); })); const Value t168593r = invoke(t168592, NM(292), SITE(105585), t168593->a, uint32_t(t168593->n)); keep(t168593); t168593r; }); })});
(void)({ const Value t168596 = l_71628; ({ const Value t168597[] = {Value(function(w11456, "", 1, {}, 2))}; invoke(t168596, NM(21), SITE(105586), t168597, uint32_t(1)); }); });
{ double i_71634 = 0.0;
for (; (i_71634 < 3.0); (i_71634 = (i_71634 + 1.0))) {
{
(void)(co_await Each{({ const Value t168599 = S44_71626; ({ Arr* t168600 = array(2); t168600->push(({ const Value t168601 = element(l_71628, 0.0); ({ const Value t168602[] = {TX(1448), Value(2.6), made(SHAPE(182), {TX(635)})}; invoke(t168601, NM(1140), SITE(105587), t168602, uint32_t(3)); }); })); spread(t168600, ({ const Value t168605 = ({ const Value t168603 = l_71628; ({ const Value t168604[] = {Value(1.0)}; invoke(t168603, NM(74), SITE(105588), t168604, uint32_t(1)); }); }); ({ const Value t168606[] = {Value(function(w11457, "", 1, {S44_71626}, 2))}; invoke(t168605, NM(16), SITE(105589), t168606, uint32_t(1)); }); })); const Value t168600r = invoke(t168599, NM(292), SITE(105590), t168600->a, uint32_t(t168600->n)); keep(t168600); t168600r; }); })});
if (truthy(({ const Value t168607 = S44_71626; ({ const Value t168608[] = {Value(0.5)}; invoke(t168607, NM(124), SITE(105591), t168608, uint32_t(1)); }); }))) {
(void)({ const Value t168609 = S44_71626; ({ const Value t168610[] = {TX(1391), Value((-20.0)), element(l_71628, 0.0)}; invoke(t168609, NM(1122), SITE(105592), t168610, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t168611 = element(l_71628, 0.0); ({ const Value t168612[] = {TX(635), Value(3.0), made(SHAPE(182), {TX(635)})}; invoke(t168611, NM(1140), SITE(105593), t168612, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168613 = S44_71626; ({ Arr* t168614 = array(1); spread(t168614, ({ const Value t168615 = l_71628; ({ const Value t168616[] = {Value(function(w11458, "", 1, {}, 2))}; invoke(t168615, NM(16), SITE(105594), t168616, uint32_t(1)); }); })); const Value t168614r = invoke(t168613, NM(292), SITE(105595), t168614->a, uint32_t(t168614->n)); keep(t168614); t168614r; }); })});
co_return undefined;
}
Value w11454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 69645
Value w11506(const Call& c) { Globals& G = *now_; (void)c;     Value L5_71779 = c[0]; Value x_71780 = c[1]; Value z_71781 = c[2]; 
return ({ const Value t169416 = ({ const Value t169414 = get(L5_71779, NM(1072), SITE(106162)); !truthy(t169414) ? t169414 : Value(({ Value t169413 = ({ const Value t169412[] = {Value((num(x_71780) - num(get(get(L5_71779, NM(1072), SITE(106163)), NM(7), SITE(106164)))))}; call(G.abs7_2192, undefined, t169412, uint32_t(1)); }); less(t169413, Value(((num(get(get(L5_71779, NM(1072), SITE(106165)), NM(85), SITE(106166))) / 2.0) + 0.22)), 0); })); }); !truthy(t169416) ? t169416 : Value(less(({ const Value t169415[] = {Value((num(z_71781) - num(get(get(L5_71779, NM(1072), SITE(106167)), NM(522), SITE(106168)))))}; call(G.abs7_2192, undefined, t169415, uint32_t(1)); }), Value(1.08), 0)); });
}
// function 70799
Value w11666(const Call& c) { (void)c;   const Value K2_72304 = c.fn->held_()[0]; const Value P15_72306 = c.fn->held_()[1]; const Value a2_72315 = c.fn->held_()[2];   
return f1939(K2_72304, P15_72306, a2_72315);
}
// blink 71244
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72801 = c[0]; Value a2_72802 = c[1]; Value x_72803 = c[2]; Value y_72804 = c[3]; Value m3_72805 = c[4]; 
if ((Jmod((num(get(K2_72801, NM(507), SITE(108062))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72806 = ({ const Value t171777[] = {K2_72801, a2_72802, x_72803, y_72804, m3_72805}; call(G.pen2_2234, undefined, t171777, uint32_t(5)); });
for (Walk t171778(listed({Value((-num(({ const Value t171779 = get(a2_72802, NM(62), SITE(108063)); truthy(t171779) ? t171779 : Value(2.1); })))), ({ const Value t171780 = get(a2_72802, NM(62), SITE(108064)); truthy(t171780) ? t171780 : Value(2.1); })})); t171778.next();) { Value u_72807 = t171778.now();
(void)({ const Value t171781 = P15_72806; ({ const Value t171782[] = {u_72807, Value(0.7), Value(0.22), ({ const Value t171783 = K2_72801; ({ const Value t171784[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t171783, NM(479), SITE(108065), t171784, uint32_t(2)); }); }), Value(false)}; invoke(t171781, NM(349), SITE(108066), t171782, uint32_t(5)); }); });
}
}
}
return undefined;
}
// pieces 71408
Value w11755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_72926 = c[0]; 
return ({ const Value t172075 = get(self, NM(117), SITE(108321)); ({ const Value t172076[] = {Value(function(w11756, "", 1, {K2_72926}, 2))}; invoke(t172075, NM(16), SITE(108322), t172076, uint32_t(1)); }); });
}
// ready3 72080
Value w11771(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73022 = c[0]; 
if (truthy(get(q2_73022, NM(1336), SITE(108613)))) {
return q2_73022;
}
if (equal(Value(kindOf(get(q2_73022, NM(1023), SITE(108614)))), TX(495))) {
(void)({ const Value t172542 = ({ const Value t172540 = ({ const Value t172538 = ({ const Value t172536 = get(q2_73022, NM(1023), SITE(108615)); ({ const Value t172537[] = {regex(TX(8175), "g")}; invoke(t172536, NM(309), SITE(108616), t172537, uint32_t(1)); }); }); ({ const Value t172539[] = {Value(0.0), Value(2.0)}; invoke(t172538, NM(74), SITE(108617), t172539, uint32_t(2)); }); }); ({ const Value t172541[] = {global(NM(305), SITE(108618))}; invoke(t172540, NM(16), SITE(108619), t172541, uint32_t(1)); }); }); set(q2_73022, NM(1216), t172542, SITE(108620)); t172542; });
}
for (Walk t172543(listed({TX(74), TX(978), TX(12014), TX(12015), TX(777), TX(11875), TX(12016), TX(12017), TX(12018), TX(1963), TX(12019), TX(12020)})); t172543.next();) { Value k_73023 = t172543.now();
if (equal(Value(kindOf(element(q2_73022, k_73023))), TX(495))) {
(void)({ const Value t172545 = ({ const Value t172544[] = {element(q2_73022, k_73023)}; call(G.P9_2246, undefined, t172544, uint32_t(1)); }); put(q2_73022, k_73023, t172545); t172545; });
}
}
if (truthy(get(q2_73022, NM(1016), SITE(108621)))) {
(void)({ const Value t172547 = listed({({ const Value t172546[] = {element(get(q2_73022, NM(1016), SITE(108622)), 0.0)}; call(G.P9_2246, undefined, t172546, uint32_t(1)); }), element(get(q2_73022, NM(1016), SITE(108623)), 1.0)}); set(q2_73022, NM(1016), t172547, SITE(108624)); t172547; });
}
if (truthy(get(q2_73022, NM(1224), SITE(108625)))) {
(void)({ const Value t172550 = ({ const Value t172548 = get(q2_73022, NM(1224), SITE(108626)); ({ const Value t172549[] = {Value(function(w11772, "", 1, {}, 2))}; invoke(t172548, NM(16), SITE(108627), t172549, uint32_t(1)); }); }); set(q2_73022, NM(1224), t172550, SITE(108628)); t172550; });
}
(void)({ const bool t172551 = true; set(q2_73022, NM(1336), Value(t172551), SITE(108629)); t172551; });
return q2_73022;
}
// function 72982
Value w11882(const Call& c) { (void)c;   const Value P15_73206 = c.fn->held_()[0]; const Value g_73208 = c.fn->held_()[1];  Value x_73210 = c[0]; Value y_73211 = c[1]; 
(void)(x_73210 = Value((num(x_73210) * num(P15_73206))));
(void)(y_73211 = Value((num(y_73211) * num(P15_73206))));
double i_73212 = std::floor(num(x_73210)); double j_73213 = std::floor(num(y_73211));
double m3_73214 = 9.0;
{ double b_73215 = (-1.0);
for (; (b_73215 < 2.0); (b_73215 = (b_73215 + 1.0))) {
{ double a2_73216 = (-1.0);
for (; (a2_73216 < 2.0); (a2_73216 = (a2_73216 + 1.0))) {
{
double o_73217 = (({ double t172892 = (Jmod(num(add(Value((j_73213 + b_73215)), P15_73206)), num(P15_73206)) * num(P15_73206)); (t172892 + Jmod(num(add(Value((i_73212 + a2_73216)), P15_73206)), num(P15_73206))); }) * 2.0); double dx_73218 = ({ Value t172894 = ({ double t172893 = (i_73212 + a2_73216); add(Value(t172893), element(g_73208, o_73217)); }); (num(t172894) - num(x_73210)); }); double dy_73219 = ({ Value t172896 = ({ double t172895 = (j_73213 + b_73215); add(Value(t172895), element(g_73208, (o_73217 + 1.0))); }); (num(t172896) - num(y_73211)); }); double d_73220 = ((dx_73218 * dx_73218) + (dy_73219 * dy_73219));
if ((d_73220 < m3_73214)) {
(void)(m3_73214 = d_73220);
}
}
} }
} }
return Value(m3_73214);
}
// cu 73269
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73346 = c[0]; Value seed2_73347 = c[1]; Value r4_73348 = c[2]; Value p_73349 = c[3]; 
Value l_73350 = Value(array()); Value look7_73351 = call(r4_73348, undefined, nullptr, uint32_t(0)); double n3_73352 = (1.0 + double(i32(({ Value t173107 = call(r4_73348, undefined, nullptr, uint32_t(0)); (num(t173107) * Jmax(2.4, (num(W9_73346) * 0.9))); })) | i32(0.0))); double foot8_73353 = 0.1;
if (truthy(({ Value t173109; t173109 = ({ const Value t173110 = p_73349; if (t173110.none()) goto L173108; get(t173110, NM(57), SITE(109007)); }); L173108: t173109; }))) {
{
double at19_73354 = (num(W9_73346) * 0.05);
while (({ double t173111 = at19_73354; (t173111 < (num(W9_73346) * 0.9)); })) {
{
double z_73355 = (0.16 / (1.0 - (num(call(r4_73348, undefined, nullptr, uint32_t(0))) * 0.8))); double wa_73356 = (z_73355 * num(({ const Value t173112[] = {Value(0.9), Value(1.5)}; call(r4_73348, undefined, t173112, uint32_t(2)); }))); double x_73357 = (at19_73354 + wa_73356);
if (((x_73357 + wa_73356) > (num(W9_73346) * 0.96))) {
break;
}
(void)({ double t173116 = (z_73355 * num(({ const Value t173113[] = {Value(0.55), Value(0.95)}; call(r4_73348, undefined, t173113, uint32_t(2)); }))); Value t173117 = ({ const Value t173114[] = {Value(1.6), Value(2.4)}; call(r4_73348, undefined, t173114, uint32_t(2)); }); f1980(l_73350, r4_73348, Value(x_73357), Value(foot8_73353), Value(t173116), Value(wa_73356), t173117, ({ const Value t173115[] = {Value((-0.2)), Value(0.04)}; call(r4_73348, undefined, t173115, uint32_t(2)); }), undefined); });
(void)({ const Value t173118[] = {l_73350, r4_73348, Value((x_73357 - (wa_73356 * 1.1))), Value((x_73357 + (wa_73356 * 1.1))), Value(foot8_73353), Value((z_73355 * 0.22)), Value(5.0)}; call(G.bank3_2296, undefined, t173118, uint32_t(7)); });
(void)(at19_73354 = ((x_73357 + wa_73356) + (Jpow(num(({ const Value t173119[] = {Value(0.05), Value(1.0)}; call(r4_73348, undefined, t173119, uint32_t(2)); })), 2.0) * 1.1)));
}
}
return listed({l_73350, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), Value(foot8_73353), Value(1.1)}), made(SHAPE(1828), {Value(foot8_73353), Value(0.7), Value(0.45), Value(0.5), Value(0.5)})});
}
}
{ double i_73358 = 0.0;
for (; (i_73358 < n3_73352); (i_73358 = (i_73358 + 1.0))) {
{
double u_73359 = (num(({ double t173122 = i_73358; add(Value(t173122), ({ const Value t173121[] = {Value(0.0), Value(1.0)}; call(r4_73348, undefined, t173121, uint32_t(2)); })); })) / n3_73352); double k_73360 = ((i_73358 == double(i32(n3_73352) >> (u32(1.0) & 31))) ? 1.0 : (Jpow(num(({ const Value t173123[] = {Value(0.22), Value(0.8)}; call(r4_73348, undefined, t173123, uint32_t(2)); })), 1.3) + 0.1));
{
double at19_73361 = (num(W9_73346) * num(({ const Value t173124[] = {Value(0.18), Value(0.82), ((n3_73352 > 1.0) ? Value(u_73359) : ({ const Value t173125[] = {Value(0.42), Value(0.58)}; call(r4_73348, undefined, t173125, uint32_t(2)); }))}; call(G.mix3_265, undefined, t173124, uint32_t(3)); }))); double t_73362 = (num(({ const Value t173126[] = {Value(0.34), Value(0.62)}; call(r4_73348, undefined, t173126, uint32_t(2)); })) * k_73360); double wa_73363 = (({ double t173129 = ((num(W9_73346) * num(({ const Value t173127[] = {Value(0.2), Value(0.3)}; call(r4_73348, undefined, t173127, uint32_t(2)); }))) / std::sqrt(n3_73352)); Jmin(t173129, num(({ const Value t173128[] = {Value(0.42), Value(0.62)}; call(r4_73348, undefined, t173128, uint32_t(2)); }))); }) * (0.45 + (0.55 * k_73360)));
(void)({ Value t173133 = ({ const Value t173130[] = {W9_73346, Value(at19_73361), Value(wa_73363)}; call(G.within3_2295, undefined, t173130, uint32_t(3)); }); Value t173134 = ({ const Value t173131[] = {Value(1.6), Value(2.4)}; call(r4_73348, undefined, t173131, uint32_t(2)); }); f1980(l_73350, r4_73348, t173133, Value(foot8_73353), Value(t_73362), Value(wa_73363), t173134, ({ const Value t173132[] = {Value((-0.3)), Value(0.05)}; call(r4_73348, undefined, t173132, uint32_t(2)); }), undefined); });
}
}
} }
(void)({ const Value t173135[] = {l_73350, r4_73348, Value((num(W9_73346) * num(({ const Value t173136[] = {Value(0.1), Value(0.2)}; call(r4_73348, undefined, t173136, uint32_t(2)); })))), Value((num(W9_73346) * num(({ const Value t173137[] = {Value(0.8), Value(0.9)}; call(r4_73348, undefined, t173137, uint32_t(2)); })))), Value(foot8_73353), ({ const Value t173138[] = {Value(0.12), Value(0.21)}; call(r4_73348, undefined, t173138, uint32_t(2)); }), Value((std::ceil((num(W9_73346) * 7.0)) + 2.0))}; call(G.bank3_2296, undefined, t173135, uint32_t(7)); });
if (less(look7_73351, Value(0.5), 0)) {
{ double i_73364 = 0.0;
for (; (i_73364 < 3.0); (i_73364 = (i_73364 + 1.0))) {
(void)({ const Value t173140 = l_73350; ({ const Value t173141[] = {listed({Value((num(W9_73346) * num(({ const Value t173142[] = {Value(0.06), Value(0.94)}; call(r4_73348, undefined, t173142, uint32_t(2)); })))), add(Value(foot8_73353), ({ const Value t173143[] = {Value(0.02), Value(0.12)}; call(r4_73348, undefined, t173143, uint32_t(2)); })), Value(0.0), ({ const Value t173144[] = {Value(0.02), Value(0.045)}; call(r4_73348, undefined, t173144, uint32_t(2)); })})}; invoke(t173140, NM(2), SITE(109008), t173141, uint32_t(1)); }); });
} }
}
return listed({l_73350, made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.012), Value(foot8_73353), Value(1.35)}), made(SHAPE(1828), {Value(foot8_73353), Value(0.6), Value((0.6 + (0.5 * num(look7_73351)))), Value(0.5), Value(0.5)})});
}
// P15 75991
Value w12064(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74405 = c.fn->held_()[0]; const Value e_74406 = c.fn->held_()[1];  Value col_74416 = c[0]; 
return ({ const Value t175719 = self; ({ const Value t175720[] = {K2_74405, get(e_74406, NM(522), SITE(110970)), col_74416}; invoke(t175719, NM(193), SITE(110971), t175720, uint32_t(3)); }); });
}
// gnome 76239
Value w12079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74501 = c[0]; Value e_74502 = c[1]; Value c2_74503 = c[2]; Value P15_74504 = c[3]; Value t_74505 = c[4]; 
(void)({ const Value t176035 = c2_74503; ({ const Value t176036[] = {Value((0.16 * std::sin((num(t_74505) * 1.6))))}; invoke(t176035, NM(279), SITE(111160), t176036, uint32_t(1)); }); });
(void)({ const Value t176037 = self; ({ const Value t176038[] = {c2_74503, P15_74504, Value(0.0), Value(1.25)}; invoke(t176037, NM(3232), SITE(111161), t176038, uint32_t(4)); }); });
return undefined;
}
// wide4 76787
double f12124(Value h4_74750, Value q2_74717, double slim4_74732, double H7_74728, Value time_74723, double tip2_74731) { Globals& G = *now_; 
return ({ double t176970 = ({ double t176968 = ({ double t176965 = ({ double t176964 = ({ double t176963 = (num(get(q2_74717, NM(61), SITE(111901))) * slim4_74732); (t176963 * (0.55 + (0.45 * num(get(q2_74717, NM(125), SITE(111902)))))); }); (t176964 + (95.0 * Jpow((num(h4_74750) / H7_74728), 3.1))); }); (t176965 + (26.0 * Jpow((num(h4_74750) / H7_74728), 1.2))); }); (t176968 * (1.0 + (0.07 * num(({ const Value t176966[] = {Value(8.0), Value(2.0), Value(({ double t176967 = (num(h4_74750) / 24.0); (t176967 - (num(time_74723) * 1.8)); }))}; call(G.noise_269, undefined, t176966, uint32_t(3)); }))))); }); (t176970 * num(({ const Value t176969[] = {Value((num(h4_74750) - tip2_74731)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_74717, NM(125), SITE(111903))))) + 8.0))}; call(G.ease_267, undefined, t176969, uint32_t(3)); }))); });
}
// function 78483
Value w12267(const Call& c) { (void)c;     Value p3_75965 = c[0]; 
return ({ const Value t179296 = p3_75965; ({ const Value t179297[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(12165), Value(0.0)}; invoke(t179296, NM(472), SITE(113698), t179297, uint32_t(6)); }); });
}
// spud 78695
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value p_76077 = c[0]; Value t179623 = c[1]; if (t179623.undef()) t179623 = Value(0.05); Value r4_76078 = t179623; Value done2_76079 = c[2]; 
(void)({ const Value t179624 = p_76077; ({ const Value t179625[] = {Value(0.0), Value(0.0), Value((num(r4_76078) * 1.25)), r4_76078, (truthy(done2_76079) ? TX(12237) : G.SPUD_2497), G.INK5_2492, Value(0.004)}; invoke(t179624, NM(472), SITE(113877), t179625, uint32_t(7)); }); });
for (Walk t179626(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t179626.next();) { const Value t179627 = listOf(t179626.now()); Value a2_76080 = element(t179627, 0.0); Value b_76081 = element(t179627, 1.0);
(void)({ const Value t179628 = p_76077; ({ const Value t179629[] = {Value((num(a2_76080) * num(r4_76078))), Value((num(b_76081) * num(r4_76078))), Value((num(r4_76078) * 0.1)), (truthy(done2_76079) ? TX(6653) : TX(12238)), Value(0.0)}; invoke(t179628, NM(171), SITE(113878), t179629, uint32_t(5)); }); });
}
return undefined;
}
// function 79203
Value w12374(const Call& c) { (void)c;     Value p_76287 = c[0]; 
return Value(less(element(p_76287, 1.0), Value(0.55), 1));
}
// soilOf2 79253
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value land2_76325 = c[0]; Value region2_76326 = c[1]; 
return ({ Value t180055; t180055 = ({ const Value t180056 = element(G.SOIL_2539, land2_76325); if (t180056.none()) goto L180054; element(t180056, region2_76326); }); L180054: t180055; });
}
// S12 81055
Value w12458(const Call& c) { (void)c;     Value u_76777 = c[0]; 
return Value(({ double t180889 = (num(u_76777) * num(u_76777)); (t180889 * (3.0 - (2.0 * num(u_76777)))); }));
}
// umbrella2 89035
Value w12768(const Call& c) { (void)c;     Value P15_78472 = c[0]; Value a2_78473 = c[1]; Value h4_78474 = c[2]; Value w_78475 = c[3]; Value q2_78476 = c[4]; 
(void)({ const Value t184827 = P15_78472; ({ const Value t184828[] = {listed({listed({listed({a2_78473, Value(0.0)}), listed({a2_78473, h4_78474})})}), get(P15_78472, NM(190), SITE(117103)), Value(1.0)}; invoke(t184827, NM(210), SITE(117104), t184828, uint32_t(3)); }); });
(void)({ const Value t184829 = P15_78472; ({ const Value t184830[] = {listed({listed({Value((num(a2_78473) - num(w_78475))), Value((num(h4_78474) - 0.5))}), listed({Value((num(a2_78473) - (num(w_78475) * 0.5))), Value((num(h4_78474) - 0.05))}), listed({a2_78473, add(h4_78474, Value(0.15))}), listed({add(a2_78473, Value((num(w_78475) * 0.5))), Value((num(h4_78474) - 0.05))}), listed({add(a2_78473, w_78475), Value((num(h4_78474) - 0.5))})}), q2_78476}; invoke(t184829, NM(487), SITE(117105), t184830, uint32_t(2)); }); });
return undefined;
}
// cypress 89787
Value w12835(const Call& c) { (void)c;     Value set8_78797 = c[0]; Value h4_78798 = c[1]; Value S44_78799 = c[2]; 
return ({ const Value t185512[] = {Value(4.0), Value(function(w12836, "", 1, {h4_78798}, 2))}; call(set8_78797, undefined, t185512, uint32_t(2)); });
}
// room 89823
Value w12841(const Call& c) { (void)c;      
return made(SHAPE(1922), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(28)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// function 91015
Value w12934(const Call& c) { (void)c;   const Value K2_79322 = c.fn->held_()[0]; const Value i_79323 = c.fn->held_()[1];  Value X_79344 = c[0]; 
return ({ const Value t187020 = get(K2_79322, NM(104), SITE(118334)); ({ const Value t187021[] = {X_79344, Value((num(get(i_79323, NM(522), SITE(118335))) - 9.0))}; invoke(t187020, NM(81), SITE(118336), t187021, uint32_t(2)); }); });
}
// truckstop 91121
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79408 = c[0]; Value i_79409 = c[1]; Value T6_79410 = c[2]; 
const Value t187284 = T6_79410; needObject(t187284); Value r4_79411 = get(t187284, NM(61), SITE(118506)); Value P15_79412 = ({ const Value t187285[] = {K2_79408, get(T6_79410, NM(481), SITE(118507)), add(get(T6_79410, NM(8), SITE(118508)), Value(1.0)), get(T6_79410, NM(302), SITE(118509)), get(T6_79410, NM(49), SITE(118510))}; call(G.pen4_2847, undefined, t187285, uint32_t(5)); });
(void)({ const double t187286 = 0.9; set(get(K2_79408, NM(186), SITE(118511)), NM(290), Value(t187286), SITE(118512)); t187286; });
(void)({ const Value t187287 = P15_79412; ({ const Value t187288[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t187289 = T6_79410; ({ const Value t187290[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t187289, NM(484), SITE(118513), t187290, uint32_t(1)); }); })}; invoke(t187287, NM(488), SITE(118514), t187288, uint32_t(5)); }); });
(void)({ const Value t187291 = P15_79412; ({ const Value t187292[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t187293 = T6_79410; ({ const Value t187294[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t187293, NM(484), SITE(118515), t187294, uint32_t(1)); }); })}; invoke(t187291, NM(488), SITE(118516), t187292, uint32_t(5)); }); });
{ double e_79413 = 0.0;
for (; (e_79413 < 6.0); (e_79413 = (e_79413 + 1.0))) {
(void)({ const Value t187296 = P15_79412; ({ const Value t187297[] = {Value(((-38.6) + (e_79413 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t187298[] = {K2_79408, Value(0.15)}; call(G.pane6_2846, undefined, t187298, uint32_t(2)); })}; invoke(t187296, NM(488), SITE(118517), t187297, uint32_t(5)); }); });
} }
(void)({ const Value t187299 = P15_79412; ({ const Value t187300[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t187301 = T6_79410; ({ const Value t187302[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t187301, NM(484), SITE(118518), t187302, uint32_t(1)); }); })}; invoke(t187299, NM(488), SITE(118519), t187300, uint32_t(5)); }); });
(void)({ const Value t187303 = P15_79412; ({ const Value t187304[] = {({ const Value t187305 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t187306[] = {Value(function(w12948, "", 1, {}, 2))}; invoke(t187305, NM(16), SITE(118520), t187306, uint32_t(1)); }); }), get(T6_79410, NM(49), SITE(118521)), Value(1.2)}; invoke(t187303, NM(210), SITE(118522), t187304, uint32_t(3)); }); });
if (less(get(get(K2_79408, NM(207), SITE(118523)), NM(65), SITE(118524)), Value(0.01), 1)) {
{
(void)({ Value t187310 = get(K2_79408, NM(186), SITE(118528)); ({ const Value t187309 = ({ const Value t187307 = K2_79408; ({ const Value t187308[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K2_79408, NM(207), SITE(118525)), NM(65), SITE(118526)))))}; invoke(t187307, NM(479), SITE(118527), t187308, uint32_t(2)); }); }); set(t187310, NM(27), t187309, SITE(118529)); t187309; }); });
{ double e_79415 = (-8.0);
for (; (e_79415 < 15.0); (void)(e_79415 = (e_79415 + 4.0))) {
(void)({ const Value t187312 = get(K2_79408, NM(186), SITE(118530)); ({ const Value t187313[] = {({ const Value t187314 = P15_79412; ({ const Value t187315[] = {Value(e_79415)}; invoke(t187314, NM(481), SITE(118531), t187315, uint32_t(1)); }); }), ({ const Value t187316 = P15_79412; ({ const Value t187317[] = {Value(5.9)}; invoke(t187316, NM(485), SITE(118532), t187317, uint32_t(1)); }); }), Value((1.6 * num(get(T6_79410, NM(302), SITE(118533))))), Value(1.3)}; invoke(t187312, NM(46), SITE(118534), t187313, uint32_t(4)); }); });
} }
(void)({ const Value t187318[] = {K2_79408, ({ const Value t187319 = P15_79412; ({ const Value t187320[] = {Value(3.0)}; invoke(t187319, NM(481), SITE(118535), t187320, uint32_t(1)); }); }), ({ const Value t187321 = P15_79412; ({ const Value t187322[] = {Value(3.0)}; invoke(t187321, NM(485), SITE(118536), t187322, uint32_t(1)); }); }), Value((16.0 * num(get(T6_79410, NM(302), SITE(118537))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K2_79408, NM(207), SITE(118538)), NM(65), SITE(118539)))))}; call(G.glow2_2848, undefined, t187318, uint32_t(6)); });
}
}
(void)({ const Value t187323 = P15_79412; ({ const Value t187324[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T6_79410, NM(49), SITE(118540)), Value(1.1)}; invoke(t187323, NM(210), SITE(118541), t187324, uint32_t(3)); }); });
(void)({ const Value t187325 = P15_79412; ({ const Value t187326[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t187327 = T6_79410; ({ const Value t187328[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t187327, NM(484), SITE(118542), t187328, uint32_t(1)); }); })}; invoke(t187325, NM(488), SITE(118543), t187326, uint32_t(5)); }); });
(void)({ const Value t187329[] = {K2_79408, P15_79412, TX(12525), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_2844, NM(559), SITE(118544))}; call(G.neonText_2850, undefined, t187329, uint32_t(7)); });
(void)({ const Value t187330[] = {K2_79408, P15_79412, TX(12526), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_2844, NM(1116), SITE(118545))}; call(G.neonText_2850, undefined, t187330, uint32_t(7)); });
{ double e_79416 = 0.0;
for (; (e_79416 < 3.0); (e_79416 = (e_79416 + 1.0))) {
if (less(({ const Value t187332[] = {Value((10.0 + e_79416))}; call(r4_79411, undefined, t187332, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t187333 = K2_79408; ({ const Value t187334[] = {made(SHAPE(1932), {((e_79416 == 1.0) ? TX(12527) : TX(12528)), ({ Value t187335 = add(get(i_79409, NM(103), SITE(118546)), Value(34.0)); add(t187335, Value((e_79416 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(12529), ({ Value t187337 = listed({TX(2160), TX(12530), TX(12531), TX(12532)}); element(t187337, double(i32((num(({ const Value t187336[] = {Value((20.0 + e_79416))}; call(r4_79411, undefined, t187336, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_79409, NM(522), SITE(118547))) - 2.0)), Value(function(w12949, "", 1, {K2_79408, i_79409}, 2))}; invoke(t187333, NM(1604), SITE(118548), t187334, uint32_t(3)); }); });
}
} }
return undefined;
}
// lyingDog 91216
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79491 = c[0]; Value P15_79492 = c[1]; Value a2_79493 = c[2]; Value seed2_79494 = c[3]; 
Value col_79495 = ({ const Value t187525 = K2_79491; ({ const Value t187526[] = {({ const Value t187527 = K2_79491; ({ const Value t187528[] = {({ const Value t187529 = get(K2_79491, NM(207), SITE(118702)); ({ const Value t187530[] = {({ Value t187531 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t187531, Jmod(num(seed2_79494), 3.0)); })}; invoke(t187529, NM(193), SITE(118703), t187530, uint32_t(1)); }); }), get(get(K2_79491, NM(207), SITE(118704)), NM(104), SITE(118705)), Value(0.15)}; invoke(t187527, NM(480), SITE(118706), t187528, uint32_t(3)); }); })}; invoke(t187525, NM(479), SITE(118707), t187526, uint32_t(1)); }); }); double b_79496 = (0.01 * std::sin(num(add(Value((num(get(K2_79491, NM(507), SITE(118708))) * 2.1)), seed2_79494)))); double up6_79497 = ((std::sin(num(add(Value((num(get(K2_79491, NM(507), SITE(118709))) * 0.23)), seed2_79494))) > 0.72) ? 0.14 : 0.0); double tail4_79498 = (truthy(up6_79497) ? (0.05 * std::sin((num(get(K2_79491, NM(507), SITE(118710))) * 14.0))) : 0.0);
(void)({ const Value t187532 = P15_79492; ({ const Value t187533[] = {listed({listed({listed({Value((num(a2_79493) - 0.4)), Value(0.09)}), listed({Value((num(a2_79493) - 0.62)), Value((0.05 + tail4_79498))}), listed({Value((num(a2_79493) - 0.72)), Value((0.1 + tail4_79498))})})}), col_79495, Value(Jmax(1.2, (0.05 * num(get(P15_79492, NM(302), SITE(118711))))))}; invoke(t187532, NM(210), SITE(118712), t187533, uint32_t(3)); }); });
(void)({ const Value t187534 = P15_79492; ({ const Value t187535[] = {listed({listed({Value((num(a2_79493) - 0.44)), Value(0.01)}), listed({Value((num(a2_79493) - 0.48)), Value(0.12)}), listed({Value((num(a2_79493) - 0.4)), Value(0.22)}), listed({Value((num(a2_79493) - 0.26)), Value((0.265 + b_79496))}), listed({Value((num(a2_79493) - 0.05)), Value((0.24 + b_79496))}), listed({add(a2_79493, Value(0.14)), Value((0.25 + b_79496))}), listed({add(a2_79493, Value(0.24)), Value(0.22)}), listed({add(a2_79493, Value(0.28)), Value(0.1)}), listed({add(a2_79493, Value(0.5)), Value(0.06)}), listed({add(a2_79493, Value(0.5)), Value(0.01)})}), col_79495}; invoke(t187534, NM(487), SITE(118713), t187535, uint32_t(2)); }); });
(void)({ const Value t187536 = P15_79492; ({ const Value t187537[] = {listed({listed({listed({Value((num(a2_79493) - 0.1)), Value(0.02)}), listed({Value((num(a2_79493) - 0.2)), Value(0.11)}), listed({Value((num(a2_79493) - 0.36)), Value(0.1)})})}), ({ const Value t187538 = K2_79491; ({ const Value t187539[] = {G.BLACK9_2842, Value(0.3)}; invoke(t187538, NM(479), SITE(118714), t187539, uint32_t(2)); }); }), Value(0.9)}; invoke(t187536, NM(210), SITE(118715), t187537, uint32_t(3)); }); });
{
double h4_79499 = (up6_79497 * 0.9);
(void)({ const Value t187540 = P15_79492; ({ const Value t187541[] = {listed({listed({add(a2_79493, Value(0.14)), Value(0.2)}), listed({add(a2_79493, Value(0.17)), Value((0.3 + h4_79499))}), listed({add(a2_79493, Value(0.25)), Value((0.36 + h4_79499))}), listed({add(a2_79493, Value(0.35)), Value((0.35 + h4_79499))}), listed({add(a2_79493, Value(0.41)), Value((0.27 + h4_79499))}), listed({add(a2_79493, Value(0.55)), Value((0.24 + h4_79499))}), listed({add(a2_79493, Value(0.57)), Value((0.18 + h4_79499))}), listed({add(a2_79493, Value(0.52)), Value((0.14 + h4_79499))}), listed({add(a2_79493, Value(0.34)), Value((0.12 + h4_79499))}), listed({add(a2_79493, Value(0.24)), Value(0.1)})}), col_79495}; invoke(t187540, NM(487), SITE(118716), t187541, uint32_t(2)); }); });
(void)({ const Value t187542 = P15_79492; ({ const Value t187543[] = {listed({listed({add(a2_79493, Value(0.22)), Value((0.34 + h4_79499))}), listed({add(a2_79493, Value(0.16)), Value((0.2 + h4_79499))}), listed({add(a2_79493, Value(0.22)), Value((0.15 + h4_79499))}), listed({add(a2_79493, Value(0.28)), Value((0.3 + h4_79499))})}), ({ const Value t187544 = K2_79491; ({ const Value t187545[] = {({ const Value t187546 = K2_79491; ({ const Value t187547[] = {({ const Value t187548 = get(K2_79491, NM(207), SITE(118717)); ({ const Value t187549[] = {({ Value t187550 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t187550, Jmod(num(seed2_79494), 3.0)); })}; invoke(t187548, NM(193), SITE(118718), t187549, uint32_t(1)); }); }), get(get(K2_79491, NM(207), SITE(118719)), NM(104), SITE(118720)), Value(0.15)}; invoke(t187546, NM(480), SITE(118721), t187547, uint32_t(3)); }); })}; invoke(t187544, NM(479), SITE(118722), t187545, uint32_t(1)); }); }), Value(false)}; invoke(t187542, NM(487), SITE(118723), t187543, uint32_t(3)); }); });
(void)({ const Value t187551 = P15_79492; ({ const Value t187552[] = {add(a2_79493, Value(0.56)), Value((0.22 + h4_79499)), Value(0.022), ({ const Value t187553 = K2_79491; ({ const Value t187554[] = {G.BLACK9_2842, Value(0.8)}; invoke(t187553, NM(479), SITE(118724), t187554, uint32_t(2)); }); })}; invoke(t187551, NM(349), SITE(118725), t187552, uint32_t(4)); }); });
(void)({ const Value t187555 = P15_79492; ({ const Value t187556[] = {listed({listed({listed({add(a2_79493, Value(0.37)), Value((0.27 + h4_79499))}), listed({add(a2_79493, Value(0.41)), Value((0.265 + h4_79499))})})}), ({ const Value t187557 = K2_79491; ({ const Value t187558[] = {G.BLACK9_2842, Value(0.6)}; invoke(t187557, NM(479), SITE(118726), t187558, uint32_t(2)); }); }), Value(0.9)}; invoke(t187555, NM(210), SITE(118727), t187556, uint32_t(3)); }); });
}
return undefined;
}
// skull 91236
Value w12964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79505 = c[0]; Value q2_79506 = c[1]; Value T6_79507 = c[2]; 
Value P15_79508 = ({ const Value t187567[] = {K2_79505, q2_79506, T6_79507}; call(G.at8_2885, undefined, t187567, uint32_t(3)); }); Value bone2_79509 = ({ const Value t187568 = K2_79505; ({ const Value t187569[] = {({ const Value t187570 = K2_79505; ({ const Value t187571[] = {({ const Value t187572 = get(K2_79505, NM(207), SITE(118736)); ({ const Value t187573[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t187572, NM(193), SITE(118737), t187573, uint32_t(1)); }); }), get(get(K2_79505, NM(207), SITE(118738)), NM(104), SITE(118739)), Value(0.08)}; invoke(t187570, NM(480), SITE(118740), t187571, uint32_t(3)); }); })}; invoke(t187568, NM(479), SITE(118741), t187569, uint32_t(1)); }); });
(void)({ const Value t187574 = T6_79507; ({ const Value t187575[] = {get(T6_79507, NM(7), SITE(118742)), get(T6_79507, NM(8), SITE(118743)), Value(0.8)}; invoke(t187574, NM(239), SITE(118744), t187575, uint32_t(3)); }); });
(void)({ const Value t187576 = P15_79508; ({ const Value t187577[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t187578 = T6_79507; ({ const Value t187579[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t187578, NM(204), SITE(118745), t187579, uint32_t(1)); }); })}; invoke(t187576, NM(487), SITE(118746), t187577, uint32_t(2)); }); });
(void)({ const Value t187580 = P15_79508; ({ const Value t187581[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T6_79507, NM(190), SITE(118747)), Value(Jmax(2.6, (0.11 * num(get(T6_79507, NM(302), SITE(118748))))))}; invoke(t187580, NM(210), SITE(118749), t187581, uint32_t(3)); }); });
(void)({ const Value t187582 = P15_79508; ({ const Value t187583[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_79509, Value(Jmax(1.5, (0.075 * num(get(T6_79507, NM(302), SITE(118750))))))}; invoke(t187582, NM(210), SITE(118751), t187583, uint32_t(3)); }); });
(void)({ const Value t187584 = P15_79508; ({ const Value t187585[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_79509}; invoke(t187584, NM(487), SITE(118752), t187585, uint32_t(2)); }); });
(void)({ const Value t187586 = P15_79508; ({ const Value t187587[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t187588 = K2_79505; ({ const Value t187589[] = {G.BLACK9_2842, Value(0.8)}; invoke(t187588, NM(479), SITE(118753), t187589, uint32_t(2)); }); })}; invoke(t187586, NM(349), SITE(118754), t187587, uint32_t(4)); }); });
(void)({ const Value t187590 = P15_79508; ({ const Value t187591[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t187592 = K2_79505; ({ const Value t187593[] = {G.BLACK9_2842, Value(0.8)}; invoke(t187592, NM(479), SITE(118755), t187593, uint32_t(2)); }); })}; invoke(t187590, NM(349), SITE(118756), t187591, uint32_t(4)); }); });
if (less(({ const Value t187594 = T6_79507; ({ const Value t187595[] = {Value(3.0)}; invoke(t187594, NM(61), SITE(118757), t187595, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t187596(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t187596.next();) { const Value t187597 = listOf(t187596.now()); Value a2_79510 = element(t187597, 0.0); Value b_79511 = element(t187597, 1.0);
{
(void)({ const Value t187598 = P15_79508; ({ const Value t187599[] = {a2_79510, b_79511, Value(0.1), ({ const Value t187600 = T6_79507; ({ const Value t187601[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t187600, NM(204), SITE(118758), t187601, uint32_t(1)); }); }), Value(true)}; invoke(t187598, NM(349), SITE(118759), t187599, uint32_t(5)); }); });
(void)({ const Value t187602 = P15_79508; ({ const Value t187603[] = {a2_79510, add(b_79511, Value(0.1)), Value(0.05), ({ const Value t187604 = T6_79507; ({ const Value t187605[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t187604, NM(204), SITE(118760), t187605, uint32_t(1)); }); })}; invoke(t187602, NM(349), SITE(118761), t187603, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 91472
Value w12999(const Call& c) { (void)c;     const Value t188148 = listOf(c[0]); Value a2_79706 = element(t188148, 0.0); Value b_79707 = element(t188148, 1.0); 
return listed({add(a2_79706, Value((num(b_79707) * 0.2))), b_79707});
}
// plot 91557
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79747 = c[0]; Value i_79748 = c[1]; 
double b_79749 = std::floor((num(i_79748) / 16.0)); Value l_79750 = f2825(sd_79747, b_79749); Value k_79751 = element(l_79750, (num(i_79748) - (b_79749 * 16.0))); double N8_79752 = (equal(k_79751, Value(0.0)) ? 9.0 : 4.0); Value all6_79753 = lengthOf(({ const Value t188244 = l_79750; ({ const Value t188245[] = {Value(function(w13006, "", 1, {k_79751}, 2))}; invoke(t188244, NM(70), SITE(119199), t188245, uint32_t(1)); }); }), SITE(119200)); Value o_79754 = lengthOf(({ const Value t188248 = ({ const Value t188246 = l_79750; ({ const Value t188247[] = {Value(0.0), Value((num(i_79748) - (b_79749 * 16.0)))}; invoke(t188246, NM(74), SITE(119201), t188247, uint32_t(2)); }); }); ({ const Value t188249[] = {Value(function(w13007, "", 1, {k_79751}, 2))}; invoke(t188248, NM(70), SITE(119202), t188249, uint32_t(1)); }); }), SITE(119203)); double at19_79755 = ((N8_79752 == 9.0) ? Jmod((Jmod(num(add(o_79754, Value((b_79749 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_79753, Value(1.0)) ? (1.0 + double(i32(b_79749) & i32(1.0))) : (equal(o_79754, Value((num(all6_79753) - 1.0))) ? 3.0 : Jmod(num(o_79754), 3.0))));
return made(SHAPE(1937), {element(element(G.KIND12_2896, k_79751), 0.0), element(element(G.KIND12_2896, k_79751), 1.0), Value((less(k_79751, Value(2.0), 0) ? 6.0 : ((equal(k_79751, Value(3.0)) || equal(k_79751, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at19_79755 + 0.5) / N8_79752))});
}
// species 92849
Value w13110(const Call& c) { (void)c;     Value r4_80127 = c[0]; 
return (less(r4_80127, Value(0.4), 0) ? listed({TX(12811), Value(7.0), Value(13.0)}) : (less(r4_80127, Value(0.7), 0) ? listed({TX(12812), Value(4.0), Value(7.0)}) : (less(r4_80127, Value(0.9), 0) ? listed({TX(12810), Value(5.0), Value(9.0)}) : listed({TX(12634), Value(0.8), Value(1.5)}))));
}
// species 92889
Value w13111(const Call& c) { (void)c;     Value r4_80128 = c[0]; 
return (less(r4_80128, Value(0.7), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_80128, Value(0.84), 0) ? listed({TX(12812), Value(2.4), Value(4.4)}) : listed({TX(504), Value(0.6), Value(2.6)})));
}
// species 93095
Value w13119(const Call& c) { (void)c;     Value r4_80138 = c[0]; 
return (less(r4_80138, Value(0.7), 0) ? listed({TX(26), Value(0.3), Value(0.8)}) : listed({TX(504), Value(0.5), Value(1.6)}));
}
// function 94055
Value w13191(const Call& c) { (void)c;     Value a2_80506 = c[0]; Value b_80507 = c[1]; 
return Value(({ Value t189647 = element(b_80507, 1.0); (num(t189647) - num(element(a2_80506, 1.0))); }));
}
// function 95117
Value w13288(const Call& c) { (void)c;   const double a2_81140 = num(c.fn->held_()[0]); const Value h4_81142 = c.fn->held_()[1]; const double w_81141 = num(c.fn->held_()[2]);  Value __81143 = c[0]; Value k_81144 = c[1]; 
return listed({listed({Value(a2_81140), Value(((num(k_81144) * num(h4_81142)) / 6.0))}), listed({Value((a2_81140 + w_81141)), Value(((num(k_81144) * num(h4_81142)) / 6.0))})});
}
// dep 96798
double f13482(double e_82238) { 
return (1.0 - (1.0 / (1.0 + (e_82238 * 0.62))));
}
// maize 97904
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82656 = c[0]; 
Value L5_82657 = Value(array()); double N8_82658 = 8.0;
{ Box* i_82659 = box(Value(0.0));
for (bool t195065 = false;; t195065 = true) { if (t195065) { i_82659 = box(i_82659->v); (i_82659->v = Value((num(i_82659->v) + 1.0)));
 } if (!less(i_82659->v, Value(N8_82658), 0)) break;
{
double x_82661 = ({ double t195066 = ((num(i_82659->v) - ((N8_82658 - 1.0) / 2.0)) * 0.13); (t195066 + (0.1 * (num(f13557(Value(1.0), s2_82656, i_82659)) - 0.5))); }); double t_82662 = ({ double t195067 = (0.6 + (0.32 * num(f13557(Value(2.0), s2_82656, i_82659)))); (t195067 - ((0.1 * std::fabs((num(i_82659->v) - ((N8_82658 - 1.0) / 2.0)))) / N8_82658)); }); double bend4_82663 = (0.1 * (num(f13557(Value(3.0), s2_82656, i_82659)) - 0.5));
Value m3_82665 = f13558(0.55, x_82661, bend4_82663, t_82662); Value e_82666 = f13558(1.0, x_82661, bend4_82663, t_82662);
(void)({ const Value t195068 = L5_82657; ({ const Value t195069[] = {listed({listed({Value((x_82661 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_82665, 0.0)) - 0.01)), element(m3_82665, 1.0)}), listed({Value((num(element(e_82666, 0.0)) - 0.005)), element(e_82666, 1.0)}), listed({add(element(e_82666, 0.0), Value(0.005)), element(e_82666, 1.0)}), listed({add(element(m3_82665, 0.0), Value(0.01)), element(m3_82665, 1.0)}), listed({Value((x_82661 + 0.013)), Value(0.0)})})}; invoke(t195068, NM(2), SITE(123261), t195069, uint32_t(1)); }); });
double n3_82667 = (6.0 + double(i32((num(f13557(Value(4.0), s2_82656, i_82659)) * 2.0)) | i32(0.0)));
{ double k_82670 = 0.0;
for (; (k_82670 < n3_82667); (k_82670 = (k_82670 + 1.0))) {
{
double u_82671 = (0.16 + ((0.74 * ({ double t195071 = k_82670; (t195071 + (0.5 * num(f13557(Value((10.0 + k_82670)), s2_82656, i_82659)))); })) / n3_82667)); double d_82672 = (truthy(double(i32(({ double t195072 = k_82670; (t195072 + double(i32(num(i_82659->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r4_82673 = ((0.17 + (0.1 * num(f13557(Value((20.0 + k_82670)), s2_82656, i_82659)))) * (1.0 - (0.45 * std::fabs((u_82671 - 0.5))))); double up6_82674 = (0.07 + (0.07 * num(f13557(Value((30.0 + k_82670)), s2_82656, i_82659)))); double down5_82675 = (0.05 + ((0.12 * num(f13557(Value((40.0 + k_82670)), s2_82656, i_82659))) * (1.2 - u_82671))); double w_82676 = 0.017; const Value t195073 = listOf(f13558(u_82671, x_82661, bend4_82663, t_82662)); Value X_82677 = element(t195073, 0.0); Value Y_82678 = element(t195073, 1.0); Value over25_82679 = Value(array()); Value under13_82680 = Value(array());
{ double q2_82681 = 0.0;
for (; (q2_82681 <= 5.0); (q2_82681 = (q2_82681 + 1.0))) {
{
double v_82682 = (q2_82681 / 5.0); Value a2_82683 = add(X_82677, Value(((d_82672 * r4_82673) * ((v_82682 * 1.15) - ((0.15 * v_82682) * v_82682))))); double c2_82684 = (num(add(Y_82678, Value(((up6_82674 * std::sin((M_PI * Jmin(1.0, (v_82682 * 0.95))))) * 1.5)))) - ((down5_82675 * v_82682) * v_82682)); double k__82685 = (w_82676 * std::sin((M_PI * (0.12 + (0.88 * v_82682)))));
(void)({ const Value t195075 = over25_82679; ({ const Value t195076[] = {listed({a2_82683, Value((c2_82684 + k__82685))})}; invoke(t195075, NM(2), SITE(123262), t195076, uint32_t(1)); }); });
(void)({ const Value t195077 = under13_82680; ({ const Value t195078[] = {listed({a2_82683, Value((c2_82684 - k__82685))})}; invoke(t195077, NM(1190), SITE(123263), t195078, uint32_t(1)); }); });
}
} }
(void)({ const Value t195079 = L5_82657; ({ const Value t195080[] = {({ Arr* t195081 = array(2); spread(t195081, over25_82679); spread(t195081, under13_82680); Value{t195081}; })}; invoke(t195079, NM(2), SITE(123264), t195080, uint32_t(1)); }); });
}
} }
for (Walk t195082(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t195082.next();) { Value q2_82686 = t195082.now();
{
double a2_82687 = ({ double t195083 = (num(q2_82686) * 0.32); (t195083 + (0.2 * (num(f13557(add(Value(50.0), q2_82686), s2_82656, i_82659)) - 0.5))); }); double r4_82688 = (0.085 + (0.03 * num(f13557(add(Value(60.0), q2_82686), s2_82656, i_82659))));
(void)({ const Value t195084 = L5_82657; ({ const Value t195085[] = {({ const Value t195086[] = {element(e_82666, 0.0), Value((num(element(e_82666, 1.0)) - 0.01)), add(element(e_82666, 0.0), Value((std::sin(a2_82687) * r4_82688))), add(element(e_82666, 1.0), Value((std::cos(a2_82687) * r4_82688))), Value(0.005), Value(0.003)}; call(G.stick2_3077, undefined, t195086, uint32_t(6)); })}; invoke(t195084, NM(2), SITE(123265), t195085, uint32_t(1)); }); });
}
}
if (less(f13557(Value(70.0), s2_82656, i_82659), Value(0.45), 0)) {
{
const Value t195087 = listOf(f13558((0.44 + (0.1 * num(f13557(Value(71.0), s2_82656, i_82659)))), x_82661, bend4_82663, t_82662)); Value X_82689 = element(t195087, 0.0); Value Y_82690 = element(t195087, 1.0); double d_82691 = (less(f13557(Value(72.0), s2_82656, i_82659), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t195088 = L5_82657; ({ const Value t195089[] = {listed({listed({X_82689, Y_82690}), listed({add(X_82689, Value((d_82691 * 0.035))), add(Y_82690, Value(0.02))}), listed({add(X_82689, Value((d_82691 * 0.052))), add(Y_82690, Value(0.1))}), listed({add(X_82689, Value((d_82691 * 0.034))), add(Y_82690, Value(0.13))}), listed({add(X_82689, Value((d_82691 * 0.008))), add(Y_82690, Value(0.07))})})}; invoke(t195088, NM(2), SITE(123266), t195089, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t195090[] = {({ const Value t195091[] = {L5_82657}; call(G.many2_3076, undefined, t195091, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far4_3080, undefined, t195090, uint32_t(2)); });
}
// bare3 98001
Value w13570(const Call& c) { (void)c;     Value l_82761 = c[0]; 
(void)({ const bool t195170 = true; set(l_82761, NM(294), Value(t195170), SITE(123282)); t195170; });
return l_82761;
}
// fever 98005
Value w13585(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195185[] = {Value(6.0), G.fever_3087}; call(G.set6_3075, undefined, t195185, uint32_t(2)); });
}
// van 98347
Value w13623(const Call& c) { (void)c;     Value K2_82913 = c[0]; Value q2_82914 = c[1]; Value o_82915 = c[2]; 
return ({ const Value t195395 = K2_82913; ({ const Value t195396[] = {({ Obj* t195397 = object(6); t195397->put(NM(370), Value(1.0)); t195397->put(NM(296), Value(0.0)); t195397->put(NM(374), Value(0.0)); t195397->put(NM(442), Value(1.0)); t195397->put(NM(172), Value(true)); copyInto(t195397, o_82915); Value{t195397}; }), get(q2_82914, NM(522), SITE(123385)), get(get(K2_82913, NM(515), SITE(123386)), NM(42), SITE(123387))}; invoke(t195395, NM(1604), SITE(123388), t195396, uint32_t(3)); }); });
}
// shipwreck 99642
Value w13796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83833 = c[0]; Value i_83834 = c[1]; Value T03_83835 = c[2]; 
if (!truthy(({ const Value t198141[] = {K2_83833, i_83834, Value((-46.0)), Value(46.0)}; call(G.wide2_3140, undefined, t198141, uint32_t(4)); }))) {
return undefined;
}
Value T6_83836 = ({ const Value t198142[] = {K2_83833, i_83834, T03_83835, Value(12.0)}; call(G.shoreline_3151, undefined, t198142, uint32_t(4)); }); Value y_83837 = ({ Value t198145 = ({ const Value t198143 = K2_83833; ({ const Value t198144[] = {Value((-0.4)), get(T6_83836, NM(522), SITE(125205))}; invoke(t198143, NM(524), SITE(125206), t198144, uint32_t(2)); }); }); add(t198145, Value((0.6 * std::sin(num(get(K2_83833, NM(507), SITE(125207))))))); }); Value P15_83838 = ({ const Value t198146[] = {K2_83833, get(T6_83836, NM(481), SITE(125208)), y_83837, get(T6_83836, NM(302), SITE(125209)), get(T6_83836, NM(49), SITE(125210))}; call(G.pen4_2847, undefined, t198146, uint32_t(5)); }); Value rust2_83839 = ({ const Value t198147 = T6_83836; ({ const Value t198148[] = {listed({Value(134.0), Value(82.0), Value(62.0)})}; invoke(t198147, NM(484), SITE(125211), t198148, uint32_t(1)); }); }); Value dark5_83840 = ({ const Value t198149 = T6_83836; ({ const Value t198150[] = {listed({Value(70.0), Value(50.0), Value(46.0)})}; invoke(t198149, NM(484), SITE(125212), t198150, uint32_t(1)); }); });
(void)({ const Value t198151 = P15_83838; ({ const Value t198152[] = {listed({listed({Value((-33.0)), Value(0.0)}), listed({Value((-35.0)), Value(9.0)}), listed({Value((-31.0)), Value(8.4)}), listed({Value((-14.0)), Value(6.4)}), listed({Value((-6.0)), Value(6.6)}), listed({Value((-4.0)), Value(3.4)}), listed({Value((-6.0)), Value(2.0)}), listed({Value((-3.0)), Value(0.0)})}), rust2_83839}; invoke(t198151, NM(487), SITE(125213), t198152, uint32_t(2)); }); });
(void)({ const Value t198153 = P15_83838; ({ const Value t198154[] = {listed({listed({Value((-22.0)), Value(6.8)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-14.0)), Value(11.6)}), listed({Value((-14.0)), Value(6.4)})}), ({ const Value t198155 = T6_83836; ({ const Value t198156[] = {listed({Value(172.0), Value(146.0), Value(122.0)})}; invoke(t198155, NM(484), SITE(125214), t198156, uint32_t(1)); }); })}; invoke(t198153, NM(487), SITE(125215), t198154, uint32_t(2)); }); });
(void)({ const Value t198157 = P15_83838; ({ const Value t198158[] = {listed({listed({listed({Value((-18.0)), Value(11.8)}), listed({Value((-17.4)), Value(17.6)})}), listed({listed({Value((-28.0)), Value(8.4)}), listed({Value((-27.4)), Value(14.0)})}), listed({listed({Value((-27.5)), Value(13.5)}), listed({Value((-17.5)), Value(16.8)})})}), get(T6_83836, NM(49), SITE(125216)), Value(1.0)}; invoke(t198157, NM(210), SITE(125217), t198158, uint32_t(3)); }); });
(void)({ const Value t198159 = P15_83838; ({ const Value t198160[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.0), Value(4.2)}), listed({Value(4.0), Value(3.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(19.0), Value(6.4)}), listed({Value(29.0), Value(9.6)}), listed({Value(31.0), Value(9.4)}), listed({Value(27.0), Value(0.0)})}), rust2_83839}; invoke(t198159, NM(487), SITE(125218), t198160, uint32_t(2)); }); });
(void)({ const Value t198161 = P15_83838; ({ const Value t198162[] = {({ const Value t198163 = listed({Value((-30.0)), Value((-26.0)), Value((-11.0)), Value((-8.0)), Value(5.0), Value(8.0), Value(11.0), Value(14.0)}); ({ const Value t198164[] = {Value(function(w13797, "", 1, {}, 2))}; invoke(t198163, NM(16), SITE(125219), t198164, uint32_t(1)); }); }), dark5_83840, Value(Jmax(1.0, (0.5 * num(get(P15_83838, NM(302), SITE(125220))))))}; invoke(t198161, NM(210), SITE(125221), t198162, uint32_t(3)); }); });
for (Walk t198165(listed({listed({Value((-20.0)), Value(1.6), Value(4.0), Value(2.4)}), listed({Value(12.0), Value(1.0), Value(5.0), Value(2.6)})})); t198165.next();) { const Value t198166 = listOf(t198165.now()); Value a2_83842 = element(t198166, 0.0); Value b_83843 = element(t198166, 1.0); Value w_83844 = element(t198166, 2.0); Value h4_83845 = element(t198166, 3.0);
(void)({ const Value t198167 = P15_83838; ({ const Value t198168[] = {listed({listed({a2_83842, b_83843}), listed({add(a2_83842, Value(0.8)), add(b_83843, h4_83845)}), listed({add(a2_83842, w_83844), add(b_83843, Value((num(h4_83845) * 0.8)))}), listed({add(a2_83842, Value((num(w_83844) * 0.9))), Value((num(b_83843) - 0.4))})}), dark5_83840, Value(false)}; invoke(t198167, NM(487), SITE(125222), t198168, uint32_t(3)); }); });
}
{ double e_83846 = 0.0;
for (; (e_83846 < 8.0); (e_83846 = (e_83846 + 1.0))) {
{
const Value t198171 = listOf(({ Value t198170 = listed({listed({Value((-34.0)), Value(9.2)}), listed({Value((-31.0)), Value(8.6)}), listed({Value((-21.0)), Value(12.2)}), listed({Value((-16.0)), Value(11.9)}), listed({Value(8.0), Value(5.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(24.0), Value(8.4)}), listed({Value(30.0), Value(9.7)})}); element(t198170, e_83846); })); Value a2_83847 = element(t198171, 0.0); Value b_83848 = element(t198171, 1.0);
(void)({ const Value t198172 = P15_83838; ({ const Value t198173[] = {a2_83847, add(b_83848, Value(0.35)), Value(0.32), ({ const Value t198174 = T6_83836; ({ const Value t198175[] = {listed({Value(52.0), Value(46.0), Value(46.0)})}; invoke(t198174, NM(484), SITE(125223), t198175, uint32_t(1)); }); })}; invoke(t198172, NM(349), SITE(125224), t198173, uint32_t(4)); }); });
}
} }
(void)({ Value t198179 = get(K2_83833, NM(186), SITE(125228)); ({ const Value t198178 = ({ const Value t198176 = K2_83833; ({ const Value t198177[] = {G.WHITE12_3107, Value((0.55 * (0.35 + (0.65 * num(get(get(K2_83833, NM(207), SITE(125225)), NM(502), SITE(125226)))))))}; invoke(t198176, NM(479), SITE(125227), t198177, uint32_t(2)); }); }); set(t198179, NM(289), t198178, SITE(125229)); t198178; }); });
(void)({ Value t198181 = get(K2_83833, NM(186), SITE(125231)); ({ const double t198180 = Jmax(1.4, (0.5 * num(get(T6_83836, NM(302), SITE(125230))))); set(t198181, NM(290), Value(t198180), SITE(125232)); t198180; }); });
(void)({ const Value t198182 = get(K2_83833, NM(186), SITE(125233)); invoke(t198182, NM(119), SITE(125234), nullptr, uint32_t(0)); });
{ double e_83849 = 0.0;
for (; (e_83849 <= 16.0); (e_83849 = (e_83849 + 1.0))) {
{
double a2_83850 = ((-38.0) + (e_83849 * 4.6));
(void)({ const Value t198184 = get(K2_83833, NM(186), SITE(125235)); ({ const Value t198185[] = {({ const Value t198186 = P15_83838; ({ const Value t198187[] = {Value(a2_83850)}; invoke(t198186, NM(481), SITE(125236), t198187, uint32_t(1)); }); }), ({ const Value t198188 = P15_83838; ({ const Value t198189[] = {Value((0.5 + (0.7 * std::sin(({ double t198190 = (num(get(K2_83833, NM(507), SITE(125237))) * 1.2); (t198190 + (e_83849 * 1.4)); })))))}; invoke(t198188, NM(485), SITE(125238), t198189, uint32_t(1)); }); })}; invoke(t198184, NM(276), SITE(125239), t198185, uint32_t(2)); }); });
}
} }
(void)({ const Value t198191 = get(K2_83833, NM(186), SITE(125240)); invoke(t198191, NM(291), SITE(125241), nullptr, uint32_t(0)); });
return undefined;
}
// function 100474
Value w13869(const Call& c) { (void)c;   const Value P15_84100 = c.fn->held_()[0]; const Value K2_84102 = c.fn->held_()[1]; const Value S44_84099 = c.fn->held_()[2]; const Value cane2_84103 = c.fn->held_()[3]; const Value mat5_84101 = c.fn->held_()[4];   
{ double e_84104 = 0.0;
for (; (e_84104 < 3.0); (e_84104 = (e_84104 + 1.0))) {
{
double x_84105 = ((-1.6) + (e_84104 * 1.35));
(void)({ const Value t198881 = P15_84100; ({ const Value t198882[] = {listed({listed({Value((x_84105 - 0.56)), Value(0.0)}), listed({Value((x_84105 - 0.54)), Value(0.4)}), listed({Value((x_84105 - 0.3)), Value(0.68)}), listed({Value((x_84105 + 0.3)), Value(0.68)}), listed({Value((x_84105 + 0.54)), Value(0.4)}), listed({Value((x_84105 + 0.56)), Value(0.0)})}), ({ const Value t198883 = K2_84102; ({ const Value t198884[] = {({ const Value t198885 = get(K2_84102, NM(207), SITE(125661)); ({ const Value t198886[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198885, NM(193), SITE(125662), t198886, uint32_t(1)); }); }), Value(0.35)}; invoke(t198883, NM(479), SITE(125663), t198884, uint32_t(2)); }); })}; invoke(t198881, NM(487), SITE(125664), t198882, uint32_t(2)); }); });
(void)({ const Value t198887 = K2_84102; ({ const Value t198888[] = {TX(1485), Value((num(add(get(S44_84099, NM(481), SITE(125665)), Value(x_84105))) - 0.14)), get(S44_84099, NM(522), SITE(125666)), made(SHAPE(2049), {Value((truthy(double(i32(e_84104) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198889 = (num(get(K2_84102, NM(507), SITE(125667))) * 1.6); (t198889 + (e_84104 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198891 = listed({TX(13056), TX(516), TX(13049)}); element(t198891, Jmod(num(({ double t198890 = e_84104; add(Value(t198890), get(S44_84099, NM(532), SITE(125668))); })), 3.0)); })})}; invoke(t198887, NM(1161), SITE(125669), t198888, uint32_t(4)); }); });
(void)({ const Value t198892 = P15_84100; ({ const Value t198893[] = {({ const Value t198896 = ({ const Value t198894 = global(NM(122), SITE(125670)); ({ const Value t198895[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13870, "", 2, {Value(x_84105)}, 2))}; invoke(t198894, NM(123), SITE(125671), t198895, uint32_t(2)); }); }); ({ const Value t198897[] = {listed({listed({listed({Value((x_84105 - 0.56)), Value(0.3)}), listed({Value((x_84105 + 0.56)), Value(0.3)})}), listed({listed({Value((x_84105 - 0.3)), Value(0.68)}), listed({Value((x_84105 + 0.3)), Value(0.68)})})})}; invoke(t198896, NM(358), SITE(125672), t198897, uint32_t(1)); }); }), cane2_84103, Value(1.0)}; invoke(t198892, NM(210), SITE(125673), t198893, uint32_t(3)); }); });
}
} }
{ double e_84108 = 0.0;
for (; (e_84108 < 2.0); (e_84108 = (e_84108 + 1.0))) {
{
double t_84109 = ({ double t198899 = (num(get(K2_84102, NM(507), SITE(125674))) * 0.3); (t198899 + (e_84108 * 2.0)); });
(void)({ const Value t198900 = K2_84102; ({ const Value t198901[] = {TX(1485), add(({ Value t198902 = add(get(S44_84099, NM(481), SITE(125675)), Value(2.1)); add(t198902, Value((e_84108 * 0.8))); }), Value((0.4 * std::sin(t_84109)))), Value((num(get(S44_84099, NM(522), SITE(125676))) - 0.8)), made(SHAPE(2049), {Value(((std::cos(t_84109) > 0.0) ? 1.0 : (-1.0))), Value((t_84109 * 6.0)), Value(((std::sin(({ double t198903 = (num(get(K2_84102, NM(507), SITE(125677))) * 1.9); (t198903 + e_84108); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198904 = listed({TX(13109), TX(875)}); element(t198904, e_84108); })})}; invoke(t198900, NM(1161), SITE(125678), t198901, uint32_t(4)); }); });
}
} }
(void)({ const Value t198905 = P15_84100; ({ const Value t198906[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198907[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_84101, undefined, t198907, uint32_t(1)); })}; invoke(t198905, NM(487), SITE(125679), t198906, uint32_t(2)); }); });
return undefined;
}
// function 100513
Value w13875(const Call& c) { (void)c;   const Value K2_84117 = c.fn->held_()[0]; const Value S44_84114 = c.fn->held_()[1];   
(void)({ const Value t198969 = K2_84117; ({ const Value t198970[] = {add(get(S44_84114, NM(481), SITE(125728)), Value(0.1)), add(get(S44_84114, NM(522), SITE(125729)), Value(0.5)), ({ Obj* t198971 = object(3); copyInto(t198971, ({ const Value t198972 = K2_84117; ({ const Value t198973[] = {Value(double(i32(num(get(S44_84114, NM(532), SITE(125730)))) & i32(1023.0)))}; invoke(t198972, NM(578), SITE(125731), t198973, uint32_t(1)); }); })); t198971->put(NM(8), Value(0.0)); t198971->put(NM(370), Value(1.0)); Value{t198971}; })}; invoke(t198969, NM(579), SITE(125732), t198970, uint32_t(3)); }); });
(void)({ const Value t198974 = K2_84117; ({ const Value t198975[] = {add(get(S44_84114, NM(481), SITE(125733)), Value(1.9)), Value((num(get(S44_84114, NM(522), SITE(125734))) - 0.6)), ({ Obj* t198976 = object(3); copyInto(t198976, ({ const Value t198977 = K2_84117; ({ const Value t198978[] = {Value(double(i32(num(add(get(S44_84114, NM(532), SITE(125735)), Value(5.0)))) & i32(1023.0)))}; invoke(t198977, NM(578), SITE(125736), t198978, uint32_t(1)); }); })); t198976->put(NM(361), TX(635)); t198976->put(NM(370), Value((-1.0))); Value{t198976}; })}; invoke(t198974, NM(579), SITE(125737), t198975, uint32_t(3)); }); });
return undefined;
}
// function 100685
Value w13898(const Call& c) { (void)c;   const Value P15_84194 = c.fn->held_()[0]; const Value mat5_84195 = c.fn->held_()[1]; const Value S44_84193 = c.fn->held_()[2];   
(void)({ const Value t199237 = P15_84194; ({ const Value t199238[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t199239[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_84195, undefined, t199239, uint32_t(1)); })}; invoke(t199237, NM(487), SITE(125875), t199238, uint32_t(2)); }); });
if (truthy(get(S44_84193, NM(34), SITE(125876)))) {
(void)({ const Value t199240 = P15_84194; ({ const Value t199241[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t199242[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_84195, undefined, t199242, uint32_t(1)); }), Value(1.1)}; invoke(t199240, NM(210), SITE(125877), t199241, uint32_t(3)); }); });
}
return undefined;
}
// box 100917
Value w13926(const Call& c) { (void)c; Value self = c.self;    Value a2_84285 = c[0]; Value b_84286 = c[1]; Value w_84287 = c[2]; Value h4_84288 = c[3]; Value f3_84289 = c[4]; Value s2_84290 = c[5]; 
(void)({ const Value t199480 = self; ({ const Value t199481[] = {listed({listed({a2_84285, b_84286}), listed({add(a2_84285, w_84287), b_84286}), listed({add(a2_84285, w_84287), add(b_84286, h4_84288)}), listed({a2_84285, add(b_84286, h4_84288)})}), f3_84289, s2_84290}; invoke(t199480, NM(487), SITE(126032), t199481, uint32_t(3)); }); });
return undefined;
}
// treefern 103659
Value w14126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203235[] = {Value(4.0), ({ const Value t203236[] = {G.treefern_3281}; call(G.mid3_3226, undefined, t203236, uint32_t(1)); })}; call(G.set7_3203, undefined, t203235, uint32_t(2)); });
}
// function 104960
Value w14198(const Call& c) { (void)c;     const Value t205029 = listOf(c[0]); Value x_86308 = element(t205029, 0.0); Value b_86309 = element(t205029, 1.0); 
return listed({x_86308, Value(Jmax((-0.2), num(b_86309)))});
}
// steamworks 106087
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86857 = c[0]; Value i_86858 = c[1]; Value T6_86859 = c[2]; 
Value P15_86860 = ({ const Value t206400[] = {K2_86857, T6_86859, ({ const Value t206401[] = {T6_86859}; call(G.flip2_3315, undefined, t206401, uint32_t(1)); })}; call(G.P02_3312, undefined, t206400, uint32_t(3)); }); const Value t206402 = K2_86857; needObject(t206402); Value c2_86861 = get(t206402, NM(186), SITE(130269)); Value L5_86862 = get(t206402, NM(207), SITE(130270)); Value time_86863 = get(t206402, NM(507), SITE(130271)); Value tin_86864 = ({ const Value t206403 = T6_86859; ({ const Value t206404[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t206403, NM(484), SITE(130272), t206404, uint32_t(1)); }); }); Value pipe6_86865 = ({ const Value t206405 = T6_86859; ({ const Value t206406[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t206405, NM(484), SITE(130273), t206406, uint32_t(1)); }); });
(void)({ const Value t206407 = P15_86860; ({ const Value t206408[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_86864}; invoke(t206407, NM(488), SITE(130274), t206408, uint32_t(5)); }); });
(void)({ const Value t206409 = P15_86860; ({ const Value t206410[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t206411 = T6_86859; ({ const Value t206412[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t206411, NM(484), SITE(130275), t206412, uint32_t(1)); }); })}; invoke(t206409, NM(488), SITE(130276), t206410, uint32_t(5)); }); });
{ double e_86866 = 0.0;
for (; (e_86866 < 5.0); (e_86866 = (e_86866 + 1.0))) {
(void)({ const Value t206414 = P15_86860; ({ const Value t206415[] = {Value(((-22.0) + (e_86866 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t206416[] = {K2_86857, Value((0.1 + (e_86866 * 0.17)))}; call(G.pane7_3195, undefined, t206416, uint32_t(2)); })}; invoke(t206414, NM(488), SITE(130277), t206415, uint32_t(5)); }); });
} }
{ double e_86867 = 0.0;
for (; (e_86867 < 5.0); (e_86867 = (e_86867 + 1.0))) {
{
double a2_86868 = (7.0 + (e_86867 * 6.4));
(void)({ const Value t206418 = P15_86860; ({ const Value t206419[] = {listed({listed({Value(a2_86868), Value(0.0)}), listed({Value((a2_86868 + 0.7)), Value(9.0)}), listed({Value((a2_86868 + 5.0)), Value(9.0)}), listed({Value((a2_86868 + 5.7)), Value(0.0)})}), ({ const Value t206420 = T6_86859; ({ const Value t206421[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t206420, NM(484), SITE(130278), t206421, uint32_t(1)); }); })}; invoke(t206418, NM(487), SITE(130279), t206419, uint32_t(2)); }); });
{ double q2_86869 = 0.0;
for (; (q2_86869 < 6.0); (q2_86869 = (q2_86869 + 1.0))) {
{
Value u_86870 = ({ double t206423 = q2_86869; f379(time_86863, 0.1, t206423, Value(6.0), Value((e_86867 * 0.17))); });
(void)({ Value t206433 = ({ const Value t206424 = P15_86860; ({ const Value t206425[] = {Value(((a2_86868 + 2.8) + ((12.0 * num(u_86870)) * num(u_86870))))}; invoke(t206424, NM(481), SITE(130280), t206425, uint32_t(1)); }); }); Value t206434 = ({ const Value t206426 = P15_86860; ({ const Value t206427[] = {Value((9.6 + (18.0 * num(u_86870))))}; invoke(t206426, NM(485), SITE(130281), t206427, uint32_t(1)); }); }); double t206435 = ({ double t206428 = (1.6 + (6.0 * num(u_86870))); (t206428 * num(get(T6_86859, NM(302), SITE(130282)))); }); Value t206436 = ({ const Value t206429 = K2_86857; ({ const Value t206430[] = {get(L5_86862, NM(506), SITE(130283)), G.WHITE16_3307, Value((0.3 + (0.4 * num(get(L5_86862, NM(502), SITE(130284))))))}; invoke(t206429, NM(480), SITE(130285), t206430, uint32_t(3)); }); }); double t206437 = ({ double t206432 = (0.5 * (1.0 - num(u_86870))); (t206432 * num(({ const Value t206431[] = {u_86870, Value(0.0), Value(0.08)}; call(G.ease_267, undefined, t206431, uint32_t(3)); }))); }); f417(c2_86861, t206433, t206434, t206435, t206436, Value(t206437), Value(q2_86869)); });
}
} }
}
} }
(void)({ const Value t206438 = P15_86860; ({ const Value t206439[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_86865, Value(Jmax(1.4, (0.8 * num(get(T6_86859, NM(302), SITE(130286))))))}; invoke(t206438, NM(210), SITE(130287), t206439, uint32_t(3)); }); });
(void)({ const Value t206440 = P15_86860; ({ const Value t206441[] = {({ const Value t206442 = global(NM(122), SITE(130288)); ({ const Value t206443[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14277, "", 2, {}, 2))}; invoke(t206442, NM(123), SITE(130289), t206443, uint32_t(2)); }); }), ({ const Value t206444 = T6_86859; ({ const Value t206445[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t206444, NM(484), SITE(130290), t206445, uint32_t(1)); }); }), Value(1.0)}; invoke(t206440, NM(210), SITE(130291), t206441, uint32_t(3)); }); });
if (less(get(L5_86862, NM(65), SITE(130292)), Value(0.01), 1)) {
(void)({ const Value t206446[] = {K2_86857, P15_86860, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3256, undefined, t206446, uint32_t(6)); });
}
return undefined;
}
// grapepickers 106617
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87243 = c[0]; Value q2_87244 = c[1]; Value T6_87245 = c[2]; 
Value f3_87246 = get(T6_87245, NM(204), SITE(131006));
{ double j_87248 = 0.0;
for (; (j_87248 < 4.0); (j_87248 = (j_87248 + 1.0))) {
(void)({ const Value t207666 = K2_87243; ({ const Value t207667[] = {Value(({ double t207668 = (num(get(q2_87244, NM(103), SITE(131007))) - 6.0); (t207668 + (j_87248 * 3.2)); })), ({ Value t207669 = get(q2_87244, NM(522), SITE(131008)); add(t207669, Value(double(i32(j_87248) & i32(1.0)))); }), ({ Obj* t207670 = object(5); copyInto(t207670, ({ const Value t207671 = K2_87243; ({ const Value t207672[] = {({ Value t207673 = get(q2_87244, NM(532), SITE(131009)); add(t207673, Value(j_87248)); })}; invoke(t207671, NM(578), SITE(131010), t207672, uint32_t(1)); }); })); t207670->put(NM(361), TX(1079)); t207670->put(NM(370), Value((truthy(double(i32(j_87248) & i32(1.0))) ? (-1.0) : 1.0))); t207670->put(NM(297), Value(1.0)); t207670->put(NM(597), ({ Value t207674 = listed({TX(13085), TX(13057), TX(13199)}); element(t207674, Jmod(j_87248, 3.0)); })); Value{t207670}; })}; invoke(t207666, NM(579), SITE(131011), t207667, uint32_t(3)); }); });
} }
Value P15_87247 = ({ const Value t207675[] = {K2_87243, get(T6_87245, NM(7), SITE(131012)), get(T6_87245, NM(8), SITE(131013)), get(T6_87245, NM(302), SITE(131014)), get(T6_87245, NM(190), SITE(131015))}; call(G.pen5_3196, undefined, t207675, uint32_t(5)); });
{ double e_87249 = 0.0;
for (; (e_87249 < 5.0); (e_87249 = (e_87249 + 1.0))) {
{
(void)({ const Value t207677 = P15_87247; ({ const Value t207678[] = {Value((4.6 + (Jmod(e_87249, 3.0) * 0.72))), Value((double(i32((e_87249 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t207679[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_87246, undefined, t207679, uint32_t(1)); })}; invoke(t207677, NM(488), SITE(131016), t207678, uint32_t(5)); }); });
(void)({ const Value t207680 = P15_87247; ({ const Value t207681[] = {({ const Value t207682[] = {Value(double(i32(num(({ Value t207683 = get(q2_87244, NM(532), SITE(131017)); add(t207683, Value(e_87249)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_87249, 3.0) * 0.72))), Value(((double(i32((e_87249 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t207682, uint32_t(7)); }), ({ const Value t207684[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_87246, undefined, t207684, uint32_t(1)); }), Value(false)}; invoke(t207680, NM(487), SITE(131018), t207681, uint32_t(3)); }); });
}
} }
(void)({ const Value t207685 = K2_87243; ({ const Value t207686[] = {made(SHAPE(521), {TX(180), add(get(q2_87244, NM(103), SITE(131019)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(13200), Value(0.0), Value(1.0), Value(true)}), get(q2_87244, NM(522), SITE(131020)), Value(function(w14330, "", 1, {q2_87244, K2_87243}, 2))}; invoke(t207685, NM(1604), SITE(131021), t207686, uint32_t(3)); }); });
return undefined;
}
// night4 106850
Value w14361(const Call& c) { (void)c;     Value e_87431 = c[0]; 
return Value(less(get(e_87431, NM(65), SITE(131348)), Value(0.75), 1));
}
// dry 106911
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value d_87540 = c[0]; 
return Value((0.34 * (num(({ const Value t208271[] = {d_87540}; call(G.green3_3346, undefined, t208271, uint32_t(1)); })) - 0.72)));
}
// seller2 108166
Value w14424(const Call& c) { (void)c;     Value S44_87594 = c[0]; Value t208307 = c[1]; if (t208307.undef()) t208307 = Value(0.0); Value x_87595 = t208307; Value t208308 = c[2]; if (t208308.undef()) t208308 = Value(0.0); Value e_87596 = t208308; 
return ({ const Value t208309 = S44_87594; ({ const Value t208310[] = {Value(function(w14425, "", 0, {S44_87594, x_87595, e_87596}, 2))}; invoke(t208309, NM(233), SITE(131388), t208310, uint32_t(1)); }); });
}
// shrimpers 110480
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88455 = c[0]; Value i_88456 = c[1]; Value T6_88457 = c[2]; 
const Value t210474 = K2_88455; needObject(t210474); Value time_88458 = get(t210474, NM(507), SITE(132599));
{ double j_88459 = 0.0;
for (; (j_88459 < 3.0); (j_88459 = (j_88459 + 1.0))) {
{
double z_88460 = ({ Value t210476 = get(i_88456, NM(522), SITE(132600)); (num(t210476) * (1.0 + (0.14 * j_88459))); }); Value P15_88461 = ({ const Value t210477[] = {K2_88455, i_88456, T6_88457, Value(z_88460), ({ const Value t210478 = K2_88455; ({ const Value t210479[] = {Value(({ double t210482 = (num(({ Value t210480 = get(i_88456, NM(103), SITE(132601)); add(t210480, Value((j_88459 * 34.0))); })) - 30.0); (t210482 + (6.0 * std::sin(({ double t210481 = (num(time_88458) * 0.03); (t210481 + j_88459); })))); })), Value(z_88460)}; invoke(t210478, NM(523), SITE(132602), t210479, uint32_t(2)); }); })}; call(G.float_3445, undefined, t210477, uint32_t(5)); }); double b_88462 = (0.2 * std::sin(({ double t210483 = (num(time_88458) * 0.8); (t210483 + (j_88459 * 2.0)); })));
Value Q6_88463 = ({ const Value t210484[] = {K2_88455, ({ const Value t210485 = P15_88461; ({ const Value t210486[] = {Value(0.0)}; invoke(t210485, NM(481), SITE(132603), t210486, uint32_t(1)); }); }), ({ const Value t210487 = P15_88461; ({ const Value t210488[] = {Value(b_88462)}; invoke(t210487, NM(485), SITE(132604), t210488, uint32_t(1)); }); }), get(P15_88461, NM(302), SITE(132605)), get(P15_88461, NM(190), SITE(132606))}; call(G.pen5_3196, undefined, t210484, uint32_t(5)); });
(void)({ const Value t210489 = Q6_88463; ({ const Value t210490[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t210491 = T6_88457; ({ const Value t210492[] = {({ Value t210493 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t210493, j_88459); })}; invoke(t210491, NM(484), SITE(132607), t210492, uint32_t(1)); }); })}; invoke(t210489, NM(722), SITE(132608), t210490, uint32_t(2)); }); });
(void)({ const Value t210494 = Q6_88463; ({ const Value t210495[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t210496 = T6_88457; ({ const Value t210497[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210496, NM(484), SITE(132609), t210497, uint32_t(1)); }); })}; invoke(t210494, NM(488), SITE(132610), t210495, uint32_t(5)); }); });
(void)({ const Value t210498 = Q6_88463; ({ const Value t210499[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t210500[] = {K2_88455, ({ const Value t210501 = T6_88457; ({ const Value t210502[] = {Value(j_88459)}; invoke(t210501, NM(61), SITE(132611), t210502, uint32_t(1)); }); })}; call(G.pane7_3195, undefined, t210500, uint32_t(2)); }), Value(false)}; invoke(t210498, NM(488), SITE(132612), t210499, uint32_t(6)); }); });
(void)({ const Value t210503 = Q6_88463; ({ const Value t210504[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t210505 = K2_88455; ({ const Value t210506[] = {get(K2_88455, NM(49), SITE(132613)), Value(0.75)}; invoke(t210505, NM(479), SITE(132614), t210506, uint32_t(2)); }); }), Value(0.9)}; invoke(t210503, NM(210), SITE(132615), t210504, uint32_t(3)); }); });
(void)({ const Value t210507 = Q6_88463; ({ const Value t210508[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t210509 = T6_88457; ({ const Value t210510[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t210509, NM(484), SITE(132616), t210510, uint32_t(1)); }); }), Value(false)}; invoke(t210507, NM(487), SITE(132617), t210508, uint32_t(3)); }); });
(void)({ const Value t210511[] = {K2_88455, Q6_88463, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3433}; call(G.lampRow_3256, undefined, t210511, uint32_t(4)); });
}
} }
return undefined;
}
// flats 111243
Value w14692(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88989 = c[0]; Value q2_88990 = c[1]; Value T6_88991 = c[2]; 
Value z_88992 = get(q2_88990, NM(522), SITE(133695)); double m3_88993 = ({ Value t212225 = get(K2_88989, NM(116), SITE(133696)); (num(t212225) / num(add(z_88992, get(K2_88989, NM(517), SITE(133697))))); }); Value P15_88994 = ({ const Value t212226[] = {K2_88989, ({ const Value t212227 = K2_88989; ({ const Value t212228[] = {({ Value t212229 = get(q2_88990, NM(103), SITE(133698)); add(t212229, Value((3.0 * std::sin((num(get(K2_88989, NM(507), SITE(133699))) * 0.04))))); }), z_88992}; invoke(t212227, NM(523), SITE(133700), t212228, uint32_t(2)); }); }), ({ const Value t212230 = K2_88989; ({ const Value t212231[] = {Value(0.0), z_88992}; invoke(t212230, NM(524), SITE(133701), t212231, uint32_t(2)); }); }), Value(m3_88993), get(T6_88991, NM(190), SITE(133702))}; call(G.pen5_3196, undefined, t212226, uint32_t(5)); }); Value f3_88995 = get(T6_88991, NM(204), SITE(133703));
(void)({ const Value t212232[] = {K2_88989, P15_88994, Value(0.0), Value(5.6), ({ const Value t212233[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_88995, undefined, t212233, uint32_t(1)); }), made(SHAPE(575), {Value(0.5)})}; call(G.boat2_3430, undefined, t212232, uint32_t(6)); });
(void)({ const Value t212234 = P15_88994; ({ const Value t212235[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T6_88991, NM(190), SITE(133704)), Value(1.0)}; invoke(t212234, NM(210), SITE(133705), t212235, uint32_t(3)); }); });

(void)f14693((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P15_88994, f3_88995, m3_88993);
(void)f14693(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P15_88994, f3_88995, m3_88993);
(void)({ const Value t212236 = P15_88994; ({ const Value t212237[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t212238 = K2_88989; ({ const Value t212239[] = {get(K2_88989, NM(49), SITE(133706)), Value(0.7)}; invoke(t212238, NM(479), SITE(133707), t212239, uint32_t(2)); }); }), Value(0.8)}; invoke(t212236, NM(210), SITE(133708), t212237, uint32_t(3)); }); });
return undefined;
}
// cropduster 111449
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89164 = c[0]; Value q2_89165 = c[1]; Value T6_89166 = c[2]; 
const Value t212740 = K2_89164; needObject(t212740); Value c2_89167 = get(t212740, NM(186), SITE(134040)); Value D11_89168 = ({ const Value t212741[] = {({ Value t212744 = get(K2_89164, NM(507), SITE(134041)); add(t212744, Value((num(({ const Value t212742 = T6_89166; ({ const Value t212743[] = {Value(1.0)}; invoke(t212742, NM(61), SITE(134042), t212743, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_2997, undefined, t212741, uint32_t(1)); }); Value z_89169 = ({ Value t212745 = get(q2_89165, NM(522), SITE(134043)); add(t212745, get(D11_89168, NM(442), SITE(134044))); }); double m3_89170 = ({ Value t212746 = get(K2_89164, NM(116), SITE(134045)); (num(t212746) / num(add(z_89169, get(K2_89164, NM(517), SITE(134046))))); }); Value x_89171 = ({ const Value t212747 = K2_89164; ({ const Value t212748[] = {({ Value t212749 = get(q2_89165, NM(103), SITE(134047)); add(t212749, get(D11_89168, NM(7), SITE(134048))); }), z_89169}; invoke(t212747, NM(523), SITE(134049), t212748, uint32_t(2)); }); }); Value y_89172 = ({ const Value t212750 = K2_89164; ({ const Value t212751[] = {({ Value t212753 = ({ const Value t212752[] = {K2_89164, get(q2_89165, NM(103), SITE(134050)), z_89169}; call(G.floorOf2_2998, undefined, t212752, uint32_t(3)); }); add(t212753, get(D11_89168, NM(145), SITE(134051))); }), z_89169}; invoke(t212750, NM(524), SITE(134052), t212751, uint32_t(2)); }); }); Value k_89173 = ({ const Value t212754[] = {get(D11_89168, NM(140), SITE(134053)), Value(0.3)}; call(G.broad_2996, undefined, t212754, uint32_t(2)); }); Value g0_89174 = get(c2_89167, NM(30), SITE(134054));
if ((less(x_89171, Value((num(get(get(K2_89164, NM(488), SITE(134055)), NM(7), SITE(134056))) - (60.0 * m3_89170))), 0) || less(x_89171, add(get(K2_89164, NM(526), SITE(134057)), Value((60.0 * m3_89170))), 1))) {
return undefined;
}
if (less(get(D11_89168, NM(1296), SITE(134058)), Value(0.02), 1)) {
{
Value P16_89176 = ({ const Value t212755[] = {K2_89164, x_89171, y_89172, Value((m3_89170 * 1.3)), get(T6_89166, NM(190), SITE(134059)), k_89173}; call(G.pen5_3196, undefined, t212755, uint32_t(6)); }); Value g_89177 = ({ const Value t212756 = c2_89167; ({ const Value t212757[] = {x_89171, Value(0.0), ({ const Value t212758 = P16_89176; ({ const Value t212759[] = {Value((-46.0))}; invoke(t212758, NM(481), SITE(134060), t212759, uint32_t(1)); }); }), Value(0.0)}; invoke(t212756, NM(301), SITE(134061), t212757, uint32_t(4)); }); });
(void)({ const Value t212760 = g_89177; ({ const Value t212761[] = {Value(0.0), ({ const Value t212762 = K2_89164; ({ const Value t212763[] = {({ const Value t212764 = K2_89164; ({ const Value t212765[] = {get(get(K2_89164, NM(207), SITE(134062)), NM(506), SITE(134063)), G.WHITE17_3432, Value((0.5 * num(get(get(K2_89164, NM(207), SITE(134064)), NM(502), SITE(134065)))))}; invoke(t212764, NM(480), SITE(134066), t212765, uint32_t(3)); }); }), Value((0.5 * num(get(D11_89168, NM(1296), SITE(134067)))))}; invoke(t212762, NM(479), SITE(134068), t212763, uint32_t(2)); }); })}; invoke(t212760, NM(45), SITE(134069), t212761, uint32_t(2)); }); });
(void)({ const Value t212766 = g_89177; ({ const Value t212767[] = {Value(1.0), ({ const Value t212768 = K2_89164; ({ const Value t212769[] = {get(get(K2_89164, NM(207), SITE(134070)), NM(506), SITE(134071)), Value(0.0)}; invoke(t212768, NM(479), SITE(134072), t212769, uint32_t(2)); }); })}; invoke(t212766, NM(45), SITE(134073), t212767, uint32_t(2)); }); });
(void)({ const Value t212770 = g_89177; set(c2_89167, NM(27), t212770, SITE(134074)); t212770; });
(void)({ const Value t212771 = c2_89167; invoke(t212771, NM(119), SITE(134075), nullptr, uint32_t(0)); });
(void)({ const Value t212772 = c2_89167; ({ const Value t212773[] = {({ const Value t212774 = P16_89176; ({ const Value t212775[] = {Value((-3.0))}; invoke(t212774, NM(481), SITE(134076), t212775, uint32_t(1)); }); }), ({ const Value t212776 = P16_89176; ({ const Value t212777[] = {Value(0.0)}; invoke(t212776, NM(485), SITE(134077), t212777, uint32_t(1)); }); })}; invoke(t212772, NM(326), SITE(134078), t212773, uint32_t(2)); }); });
(void)({ const Value t212778 = c2_89167; ({ const Value t212779[] = {({ const Value t212780 = P16_89176; ({ const Value t212781[] = {Value((-46.0))}; invoke(t212780, NM(481), SITE(134079), t212781, uint32_t(1)); }); }), ({ const Value t212782 = P16_89176; ({ const Value t212783[] = {Value((-1.0))}; invoke(t212782, NM(485), SITE(134080), t212783, uint32_t(1)); }); })}; invoke(t212778, NM(276), SITE(134081), t212779, uint32_t(2)); }); });
(void)({ const Value t212784 = c2_89167; ({ const Value t212785[] = {({ const Value t212786 = P16_89176; ({ const Value t212787[] = {Value((-46.0))}; invoke(t212786, NM(481), SITE(134082), t212787, uint32_t(1)); }); }), ({ const Value t212788 = P16_89176; ({ const Value t212789[] = {Value((-4.0))}; invoke(t212788, NM(485), SITE(134083), t212789, uint32_t(1)); }); })}; invoke(t212784, NM(276), SITE(134084), t212785, uint32_t(2)); }); });
(void)({ const Value t212790 = c2_89167; invoke(t212790, NM(277), SITE(134085), nullptr, uint32_t(0)); });
(void)({ const Value t212791 = c2_89167; invoke(t212791, NM(204), SITE(134086), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t212792 = c2_89167; invoke(t212792, NM(35), SITE(134087), nullptr, uint32_t(0)); });
(void)({ const Value t212793 = c2_89167; ({ const Value t212794[] = {x_89171, y_89172}; invoke(t212793, NM(187), SITE(134088), t212794, uint32_t(2)); }); });
(void)({ const Value t212795 = c2_89167; ({ const Value t212796[] = {Value(({ double t212797 = (less(k_89173, Value(0.0), 0) ? 1.0 : (-1.0)); (t212797 * num(get(D11_89168, NM(1237), SITE(134089)))); }))}; invoke(t212795, NM(279), SITE(134090), t212796, uint32_t(1)); }); });
Value P15_89175 = ({ const Value t212798[] = {K2_89164, Value(0.0), Value(0.0), Value((m3_89170 * 1.3)), get(T6_89166, NM(190), SITE(134091)), k_89173}; call(G.pen5_3196, undefined, t212798, uint32_t(6)); });
(void)({ const double t212799 = 0.9; set(c2_89167, NM(290), Value(t212799), SITE(134092)); t212799; });
(void)({ const Value t212800 = P15_89175; ({ const Value t212801[] = {listed({listed({Value((-4.0)), Value(0.5)}), listed({Value((-4.4)), Value(1.6)}), listed({Value((-3.7)), Value(1.6)}), listed({Value((-3.0)), Value(0.8)}), listed({Value(0.4), Value(1.2)}), listed({Value(1.8), Value(1.0), Value(2.3), Value(0.3)}), listed({Value(1.0), Value((-0.3)), Value((-4.0)), Value(0.5)})}), ({ const Value t212802 = T6_89166; ({ const Value t212803[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212802, NM(204), SITE(134093), t212803, uint32_t(1)); }); })}; invoke(t212800, NM(722), SITE(134094), t212801, uint32_t(2)); }); });
(void)({ const Value t212804 = P15_89175; ({ const Value t212805[] = {listed({listed({listed({Value((-0.9)), Value(2.0)}), listed({Value(1.4), Value(2.1)})}), listed({listed({Value((-1.2)), Value(0.1)}), listed({Value(1.1), Value(0.2)})})}), ({ const Value t212806 = T6_89166; ({ const Value t212807[] = {listed({Value(226.0), Value(182.0), Value(66.0)})}; invoke(t212806, NM(204), SITE(134095), t212807, uint32_t(1)); }); }), Value(Jmax(1.6, (0.26 * m3_89170)))}; invoke(t212804, NM(210), SITE(134096), t212805, uint32_t(3)); }); });
(void)({ const Value t212808 = P15_89175; ({ const Value t212809[] = {listed({listed({listed({Value((-0.6)), Value(0.1)}), listed({Value((-0.4)), Value(2.0)})}), listed({listed({Value(0.8), Value(0.2)}), listed({Value(1.0), Value(2.0)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.8), Value((-0.7))})}), listed({listed({Value(2.4), Value((-0.6))}), listed({Value(2.4), Value(1.2)})})}), get(T6_89166, NM(190), SITE(134097))}; invoke(t212808, NM(210), SITE(134098), t212809, uint32_t(2)); }); });
(void)({ const Value t212810 = c2_89167; invoke(t212810, NM(40), SITE(134099), nullptr, uint32_t(0)); });
return undefined;
}
// r4 111750
Value f14737(Value n3_89250, Value i_89240) { Globals& G = *now_; 
return ({ const Value t213037[] = {get(i_89240, NM(516), SITE(134260)), n3_89250}; call(G.hash_268, undefined, t213037, uint32_t(2)); });
}
Value w14737(const Call& c) { (void)c; const Value i_89240 = c.fn->held_()[0]; return Value(f14737(c[0], i_89240)); }
// cabin 112551
Value w14773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89423 = c[0]; Value P15_89424 = c[1]; Value a2_89425 = c[2]; Value y_89426 = c[3]; Value w_89427 = c[4]; Value h4_89428 = c[5]; Value wall6_89429 = c[6]; Value roof6_89430 = c[7]; Value i_89431 = c[8]; Value t213343 = c[9]; if (t213343.undef()) t213343 = Value(object()); Value o_89432 = t213343; 
(void)({ const Value t213344 = P15_89424; ({ const Value t213345[] = {a2_89425, y_89426, w_89427, h4_89428, wall6_89429}; invoke(t213344, NM(488), SITE(134416), t213345, uint32_t(5)); }); });
if (truthy(get(o_89432, NM(246), SITE(134417)))) {
(void)({ const Value t213346 = P15_89424; ({ const Value t213347[] = {listed({listed({Value((num(a2_89425) - 0.6)), Value((num(add(y_89426, h4_89428)) - 0.1))}), listed({add(a2_89425, Value((num(w_89427) * 0.24))), ({ Value t213348 = add(y_89426, h4_89428); add(t213348, get(o_89432, NM(246), SITE(134418))); })}), listed({add(a2_89425, Value((num(w_89427) * 0.76))), ({ Value t213349 = add(y_89426, h4_89428); add(t213349, get(o_89432, NM(246), SITE(134419))); })}), listed({add(add(a2_89425, w_89427), Value(0.6)), Value((num(add(y_89426, h4_89428)) - 0.1))})}), roof6_89430}; invoke(t213346, NM(487), SITE(134420), t213347, uint32_t(2)); }); });
} else {
(void)({ const Value t213350 = P15_89424; ({ const Value t213351[] = {listed({listed({Value((num(a2_89425) - 0.6)), Value((num(add(y_89426, h4_89428)) - 0.1))}), listed({add(a2_89425, Value((num(w_89427) / 2.0))), ({ Value t213353 = add(y_89426, h4_89428); add(t213353, ({ const Value t213352 = get(o_89432, NM(145), SITE(134421)); truthy(t213352) ? t213352 : Value(2.4); })); })}), listed({add(add(a2_89425, w_89427), Value(0.6)), Value((num(add(y_89426, h4_89428)) - 0.1))})}), roof6_89430}; invoke(t213350, NM(487), SITE(134422), t213351, uint32_t(2)); }); });
}
{ double e_89433 = 0.0;
for (; ({ double t213356 = e_89433; less(Value(t213356), ({ const Value t213355 = get(o_89432, NM(126), SITE(134423)); truthy(t213355) ? t213355 : Value(2.0); }), 0); }); (e_89433 = (e_89433 + 1.0))) {
(void)({ const Value t213357 = P15_89424; ({ const Value t213358[] = {Value((num(add(a2_89425, Value(({ double t213360 = (num(w_89427) * (e_89433 + 0.5)); (t213360 / num(({ const Value t213359 = get(o_89432, NM(126), SITE(134424)); truthy(t213359) ? t213359 : Value(2.0); }))); })))) - 0.6)), add(y_89426, Value((num(h4_89428) * 0.32))), Value(1.2), Value((num(h4_89428) * 0.42)), ({ const Value t213361[] = {K2_89423, ({ const Value t213362[] = {i_89431, Value(e_89433), Value(double(i32((num(a2_89425) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t213362, uint32_t(3)); })}; call(G.pane7_3195, undefined, t213361, uint32_t(2)); })}; invoke(t213357, NM(488), SITE(134425), t213358, uint32_t(5)); }); });
} }
return undefined;
}
// Q6 113601
Value f14876(Value l_90186) { 
return ({ const Value t215883 = l_90186; ({ const Value t215884[] = {Value(function(w14877, "", 1, {}, 2))}; invoke(t215883, NM(16), SITE(135762), t215884, uint32_t(1)); }); });
}
// function 113845
Value w14903(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90364 = num(c.fn->held_()[0]); const double h4_90362 = num(c.fn->held_()[1]); const double r4_90361 = num(c.fn->held_()[2]); const double d_90353 = num(c.fn->held_()[3]);  Value __90369 = c[0]; Value e_90370 = c[1]; 
double a2_90371 = ({ double t216393 = (num(e_90370) / 9.0); (t216393 * G.TAU45_3497); });
return listed({listed({Value(f14901(cx_90364, d_90353)), Value((h4_90362 + 0.3))}), listed({Value(f14901((cx_90364 + (std::cos(a2_90371) * r4_90361)), d_90353)), Value((h4_90362 + ((std::sin(a2_90371) * r4_90361) * 0.4)))})});
}
// function 115628
Value w15043(const Call& c) { (void)c;     Value k_90806 = c[0]; 
return Value(!equal(k_90806, TX(572)));
}
// underAt 115674
Value w15051(const Call& c) { Globals& G = *now_; (void)c;     Value w_90839 = c[0]; Value s2_90840 = c[1]; 
Value t_90841 = get(({ const Value t217380[] = {w_90839, s2_90840}; call(G.chapter_3627, undefined, t217380, uint32_t(2)); }), NM(176), SITE(136695));
return (truthy(({ const Value t217382 = ({ const Value t217381 = t_90841; !truthy(t217381) ? t217381 : Value(less(s2_90840, get(t_90841, NM(103), SITE(136696)), 3)); }); !truthy(t217382) ? t217382 : Value(less(s2_90840, get(t_90841, NM(101), SITE(136697)), 2)); })) ? t_90841 : null);
}
// path 115776
Value w15072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_90913 = c[0]; 
const Value t217486 = self; needObject(t217486); Value c2_90914 = get(t217486, NM(186), SITE(136768));
(void)({ const Value t217487 = c2_90914; invoke(t217487, NM(119), SITE(136769), nullptr, uint32_t(0)); });
for (Walk t217488(l_90913); t217488.next();) { Value p_90915 = t217488.now();
if (less(lengthOf(p_90915, SITE(136770)), Value(2.0), 1)) { (void)({ const Value t217489 = c2_90914; ({ const Value t217490[] = {element(p_90915, 0.0), element(p_90915, 1.0), element(p_90915, 2.0), element(p_90915, 3.0)}; invoke(t217489, NM(327), SITE(136771), t217490, uint32_t(4)); }); });
 } else { (void)({ const Value t217491 = c2_90914; ({ const Value t217492[] = {element(p_90915, 0.0), element(p_90915, 1.0)}; invoke(t217491, NM(276), SITE(136772), t217492, uint32_t(2)); }); });
 }
}
return undefined;
}
// half6 117106
double f15233(Value z_91694, Value d_91692) { 
return std::sqrt(Jmax(0.0, ({ double t219158 = ({ Value t219157 = get(d_91692, NM(329), SITE(137642)); (num(t219157) * num(get(d_91692, NM(329), SITE(137643)))); }); (t219158 - Jpow((num(z_91694) - num(get(d_91692, NM(1753), SITE(137644)))), 2.0)); })));
}
// function 118297
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91797 = c[0]; Value w_91798 = c[1]; Value h4_91799 = c[2]; Value sd_91800 = c[3]; 
Value c2_91801 = get(B14_91797, NM(186), SITE(137786));
(void)({ const Value t219354 = c2_91801; invoke(t219354, NM(35), SITE(137787), nullptr, uint32_t(0)); });
(void)({ const Value t219355 = c2_91801; ({ const Value t219356[] = {Value(1.0), Value((-1.0))}; invoke(t219355, NM(188), SITE(137788), t219356, uint32_t(2)); }); });
(void)({ const Value t219357 = G.TOWER2_3663; ({ const Value t219358[] = {B14_91797, w_91798, h4_91799, sd_91800}; invoke(t219357, NM(1752), SITE(137789), t219358, uint32_t(4)); }); });
(void)({ const Value t219359 = c2_91801; invoke(t219359, NM(40), SITE(137790), nullptr, uint32_t(0)); });
return undefined;
}
// lonesuit 120274
Value w15372(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92254 = c[0]; Value q2_92255 = c[1]; 
(void)({ const Value t220530[] = {K2_92254, get(q2_92255, NM(103), SITE(138478)), get(q2_92255, NM(522), SITE(138479)), made(SHAPE(2189), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3869, 1.0)})}; call(G.who_3870, undefined, t220530, uint32_t(4)); });
return undefined;
}
// function 120419
Value w15382(const Call& c) { (void)c;     Value v_92315 = c[0]; 
return Value((num(v_92315) * 0.84));
}
// function 121417
Value w15452(const Call& c) { (void)c;   const Value A3_92707 = c.fn->held_()[0]; const Value B14_92708 = c.fn->held_()[1];  Value __92713 = c[0]; Value e_92714 = c[1]; 
return f15451(Value((num(e_92714) / 16.0)), A3_92707, B14_92708);
}
// function 122127
Value w15527(const Call& c) { Globals& G = *now_; (void)c;   const Value g_93033 = c.fn->held_()[0]; const Value w_93034 = c.fn->held_()[1];  Value d_93035 = c[0]; 
return ({ const Value t222495[] = {g_93033, w_93034, Value(({ Value t222498 = ({ const Value t222496[] = {d_93035, Value(312.0), Value(350.0)}; call(G.ease_267, undefined, t222496, uint32_t(3)); }); Jmax(num(t222498), (1.0 - num(({ const Value t222497[] = {d_93035, Value(78.0), Value(116.0)}; call(G.ease_267, undefined, t222497, uint32_t(3)); })))); }))}; call(G.rgb9_3921, undefined, t222495, uint32_t(3)); });
}
// sasa 122460
Value w15571(const Call& c) { Globals& G = *now_; (void)c;     Value set__93356 = c[0]; Value h4_93357 = c[1]; Value all6_93358 = c[2]; 
(void)(G.POOL3_3960 = all6_93358);
Value l_93359 = ({ const Value t223052[] = {Value(6.0), G.sasa_3956}; call(set__93356, undefined, t223052, uint32_t(2)); });
(void)({ const bool t223053 = true; set(l_93359, NM(294), Value(t223053), SITE(139855)); t223053; });
return l_93359;
}
// rockpair 125723
Value w15719(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94263 = c[0]; Value i_94264 = c[1]; Value T6_94265 = c[2]; 
Value P15_94266 = ({ const Value t225078[] = {K2_94263, get(T6_94265, NM(481), SITE(140860)), ({ const Value t225079 = K2_94263; ({ const Value t225080[] = {Value(0.0), get(i_94264, NM(522), SITE(140861))}; invoke(t225079, NM(524), SITE(140862), t225080, uint32_t(2)); }); }), get(T6_94265, NM(302), SITE(140863)), get(T6_94265, NM(49), SITE(140864))}; call(G.pen6_3917, undefined, t225078, uint32_t(5)); }); Value q2_94267 = ({ const Value t225081 = T6_94265; ({ const Value t225082[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t225081, NM(484), SITE(140865), t225082, uint32_t(1)); }); }); Value g_94268 = ({ const Value t225083 = T6_94265; ({ const Value t225084[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t225083, NM(484), SITE(140866), t225084, uint32_t(1)); }); });
(void)({ const Value t225085 = P15_94266; ({ const Value t225086[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_94267}; invoke(t225085, NM(487), SITE(140867), t225086, uint32_t(2)); }); });
(void)({ const Value t225087 = P15_94266; ({ const Value t225088[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_94268, Value(false)}; invoke(t225087, NM(487), SITE(140868), t225088, uint32_t(3)); }); });
(void)({ const Value t225089 = P15_94266; ({ const Value t225090[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_94267}; invoke(t225089, NM(487), SITE(140869), t225090, uint32_t(2)); }); });
(void)({ const Value t225091 = P15_94266; ({ const Value t225092[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t225093 = T6_94265; ({ const Value t225094[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t225093, NM(484), SITE(140870), t225094, uint32_t(1)); }); }), Value(1.0)}; invoke(t225091, NM(210), SITE(140871), t225092, uint32_t(3)); }); });
(void)({ const Value t225095[] = {K2_94263, P15_94266, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3938, undefined, t225095, uint32_t(7)); });
(void)({ const Value t225096[] = {K2_94263, P15_94266, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(2218), {Value(1.0)})}; call(G.torii_3937, undefined, t225096, uint32_t(6)); });
(void)({ const Value t225097 = get(K2_94263, NM(186), SITE(140872)); invoke(t225097, NM(35), SITE(140873), nullptr, uint32_t(0)); });
(void)({ const Value t225098 = get(K2_94263, NM(186), SITE(140874)); ({ const Value t225099[] = {Value(0.0), Value(((-9.0) * num(get(P15_94266, NM(302), SITE(140875)))))}; invoke(t225098, NM(187), SITE(140876), t225099, uint32_t(2)); }); });
(void)({ const Value t225100 = get(K2_94263, NM(186), SITE(140877)); invoke(t225100, NM(40), SITE(140878), nullptr, uint32_t(0)); });
(void)({ const Value t225101[] = {K2_94263, P15_94266, Value((-10.0)), Value(11.0)}; call(G.surf_4058, undefined, t225101, uint32_t(4)); });
return undefined;
}
// honestystall 126556
Value w15795(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94744 = c[0]; Value q2_94745 = c[1]; Value T6_94746 = c[2]; 
Value P15_94747 = ({ const Value t226427[] = {K2_94744, T6_94746}; call(G.at11_4073, undefined, t226427, uint32_t(2)); }); Value f3_94748 = ({ const Value t226428[] = {K2_94744}; call(G.near6_3193, undefined, t226428, uint32_t(1)); }); Value d_94749 = ({ const Value t226429[] = {K2_94744}; call(G.dayOf2_3914, undefined, t226429, uint32_t(1)); }); Value G23_94750 = ((less(d_94749, Value(100.0), 0) || less(d_94749, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_94749, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t226430 = T6_94746; ({ const Value t226431[] = {get(T6_94746, NM(7), SITE(141568)), get(T6_94746, NM(8), SITE(141569)), Value(1.4)}; invoke(t226430, NM(239), SITE(141570), t226431, uint32_t(3)); }); });
(void)({ const Value t226432 = P15_94747; ({ const Value t226433[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t226434[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94748, undefined, t226434, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_94747, NM(302), SITE(141571))))))}; invoke(t226432, NM(210), SITE(141572), t226433, uint32_t(3)); }); });
for (Walk t226435(listed({Value(0.5), Value(1.05)})); t226435.next();) { Value y_94751 = t226435.now();
{
(void)({ const Value t226436 = P15_94747; ({ const Value t226437[] = {Value((-1.3)), y_94751, Value(2.6), Value(0.07), ({ const Value t226438[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_94748, undefined, t226438, uint32_t(1)); })}; invoke(t226436, NM(488), SITE(141573), t226437, uint32_t(5)); }); });
{ double e_94752 = 0.0;
for (; (e_94752 < 8.0); (e_94752 = (e_94752 + 1.0))) {
(void)({ const Value t226440 = P15_94747; ({ const Value t226441[] = {({ const Value t226442[] = {({ Value t226443 = get(q2_94745, NM(532), SITE(141574)); add(t226443, Value(e_94752)); }), Value(((-1.1) + (e_94752 * 0.32))), add(y_94751, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_3209, undefined, t226442, uint32_t(7)); }), ({ const Value t226444[] = {element(G23_94750, Jmod(({ double t226445 = e_94752; (t226445 + (less(y_94751, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_94748, undefined, t226444, uint32_t(1)); }), Value(false)}; invoke(t226440, NM(487), SITE(141575), t226441, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t226446 = P15_94747; ({ const Value t226447[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t226448[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_94748, undefined, t226448, uint32_t(1)); })}; invoke(t226446, NM(487), SITE(141576), t226447, uint32_t(2)); }); });
(void)({ const Value t226449 = P15_94747; ({ const Value t226450[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t226451[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_94748, undefined, t226451, uint32_t(1)); })}; invoke(t226449, NM(488), SITE(141577), t226450, uint32_t(5)); }); });
(void)({ const Value t226452 = P15_94747; ({ const Value t226453[] = {TX(13734), Value(0.0), Value(1.51), Value(0.2), ({ const Value t226454[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_94748, undefined, t226454, uint32_t(1)); })}; invoke(t226452, NM(39), SITE(141578), t226453, uint32_t(5)); }); });
(void)({ const Value t226455 = P15_94747; ({ const Value t226456[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t226457[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_94748, undefined, t226457, uint32_t(1)); })}; invoke(t226455, NM(488), SITE(141579), t226456, uint32_t(5)); }); });
return undefined;
}
// anglers 127094
Value w15854(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95150 = c[0]; Value q2_95151 = c[1]; Value T6_95152 = c[2]; 
if ((less(({ const Value t227694 = get(K2_95150, NM(104), SITE(142336)); ({ const Value t227695[] = {add(get(q2_95151, NM(103), SITE(142337)), Value(4.0)), Value(70.0)}; invoke(t227694, NM(81), SITE(142338), t227695, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t227696 = get(K2_95150, NM(104), SITE(142339)); ({ const Value t227697[] = {add(get(q2_95151, NM(103), SITE(142340)), Value(4.0)), Value(96.0)}; invoke(t227696, NM(81), SITE(142341), t227697, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_95153 = (1.0 + double(i32((num(({ const Value t227698 = T6_95152; ({ const Value t227699[] = {Value(1.0)}; invoke(t227698, NM(61), SITE(142342), t227699, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_95154 = ({ const Value t227700[] = {K2_95150, T6_95152}; call(G.at11_4073, undefined, t227700, uint32_t(2)); });
{ double j_95155 = 0.0;
for (; (j_95155 < n3_95153); (j_95155 = (j_95155 + 1.0))) {
{
(void)({ const Value t227702 = K2_95150; ({ const Value t227703[] = {({ Value t227704 = get(q2_95151, NM(103), SITE(142343)); add(t227704, Value((j_95155 * 3.0))); }), get(q2_95151, NM(522), SITE(142344)), ({ Obj* t227705 = object(6); copyInto(t227705, ({ const Value t227706 = K2_95150; ({ const Value t227707[] = {({ Value t227708 = get(q2_95151, NM(532), SITE(142345)); add(t227708, Value(j_95155)); })}; invoke(t227706, NM(578), SITE(142346), t227707, uint32_t(1)); }); })); t227705->put(NM(361), TX(1323)); t227705->put(NM(818), TX(1387)); t227705->put(NM(370), Value(1.0)); t227705->put(NM(297), Value(2.0)); t227705->put(NM(597), TX(13792)); Value{t227705}; })}; invoke(t227702, NM(579), SITE(142347), t227703, uint32_t(3)); }); });
double w_95156 = (0.08 * std::sin(({ double t227709 = (num(get(K2_95150, NM(507), SITE(142348))) * 0.9); (t227709 + j_95155); })));
(void)({ const Value t227710 = P15_95154; ({ const Value t227711[] = {listed({listed({Value(((j_95155 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_95155 * 3.0) + 1.6)), Value(2.6), Value(((j_95155 * 3.0) + 3.4)), Value((2.9 + w_95156))})}), null, get(T6_95152, NM(190), SITE(142349))}; invoke(t227710, NM(722), SITE(142350), t227711, uint32_t(3)); }); });
(void)({ const Value t227712 = P15_95154; ({ const Value t227713[] = {listed({listed({listed({Value(((j_95155 * 3.0) + 3.4)), Value((2.9 + w_95156))}), listed({Value(((j_95155 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_95152, NM(190), SITE(142351)), Value(0.5)}; invoke(t227712, NM(210), SITE(142352), t227713, uint32_t(3)); }); });
(void)({ const Value t227714 = P15_95154; ({ const Value t227715[] = {Value(((j_95155 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t227717 = ({ const Value t227716[] = {K2_95150}; call(G.near6_3193, undefined, t227716, uint32_t(1)); }); ({ const Value t227718[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t227717, undefined, t227718, uint32_t(1)); }); })}; invoke(t227714, NM(488), SITE(142353), t227715, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 128295
Value w15961(const Call& c) { (void)c;     Value r4_95673 = c[0]; 
return (less(r4_95673, Value(0.74), 0) ? listed({TX(2440), Value(5.0), Value(12.0)}) : (less(r4_95673, Value(0.88), 0) ? listed({TX(2446), Value(5.0), Value(9.0)}) : listed({TX(2389), Value(5.0), Value(9.0)})));
}
// bedOf 129897
Value w16085(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96175 = c[0]; Value C7_96176 = c[1]; 
Value R6_96177 = ({ const Value t229781 = get(C7_96176, NM(566), SITE(143641)); truthy(t229781) ? t229781 : G.STONE4_4214; });
return ((equal(get(get(get(sc_96175, NM(4), SITE(143645)), NM(104), SITE(143646)), NM(80), SITE(143647)), TX(48)) && !truthy(get(sc_96175, NM(548), SITE(143648)))) ? ({ const Value t229782[] = {({ const Value t229783[] = {get(C7_96176, NM(186), SITE(143642)), Value(0.87)}; call(G.dim6_4213, undefined, t229783, uint32_t(2)); }), R6_96177, Value((0.85 * num(({ const Value t229784[] = {Value(({ Value t229785 = element(get(C7_96176, NM(186), SITE(143643)), 0.0); (num(t229785) / Jmax(1.0, num(element(get(C7_96176, NM(186), SITE(143644)), 1.0)))); })), Value(1.28), Value(1.5)}; call(G.ease_267, undefined, t229784, uint32_t(3)); }))))}; call(G.mixc7_4212, undefined, t229782, uint32_t(3)); }) : R6_96177);
}
// wordFor 131493
Value w16185(const Call& c) { Globals& G = *now_; (void)c;     Value w_96761 = c[0]; Value i_96762 = c[1]; 
Value q2_96763 = ({ const Value t230588 = G.spec_4316; ({ const Value t230589[] = {i_96762}; invoke(t230588, NM(75), SITE(144072), t230589, uint32_t(1)); }); });
if (({ Value t230590 = q2_96763; equal(t230590, ({ 0.0; undefined; })); })) {
{
Value l_96764 = ({ const Value t230594 = ({ Value t230592; t230592 = ({ const Value t230593 = get(get(w_96761, NM(104), SITE(144073)), NM(756), SITE(144074)); if (t230593.none()) goto L230591; get(t230593, NM(1101), SITE(144075)); }); L230591: t230592; }); truthy(t230594) ? t230594 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t230595 = G.spec_4316; ({ const Value t230596[] = {i_96762, (q2_96763 = f526(w_96761, i_96762, ({ const Value t230597[] = {w_96761, i_96762, l_96764}; call(G.accentOf_1252, undefined, t230597, uint32_t(3)); })))}; invoke(t230595, NM(76), SITE(144076), t230596, uint32_t(2)); }); });
}
}
return q2_96763;
}
// hasWord 131501
Value w16186(const Call& c) { Globals& G = *now_; (void)c;     Value w_96765 = c[0]; Value i_96766 = c[1]; 
return Value(!!truthy(({ const Value t230598[] = {w_96765, i_96766}; call(G.wordFor_4317, undefined, t230598, uint32_t(2)); })));
}
// bare 131855
Value w16216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96940 = c[0]; Value X_96941 = c[1]; Value z_96942 = c[2]; 
for (Walk t230885(lines7_96940); t230885.next();) { Value l_96943 = t230885.now();
if ((({ double t230886 = std::fabs((num(X_96941) - num(get(l_96943, NM(103), SITE(144259))))); (t230886 < (num(get(l_96943, NM(295), SITE(144260))) - 60.0)); }) && less(z_96942, Value(((num(get(l_96943, NM(522), SITE(144261))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// styleOf 132143
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     Value w_97145 = c[0]; Value t_97146 = c[1]; 
Value id_97147 = get(get(w_97145, NM(104), SITE(144397)), NM(80), SITE(144398)); bool big4_97148 = less(get(({ const Value t231086 = w_97145; ({ const Value t231087[] = {get(t_97146, NM(103), SITE(144399))}; invoke(t231086, NM(661), SITE(144400), t231087, uint32_t(1)); }); }), NM(740), SITE(144401)), Value(0.5), 1);
return (equal(id_97147, TX(531)) ? get(G.BUILD3_4358, NM(1433), SITE(144402)) : (equal(id_97147, TX(48)) ? get(G.BUILD3_4358, NM(3406), SITE(144403)) : (equal(id_97147, TX(487)) ? get(G.BUILD3_4358, NM(2940), SITE(144404)) : (equal(id_97147, TX(527)) ? get(G.BUILD3_4358, NM(3407), SITE(144405)) : (big4_97148 ? get(G.BUILD3_4358, NM(3407), SITE(144406)) : (equal(id_97147, TX(56)) ? (less(({ const Value t231088[] = {get(w_97145, NM(516), SITE(144409)), Value(1210.0), Value(double(i32(num(get(t_97146, NM(103), SITE(144410)))) | i32(0.0)))}; call(G.hash_268, undefined, t231088, uint32_t(3)); }), Value(0.72), 0) ? get(G.BUILD3_4358, NM(3311), SITE(144407)) : get(G.BUILD3_4358, NM(3407), SITE(144408))) : (less(({ const Value t231089[] = {get(w_97145, NM(516), SITE(144413)), Value(1210.0), Value(double(i32(num(get(t_97146, NM(103), SITE(144414)))) | i32(0.0)))}; call(G.hash_268, undefined, t231089, uint32_t(3)); }), Value(0.6), 0) ? get(G.BUILD3_4358, NM(2925), SITE(144411)) : get(G.BUILD3_4358, NM(3407), SITE(144412)))))))));
}
// L5 136238
Value w16518(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_98682 = c.fn->held_()[0]; const Value h4_98679 = c.fn->held_()[1]; const Value s2_98683 = c.fn->held_()[2]; const Value f3_98680 = c.fn->held_()[3];  Value l_98688 = c[0]; 
double side8_98689 = (less(l_98688, Value(0.0), 0) ? (-1.0) : 1.0); Value Q6_98690 = ({ const Value t234656[] = {w_98682, h4_98679, Value(side8_98689)}; call(G.place32_3745, undefined, t234656, uint32_t(3)); });
return ({ const Value t234657 = Q6_98690; ({ const Value t234658[] = {((side8_98689 < 0.0) ? s2_98683 : Value((num(({ Value t234659 = get(h4_98679, NM(60), SITE(146373)); add(t234659, get(h4_98679, NM(129), SITE(146374))); })) - num(s2_98683)))), Value(Jmax(30.0, num(({ const Value t234660 = self; ({ const Value t234661[] = {Value(side8_98689), f3_98680, l_98688}; invoke(t234660, NM(3441), SITE(146375), t234661, uint32_t(3)); }); }))))}; invoke(t234657, NM(491), SITE(146376), t234658, uint32_t(2)); }); });
}
// function 136778
Value w16645(const Call& c) { (void)c;     Value v_99397 = c[0]; 
return Value(less(v_99397, Value(0.4), 1));
}
// tube 136791
Value w16646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99398 = c[0]; Value h4_99399 = c[1]; Value Q6_99400 = c[2]; Value l_99401 = c[3]; const Value t235691 = c[4]; needObject(t235691); Value z_99402 = get(t235691, NM(522), SITE(146933)); Value H7_99403 = get(t235691, NM(552), SITE(146934)); Value a2_99404 = c[5]; Value b_99405 = c[6]; 
const Value t235692 = k_99398; needObject(t235692); Value L5_99406 = get(t235692, NM(207), SITE(146935)); Value F6_99407 = get(t235692, NM(514), SITE(146936)); Value pt_99408 = get(t235692, NM(3443), SITE(146937)); Value band7_99409 = get(t235692, NM(417), SITE(146938)); Value sc_99410 = get(t235692, NM(1254), SITE(146939)); Value fine2_99411 = get(t235692, NM(285), SITE(146940)); Value o_99412 = Value(function(w16647, "o", 1, {Q6_99400, z_99402, self}, 2)); Value m3_99413 = ({ const Value t235693 = l_99401; ({ const Value t235694[] = {Value(function(w16648, "", 1, {h4_99399}, 2))}; invoke(t235693, NM(70), SITE(146941), t235694, uint32_t(1)); }); }); Value st6_99414 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at19_99415 = Value(function(w16649, "at19", 3, {pt_99408}, 2));
if (less(lengthOf(m3_99413, SITE(146942)), Value(2.0), 0)) {
return undefined;
}
for (Walk t235695(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_99414}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_99414}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t235695.next();) { const Value t235696 = listOf(t235695.now()); Value e_99421 = element(t235696, 0.0); Value y02_99422 = element(t235696, 1.0); Value y12_99423 = element(t235696, 2.0); Value q2_99424 = element(t235696, 3.0);
(void)({ const Value t235697[] = {m3_99413, Value(function(w16650, "", 1, {o_99412, e_99421}, 2)), add(H7_99403, y02_99422), Value(function(w16651, "", 1, {o_99412, e_99421}, 2)), add(H7_99403, y12_99423), q2_99424, get(self, NM(3448), SITE(146943))}; call(band7_99409, undefined, t235697, uint32_t(7)); });
}
(void)({ const Value t235698[] = {m3_99413, Value(function(w16652, "", 1, {o_99412}, 2)), Value((num(H7_99403) - 0.5)), Value(function(w16653, "", 1, {o_99412}, 2)), Value((num(H7_99403) - 0.5)), ({ const Value t235699[] = {st6_99414, Value(0.5)}; call(G.dim12_4487, undefined, t235699, uint32_t(2)); }), get(self, NM(3448), SITE(146944))}; call(band7_99409, undefined, t235698, uint32_t(7)); });
if (truthy(get(self, NM(211), SITE(146945)))) {
{ double i_99429 = 0.0;
for (; ({ double t235701 = (i_99429 + 1.0); less(Value(t235701), lengthOf(m3_99413, SITE(146946)), 0); }); (i_99429 = (i_99429 + 1.0))) {
{
Value f3_99430 = ({ const Value t235702[] = {element(m3_99413, i_99429)}; call(F6_99407, undefined, t235702, uint32_t(1)); }); Value g_99431 = ({ const Value t235703[] = {element(m3_99413, (i_99429 + 1.0))}; call(F6_99407, undefined, t235703, uint32_t(1)); });
for (Walk t235704(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t235704.next();) { const Value t235705 = listOf(t235704.now()); Value x02_99432 = element(t235705, 0.0); Value y02_99433 = element(t235705, 1.0); Value x12_99434 = element(t235705, 2.0); Value y12_99435 = element(t235705, 3.0);
(void)({ const Value t235706 = self; ({ const Value t235707[] = {({ const Value t235708[] = {f3_99430, add(({ const Value t235709[] = {f3_99430}; call(o_99412, undefined, t235709, uint32_t(1)); }), x02_99432), add(H7_99403, y02_99433)}; call(pt_99408, undefined, t235708, uint32_t(3)); }), ({ const Value t235710[] = {g_99431, add(({ const Value t235711[] = {g_99431}; call(o_99412, undefined, t235711, uint32_t(1)); }), x02_99432), add(H7_99403, y02_99433)}; call(pt_99408, undefined, t235710, uint32_t(3)); }), ({ const Value t235712[] = {g_99431, add(({ const Value t235713[] = {g_99431}; call(o_99412, undefined, t235713, uint32_t(1)); }), x12_99434), add(H7_99403, y12_99435)}; call(pt_99408, undefined, t235712, uint32_t(3)); }), ({ const Value t235714[] = {f3_99430, add(({ const Value t235715[] = {f3_99430}; call(o_99412, undefined, t235715, uint32_t(1)); }), x12_99434), add(H7_99403, y12_99435)}; call(pt_99408, undefined, t235714, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t235706, NM(1062), SITE(146947), t235707, uint32_t(6)); }); });
}
}
} }
}
{ double s2_99436 = (std::ceil((num(a2_99404) / 46.0)) * 46.0);
for (; less(Value(s2_99436), b_99405, 0); (void)(s2_99436 = (s2_99436 + 46.0))) {
if ((({ double t235717 = s2_99436; less(Value(t235717), add(get(h4_99399, NM(60), SITE(146948)), Value(14.0)), 1); }) && ({ double t235718 = s2_99436; (t235718 < (num(get(h4_99399, NM(129), SITE(146949))) - 14.0)); }))) {
{
Value p_99437 = ({ const Value t235719[] = {Value(s2_99436)}; call(F6_99407, undefined, t235719, uint32_t(1)); });
(void)({ const Value t235720 = sc_99410; ({ const Value t235721[] = {L5_99406, p_99437, at19_99415, ({ const Value t235722[] = {p_99437}; call(o_99412, undefined, t235722, uint32_t(1)); }), Value((truthy(fine2_99411) ? 0.9 : 1.6)), Value(((num(H7_99403) - 0.5) + 0.4)), Value(0.9), st6_99414, Value((-0.4)), get(self, NM(3448), SITE(146950))}; invoke(t235720, NM(766), SITE(146951), t235721, uint32_t(10)); }); });
for (Walk t235723(listed({Value((-1.0)), Value(1.0)})); t235723.next();) { Value e_99438 = t235723.now();
(void)({ const Value t235724 = L5_99406; ({ const Value t235725[] = {({ const Value t235726[] = {p_99437, ({ const Value t235727[] = {p_99437}; call(o_99412, undefined, t235727, uint32_t(1)); }), Value((num(H7_99403) - 4.4))}; call(pt_99408, undefined, t235726, uint32_t(3)); }), ({ const Value t235728[] = {p_99437, ({ Value t235730 = ({ const Value t235729[] = {p_99437}; call(o_99412, undefined, t235729, uint32_t(1)); }); add(t235730, Value((num(e_99438) * 0.5))); }), Value((num(H7_99403) - 4.4))}; call(pt_99408, undefined, t235728, uint32_t(3)); }), ({ const Value t235731[] = {p_99437, ({ Value t235733 = ({ const Value t235732[] = {p_99437}; call(o_99412, undefined, t235732, uint32_t(1)); }); add(t235733, Value((num(e_99438) * 3.4))); }), Value((num(H7_99403) - 0.5))}; call(pt_99408, undefined, t235731, uint32_t(3)); }), ({ const Value t235734[] = {p_99437, ({ Value t235736 = ({ const Value t235735[] = {p_99437}; call(o_99412, undefined, t235735, uint32_t(1)); }); add(t235736, Value((num(e_99438) * 2.4))); }), Value((num(H7_99403) - 0.5))}; call(pt_99408, undefined, t235734, uint32_t(3)); }), ({ const Value t235737[] = {st6_99414, Value(0.8)}; call(G.dim12_4487, undefined, t235737, uint32_t(2)); }), get(self, NM(3448), SITE(146952))}; invoke(t235724, NM(767), SITE(146953), t235725, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// A3 136851
Value f16685(Value d_99546, Value o_99547, Value y_99548, Value pt_99539, Value f3_99540, Value side8_99543, double last4_99541) { 
Value p_99549 = ({ const Value t235864[] = {f3_99540, Value((num(side8_99543) * (last4_99541 - num(o_99547)))), y_99548}; call(pt_99539, undefined, t235864, uint32_t(3)); });
return listed({({ Value t235865 = element(p_99549, 0.0); add(t235865, Value((num(get(f3_99540, NM(126), SITE(147036))) * num(d_99546)))); }), element(p_99549, 1.0), Value(({ Value t235866 = element(p_99549, 2.0); (num(t235866) - (num(get(f3_99540, NM(186), SITE(147037))) * num(d_99546))); }))});
}
// o 136866
Value w16690(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99555 = c.fn->held_()[0]; const Value z_99557 = c.fn->held_()[1]; const Value e_99562 = c.fn->held_()[2];  Value f3_99564 = c[0]; 
return add(({ const Value t235876 = self; ({ const Value t235877[] = {get(Q6_99555, NM(271), SITE(147049)), f3_99564, z_99557}; invoke(t235876, NM(651), SITE(147050), t235877, uint32_t(3)); }); }), e_99562);
}
// rails 136875
Value w16697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99572 = c[0]; Value h4_99573 = c[1]; Value Q6_99574 = c[2]; Value l_99575 = c[3]; const Value t235884 = c[4]; needObject(t235884); Value z_99576 = get(t235884, NM(522), SITE(147051)); 
const Value t235885 = k_99572; needObject(t235885); Value band7_99577 = get(t235885, NM(417), SITE(147052)); Value fine2_99578 = get(t235885, NM(285), SITE(147053)); Value m3_99579 = ({ const Value t235886 = l_99575; ({ const Value t235887[] = {Value(function(w16698, "", 1, {h4_99573}, 2))}; invoke(t235886, NM(70), SITE(147054), t235887, uint32_t(1)); }); });
if ((!truthy(fine2_99578) || less(lengthOf(m3_99579, SITE(147055)), Value(2.0), 0))) {
return undefined;
}
Value o_99580 = Value(function(w16699, "o", 1, {Q6_99574, z_99576, self}, 2));
for (Walk t235888(listed({Value(0.85), Value(1.35)})); t235888.next();) { Value u_99584 = t235888.now();
(void)({ const Value t235889[] = {m3_99579, o_99580, u_99584, o_99580, add(u_99584, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3448), SITE(147056))}; call(band7_99577, undefined, t235889, uint32_t(7)); });
}
(void)({ const Value t235890[] = {m3_99579, o_99580, Value(0.1), o_99580, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3448), SITE(147057))}; call(band7_99577, undefined, t235890, uint32_t(7)); });
double s0_99581 = (std::ceil((num(element(m3_99579, 0.0)) / 5.0)) * 5.0);
{ Value s2_99585 = (less(Value(s0_99581), ({ const Value t235892 = m3_99579; ({ const Value t235893[] = {Value((-1.0))}; invoke(t235892, NM(81), SITE(147058), t235893, uint32_t(1)); }); }), 0) ? Value(s0_99581) : element(m3_99579, 0.0));
for (; ({ Value t235896 = s2_99585; less(t235896, ({ const Value t235894 = m3_99579; ({ const Value t235895[] = {Value((-1.0))}; invoke(t235894, NM(81), SITE(147059), t235895, uint32_t(1)); }); }), 0); }); (void)(s2_99585 = add(s2_99585, Value(5.0)))) {
(void)({ const Value t235897 = get(k_99572, NM(1254), SITE(147060)); ({ const Value t235898[] = {get(k_99572, NM(207), SITE(147061)), ({ const Value t235899 = k_99572; ({ const Value t235900[] = {s2_99585}; invoke(t235899, NM(514), SITE(147062), t235900, uint32_t(1)); }); }), Value(function(w16700, "", 3, {k_99572}, 2)), ({ const Value t235901[] = {({ const Value t235902 = k_99572; ({ const Value t235903[] = {s2_99585}; invoke(t235902, NM(514), SITE(147063), t235903, uint32_t(1)); }); })}; call(o_99580, undefined, t235901, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3448), SITE(147064))}; invoke(t235897, NM(766), SITE(147065), t235898, uint32_t(10)); }); });
} }
return undefined;
}
// left 136960
bool f16717(Value t0_99721, Value budget_99720) { 
return less(Value((num(({ const Value t236074 = global(NM(218), SITE(147203)); invoke(t236074, NM(219), SITE(147204), nullptr, uint32_t(0)); })) - num(t0_99721))), budget_99720, 0);
}
// function 137916
Value w16804(const Call& c) { (void)c;     Value a2_100137 = c[0]; Value b_100138 = c[1]; 
return Value((num(a2_100137) - num(b_100138)));
}
// fly 139359
Value w16875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100329 = c[0]; 
Value g_100330 = get(self, NM(3463), SITE(148066)); double X_100331 = ({ Value t237168 = ({ Value t237166 = get(self, NM(166), SITE(148067)); add(t237166, get(self, NM(482), SITE(148068))); }); (num(t237168) - (num(({ const Value t237167 = get(c2_100329, NM(116), SITE(148069)); truthy(t237167) ? t237167 : Value(0.0); })) * 0.3)); }); Value h4_100332 = get(c2_100329, NM(203), SITE(148070)); Value k_100333 = get(self, NM(83), SITE(148071)); Value v_100334 = get(c2_100329, NM(296), SITE(148072)); double many4_100335 = Jmin(1.0, num(h4_100332)); bool boxy_100336 = (equal(k_100333, TX(772)) || equal(k_100333, TX(769)));
if ((less(get(c2_100329, NM(1992), SITE(148073)), Value(35.0), 1) && (((equal(k_100333, TX(2744)) || boxy_100336) || equal(k_100333, TX(13906))) || equal(k_100333, TX(13907))))) {
{ double n3_100337 = 0.0;
for (; (n3_100337 < ((16.0 * many4_100335) + 4.0)); (n3_100337 = (n3_100337 + 1.0))) {
(void)({ const Value t237170 = self; ({ const Value t237171[] = {get(G.BIT_4582, NM(228), SITE(148074)), Value(((X_100331 - 1.2) + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t237173 = get(g_100330, NM(227), SITE(148075)); (num(t237173) * num(({ const Value t237172[] = {Value(0.65), Value(0.95)}; call(G.between4_4576, undefined, t237172, uint32_t(2)); }))); })), Value((num(({ const Value t237174[] = {Value((-0.06)), Value(0.34)}; call(G.between4_4576, undefined, t237174, uint32_t(2)); })) * num(v_100334))), ({ const Value t237175[] = {Value(0.5), Value(4.5)}; call(G.between4_4576, undefined, t237175, uint32_t(2)); }), ({ const Value t237176[] = {Value(0.025), Value(0.06)}; call(G.between4_4576, undefined, t237176, uint32_t(2)); }), Value(0.02)}; invoke(t237170, NM(3464), SITE(148076), t237171, uint32_t(7)); }); });
} }
}
if (less(get(c2_100329, NM(1992), SITE(148077)), Value(12.0), 1)) {
{ double n3_100338 = 0.0;
for (; (n3_100338 < ((9.0 * many4_100335) + 1.0)); (n3_100338 = (n3_100338 + 1.0))) {
(void)({ const Value t237178 = self; ({ const Value t237179[] = {get(G.BIT_4582, NM(3461), SITE(148078)), Value(((X_100331 - 0.1) - (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t237180[] = {Value(0.2), Value(0.8)}; call(G.between4_4576, undefined, t237180, uint32_t(2)); }), Value((num(({ const Value t237181[] = {Value((-0.13)), Value(0.22)}; call(G.between4_4576, undefined, t237181, uint32_t(2)); })) * num(v_100334))), ({ const Value t237182[] = {Value(1.0), Value((3.0 + (4.0 * many4_100335)))}; call(G.between4_4576, undefined, t237182, uint32_t(2)); }), ({ const Value t237183[] = {Value(0.06), Value(0.26)}; call(G.between4_4576, undefined, t237183, uint32_t(2)); }), ({ const Value t237184[] = {Value(0.03), Value(0.1)}; call(G.between4_4576, undefined, t237184, uint32_t(2)); })}; invoke(t237178, NM(3464), SITE(148079), t237179, uint32_t(7)); }); });
} }
}
{ double n3_100339 = 0.0;
for (; (n3_100339 < (5.0 * many4_100335)); (n3_100339 = (n3_100339 + 1.0))) {
(void)({ const Value t237186 = self; ({ const Value t237187[] = {get(G.BIT_4582, NM(3465), SITE(148080)), Value((X_100331 - 0.2)), ({ const Value t237188[] = {Value(0.2), Value(0.6)}; call(G.between4_4576, undefined, t237188, uint32_t(2)); }), Value((num(({ const Value t237189[] = {Value((-0.4)), Value(0.1)}; call(G.between4_4576, undefined, t237189, uint32_t(2)); })) * num(v_100334))), ({ const Value t237190[] = {Value(0.5), Value(5.0)}; call(G.between4_4576, undefined, t237190, uint32_t(2)); }), ({ const Value t237191[] = {Value(0.02), Value(0.05)}; call(G.between4_4576, undefined, t237191, uint32_t(2)); }), Value(0.03)}; invoke(t237186, NM(3464), SITE(148081), t237187, uint32_t(7)); }); });
} }
if ((less(h4_100332, Value(0.3), 1) && (equal(k_100333, TX(2744)) || boxy_100336))) {
(void)({ const Value t237192 = self; ({ const Value t237193[] = {get(G.BIT_4582, NM(3466), SITE(148082)), Value((X_100331 - 0.1)), Value(0.45), Value((((-0.07) * num(v_100334)) - 0.5)), Value((2.2 + (2.0 * many4_100335))), Value((equal(k_100333, TX(769)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t237192, NM(3464), SITE(148083), t237193, uint32_t(8)); }); });
}
if ((equal(k_100333, TX(13908)) && less(get(c2_100329, NM(1992), SITE(148084)), Value(20.0), 1))) {
{
(void)({ const Value t237194 = self; ({ const Value t237195[] = {get(G.BIT_4582, NM(599), SITE(148085)), Value((X_100331 - 0.1)), Value(0.3), Value(((-0.1) * num(v_100334))), Value((3.0 + (2.0 * many4_100335))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t237194, NM(3464), SITE(148086), t237195, uint32_t(8)); }); });
(void)({ const Value t237196 = self; ({ const Value t237197[] = {get(G.BIT_4582, NM(390), SITE(148087)), Value((X_100331 - 0.1)), Value(0.2), Value(((-0.16) * num(v_100334))), Value((4.0 + (2.0 * many4_100335))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t237196, NM(3464), SITE(148088), t237197, uint32_t(8)); }); });
}
}
if (equal(k_100333, TX(529))) {
{ double n3_100340 = 0.0;
for (; (n3_100340 < 3.0); (n3_100340 = (n3_100340 + 1.0))) {
(void)({ const Value t237199 = self; ({ const Value t237200[] = {get(G.BIT_4582, NM(1537), SITE(148089)), Value((X_100331 - 0.1)), Value((1.9 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t237201[] = {Value(3.0), Value(9.0)}; call(G.between4_4576, undefined, t237201, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t237199, NM(3464), SITE(148090), t237200, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_100329, NM(2178), SITE(148091)), Value(2.0)) && equal(k_100333, TX(2744))) && less(call(G.rnd2_4574, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t237202 = 1.0; set(self, NM(441), Value(t237202), SITE(148092)); t237202; });
(void)({ const Value t237203 = self; ({ const Value t237204[] = {get(G.BIT_4582, NM(150), SITE(148093)), ({ Value t237205 = get(self, NM(321), SITE(148094)); add(t237205, get(g_100330, NM(149), SITE(148095))); }), add(get(g_100330, NM(3467), SITE(148096)), Value(0.1)), Value((-num(({ const Value t237206[] = {Value(3.0), Value(6.5)}; call(G.between4_4576, undefined, t237206, uint32_t(2)); })))), ({ const Value t237207[] = {Value(1.5), Value(3.2)}; call(G.between4_4576, undefined, t237207, uint32_t(2)); }), get(g_100330, NM(3467), SITE(148097)), get(g_100330, NM(3467), SITE(148098)), Value(1.0)}; invoke(t237203, NM(3464), SITE(148099), t237204, uint32_t(8)); }); });
}
}
if ((less(h4_100332, Value(0.75), 1) && !truthy(get(c2_100329, NM(211), SITE(148100))))) {
{ double n3_100341 = 0.0;
for (; (n3_100341 < 3.0); (n3_100341 = (n3_100341 + 1.0))) {
(void)({ const Value t237209 = self; ({ const Value t237210[] = {get(G.BIT_4582, NM(990), SITE(148101)), Value(((X_100331 + 0.6) + (n3_100341 * 0.5))), Value(1.1), Value((num(({ const Value t237211[] = {Value(0.05), Value(0.22)}; call(G.between4_4576, undefined, t237211, uint32_t(2)); })) * num(v_100334))), ({ const Value t237212[] = {Value(2.5), Value(6.0)}; call(G.between4_4576, undefined, t237212, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t237209, NM(3464), SITE(148102), t237210, uint32_t(8)); }); });
} }
}
{ double n3_100342 = 0.0;
for (; (n3_100342 < ((12.0 * many4_100335) + 3.0)); (n3_100342 = (n3_100342 + 1.0))) {
(void)({ const Value t237214 = self; ({ const Value t237215[] = {Value(5.0), Value((X_100331 - num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4574, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t237216[] = {Value(1.2), Value(2.6)}; call(G.between4_4576, undefined, t237216, uint32_t(2)); }), Value(1.1)}; invoke(t237214, NM(1028), SITE(148103), t237215, uint32_t(7)); }); });
} }
{ double n3_100343 = 0.0;
for (; (n3_100343 < (16.0 * many4_100335)); (n3_100343 = (n3_100343 + 1.0))) {
(void)({ const Value t237218 = self; ({ const Value t237219[] = {Value((X_100331 - 0.1)), ({ const Value t237220[] = {Value(0.15), Value(0.7)}; call(G.between4_4576, undefined, t237220, uint32_t(2)); }), Value(((-num(({ const Value t237221[] = {Value(0.05), Value(0.35)}; call(G.between4_4576, undefined, t237221, uint32_t(2)); }))) * num(v_100334))), ({ const Value t237222[] = {Value(0.0), Value(5.0)}; call(G.between4_4576, undefined, t237222, uint32_t(2)); }), ({ const Value t237223[] = {Value(0.2), Value(0.6)}; call(G.between4_4576, undefined, t237223, uint32_t(2)); })}; invoke(t237218, NM(3468), SITE(148104), t237219, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(441), SITE(148105)), Value(0.0), 1));
}
// nevada 140829
Value w16911(const Call& c) { (void)c;     Value K2_100455 = c[0]; Value n3_100456 = c[1]; Value z_100457 = c[2]; 
return f2966(K2_100455, z_100457);
}
// function 141024
Value w16923(const Call& c) { Globals& G = *now_; (void)c;     Value d_100477 = c[0]; Value j_100478 = c[1]; 
return (truthy(({ const Value t237535 = G.NEARD_4705; ({ const Value t237536[] = {d_100477}; invoke(t237535, NM(443), SITE(148390), t237536, uint32_t(1)); }); })) ? null : ({ const Value t237534 = Value(function(w16924, "", 0, {j_100478, d_100477}, 2)); call(t237534, undefined, nullptr, uint32_t(0)); }));
}
// dip 141538
Value w16988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100807 = c[0]; Value side8_100808 = c[1]; Value j_100809 = c[2]; Value X_100810 = c[3]; Value z_100811 = c[4]; Value d_100812 = c[5]; 
Value l_100813 = get(self, NM(104), SITE(149019));
if (!truthy(q2_100807)) {
return f16989(l_100813, X_100810, z_100811, side8_100808, d_100812);
}
double n3_100815 = (less(side8_100808, Value(0.0), 0) ? 0.0 : 1.0);
return ({ const Value t238319 = element(get(q2_100807, NM(296), SITE(149020)), n3_100815); const Value t238320 = j_100809; Value t238318 = element(t238319, t238320); if (!truthy(t238318)) { t238318 = f16989(l_100813, X_100810, z_100811, side8_100808, d_100812); put(t238319, t238320, t238318); } t238318; });
}
// function 141669
Value w17002(const Call& c) { (void)c;   const double d2_100946 = num(c.fn->held_()[0]);  Value v_100950 = c[0]; 
return Value((num(v_100950) * d2_100946));
}
// function 141795
Value w17024(const Call& c) { (void)c;     Value i_101104 = c[0]; 
return Value((equal(get(i_101104, NM(83), SITE(149750)), TX(54)) || (equal(get(i_101104, NM(83), SITE(149751)), TX(55)) && ({ Value t239203 = get(i_101104, NM(516), SITE(149752)); !equal(t239203, ({ 0.0; undefined; })); }))));
}
// flat 141908
Value w17047(const Call& c) { Globals& G = *now_; (void)c;   const Value side8_101130 = c.fn->held_()[0];  Value e_101201 = c[0]; 
return listed({({ const Value t239374[] = {get(e_101201, NM(103), SITE(149929))}; call(G.toFro3_4730, undefined, t239374, uint32_t(1)); }), Value((num(side8_101130) * num(({ const Value t239375 = get(e_101201, NM(563), SITE(149930)); !t239375.none() ? t239375 : get(e_101201, NM(522), SITE(149931)); }))))});
}
// function 142095
Value w17082(const Call& c) { (void)c;   const Value X2_101338 = c.fn->held_()[0]; const Value r4_101339 = c.fn->held_()[1];  Value q2_101342 = c[0]; 
return Value((less(X2_101338, Value((num(get(q2_101342, NM(103), SITE(149995))) - num(r4_101339))), 1) && less(X2_101338, add(get(q2_101342, NM(101), SITE(149996)), r4_101339), 0)));
}
// field 142158
Value w17098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101385 = c[0]; 
double S03_101386 = (num(k_101385) * G.WOOD7_4694); Value o_101387 = ({ const Value t239480 = get(self, NM(174), SITE(150071)); ({ const Value t239481[] = {Value(S03_101386), Value(object())}; invoke(t239480, NM(81), SITE(150072), t239481, uint32_t(2)); }); });
return made(SHAPE(2323), {Value(S03_101386), Value(G.WOOD7_4694), get(o_101387, NM(7), SITE(150073)), get(o_101387, NM(8), SITE(150074)), get(o_101387, NM(522), SITE(150075)), Value(array()), get(self, NM(559), SITE(150076)), ({ const Value t239482 = get(self, NM(4), SITE(150077)); ({ const Value t239483[] = {Value((S03_101386 - 700.0)), Value(((S03_101386 + G.WOOD7_4694) + 700.0))}; invoke(t239482, NM(100), SITE(150078), t239483, uint32_t(2)); }); })});
}
// e 142510
Value f17164(Value p_101733, Value side8_101645) { 
return (less(side8_101645, Value(0.0), 0) ? get(p_101733, NM(768), SITE(150603)) : get(p_101733, NM(770), SITE(150604)));
}
// X 142733
double f17197(Value q2_102008, Value ch2_101971) { 
return ({ Value t240714 = ({ Value t240713 = get(ch2_101971, NM(461), SITE(151086)); add(t240713, get(ch2_101971, NM(101), SITE(151087))); }); (num(t240714) - num(get(q2_102008, NM(103), SITE(151088)))); });
}
// quad2 143212
Value f17258(Value L5_102405, Value a2_102406, Value b_102407, Value y02_102408, Value y12_102409, double ua_102410, double ub_102411, Value c2_102380) { 
double va_102412 = ({ double t241596 = (num(get(c2_102380, NM(369), SITE(152187))) - num(y02_102408)); (t241596 / ({ Value t241595 = get(c2_102380, NM(369), SITE(152188)); (num(t241595) - num(get(c2_102380, NM(368), SITE(152189)))); })); }); double vb_102413 = ({ double t241598 = (num(get(c2_102380, NM(369), SITE(152190))) - num(y12_102409)); (t241598 / ({ Value t241597 = get(c2_102380, NM(369), SITE(152191)); (num(t241597) - num(get(c2_102380, NM(368), SITE(152192)))); })); });
(void)({ const Value t241599 = L5_102405; ({ const Value t241600[] = {element(a2_102406, 0.0), add(element(a2_102406, 2.0), y02_102408), element(a2_102406, 1.0), Value(ua_102410), Value(va_102412), element(b_102407, 0.0), add(element(b_102407, 2.0), y02_102408), element(b_102407, 1.0), Value(ub_102411), Value(va_102412), element(b_102407, 0.0), add(element(b_102407, 2.0), y12_102409), element(b_102407, 1.0), Value(ub_102411), Value(vb_102413), element(a2_102406, 0.0), add(element(a2_102406, 2.0), y02_102408), element(a2_102406, 1.0), Value(ua_102410), Value(va_102412), element(b_102407, 0.0), add(element(b_102407, 2.0), y12_102409), element(b_102407, 1.0), Value(ub_102411), Value(vb_102413), element(a2_102406, 0.0), add(element(a2_102406, 2.0), y12_102409), element(a2_102406, 1.0), Value(ua_102410), Value(vb_102413)}; invoke(t241599, NM(2), SITE(152193), t241600, uint32_t(30)); }); });
return undefined;
}
// size 143615
Value w17297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102681 = c[0]; Value h4_102682 = c[1]; Value f3_102683 = c[2]; Value dpr2_102684 = c[3]; 
Value f1_102685 = ({ const Value t242189 = get(self, NM(456), SITE(152821)); truthy(t242189) ? t242189 : Value((less(w_102681, h4_102682, 1) ? (num(h4_102682) * 0.86) : (num(w_102681) * 0.76))); }); double wide4_102686 = Jmin(num(f3_102683), (num(f1_102685) * 0.85)); double up6_102687 = (((G.TOP9_4733 * num(h4_102682)) / wide4_102686) + 0.27); double half6_102688 = ({ double t242190 = std::atan(((num(w_102681) / 2.0) / wide4_102686)); (t242190 + G.EDGE5_4738); }); double B14_102689 = ((2.0 * half6_102688) * num(f1_102685)); double A3_102690 = ((up6_102687 + G.DOWN_4732) * num(f1_102685)); double q2_102691 = Jmin(Jmin(Jmin(num(dpr2_102684), 2.0), (2048.0 / B14_102689)), std::sqrt((2700000.0 / (A3_102690 * B14_102689)))); double W9_102692 = Jround((B14_102689 * q2_102691)); double H7_102693 = Jround((A3_102690 * q2_102691)); double F6_102694 = (num(f1_102685) * q2_102691);
if (truthy(({ const Value t242196 = ({ const Value t242195 = ({ const Value t242192 = ({ const Value t242191 = get(self, NM(1008), SITE(152822)); !truthy(t242191) ? t242191 : Value((std::fabs((num(get(self, NM(1008), SITE(152823))) - W9_102692)) < (W9_102692 * 0.1))); }); !truthy(t242192) ? t242192 : Value((std::fabs((num(get(self, NM(514), SITE(152824))) - F6_102694)) < (F6_102694 * 0.2))); }); !truthy(t242195) ? t242195 : Value((({ double t242194 = ({ Value t242193 = get(self, NM(552), SITE(152825)); (num(t242193) / num(get(self, NM(514), SITE(152826)))); }); (t242194 - G.DOWN_4732); }) > (up6_102687 - 0.1))); }); !truthy(t242196) ? t242196 : Value(less(get(self, NM(552), SITE(152827)), Value((H7_102693 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t242197 = W9_102692; set(self, NM(1008), Value(t242197), SITE(152828)); t242197; });
(void)({ const double t242198 = H7_102693; set(self, NM(552), Value(t242198), SITE(152829)); t242198; });
(void)({ const double t242199 = F6_102694; set(self, NM(514), Value(t242199), SITE(152830)); t242199; });
(void)({ const bool t242200 = true; set(self, NM(3540), Value(t242200), SITE(152831)); t242200; });
return undefined;
}
// changed 146213
Value w17488(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103417 = c[0]; Value r4_103418 = c[1]; 
Value l_103419 = element(G.LEVELS3_4806, level2_103417);
return ({ const Value t244029 = ({ const Value t244027 = G.RULES_4803; ({ const Value t244028[] = {Value(function(w17489, "", 1, {}, 2))}; invoke(t244027, NM(16), SITE(154463), t244028, uint32_t(1)); }); }); ({ const Value t244030[] = {Value(function(w17490, "", 1, {l_103419, r4_103418}, 2))}; invoke(t244029, NM(70), SITE(154464), t244030, uint32_t(1)); }); });
}
// function 146431
Value w17526(const Call& c) { (void)c;   const Value k_103560 = c.fn->held_()[0];  Value v_103561 = c[0]; 
return Value(Jmin(255.0, (num(v_103561) * num(k_103560))));
}
// function 146622
Value w17554(const Call& c) { (void)c;     Value e_103725 = c[0]; 
return Value(equal(({ Value t244623; t244623 = ({ const Value t244625 = ({ const Value t244624 = e_103725; if (t244624.none()) goto L244622; get(t244624, NM(302), SITE(154972)); }); if (t244625.none()) goto L244622; get(t244625, NM(83), SITE(154973)); }); L244622: t244623; }), TX(13615)));
}
// H7 148084
Value f17633(Value X_104318, Value w_104309) { 
return ({ const Value t246406 = w_104309; ({ const Value t246407[] = {X_104318}; invoke(t246406, NM(42), SITE(156462), t246407, uint32_t(1)); }); });
}
Value w17633(const Call& c) { (void)c; const Value w_104309 = c.fn->held_()[0]; return Value(f17633(c[0], w_104309)); }
// function 148119
Value w17636(const Call& c) { (void)c;   const Value st6_104330 = c.fn->held_()[0]; const Value o_104321 = c.fn->held_()[1]; const Value t_104310 = c.fn->held_()[2]; const Value aside7_104327 = c.fn->held_()[3]; const Value own__104329 = c.fn->held_()[4]; const bool past_104323 = truthy(c.fn->held_()[5]); const Value tail4_104312 = c.fn->held_()[6]; const Value l_104311 = c.fn->held_()[7]; const Value s2_104307 = c.fn->held_()[8]; const Value bad_104328 = c.fn->held_()[9];  Value p_104332 = c[0]; Value n3_104333 = c[1]; 
Value q2_104334 = ({ const Value t246419 = element(st6_104330, n3_104333); truthy(t246419) ? t246419 : element(st6_104330, 0.0); }); Value X_104335 = ({ Value t246421 = get(q2_104334, NM(481), SITE(156480)); add(t246421, Value(({ Value t246420 = get(o_104321, NM(370), SITE(156481)); (num(t246420) * num((truthy(get(o_104321, NM(1518), SITE(156483))) ? Value(0.0) : get(p_104332, NM(58), SITE(156482))))); }))); }); Value at19_104336 = ({ const Value t246422 = t_104310; ({ const Value t246423[] = {X_104335, Value(object())}; invoke(t246422, NM(81), SITE(156484), t246423, uint32_t(2)); }); }); Value lat2_104337 = add(aside7_104327, Value((truthy(n3_104333) ? ({ Value t246424 = get(own__104329, NM(394), SITE(156485)); (num(t246424) * num(get(o_104321, NM(370), SITE(156486)))); }) : 0.0)));
(void)({ const Value t246425 = (past_104323 ? tail4_104312 : l_104311); ({ const Value t246426[] = {made(SHAPE(2409), {o_104321, p_104332, n3_104333, Value((num(X_104335) - num(s2_104307))), ({ Value t246427 = get(at19_104336, NM(7), SITE(156487)); add(t246427, Value((std::cos(num(get(at19_104336, NM(60), SITE(156488)))) * num(lat2_104337)))); }), ({ Value t246429 = get(q2_104334, NM(140), SITE(156489)); add(t246429, Value(({ double t246428 = (num(X_104335) - num(get(q2_104334, NM(481), SITE(156490)))); (t246428 * std::tan(num(get(q2_104334, NM(60), SITE(156491))))); }))); }), ({ Value t246430 = get(at19_104336, NM(522), SITE(156492)); add(t246430, Value((std::sin(num(get(at19_104336, NM(60), SITE(156493)))) * num(lat2_104337)))); }), ({ Value t246437 = ({ Value t246432 = ({ Value t246431 = get(at19_104336, NM(60), SITE(156494)); add(t246431, Value((less(get(o_104321, NM(370), SITE(156495)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t246432, (truthy(n3_104333) ? get(own__104329, NM(859), SITE(156496)) : get(own__104329, NM(858), SITE(156497)))); }); add(t246437, ({ const Value t246436 = ({ Value t246434; t246434 = ({ const Value t246435 = bad_104328; if (t246435.none()) goto L246433; get(t246435, NM(858), SITE(156498)); }); L246433: t246434; }); truthy(t246436) ? t246436 : Value(0.0); })); }), ({ Value t246444 = ({ double t246439 = ({ Value t246438 = get(q2_104334, NM(60), SITE(156499)); (num(t246438) * num(get(o_104321, NM(370), SITE(156500)))); }); add(Value(t246439), (truthy(n3_104333) ? Value(0.0) : get(own__104329, NM(860), SITE(156501)))); }); add(t246444, ({ const Value t246443 = ({ Value t246441; t246441 = ({ const Value t246442 = bad_104328; if (t246442.none()) goto L246440; get(t246442, NM(380), SITE(156502)); }); L246440: t246441; }); truthy(t246443) ? t246443 : Value(0.0); })); }), ({ double t246450 = ({ Value t246445 = get(own__104329, NM(374), SITE(156503)); (num(t246445) * (truthy(n3_104333) ? 0.6 : 1.0)); }); add(Value(t246450), ({ const Value t246449 = ({ Value t246447; t246447 = ({ const Value t246448 = bad_104328; if (t246448.none()) goto L246446; get(t246448, NM(374), SITE(156504)); }); L246446: t246447; }); truthy(t246449) ? t246449 : Value(0.0); })); })})}; invoke(t246425, NM(2), SITE(156505), t246426, uint32_t(1)); }); });
if (truthy(bad_104328)) {
{
Value e_104338 = ({ const Value t246451 = (past_104323 ? tail4_104312 : l_104311); ({ const Value t246452[] = {Value((-1.0))}; invoke(t246451, NM(81), SITE(156506), t246452, uint32_t(1)); }); });
(void)({ const Value t246453 = e_104338; const Value t246455 = get(t246453, NM(8), SITE(156507)); const Value t246456 = add(t246455, get(bad_104328, NM(145), SITE(156508))); set(t246453, NM(8), t246456, SITE(156509)); t246456; });
(void)({ const Value t246459 = ({ const Value t246457 = get(o_104321, NM(1572), SITE(156510)); ({ const Value t246458[] = {p_104332}; invoke(t246457, NM(3628), SITE(156511), t246458, uint32_t(1)); }); }); set(e_104338, NM(2060), t246459, SITE(156512)); t246459; });
}
}
return undefined;
}
// snowy 148990
Value w17707(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_104721 = c[0]; Value L5_104722 = c[1]; Value here3_104723 = c[2]; 
Value W9_104724 = (equal(get(get(get(self, NM(4), SITE(157211)), NM(104), SITE(157212)), NM(80), SITE(157213)), TX(191)) ? Value(0.0) : ({ const Value t247244 = get(K2_104721, NM(559), SITE(157210)); truthy(t247244) ? t247244 : Value(0.0); }));
if (less(W9_104724, Value(0.01), 0)) {
return listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
Value S44_104725 = ({ const Value t247245 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t247246[] = {Value(function(w17708, "", 2, {here3_104723}, 2))}; invoke(t247245, NM(16), SITE(157214), t247246, uint32_t(1)); }); }); Value a2_104726 = ({ const Value t247247 = K2_104721; ({ const Value t247248[] = {get(L5_104722, NM(104), SITE(157215)), S44_104725, Value(({ double t247250 = (0.22 + (0.16 * num(({ const Value t247249 = get(L5_104722, NM(548), SITE(157216)); truthy(t247249) ? t247249 : Value(0.0); })))); (t247250 + (0.62 * num(get(L5_104722, NM(502), SITE(157217))))); }))}; invoke(t247247, NM(480), SITE(157218), t247248, uint32_t(3)); }); }); Value b_104727 = ({ const Value t247251 = K2_104721; ({ const Value t247252[] = {get(L5_104722, NM(13), SITE(157219)), get(L5_104722, NM(506), SITE(157220)), Value(0.6)}; invoke(t247251, NM(480), SITE(157221), t247252, uint32_t(3)); }); });
return ({ Arr* t247253 = array(2); spread(t247253, ({ const Value t247256 = ({ const Value t247254 = K2_104721; ({ const Value t247255[] = {a2_104726, b_104727, Value((0.34 * (1.0 - num(get(L5_104722, NM(502), SITE(157222))))))}; invoke(t247254, NM(480), SITE(157223), t247255, uint32_t(3)); }); }); ({ const Value t247257[] = {Value(function(w17709, "", 1, {}, 2))}; invoke(t247256, NM(16), SITE(157224), t247257, uint32_t(1)); }); })); t247253->push(Value(Jmin(1.0, num(W9_104724)))); Value{t247253}; });
}
// gleam 149750
Value w17787(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105190 = c[0]; Value y_105191 = c[1]; Value c2_105192 = c[2]; Value a2_105193 = c[3]; 
Value e_105194 = get(self, NM(287), SITE(158696)); double E2_105195 = ({ Value t248844 = element(e_105194, 1.0); (num(t248844) - num(element(y_105191, 1.0))); }); double H7_105196 = ({ Value t248845 = element(p_105190, 1.0); (num(t248845) - num(element(y_105191, 1.0))); });
if (((E2_105195 < 0.2) || (H7_105196 < 0.2))) {
return undefined;
}
double u_105197 = (E2_105195 / (E2_105195 + H7_105196)); double x_105198 = (({ Value t248846 = element(p_105190, 0.0); (num(t248846) - num(element(e_105194, 0.0))); }) * u_105197); double z_105199 = (({ Value t248847 = element(p_105190, 2.0); (num(t248847) - num(element(e_105194, 2.0))); }) * u_105197); double d_105200 = Jhypot(x_105198, z_105199);
if (((d_105200 < 1.0) || (d_105200 > 60.0))) {
return undefined;
}
double r4_105201 = (0.55 + (d_105200 * 0.02)); double k_105202 = (1.0 / ({ const double t248848 = d_105200; truthy(t248848) ? t248848 : 1.0; })); double S44_105203 = (0.5 + (d_105200 * 0.075)); Value q2_105204 = listed({add(element(e_105194, 0.0), Value(x_105198)), add(element(y_105191, 1.0), Value(0.02)), add(element(e_105194, 2.0), Value(z_105199))});
for (Walk t248849(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t248849.next();) { const Value t248850 = listOf(t248849.now()); Value t_105205 = element(t248850, 0.0); Value g_105206 = element(t248850, 1.0);
(void)({ const Value t248851 = self; ({ const Value t248852[] = {listed({({ Value t248853 = element(q2_105204, 0.0); add(t248853, Value((((x_105198 * k_105202) * num(t_105205)) * S44_105203))); }), element(q2_105204, 1.0), ({ Value t248854 = element(q2_105204, 2.0); add(t248854, Value((((z_105199 * k_105202) * num(t_105205)) * S44_105203))); })}), Value((r4_105201 * 1.25)), c2_105192, Value(({ double t248856 = ((num(a2_105193) * 0.2) * num(g_105206)); (t248856 * (1.0 - num(({ const Value t248855[] = {Value(d_105200), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t248855, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t248851, NM(1054), SITE(158697), t248852, uint32_t(5)); }); });
}
return undefined;
}
// blank2 150073
Value w17818(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105477 = c[0]; 
Value c2_105478 = ({ const Value t249409 = el2_105477; ({ const Value t249410[] = {TX(20), G.LIVE4_4975}; invoke(t249409, NM(43), SITE(159107), t249410, uint32_t(2)); }); });
(void)({ const Value t249411 = c2_105478; invoke(t249411, NM(35), SITE(159108), nullptr, uint32_t(0)); });
(void)({ const Value t249412 = c2_105478; ({ const Value t249413[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t249412, NM(118), SITE(159109), t249413, uint32_t(6)); }); });
(void)({ const Value t249414 = c2_105478; ({ const Value t249415[] = {Value(0.0), Value(0.0), get(el2_105477, NM(29), SITE(159110)), get(el2_105477, NM(42), SITE(159111))}; invoke(t249414, NM(1928), SITE(159112), t249415, uint32_t(4)); }); });
return c2_105478;
}
// place 152436
Value w18004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106464 = c[0]; Value y_106465 = c[1]; 
Value g_106466 = get(self, NM(3463), SITE(161034)); double a2_106467 = ({ Value t251715 = get(g_106466, NM(244), SITE(161035)); (num(t251715) * (1.0 - num(get(self, NM(381), SITE(161036))))); });
if (!truthy(a2_106467)) {
{
(void)({ const Value t251716 = x_106464; set(self, NM(185), t251716, SITE(161037)); t251716; });
(void)({ const Value t251717 = y_106465; set(self, NM(876), t251717, SITE(161038)); t251717; });
return undefined;
}
}
double C1_106468 = std::cos(a2_106467); double S110_106469 = std::sin(a2_106467);
(void)({ const double t251719 = ({ double t251718 = (num(x_106464) * C1_106468); (t251718 - ((num(y_106465) - num(get(g_106466, NM(61), SITE(161039)))) * S110_106469)); }); set(self, NM(185), Value(t251719), SITE(161040)); t251719; });
(void)({ const Value t251722 = ({ Value t251721 = ({ Value t251720 = get(g_106466, NM(61), SITE(161041)); add(t251720, Value(((num(y_106465) - num(get(g_106466, NM(61), SITE(161042)))) * C1_106468))); }); add(t251721, Value((num(x_106464) * S110_106469))); }); set(self, NM(876), t251722, SITE(161043)); t251722; });
return undefined;
}
// follow 154171
Value w18114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_107321 = c[0]; Value along4_107322 = c[1]; Value dt_107323 = c[2]; 
Value c2_107324 = get(f3_107321, NM(2210), SITE(163437)); Value p_107325 = get(self, NM(124), SITE(163438)); Value C7_107326 = get(self, NM(186), SITE(163439)); Value ps_107327 = get(f3_107321, NM(2040), SITE(163440)); bool bike3_107328 = equal(get(C7_107326, NM(83), SITE(163441)), TX(775));
(void)({ const Value t254557 = f3_107321; set(self, NM(744), t254557, SITE(163442)); t254557; });
(void)({ const Value t254559 = ({ const Value t254558 = get(f3_107321, NM(1326), SITE(163443)); truthy(t254558) ? t254558 : Value(0.0); }); set(self, NM(1326), t254559, SITE(163444)); t254559; });
(void)({ const Value t254560 = global(NM(50), SITE(163445)); ({ const Value t254561[] = {p_107325, G.REST4_5108}; invoke(t254560, NM(55), SITE(163446), t254561, uint32_t(2)); }); });
if (truthy(c2_107324)) {
{
if (!equal(get(self, NM(83), SITE(163447)), TX(2788))) {
{
(void)({ const Value t254562 = TX(2788); set(self, NM(83), t254562, SITE(163448)); t254562; });
(void)({ const Value t254563 = get(c2_107324, NM(516), SITE(163449)); set(self, NM(516), t254563, SITE(163450)); t254563; });
(void)({ const double t254564 = (less(get(f3_107321, NM(441), SITE(163452)), Value(0.0), 1) ? (less(element(get(c2_107324, NM(516), SITE(163451)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t254564), SITE(163453)); t254564; });
}
}
if ((less(get(f3_107321, NM(441), SITE(163454)), Value(0.0), 1) && !truthy(get(self, NM(441), SITE(163455))))) {
(void)({ const double t254565 = (less(element(get(c2_107324, NM(516), SITE(163456)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(441), Value(t254565), SITE(163457)); t254565; });
}
(void)({ const Value t254566 = get(c2_107324, NM(174), SITE(163458)); set(self, NM(174), t254566, SITE(163459)); t254566; });
(void)({ const Value t254567 = get(c2_107324, NM(203), SITE(163460)); set(self, NM(203), t254567, SITE(163461)); t254567; });
(void)({ const Value t254568 = c2_107324; set(self, NM(196), t254568, SITE(163462)); t254568; });
(void)({ const Value t254569 = along4_107322; set(p_107325, NM(615), t254569, SITE(163463)); t254569; });
(void)({ const Value t254571 = ({ const Value t254570 = get(c2_107324, NM(116), SITE(163464)); truthy(t254570) ? t254570 : Value(0.0); }); set(p_107325, NM(1991), t254571, SITE(163465)); t254571; });
(void)({ const Value t254572 = self; ({ const Value t254573[] = {p_107325, get(c2_107324, NM(174), SITE(163466)), get(c2_107324, NM(203), SITE(163467)), Value((-num(get(ps_107327, NM(893), SITE(163468))))), ({ const Value t254574 = get(ps_107327, NM(3754), SITE(163469)); truthy(t254574) ? t254574 : Value(0.0); }), ({ const Value t254575 = get(c2_107324, NM(2953), SITE(163470)); truthy(t254575) ? t254575 : Value(0.0); })}; invoke(t254572, NM(886), SITE(163471), t254573, uint32_t(6)); }); });
(void)({ const bool t254577 = (truthy(({ const bool t254576 = bike3_107328; !t254576 ? Value(t254576) : get(c2_107324, NM(2178), SITE(163476)); })) ? less(get(c2_107324, NM(174), SITE(163472)), Value(1.5), 1) : (less(lengthOf(get(f3_107321, NM(200), SITE(163473)), SITE(163474)), Value(0.0), 1) || less(get(c2_107324, NM(174), SITE(163475)), Value(3.2), 1))); set(self, NM(159), Value(t254577), SITE(163477)); t254577; });
return undefined;
}
}
(void)({ const Value t254578 = null; set(self, NM(196), t254578, SITE(163478)); t254578; });
Value w_107329 = ({ const Value t254579 = get(ps_107327, NM(376), SITE(163479)); truthy(t254579) ? t254579 : Value(0.0); });
if (less(w_107329, Value(0.003), 1)) {
(void)({ const Value t254580 = self; ({ const Value t254581[] = {p_107325, w_107329, get(C7_107326, NM(148), SITE(163480))}; invoke(t254580, NM(245), SITE(163481), t254581, uint32_t(3)); }); });
}
if (truthy(({ const Value t254582 = get(f3_107321, NM(2260), SITE(163482)); !truthy(t254582) ? t254582 : Value(less(get(f3_107321, NM(296), SITE(163483)), Value(2.0), 1)); }))) {
{
Value b_107331 = get(f3_107321, NM(2260), SITE(163484)); double a2_107332 = ({ double t254584 = (0.055 * num(({ const Value t254583[] = {Value((num(get(f3_107321, NM(296), SITE(163485))) / 28.0))}; call(G.clamp21_5100, undefined, t254583, uint32_t(1)); }))); (t254584 * std::exp(((-num(get(b_107331, NM(174), SITE(163486)))) * 1.0))); }); double q2_107333 = (({ Value t254585 = get(b_107331, NM(174), SITE(163487)); (num(t254585) * G.TAU64_5103); }) * 1.05);
(void)({ const double t254586 = (a2_107332 * std::sin(q2_107333)); set(p_107325, NM(858), Value(t254586), SITE(163488)); t254586; });
(void)({ const double t254587 = ((((-1.9) * a2_107332) * std::sin((q2_107333 - 0.9))) - (((1.9 * a2_107332) * std::sin(0.9)) * std::exp(((-num(get(b_107331, NM(174), SITE(163489)))) * 3.0)))); set(p_107325, NM(271), Value(t254587), SITE(163490)); t254587; });
(void)({ const double t254589 = ((num(({ const Value t254588 = get(ps_107327, NM(3755), SITE(163491)); truthy(t254588) ? t254588 : Value(0.0); })) * 0.5) + ((a2_107332 * 0.5) * std::sin((q2_107333 + 0.6)))); set(p_107325, NM(374), Value(t254589), SITE(163492)); t254589; });
(void)({ const Value t254590 = p_107325; const Value t254592 = get(t254590, NM(145), SITE(163493)); const double t254593 = (num(t254592) - (num(({ const Value t254594 = get(ps_107327, NM(3755), SITE(163494)); truthy(t254594) ? t254594 : Value(0.0); })) * 0.5)); set(t254590, NM(145), Value(t254593), SITE(163495)); t254593; });
(void)({ const Value t254595 = TX(11935); set(self, NM(83), t254595, SITE(163496)); t254595; });
(void)({ const Value t254596 = get(b_107331, NM(174), SITE(163497)); set(self, NM(174), t254596, SITE(163498)); t254596; });
}
} else {
{
(void)({ const Value t254597 = (truthy(get(f3_107321, NM(2073), SITE(163500))) ? TX(1566) : (truthy(get(f3_107321, NM(488), SITE(163499))) ? TX(14074) : TX(2))); set(self, NM(83), t254597, SITE(163501)); t254597; });
(void)({ const Value t254598 = (truthy(get(f3_107321, NM(2073), SITE(163507))) ? get(get(f3_107321, NM(2073), SITE(163502)), NM(174), SITE(163503)) : (truthy(get(f3_107321, NM(488), SITE(163506))) ? get(get(f3_107321, NM(488), SITE(163504)), NM(174), SITE(163505)) : Value((-1.0)))); set(self, NM(174), t254598, SITE(163508)); t254598; });
}
}
Value M7_107330 = ({ const Value t254600 = self; Value t254599 = get(t254600, NM(147), SITE(163509)); if (!truthy(t254599)) { t254599 = construct(G.Loose_4593, nullptr, uint32_t(0)); set(t254600, NM(147), t254599, SITE(163510)); } t254599; });
if (truthy(({ const Value t254604 = ({ const Value t254603 = ({ const Value t254602 = ({ const Value t254601 = get(f3_107321, NM(488), SITE(163511)); !truthy(t254601) ? t254601 : Value(equal(get(get(f3_107321, NM(488), SITE(163512)), NM(1230), SITE(163513)), Value(2.0))); }); !truthy(t254602) ? t254602 : Value(!truthy(get(get(f3_107321, NM(488), SITE(163514)), NM(3787), SITE(163515)))); }); !truthy(t254603) ? t254603 : Value(less(get(get(f3_107321, NM(488), SITE(163516)), NM(174), SITE(163517)), Value(3.0), 0)); }); !truthy(t254604) ? t254604 : Value(less(get(f3_107321, NM(296), SITE(163518)), Value(1.5), 1)); }))) {
{ Value i_107334 = ({ const Value t254606 = M7_107330; ({ const Value t254607[] = {Value(0.0), Value((60.0 * num(({ const Value t254608[] = {Value((num(get(f3_107321, NM(296), SITE(163519))) / 20.0))}; call(G.clamp21_5100, undefined, t254608, uint32_t(1)); })))), dt_107323}; invoke(t254606, NM(643), SITE(163520), t254607, uint32_t(3)); }); });
for (; truthy(({ const double t254609 = num(i_107334); i_107334 = Value((t254609 - 1.0)); t254609; })); ) {
(void)({ const Value t254610 = M7_107330; ({ const Value t254611[] = {Value(({ double t254614 = (num(get(f3_107321, NM(321), SITE(163521))) - 0.2); (t254614 - (num(({ const Value t254612[] = {({ Value t254613 = get(M7_107330, NM(3460), SITE(163522)); add(t254613, i_107334); })}; call(G.rand_5106, undefined, t254612, uint32_t(1)); })) * 0.5)); })), Value(0.04), Value(({ Value t254617 = get(f3_107321, NM(296), SITE(163523)); (num(t254617) * (0.55 + (0.4 * num(({ const Value t254615[] = {({ double t254616 = (num(get(M7_107330, NM(3460), SITE(163524))) * 3.0); add(Value(t254616), i_107334); })}; call(G.rand_5106, undefined, t254615, uint32_t(1)); }))))); })), Value((0.6 + (3.4 * num(({ const Value t254618[] = {({ double t254619 = (num(get(M7_107330, NM(3460), SITE(163525))) * 7.0); add(Value(t254619), i_107334); })}; call(G.rand_5106, undefined, t254618, uint32_t(1)); }))))), Value((0.25 + (0.5 * num(({ const Value t254620[] = {({ double t254621 = (num(get(M7_107330, NM(3460), SITE(163526))) * 5.0); add(Value(t254621), i_107334); })}; call(G.rand_5106, undefined, t254620, uint32_t(1)); })))))}; invoke(t254610, NM(3468), SITE(163527), t254611, uint32_t(5)); }); });
} }
}
(void)({ const double t254622 = 0.0; set(M7_107330, NM(505), Value(t254622), SITE(163528)); t254622; });
(void)({ const Value t254623 = get(f3_107321, NM(3463), SITE(163529)); set(M7_107330, NM(3463), t254623, SITE(163530)); t254623; });
(void)({ const Value t254624 = M7_107330; ({ const Value t254625[] = {dt_107323}; invoke(t254624, NM(2744), SITE(163531), t254625, uint32_t(1)); }); });
(void)({ const double t254626 = 0.0; set(self, NM(203), Value(t254626), SITE(163532)); t254626; });
(void)({ const bool t254627 = false; set(self, NM(159), Value(t254627), SITE(163533)); t254627; });
return undefined;
}
// scaleOf 154854
Value w18154(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107767 = c[0]; 
return Value((({ double t255543 = (num(get(box11_107767, NM(4), SITE(164318))) * 1.08); Jmin(t255543, ({ Value t255542 = get(box11_107767, NM(140), SITE(164319)); (num(t255542) * (1.35 - ({ double t255541 = (1.35 - (0.86 * (truthy(({ const Value t255538[] = {box11_107767}; call(G.upright3_4978, undefined, t255538, uint32_t(1)); })) ? 1.0 : G.ZOOM_5118))); (t255541 * num(({ const Value t255539[] = {Value(((({ Value t255540 = get(box11_107767, NM(4), SITE(164320)); (num(t255540) / num(get(box11_107767, NM(140), SITE(164321)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp22_5115, undefined, t255539, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// function 155241
Value w18208(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t256180 = listOf(c[0]); Value r4_107959 = element(t256180, 0.0); Value m3_107960 = element(t256180, 1.0); Value c2_107961 = element(t256180, 2.0); 
(void)({ const Value t256181 = null; set(self, NM(2976), t256181, SITE(165007)); t256181; });
if (!truthy(({ const Value t256182 = r4_107959; invoke(t256182, NM(3866), SITE(165008), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t256184 = get(self, NM(3865), SITE(165009)); ({ const Value t256183 = G.CANNOT_255; set(t256184, NM(2603), t256183, SITE(165010)); t256183; }); });
return undefined;
}
}
(void)({ const Value t256185 = get(m3_107960, NM(457), SITE(165011)); set(self, NM(457), t256185, SITE(165012)); t256185; });
(void)({ const Value t256186 = get(c2_107961, NM(3867), SITE(165013)); set(self, NM(3867), t256186, SITE(165014)); t256186; });
(void)({ const Value t256187 = made(SHAPE(2502), {null, null, Value(false), Value(0.0)}); set(self, NM(329), t256187, SITE(165015)); t256187; });
(void)({ const Value t256189 = ({ const Value t256188[] = {get(self, NM(329), SITE(165016))}; construct(get(r4_107959, NM(3868), SITE(165017)), t256188, uint32_t(1)); }); set(self, NM(1603), t256189, SITE(165018)); t256189; });
return undefined;
}
// X 155390
double f18222(Value m3_108095, double eye5_108053, double k_108052) { 
return ((num(m3_108095) - eye5_108053) * k_108052);
}
Value w18222(const Call& c) { (void)c; const double eye5_108053 = num(c.fn->held_()[0]); const double k_108052 = num(c.fn->held_()[1]); return Value(f18222(c[0], eye5_108053, k_108052)); }
// h 156178
Value w18292(const Call& c) { (void)c;     Value s2_108345 = c[0]; 
return ({ const Value t257577 = Value(toStr(s2_108345)); ({ const Value t257578[] = {regex(TX(14135), "g"), Value(function(w18293, "", 1, {}, 2))}; invoke(t257577, NM(1662), SITE(166387), t257578, uint32_t(2)); }); });
}
// lossOf 156773
Value w18369(const Call& c) { Globals& G = *now_; (void)c;     Value u_108555 = c[0]; 
double q2_108556 = (num(u_108555) * 3.6);
if (less(Value(q2_108556), element(G.KMH_5201, 0.0), 2)) {
return Value(0.0);
}
{ double i_108557 = 1.0;
for (; ({ double t258202 = i_108557; less(Value(t258202), lengthOf(G.KMH_5201, SITE(167038)), 0); }); (i_108557 = (i_108557 + 1.0))) {
if (less(Value(q2_108556), ({ Value t258203 = G.KMH_5201; element(t258203, i_108557); }), 0)) {
return ({ Value t258214 = ({ Value t258204 = G.COST_5202; element(t258204, (i_108557 - 1.0)); }); add(t258214, Value(({ double t258213 = ({ double t258209 = ({ Value t258207 = ({ Value t258205 = G.COST_5202; element(t258205, i_108557); }); (num(t258207) - num(({ Value t258206 = G.COST_5202; element(t258206, (i_108557 - 1.0)); }))); }); (t258209 * (q2_108556 - num(({ Value t258208 = G.KMH_5201; element(t258208, (i_108557 - 1.0)); })))); }); (t258213 / ({ Value t258212 = ({ Value t258210 = G.KMH_5201; element(t258210, i_108557); }); (num(t258212) - num(({ Value t258211 = G.KMH_5201; element(t258211, (i_108557 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST18_5203);
}
// car 157151
Value w18390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108614 = c[0]; Value i_108615 = c[1]; 
return made(SHAPE(2533), {({ const Value t258374 = self; ({ const Value t258375[] = {element(a2_108614, add(i_108615, Value(1.0)))}; invoke(t258374, NM(81), SITE(167191), t258375, uint32_t(1)); }); }), ({ const Value t258376[] = {a2_108614, add(i_108615, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5234, undefined, t258376, uint32_t(5)); }), ({ const Value t258377[] = {a2_108614, add(i_108615, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5234, undefined, t258377, uint32_t(5)); }), ({ const Value t258378[] = {a2_108614, add(i_108615, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5234, undefined, t258378, uint32_t(5)); }), ({ const Value t258379[] = {a2_108614, add(i_108615, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5234, undefined, t258379, uint32_t(5)); }), ({ const Value t258380[] = {a2_108614, add(i_108615, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5234, undefined, t258380, uint32_t(5)); }), ({ const Value t258381[] = {a2_108614, add(i_108615, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5234, undefined, t258381, uint32_t(4)); }), ({ const Value t258382[] = {Value(double(i32(num(element(a2_108614, add(i_108615, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t258382, uint32_t(3)); }), ({ const Value t258383[] = {a2_108614, add(i_108615, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5234, undefined, t258383, uint32_t(5)); }), ({ const Value t258384[] = {a2_108614, add(i_108615, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5234, undefined, t258384, uint32_t(5)); }), ({ const Value t258385[] = {a2_108614, add(i_108615, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5234, undefined, t258385, uint32_t(4)); })});
}
// fitting 157408
Value w18407(const Call& c) { Globals& G = *now_; (void)c;     const Value t258704 = c[0]; needObject(t258704); Value t258705 = get(t258704, NM(2011), SITE(167535)); if (t258705.undef()) t258705 = Value(1400.0); Value kg_108702 = t258705; Value t258706 = get(t258704, NM(736), SITE(167536)); if (t258706.undef()) t258706 = Value(false); Value two11_108703 = t258706; Value t258707 = get(t258704, NM(1146), SITE(167537)); if (t258707.undef()) t258707 = Value((-1.0)); Value car3_108704 = t258707; Value t258708 = get(t258704, NM(85), SITE(167538)); if (t258708.undef()) t258708 = Value(0.0); Value len3_108705 = t258708; 
bool heavy2_108706 = less(kg_108702, Value(3500.0), 1); double L5_108707 = (truthy(len3_108705) ? (num(len3_108705) * (truthy(two11_108703) ? 0.66 : 0.58)) : (truthy(two11_108703) ? 1.45 : 2.6));
return made(SHAPE(2537), {Value(L5_108707), Value(heavy2_108706), Value(std::sqrt((num(kg_108702) / 1400.0))), Value((heavy2_108706 ? 1.25 : (truthy(two11_108703) ? 0.8 : 1.0))), Value((heavy2_108706 ? 9.5 : (truthy(two11_108703) ? 3.6 : 5.4))), Value((truthy(({ const Value t258711 = G.FRONT4_5240; ({ const Value t258712[] = {car3_108704}; invoke(t258711, NM(84), SITE(167540), t258712, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t258709 = G.FOUR_5241; ({ const Value t258710[] = {car3_108704}; invoke(t258709, NM(84), SITE(167539), t258710, uint32_t(1)); }); })) ? 2.0 : 0.0)))});
}
// soon 158166
Value w18463(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108975 = c[0]; Value b_108976 = c[1]; Value gap3_108977 = c[2]; 
Value X_108978 = get(self, NM(1565), SITE(168236));
if (truthy(get(b_108976, NM(143), SITE(168237)))) {
return Value(Jmax(0.0, (num(get(b_108976, NM(296), SITE(168238))) - 4.0)));
}
double u_108979 = ({ Value t259526 = get(b_108976, NM(296), SITE(168239)); Jmin(num(t259526), num(({ const Value t259522 = X_108978; ({ const Value t259523[] = {get(b_108976, NM(142), SITE(168240)), Value(({ double t259525 = ({ Value t259524 = get(b_108976, NM(103), SITE(168241)); (num(t259524) - num(get(X_108978, NM(461), SITE(168242)))); }); (t259525 + (num(get(b_108976, NM(296), SITE(168243))) * 0.7)); }))}; invoke(t259522, NM(267), SITE(168244), t259523, uint32_t(2)); }); }))); });
if (less(gap3_108977, Value(70.0), 1)) {
return Value(u_108979);
}
{ double i_108980 = 0.0;
for (; ({ double t259528 = i_108980; less(Value(t259528), get(H7_108975, NM(126), SITE(168245)), 0); }); (i_108980 = (i_108980 + 1.0))) {
{
Value o_108981 = ({ Value t259529 = get(H7_108975, NM(292), SITE(168246)); element(t259529, i_108980); });
if ((equal(o_108981, self) || equal(o_108981, b_108976))) {
continue;
}
double g_108982 = ({ double t259532 = ({ Value t259530 = get(o_108981, NM(103), SITE(168247)); (num(t259530) - num(get(b_108976, NM(103), SITE(168248)))); }); (t259532 - (num(({ Value t259531 = get(o_108981, NM(85), SITE(168249)); add(t259531, get(b_108976, NM(85), SITE(168250))); })) / 2.0)); });
if (((((g_108982 < (-1.0)) || (g_108982 > 150.0)) || ({ Value t259533 = get(o_108981, NM(296), SITE(168251)); less(t259533, Value(u_108979), 3); })) || ({ double t259536 = std::fabs(({ Value t259534 = get(o_108981, NM(8), SITE(168252)); (num(t259534) - num(get(b_108976, NM(8), SITE(168253)))); })); (t259536 > ((num(({ Value t259535 = get(o_108981, NM(4), SITE(168254)); add(t259535, get(b_108976, NM(4), SITE(168255))); })) / 2.0) + 0.1)); }))) {
continue;
}
(void)(u_108979 = ({ double t259538 = u_108979; Jmin(t259538, num(({ Value t259537 = get(o_108981, NM(296), SITE(168256)); add(t259537, Value(std::sqrt(((2.0 * 6.5) * Jmax(0.0, ((g_108982 - 3.0) - (0.15 * num(get(b_108976, NM(296), SITE(168257)))))))))); }))); }));
}
} }
return Value(u_108979);
}
// function 158597
Value w18501(const Call& c) { (void)c;     Value q2_109214 = c[0]; 
return get(q2_109214, NM(1072), SITE(168788));
}
// count 159282
Value w18565(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(219), SITE(169661)), NM(3952), SITE(169662)))) {
{
(void)({ const bool t260794 = true; set(get(self, NM(219), SITE(169663)), NM(3952), Value(t260794), SITE(169664)); t260794; });
({ const Value t260795 = self; const Value t260797 = get(t260795, NM(563), SITE(169665)); const double t260798 = (num(t260797) + 1.0); set(t260795, NM(563), Value(t260798), SITE(169666)); t260798; });
}
}
return undefined;
}
// decode 159899
Value w18638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109632 = c[0]; 
return ({ const Value t261812 = ({ const Value t261810 = ({ const Value t261808 = self; ({ const Value t261809[] = {id_109632}; invoke(t261808, NM(1329), SITE(170644), t261809, uint32_t(1)); }); }); ({ const Value t261811[] = {Value(function(w18639, "", 1, {self}, 2))}; invoke(t261810, NM(1340), SITE(170645), t261811, uint32_t(1)); }); }); ({ const Value t261813[] = {Value(function(w18641, "", 0, {}, 2))}; invoke(t261812, NM(2830), SITE(170646), t261813, uint32_t(1)); }); });
}
// function 160205
Value w18780(const Call& c) { (void)c;     Value e_109826 = c[0]; 
return Value((({ double t262943 = ({ Value t262940 = ({ const Value t262936 = e_109826; ({ const Value t262937[] = {TX(2056), TX(486), TX(600)}; invoke(t262936, NM(81), SITE(171330), t262937, uint32_t(3)); }); }); (num(t262940) * num(({ const Value t262938 = e_109826; ({ const Value t262939[] = {Value((-1.0)), Value(3.0)}; invoke(t262938, NM(624), SITE(171331), t262939, uint32_t(2)); }); }))); }); (t262943 * num(add(Value(0.35), ({ const Value t262941 = e_109826; ({ const Value t262942[] = {Value(25.0), Value(195.0)}; invoke(t262941, NM(652), SITE(171332), t262942, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160219
Value w18793(const Call& c) { Globals& G = *now_; (void)c;     Value e_109839 = c[0]; 
return Value(({ double t263050 = ({ Value t263046 = get(e_109839, NM(1751), SITE(171372)); (num(t263046) * (1.0 - num(({ const Value t263045[] = {get(e_109839, NM(608), SITE(171373)), Value((-7.0)), Value((-3.0))}; call(G.up3_5351, undefined, t263045, uint32_t(3)); })))); }); (t263050 * num(({ Value t263049 = ({ Value t263048 = ({ double t263047 = (0.4 * num(get(e_109839, NM(502), SITE(171374)))); add(Value(t263047), get(e_109839, NM(426), SITE(171375))); }); add(t263048, get(e_109839, NM(549), SITE(171376))); }); add(t263049, get(e_109839, NM(4081), SITE(171377))); }))); }));
}
// function 160245
Value w18818(const Call& c) { Globals& G = *now_; (void)c;     Value e_109864 = c[0]; 
return Value((({ Value t263285 = ({ const Value t263280 = ({ const Value t263273 = e_109864; ({ const Value t263274[] = {TX(14483), Value(800.0)}; invoke(t263273, NM(2429), SITE(171467), t263274, uint32_t(2)); }); }); truthy(t263280) ? t263280 : Value((0.5 * num(({ const Value t263279 = ({ const Value t263275 = e_109864; ({ const Value t263276[] = {TX(12682), Value(800.0)}; invoke(t263275, NM(2429), SITE(171468), t263276, uint32_t(2)); }); }); truthy(t263279) ? t263279 : ({ const Value t263277 = e_109864; ({ const Value t263278[] = {TX(1471), Value(800.0)}; invoke(t263277, NM(2429), SITE(171469), t263278, uint32_t(2)); }); }); })))); }); (num(t263285) * num(({ Value t263284 = get(e_109864, NM(502), SITE(171470)); add(t263284, (equal(get(e_109864, NM(104), SITE(171473)), TX(531)) ? ({ Value t263283 = get(e_109864, NM(426), SITE(171471)); add(t263283, Value(({ double t263282 = (0.7 * num(get(e_109864, NM(549), SITE(171472)))); (t263282 * num(({ const Value t263281[] = {e_109864, Value(18.0), Value(21.5)}; call(G.hours_5354, undefined, t263281, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 160315
Value w18876(const Call& c) { (void)c;     Value e_109925 = c[0]; 
return Value(1.0);
}
// function 160472
Value w18979(const Call& c) { (void)c;     Value e_110033 = c[0]; 
return Value((({ double t264206 = ({ Value t264203 = ({ const Value t264200 = e_110033; ({ const Value t264201[] = {TX(2056), TX(633)}; invoke(t264200, NM(81), SITE(171958), t264201, uint32_t(2)); }); }); (num(t264203) * num(({ Value t264202 = get(e_110033, NM(549), SITE(171959)); add(t264202, Value((0.4 * num(get(e_110033, NM(426), SITE(171960)))))); }))); }); (t264206 * num(add(Value(0.6), ({ const Value t264204 = e_110033; ({ const Value t264205[] = {Value(330.0), Value(130.0), Value(25.0)}; invoke(t264204, NM(652), SITE(171961), t264205, uint32_t(3)); }); })))); }) * 1.2));
}
// do 160961
Value w19091(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_110308 = c.fn->held_()[0]; const Value x_110319 = c.fn->held_()[1]; const Value z2_110320 = c.fn->held_()[2]; const double L5_110310 = num(c.fn->held_()[3]);   
return ({ const Value t265436 = get(self, NM(171), SITE(172974)); ({ const Value t265437[] = {made(SHAPE(2598), {element(({ const Value t265438 = self; ({ const Value t265439[] = {k_110308}; invoke(t265438, NM(4106), SITE(172975), t265439, uint32_t(1)); }); }), 0.0), TX(629), x_110319, z2_110320, Value(12.0), Value(Jmin(43.0, num(({ const Value t265440 = self; ({ const Value t265441[] = {Value(L5_110310), x_110319, z2_110320, Value(12.0)}; invoke(t265440, NM(4105), SITE(172976), t265441, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t265436, NM(1112), SITE(172977), t265437, uint32_t(1)); }); });
}
// long 161236
Value w19111(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110413 = c[0]; 
return ({ const Value t265809 = ({ Value t265807; t265807 = ({ const Value t265808 = element(get(self, NM(3996), SITE(173344)), k_110413); if (t265808.none()) goto L265806; get(t265808, NM(103), SITE(173345)); }); L265806: t265807; }); truthy(t265809) ? t265809 : Value(1.0); });
}
// load 161251
static Sleeper g19121(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_110429 = c[0]; Value t265845 = c[1]; if (t265845.undef()) t265845 = null; Value index_110430 = t265845; 
(void)(land2_110429 = ({ const Value t265846[] = {land2_110429}; call(G.landOf2_5392, undefined, t265846, uint32_t(1)); }));
if (({ Value t265847 = get(self, NM(104), SITE(173376)); !equal(t265847, land2_110429); })) {
{
(void)({ const Value t265848 = self; ({ const Value t265849[] = {Value(0.4)}; invoke(t265848, NM(4124), SITE(173377), t265849, uint32_t(1)); }); });
for (Walk t265850(({ Arr* t265851 = array(1); spread(t265851, get(self, NM(1482), SITE(173378))); Value{t265851}; })); t265850.next();) { Value v_110431 = t265850.now();
(void)({ const Value t265852 = self; ({ const Value t265853[] = {v_110431, Value(0.4)}; invoke(t265852, NM(1131), SITE(173379), t265853, uint32_t(2)); }); });
}
(void)({ const Value t265854 = Value(array()); set(self, NM(142), t265854, SITE(173380)); t265854; });
(void)({ const Value t265855 = get(self, NM(1516), SITE(173381)); invoke(t265855, NM(478), SITE(173382), nullptr, uint32_t(0)); });
(void)({ const Value t265856 = null; set(self, NM(266), t265856, SITE(173383)); t265856; });
(void)({ const Value t265857 = get(self, NM(3263), SITE(173384)); invoke(t265857, NM(478), SITE(173385), nullptr, uint32_t(0)); });
(void)({ const Value t265858 = get(self, NM(4122), SITE(173386)); invoke(t265858, NM(478), SITE(173387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t265859 = land2_110429; set(self, NM(104), t265859, SITE(173388)); t265859; });
if (truthy(get(self, NM(2113), SITE(173389)))) {
co_return undefined;
}
{ bool t265862 = false; Value t265861; try {
Value d_110432 = ({ const Value t265869 = index_110430; truthy(t265869) ? t265869 : (co_await Wait{({ const Value t265864 = self; Value t265863 = get(t265864, NM(2193), SITE(173390)); if (!truthy(t265863)) { t265863 = ({ const Value t265867 = ({ const Value t265865[] = {({ const Value t265866[] = {TX(14523), TX(13947)}; construct(global(NM(3575), SITE(173393)), t265866, uint32_t(2)); })}; call(global(NM(1329), SITE(173392)), undefined, t265865, uint32_t(1)); }); ({ const Value t265868[] = {Value(function(w19122, "", 1, {}, 2))}; invoke(t265867, NM(1340), SITE(173394), t265868, uint32_t(1)); }); }); set(t265864, NM(2193), t265863, SITE(173391)); } t265863; })}); });
(void)({ const Value t265870 = get(d_110432, NM(3996), SITE(173395)); set(self, NM(3996), t265870, SITE(173396)); t265870; });
(void)({ const Value t265871 = get(self, NM(4122), SITE(173397)); invoke(t265871, NM(478), SITE(173398), nullptr, uint32_t(0)); });
(void)({ const Value t265872 = get(d_110432, NM(2552), SITE(173399)); set(self, NM(4120), t265872, SITE(173400)); t265872; });
(void)({ const bool t265873 = true; set(self, NM(2113), Value(t265873), SITE(173401)); t265873; });
}
 catch (Thrown& t265860) { t265862 = true; t265861 = t265860.v; } if (t265862) { Value e_110434 = t265861;
(void)({ const Value t265874 = null; set(self, NM(2193), t265874, SITE(173402)); t265874; });
(void)({ const Value t265875 = global(NM(2510), SITE(173403)); ({ const Value t265876[] = {TX(14524), e_110434}; invoke(t265875, NM(32), SITE(173404), t265876, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// load 162639
static Sleeper g19271(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t267937 = true; set(self, NM(2558), Value(t267937), SITE(175382)); t267937; });
(void)({ const bool t267938 = false; set(self, NM(2113), Value(t267938), SITE(175383)); t267938; });
(void)({ const Value t267939 = Value(object()); set(self, NM(292), t267939, SITE(175384)); t267939; });
Value turn8_111029 = ({ const Value t267941 = add(({ const Value t267940 = get(self, NM(610), SITE(175385)); truthy(t267940) ? t267940 : Value(0.0); }), Value(1.0)); set(self, NM(610), t267941, SITE(175386)); t267941; }); Value on14_111030 = Value(function(w19272, "on14", 0, {turn8_111029, self}, 2));
Box* first4_111032 = box(Value(true));
Value more8_111033 = Value(array());
Value take3_111034 = Value(function(w19274, "take3", 4, {on14_111030, Value(reinterpret_cast<uint64_t>(first4_111032), 0), self}, 2));
Value open11_111035 = Value(function(w19276, "open11", 2, {take3_111034, on14_111030, more8_111033, self}, 2));
(void)({ const Value t267942 = Value(function(w19281, "", 0, {on14_111030, take3_111034, self}, 2)); set(self, NM(790), t267942, SITE(175387)); t267942; });
if (truthy(({ Value t267944; t267944 = ({ const Value t267945 = get(self, NM(887), SITE(175388)); if (t267945.none()) goto L267943; get(t267945, NM(459), SITE(175389)); }); L267943: t267944; }))) {
{
(void)({ const Value t267946 = Value(object()); set(self, NM(296), t267946, SITE(175390)); t267946; });
(void)({ const bool t267947 = true; set(self, NM(2113), Value(t267947), SITE(175391)); t267947; });
{
Value L5_111083 = get(self, NM(1771), SITE(175392));
(void)({ const Value t267948 = null; set(self, NM(1771), t267948, SITE(175393)); t267948; });
if (truthy(({ const Value t267951 = L5_111083; !truthy(t267951) ? t267951 : Value((({ Value t267950 = ({ const Value t267949 = global(NM(218), SITE(175394)); invoke(t267949, NM(219), SITE(175395), nullptr, uint32_t(0)); }); (num(t267950) - num(element(L5_111083, 0.0))); }) < 3000.0)); }))) {
(void)({ const Value t267952[] = {Value(function(w19285, "", 0, {L5_111083, self}, 2)), Value(600.0)}; call(global(NM(223), SITE(175396)), undefined, t267952, uint32_t(2)); });
}
}
(void)(co_await Wait{({ const Value t267954 = ({ const Value t267953 = self; invoke(t267953, NM(790), SITE(175397), nullptr, uint32_t(0)); }); ({ const Value t267955[] = {Value(function(w19286, "", 1, {}, 2))}; invoke(t267954, NM(2830), SITE(175398), t267955, uint32_t(1)); }); })});
co_return undefined;
}
}
{ bool t267958 = false; Value t267957; try {
(void)(co_await Wait{({ const Value t267959 = self; invoke(t267959, NM(457), SITE(175399), nullptr, uint32_t(0)); })});
if (!truthy(call(on14_111030, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
for (Walk t267960(({ const Value t267961 = self; invoke(t267961, NM(632), SITE(175400), nullptr, uint32_t(0)); })); t267960.next();) { Value n3_111087 = t267960.now();
if (truthy(call(on14_111030, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t267963 = ({ const Value t267962[] = {n3_111087, n3_111087}; call(open11_111035, undefined, t267962, uint32_t(2)); }); ({ const Value t267964[] = {Value(function(w19287, "", 1, {n3_111087}, 2))}; invoke(t267963, NM(2830), SITE(175401), t267964, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t267965 = first4_111032->v; !truthy(t267965) ? t267965 : call(on14_111030, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t267966[] = {element(({ const Value t267967 = self; invoke(t267967, NM(632), SITE(175402), nullptr, uint32_t(0)); }), 0.0), TX(14549)}; call(open11_111035, undefined, t267966, uint32_t(2)); })});
}
if (truthy(({ const bool t267968 = !truthy(call(on14_111030, undefined, nullptr, uint32_t(0))); t267968 ? Value(t267968) : first4_111032->v; }))) {
co_return undefined;
}
(void)({ const bool t267969 = true; set(self, NM(2113), Value(t267969), SITE(175403)); t267969; });
(void)(co_await Wait{({ const Value t267971 = ({ const Value t267970 = self; invoke(t267970, NM(790), SITE(175404), nullptr, uint32_t(0)); }); ({ const Value t267972[] = {Value(function(w19288, "", 1, {}, 2))}; invoke(t267971, NM(2830), SITE(175405), t267972, uint32_t(1)); }); })});
Value lim9_111085 = add(({ Value t267973 = G.LIMIT_5418; element(t267973, get(get(self, NM(76), SITE(175406)), NM(110), SITE(175407))); }), Value(0.001)); Value news2_111086 = Value(function(w19289, "news2", 1, {lim9_111085, self}, 2));
for (Walk t267974(({ const Value t267975 = self; invoke(t267975, NM(632), SITE(175408), nullptr, uint32_t(0)); })); t267974.next();) { Value w_111096 = t267974.now();
{
Value l_111097 = ({ const Value t267984 = ({ const Value t267982 = ({ const Value t267980 = ({ const Value t267978 = ({ const Value t267976 = more8_111033; ({ const Value t267977[] = {Value(function(w19291, "", 1, {w_111096}, 2))}; invoke(t267976, NM(70), SITE(175409), t267977, uint32_t(1)); }); }); ({ const Value t267979[] = {Value(function(w19292, "", 1, {news2_111086}, 2))}; invoke(t267978, NM(16), SITE(175410), t267979, uint32_t(1)); }); }); ({ const Value t267981[] = {Value(function(w19293, "", 1, {}, 2))}; invoke(t267980, NM(70), SITE(175411), t267981, uint32_t(1)); }); }); ({ const Value t267983[] = {Value(function(w19294, "", 1, {self}, 2))}; invoke(t267982, NM(16), SITE(175412), t267983, uint32_t(1)); }); }); ({ const Value t267985[] = {Value(function(w19295, "", 2, {}, 2))}; invoke(t267984, NM(78), SITE(175413), t267985, uint32_t(1)); }); });
double left_111098 = ({ double t267987 = G.HOLD2_5421; (t267987 / num(lengthOf(({ const Value t267986 = self; invoke(t267986, NM(632), SITE(175414), nullptr, uint32_t(0)); }), SITE(175415)))); }); Value one11_111099 = Value(0.0);
for (Walk t267988(l_111097); t267988.next();) { const Value t267989 = listOf(t267988.now()); Value q2_111107 = element(t267989, 0.0);
{
if (!truthy(call(on14_111030, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
if (truthy(({ const Value t267990 = element(q2_111107, 4.0); !truthy(t267990) ? t267990 : one11_111099; }))) {
continue;
}
Value sec7_111108 = ({ const Value t267991 = element(q2_111107, 2.0); ({ const Value t267992[] = {Value(function(w19296, "", 2, {}, 2)), Value(0.0)}; invoke(t267991, NM(132), SITE(175416), t267992, uint32_t(2)); }); });
if (less(sec7_111108, Value(left_111098), 1)) {
continue;
}
(void)(left_111098 = (left_111098 - num(sec7_111108)));
(void)({ Value t267993 = one11_111099; if (!truthy(t267993)) { t267993 = element(q2_111107, 4.0); one11_111099 = t267993; } t267993; });
(void)(co_await Wait{({ Arr* t267994 = array(1); spread(t267994, ({ const Value t267995 = q2_111107; ({ const Value t267996[] = {Value(0.0), Value(4.0)}; invoke(t267995, NM(74), SITE(175417), t267996, uint32_t(2)); }); })); const Value t267994r = call(take3_111034, undefined, t267994->a, uint32_t(t267994->n)); keep(t267994); t267994r; })});
}
}
}
}
}
 catch (Thrown& t267956) { t267958 = true; t267957 = t267956.v; } if (t267958) { Value e_111111 = t267957;
(void)({ const Value t267997 = global(NM(2510), SITE(175418)); ({ const Value t267998[] = {TX(14550), e_111111}; invoke(t267997, NM(32), SITE(175419), t267998, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162836
Value w19334(const Call& c) { (void)c;     Value c2_111202 = c[0]; 
return ({ const Value t268426 = get(c2_111202, NM(2551), SITE(175714)); !t268426.none() ? t268426 : Value(1.0); });
}
// function 162886
Value w19349(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_111241 = c.fn->held_()[0];  Value a2_111242 = c[0]; Value v_111243 = c[1]; 
return add(a2_111242, ({ const Value t268557 = ({ Value t268554; t268554 = lengthOf(({ const Value t268555 = element(v_111243, k2_111241); if (t268555.none()) goto L268553; ({ const Value t268556[] = {Value(function(w19350, "", 1, {self}, 2))}; invoke(t268555, NM(70), SITE(175810), t268556, uint32_t(1)); }); }), SITE(175811)); L268553: t268554; }); truthy(t268557) ? t268557 : Value(0.0); }));
}
// function 162912
Value w19358(const Call& c) { (void)c;     Value x_111267 = c[0]; 
return Value(!equal(x_111267, ({ 0.0; undefined; })));
}
// desk 163964
Value w19423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111682 = c[0]; Value t_111683 = c[1]; 
const Value t269879 = get(self, NM(296), SITE(176919)); needObject(t269879); Value k_111684 = get(t269879, NM(152), SITE(176920)); Value X_111685 = get(t269879, NM(481), SITE(176921)); Value g_111686 = get(get(self, NM(296), SITE(176922)), NM(8), SITE(176923)); Value A3_111687 = ({ Value t269880 = G.ART2_708; element(t269880, get(self, NM(532), SITE(176924))); }); bool plane2_111688 = equal(get(get(self, NM(2217), SITE(176925)), NM(83), SITE(176926)), TX(529)); Value l_111689 = ({ Value t269882 = ({ const Value t269881[] = {get(A3_111687, NM(166), SITE(176927))}; call(X_111685, undefined, t269881, uint32_t(1)); }); add(t269882, Value(((plane2_111688 ? 0.7 : 1.62) * num(k_111684)))); }); double B14_111690 = (num(g_111686) - (0.07 * num(k_111684)));
(void)({ Value t269883 = add(l_111689, Value((0.3 * num(k_111684)))); double t269884 = (0.48 * num(k_111684)); double t269885 = Jmax(2.0, (0.07 * num(k_111684))); f2046(x_111682, t269883, Value(B14_111690), Value(t269884), Value(t269885), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ Value t269886 = add(l_111689, Value((0.06 * num(k_111684)))); double t269887 = (B14_111690 - (0.84 * num(k_111684))); double t269888 = (0.5 * num(k_111684)); f19424(t269886, t269887, t269888, (0.84 * num(k_111684)), TX(23), MISSING, x_111682); });
(void)({ Value t269889 = add(l_111689, Value((0.11 * num(k_111684)))); double t269890 = (B14_111690 - (0.66 * num(k_111684))); double t269891 = (0.4 * num(k_111684)); f19424(t269889, t269890, t269891, (0.52 * num(k_111684)), TX(14611), 0.5, x_111682); });
(void)({ double t269892 = (B14_111690 - (0.9 * num(k_111684))); double t269893 = (0.64 * num(k_111684)); f19424(l_111689, t269892, t269893, (0.07 * num(k_111684)), TX(2784), MISSING, x_111682); });
(void)({ Value t269894 = add(l_111689, Value((0.27 * num(k_111684)))); double t269895 = (B14_111690 - (1.02 * num(k_111684))); double t269896 = (0.05 * num(k_111684)); double t269897 = (0.12 * num(k_111684)); f19424(t269894, t269895, t269896, t269897, G.DARK16_5435, 0.0, x_111682); });
(void)({ Value t269898 = add(l_111689, Value((0.06 * num(k_111684)))); double t269899 = (B14_111690 - (1.4 * num(k_111684))); double t269900 = (0.5 * num(k_111684)); f19424(t269898, t269899, t269900, (0.38 * num(k_111684)), TX(14612), 1.1, x_111682); });
(void)({ const Value t269901 = x_111682; invoke(t269901, NM(35), SITE(176928), nullptr, uint32_t(0)); });
(void)({ const Value t269902 = x_111682; invoke(t269902, NM(119), SITE(176929), nullptr, uint32_t(0)); });
(void)({ const Value t269903 = x_111682; ({ const Value t269904[] = {add(l_111689, Value((0.09 * num(k_111684)))), Value((B14_111690 - (1.37 * num(k_111684)))), Value((0.44 * num(k_111684))), Value((0.32 * num(k_111684)))}; invoke(t269903, NM(120), SITE(176930), t269904, uint32_t(4)); }); });
(void)({ const Value t269905 = x_111682; invoke(t269905, NM(121), SITE(176931), nullptr, uint32_t(0)); });
Value n3_111692 = ({ const Value t269906[] = {Value(({ Value t269909 = ({ const Value t269907 = get(t_111683, NM(0), SITE(176932)); truthy(t269907) ? t269907 : Value(0.0); }); (num(t269909) / num(({ const Value t269908 = get(t_111683, NM(2006), SITE(176933)); truthy(t269908) ? t269908 : Value(6000.0); }))); }))}; call(G.clamp28_5428, undefined, t269906, uint32_t(1)); });
(void)({ const Value t269910 = get(G.C_30, NM(1635), SITE(176934)); set(x_111682, NM(289), t269910, SITE(176935)); t269910; });
(void)({ const double t269911 = Jmax(1.0, (0.025 * num(k_111684))); set(x_111682, NM(290), Value(t269911), SITE(176936)); t269911; });
(void)({ const Value t269912 = x_111682; invoke(t269912, NM(119), SITE(176937), nullptr, uint32_t(0)); });
(void)({ const Value t269913 = x_111682; ({ const Value t269914[] = {add(l_111689, Value((0.1 * num(k_111684)))), Value((B14_111690 - (1.09 * num(k_111684))))}; invoke(t269913, NM(326), SITE(176938), t269914, uint32_t(2)); }); });
(void)({ const Value t269915 = x_111682; ({ const Value t269916[] = {add(l_111689, Value(((0.1 + (0.24 * num(n3_111692))) * num(k_111684)))), Value((B14_111690 - ((1.12 + (0.1 * num(n3_111692))) * num(k_111684)))), add(l_111689, Value(((0.1 + (0.42 * num(n3_111692))) * num(k_111684)))), Value((B14_111690 - ((1.09 + (0.24 * num(n3_111692))) * num(k_111684))))}; invoke(t269915, NM(327), SITE(176939), t269916, uint32_t(4)); }); });
(void)({ const Value t269917 = x_111682; invoke(t269917, NM(291), SITE(176940), nullptr, uint32_t(0)); });
(void)({ const Value t269918 = x_111682; invoke(t269918, NM(40), SITE(176941), nullptr, uint32_t(0)); });
(void)({ const Value t269919 = TX(4238); set(x_111682, NM(27), t269919, SITE(176942)); t269919; });
(void)({ const Value t269920 = x_111682; ({ const Value t269921[] = {add(l_111689, Value((0.5 * num(k_111684)))), Value((B14_111690 - (0.955 * num(k_111684)))), Value((0.1 * num(k_111684))), Value((0.055 * num(k_111684)))}; invoke(t269920, NM(46), SITE(176943), t269921, uint32_t(4)); }); });
(void)({ const Value t269922 = TX(14613); set(x_111682, NM(27), t269922, SITE(176944)); t269922; });
(void)({ const Value t269923 = x_111682; invoke(t269923, NM(119), SITE(176945), nullptr, uint32_t(0)); });
(void)({ const Value t269924 = x_111682; ({ const Value t269925[] = {add(l_111689, Value((0.55 * num(k_111684)))), Value((B14_111690 - (0.955 * num(k_111684)))), Value((0.042 * num(k_111684))), Value(M_PI), Value(G.TAU66_5429)}; invoke(t269924, NM(275), SITE(176946), t269925, uint32_t(5)); }); });
(void)({ const Value t269926 = x_111682; invoke(t269926, NM(204), SITE(176947), nullptr, uint32_t(0)); });
(void)({ const Value t269927 = (less(get(t_111683, NM(2543), SITE(176948)), Value(0.0), 1) ? TX(12229) : TX(14614)); set(x_111682, NM(27), t269927, SITE(176949)); t269927; });
(void)({ const Value t269928 = x_111682; invoke(t269928, NM(119), SITE(176950), nullptr, uint32_t(0)); });
(void)({ const Value t269929 = x_111682; ({ const Value t269930[] = {add(l_111689, Value((0.17 * num(k_111684)))), Value((B14_111690 - (0.75 * num(k_111684)))), Value(Jmax(1.0, (0.025 * num(k_111684)))), Value(0.0), Value(G.TAU66_5429)}; invoke(t269929, NM(275), SITE(176951), t269930, uint32_t(5)); }); });
(void)({ const Value t269931 = x_111682; invoke(t269931, NM(204), SITE(176952), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(1785), SITE(176953)), NM(1964), SITE(176954)))) {
(void)({ const Value t269932 = self; ({ const Value t269933[] = {x_111682}; invoke(t269932, NM(2207), SITE(176955), t269933, uint32_t(1)); }); });
}
return undefined;
}
// room 164232
Value w19439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_111788 = get(self, NM(504), SITE(177299));
return (truthy(({ const Value t270309 = ({ const bool t270308 = !truthy(h4_111788); t270308 ? Value(t270308) : get(self, NM(1268), SITE(177300)); }); truthy(t270309) ? t270309 : get(self, NM(2369), SITE(177301)); })) ? Value(1.0) : ({ const Value t270307[] = {h4_111788}; call(G.stretch2_5179, undefined, t270307, uint32_t(1)); }));
}
// function 164266
Value w19448(const Call& c) { (void)c;     Value __111792 = c[0]; Value a2_111793 = c[1]; Value b_111794 = c[2]; Value c2_111795 = c[3]; 
return add(TX(1790), ({ const Value t270360 = ({ const Value t270358 = listed({a2_111793, b_111794, c2_111795}); ({ const Value t270359[] = {Value(function(w19449, "", 1, {}, 2))}; invoke(t270358, NM(16), SITE(177343), t270359, uint32_t(1)); }); }); ({ const Value t270361[] = {TX(2)}; invoke(t270360, NM(17), SITE(177344), t270361, uint32_t(1)); }); }));
}
// walls 165777
Value w19618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112661 = c[0]; Value mid6_112662 = c[1]; Value t272225 = c[2]; if (t272225.undef()) t272225 = Value(0.0); Value e_112663 = t272225; 
return ({ const Value t272230 = ({ const Value t272226[] = {kind3_112661, mid6_112662, ({ Value t272228; t272228 = ({ const Value t272229 = get(get(self, NM(4), SITE(179061)), NM(104), SITE(179062)); if (t272229.none()) goto L272227; get(t272229, NM(80), SITE(179063)); }); L272227: t272228; })}; call(G.solidAt_2052, undefined, t272226, uint32_t(3)); }); ({ const Value t272231[] = {Value(function(w19619, "", 1, {e_112663}, 2))}; invoke(t272230, NM(16), SITE(179064), t272231, uint32_t(1)); }); });
}
// keep 166504
Value w19667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t273164 = c[0]; needObject(t273164); Value v_112946 = get(t273164, NM(296), SITE(179950)); Value dt_112947 = get(t273164, NM(2648), SITE(179951)); Value t273165 = get(t273164, NM(2027), SITE(179952)); if (t273165.undef()) t273165 = Value(0.0); Value gas_112948 = t273165; Value t273166 = get(t273164, NM(191), SITE(179953)); if (t273166.undef()) t273166 = Value(0.0); Value foot8_112949 = t273166; Value t273167 = get(t273164, NM(4206), SITE(179954)); if (t273167.undef()) t273167 = Value(9.0); Value strong_112950 = t273167; 
if (!less(dt_112947, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179956))) ? get(self, NM(143), SITE(179955)) : null);
}
(void)({ const Value t273168 = self; const Value t273170 = get(t273168, NM(1079), SITE(179957)); const Value t273171 = add(t273170, dt_112947); set(t273168, NM(1079), t273171, SITE(179958)); t273171; });
if (equal(get(self, NM(1313), SITE(179959)), null)) {
(void)({ const Value t273172 = v_112946; set(self, NM(1313), t273172, SITE(179960)); t273172; });
}
if (less(get(self, NM(1079), SITE(179961)), Value(0.15), 1)) {
{
(void)({ const Value t273173 = self; const Value t273175 = get(t273173, NM(2680), SITE(179962)); const Value t273176 = add(t273175, Value((({ Value t273179 = ({ const Value t273177[] = {Value(({ double t273178 = (num(get(self, NM(1313), SITE(179963))) - num(v_112946)); (t273178 / num(get(self, NM(1079), SITE(179964)))); })), Value((-12.0)), Value(25.0)}; call(G.clamp32_5530, undefined, t273177, uint32_t(3)); }); (num(t273179) - num(get(self, NM(2680), SITE(179965)))); }) * 0.6))); set(t273173, NM(2680), t273176, SITE(179966)); t273176; });
(void)({ const Value t273180 = v_112946; set(self, NM(1313), t273180, SITE(179967)); t273180; });
(void)({ const double t273181 = 0.0; set(self, NM(1079), Value(t273181), SITE(179968)); t273181; });
}
}
double over25_112951 = (num(v_112946) - num(get(self, NM(13), SITE(179969))));
if (((over25_112951 < (-2.5)) || less(v_112946, Value(3.0), 0))) {
{
(void)({ const bool t273182 = false; set(self, NM(220), Value(t273182), SITE(179970)); t273182; });
(void)({ const double t273184 = ({ const double t273183 = 0.0; set(self, NM(532), Value(t273183), SITE(179971)); t273183; }); set(self, NM(129), Value(t273184), SITE(179972)); t273184; });
return null;
}
}
(void)({ const bool t273185 = true; set(self, NM(220), Value(t273185), SITE(179973)); t273185; });
double want_112952 = ((over25_112951 > 0.0) ? ({ double t273186 = (num(strong_112950) * 0.9); Jmin(t273186, ((num(strong_112950) * 0.6) + (over25_112951 * 2.2))); }) : 0.0);
if ((over25_112951 > 0.25)) {
{
Value to2_112953 = ({ const Value t273187[] = {({ double t273189 = (want_112952 / num(strong_112950)); add(Value(t273189), ({ const Value t273188[] = {Value(((want_112952 - num(get(self, NM(2680), SITE(179974)))) * 0.03)), Value((-0.1)), Value(0.15)}; call(G.clamp32_5530, undefined, t273188, uint32_t(3)); })); })}; call(G.clamp32_5530, undefined, t273187, uint32_t(1)); });
(void)({ const Value t273190 = self; const Value t273192 = get(t273190, NM(129), SITE(179975)); const Value t273193 = add(t273192, ({ const Value t273194[] = {Value((num(to2_112953) - num(get(self, NM(129), SITE(179976))))), Value(((-4.0) * num(dt_112947))), Value((5.0 * num(dt_112947)))}; call(G.clamp32_5530, undefined, t273194, uint32_t(3)); })); set(t273190, NM(129), t273193, SITE(179977)); t273193; });
}
} else {
(void)({ const double t273196 = Jmax(0.0, ({ Value t273195 = get(self, NM(129), SITE(179978)); (num(t273195) - (3.0 * num(dt_112947))); })); set(self, NM(129), Value(t273196), SITE(179979)); t273196; });
}
return ({ const Value t273198 = made(SHAPE(2705), {Value(Jmax(num(foot8_112949), num(get(self, NM(129), SITE(179980))))), Value((less(get(self, NM(129), SITE(179981)), Value(0.02), 1) ? 0.0 : Jmin(num(gas_112948), Jpow(num(({ const Value t273197[] = {Value(((-over25_112951) / 2.5))}; call(G.clamp32_5530, undefined, t273197, uint32_t(1)); })), 0.7)))), Value(true), Value(array())}); set(self, NM(143), t273198, SITE(179982)); t273198; });
}
// function 166748
Value w19694(const Call& c) { (void)c;   const Value r4_113038 = c.fn->held_()[0]; const Value T6_113032 = c.fn->held_()[1];  Value dt_113042 = c[0]; Value off3_113043 = c[1]; 
return ({ const Value t273464 = r4_113038; ({ const Value t273465[] = {T6_113032, dt_113042, off3_113043}; invoke(t273464, NM(1447), SITE(180285), t273465, uint32_t(3)); }); });
}
// settle 167892
Value w19790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_113432 = c[0]; Value dt_113433 = c[1]; 
(void)({ const Value t275062 = ({ const bool t275061 = (!!truthy(({ Value t275059; t275059 = ({ const Value t275060 = get(self, NM(1107), SITE(181896)); if (t275060.none()) goto L275058; get(t275060, NM(638), SITE(181897)); }); L275058: t275059; })) && (std::fabs(num(v_113432)) < 0.3)); !t275061 ? Value(t275061) : get(get(self, NM(1107), SITE(181898)), NM(1533), SITE(181899)); }); set(self, NM(1594), t275062, SITE(181900)); t275062; });
if (!truthy(get(self, NM(1594), SITE(181901)))) {
{
(void)({ const double t275063 = 0.0; set(self, NM(4223), Value(t275063), SITE(181902)); t275063; });
(void)({ const double t275064 = 0.0; set(self, NM(395), Value(t275064), SITE(181903)); t275064; });
}
}
{
Value o_113435 = get(self, NM(143), SITE(181904)); Value a2_113436 = ({ Value t275066; t275066 = ({ const Value t275067 = o_113435; if (t275067.none()) goto L275065; get(t275067, NM(60), SITE(181905)); }); L275065: t275066; }); Value V5_113437 = ({ Value t275069; t275069 = ({ const Value t275070 = get(self, NM(1093), SITE(181906)); if (t275070.none()) goto L275068; get(t275070, NM(545), SITE(181907)); }); L275068: t275069; });
if (truthy(({ const Value t275074 = ({ const Value t275071 = a2_113436; !truthy(t275071) ? t275071 : V5_113437; }); !truthy(t275074) ? t275074 : ({ const bool t275073 = ({ Value t275072 = get(a2_113436, NM(784), SITE(181908)); !equal(t275072, ({ 0.0; undefined; })); }); t275073 ? Value(t275073) : get(a2_113436, NM(1167), SITE(181909)); }); }))) {
{
Value lo_113438 = add(element(V5_113437, 0.0), Value(4.5)); double hi_113439 = (num(element(V5_113437, 1.0)) - 4.5); double d_113440 = (less(get(a2_113436, NM(7), SITE(181913)), lo_113438, 0) ? (num(get(a2_113436, NM(7), SITE(181910))) - num(lo_113438)) : (less(get(a2_113436, NM(7), SITE(181912)), Value(hi_113439), 1) ? (num(get(a2_113436, NM(7), SITE(181911))) - hi_113439) : 0.0));
(void)({ const Value t275078 = ({ const Value t275075[] = {({ Value t275077 = get(self, NM(4223), SITE(181914)); add(t275077, Value(((num(({ const Value t275076[] = {Value(d_113440), Value((-3.0)), Value(3.0)}; call(G.clamp37_5585, undefined, t275076, uint32_t(3)); })) * num(dt_113433)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp37_5585, undefined, t275075, uint32_t(3)); }); set(self, NM(4223), t275078, SITE(181915)); t275078; });
(void)({ const bool t275079 = true; set(self, NM(4227), Value(t275079), SITE(181916)); t275079; });
}
} else {
if (truthy(({ const bool t275080 = !truthy(o_113435); !t275080 ? Value(t275080) : get(self, NM(4227), SITE(181917)); }))) {
{
(void)({ const bool t275081 = false; set(self, NM(4227), Value(t275081), SITE(181918)); t275081; });
(void)({ const double t275082 = 0.0; set(self, NM(4223), Value(t275082), SITE(181919)); t275082; });
}
}
}
}

(void)({ const Value t275084 = (truthy(get(self, NM(1594), SITE(181921))) ? add(({ const Value t275083 = get(self, NM(757), SITE(181920)); truthy(t275083) ? t275083 : Value(0.0); }), dt_113433) : Value(0.0)); set(self, NM(757), t275084, SITE(181922)); t275084; });
(void)({ const Value t275092 = ({ Value t275090 = get(self, NM(1059), SITE(181923)); double t275091 = (less(get(self, NM(757), SITE(181928)), Value(0.8), 1) ? (truthy(({ const Value t275089 = ({ const Value t275088 = ({ Value t275086; t275086 = ({ const Value t275087 = get(self, NM(1093), SITE(181924)); if (t275087.none()) goto L275085; get(t275087, NM(62), SITE(181925)); }); L275085: t275086; }); !truthy(t275088) ? t275088 : Value(!truthy(get(self, NM(395), SITE(181926)))); }); !truthy(t275089) ? t275089 : Value((std::fabs(num(get(self, NM(256), SITE(181927)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f19791(t275090, Value(t275091), (truthy(get(self, NM(1594), SITE(181929))) ? 1.3 : 0.9), dt_113433); }); set(self, NM(1059), t275092, SITE(181930)); t275092; });
(void)({ const Value t275095 = ({ Value t275093 = get(self, NM(256), SITE(181931)); Value t275094 = get(self, NM(4223), SITE(181932)); f19791(t275093, t275094, (truthy(get(self, NM(1594), SITE(181933))) ? 0.12 : 0.6), dt_113433); }); set(self, NM(256), t275095, SITE(181934)); t275095; });
return undefined;
}
// on14 170167
Value f20024(double a2_114506, double b_114507, Box* s2_114500, Box* w_114501) { 
(void)(s2_114500->v = Value(Jmax(num(s2_114500->v), a2_114506)));
(void)(w_114501->v = Value(Jmax(num(w_114501->v), b_114507)));
return undefined;
}
// with 172742
Value w20348(const Call& c) { (void)c;      
return made(SHAPE(2811), {TX(15854)});
}
// money 173326
Value w20413(const Call& c) { (void)c;     Value v_115228 = c[0]; 
return ({ Value t280123 = add((less(v_115228, Value(0.0), 0) ? TX(5096) : TX(2)), TX(15909)); add(t280123, ({ const Value t280121 = ({ const Value t280120 = Value(std::fabs(Jround(num(v_115228)))); invoke(t280120, NM(1202), SITE(187550), nullptr, uint32_t(0)); }); ({ const Value t280122[] = {regex(TX(15910), "g"), TX(1)}; invoke(t280121, NM(1662), SITE(187551), t280122, uint32_t(2)); }); })); });
}
// text 174275
Value w20620(const Call& c) { (void)c;      
return TX(15979);
}
// title 174279
Value w20634(const Call& c) { (void)c;      
return TX(15987);
}
// function 174281
Value w20640(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115581 = c.fn->held_()[0];  Value c2_115582 = c[0]; 
return ({ const Value t280742 = ({ const Value t280741 = ({ const Value t280739[] = {s2_115581, c2_115582}; call(G.fit2_5917, undefined, t280739, uint32_t(2)); }); !truthy(t280741) ? t280741 : Value(equal(get(({ Value t280740 = G.CARS6_5749; element(t280740, get(c2_115582, NM(532), SITE(187978))); }), NM(83), SITE(187979)), TX(2744))); }); !truthy(t280742) ? t280742 : Value(less(get(get(c2_115582, NM(1845), SITE(187980)), NM(12), SITE(187981)), Value(20.0), 1)); });
}
// inspect 174438
Value w20683(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115630 = c[0]; Value id_115631 = c[1]; Value who3_115632 = c[2]; 
(void)({ const Value t280843[] = {s2_115630}; call(G.free2_5926, undefined, t280843, uint32_t(1)); });
Value l_115633 = ({ const Value t280844 = get(s2_115630, NM(1318), SITE(188064)); ({ const Value t280845[] = {Value(function(w20684, "", 1, {id_115631}, 2))}; invoke(t280844, NM(208), SITE(188065), t280845, uint32_t(1)); }); }); double p_115634 = (equal(who3_115632, TX(3159)) ? 50.0 : 140.0);
(void)({ const Value t280846[] = {({ const Value t280847 = l_115633; !truthy(t280847) ? t280847 : Value(!truthy(get(l_115633, NM(2331), SITE(188066)))); }), TX(16007)}; call(G.need2_5925, undefined, t280846, uint32_t(2)); });
(void)({ const Value t280848[] = {s2_115630, Value(p_115634)}; call(G.cash_5928, undefined, t280848, uint32_t(2)); });
(void)f5774(s2_115630, Value((-p_115634)), TX(3206));
Value found2_115635 = Value(array()); Value wrong_115636 = get(element(G.HANDS_5783, who3_115632), NM(3037), SITE(188067));
for (Walk t280849(get(get(l_115633, NM(1146), SITE(188068)), NM(2147), SITE(188069))); t280849.next();) { Value x_115638 = t280849.now();
if (!truthy(({ const Value t280850[] = {s2_115630, wrong_115636}; call(G.hit_5745, undefined, t280850, uint32_t(2)); }))) {
{
(void)({ const bool t280851 = true; set(x_115638, NM(833), Value(t280851), SITE(188070)); t280851; });
(void)({ const Value t280852 = found2_115635; ({ const Value t280853[] = {get(x_115638, NM(116), SITE(188071))}; invoke(t280852, NM(2), SITE(188072), t280853, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t280855 = equal(who3_115632, TX(3159)); !t280855 ? Value(t280855) : ({ const Value t280854[] = {s2_115630, Value(0.15)}; call(G.hit_5745, undefined, t280854, uint32_t(2)); }); }))) {
(void)({ const Value t280857 = ({ const Value t280856[] = {s2_115630, listed({TX(3357), TX(3054), TX(3032)})}; call(G.pick4_5743, undefined, t280856, uint32_t(2)); }); set(l_115633, NM(1198), t280857, SITE(188073)); t280857; });
}
(void)({ const Value t280870 = made(SHAPE(2832), {who3_115632, found2_115635, Value(Jround(num(({ const Value t280858[] = {({ Value t280861 = get(get(l_115633, NM(1146), SITE(188074)), NM(2001), SITE(188075)); add(t280861, Value(({ double t280860 = (equal(who3_115632, TX(3159)) ? 10.0 : 2.0); (t280860 * num(({ const Value t280859[] = {s2_115630}; call(G.bell4_5742, undefined, t280859, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp42_5734, undefined, t280858, uint32_t(3)); })))), Value(Jround(num(({ const Value t280862[] = {({ Value t280865 = get(get(l_115633, NM(1146), SITE(188076)), NM(2008), SITE(188077)); add(t280865, Value(({ double t280864 = (equal(who3_115632, TX(3159)) ? 10.0 : 2.0); (t280864 * num(({ const Value t280863[] = {s2_115630}; call(G.bell4_5742, undefined, t280863, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp42_5734, undefined, t280862, uint32_t(3)); })))), Value(Jround(num(({ const Value t280866[] = {({ Value t280869 = get(get(l_115633, NM(1146), SITE(188078)), NM(2152), SITE(188079)); add(t280869, Value(({ double t280868 = (equal(who3_115632, TX(3159)) ? 8.0 : 2.0); (t280868 * num(({ const Value t280867[] = {s2_115630}; call(G.bell4_5742, undefined, t280867, uint32_t(1)); }))); }))); }), Value(5.0), Value(99.0)}; call(G.clamp42_5734, undefined, t280866, uint32_t(3)); }))))}); set(l_115633, NM(2331), t280870, SITE(188080)); t280870; });
return undefined;
}
// base9 176361
Value w20848(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116055 = c[0]; 
return ({ Arr* t282289 = array(3); t282289->push(listed({TX(3965), ({ const Value t282290[] = {get(s2_116055, NM(2121), SITE(189227))}; call(G.money_5738, undefined, t282290, uint32_t(1)); })})); t282289->push(listed({TX(3125), Value(toStr(get(s2_116055, NM(2188), SITE(189228))))})); spread(t282289, (truthy(get(s2_116055, NM(2190), SITE(189231))) ? listed({listed({TX(16280), ({ const Value t282291[] = {get(get(s2_116055, NM(2190), SITE(189229)), NM(12), SITE(189230))}; call(G.money_5738, undefined, t282291, uint32_t(1)); })})}) : Value(array()))); Value{t282289}; });
}
// paid 176362
Value w20849(const Call& c) { (void)c;     Value q2_116056 = c[0]; Value s2_116057 = c[1]; 
Value l_116058 = ({ const Value t282295 = ({ const Value t282293 = ({ const Value t282292 = get(q2_116056, NM(2248), SITE(189232)); truthy(t282292) ? t282292 : Value(array()); }); ({ const Value t282294[] = {global(NM(332), SITE(189233))}; invoke(t282293, NM(70), SITE(189234), t282294, uint32_t(1)); }); }); ({ const Value t282296[] = {Value(function(w20850, "", 1, {q2_116056, s2_116057}, 2))}; invoke(t282295, NM(16), SITE(189235), t282296, uint32_t(1)); }); });
return (less(lengthOf(l_116058, SITE(189238)), Value(1.0), 1) ? glue({element(l_116058, 0.0), TX(16281), ({ const Value t282299 = ({ const Value t282297 = l_116058; ({ const Value t282298[] = {Value(1.0)}; invoke(t282297, NM(74), SITE(189236), t282298, uint32_t(1)); }); }); ({ const Value t282300[] = {TX(2835)}; invoke(t282299, NM(17), SITE(189237), t282300, uint32_t(1)); }); }), TX(16282)}) : TX(2));
}
// function 176381
Value w20863(const Call& c) { (void)c;     Value m3_116086 = c[0]; 
return ({ const bool t282455 = !truthy(get(m3_116086, NM(442), SITE(189410))); t282455 ? Value(t282455) : ({ const Value t282453 = regex(TX(16308), ""); ({ const Value t282454[] = {get(m3_116086, NM(442), SITE(189411))}; invoke(t282453, NM(72), SITE(189412), t282454, uint32_t(1)); }); }); });
}
// function 176489
Value w20926(const Call& c) { (void)c;     Value x_116222 = c[0]; 
return Value(!truthy(({ const Value t283306 = regex(TX(16577), ""); ({ const Value t283307[] = {get(get(x_116222, NM(780), SITE(190227)), NM(442), SITE(190228))}; invoke(t283306, NM(72), SITE(190229), t283307, uint32_t(1)); }); })));
}
// function 176507
Value w20944(const Call& c) { (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value x_116248 = c[0]; 
return Value(!truthy(element(get(c2_116200, NM(2074), SITE(190304)), x_116248)));
}
// function 176518
Value w20951(const Call& c) { (void)c;     Value x_116258 = c[0]; 
return ({ const Value t283389 = ({ const Value t283385 = ({ const Value t283384 = get(x_116258, NM(780), SITE(190328)); !truthy(t283384) ? t283384 : Value(!truthy(get(get(x_116258, NM(780), SITE(190329)), NM(1128), SITE(190330)))); }); !truthy(t283385) ? t283385 : Value(!truthy(get(get(x_116258, NM(780), SITE(190331)), NM(127), SITE(190332)))); }); !truthy(t283389) ? t283389 : ({ const bool t283388 = !truthy(get(get(x_116258, NM(302), SITE(190333)), NM(442), SITE(190334))); t283388 ? Value(t283388) : ({ const Value t283386 = regex(TX(16308), ""); ({ const Value t283387[] = {get(get(x_116258, NM(302), SITE(190335)), NM(442), SITE(190336))}; invoke(t283386, NM(72), SITE(190337), t283387, uint32_t(1)); }); }); }); });
}
// function 176547
Value w20969(const Call& c) { (void)c;     Value h4_116297 = c[0]; 
return get(h4_116297, NM(502), SITE(190504));
}
// h2 176625
Value w21016(const Call& c) { (void)c;     Value s2_116369 = c[0]; 
return ({ const Value t283712 = Value(toStr(({ const Value t283711 = s2_116369; !t283711.none() ? t283711 : TX(2); }))); ({ const Value t283713[] = {regex(TX(14135), "g"), Value(function(w21017, "", 1, {}, 2))}; invoke(t283712, NM(1662), SITE(190672), t283713, uint32_t(2)); }); });
}
// wear 176905
Value w21057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_116490 = get(get(get(get(self, NM(3871), SITE(191245)), NM(857), SITE(191246)), NM(654), SITE(191247)), NM(1146), SITE(191248));
return listed({get(c2_116490, NM(2001), SITE(191249)), get(c2_116490, NM(2008), SITE(191250)), get(c2_116490, NM(1845), SITE(191251)), get(c2_116490, NM(2154), SITE(191252))});
}
// rng2 177289
Value w21094(const Call& c) { (void)c;     Box* s2_116573 = box(c[0]); 
return Value(function(w21095, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116573), 0)}, 2));
}
// page4 177748
Value w21149(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W9_116685 = c.fn->held_()[0]; const Value H7_116686 = c.fn->held_()[1]; const Value M7_116682 = c.fn->held_()[2];  Value n3_116690 = c[0]; 
Value c2_116691 = ({ const Value t284679 = ({ const Value t284682 = self; Value t284681 = get(t284682, NM(4381), SITE(191904)); if (!truthy(t284681)) { t284681 = Value(array()); set(t284682, NM(4381), t284681, SITE(191905)); } t284681; }); const Value t284680 = n3_116690; Value t284678 = element(t284679, t284680); if (!truthy(t284678)) { t284678 = ({ const Value t284685 = ({ const Value t284683 = global(NM(5), SITE(191906)); ({ const Value t284684[] = {TX(19)}; invoke(t284683, NM(41), SITE(191907), t284684, uint32_t(1)); }); }); ({ const Value t284686[] = {TX(20)}; invoke(t284685, NM(43), SITE(191908), t284686, uint32_t(1)); }); }); put(t284679, t284680, t284678); } t284678; });
if ((!equal(get(get(c2_116691, NM(1626), SITE(191909)), NM(29), SITE(191910)), W9_116685) || !equal(get(get(c2_116691, NM(1626), SITE(191911)), NM(42), SITE(191912)), H7_116686))) {
{
(void)({ const Value t284687 = W9_116685; set(get(c2_116691, NM(1626), SITE(191913)), NM(29), t284687, SITE(191914)); t284687; });
(void)({ const Value t284688 = H7_116686; set(get(c2_116691, NM(1626), SITE(191915)), NM(42), t284688, SITE(191916)); t284688; });
}
}
(void)({ const Value t284689 = c2_116691; ({ const Value t284690[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t284689, NM(118), SITE(191917), t284690, uint32_t(6)); }); });
(void)({ const Value t284691 = TX(493); set(c2_116691, NM(468), t284691, SITE(191918)); t284691; });
(void)({ const double t284692 = 1.0; set(c2_116691, NM(30), Value(t284692), SITE(191919)); t284692; });
(void)({ const Value t284693 = c2_116691; ({ const Value t284694[] = {Value(0.0), Value(0.0), W9_116685, H7_116686}; invoke(t284693, NM(1928), SITE(191920), t284694, uint32_t(4)); }); });
(void)({ const Value t284695 = c2_116691; ({ const Value t284696[] = {M7_116682}; invoke(t284695, NM(118), SITE(191921), t284696, uint32_t(1)); }); });
return c2_116691;
}
// function 177837
Value w21155(const Call& c) { (void)c;   const Value tape2_116706 = c.fn->held_()[0];  Value p2_116736 = c[0]; 
return ({ const Value t284791 = p2_116736; ({ const Value t284792[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116706, Value(0.0)}; invoke(t284791, NM(61), SITE(191982), t284792, uint32_t(6)); }); });
}
// state 178275
Value w21240(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_6133;
}
// side6 179238
Value w21350(const Call& c) { (void)c;     Value G23_117206 = c[0]; 
return Value((truthy(get(G23_117206, NM(148), SITE(192865))) ? (-1.0) : 1.0));
}
// function 179332
Value w21364(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117240 = c.fn->held_()[0];  Value p2_117242 = c[0]; 
return ({ const Value t285969[] = {p2_117242, t_117240}; call(G.kettle_6108, undefined, t285969, uint32_t(2)); });
}
// function 179387
Value w21384(const Call& c) { (void)c;   const double x_117277 = num(c.fn->held_()[0]);  Value p_117281 = c[0]; 
return ({ const Value t286102 = p_117281; ({ const Value t286103[] = {listed({listed({Value((x_117277 + 0.18)), Value(1.86)}), listed({Value((x_117277 + 0.34)), Value(3.35)})}), TX(4355), Value(0.026)}; invoke(t286102, NM(496), SITE(192987), t286103, uint32_t(3)); }); });
}
// function 179412
Value w21394(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117300 = c.fn->held_()[0];  Value p2_117302 = c[0]; 
double f3_117303 = (less(t_117300, element(G.RING_6143, 0.0), 0) ? 9.0 : (less(t_117300, element(G.RING_6143, 1.0), 0) ? (num(t_117300) - num(element(G.RING_6143, 0.0))) : (num(t_117300) - num(element(G.RING_6143, 1.0)))));
(void)({ const Value t286162 = p2_117302; ({ const Value t286163[] = {listed({listed({Value(0.0), Value(0.22)}), listed({Value(0.0), Value(0.05)})}), TX(12179), Value(0.004)}; invoke(t286162, NM(117), SITE(193030), t286163, uint32_t(3)); }); });
{ double q2_117304 = 0.0;
for (; (q2_117304 < 14.0); (q2_117304 = (q2_117304 + 1.0))) {
(void)({ const Value t286165 = p2_117302; ({ const Value t286166[] = {Value(0.0), Value(0.0), Value(function(w21395, "", 1, {}, 2)), Value(({ double t286168 = (({ double t286167 = q2_117304; (t286167 * num(G.TAU73_6081)); }) / 14.0); (t286168 + (0.02 * std::sin((num(t_117300) * 40.0)))); }))}; invoke(t286165, NM(638), SITE(193031), t286166, uint32_t(4)); }); });
} }
(void)({ const Value t286169 = p2_117302; ({ const Value t286170[] = {Value(0.0), Value(0.0), Value(0.052), TX(4354)}; invoke(t286169, NM(171), SITE(193032), t286170, uint32_t(4)); }); });
(void)({ const Value t286171 = p2_117302; ({ const Value t286172[] = {Value(0.0), Value(0.0), Value(0.015), TX(4320), Value(0.0)}; invoke(t286171, NM(171), SITE(193033), t286172, uint32_t(5)); }); });
if ((f3_117303 < 0.6)) {
for (Walk t286173(listed({Value(0.09), Value(0.13), Value(0.17)})); t286173.next();) { Value e_117306 = t286173.now();
(void)({ const Value t286174 = p2_117302; ({ const Value t286175[] = {Value(0.0), Value(0.0), add(e_117306, Value((f3_117303 * 0.1))), Value((-0.7)), Value(0.7), glue({TX(16942), Value((0.7 - f3_117303)), TX(22)}), Value(0.006)}; invoke(t286174, NM(275), SITE(193034), t286175, uint32_t(7)); }); });
}
}
return undefined;
}
// function 179460
Value w21410(const Call& c) { (void)c;      
return Value(1.0);
}
// function 179895
Value w21469(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117365 = c.fn->held_()[0];  Value p_117366 = c[0]; 
Value s2_117367 = get(c2_117365, NM(103), SITE(193178)); Value d_117368 = ({ const Value t286350[] = {({ const Value t286351 = get(s2_117367, NM(633), SITE(193179)); !t286351.none() ? t286351 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t286350, uint32_t(1)); }); Value lit8_117369 = ({ const bool t286352 = less(d_117368, Value(0.5), 0); t286352 ? Value(t286352) : get(s2_117367, NM(729), SITE(193180)); }); double j_117370 = (truthy(get(s2_117367, NM(784), SITE(193182))) ? (std::sin((num(get(c2_117365, NM(174), SITE(193181))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t286353 = p_117366; ({ const Value t286354[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_117369) ? TX(16950) : TX(16951))}; invoke(t286353, NM(61), SITE(193183), t286354, uint32_t(5)); }); });
(void)({ const Value t286355 = p_117366; ({ const Value t286356[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_117369) ? TX(4917) : TX(16952)), Value(0.0)}; invoke(t286355, NM(61), SITE(193184), t286356, uint32_t(6)); }); });
(void)({ const Value t286357 = listed({listed({TX(4383), Value(0.16)}), listed({TX(4166), Value(0.36)}), listed({TX(4141), Value(0.56)}), listed({TX(4588), Value(0.78)}), listed({TX(16869), Value(1.0)})}); ({ const Value t286358[] = {Value(function(w21470, "", 2, {s2_117367, p_117366, Value(j_117370)}, 2))}; invoke(t286357, NM(21), SITE(193185), t286358, uint32_t(1)); }); });
(void)({ const Value t286359 = p_117366; ({ const Value t286360[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_117369) ? TX(16953) : TX(16954)), Value(0.0)}; invoke(t286359, NM(61), SITE(193186), t286360, uint32_t(6)); }); });
(void)({ const Value t286361 = p_117366; ({ const Value t286362[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_117369) ? TX(16869) : TX(16955)), Value(0.0)}; invoke(t286361, NM(171), SITE(193187), t286362, uint32_t(5)); }); });
(void)({ const Value t286363 = p_117366; ({ const Value t286364[] = {glue({TX(16956), Value(0.3), TX(16957), Value((0.18 + (truthy(get(s2_117367, NM(2468), SITE(193188))) ? 0.1 : 0.0))), TX(16958)}), TX(16959), Value(0.0)}; invoke(t286363, NM(473), SITE(193189), t286364, uint32_t(3)); }); });
(void)({ const Value t286365 = p_117366; ({ const Value t286366[] = {TX(16960), TX(16959), Value(0.0)}; invoke(t286365, NM(473), SITE(193190), t286366, uint32_t(3)); }); });
if (truthy(get(s2_117367, NM(2468), SITE(193191)))) {
{
(void)({ const Value t286367 = p_117366; ({ const Value t286368[] = {TX(16961), TX(4579), G.INK12_6153, Value(0.01)}; invoke(t286367, NM(473), SITE(193192), t286368, uint32_t(4)); }); });
(void)({ const Value t286369 = p_117366; ({ const Value t286370[] = {Value(0.36), Value(0.38), Value(0.1), TX(4450), G.INK12_6153, Value(0.01)}; invoke(t286369, NM(171), SITE(193193), t286370, uint32_t(6)); }); });
(void)({ const Value t286371 = p_117366; ({ const Value t286372[] = {TX(16962), TX(6533), Value(0.0)}; invoke(t286371, NM(473), SITE(193194), t286372, uint32_t(3)); }); });
}
}
(void)({ const Value t286373 = p_117366; ({ const Value t286374[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4426), Value(0.0)}; invoke(t286373, NM(61), SITE(193195), t286374, uint32_t(6)); }); });
(void)({ const Value t286375 = p_117366; ({ const Value t286376[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4775), Value(0.05)}; invoke(t286375, NM(117), SITE(193196), t286376, uint32_t(3)); }); });
return undefined;
}
// function 179942
Value w21476(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117380 = c.fn->held_()[0];  Value p_117395 = c[0]; 
(void)({ const Value t286431 = p_117395; ({ const Value t286432[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(315), G.INK12_6153, Value(0.01)}; invoke(t286431, NM(61), SITE(193249), t286432, uint32_t(7)); }); });
(void)({ const Value t286433 = p_117395; ({ const Value t286434[] = {Value(toStr(get(get(c2_117380, NM(103), SITE(193250)), NM(1868), SITE(193251)))), Value(0.35), Value(0.1), Value(0.2), TX(16968), TX(11), Value(600.0)}; invoke(t286433, NM(174), SITE(193252), t286434, uint32_t(7)); }); });
return undefined;
}
// extras2 180028
Value w21491(const Call& c) { (void)c;      
return undefined;
}
// shaft 180233
Value w21524(const Call& c) { (void)c;     Value p_117519 = c[0]; 
(void)({ const Value t286842 = p_117519; ({ const Value t286843[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t286842, NM(61), SITE(193535), t286843, uint32_t(5)); }); });
(void)({ const double t286844 = 0.03; set(get(p_117519, NM(7), SITE(193536)), NM(290), Value(t286844), SITE(193537)); t286844; });
{ Box* n3_117520 = box(Value(0.0));
for (bool t286845 = false;; t286845 = true) { if (t286845) { n3_117520 = box(n3_117520->v); (n3_117520->v = Value((num(n3_117520->v) + 1.0)));
 } if (!less(n3_117520->v, Value(9.0), 0)) break;
(void)({ const Value t286846 = p_117519; ({ const Value t286847[] = {Value((0.045 + (num(n3_117520->v) * 0.031))), Value(0.13), Value(function(w21525, "", 1, {Value(reinterpret_cast<uint64_t>(n3_117520), 0)}, 2)), Value(0.5)}; invoke(t286846, NM(638), SITE(193538), t286847, uint32_t(4)); }); });
} }
(void)({ const Value t286848 = p_117519; ({ const Value t286849[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17042), Value(0.006)}; invoke(t286848, NM(117), SITE(193539), t286849, uint32_t(3)); }); });
for (Walk t286850(listed({Value(0.03), Value(0.31)})); t286850.next();) { Value a2_117522 = t286850.now();
(void)({ const Value t286851 = p_117519; ({ const Value t286852[] = {a2_117522, Value(0.13), Value(0.026), TX(1831)}; invoke(t286851, NM(171), SITE(193540), t286852, uint32_t(4)); }); });
}
for (Walk t286853(listed({Value(0.08), Value(0.26)})); t286853.next();) { Value a2_117523 = t286853.now();
(void)({ const Value t286854 = p_117519; ({ const Value t286855[] = {listed({listed({a2_117523, Value(0.02)}), listed({a2_117523, Value(0.11)})}), TX(4536), Value(0.008)}; invoke(t286854, NM(117), SITE(193541), t286855, uint32_t(3)); }); });
}
(void)({ const Value t286856 = p_117519; ({ const Value t286857[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t286856, NM(61), SITE(193542), t286857, uint32_t(7)); }); });
(void)({ const Value t286858 = p_117519; ({ const Value t286859[] = {TX(17043), Value(0.17), Value(0.064), Value(0.023), TX(4617)}; invoke(t286858, NM(174), SITE(193543), t286859, uint32_t(5)); }); });
(void)({ const Value t286860 = p_117519; ({ const Value t286861[] = {TX(17044), Value(0.17), Value(0.036), Value(0.023), TX(4617)}; invoke(t286860, NM(174), SITE(193544), t286861, uint32_t(5)); }); });
return undefined;
}
// key 181290
Value w21664(const Call& c) { (void)c;     Value s2_117863 = c[0]; 
return ({ const Value t287886 = listed({TX(4762), Value(Jround(num(get(s2_117863, NM(633), SITE(194235)))))}); invoke(t287886, NM(17), SITE(194236), nullptr, uint32_t(0)); });
}
// function 181448
Value w21691(const Call& c) { (void)c;     Value p_117954 = c[0]; 
return ({ const Value t288111 = p_117954; ({ const Value t288112[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t288111, NM(470), SITE(194402), t288112, uint32_t(6)); }); });
}
// arch3 182463
Value w21777(const Call& c) { Globals& G = *now_; (void)c;     Value G23_118192 = c[0]; 
Value d_118193 = ({ const Value t288570[] = {G23_118192}; call(G.side7_6289, undefined, t288570, uint32_t(1)); }); double post2_118194 = (truthy(get(G23_118192, NM(148), SITE(194662))) ? ({ double t288571 = (num(get(G23_118192, NM(2149), SITE(194658))) - 1.32); Jmin(t288571, (num(get(G23_118192, NM(394), SITE(194659))) - 0.14)); }) : ({ Value t288572 = add(get(G23_118192, NM(2149), SITE(194660)), Value(1.32)); Jmax(num(t288572), num(add(get(G23_118192, NM(166), SITE(194661)), Value(0.14)))); })); double out10_118195 = std::fabs((post2_118194 - num(get(G23_118192, NM(2149), SITE(194663)))));
return made(SHAPE(2977), {d_118193, Value(post2_118194), Value(out10_118195)});
}
// at 183073
Value w21812(const Call& c) { (void)c;   const Value w_118271 = c.fn->held_()[0]; const double way4_118270 = num(c.fn->held_()[1]); const Value t1_118272 = c.fn->held_()[2]; const Value P15_118269 = c.fn->held_()[3]; const Value c2_118268 = c.fn->held_()[4];  Value t_118273 = c[0]; 
Value m3_118274 = ({ const Value t288687 = w_118271; ({ const Value t288688[] = {t_118273}; invoke(t288687, NM(81), SITE(194738), t288688, uint32_t(1)); }); }); bool got_118275 = ((way4_118270 == 0.0) ? less(t_118273, add(t1_118272, Value(4.4)), 1) : ((way4_118270 == 1.0) ? less(t_118273, ({ Value t288690 = add(t1_118272, Value(5.4)); add(t288690, Value((({ Value t288689 = add(get(P15_118269, NM(61), SITE(194739)), Value(0.52)); (num(t288689) - num(get(P15_118269, NM(690), SITE(194740)))); }) / 1.15))); }), 1) : less(t_118273, ({ Value t288692 = add(t1_118272, Value(4.0)); add(t288692, Value((({ double t288691 = (num(get(P15_118269, NM(186), SITE(194741))) - 0.4); (t288691 - num(get(P15_118269, NM(690), SITE(194742)))); }) / 1.15))); }), 1)));
if (got_118275) {
(void)({ const Value t288693 = TX(1582); set(m3_118274, NM(84), t288693, SITE(194743)); t288693; });
}
return made(SHAPE(2940), {m3_118274, ({ Obj* t288694 = object(3); t288694->put(NM(4376), Value(((way4_118270 == 1.0) && less(t_118273, Value(5.0), 1)))); t288694->put(NM(4378), Value((((way4_118270 == 1.0) && less(t_118273, add(t1_118272, Value(5.0)), 1)) && less(t_118273, add(t1_118272, Value(12.0)), 0)))); copyInto(t288694, (((way4_118270 == 1.0) && !got_118275) ? made(SHAPE(996), {TX(969)}) : Value(0.0))); Value{t288694}; }), (((way4_118270 == 2.0) && !got_118275) ? listed({Value(function(w21813, "", 1, {P15_118269, c2_118268}, 2))}) : Value(array()))});
}
// at 183128
Value w21833(const Call& c) { (void)c;   const Value h4_118326 = c.fn->held_()[0]; const Value w_118325 = c.fn->held_()[1];  Value q2_118328 = c[0]; 
return made(SHAPE(2950), {({ const Value t288812 = h4_118326; ({ const Value t288813[] = {q2_118328}; invoke(t288812, NM(81), SITE(194837), t288813, uint32_t(1)); }); }), listed({({ const Value t288814 = w_118325; ({ const Value t288815[] = {q2_118328}; invoke(t288814, NM(81), SITE(194838), t288815, uint32_t(1)); }); })})});
}
// function 184482
Value w22064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_118942 = c[0]; 
return ({ const Value t290876 = ({ Value t290874; t290874 = ({ const Value t290875 = element(get(self, NM(1447), SITE(196769)), id_118942); if (t290875.none()) goto L290873; get(t290875, NM(126), SITE(196770)); }); L290873: t290874; }); truthy(t290876) ? t290876 : Value(0.0); });
}
// bonnet 184696
Value w22096(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_119076 = c[0]; Value V5_119077 = c[1]; Value G23_119078 = c[2]; Value rudy_119079 = c[3]; Value R6_119080 = c[4]; 
Value L5_119081 = get(get(get(self, NM(1146), SITE(197183)), NM(1254), SITE(197184)), NM(1077), SITE(197185)); Value q2_119082 = ({ const Value t291300 = L5_119081; !truthy(t291300) ? t291300 : (truthy(get(G23_119078, NM(148), SITE(197188))) ? get(L5_119081, NM(408), SITE(197186)) : get(L5_119081, NM(164), SITE(197187))); });
if ((!truthy(q2_119082) || less(lengthOf(q2_119082, SITE(197189)), Value(3.0), 0))) {
return undefined;
}
double w_119083 = ({ Value t291303 = element(({ const Value t291301 = q2_119082; ({ const Value t291302[] = {Value((-1.0))}; invoke(t291301, NM(81), SITE(197190), t291302, uint32_t(1)); }); }), 0.0); (num(t291303) - num(element(element(q2_119082, 0.0), 0.0))); }); Value m3_119084 = (truthy(R6_119080) ? get(get(self, NM(142), SITE(197191)), NM(160), SITE(197192)) : (truthy(rudy_119079) ? Value((num(get(get(get(get(self, NM(142), SITE(197193)), NM(81), SITE(197194)), NM(1620), SITE(197195)), NM(7), SITE(197196))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(197197)), NM(81), SITE(197198)), NM(886), SITE(197199)), NM(7), SITE(197200)), Value(0.1))));
(void)({ const Value t291304 = p_119076; ({ const Value t291305[] = {({ const Value t291306 = V5_119077; ({ const Value t291307[] = {m3_119084}; invoke(t291306, NM(481), SITE(197201), t291307, uint32_t(1)); }); }), ({ Value t291308 = get(V5_119077, NM(456), SITE(197202)); add(t291308, Value((0.05 * num(get(V5_119077, NM(152), SITE(197203)))))); }), Value(function(w22097, "", 1, {Value(w_119083), self}, 2))}; invoke(t291304, NM(81), SITE(197204), t291305, uint32_t(3)); }); });
return undefined;
}
// function 184700
Value w22097(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_119083 = num(c.fn->held_()[0]);  Value p2_119085 = c[0]; 
return ({ const Value t291309 = p2_119085; ({ const Value t291310[] = {Value(0.0), Value(0.02), Value(function(w22098, "", 1, {Value(w_119083), self}, 2)), Value(0.13)}; invoke(t291309, NM(638), SITE(197205), t291310, uint32_t(4)); }); });
}
// function 184803
Value w22125(const Call& c) { (void)c;   const Value app_119136 = c.fn->held_()[0];   
return ({ Value t291476; t291476 = ({ const Value t291477 = app_119136; const Value t291478 = get(t291477, NM(2349), SITE(197339)); if (t291478.none()) goto L291475; call(t291478, t291477, nullptr, uint32_t(0)); }); L291475: t291476; });
}
// spot5 185130
Value w22192(const Call& c) { (void)c;     Value P15_119319 = c[0]; 
return Value(({ Value t291930 = add(get(P15_119319, NM(61), SITE(197768)), Value(0.3)); Jmin(num(t291930), (num(get(P15_119319, NM(526), SITE(197769))) - 1.6)); }));
}
// function 186111
Value w22333(const Call& c) { Globals& G = *now_; (void)c;   const Value l_119797 = c.fn->held_()[0]; const Value c2_119796 = c.fn->held_()[1];  Value a2_119803 = c[0]; Value n3_119804 = c[1]; 
return add(a2_119803, (truthy(n3_119804) ? Value(({ double t292992 = ({ Value t292990 = get(element(l_119797, n3_119804), NM(302), SITE(198426)); (num(t292990) - num(get(element(l_119797, (num(n3_119804) - 1.0)), NM(302), SITE(198427)))); }); (t292992 * num(({ const Value t292991[] = {get(c2_119796, NM(174), SITE(198428)), Value((num(element(G.LOTS3_6458, n3_119804)) - 0.75)), add(element(G.LOTS3_6458, n3_119804), Value(0.35))}; call(G.st3_6424, undefined, t292991, uint32_t(3)); }))); })) : get(element(l_119797, 0.0), NM(302), SITE(198429))));
}
// function 187124
Value w22443(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120314 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double a2_120316 = num(c.fn->held_()[1]); const double b_120317 = num(c.fn->held_()[2]);  Value v_120320 = c[0]; 
Value e_120321 = ({ double t294556 = (1.1 + (num(v_120320) * 6.9)); add(Value(t294556), ({ const Value t294555[] = {Value(2.0), i_120314->v}; call(G.hash_268, undefined, t294555, uint32_t(2)); })); });
return listed({Value((a2_120316 + (std::cos(num(e_120321)) * ({ double t294558 = (0.088 + (0.008 * num(({ const Value t294557[] = {Value(3.0), i_120314->v}; call(G.hash_268, undefined, t294557, uint32_t(2)); })))); (t294558 - (0.01 * num(v_120320))); })))), Value(({ double t294561 = (b_120317 + (std::sin(num(e_120321)) * ({ double t294560 = (0.078 + (0.01 * num(({ const Value t294559[] = {Value(4.0), i_120314->v}; call(G.hash_268, undefined, t294559, uint32_t(2)); })))); (t294560 - (0.007 * num(v_120320))); }))); (t294561 + (0.008 * (num(v_120320) - 0.5))); }))});
}
// bands 188123
Value w22591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120892 = c[0]; Value a2_120893 = c[1]; Value b_120894 = c[2]; Value sway2_120895 = c[3]; 
double n3_120896 = Jmin(10.0, num(lengthOf(get(get(self, NM(473), SITE(200696)), NM(2506), SITE(200697)), SITE(200698))));
(void)({ const Value t295937 = p_120892; ({ const Value t295938[] = {a2_120893, b_120894, Value(function(w22592, "", 1, {Value(n3_120896)}, 2)), sway2_120895}; invoke(t295937, NM(638), SITE(200699), t295938, uint32_t(4)); }); });
return undefined;
}
// function 188633
Value w22660(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121186 = c[0]; 
return ({ const Value t296655[] = {p3_121186, Value(0.0), Value(0.0), Value(function(w22661, "", 0, {}, 2))}; call(G.px2_6431, undefined, t296655, uint32_t(4)); });
}
// function 189106
Value w22742(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121394 = c[0]; 
return ({ const Value t297197[] = {p3_121394, Value(3.0)}; call(G.lying_2436, undefined, t297197, uint32_t(2)); });
}
// function 190495
Value w22946(const Call& c) { Globals& G = *now_; (void)c;     Value p_122018 = c[0]; Value t_122019 = c[1]; 
double u_122020 = (Jmod(num(t_122019), 9.0) / 1.1);
if ((u_122020 < 1.0)) {
(void)({ const Value t298856[] = {p_122018, made(SHAPE(1201), {Value(6.0), Value(2.0)}), ({ const Value t298857[] = {Value((-3.0)), Value(9.0), Value(u_122020)}; call(G.mix38_6606, undefined, t298857, uint32_t(3)); }), Value(1.0), made(SHAPE(1203), {Value((num(t_122019) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6563, undefined, t298856, uint32_t(6)); });
}
return undefined;
}
// deal 193846
Value w23576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123784 = c[0]; 
return ({ const Value t303843[] = {get(self, NM(516), SITE(205457)), made(SHAPE(3266), {id_123784, ({ const Value t303848 = ({ Value t303845; t303845 = ({ const Value t303846 = get(self, NM(3871), SITE(205458)); const Value t303847 = get(t303846, NM(677), SITE(205459)); if (t303847.none()) goto L303844; call(t303847, t303846, nullptr, uint32_t(0)); }); L303844: t303845; }); !t303848.none() ? t303848 : Value(2.0); })})}; call(G.newCareer_8282, undefined, t303843, uint32_t(2)); });
}
// function 193858
Value w23585(const Call& c) { (void)c;     Value g_123807 = c[0]; 
return Value(equal(get(g_123807, NM(83), SITE(205635)), TX(1323)));
}
// function 193910
Value w23615(const Call& c) { (void)c;     Value c2_123861 = c[0]; 
return Value(equal(({ Value t304199; t304199 = ({ const Value t304200 = get(c2_123861, NM(1140), SITE(205802)); if (t304200.none()) goto L304198; element(t304200, 0.0); }); L304198: t304199; }), TX(3336)));
}
// hall4 194073
Value w23687(const Call& c) { (void)c;     Value t304691 = c[0]; if (t304691.undef()) t304691 = TX(2); Value where_124021 = t304691; 
return (truthy(({ const Value t304694 = regex(TX(19155), ""); ({ const Value t304695[] = {where_124021}; invoke(t304694, NM(72), SITE(206310), t304695, uint32_t(1)); }); })) ? TX(3161) : (truthy(({ const Value t304692 = regex(TX(19154), ""); ({ const Value t304693[] = {where_124021}; invoke(t304692, NM(72), SITE(206309), t304693, uint32_t(1)); }); })) ? TX(3159) : TX(3123)));
}
// say 194094
Value w23693(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124029 = c[0]; Value who3_124030 = c[1]; Value text2_124031 = c[2]; Value t304714 = c[3]; if (t304714.undef()) t304714 = TX(2); Value set8_124032 = t304714; 
(void)({ const Value t304715 = self; invoke(t304715, NM(1159), SITE(206323), nullptr, uint32_t(0)); });
Value x_124033 = ({ const Value t304716 = self; invoke(t304716, NM(123), SITE(206324), nullptr, uint32_t(0)); });
if ((!truthy(x_124033) || !truthy(who3_124030))) {
return Value(0.0);
}
(void)({ const Value t304717 = get(self, NM(296), SITE(206325)); ({ const Value t304718[] = {x_124033, listed({who3_124030})}; invoke(t304717, NM(834), SITE(206326), t304718, uint32_t(2)); }); });
return ({ const Value t304719 = get(self, NM(296), SITE(206327)); ({ const Value t304720[] = {({ const Value t304721[] = {scene3_124029, who3_124030, text2_124031}; call(G.lineId_5712, undefined, t304721, uint32_t(3)); }), made(SHAPE(3276), {(truthy(({ const Value t304724 = element(G.ROOM18_6760, set8_124032); !truthy(t304724) ? t304724 : Value(!truthy(({ const Value t304722 = G.PHONE2_6761; ({ const Value t304723[] = {scene3_124029}; invoke(t304722, NM(84), SITE(206328), t304723, uint32_t(1)); }); }))); })) ? element(G.ROOM18_6760, set8_124032) : TX(3123)), (truthy(({ const Value t304727 = G.PHONE2_6761; ({ const Value t304728[] = {scene3_124029}; invoke(t304727, NM(84), SITE(206330), t304728, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t304725 = self; ({ const Value t304726[] = {who3_124030}; invoke(t304725, NM(271), SITE(206329), t304726, uint32_t(1)); }); })), Value(0.08)})}; invoke(t304719, NM(1182), SITE(206331), t304720, uint32_t(2)); }); });
}
// over 194107
Value w23695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_124038 = c[0]; Value again4_124039 = c[1]; 
if (((!truthy(again4_124039) && ({ Value t304732 = get(self, NM(2131), SITE(206335)); equal(t304732, get(q2_124038, NM(80), SITE(206336))); })) || !truthy(({ const Value t304733 = self; invoke(t304733, NM(123), SITE(206337), nullptr, uint32_t(0)); })))) {
return undefined;
}
(void)({ const Value t304734 = self; invoke(t304734, NM(1159), SITE(206338), nullptr, uint32_t(0)); });
Value me_124040 = get(self, NM(610), SITE(206339)); Value room9_124041 = ({ const Value t304735[] = {get(q2_124038, NM(2237), SITE(206340))}; call(G.hall4_6762, undefined, t304735, uint32_t(1)); }); Value l_124042 = ({ const Value t304736 = get(q2_124038, NM(210), SITE(206341)); ({ const Value t304737[] = {Value(function(w23696, "", 1, {}, 2))}; invoke(t304736, NM(70), SITE(206342), t304737, uint32_t(1)); }); });
(void)({ const Value t304743 = ({ const Value t304738 = self; ({ const Value t304739[] = {({ const Value t304740[] = {({ const Value t304741 = l_124042; ({ const Value t304742[] = {Value(function(w23697, "", 1, {}, 2))}; invoke(t304741, NM(16), SITE(206343), t304742, uint32_t(1)); }); })}; construct(global(NM(306), SITE(206344)), t304740, uint32_t(1)); })}; invoke(t304738, NM(834), SITE(206345), t304739, uint32_t(1)); }); }); ({ const Value t304744[] = {Value(function(w23698, "", 1, {me_124040, l_124042, q2_124038, room9_124041, again4_124039, self}, 2))}; invoke(t304743, NM(1340), SITE(206346), t304744, uint32_t(1)); }); });
return undefined;
}
// seated2 194300
Value w23726(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S43_6792, NM(654), SITE(206501))) ? ({ Value t304886; t304886 = ({ const Value t304887 = get(get(G.S43_6792, NM(654), SITE(206492)), NM(1146), SITE(206493)); if (t304887.none()) goto L304885; get(t304887, NM(532), SITE(206494)); }); L304885: t304886; }) : (truthy(get(G.tour_7109, NM(2540), SITE(206500))) ? get(get(G.tour_7109, NM(2540), SITE(206495)), NM(818), SITE(206496)) : ((((equal(get(G.S43_6792, NM(545), SITE(206498)), TX(52)) && equal(get(G.S43_6792, NM(1230), SITE(206499)), TX(52))) && less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(3.0), 2)) ? get(G.S43_6792, NM(2542), SITE(206497)) : ({ 0.0; undefined; }))));
}
// tick 194403
Value w23730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t304901 = !truthy(get(self, NM(2988), SITE(206518))); t304901 ? Value(t304901) : get(global(NM(5), SITE(206519)), NM(1167), SITE(206520)); }))) {
return undefined;
}
Value t_124092 = get(G.host4_6773, NM(219), SITE(206521)); Value still13_124093 = ({ const bool t304903 = ((!less(get(t_124092, NM(2543), SITE(206522)), Value(0.0), 1) && !(std::fabs(num(get(t_124092, NM(1992), SITE(206523)))) > 1.0)) && !truthy(get(G.S43_6792, NM(654), SITE(206524)))); !t304903 ? Value(t304903) : get(({ const Value t304902[] = {TX(19162)}; call(G.__6765, undefined, t304902, uint32_t(1)); }), NM(1167), SITE(206525)); });
if (truthy(({ const Value t304906 = still13_124093; !truthy(t304906) ? t304906 : Value(less(({ const Value t304905 = add(({ const Value t304904 = get(self, NM(1000), SITE(206526)); truthy(t304904) ? t304904 : Value(0.0); }), Value(1.0)); set(self, NM(1000), t304905, SITE(206527)); t304905; }), Value(2.0), 1)); }))) {
{
(void)f6829();
(void)({ const Value t304907 = global(NM(2815), SITE(206528)); invoke(t304907, NM(4504), SITE(206529), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still13_124093)) {
{
(void)({ const double t304908 = 0.0; set(self, NM(1000), Value(t304908), SITE(206530)); t304908; });
if (truthy(({ const Value t304910 = ({ const bool t304909 = !truthy(get(self, NM(2251), SITE(206531))); !t304909 ? Value(t304909) : get(G.S43_6792, NM(2558), SITE(206532)); }); !truthy(t304910) ? t304910 : Value(!(std::fabs(num(get(t_124092, NM(1992), SITE(206533)))) > 1.0)); }))) {
{
(void)({ const bool t304911 = true; set(self, NM(2251), Value(t304911), SITE(206534)); t304911; });
(void)({ const Value t304912[] = {TX(19163), TX(3062), Value(5000.0)}; call(G.say4_8494, undefined, t304912, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// unseen 194998
Value w23773(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305358 = ({ const Value t305354 = get(G.body2_6766, NM(18), SITE(206918)); ({ const Value t305355[] = {TX(1951)}; invoke(t305354, NM(2097), SITE(206919), t305355, uint32_t(1)); }); }); truthy(t305358) ? t305358 : ({ const Value t305356 = get(G.body2_6766, NM(18), SITE(206920)); ({ const Value t305357[] = {TX(2595)}; invoke(t305356, NM(2097), SITE(206921), t305357, uint32_t(1)); }); }); });
}
// function 195148
Value w23789(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124189 = G.maybe_6867;
(void)call(G.stays_6874, undefined, nullptr, uint32_t(0));
(void)(G.late2_6868 = m3_124189);
return undefined;
}
// togAbs 195930
Value w23909(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306095[] = {TX(5169)}; call(G.flip3_6996, undefined, t306095, uint32_t(1)); });
}
// untag 196276
Value w24026(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t306754[] = {G.tagT_7074}; call(global(NM(1335), SITE(208220)), undefined, t306754, uint32_t(1)); });
(void)({ const bool t306755 = true; set(G.TAG2_7073, NM(1167), Value(t306755), SITE(208221)); t306755; });
return undefined;
}
// function 196331
Value w24037(const Call& c) { (void)c;     Value k_124503 = c[0]; 
return Value((!equal(k_124503, TX(14309)) && !equal(k_124503, TX(14675))));
}
// function 196992
Value w24118(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_124577 = c.fn->held_()[0];  Value k_124578 = c[0]; Value v_124579 = c[1]; Value over25_124580 = c[2]; 
return (truthy(({ const Value t307397 = ({ const bool t307396 = equal(k_124578, TX(5200)); !t307396 ? Value(t307396) : get(G.onGrid2_6846, NM(1576), SITE(208753)); }); !truthy(t307397) ? t307397 : Value(!truthy(get(v_124579, NM(2246), SITE(208754)))); })) ? ({ 0.0; undefined; }) : (truthy(({ const bool t307395 = G.shut2_6807; !t307395 ? Value(t307395) : ({ const Value t307394 = ({ const Value t307383 = G.CAR3_7114; ({ const Value t307384[] = {k_124578}; invoke(t307383, NM(84), SITE(208749), t307384, uint32_t(1)); }); }); truthy(t307394) ? t307394 : Value((equal(k_124578, TX(3010)) && ((equal(({ Value t307386; t307386 = ({ const Value t307387 = v_124579; if (t307387.none()) goto L307385; get(t307387, NM(152), SITE(208750)); }); L307385: t307386; }), Value(6.0)) || equal(({ Value t307389; t307389 = ({ const Value t307390 = v_124579; if (t307390.none()) goto L307388; get(t307390, NM(152), SITE(208751)); }); L307388: t307389; }), Value(70.0))) || equal(({ Value t307392; t307392 = ({ const Value t307393 = v_124579; if (t307393.none()) goto L307391; get(t307393, NM(152), SITE(208752)); }); L307391: t307392; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t307382[] = {k_124578, v_124579, over25_124580}; call(send2_124577, undefined, t307382, uint32_t(3)); })));
}
// aBoost 197689
Value w24281(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6944, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6792, NM(1230), SITE(209283)), TX(52)) && equal(call(G.phase_6971, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6948, undefined, nullptr, uint32_t(0));
} else {
(void)f6858(Value(true));
}
return undefined;
}
// speed 198687
Value w24329(const Call& c) { Globals& G = *now_; (void)c;     Value v_124814 = c[0]; 
return glue({({ const Value t308367 = G.U_21; ({ const Value t308368[] = {v_124814, Value(1.0)}; invoke(t308367, NM(296), SITE(209606), t308368, uint32_t(2)); }); }), TX(67), get(G.U_21, NM(126), SITE(209607))});
}
void endOf1() {}
extern const Place PLACES1[] = {{(const void*)f8, "clocks.js:206 ringed"},
{(const void*)w13, "leafwork.js:22 function"},
{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)w106, "traffic.js:56 function"},
{(const void*)f131, "traffic.js:395 stern"},
{(const void*)w179, "bodylight.js:34 function"},
{(const void*)w187, "bones.js:14 function"},
{(const void*)f211, "bones.js:87 ball4"},
{(const void*)f273, "carart.js:1403 ray"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)f398, "mould.js:32 note2"},
{(const void*)w432, "germanykit.js:17 dim"},
{(const void*)w510, "germanchurches.js:49 function"},
{(const void*)f540, "alpsview.js:14 q2"},
{(const void*)w592, "germanyland.js:128 function"},
{(const void*)w754, "road.js:201 function"},
{(const void*)f814, "groves.js:32 woodEdge"},
{(const void*)w945, "townlight.js:24 function"},
{(const void*)w972, "figure.js:168 function"},
{(const void*)w979, "figure.js:175 function"},
{(const void*)w1021, "figure.js:211 paper"},
{(const void*)w1024, "figure.js:211 loot"},
{(const void*)w1033, "figure.js:212 balloon"},
{(const void*)w1062, "figure.js:214 pad"},
{(const void*)w1106, "fauna.js:195 function"},
{(const void*)f1153, "wildkin.js:96 s2"},
{(const void*)w1180, "roadyard.js:28 function"},
{(const void*)f1211, "stationroom.js:84 rows6"},
{(const void*)w1260, "roadstop.js:37 lines"},
{(const void*)w1270, "roadstop.js:52 r"},
{(const void*)w1386, "stationlocal.js:71 function"},
{(const void*)w1462, "stationlocal.js:125 function"},
{(const void*)w1469, "stationlocal.js:126 function"},
{(const void*)w1474, "stationlocal.js:128 function"},
{(const void*)w1531, "stationlocal.js:163 function"},
{(const void*)g1534, "stationlocal.js:169 function"}, {(const void*)w1534, "stationlocal.js:169 function"},
{(const void*)w1728, "stationrest.js:59 function"},
{(const void*)f1771, "stationmoonrest.js:13 O2"},
{(const void*)w1870, "stationmoon.js:25 function"},
{(const void*)w1871, "stationmoon.js:25 function"},
{(const void*)f1912, "stationway.js:22 r4"},
{(const void*)f2031, "weather.js:240 liveAt"},
{(const void*)w2107, "roadcut.js:43 function"},
{(const void*)f2273, "lightview.js:36 dazzle"},
{(const void*)f2297, "roadview.js:300 toned2"},
{(const void*)f2330, "roadview.js:408 glareLow"},
{(const void*)f2368, "roadview.js:485 at_"}, {(const void*)w2368, "roadview.js:485 at_"},
{(const void*)f2391, "roadview.js:521 inBed"},
{(const void*)w2408, "roadview.js:556 function"},
{(const void*)f2450, "roadview.js:625 littles13"},
{(const void*)f2471, "roadview.js:657 dim22"},
{(const void*)f2563, "roadview.js:850 climb"},
{(const void*)w2626, "roadview.js:220 function"},
{(const void*)f2788, "nevadaview.js:82 outline5"},
{(const void*)w2791, "nevadaview.js:90 function"},
{(const void*)f2976, "nevadacity.js:160 on14"},
{(const void*)f3021, "africaview.js:87 name"},
{(const void*)f3028, "africaview.js:95 fronts6"}, {(const void*)w3028, "africaview.js:95 fronts6"},
{(const void*)f3041, "africaview.js:120 y"},
{(const void*)f3318, "floridaview.js:315 deco"},
{(const void*)f3372, "floridaplaces.js:122 p"},
{(const void*)f3440, "mooncity.js:31 one11"},
{(const void*)w3528, "mooncity.js:129 function"},
{(const void*)f3701, "mooncars.js:27 extra"},
{(const void*)f3710, "moonrest.js:35 mast2"}, {(const void*)w3710, "moonrest.js:35 mast2"},
{(const void*)w3820, "japantokyo.js:51 function"},
{(const void*)f3830, "japantokyo.js:71 redtower"},
{(const void*)f3879, "japantokyo.js:164 villa_"}, {(const void*)w3879, "japantokyo.js:164 villa_"},
{(const void*)w3950, "japantowns.js:30 function"},
{(const void*)f3961, "japansights.js:18 store3"},
{(const void*)f4015, "japanplaces.js:91 steephouse"},
{(const void*)w4038, "japancars.js:29 function"},
{(const void*)f4059, "coarse.js:46 towers2"},
{(const void*)f4075, "coarse.js:67 fieldAt"},
{(const void*)w4184, "earth.js:86 function"},
{(const void*)w4268, "stand.js:13 function"},
{(const void*)f4291, "sown.js:31 q2"}, {(const void*)w4291, "sown.js:31 q2"},
{(const void*)f4391, "borewall.js:6 F6"},
{(const void*)f4436, "fans.js:32 X"},
{(const void*)f4447, "sites.js:292 glider"},
{(const void*)w4458, "sites.js:313 function"},
{(const void*)f4527, "canyon.js:17 round11"},
{(const void*)f4669, "form3.js:133 wall6"}, {(const void*)w4669, "form3.js:133 wall6"},
{(const void*)f4964, "cliffs.js:5 cliffs"},
{(const void*)f4988, "wetland.js:12 spot7"},
{(const void*)f5023, "skin.js:18 px3"},
{(const void*)w5088, "solid.js:27 shape10"},
{(const void*)f5136, "solid.js:70 pipe6"},
{(const void*)w5186, "solid.js:88 function"},
{(const void*)w5257, "solid.js:154 function"},
{(const void*)f5272, "out.js:76 at19"},
{(const void*)f5282, "rows.js:6 rowsOf"},
{(const void*)w5301, "moonview.js:38 function"},
{(const void*)f5484, "board.js:27 gap3"},
{(const void*)f5571, "builder.js:82 luck"},
{(const void*)f5607, "builder.js:15 target"},
{(const void*)f5659, "builder.js:95 seen4"}, {(const void*)w5659, "builder.js:95 seen4"},
{(const void*)w5841, "career.js:426 function"},
{(const void*)w5843, "career.js:428 function"},
{(const void*)w6056, "shoprudy.js:35 function"},
{(const void*)f6090, "shoprudy.js:56 planks"}, {(const void*)w6090, "shoprudy.js:56 planks"},
{(const void*)w6176, "shopollie.js:68 function"},
{(const void*)w6182, "shopollie.js:70 function"},
{(const void*)w6210, "shopollie.js:132 function"},
{(const void*)w6298, "shophome.js:57 function"},
{(const void*)w6405, "shopshed.js:173 function"},
{(const void*)w6484, "shopshed.js:263 function"},
{(const void*)f6536, "shoppaint.js:32 sheet10"}, {(const void*)w6536, "shoppaint.js:32 sheet10"},
{(const void*)w6576, "shopacts.js:46 at"},
{(const void*)w6605, "shopacts.js:82 at"},
{(const void*)f6629, "shopacts.js:128 patch4"}, {(const void*)w6629, "shopacts.js:128 patch4"},
{(const void*)w6699, "shopdeal.js:91 function"},
{(const void*)w6707, "shopdeal.js:100 function"},
{(const void*)f6802, "careerfield.js:9 kw"},
{(const void*)f6840, "main.js:115 setRival"}, {(const void*)w6840, "main.js:115 setRival"},
{(const void*)w6886, "main.js:562 startHeat"},
{(const void*)w6888, "main.js:564 function"},
{(const void*)w7044, "draw.js:203 bigSpeed"},
{(const void*)w7363, "dials.js:27 cell"},
{(const void*)w7365, "dials.js:30 amp"},
{(const void*)w7388, "dials.js:80 rect"},
{(const void*)w7427, "dials.js:137 ticks"},
{(const void*)w7453, "dials.js:164 num2"},
{(const void*)w7500, "dials.js:289 live"},
{(const void*)w7524, "dials.js:340 live"},
{(const void*)w7644, "dials.js:550 function"},
{(const void*)w7688, "clocks.js:27 S"},
{(const void*)w7705, "clocks.js:71 on"},
{(const void*)w7948, "shelter.js:18 den"},
{(const void*)w7962, "paint.js:76 cloudy"},
{(const void*)w8094, "traffic.js:22 seat"},
{(const void*)w8110, "traffic.js:84 nose"},
{(const void*)w8117, "traffic.js:97 nose"},
{(const void*)w8189, "traffic.js:249 back"},
{(const void*)w8203, "traffic.js:268 back"},
{(const void*)w8211, "traffic.js:278 face"},
{(const void*)w8252, "traffic.js:353 back"},
{(const void*)w8320, "traffic.js:470 function"},
{(const void*)w8348, "traffic.js:512 nose"},
{(const void*)w8401, "traffic.js:615 first"},
{(const void*)w8429, "traffic.js:654 first"},
{(const void*)w8437, "traffic.js:660 nose"},
{(const void*)w8438, "traffic.js:660 function"},
{(const void*)f8725, "young.js:22 m3"},
{(const void*)w8734, "young.js:35 tube4"},
{(const void*)w8838, "bikes.js:400 rear"},
{(const void*)w9109, "groupc.js:5 function"},
{(const void*)w9175, "hoods.js:68 draw"},
{(const void*)w9198, "hoods.js:95 draw"},
{(const void*)w9229, "room.js:25 function"},
{(const void*)w9240, "room.js:34 box"},
{(const void*)w9255, "room.js:51 function"},
{(const void*)w9344, "cars2.js:15 door"},
{(const void*)w9359, "blades.js:27 at3"},
{(const void*)w9566, "germanydom.js:20 function"},
{(const void*)w9719, "germanystation.js:57 shop"},
{(const void*)w9845, "alpsview.js:143 langlauf"},
{(const void*)w9895, "germanysights.js:42 containers"},
{(const void*)w10100, "germanylittles.js:45 whitegate"},
{(const void*)w10151, "europe.js:17 valley"},
{(const void*)w10271, "openland.js:8 clamp6"},
{(const void*)w10289, "townfolk.js:30 townOf"},
{(const void*)f10295, "townside.js:19 blob3"},
{(const void*)w10332, "townside.js:64 function"},
{(const void*)w10337, "townside.js:72 function"},
{(const void*)w10534, "roadclose.js:12 every"},
{(const void*)w10594, "roadroom.js:15 feel"},
{(const void*)w10674, "roadhand.js:117 soon"},
{(const void*)w10688, "roadhand.js:184 function"},
{(const void*)w10732, "roadcount.js:12 kinOf"},
{(const void*)w10741, "traffic.js:20 rnd"},
{(const void*)w10861, "roadage.js:74 h4"},
{(const void*)w10988, "figure.js:48 ground"},
{(const void*)w11082, "fauna.js:10 function"},
{(const void*)w11112, "wildkin.js:30 ready"},
{(const void*)w11120, "wildkin.js:137 macaque"},
{(const void*)w11144, "roadyard.js:11 inYard"},
{(const void*)w11155, "roadyard.js:31 width"},
{(const void*)w11253, "stationkinds.js:116 old"},
{(const void*)w11377, "stationwild.js:4 door"},
{(const void*)g11425, "stationplays.js:89 function"}, {(const void*)w11425, "stationplays.js:89 function"},
{(const void*)g11454, "stationplays.js:107 function"}, {(const void*)w11454, "stationplays.js:107 function"},
{(const void*)w11506, "stationway.js:48 ours"},
{(const void*)w11666, "stationlife.js:225 function"},
{(const void*)w11736, "stationlife.js:267 blink"},
{(const void*)w11755, "roadsky.js:51 pieces"},
{(const void*)w11771, "africabeasts.js:78 ready3"},
{(const void*)w11882, "cloudpaint.js:11 function"},
{(const void*)w11899, "cloudpaint.js:103 cu"},
{(const void*)w12064, "wild.js:47 P15"},
{(const void*)w12079, "wild.js:72 gnome"},
{(const void*)f12124, "wild.js:145 wide4"},
{(const void*)w12267, "shopthings.js:114 function"},
{(const void*)w12312, "shopwrecks.js:9 spud"},
{(const void*)w12374, "cropforms.js:9 function"},
{(const void*)w12385, "roadcut.js:9 soilOf2"},
{(const void*)w12458, "light.js:148 S12"},
{(const void*)w12768, "alpslittles.js:5 umbrella2"},
{(const void*)w12835, "alps.js:65 cypress"},
{(const void*)w12841, "alps.js:79 room"},
{(const void*)w12934, "nevadaview.js:224 function"},
{(const void*)w12947, "nevadaview.js:241 truckstop"},
{(const void*)w12962, "nevadaview.js:263 lyingDog"},
{(const void*)w12964, "nevadaview.js:268 skull"},
{(const void*)w12999, "nevadaview.js:301 function"},
{(const void*)w13005, "nevadaview.js:317 plot"},
{(const void*)w13110, "nevadaregions.js:31 species"},
{(const void*)w13111, "nevadaregions.js:35 species"},
{(const void*)w13119, "nevadaregions.js:60 species"},
{(const void*)w13191, "nevadasights.js:49 function"},
{(const void*)w13288, "nevadasights.js:159 function"},
{(const void*)f13482, "nevadacity.js:65 dep"},
{(const void*)w13556, "africaplants.js:23 maize"},
{(const void*)w13570, "africaplants.js:34 bare3"},
{(const void*)w13585, "africaplants.js:35 fever"},
{(const void*)w13623, "africalittles.js:27 van"},
{(const void*)w13796, "africaview.js:79 shipwreck"},
{(const void*)w13869, "africamarket.js:23 function"},
{(const void*)w13875, "africamarket.js:27 function"},
{(const void*)w13898, "africamarket.js:44 function"},
{(const void*)w13926, "asiaview.js:15 box"},
{(const void*)w14126, "asiaplaces.js:16 treefern"},
{(const void*)w14198, "asiaplaces.js:212 function"},
{(const void*)w14276, "africaplaces.js:142 steamworks"},
{(const void*)w14329, "africaplaces.js:205 grapepickers"},
{(const void*)w14361, "africa.js:9 night4"},
{(const void*)w14383, "africa.js:33 dry"},
{(const void*)w14424, "asiabazaar.js:8 seller2"},
{(const void*)w14626, "floridaview.js:178 shrimpers"},
{(const void*)w14692, "floridaview.js:256 flats"},
{(const void*)w14721, "floridaview.js:286 cropduster"},
{(const void*)f14737, "floridaview.js:352 r4"}, {(const void*)w14737, "floridaview.js:352 r4"},
{(const void*)w14773, "floridaplaces.js:141 cabin"},
{(const void*)f14876, "floridaplaces.js:240 Q6"},
{(const void*)w14903, "floridaplaces.js:272 function"},
{(const void*)w15043, "moonplace.js:11 function"},
{(const void*)w15051, "moonplace.js:26 underAt"},
{(const void*)w15072, "moonstamp.js:14 path"},
{(const void*)f15233, "mooncity.js:16 half6"},
{(const void*)w15271, "mooncity.js:183 function"},
{(const void*)w15372, "moonsights.js:58 lonesuit"},
{(const void*)w15382, "moonstation.js:23 function"},
{(const void*)w15452, "dreamview.js:122 function"},
{(const void*)w15527, "japankit.js:21 function"},
{(const void*)w15571, "japankit.js:105 sasa"},
{(const void*)w15719, "japanplaces.js:60 rockpair"},
{(const void*)w15795, "japanlittles.js:57 honestystall"},
{(const void*)w15854, "japanlittles.js:112 anglers"},
{(const void*)w15961, "japan.js:77 species"},
{(const void*)w16085, "earth.js:15 bedOf"},
{(const void*)w16185, "roofs.js:147 wordFor"},
{(const void*)w16186, "roofs.js:148 hasWord"},
{(const void*)w16216, "rails.js:49 bare"},
{(const void*)w16246, "portal.js:28 styleOf"},
{(const void*)w16518, "moon.js:39 L5"},
{(const void*)w16645, "moon.js:150 function"},
{(const void*)w16646, "moon.js:152 tube"},
{(const void*)f16685, "moon.js:159 A3"},
{(const void*)w16690, "moon.js:161 o"},
{(const void*)w16697, "moon.js:162 rails"},
{(const void*)f16717, "moon.js:173 left"},
{(const void*)w16804, "form3.js:106 function"},
{(const void*)w16875, "loose.js:64 fly"},
{(const void*)w16911, "skyline.js:8 nevada"},
{(const void*)w16923, "scene.js:13 function"},
{(const void*)w16988, "scene.js:131 dip"},
{(const void*)w17002, "scene.js:157 function"},
{(const void*)w17024, "scene.js:190 function"},
{(const void*)w17047, "scene.js:204 flat"},
{(const void*)w17082, "scene.js:231 function"},
{(const void*)w17098, "scene.js:241 field"},
{(const void*)f17164, "scene.js:305 e"},
{(const void*)f17197, "scene.js:356 X"},
{(const void*)f17258, "scene.js:435 quad2"},
{(const void*)w17297, "sky.js:31 size"},
{(const void*)w17488, "rules.js:40 changed"},
{(const void*)w17526, "moonview.js:5 function"},
{(const void*)w17554, "moonview.js:61 function"},
{(const void*)f17633, "others.js:41 H7"}, {(const void*)w17633, "others.js:41 H7"},
{(const void*)w17636, "others.js:46 function"},
{(const void*)w17707, "view.js:18 snowy"},
{(const void*)w17787, "view.js:140 gleam"},
{(const void*)w17818, "cab.js:6 blank2"},
{(const void*)w18004, "scene.js:290 place"},
{(const void*)w18114, "crash.js:18 follow"},
{(const void*)w18154, "ride.js:6 scaleOf"},
{(const void*)w18208, "strip.js:23 function"},
{(const void*)f18222, "strip.js:46 X"}, {(const void*)w18222, "strip.js:46 X"},
{(const void*)w18292, "garage.js:13 h"},
{(const void*)w18369, "body.js:7 lossOf"},
{(const void*)w18390, "link.js:39 car"},
{(const void*)w18407, "manual.js:14 fitting"},
{(const void*)w18463, "rivals.js:102 soon"},
{(const void*)w18501, "eveningroad.js:41 function"},
{(const void*)w18565, "crowd.js:98 count"},
{(const void*)w18638, "crowd.js:278 decode"},
{(const void*)w18780, "surroundlife.js:135 function"},
{(const void*)w18793, "surroundlife.js:149 function"},
{(const void*)w18818, "surroundlife.js:175 function"},
{(const void*)w18876, "surroundlife.js:211 function"},
{(const void*)w18979, "surround.js:134 function"},
{(const void*)w19091, "surround.js:263 do"},
{(const void*)w19111, "station.js:37 long"},
{(const void*)g19121, "station.js:42 load"}, {(const void*)w19121, "station.js:42 load"},
{(const void*)g19271, "announcer.js:54 load"}, {(const void*)w19271, "announcer.js:54 load"},
{(const void*)w19334, "announcer.js:104 function"},
{(const void*)w19349, "announcer.js:117 function"},
{(const void*)w19358, "announcer.js:128 function"},
{(const void*)w19423, "stage.js:159 desk"},
{(const void*)w19439, "venue.js:31 room"},
{(const void*)w19448, "venue.js:43 function"},
{(const void*)w19618, "roaddock.js:62 walls"},
{(const void*)w19667, "bend.js:17 keep"},
{(const void*)w19694, "reins.js:45 function"},
{(const void*)w19790, "tour.js:100 settle"},
{(const void*)f20024, "rumble.js:17 on14"},
{(const void*)w20348, "story.js:435 with"},
{(const void*)w20413, "career.js:15 money"},
{(const void*)w20620, "career.js:495 text"},
{(const void*)w20634, "career.js:499 title"},
{(const void*)w20640, "career.js:501 function"},
{(const void*)w20683, "career.js:556 inspect"},
{(const void*)w20848, "career.js:962 base9"},
{(const void*)w20849, "career.js:963 paid"},
{(const void*)w20863, "career.js:973 function"},
{(const void*)w20926, "career.js:1024 function"},
{(const void*)w20944, "career.js:1031 function"},
{(const void*)w20951, "career.js:1037 function"},
{(const void*)w20969, "career.js:1051 function"},
{(const void*)w21016, "careerrun.js:7 h2"},
{(const void*)w21057, "careerrun.js:95 wear"},
{(const void*)w21094, "shoprudy.js:6 rng2"},
{(const void*)w21149, "shopcar.js:19 page4"},
{(const void*)w21155, "shopcar.js:34 function"},
{(const void*)w21240, "shopollie.js:1 state"},
{(const void*)w21350, "shopollie.js:138 side6"},
{(const void*)w21364, "shopollie.js:177 function"},
{(const void*)w21384, "shopollie.js:182 function"},
{(const void*)w21394, "shopollie.js:184 function"},
{(const void*)w21410, "shopollie.js:192 function"},
{(const void*)w21469, "shopdrive.js:60 function"},
{(const void*)w21476, "shopdrive.js:62 function"},
{(const void*)w21491, "shopdrive.js:70 extras2"},
{(const void*)w21524, "shophome.js:36 shaft"},
{(const void*)w21664, "shopshed.js:55 key"},
{(const void*)w21691, "shopshed.js:85 function"},
{(const void*)w21777, "shopacts.js:60 arch3"},
{(const void*)w21812, "shoplife.js:21 at"},
{(const void*)w21833, "shoplife.js:26 at"},
{(const void*)w22064, "shop.js:73 function"},
{(const void*)w22096, "shop.js:107 bonnet"},
{(const void*)w22097, "shop.js:107 function"},
{(const void*)w22125, "shopview.js:18 function"},
{(const void*)w22192, "shopdeal.js:58 spot5"},
{(const void*)w22333, "firstplaces.js:106 function"},
{(const void*)w22443, "firstevening.js:151 function"},
{(const void*)w22591, "lastweek.js:79 bands"},
{(const void*)w22660, "weekcard.js:95 function"},
{(const void*)w22742, "weekcard.js:147 function"},
{(const void*)w22946, "storyart.js:101 function"},
{(const void*)w23576, "careerview.js:179 deal"},
{(const void*)w23585, "careerview.js:189 function"},
{(const void*)w23615, "careerview.js:212 function"},
{(const void*)w23687, "storyvoice.js:13 hall4"},
{(const void*)w23693, "storyvoice.js:20 say"},
{(const void*)w23695, "storyvoice.js:22 over"},
{(const void*)w23726, "main.js:60 seated2"},
{(const void*)w23730, "main.js:87 tick"},
{(const void*)w23773, "main.js:216 unseen"},
{(const void*)w23789, "main.js:242 function"},
{(const void*)w23909, "main.js:348 togAbs"},
{(const void*)w24026, "main.js:455 untag"},
{(const void*)w24037, "main.js:464 function"},
{(const void*)w24118, "main.js:546 function"},
{(const void*)w24281, "main.js:646 aBoost"},
{(const void*)w24329, "main.js:830 speed"},
{(const void*)endOf1, nullptr}};
extern const size_t PLACED1 = sizeof PLACES1 / sizeof(Place);
