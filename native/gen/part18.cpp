#include "game.hpp"
// box 8184
Value w96(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6893 = c[0]; Value b_6894 = c[1]; Value w_6895 = c[2]; Value h4_6896 = c[3]; Value q2_6897 = c[4]; Value t896 = c[5]; if (t896.undef()) t896 = Value(true); Value s2_6898 = t896; 
(void)({ const Value t897 = P14_6882->v; ({ const Value t898[] = {listed({listed({a2_6893, b_6894}), listed({add(a2_6893, w_6895), b_6894}), listed({add(a2_6893, w_6895), add(b_6894, h4_6896)}), listed({a2_6893, add(b_6894, h4_6896)})}), q2_6897, s2_6898}; invoke(t897, NM(203), SITE(615), t898, uint32_t(3)); }); });
return undefined;
}
// put5 8380
Value f118(Value l_7067, Value q2_7068, double al_7069, Value c2_6864, Value X_6875, Value a2_7048, double T5_7055, Value Y_6876, Value b_7049, Value css11_6865, Value x_6871, Box* ox_6881, double m3_6869, Value dir_6870, double y_6872) { 
if ((!truthy(({ Value t1204; t1204 = ({ const Value t1205 = l_7067; if (t1205.none()) goto L1203; lengthOf(t1205, SITE(761)); }); L1203: t1204; })) || (al_7069 < 0.03))) {
return undefined;
}
(void)({ const Value t1206 = c2_6864; invoke(t1206, NM(132), SITE(762), nullptr, uint32_t(0)); });
for (Walk t1207(l_7067); t1207.next();) { Value p_7070 = t1207.now();
{ double e_7071 = 0.0;
for (; ({ double t1209 = e_7071; less(Value(t1209), lengthOf(p_7070, SITE(763)), 0); }); (e_7071 = (e_7071 + 1.0))) {
(void)({ const Value t1210 = c2_6864; const Value t1211 = element(t1210, (truthy(e_7071) ? TX(87) : TX(88))); ({ const Value t1212[] = {({ Value t1213 = f90(a2_7048, x_6871, ox_6881, m3_6869, dir_6870); add(t1213, Value((num(element(element(p_7070, e_7071), 0.0)) * T5_7055))); }), Value(({ double t1214 = f91(b_7049, y_6872, m3_6869); (t1214 - (num(element(element(p_7070, e_7071), 1.0)) * T5_7055)); }))}; call(t1211, t1210, t1212, uint32_t(2)); }); });
} }
}
(void)({ const Value t1216 = ({ const Value t1215[] = {q2_7068, Value(al_7069)}; call(css11_6865, undefined, t1215, uint32_t(2)); }); set(c2_6864, NM(49), t1216, SITE(764)); t1216; });
(void)({ const Value t1217 = c2_6864; invoke(t1217, NM(134), SITE(765), nullptr, uint32_t(0)); });
return undefined;
}
// function 9797
Value w158(const Call& c) { (void)c;     Value R3_7530 = c[0]; 
return Value((truthy(get(R3_7530, NM(17), SITE(1426))) ? 1.0 : 0.0));
}
// function 9809
Value w159(const Call& c) { (void)c;   const Value c2_7513 = c.fn->held_()[0];  const Value t2151 = listOf(c[0]); Value x_7538 = element(t2151, 0.0); Value y_7539 = element(t2151, 1.0); Value e_7540 = c[1]; 
return ({ const Value t2152 = c2_7513; const Value t2153 = element(t2152, (truthy(e_7540) ? TX(87) : TX(88))); ({ const Value t2154[] = {x_7538, y_7539}; call(t2153, t2152, t2154, uint32_t(2)); }); });
}
// by2 10226
Value f177(Value q2_7663, Value world_7640, Value dom_7651, Value c2_7648) { 
return ({ const Value t2356 = q2_7663; ({ const Value t2357[] = {Value(function(w178, "", 2, {world_7640, dom_7651, c2_7648}, 2))}; invoke(t2356, NM(21), SITE(1541), t2357, uint32_t(1)); }); });
}
// tower 10318
Value f181(Value K_7669, Value P14_7670, double x_7671, double w_7672, double H5_7673, Value s2_7674) { Globals& G = *now_; 
Value glass3_7675 = ({ const Value t2365[] = {K_7669}; call(G.windowsLit_386, undefined, t2365, uint32_t(1)); }); Value S210_7676 = ({ const Value t2366[] = {Value((({ Value t2367 = element(s2_7674, 0.0); (num(t2367) / num(element(G.STONE_379, 0.0))); }) * 0.86))}; call(G.stone_388, undefined, t2366, uint32_t(1)); }); Value lv_7677 = listed({listed({Value(0.0), Value(26.0), Value(w_7672)}), listed({Value(26.0), Value(48.0), Value((w_7672 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_7672 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_7672 * 0.7))})}); double mid6_7678 = (x_7671 + (w_7672 / 2.0));
for (Walk t2368(lv_7677); t2368.next();) { const Value t2369 = listOf(t2368.now()); Value b2_7682 = element(t2369, 0.0); Value t_7683 = element(t2369, 1.0); Value ww_7684 = element(t2369, 2.0);
{
(void)({ const Value t2370 = P14_7670; ({ const Value t2371[] = {listed({listed({Value((mid6_7678 - (num(ww_7684) / 2.0))), b2_7682}), listed({Value((mid6_7678 - (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), b2_7682})}), s2_7674}; invoke(t2370, NM(203), SITE(1547), t2371, uint32_t(2)); }); });
Value l_7685 = Value(array()); double n3_7686 = (less(b2_7682, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_7688 = 0.0;
for (; (e_7688 < n3_7686); (e_7688 = (e_7688 + 1.0))) {
{
double u_7689 = ({ double t2373 = (mid6_7678 - (num(ww_7684) / 2.0)); (t2373 + (num(ww_7684) * (0.13 + (e_7688 * 0.42)))); }); double v_7690 = (num(ww_7684) * ((n3_7686 > 1.0) ? 0.32 : 0.5)); double a0_7691 = ((n3_7686 > 1.0) ? u_7689 : (mid6_7678 - (v_7690 / 2.0)));
if (less(get(P14_7670, NM(191), SITE(1548)), Value(0.9), 1)) {
{
(void)({ const Value t2374 = l_7685; ({ const Value t2375[] = {listed({Value(a0_7691), add(b2_7682, Value(3.0)), Value((v_7690 * 0.44)), Value(((num(t_7683) - num(b2_7682)) - 6.0))}), listed({Value((a0_7691 + (v_7690 * 0.54))), add(b2_7682, Value(3.0)), Value((v_7690 * 0.44)), Value(((num(t_7683) - num(b2_7682)) - 6.0))})}; invoke(t2374, NM(5), SITE(1549), t2375, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2376 = l_7685; ({ const Value t2377[] = {listed({Value(a0_7691), add(b2_7682, Value(3.0)), Value(v_7690), Value(((num(t_7683) - num(b2_7682)) - 6.0))})}; invoke(t2376, NM(5), SITE(1550), t2377, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2378[] = {P14_7670, l_7685, glass3_7675}; call(G.arches_384, undefined, t2378, uint32_t(3)); });
(void)({ const Value t2379 = P14_7670; ({ const Value t2380[] = {listed({listed({Value((mid6_7678 + (num(ww_7684) * 0.3))), b2_7682}), listed({Value((mid6_7678 + (num(ww_7684) * 0.3))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), b2_7682})}), Value(0.18)}; invoke(t2379, NM(210), SITE(1551), t2380, uint32_t(2)); }); });
if (less(get(P14_7670, NM(191), SITE(1552)), Value(0.8), 1)) {
(void)({ const Value t2381 = P14_7670; ({ const Value t2382[] = {listed({listed({listed({Value((mid6_7678 - (num(ww_7684) / 2.0))), t_7683}), listed({Value((mid6_7678 + (num(ww_7684) / 2.0))), t_7683})}), listed({listed({Value((mid6_7678 - (num(ww_7684) * 0.02))), b2_7682}), listed({Value((mid6_7678 - (num(ww_7684) * 0.02))), t_7683})})}), S210_7676, Value(Jmax(1.0, (0.7 * num(get(P14_7670, NM(191), SITE(1553))))))}; invoke(t2381, NM(205), SITE(1554), t2382, uint32_t(3)); }); });
}
Value pin_7687 = Value(array());
for (Walk t2383(listed({Value((-1.0)), Value(1.0)})); t2383.next();) { Value d_7692 = t2383.now();
{
(void)({ const Value t2384 = pin_7687; ({ const Value t2385[] = {listed({Value((mid6_7678 + ((num(d_7692) * num(ww_7684)) * 0.5))), Value((num(t_7683) - 9.0)), Value((num(ww_7684) * 0.11)), Value(17.0)}), listed({Value((mid6_7678 + ((num(d_7692) * num(ww_7684)) * 0.36))), Value((num(t_7683) - 4.0)), Value((num(ww_7684) * 0.07)), Value(11.0)})}; invoke(t2384, NM(5), SITE(1555), t2385, uint32_t(2)); }); });
(void)({ const Value t2386 = P14_7670; ({ const Value t2387[] = {Value(({ double t2388 = (mid6_7678 + ((num(d_7692) * num(ww_7684)) * 0.5)); (t2388 - (num(ww_7684) * 0.05)); })), b2_7682, Value((num(ww_7684) * 0.1)), Value(((num(t_7683) - num(b2_7682)) - 6.0)), s2_7674, Value(less(get(P14_7670, NM(191), SITE(1556)), Value(1.2), 1))}; invoke(t2386, NM(204), SITE(1557), t2387, uint32_t(6)); }); });
}
}
(void)({ const Value t2389[] = {P14_7670, pin_7687, S210_7676}; call(G.spikes_385, undefined, t2389, uint32_t(3)); });
}
}
double o_7679 = (w_7672 * 0.46); double b_7680 = 98.0;
(void)({ const Value t2390 = P14_7670; ({ const Value t2391[] = {listed({listed({Value((mid6_7678 - (o_7679 / 2.0))), Value((b_7680 - 4.0))}), listed({Value((mid6_7678 - (o_7679 / 2.0))), Value((b_7680 + 5.0))}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 + 5.0))}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 - 4.0))})}), s2_7674}; invoke(t2390, NM(203), SITE(1558), t2391, uint32_t(2)); }); });
(void)({ const Value t2392[] = {P14_7670, ({ const Value t2393 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2394[] = {Value(function(w182, "", 1, {Value(mid6_7678), Value(o_7679), Value(b_7680)}, 2))}; invoke(t2393, NM(41), SITE(1559), t2394, uint32_t(1)); }); }), S210_7676}; call(G.spikes_385, undefined, t2392, uint32_t(3)); });
Value top2_7681 = Value(array());
{ double e_7694 = 0.0;
for (; (e_7694 <= 16.0); (e_7694 = (e_7694 + 1.0))) {
{
double u_7695 = (e_7694 / 16.0);
(void)({ const Value t2396 = top2_7681; ({ const Value t2397[] = {listed({Value((mid6_7678 - ((o_7679 * 0.5) * (1.0 - u_7695)))), Value(((b_7680 + 5.0) + (((H5_7673 - b_7680) - 5.0) * u_7695)))})}; invoke(t2396, NM(5), SITE(1560), t2397, uint32_t(1)); }); });
}
} }
(void)({ const Value t2398 = P14_7670; ({ const Value t2399[] = {listed({listed({Value((mid6_7678 - (o_7679 / 2.0))), Value((b_7680 + 5.0))}), listed({Value(mid6_7678), Value(H5_7673)}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 + 5.0))})}), s2_7674}; invoke(t2398, NM(203), SITE(1561), t2399, uint32_t(2)); }); });
if (less(get(P14_7670, NM(191), SITE(1562)), Value(0.8), 1)) {
{
Value holes2_7696 = Value(array());
{ double e_7697 = 0.0;
for (; (e_7697 < 7.0); (e_7697 = (e_7697 + 1.0))) {
{
double u_7698 = (0.05 + (e_7697 * 0.115)); double y_7699 = ((b_7680 + 5.0) + (((H5_7673 - b_7680) - 5.0) * u_7698)); double r_7700 = ((o_7679 * 0.5) * (1.0 - u_7698));
(void)({ const Value t2401 = holes2_7696; ({ const Value t2402[] = {listed({Value((mid6_7678 - (r_7700 * 0.62))), Value(y_7699), Value((r_7700 * 0.5)), Value((4.6 * (1.0 - (u_7698 * 0.6))))}), listed({Value((mid6_7678 + (r_7700 * 0.12))), Value(y_7699), Value((r_7700 * 0.5)), Value((4.6 * (1.0 - (u_7698 * 0.6))))})}; invoke(t2401, NM(5), SITE(1563), t2402, uint32_t(2)); }); });
}
} }
(void)({ const Value t2403[] = {P14_7670, holes2_7696, ({ const Value t2404 = K_7669; ({ const Value t2405[] = {({ const Value t2406 = K_7669; ({ const Value t2407[] = {get(get(K_7669, NM(190), SITE(1564)), NM(238), SITE(1565)), get(get(K_7669, NM(190), SITE(1566)), NM(62), SITE(1567)), Value((0.35 + (0.3 * num(get(get(K_7669, NM(190), SITE(1568)), NM(223), SITE(1569))))))}; invoke(t2406, NM(189), SITE(1570), t2407, uint32_t(3)); }); }), Value(0.8)}; invoke(t2404, NM(188), SITE(1571), t2405, uint32_t(2)); }); })}; call(G.arches_384, undefined, t2403, uint32_t(3)); });
if (less(get(P14_7670, NM(191), SITE(1572)), Value(1.4), 1)) {
{
Value cr_7701 = Value(array());
{ double e_7702 = 1.0;
for (; (e_7702 < 15.0); (e_7702 = (e_7702 + 1.0))) {
{
const Value t2409 = listOf(element(top2_7681, e_7702)); Value a2_7703 = element(t2409, 0.0); Value y_7704 = element(t2409, 1.0);
(void)({ const Value t2410 = cr_7701; ({ const Value t2411[] = {listed({listed({a2_7703, y_7704}), listed({Value((num(a2_7703) - 0.9)), add(y_7704, Value(0.7))})}), listed({listed({Value(((2.0 * mid6_7678) - num(a2_7703))), y_7704}), listed({Value((((2.0 * mid6_7678) - num(a2_7703)) + 0.9)), add(y_7704, Value(0.7))})})}; invoke(t2410, NM(5), SITE(1573), t2411, uint32_t(2)); }); });
}
} }
(void)({ const Value t2412 = P14_7670; ({ const Value t2413[] = {cr_7701, S210_7676, Value(1.2)}; invoke(t2412, NM(205), SITE(1574), t2413, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2414 = P14_7670; ({ const Value t2415[] = {listed({listed({Value((mid6_7678 + (o_7679 * 0.12))), Value((b_7680 + 5.0))}), listed({Value(mid6_7678), Value(H5_7673)}), listed({Value((mid6_7678 + (o_7679 / 2.0))), Value((b_7680 + 5.0))})}), Value(0.08)}; invoke(t2414, NM(210), SITE(1575), t2415, uint32_t(2)); }); });
(void)({ const Value t2416 = P14_7670; ({ const Value t2417[] = {listed({listed({listed({Value(mid6_7678), Value((H5_7673 - 1.0))}), listed({Value(mid6_7678), Value((H5_7673 + 6.0))})}), listed({listed({Value((mid6_7678 - 1.4)), Value((H5_7673 + 3.4))}), listed({Value((mid6_7678 + 1.4)), Value((H5_7673 + 3.4))})})}), s2_7674, Value(Jmax(1.0, (0.5 * num(get(P14_7670, NM(191), SITE(1576))))))}; invoke(t2416, NM(205), SITE(1577), t2417, uint32_t(3)); }); });
(void)({ const Value t2418 = P14_7670; ({ const Value t2419[] = {Value(mid6_7678), Value((H5_7673 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2418, NM(217), SITE(1578), t2419, uint32_t(5)); }); });
return undefined;
}
// r 10446
Value f188(double n4_7736, double i_7728) { Globals& G = *now_; 
return ({ const Value t2521[] = {Value(i_7728), Value(n4_7736), Value(31.0)}; call(G.hash_29, undefined, t2521, uint32_t(3)); });
}
// Y 10993
double f197(Value b_7824, Value y_7789, Value m3_7790) { 
return (num(y_7789) - (num(b_7824) * num(m3_7790)));
}
// r 12680
Value f214(double n3_7971, Value world_7947, Box* i_7961) { Globals& G = *now_; 
return ({ const Value t3144[] = {get(world_7947, NM(72), SITE(2030)), Value((940.0 + n3_7971)), i_7961->v}; call(G.hash_29, undefined, t3144, uint32_t(3)); });
}
// pressure 17109
double f377(Value h4_8821) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_8821)) / 288.15)), 5.25588));
}
// function 17180
Value w387(const Call& c) { (void)c;   const Value s2_8848 = c.fn->held_()[0];  Value i_8853 = c[0]; 
return Value(less(get(i_8853, NM(81), SITE(3135)), s2_8848, 1));
}
// corn 22339
Value w511(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
return ({ double t7035 = (num(x_9750) - 0.02); double t7036 = (num(y_9751) - 0.02); f494(Value(t7035), Value(t7036), 0.05, 0.2, ({ const Value t7034[] = {TX(339)}; call(tint4_9742, undefined, t7034, uint32_t(1)); }), undefined, area5_9745); });
}
// function 28250
Value w867(const Call& c) { (void)c;     Value S37_11647 = c[0]; 
return ({ Obj* t13593 = object(3); copyInto(t13593, ({ const Value t13594 = S37_11647; ({ const Value t13595[] = {TX(653)}; invoke(t13594, NM(877), SITE(8639), t13595, uint32_t(1)); }); })); t13593->put(NM(631), Value(1.0)); t13593->put(NM(102), ({ const Value t13596 = S37_11647; ({ const Value t13597[] = {TX(943), TX(944)}; invoke(t13596, NM(887), SITE(8640), t13597, uint32_t(2)); }); })); Value{t13593}; });
}
// function 28295
static Sleeper g876(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11657 = c.fn->held_()[0]; Box* i_11669 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t13699 = S37_11657; ({ const Value t13700[] = {Value((num(i_11669->v) * 4.0))}; invoke(t13699, NM(822), SITE(8712), t13700, uint32_t(1)); }); })});
Value b_11670 = ({ const Value t13701 = S37_11657; ({ const Value t13702[] = {TX(665), TX(32)}; invoke(t13701, NM(888), SITE(8713), t13702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13703 = b_11670; ({ const Value t13704[] = {({ Value t13705 = add(get(S37_11657, NM(0), SITE(8714)), Value(2.2)); add(t13705, Value((num(i_11669->v) * 0.7))); }), get(S37_11657, NM(74), SITE(8715))}; invoke(t13703, NM(886), SITE(8716), t13704, uint32_t(2)); }); })});
(void)({ const double t13706 = (-1.0); set(b_11670, NM(85), Value(t13706), SITE(8717)); t13706; });
(void)(co_await Each{({ const Value t13707 = b_11670; ({ const Value t13708[] = {({ const Value t13709 = S37_11657; ({ const Value t13710[] = {TX(954), TX(955), TX(956), TX(957)}; invoke(t13709, NM(887), SITE(8718), t13710, uint32_t(4)); }); }), ({ const Value t13711 = S37_11657; ({ const Value t13712[] = {Value(22.0), Value(34.0)}; invoke(t13711, NM(86), SITE(8719), t13712, uint32_t(2)); }); })}; invoke(t13707, NM(890), SITE(8720), t13708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13713 = b_11670; ({ const Value t13714[] = {TX(955), Value(3.0)}; invoke(t13713, NM(890), SITE(8721), t13714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13715 = b_11670; ({ const Value t13716[] = {Value(1.0)}; invoke(t13715, NM(892), SITE(8722), t13716, uint32_t(1)); }); })});
co_return undefined;
}
Value w876(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g876(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28390
Value w890(const Call& c) { (void)c;     Value a2_11696 = c[0]; 
return ({ const Value t13870 = a2_11696; ({ const Value t13871[] = {Value(1.0)}; invoke(t13870, NM(892), SITE(8831), t13871, uint32_t(1)); }); });
}
// function 28611
static Sleeper g922(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11764 = c[0]; 
Value kind3_11765 = (equal(get(get(S37_11764, NM(907), SITE(9154)), NM(62), SITE(9155)), TX(10)) ? TX(1001) : (equal(get(get(S37_11764, NM(907), SITE(9152)), NM(62), SITE(9153)), TX(11)) ? TX(1002) : TX(1003))); Value t_11766 = ({ const Value t14342 = S37_11764; ({ const Value t14343[] = {kind3_11765, null, made(SHAPE(185), {Value((num(get(S37_11764, NM(0), SITE(9156))) - 1.2)), get(S37_11764, NM(74), SITE(9157))})}; invoke(t14342, NM(889), SITE(9158), t14343, uint32_t(3)); }); });
(void)({ const double t14344 = 1.0; set(t_11766, NM(85), Value(t14344), SITE(9159)); t14344; });
(void)({ const bool t14345 = true; set(t_11766, NM(445), Value(t14345), SITE(9160)); t14345; });
Value go4_11767 = ({ const Value t14346 = S37_11764; ({ const Value t14347[] = {({ const Value t14348 = t_11766; ({ const Value t14349[] = {add(get(S37_11764, NM(0), SITE(9161)), Value(0.6)), get(S37_11764, NM(74), SITE(9162)), made(SHAPE(169), {Value(0.1)})}; invoke(t14348, NM(886), SITE(9163), t14349, uint32_t(3)); }); })}; invoke(t14346, NM(283), SITE(9164), t14347, uint32_t(1)); }); });
Value a2_11768 = ({ const Value t14350 = S37_11764; ({ const Value t14351[] = {TX(665), TX(32)}; invoke(t14350, NM(888), SITE(9165), t14351, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14352 = a2_11768; ({ const Value t14353[] = {add(get(S37_11764, NM(0), SITE(9166)), Value(1.9)), get(S37_11764, NM(74), SITE(9167))}; invoke(t14352, NM(886), SITE(9168), t14353, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14354 = a2_11768; ({ const Value t14355[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14354, NM(890), SITE(9169), t14355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14356 = a2_11768; ({ const Value t14357[] = {add(get(t_11766, NM(0), SITE(9170)), Value(0.6)), get(S37_11764, NM(74), SITE(9171))}; invoke(t14356, NM(886), SITE(9172), t14357, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14358 = a2_11768; ({ const Value t14359[] = {TX(770), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14358, NM(890), SITE(9173), t14359, uint32_t(3)); }); })});
(void)({ const bool t14360 = true; set(go4_11767, NM(825), Value(t14360), SITE(9174)); t14360; });
(void)({ const Value t14361 = get(go4_11767, NM(910), SITE(9175)); invoke(t14361, NM(911), SITE(9176), nullptr, uint32_t(0)); });
(void)({ const Value t14362 = t_11766; invoke(t14362, NM(497), SITE(9177), nullptr, uint32_t(0)); });
(void)({ const double t14363 = 0.75; set(t_11766, NM(603), Value(t14363), SITE(9178)); t14363; });
(void)({ const double t14364 = (num(get(a2_11768, NM(0), SITE(9179))) - 0.3); set(t_11766, NM(0), Value(t14364), SITE(9180)); t14364; });
(void)({ const Value t14366 = ({ const Value t14365 = TX(900); set(a2_11768, NM(433), t14365, SITE(9181)); t14365; }); set(a2_11768, NM(84), t14366, SITE(9182)); t14366; });
Value carry_11769 = ({ const Value t14367 = S37_11764; ({ const Value t14368[] = {({ const Value t14369 = Value(function(w923, "", 0, {t_11766, a2_11768}, 0)); call(t14369, undefined, nullptr, uint32_t(0)); })}; invoke(t14367, NM(283), SITE(9183), t14368, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14370 = a2_11768; ({ const Value t14371[] = {add(get(S37_11764, NM(0), SITE(9184)), Value(3.2)), get(S37_11764, NM(74), SITE(9185)), made(SHAPE(190), {Value(0.8), Value(true)})}; invoke(t14370, NM(886), SITE(9186), t14371, uint32_t(3)); }); })});
(void)({ const double t14372 = 0.0; set(a2_11768, NM(433), Value(t14372), SITE(9187)); t14372; });
(void)({ const double t14373 = 0.0; set(t_11766, NM(603), Value(t14373), SITE(9188)); t14373; });
(void)({ carry_11769; undefined; });
(void)(co_await Each{({ const Value t14374 = a2_11768; ({ const Value t14375[] = {TX(770), Value(1.5)}; invoke(t14374, NM(890), SITE(9189), t14375, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14376 = a2_11768; ({ const Value t14377[] = {TX(940), Value(2.0)}; invoke(t14376, NM(890), SITE(9190), t14377, uint32_t(2)); }); })});
(void)({ const Value t14378 = S37_11764; ({ const Value t14379[] = {({ const Value t14380 = a2_11768; ({ const Value t14381[] = {Value((-1.0))}; invoke(t14380, NM(892), SITE(9191), t14381, uint32_t(1)); }); })}; invoke(t14378, NM(283), SITE(9192), t14379, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14382 = t_11766; ({ const Value t14383[] = {add(element(get(S37_11764, NM(288), SITE(9193)), 1.0), Value(1.0)), get(S37_11764, NM(74), SITE(9194)), made(SHAPE(191), {Value(0.35), Value(function(w924, "stop", 0, {S37_11764}, 2))})}; invoke(t14382, NM(886), SITE(9195), t14383, uint32_t(3)); }); })});
(void)({ const bool t14384 = true; set(t_11766, NM(896), Value(t14384), SITE(9196)); t14384; });
co_return undefined;
}
Value w922(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g922(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28679
Value w937(const Call& c) { (void)c;   const Value S37_11784 = c.fn->held_()[0];  Value h4_11791 = c[0]; Value i_11792 = c[1]; 
return ({ const Value t14519 = h4_11791; ({ const Value t14520[] = {({ Value t14521 = add(get(S37_11784, NM(0), SITE(9290)), Value(2.0)); add(t14521, Value((num(i_11792) * 1.3))); }), Value((num(get(S37_11784, NM(74), SITE(9291))) - 0.05)), made(SHAPE(169), {Value(2.4)})}; invoke(t14519, NM(886), SITE(9292), t14520, uint32_t(3)); }); });
}
// function 28751
static Sleeper g951(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11816 = c[0]; 
Value s2_11817 = ({ const Value t14638 = S37_11816; ({ const Value t14639[] = {Value((-1.0)), Value(1.0)}; invoke(t14638, NM(887), SITE(9371), t14639, uint32_t(2)); }); }); Value h4_11818 = ({ const Value t14640 = S37_11816; ({ const Value t14641[] = {TX(1009), null, made(SHAPE(185), {(less(s2_11817, Value(0.0), 1) ? Value((num(element(get(S37_11816, NM(288), SITE(9372)), 0.0)) - 1.0)) : add(element(get(S37_11816, NM(288), SITE(9373)), 1.0), Value(1.0))), get(S37_11816, NM(74), SITE(9374))})}; invoke(t14640, NM(889), SITE(9375), t14641, uint32_t(3)); }); }); Value l_11819 = listed({h4_11818});
(void)({ const Value t14642 = s2_11817; set(h4_11818, NM(85), t14642, SITE(9376)); t14642; });
{ double i_11820 = 0.0;
for (; (i_11820 < 5.0); (i_11820 = (i_11820 + 1.0))) {
(void)({ const Value t14644 = l_11819; ({ const Value t14645[] = {({ const Value t14646 = S37_11816; ({ const Value t14647[] = {TX(1009), null, made(SHAPE(195), {Value(({ Value t14648 = get(h4_11818, NM(0), SITE(9377)); (num(t14648) - (num(s2_11817) * (0.5 + (i_11820 * 0.28)))); })), Value((num(get(S37_11816, NM(74), SITE(9378))) - 0.03)), Value(0.24), TX(517)})}; invoke(t14646, NM(889), SITE(9379), t14647, uint32_t(3)); }); })}; invoke(t14644, NM(5), SITE(9380), t14645, uint32_t(1)); }); });
} }
if (truthy(({ const Value t14649 = S37_11816; ({ const Value t14650[] = {Value(0.5)}; invoke(t14649, NM(571), SITE(9381), t14650, uint32_t(1)); }); }))) {
(void)({ const Value t14651 = S37_11816; ({ const Value t14652[] = {TX(1019), Value((-22.0)), h4_11818}; invoke(t14651, NM(870), SITE(9382), t14652, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t14653 = S37_11816; ({ Arr* t14654 = array(1); spread(t14654, ({ const Value t14655 = l_11819; ({ const Value t14656[] = {Value(function(w952, "", 2, {S37_11816, s2_11817}, 2))}; invoke(t14655, NM(41), SITE(9383), t14656, uint32_t(1)); }); })); const Value t14654r = invoke(t14653, NM(232), SITE(9384), t14654->a, uint32_t(t14654->n)); keep(t14654); t14654r; }); })});
{ double i_11823 = 0.0;
for (; (i_11823 < 4.0); (i_11823 = (i_11823 + 1.0))) {
{
(void)({ const Value t14658 = l_11819; ({ const Value t14659[] = {Value(function(w953, "", 1, {S37_11816}, 2))}; invoke(t14658, NM(12), SITE(9385), t14659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14660 = S37_11816; ({ const Value t14661[] = {({ const Value t14662 = S37_11816; ({ const Value t14663[] = {Value(1.5), Value(3.0)}; invoke(t14662, NM(86), SITE(9386), t14663, uint32_t(2)); }); })}; invoke(t14660, NM(822), SITE(9387), t14661, uint32_t(1)); }); })});
}
} }
(void)({ const Value t14664 = l_11819; ({ const Value t14665[] = {Value(function(w954, "", 1, {}, 2))}; invoke(t14664, NM(12), SITE(9388), t14665, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14666 = S37_11816; ({ Arr* t14667 = array(1); spread(t14667, ({ const Value t14668 = l_11819; ({ const Value t14669[] = {Value(function(w955, "", 1, {s2_11817, S37_11816}, 2))}; invoke(t14668, NM(41), SITE(9389), t14669, uint32_t(1)); }); })); const Value t14667r = invoke(t14666, NM(232), SITE(9390), t14667->a, uint32_t(t14667->n)); keep(t14667); t14667r; }); })});
co_return undefined;
}
Value w951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29582
static Sleeper g1070(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12084 = c[0]; 
Value o_12085 = ({ const Value t16534 = S37_12084; ({ const Value t16535[] = {TX(893), TX(35)}; invoke(t16534, NM(888), SITE(10625), t16535, uint32_t(2)); }); }); Value d_12086 = ({ const Value t16536 = S37_12084; ({ const Value t16537[] = {({ const Value t16538 = S37_12084; ({ const Value t16539[] = {TX(1115), TX(937)}; invoke(t16538, NM(887), SITE(10626), t16539, uint32_t(2)); }); }), o_12085}; invoke(t16536, NM(889), SITE(10627), t16537, uint32_t(2)); }); });
(void)({ const Value t16540 = TX(46); set(o_12085, NM(10), t16540, SITE(10628)); t16540; });
(void)({ const Value t16542 = ({ const Value t16541 = TX(716); set(o_12085, NM(84), t16541, SITE(10629)); t16541; }); set(o_12085, NM(433), t16542, SITE(10630)); t16542; });
(void)(co_await Each{({ const Value t16543 = o_12085; ({ const Value t16544[] = {get(S37_12084, NM(0), SITE(10631)), get(S37_12084, NM(74), SITE(10632)), made(SHAPE(192), {Value(true)})}; invoke(t16543, NM(886), SITE(10633), t16544, uint32_t(3)); }); })});
Value p_12087 = (co_await Each{({ const Value t16545[] = {S37_12084, d_12086, Value(1.8)}; call(G.poo_5344, undefined, t16545, uint32_t(3)); })});
(void)({ const bool t16546 = true; set(o_12085, NM(606), Value(t16546), SITE(10634)); t16546; });
(void)(co_await Each{({ const Value t16547 = o_12085; ({ const Value t16548[] = {add(get(S37_12084, NM(0), SITE(10635)), Value(1.6)), get(S37_12084, NM(74), SITE(10636)), made(SHAPE(192), {Value(true)})}; invoke(t16547, NM(886), SITE(10637), t16548, uint32_t(3)); }); })});
Value b_12088 = ({ const Value t16549 = S37_12084; ({ const Value t16550[] = {TX(665), TX(35)}; invoke(t16549, NM(888), SITE(10638), t16550, uint32_t(2)); }); });
(void)({ const Value t16551 = TX(46); set(b_12088, NM(10), t16551, SITE(10639)); t16551; });
(void)({ const Value t16553 = ({ const Value t16552 = TX(46); set(b_12088, NM(84), t16552, SITE(10640)); t16552; }); set(b_12088, NM(433), t16553, SITE(10641)); t16553; });
(void)(co_await Each{({ const Value t16554 = b_12088; ({ const Value t16555[] = {add(get(p_12087, NM(0), SITE(10642)), Value(0.05)), get(S37_12084, NM(74), SITE(10643)), made(SHAPE(192), {Value(true)})}; invoke(t16554, NM(886), SITE(10644), t16555, uint32_t(3)); }); })});
(void)({ const Value t16556 = S37_12084; ({ const Value t16557[] = {TX(965), Value((-24.0)), b_12088}; invoke(t16556, NM(870), SITE(10645), t16557, uint32_t(3)); }); });
(void)({ const double t16558 = 0.0; set(b_12088, NM(433), Value(t16558), SITE(10646)); t16558; });
(void)({ const Value t16559 = ({ 0.0; undefined; }); set(b_12088, NM(10), t16559, SITE(10647)); t16559; });
(void)({ const double t16560 = 0.0; set(p_12087, NM(903), Value(t16560), SITE(10648)); t16560; });
(void)(co_await Each{({ const Value t16561 = b_12088; ({ const Value t16562[] = {TX(907), Value(2.4)}; invoke(t16561, NM(890), SITE(10649), t16562, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16563 = b_12088; ({ const Value t16564[] = {TX(746), Value(3.0)}; invoke(t16563, NM(890), SITE(10650), t16564, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16565 = S37_12084; ({ const Value t16566[] = {({ const Value t16567 = b_12088; ({ const Value t16568[] = {TX(904), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16567, NM(890), SITE(10651), t16568, uint32_t(3)); }); }), ({ const Value t16569 = o_12085; ({ const Value t16570[] = {TX(773), Value(3.0), made(SHAPE(175), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16569, NM(890), SITE(10652), t16570, uint32_t(3)); }); })}; invoke(t16565, NM(232), SITE(10653), t16566, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16571 = S37_12084; ({ const Value t16572[] = {({ const Value t16573 = o_12085; ({ const Value t16574[] = {Value(1.0), made(SHAPE(169), {Value(2.0)})}; invoke(t16573, NM(892), SITE(10654), t16574, uint32_t(2)); }); }), ({ const Value t16575 = b_12088; ({ const Value t16576[] = {Value((-1.0))}; invoke(t16575, NM(892), SITE(10655), t16576, uint32_t(1)); }); })}; invoke(t16571, NM(232), SITE(10656), t16572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30835
Value w1215(const Call& c) { (void)c;   const Value S37_12425 = c.fn->held_()[0];  Value i_12429 = c[0]; 
Value a2_12430 = ({ const Value t19106 = S37_12425; ({ const Value t19107[] = {({ const Value t19108 = S37_12425; ({ const Value t19109[] = {TX(653), TX(867), TX(699)}; invoke(t19108, NM(887), SITE(12349), t19109, uint32_t(3)); }); }), TX(35)}; invoke(t19106, NM(888), SITE(12350), t19107, uint32_t(2)); }); });
(void)({ const Value t19110 = a2_12430; const Value t19112 = get(t19110, NM(0), SITE(12351)); const double t19113 = (num(t19112) - (num(i_12429) * 1.8)); set(t19110, NM(0), Value(t19113), SITE(12352)); t19113; });
(void)({ const double t19114 = 4.0; set(a2_12430, NM(115), Value(t19114), SITE(12353)); t19114; });
(void)({ const Value t19115 = (truthy(i_12429) ? TX(1207) : TX(1208)); set(a2_12430, NM(116), t19115, SITE(12354)); t19115; });
return a2_12430;
}
// rider2 31773
static Sleeper g1311(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12737 = c[0]; Value car3_12738 = c[1]; Value i_12739 = c[2]; Value driver3_12740 = c[3]; 
(void)(co_await Each{({ const Value t21008 = S37_12737; ({ const Value t21009[] = {({ Value t21014 = ({ const Value t21010 = S37_12737; ({ const Value t21011[] = {Value(2.0), Value(9.0)}; invoke(t21010, NM(86), SITE(13589), t21011, uint32_t(2)); }); }); add(t21014, Value((num(i_12739) * num(({ const Value t21012 = S37_12737; ({ const Value t21013[] = {Value(4.0), Value(12.0)}; invoke(t21012, NM(86), SITE(13590), t21013, uint32_t(2)); }); }))))); })}; invoke(t21008, NM(822), SITE(13591), t21009, uint32_t(1)); }); })});
Value a2_12741 = ({ const Value t21015 = car3_12738; ({ const Value t21016[] = {({ const Value t21017 = S37_12737; ({ const Value t21018[] = {TX(867), TX(653), TX(699), TX(925), TX(702), TX(925), TX(16), TX(652)}; invoke(t21017, NM(887), SITE(13592), t21018, uint32_t(8)); }); }), Value((0.5 + (num(i_12739) * 0.4)))}; invoke(t21015, NM(892), SITE(13593), t21016, uint32_t(2)); }); }); bool kid3_12742 = less(get(a2_12741, NM(107), SITE(13594)), Value(0.8), 0); Value z_12743 = ({ Value t21023 = get(car3_12738, NM(77), SITE(13595)); add(t21023, (less(get(car3_12738, NM(74), SITE(13598)), Value(18.0), 1) ? Value((-num(({ const Value t21019 = S37_12737; ({ const Value t21020[] = {Value(0.2), Value(0.8)}; invoke(t21019, NM(86), SITE(13596), t21020, uint32_t(2)); }); })))) : ({ const Value t21021 = S37_12737; ({ const Value t21022[] = {Value(0.2), Value(0.8)}; invoke(t21021, NM(86), SITE(13597), t21022, uint32_t(2)); }); }))); });
Value x_12744 = ({ Value t21026 = get(car3_12738, NM(0), SITE(13599)); add(t21026, ({ const Value t21024 = S37_12737; ({ const Value t21025[] = {Value((-3.5)), Value(3.5)}; invoke(t21024, NM(86), SITE(13600), t21025, uint32_t(2)); }); })); }); Value k_12745 = (kid3_12742 ? ({ const Value t21027 = S37_12737; ({ const Value t21028[] = {TX(1117), TX(1275), TX(926), TX(1276), TX(1277), TX(1278)}; invoke(t21027, NM(887), SITE(13601), t21028, uint32_t(6)); }); }) : ({ const Value t21029 = S37_12737; ({ const Value t21030[] = {TX(1117), TX(46), TX(711), TX(744), TX(603), TX(1279), TX(1194), TX(656), TX(1276), TX(1280), TX(1278)}; invoke(t21029, NM(887), SITE(13602), t21030, uint32_t(11)); }); }));
if (equal(k_12745, TX(1117))) {
{
(void)(co_await Each{({ const Value t21031 = a2_12741; ({ const Value t21032[] = {({ const Value t21033 = S37_12737; ({ const Value t21034[] = {Value(10.0), Value(30.0)}; invoke(t21033, NM(86), SITE(13603), t21034, uint32_t(2)); }); })}; invoke(t21031, NM(331), SITE(13604), t21032, uint32_t(1)); }); })});
const Value t21036 = listOf(({ const Value t21035[] = {S37_12737}; call(G.snack_944, undefined, t21035, uint32_t(1)); })); Value has8_12746 = element(t21036, 0.0); Value pose3_12747 = element(t21036, 1.0);
(void)({ const Value t21037 = has8_12746; set(a2_12741, NM(10), t21037, SITE(13605)); t21037; });
(void)(co_await Each{({ const Value t21038 = a2_12741; ({ const Value t21039[] = {x_12744, z_12743, Value(object())}; invoke(t21038, NM(886), SITE(13606), t21039, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21040 = a2_12741; ({ const Value t21041[] = {pose3_12747, ({ const Value t21042 = S37_12737; ({ const Value t21043[] = {Value(6.0), Value(18.0)}; invoke(t21042, NM(86), SITE(13607), t21043, uint32_t(2)); }); }), made(SHAPE(177), {({ const Value t21044 = S37_12737; ({ const Value t21045[] = {TX(333), TX(412), TX(390), TX(421)}; invoke(t21044, NM(887), SITE(13608), t21045, uint32_t(4)); }); })})}; invoke(t21040, NM(890), SITE(13609), t21041, uint32_t(3)); }); })});
(void)({ const Value t21046 = ({ 0.0; undefined; }); set(a2_12741, NM(10), t21046, SITE(13610)); t21046; });
}
} else {
if (equal(k_12745, TX(1275))) {
{
(void)(co_await Each{({ const Value t21047 = a2_12741; ({ const Value t21048[] = {x_12744, z_12743}; invoke(t21047, NM(886), SITE(13611), t21048, uint32_t(2)); }); })});
{ double n3_12748 = 0.0;
for (; (n3_12748 < 4.0); (n3_12748 = (n3_12748 + 1.0))) {
{
(void)(co_await Each{({ const Value t21050 = a2_12741; ({ const Value t21051[] = {TX(931), ({ const Value t21052 = S37_12737; ({ const Value t21053[] = {Value(1.5), Value(4.0)}; invoke(t21052, NM(86), SITE(13612), t21053, uint32_t(2)); }); })}; invoke(t21050, NM(890), SITE(13613), t21051, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21054 = a2_12741; ({ const Value t21055[] = {add(x_12744, ({ const Value t21056 = S37_12737; ({ const Value t21057[] = {Value((-1.5)), Value(1.5)}; invoke(t21056, NM(86), SITE(13614), t21057, uint32_t(2)); }); })), z_12743, made(SHAPE(179), {({ const Value t21058 = S37_12737; ({ const Value t21059[] = {Value(0.5)}; invoke(t21058, NM(571), SITE(13615), t21059, uint32_t(1)); }); })})}; invoke(t21054, NM(886), SITE(13616), t21055, uint32_t(3)); }); })});
if (truthy(({ const Value t21060 = S37_12737; ({ const Value t21061[] = {Value(0.2)}; invoke(t21060, NM(571), SITE(13617), t21061, uint32_t(1)); }); }))) {
(void)({ const Value t21062 = S37_12737; ({ const Value t21063[] = {TX(939), Value((-20.0)), a2_12741}; invoke(t21062, NM(870), SITE(13618), t21063, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_12745, TX(926))) {
{
(void)(co_await Each{({ const Value t21064 = a2_12741; ({ const Value t21065[] = {x_12744, z_12743}; invoke(t21064, NM(886), SITE(13619), t21065, uint32_t(2)); }); })});
Value b_12749 = ({ const Value t21066 = S37_12737; ({ const Value t21067[] = {TX(926), add(get(a2_12741, NM(0), SITE(13620)), Value(0.4)), z_12743}; invoke(t21066, NM(895), SITE(13621), t21067, uint32_t(3)); }); });
{ double n3_12750 = 0.0;
for (; (n3_12750 < 5.0); (n3_12750 = (n3_12750 + 1.0))) {
{
(void)({ const double t21069 = 0.0; set(b_12749, NM(603), Value(t21069), SITE(13622)); t21069; });
(void)({ const Value t21070 = S37_12737; ({ const Value t21071[] = {TX(926), Value((-24.0)), b_12749}; invoke(t21070, NM(870), SITE(13623), t21071, uint32_t(3)); }); });
Value to_12751 = ({ Value t21074 = get(a2_12741, NM(0), SITE(13624)); add(t21074, ({ const Value t21072 = S37_12737; ({ const Value t21073[] = {Value((-2.0)), Value(2.0)}; invoke(t21072, NM(86), SITE(13625), t21073, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21075 = a2_12741; ({ const Value t21076[] = {TX(746), Value(0.8)}; invoke(t21075, NM(890), SITE(13626), t21076, uint32_t(2)); }); })});
(void)({ const Value t21077 = to_12751; set(b_12749, NM(0), t21077, SITE(13627)); t21077; });
(void)(co_await Each{({ const Value t21078 = a2_12741; ({ const Value t21079[] = {Value((num(to_12751) - 0.4)), z_12743, made(SHAPE(179), {Value(true)})}; invoke(t21078, NM(886), SITE(13628), t21079, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21080 = true; set(b_12749, NM(896), Value(t21080), SITE(13629)); t21080; });
}
} else {
if (equal(k_12745, TX(1276))) {
{
(void)(co_await Each{({ const Value t21081 = a2_12741; ({ const Value t21082[] = {TX(689), Value(1.2)}; invoke(t21081, NM(890), SITE(13630), t21082, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21083 = a2_12741; ({ const Value t21084[] = {({ const Value t21085 = get(get(S37_12737, NM(897), SITE(13631)), NM(826), SITE(13632)); !t21085.none() ? t21085 : x_12744; }), get(G.Z_938, NM(310), SITE(13633)), made(SHAPE(179), {Value(true)})}; invoke(t21083, NM(886), SITE(13634), t21084, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21086 = a2_12741; ({ const Value t21087[] = {({ const Value t21088 = S37_12737; ({ const Value t21089[] = {Value(20.0), Value(45.0)}; invoke(t21088, NM(86), SITE(13635), t21089, uint32_t(2)); }); }), made(SHAPE(261), {Value(true)})}; invoke(t21086, NM(331), SITE(13636), t21087, uint32_t(2)); }); })});
}
} else {
if (equal(k_12745, TX(1277))) {
{
(void)(co_await Each{({ const Value t21090 = a2_12741; ({ const Value t21091[] = {x_12744, z_12743}; invoke(t21090, NM(886), SITE(13637), t21091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21092 = a2_12741; ({ const Value t21093[] = {TX(1130), ({ const Value t21094 = S37_12737; ({ const Value t21095[] = {Value(12.0), Value(35.0)}; invoke(t21094, NM(86), SITE(13638), t21095, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t21092, NM(890), SITE(13639), t21093, uint32_t(3)); }); })});
}
} else {
if (equal(k_12745, TX(744))) {
{
(void)(co_await Each{({ const Value t21096 = a2_12741; ({ const Value t21097[] = {add(element(get(S37_12737, NM(288), SITE(13640)), 0.0), Value(2.0)), add(get(G.Z_938, NM(941), SITE(13641)), Value(0.3))}; invoke(t21096, NM(886), SITE(13642), t21097, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21098[] = {S37_12737, a2_12741, ({ const Value t21099 = S37_12737; ({ const Value t21100[] = {Value(12.0), Value(26.0)}; invoke(t21099, NM(86), SITE(13643), t21100, uint32_t(2)); }); })}; call(G.smoker_5346, undefined, t21098, uint32_t(3)); })});
}
} else {
if (equal(k_12745, TX(603))) {
{
(void)(co_await Each{({ const Value t21101 = a2_12741; ({ const Value t21102[] = {x_12744, z_12743}; invoke(t21101, NM(886), SITE(13644), t21102, uint32_t(2)); }); })});
if (truthy(({ const Value t21105 = ({ const Value t21103 = S37_12737; ({ const Value t21104[] = {Value(0.5)}; invoke(t21103, NM(571), SITE(13645), t21104, uint32_t(1)); }); }); !truthy(t21105) ? t21105 : get(S37_12737, NM(815), SITE(13646)); }))) {
{
(void)(co_await Each{({ const Value t21106 = a2_12741; ({ const Value t21107[] = {({ Value t21110 = get(get(S37_12737, NM(815), SITE(13647)), NM(0), SITE(13648)); add(t21110, ({ const Value t21108 = S37_12737; ({ const Value t21109[] = {Value((-1.0)), Value(1.0)}; invoke(t21108, NM(86), SITE(13649), t21109, uint32_t(2)); }); })); }), get(G.Z_938, NM(173), SITE(13650))}; invoke(t21106, NM(886), SITE(13651), t21107, uint32_t(2)); }); })});
(void)({ const double t21113 = (truthy(({ const Value t21111 = S37_12737; ({ const Value t21112[] = {Value(0.5)}; invoke(t21111, NM(571), SITE(13652), t21112, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12741, NM(85), Value(t21113), SITE(13653)); t21113; });
}
}
(void)(co_await Each{({ const Value t21114 = a2_12741; ({ const Value t21115[] = {TX(603), ({ const Value t21116 = S37_12737; ({ const Value t21117[] = {Value(2.0), Value(4.0)}; invoke(t21116, NM(86), SITE(13654), t21117, uint32_t(2)); }); }), made(SHAPE(92), {TX(607)})}; invoke(t21114, NM(890), SITE(13655), t21115, uint32_t(3)); }); })});
(void)({ const Value t21118 = S37_12737; ({ const Value t21119[] = {TX(1195), Value((-26.0)), a2_12741}; invoke(t21118, NM(870), SITE(13656), t21119, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21120 = a2_12741; ({ const Value t21121[] = {TX(972), ({ const Value t21122 = S37_12737; ({ const Value t21123[] = {Value(2.0), Value(5.0)}; invoke(t21122, NM(86), SITE(13657), t21123, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t21120, NM(890), SITE(13658), t21121, uint32_t(3)); }); })});
}
} else {
if (equal(k_12745, TX(1279))) {
{
(void)(co_await Each{({ const Value t21124 = a2_12741; ({ const Value t21125[] = {Value((num(get(car3_12738, NM(508), SITE(13659))) - 0.5)), get(car3_12738, NM(77), SITE(13660))}; invoke(t21124, NM(886), SITE(13661), t21125, uint32_t(2)); }); })});
(void)({ const double t21126 = 1.0; set(a2_12741, NM(85), Value(t21126), SITE(13662)); t21126; });
(void)(co_await Each{({ const Value t21127 = a2_12741; ({ const Value t21128[] = {TX(166), ({ const Value t21129 = S37_12737; ({ const Value t21130[] = {Value(4.0), Value(9.0)}; invoke(t21129, NM(86), SITE(13663), t21130, uint32_t(2)); }); })}; invoke(t21127, NM(890), SITE(13664), t21128, uint32_t(2)); }); })});
Value c2_12752 = ({ const Value t21131 = S37_12737; ({ const Value t21132[] = {({ const Value t21133 = S37_12737; ({ const Value t21134[] = {TX(1131), TX(235), TX(1281), TX(308)}; invoke(t21133, NM(887), SITE(13665), t21134, uint32_t(4)); }); }), Value((num(get(car3_12738, NM(508), SITE(13666))) - 1.0)), Value((num(get(car3_12738, NM(77), SITE(13667))) - 0.1))}; invoke(t21131, NM(895), SITE(13668), t21132, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21135 = a2_12741; ({ const Value t21136[] = {TX(743), Value(2.0)}; invoke(t21135, NM(890), SITE(13669), t21136, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21137 = a2_12741; ({ const Value t21138[] = {TX(769), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t21137, NM(890), SITE(13670), t21138, uint32_t(3)); }); })});
(void)({ const bool t21139 = true; set(c2_12752, NM(896), Value(t21139), SITE(13671)); t21139; });
(void)(co_await Each{({ const Value t21140 = a2_12741; ({ const Value t21141[] = {TX(166), Value(2.5), made(SHAPE(171), {Value(1.0)})}; invoke(t21140, NM(890), SITE(13672), t21141, uint32_t(3)); }); })});
(void)({ const Value t21142 = S37_12737; ({ const Value t21143[] = {TX(1282), Value((-15.0)), a2_12741}; invoke(t21142, NM(870), SITE(13673), t21143, uint32_t(3)); }); });
}
} else {
if (equal(k_12745, TX(1194))) {
{
(void)(co_await Each{({ const Value t21144 = a2_12741; ({ const Value t21145[] = {x_12744, z_12743}; invoke(t21144, NM(886), SITE(13674), t21145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21146 = a2_12741; ({ const Value t21147[] = {TX(906), ({ const Value t21148 = S37_12737; ({ const Value t21149[] = {Value(6.0), Value(14.0)}; invoke(t21148, NM(86), SITE(13675), t21149, uint32_t(2)); }); }), made(SHAPE(92), {TX(1194)})}; invoke(t21146, NM(890), SITE(13676), t21147, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21150 = a2_12741; ({ const Value t21151[] = {TX(452), Value(2.0)}; invoke(t21150, NM(890), SITE(13677), t21151, uint32_t(2)); }); })});
if (truthy(({ const Value t21152 = S37_12737; ({ const Value t21153[] = {Value(0.4)}; invoke(t21152, NM(571), SITE(13678), t21153, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21154 = a2_12741; ({ const Value t21155[] = {TX(773), Value(2.5)}; invoke(t21154, NM(890), SITE(13679), t21155, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_12745, TX(656))) {
{
(void)(co_await Each{({ const Value t21156 = a2_12741; ({ const Value t21157[] = {x_12744, z_12743}; invoke(t21156, NM(886), SITE(13680), t21157, uint32_t(2)); }); })});
const Value t21159 = listOf(({ const Value t21158[] = {S37_12737}; call(G.snack_944, undefined, t21158, uint32_t(1)); })); Value has8_12753 = element(t21159, 0.0); Value pose3_12754 = element(t21159, 1.0);
(void)(co_await Each{({ const Value t21160 = a2_12741; ({ const Value t21161[] = {pose3_12754, ({ const Value t21162 = S37_12737; ({ const Value t21163[] = {Value(10.0), Value(25.0)}; invoke(t21162, NM(86), SITE(13681), t21163, uint32_t(2)); }); }), made(SHAPE(92), {has8_12753})}; invoke(t21160, NM(890), SITE(13682), t21161, uint32_t(3)); }); })});
}
} else {
if (equal(k_12745, TX(1280))) {
{
(void)(co_await Each{({ const Value t21164 = a2_12741; ({ const Value t21165[] = {x_12744, z_12743}; invoke(t21164, NM(886), SITE(13683), t21165, uint32_t(2)); }); })});
for (Walk t21166(listed({({ const Value t21167 = S37_12737; ({ const Value t21168[] = {TX(243), TX(1016), TX(1021)}; invoke(t21167, NM(887), SITE(13684), t21168, uint32_t(3)); }); }), TX(711), TX(1035)})); t21166.next();) { Value p_12755 = t21166.now();
(void)(co_await Each{({ const Value t21169 = a2_12741; ({ const Value t21170[] = {p_12755, Value(3.3)}; invoke(t21169, NM(890), SITE(13685), t21170, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t21171 = equal(k_12745, TX(1278)); !t21171 ? Value(t21171) : get(S37_12737, NM(815), SITE(13686)); }))) {
{
(void)(co_await Each{({ const Value t21172 = a2_12741; ({ const Value t21173[] = {({ Value t21176 = get(get(S37_12737, NM(815), SITE(13687)), NM(0), SITE(13688)); add(t21176, ({ const Value t21174 = S37_12737; ({ const Value t21175[] = {Value((-1.6)), Value(1.6)}; invoke(t21174, NM(86), SITE(13689), t21175, uint32_t(2)); }); })); }), (truthy(({ const Value t21177 = S37_12737; ({ const Value t21178[] = {Value(0.5)}; invoke(t21177, NM(571), SITE(13691), t21178, uint32_t(1)); }); })) ? get(G.Z_938, NM(173), SITE(13690)) : Value(17.4))}; invoke(t21172, NM(886), SITE(13692), t21173, uint32_t(2)); }); })});
(void)({ const Value t21179 = a2_12741; ({ const Value t21180[] = {get(S37_12737, NM(815), SITE(13693))}; invoke(t21179, NM(351), SITE(13694), t21180, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21181 = a2_12741; ({ const Value t21182[] = {({ const Value t21183 = S37_12737; ({ const Value t21184[] = {TX(743), TX(452), TX(797), TX(603)}; invoke(t21183, NM(887), SITE(13695), t21184, uint32_t(4)); }); }), ({ const Value t21185 = S37_12737; ({ const Value t21186[] = {Value(2.0), Value(5.0)}; invoke(t21185, NM(86), SITE(13696), t21186, uint32_t(2)); }); }), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t21181, NM(890), SITE(13697), t21182, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21187[] = {S37_12737, a2_12741, ({ const Value t21188 = S37_12737; ({ const Value t21189[] = {Value(3.0), Value(9.0)}; invoke(t21188, NM(86), SITE(13698), t21189, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t21187, uint32_t(3)); })});
}
} else {
if (equal(k_12745, TX(711))) {
{
(void)(co_await Each{({ const Value t21190 = a2_12741; ({ const Value t21191[] = {x_12744, z_12743}; invoke(t21190, NM(886), SITE(13699), t21191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21192 = a2_12741; ({ const Value t21193[] = {TX(711), Value(3.4)}; invoke(t21192, NM(890), SITE(13700), t21193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21194 = a2_12741; ({ const Value t21195[] = {TX(1035), Value(3.0)}; invoke(t21194, NM(890), SITE(13701), t21195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21196[] = {S37_12737, a2_12741, ({ const Value t21197 = S37_12737; ({ const Value t21198[] = {Value(6.0), Value(20.0)}; invoke(t21197, NM(86), SITE(13702), t21198, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t21196, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t21199 = a2_12741; ({ const Value t21200[] = {x_12744, z_12743}; invoke(t21199, NM(886), SITE(13703), t21200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21201[] = {S37_12737, a2_12741, ({ const Value t21202 = S37_12737; ({ const Value t21203[] = {Value(12.0), Value(40.0)}; invoke(t21202, NM(86), SITE(13704), t21203, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t21201, uint32_t(3)); })});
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
}
}
}
}
(void)(co_await Each{({ const Value t21204 = car3_12738; ({ const Value t21205[] = {a2_12741, Value(0.5)}; invoke(t21204, NM(899), SITE(13705), t21205, uint32_t(2)); }); })});
co_return undefined;
}
Value w1311(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1311(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepOurs 33539
Value f1407(Value x_13095, Value z_13096, Value L2_13046, Value w_13059, Value d_13060) { Globals& G = *now_; 
return ({ const Value t22543[] = {L2_13046, x_13095, z_13096, Value((num(w_13059) * 0.5)), Value((num(d_13060) * 0.6))}; call(G.deepIn_969, undefined, t22543, uint32_t(5)); });
}
// wild2 35888
Value f1421(Value c2_13187, Value name_13188, Value x_13189, Value y_13190, Value m0_13191, Value o_13192) { Globals& G = *now_; if (missing(o_13192)) o_13192 = Value(object()); 
Value q2_13193 = ({ const Value t22821[] = {element(G.WILD2_1015, name_13188)}; call(G.ready3_1016, undefined, t22821, uint32_t(1)); }); Value k_13194 = ({ const Value t22822 = get(o_13192, NM(107), SITE(14902)); truthy(t22822) ? t22822 : Value(1.0); }); double m3_13195 = (num(m0_13191) * num(k_13194)); Value C3_13196 = get(o_13192, NM(962), SITE(14903)); double w_13197 = (num(({ const Value t22823 = get(o_13192, NM(32), SITE(14904)); truthy(t22823) ? t22823 : Value(0.8); })) / m3_13195); bool big3_13198 = (m3_13195 > 4.4); Value wag_13199 = ({ const Value t22824 = get(o_13192, NM(720), SITE(14905)); truthy(t22824) ? t22824 : Value(0.0); }); bool moving_13200 = (({ Value t22825 = get(o_13192, NM(79), SITE(14906)); !equal(t22825, ({ 0.0; undefined; })); }) && !truthy(get(q2_13193, NM(497), SITE(14907)))); Value run9_13201 = ({ const bool t22826 = moving_13200; !t22826 ? Value(t22826) : get(o_13192, NM(304), SITE(14908)); }); Value gait_13202 = (less(get(o_13192, NM(964), SITE(14911)), Value(0.02), 1) ? TX(1327) : (truthy(run9_13201) ? ({ const Value t22827 = get(q2_13193, NM(304), SITE(14909)); truthy(t22827) ? t22827 : TX(436); }) : ({ const Value t22828 = get(q2_13193, NM(963), SITE(14910)); truthy(t22828) ? t22828 : TX(49); }))); double S37_13203 = (num(({ Value t22829 = get(q2_13193, NM(965), SITE(14912)); element(t22829, (truthy(run9_13201) ? 1.0 : 0.0)); })) * num(k_13194)); double ph_13204 = (moving_13200 ? (num(get(o_13192, NM(79), SITE(14913))) / S37_13203) : 0.0); Value duty_13205 = element(G.DUTY_1011, gait_13202); double bob_13206 = (moving_13200 ? (truthy(run9_13201) ? ({ double t22830 = (num(get(q2_13193, NM(401), SITE(14914))) * 0.035); (t22830 * std::sin(((ph_13204 * G.TAU20_1007) * 1.0))); }) : ({ double t22831 = (num(get(q2_13193, NM(401), SITE(14915))) * 0.008); (t22831 * std::sin(((ph_13204 * G.TAU20_1007) * 2.0))); })) : 0.0); Value lift6_13207 = ({ const Value t22832 = get(o_13192, NM(964), SITE(14916)); truthy(t22832) ? t22832 : Value(0.0); });
(void)({ const Value t22833 = c2_13187; invoke(t22833, NM(54), SITE(14917), nullptr, uint32_t(0)); });
(void)({ const Value t22834 = c2_13187; ({ const Value t22835[] = {x_13189, y_13190}; invoke(t22834, NM(153), SITE(14918), t22835, uint32_t(2)); }); });
if (truthy(get(o_13192, NM(143), SITE(14919)))) {
(void)({ const Value t22836 = c2_13187; ({ const Value t22837[] = {Value((-num(get(o_13192, NM(143), SITE(14920)))))}; invoke(t22836, NM(526), SITE(14921), t22837, uint32_t(1)); }); });
}
(void)({ const Value t22838 = c2_13187; ({ const Value t22839[] = {Value((num(({ const Value t22840 = get(o_13192, NM(85), SITE(14922)); truthy(t22840) ? t22840 : Value(1.0); })) * m3_13195)), Value((-m3_13195))}; invoke(t22838, NM(128), SITE(14923), t22839, uint32_t(2)); }); });
(void)({ const Value t22842 = ({ const Value t22841 = TX(70); set(c2_13187, NM(130), t22841, SITE(14924)); t22841; }); set(c2_13187, NM(129), t22842, SITE(14925)); t22842; });
Value al_13208 = get(c2_13187, NM(151), SITE(14926));
Value legs_13209 = Value(array());
if (truthy(get(q2_13193, NM(103), SITE(14927)))) {
(void)({ const Value t22843 = get(q2_13193, NM(103), SITE(14928)); ({ const Value t22844[] = {Value(function(w1422, "", 2, {q2_13193, Value(ph_13204), Value(S37_13203), k_13194, duty_13205, Value(moving_13200), run9_13201, legs_13209, gait_13202, lift6_13207}, 2))}; invoke(t22843, NM(12), SITE(14929), t22844, uint32_t(1)); }); });
}

if (truthy(lift6_13207)) {
(void)({ const Value t22845 = c2_13187; ({ const Value t22846[] = {Value(0.0), Value((num(lift6_13207) / num(k_13194)))}; invoke(t22845, NM(153), SITE(14930), t22846, uint32_t(2)); }); });
}
if (truthy(({ const Value t22848 = ({ const Value t22847 = run9_13201; !truthy(t22847) ? t22847 : Value(!truthy(get(q2_13193, NM(966), SITE(14931)))); }); !truthy(t22848) ? t22848 : Value(equal(gait_13202, TX(436))); }))) {
(void)({ const Value t22849 = c2_13187; ({ const Value t22850[] = {Value((0.07 * std::sin(((ph_13204 * G.TAU20_1007) + 1.0))))}; invoke(t22849, NM(526), SITE(14932), t22850, uint32_t(1)); }); });
}

double turn4_13212 = (truthy(get(q2_13193, NM(571), SITE(14936))) ? ({ double t22858 = ({ double t22856 = ({ double t22853 = (-num(({ const Value t22851 = get(o_13192, NM(727), SITE(14933)); truthy(t22851) ? t22851 : Value(0.0); }))); (t22853 * num(({ const Value t22852 = get(q2_13193, NM(727), SITE(14934)); truthy(t22852) ? t22852 : Value(0.0); }))); }); (t22856 + (moving_13200 ? ({ double t22855 = ({ double t22854 = std::sin((((ph_13204 * G.TAU20_1007) * 2.0) + 1.0)); (t22854 * (equal(name_13188, TX(1328)) ? 0.035 : 0.025)); }); (t22855 * (truthy(run9_13201) ? 2.0 : 1.0)); }) : 0.0)); }); (t22858 - (truthy(({ const Value t22857 = run9_13201; !truthy(t22857) ? t22857 : Value(!truthy(get(q2_13193, NM(961), SITE(14935)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_13214 = (std::sin((num(wag_13199) * 1.3)) * 0.5);




if (truthy(({ const bool t22859 = big3_13198; !t22859 ? Value(t22859) : get(C3_13196, NM(195), SITE(14937)); }))) {
{
(void)({ const Value t22860 = get(C3_13196, NM(195), SITE(14938)); set(c2_13187, NM(131), t22860, SITE(14939)); t22860; });
double W6_13273 = (w_13197 * 1.5);
(void)({ const double t22861 = (num(al_13208) * 0.75); set(c2_13187, NM(151), Value(t22861), SITE(14940)); t22861; });
for (Walk t22862(legs_13209); t22862.next();) { const Value t22863 = listOf(t22862.now()); Value l_13274 = element(t22863, 1.0);
{
(void)f1423(l_13274, c2_13187);
(void)({ const double t22864 = W6_13273; set(c2_13187, NM(135), Value(t22864), SITE(14941)); t22864; });
(void)({ const Value t22865 = c2_13187; invoke(t22865, NM(136), SITE(14942), nullptr, uint32_t(0)); });
}
}
(void)f1429(W6_13273, q2_13193, c2_13187, swing3_13214, run9_13201, moving_13200, o_13192);
(void)f1424(Value(function(w1431, "", 0, {Value(W6_13273), c2_13187, q2_13193}, 2)), c2_13187, bob_13206);
if (truthy(get(q2_13193, NM(961), SITE(14943)))) {
(void)f1425(Value(function(w1432, "", 0, {q2_13193, Value(W6_13273), o_13192, c2_13187}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
} else {
if (truthy(get(q2_13193, NM(155), SITE(14944)))) {
(void)f1425(Value(function(w1433, "", 0, {Value(W6_13273), c2_13187, q2_13193, o_13192, wag_13199, Value(moving_13200), Value(ph_13204)}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
}
}
(void)({ const Value t22866 = al_13208; set(c2_13187, NM(151), t22866, SITE(14945)); t22866; });
}
}

(void)({ const Value t22867 = get(C3_13196, NM(281), SITE(14946)); set(c2_13187, NM(131), t22867, SITE(14947)); t22867; });
for (Walk t22868(legs_13209); t22868.next();) { const Value t22869 = listOf(t22868.now()); Value i_13281 = element(t22869, 0.0); Value l_13282 = element(t22869, 1.0);
if (!truthy(double(i32(num(i_13281)) & i32(1.0)))) {
(void)f1434(i_13281, l_13282, true, q2_13193, C3_13196, c2_13187, big3_13198);
}
}
(void)({ const Value t22871 = (truthy(({ const Value t22870 = get(q2_13193, NM(93), SITE(14950)); !truthy(t22870) ? t22870 : Value(less(element(get(q2_13193, NM(93), SITE(14951)), 5.0), Value(0.08), 1)); })) ? get(C3_13196, NM(755), SITE(14948)) : get(C3_13196, NM(154), SITE(14949))); set(c2_13187, NM(131), t22871, SITE(14952)); t22871; });
(void)f1429(0.0, q2_13193, c2_13187, swing3_13214, run9_13201, moving_13200, o_13192);
if (truthy(({ const Value t22873 = ({ const Value t22872 = get(q2_13193, NM(93), SITE(14953)); !truthy(t22872) ? t22872 : element(get(q2_13193, NM(93), SITE(14954)), 5.0); }); !truthy(t22873) ? t22873 : Value(!truthy(run9_13201)); }))) {
{
const Value t22874 = listOf(get(q2_13193, NM(93), SITE(14955))); Value X_13283 = element(t22874, 0.0); Value Y_13284 = element(t22874, 1.0); Value dx_13285 = element(t22874, 2.0); Value dy_13286 = element(t22874, 3.0); Value T4_13287 = element(t22874, 5.0);
(void)({ const Value t22875 = get(C3_13196, NM(755), SITE(14956)); set(c2_13187, NM(131), t22875, SITE(14957)); t22875; });
(void)({ const Value t22876 = T4_13287; set(c2_13187, NM(135), t22876, SITE(14958)); t22876; });
(void)({ const Value t22877 = c2_13187; invoke(t22877, NM(132), SITE(14959), nullptr, uint32_t(0)); });
Value ex_13288 = add(add(X_13283, dx_13285), Value(((swing3_13214 * 0.16) * std::fabs(num(dy_13286))))); Value up6_13289 = ({ const Value t22878 = get(q2_13193, NM(603), SITE(14960)); !truthy(t22878) ? t22878 : Value(moving_13200); });
if (truthy(up6_13289)) {
{
(void)({ const Value t22879 = c2_13187; ({ const Value t22880[] = {add(X_13283, element(get(q2_13193, NM(603), SITE(14961)), 0.0)), add(Y_13284, element(get(q2_13193, NM(603), SITE(14962)), 1.0))}; invoke(t22879, NM(139), SITE(14963), t22880, uint32_t(2)); }); });
(void)({ const Value t22881 = c2_13187; ({ const Value t22882[] = {add(add(X_13283, element(get(q2_13193, NM(603), SITE(14964)), 0.0)), Value(0.02)), add(add(Y_13284, element(get(q2_13193, NM(603), SITE(14965)), 1.0)), Value(0.06))}; invoke(t22881, NM(138), SITE(14966), t22882, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t22883 = c2_13187; ({ const Value t22884[] = {ex_13288, add(Y_13284, Value((num(dy_13286) * 0.82)))}; invoke(t22883, NM(139), SITE(14967), t22884, uint32_t(2)); }); });
(void)({ const Value t22885 = c2_13187; ({ const Value t22886[] = {ex_13288, add(Y_13284, dy_13286)}; invoke(t22885, NM(138), SITE(14968), t22886, uint32_t(2)); }); });
}
}
(void)({ const Value t22887 = c2_13187; invoke(t22887, NM(136), SITE(14969), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_13193, NM(961), SITE(14970)))) {
(void)f1425(Value(function(w1436, "", 0, {C3_13196, c2_13187, q2_13193, o_13192}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
}
(void)f1424(Value(function(w1437, "", 0, {C3_13196, c2_13187, q2_13193}, 2)), c2_13187, bob_13206);
for (Walk t22888(legs_13209); t22888.next();) { const Value t22889 = listOf(t22888.now()); Value i_13296 = element(t22889, 0.0); Value l_13297 = element(t22889, 1.0);
if (truthy(double(i32(num(i_13296)) & i32(1.0)))) {
(void)f1434(i_13296, l_13297, false, q2_13193, C3_13196, c2_13187, big3_13198);
}
}
(void)f1424(Value(function(w1438, "", 0, {q2_13193, C3_13196, c2_13187, o_13192, Value(big3_13198), name_13188}, 2)), c2_13187, bob_13206);
if (truthy(get(q2_13193, NM(961), SITE(14971)))) {
(void)f1425(Value(function(w1439, "", 0, {c2_13187, C3_13196, q2_13193, o_13192}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
} else {
if (truthy(get(q2_13193, NM(155), SITE(14972)))) {
(void)f1425(Value(function(w1440, "", 0, {q2_13193, o_13192, Value(big3_13198), c2_13187, name_13188, C3_13196, Value(m3_13195), al_13208, Value(w_13197), wag_13199, Value(turn4_13212), Value(moving_13200), Value(ph_13204)}, 2)), c2_13187, q2_13193, turn4_13212, bob_13206);
}
}
if (truthy(({ const Value t22890 = get(q2_13193, NM(967), SITE(14973)); !truthy(t22890) ? t22890 : Value(big3_13198); }))) {
{
(void)({ const Value t22891 = get(C3_13196, NM(281), SITE(14974)); set(c2_13187, NM(131), t22891, SITE(14975)); t22891; });
(void)({ const double t22892 = (num(get(q2_13193, NM(401), SITE(14976))) * 0.1); set(c2_13187, NM(135), Value(t22892), SITE(14977)); t22892; });
(void)({ const Value t22893 = c2_13187; ({ const Value t22894[] = {get(q2_13193, NM(967), SITE(14978))}; invoke(t22893, NM(136), SITE(14979), t22894, uint32_t(1)); }); });
}
}
(void)({ const Value t22895 = c2_13187; invoke(t22895, NM(61), SITE(14980), nullptr, uint32_t(0)); });
return undefined;
}
// function 37341
Value w1455(const Call& c) { (void)c;     Value p_13416 = c[0]; 
return element(p_13416, 0.0);
}
// edge5 40834
Value f1510(Value s2_13992, double g_13993, Value r0_13965, Value r12_13966) { 
return listed({f1509(s2_13992, r0_13965, ({ Value t24504 = get(s2_13992, NM(1031), SITE(16114)); add(t24504, Value((g_13993 * num(get(s2_13992, NM(1029), SITE(16115)))))); })), ({ double t24508 = std::sqrt(({ double t24506 = (num(r12_13966) * num(r12_13966)); (t24506 - Jpow(num(({ Value t24505 = get(s2_13992, NM(607), SITE(16116)); add(t24505, Value((g_13993 * num(get(s2_13992, NM(1030), SITE(16117)))))); })), 2.0)); })); f1509(s2_13992, Value(t24508), ({ Value t24507 = get(s2_13992, NM(607), SITE(16118)); add(t24507, Value((g_13993 * num(get(s2_13992, NM(1030), SITE(16119)))))); })); })});
}
// grade 41689
Value f1589(double r0_14455, double r12_14456, Value L2_14457, Value ctx_14255, Value tone3_14273) { 
Value g_14458 = ({ const Value t25775 = ctx_14255; ({ const Value t25776[] = {Value(0.0), Value(0.0), Value(r0_14455), Value(0.0), Value(0.0), Value(r12_14456)}; invoke(t25775, NM(236), SITE(17087), t25776, uint32_t(6)); }); });
for (Walk t25777(L2_14457); t25777.next();) { const Value t25778 = listOf(t25777.now()); Value t_14459 = element(t25778, 0.0); Value h4_14460 = element(t25778, 1.0);
(void)({ const Value t25779 = g_14458; ({ const Value t25780[] = {t_14459, ({ const Value t25781[] = {h4_14460}; call(tone3_14273, undefined, t25781, uint32_t(1)); })}; invoke(t25779, NM(226), SITE(17088), t25780, uint32_t(2)); }); });
}
return g_14458;
}
// lights 44066
Value f1757(Value K_15483, Value time_15484) { Globals& G = *now_; 
Value out7_15485 = Value(array()); const Value t27875 = K_15483; needObject(t27875); Value c2_15486 = get(t27875, NM(99), SITE(18461)); Value PX_15487 = get(t27875, NM(260), SITE(18462)); Value PY_15488 = get(t27875, NM(261), SITE(18463)); Value world_15489 = get(t27875, NM(90), SITE(18464)); Value css11_15490 = get(t27875, NM(188), SITE(18465)); Value mixc12_15491 = get(t27875, NM(189), SITE(18466)); Value L2_15492 = get(t27875, NM(190), SITE(18467)); Value near11_15493 = get(t27875, NM(173), SITE(18468)); Value f3_15494 = get(t27875, NM(154), SITE(18469)); Value dz_15495 = get(t27875, NM(249), SITE(18470)); Value BLACK22_15496 = get(t27875, NM(993), SITE(18471)); Value box10_15497 = get(t27875, NM(204), SITE(18472)); Value right_15498 = get(t27875, NM(264), SITE(18473)); Value smear_15499 = get(t27875, NM(343), SITE(18474)); Value kind3_15500 = ({ const Value t27881 = ({ const Value t27880 = ({ Value t27877; t27877 = ({ const Value t27878 = get(get(world_15489, NM(62), SITE(18475)), NM(26), SITE(18476)); if (t27878.none()) goto L27876; get(t27878, NM(9), SITE(18477)); }); L27876: t27877; }); truthy(t27880) ? t27880 : ({ Value t27879 = made(SHAPE(304), {TX(1582), TX(1582), TX(144), TX(1582)}); element(t27879, get(get(world_15489, NM(62), SITE(18478)), NM(1), SITE(18479))); }); }); truthy(t27881) ? t27881 : TX(1317); });
for (Walk t27882(near11_15493); t27882.next();) { Value i_15501 = t27882.now();
{
if (!equal(get(i_15501, NM(9), SITE(18480)), TX(182))) {
continue;
}
Value q2_15502 = ({ const Value t27883 = world_15489; ({ const Value t27884[] = {get(i_15501, NM(81), SITE(18481))}; invoke(t27883, NM(87), SITE(18482), t27884, uint32_t(1)); }); }); Value zf_15503 = add(({ const Value t27885[] = {q2_15502}; call(G.farOf_43, undefined, t27885, uint32_t(1)); }), Value(0.9)); double zn_15504 = (num(({ const Value t27886[] = {q2_15502}; call(G.nearOf_42, undefined, t27886, uint32_t(1)); })) - 0.7); Value x02_15505 = ({ const Value t27887[] = {get(i_15501, NM(81), SITE(18483)), Value(zn_15504)}; call(PX_15487, undefined, t27887, uint32_t(2)); });
if ((less(x02_15505, Value((num(get(box10_15497, NM(0), SITE(18484))) - 260.0)), 0) || less(x02_15505, add(right_15498, Value(260.0)), 1))) {
continue;
}
const Value t27888 = listOf(f15(i_15501, time_15484, get(world_15489, NM(62), SITE(18485)))); Value now3_15506 = element(t27888, 0.0);

if (equal(kind3_15500, TX(1317))) {
{
(void)f1759(zf_15503, Value((num(get(i_15501, NM(81), SITE(18486))) - 9.0)), 3.0, 0.0, out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
(void)f1759(Value(zn_15504), Value((num(get(i_15501, NM(81), SITE(18487))) - 9.4)), 3.0, 0.0, out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
}
} else {
{
(void)f1759(zf_15503, add(get(i_15501, NM(81), SITE(18488)), Value(9.0)), 5.2, (-2.4), out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
(void)f1759(Value(zn_15504), Value((num(get(i_15501, NM(81), SITE(18489))) - 10.0)), 3.0, 0.0, out7_15485, f3_15494, dz_15495, PX_15487, PY_15488, world_15489, mixc12_15491, L2_15492, kind3_15500, smear_15499, css11_15490, c2_15486, BLACK22_15496, now3_15506);
}
}
}
}
return out7_15485;
}
// range 44414
Value f1771(Value l_15737, Value r_15738, double x_15739, double foot7_15740, Value tall_15741, double wa_15742, double n3_15743, Value lean5_15744, Value W6_15745, double steep2_15746) { Globals& G = *now_; if (missing(steep2_15746)) steep2_15746 = 0.0; 
(void)f1770(l_15737, r_15738, Value(x_15739), Value(foot7_15740), tall_15741, wa_15742, add(({ const Value t28242[] = {Value(1.5), Value(2.6)}; call(r_15738, undefined, t28242, uint32_t(2)); }), Value(steep2_15746)), lean5_15744, undefined);
{ double i_15747 = 0.0;
for (; (i_15747 < n3_15743); (i_15747 = (i_15747 + 1.0))) {
{
double d_15748 = (less(call(r_15738, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_15749 = ({ Value t28245 = ({ const Value t28244[] = {Value(0.25), Value(0.82)}; call(r_15738, undefined, t28244, uint32_t(2)); }); (num(t28245) * (1.0 - (0.1 * i_15747))); }); double off3_15750 = (wa_15742 * num(({ const Value t28246[] = {Value(0.45), Value(1.25)}; call(r_15738, undefined, t28246, uint32_t(2)); })));
(void)({ Value t28252 = ({ const Value t28247[] = {Value((x_15739 + (d_15748 * off3_15750))), Value((num(W6_15745) * 0.14)), Value((num(W6_15745) * 0.86))}; call(G.clamp_25, undefined, t28247, uint32_t(3)); }); double t28253 = ((num(tall_15741) * k_15749) * (1.0 - ((0.35 * off3_15750) / wa_15742))); double t28254 = (wa_15742 * num(({ const Value t28248[] = {Value(0.32), Value(0.62)}; call(r_15738, undefined, t28248, uint32_t(2)); }))); Value t28255 = ({ const Value t28249[] = {Value(1.3), Value(2.4)}; call(r_15738, undefined, t28249, uint32_t(2)); }); double t28256 = (num(lean5_15744) * num(({ const Value t28250[] = {Value(0.6), Value(1.3)}; call(r_15738, undefined, t28250, uint32_t(2)); }))); f1770(l_15737, r_15738, t28252, Value(foot7_15740), Value(t28253), t28254, t28255, Value(t28256), ({ const Value t28251[] = {Value((-0.04)), Value(0.12)}; call(r_15738, undefined, t28251, uint32_t(2)); })); });
}
} }
return undefined;
}
// edge2 47537
Value f1826(Value shapes9_16562, Value mid6_16563) { 
Value best2_16564 = null;
for (Walk t29649(shapes9_16562); t29649.next();) { Value P14_16565 = t29649.now();
{
double top2_16566 = num(({ const Value t29650 = global(NM(39), SITE(19402)); ({ Arr* t29651 = array(1); spread(t29651, ({ const Value t29652 = P14_16565; ({ const Value t29653[] = {Value(function(w1827, "", 1, {}, 2))}; invoke(t29652, NM(41), SITE(19403), t29653, uint32_t(1)); }); })); const Value t29651r = invoke(t29650, NM(252), SITE(19404), t29651->a, uint32_t(t29651->n)); keep(t29651); t29651r; }); })); Value foot7_16567 = ({ const Value t29654 = P14_16565; ({ const Value t29655[] = {Value(function(w1828, "", 2, {}, 2))}; invoke(t29654, NM(473), SITE(19405), t29655, uint32_t(1)); }); });
if (truthy(({ const Value t29657 = best2_16564; !truthy(t29657) ? t29657 : Value(({ Value t29656 = element(foot7_16567, 0.0); less(t29656, element(element(best2_16564, 0.0), 0.0), 0); })); }))) {
continue;
}
(void)(best2_16564 = listed({foot7_16567, ({ const Value t29660 = ({ const Value t29658 = P14_16565; ({ const Value t29659[] = {Value(function(w1829, "", 1, {Value(top2_16566)}, 2))}; invoke(t29658, NM(4), SITE(19406), t29659, uint32_t(1)); }); }); ({ const Value t29661[] = {Value(function(w1830, "", 2, {}, 2))}; invoke(t29660, NM(473), SITE(19407), t29661, uint32_t(1)); }); })}));
}
}
return (truthy(({ const Value t29663 = best2_16564; !truthy(t29663) ? t29663 : Value((({ Value t29662 = element(element(best2_16564, 1.0), 1.0); (num(t29662) - num(element(element(best2_16564, 0.0), 1.0))); }) > 0.15)); })) ? listed({Value((num(element(element(best2_16564, 0.0), 0.0)) - num(mid6_16563))), element(element(best2_16564, 0.0), 1.0), Value((num(element(element(best2_16564, 1.0), 0.0)) - num(mid6_16563))), element(element(best2_16564, 1.0), 1.0)}) : null);
}
// fade 49886
double f2113(Value z_19099, Box* airy2_17184, Box* L2_17146, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
return ({ double t36717 = (f2112(z_19099, st4_17096, here3_17117) * 0.92); (t36717 + ({ double t36716 = ({ double t36715 = (0.2 * num(get(L2_17146->v, NM(223), SITE(23529)))); (t36715 * num(({ const Value t36714[] = {z_19099, Value(200.0), Value(9000.0)}; call(G.ease_28, undefined, t36714, uint32_t(3)); }))); }); (t36716 * (1.0 - f2112(z_19099, st4_17096, here3_17117))); })); });
}
// asphaltOf 50437
Value w2162(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t36987[] = {f2110(({ const Value t36988 = L2_17146->v; ({ const Value t36989[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t36988, NM(229), SITE(23708), t36989, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), get(L2_17146->v, NM(195), SITE(23709)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17146->v, NM(292), SITE(23710)))))))}; call(G.mixc_1313, undefined, t36987, uint32_t(3)); });
}
// fronts4 58138
Value f2296(Value K_20132) { Globals& G = *now_; 
const Value t38498 = K_20132; needObject(t38498); Value c2_20133 = get(t38498, NM(99), SITE(24760)); Value world_20134 = get(t38498, NM(90), SITE(24761)); Value right_20135 = get(t38498, NM(264), SITE(24762)); Value box10_20136 = get(t38498, NM(204), SITE(24763)); Value PX_20137 = get(t38498, NM(260), SITE(24764)); Value PY_20138 = get(t38498, NM(261), SITE(24765)); Value f3_20139 = get(t38498, NM(154), SITE(24766)); Value dz_20140 = get(t38498, NM(249), SITE(24767)); Value L2_20141 = get(t38498, NM(190), SITE(24768)); Value s2_20142 = get(t38498, NM(81), SITE(24769)); Value around_20143 = get(t38498, NM(173), SITE(24770)); Value clearOf_20144 = get(t38498, NM(269), SITE(24771)); double z_20145 = 60.0; double m3_20146 = (num(f3_20139) / num(add(Value(z_20145), dz_20140))); double G14_20147 = 15.5; double a2_20148 = std::floor(((num(s2_20142) - ((({ Value t38500 = ({ const Value t38499[] = {s2_20142, Value(z_20145)}; call(PX_20137, undefined, t38499, uint32_t(2)); }); (num(t38500) - num(get(box10_20136, NM(0), SITE(24772)))); }) + 90.0) / m3_20146)) / G14_20147)); double b_20149 = std::ceil((num(add(s2_20142, Value((((num(right_20135) - num(({ const Value t38501[] = {s2_20142, Value(z_20145)}; call(PX_20137, undefined, t38501, uint32_t(2)); }))) + 20.0) / m3_20146)))) / G14_20147)); Value mat5_20150 = ({ const Value t38502[] = {K_20132}; call(G.near5_1567, undefined, t38502, uint32_t(1)); }); Value ink_20151 = ({ const Value t38503 = K_20132; ({ const Value t38504[] = {get(K_20132, NM(195), SITE(24773)), Value(0.75)}; invoke(t38503, NM(188), SITE(24774), t38504, uint32_t(2)); }); });
(void)({ const double t38505 = 1.0; set(c2_20133, NM(135), Value(t38505), SITE(24775)); t38505; });
(void)({ const Value t38506 = ink_20151; set(c2_20133, NM(131), t38506, SITE(24776)); t38506; });
{ Box* i_20152 = box(Value(a2_20148));
for (bool t38507 = false;; t38507 = true) { if (t38507) { i_20152 = box(i_20152->v); (i_20152->v = Value((num(i_20152->v) + 1.0)));
 } if (!less(i_20152->v, Value(b_20149), 2)) break;
{
double X_20153 = (num(i_20152->v) * G14_20147); Value t_20155 = ({ const Value t38508 = around_20143; ({ const Value t38509[] = {Value(function(w2298, "", 1, {Value(X_20153)}, 2))}; invoke(t38508, NM(326), SITE(24777), t38509, uint32_t(1)); }); });
if (truthy(({ const bool t38515 = ((!truthy(t_20155) || (less(f2297(Value(0.0), world_20134, i_20152), Value(0.84), 1) && ({ Value t38511 = i_20152->v; !equal(t38511, element(({ const Value t38510[] = {world_20134, t_20155, Value(G14_20147), Value(1.0), Value(1.0)}; call(G.once_249, undefined, t38510, uint32_t(5)); }), 0.0)); }))) || !truthy(({ const Value t38512[] = {Value((X_20153 + 8.0)), Value(26.0)}; call(clearOf_20144, undefined, t38512, uint32_t(2)); }))); t38515 ? Value(t38515) : ({ const Value t38513 = around_20143; ({ const Value t38514[] = {Value(function(w2299, "", 1, {Value(X_20153)}, 2))}; invoke(t38513, NM(8), SITE(24778), t38514, uint32_t(1)); }); }); }))) {
continue;
}
Value chapel_20156 = element(({ const Value t38516[] = {world_20134, t_20155, Value(G14_20147), Value(1.0), Value(1.0)}; call(G.once_249, undefined, t38516, uint32_t(5)); }), 0.0);
Value q2_20157 = ({ const Value t38517[] = {get(world_20134, NM(72), SITE(24779)), i_20152->v}; call(G.plot_1618, undefined, t38517, uint32_t(2)); });
(void)({ Value t38523 = ({ const Value t38518[] = {K_20132, ({ const Value t38519[] = {Value(X_20153), Value(z_20145)}; call(PX_20137, undefined, t38519, uint32_t(2)); }), add(({ const Value t38520[] = {({ const Value t38521 = world_20134; ({ const Value t38522[] = {Value((X_20153 + 7.0))}; invoke(t38521, NM(338), SITE(24780), t38522, uint32_t(1)); }); }), Value(z_20145)}; call(PY_20138, undefined, t38520, uint32_t(2)); }), Value(2.0)), Value(m3_20146), ink_20151}; call(G.pen3_1569, undefined, t38518, uint32_t(5)); }); Value t38524 = Value(function(w2300, "", 1, {Value(reinterpret_cast<uint64_t>(i_20152), 0), chapel_20156, q2_20157, world_20134}, 2)); f2301(K_20132, t38523, t38524, mat5_20150, num(i_20152->v)); });
}
} }
return undefined;
}
Value w2296(const Call& c) { (void)c;  return Value(f2296(c[0])); }
// podium 58930
Value f2362(Value K_20622, Value P14_20623, Value W6_20624, Value H5_20625, double s2_20626) { Globals& G = *now_; 
double k_20627 = Jmod(s2_20626, 5.0); Value wall4_20628 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_20627);
(void)({ const Value t39435 = P14_20623; ({ const Value t39436[] = {Value(0.0), Value((-8.0)), W6_20624, add(H5_20625, Value(8.0)), wall4_20628}; invoke(t39435, NM(204), SITE(25316), t39436, uint32_t(5)); }); });
if ((k_20627 == 0.0)) {
{
{ double a3_20631 = 2.0;
for (; ({ double t39438 = a3_20631; (t39438 < (num(W6_20624) - 1.0)); }); (void)(a3_20631 = (a3_20631 + 4.6))) {
{
(void)({ const Value t39439 = P14_20623; ({ const Value t39440[] = {Value(a3_20631), Value(0.0), Value(1.3), Value((num(H5_20625) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t39439, NM(204), SITE(25317), t39440, uint32_t(6)); }); });
(void)({ const Value t39441 = P14_20623; ({ const Value t39442[] = {Value((a3_20631 + 0.9)), Value(0.0), Value(0.4), Value((num(H5_20625) - 2.6)), Value(0.2)}; invoke(t39441, NM(211), SITE(25318), t39442, uint32_t(5)); }); });
}
} }
(void)({ const Value t39443 = P14_20623; ({ const Value t39444[] = {Value((-1.0)), Value((num(H5_20625) - 2.6)), add(W6_20624, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t39443, NM(204), SITE(25319), t39444, uint32_t(5)); }); });
(void)({ const Value t39445 = P14_20623; ({ const Value t39446[] = {listed({listed({Value((num(W6_20624) * 0.3)), H5_20625}), listed({Value((num(W6_20624) * 0.5)), add(H5_20625, Value(4.6))}), listed({Value((num(W6_20624) * 0.7)), H5_20625})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t39445, NM(203), SITE(25320), t39446, uint32_t(2)); }); });
(void)({ const Value t39447 = P14_20623; ({ const Value t39448[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H5_20625}), listed({W6_20624, H5_20625}), listed({W6_20624, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t39447, NM(212), SITE(25321), t39448, uint32_t(3)); }); });
}
} else {
if (((k_20627 == 1.0) || (k_20627 == 3.0))) {
(void)({ const Value t39449[] = {K_20622, P14_20623, Value(function(w2363, "", 2, {W6_20624, H5_20625, Value(s2_20626)}, 2))}; call(G.alive_1366, undefined, t39449, uint32_t(3)); });
} else {
{
(void)({ const Value t39450 = P14_20623; ({ const Value t39451[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W6_20624) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H5_20625) * 0.5)), Value(s2_20626), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t39450, NM(214), SITE(25322), t39451, uint32_t(10)); }); });
(void)({ const Value t39452 = P14_20623; ({ const Value t39453[] = {Value((-0.6)), Value((num(H5_20625) - 1.4)), add(W6_20624, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t39452, NM(204), SITE(25323), t39453, uint32_t(5)); }); });
(void)({ const Value t39454[] = {K_20622, P14_20623, listed({listed({listed({Value(0.0), H5_20625}), listed({W6_20624, H5_20625})}), listed({listed({Value(0.0), Value((num(H5_20625) - 1.6))}), listed({W6_20624, Value((num(H5_20625) - 1.6))})})}), ({ Value t39455 = G.NEON2_1566; element(t39455, element(G.COLS2_1598, Jmod(s2_20626, 6.0))); })}; call(G.lightLine_1653, undefined, t39454, uint32_t(4)); });
}
}
}
double a2_20629 = (num(W6_20624) * 0.68); double w_20630 = (num(W6_20624) * 0.3);
(void)({ const Value t39456 = P14_20623; ({ const Value t39457[] = {Value(a2_20629), Value(4.6), Value(w_20630), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t39456, NM(204), SITE(25324), t39457, uint32_t(5)); }); });
for (Walk t39458(listed({Value(0.06), Value(0.94)})); t39458.next();) { Value u_20648 = t39458.now();
(void)({ const Value t39459 = P14_20623; ({ const Value t39460[] = {Value(((a2_20629 + (w_20630 * num(u_20648))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t39459, NM(204), SITE(25325), t39460, uint32_t(6)); }); });
}
if (less(get(get(K_20622, NM(190), SITE(25326)), NM(179), SITE(25327)), Value(0.02), 1)) {
(void)({ const Value t39461[] = {K_20622, P14_20623, Value(function(w2364, "", 2, {Value(a2_20629), Value(w_20630)}, 2))}; call(G.alive_1366, undefined, t39461, uint32_t(3)); });
}
return undefined;
}
// back 64505
Value w2455(const Call& c) { (void)c;   const double x_21196 = num(c.fn->held_()[0]); const double r_21197 = num(c.fn->held_()[1]); const Value s2_21198 = c.fn->held_()[2]; const Value P14_21194 = c.fn->held_()[3]; const Value wood4_21199 = c.fn->held_()[4];   
return f2454(0.9, 3.0, x_21196, r_21197, s2_21198, P14_21194, wood4_21199);
}
// function 66295
Value w2503(const Call& c) { (void)c;   const Value c2_21542 = c.fn->held_()[0]; const Value x_21561 = c.fn->held_()[1]; const double m3_21562 = num(c.fn->held_()[2]); const Value PY_21554 = c.fn->held_()[3]; const Value base9_21563 = c.fn->held_()[4]; const double z_21557 = num(c.fn->held_()[5]);  const Value t41696 = listOf(c[0]); Value a2_21572 = element(t41696, 0.0); Value h4_21573 = element(t41696, 1.0); Value i_21574 = c[1]; 
return ({ const Value t41697 = c2_21542; const Value t41698 = element(t41697, (truthy(i_21574) ? TX(87) : TX(88))); ({ const Value t41699[] = {add(x_21561, Value(((num(a2_21572) * 1000.0) * m3_21562))), ({ const Value t41700[] = {add(base9_21563, Value(((num(h4_21573) - 1000.0) * 1.12))), Value(z_21557)}; call(PY_21554, undefined, t41700, uint32_t(2)); })}; call(t41698, t41697, t41699, uint32_t(2)); }); });
}
// out7 67640
Value f2563(Value c2_22003, Value l_22011) { 
(void)({ const Value t42519 = c2_22003; invoke(t42519, NM(132), SITE(27230), nullptr, uint32_t(0)); });
(void)({ const Value t42520 = l_22011; ({ const Value t42521[] = {Value(function(w2564, "", 2, {c2_22003}, 2))}; invoke(t42520, NM(12), SITE(27231), t42521, uint32_t(1)); }); });
(void)({ const Value t42522 = c2_22003; invoke(t42522, NM(137), SITE(27232), nullptr, uint32_t(0)); });
return undefined;
}
// r 67966
Value f2595(double e_22298, Value sd_22283, Value n3_22267, Box* i_22287) { Globals& G = *now_; 
return ({ const Value t43021[] = {sd_22283, Value(((1960.0 + (num(n3_22267) * 10.0)) + e_22298)), i_22287->v}; call(G.hash_29, undefined, t43021, uint32_t(3)); });
}
// fronts7 69591
Value f2622(Value K_22529) { Globals& G = *now_; 
const Value t43576 = K_22529; needObject(t43576); Value world_22530 = get(t43576, NM(90), SITE(27859)); Value right_22531 = get(t43576, NM(264), SITE(27860)); Value box10_22532 = get(t43576, NM(204), SITE(27861)); Value PX_22533 = get(t43576, NM(260), SITE(27862)); Value PY_22534 = get(t43576, NM(261), SITE(27863)); Value f3_22535 = get(t43576, NM(154), SITE(27864)); Value dz_22536 = get(t43576, NM(249), SITE(27865)); Value s2_22537 = get(t43576, NM(81), SITE(27866)); Value around_22538 = get(t43576, NM(173), SITE(27867)); Value clearOf_22539 = get(t43576, NM(269), SITE(27868)); Value c2_22540 = get(t43576, NM(99), SITE(27869)); double z_22541 = 60.0; double m3_22542 = (num(f3_22535) / num(add(Value(z_22541), dz_22536))); double G14_22543 = 5.2; double a2_22544 = std::floor(((num(s2_22537) - ((({ Value t43578 = ({ const Value t43577[] = {s2_22537, Value(z_22541)}; call(PX_22533, undefined, t43577, uint32_t(2)); }); (num(t43578) - num(get(box10_22532, NM(0), SITE(27870)))); }) + 40.0) / m3_22542)) / G14_22543)); double b_22545 = std::ceil((num(add(s2_22537, Value((((num(right_22531) - num(({ const Value t43579[] = {s2_22537, Value(z_22541)}; call(PX_22533, undefined, t43579, uint32_t(2)); }))) + 40.0) / m3_22542)))) / G14_22543)); Value mat5_22546 = ({ const Value t43580[] = {K_22529}; call(G.near6_1913, undefined, t43580, uint32_t(1)); }); Value ink_22547 = ({ const Value t43581 = K_22529; ({ const Value t43582[] = {get(K_22529, NM(195), SITE(27871)), Value(0.7)}; invoke(t43581, NM(188), SITE(27872), t43582, uint32_t(2)); }); }); Value wide3_22548 = made(SHAPE(425), {Value(9.0), Value(21.0), Value(18.0)});
(void)({ const double t43583 = 0.9; set(c2_22540, NM(135), Value(t43583), SITE(27873)); t43583; });
(void)({ const Value t43584 = ink_22547; set(c2_22540, NM(131), t43584, SITE(27874)); t43584; });
{ Box* i_22549 = box(Value(a2_22544));
for (bool t43585 = false;; t43585 = true) { if (t43585) { i_22549 = box(i_22549->v); (i_22549->v = Value((num(i_22549->v) + 1.0)));
 } if (!less(i_22549->v, Value(b_22545), 2)) break;
{
double X_22550 = (num(i_22549->v) * G14_22543); Value r_22551 = Value(function(w2623, "r", 1, {world_22530, Value(reinterpret_cast<uint64_t>(i_22549), 0)}, 2)); Value t_22552 = ({ const Value t43586 = around_22538; ({ const Value t43587[] = {Value(function(w2624, "", 1, {Value(X_22550)}, 2))}; invoke(t43586, NM(326), SITE(27875), t43587, uint32_t(1)); }); });
if (truthy(({ const bool t43591 = ((!truthy(t_22552) || less(f2623(Value(0.0), world_22530, i_22549), Value(0.9), 1)) || !truthy(({ const Value t43588[] = {Value((X_22550 + 2.6)), Value(24.0)}; call(clearOf_22539, undefined, t43588, uint32_t(2)); }))); t43591 ? Value(t43591) : ({ const Value t43589 = around_22538; ({ const Value t43590[] = {Value(function(w2625, "", 1, {Value(X_22550), wide3_22548}, 2))}; invoke(t43589, NM(8), SITE(27876), t43590, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ Value t43597 = ({ const Value t43592[] = {K_22529, ({ const Value t43593[] = {Value(X_22550), Value(z_22541)}; call(PX_22533, undefined, t43593, uint32_t(2)); }), add(({ const Value t43594[] = {({ const Value t43595 = world_22530; ({ const Value t43596[] = {Value((X_22550 + 2.6))}; invoke(t43595, NM(338), SITE(27877), t43596, uint32_t(1)); }); }), Value(z_22541)}; call(PY_22534, undefined, t43594, uint32_t(2)); }), Value(2.0)), Value(m3_22542), ink_22547}; call(G.pen4_1916, undefined, t43592, uint32_t(5)); }); f2626(K_22529, t43597, r_22551, mat5_22546, i_22549->v, G14_22543, Value(X_22550)); });
}
} }
(void)f2628(K_22529);
return undefined;
}
Value w2622(const Call& c) { (void)c;  return Value(f2622(c[0])); }
// ok2 69683
Value f2629(double X_22610, Value K_22594) { 
return ({ const Value t43827 = ({ const Value t43823 = get(K_22594, NM(173), SITE(27987)); ({ const Value t43824[] = {Value(function(w2630, "", 1, {Value(X_22610)}, 2))}; invoke(t43823, NM(8), SITE(27988), t43824, uint32_t(1)); }); }); !truthy(t43827) ? t43827 : ({ const Value t43825 = K_22594; ({ const Value t43826[] = {Value(X_22610), Value(14.0)}; invoke(t43825, NM(269), SITE(27989), t43826, uint32_t(2)); }); }); });
}
// pools 76147
Value f2755(Value K_23783, Value n3_23784, Value z_23785, Value i0_23786, Value N8_23787, Value dx_23788) { Globals& G = *now_; 
const Value t46230 = K_23783; needObject(t46230); Value c2_23789 = get(t46230, NM(99), SITE(29347)); Value css11_23790 = get(t46230, NM(188), SITE(29348)); Value mixc12_23791 = get(t46230, NM(189), SITE(29349)); Value L2_23792 = get(t46230, NM(190), SITE(29350)); Value world_23793 = get(t46230, NM(90), SITE(29351)); Value PX_23794 = get(t46230, NM(260), SITE(29352)); Value PY_23795 = get(t46230, NM(261), SITE(29353)); Value land_23796 = get(t46230, NM(62), SITE(29354)); Value f3_23797 = get(t46230, NM(154), SITE(29355)); Value dz_23798 = get(t46230, NM(249), SITE(29356)); Value G14_23799 = element(G.POOLS_2182, z_23785); double m3_23800 = (num(f3_23797) / num(add(z_23785, dz_23798))); double a2_23801 = (std::floor(((num(i0_23786) * num(dx_23788)) / num(G14_23799))) - 1.0); double b_23802 = (std::ceil(((num(add(i0_23786, N8_23787)) * num(dx_23788)) / num(G14_23799))) + 1.0); Value water5_23803 = (truthy(get(L2_23792, NM(287), SITE(29360))) ? ({ const Value t46231[] = {get(L2_23792, NM(238), SITE(29357)), get(L2_23792, NM(38), SITE(29358)), Value(0.3)}; call(mixc12_23791, undefined, t46231, uint32_t(3)); }) : get(L2_23792, NM(238), SITE(29359)));
{ Box* i_23804 = box(Value(a2_23801));
for (bool t46232 = false;; t46232 = true) { if (t46232) { i_23804 = box(i_23804->v); (i_23804->v = Value((num(i_23804->v) + 1.0)));
 } if (!less(i_23804->v, Value(b_23802), 2)) break;
{

if (less(f2756(0.0, world_23793, n3_23784, i_23804), Value(0.5), 1)) {
continue;
}
double X_23806 = (num(({ Value t46233 = i_23804->v; add(t46233, f2756(1.0, world_23793, n3_23784, i_23804)); })) * num(G14_23799));
if ((less(({ const Value t46234[] = {K_23783, Value(X_23806), TX(1903)}; call(G.share3_2178, undefined, t46234, uint32_t(3)); }), Value(0.8), 0) || (({ Value t46239 = ({ const Value t46235 = land_23796; ({ const Value t46236[] = {Value(X_23806), z_23785}; invoke(t46235, NM(6), SITE(29361), t46236, uint32_t(2)); }); }); Jmin(num(t46239), num(({ const Value t46237 = land_23796; ({ const Value t46238[] = {Value(X_23806), Value((num(z_23785) * 0.8))}; invoke(t46237, NM(6), SITE(29362), t46238, uint32_t(2)); }); }))); }) < 1.5))) {
continue;
}
Value y_23807 = ({ const Value t46240[] = {({ Value t46243 = get(element(get(land_23796, NM(573), SITE(29363)), n3_23784), NM(155), SITE(29364)); element(t46243, ({ const Value t46241 = land_23796; ({ const Value t46242[] = {n3_23784, f3_23797, Value(Jround((X_23806 / num(dx_23788))))}; invoke(t46241, NM(1345), SITE(29365), t46242, uint32_t(3)); }); })); }), z_23785}; call(PY_23795, undefined, t46240, uint32_t(2)); }); double deep4_23808 = ({ Value t46246 = ({ const Value t46244[] = {Value(0.0), Value((num(z_23785) * 0.72))}; call(PY_23795, undefined, t46244, uint32_t(2)); }); (num(t46246) - num(({ const Value t46245[] = {Value(0.0), z_23785}; call(PY_23795, undefined, t46245, uint32_t(2)); }))); }); double w_23809 = ((num(G14_23799) * (0.22 + (0.3 * num(f2756(2.0, world_23793, n3_23784, i_23804))))) * m3_23800); double h4_23810 = Jmin((deep4_23808 * 0.34), (w_23809 * 0.12)); Value x_23811 = ({ const Value t46247[] = {Value(X_23806), z_23785}; call(PX_23794, undefined, t46247, uint32_t(2)); }); Value Y02_23812 = add(y_23807, Value((deep4_23808 * (0.3 + (0.35 * num(f2756(3.0, world_23793, n3_23784, i_23804)))))));
(void)({ const Value t46248 = c2_23789; invoke(t46248, NM(132), SITE(29366), nullptr, uint32_t(0)); });
(void)({ const Value t46249 = c2_23789; ({ const Value t46250[] = {x_23811, Y02_23812, Value(w_23809), Value(h4_23810), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46249, NM(133), SITE(29367), t46250, uint32_t(7)); }); });
(void)({ const Value t46251 = c2_23789; ({ const Value t46252[] = {add(x_23811, Value((w_23809 * (0.5 - num(f2756(4.0, world_23793, n3_23784, i_23804)))))), add(Y02_23812, Value((h4_23810 * 0.5))), Value((w_23809 * 0.62)), Value((h4_23810 * 0.6)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46251, NM(133), SITE(29368), t46252, uint32_t(7)); }); });
(void)({ const Value t46259 = ({ const Value t46253[] = {({ const Value t46254[] = {({ const Value t46255 = K_23783; ({ const Value t46256[] = {z_23785, ({ const Value t46257 = L2_23792; ({ const Value t46258[] = {listed({Value(92.0), Value(94.0), Value(62.0)})}; invoke(t46257, NM(229), SITE(29369), t46258, uint32_t(1)); }); })}; invoke(t46255, NM(248), SITE(29370), t46256, uint32_t(2)); }); }), water5_23803, Value(0.35)}; call(mixc12_23791, undefined, t46254, uint32_t(3)); })}; call(css11_23790, undefined, t46253, uint32_t(1)); }); set(c2_23789, NM(49), t46259, SITE(29371)); t46259; });
(void)({ const Value t46260 = c2_23789; invoke(t46260, NM(134), SITE(29372), nullptr, uint32_t(0)); });
(void)({ const Value t46261 = c2_23789; invoke(t46261, NM(132), SITE(29373), nullptr, uint32_t(0)); });
(void)({ const Value t46262 = c2_23789; ({ const Value t46263[] = {x_23811, add(Y02_23812, Value((h4_23810 * 0.22))), Value((w_23809 * 0.95)), Value((h4_23810 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46262, NM(133), SITE(29374), t46263, uint32_t(7)); }); });
(void)({ const Value t46266 = ({ const Value t46264[] = {({ const Value t46265[] = {water5_23803, get(L2_23792, NM(62), SITE(29375)), Value(0.16)}; call(mixc12_23791, undefined, t46265, uint32_t(3)); })}; call(css11_23790, undefined, t46264, uint32_t(1)); }); set(c2_23789, NM(49), t46266, SITE(29376)); t46266; });
(void)({ const Value t46267 = c2_23789; invoke(t46267, NM(134), SITE(29377), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 77111
Value w2764(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46455 = listOf(c[0]); Value x_23918 = element(t46455, 0.0); Value y_23919 = element(t46455, 1.0); Value i_23920 = c[1]; 
return ({ const Value t46456 = c2_23909; const Value t46457 = element(t46456, (truthy(i_23920) ? TX(87) : TX(88))); ({ const Value t46458[] = {({ const Value t46459 = P14_23901; ({ const Value t46460[] = {add(a2_23902, Value((num(x_23918) * num(h4_23903))))}; invoke(t46459, NM(76), SITE(29498), t46460, uint32_t(1)); }); }), ({ const Value t46461 = P14_23901; ({ const Value t46462[] = {Value((num(y_23919) * num(h4_23903)))}; invoke(t46461, NM(198), SITE(29499), t46462, uint32_t(1)); }); })}; call(t46457, t46456, t46458, uint32_t(2)); }); });
}
// stepLocks 81607
Value f2852(Value w_24682, Value dt_24683, Value me_24684, Value cars6_24685) { Globals& G = *now_; if (missing(cars6_24685)) cars6_24685 = Value(array()); 
Box* A3_24686 = box(({ const Value t48265 = G.all3_2327; ({ const Value t48266[] = {w_24682}; invoke(t48265, NM(147), SITE(30417), t48266, uint32_t(1)); }); }));
if (!truthy(A3_24686->v)) {
(void)({ const Value t48267 = G.all3_2327; ({ const Value t48268[] = {w_24682, (A3_24686->v = made(SHAPE(438), {construct(global(NM(369), SITE(30418)), nullptr, uint32_t(0)), get(me_24684, NM(81), SITE(30419)), get(me_24684, NM(141), SITE(30420)), Value(0.0), Value(1.0), Value(0.0)}))}; invoke(t48267, NM(150), SITE(30421), t48268, uint32_t(2)); }); });
}
bool jump_24687 = ({ double t48270 = std::fabs(({ Value t48269 = get(me_24684, NM(81), SITE(30422)); (num(t48269) - num(get(A3_24686->v, NM(81), SITE(30423)))); })); (t48270 > (30.0 + (std::fabs(num(get(me_24684, NM(141), SITE(30424)))) * 0.6))); });
if (less(dt_24683, Value(0.0), 1)) {
(void)({ Value t48275 = A3_24686->v; ({ const Value t48274 = (jump_24687 ? Value(0.0) : ({ const Value t48271[] = {get(A3_24686->v, NM(100), SITE(30425)), ({ const Value t48272[] = {Value((({ Value t48273 = get(me_24684, NM(141), SITE(30426)); (num(t48273) - num(get(A3_24686->v, NM(141), SITE(30427)))); }) / num(dt_24683))), Value((-40.0)), Value(40.0)}; call(G.clamp_25, undefined, t48272, uint32_t(3)); }), Value(Jmin(1.0, (num(dt_24683) * 12.0)))}; call(G.mix_26, undefined, t48271, uint32_t(3)); })); set(t48275, NM(100), t48274, SITE(30428)); t48274; }); });
}
(void)({ Value t48277 = A3_24686->v; ({ const Value t48276 = get(me_24684, NM(81), SITE(30429)); set(t48277, NM(81), t48276, SITE(30430)); t48276; }); });
(void)({ Value t48279 = A3_24686->v; ({ const Value t48278 = get(me_24684, NM(141), SITE(30431)); set(t48279, NM(141), t48278, SITE(30432)); t48278; }); });
(void)({ const Value t48280 = A3_24686->v; const Value t48282 = get(t48280, NM(93), SITE(30433)); const Value t48283 = add(t48282, dt_24683); set(t48280, NM(93), t48283, SITE(30434)); t48283; });
if (less(get(me_24684, NM(141), SITE(30435)), Value(0.25), 1)) {
(void)({ const double t48284 = 1.0; set(A3_24686->v, NM(85), Value(t48284), SITE(30436)); t48284; });
} else {
if (less(get(me_24684, NM(141), SITE(30437)), Value((-0.25)), 0)) {
(void)({ const double t48285 = (-1.0); set(A3_24686->v, NM(85), Value(t48285), SITE(30438)); t48285; });
}
}
Value near11_24688 = ({ const Value t48286[] = {w_24682, Value((num(get(me_24684, NM(81), SITE(30439))) - 1300.0)), add(get(me_24684, NM(81), SITE(30440)), Value(1300.0))}; call(G.locksNear_2323, undefined, t48286, uint32_t(3)); }); Value shut3_24689 = Value(array());
for (Walk t48287(({ const Value t48288 = get(A3_24686->v, NM(616), SITE(30441)); invoke(t48288, NM(415), SITE(30442), nullptr, uint32_t(0)); })); t48287.next();) { Value id_24690 = t48287.now();
if (!truthy(({ const Value t48289 = near11_24688; ({ const Value t48290[] = {Value(function(w2853, "", 1, {id_24690}, 2))}; invoke(t48289, NM(8), SITE(30443), t48290, uint32_t(1)); }); }))) {
(void)({ const Value t48291 = get(A3_24686->v, NM(616), SITE(30444)); ({ const Value t48292[] = {id_24690}; invoke(t48291, NM(471), SITE(30445), t48292, uint32_t(1)); }); });
}
}
for (Walk t48293(near11_24688); t48293.next();) { Value q2_24692 = t48293.now();
{
Box* S37_24693 = box(({ const Value t48294 = get(A3_24686->v, NM(616), SITE(30446)); ({ const Value t48295[] = {get(q2_24692, NM(1), SITE(30447))}; invoke(t48294, NM(147), SITE(30448), t48295, uint32_t(1)); }); })); bool settle3_24694 = jump_24687;
if (!truthy(S37_24693->v)) {
{
(void)({ const Value t48296 = get(A3_24686->v, NM(616), SITE(30449)); ({ const Value t48297[] = {get(q2_24692, NM(1), SITE(30450)), (S37_24693->v = ({ const Value t48298[] = {q2_24692}; call(G.fresh2_2328, undefined, t48298, uint32_t(1)); }))}; invoke(t48296, NM(150), SITE(30451), t48297, uint32_t(2)); }); });
(void)(settle3_24694 = true);
}
}
Value n3_24695 = lengthOf(get(q2_24692, NM(1547), SITE(30452)), SITE(30453)); Value eager_24696 = ({ const Value t48300 = ({ const Value t48299[] = {n3_24695}; construct(global(NM(485), SITE(30454)), t48299, uint32_t(1)); }); ({ const Value t48301[] = {Value(99.0)}; invoke(t48300, NM(134), SITE(30455), t48301, uint32_t(1)); }); }); Value mine4_24697 = ({ const Value t48302[] = {n3_24695}; construct(global(NM(1144), SITE(30456)), t48302, uint32_t(1)); }); Value held6_24698 = ({ const Value t48303[] = {n3_24695}; construct(global(NM(1144), SITE(30457)), t48303, uint32_t(1)); }); Value asks_24699 = Value(array()); Value under9_24700 = ({ const Value t48304 = global(NM(126), SITE(30458)); ({ const Value t48305[] = {made(SHAPE(9), {n3_24695}), Value(function(w2854, "", 0, {}, 2))}; invoke(t48304, NM(127), SITE(30459), t48305, uint32_t(2)); }); });

if ((({ Value t48306 = get(me_24684, NM(81), SITE(30460)); less(t48306, Value((num(get(q2_24692, NM(100), SITE(30461))) - 600.0)), 1); }) && ({ Value t48307 = get(me_24684, NM(81), SITE(30462)); less(t48307, add(get(q2_24692, NM(169), SITE(30463)), Value(600.0)), 0); }))) {
(void)({ Value t48308 = get(me_24684, NM(81), SITE(30464)); Value t48309 = get(me_24684, NM(141), SITE(30465)); f2857(t48308, t48309, get(me_24684, NM(11), SITE(30466)), true, undefined, A3_24686, n3_24695, q2_24692, held6_24698, eager_24696, mine4_24697, under9_24700, asks_24699, S37_24693); });
}
Value there2_24703 = ({ const Value t48310 = cars6_24685; ({ const Value t48311[] = {Value(function(w2858, "", 1, {q2_24692}, 2))}; invoke(t48310, NM(4), SITE(30467), t48311, uint32_t(1)); }); });
for (Walk t48312(there2_24703); t48312.next();) { Value o_24745 = t48312.now();
{
if (less(get(o_24745, NM(1143), SITE(30468)), Value(0.3), 0)) {
{ double k_24746 = 0.0;
for (; less(Value(k_24746), n3_24695, 0); (k_24746 = (k_24746 + 1.0))) {
{
double x_24747 = ({ double t48317 = ({ double t48316 = ({ Value t48315 = ({ Value t48314 = get(q2_24692, NM(1547), SITE(30469)); element(t48314, k_24746); }); (num(t48315) - num(get(o_24745, NM(81), SITE(30470)))); }); (t48316 * num(get(o_24745, NM(85), SITE(30471)))); }); (t48317 - (num(get(o_24745, NM(11), SITE(30472))) / 2.0)); });
if ((((x_24747 > 0.0) && (x_24747 < 140.0)) && less(({ Value t48318 = get(S37_24693->v, NM(80), SITE(30473)); element(t48318, k_24746); }), Value(0.5), 0))) {
(void)({ const double t48319 = Jmin(num(get(o_24745, NM(141), SITE(30474))), std::sqrt((3.0 * Jmax(0.0, (x_24747 - 8.0))))); set(o_24745, NM(141), Value(t48319), SITE(30475)); t48319; });
}
}
} }
}
(void)({ Value t48321 = get(o_24745, NM(81), SITE(30476)); double t48322 = ({ Value t48320 = get(o_24745, NM(141), SITE(30477)); (num(t48320) * num(get(o_24745, NM(85), SITE(30478)))); }); f2857(t48321, Value(t48322), get(o_24745, NM(11), SITE(30479)), false, o_24745, A3_24686, n3_24695, q2_24692, held6_24698, eager_24696, mine4_24697, under9_24700, asks_24699, S37_24693); });
}
}
double u_24704 = std::fabs(num(get(me_24684, NM(141), SITE(30480)))); bool close3_24705 = (({ Value t48323 = get(me_24684, NM(81), SITE(30481)); less(t48323, Value(((num(get(q2_24692, NM(100), SITE(30482))) - 60.0) - (u_24704 * 7.0))), 1); }) && ({ Value t48324 = get(me_24684, NM(81), SITE(30483)); less(t48324, add(add(get(q2_24692, NM(169), SITE(30484)), Value(60.0)), Value((u_24704 * 7.0))), 0); })); bool idle5_24706 = (((u_24704 < 0.7) && ({ Value t48325 = get(me_24684, NM(81), SITE(30485)); less(t48325, get(q2_24692, NM(100), SITE(30486)), 1); })) && ({ Value t48326 = get(me_24684, NM(81), SITE(30487)); less(t48326, get(q2_24692, NM(169), SITE(30488)), 0); })); Value open10_24708 = ({ const Value t48327[] = {n3_24695}; construct(global(NM(1144), SITE(30489)), t48327, uint32_t(1)); });
double given2_24709 = 0.0;
{ double k_24750 = 0.0;
for (; less(Value(k_24750), n3_24695, 0); (k_24750 = (k_24750 + 1.0))) {
{
Value g_24751 = ({ Value t48329 = get(S37_24693->v, NM(1549), SITE(30490)); element(t48329, k_24750); });
for (Walk t48330(g_24751); t48330.next();) { Value o_24752 = t48330.now();
{
double x_24753 = ({ double t48333 = ({ Value t48332 = ({ Value t48331 = get(q2_24692, NM(1547), SITE(30491)); element(t48331, k_24750); }); (num(t48332) - num(get(o_24752, NM(81), SITE(30492)))); }); (t48333 * num(get(o_24752, NM(85), SITE(30493)))); });
if ((((x_24753 < (((-num(get(o_24752, NM(11), SITE(30494)))) / 2.0) - 2.0)) || !truthy(({ const Value t48334 = there2_24703; ({ const Value t48335[] = {o_24752}; invoke(t48334, NM(241), SITE(30495), t48335, uint32_t(1)); }); }))) || (less(get(o_24752, NM(141), SITE(30496)), Value(0.2), 0) && (x_24753 > 26.0)))) {
(void)({ const Value t48336 = g_24751; ({ const Value t48337[] = {o_24752}; invoke(t48336, NM(471), SITE(30497), t48337, uint32_t(1)); }); });
}
}
}
if (truthy(get(g_24751, NM(148), SITE(30498)))) {
(given2_24709 = (given2_24709 + 1.0));
}
if (truthy(({ const Value t48340 = ({ const Value t48339 = ({ const Value t48338 = element(mine4_24697, k_24750); !truthy(t48338) ? t48338 : Value(less(element(eager_24696, k_24750), Value(98.0), 0)); }); truthy(t48339) ? t48339 : element(held6_24698, k_24750); }); truthy(t48340) ? t48340 : get(g_24751, NM(148), SITE(30499)); }))) {
(void)({ const double t48341 = 1.0; put(open10_24708, Value(k_24750), Value(t48341)); t48341; });
} else {
if ((less(({ Value t48342 = get(S37_24693->v, NM(80), SITE(30500)); element(t48342, k_24750); }), Value(0.0), 1) || less(({ Value t48343 = get(S37_24693->v, NM(141), SITE(30501)); element(t48343, k_24750); }), Value(0.0), 1))) {
(void)({ const double t48344 = 2.0; put(open10_24708, Value(k_24750), Value(t48344)); t48344; });
}
}
}
} }
Value W6_24710 = get(S37_24693->v, NM(1550), SITE(30502)); Value now3_24711 = get(A3_24686->v, NM(93), SITE(30503));
for (Walk t48345(({ const Value t48346 = W6_24710; invoke(t48346, NM(415), SITE(30504), nullptr, uint32_t(0)); })); t48345.next();) { Value o_24755 = t48345.now();
if (!truthy(({ const Value t48347 = there2_24703; ({ const Value t48348[] = {o_24755}; invoke(t48347, NM(241), SITE(30505), t48348, uint32_t(1)); }); }))) {
(void)({ const Value t48349 = W6_24710; ({ const Value t48350[] = {o_24755}; invoke(t48349, NM(471), SITE(30506), t48350, uint32_t(1)); }); });
}
}
(void)({ const Value t48351 = asks_24699; ({ const Value t48352[] = {Value(function(w2861, "", 2, {W6_24710, now3_24711}, 2))}; invoke(t48351, NM(21), SITE(30507), t48352, uint32_t(1)); }); });
bool refused_24713 = false; double long3_24714 = (truthy(lengthOf(asks_24699, SITE(30508))) ? f2860(element(element(asks_24699, 0.0), 2.0), W6_24710, now3_24711) : 0.0); Value whose2_24715 = ({ Value t48354; t48354 = ({ const Value t48355 = element(asks_24699, 0.0); if (t48355.none()) goto L48353; element(t48355, 1.0); }); L48353: t48354; });
for (Walk t48356(asks_24699); t48356.next();) { const Value t48357 = listOf(t48356.now()); Value t_24758 = element(t48357, 0.0); Value k_24759 = element(t48357, 1.0); Value o_24760 = element(t48357, 2.0);
{
Value g_24761 = element(get(S37_24693->v, NM(1549), SITE(30509)), k_24759);
if (!truthy(({ const Value t48358 = g_24761; ({ const Value t48359[] = {o_24760}; invoke(t48358, NM(10), SITE(30510), t48359, uint32_t(1)); }); }))) {
{
double left_24762 = 0.0; bool full_24763 = false;
{ double j_24766 = 0.0;
for (; less(Value(j_24766), n3_24695, 0); (j_24766 = (j_24766 + 1.0))) {
if (((!equal(Value(j_24766), k_24759) && !truthy(element(open10_24708, j_24766))) && !(close3_24705 && f2859(Value(j_24766), q2_24692, me_24684, A3_24686, idle5_24706, u_24704)))) {
(left_24762 = (left_24762 + 1.0));
}
} }
for (Walk t48361(there2_24703); t48361.next();) { Value r_24767 = t48361.now();
if (((!equal(r_24767, o_24760) && ({ Value t48362 = get(r_24767, NM(85), SITE(30511)); equal(t48362, get(o_24760, NM(85), SITE(30512))); })) && less(get(r_24767, NM(141), SITE(30513)), Value(3.0), 0))) {
{
double x_24768 = ({ double t48365 = ({ double t48364 = ({ Value t48363 = get(r_24767, NM(81), SITE(30514)); (num(t48363) - num(element(get(q2_24692, NM(1547), SITE(30515)), k_24759))); }); (t48364 * num(get(o_24760, NM(85), SITE(30516)))); }); (t48365 - (num(get(r_24767, NM(11), SITE(30517))) / 2.0)); });
if (((x_24768 > ((-num(get(r_24767, NM(11), SITE(30518)))) - 1.0)) && less(Value(x_24768), add(get(o_24760, NM(11), SITE(30519)), Value(5.0)), 0))) {
(void)(full_24763 = true);
}
}
}
}
if (((({ Value t48366 = get(o_24760, NM(85), SITE(30520)); equal(t48366, get(A3_24686->v, NM(85), SITE(30521))); }) && (u_24704 > 0.5)) && (u_24704 < 3.0))) {
{
double x_24769 = ({ double t48369 = ({ double t48368 = ({ Value t48367 = get(me_24684, NM(81), SITE(30522)); (num(t48367) - num(element(get(q2_24692, NM(1547), SITE(30523)), k_24759))); }); (t48368 * num(get(o_24760, NM(85), SITE(30524)))); }); (t48369 - (num(get(me_24684, NM(11), SITE(30525))) / 2.0)); });
if (((x_24769 > ((-num(get(me_24684, NM(11), SITE(30526)))) - 1.0)) && less(Value(x_24769), add(get(o_24760, NM(11), SITE(30527)), Value(5.0)), 0))) {
(void)(full_24763 = true);
}
}
}
double most_24764 = (less(n3_24695, Value(4.0), 0) ? 1.0 : ((close3_24705 && (u_24704 > 3.0)) ? 1.0 : (close3_24705 ? 2.0 : (num(n3_24695) - 2.0)))); Value ok2_24765 = ({ const Value t48375 = ({ const Value t48374 = ({ const bool t48371 = (!full_24763 && (left_24762 > 0.0)); !t48371 ? Value(t48371) : ({ const Value t48370 = get(g_24761, NM(148), SITE(30528)); truthy(t48370) ? t48370 : Value((given2_24709 < most_24764)); }); }); !truthy(t48374) ? t48374 : Value(((((long3_24714 < 8.0) || equal(k_24759, whose2_24715)) || (f2860(o_24760, W6_24710, now3_24711) > 7.0)) || (({ double t48373 = ({ Value t48372 = element(get(q2_24692, NM(1547), SITE(30529)), k_24759); (num(t48372) - num(get(o_24760, NM(81), SITE(30530)))); }); (t48373 * num(get(o_24760, NM(85), SITE(30531)))); }) < 0.0))); }); !truthy(t48375) ? t48375 : Value(!((((close3_24705 && f2859(k_24759, q2_24692, me_24684, A3_24686, idle5_24706, u_24704)) && !truthy(element(mine4_24697, k_24759))) && equal(element(get(S37_24693->v, NM(80), SITE(30532)), k_24759), Value(0.0))) && (u_24704 > 8.0))); });
if ((!truthy(ok2_24765) && !(less(get(S37_24693->v, NM(822), SITE(30533)), Value(40.0), 1) && !full_24763))) {
{
(void)(refused_24713 = true);
if ((less(get(o_24760, NM(141), SITE(30534)), Value(1.0), 0) && !truthy(({ const Value t48376 = W6_24710; ({ const Value t48377[] = {o_24760}; invoke(t48376, NM(10), SITE(30535), t48377, uint32_t(1)); }); })))) {
(void)({ const Value t48378 = W6_24710; ({ const Value t48379[] = {o_24760, now3_24711}; invoke(t48378, NM(150), SITE(30536), t48379, uint32_t(2)); }); });
}
(void)f2855(k_24759, get(o_24760, NM(85), SITE(30537)), g_24761, shut3_24689, q2_24692, S37_24693, under9_24700);
continue;
}
}
if (truthy(({ const Value t48381 = ({ const bool t48380 = !truthy(ok2_24765); !t48380 ? Value(t48380) : get(q2_24692, NM(77), SITE(30538)); }); !truthy(t48381) ? t48381 : Value(!truthy(left_24762)); }))) {
({ const Value t48382 = S37_24693->v; const Value t48384 = get(t48382, NM(1551), SITE(30539)); const double t48385 = (num(t48384) + 1.0); set(t48382, NM(1551), Value(t48385), SITE(30540)); t48385; });
}
if (!truthy(get(g_24761, NM(148), SITE(30541)))) {
(given2_24709 = (given2_24709 + 1.0));
}
(void)({ const Value t48386 = g_24761; ({ const Value t48387[] = {o_24760}; invoke(t48386, NM(432), SITE(30542), t48387, uint32_t(1)); }); });
(void)({ const double t48388 = 1.0; put(open10_24708, k_24759, Value(t48388)); t48388; });
(void)({ const double t48389 = 0.0; set(S37_24693->v, NM(822), Value(t48389), SITE(30543)); t48389; });
(void)({ const Value t48390 = W6_24710; ({ const Value t48391[] = {o_24760}; invoke(t48390, NM(471), SITE(30544), t48391, uint32_t(1)); }); });
}
}
(void)({ const double t48392 = Jmin(num(element(eager_24696, k_24759)), Jmax(0.2, num(t_24758))); put(eager_24696, k_24759, Value(t48392)); t48392; });
}
}
(void)({ Value t48394 = S37_24693->v; ({ const Value t48393 = (refused_24713 ? add(get(S37_24693->v, NM(822), SITE(30545)), dt_24683) : Value(0.0)); set(t48394, NM(822), t48393, SITE(30546)); t48393; }); });
bool sealed_24716 = false;

{ double k_24774 = 0.0;
for (; less(Value(k_24774), n3_24695, 0); (k_24774 = (k_24774 + 1.0))) {
if ((!truthy(get(({ Value t48396 = get(S37_24693->v, NM(1549), SITE(30547)); element(t48396, k_24774); }), NM(148), SITE(30548))) || less(({ Value t48397 = get(S37_24693->v, NM(80), SITE(30549)); element(t48397, k_24774); }), Value(0.0), 1))) {
(void)({ Value t48399 = get(S37_24693->v, NM(265), SITE(30550)); ({ const double t48398 = 0.0; put(t48399, Value(k_24774), Value(t48398)); t48398; }); });
}
} }
{ Box* k_24775 = box(Value(0.0));
for (bool t48400 = false;; t48400 = true) { if (t48400) { k_24775 = box(k_24775->v); (k_24775->v = Value((num(k_24775->v) + 1.0)));
 } if (!less(k_24775->v, n3_24695, 0)) break;
if (truthy(({ const Value t48408 = ({ const Value t48403 = ({ const bool t48402 = ((f2862(k_24775->v, S37_24693) && !truthy(element(mine4_24697, k_24775->v))) && !truthy(element(held6_24698, k_24775->v))); !t48402 ? Value(t48402) : get(({ Value t48401 = get(S37_24693->v, NM(1549), SITE(30551)); element(t48401, k_24775->v); }), NM(148), SITE(30552)); }); !truthy(t48403) ? t48403 : Value((less(f2863(S37_24693), Value(1.0), 1) || !truthy(get(q2_24692, NM(77), SITE(30553))))); }); !truthy(t48408) ? t48408 : ({ const Value t48406 = ({ Arr* t48404 = array(1); spread(t48404, ({ Value t48405 = get(S37_24693->v, NM(1549), SITE(30554)); element(t48405, k_24775->v); })); Value{t48404}; }); ({ const Value t48407[] = {Value(function(w2865, "", 1, {q2_24692, Value(reinterpret_cast<uint64_t>(k_24775), 0)}, 2))}; invoke(t48406, NM(8), SITE(30555), t48407, uint32_t(1)); }); }); }))) {
(void)({ Value t48410 = get(S37_24693->v, NM(265), SITE(30556)); ({ const double t48409 = 1.0; put(t48410, k_24775->v, Value(t48409)); t48409; }); });
}
} }
bool few_24719 = less(f2863(S37_24693), Value(2.0), 0);
if (truthy(({ const Value t48415 = ({ const Value t48412 = ({ const bool t48411 = few_24719; !t48411 ? Value(t48411) : get(q2_24692, NM(77), SITE(30557)); }); !truthy(t48412) ? t48412 : Value(!settle3_24694); }); !truthy(t48415) ? t48415 : ({ const Value t48413 = mine4_24697; ({ const Value t48414[] = {Value(function(w2866, "", 2, {eager_24696, Value(reinterpret_cast<uint64_t>(S37_24693), 0)}, 2))}; invoke(t48413, NM(8), SITE(30558), t48414, uint32_t(1)); }); }); }))) {
{
{ Box* k_24779 = box(Value(0.0));
for (bool t48416 = false;; t48416 = true) { if (t48416) { k_24779 = box(k_24779->v); (k_24779->v = Value((num(k_24779->v) + 1.0)));
 } if (!less(k_24779->v, n3_24695, 0)) break;
if (truthy(({ const Value t48423 = ({ const bool t48418 = (!truthy(element(mine4_24697, k_24779->v)) && !truthy(element(held6_24698, k_24779->v))); !t48418 ? Value(t48418) : get(({ Value t48417 = get(S37_24693->v, NM(1549), SITE(30559)); element(t48417, k_24779->v); }), NM(148), SITE(30560)); }); !truthy(t48423) ? t48423 : Value(!truthy(({ const Value t48421 = ({ Arr* t48419 = array(1); spread(t48419, ({ Value t48420 = get(S37_24693->v, NM(1549), SITE(30561)); element(t48420, k_24779->v); })); Value{t48419}; }); ({ const Value t48422[] = {Value(function(w2867, "", 1, {q2_24692, Value(reinterpret_cast<uint64_t>(k_24779), 0)}, 2))}; invoke(t48421, NM(8), SITE(30562), t48422, uint32_t(1)); }); }))); }))) {
{
for (Walk t48424(({ Value t48425 = get(S37_24693->v, NM(1549), SITE(30563)); element(t48425, k_24779->v); })); t48424.next();) { Value o_24782 = t48424.now();
if (!truthy(({ const Value t48426 = W6_24710; ({ const Value t48427[] = {o_24782}; invoke(t48426, NM(10), SITE(30564), t48427, uint32_t(1)); }); }))) {
(void)({ const Value t48428 = W6_24710; ({ const Value t48429[] = {o_24782, now3_24711}; invoke(t48428, NM(150), SITE(30565), t48429, uint32_t(2)); }); });
}
}
(void)({ const Value t48431 = ({ Value t48430 = get(S37_24693->v, NM(1549), SITE(30566)); element(t48430, k_24779->v); }); invoke(t48431, NM(149), SITE(30567), nullptr, uint32_t(0)); });
(void)({ Value t48433 = get(S37_24693->v, NM(265), SITE(30568)); ({ const double t48432 = 0.0; put(t48433, k_24779->v, Value(t48432)); t48432; }); });
(void)({ const double t48434 = 2.0; put(open10_24708, k_24779->v, Value(t48434)); t48434; });
(void)f2855(k_24779->v, Value(1.0), undefined, shut3_24689, q2_24692, S37_24693, under9_24700);
(void)f2855(k_24779->v, Value((-1.0)), undefined, shut3_24689, q2_24692, S37_24693, under9_24700);
}
}
} }
}
}
if (truthy(({ const Value t48436 = ({ const bool t48435 = few_24719; !t48435 ? Value(t48435) : get(q2_24692, NM(77), SITE(30569)); }); !truthy(t48436) ? t48436 : Value(!settle3_24694); }))) {
{
{ double k_24783 = 0.0;
for (; less(Value(k_24783), n3_24695, 0); (k_24783 = (k_24783 + 1.0))) {
if ((((f2862(Value(k_24783), S37_24693) && equal(element(open10_24708, k_24783), Value(1.0))) && !truthy(element(held6_24698, k_24783))) && (!truthy(element(mine4_24697, k_24783)) || less(element(eager_24696, k_24783), Value(0.95), 1)))) {
{
(void)({ const double t48438 = 0.0; put(open10_24708, Value(k_24783), Value(t48438)); t48438; });
if (!truthy(element(mine4_24697, k_24783))) {
for (Walk t48439(({ Value t48440 = get(S37_24693->v, NM(1549), SITE(30570)); element(t48440, k_24783); })); t48439.next();) { Value o_24784 = t48439.now();
(void)({ double t48441 = k_24783; f2855(Value(t48441), get(o_24784, NM(85), SITE(30571)), undefined, shut3_24689, q2_24692, S37_24693, under9_24700); });
}
}
}
}
} }
}
}
for (Walk t48442(asks_24699); t48442.next();) { const Value t48443 = listOf(t48442.now()); Value t_24785 = element(t48443, 0.0); Value k_24786 = element(t48443, 1.0); Value o_24787 = element(t48443, 2.0);
if (truthy(({ const Value t48448 = ({ const Value t48447 = ({ const Value t48446 = ({ const Value t48444 = element(get(S37_24693->v, NM(1549), SITE(30572)), k_24786); ({ const Value t48445[] = {o_24787}; invoke(t48444, NM(10), SITE(30573), t48445, uint32_t(1)); }); }); !truthy(t48446) ? t48446 : Value(less(element(get(S37_24693->v, NM(80), SITE(30574)), k_24786), Value(0.97), 0)); }); !truthy(t48447) ? t48447 : Value(!truthy(element(get(S37_24693->v, NM(265), SITE(30575)), k_24786))); }); !truthy(t48448) ? t48448 : Value(less(t_24785, Value((((1.0 - num(element(get(S37_24693->v, NM(80), SITE(30576)), k_24786))) * 1.1) + 0.35)), 0)); }))) {
(void)f2855(k_24786, get(o_24787, NM(85), SITE(30577)), undefined, shut3_24689, q2_24692, S37_24693, under9_24700);
}
}
{ double k_24788 = 0.0;
for (; less(Value(k_24788), n3_24695, 0); (k_24788 = (k_24788 + 1.0))) {
{
double want_24789 = (equal(element(open10_24708, k_24788), Value(1.0)) ? 1.0 : 0.0);
if (settle3_24694) {
{
(void)({ Value t48451 = get(S37_24693->v, NM(80), SITE(30578)); ({ const double t48450 = want_24789; put(t48451, Value(k_24788), Value(t48450)); t48450; }); });
(void)({ Value t48453 = get(S37_24693->v, NM(141), SITE(30579)); ({ const double t48452 = 0.0; put(t48453, Value(k_24788), Value(t48452)); t48452; }); });
}
} else {
{
Value T4_24792 = (truthy(want_24789) ? ({ const Value t48454[] = {Value(((num(element(eager_24696, k_24788)) - 0.3) * 0.86)), Value((truthy(element(held6_24698, k_24788)) ? 0.7 : (less(element(eager_24696, k_24788), Value(1.3), 0) ? 0.8 : G.QUICK_2317))), Value(G.CALM3_2318)}; call(G.clamp_25, undefined, t48454, uint32_t(3)); }) : (truthy(({ const bool t48456 = few_24719; !t48456 ? Value(t48456) : get(q2_24692, NM(77), SITE(30580)); })) ? Value(0.85) : ({ const Value t48455[] = {Value((17.0 / Jmax(5.0, u_24704))), Value(1.0), Value(2.6)}; call(G.clamp_25, undefined, t48455, uint32_t(3)); }))); double a2_24793 = (4.6 / (num(T4_24792) * num(T4_24792))); double d_24794 = (want_24789 - num(({ Value t48457 = get(S37_24693->v, NM(80), SITE(30581)); element(t48457, k_24788); }))); double to_24795 = (Jsign(d_24794) * Jmin(std::sqrt(((2.0 * a2_24793) * std::fabs(d_24794))), (2.1 / num(T4_24792))));
(void)({ const Value t48458 = get(S37_24693->v, NM(141), SITE(30582)); const Value t48459 = Value(k_24788); const Value t48460 = element(t48458, t48459); const Value t48461 = add(t48460, ({ const Value t48462[] = {Value((to_24795 - num(({ Value t48463 = get(S37_24693->v, NM(141), SITE(30583)); element(t48463, k_24788); })))), Value((((-a2_24793) * num(dt_24683)) * 1.6)), Value(((a2_24793 * num(dt_24683)) * 1.6))}; call(G.clamp_25, undefined, t48462, uint32_t(3)); })); put(t48458, t48459, t48461); t48461; });
Value x_24796 = ({ Value t48466 = ({ Value t48464 = get(S37_24693->v, NM(80), SITE(30584)); element(t48464, k_24788); }); add(t48466, Value((num(({ Value t48465 = get(S37_24693->v, NM(141), SITE(30585)); element(t48465, k_24788); })) * num(dt_24683)))); });
if ((truthy(want_24789) ? less(x_24796, Value(0.996), 1) : less(x_24796, Value(0.004), 0))) {
{
(void)(x_24796 = Value(want_24789));
(void)({ Value t48468 = get(S37_24693->v, NM(141), SITE(30586)); ({ const double t48467 = 0.0; put(t48468, Value(k_24788), Value(t48467)); t48467; }); });
}
}
(void)({ Value t48471 = get(S37_24693->v, NM(80), SITE(30587)); double t48472 = k_24788; ({ const Value t48470 = ({ const Value t48469[] = {x_24796}; call(G.clamp_25, undefined, t48469, uint32_t(1)); }); put(t48471, Value(t48472), t48470); t48470; }); });
}
}
Value at11_24790 = ({ Value t48473 = get(q2_24692, NM(1547), SITE(30588)); element(t48473, k_24788); }); bool here3_24791 = (!settle3_24694 && (std::fabs((num(at11_24790) - num(get(me_24684, NM(81), SITE(30589))))) < 45.0));
if (((here3_24791 && !equal(({ Value t48474 = get(S37_24693->v, NM(141), SITE(30590)); element(t48474, k_24788); }), Value(0.0))) && !truthy(({ Value t48475 = get(S37_24693->v, NM(886), SITE(30591)); element(t48475, k_24788); })))) {
(void)({ const Value t48476 = get(S37_24693->v, NM(892), SITE(30592)); ({ const Value t48477[] = {made(SHAPE(439), {TX(1033), Value((-13.0)), Value(0.5), at11_24790})}; invoke(t48476, NM(5), SITE(30593), t48477, uint32_t(1)); }); });
}
if (truthy(({ const Value t48481 = ({ const bool t48479 = here3_24791; !t48479 ? Value(t48479) : ({ Value t48478 = get(S37_24693->v, NM(886), SITE(30594)); element(t48478, k_24788); }); }); !truthy(t48481) ? t48481 : Value(equal(({ Value t48480 = get(S37_24693->v, NM(141), SITE(30595)); element(t48480, k_24788); }), Value(0.0))); }))) {
(void)({ const Value t48482 = get(S37_24693->v, NM(892), SITE(30596)); ({ const Value t48483[] = {made(SHAPE(439), {TX(965), Value((truthy(want_24789) ? (-20.0) : (-12.0))), Value(0.62), at11_24790})}; invoke(t48482, NM(5), SITE(30597), t48483, uint32_t(1)); }); });
}
(void)({ Value t48486 = get(S37_24693->v, NM(886), SITE(30599)); double t48487 = k_24788; ({ const double t48485 = (!equal(({ Value t48484 = get(S37_24693->v, NM(141), SITE(30598)); element(t48484, k_24788); }), Value(0.0)) ? 1.0 : 0.0); put(t48486, Value(t48487), Value(t48485)); t48485; }); });
if ((equal(({ Value t48488 = get(S37_24693->v, NM(80), SITE(30600)); element(t48488, k_24788); }), Value(0.0)) && equal(({ Value t48489 = get(S37_24693->v, NM(141), SITE(30601)); element(t48489, k_24788); }), Value(0.0)))) {
(void)(sealed_24716 = true);
}
}
} }
if (less(dt_24683, Value(0.0), 1)) {
for (Walk t48490(there2_24703); t48490.next();) { Value o_24797 = t48490.now();
{ double k_24798 = 0.0;
for (; less(Value(k_24798), n3_24695, 0); (k_24798 = (k_24798 + 1.0))) {
{
double x_24799 = ({ double t48495 = ({ double t48494 = ({ Value t48493 = ({ Value t48492 = get(q2_24692, NM(1547), SITE(30602)); element(t48492, k_24798); }); (num(t48493) - num(get(o_24797, NM(81), SITE(30603)))); }); (t48494 * num(get(o_24797, NM(85), SITE(30604)))); }); (t48495 - (num(get(o_24797, NM(11), SITE(30605))) / 2.0)); });
if ((((x_24799 < (-0.2)) || (x_24799 > 30.0)) || less(({ Value t48496 = get(S37_24693->v, NM(80), SITE(30606)); element(t48496, k_24798); }), Value(0.97), 3))) {
continue;
}
double left_24800 = (less(({ Value t48500 = get(S37_24693->v, NM(141), SITE(30609)); element(t48500, k_24798); }), Value(0.0), 1) ? ({ double t48499 = (0.99 - num(({ Value t48497 = get(S37_24693->v, NM(80), SITE(30607)); element(t48497, k_24798); }))); (t48499 / num(({ Value t48498 = get(S37_24693->v, NM(141), SITE(30608)); element(t48498, k_24798); }))); }) : 99.0);
if ((x_24799 < (num(get(o_24797, NM(141), SITE(30610))) * left_24800))) {
(void)({ const double t48501 = Jmin(num(get(o_24797, NM(141), SITE(30611))), Jmax((x_24799 / (left_24800 + 0.08)), std::sqrt((11.0 * Jmax(0.0, (x_24799 - 0.5)))))); set(o_24797, NM(141), Value(t48501), SITE(30612)); t48501; });
}
}
} }
}
}
if (truthy(({ const Value t48503 = ({ const bool t48502 = !sealed_24716; !t48502 ? Value(t48502) : get(q2_24692, NM(77), SITE(30613)); }); !truthy(t48503) ? t48503 : Value(!settle3_24694); }))) {
(void)({ Value t48506 = S37_24693->v; ({ const Value t48505 = add(({ const Value t48504 = get(S37_24693->v, NM(1553), SITE(30614)); truthy(t48504) ? t48504 : Value(0.0); }), dt_24683); set(t48506, NM(1553), t48505, SITE(30615)); t48505; }); });
}
const Value t48508 = listOf(({ const Value t48507[] = {q2_24692}; call(G.ends3_2325, undefined, t48507, uint32_t(1)); })); Value lo_24720 = element(t48508, 0.0); Value hi_24721 = element(t48508, 1.0); Value flow2_24723 = ({ const Value t48509[] = {get(q2_24692, NM(1548), SITE(30616))}; construct(global(NM(485), SITE(30617)), t48509, uint32_t(1)); });
(void)({ const Value t48510 = get(S37_24693->v, NM(877), SITE(30618)); ({ const Value t48511[] = {Value(0.0)}; invoke(t48510, NM(134), SITE(30619), t48511, uint32_t(1)); }); });
for (Walk t48512(cars6_24685); t48512.next();) { Value o_24802 = t48512.now();
{
if (truthy(get(o_24802, NM(497), SITE(30620)))) {
continue;
}
Value i_24803 = ({ const Value t48513[] = {q2_24692, get(o_24802, NM(81), SITE(30621))}; call(G.roomAt_2326, undefined, t48513, uint32_t(2)); });
if ((less(i_24803, Value(0.0), 3) && less(i_24803, get(q2_24692, NM(1548), SITE(30622)), 0))) {
(void)({ Value t48516 = get(S37_24693->v, NM(877), SITE(30627)); ({ const Value t48515 = (less(get(o_24802, NM(141), SITE(30626)), Value(0.3), 1) ? get(o_24802, NM(85), SITE(30623)) : ({ const Value t48514 = element(get(S37_24693->v, NM(877), SITE(30624)), i_24803); truthy(t48514) ? t48514 : get(o_24802, NM(85), SITE(30625)); })); put(t48516, i_24803, t48515); t48515; }); });
}
}
}
{
Value i_24804 = ({ const Value t48517[] = {q2_24692, get(me_24684, NM(81), SITE(30628))}; call(G.roomAt_2326, undefined, t48517, uint32_t(2)); });
if ((less(i_24804, Value(0.0), 3) && less(i_24804, get(q2_24692, NM(1548), SITE(30629)), 0))) {
(void)({ Value t48519 = get(S37_24693->v, NM(877), SITE(30631)); ({ const Value t48518 = get(A3_24686->v, NM(85), SITE(30630)); put(t48519, i_24804, t48518); t48518; }); });
}
}
{ double k_24805 = 0.0;
for (; less(Value(k_24805), n3_24695, 0); (k_24805 = (k_24805 + 1.0))) {
if (less(({ Value t48521 = get(S37_24693->v, NM(80), SITE(30632)); element(t48521, k_24805); }), Value(0.0), 1)) {
{
double f3_24806 = (({ double t48524 = ({ Value t48522 = f2868(Value((k_24805 - 1.0)), lo_24720, q2_24692, hi_24721, S37_24693); (num(t48522) - num(f2868(Value(k_24805), lo_24720, q2_24692, hi_24721, S37_24693))); }); (t48524 * (1.0 - std::exp((((-2.6) * num(({ Value t48523 = get(S37_24693->v, NM(80), SITE(30633)); element(t48523, k_24805); }))) * num(dt_24683))))); }) * 0.5);
if ((k_24805 > 0.0)) {
(void)({ const Value t48525 = flow2_24723; const Value t48526 = Value((k_24805 - 1.0)); const Value t48527 = element(t48525, t48526); const double t48528 = (num(t48527) - f3_24806); put(t48525, t48526, Value(t48528)); t48528; });
}
if (({ double t48529 = k_24805; less(Value(t48529), get(q2_24692, NM(1548), SITE(30634)), 0); })) {
(void)({ const Value t48530 = flow2_24723; const Value t48531 = Value(k_24805); const Value t48532 = element(t48530, t48531); const Value t48533 = add(t48532, Value(f3_24806)); put(t48530, t48531, t48533); t48533; });
}
}
}
} }
{ double i_24807 = 0.0;
for (; ({ double t48535 = i_24807; less(Value(t48535), get(q2_24692, NM(1548), SITE(30635)), 0); }); (i_24807 = (i_24807 + 1.0))) {
{
bool calm2_24808 = (!truthy(({ Value t48536 = get(S37_24693->v, NM(80), SITE(30636)); element(t48536, i_24807); })) && !truthy(({ Value t48537 = get(S37_24693->v, NM(80), SITE(30637)); element(t48537, (i_24807 + 1.0)); }))); Value goal_24809 = (truthy(({ const Value t48543 = ({ const Value t48542 = ({ Value t48541 = get(S37_24693->v, NM(877), SITE(30639)); element(t48541, i_24807); }); !truthy(t48542) ? t48542 : Value(calm2_24808); }); !truthy(t48543) ? t48543 : get(q2_24692, NM(77), SITE(30640)); })) ? f2868(({ double t48539 = i_24807; add(Value(t48539), ({ Value t48538 = get(S37_24693->v, NM(877), SITE(30638)); element(t48538, i_24807); })); }), lo_24720, q2_24692, hi_24721, S37_24693) : ({ const Value t48540[] = {q2_24692, Value(i_24807)}; call(G.rest_2324, undefined, t48540, uint32_t(2)); })); Value was_24810 = ({ Value t48544 = get(S37_24693->v, NM(571), SITE(30641)); element(t48544, i_24807); }); Value pump_24811 = (settle3_24694 ? Value(0.0) : ({ const Value t48545[] = {Value((num(goal_24809) - num(({ Value t48546 = get(S37_24693->v, NM(571), SITE(30642)); element(t48546, i_24807); })))), Value(((-0.15) * num(dt_24683))), Value((0.15 * num(dt_24683)))}; call(G.clamp_25, undefined, t48545, uint32_t(3)); }));
(void)({ Value t48552 = get(S37_24693->v, NM(571), SITE(30644)); double t48553 = i_24807; ({ const Value t48551 = (settle3_24694 ? ({ const Value t48547[] = {q2_24692, Value(i_24807)}; call(G.rest_2324, undefined, t48547, uint32_t(2)); }) : ({ const Value t48548[] = {add(({ Value t48550 = ({ Value t48549 = get(S37_24693->v, NM(571), SITE(30643)); element(t48549, i_24807); }); add(t48550, element(flow2_24723, i_24807)); }), pump_24811)}; call(G.clamp_25, undefined, t48548, uint32_t(1)); })); put(t48552, Value(t48553), t48551); t48551; }); });
if (less(dt_24683, Value(0.0), 1)) {
(void)({ Value t48558 = get(S37_24693->v, NM(755), SITE(30647)); double t48559 = i_24807; ({ const Value t48557 = ({ const Value t48554[] = {({ Value t48555 = get(S37_24693->v, NM(755), SITE(30645)); element(t48555, i_24807); }), Value(((num(({ Value t48556 = get(S37_24693->v, NM(571), SITE(30646)); element(t48556, i_24807); })) - num(was_24810)) / num(dt_24683))), Value(Jmin(1.0, (num(dt_24683) * 6.0)))}; call(G.mix_26, undefined, t48554, uint32_t(3)); }); put(t48558, Value(t48559), t48557); t48557; }); });
}
(void)({ Value t48566 = get(S37_24693->v, NM(1554), SITE(30651)); double t48567 = i_24807; ({ const Value t48565 = ({ const Value t48560[] = {({ Value t48564 = ({ Value t48561 = get(S37_24693->v, NM(1554), SITE(30648)); element(t48561, i_24807); }); add(t48564, Value((truthy(({ const Value t48563 = ({ Value t48562 = get(S37_24693->v, NM(877), SITE(30649)); element(t48562, i_24807); }); !truthy(t48563) ? t48563 : Value(!truthy(get(q2_24692, NM(77), SITE(30650)))); })) ? (num(dt_24683) / 0.5) : ((-num(dt_24683)) / 1.2)))); })}; call(G.clamp_25, undefined, t48560, uint32_t(1)); }); put(t48566, Value(t48567), t48565); t48565; }); });
}
} }
{
Value i_24812 = ({ const Value t48568[] = {q2_24692, get(me_24684, NM(81), SITE(30652))}; call(G.roomAt_2326, undefined, t48568, uint32_t(2)); }); double d_24813 = ({ double t48571 = std::fabs(num(({ const Value t48569 = element(get(S37_24693->v, NM(755), SITE(30653)), i_24812); truthy(t48569) ? t48569 : Value(0.0); }))); (t48571 + (num(({ const Value t48570 = element(get(S37_24693->v, NM(1554), SITE(30654)), i_24812); truthy(t48570) ? t48570 : Value(0.0); })) * 0.1)); });
if ((((less(i_24812, Value(0.0), 3) && less(i_24812, get(q2_24692, NM(1548), SITE(30655)), 0)) && (d_24813 > 0.025)) && ({ Value t48572 = get(A3_24686->v, NM(93), SITE(30656)); less(t48572, get(S37_24693->v, NM(1555), SITE(30657)), 1); }))) {
{
(void)({ Value t48574 = S37_24693->v; ({ const Value t48573 = add(get(A3_24686->v, NM(93), SITE(30658)), Value(1.5)); set(t48574, NM(1555), t48573, SITE(30659)); t48573; }); });
(void)({ const Value t48575 = get(S37_24693->v, NM(892), SITE(30660)); ({ const Value t48576[] = {made(SHAPE(439), {TX(1958), Value(((-27.0) + (60.0 * Jmin(0.2, d_24813)))), Value((0.55 + (0.1 * Jmod(num(get(A3_24686->v, NM(93), SITE(30661))), 1.0)))), add(get(me_24684, NM(81), SITE(30662)), Value(6.0))})}; invoke(t48575, NM(5), SITE(30663), t48576, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(S37_24693->v, NM(892), SITE(30664)), SITE(30665)), Value(6.0), 1)) {
(void)({ const Value t48577 = get(S37_24693->v, NM(892), SITE(30666)); ({ const Value t48578[] = {Value(0.0), Value((num(lengthOf(get(S37_24693->v, NM(892), SITE(30667)), SITE(30668))) - 6.0))}; invoke(t48577, NM(284), SITE(30669), t48578, uint32_t(2)); }); });
}
}
}
}
return shut3_24689;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3])); }
// function 84929
Value w3081(const Call& c) { (void)c;     Value q2_26137 = c[0]; 
return q2_26137;
}
// function 86067
Value w3150(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26745 = c.fn->held_()[0]; Box* i_26747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26753 = c.fn->held_()[2];  Value c2_26757 = c[0]; 
return ({ Value t53037 = ({ const Value t53036[] = {c2_26757, null}; call(G.FAKE_2510, undefined, t53036, uint32_t(2)); }); Value t53038 = made(SHAPE(493), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t53039 = i_26747->v; f3117(t53037, q2_26745, t53038, t53039, k_26753, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2484); });
}
// function 87144
Value w3181(const Call& c) { (void)c;     Value R4_26983 = c[0]; 
return Value((truthy(get(R4_26983, NM(66), SITE(33803))) ? 1.0 : 0.0));
}
// lattice 87390
Value f3202(Value P14_27142, Value x_27143, double w0_27144, double w1_27145, Value h4_27146, double n3_27147) { 
Value l_27148 = listed({listed({listed({Value((num(x_27143) - w0_27144)), Value(0.0)}), listed({Value((num(x_27143) - w1_27145)), h4_27146})}), listed({listed({add(x_27143, Value(w0_27144)), Value(0.0)}), listed({add(x_27143, Value(w1_27145)), h4_27146})})});
{ double i_27149 = 0.0;
for (; (i_27149 < n3_27147); (i_27149 = (i_27149 + 1.0))) {
{
double a2_27150 = ((num(h4_27146) * i_27149) / n3_27147); double b_27151 = ((num(h4_27146) * (i_27149 + 1.0)) / n3_27147);
(void)({ const Value t53912 = l_27148; ({ const Value t53913[] = {listed({listed({Value((num(x_27143) - num(f3203(a2_27150, w0_27144, w1_27145, h4_27146)))), Value(a2_27150)}), listed({add(x_27143, f3203(b_27151, w0_27144, w1_27145, h4_27146)), Value(b_27151)})}), listed({listed({add(x_27143, f3203(a2_27150, w0_27144, w1_27145, h4_27146)), Value(a2_27150)}), listed({Value((num(x_27143) - num(f3203(b_27151, w0_27144, w1_27145, h4_27146)))), Value(b_27151)})}), listed({listed({Value((num(x_27143) - num(f3203(b_27151, w0_27144, w1_27145, h4_27146)))), Value(b_27151)}), listed({add(x_27143, f3203(b_27151, w0_27144, w1_27145, h4_27146)), Value(b_27151)})})}; invoke(t53912, NM(5), SITE(34011), t53913, uint32_t(3)); }); });
}
} }
return l_27148;
}
// function 88798
Value w3231(const Call& c) { (void)c;   const Value c2_27268 = c.fn->held_()[0]; const Value x_27279 = c.fn->held_()[1]; const double u_27280 = num(c.fn->held_()[2]); const Value far6_27275 = c.fn->held_()[3]; const Value base9_27283 = c.fn->held_()[4];  Value r_27317 = c[0]; Value i_27318 = c[1]; 
return ({ const Value t54313 = c2_27268; const Value t54314 = element(t54313, (truthy(i_27318) ? TX(87) : TX(88))); ({ const Value t54315[] = {add(x_27279, Value((num(r_27317) * u_27280))), Value((f3227((f3228(r_27317, far6_27275) - 380.0), base9_27283, u_27280) - 0.3))}; call(t54314, t54313, t54315, uint32_t(2)); }); });
}
// function 89380
Value w3281(const Call& c) { (void)c;   const Value c2_27711 = c.fn->held_()[0];   
return ({ const Value t55128 = c2_27711; invoke(t55128, NM(134), SITE(34796), nullptr, uint32_t(0)); });
}
// back4 89955
double f3346(double Zf_28138) { 
return Zf_28138;
}
Value w3346(const Call& c) { (void)c; const double Zf_28138 = num(c.fn->held_()[0]); return Value(f3346(Zf_28138)); }
// pagoda 90459
Value f3388(Value K_28498, Value P14_28499, double x_28500, double H5_28501, double n3_28502, Value o_28503) { Globals& G = *now_; if (missing(H5_28501)) H5_28501 = 32.0; if (missing(n3_28502)) n3_28502 = 5.0; if (missing(o_28503)) o_28503 = Value(object()); 
Value f3_28504 = ({ const Value t57076[] = {K_28498}; call(G.near6_1913, undefined, t57076, uint32_t(1)); }); Value red_28505 = get(o_28503, NM(1067), SITE(35724)); Value s2_28506 = ({ const Value t57077 = get(o_28503, NM(81), SITE(35725)); truthy(t57077) ? t57077 : Value(1.0); }); Value tile_28507 = ({ const Value t57078[] = {({ const Value t57081 = get(o_28503, NM(1614), SITE(35726)); truthy(t57081) ? t57081 : ({ Value t57080 = G.TILE5_2731; element(t57080, ({ const Value t57079[] = {s2_28506, Value(3.0)}; call(G.mod2_2693, undefined, t57079, uint32_t(2)); })); }); })}; call(f3_28504, undefined, t57078, uint32_t(1)); }); double body3_28508 = (H5_28501 * 0.7); double sh2_28509 = (body3_28508 / (n3_28502 + 0.2));
Box* y_28510 = box(Value(1.0));
(void)({ const Value t57082 = P14_28499; ({ const Value t57083[] = {Value((x_28500 - (H5_28501 * 0.15))), Value(0.0), Value((H5_28501 * 0.3)), Value(1.0), ({ const Value t57084[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_28504, undefined, t57084, uint32_t(1)); })}; invoke(t57082, NM(204), SITE(35727), t57083, uint32_t(5)); }); });
{ double e_28514 = 0.0;
for (; (e_28514 < n3_28502); (e_28514 = (e_28514 + 1.0))) {
{
double k_28515 = (1.0 - (e_28514 * 0.085)); double w_28516 = ((H5_28501 * 0.19) * k_28515); double h4_28517 = (sh2_28509 * (truthy(e_28514) ? 0.5 : 0.62));
(void)({ const Value t57086 = P14_28499; ({ const Value t57087[] = {Value((x_28500 - (w_28516 / 2.0))), y_28510->v, Value(w_28516), Value(h4_28517), ({ const Value t57088[] = {G.PLASTER3_2733}; call(f3_28504, undefined, t57088, uint32_t(1)); })}; invoke(t57086, NM(204), SITE(35728), t57087, uint32_t(5)); }); });
Value wood4_28518 = ({ const Value t57089[] = {(truthy(red_28505) ? G.VERM_2624 : element(G.WOOD2_2732, 1.0))}; call(f3_28504, undefined, t57089, uint32_t(1)); });
(void)({ const Value t57090 = P14_28499; ({ const Value t57091[] = {({ const Value t57092 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t57093[] = {Value(function(w3389, "", 1, {Value(x_28500), Value(w_28516), Value(reinterpret_cast<uint64_t>(y_28510), 0), Value(h4_28517)}, 2))}; invoke(t57092, NM(41), SITE(35729), t57093, uint32_t(1)); }); }), wood4_28518, Value(Jmax(1.0, (0.3 * num(get(P14_28499, NM(191), SITE(35730))))))}; invoke(t57090, NM(205), SITE(35731), t57091, uint32_t(3)); }); });
(void)({ const Value t57094 = P14_28499; ({ const Value t57095[] = {Value((x_28500 - (w_28516 * 0.16))), y_28510->v, Value((w_28516 * 0.32)), Value((h4_28517 * 0.74)), ({ const Value t57096 = K_28498; ({ const Value t57097[] = {({ const Value t57098 = K_28498; ({ const Value t57099[] = {({ const Value t57100 = get(K_28498, NM(190), SITE(35732)); ({ const Value t57101[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t57100, NM(229), SITE(35733), t57101, uint32_t(1)); }); }), G.WARM21_2620, Value(({ double t57103 = (0.6 * num(({ const Value t57102[] = {K_28498}; call(G.eve3_2639, undefined, t57102, uint32_t(1)); }))); (t57103 * (truthy(e_28514) ? 0.3 : 1.0)); }))}; invoke(t57098, NM(189), SITE(35734), t57099, uint32_t(3)); }); })}; invoke(t57096, NM(188), SITE(35735), t57097, uint32_t(1)); }); }), Value(false)}; invoke(t57094, NM(204), SITE(35736), t57095, uint32_t(6)); }); });
if (truthy(e_28514)) {
{
(void)({ const Value t57104 = P14_28499; ({ const Value t57105[] = {Value((x_28500 - (w_28516 * 0.66))), Value((num(y_28510->v) - 0.1)), Value((w_28516 * 1.32)), Value(0.24), wood4_28518, Value(false)}; invoke(t57104, NM(204), SITE(35737), t57105, uint32_t(6)); }); });
(void)({ const Value t57106 = P14_28499; ({ const Value t57107[] = {listed({listed({listed({Value((x_28500 - (w_28516 * 0.66))), add(y_28510->v, Value(0.8))}), listed({Value((x_28500 + (w_28516 * 0.66))), add(y_28510->v, Value(0.8))})})}), wood4_28518, Value(1.0)}; invoke(t57106, NM(205), SITE(35738), t57107, uint32_t(3)); }); });
}
}
(void)({ const Value t57108[] = {K_28498, P14_28499, Value(x_28500), Value((w_28516 * 1.06)), Value((num(add(y_28510->v, Value(h4_28517))) - 0.1)), Value((sh2_28509 * 0.16)), red_28505}; call(G.brackets_2740, undefined, t57108, uint32_t(7)); });
(void)(y_28510->v = add(y_28510->v, Value((h4_28517 + (sh2_28509 * 0.08)))));
(void)({ const Value t57109[] = {K_28498, P14_28499, Value(x_28500), Value(w_28516), y_28510->v, Value((sh2_28509 * ((e_28514 == (n3_28502 - 1.0)) ? 0.5 : 0.34))), tile_28507, made(SHAPE(525), {TX(145), Value(((H5_28501 * 0.1) * k_28515)), Value((H5_28501 * 0.013)), Value(0.7), (truthy(red_28505) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2648, undefined, t57109, uint32_t(8)); });
(void)(y_28510->v = ({ Value t57110 = y_28510->v; add(t57110, Value((sh2_28509 * ((e_28514 == (n3_28502 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_28511 = ({ const Value t57111[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_28504, undefined, t57111, uint32_t(1)); }); double top2_28512 = H5_28501; Value l_28513 = Value(array());
(void)({ const Value t57112 = P14_28499; ({ const Value t57113[] = {listed({listed({listed({Value(x_28500), y_28510->v}), listed({Value(x_28500), Value(top2_28512)})})}), q2_28511, Value(Jmax(1.2, (0.22 * num(get(P14_28499, NM(191), SITE(35739))))))}; invoke(t57112, NM(205), SITE(35740), t57113, uint32_t(3)); }); });
{ double e_28520 = 0.0;
for (; (e_28520 < 9.0); (e_28520 = (e_28520 + 1.0))) {
(void)({ const Value t57115 = l_28513; ({ const Value t57116[] = {listed({listed({Value((x_28500 - ((H5_28501 * 0.017) * (1.0 - (e_28520 * 0.05))))), ({ Value t57118 = add(y_28510->v, Value(1.0)); add(t57118, Value((({ double t57117 = ((top2_28512 - num(y_28510->v)) - 3.0); (t57117 * e_28520); }) / 9.0))); })}), listed({Value((x_28500 + ((H5_28501 * 0.017) * (1.0 - (e_28520 * 0.05))))), ({ Value t57120 = add(y_28510->v, Value(1.0)); add(t57120, Value((({ double t57119 = ((top2_28512 - num(y_28510->v)) - 3.0); (t57119 * e_28520); }) / 9.0))); })})})}; invoke(t57115, NM(5), SITE(35741), t57116, uint32_t(1)); }); });
} }
(void)({ const Value t57121 = P14_28499; ({ const Value t57122[] = {l_28513, q2_28511, Value(Jmax(1.0, (0.24 * num(get(P14_28499, NM(191), SITE(35742))))))}; invoke(t57121, NM(205), SITE(35743), t57122, uint32_t(3)); }); });
(void)({ const Value t57123 = P14_28499; ({ const Value t57124[] = {Value(x_28500), Value(top2_28512), Value((H5_28501 * 0.008)), q2_28511, Value(false)}; invoke(t57123, NM(207), SITE(35744), t57124, uint32_t(5)); }); });
return undefined;
}
// commuter 91137
Value f3438(Value K_28936, Value P14_28937, double x_28938, double dir_28939, bool head5_28940, bool tail3_28941, Value k_28942) { Globals& G = *now_; 
Value f3_28943 = ({ const Value t58373[] = {K_28936}; call(G.near6_1913, undefined, t58373, uint32_t(1)); }); Value q2_28944 = ({ Value t58374 = G.LINE2_2755; element(t58374, double(i32(num(k_28942)) & i32(3.0))); }); const Value t58375 = K_28936; needObject(t58375); Value L2_28945 = get(t58375, NM(190), SITE(36256)); double a2_28946 = (x_28938 - 9.9);
if ((({ Value t58378 = ({ const Value t58376 = P14_28937; ({ const Value t58377[] = {Value((a2_28946 + 20.0))}; invoke(t58376, NM(76), SITE(36257), t58377, uint32_t(1)); }); }); less(t58378, Value((num(get(get(K_28936, NM(204), SITE(36258)), NM(0), SITE(36259))) - 5.0)), 0); }) || ({ Value t58381 = ({ const Value t58379 = P14_28937; ({ const Value t58380[] = {Value(a2_28946)}; invoke(t58379, NM(76), SITE(36260), t58380, uint32_t(1)); }); }); less(t58381, add(get(K_28936, NM(264), SITE(36261)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t58382 = P14_28937; ({ const Value t58383[] = {Value(a2_28946), Value(1.0), Value(19.8), Value(2.75), ({ const Value t58384[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_28943, undefined, t58384, uint32_t(1)); })}; invoke(t58382, NM(204), SITE(36262), t58383, uint32_t(5)); }); });
(void)({ const Value t58385 = P14_28937; ({ const Value t58386[] = {Value(a2_28946), Value(3.3), Value(19.8), Value(0.3), ({ const Value t58387[] = {q2_28944}; call(f3_28943, undefined, t58387, uint32_t(1)); }), Value(false)}; invoke(t58385, NM(204), SITE(36263), t58386, uint32_t(6)); }); });
(void)({ const Value t58388 = P14_28937; ({ const Value t58389[] = {Value(a2_28946), Value(1.5), Value(19.8), Value(0.22), ({ const Value t58390[] = {q2_28944}; call(f3_28943, undefined, t58390, uint32_t(1)); }), Value(false)}; invoke(t58388, NM(204), SITE(36264), t58389, uint32_t(6)); }); });
Value l_28947 = ({ const Value t58391 = K_28936; ({ const Value t58392[] = {({ const Value t58393 = K_28936; ({ const Value t58394[] = {({ const Value t58395 = K_28936; ({ const Value t58396[] = {({ const Value t58397 = L2_28945; ({ const Value t58398[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t58397, NM(229), SITE(36265), t58398, uint32_t(1)); }); }), get(L2_28945, NM(238), SITE(36266)), Value(0.25)}; invoke(t58395, NM(189), SITE(36267), t58396, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t58399[] = {K_28936}; call(G.eve3_2639, undefined, t58399, uint32_t(1)); }))))}; invoke(t58393, NM(189), SITE(36268), t58394, uint32_t(3)); }); })}; invoke(t58391, NM(188), SITE(36269), t58392, uint32_t(1)); }); });
{ double e_28948 = 0.0;
for (; (e_28948 < 4.0); (e_28948 = (e_28948 + 1.0))) {
{
(void)({ const Value t58401 = P14_28937; ({ const Value t58402[] = {Value(((a2_28946 + 1.0) + (e_28948 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t58403[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_28943, undefined, t58403, uint32_t(1)); })}; invoke(t58401, NM(204), SITE(36270), t58402, uint32_t(5)); }); });
(void)({ const Value t58404 = P14_28937; ({ const Value t58405[] = {Value(((a2_28946 + 1.15) + (e_28948 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_28947, Value(false)}; invoke(t58404, NM(204), SITE(36271), t58405, uint32_t(6)); }); });
(void)({ const Value t58406 = P14_28937; ({ const Value t58407[] = {Value(((a2_28946 + 2.7) + (e_28948 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_28947, Value(false)}; invoke(t58406, NM(204), SITE(36272), t58407, uint32_t(6)); }); });
}
} }
if ((head5_28940 || tail3_28941)) {
{
double e_28949 = ((((head5_28940 ? 1.0 : (-1.0)) * dir_28939) > 0.0) ? (a2_28946 + 18.9) : (a2_28946 - 0.05));
(void)({ const Value t58408 = P14_28937; ({ const Value t58409[] = {Value(e_28949), Value(2.2), Value(0.95), Value(1.2), ({ const Value t58410[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_28943, undefined, t58410, uint32_t(1)); })}; invoke(t58408, NM(204), SITE(36273), t58409, uint32_t(5)); }); });
if ((less(({ const Value t58411[] = {K_28936}; call(G.eve3_2639, undefined, t58411, uint32_t(1)); }), Value(0.05), 1) || head5_28940)) {
(void)({ const Value t58412[] = {K_28936, ({ const Value t58413 = P14_28937; ({ const Value t58414[] = {Value(((((head5_28940 ? 1.0 : (-1.0)) * dir_28939) > 0.0) ? (a2_28946 + 19.9) : a2_28946))}; invoke(t58413, NM(76), SITE(36274), t58414, uint32_t(1)); }); }), ({ const Value t58415 = P14_28937; ({ const Value t58416[] = {Value(1.6)}; invoke(t58415, NM(198), SITE(36275), t58416, uint32_t(1)); }); }), Value((2.4 * num(get(P14_28937, NM(191), SITE(36276))))), (head5_28940 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED12_2623), Value((0.3 + (0.5 * num(({ const Value t58417[] = {K_28936}; call(G.eve3_2639, undefined, t58417, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t58412, uint32_t(6)); });
}
}
}
(void)({ const Value t58418 = P14_28937; ({ const Value t58419[] = {Value((a2_28946 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t58420[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28943, undefined, t58420, uint32_t(1)); })}; invoke(t58418, NM(204), SITE(36277), t58419, uint32_t(5)); }); });
(void)({ const Value t58421 = P14_28937; ({ const Value t58422[] = {Value((a2_28946 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t58423[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_28943, undefined, t58423, uint32_t(1)); })}; invoke(t58421, NM(204), SITE(36278), t58422, uint32_t(5)); }); });
(void)({ const Value t58424 = P14_28937; ({ const Value t58425[] = {listed({listed({listed({Value((a2_28946 + 9.0)), Value(3.75)}), listed({Value((a2_28946 + 9.8)), Value(4.7)}), listed({Value((a2_28946 + 10.6)), Value(3.75)})})}), ({ const Value t58426[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_28943, undefined, t58426, uint32_t(1)); }), Value(1.0)}; invoke(t58424, NM(205), SITE(36279), t58425, uint32_t(3)); }); });
return undefined;
}
// function 95272
Value w3511(const Call& c) { (void)c;   const double n3_29482 = num(c.fn->held_()[0]); const Value top2_29479 = c.fn->held_()[1];  Value __29491 = c[0]; Value i_29492 = c[1]; 
double v_29493 = 1000000000.0;
{ Value e_29494 = i_29492;
for (; ({ Value t59733 = e_29494; less(t59733, add(i_29492, Value(n3_29482)), 0); }); (e_29494 = Value((num(e_29494) + 1.0)))) {
(void)(v_29493 = ({ double t59735 = v_29493; Jmin(t59735, num(element(top2_29479, ({ Value t59734 = e_29494; Jmin(num(t59734), (num(lengthOf(top2_29479, SITE(36988))) - 1.0)); })))); }));
} }
return Value(v_29493);
}
// function 97794
Value w3570(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29962 = c.fn->held_()[0];  Value s3_29972 = c[0]; 
return Value(((((((!truthy(get(s3_29972, NM(209), SITE(37637))) && ({ Value t60710 = get(s3_29972, NM(38), SITE(37638)); less(t60710, Value((0.3 * num(get(s3_29972, NM(423), SITE(37639))))), 0); })) && ({ Value t60712 = ({ const Value t60711[] = {get(s3_29972, NM(297), SITE(37640)), get(s3_29972, NM(597), SITE(37641)), get(q2_29962, NM(297), SITE(37642)), get(q2_29962, NM(597), SITE(37643))}; call(G.cross2_2987, undefined, t60711, uint32_t(4)); }); less(t60712, Value((0.92 * num(get(s3_29972, NM(32), SITE(37644))))), 1); })) && ({ Value t60713 = get(q2_29962, NM(599), SITE(37645)); less(t60713, Value((num(get(s3_29972, NM(599), SITE(37646))) - 0.2)), 1); })) && ({ Value t60714 = get(q2_29962, NM(599), SITE(37647)); less(t60714, add(get(s3_29972, NM(599), SITE(37648)), Value(1.6)), 0); })) && ({ Value t60715 = get(q2_29962, NM(297), SITE(37649)); less(t60715, Value((num(get(s3_29972, NM(297), SITE(37650))) - 2.5)), 1); })) && ({ Value t60716 = get(q2_29962, NM(597), SITE(37651)); less(t60716, add(get(s3_29972, NM(597), SITE(37652)), Value(2.5)), 0); })));
}
// function 98203
Value w3605(const Call& c) { (void)c;   const Value bb_30144 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_30139 = c.fn->held_()[3]; const Value r4_30133 = c.fn->held_()[4]; const Value rise_30140 = c.fn->held_()[5]; const Value rear2_30142 = c.fn->held_()[6];  Value q3_30157 = c[0]; 
return listed({element(q3_30157, 0.0), element(q3_30157, 1.0), Value(f3603(element(q3_30157, 1.0), B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))});
}
// function 98397
Value w3661(const Call& c) { (void)c;   Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double o_30390 = num(c.fn->held_()[2]);  Value q2_30419 = c[0]; 
return listed({element(q2_30419, 0.0), element(q2_30419, 1.0), add(add(B8_30124->v, D9_30125->v), Value(o_30390))});
}
// function 98447
Value w3678(const Call& c) { (void)c;   const Value p_30471 = c.fn->held_()[0];  Value e_30473 = c[0]; 
return Value(equal(element(e_30473, 0.0), p_30471));
}
// V3 99954
Value f3806(Value p_31360, double u_31361, double v_31362, Value b_31354, Value e_31352) { 
return ({ const Value t63006 = b_31354; ({ const Value t63007[] = {Value(({ Value t63008 = element(p_31360, 0.0); (num(t63008) - num(element(e_31352, 0.0))); })), Value(({ Value t63009 = element(p_31360, 1.0); (num(t63009) - num(element(e_31352, 1.0))); })), Value(({ Value t63010 = element(p_31360, 2.0); (num(t63010) - num(element(e_31352, 2.0))); })), Value(u_31361), Value(v_31362)}; invoke(t63006, NM(5), SITE(39403), t63007, uint32_t(5)); }); });
}
// P14 102497
Value f3978(double t_32236, double x_32237, Value sx_32228, Value r_32226, Value a2_32211) { 
return listed({Value((num(sx_32228) * x_32237)), add(r_32226, Value((num(r_32226) * std::sin(t_32236)))), ({ Value t64507 = get(a2_32211, NM(0), SITE(40190)); add(t64507, Value((num(r_32226) * std::cos(t_32236)))); })});
}
// function 102906
Value w4046(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32603 = c.fn->held_()[0]; const Value v_32604 = c.fn->held_()[1]; const Value q2_32587 = c.fn->held_()[2]; const double at11_32608 = num(c.fn->held_()[3]);   
(void)({ const Value t64898[] = {P14_32603, Value((num(element(v_32604, 1.0)) * 0.5)), add(element(v_32604, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3173, undefined, t64898, uint32_t(5)); });
if (truthy(get(q2_32587, NM(1718), SITE(40369)))) { (void)({ const Value t64899 = q2_32587; ({ const Value t64900[] = {P14_32603}; invoke(t64899, NM(1718), SITE(40370), t64900, uint32_t(1)); }); });
 } else { (void)({ Value t64902 = ({ const Value t64901[] = {element(v_32604, 0.0), element(v_32604, 2.0), Value(0.62)}; call(G.I_3160, undefined, t64901, uint32_t(3)); }); Value t64903 = ({ 0.0; undefined; }); f4049(P14_32603, Value((at11_32608 * 1.06)), t64902, 1.0, TX(2304), t64903, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// function 104974
Value w4064(const Call& c) { (void)c;     Value v_32677 = c[0]; 
return Value((num(v_32677) * 0.7));
}
// d 107723
double f4094(Value a2_32846, Value b_32847) { 
return ({ const double t65771 = ({ double t65770 = ({ Value t65768 = get(b_32847, NM(0), SITE(40732)); (num(t65768) - num(get(a2_32846, NM(0), SITE(40733)))); }); Jhypot(t65770, ({ Value t65769 = get(b_32847, NM(33), SITE(40734)); (num(t65769) - num(get(a2_32846, NM(33), SITE(40735)))); })); }); truthy(t65771) ? t65771 : 0.000001; });
}
// function 120663
Value w4108(const Call& c) { (void)c;     Value h4_32939 = c[0]; 
return Value(equal(get(h4_32939, NM(9), SITE(40840)), TX(138)));
}
// lens2 121434
Value w4113(const Call& c) { Globals& G = *now_; (void)c;     const Value t65899 = c[0]; needObject(t65899); Value yaw_32952 = get(t65899, NM(819), SITE(40847)); Value pitch_32953 = get(t65899, NM(143), SITE(40848)); Value t65900 = get(t65899, NM(516), SITE(40849)); if (t65900.undef()) t65900 = Value(0.0); Value roll4_32954 = t65900; Value F6_32955 = get(t65899, NM(247), SITE(40850)); Value asp_32956 = get(t65899, NM(1728), SITE(40851)); Value t65901 = get(t65899, NM(1026), SITE(40852)); if (t65901.undef()) t65901 = Value(0.0); Value cy_32957 = t65901; Value t65902 = get(t65899, NM(173), SITE(40853)); if (t65902.undef()) t65902 = Value(0.35); Value near11_32958 = t65902; Value t65903 = get(t65899, NM(305), SITE(40854)); if (t65903.undef()) t65903 = Value(60000.0); Value far6_32959 = t65903; 
double cy__32960 = std::cos(num(yaw_32952)); double sy_32961 = std::sin(num(yaw_32952)); double cp_32962 = std::cos(num(pitch_32953)); double sp_32963 = std::sin(num(pitch_32953)); double cr_32964 = std::cos(num(roll4_32954)); double sr_32965 = std::sin(num(roll4_32954));
Box* X_32966 = box(listed({Value(cy__32960), Value(0.0), Value(sy_32961)})); Value f3_32967 = listed({Value((sy_32961 * cp_32962)), Value(sp_32963), Value(((-cy__32960) * cp_32962))}); Box* Y_32968 = box(listed({Value(((-sy_32961) * sp_32963)), Value(cp_32962), Value((cy__32960 * sp_32963))}));
Value X12_32969 = ({ const Value t65904 = X_32966->v; ({ const Value t65905[] = {Value(function(w4114, "", 2, {Value(cr_32964), Value(reinterpret_cast<uint64_t>(Y_32968), 0), Value(sr_32965)}, 2))}; invoke(t65904, NM(41), SITE(40855), t65905, uint32_t(1)); }); }); Value Y12_32970 = ({ const Value t65906 = Y_32968->v; ({ const Value t65907[] = {Value(function(w4115, "", 2, {Value(cr_32964), Value(reinterpret_cast<uint64_t>(X_32966), 0), Value(sr_32965)}, 2))}; invoke(t65906, NM(41), SITE(40856), t65907, uint32_t(1)); }); });
(void)(X_32966->v = X12_32969);
(void)(Y_32968->v = Y12_32970);
Value m3_32971 = call(G.M4_3560, undefined, nullptr, uint32_t(0)); double a2_32972 = ({ Value t65908 = add(far6_32959, near11_32958); (num(t65908) / (num(far6_32959) - num(near11_32958))); }); double b_32973 = ({ double t65909 = (((-2.0) * num(far6_32959)) * num(near11_32958)); (t65909 / (num(far6_32959) - num(near11_32958))); });
{ double i_32978 = 0.0;
for (; (i_32978 < 3.0); (i_32978 = (i_32978 + 1.0))) {
{
(void)({ double t65913 = (i_32978 * 4.0); ({ const double t65912 = (num(({ Value t65911 = X_32966->v; element(t65911, i_32978); })) * num(F6_32955)); put(m3_32971, Value(t65913), Value(t65912)); t65912; }); });
(void)({ double t65917 = ((i_32978 * 4.0) + 1.0); ({ const double t65916 = ({ double t65915 = ((num(({ Value t65914 = Y_32968->v; element(t65914, i_32978); })) * num(F6_32955)) * num(asp_32956)); (t65915 + (num(cy_32957) * num(element(f3_32967, i_32978)))); }); put(m3_32971, Value(t65917), Value(t65916)); t65916; }); });
(void)({ double t65919 = ((i_32978 * 4.0) + 2.0); ({ const double t65918 = (num(element(f3_32967, i_32978)) * a2_32972); put(m3_32971, Value(t65919), Value(t65918)); t65918; }); });
(void)({ double t65921 = ((i_32978 * 4.0) + 3.0); ({ const Value t65920 = element(f3_32967, i_32978); put(m3_32971, Value(t65921), t65920); t65920; }); });
}
} }
(void)({ const double t65922 = b_32973; put(m3_32971, Value(14.0), Value(t65922)); t65922; });
(void)({ const double t65925 = ({ const double t65924 = ({ const double t65923 = 0.0; put(m3_32971, Value(15.0), Value(t65923)); t65923; }); put(m3_32971, Value(13.0), Value(t65924)); t65924; }); put(m3_32971, Value(12.0), Value(t65925)); t65925; });
return m3_32971;
}
// P14 130718
Value w4173(const Call& c) { (void)c;   const Value cx_33447 = c.fn->held_()[0]; const Value k_33446 = c.fn->held_()[1]; const Value cy_33448 = c.fn->held_()[2];  Value X_33462 = c[0]; Value Y_33463 = c[1]; 
return listed({add(cx_33447, Value((num(X_33462) * num(k_33446)))), Value((num(cy_33448) - (num(Y_33463) * num(k_33446))))});
}
// luck 139407
Value f4265(Value n3_33974, Box* die2_33842, Value s2_33968, Value now3_33969) { 
return ({ const Value t68028[] = {({ const Value t68029 = get(s2_33968, NM(72), SITE(42260)); truthy(t68029) ? t68029 : Value(1.0); }), now3_33969, n3_33974}; call(die2_33842->v, undefined, t68028, uint32_t(3)); });
}
// function 139474
Value w4278(const Call& c) { (void)c;     Value f3_34018 = c[0]; 
return get(f3_34018, NM(452), SITE(42358));
}
// function 139485
Value w4281(const Call& c) { (void)c;   const Value k_34025 = c.fn->held_()[0];  Value e_34032 = c[0]; 
return Value(equal(get(e_34032, NM(107), SITE(42384)), k_34025));
}
// function 141358
Value w4472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_34616 = c[0]; 
return ({ const Value t69991 = get(get(G.GROUPS2_4171, NM(1883), SITE(44008)), NM(1363), SITE(44009)); ({ const Value t69992[] = {get(c2_34616, NM(78), SITE(44010))}; invoke(t69991, NM(241), SITE(44011), t69992, uint32_t(1)); }); });
}
// function 142238
Value w4559(const Call& c) { (void)c;   const Value car3_34925 = c.fn->held_()[0];  Value l_34928 = c[0]; 
return f4558(get(l_34928, NM(898), SITE(45549)));
}
// function 143223
Value w4639(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35218 = c[0]; 
return ({ const Value t72160 = p2_35218; ({ const Value t72161[] = {Value(0.26), Value(0.06), G.jacket_3752, Value(0.0), Value(0.88)}; invoke(t72160, NM(404), SITE(46062), t72161, uint32_t(5)); }); });
}
// function 143260
Value w4659(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35238 = c[0]; 
(void)({ const Value t72216[] = {p2_35238, made(SHAPE(753), {Value(1.0), ({ const Value t72217 = get(s2_35158, NM(2037), SITE(46089)); !t72217.none() ? t72217 : Value(3.0); })})}; call(G.pizza_3746, undefined, t72216, uint32_t(2)); });
return undefined;
}
// onStand 143813
Value f4694(Value p_35383, Value u_35384) { 
(void)({ const Value t72526 = p_35383; ({ const Value t72527[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t72526, NM(281), SITE(46323), t72527, uint32_t(3)); }); });
(void)({ const Value t72528 = p_35383; ({ const Value t72529[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(2404), Value(0.05)}; invoke(t72528, NM(215), SITE(46324), t72529, uint32_t(3)); }); });
(void)({ const Value t72530 = p_35383; ({ const Value t72531[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(2404), Value(0.055)}; invoke(t72530, NM(215), SITE(46325), t72531, uint32_t(3)); }); });
for (Walk t72532(listed({Value(0.02), Value(0.94)})); t72532.next();) { Value q2_35385 = t72532.now();
(void)({ const Value t72533 = p_35383; ({ const Value t72534[] = {q2_35385, Value(0.035), Value(0.035), TX(219)}; invoke(t72533, NM(80), SITE(46326), t72534, uint32_t(4)); }); });
}
(void)({ const Value t72535 = p_35383; ({ const Value t72536[] = {Value(0.42), Value(0.62), Value(function(w4695, "", 1, {u_35384}, 2))}; invoke(t72535, NM(404), SITE(46327), t72536, uint32_t(3)); }); });
return undefined;
}
// function 144147
Value w4714(const Call& c) { (void)c;   const Value c2_35461 = c.fn->held_()[0];  const Value t72684 = listOf(c[0]); Value t_35472 = element(t72684, 0.0); Value q2_35473 = element(t72684, 2.0); 
return listed({t_35472, ({ const Value t72685 = get(c2_35461, NM(1322), SITE(46419)); truthy(t72685) ? t72685 : get(c2_35461, NM(877), SITE(46420)); }), q2_35473});
}
// plan5 144238
Value f4734(Value i_35536, Value wide3_35537, Value G14_35538) { Globals& G = *now_; if (missing(wide3_35537)) wide3_35537 = Value(0.0); 
Value A3_35539 = element(G.ART_1119, i_35536); double c2_35540 = (num(({ Value t72792 = get(A3_35539, NM(509), SITE(46475)); add(t72792, get(A3_35539, NM(507), SITE(46476))); })) / 2.0); double h4_35541 = ({ double t72793 = G.HALF4_4433; Jmax(t72793, (num(lengthOf(A3_35539, SITE(46477))) / 2.0)); }); double l_35542 = ((c2_35540 - h4_35541) - 0.22); double r_35543 = ((c2_35540 + h4_35541) + 0.2); Value W6_35544 = Value(array());
(void)f4735(TX(3650), (l_35542 - 1.66), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3651), (l_35542 - 1.6), 1.62, TX(1059), undefined, W6_35544);
(void)f4735(TX(3652), (c2_35540 - 2.16), 1.34, TX(1059), undefined, W6_35544);
(void)f4735(TX(3653), (c2_35540 - 0.88), 1.96, TX(1059), undefined, W6_35544);
(void)f4735(TX(3654), (c2_35540 - 0.22), 1.44, TX(1059), undefined, W6_35544);
(void)f4735(TX(3655), (c2_35540 - 0.16), 2.1, TX(3654), made(SHAPE(184), {listed({Value(1.06), Value(0.2)})}), W6_35544);
(void)f4735(TX(3656), (c2_35540 + 1.2), 1.5, TX(1059), undefined, W6_35544);
(void)f4735(TX(603), (c2_35540 + 1.36), 2.3, TX(1059), made(SHAPE(184), {listed({Value(0.4), Value(0.3)})}), W6_35544);
(void)f4735(TX(3657), (r_35543 + 0.06), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3658), (r_35543 + 0.15), 0.74, TX(3657), undefined, W6_35544);
(void)f4735(TX(3659), (r_35543 + 0.64), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3660), (r_35543 + 1.86), 0.0, TX(3488), undefined, W6_35544);
(void)f4735(TX(3661), (r_35543 + 0.7), 1.72, TX(1059), undefined, W6_35544);
if (less(wide3_35537, Value(0.8), 1)) {
(void)f4735(TX(3662), (l_35542 - 2.5), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.74), Value(0.8)})}), W6_35544);
}
if (less(wide3_35537, Value(1.7), 1)) {
(void)f4735(TX(3663), (r_35543 + 2.7), 0.0, TX(3488), made(SHAPE(184), {listed({Value(0.8), Value(0.9)})}), W6_35544);
}
Value R3_35546 = ({ const Value t72794[] = {({ const Value t72795 = G14_35538; truthy(t72795) ? t72795 : made(SHAPE(769), {Value(c2_35540), made(SHAPE(576), {Value(c2_35540), Value(0.0)}), made(SHAPE(576), {Value(c2_35540), Value(0.0)})}); })}; call(G.run8_4445, undefined, t72794, uint32_t(1)); });
return made(SHAPE(770), {W6_35544, ({ const Value t72796 = global(NM(2), SITE(46478)); ({ const Value t72797[] = {({ const Value t72798 = W6_35544; ({ const Value t72799[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t72798, NM(41), SITE(46479), t72799, uint32_t(1)); }); })}; invoke(t72796, NM(1053), SITE(46480), t72797, uint32_t(1)); }); }), Value(l_35542), Value(r_35543), Value(c2_35540), R3_35546, listed({Value(((c2_35540 - num(R3_35546)) - 0.13)), add(add(Value(c2_35540), R3_35546), Value(0.13))}), listed({Value((c2_35540 - 1.25)), Value((c2_35540 + 1.05))}), Value((r_35543 + 1.22)), Value((l_35542 - 0.58)), Value((l_35542 - 0.06)), ({ const bool t72801 = !!truthy(G14_35538); !t72801 ? Value(t72801) : ({ const Value t72800[] = {G14_35538}; call(G.fits_4443, undefined, t72800, uint32_t(1)); }); }), Value((r_35543 + 0.27)), Value(Jmin((c2_35540 - 0.5), 9.0))});
}
Value w4734(const Call& c) { (void)c;  return Value(f4734(c[0], c[1], c[2])); }
// box9 145028
Value f4798(Value c2_35740, Value what_35741) { Globals& G = *now_; 
const Value t73336 = c2_35740; needObject(t73336); Value G14_35742 = get(t73336, NM(398), SITE(46759)); double up6_35743 = 1.62; Value X_35744 = ({ const Value t73337[] = {get(G14_35742, NM(204), SITE(46760)), Value((num(get(G14_35742, NM(99), SITE(46761))) - 1.3)), add(get(G14_35742, NM(99), SITE(46762)), Value(1.3))}; call(G.clamp34_4422, undefined, t73337, uint32_t(3)); }); double y02_35745 = (num(add(Value(up6_35743), get(G14_35742, NM(503), SITE(46763)))) - 0.03); double y12_35746 = 1.0; Value mx_35747 = add(X_35744, Value((({ Value t73338 = get(G14_35742, NM(204), SITE(46764)); less(t73338, get(G14_35742, NM(99), SITE(46765)), 1); }) ? (-0.62) : 0.62))); double dir_35748 = Jsign((num(X_35744) - num(mx_35747))); bool clu_35749 = equal(what_35741, TX(2548));
return made(SHAPE(758), {what_35741, listed({X_35744, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2706), what_35741})}), listed({listed({Value(0.02), TX(3642)}), listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(190)}), listed({Value(3.92), TX(190)}), listed({Value(4.27), TX(3642)})}), Value(function(w4799, "at", 1, {Value(y02_35745), Value(y12_35746), mx_35747, Value(dir_35748), X_35744, Value(up6_35743), G14_35742, Value(clu_35749)}, 0))});
}
// at 147369
Value w4952(const Call& c) { Globals& G = *now_; (void)c;   const Value r_36241 = c.fn->held_()[0]; const Value y_36242 = c.fn->held_()[1]; const Value X_36240 = c.fn->held_()[2];  Value t_36244 = c[0]; 
Value u_36245 = ({ const Value t74958[] = {t_36244, Value(3.0), Value(4.2)}; call(G.S19_4564, undefined, t74958, uint32_t(3)); }); Value M6_36246 = listed({({ const Value t74959 = r_36241; ({ const Value t74960[] = {t_36244}; invoke(t74959, NM(6), SITE(47592), t74960, uint32_t(1)); }); }), ({ const Value t74961 = y_36242; ({ const Value t74962[] = {t_36244}; invoke(t74961, NM(6), SITE(47593), t74962, uint32_t(1)); }); })});
if (truthy(({ const Value t74963[] = {t_36244, Value(3.0), Value(4.2)}; call(G.on6_4565, undefined, t74963, uint32_t(3)); }))) {
(void)({ Value t74966 = element(M6_36246, 0.0); Value t74967 = ({ const Value t74964[] = {add(X_36240, Value(0.75)), add(X_36240, Value(1.0)), u_36245}; call(G.mix24_4559, undefined, t74964, uint32_t(3)); }); Value t74968 = ({ const Value t74965[] = {Value(1.0), Value(0.95), u_36245}; call(G.mix24_4559, undefined, t74965, uint32_t(3)); }); f4698(t74966, t74967, t74968, made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74969[] = {t_36244, Value(4.2), Value(10.6)}; call(G.on6_4565, undefined, t74969, uint32_t(3)); }))) {
(void)({ Value t74970 = element(M6_36246, 0.0); Value t74971 = add(X_36240, Value(1.02)); f4698(t74970, t74971, Value(0.95), made(SHAPE(766), {Value(1.0)})); });
}
if (truthy(({ const Value t74972[] = {t_36244, Value(10.7), Value(12.4)}; call(G.on6_4565, undefined, t74972, uint32_t(3)); }))) {
{
(void)({ const Value t74973 = TX(997); set(element(M6_36246, 1.0), NM(84), t74973, SITE(47594)); t74973; });
(void)({ Value t74975 = element(M6_36246, 1.0); ({ const double t74974 = (num(t_36244) - 10.7); set(t74975, NM(93), Value(t74974), SITE(47595)); t74974; }); });
}
} else {
if (less(t_36244, Value(12.4), 1)) {
(void)({ const Value t74976 = TX(969); set(element(M6_36246, 1.0), NM(84), t74976, SITE(47596)); t74976; });
}
}
return made(SHAPE(796), {Value(1.0), M6_36246, listed({Value(function(w4953, "", 1, {X_36240}, 2))}), listed({Value(function(w4955, "", 1, {t_36244, X_36240, u_36245}, 2))})});
}
// view 147390
Value w4959(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36253 = c.fn->held_()[0]; const double y02_36254 = num(c.fn->held_()[1]);  Value t_36258 = c[0]; 
return (less(t_36258, Value(7.6), 0) ? listed({X_36253, Value(1.0), ({ const Value t75020[] = {Value(1.45), Value(1.7), ({ const Value t75021[] = {t_36258, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t75021, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75020, uint32_t(3)); })}) : (less(t_36258, Value(13.1), 0) ? listed({({ const Value t75022[] = {Value((num(X_36253) - 0.05)), add(X_36253, Value(0.1)), ({ const Value t75023[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75023, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75022, uint32_t(3)); }), ({ const Value t75024[] = {Value(0.36), Value((y02_36254 + 0.1)), ({ const Value t75025[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75025, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75024, uint32_t(3)); }), ({ const Value t75026[] = {Value(4.6), Value(5.2), ({ const Value t75027[] = {t_36258, Value(10.0), Value(11.4)}; call(G.S19_4564, undefined, t75027, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75026, uint32_t(3)); })}) : listed({X_36253, Value(1.0), Value(1.6)})));
}
// function 148150
Value w5141(const Call& c) { (void)c;     Value p2_36895 = c[0]; 
return ({ const Value t76182 = p2_36895; ({ const Value t76183[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t76182, NM(281), SITE(48406), t76183, uint32_t(3)); }); });
}
// function 148465
Value w5222(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_37173 = c.fn->held_()[0]; const bool a2_37170 = truthy(c.fn->held_()[1]); const Value i1_37155 = c.fn->held_()[2]; const Value t_37169 = c.fn->held_()[3]; const Value i2_37156 = c.fn->held_()[4]; const Value H1_37157 = c.fn->held_()[5]; const Value H22_37161 = c.fn->held_()[6]; const Value c2_37153 = c.fn->held_()[7]; const Value G14_37154 = c.fn->held_()[8];  Value p_37180 = c[0]; 
return ({ const Value t76666 = h4_37173; ({ const Value t76667[] = {p_37180, (a2_37170 ? i1_37155 : (less(t_37169, Value(7.15), 0) ? i2_37156 : ({ 0.0; undefined; }))), made(SHAPE(898), {Value((0.04 * std::sin((num(t_37169) * 4.0)))), (a2_37170 ? H1_37157 : H22_37161), Value(((a2_37170 && equal(get(c2_37153, NM(877), SITE(48674)), TX(2705))) && equal(i1_37155, ({ const Value t76668[] = {get(G14_37154, NM(78), SITE(48675))}; call(G.bodyOf_158, undefined, t76668, uint32_t(1)); }))))})}; invoke(t76666, NM(271), SITE(48676), t76667, uint32_t(3)); }); });
}
// function 148479
Value w5228(const Call& c) { Globals& G = *now_; (void)c;   const bool old2_37197 = truthy(c.fn->held_()[0]); const Value i1_37182 = c.fn->held_()[1]; const Value i2_37183 = c.fn->held_()[2]; const Value c2_37181 = c.fn->held_()[3]; const Value G14_37184 = c.fn->held_()[4];  Value p2_37208 = c[0]; 
return f4139(p2_37208, (old2_37197 ? i1_37182 : i2_37183), made(SHAPE(792), {Value(0.0), Value(((old2_37197 && equal(get(c2_37181, NM(877), SITE(48693)), TX(2705))) && equal(i1_37182, ({ const Value t76707[] = {get(G14_37184, NM(78), SITE(48694))}; call(G.bodyOf_158, undefined, t76707, uint32_t(1)); }))))}));
}
// function 151205
Value w5338(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37658 = c.fn->held_()[0]; const double B8_37654 = num(c.fn->held_()[1]); const Value d_37647 = c.fn->held_()[2];  Value p3_37679 = c[0]; 
return ({ const Value t77500[] = {p3_37679, Value(0.46), made(SHAPE(932), {Value(less(t_37658, Value(B8_37654), 1)), Value(toStr(get(d_37647, NM(86), SITE(49287))))})}; call(G.trophy_4738, undefined, t77500, uint32_t(3)); });
}
// function 151452
Value w5351(const Call& c) { (void)c;   const Value f3_37715 = c.fn->held_()[0];  Value c3_37718 = c[0]; 
return Value(({ Value t77601 = get(c3_37718, NM(78), SITE(49396)); equal(t77601, get(get(f3_37715, NM(755), SITE(49397)), NM(78), SITE(49398))); }));
}
// front4 157603
Value f5409() { Globals& G = *now_; 
(void)({ Value t78378 = ({ const Value t78376[] = {TX(4450)}; call(G.__4939, undefined, t78376, uint32_t(1)); }); ({ const Value t78377 = get(get(G.drivers_3935, NM(907), SITE(50238)), NM(18), SITE(50239)); set(t78378, NM(2172), t78377, SITE(50240)); t78377; }); });
(void)({ const Value t78381 = ({ const Value t78379 = global(NM(30), SITE(50241)); ({ const Value t78380[] = {TX(4451)}; invoke(t78379, NM(2234), SITE(50242), t78380, uint32_t(1)); }); }); ({ const Value t78382[] = {Value(function(w5410, "", 1, {}, 2))}; invoke(t78381, NM(12), SITE(50243), t78382, uint32_t(1)); }); });
return undefined;
}
// function 158524
Value w5435(const Call& c) { Globals& G = *now_; (void)c;   Box* t_38017 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t79257 = G.stage_4959; ({ const Value t79258[] = {t_38017->v}; invoke(t79257, NM(271), SITE(51261), t79258, uint32_t(1)); }); });
}
// getElementById 11
Value w5445(const Call& c) { (void)c;      
return null;
}
// mid 28
Value w5451(const Call& c) { Globals& G = *now_; (void)c;     Value l_38037 = c[0]; Value f3_38038 = c[1]; 
if (!truthy(lengthOf(l_38037, SITE(51280)))) {
return Value(0.0);
}
Value a2_38039 = ({ const Value t79288 = ({ const Value t79287 = l_38037; invoke(t79287, NM(187), SITE(51281), nullptr, uint32_t(0)); }); ({ const Value t79289[] = {Value(function(w5452, "", 2, {}, 2))}; invoke(t79288, NM(21), SITE(51282), t79289, uint32_t(1)); }); });
return ({ const Value t79290[] = {element(a2_38039, ({ double t79291 = (num(lengthOf(a2_38039, SITE(51283))) - 1.0); Jmin(t79291, double(i32((num(lengthOf(a2_38039, SITE(51284))) * num(f3_38038))) | i32(0.0))); }))}; call(G.r1_9, undefined, t79290, uint32_t(1)); });
}
// ground 817
Value w5552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38335 = c[0]; Value X_38336 = c[1]; Value eye3_38337 = c[2]; Value k_38338 = c[3]; Value w_38339 = c[4]; Value y02_38340 = c[5]; Value y12_38341 = c[6]; Value col_38342 = c[7]; Value t80180 = c[8]; if (t80180.undef()) t80180 = Value(6.0); Value n3_38343 = t80180; 
double v_38344 = std::fabs(num(get(self, NM(141), SITE(52048)))); Value q2_38345 = ({ const Value t80181[] = {Value(v_38344), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t80181, uint32_t(3)); });
if ((!truthy(get(self, NM(1427), SITE(52049))) || less(q2_38345, Value(0.02), 0))) {
return undefined;
}
double sm_38346 = (v_38344 * 0.03);
(void)({ const Value t80182 = col_38342; set(c2_38335, NM(131), t80182, SITE(52050)); t80182; });
(void)({ const double t80183 = 1.0; set(c2_38335, NM(135), Value(t80183), SITE(52051)); t80183; });
(void)({ const Value t80184 = c2_38335; const Value t80186 = get(t80184, NM(151), SITE(52052)); const double t80187 = (num(t80186) * num(q2_38345)); set(t80184, NM(151), Value(t80187), SITE(52053)); t80187; });
(void)({ const Value t80188 = c2_38335; invoke(t80188, NM(132), SITE(52054), nullptr, uint32_t(0)); });
{ double e_38347 = 0.0;
for (; less(Value(e_38347), n3_38343, 0); (e_38347 = (e_38347 + 1.0))) {
{
Value y_38348 = ({ const Value t80190[] = {y02_38340, y12_38341, Value(((e_38347 + 0.5) / num(n3_38343)))}; call(G.mix_26, undefined, t80190, uint32_t(3)); }); double gap3_38349 = (6.0 + (1.7 * e_38347));
{ double i_38350 = (std::floor(((num(eye3_38337) - sm_38346) / gap3_38349)) - 1.0);
for (; ({ double t80192 = (i_38350 * gap3_38349); less(Value(t80192), add(add(eye3_38337, Value((num(w_38339) / num(k_38338)))), Value(sm_38346)), 0); }); (i_38350 = (i_38350 + 1.0))) {
{
Value r_38351 = ({ const Value t80193[] = {Value(77.0), Value((1600.0 + e_38347)), Value(i_38350)}; call(G.hash_29, undefined, t80193, uint32_t(3)); });
if (less(r_38351, Value(0.55), 1)) {
continue;
}
double m3_38352 = (({ double t80194 = i_38350; (t80194 + (num(r_38351) / 0.55)); }) * gap3_38349); double l_38353 = (0.2 + (sm_38346 * (0.4 + (0.77 * num(({ const Value t80195[] = {Value(78.0), Value((1600.0 + e_38347)), Value(i_38350)}; call(G.hash_29, undefined, t80195, uint32_t(3)); }))))));
(void)({ const Value t80196 = c2_38335; ({ const Value t80197[] = {({ const Value t80198[] = {Value((m3_38352 - l_38353))}; call(X_38336, undefined, t80198, uint32_t(1)); }), y_38348}; invoke(t80196, NM(139), SITE(52055), t80197, uint32_t(2)); }); });
(void)({ const Value t80199 = c2_38335; ({ const Value t80200[] = {({ const Value t80201[] = {Value((m3_38352 + l_38353))}; call(X_38336, undefined, t80201, uint32_t(1)); }), y_38348}; invoke(t80199, NM(138), SITE(52056), t80200, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80202 = c2_38335; invoke(t80202, NM(136), SITE(52057), nullptr, uint32_t(0)); });
(void)({ const Value t80203 = c2_38335; const Value t80205 = get(t80203, NM(151), SITE(52058)); const double t80206 = (num(t80205) / num(q2_38345)); set(t80203, NM(151), Value(t80206), SITE(52059)); t80206; });
return undefined;
}
// X 1903
double f5667(double i_39017, double a2_39003, double b_39004, Value w_39000) { 
return (((i_39017 - a2_39003) / ((b_39004 - 1.0) - a2_39003)) * num(w_39000));
}
// Y 1953
Value w5678(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_39048 = num(c.fn->held_()[0]); const Value k_39047 = c.fn->held_()[1]; const double H5_39036 = num(c.fn->held_()[2]);  Value v_39054 = c[0]; 
return Value((y02_39048 - (num(({ const Value t81701[] = {Value((num(v_39054) / num(element(get(self, NM(38), SITE(53422)), k_39047))))}; call(G.clamp2_117, undefined, t81701, uint32_t(1)); })) * (H5_39036 - 20.0))));
}
// bend 2131
Value w5706(const Call& c) { (void)c;     Value r_39212 = c[0]; 
double m3_39213 = ((std::ceil(((num(r_39212) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_39213), Value(118.0)})});
}
// function 2276
Value w5718(const Call& c) { (void)c;   const Value p_39267 = c.fn->held_()[0];  Value n3_39271 = c[0]; Value i_39272 = c[1]; 
double x_39273 = ((-99.0) + (num(i_39272) * 66.0));
(void)({ const Value t82143 = p_39267; ({ const Value t82144[] = {Value((x_39273 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(231), TX(4882)}; invoke(t82143, NM(204), SITE(53707), t82144, uint32_t(7)); }); });
(void)({ const Value t82145 = p_39267; ({ const Value t82146[] = {n3_39271, Value(x_39273), Value(66.0), Value(7.0), TX(4889), made(SHAPE(1032), {Value(5.6), Value(44.0)})}; invoke(t82145, NM(565), SITE(53708), t82146, uint32_t(6)); }); });
{ double k_39274 = 0.0;
for (; (k_39274 <= 5.0); (k_39274 = (k_39274 + 1.0))) {
(void)({ const Value t82148 = p_39267; ({ const Value t82149[] = {((less(i_39272, Value(3.0), 0) && (k_39274 > 3.0)) ? TX(4884) : TX(4885)), Value(1.3), Value(((x_39273 - 20.0) + (k_39274 * 8.0))), Value(81.0), Value(((x_39273 - 20.0) + (k_39274 * 8.0))), Value((truthy(Jmod(k_39274, 5.0)) ? 77.5 : 75.0))}; invoke(t82148, NM(195), SITE(53709), t82149, uint32_t(6)); }); });
} }
return undefined;
}
// max 3110
Value w5780(const Call& c) { (void)c;      
return Value(11000.0);
}
// back 3441
Value w5807(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value SANS3_39123 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2];  Value p_39929 = c[0]; Value S37_39930 = c[1]; Value D9_39931 = c[2]; 
Value W6_39932 = TX(5243);
(void)({ const Value t83863 = p_39929; ({ const Value t83864[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t83865 = p_39929; ({ const Value t83866[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5244), TX(5241), TX(4801)}; invoke(t83865, NM(1031), SITE(54700), t83866, uint32_t(7)); }); }), TX(5245), Value(1.2)}; invoke(t83863, NM(204), SITE(54701), t83864, uint32_t(8)); }); });
(void)({ const Value t83867 = p_39929; ({ const Value t83868[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t83869 = p_39929; ({ const Value t83870[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5246), TX(5247), TX(5248)}; invoke(t83869, NM(1031), SITE(54702), t83870, uint32_t(7)); }); }), TX(5249), Value(0.6)}; invoke(t83867, NM(204), SITE(54703), t83868, uint32_t(8)); }); });
{ double x_39938 = (-160.0);
for (; (x_39938 < 170.0); (void)(x_39938 = (x_39938 + 20.0))) {
{
(void)({ const Value t83872 = p_39929; ({ const Value t83873[] = {Value(x_39938), Value(89.0), Value(2.2), TX(3818)}; invoke(t83872, NM(207), SITE(54704), t83873, uint32_t(4)); }); });
(void)({ const Value t83874 = p_39929; ({ const Value t83875[] = {Value((x_39938 - 0.5)), Value(88.4), Value(1.1), TX(2399)}; invoke(t83874, NM(207), SITE(54705), t83875, uint32_t(4)); }); });
}
} }
for (Walk t83876(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t83876.next();) { const Value t83877 = listOf(t83876.now()); Value a2_39939 = element(t83877, 0.0); Value b_39940 = element(t83877, 1.0);
(void)({ const Value t83878 = p_39929; ({ const Value t83879[] = {a2_39939, b_39940, Value(3.8), Value((num(a2_39939) - num(b_39940)))}; invoke(t83878, NM(2446), SITE(54706), t83879, uint32_t(4)); }); });
}
(void)({ const Value t83880 = p_39929; ({ const Value t83881[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t83882 = p_39929; ({ const Value t83883[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5250), TX(1522)}; invoke(t83882, NM(1031), SITE(54707), t83883, uint32_t(6)); }); })}; invoke(t83880, NM(207), SITE(54708), t83881, uint32_t(4)); }); });
(void)({ const Value t83884 = p_39929; ({ const Value t83885[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(4812)}; invoke(t83884, NM(207), SITE(54709), t83885, uint32_t(4)); }); });
(void)({ const Value t83886 = p_39929; ({ const Value t83887[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5251), TX(5108)}; invoke(t83886, NM(650), SITE(54710), t83887, uint32_t(5)); }); });
(void)({ const Value t83888 = p_39929; ({ const Value t83889[] = {S37_39930, get(S37_39930, NM(1067), SITE(54711)), get(S37_39930, NM(252), SITE(54712)), Value(84.0), Value(5.0), TX(5222)}; invoke(t83888, NM(869), SITE(54713), t83889, uint32_t(6)); }); });
(void)({ const Value t83890 = p_39929; ({ const Value t83891[] = {S37_39930, Value(84.0), made(SHAPE(1047), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W6_39932, W6_39932, TX(5252)}), Value(5.0), TX(5053)})}; invoke(t83890, NM(2431), SITE(54714), t83891, uint32_t(3)); }); });
(void)({ const Value t83892 = p_39929; ({ const Value t83893[] = {S37_39930, Value(57.0), Value(17.0), W6_39932, made(SHAPE(1021), {made(SHAPE(995), {Value(0.54), Value(0.15), Value(1.0)}), TX(5151)})}; invoke(t83892, NM(2432), SITE(54715), t83893, uint32_t(5)); }); });
(void)({ const Value t83894 = p_39929; ({ const Value t83895[] = {add(TX(4843), get(S37_39930, NM(2433), SITE(54716))), Value((-66.0)), Value(34.0), Value(7.0), TX(5252), made(SHAPE(1024), {Value(54.0)})}; invoke(t83894, NM(565), SITE(54717), t83895, uint32_t(6)); }); });
(void)({ const Value t83896 = p_39929; ({ const Value t83897[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t83898 = p_39929; ({ const Value t83899[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5250), TX(1522)}; invoke(t83898, NM(1031), SITE(54718), t83899, uint32_t(6)); }); })}; invoke(t83896, NM(207), SITE(54719), t83897, uint32_t(4)); }); });
(void)({ const Value t83900 = p_39929; ({ const Value t83901[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(4812)}; invoke(t83900, NM(207), SITE(54720), t83901, uint32_t(4)); }); });
(void)({ const Value t83902 = p_39929; ({ const Value t83903[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5251), TX(5108)}; invoke(t83902, NM(650), SITE(54721), t83903, uint32_t(5)); }); });
{ double k_39941 = 0.0;
for (; (k_39941 <= 20.0); (k_39941 = (k_39941 + 1.0))) {
{
Value w_39942 = ({ const Value t83905[] = {Value(((-120.0) + (12.0 * k_39941)))}; call(clk2_39110, undefined, t83905, uint32_t(1)); }); double c2_39943 = std::cos(num(w_39942)); double s2_39944 = std::sin(num(w_39942)); bool b_39945 = (Jmod(k_39941, 5.0) == 0.0);
(void)({ const Value t83906 = p_39929; ({ const Value t83907[] = {((k_39941 > 12.0) ? TX(5222) : W6_39932), Value((b_39945 ? 2.8 : 1.2)), Value((98.0 + (c2_39943 * 48.0))), Value(((-22.0) + (s2_39944 * 48.0))), Value((98.0 + (c2_39943 * (b_39945 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_39944 * (b_39945 ? 39.0 : 43.0))))}; invoke(t83906, NM(195), SITE(54722), t83907, uint32_t(6)); }); });
if ((Jmod(k_39941, 10.0) == 0.0)) {
(void)({ const Value t83908 = p_39929; ({ const Value t83909[] = {Value(toStr(Value((k_39941 / 10.0)))), Value((98.0 + (c2_39943 * 26.0))), Value(((-22.0) + (s2_39944 * 26.0))), Value(13.0), W6_39932, ({ Obj* t83910 = object(2); copyInto(t83910, SANS3_39123); t83910->put(NM(2400), Value(20.0)); Value{t83910}; })}; invoke(t83908, NM(2430), SITE(54723), t83909, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t83911 = p_39929; ({ const Value t83912[] = {TX(2805), Value(98.0), Value(6.0), Value(7.0), TX(5252)}; invoke(t83911, NM(565), SITE(54724), t83912, uint32_t(5)); }); });
(void)f5808(TX(5253), 7.0, (-86.0), 54.0, p_39929);
(void)f5808(TX(4751), 124.0, (-86.0), 30.0, p_39929);
(void)({ const Value t83913 = p_39929; ({ const Value t83914[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5254), TX(5255), Value(1.4)}; invoke(t83913, NM(204), SITE(54725), t83914, uint32_t(8)); }); });
(void)({ const Value t83915 = p_39929; ({ const Value t83916[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5254), TX(5255), Value(1.4)}; invoke(t83915, NM(204), SITE(54726), t83916, uint32_t(8)); }); });
(void)({ const Value t83917 = p_39929; ({ const Value t83918[] = {get(U2_39121, NM(86), SITE(54727)), Value(113.0), Value(66.0), Value(6.0), TX(5256), made(SHAPE(1032), {Value(5.0), Value(18.0)})}; invoke(t83917, NM(565), SITE(54728), t83918, uint32_t(6)); }); });
return undefined;
}
// rnd5 4965
double f5911(Box* s2_40647) { 
return (num((s2_40647->v = Value(Jmod((num(s2_40647->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// back 5286
Value w5942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40818 = c[0]; Value S37_40819 = c[1]; 
Value H5_40820 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t85770 = p_40818; ({ const Value t85771[] = {H5_40820, Value(5.0), TX(5187), TX(5450), Value(1.6)}; invoke(t85770, NM(242), SITE(55869), t85771, uint32_t(5)); }); });
(void)({ const Value t85772 = p_40818; ({ const Value t85773[] = {({ const Value t85774 = H5_40820; ({ const Value t85775[] = {Value(function(w5943, "", 2, {}, 2))}; invoke(t85774, NM(41), SITE(55870), t85775, uint32_t(1)); }); }), Value(4.0), ({ const Value t85776 = p_40818; ({ const Value t85777[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5451), TX(3487)}; invoke(t85776, NM(1031), SITE(55871), t85777, uint32_t(6)); }); })}; invoke(t85772, NM(242), SITE(55872), t85773, uint32_t(3)); }); });
(void)({ const Value t85778 = self; ({ const Value t85779[] = {p_40818, S37_40819, Value(function(w5944, "", 2, {S37_40819}, 2))}; invoke(t85778, NM(909), SITE(55873), t85779, uint32_t(3)); }); });
(void)({ const Value t85780 = p_40818; ({ const Value t85781[] = {S37_40819, Value(91.0), Value(12.5), TX(5452), made(SHAPE(1021), {({ Obj* t85782 = object(2); copyInto(t85782, G.SQUARE_192); t85782->put(NM(2423), Value(0.16)); Value{t85782}; }), TX(5453)})}; invoke(t85780, NM(2432), SITE(55874), t85781, uint32_t(5)); }); });
(void)({ const Value t85783 = p_40818; ({ const Value t85784[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5454)}; invoke(t85783, NM(242), SITE(55875), t85784, uint32_t(3)); }); });
(void)({ const Value t85785 = p_40818; ({ const Value t85786[] = {add(TX(5455), get(S37_40819, NM(2433), SITE(55876))), Value(0.0), Value(45.5), Value(7.5), TX(3874), made(SHAPE(956), {Value(1.0)})}; invoke(t85785, NM(565), SITE(55877), t85786, uint32_t(6)); }); });
(void)({ const Value t85787 = p_40818; ({ const Value t85788[] = {TX(4869), Value((-100.0)), Value(71.0), Value(7.0), TX(5456), made(SHAPE(1064), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t85787, NM(565), SITE(55878), t85788, uint32_t(6)); }); });
return undefined;
}
// back 6103
Value w6000(const Call& c) { (void)c; Value self = c.self;    Value p_41148 = c[0]; Value S37_41149 = c[1]; 
(void)({ const Value t87007 = p_41148; ({ const Value t87008[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(231), TX(5450), Value(1.6)}; invoke(t87007, NM(242), SITE(56629), t87008, uint32_t(5)); }); });
(void)({ const Value t87009 = p_41148; ({ const Value t87010[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5109), TX(5600)}; invoke(t87009, NM(242), SITE(56630), t87010, uint32_t(4)); }); });
for (Walk t87011(listed({Value((-1.0)), Value(1.0)})); t87011.next();) { Value m3_41151 = t87011.now();
{
(void)({ const Value t87012 = self; ({ const Value t87013[] = {p_41148, m3_41151, Value(0.0), Value(1.0), TX(5701)}; invoke(t87012, NM(550), SITE(56631), t87013, uint32_t(5)); }); });
(void)({ const Value t87014 = self; ({ const Value t87015[] = {p_41148, m3_41151, Value(({ Value t87016 = get(S37_41149, NM(1067), SITE(56632)); (num(t87016) / num(get(S37_41149, NM(252), SITE(56633)))); })), Value(1.0), TX(5702)}; invoke(t87014, NM(550), SITE(56634), t87015, uint32_t(5)); }); });
}
}
double st4_41150 = ({ Value t87018 = get(S37_41149, NM(2452), SITE(56635)); (num(t87018) * ((({ Value t87017 = get(S37_41149, NM(252), SITE(56636)); (num(t87017) / num(get(S37_41149, NM(2452), SITE(56637)))); }) > 9.0) ? 2.0 : 1.0)); });
{ double v_41152 = 0.0;
for (; ({ double t87020 = v_41152; less(Value(t87020), get(S37_41149, NM(252), SITE(56638)), 2); }); (void)(v_41152 = (v_41152 + st4_41150))) {
{
double f3_41153 = ({ double t87021 = v_41152; (t87021 / num(get(S37_41149, NM(252), SITE(56639)))); }); const Value t87024 = listOf(({ const Value t87022 = self; ({ const Value t87023[] = {Value(f3_41153), Value(1.0)}; invoke(t87022, NM(6), SITE(56640), t87023, uint32_t(2)); }); })); Value a2_41154 = element(t87024, 0.0); Value b_41155 = element(t87024, 1.0); Value z_41156 = (({ double t87025 = v_41152; less(Value(t87025), get(S37_41149, NM(1067), SITE(56641)), 3); }) ? TX(1434) : TX(252));
(void)({ const Value t87026 = p_41148; ({ const Value t87027[] = {Value(toStr(Value(({ double t87028 = v_41152; (t87028 / num(get(S37_41149, NM(2433), SITE(56642)))); })))), ((f3_41153 < 0.4) ? Value((num(a2_41154) - 9.0)) : a2_41154), ((f3_41153 < 0.4) ? add(b_41155, Value(((f3_41153 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41155) - 9.5))), Value((9.6 + (f3_41153 * 2.0))), z_41156, made(SHAPE(1037), {Value(700.0)})}; invoke(t87026, NM(60), SITE(56643), t87027, uint32_t(6)); }); });
(void)({ const Value t87029 = p_41148; ({ const Value t87030[] = {Value(toStr(Value(({ double t87031 = v_41152; (t87031 / num(get(S37_41149, NM(2433), SITE(56644)))); })))), Value(((f3_41153 < 0.4) ? (9.0 - num(a2_41154)) : (-num(a2_41154)))), ((f3_41153 < 0.4) ? add(b_41155, Value(((f3_41153 > 0.3) ? 7.0 : 2.0))) : Value((num(b_41155) - 9.5))), Value((9.6 + (f3_41153 * 2.0))), z_41156, made(SHAPE(1037), {Value(700.0)})}; invoke(t87029, NM(60), SITE(56645), t87030, uint32_t(6)); }); });
}
} }
(void)({ const Value t87032 = p_41148; ({ const Value t87033[] = {add(add(TX(4794), get(S37_41149, NM(2433), SITE(56646))), TX(5703)), Value(0.0), Value((-70.0)), Value(7.6), TX(5704)}; invoke(t87032, NM(565), SITE(56647), t87033, uint32_t(5)); }); });
return undefined;
}
// low 6334
Value w6022(const Call& c) { (void)c; Value self = c.self;    Value p_41262 = c[0]; Value f3_41263 = c[1]; Value c2_41264 = c[2]; 
Value x_41265 = add(({ const Value t87336 = self; ({ const Value t87337[] = {f3_41263}; invoke(t87336, NM(76), SITE(56840), t87337, uint32_t(1)); }); }), Value(8.0)); Value y_41266 = add(({ const Value t87338 = self; ({ const Value t87339[] = {f3_41263}; invoke(t87338, NM(198), SITE(56841), t87339, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t87340 = p_41262; ({ const Value t87341[] = {listed({Value((num(x_41265) - 4.0)), add(y_41266, Value(1.6)), add(x_41265, Value(4.2)), Value((num(y_41266) - 3.0)), add(x_41265, Value(2.8)), add(y_41266, Value(3.0)), Value((num(x_41265) - 5.4)), add(y_41266, Value(7.6))})}; invoke(t87340, NM(202), SITE(56842), t87341, uint32_t(1)); }); });
(void)({ const Value t87342 = c2_41264; set(get(p_41262, NM(0), SITE(56843)), NM(49), t87342, SITE(56844)); t87342; });
(void)({ const Value t87343 = get(p_41262, NM(0), SITE(56845)); invoke(t87343, NM(134), SITE(56846), nullptr, uint32_t(0)); });
return undefined;
}
// function 7013
Value w6104(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_41591 = c[0]; 
return Value(({ Value t88358 = get(e_41591, NM(1), SITE(57528)); equal(t88358, get(self, NM(534), SITE(57529))); }));
}
// function 9103
Value w6216(const Call& c) { (void)c;     Value q2_42097 = c[0]; 
return Value(less(get(q2_42097, NM(173), SITE(58325)), Value(1200.0), 0));
}
// function 9727
Value w6267(const Call& c) { (void)c;   const Value c2_42371 = c.fn->held_()[0];   
return ({ const Value t90160 = c2_42371; invoke(t90160, NM(134), SITE(58929), nullptr, uint32_t(0)); });
}
// function 9790
Value w6270(const Call& c) { Globals& G = *now_; (void)c;   const Value world_42373 = c.fn->held_()[0];  Value q2_42458 = c[0]; 
return ({ const Value t90165[] = {world_42373, element(q2_42458, 2.0)}; call(G.far2_345, undefined, t90165, uint32_t(2)); });
}
// function 10065
Value w6290(const Call& c) { (void)c;     Value __42563 = c[0]; Value e_42564 = c[1]; 
return listed({Value((14.0 + (num(e_42564) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// cab 10569
Value w6337(const Call& c) { (void)c;     Value K_42782 = c[0]; Value X_42783 = c[1]; Value z_42784 = c[2]; Value t90985 = c[3]; if (t90985.undef()) t90985 = TX(1915); Value k_42785 = t90985; Value t90986 = c[4]; if (t90986.undef()) t90986 = TX(5968); Value paint4_42786 = t90986; 
return ({ const Value t90987 = K_42782; ({ const Value t90988[] = {made(SHAPE(415), {k_42785, X_42783, Value(1.0), Value(0.0), Value(4.6), paint4_42786, Value(0.0), Value(1.0), Value(true)}), z_42784, Value(function(w6338, "", 1, {K_42782, z_42784}, 2))}; invoke(t90987, NM(1442), SITE(59413), t90988, uint32_t(3)); }); });
}
// smoke 10961
Value w6368(const Call& c) { Globals& G = *now_; (void)c;     Value K_43012 = c[0]; Value x_43013 = c[1]; Value y_43014 = c[2]; Value m3_43015 = c[3]; Value h4_43016 = c[4]; 
const Value t91599 = K_43012; needObject(t91599); Value c2_43017 = get(t91599, NM(99), SITE(59801)); Value css11_43018 = get(t91599, NM(188), SITE(59802)); Value mixc12_43019 = get(t91599, NM(189), SITE(59803)); Value L2_43020 = get(t91599, NM(190), SITE(59804));
Value col_43021 = ({ const Value t91600[] = {get(L2_43020, NM(238), SITE(59805)), G.WHITE5_408, Value(0.3)}; call(mixc12_43019, undefined, t91600, uint32_t(3)); });
{ double e_43022 = 0.0;
for (; (e_43022 < 9.0); (e_43022 = (e_43022 + 1.0))) {
{
Value u_43023 = ({ Value t91602 = get(K_43012, NM(94), SITE(59806)); f45(t91602, 0.09, e_43022, Value(9.0), h4_43016); });
Value X_43024 = add(x_43013, Value((({ double t91606 = (({ double t91604 = (num(u_43023) * 9.0); (t91604 + (std::sin(({ double t91603 = (num(u_43023) * 7.0); (t91603 + (num(h4_43016) * 9.0)); })) * 0.7)); }) * num(m3_43015)); (t91606 * (-Jsign(num(({ const Value t91605 = get(get(K_43012, NM(91), SITE(59807)), NM(237), SITE(59808)); truthy(t91605) ? t91605 : Value(1.0); }))))); }) * 0.5))); double Y_43025 = (num(y_43014) - ((num(u_43023) * 7.0) * num(m3_43015))); double r_43026 = ((0.22 + (num(u_43023) * 1.25)) * num(m3_43015));
(void)({ double t91607 = (0.34 * Jpow((1.0 - num(u_43023)), 1.4)); f52(c2_43017, X_43024, Value(Y_43025), r_43026, col_43021, Value(t91607), Value(e_43022)); });
}
} }
(void)({ css11_43018; undefined; });
return undefined;
}
// alpvillage 11227
Value w6374(const Call& c) { (void)c;     Value K_43047 = c[0]; Value i_43048 = c[1]; Value T4_43049 = c[2]; 
const Value t91648 = T4_43049; needObject(t91648); Value m3_43050 = get(t91648, NM(191), SITE(59831)); Value r_43051 = get(t91648, NM(97), SITE(59832)); Value g_43052 = ({ const Value t91649 = K_43047; ({ const Value t91650[] = {Value(0.55), m3_43050}; invoke(t91649, NM(349), SITE(59833), t91650, uint32_t(2)); }); }); double mm_43053 = (num(m3_43050) * num(g_43052)); double n3_43054 = (8.0 + double(i32((num(({ const Value t91651[] = {Value(1.0)}; call(r_43051, undefined, t91651, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_43056 = Value(array());
{ double j_43058 = 0.0;
for (; (j_43058 < n3_43054); (j_43058 = (j_43058 + 1.0))) {
{
double a2_43059 = ({ double t91654 = ((j_43058 - (n3_43054 / 2.0)) * 12.5); (t91654 + (num(({ const Value t91653[] = {Value(2.0), Value(j_43058)}; call(r_43051, undefined, t91653, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_43059 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t91655 = l_43056; ({ const Value t91656[] = {listed({Value(a2_43059), Value(((num(({ const Value t91657[] = {Value(3.0), Value(j_43058)}; call(r_43051, undefined, t91657, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_43058)})}; invoke(t91655, NM(5), SITE(59834), t91656, uint32_t(1)); }); });
}
} }
(void)({ const Value t91658 = l_43056; ({ const Value t91659[] = {Value(function(w6376, "", 2, {}, 2))}; invoke(t91658, NM(21), SITE(59835), t91659, uint32_t(1)); }); });
(void)({ double t91660 = (num(get(T4_43049, NM(76), SITE(59836))) - (4.0 * mm_43053)); double t91661 = (f6375(0.0, T4_43049) - (3.0 * mm_43053)); f200(K_43047, Value(t91660), Value(t91661), Value((mm_43053 * 1.12)), made(SHAPE(1121), {get(i_43048, NM(72), SITE(59837)), get(T4_43049, NM(197), SITE(59838)), get(T4_43049, NM(195), SITE(59839))})); });
for (Walk t91662(l_43056); t91662.next();) { const Value t91663 = listOf(t91662.now()); Value a2_43062 = element(t91663, 0.0); Value up6_43063 = element(t91663, 1.0); Value j_43064 = element(t91663, 2.0);
(void)({ Value t91669 = ({ Value t91664 = get(T4_43049, NM(76), SITE(59840)); add(t91664, Value((num(a2_43062) * mm_43053))); }); double t91670 = (({ Value t91665 = get(T4_43049, NM(33), SITE(59841)); (num(t91665) - (num(up6_43063) * mm_43053)); }) + 1.5); double t91671 = (mm_43053 * (0.92 + (0.16 * num(({ const Value t91666[] = {Value(5.0), j_43064}; call(r_43051, undefined, t91666, uint32_t(2)); }))))); f194(K_43047, t91669, Value(t91670), Value(t91671), made(SHAPE(1122), {Value((8.0 + (6.0 * num(({ const Value t91667[] = {Value(4.0), j_43064}; call(r_43051, undefined, t91667, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t91668[] = {Value(6.0), j_43064}; call(r_43051, undefined, t91668, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_43048, NM(72), SITE(59842))) * 7.0)), j_43064), get(T4_43049, NM(197), SITE(59843)), get(T4_43049, NM(195), SITE(59844))})); });
}
return undefined;
}
// crest2 11410
double f6393(double a3_43193, double peak3_43178, double W6_43177, double h4_43176, Value i_43173, Value K_43172, Value P14_43175) { Globals& G = *now_; 
double u2_43194 = ((a3_43193 - peak3_43178) / W6_43177);
return ((std::fabs(u2_43194) >= 1.0) ? f6392(Value(a3_43193), K_43172, i_43173, P14_43175) : ({ double t92101 = f6392(Value(a3_43193), K_43172, i_43173, P14_43175); Jmax(t92101, (((h4_43176 * Jpow((1.0 - std::fabs(u2_43194)), 1.25)) + (((34.0 * num(({ const Value t92100[] = {get(i_43173, NM(72), SITE(60168)), Value(4.0), Value((a3_43193 / 38.0))}; call(G.noise_30, undefined, t92100, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_43194))))) * Jmin(1.0, (std::fabs(u2_43194) * 6.0)))) - 4.0)); }));
}
// fences 11685
Value w6421(const Call& c) { (void)c;     Value K_43361 = c[0]; Value i_43362 = c[1]; Value T4_43363 = c[2]; 
const Value t92484 = K_43361; needObject(t92484); Value c2_43364 = get(t92484, NM(99), SITE(60431)); const Value t92485 = T4_43363; needObject(t92485); Value m3_43365 = get(t92485, NM(191), SITE(60432)); Value X_43366 = get(t92485, NM(76), SITE(60433)); Value y_43367 = get(t92485, NM(33), SITE(60434)); double W6_43368 = 210.0;
(void)({ const Value t92486 = c2_43364; invoke(t92486, NM(132), SITE(60435), nullptr, uint32_t(0)); });
{ double e_43371 = 0.0;
for (; (e_43371 <= 30.0); (e_43371 = (e_43371 + 1.0))) {
{
double u_43372 = ((e_43371 / 15.0) - 1.0);
(void)({ const Value t92488 = c2_43364; ({ const Value t92489[] = {add(X_43366, Value(((u_43372 * W6_43368) * num(m3_43365)))), Value((num(y_43367) - ((f6422(u_43372, i_43362) - 2.0) * num(m3_43365))))}; invoke(t92488, NM(138), SITE(60436), t92489, uint32_t(2)); }); });
}
} }
(void)({ const Value t92490 = c2_43364; ({ const Value t92491[] = {add(X_43366, Value((W6_43368 * num(m3_43365)))), add(y_43367, Value((12.0 * num(m3_43365))))}; invoke(t92490, NM(138), SITE(60437), t92491, uint32_t(2)); }); });
(void)({ const Value t92492 = c2_43364; ({ const Value t92493[] = {Value((num(X_43366) - (W6_43368 * num(m3_43365)))), add(y_43367, Value((12.0 * num(m3_43365))))}; invoke(t92492, NM(138), SITE(60438), t92493, uint32_t(2)); }); });
(void)({ const Value t92494 = c2_43364; invoke(t92494, NM(137), SITE(60439), nullptr, uint32_t(0)); });
(void)({ const Value t92499 = ({ const Value t92495 = K_43361; ({ const Value t92496[] = {({ const Value t92497 = K_43361; ({ const Value t92498[] = {get(K_43361, NM(336), SITE(60440)), get(get(K_43361, NM(190), SITE(60441)), NM(238), SITE(60442)), get(T4_43363, NM(337), SITE(60443))}; invoke(t92497, NM(189), SITE(60444), t92498, uint32_t(3)); }); })}; invoke(t92495, NM(188), SITE(60445), t92496, uint32_t(1)); }); }); set(c2_43364, NM(49), t92499, SITE(60446)); t92499; });
(void)({ const Value t92500 = c2_43364; invoke(t92500, NM(134), SITE(60447), nullptr, uint32_t(0)); });
(void)({ const Value t92501 = get(T4_43363, NM(195), SITE(60448)); set(c2_43364, NM(131), t92501, SITE(60449)); t92501; });
(void)({ const double t92502 = 0.7; set(c2_43364, NM(135), Value(t92502), SITE(60450)); t92502; });
(void)({ const Value t92503 = c2_43364; invoke(t92503, NM(136), SITE(60451), nullptr, uint32_t(0)); });
(void)({ const Value t92504 = get(T4_43363, NM(195), SITE(60452)); set(c2_43364, NM(131), t92504, SITE(60453)); t92504; });
(void)({ const double t92505 = Jmax(0.7, (0.3 * num(m3_43365))); set(c2_43364, NM(135), Value(t92505), SITE(60454)); t92505; });
(void)({ const Value t92506 = c2_43364; invoke(t92506, NM(132), SITE(60455), nullptr, uint32_t(0)); });
{ double j_43373 = 0.0;
for (; (j_43373 < 7.0); (j_43373 = (j_43373 + 1.0))) {
{
double a2_43374 = ((num(({ const Value t92508 = T4_43363; ({ const Value t92509[] = {Value(1.0), Value(j_43373)}; invoke(t92508, NM(97), SITE(60456), t92509, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_43375 = add(X_43366, Value((a2_43374 * num(m3_43365)))); double Y02_43376 = (num(y_43367) - (({ double t92510 = (f6422(((a2_43374 + 12.0) / W6_43368), i_43362) - 8.0); Jmin(t92510, (10.0 + (j_43373 * 5.0))); }) * num(m3_43365)));
{ double e_43377 = 0.0;
for (; (e_43377 < 7.0); (e_43377 = (e_43377 + 1.0))) {
{
(void)({ const Value t92512 = c2_43364; ({ const Value t92513[] = {add(x_43375, Value(((e_43377 * 4.0) * num(m3_43365)))), Value(Y02_43376)}; invoke(t92512, NM(139), SITE(60457), t92513, uint32_t(2)); }); });
(void)({ const Value t92514 = c2_43364; ({ const Value t92515[] = {add(x_43375, Value((((e_43377 * 4.0) - 0.8) * num(m3_43365)))), Value((Y02_43376 - (3.6 * num(m3_43365))))}; invoke(t92514, NM(138), SITE(60458), t92515, uint32_t(2)); }); });
}
} }
for (Walk t92516(listed({Value(1.2), Value(2.4), Value(3.4)})); t92516.next();) { Value b_43378 = t92516.now();
{
(void)({ const Value t92517 = c2_43364; ({ const Value t92518[] = {Value((num(x_43375) - (0.8 * num(m3_43365)))), Value((Y02_43376 - (num(b_43378) * num(m3_43365))))}; invoke(t92517, NM(139), SITE(60459), t92518, uint32_t(2)); }); });
(void)({ const Value t92519 = c2_43364; ({ const Value t92520[] = {add(x_43375, Value((24.0 * num(m3_43365)))), Value((Y02_43376 - (num(b_43378) * num(m3_43365))))}; invoke(t92519, NM(138), SITE(60460), t92520, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t92527 = ({ const Value t92521 = K_43361; ({ const Value t92522[] = {({ const Value t92523 = K_43361; ({ const Value t92524[] = {({ const Value t92525 = get(K_43361, NM(190), SITE(60461)); ({ const Value t92526[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t92525, NM(229), SITE(60462), t92526, uint32_t(1)); }); }), get(get(K_43361, NM(190), SITE(60463)), NM(238), SITE(60464)), get(T4_43363, NM(337), SITE(60465))}; invoke(t92523, NM(189), SITE(60466), t92524, uint32_t(3)); }); })}; invoke(t92521, NM(188), SITE(60467), t92522, uint32_t(1)); }); }); set(c2_43364, NM(131), t92527, SITE(60468)); t92527; });
(void)({ const Value t92528 = c2_43364; invoke(t92528, NM(136), SITE(60469), nullptr, uint32_t(0)); });
return undefined;
}
// wedding 12246
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value K_43572 = c[0]; Value q2_43573 = c[1]; Value T4_43574 = c[2]; 
const Value t93219 = K_43572; needObject(t93219); Value c2_43575 = get(t93219, NM(99), SITE(60995));
double n3_43576 = 7.0;
(void)({ const Value t93220 = K_43572; ({ const Value t93221[] = {get(q2_43573, NM(81), SITE(60996)), get(q2_43573, NM(74), SITE(60997)), made(SHAPE(1134), {TX(6040), TX(6040), TX(67), Value(1.0)})}; invoke(t93220, NM(96), SITE(60998), t93221, uint32_t(3)); }); });
const Value t93224 = listOf(({ const Value t93222 = T4_43574; ({ const Value t93223[] = {add(get(q2_43573, NM(81), SITE(60999)), Value(0.8))}; invoke(t93222, NM(6), SITE(61000), t93223, uint32_t(1)); }); })); Value x_43577 = element(t93224, 0.0); Value y_43578 = element(t93224, 1.0); Value m3_43579 = get(T4_43574, NM(191), SITE(61001));
(void)({ const Value t93227 = ({ const Value t93225 = T4_43574; ({ const Value t93226[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t93225, NM(134), SITE(61002), t93226, uint32_t(1)); }); }); set(c2_43575, NM(49), t93227, SITE(61003)); t93227; });
(void)({ const Value t93228 = get(T4_43574, NM(196), SITE(61004)); set(c2_43575, NM(131), t93228, SITE(61005)); t93228; });
(void)({ const double t93229 = 0.8; set(c2_43575, NM(135), Value(t93229), SITE(61006)); t93229; });
(void)({ const Value t93230 = c2_43575; invoke(t93230, NM(132), SITE(61007), nullptr, uint32_t(0)); });
(void)({ const Value t93231 = c2_43575; ({ const Value t93232[] = {Value((num(x_43577) - (0.14 * num(m3_43579)))), Value((num(y_43578) - (1.4 * num(m3_43579))))}; invoke(t93231, NM(139), SITE(61008), t93232, uint32_t(2)); }); });
(void)({ const Value t93233 = c2_43575; ({ const Value t93234[] = {add(x_43577, Value((0.14 * num(m3_43579)))), Value((num(y_43578) - (1.4 * num(m3_43579))))}; invoke(t93233, NM(138), SITE(61009), t93234, uint32_t(2)); }); });
(void)({ const Value t93235 = c2_43575; ({ const Value t93236[] = {add(x_43577, Value((0.55 * num(m3_43579)))), y_43578}; invoke(t93235, NM(138), SITE(61010), t93236, uint32_t(2)); }); });
(void)({ const Value t93237 = c2_43575; ({ const Value t93238[] = {Value((num(x_43577) - (0.55 * num(m3_43579)))), y_43578}; invoke(t93237, NM(138), SITE(61011), t93238, uint32_t(2)); }); });
(void)({ const Value t93239 = c2_43575; invoke(t93239, NM(137), SITE(61012), nullptr, uint32_t(0)); });
(void)({ const Value t93240 = c2_43575; invoke(t93240, NM(134), SITE(61013), nullptr, uint32_t(0)); });
(void)({ const Value t93241 = c2_43575; invoke(t93241, NM(136), SITE(61014), nullptr, uint32_t(0)); });
(void)({ const Value t93244 = ({ const Value t93242 = T4_43574; ({ const Value t93243[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t93242, NM(134), SITE(61015), t93243, uint32_t(1)); }); }); set(c2_43575, NM(49), t93244, SITE(61016)); t93244; });
(void)({ const Value t93245 = c2_43575; invoke(t93245, NM(132), SITE(61017), nullptr, uint32_t(0)); });
(void)({ const Value t93246 = c2_43575; ({ const Value t93247[] = {x_43577, Value((num(y_43578) - (1.58 * num(m3_43579)))), Value((0.13 * num(m3_43579))), Value(0.0), Value(G.TAU10_407)}; invoke(t93246, NM(146), SITE(61018), t93247, uint32_t(5)); }); });
(void)({ const Value t93248 = c2_43575; invoke(t93248, NM(134), SITE(61019), nullptr, uint32_t(0)); });
{ double j_43580 = 0.0;
for (; (j_43580 < n3_43576); (j_43580 = (j_43580 + 1.0))) {
(void)({ const Value t93250 = K_43572; ({ const Value t93251[] = {({ Value t93252 = get(q2_43573, NM(81), SITE(61020)); add(t93252, Value(((j_43580 < 3.0) ? ((-2.0) - (j_43580 * 0.9)) : (1.0 + (j_43580 * 0.8))))); }), get(q2_43573, NM(74), SITE(61021)), ({ Obj* t93253 = object(5); copyInto(t93253, ({ const Value t93254 = K_43572; ({ const Value t93255[] = {({ Value t93256 = get(q2_43573, NM(78), SITE(61022)); add(t93256, Value(j_43580)); })}; invoke(t93254, NM(323), SITE(61023), t93255, uint32_t(1)); }); })); t93253->put(NM(84), ((Jmod(j_43580, 3.0) == 1.0) ? TX(940) : TX(48))); t93253->put(NM(10), ((Jmod(j_43580, 3.0) == 2.0) ? TX(607) : ({ 0.0; undefined; }))); t93253->put(NM(85), Value(((j_43580 < 3.0) ? 1.0 : (-1.0)))); t93253->put(NM(107), Value(((j_43580 == 5.0) ? 0.65 : 1.0))); Value{t93253}; })}; invoke(t93250, NM(96), SITE(61024), t93251, uint32_t(3)); }); });
} }
(void)({ const Value t93257 = K_43572; ({ const Value t93258[] = {made(SHAPE(1135), {TX(191), Value((num(get(q2_43573, NM(81), SITE(61025))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6041), Value(0.0), Value(1.0)}), get(q2_43573, NM(74), SITE(61026)), get(T4_43574, NM(1407), SITE(61027))}; invoke(t93257, NM(1442), SITE(61028), t93258, uint32_t(3)); }); });
return undefined;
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
// function 14017
Value w6558(const Call& c) { Globals& G = *now_; (void)c;     Value K_44517 = c[0]; Value i_44518 = c[1]; Value T4_44519 = c[2]; 
Value y_44520 = ({ const Value t96283 = K_44517; ({ const Value t96284[] = {Value(0.0), get(i_44518, NM(74), SITE(62972))}; invoke(t96283, NM(261), SITE(62973), t96284, uint32_t(2)); }); });
if (less(y_44520, get(K_44517, NM(258), SITE(62974)), 1)) {
return undefined;
}
double k_44521 = double(i32((num(({ const Value t96285 = T4_44519; ({ const Value t96286[] = {Value(1.0)}; invoke(t96285, NM(97), SITE(62975), t96286, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_44522 = (less(({ const Value t96287 = T4_44519; ({ const Value t96288[] = {Value(2.0)}; invoke(t96287, NM(97), SITE(62976), t96288, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_44523 = ({ Value t96294 = get(i_44518, NM(81), SITE(62977)); add(t96294, ({ const Value t96289[] = {K_44517, Value(5200.0), Value((5.0 + (2.0 * num(({ const Value t96290 = T4_44519; ({ const Value t96291[] = {Value(3.0)}; invoke(t96290, NM(97), SITE(62978), t96291, uint32_t(1)); }); }))))), ({ const Value t96292 = T4_44519; ({ const Value t96293[] = {Value(4.0)}; invoke(t96292, NM(97), SITE(62979), t96293, uint32_t(1)); }); }), Value(dir_44522)}; call(G.run_268, undefined, t96289, uint32_t(5)); })); }); Value g_44524 = ({ const Value t96295 = K_44517; ({ const Value t96296[] = {Value(0.11), get(T4_44519, NM(191), SITE(62980))}; invoke(t96295, NM(349), SITE(62981), t96296, uint32_t(2)); }); }); Value P14_44525 = ({ Value t96300 = ({ Obj* t96297 = object(3); copyInto(t96297, T4_44519); t96297->put(NM(76), ({ const Value t96298 = K_44517; ({ const Value t96299[] = {x_44523, get(i_44518, NM(74), SITE(62982))}; invoke(t96298, NM(260), SITE(62983), t96299, uint32_t(2)); }); })); t96297->put(NM(33), y_44520); Value{t96297}; }); f89(K_44517, t96300, made(SHAPE(1148), {g_44524, Value(dir_44522)})); }); Value len_44526 = element(listed({Value(190.0), Value(220.0), Value(150.0)}), k_44521);
if ((std::fabs((({ Value t96303 = ({ const Value t96301 = P14_44525; ({ const Value t96302[] = {Value(0.0)}; invoke(t96301, NM(76), SITE(62984), t96302, uint32_t(1)); }); }); (num(t96303) - num(get(get(K_44517, NM(204), SITE(62985)), NM(0), SITE(62986)))); }) - 300.0)) > 1500.0)) {
return undefined;
}
if ((k_44521 < 2.0)) {
{
(void)({ const Value t96304[] = {P14_44525, len_44526, Value(13.0), ({ Value t96307 = listed({listed({Value(46.0), Value(74.0), Value(98.0)}), listed({Value(132.0), Value(56.0), Value(48.0)}), listed({Value(62.0), Value(66.0), Value(72.0)})}); element(t96307, double(i32((num(({ const Value t96305 = T4_44519; ({ const Value t96306[] = {Value(5.0)}; invoke(t96305, NM(97), SITE(62987), t96306, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(54.0), Value(46.0)})}; call(G.hull2_431, undefined, t96304, uint32_t(5)); });
(void)({ const Value t96308 = P14_44525; ({ const Value t96309[] = {Value(((-num(len_44526)) * 0.46)), Value(13.0), Value(17.0), Value(24.0), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96308, NM(204), SITE(62988), t96309, uint32_t(5)); }); });
(void)({ const Value t96310 = P14_44525; ({ const Value t96311[] = {Value(((-num(len_44526)) * 0.47)), Value(34.0), Value(21.0), Value(3.4), listed({Value(220.0), Value(218.0), Value(208.0)})}; invoke(t96310, NM(204), SITE(62989), t96311, uint32_t(5)); }); });
(void)({ const Value t96312 = P14_44525; ({ const Value t96313[] = {Value(((-num(len_44526)) * 0.455)), Value(18.0), Value(5.0), Value(4.0), Value(3.2), Value(4.0), Value(1.8), Value(1.6), get(i_44518, NM(72), SITE(62990))}; invoke(t96312, NM(214), SITE(62991), t96313, uint32_t(9)); }); });
(void)({ const Value t96314 = P14_44525; ({ const Value t96315[] = {Value(((-num(len_44526)) * 0.49)), Value(13.0), Value(6.0), Value(28.0), listed({Value(168.0), Value(76.0), Value(58.0)}), Value(false)}; invoke(t96314, NM(204), SITE(62992), t96315, uint32_t(6)); }); });
if (!truthy(k_44521)) {
{ double e_44527 = 0.0;
for (; (e_44527 < 9.0); (e_44527 = (e_44527 + 1.0))) {
{
double h4_44528 = (1.0 + double(i32((num(({ const Value t96317 = T4_44519; ({ const Value t96318[] = {Value(6.0), Value(e_44527)}; invoke(t96317, NM(97), SITE(62993), t96318, uint32_t(2)); }); })) * 4.0)) | i32(0.0)));
{ double q2_44529 = 0.0;
for (; (q2_44529 < h4_44528); (q2_44529 = (q2_44529 + 1.0))) {
(void)({ const Value t96320 = P14_44525; ({ const Value t96321[] = {Value(({ double t96322 = ((-num(len_44526)) * 0.34); (t96322 + (e_44527 * 14.4)); })), Value((13.4 + (q2_44529 * 5.0))), Value(13.4), Value(5.0), ({ Value t96326 = listed({listed({Value(146.0), Value(66.0), Value(52.0)}), listed({Value(54.0), Value(92.0), Value(128.0)}), listed({Value(92.0), Value(120.0), Value(92.0)}), listed({Value(176.0), Value(146.0), Value(74.0)}), listed({Value(200.0), Value(196.0), Value(186.0)})}); element(t96326, double(i32((num(({ const Value t96323 = T4_44519; ({ const Value t96324[] = {Value(7.0), Value(({ double t96325 = (e_44527 * 5.0); (t96325 + q2_44529); }))}; invoke(t96323, NM(97), SITE(62994), t96324, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); }), Value(less(get(T4_44519, NM(191), SITE(62995)), Value(0.5), 1))}; invoke(t96320, NM(204), SITE(62996), t96321, uint32_t(6)); }); });
} }
}
} }
} else {
(void)({ const Value t96327 = P14_44525; ({ const Value t96328[] = {listed({listed({listed({Value(((-num(len_44526)) * 0.34)), Value(15.6)}), listed({Value((num(len_44526) * 0.4)), Value(15.6)})}), listed({listed({Value(0.0), Value(13.0)}), listed({Value(0.0), Value(24.0)})}), listed({listed({Value((-6.0)), Value(22.0)}), listed({Value(6.0), Value(22.0)})}), listed({listed({Value((num(len_44526) * 0.3)), Value(13.0)}), listed({Value((num(len_44526) * 0.3)), Value(20.0)})})}), listed({Value(176.0), Value(170.0), Value(156.0)}), Value(Jmax(0.8, (0.8 * num(get(T4_44519, NM(191), SITE(62997))))))}; invoke(t96327, NM(205), SITE(62998), t96328, uint32_t(3)); }); });
}
(void)({ const Value t96329 = P14_44525; ({ const Value t96330[] = {listed({listed({listed({Value((num(len_44526) * 0.44)), Value(14.0)}), listed({Value((num(len_44526) * 0.44)), Value(28.0)})})}), get(P14_44525, NM(196), SITE(62999)), Value(0.7)}; invoke(t96329, NM(205), SITE(63000), t96330, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t96331[] = {P14_44525, len_44526, Value(11.0), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(58.0), Value(84.0), Value(112.0)})}; call(G.hull2_431, undefined, t96331, uint32_t(5)); });
(void)({ const Value t96332 = P14_44525; ({ const Value t96333[] = {Value(((-num(len_44526)) * 0.42)), Value(11.0), Value((num(len_44526) * 0.74)), Value(10.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96332, NM(204), SITE(63001), t96333, uint32_t(5)); }); });
(void)({ const Value t96334 = P14_44525; ({ const Value t96335[] = {Value(((-num(len_44526)) * 0.36)), Value(21.0), Value((num(len_44526) * 0.6)), Value(5.0), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t96334, NM(204), SITE(63002), t96335, uint32_t(5)); }); });
(void)({ const Value t96336 = P14_44525; ({ const Value t96337[] = {Value(((-num(len_44526)) * 0.4)), Value(14.0), Value(26.0), Value(2.0), Value(((num(len_44526) * 0.72) / 26.0)), Value(4.4), Value(2.2), Value(1.8), get(i_44518, NM(72), SITE(63003)), made(SHAPE(405), {Value(1.0), Value(0.7)})}; invoke(t96336, NM(214), SITE(63004), t96337, uint32_t(10)); }); });
(void)({ const Value t96338 = P14_44525; ({ const Value t96339[] = {Value(((-num(len_44526)) * 0.2)), Value(26.0), Value(8.0), Value(11.0), listed({Value(186.0), Value(70.0), Value(56.0)})}; invoke(t96338, NM(204), SITE(63005), t96339, uint32_t(5)); }); });
(void)({ const Value t96340 = P14_44525; ({ const Value t96341[] = {Value(((-num(len_44526)) * 0.17)), Value(38.0), Value(1.4), Value(6.0), Value(14.0), Value(0.3), Value(8.0), listed({Value(130.0), Value(128.0), Value(126.0)})}; invoke(t96340, NM(220), SITE(63006), t96341, uint32_t(8)); }); });
}
}
(void)({ const Value t96342 = P14_44525; ({ const Value t96343[] = {Value((num(len_44526) * 0.44)), Value(28.0), Value(1.7), G.WHITE2_261, Value(0.9)}; invoke(t96342, NM(217), SITE(63007), t96343, uint32_t(5)); }); });
(void)({ const Value t96344 = P14_44525; ({ const Value t96345[] = {Value(((-num(len_44526)) * 0.4)), Value(38.0), Value(1.7), G.WHITE2_261, Value(0.9)}; invoke(t96344, NM(217), SITE(63008), t96345, uint32_t(5)); }); });
return undefined;
}
// farmshop 15723
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value K_45248 = c[0]; Value q2_45249 = c[1]; Value T4_45250 = c[2]; 
Value P14_45251 = f89(K_45248, T4_45250, undefined);
(void)({ const Value t97841 = P14_45251; ({ const Value t97842[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_266, Value(0.5)}; invoke(t97841, NM(213), SITE(63935), t97842, uint32_t(8)); }); });
(void)({ const Value t97843 = P14_45251; ({ const Value t97844[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t97843, NM(204), SITE(63936), t97844, uint32_t(5)); }); });
(void)({ const Value t97845 = P14_45251; ({ const Value t97846[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_45249, NM(78), SITE(63937))}; invoke(t97845, NM(214), SITE(63938), t97846, uint32_t(9)); }); });
(void)({ const Value t97847 = P14_45251; ({ const Value t97848[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_45249, NM(78), SITE(63939)), Value(1.0))}; invoke(t97847, NM(214), SITE(63940), t97848, uint32_t(9)); }); });
(void)({ const Value t97849 = P14_45251; ({ const Value t97850[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t97849, NM(204), SITE(63941), t97850, uint32_t(5)); }); });
(void)({ const Value t97851 = P14_45251; ({ const Value t97852[] = {TX(6104), Value(0.0), Value(3.17), Value(0.56)}; invoke(t97851, NM(60), SITE(63942), t97852, uint32_t(4)); }); });
bool fall2_45252 = (less(({ const Value t97853[] = {K_45248}; call(G.doyOf_270, undefined, t97853, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t97854[] = {K_45248}; call(G.doyOf_270, undefined, t97854, uint32_t(1)); }), Value(325.0), 0));
{ double e_45253 = 0.0;
for (; (e_45253 < 5.0); (e_45253 = (e_45253 + 1.0))) {
if (fall2_45252) {
(void)({ const Value t97856 = P14_45251; ({ const Value t97857[] = {Value((3.7 + (e_45253 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t97858 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t97858, double(i32(e_45253) & i32(1.0))); })}; invoke(t97856, NM(208), SITE(63943), t97857, uint32_t(5)); }); });
} else {
if ((e_45253 < 3.0)) {
{
(void)({ const Value t97859 = P14_45251; ({ const Value t97860[] = {Value((3.4 + (e_45253 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t97859, NM(204), SITE(63944), t97860, uint32_t(5)); }); });
(void)({ const Value t97861[] = {({ Obj* t97862 = object(2); copyInto(t97862, P14_45251); t97862->put(NM(207), Value(function(w6703, "disc", 5, {P14_45251}, 2))); Value{t97862}; }), Value((3.52 + (e_45253 * 1.15))), Value(0.78), Value(6.0), ({ Value t97863 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t97863, e_45253); }), Value(0.11)}; call(G.heap_505, undefined, t97861, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t97864 = P14_45251; ({ const Value t97865[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t97864, NM(203), SITE(63945), t97865, uint32_t(2)); }); });
(void)({ const Value t97866 = P14_45251; ({ const Value t97867[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_45251, NM(196), SITE(63946)), Value(0.9)}; invoke(t97866, NM(205), SITE(63947), t97867, uint32_t(3)); }); });
if (truthy(({ const Value t97868[] = {K_45248}; call(G.out_496, undefined, t97868, uint32_t(1)); }))) {
{
(void)({ const Value t97869[] = {K_45248, q2_45249, Value(2.2), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one2_498, undefined, t97869, uint32_t(4)); });
if (less(({ const Value t97870 = T4_45250; ({ const Value t97871[] = {Value(3.0)}; invoke(t97870, NM(97), SITE(63948), t97871, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97872[] = {K_45248, q2_45249, Value((-4.8)), made(SHAPE(171), {Value(1.0)}), Value(2.0)}; call(G.one2_498, undefined, t97872, uint32_t(5)); });
}
}
}
return undefined;
}
// yard 18389
Value w6816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_45697 = c[0]; Value z_45698 = c[1]; 
(void)({ const Value t98957 = g_45697; Value t98956 = get(t98957, NM(1), SITE(64618)); if (t98956.none()) { t98956 = get(g_45697, NM(72), SITE(64620)); set(t98957, NM(1), t98956, SITE(64619)); } t98956; });
return ({ const Value t98958 = self; ({ const Value t98959[] = {made(SHAPE(1185), {get(g_45697, NM(107), SITE(64621)), get(g_45697, NM(11), SITE(64622)), get(g_45697, NM(1), SITE(64623)), get(g_45697, NM(81), SITE(64624)), Value(0.0), Value(1.0), z_45698}), ({ const Value t98960 = self; ({ const Value t98961[] = {({ const Value t98962[] = {get(get(self, NM(1121), SITE(64625)), NM(2499), SITE(64626)), ({ const Value t98963 = self; invoke(t98963, NM(1274), SITE(64627), nullptr, uint32_t(0)); })}; call(G.pickWay_603, undefined, t98962, uint32_t(2)); })}; invoke(t98960, NM(1286), SITE(64628), t98961, uint32_t(1)); }); }), TX(2669)}; invoke(t98958, NM(2495), SITE(64629), t98959, uint32_t(3)); }); });
}
// function 20186
Value w6989(const Call& c) { (void)c;     Value p_46571 = c[0]; Value q3_46572 = c[1]; 
return Value(({ Value t101262 = get(p_46571, NM(1145), SITE(67036)); (num(t101262) - num(get(q3_46572, NM(1145), SITE(67037)))); }));
}
// harp 21744
Value w7099(const Call& c) { Globals& G = *now_; (void)c;     Value t_47136 = c[0]; 
return made(SHAPE(1250), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t103069[] = {Value((num(t_47136) * 5.0))}; call(G.sin2_668, undefined, t103069, uint32_t(1)); })))), Value((0.03 * num(({ const Value t103070[] = {Value((num(t_47136) * 2.5))}; call(G.sin2_668, undefined, t103070, uint32_t(1)); }))))});
}
// inner 25931
Value w7277(const Call& c) { Globals& G = *now_; (void)c;     Value d_47698 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t104079[] = {({ const Value t104080[] = {d_47698}; call(G.abs4_808, undefined, t104080, uint32_t(1)); }), get(G.STOP_527, NM(479), SITE(69636)), add(get(G.STOP_527, NM(479), SITE(69637)), Value(30.0))}; call(G.ease_28, undefined, t104079, uint32_t(3)); })))));
}
// gap 27161
Value w7388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48036 = c[0]; Value U2_48037 = c[1]; 
Value y_48038 = ({ const Value t105245[] = {Value(({ Value t105246 = get(g_48036, NM(81), SITE(70584)); (num(t105246) - num(get(get(self, NM(78), SITE(70585)), NM(81), SITE(70586)))); })), U2_48037}; call(G.lat_821, undefined, t105245, uint32_t(2)); });
for (Walk t105247(({ Arr* t105248 = array(2); spread(t105248, get(self, NM(156), SITE(70587))); t105248->push(get(self, NM(815), SITE(70588))); Value{t105248}; })); t105247.next();) { Value o_48039 = t105247.now();
if (truthy(({ const Value t105252 = ({ const Value t105250 = ({ const Value t105249 = o_48039; !truthy(t105249) ? t105249 : Value(!equal(o_48039, g_48036)); }); !truthy(t105250) ? t105250 : Value((std::fabs(num(get(o_48039, NM(141), SITE(70589)))) > 0.4)); }); !truthy(t105252) ? t105252 : Value(({ Value t105251 = get(o_48039, NM(81), SITE(70590)); less(t105251, add(get(g_48036, NM(81), SITE(70591)), Value(1.0)), 0); })); }))) {
{
double w_48040 = ((num(({ Value t105255 = ({ const Value t105253[] = {o_48039}; call(G.width_827, undefined, t105253, uint32_t(1)); }); add(t105255, ({ const Value t105254[] = {g_48036}; call(G.width_827, undefined, t105254, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_48041 = ({ const Value t105256[] = {Value(({ Value t105257 = get(o_48039, NM(81), SITE(70592)); (num(t105257) - num(get(get(self, NM(78), SITE(70593)), NM(81), SITE(70594)))); })), get(o_48039, NM(820), SITE(70595))}; call(G.lat_821, undefined, t105256, uint32_t(2)); });
if (truthy(({ const Value t105267 = ({ const bool t105262 = (std::fabs((num(oy_48041) - num(y_48038))) < w_48040); t105262 ? Value(t105262) : ({ const Value t105261 = get(o_48039, NM(479), SITE(70596)); !truthy(t105261) ? t105261 : Value((std::fabs((num(({ const Value t105258[] = {Value(({ Value t105259 = get(g_48036, NM(81), SITE(70597)); (num(t105259) - num(get(get(self, NM(78), SITE(70598)), NM(81), SITE(70599)))); })), ({ Value t105260 = G.YARD_816; element(t105260, get(o_48039, NM(479), SITE(70600))); })}; call(G.lat_821, undefined, t105258, uint32_t(2)); })) - num(y_48038))) < w_48040)); }); }); !truthy(t105267) ? t105267 : Value(({ double t105266 = ({ double t105265 = ({ Value t105263 = get(g_48036, NM(81), SITE(70601)); (num(t105263) - num(get(o_48039, NM(81), SITE(70602)))); }); (t105265 - (num(({ Value t105264 = get(g_48036, NM(11), SITE(70603)); add(t105264, get(o_48039, NM(11), SITE(70604))); })) / 2.0)); }); (t105266 < ((num(get(o_48039, NM(141), SITE(70605))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// try_ 27248
Value f7390(Value V3_48082, double far6_48083, double back4_48084, Value tightest_48085, Value g_48042, Value i_48043, Value solid3_48077) { Globals& G = *now_; 
Value rec_48086 = Value(array()); Value q2_48087 = ({ Value t105593 = element(G.YARD_816, V3_48082); Value t105594 = get(i_48043, NM(81), SITE(70988)); f685(g_48042, t105593, t105594, solid3_48077, Value(far6_48083), back4_48084, tightest_48085, rec_48086, Value(less(get(g_48042, NM(821), SITE(70989)), Value(6.0), 1))); });
return (({ Value t105596 = get(q2_48087, NM(825), SITE(70990)); equal(t105596, ({ 0.0; undefined; })); }) ? null : ({ Obj* t105595 = object(5); copyInto(t105595, q2_48087); t105595->put(NM(156), rec_48086); t105595->put(NM(479), V3_48082); t105595->put(NM(2440), tightest_48085); t105595->put(NM(508), Value(back4_48084)); Value{t105595}; }));
}
// function 27904
Value w7437(const Call& c) { (void)c;     Value q2_48246 = c[0]; 
return get(q2_48246, NM(825), SITE(71422));
}
// function 32597
static Sleeper g7537(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_48523 = c.fn->held_()[0]; const Value i_48536 = c.fn->held_()[1]; const Value n3_48527 = c.fn->held_()[2]; const bool walks_48526 = truthy(c.fn->held_()[3]); const Value b_48535 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t107920 = S37_48523; ({ const Value t107921[] = {Value((num(i_48536) * 0.22))}; invoke(t107920, NM(822), SITE(72708), t107921, uint32_t(1)); }); })});
Value X_48537 = ({ Value t107925 = ({ Value t107922 = get(S37_48523, NM(0), SITE(72709)); add(t107922, Value(((num(i_48536) - ((num(n3_48527) - 1.0) / 2.0)) * 0.8))); }); add(t107925, ({ const Value t107923 = S37_48523; ({ const Value t107924[] = {Value((-0.15)), Value(0.15)}; invoke(t107923, NM(86), SITE(72710), t107924, uint32_t(2)); }); })); });
if (walks_48526) {
(void)(co_await Each{({ const Value t107926 = b_48535; ({ const Value t107927[] = {X_48537, get(b_48535, NM(74), SITE(72711)), made(SHAPE(169), {Value(0.8)})}; invoke(t107926, NM(886), SITE(72712), t107927, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t107928 = b_48535; ({ const Value t107929[] = {X_48537, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t107928, NM(908), SITE(72713), t107929, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w7537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32819
static Sleeper g7562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48596 = c[0]; 
Value l_48597 = Value(array());
{ double i_48599 = 0.0;
for (; (i_48599 < 4.0); (i_48599 = (i_48599 + 1.0))) {
{
Value a2_48600 = ({ const Value t108351 = S37_48596; ({ const Value t108352[] = {({ const Value t108353 = S37_48596; ({ const Value t108354[] = {TX(653), TX(867), TX(925), TX(652), TX(16), TX(699)}; invoke(t108353, NM(887), SITE(73017), t108354, uint32_t(6)); }); }), TX(35)}; invoke(t108351, NM(888), SITE(73018), t108352, uint32_t(2)); }); });
(void)({ const Value t108355 = a2_48600; const Value t108357 = get(t108355, NM(0), SITE(73019)); const double t108358 = (num(t108357) - (i_48599 * 0.8)); set(t108355, NM(0), Value(t108358), SITE(73020)); t108358; });
(void)({ const Value t108359 = l_48597; ({ const Value t108360[] = {a2_48600}; invoke(t108359, NM(5), SITE(73021), t108360, uint32_t(1)); }); });
}
} }
Value f3_48598 = ({ const Value t108361 = S37_48596; ({ const Value t108362[] = {({ const Value t108363 = S37_48596; ({ const Value t108364[] = {TX(653), TX(699)}; invoke(t108363, NM(887), SITE(73022), t108364, uint32_t(2)); }); }), TX(35)}; invoke(t108361, NM(888), SITE(73023), t108362, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t108365 = S37_48596; ({ Arr* t108366 = array(2); t108366->push(({ const Value t108367 = f3_48598; ({ const Value t108368[] = {add(get(S37_48596, NM(0), SITE(73024)), Value(2.4)), get(S37_48596, NM(74), SITE(73025))}; invoke(t108367, NM(886), SITE(73026), t108368, uint32_t(2)); }); })); spread(t108366, ({ const Value t108369 = l_48597; ({ const Value t108370[] = {Value(function(w7563, "", 2, {S37_48596}, 2))}; invoke(t108369, NM(41), SITE(73027), t108370, uint32_t(1)); }); })); const Value t108366r = invoke(t108365, NM(232), SITE(73028), t108366->a, uint32_t(t108366->n)); keep(t108366); t108366r; }); })});
(void)({ const double t108371 = (-1.0); set(f3_48598, NM(85), Value(t108371), SITE(73029)); t108371; });
(void)({ const Value t108372 = l_48597; ({ const Value t108373[] = {Value(function(w7564, "", 1, {}, 2))}; invoke(t108372, NM(12), SITE(73030), t108373, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108374 = S37_48596; ({ Arr* t108375 = array(2); t108375->push(({ const Value t108376 = f3_48598; ({ const Value t108377[] = {TX(603), Value(5.0), made(SHAPE(92), {TX(607)})}; invoke(t108376, NM(890), SITE(73031), t108377, uint32_t(3)); }); })); spread(t108375, ({ const Value t108378 = l_48597; ({ const Value t108379[] = {Value(function(w7565, "", 1, {S37_48596}, 2))}; invoke(t108378, NM(41), SITE(73032), t108379, uint32_t(1)); }); })); const Value t108375r = invoke(t108374, NM(232), SITE(73033), t108375->a, uint32_t(t108375->n)); keep(t108375); t108375r; }); })});
(void)({ const Value t108380 = S37_48596; ({ const Value t108381[] = {TX(1195), Value((-24.0)), f3_48598}; invoke(t108380, NM(870), SITE(73034), t108381, uint32_t(3)); }); });
if (truthy(({ const Value t108382 = S37_48596; ({ const Value t108383[] = {Value(0.4)}; invoke(t108382, NM(571), SITE(73035), t108383, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t108384 = element(l_48597, 0.0); ({ const Value t108385[] = {TX(997), Value(2.0)}; invoke(t108384, NM(890), SITE(73036), t108385, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108386 = f3_48598; ({ const Value t108387[] = {TX(773), Value(2.0)}; invoke(t108386, NM(890), SITE(73037), t108387, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108388 = f3_48598; ({ const Value t108389[] = {TX(603), Value(3.0), made(SHAPE(92), {TX(607)})}; invoke(t108388, NM(890), SITE(73038), t108389, uint32_t(3)); }); })});
(void)({ const Value t108390 = S37_48596; ({ const Value t108391[] = {TX(1195), Value((-24.0)), f3_48598}; invoke(t108390, NM(870), SITE(73039), t108391, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t108392 = f3_48598; ({ const Value t108393[] = {TX(797), Value(1.6)}; invoke(t108392, NM(890), SITE(73040), t108393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108394 = S37_48596; ({ Arr* t108395 = array(2); t108395->push(({ const Value t108396 = f3_48598; ({ const Value t108397[] = {Value(1.0)}; invoke(t108396, NM(892), SITE(73041), t108397, uint32_t(1)); }); })); spread(t108395, ({ const Value t108398 = l_48597; ({ const Value t108399[] = {Value(function(w7566, "", 1, {}, 2))}; invoke(t108398, NM(41), SITE(73042), t108399, uint32_t(1)); }); })); const Value t108395r = invoke(t108394, NM(232), SITE(73043), t108395->a, uint32_t(t108395->n)); keep(t108395); t108395r; }); })});
co_return undefined;
}
Value w7562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 34125
Value f7648(Value x_48875, Value z_48876, Value L2_48864, Value a2_48861, Value w_48865, Value h4_48866) { Globals& G = *now_; 
return ({ const Value t109384 = ({ const Value t109382[] = {L2_48864, a2_48861, x_48875, z_48876, made(SHAPE(1305), {Value(false)})}; call(G.touch_5361, undefined, t109382, uint32_t(5)); }); truthy(t109384) ? t109384 : ({ const Value t109383[] = {L2_48864, x_48875, z_48876, Value((num(w_48865) * 0.8)), h4_48866}; call(G.deepIn_969, undefined, t109383, uint32_t(5)); }); });
}
// step 34192
Value w7655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_48906 = c[0]; 
Value dt_48907 = ({ const Value t109433[] = {Value(({ Value t109435 = get(st4_48906, NM(94), SITE(73913)); (num(t109435) - num(({ const Value t109434 = get(self, NM(94), SITE(73914)); !t109434.none() ? t109434 : get(st4_48906, NM(94), SITE(73915)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp5_979, undefined, t109433, uint32_t(3)); });
(void)({ const Value t109436 = get(st4_48906, NM(94), SITE(73916)); set(self, NM(94), t109436, SITE(73917)); t109436; });
(void)({ const Value t109437 = get(st4_48906, NM(897), SITE(73918)); set(self, NM(897), t109437, SITE(73919)); t109437; });
(void)({ const Value t109439 = ({ const Value t109438 = get(st4_48906, NM(907), SITE(73920)); truthy(t109438) ? t109438 : get(self, NM(907), SITE(73921)); }); set(self, NM(907), t109439, SITE(73922)); t109439; });
Value far6_48908 = ({ const Value t109440 = get(st4_48906, NM(288), SITE(73923)); !truthy(t109440) ? t109440 : Value((less(element(get(st4_48906, NM(288), SITE(73924)), 0.0), Value(45.0), 1) || less(element(get(st4_48906, NM(288), SITE(73925)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_48906, NM(288), SITE(73926)))) {
(void)({ const Value t109443 = (truthy(({ const bool t109442 = ({ Value t109441 = get(st4_48906, NM(772), SITE(73929)); equal(t109441, ({ 0.0; undefined; })); }); t109442 ? Value(t109442) : far6_48908; })) ? null : made(SHAPE(1326), {get(st4_48906, NM(772), SITE(73927)), get(st4_48906, NM(249), SITE(73928))})); set(self, NM(772), t109443, SITE(73930)); t109443; });
}
(void)({ const Value t109444 = (truthy(far6_48908) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_48906, NM(288), SITE(73931))); set(self, NM(288), t109444, SITE(73932)); t109444; });
(void)({ const Value t109447 = (truthy(({ const Value t109446 = get(st4_48906, NM(815), SITE(73934)); !truthy(t109446) ? t109446 : Value(less(({ const Value t109445[] = {get(get(st4_48906, NM(815), SITE(73935)), NM(0), SITE(73936))}; call(G.abs7_975, undefined, t109445, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_48906, NM(815), SITE(73933)) : null); set(self, NM(815), t109447, SITE(73937)); t109447; });
if (!truthy(get(st4_48906, NM(897), SITE(73938)))) {
{
if (truthy(({ const Value t109448 = lengthOf(get(self, NM(2645), SITE(73939)), SITE(73940)); truthy(t109448) ? t109448 : lengthOf(get(self, NM(37), SITE(73941)), SITE(73942)); }))) {
(void)({ const Value t109449 = self; invoke(t109449, NM(149), SITE(73943), nullptr, uint32_t(0)); });
}
(void)({ const Value t109450 = null; set(self, NM(1205), t109450, SITE(73944)); t109450; });
return undefined;
}
}
if (({ Value t109451 = get(self, NM(1205), SITE(73945)); !equal(t109451, get(get(st4_48906, NM(897), SITE(73946)), NM(81), SITE(73947))); })) {
{
(void)({ const Value t109452 = self; invoke(t109452, NM(149), SITE(73948), nullptr, uint32_t(0)); });
(void)({ const Value t109453 = get(get(st4_48906, NM(897), SITE(73949)), NM(81), SITE(73950)); set(self, NM(1205), t109453, SITE(73951)); t109453; });
(void)({ const double t109454 = 0.0; set(self, NM(2646), Value(t109454), SITE(73952)); t109454; });
(void)({ const Value t109455 = self; invoke(t109455, NM(900), SITE(73953), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_48907)) {
return undefined;
}
(void)({ const Value t109456 = self; const Value t109458 = get(t109456, NM(93), SITE(73954)); const Value t109459 = add(t109458, dt_48907); set(t109456, NM(93), t109459, SITE(73955)); t109459; });
if (truthy(get(st4_48906, NM(91), SITE(73956)))) {
(void)({ const Value t109460 = self; const Value t109462 = get(t109460, NM(2646), SITE(73957)); const Value t109463 = add(t109462, dt_48907); set(t109460, NM(2646), t109463, SITE(73958)); t109463; });
} else {
if (less(({ const Value t109464[] = {get(st4_48906, NM(141), SITE(73959))}; call(G.abs7_975, undefined, t109464, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t109466 = ({ const Value t109465[] = {Value(0.0), Value((num(get(self, NM(2646), SITE(73960))) - num(dt_48907)))}; call(G.max8_974, undefined, t109465, uint32_t(2)); }); set(self, NM(2646), t109466, SITE(73961)); t109466; });
}
}
for (Walk t109467(get(get(self, NM(1370), SITE(73962)), NM(156), SITE(73963))); t109467.next();) { Value g_48909 = t109467.now();
if (truthy(({ const Value t109468 = get(g_48909, NM(1313), SITE(73964)); !truthy(t109468) ? t109468 : Value(less(get(g_48909, NM(93), SITE(73965)), Value(0.8), 3)); }))) {
{
(void)({ const bool t109469 = false; set(g_48909, NM(1313), Value(t109469), SITE(73966)); t109469; });
(void)({ const Value t109473 = ({ const Value t109470[] = {({ const Value t109471 = get(self, NM(267), SITE(73967)); truthy(t109471) ? t109471 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t109472 = self; invoke(t109472, NM(1274), SITE(73968), nullptr, uint32_t(0)); })))))}; call(G.max8_974, undefined, t109470, uint32_t(2)); }); set(self, NM(267), t109473, SITE(73969)); t109473; });
Value S37_48910 = ({ const Value t109474[] = {self, made(SHAPE(1327), {TX(6267), Value(0.0), Value(true)}), made(SHAPE(185), {Value(({ Value t109475 = get(g_48909, NM(81), SITE(73970)); (num(t109475) - num(get(get(st4_48906, NM(897), SITE(73971)), NM(81), SITE(73972)))); })), Value((30.0 - num(get(g_48909, NM(820), SITE(73973)))))})}; construct(G.Scene_989, t109474, uint32_t(3)); });
(void)({ const Value t109476 = get(S37_48910, NM(1363), SITE(73974)); ({ const Value t109477[] = {g_48909}; invoke(t109476, NM(5), SITE(73975), t109477, uint32_t(1)); }); });
(void)({ const Value t109478 = S37_48910; set(g_48909, NM(2108), t109478, SITE(73976)); t109478; });
(void)({ const Value t109479 = self; ({ const Value t109480[] = {S37_48910, ({ const Value t109481[] = {S37_48910, ({ const Value t109482 = S37_48910; ({ const Value t109483[] = {g_48909}; invoke(t109482, NM(2642), SITE(73977), t109483, uint32_t(1)); }); })}; call(G.visit_5349, undefined, t109481, uint32_t(2)); })}; invoke(t109479, NM(304), SITE(73978), t109480, uint32_t(2)); }); });
}
}
}
{ Value i_48911 = lengthOf(get(self, NM(2645), SITE(73979)), SITE(73980));
for (; truthy(({ const double t109485 = num(i_48911); i_48911 = Value((t109485 - 1.0)); t109485; })); ) {
{
Value S37_48912 = ({ Value t109486 = get(self, NM(2645), SITE(73981)); element(t109486, i_48911); });
Value on13_48913 = undefined;
{ try {
(void)(on13_48913 = ({ const Value t109488 = S37_48912; ({ const Value t109489[] = {dt_48907}; invoke(t109488, NM(370), SITE(73982), t109489, uint32_t(1)); }); }));
}
 catch (Thrown& t109487) { (void)t109487; Value e_48914 = t109487.v;
(void)(on13_48913 = Value(false));
if (truthy(get(self, NM(2647), SITE(73983)))) {
throw Thrown{({ const Value t109490 = global(NM(2), SITE(73984)); ({ const Value t109491[] = {e_48914, made(SHAPE(1328), {get(get(S37_48912, NM(857), SITE(73985)), NM(1), SITE(73986))})}; invoke(t109490, NM(400), SITE(73987), t109491, uint32_t(2)); }); })};
}
(void)({ const Value t109492 = global(NM(2151), SITE(73988)); ({ const Value t109493[] = {TX(6268), get(get(S37_48912, NM(857), SITE(73989)), NM(1), SITE(73990)), e_48914}; invoke(t109492, NM(58), SITE(73991), t109493, uint32_t(3)); }); });
} }
if (!truthy(on13_48913)) {
(void)({ const Value t109494 = self; ({ const Value t109495[] = {S37_48912}; invoke(t109494, NM(82), SITE(73992), t109495, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(392), SITE(73993)))) {
{
(void)({ const Value t109496 = get(self, NM(392), SITE(73994)); ({ const Value t109497[] = {dt_48907}; invoke(t109496, NM(370), SITE(73995), t109497, uint32_t(1)); }); });
{ try {
(void)({ const Value t109499 = get(self, NM(2648), SITE(73996)); ({ const Value t109500[] = {dt_48907}; invoke(t109499, NM(370), SITE(73997), t109500, uint32_t(1)); }); });
}
 catch (Thrown& t109498) { (void)t109498; Value e_48915 = t109498.v;
if (truthy(get(self, NM(2647), SITE(73998)))) {
throw Thrown{({ const Value t109501 = global(NM(2), SITE(73999)); ({ const Value t109502[] = {e_48915, made(SHAPE(1328), {TX(1117)})}; invoke(t109501, NM(400), SITE(74000), t109502, uint32_t(2)); }); })};
}
(void)({ const Value t109503 = global(NM(2151), SITE(74001)); ({ const Value t109504[] = {TX(1117), e_48915}; invoke(t109503, NM(58), SITE(74002), t109504, uint32_t(2)); }); });
(void)({ const Value t109506 = ({ const Value t109505 = null; set(self, NM(392), t109505, SITE(74003)); t109505; }); set(self, NM(2648), t109506, SITE(74004)); t109506; });
} }
}
}
(void)({ const Value t109509 = ({ const Value t109507 = get(self, NM(37), SITE(74005)); ({ const Value t109508[] = {Value(function(w7656, "", 1, {self}, 2))}; invoke(t109507, NM(4), SITE(74006), t109508, uint32_t(1)); }); }); set(self, NM(37), t109509, SITE(74007)); t109509; });
(void)({ const bool t109510 = false; set(get(self, NM(1370), SITE(74008)), NM(445), Value(t109510), SITE(74009)); t109510; });
if (truthy(({ const Value t109511 = get(st4_48906, NM(91), SITE(74010)); !truthy(t109511) ? t109511 : Value(less(get(self, NM(2646), SITE(74011)), Value(1.5), 1)); }))) {
(void)({ const Value t109512 = self; ({ const Value t109513[] = {dt_48907}; invoke(t109512, NM(1289), SITE(74012), t109513, uint32_t(1)); }); });
}
for (Walk t109514(get(self, NM(2645), SITE(74013))); t109514.next();) { Value S37_48917 = t109514.now();
for (Walk t109515(get(S37_48917, NM(156), SITE(74014))); t109515.next();) { Value a2_48918 = t109515.now();
if (!truthy(get(a2_48918, NM(2649), SITE(74015)))) {
{
(void)({ const double t109516 = 1.0; set(a2_48918, NM(2649), Value(t109516), SITE(74016)); t109516; });
if (truthy(({ const Value t109518 = ({ const Value t109517 = get(a2_48918, NM(904), SITE(74017)); truthy(t109517) ? t109517 : get(a2_48918, NM(404), SITE(74018)); }); truthy(t109518) ? t109518 : get(a2_48918, NM(919), SITE(74019)); }))) {
continue;
}
double sg_48919 = (({ Value t109520 = get(a2_48918, NM(0), SITE(74020)); less(t109520, Value((num(({ Value t109519 = element(get(self, NM(288), SITE(74021)), 0.0); add(t109519, element(get(self, NM(288), SITE(74022)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_48920 = 0.0;
for (; truthy(({ const bool t109524 = (n3_48920 < 20.0); !t109524 ? Value(t109524) : ({ const Value t109522 = get(get(self, NM(1370), SITE(74023)), NM(156), SITE(74024)); ({ const Value t109523[] = {Value(function(w7657, "", 1, {a2_48918, self}, 2))}; invoke(t109522, NM(8), SITE(74025), t109523, uint32_t(1)); }); }); })); (n3_48920 = (n3_48920 + 1.0))) {
(void)({ const Value t109525 = a2_48918; const Value t109527 = get(t109525, NM(0), SITE(74026)); const Value t109528 = add(t109527, Value((sg_48919 * 0.5))); set(t109525, NM(0), t109528, SITE(74027)); t109528; });
} }
}
}
}
}
return undefined;
}
// tent 35091
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_49726 = c[0]; Value a2_49727 = c[1]; Value x_49728 = c[2]; Value y_49729 = c[3]; Value m3_49730 = c[4]; Value t_49731 = c[5]; Value line8_49732 = c[6]; 
return ({ const Value t110938 = ({ const Value t110937[] = {K_49726, a2_49727, x_49728, y_49729, m3_49730, line8_49732}; call(G.pen2_997, undefined, t110937, uint32_t(6)); }); ({ const Value t110939[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t110940[] = {({ const Value t110941 = get(a2_49727, NM(121), SITE(75024)); truthy(t110941) ? t110941 : TX(6313); })}; call(t_49731, undefined, t110940, uint32_t(1)); })}; invoke(t110938, NM(242), SITE(75025), t110939, uint32_t(2)); }); });
}
// tint2 36237
Value w7844(const Call& c) { (void)c;     Value q2_49891 = c[0]; Value f3_49892 = c[1]; Value t111620 = c[2]; if (t111620.undef()) t111620 = Value(object()); Value o_49893 = t111620; 
Value n3_49894 = ({ const Value t111621 = get(o_49893, NM(281), SITE(75539)); !t111621.none() ? t111621 : Value(1.0); }); Value C3_49896 = ({ const Value t111622 = get(o_49893, NM(199), SITE(75540)); truthy(t111622) ? t111622 : get(q2_49891, NM(199), SITE(75541)); });
return made(SHAPE(1347), {f7845(get(C3_49896, NM(154), SITE(75542)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(154), SITE(75543)), 0.74, f3_49892, n3_49894), f7845(get(C3_49896, NM(755), SITE(75544)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(156), SITE(75545)), MISSING, f3_49892, n3_49894), f7845(get(C3_49896, NM(156), SITE(75546)), 0.74, f3_49892, n3_49894), f7845(get(C3_49896, NM(155), SITE(75547)), MISSING, f3_49892, n3_49894), f7845(({ const Value t111623 = get(q2_49891, NM(240), SITE(75548)); truthy(t111623) ? t111623 : get(C3_49896, NM(156), SITE(75549)); }), MISSING, f3_49892, n3_49894), f7845(({ const Value t111624 = get(q2_49891, NM(240), SITE(75550)); truthy(t111624) ? t111624 : get(C3_49896, NM(156), SITE(75551)); }), 0.74, f3_49892, n3_49894), get(o_49893, NM(195), SITE(75552))});
}
// lineTo 41054
Value w7945(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50376 = c[0]; Value y_50377 = c[1]; 
(void)({ Value t112561 = add(x_50376, ox_50357->v); f7943(t112561, add(y_50377, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112562 = p_50353; ({ const Value t112563[] = {add(x_50376, ox_50357->v), add(y_50377, oy_50358->v)}; invoke(t112562, NM(138), SITE(76186), t112563, uint32_t(2)); }); });
return undefined;
}
// function 41274
Value w7973(const Call& c) { (void)c;     Value a2_50449 = c[0]; Value b2_50450 = c[1]; 
return add(a2_50449, element(b2_50450, 0.0));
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
// wisp 44621
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51407 = c[0]; Value seed2_51408 = c[1]; Value ph_51409 = c[2]; 
Value r_51410 = ({ const Value t114377[] = {seed2_51408, Value(18.0)}; call(G.dice4_1202, undefined, t114377, uint32_t(2)); }); Value l_51411 = Value(array()); double n3_51412 = (3.0 + double(i32((num(call(r_51410, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_51413 = ({ const Value t114378[] = {Value((-0.42)), Value(0.42)}; call(r_51410, undefined, t114378, uint32_t(2)); }); Value q0_51414 = ({ const Value t114379[] = {Value(0.0), Value(9.0)}; call(r_51410, undefined, t114379, uint32_t(2)); });
{ double i_51415 = 0.0;
for (; (i_51415 < n3_51412); (i_51415 = (i_51415 + 1.0))) {
(void)({ const Value t114381 = l_51411; ({ const Value t114382[] = {listed({Value((num(W6_51407) * num(({ const Value t114383[] = {Value(0.28), Value(0.72)}; call(r_51410, undefined, t114383, uint32_t(2)); })))), ({ const Value t114384[] = {Value(0.3), Value(0.7)}; call(r_51410, undefined, t114384, uint32_t(2)); }), Value((num(W6_51407) * num(({ const Value t114385[] = {Value(0.22), Value(0.42)}; call(r_51410, undefined, t114385, uint32_t(2)); })))), ({ const Value t114386[] = {Value(0.07), Value(0.17)}; call(r_51410, undefined, t114386, uint32_t(2)); }), add(ang_51413, ({ const Value t114387[] = {Value((-0.16)), Value(0.16)}; call(r_51410, undefined, t114387, uint32_t(2)); })), ({ const Value t114388[] = {Value((-0.6)), Value(0.6)}; call(r_51410, undefined, t114388, uint32_t(2)); }), ({ const Value t114389[] = {Value(0.55), Value(1.0)}; call(r_51410, undefined, t114389, uint32_t(2)); }), ({ const Value t114390[] = {Value(0.0), Value(9.0)}; call(r_51410, undefined, t114390, uint32_t(2)); }), ({ const Value t114391[] = {Value((-0.5)), Value(0.5)}; call(r_51410, undefined, t114391, uint32_t(2)); })})}; invoke(t114381, NM(5), SITE(76994), t114382, uint32_t(1)); }); });
} }
return Value(function(w8142, "", 2, {q0_51414, ph_51409, l_51411}, 2));
}
// when 46527
Value w8239(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52075 = c[0]; 
return ({ const Value t115998[] = {get(q2_52075, NM(92), SITE(78288)), Value(0.45), Value(0.9)}; call(G.ease_28, undefined, t115998, uint32_t(3)); });
}
// when 46530
Value w8242(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52078 = c[0]; 
return ({ const Value t116002[] = {get(q2_52078, NM(92), SITE(78292)), Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t116002, uint32_t(3)); });
}
// yAt 47412
Value f8317(Value h4_52472, Value K_52439, Value G14_52450, Value z_52448) { 
return ({ const Value t117430 = K_52439; ({ const Value t117431[] = {add(G14_52450, h4_52472), z_52448}; invoke(t117430, NM(261), SITE(79420), t117431, uint32_t(2)); }); });
}
// engadinvillage 54349
Value w8550(const Call& c) { Globals& G = *now_; (void)c;     Value K_54331 = c[0]; Value i_54332 = c[1]; Value T4_54333 = c[2]; 
Value g_54334 = ({ const Value t121143 = K_54331; ({ const Value t121144[] = {Value(0.7), get(T4_54333, NM(191), SITE(81995))}; invoke(t121143, NM(349), SITE(81996), t121144, uint32_t(2)); }); }); Value P14_54335 = f89(K_54331, T4_54333, made(SHAPE(1143), {g_54334})); double n3_54336 = (8.0 + double(i32((num(({ const Value t121145 = T4_54333; ({ const Value t121146[] = {Value(1.0)}; invoke(t121145, NM(97), SITE(81997), t121146, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_54337 = 1.0;
for (; (q2_54337 >= 0.0); (q2_54337 = (q2_54337 - 1.0))) {
{
if (!truthy(q2_54337)) {
{
double a2_54338 = (10.0 * (num(({ const Value t121148 = T4_54333; ({ const Value t121149[] = {Value(6.0)}; invoke(t121148, NM(97), SITE(81998), t121149, uint32_t(1)); }); })) - 0.5));
(void)({ const Value t121150 = P14_54335; ({ const Value t121151[] = {Value((a2_54338 + 5.0)), Value(2.0), Value(15.0), Value(8.0), Value(5.0), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t121150, NM(123), SITE(81999), t121151, uint32_t(8)); }); });
(void)({ const Value t121152 = P14_54335; ({ const Value t121153[] = {Value((a2_54338 + 7.0)), Value(5.0), Value(4.0), Value(1.0), Value(3.3), Value(0.0), Value(1.0), Value(2.8), add(get(i_54332, NM(72), SITE(82000)), Value(90.0)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t121152, NM(214), SITE(82001), t121153, uint32_t(10)); }); });
(void)({ const Value t121154[] = {P14_54335, Value(a2_54338), Value(2.0), Value(24.0), Value(5.0), get(i_54332, NM(72), SITE(82002)), Value(2.0), listed({Value(230.0), Value(226.0), Value(214.0)})}; call(G.bell3_1455, undefined, t121154, uint32_t(8)); });
}
}
{ double e_54339 = 0.0;
for (; ({ double t121156 = e_54339; (t121156 < (n3_54336 - q2_54337)); }); (e_54339 = (e_54339 + 1.0))) {
{
double a2_54340 = ({ double t121161 = ({ double t121160 = ((e_54339 - (n3_54336 / 2.0)) * 17.0); (t121160 + (6.0 * num(({ const Value t121157 = T4_54333; ({ const Value t121158[] = {Value(2.0), Value(({ double t121159 = e_54339; (t121159 + (q2_54337 * 20.0)); }))}; invoke(t121157, NM(97), SITE(82003), t121158, uint32_t(2)); }); })))); }); (t121161 + (q2_54337 * 8.0)); }); double w_54341 = (13.0 + (4.0 * num(({ const Value t121162 = T4_54333; ({ const Value t121163[] = {Value(3.0), Value(({ double t121164 = e_54339; (t121164 + (q2_54337 * 9.0)); }))}; invoke(t121162, NM(97), SITE(82004), t121163, uint32_t(2)); }); })))); double h4_54342 = (8.0 + (2.6 * num(({ const Value t121165 = T4_54333; ({ const Value t121166[] = {Value(4.0), Value(({ double t121167 = e_54339; (t121167 + (q2_54337 * 7.0)); }))}; invoke(t121165, NM(97), SITE(82005), t121166, uint32_t(2)); }); })))); Value wall4_54343 = ({ Value t121171 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)}), listed({Value(232.0), Value(228.0), Value(218.0)})}); element(t121171, double(i32((num(({ const Value t121168 = T4_54333; ({ const Value t121169[] = {Value(5.0), Value(({ double t121170 = e_54339; (t121170 + (q2_54337 * 5.0)); }))}; invoke(t121168, NM(97), SITE(82006), t121169, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t121172 = P14_54335; ({ const Value t121173[] = {listed({listed({Value(a2_54340), Value(((q2_54337 * 4.0) - 1.0))}), listed({Value(a2_54340), Value(((q2_54337 * 4.0) + h4_54342))}), listed({Value((a2_54340 + (w_54341 / 2.0))), Value((((q2_54337 * 4.0) + h4_54342) + (w_54341 * 0.2)))}), listed({Value((a2_54340 + w_54341)), Value(((q2_54337 * 4.0) + h4_54342))}), listed({Value((a2_54340 + w_54341)), Value(((q2_54337 * 4.0) - 1.0))})}), wall4_54343}; invoke(t121172, NM(203), SITE(82007), t121173, uint32_t(2)); }); });
(void)({ const Value t121174 = P14_54335; ({ const Value t121175[] = {listed({listed({Value((a2_54340 - 0.8)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))}), listed({Value((a2_54340 + (w_54341 / 2.0))), Value(((((q2_54337 * 4.0) + h4_54342) + (w_54341 * 0.2)) + 0.4))}), listed({Value(((a2_54340 + w_54341) + 0.8)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))}), listed({Value((a2_54340 + (w_54341 / 2.0))), Value(((((q2_54337 * 4.0) + h4_54342) + (w_54341 * 0.2)) - 0.5))})}), ({ const Value t121176 = P14_54335; ({ const Value t121177[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t121176, NM(209), SITE(82008), t121177, uint32_t(1)); }); })}; invoke(t121174, NM(203), SITE(82009), t121175, uint32_t(2)); }); });
(void)({ const Value t121178 = P14_54335; ({ const Value t121179[] = {Value((a2_54340 + 2.0)), Value(((q2_54337 * 4.0) + 1.4)), Value(3.0), Value(3.0), Value(((w_54341 - 4.4) / 2.0)), Value(2.7), Value(1.0), Value(1.1), ({ Value t121181 = ({ Value t121180 = get(i_54332, NM(72), SITE(82010)); add(t121180, Value(e_54339)); }); add(t121181, Value((q2_54337 * 30.0))); })}; invoke(t121178, NM(214), SITE(82011), t121179, uint32_t(9)); }); });
if (!truthy(q2_54337)) {
(void)({ const Value t121182 = P14_54335; ({ const Value t121183[] = {listed({listed({Value(((a2_54340 + (w_54341 * 0.33)) - 0.9)), Value((-1.0))}), listed({Value(((a2_54340 + (w_54341 * 0.33)) - 0.9)), Value(1.6)}), listed({Value((a2_54340 + (w_54341 * 0.33))), Value(2.4)}), listed({Value(((a2_54340 + (w_54341 * 0.33)) + 0.9)), Value(1.6)}), listed({Value(((a2_54340 + (w_54341 * 0.33)) + 0.9)), Value((-1.0))})}), listed({Value(104.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t121182, NM(203), SITE(82012), t121183, uint32_t(3)); }); });
}
if (less(get(P14_54335, NM(191), SITE(82013)), Value(1.4), 1)) {
(void)({ const Value t121184 = P14_54335; ({ const Value t121185[] = {listed({listed({listed({Value((a2_54340 + 0.5)), Value((q2_54337 * 4.0))}), listed({Value((a2_54340 + 0.5)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))})}), listed({listed({Value(((a2_54340 + w_54341) - 0.5)), Value((q2_54337 * 4.0))}), listed({Value(((a2_54340 + w_54341) - 0.5)), Value((((q2_54337 * 4.0) + h4_54342) - 0.4))})})}), listed({Value(150.0), Value(134.0), Value(120.0)}), Value(1.2)}; invoke(t121184, NM(205), SITE(82014), t121185, uint32_t(3)); }); });
}
}
} }
}
} }
return undefined;
}
// marble 54593
Value w8566(const Call& c) { Globals& G = *now_; (void)c;     Value K_54480 = c[0]; Value i_54481 = c[1]; Value T4_54482 = c[2]; 
Value g_54483 = ({ const Value t121603 = K_54480; ({ const Value t121604[] = {Value(0.5), get(T4_54482, NM(191), SITE(82300))}; invoke(t121603, NM(349), SITE(82301), t121604, uint32_t(2)); }); }); Value P14_54484 = f89(K_54480, T4_54482, made(SHAPE(1148), {g_54483, Value((less(({ const Value t121605 = T4_54482; ({ const Value t121606[] = {Value(1.0)}; invoke(t121605, NM(97), SITE(82302), t121606, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_54485 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__54486 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_54487 = 0.0;
for (; (e_54487 <= 26.0); (e_54487 = (e_54487 + 1.0))) {
{
double u_54488 = (e_54487 / 26.0);
(void)({ const Value t121608 = hill__54486; ({ const Value t121609[] = {listed({Value(((-116.0) + (236.0 * u_54488))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_54488)))), 0.8)) + (14.0 * num(({ const Value t121610[] = {get(i_54481, NM(72), SITE(82303)), Value(6.0), Value((u_54488 * 7.0))}; call(G.noise_30, undefined, t121610, uint32_t(3)); })))) - 4.0))})}; invoke(t121608, NM(5), SITE(82304), t121609, uint32_t(1)); }); });
}
} }
(void)({ const Value t121611 = hill__54486; ({ const Value t121612[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t121611, NM(5), SITE(82305), t121612, uint32_t(1)); }); });
(void)({ const Value t121613 = P14_54484; ({ const Value t121614[] = {hill__54486, ({ const Value t121615[] = {K_54480, get(i_54481, NM(74), SITE(82306)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__421, undefined, t121615, uint32_t(4)); })}; invoke(t121613, NM(203), SITE(82307), t121614, uint32_t(2)); }); });
{ double e_54489 = 0.0;
for (; (e_54489 < 16.0); (e_54489 = (e_54489 + 1.0))) {
{
double a2_54490 = (less(({ const Value t121621 = T4_54482; ({ const Value t121622[] = {Value(20.0), Value(e_54489)}; invoke(t121621, NM(97), SITE(82310), t121622, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t121617 = T4_54482; ({ const Value t121618[] = {Value(21.0), Value(e_54489)}; invoke(t121617, NM(97), SITE(82308), t121618, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t121619 = T4_54482; ({ const Value t121620[] = {Value(21.0), Value(e_54489)}; invoke(t121619, NM(97), SITE(82309), t121620, uint32_t(2)); }); })))));
(void)({ const Value t121623 = P14_54484; ({ const Value t121624[] = {Value(a2_54490), Value(((-4.0) + ((26.0 * num(({ const Value t121625 = T4_54482; ({ const Value t121626[] = {Value(22.0), Value(e_54489)}; invoke(t121625, NM(97), SITE(82311), t121626, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_54490) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t121627 = T4_54482; ({ const Value t121628[] = {Value(23.0), Value(e_54489)}; invoke(t121627, NM(97), SITE(82312), t121628, uint32_t(2)); }); }))))), TX(90), Value(e_54489)}; invoke(t121623, NM(221), SITE(82313), t121624, uint32_t(5)); }); });
}
} }
{ Box* e_54491 = box(Value(0.0));
for (bool t121629 = false;; t121629 = true) { if (t121629) { e_54491 = box(e_54491->v); (e_54491->v = Value((num(e_54491->v) + 1.0)));
 } if (!less(e_54491->v, Value(6.0), 0)) break;
{
double a2_54492 = ({ double t121632 = ((-62.0) + (num(e_54491->v) * 9.0)); (t121632 + (6.0 * num(({ const Value t121630 = T4_54482; ({ const Value t121631[] = {Value(1.0), e_54491->v}; invoke(t121630, NM(97), SITE(82314), t121631, uint32_t(2)); }); })))); }); double W6_54493 = (128.0 - (num(e_54491->v) * 15.0));
(void)({ const Value t121633 = P14_54484; ({ const Value t121634[] = {Value(a2_54492), Value(((num(e_54491->v) * 13.0) - 4.0)), Value(W6_54493), Value(13.4), (truthy(double(i32(num(e_54491->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_54485)}; invoke(t121633, NM(204), SITE(82315), t121634, uint32_t(5)); }); });
(void)({ const Value t121635 = P14_54484; ({ const Value t121636[] = {({ const Value t121637 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t121638[] = {Value(function(w8567, "", 1, {Value(a2_54492), Value(W6_54493), Value(reinterpret_cast<uint64_t>(e_54491), 0)}, 2))}; invoke(t121637, NM(41), SITE(82316), t121638, uint32_t(1)); }); }), ({ const Value t121639 = K_54480; ({ const Value t121640[] = {G.BLACK2_263, Value(0.18)}; invoke(t121639, NM(188), SITE(82317), t121640, uint32_t(2)); }); }), Value(0.7)}; invoke(t121635, NM(205), SITE(82318), t121636, uint32_t(3)); }); });
}
} }
(void)({ const Value t121641 = P14_54484; ({ const Value t121642[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_54484, NM(191), SITE(82319))))))}; invoke(t121641, NM(205), SITE(82320), t121642, uint32_t(3)); }); });
(void)({ const Value t121643 = P14_54484; ({ const Value t121644[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_54485}; invoke(t121643, NM(204), SITE(82321), t121644, uint32_t(5)); }); });
{ double e_54495 = 0.0;
for (; (e_54495 < 5.0); (e_54495 = (e_54495 + 1.0))) {
(void)({ const Value t121646 = P14_54484; ({ const Value t121647[] = {Value(((-104.0) + (e_54495 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t121648 = T4_54482; ({ const Value t121649[] = {Value(3.0), Value(e_54495)}; invoke(t121648, NM(97), SITE(82322), t121649, uint32_t(2)); }); }))))), w_54485}; invoke(t121646, NM(204), SITE(82323), t121647, uint32_t(5)); }); });
} }
return undefined;
}
// function 54723
Value w8594(const Call& c) { (void)c;     Value a2_54606 = c[0]; Value b_54607 = c[1]; 
return Value(({ Value t121899 = element(b_54607, 0.0); (num(t121899) - num(element(a2_54606, 0.0))); }));
}
// z 54912
double f8610(double u_54676) { 
return (96.0 + (280.0 * u_54676));
}
// strip 55105
Value w8643(const Call& c) { (void)c;     Value K_54826 = c[0]; Value l_54827 = c[1]; Value T4_54828 = c[2]; 
const Value t122399 = K_54826; needObject(t122399); Value c2_54829 = get(t122399, NM(99), SITE(82796)); double h4_54830 = (1.9 * num(get(T4_54828, NM(191), SITE(82797)))); double full_54831 = (1.0 - (0.8 * num(get(K_54826, NM(240), SITE(82798)))));
(void)({ const Value t122400 = c2_54829; invoke(t122400, NM(132), SITE(82799), nullptr, uint32_t(0)); });
(void)({ const Value t122401 = l_54827; ({ const Value t122402[] = {Value(function(w8644, "", 2, {c2_54829, Value(h4_54830), Value(full_54831)}, 2))}; invoke(t122401, NM(12), SITE(82800), t122402, uint32_t(1)); }); });
for (Walk t122403(({ const Value t122405 = ({ const Value t122404 = l_54827; invoke(t122404, NM(187), SITE(82801), nullptr, uint32_t(0)); }); invoke(t122405, NM(177), SITE(82802), nullptr, uint32_t(0)); })); t122403.next();) { Value p_54834 = t122403.now();
(void)({ const Value t122406 = c2_54829; ({ const Value t122407[] = {get(p_54834, NM(0), SITE(82803)), Value((num(get(p_54834, NM(33), SITE(82804))) - (0.25 * h4_54830)))}; invoke(t122406, NM(138), SITE(82805), t122407, uint32_t(2)); }); });
}
(void)({ const Value t122408 = c2_54829; invoke(t122408, NM(137), SITE(82806), nullptr, uint32_t(0)); });
(void)({ const Value t122421 = ({ const Value t122409 = K_54826; ({ const Value t122410[] = {({ const Value t122411 = K_54826; ({ const Value t122412[] = {get(T4_54828, NM(74), SITE(82807)), ({ const Value t122413 = K_54826; ({ const Value t122414[] = {({ const Value t122415 = get(K_54826, NM(190), SITE(82808)); ({ const Value t122416[] = {({ const Value t122417 = K_54826; ({ const Value t122418[] = {({ Value t122420 = listed({listed({Value(108.0), Value(146.0), Value(62.0)}), listed({Value(120.0), Value(148.0), Value(68.0)}), listed({Value(98.0), Value(136.0), Value(60.0)})}); element(t122420, ({ double t122419 = Jmod(num(get(T4_54828, NM(192), SITE(82809))), 3.0); (t122419 + ((Jmod(num(get(T4_54828, NM(192), SITE(82810))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_54826, NM(244), SITE(82811))}; invoke(t122417, NM(189), SITE(82812), t122418, uint32_t(3)); }); })}; invoke(t122415, NM(229), SITE(82813), t122416, uint32_t(1)); }); }), Value(0.5)}; invoke(t122413, NM(245), SITE(82814), t122414, uint32_t(2)); }); })}; invoke(t122411, NM(248), SITE(82815), t122412, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_54831)))}; invoke(t122409, NM(188), SITE(82816), t122410, uint32_t(2)); }); }); set(c2_54829, NM(49), t122421, SITE(82817)); t122421; });
(void)({ const Value t122422 = c2_54829; invoke(t122422, NM(134), SITE(82818), nullptr, uint32_t(0)); });
(void)({ const Value t122423 = c2_54829; invoke(t122423, NM(132), SITE(82819), nullptr, uint32_t(0)); });
for (Walk t122424(l_54827); t122424.next();) { Value p_54835 = t122424.now();
{
(void)({ const Value t122425 = c2_54829; ({ const Value t122426[] = {get(p_54835, NM(0), SITE(82820)), get(p_54835, NM(33), SITE(82821))}; invoke(t122425, NM(139), SITE(82822), t122426, uint32_t(2)); }); });
(void)({ const Value t122427 = c2_54829; ({ const Value t122428[] = {get(p_54835, NM(0), SITE(82823)), Value((num(get(p_54835, NM(33), SITE(82824))) - h4_54830))}; invoke(t122427, NM(138), SITE(82825), t122428, uint32_t(2)); }); });
}
}
(void)({ const Value t122431 = ({ const Value t122429 = T4_54828; ({ const Value t122430[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t122429, NM(134), SITE(82826), t122430, uint32_t(1)); }); }); set(c2_54829, NM(131), t122431, SITE(82827)); t122431; });
(void)({ const double t122432 = 0.7; set(c2_54829, NM(135), Value(t122432), SITE(82828)); t122432; });
(void)({ const Value t122433 = c2_54829; invoke(t122433, NM(136), SITE(82829), nullptr, uint32_t(0)); });
return undefined;
}
// species 55439
Value w8685(const Call& c) { (void)c;     Value r_54987 = c[0]; 
return (less(r_54987, Value(0.5), 0) ? listed({TX(70), Value(6.0), Value(12.0)}) : (less(r_54987, Value(0.85), 0) ? listed({TX(6575), Value(9.0), Value(16.0)}) : listed({TX(77), Value(1.2), Value(2.4)})));
}
// snowbar 56101
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value K_55280 = c[0]; Value q2_55281 = c[1]; Value T4_55282 = c[2]; 
Value P14_55283 = f89(K_55280, T4_55282, undefined);
(void)({ const Value t123332 = P14_55283; ({ const Value t123333[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t123332, NM(203), SITE(83399), t123333, uint32_t(2)); }); });
(void)({ const Value t123334 = P14_55283; ({ const Value t123335[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_55283, NM(196), SITE(83400)), Value(1.2)}; invoke(t123334, NM(205), SITE(83401), t123335, uint32_t(3)); }); });
(void)({ const Value t123336 = P14_55283; ({ const Value t123337[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t123336, NM(204), SITE(83402), t123337, uint32_t(5)); }); });
if ((less(get(get(K_55280, NM(91), SITE(83403)), NM(69), SITE(83404)), Value(0.4), 0) && less(get(get(K_55280, NM(190), SITE(83405)), NM(321), SITE(83406)), Value((-16.0)), 1))) {
{ double e_55284 = 0.0;
for (; (e_55284 < 7.0); (e_55284 = (e_55284 + 1.0))) {
(void)({ const Value t123339[] = {K_55280, q2_55281, Value(((-5.0) + (e_55284 * 1.6))), made(SHAPE(1459), {Value((truthy(double(i32(e_55284) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t123340 = (num(get(K_55280, NM(94), SITE(83407))) * 3.0); (t123340 + (e_55284 * 2.0)); })) > 0.7) ? TX(940) : TX(48)), (truthy(double(i32(e_55284) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; })), Value((truthy(({ const Value t123341[] = {K_55280}; call(G.snowy3_1535, undefined, t123341, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t123342 = listed({TX(6077), TX(6583), TX(6117)}); element(t123342, Jmod(e_55284, 3.0)); })}), Value(e_55284)}; call(G.one3_1536, undefined, t123339, uint32_t(5)); });
} }
}
{ double e_55285 = 0.0;
for (; (e_55285 <= 8.0); (e_55285 = (e_55285 + 1.0))) {
(void)({ const Value t123344 = P14_55283; ({ const Value t123345[] = {Value(((-4.0) + e_55285)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t123344, NM(217), SITE(83408), t123345, uint32_t(6)); }); });
} }
(void)({ const Value t123346 = P14_55283; ({ const Value t123347[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_262, Value(0.25), Value(0.5)}; invoke(t123346, NM(219), SITE(83409), t123347, uint32_t(6)); }); });
return undefined;
}
// open4 56137
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value e_55301 = c[0]; 
return ({ const Value t123391 = ({ const Value t123389[] = {e_55301}; call(G.warm6_1544, undefined, t123389, uint32_t(1)); }); !truthy(t123391) ? t123391 : ({ const Value t123390[] = {e_55301}; call(G.day3_1546, undefined, t123390, uint32_t(1)); }); });
}
// hogans 57648
Value w8868(const Call& c) { Globals& G = *now_; (void)c;     Value K_55871 = c[0]; Value i_55872 = c[1]; Value T4_55873 = c[2]; 
const Value t124990 = T4_55873; needObject(t124990); Value r_55874 = get(t124990, NM(97), SITE(84348)); Value P14_55875 = ({ const Value t124991[] = {K_55871, get(T4_55873, NM(76), SITE(84349)), add(get(T4_55873, NM(33), SITE(84350)), Value(1.0)), get(T4_55873, NM(191), SITE(84351)), get(T4_55873, NM(195), SITE(84352))}; call(G.pen3_1569, undefined, t124991, uint32_t(5)); }); Value earth2_55876 = ({ const Value t124992 = T4_55873; ({ const Value t124993[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t124992, NM(197), SITE(84353), t124993, uint32_t(1)); }); }); Value wood4_55877 = ({ const Value t124994 = T4_55873; ({ const Value t124995[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t124994, NM(197), SITE(84354), t124995, uint32_t(1)); }); });
(void)({ const double t124996 = 0.9; set(get(K_55871, NM(99), SITE(84355)), NM(135), Value(t124996), SITE(84356)); t124996; });
for (Walk t124997(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t124997.next();) { const Value t124998 = listOf(t124997.now()); Value a2_55878 = element(t124998, 0.0); Value k_55879 = element(t124998, 1.0);
{
(void)({ const Value t124999 = P14_55875; ({ const Value t125000[] = {listed({listed({Value((num(a2_55878) - (3.4 * num(k_55879)))), Value(0.0)}), listed({Value((num(a2_55878) - (3.2 * num(k_55879)))), Value((2.1 * num(k_55879)))}), listed({add(a2_55878, Value((3.2 * num(k_55879)))), Value((2.1 * num(k_55879)))}), listed({add(a2_55878, Value((3.4 * num(k_55879)))), Value(0.0)})}), wood4_55877}; invoke(t124999, NM(203), SITE(84357), t125000, uint32_t(2)); }); });
(void)({ const Value t125001 = P14_55875; ({ const Value t125002[] = {({ const Value t125003 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t125004[] = {Value(function(w8869, "", 1, {a2_55878, k_55879}, 2))}; invoke(t125003, NM(41), SITE(84358), t125004, uint32_t(1)); }); }), ({ const Value t125005 = K_55871; ({ const Value t125006[] = {G.BLACK7_1564, Value(0.22)}; invoke(t125005, NM(188), SITE(84359), t125006, uint32_t(2)); }); }), Value(0.7)}; invoke(t125001, NM(205), SITE(84360), t125002, uint32_t(3)); }); });
(void)({ const Value t125007 = P14_55875; ({ const Value t125008[] = {listed({listed({Value((num(a2_55878) - (3.7 * num(k_55879)))), Value((2.0 * num(k_55879)))}), listed({Value((num(a2_55878) - (2.2 * num(k_55879)))), Value((3.4 * num(k_55879)))}), listed({a2_55878, Value((3.9 * num(k_55879)))}), listed({add(a2_55878, Value((2.2 * num(k_55879)))), Value((3.4 * num(k_55879)))}), listed({add(a2_55878, Value((3.7 * num(k_55879)))), Value((2.0 * num(k_55879)))})}), earth2_55876}; invoke(t125007, NM(203), SITE(84361), t125008, uint32_t(2)); }); });
(void)({ const Value t125009 = P14_55875; ({ const Value t125010[] = {add(a2_55878, Value((0.6 * num(k_55879)))), Value(0.0), Value((1.0 * num(k_55879))), Value((1.7 * num(k_55879))), ({ const Value t125011 = T4_55873; ({ const Value t125012[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t125011, NM(197), SITE(84362), t125012, uint32_t(1)); }); })}; invoke(t125009, NM(204), SITE(84363), t125010, uint32_t(5)); }); });
(void)({ const Value t125013 = P14_55875; ({ const Value t125014[] = {listed({listed({listed({Value((num(a2_55878) - 0.2)), Value((3.9 * num(k_55879)))}), listed({Value((num(a2_55878) - 0.2)), Value((4.7 * num(k_55879)))})})})}; invoke(t125013, NM(205), SITE(84364), t125014, uint32_t(1)); }); });
if ((less(({ const Value t125015[] = {Value(5.0)}; call(r_55874, undefined, t125015, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_55871, NM(91), SITE(84365)), NM(70), SITE(84366)), Value(16.0), 0))) {
{ double e_55881 = 0.0;
for (; (e_55881 < 4.0); (e_55881 = (e_55881 + 1.0))) {
{
Value u_55882 = ({ Value t125017 = get(K_55871, NM(94), SITE(84367)); f45(t125017, 0.12, e_55881, Value(4.0), undefined); });
(void)({ Value t125027 = get(K_55871, NM(99), SITE(84368)); Value t125028 = ({ const Value t125018 = P14_55875; ({ const Value t125019[] = {Value(({ double t125020 = (num(a2_55878) - 0.2); (t125020 + (num(u_55882) * 3.0)); }))}; invoke(t125018, NM(76), SITE(84369), t125019, uint32_t(1)); }); }); Value t125029 = ({ const Value t125021 = P14_55875; ({ const Value t125022[] = {Value(({ double t125023 = (4.8 * num(k_55879)); (t125023 + (num(u_55882) * 3.4)); }))}; invoke(t125021, NM(198), SITE(84370), t125022, uint32_t(1)); }); }); double t125030 = ({ double t125024 = (0.25 + (0.6 * num(u_55882))); (t125024 * num(get(P14_55875, NM(191), SITE(84371)))); }); Value t125031 = ({ const Value t125025 = K_55871; ({ const Value t125026[] = {get(get(K_55871, NM(190), SITE(84372)), NM(238), SITE(84373)), G.WHITE9_1562, Value(0.3)}; invoke(t125025, NM(189), SITE(84374), t125026, uint32_t(3)); }); }); f52(t125027, t125028, t125029, t125030, t125031, Value((0.44 * (1.0 - num(u_55882)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t125032 = P14_55875; ({ const Value t125033[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t125034 = T4_55873; ({ const Value t125035[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t125034, NM(197), SITE(84375), t125035, uint32_t(1)); }); })}; invoke(t125032, NM(204), SITE(84376), t125033, uint32_t(5)); }); });
(void)({ const Value t125036 = P14_55875; ({ const Value t125037[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t125038 = T4_55873; ({ const Value t125039[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t125038, NM(197), SITE(84377), t125039, uint32_t(1)); }); })}; invoke(t125036, NM(203), SITE(84378), t125037, uint32_t(2)); }); });
(void)({ const Value t125040 = P14_55875; ({ const Value t125041[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t125042[] = {K_55871, Value(0.1)}; call(G.pane2_1568, undefined, t125042, uint32_t(2)); })}; invoke(t125040, NM(204), SITE(84379), t125041, uint32_t(5)); }); });
(void)({ const Value t125043 = P14_55875; ({ const Value t125044[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t125045 = T4_55873; ({ const Value t125046[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t125045, NM(197), SITE(84380), t125046, uint32_t(1)); }); })}; invoke(t125043, NM(204), SITE(84381), t125044, uint32_t(5)); }); });
(void)({ const Value t125047 = P14_55875; ({ const Value t125048[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t125049[] = {K_55871, Value(0.4)}; call(G.pane2_1568, undefined, t125049, uint32_t(2)); })}; invoke(t125047, NM(204), SITE(84382), t125048, uint32_t(5)); }); });
(void)({ const Value t125050[] = {K_55871, i_55872, Value((num(get(i_55872, NM(74), SITE(84383))) - 3.0)), listed({listed({Value(24.0), TX(1267), TX(6646), Value((-1.0))})})}; call(G.cars_1599, undefined, t125050, uint32_t(4)); });
{ Box* e_55883 = box(Value(0.0));
for (bool t125051 = false;; t125051 = true) { if (t125051) { e_55883 = box(e_55883->v); (e_55883->v = Value((num(e_55883->v) + 1.0)));
 } if (!less(e_55883->v, Value(5.0), 0)) break;
(void)({ const Value t125052[] = {K_55871, Value((1.0 - num(({ const Value t125053[] = {K_55871, ({ const Value t125054[] = {add(Value(64.0), e_55883->v)}; call(r_55874, undefined, t125054, uint32_t(1)); })}; call(G.night__1600, undefined, t125053, uint32_t(2)); })))), Value(function(w8870, "", 0, {K_55871, i_55872, Value(reinterpret_cast<uint64_t>(e_55883), 0), r_55874}, 2))}; call(G.shown_1601, undefined, t125052, uint32_t(3)); });
} }
return undefined;
}
// stem 58409
Value w8968(const Call& c) { (void)c;     Value x02_56402 = c[0]; Value y02_56403 = c[1]; Value x12_56404 = c[2]; Value y12_56405 = c[3]; Value w0_56406 = c[4]; Value w1_56407 = c[5]; 
return listed({listed({Value((num(x02_56402) - num(w0_56406))), y02_56403}), listed({Value((num(x12_56404) - num(w1_56407))), y12_56405}), listed({add(x12_56404, w1_56407), y12_56405}), listed({add(x02_56402, w0_56406), y02_56403})});
}
// greatsOf 58982
Value w9007(const Call& c) { Globals& G = *now_; (void)c;     Value world_56547 = c[0]; Value t_56548 = c[1]; 
return (truthy(get(t_56548, NM(1115), SITE(85373))) ? Value(array()) : ({ const Value t126556[] = {made(SHAPE(1483), {world_56547}), t_56548}; call(G.greats_1659, undefined, t126556, uint32_t(2)); }));
}
// species 59546
Value w9042(const Call& c) { (void)c;     Value r_56621 = c[0]; 
return (less(r_56621, Value(0.8), 0) ? listed({TX(6761), Value(0.8), Value(1.8)}) : listed({TX(6940), Value(3.0), Value(6.0)}));
}
// cliffhouse 60516
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value K_56999 = c[0]; Value i_57000 = c[1]; Value T4_57001 = c[2]; 
Value P14_57002 = ({ const Value t127447[] = {K_56999, T4_57001, made(SHAPE(1148), {({ const Value t127448 = K_56999; ({ const Value t127449[] = {Value(0.95), get(T4_57001, NM(191), SITE(85881))}; invoke(t127448, NM(349), SITE(85882), t127449, uint32_t(2)); }); }), Value((less(({ const Value t127450 = T4_57001; ({ const Value t127451[] = {Value(1.0)}; invoke(t127450, NM(97), SITE(85883), t127451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127447, uint32_t(3)); }); Value s2_57003 = get(i_57000, NM(72), SITE(85884)); Value l_57004 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_57006 = 0.0;
for (; (e_57006 <= 10.0); (e_57006 = (e_57006 + 1.0))) {
(void)({ const Value t127453 = l_57004; ({ const Value t127454[] = {listed({Value(((-66.0) + (e_57006 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t127455[] = {s2_57003, Value(e_57006)}; call(G.hash_29, undefined, t127455, uint32_t(2)); })))))})}; invoke(t127453, NM(5), SITE(85885), t127454, uint32_t(1)); }); });
} }
(void)({ const Value t127456 = l_57004; ({ const Value t127457[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t127456, NM(5), SITE(85886), t127457, uint32_t(7)); }); });
(void)({ const Value t127458[] = {K_56999, P14_57002, l_57004, G.RED6_1719, Value(9.0), Value(0.28)}; call(G.beds_1729, undefined, t127458, uint32_t(6)); });
(void)({ const Value t127459 = P14_57002; ({ const Value t127460[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t127459, NM(203), SITE(85887), t127460, uint32_t(3)); }); });
Value st4_57005 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_57007 = 0.0;
for (; (e_57007 < 9.0); (e_57007 = (e_57007 + 1.0))) {
{
double a2_57008 = ((-40.0) + (e_57007 * 9.4)); double h4_57009 = (4.0 + (6.0 * num(({ const Value t127462[] = {s2_57003, Value(e_57007), Value(4.0)}; call(G.hash_29, undefined, t127462, uint32_t(3)); })))); double w_57010 = (6.0 + (2.6 * num(({ const Value t127463[] = {s2_57003, Value(e_57007), Value(5.0)}; call(G.hash_29, undefined, t127463, uint32_t(3)); }))));
if ((e_57007 == 3.0)) {
{
(void)({ const Value t127464 = P14_57002; ({ const Value t127465[] = {Value(a2_57008), Value(14.0), Value(6.0), Value(13.0), st4_57005, Value(5.0)}; invoke(t127464, NM(215), SITE(85888), t127465, uint32_t(6)); }); });
(void)({ const Value t127466 = P14_57002; ({ const Value t127467[] = {Value((a2_57008 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t127466, NM(214), SITE(85889), t127467, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t127468 = P14_57002; ({ const Value t127469[] = {Value(a2_57008), Value(14.0), Value(w_57010), Value(h4_57009), (truthy(double(i32(e_57007) & i32(1.0))) ? st4_57005 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t127468, NM(204), SITE(85890), t127469, uint32_t(5)); }); });
(void)({ const Value t127470 = P14_57002; ({ const Value t127471[] = {Value((a2_57008 + 1.4)), Value(15.4), Value(2.0), Value(((h4_57009 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t127470, NM(214), SITE(85891), t127471, uint32_t(10)); }); });
}
} }
(void)({ const Value t127472 = P14_57002; ({ const Value t127473[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t127472, NM(205), SITE(85892), t127473, uint32_t(3)); }); });
(void)({ const Value t127474 = P14_57002; ({ const Value t127475[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t127474, NM(212), SITE(85893), t127475, uint32_t(3)); }); });
return undefined;
}
// h4 63469
Value f9422(double q2_58867, Value i_58843, Box* e_58863, Value z_58849) { Globals& G = *now_; 
return ({ const Value t132484[] = {get(i_58843, NM(72), SITE(89002)), e_58863->v, add(add(Value(q2_58867), z_58849), Value(40.0))}; call(G.hash_29, undefined, t132484, uint32_t(3)); });
}
// h4 64283
Value f9469(double n4_59080, Value s2_59075) { Globals& G = *now_; 
return ({ const Value t132776[] = {s2_59075, Value(n4_59080)}; call(G.hash_29, undefined, t132776, uint32_t(2)); });
}
// tortoises 64880
Value w9579(const Call& c) { (void)c;     Value K_59484 = c[0]; Value q2_59485 = c[1]; Value T4_59486 = c[2]; 
double u_59487 = ({ double t133358 = (num(get(K_59484, NM(94), SITE(89413))) * 0.02); (t133358 + (num(({ const Value t133356 = T4_59486; ({ const Value t133357[] = {Value(1.0)}; invoke(t133356, NM(97), SITE(89414), t133357, uint32_t(1)); }); })) * 6.0)); });
(void)({ const Value t133359 = K_59484; ({ const Value t133360[] = {TX(1003), add(get(q2_59485, NM(81), SITE(89415)), Value((2.4 * std::sin(u_59487)))), get(q2_59485, NM(74), SITE(89416)), made(SHAPE(1575), {Value(((std::cos(u_59487) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_59484, NM(94), SITE(89417))) * 0.06)), Value(1.25)})}; invoke(t133359, NM(914), SITE(89418), t133360, uint32_t(4)); }); });
return undefined;
}
// nguni 65004
Value w9599(const Call& c) { Globals& G = *now_; (void)c;     Value K_59592 = c[0]; Value q2_59593 = c[1]; Value T4_59594 = c[2]; 
(void)({ Value t133683 = ({ const Value t133682[] = {T4_59594, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_1837, undefined, t133682, uint32_t(4)); }); f2459(K_59592, q2_59593, T4_59594, TX(1139), t133683, 22.0, made(SHAPE(1563), {Value(function(w9600, "each", 2, {}, 2))})); });
if (less(({ const Value t133684 = T4_59594; ({ const Value t133685[] = {Value(5.0)}; invoke(t133684, NM(97), SITE(89622), t133685, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t133686[] = {K_59592, ({ const Value t133687[] = {K_59592, get(q2_59593, NM(78), SITE(89623)), Value((-0.6))}; call(G.day10_1819, undefined, t133687, uint32_t(3)); }), Value(function(w9601, "", 0, {K_59592, q2_59593}, 2))}; call(G.show_1821, undefined, t133686, uint32_t(3)); });
}
return undefined;
}
// function 66478
Value w9726(const Call& c) { (void)c;     Value a2_60327 = c[0]; 
return listed({listed({a2_60327, Value(0.0)}), listed({a2_60327, Value(2.4)})});
}
// board5 66652
Value w9759(const Call& c) { (void)c;     Value S37_60443 = c[0]; Value x_60444 = c[1]; Value w_60445 = c[2]; Value t136339 = c[3]; if (t136339.undef()) t136339 = Value(0.68); Value h4_60446 = t136339; Value col_60447 = c[4]; 
const Value t136340 = S37_60443; needObject(t136340); Value P14_60448 = get(t136340, NM(601), SITE(91399));
(void)({ const Value t136341 = P14_60448; ({ const Value t136342[] = {Value((num(x_60444) - (num(w_60445) / 2.0))), Value((num(h4_60446) - 0.09)), w_60445, Value(0.11), (truthy(col_60447) ? ({ const Value t136343 = S37_60443; ({ const Value t136344[] = {col_60447}; invoke(t136343, NM(197), SITE(91400), t136344, uint32_t(1)); }); }) : get(S37_60443, NM(583), SITE(91401)))}; invoke(t136341, NM(204), SITE(91402), t136342, uint32_t(5)); }); });
(void)({ const Value t136345 = P14_60448; ({ const Value t136346[] = {listed({listed({listed({Value(((num(x_60444) - (num(w_60445) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_60444) - (num(w_60445) / 2.0)) + 0.12)), Value((num(h4_60446) - 0.08))})}), listed({listed({Value((num(add(x_60444, Value((num(w_60445) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_60444, Value((num(w_60445) / 2.0)))) - 0.12)), Value((num(h4_60446) - 0.08))})})}), get(S37_60443, NM(583), SITE(91403)), get(S37_60443, NM(781), SITE(91404))}; invoke(t136345, NM(205), SITE(91405), t136346, uint32_t(3)); }); });
return undefined;
}
// mid3 67518
Value w9870(const Call& c) { (void)c;     Value f3_60900 = c[0]; 
return Value(function(w9871, "", 1, {f3_60900}, 2));
}
// ducks 69172
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value K_61681 = c[0]; Value q2_61682 = c[1]; Value T4_61683 = c[2]; 
double n3_61684 = 22.0; double u_61685 = (Jmod(({ double t139812 = (num(get(K_61681, NM(94), SITE(93542))) * 0.35); (t139812 + (30.0 * num(({ const Value t139810 = T4_61683; ({ const Value t139811[] = {Value(2.0)}; invoke(t139810, NM(97), SITE(93543), t139811, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_61686 = (less(({ const Value t139813 = T4_61683; ({ const Value t139814[] = {Value(1.0)}; invoke(t139813, NM(97), SITE(93544), t139814, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_61687 = add(get(q2_61682, NM(81), SITE(93545)), Value((dir_61686 * (u_61685 - 7.0)))); const Value t139816 = listOf(({ const Value t139815[] = {K_61681, X_61687, get(q2_61682, NM(74), SITE(93546))}; call(G.foot4_1958, undefined, t139815, uint32_t(3)); })); Value x_61688 = element(t139816, 0.0); Value y_61689 = element(t139816, 1.0); Value m3_61690 = element(t139816, 2.0);
{ double j_61691 = 0.0;
for (; (j_61691 < n3_61684); (j_61691 = (j_61691 + 1.0))) {
(void)({ const Value t139818 = K_61681; ({ const Value t139819[] = {TX(1011), ({ Value t139822 = get(q2_61682, NM(81), SITE(93547)); add(t139822, Value((dir_61686 * (u_61685 + ((num(({ const Value t139820 = T4_61683; ({ const Value t139821[] = {Value((3.0 + j_61691))}; invoke(t139820, NM(97), SITE(93548), t139821, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t139824 = get(q2_61682, NM(74), SITE(93549)); (num(t139824) - (1.6 * num(({ const Value t139823[] = {get(q2_61682, NM(78), SITE(93550)), Value(j_61691), Value(7.0)}; call(G.hash_29, undefined, t139823, uint32_t(3)); })))); })), made(SHAPE(1457), {Value(dir_61686), Value(({ double t139825 = (num(get(K_61681, NM(94), SITE(93551))) * 7.0); (t139825 + (j_61691 * 1.7)); })), (truthy(Jmod(j_61691, 4.0)) ? TX(7291) : TX(7292))})}; invoke(t139818, NM(914), SITE(93552), t139819, uint32_t(4)); }); });
} }
(void)({ const Value t139826[] = {K_61681, X_61687, get(q2_61682, NM(74), SITE(93553)), get(q2_61682, NM(78), SITE(93554)), made(SHAPE(1627), {Value((num(get(K_61681, NM(94), SITE(93555))) * 2.6)), Value(dir_61686), Value(0.85)})}; call(G.farmer_1959, undefined, t139826, uint32_t(5)); });
(void)({ const Value t139828 = ({ const Value t139827[] = {K_61681, x_61688, y_61689, m3_61690, get(T4_61683, NM(196), SITE(93556)), Value(dir_61686)}; call(G.pen4_1916, undefined, t139827, uint32_t(6)); }); ({ const Value t139829[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_61681, NM(94), SITE(93557))) * 2.0)))))})})}), get(T4_61683, NM(196), SITE(93558)), Value(1.0)}; invoke(t139828, NM(205), SITE(93559), t139829, uint32_t(3)); }); });
return undefined;
}
// function 70546
Value w10026(const Call& c) { (void)c;   const double b_62109 = num(c.fn->held_()[0]);  Value e_62110 = c[0]; 
return listed({listed({listed({Value((b_62109 + (num(e_62110) * 4.0))), Value(0.3)}), listed({Value((b_62109 + (num(e_62110) * 4.0))), Value(0.9)})}), listed({listed({Value(b_62109), Value((0.4 + (double(i32(num(e_62110)) & i32(1.0)) * 0.4)))}), listed({Value((b_62109 + 12.0)), Value((0.4 + (double(i32(num(e_62110)) & i32(1.0)) * 0.4)))})})});
}
// function 70626
Value w10031(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_62132 = c.fn->held_()[0]; const Value K_62128 = c.fn->held_()[1]; const Value T4_62130 = c.fn->held_()[2];  const Value t141104 = listOf(c[0]); Value a2_62161 = element(t141104, 0.0); Value b_62162 = element(t141104, 1.0); Value e_62163 = c[1]; 
return ({ const Value t141110 = e_62163; !truthy(t141110) ? t141110 : ({ const Value t141105 = P14_62132; ({ const Value t141106[] = {listed({listed({Value((num(a2_62161) - 0.3)), b_62162}), listed({add(a2_62161, Value(0.3)), b_62162}), listed({add(a2_62161, Value((0.04 * std::sin(num(add(Value((num(get(K_62128, NM(94), SITE(94438))) * 3.0)), e_62163)))))), Value((num(b_62162) - 0.6))})}), ({ const Value t141107 = T4_62130; ({ const Value t141108[] = {({ Value t141109 = G.FRUIT3_1968; element(t141109, Jmod(num(e_62163), 5.0)); })}; invoke(t141107, NM(197), SITE(94439), t141108, uint32_t(1)); }); }), Value(false)}; invoke(t141105, NM(203), SITE(94440), t141106, uint32_t(3)); }); }); });
}
// S7 71570
Value w10113(const Call& c) { (void)c;     Value w_62867 = c[0]; Value d_62868 = c[1]; Value h4_62869 = c[2]; Value at11_62870 = c[3]; Value m3_62871 = restArgs(c, 4); 
return made(SHAPE(1637), {listed({w_62867, d_62868, h4_62869}), at11_62870, m3_62871});
}
// carpets 72883
Value w10223(const Call& c) { Globals& G = *now_; (void)c;     Value K_63585 = c[0]; Value q2_63586 = c[1]; Value T4_63587 = c[2]; 
Value P14_63588 = ({ const Value t145286[] = {K_63585, get(T4_63587, NM(0), SITE(96908)), get(T4_63587, NM(33), SITE(96909)), get(T4_63587, NM(191), SITE(96910)), get(T4_63587, NM(196), SITE(96911))}; call(G.pen4_1916, undefined, t145286, uint32_t(5)); }); Value f3_63589 = get(T4_63587, NM(134), SITE(96912));
(void)({ const Value t145287 = P14_63588; ({ const Value t145288[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t145289[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_63589, undefined, t145289, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_63587, NM(191), SITE(96913))))))}; invoke(t145287, NM(205), SITE(96914), t145288, uint32_t(3)); }); });
{ double e_63590 = 0.0;
for (; (e_63590 < 6.0); (e_63590 = (e_63590 + 1.0))) {
{
double a2_63591 = ((-4.0) + (e_63590 * 1.36)); Value q0_63592 = ({ Value t145292 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t145292, Jmod(double(i32(num(({ double t145291 = e_63590; add(Value(t145291), get(q2_63586, NM(78), SITE(96915))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t145293 = P14_63588; ({ const Value t145294[] = {Value(a2_63591), Value(0.34), Value(1.24), Value(1.86), ({ const Value t145295[] = {q0_63592}; call(f3_63589, undefined, t145295, uint32_t(1)); })}; invoke(t145293, NM(204), SITE(96916), t145294, uint32_t(5)); }); });
if (less(get(T4_63587, NM(191), SITE(96917)), Value(5.0), 1)) {
{
(void)({ const Value t145296 = P14_63588; ({ const Value t145297[] = {Value((a2_63591 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t145298[] = {({ const Value t145299 = K_63585; ({ const Value t145300[] = {q0_63592, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t145299, NM(189), SITE(96918), t145300, uint32_t(3)); }); })}; call(f3_63589, undefined, t145298, uint32_t(1)); }), Value(false)}; invoke(t145296, NM(204), SITE(96919), t145297, uint32_t(6)); }); });
(void)({ const Value t145301 = P14_63588; ({ const Value t145302[] = {listed({listed({Value((a2_63591 + 0.62)), Value(0.74)}), listed({Value((a2_63591 + 0.3)), Value(1.26)}), listed({Value((a2_63591 + 0.62)), Value(1.8)}), listed({Value((a2_63591 + 0.94)), Value(1.26)})}), ({ const Value t145303[] = {q0_63592}; call(f3_63589, undefined, t145303, uint32_t(1)); }), Value(false)}; invoke(t145301, NM(203), SITE(96920), t145302, uint32_t(3)); }); });
(void)({ const Value t145304 = P14_63588; ({ const Value t145305[] = {listed({listed({listed({Value((a2_63591 + 0.08)), Value(0.34)}), listed({Value((a2_63591 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_63591 + 0.6)), Value(0.34)}), listed({Value((a2_63591 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_63591 + 1.14)), Value(0.34)}), listed({Value((a2_63591 + 1.14)), Value(0.22)})})}), get(T4_63587, NM(196), SITE(96921)), Value(0.7)}; invoke(t145304, NM(205), SITE(96922), t145305, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t145306 = add(get(q2_63586, NM(81), SITE(96923)), Value(5.2)); Value t145307 = get(q2_63586, NM(74), SITE(96924)); f2732(K_63585, t145306, t145307, get(q2_63586, NM(78), SITE(96925)), Value((-1.0)), undefined); });
return undefined;
}
// function 74501
Value w10331(const Call& c) { (void)c;   const Value S37_63938 = c.fn->held_()[0];   
(void)f2525(S37_63938, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2525(S37_63938, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// stalls 74667
Value w10354(const Call& c) { Globals& G = *now_; (void)c;     Value K_64015 = c[0]; Value t146225 = c[1]; if (t146225.undef()) t146225 = Value(0.9); Value free4_64016 = t146225; 
return f2527(K_64015, made(SHAPE(1656), {Value(47.0), Value(7.3), free4_64016, Value((less(free4_64016, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w10355, "kinds", 1, {}, 2)), (equal(get(({ Value t146228 = get(K_64015, NM(344), SITE(97457)); element(t146228, get(({ const Value t146226 = get(K_64015, NM(90), SITE(97458)); ({ const Value t146227[] = {get(K_64015, NM(81), SITE(97459))}; invoke(t146226, NM(64), SITE(97460), t146227, uint32_t(1)); }); }), NM(67), SITE(97461))); }), NM(351), SITE(97462)), TX(7361)) ? G.DRAWK_2107 : G.draw3_2096)}));
}
// function 74800
Value w10373(const Call& c) { (void)c;   const double x_64109 = num(c.fn->held_()[0]); const double y_64111 = num(c.fn->held_()[1]);  Value __64114 = c[0]; Value k_64115 = c[1]; 
return listed({listed({Value((x_64109 + (num(k_64115) * 0.52))), Value(y_64111)}), listed({Value((x_64109 + (num(k_64115) * 0.52))), Value((y_64111 + 2.2))})});
}
// planted2 76190
Value w10465(const Call& c) { Globals& G = *now_; (void)c;     Value K_64407 = c[0]; Value X_64408 = c[1]; Value z_64409 = c[2]; 
return Value(less(({ const Value t146930[] = {get(get(K_64407, NM(90), SITE(97807)), NM(72), SITE(97808)), Value((1740.0 + (less(z_64409, Value(400.0), 1) ? 3.0 : (less(z_64409, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_64408) / ((num(z_64409) * 0.8) + 150.0)))}; call(G.noise_30, undefined, t146930, uint32_t(3)); }), Value((-0.12)), 1));
}
// stilthouse 76669
Value w10502(const Call& c) { Globals& G = *now_; (void)c;     Value K_64735 = c[0]; Value i_64736 = c[1]; Value T4_64737 = c[2]; 
const Value t147910 = T4_64737; needObject(t147910); Value r_64738 = get(t147910, NM(97), SITE(98382)); Value P14_64739 = ({ const Value t147911[] = {K_64735, i_64736, T4_64737}; call(G.float_2155, undefined, t147911, uint32_t(3)); }); double w_64740 = (9.0 + (3.0 * num(({ const Value t147912[] = {Value(1.0)}; call(r_64738, undefined, t147912, uint32_t(1)); })))); Value q2_64741 = ({ const Value t147913 = T4_64737; ({ const Value t147914[] = {({ Value t147915 = G.CONCH_2152; element(t147915, Jmod(num(get(i_64736, NM(72), SITE(98383))), 6.0)); })}; invoke(t147913, NM(197), SITE(98384), t147914, uint32_t(1)); }); }); Value wood4_64742 = ({ const Value t147916 = T4_64737; ({ const Value t147917[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t147916, NM(197), SITE(98385), t147917, uint32_t(1)); }); });
(void)({ const Value t147918 = P14_64739; ({ const Value t147919[] = {({ const Value t147922 = ({ const Value t147920 = global(NM(126), SITE(98386)); ({ const Value t147921[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10503, "", 2, {Value(w_64740)}, 2))}; invoke(t147920, NM(127), SITE(98387), t147921, uint32_t(2)); }); }); ({ const Value t147923[] = {listed({listed({listed({Value((((-w_64740) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_64740 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t147922, NM(360), SITE(98388), t147923, uint32_t(1)); }); }), wood4_64742, Value(Jmax(1.1, (0.22 * num(get(P14_64739, NM(191), SITE(98389))))))}; invoke(t147918, NM(205), SITE(98390), t147919, uint32_t(3)); }); });
(void)({ const Value t147924 = P14_64739; ({ const Value t147925[] = {Value((((-w_64740) / 2.0) - 2.6)), Value(3.3), Value((w_64740 + 5.2)), Value(0.4), wood4_64742}; invoke(t147924, NM(204), SITE(98391), t147925, uint32_t(5)); }); });
(void)({ const Value t147926 = P14_64739; ({ const Value t147927[] = {listed({listed({listed({Value((((-w_64740) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_64740) / 2.0)), Value(4.7)})}), listed({listed({Value((w_64740 / 2.0)), Value(4.7)}), listed({Value(((w_64740 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_64740) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_64740) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_64740 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_64740 / 2.0) + 2.6)), Value(4.7)})})}), wood4_64742}; invoke(t147926, NM(205), SITE(98392), t147927, uint32_t(2)); }); });
(void)({ const Value t147928 = P14_64739; ({ const Value t147929[] = {Value(((-w_64740) / 2.0)), Value(3.7), Value(w_64740), Value(3.2), q2_64741}; invoke(t147928, NM(204), SITE(98393), t147929, uint32_t(5)); }); });
(void)({ const Value t147930 = P14_64739; ({ const Value t147931[] = {listed({listed({Value((((-w_64740) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_64740) * 0.3)), Value(9.2)}), listed({Value((w_64740 * 0.3)), Value(9.2)}), listed({Value(((w_64740 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t147932 = T4_64737; ({ const Value t147933[] = {({ Value t147934 = G.TIN3_2151; element(t147934, Jmod(num(get(i_64736, NM(72), SITE(98394))), 3.0)); })}; invoke(t147932, NM(197), SITE(98395), t147933, uint32_t(1)); }); })}; invoke(t147930, NM(203), SITE(98396), t147931, uint32_t(2)); }); });
(void)({ const Value t147935 = P14_64739; ({ const Value t147936[] = {Value(((-w_64740) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t147937[] = {K_64735, ({ const Value t147938[] = {Value(2.0)}; call(r_64738, undefined, t147938, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147937, uint32_t(2)); })}; invoke(t147935, NM(204), SITE(98397), t147936, uint32_t(5)); }); });
(void)({ const Value t147939 = P14_64739; ({ const Value t147940[] = {Value((w_64740 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t147941[] = {K_64735, ({ const Value t147942[] = {Value(3.0)}; call(r_64738, undefined, t147942, uint32_t(1)); })}; call(G.pane3_1915, undefined, t147941, uint32_t(2)); })}; invoke(t147939, NM(204), SITE(98398), t147940, uint32_t(5)); }); });
(void)({ const Value t147943 = P14_64739; ({ const Value t147944[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t147945 = T4_64737; ({ const Value t147946[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t147945, NM(197), SITE(98399), t147946, uint32_t(1)); }); })}; invoke(t147943, NM(204), SITE(98400), t147944, uint32_t(5)); }); });
(void)({ const Value t147947[] = {K_64735, P14_64739, Value(((w_64740 / 2.0) + 6.0)), Value(5.0), ({ const Value t147948 = T4_64737; ({ const Value t147949[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t147948, NM(197), SITE(98401), t147949, uint32_t(1)); }); }), made(SHAPE(470), {Value(0.7)})}; call(G.boat2_2140, undefined, t147947, uint32_t(6)); });
{ double e_64745 = 0.0;
for (; (e_64745 < 5.0); (e_64745 = (e_64745 + 1.0))) {
{
(void)({ Value t147956 = get(K_64735, NM(99), SITE(98406)); ({ const Value t147955 = ({ const Value t147951 = K_64735; ({ const Value t147952[] = {({ const Value t147953 = K_64735; ({ const Value t147954[] = {get(get(K_64735, NM(190), SITE(98402)), NM(62), SITE(98403)), G.BLACK13_2144, Value(0.2)}; invoke(t147953, NM(189), SITE(98404), t147954, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_64745)))}; invoke(t147951, NM(188), SITE(98405), t147952, uint32_t(2)); }); }); set(t147956, NM(49), t147955, SITE(98407)); t147955; }); });
double d_64746 = ({ double t147959 = ((num(({ const Value t147957[] = {Value((30.0 + e_64745))}; call(r_64738, undefined, t147957, uint32_t(1)); })) - 0.5) * 1.6); (t147959 + (0.25 * std::sin(({ double t147958 = (num(get(K_64735, NM(94), SITE(98408))) * 0.7); (t147958 + (e_64745 * 1.9)); })))); }); double g_64747 = ((w_64740 + 3.0) - (e_64745 * 1.1));
(void)({ const Value t147960 = get(K_64735, NM(99), SITE(98409)); ({ const Value t147961[] = {({ const Value t147962 = P14_64739; ({ const Value t147963[] = {Value((d_64746 - (g_64747 / 2.0)))}; invoke(t147962, NM(76), SITE(98410), t147963, uint32_t(1)); }); }), ({ const Value t147964 = P14_64739; ({ const Value t147965[] = {Value(((-0.1) - (e_64745 * 0.42)))}; invoke(t147964, NM(198), SITE(98411), t147965, uint32_t(1)); }); }), Value((g_64747 * num(get(P14_64739, NM(191), SITE(98412))))), Value((0.26 * num(get(P14_64739, NM(191), SITE(98413)))))}; invoke(t147960, NM(235), SITE(98414), t147961, uint32_t(4)); }); });
}
} }
return undefined;
}
// gantries 78830
Value w10659(const Call& c) { Globals& G = *now_; (void)c;     Value K_65787 = c[0]; Value i_65788 = c[1]; Value T4_65789 = c[2]; 
Value P14_65790 = ({ const Value t151022[] = {K_65787, i_65788, T4_65789}; call(G.float_2155, undefined, t151022, uint32_t(3)); }); const Value t151023 = T4_65789; needObject(t151023); Value r_65791 = get(t151023, NM(97), SITE(100327)); Value mat5_65792 = get(t151023, NM(197), SITE(100328)); Value m3_65793 = get(t151023, NM(191), SITE(100329)); Value steel_65794 = ({ const Value t151024[] = {({ Value t151025 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t151025, Jmod(num(get(i_65788, NM(72), SITE(100330))), 3.0)); })}; call(mat5_65792, undefined, t151024, uint32_t(1)); });
(void)({ const Value t151026 = P14_65790; ({ const Value t151027[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t151028[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_65792, undefined, t151028, uint32_t(1)); })}; invoke(t151026, NM(204), SITE(100331), t151027, uint32_t(5)); }); });
{ double e_65796 = 0.0;
for (; (e_65796 < 46.0); (e_65796 = (e_65796 + 1.0))) {
{
double h4_65797 = (1.0 + double(i32((num(({ const Value t151030[] = {Value(e_65796)}; call(r_65791, undefined, t151030, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_65798 = 0.0;
for (; (y_65798 < h4_65797); (y_65798 = (y_65798 + 1.0))) {
(void)({ const Value t151032 = P14_65790; ({ const Value t151033[] = {Value(((-186.0) + (e_65796 * 8.0))), Value((3.5 + (y_65798 * 2.7))), Value(7.4), Value(2.6), ({ const Value t151034[] = {({ Value t151037 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t151037, Jmod(num(({ double t151036 = ({ double t151035 = (e_65796 * 3.0); (t151035 + y_65798); }); add(Value(t151036), get(i_65788, NM(72), SITE(100332))); })), 5.0)); })}; call(mat5_65792, undefined, t151034, uint32_t(1)); }), Value(less(m3_65793, Value(1.2), 1))}; invoke(t151032, NM(204), SITE(100333), t151033, uint32_t(6)); }); });
} }
}
} }
Value S37_65795 = ({ const Value t151038[] = {K_65787, ({ const Value t151039 = K_65787; ({ const Value t151040[] = {Value((num(get(i_65788, NM(81), SITE(100334))) - 20.0)), Value((num(get(i_65788, NM(74), SITE(100335))) - 30.0))}; invoke(t151039, NM(260), SITE(100336), t151040, uint32_t(2)); }); }), ({ const Value t151041 = K_65787; ({ const Value t151042[] = {Value(0.0), Value((num(get(i_65788, NM(74), SITE(100337))) - 30.0))}; invoke(t151041, NM(261), SITE(100338), t151042, uint32_t(2)); }); }), Value(({ Value t151044 = get(K_65787, NM(154), SITE(100339)); (num(t151044) / num(({ double t151043 = (num(get(i_65788, NM(74), SITE(100340))) - 30.0); add(Value(t151043), get(K_65787, NM(249), SITE(100341))); }))); })), get(P14_65790, NM(196), SITE(100342))}; call(G.pen4_1916, undefined, t151038, uint32_t(5)); });
(void)({ const Value t151045 = S37_65795; ({ const Value t151046[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t151047[] = {({ const Value t151049 = ({ Value t151048 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t151048, double(i32(Jmod(num(get(i_65788, NM(72), SITE(100343))), 3.0)) ^ i32(1.0))); }); truthy(t151049) ? t151049 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_65792, undefined, t151047, uint32_t(1)); })}; invoke(t151045, NM(456), SITE(100344), t151046, uint32_t(2)); }); });
(void)({ const Value t151050 = S37_65795; ({ const Value t151051[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t151052[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_65792, undefined, t151052, uint32_t(1)); })}; invoke(t151050, NM(204), SITE(100345), t151051, uint32_t(5)); }); });
(void)({ const Value t151053[] = {K_65787, S37_65795, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_65788, NM(72), SITE(100346)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2226, undefined, t151053, uint32_t(12)); });
(void)({ const Value t151054 = S37_65795; ({ const Value t151055[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t151056[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_65792, undefined, t151056, uint32_t(1)); })}; invoke(t151054, NM(204), SITE(100347), t151055, uint32_t(5)); }); });
{ double e_65799 = 0.0;
for (; (e_65799 < 14.0); (e_65799 = (e_65799 + 1.0))) {
{
double h4_65800 = (2.0 + double(i32((num(({ const Value t151058[] = {Value((60.0 + e_65799))}; call(r_65791, undefined, t151058, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_65801 = 0.0;
for (; (y_65801 < h4_65800); (y_65801 = (y_65801 + 1.0))) {
(void)({ const Value t151060 = S37_65795; ({ const Value t151061[] = {Value(((-80.0) + (e_65799 * 13.0))), Value((12.0 + (y_65801 * 2.7))), Value(12.4), Value(2.6), ({ const Value t151062[] = {({ Value t151065 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t151065, Jmod(num(({ double t151064 = ({ double t151063 = (e_65799 * 2.0); (t151063 + (y_65801 * 3.0)); }); add(Value(t151064), get(i_65788, NM(72), SITE(100348))); })), 5.0)); })}; call(mat5_65792, undefined, t151062, uint32_t(1)); }), Value(less(m3_65793, Value(1.2), 1))}; invoke(t151060, NM(204), SITE(100349), t151061, uint32_t(6)); }); });
} }
}
} }
for (Walk t151066(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t151066.next();) { Value a2_65802 = t151066.now();
{
bool up6_65803 = less(({ const Value t151067[] = {add(a2_65802, Value(200.0))}; call(r_65791, undefined, t151067, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t151068 = P14_65790; ({ const Value t151069[] = {listed({listed({listed({Value((num(a2_65802) - 8.0)), Value(3.0)}), listed({Value((num(a2_65802) - 8.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(3.0)}), listed({add(a2_65802, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_65802) - 8.0)), Value(22.0)}), listed({add(a2_65802, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_65802) - 8.0)), Value(40.0)}), listed({add(a2_65802, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(40.0)}), listed({add(a2_65802, Value(14.0)), Value(62.0)})})}), steel_65794, Value(Jmax(1.4, (1.7 * num(m3_65793))))}; invoke(t151068, NM(205), SITE(100350), t151069, uint32_t(3)); }); });
(void)({ const Value t151070 = P14_65790; ({ const Value t151071[] = {(up6_65803 ? listed({listed({listed({Value((num(a2_65802) - 22.0)), Value(40.0)}), listed({add(a2_65802, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(40.0)}), listed({add(a2_65802, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({add(a2_65802, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_65802) - 22.0)), Value(40.0)}), listed({add(a2_65802, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({add(a2_65802, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({Value((num(a2_65802) - 20.0)), Value(40.0)})})})), steel_65794, Value(Jmax(1.3, (1.5 * num(m3_65793))))}; invoke(t151070, NM(205), SITE(100351), t151071, uint32_t(3)); }); });
if (less(get(get(K_65787, NM(190), SITE(100352)), NM(179), SITE(100353)), Value(0.01), 1)) {
(void)({ const Value t151072[] = {K_65787, P14_65790, listed({listed({add(a2_65802, Value(14.0)), Value(62.0)}), listed({add(a2_65802, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_1966, undefined, t151072, uint32_t(4)); });
}
}
}
(void)({ const Value t151073[] = {K_65787, P14_65790, ({ const Value t151074 = global(NM(126), SITE(100354)); ({ const Value t151075[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10660, "", 2, {}, 2))}; invoke(t151074, NM(127), SITE(100355), t151075, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_1966, undefined, t151073, uint32_t(6)); });
return undefined;
}
// grandhotel 79087
Value w10682(const Call& c) { Globals& G = *now_; (void)c;     Value K_65951 = c[0]; Value i_65952 = c[1]; Value T4_65953 = c[2]; 
Value P14_65954 = ({ const Value t151604[] = {K_65951, i_65952, T4_65953}; call(G.PT3_2218, undefined, t151604, uint32_t(3)); }); const Value t151605 = T4_65953; needObject(t151605); Value mat5_65955 = get(t151605, NM(197), SITE(100646)); Value wall4_65956 = ({ const Value t151606[] = {listed({Value(206.0), Value(198.0), Value(186.0)})}; call(mat5_65955, undefined, t151606, uint32_t(1)); }); Value tile_65957 = ({ const Value t151607[] = {listed({Value(176.0), Value(84.0), Value(62.0)})}; call(mat5_65955, undefined, t151607, uint32_t(1)); }); Value terra_65958 = ({ const Value t151608[] = {listed({Value(196.0), Value(112.0), Value(82.0)})}; call(mat5_65955, undefined, t151608, uint32_t(1)); }); Value dk_65959 = listed({Value(84.0), Value(80.0), Value(78.0)});
(void)({ const Value t151609 = P14_65954; ({ const Value t151610[] = {Value((-42.0)), Value(0.0), Value(84.0), Value(15.0), wall4_65956}; invoke(t151609, NM(204), SITE(100647), t151610, uint32_t(5)); }); });
(void)({ const Value t151611 = P14_65954; ({ const Value t151612[] = {listed({listed({Value((-43.0)), Value(14.8)}), listed({Value((-40.0)), Value(18.6)}), listed({Value(40.0), Value(18.6)}), listed({Value(43.0), Value(14.8)})}), tile_65957}; invoke(t151611, NM(203), SITE(100648), t151612, uint32_t(2)); }); });
(void)({ const Value t151613[] = {K_65951, P14_65954, Value((-41.0)), Value(5.4), Value(82.0), Value(9.0), Value(24.0), Value(2.0), dk_65959, Value(double(i32(num(get(i_65952, NM(72), SITE(100649)))) & i32(1023.0))), Value(0.44), Value(0.6)}; call(G.grid_2226, undefined, t151613, uint32_t(12)); });
{ double e_65960 = 0.0;
for (; (e_65960 < 17.0); (e_65960 = (e_65960 + 1.0))) {
{
double x_65961 = ((-40.0) + (e_65960 * 5.0));
if ((std::fabs(x_65961) < 7.0)) {
continue;
}
(void)({ const Value t151615 = P14_65954; ({ const Value t151616[] = {listed({listed({Value((x_65961 - 1.6)), Value(0.2)}), listed({Value((x_65961 - 1.6)), Value(2.6)}), listed({Value((x_65961 - 1.5)), Value(4.2), Value(x_65961), Value(4.3)}), listed({Value((x_65961 + 1.5)), Value(4.2), Value((x_65961 + 1.6)), Value(2.6)}), listed({Value((x_65961 + 1.6)), Value(0.2)})}), ({ const Value t151617 = K_65951; ({ const Value t151618[] = {({ const Value t151619 = K_65951; ({ const Value t151620[] = {({ const Value t151621 = get(K_65951, NM(190), SITE(100650)); ({ const Value t151622[] = {listed({Value(104.0), Value(90.0), Value(78.0)})}; invoke(t151621, NM(229), SITE(100651), t151622, uint32_t(1)); }); }), G.WARM15_2210, Value((0.6 * num(get(get(K_65951, NM(190), SITE(100652)), NM(179), SITE(100653)))))}; invoke(t151619, NM(189), SITE(100654), t151620, uint32_t(3)); }); })}; invoke(t151617, NM(188), SITE(100655), t151618, uint32_t(1)); }); })}; invoke(t151615, NM(456), SITE(100656), t151616, uint32_t(2)); }); });
}
} }
(void)({ const Value t151623 = P14_65954; ({ const Value t151624[] = {Value((-42.4)), Value(4.9), Value(84.8), Value(0.5), terra_65958, Value(false)}; invoke(t151623, NM(204), SITE(100657), t151624, uint32_t(6)); }); });
(void)({ const Value t151625 = P14_65954; ({ const Value t151626[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(21.0), wall4_65956}; invoke(t151625, NM(204), SITE(100658), t151626, uint32_t(5)); }); });
(void)({ const Value t151627 = P14_65954; ({ const Value t151628[] = {listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-4.6)), Value(9.4), Value(0.0), Value(9.6)}), listed({Value(4.6), Value(9.4), Value(5.0), Value(5.0)}), listed({Value(5.0), Value(0.0)})}), terra_65958}; invoke(t151627, NM(456), SITE(100659), t151628, uint32_t(2)); }); });
(void)({ const Value t151629 = P14_65954; ({ const Value t151630[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(5.0)}), listed({Value((-3.4)), Value(8.2), Value(0.0), Value(8.3)}), listed({Value(3.4), Value(8.2), Value(3.8), Value(5.0)}), listed({Value(3.8), Value(0.0)})}), ({ const Value t151631 = K_65951; ({ const Value t151632[] = {({ const Value t151633 = K_65951; ({ const Value t151634[] = {({ const Value t151635 = get(K_65951, NM(190), SITE(100660)); ({ const Value t151636[] = {listed({Value(92.0), Value(78.0), Value(68.0)})}; invoke(t151635, NM(229), SITE(100661), t151636, uint32_t(1)); }); }), G.WARM15_2210, Value((0.75 * num(get(get(K_65951, NM(190), SITE(100662)), NM(179), SITE(100663)))))}; invoke(t151633, NM(189), SITE(100664), t151634, uint32_t(3)); }); })}; invoke(t151631, NM(188), SITE(100665), t151632, uint32_t(1)); }); })}; invoke(t151629, NM(456), SITE(100666), t151630, uint32_t(2)); }); });
(void)({ const Value t151637 = P14_65954; ({ const Value t151638[] = {listed({listed({Value((-8.6)), Value(21.0)}), listed({Value((-8.4)), Value(28.0), Value(0.0), Value(28.6)}), listed({Value(8.4), Value(28.0), Value(8.6), Value(21.0)})}), tile_65957}; invoke(t151637, NM(456), SITE(100667), t151638, uint32_t(2)); }); });
(void)({ const Value t151639 = P14_65954; ({ const Value t151640[] = {Value((-1.6)), Value(28.2), Value(3.2), Value(3.4), wall4_65956}; invoke(t151639, NM(204), SITE(100668), t151640, uint32_t(5)); }); });
(void)({ const Value t151641 = P14_65954; ({ const Value t151642[] = {listed({listed({Value((-2.0)), Value(31.6)}), listed({Value(0.0), Value(34.6)}), listed({Value(2.0), Value(31.6)})}), tile_65957}; invoke(t151641, NM(203), SITE(100669), t151642, uint32_t(2)); }); });
for (Walk t151643(listed({Value((-1.0)), Value(1.0)})); t151643.next();) { Value d_65962 = t151643.now();
{
double x_65963 = (num(d_65962) * 17.0);
(void)({ const Value t151644 = P14_65954; ({ const Value t151645[] = {Value((x_65963 - 3.4)), Value(0.0), Value(6.8), Value(38.0), wall4_65956}; invoke(t151644, NM(204), SITE(100670), t151645, uint32_t(5)); }); });
(void)({ const Value t151646 = P14_65954; ({ const Value t151647[] = {Value((x_65963 + 1.4)), Value(0.0), Value(2.0), Value(38.0), ({ const Value t151648[] = {K_65951, Value(0.1)}; call(G.dark2_2219, undefined, t151648, uint32_t(2)); }), Value(false)}; invoke(t151646, NM(204), SITE(100671), t151647, uint32_t(6)); }); });
{ double e_65964 = 0.0;
for (; (e_65964 < 5.0); (e_65964 = (e_65964 + 1.0))) {
(void)({ const Value t151650 = P14_65954; ({ const Value t151651[] = {Value((x_65963 - 0.8)), Value((6.0 + (e_65964 * 5.6))), Value(1.6), Value(2.6), ({ const Value t151652[] = {K_65951, ({ const Value t151653[] = {get(i_65952, NM(72), SITE(100672)), Value(e_65964), d_65962}; call(G.hash_29, undefined, t151653, uint32_t(3)); })}; call(G.pane3_1915, undefined, t151652, uint32_t(2)); }), Value(false)}; invoke(t151650, NM(204), SITE(100673), t151651, uint32_t(6)); }); });
} }
(void)({ const Value t151654 = P14_65954; ({ const Value t151655[] = {Value((x_65963 - 4.2)), Value(33.4), Value(8.4), Value(0.8), terra_65958}; invoke(t151654, NM(204), SITE(100674), t151655, uint32_t(5)); }); });
(void)({ const Value t151656 = P14_65954; ({ const Value t151657[] = {listed({listed({Value((x_65963 - 1.8)), Value(34.4)}), listed({Value((x_65963 - 1.8)), Value(36.0)}), listed({Value(x_65963), Value(38.0), Value((x_65963 + 1.8)), Value(36.0)}), listed({Value((x_65963 + 1.8)), Value(34.4)})}), ({ const Value t151658[] = {K_65951, Value(0.3)}; call(G.pane3_1915, undefined, t151658, uint32_t(2)); })}; invoke(t151656, NM(456), SITE(100675), t151657, uint32_t(2)); }); });
(void)({ const Value t151659 = P14_65954; ({ const Value t151660[] = {listed({listed({Value((x_65963 - 3.8)), Value(38.0)}), listed({Value((x_65963 - 1.6)), Value(43.0)}), listed({Value(x_65963), Value(48.6)}), listed({Value((x_65963 + 1.6)), Value(43.0)}), listed({Value((x_65963 + 3.8)), Value(38.0)})}), tile_65957}; invoke(t151659, NM(203), SITE(100676), t151660, uint32_t(2)); }); });
(void)({ const Value t151661 = P14_65954; ({ const Value t151662[] = {listed({listed({listed({Value(x_65963), Value(48.6)}), listed({Value(x_65963), Value(50.6)})})}), ({ const Value t151663[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; call(mat5_65955, undefined, t151663, uint32_t(1)); }), Value(1.1)}; invoke(t151661, NM(205), SITE(100677), t151662, uint32_t(3)); }); });
}
}
if (less(get(get(K_65951, NM(190), SITE(100678)), NM(179), SITE(100679)), Value(0.01), 1)) {
for (Walk t151664(listed({Value((-17.0)), Value(0.0), Value(17.0)})); t151664.next();) { Value x_65965 = t151664.now();
(void)({ const Value t151665[] = {K_65951, ({ const Value t151666 = P14_65954; ({ const Value t151667[] = {x_65965}; invoke(t151666, NM(76), SITE(100680), t151667, uint32_t(1)); }); }), ({ const Value t151668 = P14_65954; ({ const Value t151669[] = {Value(34.0)}; invoke(t151668, NM(198), SITE(100681), t151669, uint32_t(1)); }); }), Value((13.0 * num(get(P14_65954, NM(191), SITE(100682))))), listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.3 * num(get(get(K_65951, NM(190), SITE(100683)), NM(179), SITE(100684)))))}; call(G.glow2_1917, undefined, t151665, uint32_t(6)); });
}
}
for (Walk t151670(listed({Value((-48.0)), Value((-28.0)), Value(28.0), Value(48.0)})); t151670.next();) { Value x_65966 = t151670.now();
(void)({ double t151673 = double(i32(num(add(get(i_65952, NM(72), SITE(100685)), x_65966))) & i32(1023.0)); Value t151674 = ({ const Value t151671 = T4_65953; ({ const Value t151672[] = {G.LEAF2_2213}; invoke(t151671, NM(197), SITE(100686), t151672, uint32_t(1)); }); }); f2761(K_65951, P14_65954, x_65966, Value(12.0), Value(t151673), t151674, (truthy(double(i32(num(x_65966)) & i32(4.0))) ? TX(1906) : TX(1916))); });
}
(void)({ const Value t151675[] = {K_65951, P14_65954, ({ const Value t151676 = global(NM(126), SITE(100687)); ({ const Value t151677[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10683, "", 2, {}, 2))}; invoke(t151676, NM(127), SITE(100688), t151677, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t151675, uint32_t(6)); });
return undefined;
}
// function 79784
Value w10749(const Call& c) { Globals& G = *now_; (void)c;   const double H5_66449 = num(c.fn->held_()[0]); const double a0_66451 = num(c.fn->held_()[1]); const double R3_66448 = num(c.fn->held_()[2]);  Value __66457 = c[0]; Value e_66458 = c[1]; 
return listed({listed({Value(0.0), Value(H5_66449)}), f10748((a0_66451 + ({ double t153310 = (num(e_66458) / 24.0); (t153310 * G.TAU40_2208); })), MISSING, R3_66448, H5_66449)});
}
// pace3 79910
Value w10763(const Call& c) { Globals& G = *now_; (void)c;     Value K_66534 = c[0]; Value T4_66535 = c[1]; Value v_66536 = c[2]; Value far6_66537 = c[3]; Value t153588 = c[4]; if (t153588.undef()) t153588 = Value(3.0); Value n3_66538 = t153588; 
double u_66539 = (({ double t153595 = ({ double t153594 = ({ double t153593 = ({ double t153592 = (num(get(K_66534, NM(94), SITE(101694))) * num(v_66536)); (t153592 + ({ double t153591 = (num(far6_66537) * 2.0); (t153591 * num(({ const Value t153589 = T4_66535; ({ const Value t153590[] = {n3_66538}; invoke(t153589, NM(97), SITE(101695), t153590, uint32_t(1)); }); }))); })); }); Jmod(t153593, (num(far6_66537) * 2.0)); }); (t153594 + (num(far6_66537) * 2.0)); }); Jmod(t153595, (num(far6_66537) * 2.0)); }) - num(far6_66537));
return listed({Value(u_66539), ({ const Value t153596[] = {Value(std::fabs(u_66539)), far6_66537, Value((num(far6_66537) * 0.85))}; call(G.ease_28, undefined, t153596, uint32_t(3)); })});
}
// front2 80481
Value w10824(const Call& c) { Globals& G = *now_; (void)c;     Value K_66867 = c[0]; 
Value sd_66868 = get(get(K_66867, NM(90), SITE(102190)), NM(72), SITE(102191)); double z_66869 = 60.0;
(void)({ const Value t154439[] = {K_66867, Value(64.0), Value(G.BLOCK_2272), Value(function(w10825, "", 2, {K_66867, sd_66868}, 2))}; call(G.each3_2279, undefined, t154439, uint32_t(4)); });
(void)({ const Value t154440[] = {K_66867, Value(z_66869), Value(18.0), Value(function(w10826, "", 3, {sd_66868, K_66867, Value(z_66869)}, 2))}; call(G.each3_2279, undefined, t154440, uint32_t(4)); });
return undefined;
}
// species 81216
Value w10881(const Call& c) { (void)c;     Value r_66998 = c[0]; 
return (less(r_66998, Value(0.7), 0) ? listed({TX(1907), Value(11.0), Value(18.0)}) : (less(r_66998, Value(0.86), 0) ? listed({TX(7629), Value(14.0), Value(22.0)}) : listed({TX(1916), Value(6.0), Value(10.0)})));
}
// species 81391
Value w10891(const Call& c) { (void)c;     Value r_67008 = c[0]; 
return (less(r_67008, Value(0.4), 0) ? listed({TX(1916), Value(5.0), Value(10.0)}) : (less(r_67008, Value(0.64), 0) ? listed({TX(7629), Value(8.0), Value(15.0)}) : (less(r_67008, Value(0.84), 0) ? listed({TX(7627), Value(3.0), Value(5.0)}) : listed({TX(7625), Value(1.0), Value(2.0)}))));
}
// ends3 81583
Value w10909(const Call& c) { (void)c;     Value q2_67067 = c[0]; 
return (less(get(q2_67067, NM(77), SITE(102403)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_67067, NM(77), SITE(102402)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// r 82149
Value f10963(double i_67297, Value sd_67295) { Globals& G = *now_; 
return ({ const Value t155142[] = {sd_67295, Value(61.0), Value(i_67297)}; call(G.hash_29, undefined, t155142, uint32_t(3)); });
}
// r 82289
Value f10984(double q2_67411, Value sd_67404, Box* i_67406) { Globals& G = *now_; 
return ({ const Value t155349[] = {sd_67404, Value((9.0 + q2_67411)), i_67406->v}; call(G.hash_29, undefined, t155349, uint32_t(3)); });
}
// function 83291
Value w11103(const Call& c) { (void)c;   const double q2_67975 = num(c.fn->held_()[0]); const Value h4_67973 = c.fn->held_()[1];  Value z_67976 = c[0]; 
return (truthy(q2_67975) ? Value(({ double t156633 = (num(get(h4_67973, NM(169), SITE(103442))) - 5.0); (t156633 - (less(z_67976, Value(40.0), 1) ? (num(z_67976) * 0.02) : 0.0)); })) : ({ Value t156634 = add(get(h4_67973, NM(100), SITE(103443)), Value(5.0)); add(t156634, Value((less(z_67976, Value(40.0), 1) ? (num(z_67976) * 0.02) : 0.0))); }));
}
// mixc 86048
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value a2_68315 = c[0]; Value b_68316 = c[1]; Value t_68317 = c[2]; 
return listed({({ const Value t157325[] = {element(a2_68315, 0.0), element(b_68316, 0.0), t_68317}; call(G.mix_26, undefined, t157325, uint32_t(3)); }), ({ const Value t157326[] = {element(a2_68315, 1.0), element(b_68316, 1.0), t_68317}; call(G.mix_26, undefined, t157326, uint32_t(3)); }), ({ const Value t157327[] = {element(a2_68315, 2.0), element(b_68316, 2.0), t_68317}; call(G.mix_26, undefined, t157327, uint32_t(3)); })});
}
// lockHull 86073
Value w11216(const Call& c) { Globals& G = *now_; (void)c;     Value i_68322 = c[0]; Value B8_68323 = c[1]; 
return ({ const Value t157335[] = {B8_68323, Value(12.0), Value(3.2), i_68322}; call(G.ROOF2_2507, undefined, t157335, uint32_t(4)); });
}
// function 86188
Value w11232(const Call& c) { (void)c;   const Value x_68399 = c.fn->held_()[0]; const double w_68400 = num(c.fn->held_()[1]);  Value __68402 = c[0]; Value e_68403 = c[1]; 
return listed({listed({Value((num(x_68399) - w_68400)), Value((0.6 + (num(e_68403) * 0.6)))}), listed({add(x_68399, Value(w_68400)), Value((0.6 + (num(e_68403) * 0.6)))})});
}
// curtain 88528
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value K_69510 = c[0]; Value P14_69511 = c[1]; Value a2_69512 = c[2]; Value y_69513 = c[3]; Value w_69514 = c[4]; Value h4_69515 = c[5]; Value q2_69516 = c[6]; Value t_69517 = c[7]; 
Value f3_69518 = ({ const Value t160348[] = {K_69510}; call(G.near6_1913, undefined, t160348, uint32_t(1)); }); double n3_69519 = Jmax(2.0, Jround((num(w_69514) / 0.5)));
(void)({ const Value t160349 = P14_69511; ({ const Value t160350[] = {listed({listed({listed({Value((num(a2_69512) - 0.1)), y_69513}), listed({add(add(a2_69512, w_69514), Value(0.1)), y_69513})})}), ({ const Value t160351[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_69518, undefined, t160351, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_69511, NM(191), SITE(105607))))))}; invoke(t160349, NM(205), SITE(105608), t160350, uint32_t(3)); }); });
{ double i_69522 = 0.0;
for (; (i_69522 < n3_69519); (i_69522 = (i_69522 + 1.0))) {
(void)({ const Value t160353 = P14_69511; ({ const Value t160354[] = {listed({listed({add(add(a2_69512, Value(((num(w_69514) * i_69522) / n3_69519))), Value(0.02)), y_69513}), listed({Value((num(add(a2_69512, Value(((num(w_69514) * (i_69522 + 1.0)) / n3_69519)))) - 0.02)), y_69513}), listed({Value(({ double t160355 = (num(add(a2_69512, Value(((num(w_69514) * (i_69522 + 1.0)) / n3_69519)))) - 0.03); (t160355 + f11428(i_69522, K_69510, a2_69512)); })), Value((num(y_69513) - num(h4_69515)))}), listed({({ Value t160356 = add(add(a2_69512, Value(((num(w_69514) * i_69522) / n3_69519))), Value(0.03)); add(t160356, Value(f11428(i_69522, K_69510, a2_69512))); }), Value((num(y_69513) - num(h4_69515)))})}), ({ const Value t160357[] = {q2_69516}; call(f3_69518, undefined, t160357, uint32_t(1)); }), Value(false)}; invoke(t160353, NM(203), SITE(105609), t160354, uint32_t(3)); }); });
} }
if (truthy(({ const Value t160358 = t_69517; !truthy(t160358) ? t160358 : Value(((num(h4_69515) * num(get(P14_69511, NM(191), SITE(105610)))) > 5.0)); }))) {
(void)({ const Value t160359 = P14_69511; ({ const Value t160360[] = {t_69517, add(a2_69512, Value((num(w_69514) / 2.0))), Value((num(y_69513) - (num(h4_69515) * 0.82))), Value(({ double t160363 = (num(h4_69515) * 0.72); Jmin(t160363, ({ double t160362 = (num(w_69514) * 0.9); (t160362 / num(lengthOf(({ Arr* t160361 = array(1); spread(t160361, t_69517); Value{t160361}; }), SITE(105611)))); })); })), ({ const Value t160364 = K_69510; ({ const Value t160365[] = {({ const Value t160366 = get(K_69510, NM(190), SITE(105612)); ({ const Value t160367[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t160366, NM(229), SITE(105613), t160367, uint32_t(1)); }); })}; invoke(t160364, NM(188), SITE(105614), t160365, uint32_t(1)); }); })}; invoke(t160359, NM(60), SITE(105615), t160360, uint32_t(5)); }); });
}
return undefined;
}
// matsu 88547
Value w11430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69531 = c[0]; 
double b_69532 = ((num(({ const Value t160384[] = {s2_69531, Value(1.0)}; call(G.hash_29, undefined, t160384, uint32_t(2)); })) - 0.5) * 0.5); Value m3_69534 = Value(array()); Value bark2_69535 = Value(array());
{ double i_69539 = 0.0;
for (; (i_69539 <= 8.0); (i_69539 = (i_69539 + 1.0))) {
(void)({ const Value t160386 = bark2_69535; ({ const Value t160387[] = {listed({Value(({ double t160388 = f11431(((i_69539 / 8.0) * 0.86), b_69532, s2_69531); (t160388 - (0.03 * (1.0 - (i_69539 / 11.0)))); })), Value(((i_69539 / 8.0) * 0.86))})}; invoke(t160386, NM(5), SITE(105622), t160387, uint32_t(1)); }); });
} }
{ double i_69540 = 8.0;
for (; (i_69540 >= 0.0); (i_69540 = (i_69540 - 1.0))) {
(void)({ const Value t160390 = bark2_69535; ({ const Value t160391[] = {listed({Value(({ double t160392 = f11431(((i_69540 / 8.0) * 0.86), b_69532, s2_69531); (t160392 + (0.03 * (1.0 - (i_69540 / 11.0)))); })), Value(((i_69540 / 8.0) * 0.86))})}; invoke(t160390, NM(5), SITE(105623), t160391, uint32_t(1)); }); });
} }
(void)({ const Value t160393 = m3_69534; ({ const Value t160394[] = {bark2_69535}; invoke(t160393, NM(5), SITE(105624), t160394, uint32_t(1)); }); });
double n3_69536 = 6.0;
{ double i_69541 = 0.0;
for (; (i_69541 < n3_69536); (i_69541 = (i_69541 + 1.0))) {
{
double u_69542 = (0.4 + ((0.56 * i_69541) / (n3_69536 - 1.0))); double d_69543 = (truthy(double(i32(i_69541) & i32(1.0))) ? 1.0 : (-1.0)); double w_69544 = ((0.27 * (1.15 - u_69542)) + 0.1); double x_69545 = ({ double t160396 = f11431((u_69542 * 0.86), b_69532, s2_69531); (t160396 + (((d_69543 * w_69544) * 0.72) * ((i_69541 == (n3_69536 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t160397 = m3_69534; ({ const Value t160398[] = {({ const Value t160399[] = {Value(f11431((u_69542 * 0.8), b_69532, s2_69531)), Value((u_69542 * 0.8)), Value(x_69545), Value((u_69542 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_1927, undefined, t160399, uint32_t(6)); }), ({ const Value t160400[] = {Value(({ double t160401 = (num(s2_69531) * 11.0); (t160401 + i_69541); })), Value(x_69545), Value((u_69542 * 0.97)), Value(w_69544), Value((0.05 + (0.016 * num(({ const Value t160402[] = {s2_69531, Value(i_69541)}; call(G.hash_29, undefined, t160402, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_1930, undefined, t160400, uint32_t(7)); }), ({ const Value t160403[] = {Value(({ double t160404 = (num(s2_69531) * 5.0); (t160404 + i_69541); })), Value((x_69545 + ((d_69543 * w_69544) * 0.2))), Value(((u_69542 * 0.97) + 0.035)), Value((w_69544 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_1930, undefined, t160403, uint32_t(7)); })}; invoke(t160397, NM(5), SITE(105625), t160398, uint32_t(3)); }); });
}
} }
Value g_69537 = ({ const Value t160405[] = {m3_69534}; call(G.many3_1926, undefined, t160405, uint32_t(1)); });
(void)({ const Value t160406 = bark2_69535; set(g_69537, NM(185), t160406, SITE(105626)); t160406; });
(void)({ const double t160407 = 20.0; set(g_69537, NM(1392), Value(t160407), SITE(105627)); t160407; });
(void)({ const Value t160408 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f11431(0.3, b_69532, s2_69531) - 0.02)), Value(0.3)}), listed({Value((f11431(0.4, b_69532, s2_69531) - 0.34)), Value(0.42)}), listed({Value((f11431(0.6, b_69532, s2_69531) - 0.1)), Value(0.56)}), listed({Value((f11431(0.6, b_69532, s2_69531) - 0.26)), Value(0.68)}), listed({Value((f11431(0.8, b_69532, s2_69531) - 0.2)), Value(0.88)}), listed({Value(f11431(0.86, b_69532, s2_69531)), Value(1.0)}), listed({Value((f11431(0.8, b_69532, s2_69531) + 0.22)), Value(0.86)}), listed({Value((f11431(0.7, b_69532, s2_69531) + 0.06)), Value(0.72)}), listed({Value((f11431(0.6, b_69532, s2_69531) + 0.32)), Value(0.6)}), listed({Value((f11431(0.4, b_69532, s2_69531) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_69537, NM(305), t160408, SITE(105628)); t160408; });
return g_69537;
}
// pencil 89629
Value w11487(const Call& c) { Globals& G = *now_; (void)c;     Value l_69884 = restArgs(c, 0); 
return ({ Arr* t160955 = array(3); t160955->push(TX(4342)); t160955->push(G.pencil__5751); spread(t160955, l_69884); const Value t160955r = call(G.whole_2697, undefined, t160955->a, uint32_t(t160955->n)); keep(t160955); t160955r; });
}
// function 89821
Value w11494(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69893 = c.fn->held_()[0]; const Value P14_69894 = c.fn->held_()[1]; const Value G14_69897 = c.fn->held_()[2]; const double w_69903 = num(c.fn->held_()[3]); const double n3_69900 = num(c.fn->held_()[4]); const Value X_69898 = c.fn->held_()[5];   
return ({ const Value t160968[] = {K_69893, P14_69894, Value(0.0), Value((num(G14_69897) * w_69903)), Value((n3_69900 + 1.0)), X_69898, f11493(1.0, n3_69900)}; call(G.pencil_2716, undefined, t160968, uint32_t(7)); });
}
// pick7 90759
Value f11537(double q2_70131, Value seed2_70119) { Globals& G = *now_; 
return ({ Value t161367 = G.BAND_2626; element(t161367, ({ const Value t161366[] = {add(Value((q2_70131 * 5.0)), seed2_70119), Value(8.0)}; call(G.mod2_2693, undefined, t161366, uint32_t(2)); })); });
}
// plain6 92302
Value w11624(const Call& c) { (void)c;     Value q2_70825 = c[0]; 
return Value((((less(get(q2_70825, NM(523), SITE(107127)), Value(0.5), 1) && less(get(q2_70825, NM(86), SITE(107128)), Value(1.02), 0)) && less(get(q2_70825, NM(191), SITE(107129)), Value(1.02), 0)) && equal(get(q2_70825, NM(32), SITE(107130)), Value(0.0))));
}
// postbox 93050
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K_71302 = c[0]; Value q2_71303 = c[1]; Value T4_71304 = c[2]; 
Value P14_71305 = ({ const Value t164763[] = {K_71302, T4_71304}; call(G.at7_2782, undefined, t164763, uint32_t(2)); }); Value f3_71306 = ({ const Value t164764[] = {K_71302}; call(G.near6_1913, undefined, t164764, uint32_t(1)); }); Value old2_71307 = ({ const bool t164771 = less(({ const Value t164765 = T4_71304; ({ const Value t164766[] = {Value(1.0)}; invoke(t164765, NM(97), SITE(107907), t164766, uint32_t(1)); }); }), Value(0.4), 0); t164771 ? Value(t164771) : ({ const Value t164767 = listed({TX(1317), TX(139), TX(2125)}); ({ const Value t164768[] = {get(get(({ const Value t164769 = get(K_71302, NM(90), SITE(107908)); ({ const Value t164770[] = {get(q2_71303, NM(81), SITE(107909))}; invoke(t164769, NM(64), SITE(107910), t164770, uint32_t(1)); }); }), NM(65), SITE(107911)), NM(351), SITE(107912))}; invoke(t164767, NM(241), SITE(107913), t164768, uint32_t(1)); }); }); });
(void)({ const Value t164772 = T4_71304; ({ const Value t164773[] = {get(T4_71304, NM(0), SITE(107914)), get(T4_71304, NM(33), SITE(107915)), Value(0.4)}; invoke(t164772, NM(281), SITE(107916), t164773, uint32_t(3)); }); });
if (truthy(old2_71307)) {
{
(void)({ const Value t164774 = P14_71305; ({ const Value t164775[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t164776[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_71306, undefined, t164776, uint32_t(1)); })}; invoke(t164774, NM(204), SITE(107917), t164775, uint32_t(5)); }); });
(void)({ const Value t164777 = P14_71305; ({ const Value t164778[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t164779[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_71306, undefined, t164779, uint32_t(1)); })}; invoke(t164777, NM(204), SITE(107918), t164778, uint32_t(5)); }); });
(void)({ const Value t164780 = P14_71305; ({ const Value t164781[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t164782[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_71306, undefined, t164782, uint32_t(1)); })}; invoke(t164780, NM(456), SITE(107919), t164781, uint32_t(2)); }); });
(void)({ const Value t164783 = P14_71305; ({ const Value t164784[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t164785[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_71306, undefined, t164785, uint32_t(1)); }), Value(false)}; invoke(t164783, NM(204), SITE(107920), t164784, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t164786 = P14_71305; ({ const Value t164787[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t164788[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_71306, undefined, t164788, uint32_t(1)); })}; invoke(t164786, NM(204), SITE(107921), t164787, uint32_t(5)); }); });
(void)({ const Value t164789 = P14_71305; ({ const Value t164790[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t164791[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_71306, undefined, t164791, uint32_t(1)); })}; invoke(t164789, NM(204), SITE(107922), t164790, uint32_t(5)); }); });
(void)({ const Value t164792 = P14_71305; ({ const Value t164793[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t164794[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_71306, undefined, t164794, uint32_t(1)); }), Value(false)}; invoke(t164792, NM(204), SITE(107923), t164793, uint32_t(6)); }); });
}
}
(void)({ const Value t164795 = P14_71305; ({ const Value t164796[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t164797[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_71306, undefined, t164797, uint32_t(1)); }), Value(1.0)}; invoke(t164795, NM(205), SITE(107924), t164796, uint32_t(3)); }); });
return undefined;
}
// truckshow 93165
Value w11714(const Call& c) { Globals& G = *now_; (void)c;     Value K_71376 = c[0]; Value q2_71377 = c[1]; Value T4_71378 = c[2]; 
Value H5_71379 = get(get(K_71376, NM(90), SITE(108052)), NM(338), SITE(108053)); Value P14_71380 = get(get(get(get(K_71376, NM(90), SITE(108054)), NM(62), SITE(108055)), NM(555), SITE(108056)), NM(229), SITE(108057));
{ double e_71381 = 0.0;
for (; (e_71381 < 1.0); (e_71381 = (e_71381 + 1.0))) {
(void)({ const Value t165021 = K_71376; ({ const Value t165022[] = {made(SHAPE(458), {TX(7904), add(Value(40.0), ({ const Value t165023[] = {get(q2_71377, NM(78), SITE(108058)), Value(60.0)}; call(G.mod2_2693, undefined, t165023, uint32_t(2)); })), ({ Value t165024 = get(q2_71377, NM(81), SITE(108059)); add(t165024, Value((e_71381 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_71380, ({ const Value t165025[] = {get(q2_71377, NM(78), SITE(108060)), lengthOf(P14_71380, SITE(108061))}; call(G.mod2_2693, undefined, t165025, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_71377, NM(74), SITE(108062)), H5_71379}; invoke(t165021, NM(1442), SITE(108063), t165022, uint32_t(3)); }); });
} }
return undefined;
}
// plain7 93976
Value w11798(const Call& c) { Globals& G = *now_; (void)c;     Value X_71810 = c[0]; Value z_71811 = c[1]; Value base9_71812 = c[2]; Value k_71813 = c[3]; Value sd_71814 = c[4]; 
Value n3_71815 = ({ const Value t166112[] = {sd_71814, k_71813, X_71810, Value(((num(z_71811) * 0.42) + 230.0)), Value(((num(z_71811) * 0.15) + 70.0)), Value(((num(z_71811) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166112, uint32_t(6)); }); double low9_71816 = ({ double t166113 = (num(base9_71812) - 0.8); (t166113 + ((Jmin(num(z_71811), 900.0) * 0.001) * num(n3_71815))); });
if (less(z_71811, Value(1500.0), 0)) {
return Value(low9_71816);
}
Value on13_71817 = ({ const Value t166114[] = {({ const Value t166115[] = {sd_71814, add(k_71813, Value(160.0)), Value((num(X_71810) / 11000.0))}; call(G.noise_30, undefined, t166115, uint32_t(3)); }), Value((-0.55)), Value(0.05)}; call(G.ease_28, undefined, t166114, uint32_t(3)); });
return Value((low9_71816 + ({ double t166118 = (num(on13_71817) * (less(z_71811, Value(2500.0), 0) ? 60.0 : (less(z_71811, Value(5000.0), 0) ? 230.0 : (less(z_71811, Value(9000.0), 0) ? 480.0 : (less(z_71811, Value(20000.0), 0) ? 900.0 : 1500.0))))); (t166118 * ({ double t166117 = (0.2 + (1.0 * num(({ const Value t166116[] = {sd_71814, add(k_71813, Value(100.0)), X_71810, Value(((num(z_71811) * 0.24) + 500.0))}; call(G.ribs2_2832, undefined, t166116, uint32_t(4)); })))); (t166117 + (0.16 * num(n3_71815))); })); })));
}
// function 96010
Value w11945(const Call& c) { (void)c;   const Value s2_72496 = c.fn->held_()[0];  Value a2_72503 = c[0]; Value b_72504 = c[1]; 
return Value(({ double t167205 = std::fabs((num(get(a2_72503, NM(76), SITE(109445))) - num(s2_72496))); (t167205 - std::fabs((num(get(b_72504, NM(76), SITE(109446))) - num(s2_72496)))); }));
}
// at11 96454
Value f11991(Value d_72708, double f3_72709, Value sc_72660, Value s2_72692, Value out7_72661, Box* p_72704, Value side7_72690, Value D9_72662) { Globals& G = *now_; 
(void)({ Value t167596 = p_72704->v; if (!truthy(t167596)) { t167596 = ({ const Value t167597 = sc_72660; ({ const Value t167598[] = {s2_72692, out7_72661}; invoke(t167597, NM(199), SITE(109721), t167598, uint32_t(2)); }); }); p_72704->v = t167596; } t167596; });
if ((less(side7_72690, Value(0.0), 1) && less(get(p_72704->v, NM(1655), SITE(109722)), Value((9.5 + 3.0)), 1))) {
return undefined;
}
Value X_72710 = add(s2_72692, Value(f3_72709)); Value h4_72711 = f11988(p_72704->v, side7_72690, d_72708, sc_72660, D9_72662);
if ((less(side7_72690, Value(0.0), 0) && !equal(({ const Value t167599 = sc_72660; ({ const Value t167600[] = {X_72710, add(add(Value(30.0), get(p_72704->v, NM(1628), SITE(109723))), d_72708), h4_72711}; invoke(t167599, NM(1439), SITE(109724), t167600, uint32_t(3)); }); }), null))) {
return null;
}
Value o_72712 = ({ const Value t167601[] = {p_72704->v, Value((num(side7_72690) * num(add((less(side7_72690, Value(0.0), 0) ? get(p_72704->v, NM(1628), SITE(109725)) : get(p_72704->v, NM(1655), SITE(109726))), d_72708))))}; call(G.bow2_2864, undefined, t167601, uint32_t(2)); });
return listed({({ Value t167603 = ({ Value t167602 = get(p_72704->v, NM(0), SITE(109727)); add(t167602, Value((num(get(p_72704->v, NM(99), SITE(109728))) * num(o_72712)))); }); add(t167603, Value((num(get(p_72704->v, NM(86), SITE(109729))) * f3_72709))); }), Value(((num(h4_72711) - num(get(out7_72661, NM(33), SITE(109730)))) - 0.03)), Value(({ Value t167605 = ({ Value t167604 = get(p_72704->v, NM(74), SITE(109731)); add(t167604, Value((num(get(p_72704->v, NM(86), SITE(109732))) * num(o_72712)))); }); (num(t167605) - (num(get(p_72704->v, NM(99), SITE(109733))) * f3_72709)); })), d_72708});
}
// top2 96818
Value f12081(Value o_73101, Value P14_73092) { Globals& G = *now_; 
{ double i_73102 = 0.0;
for (; (i_73102 < 5.0); (i_73102 = (i_73102 + 1.0))) {
if (((less(o_73101, Value((num(element(element(P14_73092, i_73102), 0.0)) - 0.01)), 3) && less(o_73101, add(element(element(P14_73092, (i_73102 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t168265 = element(element(P14_73092, (i_73102 + 1.0)), 0.0); less(t168265, element(element(P14_73092, i_73102), 0.0), 1); }))) {
return ({ const Value t168266[] = {element(element(P14_73092, i_73102), 1.0), element(element(P14_73092, (i_73102 + 1.0)), 1.0), Value(({ double t168268 = (num(o_73101) - num(element(element(P14_73092, i_73102), 0.0))); (t168268 / ({ Value t168267 = element(element(P14_73092, (i_73102 + 1.0)), 0.0); (num(t168267) - num(element(element(P14_73092, i_73102), 0.0))); })); }))}; call(G.mix_26, undefined, t168266, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 96882
Value w12092(const Call& c) { (void)c;     Value f3_73200 = c[0]; 
return Value((-num(get(f3_73200, NM(1628), SITE(110183)))));
}
// stopNear 96978
Value f12109(Value s2_73317, Value stops2_73304) { 
return ({ const Value t168534 = stops2_73304; ({ const Value t168535[] = {Value(function(w12110, "", 1, {s2_73317}, 2))}; invoke(t168534, NM(8), SITE(110263), t168535, uint32_t(1)); }); });
}
Value w12109(const Call& c) { (void)c; const Value stops2_73304 = c.fn->held_()[0]; return Value(f12109(c[0], stops2_73304)); }
// function 97149
Value w12171(const Call& c) { (void)c;   const Value o_73579 = c.fn->held_()[0];  Value f3_73589 = c[0]; 
return add(({ const Value t168829[] = {f3_73589}; call(o_73579, undefined, t168829, uint32_t(1)); }), Value(0.7));
}
// travel 99327
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74313 = c[0]; Value u_74314 = c[1]; 
if (less(u_74314, get(c2_74313, NM(798), SITE(111381)), 0)) {
{
double s2_74315 = std::sin((((num(u_74314) / num(get(c2_74313, NM(798), SITE(111382)))) * M_PI) / 2.0));
(void)({ const double t169889 = (num(get(c2_74313, NM(232), SITE(111383))) * s2_74315); set(c2_74313, NM(193), Value(t169889), SITE(111384)); t169889; });
(void)({ const double t169890 = (num(get(c2_74313, NM(1738), SITE(111385))) * s2_74315); set(c2_74313, NM(154), Value(t169890), SITE(111386)); t169890; });
(void)({ const double t169891 = (num(get(c2_74313, NM(2513), SITE(111387))) * s2_74315); set(c2_74313, NM(192), Value(t169891), SITE(111388)); t169891; });
}
} else {
{
double w_74316 = (num(u_74314) - num(get(c2_74313, NM(798), SITE(111389)))); double tb_74317 = std::sqrt(({ double t169892 = (2.0 * num(get(c2_74313, NM(508), SITE(111390)))); (t169892 / (0.55 * G.G9_3047)); })); double q2_74318 = Jmin(w_74316, tb_74317);
(void)({ const double t169893 = (num(get(c2_74313, NM(1738), SITE(111391))) * 0.93); set(c2_74313, NM(154), Value(t169893), SITE(111392)); t169893; });
(void)({ const Value t169895 = ({ const Value t169894[] = {get(c2_74313, NM(2513), SITE(111393)), get(c2_74313, NM(882), SITE(111394)), Value((1.0 - std::exp(((-w_74316) * 5.0))))}; call(G.mix6_3049, undefined, t169894, uint32_t(3)); }); set(c2_74313, NM(192), t169895, SITE(111395)); t169895; });
(void)({ const double t169897 = ({ Value t169896 = get(c2_74313, NM(232), SITE(111396)); (num(t169896) - ((0.55 * G.G9_3047) * ((tb_74317 * q2_74318) - ((q2_74318 * q2_74318) / 2.0)))); }); set(c2_74313, NM(193), Value(t169897), SITE(111397)); t169897; });
}
}
return c2_74313;
}
// f0 100159
Value w12392(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_74502 = c.fn->held_()[0]; const Value z_74504 = c.fn->held_()[1];  Value X_74516 = c[0]; 
return (less(side7_74502, Value(0.0), 0) ? ({ const Value t170488 = self; ({ const Value t170489[] = {X_74516, z_74504}; invoke(t170488, NM(37), SITE(111773), t170489, uint32_t(2)); }); }) : ({ const Value t170490 = self; ({ const Value t170491[] = {X_74516, z_74504}; invoke(t170490, NM(264), SITE(111774), t170491, uint32_t(2)); }); }));
}
// function 100312
Value w12425(const Call& c) { (void)c;   const Value sm_74688 = c.fn->held_()[0];  Value t_74713 = c[0]; 
return Value((less(sm_74688, add(get(t_74713, NM(81), SITE(112178)), Value(40.0)), 1) && less(sm_74688, Value((num(get(t_74713, NM(82), SITE(112179))) - 40.0)), 0)));
}
// function 100507
Value w12464(const Call& c) { (void)c;   Box* X_74886 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74888 = c[0]; 
return Value((({ Value t171287 = X_74886->v; less(t171287, Value((num(get(i_74888, NM(81), SITE(112471))) - 5.0)), 1); }) && ({ Value t171288 = X_74886->v; less(t171288, add(get(i_74888, NM(82), SITE(112472)), Value(5.0)), 0); })));
}
// pt 100828
Value f12521(Value x_75221, Value y_75222, Value S37_75215, Value out7_75175) { Globals& G = *now_; 
Value q3_75223 = ({ const Value t172062[] = {x_75221}; call(S37_75215, undefined, t172062, uint32_t(1)); }); Value o_75224 = ({ const Value t172063[] = {q3_75223, Value(G.SHOP2_2933)}; call(G.bow2_2864, undefined, t172063, uint32_t(2)); });
return listed({({ Value t172064 = get(q3_75223, NM(0), SITE(113340)); add(t172064, Value((num(get(q3_75223, NM(99), SITE(113341))) * num(o_75224)))); }), add(Value(({ Value t172065 = get(q3_75223, NM(176), SITE(113342)); (num(t172065) - num(get(out7_75175, NM(33), SITE(113343)))); })), y_75222), ({ Value t172066 = get(q3_75223, NM(74), SITE(113344)); add(t172066, Value((num(get(q3_75223, NM(86), SITE(113345))) * num(o_75224)))); })});
}
// function 100862
Value w12529(const Call& c) { (void)c;   const Value w_75181 = c.fn->held_()[0]; const Value X2_75237 = c.fn->held_()[1]; const Value H6_75240 = c.fn->held_()[2];  Value x_75245 = c[0]; 
return Value((num(({ const Value t172086 = w_75181; ({ const Value t172087[] = {add(X2_75237, x_75245)}; invoke(t172086, NM(338), SITE(113367), t172087, uint32_t(1)); }); })) - num(H6_75240)));
}
// sunned 100979
Value w12538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75318 = c[0]; Value out7_75319 = c[1]; Value p_75320 = c[2]; Value o_75321 = c[3]; Value H5_75322 = c[4]; Value a2_75323 = c[5]; Value b_75324 = c[6]; Value y02_75325 = c[7]; Value u0_75326 = c[8]; Value u1_75327 = c[9]; 
Value c2_75328 = get(i_75318, NM(1653), SITE(113494));
if (truthy(({ const Value t172168 = ({ const Value t172167 = ({ const Value t172165 = ({ const Value t172164 = get(self, NM(291), SITE(113495)); truthy(t172164) ? t172164 : Value(less(get(c2_75328, NM(599), SITE(113496)), Value(1.0), 0)); }); truthy(t172165) ? t172165 : Value(less(get(c2_75328, NM(599), SITE(113497)), Value(90.0), 1)); }); truthy(t172167) ? t172167 : Value((({ Value t172166 = get(c2_75328, NM(597), SITE(113498)); (num(t172166) - num(get(c2_75328, NM(297), SITE(113499)))); }) > 60.0)); }); truthy(t172168) ? t172168 : Value(equal(get(i_75318, NM(9), SITE(113500)), TX(642))); }))) {
return undefined;
}
Value w_75329 = get(self, NM(32), SITE(113501)); Value X_75330 = get(i_75318, NM(76), SITE(113502)); double sg_75331 = (less(o_75321, Value(0.0), 0) ? (-1.0) : 1.0); double q2_75332 = std::fabs(num(o_75321)); Value e_75333 = ((sg_75331 < 0.0) ? get(p_75320, NM(1628), SITE(113503)) : get(p_75320, NM(1655), SITE(113504))); double g1_75334 = (truthy(({ const bool t172175 = less(Value(q2_75332), add(e_75333, Value(4.0)), 0); t172175 ? Value(t172175) : get(w_75329, NM(63), SITE(113507)); })) ? 0.0 : (num(({ const Value t172169[] = {Value((({ Value t172174 = ({ const Value t172170 = self; ({ const Value t172171[] = {p_75320, Value(sg_75331), Value((q2_75332 + 3.0)), X_75330}; invoke(t172170, NM(1172), SITE(113505), t172171, uint32_t(4)); }); }); (num(t172174) - num(({ const Value t172172 = self; ({ const Value t172173[] = {p_75320, Value(sg_75331), Value(Jmax((q2_75332 - 3.0), 0.1)), X_75330}; invoke(t172172, NM(1172), SITE(113506), t172173, uint32_t(4)); }); }))); }) / 6.0)), Value((-0.5)), Value(0.5)}; call(G.clamp_25, undefined, t172169, uint32_t(3)); })) * sg_75331)); Value g2_75335 = ({ const Value t172176[] = {Value((({ Value t172181 = ({ const Value t172177 = w_75329; ({ const Value t172178[] = {add(X_75330, Value(6.0))}; invoke(t172177, NM(338), SITE(113508), t172178, uint32_t(1)); }); }); (num(t172181) - num(({ const Value t172179 = w_75329; ({ const Value t172180[] = {Value((num(X_75330) - 6.0))}; invoke(t172179, NM(338), SITE(113509), t172180, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_25, undefined, t172176, uint32_t(3)); }); Value lean5_75336 = listed({Value(({ double t172182 = (num(get(p_75320, NM(99), SITE(113510))) * g1_75334); (t172182 + (num(get(p_75320, NM(86), SITE(113511))) * num(g2_75335))); })), Value(({ double t172183 = (num(get(p_75320, NM(86), SITE(113512))) * g1_75334); (t172183 - (num(get(p_75320, NM(99), SITE(113513))) * num(g2_75335))); }))}); bool slim2_75337 = (({ Value t172184 = get(c2_75328, NM(597), SITE(113514)); (num(t172184) - num(get(c2_75328, NM(297), SITE(113515)))); }) < 12.0); Value mid6_75338 = listed({({ Value t172187 = get(p_75320, NM(0), SITE(113516)); add(t172187, Value(({ Value t172186 = get(p_75320, NM(99), SITE(113517)); (num(t172186) * num(({ const Value t172185[] = {p_75320, o_75321}; call(G.bow2_2864, undefined, t172185, uint32_t(2)); }))); }))); }), ({ Value t172190 = get(p_75320, NM(74), SITE(113518)); add(t172190, Value(({ Value t172189 = get(p_75320, NM(86), SITE(113519)); (num(t172189) * num(({ const Value t172188[] = {p_75320, o_75321}; call(G.bow2_2864, undefined, t172188, uint32_t(2)); }))); }))); })}); double v0_75339 = (less(get(c2_75328, NM(598), SITE(113523)), Value(0.0), 0) ? ({ Value t172192 = get(c2_75328, NM(599), SITE(113520)); (num(t172192) / ({ Value t172191 = get(c2_75328, NM(599), SITE(113521)); (num(t172191) - num(get(c2_75328, NM(598), SITE(113522)))); })); }) : 1.0); double low9_75340 = Jmax(0.0, num(get(c2_75328, NM(598), SITE(113524)))); Value V3_75341 = Value(array());
(void)({ y02_75325; undefined; });
for (Walk t172193(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t172193.next();) { const Value t172194 = listOf(t172193.now()); Value u_75342 = element(t172194, 0.0); Value v_75343 = element(t172194, 1.0);
(void)({ const Value t172195 = V3_75341; ({ Arr* t172196 = array(6); spread(t172196, (slim2_75337 ? listed({element(mid6_75338, 0.0), Value((num(H5_75322) - num(get(out7_75319, NM(33), SITE(113525))))), element(mid6_75338, 1.0)}) : listed({element((truthy(u_75342) ? b_75324 : a2_75323), 0.0), Value((num(H5_75322) - num(get(out7_75319, NM(33), SITE(113526))))), element((truthy(u_75342) ? b_75324 : a2_75323), 1.0)}))); t172196->push((truthy(u_75342) ? u1_75327 : u0_75326)); t172196->push(Value((truthy(v_75343) ? v0_75339 : 0.0))); t172196->push((slim2_75337 ? (truthy(u_75342) ? get(c2_75328, NM(597), SITE(113527)) : get(c2_75328, NM(297), SITE(113528))) : Value(0.0))); t172196->push((truthy(v_75343) ? Value(low9_75340) : get(c2_75328, NM(599), SITE(113529)))); spread(t172196, lean5_75336); const Value t172196r = invoke(t172195, NM(5), SITE(113530), t172196->a, uint32_t(t172196->n)); keep(t172196); t172196r; }); });
}
(void)({ const Value t172200 = ({ const Value t172197 = get(self, NM(278), SITE(113531)); ({ const Value t172198[] = {TX(1338), ({ const Value t172199[] = {V3_75341}; construct(global(NM(485), SITE(113532)), t172199, uint32_t(1)); })}; invoke(t172197, NM(1659), SITE(113533), t172198, uint32_t(2)); }); }); set(i_75318, NM(1004), t172200, SITE(113534)); t172200; });
return undefined;
}
// throws 101057
Value w12554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75444 = c[0]; Value put5_75445 = c[1]; Value half5_75446 = c[2]; Value lean5_75447 = c[3]; Value deep4_75448 = c[4]; Value u_75449 = c[5]; 
Value c2_75450 = get(i_75444, NM(1653), SITE(113644)); Value T4_75451 = ({ Value t172343; t172343 = ({ const Value t172344 = get(c2_75450, NM(310), SITE(113645)); if (t172344.none()) goto L172342; get(t172344, NM(377), SITE(113646)); }); L172342: t172343; });
if (truthy(({ const bool t172345 = !truthy(T4_75451); t172345 ? Value(t172345) : get(self, NM(291), SITE(113647)); }))) {
return undefined;
}
Value V3_75452 = Value(array()); Value h4_75453 = get(T4_75451, NM(155), SITE(113648)); double n3_75454 = std::ceil((num(half5_75446) / 10.0)); double low9_75455 = Jmax(0.0, num(get(c2_75450, NM(598), SITE(113649)))); double v0_75456 = (less(get(c2_75450, NM(598), SITE(113653)), Value(0.0), 0) ? ({ Value t172347 = get(c2_75450, NM(599), SITE(113650)); (num(t172347) / ({ Value t172346 = get(c2_75450, NM(599), SITE(113651)); (num(t172346) - num(get(c2_75450, NM(598), SITE(113652)))); })); }) : 1.0);
{ double e_75459 = 0.0;
for (; (e_75459 < n3_75454); (e_75459 = (e_75459 + 1.0))) {
{
double a3_75460 = ({ double t172350 = (-num(half5_75446)); (t172350 + (({ double t172349 = (2.0 * num(half5_75446)); (t172349 * e_75459); }) / n3_75454)); }); double b_75461 = (a3_75460 + ((2.0 * num(half5_75446)) / n3_75454));
if ((less(({ const Value t172351[] = {Value(a3_75460)}; call(u_75449, undefined, t172351, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t172352[] = {Value(b_75461)}; call(u_75449, undefined, t172352, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t172353(listed({listed({Value(a3_75460), Value(v0_75456)}), listed({Value(b_75461), Value(v0_75456)}), listed({Value(b_75461), Value(0.0)}), listed({Value(a3_75460), Value(v0_75456)}), listed({Value(b_75461), Value(0.0)}), listed({Value(a3_75460), Value(0.0)})})); t172353.next();) { const Value t172354 = listOf(t172353.now()); Value x_75462 = element(t172354, 0.0); Value v_75463 = element(t172354, 1.0);
(void)({ const Value t172355 = V3_75452; ({ Arr* t172356 = array(6); spread(t172356, ({ const Value t172357[] = {x_75462, Value(0.0)}; call(put5_75445, undefined, t172357, uint32_t(2)); })); t172356->push(({ const Value t172358[] = {x_75462}; call(u_75449, undefined, t172358, uint32_t(1)); })); t172356->push(v_75463); t172356->push(Value(0.0)); t172356->push((truthy(v_75463) ? Value(low9_75455) : get(c2_75450, NM(599), SITE(113654)))); spread(t172356, lean5_75447); const Value t172356r = invoke(t172355, NM(5), SITE(113655), t172356->a, uint32_t(t172356->n)); keep(t172356); t172356r; }); });
}
}
} }
for (Walk t172359(get(T4_75451, NM(313), SITE(113656))); t172359.next();) { const Value t172360 = listOf(t172359.now()); Value m3_75464 = element(t172360, 0.0); Value H5_75465 = element(t172360, 1.0);
{
if (less(Value(std::fabs(num(m3_75464))), half5_75446, 1)) {
continue;
}
Value q2_75466 = ({ const Value t172361[] = {m3_75464, Value(0.0)}; call(put5_75445, undefined, t172361, uint32_t(2)); }); double a3_75467 = ({ Value t172362 = get(c2_75450, NM(297), SITE(113657)); Jmax(num(t172362), (num(m3_75464) - 3.0)); }); double b_75468 = ({ Value t172363 = get(c2_75450, NM(597), SITE(113658)); Jmin(num(t172363), num(add(m3_75464, Value(3.0)))); }); double vt_75469 = Jmax(0.0, ({ double t172365 = ((num(get(c2_75450, NM(599), SITE(113659))) - num(H5_75465)) - 1.0); (t172365 / ({ Value t172364 = get(c2_75450, NM(599), SITE(113660)); (num(t172364) - num(get(c2_75450, NM(598), SITE(113661)))); })); })); double ht_75470 = ({ Value t172367 = get(c2_75450, NM(599), SITE(113662)); (num(t172367) - (vt_75469 * ({ Value t172366 = get(c2_75450, NM(599), SITE(113663)); (num(t172366) - num(get(c2_75450, NM(598), SITE(113664)))); }))); });
for (Walk t172368(listed({listed({Value(a3_75467), Value(1.0)}), listed({Value(b_75468), Value(1.0)}), listed({Value(b_75468), Value(0.0)}), listed({Value(a3_75467), Value(1.0)}), listed({Value(b_75468), Value(0.0)}), listed({Value(a3_75467), Value(0.0)})})); t172368.next();) { const Value t172369 = listOf(t172368.now()); Value x_75471 = element(t172369, 0.0); Value v_75472 = element(t172369, 1.0);
(void)({ const Value t172370 = V3_75452; ({ Arr* t172371 = array(6); spread(t172371, q2_75466); t172371->push(({ const Value t172372[] = {x_75471}; call(u_75449, undefined, t172372, uint32_t(1)); })); t172371->push(Value((truthy(v_75472) ? v0_75456 : vt_75469))); t172371->push(Value((num(x_75471) - num(m3_75464)))); t172371->push(Value((truthy(v_75472) ? low9_75455 : ht_75470))); spread(t172371, lean5_75447); const Value t172371r = invoke(t172370, NM(5), SITE(113665), t172371->a, uint32_t(t172371->n)); keep(t172371); t172371r; }); });
}
}
}

double a2_75458 = 0.0;
{ double e_75479 = 1.0;
for (; ({ double t172374 = e_75479; less(Value(t172374), lengthOf(h4_75453, SITE(113666)), 2); }); (e_75479 = (e_75479 + 1.0))) {
{
if (((({ double t172375 = e_75479; less(Value(t172375), lengthOf(h4_75453, SITE(113667)), 0); }) && (std::fabs(({ Value t172376 = element(h4_75453, e_75479); (num(t172376) - num(element(h4_75453, a2_75458))); })) < 0.5)) && (({ double t172377 = e_75479; (t172377 - a2_75458); }) < 12.0))) {
continue;
}
double m0_75480 = ({ double t172380 = (-num(half5_75446)); Jmax(t172380, num(({ Value t172379 = get(T4_75451, NM(297), SITE(113668)); add(t172379, Value(({ double t172378 = a2_75458; (t172378 * num(get(T4_75451, NM(370), SITE(113669)))); }))); }))); }); double m1_75481 = Jmin(num(half5_75446), num(({ Value t172382 = get(T4_75451, NM(297), SITE(113670)); add(t172382, Value(({ double t172381 = e_75479; (t172381 * num(get(T4_75451, NM(370), SITE(113671)))); }))); }))); Value H5_75482 = element(h4_75453, a2_75458);
if ((less(H5_75482, Value(2.4), 1) && (m1_75481 > m0_75480))) {
{
(void)({ Value t172385 = ({ const Value t172383[] = {Value(m0_75480), Value(0.0)}; call(put5_75445, undefined, t172383, uint32_t(2)); }); f12555(t172385, ({ const Value t172384[] = {Value(m1_75481), Value(0.0)}; call(put5_75445, undefined, t172384, uint32_t(2)); }), H5_75482, H5_75482, V3_75452, lean5_75447); });
for (Walk t172386(listed({listed({Value(m0_75480), element(h4_75453, (a2_75458 - 1.0))}), listed({Value(m1_75481), element(h4_75453, e_75479)})})); t172386.next();) { const Value t172387 = listOf(t172386.now()); Value m3_75483 = element(t172387, 0.0); Value near11_75484 = element(t172387, 1.0);
if (!less(near11_75484, Value((num(H5_75482) - 1.5)), 1)) {
(void)({ Value t172390 = ({ const Value t172388[] = {m3_75483, Value(0.0)}; call(put5_75445, undefined, t172388, uint32_t(2)); }); f12555(t172390, ({ const Value t172389[] = {m3_75483, deep4_75448}; call(put5_75445, undefined, t172389, uint32_t(2)); }), H5_75482, H5_75482, V3_75452, lean5_75447); });
}
}
}
}
(void)(a2_75458 = e_75479);
}
} }
if (truthy(lengthOf(V3_75452, SITE(113672)))) {
(void)({ const Value t172394 = ({ const Value t172391 = get(self, NM(278), SITE(113673)); ({ const Value t172392[] = {TX(1338), ({ const Value t172393[] = {V3_75452}; construct(global(NM(485), SITE(113674)), t172393, uint32_t(1)); })}; invoke(t172391, NM(1659), SITE(113675), t172392, uint32_t(2)); }); }); set(i_75444, NM(1004), t172394, SITE(113676)); t172394; });
}
return undefined;
}
// function 101967
Value w12643(const Call& c) { (void)c;   const Value s2_75908 = c.fn->held_()[0];  Value i_75909 = c[0]; 
return ({ const Value t173397[] = {({ const Value t173398 = s2_75908; ({ const Value t173399[] = {i_75909, add(i_75909, Value(2.0))}; invoke(t173398, NM(187), SITE(114644), t173399, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(114643)), undefined, t173397, uint32_t(2)); });
}
// back 103868
Value w12746(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76228 = c[0]; 
(void)({ const Value t174499 = P14_76228; ({ const Value t174500[] = {({ const Value t174501[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx_3162, undefined, t174501, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.45)}; invoke(t174499, NM(156), SITE(114964), t174500, uint32_t(4)); }); });
(void)({ const Value t174502[] = {P14_76228, ({ const Value t174503[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx_3162, undefined, t174503, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one5_3205, undefined, t174502, uint32_t(5)); });
(void)({ const Value t174504 = P14_76228; ({ const Value t174505[] = {({ const Value t174506[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx_3162, undefined, t174506, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t174504, NM(154), SITE(114965), t174505, uint32_t(3)); }); });
(void)({ const Value t174507 = P14_76228; ({ const Value t174508[] = {TX(8088), Value(1.2), TX(1408), Value(0.8)}; invoke(t174507, NM(156), SITE(114966), t174508, uint32_t(4)); }); });
(void)({ const Value t174509[] = {P14_76228, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_3206, undefined, t174509, uint32_t(6)); });
(void)({ const Value t174510 = P14_76228; ({ const Value t174511[] = {({ const Value t174512[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx_3162, undefined, t174512, uint32_t(5)); }), TX(1400), Value(0.28)}; invoke(t174510, NM(154), SITE(114967), t174511, uint32_t(3)); }); });
(void)({ const Value t174513[] = {P14_76228, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_3225, undefined, t174513, uint32_t(6)); });
(void)({ const Value t174514[] = {P14_76228, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(8089), Value(true), Value(2.0), TX(1407)}; call(G.lam_5878, undefined, t174514, uint32_t(6)); });
(void)({ const Value t174515[] = {P14_76228, Value(48.0), Value(70.0), TX(1407), Value(126.0), Value(118.0)}; call(G.bump2_5881, undefined, t174515, uint32_t(6)); });
(void)({ const Value t174516 = P14_76228; ({ const Value t174517[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t174516, NM(542), SITE(114968), t174517, uint32_t(4)); }); });
for (Walk t174518(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t174518.next();) { Value x_76229 = t174518.now();
(void)({ const Value t174519 = P14_76228; ({ const Value t174520[] = {({ const Value t174521[] = {Value((num(x_76229) - 3.0)), Value(355.0), add(x_76229, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx_3162, undefined, t174521, uint32_t(5)); }), TX(22)}; invoke(t174519, NM(154), SITE(114969), t174520, uint32_t(2)); }); });
}
(void)({ const Value t174522 = P14_76228; ({ const Value t174523[] = {({ const Value t174524[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx_3162, undefined, t174524, uint32_t(5)); }), TX(22)}; invoke(t174522, NM(169), SITE(114970), t174523, uint32_t(2)); }); });
(void)({ const Value t174525 = P14_76228; ({ const Value t174526[] = {TX(1405), ({ const Value t174527[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx_3162, undefined, t174527, uint32_t(5)); })}; invoke(t174525, NM(217), SITE(114971), t174526, uint32_t(2)); }); });
(void)({ const Value t174528 = P14_76228; ({ const Value t174529[] = {({ const Value t174530[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx_3162, undefined, t174530, uint32_t(5)); }), TX(1408)}; invoke(t174528, NM(154), SITE(114972), t174529, uint32_t(2)); }); });
(void)({ const Value t174531[] = {P14_76228, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_3177, undefined, t174531, uint32_t(4)); });
return undefined;
}
// first 105088
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76423 = c[0]; 
(void)({ const Value t175899[] = {P14_76423, Value(118.0), Value(122.0)}; call(G.deck2_3246, undefined, t175899, uint32_t(3)); });
(void)({ const Value t175900 = P14_76423; ({ const Value t175901[] = {({ const Value t175902[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175902, uint32_t(5)); }), TX(2318)}; invoke(t175900, NM(169), SITE(115349), t175901, uint32_t(2)); }); });
(void)({ const Value t175903 = P14_76423; ({ const Value t175904[] = {({ const Value t175905[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175905, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175903, NM(1710), SITE(115350), t175904, uint32_t(4)); }); });
return undefined;
}
// function 106201
Value w12928(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76631 = c.fn->held_()[0];   
return ({ const Value t177013 = P14_76631; ({ const Value t177014[] = {({ const Value t177015[] = {listed({Value(46.0), Value(230.0)}), listed({Value(80.0), Value(230.0)}), listed({Value(80.0), Value(296.0)}), listed({Value(60.0), Value(296.0)})}; call(G.pp_3161, undefined, t177015, uint32_t(4)); }), listed({Value(160.0), Value(154.0), Value(142.0)}), Value(0.3)}; invoke(t177013, NM(169), SITE(115699), t177014, uint32_t(3)); }); });
}
// nose 107451
Value w13017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76878 = c[0]; 
Value d_76879 = ({ const Value t178538[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3162, undefined, t178538, uint32_t(5)); });
(void)({ const Value t178539 = P14_76878; ({ const Value t178540[] = {d_76879, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t178539, NM(154), SITE(116202), t178540, uint32_t(2)); }); });
(void)({ const Value t178541 = P14_76878; ({ const Value t178542[] = {d_76879, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178541, NM(192), SITE(116203), t178542, uint32_t(4)); }); });
(void)({ const Value t178543 = P14_76878; ({ const Value t178544[] = {d_76879, Value(0.6), TX(1408), Value(0.8)}; invoke(t178543, NM(156), SITE(116204), t178544, uint32_t(4)); }); });
(void)({ const Value t178545 = P14_76878; ({ const Value t178546[] = {({ const Value t178547[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3163, undefined, t178547, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t178545, NM(169), SITE(116205), t178546, uint32_t(2)); }); });
(void)({ const Value t178548 = P14_76878; ({ const Value t178549[] = {({ const Value t178550[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3163, undefined, t178550, uint32_t(3)); }), TX(1551), Value(0.8)}; invoke(t178548, NM(169), SITE(116206), t178549, uint32_t(3)); }); });
(void)({ const Value t178551[] = {P14_76878, TX(166), ({ const Value t178552[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3162, undefined, t178552, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178551, uint32_t(3)); });
(void)({ const Value t178553[] = {P14_76878, TX(1711), ({ const Value t178554[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3162, undefined, t178554, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178553, uint32_t(3)); });
return undefined;
}
// bonnet 108409
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77084 = c[0]; 
Value d_77085 = ({ const Value t180220[] = {TX(8674)}; call(G.s_3291, undefined, t180220, uint32_t(1)); });
(void)({ const Value t180221 = P14_77084; ({ const Value t180222[] = {d_77085}; invoke(t180221, NM(154), SITE(116765), t180222, uint32_t(1)); }); });
(void)({ const Value t180223 = P14_77084; ({ const Value t180224[] = {d_77085, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180223, NM(192), SITE(116766), t180224, uint32_t(4)); }); });
return undefined;
}
// function 108673
Value w13083(const Call& c) { (void)c;   const Value k_77168 = c.fn->held_()[0];  Value t_77170 = c[0]; 
const Value t180914 = listOf(({ const Value t180912 = ({ const Value t180910 = t_77170; ({ const Value t180911[] = {TX(25)}; invoke(t180910, NM(45), SITE(116992), t180911, uint32_t(1)); }); }); ({ const Value t180913[] = {global(NM(1012), SITE(116993))}; invoke(t180912, NM(41), SITE(116994), t180913, uint32_t(1)); }); })); Value a2_77171 = element(t180914, 0.0); Value b_77172 = element(t180914, 1.0);
return glue({Value((num(a2_77171) * num(k_77168))), TX(25), b_77172});
}
// front 109010
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77242 = c[0]; 
Value B8_77243 = ({ const Value t181503[] = {G.S1_3303, TX(8915)}; call(G.hull4_3293, undefined, t181503, uint32_t(2)); }); Value Q_77244 = ({ const Value t181504[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3295, undefined, t181504, uint32_t(5)); });
(void)({ const Value t181505 = P14_77242; ({ const Value t181506[] = {Q_77244, TX(2338)}; invoke(t181505, NM(169), SITE(117206), t181506, uint32_t(2)); }); });
(void)({ const Value t181507 = P14_77242; ({ const Value t181508[] = {Q_77244, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(0.5), TX(1408), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181507, NM(1710), SITE(117207), t181508, uint32_t(4)); }); });
(void)({ const Value t181509 = P14_77242; ({ const Value t181510[] = {({ const Value t181511[] = {TX(8934)}; call(G.m_3292, undefined, t181511, uint32_t(1)); }), TX(1408)}; invoke(t181509, NM(154), SITE(117208), t181510, uint32_t(2)); }); });
(void)({ const Value t181512 = P14_77242; ({ const Value t181513[] = {B8_77243}; invoke(t181512, NM(154), SITE(117209), t181513, uint32_t(1)); }); });
(void)({ const Value t181514[] = {P14_77242, B8_77243, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3296, undefined, t181514, uint32_t(6)); });
Value G14_77245 = ({ const Value t181515[] = {TX(8935)}; call(G.m_3292, undefined, t181515, uint32_t(1)); });
(void)({ const Value t181516 = P14_77242; ({ const Value t181517[] = {G14_77245, TX(1408)}; invoke(t181516, NM(154), SITE(117210), t181517, uint32_t(2)); }); });
(void)({ const Value t181518 = P14_77242; ({ const Value t181519[] = {({ const Value t181520[] = {TX(8936)}; call(G.m_3292, undefined, t181520, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181518, NM(192), SITE(117211), t181519, uint32_t(4)); }); });
(void)({ const Value t181521 = P14_77242; ({ const Value t181522[] = {G14_77245, Value(0.4), TX(2299), Value(0.6)}; invoke(t181521, NM(156), SITE(117212), t181522, uint32_t(4)); }); });
(void)({ const Value t181523 = P14_77242; ({ const Value t181524[] = {({ const Value t181525[] = {TX(8937)}; call(G.s_3291, undefined, t181525, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t181523, NM(1710), SITE(117213), t181524, uint32_t(4)); }); });
Value F6_77246 = ({ const Value t181526[] = {TX(8938)}; call(G.m_3292, undefined, t181526, uint32_t(1)); });
(void)({ const Value t181527 = P14_77242; ({ const Value t181528[] = {F6_77246, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t181527, NM(154), SITE(117214), t181528, uint32_t(2)); }); });
(void)({ const Value t181529 = P14_77242; ({ const Value t181530[] = {F6_77246, Value(0.5), TX(2299), Value(0.8)}; invoke(t181529, NM(156), SITE(117215), t181530, uint32_t(4)); }); });
(void)({ const Value t181531 = P14_77242; ({ const Value t181532[] = {({ const Value t181533[] = {TX(8939)}; call(G.s_3291, undefined, t181533, uint32_t(1)); }), Value(0.9), TX(1339), Value(0.35)}; invoke(t181531, NM(1709), SITE(117216), t181532, uint32_t(4)); }); });
(void)({ const Value t181534 = P14_77242; ({ const Value t181535[] = {({ const Value t181536[] = {TX(8940)}; call(G.m_3292, undefined, t181536, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t181534, NM(154), SITE(117217), t181535, uint32_t(2)); }); });
(void)({ const Value t181537 = P14_77242; ({ const Value t181538[] = {({ const Value t181539[] = {TX(8940)}; call(G.m_3292, undefined, t181539, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.75)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181537, NM(192), SITE(117218), t181538, uint32_t(4)); }); });
(void)({ const Value t181540 = P14_77242; ({ const Value t181541[] = {({ const Value t181542[] = {TX(8941)}; call(G.s_3291, undefined, t181542, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t181540, NM(169), SITE(117219), t181541, uint32_t(2)); }); });
(void)({ const Value t181543 = P14_77242; ({ const Value t181544[] = {({ const Value t181545[] = {TX(8942)}; call(G.s_3291, undefined, t181545, uint32_t(1)); }), TX(1407)}; invoke(t181543, NM(169), SITE(117220), t181544, uint32_t(2)); }); });
(void)({ const Value t181546 = P14_77242; ({ const Value t181547[] = {({ const Value t181548[] = {TX(8942)}; call(G.s_3291, undefined, t181548, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.15)})})}; invoke(t181546, NM(1710), SITE(117221), t181547, uint32_t(4)); }); });
(void)({ const Value t181549 = P14_77242; ({ const Value t181550[] = {({ const Value t181551[] = {TX(8942)}; call(G.s_3291, undefined, t181551, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t181549, NM(1709), SITE(117222), t181550, uint32_t(4)); }); });
(void)({ const Value t181552 = P14_77242; ({ const Value t181553[] = {TX(8943), Value(0.8), TX(22), Value(0.9)}; invoke(t181552, NM(1709), SITE(117223), t181553, uint32_t(4)); }); });
(void)({ const Value t181554 = P14_77242; ({ const Value t181555[] = {TX(8944), Value(0.8), TX(22), Value(0.9)}; invoke(t181554, NM(1709), SITE(117224), t181555, uint32_t(4)); }); });
Value H5_77247 = ({ const Value t181556[] = {TX(8945)}; call(G.s_3291, undefined, t181556, uint32_t(1)); });
(void)({ const Value t181557 = P14_77242; ({ const Value t181558[] = {H5_77247, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t181557, NM(1709), SITE(117225), t181558, uint32_t(4)); }); });
(void)({ const Value t181559 = P14_77242; ({ const Value t181560[] = {H5_77247, Value(6.0), TX(2317), Value(1.0)}; invoke(t181559, NM(1709), SITE(117226), t181560, uint32_t(4)); }); });
(void)({ const Value t181561 = P14_77242; ({ const Value t181562[] = {({ const Value t181563[] = {TX(8946)}; call(G.s_3291, undefined, t181563, uint32_t(1)); }), Value(1.6), TX(1551), Value(0.6)}; invoke(t181561, NM(1709), SITE(117227), t181562, uint32_t(4)); }); });
(void)({ const Value t181564 = P14_77242; ({ const Value t181565[] = {({ const Value t181566[] = {TX(8947)}; call(G.s_3291, undefined, t181566, uint32_t(1)); }), Value(1.4), TX(1408), Value(0.4)}; invoke(t181564, NM(1709), SITE(117228), t181565, uint32_t(4)); }); });
(void)({ const Value t181567 = P14_77242; ({ const Value t181568[] = {({ const Value t181569[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3294, undefined, t181569, uint32_t(4)); }), TX(1408)}; invoke(t181567, NM(169), SITE(117229), t181568, uint32_t(2)); }); });
(void)({ const Value t181570 = P14_77242; ({ const Value t181571[] = {({ const Value t181572[] = {TX(8948)}; call(G.m_3292, undefined, t181572, uint32_t(1)); }), TX(2317)}; invoke(t181570, NM(154), SITE(117230), t181571, uint32_t(2)); }); });
(void)({ const Value t181573 = P14_77242; ({ const Value t181574[] = {({ const Value t181575[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3295, undefined, t181575, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t181573, NM(154), SITE(117231), t181574, uint32_t(2)); }); });
(void)({ const Value t181576 = P14_77242; ({ const Value t181577[] = {({ const Value t181578[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box4_3295, undefined, t181578, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t181576, NM(192), SITE(117232), t181577, uint32_t(4)); }); });
for (Walk t181579(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t181579.next();) { Value y_77253 = t181579.now();
(void)({ const Value t181580 = P14_77242; ({ const Value t181581[] = {glue({TX(8157), y_77253, TX(8949)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t181580, NM(1709), SITE(117233), t181581, uint32_t(4)); }); });
}
Value Z5_77248 = ({ const Value t181582[] = {TX(8950)}; call(G.m_3292, undefined, t181582, uint32_t(1)); });
(void)({ const Value t181583 = P14_77242; ({ const Value t181584[] = {Z5_77248}; invoke(t181583, NM(154), SITE(117234), t181584, uint32_t(1)); }); });
(void)({ const Value t181585 = P14_77242; ({ const Value t181586[] = {Z5_77248, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181585, NM(192), SITE(117235), t181586, uint32_t(4)); }); });
(void)({ const Value t181587 = P14_77242; ({ const Value t181588[] = {Z5_77248, Value(0.4), TX(2299), Value(0.7)}; invoke(t181587, NM(156), SITE(117236), t181588, uint32_t(4)); }); });
Value Y_77249 = ({ const Value t181589[] = {TX(8951)}; call(G.m_3292, undefined, t181589, uint32_t(1)); });
(void)({ const Value t181590 = P14_77242; ({ const Value t181591[] = {Y_77249, TX(1408)}; invoke(t181590, NM(154), SITE(117237), t181591, uint32_t(2)); }); });
(void)({ const Value t181592 = P14_77242; ({ const Value t181593[] = {Y_77249, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181592, NM(192), SITE(117238), t181593, uint32_t(4)); }); });
(void)({ const Value t181594 = P14_77242; ({ const Value t181595[] = {Y_77249, Value(0.5), TX(2336), Value(0.55)}; invoke(t181594, NM(156), SITE(117239), t181595, uint32_t(4)); }); });
for (Walk t181596(listed({Value((-6.4)), Value(6.4)})); t181596.next();) { Value x_77254 = t181596.now();
(void)({ const Value t181597 = P14_77242; ({ const Value t181598[] = {glue({TX(2295), x_77254, TX(8952)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t181597, NM(156), SITE(117240), t181598, uint32_t(4)); }); });
}
(void)({ const Value t181599 = P14_77242; ({ const Value t181600[] = {({ const Value t181601[] = {TX(8953)}; call(G.s_3291, undefined, t181601, uint32_t(1)); }), Value(2.2), TX(2317), Value(1.0)}; invoke(t181599, NM(1709), SITE(117241), t181600, uint32_t(4)); }); });
(void)({ const Value t181602 = P14_77242; ({ const Value t181603[] = {({ const Value t181604[] = {TX(8954)}; call(G.s_3291, undefined, t181604, uint32_t(1)); }), Value(0.5), TX(1551), Value(0.4)}; invoke(t181602, NM(1709), SITE(117242), t181603, uint32_t(4)); }); });
(void)({ const Value t181605 = P14_77242; ({ const Value t181606[] = {TX(8955), Value(1.4), TX(2317), Value(1.0)}; invoke(t181605, NM(1709), SITE(117243), t181606, uint32_t(4)); }); });
Value N8_77250 = ({ const Value t181607[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box4_3295, undefined, t181607, uint32_t(5)); });
(void)({ const Value t181608 = P14_77242; ({ const Value t181609[] = {N8_77250, TX(2336)}; invoke(t181608, NM(154), SITE(117244), t181609, uint32_t(2)); }); });
(void)({ const Value t181610 = P14_77242; ({ const Value t181611[] = {N8_77250, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.45), TX(1408), Value(0.05)}), listed({Value(0.75), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t181610, NM(192), SITE(117245), t181611, uint32_t(4)); }); });
(void)({ const Value t181612 = P14_77242; ({ const Value t181613[] = {N8_77250, Value(0.4), TX(1408), Value(0.6)}; invoke(t181612, NM(156), SITE(117246), t181613, uint32_t(4)); }); });
for (Walk t181614(listed({Value(10.0)})); t181614.next();) { Value x_77255 = t181614.now();
(void)({ const Value t181615 = P14_77242; ({ const Value t181616[] = {({ const Value t181617[] = {x_77255, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box4_3295, undefined, t181617, uint32_t(5)); }), TX(1408)}; invoke(t181615, NM(169), SITE(117247), t181616, uint32_t(2)); }); });
}
(void)({ const Value t181618 = P14_77242; ({ const Value t181619[] = {TX(8956), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t181618, NM(156), SITE(117248), t181619, uint32_t(4)); }); });
(void)({ const Value t181620 = P14_77242; ({ const Value t181621[] = {TX(8956), Value(3.6), TX(2317), Value(1.0)}; invoke(t181620, NM(156), SITE(117249), t181621, uint32_t(4)); }); });
(void)({ const Value t181622 = P14_77242; ({ const Value t181623[] = {TX(8957), Value(0.8), TX(1551), Value(0.45)}; invoke(t181622, NM(156), SITE(117250), t181623, uint32_t(4)); }); });
(void)({ const Value t181624 = P14_77242; ({ const Value t181625[] = {TX(8958), Value(0.8), TX(1408), Value(0.35)}; invoke(t181624, NM(156), SITE(117251), t181625, uint32_t(4)); }); });
(void)({ const Value t181626 = P14_77242; ({ const Value t181627[] = {TX(8959), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t181626, NM(156), SITE(117252), t181627, uint32_t(4)); }); });
(void)({ const Value t181628 = P14_77242; ({ const Value t181629[] = {({ const Value t181630[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box4_3295, undefined, t181630, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t181628, NM(169), SITE(117253), t181629, uint32_t(2)); }); });
Value J4_77251 = ({ const Value t181631[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box4_3295, undefined, t181631, uint32_t(5)); });
(void)({ const Value t181632 = P14_77242; ({ const Value t181633[] = {({ const Value t181634[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box4_3295, undefined, t181634, uint32_t(5)); }), TX(2336)}; invoke(t181632, NM(169), SITE(117254), t181633, uint32_t(2)); }); });
(void)({ const Value t181635 = P14_77242; ({ const Value t181636[] = {J4_77251, TX(2338)}; invoke(t181635, NM(169), SITE(117255), t181636, uint32_t(2)); }); });
(void)({ const Value t181637 = P14_77242; ({ const Value t181638[] = {J4_77251, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181637, NM(1710), SITE(117256), t181638, uint32_t(4)); }); });
for (Walk t181639(listed({Value(63.8), Value(66.0), Value(68.2)})); t181639.next();) { Value x_77256 = t181639.now();
(void)({ const Value t181640 = P14_77242; ({ const Value t181641[] = {glue({TX(2295), x_77256, TX(8960)}), Value(0.4), TX(1408), Value(0.8)}; invoke(t181640, NM(1709), SITE(117257), t181641, uint32_t(4)); }); });
}
(void)({ const Value t181642 = P14_77242; ({ const Value t181643[] = {J4_77251, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t181642, NM(1709), SITE(117258), t181643, uint32_t(4)); }); });
Value K_77252 = ({ const Value t181644[] = {TX(8961)}; call(G.m_3292, undefined, t181644, uint32_t(1)); });
(void)({ const Value t181645 = P14_77242; ({ const Value t181646[] = {K_77252}; invoke(t181645, NM(154), SITE(117259), t181646, uint32_t(1)); }); });
(void)({ const Value t181647 = P14_77242; ({ const Value t181648[] = {K_77252, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t181647, NM(192), SITE(117260), t181648, uint32_t(4)); }); });
(void)({ const Value t181649 = P14_77242; ({ const Value t181650[] = {K_77252, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.2), TX(1621), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.2)}), listed({Value(0.8), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t181649, NM(1708), SITE(117261), t181650, uint32_t(4)); }); });
(void)({ const Value t181651 = P14_77242; ({ const Value t181652[] = {K_77252, Value(0.5), TX(2299), Value(0.8)}; invoke(t181651, NM(156), SITE(117262), t181652, uint32_t(4)); }); });
return undefined;
}
// tube6 110099
Value w13160(const Call& c) { (void)c;     Value P14_77676 = c[0]; Value d_77677 = c[1]; Value w_77678 = c[2]; Value col_77679 = c[3]; Value t183637 = c[4]; if (t183637.undef()) t183637 = Value(0.35); Value a2_77680 = t183637; 
(void)({ const Value t183638 = P14_77676; ({ const Value t183639[] = {d_77677, add(w_77678, Value(0.5)), TX(1408), Value(0.6)}; invoke(t183638, NM(1709), SITE(117949), t183639, uint32_t(4)); }); });
(void)({ const Value t183640 = P14_77676; ({ const Value t183641[] = {d_77677, w_77678, col_77679, Value(1.0)}; invoke(t183640, NM(1709), SITE(117950), t183641, uint32_t(4)); }); });
(void)({ const Value t183642 = P14_77676; ({ const Value t183643[] = {d_77677, Value((num(w_77678) * 0.3)), TX(1551), a2_77680}; invoke(t183642, NM(1709), SITE(117951), t183643, uint32_t(4)); }); });
return undefined;
}
// dash 112710
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78192 = c[0]; 
(void)({ const Value t188773 = P14_78192; ({ const Value t188774[] = {TX(10264), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t188773, NM(154), SITE(119691), t188774, uint32_t(2)); }); });
(void)({ const Value t188775 = P14_78192; ({ const Value t188776[] = {TX(10265), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t188775, NM(192), SITE(119692), t188776, uint32_t(4)); }); });
Value H5_78193 = TX(10266);
(void)({ const Value t188777 = P14_78192; ({ const Value t188778[] = {H5_78193, TX(1408)}; invoke(t188777, NM(154), SITE(119693), t188778, uint32_t(2)); }); });
(void)({ const Value t188779 = P14_78192; ({ const Value t188780[] = {TX(10267), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t188779, NM(156), SITE(119694), t188780, uint32_t(4)); }); });
(void)({ const Value t188781[] = {P14_78192, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3396, undefined, t188781, uint32_t(5)); });
(void)({ const Value t188782 = P14_78192; ({ const Value t188783[] = {TX(10268), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t188782, NM(192), SITE(119695), t188783, uint32_t(4)); }); });
(void)({ const Value t188784[] = {P14_78192, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3397, undefined, t188784, uint32_t(6)); });
(void)({ const Value t188785[] = {P14_78192, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3397, undefined, t188785, uint32_t(6)); });
(void)({ const Value t188786 = P14_78192; ({ const Value t188787[] = {({ const Value t188788[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t188788, uint32_t(5)); }), TX(1408)}; invoke(t188786, NM(154), SITE(119696), t188787, uint32_t(2)); }); });
(void)({ const Value t188789 = P14_78192; ({ const Value t188790[] = {({ const Value t188791[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t188791, uint32_t(5)); }), TX(1408)}; invoke(t188789, NM(154), SITE(119697), t188790, uint32_t(2)); }); });
(void)({ const Value t188792 = P14_78192; ({ const Value t188793[] = {({ const Value t188794[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t188794, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t188792, NM(154), SITE(119698), t188793, uint32_t(2)); }); });
for (Walk t188795(listed({Value(30.0), Value(37.2), Value(44.4)})); t188795.next();) { Value x_78194 = t188795.now();
{
(void)({ const Value t188796 = P14_78192; ({ const Value t188797[] = {({ const Value t188798[] = {x_78194, Value((-47.6)), Value(2.9)}; call(G.ell_3370, undefined, t188798, uint32_t(3)); }), TX(1408)}; invoke(t188796, NM(154), SITE(119699), t188797, uint32_t(2)); }); });
(void)({ const Value t188799 = P14_78192; ({ const Value t188800[] = {({ const Value t188801[] = {x_78194, Value((-47.6)), Value(2.9)}; call(G.ell_3370, undefined, t188801, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t188799, NM(156), SITE(119700), t188800, uint32_t(4)); }); });
(void)({ const Value t188802 = P14_78192; ({ const Value t188803[] = {glue({TX(2295), x_78194, TX(10269)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t188802, NM(156), SITE(119701), t188803, uint32_t(4)); }); });
}
}
(void)({ const Value t188804 = P14_78192; ({ const Value t188805[] = {TX(10270), Value(0.5), TX(1408), Value(0.6)}; invoke(t188804, NM(156), SITE(119702), t188805, uint32_t(4)); }); });
(void)({ const Value t188806 = P14_78192; ({ const Value t188807[] = {TX(10271), Value(0.6), TX(1408), Value(0.7)}; invoke(t188806, NM(156), SITE(119703), t188807, uint32_t(4)); }); });
(void)({ const Value t188808[] = {P14_78192, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3396, undefined, t188808, uint32_t(5)); });
(void)({ const Value t188809[] = {P14_78192, Value(50.0), Value(21.0)}; call(G.mirror7_3376, undefined, t188809, uint32_t(3)); });
return undefined;
}
// draw 114771
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78707 = c[0]; 
Value c2_78708 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_78709 = TX(11008);
(void)({ const Value t192368 = P14_78707; ({ const Value t192369[] = {d_78709, c2_78708}; invoke(t192368, NM(154), SITE(121097), t192369, uint32_t(2)); }); });
(void)({ const Value t192370 = P14_78707; ({ const Value t192371[] = {d_78709, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t192370, NM(192), SITE(121098), t192371, uint32_t(4)); }); });
(void)({ const Value t192372 = P14_78707; ({ const Value t192373[] = {d_78709, Value(0.4), TX(1408), Value(0.8)}; invoke(t192372, NM(156), SITE(121099), t192373, uint32_t(4)); }); });
(void)({ const Value t192374 = P14_78707; ({ const Value t192375[] = {({ const Value t192376[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192376, uint32_t(3)); }), TX(1408)}; invoke(t192374, NM(154), SITE(121100), t192375, uint32_t(2)); }); });
(void)({ const Value t192377 = P14_78707; ({ const Value t192378[] = {({ const Value t192379[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192379, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t192377, NM(156), SITE(121101), t192378, uint32_t(4)); }); });
(void)({ const Value t192380[] = {P14_78707, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3413, undefined, t192380, uint32_t(5)); });
(void)({ const Value t192381 = P14_78707; ({ const Value t192382[] = {({ const Value t192383[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192383, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t192381, NM(154), SITE(121102), t192382, uint32_t(2)); }); });
(void)({ const Value t192384 = P14_78707; ({ const Value t192385[] = {({ const Value t192386[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192386, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t192384, NM(192), SITE(121103), t192385, uint32_t(4)); }); });
(void)({ const Value t192387 = P14_78707; ({ const Value t192388[] = {({ const Value t192389[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192389, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192387, NM(156), SITE(121104), t192388, uint32_t(4)); }); });
return undefined;
}
// front 115207
Value w13368(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78804 = c[0]; 
(void)({ const Value t193082 = P14_78804; ({ const Value t193083[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t193082, NM(513), SITE(121383), t193083, uint32_t(3)); }); });
(void)({ const Value t193084 = P14_78804; ({ const Value t193085[] = {TX(11145), TX(1408)}; invoke(t193084, NM(154), SITE(121384), t193085, uint32_t(2)); }); });
(void)({ const Value t193086 = P14_78804; ({ const Value t193087[] = {TX(11146), TX(1400)}; invoke(t193086, NM(169), SITE(121385), t193087, uint32_t(2)); }); });
Value O2_78805 = ({ const Value t193088[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull5_3400, undefined, t193088, uint32_t(1)); });
(void)({ const Value t193089[] = {P14_78804, O2_78805, Value(86.0), Value(134.2), made(SHAPE(1888), {Value(0.28)})}; call(G.shell3_3404, undefined, t193089, uint32_t(5)); });
(void)({ const Value t193090[] = {P14_78804, ({ const Value t193091[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull5_3400, undefined, t193091, uint32_t(1)); }), ({ const Value t193092[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull5_3400, undefined, t193092, uint32_t(1)); }), Value(90.0), Value(126.0), listed({listed({Value(18.0), Value(91.0), Value(20.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t193090, uint32_t(6)); });
(void)({ const Value t193093 = P14_78804; ({ const Value t193094[] = {TX(11147), Value(1.0), TX(1408)}; invoke(t193093, NM(156), SITE(121386), t193094, uint32_t(3)); }); });
(void)({ const Value t193095 = P14_78804; ({ const Value t193096[] = {({ const Value t193097[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull5_3400, undefined, t193097, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.5), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; invoke(t193095, NM(192), SITE(121387), t193096, uint32_t(4)); }); });
(void)({ const Value t193098 = P14_78804; ({ const Value t193099[] = {TX(11148), Value(0.5), TX(2299), Value(0.8)}; invoke(t193098, NM(1709), SITE(121388), t193099, uint32_t(4)); }); });
(void)({ const Value t193100 = P14_78804; ({ const Value t193101[] = {TX(11149), Value(0.6), TX(1339), Value(0.6)}; invoke(t193100, NM(1709), SITE(121389), t193101, uint32_t(4)); }); });
(void)({ const Value t193102 = P14_78804; ({ const Value t193103[] = {TX(11150), Value(0.4), TX(2299), Value(0.5)}; invoke(t193102, NM(1709), SITE(121390), t193103, uint32_t(4)); }); });
(void)({ const Value t193104[] = {P14_78804, TX(11151), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1400), Value(0.3)})})}; call(G.side4_3408, undefined, t193104, uint32_t(5)); });
(void)({ const Value t193105[] = {P14_78804, TX(11152), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.2)})})}; call(G.side4_3408, undefined, t193105, uint32_t(5)); });
Value L2_78806 = TX(11153);
(void)({ const Value t193106 = P14_78804; ({ const Value t193107[] = {L2_78806, TX(1408)}; invoke(t193106, NM(169), SITE(121391), t193107, uint32_t(2)); }); });
(void)({ const Value t193108 = P14_78804; ({ const Value t193109[] = {TX(166), TX(11154), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t193108, NM(217), SITE(121392), t193109, uint32_t(3)); }); });
(void)({ const Value t193110 = P14_78804; ({ const Value t193111[] = {TX(1711), TX(11155), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t193110, NM(217), SITE(121393), t193111, uint32_t(3)); }); });
if (!truthy(({ const Value t193112[] = {P14_78804, TX(166)}; call(G.on2_3406, undefined, t193112, uint32_t(2)); }))) {
{
(void)({ const Value t193113 = P14_78804; ({ const Value t193114[] = {TX(11154), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t193113, NM(1710), SITE(121394), t193114, uint32_t(4)); }); });
(void)({ const Value t193115 = P14_78804; ({ const Value t193116[] = {({ const Value t193117[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_3403, undefined, t193117, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t193115, NM(169), SITE(121395), t193116, uint32_t(3)); }); });
(void)({ const Value t193118 = P14_78804; ({ const Value t193119[] = {({ const Value t193120[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_3403, undefined, t193120, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t193118, NM(169), SITE(121396), t193119, uint32_t(3)); }); });
(void)({ const Value t193121 = P14_78804; ({ const Value t193122[] = {({ const Value t193123[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3402, undefined, t193123, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t193121, NM(169), SITE(121397), t193122, uint32_t(3)); }); });
(void)({ const Value t193124 = P14_78804; ({ const Value t193125[] = {({ const Value t193126[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_3402, undefined, t193126, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t193124, NM(1709), SITE(121398), t193125, uint32_t(4)); }); });
(void)({ const Value t193127 = P14_78804; ({ const Value t193128[] = {({ const Value t193129[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_3403, undefined, t193129, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t193127, NM(169), SITE(121399), t193128, uint32_t(3)); }); });
}
}
{ double x_78811 = 35.4;
for (; (x_78811 < 63.0); (void)(x_78811 = (x_78811 + 1.7))) {
(void)({ const Value t193131 = P14_78804; ({ const Value t193132[] = {glue({TX(2295), Value(x_78811), TX(11156), Value(x_78811), TX(11157)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t193131, NM(1709), SITE(121400), t193132, uint32_t(4)); }); });
} }
for (Walk t193133(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t193133.next();) { Value y_78812 = t193133.now();
(void)({ const Value t193134 = P14_78804; ({ const Value t193135[] = {glue({TX(11158), y_78812, TX(8293), y_78812}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t193134, NM(1709), SITE(121401), t193135, uint32_t(4)); }); });
}
(void)({ const Value t193136 = P14_78804; ({ const Value t193137[] = {L2_78806, Value(0.4), TX(1408), Value(0.8)}; invoke(t193136, NM(1709), SITE(121402), t193137, uint32_t(4)); }); });
Value f3_78807 = TX(11159); Value i_78808 = TX(11160);
(void)({ const Value t193138 = P14_78804; ({ const Value t193139[] = {f3_78807, TX(1407)}; invoke(t193138, NM(154), SITE(121403), t193139, uint32_t(2)); }); });
(void)({ const Value t193140 = P14_78804; ({ const Value t193141[] = {f3_78807, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(2317), Value(0.8)}), listed({Value(0.4), TX(1407), Value(0.0)}), listed({Value(0.82), TX(1551), Value(0.55)}), listed({Value(0.9), TX(2317), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193140, NM(192), SITE(121404), t193141, uint32_t(4)); }); });
(void)({ const Value t193142 = P14_78804; ({ const Value t193143[] = {f3_78807, Value(0.45), TX(1408), Value(0.8)}; invoke(t193142, NM(156), SITE(121405), t193143, uint32_t(4)); }); });
(void)({ const Value t193144 = P14_78804; ({ const Value t193145[] = {i_78808, TX(1408)}; invoke(t193144, NM(154), SITE(121406), t193145, uint32_t(2)); }); });
{ double k_78813 = 0.0;
for (; (k_78813 < 20.0); (k_78813 = (k_78813 + 1.0))) {
if (truthy(Jmod(k_78813, 4.0))) {
(void)({ const Value t193147 = P14_78804; ({ const Value t193148[] = {glue({TX(11161), Value((52.8 + (k_78813 * 0.95))), TX(11162), Value((52.8 + (k_78813 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t193147, NM(156), SITE(121407), t193148, uint32_t(4)); }); });
}
} }
{ double k_78814 = 1.0;
for (; (k_78814 < 5.0); (k_78814 = (k_78814 + 1.0))) {
{
double y_78815 = (52.8 + (k_78814 * 3.8)); double x_78816 = (27.8 + (k_78814 * 0.32));
(void)({ const Value t193150 = P14_78804; ({ const Value t193151[] = {glue({TX(2295), Value((-x_78816)), TX(25), Value(y_78815), TX(2296), Value(x_78816), TX(25), Value(y_78815)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t193150, NM(156), SITE(121408), t193151, uint32_t(4)); }); });
}
} }
(void)({ const Value t193152 = P14_78804; ({ const Value t193153[] = {TX(11163), Value(1.1), TX(1407), Value(1.0)}; invoke(t193152, NM(156), SITE(121409), t193153, uint32_t(4)); }); });
(void)({ const Value t193154 = P14_78804; ({ const Value t193155[] = {i_78808, Value(0.4), TX(1408), Value(0.8)}; invoke(t193154, NM(156), SITE(121410), t193155, uint32_t(4)); }); });
(void)({ const Value t193156 = P14_78804; ({ const Value t193157[] = {({ const Value t193158[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull5_3400, undefined, t193158, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(0.88), TX(1339), Value(0.55)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t193156, NM(192), SITE(121411), t193157, uint32_t(4)); }); });
(void)({ const Value t193159 = P14_78804; ({ const Value t193160[] = {TX(11164), Value(0.7), TX(1408), Value(0.8)}; invoke(t193159, NM(156), SITE(121412), t193160, uint32_t(4)); }); });
(void)({ const Value t193161 = P14_78804; ({ const Value t193162[] = {TX(11165), Value(0.7), TX(1408), Value(0.75)}; invoke(t193161, NM(156), SITE(121413), t193162, uint32_t(4)); }); });
(void)({ const Value t193163 = P14_78804; ({ const Value t193164[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t193163, NM(542), SITE(121414), t193164, uint32_t(4)); }); });
(void)({ const Value t193165 = P14_78804; ({ const Value t193166[] = {({ const Value t193167[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull5_3400, undefined, t193167, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.65)})})}; invoke(t193165, NM(192), SITE(121415), t193166, uint32_t(4)); }); });
Value m3_78809 = TX(11166);
(void)({ const Value t193168 = P14_78804; ({ const Value t193169[] = {m3_78809, TX(1408)}; invoke(t193168, NM(154), SITE(121416), t193169, uint32_t(2)); }); });
for (Walk t193170(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t193170.next();) { Value y_78817 = t193170.now();
(void)({ const Value t193171 = P14_78804; ({ const Value t193172[] = {glue({TX(11167), y_78817, TX(11168), y_78817}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t193171, NM(156), SITE(121417), t193172, uint32_t(4)); }); });
}
{ double x_78818 = (-38.0);
for (; (x_78818 < 40.0); (void)(x_78818 = (x_78818 + 2.4))) {
(void)({ const Value t193174 = P14_78804; ({ const Value t193175[] = {glue({TX(2295), Value(x_78818), TX(11169), Value(x_78818), TX(11170)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t193174, NM(156), SITE(121418), t193175, uint32_t(4)); }); });
} }
for (Walk t193176(listed({Value(14.0), Value(30.0)})); t193176.next();) { Value x_78819 = t193176.now();
(void)({ const Value t193177 = P14_78804; ({ const Value t193178[] = {glue({TX(2295), Value((num(x_78819) - 0.7)), TX(11171)}), TX(1400)}; invoke(t193177, NM(169), SITE(121419), t193178, uint32_t(2)); }); });
}
Value s2_78810 = TX(11172);
(void)({ const Value t193179 = P14_78804; ({ const Value t193180[] = {s2_78810, TX(1400)}; invoke(t193179, NM(154), SITE(121420), t193180, uint32_t(2)); }); });
(void)({ const Value t193181 = P14_78804; ({ const Value t193182[] = {s2_78810, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.35), TX(1621), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t193181, NM(192), SITE(121421), t193182, uint32_t(4)); }); });
(void)({ const Value t193183 = P14_78804; ({ const Value t193184[] = {TX(11173), Value(0.4), TX(2299), Value(0.6)}; invoke(t193183, NM(156), SITE(121422), t193184, uint32_t(4)); }); });
(void)({ const Value t193185 = P14_78804; ({ const Value t193186[] = {TX(11174), Value(0.5), TX(2299), Value(0.6)}; invoke(t193185, NM(1709), SITE(121423), t193186, uint32_t(4)); }); });
return undefined;
}
// rear 116647
Value w13419(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79204 = c[0]; 
Value D9_79205 = ({ const Value t195584[] = {G.B40_3440}; call(G.sym_3368, undefined, t195584, uint32_t(1)); }); Value Q_79206 = TX(11659);
(void)({ const Value t195585 = P14_79204; ({ const Value t195586[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t195585, NM(513), SITE(122360), t195586, uint32_t(3)); }); });
(void)({ const Value t195587[] = {P14_79204, Value(124.0), Value(14.0), Value(36.0)}; call(G.under5_3374, undefined, t195587, uint32_t(4)); });
(void)({ const Value t195588 = P14_79204; ({ const Value t195589[] = {({ const Value t195590[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box6_3371, undefined, t195590, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t195588, NM(154), SITE(122361), t195589, uint32_t(2)); }); });
(void)({ const Value t195591 = P14_79204; ({ const Value t195592[] = {Q_79206, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t195591, NM(169), SITE(122362), t195592, uint32_t(2)); }); });
(void)({ const Value t195593 = P14_79204; ({ const Value t195594[] = {D9_79205}; invoke(t195593, NM(154), SITE(122363), t195594, uint32_t(1)); }); });
(void)({ const Value t195595[] = {P14_79204, D9_79205, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3372, undefined, t195595, uint32_t(5)); });
(void)({ const Value t195596 = P14_79204; ({ const Value t195597[] = {Q_79206, Value(0.3), TX(2299), Value(0.7)}; invoke(t195596, NM(1709), SITE(122364), t195597, uint32_t(4)); }); });
Value W6_79207 = TX(11660);
(void)({ const Value t195598 = P14_79204; ({ const Value t195599[] = {W6_79207, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t195598, NM(154), SITE(122365), t195599, uint32_t(2)); }); });
(void)({ const Value t195600 = P14_79204; ({ const Value t195601[] = {TX(11661), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t195600, NM(192), SITE(122366), t195601, uint32_t(4)); }); });
for (Walk t195602(listed({Value((-36.0)), Value(36.0)})); t195602.next();) { Value x_79216 = t195602.now();
(void)({ const Value t195603 = P14_79204; ({ const Value t195604[] = {({ const Value t195605[] = {x_79216, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box6_3371, undefined, t195605, uint32_t(5)); }), TX(1408), Value(0.3)}; invoke(t195603, NM(154), SITE(122367), t195604, uint32_t(3)); }); });
}
{ double y_79217 = 100.0;
for (; (y_79217 < 132.0); (void)(y_79217 = (y_79217 + 2.6))) {
(void)({ const Value t195607 = P14_79204; ({ const Value t195608[] = {glue({TX(2295), Value(((-55.0) + ((y_79217 - 98.0) * 0.125))), TX(25), Value(y_79217), TX(2296), Value((55.0 - ((y_79217 - 98.0) * 0.125))), TX(25), Value(y_79217)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t195607, NM(156), SITE(122368), t195608, uint32_t(4)); }); });
} }
(void)({ const Value t195609 = P14_79204; ({ const Value t195610[] = {W6_79207, Value(0.5), TX(2299), Value(0.8)}; invoke(t195609, NM(156), SITE(122369), t195610, uint32_t(4)); }); });
(void)({ const Value t195611 = P14_79204; ({ const Value t195612[] = {TX(11662), Value(0.9), TX(1408)}; invoke(t195611, NM(156), SITE(122370), t195612, uint32_t(3)); }); });
(void)({ const Value t195613 = P14_79204; ({ const Value t195614[] = {TX(11663), Value(0.6), TX(1408), Value(0.9)}; invoke(t195613, NM(156), SITE(122371), t195614, uint32_t(4)); }); });
(void)({ const Value t195615 = P14_79204; ({ const Value t195616[] = {({ const Value t195617[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3370, undefined, t195617, uint32_t(4)); }), TX(1408)}; invoke(t195615, NM(154), SITE(122372), t195616, uint32_t(2)); }); });
Value G14_79208 = TX(11664);
(void)({ const Value t195618 = P14_79204; ({ const Value t195619[] = {G14_79208, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.6), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t195618, NM(192), SITE(122373), t195619, uint32_t(4)); }); });
(void)({ const Value t195620 = P14_79204; ({ const Value t195621[] = {TX(11665), Value(0.5), TX(2299), Value(0.8)}; invoke(t195620, NM(156), SITE(122374), t195621, uint32_t(4)); }); });
Value N8_79209 = TX(11666);
(void)({ const Value t195622 = P14_79204; ({ const Value t195623[] = {N8_79209, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(0.8), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t195622, NM(192), SITE(122375), t195623, uint32_t(4)); }); });
(void)({ const Value t195624 = P14_79204; ({ const Value t195625[] = {N8_79209, Value(0.35), TX(2299), Value(0.5)}; invoke(t195624, NM(156), SITE(122376), t195625, uint32_t(4)); }); });
Value Y_79210 = TX(11667);
(void)({ const Value t195626 = P14_79204; ({ const Value t195627[] = {Y_79210, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t195626, NM(192), SITE(122377), t195627, uint32_t(4)); }); });
(void)({ const Value t195628 = P14_79204; ({ const Value t195629[] = {Y_79210, Value(0.4), TX(2299), Value(0.6)}; invoke(t195628, NM(156), SITE(122378), t195629, uint32_t(4)); }); });
(void)({ const Value t195630 = P14_79204; ({ const Value t195631[] = {({ const Value t195632[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box6_3371, undefined, t195632, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t195630, NM(154), SITE(122379), t195631, uint32_t(3)); }); });
(void)({ const Value t195633 = P14_79204; ({ const Value t195634[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t195633, NM(542), SITE(122380), t195634, uint32_t(4)); }); });
(void)({ const Value t195635 = P14_79204; ({ const Value t195636[] = {({ const Value t195637[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t195637, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195635, NM(154), SITE(122381), t195636, uint32_t(3)); }); });
(void)({ const Value t195638 = P14_79204; ({ const Value t195639[] = {({ const Value t195640[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t195640, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195638, NM(154), SITE(122382), t195639, uint32_t(3)); }); });
(void)({ const Value t195641 = P14_79204; ({ const Value t195642[] = {({ const Value t195643[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t195643, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t195641, NM(154), SITE(122383), t195642, uint32_t(3)); }); });


Value L2_79213 = f13421(66.0, 136.4);
(void)({ const Value t195644 = P14_79204; ({ const Value t195645[] = {L2_79213, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t195644, NM(169), SITE(122384), t195645, uint32_t(2)); }); });
(void)({ const Value t195646 = P14_79204; ({ const Value t195647[] = {TX(23), f13421(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t195646, NM(217), SITE(122385), t195647, uint32_t(3)); }); });
(void)({ const Value t195648 = P14_79204; ({ const Value t195649[] = {TX(1711), f13421(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t195648, NM(217), SITE(122386), t195649, uint32_t(3)); }); });
(void)({ const Value t195650 = P14_79204; ({ const Value t195651[] = {TX(2329), f13421(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t195650, NM(217), SITE(122387), t195651, uint32_t(3)); }); });
(void)({ const Value t195652 = P14_79204; ({ const Value t195653[] = {TX(23), f13421(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t195652, NM(217), SITE(122388), t195653, uint32_t(3)); }); });
(void)({ const Value t195654 = P14_79204; ({ const Value t195655[] = {f13421(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t195654, NM(169), SITE(122389), t195655, uint32_t(2)); }); });
{ double y_79231 = 68.0;
for (; (y_79231 < 135.0); (void)(y_79231 = (y_79231 + 1.9))) {
(void)({ const Value t195657 = P14_79204; ({ const Value t195658[] = {glue({TX(2295), add(f13420(y_79231, 0.0), Value(0.6)), TX(25), Value(y_79231), TX(2296), Value((num(f13420(y_79231, 1.0)) - 0.6)), TX(25), Value(y_79231)}), Value(0.22), TX(1408), Value(0.3)}; invoke(t195657, NM(1709), SITE(122390), t195658, uint32_t(4)); }); });
} }
(void)({ const Value t195659 = P14_79204; ({ const Value t195660[] = {L2_79213, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t195659, NM(1710), SITE(122391), t195660, uint32_t(4)); }); });
(void)({ const Value t195661 = P14_79204; ({ const Value t195662[] = {L2_79213, Value(0.5), TX(2299), Value(0.85)}; invoke(t195661, NM(1709), SITE(122392), t195662, uint32_t(4)); }); });
Value U2_79214 = TX(11668);
(void)({ const Value t195663 = P14_79204; ({ const Value t195664[] = {U2_79214, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t195663, NM(154), SITE(122393), t195664, uint32_t(2)); }); });
(void)({ const Value t195665 = P14_79204; ({ const Value t195666[] = {U2_79214, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t195665, NM(192), SITE(122394), t195666, uint32_t(4)); }); });
(void)({ const Value t195667 = P14_79204; ({ const Value t195668[] = {U2_79214, Value(0.4), TX(2299), Value(0.8)}; invoke(t195667, NM(156), SITE(122395), t195668, uint32_t(4)); }); });
(void)({ const Value t195669 = P14_79204; ({ const Value t195670[] = {TX(11669), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1400), Value(0.14)})})}; invoke(t195669, NM(192), SITE(122396), t195670, uint32_t(4)); }); });
(void)({ const Value t195671 = P14_79204; ({ const Value t195672[] = {TX(11670), Value(0.35), TX(2299), Value(0.4)}; invoke(t195671, NM(156), SITE(122397), t195672, uint32_t(4)); }); });
(void)({ const Value t195673 = P14_79204; ({ const Value t195674[] = {TX(11671), Value(0.4), TX(2299), Value(0.5)}; invoke(t195673, NM(156), SITE(122398), t195674, uint32_t(4)); }); });
(void)({ const Value t195675 = P14_79204; ({ const Value t195676[] = {({ const Value t195677[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box6_3371, undefined, t195677, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t195675, NM(154), SITE(122399), t195676, uint32_t(3)); }); });
(void)({ const Value t195678 = P14_79204; ({ const Value t195679[] = {({ const Value t195680[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box6_3371, undefined, t195680, uint32_t(5)); }), TX(1408), Value(0.75)}; invoke(t195678, NM(154), SITE(122400), t195679, uint32_t(3)); }); });
(void)({ const Value t195681 = P14_79204; ({ const Value t195682[] = {TX(11672), Value(0.4), TX(2299), Value(0.4)}; invoke(t195681, NM(1709), SITE(122401), t195682, uint32_t(4)); }); });
(void)({ const Value t195683 = P14_79204; ({ const Value t195684[] = {TX(11673), TX(1408)}; invoke(t195683, NM(154), SITE(122402), t195684, uint32_t(2)); }); });
(void)({ const Value t195685 = P14_79204; ({ const Value t195686[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t195685, NM(709), SITE(122403), t195686, uint32_t(5)); }); });
Value R3_79215 = TX(11674);
(void)({ const Value t195687 = P14_79204; ({ const Value t195688[] = {R3_79215}; invoke(t195687, NM(154), SITE(122404), t195688, uint32_t(1)); }); });
(void)({ const Value t195689 = P14_79204; ({ const Value t195690[] = {R3_79215, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.5), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t195689, NM(192), SITE(122405), t195690, uint32_t(4)); }); });
(void)({ const Value t195691 = P14_79204; ({ const Value t195692[] = {TX(11675), Value(0.5), TX(2299), Value(0.8)}; invoke(t195691, NM(156), SITE(122406), t195692, uint32_t(4)); }); });
return undefined;
}
// draw 119655
Value w13564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80153 = c[0]; Value L2_80154 = c[1]; Value X_80155 = c[2]; 
const Value t201253 = listOf(({ const Value t201252[] = {P14_80153, L2_80154, X_80155, made(SHAPE(1895), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3483, undefined, t201252, uint32_t(4)); })); Value x_80156 = element(t201253, 0.0); Value y_80157 = element(t201253, 1.0);
(void)({ const Value t201254[] = {P14_80153, ({ const Value t201255[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_80157) - 3.0)), Value(0.0)}; call(G.two5_3491, undefined, t201255, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3485, undefined, t201254, uint32_t(4)); });
(void)({ const Value t201256 = P14_80153; ({ const Value t201257[] = {glue({TX(2313), ({ const Value t201258[] = {Value((num(L2_80154) * 0.13))}; call(G.N5_3479, undefined, t201258, uint32_t(1)); }), TX(12587), ({ const Value t201259[] = {Value((num(L2_80154) * 0.13))}; call(G.N5_3479, undefined, t201259, uint32_t(1)); }), TX(11703), ({ const Value t201260[] = {Value((num(y_80157) - 4.0))}; call(G.N5_3479, undefined, t201260, uint32_t(1)); }), TX(2316), ({ const Value t201261[] = {Value((num(y_80157) - 4.0))}; call(G.N5_3479, undefined, t201261, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.7)}; invoke(t201256, NM(1709), SITE(124229), t201257, uint32_t(4)); }); });
Value q2_80158 = ({ const Value t201262[] = {Value((num(L2_80154) - 40.0))}; call(X_80155, undefined, t201262, uint32_t(1)); });
(void)({ const Value t201263[] = {P14_80153, Value((num(q2_80158) * 0.52)), Value((num(q2_80158) * 0.9)), Value((num(L2_80154) - 76.0)), Value((num(L2_80154) - 44.0))}; call(G.lid4_3489, undefined, t201263, uint32_t(5)); });
(void)({ x_80156; undefined; });
return undefined;
}
// spot6 120914
Value w13709(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_80815 = c.fn->held_()[0]; const Value e_80818 = c.fn->held_()[1];  Value s1_80824 = c[0]; Value o_80825 = c[1]; Value h4_80826 = c[2]; Value r_80827 = c[3]; Value c2_80828 = c[4]; Value a2_80829 = c[5]; 
Value p_80830 = ({ const Value t202950 = self; ({ const Value t202951[] = {s1_80824, o_80825, h4_80826}; invoke(t202950, NM(6), SITE(125619), t202951, uint32_t(3)); }); });
(void)({ const Value t202952 = A3_80815; ({ const Value t202953[] = {listed({({ Value t202954 = element(p_80830, 0.0); add(t202954, element(e_80818, 0.0)); }), ({ Value t202955 = element(p_80830, 1.0); add(t202955, element(e_80818, 1.0)); }), ({ Value t202956 = element(p_80830, 2.0); add(t202956, element(e_80818, 2.0)); })}), r_80827, listed({Value((num(element(c2_80828, 0.0)) / 255.0)), Value((num(element(c2_80828, 1.0)) / 255.0)), Value((num(element(c2_80828, 2.0)) / 255.0))}), a2_80829}; invoke(t202952, NM(794), SITE(125620), t202953, uint32_t(4)); }); });
return undefined;
}
// function 121510
Value w13737(const Call& c) { (void)c;   const Value from3_81072 = c.fn->held_()[0]; const Value to_81073 = c.fn->held_()[1];  Value q2_81088 = c[0]; 
return Value((less(add(get(q2_81088, NM(81), SITE(126288)), Value(100.0)), from3_81072, 1) && less(get(q2_81088, NM(81), SITE(126289)), to_81073, 0)));
}
// stands2 121621
Value w13741(const Call& c) { (void)c;     Value o_81109 = c[0]; Value H5_81110 = c[1]; 
return (truthy(get(o_81109, NM(1365), SITE(126301))) ? listed({made(SHAPE(1935), {get(o_81109, NM(81), SITE(126293)), ({ const Value t203701[] = {get(o_81109, NM(81), SITE(126294))}; call(H5_81110, undefined, t203701, uint32_t(1)); }), Value(std::atan((({ Value t203704 = ({ const Value t203702[] = {add(get(o_81109, NM(81), SITE(126295)), Value(1.0))}; call(H5_81110, undefined, t203702, uint32_t(1)); }); (num(t203704) - num(({ const Value t203703[] = {Value((num(get(o_81109, NM(81), SITE(126296))) - 1.0))}; call(H5_81110, undefined, t203703, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t203706 = get(o_81109, NM(107), SITE(126297)); Value t203707 = get(o_81109, NM(525), SITE(126298)); Value t203708 = get(o_81109, NM(81), SITE(126299)); f420(t203706, t203707, t203708, ({ const Value t203705 = get(o_81109, NM(85), SITE(126300)); truthy(t203705) ? t203705 : Value(1.0); }), H5_81110); }));
}
// on 123194
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value p_82068 = c[0]; Value v_82069 = c[1]; 
Value I2_82070 = TX(12700); Value f3_82071 = ({ const Value t206222[] = {Value(((({ Value t206223 = get(v_82069, NM(28), SITE(128568)); (num(t206223) / num(get(v_82069, NM(1067), SITE(128569)))); }) - 0.72) / 0.26))}; call(G.clamp11_3597, undefined, t206222, uint32_t(1)); });
{ double i_82072 = 0.0;
for (; (i_82072 < 9.0); (i_82072 = (i_82072 + 1.0))) {
{
double a2_82073 = (M_PI * (0.12 + (0.095 * i_82072)));
if (({ double t206225 = (num(f3_82071) * 9.0); (t206225 > i_82072); })) {
(void)({ const Value t206226 = p_82068; ({ const Value t206227[] = {Value(((-std::cos(a2_82073)) * 9.0)), Value((1.6 - (std::sin(a2_82073) * 7.6))), Value(0.46), ((i_82072 < 4.0) ? TX(12703) : ((i_82072 < 7.0) ? TX(12704) : TX(5092)))}; invoke(t206226, NM(207), SITE(128570), t206227, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t206228[] = {p_82068, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t206229 = get(v_82069, NM(28), SITE(128571)); (num(t206229) / num(get(v_82069, NM(252), SITE(128572)))); })), I2_82070, TX(12705)}; call(G.bar_3620, undefined, t206228, uint32_t(8)); });
(void)({ const Value t206230 = p_82068; ({ const Value t206231[] = {get(v_82069, NM(57), SITE(128573)), Value(0.0), Value(1.0), Value(2.9), I2_82070}; invoke(t206230, NM(2380), SITE(128574), t206231, uint32_t(5)); }); });
(void)({ const Value t206232 = p_82068; ({ const Value t206233[] = {({ const Value t206234 = G.U_107; ({ const Value t206235[] = {TX(4561), get(v_82069, NM(1439), SITE(128575))}; invoke(t206234, NM(2380), SITE(128576), t206235, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_82070}; invoke(t206232, NM(2380), SITE(128577), t206233, uint32_t(5)); }); });
(void)({ const Value t206236 = p_82068; ({ const Value t206237[] = {TX(4755), Value((-4.9)), Value(2.4), Value(0.8), I2_82070}; invoke(t206236, NM(3037), SITE(128578), t206237, uint32_t(5)); }); });
(void)({ const Value t206238 = p_82068; ({ const Value t206239[] = {({ const Value t206240 = G.U_107; ({ const Value t206241[] = {TX(4561), get(v_82069, NM(2179), SITE(128579))}; invoke(t206240, NM(2380), SITE(128580), t206241, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_82070}; invoke(t206238, NM(2380), SITE(128581), t206239, uint32_t(5)); }); });
(void)({ const Value t206242 = p_82068; ({ const Value t206243[] = {TX(3546), Value(4.9), Value(2.4), Value(0.8), I2_82070}; invoke(t206242, NM(3037), SITE(128582), t206243, uint32_t(5)); }); });
return undefined;
}
// door 124235
Value w14035(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82717 = c[0]; 
(void)({ const Value t207819 = D9_82717; ({ const Value t207820[] = {TX(12787), Value(0.5), TX(1408), Value(0.7)}; invoke(t207819, NM(156), SITE(129783), t207820, uint32_t(4)); }); });
Value I2_82718 = TX(12788);
(void)({ const Value t207821 = D9_82717; ({ const Value t207822[] = {I2_82718, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t207821, NM(154), SITE(129784), t207822, uint32_t(2)); }); });
(void)({ const Value t207823 = D9_82717; ({ const Value t207824[] = {I2_82718, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t207823, NM(192), SITE(129785), t207824, uint32_t(2)); }); });
(void)({ const Value t207825 = D9_82717; ({ const Value t207826[] = {I2_82718, Value(0.4), TX(1408), Value(0.7)}; invoke(t207825, NM(306), SITE(129786), t207826, uint32_t(4)); }); });
(void)({ const Value t207827[] = {D9_82717, Value(5.0), Value(10.0)}; call(G.opener_3650, undefined, t207827, uint32_t(3)); });
(void)({ const Value t207828 = D9_82717; ({ const Value t207829[] = {TX(12789), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t207828, NM(154), SITE(129787), t207829, uint32_t(4)); }); });
(void)({ const Value t207830 = D9_82717; ({ const Value t207831[] = {TX(12790), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t207830, NM(156), SITE(129788), t207831, uint32_t(5)); }); });
(void)({ const Value t207832 = D9_82717; ({ const Value t207833[] = {({ const Value t207834 = D9_82717; ({ const Value t207835[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t207834, NM(204), SITE(129789), t207835, uint32_t(5)); }); }), TX(1408), Value(0.8), Value(5.4)}; invoke(t207832, NM(154), SITE(129790), t207833, uint32_t(4)); }); });
(void)({ const Value t207836[] = {D9_82717, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_3649, undefined, t207836, uint32_t(4)); });
return undefined;
}
// door 124924
Value w14083(const Call& c) { (void)c;     Value D9_82862 = c[0]; 
(void)({ const Value t208681 = D9_82862; ({ const Value t208682[] = {TX(12905), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t208681, NM(154), SITE(130189), t208682, uint32_t(2)); }); });
(void)({ const Value t208683 = D9_82862; ({ const Value t208684[] = {TX(12906), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t208683, NM(156), SITE(130190), t208684, uint32_t(4)); }); });
(void)({ const Value t208685 = D9_82862; ({ const Value t208686[] = {TX(12905), Value(0.35), TX(1408), Value(0.8)}; invoke(t208685, NM(306), SITE(130191), t208686, uint32_t(4)); }); });
(void)({ const Value t208687 = D9_82862; ({ const Value t208688[] = {({ const Value t208689 = D9_82862; ({ const Value t208690[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t208689, NM(204), SITE(130192), t208690, uint32_t(5)); }); }), TX(1408)}; invoke(t208687, NM(154), SITE(130193), t208688, uint32_t(2)); }); });
(void)({ const Value t208691 = D9_82862; ({ const Value t208692[] = {TX(12907), TX(1407), Value(0.85), Value(1.6)}; invoke(t208691, NM(154), SITE(130194), t208692, uint32_t(4)); }); });
(void)({ const Value t208693 = D9_82862; ({ const Value t208694[] = {TX(12908), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t208693, NM(154), SITE(130195), t208694, uint32_t(4)); }); });
(void)({ const Value t208695 = D9_82862; ({ const Value t208696[] = {TX(12909), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t208695, NM(156), SITE(130196), t208696, uint32_t(5)); }); });
(void)({ const Value t208697 = D9_82862; ({ const Value t208698[] = {TX(12910), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t208697, NM(154), SITE(130197), t208698, uint32_t(4)); }); });
(void)({ const Value t208699 = D9_82862; ({ const Value t208700[] = {TX(12911), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t208699, NM(156), SITE(130198), t208700, uint32_t(5)); }); });
return undefined;
}
// door 125320
Value w14103(const Call& c) { (void)c;     Value D9_82929 = c[0]; 
(void)({ const Value t209151 = D9_82929; ({ const Value t209152[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t209151, NM(156), SITE(130409), t209152, uint32_t(4)); }); });
{ double b_82930 = 4.0;
for (; (b_82930 < 60.0); (void)(b_82930 = (b_82930 + 7.0))) {
(void)({ const Value t209154 = D9_82929; ({ const Value t209155[] = {({ const Value t209156 = D9_82929; ({ const Value t209157[] = {Value(b_82930), Value(1.7), Value(0.5)}; invoke(t209156, NM(40), SITE(130410), t209157, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t209154, NM(154), SITE(130411), t209155, uint32_t(2)); }); });
} }
(void)({ const Value t209158 = D9_82929; ({ const Value t209159[] = {({ const Value t209160 = D9_82929; ({ const Value t209161[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t209160, NM(204), SITE(130412), t209161, uint32_t(5)); }); }), TX(1408)}; invoke(t209158, NM(154), SITE(130413), t209159, uint32_t(2)); }); });
(void)({ const Value t209162 = D9_82929; ({ const Value t209163[] = {TX(12982), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t209162, NM(156), SITE(130414), t209163, uint32_t(5)); }); });
(void)({ const Value t209164 = D9_82929; ({ const Value t209165[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209164, NM(306), SITE(130415), t209165, uint32_t(4)); }); });
(void)({ const Value t209166 = D9_82929; ({ const Value t209167[] = {({ const Value t209168 = D9_82929; ({ const Value t209169[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209168, NM(204), SITE(130416), t209169, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t209166, NM(154), SITE(130417), t209167, uint32_t(2)); }); });
(void)({ const Value t209170 = D9_82929; ({ const Value t209171[] = {({ const Value t209172 = D9_82929; ({ const Value t209173[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209172, NM(204), SITE(130418), t209173, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t209170, NM(306), SITE(130419), t209171, uint32_t(4)); }); });
return undefined;
}
// function 125801
Value w14155(const Call& c) { (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83153 = c[0]; Value b_83154 = c[1]; Value r_83155 = c[2]; Value s2_83156 = c[3]; 
(void)({ const Value t209815 = x_83131; ({ const Value t209816[] = {add(a2_83153, Value((num(r_83155) * 0.8))), add(b_83154, Value((num(s2_83156) * 0.1)))}; invoke(t209815, NM(139), SITE(130974), t209816, uint32_t(2)); }); });
(void)({ const Value t209817 = x_83131; ({ const Value t209818[] = {a2_83153, add(b_83154, Value((num(s2_83156) * 0.1))), Value((num(r_83155) * 0.8)), Value((num(s2_83156) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t209817, NM(133), SITE(130975), t209818, uint32_t(7)); }); });
return undefined;
}
// blown 126001
Value w14166(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_5925;
}
// pan 126062
Value w14222(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_3765;
}
// function 126870
Value w14329(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83529 = c[0]; 
return ({ const Value t210780[] = {p2_83529, Value(0.14), TX(3466)}; call(G.spanner_3742, undefined, t210780, uint32_t(3)); });
}
// ridge6 127215
Value w14377(const Call& c) { (void)c;     Value p_83642 = c[0]; Value a2_83643 = c[1]; Value b_83644 = c[2]; Value t211038 = c[3]; if (t211038.undef()) t211038 = Value(0.0); Value t_83645 = t211038; 
{ Value x_83646 = a2_83643; double n3_83647 = 0.0;
for (; less(x_83646, b_83644, 0); (void)(x_83646 = add(x_83646, Value(0.3))), (n3_83647 = (n3_83647 + 1.0))) {
{
(void)({ const Value t211040 = p_83642; ({ const Value t211041[] = {glue({TX(2295), Value((num(x_83646) - 0.2)), TX(3630), x_83646, TX(183), Value((0.1 + (0.03 * std::sin((n3_83647 * 5.0))))), TX(183), add(x_83646, Value(0.2)), TX(13198)}), (truthy(double(i32(n3_83647) & i32(1.0))) ? TX(13178) : TX(13199)), Value(0.0)}; invoke(t211040, NM(755), SITE(131680), t211041, uint32_t(3)); }); });
if (truthy(Jmod(n3_83647, 3.0))) {
for (Walk t211042(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t211042.next();) { Value d_83648 = t211042.now();
(void)({ const Value t211043 = p_83642; ({ const Value t211044[] = {add(x_83646, d_83648), Value((0.06 + (0.02 * std::sin(({ double t211045 = n3_83647; (t211045 + (num(d_83648) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t211047 = listed({TX(13165), TX(4066), TX(13181)}); element(t211047, Jmod(({ double t211046 = n3_83647; (t211046 + (less(d_83648, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(13200), Value(0.006)}; invoke(t211043, NM(586), SITE(131681), t211044, uint32_t(7)); }); });
}
} else {
(void)({ const Value t211048 = p_83642; ({ const Value t211049[] = {x_83646, Value(0.02), Value(function(w14378, "", 1, {}, 2))}; invoke(t211048, NM(404), SITE(131682), t211049, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// pose2 127659
Value w14417(const Call& c) { Globals& G = *now_; (void)c;     Value o_83843 = c[0]; Value hip_83844 = c[1]; Value lean5_83845 = c[2]; Value nod_83846 = c[3]; Value l_83847 = c[4]; Value r_83848 = c[5]; 
(void)({ const Value t211379 = hip_83844; put(o_83843, Value(0.0), t211379); t211379; });
(void)({ const double t211380 = (num(lean5_83845) * G.D5_3805); put(o_83843, Value(1.0), Value(t211380)); t211380; });
(void)({ const double t211381 = (num(nod_83846) * G.D5_3805); put(o_83843, Value(2.0), Value(t211381)); t211381; });
(void)({ const double t211382 = 0.0; put(o_83843, Value(3.0), Value(t211382)); t211382; });
(void)({ const double t211383 = G.AN_3825; put(o_83843, Value(4.0), Value(t211383)); t211383; });
(void)({ const double t211384 = 0.0; put(o_83843, Value(5.0), Value(t211384)); t211384; });
(void)({ const double t211385 = 0.0; put(o_83843, Value(6.0), Value(t211385)); t211385; });
(void)({ const double t211386 = G.AN_3825; put(o_83843, Value(7.0), Value(t211386)); t211386; });
(void)({ const double t211387 = 0.0; put(o_83843, Value(8.0), Value(t211387)); t211387; });
(void)({ const Value t211388[] = {o_83843, Value(0.0), l_83847}; call(G.hand_3846, undefined, t211388, uint32_t(3)); });
(void)({ const Value t211389[] = {o_83843, Value(1.0), r_83848}; call(G.hand_3846, undefined, t211389, uint32_t(3)); });
return undefined;
}
// wipe 128434
Value w14478(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t211941 = 0.0; set(self, NM(29), Value(t211941), SITE(132231)); t211941; });
(void)({ const Value t211942 = get(self, NM(1122), SITE(132232)); ({ const Value t211943[] = {Value(0.0)}; invoke(t211942, NM(134), SITE(132233), t211943, uint32_t(1)); }); });
return undefined;
}
// hit 128584
Value w14489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_84114 = c[0]; 
if (truthy(({ const Value t212197 = get(self, NM(82), SITE(132486)); !truthy(t212197) ? t212197 : Value((std::fabs(({ Value t212196 = get(self, NM(82), SITE(132487)); (num(t212196) - num(get(self, NM(507), SITE(132488)))); })) < 6.0)); }))) {
(void)({ const Value t212198 = get(self, NM(82), SITE(132489)); set(self, NM(507), t212198, SITE(132490)); t212198; });
}
bool bike_84115 = equal(get(self, NM(9), SITE(132491)), TX(1209));
(void)({ const Value t212201 = ({ Obj* t212199 = object(7); copyInto(t212199, ({ const Value t212200[] = {kmh_84114, get(self, NM(9), SITE(132492))}; call(G.blow_3065, undefined, t212200, uint32_t(2)); })); t212199->put(NM(2693), Value(0.0)); t212199->put(NM(72), listed({call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0)), call(G.bi_3052, undefined, nullptr, uint32_t(0))})); t212199->put(NM(2654), Value(false)); t212199->put(NM(730), Value(false)); t212199->put(NM(565), Value((-1.0))); t212199->put(NM(59), Value((bike_84115 || equal(get(self, NM(9), SITE(132493)), TX(3597))))); Value{t212199}; }); set(self, NM(2003), t212201, SITE(132494)); t212201; });
if (truthy(({ const bool t212202 = bike_84115; !t212202 ? Value(t212202) : get(get(self, NM(2003), SITE(132495)), NM(1838), SITE(132496)); }))) {
(void)({ const Value t212203 = self; invoke(t212203, NM(3209), SITE(132497), nullptr, uint32_t(0)); });
}
return undefined;
}
// rest 128920
Value w14521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84287 = c[0]; 
bool fun_84288 = less(get(self, NM(395), SITE(132990)), Value(1.0), 1);
if ((less(get(t_84287, NM(1780), SITE(132991)), Value(0.0), 2) || less(get(t_84287, NM(1211), SITE(132992)), Value(0.03), 1))) {
return ({ const Value t212941 = self; ({ const Value t212942[] = {TX(1091), t_84287}; invoke(t212941, NM(2725), SITE(132993), t212942, uint32_t(2)); }); });
}
if (less(get(t_84287, NM(1800), SITE(132994)), Value(0.0), 2)) {
return ({ const Value t212943 = self; ({ const Value t212944[] = {TX(235), t_84287}; invoke(t212943, NM(2725), SITE(132995), t212944, uint32_t(2)); }); });
}
if (less(get(t_84287, NM(1939), SITE(132996)), Value(0.0), 1)) {
return ({ const Value t212945 = self; ({ const Value t212946[] = {TX(6238), t_84287}; invoke(t212945, NM(2725), SITE(132997), t212946, uint32_t(2)); }); });
}
if (truthy(({ const Value t212947 = get(self, NM(319), SITE(132998)); truthy(t212947) ? t212947 : Value(less(get(t_84287, NM(2243), SITE(132999)), Value(0.0), 2)); }))) {
return ({ const Value t212948 = self; ({ const Value t212949[] = {TX(13244), t_84287}; invoke(t212948, NM(2725), SITE(133000), t212949, uint32_t(2)); }); });
}
if (truthy(get(self, NM(1908), SITE(133001)))) {
(void)({ const Value t212950 = made(SHAPE(1999), {Value(0.0), TX(13232)}); set(self, NM(3180), t212950, SITE(133002)); t212950; });
} else {
if (((less(get(self, NM(3194), SITE(133003)), Value(2.5), 0) && fun_84288) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t212951 = self; ({ const Value t212952[] = {TX(4585), t_84287}; invoke(t212951, NM(2725), SITE(133004), t212952, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t212954 = fun_84288; !t212954 ? Value(t212954) : ({ const Value t212953 = get(self, NM(1905), SITE(133005)); truthy(t212953) ? t212953 : Value(less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t212955 = made(SHAPE(1999), {Value(0.0), TX(940)}); set(self, NM(3180), t212955, SITE(133006)); t212955; });
}
}
}
return undefined;
}
// tyres 128954
Value w14523(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84309 = c[0]; Value dt_84310 = c[1]; Value v_84311 = c[2]; Value w_84312 = c[3]; 
Value g_84313 = get(self, NM(2927), SITE(133069)); Value x_84314 = get(self, NM(297), SITE(133070)); double spin_84315 = Jmax(0.0, (num(w_84312) - num(v_84311))); bool slick_84316 = less(get(t_84309, NM(3233), SITE(133071)), Value(100.0), 0); Value warm14_84317 = ({ const Value t213025[] = {Value(((num(({ const Value t213026 = get(t_84309, NM(2257), SITE(133072)); !t213026.none() ? t213026 : Value(60.0); })) - (slick_84316 ? 28.0 : 45.0)) / (slick_84316 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_3810, undefined, t213025, uint32_t(3)); }); Value ax2_84318 = (equal(get(self, NM(1962), SITE(133075)), Value(1.0)) ? get(g_84313, NM(330), SITE(133073)) : get(g_84313, NM(525), SITE(133074))); Value lock2_84319 = ({ const Value t213027 = get(t_84309, NM(945), SITE(133076)); truthy(t213027) ? t213027 : Value(0.0); }); bool moving_84320 = (less(v_84311, Value(1.2), 1) && !truthy(get(self, NM(2003), SITE(133077)))); Value u_84321 = get(self, NM(568), SITE(133078));
(void)({ const double t213028 = ((less(lock2_84319, Value(0.3), 1) && moving_84320) ? 2.0 : (((spin_84315 > 1.2) && !equal(get(self, NM(1962), SITE(133079)), Value(1.0))) ? 1.0 : 0.0)); put(u_84321, Value(0.0), Value(t213028)); t213028; });
(void)({ const double t213029 = ((less(lock2_84319, Value(0.3), 1) && moving_84320) ? 2.0 : (((spin_84315 > 1.2) && less(get(self, NM(1962), SITE(133080)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_84321, Value(1.0), Value(t213029)); t213029; });
if (((spin_84315 > 1.2) && !truthy(get(self, NM(2003), SITE(133081))))) {
{
double p_84322 = (num(({ const Value t213030[] = {Value((spin_84315 / 14.0))}; call(G.clamp18_3810, undefined, t213030, uint32_t(1)); })) * num(warm14_84317));
{ Value n3_84323 = ({ const Value t213032 = self; ({ const Value t213033[] = {Value(1.0), Value((8.0 + (44.0 * p_84322))), dt_84310}; invoke(t213032, NM(2598), SITE(133082), t213033, uint32_t(3)); }); });
for (; truthy(({ const double t213034 = num(n3_84323); n3_84323 = Value((t213034 - 1.0)); t213034; })); ) {
{
Value f3_84324 = ((equal(get(self, NM(1962), SITE(133084)), Value(2.0)) && less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_84313, NM(330), SITE(133083)) : ax2_84318);
(void)({ const Value t213035 = self; ({ const Value t213036[] = {Value(0.0), Value(({ double t213037 = (num(add(x_84314, f3_84324)) - 0.15); (t213037 + (num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_84311) - (spin_84315 * num(({ const Value t213038[] = {Value(0.05), Value(0.16)}; call(G.between3_3053, undefined, t213038, uint32_t(2)); }))))), ({ const Value t213039[] = {Value(0.1), Value(0.5)}; call(G.between3_3053, undefined, t213039, uint32_t(2)); }), ({ const Value t213040[] = {Value(1.0), Value((1.5 + (2.6 * p_84322)))}; call(G.between3_3053, undefined, t213040, uint32_t(2)); }), Value((0.55 + (0.75 * p_84322)))}; invoke(t213035, NM(762), SITE(133085), t213036, uint32_t(7)); }); });
}
} }
if ((less(v_84311, Value(1.0), 0) && less(get(t_84309, NM(2257), SITE(133086)), Value((slick_84316 ? 40.0 : 60.0)), 0))) {
{ Value n3_84325 = ({ const Value t213042 = self; ({ const Value t213043[] = {Value(2.0), Value(10.0), dt_84310}; invoke(t213042, NM(2598), SITE(133087), t213043, uint32_t(3)); }); });
for (; truthy(({ const double t213044 = num(n3_84325); n3_84325 = Value((t213044 - 1.0)); t213044; })); ) {
(void)({ const Value t213045 = self; ({ const Value t213046[] = {Value(7.0), Value((num(add(x_84314, ax2_84318)) - 0.3)), Value(0.05), Value(((-spin_84315) * 0.2)), ({ const Value t213047[] = {Value(0.5), Value(1.6)}; call(G.between3_3053, undefined, t213047, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t213045, NM(762), SITE(133088), t213046, uint32_t(7)); }); });
} }
}
(void)({ const Value t213051 = ({ const Value t213048 = self; ({ const Value t213049[] = {get(self, NM(3198), SITE(133089)), add(x_84314, ax2_84318), ({ const Value t213050[] = {Value((0.25 + (p_84322 * 0.8)))}; call(G.clamp18_3810, undefined, t213050, uint32_t(1)); }), Value(0.0)}; invoke(t213048, NM(723), SITE(133090), t213049, uint32_t(4)); }); }); set(self, NM(3198), t213051, SITE(133091)); t213051; });
}
} else {
if ((!moving_84320 || less(lock2_84319, Value(0.3), 0))) {
(void)({ const double t213052 = (-1.0); set(self, NM(3198), Value(t213052), SITE(133092)); t213052; });
}
}
if ((less(lock2_84319, Value(0.3), 1) && moving_84320)) {
{
double p_84326 = ({ Value t213055 = ({ const Value t213053[] = {Value((num(v_84311) / 30.0))}; call(G.clamp18_3810, undefined, t213053, uint32_t(1)); }); (num(t213055) * num(({ const Value t213054[] = {lock2_84319}; call(G.clamp18_3810, undefined, t213054, uint32_t(1)); }))); });
{ Value n3_84327 = ({ const Value t213057 = self; ({ const Value t213058[] = {Value(3.0), Value((14.0 + (46.0 * p_84326))), dt_84310}; invoke(t213057, NM(2598), SITE(133093), t213058, uint32_t(3)); }); });
for (; truthy(({ const double t213059 = num(n3_84327); n3_84327 = Value((t213059 - 1.0)); t213059; })); ) {
(void)({ const Value t213060 = self; ({ const Value t213061[] = {Value(0.0), Value((num(add(x_84314, (less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_84313, NM(330), SITE(133094)) : get(g_84313, NM(525), SITE(133095))))) - 0.1)), Value(0.05), Value((num(v_84311) * num(({ const Value t213062[] = {Value(0.25), Value(0.6)}; call(G.between3_3053, undefined, t213062, uint32_t(2)); })))), ({ const Value t213063[] = {Value(0.1), Value(0.5)}; call(G.between3_3053, undefined, t213063, uint32_t(2)); }), ({ const Value t213064[] = {Value(0.9), Value(2.3)}; call(G.between3_3053, undefined, t213064, uint32_t(2)); }), Value((0.5 + (0.55 * p_84326)))}; invoke(t213060, NM(762), SITE(133096), t213061, uint32_t(7)); }); });
} }
(void)({ const Value t213068 = ({ const Value t213065 = self; ({ const Value t213066[] = {get(self, NM(3197), SITE(133097)), add(x_84314, get(g_84313, NM(330), SITE(133098))), ({ const Value t213067[] = {Value((0.3 + (0.6 * p_84326)))}; call(G.clamp18_3810, undefined, t213067, uint32_t(1)); }), Value(0.0)}; invoke(t213065, NM(723), SITE(133099), t213066, uint32_t(4)); }); }); set(self, NM(3197), t213068, SITE(133100)); t213068; });
(void)({ const Value t213072 = ({ const Value t213069 = self; ({ const Value t213070[] = {get(self, NM(3198), SITE(133101)), add(x_84314, get(g_84313, NM(525), SITE(133102))), ({ const Value t213071[] = {Value((0.2 + (0.5 * p_84326)))}; call(G.clamp18_3810, undefined, t213071, uint32_t(1)); }), Value(0.0)}; invoke(t213069, NM(723), SITE(133103), t213070, uint32_t(4)); }); }); set(self, NM(3198), t213072, SITE(133104)); t213072; });
}
} else {
(void)({ const double t213073 = (-1.0); set(self, NM(3197), Value(t213073), SITE(133105)); t213073; });
}
if ((less(v_84311, Value(22.0), 1) && !truthy(get(self, NM(3234), SITE(133106))))) {
{ Value n3_84328 = ({ const Value t213075 = self; ({ const Value t213076[] = {Value(4.0), Value(({ Value t213078 = ({ const Value t213077[] = {Value(((num(v_84311) - 22.0) / 50.0))}; call(G.clamp18_3810, undefined, t213077, uint32_t(1)); }); (num(t213078) * (equal(get(self, NM(9), SITE(133107)), TX(1268)) ? 9.0 : 4.0)); })), dt_84310}; invoke(t213075, NM(2598), SITE(133108), t213076, uint32_t(3)); }); });
for (; truthy(({ const double t213079 = num(n3_84328); n3_84328 = Value((t213079 - 1.0)); t213079; })); ) {
(void)({ const Value t213080 = self; ({ const Value t213081[] = {Value(5.0), Value((num(add(x_84314, get(g_84313, NM(525), SITE(133109)))) - 0.3)), Value(0.04), Value((num(v_84311) * 0.45)), Value((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t213082[] = {Value(0.5), Value(0.9)}; call(G.between3_3053, undefined, t213082, uint32_t(2)); }), Value(0.55)}; invoke(t213080, NM(762), SITE(133110), t213081, uint32_t(7)); }); });
} }
}
return undefined;
}
// Y 129952
double f14575(Value q2_84805, Value y_84798, Value k_84797) { 
return (num(y_84798) - (num(q2_84805) * num(k_84797)));
}
// thrown 130468
Value w14606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_85086 = c[0]; Value e_85087 = c[1]; Value X_85088 = c[2]; 
Value a2_85089 = ({ Value t215304; t215304 = ({ const Value t215305 = get(self, NM(484), SITE(135158)); if (t215305.none()) goto L215303; get(t215305, NM(1621), SITE(135159)); }); L215303: t215304; }); Value s2_85090 = ({ Value t215307; t215307 = ({ const Value t215308 = a2_85089; if (t215308.none()) goto L215306; get(t215308, NM(81), SITE(135160)); }); L215306: t215307; });
if ((!truthy(s2_85090) || !equal(get(self, NM(9), SITE(135161)), TX(2523)))) {
return o_85086;
}
Value n3_85091 = ({ const Value t215309[] = {Value((num(get(self, NM(93), SITE(135162))) / 0.08))}; call(G.clamp19_3888, undefined, t215309, uint32_t(1)); }); Value lean5_85092 = element(s2_85090, 1.0); Value y_85093 = add(({ Value t215311 = element(s2_85090, 0.0); add(t215311, ({ const Value t215310 = get(a2_85089, NM(33), SITE(135163)); truthy(t215310) ? t215310 : Value(0.0); })); }), Value((std::cos(num(lean5_85092)) * 0.62))); double x_85094 = ((({ Value t215313 = get(a2_85089, NM(0), SITE(135164)); Jmin(num(t215313), num(({ const Value t215312 = self; invoke(t215312, NM(912), SITE(135165), nullptr, uint32_t(0)); }))); }) - num(X_85088)) + (std::sin(num(lean5_85092)) * 0.3));
(void)({ const Value t215315 = ({ const Value t215314[] = {get(o_85086, NM(154), SITE(135166)), Value((x_85094 - num(element(e_85087, 2.0)))), n3_85091}; call(G.mix14_3889, undefined, t215314, uint32_t(3)); }); set(o_85086, NM(154), t215315, SITE(135167)); t215315; });
(void)({ const Value t215317 = ({ const Value t215316[] = {get(o_85086, NM(818), SITE(135168)), Value((Jmax(0.35, num(y_85093)) - num(element(e_85087, 1.0)))), n3_85091}; call(G.mix14_3889, undefined, t215316, uint32_t(3)); }); set(o_85086, NM(818), t215317, SITE(135169)); t215317; });
(void)({ const Value t215318 = o_85086; const Value t215320 = get(t215318, NM(97), SITE(135170)); const double t215321 = (num(t215320) * (1.0 - num(n3_85091))); set(t215318, NM(97), Value(t215321), SITE(135171)); t215321; });
(void)({ const double t215324 = (num(({ const Value t215322[] = {Value(({ double t215323 = ((-(num(lean5_85092) - 0.2)) * 0.6); (t215323 - (Jmax(0.0, num(element(s2_85090, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_3888, undefined, t215322, uint32_t(3)); })) * num(n3_85091)); set(o_85086, NM(143), Value(t215324), SITE(135172)); t215324; });
(void)({ const double t215327 = ({ double t215326 = (num(element(get(self, NM(72), SITE(135173)), 2.0)) * 0.22); (t215326 * num(({ const Value t215325[] = {Value((num(get(self, NM(93), SITE(135174))) / 0.5))}; call(G.ease10_3890, undefined, t215325, uint32_t(1)); }))); }); set(o_85086, NM(516), Value(t215327), SITE(135175)); t215327; });
(void)({ const double t215330 = ({ double t215329 = (num(element(get(self, NM(72), SITE(135176)), 1.0)) * 0.18); (t215329 * num(({ const Value t215328[] = {Value((num(get(self, NM(93), SITE(135177))) / 0.6))}; call(G.ease10_3890, undefined, t215328, uint32_t(1)); }))); }); set(o_85086, NM(819), Value(t215330), SITE(135178)); t215330; });
(void)({ const Value t215331 = n3_85091; set(o_85086, NM(896), t215331, SITE(135179)); t215331; });
return o_85086;
}
// wants 130868
Value w14635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(93), SITE(135555)), NM(892), SITE(135556))));
}
// showing 130942
Value w14645(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(1353), SITE(135651))) && less(get(self, NM(107), SITE(135652)), Value(0.5), 1)));
}
// event 131097
Value w14661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85443 = c[0]; Value a2_85444 = c[1]; Value b_85445 = c[2]; 
(void)({ const Value t216158 = get(self, NM(2108), SITE(135981)); ({ const Value t216159[] = {e_85443, a2_85444, b_85445}; invoke(t216158, NM(1899), SITE(135982), t216159, uint32_t(3)); }); });
(void)({ const Value t216160 = get(self, NM(1302), SITE(135983)); ({ const Value t216161[] = {e_85443, a2_85444, b_85445}; invoke(t216160, NM(1899), SITE(135984), t216161, uint32_t(3)); }); });
return undefined;
}
// function 131473
Value w14688(const Call& c) { (void)c;   const Value air_85608 = c.fn->held_()[0]; const Value x_85601 = c.fn->held_()[1]; const Value FIN_85605 = c.fn->held_()[2]; const Value end_85604 = c.fn->held_()[3]; const double P14_85609 = num(c.fn->held_()[4]); const double W6_85610 = num(c.fn->held_()[5]);  Value y_85621 = c[0]; Value l_85622 = c[1]; 
(void)({ const Value t216800 = (truthy(air_85608) ? TX(13310) : TX(317)); set(x_85601, NM(49), t216800, SITE(136677)); t216800; });
(void)({ const Value t216801 = x_85601; ({ const Value t216802[] = {Value(f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)), y_85621, Value(({ double t216803 = f14686(FIN_85605, P14_85609, FIN_85605, end_85604, W6_85610); (t216803 - f14686(Value(0.0), P14_85609, FIN_85605, end_85604, W6_85610)); })), Value(1.0)}; invoke(t216801, NM(235), SITE(136678), t216802, uint32_t(4)); }); });
{ double p_85623 = f14686(FIN_85605, P14_85609, FIN_85605, end_85604, W6_85610);
for (; ({ double t216805 = p_85623; (t216805 < f14686(end_85604, P14_85609, FIN_85605, end_85604, W6_85610)); }); (void)(p_85623 = (p_85623 + 7.0))) {
(void)({ const Value t216806 = x_85601; ({ const Value t216807[] = {Value(p_85623), y_85621, Value(3.0), Value(1.0)}; invoke(t216806, NM(235), SITE(136679), t216807, uint32_t(4)); }); });
} }
return undefined;
}
// function 131520
Value w14702(const Call& c) { (void)c;   const Value c2_85651 = c.fn->held_()[0];  Value h4_85652 = c[0]; 
return ({ const Value t216841 = h4_85652; const Value t216842 = element(t216841, Value(1.0)); ({ const Value t216843[] = {c2_85651}; call(t216842, t216841, t216843, uint32_t(1)); }); });
}
// paste 131604
Value w14728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_85687 = c[0]; 
Value o_85688 = undefined;
{ try {
(void)(o_85688 = ({ const Value t216952 = global(NM(2313), SITE(136808)); ({ const Value t216953[] = {text2_85687}; invoke(t216952, NM(3291), SITE(136809), t216953, uint32_t(1)); }); }));
}
 catch (Thrown& t216951) { (void)t216951; 
return Value(false);
} }
if (((!equal(({ Value t216955; t216955 = ({ const Value t216956 = o_85688; if (t216956.none()) goto L216954; get(t216956, NM(3283), SITE(136810)); }); L216954: t216955; }), TX(13317)) || !truthy(get(o_85688, NM(594), SITE(136811)))) || !equal(Value(kindOf(get(o_85688, NM(594), SITE(136812)))), TX(193)))) {
return Value(false);
}
double id_85689 = ({ const Value t216957 = G.D7_3933; const double t216959 = num(get(t216957, NM(469), SITE(136813))); const double t216960 = (t216959 + 1.0); set(t216957, NM(469), Value(t216960), SITE(136814)); t216959; });
for (Walk t216961(({ const Value t216963 = global(NM(2), SITE(136815)); ({ const Value t216964[] = {get(o_85688, NM(594), SITE(136816))}; invoke(t216963, NM(3), SITE(136817), t216964, uint32_t(1)); }); })); t216961.next();) { const Value t216962 = listOf(t216961.now()); Value k_85690 = element(t216962, 0.0); Value v_85691 = element(t216962, 1.0);
if (truthy(({ const bool t216967 = equal(Value(kindOf(v_85691)), TX(86)); !t216967 ? Value(t216967) : ({ const Value t216965 = regex(TX(13318), ""); ({ const Value t216966[] = {k_85690}; invoke(t216965, NM(186), SITE(136818), t216966, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t216969 = global(NM(2313), SITE(136819)); ({ const Value t216970[] = {v_85691}; invoke(t216969, NM(3291), SITE(136820), t216970, uint32_t(1)); }); });
}
 catch (Thrown& t216968) { (void)t216968; 
continue;
} }
(void)({ const Value t216971 = global(NM(3289), SITE(136821)); ({ const Value t216972[] = {add(({ const Value t216973[] = {Value(id_85689)}; call(G.pre_3929, undefined, t216973, uint32_t(1)); }), k_85690), v_85691}; invoke(t216971, NM(3292), SITE(136822), t216972, uint32_t(2)); }); });
}
}
}
(void)({ const Value t216974 = get(G.D7_3933, NM(83), SITE(136823)); ({ const Value t216975[] = {made(SHAPE(2053), {Value(id_85689), ({ const Value t216977 = Value(toStr(({ const Value t216976 = get(o_85688, NM(18), SITE(136824)); truthy(t216976) ? t216976 : TX(13319); }))); ({ const Value t216978[] = {Value(0.0), Value(18.0)}; invoke(t216977, NM(187), SITE(136825), t216978, uint32_t(2)); }); }), ({ const Value t216979 = global(NM(486), SITE(136826)); invoke(t216979, NM(907), SITE(136827), nullptr, uint32_t(0)); })})}; invoke(t216974, NM(5), SITE(136828), t216975, uint32_t(1)); }); });
(void)({ const double t216980 = id_85689; set(G.D7_3933, NM(907), Value(t216980), SITE(136829)); t216980; });
(void)({ const Value t216981 = self; invoke(t216981, NM(54), SITE(136830), nullptr, uint32_t(0)); });
return Value(true);
}
// function 131719
Value w14737(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_85700 = c.fn->held_()[0];  Value e_85701 = c[0]; 
Value b_85702 = ({ const Value t217008 = get(e_85701, NM(3299), SITE(136856)); ({ const Value t217009[] = {TX(13329)}; invoke(t217008, NM(3300), SITE(136857), t217009, uint32_t(1)); }); });
if (truthy(({ Value t217011; t217011 = get(({ const Value t217012 = b_85702; if (t217012.none()) goto L217010; get(t217012, NM(2224), SITE(136858)); }), NM(21), SITE(136859)); L217010: t217011; }))) {
{
(void)({ const Value t217013 = get(app_85700, NM(1479), SITE(136860)); ({ const Value t217014[] = {TX(13330), get(get(b_85702, NM(2224), SITE(136861)), NM(21), SITE(136862))}; invoke(t217013, NM(150), SITE(136863), t217014, uint32_t(2)); }); });
(void)({ const Value t217015 = self; ({ const Value t217016[] = {get(self, NM(78), SITE(136864))}; invoke(t217015, NM(425), SITE(136865), t217016, uint32_t(1)); }); });
}
} else {
if (truthy(b_85702)) {
{
(void)({ const Value t217017 = app_85700; ({ const Value t217018[] = {Value(num(get(get(b_85702, NM(2224), SITE(136866)), NM(78), SITE(136867))))}; invoke(t217017, NM(887), SITE(136868), t217018, uint32_t(1)); }); });
(void)({ const Value t217019 = self; ({ const Value t217020[] = {Value(num(get(get(b_85702, NM(2224), SITE(136869)), NM(78), SITE(136870))))}; invoke(t217019, NM(425), SITE(136871), t217020, uint32_t(1)); }); });
}
}
}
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
// pulledUp 132658
Value w14826(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_85945 = c[0]; 
Value n3_85946 = get(self, NM(907), SITE(137935));
if (truthy(get(n3_85946, NM(823), SITE(137936)))) {
return undefined;
}
if ((less(left_85945, Value(8.0), 0) && !truthy(get(n3_85946, NM(3365), SITE(137937))))) {
{
(void)({ const bool t218057 = true; set(n3_85946, NM(3365), Value(t218057), SITE(137938)); t218057; });
if (less(left_85945, Value(3.0), 0)) {
(void)({ const Value t218058 = self; ({ const Value t218059[] = {Value(2.0), TX(13473), made(SHAPE(2062), {Value(0.7)})}; invoke(t218058, NM(2577), SITE(137939), t218059, uint32_t(3)); }); });
} else {
(void)({ const Value t218060 = self; ({ const Value t218061[] = {Value(0.8), Value(2.0), listed({TX(13473), TX(712), TX(13460)}), made(SHAPE(2062), {Value(0.5)})}; invoke(t218060, NM(3346), SITE(137940), t218061, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t218063 = ({ const Value t218062 = get(n3_85946, NM(921), SITE(137941)); truthy(t218062) ? t218062 : get(n3_85946, NM(1820), SITE(137942)); }); !truthy(t218063) ? t218063 : Value(!truthy(get(n3_85946, NM(1211), SITE(137943)))); }))) {
return ({ const Value t218064 = self; invoke(t218064, NM(3356), SITE(137944), nullptr, uint32_t(0)); });
}
(void)({ const Value t218065 = self; ({ const Value t218066[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2067), {Value(0.15), Value(0.6)})}; invoke(t218065, NM(3346), SITE(137945), t218066, uint32_t(4)); }); });
return undefined;
}
// function 133636
Value w15219(const Call& c) { (void)c;     Value e_86534 = c[0]; 
return Value((({ Value t221159 = ({ Value t221156 = ({ const Value t221152 = e_86534; ({ const Value t221153[] = {TX(185), TX(44)}; invoke(t221152, NM(6), SITE(139947), t221153, uint32_t(2)); }); }); add(t221156, Value((0.45 * num(({ const Value t221154 = e_86534; ({ const Value t221155[] = {TX(1617), TX(13171)}; invoke(t221154, NM(6), SITE(139948), t221155, uint32_t(2)); }); }))))); }); (num(t221159) * num(({ const Value t221157 = e_86534; ({ const Value t221158[] = {Value(6.0), Value(14.0)}; invoke(t221157, NM(350), SITE(139949), t221158, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133664
Value w15244(const Call& c) { (void)c;     Value e_86559 = c[0]; 
return Value(({ double t221343 = ({ double t221342 = ({ Value t221339 = ({ const Value t221335 = e_86559; ({ const Value t221336[] = {Value(75.0), Value(195.0)}; invoke(t221335, NM(368), SITE(140048), t221336, uint32_t(2)); }); }); (num(t221339) * num(({ const Value t221337 = e_86559; ({ const Value t221338[] = {Value((-3.0)), Value(3.0)}; invoke(t221337, NM(350), SITE(140049), t221338, uint32_t(2)); }); }))); }); (t221342 * num(({ const Value t221340 = e_86559; ({ const Value t221341[] = {TX(1708), TX(1654), TX(13486), TX(191)}; invoke(t221340, NM(6), SITE(140050), t221341, uint32_t(4)); }); }))); }); (t221343 * (truthy(get(e_86559, NM(2879), SITE(140051))) ? 0.5 : 1.0)); }));
}
// function 133667
Value w15253(const Call& c) { Globals& G = *now_; (void)c;     Value e_86568 = c[0]; 
return Value(({ double t221429 = ({ double t221426 = ({ Value t221423 = ({ const Value t221420[] = {get(e_86568, NM(70), SITE(140090)), Value(25.0), Value(31.0)}; call(G.up4_3995, undefined, t221420, uint32_t(3)); }); (num(t221423) * num(({ const Value t221421 = e_86568; ({ const Value t221422[] = {Value(15.0), Value(28.0)}; invoke(t221421, NM(350), SITE(140091), t221422, uint32_t(2)); }); }))); }); (t221426 * num(({ const Value t221424 = e_86568; ({ const Value t221425[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t221424, NM(368), SITE(140092), t221425, uint32_t(3)); }); }))); }); (t221429 * num(({ const Value t221427 = e_86568; ({ const Value t221428[] = {TX(77), TX(1760), TX(1708)}; invoke(t221427, NM(6), SITE(140093), t221428, uint32_t(3)); }); }))); }));
}
// function 133921
Value w15303(const Call& c) { (void)c;   const Value g_86701 = c.fn->held_()[0];  Value r4_86702 = c[0]; 
return Value(equal(get(r4_86702, NM(877), SITE(140603)), g_86701));
}
// takes_ 134101
Value w15330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86803 = c[0]; 
return ({ const Value t222355 = get(self, NM(80), SITE(140913)); ({ const Value t222356[] = {k_86803}; invoke(t222355, NM(3438), SITE(140914), t222356, uint32_t(1)); }); });
}
// warm 134501
Value w15372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_86977 = c[0]; 
if (truthy(({ const Value t223027 = ({ const bool t223026 = less(get(self, NM(90), SITE(141548)), Value(0.004), 1); !t223026 ? Value(t223026) : ({ const Value t223025 = self; invoke(t223025, NM(3380), SITE(141549), nullptr, uint32_t(0)); }); }); !truthy(t223027) ? t223027 : Value(equal(get(get(get(self, NM(155), SITE(141550)), NM(3375), SITE(141551)), NM(494), SITE(141552)), TX(13484))); }))) {
for (Walk t223028(({ const Value t223029 = L2_86977; ({ const Value t223030[] = {Value(0.0), Value(6.0)}; invoke(t223029, NM(187), SITE(141553), t223030, uint32_t(2)); }); })); t223028.next();) { Value k_86978 = t223028.now();
(void)({ const Value t223031 = self; ({ const Value t223032[] = {k_86978}; invoke(t223031, NM(1213), SITE(141554), t223032, uint32_t(1)); }); });
}
}
return undefined;
}
// function 135538
Value w15478(const Call& c) { Globals& G = *now_; (void)c;   Box* at11_87416 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_87414 = c.fn->held_()[1]; const Value m3_87413 = c.fn->held_()[2];  const Value t224572 = c[0]; needObject(t224572); Value k_87422 = get(t224572, NM(107), SITE(143049)); Value style_87423 = get(t224572, NM(46), SITE(143050)); Value line8_87424 = get(t224572, NM(195), SITE(143051)); 
Value q2_87425 = made(SHAPE(2147), {at11_87416->v, k_87422, (truthy(line8_87424) ? get(element(r_87414, k_87422), NM(81), SITE(143052)) : get(element(m3_87413, k_87422), NM(81), SITE(143053))), (truthy(line8_87424) ? element(G.LINES4_4023, k_87422) : element(element(G.SONGS_4022, style_87423), k_87422)), add(add((truthy(line8_87424) ? TX(13608) : TX(13603)), k_87422), TX(13481)), ({ const Value t224573 = style_87423; !t224573.none() ? t224573 : TX(494); })});
(void)(at11_87416->v = ({ Value t224576 = at11_87416->v; add(t224576, ({ Value t224575 = ({ double t224574 = G.GAP3_4024; add(Value(t224574), get(q2_87425, NM(81), SITE(143054))); }); add(t224575, Value((truthy(line8_87424) ? G.LATE4_4027 : 0.0))); })); }));
return q2_87425;
}
// pick 135772
Value w15507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87530 = c[0]; Box* g_87531 = box(c[1]); 
Value V3_87532 = element(get(self, NM(141), SITE(143303)), who4_87530);
if (!truthy(V3_87532)) {
return null;
}
if (truthy(({ const Value t224842 = g_87531->v; ({ const Value t224843[] = {TX(2621)}; invoke(t224842, NM(241), SITE(143304), t224843, uint32_t(1)); }); }))) {
{
const Value t224846 = listOf(({ const Value t224844 = g_87531->v; ({ const Value t224845[] = {TX(2621)}; invoke(t224844, NM(45), SITE(143305), t224845, uint32_t(1)); }); })); Value grp_87543 = element(t224846, 0.0); Value c2_87544 = ({ Value t224848; t224848 = ({ const Value t224849 = element(V3_87532, grp_87543); if (t224849.none()) goto L224847; ({ const Value t224850[] = {Value(function(w15508, "", 1, {Value(reinterpret_cast<uint64_t>(g_87531), 0)}, 2))}; invoke(t224849, NM(326), SITE(143306), t224850, uint32_t(1)); }); }); L224847: t224848; });
if (truthy(c2_87544)) {
return c2_87544;
}
(void)(g_87531->v = grp_87543);
}
}
Value l_87533 = element(V3_87532, g_87531->v);
if (!truthy(l_87533)) {
return (truthy(({ Value t224854 = G.ELSE_4039; element(t224854, g_87531->v); })) ? ({ const Value t224851 = self; ({ const Value t224852[] = {who4_87530, ({ Value t224853 = G.ELSE_4039; element(t224853, g_87531->v); })}; invoke(t224851, NM(887), SITE(143307), t224852, uint32_t(2)); }); }) : null);
}
Value lim9_87534 = ({ Value t224855 = G.LIMIT_4038; element(t224855, get(get(self, NM(150), SITE(143308)), NM(1010), SITE(143309))); }); Value tame_87535 = ({ const Value t224856 = l_87533; ({ const Value t224857[] = {Value(function(w15509, "", 1, {lim9_87534}, 2))}; invoke(t224856, NM(4), SITE(143310), t224857, uint32_t(1)); }); });
(void)(l_87533 = (truthy(lengthOf(tame_87535, SITE(143312))) ? tame_87535 : listed({({ const Value t224858 = l_87533; ({ const Value t224859[] = {Value(function(w15510, "", 2, {}, 2))}; invoke(t224858, NM(473), SITE(143311), t224859, uint32_t(1)); }); })})));
Value past_87536 = ({ const Value t224861 = get(self, NM(2961), SITE(143313)); const Value t224862 = add(who4_87530, g_87531->v); Value t224860 = element(t224861, t224862); if (!truthy(t224860)) { t224860 = Value(array()); put(t224861, t224862, t224860); } t224860; }); double keep4_87537 = std::floor((num(lengthOf(l_87533, SITE(143314))) * 0.7)); Value fresh4_87538 = ({ const Value t224863 = l_87533; ({ const Value t224864[] = {Value(function(w15511, "", 1, {past_87536, Value(keep4_87537)}, 2))}; invoke(t224863, NM(4), SITE(143315), t224864, uint32_t(1)); }); }); Value pool4_87539 = (truthy(lengthOf(fresh4_87538, SITE(143316))) ? fresh4_87538 : l_87533); Value w_87540 = ({ const Value t224865 = pool4_87539; ({ const Value t224866[] = {Value(function(w15512, "", 1, {self}, 2))}; invoke(t224865, NM(41), SITE(143317), t224866, uint32_t(1)); }); });
double r_87541 = ({ Value t224870 = ({ const Value t224867 = self; invoke(t224867, NM(1274), SITE(143318), nullptr, uint32_t(0)); }); (num(t224870) * num(({ const Value t224868 = w_87540; ({ const Value t224869[] = {Value(function(w15513, "", 2, {}, 2)), Value(0.0)}; invoke(t224868, NM(473), SITE(143319), t224869, uint32_t(2)); }); }))); }); double k_87542 = 0.0;
while ((({ double t224871 = k_87542; (t224871 < (num(lengthOf(pool4_87539, SITE(143320))) - 1.0)); }) && ((r_87541 = ({ double t224872 = r_87541; (t224872 - num(element(w_87540, k_87542))); })) > 0.0))) {
(k_87542 = (k_87542 + 1.0));
}
(void)({ const Value t224873 = past_87536; ({ const Value t224874[] = {get(element(pool4_87539, k_87542), NM(1), SITE(143321))}; invoke(t224873, NM(942), SITE(143322), t224874, uint32_t(1)); }); });
(void)({ const double t224875 = Jmin(num(lengthOf(past_87536, SITE(143323))), 40.0); set(past_87536, NM(7), Value(t224875), SITE(143324)); t224875; });
return element(pool4_87539, k_87542);
}
// function 135814
Value w15524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value car3_87566 = c.fn->held_()[0];  Value q2_87575 = c[0]; 
return ({ const Value t224988 = car3_87566; ({ const Value t224989[] = {Value(function(w15525, "", 1, {q2_87575, self}, 2))}; invoke(t224988, NM(268), SITE(143410), t224989, uint32_t(1)); }); });
}
// helps 136064
Value w15562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_87675 = c[0]; Value dt_87676 = c[1]; 
Value m3_87677 = get(self, NM(1621), SITE(143700)); Value sc_87678 = get(self, NM(2108), SITE(143701)); Value A3_87679 = ({ Value t225284 = G.ART_1119; element(t225284, get(self, NM(78), SITE(143702))); }); Value home2_87680 = add(({ Value t225285 = get(A3_87679, NM(507), SITE(143703)); add(t225285, Value((equal(get(sc_87678, NM(9), SITE(143704)), TX(7982)) ? 0.7 : 1.62))); }), Value(1.02)); Value near11_87681 = add(get(A3_87679, NM(507), SITE(143705)), Value(0.47)); Value bad_87682 = (less(get(t_87675, NM(1211), SITE(143710)), Value(0.02), 1) ? TX(4735) : (less(get(t_87675, NM(1780), SITE(143709)), Value(0.0), 2) ? TX(1091) : (less(get(t_87675, NM(1800), SITE(143708)), Value(0.0), 2) ? TX(235) : (less(get(t_87675, NM(1939), SITE(143707)), Value(0.0), 1) ? TX(6238) : (less(get(t_87675, NM(2243), SITE(143706)), Value(0.0), 2) ? TX(13244) : TX(26))))));
if ((equal(get(m3_87677, NM(0), SITE(143711)), null) || ({ Value t225286 = get(m3_87677, NM(78), SITE(143712)); !equal(t225286, get(self, NM(78), SITE(143713))); }))) {
{
(void)({ const Value t225287 = home2_87680; set(m3_87677, NM(0), t225287, SITE(143714)); t225287; });
(void)({ const Value t225288 = get(self, NM(78), SITE(143715)); set(m3_87677, NM(78), t225288, SITE(143716)); t225288; });
(void)({ const Value t225289 = Value(array()); set(m3_87677, NM(524), t225289, SITE(143717)); t225289; });
(void)({ const Value t225290 = TX(26); set(m3_87677, NM(10), t225290, SITE(143718)); t225290; });
(void)({ const double t225291 = 0.0; set(m3_87677, NM(2408), Value(t225291), SITE(143719)); t225291; });
}
}
if (truthy(({ const Value t225296 = get(self, NM(2193), SITE(143720)); !truthy(t225296) ? t225296 : Value((({ const Value t225292 = get(self, NM(2193), SITE(143721)); const Value t225294 = get(t225292, NM(93), SITE(143722)); const double t225295 = (num(t225294) - num(dt_87676)); set(t225292, NM(93), Value(t225295), SITE(143723)); t225295; }) <= 0.0)); }))) {
(void)({ const Value t225297 = null; set(self, NM(2193), t225297, SITE(143724)); t225297; });
}
if ((!equal(bad_87682, get(m3_87677, NM(1520), SITE(143725))) && !truthy(({ const Value t225299 = ({ const bool t225298 = equal(get(m3_87677, NM(1520), SITE(143726)), TX(4735)); !t225298 ? Value(t225298) : bad_87682; }); !truthy(t225299) ? t225299 : Value(less(get(sc_87678, NM(2262), SITE(143727)), Value(0.95), 0)); })))) {
{
Value was_87685 = get(m3_87677, NM(1520), SITE(143728));
(void)({ const Value t225300 = bad_87682; set(m3_87677, NM(1520), t225300, SITE(143729)); t225300; });
(void)({ const Value t225301 = Value(array()); set(m3_87677, NM(524), t225301, SITE(143730)); t225301; });
(void)({ const Value t225302 = TX(26); set(m3_87677, NM(10), t225302, SITE(143731)); t225302; });
if (!truthy(bad_87682)) {
{
if ((std::fabs((num(get(m3_87677, NM(0), SITE(143732))) - num(home2_87680))) > 0.05)) {
(void)({ const Value t225303 = listed({made(SHAPE(2157), {home2_87680, Value(2.2)})}); set(m3_87677, NM(524), t225303, SITE(143733)); t225303; });
}
(void)({ const double t225304 = 0.0; set(m3_87677, NM(93), Value(t225304), SITE(143734)); t225304; });
}
} else {
if (!equal(was_87685, TX(4735))) {
{
Value back4_87689 = listed({made(SHAPE(2158), {Value(0.0)}), f15564(home2_87680, MISSING), made(SHAPE(2159), {Value(0.0)})}); Value still11_87690 = made(SHAPE(2160), {Value(1.0), TX(907)}); Value w_87691 = (equal(get(sc_87678, NM(1962), SITE(143738)), Value(1.0)) ? get(({ const Value t225305 = get(A3_87679, NM(552), SITE(143735)); ({ const Value t225306[] = {Value((-1.0))}; invoke(t225305, NM(6), SITE(143736), t225306, uint32_t(1)); }); }), NM(0), SITE(143737)) : Value(0.0));
(void)({ const Value t225319 = element(made(SHAPE(2161), {({ Arr* t225307 = array(9); t225307->push(f15563(({ const Value t225308[] = {get(G.SAY_4054, NM(1211), SITE(143739))}; call(G.any_4053, undefined, t225308, uint32_t(1)); }))); t225307->push(f15565(TX(907), 0.5, undefined)); t225307->push(made(SHAPE(2159), {Value(1.0)})); t225307->push(f15564(near11_87681, 3.0)); t225307->push(made(SHAPE(2162), {Value(6.6), TX(747), TX(2521)})); t225307->push(f15565(TX(48), 1.2, TX(2521))); t225307->push(f15563(({ const Value t225309[] = {get(G.SAY_4054, NM(892), SITE(143740))}; call(G.any_4053, undefined, t225309, uint32_t(1)); }))); t225307->push(f15565(TX(48), 2.4, TX(2521))); spread(t225307, back4_87689); Value{t225307}; }), ({ Arr* t225310 = array(8); t225310->push(still11_87690); t225310->push(f15565(TX(907), 1.0, undefined)); t225310->push(f15564(near11_87681, MISSING)); t225310->push(f15565(TX(743), 1.6, undefined)); t225310->push(f15563(({ const Value t225311[] = {get(G.SAY_4054, NM(1780), SITE(143741))}; call(G.any_4053, undefined, t225311, uint32_t(1)); }))); t225310->push(f15565(TX(969), 2.6, undefined)); t225310->push(f15565(TX(901), 3.4, TX(4026))); spread(t225310, back4_87689); Value{t225310}; }), ({ Arr* t225312 = array(8); t225312->push(still11_87690); t225312->push(f15565(TX(907), 0.8, undefined)); t225312->push(f15564(near11_87681, MISSING)); t225312->push(f15565(TX(1096), 2.6, undefined)); t225312->push(f15563(({ const Value t225313[] = {get(G.SAY_4054, NM(204), SITE(143742))}; call(G.any_4053, undefined, t225313, uint32_t(1)); }))); t225312->push(f15565(TX(743), 2.6, undefined)); t225312->push(f15565(TX(901), 3.2, TX(4026))); spread(t225312, back4_87689); Value{t225312}; }), ({ Arr* t225314 = array(12); t225314->push(still11_87690); t225314->push(f15565(TX(743), 1.4, undefined)); t225314->push(f15563(({ const Value t225315[] = {get(G.SAY_4054, NM(716), SITE(143743))}; call(G.any_4053, undefined, t225315, uint32_t(1)); }))); t225314->push(f15565(TX(773), 2.6, undefined)); t225314->push(f15564(near11_87681, MISSING)); t225314->push(made(SHAPE(2158), {Value(1.0)})); t225314->push(made(SHAPE(2163), {add(w_87691, Value(0.5)), Value(1.1), Value(1.0)})); t225314->push(made(SHAPE(2164), {TX(610), Value(5.0), TX(609), Value(1.0)})); t225314->push(made(SHAPE(2165), {Value(({ double t225317 = (num(get(A3_87679, NM(509), SITE(143744))) - 0.1); Jmin(t225317, num(add(({ const Value t225316 = get(sc_87678, NM(2926), SITE(143745)); !t225316.none() ? t225316 : Value((num(get(A3_87679, NM(509), SITE(143746))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(610)})); t225314->push(f15565(TX(743), 1.4, undefined)); t225314->push(f15564(near11_87681, 1.5)); spread(t225314, back4_87689); Value{t225314}; }), listed({f15565(TX(743), 1.5, undefined), f15563(({ const Value t225318[] = {get(G.SAY_4054, NM(319), SITE(143747))}; call(G.any_4053, undefined, t225318, uint32_t(1)); })), f15565(TX(712), 2.6, undefined)})}), bad_87682); set(m3_87677, NM(524), t225319, SITE(143748)); t225319; });
}
}
}
}
}
Value s2_87683 = element(get(m3_87677, NM(524), SITE(143749)), 0.0);
(void)({ const double t225320 = 0.0; set(m3_87677, NM(1204), Value(t225320), SITE(143750)); t225320; });
if (!truthy(s2_87683)) {
{
if (truthy(({ const Value t225321 = get(m3_87677, NM(1520), SITE(143751)); !truthy(t225321) ? t225321 : Value(less(get(m3_87677, NM(93), SITE(143752)), Value(0.0), 2)); }))) {
{
(void)({ const Value t225323 = ({ const Value t225322[] = {listed({TX(922), TX(82), TX(743), TX(604), TX(82)})}; call(G.any_4053, undefined, t225322, uint32_t(1)); }); set(m3_87677, NM(84), t225323, SITE(143753)); t225323; });
(void)({ const double t225324 = (5.0 + (chance() * 6.0)); set(m3_87677, NM(93), Value(t225324), SITE(143754)); t225324; });
}
}
return undefined;
}
}
if (({ Value t225325 = get(s2_87683, NM(93), SITE(143755)); equal(t225325, ({ 0.0; undefined; })); })) {
(void)({ const double t225326 = 0.0; set(s2_87683, NM(93), Value(t225326), SITE(143756)); t225326; });
}
(void)({ const Value t225327 = s2_87683; const Value t225329 = get(t225327, NM(93), SITE(143757)); const Value t225330 = add(t225329, dt_87676); set(t225327, NM(93), t225330, SITE(143758)); t225330; });
bool done2_87684 = true;
if (({ Value t225331 = get(s2_87683, NM(10), SITE(143759)); !equal(t225331, ({ 0.0; undefined; })); })) {
(void)({ const Value t225332 = get(s2_87683, NM(10), SITE(143760)); set(m3_87677, NM(10), t225332, SITE(143761)); t225332; });
}
if (truthy(get(s2_87683, NM(497), SITE(143762)))) {
{
(void)({ const Value t225333 = get(s2_87683, NM(84), SITE(143763)); set(m3_87677, NM(84), t225333, SITE(143764)); t225333; });
(void)(done2_87684 = less(get(self, NM(867), SITE(143765)), Value(0.4), 0));
}
} else {
if (({ Value t225334 = get(s2_87683, NM(2408), SITE(143766)); !equal(t225334, ({ 0.0; undefined; })); })) {
(void)({ const Value t225335 = get(s2_87683, NM(2408), SITE(143767)); set(m3_87677, NM(2408), t225335, SITE(143768)); t225335; });
} else {
if (truthy(get(s2_87683, NM(935), SITE(143769)))) {
(void)({ const Value t225336 = made(SHAPE(2166), {get(s2_87683, NM(935), SITE(143770)), Value(3.4)}); set(self, NM(2193), t225336, SITE(143771)); t225336; });
} else {
if (({ Value t225337 = get(s2_87683, NM(2073), SITE(143772)); !equal(t225337, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t225338 = (truthy(get(s2_87683, NM(2073), SITE(143773))) ? TX(2521) : TX(26)); set(m3_87677, NM(10), t225338, SITE(143774)); t225338; });
if (({ Value t225339 = get(self, NM(2600), SITE(143775)); !equal(t225339, Value(!!truthy(get(s2_87683, NM(2073), SITE(143776))))); })) {
{
(void)({ const bool t225340 = !!truthy(get(s2_87683, NM(2073), SITE(143777))); set(self, NM(2600), Value(t225340), SITE(143778)); t225340; });
(void)({ const bool t225341 = true; set(get(self, NM(81), SITE(143779)), NM(2228), Value(t225341), SITE(143780)); t225341; });
}
}
}
} else {
if (({ Value t225342 = get(s2_87683, NM(479), SITE(143781)); !equal(t225342, ({ 0.0; undefined; })); })) {
{
double d_87698 = ({ Value t225343 = get(s2_87683, NM(479), SITE(143782)); (num(t225343) - num(get(m3_87677, NM(0), SITE(143783)))); }); double e_87699 = (num(get(s2_87683, NM(141), SITE(143784))) * num(dt_87676));
(void)(done2_87684 = (std::fabs(d_87698) <= e_87699));
(void)({ const Value t225344 = (done2_87684 ? get(s2_87683, NM(479), SITE(143785)) : add(get(m3_87677, NM(0), SITE(143786)), Value((Jsign(d_87698) * e_87699)))); set(m3_87677, NM(0), t225344, SITE(143787)); t225344; });
(void)({ const Value t225346 = ({ const double t225345 = Jsign(d_87698); truthy(t225345) ? Value(t225345) : get(m3_87677, NM(85), SITE(143788)); }); set(m3_87677, NM(85), t225346, SITE(143789)); t225346; });
(void)({ const double t225347 = (truthy(get(s2_87683, NM(84), SITE(143790))) ? 0.0 : 1.0); set(m3_87677, NM(1204), Value(t225347), SITE(143791)); t225347; });
(void)({ const Value t225349 = add(({ const Value t225348 = get(m3_87677, NM(370), SITE(143792)); truthy(t225348) ? t225348 : Value(0.0); }), Value((e_87699 / 0.42))); set(m3_87677, NM(370), t225349, SITE(143793)); t225349; });
if (truthy(get(s2_87683, NM(84), SITE(143794)))) {
(void)({ const Value t225350 = get(s2_87683, NM(84), SITE(143795)); set(m3_87677, NM(84), t225350, SITE(143796)); t225350; });
}
if (truthy(get(s2_87683, NM(660), SITE(143797)))) {
{
(void)({ const Value t225351 = TX(609); set(m3_87677, NM(10), t225351, SITE(143798)); t225351; });
(void)({ const Value t225352 = self; ({ const Value t225353[] = {m3_87677}; invoke(t225352, NM(3515), SITE(143799), t225353, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t225354 = get(s2_87683, NM(84), SITE(143800)); set(m3_87677, NM(84), t225354, SITE(143801)); t225354; });
(void)(done2_87684 = ({ Value t225356 = get(s2_87683, NM(93), SITE(143802)); less(t225356, ({ const Value t225355 = get(s2_87683, NM(81), SITE(143803)); !t225355.none() ? t225355 : get(s2_87683, NM(2106), SITE(143804)); }), 3); }));
if (truthy(get(s2_87683, NM(660), SITE(143805)))) {
(void)({ const Value t225357 = self; ({ const Value t225358[] = {m3_87677}; invoke(t225357, NM(3515), SITE(143806), t225358, uint32_t(1)); }); });
}
if (truthy(get(s2_87683, NM(2106), SITE(143807)))) {
{
(void)({ const Value t225360 = ({ const Value t225359 = get(sc_87678, NM(664), SITE(143808)); truthy(t225359) ? t225359 : Value(object()); }); set(sc_87678, NM(664), t225360, SITE(143809)); t225360; });
(void)({ const Value t225361 = sc_87678; ({ const Value t225362[] = {made(SHAPE(2167), {add(get(m3_87677, NM(0), SITE(143810)), Value(0.1)), Value(M_PI), get(s2_87683, NM(93), SITE(143811))}), dt_87676}; invoke(t225361, NM(3230), SITE(143812), t225362, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_87683, NM(479), SITE(143813))) && !equal(get(s2_87683, NM(479), SITE(143814)), Value(0.0)))) {
(void)({ const double t225366 = (truthy(({ const Value t225365 = get(m3_87677, NM(2408), SITE(143818)); !truthy(t225365) ? t225365 : get(s2_87683, NM(660), SITE(143819)); })) ? (-1.0) : (truthy(({ const bool t225364 = ({ Value t225363 = get(m3_87677, NM(0), SITE(143815)); less(t225363, get(A3_87679, NM(507), SITE(143816)), 1); }); t225364 ? Value(t225364) : get(m3_87677, NM(2408), SITE(143817)); })) ? (-1.0) : 1.0)); set(m3_87677, NM(85), Value(t225366), SITE(143820)); t225366; });
}
if (done2_87684) {
{
(void)({ const Value t225367 = get(m3_87677, NM(524), SITE(143821)); invoke(t225367, NM(200), SITE(143822), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_87677, NM(524), SITE(143823)), SITE(143824)))) {
{
(void)({ const double t225368 = 0.0; set(m3_87677, NM(93), Value(t225368), SITE(143825)); t225368; });
(void)({ const Value t225369 = TX(26); set(m3_87677, NM(10), t225369, SITE(143826)); t225369; });
}
}
}
}
return undefined;
}
// function 136560
Value w15593(const Call& c) { (void)c;     Value q2_87905 = c[0]; Value n3_87906 = c[1]; 
return listed({Value((num(n3_87906) * 100.0)), q2_87905});
}
// box10 136911
Value f15613(Value a2_88057, double b_88058, double c2_88059, double d_88060, Value f3_88061, double lw_88062, Value x_88046) { Globals& G = *now_; if (missing(lw_88062)) lw_88062 = 0.9; 
(void)({ const Value t226412 = x_88046; invoke(t226412, NM(132), SITE(144607), nullptr, uint32_t(0)); });
(void)({ const Value t226413 = x_88046; ({ const Value t226414[] = {a2_88057, Value(b_88058), Value(c2_88059), Value(d_88060)}; invoke(t226413, NM(227), SITE(144608), t226414, uint32_t(4)); }); });
(void)({ const Value t226415 = f3_88061; set(x_88046, NM(49), t226415, SITE(144609)); t226415; });
(void)({ const Value t226416 = x_88046; invoke(t226416, NM(134), SITE(144610), nullptr, uint32_t(0)); });
if (truthy(lw_88062)) {
{
(void)({ const Value t226417 = G.INK8_4047; set(x_88046, NM(131), t226417, SITE(144611)); t226417; });
(void)({ const double t226418 = lw_88062; set(x_88046, NM(135), Value(t226418), SITE(144612)); t226418; });
(void)({ const Value t226419 = x_88046; invoke(t226419, NM(136), SITE(144613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 139966
Value w15910(const Call& c) { (void)c;     const Value t229406 = listOf(c[0]); Value n3_89104 = element(t229406, 0.0); Value name_89105 = element(t229406, 1.0); Value note2_89106 = element(t229406, 2.0); Value price2_89107 = element(t229406, 3.0); Value joke_89108 = element(t229406, 4.0); Value too_89109 = element(t229406, 5.0); 
return made(SHAPE(2228), {n3_89104, name_89105, note2_89106, price2_89107, Value(!!truthy(joke_89108)), listed({TX(2311), too_89109}), Value(true)});
}
// plain10 139996
Value w15928(const Call& c) { (void)c;     Value car3_89130 = c[0]; Value x_89131 = c[1]; 
return Value(({ Value t229465 = ({ const Value t229463 = get(x_89131, NM(192), SITE(147797)); !t229463.none() ? t229463 : Value(1.0); }); less(t229465, Value((0.35 - ((0.3 * num(({ const Value t229464 = get(car3_89130, NM(1863), SITE(147798)); truthy(t229464) ? t229464 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 140391
Value w16006(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89217 = c.fn->held_()[0];  Value c2_89218 = c[0]; 
return ({ const Value t229642 = ({ const Value t229641[] = {s2_89217, c2_89218}; call(G.fit_4281, undefined, t229641, uint32_t(2)); }); !truthy(t229642) ? t229642 : Value(!truthy(get(c2_89218, NM(1809), SITE(147937)))); });
}
// ran 142294
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value e_89613 = c[0]; 
Value l_89614 = ({ const Value t230992 = get(e_89613, NM(1802), SITE(149027)); ({ const Value t230993[] = {Value((-1.0))}; invoke(t230992, NM(6), SITE(149028), t230993, uint32_t(1)); }); });
return (truthy(l_89614) ? ({ Arr* t230994 = array(3); t230994->push(listed({TX(14104), (truthy(({ const Value t230996 = get(l_89614, NM(1438), SITE(149030)); truthy(t230996) ? t230996 : Value(!looseEqual(get(l_89614, NM(1919), SITE(149031)), null)); })) ? ({ const Value t230995[] = {get(l_89614, NM(1438), SITE(149029)), Value(3.0)}; call(G.sec4_4134, undefined, t230995, uint32_t(2)); }) : TX(3155))})); t230994->push(listed({TX(14105), (looseEqual(get(l_89614, NM(1919), SITE(149033)), null) ? TX(3155) : ({ const Value t230997[] = {get(l_89614, NM(1919), SITE(149032)), Value(3.0)}; call(G.sec4_4134, undefined, t230997, uint32_t(2)); }))})); spread(t230994, (truthy(get(l_89614, NM(1921), SITE(149035))) ? listed({listed({TX(14106), ({ const Value t230998[] = {get(l_89614, NM(1921), SITE(149034))}; call(G.sec4_4134, undefined, t230998, uint32_t(1)); })})}) : Value(array()))); Value{t230994}; }) : Value(array()));
}
// function 142409
Value w16239(const Call& c) { (void)c;   const Value p_89739 = c.fn->held_()[0];  const Value t231582 = listOf(c[0]); Value k_89742 = element(t231582, 0.0); Value n3_89743 = element(t231582, 1.0); 
return listed({n3_89743, ({ const Value t231583 = get(p_89739, NM(1791), SITE(149666)); ({ const Value t231584[] = {k_89742}; invoke(t231583, NM(241), SITE(149667), t231584, uint32_t(1)); }); })});
}
// diary 142494
Value w16318(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89877 = c[0]; 
return made(SHAPE(2310), {TX(3362), TX(3364), TX(26), G.SCREENS_4344, get(s2_89877, NM(1901), SITE(150298)), Value(array())});
}
// pumping 142833
Value w16386(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4377;
}
// function 143003
Value w16389(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90042 = c.fn->held_()[0]; const Value u_90043 = c.fn->held_()[1];  Value q2_90044 = c[0]; Value i_90045 = c[1]; 
return Value(double(i32(num(({ const Value t232680[] = {q2_90044, element(b_90042, i_90045), u_90043}; call(G.mix11_3702, undefined, t232680, uint32_t(3)); }))) | i32(0.0)));
}
// lampOf2 143345
Value w16395(const Call& c) { Globals& G = *now_; (void)c;     Value t_90052 = c[0]; Value s2_90053 = c[1]; 
return listed({({ const Value t232685 = get(s2_90053, NM(3646), SITE(150972)); !t232685.none() ? t232685 : ({ const Value t232684[] = {t_90052}; call(G.dying_4374, undefined, t232684, uint32_t(1)); }); }), ({ const Value t232686 = get(s2_90053, NM(3647), SITE(150973)); !t232686.none() ? t232686 : Value(1.0); })});
}
// function 143629
Value w16454(const Call& c) { (void)c;   const Value n3_90176 = c.fn->held_()[0]; const Value p_90183 = c.fn->held_()[1]; const Value paper2_90177 = c.fn->held_()[2];  Value w_90213 = c[0]; Value i_90214 = c[1]; 
if (less(n3_90176, Value((0.5 + (0.2 * num(i_90214)))), 0)) {
return undefined;
}
Value r_90215 = add(get(w_90213, NM(97), SITE(151401)), Value(0.025));
(void)({ const Value t233113 = p_90183; ({ const Value t233114[] = {get(w_90213, NM(0), SITE(151402)), get(w_90213, NM(97), SITE(151403)), Value(function(w16455, "", 1, {r_90215, i_90214, w_90213, paper2_90177}, 2))}; invoke(t233113, NM(404), SITE(151404), t233114, uint32_t(3)); }); });
return undefined;
}
// line8 143674
Value f16460(Value P14_90240, Value u2_90241, Value dk_90233, Value x_90222) { Globals& G = *now_; 
if (less(u2_90241, Value(0.0), 2)) {
return undefined;
}
for (Walk t233202(listed({listed({({ const Value t233204 = dk_90233; truthy(t233204) ? t233204 : TX(196); }), Value(6.4)}), listed({({ const Value t233205 = dk_90233; truthy(t233205) ? t233205 : TX(14582); }), Value(4.0)})})); t233202.next();) { const Value t233203 = listOf(t233202.now()); Value c2_90242 = element(t233203, 0.0); Value w_90243 = element(t233203, 1.0);
{
(void)({ const Value t233206 = c2_90242; set(x_90222, NM(131), t233206, SITE(151472)); t233206; });
(void)({ const Value t233207 = w_90243; set(x_90222, NM(135), t233207, SITE(151473)); t233207; });
(void)({ const Value t233208 = x_90222; invoke(t233208, NM(132), SITE(151474), nullptr, uint32_t(0)); });
(void)({ const Value t233209 = x_90222; ({ Arr* t233210 = array(1); spread(t233210, element(P14_90240, 0.0)); const Value t233210r = invoke(t233209, NM(139), SITE(151475), t233210->a, uint32_t(t233210->n)); keep(t233210); t233210r; }); });
(void)({ const Value t233211 = x_90222; ({ const Value t233212[] = {({ const Value t233213[] = {element(element(P14_90240, 0.0), 0.0), element(element(P14_90240, 1.0), 0.0), u2_90241}; call(G.mix17_4379, undefined, t233213, uint32_t(3)); }), ({ const Value t233214[] = {element(element(P14_90240, 0.0), 1.0), element(element(P14_90240, 1.0), 1.0), u2_90241}; call(G.mix17_4379, undefined, t233214, uint32_t(3)); })}; invoke(t233211, NM(138), SITE(151476), t233212, uint32_t(2)); }); });
(void)({ const Value t233215 = x_90222; invoke(t233215, NM(136), SITE(151477), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 145210
Value w16694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90783 = c[0]; 
const Value t234498 = c2_90783; needObject(t234498); Value P14_90784 = get(t234498, NM(601), SITE(152454)); double a2_90785 = (num(get(P14_90784, NM(99), SITE(152455))) - 0.9); Value k_90786 = ({ const Value t234499[] = {TX(925), Value((num(get(P14_90784, NM(37), SITE(152456))) - 0.5))}; construct(G.Way2_4405, t234499, uint32_t(2)); }); Value h4_90787 = ({ const Value t234500[] = {TX(2706), get(P14_90784, NM(420), SITE(152457))}; construct(G.Way2_4405, t234500, uint32_t(2)); });
(void)({ const Value t234503 = ({ const Value t234501 = k_90786; ({ const Value t234502[] = {add(get(P14_90784, NM(420), SITE(152458)), Value(0.85)), Value(1.2)}; invoke(t234501, NM(886), SITE(152459), t234502, uint32_t(2)); }); }); ({ const Value t234504[] = {Value((-1.0))}; invoke(t234503, NM(613), SITE(152460), t234504, uint32_t(1)); }); });
Value t0_90788 = get(k_90786, NM(93), SITE(152461));
(void)({ const Value t234513 = ({ const Value t234511 = ({ const Value t234509 = ({ const Value t234507 = ({ const Value t234505 = k_90786; ({ const Value t234506[] = {TX(45), Value(2.2)}; invoke(t234505, NM(890), SITE(152462), t234506, uint32_t(2)); }); }); ({ const Value t234508[] = {TX(47), Value(7.4)}; invoke(t234507, NM(890), SITE(152463), t234508, uint32_t(2)); }); }); ({ const Value t234510[] = {TX(907), Value(1.6)}; invoke(t234509, NM(890), SITE(152464), t234510, uint32_t(2)); }); }); ({ const Value t234512[] = {Value((num(get(P14_90784, NM(37), SITE(152465))) - 0.5)), Value(1.5)}; invoke(t234511, NM(886), SITE(152466), t234512, uint32_t(2)); }); }); ({ const Value t234514[] = {Value(1.0)}; invoke(t234513, NM(82), SITE(152467), t234514, uint32_t(1)); }); });
(void)({ const Value t234527 = ({ const Value t234525 = ({ const Value t234523 = ({ const Value t234521 = ({ const Value t234519 = ({ const Value t234517 = ({ const Value t234515 = h4_90787; ({ const Value t234516[] = {t0_90788}; invoke(t234515, NM(903), SITE(152468), t234516, uint32_t(1)); }); }); ({ const Value t234518[] = {Value(1.0)}; invoke(t234517, NM(613), SITE(152469), t234518, uint32_t(1)); }); }); ({ const Value t234520[] = {TX(922), Value(2.4)}; invoke(t234519, NM(890), SITE(152470), t234520, uint32_t(2)); }); }); ({ const Value t234522[] = {TX(655), Value(6.0), made(SHAPE(95), {TX(606), TX(3783)})}; invoke(t234521, NM(890), SITE(152471), t234522, uint32_t(3)); }); }); ({ const Value t234524[] = {TX(797), Value(1.6)}; invoke(t234523, NM(890), SITE(152472), t234524, uint32_t(2)); }); }); ({ const Value t234526[] = {TX(743), Value(1.6)}; invoke(t234525, NM(890), SITE(152473), t234526, uint32_t(2)); }); }); invoke(t234527, NM(82), SITE(152474), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t234528[] = {k_90786, h4_90787}; call(G.longest_4406, undefined, t234528, uint32_t(2)); }), listed({listed({add(t0_90788, Value(0.2)), TX(925), TX(14732)}), listed({add(t0_90788, Value(2.6)), TX(2706), TX(14733)}), listed({add(t0_90788, Value(8.4)), TX(2706), TX(14734)})}), Value(array()), Value(function(w16695, "at", 1, {h4_90787, k_90786}, 2))});
}
// light3 145351
Value w16759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_90821 = c[0]; 
Value d_90822 = ({ const Value t234614[] = {({ const Value t234615 = get(s2_90821, NM(68), SITE(152542)); !t234615.none() ? t234615 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t234614, uint32_t(1)); }); Value dusk4_90823 = ({ const Value t234616[] = {Value((1.0 - (std::fabs((num(d_90822) - 0.45)) * 2.6)))}; call(G.clamp35_4491, undefined, t234616, uint32_t(1)); }); double grey_90824 = (truthy(get(s2_90821, NM(463), SITE(152543))) ? 0.7 : 0.0);
return made(SHAPE(2355), {d_90822, dusk4_90823, Value(function(w16760, "dim", 1, {d_90822, dusk4_90823}, 2)), ({ const Value t234617[] = {({ const Value t234618[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_90822}; call(G.mixc11_4499, undefined, t234618, uint32_t(3)); }), ({ const Value t234619 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t234620[] = {Value(function(w16762, "", 1, {d_90822}, 2))}; invoke(t234619, NM(41), SITE(152544), t234620, uint32_t(1)); }); }), Value(grey_90824)}; call(G.mixc11_4499, undefined, t234617, uint32_t(3)); }), ({ const Value t234621[] = {({ const Value t234622[] = {({ const Value t234623[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_90822}; call(G.mixc11_4499, undefined, t234623, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_90823) * (1.0 - grey_90824)))}; call(G.mixc11_4499, undefined, t234622, uint32_t(3)); }), ({ const Value t234624 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t234625[] = {Value(function(w16763, "", 1, {d_90822}, 2))}; invoke(t234624, NM(41), SITE(152545), t234625, uint32_t(1)); }); }), Value(grey_90824)}; call(G.mixc11_4499, undefined, t234621, uint32_t(3)); })});
}
// hired 146634
Value w16879(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91137 = c[0]; Value H5_91138 = c[1]; 
return (truthy(({ const Value t235536[] = {H5_91138, TX(2012)}; call(G.has7_4528, undefined, t235536, uint32_t(2)); })) ? a2_91137 : ({ Obj* t235535 = object(2); copyInto(t235535, a2_91137); t235535->put(NM(6), Value(function(w16880, "at", 1, {a2_91137}, 2))); Value{t235535}; }));
}
// at 146690
Value w16891(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91172 = c.fn->held_()[0]; const Value t0_91174 = c.fn->held_()[1];  Value t_91175 = c[0]; 
return made(SHAPE(2361), {({ const Value t235647 = w_91172; ({ const Value t235648[] = {t_91175}; invoke(t235647, NM(6), SITE(153328), t235648, uint32_t(1)); }); }), made(SHAPE(2362), {Value(less(t_91175, add(t0_91174, Value(0.4)), 3))}), made(SHAPE(2363), {Value((less(t_91175, add(t0_91174, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_91175, add(t0_91174, Value(0.4)), 0) ? ({ double t235650 = ((-0.24) * num(({ const Value t235649[] = {Value((num(t_91175) / num(t0_91174)))}; call(G.clamp36_4511, undefined, t235649, uint32_t(1)); }))); (t235650 + (0.012 * std::sin((num(t_91175) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t235651[] = {t_91175, add(t0_91174, Value(0.4)), add(t0_91174, Value(2.0))}; call(G.S18_4516, undefined, t235651, uint32_t(3)); }))))))})});
}
// function 147056
Value w16959(const Call& c) { (void)c;   const Value shop2_91276 = c.fn->held_()[0]; const bool truck3_91288 = truthy(c.fn->held_()[1]);  Value p2_91328 = c[0]; 
if (equal(get(get(shop2_91276, NM(524), SITE(153635)), NM(1818), SITE(153636)), TX(4092))) {
{
(void)({ const Value t236178 = p2_91328; ({ const Value t236179[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236178, NM(281), SITE(153637), t236179, uint32_t(3)); }); });
(void)({ const Value t236180 = p2_91328; ({ const Value t236181[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(13047)}; invoke(t236180, NM(571), SITE(153638), t236181, uint32_t(2)); }); });
(void)({ const Value t236182 = p2_91328; ({ const Value t236183[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(13047)}; invoke(t236182, NM(571), SITE(153639), t236183, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_91276, NM(524), SITE(153640)), NM(1818), SITE(153641)), TX(4106))) {
{
(void)({ const Value t236184 = p2_91328; ({ const Value t236185[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236184, NM(281), SITE(153642), t236185, uint32_t(3)); }); });
for (Walk t236186(listed({Value((-0.3)), Value(0.3)})); t236186.next();) { Value a2_91329 = t236186.now();
(void)({ const Value t236187 = p2_91328; ({ const Value t236188[] = {a2_91329, Value(0.0), Value(function(w16960, "", 1, {}, 2))}; invoke(t236187, NM(404), SITE(153643), t236188, uint32_t(3)); }); });
}
}
} else {
if (truck3_91288) {
{
(void)({ const Value t236189 = p2_91328; ({ const Value t236190[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(13047)}; invoke(t236189, NM(97), SITE(153644), t236190, uint32_t(5)); }); });
for (Walk t236191(listed({Value((-0.7)), Value(0.55)})); t236191.next();) { Value a2_91331 = t236191.now();
(void)({ const Value t236192 = p2_91328; ({ const Value t236193[] = {a2_91331, Value((-0.02)), Value(0.16), Value(0.14), TX(14906)}; invoke(t236192, NM(97), SITE(153645), t236193, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t236194 = p2_91328; ({ const Value t236195[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t236194, NM(281), SITE(153646), t236195, uint32_t(3)); }); });
for (Walk t236196(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t236196.next();) { Value a2_91332 = t236196.now();
(void)({ const Value t236197 = p2_91328; ({ const Value t236198[] = {a2_91332, Value(0.0), Value(0.1), Value(0.1), TX(13047)}; invoke(t236197, NM(97), SITE(153647), t236198, uint32_t(5)); }); });
}
(void)({ const Value t236199 = p2_91328; ({ const Value t236200[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(14947)}; invoke(t236199, NM(97), SITE(153648), t236200, uint32_t(5)); }); });
(void)({ const Value t236201 = p2_91328; ({ const Value t236202[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(14948)}; invoke(t236201, NM(97), SITE(153649), t236202, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// plan 147075
Value w16961(const Call& c) { (void)c;     Value i_91333 = c[0]; Value wide3_91334 = c[1]; Value G14_91335 = c[2]; Value q2_91336 = c[3]; 
Value c2_91337 = get(G14_91335, NM(99), SITE(153650));
return made(SHAPE(2370), {Value(array()), Value(object()), Value((num(c2_91337) - 1.6)), add(c2_91337, Value(1.6)), c2_91337, add(c2_91337, Value(1.2)), Value((num(c2_91337) - 1.6))});
}
// function 147429
Value w17037(const Call& c) { (void)c;     Value p3_91543 = c[0]; 
return f4935(p3_91543, made(SHAPE(2375), {Value(0.0)}));
}
// function 149181
Value w17213(const Call& c) { (void)c;      
return Value(1.0);
}
// ctx 149630
Value w17266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_92148 = get(self, NM(92), SITE(155047));
return (truthy(({ Value t238066; t238066 = ({ const Value t238067 = s2_92148; if (t238067.none()) goto L238065; const Value t238068 = get(t238067, NM(757), SITE(155050)); if (t238068.none()) goto L238065; call(t238068, t238067, nullptr, uint32_t(0)); }); L238065: t238066; })) ? get(get(s2_92148, NM(155), SITE(155048)), NM(3375), SITE(155049)) : null);
}
// function 149736
Value w17290(const Call& c) { (void)c;   const Value b_92214 = c.fn->held_()[0]; const double m3_92217 = num(c.fn->held_()[1]); Box* e_92218 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_92219 = c[0]; Value i_92220 = c[1]; 
(void)({ const Value t238263 = ({ const Value t238261 = b_92214; ({ const Value t238262[] = {i_92220}; invoke(t238261, NM(3499), SITE(155210), t238262, uint32_t(1)); }); }); ({ const Value t238264[] = {q2_92219}; invoke(t238263, NM(150), SITE(155211), t238264, uint32_t(1)); }); });
{ double n3_92221 = m3_92217;
for (; ({ double t238266 = n3_92221; less(Value(t238266), lengthOf(q2_92219, SITE(155212)), 2); }); (n3_92221 = (n3_92221 + 1.0))) {
{
Value s2_92222 = Value(0.0);
{ double k_92223 = (n3_92221 - m3_92217);
for (; ({ double t238268 = k_92223; (t238268 < n3_92221); }); (k_92223 = (k_92223 + 1.0))) {
(void)(s2_92222 = ({ Value t238269 = s2_92222; add(t238269, element(q2_92219, k_92223)); }));
} }
(void)(e_92218->v = ({ Value t238271 = e_92218->v; add(t238271, Value((({ Value t238270 = s2_92222; (num(t238270) * num(s2_92222)); }) / m3_92217))); }));
}
} }
return undefined;
}
// function 150363
Value w17376(const Call& c) { (void)c;   const Value G14_92437 = c.fn->held_()[0]; const double up6_92445 = num(c.fn->held_()[1]);  Value p2_92487 = c[0]; 
return ({ const Value t239492 = p2_92487; ({ const Value t239493[] = {get(G14_92437, NM(1805), SITE(156443)), Value(0.0), Value(function(w17377, "", 1, {Value(up6_92445), G14_92437}, 2))}; invoke(t239492, NM(404), SITE(156444), t239493, uint32_t(3)); }); });
}
// props 150887
Value w17481(const Call& c) { (void)c;     Value q2_92764 = c[0]; Value c2_92765 = c[1]; Value t_92766 = c[2]; Value kick_92767 = c[3]; 
return made(SHAPE(2446), {({ Arr* t240190 = array(2); t240190->push(Value(function(w17482, "", 1, {q2_92764, c2_92765, t_92766}, 2))); spread(t240190, (truthy(get(q2_92764, NM(1690), SITE(157130))) ? listed({Value(function(w17483, "", 1, {c2_92765, t_92766, kick_92767}, 2))}) : Value(array()))); Value{t240190}; }), (truthy(get(q2_92764, NM(3735), SITE(157132))) ? listed({Value(function(w17486, "", 1, {c2_92765}, 2))}) : (truthy(get(q2_92764, NM(2139), SITE(157131))) ? listed({Value(function(w17487, "", 1, {c2_92765, t_92766, kick_92767}, 2))}) : Value(array()))), (truthy(get(q2_92764, NM(3736), SITE(157142))) ? listed({made(SHAPE(921), {TX(4141), (truthy(get(get(get(c2_92765, NM(601), SITE(157139)), NM(6), SITE(157140)), NM(2098), SITE(157141))) ? add(get(get(get(get(c2_92765, NM(601), SITE(157133)), NM(6), SITE(157134)), NM(2098), SITE(157135)), NM(0), SITE(157136)), Value(0.42)) : get(get(c2_92765, NM(601), SITE(157137)), NM(97), SITE(157138))), Value(1.0), ((Jmod(num(t_92766), 6.0) < 4.4) ? TX(922) : TX(452)), Value(Jmod(num(t_92766), 6.0)), Value(1.0)})}) : Value(array()))});
}
// begin 151305
Value w17542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t240430 = ({ const Value t240429 = get(self, NM(304), SITE(157313)); truthy(t240429) ? t240429 : Value(!truthy(get(self, NM(524), SITE(157314)))); }); truthy(t240430) ? t240430 : get(self, NM(825), SITE(157315)); }))) {
return Value(!!truthy(get(self, NM(304), SITE(157316))));
}
if (!truthy(get(self, NM(418), SITE(157317)))) {
{
if (!truthy(get(self, NM(32), SITE(157318)))) {
{
(void)({ Value t240432; t240432 = ({ const Value t240433 = get(self, NM(81), SITE(157319)); if (t240433.none()) goto L240431; invoke(t240433, NM(1193), SITE(157320), nullptr, uint32_t(0)); }); L240431: t240432; });
}
}
if (!truthy(get(self, NM(32), SITE(157321)))) {
return Value(false);
}
(void)({ const Value t240434 = self; ({ const Value t240435[] = {get(self, NM(32), SITE(157322)), get(self, NM(155), SITE(157323))}; invoke(t240434, NM(3576), SITE(157324), t240435, uint32_t(2)); }); });
}
}
Value a2_92912 = ({ const Value t240436 = get(self, NM(524), SITE(157325)); ({ const Value t240437[] = {({ Obj* t240438 = object(3); copyInto(t240438, ({ const Value t240439 = self; invoke(t240439, NM(3375), SITE(157326), nullptr, uint32_t(0)); })); t240438->put(NM(392), get(self, NM(392), SITE(157327))); t240438->put(NM(524), get(self, NM(524), SITE(157328))); Value{t240438}; })}; invoke(t240436, NM(857), SITE(157329), t240437, uint32_t(1)); }); });
(void)({ const Value t240441 = ({ Obj* t240440 = object(10); t240440->put(NM(349), Value(1.0)); t240440->put(NM(1657), listed({Value(0.0), get(a2_92912, NM(11), SITE(157330))})); t240440->put(NM(205), Value(array())); t240440->put(NM(2049), Value(array())); copyInto(t240440, a2_92912); t240440->put(NM(127), Value(0.0)); t240440->put(NM(479), get(a2_92912, NM(11), SITE(157331))); t240440->put(NM(818), Value(0.0)); t240440->put(NM(80), made(SHAPE(714), {Value(function(w17543, "engine", 1, {self}, 2))})); t240440->put(NM(886), Value(function(w17544, "go", 0, {self}, 2))); Value{t240440}; }); set(self, NM(304), t240441, SITE(157332)); t240441; });
if (truthy(get(a2_92912, NM(288), SITE(157333)))) {
(void)({ const Value t240442 = global(NM(2), SITE(157334)); ({ const Value t240443[] = {get(self, NM(1305), SITE(157335)), ({ const Value t240444 = self; ({ const Value t240445[] = {get(self, NM(288), SITE(157336))}; invoke(t240444, NM(230), SITE(157337), t240445, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t240442, NM(400), SITE(157338), t240443, uint32_t(3)); }); });
}
return Value(true);
}
// function 151656
Value w17600(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_93101 = c.fn->held_()[0]; const Value t_93100 = c.fn->held_()[1]; const Value front5_93099 = c.fn->held_()[2]; const Value p_93097 = c.fn->held_()[3]; const Value c2_93098 = c.fn->held_()[4];  const Value t240940 = listOf(c[0]); Value x_93102 = element(t240940, 0.0); Value y_93103 = element(t240940, 1.0); Value when_93104 = element(t240940, 2.0); Value d_93105 = element(t240940, 3.0); Value hop2_93106 = element(t240940, 4.0); Value col_93107 = element(t240940, 5.0); Value n3_93108 = c[1]; 
Value o_93109 = made(SHAPE(2460), {Value(((num(n3_93108) * 7.0) + 3.0)), T4_93101, null});
(void)({ const Value t240941 = element(element(G.COLS5_4793, col_93107), 0.0); set(o_93109, NM(134), t240941, SITE(157644)); t240941; });
(void)({ const Value t240942 = element(element(G.COLS5_4793, col_93107), 3.0); set(o_93109, NM(515), t240942, SITE(157645)); t240942; });
(void)({ const double t240943 = ((equal(n3_93108, Value(1.0)) || equal(n3_93108, Value(3.0))) ? (-1.0) : 1.0); set(o_93109, NM(85), Value(t240943), SITE(157646)); t240943; });
double u_93110 = (num(t_93100) - num(when_93104));
if (((u_93110 < 0.0) || less(t_93100, Value(0.0), 2))) {
{
if (!equal(front5_93099, Value(less(y_93103, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t240944[] = {p_93097, x_93102, y_93103, ({ Obj* t240945 = object(3); copyInto(t240945, o_93109); t240945->put(NM(602), Value((less(y_93103, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t240945, (less(y_93103, Value(0.0), 0) ? made(SHAPE(1577), {Value((((0.5 + (0.5 * std::sin((num(T4_93101) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t240945}; })}; call(G.hen_4770, undefined, t240944, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t240946 = d_93105; set(o_93109, NM(85), t240946, SITE(157647)); t240946; });
double air_93111 = (less(y_93103, Value(0.0), 1) ? (0.55 + (num(hop2_93106) * 0.5)) : 0.0); double land_93112 = ((-0.55) - (0.24 * Jmod(num(n3_93108), 3.0))); double v_93113 = (2.3 + (0.35 * num(n3_93108)));
if ((u_93110 < air_93111)) {
{
double q2_93117 = (u_93110 / air_93111); Value Y_93118 = ({ Value t240948 = ({ const Value t240947[] = {y_93103, Value(land_93112), Value((q2_93117 * q2_93117))}; call(G.mix31_4760, undefined, t240947, uint32_t(3)); }); add(t240948, Value(((((4.0 * num(hop2_93106)) * q2_93117) * (1.0 - q2_93117)) * 0.55))); });
if (!equal(front5_93099, Value((q2_93117 > 0.3)))) {
return undefined;
}
(void)({ const Value t240949[] = {p_93097, add(x_93102, Value(((num(d_93105) * u_93110) * 1.9))), Y_93118, ({ Obj* t240950 = object(4); copyInto(t240950, o_93109); t240950->put(NM(550), Value(0.95)); t240950->put(NM(788), Value(((u_93110 * num(G.TAU78_4757)) * 6.5))); t240950->put(NM(103), Value((-0.6))); Value{t240950}; })}; call(G.hen_4770, undefined, t240949, uint32_t(4)); });
if (less(n3_93108, Value(3.0), 0)) {
{ double i_93119 = 0.0;
for (; (i_93119 < 3.0); (i_93119 = (i_93119 + 1.0))) {
{
double a2_93120 = (u_93110 - (0.05 * i_93119));
if ((a2_93120 > 0.0)) {
(void)({ const Value t240952 = p_93097; ({ const Value t240953[] = {({ Value t240954 = add(x_93102, Value(((num(d_93105) * a2_93120) * 1.2))); add(t240954, Value((0.1 * i_93119))); }), Value(({ Value t240955 = add(y_93103, Value(0.2)); (num(t240955) - ((a2_93120 * 0.25) * (1.0 + (i_93119 * 0.3)))); })), Value(function(w17601, "", 1, {col_93107}, 2)), Value((std::sin(((a2_93120 * 5.0) + i_93119)) * 0.9))}; invoke(t240952, NM(404), SITE(157648), t240953, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_93114 = (u_93110 - air_93111); Value X_93115 = add(x_93102, Value((num(d_93105) * ((air_93111 * 1.9) + (run9_93114 * v_93113))))); double back4_93116 = (5.2 + (num(n3_93108) * 1.7));
if (!truthy(front5_93099)) {
return undefined;
}
if (((less(t_93100, Value(((G.START3_4786 + back4_93116) - 3.0)), 1) && less(d_93105, Value(0.0), 1)) && !equal(n3_93108, Value(1.0)))) {
{
double w_93122 = (((num(t_93100) - G.START3_4786) - back4_93116) + 3.0); double to_93123 = ({ double t240956 = (num(get(c2_93098, NM(160), SITE(157649))) - 0.75); (t240956 - (num(n3_93108) * 0.34)); }); Value from3_93124 = ({ Value t240957 = add(get(c2_93098, NM(160), SITE(157650)), Value(0.8)); add(t240957, Value((num(n3_93108) * 0.3))); }); double s2_93125 = Jmin((num(from3_93124) - to_93123), (w_93122 * 0.55));
(void)({ const Value t240958[] = {p_93097, Value((num(from3_93124) - s2_93125)), Value(land_93112), ({ Obj* t240959 = object(3); copyInto(t240959, o_93109); t240959->put(NM(85), Value((-1.0))); copyInto(t240959, ((s2_93125 < (num(from3_93124) - to_93123)) ? made(SHAPE(2171), {Value((s2_93125 / 0.1))}) : made(SHAPE(1577), {Value(((std::sin(({ double t240960 = (num(T4_93101) * 0.8); (t240960 + (num(n3_93108) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t240959}; })}; call(G.hen_4770, undefined, t240958, uint32_t(4)); });
return undefined;
}
}
if (({ double t240961 = std::fabs((num(X_93115) - 0.7)); (t240961 < ((num(get(c2_93098, NM(141), SITE(157651))) / 2.0) + 1.0)); })) {
(void)({ const Value t240962[] = {p_93097, X_93115, Value(land_93112), ({ Obj* t240963 = object(4); copyInto(t240963, o_93109); t240963->put(NM(79), Value((num(X_93115) / 0.055))); t240963->put(NM(550), Value(Jmax(0.0, (0.5 - (run9_93114 * 0.6))))); t240963->put(NM(788), Value(((run9_93114 * num(G.TAU78_4757)) * 6.0))); Value{t240963}; })}; call(G.hen_4770, undefined, t240962, uint32_t(4)); });
}
return undefined;
}
// function 151956
Value w17643(const Call& c) { (void)c;   const Value a2_93313 = c.fn->held_()[0];  Value p2_93317 = c[0]; 
for (Walk t241454(listed({Value((-0.6)), Value(0.6)})); t241454.next();) { Value s2_93318 = t241454.now();
(void)({ const Value t241455 = p2_93317; ({ const Value t241456[] = {add(a2_93313, s2_93318), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t241455, NM(280), SITE(157912), t241456, uint32_t(6)); }); });
}
return undefined;
}
// key 152970
Value w17747(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_93827 = ({ const Value t242950 = get(get(self, NM(3342), SITE(159227)), NM(1886), SITE(159228)); truthy(t242950) ? t242950 : Value(0.0); }); double turn4_93828 = (truthy(get(self, NM(3738), SITE(159229))) ? 1.0 : 0.0);
(void)({ const Value t242954 = (truthy(get(self, NM(497), SITE(159232))) ? Value(0.0) : ({ Value t242953 = ({ const Value t242951 = get(self, NM(3156), SITE(159230)); truthy(t242951) ? t242951 : Value(0.0); }); add(t242953, Value(((turn4_93828 - num(({ const Value t242952 = get(self, NM(3156), SITE(159231)); truthy(t242952) ? t242952 : Value(0.0); }))) * 0.3))); })); set(self, NM(3156), t242954, SITE(159233)); t242954; });
Value q2_93829 = get(self, NM(3156), SITE(159234)); double z_93830 = (0.012 * num(a2_93827));
(void)({ const Value t242955 = self; ({ const Value t242956[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t242955, NM(3752), SITE(159235), t242956, uint32_t(6)); }); });
(void)({ const Value t242957 = self; ({ const Value t242958[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t242957, NM(3752), SITE(159236), t242958, uint32_t(6)); }); });
for (Walk t242959(listed({Value(0.0), Value(0.004), Value(0.008)})); t242959.next();) { Value e_93831 = t242959.now();
(void)({ const Value t242960 = self; ({ const Value t242961[] = {Value(0.0), add(e_93831, Value(z_93830)), Value(function(w17748, "", 1, {e_93831, q2_93829}, 2))}; invoke(t242960, NM(1198), SITE(159237), t242961, uint32_t(3)); }); });
}
(void)({ const Value t242962 = self; ({ const Value t242963[] = {Value(0.0), Value((0.006 + z_93830)), Value(function(w17750, "", 1, {}, 2))}; invoke(t242962, NM(1198), SITE(159238), t242963, uint32_t(3)); }); });
(void)({ const Value t242964 = self; ({ const Value t242965[] = {Value(0.0), Value((0.007 + z_93830)), Value(function(w17751, "", 1, {q2_93829}, 2))}; invoke(t242964, NM(1198), SITE(159239), t242965, uint32_t(3)); }); });
return undefined;
}
// function 153035
Value w17763(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const Value col_93883 = c.fn->held_()[2]; const Value line8_93884 = c.fn->held_()[3]; const double rot_93860 = num(c.fn->held_()[4]);  Value p_93885 = c[0]; 
return ({ const Value t243088 = p_93885; ({ const Value t243089[] = {Value(0.0), Value(0.0), Value(function(w17764, "", 1, {Value(w_93858), Value(h4_93859), col_93883, line8_93884}, 2)), Value(rot_93860)}; invoke(t243088, NM(404), SITE(159288), t243089, uint32_t(4)); }); });
}
// function 153044
Value w17768(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const double mouth_93862 = num(c.fn->held_()[2]); const double rot_93860 = num(c.fn->held_()[3]);  Value p_93891 = c[0]; 
return ({ const Value t243098 = p_93891; ({ const Value t243099[] = {Value(0.0), Value(0.0), Value(function(w17769, "", 1, {Value(w_93858), Value(h4_93859), Value(mouth_93862)}, 2)), Value(rot_93860)}; invoke(t243098, NM(404), SITE(159293), t243099, uint32_t(4)); }); });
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
(void)({ const Value t244980[] = {p_94667, Value(Jmin(9.7, (r_94672 + 1.1))), TX(2701), made(SHAPE(2503), {add(t_94668, Value(3.0)), Value((-1.0)), TX(922)})}; call(G.man2_4896, undefined, t244980, uint32_t(4)); });
return undefined;
}
// function 155075
Value w18075(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94936 = c[0]; 
(void)({ const Value t245769 = p2_94936; ({ const Value t245770[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.66), TX(13049), G.INK21_4886, Value(0.01)}; invoke(t245769, NM(97), SITE(160699), t245770, uint32_t(7)); }); });
{ Box* i_94937 = box(Value(0.0));
for (bool t245771 = false;; t245771 = true) { if (t245771) { i_94937 = box(i_94937->v); (i_94937->v = Value((num(i_94937->v) + 1.0)));
 } if (!less(i_94937->v, Value(7.0), 0)) break;
(void)({ const Value t245772 = p2_94936; ({ const Value t245773[] = {Value((0.14 + (num(i_94937->v) * 0.16))), Value(0.16), Value(function(w18076, "", 1, {Value(reinterpret_cast<uint64_t>(i_94937), 0)}, 2)), Value(0.0)}; invoke(t245772, NM(404), SITE(160700), t245773, uint32_t(4)); }); });
} }
return undefined;
}
// live 155157
Value w18088(const Call& c) { Globals& G = *now_; (void)c;     Value p_94970 = c[0]; Value t_94971 = c[1]; 
Value u_94972 = ({ const Value t245869[] = {t_94971, Value(3.0), Value(3.7)}; call(G.st3_4843, undefined, t245869, uint32_t(3)); });
if (less(t_94971, Value(2.2), 0)) {
(void)({ const Value t245870[] = {p_94970, t_94971, TX(2596), listed({listed({Value(0.0), Value((-0.3))}), listed({Value(2.2), Value(2.0)})})}; call(G.walk3_4897, undefined, t245870, uint32_t(4)); });
} else {
(void)({ const Value t245871[] = {p_94970, Value(2.0), TX(2596), made(SHAPE(2519), {t_94971, made(SHAPE(1258), {listed({({ const Value t245872[] = {Value(0.08), Value(0.46), u_94972}; call(G.mix37_4888, undefined, t245872, uint32_t(3)); }), ({ const Value t245873[] = {Value((-0.46)), Value((-0.16)), u_94972}; call(G.mix37_4888, undefined, t245873, uint32_t(3)); })}), listed({Value(0.04), Value((-0.44))}), Value((0.22 - (0.12 * num(u_94972)))), Value(0.03)})})}; call(G.man2_4896, undefined, t245871, uint32_t(4)); });
}
(void)({ const Value t245874[] = {p_94970, Value(3.35), TX(2701), made(SHAPE(2503), {add(t_94971, Value(1.0)), Value((-1.0)), TX(922)})}; call(G.man2_4896, undefined, t245874, uint32_t(4)); });
if (less(u_94972, Value(0.2), 1)) {
(void)({ const Value t245875 = p_94970; ({ const Value t245876[] = {add(Value((2.0 + 0.03)), ({ const Value t245877[] = {Value(0.08), Value(0.46), u_94972}; call(G.mix37_4888, undefined, t245877, uint32_t(3)); })), Value((num(add(Value(1.42), ({ const Value t245878[] = {Value((-0.46)), Value((-0.16)), u_94972}; call(G.mix37_4888, undefined, t245878, uint32_t(3)); }))) - 0.03)), Value(function(w18089, "", 1, {t_94971}, 2))}; invoke(t245875, NM(404), SITE(160735), t245876, uint32_t(3)); }); });
}
return undefined;
}
// leave 155457
Value w18149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246261 = get(self, NM(3757), SITE(161061)); invoke(t246261, NM(901), SITE(161062), nullptr, uint32_t(0)); });
return undefined;
}
// function 155629
Value w18171(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95132 = c[0]; 
return Value(({ Value t246520 = get(c2_95132, NM(1), SITE(161344)); equal(t246520, get(self, NM(171), SITE(161345))); }));
}
// deal 155811
Value w18211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95222 = c[0]; 
return ({ const Value t246824[] = {get(self, NM(72), SITE(161711)), made(SHAPE(2544), {id_95222, ({ const Value t246829 = ({ Value t246826; t246826 = ({ const Value t246827 = get(self, NM(3283), SITE(161712)); const Value t246828 = get(t246827, NM(395), SITE(161713)); if (t246828.none()) goto L246825; call(t246828, t246827, nullptr, uint32_t(0)); }); L246825: t246826; }); !t246829.none() ? t246829 : Value(2.0); })})}; call(G.newCareer_5961, undefined, t246824, uint32_t(2)); });
}
// look7 155816
Value f18213(Value c2_95229) { Globals& G = *now_; 
return made(SHAPE(2441), {get(c2_95229, NM(78), SITE(161728)), ({ const Value t246846[] = {c2_95229}; call(G.coatOf_4212, undefined, t246846, uint32_t(1)); })});
}
// function 155985
Value w18299(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95408 = c.fn->held_()[0];   
return ({ const Value t247475 = ({ const Value t247473 = l_95408; ({ const Value t247474[] = {Value(function(w18300, "", 1, {self}, 2))}; invoke(t247473, NM(41), SITE(162373), t247474, uint32_t(1)); }); }); ({ const Value t247476[] = {TX(26)}; invoke(t247475, NM(42), SITE(162374), t247476, uint32_t(1)); }); });
}
// keyUp 156858
Value w18383(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5038)) {
{
(void)({ const Value t247994[] = {G.keyT_5038}; call(global(NM(1219), SITE(162843)), undefined, t247994, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if (equal(G.keyIs_5039, TX(2570))) {
if (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t247995[] = {Value(true)}; call(G.crank6_5051, undefined, t247995, uint32_t(1)); });
 } else { (void)({ const Value t247996[] = {Value(false)}; call(G.power_5044, undefined, t247996, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5039, TX(2984))) {
(void)({ const Value t247997[] = {TX(16211), TX(26), Value(1500.0)}; call(G.say3_6156, undefined, t247997, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t247998 = G.cranking_5050; !truthy(t247998) ? t247998 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t247999[] = {Value(false)}; call(G.crank6_5051, undefined, t247999, uint32_t(1)); });
if (((equal(G.keyIs_5039, TX(2570)) && ({ double t248002 = ({ Value t248001 = ({ const Value t248000 = global(NM(997), SITE(162844)); invoke(t248000, NM(907), SITE(162845), nullptr, uint32_t(0)); }); (num(t248001) - num(G.keyAt_5040)); }); (t248002 < G.TAP2_5037); })) && !less(get(get(G.host3_4947, NM(907), SITE(162846)), NM(2178), SITE(162847)), Value(0.0), 1))) {
(void)({ const Value t248003[] = {Value(false)}; call(G.power_5044, undefined, t248003, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5039 = TX(26));
return undefined;
}
// function 157406
Value w18539(const Call& c) { Globals& G = *now_; (void)c;     Value code_95676 = c[0]; 
Value m3_95677 = ({ Obj* t248886 = object(1); copyInto(t248886, get(G.pad_5152, NM(41), SITE(163701))); Value{t248886}; }); Value other2_95678 = ({ const Value t248889 = ({ const Value t248887 = global(NM(2), SITE(163702)); ({ const Value t248888[] = {m3_95677}; invoke(t248887, NM(415), SITE(163703), t248888, uint32_t(1)); }); }); ({ const Value t248890[] = {Value(function(w18540, "", 1, {m3_95677, code_95676}, 2))}; invoke(t248889, NM(326), SITE(163704), t248890, uint32_t(1)); }); });
if (truthy(other2_95678)) {
(void)({ const Value t248897 = ({ const Value t248896 = ({ Arr* t248891 = array(2); spread(t248891, ({ const Value t248893 = ({ const Value t248892[] = {element(m3_95677, other2_95678)}; call(G.codes_4108, undefined, t248892, uint32_t(1)); }); ({ const Value t248894[] = {Value(function(w18541, "", 1, {code_95676}, 2))}; invoke(t248893, NM(4), SITE(163705), t248894, uint32_t(1)); }); })); spread(t248891, ({ const Value t248895[] = {element(m3_95677, G.asking_5103)}; call(G.codes_4108, undefined, t248895, uint32_t(1)); })); Value{t248891}; }); invoke(t248896, NM(42), SITE(163706), nullptr, uint32_t(0)); }); put(m3_95677, other2_95678, t248897); t248897; });
}
(void)({ const Value t248898 = code_95676; put(m3_95677, G.asking_5103, t248898); t248898; });
(void)(G.asking_5103 = null);
(void)({ const Value t248899[] = {made(SHAPE(2563), {m3_95677})}; call(G.padPut_5115, undefined, t248899, uint32_t(1)); });
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// again2 157906
Value w18616(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t249126 = get(G.body2_4940, NM(43), SITE(163897)); ({ const Value t249127[] = {TX(4527)}; invoke(t249126, NM(2207), SITE(163898), t249127, uint32_t(1)); }); }))) {
(void)({ const Value t249129 = ({ const Value t249128[] = {TX(4511)}; call(G.__4939, undefined, t249128, uint32_t(1)); }); invoke(t249129, NM(3759), SITE(163899), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S36_4966, NM(988), SITE(163900)), TX(15))) {
(void)f5391();
}
}
return undefined;
}
// chips 158572
Value w18675(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2570), {get(G.CHIP_125, NM(247), SITE(164054)), (equal(get(G.S36_4966, NM(988), SITE(164057)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(164055)) : get(G.tour_5129, NM(1441), SITE(164056))), ({ Value t249299; t249299 = ({ const Value t249300 = (equal(get(G.S36_4966, NM(988), SITE(164060)), TX(15)) ? get(G.strip3_4958, NM(1441), SITE(164058)) : get(G.tour_5129, NM(1441), SITE(164059))); if (t249300.none()) goto L249298; get(t249300, NM(1353), SITE(164061)); }); L249298: t249299; }), ({ const Value t249301 = Value(function(w18676, "", 1, {}, 2)); ({ const Value t249302[] = {(equal(get(G.S36_4966, NM(988), SITE(164062)), TX(15)) ? G.strip3_4958 : G.tour_5129)}; call(t249301, undefined, t249302, uint32_t(1)); }); })});
}
// function 158768
Value w18698(const Call& c) { (void)c;     Value r_95821 = c[0]; 
return ({ const Value t249443[] = {r_95821, Value(0.0)}; call(global(NM(999), SITE(164231)), undefined, t249443, uint32_t(2)); });
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w96, "germanykit.js:11 box"},
{(const void*)f118, "germanykit.js:35 put5"},
{(const void*)w158, "germanyview.js:106 function"},
{(const void*)w159, "germanyview.js:107 function"},
{(const void*)f177, "germanchurches.js:49 by2"},
{(const void*)f181, "germanydom.js:13 tower"},
{(const void*)f188, "germanydom.js:35 r"},
{(const void*)f197, "alpsview.js:14 Y"},
{(const void*)f214, "alpsview.js:172 r"},
{(const void*)f377, "road.js:194 pressure"},
{(const void*)w387, "road.js:209 function"},
{(const void*)w511, "figure.js:192 corn"},
{(const void*)w867, "stationlocal.js:71 function"},
{(const void*)g876, "stationlocal.js:80 function"}, {(const void*)w876, "stationlocal.js:80 function"},
{(const void*)w890, "stationlocal.js:91 function"},
{(const void*)g922, "stationlocal.js:113 function"}, {(const void*)w922, "stationlocal.js:113 function"},
{(const void*)w937, "stationlocal.js:121 function"},
{(const void*)g951, "stationlocal.js:125 function"}, {(const void*)w951, "stationlocal.js:125 function"},
{(const void*)g1070, "stationwild.js:32 function"}, {(const void*)w1070, "stationwild.js:32 function"},
{(const void*)w1215, "stationrest.js:63 function"},
{(const void*)g1311, "stationplays.js:42 rider2"}, {(const void*)w1311, "stationplays.js:42 rider2"},
{(const void*)f1407, "stationway.js:58 deepOurs"},
{(const void*)f1421, "africabeasts.js:83 wild2"},
{(const void*)w1455, "carforms.js:384 function"},
{(const void*)f1510, "carart.js:1219 edge5"},
{(const void*)f1589, "carart.js:1391 grade"},
{(const void*)f1757, "roadpaint.js:103 lights"},
{(const void*)f1771, "cloudpaint.js:79 range"},
{(const void*)f1826, "weatherview.js:22 edge2"},
{(const void*)f2113, "roadview.js:162 fade"},
{(const void*)w2162, "roadview.js:267 asphaltOf"},
{(const void*)f2296, "nevadaview.js:310 fronts4"}, {(const void*)w2296, "nevadaview.js:310 fronts4"},
{(const void*)f2362, "nevadaland.js:130 podium"},
{(const void*)w2455, "africahouses.js:31 back"},
{(const void*)w2503, "africaview.js:130 function"},
{(const void*)f2563, "asiaview.js:98 out7"},
{(const void*)f2595, "asiaview.js:147 r"},
{(const void*)f2622, "asiaview.js:392 fronts7"}, {(const void*)w2622, "asiaview.js:392 fronts7"},
{(const void*)f2629, "asiaview.js:410 ok2"},
{(const void*)f2755, "floridaview.js:106 pools"},
{(const void*)w2764, "floridaview.js:214 function"},
{(const void*)f2852, "moonlock.js:38 stepLocks"}, {(const void*)w2852, "moonlock.js:38 stepLocks"},
{(const void*)w3081, "mooncity.js:248 function"},
{(const void*)w3150, "moonlockview.js:121 function"},
{(const void*)w3181, "dreamview.js:36 function"},
{(const void*)f3202, "dreamview.js:96 lattice"},
{(const void*)w3231, "japankit.js:130 function"},
{(const void*)w3281, "japantokyo.js:61 function"},
{(const void*)f3346, "japantokyo.js:175 back4"}, {(const void*)w3346, "japantokyo.js:175 back4"},
{(const void*)f3388, "japantowns.js:19 pagoda"},
{(const void*)f3438, "japansights.js:75 commuter"},
{(const void*)w3511, "stamps.js:59 function"},
{(const void*)w3570, "form3.js:26 function"},
{(const void*)w3605, "form3.js:124 function"},
{(const void*)w3661, "form3.js:117 function"},
{(const void*)w3678, "form3.js:157 function"},
{(const void*)f3806, "meet.js:80 V3"},
{(const void*)f3978, "solid.js:82 P14"},
{(const void*)w4046, "traffic.js:57 function"},
{(const void*)w4064, "traffic.js:350 function"},
{(const void*)f4094, "eight.js:6 d"},
{(const void*)w4108, "moonview.js:38 function"},
{(const void*)w4113, "gl.js:232 lens2"},
{(const void*)w4173, "crash.js:129 P14"},
{(const void*)f4265, "builder.js:82 luck"},
{(const void*)w4278, "builder.js:111 function"},
{(const void*)w4281, "builder.js:117 function"},
{(const void*)w4472, "career.js:627 function"},
{(const void*)w4559, "career.js:831 function"},
{(const void*)w4639, "shoprudy.js:35 function"},
{(const void*)w4659, "shoprudy.js:41 function"},
{(const void*)f4694, "shopmarta.js:26 onStand"},
{(const void*)w4714, "shopunder.js:33 function"},
{(const void*)f4734, "shopollie.js:15 plan5"}, {(const void*)w4734, "shopollie.js:15 plan5"},
{(const void*)f4798, "shopollie.js:139 box9"},
{(const void*)w4952, "shopshed.js:128 at"},
{(const void*)w4959, "shopshed.js:136 view"},
{(const void*)w5141, "shopacts.js:23 function"},
{(const void*)w5222, "shopacts.js:152 function"},
{(const void*)w5228, "shopacts.js:162 function"},
{(const void*)w5338, "shopbig.js:54 function"},
{(const void*)w5351, "shopfilm.js:53 function"},
{(const void*)f5409, "main.js:372 front4"},
{(const void*)w5435, "main.js:557 function"},
{(const void*)w5445, "shim.js:2 getElementById"},
{(const void*)w5451, "report.js:7 mid"},
{(const void*)w5552, "motion.js:79 ground"},
{(const void*)f5667, "draw.js:213 X"},
{(const void*)w5678, "draw.js:232 Y"},
{(const void*)w5706, "dials2.js:25 bend"},
{(const void*)w5718, "dials2.js:56 function"},
{(const void*)w5780, "dials2.js:225 max"},
{(const void*)w5807, "dials2.js:300 back"},
{(const void*)f5911, "dials.js:78 rnd5"},
{(const void*)w5942, "dials.js:149 back"},
{(const void*)w6000, "dials.js:294 back"},
{(const void*)w6022, "dials.js:334 low"},
{(const void*)w6104, "dials.js:429 function"},
{(const void*)w6216, "water.js:84 function"},
{(const void*)w6267, "germanyview.js:93 function"},
{(const void*)w6270, "germanyview.js:101 function"},
{(const void*)w6290, "germanchurches.js:23 function"},
{(const void*)w6337, "germanydom.js:56 cab"},
{(const void*)w6368, "alpsview.js:9 smoke"},
{(const void*)w6374, "alpsview.js:37 alpvillage"},
{(const void*)f6393, "alpsview.js:60 crest2"},
{(const void*)w6421, "alpsview.js:95 fences"},
{(const void*)w6448, "alpsview.js:142 wedding"},
{(const void*)w6467, "alpsview.js:160 snowblower"},
{(const void*)w6558, "germanysights.js:180 function"},
{(const void*)w6702, "germanylittles.js:71 farmshop"},
{(const void*)w6816, "roadhorn.js:26 yard"},
{(const void*)w6989, "roadhand.js:77 function"},
{(const void*)w7099, "figure.js:63 harp"},
{(const void*)w7277, "roadyard.js:12 inner"},
{(const void*)w7388, "roadstop.js:139 gap"},
{(const void*)f7390, "roadstop.js:156 try_"},
{(const void*)w7437, "stationlocal.js:26 function"},
{(const void*)g7537, "stationplays.js:106 function"}, {(const void*)w7537, "stationplays.js:106 function"},
{(const void*)g7562, "stationplays.js:121 function"}, {(const void*)w7562, "stationplays.js:121 function"},
{(const void*)f7648, "stationlife.js:114 shut3"},
{(const void*)w7655, "stationlife.js:128 step"},
{(const void*)w7815, "stationlife.js:260 tent"},
{(const void*)w7844, "africabeasts.js:121 tint2"},
{(const void*)w7945, "carart.js:1267 lineTo"},
{(const void*)w7973, "carart.js:1329 function"},
{(const void*)w8078, "roadage.js:136 bite"},
{(const void*)w8141, "cloudpaint.js:137 wisp"},
{(const void*)w8239, "wild.js:11 when"},
{(const void*)w8242, "wild.js:14 when"},
{(const void*)f8317, "wild.js:145 yAt"},
{(const void*)w8550, "alpssights.js:74 engadinvillage"},
{(const void*)w8566, "alpssights.js:102 marble"},
{(const void*)w8594, "alpsvillage.js:24 function"},
{(const void*)f8610, "alpsvillage.js:67 z"},
{(const void*)w8643, "alpsland.js:20 strip"},
{(const void*)w8685, "alpsregions.js:16 species"},
{(const void*)w8749, "alpslittles.js:81 snowbar"},
{(const void*)w8755, "alps.js:4 open4"},
{(const void*)w8868, "nevadaview.js:227 hogans"},
{(const void*)w8968, "nevadaland.js:26 stem"},
{(const void*)w9007, "nevadaland.js:140 greatsOf"},
{(const void*)w9042, "nevadaregions.js:50 species"},
{(const void*)w9117, "nevadasights.js:53 cliffhouse"},
{(const void*)f9422, "nevadacity.js:110 h4"},
{(const void*)f9469, "africaplants.js:18 h4"},
{(const void*)w9579, "africalittles.js:53 tortoises"},
{(const void*)w9599, "africalittles.js:68 nguni"},
{(const void*)w9726, "africaview.js:157 function"},
{(const void*)w9759, "stalls.js:38 board5"},
{(const void*)w9870, "asiaview.js:52 mid3"},
{(const void*)w9963, "asiaview.js:332 ducks"},
{(const void*)w10026, "asiaplaces.js:151 function"},
{(const void*)w10031, "asiaplaces.js:161 function"},
{(const void*)w10113, "asiaplaces.js:260 S7"},
{(const void*)w10223, "africaplaces.js:213 carpets"},
{(const void*)w10331, "asiabazaar.js:26 function"},
{(const void*)w10354, "asiabazaar.js:54 stalls"},
{(const void*)w10373, "asiabazaar.js:76 function"},
{(const void*)w10465, "floridaview.js:113 planted2"},
{(const void*)w10502, "floridaview.js:175 stilthouse"},
{(const void*)w10659, "floridaplaces.js:151 gantries"},
{(const void*)w10682, "floridaplaces.js:174 grandhotel"},
{(const void*)w10749, "floridaplaces.js:238 function"},
{(const void*)w10763, "floridaplaces.js:251 pace3"},
{(const void*)w10824, "floridacity.js:43 front2"},
{(const void*)w10881, "florida.js:88 species"},
{(const void*)w10891, "florida.js:108 species"},
{(const void*)w10909, "moonlock.js:24 ends3"},
{(const void*)f10963, "moonstamp.js:50 r"},
{(const void*)f10984, "moonstamp.js:70 r"},
{(const void*)w11103, "mooncity.js:15 function"},
{(const void*)w11212, "moonlockview.js:118 mixc"},
{(const void*)w11216, "moonlockview.js:122 lockHull"},
{(const void*)w11232, "moonsights.js:15 function"},
{(const void*)w11427, "japankit.js:85 curtain"},
{(const void*)w11430, "japankit.js:91 matsu"},
{(const void*)w11487, "japantokyo.js:116 pencil"},
{(const void*)w11494, "japantokyo.js:152 function"},
{(const void*)f11537, "japansights.js:26 pick7"},
{(const void*)w11624, "japanroad.js:3 plain6"},
{(const void*)w11703, "japanlittles.js:93 postbox"},
{(const void*)w11714, "japanlittles.js:106 truckshow"},
{(const void*)w11798, "japan.js:10 plain7"},
{(const void*)w11945, "alive.js:9 function"},
{(const void*)f11991, "close.js:27 at11"},
{(const void*)f12081, "moon.js:84 top2"},
{(const void*)w12092, "moon.js:100 function"},
{(const void*)f12109, "moon.js:114 stopNear"}, {(const void*)w12109, "moon.js:114 stopNear"},
{(const void*)w12171, "moon.js:145 function"},
{(const void*)w12351, "loose.js:28 travel"},
{(const void*)w12392, "scene.js:45 f0"},
{(const void*)w12425, "scene.js:81 function"},
{(const void*)w12464, "scene.js:111 function"},
{(const void*)f12521, "scene.js:175 pt"},
{(const void*)w12529, "scene.js:178 function"},
{(const void*)w12538, "scene.js:198 sunned"},
{(const void*)w12554, "scene.js:220 throws"},
{(const void*)w12643, "solid.js:4 function"},
{(const void*)w12746, "traffic.js:217 back"},
{(const void*)w12843, "traffic.js:366 first"},
{(const void*)w12928, "traffic.js:510 function"},
{(const void*)w13017, "traffic.js:658 nose"},
{(const void*)w13073, "eight.js:270 bonnet"},
{(const void*)w13083, "eight.js:362 function"},
{(const void*)w13093, "eight.js:466 front"},
{(const void*)w13160, "young.js:48 tube6"},
{(const void*)w13258, "street.js:149 dash"},
{(const void*)w13354, "icons.js:372 draw"},
{(const void*)w13368, "icons.js:545 front"},
{(const void*)w13419, "cars3.js:282 rear"},
{(const void*)w13564, "hoods.js:88 draw"},
{(const void*)w13709, "moonview.js:95 spot6"},
{(const void*)w13737, "sunmap.js:22 function"},
{(const void*)w13741, "others.js:19 stands2"},
{(const void*)w13910, "clocks.js:185 on"},
{(const void*)w14035, "street.js:11 door"},
{(const void*)w14083, "icons.js:54 door"},
{(const void*)w14103, "cars2.js:47 door"},
{(const void*)w14155, "glass.js:21 function"},
{(const void*)w14166, "shopwrecks.js:1 blown"},
{(const void*)w14222, "shopthings.js:1 pan"},
{(const void*)w14329, "shopthings.js:130 function"},
{(const void*)w14377, "shopwrecks.js:90 ridge6"},
{(const void*)w14417, "scene.js:121 pose2"},
{(const void*)w14478, "scene.js:278 wipe"},
{(const void*)w14489, "scene.js:325 hit"},
{(const void*)w14521, "scene.js:421 rest"},
{(const void*)w14523, "scene.js:434 tyres"},
{(const void*)f14575, "scene.js:630 Y"},
{(const void*)w14606, "crash.js:78 thrown"},
{(const void*)w14635, "ride.js:9 wants"},
{(const void*)w14645, "ride.js:24 showing"},
{(const void*)w14661, "strip.js:14 event"},
{(const void*)w14688, "strip.js:80 function"},
{(const void*)w14702, "order.js:7 function"},
{(const void*)w14728, "profile.js:19 paste"},
{(const void*)w14737, "garage.js:22 function"},
{(const void*)w14777, "garage.js:81 save"},
{(const void*)w14826, "crowd.js:157 pulledUp"},
{(const void*)w15219, "surround.js:131 function"},
{(const void*)w15244, "surround.js:160 function"},
{(const void*)w15253, "surround.js:163 function"},
{(const void*)w15303, "surround.js:222 function"},
{(const void*)w15330, "surround.js:257 takes_"},
{(const void*)w15372, "station.js:68 warm"},
{(const void*)w15478, "radio.js:35 function"},
{(const void*)w15507, "announcer.js:43 pick"},
{(const void*)w15524, "announcer.js:58 function"},
{(const void*)w15562, "stage.js:41 helps"},
{(const void*)w15593, "stage.js:117 function"},
{(const void*)f15613, "stage.js:156 box10"},
{(const void*)w15910, "career.js:277 function"},
{(const void*)w15928, "career.js:298 plain10"},
{(const void*)w16006, "career.js:458 function"},
{(const void*)w16181, "career.js:862 ran"},
{(const void*)w16239, "career.js:915 function"},
{(const void*)w16318, "career.js:952 diary"},
{(const void*)w16386, "shoprudy.js:1 pumping"},
{(const void*)w16389, "shopyard.js:4 function"},
{(const void*)w16395, "shoprudy.js:59 lampOf2"},
{(const void*)w16454, "shopcar.js:35 function"},
{(const void*)f16460, "shopcar.js:41 line8"},
{(const void*)w16694, "shopollie.js:185 function"},
{(const void*)w16759, "shopdrive.js:26 light3"},
{(const void*)w16879, "shophome.js:123 hired"},
{(const void*)w16891, "shophome.js:132 at"},
{(const void*)w16959, "shopshed.js:54 function"},
{(const void*)w16961, "shopshed.js:55 plan"},
{(const void*)w17037, "shopshed.js:156 function"},
{(const void*)w17213, "shoplife.js:55 function"},
{(const void*)w17266, "shopsound.js:21 ctx"},
{(const void*)w17290, "shopsound.js:41 function"},
{(const void*)w17376, "shop.js:92 function"},
{(const void*)w17481, "shopdeal.js:53 props"},
{(const void*)w17542, "shopfilm.js:26 begin"},
{(const void*)w17600, "firstplaces.js:55 function"},
{(const void*)w17643, "firstplaces.js:121 function"},
{(const void*)w17747, "firstevening.js:164 key"},
{(const void*)w17763, "firstevening.js:176 function"},
{(const void*)w17768, "firstevening.js:177 function"},
{(const void*)w17972, "weekcard.js:104 live"},
{(const void*)w18075, "weekcard.js:171 function"},
{(const void*)w18088, "weekcard.js:179 live"},
{(const void*)w18149, "careerview.js:75 leave"},
{(const void*)w18171, "careerview.js:110 function"},
{(const void*)w18211, "careerview.js:163 deal"},
{(const void*)f18213, "careerview.js:165 look7"},
{(const void*)w18299, "careerview.js:250 function"},
{(const void*)w18383, "main.js:226 keyUp"},
{(const void*)w18539, "main.js:352 function"},
{(const void*)w18616, "main.js:426 again2"},
{(const void*)w18675, "main.js:565 chips"},
{(const void*)w18698, "dyno.worker.js:8 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
