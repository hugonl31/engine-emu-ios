#include "game.hpp"
// function 557
Value w8(const Call& c) { (void)c;   const Value seed2_6510 = c.fn->held_()[0]; const Value id_6511 = c.fn->held_()[1]; const Value top2_6506 = c.fn->held_()[2]; const Value L2_6512 = c.fn->held_()[3]; const Value out8_6514 = c.fn->held_()[4]; const Value land_6507 = c.fn->held_()[5];  Value q2_6517 = c[0]; Value i_6518 = c[1]; 
Value end_6520 = ({ const Value t78 = ({ Value t76; t76 = ({ const Value t77 = element(top2_6506, add(i_6518, Value(1.0))); if (t77.none()) goto L75; get(t77, NM(0), SITE(35)); }); L75: t76; }); !t78.none() ? t78 : L2_6512; });
if (((!equal(get(q2_6517, NM(18), SITE(36)), TX(6)) && !equal(get(q2_6517, NM(18), SITE(37)), TX(7))) && !equal(get(q2_6517, NM(18), SITE(38)), TX(8)))) {
{
(void)({ const Value t79 = out8_6514; ({ const Value t80[] = {q2_6517}; invoke(t79, NM(5), SITE(39), t80, uint32_t(1)); }); });
return undefined;
}
}
Value all6_6521 = (equal(get(q2_6517, NM(18), SITE(45)), TX(7)) ? listed({listed({TX(9), ({ const Value t81 = get(land_6507, NM(22), SITE(40)); !t81.none() ? t81 : Value((equal(get(land_6507, NM(1), SITE(43)), TX(12)) ? 0.6 : (equal(get(land_6507, NM(1), SITE(42)), TX(11)) ? 0.5 : (equal(get(land_6507, NM(1), SITE(41)), TX(10)) ? 0.4 : 0.15)))); })})}) : (equal(get(q2_6517, NM(18), SITE(44)), TX(6)) ? listed({listed({TX(13), Value(0.3)})}) : listed({listed({TX(14), Value(0.4)}), listed({TX(15), Value(0.3)}), listed({TX(16), Value(0.3)})})));
Value u_6522 = f9(0.0, seed2_6510, id_6511, i_6518); Value made4_6523 = (equal(get(q2_6517, NM(18), SITE(46)), TX(7)) ? TX(7) : TX(6));
for (Walk t82(all6_6521); t82.next();) { const Value t83 = listOf(t82.now()); Value k_6525 = element(t83, 0.0); Value p_6526 = element(t83, 1.0);
if (less((u_6522 = Value((num(u_6522) - num(p_6526)))), Value(0.0), 0)) {
{
(void)(made4_6523 = k_6525);
break;
}
}
}
(void)({ const Value t84 = out8_6514; ({ const Value t85[] = {({ Obj* t86 = object(3); copyInto(t86, q2_6517); t86->put(NM(20), made4_6523); t86->put(NM(19), ({ Value t87 = get(q2_6517, NM(19), SITE(47)); add(t87, Value((equal(made4_6523, TX(9)) ? 0.15 : (equal(made4_6523, TX(13)) ? (-0.08) : 0.0)))); })); Value{t86}; })}; invoke(t84, NM(5), SITE(48), t85, uint32_t(1)); }); });
if (equal(get(q2_6517, NM(18), SITE(49)), TX(6))) {
{ Value x_6527 = ({ Value t89 = add(get(q2_6517, NM(0), SITE(50)), Value(1200.0)); add(t89, Value((2500.0 * num(f9(1.0, seed2_6510, id_6511, i_6518))))); }); double k_6528 = 0.0;
for (; ({ Value t90 = x_6527; less(t90, Value((num(end_6520) - 900.0)), 0); }); (k_6528 = (k_6528 + 1.0))) {
{
double len_6529 = (180.0 + (700.0 * num(f9((10.0 + (2.0 * k_6528)), seed2_6510, id_6511, i_6518))));
if (less(f9((11.0 + (2.0 * k_6528)), seed2_6510, id_6511, i_6518), Value(0.45), 0)) {
(void)({ const Value t91 = out8_6514; ({ const Value t92[] = {made(SHAPE(1), {x_6527, TX(6), Value(0.14), TX(13)}), ({ Obj* t93 = object(5); t93->put(NM(0), add(x_6527, Value(len_6529))); copyInto(t93, q2_6517); t93->put(NM(0), add(x_6527, Value(len_6529))); t93->put(NM(20), made4_6523); t93->put(NM(19), get(q2_6517, NM(19), SITE(51))); Value{t93}; })}; invoke(t91, NM(5), SITE(52), t92, uint32_t(2)); }); });
}
(void)(x_6527 = ({ Value t94 = x_6527; add(t94, Value(((len_6529 + 1800.0) + (3500.0 * num(f9((12.0 + (2.0 * k_6528)), seed2_6510, id_6511, i_6518)))))); }));
}
} }
}
return undefined;
}
// edges 7375
Value f22(Value w_6592, Value t_6593) { Globals& G = *now_; 
if (truthy(get(t_6593, NM(62), SITE(130)))) {
return get(t_6593, NM(62), SITE(131));
}
Value id_6594 = get(get(w_6592, NM(63), SITE(132)), NM(1), SITE(133)); Value c2_6595 = ({ const Value t182 = w_6592; ({ const Value t183[] = {Value((num(({ Value t184 = get(t_6593, NM(64), SITE(134)); add(t184, get(t_6593, NM(65), SITE(135))); })) / 2.0))}; invoke(t182, NM(66), SITE(136), t183, uint32_t(1)); }); });
Value e_6596 = ({ const Value t185 = element(G.EDGE_206, id_6594); truthy(t185) ? t185 : get(G.EDGE_206, NM(67), SITE(137)); });
if ((equal(id_6594, TX(11)) && equal(get(c2_6595, NM(68), SITE(138)), TX(40)))) {
(void)(e_6596 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_6594, TX(41)) && !truthy(get(get(c2_6595, NM(69), SITE(139)), NM(70), SITE(140))))) {
(void)(e_6596 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_6594, TX(10)) && equal(get(c2_6595, NM(68), SITE(141)), TX(42)))) {
(void)(e_6596 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t188 = listed({({ Value t186 = get(t_6593, NM(64), SITE(142)); add(t186, element(e_6596, 0.0)); }), Value(({ Value t187 = get(t_6593, NM(65), SITE(143)); (num(t187) - num(element(e_6596, 1.0))); }))}); set(t_6593, NM(62), t188, SITE(144)); t188; });
}
// function 7503
Value w33(const Call& c) { (void)c;   const Value K_6688 = c.fn->held_()[0]; const Value p_6694 = c.fn->held_()[1]; const Value w_6691 = c.fn->held_()[2]; const Value q2_6693 = c.fn->held_()[3];   
return ({ const Value t302 = K_6688; ({ const Value t303[] = {get(p_6694, NM(90), SITE(255)), get(p_6694, NM(88), SITE(256)), ({ Obj* t304 = object(5); copyInto(t304, ({ Value t306 = get(w_6691, NM(63), SITE(257)); Value t307 = get(p_6694, NM(97), SITE(258)); f36(t306, t307, ({ Obj* t305 = object(2); copyInto(t305, q2_6693); t305->put(NM(83), Value(0.0)); Value{t305}; })); })); t304->put(NM(96), get(p_6694, NM(96), SITE(259))); t304->put(NM(93), get(p_6694, NM(93), SITE(260))); t304->put(NM(95), get(p_6694, NM(95), SITE(261))); t304->put(NM(1), add(Value(600000.0), get(p_6694, NM(92), SITE(262)))); Value{t304}; })}; invoke(t302, NM(107), SITE(263), t303, uint32_t(3)); }); });
}
// function 9439
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7738 = c.fn->held_()[0]; const Value b_7659 = c.fn->held_()[1]; const Value c2_7660 = c.fn->held_()[2];  Value p_7739 = c[0]; Value i_7740 = c[1]; 
Value y_7741 = ({ Value t1993 = ({ const Value t1990[] = {element(p_7739, 3.0), element(p_7739, 1.0), u_7738}; call(G.mix_26, undefined, t1990, uint32_t(3)); }); add(t1993, Value((1.2 * num(({ const Value t1991[] = {get(b_7659, NM(92), SITE(1367)), Value(3110.0), Value(({ Value t1992 = element(p_7739, 4.0); (num(t1992) / (num(get(b_7659, NM(183), SITE(1368))) * 0.3)); }))}; call(G.noise_30, undefined, t1991, uint32_t(3)); }))))); }); Value x_7742 = ({ const Value t1994[] = {element(p_7739, 2.0), element(p_7739, 0.0), u_7738}; call(G.mix_26, undefined, t1994, uint32_t(3)); });
(void)({ const Value t1995 = c2_7660; const Value t1996 = element(t1995, (truthy(i_7740) ? TX(89) : TX(90))); ({ const Value t1997[] = {x_7742, y_7741}; call(t1996, t1995, t1997, uint32_t(2)); }); });
return undefined;
}
// dyke 9952
Value f159(Value K_7816, Value i0_7817, Value N8_7818, Value x02_7819, Value dx_7820, Value SP_7821, Value Y_7822) { Globals& G = *now_; 
const Value t2076 = K_7816; needObject(t2076); Value c2_7823 = get(t2076, NM(110), SITE(1408)); Value L2_7824 = get(t2076, NM(154), SITE(1409)); Value world_7825 = get(t2076, NM(101), SITE(1410)); Value land_7826 = get(t2076, NM(63), SITE(1411)); Value PX_7827 = get(t2076, NM(268), SITE(1412)); Value PY_7828 = get(t2076, NM(269), SITE(1413)); Value css11_7829 = get(t2076, NM(198), SITE(1414)); Value mixc14_7830 = get(t2076, NM(199), SITE(1415)); Value tone3_7831 = get(t2076, NM(256), SITE(1416)); Value on13_7833 = Value(array());
{ double i_7838 = double(i32(num(i0_7817)) & i32(1.0));
for (; less(Value(i_7838), N8_7818, 0); (void)(i_7838 = (i_7838 + 2.0))) {
{
double X_7839 = (num(add(i0_7817, Value(i_7838))) * num(dx_7820));
(void)({ const Value t2078 = on13_7833; ({ const Value t2079[] = {listed({add(x02_7819, Value((i_7838 * num(SP_7821)))), element(Y_7822, i_7838), Value(({ Value t2084 = ({ const Value t2080 = land_7826; ({ const Value t2081[] = {Value(X_7839)}; invoke(t2080, NM(17), SITE(1417), t2081, uint32_t(1)); }); }); (num(t2084) * num(({ const Value t2082 = world_7825; ({ const Value t2083[] = {Value(X_7839), Value(function(w161, "", 1, {}, 2))}; invoke(t2082, NM(274), SITE(1418), t2083, uint32_t(2)); }); }))); })), ({ const Value t2085[] = {Value(X_7839), Value(112.0)}; call(PX_7827, undefined, t2085, uint32_t(2)); }), f160(X_7839, PY_7828, land_7826)})}; invoke(t2078, NM(5), SITE(1419), t2079, uint32_t(1)); }); });
}
} }
double a2_7834 = (-1.0);
{ double i_7841 = 0.0;
for (; ({ double t2087 = i_7841; less(Value(t2087), lengthOf(on13_7833, SITE(1420)), 2); }); (i_7841 = (i_7841 + 1.0))) {
{
Value q2_7842 = ({ const Value t2088 = element(on13_7833, i_7841); !truthy(t2088) ? t2088 : Value(less(element(element(on13_7833, i_7841), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2089 = q2_7842; !truthy(t2089) ? t2089 : Value((a2_7834 < 0.0)); }))) {
(void)(a2_7834 = i_7841);
}
if (truthy(({ const Value t2090 = q2_7842; truthy(t2090) ? t2090 : Value((a2_7834 < 0.0)); }))) {
continue;
}
Value l_7843 = ({ const Value t2091 = on13_7833; ({ const Value t2092[] = {Value(a2_7834), Value(i_7841)}; invoke(t2091, NM(197), SITE(1421), t2092, uint32_t(2)); }); });
(void)(a2_7834 = (-1.0));
if (less(lengthOf(l_7843, SITE(1422)), Value(3.0), 0)) {
continue;
}
Value col_7844 = ({ const Value t2093[] = {Value(150.0), ({ const Value t2094 = K_7816; ({ const Value t2095[] = {({ const Value t2096 = L2_7824; ({ const Value t2097[] = {({ const Value t2098 = K_7816; ({ const Value t2099[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2098, NM(326), SITE(1423), t2099, uint32_t(1)); }); })}; invoke(t2096, NM(237), SITE(1424), t2097, uint32_t(1)); }); })}; invoke(t2094, NM(253), SITE(1425), t2095, uint32_t(1)); }); })}; call(tone3_7831, undefined, t2093, uint32_t(2)); });
(void)({ const Value t2100 = c2_7823; invoke(t2100, NM(141), SITE(1426), nullptr, uint32_t(0)); });
(void)({ const Value t2101 = l_7843; ({ const Value t2102[] = {Value(function(w162, "", 2, {c2_7823}, 2))}; invoke(t2101, NM(12), SITE(1427), t2102, uint32_t(1)); }); });
for (Walk t2103(({ const Value t2105 = ({ const Value t2104 = l_7843; invoke(t2104, NM(197), SITE(1428), nullptr, uint32_t(0)); }); invoke(t2105, NM(187), SITE(1429), nullptr, uint32_t(0)); })); t2103.next();) { Value p_7851 = t2103.now();
(void)({ const Value t2106 = c2_7823; ({ const Value t2107[] = {element(p_7851, 3.0), element(p_7851, 4.0)}; invoke(t2106, NM(147), SITE(1430), t2107, uint32_t(2)); }); });
}
(void)({ const Value t2108 = c2_7823; invoke(t2108, NM(146), SITE(1431), nullptr, uint32_t(0)); });
double y02_7845 = num(({ const Value t2109 = global(NM(39), SITE(1432)); ({ Arr* t2110 = array(1); spread(t2110, ({ const Value t2111 = l_7843; ({ const Value t2112[] = {Value(function(w163, "", 1, {}, 2))}; invoke(t2111, NM(41), SITE(1433), t2112, uint32_t(1)); }); })); const Value t2110r = invoke(t2109, NM(259), SITE(1434), t2110->a, uint32_t(t2110->n)); keep(t2110); t2110r; }); })); double y12_7846 = num(({ const Value t2113 = global(NM(39), SITE(1435)); ({ Arr* t2114 = array(1); spread(t2114, ({ const Value t2115 = l_7843; ({ const Value t2116[] = {Value(function(w164, "", 1, {}, 2))}; invoke(t2115, NM(41), SITE(1436), t2116, uint32_t(1)); }); })); const Value t2114r = invoke(t2113, NM(260), SITE(1437), t2114->a, uint32_t(t2114->n)); keep(t2114); t2114r; }); })); Value g_7847 = ({ const Value t2117 = c2_7823; ({ const Value t2118[] = {Value(0.0), Value(y02_7845), Value(0.0), Value(y12_7846)}; invoke(t2117, NM(233), SITE(1438), t2118, uint32_t(4)); }); });
(void)({ const Value t2119 = g_7847; ({ const Value t2120[] = {Value(0.0), ({ const Value t2121[] = {({ const Value t2122[] = {col_7844, get(L2_7824, NM(204), SITE(1439)), Value(0.1)}; call(mixc14_7830, undefined, t2122, uint32_t(3)); })}; call(css11_7829, undefined, t2121, uint32_t(1)); })}; invoke(t2119, NM(234), SITE(1440), t2120, uint32_t(2)); }); });
(void)({ const Value t2123 = g_7847; ({ const Value t2124[] = {Value(1.0), ({ const Value t2125[] = {({ const Value t2126[] = {col_7844, get(L2_7824, NM(63), SITE(1441)), Value(0.22)}; call(mixc14_7830, undefined, t2126, uint32_t(3)); })}; call(css11_7829, undefined, t2125, uint32_t(1)); })}; invoke(t2123, NM(234), SITE(1442), t2124, uint32_t(2)); }); });
(void)({ const Value t2127 = g_7847; set(c2_7823, NM(49), t2127, SITE(1443)); t2127; });
(void)({ const Value t2128 = c2_7823; invoke(t2128, NM(143), SITE(1444), nullptr, uint32_t(0)); });
(void)({ const Value t2129 = c2_7823; invoke(t2129, NM(141), SITE(1445), nullptr, uint32_t(0)); });
(void)({ const Value t2130 = l_7843; ({ const Value t2131[] = {Value(function(w165, "", 2, {c2_7823}, 2))}; invoke(t2130, NM(12), SITE(1446), t2131, uint32_t(1)); }); });
(void)({ const Value t2136 = ({ const Value t2132[] = {({ const Value t2133[] = {get(K_7816, NM(204), SITE(1447)), ({ const Value t2134 = L2_7824; ({ const Value t2135[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2134, NM(237), SITE(1448), t2135, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_7830, undefined, t2133, uint32_t(3)); }), Value(0.9)}; call(css11_7829, undefined, t2132, uint32_t(2)); }); set(c2_7823, NM(140), t2136, SITE(1449)); t2136; });
(void)({ const double t2137 = 1.2; set(c2_7823, NM(144), Value(t2137), SITE(1450)); t2137; });
(void)({ const Value t2138 = c2_7823; invoke(t2138, NM(145), SITE(1451), nullptr, uint32_t(0)); });
(void)({ const Value t2139 = c2_7823; invoke(t2139, NM(141), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t2140 = l_7843; ({ const Value t2141[] = {Value(function(w166, "", 2, {c2_7823}, 2))}; invoke(t2140, NM(12), SITE(1453), t2141, uint32_t(1)); }); });
(void)({ const Value t2144 = ({ const Value t2142[] = {({ const Value t2143[] = {col_7844, get(L2_7824, NM(63), SITE(1454)), Value(0.5)}; call(mixc14_7830, undefined, t2143, uint32_t(3)); }), Value(0.45)}; call(css11_7829, undefined, t2142, uint32_t(2)); }); set(c2_7823, NM(140), t2144, SITE(1455)); t2144; });
(void)({ const double t2145 = 0.7; set(c2_7823, NM(144), Value(t2145), SITE(1456)); t2145; });
(void)({ const Value t2146 = c2_7823; invoke(t2146, NM(145), SITE(1457), nullptr, uint32_t(0)); });
}
} }
double G15_7835 = 640.0; Value s2_7836 = get(K_7816, NM(64), SITE(1458));
{ double i_7859 = std::floor(((num(s2_7836) - 160.0) / G15_7835));
for (; ({ double t2148 = i_7859; (t2148 <= std::ceil((num(add(s2_7836, Value(420.0))) / G15_7835))); }); (i_7859 = (i_7859 + 1.0))) {
{
double X_7860 = (({ double t2150 = i_7859; (t2150 + (0.7 * num(({ const Value t2149[] = {get(world_7825, NM(86), SITE(1459)), Value(1500.0), Value(i_7859)}; call(G.hash_29, undefined, t2149, uint32_t(3)); })))); }) * G15_7835);
if ((less(({ const Value t2151 = land_7826; ({ const Value t2152[] = {Value(X_7860)}; invoke(t2151, NM(17), SITE(1460), t2152, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2153 = world_7825; ({ const Value t2154[] = {Value(X_7860), Value(function(w167, "", 1, {}, 2))}; invoke(t2153, NM(274), SITE(1461), t2154, uint32_t(2)); }); })))) {
continue;
}
Value xa_7861 = ({ const Value t2155[] = {Value(X_7860), Value(149.0)}; call(PX_7827, undefined, t2155, uint32_t(2)); }); Value xb_7862 = ({ const Value t2156[] = {Value(X_7860), Value(112.0)}; call(PX_7827, undefined, t2156, uint32_t(2)); }); Value ya_7863 = ({ const Value t2157[] = {({ const Value t2158 = land_7826; ({ const Value t2159[] = {Value(X_7860), Value(149.0)}; invoke(t2158, NM(6), SITE(1462), t2159, uint32_t(2)); }); }), Value(149.0)}; call(PY_7828, undefined, t2157, uint32_t(2)); }); Value yb_7864 = f160(X_7860, PY_7828, land_7826);
(void)({ const Value t2160 = c2_7823; invoke(t2160, NM(141), SITE(1463), nullptr, uint32_t(0)); });
for (Walk t2161(listed({Value((-1.0)), Value(1.0)})); t2161.next();) { Value d_7866 = t2161.now();
{
(void)({ const Value t2162 = c2_7823; ({ const Value t2163[] = {add(xa_7861, Value((num(d_7866) * 2.0))), ya_7863}; invoke(t2162, NM(148), SITE(1464), t2163, uint32_t(2)); }); });
(void)({ const Value t2164 = c2_7823; ({ const Value t2165[] = {add(xb_7862, Value((num(d_7866) * 2.8))), yb_7864}; invoke(t2164, NM(147), SITE(1465), t2165, uint32_t(2)); }); });
}
}
{ double e_7867 = 1.0;
for (; (e_7867 < 9.0); (e_7867 = (e_7867 + 1.0))) {
{
double u_7868 = (e_7867 / 9.0); Value w_7869 = ({ const Value t2167[] = {Value(2.0), Value(2.8), Value(u_7868)}; call(G.mix_26, undefined, t2167, uint32_t(3)); });
(void)({ const Value t2168 = c2_7823; ({ const Value t2169[] = {Value((num(({ const Value t2170[] = {xa_7861, xb_7862, Value(u_7868)}; call(G.mix_26, undefined, t2170, uint32_t(3)); })) - num(w_7869))), ({ const Value t2171[] = {ya_7863, yb_7864, Value(u_7868)}; call(G.mix_26, undefined, t2171, uint32_t(3)); })}; invoke(t2168, NM(148), SITE(1466), t2169, uint32_t(2)); }); });
(void)({ const Value t2172 = c2_7823; ({ const Value t2173[] = {add(({ const Value t2174[] = {xa_7861, xb_7862, Value(u_7868)}; call(G.mix_26, undefined, t2174, uint32_t(3)); }), w_7869), ({ const Value t2175[] = {ya_7863, yb_7864, Value(u_7868)}; call(G.mix_26, undefined, t2175, uint32_t(3)); })}; invoke(t2172, NM(147), SITE(1467), t2173, uint32_t(2)); }); });
}
} }
(void)({ const Value t2179 = ({ const Value t2176[] = {({ const Value t2177[] = {get(L2_7824, NM(204), SITE(1468)), ({ const Value t2178[] = {Value(150.0)}; call(tone3_7831, undefined, t2178, uint32_t(1)); }), Value(0.3)}; call(mixc14_7830, undefined, t2177, uint32_t(3)); }), Value(0.75)}; call(css11_7829, undefined, t2176, uint32_t(2)); }); set(c2_7823, NM(140), t2179, SITE(1469)); t2179; });
(void)({ const double t2180 = 0.8; set(c2_7823, NM(144), Value(t2180), SITE(1470)); t2180; });
(void)({ const Value t2181 = c2_7823; invoke(t2181, NM(145), SITE(1471), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 10605
Value f191(double n4_8046, double i_8038) { Globals& G = *now_; 
return ({ const Value t2555[] = {Value(i_8038), Value(n4_8046), Value(31.0)}; call(G.hash_29, undefined, t2555, uint32_t(3)); });
}
// function 16924
Value w354(const Call& c) { (void)c;     Value a2_9112 = c[0]; Value q2_9113 = c[1]; 
return Value(Jmod(num(({ double t4832 = (num(a2_9112) * 31.0); add(Value(t4832), ({ const Value t4830 = q2_9113; ({ const Value t4831[] = {Value(0.0)}; invoke(t4830, NM(132), SITE(3072), t4831, uint32_t(1)); }); })); })), 99991.0));
}
// caps 22485
Value f491(Value l2_10108, double more7_10109, double least_10110, Value c2_10045) { Globals& G = *now_; 
(void)({ const Value t6972 = c2_10045; invoke(t6972, NM(141), SITE(4761), nullptr, uint32_t(0)); });
for (Walk t6973(l2_10108); t6973.next();) { const Value t6974 = listOf(t6973.now()); Value p_10111 = element(t6974, 0.0); Value T4_10112 = element(t6974, 1.0);
{
double r_10113 = (num(({ const Value t6975[] = {add(T4_10112, Value(more7_10109)), Value(least_10110)}; call(G.max2_711, undefined, t6975, uint32_t(2)); })) / 2.0);
{ double i_10114 = 0.0;
for (; ({ double t6978 = i_10114; less(Value(t6978), ({ const Value t6977[] = {Value(1.0), Value((num(lengthOf(p_10111, SITE(4762))) - 1.0))}; call(G.max2_711, undefined, t6977, uint32_t(2)); }), 0); }); (i_10114 = (i_10114 + 1.0))) {
{
const Value t6979 = listOf(element(p_10111, i_10114)); Value x02_10115 = element(t6979, 0.0); Value y02_10116 = element(t6979, 1.0); const Value t6981 = listOf(({ const Value t6980 = element(p_10111, (i_10114 + 1.0)); truthy(t6980) ? t6980 : element(p_10111, i_10114); })); Value x12_10117 = element(t6981, 0.0); Value y12_10118 = element(t6981, 1.0); double t2_10119 = ({ double t6982 = (num(y12_10118) - num(y02_10116)); std::atan2(t6982, (num(x12_10117) - num(x02_10115))); });
(void)({ const Value t6983 = c2_10045; ({ const Value t6984[] = {add(x12_10117, Value((r_10113 * num(({ const Value t6985[] = {Value(t2_10119)}; call(G.sin2_708, undefined, t6985, uint32_t(1)); }))))), Value((num(y12_10118) - (r_10113 * num(({ const Value t6986[] = {Value(t2_10119)}; call(G.cos2_709, undefined, t6986, uint32_t(1)); })))))}; invoke(t6983, NM(148), SITE(4763), t6984, uint32_t(2)); }); });
(void)({ const Value t6987 = c2_10045; ({ const Value t6988[] = {x12_10117, y12_10118, Value(r_10113), Value((t2_10119 - (num(G.PI3_713) / 2.0))), Value((t2_10119 + (num(G.PI3_713) / 2.0)))}; invoke(t6987, NM(158), SITE(4764), t6988, uint32_t(5)); }); });
(void)({ const Value t6989 = c2_10045; ({ const Value t6990[] = {x02_10115, y02_10116, Value(r_10113), Value((t2_10119 + (num(G.PI3_713) / 2.0))), Value((t2_10119 + (num(G.PI3_713) * 1.5)))}; invoke(t6989, NM(158), SITE(4765), t6990, uint32_t(5)); }); });
(void)({ const Value t6991 = c2_10045; invoke(t6991, NM(146), SITE(4766), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// nozzle 22978
Value w547(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7464 = listed({listed({Value((num(x_10205) - 0.04)), Value((num(y_10206) - 0.06))}), listed({x_10205, add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.12)), Value((num(y_10206) - 0.02))})}); f516(t7464, 0.05, ({ const Value t7463[] = {TX(65)}; call(tint4_10197, undefined, t7463, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// iguana 25566
Value f680(Value c2_10952_p, Value x_10953, Value y_10954, Value m0_10955, Value o_10956) { Globals& G = *now_; Box* c2_10952 = box(c2_10952_p); 
(void)call(G.iguanaReady_805, undefined, nullptr, uint32_t(0));
Value K_10957 = f662(c2_10952->v, x_10953, y_10954, m0_10955, o_10956); const Value t10524 = K_10957; needObject(t10524); Value id_10958 = get(t10524, NM(1), SITE(6738)); Value T4_10959 = get(t10524, NM(809), SITE(6739)); Value base9_10960 = get(t10524, NM(67), SITE(6740)); Value near13_10961 = get(t10524, NM(183), SITE(6741)); Value fine_10962 = get(t10524, NM(811), SITE(6742)); Value close3_10963 = get(t10524, NM(812), SITE(6743)); Value al_10964 = get(t10524, NM(242), SITE(6744)); Value eat_10965 = get(t10524, NM(738), SITE(6745)); bool go4_10966 = ({ Value t10525 = get(o_10956, NM(93), SITE(6746)); !equal(t10525, ({ 0.0; undefined; })); }); double ph_10967 = (go4_10966 ? ({ Value t10526 = get(o_10956, NM(93), SITE(6747)); (num(t10526) / G.TAU16_779); }) : 0.0); Value bob_10968 = (truthy(({ const Value t10529 = ({ const Value t10528 = near13_10961; !truthy(t10528) ? t10528 : Value(!go4_10966); }); !truthy(t10529) ? t10529 : Value(!truthy(eat_10965)); })) ? ({ const Value t10527[] = {T4_10959, id_10958, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_767, undefined, t10527, uint32_t(8)); }) : Value(0.0)); double flap_10969 = ({ double t10530 = (0.35 + (0.65 * num(bob_10968))); (t10530 * (1.0 - (0.8 * num(eat_10965)))); }); Value dark4_10970 = ({ const Value t10531[] = {base9_10960, TX(578), Value(0.55)}; call(G.blend2_742, undefined, t10531, uint32_t(3)); }); Value pale2_10971 = ({ const Value t10532[] = {base9_10960, TX(579), Value(0.45)}; call(G.blend2_742, undefined, t10532, uint32_t(3)); }); double up6_10972 = (go4_10966 ? (0.012 * num(({ const Value t10533[] = {({ const Value t10534[] = {Value((ph_10967 * G.TAU16_779))}; call(G.sin4_780, undefined, t10534, uint32_t(1)); })}; call(G.abs3_784, undefined, t10533, uint32_t(1)); }))) : 0.0);

(void)f681(1.0, go4_10966, ph_10967, c2_10952, fine_10962, K_10957, base9_10960);
if (truthy(up6_10972)) {
(void)({ const Value t10535 = c2_10952->v; ({ const Value t10536[] = {Value(0.0), Value(up6_10972)}; invoke(t10535, NM(165), SITE(6748), t10536, uint32_t(2)); }); });
}
Value N8_10974 = listed({({ const Value t10537[] = {Value(0.245), Value(0.275), eat_10965}; call(G.mix_26, undefined, t10537, uint32_t(3)); }), ({ const Value t10538[] = {Value(0.262), Value(0.175), eat_10965}; call(G.mix_26, undefined, t10538, uint32_t(3)); })}); double turn4_10975 = ({ double t10544 = ({ double t10541 = (0.1 - (0.5 * num(eat_10965))); (t10541 + ({ double t10540 = (0.16 * num(bob_10968)); (t10540 * num(({ const Value t10539[] = {Value((num(T4_10959) * 7.5))}; call(G.sin4_780, undefined, t10539, uint32_t(1)); }))); })); }); (t10544 - (truthy(eat_10965) ? (0.08 * num(({ const Value t10542[] = {({ const Value t10543[] = {Value((num(T4_10959) * 5.0))}; call(G.sin4_780, undefined, t10543, uint32_t(1)); })}; call(G.abs3_784, undefined, t10542, uint32_t(1)); }))) : 0.0)); });
Box* A3_10976 = box(al_10964);

(void)({ Value t10545 = add(TX(562), get(K_10957, NM(204), SITE(6749))); Value t10546 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f683(t10545, t10546, Value(function(w685, "", 0, {fine_10962, Value(reinterpret_cast<uint64_t>(A3_10976), 0), K_10957, Value(reinterpret_cast<uint64_t>(c2_10952), 0), base9_10960, close3_10963}, 2)), c2_10952, base9_10960, fine_10962, near13_10961, close3_10963, al_10964, A3_10976, K_10957); });
Value chin_10979 = f686(0.135, (-0.036), N8_10974, turn4_10975); Value thr_10980 = f686((-0.02), (-0.05), N8_10974, turn4_10975);
(void)({ const Value t10547 = c2_10952->v; invoke(t10547, NM(141), SITE(6750), nullptr, uint32_t(0)); });
(void)({ Value t10549 = c2_10952->v; Value t10550 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t10548[] = {Value(0.225), Value(0.17), eat_10965}; call(G.mix_26, undefined, t10548, uint32_t(3)); })}), f686((-0.005), 0.0, N8_10974, turn4_10975)}); f609(t10549, t10550, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t10551 = K_10957; ({ const Value t10552[] = {base9_10960}; invoke(t10551, NM(143), SITE(6751), t10552, uint32_t(1)); }); });
(void)({ const Value t10553 = c2_10952->v; invoke(t10553, NM(141), SITE(6752), nullptr, uint32_t(0)); });
(void)({ const Value t10554 = c2_10952->v; ({ const Value t10555[] = {element(chin_10979, 0.0), element(chin_10979, 1.0)}; invoke(t10554, NM(148), SITE(6753), t10555, uint32_t(2)); }); });
(void)({ const Value t10556 = c2_10952->v; ({ const Value t10557[] = {add(element(chin_10979, 0.0), Value(0.01)), ({ const Value t10558[] = {Value(0.03), Value(((num(element(chin_10979, 1.0)) - 0.06) - (0.05 * flap_10969)))}; call(G.max4_782, undefined, t10558, uint32_t(2)); }), Value((num(element(chin_10979, 0.0)) - 0.045)), ({ const Value t10559[] = {Value(0.012), Value(((num(element(chin_10979, 1.0)) - 0.075) - (0.085 * flap_10969)))}; call(G.max4_782, undefined, t10559, uint32_t(2)); })}; invoke(t10556, NM(329), SITE(6754), t10557, uint32_t(4)); }); });
(void)({ const Value t10560 = c2_10952->v; ({ const Value t10561[] = {Value((num(element(thr_10980, 0.0)) - 0.01)), ({ const Value t10562[] = {Value(0.02), Value(((num(element(thr_10980, 1.0)) - 0.05) - (0.05 * flap_10969)))}; call(G.max4_782, undefined, t10562, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t10560, NM(329), SITE(6755), t10561, uint32_t(4)); }); });
(void)({ const Value t10563 = c2_10952->v; ({ const Value t10564[] = {element(thr_10980, 0.0), add(element(thr_10980, 1.0), Value(0.02))}; invoke(t10563, NM(147), SITE(6756), t10564, uint32_t(2)); }); });
(void)({ const Value t10565 = c2_10952->v; invoke(t10565, NM(146), SITE(6757), nullptr, uint32_t(0)); });
(void)({ const Value t10566 = K_10957; invoke(t10566, NM(313), SITE(6758), nullptr, uint32_t(0)); });
(void)({ const Value t10567 = K_10957; ({ const Value t10568[] = {({ const Value t10569[] = {base9_10960, TX(580), Value(0.3)}; call(G.blend2_742, undefined, t10569, uint32_t(3)); })}; invoke(t10567, NM(143), SITE(6759), t10568, uint32_t(1)); }); });
if (truthy(near13_10961)) {
{
(void)({ const Value t10570 = c2_10952->v; invoke(t10570, NM(141), SITE(6760), nullptr, uint32_t(0)); });
for (Walk t10571(listed({Value(0.2), Value(0.42), Value(0.64)})); t10571.next();) { Value k_11010 = t10571.now();
{
double X_11011 = ({ Value t10572 = add(element(chin_10979, 0.0), Value(0.004)); (num(t10572) - (0.02 * num(k_11010))); }); double Y_11012 = ({ Value t10573 = element(chin_10979, 1.0); (num(t10573) - ((0.09 + (0.1 * flap_10969)) * num(k_11010))); });
(void)({ const Value t10574 = c2_10952->v; ({ const Value t10575[] = {Value(X_11011), Value(Y_11012)}; invoke(t10574, NM(148), SITE(6761), t10575, uint32_t(2)); }); });
(void)({ const Value t10576 = c2_10952->v; ({ const Value t10577[] = {Value((X_11011 + 0.02)), Value((Y_11012 - 0.012))}; invoke(t10576, NM(147), SITE(6762), t10577, uint32_t(2)); }); });
(void)({ const Value t10578 = c2_10952->v; ({ const Value t10579[] = {Value((X_11011 - 0.003)), Value((Y_11012 - 0.02))}; invoke(t10578, NM(147), SITE(6763), t10579, uint32_t(2)); }); });
}
}
(void)({ const Value t10580 = K_10957; ({ const Value t10581[] = {({ const Value t10582[] = {base9_10960, TX(581), Value(0.4)}; call(G.blend2_742, undefined, t10582, uint32_t(3)); })}; invoke(t10580, NM(143), SITE(6764), t10581, uint32_t(1)); }); });
}
}
if (truthy(fine_10962)) {
{
Value a2_11013 = f686(0.035, 0.08, N8_10974, turn4_10975); Value b_11014 = listed({Value(0.14), Value(0.296)}); double n3_11015 = 8.0;
(void)({ const Value t10583 = c2_10952->v; invoke(t10583, NM(141), SITE(6765), nullptr, uint32_t(0)); });
{ double i_11016 = 0.0;
for (; (i_11016 <= n3_11015); (i_11016 = (i_11016 + 1.0))) {
{
double u_11017 = (i_11016 / n3_11015); Value X_11018 = ({ const Value t10585[] = {element(a2_11013, 0.0), element(b_11014, 0.0), Value(u_11017)}; call(G.mix_26, undefined, t10585, uint32_t(3)); }); Value Y_11019 = ({ Value t10588 = ({ const Value t10586[] = {element(a2_11013, 1.0), element(b_11014, 1.0), Value(u_11017)}; call(G.mix_26, undefined, t10586, uint32_t(3)); }); add(t10588, Value((0.012 * num(({ const Value t10587[] = {Value((u_11017 * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10587, uint32_t(1)); }))))); }); double h4_11020 = (0.034 + (0.03 * u_11017));
(void)({ const Value t10589 = c2_10952->v; ({ const Value t10590[] = {add(X_11018, Value(0.012)), Value((num(Y_11019) - 0.012))}; invoke(t10589, NM(148), SITE(6766), t10590, uint32_t(2)); }); });
(void)({ const Value t10591 = c2_10952->v; ({ const Value t10592[] = {add(X_11018, Value(0.002)), add(Y_11019, Value((h4_11020 * 0.6))), Value((num(X_11018) - (h4_11020 * 0.6))), add(Y_11019, Value(h4_11020))}; invoke(t10591, NM(329), SITE(6767), t10592, uint32_t(4)); }); });
(void)({ const Value t10593 = c2_10952->v; ({ const Value t10594[] = {Value((num(X_11018) - 0.012)), add(Y_11019, Value((h4_11020 * 0.3))), Value((num(X_11018) - 0.012)), Value((num(Y_11019) - 0.012))}; invoke(t10593, NM(329), SITE(6768), t10594, uint32_t(4)); }); });
}
} }
(void)({ const Value t10595 = K_10957; ({ const Value t10596[] = {({ const Value t10597[] = {base9_10960, TX(582), Value(0.5)}; call(G.blend2_742, undefined, t10597, uint32_t(3)); })}; invoke(t10595, NM(143), SITE(6769), t10596, uint32_t(1)); }); });
}
}
(void)({ const Value t10598 = c2_10952->v; invoke(t10598, NM(54), SITE(6770), nullptr, uint32_t(0)); });
(void)({ const Value t10599 = c2_10952->v; ({ const Value t10600[] = {element(N8_10974, 0.0), element(N8_10974, 1.0)}; invoke(t10599, NM(165), SITE(6771), t10600, uint32_t(2)); }); });
(void)({ const Value t10601 = c2_10952->v; ({ const Value t10602[] = {Value(turn4_10975)}; invoke(t10601, NM(531), SITE(6772), t10602, uint32_t(1)); }); });
if (truthy(fine_10962)) {
{
(void)({ Value t10604 = c2_10952->v; ({ const double t10603 = (num(al_10964) * num(get(K_10957, NM(172), SITE(6773)))); set(t10604, NM(163), Value(t10603), SITE(6774)); t10603; }); });
(void)({ Value t10606 = c2_10952->v; ({ const Value t10605 = get(K_10957, NM(204), SITE(6775)); set(t10606, NM(140), t10605, SITE(6776)); t10605; }); });
(void)({ Value t10608 = c2_10952->v; ({ const double t10607 = (num(get(K_10957, NM(810), SITE(6777))) * 2.0); set(t10608, NM(144), Value(t10607), SITE(6778)); t10607; }); });
(void)({ const Value t10609 = c2_10952->v; ({ const Value t10610[] = {get(G.IG_804, NM(167), SITE(6779))}; invoke(t10609, NM(145), SITE(6780), t10610, uint32_t(1)); }); });
(void)({ const Value t10611 = al_10964; set(c2_10952->v, NM(163), t10611, SITE(6781)); t10611; });
}
}
Value hc_10981 = ({ const Value t10612[] = {base9_10960, TX(583), Value(0.12)}; call(G.blend2_742, undefined, t10612, uint32_t(3)); });
(void)({ const Value t10613 = hc_10981; set(c2_10952->v, NM(49), t10613, SITE(6782)); t10613; });
(void)({ const Value t10614 = c2_10952->v; ({ const Value t10615[] = {get(G.IG_804, NM(167), SITE(6783))}; invoke(t10614, NM(143), SITE(6784), t10615, uint32_t(1)); }); });
(void)({ const Value t10616 = c2_10952->v; invoke(t10616, NM(141), SITE(6785), nullptr, uint32_t(0)); });
(void)({ const Value t10617 = c2_10952->v; ({ const Value t10618[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU16_779)}; invoke(t10617, NM(142), SITE(6786), t10618, uint32_t(7)); }); });
(void)({ const Value t10619 = K_10957; ({ const Value t10620[] = {base9_10960}; invoke(t10619, NM(143), SITE(6787), t10620, uint32_t(1)); }); });
if (truthy(near13_10961)) {
{
(void)({ const Value t10621 = c2_10952->v; invoke(t10621, NM(141), SITE(6788), nullptr, uint32_t(0)); });
(void)({ const Value t10622[] = {c2_10952->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_789, undefined, t10622, uint32_t(2)); });
(void)({ const Value t10623 = K_10957; ({ const Value t10624[] = {({ const Value t10625[] = {hc_10981, TX(584), Value(0.16)}; call(G.blend2_742, undefined, t10625, uint32_t(3)); })}; invoke(t10623, NM(143), SITE(6789), t10624, uint32_t(1)); }); });
(void)({ const Value t10626 = c2_10952->v; invoke(t10626, NM(141), SITE(6790), nullptr, uint32_t(0)); });
(void)({ const Value t10627 = c2_10952->v; ({ const Value t10628[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU16_779)}; invoke(t10627, NM(158), SITE(6791), t10628, uint32_t(5)); }); });
(void)({ const Value t10629 = K_10957; ({ const Value t10630[] = {pale2_10971}; invoke(t10629, NM(143), SITE(6792), t10630, uint32_t(1)); }); });
(void)({ const Value t10631 = K_10957; ({ const Value t10632[] = {TX(585), get(K_10957, NM(810), SITE(6793))}; invoke(t10631, NM(279), SITE(6794), t10632, uint32_t(2)); }); });
(void)({ const Value t10633 = c2_10952->v; invoke(t10633, NM(141), SITE(6795), nullptr, uint32_t(0)); });
(void)({ const Value t10634 = c2_10952->v; ({ const Value t10635[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU16_779)}; invoke(t10634, NM(142), SITE(6796), t10635, uint32_t(7)); }); });
(void)({ const Value t10636 = K_10957; ({ const Value t10637[] = {dark4_10970}; invoke(t10636, NM(143), SITE(6797), t10637, uint32_t(1)); }); });
(void)({ const Value t10638 = c2_10952->v; invoke(t10638, NM(141), SITE(6798), nullptr, uint32_t(0)); });
(void)({ const Value t10639 = c2_10952->v; ({ const Value t10640[] = {Value(0.205), Value(((-0.006) - (truthy(eat_10965) ? (0.004 * num(({ const Value t10641[] = {Value((num(T4_10959) * 9.0))}; call(G.sin4_780, undefined, t10641, uint32_t(1)); }))) : 0.0)))}; invoke(t10639, NM(148), SITE(6799), t10640, uint32_t(2)); }); });
(void)({ const Value t10642 = c2_10952->v; ({ const Value t10643[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t10642, NM(329), SITE(6800), t10643, uint32_t(4)); }); });
(void)({ const Value t10644 = K_10957; ({ const Value t10645[] = {TX(586), Value(0.006)}; invoke(t10644, NM(279), SITE(6801), t10645, uint32_t(2)); }); });
(void)({ const Value t10646 = c2_10952->v; invoke(t10646, NM(141), SITE(6802), nullptr, uint32_t(0)); });
(void)({ const Value t10647 = c2_10952->v; ({ const Value t10648[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU16_779)}; invoke(t10647, NM(158), SITE(6803), t10648, uint32_t(5)); }); });
(void)({ const Value t10649 = K_10957; ({ const Value t10650[] = {TX(587)}; invoke(t10649, NM(143), SITE(6804), t10650, uint32_t(1)); }); });
(void)({ const Value t10651 = c2_10952->v; invoke(t10651, NM(141), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10652 = c2_10952->v; ({ const Value t10653[] = {Value(0.09), Value(0.058)}; invoke(t10652, NM(148), SITE(6806), t10653, uint32_t(2)); }); });
(void)({ const Value t10654 = c2_10952->v; ({ const Value t10655[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t10654, NM(329), SITE(6807), t10655, uint32_t(4)); }); });
(void)({ const Value t10656 = K_10957; ({ const Value t10657[] = {dark4_10970, Value(0.008)}; invoke(t10656, NM(279), SITE(6808), t10657, uint32_t(2)); }); });
}
}
(void)({ const Value t10658 = K_10957; ({ const Value t10659[] = {Value(0.114), Value(0.04), Value(0.0125), TX(588)}; invoke(t10658, NM(783), SITE(6809), t10659, uint32_t(4)); }); });
(void)({ const Value t10660 = c2_10952->v; invoke(t10660, NM(61), SITE(6810), nullptr, uint32_t(0)); });
if (truthy(up6_10972)) {
(void)({ const Value t10661 = c2_10952->v; ({ const Value t10662[] = {Value(0.0), Value((-up6_10972))}; invoke(t10661, NM(165), SITE(6811), t10662, uint32_t(2)); }); });
}
(void)f681(0.0, go4_10966, ph_10967, c2_10952, fine_10962, K_10957, base9_10960);
if (truthy(fine_10962)) {
{
(void)({ const Value t10663 = c2_10952->v; invoke(t10663, NM(141), SITE(6812), nullptr, uint32_t(0)); });
(void)({ Value t10664 = c2_10952->v; Value t10665 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f609(t10664, t10665, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t10666 = c2_10952->v; invoke(t10666, NM(61), SITE(6813), nullptr, uint32_t(0)); });
return undefined;
}
Value w680(const Call& c) { (void)c;  return Value(f680(c[0], c[1], c[2], c[3], c[4])); }
// layout 26799
Value f718(Value R3_11324, Value seed2_11325) { Globals& G = *now_; if (missing(seed2_11325)) seed2_11325 = Value(1.0); 
if (truthy(get(R3_11324, NM(424), SITE(7433)))) {
return get(R3_11324, NM(424), SITE(7434));
}
const Value t11589 = listOf(get(R3_11324, NM(839), SITE(7435))); Value dx_11326 = element(t11589, 0.0); Value dw_11327 = element(t11589, 1.0); Value D9_11328 = add(dx_11326, Value((num(dw_11327) / 2.0))); Value L2_11330 = f719((-1.0), R3_11324, D9_11328); Value Q_11331 = f719(1.0, R3_11324, D9_11328); bool big3_11332 = less(({ const Value t11590[] = {L2_11330, Q_11331}; call(G.max6_903, undefined, t11590, uint32_t(2)); }), Value(8.5), 1); Value s2_11333 = ({ const Value t11592 = get(R3_11324, NM(91), SITE(7436)); truthy(t11592) ? t11592 : Value((big3_11332 ? (less(L2_11330, Q_11331, 1) ? (-1.0) : 1.0) : (less(({ const Value t11591[] = {seed2_11325, Value(5.0)}; call(G.hash2_912, undefined, t11591, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_11334 = (-num(s2_11333)); Value own8_11335 = (less(s2_11333, Value(0.0), 0) ? L2_11330 : Q_11331); Value other2_11336 = (less(s2_11333, Value(0.0), 0) ? Q_11331 : L2_11330);
Value p_11337 = made(SHAPE(89), {D9_11328, s2_11333, add(D9_11328, Value((num(s2_11333) * num(({ const Value t11593[] = {Value((num(own8_11335) - 1.7)), Value((big3_11332 ? 3.3 : 2.9))}; call(G.min6_902, undefined, t11593, uint32_t(2)); })))))});
(void)({ const double t11595 = ({ Value t11594 = get(p_11337, NM(748), SITE(7437)); (num(t11594) - (num(s2_11333) * 0.95)); }); set(p_11337, NM(841), Value(t11595), SITE(7438)); t11595; });
(void)({ const Value t11597 = ({ Value t11596 = get(p_11337, NM(748), SITE(7439)); add(t11596, Value((num(s2_11333) * 0.92))); }); set(p_11337, NM(842), t11597, SITE(7440)); t11597; });
Value G15_11338 = (big3_11332 ? listed({({ Value t11598 = get(p_11337, NM(748), SITE(7441)); add(t11598, Value((num(s2_11333) * 2.6))); }), ({ Value t11602 = get(p_11337, NM(748), SITE(7442)); add(t11602, Value((num(s2_11333) * num(({ const Value t11599[] = {Value(({ double t11601 = (num(own8_11335) - 1.2); (t11601 - num(({ const Value t11600[] = {Value((num(get(p_11337, NM(748), SITE(7443))) - num(D9_11328)))}; call(G.abs5_904, undefined, t11600, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_902, undefined, t11599, uint32_t(2)); }))))); })}) : (less(other2_11336, Value(5.0), 1) ? listed({add(D9_11328, Value((o_11334 * 1.5))), add(D9_11328, Value((o_11334 * (num(other2_11336) - 2.2))))}) : null));
(void)({ const Value t11608 = (truthy(({ const Value t11607 = G15_11338; !truthy(t11607) ? t11607 : Value(less(({ const Value t11605[] = {Value(({ Value t11606 = element(G15_11338, 1.0); (num(t11606) - num(element(G15_11338, 0.0))); }))}; call(G.abs5_904, undefined, t11605, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t11603 = array(1); spread(t11603, G15_11338); const Value t11603r = call(G.min6_902, undefined, t11603->a, uint32_t(t11603->n)); keep(t11603); t11603r; }), ({ Arr* t11604 = array(1); spread(t11604, G15_11338); const Value t11604r = call(G.max6_903, undefined, t11604->a, uint32_t(t11604->n)); keep(t11604); t11604r; })}) : null); set(p_11337, NM(404), t11608, SITE(7444)); t11608; });
(void)({ const Value t11609 = (less(other2_11336, Value(2.6), 1) ? add(D9_11328, Value((o_11334 * (num(other2_11336) - 1.15)))) : null); set(p_11337, NM(809), t11609, SITE(7445)); t11609; });
(void)({ const Value t11610 = Value(array()); set(p_11337, NM(843), t11610, SITE(7446)); t11610; });
Value x_11339 = add(get(R3_11324, NM(75), SITE(7447)), Value(0.15)); double n3_11340 = 0.0;

while (({ Value t11611 = x_11339; less(t11611, Value((num(get(R3_11324, NM(76), SITE(7448))) - 0.8)), 0); })) {
{
Value w_11350 = ({ const Value t11612[] = {Value(({ double t11613 = (num(get(R3_11324, NM(76), SITE(7449))) - 0.1); (t11613 - num(x_11339)); })), Value((1.25 + (0.3 * num(({ const Value t11614[] = {seed2_11325, Value(11.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11614, uint32_t(3)); })))))}; call(G.min6_902, undefined, t11612, uint32_t(2)); }); Value m3_11351 = ({ Value t11615 = x_11339; add(t11615, Value((num(w_11350) / 2.0))); }); Value k_11352 = (f720(m3_11351, 1.1, p_11337) ? TX(628) : (less(({ const Value t11618[] = {seed2_11325, Value(12.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11618, uint32_t(3)); }), Value(0.26), 0) ? TX(629) : (less(({ const Value t11617[] = {seed2_11325, Value(13.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11617, uint32_t(3)); }), Value(0.16), 0) ? TX(630) : (less(({ const Value t11616[] = {seed2_11325, Value(14.0), Value(n3_11340)}; call(G.hash2_912, undefined, t11616, uint32_t(3)); }), Value(0.14), 0) ? TX(631) : TX(138)))));
(void)({ const Value t11619 = get(p_11337, NM(843), SITE(7450)); ({ const Value t11620[] = {made(SHAPE(90), {x_11339, w_11350, k_11352, Value(n3_11340)})}; invoke(t11619, NM(5), SITE(7451), t11620, uint32_t(1)); }); });
(void)(x_11339 = ({ Value t11621 = x_11339; add(t11621, add(w_11350, Value(0.04))); }));
(n3_11340 = (n3_11340 + 1.0));
}
}
Value free4_11342 = ({ const Value t11622 = get(p_11337, NM(843), SITE(7452)); ({ const Value t11623[] = {Value(function(w721, "", 1, {}, 2))}; invoke(t11622, NM(4), SITE(7453), t11623, uint32_t(1)); }); }); Value far6_11343 = ({ const Value t11624 = free4_11342; ({ const Value t11625[] = {Value(function(w722, "", 2, {D9_11328}, 2)), null}; invoke(t11624, NM(478), SITE(7454), t11625, uint32_t(2)); }); });
if (truthy(({ const Value t11626 = far6_11343; !truthy(t11626) ? t11626 : Value(less(lengthOf(free4_11342, SITE(7455)), Value(3.0), 1)); }))) {
(void)({ const Value t11627 = TX(632); set(far6_11343, NM(117), t11627, SITE(7456)); t11627; });
}
{
double one7_11356 = 0.0;
for (Walk t11628(get(p_11337, NM(843), SITE(7457))); t11628.next();) { Value u_11357 = t11628.now();
if (truthy(({ const bool t11630 = equal(get(u_11357, NM(117), SITE(7458)), TX(630)); !t11630 ? Value(t11630) : Value(({ const double t11629 = one7_11356; one7_11356 = (t11629 + 1.0); t11629; })); }))) {
(void)({ const Value t11631 = TX(138); set(u_11357, NM(117), t11631, SITE(7459)); t11631; });
}
}
}
for (Walk t11632(listed({TX(629), TX(630)})); t11632.next();) { Value k_11358 = t11632.now();
if ((less(lengthOf(free4_11342, SITE(7460)), Value(4.0), 1) && !truthy(({ const Value t11633 = free4_11342; ({ const Value t11634[] = {Value(function(w723, "", 1, {k_11358}, 2))}; invoke(t11633, NM(8), SITE(7461), t11634, uint32_t(1)); }); })))) {
{
Value u_11360 = ({ const Value t11635 = free4_11342; ({ const Value t11636[] = {Value(function(w724, "", 1, {}, 2))}; invoke(t11635, NM(332), SITE(7462), t11636, uint32_t(1)); }); });
if (truthy(u_11360)) {
(void)({ const Value t11637 = k_11358; set(u_11360, NM(117), t11637, SITE(7463)); t11637; });
}
}
}
}
(void)({ const Value t11639 = (truthy(far6_11343) ? ({ Value t11638 = get(far6_11343, NM(0), SITE(7464)); add(t11638, Value((num(get(far6_11343, NM(30), SITE(7465))) / 2.0))); }) : get(p_11337, NM(842), SITE(7466))); set(p_11337, NM(844), t11639, SITE(7467)); t11639; });
return ({ const Value t11640 = p_11337; set(R3_11324, NM(424), t11640, SITE(7468)); t11640; });
}
// function 27476
Value w778(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11679 = c.fn->held_()[0]; const Value i_11672 = c.fn->held_()[1]; const Value K_11671 = c.fn->held_()[2]; const Value T4_11684 = c.fn->held_()[3]; const Value box10_11681 = c.fn->held_()[4];  Value B12_11685 = c[0]; 
Value R3_11686 = ({ const Value t12429[] = {world_11679, i_11672}; call(G.roomOf_926, undefined, t12429, uint32_t(2)); });
if (truthy(R3_11686)) {
(void)({ const Value t12430[] = {K_11671, B12_11685, T4_11684, R3_11686, made(SHAPE(92), {({ const Value t12431 = get(i_11672, NM(86), SITE(7950)); truthy(t12431) ? t12431 : Value(1.0); }), Value(array()), box10_11681})}; call(G.drawRoom_5543, undefined, t12430, uint32_t(5)); });
}
return undefined;
}
// glow 27499
Value w781(const Call& c) { (void)c;   const Value css11_11693 = c.fn->held_()[0]; const Value L2_11695 = c.fn->held_()[1];  Value t12470 = c[0]; if (t12470.undef()) t12470 = Value(1.0); Value al_11708 = t12470; 
return ({ const Value t12471[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.14 + (0.74 * num(get(L2_11695, NM(189), SITE(7988))))) * num(al_11708)))}; call(css11_11693, undefined, t12471, uint32_t(2)); });
}
// restBack 28091
Value f795(Value K_11769, Value i_11770) { Globals& G = *now_; 
const Value t12654 = K_11769; needObject(t12654); Value c2_11771 = get(t12654, NM(110), SITE(8126)); Value world_11772 = get(t12654, NM(101), SITE(8127)); Value css11_11773 = get(t12654, NM(198), SITE(8128)); Value mixc14_11774 = get(t12654, NM(199), SITE(8129)); Value L2_11775 = get(t12654, NM(154), SITE(8130)); Value PX_11776 = get(t12654, NM(268), SITE(8131)); Value PY_11777 = get(t12654, NM(269), SITE(8132)); Value X02_11778 = get(t12654, NM(99), SITE(8133)); Value X12_11779 = get(t12654, NM(100), SITE(8134)); Value white2_11780 = get(t12654, NM(307), SITE(8135)); double a2_11781 = Jmax((({ Value t12655 = get(i_11770, NM(64), SITE(8136)); (num(t12655) - num(get(G.STOP_553, NM(80), SITE(8137)))); }) - 30.0), num(X02_11778)); double b_11782 = Jmin(num(add(({ Value t12656 = get(i_11770, NM(64), SITE(8138)); add(t12656, get(G.STOP_553, NM(80), SITE(8139))); }), Value(30.0))), num(X12_11779));
if ((b_11782 <= a2_11781)) {
return undefined;
}
Value XS_11783 = ({ const Value t12657 = K_11769; ({ const Value t12658[] = {Value(a2_11781), Value(b_11782), Value(3.0)}; invoke(t12657, NM(345), SITE(8140), t12658, uint32_t(3)); }); }); double n3_11784 = (num(lengthOf(XS_11783, SITE(8141))) - 1.0);
Value near13_11785 = Value(function(w796, "near13", 1, {i_11770}, 2)); Value far6_11786 = Value(function(w797, "far6", 1, {i_11770}, 2));
(void)f709(K_11769, i_11770, XS_11783);
Value tar5_11789 = ({ const Value t12659[] = {({ const Value t12660 = L2_11775; ({ const Value t12661[] = {({ const Value t12665 = ({ Value t12663; t12663 = ({ const Value t12664 = get(get(world_11772, NM(63), SITE(8142)), NM(501), SITE(8143)); if (t12664.none()) goto L12662; get(t12664, NM(342), SITE(8144)); }); L12662: t12663; }); truthy(t12665) ? t12665 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12660, NM(237), SITE(8145), t12661, uint32_t(1)); }); }), get(L2_11775, NM(204), SITE(8146)), Value(0.08)}; call(mixc14_11774, undefined, t12659, uint32_t(3)); });
(void)({ const Value t12666 = c2_11771; invoke(t12666, NM(141), SITE(8147), nullptr, uint32_t(0)); });
(void)f799(near13_11785, undefined, n3_11784, XS_11783, c2_11771, PX_11776, PY_11777, world_11772);
(void)f799(far6_11786, Value(true), n3_11784, XS_11783, c2_11771, PX_11776, PY_11777, world_11772);
(void)({ const Value t12667 = c2_11771; invoke(t12667, NM(146), SITE(8148), nullptr, uint32_t(0)); });
(void)({ const Value t12672 = ({ const Value t12668[] = {(less(white2_11780, Value(0.3), 1) ? ({ const Value t12669[] = {tar5_11789, ({ const Value t12670 = L2_11775; ({ const Value t12671[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12670, NM(237), SITE(8149), t12671, uint32_t(1)); }); }), Value((0.25 * num(white2_11780)))}; call(mixc14_11774, undefined, t12669, uint32_t(3)); }) : tar5_11789)}; call(css11_11773, undefined, t12668, uint32_t(1)); }); set(c2_11771, NM(49), t12672, SITE(8150)); t12672; });
(void)({ const Value t12673[] = {Value(function(w800, "", 0, {c2_11771}, 2))}; call(G.plain_321, undefined, t12673, uint32_t(1)); });
if (less(get(get(K_11769, NM(102), SITE(8151)), NM(468), SITE(8152)), Value(0.05), 1)) {
{
(void)({ const Value t12676 = ({ const Value t12674[] = {({ const Value t12675[] = {get(L2_11775, NM(246), SITE(8153)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc14_11774, undefined, t12675, uint32_t(3)); }), Value((0.24 * num(get(get(K_11769, NM(102), SITE(8154)), NM(468), SITE(8155)))))}; call(css11_11773, undefined, t12674, uint32_t(2)); }); set(c2_11771, NM(49), t12676, SITE(8156)); t12676; });
(void)({ const Value t12677 = c2_11771; invoke(t12677, NM(143), SITE(8157), nullptr, uint32_t(0)); });
}
}
Value mark_11790 = ({ const Value t12678[] = {get(L2_11775, NM(204), SITE(8158)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc14_11774, undefined, t12678, uint32_t(3)); }); Value P14_11791 = ({ const Value t12679[] = {K_11769}; call(G.paintOf_953, undefined, t12679, uint32_t(1)); }); Value slab2_11792 = Value(function(w801, "slab2", 5, {X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772}, 2));

(void)f803(Value(function(w804, "", 1, {near13_11785, i_11770}, 2)), 0.7, 1.4, c2_11771, n3_11784, XS_11783, css11_11773, mark_11790, PX_11776, PY_11777, world_11772);
Value own8_11794 = ({ const Value t12680[] = {world_11772, i_11770}; call(G.lookOf3_950, undefined, t12680, uint32_t(2)); }); Value lawn_11795 = (equal(get(own8_11794, NM(866), SITE(8167)), Value(false)) ? null : (truthy(get(own8_11794, NM(866), SITE(8166))) ? ({ const Value t12681[] = {get(own8_11794, NM(866), SITE(8159))}; call(P14_11791, undefined, t12681, uint32_t(1)); }) : (truthy(get(K_11769, NM(342), SITE(8165))) ? ({ const Value t12682[] = {get(K_11769, NM(342), SITE(8160)), ({ const Value t12683 = L2_11775; ({ const Value t12684[] = {({ const Value t12685 = get(get(get(K_11769, NM(63), SITE(8161)), NM(830), SITE(8162)), NM(867), SITE(8163)); truthy(t12685) ? t12685 : listed({Value(101.0), Value(116.0), Value(77.0)}); })}; invoke(t12683, NM(237), SITE(8164), t12684, uint32_t(1)); }); }), Value((0.22 * (1.0 - Jmin(1.0, (num(white2_11780) * 1.4)))))}; call(mixc14_11774, undefined, t12682, uint32_t(3)); }) : null)));
if (truthy(lawn_11795)) {
(void)({ double t12686 = (num(get(i_11770, NM(64), SITE(8168))) - 40.0); Value t12687 = add(get(i_11770, NM(64), SITE(8169)), Value(40.0)); f801(Value(t12686), t12687, Value((G.KERB2_952 + 0.1)), Value(27.9), lawn_11795, Value(0.85), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
}
(void)({ double t12690 = (num(get(i_11770, NM(64), SITE(8170))) - 22.0); Value t12691 = add(get(i_11770, NM(64), SITE(8171)), Value(16.0)); double t12692 = G.KERB2_952; double t12693 = (G.KERB2_952 + 0.95); f801(Value(t12690), t12691, Value(t12692), Value(t12693), ({ const Value t12688[] = {({ const Value t12689[] = {listed({Value(168.0), Value(166.0), Value(160.0)}), listed({Value(200.0), Value(204.0), Value(208.0)}), Value((num(white2_11780) * 0.6))}; call(G.mix32_954, undefined, t12689, uint32_t(3)); })}; call(P14_11791, undefined, t12688, uint32_t(1)); }), undefined, X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
(void)({ double t12698 = (num(({ Value t12694 = get(i_11770, NM(64), SITE(8172)); add(t12694, get(G.WC_944, NM(75), SITE(8173))); })) - 0.4); Value t12699 = add(({ Value t12695 = get(i_11770, NM(64), SITE(8174)); add(t12695, get(G.WC_944, NM(76), SITE(8175))); }), Value(0.4)); double t12700 = G.KERB2_952; Value t12701 = add(get(G.WC_944, NM(88), SITE(8176)), Value(0.1)); f801(Value(t12698), t12699, Value(t12700), t12701, ({ const Value t12696[] = {({ const Value t12697[] = {listed({Value(176.0), Value(174.0), Value(168.0)}), listed({Value(204.0), Value(208.0), Value(212.0)}), Value((num(white2_11780) * 0.6))}; call(G.mix32_954, undefined, t12697, uint32_t(3)); })}; call(P14_11791, undefined, t12696, uint32_t(1)); }), undefined, X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
for (Walk t12702(G.TABLES_941); t12702.next();) { Value x_11817 = t12702.now();
(void)({ double t12705 = (num(add(get(i_11770, NM(64), SITE(8177)), x_11817)) - 1.9); Value t12706 = add(add(get(i_11770, NM(64), SITE(8178)), x_11817), Value(1.9)); double t12707 = (G.TZ_943 - 0.75); double t12708 = (G.TZ_943 + 0.75); f801(Value(t12705), t12706, Value(t12707), Value(t12708), ({ const Value t12703[] = {({ const Value t12704[] = {listed({Value(150.0), Value(138.0), Value(118.0)}), listed({Value(196.0), Value(200.0), Value(204.0)}), Value((num(white2_11780) * 0.7))}; call(G.mix32_954, undefined, t12704, uint32_t(3)); })}; call(P14_11791, undefined, t12703, uint32_t(1)); }), Value(0.8), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
}
(void)({ double t12710 = (num(get(i_11770, NM(64), SITE(8179))) - 40.0); Value t12711 = add(get(i_11770, NM(64), SITE(8180)), Value(40.0)); double t12712 = (G.KERB2_952 - 0.14); double t12713 = G.KERB2_952; f801(Value(t12710), t12711, Value(t12712), Value(t12713), ({ const Value t12709[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(P14_11791, undefined, t12709, uint32_t(1)); }), undefined, X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
{ double q2_11818 = (-3.0);
for (; (q2_11818 <= 3.0); (q2_11818 = (q2_11818 + 1.0))) {
{
Value X_11819 = ({ Value t12715 = get(i_11770, NM(64), SITE(8181)); add(t12715, Value((q2_11818 * 6.6))); });
(void)({ double t12716 = (num(X_11819) - 0.06); f801(Value(t12716), add(X_11819, Value(0.06)), Value(14.5), Value(17.2), mark_11790, Value(0.5), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
(void)({ double t12717 = (num(X_11819) - 0.06); f801(Value(t12717), add(X_11819, Value(0.06)), Value(19.8), Value(22.1), mark_11790, Value(0.4), X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772); });
}
} }
(void)({ Value t12718 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(17.2), Value(0.8)}), listed({Value(19.8), Value(0.8)})}); f761(K_11769, i_11770, slab2_11792, mark_11790, t12718, listed({Value(12.9), Value(18.45)}), 24.0); });
if (less(get(L2_11775, NM(189), SITE(8182)), Value(0.01), 1)) {
for (Walk t12719(G.LAMPS_945); t12719.next();) { Value x_11820 = t12719.now();
{
const Value t12720 = listOf(f798(add(get(i_11770, NM(64), SITE(8183)), x_11820), Value(24.2), PX_11776, PY_11777, world_11772)); Value X_11821 = element(t12720, 0.0); Value Y_11822 = element(t12720, 1.0); double m3_11823 = ({ Value t12721 = get(K_11769, NM(166), SITE(8184)); (num(t12721) / num(add(Value(24.2), get(K_11769, NM(257), SITE(8185))))); }); Value g_11824 = ({ const Value t12722 = c2_11771; ({ const Value t12723[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t12722, NM(244), SITE(8186), t12723, uint32_t(6)); }); });
(void)({ const Value t12724 = g_11824; ({ const Value t12725[] = {Value(0.0), ({ const Value t12726[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.3 * num(get(L2_11775, NM(189), SITE(8187)))))}; call(css11_11773, undefined, t12726, uint32_t(2)); })}; invoke(t12724, NM(234), SITE(8188), t12725, uint32_t(2)); }); });
(void)({ const Value t12727 = g_11824; ({ const Value t12728[] = {Value(1.0), ({ const Value t12729[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11773, undefined, t12729, uint32_t(2)); })}; invoke(t12727, NM(234), SITE(8189), t12728, uint32_t(2)); }); });
(void)({ const Value t12730 = c2_11771; invoke(t12730, NM(54), SITE(8190), nullptr, uint32_t(0)); });
(void)({ const Value t12731 = c2_11771; ({ const Value t12732[] = {X_11821, Y_11822}; invoke(t12731, NM(165), SITE(8191), t12732, uint32_t(2)); }); });
(void)({ const Value t12733 = c2_11771; ({ const Value t12734[] = {Value((7.5 * m3_11823)), Value((1.9 * m3_11823))}; invoke(t12733, NM(137), SITE(8192), t12734, uint32_t(2)); }); });
(void)({ const Value t12735 = g_11824; set(c2_11771, NM(49), t12735, SITE(8193)); t12735; });
(void)({ const Value t12736 = c2_11771; ({ const Value t12737[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t12736, NM(243), SITE(8194), t12737, uint32_t(4)); }); });
(void)({ const Value t12738 = c2_11771; invoke(t12738, NM(61), SITE(8195), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
Value w795(const Call& c) { (void)c;  return Value(f795(c[0], c[1])); }
// function 28932
Value w901(const Call& c) { (void)c;     Value S38_12156 = c[0]; 
return ({ Obj* t14095 = object(9); copyInto(t14095, ({ const Value t14096 = S38_12156; ({ const Value t14097[] = {TX(662)}; invoke(t14096, NM(889), SITE(8942), t14097, uint32_t(1)); }); })); t14095->put(NM(125), Value(9.0)); t14095->put(NM(126), TX(960)); t14095->put(NM(112), TX(961)); t14095->put(NM(113), TX(961)); t14095->put(NM(637), TX(962)); t14095->put(NM(643), Value(1.0)); t14095->put(NM(122), Value(0.0)); t14095->put(NM(123), Value(0.0)); Value{t14095}; });
}
// function 29289
static Sleeper g955(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12265 = c[0]; 
const Value t14796 = listOf(({ const Value t14795[] = {S37_12265, TX(674), Value(2.0)}; call(G.group_968, undefined, t14795, uint32_t(3)); })); Value a2_12266 = element(t14796, 0.0); Value b_12267 = element(t14796, 1.0);
(void)(co_await Each{({ const Value t14797 = S37_12265; ({ const Value t14798[] = {({ const Value t14799 = a2_12266; ({ const Value t14800[] = {add(get(S37_12265, NM(0), SITE(9441)), Value(0.5)), get(S37_12265, NM(88), SITE(9442))}; invoke(t14799, NM(898), SITE(9443), t14800, uint32_t(2)); }); }), ({ const Value t14801 = b_12267; ({ const Value t14802[] = {Value((num(get(S37_12265, NM(0), SITE(9444))) - 0.5)), get(S37_12265, NM(88), SITE(9445))}; invoke(t14801, NM(898), SITE(9446), t14802, uint32_t(2)); }); })}; invoke(t14797, NM(240), SITE(9447), t14798, uint32_t(2)); }); })});
(void)({ const double t14803 = (-1.0); set(a2_12266, NM(96), Value(t14803), SITE(9448)); t14803; });
(void)({ const double t14804 = 1.0; set(b_12267, NM(96), Value(t14804), SITE(9449)); t14804; });
(void)(co_await Each{({ const Value t14805 = a2_12266; ({ const Value t14806[] = {TX(459), Value(2.0)}; invoke(t14805, NM(902), SITE(9450), t14806, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14807[] = {S37_12265, a2_12266, b_12267, Value(14.0)}; call(G.chat_5579, undefined, t14807, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14808 = S37_12265; ({ const Value t14809[] = {({ const Value t14810 = a2_12266; ({ const Value t14811[] = {Value(1.0)}; invoke(t14810, NM(904), SITE(9451), t14811, uint32_t(1)); }); }), ({ const Value t14812 = b_12267; ({ const Value t14813[] = {Value((-1.0))}; invoke(t14812, NM(904), SITE(9452), t14813, uint32_t(1)); }); })}; invoke(t14808, NM(240), SITE(9453), t14809, uint32_t(2)); }); })});
co_return undefined;
}
Value w955(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g955(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29365
Value w977(const Call& c) { (void)c;     Value a2_12306 = c[0]; 
return ({ const Value t14992 = a2_12306; ({ const Value t14993[] = {Value((-1.0))}; invoke(t14992, NM(904), SITE(9567), t14993, uint32_t(1)); }); });
}
// function 30355
Value w1123(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12597 = c.fn->held_()[0];  Value a2_12625 = c[0]; Value i_12626 = c[1]; 
return ({ const Value t17263 = a2_12625; ({ const Value t17264[] = {Value(({ double t17265 = (num(D9_12597) - 3.0); (t17265 - (num(i_12626) * 0.8)); })), get(G.Z_986, NM(93), SITE(11093)), made(SHAPE(185), {Value(true)})}; invoke(t17263, NM(898), SITE(11094), t17264, uint32_t(3)); }); });
}
// function 30586
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12665 = c[0]; 
Value w_12666 = ({ const Value t17642 = S37_12665; ({ const Value t17643[] = {TX(661), TX(35)}; invoke(t17642, NM(900), SITE(11351), t17643, uint32_t(2)); }); }); Value t_12667 = ({ const Value t17644 = S37_12665; ({ const Value t17645[] = {({ Obj* t17646 = object(2); copyInto(t17646, ({ const Value t17647 = S37_12665; ({ const Value t17648[] = {TX(1127)}; invoke(t17647, NM(889), SITE(11352), t17648, uint32_t(1)); }); })); t17646->put(NM(647), Value(0.0)); Value{t17646}; }), TX(32)}; invoke(t17644, NM(900), SITE(11353), t17645, uint32_t(2)); }); });
(void)({ const double t17649 = 1.0; set(w_12666, NM(127), Value(t17649), SITE(11354)); t17649; });
(void)(co_await Each{({ const Value t17650 = S37_12665; ({ const Value t17651[] = {({ const Value t17652 = w_12666; ({ const Value t17653[] = {get(S37_12665, NM(0), SITE(11355)), get(S37_12665, NM(88), SITE(11356))}; invoke(t17652, NM(898), SITE(11357), t17653, uint32_t(2)); }); }), ({ const Value t17654 = t_12667; ({ const Value t17655[] = {add(get(S37_12665, NM(0), SITE(11358)), Value(1.2)), get(S37_12665, NM(88), SITE(11359))}; invoke(t17654, NM(898), SITE(11360), t17655, uint32_t(2)); }); })}; invoke(t17650, NM(240), SITE(11361), t17651, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17656 = t_12667; ({ const Value t17657[] = {add(get(S37_12665, NM(0), SITE(11362)), Value(0.5)), get(S37_12665, NM(88), SITE(11363)), made(SHAPE(185), {Value(true)})}; invoke(t17656, NM(898), SITE(11364), t17657, uint32_t(3)); }); })});
(void)({ const Value t17658 = S37_12665; ({ const Value t17659[] = {TX(976), Value((-10.0)), w_12666}; invoke(t17658, NM(882), SITE(11365), t17659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17660 = S37_12665; ({ const Value t17661[] = {({ const Value t17662 = t_12667; ({ const Value t17663[] = {TX(917), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t17662, NM(902), SITE(11366), t17663, uint32_t(3)); }); }), ({ const Value t17664 = w_12666; ({ const Value t17665[] = {TX(917), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17664, NM(902), SITE(11367), t17665, uint32_t(3)); }); })}; invoke(t17660, NM(240), SITE(11368), t17661, uint32_t(2)); }); })});
if (truthy(({ const Value t17666 = S37_12665; ({ const Value t17667[] = {Value(0.55)}; invoke(t17666, NM(584), SITE(11369), t17667, uint32_t(1)); }); }))) {
{
(void)({ const Value t17668 = S37_12665; ({ const Value t17669[] = {TX(974), Value((-12.0)), w_12666}; invoke(t17668, NM(882), SITE(11370), t17669, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17670 = S37_12665; ({ const Value t17671[] = {({ const Value t17672 = w_12666; ({ const Value t17673[] = {TX(1138), Value(1.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17672, NM(902), SITE(11371), t17673, uint32_t(3)); }); }), ({ const Value t17674 = t_12667; ({ const Value t17675[] = {TX(916), Value(1.0)}; invoke(t17674, NM(902), SITE(11372), t17675, uint32_t(2)); }); })}; invoke(t17670, NM(240), SITE(11373), t17671, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17676 = S37_12665; ({ const Value t17677[] = {({ const Value t17678 = w_12666; ({ const Value t17679[] = {TX(1138), Value(1.2), made(SHAPE(177), {Value(1.0)})}; invoke(t17678, NM(902), SITE(11374), t17679, uint32_t(3)); }); }), ({ const Value t17680 = t_12667; ({ const Value t17681[] = {TX(995), Value(1.6)}; invoke(t17680, NM(902), SITE(11375), t17681, uint32_t(2)); }); })}; invoke(t17676, NM(240), SITE(11376), t17677, uint32_t(2)); }); })});
(void)({ const Value t17682 = S37_12665; ({ const Value t17683[] = {({ const Value t17684 = t_12667; ({ const Value t17685[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17684, NM(904), SITE(11377), t17685, uint32_t(2)); }); })}; invoke(t17682, NM(291), SITE(11378), t17683, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17686 = w_12666; ({ const Value t17687[] = {TX(676), Value(2.0)}; invoke(t17686, NM(902), SITE(11379), t17687, uint32_t(2)); }); })});
(void)({ const Value t17688 = S37_12665; ({ const Value t17689[] = {TX(955), Value((-14.0)), w_12666}; invoke(t17688, NM(882), SITE(11380), t17689, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17690 = w_12666; ({ const Value t17691[] = {TX(752), Value(3.0)}; invoke(t17690, NM(902), SITE(11381), t17691, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17692 = w_12666; ({ const Value t17693[] = {Value(1.0)}; invoke(t17692, NM(904), SITE(11382), t17693, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t17694 = 0.0; set(w_12666, NM(127), Value(t17694), SITE(11383)); t17694; });
(void)({ const double t17695 = 1.0; set(t_12667, NM(127), Value(t17695), SITE(11384)); t17695; });
Value h4_12668 = ({ const Value t17696 = S37_12665; ({ const Value t17697[] = {({ const Value t17698 = S37_12665; ({ const Value t17699[] = {TX(933), TX(662), TX(749), TX(708)}; invoke(t17698, NM(899), SITE(11385), t17699, uint32_t(4)); }); }), TX(32), get(S37_12665, NM(88), SITE(11386))}; invoke(t17696, NM(900), SITE(11387), t17697, uint32_t(3)); }); }); Value d_12669 = ({ const Value t17705 = ({ const Value t17700 = S37_12665; ({ const Value t17701[] = {Value(0.5)}; invoke(t17700, NM(584), SITE(11388), t17701, uint32_t(1)); }); }); !truthy(t17705) ? t17705 : ({ const Value t17702 = S37_12665; ({ const Value t17703[] = {({ const Value t17704[] = {S37_12665}; call(G.breed_989, undefined, t17704, uint32_t(1)); }), h4_12668}; invoke(t17702, NM(901), SITE(11389), t17703, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t17706 = S37_12665; ({ const Value t17707[] = {({ const Value t17708 = t_12667; ({ const Value t17709[] = {Value((num(element(get(S37_12665, NM(296), SITE(11390)), 1.0)) - 1.0)), get(S37_12665, NM(88), SITE(11391)), made(SHAPE(185), {Value(true)})}; invoke(t17708, NM(898), SITE(11392), t17709, uint32_t(3)); }); }), ({ const Value t17710 = h4_12668; ({ const Value t17711[] = {Value((num(element(get(S37_12665, NM(296), SITE(11393)), 1.0)) - 2.4)), get(S37_12665, NM(88), SITE(11394))}; invoke(t17710, NM(898), SITE(11395), t17711, uint32_t(2)); }); })}; invoke(t17706, NM(240), SITE(11396), t17707, uint32_t(2)); }); })});
if (truthy(d_12669)) {
{
(void)({ const bool t17713 = ({ const bool t17712 = true; set(d_12669, NM(450), Value(t17712), SITE(11397)); t17712; }); set(d_12669, NM(903), Value(t17713), SITE(11398)); t17713; });
(void)({ const Value t17714[] = {S37_12665, d_12669, Value((-8.0))}; call(G.bark_990, undefined, t17714, uint32_t(3)); });
}
}
(void)({ const Value t17715 = S37_12665; ({ const Value t17716[] = {TX(1043), Value((-8.0)), h4_12668}; invoke(t17715, NM(882), SITE(11399), t17716, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17717 = S37_12665; ({ const Value t17718[] = {({ const Value t17719 = t_12667; ({ const Value t17720[] = {TX(995), Value(2.0)}; invoke(t17719, NM(902), SITE(11400), t17720, uint32_t(2)); }); }), ({ const Value t17721 = h4_12668; ({ const Value t17722[] = {TX(752), Value(2.0)}; invoke(t17721, NM(902), SITE(11401), t17722, uint32_t(2)); }); })}; invoke(t17717, NM(240), SITE(11402), t17718, uint32_t(2)); }); })});
(void)({ const double t17723 = 0.0; set(t_12667, NM(127), Value(t17723), SITE(11403)); t17723; });
(void)({ const double t17724 = 1.0; set(h4_12668, NM(127), Value(t17724), SITE(11404)); t17724; });
(void)({ const Value t17725 = S37_12665; ({ const Value t17726[] = {({ const Value t17727 = t_12667; ({ const Value t17728[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17727, NM(904), SITE(11405), t17728, uint32_t(2)); }); })}; invoke(t17725, NM(291), SITE(11406), t17726, uint32_t(1)); }); });
if (truthy(d_12669)) {
(void)({ const bool t17730 = ({ const bool t17729 = false; set(d_12669, NM(450), Value(t17729), SITE(11407)); t17729; }); set(d_12669, NM(903), Value(t17730), SITE(11408)); t17730; });
}
(void)(co_await Each{({ const Value t17731 = h4_12668; ({ const Value t17732[] = {add(get(S37_12665, NM(0), SITE(11409)), Value(0.8)), get(S37_12665, NM(88), SITE(11410))}; invoke(t17731, NM(898), SITE(11411), t17732, uint32_t(2)); }); })});
(void)({ const double t17733 = 0.0; set(h4_12668, NM(127), Value(t17733), SITE(11412)); t17733; });
(void)({ const double t17734 = 1.0; set(w_12666, NM(127), Value(t17734), SITE(11413)); t17734; });
(void)(co_await Each{({ const Value t17735 = S37_12665; ({ const Value t17736[] = {({ const Value t17737 = w_12666; ({ const Value t17738[] = {TX(1106), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17737, NM(902), SITE(11414), t17738, uint32_t(3)); }); }), ({ const Value t17739 = h4_12668; ({ const Value t17740[] = {TX(1106), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t17739, NM(902), SITE(11415), t17740, uint32_t(3)); }); })}; invoke(t17735, NM(240), SITE(11416), t17736, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17741 = S37_12665; ({ const Value t17742[] = {({ const Value t17743 = w_12666; ({ const Value t17744[] = {Value((-1.0))}; invoke(t17743, NM(904), SITE(11417), t17744, uint32_t(1)); }); }), ({ const Value t17745 = h4_12668; ({ const Value t17746[] = {Value(1.0)}; invoke(t17745, NM(904), SITE(11418), t17746, uint32_t(1)); }); })}; invoke(t17741, NM(240), SITE(11419), t17742, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31991
Value w1295(const Call& c) { (void)c;     Value q2_13096 = c[0]; 
return Value(!truthy(get(q2_13096, NM(838), SITE(13286))));
}
// function 32125
Value w1321(const Call& c) { (void)c;     Value a2_13152 = c[0]; 
return ({ const Value t20943 = a2_13152; ({ const Value t20944[] = {TX(721), Value(2.0)}; invoke(t20943, NM(902), SITE(13508), t20944, uint32_t(2)); }); });
}
// function 33709
static Sleeper g1371(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_13343 = c.fn->held_()[0]; const Value a2_13340 = c.fn->held_()[1]; const Value b_13341 = c.fn->held_()[2];  
while (!truthy(get(g_13343, NM(908), SITE(14279)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22131 = (num(({ Value t22130 = get(a2_13340, NM(0), SITE(14280)); add(t22130, get(b_13341, NM(0), SITE(14281))); })) / 2.0); set(g_13343, NM(0), Value(t22131), SITE(14282)); t22131; });
(void)({ const bool t22132 = false; set(g_13343, NM(931), Value(t22132), SITE(14283)); t22132; });
}
}
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36570
Value w1455(const Call& c) { (void)c;   const Value c2_13681 = c.fn->held_()[0]; const Value q2_13687 = c.fn->held_()[1]; const double turn4_13706 = num(c.fn->held_()[2]); const Value f3_13738 = c.fn->held_()[3];   
(void)({ const Value t23347 = c2_13681; ({ Arr* t23348 = array(1); spread(t23348, get(q2_13687, NM(584), SITE(15235))); const Value t23348r = invoke(t23347, NM(165), SITE(15236), t23348->a, uint32_t(t23348->n)); keep(t23348); t23348r; }); });
(void)({ const Value t23349 = c2_13681; ({ const Value t23350[] = {Value(turn4_13706)}; invoke(t23349, NM(531), SITE(15237), t23350, uint32_t(1)); }); });
(void)call(f3_13738, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 37292
Value w1477(const Call& c) { (void)c;   const Value f3_13851 = c.fn->held_()[0]; const Value x_13852 = c.fn->held_()[1]; const Value y_13853 = c.fn->held_()[2];  Value q2_13855 = c[0]; 
return Value(((((({ Value t23787 = get(q2_13855, NM(117), SITE(15691)); (num(t23787) * num(get(f3_13851, NM(117), SITE(15692)))); }) > 0.0) && ({ Value t23788 = get(q2_13855, NM(1006), SITE(15693)); equal(t23788, get(f3_13851, NM(1006), SITE(15694))); })) && (std::fabs((num(element(({ Value t23789 = get(q2_13855, NM(154), SITE(15695)); element(t23789, (num(lengthOf(get(q2_13855, NM(154), SITE(15696)), SITE(15697))) - 1.0)); }), 0.0)) - num(x_13852))) < 26.0)) && (std::fabs((num(element(({ Value t23790 = get(q2_13855, NM(154), SITE(15698)); element(t23790, (num(lengthOf(get(q2_13855, NM(154), SITE(15699)), SITE(15700))) - 1.0)); }), 1.0)) - num(y_13853))) < 5.0)));
}
// function 38892
Value w1512(const Call& c) { (void)c;     Value q2_14277 = c[0]; 
return element(q2_14277, 1.0);
}
// function 41404
Value w1532(const Call& c) { (void)c;     Value q2_14425 = c[0]; 
return get(q2_14425, NM(110), SITE(16324));
}
// function 41774
Value w1564(const Call& c) { (void)c;   const Value b_14674 = c.fn->held_()[0]; const Value c2_14675 = c.fn->held_()[1]; const Value a2_14673 = c.fn->held_()[2]; const double t_14672 = num(c.fn->held_()[3]); const Value d_14676 = c.fn->held_()[4];  Value j_14677 = c[0]; 
return Value((0.5 * ({ double t25261 = ({ double t25257 = ({ double t25253 = (2.0 * num(element(b_14674, j_14677))); (t25253 + (({ Value t25252 = element(c2_14675, j_14677); (num(t25252) - num(element(a2_14673, j_14677))); }) * t_14672)); }); (t25257 + ((({ double t25256 = ({ double t25255 = ({ double t25254 = (2.0 * num(element(a2_14673, j_14677))); (t25254 - (5.0 * num(element(b_14674, j_14677)))); }); (t25255 + (4.0 * num(element(c2_14675, j_14677)))); }); (t25256 - num(element(d_14676, j_14677))); }) * t_14672) * t_14672)); }); (t25261 + (num(({ double t25260 = ({ double t25259 = ({ double t25258 = (3.0 * num(element(b_14674, j_14677))); (t25258 - num(element(a2_14673, j_14677))); }); (t25259 - (3.0 * num(element(c2_14675, j_14677)))); }); add(Value(t25260), element(d_14676, j_14677)); })) * Jpow(t_14672, 3.0))); })));
}
// laced 42324
Value f1616(Value sp_14939, Value m3_14940, double l_14941, Value blur3_14942, Value ctx_14749, Value tone3_14767, Value base9_14777, Value o_14754, Value roll4_14776, Value dir_14758) { Globals& G = *now_; 
double q2_14943 = (num(get(sp_14939, NM(1052), SITE(17297))) - 0.03);
(void)({ const Value t26123 = base9_14777; set(ctx_14749, NM(163), t26123, SITE(17298)); t26123; });
(void)f1617(0.0, 1.0, ({ const Value t26124[] = {TX(1514)}; call(tone3_14767, undefined, t26124, uint32_t(1)); }), ctx_14749);
(void)f1617(0.0, 0.5, ({ const Value t26125[] = {TX(1515)}; call(tone3_14767, undefined, t26125, uint32_t(1)); }), ctx_14749);
if (less(blur3_14942, Value(1.0), 0)) {
for (Walk t26126(listed({listed({Value(0.034), TX(1516), Value(0.7)}), listed({Value(0.021), ({ const Value t26128[] = {m3_14940, TX(1482), Value(0.3)}; call(G.mix4_1170, undefined, t26128, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26129[] = {m3_14940, TX(259), Value(0.5)}; call(G.mix4_1170, undefined, t26129, uint32_t(3)); }), Value(1.0)})})); t26126.next();) { const Value t26127 = listOf(t26126.now()); Value w_14955 = element(t26127, 0.0); Value h4_14956 = element(t26127, 1.0); Value v_14957 = element(t26127, 2.0);
{
(void)({ const double t26130 = Jmax(num(w_14955), (less(w_14955, Value(0.03), 1) ? 0.0 : (0.5 * l_14941))); set(ctx_14749, NM(144), Value(t26130), SITE(17299)); t26130; });
(void)({ const Value t26132 = ({ const Value t26131[] = {h4_14956}; call(tone3_14767, undefined, t26131, uint32_t(1)); }); set(ctx_14749, NM(140), t26132, SITE(17300)); t26132; });
(void)({ const double t26134 = ({ double t26133 = (num(base9_14777) * num(v_14957)); (t26133 * (1.0 - (0.85 * num(blur3_14942)))); }); set(ctx_14749, NM(163), Value(t26134), SITE(17301)); t26134; });
(void)({ const Value t26135 = ctx_14749; ({ const Value t26136[] = {element(sp_14939, 0.0)}; invoke(t26135, NM(145), SITE(17302), t26136, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_14942)) {
{
(void)({ const double t26137 = ((num(base9_14777) * 0.34) * num(blur3_14942)); set(ctx_14749, NM(163), Value(t26137), SITE(17303)); t26137; });
(void)f1617(0.16, q2_14943, ({ const Value t26138[] = {m3_14940}; call(tone3_14767, undefined, t26138, uint32_t(1)); }), ctx_14749);
}
}
(void)({ const Value t26139 = base9_14777; set(ctx_14749, NM(163), t26139, SITE(17304)); t26139; });
(void)f1617(q2_14943, 1.0, f1618(q2_14943, 1.0, listed({listed({Value(0.0), ({ const Value t26140[] = {m3_14940, TX(1482), Value(0.6)}; call(G.mix4_1170, undefined, t26140, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26141[] = {m3_14940, TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26141, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26142[] = {m3_14940, TX(259), Value(0.12)}; call(G.mix4_1170, undefined, t26142, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26143[] = {m3_14940, TX(1482), Value(0.34)}; call(G.mix4_1170, undefined, t26143, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26144[] = {m3_14940, TX(259), Value(0.6)}; call(G.mix4_1170, undefined, t26144, uint32_t(3)); })}), listed({Value(0.9), m3_14940}), listed({Value(1.0), ({ const Value t26145[] = {m3_14940, TX(1482), Value(0.55)}; call(G.mix4_1170, undefined, t26145, uint32_t(3)); })})}), ctx_14749, tone3_14767), ctx_14749);
if (truthy(({ const Value t26146 = get(o_14754, NM(1015), SITE(17305)); !truthy(t26146) ? t26146 : get(ctx_14749, NM(1100), SITE(17306)); }))) {
(void)f1617(q2_14943, 1.0, f1615((num(roll4_14776) * num(dir_14758)), 0.7, ctx_14749), ctx_14749);
}
(void)f1617(0.0, 0.17, f1618(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26147[] = {m3_14940, TX(259), Value(0.4)}; call(G.mix4_1170, undefined, t26147, uint32_t(3)); })}), listed({Value(0.6), m3_14940}), listed({Value(1.0), ({ const Value t26148[] = {m3_14940, TX(1482), Value(0.55)}; call(G.mix4_1170, undefined, t26148, uint32_t(3)); })})}), ctx_14749, tone3_14767), ctx_14749);
(void)({ const Value t26149 = ctx_14749; invoke(t26149, NM(141), SITE(17307), nullptr, uint32_t(0)); });
for (Walk t26150(listed({Value(1.0), Value((-1.0))})); t26150.next();) { Value s2_14958 = t26150.now();
{
(void)({ const Value t26151 = ctx_14749; ({ const Value t26152[] = {Value(0.0), Value((0.085 * num(s2_14958)))}; invoke(t26151, NM(148), SITE(17308), t26152, uint32_t(2)); }); });
(void)({ const Value t26153 = ctx_14749; ({ const Value t26154[] = {Value((0.2 * num(s2_14958))), Value((0.1 * num(s2_14958))), Value((0.33 * num(s2_14958))), Value((0.055 * num(s2_14958)))}; invoke(t26153, NM(329), SITE(17309), t26154, uint32_t(4)); }); });
(void)({ const Value t26155 = ctx_14749; ({ const Value t26156[] = {Value((0.36 * num(s2_14958))), Value(0.0), Value((0.3 * num(s2_14958))), Value(((-0.03) * num(s2_14958)))}; invoke(t26155, NM(329), SITE(17310), t26156, uint32_t(4)); }); });
(void)({ const Value t26157 = ctx_14749; ({ const Value t26158[] = {Value((0.16 * num(s2_14958))), Value(((-0.02) * num(s2_14958))), Value(0.0), Value(((-0.085) * num(s2_14958)))}; invoke(t26157, NM(329), SITE(17311), t26158, uint32_t(4)); }); });
}
}
(void)({ const Value t26161 = ({ const Value t26159[] = {({ const Value t26160[] = {m3_14940, TX(259), Value(0.35)}; call(G.mix4_1170, undefined, t26160, uint32_t(3)); })}; call(tone3_14767, undefined, t26159, uint32_t(1)); }); set(ctx_14749, NM(49), t26161, SITE(17312)); t26161; });
(void)({ const double t26162 = (num(base9_14777) * (1.0 - (0.8 * num(blur3_14942)))); set(ctx_14749, NM(163), Value(t26162), SITE(17313)); t26162; });
(void)({ const Value t26163 = ctx_14749; invoke(t26163, NM(143), SITE(17314), nullptr, uint32_t(0)); });
(void)({ const double t26164 = (0.7 * l_14941); set(ctx_14749, NM(144), Value(t26164), SITE(17315)); t26164; });
(void)({ const Value t26165 = TX(1517); set(ctx_14749, NM(140), t26165, SITE(17316)); t26165; });
(void)({ const Value t26166 = ctx_14749; invoke(t26166, NM(145), SITE(17317), nullptr, uint32_t(0)); });
(void)({ const Value t26167 = base9_14777; set(ctx_14749, NM(163), t26167, SITE(17318)); t26167; });
(void)f1617(0.0, 0.08, f1618(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26168[] = {m3_14940, TX(259), Value(0.7)}; call(G.mix4_1170, undefined, t26168, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26169[] = {m3_14940, TX(1482), Value(0.2)}; call(G.mix4_1170, undefined, t26169, uint32_t(3)); })})}), ctx_14749, tone3_14767), ctx_14749);
return undefined;
}
// tiles 43796
static Sleeper g1648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
if (truthy(G.G4_1212)) {
co_return undefined;
}
Value f3_15155 = ({ const Value t26964 = listed({Value(4.0), Value(8.0), Value(16.0), Value(32.0), Value(64.0)}); ({ const Value t26965[] = {Value(function(w1649, "", 1, {}, 2))}; invoke(t26964, NM(41), SITE(17870), t26965, uint32_t(1)); }); }); Value g_15156 = ({ const Value t26966 = listed({Value(6.0), Value(13.0), Value(27.0)}); ({ const Value t26967[] = {Value(function(w1650, "", 1, {}, 2))}; invoke(t26966, NM(41), SITE(17871), t26967, uint32_t(1)); }); }); Value a2_15157 = ({ const Value t26968[] = {Value(({ double t26969 = G.N2_1207; (t26969 * G.N2_1207); }))}; construct(global(NM(490), SITE(17872)), t26968, uint32_t(1)); }); Value b_15158 = ({ const Value t26970[] = {Value(({ double t26971 = G.N2_1207; (t26971 * G.N2_1207); }))}; construct(global(NM(490), SITE(17873)), t26970, uint32_t(1)); });
{ double y_15161 = 0.0;
for (; ({ double t26973 = y_15161; (t26973 < G.N2_1207); }); (y_15161 = (y_15161 + 1.0))) {
{
{ double x_15162 = 0.0;
for (; ({ double t26975 = x_15162; (t26975 < G.N2_1207); }); (x_15162 = (x_15162 + 1.0))) {
{
double u_15163 = ({ double t26976 = x_15162; (t26976 / G.N2_1207); }); double v_15164 = ({ double t26977 = y_15161; (t26977 / G.N2_1207); }); double i_15165 = ({ double t26979 = ({ double t26978 = y_15161; (t26978 * G.N2_1207); }); (t26979 + x_15162); });
double s2_15166 = 0.0; double k_15167 = 1.0;
for (Walk t26980(f3_15155); t26980.next();) { Value q2_15168 = t26980.now();
{
(void)(s2_15166 = ({ double t26983 = s2_15166; (t26983 + ({ double t26982 = k_15167; (t26982 * num(({ const Value t26981[] = {Value(u_15163), Value(v_15164)}; call(q2_15168, undefined, t26981, uint32_t(2)); }))); })); }));
(void)(k_15167 = (k_15167 * 0.54));
}
}
(void)({ const double t26984 = (s2_15166 * 1.25); put(a2_15157, Value(i_15165), Value(t26984)); t26984; });
(void)({ const Value t26997 = ({ const Value t26985[] = {Value((1.0 - (({ double t26996 = ({ double t26992 = (0.56 * num(({ const Value t26986 = g_15156; const Value t26987 = element(t26986, Value(0.0)); ({ const Value t26988[] = {Value(u_15163), Value(v_15164)}; call(t26987, t26986, t26988, uint32_t(2)); }); }))); (t26992 + (0.29 * num(({ const Value t26989 = g_15156; const Value t26990 = element(t26989, Value(1.0)); ({ const Value t26991[] = {Value(u_15163), Value(v_15164)}; call(t26990, t26989, t26991, uint32_t(2)); }); })))); }); (t26996 + (0.15 * num(({ const Value t26993 = g_15156; const Value t26994 = element(t26993, Value(2.0)); ({ const Value t26995[] = {Value(u_15163), Value(v_15164)}; call(t26994, t26993, t26995, uint32_t(2)); }); })))); }) * 1.45)))}; call(G.clamp_25, undefined, t26985, uint32_t(1)); }); put(b_15158, Value(i_15165), t26997); t26997; });
}
} }
if (({ double t26998 = y_15161; (t26998 == (G.N2_1207 - 1.0)); })) {
{
(void)(G.F3_1211 = a2_15157);
(void)(G.G4_1212 = b_15158);
}
}
(void)(co_await Rest{Value(G.N2_1207)});
}
} }
co_return undefined;
}
Value w1648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// one7 45435
Value f1685(Value q2_15920, Value n3_15921, Value z_15887, Value f3_15780, Value dz_15781, Value r_15882, double id_15906, double seed2_15907, Value stay_15794, Value X_15904, double m3_15888, Value carX_15787, double at14_15901, double dr_15892, Value s2_15782, double come_15905, Value yh_15779, Value box10_15776, double soon2_15799, Value right_15777, Value here3_15785, double clear2_15792, Value L2_15775, Value H6_15788, Value K_15773, Value cx_15790, Value rain2_15793, Box* SPOT2_15808, Box* drawn_15803, Value time_15784, Value c2_15774) { 
Value Z6_15922 = add(z_15887, element(q2_15920, 2.0)); double M7_15923 = (num(f3_15780) / num(add(Z6_15922, dz_15781)));
(void)({ Value t28287 = element(q2_15920, 0.0); double t28288 = (id_15906 + (num(add(n3_15921, Value(1.0))) * 100000000.0)); double t28289 = (seed2_15907 + (17.0 * num(add(n3_15921, Value(1.0))))); Value t28290 = (truthy(stay_15794) ? add(X_15904, Value((num(element(q2_15920, 1.0)) * m3_15888))) : add(carX_15787, Value((((num(add(Value(at14_15901), element(q2_15920, 1.0))) - dr_15892) - num(s2_15782)) * M7_15923)))); Value t28291 = element(q2_15920, 3.0); Value t28292 = element(q2_15920, 4.0); Value t28293 = element(q2_15920, 5.0); f1682(r_15882, t28287, t28288, t28289, Z6_15922, M7_15923, t28290, t28291, t28292, t28293, come_15905, Value(({ Value t28286 = element(q2_15920, 6.0); (num(t28286) * num(get(r_15882, NM(1177), SITE(18452)))); })), undefined, undefined, undefined, f3_15780, yh_15779, dz_15781, box10_15776, soon2_15799, right_15777, here3_15785, clear2_15792, L2_15775, H6_15788, K_15773, cx_15790, stay_15794, rain2_15793, carX_15787, SPOT2_15808, drawn_15803, time_15784, c2_15774); });
return undefined;
}
// drawOut 49267
Value f1737(Value x_16279, Value place8_16280, Value X_16281, Value Y_16282, Value k_16283, Value o_16284) { Globals& G = *now_; if (missing(o_16284)) o_16284 = Value(object()); 
Value q2_16285 = element(G.OUT2_1422, place8_16280);
if (!truthy(q2_16285)) {
return undefined;
}
if (!truthy(G.W_1424)) {
{
(void)call(G.fetchOut_1426, undefined, nullptr, uint32_t(0));
return undefined;
}
}
Value A3_16286 = element(G.ART_1167, place8_16280);
(void)({ const Value t29048 = x_16279; invoke(t29048, NM(54), SITE(18904), nullptr, uint32_t(0)); });
if (less(get(o_16284, NM(96), SITE(18905)), Value(0.0), 0)) {
{
(void)({ const Value t29049 = x_16279; ({ const Value t29050[] = {X_16281, Value(0.0)}; invoke(t29049, NM(165), SITE(18906), t29050, uint32_t(2)); }); });
(void)({ const Value t29051 = x_16279; ({ const Value t29052[] = {Value((-1.0)), Value(1.0)}; invoke(t29051, NM(137), SITE(18907), t29052, uint32_t(2)); }); });
(void)({ const Value t29053 = x_16279; ({ const Value t29054[] = {Value((-num(X_16281))), Value(0.0)}; invoke(t29053, NM(165), SITE(18908), t29054, uint32_t(2)); }); });
}
}
(void)({ const Value t29057 = ({ const Value t29055 = G.W_1424; ({ const Value t29056[] = {x_16279, k_16283}; invoke(t29055, NM(1258), SITE(18909), t29056, uint32_t(2)); }); }); ({ const Value t29058[] = {X_16281, Y_16282, Value(function(w1738, "", 1, {q2_16285, A3_16286, o_16284}, 2))}; invoke(t29057, NM(6), SITE(18910), t29058, uint32_t(3)); }); });
(void)({ const Value t29059 = x_16279; invoke(t29059, NM(61), SITE(18911), nullptr, uint32_t(0)); });
return undefined;
}
// dirt 50031
Value f1810(Value K_16809, Value R3_16810, Value t_16811, double a2_16812, double b_16813) { Globals& G = *now_; 
const Value t29937 = K_16809; needObject(t29937); Value c2_16814 = get(t29937, NM(110), SITE(19460)); Value PX_16815 = get(t29937, NM(268), SITE(19461)); Value PY_16816 = get(t29937, NM(269), SITE(19462)); Value world_16817 = get(t29937, NM(101), SITE(19463)); Value css11_16818 = get(t29937, NM(198), SITE(19464)); Value mixc14_16819 = get(t29937, NM(199), SITE(19465)); Value L2_16820 = get(t29937, NM(154), SITE(19466)); Value frost_16821 = get(t29937, NM(253), SITE(19467)); Value smear_16822 = get(t29937, NM(349), SITE(19468)); Value WHITE30_16823 = get(t29937, NM(1004), SITE(19469)); Value BLACK22_16824 = get(t29937, NM(1005), SITE(19470)); Value hash3_16825 = get(t29937, NM(1281), SITE(19471)); Value noise3_16826 = get(t29937, NM(1282), SITE(19472)); Value here3_16827 = get(t29937, NM(102), SITE(19473)); Value white2_16828 = get(t29937, NM(307), SITE(19474)); Value H6_16829 = get(world_16817, NM(344), SITE(19475)); Value sd_16830 = get(world_16817, NM(86), SITE(19476)); Value RR_16831 = ({ const Value t29938 = world_16817; ({ const Value t29939[] = {Value(a2_16812)}; invoke(t29938, NM(385), SITE(19477), t29939, uint32_t(1)); }); }); Value q2_16832 = ({ const Value t29940[] = {get(world_16817, NM(63), SITE(19478)), RR_16831}; call(G.soilOf_59, undefined, t29940, uint32_t(2)); }); Value soil_16833 = ({ const Value t29941[] = {({ const Value t29942[] = {({ const Value t29943 = L2_16820; ({ const Value t29944[] = {q2_16832}; invoke(t29943, NM(237), SITE(19479), t29944, uint32_t(1)); }); }), Value(0.7)}; call(frost_16821, undefined, t29942, uint32_t(2)); }), get(L2_16820, NM(63), SITE(19480)), Value((0.18 * num(get(L2_16820, NM(189), SITE(19481)))))}; call(mixc14_16819, undefined, t29941, uint32_t(3)); }); Value wet6_16834 = ({ const Value t29945[] = {({ const Value t29946 = get(here3_16827, NM(468), SITE(19482)); truthy(t29946) ? t29946 : Value(0.0); })}; call(G.clamp10_1448, undefined, t29945, uint32_t(1)); }); Value body3_16835 = ({ const Value t29947[] = {soil_16833, ({ const Value t29948[] = {({ const Value t29949[] = {soil_16833, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc14_16819, undefined, t29949, uint32_t(3)); }), BLACK22_16824, Value(0.3)}; call(mixc14_16819, undefined, t29948, uint32_t(3)); }), Value((0.75 * num(wet6_16834)))}; call(mixc14_16819, undefined, t29947, uint32_t(3)); }); Value calm2_16836 = ({ const Value t29950[] = {Value((1.0 - (num(smear_16822) / 2.0)))}; call(G.clamp10_1448, undefined, t29950, uint32_t(1)); }); Value e0_16837 = Value(function(w1811, "e0", 1, {world_16817, noise3_16826, sd_16830, calm2_16836}, 2)); Value e1_16838 = Value(function(w1812, "e1", 1, {world_16817, noise3_16826, sd_16830, calm2_16836}, 2));
Value g_16840 = Value(function(w1814, "g", 1, {t_16811}, 2));
(void)({ g_16840; undefined; });
(void)({ const Value t29951[] = {K_16809, R3_16810, e0_16837, e1_16838, Value(a2_16812), Value(b_16813)}; call(G.band_1450, undefined, t29951, uint32_t(6)); });
(void)({ const Value t29953 = ({ const Value t29952[] = {body3_16835}; call(css11_16818, undefined, t29952, uint32_t(1)); }); set(c2_16814, NM(49), t29953, SITE(19483)); t29953; });
(void)({ const Value t29954 = c2_16814; invoke(t29954, NM(143), SITE(19484), nullptr, uint32_t(0)); });
if ((({ Value t29955 = get(t_16811, NM(75), SITE(19485)); less(t29955, get(R3_16810, NM(99), SITE(19486)), 1); }) || ({ Value t29956 = get(t_16811, NM(76), SITE(19487)); less(t29956, get(R3_16810, NM(100), SITE(19488)), 0); }))) {
{
for (Walk t29957(listed({get(t_16811, NM(75), SITE(19489)), get(t_16811, NM(76), SITE(19490))})); t29957.next();) { Value e_16846 = t29957.now();
if ((less(e_16846, get(R3_16810, NM(99), SITE(19491)), 1) && less(e_16846, get(R3_16810, NM(100), SITE(19492)), 0))) {
{
double d_16847 = (equal(e_16846, get(t_16811, NM(75), SITE(19493))) ? (-1.0) : 1.0);
(void)({ const Value t29958 = c2_16814; invoke(t29958, NM(141), SITE(19494), nullptr, uint32_t(0)); });
Value l_16848 = Value(array());
{ double k_16849 = 0.0;
for (; (k_16849 <= 9.0); (k_16849 = (k_16849 + 1.0))) {
{
double z_16850 = (28.0 + ((8.0 * k_16849) / 9.0));
(void)({ const Value t29960 = l_16848; ({ const Value t29961[] = {listed({add(e_16846, Value((d_16847 * (1.2 + (3.4 * num(({ const Value t29962[] = {sd_16830, Value(1745.0), Value(Jround(num(e_16846))), Value(k_16849)}; call(hash3_16825, undefined, t29962, uint32_t(4)); }))))))), Value(z_16850)})}; invoke(t29960, NM(5), SITE(19495), t29961, uint32_t(1)); }); });
}
} }
(void)({ const Value t29963 = c2_16814; ({ const Value t29964[] = {({ const Value t29965[] = {Value((num(e_16846) - (d_16847 * 0.1))), Value(28.0)}; call(PX_16815, undefined, t29965, uint32_t(2)); }), ({ const Value t29966[] = {({ const Value t29967[] = {e_16846}; call(H6_16829, undefined, t29967, uint32_t(1)); }), Value(28.0)}; call(PY_16816, undefined, t29966, uint32_t(2)); })}; invoke(t29963, NM(148), SITE(19496), t29964, uint32_t(2)); }); });
for (Walk t29968(l_16848); t29968.next();) { const Value t29969 = listOf(t29968.now()); Value X_16851 = element(t29969, 0.0); Value z_16852 = element(t29969, 1.0);
(void)({ const Value t29970 = c2_16814; ({ const Value t29971[] = {({ const Value t29972[] = {X_16851, z_16852}; call(PX_16815, undefined, t29972, uint32_t(2)); }), ({ const Value t29973[] = {({ const Value t29974[] = {X_16851}; call(H6_16829, undefined, t29974, uint32_t(1)); }), z_16852}; call(PY_16816, undefined, t29973, uint32_t(2)); })}; invoke(t29970, NM(147), SITE(19497), t29971, uint32_t(2)); }); });
}
(void)({ const Value t29975 = c2_16814; ({ const Value t29976[] = {({ const Value t29977[] = {Value((num(e_16846) - (d_16847 * 0.1))), Value(36.0)}; call(PX_16815, undefined, t29977, uint32_t(2)); }), ({ const Value t29978[] = {({ const Value t29979[] = {e_16846}; call(H6_16829, undefined, t29979, uint32_t(1)); }), Value(36.0)}; call(PY_16816, undefined, t29978, uint32_t(2)); })}; invoke(t29975, NM(147), SITE(19498), t29976, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_16814; invoke(t29980, NM(146), SITE(19499), nullptr, uint32_t(0)); });
(void)({ const Value t29982 = ({ const Value t29981[] = {body3_16835, Value(0.75)}; call(css11_16818, undefined, t29981, uint32_t(2)); }); set(c2_16814, NM(49), t29982, SITE(19500)); t29982; });
(void)({ const Value t29983 = c2_16814; invoke(t29983, NM(143), SITE(19501), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t29984(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t29984.next();) { const Value t29985 = listOf(t29984.now()); Value z_16853 = element(t29985, 0.0); Value w_16854 = element(t29985, 1.0); Value k_16855 = element(t29985, 2.0);
{
(void)({ const Value t29986[] = {K_16809, R3_16810, Value(function(w1815, "", 1, {z_16853, w_16854, noise3_16826, sd_16830}, 2)), Value(function(w1816, "", 1, {z_16853, w_16854, noise3_16826, sd_16830}, 2)), Value(a2_16812), Value(b_16813)}; call(G.band_1450, undefined, t29986, uint32_t(6)); });
(void)({ const Value t29989 = ({ const Value t29987[] = {({ const Value t29988[] = {body3_16835, BLACK22_16824, Value(0.5)}; call(mixc14_16819, undefined, t29988, uint32_t(3)); }), add(k_16855, Value((0.12 * num(wet6_16834))))}; call(css11_16818, undefined, t29987, uint32_t(2)); }); set(c2_16814, NM(49), t29989, SITE(19502)); t29989; });
(void)({ const Value t29990 = c2_16814; invoke(t29990, NM(143), SITE(19503), nullptr, uint32_t(0)); });
}
}
for (Walk t29991(listed({Value(30.0), Value(31.9), Value(33.7)})); t29991.next();) { Value z_16858 = t29991.now();
{
(void)({ const Value t29992[] = {K_16809, R3_16810, Value(function(w1817, "", 1, {z_16858, noise3_16826, sd_16830}, 2)), Value(function(w1818, "", 1, {z_16858}, 2)), Value(a2_16812), Value(b_16813)}; call(G.band_1450, undefined, t29992, uint32_t(6)); });
(void)({ const Value t29995 = ({ const Value t29993[] = {({ const Value t29994[] = {body3_16835, WHITE30_16823, Value(0.35)}; call(mixc14_16819, undefined, t29994, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet6_16834))))}; call(css11_16818, undefined, t29993, uint32_t(2)); }); set(c2_16814, NM(49), t29995, SITE(19504)); t29995; });
(void)({ const Value t29996 = c2_16814; invoke(t29996, NM(143), SITE(19505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29997 = c2_16814; invoke(t29997, NM(141), SITE(19506), nullptr, uint32_t(0)); });
{ double i_16861 = std::floor((a2_16812 / 0.8));
for (; ((i_16861 * 0.8) < b_16813); (i_16861 = (i_16861 + 1.0))) {
{
Value h4_16862 = ({ const Value t29999[] = {sd_16830, Value(1759.0), Value(i_16861)}; call(hash3_16825, undefined, t29999, uint32_t(3)); });
if (less(h4_16862, Value(0.62), 1)) {
continue;
}
double X_16863 = (({ double t30000 = i_16861; (t30000 + (num(h4_16862) / 0.62)); }) * 0.8); Value z_16864 = ({ Value t30005 = ({ const Value t30001[] = {({ const Value t30002 = world_16817; ({ const Value t30003[] = {Value(X_16863)}; invoke(t30002, NM(98), SITE(19507), t30003, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t30001, uint32_t(1)); }); add(t30005, Value((7.6 * num(({ const Value t30004[] = {sd_16830, Value(1760.0), Value(i_16861)}; call(hash3_16825, undefined, t30004, uint32_t(3)); }))))); }); double w_16865 = ({ double t30007 = (0.05 + ((0.12 * Jpow(num(({ const Value t30006[] = {sd_16830, Value(1761.0), Value(i_16861)}; call(hash3_16825, undefined, t30006, uint32_t(3)); })), 3.0)) * 2.0)); (t30007 + (num(smear_16822) * 0.16)); }); double m3_16866 = ({ Value t30008 = get(K_16809, NM(166), SITE(19508)); (num(t30008) / num(add(z_16864, get(K_16809, NM(257), SITE(19509))))); });
if (((X_16863 > a2_16812) && (X_16863 < b_16813))) {
(void)({ const Value t30009 = c2_16814; ({ const Value t30010[] = {Value((num(({ const Value t30011[] = {Value(X_16863), z_16864}; call(PX_16815, undefined, t30011, uint32_t(2)); })) - (w_16865 * m3_16866))), Value((num(({ const Value t30012[] = {({ const Value t30013[] = {Value(X_16863)}; call(H6_16829, undefined, t30013, uint32_t(1)); }), z_16864}; call(PY_16816, undefined, t30012, uint32_t(2)); })) - (0.05 * m3_16866))), Value(((2.0 * w_16865) * m3_16866)), Value(Jmax(0.7, (0.05 * m3_16866)))}; invoke(t30009, NM(235), SITE(19510), t30010, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30016 = ({ const Value t30014[] = {({ const Value t30015[] = {body3_16835, (less(white2_16828, Value(0.3), 1) ? WHITE30_16823 : BLACK22_16824), Value(0.42)}; call(mixc14_16819, undefined, t30015, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_16836)))))}; call(css11_16818, undefined, t30014, uint32_t(2)); }); set(c2_16814, NM(49), t30016, SITE(19511)); t30016; });
(void)({ const Value t30017 = c2_16814; invoke(t30017, NM(143), SITE(19512), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30019 = less(wet6_16834, Value(0.25), 1); t30019 ? Value(t30019) : ({ const Value t30018[] = {world_16817}; call(G.soilWet_1456, undefined, t30018, uint32_t(1)); }); }))) {
{
double W8_16867 = Jmax(num(wet6_16834), 0.3);
(void)({ const Value t30020 = c2_16814; invoke(t30020, NM(141), SITE(19513), nullptr, uint32_t(0)); });
{ Box* i_16868 = box(Value(std::floor((a2_16812 / 21.0))));
for (bool t30021 = false;; t30021 = true) { if (t30021) { i_16868 = box(i_16868->v); (i_16868->v = Value((num(i_16868->v) + 1.0)));
 } if (!((num(i_16868->v) * 21.0) < b_16813)) break;
{

if (less(f1819(0.0, hash3_16825, sd_16830, i_16868), Value((0.25 + (0.6 * W8_16867))), 1)) {
continue;
}
double X_16870 = (num(({ Value t30022 = i_16868->v; add(t30022, f1819(1.0, hash3_16825, sd_16830, i_16868)); })) * 21.0); Value z_16871 = ({ Value t30023 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30023, double(i32((num(f1819(2.0, hash3_16825, sd_16830, i_16868)) * 4.0)) | i32(0.0))); }); double m3_16872 = ({ Value t30024 = get(K_16809, NM(166), SITE(19514)); (num(t30024) / num(add(z_16871, get(K_16809, NM(257), SITE(19515))))); }); double r_16873 = ((0.7 + (1.5 * num(f1819(3.0, hash3_16825, sd_16830, i_16868)))) * m3_16872);
if (((X_16870 < (a2_16812 + 2.0)) || (X_16870 > (b_16813 - 2.0)))) {
continue;
}
(void)({ const Value t30025 = c2_16814; ({ const Value t30026[] = {add(({ const Value t30027[] = {Value(X_16870), z_16871}; call(PX_16815, undefined, t30027, uint32_t(2)); }), Value(r_16873)), ({ const Value t30028[] = {({ const Value t30029[] = {Value(X_16870)}; call(H6_16829, undefined, t30029, uint32_t(1)); }), z_16871}; call(PY_16816, undefined, t30028, uint32_t(2)); })}; invoke(t30025, NM(148), SITE(19516), t30026, uint32_t(2)); }); });
(void)({ const Value t30030 = c2_16814; ({ const Value t30031[] = {({ const Value t30032[] = {Value(X_16870), z_16871}; call(PX_16815, undefined, t30032, uint32_t(2)); }), ({ const Value t30033[] = {({ const Value t30034[] = {Value(X_16870)}; call(H6_16829, undefined, t30034, uint32_t(1)); }), z_16871}; call(PY_16816, undefined, t30033, uint32_t(2)); }), Value((r_16873 + ((num(smear_16822) * m3_16872) * 0.3))), Value(Jmax(0.9, (r_16873 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30030, NM(142), SITE(19517), t30031, uint32_t(7)); }); });
}
} }
(void)({ const Value t30037 = ({ const Value t30035[] = {({ const Value t30036[] = {get(L2_16820, NM(246), SITE(19518)), body3_16835, Value(0.35)}; call(mixc14_16819, undefined, t30036, uint32_t(3)); }), Value(0.5)}; call(css11_16818, undefined, t30035, uint32_t(2)); }); set(c2_16814, NM(49), t30037, SITE(19519)); t30037; });
(void)({ const Value t30038 = c2_16814; invoke(t30038, NM(143), SITE(19520), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mine5 50175
bool f1847(Value q2_16999, Value K0_16996, Value S37_16896) { 
return ((equal(f1829(q2_16999, S37_16896), K0_16996) && less(get(q2_16999, NM(528), SITE(19656)), Value(0.4), 1)) && less(get(q2_16999, NM(485), SITE(19657)), Value(0.4), 0));
}
// function 50197
Value w1859(const Call& c) { (void)c;     Value q2_17027 = c[0]; 
return Value(less(get(q2_17027, NM(485), SITE(19662)), Value(0.3), 1));
}
// light2 50564
Value f1883(Value q2_17196) { Globals& G = *now_; 
double D9_17197 = (M_PI / 180.0); Value angle_17198 = (truthy(get(q2_17196, NM(40), SITE(19864))) ? Value(function(w1884, "", 1, {}, 2)) : get(global(NM(39), SITE(19862)), NM(1296), SITE(19863))); Value bend3_17199 = get(q2_17196, NM(417), SITE(19865));
if (truthy(({ Value t30517; t30517 = ({ const Value t30518 = bend3_17199; if (t30518.none()) goto L30516; get(t30518, NM(1297), SITE(19866)); }); L30516: t30517; }))) {
(void)(q2_17196 = ({ const Value t30522 = ({ const Value t30519 = bend3_17199; ({ const Value t30520[] = {({ Obj* t30521 = object(1); copyInto(t30521, q2_17196); Value{t30521}; })}; invoke(t30519, NM(1297), SITE(19867), t30520, uint32_t(1)); }); }); truthy(t30522) ? t30522 : q2_17196; }));
}
Value el2_17200 = ({ const Value t30523[] = {get(q2_17196, NM(298), SITE(19868)), Value((-18.0)), Value(65.0)}; call(G.clamp_25, undefined, t30523, uint32_t(3)); }); Value half5_17201 = ({ const Value t30524 = get(q2_17196, NM(321), SITE(19869)); !t30524.none() ? t30524 : Value(1.0); }); Value t_17202 = ({ const Value t30525 = get(q2_17196, NM(104), SITE(19870)); !t30525.none() ? t30525 : Value(0.0); }); Value seed2_17203 = ({ const Value t30526 = get(q2_17196, NM(86), SITE(19871)); !t30526.none() ? t30526 : Value(1.0); }); Value az_17204 = ({ const Value t30527 = get(q2_17196, NM(301), SITE(19872)); !t30527.none() ? t30527 : Value(1.4); }); Value cloud_17205 = ({ const Value t30528[] = {({ const Value t30529 = get(q2_17196, NM(171), SITE(19873)); !t30529.none() ? t30529 : Value(0.0); })}; call(G.clamp_25, undefined, t30528, uint32_t(1)); }); Value rain2_17206 = ({ const Value t30530[] = {({ const Value t30531 = get(q2_17196, NM(83), SITE(19874)); !t30531.none() ? t30531 : Value(0.0); })}; call(G.clamp_25, undefined, t30530, uint32_t(1)); }); Value sand3_17207 = ({ const Value t30532[] = {({ const Value t30533 = get(q2_17196, NM(175), SITE(19875)); !t30533.none() ? t30533 : Value(0.0); })}; call(G.clamp_25, undefined, t30532, uint32_t(1)); }); Value wet6_17208 = ({ const Value t30534[] = {({ const Value t30535 = get(q2_17196, NM(468), SITE(19876)); !t30535.none() ? t30535 : Value(0.0); })}; call(G.clamp_25, undefined, t30534, uint32_t(1)); }); Value white2_17209 = ({ const Value t30536[] = {({ const Value t30537 = get(q2_17196, NM(307), SITE(19877)); !t30537.none() ? t30537 : Value(0.0); })}; call(G.clamp_25, undefined, t30536, uint32_t(1)); }); Value city4_17210 = ({ const Value t30538[] = {({ const Value t30539 = get(q2_17196, NM(368), SITE(19878)); !t30539.none() ? t30539 : Value(0.0); })}; call(G.clamp_25, undefined, t30538, uint32_t(1)); }); Value arid_17211 = ({ const Value t30540[] = {({ const Value t30541 = get(q2_17196, NM(458), SITE(19879)); !t30541.none() ? t30541 : Value(0.0); })}; call(G.clamp_25, undefined, t30540, uint32_t(1)); }); Value seen2_17212 = ({ const Value t30542 = get(q2_17196, NM(169), SITE(19880)); !t30542.none() ? t30542 : Value(30000.0); }); Value dim10_17213 = ({ const Value t30543[] = {({ const Value t30544 = get(q2_17196, NM(218), SITE(19881)); !t30544.none() ? t30544 : Value(0.0); })}; call(G.clamp_25, undefined, t30543, uint32_t(1)); }); Value hail_17214 = ({ const Value t30545[] = {({ const Value t30546 = get(q2_17196, NM(1236), SITE(19882)); !t30546.none() ? t30546 : Value(0.0); })}; call(G.clamp_25, undefined, t30545, uint32_t(1)); }); double snowy7_17215 = (num(rain2_17206) * num(({ const Value t30547[] = {({ const Value t30548 = get(q2_17196, NM(868), SITE(19883)); !t30548.none() ? t30548 : Value(0.0); })}; call(G.clamp_25, undefined, t30547, uint32_t(1)); })));
double fog_17216 = ({ Value t30552 = ({ const Value t30549[] = {Value((1.0 - num(({ const Value t30550[] = {Value(std::log(Jmax(30.0, num(seen2_17212)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_28, undefined, t30550, uint32_t(3)); }))))}; call(G.clamp_25, undefined, t30549, uint32_t(1)); }); (num(t30552) * (1.0 - (0.75 * num(({ const Value t30551[] = {sand3_17207, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30551, uint32_t(3)); }))))); }); double low9_17217 = ({ Value t30555 = ({ const Value t30553[] = {el2_17200, Value((-14.0)), Value((-8.0))}; call(G.ease_28, undefined, t30553, uint32_t(3)); }); (num(t30555) * (1.0 - num(({ const Value t30554[] = {el2_17200, Value(9.0), Value(22.0)}; call(G.ease_28, undefined, t30554, uint32_t(3)); })))); });
Value high4_17219 = ({ const Value t30556[] = {({ const Value t30562 = get(q2_17196, NM(407), SITE(19884)); !t30562.none() ? t30562 : Value(({ double t30561 = ({ Value t30559 = ({ const Value t30557[] = {f1885(1.0, seed2_17203, t_17202), Value((-0.45)), Value(0.85)}; call(G.ease_28, undefined, t30557, uint32_t(3)); }); (num(t30559) * num(({ const Value t30558[] = {cloud_17205, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t30558, uint32_t(3)); }))); }); (t30561 * (1.0 - num(({ const Value t30560[] = {cloud_17205, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t30560, uint32_t(3)); })))); })); })}; call(G.clamp_25, undefined, t30556, uint32_t(1)); }); Value gap3_17220 = ({ const Value t30563[] = {({ const Value t30565 = get(q2_17196, NM(275), SITE(19885)); !t30565.none() ? t30565 : ({ const Value t30564[] = {f1885(2.0, seed2_17203, t_17202), Value((-0.35)), Value(0.75)}; call(G.ease_28, undefined, t30564, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t30563, uint32_t(1)); }); double purple_17221 = (({ Value t30567 = ({ const Value t30566[] = {f1885(3.0, seed2_17203, t_17202), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t30566, uint32_t(3)); }); (num(t30567) * (1.0 - num(cloud_17205))); }) * (1.0 - fog_17216));
Value h4_17222 = ({ const Value t30568[] = {Value(({ double t30573 = ({ double t30571 = (0.16 + (0.85 * num(({ const Value t30569 = get(q2_17196, NM(343), SITE(19886)); !t30569.none() ? t30569 : Value(0.2); })))); (t30571 + (({ double t30570 = (0.13 * num(half5_17201)); (t30570 + (0.2 * num(f1885(4.0, seed2_17203, t_17202)))); }) * low9_17217)); }); (t30573 - ({ double t30572 = (0.22 * num(wet6_17208)); (t30572 * (1.0 - num(rain2_17206))); })); }))}; call(G.clamp_25, undefined, t30568, uint32_t(1)); }); Value d_17223 = ({ const Value t30574[] = {Value(({ double t30575 = (num(sand3_17207) * 1.6); (t30575 + ((num(arid_17211) * (0.16 + (0.16 * num(half5_17201)))) * low9_17217)); }))}; call(G.clamp_25, undefined, t30574, uint32_t(1)); }); Value wa_17224 = listed({Value(({ double t30576 = (1.0 - num(h4_17222)); (t30576 * (1.0 - num(d_17223))); })), Value((num(h4_17222) * (1.0 - num(d_17223)))), d_17223});
{
Value at14_17302 = ({ const Value t30577[] = {G.SE_1459, el2_17200, G.W4_1482}; call(G.near4_1481, undefined, t30577, uint32_t(3)); }); Value w_17303 = listed({element(G.W4_1482, 0.0), element(G.W4_1482, 1.0), element(G.W4_1482, 2.0), element(G.W4_1482, 3.0)});
(void)({ const Value t30578 = G.SL_1500; ({ const Value t30579[] = {Value(0.0)}; invoke(t30578, NM(143), SITE(19887), t30579, uint32_t(1)); }); });
{ double a2_17304 = 0.0;
for (; (a2_17304 < 3.0); (a2_17304 = (a2_17304 + 1.0))) {
if (less(element(wa_17224, a2_17304), Value(0.001), 1)) {
{ double k_17305 = 0.0;
for (; (k_17305 < 4.0); (k_17305 = (k_17305 + 1.0))) {
{
double g_17306 = ({ Value t30582 = element(w_17303, k_17305); (num(t30582) * num(element(wa_17224, a2_17304))); }); double o_17307 = ({ double t30585 = ({ double t30584 = (num(add(Value(({ double t30583 = a2_17304; (t30583 * num(G.NS_1471)); })), at14_17302)) - 1.0); (t30584 + k_17305); }); (t30585 * G.ROW2_1474); });
if (truthy(g_17306)) {
{ double i_17308 = 0.0;
for (; ({ double t30587 = i_17308; (t30587 < G.ROW2_1474); }); (i_17308 = (i_17308 + 1.0))) {
(void)({ const Value t30588 = G.SL_1500; const Value t30589 = Value(i_17308); const Value t30590 = element(t30588, t30589); const Value t30591 = add(t30590, Value((g_17306 * num(({ Value t30592 = G.SKY_1463; element(t30592, (o_17307 + i_17308)); }))))); put(t30588, t30589, t30591); t30591; });
} }
}
}
} }
}
} }
}
Value sunG_17226 = f1886(G.SUN_1464, 4.0, 0.0, el2_17200, wa_17224); Value sun2_17227 = f1886(G.SUN_1464, 4.0, 1.0, el2_17200, wa_17224); Value sun9_17228 = f1886(G.SUN_1464, 4.0, 3.0, el2_17200, wa_17224); Value skyG_17229 = f1886(G.LUX_1465, 1.0, 0.0, el2_17200, wa_17224);
double through_17230 = ({ double t30594 = (({ double t30593 = ((1.0 - (0.75 * Jpow(num(cloud_17205), 3.4))) * (1.0 - (0.45 * num(rain2_17206)))); (t30593 * (1.0 - (0.6 * num(sand3_17207)))); }) * (1.0 - (0.3 * fog_17216))); (t30594 * (1.0 - (0.5 * num(dim10_17213)))); }); Value moon3_17231 = ({ const Value t30595[] = {({ const Value t30596 = get(q2_17196, NM(299), SITE(19888)); !t30596.none() ? t30596 : Value(0.0); })}; call(G.clamp_25, undefined, t30595, uint32_t(1)); }); double sunLux_17232 = ({ double t30599 = ({ double t30597 = Jpow(10.0, num(element(sunG_17226, 0.0))); (t30597 * Jmax(0.0, std::sin((num(el2_17200) * D9_17197)))); }); (t30599 * (1.0 - num(({ const Value t30598[] = {cloud_17205, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t30598, uint32_t(3)); })))); }); double skyLux_17233 = Jpow(10.0, num(element(skyG_17229, 0.0))); double lux_17234 = ({ double t30603 = (({ double t30602 = ((({ double t30600 = Jpow(10.0, num(element(sunG_17226, 0.0))); (t30600 * Jmax(0.0, std::sin((num(el2_17200) * D9_17197)))); }) + skyLux_17233) * through_17230); (t30602 + ({ double t30601 = (0.25 * num(moon3_17231)); (t30601 * (1.0 - (0.8 * num(cloud_17205)))); })); }) + 0.002); (t30603 + (0.03 * num(city4_17210))); }); Value eel_17235 = ({ const Value t30604[] = {Value(std::log10(lux_17234))}; call(G.sunFor_1488, undefined, t30604, uint32_t(1)); });
Value L2_17236 = made(SHAPE(334), {el2_17200, Value(lux_17234), eel_17235, Value(fog_17216), high4_17219, gap3_17220, Value((1.0 - num(({ const Value t30605[] = {el2_17200, Value((-8.5)), Value((-1.0))}; call(G.ease_28, undefined, t30605, uint32_t(3)); })))), Value((1.0 - num(({ const Value t30606[] = {eel_17235, Value((-4.4)), Value(4.2)}; call(G.ease_28, undefined, t30606, uint32_t(3)); })))), ({ const Value t30607[] = {el2_17200, Value((-7.5)), Value(9.0)}; call(G.ease_28, undefined, t30607, uint32_t(3)); }), Value(0.0), Value(0.0), half5_17201, cloud_17205});
(void)({ const double t30610 = ({ double t30609 = (num(moon3_17231) * (1.0 - num(({ const Value t30608[] = {el2_17200, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t30608, uint32_t(3)); })))); (t30609 * (1.0 - (0.8 * num(cloud_17205)))); }); set(L2_17236, NM(299), Value(t30610), SITE(19889)); t30610; });
(void)({ const double t30611 = (1.0 / (1.0 + (lux_17234 / 16.0))); set(L2_17236, NM(214), Value(t30611), SITE(19890)); t30611; });
(void)({ const double t30616 = ({ double t30615 = (({ Value t30614 = ({ const Value t30612[] = {el2_17200, Value((-0.6)), Value(9.0)}; call(G.ease_28, undefined, t30612, uint32_t(3)); }); (num(t30614) * (1.0 - (0.85 * num(({ const Value t30613[] = {cloud_17205, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t30613, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_17216))); (t30615 * (1.0 - (0.8 * num(sand3_17207)))); }); set(L2_17236, NM(230), Value(t30616), SITE(19891)); t30616; });
(void)({ const double t30617 = (num(white2_17209) * num(get(L2_17236, NM(231), SITE(19892)))); set(L2_17236, NM(209), Value(t30617), SITE(19893)); t30617; });
double eve6_17237 = ({ double t30622 = ({ Value t30620 = ({ const Value t30618[] = {el2_17200, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t30618, uint32_t(3)); }); (num(t30620) * (1.0 - num(({ const Value t30619[] = {el2_17200, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30619, uint32_t(3)); })))); }); (t30622 * (1.0 - num(({ const Value t30621[] = {rain2_17206, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30621, uint32_t(3)); })))); }); Value deck4_17238 = ({ const Value t30623[] = {({ const Value t30624[] = {cloud_17205, Value(0.45), Value(0.97)}; call(G.ease_28, undefined, t30624, uint32_t(3)); }), Value((0.88 * num(({ const Value t30625[] = {cloud_17205, Value(0.66), Value(1.0)}; call(G.ease_28, undefined, t30625, uint32_t(3)); })))), Value(eve6_17237)}; call(G.mix_26, undefined, t30623, uint32_t(3)); }); double gapE_17239 = Jmax(num(gap3_17220), ((0.55 * eve6_17237) * (1.0 - num(({ const Value t30626[] = {cloud_17205, Value(0.88), Value(1.0)}; call(G.ease_28, undefined, t30626, uint32_t(3)); }))))); double slot_17240 = ({ double t30632 = ({ double t30630 = ({ double t30628 = (num(deck4_17238) * gapE_17239); (t30628 * (1.0 - (num(({ const Value t30627[] = {cloud_17205, Value(0.93), Value(1.0)}; call(G.ease_28, undefined, t30627, uint32_t(3)); })) * 0.7))); }); (t30630 * num(({ const Value t30629[] = {el2_17200, Value((-7.0)), Value((-1.5))}; call(G.ease_28, undefined, t30629, uint32_t(3)); }))); }); (t30632 * (1.0 - num(({ const Value t30631[] = {el2_17200, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30631, uint32_t(3)); })))); }); double glowOn_17241 = ({ Value t30635 = ({ const Value t30633[] = {el2_17200, Value((-4.5)), Value((-1.0))}; call(G.ease_28, undefined, t30633, uint32_t(3)); }); (num(t30635) * (1.0 - num(({ const Value t30634[] = {el2_17200, Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t30634, uint32_t(3)); })))); }); double nightly2_17242 = (1.0 - num(({ const Value t30636[] = {el2_17200, Value((-10.0)), Value((-4.0))}; call(G.ease_28, undefined, t30636, uint32_t(3)); })));
double lowW_17243 = ({ Value t30639 = ({ const Value t30637[] = {el2_17200, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t30637, uint32_t(3)); }); (num(t30639) * (1.0 - num(({ const Value t30638[] = {el2_17200, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30638, uint32_t(3)); })))); }); Value LT_17244 = ((lowW_17243 > 0.0) ? ({ const Value t30640[] = {G.LOWE_1492, G.LOWC_1493, el2_17200}; call(G.curve_1483, undefined, t30640, uint32_t(3)); }) : null); Value mood_17245 = f1885(5.0, seed2_17203, t_17202); double hot3_17246 = ({ double t30642 = (0.94 + (0.2 * num(f1885(6.0, seed2_17203, t_17202)))); (t30642 - (0.07 * num(({ const Value t30641[] = {Value((-num(half5_17201))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30641, uint32_t(3)); })))); }); double rot_17247 = ((({ double t30647 = ({ double t30644 = (9.0 * num(mood_17245)); (t30644 - (13.0 * num(({ const Value t30643[] = {Value((-num(half5_17201))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30643, uint32_t(3)); })))); }); (t30647 - (5.0 * num(({ const Value t30645[] = {({ const Value t30646 = get(q2_17196, NM(343), SITE(19894)); !t30646.none() ? t30646 : Value(0.2); })}; call(G.clamp_25, undefined, t30645, uint32_t(1)); })))); }) + 2.0) * D9_17197); double cr_17248 = std::cos(rot_17247); double sr_17249 = std::sin(rot_17247); double pure_17250 = ({ double t30663 = ({ double t30661 = ({ double t30659 = ({ double t30656 = ({ double t30654 = ({ Value t30652 = ({ const Value t30648[] = {({ const Value t30650 = get(q2_17196, NM(1301), SITE(19895)); !t30650.none() ? t30650 : ({ const Value t30649[] = {f1885(7.0, seed2_17203, t_17202), Value((-0.3)), Value(0.35)}; call(G.ease_28, undefined, t30649, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t30648, uint32_t(1)); }); (num(t30652) * num(({ const Value t30651[] = {el2_17200, Value((-11.0)), Value((-8.5))}; call(G.ease_28, undefined, t30651, uint32_t(3)); }))); }); (t30654 * (1.0 - num(({ const Value t30653[] = {el2_17200, Value((-0.8)), Value(1.4)}; call(G.ease_28, undefined, t30653, uint32_t(3)); })))); }); (t30656 * (1.0 - num(({ const Value t30655[] = {cloud_17205, Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t30655, uint32_t(3)); })))); }); (t30659 * (1.0 - num(({ const Value t30657[] = {({ const Value t30658 = get(q2_17196, NM(343), SITE(19896)); !t30658.none() ? t30658 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t30657, uint32_t(3)); })))); }); (t30661 * (1.0 - num(({ const Value t30660[] = {Value(fog_17216), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30660, uint32_t(3)); })))); }); (t30663 * (1.0 - num(({ const Value t30662[] = {rain2_17206, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t30662, uint32_t(3)); })))); }); Value PT4_17251 = (truthy(({ const bool t30666 = (pure_17250 > 0.01); !t30666 ? Value(t30666) : LT_17244; })) ? ({ const Value t30664[] = {G.PUREE_1496, G.PUREC_1497, ({ const Value t30665[] = {el2_17200, Value((-9.5)), Value(1.5)}; call(G.clamp_25, undefined, t30665, uint32_t(3)); })}; call(G.curve_1483, undefined, t30664, uint32_t(3)); }) : null);
double cityL_17252 = ({ double t30668 = ({ double t30667 = (num(city4_17210) * nightly2_17242); (t30667 * (0.05 + (0.085 * num(cloud_17205)))); }); (t30668 * (1.0 - (0.4 * num(get(L2_17236, NM(299), SITE(19897)))))); }); double fogL_17253 = (0.5 * num(({ Value t30671 = ({ Value t30670 = G.SL_1500; element(t30670, ((({ double t30669 = (num(G.NV_1472) - 2.0); (t30669 * num(G.NA_1473)); }) * 3.0) + (5.0 * 3.0))); }); add(t30671, element(G.SL_1500, (5.0 * 3.0))); }))); Value sandL_17254 = ({ const Value t30672[] = {Value(fogL_17253), element(G.SL_1500, (5.0 * 3.0)), get(L2_17236, NM(231), SITE(19898))}; call(G.mix_26, undefined, t30672, uint32_t(3)); });
double fresh4_17255 = ({ double t30683 = ({ double t30682 = ({ double t30680 = ({ double t30678 = ({ Value t30676 = ({ const Value t30673[] = {el2_17200, Value(5.0), Value(20.0)}; call(G.ease_28, undefined, t30673, uint32_t(3)); }); (num(t30676) * (1.0 - (0.8 * num(({ const Value t30674[] = {Value(((num(({ const Value t30675 = get(q2_17196, NM(343), SITE(19899)); !t30675.none() ? t30675 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp_25, undefined, t30674, uint32_t(1)); }))))); }); (t30678 * (1.0 - num(({ const Value t30677[] = {Value(fog_17216), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30677, uint32_t(3)); })))); }); (t30680 * (1.0 - num(({ const Value t30679[] = {sand3_17207, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30679, uint32_t(3)); })))); }); (t30682 * (1.0 - num(({ const Value t30681[] = {rain2_17206, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30681, uint32_t(3)); })))); }); (t30683 * (truthy(bend3_17199) ? 0.0 : 1.0)); });
{ double v_17318 = 0.0;
for (; ({ double t30685 = v_17318; less(Value(t30685), G.NV_1472, 0); }); (v_17318 = (v_17318 + 1.0))) {
{ double a2_17319 = 0.0;
for (; ({ double t30687 = a2_17319; less(Value(t30687), G.NA_1473, 0); }); (a2_17319 = (a2_17319 + 1.0))) {
{
double i_17320 = (({ double t30689 = ({ double t30688 = v_17318; (t30688 * num(G.NA_1473)); }); (t30689 + a2_17319); }) * 3.0); Value ve_17321 = ({ Value t30690 = G.VE_1460; element(t30690, v_17318); }); Value va_17322 = ({ Value t30691 = G.VA_1461; element(t30691, a2_17319); }); double near13_17323 = std::exp((-Jpow((num(va_17322) / 62.0), 2.0)));
Value l_17324 = element(G.SL_1500, i_17320); Value A3_17325 = element(G.SL_1500, (i_17320 + 1.0)); Value B12_17326 = element(G.SL_1500, (i_17320 + 2.0));
if ((purple_17221 > 0.01)) {
{
double p_17327 = ({ double t30696 = ({ double t30695 = ({ double t30694 = (purple_17221 * num(({ const Value t30692[] = {el2_17200, Value((-7.0)), Value((-4.6))}; call(G.ease_28, undefined, t30692, uint32_t(3)); }))); (t30694 * (1.0 - num(({ const Value t30693[] = {el2_17200, Value((-4.2)), Value((-2.0))}; call(G.ease_28, undefined, t30693, uint32_t(3)); })))); }); (t30695 * std::exp((-Jpow((num(va_17322) / 55.0), 2.0)))); }); (t30696 * std::exp((-Jpow(((num(ve_17321) - 15.0) / 11.0), 2.0)))); });
(void)(A3_17325 = add(A3_17325, Value((0.034 * p_17327))));
(void)(B12_17326 = Value((num(B12_17326) - (0.006 * p_17327))));
(void)(l_17324 = add(l_17324, Value((0.02 * p_17327))));
}
}
{
double p_17328 = (1.0 - (({ double t30699 = (0.4 * (1.0 - num(({ const Value t30697[] = {el2_17200, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t30697, uint32_t(3)); })))); (t30699 + (0.22 * (1.0 - num(({ const Value t30698[] = {el2_17200, Value((-12.0)), Value((-7.0))}; call(G.ease_28, undefined, t30698, uint32_t(3)); }))))); }) * near13_17323));
(void)(A3_17325 = Value((num(A3_17325) * p_17328)));
(void)(B12_17326 = Value((num(B12_17326) * p_17328)));
}
if ((fresh4_17255 > 0.01)) {
{
double p_17329 = ({ double t30704 = ({ double t30702 = (fresh4_17255 * (1.0 + ({ double t30700 = (0.55 * num(cloud_17205)); (t30700 * (1.0 - num(deck4_17238))); }))); (t30702 * (0.55 + (0.45 * num(({ const Value t30701[] = {ve_17321, Value(0.0), Value(9.0)}; call(G.ease_28, undefined, t30701, uint32_t(3)); }))))); }); (t30704 * (1.0 - ((0.45 * near13_17323) * num(({ const Value t30703[] = {Value((20.0 - num(ve_17321))), Value(0.0), Value(16.0)}; call(G.ease_28, undefined, t30703, uint32_t(3)); }))))); });
(void)(B12_17326 = Value((num(B12_17326) - (0.034 * p_17329))));
(void)(A3_17325 = Value((num(A3_17325) - (0.004 * p_17329))));
(void)(l_17324 = add(l_17324, Value((0.014 * p_17329))));
}
}
{
double p_17330 = ({ double t30705 = ((num(half5_17201) * low9_17217) * (0.35 + (0.65 * near13_17323))); (t30705 * std::exp(((-num(ve_17321)) / 16.0))); });
(void)(B12_17326 = add(B12_17326, Value((0.013 * p_17330))));
(void)(A3_17325 = add(A3_17325, Value((0.005 * p_17330))));
}
{
double p_17331 = ({ double t30709 = (({ Value t30708 = ({ const Value t30706[] = {el2_17200, Value((-10.5)), Value((-6.5))}; call(G.ease_28, undefined, t30706, uint32_t(3)); }); (num(t30708) * (1.0 - num(({ const Value t30707[] = {el2_17200, Value((-4.5)), Value((-1.5))}; call(G.ease_28, undefined, t30707, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_17323))); (t30709 * (1.0 - (0.7 * num(cloud_17205)))); });
(void)(B12_17326 = Value((num(B12_17326) - (0.015 * p_17331))));
(void)(A3_17325 = Value(({ Value t30710 = A3_17325; (num(t30710) - ((0.008 * p_17331) * (0.4 + (0.6 * num(get(L2_17236, NM(300), SITE(19900))))))); })));
(void)(l_17324 = add(l_17324, Value((0.016 * p_17331))));
(void)(B12_17326 = Value(({ Value t30715 = B12_17326; (num(t30715) - ({ double t30714 = ({ double t30713 = (0.007 * num(({ const Value t30711[] = {el2_17200, Value((-15.0)), Value((-11.0))}; call(G.ease_28, undefined, t30711, uint32_t(3)); }))); (t30713 * (1.0 - num(({ const Value t30712[] = {el2_17200, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30712, uint32_t(3)); })))); }); (t30714 * (1.0 - num(deck4_17238))); })); })));
}
if (truthy(LT_17244)) {
{
Value n3_17332 = ({ Value t30716 = G.NEAR_1494; element(t30716, a2_17319); }); double i0_17333 = (v_17318 * 3.0); double j0_17334 = (num(({ Value t30717 = G.NV_1472; add(t30717, Value(v_17318)); })) * 3.0); double a0_17336 = (num(f1887(1.0, LT_17244, j0_17334, i0_17333, n3_17332)) * hot3_17246); double b0_17337 = (num(f1887(2.0, LT_17244, j0_17334, i0_17333, n3_17332)) * hot3_17246); Value wm_17338 = ({ const Value t30718[] = {Value((0.5 + (9.0 * b0_17337)))}; call(G.clamp_25, undefined, t30718, uint32_t(1)); }); double a1_17339 = ((a0_17336 * cr_17248) - (b0_17337 * sr_17249)); double b1_17340 = ((a0_17336 * sr_17249) + (b0_17337 * cr_17248));
(void)(l_17324 = ({ const Value t30719[] = {l_17324, f1887(0.0, LT_17244, j0_17334, i0_17333, n3_17332), Value(lowW_17243)}; call(G.mix_26, undefined, t30719, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30720[] = {A3_17325, ({ const Value t30721[] = {Value(a0_17336), Value(a1_17339), wm_17338}; call(G.mix_26, undefined, t30721, uint32_t(3)); }), Value(lowW_17243)}; call(G.mix_26, undefined, t30720, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30722[] = {B12_17326, ({ const Value t30723[] = {Value(b0_17337), Value(b1_17340), wm_17338}; call(G.mix_26, undefined, t30723, uint32_t(3)); }), Value(lowW_17243)}; call(G.mix_26, undefined, t30722, uint32_t(3)); }));
if (truthy(PT4_17251)) {
{
double p_17342 = (pure_17250 * num(n3_17332));
(void)(l_17324 = ({ const Value t30724[] = {l_17324, element(PT4_17251, i0_17333), Value(p_17342)}; call(G.mix_26, undefined, t30724, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30725[] = {A3_17325, element(PT4_17251, (i0_17333 + 1.0)), Value(p_17342)}; call(G.mix_26, undefined, t30725, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30726[] = {B12_17326, element(PT4_17251, (i0_17333 + 2.0)), Value(p_17342)}; call(G.mix_26, undefined, t30726, uint32_t(3)); }));
}
}
}
}
if (less(high4_17219, Value(0.01), 1)) {
{
double p_17343 = (num(high4_17219) * 0.35);
(void)(A3_17325 = Value((num(A3_17325) * (1.0 - (0.3 * p_17343)))));
(void)(B12_17326 = Value((num(B12_17326) * (1.0 - (0.5 * p_17343)))));
(void)(l_17324 = ({ Value t30727 = l_17324; add(t30727, Value(((0.03 * p_17343) * num(get(L2_17236, NM(231), SITE(19901)))))); }));
}
}
if (less(cloud_17205, Value(0.02), 1)) {
{
double open10_17344 = ({ double t30729 = (slot_17240 * std::exp((-Jpow(((num(va_17322) - 0.0) / 75.0), 2.0)))); (t30729 * (1.0 - num(({ const Value t30728[] = {ve_17321, Value(1.2), Value(7.5)}; call(G.ease_28, undefined, t30728, uint32_t(3)); })))); }); double g_17345 = (1.0 - (({ double t30731 = (0.82 * num(deck4_17238)); (t30731 + ({ double t30730 = (0.28 * num(cloud_17205)); (t30730 * (1.0 - num(deck4_17238))); })); }) * (1.0 - open10_17344))); Value lt_17346 = ({ Value t30734 = G.SL_1500; element(t30734, (({ double t30733 = ({ double t30732 = (num(G.NV_1472) - 2.0); (t30732 * num(G.NA_1473)); }); (t30733 + a2_17319); }) * 3.0)); }); Value lh_17347 = ({ Value t30735 = G.SL_1500; element(t30735, (a2_17319 * 3.0)); }); Value flat9_17348 = add(lt_17346, Value(({ double t30739 = (num(lh_17347) - num(lt_17346)); (t30739 * ({ double t30738 = (0.3 * num(cloud_17205)); (t30738 + ({ double t30737 = ({ double t30736 = (num(l_17324) - num(lt_17346)); (t30736 / Jmax(0.02, (num(lh_17347) - num(lt_17346)))); }); (t30737 * (1.0 - (0.45 * num(cloud_17205)))); })); })); })));
(void)(A3_17325 = Value((num(A3_17325) * g_17345)));
(void)(B12_17326 = Value(({ double t30741 = (num(B12_17326) * g_17345); (t30741 - ({ double t30740 = ((0.012 * num(deck4_17238)) * (1.0 - open10_17344)); (t30740 * num(get(L2_17236, NM(231), SITE(19902)))); })); })));
(void)(l_17324 = ({ const Value t30742[] = {l_17324, Value((num(flat9_17348) * (1.0 - (0.045 * num(deck4_17238))))), Value((1.0 - open10_17344))}; call(G.mix_26, undefined, t30742, uint32_t(3)); }));
double under10_17349 = ({ double t30744 = (((((1.25 * num(deck4_17238)) * (1.0 - open10_17344)) * gapE_17239) * glowOn_17241) * (0.25 + (0.75 * near13_17323))); (t30744 * num(({ const Value t30743[] = {ve_17321, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t30743, uint32_t(3)); }))); });
(void)(A3_17325 = add(A3_17325, Value((0.026 * under10_17349))));
(void)(B12_17326 = add(B12_17326, Value((0.022 * under10_17349))));
(void)(l_17324 = ({ Value t30749 = l_17324; add(t30749, Value(((0.02 * under10_17349) - ({ double t30748 = ({ double t30746 = ((0.028 * num(deck4_17238)) * (1.0 - open10_17344)); (t30746 * num(({ const Value t30745[] = {el2_17200, Value((-5.0)), Value(2.0)}; call(G.ease_28, undefined, t30745, uint32_t(3)); }))); }); (t30748 * (1.0 - num(({ const Value t30747[] = {el2_17200, Value(6.0), Value(16.0)}; call(G.ease_28, undefined, t30747, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_17206, Value(0.02), 1)) {
(void)(l_17324 = Value(({ Value t30753 = l_17324; (num(t30753) - ({ double t30752 = ({ double t30751 = (0.05 * (num(rain2_17206) - snowy7_17215)); (t30751 * num(({ const Value t30750[] = {ve_17321, Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t30750, uint32_t(3)); }))); }); (t30752 * num(get(L2_17236, NM(231), SITE(19903)))); })); })));
}
if (less(white2_17209, Value(0.02), 1)) {
{
double p_17350 = ({ double t30755 = ({ double t30754 = (num(white2_17209) * num(deck4_17238)); (t30754 * num(get(L2_17236, NM(231), SITE(19904)))); }); (t30755 * (1.0 - (0.5 * num(rain2_17206)))); });
(void)(l_17324 = ({ Value t30756 = l_17324; add(t30756, Value((((0.86 - num(l_17324)) * 0.52) * p_17350))); }));
(void)(A3_17325 = add(A3_17325, Value((0.004 * p_17350))));
(void)(B12_17326 = Value((num(B12_17326) - (0.006 * p_17350))));
}
}
if ((snowy7_17215 > 0.005)) {
{
(void)(l_17324 = ({ Value t30759 = l_17324; add(t30759, Value(({ double t30758 = ((0.035 * snowy7_17215) * num(get(L2_17236, NM(231), SITE(19905)))); (t30758 * num(({ const Value t30757[] = {ve_17321, Value(2.0), Value(20.0)}; call(G.ease_28, undefined, t30757, uint32_t(3)); }))); }))); }));
(void)(A3_17325 = Value((num(A3_17325) * (1.0 - (0.5 * snowy7_17215)))));
(void)(B12_17326 = Value((num(B12_17326) * (1.0 - (0.4 * snowy7_17215)))));
}
}
if ((cityL_17252 > 0.002)) {
{
double c2_17351 = (cityL_17252 * std::exp(({ double t30760 = (-num(ve_17321)); (t30760 / (5.0 + (13.0 * num(cloud_17205)))); })));
(void)(l_17324 = add(l_17324, Value(c2_17351)));
(void)(A3_17325 = add(A3_17325, Value((0.13 * c2_17351))));
(void)(B12_17326 = add(B12_17326, Value((0.36 * c2_17351))));
}
}
if ((fog_17216 > 0.01)) {
{
Value pale2_17352 = ({ const Value t30761[] = {el2_17200, Value((-6.0)), Value(1.0)}; call(G.ease_28, undefined, t30761, uint32_t(3)); }); double sunny_17353 = ({ double t30762 = (std::exp((-Jpow((num(va_17322) / 60.0), 2.0))) * num(pale2_17352)); (t30762 * (1.0 - (0.8 * num(deck4_17238)))); }); double F6_17354 = ({ Value t30767 = ({ const Value t30763[] = {Value(fog_17216), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t30763, uint32_t(3)); }); (num(t30767) * (1.0 - ({ double t30766 = (0.32 * num(({ const Value t30764[] = {ve_17321, Value(3.0), Value(30.0)}; call(G.ease_28, undefined, t30764, uint32_t(3)); }))); (t30766 * (1.0 - num(({ const Value t30765[] = {Value(fog_17216), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t30765, uint32_t(3)); })))); }))); });
(void)(l_17324 = ({ const Value t30768[] = {l_17324, Value(({ double t30771 = ((fogL_17253 + (0.055 * sunny_17353)) + (0.02 * num(get(L2_17236, NM(231), SITE(19906))))); (t30771 + ({ double t30770 = (0.03 * num(({ const Value t30769[] = {ve_17321, Value(5.0), Value(40.0)}; call(G.ease_28, undefined, t30769, uint32_t(3)); }))); (t30770 * num(get(L2_17236, NM(231), SITE(19907)))); })); })), Value(F6_17354)}; call(G.mix_26, undefined, t30768, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30772[] = {A3_17325, Value(((num(element(G.SL_1500, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_17353) * low9_17217))), Value(F6_17354)}; call(G.mix_26, undefined, t30772, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30773[] = {B12_17326, Value((((-0.012) * (1.0 - sunny_17353)) + ((0.017 * sunny_17353) * low9_17217))), Value(F6_17354)}; call(G.mix_26, undefined, t30773, uint32_t(3)); }));
}
}
if (less(sand3_17207, Value(0.02), 1)) {
{
Value F6_17355 = ({ const Value t30774[] = {sand3_17207, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t30774, uint32_t(3)); });
(void)(l_17324 = ({ const Value t30775[] = {l_17324, Value(({ double t30779 = (num(sandL_17254) * num(({ const Value t30776[] = {Value(0.86), Value(0.93), get(L2_17236, NM(231), SITE(19908))}; call(G.mix_26, undefined, t30776, uint32_t(3)); }))); (t30779 - ({ double t30778 = (0.05 * num(({ const Value t30777[] = {ve_17321, Value(2.0), Value(30.0)}; call(G.ease_28, undefined, t30777, uint32_t(3)); }))); (t30778 * num(get(L2_17236, NM(231), SITE(19909)))); })); })), F6_17355}; call(G.mix_26, undefined, t30775, uint32_t(3)); }));
Value dl_17356 = ({ const Value t30780[] = {el2_17200, Value((-5.0)), Value(7.0)}; call(G.ease_28, undefined, t30780, uint32_t(3)); }); double sn_17357 = (std::exp((-Jpow((num(va_17322) / 50.0), 2.0))) * num(dl_17356));
(void)(l_17324 = ({ Value t30781 = l_17324; add(t30781, Value(((0.055 * sn_17357) * num(F6_17355)))); }));
(void)(A3_17325 = ({ const Value t30782[] = {A3_17325, Value(((0.006 + (0.013 * num(dl_17356))) + (0.004 * sn_17357))), F6_17355}; call(G.mix_26, undefined, t30782, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30783[] = {B12_17326, Value(((0.018 + (0.034 * num(dl_17356))) + (0.012 * sn_17357))), F6_17355}; call(G.mix_26, undefined, t30783, uint32_t(3)); }));
}
}
if (less(dim10_17213, Value(0.005), 1)) {
{
(void)(l_17324 = Value(({ Value t30786 = l_17324; (num(t30786) * (1.0 - ({ double t30785 = (num(dim10_17213) * (0.13 + (0.13 * num(({ const Value t30784[] = {ve_17321, Value(1.5), Value(24.0)}; call(G.ease_28, undefined, t30784, uint32_t(3)); }))))); (t30785 * (0.25 + (0.75 * num(get(L2_17236, NM(231), SITE(19910)))))); }))); })));
(void)(A3_17325 = Value(({ Value t30788 = A3_17325; (num(t30788) - ({ double t30787 = (0.006 * num(dim10_17213)); (t30787 * num(get(L2_17236, NM(231), SITE(19911)))); })); })));
}
}
if (less(hail_17214, Value(0.005), 1)) {
{
(void)(A3_17325 = Value(({ Value t30790 = A3_17325; (num(t30790) - ({ double t30789 = (0.016 * num(hail_17214)); (t30789 * num(get(L2_17236, NM(231), SITE(19912)))); })); })));
(void)(B12_17326 = ({ Value t30792 = B12_17326; add(t30792, Value(({ double t30791 = (0.008 * num(hail_17214)); (t30791 * num(get(L2_17236, NM(231), SITE(19913)))); }))); }));
}
}
if (less(white2_17209, Value(0.02), 1)) {
{
double s2_17358 = ({ double t30795 = ({ double t30794 = (num(white2_17209) * low9_17217); (t30794 * (1.0 - num(({ const Value t30793[] = {ve_17321, Value(2.0), Value(16.0)}; call(G.ease_28, undefined, t30793, uint32_t(3)); })))); }); (t30795 * (1.0 - num(deck4_17238))); });
(void)(A3_17325 = add(A3_17325, Value((0.006 * s2_17358))));
(void)(l_17324 = ({ Value t30797 = l_17324; add(t30797, Value((({ double t30796 = (0.012 * num(white2_17209)); (t30796 * (1.0 - num(get(L2_17236, NM(231), SITE(19914))))); }) * num(cloud_17205)))); }));
}
}
if (less(get(L2_17236, NM(299), SITE(19915)), Value(0.01), 1)) {
{
double m3_17359 = (0.5 * num(get(L2_17236, NM(299), SITE(19916))));
(void)(l_17324 = ({ const Value t30798[] = {l_17324, Value(({ Value t30800 = l_17324; Jmax(num(t30800), (0.215 + (0.09 * (1.0 - num(({ const Value t30799[] = {ve_17321, Value(0.3), Value(21.0)}; call(G.ease_28, undefined, t30799, uint32_t(3)); })))))); })), Value(m3_17359)}; call(G.mix_26, undefined, t30798, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30801[] = {A3_17325, Value((-0.006)), Value(m3_17359)}; call(G.mix_26, undefined, t30801, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30802[] = {B12_17326, Value((-0.027)), Value(m3_17359)}; call(G.mix_26, undefined, t30802, uint32_t(3)); }));
}
}
(void)({ Value t30804 = G.SL_1500; ({ const Value t30803 = l_17324; put(t30804, Value(i_17320), t30803); t30803; }); });
(void)({ Value t30806 = G.SL_1500; ({ const Value t30805 = A3_17325; put(t30806, Value((i_17320 + 1.0)), t30805); t30805; }); });
(void)({ Value t30808 = G.SL_1500; ({ const Value t30807 = B12_17326; put(t30808, Value((i_17320 + 2.0)), t30807); t30807; }); });
}
} }
} }
Value wide4_17256 = ({ const Value t30809 = get(q2_17196, NM(271), SITE(19917)); !t30809.none() ? t30809 : Value(1.0); }); Value lift6_17257 = ({ const Value t30810 = get(q2_17196, NM(626), SITE(19918)); !t30810.none() ? t30810 : Value(0.48); }); Value tex2_17258 = ({ const Value t30814 = ({ const Value t30813 = get(q2_17196, NM(1302), SITE(19919)); truthy(t30813) ? t30813 : ({ const Value t30811[] = {Value((({ double t30812 = G.TX_1498; (t30812 * G.TY_1499); }) * 4.0))}; construct(global(NM(490), SITE(19920)), t30811, uint32_t(1)); }); }); set(L2_17236, NM(1302), t30814, SITE(19921)); t30814; });
(void)({ const double t30815 = G.TX_1498; set(L2_17236, NM(1303), Value(t30815), SITE(19922)); t30815; });
(void)({ const double t30816 = G.TY_1499; set(L2_17236, NM(1304), Value(t30816), SITE(19923)); t30816; });

{ double x_17373 = 0.0;
for (; ({ double t30818 = x_17373; (t30818 < G.TX_1498); }); (x_17373 = (x_17373 + 1.0))) {
(void)({ double t30821 = (((({ double t30819 = x_17373; (t30819 / (G.TX_1498 - 1.0)); }) * 2.0) - 1.0) * num(wide4_17256)); Value t30822 = G.CO_1501; f1888(Value(t30821), t30822, (({ double t30820 = x_17373; (t30820 * num(G.NV_1472)); }) * 3.0), undefined, az_17204, angle_17198, D9_17197); });
} }

if (!truthy(get(q2_17196, NM(1305), SITE(19924)))) {
{ double y_17384 = 0.0;
for (; ({ double t30824 = y_17384; (t30824 < G.TY_1499); }); (y_17384 = (y_17384 + 1.0))) {
{
double ve_17385 = (std::atan(((1.0 - ({ double t30825 = y_17384; (t30825 / (G.TY_1499 - 1.0)); })) * num(lift6_17257))) / D9_17197); Value i_17386 = ({ const Value t30826[] = {G.VE_1460, Value(ve_17385), G.W4_1482}; call(G.near4_1481, undefined, t30826, uint32_t(3)); }); Value w0_17387 = element(G.W4_1482, 0.0); Value w1_17388 = element(G.W4_1482, 1.0); Value w2_17389 = element(G.W4_1482, 2.0); Value w3_17390 = element(G.W4_1482, 3.0);
{ double x_17391 = 0.0;
for (; ({ double t30828 = x_17391; (t30828 < G.TX_1498); }); (x_17391 = (x_17391 + 1.0))) {
{
double o_17392 = ({ double t30830 = (({ double t30829 = x_17391; (t30829 * num(G.NV_1472)); }) * 3.0); (t30830 + (num(i_17386) * 3.0)); }); double a2_17393 = (truthy(w0_17387) ? (o_17392 - 3.0) : o_17392); double z_17394 = (truthy(w3_17390) ? (o_17392 + 6.0) : o_17392); Value c2_17395 = ({ const Value t30831[] = {Value(({ double t30834 = ({ double t30833 = ({ double t30832 = (num(w0_17387) * num(element(G.CO_1501, a2_17393))); (t30832 + (num(w1_17388) * num(element(G.CO_1501, o_17392)))); }); (t30833 + (num(w2_17389) * num(element(G.CO_1501, (o_17392 + 3.0))))); }); (t30834 + (num(w3_17390) * num(element(G.CO_1501, z_17394)))); })), Value(({ double t30837 = ({ double t30836 = ({ double t30835 = (num(w0_17387) * num(element(G.CO_1501, (a2_17393 + 1.0)))); (t30835 + (num(w1_17388) * num(element(G.CO_1501, (o_17392 + 1.0))))); }); (t30836 + (num(w2_17389) * num(element(G.CO_1501, (o_17392 + 4.0))))); }); (t30837 + (num(w3_17390) * num(element(G.CO_1501, (z_17394 + 1.0))))); })), Value(({ double t30840 = ({ double t30839 = ({ double t30838 = (num(w0_17387) * num(element(G.CO_1501, (a2_17393 + 2.0)))); (t30838 + (num(w1_17388) * num(element(G.CO_1501, (o_17392 + 2.0))))); }); (t30839 + (num(w2_17389) * num(element(G.CO_1501, (o_17392 + 5.0))))); }); (t30840 + (num(w3_17390) * num(element(G.CO_1501, (z_17394 + 2.0))))); }))}; call(G.rgb2_1479, undefined, t30831, uint32_t(3)); }); double p_17396 = (({ double t30842 = ({ double t30841 = y_17384; (t30841 * G.TX_1498); }); (t30842 + x_17391); }) * 4.0);
(void)({ const Value t30843 = element(c2_17395, 0.0); put(tex2_17258, Value(p_17396), t30843); t30843; });
(void)({ const Value t30844 = element(c2_17395, 1.0); put(tex2_17258, Value((p_17396 + 1.0)), t30844); t30844; });
(void)({ const Value t30845 = element(c2_17395, 2.0); put(tex2_17258, Value((p_17396 + 2.0)), t30845); t30845; });
}
} }
}
} }
}

Value H_2_17262 = f1890(0.3); Value T__17263 = f1890(20.5);
(void)({ const Value t30847 = ({ Arr* t30846 = array(1); spread(t30846, H_2_17262); const Value t30846r = call(G.rgb2_1479, undefined, t30846->a, uint32_t(t30846->n)); keep(t30846); t30846r; }); set(L2_17236, NM(246), t30847, SITE(19925)); t30847; });
(void)({ const Value t30849 = ({ Arr* t30848 = array(1); spread(t30848, T__17263); const Value t30848r = call(G.rgb2_1479, undefined, t30848->a, uint32_t(t30848->n)); keep(t30848); t30848r; }); set(L2_17236, NM(38), t30849, SITE(19926)); t30849; });
(void)({ const Value t30851 = ({ Arr* t30850 = array(1); spread(t30850, f1890(45.0)); const Value t30850r = call(G.rgb2_1479, undefined, t30850->a, uint32_t(t30850->n)); keep(t30850); t30850r; }); set(L2_17236, NM(459), t30851, SITE(19927)); t30851; });
Value own__17264 = ({ const Value t30852 = G.SL_1500; invoke(t30852, NM(197), SITE(19928), nullptr, uint32_t(0)); }); Value co__17265 = ({ const Value t30853 = G.CO_1501; invoke(t30853, NM(197), SITE(19929), nullptr, uint32_t(0)); });
(void)({ const Value t30854 = Value(function(w1891, "", 1, {co__17265}, 2)); set(L2_17236, NM(324), t30854, SITE(19930)); t30854; });
Value one7_17266 = ({ const Value t30855[] = {Value((num(G.NV_1472) * 3.0))}; construct(global(NM(490), SITE(19931)), t30855, uint32_t(1)); });
(void)({ const Value t30856 = Value(function(w1892, "", 2, {one7_17266, own__17264, az_17204, angle_17198, Value(D9_17197)}, 2)); set(L2_17236, NM(295), t30856, SITE(19932)); t30856; });
Value own8_17267 = ({ const Value t30857[] = {G.OE_1485, G.OL_1486, el2_17200}; call(G.curve_1483, undefined, t30857, uint32_t(3)); });
double town__17268 = ({ double t30858 = (num(city4_17210) * nightly2_17242); (t30858 * (0.3 + (0.7 * num(cloud_17205)))); });
double cw_17269 = ({ const double t30863 = ({ double t30862 = ({ double t30860 = ((lowW_17243 * (1.0 - (0.75 * num(deck4_17238)))) * (1.0 - (0.8 * fog_17216))); (t30860 * (1.0 - num(({ const Value t30859[] = {sand3_17207, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30859, uint32_t(3)); })))); }); (t30862 * (1.0 - num(({ const Value t30861[] = {rain2_17206, Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t30861, uint32_t(3)); })))); }); set(L2_17236, NM(594), Value(t30863), SITE(19933)); t30863; }); double cl_17270 = ({ double t30866 = (cw_17269 * (1.0 - (0.8 * num(arid_17211)))); (t30866 * (1.0 - ({ double t30865 = (0.7 * num(({ const Value t30864[] = {el2_17200, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t30864, uint32_t(3)); }))); (t30865 * (1.0 - num(deck4_17238))); }))); });
(void)({ const Value t30870 = ({ const Value t30867[] = {add(({ Value t30869 = element(own8_17267, 0.0); add(t30869, Value(({ double t30868 = (0.012 * num(white2_17209)); (t30868 * num(get(L2_17236, NM(300), SITE(19934)))); }))); }), Value((0.022 * town__17268))), Value((num(add(element(own8_17267, 1.0), Value((0.003 * town__17268)))) - (0.002 * cl_17270))), Value((num(add(element(own8_17267, 2.0), Value((0.008 * town__17268)))) - (0.015 * cl_17270)))}; call(G.rgb2_1479, undefined, t30867, uint32_t(3)); }); set(L2_17236, NM(63), t30870, SITE(19935)); t30870; });
{
double b_17406 = (cl_17270 * 0.62);
(void)({ const Value t30871 = f1893(H_2_17262, f1890(13.0), b_17406); set(L2_17236, NM(312), t30871, SITE(19936)); t30871; });
(void)({ const Value t30872 = Value(function(w1894, "", 1, {Value(b_17406)}, 2)); set(L2_17236, NM(1306), t30872, SITE(19937)); t30872; });
}
(void)({ const Value t30877 = ({ const Value t30873[] = {Value(({ Value t30874 = element(own8_17267, 3.0); (num(t30874) * (1.0 - (0.03 * num(cloud_17205)))); })), Value(({ Value t30875 = element(own8_17267, 4.0); (num(t30875) * (1.0 - (0.5 * num(deck4_17238)))); })), Value(({ Value t30876 = element(own8_17267, 5.0); (num(t30876) * (1.0 - (0.5 * num(deck4_17238)))); }))}; call(G.rgb2_1479, undefined, t30873, uint32_t(3)); }); set(L2_17236, NM(204), t30877, SITE(19938)); t30877; });
if (less(get(L2_17236, NM(299), SITE(19939)), Value(0.01), 1)) {
(void)({ const Value t30879 = ({ const Value t30878[] = {get(L2_17236, NM(204), SITE(19940)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L2_17236, NM(299), SITE(19941)))))}; call(G.mixc_1468, undefined, t30878, uint32_t(3)); }); set(L2_17236, NM(204), t30879, SITE(19942)); t30879; });
}
(void)({ const Value t30881 = ({ const Value t30880[] = {get(L2_17236, NM(204), SITE(19943)), get(L2_17236, NM(63), SITE(19944)), Value((0.3 * num(get(L2_17236, NM(300), SITE(19945)))))}; call(G.mixc_1468, undefined, t30880, uint32_t(3)); }); set(L2_17236, NM(204), t30881, SITE(19946)); t30881; });
double spot6_17271 = ({ Value t30885 = ({ const Value t30882[] = {({ const Value t30883 = get(q2_17196, NM(805), SITE(19947)); !t30883.none() ? t30883 : Value(0.0); })}; call(G.clamp_25, undefined, t30882, uint32_t(1)); }); (num(t30885) * (1.0 - num(({ const Value t30884[] = {rain2_17206, Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t30884, uint32_t(3)); })))); }); double cloudL_17272 = (num(cloud_17205) * (1.0 - (0.92 * spot6_17271))); double clearSun_17273 = ({ double t30887 = ((1.0 - (num(deck4_17238) * (1.0 - (0.95 * spot6_17271)))) * (1.0 - fog_17216)); (t30887 * (1.0 - (0.85 * num(({ const Value t30886[] = {Value(cloudL_17272), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30886, uint32_t(3)); }))))); }); double direct_17274 = (Jpow(10.0, num(element(sunG_17226, 0.0))) * clearSun_17273); double sL_17275 = Jmax(0.001, skyLux_17233); Value kSun_17277 = ({ const Value t30888[] = {Value(({ Value t30889 = element(sunG_17226, 1.0); (num(t30889) - num(element(G.T0_1490, 2.0))); })), Value(({ Value t30890 = element(sunG_17226, 2.0); (num(t30890) - num(element(G.T0_1490, 3.0))); })), Value((0.62 + (0.16 * cw_17269)))}; call(G.tintOf_1480, undefined, t30888, uint32_t(3)); }); Value sG_17278 = ({ const Value t30891[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t30892 = element(skyG_17229, 1.0); (num(t30892) - num(element(G.T0_1490, 0.0))); })), Value(({ Value t30893 = element(skyG_17229, 2.0); (num(t30893) - num(element(G.T0_1490, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_17238))) * (1.0 - fog_17216)))}; call(G.lerp3_1502, undefined, t30891, uint32_t(3)); }); double blue2_17279 = (({ double t30897 = ({ Value t30896 = ({ const Value t30894[] = {el2_17200, Value(2.5), Value(12.0)}; call(G.ease_28, undefined, t30894, uint32_t(3)); }); (num(t30896) * (1.0 - num(({ const Value t30895[] = {sand3_17207, Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t30895, uint32_t(3)); })))); }); (t30897 * (1.0 - (0.56 * num(deck4_17238)))); }) * (1.0 - (0.5 * fog_17216))); Value kSky_17280 = ({ const Value t30898[] = {({ const Value t30899[] = {Value((num(element(sG_17278, 0.0)) - (0.009 * blue2_17279))), Value((num(element(sG_17278, 1.0)) - (0.046 * blue2_17279))), Value(0.8)}; call(G.tintOf_1480, undefined, t30899, uint32_t(3)); }), ({ const Value t30900[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1480, undefined, t30900, uint32_t(3)); }), Value((0.8 * cl_17270))}; call(G.lerp3_1502, undefined, t30898, uint32_t(3)); });
double f0_17281 = f1895((direct_17274 * Jmax(0.0, std::sin((num(el2_17200) * D9_17197)))), sL_17275); double f1_17282 = f1895((direct_17274 * 0.8), (sL_17275 * 0.5)); Value warm14_17283 = ({ const Value t30901[] = {kSky_17280, kSun_17277, Value(Jmax((f0_17281 * 0.85), (((0.6 * num(({ const Value t30902[] = {el2_17200, Value((-0.5)), Value(6.0)}; call(G.ease_28, undefined, t30902, uint32_t(3)); }))) * cw_17269) * clearSun_17273)))}; call(G.lerp3_1502, undefined, t30901, uint32_t(3)); }); Value lit6_17284 = ({ const Value t30903[] = {kSky_17280, kSun_17277, Value(f1_17282)}; call(G.lerp3_1502, undefined, t30903, uint32_t(3)); }); Value cool_17285 = kSky_17280;
double lowly_17286 = (1.0 - num(({ const Value t30904[] = {el2_17200, Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t30904, uint32_t(3)); }))); Value bare6_17287 = listed({Value(1.01), Value(0.998), Value(0.988)});
double b__17288 = ({ double t30908 = ({ double t30907 = ((num(({ const Value t30905[] = {Value(0.34), Value(0.92), ({ const Value t30906[] = {el2_17200, Value((-7.0)), Value(24.0)}; call(G.ease_28, undefined, t30906, uint32_t(3)); })}; call(G.mix_26, undefined, t30905, uint32_t(3)); })) * (1.0 - (0.2 * cloudL_17272))) * (1.0 + (0.1 * spot6_17271))); (t30907 * (1.0 - (0.12 * num(rain2_17206)))); }); (t30908 * (1.0 - (0.2 * num(dim10_17213)))); }); double grey_17289 = ((0.1 + (0.15 * cloudL_17272)) - (0.06 * spot6_17271)); double share__17290 = ({ double t30910 = (num(get(L2_17236, NM(231), SITE(19948))) * 0.95); (t30910 + ({ double t30909 = (0.15 + (0.16 * num(get(L2_17236, NM(299), SITE(19949))))); (t30909 * (1.0 - num(get(L2_17236, NM(231), SITE(19950))))); })); }); Value dusty2_17291 = ({ const Value t30911[] = {sand3_17207, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t30911, uint32_t(3)); }); Value M0_17293 = f1896(warm14_17283, 1.0, b__17288, bare6_17287); Value M1_17294 = f1896(lit6_17284, (1.0 + ((0.22 * f1_17282) * lowly_17286)), b__17288, bare6_17287); Value M22_17295 = f1896(cool_17285, (1.0 - ((0.16 * f1_17282) * lowly_17286)), b__17288, bare6_17287); Value land_17296 = get(L2_17236, NM(63), SITE(19951));

(void)({ const Value t30912 = Value(function(w1898, "", 1, {M0_17293, Value(grey_17289), land_17296, dusty2_17291, Value(share__17290)}, 2)); set(L2_17236, NM(237), t30912, SITE(19952)); t30912; });
(void)({ const Value t30913 = Value(function(w1899, "", 1, {M1_17294, Value(grey_17289), land_17296, dusty2_17291, Value(share__17290)}, 2)); set(L2_17236, NM(190), t30913, SITE(19953)); t30913; });
(void)({ const Value t30914 = Value(function(w1900, "", 1, {M22_17295, Value(grey_17289), land_17296, dusty2_17291, Value(share__17290)}, 2)); set(L2_17236, NM(289), t30914, SITE(19954)); t30914; });
(void)({ const double t30918 = ({ double t30917 = ((clearSun_17273 * lowW_17243) * num(({ const Value t30915[] = {el2_17200, Value((-1.6)), Value(2.2)}; call(G.ease_28, undefined, t30915, uint32_t(3)); }))); (t30917 * (1.0 - num(({ const Value t30916[] = {el2_17200, Value(8.0), Value(20.0)}; call(G.ease_28, undefined, t30916, uint32_t(3)); })))); }); set(L2_17236, NM(1307), Value(t30918), SITE(19955)); t30918; });
(void)({ const Value t30919 = Value(function(w1901, "", 1, {L2_17236}, 2)); set(L2_17236, NM(357), t30919, SITE(19956)); t30919; });
Value S03_17298 = listed({({ const Value t30920[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t30921[] = {el2_17200, Value((-1.0)), Value(7.0)}; call(G.ease_28, undefined, t30921, uint32_t(3)); }))))}; call(G.mix_26, undefined, t30920, uint32_t(3)); }), Value((num(({ const Value t30922[] = {element(sunG_17226, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp_25, undefined, t30922, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t30923[] = {element(sunG_17226, 2.0), Value(0.0), Value(0.125)}; call(G.clamp_25, undefined, t30923, uint32_t(3)); })) * 0.95))});
{
double w_17426 = ({ double t30928 = ({ Value t30926 = ({ const Value t30924[] = {el2_17200, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30924, uint32_t(3)); }); (num(t30926) * (1.0 - num(({ const Value t30925[] = {el2_17200, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30925, uint32_t(3)); })))); }); (t30928 * (1.0 - num(({ const Value t30927[] = {sand3_17207, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30927, uint32_t(3)); })))); }); Value u_17427 = ({ const Value t30929[] = {el2_17200, Value((-2.6)), Value(7.0)}; call(G.ease_28, undefined, t30929, uint32_t(3)); }); double hu_17428 = (num(({ const Value t30930[] = {Value(36.0), Value(84.0), u_17427}; call(G.mix_26, undefined, t30930, uint32_t(3)); })) * D9_17197); Value C4_17429 = ({ const Value t30931[] = {Value(0.185), Value(0.105), u_17427}; call(G.mix_26, undefined, t30931, uint32_t(3)); });
(void)({ const Value t30937 = ({ const Value t30932[] = {Value((num(({ const Value t30933[] = {element(S03_17298, 0.0), ({ const Value t30934[] = {Value(0.7), Value(0.92), u_17427}; call(G.mix_26, undefined, t30934, uint32_t(3)); }), Value(w_17426)}; call(G.mix_26, undefined, t30933, uint32_t(3)); })) - (0.1 * fog_17216))), Value((num(({ const Value t30935[] = {element(S03_17298, 1.0), Value((num(C4_17429) * std::cos(hu_17428))), Value(w_17426)}; call(G.mix_26, undefined, t30935, uint32_t(3)); })) * (1.0 - (0.7 * fog_17216)))), Value((num(({ const Value t30936[] = {element(S03_17298, 2.0), Value((num(C4_17429) * std::sin(hu_17428))), Value(w_17426)}; call(G.mix_26, undefined, t30936, uint32_t(3)); })) * (1.0 - (0.7 * fog_17216))))}; call(G.rgb2_1479, undefined, t30932, uint32_t(3)); }); set(L2_17236, NM(215), t30937, SITE(19957)); t30937; });
}
(void)({ const Value t30941 = ({ const Value t30938 = L2_17236; ({ const Value t30939[] = {Value(std::tan(num(({ const Value t30940[] = {az_17204, Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t30940, uint32_t(3)); })))), Value(1.2)}; invoke(t30938, NM(295), SITE(19958), t30939, uint32_t(2)); }); }); set(L2_17236, NM(288), t30941, SITE(19959)); t30941; });
(void)({ const double t30942 = ((low9_17217 * (1.0 - (0.8 * num(deck4_17238)))) * (1.0 - (0.6 * fog_17216))); set(L2_17236, NM(1299), Value(t30942), SITE(19960)); t30942; });
double free4_17299 = (1.0 - (num(({ const Value t30943[] = {cloud_17205, Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t30943, uint32_t(3)); })) * (1.0 - (0.9 * gapE_17239))));
(void)({ const Value t30950 = listed({Value((({ Value t30946 = ({ const Value t30944[] = {el2_17200, Value((-3.8)), Value((-0.4))}; call(G.ease_28, undefined, t30944, uint32_t(3)); }); (num(t30946) * (1.0 - num(({ const Value t30945[] = {el2_17200, Value(2.5), Value(8.0)}; call(G.ease_28, undefined, t30945, uint32_t(3)); })))); }) * free4_17299)), Value((({ Value t30949 = ({ const Value t30947[] = {el2_17200, Value((-4.6)), Value((-2.2))}; call(G.ease_28, undefined, t30947, uint32_t(3)); }); (num(t30949) * (1.0 - num(({ const Value t30948[] = {el2_17200, Value(3.0), Value(9.0)}; call(G.ease_28, undefined, t30948, uint32_t(3)); })))); }) * free4_17299))}); set(L2_17236, NM(1187), t30950, SITE(19961)); t30950; });
(void)({ const Value t30951 = Value(function(w1902, "", 3, {one7_17266, own__17264, sun9_17228, sun2_17227, L2_17236, az_17204, angle_17198, el2_17200, Value(fog_17216), deck4_17238, rain2_17206, Value(low9_17217), Value(cw_17269), mood_17245, half5_17201, Value(D9_17197)}, 2)); set(L2_17236, NM(171), t30951, SITE(19962)); t30951; });
{
double hu_17451 = (num(({ Value t30954 = ({ const Value t30952[] = {Value(4.0), Value(58.0), ({ const Value t30953[] = {el2_17200, Value((-3.0)), Value(7.0)}; call(G.ease_28, undefined, t30953, uint32_t(3)); })}; call(G.mix_26, undefined, t30952, uint32_t(3)); }); add(t30954, Value((6.0 * num(mood_17245)))); })) * D9_17197); double C4_17452 = (0.085 + (0.02 * num(({ const Value t30955[] = {el2_17200, Value((-3.0)), Value(0.0)}; call(G.ease_28, undefined, t30955, uint32_t(3)); }))));
(void)({ const Value t30958 = ({ const Value t30956[] = {Value((0.74 - (0.06 * num(({ const Value t30957[] = {Value((-num(el2_17200))), Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t30957, uint32_t(3)); }))))), Value((C4_17452 * std::cos(hu_17451))), Value((C4_17452 * std::sin(hu_17451)))}; call(G.rgb2_1479, undefined, t30956, uint32_t(3)); }); set(L2_17236, NM(591), t30958, SITE(19963)); t30958; });
(void)({ const double t30964 = (({ double t30963 = ({ Value t30961 = ({ const Value t30959[] = {el2_17200, Value((-3.6)), Value((-0.8))}; call(G.ease_28, undefined, t30959, uint32_t(3)); }); (num(t30961) * (1.0 - num(({ const Value t30960[] = {el2_17200, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30960, uint32_t(3)); })))); }); (t30963 * (1.0 - (num(({ const Value t30962[] = {cloud_17205, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t30962, uint32_t(3)); })) * (1.0 - (0.8 * gapE_17239))))); }) * (1.0 - fog_17216)); set(L2_17236, NM(590), Value(t30964), SITE(19964)); t30964; });
}
{
double e_17453 = (Jmax(num(el2_17200), 1.2) * D9_17197); double len_17454 = Jmin(16.0, (1.0 / std::tan(e_17453)));
(void)({ const Value t30966 = made(SHAPE(335), {Value(((-std::sin(num(az_17204))) * len_17454)), Value(((-std::cos(num(az_17204))) * len_17454)), Value(len_17454), ({ const Value t30965[] = {Value((0.35 + (0.03 * num(el2_17200))))}; call(G.clamp_25, undefined, t30965, uint32_t(1)); })}); set(L2_17236, NM(1016), t30966, SITE(19965)); t30966; });
(void)({ const double t30968 = (((clearSun_17273 * low9_17217) * num(({ const Value t30967[] = {el2_17200, Value((-1.2)), Value(1.5)}; call(G.ease_28, undefined, t30967, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_17204)))))); set(L2_17236, NM(192), Value(t30968), SITE(19966)); t30968; });
(void)({ const double t30969 = std::sin(num(az_17204)); set(L2_17236, NM(91), Value(t30969), SITE(19967)); t30969; });
(void)({ const double t30971 = (clearSun_17273 * num(({ const Value t30970[] = {el2_17200, Value((-0.8)), Value(3.0)}; call(G.ease_28, undefined, t30970, uint32_t(3)); }))); set(L2_17236, NM(254), Value(t30971), SITE(19968)); t30971; });
}
(void)({ const double t30972 = f1_17282; set(L2_17236, NM(1308), Value(t30972), SITE(19969)); t30972; });
(void)({ const double t30973 = Jmod((Jmod(num(t_17202), 24.0) + 24.0), 24.0); set(L2_17236, NM(82), Value(t30973), SITE(19970)); t30973; });
(void)({ const Value t30974 = Value(function(w1903, "", 2, {L2_17236}, 2)); set(L2_17236, NM(239), t30974, SITE(19971)); t30974; });
(void)({ const Value t30975 = Value(function(w1904, "", 1, {L2_17236}, 2)); set(L2_17236, NM(81), t30975, SITE(19972)); t30975; });
(void)({ const Value t30976 = Value(function(w1905, "", 1, {L2_17236}, 2)); set(L2_17236, NM(232), t30976, SITE(19973)); t30976; });
if (truthy(({ Value t30978; t30978 = ({ const Value t30979 = bend3_17199; if (t30979.none()) goto L30977; get(t30979, NM(1309), SITE(19974)); }); L30977: t30978; }))) {
(void)({ const Value t30980 = bend3_17199; ({ const Value t30981[] = {L2_17236, q2_17196}; invoke(t30980, NM(1309), SITE(19975), t30981, uint32_t(2)); }); });
}
return L2_17236;
}
// function 50777
Value w1891(const Call& c) { Globals& G = *now_; (void)c;   const Value co__17265 = c.fn->held_()[0];  Value u_17403 = c[0]; 
return ({ Arr* t31035 = array(1); spread(t31035, f1889((({ double t31038 = Jround(({ Value t31037 = ({ const Value t31036[] = {u_17403}; call(G.clamp_25, undefined, t31036, uint32_t(1)); }); (num(t31037) * (G.TX_1498 - 1.0)); })); (t31038 * num(G.NV_1472)); }) * 3.0), Value(0.8), co__17265)); const Value t31035r = call(G.rgb2_1479, undefined, t31035->a, uint32_t(t31035->n)); keep(t31035); t31035r; });
}
// share6 50798
double f1895(double s2_17412, double k_17413) { 
return (s2_17412 / (s2_17412 + k_17413));
}
// edge6 52344
Value f1938(double dir_18103, Value own__18098, Box* s2_17737, double wide4_18097) { 
double q2_18104 = 0.0;
{ double i_18107 = 1.0;
for (; (i_18107 <= 8.0); (i_18107 = (i_18107 + 1.0))) {
if (({ Value t33092 = ({ const Value t33090[] = {add(s2_17737->v, Value((((dir_18103 * wide4_18097) * i_18107) / 8.0)))}; call(own__18098, undefined, t33090, uint32_t(1)); }); !equal(t33092, ({ const Value t33091[] = {s2_17737->v}; call(own__18098, undefined, t33091, uint32_t(1)); })); })) {
{
(void)(q2_18104 = i_18107);
break;
}
}
} }
if (!truthy(q2_18104)) {
return null;
}
double lo_18105 = ((wide4_18097 * (q2_18104 - 1.0)) / 8.0); double hi_18106 = ((wide4_18097 * q2_18104) / 8.0);
{ double i_18108 = 0.0;
for (; (i_18108 < 9.0); (i_18108 = (i_18108 + 1.0))) {
{
double m3_18109 = (({ double t33094 = lo_18105; (t33094 + hi_18106); }) / 2.0);
if (({ Value t33097 = ({ const Value t33095[] = {add(s2_17737->v, Value((dir_18103 * m3_18109)))}; call(own__18098, undefined, t33095, uint32_t(1)); }); !equal(t33097, ({ const Value t33096[] = {s2_17737->v}; call(own__18098, undefined, t33096, uint32_t(1)); })); })) { (void)(hi_18106 = m3_18109);
 } else { (void)(lo_18105 = m3_18109);
 }
}
} }
return add(s2_17737->v, Value((dir_18103 * hi_18106)));
}
// sideStreets 52822
Value f1951(Value za_18211, Value zb_18212, Value Ha_18213, Value Hb_18214, Box* near13_17854, Value box10_17715, Box* right_17749, Box* c2_17714, Box* tone3_17811, Box* line8_17807, Box* L2_17771, Box* airy2_17809, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* frost_17801, Box* snowy7_17800, Box* white2_17765, Box* ground4_17804, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
for (Walk t33349(near13_17854->v); t33349.next();) { Value i_18215 = t33349.now();
{
if (!equal(get(i_18215, NM(9), SITE(21566)), TX(189))) {
continue;
}
Value p_18216 = f1949(get(i_18215, NM(64), SITE(21567)), za_18211, zb_18212, Ha_18213, Hb_18214, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
if (((({ double t33351 = ({ Value t33350 = element(element(p_18216, 1.0), 0.0); Jmax(num(t33350), num(element(element(p_18216, 2.0), 0.0))); }); less(Value(t33351), get(box10_17715, NM(0), SITE(21568)), 0); }) || less(Value(({ Value t33352 = element(element(p_18216, 0.0), 0.0); Jmin(num(t33352), num(element(element(p_18216, 3.0), 0.0))); })), right_17749->v, 1)) || ({ Value t33353 = element(element(p_18216, 2.0), 1.0); less(t33353, element(element(p_18216, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33354 = c2_17714->v; invoke(t33354, NM(141), SITE(21569), nullptr, uint32_t(0)); });
(void)({ const Value t33355 = c2_17714->v; ({ Arr* t33356 = array(1); spread(t33356, element(p_18216, 0.0)); const Value t33356r = invoke(t33355, NM(148), SITE(21570), t33356->a, uint32_t(t33356->n)); keep(t33356); t33356r; }); });
{ double e_18217 = 1.0;
for (; (e_18217 < 4.0); (e_18217 = (e_18217 + 1.0))) {
(void)({ const Value t33358 = c2_17714->v; ({ Arr* t33359 = array(1); spread(t33359, element(p_18216, e_18217)); const Value t33359r = invoke(t33358, NM(147), SITE(21571), t33359->a, uint32_t(t33359->n)); keep(t33359); t33359r; }); });
} }
(void)({ const Value t33360 = c2_17714->v; invoke(t33360, NM(146), SITE(21572), nullptr, uint32_t(0)); });
if (less(za_18211, Value(60.5), 1)) {
{
Value g_18218 = ({ const Value t33361 = c2_17714->v; ({ const Value t33362[] = {Value(0.0), Value(({ Value t33363 = element(element(p_18216, 0.0), 1.0); Jmin(num(t33363), num(element(element(p_18216, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33364 = element(element(p_18216, 2.0), 1.0); Jmax(num(t33364), num(element(element(p_18216, 3.0), 1.0))); }))}; invoke(t33361, NM(233), SITE(21573), t33362, uint32_t(4)); }); });
(void)({ const Value t33365 = g_18218; ({ const Value t33366[] = {Value(0.0), ({ const Value t33367[] = {f2174(za_18211, f1948(frost_17801, L2_17771, snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t33367, uint32_t(1)); })}; invoke(t33365, NM(234), SITE(21574), t33366, uint32_t(2)); }); });
(void)({ const Value t33368 = g_18218; ({ const Value t33369[] = {Value(1.0), ({ const Value t33370[] = {(less(zb_18212, Value(60.0), 1) ? f2174(zb_18212, f1948(frost_17801, L2_17771, snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742) : f1948(frost_17801, L2_17771, snowy7_17800, white2_17765))}; call(G.css_1467, undefined, t33370, uint32_t(1)); })}; invoke(t33368, NM(234), SITE(21575), t33369, uint32_t(2)); }); });
(void)({ const Value t33371 = g_18218; set(c2_17714->v, NM(49), t33371, SITE(21576)); t33371; });
}
} else {
(void)({ Value t33374 = c2_17714->v; ({ const Value t33373 = ({ const Value t33372[] = {f1948(frost_17801, L2_17771, snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t33372, uint32_t(1)); }); set(t33374, NM(49), t33373, SITE(21577)); t33373; }); });
}
(void)({ const Value t33375[] = {Value(function(w1952, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t33375, uint32_t(1)); });
(void)({ const Value t33376 = c2_17714->v; invoke(t33376, NM(141), SITE(21578), nullptr, uint32_t(0)); });
(void)({ const Value t33377 = c2_17714->v; ({ Arr* t33378 = array(1); spread(t33378, element(p_18216, 0.0)); const Value t33378r = invoke(t33377, NM(148), SITE(21579), t33378->a, uint32_t(t33378->n)); keep(t33378); t33378r; }); });
(void)({ const Value t33379 = c2_17714->v; ({ Arr* t33380 = array(1); spread(t33380, element(p_18216, 3.0)); const Value t33380r = invoke(t33379, NM(147), SITE(21580), t33380->a, uint32_t(t33380->n)); keep(t33380); t33380r; }); });
(void)({ const Value t33381 = c2_17714->v; ({ Arr* t33382 = array(1); spread(t33382, element(p_18216, 1.0)); const Value t33382r = invoke(t33381, NM(148), SITE(21581), t33382->a, uint32_t(t33382->n)); keep(t33382); t33382r; }); });
(void)({ const Value t33383 = c2_17714->v; ({ Arr* t33384 = array(1); spread(t33384, element(p_18216, 2.0)); const Value t33384r = invoke(t33383, NM(147), SITE(21582), t33384->a, uint32_t(t33384->n)); keep(t33384); t33384r; }); });
(void)({ Value t33388 = c2_17714->v; ({ const Value t33387 = ({ const Value t33385[] = {({ const Value t33386[] = {line8_17807->v, get(L2_17771->v, NM(63), SITE(21583)), Value(0.3)}; call(G.mixc_1468, undefined, t33386, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2172(za_18211, st4_17717, here3_17742)))))}; call(G.css_1467, undefined, t33385, uint32_t(2)); }); set(t33388, NM(140), t33387, SITE(21584)); t33387; }); });
(void)({ const double t33389 = 1.0; set(c2_17714->v, NM(144), Value(t33389), SITE(21585)); t33389; });
(void)({ const Value t33390 = c2_17714->v; invoke(t33390, NM(145), SITE(21586), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// isSea 51944
bool f2168(Value q2_19768, Box* RG_17728) { 
return !!truthy(get(element(RG_17728->v, q2_19768), NM(439), SITE(24072)));
}
// function 54932
Value w2249(const Call& c) { (void)c;   const Value X_20124 = c.fn->held_()[0];  Value i_20125 = c[0]; 
return Value(((equal(get(i_20125, NM(9), SITE(24304)), TX(40)) && less(X_20124, get(i_20125, NM(64), SITE(24305)), 1)) && less(X_20124, get(i_20125, NM(65), SITE(24306)), 0)));
}
// h4 60899
Value f2405(double q2_21213, Value K_21196, Value o_21200) { Globals& G = *now_; 
return ({ const Value t40305[] = {get(get(K_21196, NM(101), SITE(25795)), NM(86), SITE(25796)), Value((763.0 + q2_21213)), get(o_21200, NM(92), SITE(25797)), get(o_21200, NM(97), SITE(25798))}; call(G.hash_29, undefined, t40305, uint32_t(4)); });
}
// r 65944
Value w2506(const Call& c) { (void)c;      
return Value(0.0);
}
// r 66866
Value f2528(Value e_21991, Value q2_21966, Box* j_21973) { Globals& G = *now_; 
return ({ const Value t42089[] = {get(q2_21966, NM(92), SITE(26871)), add(Value(340.0), e_21991), j_21973->v}; call(G.hash_29, undefined, t42089, uint32_t(3)); });
}
Value w2528(const Call& c) { (void)c; const Value q2_21966 = c.fn->held_()[0]; Box* j_21973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2528(c[0], q2_21966, j_21973)); }
// bazaar 69299
Value f2598(Value K_22548, Value P14_22549, Value r_22550, Value mat5_22551, Value i_22552, Value W8_22553, Value X_22554, Value kind3_22555) { Globals& G = *now_; if (missing(kind3_22555)) kind3_22555 = TX(1964); 
const Value t43160 = K_22548; needObject(t43160); Value L2_22556 = get(t43160, NM(154), SITE(27590)); Value w_22557 = add(W8_22553, Value(0.03)); Value u_22558 = ({ const Value t43161[] = {Value(1.0)}; call(r_22550, undefined, t43161, uint32_t(1)); }); Value l_22559 = element(G.TRADE_2063, kind3_22555); Value q2_22560 = ({ Value t43163 = G.STRONG_1989; element(t43163, double(i32((num(({ const Value t43162[] = {Value(2.0)}; call(r_22550, undefined, t43162, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_22561 = ({ Value t43167 = G.STRONG_1989; element(t43167, Jmod(({ double t43166 = (double(i32((num(({ const Value t43164[] = {Value(2.0)}; call(r_22550, undefined, t43164, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t43166 + double(i32((num(({ const Value t43165[] = {Value(3.0)}; call(r_22550, undefined, t43165, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_22562 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_22563 = less(get(P14_22549, NM(200), SITE(27591)), Value(4.0), 1); Value name_22565 = element(l_22559, ({ double t43168 = double(i32((num(i_22552) * 3.0)) & i32(1048575.0)); Jmod(t43168, num(lengthOf(l_22559, SITE(27592)))); }));
(void)({ const Value t43169 = P14_22549; ({ const Value t43170[] = {Value(0.0), Value(0.0), w_22557, Value(0.16), ({ const Value t43171[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_22551, undefined, t43171, uint32_t(1)); })}; invoke(t43169, NM(212), SITE(27593), t43170, uint32_t(5)); }); });
if (less(u_22558, Value(0.4), 0)) {
{
double H6_22582 = (6.8 + (0.5 * num(({ const Value t43172[] = {Value(4.0)}; call(r_22550, undefined, t43172, uint32_t(1)); })))); double n3_22583 = 2.0;
(void)({ const Value t43173 = P14_22549; ({ const Value t43174[] = {Value(0.0), Value(0.1), w_22557, Value(H6_22582), ({ const Value t43175[] = {q2_22560}; call(mat5_22551, undefined, t43175, uint32_t(1)); })}; invoke(t43173, NM(212), SITE(27594), t43174, uint32_t(5)); }); });
(void)({ const Value t43176 = P14_22549; ({ const Value t43177[] = {Value(0.0), Value(0.1), w_22557, Value(0.9), ({ const Value t43178[] = {q22_22561}; call(mat5_22551, undefined, t43178, uint32_t(1)); }), Value(false)}; invoke(t43176, NM(212), SITE(27595), t43177, uint32_t(6)); }); });
{ double e_22584 = 0.0;
for (; (e_22584 < n3_22583); (e_22584 = (e_22584 + 1.0))) {
(void)({ double t43180 = ((num(w_22557) * (e_22584 + 0.16)) / n3_22583); double t43181 = ((num(w_22557) / n3_22583) * 0.7); f2601(t43180, t43181, 2.4, e_22584, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
} }
(void)({ const Value t43182 = P14_22549; ({ const Value t43183[] = {Value((-0.4)), Value(3.05), add(w_22557, Value(0.8)), Value(0.28), ({ const Value t43184[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_22551, undefined, t43184, uint32_t(1)); })}; invoke(t43182, NM(212), SITE(27596), t43183, uint32_t(5)); }); });
(void)({ const Value t43185 = P14_22549; ({ const Value t43186[] = {({ const Value t43187 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t43188[] = {Value(function(w2604, "", 1, {w_22557}, 2))}; invoke(t43187, NM(41), SITE(27597), t43188, uint32_t(1)); }); }), ({ const Value t43189[] = {pale2_22562}; call(mat5_22551, undefined, t43189, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_22549, NM(200), SITE(27598))))))}; invoke(t43185, NM(213), SITE(27599), t43186, uint32_t(3)); }); });
(void)({ const Value t43190 = P14_22549; ({ const Value t43191[] = {Value(0.2), Value(3.42), Value((num(w_22557) - 0.4)), Value(0.92), ({ const Value t43192[] = {pale2_22562}; call(mat5_22551, undefined, t43192, uint32_t(1)); })}; invoke(t43190, NM(212), SITE(27600), t43191, uint32_t(5)); }); });
(void)({ double t43193 = (num(w_22557) / 2.0); f2600(name_22565, t43193, 3.62, 0.62, pale2_22562, (num(w_22557) * 0.9), P14_22549, K_22548, L2_22556); });
if (big3_22563) {
(void)({ const Value t43194 = P14_22549; ({ const Value t43195[] = {({ Arr* t43196 = array(2); t43196->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_22557, Value(0.3)), Value(4.5)})})); spread(t43196, ({ const Value t43197 = global(NM(136), SITE(27601)); ({ const Value t43198[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w2605, "", 2, {w_22557}, 2))}; invoke(t43197, NM(80), SITE(27602), t43198, uint32_t(2)); }); })); Value{t43196}; }), ({ const Value t43199 = K_22548; ({ const Value t43200[] = {({ const Value t43201 = L2_22556; ({ const Value t43202[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t43201, NM(237), SITE(27603), t43202, uint32_t(1)); }); }), Value(0.55)}; invoke(t43199, NM(198), SITE(27604), t43200, uint32_t(2)); }); }), Value(0.9)}; invoke(t43194, NM(213), SITE(27605), t43195, uint32_t(3)); }); });
}
{ double e_22588 = 0.0;
for (; (e_22588 < 3.0); (e_22588 = (e_22588 + 1.0))) {
{
double a2_22589 = (num(w_22557) * (0.1 + (0.3 * e_22588)));
(void)({ const Value t43204 = P14_22549; ({ const Value t43205[] = {Value(a2_22589), Value(4.75), Value(1.1), Value(1.25), ({ const Value t43206[] = {K_22548, ({ const Value t43207[] = {Value((12.0 + e_22588))}; call(r_22550, undefined, t43207, uint32_t(1)); })}; call(G.pane2_1729, undefined, t43206, uint32_t(2)); })}; invoke(t43204, NM(212), SITE(27606), t43205, uint32_t(5)); }); });
if (big3_22563) {
(void)({ const Value t43208 = P14_22549; ({ const Value t43209[] = {listed({listed({listed({Value((a2_22589 + 0.55)), Value(4.75)}), listed({Value((a2_22589 + 0.55)), Value(6.0)})})}), ({ const Value t43210[] = {pale2_22562}; call(mat5_22551, undefined, t43210, uint32_t(1)); }), Value(0.9)}; invoke(t43208, NM(213), SITE(27607), t43209, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t43211 = P14_22549; ({ const Value t43212[] = {listed({listed({Value((-0.2)), Value(H6_22582)}), listed({Value((-0.2)), Value((H6_22582 + 0.5))}), listed({Value((num(w_22557) * 0.3)), Value((H6_22582 + 0.5))}), listed({Value((num(w_22557) * 0.35)), Value((H6_22582 + 1.1))}), listed({Value((num(w_22557) * 0.65)), Value((H6_22582 + 1.1))}), listed({Value((num(w_22557) * 0.7)), Value((H6_22582 + 0.5))}), listed({add(w_22557, Value(0.2)), Value((H6_22582 + 0.5))}), listed({add(w_22557, Value(0.2)), Value(H6_22582)})}), ({ const Value t43213[] = {q22_22561}; call(mat5_22551, undefined, t43213, uint32_t(1)); })}; invoke(t43211, NM(211), SITE(27608), t43212, uint32_t(2)); }); });
if (big3_22563) {
(void)({ const Value t43214 = P14_22549; ({ const Value t43215[] = {glue({Value((1950.0 + double(i32((num(({ const Value t43216[] = {Value(6.0)}; call(r_22550, undefined, t43216, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_22557) / 2.0)), Value((H6_22582 + 0.4)), Value(0.5), ({ const Value t43217 = K_22548; ({ const Value t43218[] = {(f2599(q22_22561) ? G.WHITE11_2038 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t43217, NM(198), SITE(27609), t43218, uint32_t(2)); }); })}; invoke(t43214, NM(60), SITE(27610), t43215, uint32_t(5)); }); });
}
}
} else {
if (less(u_22558, Value(0.72), 0)) {
{
double H6_22590 = 4.3;
(void)({ const Value t43219 = P14_22549; ({ const Value t43220[] = {Value(0.0), Value(0.1), w_22557, Value(H6_22590), ({ const Value t43221[] = {q2_22560}; call(mat5_22551, undefined, t43221, uint32_t(1)); })}; invoke(t43219, NM(212), SITE(27611), t43220, uint32_t(5)); }); });
{ double e_22591 = 0.0;
for (; (e_22591 < 2.0); (e_22591 = (e_22591 + 1.0))) {
{
(void)({ double t43223 = ((num(w_22557) * (e_22591 + 0.16)) / 2.0); double t43224 = ((num(w_22557) / 2.0) * 0.68); f2601(t43223, t43224, 2.2, e_22591, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
}
} }
(void)({ const Value t43225 = P14_22549; ({ const Value t43226[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_22557, Value(3.3)}), listed({add(w_22557, Value(0.5)), Value(2.7)})}), ({ const Value t43227[] = {({ Value t43229 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t43229, double(i32((num(({ const Value t43228[] = {Value(5.0)}; call(r_22550, undefined, t43228, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22551, undefined, t43227, uint32_t(1)); })}; invoke(t43225, NM(211), SITE(27612), t43226, uint32_t(2)); }); });
if (big3_22563) {
(void)({ const Value t43230 = P14_22549; ({ const Value t43231[] = {({ const Value t43232 = global(NM(136), SITE(27613)); ({ const Value t43233[] = {made(SHAPE(10), {Value(18.0)}), Value(function(w2606, "", 2, {w_22557}, 2))}; invoke(t43232, NM(80), SITE(27614), t43233, uint32_t(2)); }); }), ({ const Value t43234 = K_22548; ({ const Value t43235[] = {G.BLACK10_2039, Value(0.14)}; invoke(t43234, NM(198), SITE(27615), t43235, uint32_t(2)); }); }), Value(0.7)}; invoke(t43230, NM(213), SITE(27616), t43231, uint32_t(3)); }); });
}
(void)({ const Value t43236 = P14_22549; ({ const Value t43237[] = {({ const Value t43238 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t43239[] = {Value(function(w2607, "", 1, {w_22557}, 2))}; invoke(t43238, NM(41), SITE(27617), t43239, uint32_t(1)); }); }), ({ const Value t43240[] = {mat5_22551}; call(G.S_wood_2064, undefined, t43240, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_22549, NM(200), SITE(27618))))))}; invoke(t43236, NM(213), SITE(27619), t43237, uint32_t(3)); }); });
(void)({ const Value t43241 = P14_22549; ({ const Value t43242[] = {Value((-0.1)), Value(3.3), add(w_22557, Value(0.2)), Value(1.4), ({ const Value t43243[] = {q22_22561}; call(mat5_22551, undefined, t43243, uint32_t(1)); })}; invoke(t43241, NM(212), SITE(27620), t43242, uint32_t(5)); }); });
(void)({ double t43244 = (num(w_22557) / 2.0); f2600(name_22565, t43244, 3.62, 0.8, q22_22561, (num(w_22557) * 0.92), P14_22549, K_22548, L2_22556); });
}
} else {
if (less(u_22558, Value(0.86), 0)) {
{
double H6_22595 = 3.4;
(void)({ const Value t43245 = P14_22549; ({ const Value t43246[] = {Value(0.0), Value(0.1), w_22557, Value(H6_22595), ({ const Value t43247[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_22551, undefined, t43247, uint32_t(1)); })}; invoke(t43245, NM(212), SITE(27621), t43246, uint32_t(5)); }); });
(void)({ double t43248 = (num(w_22557) * 0.1); f2601(t43248, (num(w_22557) * 0.34), 2.3, 0.0, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
(void)({ double t43249 = (num(w_22557) * 0.56); f2601(t43249, (num(w_22557) * 0.34), 2.3, 1.0, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
(void)({ const Value t43250 = P14_22549; ({ const Value t43251[] = {Value((-0.2)), Value(H6_22595), add(w_22557, Value(0.4)), Value(0.3), ({ const Value t43252[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_22551, undefined, t43252, uint32_t(1)); })}; invoke(t43250, NM(212), SITE(27622), t43251, uint32_t(5)); }); });
(void)({ const Value t43253 = P14_22549; ({ const Value t43254[] = {({ const Value t43255 = global(NM(136), SITE(27623)); ({ const Value t43256[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w2608, "", 2, {w_22557, Value(H6_22595)}, 2))}; invoke(t43255, NM(80), SITE(27624), t43256, uint32_t(2)); }); }), ({ const Value t43257[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_22551, undefined, t43257, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_22549, NM(200), SITE(27625))))))}; invoke(t43253, NM(213), SITE(27626), t43254, uint32_t(3)); }); });
if (big3_22563) {
(void)({ const Value t43258 = P14_22549; ({ const Value t43259[] = {({ const Value t43260 = global(NM(136), SITE(27627)); ({ const Value t43261[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2609, "", 2, {w_22557, Value(H6_22595)}, 2))}; invoke(t43260, NM(80), SITE(27628), t43261, uint32_t(2)); }); }), ({ const Value t43262 = K_22548; ({ const Value t43263[] = {({ const Value t43264 = L2_22556; ({ const Value t43265[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t43264, NM(237), SITE(27629), t43265, uint32_t(1)); }); }), Value(0.7)}; invoke(t43262, NM(198), SITE(27630), t43263, uint32_t(2)); }); }), Value(0.8)}; invoke(t43258, NM(213), SITE(27631), t43259, uint32_t(3)); }); });
}
{ double e_22600 = 0.0;
for (; (e_22600 < 3.0); (e_22600 = (e_22600 + 1.0))) {
(void)({ const Value t43267 = P14_22549; ({ const Value t43268[] = {Value(({ double t43269 = (num(w_22557) * 0.08); (t43269 + (e_22600 * 1.3)); })), Value((H6_22595 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_22600))), ({ const Value t43270[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_22551, undefined, t43270, uint32_t(1)); })}; invoke(t43267, NM(212), SITE(27632), t43268, uint32_t(5)); }); });
} }
(void)({ const Value t43271 = P14_22549; ({ const Value t43272[] = {Value((num(w_22557) * 0.2)), Value(2.7), Value((num(w_22557) * 0.6)), Value(0.6), ({ const Value t43273[] = {pale2_22562}; call(mat5_22551, undefined, t43273, uint32_t(1)); })}; invoke(t43271, NM(212), SITE(27633), t43272, uint32_t(5)); }); });
(void)({ double t43274 = (num(w_22557) / 2.0); f2600(name_22565, t43274, 2.84, 0.42, pale2_22562, (num(w_22557) * 0.56), P14_22549, K_22548, L2_22556); });
}
} else {
{
(void)({ Value t43279 = (less(({ const Value t43275[] = {Value(7.0)}; call(r_22550, undefined, t43275, uint32_t(1)); }), Value(0.5), 0) ? TX(1963) : TX(1962)); Value t43280 = add(X_22554, Value((num(w_22557) / 2.0))); double t43281 = (7.0 + (2.4 * num(({ const Value t43276[] = {Value(8.0)}; call(r_22550, undefined, t43276, uint32_t(1)); })))); Value t43282 = ({ 0.0; undefined; }); f2526(K_22548, t43279, t43280, Value(60.4), Value(t43281), i_22552, mat5_22551, t43282, ({ const Value t43277 = P14_22549; ({ const Value t43278[] = {Value(0.0)}; invoke(t43277, NM(207), SITE(27634), t43278, uint32_t(1)); }); })); });
(void)({ const Value t43283[] = {K_22548, ({ const Value t43284[] = {K_22548, i_22552, Value((-2.0))}; call(G.day10_1981, undefined, t43284, uint32_t(3)); }), Value(function(w2610, "", 0, {K_22548, X_22554, i_22552}, 2))}; call(G.show_1983, undefined, t43283, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2598(const Call& c) { (void)c;  return Value(f2598(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 69925
Value w2639(const Call& c) { (void)c;     Value q2_22819 = c[0]; 
return Value((truthy(get(q2_22819, NM(1533), SITE(27931))) ? 1.0 : (truthy(get(q2_22819, NM(1534), SITE(27930))) ? 0.0 : 1.0)));
}
// function 70235
Value w2674(const Call& c) { (void)c;     Value q2_23076 = c[0]; 
return Value((truthy(get(q2_23076, NM(1049), SITE(28252))) ? 1.0 : 0.0));
}
// function 74227
Value w2784(const Call& c) { (void)c;   const double X_24170 = num(c.fn->held_()[0]); const double G15_24148 = num(c.fn->held_()[1]); const Value rooms2_24151 = c.fn->held_()[2];  Value q2_24176 = c[0]; 
return Value(((equal(get(q2_24176, NM(9), SITE(29540)), TX(165)) && less(get(q2_24176, NM(88), SITE(29541)), Value(90.0), 0)) && ({ double t46679 = std::fabs(((X_24170 + (G15_24148 / 2.0)) - num(get(q2_24176, NM(64), SITE(29542))))); less(Value(t46679), add(({ const Value t46678 = element(rooms2_24151, get(q2_24176, NM(149), SITE(29543))); truthy(t46678) ? t46678 : Value(11.0); }), Value((G15_24148 / 2.0))), 0); })));
}
// function 79957
Value w2832(const Call& c) { Globals& G = *now_; (void)c;   const double id_24639 = num(c.fn->held_()[0]);  Value c2_24650 = c[0]; Value dim10_24651 = c[1]; Value put5_24652 = c[2]; 
(void)({ const Value t47614[] = {G.HULL_2356, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put5_24652, undefined, t47614, uint32_t(2)); });
(void)({ const Value t47615[] = {G.STRIPE_2357, element(G.SHADE_2311, Jmod(id_24639, 6.0)), Value(false)}; call(put5_24652, undefined, t47615, uint32_t(3)); });
return undefined;
}
// function 80121
Value w2856(const Call& c) { (void)c;   const Value G15_24779 = c.fn->held_()[0];  Value __24807 = c[0]; Value e_24808 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_24808) * (num(G15_24779) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_24808) * (num(G15_24779) - 0.2)) / 24.0))), Value(0.95)})});
}
// function 85426
Value w2949(const Call& c) { (void)c;     Value v2_25661 = c[0]; 
return Value((num(v2_25661) * 0.7));
}
// function 86104
Value w3020(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const Value st4_25998 = c.fn->held_()[2];   
return f3034(K_25996, Q_25997, 40.4, get(st4_25998, NM(1593), SITE(32157)));
}
// function 86109
Value w3025(const Call& c) { (void)c;     Value p_26109 = c[0]; Value q2_26110 = c[1]; 
return Value(({ Value t51033 = element(q2_26110, 0.0); (num(t51033) - num(element(p_26109, 0.0))); }));
}
// function 86216
Value w3044(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1]; const Value U2_26177 = c.fn->held_()[2]; const double X_26185 = num(c.fn->held_()[3]); const Value r_26184 = c.fn->held_()[4];   
return f3053(K_26175, Q_26176, U2_26177, Value(X_26185), ({ const Value t51223[] = {Value(3.0)}; call(r_26184, undefined, t51223, uint32_t(1)); }));
}
// G15 87978
Value f3184(double X_27264, Value K_27253) { 
return ({ const Value t53674 = get(K_27253, NM(101), SITE(33774)); ({ const Value t53675[] = {Value(X_27264)}; invoke(t53674, NM(344), SITE(33775), t53675, uint32_t(1)); }); });
}
// function 89924
Value w3268(const Call& c) { (void)c;   const Value c2_27872 = c.fn->held_()[0];  Value p_27889 = c[0]; Value e_27890 = c[1]; 
return ({ const Value t55086 = c2_27872; const Value t55087 = element(t55086, (truthy(e_27890) ? TX(89) : TX(90))); ({ const Value t55088[] = {element(p_27889, 0.0), element(p_27889, 1.0)}; call(t55087, t55086, t55088, uint32_t(2)); }); });
}
// function 91930
Value w3381(const Call& c) { (void)c;   const Value a2_28737 = c.fn->held_()[0]; const Value w_28738 = c.fn->held_()[1];  Value __28749 = c[0]; Value e_28750 = c[1]; Value l_28751 = c[2]; 
Value x_28752 = ({ Value t56994 = add(a2_28737, Value(0.8)); add(t56994, Value(({ double t56993 = ((num(w_28738) - 1.6) * num(e_28750)); (t56993 / Jmax(3.0, (double(i32((num(w_28738) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_28752, Value(4.0)}), listed({x_28752, Value(5.2)})});
}
// area5 92408
Value f3429(Value l_29090, Value col_29091, Value c2_29057) { 
(void)({ const Value t57903 = c2_29057; invoke(t57903, NM(141), SITE(36118), nullptr, uint32_t(0)); });
(void)({ const Value t57904 = l_29090; ({ const Value t57905[] = {Value(function(w3430, "", 2, {c2_29057}, 2))}; invoke(t57904, NM(12), SITE(36119), t57905, uint32_t(1)); }); });
(void)({ const Value t57906 = c2_29057; invoke(t57906, NM(146), SITE(36120), nullptr, uint32_t(0)); });
(void)({ const Value t57907 = col_29091; set(c2_29057, NM(49), t57907, SITE(36121)); t57907; });
(void)({ const Value t57908 = c2_29057; invoke(t57908, NM(143), SITE(36122), nullptr, uint32_t(0)); });
return undefined;
}
// centre 94481
Value w3528(const Call& c) { Globals& G = *now_; (void)c;     Value K_29839 = c[0]; const Value t60091 = c[1]; needObject(t60091); Value P14_29840 = get(t60091, NM(614), SITE(37157)); Value M7_29841 = get(t60091, NM(1283), SITE(37158)); Value X02_29842 = get(t60091, NM(99), SITE(37159)); Value dX_29843 = get(t60091, NM(1280), SITE(37160)); 
const Value t60092 = K_29839; needObject(t60092); Value c2_29844 = get(t60092, NM(110), SITE(37161)); Value L2_29845 = get(t60092, NM(154), SITE(37162)); Value css11_29846 = get(t60092, NM(198), SITE(37163)); Value mixc14_29847 = get(t60092, NM(199), SITE(37164)); Value PX_29848 = get(t60092, NM(268), SITE(37165)); Value PY_29849 = get(t60092, NM(269), SITE(37166)); double z_29850 = ({ double t60096 = ({ double t60093 = G.OURS_33; (t60093 + (G.LANE_32 / 2.0)); }); (t60096 + (num(get(({ const Value t60094 = get(K_29839, NM(101), SITE(37167)); ({ const Value t60095[] = {get(K_29839, NM(64), SITE(37168))}; invoke(t60094, NM(98), SITE(37169), t60095, uint32_t(1)); }); }), NM(1289), SITE(37170))) / 2.0)); }); Value col_29851 = ({ const Value t60097[] = {({ const Value t60098[] = {({ const Value t60099 = L2_29845; ({ const Value t60100[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t60099, NM(237), SITE(37171), t60100, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t60101[] = {K_29839}; call(G.eve3_2801, undefined, t60101, uint32_t(1)); }))))}; call(mixc14_29847, undefined, t60098, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t60102[] = {Value(((num(get(K_29839, NM(307), SITE(37172))) - 0.3) * 2.0))}; call(G.clamp_25, undefined, t60102, uint32_t(1)); })))))}; call(css11_29846, undefined, t60097, uint32_t(2)); });
Value on13_29852 = Value(false); bool any2_29853 = false;
(void)({ const Value t60103 = c2_29844; invoke(t60103, NM(141), SITE(37173), nullptr, uint32_t(0)); });
{ double i_29854 = 0.0;
for (; less(Value(i_29854), M7_29841, 2); (i_29854 = (i_29854 + 1.0))) {
{
Value X_29855 = add(X02_29842, Value((i_29854 * num(dX_29843)))); Value q2_29856 = ({ const Value t60112 = ({ const Value t60109 = ({ const Value t60105[] = {K_29839, X_29855}; call(G.solid2_2936, undefined, t60105, uint32_t(2)); }); !truthy(t60109) ? t60109 : ({ const Value t60106[] = {({ const Value t60107 = get(K_29839, NM(101), SITE(37174)); ({ const Value t60108[] = {X_29855}; invoke(t60107, NM(98), SITE(37175), t60108, uint32_t(1)); }); })}; call(G.plain6_2934, undefined, t60106, uint32_t(1)); }); }); !truthy(t60112) ? t60112 : ({ const Value t60110 = K_29839; ({ const Value t60111[] = {X_29855, Value(10.0)}; invoke(t60110, NM(277), SITE(37176), t60111, uint32_t(2)); }); }); });
if (truthy(q2_29856)) {
{
Value x_29857 = ({ const Value t60113[] = {X_29855, Value(z_29850)}; call(PX_29848, undefined, t60113, uint32_t(2)); }); Value y_29858 = ({ const Value t60114[] = {element(P14_29840, i_29854), Value(z_29850)}; call(PY_29849, undefined, t60114, uint32_t(2)); });
if (truthy(on13_29852)) { (void)({ const Value t60115 = c2_29844; ({ const Value t60116[] = {x_29857, y_29858}; invoke(t60115, NM(147), SITE(37177), t60116, uint32_t(2)); }); });
 } else { (void)({ const Value t60117 = c2_29844; ({ const Value t60118[] = {x_29857, y_29858}; invoke(t60117, NM(148), SITE(37178), t60118, uint32_t(2)); }); });
 }
(void)(any2_29853 = true);
}
}
(void)(on13_29852 = q2_29856);
}
} }
if (!any2_29853) {
return undefined;
}
(void)({ const Value t60123 = ({ const Value t60119[] = {(truthy(get(K_29839, NM(342), SITE(37181))) ? ({ const Value t60120[] = {({ const Value t60121 = L2_29845; ({ const Value t60122[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t60121, NM(237), SITE(37179), t60122, uint32_t(1)); }); }), get(L2_29845, NM(63), SITE(37180)), Value(0.1)}; call(mixc14_29847, undefined, t60120, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css11_29846, undefined, t60119, uint32_t(1)); }); set(c2_29844, NM(140), t60123, SITE(37182)); t60123; });
(void)({ const double t60124 = 2.4; set(c2_29844, NM(144), Value(t60124), SITE(37183)); t60124; });
(void)({ const Value t60125 = c2_29844; invoke(t60125, NM(145), SITE(37184), nullptr, uint32_t(0)); });
(void)({ const Value t60126 = col_29851; set(c2_29844, NM(140), t60126, SITE(37185)); t60126; });
(void)({ const double t60127 = 2.0; set(c2_29844, NM(144), Value(t60127), SITE(37186)); t60127; });
(void)({ const Value t60128 = c2_29844; invoke(t60128, NM(145), SITE(37187), nullptr, uint32_t(0)); });
return undefined;
}
// H6 94602
Value f3536(Value X_29913, Value world_29904) { 
return ({ const Value t60286 = world_29904; ({ const Value t60287[] = {X_29913}; invoke(t60286, NM(344), SITE(37281), t60287, uint32_t(1)); }); });
}
// function 97075
Value w3559(const Call& c) { (void)c;   const Value t_30091 = c.fn->held_()[0]; const Value o_30088 = c.fn->held_()[1]; const Value m3_30089 = c.fn->held_()[2]; const Value e_30090 = c.fn->held_()[3];  Value i_30092 = c[0]; 
return Value(({ double t60665 = ({ double t60663 = ({ double t60660 = Jpow((1.0 - num(t_30091)), 2.0); (t60660 * num(element(o_30088, i_30092))); }); (t60663 + ({ double t60662 = ({ double t60661 = (2.0 * num(t_30091)); (t60661 * (1.0 - num(t_30091))); }); (t60662 * num(element(m3_30089, i_30092))); })); }); (t60665 + ({ double t60664 = (num(t_30091) * num(t_30091)); (t60664 * num(element(e_30090, i_30092))); })); }));
}
// bounds 97436
Value f3572(Value c2_30159, double W8_30160, double H6_30161) { 
Value d_30162 = ({ const Value t60732[] = {get(get(({ const Value t60733 = c2_30159; ({ const Value t60734[] = {Value(0.0), Value(0.0), Value(W8_30160), Value(H6_30161)}; invoke(t60733, NM(1021), SITE(37529), t60734, uint32_t(4)); }); }), NM(607), SITE(37530)), NM(1643), SITE(37531))}; construct(global(NM(1644), SITE(37532)), t60732, uint32_t(1)); });
double x02_30163 = W8_30160; double x12_30164 = (-1.0); double y02_30165 = H6_30161; double y12_30166 = (-1.0);
{ double y_30167 = 0.0;
for (; (y_30167 < H6_30161); (y_30167 = (y_30167 + 1.0))) {
{ double x_30168 = 0.0; double i_30169 = (y_30167 * W8_30160);
for (; (x_30168 < W8_30160); (x_30168 = (x_30168 + 1.0)), (i_30169 = (i_30169 + 1.0))) {
if ((double(u32(num(element(d_30162, i_30169))) >> (u32(24.0) & 31)) > 24.0)) {
{
if (({ double t60737 = x_30168; (t60737 < x02_30163); })) {
(void)(x02_30163 = x_30168);
}
if (({ double t60738 = x_30168; (t60738 > x12_30164); })) {
(void)(x12_30164 = x_30168);
}
if (({ double t60739 = y_30167; (t60739 < y02_30165); })) {
(void)(y02_30165 = y_30167);
}
if (({ double t60740 = y_30167; (t60740 > y12_30166); })) {
(void)(y12_30166 = y_30167);
}
}
}
} }
} }
return ((x12_30164 < 0.0) ? null : listed({Value(x02_30163), Value(y02_30165), Value(x12_30164), Value(y12_30166)}));
}
// function 98490
Value w3649(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_30763 = c.fn->held_()[0]; const double t2_30764 = num(c.fn->held_()[1]);  Value z2_30765 = c[0]; Value j2_30766 = c[1]; 
return ({ const Value t61609[] = {z2_30765, element(r4_30763, j2_30766), Value(t2_30764)}; call(G.mix_26, undefined, t61609, uint32_t(3)); });
}
// tone3 98703
Value w3683(const Call& c) { (void)c;     Value q2_30994 = c[0]; 
return q2_30994;
}
// skin2 99759
Value f3704(Value site_31137, Value a2_31138, Value b_31139) { Globals& G = *now_; 
Value out8_31140 = Value(array()); const Value t62136 = listOf(G.EDGE2_3139); Value L2_31141 = element(t62136, 0.0); Value R3_31142 = element(t62136, 1.0); Value q2_31143 = get(site_31137, NM(463), SITE(38235));
if (((equal(q2_31143, TX(9)) || equal(q2_31143, TX(2368))) || equal(q2_31143, TX(2369)))) {
{
double d_31165 = (equal(q2_31143, TX(2369)) ? 10.0 : 5.0);
(void)f3706(d_31165, 0.0, Value(function(w3710, "", 3, {q2_31143, L2_31141, R3_31142, out8_31140, Value(d_31165)}, 2)), a2_31138, b_31139);
(void)f3709(Value((-1.85)), MISSING, MISSING, out8_31140, a2_31138, b_31139);
}
}
if ((equal(q2_31143, TX(16)) || equal(q2_31143, TX(2370)))) {
{
(void)f3706(9.0, 1.0, Value(function(w3711, "", 3, {q2_31143, L2_31141, out8_31140}, 2)), a2_31138, b_31139);
if (equal(q2_31143, TX(16))) {
(void)f3706(17.0, 2.0, Value(function(w3712, "", 3, {out8_31140, L2_31141, R3_31142}, 2)), a2_31138, b_31139);
} else {
(void)f3706(46.0, 3.0, Value(function(w3713, "", 3, {out8_31140}, 2)), a2_31138, b_31139);
}
}
}
if (equal(q2_31143, TX(1728))) {
{
(void)f3706(13.0, 4.0, Value(function(w3714, "", 3, {L2_31141, R3_31142, out8_31140}, 2)), a2_31138, b_31139);
(void)f3706(31.0, 5.0, Value(function(w3715, "", 3, {out8_31140, L2_31141, R3_31142}, 2)), a2_31138, b_31139);
}
}
if (equal(q2_31143, TX(2371))) {
{
for (Walk t62137(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t62137.next();) { Value o_31202 = t62137.now();
(void)f3709(o_31202, 0.93, 0.5, out8_31140, a2_31138, b_31139);
}
(void)f3706(4.0, 6.0, Value(function(w3716, "", 3, {L2_31141, R3_31142, out8_31140}, 2)), a2_31138, b_31139);
}
}
if (equal(q2_31143, TX(1729))) {
{
for (Walk t62138(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t62138.next();) { Value o_31210 = t62138.now();
(void)f3709(o_31210, 1.1, 0.45, out8_31140, a2_31138, b_31139);
}
(void)f3706(6.0, 7.0, Value(function(w3717, "", 3, {L2_31141, out8_31140}, 2)), a2_31138, b_31139);
}
}
if ((equal(get(site_31137, NM(20), SITE(38236)), Value(1.0)) && less(a2_31138, Value(30.0), 0))) {
for (Walk t62139(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t62139.next();) { Value o_31215 = t62139.now();
{ double i_31216 = 0.0;
for (; (i_31216 < 5.0); (i_31216 = (i_31216 + 1.0))) {
{
Value X_31217 = ({ double t62142 = ((-3.0) + (i_31216 * 4.2)); add(Value(t62142), ({ const Value t62141[] = {Value(i_31216), Value(660.0), Value((num(o_31215) * 10.0))}; call(G.hash_29, undefined, t62141, uint32_t(3)); })); }); double v_31218 = (equal(q2_31143, TX(2371)) ? 0.8 : 0.78);
if ((less(add(X_31217, Value(5.0)), a2_31138, 1) && less(X_31217, b_31139, 0))) {
(void)({ const Value t62143 = out8_31140; ({ const Value t62144[] = {made(SHAPE(576), {listed({listed({X_31217, Value((num(o_31215) - 0.16))}), listed({add(X_31217, Value(4.5)), Value((num(o_31215) - 0.12))}), listed({add(X_31217, Value(4.5)), add(o_31215, Value(0.12))}), listed({X_31217, add(o_31215, Value(0.16))})}), listed({Value((v_31218 + (i_31216 * 0.04))), Value((v_31218 + (i_31216 * 0.04))), Value((v_31218 + (i_31216 * 0.035)))})})}; invoke(t62143, NM(5), SITE(38237), t62144, uint32_t(1)); }); });
}
}
} }
}
}
return out8_31140;
}
// marks 99883
Value w3722(const Call& c) { (void)c;      
return Value(array());
}
// function 102295
Value w3824(const Call& c) { (void)c;     Value a2_31913 = c[0]; Value b_31914 = c[1]; 
return Value((num(a2_31913) - num(b_31914)));
}
// function 102370
Value w3840(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_31775 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_31992 = c[0]; 
return Value((((((!equal(q2_31992, s2_31775) && ({ Value t63876 = get(q2_31992, NM(97), SITE(39573)); less(t63876, get(s2_31775, NM(97), SITE(39574)), 1); })) && less(({ const Value t63877[] = {get(q2_31992, NM(304), SITE(39575)), get(q2_31992, NM(610), SITE(39576)), get(s2_31775, NM(304), SITE(39577)), get(s2_31775, NM(610), SITE(39578))}; call(G.cross3_3220, undefined, t63877, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t63878 = get(q2_31992, NM(612), SITE(39579)); less(t63878, add(get(s2_31775, NM(611), SITE(39580)), Value(2.0)), 1); })) && ({ Value t63879 = get(q2_31992, NM(76), SITE(39581)); less(t63879, add(B12_31787->v, Value(0.2)), 0); })) && less(get(q2_31992, NM(167), SITE(39582)), Value(2.0), 1)));
}
// function 102393
Value w3856(const Call& c) { (void)c;   const Value sx_32018 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* nc_31988 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y02_31986 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dy_31987 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value a2_32037 = c[0]; Value y_32038 = c[1]; Value b_32039 = c[2]; 
return listed({Value(({ double t63899 = ((less(sx_32018, Value(0.0), 1) ? (num(b_32039) - num(B12_31787->v)) : (num(add(B12_31787->v, D9_31788->v)) - num(b_32039))) / num(D9_31788->v)); (t63899 * num(nc_31988->v)); })), Value(({ double t63900 = (num(y_32038) - num(y02_31986->v)); (t63900 / num(dy_31987->v)); }))});
}
// flat9 102471
Value f3871(Value q2_32115) { 
return (truthy(get(q2_32115, NM(200), SITE(39718))) ? get(get(q2_32115, NM(200), SITE(39708)), NM(168), SITE(39709)) : listed({listed({get(get(q2_32115, NM(64), SITE(39710)), NM(304), SITE(39711)), get(get(q2_32115, NM(64), SITE(39712)), NM(611), SITE(39713)), get(get(q2_32115, NM(64), SITE(39714)), NM(610), SITE(39715)), get(get(q2_32115, NM(64), SITE(39716)), NM(612), SITE(39717))})}));
}
// col 102799
Value f3915(Value x_32410, Value cols_32400, Value sc_32390, Value M7_32399, Value sg_32398, Value out8_32392) { 
double k_32411 = Jround((num(x_32410) * 50.0));
Value p_32412 = ({ const Value t64411 = cols_32400; ({ const Value t64412[] = {Value(k_32411)}; invoke(t64411, NM(159), SITE(40056), t64412, uint32_t(1)); }); });
if (!truthy(p_32412)) {
(void)({ const Value t64413 = cols_32400; ({ const Value t64414[] = {Value(k_32411), (p_32412 = ({ const Value t64415 = sc_32390; ({ const Value t64416[] = {Value((num(M7_32399) - (num(sg_32398) * num(x_32410)))), out8_32392}; invoke(t64415, NM(156), SITE(40057), t64416, uint32_t(2)); }); }))}; invoke(t64413, NM(162), SITE(40058), t64414, uint32_t(2)); }); });
}
return p_32412;
}
// U2 102861
double f3928(Value x_32478, Value c2_32471) { 
return ({ double t64503 = (num(x_32478) - num(get(c2_32471, NM(304), SITE(40138)))); (t64503 / ({ Value t64502 = get(c2_32471, NM(610), SITE(40139)); (num(t64502) - num(get(c2_32471, NM(304), SITE(40140)))); })); });
}
// B12 104035
double f4024(Value p_33103, Value F6_33091) { Globals& G = *now_; 
return ({ double t65641 = f4023(p_33103); (t65641 - G.WIDE10_3330); });
}
Value w4024(const Call& c) { (void)c; const Value F6_33091 = c.fn->held_()[0]; return Value(f4024(c[0], F6_33091)); }
// sideOf 106563
Value f4127(Value o_33722) { Globals& G = *now_; 
if (({ Value t66338 = get(o_33722, NM(1377), SITE(41218)); !equal(t66338, ({ 0.0; undefined; })); })) {
{
Value A3_33729 = ({ Value t66339 = G.ART_1167; element(t66339, get(o_33722, NM(1377), SITE(41219))); });
return made(SHAPE(615), {Value(true), Value((({ Value t66340 = get(A3_33729, NM(512), SITE(41220)); (num(t66340) - num(get(A3_33729, NM(514), SITE(41221)))); }) * 100.0)), ({ const Value t66341 = get(A3_33729, NM(557), SITE(41222)); ({ const Value t66342[] = {Value(function(w4128, "", 1, {A3_33729}, 2))}; invoke(t66341, NM(41), SITE(41223), t66342, uint32_t(1)); }); }), get(A3_33729, NM(350), SITE(41224)), Value(function(w4129, "wing", 1, {A3_33729}, 2)), Value(function(w4130, "draw", 2, {o_33722, A3_33729}, 2))});
}
}
if (({ Value t66343 = get(o_33722, NM(1736), SITE(41225)); !equal(t66343, ({ 0.0; undefined; })); })) {
{
Value K2_33735 = ({ Value t66344 = get(o_33722, NM(9), SITE(41226)); f433(t66344, get(o_33722, NM(530), SITE(41227))); }); Value p2_33736 = ({ Value t66345 = get(K2_33735, NM(511), SITE(41228)); element(t66345, get(o_33722, NM(1736), SITE(41229))); }); double tail3_33737 = (truthy(get(o_33722, NM(1736), SITE(41233))) ? 0.0 : ({ Value t66347 = get(p2_33736, NM(513), SITE(41230)); (num(t66347) - ({ Value t66346 = get(K2_33735, NM(528), SITE(41231)); (num(t66346) - (num(get(K2_33735, NM(11), SITE(41232))) / 2.0)); })); })); Value all6_33738 = f4127(({ Obj* t66348 = object(3); copyInto(t66348, o_33722); t66348->put(NM(1736), ({ 0.0; undefined; })); t66348->put(NM(94), ({ Obj* t66349 = object(2); copyInto(t66349, get(o_33722, NM(94), SITE(41234))); t66349->put(NM(267), get(o_33722, NM(1736), SITE(41235))); Value{t66349}; })); Value{t66348}; }));
return made(SHAPE(616), {Value((({ Value t66350 = get(p2_33736, NM(512), SITE(41236)); (num(t66350) - num(get(p2_33736, NM(513), SITE(41237)))); }) * 100.0)), Value((num(get(p2_33736, NM(407), SITE(41238))) * 100.0)), Value(true), ({ const Value t66351 = get(p2_33736, NM(30), SITE(41239)); ({ const Value t66352[] = {Value(function(w4132, "", 1, {p2_33736}, 2))}; invoke(t66351, NM(41), SITE(41240), t66352, uint32_t(1)); }); }), Value(function(w4133, "draw", 2, {Value(tail3_33737), all6_33738}, 2))});
}
}
Value K_33723 = ({ Value t66353 = get(o_33722, NM(9), SITE(41241)); f433(t66353, get(o_33722, NM(530), SITE(41242))); }); double len_33724 = (num(get(K_33723, NM(11), SITE(41243))) * 100.0); double back4_33725 = ((num(get(K_33723, NM(528), SITE(41244))) * 100.0) - (len_33724 / 2.0)); Value axles_33726 = ({ const Value t66354 = get(K_33723, NM(511), SITE(41245)); ({ const Value t66355[] = {Value(function(w4134, "", 2, {K_33723, Value(back4_33725)}, 2))}; invoke(t66354, NM(452), SITE(41246), t66355, uint32_t(1)); }); });
Value p_33728 = ({ const Value t66356 = get(o_33722, NM(1069), SITE(41247)); truthy(t66356) ? t66356 : TX(1829); });
return made(SHAPE(617), {Value(len_33724), axles_33726, Value((num(get(K_33723, NM(407), SITE(41248))) * 100.0)), get(element(get(K_33723, NM(511), SITE(41249)), 0.0), NM(320), SITE(41250)), Value(function(w4138, "draw", 2, {o_33722, p_33728, K_33723}, 2))});
}
// function 106783
Value w4174(const Call& c) { (void)c;   const Value wideH_33855 = c.fn->held_()[0]; const Value Lh_33847 = c.fn->held_()[1]; const double zH_33848 = num(c.fn->held_()[2]); const Value E2_33818 = c.fn->held_()[3]; const Value w_33827 = c.fn->held_()[4]; const Value len_33829 = c.fn->held_()[5]; const Value Ol_33837 = c.fn->held_()[6];  Value __33916 = c[0]; Value y_33917 = c[1]; 
return Value(f4172(Value(Jmin(num(y_33917), (num(Lh_33847) - 2.0))), zH_33848, E2_33818, w_33827, len_33829, Ol_33837));
}
// function 106823
Value w4179(const Call& c) { (void)c;   const double n3_33947 = num(c.fn->held_()[0]); Box* a2_33948 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_33967 = c[0]; Value i_33968 = c[1]; 
double r_33969 = Jmin(Jmin(9.0, num(i_33968)), (n3_33947 - num(i_33968)));
double s2_33970 = 0.0; double g_33971 = 0.0;
{ double e_33972 = (-r_33969);
for (; (e_33972 <= r_33969); (e_33972 = (e_33972 + 1.0))) {
{
double q2_33973 = ((r_33969 + 1.0) - std::fabs(e_33972));
(void)(s2_33970 = ({ double t67234 = s2_33970; (t67234 + (q2_33973 * num(({ Value t67233 = a2_33948->v; element(t67233, add(i_33968, Value(e_33972))); })))); }));
(void)(g_33971 = (g_33971 + q2_33973));
}
} }
return Value(({ double t67235 = s2_33970; (t67235 / g_33971); }));
}
// function 109600
Value w4339(const Call& c) { (void)c;     Value v_34777 = c[0]; 
return add(v_34777, Value(((255.0 - num(v_34777)) * 0.28)));
}
// print 139582
Value f4510(Value x_35836, Value X_35837, double y_35838, Value k_35839, Value d_35840, Value wet6_35841, Value col_35842) { if (missing(col_35842)) col_35842 = TX(2567); 
double h4_35843 = Jmax(1.05, (0.026 * num(k_35839)));
(void)({ const Value t70408 = x_35836; invoke(t70408, NM(54), SITE(43333), nullptr, uint32_t(0)); });
(void)({ const Value t70409 = x_35836; ({ const Value t70410[] = {X_35837, Value(y_35838)}; invoke(t70409, NM(165), SITE(43334), t70410, uint32_t(2)); }); });
(void)({ const Value t70411 = x_35836; ({ const Value t70412[] = {Value((num(d_35840) * num(k_35839))), Value(h4_35843)}; invoke(t70411, NM(137), SITE(43335), t70412, uint32_t(2)); }); });
(void)({ const Value t70413 = glue({TX(75), col_35842, TX(25), Value((0.88 * num(wet6_35841))), TX(76)}); set(x_35836, NM(49), t70413, SITE(43336)); t70413; });
(void)({ const Value t70414 = x_35836; invoke(t70414, NM(141), SITE(43337), nullptr, uint32_t(0)); });
(void)({ const Value t70415 = x_35836; ({ const Value t70416[] = {Value((-0.035)), Value((-0.55))}; invoke(t70415, NM(148), SITE(43338), t70416, uint32_t(2)); }); });
(void)({ const Value t70417 = x_35836; ({ const Value t70418[] = {Value(0.02), Value((-0.95)), Value(0.12), Value((-1.15)), Value(0.155), Value((-0.35))}; invoke(t70417, NM(340), SITE(43339), t70418, uint32_t(6)); }); });
(void)({ const Value t70419 = x_35836; ({ const Value t70420[] = {Value(0.17), Value(0.35), Value(0.1), Value(0.95), Value(0.02), Value(0.8)}; invoke(t70419, NM(340), SITE(43340), t70420, uint32_t(6)); }); });
(void)({ const Value t70421 = x_35836; ({ const Value t70422[] = {Value((-0.03)), Value(0.7), Value((-0.035)), Value(0.5)}; invoke(t70421, NM(329), SITE(43341), t70422, uint32_t(4)); }); });
(void)({ const Value t70423 = x_35836; invoke(t70423, NM(146), SITE(43342), nullptr, uint32_t(0)); });
(void)({ const Value t70424 = x_35836; ({ const Value t70425[] = {Value((-0.075)), Value((-0.6))}; invoke(t70424, NM(148), SITE(43343), t70425, uint32_t(2)); }); });
(void)({ const Value t70426 = x_35836; ({ const Value t70427[] = {Value((-0.075)), Value(0.6)}; invoke(t70426, NM(147), SITE(43344), t70427, uint32_t(2)); }); });
(void)({ const Value t70428 = x_35836; ({ const Value t70429[] = {Value((-0.15)), Value(0.95), Value((-0.155)), Value(0.0)}; invoke(t70428, NM(329), SITE(43345), t70429, uint32_t(4)); }); });
(void)({ const Value t70430 = x_35836; ({ const Value t70431[] = {Value((-0.15)), Value((-0.95)), Value((-0.075)), Value((-0.6))}; invoke(t70430, NM(329), SITE(43346), t70431, uint32_t(4)); }); });
(void)({ const Value t70432 = x_35836; invoke(t70432, NM(143), SITE(43347), nullptr, uint32_t(0)); });
(void)({ const Value t70433 = x_35836; invoke(t70433, NM(61), SITE(43348), nullptr, uint32_t(0)); });
return undefined;
}
// function 143352
Value w4579(const Call& c) { (void)c;   const Value c2_36183 = c.fn->held_()[0];  Value x_36184 = c[0]; 
return Value(!truthy(({ const Value t71085 = get(get(c2_36183, NM(428), SITE(44066)), NM(838), SITE(44067)); ({ const Value t71086[] = {get(x_36184, NM(1), SITE(44068))}; invoke(t71085, NM(249), SITE(44069), t71086, uint32_t(1)); }); })));
}
// hands 143363
Value f4593(Value x_36211) { 
return ({ Arr* t71132 = array(3); t71132->push(TX(2726)); t71132->push(TX(2730)); spread(t71132, (truthy(({ const Value t71133 = listed({TX(242), TX(2756)}); ({ const Value t71134[] = {get(x_36211, NM(1736), SITE(44120))}; invoke(t71133, NM(249), SITE(44121), t71134, uint32_t(1)); }); })) ? listed({TX(2731)}) : Value(array()))); Value{t71132}; });
}
// keepOld 143365
Value f4595(Value c2_36213, Box* bodily_35990, Box* OWNED2_35989, Box* FAULTS2_35932) { 
(void)({ const Value t71137 = made(SHAPE(692), {made(SHAPE(693), {get(get(c2_36213, NM(511), SITE(44124)), NM(1840), SITE(44125))}), get(c2_36213, NM(1839), SITE(44126)), ({ const Value t71135 = get(c2_36213, NM(1838), SITE(44127)); ({ const Value t71136[] = {Value(function(w4596, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_35990), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_35932), 0)}, 2))}; invoke(t71135, NM(4), SITE(44128), t71136, uint32_t(1)); }); })}); set(c2_36213, NM(365), t71137, SITE(44129)); t71137; });
for (Walk t71138(OWNED2_35989->v); t71138.next();) { Value f3_36215 = t71138.now();
if (({ Value t71139 = element(c2_36213, f3_36215); !equal(t71139, ({ 0.0; undefined; })); })) {
(void)({ Value t71142 = get(c2_36213, NM(365), SITE(44131)); ({ const Value t71141 = ({ const Value t71140[] = {element(c2_36213, f3_36215)}; call(global(NM(1902), SITE(44130)), undefined, t71140, uint32_t(1)); }); put(t71142, f3_36215, t71141); t71141; }); });
}
}
return undefined;
}
// standings 144225
Value f4676(Value s2_36462, Value cls_36463) { 
Value l_36464 = ({ const Value t71892 = ({ const Value t71890 = global(NM(2), SITE(44760)); ({ const Value t71891[] = {element(get(s2_36462, NM(1930), SITE(44761)), cls_36463)}; invoke(t71890, NM(3), SITE(44762), t71891, uint32_t(1)); }); }); ({ const Value t71893[] = {Value(function(w4677, "", 1, {s2_36462}, 2))}; invoke(t71892, NM(41), SITE(44763), t71893, uint32_t(1)); }); });
return ({ const Value t71894 = l_36464; ({ const Value t71895[] = {Value(function(w4678, "", 2, {}, 2))}; invoke(t71894, NM(21), SITE(44764), t71895, uint32_t(1)); }); });
}
// function 144347
Value w4693(const Call& c) { (void)c;   const Value s2_36498 = c.fn->held_()[0];  Value id2_36510 = c[0]; 
return Value(!truthy(get(element(get(s2_36498, NM(1877), SITE(44875)), id2_36510), NM(1106), SITE(44876))));
}
// ptip 144371
Value w4696(const Call& c) { (void)c;   const Value r_36504 = c.fn->held_()[0];   
return glue({TX(2874), get(r_36504, NM(97), SITE(44880)), TX(2875)});
}
// pjob 144371
Value w4697(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36503 = c.fn->held_()[0];   
return (equal(get(get(q2_36503, NM(333), SITE(44894)), NM(117), SITE(44895)), TX(2441)) ? glue({get(get(q2_36503, NM(333), SITE(44881)), NM(889), SITE(44882)), TX(2876), ({ const Value t72070[] = {get(get(q2_36503, NM(333), SITE(44883)), NM(92), SITE(44884))}; call(G.a_4357, undefined, t72070, uint32_t(1)); }), TX(2877), ({ const Value t72071[] = {get(get(q2_36503, NM(333), SITE(44885)), NM(841), SITE(44886))}; call(G.money_4333, undefined, t72071, uint32_t(1)); }), TX(2878)}) : glue({get(({ Value t72072 = G.RIVALS_4387; element(t72072, get(get(q2_36503, NM(333), SITE(44887)), NM(1718), SITE(44888))); }), NM(97), SITE(44889)), TX(2879), get(get(q2_36503, NM(333), SITE(44890)), NM(149), SITE(44891)), TX(2880), ({ const Value t72073[] = {get(get(q2_36503, NM(333), SITE(44892)), NM(841), SITE(44893))}; call(G.money_4333, undefined, t72073, uint32_t(1)); }), TX(2645)}));
}
// function 144533
Value w4713(const Call& c) { (void)c;   const Value now3_36582 = c.fn->held_()[0];  Value l_36588 = c[0]; 
return Value(less(get(l_36588, NM(850), SITE(45198)), now3_36582, 3));
}
// offer 144568
Value f4723(Value s2_36601, Value id_36602, Value car3_36603) { Globals& G = *now_; 
Value r_36604 = element(G.RIVALS_4387, id_36602); Value m3_36605 = element(get(s2_36601, NM(1877), SITE(45214)), id_36602); double theirs_36606 = ({ Value t72424 = element(get(({ Value t72423 = G.T3_4349; element(t72423, get(r_36604, NM(92), SITE(45215))); }), NM(1811), SITE(45216)), 0.0); (num(t72424) * num(get(r_36604, NM(833), SITE(45217)))); }); Value thinks_36607 = ({ const Value t72428 = ({ const Value t72425[] = {s2_36601, get(car3_36603, NM(92), SITE(45218)), Value(0.0)}; call(G.shownPace_4480, undefined, t72425, uint32_t(3)); }); !t72428.none() ? t72428 : Value(({ double t72427 = f4665(car3_36603, Value(0.0), undefined); (t72427 * num(({ const Value t72426[] = {s2_36601, Value(0.975), Value(1.03)}; call(G.between5_4339, undefined, t72426, uint32_t(3)); }))); })); }); Value start3_36608 = ({ const Value t72429[] = {({ const Value t72430[] = {Value(({ double t72434 = ({ double t72432 = (num(thinks_36607) - theirs_36606); (t72432 - num(({ const Value t72431[] = {id_36602, m3_36605, s2_36601}; call(G.edgeOf3_4389, undefined, t72431, uint32_t(3)); }))); }); (t72434 + (0.05 * num(({ const Value t72433[] = {s2_36601}; call(G.bell4_4337, undefined, t72433, uint32_t(1)); })))); })), Value((-1.6)), Value(1.6)}; call(G.clamp29_4329, undefined, t72430, uint32_t(3)); })}; call(G.r2_4330, undefined, t72429, uint32_t(1)); }); Value says_36609 = ({ const Value t72435[] = {({ double t72436 = (theirs_36606 - num(get(r_36604, NM(182), SITE(45219)))); add(Value(t72436), get(r_36604, NM(1989), SITE(45220))); })}; call(G.r2_4330, undefined, t72435, uint32_t(1)); });
double stake_36610 = Jmax(50.0, num(({ const Value t72437[] = {Value(({ Value t72441 = get(m3_36605, NM(1918), SITE(45221)); Jmin(num(t72441), ({ double t72440 = ({ Value t72439 = ({ const Value t72438[] = {s2_36601, listed({Value(50.0), Value(100.0), Value(200.0), Value(300.0), Value(500.0)})}; call(G.pick4_4338, undefined, t72438, uint32_t(2)); }); (num(t72439) * (1.0 + (num(get(s2_36601, NM(18), SITE(45222))) / 60.0))); }); (t72440 * (less(get(m3_36605, NM(1944), SITE(45223)), Value(2.0), 1) ? 1.6 : 1.0)); })); }))}; call(G.round52_4334, undefined, t72437, uint32_t(1)); }))); Value pink_36611 = ({ const Value t72449 = ({ const Value t72445 = ({ const bool t72444 = (((less(get(m3_36605, NM(1944), SITE(45224)), Value(4.0), 3) && less(get(m3_36605, NM(30), SITE(45225)), Value(2.0), 3)) && less(get(m3_36605, NM(168), SITE(45226)), Value(2.0), 3)) && !truthy(({ Value t72442 = get(s2_36601, NM(1852), SITE(45227)); element(t72442, add(TX(2051), get(s2_36601, NM(374), SITE(45228)))); }))); !t72444 ? Value(t72444) : ({ Value t72443 = G.CARS4_4344; element(t72443, get(r_36604, NM(92), SITE(45229))); }); }); !truthy(t72445) ? t72445 : Value(!truthy(get(car3_36603, NM(1990), SITE(45230)))); }); !truthy(t72449) ? t72449 : Value(({ double t72448 = std::fabs(({ double t72447 = f4664(car3_36603); (t72447 - num(get(({ Value t72446 = G.CARS4_4344; element(t72446, get(r_36604, NM(92), SITE(45231))); }), NM(1910), SITE(45232)))); })); (t72448 < (0.35 * f4664(car3_36603))); })); });
return made(SHAPE(739), {id_36602, get(car3_36603, NM(1), SITE(45233)), Value(stake_36610), Value((Jround((num(start3_36608) * 20.0)) / 20.0)), says_36609, Value(0.0), pink_36611, Value(0.0), ({ const Value t72450[] = {Value((0.1 * num(({ const Value t72451[] = {s2_36601}; call(G.bell4_4337, undefined, t72451, uint32_t(1)); }))))}; call(G.r3_4331, undefined, t72450, uint32_t(1)); })});
}
// go4 145874
Value f4781(Value id_36816, Value e_36812, Value s2_36811) { Globals& G = *now_; 
Value f3_36817 = ({ const Value t73163[] = {e_36812, id_36816}; call(G.fieldOf_4525, undefined, t73163, uint32_t(2)); }); Value p_36818 = ({ const Value t73164[] = {s2_36811, id_36816}; call(G.person5_4434, undefined, t73164, uint32_t(2)); });
return ({ const Value t73165[] = {s2_36811, id_36816, get(e_36812, NM(1320), SITE(45908)), made(SHAPE(755), {({ const Value t73166 = get(e_36812, NM(1955), SITE(45909)); !truthy(t73166) ? t73166 : Value(!truthy(get(e_36812, NM(59), SITE(45910)))); }), Value((truthy(f3_36817) ? ({ double t73173 = ({ Value t73169 = ({ Value t73168 = get(({ Value t73167 = G.T3_4349; element(t73167, get(f3_36817, NM(92), SITE(45911))); }), NM(1811), SITE(45912)); element(t73168, get(e_36812, NM(1320), SITE(45913))); }); (num(t73169) * num(get(f3_36817, NM(117), SITE(45914)))); }); (t73173 / ({ Value t73172 = ({ Value t73171 = get(({ Value t73170 = G.T3_4349; element(t73170, get(p_36818, NM(92), SITE(45915))); }), NM(1811), SITE(45916)); element(t73171, get(e_36812, NM(1320), SITE(45917))); }); (num(t73172) * num(get(p_36818, NM(833), SITE(45918)))); })); }) : 1.0))})}; call(G.theirRun_6248, undefined, t73165, uint32_t(4)); });
}
// hint 146604
Value w4872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_37100 = c[0]; Value screen5_37101 = c[1]; Value arg_37102 = c[2]; 
if ((!equal(screen5_37101, TX(3404)) && (less(get(get(s2_37100, NM(1839), SITE(47273)), NM(942), SITE(47274)), Value(2.0), 1) || less(get(s2_37100, NM(374), SITE(47275)), Value(1.0), 1)))) {
return TX(26);
}
Value e_37103 = get(s2_37100, NM(1934), SITE(47276));
if (truthy(e_37103)) {
return (equal(get(e_37103, NM(1717), SITE(47285)), TX(501)) ? (truthy(get(e_37103, NM(1699), SITE(47277))) ? TX(3411) : TX(3412)) : ((!equal(get(e_37103, NM(1717), SITE(47283)), TX(3093)) || !truthy(get(e_37103, NM(1955), SITE(47284)))) ? TX(26) : ((less(get(e_37103, NM(1993), SITE(47280)), Value(0.0), 1) && !truthy(lengthOf(({ const Value t74460[] = {({ const Value t74462 = ({ const Value t74461[] = {s2_37100}; call(G.carOf_4512, undefined, t74461, uint32_t(1)); }); truthy(t74462) ? t74462 : made(SHAPE(785), {Value(array())}); }), get(e_37103, NM(1320), SITE(47281)), ({ const Value t74463[] = {e_37103}; call(G.groundOf_4424, undefined, t74463, uint32_t(1)); })}; call(G.lastRuns_4425, undefined, t74460, uint32_t(3)); }), SITE(47282)))) ? (truthy(get(e_37103, NM(59), SITE(47278))) ? TX(3413) : TX(3414)) : (truthy(get(e_37103, NM(59), SITE(47279))) ? TX(26) : TX(3415)))));
}
if (equal(screen5_37101, TX(2738))) {
return (truthy(({ const Value t74468 = get(s2_37100, NM(1925), SITE(47296)); truthy(t74468) ? t74468 : get(s2_37100, NM(1935), SITE(47297)); })) ? TX(26) : ((!truthy(lengthOf(get(s2_37100, NM(1375), SITE(47293)), SITE(47294))) && !truthy(get(s2_37100, NM(1926), SITE(47295)))) ? TX(3416) : (truthy(({ const Value t74467 = ({ const Value t74466 = get(get(s2_37100, NM(1839), SITE(47286)), NM(942), SITE(47287)); truthy(t74466) ? t74466 : Value((!truthy(get(s2_37100, NM(1926), SITE(47288))) && !truthy(({ const Value t74464 = get(s2_37100, NM(1375), SITE(47289)); ({ const Value t74465[] = {Value(function(w4873, "", 1, {s2_37100}, 2))}; invoke(t74464, NM(8), SITE(47290), t74465, uint32_t(1)); }); })))); }); truthy(t74467) ? t74467 : Value(!truthy(get(element(get(f4843(s2_37100), NM(2054), SITE(47291)), 1.0), NM(1943), SITE(47292)))); })) ? TX(26) : TX(3417))));
}
if (equal(screen5_37101, TX(3379))) {
return (truthy(lengthOf(get(s2_37100, NM(1375), SITE(47298)), SITE(47299))) ? TX(26) : TX(3418));
}
if (equal(screen5_37101, TX(3404))) {
{
Value q2_37105 = f4749(s2_37100, arg_37102); Value c2_37106 = ({ const Value t74471 = get(s2_37100, NM(1926), SITE(47300)); truthy(t74471) ? t74471 : element(({ const Value t74469 = get(s2_37100, NM(1375), SITE(47301)); ({ const Value t74470[] = {Value(function(w4874, "", 1, {q2_37105}, 2))}; invoke(t74469, NM(4), SITE(47302), t74470, uint32_t(1)); }); }), 0.0); }); double late_37107 = (truthy(({ const Value t74478 = c2_37106; !truthy(t74478) ? t74478 : get(q2_37105, NM(1995), SITE(47307)); })) ? ({ Value t74477 = ({ const Value t74472[] = {c2_37106}; call(G.expected_4426, undefined, t74472, uint32_t(1)); }); (num(t74477) - num(({ const Value t74473 = global(NM(39), SITE(47303)); ({ Arr* t74474 = array(1); spread(t74474, ({ const Value t74475 = get(q2_37105, NM(1375), SITE(47304)); ({ const Value t74476[] = {Value(function(w4875, "", 1, {}, 2))}; invoke(t74475, NM(41), SITE(47305), t74476, uint32_t(1)); }); })); const Value t74474r = invoke(t74473, NM(259), SITE(47306), t74474->a, uint32_t(t74474->n)); keep(t74474); t74474r; }); }))); }) : 0.0);
if ((late_37107 > 0.4)) {
return glue({TX(3419), ((late_37107 > 1.5) ? add(Value(Jround(late_37107)), TX(3420)) : TX(3421)), TX(3422)});
}
return (truthy(({ const Value t74484 = ({ const Value t74483 = ({ const bool t74482 = !truthy(({ Value t74480; t74480 = ({ const Value t74481 = q2_37105; if (t74481.none()) goto L74479; get(t74481, NM(1955), SITE(47308)); }); L74479: t74480; })); t74482 ? Value(t74482) : get(q2_37105, NM(59), SITE(47309)); }); truthy(t74483) ? t74483 : Value(less(get(get(s2_37100, NM(1839), SITE(47310)), NM(942), SITE(47311)), Value(2.0), 1)); }); truthy(t74484) ? t74484 : Value(less(get(s2_37100, NM(374), SITE(47312)), Value(1.0), 1)); })) ? TX(26) : TX(3423));
}
}
return TX(26);
}
// bury 147644
Value f4945(Value m3_37376, double y_37377, Value f3_37378, double rot_37379, double sc_37380, Value p_37362, Value X_37365, Value g_37366, Value k_37364) { if (missing(rot_37379)) rot_37379 = 0.0; if (missing(sc_37380)) sc_37380 = 1.0; 
return ({ const Value t75126 = p_37362; ({ const Value t75127[] = {({ const Value t75128[] = {m3_37376}; call(X_37365, undefined, t75128, uint32_t(1)); }), add(g_37366, Value((y_37377 * num(k_37364)))), Value(function(w4946, "", 1, {f3_37378, Value(rot_37379), Value(sc_37380)}, 2))}; invoke(t75126, NM(6), SITE(47683), t75127, uint32_t(3)); }); });
}
// box9 149387
Value f5081(Value c2_37858, Value what_37859) { Globals& G = *now_; 
const Value t76187 = c2_37858; needObject(t76187); Value G15_37860 = get(t76187, NM(404), SITE(48321)); double up6_37861 = 1.62; Value X_37862 = ({ const Value t76188[] = {get(G15_37860, NM(212), SITE(48322)), Value((num(get(G15_37860, NM(110), SITE(48323))) - 1.3)), add(get(G15_37860, NM(110), SITE(48324)), Value(1.3))}; call(G.clamp35_4631, undefined, t76188, uint32_t(3)); }); double y02_37863 = (num(add(Value(up6_37861), get(G15_37860, NM(508), SITE(48325)))) - 0.03); double y12_37864 = 1.0; Value mx_37865 = add(X_37862, Value((({ Value t76189 = get(G15_37860, NM(212), SITE(48326)); less(t76189, get(G15_37860, NM(110), SITE(48327)), 1); }) ? (-0.62) : 0.62))); double dir_37866 = Jsign((num(X_37862) - num(mx_37865))); bool clu_37867 = equal(what_37859, TX(2572));
return made(SHAPE(805), {what_37859, listed({X_37862, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2731), what_37859})}), listed({listed({Value(0.02), TX(3677)}), listed({Value(0.86), TX(3678), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(197)}), listed({Value(3.92), TX(197)}), listed({Value(4.27), TX(3677)})}), Value(function(w5082, "at", 1, {Value(y02_37863), Value(y12_37864), mx_37865, Value(dir_37866), X_37862, Value(up6_37861), G15_37860, Value(clu_37867)}, 0))});
}
// function 150646
Value w5178(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_38201 = c.fn->held_()[0]; const double L2_38198 = num(c.fn->held_()[1]);   
return ({ const Value t77359[] = {p3_38201, Value(L2_38198), TX(3522)}; call(G.spanner_1369, undefined, t77359, uint32_t(3)); });
}
// sink 151947
Value f5285(Value t_38509, double dead2_38504) { Globals& G = *now_; 
return ({ const Value t78137[] = {Value((-0.05)), Value(G.CHIN_4794), Value(Jpow(num(({ const Value t78138[] = {Value((((num(t_38509) - dead2_38504) + 0.2) / 1.1))}; call(G.clamp38_4769, undefined, t78138, uint32_t(1)); })), 2.0))}; call(G.mix25_4768, undefined, t78137, uint32_t(3)); });
}
// x 152044
double f5319(Value t_38618) { Globals& G = *now_; 
return ((-9.0) * ({ double t78275 = (1.0 - (num(({ const Value t78273[] = {Value(Jmin(1.0, (num(t_38618) / 4.4)))}; call(G.ease17_4770, undefined, t78273, uint32_t(1)); })) * 0.2)); (t78275 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t78274[] = {Value((num(t_38618) / 4.4))}; call(G.clamp38_4769, undefined, t78274, uint32_t(1)); }))), 2.0)))); }));
}
// function 152627
Value w5458(const Call& c) { (void)c;   const Value i_39116 = c.fn->held_()[0]; const Value s2_39117 = c.fn->held_()[1];  Value p2_39121 = c[0]; 
return f1717(p2_39121, i_39116, ({ Obj* t79228 = object(2); t79228->put(NM(289), Value(0.0)); copyInto(t79228, s2_39117); Value{t79228}; }));
}
// function 152812
Value w5503(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_39282 = c.fn->held_()[0]; const double u_39284 = num(c.fn->held_()[1]);  Value q2_39285 = c[0]; Value i_39286 = c[1]; 
return ({ const Value t79488[] = {element(all6_39282, i_39286), q2_39285, Value(u_39284)}; call(G.mix27_4827, undefined, t79488, uint32_t(3)); });
}
// openSheet 161792
Value f5690(Value k_40038, Value again3_40039) { Globals& G = *now_; 
(void)(G.sheet8_5305 = ((!truthy(again3_40039) && equal(G.sheet8_5305, k_40038)) ? TX(26) : k_40038));
(void)({ Value t81209 = G.shEl_5307; ({ const bool t81208 = !truthy(G.sheet8_5305); set(t81209, NM(931), Value(t81208), SITE(51791)); t81208; }); });
if (!truthy(G.sheet8_5305)) {
return undefined;
}
if ((!equal(k_40038, TX(4463)) && !equal(k_40038, TX(4159)))) {
(void)(G.last5_5306 = k_40038);
}
Value y_40040 = (truthy(again3_40039) ? ({ Value t81211; t81211 = ({ const Value t81214 = ({ const Value t81212 = G.shEl_5307; ({ const Value t81213[] = {TX(4469)}; invoke(t81212, NM(2264), SITE(51792), t81213, uint32_t(1)); }); }); if (t81214.none()) goto L81210; get(t81214, NM(2265), SITE(51793)); }); L81210: t81211; }) : Value(0.0));
(void)({ const Value t81215 = get(G.shEl_5307, NM(43), SITE(51794)); ({ const Value t81216[] = {TX(1258), Value(((equal(k_40038, TX(1258)) && equal(get(G.S36_5175, NM(1000), SITE(51795)), TX(2631))) && !truthy(get(G.S36_5175, NM(2191), SITE(51796)))))}; invoke(t81215, NM(44), SITE(51797), t81216, uint32_t(2)); }); });
(void)({ Value t81227 = G.shEl_5307; ({ const Value t81226 = (equal(k_40038, TX(4463)) ? glue({TX(4470), ({ const Value t81217 = G.PAGE_5318; invoke(t81217, NM(401), SITE(51798), nullptr, uint32_t(0)); }), TX(4426)}) : glue({TX(4471), ({ const Value t81220 = ({ const Value t81218 = G.PAGES2_5308; ({ const Value t81219[] = {Value(function(w5691, "", 1, {k_40038}, 2))}; invoke(t81218, NM(41), SITE(51799), t81219, uint32_t(1)); }); }); ({ const Value t81221[] = {TX(26)}; invoke(t81220, NM(42), SITE(51800), t81221, uint32_t(1)); }); }), TX(4472), (truthy(({ const Value t81222 = get(G.S36_5175, NM(2191), SITE(51801)); !truthy(t81222) ? t81222 : element(G.INRACE_5311, k_40038); })) ? glue({TX(4473), call(G.raceLine_5312, undefined, nullptr, uint32_t(0)), TX(4474)}) : TX(26)), ({ const Value t81223 = G.PAGE_5318; const Value t81224 = element(t81223, k_40038); call(t81224, t81223, nullptr, uint32_t(0)); }), TX(4426), ({ const Value t81225[] = {k_40038}; call(G.footer_5344, undefined, t81225, uint32_t(1)); })})); set(t81227, NM(2246), t81226, SITE(51802)); t81226; }); });
(void)({ Value t81232 = ({ const Value t81229 = G.shEl_5307; ({ const Value t81230[] = {TX(4469)}; invoke(t81229, NM(2264), SITE(51803), t81230, uint32_t(1)); }); }); ({ const Value t81231 = ({ const Value t81228 = y_40040; truthy(t81228) ? t81228 : Value(0.0); }); set(t81232, NM(2265), t81231, SITE(51804)); t81231; }); });
(void)call(G.labels_5346, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w5690(const Call& c) { (void)c;  return Value(f5690(c[0], c[1])); }
// getOut 162150
Value f5699(Value kind3_40055) { Globals& G = *now_; 
(void)(G.holdOut_5350 = Value(0.0));
(void)({ const Value t81377[] = {Value(0.0)}; call(G.setGas_5222, undefined, t81377, uint32_t(1)); });
(void)({ const Value t81378[] = {Value(0.0)}; call(G.setBrake_5223, undefined, t81378, uint32_t(1)); });
(void)({ const double t81379 = 0.0; set(G.S36_5175, NM(1845), Value(t81379), SITE(51941)); t81379; });
(void)call(G.pedals_5216, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5233)) {
{
(void)(G.handSelf_5236 = true);
(void)({ const Value t81380[] = {Value(true)}; call(G.hand4_5237, undefined, t81380, uint32_t(1)); });
}
}
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5273, undefined, nullptr, uint32_t(0));
(void)f5682(Value(false));
(void)({ const Value t81381[] = {Value(false)}; call(G.horn2_5244, undefined, t81381, uint32_t(1)); });
if (truthy(({ const Value t81382 = G.tour_5348; ({ const Value t81383[] = {kind3_40055}; invoke(t81382, NM(93), SITE(51942), t81383, uint32_t(1)); }); }))) {
(void)({ const Value t81384[] = {Value(15.0)}; call(G.buzz_5207, undefined, t81384, uint32_t(1)); });
}
return undefined;
}
// function 108
Value w5753(const Call& c) { (void)c;     Value r_40186 = c[0]; 
return ({ const Value t82300 = r_40186; invoke(t82300, NM(1197), SITE(52999), nullptr, uint32_t(0)); });
}
// function 246
Value w5769(const Call& c) { (void)c;     Value v_40239 = c[0]; 
return Value(less(v_40239, Value(21.5), 1));
}
// function 268
Value w5776(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows3_40248 = c.fn->held_()[0];  Value e_40252 = c[0]; 
if (((!equal(e_40252, Value(403.0)) && !equal(e_40252, Value(404.0))) && !equal(e_40252, Value(405.0)))) {
(void)({ const Value t82550 = get(self, NM(586), SITE(53252)); ({ Arr* t82551 = array(1); spread(t82551, ({ const Value t82552 = rows3_40248; ({ const Value t82553[] = {Value((-G.MOST_6))}; invoke(t82552, NM(197), SITE(53253), t82553, uint32_t(1)); }); })); const Value t82551r = invoke(t82550, NM(954), SITE(53254), t82551->a, uint32_t(t82551->n)); keep(t82551); t82551r; }); });
}
({ const Value t82554 = self; const Value t82556 = get(t82554, NM(2324), SITE(53255)); const double t82557 = (num(t82556) + 1.0); set(t82554, NM(2324), Value(t82557), SITE(53256)); t82557; });
(void)({ const Value t82559 = ({ Value t82558 = call(G.now_7, undefined, nullptr, uint32_t(0)); add(t82558, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2324), SITE(53257)))))))); }); set(self, NM(835), t82559, SITE(53258)); t82559; });
return undefined;
}
// known 499
Value w5812(const Call& c) { Globals& G = *now_; (void)c;     Value land_40349 = c[0]; 
if (truthy(get(land_40349, NM(2391), SITE(53400)))) {
return undefined;
}
(void)({ const bool t82746 = true; set(land_40349, NM(2391), Value(t82746), SITE(53401)); t82746; });
for (Walk t82747(({ const Value t82749 = global(NM(2), SITE(53402)); ({ const Value t82750[] = {({ const Value t82752 = ({ Value t82751 = G.TOWNS_51; element(t82751, get(land_40349, NM(1), SITE(53403))); }); truthy(t82752) ? t82752 : Value(object()); })}; invoke(t82749, NM(3), SITE(53404), t82750, uint32_t(1)); }); })); t82747.next();) { const Value t82748 = listOf(t82747.now()); Value id_40350 = element(t82748, 0.0); Value q2_40351 = element(t82748, 1.0);
{
Value R3_40352 = ({ Value t82754; t82754 = ({ const Value t82755 = get(land_40349, NM(371), SITE(53405)); if (t82755.none()) goto L82753; element(t82755, id_40350); }); L82753: t82754; });
if (!truthy(R3_40352)) {
continue;
}
(void)({ const Value t82757 = R3_40352; Value t82756 = get(t82757, NM(26), SITE(53406)); if (t82756.none()) { t82756 = get(q2_40351, NM(26), SITE(53408)); set(t82757, NM(26), t82756, SITE(53407)); } t82756; });
if (truthy(({ const Value t82758 = get(q2_40351, NM(2392), SITE(53409)); !truthy(t82758) ? t82758 : Value(!truthy(get(R3_40352, NM(386), SITE(53410)))); }))) {
(void)({ const Value t82760 = R3_40352; Value t82759 = get(t82760, NM(2392), SITE(53411)); if (t82759.none()) { t82759 = get(q2_40351, NM(2392), SITE(53413)); set(t82760, NM(2392), t82759, SITE(53412)); } t82759; });
}
}
}
return undefined;
}
// back 1166
Value w5864(const Call& c) { (void)c; Value self = c.self;    Value kind3_40782 = c[0]; Value v_40783 = c[1]; 
const Value t83581 = listOf(element(get(self, NM(529), SITE(54091)), kind3_40782)); Value k_40784 = element(t83581, 0.0); Value t83582 = element(t83581, 2.0); if (t83582.undef()) t83582 = Value(0.0); Value p_40785 = t83582;
return Value(((num(v_40783) - num(p_40785)) / num(k_40784)));
}
// function 1623
Value w5910(const Call& c) { Globals& G = *now_; (void)c;   const Value out8_40930 = c.fn->held_()[0]; const Value cw_40928 = c.fn->held_()[1]; const double pad2_40931 = num(c.fn->held_()[2]); const Value row7_40929 = c.fn->held_()[3]; const double base9_40936 = num(c.fn->held_()[4]); const Value small9_40934 = c.fn->held_()[5]; const double foot7_40935 = num(c.fn->held_()[6]);  Value b_40937 = c[0]; 
for (Walk t84093(out8_40930); t84093.next();) { Value i_40938 = t84093.now();
{
double px3_40939 = ((num(get(i_40938, NM(156), SITE(54595))) * num(cw_40928)) + pad2_40931); double W8_40940 = (num(cw_40928) - (pad2_40931 * 2.0)); Value y_40941 = get(i_40938, NM(33), SITE(54596));
if (truthy(get(i_40938, NM(97), SITE(54597)))) {
{
(void)({ const Value t84094[] = {b_40937, get(i_40938, NM(97), SITE(54598)), Value(px3_40939), Value((num(add(y_40941, Value((num(row7_40929) * 0.72)))) - 6.0)), Value(12.0), get(G.C_113, NM(60), SITE(54599)), TX(35), Value(600.0)}; call(G.label_133, undefined, t84094, uint32_t(8)); });
continue;
}
}
(void)({ const Value t84095[] = {b_40937, element(get(i_40938, NM(110), SITE(54600)), 1.0), Value(px3_40939), Value((num(add(y_40941, row7_40929)) - base9_40936)), small9_40934, get(G.C_113, NM(218), SITE(54601))}; call(G.label_133, undefined, t84095, uint32_t(6)); });
(void)({ const Value t84097 = ({ const Value t84096[] = {Value(Jmin(11.0, num(small9_40934))), Value(500.0)}; call(G.F_114, undefined, t84096, uint32_t(2)); }); set(b_40937, NM(48), t84097, SITE(54602)); t84097; });
(void)({ const Value t84098 = get(G.C_113, NM(218), SITE(54603)); set(b_40937, NM(49), t84098, SITE(54604)); t84098; });
(void)({ const Value t84099 = TX(32); set(b_40937, NM(52), t84099, SITE(54605)); t84099; });
(void)({ const Value t84100 = b_40937; ({ const Value t84101[] = {element(get(i_40938, NM(110), SITE(54606)), 2.0), Value((px3_40939 + W8_40940)), Value((num(add(y_40941, row7_40929)) - base9_40936))}; invoke(t84100, NM(53), SITE(54607), t84101, uint32_t(3)); }); });
(void)({ const Value t84102 = TX(35); set(b_40937, NM(52), t84102, SITE(54608)); t84102; });
(void)({ const Value t84103 = get(G.C_113, NM(204), SITE(54609)); set(b_40937, NM(49), t84103, SITE(54610)); t84103; });
(void)({ const Value t84104 = b_40937; ({ const Value t84105[] = {Value(px3_40939), Value((num(add(y_40941, row7_40929)) - foot7_40935)), Value(W8_40940), Value(2.0)}; invoke(t84104, NM(243), SITE(54611), t84105, uint32_t(4)); }); });
{ double k_40942 = 0.0;
for (; (k_40942 <= 10.0); (k_40942 = (k_40942 + 1.0))) {
{
(void)({ const Value t84107 = (truthy(Jmod(k_40942, 5.0)) ? TX(4753) : TX(4754)); set(b_40937, NM(49), t84107, SITE(54612)); t84107; });
(void)({ const Value t84108 = b_40937; ({ const Value t84109[] = {Value((px3_40939 + (((W8_40940 - 1.0) * k_40942) / 10.0))), Value(((num(add(y_40941, row7_40929)) - foot7_40935) + 2.0)), Value(1.0), Value((truthy(Jmod(k_40942, 5.0)) ? 1.0 : 2.0))}; invoke(t84108, NM(243), SITE(54613), t84109, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// Q 2486
Value f6018(double m3_41501, Value f3_41502, Value clk2_41242, Value clamp51_41244, Value p_41494, Value R3_41499) { 
Value w_41503 = ({ const Value t85357[] = {Value(((m3_41501 - 34.0) + (68.0 * num(({ const Value t85358[] = {f3_41502}; call(clamp51_41244, undefined, t85358, uint32_t(1)); })))))}; call(clk2_41242, undefined, t85357, uint32_t(1)); });
(void)({ const Value t85359 = p_41494; ({ const Value t85360[] = {R3_41499, Value(2.2), Value(((-108.0) + (std::cos(num(w_41503)) * 27.0))), Value(((-38.0) + (std::sin(num(w_41503)) * 27.0))), Value(((-108.0) + (std::cos(num(w_41503)) * 36.0))), Value(((-38.0) + (std::sin(num(w_41503)) * 36.0)))}; invoke(t85359, NM(204), SITE(55504), t85360, uint32_t(6)); }); });
return undefined;
}
// function 2940
Value w6050(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_41729 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value N8_41734 = c.fn->held_()[3]; const Value hub2_41735 = c.fn->held_()[4];  Value f3_41736 = c[0]; Value i_41737 = c[1]; 
const Value t85984 = listOf(element(get(self, NM(1135), SITE(55874)), i_41737)); Value X_41738 = element(t85984, 0.0); Value y_41739 = element(t85984, 1.0);
(void)({ const Value t85985 = p_41729; ({ const Value t85986[] = {Value((num(X_41738) - 12.0)), y_41739, ({ const Value t85987[] = {Value((110.0 - (90.0 * num(({ const Value t85988[] = {f3_41736, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t85988, uint32_t(3)); })))))}; call(clk2_41242, undefined, t85987, uint32_t(1)); }), TX(4866), Value(33.0), Value(2.4), N8_41734, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t85985, NM(527), SITE(55875), t85986, uint32_t(9)); }); });
(void)({ const Value t85989 = p_41729; ({ const Value t85990[] = {Value((num(X_41738) - 12.0)), y_41739, Value(6.0), hub2_41735}; invoke(t85989, NM(215), SITE(55876), t85990, uint32_t(4)); }); });
return undefined;
}
// live 3796
Value w6123(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_41248 = c.fn->held_()[0]; const Value water5_41247 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2]; const Value clamp51_41244 = c.fn->held_()[3]; const Value SANS3_41255 = c.fn->held_()[4]; const Value SOFT7_41259 = c.fn->held_()[5]; const Value U2_41253 = c.fn->held_()[6];  Value p_42279 = c[0]; Value S37_42280 = c[1]; Value D9_42281 = c[2]; Value v_42282 = c[3]; 
Value t_42283 = get(v_42282, NM(104), SITE(56615)); Value N8_42284 = TX(5359); Value hub2_42285 = TX(1692);
(void)({ const Value t87301 = listed({({ const Value t87299[] = {t_42283, D9_42281}; call(fuel2_41248, undefined, t87299, uint32_t(2)); }), ({ const Value t87300[] = {t_42283}; call(water5_41247, undefined, t87300, uint32_t(1)); })}); ({ const Value t87302[] = {Value(function(w6124, "", 2, {p_42279, clk2_41242, clamp51_41244, N8_42284, hub2_42285, self}, 2))}; invoke(t87301, NM(12), SITE(56616), t87302, uint32_t(1)); }); });
(void)({ const Value t87308 = listed({listed({TX(5132), ({ const Value t87303 = get(v_42282, NM(81), SITE(56617)); !truthy(t87303) ? t87303 : Value(!truthy(get(t_42283, NM(2211), SITE(56618)))); })}), listed({TX(5132), ({ const Value t87306 = ({ const Value t87304 = get(v_42282, NM(81), SITE(56619)); !truthy(t87304) ? t87304 : get(t_42283, NM(2211), SITE(56620)); }); !truthy(t87306) ? t87306 : Value(less(({ const Value t87305 = get(t_42283, NM(2453), SITE(56621)); truthy(t87305) ? t87305 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t87307 = get(v_42282, NM(81), SITE(56622)); !truthy(t87307) ? t87307 : Value(!!truthy(get(t_42283, NM(2478), SITE(56623)))); })}), listed({TX(5132), Value(!!truthy(get(t_42283, NM(527), SITE(56624))))})}); ({ const Value t87309[] = {Value(function(w6125, "", 2, {p_42279}, 2))}; invoke(t87308, NM(12), SITE(56625), t87309, uint32_t(1)); }); });
(void)f5979(p_42279, get(v_42282, NM(879), SITE(56626)), Value((-54.0)), Value(38.0), 11.0, 3.0, undefined, undefined, SOFT7_41259);
(void)({ const Value t87310 = p_42279; ({ const Value t87311[] = {get(v_42282, NM(57), SITE(56627)), Value(54.0), Value(38.0), Value(14.0), ({ const Value t87312 = v_42282; ({ const Value t87313[] = {TX(5344), TX(5143)}; invoke(t87312, NM(205), SITE(56628), t87313, uint32_t(2)); }); }), ({ Obj* t87314 = object(2); copyInto(t87314, SANS3_41255); t87314->put(NM(2435), Value(14.0)); Value{t87314}; })}; invoke(t87310, NM(2464), SITE(56629), t87311, uint32_t(6)); }); });
for (Walk t87315(listed({listed({Value((-54.0)), ({ const Value t87317[] = {Value(((-112.0) + (224.0 * num(f5984(v_42282, f5980(D9_42281), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t87317, uint32_t(1)); })}), listed({Value(54.0), ({ const Value t87318 = p_42279; ({ const Value t87319[] = {S37_42280, get(v_42282, NM(28), SITE(56630))}; invoke(t87318, NM(1369), SITE(56631), t87319, uint32_t(2)); }); })})})); t87315.next();) { const Value t87316 = listOf(t87315.now()); Value X_42294 = element(t87316, 0.0); Value w_42295 = element(t87316, 1.0);
{
(void)({ const Value t87320 = p_42279; ({ const Value t87321[] = {X_42294, Value(12.0), w_42295, TX(4866), Value(48.0), Value(3.0), N8_42284, Value(0.0)}; invoke(t87320, NM(527), SITE(56632), t87321, uint32_t(8)); }); });
(void)({ const Value t87322 = p_42279; ({ const Value t87323[] = {X_42294, Value(12.0), Value(10.0), hub2_42285}; invoke(t87322, NM(215), SITE(56633), t87323, uint32_t(4)); }); });
(void)({ const Value t87324 = p_42279; ({ const Value t87325[] = {X_42294, Value(12.0), Value(10.0), Value(0.8), TX(5360)}; invoke(t87324, NM(313), SITE(56634), t87325, uint32_t(5)); }); });
}
}
return undefined;
}
// back 6151
Value w6284(const Call& c) { Globals& G = *now_; (void)c;     Value p_43268 = c[0]; Value S37_43269 = c[1]; 
(void)({ const Value t89856 = p_43268; ({ const Value t89857[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5131), TX(5722), Value(1.4)}; invoke(t89856, NM(250), SITE(58220), t89857, uint32_t(5)); }); });
(void)({ const Value t89858 = p_43268; ({ const Value t89859[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5309)}; invoke(t89858, NM(250), SITE(58221), t89859, uint32_t(3)); }); });
(void)({ const Value t89860 = p_43268; ({ const Value t89861[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(5723)}; invoke(t89860, NM(215), SITE(58222), t89861, uint32_t(4)); }); });
(void)({ const Value t89862 = p_43268; ({ const Value t89863[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(5724), TX(5725)}; invoke(t89862, NM(661), SITE(58223), t89863, uint32_t(5)); }); });
(void)({ const Value t89864 = p_43268; ({ const Value t89865[] = {S37_43269, Value(85.0), made(SHAPE(1107), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(5726), TX(5726), TX(5727)}), TX(5728)})}; invoke(t89864, NM(2465), SITE(58224), t89865, uint32_t(3)); }); });
(void)({ const Value t89866 = p_43268; ({ const Value t89867[] = {S37_43269, get(S37_43269, NM(1079), SITE(58225)), get(S37_43269, NM(260), SITE(58226)), Value(86.0), Value(2.4), TX(5728)}; invoke(t89866, NM(881), SITE(58227), t89867, uint32_t(6)); }); });
(void)({ const Value t89868 = p_43268; ({ const Value t89869[] = {S37_43269, Value(62.0), Value(13.5), TX(5726), made(SHAPE(1068), {({ Obj* t89870 = object(2); copyInto(t89870, G.SANS_191); t89870->put(NM(104), Value(0.14)); Value{t89870}; }), TX(5729)})}; invoke(t89868, NM(2466), SITE(58228), t89869, uint32_t(5)); }); });
(void)({ const Value t89871 = p_43268; ({ const Value t89872[] = {add(TX(4883), get(S37_43269, NM(2467), SITE(58229))), Value((-42.0)), Value(38.0), Value(8.0), TX(5730)}; invoke(t89871, NM(570), SITE(58230), t89872, uint32_t(5)); }); });
for (Walk t89873(listed({listed({Value(55.0), TX(922)}), listed({Value(105.0), TX(1605)})})); t89873.next();) { const Value t89874 = listOf(t89873.now()); Value px3_43270 = element(t89874, 0.0); Value a2_43271 = element(t89874, 1.0);
{
double y_43272 = (equal(px3_43270, Value(55.0)) ? (-57.0) : (-40.0)); double r_43273 = 24.0;
(void)({ const Value t89875 = p_43268; ({ const Value t89876[] = {px3_43270, Value(y_43272), Value(r_43273), TX(5723)}; invoke(t89875, NM(215), SITE(58231), t89876, uint32_t(4)); }); });
(void)({ const Value t89877 = p_43268; ({ const Value t89878[] = {px3_43270, Value(y_43272), Value((r_43273 - 1.2)), TX(5724), TX(5725)}; invoke(t89877, NM(661), SITE(58232), t89878, uint32_t(5)); }); });
{ double i_43274 = 0.0;
for (; (i_43274 <= 4.0); (i_43274 = (i_43274 + 1.0))) {
{
Value q2_43275 = ({ const Value t89880[] = {Value(((-70.0) + (i_43274 * 35.0)))}; call(G.clk_170, undefined, t89880, uint32_t(1)); }); double c2_43276 = std::cos(num(q2_43275)); double s2_43277 = std::sin(num(q2_43275));
(void)({ const Value t89881 = p_43268; ({ const Value t89882[] = {(equal(px3_43270, Value(55.0)) ? ((i_43274 == 4.0) ? TX(5728) : TX(5726)) : (truthy(i_43274) ? TX(5726) : TX(5728))), Value((truthy(Jmod(i_43274, 2.0)) ? 1.2 : 2.2)), add(px3_43270, Value((c2_43276 * 20.6))), Value(((y_43272 + 5.0) + (s2_43277 * 20.6))), add(px3_43270, Value((c2_43276 * 15.0))), Value(((y_43272 + 5.0) + (s2_43277 * 15.0)))}; invoke(t89881, NM(204), SITE(58233), t89882, uint32_t(6)); }); });
}
} }
(void)({ const Value t89883 = p_43268; ({ const Value t89884[] = {(equal(px3_43270, Value(55.0)) ? TX(4794) : TX(4791)), px3_43270, Value((y_43272 + 15.0)), Value(7.6), TX(5726), made(SHAPE(102), {Value(6.4)})}; invoke(t89883, NM(570), SITE(58234), t89884, uint32_t(6)); }); });
}
}
(void)({ const Value t89885 = p_43268; ({ const Value t89886[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(5731), TX(5732), Value(1.4)}; invoke(t89885, NM(212), SITE(58235), t89886, uint32_t(8)); }); });
(void)({ const Value t89887 = p_43268; ({ const Value t89888[] = {TX(5641), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t89887, NM(204), SITE(58236), t89888, uint32_t(6)); }); });
return undefined;
}
// wing 6216
Value w6289(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43300 = c[0]; Value m3_43301 = c[1]; Value f0_43302 = c[2]; Value f1_43303 = c[3]; Value c2_43304 = c[4]; 
if (less(f1_43303, f0_43302, 2)) {
return undefined;
}
Value x_43305 = get(p_43300, NM(0), SITE(58276)); double n3_43306 = Jmax(2.0, std::ceil(((num(f1_43303) - num(f0_43302)) * 22.0)));
(void)({ const Value t89950 = x_43305; invoke(t89950, NM(141), SITE(58277), nullptr, uint32_t(0)); });
{ double i_43307 = 0.0;
for (; (i_43307 <= n3_43306); (i_43307 = (i_43307 + 1.0))) {
{
const Value t89955 = listOf(({ const Value t89952 = self; ({ const Value t89953[] = {({ const Value t89954[] = {f0_43302, f1_43303, Value((i_43307 / n3_43306))}; call(G.mix2_171, undefined, t89954, uint32_t(3)); }), m3_43301}; invoke(t89952, NM(6), SITE(58278), t89953, uint32_t(2)); }); })); Value a2_43308 = element(t89955, 0.0); Value b_43309 = element(t89955, 1.0);
(void)({ const Value t89956 = x_43305; ({ const Value t89957[] = {a2_43308, b_43309}; invoke(t89956, NM(147), SITE(58279), t89957, uint32_t(2)); }); });
}
} }
{ double i_43310 = n3_43306;
for (; (i_43310 >= 0.0); (i_43310 = (i_43310 - 1.0))) {
{
Value f3_43311 = ({ const Value t89959[] = {f0_43302, f1_43303, Value((i_43310 / n3_43306))}; call(G.mix2_171, undefined, t89959, uint32_t(3)); }); const Value t89962 = listOf(({ const Value t89960 = self; ({ const Value t89961[] = {f3_43311, m3_43301}; invoke(t89960, NM(6), SITE(58280), t89961, uint32_t(2)); }); })); Value a2_43312 = element(t89962, 0.0); Value b_43313 = element(t89962, 1.0);
(void)({ const Value t89963 = x_43305; ({ const Value t89964[] = {add(a2_43312, Value((num(m3_43301) * 5.0))), ({ Value t89965 = add(b_43313, Value(7.0)); add(t89965, Value((num(f3_43311) * 20.0))); })}; invoke(t89963, NM(147), SITE(58281), t89964, uint32_t(2)); }); });
}
} }
(void)({ const Value t89966 = x_43305; invoke(t89966, NM(146), SITE(58282), nullptr, uint32_t(0)); });
(void)({ const Value t89967 = c2_43304; set(x_43305, NM(49), t89967, SITE(58283)); t89967; });
(void)({ const Value t89968 = x_43305; invoke(t89968, NM(143), SITE(58284), nullptr, uint32_t(0)); });
return undefined;
}
// live 6520
Value w6318(const Call& c) { Globals& G = *now_; (void)c;     Value p_43441 = c[0]; Value S37_43442 = c[1]; Value D9_43443 = c[2]; Value v_43444 = c[3]; 
Value t_43445 = get(v_43444, NM(104), SITE(58548));
(void)({ const Value t90378 = listed({({ const Value t90373[] = {t_43445, D9_43443}; call(G.press_183, undefined, t90373, uint32_t(2)); }), ({ const Value t90374[] = {t_43445}; call(G.oilP_179, undefined, t90374, uint32_t(1)); }), ({ const Value t90375[] = {t_43445}; call(G.volt_184, undefined, t90375, uint32_t(1)); }), ({ const Value t90376[] = {t_43445}; call(G.water_181, undefined, t90376, uint32_t(1)); }), ({ const Value t90377[] = {t_43445, D9_43443}; call(G.fuel_182, undefined, t90377, uint32_t(2)); })}); ({ const Value t90379[] = {Value(function(w6319, "", 2, {p_43441}, 2))}; invoke(t90378, NM(12), SITE(58549), t90379, uint32_t(1)); }); });
(void)({ const Value t90380 = p_43441; ({ const Value t90381[] = {get(v_43444, NM(57), SITE(58550)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t90382 = v_43444; ({ const Value t90383[] = {TX(5314), TX(5676)}; invoke(t90382, NM(205), SITE(58551), t90383, uint32_t(2)); }); }), ({ Obj* t90384 = object(2); copyInto(t90384, G.SANS_191); t90384->put(NM(2435), Value(15.0)); Value{t90384}; })}; invoke(t90380, NM(2464), SITE(58552), t90381, uint32_t(6)); }); });
(void)({ const Value t90385 = p_43441; ({ const Value t90386[] = {get(v_43444, NM(879), SITE(58553)), Value(1.0), Value(68.8), Value(10.5), TX(5314), ({ Obj* t90387 = object(2); copyInto(t90387, G.SANS_191); t90387->put(NM(2435), Value(21.0)); Value{t90387}; })}; invoke(t90385, NM(2464), SITE(58554), t90386, uint32_t(6)); }); });
(void)({ const Value t90388 = p_43441; ({ const Value t90389[] = {get(v_43444, NM(2473), SITE(58555)), Value(24.0), Value(69.2), Value(6.0), TX(5674), made(SHAPE(1071), {Value(19.0)})}; invoke(t90388, NM(60), SITE(58556), t90389, uint32_t(6)); }); });
(void)({ const Value t90390 = p_43441; ({ const Value t90391[] = {Value(0.0), Value(4.0), ({ const Value t90392 = p_43441; ({ const Value t90393[] = {S37_43442, get(v_43444, NM(28), SITE(58557))}; invoke(t90392, NM(1369), SITE(58558), t90393, uint32_t(2)); }); }), TX(4837), Value(47.0), Value(4.4), TX(4862), Value(9.0)}; invoke(t90390, NM(527), SITE(58559), t90391, uint32_t(8)); }); });
(void)({ const Value t90394 = p_43441; ({ const Value t90395[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t90396 = p_43441; ({ const Value t90397[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t90396, NM(1028), SITE(58560), t90397, uint32_t(3)); }); })}; invoke(t90394, NM(215), SITE(58561), t90395, uint32_t(4)); }); });
return undefined;
}
// function 6682
Value w6340(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_43521 = c.fn->held_()[0]; const Value p_43516 = c.fn->held_()[1];  Value i_43529 = c[0]; Value f3_43530 = c[1]; 
if (less(f3_43530, b_43521, 2)) {
(void)({ const Value t90639 = self; ({ const Value t90640[] = {p_43516, Value(1.0), f3_43530, TX(5867), Value(14.0)}; invoke(t90639, NM(1581), SITE(58724), t90640, uint32_t(5)); }); });
}
return undefined;
}
// live 7017
Value w6381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43684 = c[0]; Value S37_43685 = c[1]; Value D9_43686 = c[2]; Value v_43687 = c[3]; 
Value x_43688 = get(p_43684, NM(0), SITE(59048));
(void)({ const Value t91108 = x_43688; invoke(t91108, NM(54), SITE(59049), nullptr, uint32_t(0)); });
(void)({ const Value t91109 = x_43688; invoke(t91109, NM(141), SITE(59050), nullptr, uint32_t(0)); });
(void)({ const Value t91110 = x_43688; ({ const Value t91111[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU3_168)}; invoke(t91110, NM(158), SITE(59051), t91111, uint32_t(5)); }); });
(void)({ const Value t91112 = x_43688; invoke(t91112, NM(262), SITE(59052), nullptr, uint32_t(0)); });
(void)({ const Value t91113 = p_43684; ({ const Value t91114[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t91115 = p_43684; ({ const Value t91116[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(4989), TX(5951), TX(5952), TX(5951), TX(4989)}; invoke(t91115, NM(1043), SITE(59053), t91116, uint32_t(9)); }); })}; invoke(t91113, NM(235), SITE(59054), t91114, uint32_t(5)); }); });
{ double q2_43690 = 0.0;
for (; ({ double t91119 = q2_43690; less(Value(t91119), add(get(S37_43685, NM(260), SITE(59056)), Value(1.0)), 2); }); (void)(q2_43690 = ({ double t91117 = q2_43690; (t91117 + (num(get(S37_43685, NM(2485), SITE(59055))) / 10.0)); }))) {
{
const Value t91122 = listOf(({ const Value t91120 = self; ({ const Value t91121[] = {S37_43685, Value(q2_43690), get(v_43687, NM(28), SITE(59057))}; invoke(t91120, NM(614), SITE(59058), t91121, uint32_t(3)); }); })); Value a2_43691 = element(t91122, 0.0); Value px3_43692 = element(t91122, 1.0);
if ((std::fabs(num(a2_43691)) > 1.45)) {
continue;
}
double c2_43693 = std::cos(num(a2_43691)); double i_43694 = Jround(({ double t91123 = q2_43690; (t91123 / (num(get(S37_43685, NM(2485), SITE(59059))) / 10.0)); })); bool red_43695 = ({ double t91124 = q2_43690; (t91124 >= (num(get(S37_43685, NM(1079), SITE(59060))) - 1.0)); }); double h4_43696 = ((Jmod(i_43694, 10.0) == 0.0) ? 14.0 : ((Jmod(i_43694, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t91125 = p_43684; ({ const Value t91126[] = {Value((num(px3_43692) - (1.2 * c2_43693))), Value((-34.0)), Value((2.4 * c2_43693)), Value(h4_43696), (red_43695 ? TX(4927) : TX(5953))}; invoke(t91125, NM(235), SITE(59061), t91126, uint32_t(5)); }); });
if ((Jmod(i_43694, 10.0) == 0.0)) {
{
(void)({ const Value t91127 = x_43688; invoke(t91127, NM(54), SITE(59062), nullptr, uint32_t(0)); });
(void)({ const Value t91128 = x_43688; ({ const Value t91129[] = {px3_43692, Value(7.0)}; invoke(t91128, NM(165), SITE(59063), t91129, uint32_t(2)); }); });
(void)({ const Value t91130 = x_43688; ({ const Value t91131[] = {Value((Jmax(0.25, c2_43693) * (1.0 + (0.12 * c2_43693)))), Value((1.0 + (0.12 * c2_43693)))}; invoke(t91130, NM(137), SITE(59064), t91131, uint32_t(2)); }); });
(void)({ const Value t91132 = p_43684; ({ const Value t91133[] = {Value(({ double t91134 = q2_43690; (t91134 / num(get(S37_43685, NM(2467), SITE(59065)))); })), Value(0.0), Value(0.0), Value(30.0), (red_43695 ? TX(4927) : TX(5953)), ({ Obj* t91135 = object(2); copyInto(t91135, G.AIR2_196); t91135->put(NM(2435), Value(44.0)); Value{t91135}; })}; invoke(t91132, NM(2464), SITE(59066), t91133, uint32_t(6)); }); });
(void)({ const Value t91136 = x_43688; invoke(t91136, NM(61), SITE(59067), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_43689 = ({ const Value t91137 = x_43688; ({ const Value t91138[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t91137, NM(244), SITE(59068), t91138, uint32_t(6)); }); });
(void)({ const Value t91139 = g_43689; ({ const Value t91140[] = {Value(0.0), TX(5954)}; invoke(t91139, NM(234), SITE(59069), t91140, uint32_t(2)); }); });
(void)({ const Value t91141 = g_43689; ({ const Value t91142[] = {Value(0.45), TX(5955)}; invoke(t91141, NM(234), SITE(59070), t91142, uint32_t(2)); }); });
(void)({ const Value t91143 = g_43689; ({ const Value t91144[] = {Value(1.0), TX(3856)}; invoke(t91143, NM(234), SITE(59071), t91144, uint32_t(2)); }); });
(void)({ const Value t91145 = g_43689; set(x_43688, NM(49), t91145, SITE(59072)); t91145; });
(void)({ const Value t91146 = x_43688; ({ const Value t91147[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t91146, NM(243), SITE(59073), t91147, uint32_t(4)); }); });
(void)({ const Value t91148 = x_43688; invoke(t91148, NM(61), SITE(59074), nullptr, uint32_t(0)); });
(void)({ const Value t91149 = p_43684; ({ const Value t91150[] = {TX(4862), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t91149, NM(204), SITE(59075), t91150, uint32_t(6)); }); });
(void)({ const Value t91151 = p_43684; ({ const Value t91152[] = {TX(4862), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t91151, NM(204), SITE(59076), t91152, uint32_t(6)); }); });
(void)({ const Value t91153 = p_43684; ({ const Value t91154[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5144)}; invoke(t91153, NM(212), SITE(59077), t91154, uint32_t(6)); }); });
(void)({ const Value t91155 = p_43684; ({ const Value t91156[] = {get(v_43687, NM(879), SITE(59078)), Value(66.0), Value((-17.0)), Value(20.0), TX(5953), ({ Obj* t91157 = object(2); copyInto(t91157, G.AIR2_196); t91157->put(NM(2435), Value(50.0)); Value{t91157}; })}; invoke(t91155, NM(2464), SITE(59079), t91156, uint32_t(6)); }); });
(void)({ const Value t91158 = p_43684; ({ const Value t91159[] = {get(v_43687, NM(2473), SITE(59080)), Value(66.0), Value(6.0), Value(8.4), TX(5950), made(SHAPE(1071), {Value(40.0)})}; invoke(t91158, NM(60), SITE(59081), t91159, uint32_t(6)); }); });
(void)({ const Value t91160 = p_43684; ({ const Value t91161[] = {get(v_43687, NM(57), SITE(59082)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t91162 = v_43687; ({ const Value t91163[] = {TX(5956), TX(5957)}; invoke(t91162, NM(205), SITE(59083), t91163, uint32_t(2)); }); }), ({ Obj* t91164 = object(1); copyInto(t91164, G.AIR2_196); Value{t91164}; })}; invoke(t91160, NM(2464), SITE(59084), t91161, uint32_t(6)); }); });
return undefined;
}
// ink 7202
Value w6395(const Call& c) { (void)c;   const Value t_43745 = c.fn->held_()[0];  Value a2_43782 = c[0]; Value b_43783 = c[1]; 
return (truthy(get(t_43745, NM(2283), SITE(59334))) ? b_43783 : a2_43782);
}
// function 9839
Value w6543(const Call& c) { (void)c;   const Value l_44501 = c.fn->held_()[0]; const Value g_44502 = c.fn->held_()[1]; const Value go4_44498 = c.fn->held_()[2]; const double up6_44500 = num(c.fn->held_()[3]);  Value j_44503 = c[0]; 
Value a2_44504 = element(l_44501, j_44503); Value b_44505 = element(g_44502, j_44503); Value m3_44506 = ({ const Value t92891 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t92892[] = {Value(function(w6544, "", 1, {a2_44504, b_44505, go4_44498}, 2))}; invoke(t92891, NM(41), SITE(60454), t92892, uint32_t(1)); }); }); Value n3_44507 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t92893 = m3_44506; ({ const Value t92894[] = {Value(function(w6545, "", 2, {n3_44507, Value(up6_44500)}, 2))}; invoke(t92893, NM(41), SITE(60455), t92894, uint32_t(1)); }); });
}
// oldskyline 13613
Value w6805(const Call& c) { Globals& G = *now_; (void)c;     Value K_46267 = c[0]; Value i_46268 = c[1]; Value T4_46269 = c[2]; 
Value g_46270 = ({ const Value t97866 = K_46267; ({ const Value t97867[] = {Value(0.5), get(T4_46269, NM(200), SITE(63842))}; invoke(t97866, NM(356), SITE(63843), t97867, uint32_t(2)); }); }); Value P14_46271 = f92(K_46267, T4_46269, made(SHAPE(765), {g_46270})); Value sand3_46272 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_46273 = (less(get(K_46267, NM(307), SITE(63844)), Value(0.4), 1) ? null : G.TILE_279);
for (Walk t97868(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t97868.next();) { const Value t97869 = listOf(t97868.now()); Value h0_46274 = element(t97869, 0.0); Value k_46275 = element(t97869, 1.0);
{ double e_46276 = 0.0;
for (; (e_46276 < 26.0); (e_46276 = (e_46276 + 1.0))) {
{
double a2_46277 = ({ double t97873 = ((e_46276 - 13.0) * 13.0); (t97873 + (6.0 * num(({ const Value t97871 = T4_46269; ({ const Value t97872[] = {add(Value(1.0), k_46275), Value(e_46276)}; invoke(t97871, NM(108), SITE(63845), t97872, uint32_t(2)); }); })))); }); double w_46278 = (9.0 + (5.0 * num(({ const Value t97874 = T4_46269; ({ const Value t97875[] = {add(Value(2.0), k_46275), Value(e_46276)}; invoke(t97874, NM(108), SITE(63846), t97875, uint32_t(2)); }); })))); double h4_46279 = (8.0 + (5.0 * num(({ const Value t97876 = T4_46269; ({ const Value t97877[] = {add(Value(3.0), k_46275), Value(e_46276)}; invoke(t97876, NM(108), SITE(63847), t97877, uint32_t(2)); }); }))));
(void)({ const Value t97878 = P14_46271; ({ const Value t97879[] = {Value(a2_46277), Value((-2.0)), Value(w_46278), add(Value(h4_46279), h0_46274), ({ Value t97882 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t97882, double(i32((num(({ const Value t97880 = T4_46269; ({ const Value t97881[] = {add(Value(4.0), k_46275), Value(e_46276)}; invoke(t97880, NM(108), SITE(63848), t97881, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t97878, NM(212), SITE(63849), t97879, uint32_t(5)); }); });
(void)({ const Value t97883 = P14_46271; ({ const Value t97884[] = {listed({listed({Value((a2_46277 - 0.5)), Value((num(add(Value(h4_46279), h0_46274)) - 2.0))}), listed({Value((a2_46277 + (w_46278 / 2.0))), add(add(Value(h4_46279), h0_46274), Value(6.0))}), listed({Value(((a2_46277 + w_46278) + 0.5)), Value((num(add(Value(h4_46279), h0_46274)) - 2.0))})}), ({ const Value t97885 = P14_46271; ({ const Value t97886[] = {({ const Value t97887 = q2_46273; truthy(t97887) ? t97887 : G.TILE_279; })}; invoke(t97885, NM(217), SITE(63850), t97886, uint32_t(1)); }); })}; invoke(t97883, NM(211), SITE(63851), t97884, uint32_t(2)); }); });
if (((num(get(T4_46269, NM(200), SITE(63852))) * num(g_46270)) > 0.4)) {
(void)({ const Value t97888 = P14_46271; ({ const Value t97889[] = {Value((a2_46277 + 1.6)), add(h0_46274, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t97890 = get(i_46268, NM(86), SITE(63853)); add(t97890, Value(e_46276)); }), k_46275), made(SHAPE(1158), {Value(0.8)})}; invoke(t97888, NM(222), SITE(63854), t97889, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t97891 = P14_46271; ({ const Value t97892[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_46267, NM(307), SITE(63856)), Value(0.4), 1) ? get(T4_46269, NM(1269), SITE(63855)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t97891, NM(211), SITE(63857), t97892, uint32_t(2)); }); });
(void)({ const Value t97893 = P14_46271; ({ const Value t97894[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_46272}; invoke(t97893, NM(212), SITE(63858), t97894, uint32_t(5)); }); });
(void)({ const Value t97895 = P14_46271; ({ const Value t97896[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t97897 = P14_46271; ({ const Value t97898[] = {G.TILE_279}; invoke(t97897, NM(217), SITE(63859), t97898, uint32_t(1)); }); })}; invoke(t97895, NM(211), SITE(63860), t97896, uint32_t(2)); }); });
(void)({ const Value t97899 = P14_46271; ({ const Value t97900[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_46272}; invoke(t97899, NM(223), SITE(63861), t97900, uint32_t(5)); }); });
(void)({ const Value t97901 = P14_46271; ({ const Value t97902[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t97903 = P14_46271; ({ const Value t97904[] = {G.TILE_279}; invoke(t97903, NM(217), SITE(63862), t97904, uint32_t(1)); }); })}; invoke(t97901, NM(211), SITE(63863), t97902, uint32_t(2)); }); });
(void)({ const Value t97905 = P14_46271; ({ const Value t97906[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_46268, NM(86), SITE(63864)), Value(7.0))}; invoke(t97905, NM(222), SITE(63865), t97906, uint32_t(9)); }); });
for (Walk t97907(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t97907.next();) { const Value t97908 = listOf(t97907.now()); Value a2_46280 = element(t97908, 0.0); Value h4_46281 = element(t97908, 1.0);
{
(void)({ const Value t97909 = P14_46271; ({ const Value t97910[] = {add(a2_46280, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_46272}; invoke(t97909, NM(212), SITE(63866), t97910, uint32_t(5)); }); });
(void)({ const Value t97911 = P14_46271; ({ const Value t97912[] = {listed({listed({add(a2_46280, Value(12.0)), Value(23.0)}), listed({add(a2_46280, Value(15.0)), Value(40.0)}), listed({add(a2_46280, Value(46.0)), Value(40.0)}), listed({add(a2_46280, Value(47.0)), Value(23.0)})}), ({ const Value t97913 = P14_46271; ({ const Value t97914[] = {G.TILE_279}; invoke(t97913, NM(217), SITE(63867), t97914, uint32_t(1)); }); })}; invoke(t97911, NM(211), SITE(63868), t97912, uint32_t(2)); }); });
for (Walk t97915((less(a2_46280, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t97915.next();) { Value d_46282 = t97915.now();
{
(void)({ const Value t97916 = P14_46271; ({ const Value t97917[] = {add(a2_46280, d_46282), Value(0.0), Value(8.4), Value((num(h4_46281) * 0.62)), sand3_46272}; invoke(t97916, NM(212), SITE(63869), t97917, uint32_t(5)); }); });
(void)({ const Value t97918 = P14_46271; ({ const Value t97919[] = {listed({listed({Value((num(add(a2_46280, d_46282)) - 0.4)), Value((num(h4_46281) * 0.62))}), listed({add(add(a2_46280, d_46282), Value(4.2)), h4_46281}), listed({add(add(a2_46280, d_46282), Value(8.8)), Value((num(h4_46281) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t97918, NM(211), SITE(63870), t97919, uint32_t(2)); }); });
}
}
(void)({ const Value t97920 = P14_46271; ({ const Value t97921[] = {listed({listed({a2_46280, Value(0.0)}), listed({a2_46280, Value((num(h4_46281) * 0.62))}), listed({add(a2_46280, Value((less(a2_46280, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_46281) * 0.62))}), listed({add(a2_46280, Value((less(a2_46280, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t97920, NM(220), SITE(63871), t97921, uint32_t(3)); }); });
}
}
(void)({ const Value t97922 = P14_46271; ({ const Value t97923[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t97922, NM(220), SITE(63872), t97923, uint32_t(3)); }); });
(void)({ const Value t97924 = P14_46271; ({ const Value t97925[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t97924, NM(212), SITE(63873), t97925, uint32_t(5)); }); });
{ double e_46283 = 0.0;
for (; (e_46283 < 5.0); (e_46283 = (e_46283 + 1.0))) {
{
double a2_46284 = ((-160.0) + (e_46283 * 78.0));
(void)({ const Value t97927 = P14_46271; ({ const Value t97928[] = {Value(a2_46284), Value((-4.0)), Value(11.0), Value(22.0), sand3_46272}; invoke(t97927, NM(223), SITE(63874), t97928, uint32_t(5)); }); });
(void)({ const Value t97929 = P14_46271; ({ const Value t97930[] = {listed({listed({Value((a2_46284 - 1.0)), Value(18.0)}), listed({Value((a2_46284 + 5.5)), Value(28.0)}), listed({Value((a2_46284 + 12.0)), Value(18.0)})}), ({ const Value t97931 = P14_46271; ({ const Value t97932[] = {G.TILE_279}; invoke(t97931, NM(217), SITE(63875), t97932, uint32_t(1)); }); })}; invoke(t97929, NM(211), SITE(63876), t97930, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 14408
Value w6870(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46779 = c.fn->held_()[0];  Value _2_46780 = c[0]; Value e_46781 = c[1]; 
double a2_46782 = ({ double t99398 = (num(e_46781) / 30.0); (t99398 * G.TAU6_273); }); double r_46783 = ({ double t99403 = ({ double t99401 = (0.86 + ({ double t99400 = (0.14 * std::sin(((a2_46782 * 3.0) + (num(s2_46779) * 1.9)))); (t99400 * num(({ const Value t99399[] = {s2_46779, Value(41.0)}; call(G.hash_29, undefined, t99399, uint32_t(2)); }))); })); (t99401 + (0.1 * std::fabs(std::sin(num(add(Value((a2_46782 * 5.5)), s2_46779)))))); }); (t99403 + (0.05 * num(({ const Value t99402[] = {s2_46779, e_46781}; call(G.hash_29, undefined, t99402, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_46782) * 0.95) * r_46783)), Value((1.85 + ((std::sin(a2_46782) * ((std::sin(a2_46782) < 0.0) ? 0.95 : 1.2)) * r_46783)))});
}
// species 15269
Value w6945(const Call& c) { (void)c;     Value r_47157 = c[0]; 
return (less(r_47157, Value(0.5), 0) ? listed({TX(72), Value(6.0), Value(11.0)}) : (less(r_47157, Value(0.7), 0) ? listed({TX(1755), Value(12.0), Value(18.0)}) : listed({TX(79), Value(1.5), Value(3.0)})));
}
// function 19278
Value w7156(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value k0_48052 = c.fn->held_()[0]; const Value e_48051 = c.fn->held_()[1]; const Value S37_48050 = c.fn->held_()[2];  Value o_48076 = c[0]; 
(void)({ const Value t102549 = self; ({ const Value t102550[] = {o_48076, k0_48052, e_48051, S37_48050}; invoke(t102549, NM(1425), SITE(66979), t102550, uint32_t(4)); }); });
(void)({ const Value t102551 = TX(6194); set(o_48076, NM(504), t102551, SITE(66980)); t102551; });
(void)({ const bool t102552 = true; set(o_48076, NM(2544), Value(t102552), SITE(66981)); t102552; });
return undefined;
}
// end 19374
Value w7169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48124 = c[0]; Value st4_48125 = c[1]; 
Value T4_48126 = get(self, NM(809), SITE(67124)); Value q2_48127 = get(self, NM(2141), SITE(67125)); double d_48128 = (num(get(q2_48127, NM(64), SITE(67126))) - num(s2_48124));
if (((d_48128 < (-1000.0)) || (d_48128 > 14000.0))) {
{
(void)({ const Value t102681 = null; set(self, NM(2141), t102681, SITE(67127)); t102681; });
return undefined;
}
}
if (truthy(({ const Value t102683 = ({ const Value t102682 = get(q2_48127, NM(168), SITE(67128)); truthy(t102682) ? t102682 : Value((d_48128 > 950.0)); }); truthy(t102683) ? t102683 : Value((d_48128 < 420.0)); }))) {
{
if ((!truthy(get(q2_48127, NM(168), SITE(67129))) && (d_48128 < 420.0))) {
(void)({ const Value t102684 = null; set(self, NM(2141), t102684, SITE(67130)); t102684; });
}
return undefined;
}
}
(void)({ st4_48125; undefined; });
Value A3_48129 = ({ const Value t102685 = get(T4_48126, NM(30), SITE(67131)); ({ const Value t102686[] = {get(q2_48127, NM(64), SITE(67132))}; invoke(t102685, NM(98), SITE(67133), t102686, uint32_t(1)); }); }); double at14_48130 = (less(get(A3_48129, NM(1288), SITE(67135)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_48129, NM(1288), SITE(67134)))) * 0.2)));
(void)({ const Value t102687 = Value(array()); set(q2_48127, NM(168), t102687, SITE(67136)); t102687; });
Box* x_48131 = box(get(q2_48127, NM(64), SITE(67137)));
(void)({ const Value t102688 = get(q2_48127, NM(1375), SITE(67138)); ({ const Value t102689[] = {Value(function(w7170, "", 2, {q2_48127, Value(reinterpret_cast<uint64_t>(x_48131), 0), Value(at14_48130), T4_48126}, 2))}; invoke(t102688, NM(12), SITE(67139), t102689, uint32_t(1)); }); });
({ const Value t102690 = get(self, NM(2180), SITE(67140)); const Value t102692 = get(t102690, NM(2141), SITE(67141)); const double t102693 = (num(t102692) + 1.0); set(t102690, NM(2141), Value(t102693), SITE(67142)); t102693; });
return undefined;
}
// m3 20335
Value w7265(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_48652 = c.fn->held_()[0]; const Value o_48642 = c.fn->held_()[1]; const Value h4_48654 = c.fn->held_()[2];  Value k_48661 = c[0]; 
return made(SHAPE(1263), {Value(({ double t103917 = (num(get(r_48652, NM(88), SITE(68407))) - num(k_48661)); Jmin(t103917, (num(({ const Value t103915 = self; ({ const Value t103916[] = {o_48642}; invoke(t103915, NM(88), SITE(68408), t103916, uint32_t(1)); }); })) - num(h4_48654))); })), Value(({ Value t103920 = add(get(r_48652, NM(88), SITE(68409)), k_48661); Jmax(num(t103920), num(add(({ const Value t103918 = self; ({ const Value t103919[] = {o_48642}; invoke(t103918, NM(88), SITE(68410), t103919, uint32_t(1)); }); }), h4_48654))); }))});
}
// wrong 20394
Value w7274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(117), SITE(68458)), null) || ({ Value t103973 = get(get(self, NM(809), SITE(68459)), NM(904), SITE(68460)); less(t103973, Value((num(({ const Value t103972 = ({ Value t103970; t103970 = ({ const Value t103971 = get(self, NM(529), SITE(68461)); if (t103971.none()) goto L103969; get(t103971, NM(97), SITE(68462)); }); L103969: t103970; }); !t103972.none() ? t103972 : get(self, NM(97), SITE(68463)); })) - 0.5)), 1); })));
}
// pace 21020
Value w7316(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_48959 = c[0]; 
return (truthy(get(p_48959, NM(79), SITE(69442))) ? get(get(get(self, NM(809), SITE(69430)), NM(879), SITE(69431)), NM(79), SITE(69432)) : ({ const Value t104886 = ({ const Value t104885 = ({ const bool t104883 = !equal(get(p_48959, NM(391), SITE(69433)), TX(167)); !t104883 ? Value(t104883) : get(({ Value t104882 = get(get(get(self, NM(30), SITE(69434)), NM(63), SITE(69435)), NM(371), SITE(69436)); element(t104882, get(p_48959, NM(355), SITE(69437))); }), NM(460), SITE(69438)); }); truthy(t104885) ? t104885 : ({ Value t104884 = get(get(self, NM(809), SITE(69439)), NM(879), SITE(69440)); element(t104884, get(p_48959, NM(391), SITE(69441))); }); }); truthy(t104886) ? t104886 : Value(25.0); }));
}
// sitdrink 22269
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value t_49392 = c[0]; 
Value u_49393 = ({ const Value t106271[] = {t_49392, Value(6.0), Value(1.4)}; call(G.tog_719, undefined, t106271, uint32_t(3)); });
return made(SHAPE(1289), {Value(0.47), Value(0.0), ({ const Value t106272[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.17), Value(0.1)}), u_49393}; call(G.mid2_720, undefined, t106272, uint32_t(3)); }), listed({Value(0.24), Value((-0.36))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(((-0.35) * num(u_49393)))});
}
// jack 22382
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value t_49469 = c[0]; 
Value u_49470 = ({ const Value t106401[] = {({ const Value t106402[] = {Value((num(t_49469) * 4.0))}; call(G.sin2_708, undefined, t106402, uint32_t(1)); })}; call(G.abs_710, undefined, t106401, uint32_t(1)); });
return made(SHAPE(1312), {({ const Value t106403[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_49470}; call(G.mid2_720, undefined, t106403, uint32_t(3)); }), ({ const Value t106404[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_49470}; call(G.mid2_720, undefined, t106404, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_49470)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_49470)))), Value(0.0)})}), Value((0.1 * num(({ const Value t106405[] = {({ const Value t106406[] = {Value((num(t_49469) * 8.0))}; call(G.sin2_708, undefined, t106406, uint32_t(1)); })}; call(G.abs_710, undefined, t106405, uint32_t(1)); }))))});
}
// r 27490
Value w7667(const Call& c) { Globals& G = *now_; (void)c;   const Value i_50180 = c.fn->held_()[0];  Value n3_50190 = c[0]; 
return ({ const Value t107983[] = {({ const Value t107984 = get(i_50180, NM(86), SITE(72192)); truthy(t107984) ? t107984 : Value(1.0); }), n3_50190}; call(G.hash_29, undefined, t107983, uint32_t(2)); });
}
// pieces 28026
Value w7723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50440 = c[0]; Value i_50441 = c[1]; 
return ({ const Value t108945 = get(self, NM(168), SITE(73103)); ({ const Value t108946[] = {Value(function(w7724, "", 1, {i_50441, K_50440}, 2))}; invoke(t108945, NM(41), SITE(73104), t108946, uint32_t(1)); }); });
}
// function 32961
static Sleeper g7830(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_50759 = c[0]; 
Value m3_50760 = ({ const Value t110600 = S37_50759; ({ const Value t110601[] = {({ const Value t110602 = S37_50759; ({ const Value t110603[] = {TX(876), TX(662), TX(16), TX(661)}; invoke(t110602, NM(899), SITE(74317), t110603, uint32_t(4)); }); }), TX(677)}; invoke(t110600, NM(900), SITE(74318), t110601, uint32_t(2)); }); }); Value a2_50761 = ({ const Value t110604 = S37_50759; ({ const Value t110605[] = {({ const Value t110606 = S37_50759; ({ const Value t110607[] = {TX(934), TX(711)}; invoke(t110606, NM(899), SITE(74319), t110607, uint32_t(2)); }); }), TX(677)}; invoke(t110604, NM(900), SITE(74320), t110605, uint32_t(2)); }); });
(void)({ const Value t110608 = TX(536); set(a2_50761, NM(10), t110608, SITE(74321)); t110608; });
(void)({ const Value t110611 = ({ const Value t110609 = S37_50759; ({ const Value t110610[] = {TX(340), TX(942), TX(943), TX(944)}; invoke(t110609, NM(899), SITE(74322), t110610, uint32_t(4)); }); }); set(a2_50761, NM(131), t110611, SITE(74323)); t110611; });
(void)(co_await Each{({ const Value t110612 = S37_50759; ({ const Value t110613[] = {({ const Value t110614 = m3_50760; ({ const Value t110615[] = {add(get(S37_50759, NM(0), SITE(74324)), Value(0.8)), get(S37_50759, NM(88), SITE(74325))}; invoke(t110614, NM(898), SITE(74326), t110615, uint32_t(2)); }); }), ({ const Value t110616 = a2_50761; ({ const Value t110617[] = {get(S37_50759, NM(0), SITE(74327)), get(S37_50759, NM(88), SITE(74328))}; invoke(t110616, NM(898), SITE(74329), t110617, uint32_t(2)); }); })}; invoke(t110612, NM(240), SITE(74330), t110613, uint32_t(2)); }); })});
(void)({ const Value t110618 = TX(49); set(m3_50760, NM(95), t110618, SITE(74331)); t110618; });
(void)({ const Value t110619 = TX(49); set(m3_50760, NM(10), t110619, SITE(74332)); t110619; });
(void)(co_await Each{({ const Value t110620 = a2_50761; ({ const Value t110621[] = {TX(945), ({ const Value t110622 = S37_50759; ({ const Value t110623[] = {Value(8.0), Value(16.0)}; invoke(t110622, NM(97), SITE(74333), t110623, uint32_t(2)); }); })}; invoke(t110620, NM(902), SITE(74334), t110621, uint32_t(2)); }); })});
if (truthy(({ const Value t110624 = S37_50759; ({ const Value t110625[] = {Value(0.4)}; invoke(t110624, NM(584), SITE(74335), t110625, uint32_t(1)); }); }))) {
{
(void)({ const Value t110626 = ({ 0.0; undefined; }); set(a2_50761, NM(10), t110626, SITE(74336)); t110626; });
Value b_50762 = ({ const Value t110627 = S37_50759; ({ const Value t110628[] = {TX(985), add(get(a2_50761, NM(0), SITE(74337)), Value(0.3)), get(S37_50759, NM(88), SITE(74338)), Value(100.0), made(SHAPE(190), {Value(0.12)})}; invoke(t110627, NM(913), SITE(74339), t110628, uint32_t(5)); }); });
(void)({ b_50762; undefined; });
(void)({ const Value t110629 = S37_50759; ({ const Value t110630[] = {TX(1212), Value((-18.0)), a2_50761}; invoke(t110629, NM(882), SITE(74340), t110630, uint32_t(3)); }); });
(void)({ const Value t110631 = TX(1107); set(a2_50761, NM(95), t110631, SITE(74341)); t110631; });
(void)({ const Value t110632 = TX(51); set(m3_50760, NM(95), t110632, SITE(74342)); t110632; });
(void)({ const Value t110633 = ({ 0.0; undefined; }); set(m3_50760, NM(10), t110633, SITE(74343)); t110633; });
(void)({ const Value t110634 = m3_50760; ({ const Value t110635[] = {a2_50761}; invoke(t110634, NM(70), SITE(74344), t110635, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t110636 = m3_50760; ({ const Value t110637[] = {TX(782), Value(3.0)}; invoke(t110636, NM(902), SITE(74345), t110637, uint32_t(2)); }); })});
Value d_50763 = ({ const Value t110643 = ({ const Value t110638 = S37_50759; ({ const Value t110639[] = {Value(0.4)}; invoke(t110638, NM(584), SITE(74346), t110639, uint32_t(1)); }); }); !truthy(t110643) ? t110643 : ({ const Value t110640 = S37_50759; ({ const Value t110641[] = {({ const Value t110642[] = {S37_50759}; call(G.breed_989, undefined, t110642, uint32_t(1)); }), null, made(SHAPE(191), {Value((num(element(get(S37_50759, NM(296), SITE(74347)), 0.0)) - 1.0)), get(S37_50759, NM(88), SITE(74348))})}; invoke(t110640, NM(901), SITE(74349), t110641, uint32_t(3)); }); }); });
if (truthy(d_50763)) {
{
(void)(co_await Each{({ const Value t110644 = d_50763; ({ const Value t110645[] = {add(get(S37_50759, NM(0), SITE(74350)), Value(0.1)), get(S37_50759, NM(88), SITE(74351)), made(SHAPE(175), {Value(2.0)})}; invoke(t110644, NM(898), SITE(74352), t110645, uint32_t(3)); }); })});
(void)({ const double t110646 = 1.0; set(d_50763, NM(738), Value(t110646), SITE(74353)); t110646; });
(void)(co_await Each{({ const Value t110647 = S37_50759; ({ const Value t110648[] = {Value(3.0)}; invoke(t110647, NM(835), SITE(74354), t110648, uint32_t(1)); }); })});
(void)({ const double t110649 = 0.0; set(d_50763, NM(738), Value(t110649), SITE(74355)); t110649; });
(void)({ const Value t110650 = S37_50759; ({ const Value t110651[] = {({ const Value t110652 = Value(function(w7831, "", 0, {d_50763, S37_50759}, 0)); call(t110652, undefined, nullptr, uint32_t(0)); })}; invoke(t110650, NM(291), SITE(74356), t110651, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t110653 = m3_50760; ({ const Value t110654[] = {TX(1106), Value(2.5)}; invoke(t110653, NM(902), SITE(74357), t110654, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t110655 = m3_50760; ({ const Value t110656[] = {Value(9.0)}; invoke(t110655, NM(337), SITE(74358), t110656, uint32_t(1)); }); })});
(void)({ const Value t110657 = TX(781); set(a2_50761, NM(95), t110657, SITE(74359)); t110657; });
(void)({ const Value t110658 = TX(536); set(m3_50760, NM(10), t110658, SITE(74360)); t110658; });
(void)(co_await Each{({ const Value t110659 = m3_50760; ({ const Value t110660[] = {add(get(a2_50761, NM(0), SITE(74361)), Value(0.8)), get(S37_50759, NM(88), SITE(74362))}; invoke(t110659, NM(898), SITE(74363), t110660, uint32_t(2)); }); })});
(void)({ const Value t110661 = ({ 0.0; undefined; }); set(m3_50760, NM(10), t110661, SITE(74364)); t110661; });
(void)({ const Value t110662 = TX(536); set(a2_50761, NM(10), t110662, SITE(74365)); t110662; });
(void)(co_await Each{({ const Value t110663 = a2_50761; ({ const Value t110664[] = {TX(945), Value(6.0)}; invoke(t110663, NM(902), SITE(74366), t110664, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t110665 = S37_50759; ({ const Value t110666[] = {({ const Value t110667 = m3_50760; invoke(t110667, NM(904), SITE(74367), nullptr, uint32_t(0)); }), ({ const Value t110668 = a2_50761; invoke(t110668, NM(904), SITE(74368), nullptr, uint32_t(0)); })}; invoke(t110665, NM(240), SITE(74369), t110666, uint32_t(2)); }); })});
co_return undefined;
}
Value w7830(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7830(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 33961
Value w7896(const Call& c) { (void)c;     Value r_50936 = c[0]; Value f3_50937 = c[1]; Value H6_50938 = c[2]; Value T4_50939 = c[3]; Value t111847 = c[4]; if (t111847.undef()) t111847 = Value(0.08); Value g_50940 = t111847; 
return listed({listed({Value((num(r_50936) - num(g_50940))), H6_50938, T4_50939}), listed({r_50936, H6_50938, T4_50939}), listed({Value((num(f3_50937) - num(g_50940))), H6_50938, T4_50939}), listed({f3_50937, H6_50938, T4_50939})});
}
// who 34539
Value w7931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t112227 = c[0]; if (t112227.undef()) t112227 = TX(674); Value kind3_51076 = t112227; Value t112228 = c[1]; if (t112228.undef()) t112228 = Value(object()); Value o_51077 = t112228; 
Value N8_51078 = get(self, NM(919), SITE(75533)); Value P14_51079 = ({ Obj* t112229 = object(2); copyInto(t112229, G.CLOTH2_1030); copyInto(t112229, get(get(get(get(self, NM(852), SITE(75534)), NM(30), SITE(75535)), NM(63), SITE(75536)), NM(111), SITE(75537))); Value{t112229}; }); Value L2_51080 = get(N8_51078, NM(63), SITE(75538)); Value q2_51081 = Value(function(w7932, "q2", 1, {self}, 2)); bool warm14_51082 = less(get(N8_51078, NM(84), SITE(75539)), Value(21.0), 1); bool cold3_51083 = less(get(N8_51078, NM(84), SITE(75540)), Value(8.0), 0);
if (equal(kind3_51076, TX(674))) {
(void)(kind3_51076 = ({ const Value t112230 = self; ({ const Value t112231[] = {TX(662), TX(662), TX(876), TX(876), TX(16), TX(661), TX(708)}; invoke(t112230, NM(899), SITE(75541), t112231, uint32_t(7)); }); }));
}
Value she_51084 = ({ const Value t112235 = ({ const Value t112234 = ({ const Value t112232 = regex(TX(6281), ""); ({ const Value t112233[] = {kind3_51076}; invoke(t112232, NM(196), SITE(75542), t112233, uint32_t(1)); }); }); !truthy(t112234) ? t112234 : Value(!equal(kind3_51076, TX(669))); }); !truthy(t112235) ? t112235 : Value(!equal(kind3_51076, TX(749))); }); Value old3_51085 = ({ const Value t112236 = kind3_51076; ({ const Value t112237[] = {TX(16)}; invoke(t112236, NM(331), SITE(75543), t112237, uint32_t(1)); }); }); bool kid3_51086 = ((equal(kind3_51076, TX(934)) || equal(kind3_51076, TX(711))) || equal(kind3_51076, TX(1111)));
Value a2_51087 = made(SHAPE(1357), {({ const Value t112238[] = {(truthy(({ const bool t112243 = kid3_51086; t112243 ? Value(t112243) : ({ const bool t112242 = equal(L2_51080, TX(10)); !t112242 ? Value(t112242) : ({ const Value t112240 = self; ({ const Value t112241[] = {Value(0.5)}; invoke(t112240, NM(584), SITE(75546), t112241, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1031 : ({ const Value t112239 = get(P14_51079, NM(119), SITE(75544)); truthy(t112239) ? t112239 : get(G.CLOTH2_1030, NM(119), SITE(75545)); }))}; call(q2_51081, undefined, t112238, uint32_t(1)); }), ({ const Value t112244[] = {({ const Value t112245 = get(P14_51079, NM(113), SITE(75547)); truthy(t112245) ? t112245 : get(G.CLOTH2_1030, NM(113), SITE(75548)); })}; call(q2_51081, undefined, t112244, uint32_t(1)); }), (truthy(old3_51085) ? ({ const Value t112246 = self; ({ const Value t112247[] = {TX(53), TX(6282), TX(6283)}; invoke(t112246, NM(899), SITE(75549), t112247, uint32_t(3)); }); }) : ({ const Value t112248[] = {({ const Value t112249 = get(P14_51079, NM(114), SITE(75550)); truthy(t112249) ? t112249 : get(G.CLOTH2_1030, NM(114), SITE(75551)); })}; call(q2_51081, undefined, t112248, uint32_t(1)); })), ({ const Value t112250[] = {({ const Value t112251 = get(P14_51079, NM(115), SITE(75552)); truthy(t112251) ? t112251 : get(G.CLOTH2_1030, NM(115), SITE(75553)); })}; call(q2_51081, undefined, t112250, uint32_t(1)); }), ({ const Value t112252 = self; ({ const Value t112253[] = {TX(54), TX(55), TX(56)}; invoke(t112252, NM(899), SITE(75554), t112253, uint32_t(3)); }); })});
if ((warm14_51082 && !truthy(old3_51085))) {
{
(void)({ const double t112254 = 1.0; set(a2_51087, NM(122), Value(t112254), SITE(75555)); t112254; });
if (truthy(({ const Value t112255 = self; ({ const Value t112256[] = {Value((equal(L2_51080, TX(10)) ? 0.75 : ((equal(L2_51080, TX(12)) || equal(L2_51080, TX(19))) ? 0.45 : 0.3)))}; invoke(t112255, NM(584), SITE(75556), t112256, uint32_t(1)); }); }))) {
(void)({ const double t112257 = 1.0; set(a2_51087, NM(123), Value(t112257), SITE(75557)); t112257; });
}
}
}
if (cold3_51083) {
{
if (truthy(({ const Value t112258 = self; ({ const Value t112259[] = {Value(0.6)}; invoke(t112258, NM(584), SITE(75558), t112259, uint32_t(1)); }); }))) {
{
(void)({ const double t112260 = 3.0; set(a2_51087, NM(125), Value(t112260), SITE(75559)); t112260; });
(void)({ const Value t112262 = ({ const Value t112261[] = {G.BRIGHT2_1031}; call(q2_51081, undefined, t112261, uint32_t(1)); }); set(a2_51087, NM(126), t112262, SITE(75560)); t112262; });
}
}
(void)({ const double t112263 = 0.25; set(a2_51087, NM(124), Value(t112263), SITE(75561)); t112263; });
}
}
if (truthy(she_51084)) {
{
(void)({ const double t112266 = 1.0; put(a2_51087, ({ const Value t112264 = self; ({ const Value t112265[] = {TX(57), TX(148), TX(59), TX(57)}; invoke(t112264, NM(899), SITE(75562), t112265, uint32_t(4)); }); }), Value(t112266)); t112266; });
if (truthy(({ const Value t112267 = self; ({ const Value t112268[] = {Value((equal(L2_51080, TX(41)) ? 0.7 : 0.35))}; invoke(t112267, NM(584), SITE(75563), t112268, uint32_t(1)); }); }))) {
{
(void)({ const Value t112271 = ({ const Value t112269 = self; ({ const Value t112270[] = {Value(0.55), Value(1.05)}; invoke(t112269, NM(97), SITE(75564), t112270, uint32_t(2)); }); }); set(a2_51087, NM(120), t112271, SITE(75565)); t112271; });
(void)({ const double t112272 = 0.0; set(a2_51087, NM(123), Value(t112272), SITE(75566)); t112272; });
(void)({ const Value t112275 = ({ const Value t112273[] = {((equal(L2_51080, TX(41)) || warm14_51082) ? G.BRIGHT2_1031 : ({ const Value t112274 = get(P14_51079, NM(113), SITE(75567)); truthy(t112274) ? t112274 : get(G.CLOTH2_1030, NM(113), SITE(75568)); }))}; call(q2_51081, undefined, t112273, uint32_t(1)); }); set(a2_51087, NM(113), t112275, SITE(75569)); t112275; });
}
}
}
} else {
{
if (truthy(({ const Value t112279 = ({ const Value t112278 = ({ const Value t112276 = self; ({ const Value t112277[] = {Value(0.22)}; invoke(t112276, NM(584), SITE(75570), t112277, uint32_t(1)); }); }); !truthy(t112278) ? t112278 : Value(!kid3_51086); }); !truthy(t112279) ? t112279 : Value(!equal(kind3_51076, TX(708))); }))) {
(void)({ const double t112280 = 1.0; set(a2_51087, NM(121), Value(t112280), SITE(75571)); t112280; });
}
if (truthy(({ const Value t112283 = ({ const Value t112281 = self; ({ const Value t112282[] = {Value((truthy(old3_51085) ? 0.5 : 0.12))}; invoke(t112281, NM(584), SITE(75572), t112282, uint32_t(1)); }); }); !truthy(t112283) ? t112283 : Value(!kid3_51086); }))) {
(void)({ const double t112284 = 1.0; set(a2_51087, NM(641), Value(t112284), SITE(75573)); t112284; });
}
if (truthy(({ const Value t112287 = ({ const Value t112285 = self; ({ const Value t112286[] = {Value(0.18)}; invoke(t112285, NM(584), SITE(75574), t112286, uint32_t(1)); }); }); !truthy(t112287) ? t112287 : Value(!kid3_51086); }))) {
(void)({ const Value t112290 = ({ const Value t112288 = self; ({ const Value t112289[] = {Value(0.4), Value(1.0)}; invoke(t112288, NM(97), SITE(75575), t112289, uint32_t(2)); }); }); set(a2_51087, NM(124), t112290, SITE(75576)); t112290; });
}
}
}
if (kid3_51086) {
(void)({ const Value t112293 = (equal(kind3_51076, TX(1111)) ? Value(0.5) : ({ const Value t112291 = self; ({ const Value t112292[] = {Value(0.6), Value(0.76)}; invoke(t112291, NM(97), SITE(75577), t112292, uint32_t(2)); }); })); set(a2_51087, NM(117), t112293, SITE(75578)); t112293; });
} else {
if (equal(kind3_51076, TX(708))) {
(void)({ const double t112294 = 0.93; set(a2_51087, NM(117), Value(t112294), SITE(75579)); t112294; });
} else {
(void)({ const double t112298 = ({ double t112297 = (truthy(she_51084) ? 0.94 : 1.0); (t112297 * num(({ const Value t112295 = self; ({ const Value t112296[] = {Value(0.96), Value(1.05)}; invoke(t112295, NM(97), SITE(75580), t112296, uint32_t(2)); }); }))); }); set(a2_51087, NM(117), Value(t112298), SITE(75581)); t112298; });
}
}
if (truthy(old3_51085)) {
{
(void)({ const double t112299 = 0.8; set(a2_51087, NM(503), Value(t112299), SITE(75582)); t112299; });
if (truthy(({ const Value t112300 = self; ({ const Value t112301[] = {Value(0.35)}; invoke(t112300, NM(584), SITE(75583), t112301, uint32_t(1)); }); }))) {
(void)({ const Value t112302 = TX(6244); set(a2_51087, NM(10), t112302, SITE(75584)); t112302; });
}
}
}
if (truthy(({ const bool t112305 = !truthy(get(a2_51087, NM(125), SITE(75585))); !t112305 ? Value(t112305) : ({ const Value t112303 = self; ({ const Value t112304[] = {Value((warm14_51082 ? 0.3 : 0.14))}; invoke(t112303, NM(584), SITE(75586), t112304, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t112315 = (truthy(({ const bool t112314 = equal(L2_51080, TX(11)); !t112314 ? Value(t112314) : ({ const Value t112312 = self; ({ const Value t112313[] = {Value(0.5)}; invoke(t112312, NM(584), SITE(75589), t112313, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t112311 = equal(L2_51080, TX(60)); !t112311 ? Value(t112311) : ({ const Value t112309 = self; ({ const Value t112310[] = {Value(0.5)}; invoke(t112309, NM(584), SITE(75588), t112310, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t112308 = equal(L2_51080, TX(41)); !t112308 ? Value(t112308) : she_51084; })) ? Value(8.0) : ({ const Value t112306 = self; ({ const Value t112307[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t112306, NM(899), SITE(75587), t112307, uint32_t(3)); }); })))); set(a2_51087, NM(125), t112315, SITE(75590)); t112315; });
(void)({ const Value t112319 = (equal(get(a2_51087, NM(125), SITE(75593)), Value(6.0)) ? TX(61) : (equal(get(a2_51087, NM(125), SITE(75592)), Value(5.0)) ? ({ const Value t112316 = self; ({ const Value t112317[] = {TX(1007), TX(6284), TX(420)}; invoke(t112316, NM(899), SITE(75591), t112317, uint32_t(3)); }); }) : ({ const Value t112318[] = {G.BRIGHT2_1031}; call(q2_51081, undefined, t112318, uint32_t(1)); }))); set(a2_51087, NM(126), t112319, SITE(75594)); t112319; });
}
}
if (truthy(({ const bool t112322 = (less(get(N8_51078, NM(84), SITE(75595)), Value(17.0), 1) && !truthy(get(N8_51078, NM(189), SITE(75596)))); !t112322 ? Value(t112322) : ({ const Value t112320 = self; ({ const Value t112321[] = {Value(((equal(L2_51080, TX(10)) || equal(L2_51080, TX(11))) ? 0.4 : 0.12))}; invoke(t112320, NM(584), SITE(75597), t112321, uint32_t(1)); }); }); }))) {
(void)({ const double t112323 = 1.0; set(a2_51087, NM(642), Value(t112323), SITE(75598)); t112323; });
}
Value J4_51088 = ({ Value t112344 = made(SHAPE(1358), {made(SHAPE(1359), {TX(1320), Value(4.0), TX(2174), Value(1.0), ({ const Value t112324 = self; ({ const Value t112325[] = {Value(0.0), Value(0.5)}; invoke(t112324, NM(899), SITE(75599), t112325, uint32_t(2)); }); })}), made(SHAPE(1360), {TX(6285), Value(1.0), TX(6286), (truthy(({ const Value t112326 = self; ({ const Value t112327[] = {Value(0.4)}; invoke(t112326, NM(584), SITE(75600), t112327, uint32_t(1)); }); })) ? TX(1218) : Value(0.0)), Value(1.0)}), made(SHAPE(1361), {TX(70), TX(70), Value(8.0), TX(6287)}), made(SHAPE(1362), {TX(64), TX(64), Value(1.0), TX(6288), Value(1.02)}), made(SHAPE(1363), {({ const Value t112328 = self; ({ const Value t112329[] = {Value(0.5), Value(1.0)}; invoke(t112328, NM(97), SITE(75601), t112329, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t112330 = self; ({ const Value t112331[] = {Value(0.4)}; invoke(t112330, NM(584), SITE(75602), t112331, uint32_t(1)); }); })) ? TX(6289) : Value(0.0)), Value((truthy(({ const Value t112332 = self; ({ const Value t112333[] = {Value(0.6)}; invoke(t112332, NM(584), SITE(75603), t112333, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1364), {TX(555), TX(6290), ({ const Value t112334 = self; ({ const Value t112335[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t112334, NM(899), SITE(75604), t112335, uint32_t(3)); }); }), ({ const Value t112336 = self; ({ const Value t112337[] = {Value(0.0), Value(0.6)}; invoke(t112336, NM(899), SITE(75605), t112337, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t112338 = self; ({ const Value t112339[] = {Value(0.3)}; invoke(t112338, NM(584), SITE(75606), t112339, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1365), {TX(2374), TX(2374), TX(701), Value(0.0), Value(0.0), TX(4841)}), made(SHAPE(1366), {Value(5.0), ({ const Value t112340 = self; ({ const Value t112341[] = {TX(1007), TX(6284)}; invoke(t112340, NM(899), SITE(75607), t112341, uint32_t(2)); }); }), TX(74), TX(6266), TX(398), Value(0.0), Value(1.03)}), made(SHAPE(1367), {Value(1.0), TX(1133), TX(6291), Value(0.0), Value(0.0), Value(0.0), ({ const Value t112342 = self; ({ const Value t112343[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t112342, NM(899), SITE(75608), t112343, uint32_t(3)); }); })})}); element(t112344, kind3_51076); });
return ({ Obj* t112345 = object(5); t112345->put(NM(9), kind3_51076); t112345->put(NM(118), she_51084); copyInto(t112345, a2_51087); copyInto(t112345, J4_51088); copyInto(t112345, o_51077); Value{t112345}; });
}
// loop 34725
Value w7963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_51156 = c[0]; Value a2_51157 = c[1]; Value t112536 = c[2]; if (t112536.undef()) t112536 = Value((-16.0)); Value dB_51158 = t112536; 
Value q2_51159 = made(SHAPE(1372), {k_51156, dB_51158, a2_51157, self});
(void)({ const Value t112537 = get(get(self, NM(852), SITE(75767)), NM(2673), SITE(75768)); ({ const Value t112538[] = {q2_51159}; invoke(t112537, NM(437), SITE(75769), t112538, uint32_t(1)); }); });
return Value(function(w7964, "", 0, {q2_51159, self}, 2));
}
// function 35241
Value w8059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_51477 = c.fn->held_()[0];  Value q2_51479 = c[0]; 
return ({ const Value t113451 = K_51477; ({ const Value t113452[] = {({ const Value t113453 = K_51477; ({ const Value t113454[] = {({ const Value t113455[] = {q2_51479}; call(G.hx4_1028, undefined, t113455, uint32_t(1)); })}; invoke(t113453, NM(851), SITE(76652), t113454, uint32_t(1)); }); })}; invoke(t113451, NM(198), SITE(76653), t113452, uint32_t(1)); }); });
}
// function 36208
Value w8161(const Call& c) { (void)c;     const Value t114884 = listOf(c[0]); Value x_52178 = element(t114884, 0.0); Value y_52179 = element(t114884, 1.0); Value a2_52180 = element(t114884, 2.0); Value b_52181 = element(t114884, 3.0); Value t114885 = element(t114884, 4.0); if (t114885.undef()) t114885 = Value(0.0); Value k_52182 = t114885; 
return glue({TX(1625), x_52178, TX(190), y_52179, TX(1507), add(Value((num(add(x_52178, a2_52180)) / 2.0)), k_52182), TX(190), Value((num(add(y_52179, b_52181)) / 2.0)), TX(190), a2_52180, TX(190), b_52181});
}
// draw 38583
Value w8228(const Call& c) { (void)c;     Value x_52515 = c[0]; Value w_52516 = c[1]; Value h4_52517 = c[2]; Value r_52518 = c[3]; 
(void)({ const Value t115492 = TX(6409); set(x_52515, NM(49), t115492, SITE(78048)); t115492; });
(void)({ const Value t115493 = x_52515; ({ const Value t115494[] = {Value(0.0), Value(0.0), w_52516, h4_52517}; invoke(t115493, NM(243), SITE(78049), t115494, uint32_t(4)); }); });
for (Walk t115495(listed({TX(6410), TX(6411), TX(6412)})); t115495.next();) { Value c2_52519 = t115495.now();
{ double i_52520 = 0.0;
for (; (i_52520 < 13.0); (i_52520 = (i_52520 + 1.0))) {
{
double X_52521 = (num(call(r_52518, undefined, nullptr, uint32_t(0))) * num(w_52516)); double Y_52522 = (num(call(r_52518, undefined, nullptr, uint32_t(0))) * num(h4_52517));
(void)({ const Value t115497 = c2_52519; set(x_52515, NM(49), t115497, SITE(78050)); t115497; });
(void)({ const Value t115498 = x_52515; invoke(t115498, NM(141), SITE(78051), nullptr, uint32_t(0)); });
{ double k_52523 = 0.0;
for (; (k_52523 <= 9.0); (k_52523 = (k_52523 + 1.0))) {
{
double a2_52524 = (k_52523 * 0.698); double R3_52525 = (num(h4_52517) * (0.1 + (0.16 * num(call(r_52518, undefined, nullptr, uint32_t(0))))));
if (truthy(k_52523)) { (void)({ const Value t115500 = x_52515; ({ const Value t115501[] = {Value((X_52521 + ((std::cos((a2_52524 - 0.35)) * R3_52525) * 2.6))), Value((Y_52522 + ((std::sin((a2_52524 - 0.35)) * R3_52525) * 1.1))), Value((X_52521 + ((std::cos(a2_52524) * R3_52525) * 1.8))), Value((Y_52522 + ((std::sin(a2_52524) * R3_52525) * 0.8)))}; invoke(t115500, NM(329), SITE(78052), t115501, uint32_t(4)); }); });
 } else { (void)({ const Value t115502 = x_52515; ({ const Value t115503[] = {Value((X_52521 + (R3_52525 * 1.8))), Value(Y_52522)}; invoke(t115502, NM(148), SITE(78053), t115503, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t115504 = x_52515; invoke(t115504, NM(143), SITE(78054), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 41925
Value w8298(const Call& c) { (void)c;     Value t_52760 = c[0]; 
return ({ const Value t116026[] = {element(({ const Value t116027 = t_52760; ({ const Value t116028[] = {TX(25)}; invoke(t116027, NM(45), SITE(78335), t116028, uint32_t(1)); }); }), 1.0)}; call(global(NM(1057), SITE(78334)), undefined, t116026, uint32_t(1)); });
}
// dog 43242
Value w8338(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1385;
}
// holesOf 43321
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value w_52776 = c[0]; Value a2_52777 = c[1]; Value b_52778 = c[2]; 
double G15_52779 = 7.0; Value out8_52780 = Value(array()); Value sd_52781 = get(w_52776, NM(86), SITE(78355));
if (!equal(get(get(w_52776, NM(63), SITE(78356)), NM(1), SITE(78357)), TX(60))) {
return out8_52780;
}
{ double i_52782 = (num(({ const Value t116074[] = {Value((num(a2_52777) / G15_52779))}; call(G.floor4_1185, undefined, t116074, uint32_t(1)); })) - 1.0);
for (; less(Value((i_52782 * G15_52779)), b_52778, 0); (i_52782 = (i_52782 + 1.0))) {
{
Value bad_52783 = ({ const Value t116075 = w_52776; ({ const Value t116076[] = {Value(((i_52782 + 0.5) * G15_52779)), Value(function(w8382, "", 1, {}, 2))}; invoke(t116075, NM(274), SITE(78358), t116076, uint32_t(2)); }); });
if (less(bad_52783, Value(0.4), 1)) {
{
{ double e_52785 = 0.0;
for (; (e_52785 < 2.0); (e_52785 = (e_52785 + 1.0))) {
if (({ Value t116079 = ({ const Value t116078[] = {sd_52781, Value((1313.0 + e_52785)), Value(i_52782)}; call(G.hash_29, undefined, t116078, uint32_t(3)); }); less(t116079, Value(((num(bad_52783) * 0.24) - 0.06)), 0); })) {
{
double X_52786 = (num(({ double t116081 = i_52782; add(Value(t116081), ({ const Value t116080[] = {sd_52781, Value(1310.0), Value(i_52782), Value(e_52785)}; call(G.hash_29, undefined, t116080, uint32_t(4)); })); })) * G15_52779);
double z_52787 = (29.0 + (6.2 * num(({ const Value t116082[] = {sd_52781, Value(1311.0), Value(i_52782), Value(e_52785)}; call(G.hash_29, undefined, t116082, uint32_t(4)); })))); double r_52788 = (0.2 + (0.7 * Jpow(num(({ const Value t116083[] = {sd_52781, Value(1312.0), Value(i_52782), Value(e_52785)}; call(G.hash_29, undefined, t116083, uint32_t(4)); })), 2.0))); Value q2_52789 = ({ const Value t116084 = w_52776; ({ const Value t116085[] = {Value(X_52786)}; invoke(t116084, NM(98), SITE(78359), t116085, uint32_t(1)); }); });
if ((((less(Value(X_52786), a2_52777, 3) && less(Value(X_52786), b_52778, 0)) && (z_52787 < (num(({ const Value t116086[] = {q2_52789}; call(G.farOf_43, undefined, t116086, uint32_t(1)); })) - (r_52788 * 0.5)))) && !truthy(lengthOf(({ const Value t116087 = w_52776; ({ const Value t116088[] = {Value(X_52786), Value((X_52786 + 1.0)), TX(44)}; invoke(t116087, NM(73), SITE(78360), t116088, uint32_t(3)); }); }), SITE(78361))))) {
(void)({ const Value t116089 = out8_52780; ({ const Value t116090[] = {listed({Value(X_52786), Value(z_52787), Value(r_52788)})}; invoke(t116089, NM(5), SITE(78362), t116090, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} }
return out8_52780;
}
// med 44058
Value w8496(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53363 = c[0]; Value seed2_53364 = c[1]; Value r_53365 = c[2]; 
Value l_53366 = Value(array()); double foot7_53367 = 0.07; double n3_53368 = (2.0 + double(i32((num(call(r_53365, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_53369 = double(i32((num(call(r_53365, undefined, nullptr, uint32_t(0))) * n3_53368)) | i32(0.0));
(void)({ const Value t117108[] = {l_53366, r_53365, Value((num(W8_53363) * 0.08)), Value((num(W8_53363) * 0.92)), Value(foot7_53367), ({ const Value t117109[] = {Value(0.12), Value(0.2)}; call(r_53365, undefined, t117109, uint32_t(2)); }), Value((std::ceil((num(W8_53363) * 6.0)) + 3.0))}; call(G.bank2_1229, undefined, t117108, uint32_t(7)); });
{ double i_53370 = 0.0;
for (; (i_53370 < n3_53368); (i_53370 = (i_53370 + 1.0))) {
{
double at14_53371 = (num(W8_53363) * (0.17 + ((0.66 * num(({ double t117112 = i_53370; add(Value(t117112), ({ const Value t117111[] = {Value(0.15), Value(0.85)}; call(r_53365, undefined, t117111, uint32_t(2)); })); }))) / n3_53368))); Value t_53372 = ((i_53370 == top2_53369) ? ({ const Value t117113[] = {Value(0.54), Value(0.69)}; call(r_53365, undefined, t117113, uint32_t(2)); }) : ({ const Value t117114[] = {Value(0.25), Value(0.5)}; call(r_53365, undefined, t117114, uint32_t(2)); })); double wa_53373 = ({ double t117116 = ((num(W8_53363) * num(({ const Value t117115[] = {Value(0.13), Value(0.24)}; call(r_53365, undefined, t117115, uint32_t(2)); }))) * std::sqrt((2.6 / n3_53368))); double t117117 = (num(W8_53363) * 0.28); Jmin(Jmin(t117116, t117117), (num(t_53372) * 2.2)); });
(void)({ Value t117122 = ({ const Value t117118[] = {W8_53363, Value(at14_53371), Value(wa_53373)}; call(G.within_1228, undefined, t117118, uint32_t(3)); }); Value t117123 = ({ const Value t117119[] = {Value(1.4), Value(2.3)}; call(r_53365, undefined, t117119, uint32_t(2)); }); Value t117124 = ({ const Value t117120[] = {Value((-0.25)), Value(0.04)}; call(r_53365, undefined, t117120, uint32_t(2)); }); f1655(l_53366, r_53365, t117122, Value(foot7_53367), t_53372, wa_53373, t117123, t117124, ({ const Value t117121[] = {Value((-0.05)), Value(0.08)}; call(r_53365, undefined, t117121, uint32_t(2)); })); });
}
} }
return listed({l_53366, made(SHAPE(1436), {Value(3.0), Value(6.0), Value(foot7_53367), Value(1.15)}), made(SHAPE(1435), {Value(foot7_53367), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// awning 46146
Value w8618(const Call& c) { (void)c;     Value c2_54202 = c[0]; Value r_54203 = c[1]; Value h4_54204 = c[2]; 
(void)({ const Value t119009 = c2_54202; invoke(t119009, NM(141), SITE(80069), nullptr, uint32_t(0)); });
(void)({ const Value t119010 = c2_54202; ({ const Value t119011[] = {Value((-num(r_54203))), Value(0.0)}; invoke(t119010, NM(148), SITE(80070), t119011, uint32_t(2)); }); });
(void)({ const Value t119012 = c2_54202; ({ const Value t119013[] = {Value(((-num(r_54203)) * 0.8)), h4_54204, Value(0.0), h4_54204}; invoke(t119012, NM(329), SITE(80071), t119013, uint32_t(4)); }); });
(void)({ const Value t119014 = c2_54202; ({ const Value t119015[] = {Value((num(r_54203) * 0.8)), h4_54204, r_54203, Value(0.0)}; invoke(t119014, NM(329), SITE(80072), t119015, uint32_t(4)); }); });
{ double i_54205 = 3.0;
for (; (i_54205 >= 0.0); (i_54205 = (i_54205 - 1.0))) {
{
double x_54206 = ({ double t119017 = (-num(r_54203)); (t119017 + ((i_54205 * num(r_54203)) / 2.0)); });
(void)({ const Value t119018 = c2_54202; ({ const Value t119019[] = {Value((x_54206 + (num(r_54203) / 4.0))), Value((num(h4_54204) * 0.22)), Value(x_54206), Value(0.0)}; invoke(t119018, NM(329), SITE(80073), t119019, uint32_t(4)); }); });
}
} }
(void)({ const Value t119020 = c2_54202; invoke(t119020, NM(146), SITE(80074), nullptr, uint32_t(0)); });
return undefined;
}
// W 47173
Value w8699(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(30), SITE(81245)), NM(389), SITE(81246));
}
// dyke 51428
Value w9014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56489 = c[0]; 
return ({ const Value t124207[] = {({ const Value t124208[] = {get(get(self, NM(30), SITE(83891)), NM(86), SITE(83892)), Value(625.0), Value((num(X_56489) / 2100.0))}; call(G.noise_30, undefined, t124208, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_28, undefined, t124207, uint32_t(3)); });
}
// function 51743
Value w9047(const Call& c) { (void)c;     Value q2_56732 = c[0]; 
return element(q2_56732, 3.0);
}
// turning 51746
Value w9049(const Call& c) { (void)c;     Value l_56734 = c[0]; 
return ({ const Value t124646 = l_56734; ({ const Value t124647[] = {Value(function(w9050, "", 3, {l_56734}, 2)), Value(0.0)}; invoke(t124646, NM(478), SITE(84162), t124647, uint32_t(2)); }); });
}
// poly 51853
Value w9065(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56790 = c[0]; Value l_56791 = c[1]; Value X_56792 = c[2]; Value Y_56793 = c[3]; Value m3_56794 = c[4]; Value t124801 = c[5]; if (t124801.undef()) t124801 = Value(1.0); Value wide4_56795 = t124801; 
if (truthy(({ const bool t124804 = (equal(get(c2_56790, NM(286), SITE(84243)), Value(true)) && less(m3_56794, Value(2.0), 1)); !t124804 ? Value(t124804) : ({ const Value t124803 = ({ const Value t124802 = G.BEND_1581; truthy(t124802) ? t124802 : Value(!truthy(get(l_56791, NM(59), SITE(84244)))); }); truthy(t124803) ? t124803 : Value(less(m3_56794, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_56791, NM(194), SITE(84245)))) {
for (Walk t124805(get(l_56791, NM(194), SITE(84246))); t124805.next();) { Value q2_56796 = t124805.now();
(void)({ const Value t124806 = c2_56790; ({ const Value t124807[] = {q2_56796, X_56792, Y_56793, m3_56794, wide4_56795, G.BEND_1581}; invoke(t124806, NM(1325), SITE(84247), t124807, uint32_t(6)); }); });
}
} else {
(void)({ const Value t124808 = c2_56790; ({ const Value t124809[] = {l_56791, X_56792, Y_56793, m3_56794, wide4_56795, G.BEND_1581}; invoke(t124808, NM(1325), SITE(84248), t124809, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1581)) {
{
Value l1_56797 = ({ const Value t124810 = get(l_56791, NM(194), SITE(84249)); truthy(t124810) ? t124810 : listed({l_56791}); });
for (Walk t124811(l1_56797); t124811.next();) { Value l2_56798 = t124811.now();
{
(void)({ const Value t124812 = c2_56790; ({ const Value t124813[] = {add(X_56792, Value((({ double t124816 = (num(element(element(l2_56798, 0.0), 0.0)) * num(wide4_56795)); (t124816 + ({ double t124815 = ({ Value t124814 = G.BEND_1581; (num(t124814) * num(element(element(l2_56798, 0.0), 1.0))); }); (t124815 * num(element(element(l2_56798, 0.0), 1.0))); })); }) * num(m3_56794)))), Value((num(Y_56793) - (num(element(element(l2_56798, 0.0), 1.0)) * num(m3_56794))))}; invoke(t124812, NM(148), SITE(84250), t124813, uint32_t(2)); }); });
{ double i_56799 = 1.0;
for (; ({ double t124818 = i_56799; less(Value(t124818), lengthOf(l2_56798, SITE(84251)), 0); }); (i_56799 = (i_56799 + 1.0))) {
{
Value y_56800 = element(element(l2_56798, i_56799), 1.0);
(void)({ const Value t124819 = c2_56790; ({ const Value t124820[] = {add(X_56792, Value((({ double t124821 = (num(element(element(l2_56798, i_56799), 0.0)) * num(wide4_56795)); (t124821 + ((num(G.BEND_1581) * num(y_56800)) * num(y_56800))); }) * num(m3_56794)))), Value((num(Y_56793) - (num(y_56800) * num(m3_56794))))}; invoke(t124819, NM(147), SITE(84252), t124820, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_56791, NM(194), SITE(84253)))) {
{
for (Walk t124822(get(l_56791, NM(194), SITE(84254))); t124822.next();) { Value q2_56801 = t124822.now();
(void)({ const Value t124823[] = {c2_56790, q2_56801, X_56792, Y_56793, m3_56794, wide4_56795}; call(G.poly_1582, undefined, t124823, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t124824 = get(l_56791, NM(59), SITE(84255)); !truthy(t124824) ? t124824 : Value(less(m3_56794, Value(26.0), 1)); }))) {
{
(void)({ const Value t124825 = c2_56790; ({ const Value t124826[] = {add(X_56792, Value(((num(element(element(l_56791, 0.0), 0.0)) * num(m3_56794)) * num(wide4_56795)))), Value((num(Y_56793) - (num(element(element(l_56791, 0.0), 1.0)) * num(m3_56794))))}; invoke(t124825, NM(148), SITE(84256), t124826, uint32_t(2)); }); });
{ double i_56802 = 1.0;
for (; ({ double t124828 = i_56802; (t124828 < (num(lengthOf(l_56791, SITE(84257))) - 1.0)); }); (i_56802 = (i_56802 + 1.0))) {
{
Value a2_56803 = element(l_56791, i_56802); Value b_56804 = element(l_56791, (i_56802 + 1.0));
(void)({ const Value t124829 = c2_56790; ({ const Value t124830[] = {add(X_56792, Value(((num(element(a2_56803, 0.0)) * num(m3_56794)) * num(wide4_56795)))), Value((num(Y_56793) - (num(element(a2_56803, 1.0)) * num(m3_56794)))), add(X_56792, Value((((num(({ Value t124831 = element(a2_56803, 0.0); add(t124831, element(b_56804, 0.0)); })) / 2.0) * num(m3_56794)) * num(wide4_56795)))), Value((num(Y_56793) - ((num(({ Value t124832 = element(a2_56803, 1.0); add(t124832, element(b_56804, 1.0)); })) / 2.0) * num(m3_56794))))}; invoke(t124829, NM(329), SITE(84258), t124830, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t124833 = c2_56790; ({ const Value t124834[] = {add(X_56792, Value(((num(element(element(l_56791, 0.0), 0.0)) * num(m3_56794)) * num(wide4_56795)))), Value((num(Y_56793) - (num(element(element(l_56791, 0.0), 1.0)) * num(m3_56794))))}; invoke(t124833, NM(148), SITE(84259), t124834, uint32_t(2)); }); });
{ double i_56805 = 1.0;
for (; ({ double t124836 = i_56805; less(Value(t124836), lengthOf(l_56791, SITE(84260)), 0); }); (i_56805 = (i_56805 + 1.0))) {
(void)({ const Value t124837 = c2_56790; ({ const Value t124838[] = {add(X_56792, Value(((num(element(element(l_56791, i_56805), 0.0)) * num(m3_56794)) * num(wide4_56795)))), Value((num(Y_56793) - (num(element(element(l_56791, i_56805), 1.0)) * num(m3_56794))))}; invoke(t124837, NM(147), SITE(84261), t124838, uint32_t(2)); }); });
} }
return undefined;
}
// function 56328
Value w9102(const Call& c) { (void)c;   const Value x_57074 = c.fn->held_()[0];  Value q2_57076 = c[0]; 
return Value(equal(element(q2_57076, 0.0), x_57074));
}
// threepeaks 56362
Value w9103(const Call& c) { Globals& G = *now_; (void)c;     Value K_57090 = c[0]; Value i_57091 = c[1]; Value T4_57092 = c[2]; 
Value g_57093 = ({ const Value t125571 = K_57090; ({ const Value t125572[] = {Value(0.3), get(T4_57092, NM(200), SITE(84679)), Value(2.6)}; invoke(t125571, NM(356), SITE(84680), t125572, uint32_t(3)); }); }); Value P14_57094 = f92(K_57090, T4_57092, made(SHAPE(1195), {g_57093, Value((less(({ const Value t125573 = T4_57092; ({ const Value t125574[] = {Value(1.0)}; invoke(t125573, NM(108), SITE(84681), t125574, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t125575[] = {K_57090, P14_57094, Value(330.0), Value(64.0), get(i_57091, NM(86), SITE(84682))}; call(G.scree_1618, undefined, t125575, uint32_t(5)); });
(void)({ const Value t125576[] = {K_57090, P14_57094, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_57091, NM(86), SITE(84683)), Value(1.0))}; call(G.tower2_1617, undefined, t125576, uint32_t(6)); });
(void)({ const Value t125577[] = {K_57090, P14_57094, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_57091, NM(86), SITE(84684)), Value(2.0))}; call(G.tower2_1617, undefined, t125577, uint32_t(6)); });
(void)({ const Value t125578[] = {K_57090, P14_57094, Value(150.0), Value(150.0), Value(214.0), add(get(i_57091, NM(86), SITE(84685)), Value(3.0))}; call(G.tower2_1617, undefined, t125578, uint32_t(6)); });
(void)({ const Value t125579[] = {K_57090, P14_57094, Value(40.0), Value(110.0), Value(252.0), add(get(i_57091, NM(86), SITE(84686)), Value(4.0))}; call(G.tower2_1617, undefined, t125579, uint32_t(6)); });
(void)({ const Value t125580[] = {K_57090, P14_57094, Value(300.0), Value(34.0), add(get(i_57091, NM(86), SITE(84687)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1618, undefined, t125580, uint32_t(6)); });
return undefined;
}
// h4 57041
Value f9171(double n3_57523, Value sd_57520) { Globals& G = *now_; 
return ({ const Value t126866[] = {sd_57520, Value(n3_57523)}; call(G.hash_29, undefined, t126866, uint32_t(2)); });
}
// stall2 57851
Value w9272(const Call& c) { (void)c;     Value P14_57900 = c[0]; Value a2_57901 = c[1]; Value w_57902 = c[2]; Value q1_57903 = c[3]; Value q2_57904 = c[4]; Value t127514 = c[5]; if (t127514.undef()) t127514 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_57905 = t127514; 
(void)({ const Value t127515 = P14_57900; ({ const Value t127516[] = {listed({listed({listed({a2_57901, Value(0.0)}), listed({a2_57901, Value(2.4)})}), listed({listed({add(a2_57901, w_57902), Value(0.0)}), listed({add(a2_57901, w_57902), Value(2.4)})})}), get(P14_57900, NM(205), SITE(85934)), Value(1.1)}; invoke(t127515, NM(213), SITE(85935), t127516, uint32_t(3)); }); });
(void)({ const Value t127517 = P14_57900; ({ const Value t127518[] = {Value((num(a2_57901) - 0.1)), Value(0.35), add(w_57902, Value(0.2)), Value(0.6), wood4_57905}; invoke(t127517, NM(212), SITE(85936), t127518, uint32_t(5)); }); });
{ double e_57906 = 0.0;
for (; (e_57906 < 6.0); (e_57906 = (e_57906 + 1.0))) {
(void)({ const Value t127520 = P14_57900; ({ const Value t127521[] = {listed({listed({Value(({ double t127523 = (num(a2_57901) - 0.2); (t127523 + (({ Value t127522 = add(w_57902, Value(0.4)); (num(t127522) * e_57906); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t127525 = (num(a2_57901) - 0.2); (t127525 + (({ Value t127524 = add(w_57902, Value(0.4)); (num(t127524) * (e_57906 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t127527 = (num(a2_57901) - 0.5); (t127527 + (({ Value t127526 = add(w_57902, Value(1.0)); (num(t127526) * (e_57906 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t127529 = (num(a2_57901) - 0.5); (t127529 + (({ Value t127528 = add(w_57902, Value(1.0)); (num(t127528) * e_57906); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_57906) & i32(1.0))) ? q1_57903 : q2_57904), Value(false)}; invoke(t127520, NM(211), SITE(85937), t127521, uint32_t(3)); }); });
} }
(void)({ const Value t127530 = P14_57900; ({ const Value t127531[] = {listed({listed({listed({Value((num(a2_57901) - 0.5)), Value(2.25)}), listed({add(add(a2_57901, w_57902), Value(0.5)), Value(2.25)})})}), get(P14_57900, NM(205), SITE(85938)), Value(0.8)}; invoke(t127530, NM(213), SITE(85939), t127531, uint32_t(3)); }); });
return undefined;
}
// function 60470
Value w9502(const Call& c) { (void)c;     const Value t130867 = listOf(c[0]); Value k_59138 = element(t130867, 0.0); Value g_59139 = element(t130867, 1.0); 
return listed({k_59138, Value(function(w9503, "", 3, {g_59139}, 2))});
}
// warm7 61384
Value w9590(const Call& c) { Globals& G = *now_; (void)c;     Value e_59474 = c[0]; 
return ({ const Value t131402 = ({ const Value t131401[] = {e_59474}; call(G.dry_1841, undefined, t131401, uint32_t(1)); }); !truthy(t131402) ? t131402 : Value(less(get(get(e_59474, NM(102), SITE(88307)), NM(84), SITE(88308)), Value(14.0), 1)); });
}
// dusk3 62137
Value w9625(const Call& c) { (void)c;     Value e_59556 = c[0]; 
return Value(less(get(e_59556, NM(189), SITE(88354)), Value(0.45), 1));
}
// function 62401
Value w9650(const Call& c) { (void)c;     Value p_59668 = c[0]; 
return element(p_59668, 1.0);
}
// function 63825
Value w9784(const Call& c) { (void)c;   const Value c2_60528 = c.fn->held_()[0]; const Value x_60530 = c.fn->held_()[1]; const Value d_60526 = c.fn->held_()[2]; const double m3_60529 = num(c.fn->held_()[3]); const Value y_60531 = c.fn->held_()[4];  const Value t134202 = listOf(c[0]); Value a2_60537 = element(t134202, 0.0); Value b_60538 = element(t134202, 1.0); Value e_60539 = c[1]; 
return ({ const Value t134203 = c2_60528; const Value t134204 = element(t134203, (truthy(e_60539) ? TX(89) : TX(90))); ({ const Value t134205[] = {add(x_60530, Value(((num(a2_60537) * num(d_60526)) * m3_60529))), Value((num(y_60531) - (num(b_60538) * m3_60529)))}; call(t134204, t134203, t134205, uint32_t(2)); }); });
}
// out5 63848
Value w9787(const Call& c) { (void)c;     Value K_60550 = c[0]; 
return Value((less(get(get(K_60550, NM(154), SITE(89982)), NM(328), SITE(89983)), Value((-4.0)), 1) && less(get(get(K_60550, NM(102), SITE(89984)), NM(83), SITE(89985)), Value(0.3), 0)));
}
// h4 66455
Value f10031(double n4_61940, Value s2_61935) { Globals& G = *now_; 
return ({ const Value t137524[] = {s2_61935, Value(n4_61940)}; call(G.hash_29, undefined, t137524, uint32_t(2)); });
}
// maize 66507
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61999 = c[0]; 
Value L2_62000 = Value(array());
{ double i_62001 = 0.0;
for (; (i_62001 < 6.0); (i_62001 = (i_62001 + 1.0))) {
{
double x_62002 = ({ double t137589 = ((i_62001 - 2.5) * 0.22); (t137589 + (0.06 * num(({ const Value t137588[] = {s2_61999, Value(i_62001)}; call(G.hash_29, undefined, t137588, uint32_t(2)); })))); }); double t_62003 = (0.82 + (0.18 * num(({ const Value t137590[] = {s2_61999, Value(i_62001), Value(2.0)}; call(G.hash_29, undefined, t137590, uint32_t(3)); }))));
(void)({ const Value t137591 = L2_62000; ({ const Value t137592[] = {({ const Value t137593[] = {Value(x_62002), Value(0.0), Value(x_62002), Value(t_62003), Value(0.014), Value(0.008)}; call(G.stick2_1956, undefined, t137593, uint32_t(6)); })}; invoke(t137591, NM(5), SITE(92026), t137592, uint32_t(1)); }); });
{ double e_62004 = 0.0;
for (; (e_62004 < 4.0); (e_62004 = (e_62004 + 1.0))) {
{
double y_62005 = (0.2 + (e_62004 * 0.17)); double d_62006 = (truthy(double(i32(({ double t137595 = e_62004; (t137595 + i_62001); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t137596 = L2_62000; ({ const Value t137597[] = {listed({listed({Value(x_62002), Value(y_62005)}), listed({Value((x_62002 + (d_62006 * 0.09))), Value((y_62005 + 0.12))}), listed({Value((x_62002 + (d_62006 * 0.19))), Value((y_62005 + 0.05))}), listed({Value((x_62002 + (d_62006 * 0.09))), Value((y_62005 + 0.07))})})}; invoke(t137596, NM(5), SITE(92027), t137597, uint32_t(1)); }); });
}
} }
(void)({ const Value t137598 = L2_62000; ({ const Value t137599[] = {listed({listed({Value((x_62002 - 0.02)), Value(t_62003)}), listed({Value((x_62002 - 0.04)), Value((t_62003 + 0.06))}), listed({Value(x_62002), Value((t_62003 + 0.1))}), listed({Value((x_62002 + 0.04)), Value((t_62003 + 0.05))})})}; invoke(t137598, NM(5), SITE(92028), t137599, uint32_t(1)); }); });
}
} }
return ({ const Value t137600[] = {({ const Value t137601[] = {L2_62000}; call(G.many2_1955, undefined, t137601, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_1959, undefined, t137600, uint32_t(2)); });
}
// nightgrill 67346
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_62578 = c[0]; Value q2_62579 = c[1]; Value T4_62580 = c[2]; 
Value P14_62581 = ({ const Value t138860[] = {K_62578, q2_62579, T4_62580}; call(G.straight2_1998, undefined, t138860, uint32_t(3)); });
(void)({ const Value t138861[] = {K_62578, P14_62581, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_1994, undefined, t138861, uint32_t(6)); });
(void)({ const Value t138862[] = {K_62578, P14_62581, Value(0.0), ({ const Value t138863 = T4_62580; ({ const Value t138864[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t138863, NM(143), SITE(92749), t138864, uint32_t(1)); }); })}; call(G.parasol_2009, undefined, t138862, uint32_t(4)); });
(void)({ const Value t138865 = P14_62581; ({ const Value t138866[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t138867 = T4_62580; ({ const Value t138868[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t138867, NM(143), SITE(92750), t138868, uint32_t(1)); }); })}; invoke(t138865, NM(212), SITE(92751), t138866, uint32_t(5)); }); });
(void)({ const Value t138869 = P14_62581; ({ const Value t138870[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_62580, NM(205), SITE(92752)), Value(1.4)}; invoke(t138869, NM(213), SITE(92753), t138870, uint32_t(3)); }); });
(void)({ const Value t138871 = P14_62581; ({ const Value t138872[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t138873 = K_62578; ({ const Value t138874[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t138873, NM(198), SITE(92754), t138874, uint32_t(2)); }); }), Value(false)}; invoke(t138871, NM(212), SITE(92755), t138872, uint32_t(6)); }); });
(void)({ const Value t138875[] = {K_62578, ({ const Value t138876 = P14_62581; ({ const Value t138877[] = {Value(0.0)}; invoke(t138876, NM(90), SITE(92756), t138877, uint32_t(1)); }); }), ({ const Value t138878 = P14_62581; ({ const Value t138879[] = {Value(1.0)}; invoke(t138878, NM(207), SITE(92757), t138879, uint32_t(1)); }); }), Value((4.0 * num(get(P14_62581, NM(200), SITE(92758))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1731, undefined, t138875, uint32_t(6)); });
{ double e_62582 = 0.0;
for (; (e_62582 < 5.0); (e_62582 = (e_62582 + 1.0))) {
(void)({ const Value t138881 = P14_62581; ({ const Value t138882[] = {Value(((-0.7) + (e_62582 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t138883 = T4_62580; ({ const Value t138884[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t138883, NM(143), SITE(92759), t138884, uint32_t(1)); }); }), Value(false)}; invoke(t138881, NM(212), SITE(92760), t138882, uint32_t(6)); }); });
} }
(void)({ const Value t138885 = K_62578; ({ const Value t138886[] = {Value((num(get(q2_62579, NM(64), SITE(92761))) - 1.3)), get(q2_62579, NM(88), SITE(92762)), ({ Obj* t138887 = object(2); copyInto(t138887, ({ const Value t138888 = K_62578; ({ const Value t138889[] = {get(q2_62579, NM(92), SITE(92763))}; invoke(t138888, NM(330), SITE(92764), t138889, uint32_t(1)); }); })); t138887->put(NM(95), TX(615)); Value{t138887}; })}; invoke(t138885, NM(107), SITE(92765), t138886, uint32_t(3)); }); });
{ double j_62583 = 0.0;
for (; (j_62583 < 3.0); (j_62583 = (j_62583 + 1.0))) {
(void)({ const Value t138891 = K_62578; ({ const Value t138892[] = {({ Value t138893 = add(get(q2_62579, NM(64), SITE(92766)), Value(1.5)); add(t138893, Value((j_62583 * 0.8))); }), ({ Value t138894 = get(q2_62579, NM(88), SITE(92767)); add(t138894, Value((0.2 * j_62583))); }), ({ Obj* t138895 = object(3); copyInto(t138895, ({ const Value t138896 = K_62578; ({ const Value t138897[] = {add(({ Value t138898 = get(q2_62579, NM(92), SITE(92768)); add(t138898, Value(j_62583)); }), Value(2.0))}; invoke(t138896, NM(330), SITE(92769), t138897, uint32_t(1)); }); })); t138895->put(NM(96), Value((-1.0))); t138895->put(NM(10), (truthy(j_62583) ? ({ 0.0; undefined; }) : TX(613))); Value{t138895}; })}; invoke(t138891, NM(107), SITE(92770), t138892, uint32_t(3)); }); });
} }
{
(void)({ const Value t138899 = P14_62581; ({ const Value t138900[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_62580, NM(205), SITE(92771)), Value(0.6)}; invoke(t138899, NM(213), SITE(92772), t138900, uint32_t(3)); }); });
{ double e_62584 = 0.0;
for (; (e_62584 < 4.0); (e_62584 = (e_62584 + 1.0))) {
(void)({ const Value t138902 = P14_62581; ({ const Value t138903[] = {Value(((-0.9) + (e_62584 * 0.6))), Value(2.2), Value(0.07), ({ const Value t138904 = K_62578; ({ const Value t138905[] = {({ const Value t138906 = K_62578; ({ const Value t138907[] = {({ const Value t138908 = get(K_62578, NM(154), SITE(92773)); ({ const Value t138909[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t138908, NM(237), SITE(92774), t138909, uint32_t(1)); }); }), G.WARM9_1987, ({ const Value t138910[] = {K_62578, get(q2_62579, NM(92), SITE(92775))}; call(G.lamp4_1982, undefined, t138910, uint32_t(2)); })}; invoke(t138906, NM(199), SITE(92776), t138907, uint32_t(3)); }); })}; invoke(t138904, NM(198), SITE(92777), t138905, uint32_t(1)); }); })}; invoke(t138902, NM(215), SITE(92778), t138903, uint32_t(4)); }); });
} }
}
return undefined;
}
// kraal 67618
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_62766 = c[0]; Value i_62767 = c[1]; Value T4_62768 = c[2]; 
if (!truthy(({ const Value t139312[] = {K_62766, i_62767, Value((-46.0)), Value(46.0)}; call(G.wide2_2019, undefined, t139312, uint32_t(4)); }))) {
return undefined;
}
double n3_62769 = (3.0 + double(i32((num(({ const Value t139313 = T4_62768; ({ const Value t139314[] = {Value(1.0)}; invoke(t139313, NM(108), SITE(93035), t139314, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit6_62770 = ({ const Value t139315[] = {K_62766}; call(G.lampOn2_2016, undefined, t139315, uint32_t(1)); }); Value wall4_62771 = ({ Value t139318 = G.CLAY2_1990; element(t139318, double(i32((num(({ const Value t139316 = T4_62768; ({ const Value t139317[] = {Value(2.0)}; invoke(t139316, NM(108), SITE(93036), t139317, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_62772 = (equal(get(get(K_62766, NM(102), SITE(93037)), NM(355), SITE(93038)), TX(7508)) || equal(get(K_62766, NM(352), SITE(93039)), TX(7508)));
{
double x_62778 = (f10217((n3_62769 - 1.0), n3_62769, T4_62768) + 15.0); Value P14_62779 = ({ const Value t139319[] = {K_62766, i_62767, T4_62768, Value(x_62778)}; call(G.at5_2018, undefined, t139319, uint32_t(4)); }); Value R3_62780 = ({ Value t139320 = get(T4_62768, NM(206), SITE(93040)); f2521(K_62766, P14_62779, t139320, 0.0, 8.5, get(i_62767, NM(86), SITE(93041))); });
(void)({ const Value t139321 = R3_62780; invoke(t139321, NM(513), SITE(93042), nullptr, uint32_t(0)); });
{ double j_62781 = 0.0;
for (; (j_62781 < 4.0); (j_62781 = (j_62781 + 1.0))) {
(void)({ const Value t139323 = K_62766; ({ const Value t139324[] = {(home2_62772 ? TX(1146) : (less(({ const Value t139325 = T4_62768; ({ const Value t139326[] = {Value(9.0)}; invoke(t139325, NM(108), SITE(93043), t139326, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1146) : TX(686))), Value(({ double t139327 = (num(add(get(i_62767, NM(64), SITE(93044)), Value(x_62778))) - 5.0); (t139327 + (j_62781 * 3.2)); })), get(i_62767, NM(88), SITE(93045)), made(SHAPE(1651), {Value((truthy(double(i32(j_62781) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t139328 = get(K_62766, NM(105), SITE(93046)); add(t139328, Value(j_62781)); }), Value(((j_62781 == 2.0) ? 0.8 : 0.1)), TX(7509), Value(double(i32(j_62781) & i32(3.0)))})}; invoke(t139323, NM(926), SITE(93047), t139324, uint32_t(4)); }); });
} }
(void)({ const Value t139329 = R3_62780; invoke(t139329, NM(336), SITE(93048), nullptr, uint32_t(0)); });
}
{ double e_62782 = 0.0;
for (; (e_62782 < n3_62769); (e_62782 = (e_62782 + 1.0))) {
{
Value P14_62783 = ({ const Value t139331[] = {K_62766, i_62767, T4_62768, Value(f10217(e_62782, n3_62769, T4_62768))}; call(G.at5_2018, undefined, t139331, uint32_t(4)); });
if (truthy(({ const bool t139334 = less(({ const Value t139332 = T4_62768; ({ const Value t139333[] = {Value((40.0 + e_62782))}; invoke(t139332, NM(108), SITE(93049), t139333, uint32_t(1)); }); }), Value(0.24), 0); !t139334 ? Value(t139334) : Value(e_62782); }))) { (void)({ const Value t139335[] = {K_62766, P14_62783, get(T4_62768, NM(206), SITE(93050)), ({ Value t139336 = get(i_62767, NM(86), SITE(93051)); add(t139336, Value(e_62782)); }), made(SHAPE(433), {Value((-3.0)), Value(6.2), lit6_62770, Value(false)})}; call(G.tinhouse_5741, undefined, t139335, uint32_t(5)); });
 } else { (void)({ const Value t139337[] = {K_62766, P14_62783, get(T4_62768, NM(206), SITE(93052)), ({ Value t139338 = get(i_62767, NM(86), SITE(93053)); add(t139338, Value((e_62782 * 3.0))); }), made(SHAPE(1652), {Value((2.1 + (0.7 * num(({ const Value t139339 = T4_62768; ({ const Value t139340[] = {Value((50.0 + e_62782))}; invoke(t139339, NM(108), SITE(93054), t139340, uint32_t(1)); }); }))))), (less(({ const Value t139341 = T4_62768; ({ const Value t139342[] = {Value((60.0 + e_62782))}; invoke(t139341, NM(108), SITE(93055), t139342, uint32_t(1)); }); }), Value(0.6), 0) ? wall4_62771 : ({ 0.0; undefined; })), lit6_62770})}; call(G.rondavel_5740, undefined, t139337, uint32_t(5)); });
 }
}
} }
Value Q_62774 = ({ const Value t139343[] = {K_62766, i_62767, T4_62768, Value((f10217(0.0, n3_62769, T4_62768) - 6.0))}; call(G.at5_2018, undefined, t139343, uint32_t(4)); });
if (less(({ const Value t139344 = T4_62768; ({ const Value t139345[] = {Value(3.0)}; invoke(t139344, NM(108), SITE(93056), t139345, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2520(K_62766, Q_62774, get(T4_62768, NM(206), SITE(93057)), 0.0, MISSING);
} else {
(void)({ double t139347 = (num(({ Value t139346 = get(i_62767, NM(64), SITE(93058)); add(t139346, Value(f10217(0.0, n3_62769, T4_62768))); })) - 7.0); Value t139348 = get(i_62767, NM(88), SITE(93059)); Value t139349 = get(i_62767, NM(86), SITE(93060)); f2526(K_62766, TX(7510), Value(t139347), t139348, Value(7.0), t139349, get(T4_62768, NM(206), SITE(93061)), undefined, undefined); });
}
Value W8_62775 = ({ const Value t139350[] = {K_62766, i_62767, T4_62768, Value((f10217(1.0, n3_62769, T4_62768) - 3.6))}; call(G.at5_2018, undefined, t139350, uint32_t(4)); });
(void)({ const Value t139351[] = {K_62766, ({ const Value t139352[] = {K_62766, get(i_62767, NM(86), SITE(93062)), Value(0.0)}; call(G.day10_1981, undefined, t139352, uint32_t(3)); }), Value(function(w10218, "", 0, {W8_62775, T4_62768, i_62767}, 2))}; call(G.show_1983, undefined, t139351, uint32_t(3)); });
Value nite_62776 = ({ const Value t139353[] = {K_62766, get(i_62767, NM(86), SITE(93063))}; call(G.lamp4_1982, undefined, t139353, uint32_t(2)); });
(void)({ const Value t139354[] = {K_62766, nite_62776, Value(function(w10219, "", 0, {K_62766, i_62767, T4_62768, Value(n3_62769)}, 2))}; call(G.show_1983, undefined, t139354, uint32_t(3)); });
(void)({ const Value t139355[] = {K_62766, Value((1.0 - num(nite_62776))), Value(function(w10220, "", 0, {K_62766, i_62767, Value(n3_62769), T4_62768}, 2))}; call(G.show_1983, undefined, t139355, uint32_t(3)); });
return undefined;
}
// school 67670
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_62800 = c[0]; Value i_62801 = c[1]; Value T4_62802 = c[2]; 
if (!truthy(({ const Value t139429[] = {K_62800, i_62801, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t139429, uint32_t(4)); }))) {
return undefined;
}
Value P14_62803 = ({ const Value t139430[] = {K_62800, i_62801, T4_62802}; call(G.at5_2018, undefined, t139430, uint32_t(3)); }); Value wall4_62804 = element(G.STRONG_1989, 7.0); double lit6_62805 = (num(({ const Value t139431[] = {K_62800}; call(G.lampOn2_2016, undefined, t139431, uint32_t(1)); })) * 0.3);
for (Walk t139432(listed({Value((-22.0)), Value(2.0)})); t139432.next();) { Value x_62806 = t139432.now();
{
(void)({ const Value t139433[] = {K_62800, P14_62803, get(T4_62802, NM(206), SITE(93122)), add(get(i_62801, NM(86), SITE(93123)), x_62806), made(SHAPE(1654), {x_62806, Value(19.0), Value(3.0), wall4_62804, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_62805), Value(true)})}; call(G.tinhouse_5741, undefined, t139433, uint32_t(5)); });
(void)({ const Value t139434 = P14_62803; ({ const Value t139435[] = {x_62806, Value(0.0), Value(19.0), Value(0.9), ({ const Value t139436 = T4_62802; ({ const Value t139437[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t139436, NM(206), SITE(93124), t139437, uint32_t(1)); }); }), Value(false)}; invoke(t139434, NM(212), SITE(93125), t139435, uint32_t(6)); }); });
}
}
(void)({ const Value t139438 = P14_62803; ({ const Value t139439[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_62802, NM(204), SITE(93126)), Value(1.2)}; invoke(t139438, NM(213), SITE(93127), t139439, uint32_t(3)); }); });
{
double w_62807 = (num(get(K_62800, NM(105), SITE(93128))) * 3.0); Value l_62808 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_62809 = 0.0;
for (; (e_62809 <= 6.0); (e_62809 = (e_62809 + 1.0))) {
(void)({ const Value t139441 = l_62808; ({ const Value t139442[] = {listed({Value((24.0 + (e_62809 * 0.45))), Value((7.8 + (0.16 * std::sin((w_62807 - e_62809)))))})}; invoke(t139441, NM(5), SITE(93129), t139442, uint32_t(1)); }); });
} }
{ double e_62810 = 6.0;
for (; (e_62810 >= 0.0); (e_62810 = (e_62810 - 1.0))) {
(void)({ const Value t139444 = l_62808; ({ const Value t139445[] = {listed({Value((24.0 + (e_62810 * 0.45))), Value((6.4 + (0.16 * std::sin((w_62807 - e_62810)))))})}; invoke(t139444, NM(5), SITE(93130), t139445, uint32_t(1)); }); });
} }
(void)({ const Value t139446 = P14_62803; ({ const Value t139447[] = {l_62808, ({ const Value t139448 = T4_62802; ({ const Value t139449[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t139448, NM(206), SITE(93131), t139449, uint32_t(1)); }); })}; invoke(t139446, NM(211), SITE(93132), t139447, uint32_t(2)); }); });
}
if (less(({ const Value t139450 = T4_62802; ({ const Value t139451[] = {Value(2.0)}; invoke(t139450, NM(108), SITE(93133), t139451, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t139452 = P14_62803; ({ const Value t139453[] = {TX(7511), Value(11.5), Value(3.2), Value(1.05), ({ const Value t139454 = K_62800; ({ const Value t139455[] = {G.WHITE10_1986, Value(0.85)}; invoke(t139454, NM(198), SITE(93134), t139455, uint32_t(2)); }); })}; invoke(t139452, NM(60), SITE(93135), t139453, uint32_t(5)); }); });
}
(void)f2520(K_62800, P14_62803, get(T4_62802, NM(206), SITE(93136)), (-25.0), 0.8);
(void)({ double t139456 = (num(get(i_62801, NM(64), SITE(93137))) - 1.4); double t139457 = (num(get(i_62801, NM(88), SITE(93138))) - 3.0); Value t139458 = get(i_62801, NM(86), SITE(93139)); f2526(K_62800, TX(1962), Value(t139456), Value(t139457), Value(7.0), t139458, get(T4_62802, NM(206), SITE(93140)), undefined, undefined); });
(void)({ const Value t139459[] = {K_62800, ({ const Value t139460[] = {K_62800, get(i_62801, NM(86), SITE(93141)), Value(1.4)}; call(G.day10_1981, undefined, t139460, uint32_t(3)); }), Value(function(w10227, "", 0, {K_62800, i_62801}, 2))}; call(G.show_1983, undefined, t139459, uint32_t(3)); });
return undefined;
}
// camping 67925
Value w10254(const Call& c) { Globals& G = *now_; (void)c;     Value K_62956 = c[0]; Value i_62957 = c[1]; Value T4_62958 = c[2]; 
if (truthy(({ const Value t140022[] = {K_62956, i_62957, Value((-14.0)), Value(16.0)}; call(G.wide2_2019, undefined, t140022, uint32_t(4)); }))) {
(void)({ Value t140023 = get(i_62957, NM(64), SITE(93563)); Value t140024 = get(i_62957, NM(88), SITE(93564)); Value t140025 = get(i_62957, NM(86), SITE(93565)); f2538(K_62956, t140023, t140024, t140025, made(SHAPE(1662), {get(T4_62958, NM(206), SITE(93566)), get(T4_62958, NM(204), SITE(93567))})); });
}
return undefined;
}
// goatmarket 69358
Value w10390(const Call& c) { Globals& G = *now_; (void)c;     Value K_63521 = c[0]; Value i_63522 = c[1]; Value T4_63523 = c[2]; 
Value r_63524 = get(T4_63523, NM(108), SITE(94637)); Value z_63525 = get(i_63522, NM(88), SITE(94638)); Value mat5_63526 = get(T4_63523, NM(206), SITE(94639)); Value P14_63527 = ({ const Value t141748[] = {K_63521, ({ const Value t141749 = K_63521; ({ const Value t141750[] = {get(i_63522, NM(64), SITE(94640)), z_63525}; invoke(t141749, NM(268), SITE(94641), t141750, uint32_t(2)); }); }), add(({ const Value t141751 = K_63521; ({ const Value t141752[] = {({ const Value t141753 = get(K_63521, NM(63), SITE(94642)); ({ const Value t141754[] = {get(i_63522, NM(64), SITE(94643)), z_63525}; invoke(t141753, NM(6), SITE(94644), t141754, uint32_t(2)); }); }), z_63525}; invoke(t141751, NM(269), SITE(94645), t141752, uint32_t(2)); }); }), Value(1.0)), get(T4_63523, NM(200), SITE(94646)), get(T4_63523, NM(204), SITE(94647))}; call(G.pen4_1730, undefined, t141748, uint32_t(5)); }); Value wood4_63528 = ({ const Value t141755[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_63526, undefined, t141755, uint32_t(1)); });
if ((({ Value t141758 = ({ const Value t141756 = P14_63527; ({ const Value t141757[] = {Value((-34.0))}; invoke(t141756, NM(90), SITE(94648), t141757, uint32_t(1)); }); }); less(t141758, get(K_63521, NM(272), SITE(94649)), 1); }) || ({ Value t141761 = ({ const Value t141759 = P14_63527; ({ const Value t141760[] = {Value(34.0)}; invoke(t141759, NM(90), SITE(94650), t141760, uint32_t(1)); }); }); less(t141761, get(get(K_63521, NM(212), SITE(94651)), NM(0), SITE(94652)), 0); }))) {
return undefined;
}
for (Walk t141762(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t141762.next();) { Value a2_63531 = t141762.now();
(void)({ Value t141764 = add(get(i_63522, NM(64), SITE(94653)), a2_63531); Value t141765 = add(z_63525, Value(2.5)); Value t141766 = add(Value(6.0), ({ const Value t141763[] = {Value(1.0)}; call(r_63524, undefined, t141763, uint32_t(1)); })); f2526(K_63521, TX(2021), t141764, t141765, t141766, Value(double(i32(num(add(get(i_63522, NM(86), SITE(94654)), a2_63531))) & i32(15.0))), mat5_63526, undefined, undefined); });
}
Value back4_63529 = Value(array()); Value front6_63530 = Value(array());
{ double e_63532 = 0.0;
for (; (e_63532 <= 12.0); (e_63532 = (e_63532 + 1.0))) {
(void)({ const Value t141768 = back4_63529; ({ const Value t141769[] = {listed({listed({Value(((-24.0) + (e_63532 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_63532 * 4.0))), Value(1.5)})})}; invoke(t141768, NM(5), SITE(94655), t141769, uint32_t(1)); }); });
} }
(void)({ const Value t141770 = back4_63529; ({ const Value t141771[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t141770, NM(5), SITE(94656), t141771, uint32_t(2)); }); });
(void)({ const Value t141772 = P14_63527; ({ const Value t141773[] = {back4_63529, wood4_63528, Value(1.2)}; invoke(t141772, NM(213), SITE(94657), t141773, uint32_t(3)); }); });
(void)({ const Value t141774[] = {K_63521, ({ const Value t141775[] = {K_63521, get(i_63522, NM(86), SITE(94658)), Value((-1.0))}; call(G.day10_1981, undefined, t141775, uint32_t(3)); }), Value(function(w10391, "", 0, {K_63521, i_63522, z_63525, P14_63527, mat5_63526}, 2))}; call(G.show_1983, undefined, t141774, uint32_t(3)); });
(void)({ const Value t141776 = K_63521; ({ const Value t141777[] = {made(SHAPE(1655), {TX(1277), add(get(i_63522, NM(64), SITE(94659)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(7493), Value(0.0), Value(1.0), Value(true), TX(6861)}), Value((num(z_63525) - 1.4)), Value(function(w10393, "", 1, {K_63521, z_63525}, 2))}; invoke(t141776, NM(1454), SITE(94660), t141777, uint32_t(3)); }); });
(void)({ front6_63530; undefined; });
return undefined;
}
// function 70867
Value w10489(const Call& c) { (void)c;   const double a2_64198 = num(c.fn->held_()[0]); const double w_64200 = num(c.fn->held_()[1]); const double h4_64199 = num(c.fn->held_()[2]);  Value u2_64201 = c[0]; 
return listed({listed({Value((a2_64198 - (w_64200 * 0.56))), Value((4.0 + ((h4_64199 - 4.0) * num(u2_64201))))}), listed({Value((a2_64198 + (w_64200 * 0.56))), Value((4.6 + ((h4_64199 - 4.0) * num(u2_64201))))})});
}
// spirit 71229
Value w10517(const Call& c) { Globals& G = *now_; (void)c;     Value K_64445 = c[0]; Value q2_64446 = c[1]; Value T4_64447 = c[2]; 
const Value t144290 = T4_64447; needObject(t144290); Value m3_64448 = get(t144290, NM(200), SITE(96213)); Value P14_64449 = ({ const Value t144291[] = {K_64445, get(T4_64447, NM(0), SITE(96214)), get(T4_64447, NM(33), SITE(96215)), m3_64448, get(T4_64447, NM(205), SITE(96216))}; call(G.pen5_2078, undefined, t144291, uint32_t(5)); }); Value f3_64450 = get(T4_64447, NM(143), SITE(96217)); const Value t144292 = K_64445; needObject(t144292); Value c2_64451 = get(t144292, NM(110), SITE(96218)); Value time_64452 = get(t144292, NM(105), SITE(96219));
(void)({ const Value t144293 = T4_64447; ({ const Value t144294[] = {get(T4_64447, NM(0), SITE(96220)), get(T4_64447, NM(33), SITE(96221)), Value(0.7)}; invoke(t144293, NM(289), SITE(96222), t144294, uint32_t(3)); }); });
(void)({ const double t144295 = 0.9; set(c2_64451, NM(144), Value(t144295), SITE(96223)); t144295; });
(void)({ const Value t144296 = P14_64449; ({ const Value t144297[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t144298[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_64450, undefined, t144298, uint32_t(1)); })}; invoke(t144296, NM(212), SITE(96224), t144297, uint32_t(5)); }); });
(void)({ const Value t144299 = P14_64449; ({ const Value t144300[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t144301[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_64450, undefined, t144301, uint32_t(1)); })}; invoke(t144299, NM(212), SITE(96225), t144300, uint32_t(5)); }); });
(void)({ const Value t144302 = P14_64449; ({ const Value t144303[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t144304[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_64450, undefined, t144304, uint32_t(1)); })}; invoke(t144302, NM(212), SITE(96226), t144303, uint32_t(5)); }); });
(void)({ const Value t144305 = P14_64449; ({ const Value t144306[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t144307 = K_64445; ({ const Value t144308[] = {({ const Value t144309 = K_64445; ({ const Value t144310[] = {({ const Value t144311 = get(K_64445, NM(154), SITE(96227)); ({ const Value t144312[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t144311, NM(237), SITE(96228), t144312, uint32_t(1)); }); }), G.WARM11_2069, Value((0.8 * num(get(get(K_64445, NM(154), SITE(96229)), NM(189), SITE(96230)))))}; invoke(t144309, NM(199), SITE(96231), t144310, uint32_t(3)); }); })}; invoke(t144307, NM(198), SITE(96232), t144308, uint32_t(1)); }); })}; invoke(t144305, NM(212), SITE(96233), t144306, uint32_t(5)); }); });
(void)({ const Value t144313 = P14_64449; ({ const Value t144314[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t144315[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_64450, undefined, t144315, uint32_t(1)); })}; invoke(t144313, NM(461), SITE(96234), t144314, uint32_t(2)); }); });
(void)({ const Value t144316 = P14_64449; ({ const Value t144317[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t144318[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_64450, undefined, t144318, uint32_t(1)); })}; invoke(t144316, NM(461), SITE(96235), t144317, uint32_t(3)); }); });
(void)({ const Value t144319 = P14_64449; ({ const Value t144320[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t144321[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_64450, undefined, t144321, uint32_t(1)); }), Value(false)}; invoke(t144319, NM(215), SITE(96236), t144320, uint32_t(5)); }); });
if (less(get(get(K_64445, NM(154), SITE(96237)), NM(189), SITE(96238)), Value(0.01), 1)) {
(void)({ const Value t144322[] = {K_64445, ({ const Value t144323 = P14_64449; ({ const Value t144324[] = {Value(0.0)}; invoke(t144323, NM(90), SITE(96239), t144324, uint32_t(1)); }); }), ({ const Value t144325 = P14_64449; ({ const Value t144326[] = {Value(1.6)}; invoke(t144325, NM(207), SITE(96240), t144326, uint32_t(1)); }); }), Value((1.6 * num(m3_64448))), G.WARM11_2069, Value((0.4 * num(get(get(K_64445, NM(154), SITE(96241)), NM(189), SITE(96242)))))}; call(G.glow2_2079, undefined, t144322, uint32_t(6)); });
}
{ double e_64453 = 0.0;
for (; (e_64453 < 3.0); (e_64453 = (e_64453 + 1.0))) {
{
Value u_64454 = f47(time_64452, 0.2, e_64453, Value(3.0), undefined);
(void)({ Value t144335 = ({ const Value t144328 = P14_64449; ({ const Value t144329[] = {Value((0.55 + (std::sin(({ double t144330 = (num(u_64454) * 6.0); (t144330 + e_64453); })) * 0.1)))}; invoke(t144328, NM(90), SITE(96243), t144329, uint32_t(1)); }); }); Value t144336 = ({ const Value t144331 = P14_64449; ({ const Value t144332[] = {Value((1.4 + (num(u_64454) * 1.5)))}; invoke(t144331, NM(207), SITE(96244), t144332, uint32_t(1)); }); }); double t144337 = ((0.05 + (num(u_64454) * 0.18)) * num(m3_64448)); Value t144338 = ({ const Value t144333 = K_64445; ({ const Value t144334[] = {get(get(K_64445, NM(154), SITE(96245)), NM(246), SITE(96246)), G.WHITE12_2068, Value(0.3)}; invoke(t144333, NM(199), SITE(96247), t144334, uint32_t(3)); }); }); double t144339 = (0.3 * (1.0 - num(u_64454))); f55(c2_64451, t144335, t144336, t144337, t144338, Value(t144339), Value(e_64453)); });
}
} }
return undefined;
}
// louvre 72379
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_64954 = c[0]; Value P14_64955 = c[1]; Value a2_64956 = c[2]; Value b_64957 = c[3]; Value w_64958 = c[4]; Value h4_64959 = c[5]; Value col_64960 = c[6]; Value k_64961 = c[7]; Value big3_64962 = c[8]; 
(void)({ const Value t145574 = P14_64955; ({ const Value t145575[] = {a2_64956, b_64957, w_64958, h4_64959, (less(k_64961, Value(0.5), 0) ? ({ const Value t145576[] = {K_64954, Value((num(k_64961) * 2.0))}; call(G.pane3_2077, undefined, t145576, uint32_t(2)); }) : col_64960)}; invoke(t145574, NM(212), SITE(97122), t145575, uint32_t(5)); }); });
if (less(k_64961, Value(0.5), 0)) {
{
(void)({ const Value t145577 = P14_64955; ({ const Value t145578[] = {Value((num(a2_64956) - (num(w_64958) * 0.42))), b_64957, Value((num(w_64958) * 0.42)), h4_64959, col_64960}; invoke(t145577, NM(212), SITE(97123), t145578, uint32_t(5)); }); });
(void)({ const Value t145579 = P14_64955; ({ const Value t145580[] = {add(a2_64956, w_64958), b_64957, Value((num(w_64958) * 0.42)), h4_64959, col_64960}; invoke(t145579, NM(212), SITE(97124), t145580, uint32_t(5)); }); });
}
}
if (truthy(big3_64962)) {
{
Value l_64963 = Value(array());
{ double e_64964 = 1.0;
for (; (e_64964 < 6.0); (e_64964 = (e_64964 + 1.0))) {
(void)({ const Value t145582 = l_64963; ({ const Value t145583[] = {listed({listed({add(a2_64956, Value((less(k_64961, Value(0.5), 0) ? ((-num(w_64958)) * 0.42) : 0.0))), add(b_64957, Value(((num(h4_64959) * e_64964) / 6.0)))}), listed({add(a2_64956, (less(k_64961, Value(0.5), 0) ? Value(0.0) : w_64958)), add(b_64957, Value(((num(h4_64959) * e_64964) / 6.0)))})})}; invoke(t145582, NM(5), SITE(97125), t145583, uint32_t(1)); }); });
} }
if (less(k_64961, Value(0.5), 0)) {
{ double e_64965 = 1.0;
for (; (e_64965 < 6.0); (e_64965 = (e_64965 + 1.0))) {
(void)({ const Value t145585 = l_64963; ({ const Value t145586[] = {listed({listed({add(a2_64956, w_64958), add(b_64957, Value(((num(h4_64959) * e_64965) / 6.0)))}), listed({add(a2_64956, Value((num(w_64958) * 1.42))), add(b_64957, Value(((num(h4_64959) * e_64965) / 6.0)))})})}; invoke(t145585, NM(5), SITE(97126), t145586, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t145587 = l_64963; ({ const Value t145588[] = {listed({listed({add(a2_64956, Value((num(w_64958) / 2.0))), b_64957}), listed({add(a2_64956, Value((num(w_64958) / 2.0))), add(b_64957, h4_64959)})})}; invoke(t145587, NM(5), SITE(97127), t145588, uint32_t(1)); }); });
}
(void)({ const Value t145589 = P14_64955; ({ const Value t145590[] = {l_64963, ({ const Value t145591[] = {K_64954, Value(0.26)}; call(G.shade5_2149, undefined, t145591, uint32_t(2)); }), Value(0.6)}; invoke(t145589, NM(213), SITE(97128), t145590, uint32_t(3)); }); });
}
}
return undefined;
}
// fumaroles 72993
Value w10614(const Call& c) { Globals& G = *now_; (void)c;     Value K_65166 = c[0]; Value i_65167 = c[1]; Value T4_65168 = c[2]; 
Value P14_65169 = ({ const Value t146321[] = {K_65166, T4_65168, Value(1.0), Value(2.0)}; call(G.P0_2148, undefined, t146321, uint32_t(4)); }); const Value t146322 = T4_65168; needObject(t146322); Value r_65170 = get(t146322, NM(108), SITE(97560)); const Value t146323 = K_65166; needObject(t146323); Value c2_65171 = get(t146323, NM(110), SITE(97561)); Value L2_65172 = get(t146323, NM(154), SITE(97562)); Value time_65173 = get(t146323, NM(105), SITE(97563));
(void)({ const Value t146324 = P14_65169; ({ const Value t146325[] = {listed({listed({Value((-30.0)), Value(0.0)}), listed({Value((-26.0)), Value(2.4)}), listed({Value((-17.0)), Value(3.4)}), listed({Value((-9.0)), Value(2.4)}), listed({Value((-2.0)), Value(4.6)}), listed({Value(8.0), Value(5.4)}), listed({Value(15.0), Value(3.4)}), listed({Value(24.0), Value(3.6)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t146326 = T4_65168; ({ const Value t146327[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t146326, NM(206), SITE(97564), t146327, uint32_t(1)); }); })}; invoke(t146324, NM(211), SITE(97565), t146325, uint32_t(2)); }); });
{ double e_65174 = 0.0;
for (; (e_65174 < 7.0); (e_65174 = (e_65174 + 1.0))) {
(void)({ const Value t146329 = P14_65169; ({ const Value t146330[] = {({ const Value t146331[] = {({ Value t146332 = get(i_65167, NM(86), SITE(97566)); add(t146332, Value(e_65174)); }), Value(({ double t146334 = ((-21.0) + (e_65174 * 7.0)); (t146334 + (2.0 * num(({ const Value t146333[] = {Value(e_65174)}; call(r_65170, undefined, t146333, uint32_t(1)); })))); })), Value((1.4 + (1.8 * num(({ const Value t146335[] = {Value((10.0 + e_65174))}; call(r_65170, undefined, t146335, uint32_t(1)); }))))), Value(2.6), Value(0.8), Value(11.0), Value(0.4)}; call(G.blob2_2092, undefined, t146331, uint32_t(7)); }), ({ const Value t146336 = T4_65168; ({ const Value t146337[] = {(truthy(double(i32(e_65174) & i32(1.0))) ? listed({Value(206.0), Value(190.0), Value(92.0)}) : listed({Value(222.0), Value(212.0), Value(138.0)}))}; invoke(t146336, NM(206), SITE(97567), t146337, uint32_t(1)); }); }), Value(false)}; invoke(t146329, NM(211), SITE(97568), t146330, uint32_t(3)); }); });
} }
{ double e_65175 = 0.0;
for (; (e_65175 < 14.0); (e_65175 = (e_65175 + 1.0))) {
{
double a2_65176 = ({ double t146340 = ((-30.0) + (e_65175 * 4.6)); (t146340 + (2.0 * num(({ const Value t146339[] = {Value((20.0 + e_65175))}; call(r_65170, undefined, t146339, uint32_t(1)); })))); }); double s2_65177 = (0.7 + (1.5 * num(({ const Value t146341[] = {Value((40.0 + e_65175))}; call(r_65170, undefined, t146341, uint32_t(1)); }))));
(void)({ const Value t146342 = P14_65169; ({ const Value t146343[] = {listed({listed({Value((a2_65176 - (s2_65177 * 1.3))), Value((-0.2))}), listed({Value((a2_65176 - (s2_65177 * 0.9))), Value((s2_65177 * 0.5))}), listed({Value((a2_65176 - (s2_65177 * 0.3))), Value((s2_65177 * (0.7 + (0.5 * num(({ const Value t146344[] = {Value((60.0 + e_65175))}; call(r_65170, undefined, t146344, uint32_t(1)); }))))))}), listed({Value((a2_65176 + (s2_65177 * 0.4))), Value((s2_65177 * 0.8))}), listed({Value((a2_65176 + (s2_65177 * 0.9))), Value((s2_65177 * 0.3))}), listed({Value((a2_65176 + (s2_65177 * 1.4))), Value((-0.2))})}), ({ const Value t146345 = T4_65168; ({ const Value t146346[] = {(truthy(double(i32(e_65175) & i32(1.0))) ? listed({Value(78.0), Value(74.0), Value(74.0)}) : listed({Value(96.0), Value(90.0), Value(86.0)}))}; invoke(t146345, NM(206), SITE(97569), t146346, uint32_t(1)); }); }), Value(false)}; invoke(t146342, NM(211), SITE(97570), t146343, uint32_t(3)); }); });
}
} }
{ double j_65178 = 0.0;
for (; (j_65178 < 4.0); (j_65178 = (j_65178 + 1.0))) {
{ double e_65179 = 0.0;
for (; (e_65179 < 7.0); (e_65179 = (e_65179 + 1.0))) {
{
Value u_65180 = ({ double t146349 = e_65179; f47(time_65173, 0.1, t146349, Value(7.0), Value((j_65178 * 0.13))); });
(void)({ Value t146362 = ({ const Value t146350 = P14_65169; ({ const Value t146351[] = {Value(({ double t146354 = ({ double t146352 = ((-20.0) + (j_65178 * 13.0)); (t146352 + ((9.0 * num(u_65180)) * num(u_65180))); }); (t146354 + (std::sin(({ double t146353 = (num(u_65180) * 6.0); (t146353 + j_65178); })) * 0.8)); }))}; invoke(t146350, NM(90), SITE(97571), t146351, uint32_t(1)); }); }); Value t146363 = ({ const Value t146355 = P14_65169; ({ const Value t146356[] = {Value((3.0 + (14.0 * num(u_65180))))}; invoke(t146355, NM(207), SITE(97572), t146356, uint32_t(1)); }); }); double t146364 = ({ double t146357 = (1.0 + (4.4 * num(u_65180))); (t146357 * num(get(T4_65168, NM(200), SITE(97573)))); }); Value t146365 = ({ const Value t146358 = K_65166; ({ const Value t146359[] = {get(L2_65172, NM(246), SITE(97574)), G.WHITE13_2144, Value((0.3 + (0.4 * num(get(L2_65172, NM(231), SITE(97575))))))}; invoke(t146358, NM(199), SITE(97576), t146359, uint32_t(3)); }); }); double t146366 = ({ double t146361 = (0.55 * (1.0 - num(u_65180))); (t146361 * num(({ const Value t146360[] = {u_65180, Value(0.0), Value(0.08)}; call(G.ease_28, undefined, t146360, uint32_t(3)); }))); }); f55(c2_65171, t146362, t146363, t146364, t146365, Value(t146366), Value(e_65179)); });
}
} }
} }
return undefined;
}
// function 73397
Value w10652(const Call& c) { (void)c;   const Value l_65473 = c.fn->held_()[0];  Value e_65486 = c[0]; 
return listed({listed({listed({Value((num(element(element(l_65473, e_65486), 0.0)) - 0.8)), Value((-0.6))}), listed({add(element(element(l_65473, e_65486), 0.0), Value(0.3)), add(element(element(l_65473, e_65486), 1.0), Value(1.2))})}), listed({listed({add(element(element(l_65473, e_65486), 0.0), Value(0.8)), Value((-0.6))}), listed({Value((num(element(element(l_65473, e_65486), 0.0)) - 0.3)), add(element(element(l_65473, e_65486), 1.0), Value(1.2))})})});
}
// beachhuts 74304
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value K_65899 = c[0]; Value i_65900 = c[1]; Value T4_65901 = c[2]; 
double n3_65902 = 9.0; Value P14_65903 = ({ const Value t148276[] = {K_65899, get(T4_65901, NM(90), SITE(98718)), add(get(T4_65901, NM(33), SITE(98719)), Value(1.0)), get(T4_65901, NM(200), SITE(98720)), get(T4_65901, NM(204), SITE(98721))}; call(G.pen5_2078, undefined, t148276, uint32_t(5)); }); Value col_65904 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t148277 = 0.9; set(get(K_65899, NM(110), SITE(98722)), NM(144), Value(t148277), SITE(98723)); t148277; });
{ double e_65905 = 0.0;
for (; (e_65905 < n3_65902); (e_65905 = (e_65905 + 1.0))) {
{
double a2_65906 = ((e_65905 - (n3_65902 / 2.0)) * 3.5); Value q2_65907 = ({ const Value t148279 = T4_65901; ({ const Value t148280[] = {element(col_65904, Jmod(num(({ double t148281 = (e_65905 * 5.0); add(Value(t148281), get(i_65900, NM(86), SITE(98724))); })), 6.0))}; invoke(t148279, NM(206), SITE(98725), t148280, uint32_t(1)); }); });
(void)({ const Value t148282 = P14_65903; ({ const Value t148283[] = {listed({listed({listed({Value((a2_65906 + 0.2)), Value(0.0)}), listed({Value((a2_65906 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_65906 + 2.2)), Value(0.0)}), listed({Value((a2_65906 + 2.2)), Value(0.7)})})}), ({ const Value t148284 = T4_65901; ({ const Value t148285[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t148284, NM(206), SITE(98726), t148285, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T4_65901, NM(200), SITE(98727))))))}; invoke(t148282, NM(213), SITE(98728), t148283, uint32_t(3)); }); });
(void)({ const Value t148286 = P14_65903; ({ const Value t148287[] = {Value(a2_65906), Value(0.6), Value(2.4), Value(2.0), q2_65907}; invoke(t148286, NM(212), SITE(98729), t148287, uint32_t(5)); }); });
(void)({ const Value t148288 = P14_65903; ({ const Value t148289[] = {listed({listed({Value((a2_65906 - 0.2)), Value(2.5)}), listed({Value((a2_65906 + 1.2)), Value(3.6)}), listed({Value((a2_65906 + 2.6)), Value(2.5)})}), q2_65907}; invoke(t148288, NM(211), SITE(98730), t148289, uint32_t(2)); }); });
(void)({ const Value t148290 = P14_65903; ({ const Value t148291[] = {Value((a2_65906 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t148292 = T4_65901; ({ const Value t148293[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t148292, NM(206), SITE(98731), t148293, uint32_t(1)); }); })}; invoke(t148290, NM(212), SITE(98732), t148291, uint32_t(5)); }); });
(void)({ const Value t148294 = P14_65903; ({ const Value t148295[] = {listed({listed({listed({Value((a2_65906 + 0.7)), Value(0.6)}), listed({Value((a2_65906 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_65906 + 1.7)), Value(0.6)}), listed({Value((a2_65906 + 1.4)), Value(0.0)})})}), ({ const Value t148296 = T4_65901; ({ const Value t148297[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t148296, NM(206), SITE(98733), t148297, uint32_t(1)); }); }), Value(1.0)}; invoke(t148294, NM(213), SITE(98734), t148295, uint32_t(3)); }); });
}
} }
return undefined;
}
// species 76085
Value w10856(const Call& c) { (void)c;     Value r_66727 = c[0]; Value d_66728 = c[1]; 
return (less(r_66727, Value(0.34), 0) ? listed({TX(7645), Value(9.0), Value(17.0)}) : (less(r_66727, Value(0.56), 0) ? listed({TX(63), Value(6.0), Value(11.0)}) : (less(r_66727, Value(0.72), 0) ? listed({TX(2021), Value(2.4), Value(5.0)}) : (less(r_66727, Value((0.92 - (num(d_66728) * 0.02))), 0) ? listed({TX(1724), Value(0.5), Value(1.2)}) : listed({TX(7507), Value(1.6), Value(3.4)})))));
}
// species 76229
Value w10861(const Call& c) { (void)c;     Value r_66734 = c[0]; 
return (less(r_66734, Value(0.66), 0) ? listed({TX(1724), Value(0.4), Value(0.9)}) : (less(r_66734, Value(0.78), 0) ? listed({TX(7622), Value(5.0), Value(11.0)}) : (less(r_66734, Value(0.92), 0) ? listed({TX(2021), Value(2.0), Value(4.0)}) : listed({TX(97), Value(0.5), Value(1.6)}))));
}
// seagrape 78024
Value w11008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67238 = c[0]; 
Value m3_67239 = listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.74), Value(0.3)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.4)), Value(0.46)}), listed({Value((-0.74)), Value(0.3)}), listed({Value((-0.6)), Value(0.0)})})});
{ double i_67241 = 0.0;
for (; (i_67241 < 9.0); (i_67241 = (i_67241 + 1.0))) {
{
double u_67242 = (((i_67241 / 8.0) * 2.0) - 1.0);
(void)({ const Value t151618 = m3_67239; ({ const Value t151619[] = {({ const Value t151620[] = {Value(({ double t151621 = (num(s2_67238) * 5.0); (t151621 + i_67241); })), Value((u_67242 * 0.6)), Value(((0.34 + ((0.3 * (1.0 - (u_67242 * u_67242))) * num(({ const Value t151622[] = {s2_67238, Value(i_67241)}; call(G.hash_29, undefined, t151622, uint32_t(2)); })))) + 0.12)), Value(0.26), Value(0.24), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t151620, uint32_t(7)); })}; invoke(t151618, NM(5), SITE(100656), t151619, uint32_t(1)); }); });
}
} }
(void)({ const Value t151623 = m3_67239; ({ const Value t151624[] = {({ const Value t151625[] = {s2_67238, Value(0.0), Value(0.74), Value(0.3), Value(0.22), Value(9.0), Value(0.3)}; call(G.blob2_2092, undefined, t151625, uint32_t(7)); })}; invoke(t151623, NM(5), SITE(100657), t151624, uint32_t(1)); }); });
Value g_67240 = ({ const Value t151626[] = {m3_67239}; call(G.many3_2088, undefined, t151626, uint32_t(1)); });
(void)({ const Value t151627 = listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.6), Value(0.7)}), listed({Value(0.82), Value(0.34)}), listed({Value(0.8), Value(0.0)})}); set(g_67240, NM(312), t151627, SITE(100658)); t151627; });
return g_67240;
}
// function 81126
Value w11233(const Call& c) { (void)c;     Value __68739 = c[0]; Value e_68740 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_68740), 4.0) * 5.5))), Value(((num(e_68740) * 3.4) + 2.0))});
}
// function 81644
Value w11284(const Call& c) { (void)c;     const Value t157280 = listOf(c[0]); Value x_69105 = element(t157280, 0.0); Value y_69106 = element(t157280, 1.0); 
return listed({x_69105, add(y_69106, Value(2.0))});
}
// coffeewindow 82249
Value w11347(const Call& c) { Globals& G = *now_; (void)c;     Value K_69546 = c[0]; Value q2_69547 = c[1]; Value T4_69548 = c[2]; 
Value P14_69549 = ({ const Value t158660[] = {K_69546, T4_69548}; call(G.S0_2421, undefined, t158660, uint32_t(2)); }); Value f3_69550 = get(T4_69548, NM(143), SITE(104738));
(void)({ const Value t158661 = P14_69549; ({ const Value t158662[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t158663[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_69550, undefined, t158663, uint32_t(1)); })}; invoke(t158661, NM(212), SITE(104739), t158662, uint32_t(5)); }); });
(void)({ const Value t158664 = P14_69549; ({ const Value t158665[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t158666 = K_69546; ({ const Value t158667[] = {({ const Value t158668 = K_69546; ({ const Value t158669[] = {({ const Value t158670 = get(K_69546, NM(154), SITE(104740)); ({ const Value t158671[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t158670, NM(237), SITE(104741), t158671, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_69546, NM(154), SITE(104742)), NM(189), SITE(104743)))))}; invoke(t158668, NM(199), SITE(104744), t158669, uint32_t(3)); }); })}; invoke(t158666, NM(198), SITE(104745), t158667, uint32_t(1)); }); })}; invoke(t158664, NM(212), SITE(104746), t158665, uint32_t(5)); }); });
(void)({ const Value t158672 = P14_69549; ({ const Value t158673[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t158674[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_69550, undefined, t158674, uint32_t(1)); })}; invoke(t158672, NM(212), SITE(104747), t158673, uint32_t(5)); }); });
(void)({ const Value t158675 = P14_69549; ({ const Value t158676[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t158677[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_69550, undefined, t158677, uint32_t(1)); })}; invoke(t158675, NM(211), SITE(104748), t158676, uint32_t(2)); }); });
(void)({ const Value t158678 = P14_69549; ({ const Value t158679[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t158680[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_69550, undefined, t158680, uint32_t(1)); }), Value(1.2)}; invoke(t158678, NM(213), SITE(104749), t158679, uint32_t(3)); }); });
(void)({ const Value t158681 = P14_69549; ({ const Value t158682[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t158683[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_69550, undefined, t158683, uint32_t(1)); })}; invoke(t158681, NM(212), SITE(104750), t158682, uint32_t(5)); }); });
(void)({ const Value t158684 = P14_69549; ({ const Value t158685[] = {TX(7888), Value(0.0), Value(3.12), Value(0.42), ({ const Value t158686[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_69550, undefined, t158686, uint32_t(1)); })}; invoke(t158684, NM(60), SITE(104751), t158685, uint32_t(5)); }); });
(void)({ const Value t158687[] = {K_69546, P14_69549, Value(0.4), Value(1.1), ({ const Value t158688[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_69550, undefined, t158688, uint32_t(1)); }), ({ const Value t158689[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_69550, undefined, t158689, uint32_t(1)); })}; call(G.body_2389, undefined, t158687, uint32_t(6)); });
{ double e_69551 = 0.0;
for (; (e_69551 < 3.0); (e_69551 = (e_69551 + 1.0))) {
(void)({ const Value t158691 = P14_69549; ({ const Value t158692[] = {Value(((-1.4) + (e_69551 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t158693[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_69550, undefined, t158693, uint32_t(1)); }), Value(false)}; invoke(t158691, NM(212), SITE(104752), t158692, uint32_t(6)); }); });
} }
{ double e_69552 = 0.0;
for (; (e_69552 < 4.0); (e_69552 = (e_69552 + 1.0))) {
(void)({ const Value t158695 = K_69546; ({ const Value t158696[] = {({ Value t158698 = get(q2_69547, NM(64), SITE(104753)); add(t158698, ({ Value t158697 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t158697, e_69552); })); }), Value((num(get(q2_69547, NM(88), SITE(104754))) - 0.4)), ({ Obj* t158699 = object(6); copyInto(t158699, ({ const Value t158700 = K_69546; ({ const Value t158701[] = {({ Value t158702 = get(q2_69547, NM(92), SITE(104755)); add(t158702, Value(e_69552)); })}; invoke(t158700, NM(330), SITE(104756), t158701, uint32_t(1)); }); })); t158699->put(NM(96), ({ Value t158703 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t158703, e_69552); })); t158699->put(NM(95), ((e_69552 == 1.0) ? TX(949) : TX(51))); t158699->put(NM(10), ((e_69552 == 2.0) ? TX(613) : ({ 0.0; undefined; }))); t158699->put(NM(125), Value(double(i32(e_69552) & i32(1.0)))); t158699->put(NM(126), TX(7889)); Value{t158699}; })}; invoke(t158695, NM(107), SITE(104757), t158696, uint32_t(3)); }); });
} }
if (less(({ const Value t158704 = T4_69548; ({ const Value t158705[] = {Value(5.0)}; invoke(t158704, NM(108), SITE(104758), t158705, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t158706 = K_69546; ({ const Value t158707[] = {add(get(q2_69547, NM(64), SITE(104759)), Value(5.0)), get(q2_69547, NM(88), SITE(104760)), ({ Obj* t158708 = object(4); copyInto(t158708, ({ const Value t158709 = K_69546; ({ const Value t158710[] = {add(get(q2_69547, NM(92), SITE(104761)), Value(7.0))}; invoke(t158709, NM(330), SITE(104762), t158710, uint32_t(1)); }); })); t158708->put(NM(95), TX(856)); t158708->put(NM(517), TX(918)); t158708->put(NM(96), Value((-1.0))); Value{t158708}; })}; invoke(t158706, NM(107), SITE(104763), t158707, uint32_t(3)); }); });
for (Walk t158711(listed({Value(4.3), Value(4.62)})); t158711.next();) { Value a2_69553 = t158711.now();
(void)({ const Value t158712 = P14_69549; ({ const Value t158713[] = {listed({listed({a2_69553, Value(0.3)}), listed({Value((num(a2_69553) - 0.03)), Value(0.72)}), listed({add(a2_69553, Value(0.29)), Value(0.72)}), listed({add(a2_69553, Value(0.26)), Value(0.3)})}), ({ const Value t158714[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_69550, undefined, t158714, uint32_t(1)); })}; invoke(t158712, NM(211), SITE(104764), t158713, uint32_t(2)); }); });
}
}
}
return undefined;
}
// r 82699
Value f11394(double n3_69776, Value i_69760, Box* e_69767) { Globals& G = *now_; 
return ({ const Value t159308[] = {get(i_69760, NM(86), SITE(105105)), e_69767->v, Value(n3_69776)}; call(G.hash_29, undefined, t159308, uint32_t(3)); });
}
// species 83459
Value w11450(const Call& c) { (void)c;     Value r_69883 = c[0]; 
return (less(r_69883, Value(0.34), 0) ? listed({TX(2034), Value(11.0), Value(19.0)}) : (less(r_69883, Value(0.62), 0) ? listed({TX(2043), Value(8.0), Value(16.0)}) : (less(r_69883, Value(0.84), 0) ? listed({TX(7920), Value(16.0), Value(26.0)}) : listed({TX(7886), Value(13.0), Value(22.0)}))));
}
// ends3 83780
Value w11474(const Call& c) { (void)c;     Value q2_69948 = c[0]; 
return (less(get(q2_69948, NM(91), SITE(105274)), Value(0.0), 1) ? listed({Value(0.0), Value(1.0)}) : (less(get(q2_69948, NM(91), SITE(105273)), Value(0.0), 0) ? listed({Value(1.0), Value(0.0)}) : listed({Value(1.0), Value(1.0)})));
}
// function 85346
Value w11654(const Call& c) { Globals& G = *now_; (void)c;     Value e_70807 = c[0]; 
return Value(!truthy(({ const Value t161353 = G.ONCE_2568; ({ const Value t161354[] = {element(e_70807, 0.0)}; invoke(t161353, NM(249), SITE(106276), t161354, uint32_t(1)); }); })));
}
// chochin 90708
Value w11988(const Call& c) { Globals& G = *now_; (void)c;     Value K_72372 = c[0]; Value P14_72373 = c[1]; Value x_72374 = c[2]; Value y_72375 = c[3]; Value w_72376 = c[4]; Value h4_72377 = c[5]; Value t_72378 = c[6]; Value t165078 = c[7]; if (t165078.undef()) t165078 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_72379 = t165078; Value t165079 = c[8]; if (t165079.undef()) t165079 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_72380 = t165079; Value t165080 = c[9]; if (t165080.undef()) t165080 = Value(1.0); Value on13_72381 = t165080; 
double n3_72382 = (num(({ const Value t165081[] = {K_72372}; call(G.eve3_2801, undefined, t165081, uint32_t(1)); })) * num(on13_72381));
if ((n3_72382 > 0.02)) {
(void)({ const Value t165082[] = {K_72372, ({ const Value t165083 = P14_72373; ({ const Value t165084[] = {x_72374}; invoke(t165083, NM(90), SITE(108456), t165084, uint32_t(1)); }); }), ({ const Value t165085 = P14_72373; ({ const Value t165086[] = {y_72375}; invoke(t165085, NM(207), SITE(108457), t165086, uint32_t(1)); }); }), Value(((Jmax(num(w_72376), num(h4_72377)) * 1.5) * num(get(P14_72373, NM(200), SITE(108458))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_72382))}; call(G.glow2_2079, undefined, t165082, uint32_t(6)); });
}
const Value t165087 = K_72372; needObject(t165087); Value c2_72383 = get(t165087, NM(110), SITE(108459));
(void)({ const Value t165088 = c2_72383; invoke(t165088, NM(141), SITE(108460), nullptr, uint32_t(0)); });
(void)({ const Value t165089 = c2_72383; ({ const Value t165090[] = {({ const Value t165091 = P14_72373; ({ const Value t165092[] = {x_72374}; invoke(t165091, NM(90), SITE(108461), t165092, uint32_t(1)); }); }), ({ const Value t165093 = P14_72373; ({ const Value t165094[] = {y_72375}; invoke(t165093, NM(207), SITE(108462), t165094, uint32_t(1)); }); }), Value(({ double t165095 = (num(w_72376) / 2.0); (t165095 * num(get(P14_72373, NM(200), SITE(108463)))); })), Value(({ double t165096 = (num(h4_72377) / 2.0); (t165096 * num(get(P14_72373, NM(200), SITE(108464)))); })), Value(0.0), Value(0.0), Value(G.TAU52_2780)}; invoke(t165089, NM(142), SITE(108465), t165090, uint32_t(7)); }); });
(void)({ const Value t165100 = ({ const Value t165097[] = {K_72372, ({ const Value t165098 = K_72372; ({ const Value t165099[] = {q2_72379, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_72382))}; invoke(t165098, NM(199), SITE(108466), t165099, uint32_t(3)); }); }), on13_72381}; call(G.lit4_2803, undefined, t165097, uint32_t(3)); }); set(c2_72383, NM(49), t165100, SITE(108467)); t165100; });
(void)({ const Value t165101 = c2_72383; invoke(t165101, NM(143), SITE(108468), nullptr, uint32_t(0)); });
if (((num(w_72376) * num(get(P14_72373, NM(200), SITE(108469)))) > 5.0)) {
{
(void)({ const Value t165103 = ({ const Value t165102[] = {K_72372, Value(0.3)}; call(G.shade7_2809, undefined, t165102, uint32_t(2)); }); set(c2_72383, NM(140), t165103, SITE(108470)); t165103; });
(void)({ const Value t165104 = c2_72383; invoke(t165104, NM(145), SITE(108471), nullptr, uint32_t(0)); });
}
}
if (((num(h4_72377) * num(get(P14_72373, NM(200), SITE(108472)))) > 12.0)) {
(void)({ const Value t165105 = P14_72373; ({ const Value t165106[] = {({ const Value t165107 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t165108[] = {Value(function(w11989, "", 1, {x_72374, w_72376, y_72375, h4_72377}, 2))}; invoke(t165107, NM(41), SITE(108473), t165108, uint32_t(1)); }); }), ({ const Value t165109[] = {K_72372, Value(0.16)}; call(G.shade7_2809, undefined, t165109, uint32_t(2)); }), Value(0.6)}; invoke(t165105, NM(213), SITE(108474), t165106, uint32_t(3)); }); });
}
for (Walk t165110(listed({Value((-1.0)), Value(1.0)})); t165110.next();) { Value d_72385 = t165110.now();
(void)({ const Value t165111 = P14_72373; ({ const Value t165112[] = {Value((num(x_72374) - (num(w_72376) * 0.3))), Value(({ Value t165113 = add(y_72375, Value(((num(d_72385) * num(h4_72377)) * 0.48))); (num(t165113) - (num(h4_72377) * 0.04)); })), Value((num(w_72376) * 0.6)), Value((num(h4_72377) * 0.08)), ({ const Value t165115 = ({ const Value t165114[] = {K_72372}; call(G.near6_2075, undefined, t165114, uint32_t(1)); }); ({ const Value t165116[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t165115, undefined, t165116, uint32_t(1)); }); }), Value(false)}; invoke(t165111, NM(212), SITE(108475), t165112, uint32_t(6)); }); });
}
if (truthy(t_72378)) {
(void)({ const Value t165117[] = {K_72372, P14_72373, t_72378, x_72374, add(add(y_72375, Value(((num(lengthOf(({ Arr* t165118 = array(1); spread(t165118, t_72378); Value{t165118}; }), SITE(108476))) * num(h4_72377)) * 0.13))), Value(0.02)), Value((num(h4_72377) * 0.24)), ({ const Value t165119 = K_72372; ({ const Value t165120[] = {ink_72380, Value(0.92)}; invoke(t165119, NM(198), SITE(108477), t165120, uint32_t(2)); }); })}; call(G.down2_2800, undefined, t165117, uint32_t(7)); });
}
return undefined;
}
// matsu 90744
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value s2_72412 = c[0]; 
double b_72413 = ((num(({ const Value t165161[] = {s2_72412, Value(1.0)}; call(G.hash_29, undefined, t165161, uint32_t(2)); })) - 0.5) * 0.5); Value m3_72415 = Value(array()); Value bark2_72416 = Value(array());
{ double i_72420 = 0.0;
for (; (i_72420 <= 8.0); (i_72420 = (i_72420 + 1.0))) {
(void)({ const Value t165163 = bark2_72416; ({ const Value t165164[] = {listed({Value(({ double t165165 = f11996(((i_72420 / 8.0) * 0.86), b_72413, s2_72412); (t165165 - (0.03 * (1.0 - (i_72420 / 11.0)))); })), Value(((i_72420 / 8.0) * 0.86))})}; invoke(t165163, NM(5), SITE(108493), t165164, uint32_t(1)); }); });
} }
{ double i_72421 = 8.0;
for (; (i_72421 >= 0.0); (i_72421 = (i_72421 - 1.0))) {
(void)({ const Value t165167 = bark2_72416; ({ const Value t165168[] = {listed({Value(({ double t165169 = f11996(((i_72421 / 8.0) * 0.86), b_72413, s2_72412); (t165169 + (0.03 * (1.0 - (i_72421 / 11.0)))); })), Value(((i_72421 / 8.0) * 0.86))})}; invoke(t165167, NM(5), SITE(108494), t165168, uint32_t(1)); }); });
} }
(void)({ const Value t165170 = m3_72415; ({ const Value t165171[] = {bark2_72416}; invoke(t165170, NM(5), SITE(108495), t165171, uint32_t(1)); }); });
double n3_72417 = 6.0;
{ double i_72422 = 0.0;
for (; (i_72422 < n3_72417); (i_72422 = (i_72422 + 1.0))) {
{
double u_72423 = (0.4 + ((0.56 * i_72422) / (n3_72417 - 1.0))); double d_72424 = (truthy(double(i32(i_72422) & i32(1.0))) ? 1.0 : (-1.0)); double w_72425 = ((0.27 * (1.15 - u_72423)) + 0.1); double x_72426 = ({ double t165173 = f11996((u_72423 * 0.86), b_72413, s2_72412); (t165173 + (((d_72424 * w_72425) * 0.72) * ((i_72422 == (n3_72417 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t165174 = m3_72415; ({ const Value t165175[] = {({ const Value t165176[] = {Value(f11996((u_72423 * 0.8), b_72413, s2_72412)), Value((u_72423 * 0.8)), Value(x_72426), Value((u_72423 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2089, undefined, t165176, uint32_t(6)); }), ({ const Value t165177[] = {Value(({ double t165178 = (num(s2_72412) * 11.0); (t165178 + i_72422); })), Value(x_72426), Value((u_72423 * 0.97)), Value(w_72425), Value((0.05 + (0.016 * num(({ const Value t165179[] = {s2_72412, Value(i_72422)}; call(G.hash_29, undefined, t165179, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2092, undefined, t165177, uint32_t(7)); }), ({ const Value t165180[] = {Value(({ double t165181 = (num(s2_72412) * 5.0); (t165181 + i_72422); })), Value((x_72426 + ((d_72424 * w_72425) * 0.2))), Value(((u_72423 * 0.97) + 0.035)), Value((w_72425 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2092, undefined, t165180, uint32_t(7)); })}; invoke(t165174, NM(5), SITE(108496), t165175, uint32_t(3)); }); });
}
} }
Value g_72418 = ({ const Value t165182[] = {m3_72415}; call(G.many3_2088, undefined, t165182, uint32_t(1)); });
(void)({ const Value t165183 = bark2_72416; set(g_72418, NM(195), t165183, SITE(108497)); t165183; });
(void)({ const double t165184 = 20.0; set(g_72418, NM(1402), Value(t165184), SITE(108498)); t165184; });
(void)({ const Value t165185 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f11996(0.3, b_72413, s2_72412) - 0.02)), Value(0.3)}), listed({Value((f11996(0.4, b_72413, s2_72412) - 0.34)), Value(0.42)}), listed({Value((f11996(0.6, b_72413, s2_72412) - 0.1)), Value(0.56)}), listed({Value((f11996(0.6, b_72413, s2_72412) - 0.26)), Value(0.68)}), listed({Value((f11996(0.8, b_72413, s2_72412) - 0.2)), Value(0.88)}), listed({Value(f11996(0.86, b_72413, s2_72412)), Value(1.0)}), listed({Value((f11996(0.8, b_72413, s2_72412) + 0.22)), Value(0.86)}), listed({Value((f11996(0.7, b_72413, s2_72412) + 0.06)), Value(0.72)}), listed({Value((f11996(0.6, b_72413, s2_72412) + 0.32)), Value(0.6)}), listed({Value((f11996(0.4, b_72413, s2_72412) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_72418, NM(312), t165185, SITE(108499)); t165185; });
return g_72418;
}
// function 92016
Value w12062(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72779 = c.fn->held_()[0]; const Value P14_72780 = c.fn->held_()[1]; const Value G15_72783 = c.fn->held_()[2]; const double n3_72785 = num(c.fn->held_()[3]); const Value X_72784 = c.fn->held_()[4]; const Value r_72781 = c.fn->held_()[5];   
return ({ const Value t165734[] = {K_72779, P14_72780, Value(0.0), Value((num(G15_72783) * 0.48)), Value((n3_72785 + 1.0)), X_72784, made(SHAPE(1807), {Value((7.0 + double(i32((num(({ const Value t165735[] = {Value(3.0)}; call(r_72781, undefined, t165735, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_2878, undefined, t165734, uint32_t(7)); });
}
// cornershrineOr 92055
Value w12071(const Call& c) { (void)c;     Value K_72810 = c[0]; Value P14_72811 = c[1]; Value r_72812 = c[2]; Value i_72813 = c[3]; Value G15_72814 = c[4]; Value X_72815 = c[5]; 
return (less(({ const Value t165763[] = {Value(9.0)}; call(r_72812, undefined, t165763, uint32_t(1)); }), Value(0.7), 0) ? f3382(K_72810, P14_72811, 0.4, (num(G15_72814) - 0.8), std::fabs(num(i_72813))) : f3395(K_72810, P14_72811, 0.3, (num(G15_72814) - 0.6), std::fabs(num(i_72813)), X_72815));
}
// looksAt 92776
Value w12087(const Call& c) { (void)c;     Value K_72900 = c[0]; Value l_72901 = c[1]; 
return ({ const Value t165890 = listed({Value((num(get(K_72900, NM(99), SITE(108796))) - 40.0)), get(K_72900, NM(64), SITE(108797)), add(get(K_72900, NM(100), SITE(108798)), Value(40.0))}); ({ const Value t165891[] = {Value(function(w12088, "", 1, {l_72901, K_72900}, 2))}; invoke(t165890, NM(8), SITE(108799), t165891, uint32_t(1)); }); });
}
// waterfall 93825
Value w12134(const Call& c) { Globals& G = *now_; (void)c;     Value K_73231 = c[0]; Value i_73232 = c[1]; Value T4_73233 = c[2]; 
Value P14_73234 = ({ const Value t166738[] = {K_73231, T4_73233}; call(G.at6_2906, undefined, t166738, uint32_t(2)); }); const Value t166739 = K_73231; needObject(t166739); Value c2_73235 = get(t166739, NM(110), SITE(109241)); Value L2_73236 = get(t166739, NM(154), SITE(109242)); Value q2_73237 = get(T4_73233, NM(206), SITE(109243)); double H6_73238 = (34.0 + (26.0 * num(({ const Value t166740 = T4_73233; ({ const Value t166741[] = {Value(1.0)}; invoke(t166740, NM(108), SITE(109244), t166741, uint32_t(1)); }); })))); double W8_73239 = (5.0 + (4.0 * num(({ const Value t166742 = T4_73233; ({ const Value t166743[] = {Value(2.0)}; invoke(t166742, NM(108), SITE(109245), t166743, uint32_t(1)); }); })))); Value white2_73240 = ({ const Value t166744 = K_73231; ({ const Value t166745[] = {({ const Value t166746 = K_73231; ({ const Value t166747[] = {get(i_73232, NM(88), SITE(109246)), ({ const Value t166748 = get(K_73231, NM(154), SITE(109247)); ({ const Value t166749[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t166748, NM(237), SITE(109248), t166749, uint32_t(1)); }); })}; invoke(t166746, NM(256), SITE(109249), t166747, uint32_t(2)); }); }), Value(0.92)}; invoke(t166744, NM(198), SITE(109250), t166745, uint32_t(2)); }); });
(void)({ const Value t166750 = P14_73234; ({ const Value t166751[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_73238 * 0.3)), Value((-40.0)), Value((H6_73238 * 0.62))}), listed({Value((-20.0)), Value((H6_73238 * 1.16)), Value((-4.0)), Value((H6_73238 * 1.12))}), listed({Value(16.0), Value((H6_73238 * 1.2)), Value(40.0), Value((H6_73238 * 0.6))}), listed({Value(54.0), Value((H6_73238 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t166752[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_73237, undefined, t166752, uint32_t(1)); })}; invoke(t166750, NM(461), SITE(109251), t166751, uint32_t(2)); }); });
{ double e_73242 = 0.0;
for (; (e_73242 < 26.0); (e_73242 = (e_73242 + 1.0))) {
{
double x_73243 = ((-66.0) + (e_73242 * 5.3));
if ((std::fabs(x_73243) > 17.0)) {
(void)({ const Value t166754[] = {K_73231, P14_73234, Value(x_73243), Value((10.0 + (7.0 * num(({ const Value t166755 = T4_73233; ({ const Value t166756[] = {Value((60.0 + e_73242))}; invoke(t166755, NM(108), SITE(109252), t166756, uint32_t(1)); }); }))))), (truthy(Jmod(e_73242, 3.0)) ? TX(2314) : TX(8064)), ({ const Value t166757[] = {({ Value t166758 = get(i_73232, NM(86), SITE(109253)); add(t166758, Value(e_73242)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166757, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_73238 * 1.02) * std::exp((-Jpow((x_73243 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t166759 = T4_73233; ({ const Value t166760[] = {Value((90.0 + e_73242))}; invoke(t166759, NM(108), SITE(109254), t166760, uint32_t(1)); }); }))))))}; call(G.grow2_2842, undefined, t166754, uint32_t(8)); });
}
}
} }
(void)({ const Value t166761 = P14_73234; ({ const Value t166762[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_73238 * 0.4))}), listed({Value((-12.0)), Value((H6_73238 * 0.8))}), listed({Value((-6.0)), Value((H6_73238 + 3.0))}), listed({Value(7.0), Value((H6_73238 + 4.0))}), listed({Value(14.0), Value((H6_73238 * 0.82))}), listed({Value(17.0), Value((H6_73238 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t166763[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_73237, undefined, t166763, uint32_t(1)); })}; invoke(t166761, NM(211), SITE(109255), t166762, uint32_t(2)); }); });
(void)({ const Value t166764 = P14_73234; ({ const Value t166765[] = {listed({listed({listed({Value((-12.0)), Value((H6_73238 * 0.7))}), listed({Value((-9.0)), Value((H6_73238 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_73238 * 0.74))}), listed({Value(10.0), Value((H6_73238 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_73238 * 0.4))}), listed({Value((-12.0)), Value((H6_73238 * 0.2))})})}), ({ const Value t166766[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_73237, undefined, t166766, uint32_t(1)); }), Value(1.0)}; invoke(t166764, NM(213), SITE(109256), t166765, uint32_t(3)); }); });
(void)({ const Value t166767 = P14_73234; ({ const Value t166768[] = {listed({listed({Value(((-W8_73239) / 2.0)), Value(H6_73238)}), listed({Value((W8_73239 / 2.0)), Value(H6_73238)}), listed({Value((W8_73239 * 0.62)), Value((H6_73238 * 0.5))}), listed({Value((W8_73239 * 0.8)), Value(0.0)}), listed({Value(((-W8_73239) * 0.8)), Value(0.0)}), listed({Value(((-W8_73239) * 0.56)), Value((H6_73238 * 0.5))})}), white2_73240, Value(false)}; invoke(t166767, NM(211), SITE(109257), t166768, uint32_t(3)); }); });
Value l_73241 = Value(array());
{ double e_73244 = 0.0;
for (; (e_73244 < 16.0); (e_73244 = (e_73244 + 1.0))) {
{
Value u_73245 = ({ Value t166770 = get(K_73231, NM(105), SITE(109258)); double t166771 = e_73244; f47(t166770, 0.5, t166771, Value(16.0), get(i_73232, NM(86), SITE(109259))); }); double x_73246 = (((num(({ const Value t166772 = T4_73233; ({ const Value t166773[] = {Value((20.0 + e_73244))}; invoke(t166772, NM(108), SITE(109260), t166773, uint32_t(1)); }); })) - 0.5) * W8_73239) * 1.1);
(void)({ const Value t166774 = l_73241; ({ const Value t166775[] = {listed({listed({Value(x_73246), Value((H6_73238 * (1.0 - num(u_73245))))}), listed({Value((x_73246 * 1.05)), Value(Jmax(0.0, ((H6_73238 * (1.0 - num(u_73245))) - 4.0)))})})}; invoke(t166774, NM(5), SITE(109261), t166775, uint32_t(1)); }); });
}
} }
(void)({ const Value t166776 = P14_73234; ({ const Value t166777[] = {l_73241, ({ const Value t166778 = K_73231; ({ const Value t166779[] = {({ const Value t166780 = K_73231; ({ const Value t166781[] = {get(i_73232, NM(88), SITE(109262)), ({ const Value t166782 = get(K_73231, NM(154), SITE(109263)); ({ const Value t166783[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t166782, NM(237), SITE(109264), t166783, uint32_t(1)); }); })}; invoke(t166780, NM(256), SITE(109265), t166781, uint32_t(2)); }); }), Value(0.7)}; invoke(t166778, NM(198), SITE(109266), t166779, uint32_t(2)); }); }), Value(1.0)}; invoke(t166776, NM(213), SITE(109267), t166777, uint32_t(3)); }); });
(void)({ const Value t166784[] = {K_73231, P14_73234, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_73232, NM(86), SITE(109268))}; call(G.steam_2850, undefined, t166784, uint32_t(8)); });
{ double e_73247 = 0.0;
for (; (e_73247 < 10.0); (e_73247 = (e_73247 + 1.0))) {
{
double x_73248 = ((e_73247 < 5.0) ? ((-26.0) + (e_73247 * 4.0)) : (10.0 + ((e_73247 - 5.0) * 4.0)));
(void)({ const Value t166786[] = {K_73231, P14_73234, Value(x_73248), Value((8.0 + (6.0 * num(({ const Value t166787 = T4_73233; ({ const Value t166788[] = {Value((40.0 + e_73247))}; invoke(t166787, NM(108), SITE(109269), t166788, uint32_t(1)); }); }))))), (truthy(Jmod(e_73247, 3.0)) ? TX(2314) : TX(2277)), ({ const Value t166789[] = {({ Value t166790 = get(i_73232, NM(86), SITE(109270)); add(t166790, Value(e_73247)); }), Value(6.0)}; call(G.mod2_2855, undefined, t166789, uint32_t(2)); }), null, Value((H6_73238 * (0.1 + (0.72 * ((e_73247 < 5.0) ? (e_73247 / 5.0) : (1.0 - ((e_73247 - 5.0) / 5.0)))))))}; call(G.grow2_2842, undefined, t166786, uint32_t(8)); });
}
} }
if (less(({ const Value t166791 = T4_73233; ({ const Value t166792[] = {Value(5.0)}; invoke(t166791, NM(108), SITE(109271), t166792, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t166793[] = {K_73231, P14_73234, Value(((-W8_73239) - 6.0)), Value(4.0), G.VERM_2786, Value(object())}; call(G.torii_2812, undefined, t166793, uint32_t(6)); });
}
}
return undefined;
}
// rockpair 94056
Value w12151(const Call& c) { Globals& G = *now_; (void)c;     Value K_73402 = c[0]; Value i_73403 = c[1]; Value T4_73404 = c[2]; 
Value P14_73405 = ({ const Value t167267[] = {K_73402, get(T4_73404, NM(90), SITE(109497)), ({ const Value t167268 = K_73402; ({ const Value t167269[] = {Value(0.0), get(i_73403, NM(88), SITE(109498))}; invoke(t167268, NM(269), SITE(109499), t167269, uint32_t(2)); }); }), get(T4_73404, NM(200), SITE(109500)), get(T4_73404, NM(204), SITE(109501))}; call(G.pen6_2792, undefined, t167267, uint32_t(5)); }); Value q2_73406 = ({ const Value t167270 = T4_73404; ({ const Value t167271[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t167270, NM(206), SITE(109502), t167271, uint32_t(1)); }); }); Value g_73407 = ({ const Value t167272 = T4_73404; ({ const Value t167273[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t167272, NM(206), SITE(109503), t167273, uint32_t(1)); }); });
(void)({ const Value t167274 = P14_73405; ({ const Value t167275[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_73406}; invoke(t167274, NM(211), SITE(109504), t167275, uint32_t(2)); }); });
(void)({ const Value t167276 = P14_73405; ({ const Value t167277[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_73407, Value(false)}; invoke(t167276, NM(211), SITE(109505), t167277, uint32_t(3)); }); });
(void)({ const Value t167278 = P14_73405; ({ const Value t167279[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_73406}; invoke(t167278, NM(211), SITE(109506), t167279, uint32_t(2)); }); });
(void)({ const Value t167280 = P14_73405; ({ const Value t167281[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t167282 = T4_73404; ({ const Value t167283[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t167282, NM(206), SITE(109507), t167283, uint32_t(1)); }); }), Value(1.0)}; invoke(t167280, NM(213), SITE(109508), t167281, uint32_t(3)); }); });
(void)({ const Value t167284[] = {K_73402, P14_73405, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_2813, undefined, t167284, uint32_t(7)); });
(void)({ const Value t167285[] = {K_73402, P14_73405, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1816), {Value(1.0)})}; call(G.torii_2812, undefined, t167285, uint32_t(6)); });
(void)({ const Value t167286 = get(K_73402, NM(110), SITE(109509)); invoke(t167286, NM(54), SITE(109510), nullptr, uint32_t(0)); });
(void)({ const Value t167287 = get(K_73402, NM(110), SITE(109511)); ({ const Value t167288[] = {Value(0.0), Value(((-9.0) * num(get(P14_73405, NM(200), SITE(109512)))))}; invoke(t167287, NM(165), SITE(109513), t167288, uint32_t(2)); }); });
(void)({ const Value t167289 = get(K_73402, NM(110), SITE(109514)); invoke(t167289, NM(61), SITE(109515), nullptr, uint32_t(0)); });
(void)({ const Value t167290[] = {K_73402, P14_73405, Value((-10.0)), Value(11.0)}; call(G.surf_2930, undefined, t167290, uint32_t(4)); });
return undefined;
}
// deliveryman 95196
Value w12266(const Call& c) { Globals& G = *now_; (void)c;     Value K_74165 = c[0]; Value q2_74166 = c[1]; Value T4_74167 = c[2]; 
(void)({ const Value t169435[] = {K_74165, get(q2_74166, NM(64), SITE(110696)), get(q2_74166, NM(88), SITE(110697)), get(q2_74166, NM(92), SITE(110698)), Value(36.0), Value(1.3), Value(object()), Value(function(w12267, "", 3, {K_74165, q2_74166, T4_74167}, 2))}; call(G.goes_2910, undefined, t169435, uint32_t(8)); });
return undefined;
}
// catsharbour 95486
Value w12297(const Call& c) { Globals& G = *now_; (void)c;     Value K_74371 = c[0]; Value q2_74372 = c[1]; Value T4_74373 = c[2]; 
(void)({ const Value t170101 = G.littles12_2965; ({ const Value t170102[] = {K_74371, q2_74372, T4_74373}; invoke(t170101, NM(2903), SITE(111105), t170102, uint32_t(3)); }); });
Value P14_74374 = ({ const Value t170103[] = {K_74371, T4_74373}; call(G.at7_2945, undefined, t170103, uint32_t(2)); }); Value f3_74375 = ({ const Value t170104[] = {K_74371}; call(G.near6_2075, undefined, t170104, uint32_t(1)); });
(void)({ const Value t170105 = P14_74374; ({ const Value t170106[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t170107[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_74375, undefined, t170107, uint32_t(1)); })}; invoke(t170105, NM(212), SITE(111106), t170106, uint32_t(5)); }); });
(void)({ const Value t170108 = P14_74374; ({ const Value t170109[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t170110[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_74375, undefined, t170110, uint32_t(1)); }), Value(1.6)}; invoke(t170108, NM(213), SITE(111107), t170109, uint32_t(3)); }); });
{ double e_74376 = 0.0;
for (; (e_74376 < 2.0); (e_74376 = (e_74376 + 1.0))) {
(void)({ const Value t170112 = K_74371; ({ const Value t170113[] = {TX(1260), ({ Value t170114 = add(get(q2_74372, NM(64), SITE(111108)), Value(2.9)); add(t170114, Value((e_74376 * 0.6))); }), get(q2_74372, NM(88), SITE(111109)), made(SHAPE(1529), {Value((-1.0)), ({ Value t170115 = listed({TX(70), TX(8142)}); element(t170115, e_74376); })})}; invoke(t170112, NM(926), SITE(111110), t170113, uint32_t(4)); }); });
} }
return undefined;
}
// function 95917
Value w12343(const Call& c) { (void)c;   const Value P14_74633 = c.fn->held_()[0]; const Value K_74628 = c.fn->held_()[1]; const Value T4_74631 = c.fn->held_()[2];  const Value t170841 = listOf(c[0]); Value t_74639 = element(t170841, 0.0); Value p_74640 = element(t170841, 1.0); Value q2_74641 = element(t170841, 2.0); Value e_74642 = c[1]; 
double y_74643 = (4.9 - (num(e_74642) * 1.14));
(void)({ const Value t170842 = P14_74633; ({ const Value t170843[] = {Value((-1.7)), Value(y_74643), Value(3.4), Value(1.06), f12341(listed({Value(24.0), Value(26.0), Value(30.0)}), K_74628, T4_74631)}; invoke(t170842, NM(212), SITE(111486), t170843, uint32_t(5)); }); });
(void)({ const Value t170844 = P14_74633; ({ const Value t170845[] = {t_74639, Value((-1.55)), Value((y_74643 + 0.34)), Value(0.32), ({ const Value t170846 = K_74628; ({ const Value t170847[] = {q2_74641, Value(1.0)}; invoke(t170846, NM(198), SITE(111487), t170847, uint32_t(2)); }); }), TX(35)}; invoke(t170844, NM(60), SITE(111488), t170845, uint32_t(6)); }); });
(void)({ const Value t170848 = P14_74633; ({ const Value t170849[] = {f12342(p_74640), Value(1.55), Value((y_74643 + 0.18)), Value(0.78), ({ const Value t170850 = K_74628; ({ const Value t170851[] = {listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.98)}; invoke(t170850, NM(198), SITE(111489), t170851, uint32_t(2)); }); }), TX(32)}; invoke(t170848, NM(60), SITE(111490), t170849, uint32_t(6)); }); });
return undefined;
}
// noon 97300
Value w12436(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_74921 = c.fn->held_()[0]; const Value at14_74893 = c.fn->held_()[1]; Box* notes_74901 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out8_74917 = c.fn->held_()[3]; Box* m3_74898 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_74918 = num(c.fn->held_()[5]); const double TW_74912 = num(c.fn->held_()[6]); const double kx2_74914 = num(c.fn->held_()[7]); const double oy_74919 = num(c.fn->held_()[8]); const double TH2_74913 = num(c.fn->held_()[9]); const double ky2_74915 = num(c.fn->held_()[10]); Box* form_74922 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_74970 = get(self, NM(82), SITE(111832));
(void)({ const double t171366 = 12.5; set(self, NM(82), Value(t171366), SITE(111833)); t171366; });
{ Finally fin_171367([&] {
(void)({ const Value t171368 = h5_74970; set(self, NM(82), t171368, SITE(111834)); t171368; });
});
{
(void)call(go4_74921, undefined, nullptr, uint32_t(0));
(void)(form_74922->v = ({ const Value t171369 = at14_74893; ({ const Value t171370[] = {made(SHAPE(1839), {notes_74901->v, out8_74917, m3_74898->v, Value(((-ox_74918) / num(m3_74898->v))), Value((((TW_74912 / kx2_74914) - ox_74918) / num(m3_74898->v))), Value((oy_74919 / num(m3_74898->v))), Value(((oy_74919 - (TH2_74913 / ky2_74915)) / num(m3_74898->v)))})}; invoke(t171369, NM(1254), SITE(111835), t171370, uint32_t(1)); }); }));
}
}
return undefined;
}
// one 97401
Value w12446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75010 = c[0]; 
Value c2_75011 = get(get(self, NM(871), SITE(111901)), NM(110), SITE(111902)); double z_75012 = 150.0; double n3_75013 = 8.0; double T4_75014 = ({ double t171446 = G.TREE_3036; (t171446 * num(get(q2_75010, NM(160), SITE(111903)))); }); double high4_75015 = 10.0; double k_75016 = 2.0; double m3_75017 = ((T4_75014 / k_75016) / high4_75015); Value hour_75018 = get(self, NM(82), SITE(111904));
(void)({ const double t171447 = 12.4; set(self, NM(82), Value(t171447), SITE(111905)); t171447; });
(void)({ const Value t171448 = c2_75011; ({ const Value t171449[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t171448, NM(1020), SITE(111906), t171449, uint32_t(6)); }); });
(void)({ const Value t171450 = c2_75011; ({ const Value t171451[] = {Value(0.0), Value(0.0), Value(G.TREE_3036), Value(G.TREE_3036)}; invoke(t171450, NM(1723), SITE(111907), t171451, uint32_t(4)); }); });
(void)({ const Value t171452 = c2_75011; invoke(t171452, NM(54), SITE(111908), nullptr, uint32_t(0)); });
(void)({ const Value t171453 = Value(function(w12447, "", 0, {}, 2)); set(c2_75011, NM(262), t171453, SITE(111909)); t171453; });
{ Finally fin_171454([&] {
(void)eraseName(c2_75011, NM(262));
(void)({ const Value t171455 = c2_75011; invoke(t171455, NM(61), SITE(111910), nullptr, uint32_t(0)); });
(void)({ const Value t171456 = hour_75018; set(self, NM(82), t171456, SITE(111911)); t171456; });
});
try {
(void)({ const Value t171458 = self; ({ const Value t171459[] = {c2_75011, Value(1200.0), Value(900.0), made(SHAPE(1841), {({ const Value t171460 = get(self, NM(6), SITE(111912)); !t171460.none() ? t171460 : Value(0.0); }), Value(((m3_75017 * z_75012) / 30.0)), Value(1.0)}), Value(function(w12448, "", 1, {c2_75011, Value(n3_75013), Value(z_75012), q2_75010, Value(high4_75015), Value(k_75016)}, 2))}; invoke(t171458, NM(2571), SITE(111913), t171459, uint32_t(5)); }); });
}
 catch (Thrown& t171457) { (void)t171457; Value e_75030 = t171457.v;
(void)({ const Value t171461 = global(NM(2184), SITE(111914)); ({ const Value t171462[] = {TX(250), get(q2_75010, NM(18), SITE(111915)), get(e_75030, NM(2347), SITE(111916))}; invoke(t171461, NM(58), SITE(111917), t171462, uint32_t(3)); }); });
} }
(void)({ const Value t171463 = get(self, NM(286), SITE(111918)); ({ const Value t171464[] = {get(self, NM(2387), SITE(111919)), get(c2_75011, NM(1476), SITE(111920)), Value(({ double t171465 = Jmod(num(get(q2_75010, NM(97), SITE(111921))), 8.0); (t171465 * G.TREE_3036); })), Value(({ double t171466 = double(i32(num(get(q2_75010, NM(97), SITE(111922)))) >> (u32(3.0) & 31)); (t171466 * G.TREE_3036); })), Value(false)}; invoke(t171463, NM(143), SITE(111923), t171464, uint32_t(5)); }); });
return undefined;
}
// van 98942
Value w12546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75555 = c[0]; Value d_75556 = c[1]; Value c2_75557 = c[2]; Value t172146 = c[3]; if (t172146.undef()) t172146 = Value(5.4); Value long3_75558 = t172146; Value t172147 = c[4]; if (t172147.undef()) t172147 = Value(2.45); Value high4_75559 = t172147; 
(void)({ const Value t172148 = self; ({ const Value t172149[] = {X_75555, d_75556}; invoke(t172148, NM(6), SITE(112396), t172149, uint32_t(2)); }); });
double h0_75560 = 0.42; double y_75561 = (num(high4_75559) * 0.5); Value D9_75562 = add(d_75556, Value(1.95));
(void)({ const Value t172150 = self; ({ const Value t172151[] = {X_75555, Value((num(add(X_75555, long3_75558)) - 1.0)), d_75556, D9_75562, Value(h0_75560), high4_75559, c2_75557}; invoke(t172150, NM(212), SITE(112397), t172151, uint32_t(7)); }); });
(void)({ const Value t172152 = self; ({ const Value t172153[] = {listed({listed({Value((num(add(X_75555, long3_75558)) - 1.0)), Value(h0_75560), d_75556}), listed({add(X_75555, long3_75558), Value(h0_75560), d_75556}), listed({add(X_75555, long3_75558), Value(y_75561), d_75556}), listed({Value((num(add(X_75555, long3_75558)) - 1.0)), high4_75559, d_75556})}), ({ const Value t172154[] = {c2_75557, Value(0.92)}; call(G.dim5_3127, undefined, t172154, uint32_t(2)); })}; invoke(t172152, NM(625), SITE(112398), t172153, uint32_t(2)); }); });
(void)({ const Value t172155 = self; ({ const Value t172156[] = {listed({listed({add(X_75555, long3_75558), Value(y_75561), d_75556}), listed({add(X_75555, long3_75558), Value(y_75561), D9_75562}), listed({Value((num(add(X_75555, long3_75558)) - 1.0)), high4_75559, D9_75562}), listed({Value((num(add(X_75555, long3_75558)) - 1.0)), high4_75559, d_75556})}), get(G.C2_3128, NM(236), SITE(112399))}; invoke(t172155, NM(625), SITE(112400), t172156, uint32_t(2)); }); });
(void)({ const Value t172157 = self; ({ const Value t172158[] = {add(X_75555, long3_75558), d_75556, D9_75562, Value(h0_75560), Value(y_75561), ({ const Value t172159[] = {c2_75557, Value(0.8)}; call(G.dim5_3127, undefined, t172159, uint32_t(2)); })}; invoke(t172157, NM(91), SITE(112401), t172158, uint32_t(6)); }); });
(void)({ const Value t172160 = self; ({ const Value t172161[] = {Value((num(add(X_75555, long3_75558)) - 1.9)), Value((num(add(X_75555, long3_75558)) - 0.85)), Value((y_75561 + 0.05)), Value((num(high4_75559) - 0.3)), Value((num(d_75556) - 0.02)), get(G.C2_3128, NM(236), SITE(112402))}; invoke(t172160, NM(317), SITE(112403), t172161, uint32_t(6)); }); });
(void)({ const Value t172162 = self; ({ const Value t172163[] = {listed({add(X_75555, Value(0.95)), Value((num(add(X_75555, long3_75558)) - 0.95))}), Value((num(d_75556) - 0.03)), Value(0.36)}; invoke(t172162, NM(1414), SITE(112404), t172163, uint32_t(3)); }); });
return undefined;
}
// mobile 99053
Value w12558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_75639 = c[0]; Value d_75640 = c[1]; 
(void)({ const Value t172347 = self; ({ const Value t172348[] = {X_75639, d_75640}; invoke(t172347, NM(6), SITE(112505), t172348, uint32_t(2)); }); });
(void)({ const Value t172349 = self; ({ const Value t172350[] = {Value((num(X_75639) - 1.0)), add(X_75639, Value(1.0)), Value((num(d_75640) - 0.5)), add(d_75640, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3128, NM(1660), SITE(112506))}; invoke(t172349, NM(212), SITE(112507), t172350, uint32_t(7)); }); });
(void)({ const Value t172351 = self; ({ const Value t172352[] = {listed({X_75639}), Value((num(d_75640) - 0.53)), Value(0.32)}; invoke(t172351, NM(1414), SITE(112508), t172352, uint32_t(3)); }); });
(void)({ const Value t172353 = self; ({ const Value t172354[] = {Value((num(X_75639) - 0.06)), add(X_75639, Value(0.06)), Value((num(d_75640) - 0.06)), add(d_75640, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3128, NM(1667), SITE(112509))}; invoke(t172353, NM(212), SITE(112510), t172354, uint32_t(7)); }); });
for (Walk t172355(listed({Value(7.1), Value(7.7)})); t172355.next();) { Value y_75641 = t172355.now();
(void)({ const Value t172356 = self; ({ const Value t172357[] = {Value((num(X_75639) - 0.75)), add(X_75639, Value(0.75)), Value((num(d_75640) - 0.3)), Value((num(d_75640) - 0.08)), y_75641, add(y_75641, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t172356, NM(212), SITE(112511), t172357, uint32_t(7)); }); });
}
(void)({ const Value t172358 = self; ({ const Value t172359[] = {X_75639, Value((num(d_75640) - 0.4)), Value(7.7), made(SHAPE(1848), {Value(4.0), ({ const Value t172360 = get(get(self, NM(1702), SITE(112512)), NM(1313), SITE(112513)); truthy(t172360) ? t172360 : Value(0.8); }), Value(3.4)})}; invoke(t172358, NM(225), SITE(112514), t172359, uint32_t(4)); }); });
return undefined;
}
// up 99632
Value w12596(const Call& c) { (void)c;     Value X_75881 = c[0]; 
return (less(X_75881, Value(60.0), 0) ? TX(8240) : TX(2367));
}
// function 100363
Value w12634(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76019 = c[0]; Value p_76020 = c[1]; 
{ double i_76021 = 0.0;
for (; (i_76021 < 9.0); (i_76021 = (i_76021 + 1.0))) {
{
double x_76022 = ((num(({ const Value t173466[] = {p_76020, Value(i_76021), Value(21.0)}; call(G.hash_29, undefined, t173466, uint32_t(3)); })) - 0.5) * 1.1); double y_76023 = (0.45 + (0.5 * num(({ const Value t173467[] = {p_76020, Value(i_76021), Value(22.0)}; call(G.hash_29, undefined, t173467, uint32_t(3)); })))); double r_76024 = (0.035 + (0.03 * num(({ const Value t173468[] = {p_76020, Value(i_76021), Value(23.0)}; call(G.hash_29, undefined, t173468, uint32_t(3)); }))));
(void)({ const Value t173469 = c2_76019; invoke(t173469, NM(141), SITE(113155), nullptr, uint32_t(0)); });
(void)({ const Value t173470 = c2_76019; ({ const Value t173471[] = {Value(x_76022), Value(y_76023), Value((r_76024 * 1.15)), Value((r_76024 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t173470, NM(142), SITE(113156), t173471, uint32_t(7)); }); });
(void)({ const Value t173472 = (truthy(Jmod(i_76021, 2.0)) ? TX(1347) : TX(8249)); set(c2_76019, NM(49), t173472, SITE(113157)); t173472; });
(void)({ const Value t173473 = c2_76019; invoke(t173473, NM(143), SITE(113158), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 100779
Value w12710(const Call& c) { Globals& G = *now_; (void)c;   const Value col_76389 = c.fn->held_()[0]; const Value sh3_76397 = c.fn->held_()[1]; const Value fine_76387 = c.fn->held_()[2];  Value f3_76402 = c[0]; 
return f12705(f3_76402, ({ const Value t174161[] = {col_76389, sh3_76397}; call(G.dim6_3191, undefined, t174161, uint32_t(2)); }), fine_76387);
}
// half5 101018
double f12775(Value s2_76749, Value d_76709) { 
return std::sqrt(Jmax(0.0, ({ double t174686 = Jpow((num(get(d_76709, NM(69), SITE(113898))) - 3.0), 2.0); (t174686 - Jpow((num(s2_76749) - num(get(d_76709, NM(1039), SITE(113899)))), 2.0)); })));
}
// street 101111
Value w12800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76870 = c[0]; Value q2_76871 = c[1]; Value a2_76872 = c[2]; Value b_76873 = c[3]; Value U2_76874 = c[4]; Value stopNear_76875 = c[5]; 
const Value t174772 = k_76870; needObject(t174772); Value sc_76876 = get(t174772, NM(1127), SITE(113942)); Value L2_76877 = get(t174772, NM(154), SITE(113943)); Value F6_76878 = get(t174772, NM(255), SITE(113944)); Value pt_76879 = get(t174772, NM(2951), SITE(113945)); Value out8_76880 = get(t174772, NM(904), SITE(113946)); Value fine_76881 = get(t174772, NM(811), SITE(113947));
if (!truthy(fine_76881)) {
return undefined;
}
bool hall3_76882 = ({ Value t174773 = get(q2_76871, NM(75), SITE(113948)); !equal(t174773, ({ 0.0; undefined; })); }); Value kind3_76883 = (hall3_76882 ? get(q2_76871, NM(9), SITE(113949)) : TX(1400)); Value col_76884 = ({ const Value t174774 = element(made(SHAPE(490), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_76883); truthy(t174774) ? t174774 : G.WARM17_2519; }); Value steel_76885 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_76886 = Value(function(w12801, "at14", 3, {pt_76879}, 2)); Value w_76887 = get(self, NM(30), SITE(113950)); Value st4_76888 = ({ const Value t174775[] = {made(SHAPE(1538), {w_76887}), ({ const Value t174776[] = {w_76887, q2_76871, Value((-1.0))}; call(G.place32_2618, undefined, t174776, uint32_t(3)); })}; call(G.lookAt_2620, undefined, t174775, uint32_t(2)); });
{ Box* s2_76894 = box(Value((std::ceil((num(a2_76872) / 32.0)) * 32.0)));
for (bool t174777 = false;; t174777 = true) { if (t174777) { s2_76894 = box(s2_76894->v); (void)(s2_76894->v = add(s2_76894->v, Value(32.0)));
 } if (!less(s2_76894->v, b_76873, 0)) break;
{
if (truthy(({ const bool t174785 = (({ Value t174779 = s2_76894->v; less(t174779, add(({ const Value t174778 = get(q2_76871, NM(75), SITE(113951)); !t174778.none() ? t174778 : get(q2_76871, NM(64), SITE(113952)); }), Value(14.0)), 0); }) || ({ Value t174781 = s2_76894->v; less(t174781, Value((num(({ const Value t174780 = get(q2_76871, NM(76), SITE(113953)); !t174780.none() ? t174780 : get(q2_76871, NM(65), SITE(113954)); })) - 14.0)), 1); })); t174785 ? Value(t174785) : ({ const Value t174783 = ({ const Value t174782[] = {w_76887, Value((num(s2_76894->v) - 4.0)), add(s2_76894->v, Value(4.0))}; call(G.locksNear_2485, undefined, t174782, uint32_t(3)); }); ({ const Value t174784[] = {Value(function(w12802, "", 1, {Value(reinterpret_cast<uint64_t>(s2_76894), 0)}, 2))}; invoke(t174783, NM(8), SITE(113955), t174784, uint32_t(1)); }); }); }))) {
continue;
}
Value p_76895 = ({ const Value t174786[] = {s2_76894->v}; call(F6_76878, undefined, t174786, uint32_t(1)); });
for (Walk t174787(listed({Value((-1.0)), Value(1.0)})); t174787.next();) { Value side7_76897 = t174787.now();
{
if (truthy(({ const bool t174789 = less(side7_76897, Value(0.0), 1); !t174789 ? Value(t174789) : ({ const Value t174788[] = {s2_76894->v}; call(stopNear_76875, undefined, t174788, uint32_t(1)); }); }))) {
continue;
}
Value o_76898 = ({ const Value t174790 = self; ({ const Value t174791[] = {side7_76897, p_76895, Value(37.3)}; invoke(t174790, NM(373), SITE(113956), t174791, uint32_t(3)); }); }); double e_76899 = (-num(side7_76897));
(void)({ const Value t174792 = sc_76876; ({ const Value t174793[] = {L2_76877, p_76895, at14_76886, o_76898, Value(0.15), Value(6.4), Value(0.15), steel_76885, Value(0.0), add(U2_76874, Value(3.0))}; invoke(t174792, NM(861), SITE(113957), t174793, uint32_t(10)); }); });
(void)({ const Value t174794 = sc_76876; ({ const Value t174795[] = {L2_76877, p_76895, at14_76886, add(o_76898, Value((e_76899 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_76885, Value(6.4), add(U2_76874, Value(3.0))}; invoke(t174794, NM(861), SITE(113958), t174795, uint32_t(10)); }); });
(void)({ const Value t174796 = sc_76876; ({ const Value t174797[] = {L2_76877, p_76895, at14_76886, add(o_76898, Value((e_76899 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_76874, Value(3.0))}; invoke(t174796, NM(861), SITE(113959), t174797, uint32_t(10)); }); });
(void)({ const Value t174798 = L2_76877; ({ const Value t174799[] = {({ const Value t174800[] = {p_76895, add(o_76898, Value((e_76899 * 0.9))), Value(6.29)}; call(pt_76879, undefined, t174800, uint32_t(3)); }), ({ const Value t174801[] = {p_76895, add(o_76898, Value((e_76899 * 2.2))), Value(6.29)}; call(pt_76879, undefined, t174801, uint32_t(3)); }), ({ const Value t174802[] = {({ const Value t174803[] = {add(s2_76894->v, Value(0.34))}; call(F6_76878, undefined, t174803, uint32_t(1)); }), add(o_76898, Value((e_76899 * 2.2))), Value(6.29)}; call(pt_76879, undefined, t174802, uint32_t(3)); }), ({ const Value t174804[] = {({ const Value t174805[] = {add(s2_76894->v, Value(0.34))}; call(F6_76878, undefined, t174805, uint32_t(1)); }), add(o_76898, Value((e_76899 * 0.9))), Value(6.29)}; call(pt_76879, undefined, t174804, uint32_t(3)); }), col_76884, Value(17.0)}; invoke(t174798, NM(1605), SITE(113960), t174799, uint32_t(6)); }); });
(void)({ const Value t174806 = get(out8_76880, NM(226), SITE(113961)); ({ const Value t174807[] = {made(SHAPE(583), {({ const Value t174808[] = {p_76895, add(o_76898, Value((e_76899 * 1.5))), Value(6.2)}; call(pt_76879, undefined, t174808, uint32_t(3)); }), Value(3.2), ({ const Value t174809 = col_76884; ({ const Value t174810[] = {Value(function(w12803, "", 1, {}, 2))}; invoke(t174809, NM(41), SITE(113962), t174810, uint32_t(1)); }); }), Value(0.75), Value(({ double t174811 = (Jround((num(s2_76894->v) / 32.0)) * 2.0); (t174811 + (less(side7_76897, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t174812[] = {p_76895, add(o_76898, Value((e_76899 * 1.5))), Value(0.12)}; call(pt_76879, undefined, t174812, uint32_t(3)); })})}; invoke(t174806, NM(5), SITE(113963), t174807, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_76888, NM(1350), SITE(113964)))) {
return undefined;
}
Value A3_76889 = ({ const Value t174813 = get(q2_76871, NM(75), SITE(113965)); !t174813.none() ? t174813 : get(q2_76871, NM(64), SITE(113966)); }); Value B12_76890 = ({ const Value t174814 = get(q2_76871, NM(76), SITE(113967)); !t174814.none() ? t174814 : get(q2_76871, NM(65), SITE(113968)); });
{ double s2_76901 = (std::ceil((num(get(out8_76880, NM(64), SITE(113969))) / 50.0)) * 50.0);
for (; ({ double t174817 = s2_76901; less(Value(t174817), ({ Value t174816 = get(out8_76880, NM(64), SITE(113970)); add(t174816, get(out8_76880, NM(11), SITE(113971))); }), 0); }); (void)(s2_76901 = (s2_76901 + 50.0))) {
{
if ((({ double t174818 = (s2_76901 + 50.0); less(Value(t174818), add(A3_76889, Value(4.0)), 0); }) || ({ double t174819 = s2_76901; (t174819 > (num(B12_76890) - 4.0)); }))) {
continue;
}
for (Walk t174820(listed({Value((-1.0)), Value(1.0)})); t174820.next();) { Value side7_76902 = t174820.now();
if ((less(side7_76902, Value(0.0), 0) || !truthy(({ const Value t174821[] = {Value((s2_76901 + 25.0))}; call(stopNear_76875, undefined, t174821, uint32_t(1)); })))) {
(void)({ const Value t174822 = get(out8_76880, NM(419), SITE(113972)); ({ const Value t174823[] = {made(SHAPE(1866), {TX(654), q2_76871, Value(s2_76901), side7_76902, Value(1.0), Value(24.4), Value((hall3_76882 ? 11.0 : 3.0))})}; invoke(t174822, NM(5), SITE(113973), t174823, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 101171
Value w12824(const Call& c) { (void)c;   const Value o_76967 = c.fn->held_()[0]; const double e_76971 = num(c.fn->held_()[1]);  Value f3_76981 = c[0]; 
return Value((num(({ const Value t174944[] = {f3_76981}; call(o_76967, undefined, t174944, uint32_t(1)); })) - e_76971));
}
// function 101194
Value w12837(const Call& c) { (void)c;   const Value h4_77020 = c.fn->held_()[0];  Value s2_77030 = c[0]; 
return Value((less(s2_77030, add(get(h4_77020, NM(75), SITE(114111)), Value(12.0)), 1) && less(s2_77030, Value((num(get(h4_77020, NM(76), SITE(114112))) - 12.0)), 0)));
}
// function 104625
Value w13104(const Call& c) { (void)c;   const Value s2_78152 = c.fn->held_()[0];  Value i_78153 = c[0]; 
return Value((less(s2_78152, get(i_78153, NM(64), SITE(115959)), 1) && less(s2_78152, get(i_78153, NM(65), SITE(115960)), 0)));
}
// dim10 105047
Value f13200(Value c2_78546, double k_78547) { 
return ({ const Value t177924 = c2_78546; ({ const Value t177925[] = {Value(function(w13201, "", 1, {Value(k_78547)}, 2))}; invoke(t177924, NM(41), SITE(116546), t177925, uint32_t(1)); }); });
}
// nose 108793
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80005 = c[0]; 
(void)({ Value t181610 = ({ const Value t181609[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3412, undefined, t181609, uint32_t(4)); }); f4310(P14_80005, t181610, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t181611 = P14_80005; ({ const Value t181612[] = {TX(1838), ({ const Value t181613[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3412, undefined, t181613, uint32_t(4)); })}; invoke(t181611, NM(225), SITE(119283), t181612, uint32_t(2)); }); });
Value d_80006 = ({ const Value t181614[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181614, uint32_t(7)); });
(void)({ const Value t181615[] = {P14_80005, d_80006, Value(72.0), Value(86.0)}; call(G.hole2_3438, undefined, t181615, uint32_t(4)); });
(void)({ const Value t181616[] = {P14_80005, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2466), Value(0.7), Value(1.6)}; call(G.slats_3437, undefined, t181616, uint32_t(9)); });
(void)({ const Value t181617 = P14_80005; ({ const Value t181618[] = {({ const Value t181619[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3414, undefined, t181619, uint32_t(4)); }), TX(1414)}; invoke(t181617, NM(76), SITE(119284), t181618, uint32_t(2)); }); });
(void)f4322(P14_80005, 66.0, 42.0, 3.8);
return undefined;
}
// nose 108836
Value w13510(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80009 = c[0]; 
(void)({ Value t181638 = ({ const Value t181637[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3412, undefined, t181637, uint32_t(4)); }); f4310(P14_80009, t181638, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t181639 = P14_80009; ({ const Value t181640[] = {TX(1838), ({ const Value t181641[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3412, undefined, t181641, uint32_t(4)); })}; invoke(t181639, NM(225), SITE(119289), t181640, uint32_t(2)); }); });
Value d_80010 = ({ const Value t181642[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3415, undefined, t181642, uint32_t(7)); });
(void)({ const Value t181643[] = {P14_80009, d_80010, Value(74.0), Value(94.0)}; call(G.hole2_3438, undefined, t181643, uint32_t(4)); });
(void)({ const Value t181644[] = {P14_80009, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1413), Value(0.85), Value(2.0)}; call(G.slats_3437, undefined, t181644, uint32_t(9)); });
(void)({ const Value t181645[] = {P14_80009, ({ const Value t181646[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3415, undefined, t181646, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3438, undefined, t181645, uint32_t(4)); });
(void)({ const Value t181647 = P14_80009; ({ const Value t181648[] = {({ const Value t181649[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3414, undefined, t181649, uint32_t(4)); }), TX(1414)}; invoke(t181647, NM(76), SITE(119290), t181648, uint32_t(2)); }); });
(void)f4322(P14_80009, 72.0, 52.0, 4.0);
return undefined;
}
// sheets 109556
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80113 = c[0]; Value y_80114 = c[1]; Value t182435 = c[2]; if (t182435.undef()) t182435 = Value(88.0); Value x_80115 = t182435; Value t182436 = c[3]; if (t182436.undef()) t182436 = Value(46.0); Value w_80116 = t182436; 
Value d_80117 = ({ const Value t182437[] = {Value((num(x_80115) - (num(w_80116) / 2.0))), y_80114, add(x_80115, Value((num(w_80116) / 2.0))), add(y_80114, Value(17.0)), Value(1.0)}; call(G.bx_3413, undefined, t182437, uint32_t(5)); });
(void)({ const Value t182438 = P14_80113; ({ const Value t182439[] = {d_80117, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t182438, NM(76), SITE(119509), t182439, uint32_t(2)); }); });
(void)({ const Value t182440 = P14_80113; ({ const Value t182441[] = {({ const Value t182442[] = {Value(((num(x_80115) - (num(w_80116) / 2.0)) + 1.4)), add(y_80114, Value(1.4)), Value((num(add(x_80115, Value((num(w_80116) / 2.0)))) - 1.4)), add(y_80114, Value(15.6)), Value(1.0)}; call(G.bx_3413, undefined, t182442, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t182440, NM(1753), SITE(119510), t182441, uint32_t(4)); }); });
(void)({ const Value t182443 = P14_80113; ({ const Value t182444[] = {d_80117, y_80114, add(y_80114, Value(17.0)), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t182443, NM(1754), SITE(119511), t182444, uint32_t(4)); }); });
return undefined;
}
// function 111485
Value w13705(const Call& c) { (void)c;     Value __80515 = c[0]; Value i_80516 = c[1]; 
return Value(double(i32(num(i_80516)) & i32(1.0)));
}
// lid 111860
Value w13736(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80580 = c[0]; 
(void)({ const Value t184999 = P14_80580; ({ const Value t185000[] = {({ const Value t185001[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3413, undefined, t185001, uint32_t(4)); }), TX(2479), Value(0.9)}; invoke(t184999, NM(166), SITE(120342), t185000, uint32_t(3)); }); });
return undefined;
}
// back 112146
Value w13760(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80633 = c[0]; 
(void)({ const Value t185343[] = {P14_80633, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3535, undefined, t185343, uint32_t(5)); });
(void)({ const Value t185344[] = {P14_80633, ({ const Value t185345[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3413, undefined, t185345, uint32_t(4)); }), Value(function(w13761, "", 0, {P14_80633}, 2))}; call(G.inside9_3420, undefined, t185344, uint32_t(3)); });
(void)({ const Value t185346[] = {P14_80633, TX(23), ({ const Value t185347[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t185347, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185346, uint32_t(3)); });
(void)({ const Value t185348[] = {P14_80633, TX(1838), ({ const Value t185349[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx_3413, undefined, t185349, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185348, uint32_t(3)); });
return undefined;
}
// first 112286
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80655 = c[0]; 
(void)({ const Value t185470[] = {P14_80655, Value(108.0), Value(108.0)}; call(G.deck3_3497, undefined, t185470, uint32_t(3)); });
(void)({ const Value t185471[] = {P14_80655, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3536, undefined, t185471, uint32_t(4)); });
return undefined;
}
// draw 113946
Value w13843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81064 = c[0]; 
Value R3_81065 = ({ const Value t188847[] = {TX(9334)}; call(G.m_3543, undefined, t188847, uint32_t(1)); });
(void)({ const Value t188848 = P14_81064; ({ const Value t188849[] = {R3_81065, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t188848, NM(168), SITE(121647), t188849, uint32_t(4)); }); });
(void)({ const Value t188850 = P14_81064; ({ const Value t188851[] = {({ const Value t188852[] = {TX(9335)}; call(G.s_3542, undefined, t188852, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t188850, NM(1753), SITE(121648), t188851, uint32_t(4)); }); });
(void)({ const Value t188853 = P14_81064; ({ const Value t188854[] = {({ const Value t188855[] = {TX(9336)}; call(G.s_3542, undefined, t188855, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t188853, NM(1753), SITE(121649), t188854, uint32_t(4)); }); });
(void)({ const Value t188856 = P14_81064; ({ const Value t188857[] = {TX(9337), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t188856, NM(1753), SITE(121650), t188857, uint32_t(4)); }); });
Value F6_81066 = ({ const Value t188858[] = {TX(9338)}; call(G.m_3543, undefined, t188858, uint32_t(1)); });
(void)({ const Value t188859 = P14_81064; ({ const Value t188860[] = {F6_81066, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t188859, NM(166), SITE(121651), t188860, uint32_t(2)); }); });
(void)({ const Value t188861 = P14_81064; ({ const Value t188862[] = {F6_81066, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t188861, NM(201), SITE(121652), t188862, uint32_t(4)); }); });
(void)({ const Value t188863 = P14_81064; ({ const Value t188864[] = {F6_81066, Value(0.35), TX(1414), Value(0.8)}; invoke(t188863, NM(168), SITE(121653), t188864, uint32_t(4)); }); });
for (Walk t188865(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t188865.next();) { const Value t188866 = listOf(t188865.now()); Value x_81069 = element(t188866, 0.0); Value w_81070 = element(t188866, 1.0);
{
(void)({ const Value t188867 = P14_81064; ({ const Value t188868[] = {({ const Value t188869[] = {x_81069, Value(11.7), w_81070, Value(1.8), Value(0.3)}; call(G.box5_3546, undefined, t188869, uint32_t(5)); }), TX(1414)}; invoke(t188867, NM(166), SITE(121654), t188868, uint32_t(2)); }); });
(void)({ const Value t188870 = P14_81064; ({ const Value t188871[] = {({ const Value t188872[] = {x_81069, Value(11.7), w_81070, Value(1.8), Value(0.3)}; call(G.box5_3546, undefined, t188872, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t188870, NM(168), SITE(121655), t188871, uint32_t(4)); }); });
}
}
(void)({ const Value t188873 = P14_81064; ({ const Value t188874[] = {({ const Value t188875[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t188875, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t188873, NM(166), SITE(121656), t188874, uint32_t(2)); }); });
(void)({ const Value t188876 = P14_81064; ({ const Value t188877[] = {({ const Value t188878[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box5_3546, undefined, t188878, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t188876, NM(168), SITE(121657), t188877, uint32_t(4)); }); });
(void)({ const Value t188879 = P14_81064; ({ const Value t188880[] = {({ const Value t188881[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3546, undefined, t188881, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t188879, NM(166), SITE(121658), t188880, uint32_t(2)); }); });
(void)({ const Value t188882 = P14_81064; ({ const Value t188883[] = {({ const Value t188884[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box5_3546, undefined, t188884, uint32_t(5)); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t188882, NM(168), SITE(121659), t188883, uint32_t(4)); }); });

(void)f13845((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_81064);
(void)f13845(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_81064);
(void)f13845((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_81064);
(void)f13845(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_81064);
(void)f13845((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_81064);
(void)f13845(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_81064);
(void)f13844((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_81064);
(void)f13844((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_81064);
(void)f13844((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_81064);
(void)f13844(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_81064);
(void)f13844(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_81064);
(void)f13844((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_81064);
(void)f13844((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_81064);
(void)f13844(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_81064);
(void)f13844(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_81064);
(void)f13845((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_81064);
(void)f13845(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_81064);
(void)f13844(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_81064);
return undefined;
}
// draw 114228
Value w13851(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81143 = c[0]; 
(void)({ const Value t189376 = P14_81143; ({ const Value t189377[] = {({ const Value t189378[] = {TX(9433)}; call(G.s_3542, undefined, t189378, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t189376, NM(166), SITE(121835), t189377, uint32_t(2)); }); });
(void)({ const Value t189379 = P14_81143; ({ const Value t189380[] = {({ const Value t189381[] = {TX(9433)}; call(G.s_3542, undefined, t189381, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t189379, NM(201), SITE(121836), t189380, uint32_t(4)); }); });
(void)({ const Value t189382 = P14_81143; ({ const Value t189383[] = {({ const Value t189384[] = {TX(9434)}; call(G.s_3542, undefined, t189384, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t189382, NM(168), SITE(121837), t189383, uint32_t(4)); }); });
(void)({ const Value t189385 = P14_81143; ({ const Value t189386[] = {TX(9435), Value(0.4), TX(1414), Value(0.7)}; invoke(t189385, NM(1753), SITE(121838), t189386, uint32_t(4)); }); });
(void)({ const Value t189387 = P14_81143; ({ const Value t189388[] = {TX(9436), Value(0.4), TX(1414), Value(0.7)}; invoke(t189387, NM(168), SITE(121839), t189388, uint32_t(4)); }); });
(void)({ const Value t189389 = P14_81143; ({ const Value t189390[] = {({ const Value t189391[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3545, undefined, t189391, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t189389, NM(166), SITE(121840), t189390, uint32_t(2)); }); });
(void)({ const Value t189392 = P14_81143; ({ const Value t189393[] = {({ const Value t189394[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3545, undefined, t189394, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t189392, NM(168), SITE(121841), t189393, uint32_t(4)); }); });
(void)({ const Value t189395 = P14_81143; ({ const Value t189396[] = {({ const Value t189397[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3545, undefined, t189397, uint32_t(3)); }), TX(1414)}; invoke(t189395, NM(166), SITE(121842), t189396, uint32_t(2)); }); });
(void)({ const Value t189398 = P14_81143; ({ const Value t189399[] = {({ const Value t189400[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3545, undefined, t189400, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t189398, NM(201), SITE(121843), t189399, uint32_t(4)); }); });
{ double q2_81145 = 0.0;
for (; (q2_81145 < 6.0); (q2_81145 = (q2_81145 + 1.0))) {
{
double a2_81146 = ((((q2_81145 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t189402 = P14_81143; ({ const Value t189403[] = {({ const Value t189404[] = {Value((std::cos(a2_81146) * 4.5)), Value((std::sin(a2_81146) * 4.5)), Value(0.36)}; call(G.ring3_3545, undefined, t189404, uint32_t(3)); }), TX(2466), Value(0.8)}; invoke(t189402, NM(166), SITE(121844), t189403, uint32_t(3)); }); });
}
} }
Value R3_81144 = ({ const Value t189405[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3545, undefined, t189405, uint32_t(3)); });
(void)({ const Value t189406 = P14_81143; ({ const Value t189407[] = {R3_81144, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t189406, NM(168), SITE(121845), t189407, uint32_t(4)); }); });
(void)({ const Value t189408 = P14_81143; ({ const Value t189409[] = {({ const Value t189410[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3545, undefined, t189410, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t189408, NM(168), SITE(121846), t189409, uint32_t(4)); }); });
(void)({ const Value t189411 = P14_81143; ({ const Value t189412[] = {({ const Value t189413[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3545, undefined, t189413, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t189411, NM(168), SITE(121847), t189412, uint32_t(4)); }); });
return undefined;
}
// front 115247
Value w13912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81511 = c[0]; 
(void)({ const Value t191450 = P14_81511; ({ const Value t191451[] = {({ const Value t191452[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box6_3572, undefined, t191452, uint32_t(4)); }), TX(1414)}; invoke(t191450, NM(166), SITE(122529), t191451, uint32_t(2)); }); });
(void)({ const Value t191453 = P14_81511; ({ const Value t191454[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t191453, NM(518), SITE(122530), t191454, uint32_t(3)); }); });
(void)({ const Value t191455 = P14_81511; ({ const Value t191456[] = {({ const Value t191457[] = {G.E56f_3601}; call(G.half2_3567, undefined, t191457, uint32_t(1)); }), TX(1436)}; invoke(t191455, NM(166), SITE(122531), t191456, uint32_t(2)); }); });
(void)({ const Value t191458[] = {P14_81511, ({ const Value t191459[] = {TX(9780)}; call(G.half2_3567, undefined, t191459, uint32_t(1)); }), ({ const Value t191460[] = {TX(9781)}; call(G.half2_3567, undefined, t191460, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3576, undefined, t191458, uint32_t(5)); });
(void)({ const Value t191461 = P14_81511; ({ const Value t191462[] = {({ const Value t191463[] = {TX(9782)}; call(G.shut_3569, undefined, t191463, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t191461, NM(76), SITE(122532), t191462, uint32_t(3)); }); });
(void)({ const Value t191464 = P14_81511; ({ const Value t191465[] = {({ const Value t191466[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3572, undefined, t191466, uint32_t(5)); }), TX(1414), Value(0.85)}; invoke(t191464, NM(166), SITE(122533), t191465, uint32_t(3)); }); });
Value b_81512 = ({ const Value t191467[] = {TX(9783)}; call(G.half2_3567, undefined, t191467, uint32_t(1)); });
(void)({ const Value t191468 = P14_81511; ({ const Value t191469[] = {b_81512}; invoke(t191468, NM(166), SITE(122534), t191469, uint32_t(1)); }); });
(void)({ const Value t191470 = P14_81511; ({ const Value t191471[] = {b_81512, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1748), Value(0.85)}), listed({Value(0.18), TX(1748), Value(0.42)}), listed({Value(0.4), TX(1748), Value(0.04)}), listed({Value(0.62), TX(1345), Value(0.05)}), listed({Value(0.66), TX(1345), Value(0.4)}), listed({Value(0.86), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.02)})})}; invoke(t191470, NM(201), SITE(122535), t191471, uint32_t(4)); }); });
(void)({ const Value t191472 = P14_81511; ({ const Value t191473[] = {b_81512, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.09), TX(1748), Value(0.2)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(0.91), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.6)})})}; invoke(t191472, NM(1752), SITE(122536), t191473, uint32_t(4)); }); });
(void)({ const Value t191474 = P14_81511; ({ const Value t191475[] = {({ const Value t191476[] = {TX(9784)}; call(G.half2_3567, undefined, t191476, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t191474, NM(166), SITE(122537), t191475, uint32_t(3)); }); });
(void)({ const Value t191477 = P14_81511; ({ const Value t191478[] = {({ const Value t191479[] = {TX(9785)}; call(G.run4_3570, undefined, t191479, uint32_t(1)); }), Value(0.9), TX(1414), Value(0.9)}; invoke(t191477, NM(1753), SITE(122538), t191478, uint32_t(4)); }); });
(void)({ const Value t191480 = P14_81511; ({ const Value t191481[] = {({ const Value t191482[] = {TX(9786)}; call(G.arch2_3568, undefined, t191482, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t191480, NM(168), SITE(122539), t191481, uint32_t(4)); }); });
(void)({ const Value t191483 = P14_81511; ({ const Value t191484[] = {({ const Value t191485[] = {TX(9787)}; call(G.run4_3570, undefined, t191485, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.75)}; invoke(t191483, NM(1753), SITE(122540), t191484, uint32_t(4)); }); });
(void)({ const Value t191486 = P14_81511; ({ const Value t191487[] = {({ const Value t191488[] = {TX(9788)}; call(G.run4_3570, undefined, t191488, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.28)}; invoke(t191486, NM(1753), SITE(122541), t191487, uint32_t(4)); }); });
(void)({ const Value t191489 = P14_81511; ({ const Value t191490[] = {({ const Value t191491[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3571, undefined, t191491, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.5), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t191489, NM(201), SITE(122542), t191490, uint32_t(4)); }); });
Value lid6_81513 = ({ const Value t191492[] = {TX(9789)}; call(G.shut_3569, undefined, t191492, uint32_t(1)); });
(void)({ const Value t191493 = P14_81511; ({ const Value t191494[] = {lid6_81513, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.02)})})}; invoke(t191493, NM(1754), SITE(122543), t191494, uint32_t(4)); }); });
(void)({ const Value t191495 = P14_81511; ({ const Value t191496[] = {lid6_81513, Value(0.5), TX(2429), Value(0.75)}; invoke(t191495, NM(1753), SITE(122544), t191496, uint32_t(4)); }); });
if (truthy(({ const Value t191497[] = {P14_81511}; call(G.LIT4_3582, undefined, t191497, uint32_t(1)); }))) {
{
(void)({ const Value t191498 = P14_81511; ({ const Value t191499[] = {({ const Value t191500[] = {TX(9790)}; call(G.shut_3569, undefined, t191500, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t191498, NM(1754), SITE(122545), t191499, uint32_t(4)); }); });
(void)({ const Value t191501 = P14_81511; ({ const Value t191502[] = {({ const Value t191503[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3571, undefined, t191503, uint32_t(3)); }), TX(1414)}; invoke(t191501, NM(76), SITE(122546), t191502, uint32_t(2)); }); });
(void)({ const Value t191504 = P14_81511; ({ const Value t191505[] = {TX(173), ({ const Value t191506[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3571, undefined, t191506, uint32_t(3)); })}; invoke(t191504, NM(225), SITE(122547), t191505, uint32_t(2)); }); });
}
} else {
(void)({ Value t191508; t191508 = ({ const Value t191509 = get(get(P14_81511, NM(94), SITE(122548)), NM(456), SITE(122549)); if (t191509.none()) goto L191507; ({ const Value t191510[] = {made(SHAPE(1928), {TX(173), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t191509, NM(5), SITE(122550), t191510, uint32_t(1)); }); }); L191507: t191508; });
}
(void)({ const Value t191511 = P14_81511; ({ const Value t191512[] = {({ const Value t191513[] = {TX(9791)}; call(G.arch2_3568, undefined, t191513, uint32_t(1)); }), Value(0.6), TX(2429), Value(0.8)}; invoke(t191511, NM(168), SITE(122551), t191512, uint32_t(4)); }); });
(void)({ const Value t191514 = P14_81511; ({ const Value t191515[] = {({ const Value t191516[] = {TX(9792)}; call(G.half2_3567, undefined, t191516, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1406), Value(0.12)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t191514, NM(201), SITE(122552), t191515, uint32_t(4)); }); });
Value lamp8_81514 = TX(9793);
(void)({ const Value t191517 = P14_81511; ({ const Value t191518[] = {({ const Value t191519[] = {TX(9794)}; call(G.shut_3569, undefined, t191519, uint32_t(1)); }), TX(1414), Value(0.8)}; invoke(t191517, NM(76), SITE(122553), t191518, uint32_t(3)); }); });
(void)({ const Value t191520 = P14_81511; ({ const Value t191521[] = {TX(1838), ({ const Value t191522[] = {lamp8_81514}; call(G.shut_3569, undefined, t191522, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t191520, NM(225), SITE(122554), t191521, uint32_t(3)); }); });
(void)({ const Value t191523 = P14_81511; ({ const Value t191524[] = {TX(8301), ({ const Value t191525[] = {TX(9795)}; call(G.shut_3569, undefined, t191525, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t191523, NM(225), SITE(122555), t191524, uint32_t(3)); }); });
for (Walk t191526(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t191526.next();) { Value x_81515 = t191526.now();
(void)({ const Value t191527 = P14_81511; ({ const Value t191528[] = {glue({TX(1625), x_81515, TX(9796)}), Value(0.3), TX(2448), Value(0.5)}; invoke(t191527, NM(1753), SITE(122556), t191528, uint32_t(4)); }); });
}
(void)({ const Value t191529 = P14_81511; ({ const Value t191530[] = {({ const Value t191531[] = {TX(9797)}; call(G.half2_3567, undefined, t191531, uint32_t(1)); }), TX(1414)}; invoke(t191529, NM(166), SITE(122557), t191530, uint32_t(2)); }); });
(void)({ const Value t191532 = P14_81511; ({ const Value t191533[] = {({ const Value t191534[] = {TX(9798)}; call(G.half2_3567, undefined, t191534, uint32_t(1)); }), TX(2434)}; invoke(t191532, NM(166), SITE(122558), t191533, uint32_t(2)); }); });
(void)({ const Value t191535 = P14_81511; ({ const Value t191536[] = {({ const Value t191537[] = {TX(9799)}; call(G.arch2_3568, undefined, t191537, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t191535, NM(168), SITE(122559), t191536, uint32_t(4)); }); });
(void)({ const Value t191538 = P14_81511; ({ const Value t191539[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t191538, NM(547), SITE(122560), t191539, uint32_t(4)); }); });
(void)({ const Value t191540 = P14_81511; ({ const Value t191541[] = {({ const Value t191542[] = {TX(9800)}; call(G.shut_3569, undefined, t191542, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t191540, NM(76), SITE(122561), t191541, uint32_t(2)); }); });
(void)({ const Value t191543 = P14_81511; ({ const Value t191544[] = {({ const Value t191545[] = {TX(9801)}; call(G.run4_3570, undefined, t191545, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.75)}; invoke(t191543, NM(1753), SITE(122562), t191544, uint32_t(4)); }); });
return undefined;
}
// draw 115769
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81584 = c[0]; 
Value c2_81585 = listed({Value(34.0), Value(37.0), Value(40.0)});
(void)({ const Value t192591 = P14_81584; ({ const Value t192592[] = {({ const Value t192593[] = {TX(10032)}; call(G.half2_3567, undefined, t192593, uint32_t(1)); }), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t192591, NM(201), SITE(122901), t192592, uint32_t(4)); }); });
(void)({ const Value t192594 = P14_81584; ({ const Value t192595[] = {({ const Value t192596[] = {TX(10033)}; call(G.run4_3570, undefined, t192596, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.6)}; invoke(t192594, NM(1753), SITE(122902), t192595, uint32_t(4)); }); });
for (Walk t192597(listed({Value((-1.0)), Value(1.0)})); t192597.next();) { Value k_81586 = t192597.now();
{
Value q2_81587 = ({ const Value t192598[] = {Value(((num(k_81586) * 12.6) - 1.6)), Value((-4.0)), Value(3.2), Value(7.0), Value(1.4)}; call(G.box6_3572, undefined, t192598, uint32_t(5)); });
(void)({ const Value t192599 = P14_81584; ({ const Value t192600[] = {q2_81587, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t192599, NM(166), SITE(122903), t192600, uint32_t(2)); }); });
(void)({ const Value t192601 = P14_81584; ({ const Value t192602[] = {q2_81587, Value(0.3), TX(2448), Value(0.5)}; invoke(t192601, NM(168), SITE(122904), t192602, uint32_t(4)); }); });
(void)({ const Value t192603 = P14_81584; ({ const Value t192604[] = {({ const Value t192605[] = {Value((num(k_81586) * 12.6)), Value(1.4), Value(0.9)}; call(G.ov2_3571, undefined, t192605, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t192603, NM(166), SITE(122905), t192604, uint32_t(2)); }); });
(void)({ const Value t192606 = P14_81584; ({ const Value t192607[] = {({ const Value t192608[] = {Value((num(k_81586) * 12.6)), Value((-2.2)), Value(0.9)}; call(G.ov2_3571, undefined, t192608, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t192606, NM(166), SITE(122906), t192607, uint32_t(2)); }); });
}
}
(void)({ const Value t192609[] = {P14_81584, Value(19.0), Value(2.9), c2_81585}; call(G.rim2_3578, undefined, t192609, uint32_t(4)); });
(void)({ const Value t192610 = P14_81584; ({ const Value t192611[] = {({ const Value t192612[] = {Value(0.0), Value((-0.8)), Value(6.6)}; call(G.ov2_3571, undefined, t192612, uint32_t(3)); }), Value(0.5), TX(1414), Value(0.8)}; invoke(t192610, NM(168), SITE(122907), t192611, uint32_t(4)); }); });
(void)({ const Value t192613 = P14_81584; ({ const Value t192614[] = {({ const Value t192615[] = {Value(0.0), Value((-0.8)), Value(6.2)}; call(G.ov2_3571, undefined, t192615, uint32_t(3)); }), Value((-7.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(70.0)})})})}; invoke(t192613, NM(201), SITE(122908), t192614, uint32_t(4)); }); });
return undefined;
}
// wheelM 118580
Value w14063(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82289 = c[0]; 
(void)({ const Value t197606[] = {P14_82289, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3663, undefined, t197606, uint32_t(4)); });
(void)({ const Value t197607 = P14_82289; ({ const Value t197608[] = {TX(11008), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t197607, NM(76), SITE(124758), t197608, uint32_t(2)); }); });
(void)({ const Value t197609 = P14_82289; ({ const Value t197610[] = {TX(11009), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t197609, NM(166), SITE(124759), t197610, uint32_t(2)); }); });
(void)({ const Value t197611 = P14_82289; ({ const Value t197612[] = {TX(11010), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t197611, NM(166), SITE(124760), t197612, uint32_t(2)); }); });
(void)({ const Value t197613 = P14_82289; ({ const Value t197614[] = {TX(11011), TX(22)}; invoke(t197613, NM(166), SITE(124761), t197614, uint32_t(2)); }); });
(void)({ const Value t197615 = P14_82289; ({ const Value t197616[] = {TX(11012), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t197615, NM(166), SITE(124762), t197616, uint32_t(2)); }); });
(void)({ const Value t197617 = P14_82289; ({ const Value t197618[] = {TX(11012), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(2448), Value(0.3)})})}; invoke(t197617, NM(201), SITE(124763), t197618, uint32_t(4)); }); });
(void)({ const Value t197619 = P14_82289; ({ const Value t197620[] = {({ const Value t197621[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3653, undefined, t197621, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.8)}; invoke(t197619, NM(168), SITE(124764), t197620, uint32_t(4)); }); });
(void)({ const Value t197622 = P14_82289; ({ const Value t197623[] = {({ const Value t197624[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3652, undefined, t197624, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197622, NM(76), SITE(124765), t197623, uint32_t(2)); }); });
return undefined;
}
// bonnet 120198
Value w14118(const Call& c) { (void)c;     Value P14_82620 = c[0]; 
Value d_82621 = TX(11583);
(void)({ const Value t200437 = P14_82620; ({ const Value t200438[] = {d_82621, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.7), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t200437, NM(201), SITE(125856), t200438, uint32_t(4)); }); });
(void)({ const Value t200439 = P14_82620; ({ const Value t200440[] = {d_82621, Value(0.35), TX(2429), Value(0.6)}; invoke(t200439, NM(168), SITE(125857), t200440, uint32_t(4)); }); });
(void)({ const Value t200441 = P14_82620; ({ const Value t200442[] = {TX(11584), Value(0.8), TX(1345), Value(0.6)}; invoke(t200441, NM(168), SITE(125858), t200442, uint32_t(4)); }); });
(void)({ const Value t200443 = P14_82620; ({ const Value t200444[] = {TX(11585), Value(0.8), TX(1345), Value(0.6)}; invoke(t200443, NM(168), SITE(125859), t200444, uint32_t(4)); }); });
(void)({ const Value t200445 = P14_82620; ({ const Value t200446[] = {TX(11586), Value(1.0), TX(1414), Value(0.9)}; invoke(t200445, NM(168), SITE(125860), t200446, uint32_t(4)); }); });
return undefined;
}
// q2 120399
Value f14133(double d_82712) { 
return glue({TX(1625), Value((10.4 - d_82712)), TX(25), Value((65.6 - d_82712)), TX(2442), Value((10.4 - d_82712)), TX(25), Value((64.4 - d_82712)), TX(190), Value((11.0 - d_82712)), TX(25), Value((64.0 - d_82712)), TX(190), Value((12.4 - d_82712)), TX(25), Value((64.0 - d_82712)), TX(11653), Value((64.3 - d_82712)), TX(2442), Value((77.0 + d_82712)), TX(25), Value((64.4 - d_82712)), TX(190), Value((77.6 + d_82712)), TX(25), Value((65.4 - d_82712)), TX(190), Value((77.8 + d_82712)), TX(11654), Value((77.8 + d_82712)), TX(25), Value((76.8 + d_82712)), TX(190), Value((76.6 + d_82712)), TX(25), Value((77.4 + d_82712)), TX(11655), Value((77.6 + d_82712)), TX(11656), Value((78.0 + d_82712)), TX(2442), Value((11.0 - d_82712)), TX(25), Value((78.0 + d_82712)), TX(190), Value((10.4 - d_82712)), TX(25), Value((77.4 + d_82712)), TX(190), Value((10.4 - d_82712)), TX(25), Value((76.4 + d_82712)), TX(2427)});
}
// function 123168
Value w14224(const Call& c) { (void)c;     Value v_83386 = c[0]; 
return Value((num(v_83386) * 0.5));
}
// function 124373
Value w14321(const Call& c) { (void)c;   const Value b_83965 = c.fn->held_()[0]; const Value k_83966 = c.fn->held_()[1];  Value v_83967 = c[0]; Value i_83968 = c[1]; 
return add(v_83967, Value((num(element(b_83965, i_83968)) * num(k_83966))));
}
// at9 124471
Value w14354(const Call& c) { (void)c;     Value x_84082 = c[0]; Value tail3_84083 = c[1]; 
return Value(((num(x_84082) - num(tail3_84083)) * 100.0));
}
// function 124509
Value w14367(const Call& c) { (void)c;   const double r_84145 = num(c.fn->held_()[0]);  Value t_84149 = c[0]; 
return Value((num(t_84149) * r_84145));
}
// at 124744
Value w14394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84247 = c[0]; 
if (truthy(({ const Value t208481 = get(q2_84247, NM(2905), SITE(128709)); !truthy(t208481) ? t208481 : Value(({ Value t208480 = element(get(q2_84247, NM(2905), SITE(128710)), 0.0); !equal(t208480, get(self, NM(2366), SITE(128711))); })); }))) {
{
(void)({ const Value t208482 = element(get(q2_84247, NM(2905), SITE(128712)), 0.0); set(self, NM(2366), t208482, SITE(128713)); t208482; });
(void)({ const Value t208483 = get(self, NM(1415), SITE(128714)); ({ const Value t208484[] = {element(get(q2_84247, NM(2905), SITE(128715)), 1.0)}; invoke(t208483, NM(2905), SITE(128716), t208484, uint32_t(1)); }); });
(void)({ Value t208486; t208486 = ({ const Value t208487 = get(self, NM(2141), SITE(128717)); if (t208487.none()) goto L208485; invoke(t208487, NM(893), SITE(128718), nullptr, uint32_t(0)); }); L208485: t208486; });
(void)({ const Value t208488 = null; set(self, NM(2141), t208488, SITE(128719)); t208488; });
(void)({ const Value t208489 = construct(global(NM(375), SITE(128720)), nullptr, uint32_t(0)); set(self, NM(2323), t208489, SITE(128721)); t208489; });
}
}
(void)({ const Value t208490 = q2_84247; set(self, NM(529), t208490, SITE(128722)); t208490; });
if (truthy(({ const Value t208491 = get(q2_84247, NM(102), SITE(128723)); !truthy(t208491) ? t208491 : Value(!truthy(get(self, NM(74), SITE(128724)))); }))) {
(void)({ const Value t208492 = self; ({ const Value t208493[] = {q2_84247}; invoke(t208492, NM(470), SITE(128725), t208493, uint32_t(1)); }); });
}
return undefined;
}
// function 124949
Value w14416(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_84305 = restArgs(c, 0); 
return ({ const Value t208729 = get(self, NM(529), SITE(129030)); ({ const Value t208730[] = {q2_84305}; invoke(t208729, NM(5), SITE(129031), t208730, uint32_t(1)); }); });
}
// function 125306
Value w14455(const Call& c) { (void)c;     Value a2_84430 = c[0]; Value b_84431 = c[1]; 
return Value(({ Value t209193 = (truthy(get(b_84431, NM(104), SITE(129456))) ? Value(({ Value t209191 = get(b_84431, NM(1117), SITE(129453)); (num(t209191) * Jmin(400.0, num(add(get(b_84431, NM(1767), SITE(129454)), Value(6.0))))); })) : add(Value(1000000000000.0), get(b_84431, NM(1767), SITE(129455)))); (num(t209193) - num((truthy(get(a2_84430, NM(104), SITE(129460))) ? Value(({ Value t209192 = get(a2_84430, NM(1117), SITE(129457)); (num(t209192) * Jmin(400.0, num(add(get(a2_84430, NM(1767), SITE(129458)), Value(6.0))))); })) : add(Value(1000000000000.0), get(a2_84430, NM(1767), SITE(129459)))))); }));
}
// spot6 125731
Value w14505(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_84769 = c.fn->held_()[0]; const Value e_84772 = c.fn->held_()[1];  Value s1_84778 = c[0]; Value o_84779 = c[1]; Value h4_84780 = c[2]; Value r_84781 = c[3]; Value c2_84782 = c[4]; Value a2_84783 = c[5]; 
Value p_84784 = ({ const Value t209877 = self; ({ const Value t209878[] = {s1_84778, o_84779, h4_84780}; invoke(t209877, NM(6), SITE(129959), t209878, uint32_t(3)); }); });
(void)({ const Value t209879 = A3_84769; ({ const Value t209880[] = {listed({({ Value t209881 = element(p_84784, 0.0); add(t209881, element(e_84772, 0.0)); }), ({ Value t209882 = element(p_84784, 1.0); add(t209882, element(e_84772, 1.0)); }), ({ Value t209883 = element(p_84784, 2.0); add(t209883, element(e_84772, 2.0)); })}), r_84781, listed({Value((num(element(c2_84782, 0.0)) / 255.0)), Value((num(element(c2_84782, 1.0)) / 255.0)), Value((num(element(c2_84782, 2.0)) / 255.0))}), a2_84783}; invoke(t209879, NM(805), SITE(129960), t209880, uint32_t(4)); }); });
return undefined;
}
// FS 126116
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value out8_84986 = c[0]; Value body3_84987 = c[1]; 
return glue({TX(12894), G.COMMON_3818, TX(190), ({ const Value t210391 = out8_84986; ({ const Value t210392[] = {regex(TX(12896), "g"), TX(1412)}; invoke(t210391, NM(1515), SITE(130406), t210392, uint32_t(2)); }); }), TX(12899), body3_84987});
}
// function 126351
Value w14535(const Call& c) { (void)c;     Value i_85050 = c[0]; 
return Value(equal(get(i_85050, NM(9), SITE(130630)), TX(44)));
}
// P14 126849
Value f14591(Value o_85380, Value L2_85375, double k__85376) { 
return ({ const Value t211491 = ({ const Value t211489 = L2_85375; ({ const Value t211490[] = {o_85380}; invoke(t211489, NM(237), SITE(131430), t211490, uint32_t(1)); }); }); ({ const Value t211492[] = {Value(function(w14592, "", 2, {Value(k__85376), L2_85375, o_85380}, 2))}; invoke(t211491, NM(41), SITE(131431), t211492, uint32_t(1)); }); });
}
// function 127097
Value w14610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_85465 = c.fn->held_()[0]; const Value s2_85468 = c.fn->held_()[1]; const Value time_85473 = c.fn->held_()[2];   
return ({ const Value t212272 = get(self, NM(299), SITE(132141)); ({ const Value t212273[] = {st4_85465, s2_85468, time_85473}; invoke(t212272, NM(1949), SITE(132142), t212273, uint32_t(3)); }); });
}
// function 128114
Value w14725(const Call& c) { (void)c;     Value c3_86088 = c[0]; 
return Value((equal(get(c3_86088, NM(117), SITE(133069)), TX(4761)) && less(get(c3_86088, NM(108), SITE(133070)), Value(7.4), 3)));
}
// roll 128721
Value w14798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_86532 = c[0]; Value t214278 = c[1]; if (t214278.undef()) t214278 = Value(4.0); Value h4_86533 = t214278; Value t214279 = c[2]; if (t214279.undef()) t214279 = Value(0.75); Value a2_86534 = t214279; 
(void)({ const Value t214280 = self; ({ const Value t214281[] = {({ const Value t214282 = self; ({ const Value t214283[] = {Value(0.0), h4_86533}; invoke(t214282, NM(1150), SITE(133910), t214283, uint32_t(2)); }); }), listed({listed({Value(0.0), col_86532, Value(0.0)}), listed({Value(0.55), col_86532, Value((num(a2_86534) * 0.35))}), listed({Value(1.0), col_86532, a2_86534})})}; invoke(t214280, NM(201), SITE(133911), t214281, uint32_t(2)); }); });
return undefined;
}
// function 129346
Value w14849(const Call& c) { (void)c;   const Value r_86740 = c.fn->held_()[0];  Value q2_86743 = c[0]; Value i_86744 = c[1]; 
return listed({({ Value t215137 = element(r_86740, 0.0); add(t215137, Value((3.2 * std::cos((num(i_86744) * 0.628))))); }), ({ Value t215138 = element(r_86740, 1.0); add(t215138, Value((3.2 * std::sin((num(i_86744) * 0.628))))); })});
}
// crank4 129847
Value w14884(const Call& c) { (void)c;     Value D9_86848 = c[0]; Value b_86849 = c[1]; Value h4_86850 = c[2]; Value x_86851 = c[3]; Value y_86852 = c[4]; Value t215782 = c[5]; if (t215782.undef()) t215782 = TX(2466); Value col_86853 = t215782; Value t215783 = c[6]; if (t215783.undef()) t215783 = TX(1414); Value tip2_86854 = t215783; 
(void)({ const Value t215784 = D9_86848; ({ const Value t215785[] = {({ const Value t215786 = D9_86848; ({ const Value t215787[] = {b_86849, h4_86850, Value(2.4)}; invoke(t215786, NM(40), SITE(134661), t215787, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t215784, NM(166), SITE(134662), t215785, uint32_t(4)); }); });
(void)({ const Value t215788 = D9_86848; ({ const Value t215789[] = {({ const Value t215790 = D9_86848; ({ const Value t215791[] = {b_86849, h4_86850, Value(2.4)}; invoke(t215790, NM(40), SITE(134663), t215791, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t215788, NM(313), SITE(134664), t215789, uint32_t(5)); }); });
(void)({ const Value t215792 = D9_86848; ({ const Value t215793[] = {listed({listed({b_86849, h4_86850}), listed({add(b_86849, x_86851), add(h4_86850, y_86852)})}), Value(1.7), col_86853, Value(1.0), Value(3.0)}; invoke(t215792, NM(168), SITE(134665), t215793, uint32_t(5)); }); });
(void)({ const Value t215794 = D9_86848; ({ const Value t215795[] = {listed({listed({Value((num(b_86849) - 0.3)), h4_86850}), listed({Value((num(add(b_86849, x_86851)) - 0.3)), add(h4_86850, y_86852)})}), Value(0.3), TX(1557), Value(0.3), Value(3.0)}; invoke(t215794, NM(168), SITE(134666), t215795, uint32_t(5)); }); });
(void)({ const Value t215796 = D9_86848; ({ const Value t215797[] = {({ const Value t215798 = D9_86848; ({ const Value t215799[] = {add(b_86849, x_86851), add(h4_86850, y_86852), Value(2.0)}; invoke(t215798, NM(40), SITE(134667), t215799, uint32_t(3)); }); }), tip2_86854, Value(1.0), Value(6.0)}; invoke(t215796, NM(166), SITE(134668), t215797, uint32_t(4)); }); });
(void)({ const Value t215800 = D9_86848; ({ const Value t215801[] = {({ const Value t215802 = D9_86848; ({ const Value t215803[] = {add(b_86849, x_86851), add(h4_86850, y_86852), Value(2.0)}; invoke(t215802, NM(40), SITE(134669), t215803, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t215800, NM(313), SITE(134670), t215801, uint32_t(5)); }); });
return undefined;
}
// size 130365
Value w14916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_86948 = c[0]; 
Value s2_86949 = get(self, NM(64), SITE(134971));
(void)(px3_86948 = Value(Jround(num(px3_86948))));
if (({ Value t216386 = get(s2_86949, NM(30), SITE(134972)); !equal(t216386, px3_86948); })) {
{
(void)({ const Value t216388 = ({ const Value t216387 = px3_86948; set(s2_86949, NM(167), t216387, SITE(134973)); t216387; }); set(s2_86949, NM(30), t216388, SITE(134974)); t216388; });
(void)({ const double t216389 = 1.0; set(s2_86949, NM(766), Value(t216389), SITE(134975)); t216389; });
(void)({ const bool t216390 = true; set(s2_86949, NM(2260), Value(t216390), SITE(134976)); t216390; });
}
}
return undefined;
}
// layers 130432
Value w14931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_86982 = c[0]; Value H6_86983 = c[1]; Value k_86984 = c[2]; Value hy2_86985 = c[3]; Value i_86986 = c[4]; Value paint4_86987 = c[5]; Value L2_86988 = c[6]; Value own8_86989 = c[7]; Value t216429 = c[8]; if (t216429.undef()) t216429 = Value((num(W8_86982) / 2.0)); Value cx_86990 = t216429; Value t216430 = c[9]; if (t216430.undef()) t216430 = get(self, NM(513), SITE(135017)); Value back4_86991 = t216430; Value t216431 = c[10]; if (t216431.undef()) t216431 = get(self, NM(192), SITE(135018)); Value rim4_86992 = t216431; 
Value E2_86993 = element(G.ENDS_3746, i_86986); Value C4_86994 = get(E2_86993, NM(3204), SITE(135019)); Value drawn_86995 = (truthy(get(C4_86994, NM(3213), SITE(135020))) ? ({ Obj* t216432 = object(2); copyInto(t216432, C4_86994); t216432->put(NM(91), TX(32)); Value{t216432}; }) : C4_86994); Value f3_86996 = ({ const Value t216433 = self; ({ const Value t216434[] = {L2_86988}; invoke(t216433, NM(256), SITE(135021), t216434, uint32_t(1)); }); }); Value out8_86997 = Value(function(w14932, "out8", 1, {L2_86988}, 2)); const Value t216438 = listOf((truthy(lengthOf(G.COLOUR_3748, SITE(135027))) ? listed({({ const Value t216435[] = {get(paint4_86987, NM(110), SITE(135022))}; call(G.hex9_3936, undefined, t216435, uint32_t(1)); }), (truthy(get(paint4_86987, NM(38), SITE(135026))) ? ({ const Value t216436[] = {get(paint4_86987, NM(38), SITE(135023))}; call(G.hex9_3936, undefined, t216436, uint32_t(1)); }) : (truthy(get(paint4_86987, NM(477), SITE(135025))) ? ({ const Value t216437[] = {get(paint4_86987, NM(477), SITE(135024))}; call(G.hex9_3936, undefined, t216437, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_86998 = element(t216438, 0.0); Value trim_86999 = element(t216438, 1.0); Value o_87000 = made(SHAPE(2046), {body3_86998, trim_86999});
(void)({ const Value t216439 = W8_86982; set(back4_86991, NM(51), t216439, SITE(135028)); t216439; });
(void)({ const Value t216440 = H6_86983; set(back4_86991, NM(344), t216440, SITE(135029)); t216440; });
Value c2_87001 = ({ const Value t216441[] = {back4_86991}; call(G.blank2_3935, undefined, t216441, uint32_t(1)); });
(void)({ const Value t216442 = c2_87001; ({ const Value t216443[] = {(truthy(get(C4_86994, NM(3213), SITE(135030))) ? Value((-num(k_86984))) : k_86984), Value(0.0), Value(0.0), Value((-num(k_86984))), cx_86990, hy2_86985}; invoke(t216442, NM(1020), SITE(135031), t216443, uint32_t(6)); }); });
Value tall_87002 = ({ const Value t216444[] = {made(SHAPE(530), {W8_86982, H6_86983})}; call(G.upright2_3937, undefined, t216444, uint32_t(1)); }); Value P14_87003 = ({ const Value t216445[] = {c2_87001, o_87000, f3_86996}; construct(G.Tinted_3945, t216445, uint32_t(3)); }); Value O2_87004 = ({ const Value t216446[] = {c2_87001, o_87000, out8_86997}; construct(G.Tinted_3945, t216446, uint32_t(3)); }); Value S37_87005 = (truthy(get(E2_86993, NM(618), SITE(135032))) ? null : f4413(i_86986, drawn_86995, P14_87003, O2_87004));
(void)({ const Value t216447 = c2_87001; invoke(t216447, NM(54), SITE(135033), nullptr, uint32_t(0)); });
(void)({ Value t216449; t216449 = ({ const Value t216450 = S37_87005; if (t216450.none()) goto L216448; ({ const Value t216451[] = {c2_87001, TX(1099)}; invoke(t216450, NM(262), SITE(135034), t216451, uint32_t(2)); }); }); L216448: t216449; });
if (truthy(get(C4_86994, NM(2110), SITE(135035)))) {
{
(void)({ const bool t216452 = !truthy(get(E2_86993, NM(618), SITE(135036))); set(O2_87004, NM(1147), Value(t216452), SITE(135037)); t216452; });
(void)({ const Value t216453 = C4_86994; ({ const Value t216454[] = {O2_87004}; invoke(t216453, NM(2110), SITE(135038), t216454, uint32_t(1)); }); });
(void)({ const bool t216455 = false; set(O2_87004, NM(1147), Value(t216455), SITE(135039)); t216455; });
}
}
(void)f4370(O2_87004, get(own8_86989, NM(909), SITE(135040)));
(void)({ const Value t216456 = c2_87001; invoke(t216456, NM(61), SITE(135041), nullptr, uint32_t(0)); });
if (!truthy(get(E2_86993, NM(618), SITE(135042)))) {
(void)({ const Value t216457 = P14_87003; ({ const Value t216458[] = {TX(13278), TX(1414)}; invoke(t216457, NM(166), SITE(135043), t216458, uint32_t(2)); }); });
}
(void)({ const Value t216459 = c2_87001; invoke(t216459, NM(54), SITE(135044), nullptr, uint32_t(0)); });
(void)({ Value t216461; t216461 = ({ const Value t216462 = S37_87005; if (t216462.none()) goto L216460; ({ const Value t216463[] = {c2_87001, TX(13279)}; invoke(t216462, NM(262), SITE(135045), t216463, uint32_t(2)); }); }); L216460: t216461; });
{
Value up6_87009 = (truthy(({ const Value t216467 = ({ const Value t216465 = G.OWN7_3940; ({ const Value t216466[] = {i_86986}; invoke(t216465, NM(10), SITE(135046), t216466, uint32_t(1)); }); }); truthy(t216467) ? t216467 : get(E2_86993, NM(618), SITE(135047)); })) ? (truthy(tall_87002) ? ({ const Value t216464 = element(G.TOP8_3941, i_86986); !t216464.none() ? t216464 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t216468 = c2_87001; invoke(t216468, NM(141), SITE(135048), nullptr, uint32_t(0)); });
(void)({ const Value t216469 = c2_87001; ({ const Value t216470[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_87009)}; invoke(t216469, NM(235), SITE(135049), t216470, uint32_t(4)); }); });
(void)({ const Value t216471 = c2_87001; invoke(t216471, NM(262), SITE(135050), nullptr, uint32_t(0)); });
}
(void)({ const Value t216472 = C4_86994; ({ const Value t216473[] = {P14_87003}; invoke(t216472, NM(934), SITE(135051), t216473, uint32_t(1)); }); });
(void)({ const Value t216474 = c2_87001; invoke(t216474, NM(61), SITE(135052), nullptr, uint32_t(0)); });
if (truthy(get(E2_86993, NM(618), SITE(135053)))) {
(void)({ const Value t216475[] = {P14_87003, i_86986}; call(G.seatOf_3947, undefined, t216475, uint32_t(2)); });
} else {
(void)({ const Value t216476[] = {P14_87003, i_86986, C4_86994}; call(G.foot5_3946, undefined, t216476, uint32_t(3)); });
}
(void)({ Value t216478; t216478 = ({ const Value t216479 = S37_87005; if (t216479.none()) goto L216477; ({ const Value t216480[] = {tall_87002}; invoke(t216479, NM(279), SITE(135054), t216480, uint32_t(1)); }); }); L216477: t216478; });
if ((((!truthy(tall_87002) && !truthy(get(E2_86993, NM(618), SITE(135055)))) && !truthy(({ Value t216482; t216482 = ({ const Value t216483 = element(G.ART_1167, i_86986); if (t216483.none()) goto L216481; get(t216483, NM(350), SITE(135056)); }); L216481: t216482; }))) && !truthy(get(C4_86994, NM(350), SITE(135057))))) {
(void)({ double t216484 = (num(hy2_86985) / num(k_86984)); f4420(P14_87003, i_86986, t216484, get(drawn_86995, NM(91), SITE(135058))); });
}
(void)({ const Value t216485 = c2_87001; ({ const Value t216486[] = {k_86984, Value(0.0), Value(0.0), k_86984, cx_86990, hy2_86985}; invoke(t216485, NM(1020), SITE(135059), t216486, uint32_t(6)); }); });
(void)({ const Value t216487 = get(self, NM(2028), SITE(135060)); ({ const Value t216488[] = {c2_87001, ({ Obj* t216489 = object(3); t216489->put(NM(256), f3_86996); t216489->put(NM(117), k_86984); copyInto(t216489, own8_86989); Value{t216489}; })}; invoke(t216487, NM(237), SITE(135061), t216488, uint32_t(2)); }); });
(void)({ const Value t216490 = c2_87001; invoke(t216490, NM(61), SITE(135062), nullptr, uint32_t(0)); });
double R3_87006 = ({ const double t216491 = std::ceil((num((truthy(get(E2_86993, NM(618), SITE(135065))) ? Value(92.0) : add(get(get(C4_86994, NM(518), SITE(135063)), NM(108), SITE(135064)), Value(3.0)))) * num(k_86984))); set(self, NM(69), Value(t216491), SITE(135066)); t216491; });
(void)({ const double t216493 = ({ const double t216492 = (R3_87006 * 2.0); set(rim4_86992, NM(344), Value(t216492), SITE(135067)); t216492; }); set(rim4_86992, NM(51), Value(t216493), SITE(135068)); t216493; });
Value r_87007 = ({ const Value t216494[] = {rim4_86992}; call(G.blank2_3935, undefined, t216494, uint32_t(1)); });
(void)({ const Value t216495 = r_87007; ({ const Value t216496[] = {k_86984, Value(0.0), Value(0.0), Value((-num(k_86984))), Value(R3_87006), Value(R3_87006)}; invoke(t216495, NM(1020), SITE(135069), t216496, uint32_t(6)); }); });
(void)({ const Value t216497 = get(C4_86994, NM(518), SITE(135070)); ({ const Value t216498[] = {({ const Value t216499[] = {r_87007, o_87000, f3_86996}; construct(G.Tinted_3945, t216499, uint32_t(3)); })}; invoke(t216497, NM(279), SITE(135071), t216498, uint32_t(1)); }); });
(void)({ const Value t216500 = r_87007; invoke(t216500, NM(61), SITE(135072), nullptr, uint32_t(0)); });
return undefined;
}
// lowest 130475
Value w14933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87010 = c[0]; Value box10_87011 = c[1]; Value k_87012 = c[2]; Value q2_87013 = c[3]; 
Value D9_87014 = ({ const Value t216503[] = {i_87010, get(element(G.ENDS_3746, i_87010), NM(3204), SITE(135074))}; call(G.chief_3899, undefined, t216503, uint32_t(2)); }); Value f3_87015 = ({ const Value t216504 = get(q2_87013, NM(402), SITE(135075)); truthy(t216504) ? t216504 : Value(function(w14934, "", 0, {}, 2)); }); Value m3_87016 = ({ const Value t216505[] = {i_87010, box10_87011, k_87012}; call(G.aside3_3938, undefined, t216505, uint32_t(3)); });
double y_87017 = (-INFINITY);
for (Walk t216506(({ Arr* t216508 = array(2); t216508->push(listed({get(D9_87014, NM(0), SITE(135076)), get(D9_87014, NM(33), SITE(135077)), get(D9_87014, NM(108), SITE(135078))})); spread(t216508, ({ const Value t216509[] = {i_87010}; call(G.large_3896, undefined, t216509, uint32_t(1)); })); Value{t216508}; })); t216506.next();) { const Value t216507 = listOf(t216506.now()); Value cx_87018 = element(t216507, 0.0); Value cy_87019 = element(t216507, 1.0); Value r_87020 = element(t216507, 2.0);
(void)(y_87017 = ({ double t216515 = y_87017; Jmax(t216515, ({ double t216514 = ((num(r_87020) - num(cy_87019)) * num(k_87012)); (t216514 - ({ Value t216513 = get(box10_87011, NM(167), SITE(135079)); (num(t216513) * num(({ const Value t216510[] = {Value((0.5 + ({ double t216511 = (((num(cx_87018) - num(r_87020)) - num(m3_87016)) * num(k_87012)); (t216511 / num(get(box10_87011, NM(30), SITE(135080)))); }))), Value((0.5 + ({ double t216512 = ((num(add(cx_87018, r_87020)) - num(m3_87016)) * num(k_87012)); (t216512 / num(get(box10_87011, NM(30), SITE(135081)))); })))}; call(f3_87015, undefined, t216510, uint32_t(2)); }))); })); })); }));
}
return Value(y_87017);
}
// hot 131345
Value w15008(const Call& c) { Globals& G = *now_; (void)c;     Value o_87364 = c[0]; Value u_87365 = c[1]; 
(void)({ const Value t217250[] = {o_87364, Value(G.STAND2_4002), Value((-7.0)), Value((-4.0)), TX(497), TX(497)}; call(G.pose2_4018, undefined, t217250, uint32_t(6)); });
(void)({ const Value t217251 = o_87364; const Value t217252 = Value(9.0); const Value t217253 = element(t217251, t217252); const Value t217254 = add(t217253, Value(0.14)); put(t217251, t217252, t217254); t217254; });
(void)({ const Value t217255 = o_87364; const Value t217256 = Value(10.0); const Value t217257 = element(t217255, t217256); const Value t217258 = add(t217257, Value((0.1 * std::sin(((num(u_87365) * G.TAU61_3977) * 3.2))))); put(t217255, t217256, t217258); t217258; });
return undefined;
}
// doused 132664
Value w15101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3247), SITE(137073));
}
// wreck 133061
Value w15117(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88010 = c[0]; Value ox_88011 = c[1]; Value y_88012 = c[2]; Value k_88013 = c[3]; Value c2_88014 = c[4]; Value o_88015 = c[5]; 
if (less(get(c2_88014, NM(104), SITE(137593)), Value(2.6), 0)) {
{
(void)({ const Value t219603 = self; ({ const Value t219604[] = {x_88010, ox_88011, y_88012, k_88013, c2_88014, o_88015}; invoke(t219603, NM(1776), SITE(137594), t219604, uint32_t(6)); }); });
return undefined;
}
}
Value g_88016 = get(self, NM(2975), SITE(137595)); Value q2_88017 = ({ const Value t219606 = get(({ const Value t219605 = x_88010; invoke(t219605, NM(1310), SITE(137596), nullptr, uint32_t(0)); }), NM(75), SITE(137597)); truthy(t219606) ? t219606 : Value(1.0); }); double W8_88018 = std::ceil(((({ Value t219607 = get(g_88016, NM(512), SITE(137598)); (num(t219607) - num(get(g_88016, NM(514), SITE(137599)))); }) + 1.0) * num(k_88013))); double H6_88019 = std::ceil((num(add(get(g_88016, NM(407), SITE(137600)), Value(1.0))) * num(k_88013)));
Value p_88020 = get(self, NM(2768), SITE(137601));
if (!truthy(p_88020)) {
{
(void)(p_88020 = ({ const Value t219610 = ({ const Value t219608 = global(NM(31), SITE(137602)); ({ const Value t219609[] = {TX(310)}; invoke(t219608, NM(604), SITE(137603), t219609, uint32_t(1)); }); }); set(self, NM(2768), t219610, SITE(137604)); t219610; }));
(void)({ const double t219611 = 0.0; set(p_88020, NM(117), Value(t219611), SITE(137605)); t219611; });
}
}
if ((((std::fabs(((num(get(p_88020, NM(117), SITE(137606))) / num(k_88013)) - 1.0)) > 0.004) || !equal(get(p_88020, NM(529), SITE(137607)), q2_88017)) || !equal(get(p_88020, NM(274), SITE(137608)), c2_88014))) {
{
(void)({ Value t219613 = p_88020; ({ const double t219612 = (W8_88018 * num(q2_88017)); set(t219613, NM(51), Value(t219612), SITE(137609)); t219612; }); });
(void)({ Value t219615 = p_88020; ({ const double t219614 = (H6_88019 * num(q2_88017)); set(t219615, NM(344), Value(t219614), SITE(137610)); t219614; }); });
(void)({ const Value t219616 = k_88013; set(p_88020, NM(117), t219616, SITE(137611)); t219616; });
(void)({ const Value t219617 = q2_88017; set(p_88020, NM(529), t219617, SITE(137612)); t219617; });
(void)({ const Value t219618 = c2_88014; set(p_88020, NM(274), t219618, SITE(137613)); t219618; });
Value z_88021 = ({ const Value t219619 = p_88020; ({ const Value t219620[] = {TX(311)}; invoke(t219619, NM(605), SITE(137614), t219620, uint32_t(1)); }); });
(void)({ const Value t219621 = z_88021; ({ const Value t219622[] = {q2_88017, q2_88017}; invoke(t219621, NM(137), SITE(137615), t219622, uint32_t(2)); }); });
(void)({ const Value t219623 = self; ({ const Value t219624[] = {z_88021, Value(((0.5 - num(get(g_88016, NM(514), SITE(137616)))) * num(k_88013))), Value((H6_88019 - 4.0)), k_88013, c2_88014, o_88015}; invoke(t219623, NM(1776), SITE(137617), t219624, uint32_t(6)); }); });
}
}
(void)({ const Value t219625 = x_88010; ({ const Value t219626[] = {p_88020, Value((Jround(((num(ox_88011) - ((0.5 - num(get(g_88016, NM(514), SITE(137618)))) * num(k_88013))) * num(q2_88017))) / num(q2_88017))), Value((Jround((((num(y_88012) - H6_88019) + 4.0) * num(q2_88017))) / num(q2_88017))), Value((num(get(p_88020, NM(51), SITE(137619))) / num(q2_88017))), Value((num(get(p_88020, NM(344), SITE(137620))) / num(q2_88017)))}; invoke(t219625, NM(164), SITE(137621), t219626, uint32_t(5)); }); });
return undefined;
}
// dyno 135349
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89211 = c[0]; Value t_89212 = c[1]; 
const Value t222867 = get(self, NM(3339), SITE(140697)); needObject(t222867); Value cars6_89213 = get(t222867, NM(1375), SITE(140698)); Value store5_89214 = get(t222867, NM(1497), SITE(140699)); Value s2_89215 = get(element(cars6_89213, i_89211), NM(1150), SITE(140700)); Value key7_89216 = glue({get(t_89212, NM(1840), SITE(140701)), TX(477), get(t_89212, NM(2193), SITE(140702))});
if ((equal(get(t_89212, NM(1840), SITE(140703)), Value(1.0)) && equal(get(t_89212, NM(2193), SITE(140704)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3339), SITE(140705)), NM(3359), SITE(140706)), NM(2217), SITE(140707)), NM(2018), SITE(140708)))) {
(void)({ const Value t222868 = store5_89214; ({ const Value t222869[] = {add(TX(13392), i_89211), null}; invoke(t222868, NM(162), SITE(140709), t222869, uint32_t(2)); }); });
}
(void)({ const Value t222870 = self; invoke(t222870, NM(3360), SITE(140710), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t222872; t222872 = ({ const Value t222875 = ({ const Value t222873 = store5_89214; ({ const Value t222874[] = {add(TX(13392), i_89211), null}; invoke(t222873, NM(159), SITE(140711), t222874, uint32_t(2)); }); }); if (t222875.none()) goto L222871; get(t222875, NM(179), SITE(140712)); }); L222871: t222872; }), key7_89216)) {
return undefined;
}
if (!truthy(get(self, NM(30), SITE(140713)))) {
{
(void)({ const Value t222878 = ({ const Value t222876[] = {({ const Value t222877[] = {TX(13393), TX(12880)}; construct(global(NM(3064), SITE(140714)), t222877, uint32_t(2)); }), made(SHAPE(1990), {TX(12881)})}; construct(global(NM(3065), SITE(140715)), t222876, uint32_t(2)); }); set(self, NM(30), t222878, SITE(140716)); t222878; });
(void)({ Value t222880 = get(self, NM(30), SITE(140717)); ({ const Value t222879 = Value(function(w15325, "", 1, {store5_89214, cars6_89213, self}, 2)); set(t222880, NM(3066), t222879, SITE(140718)); t222879; }); });
}
}
(void)({ const Value t222881 = key7_89216; set(self, NM(179), t222881, SITE(140719)); t222881; });
(void)({ const Value t222882 = get(self, NM(30), SITE(140720)); ({ const Value t222883[] = {made(SHAPE(2123), {i_89211, key7_89216, t_89212, get(s2_89215, NM(1782), SITE(140721)), get(s2_89215, NM(1783), SITE(140722))})}; invoke(t222882, NM(2335), SITE(140723), t222883, uint32_t(1)); }); });
return undefined;
}
// worry 136193
Value w15403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_89436 = get(self, NM(919), SITE(141626));
if (truthy(({ const Value t223777 = ({ const Value t223776 = ({ const bool t223774 = (looseEqual(get(n3_89436, NM(3420), SITE(141627)), null) || !truthy(get(n3_89436, NM(1187), SITE(141628)))); t223774 ? Value(t223774) : get(n3_89436, NM(1950), SITE(141629)); }); truthy(t223776) ? t223776 : Value(({ Value t223775 = get(self, NM(104), SITE(141630)); less(t223775, get(n3_89436, NM(3420), SITE(141631)), 0); })); }); truthy(t223777) ? t223777 : Value(less(get(n3_89436, NM(3421), SITE(141632)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t223778 = n3_89436; const Value t223780 = get(t223778, NM(3421), SITE(141633)); const double t223781 = (num(t223780) + 1.0); set(t223778, NM(3421), Value(t223781), SITE(141634)); t223781; });
(void)({ const Value t223784 = ({ Value t223783 = add(get(self, NM(104), SITE(141635)), Value(5.0)); add(t223783, Value((5.0 * num(({ const Value t223782 = self; invoke(t223782, NM(1250), SITE(141636), nullptr, uint32_t(0)); }))))); }); set(n3_89436, NM(3420), t223784, SITE(141637)); t223784; });
if (({ Value t223786 = ({ const Value t223785 = self; invoke(t223785, NM(1250), SITE(141638), nullptr, uint32_t(0)); }); less(t223786, Value((0.35 + (0.5 * num(get(self, NM(3386), SITE(141639)))))), 0); })) {
(void)({ const Value t223787 = self; ({ const Value t223788[] = {Value(3.0), listed({TX(13525), TX(13526), TX(13521)}), made(SHAPE(2130), {Value(0.25)})}; invoke(t223787, NM(869), SITE(141640), t223788, uint32_t(3)); }); });
}
return undefined;
}
// function 136270
Value w15412(const Call& c) { Globals& G = *now_; (void)c;     Value v_89454 = c[0]; 
return ({ const Value t223905 = get(v_89454, NM(194), SITE(141759)); !truthy(t223905) ? t223905 : Value(!truthy(({ const Value t223903 = G.SAD_4132; ({ const Value t223904[] = {get(v_89454, NM(1995), SITE(141760))}; invoke(t223903, NM(10), SITE(141761), t223904, uint32_t(1)); }); }))); });
}
// ease26 136412
Value f15420(Value v_89493, double to_89494, double s2_89495, Value dt_89490) { 
return add(v_89493, Value(({ double t224128 = (to_89494 - num(v_89493)); (t224128 * Jmin(1.0, (num(dt_89490) / s2_89495))); })));
}
// function 136954
Value w15577(const Call& c) { Globals& G = *now_; (void)c;     Value e_89807 = c[0]; 
return Value(({ double t225550 = ({ double t225548 = ({ double t225547 = ({ Value t225544 = ({ const Value t225542[] = {e_89807, TX(40), TX(7508), TX(13576), TX(1887), TX(13569)}; call(G.at11_4146, undefined, t225542, uint32_t(6)); }); (num(t225544) * num(({ Value t225543 = get(e_89807, NM(300), SITE(143048)); add(t225543, Value((0.6 * num(get(e_89807, NM(3473), SITE(143049)))))); }))); }); (t225547 * num(({ const Value t225545 = e_89807; ({ const Value t225546[] = {Value(235.0), Value(110.0)}; invoke(t225545, NM(374), SITE(143050), t225546, uint32_t(2)); }); }))); }); (t225548 * (truthy(get(e_89807, NM(1309), SITE(143051))) ? 1.5 : 0.5)); }); (t225550 * num(({ const Value t225549[] = {get(e_89807, NM(84), SITE(143052)), Value(12.0), Value(17.0)}; call(G.up3_4144, undefined, t225549, uint32_t(3)); }))); }));
}
// function 137011
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value e_89859 = c[0]; 
return Value(({ double t225953 = (({ double t225952 = ({ double t225949 = ({ double t225946 = ({ double t225944 = ({ double t225940 = ({ Value t225939 = ({ Value t225937 = ({ const Value t225933 = e_89859; ({ const Value t225934[] = {Value(1500.0)}; invoke(t225933, NM(183), SITE(143222), t225934, uint32_t(1)); }); }); add(t225937, Value((0.5 * num(({ const Value t225935 = e_89859; ({ const Value t225936[] = {TX(40)}; invoke(t225935, NM(6), SITE(143223), t225936, uint32_t(1)); }); }))))); }); (num(t225939) * (truthy(({ const Value t225938[] = {e_89859, TX(13561), TX(13555), TX(2039)}; call(G.at11_4146, undefined, t225938, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t225940 * (((less(get(e_89859, NM(1826), SITE(143224)), Value(0.0), 1) || equal(get(e_89859, NM(63), SITE(143225)), TX(11))) || equal(get(e_89859, NM(63), SITE(143226)), TX(10))) ? 1.0 : 0.0)); }); (t225944 * num(({ Value t225943 = ({ const Value t225941[] = {e_89859, Value(9.0), Value(12.0)}; call(G.hours_4147, undefined, t225941, uint32_t(3)); }); add(t225943, ({ const Value t225942[] = {e_89859, Value(14.0), Value(19.0)}; call(G.hours_4147, undefined, t225942, uint32_t(3)); })); }))); }); (t225946 * num(({ const Value t225945[] = {get(e_89859, NM(84), SITE(143227)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t225945, uint32_t(3)); }))); }); (t225949 * num((equal(get(e_89859, NM(63), SITE(143229)), TX(10)) ? Value(1.0) : ({ const Value t225947 = e_89859; ({ const Value t225948[] = {Value(98.0), Value(290.0)}; invoke(t225947, NM(374), SITE(143228), t225948, uint32_t(2)); }); })))); }); (t225952 * num(({ const Value t225950 = e_89859; ({ const Value t225951[] = {Value(3.0), Value(10.0)}; invoke(t225950, NM(357), SITE(143230), t225951, uint32_t(2)); }); }))); }) * 0.4); (t225953 * double(less(get(e_89859, NM(167), SITE(143231)), Value(1500.0), 0))); }));
}
// function 137042
Value w15659(const Call& c) { Globals& G = *now_; (void)c;     Value e_89889 = c[0]; 
return Value(({ double t226197 = ({ Value t226195 = ({ Value t226193 = ({ Value t226191 = ({ const Value t226188[] = {e_89889, TX(1894)}; call(G.at11_4146, undefined, t226188, uint32_t(2)); }); add(t226191, ({ const Value t226189 = e_89889; ({ const Value t226190[] = {TX(7183), Value(5000.0)}; invoke(t226189, NM(2087), SITE(143342), t226190, uint32_t(2)); }); })); }); add(t226193, Value((equal(get(e_89889, NM(63), SITE(143343)), TX(12)) ? (0.4 * num(({ const Value t226192[] = {e_89889, TX(13609), TX(7508)}; call(G.at11_4146, undefined, t226192, uint32_t(3)); }))) : 0.0))); }); (num(t226195) * num(({ const Value t226194[] = {e_89889}; call(G.week_4148, undefined, t226194, uint32_t(1)); }))); }); (t226197 * num(({ const Value t226196[] = {e_89889, Value(11.0), Value(15.5)}; call(G.hours_4147, undefined, t226196, uint32_t(3)); }))); }));
}
// function 137237
Value w15791(const Call& c) { (void)c;     Value e_90029 = c[0]; 
return Value(({ double t226918 = ({ Value t226917 = ({ const Value t226913 = e_90029; ({ const Value t226914[] = {TX(7673), TX(175), TX(40), TX(3111), TX(47)}; invoke(t226913, NM(6), SITE(143721), t226914, uint32_t(5)); }); }); (num(t226917) * num(({ const Value t226915 = e_90029; ({ const Value t226916[] = {Value((-3.0)), Value(1.0)}; invoke(t226915, NM(357), SITE(143722), t226916, uint32_t(2)); }); }))); }); (t226918 * (truthy(get(e_90029, NM(2914), SITE(143723))) ? 0.5 : 1.4)); }));
}
// function 137252
Value w15804(const Call& c) { (void)c;     Value e_90042 = c[0]; 
return Value((({ Value t226990 = ({ const Value t226986 = e_90042; ({ const Value t226987[] = {TX(40), TX(175), TX(1835)}; invoke(t226986, NM(6), SITE(143767), t226987, uint32_t(3)); }); }); (num(t226990) * num(({ const Value t226988 = e_90042; ({ const Value t226989[] = {Value((-2.0)), Value(3.0)}; invoke(t226988, NM(357), SITE(143768), t226989, uint32_t(2)); }); }))); }) * 1.1));
}
// function 137259
Value w15811(const Call& c) { (void)c;     Value e_90049 = c[0]; 
return Value(({ double t227048 = ({ Value t227045 = ({ const Value t227042 = e_90049; ({ const Value t227043[] = {TX(1835), TX(3111), TX(1743)}; invoke(t227042, NM(6), SITE(143795), t227043, uint32_t(3)); }); }); (num(t227045) * num(({ Value t227044 = get(e_90049, NM(300), SITE(143796)); add(t227044, Value((0.6 * num(get(e_90049, NM(3473), SITE(143797)))))); }))); }); (t227048 * num(({ const Value t227046 = e_90049; ({ const Value t227047[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t227046, NM(374), SITE(143798), t227047, uint32_t(3)); }); }))); }));
}
// near_ 137396
Value w15870(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_90134 = c[0]; Value r_90135 = c[1]; 
return Value((truthy(({ Value t227563; t227563 = ({ const Value t227564 = get(self, NM(434), SITE(144121)); if (t227564.none()) goto L227562; ({ const Value t227565[] = {Value(function(w15871, "", 1, {what_90134, r_90135, self}, 2))}; invoke(t227564, NM(8), SITE(144122), t227565, uint32_t(1)); }); }); L227562: t227563; })) ? 1.0 : 0.0));
}
// function 138021
Value w15949(const Call& c) { (void)c;   const Value log_90425 = c.fn->held_()[0];  Value e_90437 = c[0]; 
return ({ const Value t228655[] = {({ Obj* t228656 = object(2); t228656->put(NM(3521), Value(true)); copyInto(t228656, e_90437); Value{t228656}; })}; call(log_90425, undefined, t228655, uint32_t(1)); });
}
// guests 138296
Value w15975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list4_90555 = c[0]; Value state4_90556 = c[1]; 
if (truthy(({ const Value t229141 = get(self, NM(897), SITE(145625)); truthy(t229141) ? t229141 : Value(less(get(self, NM(183), SITE(145626)), Value(0.1), 0)); }))) {
{
(void)({ const Value t229142 = get(self, NM(1375), SITE(145627)); invoke(t229142, NM(161), SITE(145628), nullptr, uint32_t(0)); });
(void)({ const Value t229143 = null; set(self, NM(74), t229143, SITE(145629)); t229143; });
return undefined;
}
}
if (truthy(list4_90555)) {
{
for (Walk t229144(list4_90555); t229144.next();) { Value g_90562 = t229144.now();
{
Box* q2_90563 = box(({ const Value t229145 = get(self, NM(1375), SITE(145630)); ({ const Value t229146[] = {g_90562}; invoke(t229145, NM(159), SITE(145631), t229146, uint32_t(1)); }); }));
if (!truthy(q2_90563->v)) {
(void)({ const Value t229147 = get(self, NM(1375), SITE(145632)); ({ const Value t229148[] = {g_90562, (q2_90563->v = made(SHAPE(2195), {Value((less(({ const Value t229149 = self; invoke(t229149, NM(1250), SITE(145633), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t229150 = self; invoke(t229150, NM(1250), SITE(145634), nullptr, uint32_t(0)); }))))}))}; invoke(t229147, NM(162), SITE(145635), t229148, uint32_t(2)); }); });
}
Value C5_90564 = Value(function(w15976, "C5", 3, {Value(reinterpret_cast<uint64_t>(q2_90563), 0), self}, 2));
if (((!truthy(get(q2_90563->v, NM(410), SITE(145636))) && less(get(g_90562, NM(150), SITE(145637)), Value(9.0), 0)) && less(get(g_90562, NM(104), SITE(145638)), Value(0.0), 0))) {
{
(void)({ const bool t229151 = true; set(q2_90563->v, NM(410), Value(t229151), SITE(145639)); t229151; });
(void)({ const Value t229152[] = {TX(4387), Value(0.0), Value((-13.0))}; call(C5_90564, undefined, t229152, uint32_t(3)); });
}
}
if (truthy(get(g_90562, NM(2141), SITE(145640)))) {
(void)({ Value t229157 = q2_90563->v; ({ const bool t229156 = ({ Value t229155 = q2_90563->v; ({ const bool t229154 = ({ const bool t229153 = true; set(q2_90563->v, NM(833), Value(t229153), SITE(145641)); t229153; }); set(t229155, NM(337), Value(t229154), SITE(145642)); t229154; }); }); set(t229157, NM(904), Value(t229156), SITE(145643)); t229156; }); });
}
if (((!truthy(get(q2_90563->v, NM(904), SITE(145644))) && less(get(g_90562, NM(104), SITE(145645)), Value(0.6), 1)) && !truthy(get(g_90562, NM(908), SITE(145646))))) {
{
(void)({ const bool t229158 = true; set(q2_90563->v, NM(904), Value(t229158), SITE(145647)); t229158; });
(void)({ const Value t229159[] = {TX(1117), Value(0.0), Value((-14.0))}; call(C5_90564, undefined, t229159, uint32_t(3)); });
(void)({ const Value t229160[] = {(less(({ const Value t229161 = self; invoke(t229161, NM(1250), SITE(145648), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1056) : TX(1155)), add(Value(1.4), ({ const Value t229162 = self; invoke(t229162, NM(1250), SITE(145649), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C5_90564, undefined, t229160, uint32_t(3)); });
}
}
if (truthy(({ const Value t229166 = ({ const Value t229165 = ({ const Value t229163 = get(q2_90563->v, NM(904), SITE(145650)); !truthy(t229163) ? t229163 : Value(!truthy(get(q2_90563->v, NM(337), SITE(145651)))); }); !truthy(t229165) ? t229165 : Value(({ Value t229164 = get(g_90562, NM(104), SITE(145652)); less(t229164, add(Value(24.0), get(q2_90563->v, NM(766), SITE(145653))), 1); })); }); !truthy(t229166) ? t229166 : Value(!truthy(get(g_90562, NM(908), SITE(145654)))); }))) {
{
(void)({ const bool t229167 = true; set(q2_90563->v, NM(337), Value(t229167), SITE(145655)); t229167; });
if (less(({ const Value t229168 = self; invoke(t229168, NM(1250), SITE(145656), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t229169 = self; ({ const Value t229170[] = {TX(1126), Value(0.0), Value((-20.0)), made(SHAPE(2143), {Value(0.5), Value(0.3)})}; invoke(t229169, NM(3430), SITE(145657), t229170, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t229171 = !truthy(get(q2_90563->v, NM(833), SITE(145658))); !t229171 ? Value(t229171) : get(g_90562, NM(908), SITE(145659)); }))) {
{
(void)({ const bool t229172 = true; set(q2_90563->v, NM(833), Value(t229172), SITE(145660)); t229172; });
(void)({ const Value t229173[] = {(less(({ const Value t229174 = self; invoke(t229174, NM(1250), SITE(145661), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1056) : TX(1155)), Value(0.0), Value((-12.0))}; call(C5_90564, undefined, t229173, uint32_t(3)); });
(void)({ const Value t229175[] = {TX(1134), Value(0.9), Value((-14.0))}; call(C5_90564, undefined, t229175, uint32_t(3)); });
(void)({ const Value t229176[] = {TX(6304), Value(2.6), Value((-14.0))}; call(C5_90564, undefined, t229176, uint32_t(3)); });
}
}
}
}
for (Walk t229177(({ const Value t229178 = get(self, NM(1375), SITE(145662)); invoke(t229178, NM(421), SITE(145663), nullptr, uint32_t(0)); })); t229177.next();) { Value g_90568 = t229177.now();
if (!truthy(({ const Value t229179 = list4_90555; ({ const Value t229180[] = {g_90568}; invoke(t229179, NM(249), SITE(145664), t229180, uint32_t(1)); }); }))) {
(void)({ const Value t229181 = get(self, NM(1375), SITE(145665)); ({ const Value t229182[] = {g_90568}; invoke(t229181, NM(476), SITE(145666), t229182, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_90557 = (equal(state4_90556, TX(647)) || equal(state4_90556, TX(648)));
if ((busy3_90557 && !truthy(get(self, NM(74), SITE(145667))))) {
(void)({ const Value t229185 = made(SHAPE(2196), {({ Value t229184 = add(get(self, NM(104), SITE(145668)), Value(6.0)); add(t229184, Value((6.0 * num(({ const Value t229183 = self; invoke(t229183, NM(1250), SITE(145669), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(74), t229185, SITE(145670)); t229185; });
}
Value o_90558 = get(self, NM(74), SITE(145671));
if ((((!truthy(o_90558) || !busy3_90557) || ({ Value t229186 = get(self, NM(104), SITE(145672)); less(t229186, get(o_90558, NM(474), SITE(145673)), 0); })) || less(get(o_90558, NM(97), SITE(145674)), Value(3.0), 1))) {
return undefined;
}
({ const Value t229187 = o_90558; const Value t229189 = get(t229187, NM(97), SITE(145675)); const double t229190 = (num(t229189) + 1.0); set(t229187, NM(97), Value(t229190), SITE(145676)); t229190; });
(void)({ const Value t229193 = ({ Value t229192 = add(get(self, NM(104), SITE(145677)), Value(16.0)); add(t229192, Value((30.0 * num(({ const Value t229191 = self; invoke(t229191, NM(1250), SITE(145678), nullptr, uint32_t(0)); }))))); }); set(o_90558, NM(474), t229193, SITE(145679)); t229193; });
double side7_90559 = (less(({ const Value t229194 = self; invoke(t229194, NM(1250), SITE(145680), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C4_90560 = Value(function(w15977, "C4", 3, {Value(side7_90559), self}, 2)); double stay_90561 = (18.0 + (40.0 * num(({ const Value t229195 = self; invoke(t229195, NM(1250), SITE(145681), nullptr, uint32_t(0)); }))));
(void)({ const Value t229196[] = {TX(4387), Value(0.0), Value((-13.0))}; call(C4_90560, undefined, t229196, uint32_t(3)); });
(void)({ const Value t229197[] = {TX(1117), Value(6.6), Value((-14.0))}; call(C4_90560, undefined, t229197, uint32_t(3)); });
(void)({ const Value t229198[] = {TX(1056), Value(8.4), Value((-12.0))}; call(C4_90560, undefined, t229198, uint32_t(3)); });
if (less(({ const Value t229199 = self; invoke(t229199, NM(1250), SITE(145682), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t229200 = self; ({ const Value t229201[] = {TX(1126), Value(14.0), Value((-20.0)), made(SHAPE(2197), {Value(0.5), Value(0.3), TX(3092)})}; invoke(t229200, NM(3430), SITE(145683), t229201, uint32_t(4)); }); });
}
(void)({ const Value t229202[] = {TX(1155), Value(stay_90561), Value((-12.0))}; call(C4_90560, undefined, t229202, uint32_t(3)); });
(void)({ const Value t229203[] = {TX(1134), Value((stay_90561 + 0.9)), Value((-14.0))}; call(C4_90560, undefined, t229203, uint32_t(3)); });
(void)({ const Value t229204[] = {TX(6304), Value((stay_90561 + 2.6)), Value((-14.0))}; call(C4_90560, undefined, t229204, uint32_t(3)); });
return undefined;
}
// whereabouts 138674
Value w16021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_90696 = c[0]; 
Value p_90697 = get(v_90696, NM(584), SITE(146193)); Value e_90698 = ({ const Value t229677 = get(get(self, NM(3521), SITE(146194)), NM(599), SITE(146195)); truthy(t229677) ? t229677 : made(SHAPE(2205), {Value(15.0), TX(12), TX(198)}); }); double dx_90699 = ({ Value t229678 = get(get(p_90697, NM(6), SITE(146196)), NM(0), SITE(146197)); (num(t229678) - num(get(get(self, NM(3521), SITE(146198)), NM(1716), SITE(146199)))); }); double d_90700 = Jmax(5.0, ({ Value t229679 = get(get(p_90697, NM(6), SITE(146200)), NM(88), SITE(146201)); Jhypot({dx_90699, num(t229679), num(get(get(p_90697, NM(6), SITE(146202)), NM(167), SITE(146203)))}); })); Value t_90701 = get(self, NM(104), SITE(146204)); double sway_90702 = (Jmin(3.2, (d_90700 / 260.0)) * ({ double t229684 = ({ double t229682 = (std::sin(num(({ double t229680 = (num(t_90701) * 0.83); add(Value(t229680), get(p_90697, NM(86), SITE(146205))); }))) * 0.5); (t229682 + (std::sin(({ double t229681 = (num(t_90701) * 2.1); (t229681 + (num(get(p_90697, NM(86), SITE(146206))) * 3.0)); })) * 0.3)); }); (t229684 + (std::sin(({ double t229683 = (num(t_90701) * 0.31); (t229683 + (num(get(p_90697, NM(86), SITE(146207))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2206), {Value(d_90700), ({ const Value t229685[] = {Value(({ double t229691 = (num(({ const Value t229686 = self; ({ const Value t229687[] = {Value(dx_90699), get(get(p_90697, NM(6), SITE(146208)), NM(88), SITE(146209)), get(p_90697, NM(80), SITE(146210))}; invoke(t229686, NM(3549), SITE(146211), t229687, uint32_t(3)); }); })) * 0.85); (t229691 * (1.0 - ({ Value t229690 = ({ const Value t229688 = get(p_90697, NM(271), SITE(146212)); truthy(t229688) ? t229688 : Value(0.0); }); (num(t229690) / num(add(add(Value(d_90700), ({ const Value t229689 = get(p_90697, NM(271), SITE(146213)); truthy(t229689) ? t229689 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4178, undefined, t229685, uint32_t(3)); }), Value(({ double t229693 = (({ Value t229692 = get(p_90697, NM(883), SITE(146214)); (num(t229692) - (14.0 * std::log10((d_90700 / num(get(p_90697, NM(285), SITE(146215))))))); }) + (sway_90702 * 0.8)); (t229693 + (8.0 * num(get(get(self, NM(3521), SITE(146216)), NM(775), SITE(146217))))); })), Value(({ double t229700 = ({ Value t229697 = get(e_90698, NM(84), SITE(146218)); f4495(Value(d_90700), t229697, ({ Value t229696 = ({ Value t229694 = G.HUMID_4189; element(t229694, get(self, NM(63), SITE(146219))); }); add(t229696, Value((20.0 * num(({ const Value t229695[] = {Value((num(get(self, NM(83), SITE(146220))) * 2.0))}; call(G.lim5_4178, undefined, t229695, uint32_t(1)); }))))); })); }); (t229700 * num(({ const Value t229698 = self; ({ const Value t229699[] = {Value(d_90700), get(p_90697, NM(86), SITE(146221))}; invoke(t229698, NM(3550), SITE(146222), t229699, uint32_t(2)); }); }))); })), ({ const Value t229701 = self; ({ const Value t229702[] = {Value(d_90700), get(get(p_90697, NM(6), SITE(146223)), NM(167), SITE(146224))}; invoke(t229701, NM(342), SITE(146225), t229702, uint32_t(2)); }); }), Value(({ Value t229704 = add(get(({ Value t229703 = G.ECHO_4170; element(t229703, get(e_90698, NM(3487), SITE(146226))); }), NM(468), SITE(146227)), Value((7.0 * std::log10((d_90700 / 300.0))))); (num(t229704) - (truthy(get(e_90698, NM(3486), SITE(146228))) ? 9.0 : 0.0)); })), (truthy(get(p_90697, NM(2400), SITE(146232))) ? Value(({ double t229707 = ({ Value t229705 = get(p_90697, NM(1569), SITE(146229)); (num(t229705) * G.SOUND_4181); }); (t229707 / ({ double t229706 = G.SOUND_4181; (t229706 + ((dx_90699 * num(get(p_90697, NM(2400), SITE(146230)))) / d_90700)); })); })) : get(p_90697, NM(1569), SITE(146231)))});
}
// function 138919
Value w16036(const Call& c) { (void)c;   const Value g_90793 = c.fn->held_()[0]; const Value f3_90794 = c.fn->held_()[1]; const Value f22_90795 = c.fn->held_()[2]; const Value n3_90799 = c.fn->held_()[3]; Box* h4_90800 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t230077(listed({g_90793, f3_90794, f22_90795, n3_90799, h4_90800->v})); t230077.next();) { Value q2_90807 = t230077.now();
{ try {
(void)({ Value t230080; t230080 = ({ const Value t230081 = q2_90807; if (t230081.none()) goto L230079; invoke(t230081, NM(3371), SITE(146565), nullptr, uint32_t(0)); }); L230079: t230080; });
}
 catch (Thrown& t230078) { (void)t230078; 
} }
}
return undefined;
}
// air 139168
Value w16066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t230427; t230427 = ({ const Value t230428 = get(self, NM(73), SITE(146882)); if (t230428.none()) goto L230426; lengthOf(t230428, SITE(146883)); }); L230426: t230427; }))) {
return null;
}
double t_90936 = ({ Value t230431 = ({ Value t230430 = ({ const Value t230429 = self; invoke(t230429, NM(2490), SITE(146884), nullptr, uint32_t(0)); }); add(t230430, get(self, NM(86), SITE(146885))); }); Jmod(num(t230431), num(get(self, NM(240), SITE(146886)))); }); Value q2_90937 = ({ const Value t230432 = get(self, NM(73), SITE(146887)); ({ const Value t230433[] = {Value(function(w16067, "", 1, {Value(t_90936)}, 2))}; invoke(t230432, NM(1677), SITE(146888), t230433, uint32_t(1)); }); });
return made(SHAPE(2215), {q2_90937, Value(({ double t230434 = (t_90936 - num(get(q2_90937, NM(6), SITE(146889)))); (t230434 - G.GAP3_4195); }))});
}
// load 139343
static Sleeper g16081(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
(void)({ const bool t230594 = true; set(self, NM(2230), Value(t230594), SITE(147074)); t230594; });
(void)({ const bool t230595 = false; set(self, NM(1802), Value(t230595), SITE(147075)); t230595; });
Value turn4_90992 = ({ const Value t230597 = add(({ const Value t230596 = get(self, NM(341), SITE(147076)); truthy(t230596) ? t230596 : Value(0.0); }), Value(1.0)); set(self, NM(341), t230597, SITE(147077)); t230597; }); Value on13_90993 = Value(function(w16082, "on13", 0, {turn4_90992, self}, 2));
Box* first3_90995 = box(Value(true));
Value more7_90996 = Value(array());
Value take3_90997 = Value(function(w16084, "take3", 4, {on13_90993, Value(reinterpret_cast<uint64_t>(first3_90995), 0), self}, 2));
Value open10_90998 = Value(function(w16086, "open10", 2, {take3_90997, on13_90993, more7_90996}, 2));
{ bool t230600 = false; Value t230599; try {
for (Walk t230601(({ const Value t230602 = self; invoke(t230602, NM(367), SITE(147078), nullptr, uint32_t(0)); })); t230601.next();) { Value n3_91029 = t230601.now();
if (truthy(call(on13_90993, undefined, nullptr, uint32_t(0)))) {
(void)(co_await Wait{({ const Value t230604 = ({ const Value t230603[] = {n3_91029, n3_91029}; call(open10_90998, undefined, t230603, uint32_t(2)); }); ({ const Value t230605[] = {Value(function(w16091, "", 1, {n3_91029}, 2))}; invoke(t230604, NM(2346), SITE(147079), t230605, uint32_t(1)); }); })});
}
}
if (truthy(({ const Value t230606 = first3_90995->v; !truthy(t230606) ? t230606 : call(on13_90993, undefined, nullptr, uint32_t(0)); }))) {
(void)(co_await Wait{({ const Value t230607[] = {element(({ const Value t230608 = self; invoke(t230608, NM(367), SITE(147080), nullptr, uint32_t(0)); }), 0.0), TX(13671)}; call(open10_90998, undefined, t230607, uint32_t(2)); })});
}
if (truthy(({ const bool t230609 = !truthy(call(on13_90993, undefined, nullptr, uint32_t(0))); t230609 ? Value(t230609) : first3_90995->v; }))) {
co_return undefined;
}
(void)({ const bool t230610 = true; set(self, NM(1802), Value(t230610), SITE(147081)); t230610; });
for (Walk t230611(({ const Value t230612 = self; invoke(t230612, NM(367), SITE(147082), nullptr, uint32_t(0)); })); t230611.next();) { Value w_91031 = t230611.now();
{
Value l_91032 = ({ const Value t230613 = more7_90996; ({ const Value t230614[] = {Value(function(w16092, "", 1, {w_91031}, 2))}; invoke(t230613, NM(4), SITE(147083), t230614, uint32_t(1)); }); });
double left_91033 = ({ double t230616 = G.HOLD_4215; (t230616 / num(lengthOf(({ const Value t230615 = self; invoke(t230615, NM(367), SITE(147084), nullptr, uint32_t(0)); }), SITE(147085)))); });
while (truthy(({ const Value t230617 = lengthOf(l_91032, SITE(147086)); !truthy(t230617) ? t230617 : call(on13_90993, undefined, nullptr, uint32_t(0)); }))) {
{
const Value t230622 = listOf(({ const Value t230618 = l_91032; ({ const Value t230619[] = {Value(std::floor(({ Value t230621 = ({ const Value t230620 = self; invoke(t230620, NM(1250), SITE(147087), nullptr, uint32_t(0)); }); (num(t230621) * num(lengthOf(l_91032, SITE(147088)))); }))), Value(1.0)}; invoke(t230618, NM(292), SITE(147089), t230619, uint32_t(2)); }); })); Value q2_91035 = element(t230622, 0.0); Value sec6_91036 = ({ const Value t230623 = element(q2_91035, 2.0); ({ const Value t230624[] = {Value(function(w16093, "", 2, {}, 2)), Value(0.0)}; invoke(t230623, NM(478), SITE(147090), t230624, uint32_t(2)); }); });
if (((left_91033 = (left_91033 - num(sec6_91036))) < 0.0)) {
break;
}
(void)(co_await Wait{({ Arr* t230625 = array(1); spread(t230625, q2_91035); const Value t230625r = call(take3_90997, undefined, t230625->a, uint32_t(t230625->n)); keep(t230625); t230625r; })});
}
}
}
}
}
 catch (Thrown& t230598) { t230600 = true; t230599 = t230598.v; } if (t230600) { Value e_91039 = t230599;
(void)({ const Value t230626 = global(NM(2184), SITE(147091)); ({ const Value t230627[] = {TX(13672), e_91039}; invoke(t230626, NM(58), SITE(147092), t230627, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w16081(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16081(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 141231
Value w16284(const Call& c) { (void)c;   const Value f3_92029 = c.fn->held_()[0];  Value v_92032 = c[0]; Value i_92033 = c[1]; 
return Value(Jmin(250.0, (num(v_92032) * num(element(f3_92029, i_92033)))));
}
// function 141852
Value w16334(const Call& c) { (void)c;   const Value type_92277 = c.fn->held_()[0];  Value g2_92282 = c[0]; 
return Value(equal(element(g2_92282, 0.0), type_92277));
}
// arrow 142282
Value w16380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92410 = c[0]; Value w_92411 = c[1]; Value y_92412 = c[2]; 
if (!equal(({ const Value t234682 = ({ Value t234679; t234679 = ({ const Value t234681 = get(({ const Value t234680 = get(self, NM(3339), SITE(150921)); invoke(t234680, NM(3606), SITE(150922), nullptr, uint32_t(0)); }), NM(2217), SITE(150923)); if (t234681.none()) goto L234678; get(t234681, NM(844), SITE(150924)); }); L234678: t234679; }); !t234682.none() ? t234682 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D9_92413 = get(self, NM(862), SITE(150925)); Value f3_92414 = get(self, NM(420), SITE(150926)); Value on13_92415 = ({ const Value t234684 = ({ const Value t234683 = get(D9_92413, NM(341), SITE(150927)); !truthy(t234683) ? t234683 : Value(!truthy(get(D9_92413, NM(410), SITE(150928)))); }); !truthy(t234684) ? t234684 : get(f3_92414, NM(501), SITE(150929)); });
(void)({ const Value t234689 = ({ Value t234688 = ({ const Value t234685 = get(self, NM(3619), SITE(150930)); truthy(t234685) ? t234685 : Value(0.0); }); add(t234688, Value((({ double t234687 = (truthy(on13_92415) ? 1.0 : 0.0); (t234687 - num(({ const Value t234686 = get(self, NM(3619), SITE(150931)); truthy(t234686) ? t234686 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3619), t234689, SITE(150932)); t234689; });
if (less(get(self, NM(3619), SITE(150933)), Value(0.03), 0)) {
return undefined;
}
bool lit6_92416 = (Jmod((num(get(self, NM(105), SITE(150934))) * 1.45), 1.0) < 0.55); double X_92417 = Jround((num(w_92411) / 2.0)); double Y_92418 = Jround(num(y_92412));
(void)({ const Value t234690 = x_92410; invoke(t234690, NM(54), SITE(150935), nullptr, uint32_t(0)); });
(void)({ const double t234691 = (num(get(self, NM(3619), SITE(150936))) * 0.6); set(x_92410, NM(163), Value(t234691), SITE(150937)); t234691; });
(void)({ const Value t234692 = TX(13778); set(x_92410, NM(49), t234692, SITE(150938)); t234692; });
(void)({ const Value t234693 = x_92410; invoke(t234693, NM(141), SITE(150939), nullptr, uint32_t(0)); });
(void)({ const Value t234694 = x_92410; ({ const Value t234695[] = {Value((X_92417 + 4.0)), Value(Y_92418), Value(14.0), Value(0.0), Value(7.0)}; invoke(t234694, NM(158), SITE(150940), t234695, uint32_t(5)); }); });
(void)({ const Value t234696 = x_92410; invoke(t234696, NM(143), SITE(150941), nullptr, uint32_t(0)); });
(void)({ const double t234697 = (num(get(self, NM(3619), SITE(150942))) * (lit6_92416 ? 1.0 : 0.25)); set(x_92410, NM(163), Value(t234697), SITE(150943)); t234697; });
(void)({ const Value t234698 = TX(13779); set(x_92410, NM(49), t234698, SITE(150944)); t234698; });
(void)({ const Value t234699 = x_92410; invoke(t234699, NM(141), SITE(150945), nullptr, uint32_t(0)); });
(void)({ const Value t234700 = x_92410; ({ const Value t234701[] = {Value((X_92417 + 13.0)), Value(Y_92418)}; invoke(t234700, NM(148), SITE(150946), t234701, uint32_t(2)); }); });
(void)({ const Value t234702 = x_92410; ({ const Value t234703[] = {Value((X_92417 + 4.0)), Value((Y_92418 - 7.0))}; invoke(t234702, NM(147), SITE(150947), t234703, uint32_t(2)); }); });
(void)({ const Value t234704 = x_92410; ({ const Value t234705[] = {Value((X_92417 + 4.0)), Value((Y_92418 - 3.0))}; invoke(t234704, NM(147), SITE(150948), t234705, uint32_t(2)); }); });
(void)({ const Value t234706 = x_92410; ({ const Value t234707[] = {Value((X_92417 - 5.0)), Value((Y_92418 - 3.0))}; invoke(t234706, NM(147), SITE(150949), t234707, uint32_t(2)); }); });
(void)({ const Value t234708 = x_92410; ({ const Value t234709[] = {Value((X_92417 - 5.0)), Value((Y_92418 + 3.0))}; invoke(t234708, NM(147), SITE(150950), t234709, uint32_t(2)); }); });
(void)({ const Value t234710 = x_92410; ({ const Value t234711[] = {Value((X_92417 + 4.0)), Value((Y_92418 + 3.0))}; invoke(t234710, NM(147), SITE(150951), t234711, uint32_t(2)); }); });
(void)({ const Value t234712 = x_92410; ({ const Value t234713[] = {Value((X_92417 + 4.0)), Value((Y_92418 + 7.0))}; invoke(t234712, NM(147), SITE(150952), t234713, uint32_t(2)); }); });
(void)({ const Value t234714 = x_92410; invoke(t234714, NM(146), SITE(150953), nullptr, uint32_t(0)); });
(void)({ const Value t234715 = x_92410; invoke(t234715, NM(143), SITE(150954), nullptr, uint32_t(0)); });
(void)({ const Value t234716 = x_92410; invoke(t234716, NM(61), SITE(150955), nullptr, uint32_t(0)); });
return undefined;
}
// useHorns2 144252
Value w16582(const Call& c) { Globals& G = *now_; (void)c;     Value f3_92999 = c[0]; 
Value l_93000 = ({ const Value t236201 = ({ const Value t236200 = ({ Value t236198; t236198 = ({ const Value t236199 = f3_92999; if (t236199.none()) goto L236197; get(t236199, NM(3665), SITE(152394)); }); L236197: t236198; }); truthy(t236200) ? t236200 : Value(array()); }); ({ const Value t236202[] = {Value(function(w16583, "", 1, {}, 2))}; invoke(t236201, NM(4), SITE(152395), t236202, uint32_t(1)); }); });
if (truthy(lengthOf(l_93000, SITE(152396)))) {
(void)(G.HORNS2_4439 = l_93000);
}
(void)(G.BUILT_4440 = ({ const Value t236206 = ({ Value t236204; t236204 = ({ const Value t236205 = f3_92999; if (t236205.none()) goto L236203; get(t236205, NM(1375), SITE(152397)); }); L236203: t236204; }); truthy(t236206) ? t236206 : Value(object()); }));
return undefined;
}
// title 144675
Value w16674(const Call& c) { (void)c;      
return TX(13948);
}
// function 144822
Value w16718(const Call& c) { Globals& G = *now_; (void)c;     Value x_93147 = c[0]; 
return Value(equal(get(({ Value t236507 = G.FAULTS_4360; element(t236507, get(x_93147, NM(166), SITE(152632))); }), NM(1678), SITE(152633)), TX(2752)));
}
// skyText 145622
Value w16818(const Call& c) { (void)c;     Value e_93426 = c[0]; 
return (equal(({ Value t237667; t237667 = ({ const Value t237668 = get(e_93426, NM(295), SITE(153522)); if (t237668.none()) goto L237666; get(t237668, NM(83), SITE(153523)); }); L237666: t237667; }), TX(3015)) ? TX(14169) : (equal(({ Value t237664; t237664 = ({ const Value t237665 = get(e_93426, NM(295), SITE(153520)); if (t237665.none()) goto L237663; get(t237665, NM(83), SITE(153521)); }); L237663: t237664; }), TX(3017)) ? TX(14170) : TX(26)));
}
// function 145724
Value w16831(const Call& c) { Globals& G = *now_; (void)c;     const Value t237721 = listOf(c[0]); Value k_93451 = element(t237721, 0.0); Value v_93452 = element(t237721, 1.0); 
return glue({k_93451, TX(190), ({ const Value t237722[] = {v_93452}; call(G.money_4333, undefined, t237722, uint32_t(1)); })});
}
// ran 146618
Value w16857(const Call& c) { Globals& G = *now_; (void)c;     Value e_93512 = c[0]; 
Value l_93513 = ({ const Value t237832 = get(e_93512, NM(1839), SITE(153702)); ({ const Value t237833[] = {Value((-1.0))}; invoke(t237832, NM(6), SITE(153703), t237833, uint32_t(1)); }); });
return (truthy(l_93513) ? ({ Arr* t237834 = array(3); t237834->push(listed({TX(14203), (truthy(({ const Value t237836 = get(l_93513, NM(1449), SITE(153705)); truthy(t237836) ? t237836 : Value(!looseEqual(get(l_93513, NM(1954), SITE(153706)), null)); })) ? ({ const Value t237835[] = {get(l_93513, NM(1449), SITE(153704)), Value(3.0)}; call(G.sec4_4335, undefined, t237835, uint32_t(2)); }) : TX(3189))})); t237834->push(listed({TX(14204), (looseEqual(get(l_93513, NM(1954), SITE(153708)), null) ? TX(3189) : ({ const Value t237837[] = {get(l_93513, NM(1954), SITE(153707)), Value(3.0)}; call(G.sec4_4335, undefined, t237837, uint32_t(2)); }))})); spread(t237834, (truthy(get(l_93513, NM(1956), SITE(153710))) ? listed({listed({TX(14205), ({ const Value t237838[] = {get(l_93513, NM(1956), SITE(153709))}; call(G.sec4_4335, undefined, t237838, uint32_t(1)); })})}) : Value(array()))); Value{t237834}; }) : Value(array()));
}
// ch 146624
Value w16860(const Call& c) { (void)c;     Value label2_93516 = c[0]; Value d_93517 = c[1]; Value t237841 = c[2]; if (t237841.undef()) t237841 = Value(object()); Value x_93518 = t237841; 
return ({ Obj* t237842 = object(7); t237842->put(NM(1880), label2_93516); t237842->put(NM(902), d_93517); t237842->put(NM(456), TX(26)); t237842->put(NM(457), Value(0.0)); t237842->put(NM(1885), Value(0.0)); t237842->put(NM(833), TX(26)); copyInto(t237842, x_93518); Value{t237842}; });
}
// guard 146626
Value w16862(const Call& c) { (void)c;     Value s2_93522 = c[0]; Value c2_93523 = c[1]; 
if ((((!truthy(get(c2_93523, NM(833), SITE(153712))) && less(get(c2_93523, NM(457), SITE(153713)), Value(0.0), 1)) && !truthy(get(c2_93523, NM(1999), SITE(153714)))) && ({ Value t237845 = get(s2_93522, NM(864), SITE(153715)); less(t237845, get(c2_93523, NM(457), SITE(153716)), 0); }))) {
(void)({ const Value t237846 = TX(2987); set(c2_93523, NM(833), t237846, SITE(153717)); t237846; });
}
if (((!truthy(get(c2_93523, NM(833), SITE(153718))) && less(get(c2_93523, NM(1885), SITE(153719)), Value(0.0), 1)) && ({ Value t237849 = get(s2_93522, NM(1885), SITE(153720)); less(t237849, Value(({ Value t237848 = get(c2_93523, NM(1885), SITE(153721)); Jmin(num(t237848), num(({ const Value t237847 = get(c2_93523, NM(436), SITE(153722)); truthy(t237847) ? t237847 : get(c2_93523, NM(1885), SITE(153723)); }))); })), 0); }))) {
(void)({ const Value t237850 = TX(2773); set(c2_93523, NM(833), t237850, SITE(153724)); t237850; });
}
return c2_93523;
}
// function 146757
Value w16939(const Call& c) { (void)c;   const Value s2_93663 = c.fn->held_()[0]; const Value c2_93666 = c.fn->held_()[1]; const Value j_93683 = c.fn->held_()[2];  Value h4_93685 = c[0]; 
return made(SHAPE(2369), {h4_93685, f4737(s2_93663, c2_93666, j_93683, h4_93685)});
}
// function 146770
Value w16954(const Call& c) { (void)c;   const Value s2_93663 = c.fn->held_()[0]; const Value c2_93666 = c.fn->held_()[1];  Value m3_93707 = c[0]; 
return ({ const Value t238790 = listed({TX(2726), TX(2730), TX(2732)}); ({ const Value t238791[] = {Value(function(w16955, "", 1, {s2_93663, c2_93666, m3_93707}, 2))}; invoke(t238790, NM(41), SITE(154692), t238791, uint32_t(1)); }); });
}
// function 147712
Value w17082(const Call& c) { (void)c;   const Value on13_93972 = c.fn->held_()[0]; const Value n3_93975 = c.fn->held_()[1];  Value p_93976 = c[0]; 
Value u_93977 = element(on13_93972, n3_93975);
for (Walk t239614(listed({Value((-0.5)), Value(0.5)})); t239614.next();) { Value a2_93978 = t239614.now();
(void)({ const Value t239615 = p_93976; ({ const Value t239616[] = {listed({listed({a2_93978, Value(0.09)}), listed({a2_93978, Value(0.5)})}), TX(1618), Value(0.012)}; invoke(t239615, NM(168), SITE(155748), t239616, uint32_t(3)); }); });
}
(void)({ const Value t239617 = p_93976; ({ const Value t239618[] = {Value((-0.63)), Value(0.03), Value(1.26), Value(0.06), TX(14649), Value(1.0)}; invoke(t239617, NM(108), SITE(155749), t239618, uint32_t(6)); }); });
(void)({ const Value t239619 = p_93976; ({ const Value t239620[] = {Value((-0.6)), Value((-0.01)), Value(1.2), Value(0.038), (less(u_93977, Value(0.5), 1) ? TX(14650) : TX(14651))}; invoke(t239619, NM(108), SITE(155750), t239620, uint32_t(5)); }); });
if (less(u_93977, Value(0.06), 1)) {
{
(void)({ const Value t239621 = p_93976; ({ const Value t239622[] = {Value(0.0), Value((-0.05)), Value(1.5), listed({Value(244.0), Value(246.0), Value(224.0)}), Value((0.34 * num(u_93977))), Value(0.55)}; invoke(t239621, NM(288), SITE(155751), t239622, uint32_t(6)); }); });
(void)({ const Value t239623 = p_93976; ({ const Value t239624[] = {Value(0.0), Value((-1.1)), Value(1.7), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.13 * num(u_93977))), Value(1.5)}; invoke(t239623, NM(288), SITE(155752), t239624, uint32_t(6)); }); });
}
}
return undefined;
}
// under 148427
Value w17220(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4661;
}
// at 149490
Value w17343(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94634 = c.fn->held_()[0]; const Value t0_94635 = c.fn->held_()[1]; const double x_94633 = num(c.fn->held_()[2]);  Value t_94636 = c[0]; 
return made(SHAPE(2419), {({ const Value t241213 = w_94634; ({ const Value t241214[] = {t_94636}; invoke(t241213, NM(6), SITE(157081), t241214, uint32_t(1)); }); }), (truthy(({ const Value t241215[] = {t_94636, add(t0_94635, Value(1.4)), add(t0_94635, Value(4.0))}; call(G.on4_4637, undefined, t241215, uint32_t(3)); })) ? listed({Value(function(w17344, "", 1, {Value(x_94633)}, 2))}) : Value(array()))});
}
// function 151392
Value w17636(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95236 = c[0]; 
(void)({ const Value t243074 = p3_95236; ({ const Value t243075[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t243074, NM(289), SITE(158386), t243075, uint32_t(3)); }); });
{ double n3_95237 = 0.0;
for (; (n3_95237 < 3.0); (n3_95237 = (n3_95237 + 1.0))) {
{
(void)({ const Value t243077 = p3_95236; ({ const Value t243078[] = {Value((-0.3)), Value((n3_95237 * 0.22)), Value(0.6), Value(0.21), TX(1692), G.INK14_4772, Value(0.08)}; invoke(t243077, NM(108), SITE(158387), t243078, uint32_t(7)); }); });
(void)({ const Value t243079 = p3_95236; ({ const Value t243080[] = {Value((-0.3)), Value(((n3_95237 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_95237) & i32(1.0))) ? TX(5116) : TX(4188)), Value(0.0)}; invoke(t243079, NM(108), SITE(158388), t243080, uint32_t(6)); }); });
(void)({ const Value t243081 = p3_95236; ({ const Value t243082[] = {Value((-0.13)), Value(((n3_95237 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_95237) & i32(1.0))) ? TX(4188) : TX(5116)), Value(0.0)}; invoke(t243081, NM(108), SITE(158389), t243082, uint32_t(6)); }); });
}
} }
(void)({ const Value t243083 = p3_95236; ({ const Value t243084[] = {TX(15047), Value(0.0), TX(1692), Value(0.05)}; invoke(t243083, NM(766), SITE(158390), t243084, uint32_t(4)); }); });
return undefined;
}
// standing2 151790
Value w17716(const Call& c) { Globals& G = *now_; (void)c;     Value k_95455 = c[0]; Value G15_95456 = c[1]; Value dead2_95457 = c[2]; 
Value d_95458 = made(SHAPE(143), {k_95455}); Value at14_95459 = (truthy(dead2_95457) ? ({ const Value t243595[] = {d_95458, G15_95456}; call(G.wrecked_4808, undefined, t243595, uint32_t(2)); }) : ({ const Value t243596[] = {d_95458}; call(G.low7_4795, undefined, t243596, uint32_t(1)); })); const Value t243597 = at14_95459; needObject(t243597); Value hood_95460 = get(t243597, NM(1260), SITE(158712)); Value car3_95461 = restOf(t243597, {NM(1260)});
return made(SHAPE(2451), {car3_95461, listed({({ const Value t243598[] = {d_95458, G15_95456, ({ const Value t243599 = get(at14_95459, NM(152), SITE(158713)); truthy(t243599) ? t243599 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2452), {dead2_95457, Value((truthy(dead2_95457) ? 0.25 : 0.0))})}; call(G.ghost_4798, undefined, t243598, uint32_t(6)); })})});
}
// function 151872
Value w17723(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95478 = c[0]; 
(void)({ const Value t243640 = p3_95478; ({ const Value t243641[] = {Value((-0.24)), Value((-0.07)), Value(0.4), Value(0.14), TX(4188), G.INK14_4772, Value(0.06)}; invoke(t243640, NM(108), SITE(158733), t243641, uint32_t(7)); }); });
(void)({ const Value t243642 = p3_95478; ({ const Value t243643[] = {Value(0.15), Value((-0.035)), Value(0.06), Value(0.07), TX(1692)}; invoke(t243642, NM(108), SITE(158734), t243643, uint32_t(5)); }); });
(void)({ const Value t243644 = p3_95478; ({ const Value t243645[] = {TX(15109), Value(0.0), TX(1692), Value(0.022)}; invoke(t243644, NM(766), SITE(158735), t243645, uint32_t(4)); }); });
(void)({ const Value t243646 = p3_95478; ({ const Value t243647[] = {Value((-0.13)), Value((-0.045)), Value(0.2), Value(0.09), TX(4140), G.INK14_4772, Value(0.004)}; invoke(t243646, NM(108), SITE(158736), t243647, uint32_t(7)); }); });
(void)({ const Value t243648 = p3_95478; ({ const Value t243649[] = {TX(15110), Value((-0.03)), Value((-0.022)), Value(0.06), TX(1692)}; invoke(t243648, NM(104), SITE(158737), t243649, uint32_t(5)); }); });
return undefined;
}
// function 153207
Value w17787(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95654 = c[0]; 
const Value t243877 = c2_95654; needObject(t243877); Value P14_95655 = get(t243877, NM(614), SITE(158882)); double way2_95656 = Jmod(num(get(c2_95654, NM(97), SITE(158883))), 3.0); Value w_95657 = ({ const Value t243878[] = {TX(2730), get(P14_95655, NM(426), SITE(158884))}; construct(G.Way2_4614, t243878, uint32_t(2)); });
(void)({ const Value t243881 = ({ const Value t243879 = w_95657; ({ const Value t243880[] = {Value(1.0)}; invoke(t243879, NM(625), SITE(158885), t243880, uint32_t(1)); }); }); ({ const Value t243882[] = {TX(978), Value(2.2)}; invoke(t243881, NM(902), SITE(158886), t243882, uint32_t(2)); }); });
Value t1_95658 = get(w_95657, NM(104), SITE(158887));
(void)({ const Value t243885 = ({ const Value t243883 = w_95657; ({ const Value t243884[] = {Value((-1.0))}; invoke(t243883, NM(625), SITE(158888), t243884, uint32_t(1)); }); }); ({ const Value t243886[] = {TX(752), Value(1.6)}; invoke(t243885, NM(902), SITE(158889), t243886, uint32_t(2)); }); });
(void)({ const Value t243887 = w_95657; ({ const Value t243888[] = {TX(459), Value(1.6)}; invoke(t243887, NM(902), SITE(158890), t243888, uint32_t(2)); }); });
if ((way2_95656 == 0.0)) {
{
(void)({ const Value t243891 = ({ const Value t243889 = w_95657; ({ const Value t243890[] = {Value(1.0)}; invoke(t243889, NM(625), SITE(158891), t243890, uint32_t(1)); }); }); ({ const Value t243892[] = {TX(978), Value(2.2)}; invoke(t243891, NM(902), SITE(158892), t243892, uint32_t(2)); }); });
}
} else {
if ((way2_95656 == 1.0)) {
{
(void)({ const Value t243897 = ({ const Value t243895 = ({ const Value t243893 = w_95657; ({ const Value t243894[] = {add(get(P14_95655, NM(108), SITE(158893)), Value(0.52))}; invoke(t243893, NM(898), SITE(158894), t243894, uint32_t(1)); }); }); ({ const Value t243896[] = {TX(173), Value(3.0)}; invoke(t243895, NM(902), SITE(158895), t243896, uint32_t(2)); }); }); ({ const Value t243898[] = {get(P14_95655, NM(426), SITE(158896))}; invoke(t243897, NM(898), SITE(158897), t243898, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t243903 = ({ const Value t243901 = ({ const Value t243899 = w_95657; ({ const Value t243900[] = {Value((num(get(P14_95655, NM(110), SITE(158898))) - 0.4))}; invoke(t243899, NM(898), SITE(158899), t243900, uint32_t(1)); }); }); ({ const Value t243902[] = {TX(3827), Value(1.4), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.3), Value(0.3)})})})}; invoke(t243901, NM(902), SITE(158900), t243902, uint32_t(3)); }); }); ({ const Value t243904[] = {get(P14_95655, NM(426), SITE(158901))}; invoke(t243903, NM(898), SITE(158902), t243904, uint32_t(1)); }); });
}
}
}
(void)({ const Value t243907 = ({ const Value t243905 = w_95657; ({ const Value t243906[] = {TX(806), Value(1.4)}; invoke(t243905, NM(902), SITE(158903), t243906, uint32_t(2)); }); }); invoke(t243907, NM(65), SITE(158904), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_95657, NM(104), SITE(158905)), listed({listed({Value(0.3), TX(2730), TX(3649)}), listed({((way2_95656 == 0.0) ? add(t1_95658, Value(3.6)) : ((way2_95656 == 1.0) ? ({ Value t243909 = add(t1_95658, Value(4.0)); add(t243909, Value((({ Value t243908 = add(get(P14_95655, NM(108), SITE(158906)), Value(0.52)); (num(t243908) - num(get(P14_95655, NM(426), SITE(158907)))); }) / 1.15))); }) : ({ Value t243911 = add(t1_95658, Value(3.4)); add(t243911, Value((({ double t243910 = (num(get(P14_95655, NM(110), SITE(158908))) - 0.4); (t243910 - num(get(P14_95655, NM(426), SITE(158909)))); }) / 1.15))); }))), TX(2730), element(listed({TX(15124), TX(15125), TX(15126)}), way2_95656)})}), Value(array()), Value(function(w17788, "at", 1, {w_95657, Value(way2_95656), t1_95658, P14_95655, c2_95654}, 0))});
}
// function 153252
Value w17801(const Call& c) { (void)c;     Value c2_95692 = c[0]; 
return ({ const Value t243976 = get(get(c2_95692, NM(404), SITE(158959)), NM(910), SITE(158960)); !truthy(t243976) ? t243976 : Value(less(get(get(c2_95692, NM(404), SITE(158961)), NM(11), SITE(158962)), Value(5.0), 0)); });
}
// function 153320
Value w17824(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95754 = c[0]; 
const Value t244126 = c2_95754; needObject(t244126); Value P14_95755 = get(t244126, NM(614), SITE(159100)); Value a2_95756 = get(P14_95755, NM(426), SITE(159101)); Value h4_95757 = ({ const Value t244127[] = {TX(2730), a2_95756}; construct(G.Way2_4614, t244127, uint32_t(2)); });
(void)({ const Value t244130 = ({ const Value t244128 = h4_95757; ({ const Value t244129[] = {add(a2_95756, Value(0.5)), Value(1.0), made(SHAPE(98), {TX(616)})}; invoke(t244128, NM(898), SITE(159102), t244129, uint32_t(3)); }); }); ({ const Value t244131[] = {Value((-1.0))}; invoke(t244130, NM(625), SITE(159103), t244131, uint32_t(1)); }); });
Value t0_95758 = get(h4_95757, NM(104), SITE(159104));
(void)({ const Value t244138 = ({ const Value t244136 = ({ const Value t244134 = ({ const Value t244132 = h4_95757; ({ const Value t244133[] = {TX(617), Value(4.4), made(SHAPE(98), {TX(616)})}; invoke(t244132, NM(902), SITE(159105), t244133, uint32_t(3)); }); }); ({ const Value t244135[] = {TX(752), Value(2.0)}; invoke(t244134, NM(902), SITE(159106), t244135, uint32_t(2)); }); }); ({ const Value t244137[] = {a2_95756}; invoke(t244136, NM(898), SITE(159107), t244137, uint32_t(1)); }); }); invoke(t244138, NM(65), SITE(159108), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(h4_95757, NM(104), SITE(159109)), listed({listed({Value(5.4), TX(2730), TX(15137)})}), ({ const Value t244139 = listed({Value(1.57), Value(3.67)}); ({ const Value t244140[] = {Value(function(w17825, "", 1, {t0_95758}, 2))}; invoke(t244139, NM(41), SITE(159110), t244140, uint32_t(1)); }); }), Value(function(w17826, "at", 1, {h4_95757, a2_95756, P14_95755}, 2))});
}
// function 153335
Value w17829(const Call& c) { (void)c;   const Value t0_95769 = c.fn->held_()[0];  Value q2_95770 = c[0]; 
return listed({add(t0_95769, q2_95770), TX(3682), Value((-9.0)), Value(0.3)});
}
// at 153403
Value w17846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_95822 = c.fn->held_()[0]; const Value w_95823 = c.fn->held_()[1];  Value t_95824 = c[0]; 
Value x02_95825 = add(get(P14_95822, NM(426), SITE(159245)), Value(0.95)); Value hit2_95826 = add(get(P14_95822, NM(426), SITE(159246)), Value(0.3)); Value u_95827 = (less(t_95824, Value(3.0), 0) ? ({ const Value t244315[] = {add(x02_95825, Value(0.4)), hit2_95826, ({ const Value t244316[] = {Value((num(t_95824) / 3.0))}; call(G.clamp41_4854, undefined, t244316, uint32_t(1)); })}; call(G.mix28_4855, undefined, t244315, uint32_t(3)); }) : (less(t_95824, Value(3.5), 0) ? add(hit2_95826, Value(((num(t_95824) - 3.0) * 0.16))) : (less(t_95824, Value(4.4), 0) ? ({ const Value t244317[] = {add(hit2_95826, Value(0.08)), hit2_95826, Value(((num(t_95824) - 3.5) / 0.9))}; call(G.mix28_4855, undefined, t244317, uint32_t(3)); }) : (less(t_95824, Value(5.0), 0) ? add(hit2_95826, Value(((num(t_95824) - 4.4) * 0.2))) : ({ const Value t244318[] = {add(hit2_95826, Value(0.12)), add(x02_95825, Value(0.6)), ({ const Value t244319[] = {Value(((num(t_95824) - 5.0) / 4.0))}; call(G.clamp41_4854, undefined, t244319, uint32_t(1)); })}; call(G.mix28_4855, undefined, t244318, uint32_t(3)); })))));
return made(SHAPE(2416), {({ const Value t244320 = w_95823; ({ const Value t244321[] = {t_95824}; invoke(t244320, NM(6), SITE(159247), t244321, uint32_t(1)); }); }), made(SHAPE(2476), {Value(1.0)}), listed({Value(function(w17847, "", 1, {u_95827, t_95824}, 2))})});
}
// at 153448
Value w17861(const Call& c) { (void)c;   const Value h4_95865 = c.fn->held_()[0]; const Value g_95864 = c.fn->held_()[1];  Value t_95868 = c[0]; 
return made(SHAPE(2426), {({ const Value t244459 = h4_95865; ({ const Value t244460[] = {t_95868}; invoke(t244459, NM(6), SITE(159349), t244460, uint32_t(1)); }); }), listed({({ const Value t244461 = g_95864; ({ const Value t244462[] = {t_95868}; invoke(t244461, NM(6), SITE(159350), t244462, uint32_t(1)); }); })})});
}
// at 153483
Value w17869(const Call& c) { (void)c;   const Value w_95896 = c.fn->held_()[0]; const Value SHUT2_95898 = c.fn->held_()[1]; const Value t0_95897 = c.fn->held_()[2]; const Value x_95895 = c.fn->held_()[3];  Value t_95899 = c[0]; 
Value m3_95900 = ({ const Value t244530 = w_95896; ({ const Value t244531[] = {t_95899}; invoke(t244530, NM(6), SITE(159414), t244531, uint32_t(1)); }); }); bool shut3_95901 = less(t_95899, SHUT2_95898, 3);
if ((equal(get(m3_95900, NM(95), SITE(159415)), TX(778)) && less(t_95899, add(t0_95897, Value(1.0)), 0))) {
(void)({ const Value t244532 = TX(2829); set(m3_95900, NM(10), t244532, SITE(159416)); t244532; });
}
return made(SHAPE(2481), {m3_95900, Value(shut3_95901), listed({Value(function(w17870, "", 1, {x_95895, t_95899, t0_95897, Value(shut3_95901)}, 2))})});
}
// pushed2 155322
Value w18174(const Call& c) { (void)c;     Value G15_96718 = c[0]; 
return get(G15_96718, NM(1114), SITE(161942));
}
// function 157427
Value w18452(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_97824 = c[0]; 
return ({ const Value t250030 = self; ({ const Value t250031[] = {p2_97824, Value(true)}; invoke(t250030, NM(456), SITE(164059), t250031, uint32_t(2)); }); });
}
// sheet9 157434
Value w18454(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_97829 = num(c.fn->held_()[0]); const double h4_97830 = num(c.fn->held_()[1]);  Value r_97858 = c[0]; Value col_97859 = c[1]; Value z_97860 = c[2]; Value more7_97861 = c[3]; 
return ({ const Value t250061 = self; ({ const Value t250062[] = {Value(2.0), z_97860, Value(function(w18455, "", 1, {Value(w_97829), Value(h4_97830), col_97859, more7_97861, r_97858}, 2))}; invoke(t250061, NM(1174), SITE(164077), t250062, uint32_t(3)); }); });
}
// last 157573
Value w18475(const Call& c) { (void)c;     Value l_97897 = c[0]; Value t_97898 = c[1]; 
Value q2_97899 = element(l_97897, 0.0);
for (Walk t250131(l_97897); t250131.next();) { Value e_97900 = t250131.now();
if (less(element(e_97900, 0.0), t_97898, 2)) {
(void)(q2_97899 = e_97900);
}
}
return q2_97899;
}
// begin 157601
Value w18480(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_97905 = c[0]; Value P14_97906 = c[1]; Value runs4_97907 = c[2]; 
(void)({ const Value t250159 = d_97905; set(self, NM(766), t250159, SITE(164134)); t250159; });
(void)({ const Value t250160 = P14_97906; set(self, NM(614), t250160, SITE(164135)); t250160; });
(void)({ const Value t250162 = (truthy(({ const Value t250161 = runs4_97907; !truthy(t250161) ? t250161 : Value(!truthy(get(self, NM(502), SITE(164137)))); })) ? Value(0.0) : get(P14_97906, NM(65), SITE(164136))); set(self, NM(104), t250162, SITE(164138)); t250162; });
(void)({ const double t250163 = 0.0; set(self, NM(3430), Value(t250163), SITE(164139)); t250163; });
(void)({ const Value t250164 = get(P14_97906, NM(2017), SITE(164140)); ({ const Value t250165[] = {Value(function(w18481, "", 2, {}, 2))}; invoke(t250164, NM(21), SITE(164141), t250165, uint32_t(1)); }); });
(void)({ const Value t250166 = null; set(self, NM(67), t250166, SITE(164142)); t250166; });
(void)({ const bool t250167 = true; set(self, NM(1254), Value(t250167), SITE(164143)); t250167; });
(void)({ const Value t250168 = self; invoke(t250168, NM(2180), SITE(164144), nullptr, uint32_t(0)); });
return undefined;
}
// photo 157799
Value w18503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97988 = c[0]; 
Value q2_97989 = get(get(self, NM(766), SITE(164377)), NM(910), SITE(164378));
(void)({ const Value t250441 = p_97988; ({ const Value t250442[] = {Value(0.112), Value(0.0), Value(function(w18504, "", 1, {q2_97989}, 2))}; invoke(t250441, NM(410), SITE(164379), t250442, uint32_t(3)); }); });
return undefined;
}
// function 157886
Value w18518(const Call& c) { (void)c;     Value p2_98044 = c[0]; 
return ({ const Value t250601 = p2_98044; ({ const Value t250602[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t250601, NM(289), SITE(164489), t250602, uint32_t(4)); }); });
}
// function 158271
Value w18567(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_98272 = c.fn->held_()[0]; const Value live3_98275 = c.fn->held_()[1]; const Value t_98273 = c.fn->held_()[2]; const Value arm3_98276 = c.fn->held_()[3];  Value p2_98277 = c[0]; 
for (Walk t251151(get(P14_98272, NM(447), SITE(164847))); t251151.next();) { const Value t251152 = listOf(t251151.now()); Value at14_98278 = element(t251152, 0.0); Value n3_98279 = element(t251152, 1.0);
(void)({ const Value t251153 = self; ({ const Value t251154[] = {p2_98277, n3_98279, (truthy(live3_98275) ? ({ const Value t251155[] = {Value(((num(t_98273) - num(at14_98278)) / 0.39))}; call(G.clamp49_5074, undefined, t251155, uint32_t(1)); }) : Value(1.0))}; invoke(t251153, NM(447), SITE(164848), t251154, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_98272, NM(2188), SITE(164849)), null) && less(t_98273, get(P14_98272, NM(2188), SITE(164850)), 3))) {
{
double u_98280 = (num(t_98273) - num(get(P14_98272, NM(2188), SITE(164851))));
(void)({ const Value t251156 = self; ({ const Value t251157[] = {p2_98277, element(G.NAIL_5082, 0.0), add(element(G.NAIL_5082, 1.0), Value(0.004)), Value((truthy(live3_98275) ? ((0.3 * std::exp(((-2.2) * u_98280))) * std::sin((u_98280 * 7.5))) : 0.0))}; invoke(t251156, NM(817), SITE(164852), t251157, uint32_t(4)); }); });
(void)({ const Value t251158 = p2_98277; ({ const Value t251159[] = {element(G.NAIL_5082, 0.0), add(element(G.NAIL_5082, 1.0), Value(0.002)), Value(0.0045), TX(6516), G.INK20_5073, Value(0.0012)}; invoke(t251158, NM(94), SITE(164853), t251159, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t251160 = get(get(self, NM(766), SITE(164854)), NM(2974), SITE(164855)); !truthy(t251160) ? t251160 : Value((!truthy(live3_98275) || less(t_98273, get(P14_98272, NM(162), SITE(164856)), 3))); }))) {
(void)({ const Value t251161 = self; ({ const Value t251162[] = {p2_98277, element(G.CUP_5084, 0.0), Value(0.0), (truthy(({ const Value t251165 = live3_98275; !truthy(t251165) ? t251165 : Value(!looseEqual(get(P14_98272, NM(1187), SITE(164859)), null)); })) ? ({ const Value t251163 = self; ({ const Value t251164[] = {Value((num(t_98273) - num(get(P14_98272, NM(1187), SITE(164857)))))}; invoke(t251163, NM(227), SITE(164858), t251164, uint32_t(1)); }); }) : Value(0.0))}; invoke(t251161, NM(652), SITE(164860), t251162, uint32_t(4)); }); });
}
if (truthy(live3_98275)) {
{ double n3_98281 = 0.0;
for (; (n3_98281 < 4.0); (n3_98281 = (n3_98281 + 1.0))) {
{
Value u_98282 = f47(t_98273, 0.22, n3_98281, Value(4.0), undefined);
(void)({ const Value t251167 = p2_98277; ({ const Value t251168[] = {Value((0.655 + (0.008 * std::sin(({ double t251169 = (num(u_98282) * 5.0); (t251169 + n3_98281); }))))), Value((0.1 + (0.07 * num(u_98282)))), Value((0.008 + (0.016 * num(u_98282)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t251171 = (0.16 * std::sin((num(u_98282) * M_PI))); (t251171 * (1.0 - num(({ const Value t251170[] = {t_98273, Value((num(get(P14_98272, NM(65), SITE(164861))) - 1.4)), Value((num(get(P14_98272, NM(65), SITE(164862))) - 0.1))}; call(G.st3_5052, undefined, t251170, uint32_t(3)); })))); }))}; invoke(t251167, NM(288), SITE(164863), t251168, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_98276)) {
{
if (equal(get(arm3_98276, NM(479), SITE(164864)), TX(613))) {
(void)({ const Value t251172 = self; ({ const Value t251173[] = {p2_98277, Value((num(get(arm3_98276, NM(0), SITE(164865))) - 0.04)), Value(({ Value t251174 = get(arm3_98276, NM(33), SITE(164866)); (num(t251174) - num(element(G.CUP_5084, 1.0))); })), Value(0.0)}; invoke(t251172, NM(652), SITE(164867), t251173, uint32_t(4)); }); });
}
if (equal(get(arm3_98276, NM(479), SITE(164868)), TX(4376))) {
(void)({ const Value t251175 = self; ({ const Value t251176[] = {p2_98277, Value((num(get(arm3_98276, NM(0), SITE(164869))) - 0.004)), Value((num(get(arm3_98276, NM(33), SITE(164870))) - 0.012)), Value((0.12 * std::sin((num(t_98273) * 6.0))))}; invoke(t251175, NM(817), SITE(164871), t251176, uint32_t(4)); }); });
}
if (equal(get(arm3_98276, NM(479), SITE(164872)), TX(4375))) {
(void)({ const Value t251177 = p2_98277; ({ const Value t251178[] = {get(arm3_98276, NM(0), SITE(164873)), get(arm3_98276, NM(33), SITE(164874)), Value(function(w18568, "", 1, {}, 2)), Value(0.95)}; invoke(t251177, NM(410), SITE(164875), t251178, uint32_t(4)); }); });
}
(void)({ const Value t251179 = self; ({ const Value t251180[] = {p2_98277, (equal(get(arm3_98276, NM(479), SITE(164878)), TX(4375)) ? ({ Obj* t251181 = object(3); copyInto(t251181, arm3_98276); t251181->put(NM(0), add(get(arm3_98276, NM(0), SITE(164876)), Value(0.022))); t251181->put(NM(33), add(get(arm3_98276, NM(33), SITE(164877)), Value(0.036))); Value{t251181}; }) : arm3_98276)}; invoke(t251179, NM(184), SITE(164879), t251180, uint32_t(2)); }); });
}
}
return undefined;
}
// sheeted 158497
Value w18601(const Call& c) { Globals& G = *now_; (void)c;     Value me_98451 = c[0]; Value q2_98452 = c[1]; Value k_98453 = c[2]; 
Value key7_98454 = add(add(TX(15762), get(q2_98452, NM(92), SITE(164993))), k_98453);
if (truthy(element(me_98451, key7_98454))) {
return element(me_98451, key7_98454);
}
double w_98455 = std::ceil((num(add(({ const Value t251489[] = {q2_98452}; call(G.long2_5107, undefined, t251489, uint32_t(1)); }), Value(0.6))) * num(k_98453))); double h4_98456 = std::ceil((2.4 * num(k_98453))); Value c2_98457 = ({ const Value t251490 = global(NM(2), SITE(164994)); ({ const Value t251491[] = {({ const Value t251492 = global(NM(31), SITE(164995)); ({ const Value t251493[] = {TX(310)}; invoke(t251492, NM(604), SITE(164996), t251493, uint32_t(1)); }); }), made(SHAPE(601), {Value(w_98455), Value(h4_98456)})}; invoke(t251490, NM(406), SITE(164997), t251491, uint32_t(2)); }); }); Value x_98458 = ({ const Value t251494 = c2_98457; ({ const Value t251495[] = {TX(311)}; invoke(t251494, NM(605), SITE(164998), t251495, uint32_t(1)); }); }); Value p_98459 = ({ const Value t251496[] = {x_98458, k_98453}; construct(G.Pen8_5093, t251496, uint32_t(2)); });

(void)f18602(p_98459, w_98455, h4_98456, k_98453, q2_98452);
(void)({ const Value t251497 = TX(6449); set(x_98458, NM(281), t251497, SITE(164999)); t251497; });
(void)({ const Value t251498 = TX(15763); set(x_98458, NM(49), t251498, SITE(165000)); t251498; });
(void)({ const Value t251499 = x_98458; ({ const Value t251500[] = {Value(0.0), Value(0.0), Value(w_98455), Value(h4_98456)}; invoke(t251499, NM(243), SITE(165001), t251500, uint32_t(4)); }); });
(void)({ const Value t251501 = TX(8288); set(x_98458, NM(281), t251501, SITE(165002)); t251501; });
Value g_98461 = ({ const Value t251502 = x_98458; ({ const Value t251503[] = {Value(0.0), Value((h4_98456 * 0.2)), Value(0.0), Value(h4_98456)}; invoke(t251502, NM(233), SITE(165003), t251503, uint32_t(4)); }); });
(void)({ const Value t251504 = g_98461; ({ const Value t251505[] = {Value(0.0), TX(15764)}; invoke(t251504, NM(234), SITE(165004), t251505, uint32_t(2)); }); });
(void)({ const Value t251506 = g_98461; ({ const Value t251507[] = {Value(0.5), TX(15765)}; invoke(t251506, NM(234), SITE(165005), t251507, uint32_t(2)); }); });
(void)({ const Value t251508 = g_98461; ({ const Value t251509[] = {Value(1.0), TX(15766)}; invoke(t251508, NM(234), SITE(165006), t251509, uint32_t(2)); }); });
(void)({ const Value t251510 = g_98461; set(x_98458, NM(49), t251510, SITE(165007)); t251510; });
(void)({ const Value t251511 = x_98458; ({ const Value t251512[] = {Value(0.0), Value(0.0), Value(w_98455), Value(h4_98456)}; invoke(t251511, NM(243), SITE(165008), t251512, uint32_t(4)); }); });
(void)({ const Value t251513 = p_98459; ({ const Value t251514[] = {Value(0.0), Value(h4_98456), Value(function(w18604, "", 1, {Value(w_98455), k_98453}, 2))}; invoke(t251513, NM(6), SITE(165009), t251514, uint32_t(3)); }); });
(void)({ const Value t251515 = TX(99); set(x_98458, NM(281), t251515, SITE(165010)); t251515; });
Value o_98462 = ({ const Value t251516 = global(NM(2), SITE(165011)); ({ const Value t251517[] = {({ const Value t251518 = global(NM(31), SITE(165012)); ({ const Value t251519[] = {TX(310)}; invoke(t251518, NM(604), SITE(165013), t251519, uint32_t(1)); }); }), made(SHAPE(601), {Value(w_98455), Value(h4_98456)})}; invoke(t251516, NM(406), SITE(165014), t251517, uint32_t(2)); }); }); Value y_98463 = ({ const Value t251520 = o_98462; ({ const Value t251521[] = {TX(311)}; invoke(t251520, NM(605), SITE(165015), t251521, uint32_t(1)); }); });
{ double i_98470 = 0.0;
for (; (i_98470 < 12.0); (i_98470 = (i_98470 + 1.0))) {
(void)({ const Value t251523 = y_98463; ({ const Value t251524[] = {c2_98457, Value((std::cos((({ double t251525 = i_98470; (t251525 * num(G.TAU84_5094)); }) / 12.0)) * 1.7)), Value((std::sin((({ double t251526 = i_98470; (t251526 * num(G.TAU84_5094)); }) / 12.0)) * 1.7))}; invoke(t251523, NM(164), SITE(165016), t251524, uint32_t(3)); }); });
} }
(void)({ const Value t251527 = TX(6449); set(y_98463, NM(281), t251527, SITE(165017)); t251527; });
(void)({ const Value t251528 = G.INK21_5095; set(y_98463, NM(49), t251528, SITE(165018)); t251528; });
(void)({ const Value t251529 = y_98463; ({ const Value t251530[] = {Value(0.0), Value(0.0), Value(w_98455), Value(h4_98456)}; invoke(t251529, NM(243), SITE(165019), t251530, uint32_t(4)); }); });
(void)({ const Value t251531 = TX(99); set(y_98463, NM(281), t251531, SITE(165020)); t251531; });
(void)({ const Value t251532 = y_98463; ({ const Value t251533[] = {c2_98457, Value(0.0), Value(0.0)}; invoke(t251532, NM(164), SITE(165021), t251533, uint32_t(3)); }); });
return ({ const Value t251534 = o_98462; put(me_98451, key7_98454, t251534); t251534; });
}
// clock 158640
Value w18614(const Call& c) { (void)c;     Value q2_98511 = c[0]; 
return made(SHAPE(2565), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3093), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(13662), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4153), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1122), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(3682), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(3682), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(683), Value((-2.0)), Value(0.7)})}), Value(function(w18615, "back", 1, {}, 2)), Value(function(w18616, "live", 2, {}, 2))});
}
// function 158794
Value w18644(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98567 = c[0]; 
return ({ const Value t251858[] = {p3_98567, made(SHAPE(568), {TX(1720)})}; call(G.mug_1371, undefined, t251858, uint32_t(2)); });
}
// function 159287
Value w18729(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98771 = c.fn->held_()[0];  Value p2_98779 = c[0]; 
(void)({ const Value t252459 = p2_98779; ({ const Value t252460[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t252459, NM(289), SITE(165383), t252460, uint32_t(3)); }); });
(void)({ const Value t252461 = p2_98779; ({ const Value t252462[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1618), G.INK21_5095, Value(0.03)}; invoke(t252461, NM(108), SITE(165384), t252462, uint32_t(7)); }); });
(void)({ const Value t252463 = p2_98779; ({ const Value t252464[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1617)}; invoke(t252463, NM(108), SITE(165385), t252464, uint32_t(5)); }); });
(void)({ const Value t252465 = p2_98779; ({ const Value t252466[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1617), Value(0.03)}; invoke(t252465, NM(158), SITE(165386), t252466, uint32_t(7)); }); });
(void)({ const Value t252467 = p2_98779; ({ const Value t252468[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_98771, Value(2.3), 1) ? TX(15794) : TX(3813)), Value(0.0)}; invoke(t252467, NM(94), SITE(165387), t252468, uint32_t(5)); }); });
(void)({ const Value t252469 = p2_98779; ({ const Value t252470[] = {TX(15893), Value(0.0), TX(4839), Value(0.03)}; invoke(t252469, NM(766), SITE(165388), t252470, uint32_t(4)); }); });
return undefined;
}
// at14 159678
Value w18797(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_98970 = c.fn->held_()[0];  Value f3_98972 = c[0]; 
return ({ const Value t252996 = p_98970; ({ const Value t252997[] = {Value(0.0), get(self, NM(611), SITE(165671)), f3_98972}; invoke(t252996, NM(6), SITE(165672), t252997, uint32_t(3)); }); });
}
// tell 159831
Value w18830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value was_99012 = c[0]; 
Value g_99013 = f4787(was_99012, get(self, NM(64), SITE(165822)));
if (truthy(g_99013)) {
(void)({ Value t253166; t253166 = ({ const Value t253167 = get(self, NM(3339), SITE(165823)); const Value t253168 = get(t253167, NM(2015), SITE(165824)); if (t253168.none()) goto L253165; ({ const Value t253169[] = {g_99013}; call(t253168, t253167, t253169, uint32_t(1)); }); }); L253165: t253166; });
}
return undefined;
}
// back_ 160287
Value w18947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_99270 = c[0]; 
Value p_99271 = get(get(self, NM(64), SITE(166859)), NM(1935), SITE(166860)); const Value t254132 = listOf(({ const Value t254130 = self; ({ const Value t254131[] = {v_99270}; invoke(t254130, NM(3838), SITE(166861), t254131, uint32_t(1)); }); })); Value tin_99272 = element(t254132, 0.0); Value facts_99273 = element(t254132, 1.0);
return made(SHAPE(2620), {get(v_99270, NM(1865), SITE(166862)), ({ const Value t254133[] = {get(p_99271, NM(92), SITE(166863))}; call(G.ours2_4353, undefined, t254133, uint32_t(1)); }), glue({(truthy(get(p_99271, NM(1982), SITE(166866))) ? glue({TX(16085), ({ const Value t254134[] = {get(get(p_99271, NM(1982), SITE(166864)), NM(104), SITE(166865))}; call(G.h3_5140, undefined, t254134, uint32_t(1)); }), TX(16169)}) : TX(26)), (truthy(get(v_99270, NM(1900), SITE(166869))) ? ({ const Value t254135 = self; ({ const Value t254136[] = {get(v_99270, NM(1900), SITE(166867))}; invoke(t254135, NM(1900), SITE(166868), t254136, uint32_t(1)); }); }) : TX(26)), ({ const Value t254139 = ({ const Value t254137 = get(p_99271, NM(1199), SITE(166870)); ({ const Value t254138[] = {Value(function(w18948, "", 1, {}, 2))}; invoke(t254137, NM(41), SITE(166871), t254138, uint32_t(1)); }); }); ({ const Value t254140[] = {TX(26)}; invoke(t254139, NM(42), SITE(166872), t254140, uint32_t(1)); }); }), tin_99272, ({ const Value t254143 = ({ const Value t254141 = get(p_99271, NM(213), SITE(166873)); ({ const Value t254142[] = {Value(function(w18949, "", 1, {}, 2))}; invoke(t254141, NM(41), SITE(166874), t254142, uint32_t(1)); }); }); ({ const Value t254144[] = {TX(26)}; invoke(t254143, NM(42), SITE(166875), t254144, uint32_t(1)); }); }), ({ const Value t254145 = self; ({ const Value t254146[] = {facts_99273}; invoke(t254145, NM(1882), SITE(166876), t254146, uint32_t(1)); }); }), (looseEqual(get(p_99271, NM(1900), SITE(166881)), null) ? TX(26) : glue({TX(16170), ({ const Value t254147 = self; ({ const Value t254148[] = {get(v_99270, NM(1828), SITE(166877))}; invoke(t254147, NM(2334), SITE(166878), t254148, uint32_t(1)); }); }), (less(lengthOf(get(p_99271, NM(1828), SITE(166879)), SITE(166880)), Value(6.0), 0) ? TX(16171) : TX(26))}))}), ({ const Value t254149 = self; ({ const Value t254150[] = {element(get(element(get(v_99270, NM(1883), SITE(166882)), 0.0), NM(1879), SITE(166883)), 0.0)}; invoke(t254149, NM(1889), SITE(166884), t254150, uint32_t(1)); }); })});
}
// function 160372
Value w18984(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99331 = c[0]; 
return ({ const Value t254397 = ({ const Value t254396 = ({ const Value t254395 = ({ Value t254394 = G.cars5_5153; element(t254394, get(c2_99331, NM(92), SITE(167137))); }); !truthy(t254395) ? t254395 : Value(less(get(c2_99331, NM(92), SITE(167138)), Value((-10.0)), 0)); }); !truthy(t254396) ? t254396 : Value(!truthy(get(c2_99331, NM(1855), SITE(167139)))); }); !truthy(t254397) ? t254397 : Value(!truthy(get(c2_99331, NM(1841), SITE(167140)))); });
}
// racing 160586
Value w19006(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5175, NM(1000), SITE(167267)), TX(15)) && !truthy(({ Value t254501; t254501 = ({ const Value t254502 = get(G.S36_5175, NM(2191), SITE(167268)); if (t254502.none()) goto L254500; get(t254502, NM(1892), SITE(167269)); }); L254500: t254501; }))));
}
// function 161313
Value w19075(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t254968 = G.holdA_5261; truthy(t254968) ? Value(t254968) : Value(!truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); }))) {
(void)call(G.aUp_5263, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 161318
Value w19076(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t254969 = G.host3_5156; ({ const Value t254970[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(1.0)})}; invoke(t254969, NM(2207), SITE(167665), t254970, uint32_t(2)); }); });
}
// function 161619
Value w19130(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5175, NM(1000), SITE(167864)), TX(2631)) && equal(get(G.S36_5175, NM(296), SITE(167865)), TX(2631))) && !truthy(G.sheet8_5305)) && !truthy(({ const Value t255162 = get(G.body2_5149, NM(43), SITE(167866)); ({ const Value t255163[] = {TX(52)}; invoke(t255162, NM(2240), SITE(167867), t255163, uint32_t(1)); }); }))));
}
// onScreen 161705
Value w19180(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t255451[] = {TX(16577), TX(16578), G.MUCH_5286, get(get(G.S36_5175, NM(1015), SITE(168176)), NM(3851), SITE(168177)), ({ Value t255452 = G.MUCHLINE_5326; element(t255452, get(get(G.S36_5175, NM(1015), SITE(168178)), NM(3851), SITE(168179))); })}; call(G.ask_5314, undefined, t255451, uint32_t(5)); }), ({ const Value t255453[] = {TX(16579), TX(16580), G.MUCH_5286, get(get(G.S36_5175, NM(1015), SITE(168180)), NM(3852), SITE(168181)), add(({ Value t255454 = G.MUCHLINE_5326; element(t255454, get(get(G.S36_5175, NM(1015), SITE(168182)), NM(3852), SITE(168183))); }), TX(16581))}; call(G.ask_5314, undefined, t255453, uint32_t(5)); }), TX(16582), (truthy(get(G.pad_5371, NM(81), SITE(168188))) ? glue({TX(16583), ({ const Value t255459 = ({ const Value t255458 = ({ const Value t255455 = G.pad_5371; ({ const Value t255456[] = {element(({ const Value t255457[] = {get(get(G.pad_5371, NM(41), SITE(168184)), NM(1562), SITE(168185))}; call(G.codes_4305, undefined, t255457, uint32_t(1)); }), 0.0)}; invoke(t255455, NM(18), SITE(168186), t255456, uint32_t(1)); }); }); invoke(t255458, NM(1908), SITE(168187), nullptr, uint32_t(0)); }); truthy(t255459) ? t255459 : TX(16584); }), TX(2645)}) : TX(26)), TX(16013), ({ const Value t255460[] = {TX(16585), TX(16586), listed({listed({Value(0.0), TX(16587)}), listed({Value(3.0), TX(16588)}), listed({Value(1.0), TX(16589)}), listed({Value(2.0), TX(16590)})}), get(get(G.S36_5175, NM(2254), SITE(168189)), NM(855), SITE(168190)), ({ Value t255461 = listed({TX(26), TX(16591), TX(16592), TX(16593)}); element(t255461, get(get(G.S36_5175, NM(2254), SITE(168191)), NM(855), SITE(168192))); })}; call(G.ask_5314, undefined, t255460, uint32_t(5)); }), ({ const Value t255462[] = {TX(16594), TX(16595), listed({TX(16550), TX(16371), TX(16551)}), get(get(G.S36_5175, NM(2254), SITE(168193)), NM(160), SITE(168194))}; call(G.ask_5314, undefined, t255462, uint32_t(4)); }), ({ const Value t255463[] = {TX(16596), TX(16597), listed({TX(16598), TX(16371), TX(16599)}), get(get(G.S36_5175, NM(2254), SITE(168195)), NM(271), SITE(168196)), TX(16600)}; call(G.ask_5314, undefined, t255463, uint32_t(5)); })});
}
// controls 161778
Value w19205(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255614[] = {made(SHAPE(2637), {({ Obj* t255615 = object(2); copyInto(t255615, G.CONTROLS_5173); copyInto(t255615, ({ const Value t255616[] = {get(G.S36_5175, NM(2254), SITE(168284)), G.TOUCH_5338}; call(G.only_5339, undefined, t255616, uint32_t(2)); })); Value{t255615}; })})}; call(G.put4_5335, undefined, t255614, uint32_t(1)); });
(void)({ const Value t255617 = G.store4_4106; ({ const Value t255618[] = {TX(84), Value(object())}; invoke(t255617, NM(162), SITE(168285), t255618, uint32_t(2)); }); });
(void)f5707();
(void)f5689();
return undefined;
}
// room6 162310
Value w19298(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(G.sheet8_5305) ? G.shEl_5307 : (!truthy(get(({ const Value t256092[] = {TX(16749)}; call(G.__5148, undefined, t256092, uint32_t(1)); }), NM(931), SITE(168708))) ? ({ const Value t256087[] = {TX(16749)}; call(G.__5148, undefined, t256087, uint32_t(1)); }) : (!truthy(get(G.S36_5175, NM(2230), SITE(168707))) ? ({ const Value t256088[] = {TX(4649)}; call(G.__5148, undefined, t256088, uint32_t(1)); }) : (truthy(call(G.open8_5357, undefined, nullptr, uint32_t(0))) ? ({ const Value t256089[] = {TX(4400)}; call(G.__5148, undefined, t256089, uint32_t(1)); }) : (truthy(call(G.away2_5347, undefined, nullptr, uint32_t(0))) ? ({ const Value t256090[] = {(equal(get(G.S36_5175, NM(296), SITE(168706)), TX(185)) ? TX(4519) : TX(4520))}; call(G.__5148, undefined, t256090, uint32_t(1)); }) : ({ const Value t256091[] = {TX(4518)}; call(G.__5148, undefined, t256091, uint32_t(1)); }))))));
}
// safely 162877
Value w19362(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99718 = c[0]; 
{ try {
(void)call(f3_99718, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t256270) { (void)t256270; Value e_99719 = t256270.v;
(void)({ const Value t256271 = G.report_12; ({ const Value t256272[] = {TX(16771), ({ const Value t256273 = get(e_99719, NM(1470), SITE(168859)); truthy(t256273) ? t256273 : e_99719; })}; invoke(t256271, NM(2350), SITE(168860), t256272, uint32_t(2)); }); });
if (!truthy(({ const Value t256274 = G.told3_5391; ({ const Value t256275[] = {get(e_99719, NM(2347), SITE(168861))}; invoke(t256274, NM(10), SITE(168862), t256275, uint32_t(1)); }); }))) {
{
(void)({ const Value t256276 = G.told3_5391; ({ const Value t256277[] = {get(e_99719, NM(2347), SITE(168863))}; invoke(t256276, NM(437), SITE(168864), t256277, uint32_t(1)); }); });
(void)({ const Value t256278 = global(NM(2184), SITE(168865)); ({ const Value t256279[] = {({ const Value t256280 = get(e_99719, NM(1470), SITE(168866)); truthy(t256280) ? t256280 : e_99719; })}; invoke(t256278, NM(2351), SITE(168867), t256279, uint32_t(1)); }); });
}
}
for (Walk t256281(listed({G.tour_5348, G.strip3_5167, G.stage_5168})); t256281.next();) { Value q2_99720 = t256281.now();
{ double i_99721 = 0.0;
for (; (i_99721 < 40.0); (i_99721 = (i_99721 + 1.0))) {
(void)({ Value t256284; t256284 = ({ const Value t256286 = ({ const Value t256285 = get(q2_99720, NM(64), SITE(168868)); if (t256285.none()) goto L256283; get(t256285, NM(0), SITE(168869)); }); if (t256286.none()) goto L256283; const Value t256287 = get(t256286, NM(61), SITE(168870)); if (t256287.none()) goto L256283; call(t256287, t256286, nullptr, uint32_t(0)); }); L256283: t256284; });
} }
}
} }
return undefined;
}
// ask2 163030
Value f19372(Box* t0_99730, Box* every_99732, Box* id_99731, Box* ask2_99733) { Globals& G = *now_; 
Value n3_99734 = ({ const Value t256334 = global(NM(1009), SITE(168935)); invoke(t256334, NM(919), SITE(168936), nullptr, uint32_t(0)); }); double dt_99735 = Jmin(0.1, ((num(n3_99734) - num(t0_99730->v)) / 1000.0));
(void)(t0_99730->v = n3_99734);
if (truthy(({ const Value t256335 = get(G.S36_5175, NM(910), SITE(168937)); !truthy(t256335) ? t256335 : Value(!truthy(get(global(NM(31), SITE(168938)), NM(931), SITE(168939)))); }))) {
{
(void)({ const Value t256336 = G.pad_5371; ({ const Value t256337[] = {Value(dt_99735)}; invoke(t256336, NM(3868), SITE(168940), t256337, uint32_t(1)); }); });
if (truthy(get(G.pad_5371, NM(81), SITE(168941)))) {
{
(void)call(G.footwork_5333, undefined, nullptr, uint32_t(0));
(void)({ Value t256341 = G.rum_5370; ({ const Value t256340 = ({ const Value t256339 = ({ Value t256338 = G.POWER2_4317; element(t256338, get(get(G.S36_5175, NM(2254), SITE(168942)), NM(3114), SITE(168943))); }); !t256339.none() ? t256339 : Value(1.0); }); set(t256341, NM(1378), t256340, SITE(168944)); t256340; }); });
bool road6_99737 = equal(get(G.S36_5175, NM(1000), SITE(168945)), TX(2631));
(void)({ const Value t256342 = G.rum_5370; ({ const Value t256343[] = {get(G.host3_5156, NM(919), SITE(168946)), Value(dt_99735), made(SHAPE(2646), {({ const Value t256346 = get(G.S36_5175, NM(2230), SITE(168947)); !truthy(t256346) ? t256346 : ({ const Value t256344 = listed({TX(2631), TX(15), TX(2185)}); ({ const Value t256345[] = {get(G.S36_5175, NM(296), SITE(168948))}; invoke(t256344, NM(249), SITE(168949), t256345, uint32_t(1)); }); }); }), (road6_99737 ? get(G.tour_5348, NM(1900), SITE(168950)) : null)})}; invoke(t256342, NM(376), SITE(168951), t256343, uint32_t(3)); }); });
if (truthy(({ const bool t256347 = road6_99737; !t256347 ? Value(t256347) : get(G.tour_5348, NM(1900), SITE(168952)); }))) {
(void)({ const bool t256348 = false; set(get(G.tour_5348, NM(1900), SITE(168953)), NM(265), Value(t256348), SITE(168954)); t256348; });
}
}
}
}
}
double e_99736 = (truthy(({ const Value t256349 = get(G.pad_5371, NM(81), SITE(168955)); !truthy(t256349) ? t256349 : Value(!truthy(get(global(NM(31), SITE(168956)), NM(931), SITE(168957)))); })) ? 8.0 : 250.0);
if (!equal(Value(e_99736), every_99732->v)) {
{
(void)({ const Value t256350[] = {id_99731->v}; call(global(NM(2228), SITE(168958)), undefined, t256350, uint32_t(1)); });
(void)(id_99731->v = ({ const Value t256351[] = {ask2_99733->v, (every_99732->v = Value(e_99736))}; call(global(NM(2231), SITE(168959)), undefined, t256351, uint32_t(2)); }));
}
}
return undefined;
}
Value w19372(const Call& c) { (void)c; Box* t0_99730 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* every_99732 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* id_99731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ask2_99733 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f19372(t0_99730, every_99732, id_99731, ask2_99733)); }
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w8, "roadshape.js:70 function"},
{(const void*)f22, "built.js:16 edges"},
{(const void*)w33, "townfolk.js:43 function"},
{(const void*)w154, "waterface.js:43 function"},
{(const void*)f159, "germanyview.js:105 dyke"},
{(const void*)f191, "germanydom.js:35 r"},
{(const void*)w354, "road.js:48 function"},
{(const void*)f491, "figure.js:151 caps"},
{(const void*)w547, "figure.js:196 nozzle"},
{(const void*)f680, "wildkin.js:94 iguana"}, {(const void*)w680, "wildkin.js:94 iguana"},
{(const void*)f718, "stationroom.js:10 layout"},
{(const void*)w778, "roadstop.js:44 function"},
{(const void*)w781, "roadstop.js:51 glow"},
{(const void*)f795, "restplace.js:18 restBack"}, {(const void*)w795, "restplace.js:18 restBack"},
{(const void*)w901, "stationlocal.js:80 function"},
{(const void*)g955, "stationlocal.js:115 function"}, {(const void*)w955, "stationlocal.js:115 function"},
{(const void*)w977, "stationlocal.js:123 function"},
{(const void*)w1123, "stationwild.js:42 function"},
{(const void*)g1136, "stationwild.js:52 function"}, {(const void*)w1136, "stationwild.js:52 function"},
{(const void*)w1295, "stationmoonrest.js:30 function"},
{(const void*)w1321, "stationmoonrest.js:41 function"},
{(const void*)g1371, "stationmoon.js:21 function"}, {(const void*)w1371, "stationmoon.js:21 function"},
{(const void*)w1455, "africabeasts.js:95 function"},
{(const void*)w1477, "carlines.js:79 function"},
{(const void*)w1512, "carpipes.js:24 function"},
{(const void*)w1532, "carart.js:1195 function"},
{(const void*)w1564, "carart.js:1287 function"},
{(const void*)f1616, "carart.js:1391 laced"},
{(const void*)g1648, "cloudpaint.js:12 tiles"}, {(const void*)w1648, "cloudpaint.js:12 tiles"},
{(const void*)f1685, "clouds.js:218 one7"},
{(const void*)f1737, "outside.js:15 drawOut"},
{(const void*)f1810, "roadpaint.js:45 dirt"},
{(const void*)f1847, "roadpaint.js:73 mine5"},
{(const void*)w1859, "roadpaint.js:81 function"},
{(const void*)f1883, "light.js:55 light2"},
{(const void*)w1891, "light.js:109 function"},
{(const void*)f1895, "light.js:117 share6"},
{(const void*)f1938, "roadview.js:238 edge6"},
{(const void*)f1951, "roadview.js:326 sideStreets"},
{(const void*)f2168, "roadview.js:167 isSea"},
{(const void*)w2249, "roadview.js:609 function"},
{(const void*)f2405, "nevadaland.js:86 h4"},
{(const void*)w2506, "nevadacity.js:160 r"},
{(const void*)f2528, "africalittles.js:8 r"}, {(const void*)w2528, "africalittles.js:8 r"},
{(const void*)f2598, "africamarket.js:63 bazaar"}, {(const void*)w2598, "africamarket.js:63 bazaar"},
{(const void*)w2639, "asiaview.js:115 function"},
{(const void*)w2674, "asiaview.js:162 function"},
{(const void*)w2784, "africaplaces.js:104 function"},
{(const void*)w2832, "floridaview.js:303 function"},
{(const void*)w2856, "floridaview.js:344 function"},
{(const void*)w2949, "moontown.js:148 function"},
{(const void*)w3020, "mooncity.js:110 function"},
{(const void*)w3025, "mooncity.js:113 function"},
{(const void*)w3044, "mooncity.js:129 function"},
{(const void*)f3184, "moonlockview.js:71 G15"},
{(const void*)w3268, "dreamview.js:129 function"},
{(const void*)w3381, "japantokyo.js:141 function"},
{(const void*)f3429, "japantokyo.js:214 area5"},
{(const void*)w3528, "japanroad.js:7 centre"},
{(const void*)f3536, "japanroad.js:24 H6"},
{(const void*)w3559, "mould.js:15 function"},
{(const void*)f3572, "stamps.js:55 bounds"},
{(const void*)w3649, "portal.js:54 function"},
{(const void*)w3683, "fans.js:9 tone3"},
{(const void*)f3704, "sites.js:154 skin2"},
{(const void*)w3722, "mend.js:11 marks"},
{(const void*)w3824, "form3.js:137 function"},
{(const void*)w3840, "form3.js:112 function"},
{(const void*)w3856, "form3.js:115 function"},
{(const void*)f3871, "form3.js:153 flat9"},
{(const void*)f3915, "houses.js:32 col"},
{(const void*)f3928, "houses.js:43 U2"},
{(const void*)f4024, "tokyo.js:17 B12"}, {(const void*)w4024, "tokyo.js:17 B12"},
{(const void*)f4127, "solid.js:7 sideOf"},
{(const void*)w4174, "solid.js:43 function"},
{(const void*)w4179, "solid.js:46 function"},
{(const void*)w4339, "traffic.js:350 function"},
{(const void*)f4510, "stage.js:18 print"},
{(const void*)w4579, "builder.js:14 function"},
{(const void*)f4593, "builder.js:18 hands"},
{(const void*)f4595, "builder.js:21 keepOld"},
{(const void*)f4676, "career.js:271 standings"},
{(const void*)w4693, "career.js:340 function"},
{(const void*)w4696, "career.js:343 ptip"},
{(const void*)w4697, "career.js:343 pjob"},
{(const void*)w4713, "career.js:387 function"},
{(const void*)f4723, "career.js:399 offer"},
{(const void*)f4781, "career.js:693 go4"},
{(const void*)w4872, "career.js:869 hint"},
{(const void*)f4945, "shoprudy.js:48 bury"},
{(const void*)f5081, "shopollie.js:139 box9"},
{(const void*)w5178, "shophome.js:64 function"},
{(const void*)f5285, "shopshed.js:198 sink"},
{(const void*)f5319, "shopshed.js:237 x"},
{(const void*)w5458, "shopacts.js:62 function"},
{(const void*)w5503, "shopacts.js:147 function"},
{(const void*)f5690, "main.js:356 openSheet"}, {(const void*)w5690, "main.js:356 openSheet"},
{(const void*)f5699, "main.js:409 getOut"},
{(const void*)w5753, "report.js:20 function"},
{(const void*)w5769, "report.js:42 function"},
{(const void*)w5776, "report.js:47 function"},
{(const void*)w5812, "roadshape.js:43 known"},
{(const void*)w5864, "units.js:25 back"},
{(const void*)w5910, "draw.js:128 function"},
{(const void*)f6018, "dials2.js:93 Q"},
{(const void*)w6050, "dials2.js:186 function"},
{(const void*)w6123, "dials2.js:369 live"},
{(const void*)w6284, "dials.js:286 back"},
{(const void*)w6289, "dials.js:298 wing"},
{(const void*)w6318, "dials.js:349 live"},
{(const void*)w6340, "dials.js:369 function"},
{(const void*)w6381, "dials.js:412 live"},
{(const void*)w6395, "dials.js:458 ink"},
{(const void*)w6543, "germanyview.js:86 function"},
{(const void*)w6805, "germanysights.js:86 oldskyline"},
{(const void*)w6870, "germanyland.js:25 function"},
{(const void*)w6945, "germanyregions.js:18 species"},
{(const void*)w7156, "roadfast.js:50 function"},
{(const void*)w7169, "roadfast.js:69 end"},
{(const void*)w7265, "roadroom.js:57 m3"},
{(const void*)w7274, "roadhand.js:17 wrong"},
{(const void*)w7316, "traffic.js:19 pace"},
{(const void*)w7391, "figure.js:39 sitdrink"},
{(const void*)w7458, "figure.js:107 jack"},
{(const void*)w7667, "roadstop.js:47 r"},
{(const void*)w7723, "roadstop.js:183 pieces"},
{(const void*)g7830, "stationplays.js:90 function"}, {(const void*)w7830, "stationplays.js:90 function"},
{(const void*)w7896, "pets.js:3 L4"},
{(const void*)w7931, "stationlife.js:75 who"},
{(const void*)w7963, "stationlife.js:109 loop"},
{(const void*)w8059, "stationlife.js:222 function"},
{(const void*)w8161, "africabeasts.js:10 function"},
{(const void*)w8228, "paint.js:80 draw"},
{(const void*)w8298, "carart.js:1331 function"},
{(const void*)w8338, "shopthings.js:1 dog"},
{(const void*)w8381, "roadage.js:45 holesOf"},
{(const void*)w8496, "cloudpaint.js:89 med"},
{(const void*)w8618, "wild.js:24 awning"},
{(const void*)w8699, "weatherview.js:30 W"},
{(const void*)w9014, "roadview.js:55 dyke"},
{(const void*)w9047, "roadview.js:115 function"},
{(const void*)w9049, "roadview.js:117 turning"},
{(const void*)w9065, "roadview.js:140 poly"},
{(const void*)w9102, "alpssights.js:46 function"},
{(const void*)w9103, "alpssights.js:51 threepeaks"},
{(const void*)f9171, "alpsvillage.js:50 h4"},
{(const void*)w9272, "alpslittles.js:7 stall2"},
{(const void*)w9502, "nevadaview.js:338 function"},
{(const void*)w9590, "nevadaregions.js:6 warm7"},
{(const void*)w9625, "nevadathird.js:4 dusk3"},
{(const void*)w9650, "nevadasights.js:17 function"},
{(const void*)w9784, "nevadalittles.js:9 function"},
{(const void*)w9787, "nevadalittles.js:12 out5"},
{(const void*)f10031, "africaplants.js:16 h4"},
{(const void*)w10041, "africaplants.js:22 maize"},
{(const void*)w10185, "africalittles.js:85 nightgrill"},
{(const void*)w10216, "africaview.js:23 kraal"},
{(const void*)w10226, "africaview.js:30 school"},
{(const void*)w10254, "africaview.js:55 camping"},
{(const void*)w10390, "africamarket.js:76 goatmarket"},
{(const void*)w10489, "asiaview.js:271 function"},
{(const void*)w10517, "asiaview.js:313 spirit"},
{(const void*)w10588, "asiaplaces.js:85 louvre"},
{(const void*)w10614, "asiaplaces.js:179 fumaroles"},
{(const void*)w10652, "asiaplaces.js:214 function"},
{(const void*)w10709, "africaplaces.js:120 beachhuts"},
{(const void*)w10856, "africa.js:131 species"},
{(const void*)w10861, "africa.js:148 species"},
{(const void*)w11008, "floridaview.js:26 seagrape"},
{(const void*)w11233, "floridaplaces.js:158 function"},
{(const void*)w11284, "floridaplaces.js:209 function"},
{(const void*)w11347, "floridaplaces.js:274 coffeewindow"},
{(const void*)f11394, "floridacity.js:48 r"},
{(const void*)w11450, "florida.js:93 species"},
{(const void*)w11474, "moonlock.js:24 ends3"},
{(const void*)w11654, "moontown.js:134 function"},
{(const void*)w11988, "japankit.js:82 chochin"},
{(const void*)w11995, "japankit.js:91 matsu"},
{(const void*)w12062, "japantokyo.js:153 function"},
{(const void*)w12071, "japantokyo.js:157 cornershrineOr"},
{(const void*)w12087, "japantowns.js:37 looksAt"},
{(const void*)w12134, "japanplaces.js:40 waterfall"},
{(const void*)w12151, "japanplaces.js:59 rockpair"},
{(const void*)w12266, "japanlittles.js:91 deliveryman"},
{(const void*)w12297, "japanlittles.js:123 catsharbour"},
{(const void*)w12343, "japancars.js:40 function"},
{(const void*)w12436, "stamps.js:30 noon"},
{(const void*)w12446, "stamps.js:48 one"},
{(const void*)w12546, "sites.js:33 van"},
{(const void*)w12558, "sites.js:49 mobile"},
{(const void*)w12596, "sites.js:132 up"},
{(const void*)w12634, "close.js:16 function"},
{(const void*)w12710, "moon.js:65 function"},
{(const void*)f12775, "moon.js:115 half5"},
{(const void*)w12800, "moon.js:132 street"},
{(const void*)w12824, "moon.js:143 function"},
{(const void*)w12837, "moon.js:146 function"},
{(const void*)w13104, "scene.js:77 function"},
{(const void*)f13200, "scene.js:147 dim10"},
{(const void*)w13507, "traffic.js:250 nose"},
{(const void*)w13510, "traffic.js:254 nose"},
{(const void*)w13566, "traffic.js:341 sheets"},
{(const void*)w13705, "traffic.js:588 function"},
{(const void*)w13736, "traffic.js:637 lid"},
{(const void*)w13760, "traffic.js:663 back"},
{(const void*)w13777, "traffic.js:675 first"},
{(const void*)w13843, "eight.js:572 draw"},
{(const void*)w13851, "eight.js:649 draw"},
{(const void*)w13912, "young.js:237 front"},
{(const void*)w13930, "young.js:430 draw"},
{(const void*)w14063, "icons.js:34 wheelM"},
{(const void*)w14118, "icons.js:704 bonnet"},
{(const void*)f14133, "cars3.js:69 q2"},
{(const void*)w14224, "groupc.js:5 function"},
{(const void*)w14321, "out.js:6 function"},
{(const void*)w14354, "out.js:36 at9"},
{(const void*)w14367, "out.js:54 function"},
{(const void*)w14394, "maker.js:20 at"},
{(const void*)w14416, "mirror.js:16 function"},
{(const void*)w14455, "herd.js:23 function"},
{(const void*)w14505, "moonview.js:95 spot6"},
{(const void*)w14525, "gl.js:52 FS"},
{(const void*)w14535, "sunmap.js:25 function"},
{(const void*)f14591, "view.js:13 P14"},
{(const void*)w14610, "view.js:51 function"},
{(const void*)w14725, "clocks.js:216 function"},
{(const void*)w14798, "room.js:41 roll"},
{(const void*)w14849, "eight.js:8 function"},
{(const void*)w14884, "cars3.js:2 crank4"},
{(const void*)w14916, "cab.js:17 size"},
{(const void*)w14931, "cab.js:33 layers"},
{(const void*)w14933, "cab.js:42 lowest"},
{(const void*)w15008, "scene.js:140 hot"},
{(const void*)w15101, "scene.js:475 doused"},
{(const void*)w15117, "scene.js:556 wreck"},
{(const void*)w15324, "garage.js:23 dyno"},
{(const void*)w15403, "crowd.js:132 worry"},
{(const void*)w15412, "crowd.js:154 function"},
{(const void*)f15420, "crowd.js:203 ease26"},
{(const void*)w15577, "surroundlife.js:100 function"},
{(const void*)w15629, "surroundlife.js:156 function"},
{(const void*)w15659, "surroundlife.js:187 function"},
{(const void*)w15791, "surround.js:115 function"},
{(const void*)w15804, "surround.js:129 function"},
{(const void*)w15811, "surround.js:136 function"},
{(const void*)w15870, "surround.js:189 near_"},
{(const void*)w15949, "station.js:37 function"},
{(const void*)w15975, "station.js:104 guests"},
{(const void*)w16021, "station.js:178 whereabouts"},
{(const void*)w16036, "station.js:213 function"},
{(const void*)w16066, "radio.js:38 air"},
{(const void*)g16081, "announcer.js:30 load"}, {(const void*)w16081, "announcer.js:30 load"},
{(const void*)w16284, "venue.js:113 function"},
{(const void*)w16334, "tour.js:25 function"},
{(const void*)w16380, "tour.js:112 arrow"},
{(const void*)w16582, "career.js:281 useHorns2"},
{(const void*)w16674, "career.js:461 title"},
{(const void*)w16718, "career.js:517 function"},
{(const void*)w16818, "career.js:622 skyText"},
{(const void*)w16831, "career.js:659 function"},
{(const void*)w16857, "career.js:880 ran"},
{(const void*)w16860, "career.js:881 ch"},
{(const void*)w16862, "career.js:882 guard"},
{(const void*)w16939, "career.js:943 function"},
{(const void*)w16954, "career.js:948 function"},
{(const void*)w17082, "shoprudy.js:63 function"},
{(const void*)w17220, "shopollie.js:1 under"},
{(const void*)w17343, "shopollie.js:178 at"},
{(const void*)w17636, "shopshed.js:52 function"},
{(const void*)w17716, "shopshed.js:158 standing2"},
{(const void*)w17723, "shopshed.js:177 function"},
{(const void*)w17787, "shoplife.js:21 function"},
{(const void*)w17801, "shoplife.js:23 function"},
{(const void*)w17824, "shoplife.js:31 function"},
{(const void*)w17829, "shoplife.js:32 function"},
{(const void*)w17846, "shoplife.js:37 at"},
{(const void*)w17861, "shoplife.js:42 at"},
{(const void*)w17869, "shoplife.js:45 at"},
{(const void*)w18174, "shopdeal.js:81 pushed2"},
{(const void*)w18452, "firstevening.js:180 function"},
{(const void*)w18454, "firstevening.js:184 sheet9"},
{(const void*)w18475, "tin.js:34 last"},
{(const void*)w18480, "tin.js:43 begin"},
{(const void*)w18503, "tin.js:84 photo"},
{(const void*)w18518, "tin.js:103 function"},
{(const void*)w18567, "lastweek.js:82 function"},
{(const void*)w18601, "weekcard.js:55 sheeted"},
{(const void*)w18614, "weekcard.js:77 clock"},
{(const void*)w18644, "weekcard.js:99 function"},
{(const void*)w18729, "weekcard.js:153 function"},
{(const void*)w18797, "weekcard.js:207 at14"},
{(const void*)w18830, "careerview.js:78 tell"},
{(const void*)w18947, "careerview.js:226 back_"},
{(const void*)w18984, "main.js:21 function"},
{(const void*)w19006, "main.js:83 racing"},
{(const void*)w19075, "main.js:241 function"},
{(const void*)w19076, "main.js:241 function"},
{(const void*)w19130, "main.js:289 function"},
{(const void*)w19180, "main.js:329 onScreen"},
{(const void*)w19205, "main.js:351 controls"},
{(const void*)w19298, "main.js:432 room6"},
{(const void*)w19362, "main.js:553 safely"},
{(const void*)f19372, "main.js:584 ask2"}, {(const void*)w19372, "main.js:584 ask2"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
