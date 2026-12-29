#include "game.hpp"
// streets 7393
Value f23(Value w_6788, Value a2_6789, Value b_6790) { Globals& G = *now_; 
Value out9_6791 = Value(array());
if (truthy(get(w_6788, NM(71), SITE(145)))) {
return out9_6791;
}
if (!truthy(get(get(w_6788, NM(63), SITE(146)), NM(72), SITE(147)))) {
{
for (Walk t189(({ const Value t190 = w_6788; ({ const Value t191[] = {a2_6789, b_6790, TX(40)}; invoke(t190, NM(73), SITE(148), t191, uint32_t(3)); }); })); t189.next();) { Value t_6792 = t189.now();
if (!truthy(get(t_6792, NM(74), SITE(149)))) {
{
const Value t192 = listOf(f22(w_6788, t_6792)); Value p_6793 = element(t192, 0.0); Value q2_6794 = element(t192, 1.0);
if ((less(q2_6794, a2_6789, 1) && less(p_6793, b_6790, 0))) {
(void)({ const Value t193 = out9_6791; ({ const Value t194[] = {made(SHAPE(2), {p_6793, q2_6794, get(get(({ const Value t195 = w_6788; ({ const Value t196[] = {Value((num(add(p_6793, q2_6794)) / 2.0))}; invoke(t195, NM(66), SITE(150), t196, uint32_t(1)); }); }), NM(69), SITE(151)), NM(70), SITE(152)), listed({Value(false), Value(false)})})}; invoke(t193, NM(5), SITE(153), t194, uint32_t(1)); }); });
}
}
}
}
return out9_6791;
}
}
{ Value X_6795 = a2_6789; double n3_6796 = 0.0;
for (; (less(X_6795, b_6790, 0) && (n3_6796 < 20.0)); (n3_6796 = (n3_6796 + 1.0))) {
{
Value c2_6797 = ({ const Value t198 = w_6788; ({ const Value t199[] = {X_6795}; invoke(t198, NM(66), SITE(154), t199, uint32_t(1)); }); }); Value m3_6798 = (truthy(({ const Value t202 = get(get(c2_6797, NM(69), SITE(157)), NM(79), SITE(158)); !truthy(t202) ? t202 : get(get(c2_6797, NM(69), SITE(159)), NM(70), SITE(160)); })) ? ({ const Value t200[] = {w_6788, Value((num(({ Value t201 = get(c2_6797, NM(78), SITE(155)); add(t201, get(c2_6797, NM(65), SITE(156))); })) / 2.0))}; call(G.lookOf_212, undefined, t200, uint32_t(2)); }) : null);
if (truthy(m3_6798)) {
{
Value G15_6799 = ({ const Value t203[] = {get(m3_6798, NM(70), SITE(161))}; call(G.lotOf_211, undefined, t203, uint32_t(1)); }); Value p_6800 = (truthy(get(m3_6798, NM(80), SITE(164))) ? Value((num(G15_6799) * Jround((num(get(m3_6798, NM(75), SITE(162))) / num(G15_6799))))) : get(m3_6798, NM(75), SITE(163))); Value q2_6801 = (truthy(get(m3_6798, NM(81), SITE(167))) ? Value((num(G15_6799) * Jround((num(get(m3_6798, NM(76), SITE(165))) / num(G15_6799))))) : get(m3_6798, NM(76), SITE(166)));
if ((less(q2_6801, a2_6789, 1) && less(p_6800, b_6790, 0))) {
(void)({ const Value t204 = out9_6791; ({ const Value t205[] = {made(SHAPE(2), {p_6800, q2_6801, get(m3_6798, NM(70), SITE(168)), listed({get(m3_6798, NM(80), SITE(169)), get(m3_6798, NM(81), SITE(170))})})}; invoke(t204, NM(5), SITE(171), t205, uint32_t(1)); }); });
}
}
}
(void)(X_6795 = add(get(c2_6797, NM(65), SITE(172)), Value(0.5)));
}
} }
return out9_6791;
}
// h4 7475
Value f28(double e_6866, Value w_6834, Value side7_6838, double f3_6836, double j_6837) { Globals& G = *now_; 
return ({ const Value t288[] = {get(w_6834, NM(86), SITE(238)), Value(((5210.0 + e_6866) + (less(side7_6838, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6836), Value(j_6837)}; call(G.hash_29, undefined, t288, uint32_t(4)); });
}
// function 7507
Value w32(const Call& c) { (void)c;   const Value K_6879 = c.fn->held_()[0]; const Value w_6882 = c.fn->held_()[1]; const Value q2_6884 = c.fn->held_()[2];  Value p_6885 = c[0]; 
return listed({get(p_6885, NM(88), SITE(254)), Value(function(w33, "", 0, {K_6879, p_6885, w_6882, q2_6884}, 2))});
}
// u 7913
double f59(Value x_7061, double a3_7062, double b_7063) { 
double t_7064 = Jmax(0.0, Jmin(1.0, ((num(x_7061) - a3_7062) / (b_7063 - a3_7062))));
return ((t_7064 * t_7064) * (3.0 - (2.0 * t_7064)));
}
// shift 8321
Value w96(const Call& c) { (void)c;   Box* ox_7382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7387 = c[0]; Value f3_7388 = c[1]; 
(void)(ox_7382->v = add(ox_7382->v, a2_7387));
(void)call(f3_7388, undefined, nullptr, uint32_t(0));
(void)(ox_7382->v = Value((num(ox_7382->v) - num(a2_7387))));
return undefined;
}
// lane 9281
Value f138(Value K_7725) { Globals& G = *now_; 
if (truthy(get(K_7725, NM(294), SITE(1068)))) {
return get(K_7725, NM(294), SITE(1069));
}
const Value t1599 = K_7725; needObject(t1599); Value sky2_7726 = get(t1599, NM(295), SITE(1070)); Value here3_7727 = get(t1599, NM(102), SITE(1071)); Value L3_7728 = get(t1599, NM(154), SITE(1072)); Value box10_7729 = get(t1599, NM(212), SITE(1073)); Value right_7730 = get(t1599, NM(272), SITE(1074)); Value f3_7731 = get(t1599, NM(166), SITE(1075)); Value view10_7732 = get(t1599, NM(296), SITE(1076)); Value sunEl_7733 = get(t1599, NM(297), SITE(1077)); double w_7734 = (num(right_7730) - num(get(box10_7729, NM(0), SITE(1078)))); Value s2_7736 = ({ Value t1602 = get(sky2_7726, NM(230), SITE(1079)); f139(t1602, (0.8 * num(({ const Value t1600[] = {Value(({ Value t1601 = get(get(sky2_7726, NM(230), SITE(1080)), NM(298), SITE(1081)); (num(t1601) / G.RAD_335); })), Value((-0.6)), Value(1.0)}; call(G.ease_28, undefined, t1600, uint32_t(3)); }))), view10_7732, box10_7729, w_7734, f3_7731, K_7725, here3_7727); }); Value m3_7737 = ({ Value t1606 = get(sky2_7726, NM(299), SITE(1082)); f139(t1606, ({ double t1605 = ({ Value t1603 = get(get(sky2_7726, NM(299), SITE(1083)), NM(190), SITE(1084)); (num(t1603) * num(get(L3_7728, NM(300), SITE(1085)))); }); (t1605 * num(({ const Value t1604[] = {get(get(sky2_7726, NM(299), SITE(1086)), NM(298), SITE(1087)), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t1604, uint32_t(3)); }))); }), view10_7732, box10_7729, w_7734, f3_7731, K_7725, here3_7727); });
return ({ const Value t1607 = made(SHAPE(22), {s2_7736, m3_7737}); set(K_7725, NM(294), t1607, SITE(1088)); t1607; });
}
// body3 9427
Value f153(double u_7925, Value mixc14_7853, Value L3_7854, Value own8_7884, Value see3_7887, Value far6_7879, double w_7881, Value f3_7859, double el2_7885, Value here3_7863) { 
return ({ const Value t1985[] = {({ const Value t1986[] = {f152(u_7925, w_7881, f3_7859, L3_7854, el2_7885, mixc14_7853, here3_7863), ({ const Value t1987[] = {get(L3_7854, NM(63), SITE(1364)), own8_7884, get(L3_7854, NM(231), SITE(1365))}; call(mixc14_7853, undefined, t1987, uint32_t(3)); }), see3_7887}; call(mixc14_7853, undefined, t1986, uint32_t(3)); }), ({ const Value t1988 = L3_7854; ({ const Value t1989[] = {Value(u_7925)}; invoke(t1988, NM(324), SITE(1366), t1989, uint32_t(1)); }); }), Value((num(far6_7879) * 0.75))}; call(mixc14_7853, undefined, t1985, uint32_t(3)); });
}
// dyke 9956
Value f159(Value K_8007, Value i0_8008, Value N8_8009, Value x02_8010, Value dx_8011, Value SP_8012, Value Y_8013) { Globals& G = *now_; 
const Value t2076 = K_8007; needObject(t2076); Value c2_8014 = get(t2076, NM(110), SITE(1408)); Value L3_8015 = get(t2076, NM(154), SITE(1409)); Value world_8016 = get(t2076, NM(101), SITE(1410)); Value land_8017 = get(t2076, NM(63), SITE(1411)); Value PX_8018 = get(t2076, NM(268), SITE(1412)); Value PY_8019 = get(t2076, NM(269), SITE(1413)); Value css11_8020 = get(t2076, NM(198), SITE(1414)); Value mixc14_8021 = get(t2076, NM(199), SITE(1415)); Value tone3_8022 = get(t2076, NM(256), SITE(1416)); Value on13_8024 = Value(array());
{ double i_8029 = double(i32(num(i0_8008)) & i32(1.0));
for (; less(Value(i_8029), N8_8009, 0); (void)(i_8029 = (i_8029 + 2.0))) {
{
double X_8030 = (num(add(i0_8008, Value(i_8029))) * num(dx_8011));
(void)({ const Value t2078 = on13_8024; ({ const Value t2079[] = {listed({add(x02_8010, Value((i_8029 * num(SP_8012)))), element(Y_8013, i_8029), Value(({ Value t2084 = ({ const Value t2080 = land_8017; ({ const Value t2081[] = {Value(X_8030)}; invoke(t2080, NM(17), SITE(1417), t2081, uint32_t(1)); }); }); (num(t2084) * num(({ const Value t2082 = world_8016; ({ const Value t2083[] = {Value(X_8030), Value(function(w161, "", 1, {}, 2))}; invoke(t2082, NM(274), SITE(1418), t2083, uint32_t(2)); }); }))); })), ({ const Value t2085[] = {Value(X_8030), Value(112.0)}; call(PX_8018, undefined, t2085, uint32_t(2)); }), f160(X_8030, PY_8019, land_8017)})}; invoke(t2078, NM(5), SITE(1419), t2079, uint32_t(1)); }); });
}
} }
double a2_8025 = (-1.0);
{ double i_8032 = 0.0;
for (; ({ double t2087 = i_8032; less(Value(t2087), lengthOf(on13_8024, SITE(1420)), 2); }); (i_8032 = (i_8032 + 1.0))) {
{
Value q2_8033 = ({ const Value t2088 = element(on13_8024, i_8032); !truthy(t2088) ? t2088 : Value(less(element(element(on13_8024, i_8032), 2.0), Value(0.5), 1)); });
if (truthy(({ const Value t2089 = q2_8033; !truthy(t2089) ? t2089 : Value((a2_8025 < 0.0)); }))) {
(void)(a2_8025 = i_8032);
}
if (truthy(({ const Value t2090 = q2_8033; truthy(t2090) ? t2090 : Value((a2_8025 < 0.0)); }))) {
continue;
}
Value l_8034 = ({ const Value t2091 = on13_8024; ({ const Value t2092[] = {Value(a2_8025), Value(i_8032)}; invoke(t2091, NM(197), SITE(1421), t2092, uint32_t(2)); }); });
(void)(a2_8025 = (-1.0));
if (less(lengthOf(l_8034, SITE(1422)), Value(3.0), 0)) {
continue;
}
Value col_8035 = ({ const Value t2093[] = {Value(150.0), ({ const Value t2094 = K_8007; ({ const Value t2095[] = {({ const Value t2096 = L3_8015; ({ const Value t2097[] = {({ const Value t2098 = K_8007; ({ const Value t2099[] = {listed({Value(112.0), Value(134.0), Value(72.0)})}; invoke(t2098, NM(326), SITE(1423), t2099, uint32_t(1)); }); })}; invoke(t2096, NM(237), SITE(1424), t2097, uint32_t(1)); }); })}; invoke(t2094, NM(253), SITE(1425), t2095, uint32_t(1)); }); })}; call(tone3_8022, undefined, t2093, uint32_t(2)); });
(void)({ const Value t2100 = c2_8014; invoke(t2100, NM(141), SITE(1426), nullptr, uint32_t(0)); });
(void)({ const Value t2101 = l_8034; ({ const Value t2102[] = {Value(function(w162, "", 2, {c2_8014}, 2))}; invoke(t2101, NM(12), SITE(1427), t2102, uint32_t(1)); }); });
for (Walk t2103(({ const Value t2105 = ({ const Value t2104 = l_8034; invoke(t2104, NM(197), SITE(1428), nullptr, uint32_t(0)); }); invoke(t2105, NM(187), SITE(1429), nullptr, uint32_t(0)); })); t2103.next();) { Value p_8042 = t2103.now();
(void)({ const Value t2106 = c2_8014; ({ const Value t2107[] = {element(p_8042, 3.0), element(p_8042, 4.0)}; invoke(t2106, NM(147), SITE(1430), t2107, uint32_t(2)); }); });
}
(void)({ const Value t2108 = c2_8014; invoke(t2108, NM(146), SITE(1431), nullptr, uint32_t(0)); });
double y02_8036 = num(({ const Value t2109 = global(NM(39), SITE(1432)); ({ Arr* t2110 = array(1); spread(t2110, ({ const Value t2111 = l_8034; ({ const Value t2112[] = {Value(function(w163, "", 1, {}, 2))}; invoke(t2111, NM(41), SITE(1433), t2112, uint32_t(1)); }); })); const Value t2110r = invoke(t2109, NM(259), SITE(1434), t2110->a, uint32_t(t2110->n)); keep(t2110); t2110r; }); })); double y12_8037 = num(({ const Value t2113 = global(NM(39), SITE(1435)); ({ Arr* t2114 = array(1); spread(t2114, ({ const Value t2115 = l_8034; ({ const Value t2116[] = {Value(function(w164, "", 1, {}, 2))}; invoke(t2115, NM(41), SITE(1436), t2116, uint32_t(1)); }); })); const Value t2114r = invoke(t2113, NM(260), SITE(1437), t2114->a, uint32_t(t2114->n)); keep(t2114); t2114r; }); })); Value g_8038 = ({ const Value t2117 = c2_8014; ({ const Value t2118[] = {Value(0.0), Value(y02_8036), Value(0.0), Value(y12_8037)}; invoke(t2117, NM(233), SITE(1438), t2118, uint32_t(4)); }); });
(void)({ const Value t2119 = g_8038; ({ const Value t2120[] = {Value(0.0), ({ const Value t2121[] = {({ const Value t2122[] = {col_8035, get(L3_8015, NM(204), SITE(1439)), Value(0.1)}; call(mixc14_8021, undefined, t2122, uint32_t(3)); })}; call(css11_8020, undefined, t2121, uint32_t(1)); })}; invoke(t2119, NM(234), SITE(1440), t2120, uint32_t(2)); }); });
(void)({ const Value t2123 = g_8038; ({ const Value t2124[] = {Value(1.0), ({ const Value t2125[] = {({ const Value t2126[] = {col_8035, get(L3_8015, NM(63), SITE(1441)), Value(0.22)}; call(mixc14_8021, undefined, t2126, uint32_t(3)); })}; call(css11_8020, undefined, t2125, uint32_t(1)); })}; invoke(t2123, NM(234), SITE(1442), t2124, uint32_t(2)); }); });
(void)({ const Value t2127 = g_8038; set(c2_8014, NM(49), t2127, SITE(1443)); t2127; });
(void)({ const Value t2128 = c2_8014; invoke(t2128, NM(143), SITE(1444), nullptr, uint32_t(0)); });
(void)({ const Value t2129 = c2_8014; invoke(t2129, NM(141), SITE(1445), nullptr, uint32_t(0)); });
(void)({ const Value t2130 = l_8034; ({ const Value t2131[] = {Value(function(w165, "", 2, {c2_8014}, 2))}; invoke(t2130, NM(12), SITE(1446), t2131, uint32_t(1)); }); });
(void)({ const Value t2136 = ({ const Value t2132[] = {({ const Value t2133[] = {get(K_8007, NM(204), SITE(1447)), ({ const Value t2134 = L3_8015; ({ const Value t2135[] = {listed({Value(170.0), Value(168.0), Value(150.0)})}; invoke(t2134, NM(237), SITE(1448), t2135, uint32_t(1)); }); }), Value(0.4)}; call(mixc14_8021, undefined, t2133, uint32_t(3)); }), Value(0.9)}; call(css11_8020, undefined, t2132, uint32_t(2)); }); set(c2_8014, NM(140), t2136, SITE(1449)); t2136; });
(void)({ const double t2137 = 1.2; set(c2_8014, NM(144), Value(t2137), SITE(1450)); t2137; });
(void)({ const Value t2138 = c2_8014; invoke(t2138, NM(145), SITE(1451), nullptr, uint32_t(0)); });
(void)({ const Value t2139 = c2_8014; invoke(t2139, NM(141), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t2140 = l_8034; ({ const Value t2141[] = {Value(function(w166, "", 2, {c2_8014}, 2))}; invoke(t2140, NM(12), SITE(1453), t2141, uint32_t(1)); }); });
(void)({ const Value t2144 = ({ const Value t2142[] = {({ const Value t2143[] = {col_8035, get(L3_8015, NM(63), SITE(1454)), Value(0.5)}; call(mixc14_8021, undefined, t2143, uint32_t(3)); }), Value(0.45)}; call(css11_8020, undefined, t2142, uint32_t(2)); }); set(c2_8014, NM(140), t2144, SITE(1455)); t2144; });
(void)({ const double t2145 = 0.7; set(c2_8014, NM(144), Value(t2145), SITE(1456)); t2145; });
(void)({ const Value t2146 = c2_8014; invoke(t2146, NM(145), SITE(1457), nullptr, uint32_t(0)); });
}
} }
double G15_8026 = 640.0; Value s2_8027 = get(K_8007, NM(64), SITE(1458));
{ double i_8050 = std::floor(((num(s2_8027) - 160.0) / G15_8026));
for (; ({ double t2148 = i_8050; (t2148 <= std::ceil((num(add(s2_8027, Value(420.0))) / G15_8026))); }); (i_8050 = (i_8050 + 1.0))) {
{
double X_8051 = (({ double t2150 = i_8050; (t2150 + (0.7 * num(({ const Value t2149[] = {get(world_8016, NM(86), SITE(1459)), Value(1500.0), Value(i_8050)}; call(G.hash_29, undefined, t2149, uint32_t(3)); })))); }) * G15_8026);
if ((less(({ const Value t2151 = land_8017; ({ const Value t2152[] = {Value(X_8051)}; invoke(t2151, NM(17), SITE(1460), t2152, uint32_t(1)); }); }), Value(0.98), 0) || !truthy(({ const Value t2153 = world_8016; ({ const Value t2154[] = {Value(X_8051), Value(function(w167, "", 1, {}, 2))}; invoke(t2153, NM(274), SITE(1461), t2154, uint32_t(2)); }); })))) {
continue;
}
Value xa_8052 = ({ const Value t2155[] = {Value(X_8051), Value(149.0)}; call(PX_8018, undefined, t2155, uint32_t(2)); }); Value xb_8053 = ({ const Value t2156[] = {Value(X_8051), Value(112.0)}; call(PX_8018, undefined, t2156, uint32_t(2)); }); Value ya_8054 = ({ const Value t2157[] = {({ const Value t2158 = land_8017; ({ const Value t2159[] = {Value(X_8051), Value(149.0)}; invoke(t2158, NM(6), SITE(1462), t2159, uint32_t(2)); }); }), Value(149.0)}; call(PY_8019, undefined, t2157, uint32_t(2)); }); Value yb_8055 = f160(X_8051, PY_8019, land_8017);
(void)({ const Value t2160 = c2_8014; invoke(t2160, NM(141), SITE(1463), nullptr, uint32_t(0)); });
for (Walk t2161(listed({Value((-1.0)), Value(1.0)})); t2161.next();) { Value d_8057 = t2161.now();
{
(void)({ const Value t2162 = c2_8014; ({ const Value t2163[] = {add(xa_8052, Value((num(d_8057) * 2.0))), ya_8054}; invoke(t2162, NM(148), SITE(1464), t2163, uint32_t(2)); }); });
(void)({ const Value t2164 = c2_8014; ({ const Value t2165[] = {add(xb_8053, Value((num(d_8057) * 2.8))), yb_8055}; invoke(t2164, NM(147), SITE(1465), t2165, uint32_t(2)); }); });
}
}
{ double e_8058 = 1.0;
for (; (e_8058 < 9.0); (e_8058 = (e_8058 + 1.0))) {
{
double u_8059 = (e_8058 / 9.0); Value w_8060 = ({ const Value t2167[] = {Value(2.0), Value(2.8), Value(u_8059)}; call(G.mix_26, undefined, t2167, uint32_t(3)); });
(void)({ const Value t2168 = c2_8014; ({ const Value t2169[] = {Value((num(({ const Value t2170[] = {xa_8052, xb_8053, Value(u_8059)}; call(G.mix_26, undefined, t2170, uint32_t(3)); })) - num(w_8060))), ({ const Value t2171[] = {ya_8054, yb_8055, Value(u_8059)}; call(G.mix_26, undefined, t2171, uint32_t(3)); })}; invoke(t2168, NM(148), SITE(1466), t2169, uint32_t(2)); }); });
(void)({ const Value t2172 = c2_8014; ({ const Value t2173[] = {add(({ const Value t2174[] = {xa_8052, xb_8053, Value(u_8059)}; call(G.mix_26, undefined, t2174, uint32_t(3)); }), w_8060), ({ const Value t2175[] = {ya_8054, yb_8055, Value(u_8059)}; call(G.mix_26, undefined, t2175, uint32_t(3)); })}; invoke(t2172, NM(147), SITE(1467), t2173, uint32_t(2)); }); });
}
} }
(void)({ const Value t2179 = ({ const Value t2176[] = {({ const Value t2177[] = {get(L3_8015, NM(204), SITE(1468)), ({ const Value t2178[] = {Value(150.0)}; call(tone3_8022, undefined, t2178, uint32_t(1)); }), Value(0.3)}; call(mixc14_8021, undefined, t2177, uint32_t(3)); }), Value(0.75)}; call(css11_8020, undefined, t2176, uint32_t(2)); }); set(c2_8014, NM(140), t2179, SITE(1469)); t2179; });
(void)({ const double t2180 = 0.8; set(c2_8014, NM(144), Value(t2180), SITE(1470)); t2180; });
(void)({ const Value t2181 = c2_8014; invoke(t2181, NM(145), SITE(1471), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flag 11135
Value f196(Value K_8269, Value x_8270, Value y_8271, Value m3_8272, double h4_8273, Value seed2_8274) { Globals& G = *now_; 
const Value t2611 = K_8269; needObject(t2611); Value c2_8275 = get(t2611, NM(110), SITE(1707)); Value css11_8276 = get(t2611, NM(198), SITE(1708)); Value L3_8277 = get(t2611, NM(154), SITE(1709)); Value mixc14_8278 = get(t2611, NM(199), SITE(1710)); Value red_8279 = ({ const Value t2613 = ({ const Value t2612[] = {K_8269}; call(G.near2_428, undefined, t2612, uint32_t(1)); }); ({ const Value t2614[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2613, undefined, t2614, uint32_t(1)); }); }); Value wh_8280 = ({ const Value t2616 = ({ const Value t2615[] = {K_8269}; call(G.near2_428, undefined, t2615, uint32_t(1)); }); ({ const Value t2617[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2616, undefined, t2617, uint32_t(1)); }); }); double w_8281 = (1.5 * num(m3_8272)); Value t_8282 = add(Value((num(get(K_8269, NM(105), SITE(1711))) * 3.0)), seed2_8274);
(void)({ const Value t2618 = get(K_8269, NM(205), SITE(1712)); set(c2_8275, NM(140), t2618, SITE(1713)); t2618; });
(void)({ const double t2619 = Jmax(0.8, (0.07 * num(m3_8272))); set(c2_8275, NM(144), Value(t2619), SITE(1714)); t2619; });
(void)({ const Value t2620 = c2_8275; invoke(t2620, NM(141), SITE(1715), nullptr, uint32_t(0)); });
(void)({ const Value t2621 = c2_8275; ({ const Value t2622[] = {x_8270, y_8271}; invoke(t2621, NM(148), SITE(1716), t2622, uint32_t(2)); }); });
(void)({ const Value t2623 = c2_8275; ({ const Value t2624[] = {x_8270, Value((num(y_8271) - (h4_8273 * num(m3_8272))))}; invoke(t2623, NM(147), SITE(1717), t2624, uint32_t(2)); }); });
(void)({ const Value t2625 = c2_8275; invoke(t2625, NM(145), SITE(1718), nullptr, uint32_t(0)); });
double d_8283 = (-Jsign(num(({ const Value t2626 = get(get(K_8269, NM(102), SITE(1719)), NM(245), SITE(1720)); truthy(t2626) ? t2626 : Value(1.0); }))));
for (Walk t2627((equal(get(get(get(K_8269, NM(101), SITE(1721)), NM(63), SITE(1722)), NM(1), SITE(1723)), TX(12)) ? (truthy(Jmod(num(seed2_8274), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_8280}), listed({Value(0.5), Value(1.0), ({ const Value t2630 = ({ const Value t2629[] = {K_8269}; call(G.near2_428, undefined, t2629, uint32_t(1)); }); ({ const Value t2631[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2630, undefined, t2631, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2633 = ({ const Value t2632[] = {K_8269}; call(G.near2_428, undefined, t2632, uint32_t(1)); }); ({ const Value t2634[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2633, undefined, t2634, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_8279}), listed({Value(0.67), Value(1.0), ({ const Value t2636 = ({ const Value t2635[] = {K_8269}; call(G.near2_428, undefined, t2635, uint32_t(1)); }); ({ const Value t2637[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2636, undefined, t2637, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_8274), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_8279}), listed({Value(0.5), Value(1.0), wh_8280})}) : listed({listed({Value(0.0), Value(0.33), red_8279}), listed({Value(0.33), Value(0.67), wh_8280}), listed({Value(0.67), Value(1.0), red_8279})})))); t2627.next();) { const Value t2628 = listOf(t2627.now()); Value a2_8284 = element(t2628, 0.0); Value b_8285 = element(t2628, 1.0); Value col_8286 = element(t2628, 2.0);
{
(void)({ const Value t2638 = col_8286; set(c2_8275, NM(49), t2638, SITE(1724)); t2638; });
(void)({ const Value t2639 = c2_8275; invoke(t2639, NM(141), SITE(1725), nullptr, uint32_t(0)); });
double H6_8287 = (1.1 * num(m3_8272));
{ double e_8288 = 0.0;
for (; (e_8288 <= 6.0); (e_8288 = (e_8288 + 1.0))) {
(void)({ const Value t2641 = c2_8275; ({ const Value t2642[] = {add(x_8270, Value((((d_8283 * e_8288) / 6.0) * w_8281))), Value(({ double t2646 = ({ double t2645 = ({ double t2643 = (num(y_8271) - (h4_8273 * num(m3_8272))); (t2643 + (num(a2_8284) * H6_8287)); }); (t2645 + (({ double t2644 = ((std::sin((num(t_8282) - e_8288)) * 0.07) * num(m3_8272)); (t2644 * e_8288); }) / 3.0)); }); (t2646 + ((e_8288 * 0.04) * num(m3_8272))); }))}; invoke(t2641, NM(147), SITE(1726), t2642, uint32_t(2)); }); });
} }
{ double e_8289 = 6.0;
for (; (e_8289 >= 0.0); (e_8289 = (e_8289 - 1.0))) {
(void)({ const Value t2648 = c2_8275; ({ const Value t2649[] = {add(x_8270, Value((((d_8283 * e_8289) / 6.0) * w_8281))), Value(({ double t2653 = ({ double t2652 = ({ double t2650 = (num(y_8271) - (h4_8273 * num(m3_8272))); (t2650 + (num(b_8285) * H6_8287)); }); (t2652 + (({ double t2651 = ((std::sin((num(t_8282) - e_8289)) * 0.07) * num(m3_8272)); (t2651 * e_8289); }) / 3.0)); }); (t2653 + ((e_8289 * 0.04) * num(m3_8272))); }))}; invoke(t2648, NM(147), SITE(1727), t2649, uint32_t(2)); }); });
} }
(void)({ const Value t2654 = c2_8275; invoke(t2654, NM(143), SITE(1728), nullptr, uint32_t(0)); });
}
}
(void)({ mixc14_8278; undefined; });
(void)({ css11_8276; undefined; });
(void)({ L3_8277; undefined; });
return undefined;
}
// form 11978
Value f215(Value l_8443, Value q2_8444, Value c2_8385, Value at14_8437) { 
(void)({ const Value t3115 = c2_8385; invoke(t3115, NM(141), SITE(2017), nullptr, uint32_t(0)); });
for (Walk t3116(l_8443); t3116.next();) { Value p_8445 = t3116.now();
(void)({ const Value t3117 = c2_8385; ({ Arr* t3118 = array(1); spread(t3118, ({ Arr* t3119 = array(1); spread(t3119, p_8445); const Value t3119r = call(at14_8437, undefined, t3119->a, uint32_t(t3119->n)); keep(t3119); t3119r; })); const Value t3118r = invoke(t3117, NM(147), SITE(2018), t3118->a, uint32_t(t3118->n)); keep(t3118); t3118r; }); });
}
(void)({ const Value t3120 = c2_8385; invoke(t3120, NM(146), SITE(2019), nullptr, uint32_t(0)); });
(void)({ const Value t3121 = q2_8444; set(c2_8385, NM(49), t3121, SITE(2020)); t3121; });
(void)({ const Value t3122 = c2_8385; invoke(t3122, NM(143), SITE(2021), nullptr, uint32_t(0)); });
return undefined;
}
// cut3 17258
Value f314(Value a2_9181, Value b_9182, double v_9183, Value zones_8974) { 
return ({ const Value t4661 = zones_8974; ({ const Value t4662[] = {listed({a2_9181, Value(v_9183), b_9182})}; invoke(t4661, NM(5), SITE(2926), t4662, uint32_t(1)); }); });
}
// windAt 17421
Value f393(Value s2_9427, Value t_9428, Box* of3_8905, Box* seed2_8851, Box* blend3_8895, Box* REG_8854, Box* find2_8891, Box* EDGE6_8894, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
Value W8_9429 = f383(s2_9427, Value(function(w394, "", 1, {}, 2)), blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double slow4_9430 = (0.75 + (0.55 * num(({ const Value t5010[] = {seed2_8851->v, Value(81.0), Value(({ double t5011 = (num(s2_9427) / 30000.0); (t5011 + (num(t_9428) * 0.4)); }))}; call(G.noise_30, undefined, t5010, uint32_t(3)); })))); double v_9431 = (num(W8_9429) * (slow4_9430 + (0.18 * num(({ const Value t5012[] = {seed2_8851->v, Value(82.0), Value((num(t_9428) * 220.0))}; call(G.noise_30, undefined, t5012, uint32_t(3)); }))))); double dir_9432 = ({ double t5015 = (250.0 * G.RAD2_540); (t5015 + (num(({ const Value t5013[] = {seed2_8851->v, Value(83.0), Value(({ double t5014 = (num(s2_9427) / 90000.0); (t5014 + (num(t_9428) * 0.12)); }))}; call(G.noise_30, undefined, t5013, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_9431)), Value(dir_9432), Value((num(W8_9429) * slow4_9430))});
}
Value w393(const Call& c) { (void)c; Box* of3_8905 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend3_8895 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE6_8894 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f393(c[0], c[1], of3_8905, seed2_8851, blend3_8895, REG_8854, find2_8891, EDGE6_8894, here3_8890, journeys9_8861, JOURNEYS_8855, N8_8869, chapters_8863, build8_8887)); }
// over4 18457
Value f455(Value c2_9880, Value o_9881, Value x_9882, double y_9883, double m3_9884, double a2_9885, Value dark4_9886, Value time_9887, Value art2_9888, Value line8_9889, Value tone3_9890) { Globals& G = *now_; 
if (!truthy(({ const Value t5897 = ({ const Value t5896 = ({ const Value t5895 = ({ const Value t5894 = ({ const Value t5893 = ({ const Value t5892 = get(o_9881, NM(553), SITE(3928)); truthy(t5892) ? t5892 : get(o_9881, NM(554), SITE(3929)); }); truthy(t5893) ? t5893 : get(o_9881, NM(555), SITE(3930)); }); truthy(t5894) ? t5894 : get(o_9881, NM(552), SITE(3931)); }); truthy(t5895) ? t5895 : get(o_9881, NM(556), SITE(3932)); }); truthy(t5896) ? t5896 : Value(less(get(o_9881, NM(526), SITE(3933)), Value(0.0), 1)); }); truthy(t5897) ? t5897 : get(o_9881, NM(58), SITE(3934)); }))) {
return undefined;
}
Value q2_9891 = (truthy(art2_9888) ? null : get(({ Value t5898 = get(o_9881, NM(117), SITE(3935)); f433(t5898, get(o_9881, NM(530), SITE(3936))); }), NM(336), SITE(3937))); double mid6_9892 = (truthy(art2_9888) ? (num(({ Value t5899 = get(art2_9888, NM(512), SITE(3938)); add(t5899, get(art2_9888, NM(514), SITE(3939))); })) / 2.0) : 0.0); double w_9893 = (1.0 / m3_9884);
(void)({ const Value t5900 = c2_9880; invoke(t5900, NM(54), SITE(3940), nullptr, uint32_t(0)); });
(void)({ const Value t5901 = c2_9880; ({ const Value t5902[] = {x_9882, Value(y_9883)}; invoke(t5901, NM(165), SITE(3941), t5902, uint32_t(2)); }); });
(void)({ const Value t5903 = c2_9880; ({ const Value t5904[] = {Value((-a2_9885))}; invoke(t5903, NM(531), SITE(3942), t5904, uint32_t(1)); }); });
(void)({ const Value t5905 = c2_9880; ({ const Value t5906[] = {Value((num(get(o_9881, NM(96), SITE(3943))) * m3_9884)), Value((-m3_9884))}; invoke(t5905, NM(137), SITE(3944), t5906, uint32_t(2)); }); });
(void)({ const Value t5907 = c2_9880; ({ const Value t5908[] = {Value((-mid6_9892)), Value(0.0)}; invoke(t5907, NM(165), SITE(3945), t5908, uint32_t(2)); }); });
(void)({ const Value t5910 = ({ const Value t5909 = TX(72); set(c2_9880, NM(139), t5909, SITE(3946)); t5909; }); set(c2_9880, NM(138), t5910, SITE(3947)); t5910; });
if (truthy(({ const Value t5912 = art2_9888; !truthy(t5912) ? t5912 : ({ const Value t5911 = get(o_9881, NM(553), SITE(3948)); truthy(t5911) ? t5911 : get(o_9881, NM(554), SITE(3949)); }); }))) {
{
Value x02_9895 = add(({ Value t5913 = get(element(get(art2_9888, NM(557), SITE(3950)), 0.0), NM(0), SITE(3951)); add(t5913, get(element(get(art2_9888, NM(557), SITE(3952)), 0.0), NM(108), SITE(3953))); }), Value(0.16)); double x12_9896 = (({ Value t5915 = get(({ Value t5914 = get(art2_9888, NM(557), SITE(3954)); element(t5914, (num(lengthOf(get(art2_9888, NM(557), SITE(3955)), SITE(3956))) - 1.0)); }), NM(0), SITE(3957)); (num(t5915) - num(get(element(get(art2_9888, NM(557), SITE(3958)), 0.0), NM(108), SITE(3959)))); }) - 0.16); double L3_9897 = (x12_9896 - num(x02_9895)); double h4_9898 = Jmin(0.62, (num(get(art2_9888, NM(344), SITE(3960))) * 0.47)); bool light4_9899 = less(({ const Value t5917 = ({ const Value t5916[] = {get(o_9881, NM(237), SITE(3961))}; call(G.hexOf_614, undefined, t5916, uint32_t(1)); }); ({ const Value t5918[] = {Value(function(w456, "", 2, {}, 2))}; invoke(t5917, NM(478), SITE(3962), t5918, uint32_t(1)); }); }), Value(400.0), 1); Value col_9900 = ({ const Value t5919 = get(o_9881, NM(551), SITE(3963)); truthy(t5919) ? t5919 : (light4_9899 ? TX(291) : TX(292)); });
(void)({ const Value t5921 = ({ const Value t5920[] = {col_9900}; call(tone3_9890, undefined, t5920, uint32_t(1)); }); set(c2_9880, NM(49), t5921, SITE(3964)); t5921; });
(void)({ const double t5922 = 0.92; set(c2_9880, NM(163), Value(t5922), SITE(3965)); t5922; });
(void)({ const Value t5923 = c2_9880; invoke(t5923, NM(141), SITE(3966), nullptr, uint32_t(0)); });
if (truthy(get(o_9881, NM(554), SITE(3967)))) {
{
(void)({ const Value t5924 = c2_9880; ({ const Value t5925[] = {Value((num(x02_9895) - 0.1)), Value((h4_9898 + 0.02))}; invoke(t5924, NM(148), SITE(3968), t5925, uint32_t(2)); }); });
(void)({ const Value t5926 = c2_9880; ({ const Value t5927[] = {Value((x12_9896 + 0.1)), Value((h4_9898 + 0.05))}; invoke(t5926, NM(147), SITE(3969), t5927, uint32_t(2)); }); });
(void)({ const Value t5928 = c2_9880; ({ const Value t5929[] = {Value((x12_9896 + 0.1)), Value((h4_9898 + 0.13))}; invoke(t5928, NM(147), SITE(3970), t5929, uint32_t(2)); }); });
(void)({ const Value t5930 = c2_9880; ({ const Value t5931[] = {add(x02_9895, Value(0.1)), Value((h4_9898 + 0.14))}; invoke(t5930, NM(147), SITE(3971), t5931, uint32_t(2)); }); });
(void)({ const Value t5932 = c2_9880; ({ const Value t5933[] = {Value((num(x02_9895) - 0.1)), Value((h4_9898 + 0.24))}; invoke(t5932, NM(147), SITE(3972), t5933, uint32_t(2)); }); });
(void)({ const Value t5934 = c2_9880; invoke(t5934, NM(146), SITE(3973), nullptr, uint32_t(0)); });
(void)({ const Value t5935 = c2_9880; ({ const Value t5936[] = {add(x02_9895, Value(0.06)), Value(0.27), Value((L3_9897 - 0.12)), Value(0.1)}; invoke(t5935, NM(235), SITE(3974), t5936, uint32_t(4)); }); });
}
} else {
if (equal(get(o_9881, NM(553), SITE(3975)), Value(1.0))) {
{
(void)({ const Value t5937 = c2_9880; ({ const Value t5938[] = {x02_9895, Value((h4_9898 - 0.2))}; invoke(t5937, NM(148), SITE(3976), t5938, uint32_t(2)); }); });
(void)({ const Value t5939 = c2_9880; ({ const Value t5940[] = {add(x02_9895, Value((L3_9897 * 0.46))), Value((h4_9898 - 0.06))}; invoke(t5939, NM(147), SITE(3977), t5940, uint32_t(2)); }); });
(void)({ const Value t5941 = c2_9880; ({ const Value t5942[] = {add(x02_9895, Value((L3_9897 * 0.4))), Value((h4_9898 + 0.05))}; invoke(t5941, NM(147), SITE(3978), t5942, uint32_t(2)); }); });
(void)({ const Value t5943 = c2_9880; ({ const Value t5944[] = {Value(x12_9896), Value((h4_9898 + 0.02))}; invoke(t5943, NM(147), SITE(3979), t5944, uint32_t(2)); }); });
(void)({ const Value t5945 = c2_9880; ({ const Value t5946[] = {add(x02_9895, Value((L3_9897 * 0.56))), Value((h4_9898 - 0.1))}; invoke(t5945, NM(147), SITE(3980), t5946, uint32_t(2)); }); });
(void)({ const Value t5947 = c2_9880; ({ const Value t5948[] = {add(x02_9895, Value((L3_9897 * 0.62))), Value((h4_9898 - 0.17))}; invoke(t5947, NM(147), SITE(3981), t5948, uint32_t(2)); }); });
(void)({ const Value t5949 = c2_9880; invoke(t5949, NM(146), SITE(3982), nullptr, uint32_t(0)); });
}
} else {
if (equal(get(o_9881, NM(553), SITE(3983)), Value(2.0))) {
{ double i_9903 = 0.0;
for (; (i_9903 < 4.0); (i_9903 = (i_9903 + 1.0))) {
{
Value X_9904 = ({ Value t5951 = add(x02_9895, Value(0.05)); add(t5951, Value((i_9903 * 0.2))); });
(void)({ const Value t5952 = c2_9880; ({ const Value t5953[] = {X_9904, Value((h4_9898 - 0.24))}; invoke(t5952, NM(148), SITE(3984), t5953, uint32_t(2)); }); });
(void)({ const Value t5954 = c2_9880; ({ const Value t5955[] = {add(X_9904, Value(0.1)), Value((h4_9898 - 0.24))}; invoke(t5954, NM(147), SITE(3985), t5955, uint32_t(2)); }); });
(void)({ const Value t5956 = c2_9880; ({ const Value t5957[] = {add(X_9904, Value(0.3)), Value((h4_9898 + 0.06))}; invoke(t5956, NM(147), SITE(3986), t5957, uint32_t(2)); }); });
(void)({ const Value t5958 = c2_9880; ({ const Value t5959[] = {add(X_9904, Value(0.2)), Value((h4_9898 + 0.06))}; invoke(t5958, NM(147), SITE(3987), t5959, uint32_t(2)); }); });
(void)({ const Value t5960 = c2_9880; invoke(t5960, NM(146), SITE(3988), nullptr, uint32_t(0)); });
}
} }
} else {
{
(void)({ const Value t5961 = c2_9880; ({ const Value t5962[] = {Value((x12_9896 + 0.1)), Value((h4_9898 - 0.08))}; invoke(t5961, NM(148), SITE(3989), t5962, uint32_t(2)); }); });
(void)({ const Value t5963 = c2_9880; ({ const Value t5964[] = {add(x02_9895, Value((L3_9897 * 0.6))), Value((h4_9898 + 0.16)), add(x02_9895, Value((L3_9897 * 0.34))), Value((h4_9898 - 0.02))}; invoke(t5963, NM(329), SITE(3990), t5964, uint32_t(4)); }); });
(void)({ const Value t5965 = c2_9880; ({ const Value t5966[] = {add(x02_9895, Value((L3_9897 * 0.18))), Value((h4_9898 - 0.12)), x02_9895, Value((h4_9898 + 0.08))}; invoke(t5965, NM(329), SITE(3991), t5966, uint32_t(4)); }); });
(void)({ const Value t5967 = c2_9880; ({ const Value t5968[] = {add(x02_9895, Value((L3_9897 * 0.2))), Value((h4_9898 - 0.24)), add(x02_9895, Value((L3_9897 * 0.42))), Value((h4_9898 - 0.14))}; invoke(t5967, NM(329), SITE(3992), t5968, uint32_t(4)); }); });
(void)({ const Value t5969 = c2_9880; ({ const Value t5970[] = {add(x02_9895, Value((L3_9897 * 0.66))), Value((h4_9898 - 0.02)), Value((x12_9896 + 0.1)), Value((h4_9898 - 0.08))}; invoke(t5969, NM(329), SITE(3993), t5970, uint32_t(4)); }); });
(void)({ const Value t5971 = c2_9880; invoke(t5971, NM(146), SITE(3994), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t5972 = c2_9880; invoke(t5972, NM(143), SITE(3995), nullptr, uint32_t(0)); });
(void)({ const double t5973 = 1.0; set(c2_9880, NM(163), Value(t5973), SITE(3996)); t5973; });
}
}
if (truthy(({ const Value t5974 = get(o_9881, NM(555), SITE(3997)); !truthy(t5974) ? t5974 : art2_9888; }))) {
{
Value X_9905 = get(art2_9888, NM(514), SITE(3998)); Value h4_9906 = add(get(get(art2_9888, NM(558), SITE(3999)), NM(33), SITE(4000)), Value(0.17));
(void)({ const Value t5975 = line8_9889; set(c2_9880, NM(140), t5975, SITE(4001)); t5975; });
(void)({ const Value t5977 = ({ const Value t5976[] = {get(o_9881, NM(237), SITE(4002))}; call(tone3_9890, undefined, t5976, uint32_t(1)); }); set(c2_9880, NM(49), t5977, SITE(4003)); t5977; });
(void)({ const double t5978 = (1.1 * w_9893); set(c2_9880, NM(144), Value(t5978), SITE(4004)); t5978; });
(void)({ const Value t5979 = c2_9880; invoke(t5979, NM(141), SITE(4005), nullptr, uint32_t(0)); });
(void)({ const Value t5980 = c2_9880; ({ const Value t5981[] = {add(X_9905, Value(0.3)), h4_9906}; invoke(t5980, NM(148), SITE(4006), t5981, uint32_t(2)); }); });
(void)({ const Value t5982 = c2_9880; ({ const Value t5983[] = {add(X_9905, Value(0.22)), add(h4_9906, Value(0.3))}; invoke(t5982, NM(147), SITE(4007), t5983, uint32_t(2)); }); });
(void)({ const Value t5984 = c2_9880; ({ const Value t5985[] = {add(X_9905, Value(0.4)), h4_9906}; invoke(t5984, NM(148), SITE(4008), t5985, uint32_t(2)); }); });
(void)({ const Value t5986 = c2_9880; ({ const Value t5987[] = {add(X_9905, Value(0.34)), add(h4_9906, Value(0.3))}; invoke(t5986, NM(147), SITE(4009), t5987, uint32_t(2)); }); });
(void)({ const Value t5988 = c2_9880; invoke(t5988, NM(145), SITE(4010), nullptr, uint32_t(0)); });
(void)({ const Value t5989 = c2_9880; invoke(t5989, NM(141), SITE(4011), nullptr, uint32_t(0)); });
(void)({ const Value t5990 = c2_9880; ({ const Value t5991[] = {Value((num(X_9905) - 0.02)), add(h4_9906, Value(0.36))}; invoke(t5990, NM(148), SITE(4012), t5991, uint32_t(2)); }); });
(void)({ const Value t5992 = c2_9880; ({ const Value t5993[] = {add(X_9905, Value(0.46)), add(h4_9906, Value(0.28))}; invoke(t5992, NM(147), SITE(4013), t5993, uint32_t(2)); }); });
(void)({ const Value t5994 = c2_9880; ({ const Value t5995[] = {add(X_9905, Value(0.44)), add(h4_9906, Value(0.35))}; invoke(t5994, NM(147), SITE(4014), t5995, uint32_t(2)); }); });
(void)({ const Value t5996 = c2_9880; ({ const Value t5997[] = {X_9905, add(h4_9906, Value(0.43))}; invoke(t5996, NM(147), SITE(4015), t5997, uint32_t(2)); }); });
(void)({ const Value t5998 = c2_9880; invoke(t5998, NM(146), SITE(4016), nullptr, uint32_t(0)); });
(void)({ const Value t5999 = c2_9880; invoke(t5999, NM(143), SITE(4017), nullptr, uint32_t(0)); });
(void)({ const Value t6000 = c2_9880; invoke(t6000, NM(145), SITE(4018), nullptr, uint32_t(0)); });
}
}
Value seat3_9894 = (truthy(art2_9888) ? get(art2_9888, NM(517), SITE(4019)) : made(SHAPE(73), {({ const Value t6004 = ({ Value t6002; t6002 = ({ const Value t6003 = get(q2_9891, NM(517), SITE(4020)); if (t6003.none()) goto L6001; element(t6003, 0.0); }); L6001: t6002; }); !t6004.none() ? t6004 : Value(0.0); }), ({ const Value t6008 = ({ Value t6006; t6006 = ({ const Value t6007 = get(q2_9891, NM(517), SITE(4021)); if (t6007.none()) goto L6005; element(t6007, 1.0); }); L6005: t6006; }); !t6008.none() ? t6008 : Value(1.0); })}));
if ((less(get(o_9881, NM(526), SITE(4022)), Value(0.0), 1) && !({ Value t6009 = get(o_9881, NM(117), SITE(4023)); isIn(t6009, G.RIDER_585); }))) {
{
(void)({ const Value t6010 = line8_9889; set(c2_9880, NM(140), t6010, SITE(4024)); t6010; });
(void)({ const double t6011 = 0.075; set(c2_9880, NM(144), Value(t6011), SITE(4025)); t6011; });
(void)({ const Value t6012 = c2_9880; invoke(t6012, NM(141), SITE(4026), nullptr, uint32_t(0)); });
(void)({ const Value t6013 = c2_9880; ({ const Value t6014[] = {add(get(seat3_9894, NM(0), SITE(4027)), Value(0.16)), Value((num(get(seat3_9894, NM(33), SITE(4028))) - 0.02))}; invoke(t6013, NM(148), SITE(4029), t6014, uint32_t(2)); }); });
(void)({ const Value t6015 = c2_9880; ({ const Value t6016[] = {add(get(seat3_9894, NM(0), SITE(4030)), Value(0.34)), add(get(seat3_9894, NM(33), SITE(4031)), Value(0.2))}; invoke(t6015, NM(147), SITE(4032), t6016, uint32_t(2)); }); });
(void)({ const Value t6017 = c2_9880; ({ const Value t6018[] = {({ Value t6019 = add(get(seat3_9894, NM(0), SITE(4033)), Value(0.36)); add(t6019, Value((0.09 * std::sin((num(time_9887) * 9.0))))); }), add(get(seat3_9894, NM(33), SITE(4034)), Value(0.5))}; invoke(t6017, NM(147), SITE(4035), t6018, uint32_t(2)); }); });
(void)({ const Value t6020 = c2_9880; invoke(t6020, NM(145), SITE(4036), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t6025 = ({ const Value t6021 = get(o_9881, NM(552), SITE(4037)); !truthy(t6021) ? t6021 : get(o_9881, NM(26), SITE(4038)); }); !truthy(t6025) ? t6025 : ({ Value t6023; t6023 = ({ const Value t6024 = q2_9891; if (t6024.none()) goto L6022; get(t6024, NM(550), SITE(4039)); }); L6022: t6023; }); }))) {
{
const Value t6026 = listOf(get(q2_9891, NM(550), SITE(4040))); Value x02_9907 = element(t6026, 0.0); Value x12_9908 = element(t6026, 1.0); Value h4_9909 = element(t6026, 2.0); Value b_9910 = ({ Value t6027 = get(o_9881, NM(26), SITE(4041)); f451(t6027, time_9887, get(o_9881, NM(1), SITE(4042))); }); Value C22_9911 = ({ Value t6028 = G.COLS_612; element(t6028, get(o_9881, NM(26), SITE(4043))); }); double l_9912 = ((num(x12_9908) - num(x02_9907)) / 2.0); double k_9913 = Jmax(1.0, (1.4 / (l_9912 * m3_9884)));
{ double i_9914 = 0.0;
for (; (i_9914 < 2.0); (i_9914 = (i_9914 + 1.0))) {
{
Value X_9915 = add(add(x02_9907, Value((i_9914 * l_9912))), Value((l_9912 / 2.0)));
(void)({ const Value t6031 = ({ const Value t6030[] = {element(C22_9911, i_9914), Value((0.3 + (0.7 * num(element(b_9910, i_9914)))))}; call(G.rgba_613, undefined, t6030, uint32_t(2)); }); set(c2_9880, NM(49), t6031, SITE(4044)); t6031; });
(void)({ const Value t6032 = c2_9880; ({ const Value t6033[] = {Value((num(X_9915) - ((l_9912 * 0.46) * k_9913))), Value((num(h4_9909) - 0.02)), Value(((l_9912 * 0.92) * k_9913)), Value(0.11)}; invoke(t6032, NM(243), SITE(4045), t6033, uint32_t(4)); }); });
if (less(element(b_9910, i_9914), Value(0.05), 1)) {
{
(void)({ const Value t6035 = ({ const Value t6034[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.85 * num(element(b_9910, i_9914))))}; call(G.rgba_613, undefined, t6034, uint32_t(2)); }); set(c2_9880, NM(49), t6035, SITE(4046)); t6035; });
(void)({ const Value t6036 = c2_9880; ({ const Value t6037[] = {Value((num(X_9915) - (l_9912 * 0.25))), add(h4_9909, Value(0.01)), Value((l_9912 * 0.5)), Value(0.05)}; invoke(t6036, NM(243), SITE(4047), t6037, uint32_t(4)); }); });
double R3_9916 = ({ double t6038 = (0.5 + (1.1 * num(dark4_9886))); (t6038 * (0.6 + (0.4 * num(element(b_9910, i_9914))))); }); Value g_9917 = ({ const Value t6039 = c2_9880; ({ const Value t6040[] = {X_9915, add(h4_9909, Value(0.04)), Value(0.0), X_9915, add(h4_9909, Value(0.04)), Value(R3_9916)}; invoke(t6039, NM(244), SITE(4048), t6040, uint32_t(6)); }); });
(void)({ const Value t6041 = g_9917; ({ const Value t6042[] = {Value(0.0), ({ const Value t6043[] = {element(C22_9911, i_9914), Value(({ double t6044 = (0.35 + (0.35 * num(dark4_9886))); (t6044 * num(element(b_9910, i_9914))); }))}; call(G.rgba_613, undefined, t6043, uint32_t(2)); })}; invoke(t6041, NM(234), SITE(4049), t6042, uint32_t(2)); }); });
(void)({ const Value t6045 = g_9917; ({ const Value t6046[] = {Value(1.0), ({ const Value t6047[] = {element(C22_9911, i_9914), Value(0.0)}; call(G.rgba_613, undefined, t6047, uint32_t(2)); })}; invoke(t6045, NM(234), SITE(4050), t6046, uint32_t(2)); }); });
(void)({ const Value t6048 = g_9917; set(c2_9880, NM(49), t6048, SITE(4051)); t6048; });
(void)({ const Value t6049 = c2_9880; ({ const Value t6050[] = {Value((num(X_9915) - R3_9916)), Value((num(h4_9909) - R3_9916)), Value((R3_9916 * 2.0)), Value((R3_9916 * 2.0))}; invoke(t6049, NM(243), SITE(4052), t6050, uint32_t(4)); }); });
}
}
}
} }
if (truthy(({ const Value t6052 = ({ const bool t6051 = (equal(get(o_9881, NM(26), SITE(4053)), TX(289)) && !truthy(get(o_9881, NM(502), SITE(4054)))); !t6051 ? Value(t6051) : get(q2_9891, NM(225), SITE(4055)); }); !truthy(t6052) ? t6052 : Value(less(element(b_9910, 0.0), Value(0.5), 1)); }))) {
{
(void)({ const Value t6053 = TX(259); set(c2_9880, NM(49), t6053, SITE(4056)); t6053; });
(void)({ const Value t6054 = c2_9880; ({ const Value t6055[] = {Value((num(element(get(q2_9891, NM(225), SITE(4057)), 0.0)) - (2.0 * w_9893))), Value((num(element(get(q2_9891, NM(225), SITE(4058)), 1.0)) - (2.0 * w_9893))), Value((4.0 * w_9893)), Value((4.0 * w_9893))}; invoke(t6054, NM(243), SITE(4059), t6055, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t6056 = get(o_9881, NM(58), SITE(4060)); !truthy(t6056) ? t6056 : Value((Jmod(num(time_9887), 0.8) < 0.4)); }))) {
{
const Value t6057 = listOf((truthy(art2_9888) ? listed({listed({get(art2_9888, NM(514), SITE(4061)), get(get(art2_9888, NM(558), SITE(4062)), NM(33), SITE(4063))}), listed({Value((num(get(art2_9888, NM(512), SITE(4064))) - 0.06)), get(get(art2_9888, NM(559), SITE(4065)), NM(33), SITE(4066))})}) : listed({get(q2_9891, NM(514), SITE(4067)), get(q2_9891, NM(225), SITE(4068))}))); Value e0_9918 = element(t6057, 0.0); Value e1_9919 = element(t6057, 1.0);
(void)({ const Value t6058 = TX(293); set(c2_9880, NM(49), t6058, SITE(4069)); t6058; });
for (Walk t6059(listed({e0_9918, e1_9919})); t6059.next();) { const Value t6060 = listOf(t6059.now()); Value X_9920 = element(t6060, 0.0); Value Y_9921 = element(t6060, 1.0);
(void)({ const Value t6061 = c2_9880; ({ const Value t6062[] = {Value((num(X_9920) - (1.4 * w_9893))), Value(((num(Y_9921) - (1.4 * w_9893)) - 0.06)), Value((2.8 * w_9893)), Value((2.8 * w_9893))}; invoke(t6061, NM(243), SITE(4070), t6062, uint32_t(4)); }); });
}
}
}
if (truthy(get(o_9881, NM(556), SITE(4071)))) {
(void)({ Value t6063 = add(get(seat3_9894, NM(0), SITE(4072)), Value(0.62)); Value t6064 = get(seat3_9894, NM(33), SITE(4073)); f457(c2_9880, t6063, t6064, w_9893, line8_9889, tone3_9890, get(o_9881, NM(556), SITE(4074)), time_9887); });
}
(void)({ const Value t6065 = c2_9880; invoke(t6065, NM(61), SITE(4075), nullptr, uint32_t(0)); });
return undefined;
}
// skyline 21933
Value f473(Value K_10024, double n3_10025, Value z_10026, double dx_10027, double i0_10028, double N8_10029, Value Y_10030) { Globals& G = *now_; 
Value M7_10031 = get(get(get(K_10024, NM(101), SITE(4301)), NM(63), SITE(4302)), NM(585), SITE(4303)); Value R3_10032 = element(get(M7_10031, NM(586), SITE(4304)), z_10026); Value key7_10033 = get(K_10024, NM(63), SITE(4305));
Value m3_10034 = ({ const Value t6334 = G.store2_700; ({ const Value t6335[] = {key7_10033}; invoke(t6334, NM(159), SITE(4306), t6335, uint32_t(1)); }); });
if (!truthy(m3_10034)) {
(void)({ const Value t6336 = G.store2_700; ({ const Value t6337[] = {key7_10033, (m3_10034 = Value(object()))}; invoke(t6336, NM(162), SITE(4307), t6337, uint32_t(2)); }); });
}
Value r_10035 = element(m3_10034, z_10026);
if ((!truthy(r_10035) || !equal(get(r_10035, NM(202), SITE(4308)), Value(dx_10027)))) {
(void)(r_10035 = ({ Value t6343 = m3_10034; ({ const Value t6342 = ({ const Value t6338[] = {get(get(K_10024, NM(101), SITE(4309)), NM(86), SITE(4310)), Value(n3_10025), ({ Obj* t6339 = object(2); t6339->put(NM(173), Value((({ Value t6341 = get(R3_10032, NM(429), SITE(4311)); (num(t6341) - (({ Value t6340 = get(R3_10032, NM(407), SITE(4312)); (num(t6340) - num(get(R3_10032, NM(429), SITE(4313)))); }) * 1.1)); }) - 500.0))); copyInto(t6339, R3_10032); Value{t6339}; }), Value(dx_10027)}; construct(G.Row_701, t6338, uint32_t(4)); }); put(t6343, z_10026, t6342); t6342; }); }));
}
double g_10036 = ({ double t6345 = ({ Value t6344 = get(R3_10032, NM(201), SITE(4314)); (num(t6344) * num(get(K_10024, NM(166), SITE(4315)))); }); (t6345 / num(add(z_10026, get(K_10024, NM(257), SITE(4316))))); }); Value yh_10037 = get(K_10024, NM(587), SITE(4317));
{ double i_10038 = 0.0;
for (; (i_10038 < N8_10029); (i_10038 = (i_10038 + 1.0))) {
(void)({ double t6351 = i_10038; ({ const double t6350 = (num(yh_10037) - (({ Value t6349 = ({ const Value t6347 = r_10035; ({ const Value t6348[] = {Value((i0_10028 + i_10038))}; invoke(t6347, NM(6), SITE(4318), t6348, uint32_t(1)); }); }); (num(t6349) - num(get(K_10024, NM(588), SITE(4319)))); }) * g_10036)); put(Y_10030, Value(t6351), Value(t6350)); t6350; }); });
} }
return r_10035;
}
// melon 22936
Value w530(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3];   
return ({ const Value t7415[] = {listed({listed({Value((num(x_10400) - 0.1)), add(y_10401, Value(0.06))}), listed({add(x_10400, Value(0.14)), add(y_10401, Value(0.06))}), listed({add(x_10400, Value(0.02)), Value((num(y_10401) - 0.06))})}), ({ const Value t7416[] = {TX(345)}; call(tint4_10392, undefined, t7416, uint32_t(1)); })}; call(area5_10395, undefined, t7415, uint32_t(2)); });
}
// book 23007
Value w551(const Call& c) { (void)c;   const Value x_10400 = c.fn->held_()[0]; const Value y_10401 = c.fn->held_()[1]; const Value it_10402 = c.fn->held_()[2]; const Value area5_10395 = c.fn->held_()[3];   
return ({ double t7500 = (num(x_10400) - 0.02); f515(Value(t7500), Value((num(y_10401) - 0.04)), 0.14, 0.18, it_10402, undefined, area5_10395); });
}
// skis 23023
Value w556(const Call& c) { (void)c;   const Value S37_10397 = c.fn->held_()[0]; const Value tint4_10392 = c.fn->held_()[1]; const Value line8_10393 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value w_10390 = c.fn->held_()[4];   
for (Walk t7514(listed({Value(0.0), Value(1.0)})); t7514.next();) { Value e_10434 = t7514.now();
{
double u_10435 = ({ double t7515 = (num(element(S37_10397, 0.0)) - 0.55); (t7515 + (0.05 * num(e_10434))); }); double v_10436 = ({ double t7516 = (num(element(S37_10397, 1.0)) - 0.25); (t7516 - (0.07 * num(e_10434))); });
(void)({ Value t7518 = listed({listed({Value(u_10435), Value(v_10436)}), listed({Value((u_10435 + 1.24)), Value((v_10436 + 0.715))}), listed({Value((u_10435 + 1.36)), Value((v_10436 + 0.84))})}); f516(t7518, 0.05, ({ const Value t7517[] = {(truthy(e_10434) ? TX(370) : TX(371))}; call(tint4_10392, undefined, t7517, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
}
}
return undefined;
}
// kin 23489
Value f610(Value c2_10474_p, Value name_10475, Value x_10476, Value y_10477, Value m0_10478, Value o_10479) { Globals& G = *now_; Box* c2_10474 = box(c2_10474_p); if (missing(o_10479)) o_10479 = Value(object()); 
Value q2_10480 = ({ const Value t7799[] = {element(G.KIN_760, name_10475)}; call(G.build_774, undefined, t7799, uint32_t(1)); }); Value S37_10481 = get(q2_10480, NM(64), SITE(5101)); double k_10482 = 1.0; double m3_10483 = (((num(m0_10478) * num(({ const Value t7800 = get(o_10479, NM(117), SITE(5102)); truthy(t7800) ? t7800 : Value(1.0); }))) * num(S37_10481)) * k_10482); double px3_10484 = m3_10483; bool young_10485 = less(({ const Value t7801 = get(o_10479, NM(117), SITE(5103)); truthy(t7801) ? t7801 : Value(1.0); }), Value(0.75), 0); Value id_10486 = ({ const Value t7802[] = {o_10479}; call(G.seedOf_769, undefined, t7802, uint32_t(1)); }); Value T4_10487 = ({ const Value t7804 = get(o_10479, NM(105), SITE(5104)); !t7804.none() ? t7804 : Value((num(({ const Value t7803 = get(o_10479, NM(733), SITE(5105)); truthy(t7803) ? t7803 : Value(0.0); })) / 1.4)); }); bool step4_10488 = ({ Value t7805 = get(o_10479, NM(93), SITE(5106)); !equal(t7805, ({ 0.0; undefined; })); }); bool fine_10489 = (px3_10484 > 19.0); bool near13_10490 = (px3_10484 > 30.0); bool close3_10491 = (px3_10484 > 48.0); double lw_10492 = (num(({ const Value t7806 = get(o_10479, NM(30), SITE(5107)); truthy(t7806) ? t7806 : Value(0.8); })) / m3_10483); Value line8_10493 = ({ const Value t7807 = get(o_10479, NM(204), SITE(5108)); truthy(t7807) ? t7807 : G.INK_775; }); Value suit2_10494 = get(o_10479, NM(622), SITE(5109));
Value coat3_10495 = ({ const Value t7813 = ({ const bool t7808 = !truthy(suit2_10494); !t7808 ? Value(t7808) : get(o_10479, NM(263), SITE(5110)); }); !truthy(t7813) ? t7813 : ({ Value t7812 = get(q2_10480, NM(734), SITE(5111)); element(t7812, ({ const Value t7809[] = {Value(({ Value t7811 = ({ const Value t7810[] = {id_10486, Value(41.0)}; call(G.hash_29, undefined, t7810, uint32_t(2)); }); (num(t7811) * num(lengthOf(get(q2_10480, NM(734), SITE(5112)), SITE(5113)))); }))}; call(G.floor_737, undefined, t7809, uint32_t(1)); })); }); }); Value given2_10496 = ({ const Value t7814 = get(o_10479, NM(735), SITE(5114)); truthy(t7814) ? t7814 : Value(!truthy(coat3_10495)); }); Value base9_10497 = (truthy(given2_10496) ? get(o_10479, NM(143), SITE(5115)) : ({ const Value t7815 = o_10479; ({ const Value t7816[] = {element(coat3_10495, 0.0)}; invoke(t7815, NM(263), SITE(5116), t7816, uint32_t(1)); }); })); Value pat_10498 = (truthy(suit2_10494) ? TX(26) : element(({ const Value t7821 = coat3_10495; truthy(t7821) ? t7821 : ({ Value t7820 = get(q2_10480, NM(734), SITE(5117)); element(t7820, ({ const Value t7817[] = {Value(({ Value t7819 = ({ const Value t7818[] = {id_10486, Value(41.0)}; call(G.hash_29, undefined, t7818, uint32_t(2)); }); (num(t7819) * num(lengthOf(get(q2_10480, NM(734), SITE(5118)), SITE(5119)))); }))}; call(G.floor_737, undefined, t7817, uint32_t(1)); })); }); }), 2.0)); Value other2_10499 = (truthy(suit2_10494) ? base9_10497 : (truthy(given2_10496) ? ({ const Value t7826 = get(o_10479, NM(736), SITE(5120)); truthy(t7826) ? t7826 : ({ const Value t7822[] = {base9_10497, (less(({ Value t7825 = element(({ const Value t7823[] = {base9_10497}; call(G.rgb_741, undefined, t7823, uint32_t(1)); }), 0.0); add(t7825, element(({ const Value t7824[] = {base9_10497}; call(G.rgb_741, undefined, t7824, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(431) : TX(432)), Value(0.6)}; call(G.blend2_743, undefined, t7822, uint32_t(3)); }); }) : ({ const Value t7827 = o_10479; ({ const Value t7828[] = {element(coat3_10495, 1.0)}; invoke(t7827, NM(263), SITE(5121), t7828, uint32_t(1)); }); }))); Value hcol_10500 = (truthy(suit2_10494) ? ({ const Value t7829 = get(o_10479, NM(520), SITE(5122)); truthy(t7829) ? t7829 : base9_10497; }) : (truthy(get(q2_10480, NM(737), SITE(5124))) ? other2_10499 : (truthy(({ const bool t7831 = equal(pat_10498, TX(433)); t7831 ? Value(t7831) : ({ const bool t7830 = equal(pat_10498, TX(434)); !t7830 ? Value(t7830) : get(q2_10480, NM(121), SITE(5123)); }); })) ? other2_10499 : base9_10497))); Value ink_10501 = ({ const Value t7832[] = {base9_10497, TX(435), Value(0.82)}; call(G.blend2_743, undefined, t7832, uint32_t(3)); }); Value pale2_10502 = ({ const Value t7833[] = {base9_10497, TX(436), Value(0.55)}; call(G.blend2_743, undefined, t7833, uint32_t(3)); });
Value L42_10503 = (truthy(({ const Value t7843 = G.DARKLEG_772; ({ const Value t7844[] = {pat_10498}; invoke(t7843, NM(10), SITE(5131), t7844, uint32_t(1)); }); })) ? ({ const Value t7834[] = {base9_10497, (equal(pat_10498, TX(439)) ? TX(437) : TX(438)), Value((equal(pat_10498, TX(439)) ? 0.25 : 0.72))}; call(G.blend2_743, undefined, t7834, uint32_t(3)); }) : (truthy(({ const Value t7841 = G.PALELEG_773; ({ const Value t7842[] = {pat_10498}; invoke(t7841, NM(10), SITE(5130), t7842, uint32_t(1)); }); })) ? ((equal(pat_10498, TX(441)) || equal(pat_10498, TX(442))) ? (({ Value t7837 = element(({ const Value t7835[] = {base9_10497}; call(G.rgb_741, undefined, t7835, uint32_t(1)); }), 0.0); less(t7837, element(({ const Value t7836[] = {other2_10499}; call(G.rgb_741, undefined, t7836, uint32_t(1)); }), 0.0), 1); }) ? base9_10497 : other2_10499) : (equal(pat_10498, TX(440)) ? pale2_10502 : other2_10499)) : (truthy(get(q2_10480, NM(738), SITE(5129))) ? (truthy(get(o_10479, NM(263), SITE(5128))) ? ({ const Value t7838 = o_10479; ({ const Value t7839[] = {get(q2_10480, NM(738), SITE(5125))}; invoke(t7838, NM(263), SITE(5126), t7839, uint32_t(1)); }); }) : ({ const Value t7840[] = {base9_10497, get(q2_10480, NM(738), SITE(5127)), Value(0.85)}; call(G.blend2_743, undefined, t7840, uint32_t(3)); })) : (equal(pat_10498, TX(443)) ? other2_10499 : base9_10497))));
Value calm2_10504 = ({ const Value t7846 = ({ const Value t7845 = get(o_10479, NM(739), SITE(5132)); truthy(t7845) ? t7845 : Value(!fine_10489); }); truthy(t7846) ? t7846 : Value(step4_10488); }); Value look7_10505 = (truthy(({ const Value t7852 = ({ const Value t7851 = ({ const Value t7850 = ({ const Value t7849 = get(q2_10480, NM(737), SITE(5134)); truthy(t7849) ? t7849 : calm2_10504; }); truthy(t7850) ? t7850 : Value((less(get(o_10479, NM(740), SITE(5135)), Value(0.3), 1) && !truthy(get(o_10479, NM(70), SITE(5136))))); }); truthy(t7851) ? t7851 : get(o_10479, NM(626), SITE(5137)); }); truthy(t7852) ? t7852 : get(o_10479, NM(741), SITE(5138)); })) ? Value(0.0) : ({ const Value t7848 = get(o_10479, NM(70), SITE(5133)); !t7848.none() ? t7848 : ({ const Value t7847[] = {T4_10487, id_10486, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_768, undefined, t7847, uint32_t(8)); }); })); Value itch_10506 = (truthy(({ const Value t7859 = ({ const Value t7858 = ({ const Value t7857 = ({ const Value t7856 = ({ const Value t7855 = ({ const bool t7854 = !truthy(calm2_10504); !t7854 ? Value(t7854) : get(q2_10480, NM(742), SITE(5139)); }); !truthy(t7855) ? t7855 : Value(!truthy(get(o_10479, NM(740), SITE(5140)))); }); !truthy(t7856) ? t7856 : Value(!truthy(get(o_10479, NM(743), SITE(5141)))); }); !truthy(t7857) ? t7857 : Value(!truthy(get(o_10479, NM(626), SITE(5142)))); }); !truthy(t7858) ? t7858 : Value(!truthy(get(o_10479, NM(741), SITE(5143)))); }); !truthy(t7859) ? t7859 : Value(less(look7_10505, Value(0.01), 0)); })) ? ({ const Value t7853[] = {T4_10487, id_10486, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_768, undefined, t7853, uint32_t(8)); }) : Value(0.0));
bool blink2_10507 = (near13_10490 && (Jmod(({ double t7860 = (num(T4_10487) * 0.29); (t7860 + (num(id_10486) * 0.173)); }), 1.0) < 0.034)); Value chew_10508 = (truthy(({ const Value t7865 = ({ const bool t7862 = (near13_10490 && !step4_10488); !t7862 ? Value(t7862) : get(q2_10480, NM(744), SITE(5144)); }); !truthy(t7865) ? t7865 : ({ const Value t7864 = get(o_10479, NM(740), SITE(5145)); truthy(t7864) ? t7864 : Value(less(({ const Value t7863[] = {T4_10487, id_10486, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_768, undefined, t7863, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7861[] = {add(Value((num(T4_10487) * 8.6)), id_10486)}; call(G.sin3_729, undefined, t7861, uint32_t(1)); }) : Value(0.0)); double flick3_10509 = (near13_10490 ? ({ Value t7868 = ({ const Value t7866[] = {T4_10487, id_10486, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_768, undefined, t7866, uint32_t(8)); }); (num(t7868) * num(({ const Value t7867[] = {Value((num(T4_10487) * 34.0))}; call(G.sin3_729, undefined, t7867, uint32_t(1)); }))); }) : 0.0); double flick22_10510 = (near13_10490 ? ({ Value t7871 = ({ const Value t7869[] = {T4_10487, id_10486, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_768, undefined, t7869, uint32_t(8)); }); (num(t7871) * num(({ const Value t7870[] = {Value((num(T4_10487) * 31.0))}; call(G.sin3_729, undefined, t7870, uint32_t(1)); }))); }) : 0.0); double breath_10511 = (near13_10490 ? (num(({ const Value t7872[] = {add(Value((num(T4_10487) * 1.7)), id_10486)}; call(G.sin3_729, undefined, t7872, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7873 = c2_10474->v; invoke(t7873, NM(54), SITE(5146), nullptr, uint32_t(0)); });
(void)({ const Value t7874 = c2_10474->v; ({ const Value t7875[] = {x_10476, y_10477}; invoke(t7874, NM(165), SITE(5147), t7875, uint32_t(2)); }); });
if (truthy(get(o_10479, NM(152), SITE(5148)))) {
(void)({ const Value t7876 = c2_10474->v; ({ const Value t7877[] = {Value((-num(get(o_10479, NM(152), SITE(5149)))))}; invoke(t7876, NM(531), SITE(5150), t7877, uint32_t(1)); }); });
}
(void)({ const Value t7878 = c2_10474->v; ({ const Value t7879[] = {Value((num(({ const Value t7880 = get(o_10479, NM(96), SITE(5151)); truthy(t7880) ? t7880 : Value(1.0); })) * m3_10483)), Value((-m3_10483))}; invoke(t7878, NM(137), SITE(5152), t7879, uint32_t(2)); }); });
(void)({ Value t7883 = c2_10474->v; ({ const Value t7882 = ({ const Value t7881 = TX(72); set(c2_10474->v, NM(139), t7881, SITE(5153)); t7881; }); set(t7883, NM(138), t7882, SITE(5154)); t7882; }); });
Value al_10512 = get(c2_10474->v, NM(163), SITE(5155)); Value eat_10513 = ({ const Value t7884[] = {({ const Value t7885 = get(o_10479, NM(740), SITE(5156)); truthy(t7885) ? t7885 : Value(0.0); })}; call(G.clamp_25, undefined, t7884, uint32_t(1)); });
double ph_10514 = (step4_10488 ? ({ Value t7886 = get(o_10479, NM(93), SITE(5157)); (num(t7886) / G.TAU15_728); }) : 0.0); Value leap3_10515 = ({ const Value t7887 = get(o_10479, NM(470), SITE(5158)); truthy(t7887) ? t7887 : Value(0.0); }); Value g_10516 = (truthy(get(o_10479, NM(311), SITE(5160))) ? (truthy(({ const Value t7888 = get(q2_10480, NM(745), SITE(5159)); !truthy(t7888) ? t7888 : Value((px3_10484 > 0.0)); })) ? TX(444) : TX(445)) : TX(52)); const Value t7889 = listOf(element(G.GAITS_762, g_10516)); Value OFF5_10517 = element(t7889, 0.0); Value duty_10518 = element(t7889, 1.0); double bob_10519 = (step4_10488 ? ({ double t7891 = (truthy(get(o_10479, NM(311), SITE(5161))) ? 0.035 : 0.012); (t7891 * num(({ const Value t7890[] = {Value(((ph_10514 * G.TAU15_728) * 2.0))}; call(G.sin3_729, undefined, t7890, uint32_t(1)); }))); }) : breath_10511); double down5_10520 = (truthy(get(o_10479, NM(743), SITE(5162))) ? 1.0 : 0.0); double drop3_10521 = (truthy(down5_10520) ? ({ double t7893 = (num(({ const Value t7892[] = {element(get(q2_10480, NM(523), SITE(5163)), 1.0), element(get(q2_10480, NM(746), SITE(5164)), 1.0)}; call(G.min3_731, undefined, t7892, uint32_t(2)); })) - 0.13); (t7893 - num(element(get(q2_10480, NM(747), SITE(5165)), 2.0))); }) : 0.0);
double rise_10522 = ({ Value t7896 = ({ const Value t7894 = get(o_10479, NM(360), SITE(5166)); truthy(t7894) ? t7894 : Value(0.0); }); (num(t7896) / (num(S37_10481) * num(({ const Value t7895 = get(o_10479, NM(117), SITE(5167)); truthy(t7895) ? t7895 : Value(1.0); })))); }); Value sit2_10523 = ({ const Value t7897 = get(o_10479, NM(748), SITE(5168)); truthy(t7897) ? t7897 : Value(0.0); }); double tilt2_10524 = ({ double t7905 = ({ double t7902 = ({ double t7899 = (truthy(get(o_10479, NM(741), SITE(5170))) ? (0.5 * num(get(o_10479, NM(741), SITE(5169)))) : 0.0); (t7899 + (truthy(sit2_10523) ? (num(({ const Value t7898[] = {q2_10480}; call(G.sitAt_763, undefined, t7898, uint32_t(1)); })) * num(sit2_10523)) : 0.0)); }); (t7902 + (truthy(rise_10522) ? std::asin(num(({ const Value t7900[] = {Value(((rise_10522 * 0.82) / ({ Value t7901 = element(get(q2_10480, NM(746), SITE(5171)), 0.0); (num(t7901) - num(element(get(q2_10480, NM(523), SITE(5172)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t7900, uint32_t(3)); }))) : 0.0)); }); (t7905 + (truthy(({ const bool t7904 = step4_10488; !t7904 ? Value(t7904) : get(o_10479, NM(311), SITE(5173)); })) ? (0.05 * num(({ const Value t7903[] = {Value(((ph_10514 * G.TAU15_728) + 0.6))}; call(G.sin3_729, undefined, t7903, uint32_t(1)); }))) : 0.0)); }); Value px0_10525 = (truthy(({ const Value t7906 = get(o_10479, NM(741), SITE(5176)); truthy(t7906) ? t7906 : sit2_10523; })) ? element(get(q2_10480, NM(746), SITE(5174)), 0.0) : element(get(q2_10480, NM(523), SITE(5175)), 0.0)); Value py0_10526 = (truthy(({ const Value t7907 = get(o_10479, NM(741), SITE(5179)); truthy(t7907) ? t7907 : sit2_10523; })) ? element(get(q2_10480, NM(746), SITE(5177)), 1.0) : element(get(q2_10480, NM(523), SITE(5178)), 1.0)); Value ct_10527 = ({ const Value t7908[] = {Value(tilt2_10524)}; call(G.cos3_730, undefined, t7908, uint32_t(1)); }); Value st4_10528 = ({ const Value t7909[] = {Value(tilt2_10524)}; call(G.sin3_729, undefined, t7909, uint32_t(1)); });
Value R3_10529 = Value(function(w611, "R3", 2, {px0_10525, py0_10526, ct_10527, st4_10528, Value(drop3_10521), Value(bob_10519)}, 2)); Value hip_10530 = ({ Arr* t7910 = array(1); spread(t7910, get(q2_10480, NM(523), SITE(5180))); const Value t7910r = call(R3_10529, undefined, t7910->a, uint32_t(t7910->n)); keep(t7910); t7910r; }); Value elb_10531 = ({ Arr* t7911 = array(1); spread(t7911, get(q2_10480, NM(746), SITE(5181))); const Value t7911r = call(R3_10529, undefined, t7911->a, uint32_t(t7911->n)); keep(t7911); t7911r; });
Value legs_10532 = ({ const Value t7912 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7913[] = {Value(function(w612, "", 1, {hip_10530, elb_10531, q2_10480, leap3_10515, Value(step4_10488), Value(ph_10514), OFF5_10517, o_10479, duty_10518, Value(down5_10520), Value(fine_10489), id_10486, Value(rise_10522), sit2_10523, itch_10506, T4_10487}, 2))}; invoke(t7912, NM(41), SITE(5182), t7913, uint32_t(1)); }); });
Value leg3_10533 = Value(function(w613, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_10474), 0)}, 2));
double nod_10534 = ((step4_10488 && !truthy(get(q2_10480, NM(737), SITE(5183)))) ? (0.018 * num(({ const Value t7914[] = {Value((((ph_10514 * G.TAU15_728) * 2.0) + 0.8))}; call(G.sin3_729, undefined, t7914, uint32_t(1)); }))) : 0.0); Value W8_10535 = ({ Arr* t7915 = array(1); spread(t7915, get(q2_10480, NM(749), SITE(5184))); const Value t7915r = call(R3_10529, undefined, t7915->a, uint32_t(t7915->n)); keep(t7915); t7915r; }); Value C5_10536 = ({ Arr* t7916 = array(1); spread(t7916, get(q2_10480, NM(750), SITE(5185))); const Value t7916r = call(R3_10529, undefined, t7916->a, uint32_t(t7916->n)); keep(t7916); t7916r; }); Value N0_10537 = ({ Arr* t7917 = array(1); spread(t7917, get(q2_10480, NM(155), SITE(5186))); const Value t7917r = call(R3_10529, undefined, t7917->a, uint32_t(t7917->n)); keep(t7917); t7917r; }); Value Ny_10538 = element(get(q2_10480, NM(751), SITE(5187)), 1.0); double hs_10539 = (({ Value t7920 = ({ const Value t7918 = get(q2_10480, NM(356), SITE(5188)); truthy(t7918) ? t7918 : Value(1.0); }); (num(t7920) * num(({ const Value t7919 = get(q2_10480, NM(752), SITE(5189)); truthy(t7919) ? t7919 : Value(1.0); }))); }) * (young_10485 ? 1.24 : 1.0)); double tug_10540 = ((less(eat_10513, Value(0.6), 1) && !truthy(get(q2_10480, NM(737), SITE(5190)))) ? (0.02 * num(({ const Value t7921[] = {add(Value((num(T4_10487) * 3.1)), id_10486)}; call(G.sin3_729, undefined, t7921, uint32_t(1)); }))) : 0.0);
Value N8_10541 = listed({add(({ const Value t7922[] = {element(N0_10537, 0.0), add(element(get(q2_10480, NM(751), SITE(5191)), 0.0), Value((truthy(rise_10522) ? 0.02 : 0.0))), ({ const Value t7923[] = {eat_10513, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t7923, uint32_t(3)); })}; call(G.mix_26, undefined, t7922, uint32_t(3)); }), Value(tug_10540)), ({ const Value t7924[] = {add(element(N0_10537, 1.0), Value(nod_10534)), add(Ny_10538, Value((truthy(rise_10522) ? (rise_10522 * 0.6) : 0.0))), eat_10513}; call(G.mix_26, undefined, t7924, uint32_t(3)); })});
if ((less(eat_10513, Value(0.0), 1) && less(eat_10513, Value(1.0), 0))) {
(void)({ const Value t7925 = N8_10541; const Value t7926 = Value(0.0); const Value t7927 = element(t7925, t7926); const Value t7928 = add(t7927, Value((0.16 * num(({ const Value t7929[] = {Value((num(eat_10513) * num(G.PI4_738)))}; call(G.sin3_729, undefined, t7929, uint32_t(1)); }))))); put(t7925, t7926, t7928); t7928; });
}
if (truthy(sit2_10523)) {
{
(void)({ const Value t7930 = N8_10541; const Value t7931 = Value(0.0); const Value t7932 = element(t7930, t7931); const Value t7933 = add(t7932, Value(({ double t7934 = (0.14 * num(sit2_10523)); (t7934 * (1.0 - num(eat_10513))); }))); put(t7930, t7931, t7933); t7933; });
(void)({ const Value t7935 = N8_10541; const Value t7936 = Value(1.0); const Value t7937 = element(t7935, t7936); const double t7938 = (num(t7937) - ({ double t7939 = (0.06 * num(sit2_10523)); (t7939 * (1.0 - num(eat_10513))); })); put(t7935, t7936, Value(t7938)); t7938; });
}
}
if ((young_10485 && !truthy(eat_10513))) {
(void)({ const Value t7940 = N8_10541; const Value t7941 = Value(1.0); const Value t7942 = element(t7940, t7941); const double t7943 = (num(t7942) - 0.04); put(t7940, t7941, Value(t7943)); t7943; });
}
if (truthy(itch_10506)) {
{
(void)({ const Value t7944 = N8_10541; const Value t7945 = Value(0.0); const Value t7946 = element(t7944, t7945); const double t7947 = (num(t7946) - (0.22 * num(itch_10506))); put(t7944, t7945, Value(t7947)); t7947; });
(void)({ const Value t7948 = N8_10541; const Value t7949 = Value(1.0); const Value t7950 = element(t7948, t7949); const double t7951 = (num(t7950) - (0.18 * num(itch_10506))); put(t7948, t7949, Value(t7951)); t7951; });
}
}
if (truthy(({ const double t7952 = down5_10520; !truthy(t7952) ? Value(t7952) : Value(less(eat_10513, Value(0.5), 1)); }))) {
(void)({ const Value t7954 = ({ const Value t7953[] = {element(N8_10541, 1.0), Value(0.3)}; call(G.max3_732, undefined, t7953, uint32_t(2)); }); put(N8_10541, Value(1.0), t7954); t7954; });
}
Value ha_10542 = add(({ Value t7958 = ({ Value t7956 = ({ const Value t7955[] = {get(q2_10480, NM(753), SITE(5192)), get(q2_10480, NM(754), SITE(5193)), eat_10513}; call(G.mix_26, undefined, t7955, uint32_t(3)); }); add(t7956, Value((truthy(itch_10506) ? ((-0.5) * num(itch_10506)) : 0.0))); }); add(t7958, Value(((((near13_10490 && !step4_10488) && !truthy(eat_10513)) && !truthy(get(q2_10480, NM(737), SITE(5194)))) ? (0.1 * num(({ const Value t7957[] = {T4_10487, id_10486, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_768, undefined, t7957, uint32_t(8)); }))) : 0.0))); }), Value(nod_10534));
Value crest2_10543 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_10546 = less(look7_10505, Value(0.5), 1); double squeeze2_10547 = (less(look7_10505, Value(0.0), 1) ? (turnd_10546 ? (0.55 + ((0.45 * (num(look7_10505) - 0.5)) * 2.0)) : (1.0 - (num(look7_10505) * 0.9))) : 1.0); Value face4_10548 = ({ const bool t7959 = turnd_10546; !t7959 ? Value(t7959) : get(q2_10480, NM(625), SITE(5195)); });




Value shadeF_10553 = ({ const Value t7960[] = {base9_10497, TX(446), Value(0.34)}; call(G.blend2_743, undefined, t7960, uint32_t(3)); });
Value toe_10555 = Value(function(w623, "toe", 1, {q2_10480, Value(reinterpret_cast<uint64_t>(c2_10474), 0), suit2_10494, L42_10503, Value(close3_10491), Value(down5_10520), o_10479, base9_10497}, 2));
Value farLegs_10556 = ({ const Value t7961 = legs_10532; ({ const Value t7962[] = {Value(function(w624, "", 1, {}, 2))}; invoke(t7961, NM(4), SITE(5196), t7962, uint32_t(1)); }); }); Value nearLegs_10557 = ({ const Value t7963 = legs_10532; ({ const Value t7964[] = {Value(function(w625, "", 1, {}, 2))}; invoke(t7963, NM(4), SITE(5197), t7964, uint32_t(1)); }); });
(void)({ const Value t7965 = shadeF_10553; set(c2_10474->v, NM(49), t7965, SITE(5198)); t7965; });
(void)({ const Value t7966 = c2_10474->v; invoke(t7966, NM(141), SITE(5199), nullptr, uint32_t(0)); });
(void)({ const Value t7967 = farLegs_10556; ({ const Value t7968[] = {leg3_10533}; invoke(t7967, NM(12), SITE(5200), t7968, uint32_t(1)); }); });
if (fine_10489) {
{
(void)({ Value t7970 = c2_10474->v; ({ const double t7969 = (num(al_10512) * 0.55); set(t7970, NM(163), Value(t7969), SITE(5201)); t7969; }); });
(void)({ const Value t7971 = line8_10493; set(c2_10474->v, NM(140), t7971, SITE(5202)); t7971; });
(void)({ const double t7972 = (lw_10492 * 2.0); set(c2_10474->v, NM(144), Value(t7972), SITE(5203)); t7972; });
(void)({ const Value t7973 = c2_10474->v; invoke(t7973, NM(145), SITE(5204), nullptr, uint32_t(0)); });
(void)({ const Value t7974 = al_10512; set(c2_10474->v, NM(163), t7974, SITE(5205)); t7974; });
}
}
(void)({ const Value t7975 = c2_10474->v; invoke(t7975, NM(143), SITE(5206), nullptr, uint32_t(0)); });
if ((fine_10489 && !equal(L42_10503, base9_10497))) {
(void)f622(farLegs_10556, ({ const Value t7976[] = {L42_10503, TX(446), Value(0.34)}; call(G.blend2_743, undefined, t7976, uint32_t(3)); }), c2_10474);
}
if (fine_10489) {
(void)({ const Value t7977 = farLegs_10556; ({ const Value t7978[] = {toe_10555}; invoke(t7977, NM(12), SITE(5207), t7978, uint32_t(1)); }); });
}




if (truthy(({ const Value t7980 = ({ const Value t7979 = get(q2_10480, NM(737), SITE(5208)); !truthy(t7979) ? t7979 : Value(!truthy(suit2_10494)); }); !truthy(t7980) ? t7980 : Value((px3_10484 > 9.0)); }))) {
(void)f629(true, other2_10499, c2_10474, farLegs_10556, nearLegs_10557, young_10485, bob_10519, eat_10513, tilt2_10524, drop3_10521, fine_10489, near13_10490, R3_10529, crest2_10543, C5_10536, N8_10541, ha_10542, hs_10539);
}
if (truthy(({ const Value t7981 = suit2_10494; !truthy(t7981) ? t7981 : Value(near13_10490); }))) {
(void)f622(farLegs_10556, get(suit2_10494, NM(755), SITE(5209)), c2_10474);
}
(void)f621(q2_10480, R3_10529, step4_10488, ph_10514, T4_10487, id_10486, fine_10489, itch_10506, o_10479, tilt2_10524, m3_10483, base9_10497, c2_10474, pat_10498, other2_10499, al_10512, line8_10493, lw_10492, near13_10490);
if (truthy(({ const Value t7987 = ({ const Value t7985 = ({ const Value t7984 = ({ const Value t7983 = ({ const Value t7982 = get(q2_10480, NM(756), SITE(5210)); !truthy(t7982) ? t7982 : Value(fine_10489); }); !truthy(t7983) ? t7983 : Value(!young_10485); }); !truthy(t7984) ? t7984 : Value(!truthy(suit2_10494)); }); !truthy(t7985) ? t7985 : Value(!truthy(down5_10520)); }); !truthy(t7987) ? t7987 : Value(less(({ const Value t7986[] = {id_10486, Value(49.0)}; call(G.hash_29, undefined, t7986, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7988 = listOf(get(q2_10480, NM(756), SITE(5211))); Value X_10738 = element(t7988, 0.0); Value Y_10739 = element(t7988, 1.0); Value a2_10740 = element(t7988, 2.0); Value b_10741 = element(t7988, 3.0);
(void)f615(Value(function(w632, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10474), 0), X_10738, Y_10739, a2_10740, b_10741, pale2_10502, Value(near13_10490)}, 2)), c2_10474, tilt2_10524, drop3_10521, bob_10519, px0_10525, py0_10526);
}
}
(void)f616(Value(function(w633, "", 0, {face4_10548, q2_10480, hcol_10500, Value(flick22_10510), Value(flick3_10509), ha_10542, Value(step4_10488), Value(ph_10514), eat_10513, Value(reinterpret_cast<uint64_t>(c2_10474), 0), Value(near13_10490), al_10512, line8_10493, Value(lw_10492), Value(hs_10539), Value(young_10485), o_10479, Value(m3_10483), Value(close3_10491), id_10486}, 2)), c2_10474, N8_10541, face4_10548, squeeze2_10547, hs_10539, ha_10542);

if (fine_10489) {
{
(void)({ Value t7990 = c2_10474->v; ({ const double t7989 = (num(al_10512) * 0.72); set(t7990, NM(163), Value(t7989), SITE(5212)); t7989; }); });
(void)({ const Value t7991 = line8_10493; set(c2_10474->v, NM(140), t7991, SITE(5213)); t7991; });
(void)({ const double t7992 = (lw_10492 * 2.0); set(c2_10474->v, NM(144), Value(t7992), SITE(5214)); t7992; });
(void)({ const Value t7993 = c2_10474->v; invoke(t7993, NM(141), SITE(5215), nullptr, uint32_t(0)); });
(void)({ const Value t7994 = nearLegs_10557; ({ const Value t7995[] = {leg3_10533}; invoke(t7994, NM(12), SITE(5216), t7995, uint32_t(1)); }); });
(void)f614(N8_10541, W8_10535, C5_10536, q2_10480, young_10485, eat_10513, R3_10529, crest2_10543, c2_10474);
(void)({ const Value t7996 = c2_10474->v; invoke(t7996, NM(145), SITE(5217), nullptr, uint32_t(0)); });
(void)f615(Value(function(w635, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10474), 0), q2_10480}, 2)), c2_10474, tilt2_10524, drop3_10521, bob_10519, px0_10525, py0_10526);
(void)f616(Value(function(w636, "", 0, {face4_10548, Value(reinterpret_cast<uint64_t>(c2_10474), 0), q2_10480}, 2)), c2_10474, N8_10541, face4_10548, squeeze2_10547, hs_10539, ha_10542);
(void)({ const Value t7997 = al_10512; set(c2_10474->v, NM(163), t7997, SITE(5218)); t7997; });
}
}
Value nc_10563 = ((equal(pat_10498, TX(433)) && !truthy(get(q2_10480, NM(757), SITE(5220)))) ? other2_10499 : (truthy(({ const bool t7998 = (equal(pat_10498, TX(434)) || equal(pat_10498, TX(447))); t7998 ? Value(t7998) : get(q2_10480, NM(737), SITE(5219)); })) ? other2_10499 : base9_10497));
Value lc_10564 = (truthy(({ const Value t8000 = ({ const Value t7999 = get(q2_10480, NM(757), SITE(5221)); !truthy(t7999) ? t7999 : Value(!truthy(suit2_10494)); }); !truthy(t8000) ? t8000 : Value(equal(pat_10498, TX(433))); })) ? other2_10499 : base9_10497);
if (truthy(({ const bool t8001 = equal(nc_10563, base9_10497); t8001 ? Value(t8001) : get(q2_10480, NM(737), SITE(5222)); }))) {
(void)f637(c2_10474, nc_10563, N8_10541, W8_10535, C5_10536, q2_10480, young_10485, eat_10513, R3_10529, crest2_10543);
}
if (equal(lc_10564, base9_10497)) {
(void)f638(c2_10474, nearLegs_10557, leg3_10533, lc_10564);
}
(void)f615(Value(function(w641, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10474), 0), name_10475, base9_10497, other2_10499, pat_10498, Value(fine_10489), Value(close3_10491), id_10486, given2_10496, suit2_10494, Value(drop3_10521), q2_10480, o_10479, Value(m3_10483)}, 2)), c2_10474, tilt2_10524, drop3_10521, bob_10519, px0_10525, py0_10526);
if ((!equal(nc_10563, base9_10497) && !truthy(get(q2_10480, NM(737), SITE(5223))))) {
(void)f637(c2_10474, nc_10563, N8_10541, W8_10535, C5_10536, q2_10480, young_10485, eat_10513, R3_10529, crest2_10543);
}
if (!equal(lc_10564, base9_10497)) {
(void)f638(c2_10474, nearLegs_10557, leg3_10533, lc_10564);
}
if ((fine_10489 && !truthy(suit2_10494))) {
{
if (((((equal(pat_10498, TX(448)) && less(({ const Value t8002[] = {id_10486, Value(44.0)}; call(G.hash_29, undefined, t8002, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_10498, TX(449))) || equal(pat_10498, TX(450))) || equal(pat_10498, TX(451)))) {
{
(void)({ const Value t8003 = c2_10474->v; invoke(t8003, NM(141), SITE(5224), nullptr, uint32_t(0)); });
Value a2_10753 = listed({({ const Value t8004[] = {element(C5_10536, 0.0), element(N8_10541, 0.0), Value(0.25)}; call(G.mix_26, undefined, t8004, uint32_t(3)); }), ({ const Value t8005[] = {element(C5_10536, 1.0), element(N8_10541, 1.0), Value(0.25)}; call(G.mix_26, undefined, t8005, uint32_t(3)); })});
(void)({ const Value t8006 = c2_10474->v; ({ const Value t8007[] = {Value((num(element(a2_10753, 0.0)) - 0.02)), element(a2_10753, 1.0), Value(0.06), Value(0.16), Value(({ Value t8011 = ({ const Value t8008[] = {Value(({ Value t8009 = element(N8_10541, 1.0); (num(t8009) - num(element(C5_10536, 1.0))); })), Value(({ Value t8010 = element(N8_10541, 0.0); (num(t8010) - num(element(C5_10536, 0.0))); }))}; call(G.atan2_735, undefined, t8008, uint32_t(2)); }); (num(t8011) - (num(G.PI4_738) / 2.0)); })), Value(0.0), Value(G.TAU15_728)}; invoke(t8006, NM(142), SITE(5225), t8007, uint32_t(7)); }); });
(void)({ const Value t8012 = other2_10499; set(c2_10474->v, NM(49), t8012, SITE(5226)); t8012; });
(void)({ const Value t8013 = c2_10474->v; invoke(t8013, NM(143), SITE(5227), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8015 = fine_10489; !t8015 ? Value(t8015) : ({ const bool t8014 = !equal(L42_10503, base9_10497); t8014 ? Value(t8014) : suit2_10494; }); }))) {
(void)f622(nearLegs_10557, (truthy(suit2_10494) ? get(suit2_10494, NM(755), SITE(5228)) : L42_10503), c2_10474);
}
if (fine_10489) {
{
Value g2_10754 = ({ const Value t8016 = c2_10474->v; ({ const Value t8017[] = {Value(0.0), ({ const Value t8018[] = {Value(0.2), Value(((num(element(get(q2_10480, NM(746), SITE(5229)), 1.0)) * 0.95) - drop3_10521))}; call(G.max3_732, undefined, t8018, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t8016, NM(233), SITE(5230), t8017, uint32_t(4)); }); });
(void)({ const Value t8019 = g2_10754; ({ const Value t8020[] = {Value(0.0), TX(452)}; invoke(t8019, NM(234), SITE(5231), t8020, uint32_t(2)); }); });
(void)({ const Value t8021 = g2_10754; ({ const Value t8022[] = {Value(1.0), TX(453)}; invoke(t8021, NM(234), SITE(5232), t8022, uint32_t(2)); }); });
(void)({ const Value t8023 = g2_10754; set(c2_10474->v, NM(49), t8023, SITE(5233)); t8023; });
(void)({ const Value t8024 = c2_10474->v; invoke(t8024, NM(141), SITE(5234), nullptr, uint32_t(0)); });
(void)({ const Value t8025 = nearLegs_10557; ({ const Value t8026[] = {leg3_10533}; invoke(t8025, NM(12), SITE(5235), t8026, uint32_t(1)); }); });
(void)({ const Value t8027 = c2_10474->v; invoke(t8027, NM(143), SITE(5236), nullptr, uint32_t(0)); });
}
}
if (fine_10489) {
(void)({ const Value t8028 = nearLegs_10557; ({ const Value t8029[] = {toe_10555}; invoke(t8028, NM(12), SITE(5237), t8029, uint32_t(1)); }); });
}
if (truthy(({ const Value t8031 = ({ const Value t8030 = get(q2_10480, NM(757), SITE(5238)); !truthy(t8030) ? t8030 : Value(fine_10489); }); !truthy(t8031) ? t8031 : Value(less(get(q2_10480, NM(757), SITE(5239)), Value(0.5), 1)); }))) {
{
(void)({ const Value t8032 = c2_10474->v; invoke(t8032, NM(141), SITE(5240), nullptr, uint32_t(0)); });
double n3_10755 = 9.0;
{ double i_10756 = 0.0;
for (; (i_10756 < n3_10755); (i_10756 = (i_10756 + 1.0))) {
{
double f3_10757 = (i_10756 / (n3_10755 - 1.0)); double w_10758 = ({ Value t8035 = ({ const Value t8034[] = {Value(0.17), Value((num(get(q2_10480, NM(758), SITE(5241))) * 1.1)), Value(f3_10757)}; call(G.mix_26, undefined, t8034, uint32_t(3)); }); (num(t8035) * (truthy(double(i32(i_10756) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t8036 = c2_10474->v; ({ const Value t8037[] = {add(({ const Value t8038[] = {Value((num(({ Value t8039 = element(W8_10535, 0.0); add(t8039, element(C5_10536, 0.0)); })) / 2.0)), Value((num(element(N8_10541, 0.0)) - 0.02)), Value(f3_10757)}; call(G.mix_26, undefined, t8038, uint32_t(3)); }), Value(w_10758)), ({ const Value t8040[] = {Value(((num(({ Value t8041 = element(W8_10535, 1.0); add(t8041, element(C5_10536, 1.0)); })) / 2.0) + 0.04)), element(N8_10541, 1.0), Value(f3_10757)}; call(G.mix_26, undefined, t8040, uint32_t(3)); })}; invoke(t8036, NM(148), SITE(5242), t8037, uint32_t(2)); }); });
(void)({ const Value t8042 = c2_10474->v; ({ const Value t8043[] = {({ const Value t8044[] = {Value((num(({ Value t8045 = element(W8_10535, 0.0); add(t8045, element(C5_10536, 0.0)); })) / 2.0)), Value((num(element(N8_10541, 0.0)) - 0.02)), Value(f3_10757)}; call(G.mix_26, undefined, t8044, uint32_t(3)); }), ({ const Value t8046[] = {Value(((num(({ Value t8047 = element(W8_10535, 1.0); add(t8047, element(C5_10536, 1.0)); })) / 2.0) + 0.04)), element(N8_10541, 1.0), Value(f3_10757)}; call(G.mix_26, undefined, t8046, uint32_t(3)); }), Value(w_10758), Value(0.0), Value(G.TAU15_728)}; invoke(t8042, NM(158), SITE(5243), t8043, uint32_t(5)); }); });
}
} }
(void)({ const Value t8048 = base9_10497; set(c2_10474->v, NM(49), t8048, SITE(5244)); t8048; });
(void)({ const Value t8049 = c2_10474->v; invoke(t8049, NM(143), SITE(5245), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8051 = ({ const Value t8050 = get(q2_10480, NM(759), SITE(5246)); !truthy(t8050) ? t8050 : Value(fine_10489); }); !truthy(t8051) ? t8051 : Value(!truthy(suit2_10494)); }))) {
{
double n3_10759 = 8.0; Value mc_10760 = (equal(pat_10498, TX(455)) ? other2_10499 : ({ const Value t8052[] = {base9_10497, TX(454), Value((equal(pat_10498, TX(440)) ? 0.15 : 0.72))}; call(G.blend2_743, undefined, t8052, uint32_t(3)); })); bool brush2_10761 = equal(get(q2_10480, NM(759), SITE(5247)), TX(456)); double dx_10763 = ({ Value t8053 = element(crest2_10543, 4.0); (num(t8053) - num(element(crest2_10543, 0.0))); }); double dy_10764 = ({ Value t8054 = element(crest2_10543, 5.0); (num(t8054) - num(element(crest2_10543, 1.0))); }); Value l_10765 = ({ const Value t8056 = ({ const Value t8055[] = {Value(dx_10763), Value(dy_10764)}; call(G.hypot3_736, undefined, t8055, uint32_t(2)); }); truthy(t8056) ? t8056 : Value(1.0); }); double ux_10766 = ((-dy_10764) / num(l_10765)); double uy_10767 = (dx_10763 / num(l_10765));
(void)({ const Value t8057 = c2_10474->v; invoke(t8057, NM(141), SITE(5248), nullptr, uint32_t(0)); });
{ double i_10770 = 0.0;
for (; (i_10770 <= n3_10759); (i_10770 = (i_10770 + 1.0))) {
{
Value p_10771 = f643((1.02 - ((0.74 * i_10770) / n3_10759)), crest2_10543); double k2_10772 = (brush2_10761 ? (0.05 * num(({ const Value t8059[] = {Value(({ Value t8060 = G.PI4_738; (num(t8060) * (0.12 + ((0.8 * i_10770) / n3_10759))); }))}; call(G.sin3_729, undefined, t8059, uint32_t(1)); }))) : 0.012);
(void)({ const Value t8061 = c2_10474->v; const Value t8062 = element(t8061, (truthy(i_10770) ? TX(89) : TX(90))); ({ const Value t8063[] = {add(element(p_10771, 0.0), Value((ux_10766 * k2_10772))), add(element(p_10771, 1.0), Value((uy_10767 * k2_10772)))}; call(t8062, t8061, t8063, uint32_t(2)); }); });
}
} }
{ double i_10773 = n3_10759;
for (; (i_10773 >= 0.0); (i_10773 = (i_10773 - 1.0))) {
{
Value p_10774 = f643((1.02 - ((0.74 * i_10773) / n3_10759)), crest2_10543); Value f3_10775 = ({ const Value t8065[] = {Value(({ Value t8066 = G.PI4_738; (num(t8066) * (0.1 + ((0.82 * i_10773) / n3_10759))); }))}; call(G.sin3_729, undefined, t8065, uint32_t(1)); }); double k2_10776 = (brush2_10761 ? 0.015 : ({ double t8067 = (0.12 * num(f3_10775)); (t8067 + ((0.025 * double(i32(i_10773) & i32(1.0))) * num(f3_10775))); }));
(void)({ const Value t8068 = c2_10474->v; ({ const Value t8069[] = {Value(({ double t8072 = (num(element(p_10774, 0.0)) - ((ux_10766 * k2_10776) * 0.8)); (t8072 + (brush2_10761 ? 0.0 : (0.008 * num(({ const Value t8070[] = {Value(({ double t8071 = (num(T4_10487) * 2.0); (t8071 + i_10773); }))}; call(G.sin3_729, undefined, t8070, uint32_t(1)); }))))); })), Value(({ double t8073 = (num(element(p_10774, 1.0)) - ((uy_10767 * k2_10776) * 0.8)); (t8073 - (brush2_10761 ? 0.0 : (0.05 * num(f3_10775)))); }))}; invoke(t8068, NM(147), SITE(5249), t8069, uint32_t(2)); }); });
}
} }
(void)({ const Value t8074 = c2_10474->v; invoke(t8074, NM(146), SITE(5250), nullptr, uint32_t(0)); });
(void)({ const Value t8075 = mc_10760; set(c2_10474->v, NM(49), t8075, SITE(5251)); t8075; });
(void)({ const Value t8076 = c2_10474->v; invoke(t8076, NM(143), SITE(5252), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8077 = get(q2_10480, NM(760), SITE(5253)); !truthy(t8077) ? t8077 : Value(fine_10489); }))) {
{
(void)({ const Value t8078 = c2_10474->v; invoke(t8078, NM(141), SITE(5254), nullptr, uint32_t(0)); });
(void)({ const Value t8079 = c2_10474->v; ({ const Value t8080[] = {({ const Value t8081[] = {element(C5_10536, 0.0), element(N8_10541, 0.0), Value(0.75)}; call(G.mix_26, undefined, t8081, uint32_t(3)); }), Value((num(({ const Value t8082[] = {element(C5_10536, 1.0), element(N8_10541, 1.0), Value(0.75)}; call(G.mix_26, undefined, t8082, uint32_t(3)); })) - 0.02))}; invoke(t8079, NM(148), SITE(5255), t8080, uint32_t(2)); }); });
{ double i_10777 = 0.0;
for (; (i_10777 < 6.0); (i_10777 = (i_10777 + 1.0))) {
{
double f3_10778 = (0.72 - (i_10777 * 0.13));
(void)({ const Value t8084 = c2_10474->v; ({ const Value t8085[] = {add(({ const Value t8086[] = {element(C5_10536, 0.0), element(N8_10541, 0.0), Value(f3_10778)}; call(G.mix_26, undefined, t8086, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t8087[] = {element(C5_10536, 1.0), element(N8_10541, 1.0), Value(f3_10778)}; call(G.mix_26, undefined, t8087, uint32_t(3)); })) - 0.1))}; invoke(t8084, NM(147), SITE(5256), t8085, uint32_t(2)); }); });
(void)({ const Value t8088 = c2_10474->v; ({ const Value t8089[] = {Value((num(({ const Value t8090[] = {element(C5_10536, 0.0), element(N8_10541, 0.0), Value((f3_10778 - 0.07))}; call(G.mix_26, undefined, t8090, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t8091[] = {element(C5_10536, 1.0), element(N8_10541, 1.0), Value((f3_10778 - 0.07))}; call(G.mix_26, undefined, t8091, uint32_t(3)); })) - 0.02))}; invoke(t8088, NM(147), SITE(5257), t8089, uint32_t(2)); }); });
}
} }
(void)({ const Value t8092 = c2_10474->v; invoke(t8092, NM(146), SITE(5258), nullptr, uint32_t(0)); });
(void)({ const Value t8093 = other2_10499; set(c2_10474->v, NM(49), t8093, SITE(5259)); t8093; });
(void)({ const Value t8094 = c2_10474->v; invoke(t8094, NM(143), SITE(5260), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8096 = ({ const Value t8095 = get(q2_10480, NM(737), SITE(5261)); !truthy(t8095) ? t8095 : Value(!truthy(suit2_10494)); }); !truthy(t8096) ? t8096 : Value((px3_10484 > 9.0)); }))) {
(void)f629(false, other2_10499, c2_10474, farLegs_10556, nearLegs_10557, young_10485, bob_10519, eat_10513, tilt2_10524, drop3_10521, fine_10489, near13_10490, R3_10529, crest2_10543, C5_10536, N8_10541, ha_10542, hs_10539);
}
if (truthy(({ const Value t8097 = get(q2_10480, NM(761), SITE(5262)); !truthy(t8097) ? t8097 : Value(!truthy(suit2_10494)); }))) {
(void)f615(Value(function(w644, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10474), 0), o_10479, line8_10493, Value(lw_10492)}, 2)), c2_10474, tilt2_10524, drop3_10521, bob_10519, px0_10525, py0_10526);
}
if (truthy(({ const Value t8098 = get(q2_10480, NM(762), SITE(5263)); !truthy(t8098) ? t8098 : Value(!truthy(suit2_10494)); }))) {
{
(void)({ const Value t8099 = base9_10497; set(c2_10474->v, NM(49), t8099, SITE(5264)); t8099; });
for (Walk t8100(legs_10532); t8100.next();) { Value l_10779 = t8100.now();
{
(void)({ const Value t8101 = c2_10474->v; invoke(t8101, NM(141), SITE(5265), nullptr, uint32_t(0)); });
(void)({ const Value t8102 = c2_10474->v; ({ const Value t8103[] = {element(element(get(l_10779, NM(584), SITE(5266)), 3.0), 0.0), add(element(element(get(l_10779, NM(584), SITE(5267)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU15_728)}; invoke(t8102, NM(158), SITE(5268), t8103, uint32_t(5)); }); });
(void)({ Value t8105 = c2_10474->v; ({ const Value t8104 = (truthy(get(l_10779, NM(312), SITE(5269))) ? shadeF_10553 : base9_10497); set(t8105, NM(49), t8104, SITE(5270)); t8104; }); });
(void)({ const Value t8106 = c2_10474->v; invoke(t8106, NM(143), SITE(5271), nullptr, uint32_t(0)); });
if ((near13_10490 && !truthy(get(l_10779, NM(312), SITE(5272))))) {
{
(void)({ Value t8108 = c2_10474->v; ({ const double t8107 = (num(al_10512) * 0.4); set(t8108, NM(163), Value(t8107), SITE(5273)); t8107; }); });
(void)({ const Value t8109 = line8_10493; set(c2_10474->v, NM(140), t8109, SITE(5274)); t8109; });
(void)({ const double t8110 = lw_10492; set(c2_10474->v, NM(144), Value(t8110), SITE(5275)); t8110; });
(void)({ const Value t8111 = c2_10474->v; invoke(t8111, NM(145), SITE(5276), nullptr, uint32_t(0)); });
(void)({ const Value t8112 = al_10512; set(c2_10474->v, NM(163), t8112, SITE(5277)); t8112; });
}
}
}
}
(void)({ const Value t8113 = base9_10497; set(c2_10474->v, NM(49), t8113, SITE(5278)); t8113; });
(void)({ const Value t8114 = c2_10474->v; invoke(t8114, NM(141), SITE(5279), nullptr, uint32_t(0)); });
for (Walk t8115(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t8115.next();) { const Value t8116 = listOf(t8115.now()); Value X_10780 = element(t8116, 0.0); Value Y_10781 = element(t8116, 1.0); Value r_10782 = element(t8116, 2.0);
{
Value p_10783 = ({ const Value t8117[] = {X_10780, Y_10781}; call(R3_10529, undefined, t8117, uint32_t(2)); });
(void)({ const Value t8118 = c2_10474->v; ({ const Value t8119[] = {add(element(p_10783, 0.0), r_10782), element(p_10783, 1.0)}; invoke(t8118, NM(148), SITE(5280), t8119, uint32_t(2)); }); });
(void)({ const Value t8120 = c2_10474->v; ({ const Value t8121[] = {element(p_10783, 0.0), element(p_10783, 1.0), r_10782, Value(0.0), Value(G.TAU15_728)}; invoke(t8120, NM(158), SITE(5281), t8121, uint32_t(5)); }); });
}
}
(void)({ const Value t8122 = c2_10474->v; invoke(t8122, NM(143), SITE(5282), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10494)) {
(void)f615(Value(function(w645, "", 0, {Value(reinterpret_cast<uint64_t>(c2_10474), 0), suit2_10494, Value(fine_10489)}, 2)), c2_10474, tilt2_10524, drop3_10521, bob_10519, px0_10525, py0_10526);
}
if (truthy(({ const Value t8123 = get(q2_10480, NM(763), SITE(5283)); !truthy(t8123) ? t8123 : get(o_10479, NM(764), SITE(5284)); }))) {
{
Value X_10785 = ({ const Value t8124[] = {element(C5_10536, 0.0), element(N8_10541, 0.0), Value(0.62)}; call(G.mix_26, undefined, t8124, uint32_t(3)); }); Value Y_10786 = ({ const Value t8125[] = {element(C5_10536, 1.0), element(N8_10541, 1.0), Value(0.62)}; call(G.mix_26, undefined, t8125, uint32_t(3)); });
(void)({ Value t8128 = c2_10474->v; ({ const Value t8127 = ({ const Value t8126[] = {get(o_10479, NM(764), SITE(5285)), TX(457), Value(0.7)}; call(G.blend2_743, undefined, t8126, uint32_t(3)); }); set(t8128, NM(140), t8127, SITE(5286)); t8127; }); });
(void)({ const double t8129 = 0.035; set(c2_10474->v, NM(144), Value(t8129), SITE(5287)); t8129; });
(void)({ const Value t8130 = c2_10474->v; invoke(t8130, NM(141), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t8131 = c2_10474->v; ({ const Value t8132[] = {Value((num(({ const Value t8133[] = {element(W8_10535, 0.0), element(N8_10541, 0.0), Value(0.7)}; call(G.mix_26, undefined, t8133, uint32_t(3)); })) - 0.0)), add(({ const Value t8134[] = {element(W8_10535, 1.0), element(N8_10541, 1.0), Value(0.7)}; call(G.mix_26, undefined, t8134, uint32_t(3)); }), Value(0.06))}; invoke(t8131, NM(148), SITE(5289), t8132, uint32_t(2)); }); });
(void)({ const Value t8135 = c2_10474->v; ({ const Value t8136[] = {add(X_10785, Value(0.02)), Value((num(Y_10786) - 0.02))}; invoke(t8135, NM(147), SITE(5290), t8136, uint32_t(2)); }); });
(void)({ const Value t8137 = c2_10474->v; invoke(t8137, NM(145), SITE(5291), nullptr, uint32_t(0)); });
(void)({ const Value t8138 = c2_10474->v; invoke(t8138, NM(141), SITE(5292), nullptr, uint32_t(0)); });
(void)({ const Value t8139 = c2_10474->v; ({ const Value t8140[] = {Value((num(X_10785) - 0.03)), Value((num(Y_10786) - 0.02))}; invoke(t8139, NM(148), SITE(5293), t8140, uint32_t(2)); }); });
(void)({ const Value t8141 = c2_10474->v; ({ const Value t8142[] = {add(X_10785, Value(0.05)), Value((num(Y_10786) - 0.02))}; invoke(t8141, NM(147), SITE(5294), t8142, uint32_t(2)); }); });
(void)({ const Value t8143 = c2_10474->v; ({ const Value t8144[] = {add(X_10785, Value(0.075)), Value((num(Y_10786) - 0.13))}; invoke(t8143, NM(147), SITE(5295), t8144, uint32_t(2)); }); });
(void)({ const Value t8145 = c2_10474->v; ({ const Value t8146[] = {Value((num(X_10785) - 0.055)), Value((num(Y_10786) - 0.13))}; invoke(t8145, NM(147), SITE(5296), t8146, uint32_t(2)); }); });
(void)({ const Value t8147 = c2_10474->v; invoke(t8147, NM(146), SITE(5297), nullptr, uint32_t(0)); });
(void)({ Value t8149 = c2_10474->v; ({ const Value t8148 = get(o_10479, NM(764), SITE(5298)); set(t8149, NM(49), t8148, SITE(5299)); t8148; }); });
(void)({ const Value t8150 = c2_10474->v; invoke(t8150, NM(143), SITE(5300), nullptr, uint32_t(0)); });
if (fine_10489) {
{
(void)({ const Value t8151 = line8_10493; set(c2_10474->v, NM(140), t8151, SITE(5301)); t8151; });
(void)({ const double t8152 = lw_10492; set(c2_10474->v, NM(144), Value(t8152), SITE(5302)); t8152; });
(void)({ const Value t8153 = c2_10474->v; invoke(t8153, NM(145), SITE(5303), nullptr, uint32_t(0)); });
}
}
}
}
(void)f616(Value(function(w646, "", 0, {q2_10480, Value(near13_10490), Value(px3_10484), Value(blink2_10507), Value(reinterpret_cast<uint64_t>(c2_10474), 0), ink_10501, hcol_10500, pat_10498, face4_10548, Value(fine_10489), al_10512, line8_10493, Value(lw_10492), Value(hs_10539), id_10486, o_10479, pale2_10502, other2_10499, base9_10497, chew_10508, Value(young_10485), suit2_10494, T4_10487, itch_10506, eat_10513, name_10475, given2_10496, Value(m3_10483), Value(close3_10491), Value(flick22_10510), Value(flick3_10509), ha_10542, Value(step4_10488), Value(ph_10514)}, 2)), c2_10474, N8_10541, face4_10548, squeeze2_10547, hs_10539, ha_10542);
(void)({ const Value t8154 = c2_10474->v; invoke(t8154, NM(61), SITE(5304), nullptr, uint32_t(0)); });
return undefined;
}
// bird 26233
Value f698(Value c2_11351, Value x_11352, Value y_11353, Value r_11354, Value f3_11355, Value up6_11356, Value bank6_11357, Value kind3_11358, Value way2_11359, Value neck_11360) { if (missing(up6_11356)) up6_11356 = Value(1.0); if (missing(bank6_11357)) bank6_11357 = Value(0.0); if (missing(kind3_11358)) kind3_11358 = Value(0.0); if (missing(way2_11359)) way2_11359 = Value(0.0); if (missing(neck_11360)) neck_11360 = Value(0.42); 
if (truthy(({ const Value t11295 = way2_11359; !truthy(t11295) ? t11295 : Value(less(r_11354, Value(1.6), 1)); }))) {
{
double q2_11363 = std::fabs(num(way2_11359)); double g_11364 = Jsign(num(way2_11359)); double d_11365 = ((g_11364 * num(r_11354)) * (0.35 + (0.65 * q2_11363))); double a3_11366 = (({ double t11296 = ((std::sin(num(f3_11355)) * 0.8) * num(up6_11356)); (t11296 - (0.26 * (1.0 - num(up6_11356)))); }) * num(r_11354)); double t2_11367 = ((num(bank6_11357) * num(r_11354)) * 0.3); double open11_11368 = (num(r_11354) * (0.95 - (0.75 * q2_11363))); double root_11369 = (num(r_11354) * 0.17); double bow4_11370 = ((-num(r_11354)) * 0.16);
for (Walk t11297(listed({Value((-1.0)), Value(1.0)})); t11297.next();) { Value e_11374 = t11297.now();
{
double k2_11375 = (less(e_11374, Value(0.0), 1) ? 0.86 : 1.0); double tx_11376 = ({ double t11299 = ({ Value t11298 = add(x_11352, Value((num(e_11374) * open11_11368))); (num(t11298) - (((g_11364 * num(r_11354)) * 0.3) * q2_11363)); }); (t11299 + (less(e_11374, Value(0.0), 1) ? (((g_11364 * num(r_11354)) * 0.26) * q2_11363) : 0.0)); }); Value ty_11377 = ({ Value t11300 = add(y_11353, Value((a3_11366 * k2_11375))); add(t11300, Value((num(e_11374) * (-t2_11367)))); });
(void)({ const Value t11301 = c2_11351; ({ const Value t11302[] = {add(x_11352, Value(((g_11364 * root_11369) * 1.2))), y_11353}; invoke(t11301, NM(148), SITE(7257), t11302, uint32_t(2)); }); });
(void)({ const Value t11303 = c2_11351; ({ const Value t11304[] = {Value(({ double t11305 = (num(add(add(x_11352, Value((g_11364 * root_11369))), Value(tx_11376))) / 2.0); (t11305 + ((g_11364 * num(r_11354)) * 0.1)); })), Value(((num(add(y_11353, ty_11377)) / 2.0) + bow4_11370)), Value(tx_11376), ty_11377}; invoke(t11303, NM(329), SITE(7258), t11304, uint32_t(4)); }); });
if (less(r_11354, Value(3.0), 1)) {
(void)({ const Value t11306 = c2_11351; ({ const Value t11307[] = {Value(({ double t11308 = (((num(x_11352) - (g_11364 * root_11369)) + tx_11376) / 2.0); (t11308 - ((g_11364 * num(r_11354)) * 0.04)); })), Value(((num(add(y_11353, ty_11377)) / 2.0) + (bow4_11370 * 0.3))), Value((num(x_11352) - ((g_11364 * root_11369) * 1.3))), y_11353}; invoke(t11306, NM(329), SITE(7259), t11307, uint32_t(4)); }); });
}
}
}
double n3_11371 = (d_11365 * num(neck_11360)); double l_11372 = (d_11365 * 0.5); double k_11373 = (num(r_11354) * 0.1);
(void)({ const Value t11309 = c2_11351; ({ const Value t11310[] = {Value((num(x_11352) - l_11372)), add(y_11353, Value((num(r_11354) * 0.04)))}; invoke(t11309, NM(148), SITE(7260), t11310, uint32_t(2)); }); });
(void)({ const Value t11311 = c2_11351; ({ const Value t11312[] = {x_11352, Value((num(y_11353) - (k_11373 * 0.6))), add(x_11352, Value(n3_11371)), Value((num(y_11353) - (num(r_11354) * 0.05)))}; invoke(t11311, NM(329), SITE(7261), t11312, uint32_t(4)); }); });
if (less(r_11354, Value(3.0), 1)) {
(void)({ const Value t11313 = c2_11351; ({ const Value t11314[] = {add(x_11352, Value((d_11365 * 0.05))), add(y_11353, Value((k_11373 * 1.5))), Value((num(x_11352) - l_11372)), add(y_11353, Value((num(r_11354) * 0.04)))}; invoke(t11313, NM(329), SITE(7262), t11314, uint32_t(4)); }); });
}
return undefined;
}
}
double a2_11361 = ({ double t11316 = (((std::sin(num(f3_11355)) * num(r_11354)) * 0.6) * num(up6_11356)); (t11316 - ({ double t11315 = (num(r_11354) * (equal(kind3_11358, Value(2.0)) ? 0.16 : 0.22)); (t11315 * (1.0 - num(up6_11356))); })); }); double t_11362 = ((num(bank6_11357) * num(r_11354)) * 0.3);
(void)({ const Value t11317 = c2_11351; ({ const Value t11318[] = {Value((num(x_11352) - num(r_11354))), add(add(y_11353, Value(a2_11361)), Value(t_11362))}; invoke(t11317, NM(148), SITE(7263), t11318, uint32_t(2)); }); });
(void)({ const Value t11319 = c2_11351; ({ const Value t11320[] = {Value((num(x_11352) - (num(r_11354) * 0.45))), Value((({ double t11321 = (num(y_11353) - (num(r_11354) * 0.3)); (t11321 - (truthy(up6_11356) ? ((std::sin(num(f3_11355)) * num(r_11354)) * 0.12) : 0.0)); }) + (t_11362 * 0.4))), x_11352, y_11353}; invoke(t11319, NM(329), SITE(7264), t11320, uint32_t(4)); }); });
(void)({ const Value t11322 = c2_11351; ({ const Value t11323[] = {add(x_11352, Value((num(r_11354) * 0.45))), Value((({ double t11324 = (num(y_11353) - (num(r_11354) * 0.3)); (t11324 - (truthy(up6_11356) ? ((std::sin(num(f3_11355)) * num(r_11354)) * 0.12) : 0.0)); }) - (t_11362 * 0.4))), add(x_11352, r_11354), Value((num(add(y_11353, Value(a2_11361))) - t_11362))}; invoke(t11322, NM(329), SITE(7265), t11323, uint32_t(4)); }); });
if ((equal(kind3_11358, Value(2.0)) && less(r_11354, Value(4.0), 1))) {
{
(void)({ const Value t11325 = c2_11351; ({ const Value t11326[] = {x_11352, Value((num(y_11353) - (num(r_11354) * 0.05)))}; invoke(t11325, NM(148), SITE(7266), t11326, uint32_t(2)); }); });
(void)({ const Value t11327 = c2_11351; ({ const Value t11328[] = {add(x_11352, Value((num(r_11354) * 0.02))), add(y_11353, Value((num(r_11354) * 0.2)))}; invoke(t11327, NM(147), SITE(7267), t11328, uint32_t(2)); }); });
(void)({ const Value t11329 = c2_11351; ({ const Value t11330[] = {Value((num(x_11352) - num(r_11354))), add(add(y_11353, Value(a2_11361)), Value(t_11362))}; invoke(t11329, NM(148), SITE(7268), t11330, uint32_t(2)); }); });
(void)({ const Value t11331 = c2_11351; ({ const Value t11332[] = {Value((num(x_11352) - (num(r_11354) * 1.08))), Value(({ Value t11333 = add(add(y_11353, Value(a2_11361)), Value(t_11362)); (num(t11333) - (num(r_11354) * 0.1)); }))}; invoke(t11331, NM(147), SITE(7269), t11332, uint32_t(2)); }); });
(void)({ const Value t11334 = c2_11351; ({ const Value t11335[] = {add(x_11352, r_11354), Value((num(add(y_11353, Value(a2_11361))) - t_11362))}; invoke(t11334, NM(148), SITE(7270), t11335, uint32_t(2)); }); });
(void)({ const Value t11336 = c2_11351; ({ const Value t11337[] = {add(x_11352, Value((num(r_11354) * 1.08))), Value(({ double t11338 = (num(add(y_11353, Value(a2_11361))) - t_11362); (t11338 - (num(r_11354) * 0.1)); }))}; invoke(t11336, NM(147), SITE(7271), t11337, uint32_t(2)); }); });
}
}
return undefined;
}
Value w698(const Call& c) { (void)c;  return Value(f698(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], c[9])); }
// dim11 28272
Value f834(Value q2_12133, Value css11_12110, Value L3_12112, Value mixc14_12111) { 
return ({ const Value t13059[] = {f833(({ const Value t13060 = L3_12112; ({ const Value t13061[] = {q2_12133}; invoke(t13060, NM(237), SITE(8396), t13061, uint32_t(1)); }); }), mixc14_12111, L3_12112)}; call(css11_12110, undefined, t13059, uint32_t(1)); });
}
// function 29082
Value w927(const Call& c) { (void)c;     Value b_12399 = c[0]; 
return Value(({ const double t14394 = (-1.0); set(b_12399, NM(96), Value(t14394), SITE(9141)); t14394; }));
}
// function 30250
static Sleeper g1099(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12773 = c[0]; 
Value o_12774 = ({ const Value t16967 = S37_12773; ({ const Value t16968[] = {TX(903), TX(35)}; invoke(t16967, NM(902), SITE(10884), t16968, uint32_t(2)); }); }); Value d_12775 = ({ const Value t16969 = S37_12773; ({ const Value t16970[] = {({ const Value t16971 = S37_12773; ({ const Value t16972[] = {TX(1125), TX(947)}; invoke(t16971, NM(901), SITE(10885), t16972, uint32_t(2)); }); }), o_12774}; invoke(t16969, NM(903), SITE(10886), t16970, uint32_t(2)); }); });
(void)({ const Value t16973 = TX(49); set(o_12774, NM(10), t16973, SITE(10887)); t16973; });
(void)({ const Value t16975 = ({ const Value t16974 = TX(726); set(o_12774, NM(95), t16974, SITE(10888)); t16974; }); set(o_12774, NM(438), t16975, SITE(10889)); t16975; });
(void)(co_await Each{({ const Value t16976 = o_12774; ({ const Value t16977[] = {get(S37_12773, NM(0), SITE(10890)), get(S37_12773, NM(88), SITE(10891)), made(SHAPE(198), {Value(true)})}; invoke(t16976, NM(900), SITE(10892), t16977, uint32_t(3)); }); })});
Value p_12776 = (co_await Each{({ const Value t16978[] = {S37_12773, d_12775, Value(1.8)}; call(G.poo_5739, undefined, t16978, uint32_t(3)); })});
(void)({ const bool t16979 = true; set(o_12774, NM(619), Value(t16979), SITE(10893)); t16979; });
(void)(co_await Each{({ const Value t16980 = o_12774; ({ const Value t16981[] = {add(get(S37_12773, NM(0), SITE(10894)), Value(1.6)), get(S37_12773, NM(88), SITE(10895)), made(SHAPE(198), {Value(true)})}; invoke(t16980, NM(900), SITE(10896), t16981, uint32_t(3)); }); })});
Value b_12777 = ({ const Value t16982 = S37_12773; ({ const Value t16983[] = {TX(675), TX(35)}; invoke(t16982, NM(902), SITE(10897), t16983, uint32_t(2)); }); });
(void)({ const Value t16984 = TX(49); set(b_12777, NM(10), t16984, SITE(10898)); t16984; });
(void)({ const Value t16986 = ({ const Value t16985 = TX(49); set(b_12777, NM(95), t16985, SITE(10899)); t16985; }); set(b_12777, NM(438), t16986, SITE(10900)); t16986; });
(void)(co_await Each{({ const Value t16987 = b_12777; ({ const Value t16988[] = {add(get(p_12776, NM(0), SITE(10901)), Value(0.05)), get(S37_12773, NM(88), SITE(10902)), made(SHAPE(198), {Value(true)})}; invoke(t16987, NM(900), SITE(10903), t16988, uint32_t(3)); }); })});
(void)({ const Value t16989 = S37_12773; ({ const Value t16990[] = {TX(975), Value((-24.0)), b_12777}; invoke(t16989, NM(884), SITE(10904), t16990, uint32_t(3)); }); });
(void)({ const double t16991 = 0.0; set(b_12777, NM(438), Value(t16991), SITE(10905)); t16991; });
(void)({ const Value t16992 = ({ 0.0; undefined; }); set(b_12777, NM(10), t16992, SITE(10906)); t16992; });
(void)({ const double t16993 = 0.0; set(p_12776, NM(917), Value(t16993), SITE(10907)); t16993; });
(void)(co_await Each{({ const Value t16994 = b_12777; ({ const Value t16995[] = {TX(917), Value(2.4)}; invoke(t16994, NM(904), SITE(10908), t16995, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16996 = b_12777; ({ const Value t16997[] = {TX(756), Value(3.0)}; invoke(t16996, NM(904), SITE(10909), t16997, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16998 = S37_12773; ({ const Value t16999[] = {({ const Value t17000 = b_12777; ({ const Value t17001[] = {TX(914), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17000, NM(904), SITE(10910), t17001, uint32_t(3)); }); }), ({ const Value t17002 = o_12774; ({ const Value t17003[] = {TX(783), Value(3.0), made(SHAPE(181), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17002, NM(904), SITE(10911), t17003, uint32_t(3)); }); })}; invoke(t16998, NM(240), SITE(10912), t16999, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17004 = S37_12773; ({ const Value t17005[] = {({ const Value t17006 = o_12774; ({ const Value t17007[] = {Value(1.0), made(SHAPE(175), {Value(2.0)})}; invoke(t17006, NM(906), SITE(10913), t17007, uint32_t(2)); }); }), ({ const Value t17008 = b_12777; ({ const Value t17009[] = {Value((-1.0))}; invoke(t17008, NM(906), SITE(10914), t17009, uint32_t(1)); }); })}; invoke(t17004, NM(240), SITE(10915), t17005, uint32_t(2)); }); })});
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30447
Value w1129(const Call& c) { (void)c;   const Value a2_12829 = c.fn->held_()[0];  Value q2_12834 = c[0]; 
return Value(!equal(q2_12834, a2_12829));
}
// function 30960
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12928 = c.fn->held_()[0]; const Value i_12940 = c.fn->held_()[1]; const Value m3_12939 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18438 = S37_12928; ({ const Value t18439[] = {Value((num(i_12940) * 0.15))}; invoke(t18438, NM(837), SITE(11938), t18439, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18440 = m3_12939; ({ const Value t18441[] = {add(element(get(S37_12928, NM(296), SITE(11939)), 1.0), Value(3.0)), get(m3_12939, NM(88), SITE(11940)), made(SHAPE(175), {Value(4.4)})}; invoke(t18440, NM(900), SITE(11941), t18441, uint32_t(3)); }); })});
(void)({ const bool t18442 = true; set(m3_12939, NM(910), Value(t18442), SITE(11942)); t18442; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31239
static Sleeper g1207(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13015 = c[0]; 
Value g_13016 = ({ const Value t18897[] = {S37_13015}; call(G.truck_979, undefined, t18897, uint32_t(1)); }); Value a2_13017 = ({ const Value t18898 = S37_13015; ({ const Value t18899[] = {TX(680), (truthy(g_13016) ? TX(32) : ({ const Value t18900 = S37_13015; ({ const Value t18901[] = {TX(35), TX(32)}; invoke(t18900, NM(901), SITE(12209), t18901, uint32_t(2)); }); }))}; invoke(t18898, NM(902), SITE(12210), t18899, uint32_t(2)); }); }); const Value t18903 = listOf((truthy(g_13016) ? ({ const Value t18902[] = {S37_13015, g_13016}; call(G.ends_980, undefined, t18902, uint32_t(2)); }) : listed({add(get(S37_13015, NM(0), SITE(12211)), Value(6.0))}))); Value b_13018 = element(t18903, 0.0);
(void)(co_await Each{({ const Value t18904 = a2_13017; ({ const Value t18905[] = {Value((num(b_13018) - 0.7)), (truthy(g_13016) ? Value(23.9) : get(G.Z_987, NM(513), SITE(12212))), made(SHAPE(175), {Value(1.1)})}; invoke(t18904, NM(900), SITE(12213), t18905, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18906 = a2_13017; ({ const Value t18907[] = {TX(673), Value(1.2), made(SHAPE(177), {Value((-1.0))})}; invoke(t18906, NM(904), SITE(12214), t18907, uint32_t(3)); }); })});
(void)({ const double t18908 = 1.0; set(a2_13017, NM(96), Value(t18908), SITE(12215)); t18908; });
(void)({ const Value t18909 = S37_13015; ({ const Value t18910[] = {TX(1195), Value((-27.0)), a2_13017, Value(0.6)}; invoke(t18909, NM(884), SITE(12216), t18910, uint32_t(4)); }); });
Value p_13019 = ({ const Value t18911 = S37_13015; ({ const Value t18912[] = {TX(1196), add(get(a2_13017, NM(0), SITE(12217)), Value(0.16)), Value((num(get(a2_13017, NM(88), SITE(12218))) - 0.02)), made(SHAPE(209), {Value(0.8)})}; invoke(t18911, NM(909), SITE(12219), t18912, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18913 = a2_13017; ({ const Value t18914[] = {TX(1197), ({ const Value t18915 = S37_13015; ({ const Value t18916[] = {Value(7.0), Value(14.0)}; invoke(t18915, NM(97), SITE(12220), t18916, uint32_t(2)); }); })}; invoke(t18913, NM(904), SITE(12221), t18914, uint32_t(2)); }); })});
(void)({ const bool t18917 = true; set(p_13019, NM(910), Value(t18917), SITE(12222)); t18917; });
(void)({ const Value t18918 = S37_13015; ({ const Value t18919[] = {TX(986), add(get(a2_13017, NM(0), SITE(12223)), Value(0.4)), get(a2_13017, NM(88), SITE(12224)), Value(90.0), made(SHAPE(190), {Value(0.3)})}; invoke(t18918, NM(915), SITE(12225), t18919, uint32_t(5)); }); });
if (truthy(({ const Value t18920 = S37_13015; ({ const Value t18921[] = {Value(0.4)}; invoke(t18920, NM(584), SITE(12226), t18921, uint32_t(1)); }); }))) {
(void)({ const Value t18922 = a2_13017; ({ const Value t18923[] = {TX(1198), Value((-22.0))}; invoke(t18922, NM(949), SITE(12227), t18923, uint32_t(2)); }); });
}
if (truthy(({ const Value t18924 = S37_13015; ({ const Value t18925[] = {Value(0.3)}; invoke(t18924, NM(584), SITE(12228), t18925, uint32_t(1)); }); }))) {
(void)({ const Value t18926 = S37_13015; ({ const Value t18927[] = {TX(1199), Value((-20.0)), a2_13017}; invoke(t18926, NM(884), SITE(12229), t18927, uint32_t(3)); }); });
}
(void)({ const Value t18928 = S37_13015; ({ const Value t18929[] = {TX(1200), Value((-28.0)), a2_13017, Value(0.5)}; invoke(t18928, NM(884), SITE(12230), t18929, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18930 = a2_13017; ({ const Value t18931[] = {TX(699), Value(0.8)}; invoke(t18930, NM(904), SITE(12231), t18931, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18932 = a2_13017; ({ const Value t18933[] = {TX(753), Value(1.5)}; invoke(t18932, NM(904), SITE(12232), t18933, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18934 = a2_13017; ({ const Value t18935[] = {Value((truthy(g_13016) ? 1.0 : 0.0))}; invoke(t18934, NM(906), SITE(12233), t18935, uint32_t(1)); }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31539
static Sleeper g1253(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13130 = c[0]; 
Value a2_13131 = ({ const Value t19573 = S37_13130; ({ const Value t19574[] = {({ const Value t19575 = S37_13130; ({ const Value t19576[] = {TX(663), TX(709), TX(680)}; invoke(t19575, NM(901), SITE(12635), t19576, uint32_t(3)); }); }), TX(32)}; invoke(t19573, NM(902), SITE(12636), t19574, uint32_t(2)); }); });
(void)({ const Value t19577 = TX(139); set(a2_13131, NM(10), t19577, SITE(12637)); t19577; });
(void)(co_await Each{({ const Value t19578 = a2_13131; ({ const Value t19579[] = {get(S37_13130, NM(0), SITE(12638)), get(S37_13130, NM(88), SITE(12639))}; invoke(t19578, NM(900), SITE(12640), t19579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19580 = a2_13131; ({ const Value t19581[] = {TX(173), Value(2.0)}; invoke(t19580, NM(904), SITE(12641), t19581, uint32_t(2)); }); })});
(void)({ const Value t19582 = ({ 0.0; undefined; }); set(a2_13131, NM(10), t19582, SITE(12642)); t19582; });
Value c2_13132 = ({ const Value t19583 = S37_13130; ({ const Value t19584[] = {TX(997), get(S37_13130, NM(0), SITE(12643)), add(get(S37_13130, NM(88), SITE(12644)), Value(0.04))}; invoke(t19583, NM(909), SITE(12645), t19584, uint32_t(3)); }); }); Value g_13133 = ({ const Value t19585 = S37_13130; ({ const Value t19586[] = {TX(1218), add(get(S37_13130, NM(0), SITE(12646)), Value(1.0)), get(S37_13130, NM(88), SITE(12647))}; invoke(t19585, NM(909), SITE(12648), t19586, uint32_t(3)); }); }); Value k_13134 = ({ const Value t19587 = S37_13130; ({ const Value t19588[] = {TX(754), add(get(S37_13130, NM(0), SITE(12649)), Value(1.0)), Value((num(get(S37_13130, NM(88), SITE(12650))) - 0.04)), made(SHAPE(225), {Value(0.8), Value(0.16)})}; invoke(t19587, NM(909), SITE(12651), t19588, uint32_t(4)); }); });
(void)({ const double t19589 = 1.0; set(a2_13131, NM(96), Value(t19589), SITE(12652)); t19589; });
(void)({ const Value t19590 = TX(857); set(a2_13131, NM(438), t19590, SITE(12653)); t19590; });
{ double i_13135 = 0.0;
for (; ({ double t19594 = i_13135; less(Value(t19594), ({ const Value t19592 = S37_13130; ({ const Value t19593[] = {Value(5.0), Value(7.0)}; invoke(t19592, NM(901), SITE(12654), t19593, uint32_t(2)); }); }), 0); }); (i_13135 = (i_13135 + 1.0))) {
(void)(co_await Each{({ const Value t19595 = a2_13131; ({ const Value t19596[] = {({ const Value t19597 = S37_13130; ({ const Value t19598[] = {TX(857), TX(1157), TX(1000), TX(857)}; invoke(t19597, NM(901), SITE(12655), t19598, uint32_t(4)); }); }), ({ const Value t19599 = S37_13130; ({ const Value t19600[] = {Value(5.0), Value(10.0)}; invoke(t19599, NM(97), SITE(12656), t19600, uint32_t(2)); }); }), made(SHAPE(101), {({ const Value t19601 = S37_13130; ({ const Value t19602[] = {TX(614), ({ 0.0; undefined; }), TX(667)}; invoke(t19601, NM(901), SITE(12657), t19602, uint32_t(3)); }); }), TX(1158)})}; invoke(t19595, NM(904), SITE(12658), t19596, uint32_t(3)); }); })});
} }
(void)({ const double t19603 = 0.0; set(a2_13131, NM(438), Value(t19603), SITE(12659)); t19603; });
(void)({ const bool t19604 = true; set(k_13134, NM(910), Value(t19604), SITE(12660)); t19604; });
(void)(co_await Each{({ const Value t19605 = a2_13131; ({ const Value t19606[] = {TX(173), Value(3.0)}; invoke(t19605, NM(904), SITE(12661), t19606, uint32_t(2)); }); })});
(void)({ const bool t19608 = ({ const bool t19607 = true; set(g_13133, NM(910), Value(t19607), SITE(12662)); t19607; }); set(c2_13132, NM(910), Value(t19608), SITE(12663)); t19608; });
(void)(co_await Each{({ const Value t19609 = a2_13131; ({ const Value t19610[] = {Value(1.0)}; invoke(t19609, NM(906), SITE(12664), t19610, uint32_t(1)); }); })});
co_return undefined;
}
Value w1253(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1253(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32049
Value w1300(const Call& c) { (void)c;   const Value S37_13295 = c.fn->held_()[0];  Value a2_13302 = c[0]; Value k_13303 = c[1]; 
return ({ const Value t20666 = a2_13302; ({ const Value t20667[] = {({ const Value t20668 = S37_13295; ({ const Value t20669[] = {TX(673), TX(460), TX(753), TX(916)}; invoke(t20668, NM(901), SITE(13347), t20669, uint32_t(4)); }); }), ({ const Value t20670 = S37_13295; ({ const Value t20671[] = {Value(3.0), Value(6.0)}; invoke(t20670, NM(97), SITE(13348), t20671, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(k_13303) ? ({ 0.0; undefined; }) : ({ const Value t20672 = S37_13295; ({ const Value t20673[] = {({ 0.0; undefined; }), TX(1202)}; invoke(t20672, NM(901), SITE(13349), t20673, uint32_t(2)); }); }))})}; invoke(t20666, NM(904), SITE(13350), t20667, uint32_t(3)); }); });
}
// function 32082
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13312 = c[0]; 
Value a2_13313 = ({ const Value t20787 = S37_13312; ({ const Value t20788[] = {({ const Value t20789 = S37_13312; ({ const Value t20790[] = {TX(680), TX(663), TX(877), TX(670)}; invoke(t20789, NM(901), SITE(13414), t20790, uint32_t(4)); }); }), ({ const Value t20791 = S37_13312; ({ const Value t20792[] = {TX(35), TX(32)}; invoke(t20791, NM(901), SITE(13415), t20792, uint32_t(2)); }); })}; invoke(t20787, NM(902), SITE(13416), t20788, uint32_t(2)); }); });
(void)({ const Value t20793 = ({ 0.0; undefined; }); set(a2_13313, NM(10), t20793, SITE(13417)); t20793; });
(void)(co_await Each{({ const Value t20794 = a2_13313; ({ const Value t20795[] = {get(S37_13312, NM(0), SITE(13418)), get(S37_13312, NM(88), SITE(13419)), G.slow_981}; invoke(t20794, NM(900), SITE(13420), t20795, uint32_t(3)); }); })});
for (Walk t20796(listed({TX(721), TX(1031), ({ const Value t20797 = S37_13312; ({ const Value t20798[] = {TX(966), TX(1045)}; invoke(t20797, NM(901), SITE(13421), t20798, uint32_t(2)); }); }), TX(721)})); t20796.next();) { Value p_13314 = t20796.now();
(void)(co_await Each{({ const Value t20799 = a2_13313; ({ const Value t20800[] = {p_13314, ({ const Value t20801 = S37_13312; ({ const Value t20802[] = {Value(3.0), Value(4.5)}; invoke(t20801, NM(97), SITE(13422), t20802, uint32_t(2)); }); })}; invoke(t20799, NM(904), SITE(13423), t20800, uint32_t(2)); }); })});
}
if (truthy(({ const Value t20803 = S37_13312; ({ const Value t20804[] = {Value(0.5)}; invoke(t20803, NM(584), SITE(13424), t20804, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20805[] = {S37_13312, a2_13313, add(get(S37_13312, NM(0), SITE(13425)), Value(1.5)), Value(0.4)}; call(G.leap_5735, undefined, t20805, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t20806[] = {S37_13312, a2_13313, ({ const Value t20807 = S37_13312; ({ const Value t20808[] = {Value(6.0), Value(14.0)}; invoke(t20807, NM(97), SITE(13426), t20808, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t20806, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20809 = a2_13313; ({ const Value t20810[] = {Value(0.0), G.slow_981}; invoke(t20809, NM(906), SITE(13427), t20810, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33662
Value w1354(const Call& c) { (void)c;     Value a2_13503 = c[0]; 
return ({ const Value t21929 = a2_13503; ({ const Value t21930[] = {TX(673), Value(2.4), made(SHAPE(177), {Value(1.0)})}; invoke(t21929, NM(904), SITE(14149), t21930, uint32_t(3)); }); });
}
// function 38260
Value w1499(const Call& c) { (void)c;     Value a2_14290 = c[0]; 
return listed({element(a2_14290, 0.0), element(a2_14290, 1.0), add(element(a2_14290, 1.0), Value(4.0))});
}
// grade 42357
Value f1618(double r0_15144, double r12_15145, Value L3_15146, Value ctx_14944, Value tone3_14962) { 
Value g_15147 = ({ const Value t26208 = ctx_14944; ({ const Value t26209[] = {Value(0.0), Value(0.0), Value(r0_15144), Value(0.0), Value(0.0), Value(r12_15145)}; invoke(t26208, NM(244), SITE(17346), t26209, uint32_t(6)); }); });
for (Walk t26210(L3_15146); t26210.next();) { const Value t26211 = listOf(t26210.now()); Value t_15148 = element(t26211, 0.0); Value h4_15149 = element(t26211, 1.0);
(void)({ const Value t26212 = g_15147; ({ const Value t26213[] = {t_15148, ({ const Value t26214[] = {h4_15149}; call(tone3_14962, undefined, t26214, uint32_t(1)); })}; invoke(t26212, NM(234), SITE(17347), t26213, uint32_t(2)); }); });
}
return g_15147;
}
// function 43821
Value w1650(const Call& c) { Globals& G = *now_; (void)c;     Value p_15355 = c[0]; 
return ({ const Value t27028[] = {p_15355, Value(72.0)}; call(G.cells_1215, undefined, t27028, uint32_t(2)); });
}
// function 49346
Value w1743(const Call& c) { Globals& G = *now_; (void)c;   const double v_16532 = num(c.fn->held_()[0]); const Value sd_16507 = c.fn->held_()[1]; const Value m3_16497 = c.fn->held_()[2];  Value p_16533 = c[0]; 
return Value(({ Value t29387 = element(p_16533, 1.0); (num(t29387) - ((v_16532 + (0.5 * num(({ const Value t29386[] = {sd_16507, Value(1010.0), Value((num(element(p_16533, 3.0)) / 13.0))}; call(G.noise_30, undefined, t29386, uint32_t(3)); })))) * num(m3_16497))); }));
}
// forest 52984
Value w1957(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17913 = c.fn->held_()[0]; Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* Y_18067 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* B12_18068 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* SP_18010 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* snowy7_17997 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value st4_17914 = c.fn->held_()[17]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[18].b);  Value n3_18449 = c[0]; Value z_18450 = c[1]; Value i0_18451 = c[2]; Value N8_18452 = c[3]; Value x02_18453 = c[4]; const Value t33494 = listOf(c[5]); Value lo_18454 = element(t33494, 0.0); Value hi_18455 = element(t33494, 1.0); Value col_18456 = element(t33494, 2.0); 
bool any2_18457 = false;
Value T5_18458 = Value(array()); Value U2_18459 = Value(array());
{ double i_18460 = 0.0;
for (; less(Value(i_18460), N8_18452, 0); (i_18460 = (i_18460 + 1.0))) {
{
Value j_18461 = add(i0_18451, Value(i_18460)); Value q2_18462 = ({ const Value t33496[] = {get(world_17913, NM(86), SITE(21647)), add(Value(760.0), n3_18449), Value((num(j_18461) / 9.0))}; call(G.noise_30, undefined, t33496, uint32_t(3)); }); Value g_18463 = ({ const Value t33497[] = {get(world_17913, NM(86), SITE(21648)), add(Value(770.0), n3_18449), Value((num(j_18461) / 23.0))}; call(G.noise_30, undefined, t33497, uint32_t(3)); }); double top2_18464 = f2155(({ Value t33499 = add(hi_18455, Value((110.0 * num(q2_18462)))); add(t33499, Value((34.0 * (num(({ const Value t33498[] = {get(world_17913, NM(86), SITE(21649)), Value(772.0), j_18461, n3_18449}; call(G.hash_29, undefined, t33498, uint32_t(4)); })) - 0.5)))); }), z_18450, yh_17944, H0_17941, f3_17932, dz_17924);
(void)({ double t33502 = i_18460; ({ const double t33501 = ({ Value t33500 = element(Y_18067->v, i_18460); Jmax(num(t33500), Jmin(top2_18464, num(element(B12_18068->v, i_18460)))); }); put(T5_18458, Value(t33502), Value(t33501)); t33501; }); });
(void)({ double t33515 = i_18460; ({ const double t33514 = ({ Value t33513 = element(T5_18458, i_18460); Jmax(num(t33513), num(({ Value t33512 = element(T5_18458, i_18460); add(t33512, Value(({ double t33511 = ({ double t33509 = ({ double t33508 = f2155(Value(({ Value t33507 = ({ Value t33505 = add(lo_18454, Value((46.0 * num(({ const Value t33503[] = {get(world_17913, NM(86), SITE(21650)), add(Value(774.0), n3_18449), Value((num(j_18461) / 5.3))}; call(G.noise_30, undefined, t33503, uint32_t(3)); }))))); add(t33505, Value((22.0 * (num(({ const Value t33504[] = {get(world_17913, NM(86), SITE(21651)), Value(775.0), j_18461, n3_18449}; call(G.hash_29, undefined, t33504, uint32_t(4)); })) - 0.5)))); }); Jmax(num(t33507), num(({ Value t33506 = add(f1958((((num(j_18461) * G.STEP7_1539) * num(z_18450)) / num(f3_17932->v)), world_17913), Value(14.0)); add(t33506, Value((60.0 * num(g_18463)))); }))); })), z_18450, yh_17944, H0_17941, f3_17932, dz_17924); Jmin(t33508, num(element(B12_18068->v, i_18460))); }); (t33509 - num(element(T5_18458, i_18460))); }); (t33511 * (1.0 - num(({ const Value t33510[] = {g_18463, Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t33510, uint32_t(3)); })))); }))); }))); }); put(U2_18459, Value(t33515), Value(t33514)); t33514; }); });
if (({ Value t33516 = element(U2_18459, i_18460); less(t33516, add(element(T5_18458, i_18460), Value(1.0)), 1); })) {
(void)(any2_18457 = true);
}
}
} }
if (!any2_18457) {
return undefined;
}
(void)({ const Value t33517 = c2_17911->v; invoke(t33517, NM(141), SITE(21652), nullptr, uint32_t(0)); });
{ double i_18465 = 0.0;
for (; less(Value(i_18465), N8_18452, 0); (i_18465 = (i_18465 + 1.0))) {
{
Value x_18466 = add(x02_18453, Value(({ double t33519 = i_18465; (t33519 * num(SP_18010->v)); }))); bool on13_18467 = ({ Value t33520 = element(U2_18459, i_18465); less(t33520, add(element(T5_18458, i_18465), Value(1.5)), 1); }); Value j_18468 = add(i0_18451, Value(i_18465));
if (!truthy(i_18465)) {
{
(void)({ const Value t33521 = c2_17911->v; ({ const Value t33522[] = {x_18466, element(T5_18458, i_18465)}; invoke(t33521, NM(148), SITE(21653), t33522, uint32_t(2)); }); });
continue;
}
}
if ((on13_18467 && ({ Value t33523 = element(U2_18459, (i_18465 - 1.0)); less(t33523, add(element(T5_18458, (i_18465 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t33524 = c2_17911->v; ({ const Value t33525[] = {Value((num(x_18466) - ({ Value t33527 = SP_18010->v; (num(t33527) * (0.3 + (0.4 * num(({ const Value t33526[] = {get(world_17913, NM(86), SITE(21654)), Value(777.0), j_18468, n3_18449}; call(G.hash_29, undefined, t33526, uint32_t(4)); }))))); }))), Value(({ double t33530 = ((num(({ Value t33528 = element(T5_18458, i_18465); add(t33528, element(T5_18458, (i_18465 - 1.0))); })) / 2.0) - 0.7); (t33530 - (2.1 * num(({ const Value t33529[] = {get(world_17913, NM(86), SITE(21655)), Value(776.0), j_18468, n3_18449}; call(G.hash_29, undefined, t33529, uint32_t(4)); })))); }))}; invoke(t33524, NM(147), SITE(21656), t33525, uint32_t(2)); }); });
}
(void)({ const Value t33531 = c2_17911->v; ({ const Value t33532[] = {x_18466, Value(({ Value t33534 = element(T5_18458, i_18465); (num(t33534) - (on13_18467 ? (0.7 * num(({ const Value t33533[] = {get(world_17913, NM(86), SITE(21657)), Value(778.0), j_18468, n3_18449}; call(G.hash_29, undefined, t33533, uint32_t(4)); }))) : 0.0)); }))}; invoke(t33531, NM(147), SITE(21658), t33532, uint32_t(2)); }); });
}
} }
{ double i_18469 = (num(N8_18452) - 1.0);
for (; (i_18469 >= 0.0); (i_18469 = (i_18469 - 1.0))) {
(void)({ const Value t33536 = c2_17911->v; ({ const Value t33537[] = {add(x02_18453, Value(({ double t33538 = i_18469; (t33538 * num(SP_18010->v)); }))), element(U2_18459, i_18469)}; invoke(t33536, NM(147), SITE(21659), t33537, uint32_t(2)); }); });
} }
(void)({ const Value t33539 = c2_17911->v; invoke(t33539, NM(146), SITE(21660), nullptr, uint32_t(0)); });
(void)({ Value t33544 = c2_17911->v; ({ const Value t33543 = ({ const Value t33540[] = {f2174(z_18450, f2170(({ const Value t33541 = L3_17968->v; ({ const Value t33542[] = {col_18456}; invoke(t33541, NM(237), SITE(21661), t33542, uint32_t(1)); }); }), Value(0.5), snowy7_17997, white2_17962), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), Value(0.9)}; call(G.css_1468, undefined, t33540, uint32_t(2)); }); set(t33544, NM(49), t33543, SITE(21662)); t33543; }); });
(void)({ const Value t33545 = c2_17911->v; invoke(t33545, NM(143), SITE(21663), nullptr, uint32_t(0)); });
return undefined;
}
// cutOf 54919
Value f2092(Value t_19439, Box* X02_18043, Box* X12_18044, Box* PX_17947, Box* PY_17948, Value world_17913, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double TZ2_19440 = 29.0; Value a2_19441 = get(t_19439, NM(64), SITE(23259)); Value b_19442 = get(t_19439, NM(65), SITE(23260)); double xa_19443 = Jmax(num(X02_18043->v), (num(a2_19441) - 8.0)); double xb_19444 = Jmin(num(X12_18044->v), num(add(b_19442, Value(8.0))));
if ((xb_19444 <= xa_19443)) {
return null;
}
double n3_19445 = Jmax(2.0, std::ceil(((xb_19444 - xa_19443) / 2.5))); Value top2_19446 = Value(array());
{ double i_19447 = 0.0;
for (; (i_19447 <= n3_19445); (i_19447 = (i_19447 + 1.0))) {
{
double X_19448 = (xa_19443 + (((xb_19444 - xa_19443) * i_19447) / n3_19445)); double q2_19449 = (less(Value(X_19448), a2_19441, 0) ? ((X_19448 - num(a2_19441)) + 8.0) : (less(Value(X_19448), b_19442, 1) ? (num(add(b_19442, Value(8.0))) - X_19448) : 0.0));
(void)({ const Value t36345 = top2_19446; ({ const Value t36346[] = {listed({f2154(Value(X_19448), Value(TZ2_19440), carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ Value t36352 = ({ const Value t36347 = world_17913; ({ const Value t36348[] = {Value(X_19448)}; invoke(t36347, NM(344), SITE(23261), t36348, uint32_t(1)); }); }); add(t36352, Value(((less(Value(X_19448), a2_19441, 0) || less(Value(X_19448), b_19442, 1)) ? (q2_19449 * 0.95) : ({ double t36351 = (8.0 + (({ double t36349 = (X_19448 - num(a2_19441)); Jmin(t36349, (num(b_19442) - X_19448)); }) * 1.15)); (t36351 + (2.2 * num(({ const Value t36350[] = {get(world_17913, NM(86), SITE(23262)), Value(670.0), Value((X_19448 / 9.0))}; call(G.noise_30, undefined, t36350, uint32_t(3)); })))); })))); }), Value(TZ2_19440), yh_17944, H0_17941, f3_17932, dz_17924))})}; invoke(t36345, NM(5), SITE(23263), t36346, uint32_t(1)); }); });
}
} }
return top2_19446;
}
// laneSign 52583
Value w2222(const Call& c) { (void)c;   Box* board9_18142 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_18143 = c.fn->held_()[1]; Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17912 = c.fn->held_()[10]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17913 = c.fn->held_()[12]; Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17914 = c.fn->held_()[14]; Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[80].b);  Value e_20168 = c[0]; 
return ({ Value t38071 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f1882(t38071, e_20168, board9_18142->v, laneTxt_18143, f2199(get(e_20168, NM(64), SITE(24286)), world_17913, land_17929)); });
}
// function 55965
Value w2280(const Call& c) { (void)c;     Value p2_20533 = c[0]; Value q2_20534 = c[1]; 
return Value(({ Value t38532 = get(p2_20533, NM(64), SITE(24678)); (num(t38532) - num(get(q2_20534, NM(64), SITE(24679)))); }));
}
// haze2 59102
Value f2330(Value q2_20796, Value mixc14_20774, Value L3_20772, Value K_20765, Value z_20777) { Globals& G = *now_; 
return ({ const Value t39179[] = {q2_20796, get(L3_20772, NM(246), SITE(25117)), Value(({ double t39183 = (num(({ const Value t39180 = K_20765; ({ const Value t39181[] = {z_20777}; invoke(t39180, NM(264), SITE(25118), t39181, uint32_t(1)); }); })) * 0.8); (t39183 + (0.1 * num(({ const Value t39182[] = {z_20777, Value(1500.0), Value(9000.0)}; call(G.ease_28, undefined, t39182, uint32_t(3)); })))); }))}; call(mixc14_20774, undefined, t39179, uint32_t(3)); });
}
// function 59318
Value w2349(const Call& c) { (void)c;     Value q2_20953 = c[0]; 
return Value((truthy(get(q2_20953, NM(1050), SITE(25288))) ? 1.0 : 0.0));
}
// at14 59359
Value f2353(double e_20980, Value Y_20968, Value K_20960, Value i0_20963, Value dx_20966, Value z_20962, Value n3_20961) { 
return ({ const Value t39474 = element(Y_20968, e_20980); !t39474.none() ? t39474 : ({ const Value t39470 = K_20960; ({ const Value t39471[] = {element(({ const Value t39472 = get(K_20960, NM(63), SITE(25304)); ({ const Value t39473[] = {Value((num(add(i0_20963, Value(e_20980))) * num(dx_20966))), z_20962, add(Value(700.0), n3_20961)}; invoke(t39472, NM(344), SITE(25305), t39473, uint32_t(3)); }); }), 0.0), z_20962}; invoke(t39470, NM(269), SITE(25306), t39471, uint32_t(2)); }); }); });
}
// fill 59370
Value f2355(Value g_20994, Value col_20995, Value line8_20996, Value c2_20969) { 
(void)({ const Value t39477 = c2_20969; invoke(t39477, NM(141), SITE(25307), nullptr, uint32_t(0)); });
for (Walk t39478(g_20994); t39478.next();) { Value l_20997 = t39478.now();
(void)({ const Value t39479 = l_20997; ({ const Value t39480[] = {Value(function(w2356, "", 2, {c2_20969}, 2))}; invoke(t39479, NM(12), SITE(25308), t39480, uint32_t(1)); }); });
}
(void)({ const Value t39481 = col_20995; set(c2_20969, NM(49), t39481, SITE(25309)); t39481; });
(void)({ const Value t39482 = c2_20969; invoke(t39482, NM(143), SITE(25310), nullptr, uint32_t(0)); });
if (truthy(line8_20996)) {
{
(void)({ const Value t39483 = line8_20996; set(c2_20969, NM(140), t39483, SITE(25311)); t39483; });
(void)({ const double t39484 = 0.7; set(c2_20969, NM(144), Value(t39484), SITE(25312)); t39484; });
(void)({ const Value t39485 = c2_20969; invoke(t39485, NM(145), SITE(25313), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirror4 60827
Value f2392(Value K_21258, Value i0_21259, Value N8_21260, Value x02_21261, Value dx_21262, Value SP_21263, Value Y_21264, Value z_21265) { Globals& G = *now_; 
const Value t40069 = K_21258; needObject(t40069); Value c2_21266 = get(t40069, NM(110), SITE(25636)); Value css11_21267 = get(t40069, NM(198), SITE(25637)); Value L3_21268 = get(t40069, NM(154), SITE(25638)); double wet__21269 = ({ Value t40073 = ({ const Value t40070[] = {({ const Value t40072 = ({ const Value t40071 = get(get(K_21258, NM(102), SITE(25639)), NM(489), SITE(25640)); !t40071.none() ? t40071 : get(get(K_21258, NM(102), SITE(25641)), NM(468), SITE(25642)); }); !t40072.none() ? t40072 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_28, undefined, t40070, uint32_t(3)); }); (num(t40073) * (1.0 - num(get(K_21258, NM(307), SITE(25643))))); });
if ((wet__21269 < 0.02)) {
return undefined;
}
Value on13_21270 = ({ const Value t40074[] = {K_21258, TX(1885)}; call(G.share_1795, undefined, t40074, uint32_t(2)); });
(void)({ const Value t40075[] = {N8_21260, Value(function(w2393, "", 1, {on13_21270, i0_21259, dx_21262}, 2)), Value(function(w2394, "", 2, {c2_21266, x02_21261, SP_21263, Y_21264, K_21258, css11_21267, L3_21268, z_21265, Value(wet__21269)}, 2))}; call(G.runs_1811, undefined, t40075, uint32_t(3)); });
return undefined;
}
// r 61401
Value f2452(double n4_21663, double s2_21653) { Globals& G = *now_; 
return ({ const Value t40904[] = {Value(s2_21653), Value(n4_21663)}; call(G.hash_29, undefined, t40904, uint32_t(2)); });
}
// r 66007
Value f2498(Value n3_22014, Value sd_21986, Value zr_21983, Box* g_22005) { Globals& G = *now_; 
return ({ const Value t41709[] = {sd_21986, ({ Value t41710 = add(Value(1920.0), n3_22014); add(t41710, Value(Jmod(num(zr_21983), 97.0))); }), g_22005->v}; call(G.hash_29, undefined, t41709, uint32_t(3)); });
}
Value w2498(const Call& c) { (void)c; const Value sd_21986 = c.fn->held_()[0]; const Value zr_21983 = c.fn->held_()[1]; Box* g_22005 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2498(c[0], sd_21986, zr_21983, g_22005)); }
// function 67593
Value w2548(const Call& c) { (void)c;   const Value K_22293 = c.fn->held_()[0]; const Value X_22294 = c.fn->held_()[1]; const Value z_22295 = c.fn->held_()[2]; const Value i_22296 = c.fn->held_()[3];   
(void)({ const Value t42336 = K_22293; ({ const Value t42337[] = {Value((num(X_22294) - 2.9)), z_22295, ({ Obj* t42338 = object(3); copyInto(t42338, ({ const Value t42339 = K_22293; ({ const Value t42340[] = {i_22296}; invoke(t42339, NM(330), SITE(27012), t42340, uint32_t(1)); }); })); t42338->put(NM(95), TX(857)); t42338->put(NM(517), TX(1035)); Value{t42338}; })}; invoke(t42336, NM(107), SITE(27013), t42337, uint32_t(3)); }); });
(void)({ const Value t42341 = K_22293; ({ const Value t42342[] = {add(X_22294, Value(3.8)), z_22295, ({ Obj* t42343 = object(4); copyInto(t42343, ({ const Value t42344 = K_22293; ({ const Value t42345[] = {add(i_22296, Value(1.0))}; invoke(t42344, NM(330), SITE(27014), t42345, uint32_t(1)); }); })); t42343->put(NM(10), ((Jmod(num(get(K_22293, NM(105), SITE(27015))), 20.0) < 9.0) ? TX(615) : TX(614))); t42343->put(NM(125), Value(2.0)); t42343->put(NM(126), TX(1962)); Value{t42343}; })}; invoke(t42341, NM(107), SITE(27016), t42342, uint32_t(3)); }); });
return undefined;
}
// heaven2 68590
Value f2576(Value E2_22506) { Globals& G = *now_; 
const Value t42832 = E2_22506; needObject(t42832); Value c2_22507 = get(t42832, NM(110), SITE(27293)); Value css11_22508 = get(t42832, NM(198), SITE(27294)); Value mixc14_22509 = get(t42832, NM(199), SITE(27295)); Value L3_22510 = get(t42832, NM(154), SITE(27296)); Value box10_22511 = get(t42832, NM(212), SITE(27297)); Value right_22512 = get(t42832, NM(272), SITE(27298)); Value yh_22513 = get(t42832, NM(587), SITE(27299)); Value time_22514 = get(t42832, NM(105), SITE(27300)); Value here3_22515 = get(t42832, NM(102), SITE(27301)); Value world_22516 = get(t42832, NM(101), SITE(27302)); Value s2_22517 = get(t42832, NM(64), SITE(27303)); Value PX_22518 = get(t42832, NM(268), SITE(27304)); Value PY_22519 = get(t42832, NM(269), SITE(27305)); Value f3_22520 = get(t42832, NM(166), SITE(27306)); double on13_22521 = ({ double t42840 = ({ double t42838 = ({ Value t42836 = ({ const Value t42833 = world_22516; ({ const Value t42834[] = {s2_22517, Value(function(w2577, "", 1, {}, 2))}; invoke(t42833, NM(274), SITE(27307), t42834, uint32_t(2)); }); }); (num(t42836) * (1.0 - (0.75 * num(({ const Value t42835[] = {get(here3_22515, NM(343), SITE(27308)), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t42835, uint32_t(3)); }))))); }); (t42838 * (1.0 - num(({ const Value t42837[] = {get(here3_22515, NM(83), SITE(27309)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t42837, uint32_t(3)); })))); }); (t42840 * num(({ const Value t42839[] = {get(here3_22515, NM(169), SITE(27310)), Value(3000.0), Value(12000.0)}; call(G.ease_28, undefined, t42839, uint32_t(3)); }))); });
if ((on13_22521 < 0.03)) {
return undefined;
}
double z_22522 = 52000.0; double J4_22523 = 230000.0; double j_22524 = Jround(((num(s2_22517) - 4000.0) / J4_22523)); double X_22525 = (((j_22524 * J4_22523) + 4000.0) + (9000.0 * (num(({ const Value t42841[] = {get(world_22516, NM(86), SITE(27311)), Value(1820.0), Value(j_22524)}; call(G.hash_29, undefined, t42841, uint32_t(3)); })) - 0.5))); Value x_22526 = ({ const Value t42842[] = {Value(X_22525), Value(z_22522)}; call(PX_22518, undefined, t42842, uint32_t(2)); }); double m3_22527 = (num(f3_22520) / z_22522);
if ((less(x_22526, Value((num(get(box10_22511, NM(0), SITE(27312))) - 330.0)), 0) || less(x_22526, add(right_22512, Value(330.0)), 1))) {
return undefined;
}
Value base9_22528 = get(here3_22515, NM(344), SITE(27313)); Value rock3_22530 = ({ const Value t42843[] = {({ const Value t42844[] = {({ const Value t42845 = L3_22510; ({ const Value t42846[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t42845, NM(237), SITE(27314), t42846, uint32_t(1)); }); }), get(L3_22510, NM(246), SITE(27315)), Value((0.46 + (0.1 * num(get(L3_22510, NM(231), SITE(27316))))))}; call(mixc14_22509, undefined, t42844, uint32_t(3)); }), get(L3_22510, NM(63), SITE(27317)), Value((0.55 * (1.0 - num(get(L3_22510, NM(231), SITE(27318))))))}; call(mixc14_22509, undefined, t42843, uint32_t(3)); }); Value snow2_22531 = ({ const Value t42847[] = {({ const Value t42848[] = {get(L3_22510, NM(246), SITE(27319)), ({ const Value t42849 = L3_22510; ({ const Value t42850[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t42849, NM(237), SITE(27320), t42850, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L3_22510, NM(231), SITE(27321))))))}; call(mixc14_22509, undefined, t42848, uint32_t(3)); }), get(L3_22510, NM(288), SITE(27322)), Value((0.45 * num(get(L3_22510, NM(1300), SITE(27323)))))}; call(mixc14_22509, undefined, t42847, uint32_t(3)); });
(void)({ const Value t42851 = c2_22507; invoke(t42851, NM(54), SITE(27324), nullptr, uint32_t(0)); });
(void)({ const double t42852 = on13_22521; set(c2_22507, NM(163), Value(t42852), SITE(27325)); t42852; });
Value dome3_22533 = Value(array());
{ double e_22542 = 0.0;
for (; (e_22542 <= 44.0); (e_22542 = (e_22542 + 1.0))) {
{
double a2_22543 = ((-34.0) + ((e_22542 * 68.0) / 44.0)); double q2_22544 = std::fabs(a2_22543); Value h4_22545 = ((q2_22544 < 1.9) ? Value((5820.0 + (f2580(0.0, a2_22543, world_22516) * 0.6))) : ((q2_22544 < 7.0) ? ({ const Value t42854[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_22544 - 1.9) / 5.1), 0.86))}; call(G.mix_26, undefined, t42854, uint32_t(3)); }) : ({ const Value t42855[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_22544 - 7.0) / 27.0), 0.55))}; call(G.mix_26, undefined, t42855, uint32_t(3)); })));
(void)({ const Value t42856 = dome3_22533; ({ const Value t42857[] = {listed({Value(a2_22543), add(h4_22545, Value((f2580(1.0, a2_22543, world_22516) * ((q2_22544 < 2.0) ? 0.3 : 1.0))))})}; invoke(t42856, NM(5), SITE(27326), t42857, uint32_t(1)); }); });
}
} }
Value g_22534 = ({ const Value t42858 = c2_22507; ({ const Value t42859[] = {Value(0.0), ({ const Value t42860[] = {add(base9_22528, Value((4800.0 * 1.12))), Value(z_22522)}; call(PY_22519, undefined, t42860, uint32_t(2)); }), Value(0.0), yh_22513}; invoke(t42858, NM(233), SITE(27327), t42859, uint32_t(4)); }); });
(void)({ const Value t42861 = g_22534; ({ const Value t42862[] = {Value(0.0), ({ const Value t42863[] = {rock3_22530}; call(css11_22508, undefined, t42863, uint32_t(1)); })}; invoke(t42861, NM(234), SITE(27328), t42862, uint32_t(2)); }); });
(void)({ const Value t42864 = g_22534; ({ const Value t42865[] = {Value(0.55), ({ const Value t42866[] = {({ const Value t42867[] = {rock3_22530, get(L3_22510, NM(246), SITE(27329)), Value(0.35)}; call(mixc14_22509, undefined, t42867, uint32_t(3)); })}; call(css11_22508, undefined, t42866, uint32_t(1)); })}; invoke(t42864, NM(234), SITE(27330), t42865, uint32_t(2)); }); });
(void)({ const Value t42868 = g_22534; ({ const Value t42869[] = {Value(1.0), ({ const Value t42870[] = {get(L3_22510, NM(246), SITE(27331)), Value(0.0)}; call(css11_22508, undefined, t42870, uint32_t(2)); })}; invoke(t42868, NM(234), SITE(27332), t42869, uint32_t(2)); }); });
(void)({ const Value t42871 = g_22534; set(c2_22507, NM(49), t42871, SITE(27333)); t42871; });
(void)({ const Value t42872 = c2_22507; invoke(t42872, NM(141), SITE(27334), nullptr, uint32_t(0)); });
(void)f2578(({ Arr* t42873 = array(3); spread(t42873, dome3_22533); t42873->push(listed({Value(34.0), Value(900.0)})); t42873->push(listed({Value((-34.0)), Value(900.0)})); Value{t42873}; }), c2_22507, x_22526, m3_22527, PY_22519, base9_22528, z_22522);
(void)({ const Value t42874 = c2_22507; invoke(t42874, NM(146), SITE(27335), nullptr, uint32_t(0)); });
(void)({ const Value t42875 = c2_22507; invoke(t42875, NM(143), SITE(27336), nullptr, uint32_t(0)); });
(void)({ const Value t42876 = c2_22507; invoke(t42876, NM(141), SITE(27337), nullptr, uint32_t(0)); });
(void)f2578(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_22507, x_22526, m3_22527, PY_22519, base9_22528, z_22522);
(void)({ const Value t42877 = c2_22507; invoke(t42877, NM(146), SITE(27338), nullptr, uint32_t(0)); });
(void)({ const Value t42878 = c2_22507; invoke(t42878, NM(143), SITE(27339), nullptr, uint32_t(0)); });
(void)({ const Value t42879 = c2_22507; invoke(t42879, NM(141), SITE(27340), nullptr, uint32_t(0)); });
(void)f2578(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_22507, x_22526, m3_22527, PY_22519, base9_22528, z_22522);
(void)({ const Value t42880 = c2_22507; invoke(t42880, NM(146), SITE(27341), nullptr, uint32_t(0)); });
(void)({ const Value t42882 = ({ const Value t42881[] = {snow2_22531, Value(0.95)}; call(css11_22508, undefined, t42881, uint32_t(2)); }); set(c2_22507, NM(49), t42882, SITE(27342)); t42882; });
(void)({ const Value t42883 = c2_22507; invoke(t42883, NM(143), SITE(27343), nullptr, uint32_t(0)); });
(void)({ const Value t42884 = c2_22507; invoke(t42884, NM(141), SITE(27344), nullptr, uint32_t(0)); });
(void)f2578(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_22507, x_22526, m3_22527, PY_22519, base9_22528, z_22522);
(void)({ const Value t42885 = c2_22507; invoke(t42885, NM(146), SITE(27345), nullptr, uint32_t(0)); });
(void)({ const Value t42888 = ({ const Value t42886[] = {({ const Value t42887[] = {get(L3_22510, NM(63), SITE(27346)), get(L3_22510, NM(38), SITE(27347)), Value(0.4)}; call(mixc14_22509, undefined, t42887, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L3_22510, NM(230), SITE(27348)))))))}; call(css11_22508, undefined, t42886, uint32_t(2)); }); set(c2_22507, NM(49), t42888, SITE(27349)); t42888; });
(void)({ const Value t42889 = c2_22507; invoke(t42889, NM(143), SITE(27350), nullptr, uint32_t(0)); });
{ double e_22546 = 0.0;
for (; (e_22546 < 9.0); (e_22546 = (e_22546 + 1.0))) {
{
double a2_22547 = ({ double t42893 = ((-20.0) + (e_22546 * 5.0)); (t42893 + Jmod(({ double t42892 = (num(time_22514) * 0.02); (t42892 + (num(({ const Value t42891[] = {Value(e_22546), Value(5.0)}; call(G.hash_29, undefined, t42891, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_22548 = (3300.0 + (500.0 * num(({ const Value t42894[] = {Value(e_22546), Value(7.0)}; call(G.hash_29, undefined, t42894, uint32_t(2)); })))); Value X12_22549 = add(x_22526, Value(((a2_22547 * 1000.0) * m3_22527))); Value Y12_22550 = ({ const Value t42895[] = {add(base9_22528, Value(((h4_22548 - 1000.0) * 1.12))), Value(z_22522)}; call(PY_22519, undefined, t42895, uint32_t(2)); }); double w_22551 = (16.0 + (26.0 * num(({ const Value t42896[] = {Value(e_22546), Value(8.0)}; call(G.hash_29, undefined, t42896, uint32_t(2)); }))));
(void)({ const Value t42897 = c2_22507; invoke(t42897, NM(141), SITE(27351), nullptr, uint32_t(0)); });
(void)({ const Value t42898 = c2_22507; ({ const Value t42899[] = {X12_22549, Y12_22550, Value(w_22551), Value((1.8 + (2.0 * num(({ const Value t42900[] = {Value(e_22546), Value(9.0)}; call(G.hash_29, undefined, t42900, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU36_1986)}; invoke(t42898, NM(142), SITE(27352), t42899, uint32_t(7)); }); });
(void)({ const Value t42903 = ({ const Value t42901[] = {({ const Value t42902[] = {get(L3_22510, NM(246), SITE(27353)), G.WHITE10_1987, Value((0.5 * num(get(L3_22510, NM(231), SITE(27354)))))}; call(mixc14_22509, undefined, t42902, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_22515, NM(171), SITE(27355))))))}; call(css11_22508, undefined, t42901, uint32_t(2)); }); set(c2_22507, NM(49), t42903, SITE(27356)); t42903; });
(void)({ const Value t42904 = c2_22507; invoke(t42904, NM(143), SITE(27357), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t42905 = c2_22507; invoke(t42905, NM(61), SITE(27358), nullptr, uint32_t(0)); });
return undefined;
}
Value w2576(const Call& c) { (void)c;  return Value(f2576(c[0])); }
// paint_ 68646
Value f2584(Value a3_22581, Value b_22582, Value dX_22557, Value c2_22559, Value X02_22556, Value M7_22555, Value PX_22563, Value A3_22553, Value K_22552, Value css11_22560, Value mixc14_22561, Value base9_22568, Value L3_22562, Value sd_22570, Value PY_22564, Value world_22565) { Globals& G = *now_; 
double n3_22583 = Jmax(2.0, std::ceil(((num(b_22582) - num(a3_22581)) / num(dX_22557))));
(void)({ const Value t42975 = c2_22559; invoke(t42975, NM(141), SITE(27423), nullptr, uint32_t(0)); });
{ double i_22584 = 0.0;
for (; (i_22584 <= n3_22583); (i_22584 = (i_22584 + 1.0))) {
{
Value X_22585 = ({ const Value t42977[] = {a3_22581, b_22582, Value((i_22584 / n3_22583))}; call(G.mix_26, undefined, t42977, uint32_t(3)); }); double k_22586 = double(i32(num(({ const Value t42978[] = {Value(((num(X_22585) - num(X02_22556)) / num(dX_22557))), Value(0.0), M7_22555}; call(G.clamp_25, undefined, t42978, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t42979 = c2_22559; ({ const Value t42980[] = {({ const Value t42981[] = {X_22585, element(A3_22553, k_22586)}; call(PX_22563, undefined, t42981, uint32_t(2)); }), f2583(X_22585, element(A3_22553, k_22586), PY_22564, world_22565)}; invoke(t42979, NM(147), SITE(27424), t42980, uint32_t(2)); }); });
}
} }
{ double i_22587 = n3_22583;
for (; (i_22587 >= 0.0); (i_22587 = (i_22587 - 1.0))) {
{
Value X_22588 = ({ const Value t42983[] = {a3_22581, b_22582, Value((i_22587 / n3_22583))}; call(G.mix_26, undefined, t42983, uint32_t(3)); });
(void)({ const Value t42984 = c2_22559; ({ const Value t42985[] = {({ const Value t42986[] = {X_22588, Value((truthy(get(K_22552, NM(1452), SITE(27425))) ? 24.6 : 24.6))}; call(PX_22563, undefined, t42986, uint32_t(2)); }), f2583(X_22588, Value(24.6), PY_22564, world_22565)}; invoke(t42984, NM(147), SITE(27426), t42985, uint32_t(2)); }); });
}
} }
(void)({ const Value t42987 = c2_22559; invoke(t42987, NM(146), SITE(27427), nullptr, uint32_t(0)); });
(void)({ const Value t42992 = ({ const Value t42988[] = {({ const Value t42989[] = {base9_22568, ({ const Value t42990 = L3_22562; ({ const Value t42991[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t42990, NM(237), SITE(27428), t42991, uint32_t(1)); }); }), Value(0.34)}; call(mixc14_22561, undefined, t42989, uint32_t(3)); })}; call(css11_22560, undefined, t42988, uint32_t(1)); }); set(c2_22559, NM(49), t42992, SITE(27429)); t42992; });
(void)({ const Value t42993 = c2_22559; invoke(t42993, NM(143), SITE(27430), nullptr, uint32_t(0)); });
for (Walk t42994(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t42994.next();) { Value z_22589 = t42994.now();
{
(void)({ const Value t42995 = c2_22559; invoke(t42995, NM(141), SITE(27431), nullptr, uint32_t(0)); });
{ double i_22590 = 0.0;
for (; (i_22590 <= n3_22583); (i_22590 = (i_22590 + 1.0))) {
{
Value X_22591 = ({ const Value t42997[] = {a3_22581, b_22582, Value((i_22590 / n3_22583))}; call(G.mix_26, undefined, t42997, uint32_t(3)); });
(void)({ const Value t42998 = c2_22559; ({ const Value t42999[] = {({ const Value t43000[] = {X_22591, add(z_22589, Value((0.25 * num(({ const Value t43001[] = {sd_22570, Value(1830.0), Value((num(X_22591) / 40.0))}; call(G.noise_30, undefined, t43001, uint32_t(3)); })))))}; call(PX_22563, undefined, t43000, uint32_t(2)); }), f2583(X_22591, z_22589, PY_22564, world_22565)}; invoke(t42998, NM(147), SITE(27432), t42999, uint32_t(2)); }); });
}
} }
(void)({ const Value t43004 = ({ const Value t43002[] = {({ const Value t43003[] = {base9_22568, G.BLACK9_1989, Value(0.3)}; call(mixc14_22561, undefined, t43003, uint32_t(3)); }), Value(0.3)}; call(css11_22560, undefined, t43002, uint32_t(2)); }); set(c2_22559, NM(140), t43004, SITE(27433)); t43004; });
(void)({ const double t43005 = (less(z_22589, Value(30.0), 0) ? 5.0 : 3.5); set(c2_22559, NM(144), Value(t43005), SITE(27434)); t43005; });
(void)({ const Value t43006 = c2_22559; invoke(t43006, NM(145), SITE(27435), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_22552, NM(349), SITE(27436))) * 8.0) < 9.0)) {
{
(void)({ const Value t43009 = ({ const Value t43007[] = {({ const Value t43008[] = {base9_22568, G.WHITE10_1987, Value(0.35)}; call(mixc14_22561, undefined, t43008, uint32_t(3)); }), Value(0.5)}; call(css11_22560, undefined, t43007, uint32_t(2)); }); set(c2_22559, NM(49), t43009, SITE(27437)); t43009; });
{ double X_22592 = (std::ceil((num(a3_22581) / 1.5)) * 1.5);
for (; less(Value(X_22592), b_22582, 0); (void)(X_22592 = (X_22592 + 1.5))) {
{
Value h4_22593 = ({ const Value t43011[] = {sd_22570, Value(1831.0), Value(Jround((X_22592 / 1.5)))}; call(G.hash_29, undefined, t43011, uint32_t(3)); }); double z_22594 = (25.0 + (11.0 * num(h4_22593)));
(void)({ const Value t43012 = c2_22559; ({ const Value t43013[] = {({ const Value t43014[] = {Value(X_22592), Value(z_22594)}; call(PX_22563, undefined, t43014, uint32_t(2)); }), Value((num(f2583(Value(X_22592), Value(z_22594), PY_22564, world_22565)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t43012, NM(243), SITE(27438), t43013, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// trail 68716
Value f2586(Value K_22619, Value o_22620, Value x_22621, Value y_22622, Value m3_22623, Value z_22624) { Globals& G = *now_; 
double v_22625 = std::fabs(num(({ const Value t43020 = get(o_22620, NM(150), SITE(27439)); truthy(t43020) ? t43020 : Value(0.0); })));
if ((((v_22625 < 4.0) || less(get(get(K_22619, NM(102), SITE(27440)), NM(468), SITE(27441)), Value(0.3), 1)) || equal(get(o_22620, NM(117), SITE(27442)), TX(1954)))) {
return undefined;
}
if (!equal(get(({ const Value t43021 = get(K_22619, NM(101), SITE(27443)); ({ const Value t43022[] = {get(o_22620, NM(64), SITE(27444)), get(get(K_22619, NM(103), SITE(27445)), NM(104), SITE(27446))}; invoke(t43021, NM(6), SITE(27447), t43022, uint32_t(2)); }); }), NM(463), SITE(27448)), TX(187))) {
return undefined;
}
const Value t43023 = K_22619; needObject(t43023); Value c2_22626 = get(t43023, NM(110), SITE(27449)); Value css11_22627 = get(t43023, NM(198), SITE(27450)); Value mixc14_22628 = get(t43023, NM(199), SITE(27451)); Value L3_22629 = get(t43023, NM(154), SITE(27452)); Value dir_22630 = ({ const Value t43024 = get(o_22620, NM(96), SITE(27453)); truthy(t43024) ? t43024 : Value(1.0); }); Value k_22631 = ({ const Value t43025[] = {Value(((v_22625 - 4.0) / 18.0))}; call(G.clamp_25, undefined, t43025, uint32_t(1)); }); double rear2_22632 = ({ Value t43027 = get(o_22620, NM(64), SITE(27454)); (num(t43027) - ((num(dir_22630) * num(({ const Value t43026 = get(o_22620, NM(11), SITE(27455)); truthy(t43026) ? t43026 : Value(4.0); }))) * 0.4)); }); double step4_22633 = (0.85 + (0.35 * num(k_22631))); double life_22634 = (1.1 + (1.6 * num(k_22631))); Value H6_22635 = get(get(K_22619, NM(101), SITE(27456)), NM(344), SITE(27457));
Value col_22636 = ({ const Value t43028[] = {({ const Value t43029[] = {get(K_22619, NM(342), SITE(27458)), get(L3_22629, NM(63), SITE(27459)), Value((0.2 * num(get(L3_22629, NM(189), SITE(27460)))))}; call(mixc14_22628, undefined, t43029, uint32_t(3)); }), ({ const Value t43030[] = {get(L3_22629, NM(246), SITE(27461)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L3_22629, NM(231), SITE(27462)))))}; call(mixc14_22628, undefined, t43030, uint32_t(3)); }), Value(0.5)}; call(mixc14_22628, undefined, t43028, uint32_t(3)); }); double n3_22637 = Jmin((truthy(get(o_22620, NM(74), SITE(27463))) ? 20.0 : 12.0), std::ceil(((v_22625 * life_22634) / step4_22633))); double base9_22638 = std::floor(((rear2_22632 * num(dir_22630)) / step4_22633)); double wind_22639 = (num(({ const Value t43031 = get(get(K_22619, NM(102), SITE(27464)), NM(245), SITE(27465)); truthy(t43031) ? t43031 : Value(0.0); })) * 0.35);
{ double j_22640 = n3_22637;
for (; (j_22640 >= 0.0); (j_22640 = (j_22640 - 1.0))) {
{
double id_22641 = (base9_22638 - j_22640); double X_22642 = ((id_22641 * step4_22633) * num(dir_22630)); double age2_22643 = (((rear2_22632 - X_22642) * num(dir_22630)) / v_22625); double a2_22644 = (age2_22643 / (((n3_22637 * step4_22633) / v_22625) + 0.01));
if (((age2_22643 < 0.0) || (a2_22644 >= 1.0))) {
continue;
}
Value h4_22645 = ({ const Value t43033[] = {Value(double(i32(num(get(o_22620, NM(1), SITE(27466)))) | i32(0.0))), Value(1840.0), Value(id_22641)}; call(G.hash_29, undefined, t43033, uint32_t(3)); }); double r_22646 = ((0.5 + ({ double t43034 = ((1.0 + (1.5 * num(k_22631))) * std::sqrt(age2_22643)); (t43034 * (0.75 + (0.5 * num(h4_22645)))); })) * num(m3_22623)); Value px3_22647 = ({ const Value t43035 = K_22619; ({ const Value t43036[] = {Value((X_22642 + (wind_22639 * age2_22643))), z_22624}; invoke(t43035, NM(268), SITE(27467), t43036, uint32_t(2)); }); }); double py2_22648 = ({ Value t43040 = ({ const Value t43037 = K_22619; ({ const Value t43038[] = {({ const Value t43039[] = {Value(X_22642)}; call(H6_22635, undefined, t43039, uint32_t(1)); }), z_22624}; invoke(t43037, NM(269), SITE(27468), t43038, uint32_t(2)); }); }); (num(t43040) - (r_22646 * (0.45 + (0.3 * num(h4_22645))))); }); double al_22649 = ({ double t43043 = ({ double t43042 = ((0.1 + (0.26 * num(k_22631))) * (1.0 - a2_22644)); (t43042 * num(({ const Value t43041[] = {Value(a2_22644), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t43041, uint32_t(3)); }))); }); (t43043 * (1.0 - (2.5 * num(get(get(K_22619, NM(102), SITE(27469)), NM(468), SITE(27470)))))); });
if ((less(px3_22647, Value((num(get(get(K_22619, NM(212), SITE(27471)), NM(0), SITE(27472))) - r_22646)), 0) || less(px3_22647, add(get(K_22619, NM(272), SITE(27473)), Value(r_22646)), 1))) {
continue;
}
Value g_22650 = ({ const Value t43044 = c2_22626; ({ const Value t43045[] = {px3_22647, Value(py2_22648), Value(0.0), px3_22647, Value(py2_22648), Value(r_22646)}; invoke(t43044, NM(244), SITE(27474), t43045, uint32_t(6)); }); });
(void)({ const Value t43046 = g_22650; ({ const Value t43047[] = {Value(0.0), ({ const Value t43048[] = {col_22636, Value(al_22649)}; call(css11_22627, undefined, t43048, uint32_t(2)); })}; invoke(t43046, NM(234), SITE(27475), t43047, uint32_t(2)); }); });
(void)({ const Value t43049 = g_22650; ({ const Value t43050[] = {Value(0.55), ({ const Value t43051[] = {col_22636, Value((al_22649 * 0.6))}; call(css11_22627, undefined, t43051, uint32_t(2)); })}; invoke(t43049, NM(234), SITE(27476), t43050, uint32_t(2)); }); });
(void)({ const Value t43052 = g_22650; ({ const Value t43053[] = {Value(1.0), ({ const Value t43054[] = {col_22636, Value(0.0)}; call(css11_22627, undefined, t43054, uint32_t(2)); })}; invoke(t43052, NM(234), SITE(27477), t43053, uint32_t(2)); }); });
(void)({ const Value t43055 = g_22650; set(c2_22626, NM(49), t43055, SITE(27478)); t43055; });
(void)({ const Value t43056 = c2_22626; ({ const Value t43057[] = {Value((num(px3_22647) - r_22646)), Value((py2_22648 - r_22646)), Value((r_22646 * 2.0)), Value((r_22646 * 2.0))}; invoke(t43056, NM(243), SITE(27479), t43057, uint32_t(4)); }); });
}
} }
(void)({ listed({x_22621, y_22622}); undefined; });
return undefined;
}
Value w2586(const Call& c) { (void)c;  return Value(f2586(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 69445
Value w2616(const Call& c) { (void)c;   const Value w_22814 = c.fn->held_()[0];  Value a2_22851 = c[0]; 
return listed({listed({Value((num(a2_22851) * num(w_22814))), Value(0.1)}), listed({Value((num(a2_22851) * num(w_22814))), Value(2.7)})});
}
// clayhouse 74351
Value f2796(Value K_24439, Value P14_24440, Value r_24441, Value mat5_24442, Value i_24443, Value W8_24444, Value X_24445) { Globals& G = *now_; 
if (less(({ const Value t46825[] = {Value(1.0)}; call(r_24441, undefined, t46825, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t46830 = (less(({ const Value t46826[] = {Value(2.0)}; call(r_24441, undefined, t46826, uint32_t(1)); }), Value(0.5), 0) ? TX(2022) : TX(1964)); Value t46831 = add(X_24445, Value(4.0)); double t46832 = (6.0 + (2.0 * num(({ const Value t46827[] = {Value(3.0)}; call(r_24441, undefined, t46827, uint32_t(1)); })))); double t46833 = double(i32(num(i_24443)) & i32(15.0)); Value t46834 = ({ 0.0; undefined; }); f2531(K_24439, t46830, t46831, Value(61.0), Value(t46832), Value(t46833), mat5_24442, t46834, ({ const Value t46828 = P14_24440; ({ const Value t46829[] = {Value(0.0)}; invoke(t46828, NM(207), SITE(29598), t46829, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_24446 = (less(({ const Value t46837[] = {Value(4.0)}; call(r_24441, undefined, t46837, uint32_t(1)); }), Value(0.6), 0) ? add(W8_24444, Value(0.03)) : Value(({ double t46836 = (num(W8_24444) - 0.6); (t46836 - (1.4 * num(({ const Value t46835[] = {Value(4.0)}; call(r_24441, undefined, t46835, uint32_t(1)); })))); }))); Value h4_24447 = (truthy(({ const double t46841 = double(i32(num(i_24443)) & i32(1.0)); !truthy(t46841) ? Value(t46841) : Value(less(({ const Value t46840[] = {Value(5.0)}; call(r_24441, undefined, t46840, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t46838[] = {Value(6.0)}; call(r_24441, undefined, t46838, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t46839[] = {Value(6.0)}; call(r_24441, undefined, t46839, uint32_t(1)); })))))); Value Q_24448 = ({ Obj* t46842 = object(3); copyInto(t46842, P14_24440); t46842->put(NM(90), Value(function(w2797, "X", 1, {P14_24440, w_24446}, 2))); t46842->put(NM(207), get(P14_24440, NM(207), SITE(29599))); Value{t46842}; });
(void)({ Q_24448; undefined; });
if (less(({ const Value t46843[] = {Value(7.0)}; call(r_24441, undefined, t46843, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f2607(K_24439, P14_24440, Value(function(w2798, "", 1, {r_24441}, 2)), mat5_24442, i_24443, w_24446, X_24445, TX(2023));
return undefined;
}
}
Value q2_24449 = ({ const Value t46844[] = {K_24439, ({ const Value t46845 = P14_24440; ({ const Value t46846[] = {Value((num(w_24446) / 2.0))}; invoke(t46845, NM(90), SITE(29600), t46846, uint32_t(1)); }); }), ({ const Value t46847 = P14_24440; ({ const Value t46848[] = {Value(0.0)}; invoke(t46847, NM(207), SITE(29601), t46848, uint32_t(1)); }); }), get(P14_24440, NM(200), SITE(29602)), get(P14_24440, NM(205), SITE(29603))}; call(G.pen5_2079, undefined, t46844, uint32_t(5)); });
(void)({ Value t46851 = ({ Value t46850 = G.MUD_2204; element(t46850, double(i32((num(({ const Value t46849[] = {Value(20.0)}; call(r_24441, undefined, t46849, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2775(K_24439, q2_24449, mat5_24442, r_24441, w_24446, h4_24447, t46851, less(get(P14_24440, NM(200), SITE(29604)), Value(3.0), 1)); });
if (less(h4_24447, Value(6.0), 1)) {
{
{ double e_24452 = 0.0;
for (; (e_24452 < 4.0); (e_24452 = (e_24452 + 1.0))) {
{
(void)({ const Value t46853 = q2_24449; ({ const Value t46854[] = {listed({listed({Value(({ double t46856 = (((-num(w_24446)) / 2.0) + 0.5); (t46856 + (({ double t46855 = e_24452; (t46855 * (num(w_24446) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t46858 = (((-num(w_24446)) / 2.0) + 0.6); (t46858 + (({ double t46857 = e_24452; (t46857 * (num(w_24446) - 1.4)); }) / 3.0)); })), add(h4_24447, Value(0.9))}), listed({Value(({ double t46860 = (((-num(w_24446)) / 2.0) + 0.9); (t46860 + (({ double t46859 = e_24452; (t46859 * (num(w_24446) - 1.4)); }) / 3.0)); })), add(h4_24447, Value(1.2))}), listed({Value(({ double t46862 = (((-num(w_24446)) / 2.0) + 1.0); (t46862 + (({ double t46861 = e_24452; (t46861 * (num(w_24446) - 1.4)); }) / 3.0)); })), add(h4_24447, Value(0.9))}), listed({Value(({ double t46864 = (((-num(w_24446)) / 2.0) + 1.1); (t46864 + (({ double t46863 = e_24452; (t46863 * (num(w_24446) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t46865[] = {({ const Value t46868 = ({ Value t46867 = G.MUD_2204; element(t46867, double(i32((num(({ const Value t46866[] = {Value(20.0)}; call(r_24441, undefined, t46866, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t46869[] = {Value(function(w2799, "", 1, {}, 2))}; invoke(t46868, NM(41), SITE(29605), t46869, uint32_t(1)); }); })}; call(mat5_24442, undefined, t46865, uint32_t(1)); }), Value(less(get(P14_24440, NM(200), SITE(29606)), Value(3.0), 1))}; invoke(t46853, NM(211), SITE(29607), t46854, uint32_t(3)); }); });
{ double k_24454 = 0.0;
for (; (k_24454 < 2.0); (k_24454 = (k_24454 + 1.0))) {
(void)({ const Value t46871 = q2_24449; ({ const Value t46872[] = {listed({listed({listed({Value(({ double t46874 = (((-num(w_24446)) / 2.0) + 0.5); (t46874 + (({ double t46873 = e_24452; (t46873 * (num(w_24446) - 1.4)); }) / 3.0)); })), Value((num(h4_24447) * (0.5 + (0.3 * k_24454))))}), listed({Value(({ double t46876 = (((-num(w_24446)) / 2.0) + 1.5); (t46876 + (({ double t46875 = e_24452; (t46875 * (num(w_24446) - 1.4)); }) / 3.0)); })), Value((num(h4_24447) * (0.5 + (0.3 * k_24454))))})})}), ({ const Value t46877[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_24442, undefined, t46877, uint32_t(1)); }), Value(1.3)}; invoke(t46871, NM(213), SITE(29608), t46872, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w2796(const Call& c) { (void)c;  return Value(f2796(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 80907
Value w2893(const Call& c) { (void)c;   const double a2_25390 = num(c.fn->held_()[0]); const double b_25391 = num(c.fn->held_()[1]);  Value q2_25394 = c[0]; 
return listed({listed({Value((a2_25390 + ((b_25391 - a2_25390) * num(q2_25394)))), Value(3.3)}), listed({Value((a2_25390 + ((b_25391 - a2_25390) * num(q2_25394)))), Value(6.0)})});
}
// p 80972
Value f2899(double x_25443, double y_25444, Value a2_25437, double k_25440) { 
return listed({add(a2_25437, Value((x_25443 * k_25440))), Value((y_25444 * k_25440))});
}
// down5 84024
bool f2931(Value k_25730, Box* S37_25653) { 
return ((equal(element(get(S37_25653->v, NM(94), SITE(31335)), k_25730), Value(0.0)) && equal(element(get(S37_25653->v, NM(150), SITE(31336)), k_25730), Value(0.0))) && !truthy(element(get(S37_25653->v, NM(273), SITE(31337)), k_25730)));
}
// function 86150
Value w3014(const Call& c) { (void)c;   Box* e_26338 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_26336 = c.fn->held_()[1];  Value B12_26340 = c[0]; 
return f3041(B12_26340, (equal(e_26338->v, Value(0.0)) ? 1.0 : (equal(e_26338->v, Value(2.0)) ? (-1.0) : 0.0)), j_26336);
}
// heap4 86396
Value f3061(Value K_26494, Value Q_26495, Value U2_26496, Value X_26497, Value i_26498) { Globals& G = *now_; 
if (truthy(get(K_26494, NM(1575), SITE(32366)))) {
return ({ const Value t51471[] = {K_26494, Q_26495, TX(1588), G.heap4_6058, X_26497, Value(55.0), i_26498, Value(22.0), Value(7.0)}; call(G.still4_2610, undefined, t51471, uint32_t(9)); });
}
double z_26499 = 55.0; const Value t51473 = listOf(({ const Value t51472[] = {K_26494, Q_26495, U2_26496, X_26497, Value(z_26499)}; call(G.spot3_2611, undefined, t51472, uint32_t(5)); })); Value P14_26500 = element(t51473, 0.0); Value m3_26501 = element(t51473, 1.0); Value t_26502 = element(t51473, 2.0); const Value t51474 = K_26494; needObject(t51474); Value time_26503 = get(t51474, NM(105), SITE(32367)); double u_26504 = Jmod(num(({ double t51476 = (num(time_26503) * 0.09); add(Value(t51476), ({ const Value t51475[] = {i_26498, Value(4.0)}; call(G.hash_29, undefined, t51475, uint32_t(2)); })); })), 1.0); Value reach6_26505 = ((u_26504 < 0.5) ? ({ const Value t51477[] = {Value(u_26504), Value(0.04), Value(0.4)}; call(G.ease_28, undefined, t51477, uint32_t(3)); }) : Value((1.0 - num(({ const Value t51478[] = {Value(u_26504), Value(0.55), Value(0.92)}; call(G.ease_28, undefined, t51478, uint32_t(3)); }))))); bool full_26506 = ((u_26504 > 0.3) && (u_26504 < 0.88));
(void)({ const Value t51479 = P14_26500; ({ const Value t51480[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t51481[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_26502, undefined, t51481, uint32_t(1)); })}; invoke(t51479, NM(211), SITE(32368), t51480, uint32_t(2)); }); });
{ double e2_26510 = 0.0;
for (; (e2_26510 < 14.0); (e2_26510 = (e2_26510 + 1.0))) {
(void)({ const Value t51483 = P14_26500; ({ const Value t51484[] = {Value((1.8 + (6.4 * num(({ const Value t51485[] = {i_26498, Value(e2_26510)}; call(G.hash_29, undefined, t51485, uint32_t(2)); }))))), Value((0.2 + ({ double t51488 = (1.6 * num(({ const Value t51486[] = {i_26498, Value(e2_26510), Value(2.0)}; call(G.hash_29, undefined, t51486, uint32_t(3)); }))); (t51488 * (1.0 - (std::fabs((num(({ const Value t51487[] = {i_26498, Value(e2_26510)}; call(G.hash_29, undefined, t51487, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t51489[] = {i_26498, Value(e2_26510), Value(3.0)}; call(G.hash_29, undefined, t51489, uint32_t(3)); }))))), ({ const Value t51490[] = {(truthy(Jmod(e2_26510, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_26502, undefined, t51490, uint32_t(1)); }), Value(true)}; invoke(t51483, NM(215), SITE(32369), t51484, uint32_t(5)); }); });
} }
(void)({ const Value t51491 = P14_26500; ({ const Value t51492[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t51493[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_26502, undefined, t51493, uint32_t(1)); }), Value(true)}; invoke(t51491, NM(212), SITE(32370), t51492, uint32_t(6)); }); });
(void)({ const Value t51494 = P14_26500; ({ const Value t51495[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t51496[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_26502, undefined, t51496, uint32_t(1)); }), Value(true)}; invoke(t51494, NM(212), SITE(32371), t51495, uint32_t(6)); }); });
(void)({ const Value t51497 = P14_26500; ({ const Value t51498[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t51499[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_26502, undefined, t51499, uint32_t(1)); }), Value(true)}; invoke(t51497, NM(212), SITE(32372), t51498, uint32_t(6)); }); });
(void)({ const Value t51500 = P14_26500; ({ const Value t51501[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t51502 = K_26494; ({ const Value t51503[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t51502, NM(198), SITE(32373), t51503, uint32_t(2)); }); }), Value(true)}; invoke(t51500, NM(212), SITE(32374), t51501, uint32_t(6)); }); });
Value a2_26507 = ({ const Value t51504[] = {Value(1.15), Value(0.5), reach6_26505}; call(G.mix_26, undefined, t51504, uint32_t(3)); }); Value e_26508 = listed({Value(((-1.8) + (std::cos(num(a2_26507)) * 3.0))), Value((1.5 + (std::sin(num(a2_26507)) * 3.0)))}); Value q2_26509 = listed({({ Value t51506 = element(e_26508, 0.0); add(t51506, ({ const Value t51505[] = {Value(0.5), Value(2.0), reach6_26505}; call(G.mix_26, undefined, t51505, uint32_t(3)); })); }), Value(({ Value t51508 = element(e_26508, 1.0); (num(t51508) - num(({ const Value t51507[] = {Value(1.2), Value(2.2), reach6_26505}; call(G.mix_26, undefined, t51507, uint32_t(3)); }))); }))});
(void)({ const Value t51509 = P14_26500; ({ const Value t51510[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_26508, q2_26509})}), ({ const Value t51511[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_26502, undefined, t51511, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_26501))))}; invoke(t51509, NM(213), SITE(32375), t51510, uint32_t(3)); }); });
(void)({ const Value t51512 = P14_26500; ({ const Value t51513[] = {listed({listed({Value((num(element(q2_26509, 0.0)) - 0.5)), add(element(q2_26509, 1.0), Value(0.1))}), listed({Value((num(element(q2_26509, 0.0)) - 0.35)), Value((num(element(q2_26509, 1.0)) - 0.75))}), listed({add(element(q2_26509, 0.0), Value(0.5)), Value((num(element(q2_26509, 1.0)) - 0.8))}), listed({add(element(q2_26509, 0.0), Value(0.6)), element(q2_26509, 1.0)})}), ({ const Value t51514[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_26502, undefined, t51514, uint32_t(1)); })}; invoke(t51512, NM(211), SITE(32376), t51513, uint32_t(2)); }); });
if (full_26506) {
(void)({ const Value t51515 = P14_26500; ({ const Value t51516[] = {add(element(q2_26509, 0.0), Value(0.05)), add(element(q2_26509, 1.0), Value(0.05)), Value(0.4), ({ const Value t51517[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_26502, undefined, t51517, uint32_t(1)); }), Value(true)}; invoke(t51515, NM(215), SITE(32377), t51516, uint32_t(5)); }); });
}
(void)({ const Value t51518[] = {K_26494, P14_26500, Value(2.6), Value(0.8), Value(1.6), m3_26501, add(i_26498, Value(7.0)), Value(4.0)}; call(G.dusty_2612, undefined, t51518, uint32_t(8)); });
if (less(({ const Value t51519[] = {i_26498, Value(6.0)}; call(G.hash_29, undefined, t51519, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t51523 = (num(X_26497) - 6.2); f2988(K_26494, Value(t51523), Value((z_26499 - 0.1)), ({ Obj* t51520 = object(4); copyInto(t51520, ({ const Value t51521 = get(G.LOOKS2_2608, NM(1599), SITE(32378)); ({ const Value t51522[] = {Value(((num(i_26498) * 17.0) + 3.0))}; invoke(t51521, NM(70), SITE(32379), t51522, uint32_t(1)); }); })); t51520->put(NM(95), element(listed({TX(460), TX(753), TX(2126)}), Jmod(std::fabs(num(i_26498)), 3.0))); t51520->put(NM(96), Value(1.0)); t51520->put(NM(1), Value(double(i32(num(i_26498)) & i32(31.0)))); Value{t51520}; }), MISSING); });
}
return undefined;
}
Value w3061(const Call& c) { (void)c;  return Value(f3061(c[0], c[1], c[2], c[3], c[4])); }
// r 87192
Value f3132(double n3_27059, Value Q_27048, Box* i_27053) { Globals& G = *now_; 
return ({ const Value t52932[] = {get(Q_27048, NM(86), SITE(33271)), Value((7800.0 + n3_27059)), i_27053->v}; call(G.hash_29, undefined, t52932, uint32_t(3)); });
}
// kerb 88226
Value f3204(Value K_27592, Value q2_27593) { Globals& G = *now_; 
const Value t53995 = K_27592; needObject(t53995); Value c2_27594 = get(t53995, NM(110), SITE(33910)); Value PX_27595 = get(t53995, NM(268), SITE(33911)); Value PY_27596 = get(t53995, NM(269), SITE(33912)); Value f3_27597 = get(t53995, NM(166), SITE(33913)); Value dz_27598 = get(t53995, NM(257), SITE(33914)); double a2_27600 = ({ Value t53996 = get(q2_27593, NM(75), SITE(33915)); Jmax(num(t53996), (num(get(K_27592, NM(99), SITE(33916))) - 3.0)); }); double b_27601 = ({ Value t53997 = get(q2_27593, NM(76), SITE(33917)); Jmin(num(t53997), num(add(get(K_27592, NM(100), SITE(33918)), Value(3.0)))); });
if ((b_27601 <= a2_27600)) {
return undefined;
}
(void)({ double t54000 = (num(G.Z0_2643) - 0.1); f3206(t54000, 0.0, Value(26.9), 0.0, ({ const Value t53998[] = {K_27592, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t53999[] = {K_27592}; call(G.soft5_2652, undefined, t53999, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t53998, uint32_t(3)); }), c2_27594, PX_27595, a2_27600, PY_27596, b_27601, K_27592); });
(void)f3206(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t54001[] = {K_27592, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit3_2653, undefined, t54001, uint32_t(3)); }), c2_27594, PX_27595, a2_27600, PY_27596, b_27601, K_27592);
(void)({ const Value t54002 = c2_27594; invoke(t54002, NM(141), SITE(33919), nullptr, uint32_t(0)); });
{ double X_27611 = std::ceil(a2_27600);
for (; (X_27611 < b_27601); (void)(X_27611 = (X_27611 + 1.0))) {
{
(void)({ const Value t54004 = c2_27594; ({ const Value t54005[] = {({ const Value t54006[] = {Value(X_27611), Value(28.0)}; call(PX_27595, undefined, t54006, uint32_t(2)); }), ({ const Value t54007[] = {f3205(X_27611, K_27592), Value(28.0)}; call(PY_27596, undefined, t54007, uint32_t(2)); })}; invoke(t54004, NM(148), SITE(33920), t54005, uint32_t(2)); }); });
(void)({ const Value t54008 = c2_27594; ({ const Value t54009[] = {({ const Value t54010[] = {Value((X_27611 + 0.6)), Value(27.0)}; call(PX_27595, undefined, t54010, uint32_t(2)); }), ({ const Value t54011[] = {f3205(X_27611, K_27592), Value(27.0)}; call(PY_27596, undefined, t54011, uint32_t(2)); })}; invoke(t54008, NM(147), SITE(33921), t54009, uint32_t(2)); }); });
}
} }
(void)({ const Value t54015 = ({ const Value t54012 = K_27592; ({ const Value t54013[] = {G.BLACK17_2648, Value((0.35 * (1.0 - (0.8 * num(({ const Value t54014[] = {get(K_27592, NM(349), SITE(33922))}; call(G.clamp_25, undefined, t54014, uint32_t(1)); }))))))}; invoke(t54012, NM(198), SITE(33923), t54013, uint32_t(2)); }); }); set(c2_27594, NM(140), t54015, SITE(33924)); t54015; });
(void)({ const double t54016 = 1.0; set(c2_27594, NM(144), Value(t54016), SITE(33925)); t54016; });
(void)({ const Value t54017 = c2_27594; invoke(t54017, NM(145), SITE(33926), nullptr, uint32_t(0)); });
(void)({ Value t54020 = G.Z1_2644; f3206(36.3, 0.22, t54020, 0.22, ({ const Value t54018[] = {K_27592, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t54019[] = {K_27592}; call(G.soft5_2652, undefined, t54019, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t54018, uint32_t(3)); }), c2_27594, PX_27595, a2_27600, PY_27596, b_27601, K_27592); });
(void)f3206(36.3, 0.0, Value(36.3), 0.22, ({ const Value t54021[] = {K_27592, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t54022[] = {K_27592}; call(G.soft5_2652, undefined, t54022, uint32_t(1)); }))))}; call(G.lit3_2653, undefined, t54021, uint32_t(3)); }), c2_27594, PX_27595, a2_27600, PY_27596, b_27601, K_27592);
double m3_27603 = (num(f3_27597) / num(add(Value(36.4), dz_27598))); double calm2_27604 = (1.0 - (0.8 * num(({ const Value t54023[] = {get(K_27592, NM(349), SITE(33927))}; call(G.clamp_25, undefined, t54023, uint32_t(1)); }))));
(void)({ const Value t54024 = c2_27594; invoke(t54024, NM(141), SITE(33928), nullptr, uint32_t(0)); });
for (Walk t54025(listed({Value(0.8), Value(1.25)})); t54025.next();) { Value h4_27612 = t54025.now();
{
(void)({ const Value t54026 = c2_27594; ({ const Value t54027[] = {({ const Value t54028[] = {Value(a2_27600), Value(36.4)}; call(PX_27595, undefined, t54028, uint32_t(2)); }), ({ const Value t54029[] = {add(f3205(a2_27600, K_27592), h4_27612), Value(36.4)}; call(PY_27596, undefined, t54029, uint32_t(2)); })}; invoke(t54026, NM(148), SITE(33929), t54027, uint32_t(2)); }); });
(void)({ const Value t54030 = c2_27594; ({ const Value t54031[] = {({ const Value t54032[] = {Value(b_27601), Value(36.4)}; call(PX_27595, undefined, t54032, uint32_t(2)); }), ({ const Value t54033[] = {add(f3205(b_27601, K_27592), h4_27612), Value(36.4)}; call(PY_27596, undefined, t54033, uint32_t(2)); })}; invoke(t54030, NM(147), SITE(33930), t54031, uint32_t(2)); }); });
}
}
{ double X_27613 = (std::ceil((a2_27600 / 2.4)) * 2.4);
for (; (X_27613 < b_27601); (void)(X_27613 = (X_27613 + 2.4))) {
{
(void)({ const Value t54035 = c2_27594; ({ const Value t54036[] = {({ const Value t54037[] = {Value(X_27613), Value(36.4)}; call(PX_27595, undefined, t54037, uint32_t(2)); }), ({ const Value t54038[] = {add(f3205(X_27613, K_27592), Value(0.2)), Value(36.4)}; call(PY_27596, undefined, t54038, uint32_t(2)); })}; invoke(t54035, NM(148), SITE(33931), t54036, uint32_t(2)); }); });
(void)({ const Value t54039 = c2_27594; ({ const Value t54040[] = {({ const Value t54041[] = {Value(X_27613), Value(36.4)}; call(PX_27595, undefined, t54041, uint32_t(2)); }), ({ const Value t54042[] = {add(f3205(X_27613, K_27592), Value(1.25)), Value(36.4)}; call(PY_27596, undefined, t54042, uint32_t(2)); })}; invoke(t54039, NM(147), SITE(33932), t54040, uint32_t(2)); }); });
}
} }
(void)({ const Value t54045 = ({ const Value t54043[] = {K_27592, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t54044[] = {K_27592}; call(G.soft5_2652, undefined, t54044, uint32_t(1)); })))), null, Value((0.8 * calm2_27604))}; call(G.lit3_2653, undefined, t54043, uint32_t(5)); }); set(c2_27594, NM(140), t54045, SITE(33933)); t54045; });
(void)({ const double t54046 = Jmax(1.0, (0.05 * m3_27603)); set(c2_27594, NM(144), Value(t54046), SITE(33934)); t54046; });
(void)({ const Value t54047 = c2_27594; invoke(t54047, NM(145), SITE(33935), nullptr, uint32_t(0)); });
return undefined;
}
// function 89455
Value w3250(const Call& c) { (void)c;     Value R4_27943 = c[0]; 
return Value((truthy(get(R4_27943, NM(79), SITE(34442))) ? 1.0 : 0.0));
}
// rim4 91081
double f3296(Value r_28261, Value far6_28234) { Globals& G = *now_; 
return ({ double t55456 = ({ Value t55454 = ({ Value t55452 = ({ const Value t55451[] = {r_28261}; call(G.high2_2845, undefined, t55451, uint32_t(1)); }); add(t55452, Value(((less(r_28261, Value((-0.4)), 1) && less(r_28261, Value(0.4), 0)) ? ((70.0 * std::sin((num(r_28261) * 21.0))) - 60.0) : 0.0))); }); (num(t55454) - ({ double t55453 = ((less(r_28261, Value(1.9), 1) && less(r_28261, Value(3.2), 0)) ? (210.0 * std::sin((((num(r_28261) - 1.9) / 1.3) * M_PI))) : 0.0); (t55453 * (truthy(far6_28234) ? 0.0 : 1.0)); })); }); (t55456 + ((std::fabs(num(r_28261)) > 0.5) ? (26.0 * num(({ const Value t55455[] = {Value(5.0), Value(3.0), Value((num(r_28261) * 3.1))}; call(G.noise_30, undefined, t55455, uint32_t(3)); }))) : 0.0)); });
}
// flats_ 92020
Value f3378(Value K_28960, Value P14_28961, Value a2_28962, Value w_28963, Value s2_28964, Value X_28965, Value fl_28966, Value Z6_28967) { Globals& G = *now_; if (missing(Z6_28967)) Z6_28967 = Value(G.FZ_2855); 
const Value t57000 = K_28960; needObject(t57000); Value L3_28968 = get(t57000, NM(154), SITE(35682)); Value f3_28969 = ({ const Value t57001[] = {K_28960}; call(G.near6_2076, undefined, t57001, uint32_t(1)); }); double h4_28971 = 2.95; double g_28972 = 3.6; double top2_28973 = (g_28972 + (num(fl_28966) * h4_28971)); Value ti_28974 = ({ Value t57002 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t57002, double(i32((num(f3379(1.0, s2_28964)) * 5.0)) | i32(0.0))); }); double n3_28975 = Jmax(2.0, double(i32((num(w_28963) / 3.4)) | i32(0.0))); bool fine_28976 = ((less(get(get(K_28960, NM(102), SITE(35683)), NM(83), SITE(35684)), Value(0.05), 0) && less(get(L3_28968, NM(231), SITE(35685)), Value(0.4), 1)) && less(({ const Value t57003[] = {K_28960}; call(G.hourOf_2791, undefined, t57003, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t57004[] = {K_28960, P14_28961, X_28965, a2_28962, w_28963, Value(top2_28973), Z6_28967, Value(11.0), ({ const Value t57005[] = {({ const Value t57006 = ti_28974; ({ const Value t57007[] = {Value(function(w3380, "", 1, {}, 2))}; invoke(t57006, NM(41), SITE(35686), t57007, uint32_t(1)); }); })}; call(f3_28969, undefined, t57005, uint32_t(1)); })}; call(G.flank2_2863, undefined, t57004, uint32_t(9)); });
(void)({ const Value t57008 = P14_28961; ({ const Value t57009[] = {a2_28962, Value(0.0), w_28963, Value(top2_28973), ({ const Value t57010[] = {ti_28974}; call(f3_28969, undefined, t57010, uint32_t(1)); })}; invoke(t57008, NM(212), SITE(35687), t57009, uint32_t(5)); }); });
(void)({ const Value t57011[] = {K_28960, P14_28961, add(a2_28962, Value(0.2)), Value(g_28972), Value((num(w_28963) - 0.4)), Value((num(fl_28966) * h4_28971)), Value((n3_28975 * 2.0)), fl_28966, s2_28964, made(SHAPE(527), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2809, undefined, t57011, uint32_t(10)); });
Value rail3_28977 = ({ const Value t57012[] = {({ const Value t57013 = ti_28974; ({ const Value t57014[] = {Value(function(w3381, "", 1, {}, 2))}; invoke(t57013, NM(41), SITE(35688), t57014, uint32_t(1)); }); })}; call(f3_28969, undefined, t57012, uint32_t(1)); });
{ double e_28981 = 0.0;
for (; less(Value(e_28981), fl_28966, 0); (e_28981 = (e_28981 + 1.0))) {
{
(void)({ const Value t57016 = P14_28961; ({ const Value t57017[] = {add(a2_28962, Value(0.1)), Value(((g_28972 + (e_28981 * h4_28971)) + 0.08)), Value((num(w_28963) - 0.2)), Value(0.92), rail3_28977, Value(false)}; invoke(t57016, NM(212), SITE(35689), t57017, uint32_t(6)); }); });
if (less(get(P14_28961, NM(200), SITE(35690)), Value(5.0), 1)) {
{ double k_28982 = 0.0;
for (; (k_28982 < n3_28975); (k_28982 = (k_28982 + 1.0))) {
{
Value v_28983 = ({ const Value t57019[] = {s2_28964, Value(e_28981), Value((k_28982 + 9.0))}; call(G.hash_29, undefined, t57019, uint32_t(3)); });
if ((fine_28976 && less(v_28983, Value(0.22), 0))) {
(void)({ const Value t57020 = P14_28961; ({ const Value t57021[] = {({ Value t57022 = add(a2_28962, Value(0.4)); add(t57022, Value(((k_28982 * num(w_28963)) / n3_28975))); }), Value(((g_28972 + (e_28981 * h4_28971)) + 0.2)), Value(((num(w_28963) / n3_28975) * 0.5)), Value(0.9), ({ const Value t57023[] = {({ const Value t57024[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_28983) * 4.5))}; call(G.pickOf2_2857, undefined, t57024, uint32_t(2)); })}; call(f3_28969, undefined, t57023, uint32_t(1)); }), Value(false)}; invoke(t57020, NM(212), SITE(35691), t57021, uint32_t(6)); }); });
} else {
if (less(v_28983, Value(0.8), 1)) {
(void)({ const Value t57025 = P14_28961; ({ const Value t57026[] = {({ Value t57027 = add(a2_28962, Value(0.3)); add(t57027, Value((((k_28982 + 0.6) * num(w_28963)) / n3_28975))); }), Value(((g_28972 + (e_28981 * h4_28971)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t57028[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_28969, undefined, t57028, uint32_t(1)); }), Value(false)}; invoke(t57025, NM(212), SITE(35692), t57026, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t57029 = P14_28961; ({ const Value t57030[] = {({ const Value t57033 = ({ const Value t57031 = global(NM(136), SITE(35693)); ({ const Value t57032[] = {made(SHAPE(10), {Value((n3_28975 + 1.0))}), Value(function(w3382, "", 2, {a2_28962, w_28963, Value(n3_28975), Value(g_28972), Value(top2_28973)}, 2))}; invoke(t57031, NM(80), SITE(35694), t57032, uint32_t(2)); }); }); ({ const Value t57034[] = {({ const Value t57035 = global(NM(136), SITE(35695)); ({ const Value t57036[] = {made(SHAPE(10), {fl_28966}), Value(function(w3383, "", 2, {a2_28962, Value(g_28972), Value(h4_28971), w_28963}, 2))}; invoke(t57035, NM(80), SITE(35696), t57036, uint32_t(2)); }); })}; invoke(t57033, NM(366), SITE(35697), t57034, uint32_t(1)); }); }), ({ const Value t57037[] = {K_28960, Value(0.22)}; call(G.shade7_2810, undefined, t57037, uint32_t(2)); }), Value(0.7)}; invoke(t57029, NM(213), SITE(35698), t57030, uint32_t(3)); }); });
(void)({ const Value t57038 = P14_28961; ({ const Value t57039[] = {Value((num(a2_28962) - 0.05)), Value(top2_28973), add(w_28963, Value(0.1)), Value(0.5), ({ const Value t57040[] = {({ const Value t57041 = ti_28974; ({ const Value t57042[] = {Value(function(w3384, "", 1, {}, 2))}; invoke(t57041, NM(41), SITE(35699), t57042, uint32_t(1)); }); })}; call(f3_28969, undefined, t57040, uint32_t(1)); })}; invoke(t57038, NM(212), SITE(35700), t57039, uint32_t(5)); }); });
if (less(f3379(2.0, s2_28964), Value(0.5), 0)) {
(void)({ const Value t57043 = P14_28961; ({ const Value t57044[] = {add(a2_28962, Value((num(w_28963) * 0.3))), Value((top2_28973 + 0.5)), Value(2.6), Value(2.1), ({ const Value t57045[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_28969, undefined, t57045, uint32_t(1)); })}; invoke(t57043, NM(212), SITE(35701), t57044, uint32_t(5)); }); });
}
if (less(f3379(3.0, s2_28964), Value(0.5), 0)) {
{
(void)({ Value t57046 = add(a2_28962, Value(0.2)); double t57047 = (num(w_28963) * 0.5); f3362(K_28960, P14_28961, t57046, t57047, g_28972, add(s2_28964, Value(5.0)), X_28965, undefined); });
(void)({ const Value t57048 = P14_28961; ({ const Value t57049[] = {add(a2_28962, Value((num(w_28963) * 0.56))), Value(0.0), Value((num(w_28963) * 0.4)), Value((g_28972 - 0.6)), ({ const Value t57050 = K_28960; ({ const Value t57051[] = {({ const Value t57052 = K_28960; ({ const Value t57053[] = {({ const Value t57054 = L3_28968; ({ const Value t57055[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t57054, NM(237), SITE(35702), t57055, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t57056[] = {K_28960}; call(G.eve3_2802, undefined, t57056, uint32_t(1)); }))))}; invoke(t57052, NM(199), SITE(35703), t57053, uint32_t(3)); }); })}; invoke(t57050, NM(198), SITE(35704), t57051, uint32_t(1)); }); })}; invoke(t57048, NM(212), SITE(35705), t57049, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t57057 = P14_28961; ({ const Value t57058[] = {add(a2_28962, Value(0.2)), Value(0.0), Value((num(w_28963) - 0.4)), Value((g_28972 - 0.3)), ({ const Value t57059[] = {({ const Value t57060 = ti_28974; ({ const Value t57061[] = {Value(function(w3385, "", 1, {}, 2))}; invoke(t57060, NM(41), SITE(35706), t57061, uint32_t(1)); }); })}; call(f3_28969, undefined, t57059, uint32_t(1)); })}; invoke(t57057, NM(212), SITE(35707), t57058, uint32_t(5)); }); });
(void)({ const Value t57062 = P14_28961; ({ const Value t57063[] = {add(a2_28962, Value((num(w_28963) * 0.4))), Value(0.0), Value((num(w_28963) * 0.2)), Value(2.5), ({ const Value t57064 = K_28960; ({ const Value t57065[] = {({ const Value t57066 = K_28960; ({ const Value t57067[] = {({ const Value t57068 = L3_28968; ({ const Value t57069[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t57068, NM(237), SITE(35708), t57069, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t57070[] = {K_28960}; call(G.eve3_2802, undefined, t57070, uint32_t(1)); }))))}; invoke(t57066, NM(199), SITE(35709), t57067, uint32_t(3)); }); })}; invoke(t57064, NM(198), SITE(35710), t57065, uint32_t(1)); }); })}; invoke(t57062, NM(212), SITE(35711), t57063, uint32_t(5)); }); });
{ double e_28990 = 0.0;
for (; (e_28990 < 3.0); (e_28990 = (e_28990 + 1.0))) {
(void)({ const Value t57072 = P14_28961; ({ const Value t57073[] = {({ const Value t57074[] = {Value(({ double t57075 = (num(s2_28964) * 3.0); (t57075 + e_28990); })), add(a2_28962, Value((num(w_28963) * (0.1 + (0.12 * e_28990))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t57074, uint32_t(7)); }), ({ const Value t57076[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_28969, undefined, t57076, uint32_t(1)); }), Value(false)}; invoke(t57072, NM(211), SITE(35712), t57073, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3378(const Call& c) { (void)c;  return Value(f3378(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// traincar 92442
Value f3430(Value K_29264, Value x_29265, Value y_29266, double m3_29267, Value q2_29268, Value dir_29269, double end_29270, double e_29271, Value o_29272) { Globals& G = *now_; if (missing(o_29272)) o_29272 = Value(object()); 
const Value t57829 = K_29264; needObject(t57829); Value c2_29273 = get(t57829, NM(110), SITE(36029)); Value L3_29274 = get(t57829, NM(154), SITE(36030)); Value css11_29275 = get(t57829, NM(198), SITE(36031)); Value P14_29276 = ({ const Value t57830[] = {K_29264, x_29265, y_29266, Value(m3_29267), ({ const Value t57831[] = {get(K_29264, NM(204), SITE(36032)), Value(0.55)}; call(css11_29275, undefined, t57831, uint32_t(2)); })}; call(G.pen6_2793, undefined, t57830, uint32_t(5)); }); Value f3_29277 = ({ const Value t57832[] = {K_29264}; call(G.near6_2076, undefined, t57832, uint32_t(1)); }); double h4_29278 = 3.62; double w_29279 = 9.85;
(void)({ const Value t57833 = P14_29276; ({ const Value t57834[] = {Value((-w_29279)), Value(0.55), Value((2.0 * w_29279)), Value((h4_29278 - 0.75)), ({ const Value t57835[] = {({ const Value t57836 = get(o_29272, NM(32), SITE(36033)); truthy(t57836) ? t57836 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_29277, undefined, t57835, uint32_t(1)); })}; invoke(t57833, NM(212), SITE(36034), t57834, uint32_t(5)); }); });
(void)({ const Value t57837 = P14_29276; ({ const Value t57838[] = {Value((-w_29279)), Value(((h4_29278 - 0.75) + 0.5)), Value((2.0 * w_29279)), Value(0.28), ({ const Value t57839[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_29277, undefined, t57839, uint32_t(1)); }), Value(false)}; invoke(t57837, NM(212), SITE(36035), t57838, uint32_t(6)); }); });
if (!equal(get(o_29272, NM(542), SITE(36036)), Value(false))) {
(void)({ const Value t57840 = P14_29276; ({ const Value t57841[] = {Value((-w_29279)), Value(2.95), Value((2.0 * w_29279)), Value(0.34), ({ const Value t57842[] = {q2_29268}; call(f3_29277, undefined, t57842, uint32_t(1)); }), Value(false)}; invoke(t57840, NM(212), SITE(36037), t57841, uint32_t(6)); }); });
}
(void)({ const Value t57843 = P14_29276; ({ const Value t57844[] = {Value(((-w_29279) + 0.5)), Value(0.1), Value(((2.0 * w_29279) - 1.0)), Value(0.5), ({ const Value t57845[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_29277, undefined, t57845, uint32_t(1)); }), Value(false)}; invoke(t57843, NM(212), SITE(36038), t57844, uint32_t(6)); }); });
Value g_29280 = ({ const Value t57846[] = {({ const Value t57847 = K_29264; ({ const Value t57848[] = {({ const Value t57849 = L3_29274; ({ const Value t57850[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t57849, NM(237), SITE(36039), t57850, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t57851[] = {K_29264}; call(G.eve3_2802, undefined, t57851, uint32_t(1)); }))))}; invoke(t57847, NM(199), SITE(36040), t57848, uint32_t(3)); }); })}; call(css11_29275, undefined, t57846, uint32_t(1)); });
(void)({ const Value t57852 = c2_29273; invoke(t57852, NM(141), SITE(36041), nullptr, uint32_t(0)); });
{ double j_29281 = 0.0;
for (; (j_29281 < 4.0); (j_29281 = (j_29281 + 1.0))) {
{
double a2_29282 = (((-w_29279) + 1.6) + (j_29281 * 4.95));
(void)({ const Value t57854 = c2_29273; ({ const Value t57855[] = {({ const Value t57856 = P14_29276; ({ const Value t57857[] = {Value((a2_29282 + 1.9))}; invoke(t57856, NM(90), SITE(36042), t57857, uint32_t(1)); }); }), ({ const Value t57858 = P14_29276; ({ const Value t57859[] = {Value(2.72)}; invoke(t57858, NM(207), SITE(36043), t57859, uint32_t(1)); }); }), Value((2.0 * m3_29267)), Value((1.05 * m3_29267))}; invoke(t57854, NM(235), SITE(36044), t57855, uint32_t(4)); }); });
}
} }
(void)({ const Value t57860 = g_29280; set(c2_29273, NM(49), t57860, SITE(36045)); t57860; });
(void)({ const Value t57861 = c2_29273; invoke(t57861, NM(143), SITE(36046), nullptr, uint32_t(0)); });
(void)({ const Value t57862 = c2_29273; invoke(t57862, NM(141), SITE(36047), nullptr, uint32_t(0)); });
{ double j_29283 = 0.0;
for (; (j_29283 < 4.0); (j_29283 = (j_29283 + 1.0))) {
{
double a2_29284 = (((-w_29279) + 1.5) + (j_29283 * 4.95));
(void)({ const Value t57864 = c2_29273; ({ const Value t57865[] = {({ const Value t57866 = P14_29276; ({ const Value t57867[] = {Value(a2_29284)}; invoke(t57866, NM(90), SITE(36048), t57867, uint32_t(1)); }); }), ({ const Value t57868 = P14_29276; ({ const Value t57869[] = {Value(2.75)}; invoke(t57868, NM(207), SITE(36049), t57869, uint32_t(1)); }); }), Value((0.62 * m3_29267)), Value((1.1 * m3_29267))}; invoke(t57864, NM(235), SITE(36050), t57865, uint32_t(4)); }); });
(void)({ const Value t57870 = c2_29273; ({ const Value t57871[] = {({ const Value t57872 = P14_29276; ({ const Value t57873[] = {Value((a2_29284 + 0.7))}; invoke(t57872, NM(90), SITE(36051), t57873, uint32_t(1)); }); }), ({ const Value t57874 = P14_29276; ({ const Value t57875[] = {Value(2.75)}; invoke(t57874, NM(207), SITE(36052), t57875, uint32_t(1)); }); }), Value((0.62 * m3_29267)), Value((1.1 * m3_29267))}; invoke(t57870, NM(235), SITE(36053), t57871, uint32_t(4)); }); });
}
} }
(void)({ const Value t57876 = c2_29273; invoke(t57876, NM(143), SITE(36054), nullptr, uint32_t(0)); });
if ((m3_29267 > 4.0)) {
{
Value l_29285 = Value(array());
{ double j_29286 = 0.0;
for (; (j_29286 < 4.0); (j_29286 = (j_29286 + 1.0))) {
{
double a2_29287 = (((-w_29279) + 1.42) + (j_29286 * 4.95));
(void)({ const Value t57878 = P14_29276; ({ const Value t57879[] = {Value(a2_29287), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_29272, NM(542), SITE(36055)), Value(false)) ? ({ const Value t57880[] = {q2_29268}; call(f3_29277, undefined, t57880, uint32_t(1)); }) : TX(1434))}; invoke(t57878, NM(212), SITE(36056), t57879, uint32_t(5)); }); });
if (!equal(get(o_29272, NM(542), SITE(36057)), Value(false))) {
(void)({ const Value t57881 = P14_29276; ({ const Value t57882[] = {Value(a2_29287), Value(0.7), Value(1.48), Value(0.85), ({ const Value t57883[] = {q2_29268}; call(f3_29277, undefined, t57883, uint32_t(1)); }), Value(false)}; invoke(t57881, NM(212), SITE(36058), t57882, uint32_t(6)); }); });
}
(void)({ const Value t57884 = l_29285; ({ const Value t57885[] = {listed({listed({Value((a2_29287 + 0.74)), Value(0.7)}), listed({Value((a2_29287 + 0.74)), Value(2.9)})})}; invoke(t57884, NM(5), SITE(36059), t57885, uint32_t(1)); }); });
}
} }
(void)({ const Value t57886 = P14_29276; ({ const Value t57887[] = {l_29285, ({ const Value t57888[] = {get(K_29264, NM(204), SITE(36060)), Value(0.4)}; call(css11_29275, undefined, t57888, uint32_t(2)); }), Value(0.7)}; invoke(t57886, NM(213), SITE(36061), t57887, uint32_t(3)); }); });
}
}
if (truthy(end_29270)) {
{
double d_29288 = (end_29270 * num(dir_29269));
(void)({ const Value t57889 = P14_29276; ({ const Value t57890[] = {listed({listed({Value((d_29288 * w_29279)), Value(0.5)}), listed({Value((d_29288 * (w_29279 + 0.1))), Value((h4_29278 - 0.3))}), listed({Value((d_29288 * (w_29279 - 1.0))), Value((h4_29278 - 0.3))}), listed({Value((d_29288 * (w_29279 - 1.0))), Value(0.5)})}), ({ const Value t57891[] = {q2_29268}; call(f3_29277, undefined, t57891, uint32_t(1)); })}; invoke(t57889, NM(211), SITE(36062), t57890, uint32_t(2)); }); });
(void)({ const Value t57892 = P14_29276; ({ const Value t57893[] = {listed({listed({Value((d_29288 * (w_29279 + 0.08))), Value(1.6)}), listed({Value((d_29288 * (w_29279 + 0.08))), Value(3.0)}), listed({Value((d_29288 * (w_29279 - 0.8))), Value(3.0)}), listed({Value((d_29288 * (w_29279 - 0.8))), Value(1.6)})}), ({ const Value t57894[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_29277, undefined, t57894, uint32_t(1)); })}; invoke(t57892, NM(211), SITE(36063), t57893, uint32_t(2)); }); });
if (less(({ const Value t57895[] = {K_29264}; call(G.eve3_2802, undefined, t57895, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t57896[] = {K_29264, ({ const Value t57897 = P14_29276; ({ const Value t57898[] = {Value((d_29288 * w_29279))}; invoke(t57897, NM(90), SITE(36064), t57898, uint32_t(1)); }); }), ({ const Value t57899 = P14_29276; ({ const Value t57900[] = {Value(1.2)}; invoke(t57899, NM(207), SITE(36065), t57900, uint32_t(1)); }); }), Value((((end_29270 > 0.0) ? 5.0 : 2.0) * m3_29267)), ((end_29270 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED13_2786), Value((0.7 * num(({ const Value t57901[] = {K_29264}; call(G.eve3_2802, undefined, t57901, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t57896, uint32_t(6)); });
}
}
}
if ((Jmod(e_29271, 3.0) == 1.0)) {
(void)({ const Value t57902 = P14_29276; ({ const Value t57903[] = {listed({listed({listed({Value((-1.4)), Value(h4_29278)}), listed({Value(0.0), Value((h4_29278 + 1.3))}), listed({Value(1.4), Value(h4_29278)})}), listed({listed({Value((-0.9)), Value((h4_29278 + 1.3))}), listed({Value(0.9), Value((h4_29278 + 1.3))})})}), ({ const Value t57904[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_29277, undefined, t57904, uint32_t(1)); }), Value(1.2)}; invoke(t57902, NM(213), SITE(36066), t57903, uint32_t(3)); }); });
}
return undefined;
}
// landmark2 92660
Value f3457(Value K_29444) { Globals& G = *now_; 
Value q2_29445 = ({ const Value t58232[] = {K_29444, get(K_29444, NM(64), SITE(36271))}; call(G.lookAt2_2859, undefined, t58232, uint32_t(2)); });
if ((((!truthy(q2_29445) || !equal(get(q2_29445, NM(70), SITE(36272)), TX(308))) || (std::fabs(({ Value t58233 = get(q2_29445, NM(528), SITE(36273)); (num(t58233) - num(get(K_29444, NM(64), SITE(36274)))); })) > 70.0)) || !truthy(G.hall2_2894))) {
return undefined;
}
(void)({ const Value t58234[] = {K_29444, get(q2_29445, NM(528), SITE(36275))}; call(G.hall2_2894, undefined, t58234, uint32_t(2)); });
return undefined;
}
// kombinat 93574
Value f3520(Value K_29995, Value i_29996, Value T4_29997) { Globals& G = *now_; 
Value P14_29998 = ({ const Value t59929[] = {K_29995, T4_29997}; call(G.at6_2908, undefined, t59929, uint32_t(2)); }); Value q2_29999 = get(T4_29997, NM(206), SITE(37058)); const Value t59930 = K_29995; needObject(t59930); Value L3_30000 = get(t59930, NM(154), SITE(37059)); double n3_30001 = 9.0; Value st4_30002 = ({ const Value t59931 = T4_29997; ({ const Value t59932[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t59931, NM(206), SITE(37060), t59932, uint32_t(1)); }); });
(void)({ const Value t59933[] = {K_29995, P14_29998, Value(190.0), T4_29997}; call(G.quay3_2921, undefined, t59933, uint32_t(4)); });
{ double e_30005 = 0.0;
for (; (e_30005 < 7.0); (e_30005 = (e_30005 + 1.0))) {
{
double a2_30006 = ({ double t59937 = ((-150.0) + (e_30005 * 22.0)); (t59937 + (6.0 * num(({ const Value t59935 = T4_29997; ({ const Value t59936[] = {Value(e_30005)}; invoke(t59935, NM(108), SITE(37061), t59936, uint32_t(1)); }); })))); });
(void)({ const Value t59938 = P14_29998; ({ const Value t59939[] = {Value(a2_30006), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t59940 = T4_29997; ({ const Value t59941[] = {Value((20.0 + e_30005))}; invoke(t59940, NM(108), SITE(37062), t59941, uint32_t(1)); }); }))))), ({ const Value t59942[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_29999, undefined, t59942, uint32_t(1)); })}; invoke(t59938, NM(212), SITE(37063), t59939, uint32_t(5)); }); });
}
} }
{ double e_30007 = 0.0;
for (; (e_30007 < 6.0); (e_30007 = (e_30007 + 1.0))) {
{
double a2_30008 = (14.0 + (e_30007 * 21.0)); double h4_30009 = (34.0 + (40.0 * num(({ const Value t59944 = T4_29997; ({ const Value t59945[] = {Value((40.0 + e_30007))}; invoke(t59944, NM(108), SITE(37064), t59945, uint32_t(1)); }); }))));
(void)({ const Value t59946 = P14_29998; ({ const Value t59947[] = {Value(a2_30008), Value(0.0), Value(5.0), Value(h4_30009), st4_30002}; invoke(t59946, NM(212), SITE(37065), t59947, uint32_t(5)); }); });
(void)({ const Value t59948 = P14_29998; ({ const Value t59949[] = {({ const Value t59950 = global(NM(136), SITE(37066)); ({ const Value t59951[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3521, "", 2, {Value(a2_30008), Value(h4_30009)}, 2))}; invoke(t59950, NM(80), SITE(37067), t59951, uint32_t(2)); }); }), st4_30002, Value(1.0)}; invoke(t59948, NM(213), SITE(37068), t59949, uint32_t(3)); }); });
}
} }
Value l_30003 = Value(array());
{ double e_30012 = 0.0;
for (; (e_30012 < 14.0); (e_30012 = (e_30012 + 1.0))) {
(void)({ const Value t59953 = l_30003; ({ const Value t59954[] = {listed({listed({Value((10.0 + (e_30012 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_30012 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_30012 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t59955 = T4_29997; ({ const Value t59956[] = {Value((60.0 + e_30012))}; invoke(t59955, NM(108), SITE(37069), t59956, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_30012 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t59957 = T4_29997; ({ const Value t59958[] = {Value((60.0 + e_30012))}; invoke(t59957, NM(108), SITE(37070), t59958, uint32_t(1)); }); })))))})})}; invoke(t59953, NM(5), SITE(37071), t59954, uint32_t(2)); }); });
} }
(void)({ const Value t59959 = P14_29998; ({ const Value t59960[] = {l_30003, st4_30002, Value(1.1)}; invoke(t59959, NM(213), SITE(37072), t59960, uint32_t(3)); }); });
for (Walk t59961(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t59961.next();) { const Value t59962 = listOf(t59961.now()); Value a2_30013 = element(t59962, 0.0); Value h4_30014 = element(t59962, 1.0); Value red_30015 = element(t59962, 2.0);
{
(void)({ const Value t59963 = P14_29998; ({ const Value t59964[] = {listed({listed({Value((num(a2_30013) - 3.4)), Value(0.0)}), listed({Value((num(a2_30013) - 2.0)), h4_30014}), listed({add(a2_30013, Value(2.0)), h4_30014}), listed({add(a2_30013, Value(3.4)), Value(0.0)})}), ({ const Value t59965[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_29999, undefined, t59965, uint32_t(1)); })}; invoke(t59963, NM(211), SITE(37073), t59964, uint32_t(2)); }); });
if (truthy(red_30015)) {
{ double e_30016 = 0.0;
for (; (e_30016 < 4.0); (e_30016 = (e_30016 + 1.0))) {
(void)({ const Value t59967 = P14_29998; ({ const Value t59968[] = {Value(({ double t59969 = (num(a2_30013) - 2.8); (t59969 + (0.16 * e_30016)); })), Value((num(h4_30014) * (0.32 + (e_30016 * 0.19)))), Value((5.4 - (0.3 * e_30016))), Value((num(h4_30014) * 0.09)), ({ const Value t59970[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_29999, undefined, t59970, uint32_t(1)); }), Value(false)}; invoke(t59967, NM(212), SITE(37074), t59968, uint32_t(6)); }); });
} }
}
(void)({ const Value t59971[] = {K_29995, P14_29998, a2_30013, h4_30014, Value(5.0), Value(60.0), Value(0.8), a2_30013}; call(G.steam_2851, undefined, t59971, uint32_t(8)); });
if ((less(({ const Value t59972[] = {K_29995}; call(G.eve3_2802, undefined, t59972, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K_29995, NM(105), SITE(37075))) * 2.2)), a2_30013))) > 0.0))) {
(void)({ const Value t59973 = T4_29997; ({ const Value t59974[] = {({ const Value t59975 = P14_29998; ({ const Value t59976[] = {a2_30013}; invoke(t59975, NM(90), SITE(37076), t59976, uint32_t(1)); }); }), ({ const Value t59977 = P14_29998; ({ const Value t59978[] = {h4_30014}; invoke(t59977, NM(207), SITE(37077), t59978, uint32_t(1)); }); }), Value(2.0), G.RED13_2786}; invoke(t59973, NM(190), SITE(37078), t59974, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t59979[] = {K_29995}; call(G.eve3_2802, undefined, t59979, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_30017 = Value(array());
{ double e_30018 = 0.0;
for (; (e_30018 < 90.0); (e_30018 = (e_30018 + 1.0))) {
(void)({ const Value t59981 = pts3_30017; ({ const Value t59982[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t59983 = T4_29997; ({ const Value t59984[] = {Value((100.0 + e_30018))}; invoke(t59983, NM(108), SITE(37079), t59984, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t59985 = T4_29997; ({ const Value t59986[] = {Value((200.0 + e_30018))}; invoke(t59985, NM(108), SITE(37080), t59986, uint32_t(1)); }); })), 2.4))))})}; invoke(t59981, NM(5), SITE(37081), t59982, uint32_t(1)); }); });
} }
(void)({ const Value t59987[] = {K_29995, P14_29998, pts3_30017, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t59988[] = {K_29995}; call(G.eve3_2802, undefined, t59988, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2129, undefined, t59987, uint32_t(6)); });
}
}
double fl_30004 = (6.0 + (2.0 * num(({ const Value t59989[] = {Value(3.0), Value(9.0), Value((num(get(K_29995, NM(105), SITE(37082))) * 3.0))}; call(G.noise_30, undefined, t59989, uint32_t(3)); }))));
(void)({ const Value t59990 = P14_29998; ({ const Value t59991[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_30004 * 0.6))), Value((-60.0)), Value((58.0 + fl_30004))}), listed({Value((-57.6)), Value((58.0 + (fl_30004 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t59992 = K_29995; ({ const Value t59993[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t59992, NM(198), SITE(37083), t59993, uint32_t(2)); }); })}; invoke(t59990, NM(461), SITE(37084), t59991, uint32_t(2)); }); });
(void)({ const Value t59994 = P14_29998; ({ const Value t59995[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st4_30002, Value(1.4)}; invoke(t59994, NM(213), SITE(37085), t59995, uint32_t(3)); }); });
if (less(({ const Value t59996[] = {K_29995}; call(G.eve3_2802, undefined, t59996, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t59997[] = {K_29995, ({ const Value t59998 = P14_29998; ({ const Value t59999[] = {Value((-60.0))}; invoke(t59998, NM(90), SITE(37086), t59999, uint32_t(1)); }); }), ({ const Value t60000 = P14_29998; ({ const Value t60001[] = {Value(62.0)}; invoke(t60000, NM(207), SITE(37087), t60001, uint32_t(1)); }); }), Value((30.0 * num(get(P14_29998, NM(200), SITE(37088))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t60002[] = {K_29995}; call(G.eve3_2802, undefined, t60002, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t59997, uint32_t(6)); });
}
return undefined;
}
Value w3520(const Call& c) { (void)c;  return Value(f3520(c[0], c[1], c[2])); }
// r 97753
Value f3604(double e_30599, Value sd_30578, Value n3_30591, double j_30593) { Globals& G = *now_; 
return ({ const Value t61144[] = {sd_30578, Value(((1920.0 + (num(n3_30591) * 20.0)) + e_30599)), Value(j_30593)}; call(G.hash_29, undefined, t61144, uint32_t(3)); });
}
// function 97784
Value w3614(const Call& c) { (void)c;     Value q2_30658 = c[0]; 
return Value((truthy(get(q2_30658, NM(1649), SITE(37686))) ? 1.0 : 0.0));
}
// ro 98049
Value f3632(Value p_30826) { 
return add(get(p_30826, NM(1651), SITE(37847)), Value(1.15));
}
Value w3632(const Call& c) { (void)c;  return Value(f3632(c[0])); }
// function 101126
Value w3738(const Call& c) { (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value out9_31469 = c.fn->held_()[1];  Value i_31569 = c[0]; Value X_31570 = c[1]; Value h4_31571 = c[2]; 
for (Walk t62571(listed({listed({add(L3_31470, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t62571.next();) { const Value t62572 = listOf(t62571.now()); Value o0_31572 = element(t62572, 0.0); Value w0_31573 = element(t62572, 1.0); Value j_31574 = element(t62572, 2.0);
if (less(({ const Value t62573[] = {j_31574}; call(h4_31571, undefined, t62573, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_31575 = (1.0 + (2.1 * num(({ const Value t62574[] = {j_31574, Value(1.0)}; call(h4_31571, undefined, t62574, uint32_t(2)); })))); double l_31576 = (1.3 + (5.2 * Jpow(num(({ const Value t62575[] = {j_31574, Value(2.0)}; call(h4_31571, undefined, t62575, uint32_t(2)); })), 1.5)));
(void)({ Value t62581 = add(X_31570, Value((3.0 * num(({ const Value t62576[] = {j_31574, Value(3.0)}; call(h4_31571, undefined, t62576, uint32_t(2)); }))))); Value t62582 = add(o0_31572, Value(({ double t62578 = (num(w0_31573) - w_31575); (t62578 * num(({ const Value t62577[] = {j_31574, Value(4.0)}; call(h4_31571, undefined, t62577, uint32_t(2)); }))); }))); Value t62583 = ({ Value t62580 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t62580, double(i32((num(({ const Value t62579[] = {j_31574, Value(5.0)}; call(h4_31571, undefined, t62579, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f3733(t62581, l_31576, t62582, w_31575, t62583, Value(function(w3739, "", 0, {h4_31571, j_31574}, 2)), MISSING, out9_31469); });
}
}
}
return undefined;
}
// function 103477
Value w3830(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_32223 = c.fn->held_()[0]; const double G15_32206 = num(c.fn->held_()[1]);  Value e_32230 = c[0]; 
return (less(({ const Value t63866[] = {Value(({ Value t63867 = element(e_32230, 1.0); (num(t63867) - num(get(s2_32223, NM(612), SITE(39276)))); }))}; call(G.abs10_3232, undefined, t63866, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_32230, 0.0), Value((num(element(e_32230, 1.0)) - G15_32206))}) : e_32230);
}
// function 103843
Value w3893(const Call& c) { (void)c;   const Value w_32506 = c.fn->held_()[0];  Value v_32526 = c[0]; 
return Value(less(v_32526, Value((num(w_32506) * 1.1)), 1));
}
// function 104178
Value w3939(const Call& c) { (void)c;     Value s2_32784 = c[0]; 
return Value(!truthy(get(s2_32784, NM(1272), SITE(40049))));
}
// at14 105849
Value f4084(Value u_33738, Value v_33739, Value p_33729, Value e_33730, Value X_33731, double w_33732, double m3_33728) { Globals& G = *now_; 
return listed({Value(({ double t66602 = ({ Value t66601 = element(p_33729, 0.0); (num(t66601) - num(element(e_33730, 0.0))); }); (t66602 + ((num(element(X_33731, 0.0)) * num(u_33738)) * w_33732)); })), Value((({ double t66604 = ({ Value t66603 = element(p_33729, 1.0); (num(t66603) - num(element(e_33730, 1.0))); }); (t66604 + (num(v_33739) * G.TALL6_3357)); }) - (6.0 / m3_33728))), Value(({ double t66606 = ({ Value t66605 = element(p_33729, 2.0); (num(t66605) - num(element(e_33730, 2.0))); }); (t66606 + ((num(element(X_33731, 2.0)) * num(u_33738)) * w_33732)); })), Value((0.5 + (num(u_33738) * 0.5))), Value((1.0 - num(v_33739)))});
}
// ok2 106155
Value f4128(double X_34001, Value q2_33992, Value out9_33991) { Globals& G = *now_; 
return ({ const bool t66966 = (less(Value(X_34001), get(q2_33992, NM(75), SITE(41513)), 1) && less(Value(X_34001), get(q2_33992, NM(76), SITE(41514)), 0)); !t66966 ? Value(t66966) : ({ const Value t66965[] = {get(out9_33991, NM(73), SITE(41515)), Value(X_34001), Value(14.0)}; call(G.clear_3379, undefined, t66965, uint32_t(3)); }); });
}
// prof 108935
Value f4282(Value z_34885, Value O2_34835, Value len_34625, Box* topH_34658, Value base9_34837, Value roof4_34838, Value E2_34614, Value bay4_34839) { Globals& G = *now_; 
const Value t68486 = listOf(({ const Value t68483 = O2_34835; ({ const Value t68484[] = {({ const Value t68485[] = {z_34885, Value(1.0), Value((num(len_34625) - 1.0))}; call(G.clamp_25, undefined, t68485, uint32_t(3)); })}; invoke(t68483, NM(6), SITE(42379), t68484, uint32_t(1)); }); })); Value t_34886 = element(t68486, 0.0); Value b_34887 = element(t68486, 1.0);
(void)(t_34886 = ({ const Value t68491 = ({ Value t68488; t68488 = ({ const Value t68489 = topH_34658->v; if (t68489.none()) goto L68487; ({ const Value t68490[] = {z_34885}; call(t68489, undefined, t68490, uint32_t(1)); }); }); L68487: t68488; }); !t68491.none() ? t68491 : t_34886; }));
(void)(b_34887 = Value(Jmax(num(base9_34837), ({ Value t68492 = b_34887; Jmin(num(t68492), (num(t_34886) - 6.0)); }))));
(void)(t_34886 = Value(Jmin(({ Value t68493 = t_34886; Jmax(num(t68493), num(add(b_34887, Value(5.0)))); }), num(roof4_34838))));
if (truthy(({ const Value t68496 = get(E2_34614, NM(1127), SITE(42380)); !truthy(t68496) ? t68496 : Value(less(z_34885, element(({ const Value t68494 = get(E2_34614, NM(1127), SITE(42381)); ({ const Value t68495[] = {Value((-1.0))}; invoke(t68494, NM(6), SITE(42382), t68495, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_34886 = Value(({ Value t68499 = t_34886; Jmin(num(t68499), ({ Value t68498 = add(b_34887, Value(5.0)); Jmax(num(t68498), num(({ const Value t68497[] = {get(E2_34614, NM(1127), SITE(42383)), z_34885}; call(G.line4_3444, undefined, t68497, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t68501 = ({ const Value t68500 = get(E2_34614, NM(173), SITE(42384)); !truthy(t68500) ? t68500 : Value(less(z_34885, element(get(E2_34614, NM(173), SITE(42385)), 0.0), 1)); }); !truthy(t68501) ? t68501 : Value(less(z_34885, element(get(E2_34614, NM(173), SITE(42386)), 1.0), 0)); }))) {
(void)(t_34886 = Value(({ Value t68502 = t_34886; Jmax(num(t68502), num(element(get(E2_34614, NM(173), SITE(42387)), 2.0))); })));
}
if (truthy(({ const Value t68504 = ({ const Value t68503 = bay4_34839; !truthy(t68503) ? t68503 : Value(less(z_34885, element(bay4_34839, 0.0), 1)); }); !truthy(t68504) ? t68504 : Value(less(z_34885, element(bay4_34839, 1.0), 0)); }))) {
(void)(t_34886 = Value(({ Value t68505 = t_34886; Jmin(num(t68505), num(get(get(E2_34614, NM(1765), SITE(42388)), NM(38), SITE(42389)))); })));
}
return listed({t_34886, b_34887});
}
// plan 109001
Value w4303(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_34614 = c.fn->held_()[0]; const Value len_34625 = c.fn->held_()[1];  Value z_34959 = c[0]; 
return ({ const Value t68626[] = {get(E2_34614, NM(424), SITE(42428)), Value((num(z_34959) / num(len_34625)))}; call(G.line4_3444, undefined, t68626, uint32_t(2)); });
}
// function 109299
Value w4370(const Call& c) { (void)c;   const Value s2_35332 = c.fn->held_()[0]; const Value M_2_35316 = c.fn->held_()[1]; const double S37_34619 = num(c.fn->held_()[2]); const double TT_34621 = num(c.fn->held_()[3]);  Value p_35351 = c[0]; 
return listed({Value(((6.0 + (({ double t68845 = ({ double t68844 = (num(element(p_35351, 0.0)) * num(s2_35332)); (t68844 - num(get(M_2_35316, NM(0), SITE(42513)))); }); (t68845 / num(get(M_2_35316, NM(30), SITE(42514)))); }) * 6.0)) / S37_34619)), Value((((S37_34619 - 6.0) - (({ double t68847 = ({ Value t68846 = element(p_35351, 1.0); (num(t68846) - num(get(M_2_35316, NM(33), SITE(42515)))); }); (t68847 / num(get(M_2_35316, NM(167), SITE(42516)))); }) * 6.0)) / TT_34621))});
}
// function 109333
Value w4381(const Call& c) { (void)c;     Value v_35397 = c[0]; 
return Value((num(v_35397) / 255.0));
}
// nearest 145713
Value f4613(Value from3_36715, Value list4_36716, Value dir_36717) { 
Value a2_36718 = ({ const Value t71788 = from3_36715; invoke(t71788, NM(36), SITE(44041), nullptr, uint32_t(0)); }); double ax2_36719 = (num(({ Value t71789 = get(a2_36718, NM(37), SITE(44042)); add(t71789, get(a2_36718, NM(272), SITE(44043))); })) / 2.0); double ay2_36720 = (num(({ Value t71790 = get(a2_36718, NM(38), SITE(44044)); add(t71790, get(a2_36718, NM(1817), SITE(44045))); })) / 2.0);
Value best2_36721 = null; double cost_36722 = 1000000000.0;
for (Walk t71791(list4_36716); t71791.next();) { Value e_36723 = t71791.now();
{
if (equal(e_36723, from3_36715)) {
continue;
}
Value b_36724 = ({ const Value t71792 = e_36723; invoke(t71792, NM(36), SITE(44046), nullptr, uint32_t(0)); }); double dx_36725 = ((num(({ Value t71793 = get(b_36724, NM(37), SITE(44047)); add(t71793, get(b_36724, NM(272), SITE(44048))); })) / 2.0) - ax2_36719); double dy_36726 = ((num(({ Value t71794 = get(b_36724, NM(38), SITE(44049)); add(t71794, get(b_36724, NM(1817), SITE(44050))); })) / 2.0) - ay2_36720); double gap3_36727 = (equal(dir_36717, TX(781)) ? ({ Value t71795 = get(a2_36718, NM(38), SITE(44051)); (num(t71795) - num(get(b_36724, NM(1817), SITE(44052)))); }) : (equal(dir_36717, TX(2623)) ? ({ Value t71796 = get(b_36724, NM(38), SITE(44053)); (num(t71796) - num(get(a2_36718, NM(1817), SITE(44054)))); }) : (equal(dir_36717, TX(35)) ? ({ Value t71797 = get(a2_36718, NM(37), SITE(44055)); (num(t71797) - num(get(b_36724, NM(272), SITE(44056)))); }) : ({ Value t71798 = get(b_36724, NM(37), SITE(44057)); (num(t71798) - num(get(a2_36718, NM(272), SITE(44058)))); }))));
if ((gap3_36727 < (-3.0))) {
continue;
}
double side7_36728 = ((equal(dir_36717, TX(781)) || equal(dir_36717, TX(2623))) ? ((Jmax(0.0, ({ double t71801 = ({ Value t71799 = get(a2_36718, NM(37), SITE(44059)); Jmax(num(t71799), num(get(b_36724, NM(37), SITE(44060)))); }); (t71801 - ({ Value t71800 = get(a2_36718, NM(272), SITE(44061)); Jmin(num(t71800), num(get(b_36724, NM(272), SITE(44062)))); })); })) * 2.0) + (std::fabs(dx_36725) * 0.2)) : ((Jmax(0.0, ({ double t71804 = ({ Value t71802 = get(a2_36718, NM(38), SITE(44063)); Jmax(num(t71802), num(get(b_36724, NM(38), SITE(44064)))); }); (t71804 - ({ Value t71803 = get(a2_36718, NM(1817), SITE(44065)); Jmin(num(t71803), num(get(b_36724, NM(1817), SITE(44066)))); })); })) * 6.0) + (std::fabs(dy_36726) * 0.3))); double c2_36729 = (Jmax(0.0, gap3_36727) + side7_36728);
if ((c2_36729 < cost_36722)) {
{
(void)(cost_36722 = c2_36729);
(void)(best2_36721 = e_36723);
}
}
}
}
return best2_36721;
}
// builder 145981
Value f4615(Value K_36733) { Globals& G = *now_; 
Box* HANDS2_36735 = box();
Box* FAULTS2_36736 = box();
Box* GEAR2_36737 = box();
Box* RIVALS2_36738 = box();
Box* note2_36739 = box();
Box* pay2_36740 = box();
Box* cash3_36741 = box();
Box* known4_36744 = box();
Box* stamp3_36746 = box();
Box* own8_36747 = box();
Box* ready7_36748 = box();
Box* between6_36750 = box();
Box* pick7_36751 = box();
Box* die2_36752 = box();
Box* ch2_36753 = box();
Box* go4_36754 = box();
Box* cond2_36755 = box();
Box* carName2_36756 = box();
Box* ours3_36757 = box();
Box* the2_36758 = box();
Box* a2_36760 = box();
Box* makeCar2_36761 = box();
Box* he2_36762 = box();
Box* his2_36763 = box();
Box* cap4_36764 = box();
Box* low9_36765 = box();
Box* money2_36766 = box();
Box* round53_36767 = box();
Box* clamp52_36768 = box();
Box* sec7_36769 = box();
Box* par_36770 = box();
Box* needs2_36771 = box();
Box* worth3_36773 = box();
Box* canHave2_36774 = box();
Box* show3_36775 = box();
Box* sponsorOffers2_36776 = box();
Box* OWNED2_36793 = box();
Box* bodily_36794 = box();
Box* fell_36802 = box();
Value did_36797 = Value(function(w4620, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0), Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(the2_36758), 0), Value(reinterpret_cast<uint64_t>(canHave2_36774), 0), Value(reinterpret_cast<uint64_t>(bodily_36794), 0), Value(reinterpret_cast<uint64_t>(known4_36744), 0), Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_36776), 0), Value(reinterpret_cast<uint64_t>(OWNED2_36793), 0)}, 0));
fell_36802->v = Value(function(w4629, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0)}, 0));
Value answer3_36807 = Value(function(w4634, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(a2_36760), 0), Value(reinterpret_cast<uint64_t>(own8_36747), 0), Value(reinterpret_cast<uint64_t>(cash3_36741), 0), Value(reinterpret_cast<uint64_t>(pay2_36740), 0), Value(reinterpret_cast<uint64_t>(worth3_36773), 0), Value(reinterpret_cast<uint64_t>(bodily_36794), 0), Value(reinterpret_cast<uint64_t>(show3_36775), 0), Value(reinterpret_cast<uint64_t>(money2_36766), 0), Value(reinterpret_cast<uint64_t>(between6_36750), 0), Value(reinterpret_cast<uint64_t>(known4_36744), 0), Value(reinterpret_cast<uint64_t>(OWNED2_36793), 0), Value(reinterpret_cast<uint64_t>(makeCar2_36761), 0), Value(reinterpret_cast<uint64_t>(pick7_36751), 0), Value(reinterpret_cast<uint64_t>(carName2_36756), 0), Value(reinterpret_cast<uint64_t>(low9_36765), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 0));
Value week2_36808 = Value(function(w4636, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(die2_36752), 0), Value(reinterpret_cast<uint64_t>(own8_36747), 0), Value(reinterpret_cast<uint64_t>(fell_36802), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_36738), 0), Value(reinterpret_cast<uint64_t>(he2_36762), 0), Value(reinterpret_cast<uint64_t>(his2_36763), 0), Value(reinterpret_cast<uint64_t>(a2_36760), 0)}, 0));
Value door4_36814 = Value(function(w4642, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(die2_36752), 0)}, 0));
Value page4_36815 = Value(function(w4647, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_36747), 0), K_36733, Value(reinterpret_cast<uint64_t>(ours3_36757), 0), Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(sec7_36769), 0), Value(reinterpret_cast<uint64_t>(par_36770), 0), Value(reinterpret_cast<uint64_t>(ch2_36753), 0), Value(reinterpret_cast<uint64_t>(go4_36754), 0), Value(reinterpret_cast<uint64_t>(money2_36766), 0), Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(low9_36765), 0), Value(reinterpret_cast<uint64_t>(HANDS2_36735), 0), Value(reinterpret_cast<uint64_t>(ready7_36748), 0), Value(reinterpret_cast<uint64_t>(cond2_36755), 0), Value(reinterpret_cast<uint64_t>(round53_36767), 0), Value(reinterpret_cast<uint64_t>(clamp52_36768), 0), Value(reinterpret_cast<uint64_t>(needs2_36771), 0), Value(reinterpret_cast<uint64_t>(GEAR2_36737), 0), Value(reinterpret_cast<uint64_t>(die2_36752), 0)}, 0));
Value wonder_36819 = Value(function(w4663, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(ours3_36757), 0), K_36733, Value(reinterpret_cast<uint64_t>(ch2_36753), 0)}, 0));
const Value t71811 = K_36733; needObject(t71811); Value CARS5_36734 = get(t71811, NM(1818), SITE(44073)); HANDS2_36735->v = get(t71811, NM(1819), SITE(44074)); FAULTS2_36736->v = get(t71811, NM(1820), SITE(44075)); GEAR2_36737->v = get(t71811, NM(1821), SITE(44076)); RIVALS2_36738->v = get(t71811, NM(1822), SITE(44077)); note2_36739->v = get(t71811, NM(456), SITE(44078)); pay2_36740->v = get(t71811, NM(843), SITE(44079)); cash3_36741->v = get(t71811, NM(683), SITE(44080)); Value evening2_36742 = get(t71811, NM(1823), SITE(44081)); Value need3_36743 = get(t71811, NM(1355), SITE(44082)); known4_36744->v = get(t71811, NM(1824), SITE(44083)); Value learn2_36745 = get(t71811, NM(1825), SITE(44084)); stamp3_36746->v = get(t71811, NM(1326), SITE(44085)); own8_36747->v = get(t71811, NM(74), SITE(44086)); ready7_36748->v = get(t71811, NM(1826), SITE(44087)); Value hit2_36749 = get(t71811, NM(838), SITE(44088)); between6_36750->v = get(t71811, NM(1361), SITE(44089)); pick7_36751->v = get(t71811, NM(901), SITE(44090)); die2_36752->v = get(t71811, NM(1827), SITE(44091)); ch2_36753->v = get(t71811, NM(1135), SITE(44092)); go4_36754->v = get(t71811, NM(900), SITE(44093)); cond2_36755->v = get(t71811, NM(1828), SITE(44094)); carName2_36756->v = get(t71811, NM(1829), SITE(44095)); ours3_36757->v = get(t71811, NM(85), SITE(44096)); the2_36758->v = get(t71811, NM(1830), SITE(44097)); Value The2_36759 = get(t71811, NM(1831), SITE(44098)); a2_36760->v = get(t71811, NM(75), SITE(44099)); makeCar2_36761->v = get(t71811, NM(1832), SITE(44100)); he2_36762->v = get(t71811, NM(754), SITE(44101)); his2_36763->v = get(t71811, NM(1833), SITE(44102)); cap4_36764->v = get(t71811, NM(570), SITE(44103)); low9_36765->v = get(t71811, NM(429), SITE(44104)); money2_36766->v = get(t71811, NM(866), SITE(44105)); round53_36767->v = get(t71811, NM(1834), SITE(44106)); clamp52_36768->v = get(t71811, NM(1461), SITE(44107)); sec7_36769->v = get(t71811, NM(1761), SITE(44108)); par_36770->v = get(t71811, NM(1807), SITE(44109)); needs2_36771->v = get(t71811, NM(1835), SITE(44110)); Value free4_36772 = get(t71811, NM(450), SITE(44111)); worth3_36773->v = get(t71811, NM(1836), SITE(44112)); canHave2_36774->v = get(t71811, NM(1837), SITE(44113)); show3_36775->v = get(t71811, NM(1016), SITE(44114)); sponsorOffers2_36776->v = get(t71811, NM(1838), SITE(44115));





OWNED2_36793->v = listed({TX(2624), TX(1101), TX(2625), TX(2626), TX(2627), TX(2628), TX(2360), TX(2534), TX(2629), TX(2476), TX(2630), TX(2631), TX(2632), TX(2633), TX(2634), TX(2635), TX(2636), TX(2637)}); bodily_36794->v = Value(function(w4685, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2));



Value A3_36800 = made(SHAPE(672), {Value(function(w4691, "rumour", 2, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, evening2_36742, Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(the2_36758), 0)}, 0)), Value(function(w4693, "engine", 4, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, Value(reinterpret_cast<uint64_t>(ready7_36748), 0), evening2_36742, Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0), Value(reinterpret_cast<uint64_t>(show3_36775), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(the2_36758), 0), Value(reinterpret_cast<uint64_t>(cash3_36741), 0), Value(reinterpret_cast<uint64_t>(pay2_36740), 0), Value(reinterpret_cast<uint64_t>(between6_36750), 0), Value(reinterpret_cast<uint64_t>(canHave2_36774), 0), hit2_36749, Value(reinterpret_cast<uint64_t>(pick7_36751), 0), Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(money2_36766), 0), Value(reinterpret_cast<uint64_t>(stamp3_36746), 0)}, 0)), Value(function(w4698, "begin", 3, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, Value(reinterpret_cast<uint64_t>(ready7_36748), 0), Value(reinterpret_cast<uint64_t>(cash3_36741), 0), Value(reinterpret_cast<uint64_t>(pay2_36740), 0), K_36733, Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(bodily_36794), 0), Value(reinterpret_cast<uint64_t>(OWNED2_36793), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 0)), Value(function(w4704, "step", 4, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(cash3_36741), 0), Value(reinterpret_cast<uint64_t>(pay2_36740), 0), K_36733, Value(reinterpret_cast<uint64_t>(note2_36739), 0), The2_36759, hit2_36749, did_36797, Value(reinterpret_cast<uint64_t>(HANDS2_36735), 0), Value(reinterpret_cast<uint64_t>(show3_36775), 0), Value(reinterpret_cast<uint64_t>(clamp52_36768), 0), Value(reinterpret_cast<uint64_t>(round53_36767), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0), Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(the2_36758), 0), Value(reinterpret_cast<uint64_t>(canHave2_36774), 0), Value(reinterpret_cast<uint64_t>(bodily_36794), 0), Value(reinterpret_cast<uint64_t>(known4_36744), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_36776), 0), Value(reinterpret_cast<uint64_t>(OWNED2_36793), 0)}, 0)), Value(function(w4705, "rest", 2, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(cash3_36741), 0), Value(reinterpret_cast<uint64_t>(pay2_36740), 0), did_36797, hit2_36749, Value(reinterpret_cast<uint64_t>(HANDS2_36735), 0), Value(reinterpret_cast<uint64_t>(show3_36775), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(carName2_36756), 0), Value(reinterpret_cast<uint64_t>(money2_36766), 0), Value(reinterpret_cast<uint64_t>(round53_36767), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0), Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(the2_36758), 0), Value(reinterpret_cast<uint64_t>(canHave2_36774), 0), Value(reinterpret_cast<uint64_t>(bodily_36794), 0), Value(reinterpret_cast<uint64_t>(known4_36744), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_36776), 0), Value(reinterpret_cast<uint64_t>(OWNED2_36793), 0)}, 0)), Value(function(w4708, "unswap", 2, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(cash3_36741), 0), Value(reinterpret_cast<uint64_t>(pay2_36740), 0), K_36733}, 0)), Value(function(w4710, "sellengine", 2, {free4_36772, need3_36743, Value(reinterpret_cast<uint64_t>(pay2_36740), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(money2_36766), 0), Value(reinterpret_cast<uint64_t>(round53_36767), 0)}, 0)), Value(function(w4713, "dream", 3, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(between6_36750), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(die2_36752), 0)}, 0)), Value(function(w4714, "idle", 2, {free4_36772, Value(reinterpret_cast<uint64_t>(own8_36747), 0), need3_36743, Value(reinterpret_cast<uint64_t>(ready7_36748), 0), Value(reinterpret_cast<uint64_t>(fell_36802), 0), Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0)}, 0))});

Value SITS3_36805 = made(SHAPE(673), {made(SHAPE(674), {Value(2.0), Value(function(w4719, "ok", 0, {}, 2))}), made(SHAPE(674), {Value(2.0), Value(function(w4720, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_36747), 0), Value(reinterpret_cast<uint64_t>(stamp3_36746), 0)}, 2))}), made(SHAPE(674), {Value(2.0), Value(function(w4721, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_36747), 0), Value(reinterpret_cast<uint64_t>(stamp3_36746), 0)}, 2))}), made(SHAPE(674), {Value(2.0), Value(function(w4722, "ok", 0, {}, 2))})});

Value late_36809 = Value(function(w4724, "late", 1, {answer3_36807, Value(reinterpret_cast<uint64_t>(stamp3_36746), 0), Value(reinterpret_cast<uint64_t>(note2_36739), 0), Value(reinterpret_cast<uint64_t>(a2_36760), 0), Value(reinterpret_cast<uint64_t>(own8_36747), 0), Value(reinterpret_cast<uint64_t>(cash3_36741), 0), Value(reinterpret_cast<uint64_t>(pay2_36740), 0), Value(reinterpret_cast<uint64_t>(worth3_36773), 0), Value(reinterpret_cast<uint64_t>(bodily_36794), 0), Value(reinterpret_cast<uint64_t>(show3_36775), 0), Value(reinterpret_cast<uint64_t>(money2_36766), 0), Value(reinterpret_cast<uint64_t>(between6_36750), 0), Value(reinterpret_cast<uint64_t>(known4_36744), 0), Value(reinterpret_cast<uint64_t>(OWNED2_36793), 0), Value(reinterpret_cast<uint64_t>(makeCar2_36761), 0), Value(reinterpret_cast<uint64_t>(pick7_36751), 0), Value(reinterpret_cast<uint64_t>(carName2_36756), 0), Value(reinterpret_cast<uint64_t>(low9_36765), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0)}, 2));
Value seen2_36810 = Value(function(w4725, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_36755), 0)}, 2));


Value shelfGroup_36820 = Value(function(w4731, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_36764), 0), Value(reinterpret_cast<uint64_t>(ch2_36753), 0), Value(reinterpret_cast<uint64_t>(cond2_36755), 0), Value(reinterpret_cast<uint64_t>(round53_36767), 0)}, 2));
return made(SHAPE(675), {A3_36800, SITS3_36805, week2_36808, late_36809, answer3_36807, did_36797, fell_36802->v, seen2_36810, door4_36814, page4_36815, wonder_36819, shelfGroup_36820, Value(function(w4736, "price", 1, {}, 2)), Value(function(w4737, "stepOf", 1, {}, 2)), G.kitOf_166, G.doomOf_167, G.bodyOf_161, G.engineOf_162});
}
// function 147675
Value w4785(const Call& c) { (void)c;     Value y_37313 = c[0]; 
return get(y_37313, NM(619), SITE(45457));
}
// d 150638
double f5012(Value i_38085) { Globals& G = *now_; 
return (truthy(element(G.T3_4417, i_38085)) ? ({ double t76143 = G.SHORT4_4493; (t76143 / (num(element(get(element(G.T3_4417, i_38085), NM(1808), SITE(48379)), 2.0)) / 3.6)); }) : 0.0);
}
// function 152336
Value w5128(const Call& c) { (void)c;   const Value X_38545 = c.fn->held_()[0]; const Value G15_38544 = c.fn->held_()[1]; const Value mx_38547 = c.fn->held_()[2]; const bool clu_38546 = truthy(c.fn->held_()[3]); const Value t_38548 = c.fn->held_()[4];  Value p_38551 = c[0]; 
(void)({ const Value t77148 = p_38551; ({ const Value t77149[] = {X_38545, Value(0.0), Value(function(w5129, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t77148, NM(410), SITE(49019), t77149, uint32_t(6)); }); });
(void)({ const Value t77150 = p_38551; ({ const Value t77151[] = {X_38545, Value(0.195), Value(function(w5130, "", 1, {G15_38544}, 2)), Value(0.0), Value(1.35), Value(1.35)}; invoke(t77150, NM(410), SITE(49020), t77151, uint32_t(6)); }); });
(void)({ const Value t77152 = p_38551; ({ const Value t77153[] = {Value((num(mx_38547) - 0.44)), Value(0.76), Value(function(w5131, "", 1, {Value(clu_38546), t_38548}, 2)), Value((clu_38546 ? 0.0 : (0.1 * std::sin((num(t_38548) * 2.0))))), Value(1.4)}; invoke(t77152, NM(410), SITE(49021), t77153, uint32_t(5)); }); });
return undefined;
}
// at14 152724
Value f5168(Value id_38707, Value P14_38651) { 
return element(get(P14_38651, NM(6), SITE(49187)), id_38707);
}
// function 154429
Value w5302(const Call& c) { (void)c;     Value p2_39155 = c[0]; 
return ({ const Value t78887 = listed({listed({TX(4109), TX(1680)}), listed({TX(4110), TX(3694)}), listed({TX(4111), TX(1608)})}); ({ const Value t78888[] = {Value(function(w5303, "", 2, {p2_39155}, 2))}; invoke(t78887, NM(12), SITE(49921), t78888, uint32_t(1)); }); });
}
// function 154773
Value w5338(const Call& c) { (void)c;   const Value p2_39226 = c.fn->held_()[0];  const Value t79136 = listOf(c[0]); Value a2_39227 = element(t79136, 0.0); Value b_39228 = element(t79136, 1.0); Value h4_39229 = element(t79136, 2.0); 
(void)({ const Value t79137 = p2_39226; ({ const Value t79138[] = {Value((num(b_39228) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_39227, Value(0.0)}; invoke(t79137, NM(108), SITE(50069), t79138, uint32_t(6)); }); });
(void)({ const Value t79139 = p2_39226; ({ const Value t79140[] = {b_39228, Value(0.15), Value(0.022), TX(4128), Value(0.0)}; invoke(t79139, NM(94), SITE(50070), t79140, uint32_t(5)); }); });
(void)({ const Value t79141 = p2_39226; ({ const Value t79142[] = {Value((num(b_39228) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_39229, Value(0.0)}; invoke(t79141, NM(108), SITE(50071), t79142, uint32_t(6)); }); });
return undefined;
}
// function 155598
Value w5384(const Call& c) { (void)c;     Value p2_39359 = c[0]; 
(void)({ const Value t79539 = p2_39359; ({ const Value t79540[] = {TX(4225), TX(4216)}; invoke(t79539, NM(768), SITE(50242), t79540, uint32_t(2)); }); });
return undefined;
}
// function 155954
Value w5483(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39656 = c.fn->held_()[0]; const Value up6_39660 = c.fn->held_()[1]; const bool off3_39661 = truthy(c.fn->held_()[2]);  Value p2_39668 = c[0]; 
return ({ const Value t80057[] = {p2_39668, t_39656, up6_39660, Value(off3_39661), Value(function(w5484, "", 1, {}, 2))}; call(G.loader_4864, undefined, t80057, uint32_t(5)); });
}
// caught 155975
Value f5489(Value c2_39678) { Globals& G = *now_; 
const Value t80080 = c2_39678; needObject(t80080); Value P14_39679 = get(t80080, NM(614), SITE(50638)); Value G15_39680 = get(t80080, NM(404), SITE(50639)); double hit2_39681 = 1.3; double len_39684 = 13.6; Value d_39685 = ({ const Value t80081[] = {TX(4270), Value((num(get(G15_39680, NM(110), SITE(50640))) - 0.25)), made(SHAPE(902), {Value(4.0), Value(1.0), made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4691, t80081, uint32_t(3)); });
(void)({ const Value t80090 = ({ const Value t80088 = ({ const Value t80086 = ({ const Value t80084 = ({ const Value t80082 = d_39685; ({ const Value t80083[] = {Value((num(get(G15_39680, NM(514), SITE(50641))) - 0.45)), Value(0.9)}; invoke(t80082, NM(900), SITE(50642), t80083, uint32_t(2)); }); }); ({ const Value t80085[] = {Value(1.0)}; invoke(t80084, NM(625), SITE(50643), t80085, uint32_t(1)); }); }); ({ const Value t80087[] = {TX(51), Value(0.8)}; invoke(t80086, NM(904), SITE(50644), t80087, uint32_t(2)); }); }); ({ const Value t80089[] = {TX(665), Value(40.0), made(SHAPE(98), {TX(614)})}; invoke(t80088, NM(904), SITE(50645), t80089, uint32_t(3)); }); }); invoke(t80090, NM(65), SITE(50646), nullptr, uint32_t(0)); });
return made(SHAPE(865), {Value(len_39684), listed({Value(9.6)}), Value(function(w5492, "view", 1, {P14_39679, G15_39680}, 2)), Value(array()), listed({listed({Value(0.0), TX(4272), Value(0.0), Value(0.6), Value((hit2_39681 + 1.26))}), listed({Value((hit2_39681 + 0.02)), TX(4260), Value(5.0), Value(0.1), Value((hit2_39681 + 0.88))}), listed({Value((hit2_39681 + 0.02)), TX(4273), Value(4.0), Value(0.15)}), listed({Value((hit2_39681 + 0.9)), TX(3793), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(956), Value(3.0)})}), Value(function(w5493, "at", 1, {P14_39679, G15_39680, Value(hit2_39681), d_39685}, 0))});
}
Value w5489(const Call& c) { (void)c;  return Value(f5489(c[0])); }
// function 156293
Value w5554(const Call& c) { (void)c;   const Value wx_39924 = c.fn->held_()[0]; const Value h4_39921 = c.fn->held_()[1]; const Value y_39929 = c.fn->held_()[2]; const Value k_39928 = c.fn->held_()[3]; const double l_39931 = num(c.fn->held_()[4]); const double W8_39933 = num(c.fn->held_()[5]); const double r_39932 = num(c.fn->held_()[6]); const Value t_39926 = c.fn->held_()[7];  Value p2_39943 = c[0]; 
(void)({ const Value t80590 = p2_39943; ({ const Value t80591[] = {wx_39924, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t80590, NM(108), SITE(50989), t80591, uint32_t(8)); }); });
double deep4_39944 = (((num(h4_39921) - num(y_39929)) / num(k_39928)) + 0.1);
(void)({ const Value t80592 = p2_39943; ({ const Value t80593[] = {Value(l_39931), Value((-deep4_39944)), Value(W8_39933), Value(deep4_39944), TX(4349), Value(0.0)}; invoke(t80592, NM(108), SITE(50990), t80593, uint32_t(6)); }); });
(void)({ const Value t80594 = p2_39943; ({ const Value t80595[] = {Value(l_39931), Value((-0.42)), Value(W8_39933), Value(0.13), ({ const Value t80596 = p2_39943; ({ const Value t80597[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3684)}), listed({Value(1.0), TX(4350)})}; invoke(t80596, NM(201), SITE(50991), t80597, uint32_t(6)); }); }), Value(1.0)}; invoke(t80594, NM(108), SITE(50992), t80595, uint32_t(6)); }); });
{ double a2_39946 = (std::floor((l_39931 / 0.09)) * 0.09);
for (; (a2_39946 < r_39932); (void)(a2_39946 = (a2_39946 + 0.09))) {
(void)({ const Value t80599 = p2_39943; ({ const Value t80600[] = {listed({listed({Value(a2_39946), Value((-0.41))}), listed({Value((a2_39946 + 0.045)), Value((-0.3))})}), TX(4351), Value(0.008)}; invoke(t80599, NM(168), SITE(50993), t80600, uint32_t(3)); }); });
} }
(void)({ const Value t80601 = p2_39943; ({ const Value t80602[] = {Value(l_39931), Value((-0.1)), Value(W8_39933), Value(0.1), TX(1619), Value(1.0)}; invoke(t80601, NM(108), SITE(50994), t80602, uint32_t(6)); }); });
{ double a2_39947 = (std::floor((l_39931 / 0.075)) * 0.075);
for (; (a2_39947 < r_39932); (void)(a2_39947 = (a2_39947 + 0.075))) {
(void)({ const Value t80604 = p2_39943; ({ const Value t80605[] = {Value((a2_39947 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4349), Value(0.0)}; invoke(t80604, NM(108), SITE(50995), t80605, uint32_t(6)); }); });
} }
(void)({ const Value t80606 = p2_39943; ({ const Value t80607[] = {listed({listed({Value(l_39931), Value(0.0)}), listed({Value(r_39932), Value(0.0)})}), TX(1644), Value(0.014)}; invoke(t80606, NM(168), SITE(50996), t80607, uint32_t(3)); }); });
{ double a2_39948 = ((std::floor((l_39931 / 1.5)) * 1.5) + 0.4);
for (; (a2_39948 < r_39932); (void)(a2_39948 = (a2_39948 + 1.5))) {
(void)({ const Value t80609 = p2_39943; ({ const Value t80610[] = {Value(a2_39948), Value((-0.29)), Value(0.07), Value(0.19), TX(2571), Value(1.0)}; invoke(t80609, NM(108), SITE(50997), t80610, uint32_t(6)); }); });
} }
double f3_39945 = Jmod((num(t_39926) * 0.9), 1.0);
{ double a2_39949 = (std::floor((l_39931 / 0.8)) * 0.8); double n3_39950 = 0.0;
for (; (a2_39949 < r_39932); (void)(a2_39949 = (a2_39949 + 0.8)), (n3_39950 = (n3_39950 + 1.0))) {
{
double u_39951 = Jmod((f3_39945 + (n3_39950 * 0.37)), 1.0);
(void)({ const Value t80612 = p2_39943; ({ const Value t80613[] = {listed({listed({Value((a2_39949 + 0.3)), Value(((-0.14) - (u_39951 * 0.1)))}), listed({Value((a2_39949 + 0.3)), Value(((-0.2) - (u_39951 * 0.1)))})}), glue({TX(4352), Value((0.28 * std::sin((u_39951 * M_PI)))), TX(76)}), Value(0.01)}; invoke(t80612, NM(168), SITE(50998), t80613, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 156997
Value w5658(const Call& c) { (void)c;   const Value visit3_40324 = c.fn->held_()[0]; const Value mem_40321 = c.fn->held_()[1];  Value id2_40330 = c[0]; 
return Value(((num(visit3_40324) - num(({ const Value t81256 = element(mem_40321, id2_40330); !t81256.none() ? t81256 : Value((-99.0)); }))) > 10.0));
}
// function 167178
Value w5823(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_41030 = c.fn->held_()[0]; Box* n3_41031 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t82730 = call(G.mutedHere_5357, undefined, nullptr, uint32_t(0)); !truthy(t82730) ? t82730 : ({ const Value t82728 = G.host3_5313; ({ const Value t82729[] = {TX(2631), made(SHAPE(1029), {Value(26.0), Value((num(own8_41030) * (1.0 - (num(n3_41031->v) / 6.0))))})}; invoke(t82728, NM(2269), SITE(52598), t82729, uint32_t(2)); }); }); });
}
// clear 45
Value w5906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t84178 = Value(array()); set(self, NM(1288), t84178, SITE(54215)); t84178; });
(void)({ const Value t84179 = Value(array()); set(self, NM(74), t84179, SITE(54216)); t84179; });
(void)({ const Value t84180 = Value(object()); set(self, NM(511), t84180, SITE(54217)); t84180; });
(void)({ const Value t84181 = Value(array()); set(self, NM(503), t84181, SITE(54218)); t84181; });
(void)({ const Value t84182 = Value(array()); set(self, NM(2383), t84182, SITE(54219)); t84182; });
(void)({ const double t84183 = 0.0; set(self, NM(1368), Value(t84183), SITE(54220)); t84183; });
(void)({ const double t84184 = 0.0; set(self, NM(1427), Value(t84184), SITE(54221)); t84184; });
(void)({ const double t84185 = 0.0; set(self, NM(616), Value(t84185), SITE(54222)); t84185; });
(void)({ const double t84186 = 0.0; set(self, NM(2384), Value(t84186), SITE(54223)); t84186; });
(void)({ const Value t84187 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(80), t84187, SITE(54224)); t84187; });
(void)({ const Value t84188 = null; set(self, NM(2385), t84188, SITE(54225)); t84188; });
return undefined;
}
// function 1391
Value w6047(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t85790 = self; invoke(t85790, NM(2493), SITE(55616), nullptr, uint32_t(0)); });
}
// constructor 1506
Value w6055(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t85897 = c[0]; if (t85897.undef()) t85897 = Value(0.7); Value hz_41961 = t85897; Value t85898 = c[1]; if (t85898.undef()) t85898 = Value(6.0); Value follow2_41962 = t85898; Value t85899 = c[2]; if (t85899.undef()) t85899 = Value(60.0); Value every_41963 = t85899; 
(void)({ const Value t85900 = hz_41961; set(self, NM(2498), t85900, SITE(55754)); t85900; });
(void)({ const Value t85901 = follow2_41962; set(self, NM(2499), t85901, SITE(55755)); t85901; });
(void)({ const Value t85902 = every_41963; set(self, NM(276), t85902, SITE(55756)); t85902; });
(void)({ const Value t85903 = Value(object()); set(self, NM(200), t85903, SITE(55757)); t85903; });
return self;
}
// function 1702
Value w6089(const Call& c) { (void)c;     Value c2_42084 = c[0]; 
return listed({element(c2_42084, 0.0), c2_42084});
}
// function 2299
Value w6173(const Call& c) { (void)c;   const Value clamp52_42350 = c.fn->held_()[0]; const Value p_42513 = c.fn->held_()[1];  Value f3_42518 = c[0]; Value i_42519 = c[1]; 
double x_42520 = ({ double t87062 = ((-119.0) + (num(i_42519) * 66.0)); (t87062 + (40.0 * num(({ const Value t87061[] = {f3_42518}; call(clamp52_42350, undefined, t87061, uint32_t(1)); })))); });
(void)({ const Value t87063 = p_42513; ({ const Value t87064[] = {TX(5146), Value(2.4), Value(x_42520), Value(71.0), Value(x_42520), Value(83.0)}; invoke(t87063, NM(204), SITE(56654), t87064, uint32_t(6)); }); });
return undefined;
}
// max 3459
Value w6259(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3735
Value w6284(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_42351 = c.fn->held_()[0]; const Value volt2_42356 = c.fn->held_()[1]; const Value water5_42353 = c.fn->held_()[2]; const Value fuel2_42354 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value clamp52_42350 = c.fn->held_()[5]; const Value SANS3_42361 = c.fn->held_()[6]; const Value SOFT7_42365 = c.fn->held_()[7]; const Value U2_42359 = c.fn->held_()[8];  Value p_43349 = c[0]; Value S37_43350 = c[1]; Value D9_43351 = c[2]; Value v_43352 = c[3]; 
Value t_43353 = get(v_43352, NM(104), SITE(57876)); Value N8_43354 = TX(5145); Value hub2_43355 = TX(5553);
(void)({ const Value t89198 = listed({({ const Value t89194[] = {t_43353}; call(oilP2_42351, undefined, t89194, uint32_t(1)); }), ({ const Value t89195[] = {t_43353}; call(volt2_42356, undefined, t89195, uint32_t(1)); }), ({ const Value t89196[] = {t_43353}; call(water5_42353, undefined, t89196, uint32_t(1)); }), ({ const Value t89197[] = {t_43353, D9_43351}; call(fuel2_42354, undefined, t89197, uint32_t(2)); })}); ({ const Value t89199[] = {Value(function(w6285, "", 2, {p_43349, clk2_42348, clamp52_42350, N8_43354, hub2_43355, self}, 2))}; invoke(t89198, NM(12), SITE(57877), t89199, uint32_t(1)); }); });
(void)({ const Value t89205 = listed({listed({TX(5342), ({ const Value t89200 = get(v_43352, NM(81), SITE(57878)); !truthy(t89200) ? t89200 : Value(!truthy(get(t_43353, NM(2273), SITE(57879)))); })}), listed({TX(5342), ({ const Value t89203 = ({ const Value t89201 = get(v_43352, NM(81), SITE(57880)); !truthy(t89201) ? t89201 : get(t_43353, NM(2273), SITE(57881)); }); !truthy(t89203) ? t89203 : Value(less(({ const Value t89202 = get(t_43353, NM(2511), SITE(57882)); truthy(t89202) ? t89202 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5068), ({ const Value t89204 = get(v_43352, NM(81), SITE(57883)); !truthy(t89204) ? t89204 : Value(!!truthy(get(t_43353, NM(2535), SITE(57884)))); })}), listed({TX(5342), Value(!!truthy(get(t_43353, NM(527), SITE(57885))))})}); ({ const Value t89206[] = {Value(function(w6286, "", 2, {p_43349}, 2))}; invoke(t89205, NM(12), SITE(57886), t89206, uint32_t(1)); }); });
(void)f6146(p_43349, get(v_43352, NM(881), SITE(57887)), Value(58.0), Value(42.0), 11.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t89207 = p_43349; ({ const Value t89208[] = {get(v_43352, NM(57), SITE(57888)), Value((-58.0)), Value(42.0), Value(15.0), ({ const Value t89209 = v_43352; ({ const Value t89210[] = {TX(5550), TX(5467)}; invoke(t89209, NM(205), SITE(57889), t89210, uint32_t(2)); }); }), ({ Obj* t89211 = object(2); copyInto(t89211, SANS3_42361); t89211->put(NM(2493), Value(16.0)); Value{t89211}; })}; invoke(t89207, NM(2521), SITE(57890), t89208, uint32_t(6)); }); });
for (Walk t89212(listed({listed({Value(58.0), ({ const Value t89214[] = {Value(((-140.0) + (268.0 * num(f6151(v_43352, f6147(D9_43351), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89214, uint32_t(1)); })}), listed({Value((-58.0)), ({ const Value t89215 = p_43349; ({ const Value t89216[] = {S37_43350, get(v_43352, NM(28), SITE(57891))}; invoke(t89215, NM(1370), SITE(57892), t89216, uint32_t(2)); }); })})})); t89212.next();) { const Value t89213 = listOf(t89212.now()); Value X_43363 = element(t89213, 0.0); Value w_43364 = element(t89213, 1.0);
{
(void)({ const Value t89217 = p_43349; ({ const Value t89218[] = {X_43363, Value(6.0), w_43364, TX(5047), Value(52.0), Value(3.2), N8_43354, Value(0.0)}; invoke(t89217, NM(527), SITE(57893), t89218, uint32_t(8)); }); });
(void)({ const Value t89219 = p_43349; ({ const Value t89220[] = {X_43363, Value(6.0), Value(10.6), hub2_43355}; invoke(t89219, NM(215), SITE(57894), t89220, uint32_t(4)); }); });
(void)({ const Value t89221 = p_43349; ({ const Value t89222[] = {X_43363, Value(6.0), Value(10.6), Value(0.9), TX(5466)}; invoke(t89221, NM(313), SITE(57895), t89222, uint32_t(5)); }); });
}
}
return undefined;
}
// health 7260
Value w6566(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_44914 = c[0]; Value px3_44915 = c[1]; Value top2_44916 = c[2]; Value name_44917 = c[3]; Value v_44918 = c[4]; Value right_44919 = c[5]; 
Value c2_44920 = (less(v_44918, Value(60.0), 1) ? get(G.C_114, NM(59), SITE(60695)) : (less(v_44918, Value(25.0), 1) ? get(G.C_114, NM(58), SITE(60696)) : get(G.C_114, NM(1080), SITE(60697)))); double w_44921 = 44.0; Value l_44922 = (truthy(right_44919) ? Value((num(px3_44915) - w_44921)) : px3_44915);
(void)({ const Value t93474 = ({ const Value t93473[] = {Value(10.5)}; call(G.F_115, undefined, t93473, uint32_t(1)); }); set(x_44914, NM(48), t93474, SITE(60698)); t93474; });
(void)({ const Value t93475 = get(G.C_114, NM(218), SITE(60699)); set(x_44914, NM(49), t93475, SITE(60700)); t93475; });
(void)({ const Value t93476 = TX(35); set(x_44914, NM(52), t93476, SITE(60701)); t93476; });
(void)({ const Value t93477 = TX(2417); set(x_44914, NM(1708), t93477, SITE(60702)); t93477; });
(void)({ const Value t93478 = TX(6181); set(x_44914, NM(140), t93478, SITE(60703)); t93478; });
(void)({ const double t93479 = 2.0; set(x_44914, NM(144), Value(t93479), SITE(60704)); t93479; });
(void)({ const Value t93480 = TX(72); set(x_44914, NM(138), t93480, SITE(60705)); t93480; });
(void)({ const Value t93481 = x_44914; ({ const Value t93482[] = {name_44917, l_44922, add(top2_44916, Value(9.5))}; invoke(t93481, NM(1709), SITE(60706), t93482, uint32_t(3)); }); });
(void)({ const Value t93483 = get(G.C_114, NM(59), SITE(60707)); set(x_44914, NM(49), t93483, SITE(60708)); t93483; });
(void)({ const Value t93484 = x_44914; ({ const Value t93485[] = {name_44917, l_44922, add(top2_44916, Value(9.5))}; invoke(t93484, NM(53), SITE(60709), t93485, uint32_t(3)); }); });
(void)({ Value t93487 = add(l_44922, Value(w_44921)); Value t93488 = add(top2_44916, Value(9.5)); f19(x_44914, Value(std::ceil(num(v_44918))), t93487, t93488, ({ const Value t93486[] = {Value(10.5), Value(600.0)}; call(G.F_115, undefined, t93486, uint32_t(2)); }), c2_44920, undefined); });
(void)({ const Value t93489 = get(G.C_114, NM(1481), SITE(60710)); set(x_44914, NM(49), t93489, SITE(60711)); t93489; });
(void)({ const Value t93490 = x_44914; ({ const Value t93491[] = {l_44922, add(top2_44916, Value(12.5)), Value(w_44921), Value(2.5)}; invoke(t93490, NM(243), SITE(60712), t93491, uint32_t(4)); }); });
(void)({ const Value t93492 = c2_44920; set(x_44914, NM(49), t93492, SITE(60713)); t93492; });
(void)({ const Value t93493 = x_44914; ({ const Value t93494[] = {l_44922, add(top2_44916, Value(12.5)), Value((w_44921 * num(({ const Value t93495[] = {Value((num(v_44918) / 100.0))}; call(G.clamp3_170, undefined, t93495, uint32_t(1)); })))), Value(2.5)}; invoke(t93493, NM(243), SITE(60714), t93494, uint32_t(4)); }); });
return undefined;
}
// sightOf 7826
Value w6597(const Call& c) { Globals& G = *now_; (void)c;     Value land_45044 = c[0]; Value what_45045 = c[1]; 
return ({ const Value t93713 = ({ Value t93711; t93711 = ({ const Value t93712 = element(G.OWN_245, land_45044); if (t93712.none()) goto L93710; element(t93712, what_45045); }); L93710: t93711; }); truthy(t93713) ? t93713 : element(G.SIGHTS_247, what_45045); });
}
// matAt 10432
Value w6766(const Call& c) { (void)c;     Value K_45911 = c[0]; Value z_45912 = c[1]; 
const Value t95600 = K_45911; needObject(t95600); Value css11_45913 = get(t95600, NM(198), SITE(62181)); Value mixc14_45914 = get(t95600, NM(199), SITE(62182)); Value L3_45915 = get(t95600, NM(154), SITE(62183)); double dark4_45916 = (0.5 * (1.0 - num(get(L3_45915, NM(231), SITE(62184))))); Value mat5_45917 = Value(function(w6767, "mat5", 1, {css11_45913, mixc14_45914, K_45911, z_45912, L3_45915, Value(dark4_45916)}, 2));
(void)({ const Value t95601 = Value(function(w6768, "", 1, {K_45911, mat5_45917, css11_45913, mixc14_45914, z_45912, L3_45915, Value(dark4_45916)}, 2)); set(mat5_45917, NM(230), t95601, SITE(62185)); t95601; });
return mat5_45917;
}
// lit2 10532
Value w6774(const Call& c) { (void)c;     Value K_45949 = c[0]; Value T4_45950 = c[1]; 
const Value t95732 = K_45949; needObject(t95732); Value c2_45951 = get(t95732, NM(110), SITE(62256)); Value L3_45952 = get(t95732, NM(154), SITE(62257)); Value css11_45953 = get(t95732, NM(198), SITE(62258)); Value mixc14_45954 = get(t95732, NM(199), SITE(62259)); Value v_45955 = ({ const Value t95733 = L3_45952; ({ const Value t95734[] = {Value(0.18)}; invoke(t95733, NM(232), SITE(62260), t95734, uint32_t(1)); }); }); Value base9_45956 = get(T4_45950, NM(206), SITE(62261));
if (less(v_45955, Value(0.02), 0)) {
return T4_45950;
}
Value made4_45957 = construct(global(NM(375), SITE(62262)), nullptr, uint32_t(0)); Value mat5_45958 = Value(function(w6775, "mat5", 2, {base9_45956, made4_45957, mixc14_45954, K_45949, T4_45950, L3_45952, css11_45953, v_45955, c2_45951}, 2));
(void)({ const Value t95735 = get(base9_45956, NM(230), SITE(62263)); set(mat5_45958, NM(230), t95735, SITE(62264)); t95735; });
return ({ Obj* t95736 = object(2); copyInto(t95736, T4_45950); t95736->put(NM(206), mat5_45958); Value{t95736}; });
}
// function 10737
Value w6800(const Call& c) { Globals& G = *now_; (void)c;   const Value K_46055 = c.fn->held_()[0]; const Value i_46056 = c.fn->held_()[1];  Value z_46057 = c[0]; 
(void)({ const Value t95930[] = {K_46055, add(get(i_46056, NM(64), SITE(62412)), Value(40.0)), z_46057, TX(937), TX(6221)}; call(G.cab_411, undefined, t95930, uint32_t(5)); });
for (Walk t95931(listed({Value(0.0), Value(1.0)})); t95931.next();) { Value e_46058 = t95931.now();
{
Value P14_46059 = f92(K_46055, made(SHAPE(31), {({ const Value t95932 = K_46055; ({ const Value t95933[] = {Value(({ double t95934 = (num(get(i_46056, NM(64), SITE(62413))) - 40.0); (t95934 + (num(e_46058) * 26.0)); })), z_46057}; invoke(t95932, NM(268), SITE(62414), t95933, uint32_t(2)); }); }), add(({ const Value t95935 = K_46055; ({ const Value t95936[] = {({ const Value t95937 = get(K_46055, NM(63), SITE(62415)); ({ const Value t95938[] = {Value(({ double t95939 = (num(get(i_46056, NM(64), SITE(62416))) - 40.0); (t95939 + (num(e_46058) * 26.0)); })), z_46057}; invoke(t95937, NM(6), SITE(62417), t95938, uint32_t(2)); }); }), z_46057}; invoke(t95935, NM(269), SITE(62418), t95936, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t95940 = get(K_46055, NM(166), SITE(62419)); (num(t95940) / num(add(z_46057, get(K_46055, NM(257), SITE(62420))))); })), ({ const Value t95941[] = {K_46055, z_46057}; call(G.matAt_395, undefined, t95941, uint32_t(2)); }), ({ const Value t95942 = K_46055; ({ const Value t95943[] = {get(K_46055, NM(204), SITE(62421)), Value(0.5)}; invoke(t95942, NM(198), SITE(62422), t95943, uint32_t(2)); }); }), Value(function(w6801, "r", 1, {i_46056, e_46058}, 2))}), undefined);
(void)({ const Value t95944 = P14_46059; ({ const Value t95945[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t95944, NM(212), SITE(62423), t95945, uint32_t(5)); }); });
(void)({ const Value t95946 = P14_46059; ({ const Value t95947[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t95948 = K_46055; ({ const Value t95949[] = {({ const Value t95950 = K_46055; ({ const Value t95951[] = {({ const Value t95952 = get(K_46055, NM(154), SITE(62424)); ({ const Value t95953[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t95952, NM(237), SITE(62425), t95953, uint32_t(1)); }); }), G.WARM3_276, Value((0.8 * num(({ const Value t95954 = get(K_46055, NM(154), SITE(62426)); ({ const Value t95955[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t95954, NM(81), SITE(62427), t95955, uint32_t(4)); }); }))))}; invoke(t95950, NM(199), SITE(62428), t95951, uint32_t(3)); }); })}; invoke(t95948, NM(198), SITE(62429), t95949, uint32_t(1)); }); })}; invoke(t95946, NM(212), SITE(62430), t95947, uint32_t(5)); }); });
(void)({ const Value t95956 = P14_46059; ({ const Value t95957[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t95956, NM(211), SITE(62431), t95957, uint32_t(2)); }); });
(void)({ const Value t95958 = P14_46059; ({ const Value t95959[] = {(truthy(e_46058) ? TX(6222) : TX(6223)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t95958, NM(60), SITE(62432), t95959, uint32_t(4)); }); });
}
}
return undefined;
}
// chamois 12022
Value w6889(const Call& c) { (void)c;     Value K_46667 = c[0]; Value q2_46668 = c[1]; 
(void)({ const Value t97505 = K_46667; ({ const Value t97506[] = {q2_46668, TX(1805), made(SHAPE(1211), {Value(12.0), (less(get(K_46667, NM(307), SITE(63485)), Value(0.4), 1) ? listed({listed({TX(6278)})}) : listed({listed({TX(6279)})}))})}; invoke(t97505, NM(1430), SITE(63486), t97506, uint32_t(3)); }); });
return undefined;
}
// onionchurch 13529
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value K_47336 = c[0]; Value i_47337 = c[1]; Value T4_47338 = c[2]; 
(void)({ Value t99703 = get(T4_47338, NM(90), SITE(65060)); Value t99704 = add(get(T4_47338, NM(33), SITE(65061)), Value(1.0)); double t99705 = (num(get(T4_47338, NM(200), SITE(65062))) * 1.16); f203(K_47336, t99703, t99704, Value(t99705), made(SHAPE(1231), {get(i_47337, NM(86), SITE(65063)), Value(true), get(T4_47338, NM(206), SITE(65064)), get(T4_47338, NM(204), SITE(65065))})); });
Value P14_47339 = f92(K_47336, T4_47338, made(SHAPE(1199), {Value(1.0)}));
(void)({ const Value t99706 = P14_47339; ({ const Value t99707[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_280, Value(1.5)}; invoke(t99706, NM(133), SITE(65066), t99707, uint32_t(8)); }); });
(void)({ const Value t99708 = P14_47339; ({ const Value t99709[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_47337, NM(86), SITE(65067))}; invoke(t99708, NM(222), SITE(65068), t99709, uint32_t(9)); }); });
(void)({ const Value t99710 = P14_47339; ({ const Value t99711[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t99710, NM(212), SITE(65069), t99711, uint32_t(5)); }); });
(void)({ const Value t99712 = P14_47339; ({ const Value t99713[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(72), Value(Jmod(num(get(i_47337, NM(86), SITE(65070))), 5.0))}; invoke(t99712, NM(229), SITE(65071), t99713, uint32_t(5)); }); });
(void)({ const Value t99714 = P14_47339; ({ const Value t99715[] = {Value(46.0), Value(0.0), Value(13.0), TX(72), Value(2.0)}; invoke(t99714, NM(229), SITE(65072), t99715, uint32_t(5)); }); });
return undefined;
}
// tanks 14605
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48009 = c[0]; Value r_48010 = c[1]; Value s2_48011 = c[2]; 
double n3_48012 = (3.0 + double(i32((num(({ const Value t101705[] = {Value(2.0)}; call(r_48010, undefined, t101705, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_48013 = 0.0;
for (; (e_48013 < n3_48012); (e_48013 = (e_48013 + 1.0))) {
{
double w_48014 = (15.0 + (7.0 * num(({ const Value t101707[] = {s2_48011, Value(e_48013)}; call(G.hash_29, undefined, t101707, uint32_t(2)); })))); double a2_48015 = ((e_48013 - (n3_48012 / 2.0)) * 23.0); double h4_48016 = (11.0 + (5.0 * num(({ const Value t101708[] = {s2_48011, Value(e_48013), Value(1.0)}; call(G.hash_29, undefined, t101708, uint32_t(3)); }))));
(void)({ const Value t101709 = P14_48009; ({ const Value t101710[] = {Value(a2_48015), Value((-1.0)), Value(w_48014), Value((h4_48016 + 1.0)), ({ Value t101712 = listed({listed({Value(212.0), Value(212.0), Value(204.0)}), listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t101712, double(i32((num(({ const Value t101711[] = {s2_48011, Value(e_48013), Value(2.0)}; call(G.hash_29, undefined, t101711, uint32_t(3)); })) * 3.0)) | i32(0.0))); })}; invoke(t101709, NM(223), SITE(66239), t101710, uint32_t(5)); }); });
(void)({ const Value t101713 = P14_48009; ({ const Value t101714[] = {listed({listed({listed({Value(a2_48015), Value(h4_48016)}), listed({Value((a2_48015 + w_48014)), Value(h4_48016)})}), listed({listed({Value((a2_48015 + (w_48014 * 0.2))), Value(0.0)}), listed({Value((a2_48015 + (w_48014 * 0.7))), Value(h4_48016)})})}), get(P14_48009, NM(205), SITE(66240)), Value(0.7)}; invoke(t101713, NM(213), SITE(66241), t101714, uint32_t(3)); }); });
}
} }
(void)({ const Value t101715 = P14_48009; ({ const Value t101716[] = {listed({listed({listed({Value(((-n3_48012) * 11.5)), Value(2.0)}), listed({Value((n3_48012 * 11.5)), Value(2.0)})})}), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(1.4)}; invoke(t101715, NM(213), SITE(66242), t101716, uint32_t(3)); }); });
return undefined;
}
// species 15557
Value w7121(const Call& c) { (void)c;     Value r_48273 = c[0]; 
return (less(r_48273, Value(0.55), 0) ? listed({TX(94), Value(8.0), Value(16.0)}) : (less(r_48273, Value(0.85), 0) ? listed({TX(6320), Value(7.0), Value(13.0)}) : listed({TX(79), Value(0.8), Value(2.4)})));
}
// amber 15809
Value w7144(const Call& c) { Globals& G = *now_; (void)c;     Value K_48390 = c[0]; Value q2_48391 = c[1]; Value T4_48392 = c[2]; 
if (!truthy(({ const Value t102458[] = {K_48390}; call(G.out_522, undefined, t102458, uint32_t(1)); }))) {
return undefined;
}
{ double e_48393 = 0.0;
for (; (e_48393 < 3.0); (e_48393 = (e_48393 + 1.0))) {
{
Value g_48394 = ({ const Value t102460[] = {K_48390, Value(14.0), Value(0.5), Value((num(({ const Value t102461 = T4_48392; ({ const Value t102462[] = {Value(e_48393)}; invoke(t102461, NM(108), SITE(66738), t102462, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_283, undefined, t102460, uint32_t(4)); });
(void)({ const Value t102463 = K_48390; ({ const Value t102464[] = {({ Value t102466 = ({ Value t102465 = get(q2_48391, NM(64), SITE(66739)); add(t102465, Value(((e_48393 - 1.0) * 7.0))); }); add(t102466, get(g_48394, NM(0), SITE(66740))); }), get(q2_48391, NM(88), SITE(66741)), ({ Obj* t102467 = object(6); copyInto(t102467, ({ const Value t102468 = K_48390; ({ const Value t102469[] = {({ Value t102470 = get(q2_48391, NM(92), SITE(66742)); add(t102470, Value(e_48393)); })}; invoke(t102468, NM(330), SITE(66743), t102469, uint32_t(1)); }); })); t102467->put(NM(95), TX(616)); t102467->put(NM(10), TX(925)); t102467->put(NM(96), get(g_48394, NM(96), SITE(66744))); t102467->put(NM(125), Value(3.0)); t102467->put(NM(126), ({ Value t102471 = listed({TX(6284), TX(6336), TX(6337)}); element(t102471, e_48393); })); Value{t102467}; })}; invoke(t102463, NM(107), SITE(66745), t102464, uint32_t(3)); }); });
}
} }
(void)({ G.art_5605; undefined; });
return undefined;
}
// pickers 15841
Value w7147(const Call& c) { Globals& G = *now_; (void)c;     Value K_48407 = c[0]; Value q2_48408 = c[1]; Value T4_48409 = c[2]; 
Value P14_48410 = f92(K_48407, T4_48409, undefined); Value doy_48411 = ({ const Value t102506[] = {K_48407}; call(G.doyOf_284, undefined, t102506, uint32_t(1)); }); bool on13_48412 = (less(doy_48411, Value(236.0), 1) && less(doy_48411, Value(300.0), 0));
{ double e_48413 = 0.0;
for (; (e_48413 < 3.0); (e_48413 = (e_48413 + 1.0))) {
{
(void)({ const Value t102508 = P14_48410; ({ const Value t102509[] = {Value((3.0 + (e_48413 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t102508, NM(212), SITE(66775), t102509, uint32_t(5)); }); });
if (on13_48412) {
(void)({ const Value t102510[] = {({ Obj* t102511 = object(2); copyInto(t102511, P14_48410); t102511->put(NM(215), Value(function(w7148, "disc", 5, {P14_48410}, 2))); Value{t102511}; }), Value((3.1 + (e_48413 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_531, undefined, t102510, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t102512[] = {K_48407}; call(G.out_522, undefined, t102512, uint32_t(1)); }))) {
return undefined;
}
if (on13_48412) {
{
for (Walk t102513(listed({Value((-3.0)), Value(0.0)})); t102513.next();) { Value a2_48419 = t102513.now();
(void)({ const Value t102514 = P14_48410; ({ const Value t102515[] = {listed({listed({listed({a2_48419, Value(0.0)}), listed({add(a2_48419, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_48419, Value(1.4)), Value(0.0)}), listed({add(a2_48419, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_48419, Value(0.2)), Value(1.0)}), listed({add(a2_48419, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_48419, Value(0.45)), Value(2.0)}), listed({add(a2_48419, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t102514, NM(213), SITE(66776), t102515, uint32_t(3)); }); });
}
(void)({ const Value t102516[] = {K_48407, q2_48408, Value(1.4), made(SHAPE(1252), {TX(616), TX(62), Value(1.0)})}; call(G.one2_524, undefined, t102516, uint32_t(4)); });
(void)({ const Value t102517[] = {K_48407, q2_48408, Value((-1.4)), made(SHAPE(1249), {TX(950), Value((-1.0)), Value(2.0), TX(6338)}), Value(1.0)}; call(G.one2_524, undefined, t102517, uint32_t(5)); });
(void)({ const Value t102518[] = {K_48407, q2_48408, Value(2.6), made(SHAPE(3), {TX(616), Value(1.0)}), Value(2.0)}; call(G.one2_524, undefined, t102518, uint32_t(5)); });
}
} else {
{
(void)({ const Value t102519[] = {K_48407, q2_48408, Value(0.0), made(SHAPE(1252), {TX(616), TX(925), Value(1.0)})}; call(G.one2_524, undefined, t102519, uint32_t(4)); });
}
}
(void)({ const Value t102520 = K_48407; ({ const Value t102521[] = {made(SHAPE(430), {TX(1781), add(get(q2_48408, NM(64), SITE(66777)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(6339), Value(0.0), Value(1.0), Value(true)}), get(q2_48408, NM(88), SITE(66778)), get(T4_48409, NM(1418), SITE(66779))}; invoke(t102520, NM(1455), SITE(66780), t102521, uint32_t(3)); }); });
return undefined;
}
// from 17584
Value w7230(const Call& c) { (void)c;     Value dx_48844 = c[0]; Value dy_48845 = c[1]; Value k_48846 = c[2]; Value c2_48847 = c[3]; 
double l_48848 = ({ const double t103637 = Jhypot(num(dx_48844), num(dy_48845)); truthy(t103637) ? t103637 : 1.0; });
return made(SHAPE(399), {Value((num(dx_48844) / l_48848)), Value((num(dy_48845) / l_48848)), k_48846, c2_48847});
}
// function 17962
Value w7242(const Call& c) { (void)c;   const Value n3_48879 = c.fn->held_()[0];  Value i_48880 = c[0]; 
return Value(equal(Value(Jmod(num(i_48880), 3.0)), n3_48879));
}
// skis 18067
Value w7256(const Call& c) { (void)c;     Value c2_48904 = c[0]; Value a2_48905 = c[1]; Value b_48906 = c[2]; Value y_48907 = c[3]; 
for (Walk t103731(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t103731.next();) { const Value t103732 = listOf(t103731.now()); Value u_48908 = element(t103732, 0.0); Value d_48909 = element(t103732, 1.0);
{
(void)({ const Value t103733 = c2_48904; ({ const Value t103734[] = {add(Value((num(a2_48905) - 0.1)), d_48909), add(add(y_48907, Value(0.1)), u_48908)}; invoke(t103733, NM(148), SITE(67496), t103734, uint32_t(2)); }); });
(void)({ const Value t103735 = c2_48904; ({ const Value t103736[] = {Value((num(add(b_48906, Value(0.25))) - num(d_48909))), add(add(y_48907, Value(0.1)), u_48908)}; invoke(t103735, NM(147), SITE(67497), t103736, uint32_t(2)); }); });
(void)({ const Value t103737 = c2_48904; ({ const Value t103738[] = {Value((num(add(b_48906, Value(0.4))) - num(d_48909))), add(add(y_48907, Value(0.1)), u_48908), Value((num(add(b_48906, Value(0.46))) - num(d_48909))), add(add(y_48907, Value(0.2)), u_48908)}; invoke(t103737, NM(329), SITE(67498), t103738, uint32_t(4)); }); });
}
}
(void)({ const Value t103739 = c2_48904; ({ const Value t103740[] = {add(a2_48905, Value(0.3)), y_48907}; invoke(t103739, NM(148), SITE(67499), t103740, uint32_t(2)); }); });
(void)({ const Value t103741 = c2_48904; ({ const Value t103742[] = {add(a2_48905, Value(0.3)), add(y_48907, Value(0.26))}; invoke(t103741, NM(147), SITE(67500), t103742, uint32_t(2)); }); });
(void)({ const Value t103743 = c2_48904; ({ const Value t103744[] = {Value((num(b_48906) - 0.2)), y_48907}; invoke(t103743, NM(148), SITE(67501), t103744, uint32_t(2)); }); });
(void)({ const Value t103745 = c2_48904; ({ const Value t103746[] = {Value((num(b_48906) - 0.2)), add(y_48907, Value(0.26))}; invoke(t103745, NM(147), SITE(67502), t103746, uint32_t(2)); }); });
return undefined;
}
// in 19105
Value w7307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_49072 = c[0]; Value b_49073 = c[1]; 
return add(a2_49072, Value(({ double t104215 = (num(b_49073) - num(a2_49072)); (t104215 * num(({ const Value t104214 = self; invoke(t104214, NM(1251), SITE(67975), nullptr, uint32_t(0)); }))); })));
}
// function 19265
Value w7322(const Call& c) { (void)c;   const Value prep_49180 = c.fn->held_()[0]; const Value L3_49171 = c.fn->held_()[1]; const Value V3_49165 = c.fn->held_()[2]; const Value moto2_49162 = c.fn->held_()[3];  Value o2_49182 = c[0]; 
(void)({ const Value t104527[] = {o2_49182}; call(prep_49180, undefined, t104527, uint32_t(1)); });
(void)({ const Value t104528 = L3_49171; set(o2_49182, NM(129), t104528, SITE(68280)); t104528; });
(void)({ const double t104529 = 1200.0; set(o2_49182, NM(312), Value(t104529), SITE(68281)); t104529; });
(void)({ const double t104530 = 9.0; set(o2_49182, NM(459), Value(t104530), SITE(68282)); t104530; });
(void)({ const double t104531 = 9.0; set(o2_49182, NM(1023), Value(t104531), SITE(68283)); t104531; });
(void)({ const Value t104533 = ({ const Value t104532 = V3_49165; set(o2_49182, NM(570), t104532, SITE(68284)); t104532; }); set(o2_49182, NM(450), t104533, SITE(68285)); t104533; });
(void)({ const double t104534 = 7.5; set(o2_49182, NM(91), Value(t104534), SITE(68286)); t104534; });
(void)({ const bool t104535 = !truthy(moto2_49162); set(o2_49182, NM(2620), Value(t104535), SITE(68287)); t104535; });
(void)({ const double t104536 = 3.4; set(o2_49182, NM(2621), Value(t104536), SITE(68288)); t104536; });
(void)({ const double t104537 = 3.4; set(o2_49182, NM(574), Value(t104537), SITE(68289)); t104537; });
(void)({ const double t104538 = 0.4; set(o2_49182, NM(275), Value(t104538), SITE(68290)); t104538; });
(void)({ const double t104539 = Jmax(num(get(o2_49182, NM(38), SITE(68291))), 72.0); set(o2_49182, NM(38), Value(t104539), SITE(68292)); t104539; });
(void)({ const double t104540 = Jmax(num(get(o2_49182, NM(568), SITE(68293))), 190.0); set(o2_49182, NM(568), Value(t104540), SITE(68294)); t104540; });
return undefined;
}
// oncoming 19659
Value w7370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49395 = c[0]; Value v_49396 = c[1]; Value st4_49397 = c[2]; 
Value T4_49398 = get(self, NM(811), SITE(68903)); Value l_49399 = get(T4_49398, NM(168), SITE(68904)); double dv2_49400 = (5.0 + (3.0 * num(({ const Value t105088 = self; invoke(t105088, NM(1251), SITE(68905), nullptr, uint32_t(0)); })))); Value P14_49401 = ({ const Value t105089 = get(T4_49398, NM(1181), SITE(68906)); ({ const Value t105090[] = {add(s2_49395, Value(200.0))}; invoke(t105089, NM(6), SITE(68907), t105090, uint32_t(1)); }); }); double top2_49402 = (truthy(get(P14_49401, NM(448), SITE(68911))) ? ({ double t105091 = (num(get(P14_49401, NM(448), SITE(68908))) / 3.6); (t105091 * num(element(get(get(T4_49398, NM(811), SITE(68909)), NM(459), SITE(68910)), 0.0))); }) : 99.0); double u_49403 = Jmin((top2_49402 - dv2_49400), (num(({ const Value t105092 = T4_49398; ({ const Value t105093[] = {P14_49401}; invoke(t105092, NM(1893), SITE(68912), t105093, uint32_t(1)); }); })) * 0.8)); double tm_49404 = Jmax(3.4, ({ double t105094 = (G.FAR_652 + 25.0); (t105094 / num(add(v_49396, Value(u_49403)))); })); Value x_49405 = add(add(s2_49395, Value((tm_49404 * num(add(v_49396, Value(u_49403)))))), Value(6.0));
if ((((u_49403 < 11.0) || !truthy(({ const Value t105095 = self; ({ const Value t105096[] = {s2_49395, add(add(x_49405, Value((dv2_49400 * tm_49404))), Value(60.0)), get(P14_49401, NM(448), SITE(68913))}; invoke(t105095, NM(1524), SITE(68914), t105096, uint32_t(3)); }); }))) || !truthy(({ const Value t105097 = self; ({ const Value t105098[] = {s2_49395, add(add(x_49405, Value((dv2_49400 * tm_49404))), Value(60.0))}; invoke(t105097, NM(2643), SITE(68915), t105098, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t105099(listed({Value(60.0), Value(200.0), Value(400.0)})); t105099.next();) { Value a3_49409 = t105099.now();
{
Value p_49410 = ({ const Value t105100 = get(T4_49398, NM(1181), SITE(68916)); ({ const Value t105101[] = {add(s2_49395, a3_49409)}; invoke(t105100, NM(6), SITE(68917), t105101, uint32_t(1)); }); });
if (truthy(({ const Value t105105 = ({ const Value t105104 = ({ const Value t105103 = ({ const bool t105102 = less(get(p_49410, NM(461), SITE(68918)), Value((1.0 / 380.0)), 1); t105102 ? Value(t105102) : get(p_49410, NM(432), SITE(68919)); }); truthy(t105103) ? t105103 : get(p_49410, NM(79), SITE(68920)); }); truthy(t105104) ? t105104 : Value(less(get(p_49410, NM(97), SITE(68921)), Value(1.0), 1)); }); truthy(t105105) ? t105105 : Value(less(get(p_49410, NM(1803), SITE(68922)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t105112 = ({ const Value t105106 = l_49399; ({ const Value t105107[] = {Value(function(w7371, "", 1, {s2_49395, x_49405}, 2))}; invoke(t105106, NM(8), SITE(68923), t105107, uint32_t(1)); }); }); truthy(t105112) ? t105112 : ({ const Value t105110 = ({ const Value t105108 = get(T4_49398, NM(30), SITE(68924)); ({ const Value t105109[] = {s2_49395, add(x_49405, Value(60.0))}; invoke(t105108, NM(73), SITE(68925), t105109, uint32_t(2)); }); }); ({ const Value t105111[] = {Value(function(w7372, "", 1, {}, 2))}; invoke(t105110, NM(8), SITE(68926), t105111, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_49406 = Value(function(w7373, "calm2", 1, {Value(u_49403), Value(dv2_49400)}, 2)); Value a2_49407 = ({ const Value t105113 = T4_49398; ({ const Value t105114[] = {x_49405, Value((-1.0)), ({ const Value t105115 = get(T4_49398, NM(30), SITE(68927)); ({ const Value t105116[] = {x_49405, Value(0.0)}; invoke(t105115, NM(6), SITE(68928), t105116, uint32_t(2)); }); }), Value(0.0), get(st4_49397, NM(1378), SITE(68929)), null, calm2_49406}; invoke(t105113, NM(437), SITE(68930), t105114, uint32_t(7)); }); });
if (!truthy(a2_49407)) {
return undefined;
}
if (truthy(({ const Value t105117 = regex(TX(6406), ""); ({ const Value t105118[] = {get(a2_49407, NM(117), SITE(68931))}; invoke(t105117, NM(196), SITE(68932), t105118, uint32_t(1)); }); }))) {
{
(void)({ const Value t105119 = l_49399; ({ const Value t105120[] = {({ const Value t105121 = l_49399; ({ const Value t105122[] = {a2_49407}; invoke(t105121, NM(334), SITE(68933), t105122, uint32_t(1)); }); }), Value(1.0)}; invoke(t105119, NM(292), SITE(68934), t105120, uint32_t(2)); }); });
return undefined;
}
}
Value b_49408 = ({ const Value t105123 = T4_49398; ({ const Value t105124[] = {add(x_49405, Value((dv2_49400 * tm_49404))), Value((-1.0)), ({ const Value t105125 = get(T4_49398, NM(30), SITE(68935)); ({ const Value t105126[] = {x_49405, Value(0.0)}; invoke(t105125, NM(6), SITE(68936), t105126, uint32_t(2)); }); }), Value(0.0), get(st4_49397, NM(1378), SITE(68937)), null, calm2_49406}; invoke(t105123, NM(437), SITE(68938), t105124, uint32_t(7)); }); });
if (truthy(({ const bool t105127 = !truthy(b_49408); t105127 ? Value(t105127) : get(b_49408, NM(567), SITE(68939)); }))) {
{
for (Walk t105128(listed({a2_49407, b_49408})); t105128.next();) { Value o_49414 = t105128.now();
if (truthy(o_49414)) {
(void)({ const Value t105129 = l_49399; ({ const Value t105130[] = {({ const Value t105131 = l_49399; ({ const Value t105132[] = {o_49414}; invoke(t105131, NM(334), SITE(68940), t105132, uint32_t(1)); }); }), Value(1.0)}; invoke(t105129, NM(292), SITE(68941), t105130, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t105133 = u_49403; set(a2_49407, NM(150), Value(t105133), SITE(68942)); t105133; });
(void)({ const double t105134 = (u_49403 + dv2_49400); set(b_49408, NM(150), Value(t105134), SITE(68943)); t105134; });
(void)({ const double t105135 = 1.0; set(b_49408, NM(498), Value(t105135), SITE(68944)); t105135; });
(void)({ const double t105136 = (1.0 - num(get(get(b_49408, NM(529), SITE(68945)), NM(200), SITE(68946)))); set(b_49408, NM(6), Value(t105136), SITE(68947)); t105136; });
(void)({ const double t105137 = 1.0; set(b_49408, NM(2640), Value(t105137), SITE(68948)); t105137; });
(void)({ const Value t105138 = made(SHAPE(1287), {a2_49407, b_49408, Value(dv2_49400), null, add(get(T4_49398, NM(105), SITE(68949)), Value(tm_49404)), Value(u_49403), Value((top2_49402 - dv2_49400))}); set(self, NM(1128), t105138, SITE(68950)); t105138; });
({ const Value t105139 = get(self, NM(2224), SITE(68951)); const Value t105141 = get(t105139, NM(71), SITE(68952)); const double t105142 = (num(t105141) + 1.0); set(t105139, NM(71), Value(t105142), SITE(68953)); t105142; });
(void)({ const Value t105145 = ({ const Value t105143 = self; ({ const Value t105144[] = {st4_49397, Value(2.2)}; invoke(t105143, NM(276), SITE(68954), t105144, uint32_t(2)); }); }); set(self, NM(1414), t105145, SITE(68955)); t105145; });
return undefined;
}
// find 20248
Value w7419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49674 = c[0]; Value t_49675 = c[1]; Value me_49676 = c[2]; Value W8_49677 = c[3]; Value t105732 = c[4]; if (t105732.undef()) t105732 = ({ const Value t105733 = self; ({ const Value t105734[] = {o_49674, t_49675, me_49676, W8_49677}; invoke(t105733, NM(73), SITE(69589), t105734, uint32_t(4)); }); }); Value list4_49678 = t105732; 
Value E2_49679 = ({ const Value t105735 = self; ({ const Value t105736[] = {o_49674, W8_49677}; invoke(t105735, NM(1287), SITE(69590), t105736, uint32_t(2)); }); }); Value h4_49680 = ({ const Value t105737[] = {o_49674}; call(G.halfOf_675, undefined, t105737, uint32_t(1)); }); Value z0_49681 = ({ const Value t105738 = self; ({ const Value t105739[] = {o_49674}; invoke(t105738, NM(88), SITE(69591), t105739, uint32_t(1)); }); }); Value lo_49682 = add(add(get(E2_49679, NM(1036), SITE(69592)), h4_49680), Value(0.05)); double hi_49683 = ((num(get(E2_49679, NM(600), SITE(69593))) - num(h4_49680)) - 0.05);
if (less(Value(hi_49683), lo_49682, 0)) {
return null;
}
for (Walk t105740(listed({Value(G.GAP_676), Value(G.TIGHT_677)})); t105740.next();) { Value gap3_49684 = t105740.now();
{
Box* best2_49685 = box(null);
Value at14_49686 = Value(function(w7420, "at14", 2, {lo_49682, Value(hi_49683), o_49674, z0_49681, h4_49680, list4_49678, gap3_49684, E2_49679, me_49676, Value(reinterpret_cast<uint64_t>(best2_49685), 0), self}, 2));
{ double l_49692 = 0.0;
for (; ({ double t105742 = l_49692; (t105742 < std::floor(num(add(get(get(E2_49679, NM(529), SITE(69594)), NM(97), SITE(69595)), Value(0.02))))); }); (l_49692 = (l_49692 + 1.0))) {
(void)({ const Value t105743[] = {Value(({ double t105745 = G.OURS_33; (t105745 + ({ double t105744 = G.LANE_32; (t105744 * l_49692); })); })), Value(0.0)}; call(at14_49686, undefined, t105743, uint32_t(2)); });
} }
{ double l_49693 = 0.0;
for (; ({ double t105747 = l_49693; (t105747 < std::floor(num(add(get(get(E2_49679, NM(529), SITE(69596)), NM(200), SITE(69597)), Value(0.02))))); }); (l_49693 = (l_49693 + 1.0))) {
(void)({ const Value t105748[] = {({ Value t105751 = ({ const Value t105749[] = {get(E2_49679, NM(529), SITE(69598))}; call(G.base_39, undefined, t105749, uint32_t(1)); }); add(t105751, Value(({ double t105750 = G.LANE_32; (t105750 * l_49693); }))); }), Value(0.0)}; call(at14_49686, undefined, t105748, uint32_t(2)); });
} }
(void)({ const Value t105752[] = {z0_49681, Value(0.0)}; call(at14_49686, undefined, t105752, uint32_t(2)); });
(void)({ const Value t105753[] = {lo_49682, Value(0.2)}; call(at14_49686, undefined, t105753, uint32_t(2)); });
(void)({ const Value t105754[] = {Value(hi_49683), Value(0.2)}; call(at14_49686, undefined, t105754, uint32_t(2)); });
for (Walk t105755(list4_49678); t105755.next();) { Value e_49694 = t105755.now();
{
(void)({ const Value t105756[] = {Value(((num(get(e_49694, NM(75), SITE(69599))) - num(h4_49680)) - num(gap3_49684))), Value(0.12)}; call(at14_49686, undefined, t105756, uint32_t(2)); });
(void)({ const Value t105757[] = {add(add(get(e_49694, NM(76), SITE(69600)), h4_49680), gap3_49684), Value(0.12)}; call(at14_49686, undefined, t105757, uint32_t(2)); });
}
}
if (truthy(best2_49685->v)) {
return best2_49685->v;
}
}
}
return null;
}
// at14 20253
Value w7420(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value lo_49682 = c.fn->held_()[0]; const double hi_49683 = num(c.fn->held_()[1]); const Value o_49674 = c.fn->held_()[2]; const Value z0_49681 = c.fn->held_()[3]; const Value h4_49680 = c.fn->held_()[4]; const Value list4_49678 = c.fn->held_()[5]; const Value gap3_49684 = c.fn->held_()[6]; const Value E2_49679 = c.fn->held_()[7]; const Value me_49676 = c.fn->held_()[8]; Box* best2_49685 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value z_49687 = c[0]; Value k_49688 = c[1]; 
if ((less(z_49687, Value((num(lo_49682) - 0.000001)), 0) || less(z_49687, Value((hi_49683 + 0.000001)), 1))) {
return undefined;
}
Value slack_49689 = ({ const Value t105758 = self; ({ const Value t105759[] = {o_49674, z0_49681, z_49687, h4_49680, list4_49678, gap3_49684}; invoke(t105758, NM(196), SITE(69601), t105759, uint32_t(6)); }); });
if (equal(slack_49689, null)) {
return undefined;
}
bool wrong_49690 = (less(get(o_49674, NM(96), SITE(69604)), Value(0.0), 1) ? less(z_49687, get(E2_49679, NM(528), SITE(69602)), 1) : less(z_49687, get(E2_49679, NM(528), SITE(69603)), 0)); Value u_49691 = ({ Value t105768 = ({ Value t105765 = add(add(({ const Value t105760 = self; ({ const Value t105761[] = {o_49674, Value((num(z_49687) - num(z0_49681)))}; invoke(t105760, NM(2534), SITE(69605), t105761, uint32_t(2)); }); }), Value((wrong_49690 ? 0.9 : 0.0))), k_49688); add(t105765, Value(((({ double t105764 = (num(z_49687) - (num(({ Value t105762 = get(me_49676, NM(75), SITE(69606)); add(t105762, get(me_49676, NM(76), SITE(69607))); })) / 2.0)); (t105764 * (num(z0_49681) - (num(({ Value t105763 = get(me_49676, NM(75), SITE(69608)); add(t105763, get(me_49676, NM(76), SITE(69609))); })) / 2.0))); }) < 0.0) ? 0.3 : 0.0))); }); add(t105768, Value((0.4 * Jmax(0.0, (1.0 - ({ double t105767 = ({ double t105766 = (num(z_49687) - num(h4_49680)); (t105766 - num(get(me_49676, NM(76), SITE(69610)))); }); Jmax(t105767, ((num(get(me_49676, NM(75), SITE(69611))) - num(z_49687)) - num(h4_49680))); })))))); });
if ((!truthy(best2_49685->v) || less(u_49691, get(best2_49685->v, NM(834), SITE(69612)), 0))) {
(void)(best2_49685->v = made(SHAPE(1298), {z_49687, slack_49689, u_49691, Value(wrong_49690), Value(false), get(self, NM(436), SITE(69613))}));
}
return undefined;
}
// at14 20340
Value f7433(Value k_49769, Value L3_49762, Value o_49749, Value m3_49764, Value e_49757, Value W8_49752) { 
return ({ Arr* t105913 = array(2); spread(t105913, L3_49762); t105913->push(({ Obj* t105914 = object(4); t105914->put(NM(529), o_49749); copyInto(t105914, ({ const Value t105915[] = {k_49769}; call(m3_49764, undefined, t105915, uint32_t(1)); })); t105914->put(NM(1120), get(e_49757, NM(1120), SITE(69727))); t105914->put(NM(1121), W8_49752); Value{t105914}; })); Value{t105913}; });
}
// function 21039
Value w7486(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_50072 = c[0]; 
return ({ const bool t106914 = !truthy(element(q2_50072, 3.0)); t106914 ? Value(t106914) : ({ const Value t106911 = q2_50072; const Value t106912 = element(t106911, Value(3.0)); ({ const Value t106913[] = {get(self, NM(921), SITE(70785))}; call(t106912, t106911, t106913, uint32_t(1)); }); }); });
}
// flute 22329
Value w7581(const Call& c) { Globals& G = *now_; (void)c;     Value t_50532 = c[0]; 
return made(SHAPE(1321), {listed({Value(0.26), Value((0.12 + (0.01 * num(({ const Value t108331[] = {Value((num(t_50532) * 9.0))}; call(G.sin2_709, undefined, t108331, uint32_t(1)); })))))}), listed({Value(0.16), Value(0.1)}), Value((0.05 * num(({ const Value t108332[] = {Value((num(t_50532) * 2.0))}; call(G.sin2_709, undefined, t108332, uint32_t(1)); }))))});
}
// rake 22364
Value w7607(const Call& c) { Globals& G = *now_; (void)c;     Value t_50557 = c[0]; 
return made(SHAPE(1332), {listed({Value((0.3 + (0.16 * num(({ const Value t108372[] = {Value((num(t_50557) * 2.0))}; call(G.sin2_709, undefined, t108372, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t108373[] = {Value((num(t_50557) * 2.0))}; call(G.sin2_709, undefined, t108373, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// spell 23425
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value T4_50700 = c[0]; Value id_50701 = c[1]; Value every_50702 = c[2]; Value chance_50703 = c[3]; Value from3_50704 = c[4]; Value to_50705 = c[5]; Value ramp_50706 = c[6]; Value n3_50707 = c[7]; 
double u_50708 = ({ double t108615 = (num(T4_50700) / num(every_50702)); (t108615 + Jmod(({ double t108614 = (num(id_50701) * 0.37); (t108614 + (num(n3_50707) * 0.619)); }), 1.0)); }); Value i_50709 = ({ const Value t108616[] = {Value(u_50708)}; call(G.floor_737, undefined, t108616, uint32_t(1)); }); double f3_50710 = (u_50708 - num(i_50709));
return Value((less(({ const Value t108620[] = {Value(double(i32(num(id_50701)) | i32(0.0))), n3_50707, i_50709}; call(G.hash_29, undefined, t108620, uint32_t(3)); }), chance_50703, 0) ? ({ Value t108619 = ({ const Value t108617[] = {Value(f3_50710), from3_50704, add(from3_50704, ramp_50706)}; call(G.ease_28, undefined, t108617, uint32_t(3)); }); (num(t108619) * (1.0 - num(({ const Value t108618[] = {Value(f3_50710), Value((num(to_50705) - num(ramp_50706))), to_50705}; call(G.ease_28, undefined, t108618, uint32_t(3)); })))); }) : 0.0));
}
// bays 26550
Value w7759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51084 = c[0]; Value b_51085 = c[1]; Value side7_51086 = c[2]; 
Value out9_51087 = Value(array());
for (Walk t109304(listed({listed({Value(G.SPOT_840), Value(false)}), listed({Value(G.TOWN_834), Value(true)})})); t109304.next();) { const Value t109305 = listOf(t109304.now()); Value G15_51088 = element(t109305, 0.0); Value town2_51089 = element(t109305, 1.0);
{ double n3_51090 = std::floor(((num(a2_51084) - 40.0) / num(G15_51088)));
for (; ({ double t109307 = (n3_51090 * num(G15_51088)); less(Value(t109307), add(b_51085, Value(40.0)), 0); }); (n3_51090 = (n3_51090 + 1.0))) {
{
Value q2_51091 = ({ const Value t109308 = self; ({ const Value t109309[] = {Value(n3_51090), side7_51086, town2_51089}; invoke(t109308, NM(807), SITE(72939), t109309, uint32_t(3)); }); });
if (truthy(({ const Value t109311 = ({ const Value t109310 = q2_51091; !truthy(t109310) ? t109310 : Value(less(get(q2_51091, NM(76), SITE(72940)), a2_51084, 1)); }); !truthy(t109311) ? t109311 : Value(less(get(q2_51091, NM(75), SITE(72941)), b_51085, 0)); }))) {
(void)({ const Value t109312 = out9_51087; ({ const Value t109313[] = {q2_51091}; invoke(t109312, NM(5), SITE(72942), t109313, uint32_t(1)); }); });
}
}
} }
}
return out9_51087;
}
// shop 27696
Value w7849(const Call& c) { (void)c;     Value K_51362 = c[0]; Value i_51363 = c[1]; Value B12_51364 = c[2]; Value T4_51365 = c[3]; 
(void)({ const Value t110219 = B12_51364; ({ const Value t110220[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t110221 = T4_51365; ({ const Value t110222[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t110221, NM(614), SITE(73624), t110222, uint32_t(1)); }); })}; invoke(t110219, NM(235), SITE(73625), t110220, uint32_t(5)); }); });
(void)({ const Value t110223 = B12_51364; ({ const Value t110224[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t110225 = T4_51365; ({ const Value t110226[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t110225, NM(614), SITE(73626), t110226, uint32_t(1)); }); })}; invoke(t110223, NM(235), SITE(73627), t110224, uint32_t(5)); }); });
(void)({ const Value t110227 = T4_51365; ({ const Value t110228[] = {B12_51364}; invoke(t110227, NM(398), SITE(73628), t110228, uint32_t(1)); }); });
(void)({ const Value t110229 = B12_51364; ({ const Value t110230[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t110231 = T4_51365; ({ const Value t110232[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t110231, NM(614), SITE(73629), t110232, uint32_t(1)); }); })}; invoke(t110229, NM(250), SITE(73630), t110230, uint32_t(2)); }); });
for (Walk t110233(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t110233.next();) { Value x_51366 = t110233.now();
(void)({ const Value t110234 = B12_51364; ({ const Value t110235[] = {Value((num(x_51366) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t110236 = T4_51365; ({ const Value t110237[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t110236, NM(614), SITE(73631), t110237, uint32_t(1)); }); })}; invoke(t110234, NM(235), SITE(73632), t110235, uint32_t(5)); }); });
}
(void)({ const Value t110238 = B12_51364; ({ const Value t110239[] = {TX(6461), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t110240 = K_51362; ({ const Value t110241[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t110240, NM(198), SITE(73633), t110241, uint32_t(2)); }); }), Value(700.0)}; invoke(t110238, NM(60), SITE(73634), t110239, uint32_t(6)); }); });
(void)({ const Value t110242 = B12_51364; ({ const Value t110243[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t110244 = T4_51365; ({ const Value t110245[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t110244, NM(614), SITE(73635), t110245, uint32_t(1)); }); })}; invoke(t110242, NM(235), SITE(73636), t110243, uint32_t(5)); }); });
return undefined;
}
// meal 31130
Value w7947(const Call& c) { (void)c;     Value t111614 = c[0]; if (t111614.undef()) t111614 = Value(object()); Value o_51715 = t111614; 
return Value(function(w7948, "", 1, {o_51715}, 0));
}
// function 32828
static Sleeper g7988(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_51838 = c.fn->held_()[0]; const Value X_51837 = c.fn->held_()[1]; const Value b_51835 = c.fn->held_()[2];  
double t_51839 = 0.0;
while ((t_51839 < 1.0)) {
{
(void)(t_51839 = ({ double t112313 = t_51839; (t112313 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t112315 = add(x02_51838, Value(({ double t112314 = (num(X_51837) - num(x02_51838)); (t112314 * Jmin(1.0, t_51839)); }))); set(b_51835, NM(0), t112315, SITE(75432)); t112315; });
(void)({ const double t112318 = (((({ double t112317 = (4.0 * t_51839); (t112317 * (1.0 - t_51839)); }) * 1.5) > 0.0) ? (({ double t112316 = (4.0 * t_51839); (t112316 * (1.0 - t_51839)); }) * 1.5) : 0.0); set(b_51835, NM(616), Value(t112318), SITE(75433)); t112318; });
}
}
(void)({ const double t112319 = 0.0; set(b_51835, NM(616), Value(t112319), SITE(75434)); t112319; });
co_return undefined;
}
Value w7988(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7988(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33094
static Sleeper g8008(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51891 = c[0]; 
Value a2_51892 = ({ const Value t112810 = S37_51891; ({ const Value t112811[] = {TX(675)}; invoke(t112810, NM(902), SITE(75778), t112811, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t112812 = a2_51892; ({ const Value t112813[] = {get(S37_51891, NM(0), SITE(75779)), get(S37_51891, NM(88), SITE(75780))}; invoke(t112812, NM(900), SITE(75781), t112813, uint32_t(2)); }); })});
(void)({ const Value t112814 = S37_51891; ({ const Value t112815[] = {TX(942), Value((-24.0)), a2_51892}; invoke(t112814, NM(884), SITE(75782), t112815, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112816 = a2_51892; ({ const Value t112817[] = {TX(683), Value(2.2)}; invoke(t112816, NM(904), SITE(75783), t112817, uint32_t(2)); }); })});
if (truthy(({ const Value t112818 = S37_51891; ({ const Value t112819[] = {Value(0.35)}; invoke(t112818, NM(584), SITE(75784), t112819, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t112820 = a2_51892; ({ const Value t112821[] = {TX(753), Value(2.0)}; invoke(t112820, NM(904), SITE(75785), t112821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t112822 = a2_51892; ({ const Value t112823[] = {TX(1139), Value(1.6)}; invoke(t112822, NM(904), SITE(75786), t112823, uint32_t(2)); }); })});
(void)({ const Value t112824 = S37_51891; ({ const Value t112825[] = {TX(975), Value((-16.0)), a2_51892}; invoke(t112824, NM(884), SITE(75787), t112825, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112826 = a2_51892; ({ const Value t112827[] = {TX(756), Value(1.6)}; invoke(t112826, NM(904), SITE(75788), t112827, uint32_t(2)); }); })});
(void)({ const Value t112828 = S37_51891; ({ const Value t112829[] = {TX(975), Value((-16.0)), a2_51892}; invoke(t112828, NM(884), SITE(75789), t112829, uint32_t(3)); }); });
}
}
(void)({ const Value t112830 = S37_51891; ({ const Value t112831[] = {TX(1046), Value((-18.0)), a2_51892, Value(0.4)}; invoke(t112830, NM(884), SITE(75790), t112831, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t112832 = a2_51892; ({ const Value t112833[] = {TX(779), Value(1.8)}; invoke(t112832, NM(904), SITE(75791), t112833, uint32_t(2)); }); })});
(void)({ const Value t112834 = S37_51891; ({ const Value t112835[] = {TX(775), Value((-24.0)), a2_51892, Value(0.6)}; invoke(t112834, NM(884), SITE(75792), t112835, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t112836 = a2_51892; ({ const Value t112837[] = {TX(665), ({ const Value t112838 = S37_51891; ({ const Value t112839[] = {Value(5.0), Value(10.0)}; invoke(t112838, NM(97), SITE(75793), t112839, uint32_t(2)); }); }), made(SHAPE(98), {TX(685)})}; invoke(t112836, NM(904), SITE(75794), t112837, uint32_t(3)); }); })});
if (truthy(({ const Value t112840 = S37_51891; ({ const Value t112841[] = {Value(0.15)}; invoke(t112840, NM(584), SITE(75795), t112841, uint32_t(1)); }); }))) {
(void)({ const Value t112842 = S37_51891; ({ const Value t112843[] = {TX(927), Value((-22.0)), a2_51892}; invoke(t112842, NM(884), SITE(75796), t112843, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t112844 = a2_51892; invoke(t112844, NM(906), SITE(75797), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8008(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8008(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33495
Value w8052(const Call& c) { (void)c;   const Value S37_52010 = c.fn->held_()[0];  Value a2_52015 = c[0]; Value i_52016 = c[1]; 
return ({ const Value t113686 = a2_52015; ({ const Value t113687[] = {Value(({ double t113688 = (num(get(S37_52010, NM(0), SITE(76384))) - 1.6); (t113688 + (num(i_52016) * 0.75)); })), ({ Value t113689 = get(S37_52010, NM(88), SITE(76385)); add(t113689, Value((0.05 * double(i32(num(i_52016)) & i32(1.0))))); })}; invoke(t113686, NM(900), SITE(76386), t113687, uint32_t(2)); }); });
}
// out 34419
static Sleeper g8084(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t114067 = c[0]; if (t114067.undef()) t114067 = Value(0.0); Value side7_52131 = t114067; Value t114068 = c[1]; if (t114068.undef()) t114068 = Value(object()); Value o_52132 = t114068; 
{ double n3_52133 = 0.0;
for (; (n3_52133 < 3.0); (n3_52133 = (n3_52133 + 1.0))) {
{
const Value t114070 = listOf(get(get(self, NM(854), SITE(76701)), NM(296), SITE(76702))); Value a2_52134 = element(t114070, 0.0); Value b_52135 = element(t114070, 1.0); Value sd_52136 = ({ const Value t114072 = side7_52131; truthy(t114072) ? t114072 : Value((({ double t114071 = (num(get(self, NM(0), SITE(76703))) - num(a2_52134)); (t114071 < (num(b_52135) - num(get(self, NM(0), SITE(76704))))); }) ? (-1.0) : 1.0)); }); Value X02_52137 = (less(sd_52136, Value(0.0), 0) ? ({ const Value t114073[] = {Value((-75.0)), Value((num(a2_52134) - 2.5))}; call(G.max8_1023, undefined, t114073, uint32_t(2)); }) : ({ const Value t114074[] = {Value(75.0), add(b_52135, Value(2.5))}; call(G.min8_1022, undefined, t114074, uint32_t(2)); })); Value z0_52138 = ({ const Value t114075 = get(o_52132, NM(88), SITE(76705)); !t114075.none() ? t114075 : get(self, NM(88), SITE(76706)); });
Value X_52139 = X02_52137;
if (!truthy(get(self, NM(410), SITE(76707)))) {
{ double i_52140 = 0.0;
for (; truthy(({ const bool t114078 = (i_52140 < 6.0); !t114078 ? Value(t114078) : ({ const Value t114077[] = {get(self, NM(854), SITE(76708)), self, X_52139, z0_52138, made(SHAPE(1393), {Value(false)})}; call(G.touch_5756, undefined, t114077, uint32_t(5)); }); })); (i_52140 = (i_52140 + 1.0))) {
(void)(X_52139 = ({ Value t114079 = X_52139; add(t114079, Value((num(sd_52136) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t114080 = self; ({ const Value t114081[] = {X_52139, ({ const Value t114082 = get(o_52132, NM(88), SITE(76709)); !t114082.none() ? t114082 : (truthy(get(self, NM(410), SITE(76712))) ? get(G.Z2_1030, NM(93), SITE(76710)) : get(self, NM(88), SITE(76711))); }), o_52132}; invoke(t114080, NM(900), SITE(76713), t114081, uint32_t(3)); }); })});
if ((({ Value t114083 = get(self, NM(0), SITE(76714)); less(t114083, Value((num(element(get(get(self, NM(854), SITE(76715)), NM(296), SITE(76716)), 0.0)) - 1.0)), 0); }) || ({ Value t114084 = get(self, NM(0), SITE(76717)); less(t114084, add(element(get(get(self, NM(854), SITE(76718)), NM(296), SITE(76719)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t114085 = true; set(self, NM(910), Value(t114085), SITE(76720)); t114085; });
co_return undefined;
}
Value w8084(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8084(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34683
Value w8114(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_52246 = c[0]; 
return ({ const Value t114449 = self; ({ const Value t114450[] = {g_52246}; invoke(t114449, NM(291), SITE(77016), t114450, uint32_t(1)); }); });
}
// dash 34731
Value w8129(const Call& c) { (void)c; Value self = c.self;  const Value g_52250 = c.fn->held_()[0]; const Value L3_52251 = c.fn->held_()[1];   
(void)({ const bool t114509 = false; set(g_52250, NM(479), Value(t114509), SITE(77065)); t114509; });
(void)({ const Value t114510 = get(g_52250, NM(104), SITE(77066)); set(g_52250, NM(65), t114510, SITE(77067)); t114510; });
(void)({ const bool t114511 = true; set(g_52250, NM(930), Value(t114511), SITE(77068)); t114511; });
(void)({ const Value t114512 = L3_52251; ({ const Value t114513[] = {TX(4575), Value((-10.0)), self}; invoke(t114512, NM(884), SITE(77069), t114513, uint32_t(3)); }); });
return undefined;
}
// function 34757
Value w8134(const Call& c) { (void)c;     Value q2_52271 = c[0]; 
return Value(!truthy(get(q2_52271, NM(840), SITE(77135))));
}
// glass 35542
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value K_52917 = c[0]; Value a2_52918 = c[1]; Value x_52919 = c[2]; Value y_52920 = c[3]; Value m3_52921 = c[4]; 
Value P14_52922 = ({ const Value t115847[] = {K_52917, a2_52918, x_52919, y_52920, m3_52921}; call(G.pen2_1046, undefined, t115847, uint32_t(5)); });
{ double i_52923 = 0.0;
for (; (i_52923 < 9.0); (i_52923 = (i_52923 + 1.0))) {
(void)({ const Value t115849 = P14_52922; ({ const Value t115850[] = {Value(((i_52923 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t115851 = K_52917; ({ const Value t115852[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t115851, NM(198), SITE(78153), t115852, uint32_t(2)); }); })}; invoke(t115849, NM(216), SITE(78154), t115850, uint32_t(5)); }); });
} }
return undefined;
}
// siren 35698
Value w8294(const Call& c) { Globals& G = *now_; (void)c;     Value K_53062 = c[0]; Value a2_53063 = c[1]; Value x_53064 = c[2]; Value y_53065 = c[3]; Value m3_53066 = c[4]; 
Value P14_53067 = ({ const Value t116114[] = {K_53062, a2_53063, x_53064, y_53065, m3_53066}; call(G.pen2_1046, undefined, t116114, uint32_t(5)); }); bool b_53068 = (Jmod((num(get(K_53062, NM(105), SITE(78304))) * 3.0), 1.0) < 0.5);
for (Walk t116115(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_53068 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t116115.next();) { const Value t116116 = listOf(t116115.now()); Value d_53069 = element(t116116, 0.0); Value q2_53070 = element(t116116, 1.0);
{
(void)({ const Value t116117 = P14_53067; ({ const Value t116118[] = {d_53069, ({ const Value t116119 = get(a2_53063, NM(167), SITE(78305)); truthy(t116119) ? t116119 : Value(1.55); }), Value(0.5), ({ const Value t116120 = K_53062; ({ const Value t116121[] = {q2_53070, Value(((less(d_53069, Value(0.0), 1) == b_53068) ? 0.3 : 0.08))}; invoke(t116120, NM(198), SITE(78306), t116121, uint32_t(2)); }); }), Value(false)}; invoke(t116117, NM(215), SITE(78307), t116118, uint32_t(5)); }); });
(void)({ const Value t116122 = P14_53067; ({ const Value t116123[] = {d_53069, ({ const Value t116124 = get(a2_53063, NM(167), SITE(78308)); truthy(t116124) ? t116124 : Value(1.55); }), Value(0.09), ({ const Value t116125 = K_53062; ({ const Value t116126[] = {q2_53070, Value(((less(d_53069, Value(0.0), 1) == b_53068) ? 1.0 : 0.4))}; invoke(t116125, NM(198), SITE(78309), t116126, uint32_t(2)); }); }), Value(false)}; invoke(t116122, NM(215), SITE(78310), t116123, uint32_t(5)); }); });
}
}
return undefined;
}
// foot2 36550
Value w8332(const Call& c) { (void)c;     Value u_53299 = c[0]; Value duty_53300 = c[1]; Value reach6_53301 = c[2]; Value up6_53302 = c[3]; 
(void)(u_53299 = Value(({ Value t116904 = u_53299; (num(t116904) - std::floor(num(u_53299))); })));
if (less(u_53299, duty_53300, 0)) {
return listed({Value((num(reach6_53301) * (1.0 - ((2.0 * num(u_53299)) / num(duty_53300))))), Value(0.0)});
}
double t_53303 = ({ double t116905 = (num(u_53299) - num(duty_53300)); (t116905 / (1.0 - num(duty_53300))); }); double e_53304 = ((t_53303 * t_53303) * (3.0 - (2.0 * t_53303)));
return listed({Value((num(reach6_53301) * ((2.0 * e_53304) - 1.0))), Value((num(up6_53302) * std::sin((M_PI * t_53303))))});
}
// h4 36978
Value f8344(double e2_53349, double j_53350, Value w_53337, Value p_53336) { Globals& G = *now_; if (missing(j_53350)) j_53350 = 0.0; 
return ({ const Value t116993[] = {get(w_53337, NM(86), SITE(78975)), Value((1950.0 + e2_53349)), get(p_53336, NM(97), SITE(78976)), Value(j_53350)}; call(G.hash_29, undefined, t116993, uint32_t(4)); });
}
// function 37096
Value w8354(const Call& c) { (void)c;     Value q2_53433 = c[0]; 
return get(q2_53433, NM(90), SITE(79161));
}
// function 38550
Value w8390(const Call& c) { (void)c;   const Value r_53578 = c.fn->held_()[0];   
return listed({Value((num(call(r_53578, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_53578, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_53578, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_53578, undefined, nullptr, uint32_t(0)))});
}
// sack 43236
Value w8482(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_1419;
}
// bend 47233
Value w8869(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55776 = c[0]; Value i_55777 = c[1]; Value name_55778 = c[2]; 
Value b_55779 = get(self, NM(2214), SITE(82611));
if ((less(b_55779, Value(0.035), 0) && less(b_55779, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_55780 = get(self, NM(105), SITE(82612)); double wave_55781 = ({ double t122568 = (0.72 + (0.38 * std::sin(num(({ double t122566 = ({ double t122565 = (num(x_55776) * 0.013); (t122565 + (num(t_55780) * (less(b_55779, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t122566), get(get(self, NM(749), SITE(82613)), NM(201), SITE(82614))); }))))); (t122568 + (0.14 * std::sin(({ double t122567 = (num(t_55780) * 5.1); (t122567 + (num(i_55777) * 2.3)); })))); });
return Value(({ double t122570 = ((num(b_55779) * 0.62) * wave_55781); (t122570 * num(({ const Value t122569 = element(G.STIFF_1323, name_55778); !t122569.none() ? t122569 : Value(0.8); }))); }));
}
// function 47627
Value w8903(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_56127 = c.fn->held_()[0]; const Value world_56128 = c.fn->held_()[1]; const Value o_56139 = c.fn->held_()[2]; const Value z_56140 = c.fn->held_()[3]; const Value time_56131 = c.fn->held_()[4]; const Value c2_56121 = c.fn->held_()[5]; const Value x_56142 = c.fn->held_()[6]; const double m3_56141 = num(c.fn->held_()[7]); const double big3_56143 = num(c.fn->held_()[8]); const Value cloud2_56137 = c.fn->held_()[9]; const double a2_56144 = num(c.fn->held_()[10]);   
Value y_56145 = ({ const Value t123249[] = {({ const Value t123250 = world_56128; ({ const Value t123251[] = {get(o_56139, NM(64), SITE(83232))}; invoke(t123250, NM(344), SITE(83233), t123251, uint32_t(1)); }); }), z_56140}; call(PY_56127, undefined, t123249, uint32_t(2)); });
{ double j_56146 = 0.0;
for (; (j_56146 < 4.0); (j_56146 = (j_56146 + 1.0))) {
{
Value go4_56147 = ({ double t123256 = ({ double t123254 = (num(time_56131) * 2.0); (t123254 * (0.8 + (0.4 * num(({ const Value t123253[] = {Value(j_56146), Value(91.0)}; call(G.hash_29, undefined, t123253, uint32_t(2)); }))))); }); add(Value(t123256), ({ const Value t123255[] = {Value(j_56146), Value(92.0)}; call(G.hash_29, undefined, t123255, uint32_t(2)); })); }); Value u_56148 = ({ const Value t123257[] = {go4_56147}; call(G.frac2_1318, undefined, t123257, uint32_t(1)); }); Value w_56149 = ({ const Value t123258[] = {Value(j_56146), Value(93.0), Value(std::floor(num(go4_56147)))}; call(G.hash_29, undefined, t123258, uint32_t(3)); });
(void)({ double t123262 = (num(x_56142) - (({ Value t123259 = get(o_56139, NM(96), SITE(83234)); (num(t123259) * (0.6 + ((num(u_56148) * num(get(o_56139, NM(150), SITE(83235)))) * 0.16))); }) * m3_56141)); double t123263 = (num(y_56145) - ((({ double t123260 = (0.15 + (0.2 * num(w_56149))); (t123260 + ((0.4 + (0.6 * num(w_56149))) * num(u_56148))); }) * m3_56141) * big3_56143)); double t123264 = ((({ double t123261 = (0.55 + (0.5 * num(w_56149))); (t123261 + (num(add(Value(1.2), w_56149)) * num(u_56148))); }) * m3_56141) * big3_56143); double t123265 = (((0.5 + (0.8 * num(u_56148))) * m3_56141) * big3_56143); f1710(c2_56121, Value(t123262), Value(t123263), Value(t123264), Value(t123265), cloud2_56137, Value(((0.42 * (1.0 - num(u_56148))) * a2_56144))); });
}
} }
return undefined;
}
// function 48691
Value w8997(const Call& c) { (void)c;     Value p3_56888 = c[0]; 
return ({ const Value t124715 = p3_56888; ({ const Value t124716[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(6788), Value(0.0)}; invoke(t124715, NM(599), SITE(84249), t124716, uint32_t(6)); }); });
}
// function 48777
Value w9011(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56933 = c.fn->held_()[0]; const Value f3_56934 = c.fn->held_()[1]; const Value d_56935 = c.fn->held_()[2]; const Value w_56936 = c.fn->held_()[3];  Value p2_56941 = c[0]; 
return ({ const Value t124884[] = {p2_56941, s2_56933, f3_56934, d_56935, w_56936}; call(G.head2_1387, undefined, t124884, uint32_t(5)); });
}
// torquecase 48833
Value w9021(const Call& c) { (void)c;     Value p_56971 = c[0]; Value t124958 = c[1]; if (t124958.undef()) t124958 = Value(object()); Value s2_56972 = t124958; 
(void)({ const Value t124959 = p_56971; ({ const Value t124960[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(3765), Value(1.0), Value(0.012)}; invoke(t124959, NM(108), SITE(84387), t124960, uint32_t(7)); }); });
if (truthy(get(s2_56972, NM(350), SITE(84388)))) {
{
(void)({ const Value t124961 = p_56971; ({ const Value t124962[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(357)}; invoke(t124961, NM(108), SITE(84389), t124962, uint32_t(5)); }); });
(void)({ const Value t124963 = p_56971; ({ const Value t124964[] = {Value(0.0), Value(0.055), Value(function(w9022, "", 1, {}, 2)), Value(1.2)}; invoke(t124963, NM(410), SITE(84390), t124964, uint32_t(4)); }); });
}
}
if (!equal(get(s2_56972, NM(410), SITE(84391)), Value(0.0))) {
(void)({ const Value t124965 = p_56971; ({ const Value t124966[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(3614), Value(0.022)}; invoke(t124965, NM(168), SITE(84392), t124966, uint32_t(3)); }); });
}
return undefined;
}
// plume 49773
Value w9104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_57194 = c[0]; Value X_57195 = c[1]; Value z_57196 = c[2]; Value v_57197 = c[3]; Value ds_57198 = c[4]; Value much2_57199 = c[5]; Value col_57200 = c[6]; Value dir_57201 = c[7]; Value wide4_57202 = c[8]; Value first3_57203 = c[9]; 
Value rnd5_57204 = get(self, NM(1251), SITE(84642)); double a2_57205 = std::fabs(num(v_57197)); double q2_57206 = (num(({ const Value t125427[] = {Value(((a2_57205 - 2.0) / 13.0))}; call(G.clamp9_1441, undefined, t125427, uint32_t(1)); })) * num(much2_57199)); Value e_57207 = ({ const Value t125430 = ({ const Value t125428 = get(self, NM(2650), SITE(84643)); ({ const Value t125429[] = {add(TX(2381), who4_57194)}; invoke(t125428, NM(159), SITE(84644), t125429, uint32_t(1)); }); }); truthy(t125430) ? t125430 : listed({call(rnd5_57204, undefined, nullptr, uint32_t(0)), call(rnd5_57204, undefined, nullptr, uint32_t(0))}); });
if ((q2_57206 <= 0.0)) {
return undefined;
}
(void)({ const Value t125431 = e_57207; const Value t125432 = Value(0.0); const Value t125433 = element(t125431, t125432); const Value t125434 = add(t125433, Value(((3.2 * num(ds_57198)) * q2_57206))); put(t125431, t125432, t125434); t125434; });
(void)({ const Value t125435 = e_57207; const Value t125436 = Value(1.0); const Value t125437 = element(t125435, t125436); const Value t125438 = add(t125437, Value((((0.42 + (6.0 / Jmax(12.0, a2_57205))) * num(ds_57198)) * q2_57206))); put(t125435, t125436, t125438); t125438; });
(void)({ const Value t125439 = get(self, NM(2650), SITE(84645)); ({ const Value t125440[] = {add(TX(2381), who4_57194), e_57207}; invoke(t125439, NM(162), SITE(84646), t125440, uint32_t(2)); }); });
Value put6_57209 = Value(function(w9106, "put6", 1, {X_57195, dir_57201, rnd5_57204, ds_57198, col_57200, self}, 2));
{ double n3_57213 = f9105(0.0, e_57207, rnd5_57204);
for (; (({ const double t125442 = n3_57213; n3_57213 = (t125442 - 1.0); t125442; }) > 0.0); ) {
(void)({ const Value t125443[] = {made(SHAPE(1521), {add(z_57196, Value(({ double t125444 = ((less(call(rnd5_57204, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_57202)); (t125444 * (0.8 + (0.5 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_57197) * (0.1 + (0.25 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))), Value(({ double t125446 = (0.5 + (0.9 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))); (t125446 * num(({ const Value t125445[] = {Value((a2_57205 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp9_1441, undefined, t125445, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_57205)) * (0.7 + (0.5 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_57205)), Value(1.6)})}; call(put6_57209, undefined, t125443, uint32_t(1)); });
} }
if (!truthy(first3_57203)) {
{ double n3_57214 = f9105(1.0, e_57207, rnd5_57204);
for (; (({ const double t125448 = n3_57214; n3_57214 = (t125448 - 1.0); t125448; }) > 0.0); ) {
(void)({ const Value t125449[] = {made(SHAPE(1521), {add(z_57196, Value((((num(call(rnd5_57204, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_57202)) * 2.4))), Value((num(v_57197) * (0.12 + (0.2 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_57205)), Value((2.0 + (1.2 * num(call(rnd5_57204, undefined, nullptr, uint32_t(0))))))})}; call(put6_57209, undefined, t125449, uint32_t(1)); });
} }
}
return undefined;
}
// way2 56414
Value f9276(Value u2_58220, Value z0_58210, Value i_58207, double d_58211, Value K_58206) { 
double z_58221 = (num(z0_58210) * (1.0 + (1.9 * num(u2_58220)))); Value X_58222 = ({ Value t127632 = get(i_58207, NM(64), SITE(86028)); add(t127632, Value((d_58211 * ({ double t127631 = ((-70.0) + (260.0 * num(u2_58220))); (t127631 + (26.0 * std::sin((num(u2_58220) * 5.0)))); })))); }); double m3_58223 = ({ Value t127633 = get(K_58206, NM(166), SITE(86029)); (num(t127633) / num(add(Value(z_58221), get(K_58206, NM(257), SITE(86030))))); });
return listed({({ const Value t127634 = K_58206; ({ const Value t127635[] = {X_58222, Value(z_58221)}; invoke(t127634, NM(268), SITE(86031), t127635, uint32_t(2)); }); }), ({ const Value t127636 = K_58206; ({ const Value t127637[] = {({ const Value t127638 = get(K_58206, NM(63), SITE(86032)); ({ const Value t127639[] = {X_58222, Value(z_58221)}; invoke(t127638, NM(6), SITE(86033), t127639, uint32_t(2)); }); }), Value(z_58221)}; invoke(t127636, NM(269), SITE(86034), t127637, uint32_t(2)); }); }), Value(m3_58223)});
}
// r 56921
Value w9313(const Call& c) { (void)c;   const Value T4_58540 = c.fn->held_()[0]; const Value e_58541 = c.fn->held_()[1];  Value n3_58542 = c[0]; 
return (equal(n3_58542, Value(3.0)) ? ({ Value t128522 = ({ const Value t128520 = T4_58540; ({ const Value t128521[] = {Value(3.0)}; invoke(t128520, NM(108), SITE(86582), t128521, uint32_t(1)); }); }); add(t128522, Value((num(e_58541) * 0.5))); }) : ({ const Value t128523 = T4_58540; ({ const Value t128524[] = {n3_58542}; invoke(t128523, NM(108), SITE(86583), t128524, uint32_t(1)); }); }));
}
// function 57266
Value w9359(const Call& c) { (void)c;     Value __58745 = c[0]; Value e_58746 = c[1]; 
return listed({listed({Value(((-4.6) + (num(e_58746) * 0.24))), Value(0.0)}), listed({Value(((-4.4) + (num(e_58746) * 0.22))), Value(1.7)})});
}
// lookOf4 57544
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value w_58940 = c[0]; Value X_58941 = c[1]; 
Value c2_58942 = ({ const Value t129414 = w_58940; ({ const Value t129415[] = {X_58941}; invoke(t129414, NM(66), SITE(87132), t129415, uint32_t(1)); }); });
if (truthy(({ Value t129416 = G.LOOK6_1670; element(t129416, get(c2_58942, NM(68), SITE(87133))); }))) {
return ({ Value t129417 = G.LOOK6_1670; element(t129417, get(c2_58942, NM(68), SITE(87134))); });
}
Value a2_58943 = get(({ const Value t129420 = ({ const Value t129418 = w_58940; ({ const Value t129419[] = {Value((num(get(c2_58942, NM(78), SITE(87135))) - 1.0))}; invoke(t129418, NM(66), SITE(87136), t129419, uint32_t(1)); }); }); truthy(t129420) ? t129420 : Value(object()); }), NM(68), SITE(87137)); Value b_58944 = get(({ const Value t129423 = ({ const Value t129421 = w_58940; ({ const Value t129422[] = {add(get(c2_58942, NM(65), SITE(87138)), Value(1.0))}; invoke(t129421, NM(66), SITE(87139), t129422, uint32_t(1)); }); }); truthy(t129423) ? t129423 : Value(object()); }), NM(68), SITE(87140));
return ({ const Value t129425 = ({ const Value t129424 = element(G.BESIDE_1671, a2_58943); truthy(t129424) ? t129424 : element(G.BESIDE_1671, b_58944); }); truthy(t129425) ? t129425 : TX(1861); });
}
// function 57675
Value w9422(const Call& c) { (void)c;   const Value b_59000 = c.fn->held_()[0]; const Value u_59001 = c.fn->held_()[1];  Value q2_59002 = c[0]; Value i_59003 = c[1]; 
return add(q2_59002, Value(((num(element(b_59000, i_59003)) - num(q2_59002)) * num(u_59001))));
}
// function 57883
Value w9432(const Call& c) { (void)c;     Value e_59024 = c[0]; 
return Value((less(get(e_59024, NM(308), SITE(87258)), Value(250.0), 1) && less(get(e_59024, NM(308), SITE(87259)), Value(300.0), 0)));
}
// function 58807
Value w9523(const Call& c) { (void)c;   const Value dx_59415 = c.fn->held_()[0];  Value __59416 = c[0]; Value k_59417 = c[1]; Value a2_59418 = c[2]; 
Value n3_59419 = ({ const Value t130434 = ({ const Value t130433 = ({ const Value t130431 = a2_59418; ({ const Value t130432[] = {regex(TX(6440), "g")}; invoke(t130431, NM(1027), SITE(87785), t130432, uint32_t(1)); }); }); truthy(t130433) ? t130433 : Value(array()); }); ({ const Value t130435[] = {global(NM(1025), SITE(87786))}; invoke(t130434, NM(41), SITE(87787), t130435, uint32_t(1)); }); });
(void)({ const Value t130436 = n3_59419; ({ const Value t130437[] = {Value(function(w9524, "", 2, {k_59417, dx_59415, n3_59419}, 2))}; invoke(t130436, NM(12), SITE(87788), t130437, uint32_t(1)); }); });
return add(k_59417, ({ const Value t130438 = n3_59419; ({ const Value t130439[] = {TX(190)}; invoke(t130438, NM(42), SITE(87789), t130439, uint32_t(1)); }); }));
}
// post 60091
Value w9631(const Call& c) { (void)c;     Value K_60029 = c[0]; Value P14_60030 = c[1]; Value a2_60031 = c[2]; Value h4_60032 = c[3]; 
double w_60033 = Jmax((1.4 / num(get(P14_60030, NM(200), SITE(88893)))), 0.09);
(void)({ const Value t132240 = P14_60030; ({ const Value t132241[] = {Value((num(a2_60031) - (w_60033 / 2.0))), Value(0.0), Value(w_60033), h4_60032, ({ const Value t132242 = K_60029; ({ const Value t132243[] = {({ const Value t132244 = K_60029; ({ const Value t132245[] = {({ const Value t132246 = get(K_60029, NM(154), SITE(88894)); ({ const Value t132247[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t132246, NM(237), SITE(88895), t132247, uint32_t(1)); }); }), get(get(K_60029, NM(154), SITE(88896)), NM(63), SITE(88897)), Value(0.15)}; invoke(t132244, NM(199), SITE(88898), t132245, uint32_t(3)); }); })}; invoke(t132242, NM(198), SITE(88899), t132243, uint32_t(1)); }); })}; invoke(t132240, NM(212), SITE(88900), t132241, uint32_t(5)); }); });
return undefined;
}
// vultures 60148
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value K_60085 = c[0]; Value q2_60086 = c[1]; Value T4_60087 = c[2]; 
Value P14_60088 = ({ const Value t132347[] = {K_60085, q2_60086, T4_60087}; call(G.straight_1768, undefined, t132347, uint32_t(3)); });
(void)({ const Value t132348 = P14_60088; ({ const Value t132349[] = {({ const Value t132350 = listed({Value((-0.9)), Value((-0.7)), Value((-0.5)), Value((-0.3)), Value((-0.1))}); ({ const Value t132351[] = {Value(function(w9645, "", 1, {}, 2))}; invoke(t132350, NM(41), SITE(88970), t132351, uint32_t(1)); }); }), ({ const Value t132352 = T4_60087; ({ const Value t132353[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t132352, NM(143), SITE(88971), t132353, uint32_t(1)); }); }), Value(1.3)}; invoke(t132348, NM(213), SITE(88972), t132349, uint32_t(3)); }); });
(void)({ const Value t132354 = P14_60088; ({ const Value t132355[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.1)), Value(0.3)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.9), Value(0.16)}), listed({Value(1.2), Value(0.1)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t132356 = T4_60087; ({ const Value t132357[] = {listed({Value(128.0), Value(88.0), Value(62.0)})}; invoke(t132356, NM(143), SITE(88973), t132357, uint32_t(1)); }); })}; invoke(t132354, NM(211), SITE(88974), t132355, uint32_t(2)); }); });
bool near__60089 = ((std::fabs(({ Value t132358 = get(q2_60086, NM(64), SITE(88975)); (num(t132358) - num(get(K_60085, NM(64), SITE(88976)))); })) < 45.0) && less(get(K_60085, NM(150), SITE(88977)), Value(9.0), 1)); double n3_60090 = (3.0 + double(i32((num(({ const Value t132359 = T4_60087; ({ const Value t132360[] = {Value(1.0)}; invoke(t132359, NM(108), SITE(88978), t132360, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_60092 = 0.0;
for (; (j_60092 < n3_60090); (j_60092 = (j_60092 + 1.0))) {
{
double a2_60093 = ({ double t132364 = ((-2.2) + (j_60092 * 1.5)); (t132364 + (0.6 * num(({ const Value t132362 = T4_60087; ({ const Value t132363[] = {Value((10.0 + j_60092))}; invoke(t132362, NM(108), SITE(88979), t132363, uint32_t(1)); }); })))); }); double fly3_60094 = (near__60089 ? 1.0 : 0.0);
if (truthy(fly3_60094)) {
{
double u_60095 = Jmod(({ double t132365 = (num(get(K_60085, NM(105), SITE(88980))) * 0.5); (t132365 + (j_60092 * 0.3)); }), 1.0);
(void)({ const Value t132366 = get(K_60085, NM(110), SITE(88981)); invoke(t132366, NM(141), SITE(88982), nullptr, uint32_t(0)); });
(void)({ const Value t132367 = K_60085; ({ const Value t132368[] = {get(K_60085, NM(110), SITE(88983)), ({ const Value t132369 = P14_60088; ({ const Value t132370[] = {Value((a2_60093 * 1.6))}; invoke(t132369, NM(90), SITE(88984), t132370, uint32_t(1)); }); }), ({ const Value t132371 = P14_60088; ({ const Value t132372[] = {Value(((2.2 + j_60092) + (2.0 * u_60095)))}; invoke(t132371, NM(207), SITE(88985), t132372, uint32_t(1)); }); }), Value((0.95 * num(get(T4_60087, NM(200), SITE(88986))))), Value(({ double t132373 = (num(get(K_60085, NM(105), SITE(88987))) * 15.0); (t132373 + j_60092); })), Value(1.0), Value(0.0), Value(2.0)}; invoke(t132367, NM(1463), SITE(88988), t132368, uint32_t(8)); }); });
(void)({ Value t132377 = get(K_60085, NM(110), SITE(88990)); ({ const Value t132376 = ({ const Value t132374 = K_60085; ({ const Value t132375[] = {G.BLACK8_1726, Value(0.9)}; invoke(t132374, NM(198), SITE(88989), t132375, uint32_t(2)); }); }); set(t132377, NM(140), t132376, SITE(88991)); t132376; }); });
(void)({ Value t132379 = get(K_60085, NM(110), SITE(88993)); ({ const double t132378 = Jmax(1.6, (0.16 * num(get(T4_60087, NM(200), SITE(88992))))); set(t132379, NM(144), Value(t132378), SITE(88994)); t132378; }); });
(void)({ const Value t132380 = get(K_60085, NM(110), SITE(88995)); invoke(t132380, NM(145), SITE(88996), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t132381 = K_60085; ({ const Value t132382[] = {TX(873), add(get(q2_60086, NM(64), SITE(88997)), Value(a2_60093)), Value((num(get(q2_60086, NM(88), SITE(88998))) - 0.5)), made(SHAPE(1570), {Value((truthy(double(i32(j_60092) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t132383 = (num(get(K_60085, NM(105), SITE(88999))) * 1.2); (t132383 + (j_60092 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), TX(7203), ({ const Value t132384 = K_60085; ({ const Value t132385[] = {({ const Value t132386 = get(K_60085, NM(154), SITE(89000)); ({ const Value t132387[] = {listed({Value(176.0), Value(74.0), Value(62.0)})}; invoke(t132386, NM(237), SITE(89001), t132387, uint32_t(1)); }); })}; invoke(t132384, NM(198), SITE(89002), t132385, uint32_t(1)); }); })})}; invoke(t132381, NM(928), SITE(89003), t132382, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// species 61593
Value w9775(const Call& c) { (void)c;     Value r_60644 = c[0]; 
return (less(r_60644, Value(0.4), 0) ? listed({TX(7442), Value(2.2), Value(5.0)}) : (less(r_60644, Value(0.66), 0) ? listed({TX(1812), Value(0.4), Value(1.1)}) : (less(r_60644, Value(0.8), 0) ? listed({TX(7443), Value(7.0), Value(13.0)}) : listed({TX(97), Value(0.7), Value(3.0)}))));
}
// granitecape 63453
Value w9911(const Call& c) { Globals& G = *now_; (void)c;     Value K_61389 = c[0]; Value i_61390 = c[1]; Value T4_61391 = c[2]; 
Value o_61392 = ({ const Value t135398[] = {K_61389, i_61390, T4_61391, Value(10.0)}; call(G.across_1610, undefined, t135398, uint32_t(4)); });
if (!truthy(o_61392)) {
return undefined;
}
Value P14_61393 = ({ const Value t135399[] = {K_61389, get(o_61392, NM(811), SITE(90833)), made(SHAPE(1233), {Value(Jmax(1.0, (0.85 / num(get(get(o_61392, NM(811), SITE(90834)), NM(200), SITE(90835)))))), Value((less(({ const Value t135400 = T4_61391; ({ const Value t135401[] = {Value(1.0)}; invoke(t135400, NM(108), SITE(90836), t135401, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t135399, uint32_t(3)); }); Value s2_61394 = get(i_61390, NM(86), SITE(90837));
(void)({ const Value t135402 = P14_61393; ({ const Value t135403[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t135402, NM(211), SITE(90838), t135403, uint32_t(2)); }); });
{ double e_61395 = 0.0;
for (; (e_61395 < 16.0); (e_61395 = (e_61395 + 1.0))) {
(void)({ const Value t135405[] = {K_61389, P14_61393, Value(({ double t135407 = ((-70.0) + (e_61395 * 9.0)); (t135407 + (4.0 * num(({ const Value t135406[] = {s2_61394, Value(e_61395)}; call(G.hash_29, undefined, t135406, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t135409 = (9.0 * num(({ const Value t135408[] = {s2_61394, Value(e_61395), Value(1.0)}; call(G.hash_29, undefined, t135408, uint32_t(3)); }))); (t135409 * std::sin(((M_PI * e_61395) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t135410[] = {s2_61394, Value(e_61395), Value(2.0)}; call(G.hash_29, undefined, t135410, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t135411[] = {s2_61394, Value(e_61395), Value(3.0)}; call(G.hash_29, undefined, t135411, uint32_t(3)); }))))), add(s2_61394, Value(e_61395)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block2_1891, undefined, t135405, uint32_t(8)); });
} }
{ double e_61396 = 0.0;
for (; (e_61396 < 8.0); (e_61396 = (e_61396 + 1.0))) {
(void)({ const Value t135413 = P14_61393; ({ const Value t135414[] = {Value(((-40.0) + (e_61396 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_61396 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t135415[] = {s2_61394, Value(e_61396), Value(4.0)}; call(G.hash_29, undefined, t135415, uint32_t(3)); }))))), TX(92), Value(e_61396)}; invoke(t135413, NM(229), SITE(90839), t135414, uint32_t(5)); }); });
} }
(void)({ const Value t135416[] = {K_61389, P14_61393, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_287, undefined, t135416, uint32_t(6)); });
return undefined;
}
// out5 63947
Value w9962(const Call& c) { (void)c;     Value K_61701 = c[0]; 
return Value((less(get(get(K_61701, NM(154), SITE(91338)), NM(328), SITE(91339)), Value((-4.0)), 1) && less(get(get(K_61701, NM(102), SITE(91340)), NM(83), SITE(91341)), Value(0.3), 0)));
}
// leafpeepers 64611
Value w10045(const Call& c) { Globals& G = *now_; (void)c;     Value K_62145 = c[0]; Value q2_62146 = c[1]; Value T4_62147 = c[2]; 
(void)({ const Value t137315[] = {K_62145, q2_62146, Value((-4.0)), TX(2043), Value(4.8), ({ Value t137316 = G.PAINT2_1910; element(t137316, Jmod(std::fabs(num(get(q2_62146, NM(92), SITE(92008)))), 7.0)); })}; call(G.lying2_1911, undefined, t137315, uint32_t(6)); });
(void)({ const Value t137317[] = {K_62145, q2_62146, Value(0.4), made(SHAPE(204), {TX(615), Value(1.0)})}; call(G.one4_1906, undefined, t137317, uint32_t(4)); });
(void)({ const Value t137318[] = {K_62145, q2_62146, Value(2.0), made(SHAPE(3), {TX(950), Value(1.0)}), Value(1.0)}; call(G.one4_1906, undefined, t137318, uint32_t(5)); });
(void)({ const Value t137319[] = {K_62145, q2_62146, Value(3.4), made(SHAPE(1632), {Value((-1.0)), TX(614), Value(3.0)}), Value(2.0)}; call(G.one4_1906, undefined, t137319, uint32_t(5)); });
return undefined;
}
// function 65214
Value w10123(const Call& c) { (void)c;   const Value f3_62567 = c.fn->held_()[0]; const Value n3_62566 = c.fn->held_()[1];  Value __62568 = c[0]; Value e_62569 = c[1]; 
return ({ const Value t138289[] = {Value((num(e_62569) / num(n3_62566)))}; call(f3_62567, undefined, t138289, uint32_t(1)); });
}
// at14 65503
Value f10141(double a2_62729, double b_62730, Value u_62731, double vx_62721, double vy_62722) { Globals& G = *now_; 
return listed({({ const Value t138962[] = {Value(a2_62729), Value(vx_62721), u_62731}; call(G.mix_26, undefined, t138962, uint32_t(3)); }), ({ const Value t138963[] = {Value(b_62730), Value(vy_62722), u_62731}; call(G.mix_26, undefined, t138963, uint32_t(3)); })});
}
// raftcamp 65774
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K_62904 = c[0]; Value i_62905 = c[1]; Value T4_62906 = c[2]; 
Value P14_62907 = ({ const Value t139329[] = {K_62904, ({ const Value t139330[] = {K_62904, i_62905, T4_62906}; call(G.atRoad_1924, undefined, t139330, uint32_t(3)); })}; call(G.kit4_1922, undefined, t139329, uint32_t(2)); });
{
Value G15_62912 = get(({ Value t139333 = get(K_62904, NM(351), SITE(93233)); element(t139333, get(({ const Value t139331 = get(K_62904, NM(101), SITE(93234)); ({ const Value t139332[] = {get(i_62905, NM(64), SITE(93235)), Value(12.0)}; invoke(t139331, NM(6), SITE(93236), t139332, uint32_t(2)); }); }), NM(355), SITE(93237))); }), NM(342), SITE(93238));
(void)({ const Value t139334 = P14_62907; ({ const Value t139335[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t139336 = K_62904; ({ const Value t139337[] = {({ const Value t139338 = K_62904; ({ const Value t139339[] = {Value(0.0), ({ const Value t139340 = get(K_62904, NM(154), SITE(93239)); ({ const Value t139341[] = {(truthy(({ const Value t139342 = global(NM(136), SITE(93240)); ({ const Value t139343[] = {G15_62912}; invoke(t139342, NM(1446), SITE(93241), t139343, uint32_t(1)); }); })) ? G15_62912 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t139340, NM(237), SITE(93242), t139341, uint32_t(1)); }); })}; invoke(t139338, NM(256), SITE(93243), t139339, uint32_t(2)); }); })}; invoke(t139336, NM(198), SITE(93244), t139337, uint32_t(1)); }); }), Value(false)}; invoke(t139334, NM(211), SITE(93245), t139335, uint32_t(3)); }); });
}
(void)f10165((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_62907);
(void)f10165((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_62907);
for (Walk t139344(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t139344.next();) { const Value t139345 = listOf(t139344.now()); Value a2_62913 = element(t139345, 0.0); Value q2_62914 = element(t139345, 1.0);
{
(void)({ const Value t139346 = P14_62907; ({ const Value t139347[] = {listed({listed({Value((num(a2_62913) - 1.7)), Value(0.0)}), listed({Value((num(a2_62913) - 0.3)), Value(1.3)}), listed({add(a2_62913, Value(0.4)), Value(1.3)}), listed({add(a2_62913, Value(1.7)), Value(0.0)})}), q2_62914}; invoke(t139346, NM(211), SITE(93246), t139347, uint32_t(2)); }); });
(void)({ const Value t139348 = P14_62907; ({ const Value t139349[] = {listed({listed({add(a2_62913, Value(0.4)), Value(1.3)}), listed({add(a2_62913, Value(1.7)), Value(0.0)}), listed({add(a2_62913, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t139348, NM(218), SITE(93247), t139349, uint32_t(2)); }); });
if (less(get(get(K_62904, NM(154), SITE(93248)), NM(189), SITE(93249)), Value(0.3), 1)) {
(void)({ const Value t139350 = P14_62907; ({ const Value t139351[] = {a2_62913, Value(0.5), Value(2.0), G.WARM3_276, Value(0.5)}; invoke(t139350, NM(227), SITE(93250), t139351, uint32_t(5)); }); });
}
}
}
(void)({ const Value t139352 = P14_62907; ({ const Value t139353[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t139352, NM(212), SITE(93251), t139353, uint32_t(5)); }); });
(void)({ const Value t139354 = P14_62907; ({ const Value t139355[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_62907, NM(205), SITE(93252)), Value(1.0)}; invoke(t139354, NM(213), SITE(93253), t139355, uint32_t(3)); }); });
(void)({ const Value t139356 = P14_62907; ({ const Value t139357[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t139356, NM(212), SITE(93254), t139357, uint32_t(5)); }); });
(void)({ const Value t139358 = P14_62907; ({ const Value t139359[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t139358, NM(228), SITE(93255), t139359, uint32_t(7)); }); });
if (less(get(get(K_62904, NM(154), SITE(93256)), NM(189), SITE(93257)), Value(0.3), 1)) {
(void)({ const Value t139360 = P14_62907; ({ const Value t139361[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t139360, NM(227), SITE(93258), t139361, uint32_t(5)); }); });
}
if (less(get(get(K_62904, NM(102), SITE(93259)), NM(83), SITE(93260)), Value(0.3), 0)) {
(void)({ const Value t139362 = listed({listed({Value((-8.0)), made(SHAPE(1600), {Value((-1.0)), TX(616), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1246), {Value(1.0), TX(616)})}), listed({Value(4.4), made(SHAPE(1246), {Value((-1.0)), TX(857)})}), listed({Value(5.4), made(SHAPE(1246), {Value((-1.0)), TX(857)})}), listed({Value(9.6), made(SHAPE(181), {Value((-1.0)), TX(614)})})}); ({ const Value t139363[] = {Value(function(w10167, "", 2, {K_62904, i_62905}, 2))}; invoke(t139362, NM(12), SITE(93261), t139363, uint32_t(1)); }); });
}
return undefined;
}
// species 66327
Value w10187(const Call& c) { (void)c;     Value r_62982 = c[0]; 
return (less(r_62982, Value(0.4), 0) ? listed({TX(7263), Value(0.8), Value(2.0)}) : (less(r_62982, Value(0.6), 0) ? listed({TX(7265), Value(0.6), Value(1.4)}) : (less(r_62982, Value(0.74), 0) ? listed({TX(7631), Value(2.2), Value(4.0)}) : (less(r_62982, Value(0.86), 0) ? listed({TX(7264), Value(0.8), Value(1.6)}) : listed({TX(97), Value(0.7), Value(2.6)})))));
}
// function 66693
Value w10233(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63228 = c[0]; 
return ({ const Value t139752[] = {s2_63228, made(SHAPE(1653), {Value(0.3), Value(0.44)})}; call(G.round6_1964, undefined, t139752, uint32_t(2)); });
}
// leopard 67144
Value w10315(const Call& c) { Globals& G = *now_; (void)c;     Value K_63493 = c[0]; Value q2_63494 = c[1]; Value T4_63495 = c[2]; 
Value P14_63496 = ({ const Value t140156[] = {K_63493, q2_63494, T4_63495}; call(G.straight2_1999, undefined, t140156, uint32_t(3)); }); Value wood4_63497 = ({ const Value t140157 = T4_63495; ({ const Value t140158[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t140157, NM(143), SITE(93615), t140158, uint32_t(1)); }); });
(void)({ const Value t140159 = P14_63496; ({ const Value t140160[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_63497, Value(Jmax(2.4, (0.3 * num(get(P14_63496, NM(200), SITE(93616))))))}; invoke(t140159, NM(213), SITE(93617), t140160, uint32_t(3)); }); });
(void)({ Value t140161 = get(q2_63494, NM(64), SITE(93618)); Value t140162 = add(get(q2_63494, NM(88), SITE(93619)), Value(0.5)); Value t140163 = get(q2_63494, NM(92), SITE(93620)); f2531(K_63493, TX(63), t140161, t140162, Value(6.6), t140163, Value(function(w10316, "", 1, {T4_63495}, 2)), undefined, undefined); });
(void)({ const Value t140164 = K_63493; ({ const Value t140165[] = {TX(7679), Value((num(get(q2_63494, NM(64), SITE(93621))) - 1.2)), get(q2_63494, NM(88), SITE(93622)), made(SHAPE(1676), {Value((-1.0)), ({ const Value t140166 = P14_63496; ({ const Value t140167[] = {Value(2.45)}; invoke(t140166, NM(207), SITE(93623), t140167, uint32_t(1)); }); }), Value((num(get(K_63493, NM(105), SITE(93624))) * 0.7))})}; invoke(t140164, NM(928), SITE(93625), t140165, uint32_t(4)); }); });
return undefined;
}
// function 67375
Value w10351(const Call& c) { (void)c;   const Value K_63677 = c.fn->held_()[0]; const Value q2_63678 = c.fn->held_()[1];   
(void)({ const Value t140736 = K_63677; ({ const Value t140737[] = {add(get(q2_63678, NM(64), SITE(93975)), Value(2.8)), get(q2_63678, NM(88), SITE(93976)), ({ Obj* t140738 = object(4); copyInto(t140738, ({ const Value t140739 = K_63677; ({ const Value t140740[] = {get(q2_63678, NM(92), SITE(93977))}; invoke(t140739, NM(330), SITE(93978), t140740, uint32_t(1)); }); })); t140738->put(NM(95), TX(857)); t140738->put(NM(517), TX(919)); t140738->put(NM(96), Value((-1.0))); Value{t140738}; })}; invoke(t140736, NM(107), SITE(93979), t140737, uint32_t(3)); }); });
return undefined;
}
// function 67706
Value w10390(const Call& c) { (void)c;   const double w_63899 = num(c.fn->held_()[0]); const double h4_63898 = num(c.fn->held_()[1]);  Value a2_63914 = c[0]; 
return listed({listed({Value((num(a2_63914) * w_63899)), Value(0.3)}), listed({Value(((num(a2_63914) * w_63899) * 1.05)), Value((h4_63898 * 0.25))}), listed({Value(((num(a2_63914) * w_63899) * 0.9)), Value((h4_63898 * 0.54))})});
}
// elephant 71557
Value w10709(const Call& c) { Globals& G = *now_; (void)c;     Value K_65766 = c[0]; Value q2_65767 = c[1]; Value T4_65768 = c[2]; 
double dir_65769 = (less(({ const Value t146823 = T4_65768; ({ const Value t146824[] = {Value(1.0)}; invoke(t146823, NM(108), SITE(97903), t146824, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_65770 = (Jmod(({ double t146827 = (num(get(K_65766, NM(105), SITE(97904))) * 0.9); (t146827 + (num(({ const Value t146825 = T4_65768; ({ const Value t146826[] = {Value(2.0)}; invoke(t146825, NM(108), SITE(97905), t146826, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_65771 = add(get(q2_65767, NM(64), SITE(97906)), Value((dir_65769 * u_65770))); const Value t146829 = listOf(({ const Value t146828[] = {K_65766, X_65771, get(q2_65767, NM(88), SITE(97907))}; call(G.foot4_2121, undefined, t146828, uint32_t(3)); })); Value x_65772 = element(t146829, 0.0); Value y_65773 = element(t146829, 1.0); Value m3_65774 = element(t146829, 2.0); Value P14_65775 = ({ const Value t146830[] = {K_65766, x_65772, y_65773, m3_65774, get(T4_65768, NM(205), SITE(97908)), Value(dir_65769)}; call(G.pen5_2079, undefined, t146830, uint32_t(6)); }); Value f3_65776 = get(T4_65768, NM(143), SITE(97909));
(void)({ const Value t146831 = K_65766; ({ const Value t146832[] = {TX(1032), X_65771, get(q2_65767, NM(88), SITE(97910)), made(SHAPE(1723), {Value(dir_65769), Value((u_65770 * 1.1)), Value((0.1 * std::sin((num(get(K_65766, NM(105), SITE(97911))) * 0.4)))), TX(7792), TX(7793), Value((num(get(K_65766, NM(105), SITE(97912))) * 0.9)), TX(7794)})}; invoke(t146831, NM(928), SITE(97913), t146832, uint32_t(4)); }); });
(void)({ const Value t146833 = P14_65775; ({ const Value t146834[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t146835[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_65776, undefined, t146835, uint32_t(1)); })}; invoke(t146833, NM(212), SITE(97914), t146834, uint32_t(5)); }); });
{ double e_65777 = 0.0;
for (; (e_65777 < 5.0); (e_65777 = (e_65777 + 1.0))) {
(void)({ const Value t146837 = P14_65775; ({ const Value t146838[] = {listed({listed({Value(((-1.1) + (e_65777 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_65777 * 0.26))), Value(3.5), Value(((-0.8) + (e_65777 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_65777 * 0.26))), Value(3.1)})}), ({ const Value t146839[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_65776, undefined, t146839, uint32_t(1)); })}; invoke(t146837, NM(461), SITE(97915), t146838, uint32_t(2)); }); });
} }
(void)({ const Value t146840 = P14_65775; ({ const Value t146841[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t146842[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_65776, undefined, t146842, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_65774))))}; invoke(t146840, NM(213), SITE(97916), t146841, uint32_t(3)); }); });
(void)({ const Value t146843 = P14_65775; ({ const Value t146844[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t146845[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65776, undefined, t146845, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_65774))))}; invoke(t146843, NM(213), SITE(97917), t146844, uint32_t(3)); }); });
(void)({ const Value t146846 = P14_65775; ({ const Value t146847[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t146848[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_65776, undefined, t146848, uint32_t(1)); })}; invoke(t146846, NM(211), SITE(97918), t146847, uint32_t(2)); }); });
(void)({ const Value t146849 = P14_65775; ({ const Value t146850[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t146851[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_65776, undefined, t146851, uint32_t(1)); })}; invoke(t146849, NM(215), SITE(97919), t146850, uint32_t(4)); }); });
(void)({ const Value t146852[] = {K_65766, ({ const Value t146853 = P14_65775; ({ const Value t146854[] = {Value(0.86)}; invoke(t146853, NM(90), SITE(97920), t146854, uint32_t(1)); }); }), y_65773, m3_65774, Value(3.44), Value(0.26)}; call(G.cone4_2120, undefined, t146852, uint32_t(6)); });
return undefined;
}
// function 73942
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66923 = c[0]; 
return ({ const Value t150137[] = {add(s2_66923, Value(40.0))}; call(G.palm3_2095, undefined, t150137, uint32_t(1)); });
}
// surfers 74498
Value w10889(const Call& c) { Globals& G = *now_; (void)c;     Value K_67104 = c[0]; Value i_67105 = c[1]; Value T4_67106 = c[2]; 
Value m3_67107 = get(T4_67106, NM(200), SITE(100177)); Value y_67108 = ({ const Value t150511 = K_67104; ({ const Value t150512[] = {Value(0.0), get(i_67105, NM(88), SITE(100178))}; invoke(t150511, NM(269), SITE(100179), t150512, uint32_t(2)); }); });
{ double j_67109 = 0.0;
for (; (j_67109 < 5.0); (j_67109 = (j_67109 + 1.0))) {
{
double u_67110 = Jmod(({ double t150514 = (num(get(K_67104, NM(105), SITE(100180))) / 14.0); (t150514 + (j_67109 * 0.31)); }), 1.0); bool ride4_67111 = ((j_67109 < 2.0) && (u_67110 < 0.5)); Value X_67112 = ({ Value t150516 = ({ Value t150515 = get(i_67105, NM(64), SITE(100181)); add(t150515, Value(((j_67109 - 2.0) * 16.0))); }); add(t150516, Value((ride4_67111 ? ((((u_67110 * 2.0) - 0.5) * 34.0) * (truthy(j_67109) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_67113 = ({ const Value t150517[] = {K_67104, ({ const Value t150518 = K_67104; ({ const Value t150519[] = {X_67112, get(i_67105, NM(88), SITE(100182))}; invoke(t150518, NM(268), SITE(100183), t150519, uint32_t(2)); }); }), add(y_67108, Value((ride4_67111 ? 0.0 : (0.6 * std::sin(num(({ Value t150520 = get(K_67104, NM(105), SITE(100184)); add(t150520, Value(j_67109)); }))))))), m3_67107, get(T4_67106, NM(204), SITE(100185)), Value((truthy(j_67109) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t150517, uint32_t(6)); }); Value a2_67114 = get(get(K_67104, NM(110), SITE(100186)), NM(163), SITE(100187));
if (ride4_67111) {
(void)({ Value t150525 = get(K_67104, NM(110), SITE(100188)); ({ const double t150524 = ({ double t150523 = (num(a2_67114) * num(({ const Value t150521[] = {Value(u_67110), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t150521, uint32_t(3)); }))); (t150523 * num(({ const Value t150522[] = {Value(u_67110), Value(0.5), Value(0.45)}; call(G.ease_28, undefined, t150522, uint32_t(3)); }))); }); set(t150525, NM(163), Value(t150524), SITE(100189)); t150524; }); });
}
(void)({ const Value t150526 = P14_67113; ({ const Value t150527[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t150528 = T4_67106; ({ const Value t150529[] = {({ Value t150530 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t150530, Jmod(j_67109, 3.0)); })}; invoke(t150528, NM(206), SITE(100190), t150529, uint32_t(1)); }); })}; invoke(t150526, NM(461), SITE(100191), t150527, uint32_t(2)); }); });
Value q2_67115 = ({ const Value t150531 = T4_67106; ({ const Value t150532[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t150531, NM(206), SITE(100192), t150532, uint32_t(1)); }); });
if (ride4_67111) {
{
(void)({ const Value t150533 = P14_67113; ({ const Value t150534[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_67115, Value(Jmax(1.2, (0.2 * num(m3_67107))))}; invoke(t150533, NM(213), SITE(100193), t150534, uint32_t(3)); }); });
(void)({ const Value t150535 = P14_67113; ({ const Value t150536[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t150537 = T4_67106; ({ const Value t150538[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t150537, NM(206), SITE(100194), t150538, uint32_t(1)); }); }), Value(false)}; invoke(t150535, NM(215), SITE(100195), t150536, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t150539 = P14_67113; ({ const Value t150540[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_67115, Value(Jmax(1.4, (0.3 * num(m3_67107))))}; invoke(t150539, NM(213), SITE(100196), t150540, uint32_t(3)); }); });
(void)({ const Value t150541 = P14_67113; ({ const Value t150542[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t150543 = T4_67106; ({ const Value t150544[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t150543, NM(206), SITE(100197), t150544, uint32_t(1)); }); }), Value(false)}; invoke(t150541, NM(215), SITE(100198), t150542, uint32_t(5)); }); });
}
}
(void)({ const Value t150545 = a2_67114; set(get(K_67104, NM(110), SITE(100199)), NM(163), t150545, SITE(100200)); t150545; });
}
} }
return undefined;
}
// function 74656
Value w10908(const Call& c) { (void)c;   const Value K_67215 = c.fn->held_()[0]; const Value i_67216 = c.fn->held_()[1];  Value X_67227 = c[0]; 
return ({ const Value t150910 = get(K_67215, NM(63), SITE(100405)); ({ const Value t150911[] = {X_67227, get(i_67216, NM(88), SITE(100406))}; invoke(t150910, NM(6), SITE(100407), t150911, uint32_t(2)); }); });
}
// function 75177
Value w10963(const Call& c) { (void)c;   const Value c2_67608 = c.fn->held_()[0]; const Value T4_67603 = c.fn->held_()[1]; const Value K_67601 = c.fn->held_()[2]; const Value q2_67602 = c.fn->held_()[3];  const Value t152124 = listOf(c[0]); Value a2_67614 = element(t152124, 0.0); Value b_67615 = element(t152124, 1.0); Value k_67616 = element(t152124, 2.0); Value j_67617 = c[1]; 
(void)({ const Value t152125 = c2_67608; invoke(t152125, NM(54), SITE(101134), nullptr, uint32_t(0)); });
(void)({ const Value t152126 = c2_67608; ({ const Value t152127[] = {Value(0.0), Value(({ double t152128 = (-num(b_67615)); (t152128 * num(get(T4_67603, NM(200), SITE(101135)))); }))}; invoke(t152126, NM(165), SITE(101136), t152127, uint32_t(2)); }); });
(void)f10962(a2_67614, b_67615, k_67616, j_67617, K_67601, q2_67602);
(void)({ const Value t152129 = c2_67608; invoke(t152129, NM(61), SITE(101137), nullptr, uint32_t(0)); });
return undefined;
}
// blanketriders 75284
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value K_67683 = c[0]; Value q2_67684 = c[1]; Value T4_67685 = c[2]; 
double n3_67686 = (1.0 + double(i32((num(({ const Value t152339 = T4_67685; ({ const Value t152340[] = {Value(1.0)}; invoke(t152339, NM(108), SITE(101306), t152340, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_67687 = (less(({ const Value t152341 = T4_67685; ({ const Value t152342[] = {Value(2.0)}; invoke(t152341, NM(108), SITE(101307), t152342, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_67688 = less(({ const Value t152343 = T4_67685; ({ const Value t152344[] = {Value(4.0)}; invoke(t152343, NM(108), SITE(101308), t152344, uint32_t(1)); }); }), Value(0.7), 0); const Value t152346 = listOf((run9_67688 ? ({ const Value t152345[] = {K_67683, T4_67685, Value(1.7), Value(36.0)}; call(G.pace2_2215, undefined, t152345, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_67689 = element(t152346, 0.0); Value a2_67690 = element(t152346, 1.0); Value f3_67691 = get(T4_67685, NM(143), SITE(101309));
(void)({ const Value t152347[] = {K_67683, a2_67690, Value(function(w10973, "", 0, {Value(n3_67686), q2_67684, Value(dir_67687), u_67689, K_67683, T4_67685, Value(run9_67688), f3_67691}, 2))}; call(G.faded_2216, undefined, t152347, uint32_t(3)); });
return undefined;
}
// function 75301
Value w10975(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67700 = c.fn->held_()[0]; const Value q2_67701 = c.fn->held_()[1]; const double dir_67703 = num(c.fn->held_()[2]); const Value u_67704 = c.fn->held_()[3]; const Value T4_67702 = c.fn->held_()[4]; const Value f3_67706 = c.fn->held_()[5];   
(void)({ Value t152381 = ({ Value t152380 = get(q2_67701, NM(64), SITE(101324)); add(t152380, Value((dir_67703 * num(add(u_67704, Value(2.2)))))); }); Value t152382 = get(q2_67701, NM(88), SITE(101325)); Value t152383 = get(q2_67701, NM(92), SITE(101326)); f2804(K_67700, t152381, t152382, t152383, Value(dir_67703), Value((num(u_67704) * 4.0))); });
{ double j_67707 = 0.0;
for (; (j_67707 < 2.0); (j_67707 = (j_67707 + 1.0))) {
{
Value X_67708 = ({ Value t152385 = get(q2_67701, NM(64), SITE(101327)); add(t152385, Value((dir_67703 * (num(u_67704) - (j_67707 * 2.8))))); }); const Value t152387 = listOf(({ const Value t152386[] = {K_67700, X_67708, get(q2_67701, NM(88), SITE(101328))}; call(G.foot4_2121, undefined, t152386, uint32_t(3)); })); Value x_67709 = element(t152387, 0.0); Value y_67710 = element(t152387, 1.0); Value m3_67711 = element(t152387, 2.0); Value P14_67712 = ({ const Value t152388[] = {K_67700, x_67709, y_67710, m3_67711, get(T4_67702, NM(205), SITE(101329)), Value(dir_67703)}; call(G.pen5_2079, undefined, t152388, uint32_t(6)); });
(void)({ const Value t152389 = K_67700; ({ const Value t152390[] = {TX(7692), X_67708, get(q2_67701, NM(88), SITE(101330)), made(SHAPE(1747), {Value(dir_67703), Value(({ double t152391 = (num(u_67704) * 1.8); (t152391 + j_67707); })), ({ Value t152392 = get(K_67700, NM(105), SITE(101331)); add(t152392, Value(j_67707)); }), (truthy(j_67707) ? TX(7830) : TX(7829)), Value(1.14)})}; invoke(t152389, NM(928), SITE(101332), t152390, uint32_t(4)); }); });
(void)({ const Value t152393 = P14_67712; ({ const Value t152394[] = {listed({listed({Value((-0.6)), Value(0.7)}), listed({Value((-0.8)), Value(1.5), Value((-0.3)), Value(1.7)}), listed({Value(0.3), Value(1.7), Value(0.5), Value(1.4)}), listed({Value(0.5), Value(0.8), Value(0.4), Value(0.7)})}), ({ const Value t152395[] = {listed({Value(226.0), Value(218.0), Value(198.0)})}; call(f3_67706, undefined, t152395, uint32_t(1)); })}; invoke(t152393, NM(461), SITE(101333), t152394, uint32_t(2)); }); });
(void)({ const Value t152396 = P14_67712; ({ const Value t152397[] = {listed({listed({listed({Value((-0.66)), Value(1.1)}), listed({Value(0.5), Value(1.1)})})}), get(T4_67702, NM(205), SITE(101334)), Value(0.7)}; invoke(t152396, NM(213), SITE(101335), t152397, uint32_t(3)); }); });
}
} }
return undefined;
}
// dry 76179
Value w11030(const Call& c) { Globals& G = *now_; (void)c;     Value d_67877 = c[0]; 
return Value(((0.24 * num(({ const Value t152584[] = {d_67877}; call(G.green2_2221, undefined, t152584, uint32_t(1)); }))) - 0.14));
}
// roof4 77065
Value f11109(double a2_68117, double y_68118, double h4_68119, double k_68120, Value P14_68104, Value red_68108, Value rim4_68109, Value T4_68103, Value gold_68107) { 
(void)({ const Value t153302 = P14_68104; ({ const Value t153303[] = {listed({listed({Value((-a2_68117)), Value(y_68118)}), listed({Value(((-a2_68117) + (h4_68119 * k_68120))), Value((y_68118 + h4_68119))}), listed({Value((a2_68117 - (h4_68119 * k_68120))), Value((y_68118 + h4_68119))}), listed({Value(a2_68117), Value(y_68118)})}), red_68108}; invoke(t153302, NM(211), SITE(101809), t153303, uint32_t(2)); }); });
(void)({ const Value t153304 = P14_68104; ({ const Value t153305[] = {listed({listed({listed({Value(((-a2_68117) + 0.3)), Value((y_68118 + 0.35))}), listed({Value((a2_68117 - 0.3)), Value((y_68118 + 0.35))})})}), rim4_68109, Value(Jmax(1.4, (0.5 * num(get(T4_68103, NM(200), SITE(101810))))))}; invoke(t153304, NM(213), SITE(101811), t153305, uint32_t(3)); }); });
for (Walk t153306(listed({Value((-1.0)), Value(1.0)})); t153306.next();) { Value d_68121 = t153306.now();
(void)({ const Value t153307 = P14_68104; ({ const Value t153308[] = {listed({listed({Value((num(d_68121) * (a2_68117 - 0.3))), Value(y_68118)}), listed({Value((num(d_68121) * (a2_68117 + 1.2))), Value((y_68118 + 0.2)), Value((num(d_68121) * (a2_68117 + 1.7))), Value((y_68118 + 2.2))})}), null, gold_68107, Value(Jmax(1.4, (0.24 * num(get(T4_68103, NM(200), SITE(101812))))))}; invoke(t153307, NM(461), SITE(101813), t153308, uint32_t(4)); }); });
}
return undefined;
}
// species 77583
Value w11150(const Call& c) { (void)c;     Value r_68253 = c[0]; 
return (less(r_68253, Value(0.4), 0) ? listed({TX(7241), Value(7.0), Value(13.0)}) : (less(r_68253, Value(0.7), 0) ? listed({TX(1027), Value(2.6), Value(4.4)}) : listed({TX(7879), Value(7.0), Value(13.0)})));
}
// function 80001
Value w11343(const Call& c) { (void)c;   const double k_69527 = num(c.fn->held_()[0]);  Value p_69531 = c[0]; 
return ({ const Value t157203 = p_69531; ({ const Value t157204[] = {Value(function(w11344, "", 1, {Value(k_69527)}, 2))}; invoke(t157203, NM(41), SITE(104175), t157204, uint32_t(1)); }); });
}
// morningriders 82459
Value w11531(const Call& c) { Globals& G = *now_; (void)c;     Value K_70758 = c[0]; Value q2_70759 = c[1]; Value T4_70760 = c[2]; 
double dir_70761 = (less(({ const Value t160963 = T4_70760; ({ const Value t160964[] = {Value(1.0)}; invoke(t160963, NM(108), SITE(106216), t160964, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_70762 = (2.0 + double(i32((num(({ const Value t160965 = T4_70760; ({ const Value t160966[] = {Value(2.0)}; invoke(t160965, NM(108), SITE(106217), t160966, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t160968 = listOf(({ const Value t160967[] = {K_70758, T4_70760, Value(2.6), Value(36.0)}; call(G.pace3_2423, undefined, t160967, uint32_t(4)); })); Value u_70763 = element(t160968, 0.0); Value a2_70764 = element(t160968, 1.0);
(void)({ const Value t160969[] = {K_70758, a2_70764, Value(function(w11532, "", 0, {Value(n3_70762), K_70758, q2_70759, Value(dir_70761), u_70763, T4_70760}, 2))}; call(G.faded2_2424, undefined, t160969, uint32_t(3)); });
return undefined;
}
// day15 82912
Value w11576(const Call& c) { (void)c;     Value e_70950 = c[0]; 
return Value(less(get(e_70950, NM(189), SITE(106506)), Value(0.6), 0));
}
// snow 82963
Value w11589(const Call& c) { (void)c;      
return Value(9000.0);
}
// column 84558
Value w11719(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71408 = c[0]; Value w_71409 = c[1]; Value h4_71410 = c[2]; Value sd_71411 = c[3]; 
Value l_71413 = Value(array()); double n3_71414 = 26.0;
{ double i_71417 = 0.0;
for (; (i_71417 <= n3_71414); (i_71417 = (i_71417 + 1.0))) {
(void)({ const Value t162128 = l_71413; ({ const Value t162129[] = {listed({Value((-f11720((i_71417 / n3_71414), w_71409))), Value(((num(h4_71410) * i_71417) / n3_71414))})}; invoke(t162128, NM(5), SITE(106964), t162129, uint32_t(1)); }); });
} }
{ double i_71418 = n3_71414;
for (; (i_71418 >= 0.0); (i_71418 = (i_71418 - 1.0))) {
(void)({ const Value t162131 = l_71413; ({ const Value t162132[] = {listed({Value(f11720((i_71418 / n3_71414), w_71409)), Value(((num(h4_71410) * i_71418) / n3_71414))})}; invoke(t162131, NM(5), SITE(106965), t162132, uint32_t(1)); }); });
} }
(void)({ const Value t162133 = B12_71408; ({ const Value t162134[] = {l_71413, ({ Value t162135 = G.STONE3_2527; element(t162135, Jmod(num(sd_71411), 5.0)); })}; invoke(t162133, NM(211), SITE(106966), t162134, uint32_t(2)); }); });
Value c2_71415 = get(B12_71408, NM(110), SITE(106967));
(void)({ const Value t162136 = c2_71415; invoke(t162136, NM(54), SITE(106968), nullptr, uint32_t(0)); });
(void)({ const Value t162137 = B12_71408; ({ const Value t162138[] = {l_71413}; invoke(t162137, NM(210), SITE(106969), t162138, uint32_t(1)); }); });
(void)({ const Value t162139 = c2_71415; invoke(t162139, NM(146), SITE(106970), nullptr, uint32_t(0)); });
(void)({ const Value t162140 = c2_71415; invoke(t162140, NM(262), SITE(106971), nullptr, uint32_t(0)); });
(void)({ const Value t162141 = B12_71408; ({ const Value t162142[] = {Value((-num(w_71409))), w_71409, Value(6.0), Value((num(h4_71410) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_71411, Value(0.62)}; invoke(t162141, NM(1586), SITE(106972), t162142, uint32_t(10)); }); });
{ double y_71419 = 30.0;
for (; less(Value(y_71419), h4_71410, 0); (void)(y_71419 = (y_71419 + 34.0))) {
{
(void)({ const Value t162144 = B12_71408; ({ const Value t162145[] = {Value((-num(w_71409))), Value(y_71419), Value((2.0 * num(w_71409))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t162144, NM(212), SITE(106973), t162145, uint32_t(6)); }); });
(void)({ const Value t162146 = B12_71408; ({ const Value t162147[] = {Value((-num(w_71409))), Value((y_71419 + 0.3)), Value((2.0 * num(w_71409))), Value(3.0), add(sd_71411, Value(y_71419))}; invoke(t162146, NM(25), SITE(106974), t162147, uint32_t(5)); }); });
if (truthy(get(B12_71408, NM(97), SITE(106975)))) {
(void)({ const Value t162148 = B12_71408; ({ const Value t162149[] = {Value(0.0), Value((y_71419 + 3.0)), Value((num(w_71409) * 0.8)), G.WARM17_2520, Value(0.3)}; invoke(t162148, NM(288), SITE(106976), t162149, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162150 = B12_71408; ({ const Value t162151[] = {Value(((-num(w_71409)) * 0.7)), Value(0.0), Value((num(w_71409) * 1.4)), h4_71410, Value(0.5)}; invoke(t162150, NM(40), SITE(106977), t162151, uint32_t(5)); }); });
(void)({ const Value t162152 = c2_71415; invoke(t162152, NM(61), SITE(106978), nullptr, uint32_t(0)); });
(void)({ const Value t162153 = B12_71408; ({ const Value t162154[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_71410, ({ const Value t162155 = B12_71408; ({ const Value t162156[] = {G.COOL_2521, Value(0.5), Value(0.16)}; invoke(t162155, NM(81), SITE(106979), t162156, uint32_t(3)); }); }), Value(0.0)}; invoke(t162153, NM(212), SITE(106980), t162154, uint32_t(6)); }); });
return undefined;
}
// apply 87236
Value w11907(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2620;
}
// round7 87368
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72155 = c[0]; Value r_72156 = c[1]; 
(void)({ const Value t163727 = c2_72155; invoke(t163727, NM(141), SITE(107875), nullptr, uint32_t(0)); });
(void)({ const Value t163728 = c2_72155; ({ const Value t163729[] = {Value(0.0), Value(0.0), r_72156, Value(0.0), Value(G.TAU47_2622)}; invoke(t163728, NM(158), SITE(107876), t163729, uint32_t(5)); }); });
return undefined;
}
// ribs 87723
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72192 = c[0]; Value col_72193 = c[1]; 
for (Walk t163788(listed({Value((-6.0)), Value(5.66)})); t163788.next();) { Value x_72194 = t163788.now();
{
(void)({ const Value t163789 = B12_72192; ({ const Value t163790[] = {x_72194, Value(0.0), Value(0.34), Value(G.H3_2645), col_72193, Value(0.3)}; invoke(t163789, NM(212), SITE(107915), t163790, uint32_t(6)); }); });
{ double y_72195 = 0.5;
for (; ({ double t163792 = y_72195; (t163792 < G.H3_2645); }); (void)(y_72195 = (y_72195 + 0.8))) {
(void)({ const Value t163793 = B12_72192; ({ const Value t163794[] = {add(x_72194, Value(0.17)), Value(y_72195), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t163793, NM(215), SITE(107916), t163794, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// shuttlepad 89826
Value w12059(const Call& c) { Globals& G = *now_; (void)c;     Value K_72950 = c[0]; Value i_72951 = c[1]; Value T4_72952 = c[2]; 
Value P14_72953 = ({ const Value t165904[] = {K_72950, i_72951, T4_72952}; call(G.begin2_2737, undefined, t165904, uint32_t(3)); }); Value mat5_72954 = ({ const Value t165905[] = {K_72950, T4_72952}; call(G.matOf_2754, undefined, t165905, uint32_t(2)); }); const Value t165906 = K_72950; needObject(t165906); Value L3_72955 = get(t165906, NM(154), SITE(109112)); Value c2_72956 = get(t165906, NM(110), SITE(109113)); Value time_72957 = get(t165906, NM(105), SITE(109114)); double C5_72958 = 74.0; double u_72959 = Jmod(num(add(time_72957, Value(Jmod(num(get(i_72951, NM(86), SITE(109115))), C5_72958)))), C5_72958); double y_72960 = ((u_72959 < 14.0) ? (300.0 * Jpow((1.0 - (u_72959 / 14.0)), 2.0)) : ((u_72959 < 52.0) ? 0.0 : ((1.6 * Jpow((u_72959 - 52.0), 2.0)) * 0.6))); double burn_72961 = ((u_72959 < 14.0) ? 1.0 : ((u_72959 > 51.0) ? 1.0 : 0.0)); double a2_72962 = ((y_72960 > 0.0) ? (1.0 - num(({ const Value t165907[] = {Value(y_72960), Value(200.0), Value(330.0)}; call(G.ease_28, undefined, t165907, uint32_t(3)); }))) : 1.0);
(void)({ const Value t165908 = P14_72953; ({ const Value t165909[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t165910[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_72954, undefined, t165910, uint32_t(1)); })}; invoke(t165908, NM(212), SITE(109116), t165909, uint32_t(5)); }); });
{ double e_72963 = (-22.0);
for (; (e_72963 <= 22.0); (void)(e_72963 = (e_72963 + 11.0))) {
(void)({ const Value t165912[] = {K_72950, P14_72953, Value(e_72963), Value(2.6), G.AMBER3_2731, Value(((Jmod(({ double t165913 = (num(time_72957) * 1.4); (t165913 + (e_72963 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2756, undefined, t165912, uint32_t(6)); });
} }
(void)({ const Value t165914 = P14_72953; ({ const Value t165915[] = {f3271(P14_72953, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t165914, NM(213), SITE(109117), t165915, uint32_t(3)); }); });
(void)({ const Value t165916[] = {K_72950, P14_72953, Value(34.0), Value(35.0)}; call(G.blinker_2755, undefined, t165916, uint32_t(4)); });
(void)({ const Value t165917 = P14_72953; ({ const Value t165918[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t165919[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_72954, undefined, t165919, uint32_t(1)); })}; invoke(t165917, NM(212), SITE(109118), t165918, uint32_t(5)); }); });
{ double e_72964 = 0.0;
for (; (e_72964 < 4.0); (e_72964 = (e_72964 + 1.0))) {
{
(void)({ const Value t165923 = ({ const Value t165921[] = {K_72950, ({ const Value t165922[] = {get(i_72951, NM(86), SITE(109119)), Value(e_72964)}; call(G.hash_29, undefined, t165922, uint32_t(2)); })}; call(G.pane3_2078, undefined, t165921, uint32_t(2)); }); set(c2_72956, NM(49), t165923, SITE(109120)); t165923; });
(void)({ const Value t165924 = c2_72956; ({ const Value t165925[] = {({ const Value t165926 = P14_72953; ({ const Value t165927[] = {Value(((-49.0) + (e_72964 * 4.4)))}; invoke(t165926, NM(90), SITE(109121), t165927, uint32_t(1)); }); }), ({ const Value t165928 = P14_72953; ({ const Value t165929[] = {Value(5.0)}; invoke(t165928, NM(207), SITE(109122), t165929, uint32_t(1)); }); }), Value((2.4 * num(get(P14_72953, NM(200), SITE(109123))))), Value((2.0 * num(get(P14_72953, NM(200), SITE(109124)))))}; invoke(t165924, NM(243), SITE(109125), t165925, uint32_t(4)); }); });
}
} }
if ((a2_72962 > 0.01)) {
{
Value o_72965 = get(c2_72956, NM(163), SITE(109126));
(void)({ const double t165930 = (num(o_72965) * a2_72962); set(c2_72956, NM(163), Value(t165930), SITE(109127)); t165930; });
(void)({ const Value t165931 = c2_72956; invoke(t165931, NM(54), SITE(109128), nullptr, uint32_t(0)); });
(void)({ const Value t165932 = c2_72956; ({ const Value t165933[] = {Value(0.0), Value(((-y_72960) * num(get(P14_72953, NM(200), SITE(109129)))))}; invoke(t165932, NM(165), SITE(109130), t165933, uint32_t(2)); }); });
if (truthy(burn_72961)) {
{
double f3_72966 = (10.0 + (3.0 * std::sin((num(time_72957) * 37.0))));
Value g_72967 = ({ const Value t165934 = c2_72956; ({ const Value t165935[] = {Value(0.0), ({ const Value t165936 = P14_72953; ({ const Value t165937[] = {Value(3.0)}; invoke(t165936, NM(207), SITE(109131), t165937, uint32_t(1)); }); }), Value(0.0), ({ const Value t165938 = P14_72953; ({ const Value t165939[] = {Value((3.0 - f3_72966))}; invoke(t165938, NM(207), SITE(109132), t165939, uint32_t(1)); }); })}; invoke(t165934, NM(233), SITE(109133), t165935, uint32_t(4)); }); });
(void)({ const Value t165940 = g_72967; ({ const Value t165941[] = {Value(0.0), ({ const Value t165942 = K_72950; ({ const Value t165943[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t165942, NM(198), SITE(109134), t165943, uint32_t(2)); }); })}; invoke(t165940, NM(234), SITE(109135), t165941, uint32_t(2)); }); });
(void)({ const Value t165944 = g_72967; ({ const Value t165945[] = {Value(1.0), ({ const Value t165946 = K_72950; ({ const Value t165947[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t165946, NM(198), SITE(109136), t165947, uint32_t(2)); }); })}; invoke(t165944, NM(234), SITE(109137), t165945, uint32_t(2)); }); });
(void)({ const Value t165948 = g_72967; set(c2_72956, NM(49), t165948, SITE(109138)); t165948; });
(void)({ const Value t165949 = c2_72956; invoke(t165949, NM(141), SITE(109139), nullptr, uint32_t(0)); });
(void)({ const Value t165950 = c2_72956; ({ const Value t165951[] = {({ const Value t165952 = P14_72953; ({ const Value t165953[] = {Value((-2.0))}; invoke(t165952, NM(90), SITE(109140), t165953, uint32_t(1)); }); }), ({ const Value t165954 = P14_72953; ({ const Value t165955[] = {Value(4.0)}; invoke(t165954, NM(207), SITE(109141), t165955, uint32_t(1)); }); })}; invoke(t165950, NM(148), SITE(109142), t165951, uint32_t(2)); }); });
(void)({ const Value t165956 = c2_72956; ({ const Value t165957[] = {({ const Value t165958 = P14_72953; ({ const Value t165959[] = {Value(2.0)}; invoke(t165958, NM(90), SITE(109143), t165959, uint32_t(1)); }); }), ({ const Value t165960 = P14_72953; ({ const Value t165961[] = {Value(4.0)}; invoke(t165960, NM(207), SITE(109144), t165961, uint32_t(1)); }); })}; invoke(t165956, NM(147), SITE(109145), t165957, uint32_t(2)); }); });
(void)({ const Value t165962 = c2_72956; ({ const Value t165963[] = {({ const Value t165964 = P14_72953; ({ const Value t165965[] = {Value(0.5)}; invoke(t165964, NM(90), SITE(109146), t165965, uint32_t(1)); }); }), ({ const Value t165966 = P14_72953; ({ const Value t165967[] = {Value((3.0 - f3_72966))}; invoke(t165966, NM(207), SITE(109147), t165967, uint32_t(1)); }); })}; invoke(t165962, NM(147), SITE(109148), t165963, uint32_t(2)); }); });
(void)({ const Value t165968 = c2_72956; ({ const Value t165969[] = {({ const Value t165970 = P14_72953; ({ const Value t165971[] = {Value((-0.5))}; invoke(t165970, NM(90), SITE(109149), t165971, uint32_t(1)); }); }), ({ const Value t165972 = P14_72953; ({ const Value t165973[] = {Value((3.0 - f3_72966))}; invoke(t165972, NM(207), SITE(109150), t165973, uint32_t(1)); }); })}; invoke(t165968, NM(147), SITE(109151), t165969, uint32_t(2)); }); });
(void)({ const Value t165974 = c2_72956; invoke(t165974, NM(143), SITE(109152), nullptr, uint32_t(0)); });
(void)({ const Value t165975[] = {K_72950, ({ const Value t165976 = P14_72953; ({ const Value t165977[] = {Value(0.0)}; invoke(t165976, NM(90), SITE(109153), t165977, uint32_t(1)); }); }), ({ const Value t165978 = P14_72953; ({ const Value t165979[] = {Value(2.0)}; invoke(t165978, NM(207), SITE(109154), t165979, uint32_t(1)); }); }), Value((15.0 * num(get(P14_72953, NM(200), SITE(109155))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2080, undefined, t165975, uint32_t(6)); });
}
}
(void)({ const Value t165980 = P14_72953; ({ const Value t165981[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t165980, NM(213), SITE(109156), t165981, uint32_t(3)); }); });
(void)({ const Value t165982 = P14_72953; ({ const Value t165983[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t165984[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_72954, undefined, t165984, uint32_t(1)); })}; invoke(t165982, NM(461), SITE(109157), t165983, uint32_t(2)); }); });
(void)({ const Value t165985 = P14_72953; ({ const Value t165986[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t165987[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_72954, undefined, t165987, uint32_t(1)); }), Value(false)}; invoke(t165985, NM(212), SITE(109158), t165986, uint32_t(6)); }); });
for (Walk t165988(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t165988.next();) { Value x_72968 = t165988.now();
(void)({ const Value t165989 = P14_72953; ({ const Value t165990[] = {x_72968, Value(13.4), Value(0.8), ({ const Value t165991 = K_72950; ({ const Value t165992[] = {({ const Value t165993 = K_72950; ({ const Value t165994[] = {({ const Value t165995 = mat5_72954; ({ const Value t165996[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t165995, NM(1611), SITE(109159), t165996, uint32_t(1)); }); }), G.WARM20_2726, Value((0.8 * num(get(L3_72955, NM(189), SITE(109160)))))}; invoke(t165993, NM(199), SITE(109161), t165994, uint32_t(3)); }); })}; invoke(t165991, NM(198), SITE(109162), t165992, uint32_t(1)); }); }), Value(true)}; invoke(t165989, NM(215), SITE(109163), t165990, uint32_t(5)); }); });
}
(void)({ const Value t165997 = c2_72956; invoke(t165997, NM(61), SITE(109164), nullptr, uint32_t(0)); });
(void)({ const Value t165998 = o_72965; set(c2_72956, NM(163), t165998, SITE(109165)); t165998; });
}
}
return undefined;
}
// drillhole 89987
Value w12072(const Call& c) { Globals& G = *now_; (void)c;     Value K_73076 = c[0]; Value i_73077 = c[1]; Value T4_73078 = c[2]; 
Value P14_73079 = ({ const Value t166238[] = {K_73076, i_73077, T4_73078}; call(G.begin2_2737, undefined, t166238, uint32_t(3)); }); Value mat5_73080 = ({ const Value t166239[] = {K_73076, T4_73078}; call(G.matOf_2754, undefined, t166239, uint32_t(2)); }); const Value t166240 = K_73076; needObject(t166240); Value c2_73081 = get(t166240, NM(110), SITE(109285)); Value L3_73082 = get(t166240, NM(154), SITE(109286)); Value time_73083 = get(t166240, NM(105), SITE(109287));
(void)({ const Value t166241 = P14_73079; ({ const Value t166242[] = {f3271(P14_73079, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t166241, NM(213), SITE(109288), t166242, uint32_t(3)); }); });
(void)({ const Value t166243 = P14_73079; ({ const Value t166244[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t166245[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_73080, undefined, t166245, uint32_t(1)); })}; invoke(t166243, NM(212), SITE(109289), t166244, uint32_t(5)); }); });
(void)({ const Value t166250 = ({ const Value t166246 = K_73076; ({ const Value t166247[] = {({ const Value t166248 = K_73076; ({ const Value t166249[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_73082, NM(189), SITE(109290)))))}; invoke(t166248, NM(199), SITE(109291), t166249, uint32_t(3)); }); })}; invoke(t166246, NM(198), SITE(109292), t166247, uint32_t(1)); }); }); set(c2_73081, NM(49), t166250, SITE(109293)); t166250; });
(void)({ const Value t166251 = c2_73081; invoke(t166251, NM(141), SITE(109294), nullptr, uint32_t(0)); });
(void)({ const Value t166252 = c2_73081; ({ const Value t166253[] = {({ const Value t166254 = P14_73079; ({ const Value t166255[] = {Value(0.0)}; invoke(t166254, NM(90), SITE(109295), t166255, uint32_t(1)); }); }), ({ const Value t166256 = P14_73079; ({ const Value t166257[] = {Value((-0.1))}; invoke(t166256, NM(207), SITE(109296), t166257, uint32_t(1)); }); }), Value((5.0 * num(get(P14_73079, NM(200), SITE(109297))))), Value((0.9 * num(get(P14_73079, NM(200), SITE(109298))))), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t166252, NM(142), SITE(109299), t166253, uint32_t(7)); }); });
(void)({ const Value t166258 = c2_73081; invoke(t166258, NM(143), SITE(109300), nullptr, uint32_t(0)); });
(void)({ const Value t166259 = c2_73081; invoke(t166259, NM(145), SITE(109301), nullptr, uint32_t(0)); });
const Value t166261 = listOf(({ const Value t166260[] = {add(time_73083, Value(Jmod(num(get(i_73077, NM(86), SITE(109302))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_2740, undefined, t166260, uint32_t(3)); })); Value y_73084 = element(t166261, 0.0); Value b_73085 = add(Value(9.0), y_73084);
(void)({ const Value t166262 = P14_73079; ({ const Value t166263[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_73085, Value(2.0))})})}), null, Value(1.0)}; invoke(t166262, NM(213), SITE(109303), t166263, uint32_t(3)); }); });
(void)({ const Value t166264 = P14_73079; ({ const Value t166265[] = {listed({listed({Value((-1.4)), Value((num(b_73085) - 2.6))}), listed({Value((-1.6)), add(b_73085, Value(1.0))}), listed({Value((-1.4)), add(b_73085, Value(2.2)), Value(0.0), add(b_73085, Value(2.2))}), listed({Value(1.4), add(b_73085, Value(2.2)), Value(1.6), add(b_73085, Value(1.0))}), listed({Value(1.4), Value((num(b_73085) - 2.6))})}), ({ const Value t166266[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_73080, undefined, t166266, uint32_t(1)); })}; invoke(t166264, NM(461), SITE(109304), t166265, uint32_t(2)); }); });
(void)({ const Value t166267 = P14_73079; ({ const Value t166268[] = {Value(0.0), add(b_73085, Value(0.4)), Value(0.7), ({ const Value t166269[] = {K_73076, Value(0.3), G.CYAN2_2729}; call(G.pane3_2078, undefined, t166269, uint32_t(3)); }), Value(true)}; invoke(t166267, NM(215), SITE(109305), t166268, uint32_t(5)); }); });
(void)({ const Value t166270 = P14_73079; ({ const Value t166271[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t166272[] = {element(G.HULL4_2734, 1.0)}; call(mat5_73080, undefined, t166272, uint32_t(1)); })}; invoke(t166270, NM(212), SITE(109306), t166271, uint32_t(5)); }); });
(void)({ const Value t166273 = P14_73079; ({ const Value t166274[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t166275[] = {K_73076, Value(0.5)}; call(G.pane3_2078, undefined, t166275, uint32_t(2)); })}; invoke(t166273, NM(212), SITE(109307), t166274, uint32_t(5)); }); });
(void)({ const Value t166276 = P14_73079; ({ const Value t166277[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t166278[] = {K_73076, Value(0.6)}; call(G.pane3_2078, undefined, t166278, uint32_t(2)); })}; invoke(t166276, NM(212), SITE(109308), t166277, uint32_t(5)); }); });
(void)({ Value t166281 = ({ const Value t166279[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_73080, undefined, t166279, uint32_t(1)); }); f3269(K_73076, P14_73079, 28.0, Value(5.0), Value(2.4), Value(0.8), t166281, ({ const Value t166280[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_73080, undefined, t166280, uint32_t(1)); })); });
(void)({ const Value t166282[] = {K_73076, Value((num(get(i_73077, NM(64), SITE(109309))) - 9.0)), Value((num(get(i_73077, NM(88), SITE(109310))) - 2.0)), made(SHAPE(1246), {Value(1.0), TX(616)})}; call(G.who_2747, undefined, t166282, uint32_t(4)); });
return undefined;
}
// line3 93702
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value K_74179 = c[0]; Value i_74180 = c[1]; Value T4_74181 = c[2]; Value low9_74182 = c[3]; 
Value P14_74183 = ({ const Value t168219[] = {K_74179, T4_74181}; call(G.at6_2908, undefined, t168219, uint32_t(2)); }); Value m3_74184 = get(T4_74181, NM(200), SITE(110277)); const Value t168220 = K_74179; needObject(t168220); Value c2_74185 = get(t168220, NM(110), SITE(110278)); Value L3_74186 = get(t168220, NM(154), SITE(110279)); double H6_74187 = 9.5; double A3_74188 = 1500.0; Value f3_74189 = get(T4_74181, NM(206), SITE(110280)); double P05_74190 = Jmax((-A3_74188), (truthy(get(P14_74183, NM(2953), SITE(110284))) ? 0.0 : ((({ Value t168221 = get(get(K_74179, NM(212), SITE(110281)), NM(0), SITE(110282)); (num(t168221) - num(get(T4_74181, NM(90), SITE(110283)))); }) / num(m3_74184)) - 30.0))); double P1_74191 = Jmin(A3_74188, ((({ Value t168222 = get(K_74179, NM(272), SITE(110285)); (num(t168222) - num(get(T4_74181, NM(90), SITE(110286)))); }) / num(m3_74184)) + 30.0));
if ((P1_74191 > P05_74190)) {
{
(void)({ const Value t168223 = c2_74185; invoke(t168223, NM(141), SITE(110287), nullptr, uint32_t(0)); });
{ double e_74194 = std::floor((P05_74190 / 25.0));
for (; (e_74194 <= (P1_74191 / 25.0)); (e_74194 = (e_74194 + 1.0))) {
(void)({ const Value t168225 = c2_74185; ({ const Value t168226[] = {({ const Value t168227 = P14_74183; ({ const Value t168228[] = {Value(((e_74194 * 25.0) - 1.6))}; invoke(t168227, NM(90), SITE(110288), t168228, uint32_t(1)); }); }), ({ const Value t168229 = P14_74183; ({ const Value t168230[] = {Value((H6_74187 - 1.8))}; invoke(t168229, NM(207), SITE(110289), t168230, uint32_t(1)); }); }), Value((3.2 * num(m3_74184))), Value((((H6_74187 - 1.8) - num(({ const Value t168231[] = {Value((e_74194 * 25.0))}; call(low9_74182, undefined, t168231, uint32_t(1)); }))) * num(m3_74184)))}; invoke(t168225, NM(235), SITE(110290), t168226, uint32_t(4)); }); });
} }
(void)({ const Value t168233 = ({ const Value t168232[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_74189, undefined, t168232, uint32_t(1)); }); set(c2_74185, NM(49), t168233, SITE(110291)); t168233; });
(void)({ const Value t168234 = c2_74185; invoke(t168234, NM(143), SITE(110292), nullptr, uint32_t(0)); });
(void)({ const Value t168235 = P14_74183; ({ const Value t168236[] = {Value(P05_74190), Value((H6_74187 - 1.9)), Value((P1_74191 - P05_74190)), Value(1.9), ({ const Value t168237[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_74189, undefined, t168237, uint32_t(1)); }), Value(false)}; invoke(t168235, NM(212), SITE(110293), t168236, uint32_t(6)); }); });
(void)({ const Value t168238 = P14_74183; ({ const Value t168239[] = {Value(P05_74190), Value(H6_74187), Value((P1_74191 - P05_74190)), Value(1.1), ({ const Value t168240[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_74189, undefined, t168240, uint32_t(1)); }), Value(false)}; invoke(t168238, NM(212), SITE(110294), t168239, uint32_t(6)); }); });
(void)({ const Value t168241 = P14_74183; ({ const Value t168242[] = {listed({listed({listed({Value(P05_74190), Value((H6_74187 + 1.1))}), listed({Value(P1_74191), Value((H6_74187 + 1.1))})}), listed({listed({Value(P05_74190), Value((H6_74187 - 1.9))}), listed({Value(P1_74191), Value((H6_74187 - 1.9))})})}), get(T4_74181, NM(204), SITE(110295)), Value(0.8)}; invoke(t168241, NM(213), SITE(110296), t168242, uint32_t(3)); }); });
Value po_74192 = Value(array());
{ double e_74195 = std::floor((P05_74190 / 50.0));
for (; (e_74195 <= (P1_74191 / 50.0)); (e_74195 = (e_74195 + 1.0))) {
(void)({ const Value t168244 = po_74192; ({ const Value t168245[] = {listed({listed({Value((e_74195 * 50.0)), Value((H6_74187 + 1.0))}), listed({Value((e_74195 * 50.0)), Value((H6_74187 + 7.6))}), listed({Value(((e_74195 * 50.0) + 3.0)), Value((H6_74187 + 7.4))})})}; invoke(t168244, NM(5), SITE(110297), t168245, uint32_t(1)); }); });
} }
(void)({ const Value t168246 = P14_74183; ({ const Value t168247[] = {po_74192, ({ const Value t168248[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_74189, undefined, t168248, uint32_t(1)); }), Value(1.0)}; invoke(t168246, NM(213), SITE(110298), t168247, uint32_t(3)); }); });
(void)({ const Value t168249 = P14_74183; ({ const Value t168250[] = {listed({listed({listed({Value(P05_74190), Value((H6_74187 + 6.6))}), listed({Value(P1_74191), Value((H6_74187 + 6.6))})}), listed({listed({Value(P05_74190), Value((H6_74187 + 7.6))}), listed({Value(P1_74191), Value((H6_74187 + 7.6))})})}), get(T4_74181, NM(204), SITE(110299)), Value(0.5)}; invoke(t168249, NM(213), SITE(110300), t168250, uint32_t(3)); }); });
Value t_74193 = f52(i_74180, get(K_74179, NM(105), SITE(110301)));
if (truthy(t_74193)) {
{
Value d_74196 = get(t_74193, NM(96), SITE(110302)); double x_74197 = ({ Value t168251 = get(t_74193, NM(0), SITE(110303)); (num(t168251) - num(get(i_74180, NM(64), SITE(110304)))); }); Value L__74198 = get(t_74193, NM(11), SITE(110305)); double a2_74199 = (less(d_74196, Value(0.0), 1) ? (x_74197 - num(L__74198)) : x_74197); Value b_74200 = (less(d_74196, Value(0.0), 1) ? Value(x_74197) : add(Value(x_74197), L__74198)); double a1_74201 = Jmax(a2_74199, P05_74190); double b1_74202 = Jmin(num(b_74200), P1_74191);
if ((b1_74202 > a1_74201)) {
{
double N8_74203 = 13.0; Value w_74204 = ({ const Value t168252[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_74189, undefined, t168252, uint32_t(1)); }); Value body3_74205 = listed({listed({Value((a2_74199 + (less(d_74196, Value(0.0), 1) ? 0.0 : N8_74203))), Value((H6_74187 + 4.4))}), listed({Value((num(b_74200) - (less(d_74196, Value(0.0), 1) ? N8_74203 : 0.0))), Value((H6_74187 + 4.4))})});
(void)({ const Value t168253 = c2_74185; invoke(t168253, NM(54), SITE(110306), nullptr, uint32_t(0)); });
(void)({ const Value t168254 = c2_74185; invoke(t168254, NM(141), SITE(110307), nullptr, uint32_t(0)); });
(void)({ const Value t168255 = c2_74185; ({ const Value t168256[] = {({ const Value t168257 = P14_74183; ({ const Value t168258[] = {Value(P05_74190)}; invoke(t168257, NM(90), SITE(110308), t168258, uint32_t(1)); }); }), Value(0.0), Value(((P1_74191 - P05_74190) * num(m3_74184))), Value(9999.0)}; invoke(t168255, NM(235), SITE(110309), t168256, uint32_t(4)); }); });
(void)({ const Value t168259 = c2_74185; invoke(t168259, NM(262), SITE(110310), nullptr, uint32_t(0)); });

(void)({ const Value t168260 = P14_74183; ({ const Value t168261[] = {element(element(body3_74205, 0.0), 0.0), Value((H6_74187 + 0.9)), Value(({ Value t168262 = element(element(body3_74205, 1.0), 0.0); (num(t168262) - num(element(element(body3_74205, 0.0), 0.0))); })), Value(3.5), w_74204, Value(false)}; invoke(t168260, NM(212), SITE(110311), t168261, uint32_t(6)); }); });
(void)f12283((num(b_74200) - N8_74203), 1.0, P14_74183, H6_74187, N8_74203, w_74204);
(void)f12283((a2_74199 + N8_74203), (-1.0), P14_74183, H6_74187, N8_74203, w_74204);
(void)({ const Value t168263 = P14_74183; ({ const Value t168264[] = {Value((a2_74199 + 3.0)), Value((H6_74187 + 1.5)), Value((num(L__74198) - 6.0)), Value(0.5), ({ const Value t168265[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_74189, undefined, t168265, uint32_t(1)); }), Value(false)}; invoke(t168263, NM(212), SITE(110312), t168264, uint32_t(6)); }); });
(void)({ const Value t168266 = c2_74185; invoke(t168266, NM(141), SITE(110313), nullptr, uint32_t(0)); });
{ double q2_74210 = std::floor((a1_74201 / 1.3));
for (; (q2_74210 <= (b1_74202 / 1.3)); (q2_74210 = (q2_74210 + 1.0))) {
{
double X_74211 = (q2_74210 * 1.3);
if ((((X_74211 > (a2_74199 + (N8_74203 * 0.8))) && (X_74211 < (num(b_74200) - (N8_74203 * 0.8)))) && (std::fabs(Jmod((X_74211 - a2_74199), 25.0)) > 2.4))) {
(void)({ const Value t168268 = c2_74185; ({ const Value t168269[] = {({ const Value t168270 = P14_74183; ({ const Value t168271[] = {Value(X_74211)}; invoke(t168270, NM(90), SITE(110314), t168271, uint32_t(1)); }); }), ({ const Value t168272 = P14_74183; ({ const Value t168273[] = {Value((H6_74187 + 3.5))}; invoke(t168272, NM(207), SITE(110315), t168273, uint32_t(1)); }); }), Value((0.75 * num(m3_74184))), Value(Jmax(1.0, (0.75 * num(m3_74184))))}; invoke(t168268, NM(235), SITE(110316), t168269, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t168281 = ({ const Value t168274 = K_74179; ({ const Value t168275[] = {({ const Value t168276 = K_74179; ({ const Value t168277[] = {({ const Value t168278 = L3_74186; ({ const Value t168279[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t168278, NM(237), SITE(110317), t168279, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t168280[] = {K_74179}; call(G.eve3_2802, undefined, t168280, uint32_t(1)); })}; invoke(t168276, NM(199), SITE(110318), t168277, uint32_t(3)); }); })}; invoke(t168274, NM(198), SITE(110319), t168275, uint32_t(1)); }); }); set(c2_74185, NM(49), t168281, SITE(110320)); t168281; });
(void)({ const Value t168282 = c2_74185; invoke(t168282, NM(143), SITE(110321), nullptr, uint32_t(0)); });
double hx7_74207 = (less(d_74196, Value(0.0), 1) ? (num(b_74200) - 2.0) : (a2_74199 + 2.0));
if (less(({ const Value t168283[] = {K_74179}; call(G.eve3_2802, undefined, t168283, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t168284[] = {K_74179, ({ const Value t168285 = P14_74183; ({ const Value t168286[] = {Value(hx7_74207)}; invoke(t168285, NM(90), SITE(110322), t168286, uint32_t(1)); }); }), ({ const Value t168287 = P14_74183; ({ const Value t168288[] = {Value((H6_74187 + 1.7))}; invoke(t168287, NM(207), SITE(110323), t168288, uint32_t(1)); }); }), Value((9.0 * num(m3_74184))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t168289[] = {K_74179}; call(G.eve3_2802, undefined, t168289, uint32_t(1)); }))))}; call(G.glow2_2080, undefined, t168284, uint32_t(6)); });
}
(void)({ const Value t168290 = c2_74185; invoke(t168290, NM(61), SITE(110324), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t168291(listed({Value((-1.0)), Value(1.0)})); t168291.next();) { Value e_74212 = t168291.now();
if ((({ Value t168295 = ({ const Value t168292 = P14_74183; ({ const Value t168293[] = {Value((num(e_74212) * A3_74188))}; invoke(t168292, NM(90), SITE(110325), t168293, uint32_t(1)); }); }); less(t168295, Value(({ Value t168294 = get(get(K_74179, NM(212), SITE(110326)), NM(0), SITE(110327)); (num(t168294) - (90.0 * num(m3_74184))); })), 1); }) && ({ Value t168299 = ({ const Value t168296 = P14_74183; ({ const Value t168297[] = {Value((num(e_74212) * A3_74188))}; invoke(t168296, NM(90), SITE(110328), t168297, uint32_t(1)); }); }); less(t168299, ({ Value t168298 = get(K_74179, NM(272), SITE(110329)); add(t168298, Value((90.0 * num(m3_74184)))); }), 0); }))) {
{
double y02_74213 = ({ Value t168302 = ({ const Value t168300[] = {Value(((num(e_74212) * A3_74188) - 60.0))}; call(low9_74182, undefined, t168300, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t168302)), num(({ const Value t168301[] = {Value(((num(e_74212) * A3_74188) + 60.0))}; call(low9_74182, undefined, t168301, uint32_t(1)); }))); });
(void)({ const Value t168303 = P14_74183; ({ const Value t168304[] = {listed({listed({Value(((num(e_74212) * A3_74188) - 60.0)), Value(y02_74213)}), listed({Value(((num(e_74212) * A3_74188) - 46.0)), Value(14.0), Value(((num(e_74212) * A3_74188) - 20.0)), Value(22.0)}), listed({Value((num(e_74212) * A3_74188)), Value(30.0), Value(((num(e_74212) * A3_74188) + 24.0)), Value(21.0)}), listed({Value(((num(e_74212) * A3_74188) + 50.0)), Value(14.0), Value(((num(e_74212) * A3_74188) + 62.0)), Value(y02_74213)})}), ({ const Value t168305[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_74189, undefined, t168305, uint32_t(1)); })}; invoke(t168303, NM(461), SITE(110330), t168304, uint32_t(2)); }); });
(void)({ const Value t168306 = P14_74183; ({ const Value t168307[] = {listed({listed({Value((({ double t168308 = (num(e_74212) * A3_74188); (t168308 - (num(e_74212) * 34.0)); }) - 5.0)), Value((H6_74187 - 0.5))}), listed({Value((({ double t168309 = (num(e_74212) * A3_74188); (t168309 - (num(e_74212) * 34.0)); }) - 5.0)), Value((H6_74187 + 5.0))}), listed({Value(({ double t168310 = (num(e_74212) * A3_74188); (t168310 - (num(e_74212) * 34.0)); })), Value((H6_74187 + 7.4))}), listed({Value((({ double t168311 = (num(e_74212) * A3_74188); (t168311 - (num(e_74212) * 34.0)); }) + 5.0)), Value((H6_74187 + 5.0))}), listed({Value((({ double t168312 = (num(e_74212) * A3_74188); (t168312 - (num(e_74212) * 34.0)); }) + 5.0)), Value((H6_74187 - 0.5))})}), ({ const Value t168313[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_74189, undefined, t168313, uint32_t(1)); })}; invoke(t168306, NM(211), SITE(110331), t168307, uint32_t(2)); }); });
{ double k_74214 = 0.0;
for (; (k_74214 < 16.0); (k_74214 = (k_74214 + 1.0))) {
(void)({ const Value t168315[] = {K_74179, P14_74183, Value(({ double t168316 = ((num(e_74212) * A3_74188) - 54.0); (t168316 + (k_74214 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t168317 = T4_74181; ({ const Value t168318[] = {Value((50.0 + k_74214))}; invoke(t168317, NM(108), SITE(110332), t168318, uint32_t(1)); }); }))))), (truthy(Jmod(k_74214, 3.0)) ? TX(2315) : TX(8270)), ({ const Value t168319[] = {({ Value t168320 = get(i_74180, NM(86), SITE(110333)); add(t168320, Value(k_74214)); }), Value(6.0)}; call(G.mod2_2856, undefined, t168319, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_74214 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_2843, undefined, t168315, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// DAYTIME 94881
Value w12397(const Call& c) { Globals& G = *now_; (void)c;     Value t_74992 = c[0]; 
return Value(Jmin(1.0, ({ double t170512 = ({ double t170510 = (0.05 + (0.75 * num(({ const Value t170508[] = {t_74992, Value(11.0), Value(2.4)}; call(G.bump_2964, undefined, t170508, uint32_t(3)); })))); (t170510 + (0.8 * num(({ const Value t170509[] = {t_74992, Value(15.6), Value(2.4)}; call(G.bump_2964, undefined, t170509, uint32_t(3)); })))); }); (t170512 + (0.3 * num(({ const Value t170511[] = {t_74992, Value(19.0), Value(1.6)}; call(G.bump_2964, undefined, t170511, uint32_t(3)); })))); })));
}
// function 95086
Value w12415(const Call& c) { (void)c;     Value p_75117 = c[0]; 
return (equal(lengthOf(p_75117, SITE(111724)), Value(4.0)) ? p_75117 : p_75117);
}
// f3 96281
Value w12535(const Call& c) { (void)c;      
return Value(true);
}
// species 96609
Value w12563(const Call& c) { (void)c;     Value r_75943 = c[0]; 
return (less(r_75943, Value(0.36), 0) ? listed({TX(2315), Value(10.0), Value(18.0)}) : (less(r_75943, Value(0.56), 0) ? listed({TX(8271), Value(8.0), Value(13.0)}) : (less(r_75943, Value(0.74), 0) ? listed({TX(2298), Value(5.0), Value(8.0)}) : (less(r_75943, Value(0.88), 0) ? listed({TX(2341), Value(3.0), Value(5.0)}) : listed({TX(8270), Value(6.0), Value(11.0)})))));
}
// function 99144
Value w12706(const Call& c) { (void)c;     Value q2_76612 = c[0]; 
return listed({element(q2_76612, 0.0), ({ const Value t174118 = ({ const Value t174116 = ({ const Value t174114 = q2_76612; ({ const Value t174115[] = {Value(2.0)}; invoke(t174114, NM(197), SITE(113703), t174115, uint32_t(1)); }); }); ({ const Value t174117[] = {TX(190)}; invoke(t174116, NM(45), SITE(113704), t174117, uint32_t(1)); }); }); ({ const Value t174119[] = {Value(function(w12707, "", 1, {}, 2))}; invoke(t174118, NM(41), SITE(113705), t174119, uint32_t(1)); }); })});
}
// mobile 99413
Value w12744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76839 = c[0]; Value d_76840 = c[1]; 
(void)({ const Value t174542 = self; ({ const Value t174543[] = {X_76839, d_76840}; invoke(t174542, NM(6), SITE(113936), t174543, uint32_t(2)); }); });
(void)({ const Value t174544 = self; ({ const Value t174545[] = {Value((num(X_76839) - 1.0)), add(X_76839, Value(1.0)), Value((num(d_76840) - 0.5)), add(d_76840, Value(0.6)), Value(0.4), Value(1.5), get(G.C2_3138, NM(1665), SITE(113937))}; invoke(t174544, NM(212), SITE(113938), t174545, uint32_t(7)); }); });
(void)({ const Value t174546 = self; ({ const Value t174547[] = {listed({X_76839}), Value((num(d_76840) - 0.53)), Value(0.32)}; invoke(t174546, NM(1415), SITE(113939), t174547, uint32_t(3)); }); });
(void)({ const Value t174548 = self; ({ const Value t174549[] = {Value((num(X_76839) - 0.06)), add(X_76839, Value(0.06)), Value((num(d_76840) - 0.06)), add(d_76840, Value(0.06)), Value(1.5), Value(7.6), get(G.C2_3138, NM(1672), SITE(113940))}; invoke(t174548, NM(212), SITE(113941), t174549, uint32_t(7)); }); });
for (Walk t174550(listed({Value(7.1), Value(7.7)})); t174550.next();) { Value y_76841 = t174550.now();
(void)({ const Value t174551 = self; ({ const Value t174552[] = {Value((num(X_76839) - 0.75)), add(X_76839, Value(0.75)), Value((num(d_76840) - 0.3)), Value((num(d_76840) - 0.08)), y_76841, add(y_76841, Value(0.45)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t174551, NM(212), SITE(113942), t174552, uint32_t(7)); }); });
}
(void)({ const Value t174553 = self; ({ const Value t174554[] = {X_76839, Value((num(d_76840) - 0.4)), Value(7.7), made(SHAPE(1887), {Value(4.0), ({ const Value t174555 = get(get(self, NM(1716), SITE(113943)), NM(1314), SITE(113944)); truthy(t174555) ? t174555 : Value(0.8); }), Value(3.4)})}; invoke(t174553, NM(225), SITE(113945), t174554, uint32_t(4)); }); });
return undefined;
}
// runs3 99859
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77191 = c[0]; 
return ({ const Value t175242 = G.RUN3_3147; const Value t175243 = s2_77191; Value t175241 = element(t175242, t175243); if (!truthy(t175241)) { t175241 = ({ const Value t175244 = Value(function(w12786, "", 0, {s2_77191}, 2)); call(t175244, undefined, nullptr, uint32_t(0)); }); put(t175242, t175243, t175241); } t175241; });
}
// function 100027
Value w12814(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77249 = c.fn->held_()[0];  Value X_77351 = c[0]; Value i_77352 = c[1]; Value h4_77353 = c[2]; 
double top2_77354 = ({ double t175516 = (0.35 + (0.5 * std::fabs(std::sin((num(X_77351) * 0.9))))); (t175516 + (0.1 * num(({ const Value t175515[] = {Value(1.0)}; call(h4_77353, undefined, t175515, uint32_t(1)); })))); }); Value c2_77355 = ({ const Value t175517[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_77353, undefined, nullptr, uint32_t(0))))))}; call(G.dim5_3137, undefined, t175517, uint32_t(2)); });
(void)f12798(X_77351, add(X_77351, Value(1.5)), 0.1, 0.5, 0.0, top2_77354, c2_77355, Value(1.0), K_77249);
{ double y_77356 = 0.15;
for (; (y_77356 < (top2_77354 - 0.04)); (void)(y_77356 = (y_77356 + 0.16))) {
(void)({ const Value t175519 = K_77249; ({ const Value t175520[] = {X_77351, add(X_77351, Value(1.5)), Value(y_77356), Value((y_77356 + 0.02)), Value(0.085), ({ const Value t175521[] = {c2_77355, Value(0.7)}; call(G.dim5_3137, undefined, t175521, uint32_t(2)); })}; invoke(t175519, NM(317), SITE(114344), t175520, uint32_t(6)); }); });
} }
{ double e_77357 = 0.0;
for (; (e_77357 < 3.0); (e_77357 = (e_77357 + 1.0))) {
(void)({ const Value t175523 = K_77249; ({ const Value t175524[] = {({ Value t175525 = add(X_77351, Value(0.15)); add(t175525, Value((e_77357 * 0.5))); }), ({ Value t175526 = add(X_77351, Value(0.17)); add(t175526, Value((e_77357 * 0.5))); }), Value(0.0), Value(top2_77354), Value(0.085), ({ const Value t175527[] = {c2_77355, Value(0.74)}; call(G.dim5_3137, undefined, t175527, uint32_t(2)); })}; invoke(t175523, NM(317), SITE(114345), t175524, uint32_t(6)); }); });
} }
if (less(({ const Value t175528[] = {Value(2.0)}; call(h4_77353, undefined, t175528, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_77358 = 0.0;
for (; (e_77358 < 3.0); (e_77358 = (e_77358 + 1.0))) {
(void)({ const Value t175530 = K_77249; ({ const Value t175531[] = {({ Value t175532 = add(X_77351, Value(0.2)); add(t175532, Value((e_77358 * 0.3))); }), ({ Value t175533 = add(X_77351, Value(0.42)); add(t175533, Value((e_77358 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_77358))), ({ const Value t175534[] = {c2_77355, Value(1.1)}; call(G.dim5_3137, undefined, t175534, uint32_t(2)); })}; invoke(t175530, NM(212), SITE(114346), t175531, uint32_t(7)); }); });
} }
}
return undefined;
}
// function 100645
Value w12858(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77540 = c.fn->held_()[0];  Value a2_77602 = c[0]; 
(void)({ const Value t176574 = K_77540; ({ const Value t176575[] = {add(a2_77602, Value(4.0)), Value(3.8), ({ const Value t176576 = K_77540; ({ const Value t176577[] = {listed({listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t176576, NM(901), SITE(114882), t176577, uint32_t(1)); }); })}; invoke(t176574, NM(2580), SITE(114883), t176575, uint32_t(3)); }); });
(void)({ const Value t176578 = K_77540; ({ const Value t176579[] = {Value((num(a2_77602) - 0.1)), add(a2_77602, Value(3.7)), Value(3.8), Value(5.8), Value(0.8), Value(1.05), get(G.C2_3138, NM(596), SITE(114884))}; invoke(t176578, NM(212), SITE(114885), t176579, uint32_t(7)); }); });
(void)({ const Value t176580 = K_77540; ({ const Value t176581[] = {listed({add(a2_77602, Value(1.8))}), Value(3.75), Value(0.44)}; invoke(t176580, NM(1415), SITE(114886), t176581, uint32_t(3)); }); });
{ double i_77603 = 0.0;
for (; (i_77603 < 5.0); (i_77603 = (i_77603 + 1.0))) {
(void)({ const Value t176583 = K_77540; ({ const Value t176584[] = {({ Value t176585 = add(a2_77602, Value(0.3)); add(t176585, Value((i_77603 * 0.7))); }), Value(4.4), Value(1.06), Value(1.0)}; invoke(t176583, NM(1639), SITE(114887), t176584, uint32_t(4)); }); });
} }
(void)({ const Value t176586 = K_77540; ({ const Value t176587[] = {add(a2_77602, Value(4.5)), Value(4.6), Value(0.95), Value(1.0)}; invoke(t176586, NM(1639), SITE(114888), t176587, uint32_t(4)); }); });
return undefined;
}
// now4 101948
Value f12924(Value q2_77918, Value sc_77900) { 
return ({ const Value t177376 = sc_77900; ({ const Value t177377[] = {q2_77918}; invoke(t177376, NM(921), SITE(115413), t177377, uint32_t(1)); }); });
}
// q2 102234
Value w12978(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_78187 = c.fn->held_()[0];  Value p_78193 = c[0]; Value k_78194 = c[1]; 
return ({ const Value t177705 = get(self, NM(59), SITE(115715)); ({ const Value t177706[] = {element(p_78193, 0.0), element(p_78193, 1.0), element(p_78193, 2.0), Value(0.0), Value(0.0), Value((num(element(col_78187, 0.0)) / 255.0)), Value((num(element(col_78187, 1.0)) / 255.0)), Value((num(element(col_78187, 2.0)) / 255.0)), k_78194}; invoke(t177705, NM(5), SITE(115716), t177706, uint32_t(9)); }); });
}
// function 102256
Value w13001(const Call& c) { (void)c;     Value f3_78234 = c[0]; 
return add(get(f3_78234, NM(1651), SITE(115756)), Value(1.4));
}
// function 102298
Value w13013(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_78279 = c.fn->held_()[0]; const Value h4_78261 = c.fn->held_()[1]; const Value F6_78266 = c.fn->held_()[2]; const Value side7_78287 = c.fn->held_()[3];  Value s2_78290 = c[0]; 
return ({ const Value t178032 = lats_78279; ({ const Value t178033[] = {Value(function(w13014, "", 1, {h4_78261, F6_78266, s2_78290, side7_78287, self}, 2))}; invoke(t178032, NM(41), SITE(115835), t178033, uint32_t(1)); }); });
}
// U2 102544
Value f13070(Value v_78657) { 
return listed({element(v_78657, 0.0), add(element(v_78657, 1.0), Value(1.4)), element(v_78657, 2.0)});
}
// o 102621
Value w13086(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_78733 = c.fn->held_()[0]; const Value z_78735 = c.fn->held_()[1];  Value f3_78749 = c[0]; 
return ({ const Value t178545 = self; ({ const Value t178546[] = {get(Q_78733, NM(91), SITE(116121)), f3_78749, z_78735}; invoke(t178545, NM(373), SITE(116122), t178546, uint32_t(3)); }); });
}
// function 102666
Value w13115(const Call& c) { (void)c;   const Value o_78845 = c.fn->held_()[0];  Value f3_78849 = c[0]; 
return Value((num(({ const Value t178651[] = {f3_78849}; call(o_78845, undefined, t178651, uint32_t(1)); })) - 3.0));
}
// stale 102821
Value w13159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79066 = c[0]; 
return Value((std::fabs(({ Value t178889 = ({ const Value t178885 = get(i_79066, NM(97), SITE(116373)); !t178885.none() ? t178885 : Value(0.0); }); (num(t178889) - num(({ const Value t178888 = ({ const Value t178886 = self; ({ const Value t178887[] = {get(i_79066, NM(90), SITE(116374))}; invoke(t178886, NM(3023), SITE(116375), t178887, uint32_t(1)); }); }); !t178888.none() ? t178888 : Value(0.0); }))); })) > 0.05));
}
// hintOf 104158
Value w13252(const Call& c) { Globals& G = *now_; (void)c;     Value what_79493 = c[0]; 
return ({ const Value t179603 = element(G.HINT_3058, what_79493); truthy(t179603) ? t179603 : Value(object()); });
}
// clear 104761
Value w13299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t179714 = get(self, NM(575), SITE(117128)); ({ const Value t179715[] = {Value(0.0)}; invoke(t179714, NM(143), SITE(117129), t179715, uint32_t(1)); }); });
(void)({ const Value t179716 = get(self, NM(970), SITE(117130)); ({ const Value t179717[] = {Value(0.0)}; invoke(t179716, NM(143), SITE(117131), t179717, uint32_t(1)); }); });
(void)({ const Value t179718 = get(self, NM(779), SITE(117132)); ({ const Value t179719[] = {Value(0.0)}; invoke(t179718, NM(143), SITE(117133), t179719, uint32_t(1)); }); });
(void)({ const double t179722 = ({ const double t179721 = ({ const double t179720 = 0.0; set(self, NM(3032), Value(t179720), SITE(117134)); t179720; }); set(self, NM(3033), Value(t179721), SITE(117135)); t179721; }); set(self, NM(3034), Value(t179722), SITE(117136)); t179722; });
(void)({ const Value t179723 = get(self, NM(2618), SITE(117137)); ({ const Value t179724[] = {Value(0.0)}; invoke(t179723, NM(143), SITE(117138), t179724, uint32_t(1)); }); });
return undefined;
}
// function 105212
Value w13317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_79679 = c.fn->held_()[0]; const Value l_79677 = c.fn->held_()[1];  Value q2_79684 = c[0]; Value i_79685 = c[1]; 
Value m3_79686 = ({ const Value t180150 = self; ({ const Value t180151[] = {q2_79684}; invoke(t180150, NM(459), SITE(117367), t180151, uint32_t(1)); }); }); bool moves_79687 = (less(m3_79686, Value(0.0), 1) && less(m3_79686, Value(G.WAY3_3325), 0));
double u_79688 = (1.0 - ({ Value t180155 = ({ const Value t180152[] = {m3_79686, Value(0.2), Value((G.OUT3_3319 - 0.5))}; call(G.ease_28, undefined, t180152, uint32_t(3)); }); (num(t180155) * (1.0 - num(({ const Value t180153[] = {m3_79686, Value((({ double t180154 = G.WAY3_3325; (t180154 - G.OUT3_3319); }) + 0.5)), Value((G.WAY3_3325 - 0.2))}; call(G.ease_28, undefined, t180153, uint32_t(3)); })))); })); Value sd_79689 = (less(m3_79686, Value((G.WAY3_3325 / 2.0)), 0) ? get(A3_79679, NM(80), SITE(117368)) : Value((-num(get(A3_79679, NM(80), SITE(117369)))))); Value so_79690 = (less(sd_79689, Value(0.0), 1) ? ({ double t180156 = G.ER_3317; add(Value(t180156), element(get(q2_79684, NM(64), SITE(117370)), 1.0)); }) : Value(({ double t180157 = G.EL_3316; (t180157 - num(element(get(q2_79684, NM(64), SITE(117371)), 1.0))); })));
(void)({ const Value t180158 = l_79677; ({ const Value t180159[] = {({ Obj* t180160 = object(8); copyInto(t180160, q2_79684); t180160->put(NM(1), ({ const Value t180161 = get(q2_79684, NM(1), SITE(117372)); !t180161.none() ? t180161 : i_79685; })); t180160->put(NM(90), ({ const Value t180162[] = {Value(({ double t180166 = ({ Value t180165 = ({ Value t180164 = get(self, NM(6), SITE(117373)); add(t180164, ({ const Value t180163 = get(q2_79684, NM(202), SITE(117374)); truthy(t180163) ? t180163 : Value(0.0); })); }); (num(t180165) - (num(i_79685) * 0.5)); }); (t180166 + (num(m3_79686) * 0.06)); })), ({ Value t180167 = get(self, NM(6), SITE(117375)); add(t180167, element(get(q2_79684, NM(64), SITE(117376)), 0.0)); }), Value(u_79688)}; call(G.mix_26, undefined, t180162, uint32_t(3)); })); t180160->put(NM(94), ({ const Value t180168[] = {({ const Value t180169 = self; ({ const Value t180170[] = {q2_79684}; invoke(t180169, NM(1960), SITE(117377), t180170, uint32_t(1)); }); }), so_79690, Value(u_79688)}; call(G.mix_26, undefined, t180168, uint32_t(3)); })); t180160->put(NM(900), Value((-num(get(A3_79679, NM(80), SITE(117378)))))); t180160->put(NM(93), (moves_79687 ? Value((({ double t180172 = (num(m3_79686) * 2.0); (t180172 / num(({ const Value t180171[] = {get(q2_79684, NM(117), SITE(117379))}; call(G.stride_3326, undefined, t180171, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t180160->put(NM(311), Value((({ Value t180173 = get(q2_79684, NM(150), SITE(117380)); (num(t180173) * (1.0 + (0.35 * num(get(A3_79679, NM(1004), SITE(117381)))))); }) > 2.4))); t180160->put(NM(24), get(q2_79684, NM(3044), SITE(117382))); Value{t180160}; })}; invoke(t180158, NM(5), SITE(117383), t180159, uint32_t(1)); }); });
return undefined;
}
// function 106839
Value w13440(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_80171 = c[0]; 
return ({ const Value t181226 = self; ({ const Value t181227[] = {({ const Value t181228[] = {get(({ const Value t181229 = self; ({ const Value t181230[] = {X2_80171, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t181229, NM(1678), SITE(118382), t181230, uint32_t(4)); }); }), NM(110), SITE(118383)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc8_3401, undefined, t181228, uint32_t(3)); }), Value(0.9)}; invoke(t181226, NM(253), SITE(118384), t181227, uint32_t(2)); }); });
}
// function 106916
Value w13466(const Call& c) { (void)c;     Value a2_80236 = c[0]; Value b_80237 = c[1]; 
return Value(({ Value t181319 = element(b_80237, 0.0); (num(t181319) - num(element(a2_80236, 0.0))); }));
}
// o 106950
Value f13474(Value q2_80287, Value e_80285) { 
return (less(e_80285, Value(0.0), 0) ? Value(((-num(get(q2_80287, NM(1647), SITE(118531)))) - 1.0)) : add(get(q2_80287, NM(1648), SITE(118532)), Value(1.0)));
}
// signal 107059
Value w13490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_80388 = c[0]; Value i_80389 = c[1]; Value at14_80390 = c[2]; Value out9_80391 = c[3]; 
Value p_80392 = ({ const Value t181639 = self; ({ const Value t181640[] = {Value((num(get(i_80389, NM(64), SITE(118693))) - 1.0)), out9_80391}; invoke(t181639, NM(156), SITE(118694), t181640, uint32_t(2)); }); });
for (Walk t181641(listed({listed({add(({ Value t181643 = get(p_80392, NM(1648), SITE(118695)); add(t181643, Value(G.KERB_842)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t181644 = (-num(get(p_80392, NM(1647), SITE(118696)))); (t181644 - G.KERB_842); }) - 0.07)), Value((-1.0))})})); t181641.next();) { const Value t181642 = listOf(t181641.now()); Value o_80393 = element(t181642, 0.0); Value dir_80394 = element(t181642, 1.0);
{
(void)({ const Value t181645 = self; ({ const Value t181646[] = {L3_80388, p_80392, at14_80390, o_80393, Value(0.14), Value(5.4), Value(0.14), G.DARK8_3405}; invoke(t181645, NM(863), SITE(118697), t181646, uint32_t(8)); }); });
(void)({ const Value t181647 = self; ({ const Value t181648[] = {L3_80388, p_80392, at14_80390, Value((num(o_80393) - (Jsign(num(o_80393)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK8_3405, Value(5.3)}; invoke(t181647, NM(863), SITE(118698), t181648, uint32_t(9)); }); });
(void)({ const Value t181649 = self; ({ const Value t181650[] = {L3_80388, p_80392, at14_80390, Value((num(o_80393) - (Jsign(num(o_80393)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t181649, NM(863), SITE(118699), t181650, uint32_t(9)); }); });
if (less(dir_80394, Value(0.0), 1)) {
(void)({ const Value t181653 = ({ const Value t181652 = out9_80391; Value t181651 = get(t181652, NM(3064), SITE(118700)); if (!truthy(t181651)) { t181651 = Value(array()); set(t181652, NM(3064), t181651, SITE(118701)); } t181651; }); ({ const Value t181654[] = {made(SHAPE(1955), {i_80389, listed({({ const Value t181655[] = {p_80392, Value((num(o_80393) - 2.9)), add(get(p_80392, NM(186), SITE(118702)), Value(5.6))}; call(at14_80390, undefined, t181655, uint32_t(3)); }), ({ const Value t181656[] = {p_80392, Value((num(o_80393) - 2.9)), add(get(p_80392, NM(186), SITE(118703)), Value(5.27))}; call(at14_80390, undefined, t181656, uint32_t(3)); }), ({ const Value t181657[] = {p_80392, Value((num(o_80393) - 2.9)), add(get(p_80392, NM(186), SITE(118704)), Value(4.94))}; call(at14_80390, undefined, t181657, uint32_t(3)); })})})}; invoke(t181653, NM(5), SITE(118705), t181654, uint32_t(1)); }); });
}
}
}
return undefined;
}
// r 107213
Value f13526(double e2_80633, Value sd_80600, Box* i_80606, Box* k_80607, Value t_80605) { Globals& G = *now_; 
return ({ const Value t182002[] = {sd_80600, Value((1220.0 + e2_80633)), ({ double t182003 = (num(i_80606->v) * 64.0); add(Value(t182003), k_80607->v); }), Value(double(i32(num(get(t_80605, NM(64), SITE(119028)))) | i32(0.0)))}; call(G.hash_29, undefined, t182002, uint32_t(4)); });
}
// soft7 107839
Value w13616(const Call& c) { (void)c;     Value u_81234 = c[0]; 
(void)(u_81234 = Value(Jmax(0.0, Jmin(1.0, num(u_81234)))));
return Value(({ double t183211 = ({ Value t183210 = u_81234; (num(t183210) * num(u_81234)); }); (t183211 * (3.0 - (2.0 * num(u_81234)))); }));
}
// lamp 108289
Value w13662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_81452 = c[0]; Value d_81453 = c[1]; Value t183853 = c[2]; if (t183853.undef()) t183853 = (equal(kind3_81452, TX(1839)) ? TX(1417) : (truthy(({ const Value t183854 = regex(TX(8539), ""); ({ const Value t183855[] = {kind3_81452}; invoke(t183854, NM(196), SITE(121065), t183855, uint32_t(1)); }); })) ? TX(22) : TX(1579))); Value col_81454 = t183853; 
Value p_81455 = ({ Value t183857 = ({ const Value t183856[] = {d_81453}; call(G.path3_3430, undefined, t183856, uint32_t(1)); }); element(t183857, (equal(kind3_81452, TX(1412)) ? 0.0 : 1.0)); }); Value on13_81456 = (equal(get(get(self, NM(94), SITE(121068)), NM(190), SITE(121069)), TX(8541)) ? Value(1.0) : ({ const Value t183861 = ({ Value t183859; t183859 = ({ const Value t183860 = get(get(self, NM(94), SITE(121066)), NM(190), SITE(121067)); if (t183860.none()) goto L183858; element(t183860, (equal(kind3_81452, TX(23)) ? TX(148) : (equal(kind3_81452, TX(1412)) ? TX(4738) : (equal(kind3_81452, TX(8540)) ? TX(173) : kind3_81452)))); }); L183858: t183859; }); truthy(t183861) ? t183861 : Value(0.0); }));
(void)({ const Value t183862 = self; ({ const Value t183863[] = {p_81455, col_81454, Value(1.0)}; invoke(t183862, NM(3111), SITE(121070), t183863, uint32_t(3)); }); });
(void)({ const Value t183864 = self; ({ const Value t183865[] = {p_81455, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t183864, NM(204), SITE(121071), t183865, uint32_t(4)); }); });
if (truthy(get(get(self, NM(94), SITE(121072)), NM(456), SITE(121073)))) {
{
Value n3_81457 = ({ const Value t183866[] = {d_81453}; call(G.nums2_3431, undefined, t183866, uint32_t(1)); }); Value x_81458 = ({ const Value t183867 = n3_81457; ({ const Value t183868[] = {Value(function(w13663, "", 2, {}, 2))}; invoke(t183867, NM(4), SITE(121074), t183868, uint32_t(1)); }); }); Value y_81459 = ({ const Value t183869 = n3_81457; ({ const Value t183870[] = {Value(function(w13664, "", 2, {}, 2))}; invoke(t183869, NM(4), SITE(121075), t183870, uint32_t(1)); }); });
(void)({ const Value t183871 = get(get(self, NM(94), SITE(121076)), NM(456), SITE(121077)); ({ const Value t183872[] = {made(SHAPE(1991), {kind3_81452, ({ const Value t183883 = ({ const Value t183873 = self; ({ const Value t183874[] = {d_81453}; invoke(t183873, NM(212), SITE(121078), t183874, uint32_t(1)); }); }); truthy(t183883) ? t183883 : listed({({ const Value t183875 = global(NM(39), SITE(121079)); ({ Arr* t183876 = array(1); spread(t183876, x_81458); const Value t183876r = invoke(t183875, NM(259), SITE(121080), t183876->a, uint32_t(t183876->n)); keep(t183876); t183876r; }); }), ({ const Value t183877 = global(NM(39), SITE(121081)); ({ Arr* t183878 = array(1); spread(t183878, y_81459); const Value t183878r = invoke(t183877, NM(259), SITE(121082), t183878->a, uint32_t(t183878->n)); keep(t183878); t183878r; }); }), ({ const Value t183879 = global(NM(39), SITE(121083)); ({ Arr* t183880 = array(1); spread(t183880, x_81458); const Value t183880r = invoke(t183879, NM(260), SITE(121084), t183880->a, uint32_t(t183880->n)); keep(t183880); t183880r; }); }), ({ const Value t183881 = global(NM(39), SITE(121085)); ({ Arr* t183882 = array(1); spread(t183882, y_81459); const Value t183882r = invoke(t183881, NM(260), SITE(121086), t183882->a, uint32_t(t183882->n)); keep(t183882); t183882r; }); })}); })})}; invoke(t183871, NM(5), SITE(121087), t183872, uint32_t(1)); }); });
}
}
if (less(on13_81456, Value(0.01), 1)) {
{
(void)({ const Value t183884 = self; ({ const Value t183885[] = {p_81455, element(G.GLOW_3436, kind3_81452), on13_81456}; invoke(t183884, NM(3111), SITE(121088), t183885, uint32_t(3)); }); });
(void)({ const Value t183886 = self; ({ const Value t183887[] = {p_81455, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_81452, TX(148)) || (equal(kind3_81452, TX(23)) && !truthy(({ Value t183889; t183889 = ({ const Value t183890 = get(get(self, NM(94), SITE(121089)), NM(190), SITE(121090)); if (t183890.none()) goto L183888; get(t183890, NM(515), SITE(121091)); }); L183888: t183889; })))) ? 0.04 : 0.12) * num(on13_81456)))}; invoke(t183886, NM(3111), SITE(121092), t183887, uint32_t(3)); }); });
}
}
return undefined;
}
// nose 110867
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81879 = c[0]; 
(void)({ Value t185502 = ({ const Value t185501[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3450, undefined, t185501, uint32_t(4)); }); f4398(P14_81879, t185502, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t185503 = P14_81879; ({ const Value t185504[] = {TX(1839), ({ const Value t185505[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3450, undefined, t185505, uint32_t(4)); })}; invoke(t185503, NM(225), SITE(121561), t185504, uint32_t(2)); }); });
Value d_81880 = ({ const Value t185506[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t185506, uint32_t(7)); });
(void)({ const Value t185507[] = {P14_81879, d_81880, Value(74.0), Value(94.0)}; call(G.hole2_3476, undefined, t185507, uint32_t(4)); });
(void)({ const Value t185508[] = {P14_81879, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1414), Value(0.85), Value(2.0)}; call(G.slats_3475, undefined, t185508, uint32_t(9)); });
(void)({ const Value t185509[] = {P14_81879, ({ const Value t185510[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3453, undefined, t185510, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3476, undefined, t185509, uint32_t(4)); });
(void)({ const Value t185511 = P14_81879; ({ const Value t185512[] = {({ const Value t185513[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3452, undefined, t185513, uint32_t(4)); }), TX(1415)}; invoke(t185511, NM(76), SITE(121562), t185512, uint32_t(2)); }); });
(void)f4410(P14_81879, 72.0, 52.0, 4.0);
return undefined;
}
// face 110898
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81884 = c[0]; 
(void)({ const Value t185534 = P14_81884; ({ const Value t185535[] = {({ const Value t185536[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3451, undefined, t185536, uint32_t(4)); }), TX(2534)}; invoke(t185534, NM(166), SITE(121570), t185535, uint32_t(2)); }); });
return undefined;
}
// function 112306
Value w13916(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_82124 = c.fn->held_()[0];   
(void)({ const Value t186981 = P14_82124; ({ const Value t186982[] = {({ const Value t186983[] = {Value((-100.0)), Value(130.0), Value(100.0), Value(352.0)}; call(G.bx_3451, undefined, t186983, uint32_t(4)); }), Value(130.0), Value(352.0), listed({listed({Value(0.0), listed({Value(28.0), Value(52.0), Value(110.0)})}), listed({Value(0.45), listed({Value(96.0), Value(74.0), Value(132.0)})}), listed({Value(0.7), listed({Value(222.0), Value(120.0), Value(70.0)})}), listed({Value(1.0), listed({Value(240.0), Value(186.0), Value(96.0)})})})}; invoke(t186981, NM(201), SITE(121995), t186982, uint32_t(4)); }); });
(void)({ const Value t186984 = P14_82124; ({ const Value t186985[] = {({ const Value t186986[] = {Value(0.0), Value(262.0), Value(44.0)}; call(G.ov_3452, undefined, t186986, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t186984, NM(166), SITE(121996), t186985, uint32_t(2)); }); });
(void)({ const Value t186987 = P14_82124; ({ const Value t186988[] = {TX(8736), listed({Value(74.0), Value(92.0), Value(142.0)})}; invoke(t186987, NM(166), SITE(121997), t186988, uint32_t(2)); }); });
(void)({ const Value t186989 = P14_82124; ({ const Value t186990[] = {TX(8737), listed({Value(238.0), Value(240.0), Value(242.0)})}; invoke(t186989, NM(166), SITE(121998), t186990, uint32_t(2)); }); });
for (Walk t186991(listed({listed({Value(196.0), Value(0.0), listed({Value(44.0), Value(92.0), Value(150.0)})}), listed({Value(172.0), Value(17.0), listed({Value(62.0), Value(122.0), Value(176.0)})}), listed({Value(148.0), Value(0.0), listed({Value(38.0), Value(78.0), Value(138.0)})})})); t186991.next();) { const Value t186992 = listOf(t186991.now()); Value y_82127 = element(t186992, 0.0); Value o_82128 = element(t186992, 1.0); Value c2_82129 = element(t186992, 2.0);
{ double i_82130 = (-4.0);
for (; (i_82130 < 5.0); (i_82130 = (i_82130 + 1.0))) {
{
Value x_82131 = add(Value((i_82130 * 34.0)), o_82128);
(void)({ const Value t186994 = P14_82124; ({ const Value t186995[] = {glue({TX(1626), Value((num(x_82131) - 24.0)), TX(25), Value((num(y_82127) - 22.0)), TX(2497), Value((num(x_82131) - 22.0)), TX(25), add(y_82127, Value(10.0)), TX(190), add(x_82131, Value(4.0)), TX(25), add(y_82127, Value(20.0)), TX(190), add(x_82131, Value(14.0)), TX(25), add(y_82127, Value(4.0)), TX(2497), add(x_82131, Value(6.0)), TX(25), add(y_82127, Value(8.0)), TX(190), add(x_82131, Value(2.0)), TX(25), Value((num(y_82127) - 2.0)), TX(190), add(x_82131, Value(22.0)), TX(25), Value((num(y_82127) - 22.0)), TX(2482)}), c2_82129}; invoke(t186994, NM(166), SITE(121999), t186995, uint32_t(2)); }); });
(void)({ const Value t186996 = P14_82124; ({ const Value t186997[] = {glue({TX(1626), Value((num(x_82131) - 23.0)), TX(25), Value((num(y_82127) - 8.0)), TX(2497), Value((num(x_82131) - 18.0)), TX(25), add(y_82127, Value(12.0)), TX(190), add(x_82131, Value(4.0)), TX(25), add(y_82127, Value(18.0)), TX(190), add(x_82131, Value(13.0)), TX(25), add(y_82127, Value(4.0))}), Value(1.8), TX(1558), Value(0.85)}; invoke(t186996, NM(168), SITE(122000), t186997, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// back 112509
Value w13930(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82171 = c[0]; 
Value e_82172 = ({ const Value t187135[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3452, undefined, t187135, uint32_t(4)); });
(void)({ const Value t187136 = P14_82171; ({ const Value t187137[] = {e_82172, Value(0.9), TX(2484), Value(0.6)}; invoke(t187136, NM(168), SITE(122043), t187137, uint32_t(4)); }); });
(void)({ const Value t187138 = P14_82171; ({ const Value t187139[] = {e_82172, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1415), Value(0.28)}), listed({Value(0.4), TX(1415), Value(0.0)}), listed({Value(0.7), TX(1558), Value(0.08)}), listed({Value(1.0), TX(1558), Value(0.34)})})}; invoke(t187138, NM(201), SITE(122044), t187139, uint32_t(4)); }); });
(void)({ const Value t187140 = P14_82171; ({ const Value t187141[] = {({ const Value t187142[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3451, undefined, t187142, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(0.4), TX(1558), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.0)})})}; invoke(t187140, NM(1774), SITE(122045), t187141, uint32_t(4)); }); });
(void)({ const Value t187143[] = {P14_82171, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3495, undefined, t187143, uint32_t(6)); });
(void)({ const Value t187144 = P14_82171; ({ const Value t187145[] = {({ const Value t187146[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3450, undefined, t187146, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t187144, NM(166), SITE(122046), t187145, uint32_t(2)); }); });
(void)({ const Value t187147 = P14_82171; ({ const Value t187148[] = {({ const Value t187149[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3450, undefined, t187149, uint32_t(4)); }), Value(1.0), TX(1558), Value(0.7)}; invoke(t187147, NM(168), SITE(122047), t187148, uint32_t(4)); }); });
(void)({ const Value t187150 = P14_82171; ({ const Value t187151[] = {({ const Value t187152[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3451, undefined, t187152, uint32_t(5)); }), TX(2502)}; invoke(t187150, NM(166), SITE(122048), t187151, uint32_t(2)); }); });
(void)({ const Value t187153 = P14_82171; ({ const Value t187154[] = {({ const Value t187155[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3451, undefined, t187155, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.15)})})}; invoke(t187153, NM(201), SITE(122049), t187154, uint32_t(4)); }); });
(void)({ const Value t187156 = P14_82171; ({ const Value t187157[] = {({ const Value t187158[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3452, undefined, t187158, uint32_t(3)); }), TX(2503)}; invoke(t187156, NM(166), SITE(122050), t187157, uint32_t(2)); }); });
(void)({ const Value t187159 = P14_82171; ({ const Value t187160[] = {({ const Value t187161[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3452, undefined, t187161, uint32_t(3)); }), Value(1.2), TX(1415), Value(0.6)}; invoke(t187159, NM(168), SITE(122051), t187160, uint32_t(4)); }); });
(void)f4438(P14_82171, Value(112.0), MISSING);
return undefined;
}
// first 112543
Value w13936(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82178 = c[0]; 
(void)({ const Value t187178[] = {P14_82178, Value(118.0), Value(118.0), TX(2503)}; call(G.deck3_3535, undefined, t187178, uint32_t(4)); });
Value O2_82179 = TX(8743);
(void)({ const Value t187179 = P14_82178; ({ const Value t187180[] = {O2_82179, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t187179, NM(166), SITE(122056), t187180, uint32_t(2)); }); });
(void)({ const Value t187181[] = {P14_82178, O2_82179, Value(function(w13937, "", 0, {P14_82178, O2_82179}, 2))}; call(G.inside9_3458, undefined, t187181, uint32_t(3)); });
return undefined;
}
// lid2 113041
Value w13976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82290 = c[0]; Value y_82291 = c[1]; Value col_82292 = c[2]; Value front6_82293 = c[3]; Value t187791 = c[4]; if (t187791.undef()) t187791 = TX(2489); Value stripe_82294 = t187791; Value t187792 = c[5]; if (t187792.undef()) t187792 = Value(12.6); Value r_82295 = t187792; 
(void)({ const Value t187793 = P14_82290; ({ const Value t187794[] = {({ const Value t187795[] = {Value((-7.0)), Value((num(y_82291) - 18.0)), Value(7.0), Value((num(y_82291) - 6.0)), Value(3.0)}; call(G.bx_3451, undefined, t187795, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t187793, NM(166), SITE(122249), t187794, uint32_t(2)); }); });
Value d_82296 = ({ const Value t187796[] = {listed({Value(((-num(r_82295)) * 0.78)), Value((num(y_82291) - (num(r_82295) * 1.12))), Value(5.0)}), listed({Value((num(r_82295) * 0.78)), Value((num(y_82291) - (num(r_82295) * 1.12))), Value(5.0)}), listed({r_82295, Value((num(y_82291) - 1.0)), Value(9.0)}), listed({Value((num(r_82295) * 0.86)), add(y_82291, Value((num(r_82295) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_82291, Value((num(r_82295) * 1.36))), Value(14.0)}), listed({Value(((-num(r_82295)) * 0.86)), add(y_82291, Value((num(r_82295) * 0.9))), Value(10.0)}), listed({Value((-num(r_82295))), Value((num(y_82291) - 1.0)), Value(9.0)})}; call(G.pp_3450, undefined, t187796, uint32_t(7)); });
(void)({ const Value t187797 = P14_82290; ({ const Value t187798[] = {d_82296, col_82292}; invoke(t187797, NM(166), SITE(122250), t187798, uint32_t(2)); }); });
if (!truthy(front6_82293)) {
{
(void)({ const Value t187799 = P14_82290; ({ const Value t187800[] = {({ const Value t187801[] = {Value((-1.8)), Value((num(y_82291) - num(r_82295))), Value(1.8), add(y_82291, Value((num(r_82295) * 1.1))), Value(1.0)}; call(G.bx_3451, undefined, t187801, uint32_t(5)); }), stripe_82294, Value(0.8)}; invoke(t187799, NM(166), SITE(122251), t187800, uint32_t(3)); }); });
(void)({ const Value t187802 = P14_82290; ({ const Value t187803[] = {({ const Value t187804[] = {Value(((-num(r_82295)) * 0.7)), Value((num(y_82291) - (num(r_82295) * 1.05))), Value((num(r_82295) * 0.7)), Value((num(y_82291) - (num(r_82295) * 0.72))), Value(2.0)}; call(G.bx_3451, undefined, t187804, uint32_t(5)); }), TX(1415), Value(0.6)}; invoke(t187802, NM(166), SITE(122252), t187803, uint32_t(3)); }); });
}
}
(void)({ const Value t187805 = P14_82290; ({ const Value t187806[] = {d_82296, Value((num(y_82291) - (num(r_82295) * 1.2))), add(y_82291, Value((num(r_82295) * 1.2))), listed({listed({Value(0.0), TX(1415), Value(0.45)}), listed({Value(0.55), TX(1415), Value(0.0)}), listed({Value(0.8), TX(1558), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t187805, NM(201), SITE(122253), t187806, uint32_t(4)); }); });
if (truthy(front6_82293)) {
{
Value v_82297 = ({ const Value t187807[] = {Value((num(y_82291) - 4.6)), Value((num(r_82295) * 0.82)), add(y_82291, Value(5.0)), Value((num(r_82295) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3453, undefined, t187807, uint32_t(7)); });
(void)({ const Value t187808 = P14_82290; ({ const Value t187809[] = {v_82297, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t187808, NM(166), SITE(122254), t187809, uint32_t(2)); }); });
(void)({ const Value t187810 = P14_82290; ({ const Value t187811[] = {v_82297, Value((num(y_82291) - 5.0)), add(y_82291, Value(6.0)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.6), G.SKY3_3461, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t187810, NM(201), SITE(122255), t187811, uint32_t(4)); }); });
(void)({ const Value t187812 = P14_82290; ({ const Value t187813[] = {v_82297, Value(0.6), TX(1415), Value(0.8)}; invoke(t187812, NM(168), SITE(122256), t187813, uint32_t(4)); }); });
for (Walk t187814(listed({Value(0.0)})); t187814.next();) { Value x_82298 = t187814.now();
(void)({ const Value t187815 = P14_82290; ({ const Value t187816[] = {({ const Value t187817[] = {Value((-4.0)), Value((num(y_82291) - (num(r_82295) * 0.92))), Value(4.0), Value((num(y_82291) - (num(r_82295) * 0.78))), Value(0.6)}; call(G.bx_3451, undefined, t187817, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t187815, NM(166), SITE(122257), t187816, uint32_t(3)); }); });
}
}
}
(void)({ const Value t187818 = P14_82290; ({ const Value t187819[] = {d_82296, Value(0.5), TX(1415), Value(0.6)}; invoke(t187818, NM(168), SITE(122258), t187819, uint32_t(4)); }); });
return undefined;
}
// flat7 113069
Value w13978(const Call& c) { (void)c;     Value q2_82306 = c[0]; 
return ({ Obj* t187838 = object(7); t187838->put(NM(30), get(q2_82306, NM(30), SITE(122266))); t187838->put(NM(167), get(q2_82306, NM(167), SITE(122267))); t187838->put(NM(636), ({ const Value t187839 = get(q2_82306, NM(636), SITE(122268)); truthy(t187839) ? t187839 : Value(100.0); })); t187838->put(NM(618), Value(true)); copyInto(t187838, ({ const Value t187840 = get(q2_82306, NM(1595), SITE(122269)); truthy(t187840) ? t187840 : Value(object()); })); t187838->put(NM(530), get(q2_82306, NM(530), SITE(122270))); t187838->put(NM(336), get(q2_82306, NM(336), SITE(122271))); Value{t187838}; });
}
// back 113458
Value w13995(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82364 = c[0]; 
(void)({ const Value t188437 = P14_82364; ({ const Value t188438[] = {({ const Value t188439[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3451, undefined, t188439, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t188437, NM(166), SITE(122481), t188438, uint32_t(2)); }); });
(void)({ const Value t188440 = P14_82364; ({ const Value t188441[] = {({ const Value t188442[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3451, undefined, t188442, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t188440, NM(201), SITE(122482), t188441, uint32_t(4)); }); });
(void)({ const Value t188443 = P14_82364; ({ const Value t188444[] = {({ const Value t188445[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3451, undefined, t188445, uint32_t(4)); }), TX(2502)}; invoke(t188443, NM(166), SITE(122483), t188444, uint32_t(2)); }); });
(void)({ const Value t188446 = P14_82364; ({ const Value t188447[] = {({ const Value t188448[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3451, undefined, t188448, uint32_t(5)); }), TX(1414)}; invoke(t188446, NM(76), SITE(122484), t188447, uint32_t(2)); }); });
(void)({ const Value t188449 = P14_82364; ({ const Value t188450[] = {({ const Value t188451[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3451, undefined, t188451, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t188449, NM(76), SITE(122485), t188450, uint32_t(3)); }); });
(void)({ const Value t188452[] = {P14_82364, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(8835), Value(true), Value(1.8), TX(1414)}; call(G.lam_6332, undefined, t188452, uint32_t(6)); });
Value st4_82365 = ({ const Value t188453[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3451, undefined, t188453, uint32_t(5)); });
(void)({ const Value t188454 = P14_82364; ({ const Value t188455[] = {st4_82365, TX(2521)}; invoke(t188454, NM(166), SITE(122486), t188455, uint32_t(2)); }); });
(void)({ const Value t188456 = P14_82364; ({ const Value t188457[] = {st4_82365, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t188456, NM(201), SITE(122487), t188457, uint32_t(4)); }); });
{ double x_82366 = 6.0;
for (; (x_82366 < 50.0); (void)(x_82366 = (x_82366 + 8.0))) {
(void)({ const Value t188459 = P14_82364; ({ const Value t188460[] = {glue({TX(1626), Value(x_82366), TX(8836), Value(x_82366), TX(8837)}), Value(0.8), TX(1415), Value(0.5)}; invoke(t188459, NM(1775), SITE(122488), t188460, uint32_t(4)); }); });
} }
(void)({ const Value t188461 = P14_82364; ({ const Value t188462[] = {TX(8838), Value(2.6), TX(2521), Value(1.0)}; invoke(t188461, NM(1775), SITE(122489), t188462, uint32_t(4)); }); });
(void)({ const Value t188463 = P14_82364; ({ const Value t188464[] = {({ const Value t188465[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3451, undefined, t188465, uint32_t(5)); }), TX(2521)}; invoke(t188463, NM(166), SITE(122490), t188464, uint32_t(2)); }); });
(void)({ const Value t188466 = P14_82364; ({ const Value t188467[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t188466, NM(547), SITE(122491), t188467, uint32_t(4)); }); });
(void)({ const Value t188468 = P14_82364; ({ const Value t188469[] = {TX(8839), Value(2.6), TX(1414), Value(1.0)}; invoke(t188468, NM(1775), SITE(122492), t188469, uint32_t(4)); }); });
(void)({ const Value t188470 = P14_82364; ({ const Value t188471[] = {TX(8840), Value(0.7), TX(1415), Value(0.5)}; invoke(t188470, NM(1775), SITE(122493), t188471, uint32_t(4)); }); });
(void)({ const Value t188472[] = {P14_82364, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3466, undefined, t188472, uint32_t(4)); });
return undefined;
}
// lid 114000
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82469 = c[0]; 
(void)f4451(P14_82469);
(void)({ const Value t189001 = P14_82469; ({ const Value t189002[] = {({ const Value t189003[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3451, undefined, t189003, uint32_t(4)); }), TX(2534), Value(0.9)}; invoke(t189001, NM(166), SITE(122657), t189002, uint32_t(3)); }); });
return undefined;
}
// front 115868
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82903 = c[0]; 
(void)({ const Value t192497 = P14_82903; ({ const Value t192498[] = {({ const Value t192499[] = {TX(9534)}; call(G.m_3581, undefined, t192499, uint32_t(1)); }), TX(1558)}; invoke(t192497, NM(166), SITE(123838), t192498, uint32_t(2)); }); });
(void)({ const Value t192500 = P14_82903; ({ const Value t192501[] = {({ const Value t192502[] = {TX(9534)}; call(G.m_3581, undefined, t192502, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.3), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.05)})})}; invoke(t192500, NM(201), SITE(123839), t192501, uint32_t(4)); }); });
(void)({ const Value t192503 = P14_82903; ({ const Value t192504[] = {TX(9535), Value(0.4), TX(1415), Value(0.5)}; invoke(t192503, NM(168), SITE(123840), t192504, uint32_t(4)); }); });
(void)({ const Value t192505 = P14_82903; ({ const Value t192506[] = {({ const Value t192507[] = {TX(9536)}; call(G.s_3580, undefined, t192507, uint32_t(1)); })}; invoke(t192505, NM(76), SITE(123841), t192506, uint32_t(1)); }); });
(void)({ const Value t192508 = P14_82903; ({ const Value t192509[] = {({ const Value t192510[] = {TX(9536)}; call(G.s_3580, undefined, t192510, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t192508, NM(1775), SITE(123842), t192509, uint32_t(4)); }); });
(void)({ const Value t192511 = P14_82903; ({ const Value t192512[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t192511, NM(518), SITE(123843), t192512, uint32_t(3)); }); });
Value B12_82904 = ({ const Value t192513[] = {G.S52_3593, TX(9513)}; call(G.hull4_3582, undefined, t192513, uint32_t(2)); });
(void)({ const Value t192514 = P14_82903; ({ const Value t192515[] = {({ const Value t192516[] = {TX(9537)}; call(G.m_3581, undefined, t192516, uint32_t(1)); }), TX(1415)}; invoke(t192514, NM(166), SITE(123844), t192515, uint32_t(2)); }); });
(void)({ const Value t192517 = P14_82903; ({ const Value t192518[] = {B12_82904}; invoke(t192517, NM(166), SITE(123845), t192518, uint32_t(1)); }); });
(void)({ const Value t192519[] = {P14_82903, B12_82904, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3585, undefined, t192519, uint32_t(6)); });
(void)({ const Value t192520 = P14_82903; ({ const Value t192521[] = {({ const Value t192522[] = {TX(9538)}; call(G.s_3580, undefined, t192522, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t192520, NM(1776), SITE(123846), t192521, uint32_t(4)); }); });
(void)({ const Value t192523 = P14_82903; ({ const Value t192524[] = {({ const Value t192525[] = {TX(9539)}; call(G.s_3580, undefined, t192525, uint32_t(1)); })}; invoke(t192523, NM(76), SITE(123847), t192524, uint32_t(1)); }); });
(void)({ const Value t192526 = P14_82903; ({ const Value t192527[] = {({ const Value t192528[] = {TX(9539)}; call(G.s_3580, undefined, t192528, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t192526, NM(1775), SITE(123848), t192527, uint32_t(4)); }); });
(void)({ const Value t192529 = P14_82903; ({ const Value t192530[] = {({ const Value t192531[] = {TX(9540)}; call(G.s_3580, undefined, t192531, uint32_t(1)); }), TX(1407)}; invoke(t192529, NM(76), SITE(123849), t192530, uint32_t(2)); }); });
Value I2_82905 = ({ const Value t192532[] = {TX(9541)}; call(G.s_3580, undefined, t192532, uint32_t(1)); });
(void)({ const Value t192533 = P14_82903; ({ const Value t192534[] = {I2_82905, TX(1415)}; invoke(t192533, NM(76), SITE(123850), t192534, uint32_t(2)); }); });
(void)({ const Value t192535 = P14_82903; ({ const Value t192536[] = {I2_82905, Value(0.8), TX(1407), Value(0.9)}; invoke(t192535, NM(1775), SITE(123851), t192536, uint32_t(4)); }); });
(void)({ const Value t192537 = P14_82903; ({ const Value t192538[] = {I2_82905, Value(0.35), TX(2484), Value(0.7)}; invoke(t192537, NM(1775), SITE(123852), t192538, uint32_t(4)); }); });
Value W8_82906 = ({ const Value t192539[] = {TX(9542)}; call(G.s_3580, undefined, t192539, uint32_t(1)); });
(void)({ const Value t192540 = P14_82903; ({ const Value t192541[] = {W8_82906, TX(1558)}; invoke(t192540, NM(76), SITE(123853), t192541, uint32_t(2)); }); });
(void)({ const Value t192542 = P14_82903; ({ const Value t192543[] = {W8_82906, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1415), Value(0.42)}), listed({Value(0.6), TX(1415), Value(0.16)}), listed({Value(1.0), TX(1415), Value(0.03)})})}; invoke(t192542, NM(1776), SITE(123854), t192543, uint32_t(4)); }); });
(void)({ const Value t192544 = P14_82903; ({ const Value t192545[] = {W8_82906, Value(0.35), TX(1415), Value(0.6)}; invoke(t192544, NM(1775), SITE(123855), t192545, uint32_t(4)); }); });
(void)({ const Value t192546 = P14_82903; ({ const Value t192547[] = {({ const Value t192548[] = {TX(9543)}; call(G.s_3580, undefined, t192548, uint32_t(1)); })}; invoke(t192546, NM(76), SITE(123856), t192547, uint32_t(1)); }); });
Value A3_82907 = ({ const Value t192549[] = {TX(9544)}; call(G.m_3581, undefined, t192549, uint32_t(1)); });
(void)({ const Value t192550 = P14_82903; ({ const Value t192551[] = {A3_82907, TX(1415)}; invoke(t192550, NM(166), SITE(123857), t192551, uint32_t(2)); }); });
(void)({ const Value t192552 = P14_82903; ({ const Value t192553[] = {A3_82907, Value(0.8), TX(1346), Value(0.6)}; invoke(t192552, NM(168), SITE(123858), t192553, uint32_t(4)); }); });
(void)({ const Value t192554 = P14_82903; ({ const Value t192555[] = {A3_82907, Value(0.35), TX(2484), Value(0.8)}; invoke(t192554, NM(168), SITE(123859), t192555, uint32_t(4)); }); });
(void)({ const Value t192556 = P14_82903; ({ const Value t192557[] = {({ const Value t192558[] = {TX(9545)}; call(G.s_3580, undefined, t192558, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t192556, NM(1776), SITE(123860), t192557, uint32_t(4)); }); });
Value H6_82908 = ({ const Value t192559[] = {TX(9546)}; call(G.m_3581, undefined, t192559, uint32_t(1)); });
(void)({ const Value t192560 = P14_82903; ({ const Value t192561[] = {({ const Value t192562[] = {TX(9547)}; call(G.m_3581, undefined, t192562, uint32_t(1)); }), TX(1415)}; invoke(t192560, NM(166), SITE(123861), t192561, uint32_t(2)); }); });
(void)({ const Value t192563 = P14_82903; ({ const Value t192564[] = {H6_82908, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t192563, NM(166), SITE(123862), t192564, uint32_t(2)); }); });
(void)({ const Value t192565 = P14_82903; ({ const Value t192566[] = {H6_82908, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.22)})})}; invoke(t192565, NM(201), SITE(123863), t192566, uint32_t(4)); }); });
Value V3_82909 = ({ const Value t192567[] = {TX(9548)}; call(G.m_3581, undefined, t192567, uint32_t(1)); });
(void)({ const Value t192568 = P14_82903; ({ const Value t192569[] = {V3_82909, TX(1415)}; invoke(t192568, NM(166), SITE(123864), t192569, uint32_t(2)); }); });
(void)({ const Value t192570 = P14_82903; ({ const Value t192571[] = {V3_82909, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t192570, NM(201), SITE(123865), t192571, uint32_t(4)); }); });
(void)({ const Value t192572 = P14_82903; ({ const Value t192573[] = {H6_82908, Value(0.4), TX(1415), Value(0.7)}; invoke(t192572, NM(168), SITE(123866), t192573, uint32_t(4)); }); });
(void)({ const Value t192574 = P14_82903; ({ const Value t192575[] = {({ const Value t192576[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3584, undefined, t192576, uint32_t(5)); })}; invoke(t192574, NM(76), SITE(123867), t192575, uint32_t(1)); }); });
(void)({ const Value t192577 = P14_82903; ({ const Value t192578[] = {({ const Value t192579[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3584, undefined, t192579, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.4)})})}; invoke(t192577, NM(1776), SITE(123868), t192578, uint32_t(4)); }); });
(void)({ const Value t192580 = P14_82903; ({ const Value t192581[] = {({ const Value t192582[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3584, undefined, t192582, uint32_t(5)); }), Value(0.35), TX(2484), Value(0.7)}; invoke(t192580, NM(1775), SITE(123869), t192581, uint32_t(4)); }); });
(void)({ const Value t192583 = P14_82903; ({ const Value t192584[] = {TX(9549), Value(1.0), TX(1407), Value(1.0)}; invoke(t192583, NM(1775), SITE(123870), t192584, uint32_t(4)); }); });
for (Walk t192585(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t192585.next();) { const Value t192586 = listOf(t192585.now()); Value a2_82914 = element(t192586, 0.0); Value b_82915 = element(t192586, 1.0); Value c2_82916 = element(t192586, 2.0); Value d_82917 = element(t192586, 3.0); Value w_82918 = element(t192586, 4.0);
{
(void)({ const Value t192587 = P14_82903; ({ const Value t192588[] = {glue({TX(1626), a2_82914, TX(25), b_82915, TX(2481), c2_82916, TX(25), d_82917}), w_82918, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t192587, NM(1775), SITE(123871), t192588, uint32_t(4)); }); });
(void)({ const Value t192589 = P14_82903; ({ const Value t192590[] = {glue({TX(1626), a2_82914, TX(25), add(b_82915, Value((num(w_82918) * 0.25))), TX(2481), c2_82916, TX(25), add(d_82917, Value((num(w_82918) * 0.25)))}), Value((num(w_82918) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t192589, NM(1775), SITE(123872), t192590, uint32_t(4)); }); });
}
}
(void)({ const Value t192591 = P14_82903; ({ const Value t192592[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t192591, NM(518), SITE(123873), t192592, uint32_t(3)); }); });
(void)({ const Value t192593 = P14_82903; ({ const Value t192594[] = {({ const Value t192595[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3584, undefined, t192595, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t192593, NM(1776), SITE(123874), t192594, uint32_t(4)); }); });
(void)({ const Value t192596 = P14_82903; ({ const Value t192597[] = {({ const Value t192598[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3584, undefined, t192598, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t192596, NM(1775), SITE(123875), t192597, uint32_t(4)); }); });
Value N8_82910 = ({ const Value t192599[] = {TX(9550)}; call(G.m_3581, undefined, t192599, uint32_t(1)); });
(void)({ const Value t192600 = P14_82903; ({ const Value t192601[] = {N8_82910}; invoke(t192600, NM(166), SITE(123876), t192601, uint32_t(1)); }); });
(void)({ const Value t192602 = P14_82903; ({ const Value t192603[] = {N8_82910, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1749), Value(0.6)}), listed({Value(0.3), TX(1407), Value(0.1)}), listed({Value(0.65), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t192602, NM(201), SITE(123877), t192603, uint32_t(4)); }); });
(void)({ const Value t192604 = P14_82903; ({ const Value t192605[] = {N8_82910, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.22), TX(1749), Value(0.05)}), listed({Value(0.5), TX(1346), Value(0.2)}), listed({Value(0.78), TX(1749), Value(0.05)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t192604, NM(1774), SITE(123878), t192605, uint32_t(4)); }); });
(void)({ const Value t192606 = P14_82903; ({ const Value t192607[] = {N8_82910, Value(0.4), TX(2484), Value(0.7)}; invoke(t192606, NM(168), SITE(123879), t192607, uint32_t(4)); }); });
(void)({ const Value t192608 = P14_82903; ({ const Value t192609[] = {({ const Value t192611 = ({ const Value t192610[] = {TX(9551)}; call(G.m_3581, undefined, t192610, uint32_t(1)); }); ({ const Value t192612[] = {TX(2482), TX(26)}; invoke(t192611, NM(1516), SITE(123880), t192612, uint32_t(2)); }); }), Value(0.3), TX(1346), Value(0.3)}; invoke(t192608, NM(168), SITE(123881), t192609, uint32_t(4)); }); });
(void)({ const Value t192613 = P14_82903; ({ const Value t192614[] = {TX(9552), Value(0.5), TX(1415), Value(0.9)}; invoke(t192613, NM(168), SITE(123882), t192614, uint32_t(4)); }); });
(void)({ const Value t192615 = P14_82903; ({ const Value t192616[] = {TX(9553), Value(0.4), TX(1415), Value(0.8)}; invoke(t192615, NM(1775), SITE(123883), t192616, uint32_t(4)); }); });
(void)({ const Value t192617 = P14_82903; ({ const Value t192618[] = {({ const Value t192619[] = {TX(9554)}; call(G.s_3580, undefined, t192619, uint32_t(1)); }), TX(1407)}; invoke(t192617, NM(76), SITE(123884), t192618, uint32_t(2)); }); });
(void)({ const Value t192620 = P14_82903; ({ const Value t192621[] = {({ const Value t192622[] = {TX(9555)}; call(G.s_3580, undefined, t192622, uint32_t(1)); })}; invoke(t192620, NM(76), SITE(123885), t192621, uint32_t(1)); }); });
Value X_82911 = ({ const Value t192623[] = {TX(9556)}; call(G.m_3581, undefined, t192623, uint32_t(1)); });
Value Y_82912 = ({ const Value t192624[] = {TX(9557)}; call(G.s_3580, undefined, t192624, uint32_t(1)); });
(void)({ const Value t192625 = P14_82903; ({ const Value t192626[] = {Y_82912, TX(1558)}; invoke(t192625, NM(76), SITE(123886), t192626, uint32_t(2)); }); });
(void)({ const Value t192627 = P14_82903; ({ const Value t192628[] = {Y_82912, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1415), Value(0.34)}), listed({Value(1.0), TX(1415), Value(0.03)})})}; invoke(t192627, NM(1776), SITE(123887), t192628, uint32_t(4)); }); });
(void)({ const Value t192629 = P14_82903; ({ const Value t192630[] = {Y_82912, Value(0.35), TX(1415), Value(0.6)}; invoke(t192629, NM(1775), SITE(123888), t192630, uint32_t(4)); }); });
(void)({ const Value t192631 = P14_82903; ({ const Value t192632[] = {({ const Value t192633[] = {TX(9558)}; call(G.s_3580, undefined, t192633, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.65)}; invoke(t192631, NM(1775), SITE(123889), t192632, uint32_t(4)); }); });
(void)({ const Value t192634 = P14_82903; ({ const Value t192635[] = {X_82911, TX(1558)}; invoke(t192634, NM(166), SITE(123890), t192635, uint32_t(2)); }); });
(void)({ const Value t192636 = P14_82903; ({ const Value t192637[] = {X_82911, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1415), Value(0.42)}), listed({Value(1.0), TX(1415), Value(0.08)})})}; invoke(t192636, NM(201), SITE(123891), t192637, uint32_t(4)); }); });
(void)({ const Value t192638 = P14_82903; ({ const Value t192639[] = {X_82911, Value(0.35), TX(1415), Value(0.6)}; invoke(t192638, NM(168), SITE(123892), t192639, uint32_t(4)); }); });
(void)({ const Value t192640 = P14_82903; ({ const Value t192641[] = {({ const Value t192642[] = {TX(9559)}; call(G.s_3580, undefined, t192642, uint32_t(1)); }), Value(0.8), TX(1437), Value(1.0)}; invoke(t192640, NM(168), SITE(123893), t192641, uint32_t(4)); }); });
Value Z6_82913 = ({ const Value t192643[] = {TX(9560)}; call(G.s_3580, undefined, t192643, uint32_t(1)); });
(void)({ const Value t192644 = P14_82903; ({ const Value t192645[] = {Z6_82913}; invoke(t192644, NM(76), SITE(123894), t192645, uint32_t(1)); }); });
(void)({ const Value t192646 = P14_82903; ({ const Value t192647[] = {Z6_82913, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1749), Value(0.4)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t192646, NM(1776), SITE(123895), t192647, uint32_t(4)); }); });
(void)({ const Value t192648 = P14_82903; ({ const Value t192649[] = {Z6_82913, Value(0.35), TX(2484), Value(0.7)}; invoke(t192648, NM(1775), SITE(123896), t192649, uint32_t(4)); }); });
return undefined;
}
// hat2 116685
Value w14189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83248 = c[0]; Value y_83249 = c[1]; Value front6_83250 = c[2]; Value peak3_83251 = c[3]; 
if (truthy(get(get(P14_83248, NM(94), SITE(124383)), NM(519), SITE(124384)))) {
return undefined;
}
Value c2_83252 = listed({Value(169.0), Value(178.0), Value(184.0)}); Value d_83253 = ({ const Value t194082[] = {glue({TX(9152), Value((num(y_83249) - 13.4)), TX(9785), Value((num(y_83249) - 13.0)), TX(9786), Value((num(y_83249) - 10.0)), TX(9787), Value((num(y_83249) - 3.0)), TX(9788), add(y_83249, Value(4.0)), TX(2532), add(y_83249, Value(11.0)), TX(9789), add(y_83249, Value(14.0)), TX(2529), add(y_83249, Value(14.8))})}; call(G.half2_3605, undefined, t194082, uint32_t(1)); });
(void)({ const Value t194083 = P14_83248; ({ const Value t194084[] = {d_83253, c2_83252}; invoke(t194083, NM(166), SITE(124385), t194084, uint32_t(2)); }); });
(void)({ const Value t194085 = P14_83248; ({ const Value t194086[] = {d_83253, Value((num(y_83249) - 13.0)), add(y_83249, Value(15.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.75)}), listed({Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.3)}), listed({Value(0.7), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.4)})})}; invoke(t194085, NM(201), SITE(124386), t194086, uint32_t(4)); }); });
(void)({ const Value t194087 = P14_83248; ({ const Value t194088[] = {d_83253, Value((-12.4)), Value(12.4), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)}), listed({Value(0.25), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(0.75), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.6)})})}; invoke(t194087, NM(1774), SITE(124387), t194088, uint32_t(4)); }); });
(void)({ const Value t194089 = P14_83248; ({ const Value t194090[] = {d_83253, Value(0.4), TX(1415), Value(0.6)}; invoke(t194089, NM(168), SITE(124388), t194090, uint32_t(4)); }); });
if (!truthy(front6_83250)) {
{
(void)({ const Value t194091 = P14_83248; ({ const Value t194092[] = {({ const Value t194093[] = {glue({TX(9152), Value((num(y_83249) - 13.6)), TX(9785), Value((num(y_83249) - 13.2)), TX(9786), Value((num(y_83249) - 10.2)), TX(9790), Value((num(y_83249) - 10.6)), TX(2529), Value((num(y_83249) - 11.6))})}; call(G.half2_3605, undefined, t194093, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t194091, NM(166), SITE(124389), t194092, uint32_t(3)); }); });
return undefined;
}
}
Value v_83254 = ({ const Value t194094[] = {glue({TX(9152), Value((num(y_83249) - 5.4)), TX(9791), Value((num(y_83249) - 5.0)), TX(9792), Value((num(y_83249) - 3.0)), TX(9793), add(y_83249, Value(1.0)), TX(9792), add(y_83249, Value(5.4)), TX(9791), add(y_83249, Value(7.0)), TX(2529), add(y_83249, Value(7.4))})}; call(G.half2_3605, undefined, t194094, uint32_t(1)); });
(void)({ const Value t194095 = P14_83248; ({ const Value t194096[] = {v_83254, listed({Value(14.0), Value(18.0), Value(21.0)})}; invoke(t194095, NM(166), SITE(124390), t194096, uint32_t(2)); }); });
(void)({ const Value t194097 = P14_83248; ({ const Value t194098[] = {v_83254, Value((num(y_83249) - 5.0)), add(y_83249, Value(7.4)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(0.6), listed({Value(80.0), Value(96.0), Value(106.0)}), Value(0.12)}), listed({Value(1.0), listed({Value(120.0), Value(140.0), Value(152.0)}), Value(0.5)})})}; invoke(t194097, NM(201), SITE(124391), t194098, uint32_t(4)); }); });
(void)({ const Value t194099 = P14_83248; ({ const Value t194100[] = {v_83254, Value(0.5), TX(1415), Value(0.7)}; invoke(t194099, NM(168), SITE(124392), t194100, uint32_t(4)); }); });
(void)({ const Value t194101 = P14_83248; ({ const Value t194102[] = {({ const Value t194103[] = {glue({TX(9152), Value((num(y_83249) - 10.4)), TX(9794), Value((num(y_83249) - 10.2)), TX(9795), Value((num(y_83249) - 8.8)), TX(2529), Value((num(y_83249) - 8.6))})}; call(G.half2_3605, undefined, t194103, uint32_t(1)); }), TX(1415), Value(0.7)}; invoke(t194101, NM(166), SITE(124393), t194102, uint32_t(3)); }); });
if (truthy(peak3_83251)) {
{
Value q2_83255 = ({ const Value t194104[] = {glue({TX(9152), add(y_83249, Value(5.4)), TX(9796), add(y_83249, Value(4.4)), TX(9797), add(y_83249, Value(5.6)), TX(9798), add(y_83249, Value(9.0)), TX(9799), add(y_83249, Value(12.0)), TX(2529), add(y_83249, Value(13.0))})}; call(G.half2_3605, undefined, t194104, uint32_t(1)); });
(void)({ const Value t194105 = P14_83248; ({ const Value t194106[] = {q2_83255, c2_83252}; invoke(t194105, NM(166), SITE(124394), t194106, uint32_t(2)); }); });
(void)({ const Value t194107 = P14_83248; ({ const Value t194108[] = {q2_83255, add(y_83249, Value(4.0)), add(y_83249, Value(13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(0.8)}), listed({Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.15)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t194107, NM(201), SITE(124395), t194108, uint32_t(4)); }); });
(void)({ const Value t194109 = P14_83248; ({ const Value t194110[] = {q2_83255, Value(0.4), TX(1415), Value(0.6)}; invoke(t194109, NM(168), SITE(124396), t194110, uint32_t(4)); }); });
}
}
return undefined;
}
// bonnet 117139
Value w14203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83355 = c[0]; 
Value b_83356 = ({ const Value t195015[] = {TX(9976)}; call(G.shut_3607, undefined, t195015, uint32_t(1)); });
(void)({ const Value t195016 = P14_83355; ({ const Value t195017[] = {b_83356, Value((-32.0)), Value((-15.6)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t195016, NM(201), SITE(124703), t195017, uint32_t(4)); }); });
(void)({ const Value t195018 = P14_83355; ({ const Value t195019[] = {({ const Value t195020[] = {TX(9977)}; call(G.run4_3608, undefined, t195020, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t195018, NM(168), SITE(124704), t195019, uint32_t(4)); }); });
(void)({ const Value t195021 = P14_83355; ({ const Value t195022[] = {({ const Value t195023[] = {TX(9978)}; call(G.run4_3608, undefined, t195023, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t195021, NM(168), SITE(124705), t195022, uint32_t(4)); }); });
(void)({ const Value t195024 = P14_83355; ({ const Value t195025[] = {({ const Value t195026[] = {TX(9979)}; call(G.run4_3608, undefined, t195026, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t195024, NM(168), SITE(124706), t195025, uint32_t(4)); }); });
for (Walk t195027(listed({Value((-16.7)), Value((-17.5)), Value((-18.3))})); t195027.next();) { Value y_83357 = t195027.now();
(void)({ const Value t195028 = P14_83355; ({ const Value t195029[] = {glue({TX(9980), y_83357, TX(9981)}), Value(0.45), TX(1415), Value(0.8)}; invoke(t195028, NM(168), SITE(124707), t195029, uint32_t(4)); }); });
}
return undefined;
}
// dash 117920
Value w14232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83470 = c[0]; 
(void)({ const Value t196707 = P14_83470; ({ const Value t196708[] = {({ const Value t196709[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3610, undefined, t196709, uint32_t(5)); }), TX(1415)}; invoke(t196707, NM(166), SITE(125259), t196708, uint32_t(2)); }); });
(void)({ const Value t196710 = P14_83470; ({ const Value t196711[] = {({ const Value t196712[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3610, undefined, t196712, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t196710, NM(201), SITE(125260), t196711, uint32_t(4)); }); });
(void)({ const Value t196713 = P14_83470; ({ const Value t196714[] = {({ const Value t196715[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3610, undefined, t196715, uint32_t(4)); }), TX(1415)}; invoke(t196713, NM(166), SITE(125261), t196714, uint32_t(2)); }); });
Value d_83471 = ({ const Value t196716[] = {TX(10331)}; call(G.shut_3607, undefined, t196716, uint32_t(1)); });
(void)({ const Value t196717 = P14_83470; ({ const Value t196718[] = {d_83471, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t196717, NM(166), SITE(125262), t196718, uint32_t(2)); }); });
(void)({ const Value t196719 = P14_83470; ({ const Value t196720[] = {d_83471, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t196719, NM(201), SITE(125263), t196720, uint32_t(4)); }); });
(void)({ const Value t196721 = P14_83470; ({ const Value t196722[] = {({ const Value t196723[] = {TX(10332)}; call(G.shut_3607, undefined, t196723, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t196721, NM(201), SITE(125264), t196722, uint32_t(4)); }); });
(void)({ const Value t196724[] = {P14_83470, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_3618, undefined, t196724, uint32_t(7)); });
(void)({ const Value t196725 = P14_83470; ({ const Value t196726[] = {({ const Value t196727[] = {TX(10333)}; call(G.shut_3607, undefined, t196727, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t196725, NM(166), SITE(125265), t196726, uint32_t(2)); }); });
(void)({ const Value t196728 = P14_83470; ({ const Value t196729[] = {({ const Value t196730[] = {TX(10334)}; call(G.run4_3608, undefined, t196730, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t196728, NM(168), SITE(125266), t196729, uint32_t(4)); }); });
(void)({ const Value t196731 = P14_83470; ({ const Value t196732[] = {({ const Value t196733[] = {TX(10335)}; call(G.shut_3607, undefined, t196733, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t196731, NM(201), SITE(125267), t196732, uint32_t(4)); }); });
(void)({ const Value t196734[] = {P14_83470, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_3618, undefined, t196734, uint32_t(7)); });
(void)({ const Value t196735 = P14_83470; ({ const Value t196736[] = {({ const Value t196737[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3610, undefined, t196737, uint32_t(5)); }), TX(1415)}; invoke(t196735, NM(166), SITE(125268), t196736, uint32_t(2)); }); });
for (Walk t196738(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t196738.next();) { Value x_83472 = t196738.now();
(void)({ const Value t196739 = P14_83470; ({ const Value t196740[] = {({ const Value t196741[] = {x_83472, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3610, undefined, t196741, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t196739, NM(166), SITE(125269), t196740, uint32_t(2)); }); });
}
(void)({ const Value t196742 = P14_83470; ({ const Value t196743[] = {TX(10336), Value(0.4), TX(2503), Value(0.8)}; invoke(t196742, NM(168), SITE(125270), t196743, uint32_t(4)); }); });
(void)({ const Value t196744 = P14_83470; ({ const Value t196745[] = {({ const Value t196746[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3610, undefined, t196746, uint32_t(4)); }), TX(2521), Value(0.8)}; invoke(t196744, NM(166), SITE(125271), t196745, uint32_t(3)); }); });
(void)({ const Value t196747 = P14_83470; ({ const Value t196748[] = {({ const Value t196749[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3610, undefined, t196749, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196747, NM(166), SITE(125272), t196748, uint32_t(2)); }); });
(void)({ const Value t196750 = P14_83470; ({ const Value t196751[] = {({ const Value t196752[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3610, undefined, t196752, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t196750, NM(166), SITE(125273), t196751, uint32_t(3)); }); });
(void)({ const Value t196753 = P14_83470; ({ const Value t196754[] = {({ const Value t196755[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3610, undefined, t196755, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t196753, NM(166), SITE(125274), t196754, uint32_t(2)); }); });
(void)({ const Value t196756 = P14_83470; ({ const Value t196757[] = {({ const Value t196758[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3610, undefined, t196758, uint32_t(5)); }), TX(22), Value(0.9)}; invoke(t196756, NM(166), SITE(125275), t196757, uint32_t(3)); }); });
(void)({ const Value t196759 = P14_83470; ({ const Value t196760[] = {({ const Value t196761[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3610, undefined, t196761, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t196759, NM(166), SITE(125276), t196760, uint32_t(2)); }); });
(void)({ const Value t196762 = P14_83470; ({ const Value t196763[] = {({ const Value t196764[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3610, undefined, t196764, uint32_t(5)); }), Value(0.35), TX(2503), Value(0.5)}; invoke(t196762, NM(168), SITE(125277), t196763, uint32_t(4)); }); });
(void)({ const Value t196765 = P14_83470; ({ const Value t196766[] = {({ const Value t196767[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3610, undefined, t196767, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t196765, NM(166), SITE(125278), t196766, uint32_t(2)); }); });
(void)({ const Value t196768 = P14_83470; ({ const Value t196769[] = {({ const Value t196770[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3610, undefined, t196770, uint32_t(5)); }), Value(0.35), TX(2503), Value(0.5)}; invoke(t196768, NM(168), SITE(125279), t196769, uint32_t(4)); }); });
(void)({ const Value t196771[] = {P14_83470, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_3618, undefined, t196771, uint32_t(7)); });
return undefined;
}
// rear 119701
Value w14303(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83852 = c[0]; 
Value D9_83853 = ({ const Value t199874[] = {G.B24_3674}; call(G.sym_3656, undefined, t199874, uint32_t(1)); });
(void)({ const Value t199875 = P14_83852; ({ const Value t199876[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t199875, NM(518), SITE(126393), t199876, uint32_t(3)); }); });
(void)({ const Value t199877[] = {P14_83852, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3662, undefined, t199877, uint32_t(4)); });
(void)({ const Value t199878 = P14_83852; ({ const Value t199879[] = {({ const Value t199880[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box7_3659, undefined, t199880, uint32_t(5)); }), TX(1415)}; invoke(t199878, NM(76), SITE(126394), t199879, uint32_t(2)); }); });
(void)({ const Value t199881 = P14_83852; ({ const Value t199882[] = {({ const Value t199883[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3658, undefined, t199883, uint32_t(3)); }), TX(1414)}; invoke(t199881, NM(76), SITE(126395), t199882, uint32_t(2)); }); });
(void)({ const Value t199884 = P14_83852; ({ const Value t199885[] = {({ const Value t199886[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3658, undefined, t199886, uint32_t(3)); }), TX(1415)}; invoke(t199884, NM(76), SITE(126396), t199885, uint32_t(2)); }); });
(void)({ const Value t199887 = P14_83852; ({ const Value t199888[] = {({ const Value t199889[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3658, undefined, t199889, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t199887, NM(1775), SITE(126397), t199888, uint32_t(4)); }); });
(void)({ const Value t199890 = P14_83852; ({ const Value t199891[] = {D9_83853}; invoke(t199890, NM(166), SITE(126398), t199891, uint32_t(1)); }); });
(void)({ const Value t199892[] = {P14_83852, D9_83853, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3660, undefined, t199892, uint32_t(5)); });
Value W8_83854 = TX(10938);
(void)({ const Value t199893[] = {P14_83852, W8_83854, TX(10939), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3663, undefined, t199893, uint32_t(6)); });
(void)({ const Value t199894 = P14_83852; ({ const Value t199895[] = {W8_83854, Value(1.0), TX(2521), Value(0.95)}; invoke(t199894, NM(168), SITE(126399), t199895, uint32_t(4)); }); });
(void)({ const Value t199896 = P14_83852; ({ const Value t199897[] = {W8_83854, Value(0.3), TX(2484), Value(0.4)}; invoke(t199896, NM(168), SITE(126400), t199897, uint32_t(4)); }); });
(void)({ const Value t199898 = P14_83852; ({ const Value t199899[] = {TX(10940), Value(0.5), TX(1407), Value(0.5)}; invoke(t199898, NM(1775), SITE(126401), t199899, uint32_t(4)); }); });
(void)({ const Value t199900 = P14_83852; ({ const Value t199901[] = {TX(10941), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(1.0), TX(1346), Value(0.25)})})}; invoke(t199900, NM(1776), SITE(126402), t199901, uint32_t(4)); }); });
Value L3_83855 = TX(10942);
(void)({ const Value t199902 = P14_83852; ({ const Value t199903[] = {L3_83855, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(0.35), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.15)})})}; invoke(t199902, NM(201), SITE(126403), t199903, uint32_t(4)); }); });
(void)({ const Value t199904 = P14_83852; ({ const Value t199905[] = {TX(10943), Value(0.5), TX(2484), Value(0.85)}; invoke(t199904, NM(1775), SITE(126404), t199905, uint32_t(4)); }); });
(void)({ const Value t199906 = P14_83852; ({ const Value t199907[] = {TX(10944), Value(0.5), TX(1407), Value(0.3)}; invoke(t199906, NM(1775), SITE(126405), t199907, uint32_t(4)); }); });
Value T4_83856 = ({ const Value t199908[] = {TX(10945)}; call(G.sym_3656, undefined, t199908, uint32_t(1)); });
(void)({ const Value t199909 = P14_83852; ({ const Value t199910[] = {T4_83856, TX(1407), Value(0.5)}; invoke(t199909, NM(166), SITE(126406), t199910, uint32_t(3)); }); });
(void)({ const Value t199911 = P14_83852; ({ const Value t199912[] = {T4_83856, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.3), TX(1407), Value(0.1)}), listed({Value(0.42), TX(1346), Value(0.3)}), listed({Value(0.47), TX(1407), Value(0.5)}), listed({Value(0.75), TX(1407), Value(0.25)}), listed({Value(1.0), TX(1415), Value(0.6)})})}; invoke(t199911, NM(201), SITE(126407), t199912, uint32_t(4)); }); });
(void)({ const Value t199913 = P14_83852; ({ const Value t199914[] = {TX(10946), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.4)})})}; invoke(t199913, NM(1776), SITE(126408), t199914, uint32_t(4)); }); });
(void)({ const Value t199915 = P14_83852; ({ const Value t199916[] = {TX(10947), Value(1.5), TX(1414), Value(1.0)}; invoke(t199915, NM(1775), SITE(126409), t199916, uint32_t(4)); }); });
(void)({ const Value t199917 = P14_83852; ({ const Value t199918[] = {TX(10948), Value(0.3), TX(2484), Value(0.5)}; invoke(t199917, NM(1775), SITE(126410), t199918, uint32_t(4)); }); });
for (Walk t199919(listed({Value(53.2), Value(62.4), Value(71.6)})); t199919.next();) { Value x_83858 = t199919.now();
{

(void)({ const Value t199920 = P14_83852; ({ const Value t199921[] = {f14304(0.5, x_83858), TX(1414)}; invoke(t199920, NM(76), SITE(126411), t199921, uint32_t(2)); }); });
(void)({ const Value t199922 = P14_83852; ({ const Value t199923[] = {f14304(0.6, x_83858), Value(0.3), TX(2484), Value(0.7)}; invoke(t199922, NM(1775), SITE(126412), t199923, uint32_t(4)); }); });
(void)({ const Value t199924 = P14_83852; ({ const Value t199925[] = {f14304((-0.7), x_83858), TX(1415)}; invoke(t199924, NM(76), SITE(126413), t199925, uint32_t(2)); }); });
(void)({ const Value t199926 = P14_83852; ({ const Value t199927[] = {TX(23), f14304((-1.0), x_83858), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t199926, NM(225), SITE(126414), t199927, uint32_t(3)); }); });
(void)({ const Value t199928 = P14_83852; ({ const Value t199929[] = {glue({TX(1626), add(x_83858, Value(1.0)), TX(10949), add(x_83858, Value(6.2)), TX(10950)}), Value(0.3), TX(8564), Value(0.7)}; invoke(t199928, NM(1775), SITE(126415), t199929, uint32_t(4)); }); });
}
}
(void)({ const Value t199930 = P14_83852; ({ const Value t199931[] = {({ const Value t199932[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3658, undefined, t199932, uint32_t(3)); }), TX(1415), Value(0.6)}; invoke(t199930, NM(166), SITE(126416), t199931, uint32_t(3)); }); });
(void)({ const Value t199933 = P14_83852; ({ const Value t199934[] = {({ const Value t199935[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3658, undefined, t199935, uint32_t(3)); }), TX(2521)}; invoke(t199933, NM(166), SITE(126417), t199934, uint32_t(2)); }); });
(void)({ const Value t199936 = P14_83852; ({ const Value t199937[] = {({ const Value t199938[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3658, undefined, t199938, uint32_t(3)); }), TX(1415), Value(0.6)}; invoke(t199936, NM(166), SITE(126418), t199937, uint32_t(3)); }); });
(void)({ const Value t199939 = P14_83852; ({ const Value t199940[] = {({ const Value t199941[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3658, undefined, t199941, uint32_t(4)); }), TX(1415), Value(0.55)}; invoke(t199939, NM(166), SITE(126419), t199940, uint32_t(3)); }); });
(void)({ const Value t199942 = P14_83852; ({ const Value t199943[] = {({ const Value t199944[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3658, undefined, t199944, uint32_t(3)); }), TX(1414)}; invoke(t199942, NM(166), SITE(126420), t199943, uint32_t(2)); }); });
(void)({ const Value t199945 = P14_83852; ({ const Value t199946[] = {({ const Value t199947[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3658, undefined, t199947, uint32_t(3)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t199945, NM(168), SITE(126421), t199946, uint32_t(4)); }); });
(void)({ const Value t199948 = P14_83852; ({ const Value t199949[] = {({ const Value t199950[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3658, undefined, t199950, uint32_t(3)); }), TX(2503)}; invoke(t199948, NM(166), SITE(126422), t199949, uint32_t(2)); }); });
(void)({ const Value t199951 = P14_83852; ({ const Value t199952[] = {({ const Value t199953[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3658, undefined, t199953, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.9)}; invoke(t199951, NM(168), SITE(126423), t199952, uint32_t(4)); }); });
(void)({ const Value t199954 = P14_83852; ({ const Value t199955[] = {({ const Value t199956[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3658, undefined, t199956, uint32_t(3)); }), TX(2489)}; invoke(t199954, NM(166), SITE(126424), t199955, uint32_t(2)); }); });
(void)({ const Value t199957 = P14_83852; ({ const Value t199958[] = {({ const Value t199959[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3658, undefined, t199959, uint32_t(3)); }), Value(0.5), TX(2521), Value(0.8)}; invoke(t199957, NM(168), SITE(126425), t199958, uint32_t(4)); }); });
(void)({ const Value t199960 = P14_83852; ({ const Value t199961[] = {({ const Value t199962[] = {TX(10951)}; call(G.sym_3656, undefined, t199962, uint32_t(1)); }), TX(1407), Value(0.35)}; invoke(t199960, NM(166), SITE(126426), t199961, uint32_t(3)); }); });
(void)({ const Value t199963 = P14_83852; ({ const Value t199964[] = {({ const Value t199965[] = {TX(10951)}; call(G.sym_3656, undefined, t199965, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.7), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.7)})})}; invoke(t199963, NM(201), SITE(126427), t199964, uint32_t(4)); }); });
(void)({ const Value t199966 = P14_83852; ({ const Value t199967[] = {TX(10952), TX(2489)}; invoke(t199966, NM(76), SITE(126428), t199967, uint32_t(2)); }); });
(void)({ const Value t199968 = P14_83852; ({ const Value t199969[] = {TX(10953), Value(0.5), TX(2503), Value(0.7)}; invoke(t199968, NM(1775), SITE(126429), t199969, uint32_t(4)); }); });
(void)({ const Value t199970 = P14_83852; ({ const Value t199971[] = {({ const Value t199972[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box7_3659, undefined, t199972, uint32_t(5)); }), TX(1415)}; invoke(t199970, NM(166), SITE(126430), t199971, uint32_t(2)); }); });
(void)({ const Value t199973 = P14_83852; ({ const Value t199974[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t199973, NM(547), SITE(126431), t199974, uint32_t(4)); }); });
(void)({ const Value t199975 = P14_83852; ({ const Value t199976[] = {({ const Value t199977[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3658, undefined, t199977, uint32_t(3)); }), TX(1414)}; invoke(t199975, NM(76), SITE(126432), t199976, uint32_t(2)); }); });
(void)({ const Value t199978 = P14_83852; ({ const Value t199979[] = {({ const Value t199980[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3658, undefined, t199980, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t199978, NM(1775), SITE(126433), t199979, uint32_t(4)); }); });
(void)({ const Value t199981 = P14_83852; ({ const Value t199982[] = {TX(2514), ({ const Value t199983[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3658, undefined, t199983, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t199981, NM(225), SITE(126434), t199982, uint32_t(3)); }); });
Value M7_83857 = ({ const Value t199984[] = {TX(10954)}; call(G.sym_3656, undefined, t199984, uint32_t(1)); });
(void)({ const Value t199985 = P14_83852; ({ const Value t199986[] = {M7_83857, TX(1414)}; invoke(t199985, NM(166), SITE(126435), t199986, uint32_t(2)); }); });
(void)({ const Value t199987 = P14_83852; ({ const Value t199988[] = {M7_83857, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2484), Value(0.75)}), listed({Value(0.16), TX(2503), Value(0.7)}), listed({Value(0.3), TX(1558), Value(0.5)}), listed({Value(0.42), TX(2484), Value(0.5)}), listed({Value(0.5), TX(1558), Value(0.7)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t199987, NM(201), SITE(126436), t199988, uint32_t(4)); }); });
(void)({ const Value t199989 = P14_83852; ({ const Value t199990[] = {M7_83857, Value(0.4), TX(2484), Value(0.8)}; invoke(t199989, NM(168), SITE(126437), t199990, uint32_t(4)); }); });
(void)({ const Value t199991 = P14_83852; ({ const Value t199992[] = {({ const Value t199993[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3658, undefined, t199993, uint32_t(3)); }), TX(2503)}; invoke(t199991, NM(76), SITE(126438), t199992, uint32_t(2)); }); });
return undefined;
}
// dash 120459
Value w14334(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84031 = c[0]; 
Value H6_84032 = TX(11235);
(void)({ const Value t201195 = P14_84031; ({ const Value t201196[] = {H6_84032, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201195, NM(166), SITE(126933), t201196, uint32_t(2)); }); });
(void)({ const Value t201197 = P14_84031; ({ const Value t201198[] = {H6_84032, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t201197, NM(201), SITE(126934), t201198, uint32_t(4)); }); });
(void)({ const Value t201199 = P14_84031; ({ const Value t201200[] = {TX(11236), Value(0.4), TX(1415), Value(0.8)}; invoke(t201199, NM(168), SITE(126935), t201200, uint32_t(4)); }); });
Value F6_84033 = TX(11237);
(void)({ const Value t201201 = P14_84031; ({ const Value t201202[] = {F6_84033, TX(1415)}; invoke(t201201, NM(166), SITE(126936), t201202, uint32_t(2)); }); });
(void)({ const Value t201203 = P14_84031; ({ const Value t201204[] = {F6_84033, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t201203, NM(168), SITE(126937), t201204, uint32_t(4)); }); });
for (Walk t201205(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(22)})})); t201205.next();) { const Value t201206 = listOf(t201205.now()); Value y_84035 = element(t201206, 0.0); Value c2_84036 = element(t201206, 1.0);
{
(void)({ const Value t201207 = P14_84031; ({ const Value t201208[] = {({ const Value t201209[] = {Value((-14.0)), y_84035, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3659, undefined, t201209, uint32_t(5)); }), TX(2489)}; invoke(t201207, NM(166), SITE(126938), t201208, uint32_t(2)); }); });
(void)({ const Value t201210 = P14_84031; ({ const Value t201211[] = {({ const Value t201212[] = {Value((-14.0)), y_84035, Value(0.8)}; call(G.ell_3658, undefined, t201212, uint32_t(3)); }), c2_84036}; invoke(t201210, NM(166), SITE(126939), t201211, uint32_t(2)); }); });
}
}
for (Walk t201213(listed({Value((-22.0)), Value((-26.0))})); t201213.next();) { Value y_84037 = t201213.now();
{
(void)({ const Value t201214 = P14_84031; ({ const Value t201215[] = {({ const Value t201216[] = {Value(14.0), y_84037, Value(1.1)}; call(G.ell_3658, undefined, t201216, uint32_t(3)); }), TX(22)}; invoke(t201214, NM(166), SITE(126940), t201215, uint32_t(2)); }); });
(void)({ const Value t201217 = P14_84031; ({ const Value t201218[] = {({ const Value t201219[] = {Value(14.0), y_84037, Value(1.1)}; call(G.ell_3658, undefined, t201219, uint32_t(3)); }), Value(0.3), TX(2521), Value(0.7)}; invoke(t201217, NM(168), SITE(126941), t201218, uint32_t(4)); }); });
}
}
Value Q_84034 = TX(11238);
(void)({ const Value t201220 = P14_84031; ({ const Value t201221[] = {Q_84034, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t201220, NM(166), SITE(126942), t201221, uint32_t(2)); }); });
(void)({ const Value t201222 = P14_84031; ({ const Value t201223[] = {Q_84034, Value(0.6), TX(1415), Value(0.8)}; invoke(t201222, NM(168), SITE(126943), t201223, uint32_t(4)); }); });
(void)({ const Value t201224 = P14_84031; ({ const Value t201225[] = {({ const Value t201226[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3659, undefined, t201226, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201224, NM(166), SITE(126944), t201225, uint32_t(2)); }); });
{ double i_84038 = 0.0;
for (; (i_84038 < 5.0); (i_84038 = (i_84038 + 1.0))) {
{
(void)({ const Value t201228 = P14_84031; ({ const Value t201229[] = {({ const Value t201230[] = {Value((-56.2)), Value(((-26.4) - (i_84038 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3659, undefined, t201230, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t201228, NM(166), SITE(126945), t201229, uint32_t(2)); }); });
(void)({ const Value t201231 = P14_84031; ({ const Value t201232[] = {({ const Value t201233[] = {Value((-53.8)), Value(((-26.4) - (i_84038 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3659, undefined, t201233, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t201231, NM(166), SITE(126946), t201232, uint32_t(2)); }); });
}
} }
for (Walk t201234(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t201234.next();) { Value x_84039 = t201234.now();
for (Walk t201235(listed({Value((-26.6)), Value((-30.6))})); t201235.next();) { Value y_84040 = t201235.now();
{
(void)({ const Value t201236 = P14_84031; ({ const Value t201237[] = {({ const Value t201238[] = {x_84039, y_84040, Value(1.0)}; call(G.ell_3658, undefined, t201238, uint32_t(3)); }), TX(1415)}; invoke(t201236, NM(166), SITE(126947), t201237, uint32_t(2)); }); });
(void)({ const Value t201239 = P14_84031; ({ const Value t201240[] = {glue({TX(1626), x_84039, TX(25), y_84040, TX(11239)}), Value(0.6), TX(2521), Value(0.9)}; invoke(t201239, NM(168), SITE(126948), t201240, uint32_t(4)); }); });
}
}
}
for (Walk t201241(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t201241.next();) { const Value t201242 = listOf(t201241.now()); Value x_84041 = element(t201242, 0.0); Value y_84042 = element(t201242, 1.0);
{
(void)({ const Value t201243 = P14_84031; ({ const Value t201244[] = {({ const Value t201245[] = {x_84041, y_84042, Value(1.9)}; call(G.ell_3658, undefined, t201245, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t201243, NM(166), SITE(126949), t201244, uint32_t(2)); }); });
(void)({ const Value t201246 = P14_84031; ({ const Value t201247[] = {({ const Value t201248[] = {x_84041, y_84042, Value(1.2)}; call(G.ell_3658, undefined, t201248, uint32_t(3)); }), TX(1415)}; invoke(t201246, NM(166), SITE(126950), t201247, uint32_t(2)); }); });
}
}
(void)({ const Value t201249 = P14_84031; ({ const Value t201250[] = {({ const Value t201251[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3658, undefined, t201251, uint32_t(3)); }), TX(22)}; invoke(t201249, NM(166), SITE(126951), t201250, uint32_t(2)); }); });
(void)({ const Value t201252 = P14_84031; ({ const Value t201253[] = {({ const Value t201254[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3659, undefined, t201254, uint32_t(5)); }), TX(22)}; invoke(t201252, NM(166), SITE(126952), t201253, uint32_t(2)); }); });
(void)({ const Value t201255 = P14_84031; ({ const Value t201256[] = {({ const Value t201257[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3659, undefined, t201257, uint32_t(5)); }), TX(22)}; invoke(t201255, NM(166), SITE(126953), t201256, uint32_t(2)); }); });
(void)({ const Value t201258 = P14_84031; ({ const Value t201259[] = {({ const Value t201260[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3658, undefined, t201260, uint32_t(3)); }), TX(22)}; invoke(t201258, NM(166), SITE(126954), t201259, uint32_t(2)); }); });
(void)({ const Value t201261 = P14_84031; ({ const Value t201262[] = {TX(11240), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t201261, NM(166), SITE(126955), t201262, uint32_t(2)); }); });
(void)({ const Value t201263 = P14_84031; ({ const Value t201264[] = {TX(11241), Value(1.6), TX(2521), Value(0.9)}; invoke(t201263, NM(168), SITE(126956), t201264, uint32_t(4)); }); });
(void)({ const Value t201265 = P14_84031; ({ const Value t201266[] = {({ const Value t201267[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3659, undefined, t201267, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t201265, NM(166), SITE(126957), t201266, uint32_t(2)); }); });
(void)({ const Value t201268[] = {P14_84031, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3664, undefined, t201268, uint32_t(5)); });
return undefined;
}
// horn 122327
Value w14421(const Call& c) { (void)c;     Value P14_84539 = c[0]; Value x_84540 = c[1]; Value y02_84541 = c[2]; Value y12_84542 = c[3]; Value t204437 = c[4]; if (t204437.undef()) t204437 = Value(2.6); Value w_84543 = t204437; 
double m3_84544 = (num(add(y02_84541, y12_84542)) / 2.0); Value d_84545 = glue({TX(1626), x_84540, TX(25), y12_84542, TX(2497), add(x_84540, Value((num(w_84543) * 0.7))), TX(25), y12_84542, TX(190), add(x_84540, w_84543), TX(25), Value((m3_84544 + 4.0)), TX(190), add(x_84540, w_84543), TX(25), Value(m3_84544), TX(2497), add(x_84540, w_84543), TX(25), Value((m3_84544 - 5.0)), TX(190), add(x_84540, Value((num(w_84543) * 0.7))), TX(25), y02_84541, TX(190), x_84540, TX(25), y02_84541, TX(2497), Value((num(x_84540) - (num(w_84543) * 0.7))), TX(25), y02_84541, TX(190), Value((num(x_84540) - num(w_84543))), TX(25), Value((m3_84544 - 5.0)), TX(190), Value((num(x_84540) - num(w_84543))), TX(25), Value(m3_84544), TX(2497), Value((num(x_84540) - num(w_84543))), TX(25), Value((m3_84544 + 4.0)), TX(190), Value((num(x_84540) - (num(w_84543) * 0.7))), TX(25), y12_84542, TX(190), x_84540, TX(25), y12_84542, TX(2482)});
(void)({ const Value t204438 = P14_84539; ({ const Value t204439[] = {d_84545, TX(1414)}; invoke(t204438, NM(76), SITE(128178), t204439, uint32_t(2)); }); });
(void)({ const Value t204440 = P14_84539; ({ const Value t204441[] = {d_84545, Value(0.4), TX(2484), Value(0.75)}; invoke(t204440, NM(1775), SITE(128179), t204441, uint32_t(4)); }); });
(void)({ const Value t204442 = P14_84539; ({ const Value t204443[] = {glue({TX(1626), Value((num(x_84540) - (num(w_84543) * 0.3))), TX(25), add(y02_84541, Value(2.0)), TX(2481), Value((num(x_84540) - (num(w_84543) * 0.3))), TX(25), Value((num(y12_84542) - 2.0))}), Value(0.7), TX(1558), Value(0.75)}; invoke(t204442, NM(1775), SITE(128180), t204443, uint32_t(4)); }); });
(void)({ const Value t204444 = P14_84539; ({ const Value t204445[] = {glue({TX(1626), add(x_84540, Value((num(w_84543) * 0.5))), TX(25), add(y02_84541, Value(3.0)), TX(2481), add(x_84540, Value((num(w_84543) * 0.5))), TX(25), Value((num(y12_84542) - 3.0))}), Value(0.6), TX(2503), Value(0.7)}; invoke(t204444, NM(1775), SITE(128181), t204445, uint32_t(4)); }); });
return undefined;
}
// function 125199
Value w14519(const Call& c) { (void)c;     Value v_85256 = c[0]; 
return Value((num(v_85256) * 0.5));
}
// draw 126035
Value w14574(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85612 = c[0]; Value L3_85613 = c[1]; Value X_85614 = c[2]; 
const Value t211374 = listOf(({ const Value t211373[] = {P14_85612, L3_85613, X_85614, made(SHAPE(2033), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3781, undefined, t211373, uint32_t(4)); })); Value x_85615 = element(t211374, 0.0); Value y_85616 = element(t211374, 1.0);
(void)({ const Value t211375[] = {P14_85612, Value(0.0), Value((num(y_85616) * 0.52)), Value((num(y_85616) * 0.7)), Value((num(x_85615) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3774, undefined, t211375, uint32_t(7)); });
return undefined;
}
// function 126466
Value w14639(const Call& c) { (void)c;     Value v_85907 = c[0]; 
return Value((-num(v_85907)));
}
// function 126516
Value w14659(const Call& c) { (void)c;   const double k_85990 = num(c.fn->held_()[0]); const Value z_85989 = c.fn->held_()[1]; const Value d_85979 = c.fn->held_()[2]; const double C5_85980 = num(c.fn->held_()[3]); const double S37_85981 = num(c.fn->held_()[4]);  const Value t212165 = listOf(c[0]); Value a3_85991 = element(t212165, 0.0); Value b2_85992 = element(t212165, 1.0); 
return ({ double t212166 = (num(a3_85991) * k_85990); f14657(t212166, (less(b2_85992, Value(0.0), 0) ? b2_85992 : Value((num(b2_85992) * k_85990))), z_85989, d_85979, C5_85980, S37_85981); });
}
// function 126580
Value w14669(const Call& c) { Globals& G = *now_; (void)c;   const double y_86031 = num(c.fn->held_()[0]);  const Value t212238 = listOf(c[0]); Value u_86062 = element(t212238, 0.0); 
return ({ const Value t212239[] = {Value(14.0), Value((y_86031 + 74.0)), Value((y_86031 + 95.0)), Value(f14665(u_86062)), Value(0.35)}; call(G.rounded_3796, undefined, t212239, uint32_t(5)); });
}
// function 126862
Value w14697(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_86146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_86142 = c.fn->held_()[1]; const Value k_86143 = c.fn->held_()[2];  Value i_86149 = c[0]; Value n3_86150 = c[1]; 
Value mine5_86151 = ({ const Value t212481 = ({ const Value t212480 = get(i_86149, NM(423), SITE(131171)); truthy(t212480) ? t212480 : get(i_86149, NM(200), SITE(131172)); }); truthy(t212481) ? t212481 : Value(0.0); });
if (truthy(({ const Value t212484 = get(i_86149, NM(840), SITE(131173)); !truthy(t212484) ? t212484 : Value(!equal(({ const Value t212482 = get(e_86146->v, NM(419), SITE(131174)); ({ const Value t212483[] = {n3_86150}; invoke(t212482, NM(159), SITE(131175), t212483, uint32_t(1)); }); }), mine5_86151)); }))) {
{
(void)({ const Value t212485 = get(e_86146->v, NM(419), SITE(131176)); ({ const Value t212486[] = {n3_86150, mine5_86151}; invoke(t212485, NM(162), SITE(131177), t212486, uint32_t(2)); }); });
(void)({ const Value t212487 = self; ({ const Value t212488[] = {TX(13117), get(self, NM(2424), SITE(131178)), map_86142, k_86143, n3_86150, (truthy(({ const Value t212495 = get(i_86149, NM(200), SITE(131192)); truthy(t212495) ? t212495 : get(i_86149, NM(423), SITE(131193)); })) ? made(SHAPE(2050), {f14694(get(i_86149, NM(200), SITE(131179))), f14694(get(i_86149, NM(1017), SITE(131180))), f14694(({ Value t212490; t212490 = ({ const Value t212491 = get(i_86149, NM(1698), SITE(131181)); if (t212491.none()) goto L212489; get(t212491, NM(104), SITE(131182)); }); L212489: t212490; })), f14694(get(i_86149, NM(423), SITE(131183))), f14694(get(i_86149, NM(221), SITE(131184))), get(i_86149, NM(3076), SITE(131185)), get(i_86149, NM(90), SITE(131186)), ({ Value t212493; t212493 = ({ const Value t212494 = get(i_86149, NM(1698), SITE(131187)); if (t212494.none()) goto L212492; get(t212494, NM(190), SITE(131188)); }); L212492: t212493; })}) : (truthy(get(i_86149, NM(770), SITE(131191))) ? made(SHAPE(2051), {get(i_86149, NM(770), SITE(131189)), get(i_86149, NM(90), SITE(131190))}) : null))}; invoke(t212487, NM(949), SITE(131194), t212488, uint32_t(6)); }); });
}
}
return undefined;
}
// function 126980
Value w14711(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_86175 = restArgs(c, 0); 
return ({ const Value t212593 = get(self, NM(529), SITE(131302)); ({ const Value t212594[] = {q2_86175}; invoke(t212593, NM(5), SITE(131303), t212594, uint32_t(1)); }); });
}
// function 128372
Value w14829(const Call& c) { (void)c;   const Value e_86903 = c.fn->held_()[0];  Value v_86915 = c[0]; Value i_86916 = c[1]; 
return Value((num(v_86915) - num(element(e_86903, i_86916))));
}
// trail 128964
Value w14901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87293 = c[0]; Value r_87294 = c[1]; Value c2_87295 = c[2]; Value a2_87296 = c[3]; Value d_87297 = c[4]; 
Value l_87298 = get(self, NM(3187), SITE(133757)); Value i_87299 = get(self, NM(3189), SITE(133758));
if ((({ Value t215458 = add(i_87299, Value(54.0)); less(t215458, lengthOf(l_87298, SITE(133759)), 1); }) || less(a2_87296, Value(0.01), 0))) {
return undefined;
}
Value e_87300 = get(self, NM(785), SITE(133760)); Value A3_87301 = listed({Value(({ Value t215459 = element(p_87293, 0.0); (num(t215459) - num(element(e_87300, 0.0))); })), Value(({ Value t215460 = element(p_87293, 1.0); (num(t215460) - num(element(e_87300, 1.0))); })), Value(({ Value t215461 = element(p_87293, 2.0); (num(t215461) - num(element(e_87300, 2.0))); }))}); double n3_87302 = ({ Value t215462 = element(d_87297, 0.0); Value t215463 = element(d_87297, 1.0); Jhypot({num(t215462), num(t215463), num(element(d_87297, 2.0))}); });
if (((n3_87302 < 0.3) || (({ double t215466 = ({ Value t215464 = element(A3_87301, 0.0); (num(t215464) * num(element(get(self, NM(2319), SITE(133761)), 0.0))); }); (t215466 + ({ Value t215465 = element(A3_87301, 2.0); (num(t215465) * num(element(get(self, NM(2319), SITE(133762)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_87303 = listed({({ Value t215467 = element(A3_87301, 0.0); add(t215467, Value((num(element(d_87297, 0.0)) / 2.0))); }), ({ Value t215468 = element(A3_87301, 1.0); add(t215468, Value((num(element(d_87297, 1.0)) / 2.0))); }), ({ Value t215469 = element(A3_87301, 2.0); add(t215469, Value((num(element(d_87297, 2.0)) / 2.0))); })});
Value X_87304 = listed({Value(({ double t215472 = ({ Value t215470 = element(d_87297, 1.0); (num(t215470) * num(element(m3_87303, 2.0))); }); (t215472 - ({ Value t215471 = element(d_87297, 2.0); (num(t215471) * num(element(m3_87303, 1.0))); })); })), Value(({ double t215475 = ({ Value t215473 = element(d_87297, 2.0); (num(t215473) * num(element(m3_87303, 0.0))); }); (t215475 - ({ Value t215474 = element(d_87297, 0.0); (num(t215474) * num(element(m3_87303, 2.0))); })); })), Value(({ double t215478 = ({ Value t215476 = element(d_87297, 0.0); (num(t215476) * num(element(m3_87303, 1.0))); }); (t215478 - ({ Value t215477 = element(d_87297, 1.0); (num(t215477) * num(element(m3_87303, 0.0))); })); }))});
double q2_87305 = (num(r_87294) / Jmax(0.000001, ({ Value t215479 = element(X_87304, 0.0); Value t215480 = element(X_87304, 1.0); Jhypot({num(t215479), num(t215480), num(element(X_87304, 2.0))}); })));
(void)(X_87304 = ({ const Value t215481 = X_87304; ({ const Value t215482[] = {Value(function(w14902, "", 1, {Value(q2_87305)}, 2))}; invoke(t215481, NM(41), SITE(133763), t215482, uint32_t(1)); }); }));
Value j_87306 = i_87299;
for (Walk t215483(G.CORN2_3904); t215483.next();) { const Value t215484 = listOf(t215483.now()); Value u_87308 = element(t215484, 0.0); Value v_87309 = element(t215484, 1.0);
{
double t_87310 = (less(v_87309, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_87311 = 0.0;
for (; (k_87311 < 3.0); (k_87311 = (k_87311 + 1.0))) {
(void)({ double t215491 = ({ const double t215489 = num(j_87306); j_87306 = Value((t215489 + 1.0)); t215489; }); ({ const Value t215490 = ({ Value t215488 = ({ Value t215487 = element(A3_87301, k_87311); add(t215487, Value((num(({ Value t215486 = X_87304; element(t215486, k_87311); })) * num(u_87308)))); }); add(t215488, Value((num(element(d_87297, k_87311)) * t_87310))); }); put(l_87298, Value(t215491), t215490); t215490; }); });
} }
(void)({ const Value t215493 = u_87308; put(l_87298, Value(({ const double t215492 = num(j_87306); j_87306 = Value((t215492 + 1.0)); t215492; })), t215493); t215493; });
(void)({ const double t215495 = 0.0; put(l_87298, Value(({ const double t215494 = num(j_87306); j_87306 = Value((t215494 + 1.0)); t215494; })), Value(t215495)); t215495; });
(void)({ double t215498 = ({ const double t215496 = num(j_87306); j_87306 = Value((t215496 + 1.0)); t215496; }); ({ const Value t215497 = element(c2_87295, 0.0); put(l_87298, Value(t215498), t215497); t215497; }); });
(void)({ double t215501 = ({ const double t215499 = num(j_87306); j_87306 = Value((t215499 + 1.0)); t215499; }); ({ const Value t215500 = element(c2_87295, 1.0); put(l_87298, Value(t215501), t215500); t215500; }); });
(void)({ double t215504 = ({ const double t215502 = num(j_87306); j_87306 = Value((t215502 + 1.0)); t215502; }); ({ const Value t215503 = element(c2_87295, 2.0); put(l_87298, Value(t215504), t215503); t215503; }); });
(void)({ const Value t215506 = (truthy(t_87310) ? Value(0.0) : a2_87296); put(l_87298, Value(({ const double t215505 = num(j_87306); j_87306 = Value((t215505 + 1.0)); t215505; })), t215506); t215506; });
}
}
(void)({ const Value t215507 = j_87306; set(self, NM(3189), t215507, SITE(133764)); t215507; });
return undefined;
}
// d 130792
Value w15095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88383 = c[0]; Value t218195 = c[1]; if (t218195.undef()) t218195 = Value(true); Value shut3_88384 = t218195; Value t218196 = c[2]; if (t218196.undef()) t218196 = Value(0.0); Value o_88385 = t218196; 
return ({ const Value t218197 = self; ({ const Value t218198[] = {({ const Value t218200 = (equal(Value(kindOf(t_88383)), TX(88)) ? ({ const Value t218199[] = {t_88383}; call(G.list2_3950, undefined, t218199, uint32_t(1)); }) : t_88383); ({ const Value t218201[] = {Value(function(w15096, "", 1, {o_88385, self}, 2))}; invoke(t218200, NM(41), SITE(136251), t218201, uint32_t(1)); }); }), shut3_88384}; invoke(t218197, NM(584), SITE(136252), t218198, uint32_t(2)); }); });
}
// also 131443
Value w15158(const Call& c) { (void)c;     Value P14_88659 = c[0]; Value near13_88660 = c[1]; Value far6_88661 = c[2]; 
Value b_88662 = ({ const Value t219116 = far6_88661; ({ const Value t219117[] = {TX(13346)}; invoke(t219116, NM(584), SITE(136724), t219117, uint32_t(1)); }); });
(void)({ const Value t219118 = P14_88659; ({ const Value t219119[] = {b_88662, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t219118, NM(166), SITE(136725), t219119, uint32_t(2)); }); });
(void)({ const Value t219120 = P14_88659; ({ const Value t219121[] = {b_88662, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(1415), Value(0.7)}), listed({Value(0.7), TX(1415), Value(0.15)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t219120, NM(201), SITE(136726), t219121, uint32_t(4)); }); });
(void)({ const Value t219122 = P14_88659; ({ const Value t219123[] = {b_88662, Value(0.4), TX(1415), Value(0.8)}; invoke(t219122, NM(168), SITE(136727), t219123, uint32_t(4)); }); });
for (Walk t219124(listed({Value(67.0), Value(77.0)})); t219124.next();) { Value u_88663 = t219124.now();
(void)({ const Value t219125 = P14_88659; ({ const Value t219126[] = {({ const Value t219127 = far6_88661; ({ const Value t219128[] = {listed({listed({u_88663, Value((-37.6))}), listed({u_88663, Value((-49.4))})}), Value(false)}; invoke(t219127, NM(584), SITE(136728), t219128, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t219125, NM(168), SITE(136729), t219126, uint32_t(4)); }); });
}
return undefined;
}
// door 132094
Value w15202(const Call& c) { (void)c;     Value D9_88796 = c[0]; 
(void)({ const Value t219951 = D9_88796; ({ const Value t219952[] = {TX(13459), Value(0.4), TX(1415), Value(0.5)}; invoke(t219951, NM(168), SITE(137119), t219952, uint32_t(4)); }); });
Value I2_88797 = TX(13463);
(void)({ const Value t219953 = D9_88796; ({ const Value t219954[] = {I2_88797, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t219953, NM(166), SITE(137120), t219954, uint32_t(2)); }); });
(void)({ const Value t219955 = D9_88796; ({ const Value t219956[] = {I2_88797, listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1558), Value(0.06)})})}; invoke(t219955, NM(201), SITE(137121), t219956, uint32_t(2)); }); });
(void)({ const Value t219957 = D9_88796; ({ const Value t219958[] = {I2_88797, Value(0.4), TX(1415), Value(0.6)}; invoke(t219957, NM(313), SITE(137122), t219958, uint32_t(4)); }); });
(void)({ const Value t219959 = D9_88796; ({ const Value t219960[] = {({ const Value t219961 = D9_88796; ({ const Value t219962[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t219961, NM(212), SITE(137123), t219962, uint32_t(5)); }); }), TX(1415)}; invoke(t219959, NM(166), SITE(137124), t219960, uint32_t(2)); }); });
(void)({ const Value t219963 = D9_88796; ({ const Value t219964[] = {({ const Value t219965 = D9_88796; ({ const Value t219966[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t219965, NM(212), SITE(137125), t219966, uint32_t(5)); }); }), TX(2503), Value(1.0), Value(1.4)}; invoke(t219963, NM(166), SITE(137126), t219964, uint32_t(4)); }); });
(void)({ const Value t219967 = D9_88796; ({ const Value t219968[] = {TX(13464), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t219967, NM(166), SITE(137127), t219968, uint32_t(4)); }); });
(void)({ const Value t219969 = D9_88796; ({ const Value t219970[] = {TX(13465), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t219969, NM(168), SITE(137128), t219970, uint32_t(5)); }); });
for (Walk t219971(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t219971.next();) { const Value t219972 = listOf(t219971.now()); Value x_88798 = element(t219972, 0.0); Value y_88799 = element(t219972, 1.0);
(void)({ const Value t219973 = D9_88796; ({ const Value t219974[] = {({ const Value t219975 = D9_88796; ({ const Value t219976[] = {x_88798, y_88799, add(x_88798, Value(3.6)), add(y_88799, Value(2.0)), Value(0.4)}; invoke(t219975, NM(212), SITE(137129), t219976, uint32_t(5)); }); }), TX(1415), Value(0.9), Value(6.3)}; invoke(t219973, NM(166), SITE(137130), t219974, uint32_t(4)); }); });
}
(void)({ const Value t219977 = D9_88796; ({ const Value t219978[] = {TX(13466), TX(1415), Value(0.8), Value(6.3)}; invoke(t219977, NM(166), SITE(137131), t219978, uint32_t(4)); }); });
(void)({ const Value t219979 = D9_88796; ({ const Value t219980[] = {TX(13467), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t219979, NM(166), SITE(137132), t219980, uint32_t(4)); }); });
(void)({ const Value t219981 = D9_88796; ({ const Value t219982[] = {TX(13467), Value(0.4), TX(1415), Value(0.6), Value(3.0)}; invoke(t219981, NM(313), SITE(137133), t219982, uint32_t(5)); }); });
(void)({ const Value t219983 = D9_88796; ({ const Value t219984[] = {({ const Value t219985 = D9_88796; ({ const Value t219986[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t219985, NM(40), SITE(137134), t219986, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t219983, NM(166), SITE(137135), t219984, uint32_t(4)); }); });
return undefined;
}
// all6 132822
Value f15266(Value f3_89065, Value x_89050, Value D9_89053, Value cx_89055, Value k_89054, Value cy_89056) { Globals& G = *now_; 
(void)({ const Value t220939 = x_89050; invoke(t220939, NM(141), SITE(137880), nullptr, uint32_t(0)); });
{ double i_89066 = 0.0;
for (; ({ double t220941 = i_89066; (t220941 < (G.N6_3994 * 6.0)); }); (void)(i_89066 = (i_89066 + 6.0))) {
{
Value r_89067 = element(D9_89053, (i_89066 + 2.0));
if (less(r_89067, Value(0.0), 1)) {
(void)({ const Value t220942[] = {add(cx_89055, Value((num(element(D9_89053, i_89066)) * num(k_89054)))), Value((num(cy_89056) - (num(element(D9_89053, (i_89066 + 1.0))) * num(k_89054)))), Value((num(r_89067) * num(k_89054))), Value(({ double t220943 = (num(r_89067) * num(k_89054)); (t220943 * (1.05 + std::fabs(num(element(D9_89053, (i_89066 + 5.0)))))); })), element(D9_89053, (i_89066 + 5.0))}; call(f3_89065, undefined, t220942, uint32_t(5)); });
}
}
} }
return undefined;
}
// turn4 134054
Value w15352(const Call& c) { (void)c;     Value to_89411 = c[0]; Value t221630 = c[1]; if (t221630.undef()) t221630 = Value(0.45); Value d_89412 = t221630; 
return made(SHAPE(2120), {TX(1839), to_89411, d_89412});
}
// riderFlies 134368
Value w15381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_89535 = get(self, NM(1932), SITE(138731)); Value X_89536 = ({ const Value t222077 = get(self, NM(65), SITE(138732)); truthy(t222077) ? t222077 : get(self, NM(512), SITE(138733)); }); Value S37_89537 = element(get(self, NM(517), SITE(138734)), 1.0); Value l_89538 = get(get(self, NM(110), SITE(138735)), NM(620), SITE(138736)); Value x_89539 = ({ double t222078 = (num(X_89536) - num(get(get(self, NM(3037), SITE(138737)), NM(512), SITE(138738)))); add(Value(t222078), element(get(self, NM(517), SITE(138739)), 0.0)); }); Value a2_89540 = ({ const Value t222079 = self; ({ const Value t222080[] = {x_89539, Value(1.0)}; invoke(t222079, NM(1085), SITE(138740), t222080, uint32_t(2)); }); }); Value deep4_89541 = ({ const Value t222081[] = {Value(({ double t222083 = ({ Value t222082 = get(c2_89535, NM(150), SITE(138741)); (num(t222082) * num(get(c2_89535, NM(150), SITE(138742)))); }); (t222083 / ((2.0 * 11.0) * G.G12_4022)); })), Value(0.25), Value(1.9)}; call(G.clamp18_4026, undefined, t222081, uint32_t(3)); }); double T4_89542 = Jmax(0.12, ({ double t222084 = (2.0 * num(add(Value(1.2), deep4_89541))); (t222084 / Jmax(3.0, num(get(c2_89535, NM(150), SITE(138743))))); })); double land_89543 = (num(add(X_89536, deep4_89541)) - 0.25); double sit2_89544 = (num(X_89536) - 0.35); Value W8_89545 = get(get(self, NM(110), SITE(138744)), NM(184), SITE(138745));
(void)({ const bool t222085 = false; set(get(self, NM(2362), SITE(138746)), NM(1085), Value(t222085), SITE(138747)); t222085; });
(void)({ const bool t222086 = true; set(self, NM(2295), Value(t222086), SITE(138748)); t222086; });
(void)({ const Value t222087 = a2_89540; ({ const Value t222088[] = {({ Arr* t222089 = array(2); t222089->push(({ const Value t222090[] = {Value(0.0), listed({({ const Value t222091[] = {Value(0.0), x_89539, S37_89537, l_89538, Value(0.0), listed({Value(0.2), Value((num(S37_89537) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S37_89537) - 0.53)), Value((-10.0))}), W8_89545, W8_89545, Value(0.0)}; call(G.key3_4070, undefined, t222091, uint32_t(10)); }), ({ const Value t222092[] = {Value((T4_89542 * 0.5)), ({ const Value t222093[] = {x_89539, Value(land_89543), Value(0.5)}; call(G.mix13_4027, undefined, t222093, uint32_t(3)); }), add(S37_89537, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S37_89537) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S37_89537) - 0.28)), Value((-60.0))}), TX(460), TX(2642), Value(0.0)}; call(G.key3_4070, undefined, t222092, uint32_t(10)); }), ({ const Value t222094[] = {Value(T4_89542), Value(land_89543), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(13525), TX(932), Value(0.0)}; call(G.key3_4070, undefined, t222094, uint32_t(10)); }), ({ const Value t222095[] = {Value((T4_89542 + 0.4)), ({ const Value t222096[] = {Value(land_89543), Value(sit2_89544), Value(0.35)}; call(G.mix13_4027, undefined, t222096, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(2642), TX(2642), Value(40.0)}; call(G.key3_4070, undefined, t222095, uint32_t(10)); }), ({ const Value t222097[] = {Value((T4_89542 + 1.0)), Value((sit2_89544 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_4041), Value(0.0)}), TX(13527), TX(13527), Value(150.0)}; call(G.key3_4070, undefined, t222097, uint32_t(10)); }), ({ const Value t222098[] = {Value((T4_89542 + 1.3)), Value(sit2_89544), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4041), Value(34.0)}), listed({Value(0.44), Value(G.AN_4041), Value(6.0)}), TX(13527), TX(13527), Value(180.0)}; call(G.key3_4070, undefined, t222098, uint32_t(10)); })}), Value(true)}; call(G.clip_4085, undefined, t222090, uint32_t(3)); })); spread(t222089, (truthy(({ const Value t222115 = self; ({ const Value t222116[] = {get(self, NM(921), SITE(138755))}; invoke(t222115, NM(3329), SITE(138756), t222116, uint32_t(1)); }); })) ? ({ Arr* t222099 = array(3); t222099->push(({ const Value t222100[] = {TX(857), Value(0.35)}; call(G.act_4083, undefined, t222100, uint32_t(2)); })); t222099->push(({ const Value t222101[] = {Value(sit2_89544), ({ const Value t222102 = self; ({ const Value t222103[] = {Value(1.55)}; invoke(t222102, NM(3330), SITE(138749), t222103, uint32_t(1)); }); }), Value(false)}; call(G.clip_4085, undefined, t222101, uint32_t(3)); })); spread(t222099, ({ const Value t222104 = self; ({ const Value t222105[] = {TX(8176), get(self, NM(921), SITE(138750)), Value(true)}; invoke(t222104, NM(1310), SITE(138751), t222105, uint32_t(3)); }); })); Value{t222099}; }) : ({ Arr* t222106 = array(4); t222106->push(({ const Value t222107[] = {TX(857), Value((less(get(c2_89535, NM(1897), SITE(138752)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_4083, undefined, t222107, uint32_t(2)); })); t222106->push(({ const Value t222108[] = {Value(sit2_89544), ({ const Value t222109 = self; ({ const Value t222110[] = {Value(1.0)}; invoke(t222109, NM(3330), SITE(138753), t222110, uint32_t(1)); }); }), Value(false)}; call(G.clip_4085, undefined, t222108, uint32_t(3)); })); t222106->push(({ const Value t222111[] = {TX(1777), ({ const Value t222112[] = {Value(1.6), Value(2.6)}; call(G.between3_3295, undefined, t222112, uint32_t(2)); })}; call(G.act_4083, undefined, t222111, uint32_t(2)); })); spread(t222106, ({ const Value t222113 = self; ({ const Value t222114[] = {TX(8176)}; invoke(t222113, NM(1310), SITE(138754), t222114, uint32_t(1)); }); })); Value{t222106}; }))); Value{t222089}; })}; invoke(t222087, NM(3331), SITE(138757), t222088, uint32_t(1)); }); });
return undefined;
}
// hole 135332
Value w15434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90042 = c[0]; Value ox_90043 = c[1]; Value y_90044 = c[2]; Value k_90045 = c[3]; 
Value q2_90046 = get(self, NM(832), SITE(140175));
for (Walk t223818(get(q2_90046, NM(168), SITE(140176))); t223818.next();) { Value p_90047 = t223818.now();
(void)({ const Value t223819 = x_90042; ({ const Value t223820[] = {add(ox_90043, Value((num(element(p_90047, 0.0)) * num(k_90045)))), Value((num(y_90044) - (num(element(p_90047, 1.0)) * num(k_90045))))}; invoke(t223819, NM(147), SITE(140177), t223820, uint32_t(2)); }); });
}
{ Value i_90048 = lengthOf(get(q2_90046, NM(108), SITE(140178)), SITE(140179));
for (; truthy(({ const double t223822 = num(i_90048); i_90048 = Value((t223822 - 1.0)); t223822; })); ) {
(void)({ const Value t223823 = x_90042; ({ const Value t223824[] = {add(ox_90043, Value((num(element(({ Value t223825 = get(q2_90046, NM(108), SITE(140180)); element(t223825, i_90048); }), 0.0)) * num(k_90045)))), Value((num(y_90044) - (num(element(({ Value t223826 = get(q2_90046, NM(108), SITE(140181)); element(t223826, i_90048); }), 1.0)) * num(k_90045))))}; invoke(t223823, NM(147), SITE(140182), t223824, uint32_t(2)); }); });
} }
(void)({ const Value t223827 = x_90042; invoke(t223827, NM(146), SITE(140183), nullptr, uint32_t(0)); });
return undefined;
}
// clamp20 136572
Value w15518(const Call& c) { (void)c;     Value x_90739 = c[0]; Value t225576 = c[1]; if (t225576.undef()) t225576 = Value(0.0); Value a2_90740 = t225576; Value t225577 = c[2]; if (t225577.undef()) t225577 = Value(1.0); Value b_90741 = t225577; 
return (less(x_90739, a2_90740, 0) ? a2_90740 : (less(x_90739, b_90741, 1) ? b_90741 : x_90739));
}
// get 137321
Value w15613(const Call& c) { Globals& G = *now_; (void)c;     Value k_91119 = c[0]; Value d_91120 = c[1]; 
return ({ const Value t226798[] = {add(({ const Value t226799[] = {get(G.D7_4148, NM(921), SITE(142988))}; call(G.pre_4144, undefined, t226799, uint32_t(1)); }), k_91119), d_91120}; call(G.read4_4141, undefined, t226798, uint32_t(2)); });
}
// function 139144
Value w15869(const Call& c) { (void)c;     Value e_91737 = c[0]; 
return Value((({ Value t229472 = ({ const Value t229468 = e_91737; ({ const Value t229469[] = {TX(2032), TX(13804), TX(40)}; invoke(t229468, NM(6), SITE(145399), t229469, uint32_t(3)); }); }); (num(t229472) * num(({ const Value t229470 = e_91737; ({ const Value t229471[] = {Value((-1.0)), Value(4.0)}; invoke(t229470, NM(357), SITE(145400), t229471, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139164
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value e_91756 = c[0]; 
return Value((({ double t229589 = ({ Value t229586 = ({ const Value t229583[] = {e_91756, TX(13809), TX(13810)}; call(G.at12_4200, undefined, t229583, uint32_t(3)); }); (num(t229586) * num(({ const Value t229584 = e_91756; ({ const Value t229585[] = {Value((-1.0)), Value(4.0)}; invoke(t229584, NM(357), SITE(145453), t229585, uint32_t(2)); }); }))); }); (t229589 * num((equal(get(e_91756, NM(355), SITE(145455)), TX(13810)) ? Value(0.7) : ({ const Value t229587 = e_91756; ({ const Value t229588[] = {Value(270.0), Value(110.0)}; invoke(t229587, NM(374), SITE(145454), t229588, uint32_t(2)); }); })))); }) * 0.9));
}
// function 139240
Value w15958(const Call& c) { Globals& G = *now_; (void)c;     Value e_91826 = c[0]; 
return Value((({ double t230133 = ({ double t230130 = ({ Value t230126 = ({ Value t230124 = ({ Value t230121 = ({ const Value t230117 = e_91826; ({ const Value t230118[] = {Value(1500.0)}; invoke(t230117, NM(183), SITE(145692), t230118, uint32_t(1)); }); }); add(t230121, Value((0.5 * num(({ const Value t230119 = e_91826; ({ const Value t230120[] = {TX(40)}; invoke(t230119, NM(6), SITE(145693), t230120, uint32_t(1)); }); }))))); }); add(t230124, ({ const Value t230122 = e_91826; ({ const Value t230123[] = {TX(2373), Value(1000.0)}; invoke(t230122, NM(2136), SITE(145694), t230123, uint32_t(2)); }); })); }); (num(t230126) * num(({ const Value t230125[] = {e_91826}; call(G.week_4202, undefined, t230125, uint32_t(1)); }))); }); (t230130 * num(({ Value t230129 = ({ const Value t230127[] = {e_91826, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4201, undefined, t230127, uint32_t(4)); }); add(t230129, ({ const Value t230128[] = {e_91826, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4201, undefined, t230128, uint32_t(4)); })); }))); }); (t230133 * ((equal(get(e_91826, NM(63), SITE(145696)), TX(12)) || equal(get(e_91826, NM(63), SITE(145697)), TX(19))) ? (1.0 - num(({ const Value t230131 = e_91826; ({ const Value t230132[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t230131, NM(374), SITE(145695), t230132, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 139263
Value w15980(const Call& c) { Globals& G = *now_; (void)c;     Value e_91848 = c[0]; 
return Value(({ double t230294 = ({ Value t230291 = ({ const Value t230288 = e_91848; ({ const Value t230289[] = {TX(175), TX(3220)}; invoke(t230288, NM(6), SITE(145770), t230289, uint32_t(2)); }); }); (num(t230291) * num(({ const Value t230290[] = {e_91848, Value(18.6), Value(21.0)}; call(G.hours_4201, undefined, t230290, uint32_t(3)); }))); }); (t230294 * num(({ const Value t230292 = e_91848; ({ const Value t230293[] = {Value(186.0), Value(236.0)}; invoke(t230292, NM(374), SITE(145771), t230293, uint32_t(2)); }); }))); }));
}
// function 139389
Value w16047(const Call& c) { (void)c;     Value e_91923 = c[0]; 
return Value((({ Value t230570 = ({ Value t230568 = ({ const Value t230564 = e_91923; ({ const Value t230565[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t230564, NM(374), SITE(145901), t230565, uint32_t(3)); }); }); add(t230568, Value((0.8 * num(({ const Value t230566 = e_91923; ({ const Value t230567[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t230566, NM(374), SITE(145902), t230567, uint32_t(3)); }); }))))); }); (num(t230570) * num(({ Value t230569 = get(e_91923, NM(231), SITE(145903)); add(t230569, Value((0.5 * num(get(e_91923, NM(300), SITE(145904)))))); }))); }) * 1.1));
}
// function 139472
Value w16124(const Call& c) { (void)c;     Value e_92000 = c[0]; 
return Value((({ Value t231080 = ({ const Value t231076 = e_92000; ({ const Value t231077[] = {TX(40), TX(175), TX(1836)}; invoke(t231076, NM(6), SITE(146193), t231077, uint32_t(3)); }); }); (num(t231080) * num(({ const Value t231078 = e_92000; ({ const Value t231079[] = {Value((-2.0)), Value(3.0)}; invoke(t231078, NM(357), SITE(146194), t231079, uint32_t(2)); }); }))); }) * 1.1));
}
// function 140102
Value w16253(const Call& c) { (void)c;     const Value t232603 = listOf(c[0]); Value k_92349 = element(t232603, 0.0); Value L3_92350 = element(t232603, 1.0); Value w_92351 = element(t232603, 2.0); 
return listed({k_92349, add(L3_92350, Value((20.0 * std::log10(num(w_92351)))))});
}
// gain 141360
Value w16378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(81), SITE(149261))) ? ({ double t234469 = ({ double t234467 = Jpow(num(get(self, NM(401), SITE(149258))), 1.5); (t234467 * num(get(self, NM(2283), SITE(149259)))); }); (t234469 * num(element(({ Value t234468 = G.PLACE3_4251; element(t234468, get(self, NM(705), SITE(149260))); }), 0.0))); }) : 0.0));
}
// function 142181
Value w16511(const Call& c) { (void)c;   const Value l_93277 = c.fn->held_()[0];  Value n3_93281 = c[0]; 
return ({ const Value t235690 = l_93277; ({ const Value t235691[] = {Value(function(w16512, "", 3, {n3_93281}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t235690, NM(478), SITE(150412), t235691, uint32_t(2)); }); });
}
// function 143741
Value w16651(const Call& c) { (void)c;     Value p_94176 = c[0]; Value q2_94177 = c[1]; 
return Value(({ Value t238167 = get(p_94176, NM(88), SITE(152404)); (num(t238167) - num(get(q2_94177, NM(88), SITE(152405)))); }));
}
// function 143826
Value w16662(const Call& c) { (void)c;   const Value base9_94242 = c.fn->held_()[0]; const double m4_94239 = num(c.fn->held_()[1]); const Value f3_94241 = c.fn->held_()[2]; const Value c2_94212 = c.fn->held_()[3]; const Value box10_94213 = c.fn->held_()[4]; const Value K_94211 = c.fn->held_()[5]; const Value s2_94215 = c.fn->held_()[6]; const Value k_94210 = c.fn->held_()[7];  const Value t238269 = listOf(c[0]); Value a2_94244 = element(t238269, 0.0); Value h4_94245 = element(t238269, 1.0); Value d_94246 = element(t238269, 2.0); Value i_94247 = c[1]; 
Value x_94248 = f16658(a2_94244, box10_94213, K_94211, s2_94215, k_94210); double y_94249 = ({ double t238270 = (num(base9_94242) - (num(h4_94245) * m4_94239)); (t238270 + (((num(element(get(f3_94241, NM(201), SITE(152494)), 1.0)) - num(d_94246)) * m4_94239) * 0.25)); });
if (truthy(i_94247)) { (void)({ const Value t238271 = c2_94212; ({ const Value t238272[] = {x_94248, Value(y_94249)}; invoke(t238271, NM(147), SITE(152495), t238272, uint32_t(2)); }); });
 } else { (void)({ const Value t238273 = c2_94212; ({ const Value t238274[] = {x_94248, Value(y_94249)}; invoke(t238273, NM(148), SITE(152496), t238274, uint32_t(2)); }); });
 }
return undefined;
}
// word 144944
Value w16761(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94659 = c[0]; 
(void)({ const Value t239671 = get(t_94659, NM(1798), SITE(154050)); set(self, NM(3687), t239671, SITE(154051)); t239671; });
Value g_94660 = ({ const Value t239672 = self; ({ const Value t239673[] = {Value(function(w16762, "", 1, {}, 2))}; invoke(t239672, NM(3688), SITE(154052), t239673, uint32_t(1)); }); });
return (truthy(({ Value t239678; t239678 = ({ const Value t239679 = g_94660; if (t239679.none()) goto L239677; get(t239679, NM(436), SITE(154054)); }); L239677: t239678; })) ? g_94660 : ({ const Value t239676 = ({ const Value t239674 = self; ({ const Value t239675[] = {t_94659}; invoke(t239674, NM(3689), SITE(154053), t239675, uint32_t(1)); }); }); truthy(t239676) ? t239676 : g_94660; }));
}
// function 145624
Value w16845(const Call& c) { (void)c;     Value b_94972 = c[0]; Value i_94973 = c[1]; 
return (truthy(({ const Value t240648 = get(b_94972, NM(3681), SITE(155105)); truthy(t240648) ? t240648 : Value(less(get(b_94972, NM(475), SITE(155106)), Value(0.3), 1)); })) ? i_94973 : Value((-1.0)));
}
// ask 146489
Value w16881(const Call& c) { (void)c;      
return listed({TX(14146), listed({listed({TX(32), TX(14147), TX(14148)}), listed({TX(14149), TX(14150), TX(14151)})})});
}
// tease 146533
Value w16893(const Call& c) { (void)c;      
return TX(14191);
}
// ask 147128
Value w17065(const Call& c) { Globals& G = *now_; (void)c;     Value x_95236 = c[0]; 
return (truthy(({ const Value t241007[] = {x_95236}; call(G.know_4381, undefined, t241007, uint32_t(1)); })) ? listed({TX(26), listed({listed({TX(2125), TX(14881), TX(14882)}), listed({TX(503), TX(14883), TX(14884)})})}) : null);
}
// ask 147228
Value w17091(const Call& c) { (void)c;     Value x_95272 = c[0]; 
Value e_95273 = get(get(get(x_95272, NM(64), SITE(155583)), NM(1934), SITE(155584)), NM(65), SITE(155585));
return ((equal(e_95273, TX(2867)) || equal(e_95273, TX(2868))) ? listed({TX(26), listed({listed({TX(2860), TX(15015), TX(15016)}), listed({TX(2467), TX(14426), TX(15017)})})}) : listed({TX(15018), listed({listed({TX(8271), TX(2687), TX(15019)}), listed({TX(4575), TX(15020), TX(15021)})})}));
}
// shiftPay 147932
Value w17223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95478 = c[0]; 
return Value(({ double t241327 = G.SHIFT_4450; (t241327 + (5.0 * Jround((num(get(s2_95478, NM(18), SITE(155847))) * 0.3)))); }));
}
// ok 148455
Value w17347(const Call& c) { (void)c;     Value s2_95626 = c[0]; 
return ({ const Value t241615 = get(s2_95626, NM(1376), SITE(156062)); ({ const Value t241616[] = {Value(function(w17348, "", 1, {s2_95626}, 2))}; invoke(t241615, NM(8), SITE(156063), t241616, uint32_t(1)); }); });
}
// broke 148989
Value w17424(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95826 = c[0]; 
(void)({ const Value t242338[] = {s2_95826}; call(G.free2_4568, undefined, t242338, uint32_t(1)); });
(void)({ const Value t242339[] = {({ const Value t242340[] = {s2_95826}; call(G.hopeless_4576, undefined, t242340, uint32_t(1)); }), TX(15268)}; call(G.need2_4567, undefined, t242339, uint32_t(2)); });
Value keep4_95827 = element(({ const Value t242343 = ({ const Value t242341 = get(s2_95826, NM(1376), SITE(156553)); ({ const Value t242342[] = {Value(function(w17425, "", 1, {}, 2))}; invoke(t242341, NM(4), SITE(156554), t242342, uint32_t(1)); }); }); ({ const Value t242344[] = {Value(function(w17426, "", 2, {}, 2))}; invoke(t242343, NM(21), SITE(156555), t242344, uint32_t(1)); }); }), 0.0);
(void)({ const Value t242347 = ({ const Value t242345 = get(s2_95826, NM(1376), SITE(156556)); ({ const Value t242346[] = {Value(function(w17427, "", 1, {keep4_95827}, 2))}; invoke(t242345, NM(4), SITE(156557), t242346, uint32_t(1)); }); }); set(s2_95826, NM(1376), t242347, SITE(156558)); t242347; });
(void)({ const Value t242348 = null; set(s2_95826, NM(1910), t242348, SITE(156559)); t242348; });
if (truthy(get(s2_95826, NM(1067), SITE(156560)))) {
(void)({ Value t242350 = get(s2_95826, NM(1067), SITE(156561)); ({ const Value t242349 = Value(array()); set(t242350, NM(1920), t242349, SITE(156562)); t242349; }); });
}
if (less(get(s2_95826, NM(866), SITE(156563)), Value(0.0), 0)) {
(void)f4791(s2_95826, Value((-num(get(s2_95826, NM(866), SITE(156564))))), TX(2926));
}
(void)({ const Value t242351[] = {s2_95826, Value((-20.0))}; call(G.known2_4472, undefined, t242351, uint32_t(2)); });
(void)({ Value t242354 = get(s2_95826, NM(1875), SITE(156565)); ({ const Value t242353 = add(({ const Value t242352[] = {s2_95826}; call(G.stamp2_4502, undefined, t242352, uint32_t(1)); }), Value(40.0)); set(t242354, NM(3764), t242353, SITE(156566)); t242353; }); });
(void)({ Value t242357 = get(s2_95826, NM(1875), SITE(156569)); ({ const Value t242356 = add(({ const Value t242355 = get(get(s2_95826, NM(1875), SITE(156567)), NM(1880), SITE(156568)); truthy(t242355) ? t242355 : Value(0.0); }), Value(1.0)); set(t242357, NM(1880), t242356, SITE(156570)); t242356; }); });
(void)({ const Value t242358[] = {s2_95826, TX(15269), TX(2653)}; call(G.note_4468, undefined, t242358, uint32_t(3)); });
return undefined;
}
// dial 149294
Value w17454(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95903 = c[0]; Value v_95904 = c[1]; 
Value e_95905 = get(s2_95903, NM(1985), SITE(156904));
(void)({ const Value t242753[] = {({ const Value t242755 = ({ const Value t242754 = e_95905; !truthy(t242754) ? t242754 : Value(equal(get(e_95905, NM(1731), SITE(156905)), TX(3202))); }); !truthy(t242755) ? t242755 : get(e_95905, NM(2003), SITE(156906)); }), TX(15359)}; call(G.need2_4567, undefined, t242753, uint32_t(2)); });
(void)(v_95904 = ({ const Value t242756[] = {Value(num(v_95904))}; call(G.r2_4398, undefined, t242756, uint32_t(1)); }));
Value c2_95906 = ({ Value t242757 = G.CLASSES_4438; element(t242757, get(e_95905, NM(2008), SITE(156907))); });
if (truthy(({ const Value t242758 = c2_95906; !truthy(t242758) ? t242758 : Value(equal(get(e_95905, NM(1321), SITE(156908)), Value(2.0))); }))) {
(void)(v_95904 = ({ const Value t242759[] = {v_95904, get(c2_95906, NM(1036), SITE(156909)), get(c2_95906, NM(600), SITE(156910))}; call(G.clamp29_4397, undefined, t242759, uint32_t(3)); }));
}
(void)({ const Value t242760 = v_95904; set(e_95905, NM(2004), t242760, SITE(156911)); t242760; });
return undefined;
}
// roadRubber 149415
Value w17481(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95951 = c[0]; Value e_95952 = c[1]; 
Value c2_95953 = ({ const Value t242867[] = {s2_95951}; call(G.carOf_4586, undefined, t242867, uint32_t(1)); });
return ({ const Value t242873 = ({ const Value t242872 = ({ const Value t242871 = ({ const Value t242870 = c2_95953; !truthy(t242870) ? t242870 : ({ const Value t242868 = listed({TX(2917), TX(2930)}); ({ const Value t242869[] = {get(get(c2_95953, NM(1669), SITE(157023)), NM(9), SITE(157024))}; invoke(t242868, NM(249), SITE(157025), t242869, uint32_t(1)); }); }); }); !truthy(t242871) ? t242871 : Value(f17482(get(c2_95953, NM(92), SITE(157026)))); }); !truthy(t242872) ? t242872 : get(e_95952, NM(1933), SITE(157027)); }); !truthy(t242873) ? t242873 : Value(f17482(get(get(e_95952, NM(1933), SITE(157028)), NM(92), SITE(157029)))); });
}
// function 150466
Value w17547(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96055 = c.fn->held_()[0];  Value c2_96084 = c[0]; 
return ({ const bool t243216 = less(get(c2_96084, NM(1480), SITE(157420)), Value(800.0), 0); !t243216 ? Value(t243216) : ({ const Value t243215[] = {s2_96055, c2_96084}; call(G.ready6_4500, undefined, t243215, uint32_t(2)); }); });
}
// function 150534
Value w17571(const Call& c) { (void)c;   const Value k_96155 = c.fn->held_()[0];  Value d_96156 = c[0]; 
return Value(equal(element(d_96156, 0.0), k_96155));
}
// function 150597
Value w17628(const Call& c) { (void)c;   const Value c2_96244 = c.fn->held_()[0]; const Value now4_96245 = c.fn->held_()[1]; const Value s2_96242 = c.fn->held_()[2];  const Value t244057 = listOf(c[0]); Value k_96251 = element(t244057, 0.0); Value p_96252 = element(t244057, 1.0); 
return ({ Value t244058 = add(TX(4318), k_96251); f17626(t244058, get(p_96252, NM(97), SITE(158253)), c2_96244, now4_96245, s2_96242); });
}
// function 150923
Value w17715(const Call& c) { (void)c;   const Value S37_96432 = c.fn->held_()[0]; const Value host4_96431 = c.fn->held_()[1];   
return f17713(76.0, ({ const Value t244677 = ({ Value t244674; t244674 = ({ const Value t244676 = ({ const Value t244675 = get(S37_96432, NM(2253), SITE(159019)); if (t244675.none()) goto L244673; get(t244675, NM(912), SITE(159020)); }); if (t244676.none()) goto L244673; get(t244676, NM(766), SITE(159021)); }); L244673: t244674; }); truthy(t244677) ? t244677 : Value(0.0); }), host4_96431);
}
// function 150995
Value w17729(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_96497 = c.fn->held_()[0]; const Value t0_96498 = c.fn->held_()[1]; const Value broke_96494 = c.fn->held_()[2]; const Value S37_96496 = c.fn->held_()[3]; const Value car3_96493 = c.fn->held_()[4];   
Value t_96499 = get(host4_96497, NM(921), SITE(159234));
if (((((num(({ const Value t244823 = global(NM(1010), SITE(159235)); invoke(t244823, NM(921), SITE(159236), nullptr, uint32_t(0)); })) - num(t0_96498)) > 900.0) && less(get(t_96499, NM(2273), SITE(159237)), Value(0.0), 1)) || ((num(({ const Value t244824 = global(NM(1010), SITE(159238)); invoke(t244824, NM(921), SITE(159239), nullptr, uint32_t(0)); })) - num(t0_96498)) > 9000.0))) {
{
(void)({ const Value t244825 = host4_96497; ({ const Value t244826[] = {TX(1135), made(SHAPE(58), {Value(false)})}; invoke(t244825, NM(2269), SITE(159240), t244826, uint32_t(2)); }); });
(void)({ const Value t244827[] = {get(self, NM(179), SITE(159242))}; call(global(NM(2289), SITE(159241)), undefined, t244827, uint32_t(1)); });
if (truthy(broke_96494)) {
(void)({ const Value t244829 = ({ const Value t244828[] = {Value(function(w17730, "", 0, {host4_96497, S37_96496, car3_96493, broke_96494, self}, 2)), Value(200.0)}; call(global(NM(2292), SITE(159243)), undefined, t244828, uint32_t(2)); }); set(self, NM(179), t244829, SITE(159244)); t244829; });
}
}
}
return undefined;
}
// LIVE 151664
Value w17790(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4677;
}
// DECK 152241
Value w17868(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4720);
}
// at 153427
Value w18052(const Call& c) { (void)c;   const Value h4_97254 = c.fn->held_()[0]; const Value r_97253 = c.fn->held_()[1];  Value t_97257 = c[0]; 
return made(SHAPE(2498), {({ const Value t246737 = h4_97254; ({ const Value t246738[] = {t_97257}; invoke(t246737, NM(6), SITE(160806), t246738, uint32_t(1)); }); }), listed({({ const Value t246739 = r_97253; ({ const Value t246740[] = {t_97257}; invoke(t246739, NM(6), SITE(160807), t246740, uint32_t(1)); }); })})});
}
// function 153976
Value w18138(const Call& c) { (void)c;   const Value u_97357 = c.fn->held_()[0]; const Value c2_97355 = c.fn->held_()[1]; Box* n3_97356 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_97358 = c[0]; 
return ({ const Value t246990 = p_97358; ({ const Value t246991[] = {Value(({ double t246993 = (num(u_97357) * 0.5); (t246993 + (0.05 * std::sin(num(({ Value t246992 = get(c2_97355, NM(104), SITE(161059)); add(t246992, Value((num(n3_97356->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_97357) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_97357))))}; invoke(t246990, NM(288), SITE(161060), t246991, uint32_t(5)); }); });
}
// function 155365
Value w18333(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_97845 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_97848 = c[0]; 
(void)({ const Value t248505 = p_97848; ({ const Value t248506[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.42), ({ Value t248507 = listed({TX(3996), TX(1613), TX(3708), TX(3997), TX(1721)}); element(t248507, Jmod(num(n3_97845->v), 5.0)); }), G.INK14_4849, Value(0.06)}; invoke(t248505, NM(108), SITE(162064), t248506, uint32_t(7)); }); });
(void)({ const Value t248508 = p_97848; ({ const Value t248509[] = {Value(0.0), Value(0.54), Value(0.115), ({ Value t248510 = listed({TX(3998), TX(3999), TX(3690)}); element(t248510, Jmod(num(n3_97845->v), 3.0)); }), G.INK14_4849, Value(0.01)}; invoke(t248508, NM(94), SITE(162065), t248509, uint32_t(6)); }); });
(void)({ const Value t248511 = p_97848; ({ const Value t248512[] = {Value(0.0), Value(0.56), Value(0.11), Value((-0.2)), Value(3.4), ({ Value t248513 = listed({TX(6022), TX(16276), TX(4175)}); element(t248513, Jmod(num(n3_97845->v), 3.0)); }), Value(0.06)}; invoke(t248511, NM(158), SITE(162066), t248512, uint32_t(7)); }); });
if (equal(n3_97845->v, Value(4.0))) {
(void)({ const Value t248514 = p_97848; ({ const Value t248515[] = {Value(0.02), Value(0.54), Value(function(w18334, "", 1, {}, 2))}; invoke(t248514, NM(410), SITE(162067), t248515, uint32_t(3)); }); });
}
return undefined;
}
// function 156122
Value w18418(const Call& c) { (void)c;   const Value c2_98079 = c.fn->held_()[0];  Value n3_98080 = c[0]; 
return ({ const Value t248996[] = {({ const Value t248997 = c2_98079; ({ const Value t248998[] = {n3_98080, add(n3_98080, Value(2.0))}; invoke(t248997, NM(197), SITE(162328), t248998, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(162327)), undefined, t248996, uint32_t(2)); });
}
// paint 156694
Value w18447(const Call& c) { (void)c;     Value c2_98173 = c[0]; 
return f5534(c2_98173);
}
// function 157032
Value w18456(const Call& c) { (void)c;     Value q2_98188 = c[0]; 
return get(q2_98188, NM(104), SITE(162424));
}
// function 157067
Value w18466(const Call& c) { (void)c;   const Value P14_98205 = c.fn->held_()[0]; const Value c2_98204 = c.fn->held_()[1];  Value p_98212 = c[0]; 
return ({ const Value t249188 = p_98212; ({ const Value t249189[] = {Value((num(get(P14_98205, NM(110), SITE(162470))) - 0.02)), add(({ Value t249191 = get(get(c2_98204, NM(404), SITE(162471)), NM(407), SITE(162472)); add(t249191, ({ const Value t249190 = get(c2_98204, NM(616), SITE(162473)); truthy(t249190) ? t249190 : Value(0.0); })); }), Value(0.008)), Value(function(w18467, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t249188, NM(410), SITE(162474), t249189, uint32_t(4)); }); });
}
// function 157085
Value w18470(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98221 = c[0]; 
const Value t249218 = c2_98221; needObject(t249218); Value P14_98222 = get(t249218, NM(614), SITE(162495)); Value G15_98223 = get(t249218, NM(404), SITE(162496)); double a2_98224 = (({ Value t249219 = get(P14_98222, NM(110), SITE(162497)); (num(t249219) - (num(get(G15_98223, NM(11), SITE(162498))) / 2.0)); }) - 0.15); Value b_98225 = add(({ Value t249220 = get(P14_98222, NM(110), SITE(162499)); add(t249220, Value((num(get(G15_98223, NM(11), SITE(162500))) / 2.0))); }), Value(0.55)); Value w_98226 = ({ const Value t249221[] = {TX(2785), get(P14_98222, NM(426), SITE(162501))}; construct(G.Way2_4691, t249221, uint32_t(2)); });
(void)({ const Value t249226 = ({ const Value t249224 = ({ const Value t249222 = w_98226; ({ const Value t249223[] = {Value((a2_98224 - 0.3))}; invoke(t249222, NM(900), SITE(162502), t249223, uint32_t(1)); }); }); ({ const Value t249225[] = {Value(1.0)}; invoke(t249224, NM(625), SITE(162503), t249225, uint32_t(1)); }); }); ({ const Value t249227[] = {TX(780), Value(1.0)}; invoke(t249226, NM(904), SITE(162504), t249227, uint32_t(2)); }); });
Value t0_98227 = get(w_98226, NM(104), SITE(162505)); double slide3_98228 = Jmax(2.6, ((num(b_98225) - a2_98224) / 1.45)); Value t1_98229 = add(t0_98227, Value(slide3_98228)); Value t2_98230 = add(t1_98229, Value(2.6)); Value t3_98231 = add(t2_98230, Value(slide3_98228));
return made(SHAPE(2532), {({ Value t249228 = add(t3_98231, Value(2.0)); add(t249228, Value((std::fabs(((a2_98224 - 0.3) - num(get(P14_98222, NM(426), SITE(162506))))) / 1.15))); }), Value(0.34), listed({listed({add(t1_98229, Value(0.4)), TX(2785), TX(16337)})}), listed({listed({add(t0_98227, Value(0.1)), TX(3795), Value(0.0), Value(0.35), Value((num(t1_98229) - 0.1))}), listed({add(t2_98230, Value(0.1)), TX(3795), Value(0.0), Value(0.6), Value((num(t3_98231) - 0.1))})}), Value(function(w18471, "at", 1, {t0_98227, w_98226, Value(a2_98224), t2_98230, t1_98229, t3_98231, b_98225, P14_98222}, 0))});
}
// function 157372
Value w18561(const Call& c) { (void)c;     Value q2_98491 = c[0]; 
return listed({q2_98491, TX(3788), Value((-3.0)), Value(0.15)});
}
// function 158440
Value w18713(const Call& c) { (void)c;      
return Value(0.02);
}
// touch2 158471
Value w18717(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_98874 = c.fn->held_()[0];  Value id_98877 = c[0]; 
Value u_98878 = element(get(self, NM(1308), SITE(164488)), id_98877);
return Value((truthy(u_98878) ? (num(t_98874) - num(get(u_98878, NM(6), SITE(164489)))) : 99.0));
}
// has8 158966
Value f18814(Value f3_99167, Value car3_99164) { 
return ({ const Value t252258 = get(car3_99164, NM(1861), SITE(165359)); ({ const Value t252259[] = {Value(function(w18815, "", 1, {f3_99167}, 2))}; invoke(t252258, NM(8), SITE(165360), t252259, uint32_t(1)); }); });
}
// function 159092
Value w18837(const Call& c) { (void)c;   const Value q2_99227 = c.fn->held_()[0]; const Value c2_99228 = c.fn->held_()[1]; const Value t_99229 = c.fn->held_()[2];  Value p_99231 = c[0]; 
return ({ Value t252370; t252370 = ({ const Value t252371 = q2_99227; const Value t252372 = get(t252371, NM(513), SITE(165455)); if (t252372.none()) goto L252369; ({ const Value t252373[] = {p_99231, get(c2_99228, NM(614), SITE(165456)), t_99229}; call(t252372, t252371, t252373, uint32_t(3)); }); }); L252369: t252370; });
}
// function 159092
Value w18838(const Call& c) { (void)c;   const Value c2_99228 = c.fn->held_()[0]; const Value t_99229 = c.fn->held_()[1]; const Value kick_99230 = c.fn->held_()[2];  Value p_99232 = c[0]; 
return ({ const Value t252374 = p_99232; ({ const Value t252375[] = {Value((num(get(get(c2_99228, NM(614), SITE(165457)), NM(110), SITE(165458))) - 0.9)), Value(0.02), Value(function(w18839, "", 1, {t_99229, kick_99230}, 2))}; invoke(t252374, NM(410), SITE(165459), t252375, uint32_t(3)); }); });
}
// car 159598
Value w18913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99405 = c[0]; 
return ({ const Value t252783 = ({ const Value t252777 = get(get(self, NM(3402), SITE(165759)), NM(1376), SITE(165760)); ({ const Value t252778[] = {Value(function(w18914, "", 1, {q2_99405}, 2))}; invoke(t252777, NM(332), SITE(165761), t252778, uint32_t(1)); }); }); truthy(t252783) ? t252783 : ({ Value t252780; t252780 = ({ const Value t252781 = get(get(self, NM(3402), SITE(165762)), NM(3868), SITE(165763)); if (t252781.none()) goto L252779; ({ const Value t252782[] = {Value(function(w18915, "", 1, {q2_99405}, 2))}; invoke(t252781, NM(332), SITE(165764), t252782, uint32_t(1)); }); }); L252779: t252780; }); });
}
// pools3 159714
Value w18939(const Call& c) { (void)c;     Value p_99477 = c[0]; Value l_99478 = c[1]; 
for (Walk t252932(l_99478); t252932.next();) { const Value t252933 = listOf(t252932.now()); Value a2_99479 = element(t252933, 0.0); Value y_99480 = element(t252933, 1.0); Value r_99481 = element(t252933, 2.0);
(void)({ const Value t252934 = p_99477; ({ const Value t252935[] = {Value(0.5), Value(function(w18940, "", 0, {p_99477, r_99481, a2_99479, y_99480}, 2))}; invoke(t252934, NM(966), SITE(165879), t252935, uint32_t(2)); }); });
}
return undefined;
}
// over 159791
Value w18950(const Call& c) { Globals& G = *now_; (void)c;     Value p_99526 = c[0]; Value c2_99527 = c[1]; 
(void)({ const Value t253035 = p_99526; ({ const Value t253036[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16540), Value(0.0)}; invoke(t253035, NM(108), SITE(165921), t253036, uint32_t(6)); }); });
(void)({ const Value t253037 = p_99526; ({ const Value t253038[] = {listed({listed({Value(5.01), Value(0.83)}), listed({Value(5.01), Value(1.59)})}), TX(16541), Value(0.04)}; invoke(t253037, NM(168), SITE(165922), t253038, uint32_t(3)); }); });
if (truthy(get(c2_99527, NM(429), SITE(165923)))) {
{
(void)({ const Value t253039 = p_99526; ({ const Value t253040[] = {Value((-8.95)), Value(0.86), Value(0.62), Value(0.76), TX(16542), Value(0.0)}; invoke(t253039, NM(108), SITE(165924), t253040, uint32_t(6)); }); });
(void)({ const Value t253041 = p_99526; ({ const Value t253042[] = {listed({listed({Value((-8.64)), Value(0.86)}), listed({Value((-8.64)), Value(1.62)})}), TX(16541), Value(0.04)}; invoke(t253041, NM(168), SITE(165925), t253042, uint32_t(3)); }); });
}
}
(void)({ const Value t253043 = p_99526; ({ const Value t253044[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(16543), Value(0.0)}; invoke(t253043, NM(599), SITE(165926), t253044, uint32_t(6)); }); });
(void)({ const Value t253045 = p_99526; ({ const Value t253046[] = {Value(0.92), Value(4.2), Value(1.1), G.WARM23_5053, Value(0.42)}; invoke(t253045, NM(288), SITE(165927), t253046, uint32_t(5)); }); });
(void)({ const Value t253047 = p_99526; ({ const Value t253048[] = {Value(0.92), Value(3.2), Value(1.5), G.WARM23_5053, Value(0.13), Value(2.2)}; invoke(t253047, NM(288), SITE(165928), t253048, uint32_t(6)); }); });
return undefined;
}
// place6 160071
Value w18978(const Call& c) { (void)c;     Value d_99706 = c[0]; 
Box* a2_99707 = box(Value(0.0));
return ({ const Value t253415 = ({ const Value t253413 = get(d_99706, NM(1699), SITE(166089)); ({ const Value t253414[] = {Value(0.0), Value(5.0)}; invoke(t253413, NM(197), SITE(166090), t253414, uint32_t(2)); }); }); ({ const Value t253416[] = {Value(function(w18979, "", 1, {Value(reinterpret_cast<uint64_t>(a2_99707), 0)}, 2))}; invoke(t253415, NM(41), SITE(166091), t253416, uint32_t(1)); }); });
}
// quiet 160572
Value w19049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t254156; t254156 = ({ const Value t254157 = get(get(self, NM(3402), SITE(166609)), NM(884), SITE(166610)); if (t254157.none()) goto L254155; invoke(t254157, NM(3839), SITE(166611), nullptr, uint32_t(0)); }); L254155: t254156; });
if (truthy(get(self, NM(1865), SITE(166612)))) {
{
(void)({ const Value t254158 = null; set(self, NM(1865), t254158, SITE(166613)); t254158; });
(void)({ Value t254160; t254160 = ({ const Value t254161 = get(get(self, NM(3402), SITE(166614)), NM(914), SITE(166615)); if (t254161.none()) goto L254159; invoke(t254161, NM(814), SITE(166616), nullptr, uint32_t(0)); }); L254159: t254160; });
}
}
return undefined;
}
// function 160728
Value w19063(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L3_99977 = c.fn->held_()[0]; const bool low9_99974 = truthy(c.fn->held_()[1]); const double col_99976 = num(c.fn->held_()[2]); const Value h4_99972 = c.fn->held_()[3]; const double foot7_99978 = num(c.fn->held_()[4]);  Value id_99988 = c[0]; Value i_99989 = c[1]; 
Value s2_99990 = get(element(get(self, NM(3865), SITE(166858)), id_99988), NM(46), SITE(166859)); double y02_99991 = (num(get(L3_99977, NM(38), SITE(166860))) - (low9_99974 ? 2.0 : 8.0));
(void)({ const Value t254388 = global(NM(2), SITE(166861)); ({ const Value t254389[] = {s2_99990, made(SHAPE(2621), {add(Value(((num(i_99989) * col_99976) + 3.0)), TX(31)), add(Value((col_99976 - 6.0)), TX(31)), add(Value(y02_99991), TX(31)), add(Value((((num(h4_99972) - foot7_99978) - y02_99991) - 2.0)), TX(31)), (low9_99974 ? add(Value(({ double t254392 = ({ Value t254390 = element(get(L3_99977, NM(1040), SITE(166862)), i_99989); (num(t254390) - (num(i_99989) * col_99976)); }); (t254392 + ({ Value t254391 = element(listed({Value(0.1), Value(0.1), Value(0.114)}), i_99989); (num(t254391) * num(get(L3_99977, NM(117), SITE(166863)))); })); })), TX(31)) : TX(16707))})}; invoke(t254388, NM(406), SITE(166864), t254389, uint32_t(2)); }); });
return undefined;
}
// things 161170
Value w19101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255120 = self; invoke(t255120, NM(179), SITE(167533), nullptr, uint32_t(0)); });
(void)({ const Value t255121 = self; invoke(t255121, NM(2031), SITE(167534), nullptr, uint32_t(0)); });
(void)({ const Value t255122 = self; invoke(t255122, NM(679), SITE(167535), nullptr, uint32_t(0)); });
return undefined;
}
// function 162017
Value w19232(const Call& c) { (void)c;   const Value t_100728 = c.fn->held_()[0]; const Value P14_100729 = c.fn->held_()[1];  Value q2_100766 = c[0]; 
return listed({Value(({ double t256346 = (num(t_100728) - num(get(P14_100729, NM(1188), SITE(168347)))); (t256346 - num(element(q2_100766, 0.0))); })), q2_100766});
}
// starter 162458
Value w19288(const Call& c) { (void)c;     Value q2_101053 = c[0]; 
return made(SHAPE(2633), {Value(10.5), Value(8.4), listed({TX(3202), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(618), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(618), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(618), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4233), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1211), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4450), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w19289, "back", 1, {}, 2)), Value(function(w19290, "live", 2, {}, 2))});
}
// live 162604
Value w19313(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101102 = c.fn->held_()[0];  Value p_101103 = c[0]; Value t_101104 = c[1]; 
if (!truthy(get(q2_101102, NM(1703), SITE(168685)))) {
(void)({ const Value t257086[] = {p_101103, get(q2_101102, NM(827), SITE(168686)), Value(6.6), Value(1.0)}; call(G.auto_5186, undefined, t257086, uint32_t(4)); });
}
(void)({ const Value t257087[] = {p_101103, Value(1.9), ({ const Value t257088 = get(q2_101102, NM(1), SITE(168687)); truthy(t257088) ? t257088 : TX(14808); }), made(SHAPE(2644), {t_101104, TX(48)})}; call(G.man2_5182, undefined, t257087, uint32_t(4)); });
(void)({ const Value t257089[] = {p_101103, Value(3.1), TX(2781), made(SHAPE(2645), {add(t_101104, Value(2.0)), Value((-1.0)), TX(665), TX(614), TX(3929)})}; call(G.man2_5182, undefined, t257089, uint32_t(4)); });
return undefined;
}
// back 162736
Value w19340(const Call& c) { Globals& G = *now_; (void)c;     Value p_101170 = c[0]; 
(void)({ const Value t257194[] = {p_101170, Value(1.5), Value(0.42)}; call(G.board8_5202, undefined, t257194, uint32_t(3)); });
(void)({ const double t257195 = 0.4; set(get(p_101170, NM(0), SITE(168724)), NM(163), Value(t257195), SITE(168725)); t257195; });
(void)({ const Value t257196 = p_101170; ({ const Value t257197[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(6143), Value(0.006)}; invoke(t257196, NM(158), SITE(168726), t257197, uint32_t(7)); }); });
(void)({ const double t257198 = 1.0; set(get(p_101170, NM(0), SITE(168727)), NM(163), Value(t257198), SITE(168728)); t257198; });
(void)({ const Value t257199 = p_101170; ({ const Value t257200[] = {Value(1.27), Value(0.1), Value(function(w19341, "", 1, {}, 2))}; invoke(t257199, NM(410), SITE(168729), t257200, uint32_t(3)); }); });
(void)({ const Value t257201 = p_101170; ({ const Value t257202[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(4019), Value(0.004)}; invoke(t257201, NM(168), SITE(168730), t257202, uint32_t(3)); }); });
(void)({ const Value t257203 = p_101170; ({ const Value t257204[] = {Value(0.4), Value(0.07), Value(function(w19342, "", 1, {}, 2)), Value(0.25)}; invoke(t257203, NM(410), SITE(168731), t257204, uint32_t(4)); }); });
return undefined;
}
// back 162775
Value w19346(const Call& c) { Globals& G = *now_; (void)c;     Value p_101182 = c[0]; Value w_101183 = c[1]; Value h4_101184 = c[2]; 
(void)({ const Value t257255[] = {p_101182, Value((-0.1)), add(w_101183, Value(0.2)), h4_101184, TX(17036)}; call(G.block5_5194, undefined, t257255, uint32_t(5)); });
(void)({ const Value t257256 = p_101182; ({ const Value t257257[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17037), G.INK21_5172}; invoke(t257256, NM(108), SITE(168758), t257257, uint32_t(6)); }); });
(void)({ const Value t257258 = p_101182; ({ const Value t257259[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3965), G.INK21_5172}; invoke(t257258, NM(108), SITE(168759), t257259, uint32_t(6)); }); });
(void)({ const Value t257260 = p_101182; ({ const Value t257261[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1644)}; invoke(t257260, NM(108), SITE(168760), t257261, uint32_t(5)); }); });
(void)({ const Value t257262 = p_101182; ({ const Value t257263[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17038), G.INK21_5172, Value(0.02)}; invoke(t257262, NM(108), SITE(168761), t257263, uint32_t(7)); }); });
for (Walk t257264(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t257264.next();) { const Value t257265 = listOf(t257264.now()); Value a2_101185 = element(t257265, 0.0); Value y_101186 = element(t257265, 1.0);
{
(void)({ const Value t257266 = p_101182; ({ const Value t257267[] = {a2_101185, y_101186, Value(0.38), Value(0.27), TX(17039), G.INK21_5172, Value(0.01)}; invoke(t257266, NM(108), SITE(168762), t257267, uint32_t(7)); }); });
(void)({ const Value t257268 = p_101182; ({ const Value t257269[] = {add(a2_101185, Value(0.04)), add(y_101186, Value(0.05)), Value(0.3), Value(0.05), TX(4009), Value(0.0)}; invoke(t257268, NM(108), SITE(168763), t257269, uint32_t(6)); }); });
(void)({ const Value t257270 = p_101182; ({ const Value t257271[] = {add(a2_101185, Value(0.04)), add(y_101186, Value(0.15)), Value(0.3), Value(0.05), TX(4009), Value(0.0)}; invoke(t257270, NM(108), SITE(168764), t257271, uint32_t(6)); }); });
}
}
(void)({ const Value t257272[] = {p_101182, w_101183, TX(17040)}; call(G.tarmac2_5193, undefined, t257272, uint32_t(3)); });
{ double i_101187 = 0.0;
for (; (i_101187 < 26.0); (i_101187 = (i_101187 + 1.0))) {
{
double a2_101188 = (num(({ const Value t257274[] = {Value(9.0), Value(i_101187)}; call(G.hash_29, undefined, t257274, uint32_t(2)); })) * num(w_101183));
(void)({ const Value t257275 = p_101182; ({ const Value t257276[] = {listed({listed({Value(a2_101188), Value(G.BACK5_5176)}), listed({Value((a2_101188 + (0.04 * (num(({ const Value t257277[] = {Value(8.0), Value(i_101187)}; call(G.hash_29, undefined, t257277, uint32_t(2)); })) - 0.5)))), Value(({ double t257279 = (G.BACK5_5176 + 0.08); (t257279 + (0.1 * num(({ const Value t257278[] = {Value(7.0), Value(i_101187)}; call(G.hash_29, undefined, t257278, uint32_t(2)); })))); }))})}), TX(17041), Value(0.014)}; invoke(t257275, NM(168), SITE(168765), t257276, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 162941
Value w19372(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101246 = c.fn->held_()[0]; const bool up6_101248 = truthy(c.fn->held_()[1]);  Value p2_101251 = c[0]; 
(void)({ const Value t257444 = p2_101251; ({ const Value t257445[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t257444, NM(289), SITE(168844), t257445, uint32_t(4)); }); });
bool sits_101252 = (less(t_101246, Value(4.3), 1) && less(t_101246, Value(7.0), 0));
if (sits_101252) {
(void)({ const Value t257446 = p2_101251; ({ const Value t257447[] = {Value(0.62), Value(0.03), Value(function(w19373, "", 1, {t_101246}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t257448[] = {Value(0.62), Value(1.0), Value(({ Value t257451 = ({ const Value t257449[] = {t_101246, Value(4.3), Value(4.6)}; call(G.st3_5129, undefined, t257449, uint32_t(3)); }); (num(t257451) * (1.0 - num(({ const Value t257450[] = {t_101246, Value(6.75), Value(7.0)}; call(G.st3_5129, undefined, t257450, uint32_t(3)); })))); }))}; call(G.mix38_5174, undefined, t257448, uint32_t(3)); }))))}; invoke(t257446, NM(410), SITE(168845), t257447, uint32_t(6)); }); });
} else {
(void)({ const Value t257452[] = {p2_101251, made(SHAPE(2660), {t_101246, (up6_101248 ? TX(781) : Value(0.0)), Value((up6_101248 ? 1.0 : 0.0)), Value(((up6_101248 || (less(t_101246, Value(7.4), 1) && less(t_101246, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_101248 ? 1.0 : 0.0)), Value((less(t_101246, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t257453[] = {Value((num(t_101246) * 2.4))}; call(G.sin9_5177, undefined, t257453, uint32_t(1)); })))) : (up6_101248 ? 0.0 : (0.35 * (1.0 - num(({ const Value t257454[] = {t_101246, Value(8.4), Value(9.2)}; call(G.st3_5129, undefined, t257454, uint32_t(3)); })))))))})}; call(G.dog_1386, undefined, t257452, uint32_t(2)); });
}
return undefined;
}
// function 163327
Value w19436(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101405 = c.fn->held_()[0]; const bool T4_101406 = truthy(c.fn->held_()[1]); const Value y02_101408 = c.fn->held_()[2]; const Value draw4_101407 = c.fn->held_()[3]; const Value big3_101409 = c.fn->held_()[4]; const Value t_101423 = c.fn->held_()[5]; const double foot7_101412 = num(c.fn->held_()[6]); const Value bw_101410 = c.fn->held_()[7]; const Value bh_101411 = c.fn->held_()[8];  Value p2_101424 = c[0]; 
(void)({ const Value t258005 = p2_101424; ({ const Value t258006[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t258005, NM(289), SITE(169026), t258006, uint32_t(3)); }); });
if (equal(get(q2_101405, NM(1878), SITE(169027)), TX(2555))) {
{
(void)({ const Value t258007 = p2_101424; ({ const Value t258008[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(17116)}; invoke(t258007, NM(584), SITE(169028), t258008, uint32_t(2)); }); });
(void)({ const Value t258009 = p2_101424; ({ const Value t258010[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(17116)}; invoke(t258009, NM(584), SITE(169029), t258010, uint32_t(2)); }); });
}
} else {
{
for (Walk t258011(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t258011.next();) { Value a2_101425 = t258011.now();
(void)({ const Value t258012 = p2_101424; ({ const Value t258013[] = {a2_101425, Value(0.0), Value(0.14), Value(0.09), TX(17116)}; invoke(t258012, NM(108), SITE(169030), t258013, uint32_t(5)); }); });
}
(void)({ const Value t258014 = p2_101424; ({ const Value t258015[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(16255)}; invoke(t258014, NM(108), SITE(169031), t258015, uint32_t(5)); }); });
}
}
if (T4_101406) {
(void)({ const Value t258016 = p2_101424; ({ const Value t258017[] = {Value(0.0), Value(0.13), Value(function(w19437, "", 1, {}, 2))}; invoke(t258016, NM(410), SITE(169032), t258017, uint32_t(3)); }); });
} else {
{
(void)({ const Value t258018 = p2_101424; ({ const Value t258019[] = {Value(0.0), y02_101408, Value(function(w19438, "", 1, {draw4_101407}, 2)), Value(0.0), big3_101409}; invoke(t258018, NM(410), SITE(169033), t258019, uint32_t(5)); }); });
Value u_101427 = ({ const Value t258020[] = {Value(((num(t_101423) - 2.4) / 2.0))}; call(G.clamp50_5173, undefined, t258020, uint32_t(1)); });
if (less(u_101427, Value(1.0), 0)) {
(void)({ const Value t258021 = p2_101424; ({ const Value t258022[] = {Value(0.0), Value(foot7_101412), Value(function(w19439, "", 1, {bw_101410, bh_101411, u_101427, big3_101409, t_101423}, 2)), Value(0.0), big3_101409}; invoke(t258021, NM(410), SITE(169034), t258022, uint32_t(5)); }); });
} else {
(void)({ const Value t258023 = p2_101424; ({ const Value t258024[] = {Value(1.35), Value(0.0), Value(function(w19440, "", 1, {}, 2))}; invoke(t258023, NM(410), SITE(169035), t258024, uint32_t(3)); }); });
}
}
}
return undefined;
}
// constructor 163464
Value w19461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_101474 = c[0]; 
(void)({ const Value t258158[] = {app_101474, TX(17170), Value(array())}; superCall(self, c.fn, t258158, uint32_t(3), fresh); });
(void)({ const Value t258159 = get(self, NM(212), SITE(169090)); ({ const Value t258160[] = {TX(16695), TX(16895)}; invoke(t258159, NM(2309), SITE(169091), t258160, uint32_t(2)); }); });
(void)({ const Value t258161 = self; invoke(t258161, NM(2224), SITE(169092), nullptr, uint32_t(0)); });
return self;
}
// back 164159
Value w19545(const Call& c) { Globals& G = *now_; (void)c;     Value p_101809 = c[0]; Value w_101810 = c[1]; Value h4_101811 = c[2]; 
(void)({ const Value t258851[] = {p_101809, w_101810, h4_101811, listed({TX(17279), TX(17280)}), made(SHAPE(2682), {TX(17232)})}; call(G.room6_5253, undefined, t258851, uint32_t(5)); });
(void)({ const Value t258852[] = {p_101809, Value((-0.1)), add(w_101810, Value(0.2)), Value(1.0), TX(17280), Value(0.2)}; call(G.planks3_5201, undefined, t258852, uint32_t(6)); });
(void)({ const Value t258853 = p_101809; ({ const Value t258854[] = {Value((-0.1)), Value(0.98), add(w_101810, Value(0.2)), Value(0.05), TX(17232)}; invoke(t258853, NM(108), SITE(169519), t258854, uint32_t(5)); }); });
(void)({ const Value t258855 = p_101809; ({ const Value t258856[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t258857 = p_101809; ({ const Value t258858[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17281)}), listed({Value(1.0), TX(17282)})}; invoke(t258857, NM(201), SITE(169520), t258858, uint32_t(6)); }); }), TX(17232), Value(0.0), Value(0.07)}; invoke(t258855, NM(108), SITE(169521), t258856, uint32_t(8)); }); });
for (Walk t258859(listed({Value(1.48), Value(2.62)})); t258859.next();) { Value a2_101812 = t258859.now();
(void)({ const Value t258860 = p_101809; ({ const Value t258861[] = {a2_101812, Value(1.2), Value(0.06), Value(1.1), TX(17232), Value(0.0)}; invoke(t258860, NM(108), SITE(169522), t258861, uint32_t(6)); }); });
}
{ double i_101813 = 0.0;
for (; (i_101813 < 9.0); (i_101813 = (i_101813 + 1.0))) {
(void)({ const Value t258863 = p_101809; ({ const Value t258864[] = {Value((0.6 + (i_101813 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t258865[] = {Value(i_101813)}; call(G.sin11_5227, undefined, t258865, uint32_t(1)); }))))), Value(0.022), TX(3974), Value(0.0)}; invoke(t258863, NM(94), SITE(169523), t258864, uint32_t(5)); }); });
} }
(void)({ const Value t258866 = p_101809; ({ const Value t258867[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17283), Value(0.0)}; invoke(t258866, NM(108), SITE(169524), t258867, uint32_t(6)); }); });
(void)({ const Value t258868[] = {p_101809, Value(0.9), Value(2.3)}; call(G.table9_5250, undefined, t258868, uint32_t(3)); });
(void)({ const Value t258869 = p_101809; ({ const Value t258870[] = {Value(1.2), Value(0.74), Value(function(w19546, "", 1, {}, 2))}; invoke(t258869, NM(410), SITE(169525), t258870, uint32_t(3)); }); });
(void)({ const Value t258871 = p_101809; ({ const Value t258872[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1653)}; invoke(t258871, NM(108), SITE(169526), t258872, uint32_t(5)); }); });
(void)({ const Value t258873 = p_101809; ({ const Value t258874[] = {Value(4.06), Value(1.0), Value(0.03), TX(16474)}; invoke(t258873, NM(94), SITE(169527), t258874, uint32_t(4)); }); });
(void)({ const Value t258875 = p_101809; ({ const Value t258876[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17219)}; invoke(t258875, NM(108), SITE(169528), t258876, uint32_t(5)); }); });
(void)({ const Value t258877 = p_101809; ({ const Value t258878[] = {TX(17284), Value(4.37), Value(1.62), Value(0.1), TX(16835)}; invoke(t258877, NM(104), SITE(169529), t258878, uint32_t(5)); }); });
(void)({ const Value t258879 = p_101809; ({ const Value t258880[] = {TX(17285), Value(4.37), Value(1.5), Value(0.075), TX(3679)}; invoke(t258879, NM(104), SITE(169530), t258880, uint32_t(5)); }); });
return undefined;
}
// function 164375
Value w19584(const Call& c) { (void)c;   const Value q3_101906 = c.fn->held_()[0]; const Value t_101905 = c.fn->held_()[1];  Value p2_101907 = c[0]; 
return ({ const Value t259191 = q3_101906; ({ const Value t259192[] = {p2_101907, t_101905, TX(2436), Value(3.05), made(SHAPE(2692), {TX(50), Value((truthy(({ const Value t259193 = q3_101906; ({ const Value t259194[] = {TX(14162)}; invoke(t259193, NM(10), SITE(169663), t259194, uint32_t(1)); }); })) ? 1.0 : (-1.0))), Value(1.0), Value(0.0)}), Value(0.24)}; invoke(t259191, NM(1927), SITE(169664), t259192, uint32_t(6)); }); });
}
// pit2 164971
Value w19679(const Call& c) { (void)c;     Value q2_102118 = c[0]; Value s2_102119 = c[1]; 
return Value(({ Value t259898 = get(q2_102118, NM(186), SITE(169951)); (num(t259898) - (0.385 * num(s2_102119))); }));
}
// function 166261
Value w19936(const Call& c) { Globals& G = *now_; (void)c;     Value l_102859 = c[0]; 
return ({ const Value t261849 = l_102859; !truthy(t261849) ? t261849 : ({ const Value t261848[] = {l_102859}; call(G.useHorns2_4514, undefined, t261848, uint32_t(1)); }); });
}
// purse 166643
Value w19985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_102940 = get(self, NM(64), SITE(171803));
return glue({TX(17770), (less(get(s2_102940, NM(866), SITE(171804)), Value(0.0), 0) ? TX(17743) : TX(26)), TX(4652), ({ const Value t262345[] = {get(s2_102940, NM(866), SITE(171805))}; call(G.___5298, undefined, t262345, uint32_t(1)); }), TX(17771), get(s2_102940, NM(1908), SITE(171806)), TX(17772), ({ const Value t262348 = ({ const Value t262346 = global(NM(136), SITE(171807)); ({ const Value t262347[] = {made(SHAPE(10), {Value(G.EVENINGS_4396)}), Value(function(w19986, "", 2, {s2_102940}, 2))}; invoke(t262346, NM(80), SITE(171808), t262347, uint32_t(2)); }); }); ({ const Value t262349[] = {TX(26)}; invoke(t262348, NM(42), SITE(171809), t262349, uint32_t(1)); }); }), TX(17773)});
}
// side7 166778
Value w20057(const Call& c) { Globals& G = *now_; (void)c;   const Value r_103086 = c.fn->held_()[0];  const Value t262860 = c[0]; needObject(t262860); Value i_103093 = get(t262860, NM(92), SITE(172324)); Value coat3_103094 = get(t262860, NM(1003), SITE(172325)); Value by2_103095 = get(t262860, NM(1485), SITE(172326)); Value name_103096 = c[1]; Value dial_103097 = c[2]; Value wait_103098 = c[3]; Value note2_103099 = c[4]; 
return glue({TX(17714), ({ const Value t262861[] = {made(SHAPE(2787), {i_103093, coat3_103094, by2_103095})}; call(G.pic_5290, undefined, t262861, uint32_t(1)); }), TX(13648), ({ const Value t262862[] = {name_103096}; call(G.h3_5297, undefined, t262862, uint32_t(1)); }), TX(14094), ({ const Value t262863[] = {note2_103099}; call(G.h3_5297, undefined, t262863, uint32_t(1)); }), TX(4655), (truthy(({ const Value t262866 = dial_103097; !truthy(t262866) ? t262866 : get(r_103086, NM(2003), SITE(172328)); })) ? glue({TX(17872), ({ const Value t262864 = dial_103097; ({ const Value t262865[] = {Value(2.0)}; invoke(t262864, NM(157), SITE(172327), t262865, uint32_t(1)); }); }), TX(17873)}) : TX(26)), TX(16700), ({ const Value t262867[] = {wait_103098}; call(G.h3_5297, undefined, t262867, uint32_t(1)); }), TX(17874)});
}
// keyUp 167842
Value w20200(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5414)) {
{
(void)({ const Value t263786[] = {G.keyT_5414}; call(global(NM(1196), SITE(173202)), undefined, t263786, uint32_t(1)); });
(void)(G.keyT_5414 = Value(0.0));
if (equal(G.keyIs_5415, TX(2649))) {
if (truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t263787[] = {Value(true)}; call(G.crank6_5427, undefined, t263787, uint32_t(1)); });
 } else { (void)({ const Value t263788[] = {Value(false)}; call(G.power_5420, undefined, t263788, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5415, TX(3125))) {
(void)({ const Value t263789[] = {TX(18061), TX(26), Value(1500.0)}; call(G.say3_6625, undefined, t263789, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t263790 = G.cranking_5426; !truthy(t263790) ? t263790 : Value(!truthy(call(G.easy_5429, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t263791[] = {Value(false)}; call(G.crank6_5427, undefined, t263791, uint32_t(1)); });
if (((equal(G.keyIs_5415, TX(2649)) && ({ double t263794 = ({ Value t263793 = ({ const Value t263792 = global(NM(1010), SITE(173203)); invoke(t263792, NM(921), SITE(173204), nullptr, uint32_t(0)); }); (num(t263793) - num(G.keyAt_5416)); }); (t263794 < G.TAP2_5413); })) && !less(get(get(G.host3_5313, NM(921), SITE(173205)), NM(2273), SITE(173206)), Value(0.0), 1))) {
(void)({ const Value t263795[] = {Value(false)}; call(G.power_5420, undefined, t263795, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5415 = TX(26));
return undefined;
}
// power 167857
Value w20202(const Call& c) { Globals& G = *now_; (void)c;     Value v_103314 = c[0]; 
(void)({ const Value t263796 = G.host3_5313; ({ const Value t263797[] = {TX(4596), made(SHAPE(58), {v_103314})}; invoke(t263796, NM(2269), SITE(173211), t263797, uint32_t(2)); }); });
if (truthy(v_103314)) {
(void)({ const Value t263798[] = {Value(15.0)}; call(G.buzz_5367, undefined, t263798, uint32_t(1)); });
}
return undefined;
}
// function 167887
Value w20210(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263821 = G.host3_5313; ({ const Value t263822[] = {TX(2631), made(SHAPE(1029), {Value(6.0), Value(0.0)})}; invoke(t263821, NM(2269), SITE(173235), t263822, uint32_t(2)); }); });
}
// bDown 167905
Value w20216(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.live2_5391, undefined, nullptr, uint32_t(0))) ? (truthy(call(G.auto2_5430, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5431, undefined, nullptr, uint32_t(0)) : call(G.down4_5428, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_5419, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t263837 = less(get(get(G.host3_5313, NM(921), SITE(173251)), NM(1379), SITE(173252)), Value(0.0), 1); t263837 ? Value(t263837) : ({ const Value t263836[] = {Value(true)}; call(G.power_5420, undefined, t263836, uint32_t(1)); }); }); (({ const Value t263838[] = {Value(true)}; call(G.crank6_5427, undefined, t263838, uint32_t(1)); })); }) : (truthy(call(G.nosNow_5380, undefined, nullptr, uint32_t(0))) ? f5846(Value(true)) : (truthy(({ const Value t263842 = ({ const bool t263841 = equal(get(G.S36_5332, NM(1001), SITE(173254)), TX(15)); !t263841 ? Value(t263841) : get(get(get(G.S36_5332, NM(912), SITE(173255)), NM(1416), SITE(173256)), NM(2344), SITE(173257)); }); !truthy(t263842) ? t263842 : Value(less(call(G.phase_5434, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t263839 = G.host3_5313; ({ const Value t263840[] = {TX(2939)}; invoke(t263839, NM(2269), SITE(173253), t263840, uint32_t(1)); }); }) : (truthy(call(G.auto2_5430, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_5431, undefined, nullptr, uint32_t(0)) : call(G.down4_5428, undefined, nullptr, uint32_t(0)))))));
}
// function 167922
Value w20221(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t263866 = G.tour_5510; ({ const Value t263867[] = {TX(1746), Value(({ Value t263868 = add(get(get(G.tour_5510, NM(162), SITE(173274)), NM(63), SITE(173275)), Value(1.0)); Jmod(num(t263868), num(lengthOf(G.LANDS5_4329, SITE(173276)))); }))}; invoke(t263866, NM(427), SITE(173277), t263867, uint32_t(2)); }); });
(void)({ const Value t263869 = G.tour_5510; invoke(t263869, NM(350), SITE(173278), nullptr, uint32_t(0)); });
(void)call(G.homeland_5436, undefined, nullptr, uint32_t(0));
(void)({ const Value t263870[] = {({ Value t263873 = add(({ Value t263871 = G.LANDS5_4329; element(t263871, get(get(G.tour_5510, NM(162), SITE(173279)), NM(63), SITE(173280))); }), TX(2661)); add(t263873, ({ Value t263872 = G.LINES5_4330; element(t263872, get(get(G.tour_5510, NM(162), SITE(173281)), NM(63), SITE(173282))); })); }), TX(26), Value(4000.0)}; call(G.say3_6625, undefined, t263870, uint32_t(3)); });
if (equal(G.sheet8_5466, TX(2686))) {
(void)f5854(TX(2686), Value(true));
}
return undefined;
}
// rumbleAsk 168279
Value w20315(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t264334[] = {TX(18329), TX(18330), listed({listed({Value(0.0), TX(18202)}), listed({Value(2.0), TX(18331)}), listed({Value(1.0), TX(18126)}), listed({Value(3.0), TX(18332)})}), get(get(G.S36_5332, NM(2314), SITE(173757)), NM(3179), SITE(173758)), (truthy(get(G.pad_5533, NM(81), SITE(173759))) ? TX(26) : call(G.RUMBLES_5489, undefined, nullptr, uint32_t(0)))}; call(G.ask_5475, undefined, t264334, uint32_t(5)); }), (truthy(({ const Value t264337 = get(G.pad_5533, NM(81), SITE(173762)); !truthy(t264337) ? t264337 : get(get(G.S36_5332, NM(2314), SITE(173763)), NM(3179), SITE(173764)); })) ? glue({TX(18333), (truthy(({ const Value t264336 = get(G.rum_5532, NM(2034), SITE(173760)); truthy(t264336) ? t264336 : Value(equal(({ const Value t264335 = G.rum_5532; invoke(t264335, NM(655), SITE(173761), nullptr, uint32_t(0)); }), Value(false))); })) ? glue({TX(17716), call(G.RUMBLES_5489, undefined, nullptr, uint32_t(0)), TX(17702)}) : TX(26))}) : TX(26))});
}
// function 168285
Value w20318(const Call& c) { Globals& G = *now_; (void)c;     Value p_103442 = c[0]; Value i_103443 = c[1]; 
return ({ const Value t264407[] = {p_103442, i_103443, TX(35)}; call(G.padPart_5485, undefined, t264407, uint32_t(3)); });
}
// rebuild 168791
Value w20406(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5819();
if (equal(get(G.S36_5332, NM(1001), SITE(174209)), TX(15))) {
(void)f5839();
}
return undefined;
}
// newDriver 168817
Value w20429(const Call& c) { Globals& G = *now_; (void)c;      
(void)f5818();
(void)({ const Value t264922 = G.drivers_4151; ({ const Value t264923[] = {TX(26)}; invoke(t264922, NM(437), SITE(174263), t264923, uint32_t(1)); }); });
(void)({ const Value t264924 = G.store4_4149; ({ const Value t264925[] = {TX(18471), Value(1.0)}; invoke(t264924, NM(162), SITE(174264), t264925, uint32_t(2)); }); });
(void)({ const Value t264926 = global(NM(2389), SITE(174265)); invoke(t264926, NM(3920), SITE(174266), nullptr, uint32_t(0)); });
return undefined;
}
// page 169013
Value w20489(const Call& c) { Globals& G = *now_; (void)c;     Value d_103579 = c[0]; 
if (!truthy(get(G.S36_5332, NM(2291), SITE(174387)))) {
return undefined;
}
if (truthy(({ const Value t265107 = G.sheet8_5466; !truthy(t265107) ? t265107 : Value(!equal(G.sheet8_5466, TX(2877))); }))) {
{
Value k_103580 = ({ const Value t265108 = G.PAGES2_5469; ({ const Value t265109[] = {Value(function(w20490, "", 1, {}, 2))}; invoke(t265108, NM(41), SITE(174388), t265109, uint32_t(1)); }); });
(void)f5854(element(k_103580, ({ Value t265113 = ({ Value t265112 = add(({ const Value t265110 = k_103580; ({ const Value t265111[] = {G.sheet8_5466}; invoke(t265110, NM(334), SITE(174389), t265111, uint32_t(1)); }); }), d_103579); add(t265112, lengthOf(k_103580, SITE(174390))); }); Jmod(num(t265113), num(lengthOf(k_103580, SITE(174391)))); })), Value(true));
(void)({ const Value t265114[] = {call(G.first2_5526, undefined, nullptr, uint32_t(0))}; call(G.point_5524, undefined, t265114, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet8_5466)) {
{
Value v_103582 = ({ const Value t265118 = ({ Arr* t265115 = array(1); spread(t265115, ({ const Value t265116 = global(NM(31), SITE(174392)); ({ const Value t265117[] = {TX(18510)}; invoke(t265116, NM(2327), SITE(174393), t265117, uint32_t(1)); }); })); Value{t265115}; }); ({ const Value t265119[] = {Value(function(w20491, "", 1, {}, 2))}; invoke(t265118, NM(41), SITE(174394), t265119, uint32_t(1)); }); });
(void)f5861(element(v_103582, ({ Value t265123 = ({ Value t265122 = add(({ const Value t265120 = v_103582; ({ const Value t265121[] = {(truthy(get(G.S36_5332, NM(2253), SITE(174396))) ? TX(4656) : get(G.S36_5332, NM(296), SITE(174395)))}; invoke(t265120, NM(334), SITE(174397), t265121, uint32_t(1)); }); }), d_103579); add(t265122, lengthOf(v_103582, SITE(174398))); }); Jmod(num(t265123), num(lengthOf(v_103582, SITE(174399)))); })));
(void)({ const Value t265124[] = {null}; call(G.point_5524, undefined, t265124, uint32_t(1)); });
}
}
}
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f23, "built.js:22 streets"},
{(const void*)f28, "townfolk.js:29 h4"},
{(const void*)w32, "townfolk.js:43 function"},
{(const void*)f59, "shadows.js:6 u"},
{(const void*)w96, "germanykit.js:8 shift"},
{(const void*)f138, "waterface.js:8 lane"},
{(const void*)f153, "waterface.js:40 body3"},
{(const void*)f159, "germanyview.js:105 dyke"},
{(const void*)f196, "alpsview.js:10 flag"},
{(const void*)f215, "alpsview.js:114 form"},
{(const void*)f314, "road.js:152 cut3"},
{(const void*)f393, "road.js:195 windAt"}, {(const void*)w393, "road.js:195 windAt"},
{(const void*)f455, "roadcars.js:143 over4"},
{(const void*)f473, "massif.js:18 skyline"},
{(const void*)w530, "figure.js:195 melon"},
{(const void*)w551, "figure.js:199 book"},
{(const void*)w556, "figure.js:199 skis"},
{(const void*)f610, "fauna.js:126 kin"},
{(const void*)f698, "roadbeasts.js:70 bird"}, {(const void*)w698, "roadbeasts.js:70 bird"},
{(const void*)f834, "restplace.js:59 dim11"},
{(const void*)w927, "stationlocal.js:94 function"},
{(const void*)g1099, "stationwild.js:32 function"}, {(const void*)w1099, "stationwild.js:32 function"},
{(const void*)w1129, "stationwild.js:47 function"},
{(const void*)g1176, "stationwild.js:61 function"}, {(const void*)w1176, "stationwild.js:61 function"},
{(const void*)g1207, "stationrest.js:47 function"}, {(const void*)w1207, "stationrest.js:47 function"},
{(const void*)g1253, "stationrest.js:64 function"}, {(const void*)w1253, "stationrest.js:64 function"},
{(const void*)w1300, "stationmoonrest.js:32 function"},
{(const void*)g1306, "stationmoonrest.js:36 function"}, {(const void*)w1306, "stationmoonrest.js:36 function"},
{(const void*)w1354, "stationmoon.js:16 function"},
{(const void*)w1499, "bodylight.js:34 function"},
{(const void*)f1618, "carart.js:1391 grade"},
{(const void*)w1650, "cloudpaint.js:13 function"},
{(const void*)w1743, "roadcut.js:18 function"},
{(const void*)w1957, "roadview.js:341 forest"},
{(const void*)f2092, "roadview.js:602 cutOf"},
{(const void*)w2222, "roadview.js:279 laneSign"},
{(const void*)w2280, "roadview.js:776 function"},
{(const void*)f2330, "nevadaview.js:76 haze2"},
{(const void*)w2349, "nevadaview.js:115 function"},
{(const void*)f2353, "nevadaview.js:124 at14"},
{(const void*)f2355, "nevadaview.js:126 fill"},
{(const void*)f2392, "nevadaland.js:50 mirror4"},
{(const void*)f2452, "nevadaland.js:165 r"},
{(const void*)f2498, "nevadacity.js:154 r"}, {(const void*)w2498, "nevadacity.js:154 r"},
{(const void*)w2548, "africalittles.js:107 function"},
{(const void*)f2576, "africaview.js:132 heaven2"}, {(const void*)w2576, "africaview.js:132 heaven2"},
{(const void*)f2584, "africaview.js:144 paint_"},
{(const void*)f2586, "africaview.js:149 trail"}, {(const void*)w2586, "africaview.js:149 trail"},
{(const void*)w2616, "africamarket.js:67 function"},
{(const void*)f2796, "africaplaces.js:108 clayhouse"}, {(const void*)w2796, "africaplaces.js:108 clayhouse"},
{(const void*)w2893, "floridaplaces.js:107 function"},
{(const void*)f2899, "floridaplaces.js:122 p"},
{(const void*)f2931, "moonlock.js:58 down5"},
{(const void*)w3014, "mooncity.js:106 function"},
{(const void*)f3061, "mooncity.js:138 heap4"}, {(const void*)w3061, "mooncity.js:138 heap4"},
{(const void*)f3132, "mooncity.js:231 r"},
{(const void*)f3204, "moonlockview.js:95 kerb"},
{(const void*)w3250, "dreamview.js:36 function"},
{(const void*)f3296, "japankit.js:127 rim4"},
{(const void*)f3378, "japantokyo.js:135 flats_"}, {(const void*)w3378, "japantokyo.js:135 flats_"},
{(const void*)f3430, "japantokyo.js:199 traincar"},
{(const void*)f3457, "japantokyo.js:232 landmark2"},
{(const void*)f3520, "japansights.js:86 kombinat"}, {(const void*)w3520, "japansights.js:86 kombinat"},
{(const void*)f3604, "coarse.js:42 r"},
{(const void*)w3614, "coarse.js:52 function"},
{(const void*)f3632, "gallery.js:15 ro"}, {(const void*)w3632, "gallery.js:15 ro"},
{(const void*)w3738, "sites.js:320 function"},
{(const void*)w3830, "form3.js:63 function"},
{(const void*)w3893, "form3.js:114 function"},
{(const void*)w3939, "houses.js:13 function"},
{(const void*)f4084, "meet.js:120 at14"},
{(const void*)f4128, "tokyo.js:42 ok2"},
{(const void*)f4282, "solid.js:59 prof"},
{(const void*)w4303, "solid.js:67 plan"},
{(const void*)w4370, "solid.js:121 function"},
{(const void*)w4381, "solid.js:131 function"},
{(const void*)f4613, "pad.js:66 nearest"},
{(const void*)f4615, "builder.js:12 builder"},
{(const void*)w4785, "career.js:74 function"},
{(const void*)f5012, "career.js:990 d"},
{(const void*)w5128, "shopunder.js:28 function"},
{(const void*)f5168, "shopollie.js:64 at14"},
{(const void*)w5302, "shophome.js:57 function"},
{(const void*)w5338, "shophome.js:109 function"},
{(const void*)w5384, "shopshed.js:138 function"},
{(const void*)w5483, "shopshed.js:263 function"},
{(const void*)f5489, "shopshed.js:267 caught"}, {(const void*)w5489, "shopshed.js:267 caught"},
{(const void*)w5554, "shoppaint.js:67 function"},
{(const void*)w5658, "shoplines.js:39 function"},
{(const void*)w5823, "main.js:95 function"},
{(const void*)w5906, "report.js:10 clear"},
{(const void*)w6047, "draw.js:44 function"},
{(const void*)w6055, "draw.js:81 constructor"},
{(const void*)w6089, "draw.js:160 function"},
{(const void*)w6173, "dials2.js:57 function"},
{(const void*)w6259, "dials2.js:301 max"},
{(const void*)w6284, "dials2.js:356 live"},
{(const void*)w6566, "dials.js:470 health"},
{(const void*)w6597, "sightnames.js:46 sightOf"},
{(const void*)w6766, "germanydom.js:6 matAt"},
{(const void*)w6774, "germanydom.js:20 lit2"},
{(const void*)w6800, "germanydom.js:58 function"},
{(const void*)w6889, "alpsview.js:124 chamois"},
{(const void*)w6965, "germanysights.js:75 onionchurch"},
{(const void*)w7049, "germanyland.js:44 tanks"},
{(const void*)w7121, "germanyregions.js:53 species"},
{(const void*)w7144, "germanylittles.js:34 amber"},
{(const void*)w7147, "germanylittles.js:41 pickers"},
{(const void*)w7230, "edgelight.js:7 from"},
{(const void*)w7242, "roadcars.js:10 function"},
{(const void*)w7256, "roadcars.js:80 skis"},
{(const void*)w7307, "roadfast.js:12 in"},
{(const void*)w7322, "roadfast.js:49 function"},
{(const void*)w7370, "roadclose.js:52 oncoming"},
{(const void*)w7419, "roadroom.js:35 find"},
{(const void*)w7420, "roadroom.js:36 at14"},
{(const void*)f7433, "roadroom.js:57 at14"},
{(const void*)w7486, "traffic.js:23 function"},
{(const void*)w7581, "figure.js:64 flute"},
{(const void*)w7607, "figure.js:90 rake"},
{(const void*)w7672, "fauna.js:113 spell"},
{(const void*)w7759, "roadside.js:92 bays"},
{(const void*)w7849, "roadstop.js:98 shop"},
{(const void*)w7947, "stationrest.js:28 meal"},
{(const void*)g7988, "stationplays.js:83 function"}, {(const void*)w7988, "stationplays.js:83 function"},
{(const void*)g8008, "stationplays.js:96 function"}, {(const void*)w8008, "stationplays.js:96 function"},
{(const void*)w8052, "stationplays.js:121 function"},
{(const void*)g8084, "stationlife.js:52 out"}, {(const void*)w8084, "stationlife.js:52 out"},
{(const void*)w8114, "stationlife.js:101 function"},
{(const void*)w8129, "stationlife.js:105 dash"},
{(const void*)w8134, "stationlife.js:111 function"},
{(const void*)w8277, "stationlife.js:256 glass"},
{(const void*)w8294, "stationlife.js:260 siren"},
{(const void*)w8332, "africabeasts.js:81 foot2"},
{(const void*)f8344, "roadherd.js:22 h4"},
{(const void*)w8354, "roadherd.js:52 function"},
{(const void*)w8390, "paint.js:76 function"},
{(const void*)w8482, "shopwrecks.js:1 sack"},
{(const void*)w8869, "weatherview.js:39 bend"},
{(const void*)w8903, "weatherview.js:108 function"},
{(const void*)w8997, "shopthings.js:114 function"},
{(const void*)w9011, "shopthings.js:126 function"},
{(const void*)w9021, "shopthings.js:134 torquecase"},
{(const void*)w9104, "roaddust.js:26 plume"},
{(const void*)f9276, "alpssights.js:46 way2"},
{(const void*)w9313, "alpssights.js:105 r"},
{(const void*)w9359, "alpsvillage.js:75 function"},
{(const void*)w9402, "alpsland.js:58 lookOf4"},
{(const void*)w9422, "alpsregions.js:7 function"},
{(const void*)w9432, "alpsregions.js:37 function"},
{(const void*)w9523, "tow.js:6 function"},
{(const void*)w9631, "nevadaview.js:258 post"},
{(const void*)w9644, "nevadaview.js:272 vultures"},
{(const void*)w9775, "nevadaregions.js:22 species"},
{(const void*)w9911, "nevadasights.js:119 granitecape"},
{(const void*)w9962, "nevadalittles.js:12 out5"},
{(const void*)w10045, "nevadalittles.js:114 leafpeepers"},
{(const void*)w10123, "nevadacity.js:14 function"},
{(const void*)f10141, "nevadacity.js:65 at14"},
{(const void*)w10164, "nevadacity.js:113 raftcamp"},
{(const void*)w10187, "nevada.js:47 species"},
{(const void*)w10233, "africaplants.js:32 function"},
{(const void*)w10315, "africalittles.js:48 leopard"},
{(const void*)w10351, "africalittles.js:77 function"},
{(const void*)w10390, "africaview.js:20 function"},
{(const void*)w10709, "asiaview.js:340 elephant"},
{(const void*)w10863, "africaplaces.js:11 function"},
{(const void*)w10889, "africaplaces.js:128 surfers"},
{(const void*)w10908, "africaplaces.js:144 function"},
{(const void*)w10963, "africaplaces.js:211 function"},
{(const void*)w10972, "africaplaces.js:227 blanketriders"},
{(const void*)w10975, "africaplaces.js:229 function"},
{(const void*)w11030, "africa.js:128 dry"},
{(const void*)f11109, "asiabazaar.js:72 roof4"},
{(const void*)w11150, "asia.js:71 species"},
{(const void*)w11343, "floridaview.js:290 function"},
{(const void*)w11531, "floridaplaces.js:284 morningriders"},
{(const void*)w11576, "florida.js:5 day15"},
{(const void*)w11589, "florida.js:26 snow"},
{(const void*)w11719, "moonstamp.js:66 column"},
{(const void*)w11907, "mooncity.js:244 apply"},
{(const void*)w11909, "moonsky.js:38 round7"},
{(const void*)w11921, "moonlockview.js:15 ribs"},
{(const void*)w12059, "dreamview.js:111 shuttlepad"},
{(const void*)w12072, "dreamview.js:126 drillhole"},
{(const void*)w12282, "japanplaces.js:12 line3"},
{(const void*)w12397, "japanlittles.js:40 DAYTIME"},
{(const void*)w12415, "japanlittles.js:65 function"},
{(const void*)w12535, "japan.js:5 f3"},
{(const void*)w12563, "japan.js:69 species"},
{(const void*)w12706, "sites.js:15 function"},
{(const void*)w12744, "sites.js:63 mobile"},
{(const void*)w12785, "sites.js:122 runs3"},
{(const void*)w12814, "sites.js:146 function"},
{(const void*)w12858, "sites.js:232 function"},
{(const void*)f12924, "close.js:23 now4"},
{(const void*)w12978, "moon.js:60 q2"},
{(const void*)w13001, "moon.js:67 function"},
{(const void*)w13013, "moon.js:79 function"},
{(const void*)f13070, "moon.js:123 U2"},
{(const void*)w13086, "moon.js:140 o"},
{(const void*)w13115, "moon.js:146 function"},
{(const void*)w13159, "moon.js:167 stale"},
{(const void*)w13252, "houses.js:9 hintOf"},
{(const void*)w13299, "loose.js:41 clear"},
{(const void*)w13317, "cast.js:34 function"},
{(const void*)w13440, "scene.js:96 function"},
{(const void*)w13466, "scene.js:112 function"},
{(const void*)f13474, "scene.js:119 o"},
{(const void*)w13490, "scene.js:142 signal"},
{(const void*)f13526, "scene.js:178 r"},
{(const void*)w13616, "sky.js:7 soft7"},
{(const void*)w13662, "pen.js:28 lamp"},
{(const void*)w13805, "traffic.js:254 nose"},
{(const void*)w13808, "traffic.js:258 face"},
{(const void*)w13916, "traffic.js:435 function"},
{(const void*)w13930, "traffic.js:467 back"},
{(const void*)w13936, "traffic.js:470 first"},
{(const void*)w13976, "traffic.js:539 lid2"},
{(const void*)w13978, "traffic.js:542 flat7"},
{(const void*)w13995, "traffic.js:580 back"},
{(const void*)w14039, "traffic.js:648 lid"},
{(const void*)w14135, "eight.js:535 front"},
{(const void*)w14189, "young.js:35 hat2"},
{(const void*)w14203, "young.js:186 bonnet"},
{(const void*)w14232, "young.js:476 dash"},
{(const void*)w14303, "street.js:266 rear"},
{(const void*)w14334, "street.js:532 dash"},
{(const void*)w14421, "cars3.js:27 horn"},
{(const void*)w14519, "groupc.js:5 function"},
{(const void*)w14574, "hoods.js:59 draw"},
{(const void*)w14639, "out.js:22 function"},
{(const void*)w14659, "out.js:45 function"},
{(const void*)w14669, "out.js:65 function"},
{(const void*)w14697, "maker.js:33 function"},
{(const void*)w14711, "mirror.js:16 function"},
{(const void*)w14829, "sunmap.js:23 function"},
{(const void*)w14901, "view.js:20 trail"},
{(const void*)w15095, "room.js:26 d"},
{(const void*)w15158, "street.js:60 also"},
{(const void*)w15202, "cars3.js:32 door"},
{(const void*)f15266, "glass.js:19 all6"},
{(const void*)w15352, "scene.js:250 turn4"},
{(const void*)w15381, "scene.js:345 riderFlies"},
{(const void*)w15434, "scene.js:583 hole"},
{(const void*)w15518, "ride.js:6 clamp20"},
{(const void*)w15613, "profile.js:8 get"},
{(const void*)w15869, "surroundlife.js:71 function"},
{(const void*)w15888, "surroundlife.js:91 function"},
{(const void*)w15958, "surroundlife.js:165 function"},
{(const void*)w15980, "surroundlife.js:188 function"},
{(const void*)w16047, "surround.js:48 function"},
{(const void*)w16124, "surround.js:129 function"},
{(const void*)w16253, "surround.js:288 function"},
{(const void*)w16378, "radio.js:30 gain"},
{(const void*)w16511, "stage.js:74 function"},
{(const void*)w16651, "venue.js:151 function"},
{(const void*)w16662, "venue.js:159 function"},
{(const void*)w16761, "tour.js:117 word"},
{(const void*)w16845, "pad.js:48 function"},
{(const void*)w16881, "story.js:36 ask"},
{(const void*)w16893, "story.js:60 tease"},
{(const void*)w17065, "story.js:367 ask"},
{(const void*)w17091, "story.js:421 ask"},
{(const void*)w17223, "career.js:234 shiftPay"},
{(const void*)w17347, "career.js:472 ok"},
{(const void*)w17424, "career.js:562 broke"},
{(const void*)w17454, "career.js:599 dial"},
{(const void*)w17481, "career.js:632 roadRubber"},
{(const void*)w17547, "career.js:907 function"},
{(const void*)w17571, "career.js:940 function"},
{(const void*)w17628, "career.js:969 function"},
{(const void*)w17715, "careerrun.js:79 function"},
{(const void*)w17729, "careerrun.js:108 function"},
{(const void*)w17790, "shopmarta.js:1 LIVE"},
{(const void*)w17868, "shopollie.js:1 DECK"},
{(const void*)w18052, "shopollie.js:186 at"},
{(const void*)w18138, "shopdrive.js:65 function"},
{(const void*)w18333, "shopshed.js:72 function"},
{(const void*)w18418, "shoppaint.js:8 function"},
{(const void*)w18447, "shopacts.js:170 paint"},
{(const void*)w18456, "shoplife.js:16 function"},
{(const void*)w18466, "shoplife.js:21 function"},
{(const void*)w18470, "shoplife.js:23 function"},
{(const void*)w18561, "shoplife.js:49 function"},
{(const void*)w18713, "shop.js:64 function"},
{(const void*)w18717, "shop.js:72 touch2"},
{(const void*)f18814, "shopdeal.js:16 has8"},
{(const void*)w18837, "shopdeal.js:54 function"},
{(const void*)w18838, "shopdeal.js:54 function"},
{(const void*)w18913, "shopfilm.js:43 car"},
{(const void*)w18939, "firstplaces.js:17 pools3"},
{(const void*)w18950, "firstplaces.js:37 over"},
{(const void*)w18978, "firstplaces.js:101 place6"},
{(const void*)w19049, "firstevening.js:53 quiet"},
{(const void*)w19063, "firstevening.js:83 function"},
{(const void*)w19101, "firstevening.js:163 things"},
{(const void*)w19232, "lastweek.js:66 function"},
{(const void*)w19288, "weekcard.js:73 starter"},
{(const void*)w19313, "weekcard.js:95 live"},
{(const void*)w19340, "weekcard.js:112 back"},
{(const void*)w19346, "weekcard.js:115 back"},
{(const void*)w19372, "weekcard.js:131 function"},
{(const void*)w19436, "weekcard.js:175 function"},
{(const void*)w19461, "weekcard.js:192 constructor"},
{(const void*)w19545, "storyart.js:73 back"},
{(const void*)w19584, "storyart.js:95 function"},
{(const void*)w19679, "storyart.js:141 pit2"},
{(const void*)w19936, "careerview.js:68 function"},
{(const void*)w19985, "careerview.js:136 purse"},
{(const void*)w20057, "careerview.js:204 side7"},
{(const void*)w20200, "main.js:240 keyUp"},
{(const void*)w20202, "main.js:243 power"},
{(const void*)w20210, "main.js:245 function"},
{(const void*)w20216, "main.js:248 bDown"},
{(const void*)w20221, "main.js:251 function"},
{(const void*)w20315, "main.js:334 rumbleAsk"},
{(const void*)w20318, "main.js:338 function"},
{(const void*)w20406, "main.js:421 rebuild"},
{(const void*)w20429, "main.js:426 newDriver"},
{(const void*)w20489, "main.js:454 page"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
