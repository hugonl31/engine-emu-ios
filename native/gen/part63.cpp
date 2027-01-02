#include "game.hpp"
// stem2 9145
bool f15(Value l_8713, Value sh4_8695, Value all6_8699, Value name_8694, Value kind3_8697) { Globals& G = *now_; 
return (equal(l_8713, get(sh4_8695, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8695, NM(51), SITE(198))) && less(lengthOf(all6_8699, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8713})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8694}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8697, TX(33))));
}
// function 9643
Value w54(const Call& c) { Globals& G = *now_; (void)c;   const double b_9090 = num(c.fn->held_()[0]); const double a2_9089 = num(c.fn->held_()[1]);  Value i_9095 = c[0]; 
return ({ const Value t686 = ({ const Value t683 = ({ const Value t682 = ({ const Value t681 = ({ const Value t679 = G.HARD_308; ({ const Value t680[] = {get(i_9095, NM(83), SITE(328))}; invoke(t679, NM(84), SITE(329), t680, uint32_t(1)); }); }); truthy(t681) ? t681 : Value(equal(get(i_9095, NM(83), SITE(330)), TX(54))); }); truthy(t682) ? t682 : Value(equal(get(i_9095, NM(83), SITE(331)), TX(55))); }); !truthy(t683) ? t683 : Value(less(get(i_9095, NM(7), SITE(332)), Value((b_9090 + 320.0)), 0)); }); !truthy(t686) ? t686 : Value(less(({ Value t685 = get(i_9095, NM(7), SITE(333)); add(t685, ({ const Value t684 = get(i_9095, NM(85), SITE(334)); truthy(t684) ? t684 : Value(0.0); })); }), Value((a2_9089 - 320.0)), 1)); });
}
// card5 10844
Value f77(Value n3_9260, double x_9261, Value y_9262, double z_9263, double w_9264, double h4_9265, Value put7_9151, Value uv_9158) { 
(void)({ Value t840 = listed({listed({Value((x_9261 - w_9264)), Value((num(y_9262) - h4_9265)), Value(z_9263)}), listed({Value((x_9261 + w_9264)), Value((num(y_9262) - h4_9265)), Value(z_9263)}), listed({Value((x_9261 + w_9264)), add(y_9262, Value(h4_9265)), Value(z_9263)}), listed({Value((x_9261 - w_9264)), add(y_9262, Value(h4_9265)), Value(z_9263)})}); f68(n3_9260, t840, listed({f76((-1.0), 0.72), f76((-1.0), 0.78)}), 6.0, MISSING, put7_9151, uv_9158); });
(void)({ Value t841 = listed({listed({Value((x_9261 + w_9264)), Value((num(y_9262) - h4_9265)), Value(z_9263)}), listed({Value((x_9261 - w_9264)), Value((num(y_9262) - h4_9265)), Value(z_9263)}), listed({Value((x_9261 - w_9264)), add(y_9262, Value(h4_9265)), Value(z_9263)}), listed({Value((x_9261 + w_9264)), add(y_9262, Value(h4_9265)), Value(z_9263)})}); f68(n3_9260, t841, listed({f76(1.0, 0.72), f76(1.0, 0.78)}), 6.0, MISSING, put7_9151, uv_9158); });
return undefined;
}
// function 12094
Value w112(const Call& c) { (void)c;   const Value q2_9416 = c.fn->held_()[0]; const Value P15_9422 = c.fn->held_()[1];   
return ({ Value t1295; t1295 = ({ const Value t1296 = q2_9416; const Value t1297 = get(t1296, NM(160), SITE(615)); if (t1297.none()) goto L1294; ({ const Value t1298[] = {P15_9422}; call(t1297, t1296, t1298, uint32_t(1)); }); }); L1294: t1295; });
}
// suited 15392
Value f142(Value P15_9595, Value x_9596, double y_9597, double front7_9598, double s2_9599, Value col_9600) { Globals& G = *now_; if (missing(s2_9599)) s2_9599 = 1.0; if (missing(col_9600)) col_9600 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9595, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9602 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9596) - f143(25.0, s2_9599)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9597 - f143(64.0, s2_9599)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9596) - f143(30.0, s2_9599)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9597 - f143(28.0, s2_9599)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9596) - f143(22.0, s2_9599)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9597 - f143(14.0, s2_9599)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9596, TX(1), ({ const Value t1879[] = {Value((y_9597 - f143(13.0, s2_9599)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9596, Value(f143(22.0, s2_9599)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9597 - f143(14.0, s2_9599)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9596, Value(f143(30.0, s2_9599)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9597 - f143(28.0, s2_9599)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9596, Value(f143(25.0, s2_9599)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9597 - f143(64.0, s2_9599)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9595; ({ const Value t1887[] = {b_9602, col_9600}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9595; ({ const Value t1889[] = {b_9602, Value((y_9597 - f143(64.0, s2_9599))), Value((y_9597 - f143(13.0, s2_9599))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9595; ({ const Value t1891[] = {b_9602, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9598)) {
{
Value k_9605 = ({ const Value t1892[] = {Value((num(x_9596) - f143(18.0, s2_9599))), Value((y_9597 - f143(58.0, s2_9599))), add(x_9596, Value(f143(18.0, s2_9599))), Value((y_9597 - f143(6.0, s2_9599))), Value(f143(5.0, s2_9599))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9595; ({ const Value t1894[] = {k_9605, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9595; ({ const Value t1896[] = {k_9605, Value((y_9597 - f143(58.0, s2_9599))), Value((y_9597 - f143(6.0, s2_9599))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9595; ({ const Value t1898[] = {k_9605, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9595; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9596) - f143(12.0, s2_9599))), Value((y_9597 - f143(20.0, s2_9599))), add(x_9596, Value(f143(12.0, s2_9599))), Value((y_9597 - f143(14.0, s2_9599))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9603 = ({ const Value t1902[] = {x_9596, Value(y_9597), Value(f143(14.0, s2_9599)), Value(f143(15.0, s2_9599))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9598)) {
(void)({ const Value t1903 = get(P15_9595, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9595; ({ const Value t1905[] = {h4_9603, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9598)) {
{
(void)({ const Value t1906 = P15_9595; ({ const Value t1907[] = {({ const Value t1908[] = {x_9596, Value((y_9597 - f143(0.6, s2_9599))), Value(f143(11.0, s2_9599)), Value(f143(10.6, s2_9599))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9595; ({ const Value t1910[] = {({ const Value t1911[] = {x_9596, Value((y_9597 - f143(0.6, s2_9599))), Value(f143(11.0, s2_9599)), Value(f143(10.6, s2_9599))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9597 - f143(11.0, s2_9599))), Value((y_9597 + f143(10.0, s2_9599))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9595; ({ const Value t1913[] = {({ const Value t1914[] = {x_9596, Value((y_9597 - f143(0.6, s2_9599))), Value(f143(11.0, s2_9599)), Value(f143(10.6, s2_9599))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9595, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9595; ({ const Value t1917[] = {h4_9603, Value((y_9597 - f143(15.0, s2_9599))), Value((y_9597 + f143(15.0, s2_9599))), (truthy(front7_9598) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9595; ({ const Value t1919[] = {h4_9603, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// line2 16238
Value f149(Value p_9625, Value shut3_9626) { Globals& G = *now_; 
Value n3_9627 = lengthOf(p_9625, SITE(900));

Value o_9631 = glue({TX(89), ({ const Value t2014[] = {get(element(p_9625, 0.0), NM(7), SITE(901))}; call(G.n2_574, undefined, t2014, uint32_t(1)); }), TX(1), ({ const Value t2015[] = {get(element(p_9625, 0.0), NM(8), SITE(902))}; call(G.n2_574, undefined, t2015, uint32_t(1)); })});
{ double i_9644 = 0.0;
for (; ({ double t2017 = i_9644; less(Value(t2017), (truthy(shut3_9626) ? n3_9627 : Value((num(n3_9627) - 1.0))), 0); }); (i_9644 = (i_9644 + 1.0))) {
{
Value a2_9645 = f150(i_9644, shut3_9626, p_9625, n3_9627); Value b_9646 = f150((i_9644 + 1.0), shut3_9626, p_9625, n3_9627); double l_9647 = (f151(a2_9645, b_9646) / 3.0); Value g_9648 = f152(i_9644, undefined, shut3_9626, p_9625, n3_9627); Value h4_9649 = f152((i_9644 + 1.0), undefined, shut3_9626, p_9625, n3_9627);
(void)(o_9631 = ({ Value t2038 = o_9631; add(t2038, ((!truthy(g_9648) && !truthy(h4_9649)) ? glue({TX(69), ({ const Value t2018[] = {get(b_9646, NM(7), SITE(903))}; call(G.n2_574, undefined, t2018, uint32_t(1)); }), TX(1), ({ const Value t2019[] = {get(b_9646, NM(8), SITE(904))}; call(G.n2_574, undefined, t2019, uint32_t(1)); })}) : glue({TX(124), ({ const Value t2020[] = {(truthy(g_9648) ? ({ Value t2021 = get(a2_9645, NM(7), SITE(905)); add(t2021, Value((num(element(g_9648, 0.0)) * l_9647))); }) : ({ Value t2023 = get(a2_9645, NM(7), SITE(906)); add(t2023, Value((({ Value t2022 = get(b_9646, NM(7), SITE(907)); (num(t2022) - num(get(a2_9645, NM(7), SITE(908)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2020, uint32_t(1)); }), TX(1), ({ const Value t2024[] = {(truthy(g_9648) ? ({ Value t2025 = get(a2_9645, NM(8), SITE(909)); add(t2025, Value((num(element(g_9648, 1.0)) * l_9647))); }) : ({ Value t2027 = get(a2_9645, NM(8), SITE(910)); add(t2027, Value((({ Value t2026 = get(b_9646, NM(8), SITE(911)); (num(t2026) - num(get(a2_9645, NM(8), SITE(912)))); }) / 3.0))); }))}; call(G.n2_574, undefined, t2024, uint32_t(1)); }), TX(67), ({ const Value t2028[] = {Value((truthy(h4_9649) ? ({ Value t2029 = get(b_9646, NM(7), SITE(913)); (num(t2029) - (num(element(h4_9649, 0.0)) * l_9647)); }) : ({ Value t2031 = get(b_9646, NM(7), SITE(914)); (num(t2031) - (({ Value t2030 = get(b_9646, NM(7), SITE(915)); (num(t2030) - num(get(a2_9645, NM(7), SITE(916)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2028, uint32_t(1)); }), TX(1), ({ const Value t2032[] = {Value((truthy(h4_9649) ? ({ Value t2033 = get(b_9646, NM(8), SITE(917)); (num(t2033) - (num(element(h4_9649, 1.0)) * l_9647)); }) : ({ Value t2035 = get(b_9646, NM(8), SITE(918)); (num(t2035) - (({ Value t2034 = get(b_9646, NM(8), SITE(919)); (num(t2034) - num(get(a2_9645, NM(8), SITE(920)))); }) / 3.0)); })))}; call(G.n2_574, undefined, t2032, uint32_t(1)); }), TX(67), ({ const Value t2036[] = {get(b_9646, NM(7), SITE(921))}; call(G.n2_574, undefined, t2036, uint32_t(1)); }), TX(1), ({ const Value t2037[] = {get(b_9646, NM(8), SITE(922))}; call(G.n2_574, undefined, t2037, uint32_t(1)); })}))); }));
}
} }
return ({ Value t2039 = o_9631; add(t2039, (truthy(shut3_9626) ? TX(91) : TX(2))); });
}
// function 18553
Value w158(const Call& c) { (void)c;   const Value f3_9671 = c.fn->held_()[0]; const Value x_9672 = c.fn->held_()[1]; const Value y_9673 = c.fn->held_()[2];  Value q2_9675 = c[0]; 
return Value(((((({ Value t2138 = get(q2_9675, NM(152), SITE(976)); (num(t2138) * num(get(f3_9671, NM(152), SITE(977)))); }) > 0.0) && ({ Value t2139 = get(q2_9675, NM(209), SITE(978)); equal(t2139, get(f3_9671, NM(209), SITE(979))); })) && (std::fabs((num(element(({ Value t2140 = get(q2_9675, NM(207), SITE(980)); element(t2140, (num(lengthOf(get(q2_9675, NM(207), SITE(981)), SITE(982))) - 1.0)); }), 0.0)) - num(x_9672))) < 26.0)) && (std::fabs((num(element(({ Value t2141 = get(q2_9675, NM(207), SITE(983)); element(t2141, (num(lengthOf(get(q2_9675, NM(207), SITE(984)), SITE(985))) - 1.0)); }), 1.0)) - num(y_9673))) < 5.0)));
}
// function 19302
Value w170(const Call& c) { (void)c;     Value q2_9790 = c[0]; 
return element(q2_9790, 1.0);
}
// function 19758
Value w194(const Call& c) { (void)c;   const Value p_10055 = c.fn->held_()[0]; const double dx_10051 = num(c.fn->held_()[1]); const double k_10050 = num(c.fn->held_()[2]); const Value D11_10059 = c.fn->held_()[3]; const double T6_10060 = num(c.fn->held_()[4]); const double dy_10052 = num(c.fn->held_()[5]);  Value v_10066 = c[0]; Value i_10067 = c[1]; 
return ({ const Value t2745 = p_10055; ({ const Value t2746[] = {({ Value t2748 = add(element(v_10066, 0.0), Value(dx_10051)); add(t2748, Value(({ double t2747 = (num(element(v_10066, 3.0)) * k_10050); (t2747 * std::cos(num(add(element(D11_10059, i_10067), Value(T6_10060))))); }))); }), ({ Value t2750 = add(element(v_10066, 1.0), Value(dy_10052)); add(t2750, Value(({ double t2749 = (num(element(v_10066, 3.0)) * k_10050); (t2749 * std::sin(num(add(element(D11_10059, i_10067), Value(T6_10060))))); }))); })}; invoke(t2745, NM(276), SITE(1263), t2746, uint32_t(2)); }); });
}
// wash4 24109
Value f314(Value q2_10877, double al_10878, Value ctx_10778, Value topL_10809, Value footL_10810, Value P15_10795, Value o_10783, Value rgb12_10816, Value lum2_10799, Value base11_10806) { if (missing(al_10878)) al_10878 = 1.0; 
Value g_10879 = ({ const Value t4381 = ctx_10778; ({ const Value t4382[] = {Value(0.0), topL_10809, Value(0.0), footL_10810}; invoke(t4381, NM(301), SITE(2435), t4382, uint32_t(4)); }); }); double z_10880 = (truthy(get(P15_10795, NM(415), SITE(2436))) ? 0.55 : 1.0);
for (Walk t4383(({ Arr* t4385 = array(8); spread(t4385, (truthy(get(o_10783, NM(233), SITE(2437))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t4385->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t4385->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t4385->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t4385->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t4385->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t4385->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t4385->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t4385}; })); t4383.next();) { const Value t4384 = listOf(t4383.now()); Value t_10881 = element(t4384, 0.0); Value w_10882 = element(t4384, 1.0); Value v_10883 = element(t4384, 2.0);
(void)({ const Value t4386 = g_10879; ({ const Value t4387[] = {t_10881, (truthy(w_10882) ? glue({TX(218), rgb12_10816, TX(1), Value(({ double t4388 = (num(v_10883) * z_10880); (t4388 * (less(lum2_10799, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(22)}) : glue({TX(363), v_10883, TX(22)}))}; invoke(t4386, NM(45), SITE(2438), t4387, uint32_t(2)); }); });
}
(void)({ const double t4389 = (num(base11_10806) * al_10878); set(ctx_10778, NM(30), Value(t4389), SITE(2439)); t4389; });
(void)({ const Value t4390 = g_10879; set(ctx_10778, NM(27), t4390, SITE(2440)); t4390; });
(void)({ const Value t4391 = ctx_10778; ({ const Value t4392[] = {q2_10877}; invoke(t4391, NM(204), SITE(2441), t4392, uint32_t(1)); }); });
return undefined;
}
// gust 37679
Value f382(Value s2_11336, double n3_11337, double way4_11338, double seed2_11339, Value f3_11340) { Globals& G = *now_; 
{ Box* j_11341 = box(Value(0.0));
for (bool t5847 = false;; t5847 = true) { if (t5847) { j_11341 = box(j_11341->v); (j_11341->v = Value((num(j_11341->v) + 1.0)));
 } if (!less(j_11341->v, Value(n3_11337), 0)) break;
{
double pace5_11342 = (0.72 + (0.56 * num(({ const Value t5848[] = {Value(seed2_11339), j_11341->v, Value(1.0)}; call(G.hash_268, undefined, t5848, uint32_t(3)); })))); Value p_11343 = ({ double t5852 = ({ double t5850 = (num(s2_11336) * pace5_11342); (t5850 / (way4_11338 * (0.85 + (0.4 * num(({ const Value t5849[] = {Value(seed2_11339), j_11341->v, Value(2.0)}; call(G.hash_268, undefined, t5849, uint32_t(3)); })))))); }); add(Value(t5852), ({ const Value t5851[] = {Value(seed2_11339), j_11341->v, Value(3.0)}; call(G.hash_268, undefined, t5851, uint32_t(3)); })); }); double k_11344 = std::floor(num(p_11343));
(void)({ const Value t5853[] = {Value((num(p_11343) - k_11344)), Value(pace5_11342), Value(function(w383, "", 1, {Value(seed2_11339), Value(reinterpret_cast<uint64_t>(j_11341), 0), Value(k_11344)}, 2)), j_11341->v}; call(f3_11340, undefined, t5853, uint32_t(4)); });
}
} }
return undefined;
}
// body3 39208
Value f481(double u_12092, Value mixc18_12020, Value L5_12021, Value own9_12051, Value see3_12054, Value far8_12046, double w_12048, Value f3_12026, double el2_12052, Value here3_12030) { 
return ({ const Value t7186[] = {({ const Value t7187[] = {f480(u_12092, w_12048, f3_12026, L5_12021, el2_12052, mixc18_12020, here3_12030), ({ const Value t7188[] = {get(L5_12021, NM(104), SITE(4404)), own9_12051, get(L5_12021, NM(502), SITE(4405))}; call(mixc18_12020, undefined, t7188, uint32_t(3)); }), see3_12054}; call(mixc18_12020, undefined, t7187, uint32_t(3)); }), ({ const Value t7189 = L5_12021; ({ const Value t7190[] = {Value(u_12092)}; invoke(t7189, NM(573), SITE(4406), t7190, uint32_t(1)); }); }), Value((num(far8_12046) * 0.75))}; call(mixc18_12020, undefined, t7186, uint32_t(3)); });
}
// Y 41724
double f539(Value b_12558, Value y_12523, Value m3_12524) { 
return (num(y_12523) - (num(b_12558) * num(m3_12524)));
}
// r4 41842
Value f543(double n3_12605, Value o_12586) { Globals& G = *now_; 
return ({ const Value t8333[] = {get(o_12586, NM(516), SITE(5102)), Value(n3_12605)}; call(G.hash_268, undefined, t8333, uint32_t(2)); });
}
// least 47496
Value f607(Value a2_13121, Value b_13122, Value calm2_13100) { Globals& G = *now_; 
return ({ const Value t9425 = calm2_13100; ({ const Value t9426[] = {Value(function(w608, "", 2, {a2_13121, b_13122}, 2)), Value(G.SMALLEST_1403)}; invoke(t9425, NM(132), SITE(5766), t9426, uint32_t(2)); }); });
}
// function 47496
Value w608(const Call& c) { (void)c;   const Value a2_13121 = c.fn->held_()[0]; const Value b_13122 = c.fn->held_()[1];  Value m3_13123 = c[0]; Value q2_13124 = c[1]; 
return ((less(a2_13121, element(q2_13124, 1.0), 0) && less(b_13122, element(q2_13124, 0.0), 1)) ? Value(Jmax(num(m3_13123), num(element(q2_13124, 2.0)))) : m3_13123);
}
// pair 47542
Value w617(const Call& c) { (void)c;   const Value F6_13098 = c.fn->held_()[0]; Box* over25_13105 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13093 = c.fn->held_()[2]; Box* side8_13104 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13102 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13101 = num(c.fn->held_()[5]); const Value arcs_13099 = c.fn->held_()[6]; Box* psi_13103 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13094 = c.fn->held_()[8]; const Value turn8_13095 = c.fn->held_()[9]; const Value calm2_13100 = c.fn->held_()[10];   
(void)({ double t9473 = ({ Value t9472 = f612(0.9, 1.3, d_13093); (num(t9472) * num(get(F6_13098, NM(58), SITE(5782)))); }); f610(t9473, f612(0.4, 0.7, d_13093), 0.0, F6_13098, side8_13104, d_13093, x_13102, stop2_13101, over25_13105, arcs_13099, psi_13103, L5_13094, turn8_13095, calm2_13100); });
(void)f613(get(F6_13098, NM(359), SITE(5783)), d_13093, x_13102);
if (!truthy(over25_13105->v)) {
(void)({ double t9475 = ({ Value t9474 = f612(1.1, 1.6, d_13093); (num(t9474) * num(get(F6_13098, NM(319), SITE(5784)))); }); f610(t9475, f612(0.45, 0.8, d_13093), 1.0, F6_13098, side8_13104, d_13093, x_13102, stop2_13101, over25_13105, arcs_13099, psi_13103, L5_13094, turn8_13095, calm2_13100); });
}
(void)f613(get(F6_13098, NM(359), SITE(5785)), d_13093, x_13102);
return undefined;
}
// function 47570
Value w620(const Call& c) { (void)c;   const Value s2_13145 = c.fn->held_()[0];  Value a2_13148 = c[0]; Value b_13149 = c[1]; 
return Value(({ double t9491 = std::fabs((num(get(a2_13148, NM(103), SITE(5796))) - num(s2_13145))); (t9491 - std::fabs((num(get(b_13149, NM(103), SITE(5797))) - num(s2_13145)))); }));
}
// function 47836
Value w647(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13222 = c.fn->held_()[0]; Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_13412 = c[0]; Value q2_13413 = c[1]; 
return add(a2_13412, Value((truthy(({ const bool t10105 = ({ Value t10104 = get(q2_13413, NM(532), SITE(6161)); less(t10104, get(c2_13222, NM(532), SITE(6162)), 0); }); !t10105 ? Value(t10105) : f693(q2_13413, TX(486), REG_13156); })) ? Jmax(1.0, Jround((({ double t10103 = ({ Value t10101 = get(q2_13413, NM(207), SITE(6160)); (num(t10101) / G.KM_1410); }); (t10103 / num(({ const Value t10102 = f693(q2_13413, TX(54), REG_13156); truthy(t10102) ? t10102 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// open_ 47898
Value f662(Value sights9_13276, Value seen4_13275, Box* x2_13458, Value was_13277, Value put__13278) { 
Value l_13465 = ({ const Value t10163 = sights9_13276; ({ const Value t10164[] = {Value(function(w663, "", 1, {seen4_13275, Value(reinterpret_cast<uint64_t>(x2_13458), 0), put__13278}, 2))}; invoke(t10163, NM(70), SITE(6205), t10164, uint32_t(1)); }); }); Value n4_13466 = ({ const Value t10165 = l_13465; ({ const Value t10166[] = {Value(function(w664, "", 1, {was_13277}, 2))}; invoke(t10165, NM(70), SITE(6206), t10166, uint32_t(1)); }); });
return (truthy(lengthOf(n4_13466, SITE(6207))) ? n4_13466 : l_13465);
}
// owns 47653
Value f733(Value c2_13667, Value what_13668, Box* owners_13180, Box* seed2_13153, Box* REG_13156, Box* journeys9_13163, Box* JOURNEYS_13157) { Globals& G = *now_; 
return ({ const Value t10418 = ({ const Value t10414 = G.MANY2_985; ({ const Value t10415[] = {what_13668}; invoke(t10414, NM(84), SITE(6406), t10415, uint32_t(1)); }); }); truthy(t10418) ? t10418 : Value(({ Value t10417 = ({ Value t10416 = get(c2_13667, NM(580), SITE(6407)); f731(t10416, f723(what_13668), owners_13180, seed2_13153, REG_13156, journeys9_13163, JOURNEYS_13157); }); equal(t10417, get(c2_13667, NM(532), SITE(6408))); })); });
}
// lie 50121
Value f857(Value D11_14399, Value ground9_14400, Value X_14401, Value H7_14402, Value z_14403, double T6_14404, Value prof_14405, double near14_14406, double reach9_14407, Value memo2_14408, double k_14409, double soft9_14410, double foot8_14411) { Globals& G = *now_; if (missing(reach9_14407)) reach9_14407 = 1000000000.0; if (missing(memo2_14408)) memo2_14408 = Value(object()); if (missing(k_14409)) k_14409 = 1.0; if (missing(soft9_14410)) soft9_14410 = 0.0; if (missing(foot8_14411)) foot8_14411 = 0.0; 
double ex_14412 = (num(get(D11_14399, NM(7), SITE(7171))) * T6_14404); double ez_14413 = (num(get(D11_14399, NM(522), SITE(7172))) * T6_14404);
double tl_14414 = 1.0;
if (less(add(z_14403, Value(ez_14413)), Value(near14_14406), 0)) {
(void)(tl_14414 = Jmax(0.02, ((num(z_14403) - near14_14406) / (-ez_14413))));
}
if (((std::fabs(ez_14413) * tl_14414) > reach9_14407)) {
(void)(tl_14414 = (reach9_14407 / std::fabs(ez_14413)));
}
if ((({ Value t11380 = get(memo2_14408, NM(221), SITE(7173)); !equal(t11380, get(D11_14399, NM(221), SITE(7174))); }) || (std::fabs(({ Value t11381 = get(memo2_14408, NM(799), SITE(7175)); (num(t11381) - tl_14414); })) > 0.08))) {
{
(void)({ const Value t11382 = get(D11_14399, NM(221), SITE(7176)); set(memo2_14408, NM(221), t11382, SITE(7177)); t11382; });
(void)({ const double t11383 = tl_14414; set(memo2_14408, NM(799), Value(t11383), SITE(7178)); t11383; });
(void)({ const Value t11385 = ({ const Value t11384[] = {add(X_14401, Value(((ex_14412 * tl_14414) / 2.0))), add(z_14403, Value(((ez_14413 * tl_14414) / 2.0)))}; call(ground9_14400, undefined, t11384, uint32_t(2)); }); set(memo2_14408, NM(60), t11385, SITE(7179)); t11385; });
(void)({ const Value t11387 = ({ const Value t11386[] = {add(X_14401, Value((ex_14412 * tl_14414))), add(z_14403, Value((ez_14413 * tl_14414)))}; call(ground9_14400, undefined, t11386, uint32_t(2)); }); set(memo2_14408, NM(129), t11387, SITE(7180)); t11387; });
}
}
double t0_14415 = tl_14414; double ray_14416 = (T6_14404 * Jhypot(1.0, num(get(D11_14399, NM(117), SITE(7181)))));
(void)(tl_14414 = Jmax(0.05, ({ double t11389 = tl_14414; (t11389 + Jmax((-0.3), ({ double t11388 = f858(tl_14414, foot8_14411, soft9_14410, ray_14416); (t11388 / Jmax(0.3, (num(get(D11_14399, NM(117), SITE(7182))) * T6_14404))); }))); })));
if ((less(add(z_14403, Value((ez_14413 * tl_14414))), Value(near14_14406), 0) && (ez_14413 < 0.0))) {
(void)(tl_14414 = Jmax(0.02, ((num(z_14403) - near14_14406) / (-ez_14413))));
}
Value L5_14419 = Value(array()); Value R6_14420 = Value(array());
double last4_14421 = 0.0;
{ double i_14425 = 0.0;
for (; ({ double t11391 = i_14425; less(Value(t11391), lengthOf(G.LEVELS_1589, SITE(7183)), 0); }); (i_14425 = (i_14425 + 1.0))) {
{
double u_14426 = ({ Value t11393 = ({ Value t11392 = G.LEVELS_1589; element(t11392, i_14425); }); Jmin(num(t11393), tl_14414); }); double w_14427 = Jmax(0.0, ({ double t11394 = ((num(element(prof_14405, i_14425)) * T6_14404) * k_14409); (t11394 + f858(u_14426, foot8_14411, soft9_14410, ray_14416)); })); Value y_14428 = f859(u_14426, t0_14415, H7_14402, memo2_14408);
(void)({ const Value t11395 = L5_14419; ({ const Value t11396[] = {Value(({ Value t11397 = add(X_14401, Value((ex_14412 * u_14426))); (num(t11397) - (num(get(D11_14399, NM(797), SITE(7184))) * w_14427)); })), y_14428, Value(Jmax(near14_14406, ({ Value t11398 = add(z_14403, Value((ez_14413 * u_14426))); (num(t11398) - (num(get(D11_14399, NM(798), SITE(7185))) * w_14427)); })))}; invoke(t11395, NM(2), SITE(7186), t11396, uint32_t(3)); }); });
(void)({ const Value t11399 = R6_14420; ({ const Value t11400[] = {({ Value t11401 = add(X_14401, Value((ex_14412 * u_14426))); add(t11401, Value((num(get(D11_14399, NM(797), SITE(7187))) * w_14427))); }), y_14428, Value(Jmax(near14_14406, num(({ Value t11402 = add(z_14403, Value((ez_14413 * u_14426))); add(t11402, Value((num(get(D11_14399, NM(798), SITE(7188))) * w_14427))); }))))}; invoke(t11399, NM(2), SITE(7189), t11400, uint32_t(3)); }); });
(void)(last4_14421 = u_14426);
if (({ Value t11404 = ({ Value t11403 = G.LEVELS_1589; element(t11403, i_14425); }); less(t11404, Value(tl_14414), 3); })) {
break;
}
}
} }
if (({ double t11405 = last4_14421; (t11405 < tl_14414); })) {
(void)({ const Value t11406 = L5_14419; ({ const Value t11407[] = {add(X_14401, Value((ex_14412 * tl_14414))), f859(tl_14414, t0_14415, H7_14402, memo2_14408), add(z_14403, Value((ez_14413 * tl_14414)))}; invoke(t11406, NM(2), SITE(7190), t11407, uint32_t(3)); }); });
}
{ double i_14429 = (num(lengthOf(R6_14420, SITE(7191))) - 3.0);
for (; (i_14429 >= 0.0); (void)(i_14429 = (i_14429 - 3.0))) {
(void)({ const Value t11409 = L5_14419; ({ const Value t11410[] = {element(R6_14420, i_14429), element(R6_14420, (i_14429 + 1.0)), element(R6_14420, (i_14429 + 2.0))}; invoke(t11409, NM(2), SITE(7192), t11410, uint32_t(3)); }); });
} }
(void)({ const Value t11411 = add(z_14403, Value(Jmin(0.0, (ez_14413 * tl_14414)))); set(L5_14419, NM(101), t11411, SITE(7193)); t11411; });
return L5_14419;
}
// broom 58307
Value w1020(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ Value t14385 = listed({listed({Value((num(x_15594) - 0.06)), add(y_15595, Value(0.5))}), listed({add(x_15594, Value(0.16)), Value(0.06)})}); f992(t14385, 0.03, ({ const Value t14384[] = {TX(830)}; call(tint4_15586, undefined, t14384, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14386[] = {listed({listed({add(x_15594, Value(0.1)), Value(0.12)}), listed({add(x_15594, Value(0.2)), Value(0.12)}), listed({add(x_15594, Value(0.3)), Value(0.0)}), listed({add(x_15594, Value(0.06)), Value(0.0)})}), ({ const Value t14387[] = {TX(831)}; call(tint4_15586, undefined, t14387, uint32_t(1)); })}; call(area6_15589, undefined, t14386, uint32_t(2)); });
return undefined;
}
// shovel 58311
Value w1021(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3]; const Value line10_15587 = c.fn->held_()[4]; const Value c2_15583 = c.fn->held_()[5]; const Value w_15584 = c.fn->held_()[6];   
(void)({ Value t14389 = listed({listed({Value((num(x_15594) - 0.06)), add(y_15595, Value(0.5))}), listed({add(x_15594, Value(0.18)), Value(0.22)})}); f992(t14389, 0.032, ({ const Value t14388[] = {TX(830)}; call(tint4_15586, undefined, t14388, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
(void)({ const Value t14390[] = {listed({listed({add(x_15594, Value(0.1)), Value(0.24)}), listed({add(x_15594, Value(0.25)), Value(0.26)}), listed({add(x_15594, Value(0.29)), Value(0.06)}), listed({add(x_15594, Value(0.2)), Value(0.0)}), listed({add(x_15594, Value(0.11)), Value(0.05)})}), ({ const Value t14391[] = {TX(655)}; call(tint4_15586, undefined, t14391, uint32_t(1)); })}; call(area6_15589, undefined, t14390, uint32_t(2)); });
return undefined;
}
// balloon 58374
Value w1041(const Call& c) { Globals& G = *now_; (void)c;   const Value time_15593 = c.fn->held_()[0]; const Value x_15594 = c.fn->held_()[1]; const Value y_15595 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value it_15596 = c.fn->held_()[4]; const Value tint4_15586 = c.fn->held_()[5]; const Value line10_15587 = c.fn->held_()[6]; const Value w_15584 = c.fn->held_()[7];   
double b_15639 = (0.08 * num(({ const Value t14457[] = {Value((num(time_15593) * 1.6))}; call(G.sin4_1932, undefined, t14457, uint32_t(1)); })));
(void)f992(listed({listed({x_15594, y_15595}), listed({add(add(x_15594, Value(0.05)), Value(b_15639)), add(y_15595, Value(0.8))})}), 0.008, undefined, line10_15587, c2_15583, w_15584);
(void)({ const Value t14458 = c2_15583; invoke(t14458, NM(119), SITE(9386), nullptr, uint32_t(0)); });
(void)({ const Value t14459 = c2_15583; ({ const Value t14460[] = {add(add(x_15594, Value(0.06)), Value((b_15639 * 1.3))), add(y_15595, Value(1.02)), Value(0.17), Value(0.22), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14459, NM(324), SITE(9387), t14460, uint32_t(7)); }); });
(void)({ const Value t14461 = it_15596; set(c2_15583, NM(27), t14461, SITE(9388)); t14461; });
(void)({ const Value t14462 = c2_15583; invoke(t14462, NM(204), SITE(9389), nullptr, uint32_t(0)); });
(void)({ Value t14464 = listed({listed({add(x_15594, Value(b_15639)), add(y_15595, Value(1.12))}), listed({add(add(x_15594, Value(0.02)), Value(b_15639)), add(y_15595, Value(1.16))})}); f992(t14464, 0.02, ({ const Value t14463[] = {TX(847)}; call(tint4_15586, undefined, t14463, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
return undefined;
}
// function 59229
Value w1109(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_15720 = num(c.fn->held_()[1]); const Value other2_15700 = c.fn->held_()[2]; const Value R6_15730 = c.fn->held_()[3]; const bool young2_15686 = truthy(c.fn->held_()[4]); const Value crest3_15744 = c.fn->held_()[5]; const Value C7_15737 = c.fn->held_()[6]; const bool fine2_15690 = truthy(c.fn->held_()[7]); const double drop4_15722 = num(c.fn->held_()[8]); const bool near14_15691 = truthy(c.fn->held_()[9]); const Value N8_15742 = c.fn->held_()[10]; const Value ha_15743 = c.fn->held_()[11]; const double hs_15740 = num(c.fn->held_()[12]);   
(void)({ const Value t15549 = c2_15675->v; ({ const Value t15550[] = {Value(0.0), Value((-bob_15720))}; invoke(t15549, NM(187), SITE(9908), t15550, uint32_t(2)); }); });
(void)({ const Value t15551 = other2_15700; set(c2_15675->v, NM(27), t15551, SITE(9909)); t15551; });
Value chin_15925 = f1105(0.27, (-0.09), N8_15742, ha_15743, hs_15740); Value thr_15926 = f1105(0.06, (-0.15), N8_15742, ha_15743, hs_15740); Value top3_15927 = f1105((-0.08), 0.14, N8_15742, ha_15743, hs_15740); Value S45_15928 = ({ const Value t15552 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t15553[] = {Value(function(w1110, "", 1, {R6_15730}, 2))}; invoke(t15552, NM(16), SITE(9910), t15553, uint32_t(1)); }); }); Value low9_15929 = ({ const Value t15554[] = {Value(0.05), Value((num(element(chin_15925, 1.0)) - 0.17))}; call(G.max5_1957, undefined, t15554, uint32_t(2)); }); double len3_15930 = (young2_15686 ? 0.05 : 0.085);
(void)({ const Value t15555 = c2_15675->v; invoke(t15555, NM(119), SITE(9911), nullptr, uint32_t(0)); });
(void)({ const Value t15556 = c2_15675->v; ({ const Value t15557[] = {Value(({ double t15558 = (num(element(crest3_15744, 2.0)) * 0.5); (t15558 + (num(element(top3_15927, 0.0)) * 0.5)); })), Value((({ double t15559 = (num(element(crest3_15744, 3.0)) * 0.5); (t15559 + (num(element(top3_15927, 1.0)) * 0.5)); }) - 0.02))}; invoke(t15556, NM(326), SITE(9912), t15557, uint32_t(2)); }); });
(void)({ const Value t15560 = c2_15675->v; ({ const Value t15561[] = {element(top3_15927, 0.0), element(top3_15927, 1.0)}; invoke(t15560, NM(276), SITE(9913), t15561, uint32_t(2)); }); });
(void)({ const Value t15562 = c2_15675->v; ({ const Value t15563[] = {element(chin_15925, 0.0), element(chin_15925, 1.0)}; invoke(t15562, NM(276), SITE(9914), t15563, uint32_t(2)); }); });
(void)f1106(listed({listed({element(chin_15925, 0.0), element(chin_15925, 1.0)}), listed({Value((num(element(chin_15925, 0.0)) - 0.035)), ({ const Value t15564[] = {element(chin_15925, 1.0), low9_15929, Value(0.6)}; call(G.mix3_265, undefined, t15564, uint32_t(3)); })}), listed({Value((num(element(chin_15925, 0.0)) - 0.085)), low9_15929}), listed({Value((num(({ const Value t15565[] = {element(chin_15925, 0.0), element(thr_15926, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15565, uint32_t(3)); })) - 0.04)), add(low9_15929, Value(0.03))})}), len3_15930, 0.05, c2_15675);
Value p_15931 = listed({Value((num(({ const Value t15566[] = {element(chin_15925, 0.0), element(thr_15926, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t15566, uint32_t(3)); })) - 0.04)), add(low9_15929, Value(0.03))});
(void)f1106(listed({p_15931, listed({Value((num(element(C7_15737, 0.0)) - 0.05)), ({ const Value t15567[] = {Value(0.14), Value((num(element(C7_15737, 1.0)) - 0.07))}; call(G.max5_1957, undefined, t15567, uint32_t(2)); })}), element(S45_15928, 4.0)}), len3_15930, 0.065, c2_15675);
(void)f1106(listed({element(S45_15928, 4.0), element(S45_15928, 3.0), element(S45_15928, 2.0), element(S45_15928, 1.0), element(S45_15928, 0.0)}), 0.055, 0.075, c2_15675);
(void)({ const Value t15568 = c2_15675->v; invoke(t15568, NM(277), SITE(9915), nullptr, uint32_t(0)); });
(void)({ const Value t15569 = c2_15675->v; invoke(t15569, NM(204), SITE(9916), nullptr, uint32_t(0)); });
if (!fine2_15690) {
return ({ ({ const Value t15570 = c2_15675->v; ({ const Value t15571[] = {Value(0.0), Value(bob_15720)}; invoke(t15570, NM(187), SITE(9917), t15571, uint32_t(2)); }); }); undefined; });
}
Value g2_15932 = ({ const Value t15572 = c2_15675->v; ({ const Value t15573[] = {Value(0.0), Value((1.1 - drop4_15722)), Value(0.0), Value(0.2)}; invoke(t15572, NM(301), SITE(9918), t15573, uint32_t(4)); }); });
(void)({ const Value t15574 = g2_15932; ({ const Value t15575[] = {Value(0.0), TX(947)}; invoke(t15574, NM(45), SITE(9919), t15575, uint32_t(2)); }); });
(void)({ const Value t15576 = g2_15932; ({ const Value t15577[] = {Value(0.5), TX(948)}; invoke(t15576, NM(45), SITE(9920), t15577, uint32_t(2)); }); });
(void)({ const Value t15578 = g2_15932; ({ const Value t15579[] = {Value(1.0), TX(949)}; invoke(t15578, NM(45), SITE(9921), t15579, uint32_t(2)); }); });
(void)({ const Value t15580 = g2_15932; set(c2_15675->v, NM(27), t15580, SITE(9922)); t15580; });
(void)({ const Value t15581 = c2_15675->v; invoke(t15581, NM(204), SITE(9923), nullptr, uint32_t(0)); });
if (near14_15691) {
{
(void)({ const Value t15582 = c2_15675->v; invoke(t15582, NM(119), SITE(9924), nullptr, uint32_t(0)); });
{ double i_15934 = 0.0;
for (; (i_15934 < 22.0); (i_15934 = (i_15934 + 1.0))) {
{
Value u_15935 = ({ const Value t15584[] = {Value(i_15934), Value(91.0)}; call(G.hash_268, undefined, t15584, uint32_t(2)); }); Value v_15936 = ({ const Value t15585[] = {Value(i_15934), Value(92.0)}; call(G.hash_268, undefined, t15585, uint32_t(2)); }); Value X_15937 = ({ const Value t15586[] = {add(element(element(S45_15928, 2.0), 0.0), Value(0.06)), add(element(thr_15926, 0.0), Value(0.02)), u_15935}; call(G.mix3_265, undefined, t15586, uint32_t(3)); }); Value Y_15938 = ({ const Value t15587[] = {Value(({ double t15588 = (num(element(element(S45_15928, 1.0), 1.0)) - 0.02); (t15588 - (0.16 * num(u_15935))); })), ({ const Value t15589[] = {Value(0.2), Value((num(element(C7_15737, 1.0)) - 0.02))}; call(G.max5_1957, undefined, t15589, uint32_t(2)); }), v_15936}; call(G.mix3_265, undefined, t15587, uint32_t(3)); });
(void)({ const Value t15590 = c2_15675->v; ({ const Value t15591[] = {X_15937, Y_15938}; invoke(t15590, NM(326), SITE(9925), t15591, uint32_t(2)); }); });
(void)({ const Value t15592 = c2_15675->v; ({ const Value t15593[] = {Value((num(X_15937) - 0.014)), Value((num(Y_15938) - 0.03)), add(X_15937, Value(0.004)), Value((num(Y_15938) - 0.062))}; invoke(t15592, NM(327), SITE(9926), t15593, uint32_t(4)); }); });
}
} }
(void)({ const Value t15594 = TX(950); set(c2_15675->v, NM(289), t15594, SITE(9927)); t15594; });
(void)({ const double t15595 = 0.012; set(c2_15675->v, NM(290), Value(t15595), SITE(9928)); t15595; });
(void)({ const Value t15596 = c2_15675->v; invoke(t15596, NM(291), SITE(9929), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t15597 = c2_15675->v; ({ const Value t15598[] = {Value(0.0), Value(bob_15720)}; invoke(t15597, NM(187), SITE(9930), t15598, uint32_t(2)); }); });
return undefined;
}
// person 61560
Value f1176(Value c2_16543, Value x_16544, Value y_16545, Value m3_16546, Value o_16547) { Globals& G = *now_; if (missing(o_16547)) o_16547 = Value(object()); 
Value n3_16548 = ({ const Value t18203 = get(o_16547, NM(1077), SITE(11548)); !t18203.none() ? t18203 : ({ const Value t18202[] = {o_16547}; call(G.own4_2052, undefined, t18202, uint32_t(1)); }); }); bool going2_16549 = ({ Value t18204 = get(o_16547, NM(784), SITE(11549)); !equal(t18204, ({ 0.0; undefined; })); }); Value has10_16550 = (({ Value t18207 = get(o_16547, NM(84), SITE(11552)); isIn(t18207, G.HAS_2051); }) ? ({ Value t18205 = G.HAS_2051; element(t18205, get(o_16547, NM(84), SITE(11550))); }) : ({ const Value t18206 = get(o_16547, NM(84), SITE(11551)); truthy(t18206) ? t18206 : ({ 0.0; undefined; }); })); Value q2_16551 = ({ Obj* t18208 = object(4); copyInto(t18208, o_16547); t18208->put(NM(84), has10_16550); t18208->put(NM(790), ((equal(get(o_16547, NM(84), SITE(11554)), TX(510)) || equal(get(o_16547, NM(84), SITE(11555)), TX(1074))) ? ({ const Value t18209 = get(o_16547, NM(790), SITE(11553)); truthy(t18209) ? t18209 : TX(1073); }) : ({ 0.0; undefined; }))); t18208->put(NM(507), ({ Value t18211 = ({ const Value t18210 = get(o_16547, NM(507), SITE(11556)); truthy(t18210) ? t18210 : Value(0.0); }); add(t18211, Value((num(n3_16548) * 0.37))); })); Value{t18208}; });
if ((equal(get(o_16547, NM(361), SITE(11557)), TX(638)) || going2_16549)) {
(void)({ const Value t18212 = TX(509); set(q2_16551, NM(361), t18212, SITE(11558)); t18212; });
} else {
if ((!truthy(get(o_16547, NM(361), SITE(11559))) || equal(get(o_16547, NM(361), SITE(11560)), TX(509)))) {
(void)({ const Value t18215 = (equal(get(o_16547, NM(84), SITE(11566)), TX(1079)) ? TX(1075) : (equal(get(o_16547, NM(84), SITE(11565)), TX(1078)) ? TX(1076) : (equal(get(o_16547, NM(84), SITE(11564)), TX(778)) ? TX(1077) : (truthy(({ const Value t18214 = get(o_16547, NM(84), SITE(11562)); truthy(t18214) ? t18214 : get(o_16547, NM(791), SITE(11563)); })) ? TX(509) : ({ Value t18213 = G.IDLE_2050; element(t18213, Jmod(num(n3_16548), num(lengthOf(G.IDLE_2050, SITE(11561))))); }))))); set(q2_16551, NM(361), t18215, SITE(11567)); t18215; });
} else {
if ((equal(get(o_16547, NM(361), SITE(11568)), TX(1080)) && equal(get(o_16547, NM(84), SITE(11569)), TX(1081)))) {
(void)({ const Value t18216 = TX(588); set(q2_16551, NM(361), t18216, SITE(11570)); t18216; });
}
}
}
if (truthy(get(o_16547, NM(1078), SITE(11571)))) {
(void)({ const Value t18218 = ({ const Value t18217 = listed({Value(0.08), Value(0.37)}); set(q2_16551, NM(897), t18217, SITE(11572)); t18217; }); set(q2_16551, NM(183), t18218, SITE(11573)); t18218; });
} else {
if (truthy(get(o_16547, NM(791), SITE(11574)))) {
(void)({ const Value t18219 = listed({Value(0.2), Value((-0.15))}); set(q2_16551, NM(183), t18219, SITE(11575)); t18219; });
} else {
if (truthy(get(o_16547, NM(214), SITE(11576)))) {
(void)({ const Value t18220 = listed({Value(0.48), Value((-0.12))}); set(q2_16551, NM(183), t18220, SITE(11577)); t18220; });
} else {
if (equal(get(o_16547, NM(84), SITE(11578)), TX(1082))) {
(void)({ const Value t18221 = listed({Value(0.28), Value(0.2)}); set(q2_16551, NM(183), t18221, SITE(11579)); t18221; });
} else {
if ((equal(get(o_16547, NM(84), SITE(11580)), TX(778)) && going2_16549)) {
(void)({ const Value t18222 = listed({Value(0.3), Value(0.14)}); set(q2_16551, NM(183), t18222, SITE(11581)); t18222; });
}
}
}
}
}
(void)f959(c2_16543, x_16544, y_16545, m3_16546, q2_16551);
return undefined;
}
Value w1176(const Call& c) { (void)c;  return Value(f1176(c[0], c[1], c[2], c[3], c[4])); }
// function 62029
Value w1202(const Call& c) { (void)c;     Value v_16732 = c[0]; 
return Value((num(v_16732) * 0.8));
}
// function 62926
Value w1265(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17093 = c.fn->held_()[0]; const Value i_17084 = c.fn->held_()[1]; const Value K2_17083 = c.fn->held_()[2]; const Value T6_17098 = c.fn->held_()[3]; const Value box11_17095 = c.fn->held_()[4]; const Value hush2_17087 = c.fn->held_()[5];  Value B14_17099 = c[0]; 
Value R6_17100 = ({ const Value t19420[] = {world_17093, i_17084}; call(G.roomOf_2112, undefined, t19420, uint32_t(2)); });
if (!truthy(R6_17100)) {
return undefined;
}
Value go4_17101 = Value(function(w1266, "go4", 0, {K2_17083, B14_17099, T6_17098, R6_17100, i_17084, box11_17095}, 2));
if (!truthy(hush2_17087)) {
{
(void)f1266(K2_17083, B14_17099, T6_17098, R6_17100, i_17084, box11_17095);
return undefined;
}
}
for (Walk t19421(get(R6_17100, NM(154), SITE(12321))); t19421.next();) { const Value t19422 = listOf(t19421.now()); Value x_17102 = element(t19422, 0.0); Value w_17103 = element(t19422, 2.0);
for (Walk t19423(listed({Value(0.2), Value(0.6)})); t19423.next();) { Value u_17104 = t19423.now();
(void)({ const Value t19424 = B14_17099; ({ const Value t19425[] = {add(x_17102, Value((num(w_17103) * num(u_17104)))), Value(0.95), Value(1.1), Value(1.2), ({ const Value t19426 = T6_17098; ({ const Value t19427[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t19426, NM(892), SITE(12322), t19427, uint32_t(1)); }); }), Value(false)}; invoke(t19424, NM(120), SITE(12323), t19425, uint32_t(6)); }); });
}
}
(void)({ const Value t19428[] = {go4_17101}; call(hush2_17087, undefined, t19428, uint32_t(1)); });
return undefined;
}
// tint4 63569
Value f1283(Value q2_17199, Value K2_17174) { Globals& G = *now_; 
return ({ const Value t19681 = K2_17174; ({ const Value t19682[] = {({ const Value t19683 = K2_17174; ({ const Value t19684[] = {({ const Value t19685 = K2_17174; ({ const Value t19686[] = {({ const Value t19687 = get(K2_17174, NM(207), SITE(12515)); ({ const Value t19688[] = {({ const Value t19689[] = {q2_17199}; call(G.hx3_2102, undefined, t19689, uint32_t(1)); })}; invoke(t19687, NM(193), SITE(12516), t19688, uint32_t(1)); }); }), get(get(K2_17174, NM(207), SITE(12517)), NM(104), SITE(12518)), Value((0.25 * num(get(get(K2_17174, NM(207), SITE(12519)), NM(65), SITE(12520)))))}; invoke(t19685, NM(480), SITE(12521), t19686, uint32_t(3)); }); }), ({ const Value t19690[] = {({ const Value t19691[] = {q2_17199}; call(G.hx3_2102, undefined, t19691, uint32_t(1)); })}; call(G.lampOn_2105, undefined, t19690, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17174, NM(207), SITE(12522)), NM(65), SITE(12523)))))}; invoke(t19683, NM(480), SITE(12524), t19684, uint32_t(3)); }); })}; invoke(t19681, NM(479), SITE(12525), t19682, uint32_t(1)); }); });
}
Value w1283(const Call& c) { (void)c; const Value K2_17174 = c.fn->held_()[0]; return Value(f1283(c[0], K2_17174)); }
// restFront 63672
Value f1294(Value K2_17256, Value i_17257) { Globals& G = *now_; 
const Value t19814 = K2_17256; needObject(t19814); Value c2_17258 = get(t19814, NM(186), SITE(12613)); Value world_17259 = get(t19814, NM(515), SITE(12614)); Value css12_17260 = get(t19814, NM(479), SITE(12615)); Value mixc18_17261 = get(t19814, NM(480), SITE(12616)); Value L5_17262 = get(t19814, NM(207), SITE(12617)); Value dz_17263 = get(t19814, NM(517), SITE(12618)); Value line10_17264 = get(t19814, NM(49), SITE(12619)); Value ink2_17265 = ({ const Value t19815[] = {({ const Value t19816[] = {line10_17264, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17261, undefined, t19816, uint32_t(3)); }), Value(0.9)}; call(css12_17260, undefined, t19815, uint32_t(2)); }); Value box11_17266 = f1251(K2_17256, i_17257, ink2_17265, undefined); Value out10_17267 = Value(array()); Value look7_17268 = ({ Obj* t19817 = object(3); copyInto(t19817, ({ const Value t19818[] = {world_17259, i_17257}; call(G.lookOf3_2140, undefined, t19818, uint32_t(2)); })); t19817->put(NM(486), get(K2_17256, NM(559), SITE(12620))); t19817->put(NM(1111), ({ const Value t19819[] = {get(L5_17262, NM(104), SITE(12621)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19820 = (0.2 + (0.16 * num(get(L5_17262, NM(548), SITE(12622))))); (t19820 + (0.64 * num(get(L5_17262, NM(502), SITE(12623))))); }))}; call(mixc18_17261, undefined, t19819, uint32_t(3)); })); Value{t19817}; }); Value P15_17269 = ({ const Value t19821[] = {K2_17256}; call(G.paintOf2_2142, undefined, t19821, uint32_t(1)); }); Value r4_17270 = Value(function(w1295, "r4", 1, {i_17257}, 2)); Value n3_17271 = get(L5_17262, NM(65), SITE(12624));
Value warm16_17274 = Value(function(w1302, "warm16", 0, {css12_17260, n3_17271}, 2));
(void)({ Value t19822 = get(G.WC_2131, NM(522), SITE(12625)); double t19823 = (num(get(G.WC_2131, NM(60), SITE(12626))) - 1.0); Value t19824 = add(get(G.WC_2131, NM(129), SITE(12627)), Value(1.0)); f1298(TX(1111), t19822, t19823, t19824, 8.0, Value(function(w1303, "", 2, {look7_17268, P15_17269, warm16_17274, i_17257}, 2)), 3.2, box11_17266, out10_17267, c2_17258, K2_17256, i_17257, ink2_17265); });
(void)({ const Value t19825 = G.TABLES_2128; ({ const Value t19826[] = {Value(function(w1304, "", 2, {look7_17268, P15_17269, r4_17270, box11_17266, out10_17267, c2_17258, K2_17256, i_17257, ink2_17265}, 2))}; invoke(t19825, NM(21), SITE(12628), t19826, uint32_t(1)); }); });
(void)({ const Value t19827 = G.LAMPS3_2132; ({ const Value t19828[] = {Value(function(w1308, "", 2, {P15_17269, css12_17260, mixc18_17261, n3_17271, c2_17258, look7_17268, K2_17256, box11_17266, out10_17267}, 2))}; invoke(t19827, NM(21), SITE(12629), t19828, uint32_t(1)); }); });
(void)({ double t19829 = (G.BIN_2133 - 0.4); double t19830 = (G.BIN_2133 + 1.2); f1296(24.5, t19829, Value(t19830), Value(function(w1310, "", 1, {P15_17269}, 2)), box11_17266, out10_17267, c2_17258); });
(void)({ double t19831 = (G.BOARD2_2134 - 1.4); double t19832 = (G.BOARD2_2134 + 1.4); f1298(TX(1112), Value(25.4), t19831, Value(t19832), 4.0, Value(function(w1311, "", 2, {look7_17268, P15_17269, r4_17270}, 2)), MISSING, box11_17266, out10_17267, c2_17258, K2_17256, i_17257, ink2_17265); });
(void)({ double t19833 = (G.SCOPE_2135 - 0.6); double t19834 = (G.SCOPE_2135 + 0.6); f1296(27.4, t19833, Value(t19834), Value(function(w1312, "", 1, {P15_17269}, 2)), box11_17266, out10_17267, c2_17258); });
if (truthy(get(look7_17268, NM(1112), SITE(12630)))) {
(void)f1296(26.6, (-24.5), Value((-17.0)), Value(function(w1313, "", 1, {K2_17256, P15_17269, r4_17270}, 2)), box11_17266, out10_17267, c2_17258);
}
if (truthy(get(look7_17268, NM(830), SITE(12631)))) {
(void)f1296(26.6, (-25.0), Value((-16.8)), Value(function(w1314, "", 1, {look7_17268, K2_17256, P15_17269, r4_17270}, 2)), box11_17266, out10_17267, c2_17258);
}
if (truthy(get(look7_17268, NM(1113), SITE(12632)))) {
(void)f1296(27.6, (-16.0), Value(6.0), Value(function(w1315, "", 1, {P15_17269}, 2)), box11_17266, out10_17267, c2_17258);
}
Value kinds4_17275 = (truthy(get(look7_17268, NM(475), SITE(12640))) ? ({ const Value t19835 = get(look7_17268, NM(475), SITE(12633)); ({ const Value t19836[] = {Value(function(w1316, "", 1, {K2_17256}, 2))}; invoke(t19835, NM(70), SITE(12634), t19836, uint32_t(1)); }); }) : (truthy(({ Value t19842; t19842 = ({ const Value t19844 = ({ Value t19843 = get(K2_17256, NM(619), SITE(12637)); element(t19843, get(K2_17256, NM(620), SITE(12638))); }); if (t19844.none()) goto L19841; get(t19844, NM(1114), SITE(12639)); }); L19841: t19842; })) ? ({ const Value t19839 = ({ const Value t19837 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19838[] = {Value(function(w1317, "", 2, {K2_17256, r4_17270, i_17257}, 2))}; invoke(t19837, NM(16), SITE(12635), t19838, uint32_t(1)); }); }); ({ const Value t19840[] = {Value(function(w1318, "", 1, {K2_17256}, 2))}; invoke(t19839, NM(70), SITE(12636), t19840, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17275, SITE(12641)))) {
(void)({ const Value t19845 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19846[] = {Value(function(w1319, "", 2, {r4_17270, look7_17268, kinds4_17275, K2_17256, i_17257, box11_17266, out10_17267, c2_17258, ink2_17265}, 2))}; invoke(t19845, NM(21), SITE(12642), t19846, uint32_t(1)); }); });
}
return out10_17267;
}
// function 63695
Value w1308(const Call& c) { (void)c;   const Value P15_17269 = c.fn->held_()[0]; const Value css12_17260 = c.fn->held_()[1]; const Value mixc18_17261 = c.fn->held_()[2]; const Value n3_17271 = c.fn->held_()[3]; const Value c2_17258 = c.fn->held_()[4]; const Value look7_17268 = c.fn->held_()[5]; const Value K2_17256 = c.fn->held_()[6]; const Value box11_17266 = c.fn->held_()[7]; const Value out10_17267 = c.fn->held_()[8];  Value x_17306 = c[0]; Value q2_17307 = c[1]; 
return ({ double t19893 = (num(x_17306) - 1.0); Value t19894 = add(x_17306, Value(1.0)); f1296(24.55, t19893, t19894, Value(function(w1309, "", 1, {x_17306, P15_17269, q2_17307, css12_17260, mixc18_17261, n3_17271, c2_17258, look7_17268, K2_17256}, 2)), box11_17266, out10_17267, c2_17258); });
}
// function 64550
Value w1409(const Call& c) { (void)c;   const Value S44_17631 = c.fn->held_()[0];  Value a2_17633 = c[0]; Value i_17634 = c[1]; 
return ({ const Value t21331 = a2_17633; ({ const Value t21332[] = {add(Value((num(get(S44_17631, NM(7), SITE(13480))) - 1.0)), i_17634), get(S44_17631, NM(522), SITE(13481))}; invoke(t21331, NM(1136), SITE(13482), t21332, uint32_t(2)); }); });
}
// function 65795
Value w1601(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18044 = c.fn->held_()[0];  Value a2_18055 = c[0]; Value i_18056 = c[1]; 
return ({ const Value t24238 = a2_18055; ({ const Value t24239[] = {Value(({ double t24240 = (num(D11_18044) - 2.4); (t24240 - (num(i_18056) * 0.7)); })), get(G.Z_2175, NM(784), SITE(15437))}; invoke(t24238, NM(1136), SITE(15438), t24239, uint32_t(2)); }); });
}
// function 66277
Value w1648(const Call& c) { (void)c;   const Value S44_18147 = c.fn->held_()[0];  Value a2_18153 = c[0]; 
return ({ const Value t25089 = Value(function(w1649, "", 0, {S44_18147, a2_18153}, 0)); call(t25089, undefined, nullptr, uint32_t(0)); });
}
// function 66298
static Sleeper g1652(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18157 = c.fn->held_()[0]; const Value D11_18155 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25175 = a2_18157; ({ const Value t25176[] = {add(D11_18155, Value(0.4)), Value(25.6), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t25175, NM(1136), SITE(16116), t25176, uint32_t(3)); }); })});
(void)({ const double t25177 = (-1.0); set(a2_18157, NM(370), Value(t25177), SITE(16117)); t25177; });
(void)({ const Value t25179 = ({ const Value t25178 = TX(1386); set(a2_18157, NM(698), t25178, SITE(16118)); t25178; }); set(a2_18157, NM(361), t25179, SITE(16119)); t25179; });
co_return undefined;
}
Value w1652(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1652(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69184
Value w1848(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18767 = c[0]; 
return ({ const Value t28948 = a2_18767; ({ const Value t28949[] = {Value(1.0), G.slow3_2187}; invoke(t28948, NM(143), SITE(18551), t28949, uint32_t(2)); }); });
}
// function 69413
static Sleeper g1885(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18852 = c[0]; 
Value g_18853 = ({ const Value t29485 = S44_18852; ({ const Value t29486[] = {TX(1122), TX(13)}; invoke(t29485, NM(1138), SITE(18917), t29486, uint32_t(2)); }); }); Value l_18854 = ({ const Value t29487[] = {S44_18852, listed({TX(1123), TX(1346), TX(53), TX(1169), TX(1372)}), Value(4.0)}; call(G.group5_2188, undefined, t29487, uint32_t(3)); });
(void)({ const Value t29488 = TX(1393); set(g_18853, NM(84), t29488, SITE(18918)); t29488; });
(void)({ const Value t29489 = l_18854; ({ const Value t29490[] = {Value(function(w1886, "", 1, {}, 2))}; invoke(t29489, NM(21), SITE(18919), t29490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t29491 = S44_18852; ({ Arr* t29492 = array(2); t29492->push(({ const Value t29493 = g_18853; ({ const Value t29494[] = {add(get(S44_18852, NM(7), SITE(18920)), Value(2.4)), get(S44_18852, NM(522), SITE(18921))}; invoke(t29493, NM(1136), SITE(18922), t29494, uint32_t(2)); }); })); spread(t29492, ({ const Value t29495 = l_18854; ({ const Value t29496[] = {Value(function(w1887, "", 2, {S44_18852}, 2))}; invoke(t29495, NM(16), SITE(18923), t29496, uint32_t(1)); }); })); const Value t29492r = invoke(t29491, NM(292), SITE(18924), t29492->a, uint32_t(t29492->n)); keep(t29492); t29492r; }); })});
(void)({ const double t29497 = (-1.0); set(g_18853, NM(370), Value(t29497), SITE(18925)); t29497; });
(void)(co_await Each{({ const Value t29498 = S44_18852; ({ Arr* t29499 = array(2); t29499->push(({ const Value t29500 = g_18853; ({ const Value t29501[] = {TX(286), Value(3.0)}; invoke(t29500, NM(1140), SITE(18926), t29501, uint32_t(2)); }); })); spread(t29499, ({ const Value t29502 = l_18854; ({ const Value t29503[] = {Value(function(w1888, "", 1, {}, 2))}; invoke(t29502, NM(16), SITE(18927), t29503, uint32_t(1)); }); })); const Value t29499r = invoke(t29498, NM(292), SITE(18928), t29499->a, uint32_t(t29499->n)); keep(t29499); t29499r; }); })});
(void)(co_await Each{({ const Value t29504 = S44_18852; ({ Arr* t29505 = array(2); t29505->push(({ const Value t29506 = g_18853; ({ const Value t29507[] = {TX(635), Value(7.0)}; invoke(t29506, NM(1140), SITE(18929), t29507, uint32_t(2)); }); })); spread(t29505, ({ const Value t29508 = l_18854; ({ const Value t29509[] = {Value(function(w1889, "", 2, {}, 2))}; invoke(t29508, NM(16), SITE(18930), t29509, uint32_t(1)); }); })); const Value t29505r = invoke(t29504, NM(292), SITE(18931), t29505->a, uint32_t(t29505->n)); keep(t29505); t29505r; }); })});
(void)(co_await Each{({ const Value t29510 = S44_18852; ({ Arr* t29511 = array(2); t29511->push(({ const Value t29512 = g_18853; ({ const Value t29513[] = {TX(929), Value(3.0)}; invoke(t29512, NM(1140), SITE(18932), t29513, uint32_t(2)); }); })); spread(t29511, ({ const Value t29514 = l_18854; ({ const Value t29515[] = {Value(function(w1890, "", 1, {S44_18852}, 2))}; invoke(t29514, NM(16), SITE(18933), t29515, uint32_t(1)); }); })); const Value t29511r = invoke(t29510, NM(292), SITE(18934), t29511->a, uint32_t(t29511->n)); keep(t29511); t29511r; }); })});
(void)(co_await Each{({ const Value t29516 = S44_18852; ({ Arr* t29517 = array(2); t29517->push(({ const Value t29518 = g_18853; ({ const Value t29519[] = {Value(1.0)}; invoke(t29518, NM(143), SITE(18935), t29519, uint32_t(1)); }); })); spread(t29517, ({ const Value t29520 = l_18854; ({ const Value t29521[] = {Value(function(w1891, "", 1, {}, 2))}; invoke(t29520, NM(16), SITE(18936), t29521, uint32_t(1)); }); })); const Value t29517r = invoke(t29516, NM(292), SITE(18937), t29517->a, uint32_t(t29517->n)); keep(t29517); t29517r; }); })});
co_return undefined;
}
Value w1885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// small11 74197
double f1999(double a2_20001, double b_20002, Value seed2_19985, Value r4_19986, double i_19987, Box* n3_19992) { 
return (a2_20001 / (1.0 - (f1998(0.0, Value(1.0), seed2_19985, r4_19986, i_19987, n3_19992) * (1.0 - (a2_20001 / b_20002)))));
}
// function 78843
Value w2071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20625 = c[0]; 
for (Walk t33235(listed({Value((-1.0)), Value(1.0)})); t33235.next();) { Value d_20626 = t33235.now();
{
(void)({ const Value t33236 = p2_20625; ({ const Value t33237[] = {glue({TX(1921), Value((num(d_20626) * 0.06)), TX(1922), Value((num(d_20626) * 0.1)), TX(1923), Value((num(d_20626) * 0.1)), TX(1924)}), Value(0.0), TX(1925), Value(0.013)}; invoke(t33236, NM(473), SITE(21433), t33237, uint32_t(4)); }); });
(void)({ const Value t33238 = p2_20625; ({ const Value t33239[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((num(d_20626) * 0.05)), Value((-0.12))})}), TX(1925), Value(0.012)}; invoke(t33238, NM(117), SITE(21434), t33239, uint32_t(3)); }); });
}
}
(void)({ const Value t33240 = p2_20625; ({ const Value t33241[] = {listed({listed({Value((-0.05)), Value((-0.12))}), listed({Value((-0.02)), Value((-0.09))}), listed({Value(0.02), Value((-0.13))})}), TX(1925), Value(0.009)}; invoke(t33240, NM(117), SITE(21435), t33241, uint32_t(3)); }); });
(void)({ const Value t33242 = p2_20625; ({ const Value t33243[] = {Value(0.0), Value(0.0), Value(0.015), TX(1926), G.INK5_2494, Value(0.003)}; invoke(t33242, NM(171), SITE(21436), t33243, uint32_t(6)); }); });
return undefined;
}
// function 80238
Value w2164(const Call& c) { (void)c;   const Value z_21290 = c.fn->held_()[0]; const Value w_21291 = c.fn->held_()[1]; const Value noise4_21263 = c.fn->held_()[2]; const Value sd_21267 = c.fn->held_()[3];  Value X_21294 = c[0]; 
return ({ Value t34445 = add(z_21290, w_21291); add(t34445, Value((0.16 * num(({ const Value t34444[] = {sd_21267, Value((1750.0 + double(i32(num(z_21290)) | i32(0.0)))), Value((num(X_21294) / 19.0))}; call(noise4_21263, undefined, t34444, uint32_t(3)); }))))); });
}
// halo2 81430
Value f2271(Value K2_22103, Value x_22104, double y_22105, double r4_22106, Value col_22107, double a2_22108) { 
(void)(a2_22108 = ({ double t35821 = a2_22108; (t35821 * num(get(K2_22103, NM(1214), SITE(22830)))); }));
if (((a2_22108 < 0.012) || (r4_22106 < 2.0))) {
return undefined;
}
const Value t35822 = K2_22103; needObject(t35822); Value c2_22109 = get(t35822, NM(186), SITE(22831)); Value css12_22110 = get(t35822, NM(479), SITE(22832)); Value g_22111 = ({ const Value t35823 = c2_22109; ({ const Value t35824[] = {x_22104, Value(y_22105), Value(0.0), x_22104, Value(y_22105), Value(r4_22106)}; invoke(t35823, NM(44), SITE(22833), t35824, uint32_t(6)); }); });
(void)({ const Value t35825 = g_22111; ({ const Value t35826[] = {Value(0.0), ({ const Value t35827[] = {col_22107, Value(a2_22108)}; call(css12_22110, undefined, t35827, uint32_t(2)); })}; invoke(t35825, NM(45), SITE(22834), t35826, uint32_t(2)); }); });
(void)({ const Value t35828 = g_22111; ({ const Value t35829[] = {Value(0.16), ({ const Value t35830[] = {col_22107, Value((a2_22108 * 0.52))}; call(css12_22110, undefined, t35830, uint32_t(2)); })}; invoke(t35828, NM(45), SITE(22835), t35829, uint32_t(2)); }); });
(void)({ const Value t35831 = g_22111; ({ const Value t35832[] = {Value(0.45), ({ const Value t35833[] = {col_22107, Value((a2_22108 * 0.16))}; call(css12_22110, undefined, t35833, uint32_t(2)); })}; invoke(t35831, NM(45), SITE(22836), t35832, uint32_t(2)); }); });
(void)({ const Value t35834 = g_22111; ({ const Value t35835[] = {Value(1.0), ({ const Value t35836[] = {col_22107, Value(0.0)}; call(css12_22110, undefined, t35836, uint32_t(2)); })}; invoke(t35834, NM(45), SITE(22837), t35835, uint32_t(2)); }); });
(void)({ const Value t35837 = g_22111; set(c2_22109, NM(27), t35837, SITE(22838)); t35837; });
(void)({ const Value t35838 = c2_22109; ({ const Value t35839[] = {Value((num(x_22104) - r4_22106)), Value((y_22105 - r4_22106)), Value((r4_22106 * 2.0)), Value((r4_22106 * 2.0))}; invoke(t35838, NM(46), SITE(22839), t35839, uint32_t(4)); }); });
return undefined;
}
// tan 82558
double f2284(Value X_22482, Value box11_22188, Box* w_22192, Box* f3_22208) { 
return (({ double t37470 = (num(X_22482) - num(get(box11_22188, NM(7), SITE(24030)))); (t37470 - (num(w_22192->v) / 2.0)); }) / num(f3_22208->v));
}
Value w2284(const Call& c) { (void)c; const Value box11_22188 = c.fn->held_()[0]; Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2284(c[0], box11_22188, w_22192, f3_22208)); }
// wallOf 83230
Value f2305(Value id_22683, Box* rock3_22282, Box* ground9_22281) { Globals& G = *now_; 
return ((equal(id_22683, TX(527)) || equal(id_22683, TX(531))) ? ({ const Value t37867[] = {({ const Value t37868[] = {rock3_22282->v, listed({Value(94.0), Value(98.0), Value(88.0)}), Value(0.8)}; call(G.mixc3_2579, undefined, t37868, uint32_t(3)); }), ground9_22281->v, Value(0.3)}; call(G.mixc3_2579, undefined, t37867, uint32_t(3)); }) : (equal(id_22683, TX(487)) ? ({ const Value t37869[] = {rock3_22282->v, ground9_22281->v, Value(0.7)}; call(G.mixc3_2579, undefined, t37869, uint32_t(3)); }) : listed({Value((num(element(rock3_22282->v, 0.0)) * 1.05)), element(rock3_22282->v, 1.0), Value((num(element(rock3_22282->v, 2.0)) * 0.9))})));
}
// function 84328
Value w2407(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39735 = c2_22187->v; invoke(t39735, NM(204), SITE(25269), nullptr, uint32_t(0)); });
}
// function 84417
Value w2418(const Call& c) { (void)c;   const Value l_23528 = c.fn->held_()[0];  Value a2_23553 = c[0]; Value __23554 = c[1]; Value i_23555 = c[2]; 
return ((Jmod(num(i_23555), 5.0) == 3.0) ? Value(Jmax(num(a2_23553), num(element(l_23528, i_23555)))) : a2_23553);
}
// function 84480
Value w2425(const Call& c) { (void)c;   const Value light5_23545 = c.fn->held_()[0]; const double A4_23543 = num(c.fn->held_()[1]); const Value sun_23540 = c.fn->held_()[2]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value l_23528 = c.fn->held_()[4]; const Value name_23529 = c.fn->held_()[5]; Box* WX_22246 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value line_2_23538 = c.fn->held_()[7]; const Value move__23537 = c.fn->held_()[8];  Value d_23593 = c[0]; Value share9_23594 = c[1]; 
double k2_23595 = (less(d_23593, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t39857 = Value(function(w2426, "", 2, {Value(k2_23595)}, 2)); f2419(t39857, light5_23545, (((0.74 * A4_23543) * num(sun_23540)) * num(share9_23594)), MISSING, c2_22187, l_23528, name_23529, WX_22246, line_2_23538, move__23537); });
return undefined;
}
// h5 84958
double f2447(double k2_23809, double gy_23791, Value M1_23792) { 
return (gy_23791 + ((num(element(M1_23792, 1.0)) - gy_23791) * k2_23809));
}
// tall2 85751
double f2498(Value X_24152, Value g_24142, double m3_24146) { 
return ((0.78 * num(({ const Value t41614 = g_24142; ({ const Value t41615[] = {X_24152}; invoke(t41614, NM(145), SITE(26362), t41615, uint32_t(1)); }); }))) * m3_24146);
}
// function 85908
Value w2521(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24267 = c[0]; Value i_24268 = c[1]; 
return ({ const Value t41981 = c2_22187->v; const Value t41982 = element(t41981, (truthy(i_24268) ? TX(257) : TX(258))); ({ Arr* t41983 = array(1); spread(t41983, p_24267); const Value t41983r = call(t41982, t41981, t41983->a, uint32_t(t41983->n)); keep(t41983); t41983r; }); });
}
// txt 86129
Value f2537(Value t_24393, Value x_24394, Value y_24395, Value col_24396, Value size2_24397, Value w2_24398, Box* c2_22187) { Globals& G = *now_; if (missing(size2_24397)) size2_24397 = Value(11.0); if (missing(w2_24398)) w2_24398 = Value(600.0); 
(void)({ Value t42309 = c2_22187->v; ({ const Value t42308 = ({ const Value t42307[] = {size2_24397, w2_24398}; call(G.F_31, undefined, t42307, uint32_t(2)); }); set(t42309, NM(26), t42308, SITE(26779)); t42308; }); });
(void)({ const Value t42310 = TX(11); set(c2_22187->v, NM(31), t42310, SITE(26780)); t42310; });
(void)({ const Value t42311 = col_24396; set(c2_22187->v, NM(27), t42311, SITE(26781)); t42311; });
(void)({ const Value t42312 = c2_22187->v; ({ const Value t42313[] = {t_24393, x_24394, y_24395}; invoke(t42312, NM(33), SITE(26782), t42313, uint32_t(3)); }); });
(void)({ const Value t42314 = TX(13); set(c2_22187->v, NM(31), t42314, SITE(26783)); t42314; });
return undefined;
}
Value w2537(const Call& c) { (void)c; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2537(c[0], c[1], c[2], c[3], c[4], c[5], c2_22187)); }
// rough 90261
Value f2788(Value a2_25726, Value i_25727, Value o_25702) { Globals& G = *now_; 
return add(a2_25726, Value((0.016 * (num(({ const Value t44777[] = {get(o_25702, NM(516), SITE(28430)), add(Value(20.0), i_25727)}; call(G.hash_268, undefined, t44777, uint32_t(2)); })) - 0.5))));
}
// fill 90538
Value f2815(Value g_25931, Value col_25932, Value line10_25933, Value c2_25906) { 
(void)({ const Value t45117 = c2_25906; invoke(t45117, NM(119), SITE(28644), nullptr, uint32_t(0)); });
for (Walk t45118(g_25931); t45118.next();) { Value l_25934 = t45118.now();
(void)({ const Value t45119 = l_25934; ({ const Value t45120[] = {Value(function(w2816, "", 2, {c2_25906}, 2))}; invoke(t45119, NM(21), SITE(28645), t45120, uint32_t(1)); }); });
}
(void)({ const Value t45121 = col_25932; set(c2_25906, NM(27), t45121, SITE(28646)); t45121; });
(void)({ const Value t45122 = c2_25906; invoke(t45122, NM(204), SITE(28647), nullptr, uint32_t(0)); });
if (truthy(line10_25933)) {
{
(void)({ const Value t45123 = line10_25933; set(c2_25906, NM(289), t45123, SITE(28648)); t45123; });
(void)({ const double t45124 = 0.7; set(c2_25906, NM(290), Value(t45124), SITE(28649)); t45124; });
(void)({ const Value t45125 = c2_25906; invoke(t45125, NM(291), SITE(28650), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 90565
Value w2824(const Call& c) { (void)c;   const Value c2_25944 = c.fn->held_()[0];  Value p_25966 = c[0]; Value i_25967 = c[1]; 
return ({ const Value t45203 = c2_25944; const Value t45204 = element(t45203, (truthy(i_25967) ? TX(257) : TX(258))); ({ const Value t45205[] = {element(p_25966, 0.0), element(p_25966, 1.0)}; call(t45204, t45203, t45205, uint32_t(2)); }); });
}
// robed 106607
Value f3278(Value K2_29523, Value X_29524, Value z_29525, Value i_29526, Value dir_29527, Value walk6_29528) { Globals& G = *now_; if (missing(dir_29527)) dir_29527 = Value(1.0); 
double s2_29529 = (equal(walk6_29528, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk6_29528)) * 0.07)); Value q2_29530 = ({ Value t52832 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t52832, Jmod(double(i32(num(i_29526)) & i32(255.0)), 6.0)); });
(void)({ const Value t52833 = K2_29523; ({ const Value t52834[] = {X_29524, z_29525, ({ Obj* t52835 = object(4); copyInto(t52835, ({ const Value t52836 = K2_29523; ({ const Value t52837[] = {i_29526}; invoke(t52836, NM(578), SITE(33066), t52837, uint32_t(1)); }); })); t52835->put(NM(370), dir_29527); t52835->put(NM(784), walk6_29528); t52835->put(NM(258), TX(2235)); Value{t52835}; })}; invoke(t52833, NM(579), SITE(33067), t52834, uint32_t(3)); }); });
Value P15_29531 = ({ const Value t52838[] = {K2_29523, X_29524, z_29525, dir_29527, listed({listed({Value(((-0.27) - s2_29529)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_29529)), Value(0.1)})}), q2_29530}; call(G.cloth_3339, undefined, t52838, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_29526)) & i32(255.0)), 3.0) == 1.0) && less(get(P15_29531, NM(302), SITE(33068)), Value(3.0), 1))) {
(void)({ const Value t52839 = P15_29531; ({ const Value t52840[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t52841 = K2_29523; ({ const Value t52842[] = {({ const Value t52843 = K2_29523; ({ const Value t52844[] = {({ const Value t52845 = get(K2_29523, NM(207), SITE(33069)); ({ const Value t52846[] = {(truthy(Jmod(double(i32(num(i_29526)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_29530)}; invoke(t52845, NM(193), SITE(33070), t52846, uint32_t(1)); }); }), get(get(K2_29523, NM(207), SITE(33071)), NM(104), SITE(33072)), Value((0.3 * num(get(get(K2_29523, NM(207), SITE(33073)), NM(65), SITE(33074)))))}; invoke(t52843, NM(480), SITE(33075), t52844, uint32_t(3)); }); })}; invoke(t52841, NM(479), SITE(33076), t52842, uint32_t(1)); }); })}; invoke(t52839, NM(487), SITE(33077), t52840, uint32_t(2)); }); });
}
return undefined;
}
// function 111757
Value w3340(const Call& c) { (void)c;   const Value G23_30093 = c.fn->held_()[0];  Value __30121 = c[0]; Value e_30122 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(e_30122) * (num(G23_30093) - 0.2)) / 24.0))), Value(0.0)}), listed({Value(((-0.4) + ((num(e_30122) * (num(G23_30093) - 0.2)) / 24.0))), Value(0.95)})});
}
// down5 115555
bool f3408(Value k_30791, Box* S44_30708) { 
return ((equal(element(get(S44_30708->v, NM(171), SITE(34786)), k_30791), Value(0.0)) && equal(element(get(S44_30708->v, NM(296), SITE(34787)), k_30791), Value(0.0))) && !truthy(element(get(S44_30708->v, NM(527), SITE(34788)), k_30791)));
}
// id 117000
double f3423(Value k_30907, Value Q6_30894, Value i_30900) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t55932[] = {get(Q6_30894, NM(516), SITE(34889)), add(Value(7950.0), k_30907), i_30900}; call(G.hash_268, undefined, t55932, uint32_t(3)); }))));
}
// edge8 117244
Value f3454(double d2_31107, double n3_31095, double i0_31094, double dx_31093, Value ys_31097, Value c2_31086, double top3_31096, Value Q6_31082, Value z_31083, Value bottom2_31100, Value PX_31089) { Globals& G = *now_; 
{ double i_31108 = 0.0;
for (; (i_31108 < n3_31095); (i_31108 = (i_31108 + 1.0))) {
{
double X_31109 = ((i0_31094 + i_31108) * dx_31093); Value y_31110 = element(ys_31097, i_31108);
(void)({ const Value t56339 = c2_31086; const Value t56340 = element(t56339, (truthy(i_31108) ? TX(257) : TX(258))); ({ const Value t56341[] = {f3453(i_31108, PX_31089, i0_31094, dx_31093, z_31083), (less(y_31110, Value(top3_31096), 2) ? Value(top3_31096) : (less(({ const Value t56343 = Q6_31082; ({ const Value t56344[] = {Value(X_31109), z_31083}; invoke(t56343, NM(491), SITE(35175), t56344, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_31100 : Value((num(y_31110) - (d2_31107 * (1.0 + (0.7 * num(({ const Value t56342[] = {get(Q6_31082, NM(516), SITE(35174)), Value(7201.0), Value((X_31109 / (9.0 + (num(z_31083) * 0.04))))}; call(G.noise_269, undefined, t56342, uint32_t(3)); })))))))))}; call(t56340, t56339, t56341, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 117602
Value w3484(const Call& c) { (void)c;   const Value draw5_31351 = c.fn->held_()[0]; const Value w_31348 = c.fn->held_()[1]; const Value h4_31349 = c.fn->held_()[2]; const Value sd_31350 = c.fn->held_()[3];  Value B14_31352 = c[0]; 
return ({ const Value t56937[] = {B14_31352, w_31348, h4_31349, sd_31350}; call(draw5_31351, undefined, t56937, uint32_t(4)); });
}
// function 117693
Value w3493(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31316 = c.fn->held_()[0]; const Value Q6_31317 = c.fn->held_()[1]; const Value U2_31331 = c.fn->held_()[2]; const Value st6_31318 = c.fn->held_()[3]; const double C7_31409 = num(c.fn->held_()[4]); const Value r4_31403 = c.fn->held_()[5]; const Value i_31402 = c.fn->held_()[6];   
return ({ Value t57064 = get(st6_31318, NM(34), SITE(35643)); f3422(K2_31316, Q6_31317, U2_31331, t57064, C7_31409, 54.0, r4_31403, i_31402, G.KIOSK_3729); });
}
// function 117718
Value w3499(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31328 = c.fn->held_()[0]; const double X_31404 = num(c.fn->held_()[1]); const double z_31406 = num(c.fn->held_()[2]); const Value busy3_31323 = c.fn->held_()[3]; const Value time_31321 = c.fn->held_()[4]; const Value r4_31403 = c.fn->held_()[5]; const Value K2_31316 = c.fn->held_()[6]; const Value seen4_31326 = c.fn->held_()[7]; const Value Q6_31317 = c.fn->held_()[8];   
(void)f3483(TX(2318), Value(X_31404), Value(z_31406), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3733, seen4_31326, K2_31316, Q6_31317);
if (less(busy3_31323, Value(0.4), 1)) {
{ double e_31416 = 0.0;
for (; (e_31416 < 3.0); (e_31416 = (e_31416 + 1.0))) {
{
double u_31417 = (std::sin(({ double t57073 = (num(time_31321) * (0.5 + (0.2 * num(({ const Value t57072[] = {Value((6.0 + e_31416))}; call(r4_31403, undefined, t57072, uint32_t(1)); }))))); (t57073 + (e_31416 * 2.0)); })) * 2.6);
(void)f3465(K2_31316, Value((X_31404 + u_31417)), Value((z_31406 - 0.3)), ({ Obj* t57074 = object(7); copyInto(t57074, f3462(Value(std::floor((num(({ const Value t57075[] = {Value((9.0 + e_31416))}; call(r4_31403, undefined, t57075, uint32_t(1)); })) * 1000000.0))))); t57074->put(NM(152), Value(0.62)); t57074->put(NM(563), Value((e_31416 == 1.0))); t57074->put(NM(784), Value(Jmod(({ double t57076 = (num(time_31321) * 6.0); (t57076 + e_31416); }), 10000.0))); t57074->put(NM(370), Value(((std::cos(({ double t57078 = (num(time_31321) * (0.5 + (0.2 * num(({ const Value t57077[] = {Value((6.0 + e_31416))}; call(r4_31403, undefined, t57077, uint32_t(1)); }))))); (t57078 + (e_31416 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t57074->put(NM(788), Value(0.0)); t57074->put(NM(80), Value(e_31416)); Value{t57074}; }), MISSING);
}
} }
}
return undefined;
}
// belt 117968
Value f3540(Value K2_31591, Value Q6_31592, Value U2_31593, double z_31594) { Globals& G = *now_; 
if (truthy(get(K2_31591, NM(1728), SITE(35871)))) {
{
(void)({ const Value t57548 = K2_31591; ({ const Value t57549[] = {TX(966), made(SHAPE(565), {Value(z_31594), Value(5.2)})}; invoke(t57548, NM(1728), SITE(35872), t57549, uint32_t(2)); }); });
return undefined;
}
}
const Value t57550 = K2_31591; needObject(t57550); Value c2_31595 = get(t57550, NM(186), SITE(35873)); Value time_31596 = get(t57550, NM(507), SITE(35874)); const Value t57552 = listOf(({ const Value t57551[] = {K2_31591, Value(z_31594), Value(6.0)}; call(G.span3_3705, undefined, t57551, uint32_t(3)); })); Value x02_31597 = element(t57552, 0.0); Value x12_31598 = element(t57552, 1.0); double a2_31599 = Jmax(num(x02_31597), num(add(({ const Value t57553 = Q6_31592; ({ const Value t57554[] = {Value(z_31594)}; invoke(t57553, NM(60), SITE(35875), t57554, uint32_t(1)); }); }), Value(14.0)))); double b_31600 = Jmin(num(x12_31598), (num(({ const Value t57555 = Q6_31592; ({ const Value t57556[] = {Value(z_31594)}; invoke(t57555, NM(129), SITE(35876), t57556, uint32_t(1)); }); })) - 14.0)); double m3_31601 = ({ Value t57557 = get(K2_31591, NM(116), SITE(35877)); (num(t57557) / num(add(Value(z_31594), get(K2_31591, NM(517), SITE(35878))))); }); double H7_31602 = 5.2;
if ((b_31600 <= a2_31599)) {
return undefined;
}

(void)({ const Value t57558 = c2_31595; invoke(t57558, NM(119), SITE(35879), nullptr, uint32_t(0)); });
{ double X_31608 = (std::ceil((a2_31599 / 9.0)) * 9.0);
for (; (X_31608 < b_31600); (void)(X_31608 = (X_31608 + 9.0))) {
{
(void)({ const Value t57560 = c2_31595; ({ const Value t57561[] = {({ const Value t57562 = K2_31591; ({ const Value t57563[] = {Value((X_31608 - 0.7)), Value(z_31594)}; invoke(t57562, NM(523), SITE(35880), t57563, uint32_t(2)); }); }), f3541(X_31608, 0.0, K2_31591, Q6_31592, z_31594)}; invoke(t57560, NM(326), SITE(35881), t57561, uint32_t(2)); }); });
(void)({ const Value t57564 = c2_31595; ({ const Value t57565[] = {({ const Value t57566 = K2_31591; ({ const Value t57567[] = {Value(X_31608), Value(z_31594)}; invoke(t57566, NM(523), SITE(35882), t57567, uint32_t(2)); }); }), f3541(X_31608, H7_31602, K2_31591, Q6_31592, z_31594)}; invoke(t57564, NM(276), SITE(35883), t57565, uint32_t(2)); }); });
(void)({ const Value t57568 = c2_31595; ({ const Value t57569[] = {({ const Value t57570 = K2_31591; ({ const Value t57571[] = {Value((X_31608 + 0.7)), Value(z_31594)}; invoke(t57570, NM(523), SITE(35884), t57571, uint32_t(2)); }); }), f3541(X_31608, 0.0, K2_31591, Q6_31592, z_31594)}; invoke(t57568, NM(276), SITE(35885), t57569, uint32_t(2)); }); });
}
} }
(void)({ const Value t57572 = f3542(listed({Value(112.0), Value(118.0), Value(124.0)}), K2_31591, U2_31593); set(c2_31595, NM(289), t57572, SITE(35886)); t57572; });
(void)({ const double t57573 = Jmax(1.2, (0.16 * m3_31601)); set(c2_31595, NM(290), Value(t57573), SITE(35887)); t57573; });
(void)({ const Value t57574 = c2_31595; invoke(t57574, NM(291), SITE(35888), nullptr, uint32_t(0)); });
{ double i_31609 = std::floor(((a2_31599 - (num(time_31596) * 1.9)) / 1.3));
for (; ({ double t57576 = i_31609; (t57576 < ((b_31600 - (num(time_31596) * 1.9)) / 1.3)); }); (i_31609 = (i_31609 + 1.0))) {
{
Value r4_31610 = ({ const Value t57577[] = {Value(77.0), Value(i_31609)}; call(G.hash_268, undefined, t57577, uint32_t(2)); });
if (less(r4_31610, Value(0.8), 1)) {
continue;
}
double X_31611 = ({ double t57578 = (i_31609 * 1.3); (t57578 + (num(time_31596) * 1.9)); });
if (((X_31611 < a2_31599) || (X_31611 > b_31600))) {
continue;
}
(void)({ const Value t57579 = f3542((less(r4_31610, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K2_31591, U2_31593); set(c2_31595, NM(27), t57579, SITE(35889)); t57579; });
(void)({ const Value t57580 = c2_31595; invoke(t57580, NM(119), SITE(35890), nullptr, uint32_t(0)); });
{ double e_31612 = 0.0;
for (; (e_31612 < 6.0); (e_31612 = (e_31612 + 1.0))) {
{
double a3_31613 = ({ double t57584 = (({ double t57583 = e_31612; (t57583 + (0.5 * num(({ const Value t57582[] = {Value(i_31609), Value(78.0), Value(e_31612)}; call(G.hash_268, undefined, t57582, uint32_t(3)); })))); }) / 6.0); (t57584 * G.TAU49_3701); }); double R6_31614 = (({ double t57586 = (0.26 + (0.3 * num(r4_31610))); (t57586 * (0.8 + (0.4 * num(({ const Value t57585[] = {Value(i_31609), Value(79.0), Value(e_31612)}; call(G.hash_268, undefined, t57585, uint32_t(3)); }))))); }) * m3_31601);
(void)({ const Value t57587 = c2_31595; ({ const Value t57588[] = {add(({ const Value t57589 = K2_31591; ({ const Value t57590[] = {Value(X_31611), Value(z_31594)}; invoke(t57589, NM(523), SITE(35891), t57590, uint32_t(2)); }); }), Value(((std::cos(a3_31613) * R6_31614) * 1.15))), add(f3541(X_31611, ((H7_31602 + 0.45) + (0.28 * num(r4_31610))), K2_31591, Q6_31592, z_31594), Value(((std::sin(a3_31613) * R6_31614) * 0.9)))}; invoke(t57587, NM(276), SITE(35892), t57588, uint32_t(2)); }); });
}
} }
(void)({ const Value t57591 = c2_31595; invoke(t57591, NM(277), SITE(35893), nullptr, uint32_t(0)); });
(void)({ const Value t57592 = c2_31595; invoke(t57592, NM(204), SITE(35894), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57593 = c2_31595; invoke(t57593, NM(119), SITE(35895), nullptr, uint32_t(0)); });
(void)({ const Value t57594 = c2_31595; ({ const Value t57595[] = {({ const Value t57596 = K2_31591; ({ const Value t57597[] = {Value(a2_31599), Value(z_31594)}; invoke(t57596, NM(523), SITE(35896), t57597, uint32_t(2)); }); }), f3541(a2_31599, H7_31602, K2_31591, Q6_31592, z_31594)}; invoke(t57594, NM(326), SITE(35897), t57595, uint32_t(2)); }); });
(void)({ const Value t57598 = c2_31595; ({ const Value t57599[] = {({ const Value t57600 = K2_31591; ({ const Value t57601[] = {Value(b_31600), Value(z_31594)}; invoke(t57600, NM(523), SITE(35898), t57601, uint32_t(2)); }); }), f3541(b_31600, H7_31602, K2_31591, Q6_31592, z_31594)}; invoke(t57598, NM(276), SITE(35899), t57599, uint32_t(2)); }); });
(void)({ const Value t57602 = f3542(listed({Value(62.0), Value(66.0), Value(72.0)}), K2_31591, U2_31593); set(c2_31595, NM(289), t57602, SITE(35900)); t57602; });
(void)({ const double t57603 = Jmax(2.4, (0.5 * m3_31601)); set(c2_31595, NM(290), Value(t57603), SITE(35901)); t57603; });
(void)({ const Value t57604 = c2_31595; invoke(t57604, NM(291), SITE(35902), nullptr, uint32_t(0)); });
(void)({ const Value t57605 = c2_31595; invoke(t57605, NM(119), SITE(35903), nullptr, uint32_t(0)); });
(void)({ const Value t57606 = c2_31595; ({ const Value t57607[] = {({ const Value t57608 = K2_31591; ({ const Value t57609[] = {Value(a2_31599), Value(z_31594)}; invoke(t57608, NM(523), SITE(35904), t57609, uint32_t(2)); }); }), f3541(a2_31599, (H7_31602 + 0.3), K2_31591, Q6_31592, z_31594)}; invoke(t57606, NM(326), SITE(35905), t57607, uint32_t(2)); }); });
(void)({ const Value t57610 = c2_31595; ({ const Value t57611[] = {({ const Value t57612 = K2_31591; ({ const Value t57613[] = {Value(b_31600), Value(z_31594)}; invoke(t57612, NM(523), SITE(35906), t57613, uint32_t(2)); }); }), f3541(b_31600, (H7_31602 + 0.3), K2_31591, Q6_31592, z_31594)}; invoke(t57610, NM(276), SITE(35907), t57611, uint32_t(2)); }); });
(void)({ const Value t57614 = f3542(listed({Value(214.0), Value(164.0), Value(62.0)}), K2_31591, U2_31593); set(c2_31595, NM(289), t57614, SITE(35908)); t57614; });
(void)({ const double t57615 = 1.0; set(c2_31595, NM(290), Value(t57615), SITE(35909)); t57615; });
(void)({ const Value t57616 = c2_31595; invoke(t57616, NM(291), SITE(35910), nullptr, uint32_t(0)); });
return undefined;
}
// at19 119147
Value f3655(Value az_32416, double h4_32417, Value turn8_32377, Value v0_32410) { 
return ({ const Value t59414[] = {add(v0_32410, az_32416), Value(h4_32417)}; call(turn8_32377, undefined, t59414, uint32_t(2)); });
}
// glassdome 121157
Value f3741(Value K2_33125, Value P15_33126, Value x_33127, Value R6_33128, Value o_33129) { Globals& G = *now_; if (missing(o_33129)) o_33129 = Value(object()); 
const Value t60961 = K2_33125; needObject(t60961); Value c2_33130 = get(t60961, NM(186), SITE(38009)); Value L5_33131 = get(t60961, NM(207), SITE(38010)); Value mat5_33132 = get(o_33129, NM(484), SITE(38011)); Value seed2_33133 = ({ const Value t60962 = get(o_33129, NM(516), SITE(38012)); truthy(t60962) ? t60962 : Value(1.0); }); Value h4_33134 = ({ const Value t60963 = get(o_33129, NM(140), SITE(38013)); truthy(t60963) ? t60963 : Value(0.62); }); Value n3_33135 = get(L5_33131, NM(65), SITE(38014)); Value inside13_33136 = ({ const Value t60964 = K2_33125; ({ const Value t60965[] = {({ const Value t60966 = K2_33125; ({ const Value t60967[] = {({ const Value t60968 = mat5_33132; ({ const Value t60969[] = {({ const Value t60970 = get(o_33129, NM(638), SITE(38015)); truthy(t60970) ? t60970 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t60968, NM(1757), SITE(38016), t60969, uint32_t(1)); }); }), ({ const Value t60971 = get(o_33129, NM(470), SITE(38017)); truthy(t60971) ? t60971 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_33135)))}; invoke(t60966, NM(480), SITE(38018), t60967, uint32_t(3)); }); })}; invoke(t60964, NM(479), SITE(38019), t60965, uint32_t(1)); }); });
if (less(n3_33135, Value(0.02), 1)) {
(void)({ const Value t60972[] = {K2_33125, ({ const Value t60973 = P15_33126; ({ const Value t60974[] = {x_33127}; invoke(t60973, NM(481), SITE(38020), t60974, uint32_t(1)); }); }), ({ const Value t60975 = P15_33126; ({ const Value t60976[] = {Value((num(R6_33128) * 0.2))}; invoke(t60975, NM(485), SITE(38021), t60976, uint32_t(1)); }); }), Value(((num(R6_33128) * num(get(P15_33126, NM(302), SITE(38022)))) * 1.7)), ({ const Value t60977 = get(o_33129, NM(470), SITE(38023)); truthy(t60977) ? t60977 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_33135)))}; call(G.glow3_3199, undefined, t60972, uint32_t(6)); });
}
Value line10_33138 = ({ const Value t60978 = global(NM(122), SITE(38024)); ({ const Value t60979[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w3743, "", 2, {x_33127, R6_33128, h4_33134}, 2))}; invoke(t60978, NM(123), SITE(38025), t60979, uint32_t(2)); }); });
(void)({ const Value t60980 = P15_33126; ({ const Value t60981[] = {line10_33138, inside13_33136, Value(false)}; invoke(t60980, NM(487), SITE(38026), t60981, uint32_t(3)); }); });
if (((num(get(P15_33126, NM(302), SITE(38027))) * num(R6_33128)) > 12.0)) {
{
(void)({ const Value t60989 = ({ const Value t60982 = K2_33125; ({ const Value t60983[] = {({ const Value t60984 = K2_33125; ({ const Value t60985[] = {({ const Value t60986 = mat5_33132; ({ const Value t60987[] = {({ const Value t60988 = get(o_33129, NM(1082), SITE(38028)); truthy(t60988) ? t60988 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t60986, NM(1757), SITE(38029), t60987, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_33135)))}; invoke(t60984, NM(480), SITE(38030), t60985, uint32_t(3)); }); })}; invoke(t60982, NM(479), SITE(38031), t60983, uint32_t(1)); }); }); set(c2_33130, NM(27), t60989, SITE(38032)); t60989; });
(void)({ const Value t60990 = c2_33130; invoke(t60990, NM(119), SITE(38033), nullptr, uint32_t(0)); });
{ double i_33144 = 0.0;
for (; (i_33144 < 13.0); (i_33144 = (i_33144 + 1.0))) {
{
double u_33145 = ((((i_33144 + 0.5) / 13.0) * 1.8) - 0.9); double r4_33146 = (num(R6_33128) * (0.07 + (0.1 * num(({ const Value t60992[] = {seed2_33133, Value(i_33144)}; call(G.hash_268, undefined, t60992, uint32_t(2)); }))))); double y_33147 = ({ double t60994 = (f3742(u_33145, R6_33128, h4_33134) - r4_33146); Jmin(t60994, Jmax(r4_33146, (num(R6_33128) * (0.06 + (0.22 * num(({ const Value t60993[] = {seed2_33133, Value(i_33144), Value(2.0)}; call(G.hash_268, undefined, t60993, uint32_t(3)); }))))))); });
if ((y_33147 < (r4_33146 * 0.9))) {
continue;
}
(void)({ const Value t60995 = c2_33130; ({ const Value t60996[] = {({ const Value t60997 = P15_33126; ({ const Value t60998[] = {add(add(x_33127, Value((u_33145 * num(R6_33128)))), Value(r4_33146))}; invoke(t60997, NM(481), SITE(38034), t60998, uint32_t(1)); }); }), ({ const Value t60999 = P15_33126; ({ const Value t61000[] = {Value(y_33147)}; invoke(t60999, NM(485), SITE(38035), t61000, uint32_t(1)); }); })}; invoke(t60995, NM(326), SITE(38036), t60996, uint32_t(2)); }); });
(void)({ const Value t61001 = c2_33130; ({ const Value t61002[] = {({ const Value t61003 = P15_33126; ({ const Value t61004[] = {add(x_33127, Value((u_33145 * num(R6_33128))))}; invoke(t61003, NM(481), SITE(38037), t61004, uint32_t(1)); }); }), ({ const Value t61005 = P15_33126; ({ const Value t61006[] = {Value(y_33147)}; invoke(t61005, NM(485), SITE(38038), t61006, uint32_t(1)); }); }), Value((r4_33146 * num(get(P15_33126, NM(302), SITE(38039))))), Value(0.0), Value(G.TAU53_3850)}; invoke(t61001, NM(275), SITE(38040), t61002, uint32_t(5)); }); });
(void)({ const Value t61007 = c2_33130; ({ const Value t61008[] = {Value((num(({ const Value t61009 = P15_33126; ({ const Value t61010[] = {add(x_33127, Value((u_33145 * num(R6_33128))))}; invoke(t61009, NM(481), SITE(38041), t61010, uint32_t(1)); }); })) - 0.5)), ({ const Value t61011 = P15_33126; ({ const Value t61012[] = {Value(y_33147)}; invoke(t61011, NM(485), SITE(38042), t61012, uint32_t(1)); }); }), Value(1.0), Value((y_33147 * num(get(P15_33126, NM(302), SITE(38043)))))}; invoke(t61007, NM(120), SITE(38044), t61008, uint32_t(4)); }); });
}
} }
(void)({ const Value t61013 = c2_33130; invoke(t61013, NM(204), SITE(38045), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61014 = P15_33126; ({ const Value t61015[] = {listed({line10_33138}), null, Value(1.1)}; invoke(t61014, NM(210), SITE(38046), t61015, uint32_t(3)); }); });
Value ribs3_33139 = Value(array());
for (Walk t61016(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t61016.next();) { Value u_33148 = t61016.now();
(void)({ const Value t61017 = ribs3_33139; ({ const Value t61018[] = {({ const Value t61019 = global(NM(122), SITE(38047)); ({ const Value t61020[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w3744, "", 2, {x_33127, u_33148, R6_33128, h4_33134}, 2))}; invoke(t61019, NM(123), SITE(38048), t61020, uint32_t(2)); }); })}; invoke(t61017, NM(2), SITE(38049), t61018, uint32_t(1)); }); });
}
for (Walk t61021(listed({Value(0.36), Value(0.7)})); t61021.next();) { Value v_33152 = t61021.now();
(void)({ const Value t61022 = ribs3_33139; ({ const Value t61023[] = {listed({listed({Value((num(x_33127) - (num(R6_33128) * std::cos((num(v_33152) * 1.2))))), Value(({ double t61024 = (num(R6_33128) * num(h4_33134)); (t61024 * std::sin((num(v_33152) * 1.2))); }))}), listed({add(x_33127, Value((num(R6_33128) * std::cos((num(v_33152) * 1.2))))), Value(({ double t61025 = (num(R6_33128) * num(h4_33134)); (t61025 * std::sin((num(v_33152) * 1.2))); }))})})}; invoke(t61022, NM(2), SITE(38050), t61023, uint32_t(1)); }); });
}
(void)({ const Value t61026 = c2_33130; const Value t61028 = get(t61026, NM(30), SITE(38051)); const double t61029 = (num(t61028) * 0.6); set(t61026, NM(30), Value(t61029), SITE(38052)); t61029; });
(void)({ const Value t61030 = P15_33126; ({ const Value t61031[] = {ribs3_33139, null, Value(0.7)}; invoke(t61030, NM(210), SITE(38053), t61031, uint32_t(3)); }); });
(void)({ const Value t61032 = c2_33130; const Value t61034 = get(t61032, NM(30), SITE(38054)); const double t61035 = (num(t61034) / 0.6); set(t61032, NM(30), Value(t61035), SITE(38055)); t61035; });
(void)({ const Value t61036 = P15_33126; ({ const Value t61037[] = {Value((num(x_33127) - (num(R6_33128) * 1.04))), Value((-0.3)), Value((num(R6_33128) * 2.08)), Value(Jmax(0.6, (num(R6_33128) * 0.06))), ({ const Value t61038[] = {({ const Value t61039 = get(o_33129, NM(191), SITE(38056)); truthy(t61039) ? t61039 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_33132, undefined, t61038, uint32_t(1)); })}; invoke(t61036, NM(488), SITE(38057), t61037, uint32_t(5)); }); });
return undefined;
}
// wob 122798
double f3789(Value i_33477, Value sd_33441, Value n3_33424, Value i0_33426, Value dx_33429, Value z_33425) { Globals& G = *now_; 
return (0.35 * num(({ const Value t61693[] = {sd_33441, add(Value(3510.0), n3_33424), Value(({ double t61694 = (num(add(i0_33426, i_33477)) * num(dx_33429)); (t61694 / (30.0 + (num(z_33425) * 0.1))); }))}; call(G.noise_269, undefined, t61693, uint32_t(3)); })));
}
// function 123527
Value w3852(const Call& c) { (void)c;     Value v_34017 = c[0]; 
return Value((num(v_34017) * 0.55));
}
// function 123794
Value w3887(const Call& c) { (void)c;   const Value K2_34182 = c.fn->held_()[0];  Value q2_34191 = c[0]; 
return ({ const Value t63388 = get(K2_34182, NM(515), SITE(39287)); ({ const Value t63389[] = {q2_34191}; invoke(t63388, NM(42), SITE(39288), t63389, uint32_t(1)); }); });
}
// bathhouse 124517
Value f3962(Value K2_34699, Value P15_34700, double x_34701, double w_34702, Value s2_34703) { Globals& G = *now_; 
Value f3_34704 = ({ const Value t64627[] = {K2_34699}; call(G.near6_3195, undefined, t64627, uint32_t(1)); }); Value wood5_34705 = ({ const Value t64628[] = {element(G.WOOD5_4025, 1.0)}; call(f3_34704, undefined, t64628, uint32_t(1)); }); Value tile2_34706 = ({ const Value t64629[] = {({ Value t64631 = G.TILE5_4024; element(t64631, ({ const Value t64630[] = {s2_34703, Value(3.0)}; call(G.mod2_3982, undefined, t64630, uint32_t(2)); })); })}; call(f3_34704, undefined, t64629, uint32_t(1)); });
(void)({ const Value t64632 = P15_34700; ({ const Value t64633[] = {listed({listed({listed({Value((x_34701 + (w_34702 * 0.4))), Value(4.0)}), listed({Value((x_34701 + (w_34702 * 0.4))), Value(19.0)})})}), ({ const Value t64634[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_34704, undefined, t64634, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P15_34700, NM(302), SITE(39908))))))}; invoke(t64632, NM(210), SITE(39909), t64633, uint32_t(3)); }); });
(void)({ const Value t64635 = P15_34700; ({ const Value t64636[] = {TX(2469), Value((x_34701 + (w_34702 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t64635, NM(39), SITE(39910), t64636, uint32_t(5)); }); });
(void)({ const Value t64637 = P15_34700; ({ const Value t64638[] = {Value((x_34701 - (w_34702 / 2.0))), Value(0.0), Value(w_34702), Value(3.6), ({ const Value t64639[] = {G.PLASTER4_4026}; call(f3_34704, undefined, t64639, uint32_t(1)); })}; invoke(t64637, NM(488), SITE(39911), t64638, uint32_t(5)); }); });
(void)({ const Value t64640[] = {K2_34699, P15_34700, Value((x_34701 - (w_34702 * 0.44))), Value(0.8), Value((w_34702 * 0.22)), Value(1.8), Value(3.0), s2_34703, wood5_34705}; call(G.shoji_4028, undefined, t64640, uint32_t(9)); });
(void)({ const Value t64641[] = {K2_34699, P15_34700, Value((x_34701 + (w_34702 * 0.22))), Value(0.8), Value((w_34702 * 0.22)), Value(1.8), Value(3.0), add(s2_34703, Value(1.0)), wood5_34705}; call(G.shoji_4028, undefined, t64641, uint32_t(9)); });
(void)({ const Value t64642[] = {K2_34699, P15_34700, Value(x_34701), Value(w_34702), Value(3.5), Value(2.8), tile2_34706, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3937, undefined, t64642, uint32_t(8)); });
double y_34707 = 3.2;
(void)({ const Value t64643 = P15_34700; ({ const Value t64644[] = {Value((x_34701 - (w_34702 * 0.2))), Value(0.0), Value((w_34702 * 0.4)), Value(2.7), ({ const Value t64645 = K2_34699; ({ const Value t64646[] = {({ const Value t64647 = K2_34699; ({ const Value t64648[] = {({ const Value t64649 = get(K2_34699, NM(207), SITE(39912)); ({ const Value t64650[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t64649, NM(193), SITE(39913), t64650, uint32_t(1)); }); }), G.WARM25_3909, Value((0.85 * num(({ const Value t64651[] = {K2_34699}; call(G.eve3_3928, undefined, t64651, uint32_t(1)); }))))}; invoke(t64647, NM(480), SITE(39914), t64648, uint32_t(3)); }); })}; invoke(t64645, NM(479), SITE(39915), t64646, uint32_t(1)); }); })}; invoke(t64643, NM(488), SITE(39916), t64644, uint32_t(5)); }); });
(void)({ const Value t64652 = P15_34700; ({ const Value t64653[] = {listed({listed({Value((x_34701 - (w_34702 * 0.3))), Value(y_34707)}), listed({Value((x_34701 - (w_34702 * 0.2))), Value(y_34707), Value((x_34701 - (w_34702 * 0.1))), Value((y_34707 + 1.0))}), listed({Value(x_34701), Value((y_34707 + 2.0)), Value((x_34701 + (w_34702 * 0.1))), Value((y_34707 + 1.0))}), listed({Value((x_34701 + (w_34702 * 0.2))), Value(y_34707), Value((x_34701 + (w_34702 * 0.3))), Value(y_34707)}), listed({Value((x_34701 + (w_34702 * 0.2))), Value((y_34707 - 0.6)), Value((x_34701 + (w_34702 * 0.1))), Value((y_34707 + 0.4))}), listed({Value(x_34701), Value((y_34707 + 1.0)), Value((x_34701 - (w_34702 * 0.1))), Value((y_34707 + 0.4))}), listed({Value((x_34701 - (w_34702 * 0.2))), Value((y_34707 - 0.6)), Value((x_34701 - (w_34702 * 0.3))), Value(y_34707)})}), tile2_34706}; invoke(t64652, NM(722), SITE(39917), t64653, uint32_t(2)); }); });
(void)({ const Value t64654[] = {K2_34699, P15_34700, Value((x_34701 - (w_34702 * 0.19))), Value(2.8), Value((w_34702 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2480)}; call(G.noren_3942, undefined, t64654, uint32_t(8)); });
(void)({ const Value t64655[] = {K2_34699, P15_34700, Value((x_34701 + (w_34702 * 0.01))), Value(2.8), Value((w_34702 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2481)}; call(G.noren_3942, undefined, t64655, uint32_t(8)); });
(void)({ const Value t64656[] = {K2_34699, P15_34700, Value((x_34701 + (w_34702 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_34703}; call(G.steam_3977, undefined, t64656, uint32_t(8)); });
return undefined;
}
// f3 125195
Value f4008(Value q2_35140, Value K2_35126, Value o_35130) { 
return ({ const Value t66092 = K2_35126; ({ const Value t66093[] = {({ const Value t66094 = K2_35126; ({ const Value t66095[] = {({ const Value t66096 = K2_35126; ({ const Value t66097[] = {get(o_35130, NM(522), SITE(40599)), ({ const Value t66098 = get(K2_35126, NM(207), SITE(40600)); ({ const Value t66099[] = {q2_35140}; invoke(t66098, NM(193), SITE(40601), t66099, uint32_t(1)); }); })}; invoke(t66096, NM(372), SITE(40602), t66097, uint32_t(2)); }); }), get(get(K2_35126, NM(207), SITE(40603)), NM(104), SITE(40604)), Value((0.16 + (0.3 * (1.0 - num(get(get(K2_35126, NM(207), SITE(40605)), NM(502), SITE(40606)))))))}; invoke(t66094, NM(480), SITE(40607), t66095, uint32_t(3)); }); })}; invoke(t66092, NM(479), SITE(40608), t66093, uint32_t(1)); }); });
}
// function 130136
Value w4158(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36286 = c.fn->held_()[0];  Value e_36311 = c[0]; 
return ({ const Value t68210[] = {sc_36286, get(e_36311, NM(1204), SITE(41963))}; call(G.G__4234, undefined, t68210, uint32_t(2)); });
}
// function 130199
Value w4176(const Call& c) { (void)c;   Box* I2_36326 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* near14_36328 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36286 = c.fn->held_()[2];  Value e_36354 = c[0]; 
return f4170(e_36354, (({ Value t68261 = get(get(e_36354, NM(1204), SITE(42034)), NM(116), SITE(42035)); equal(t68261, I2_36326->v); }) ? get(e_36354, NM(1204), SITE(42033)) : near14_36328->v), sc_36286);
}
// at19 131343
Value f4344(Value p_37559, Value d_37560, Value a2_37551, Value m3_37553, Value S44_37550) { if (missing(d_37560)) d_37560 = Value(0.0); 
return ({ const Value t70213[] = {add(m3_37553, element(p_37559, 0.0)), element(p_37559, 1.0), add(({ const Value t70214 = S44_37550; ({ const Value t70215[] = {element(p_37559, 1.0)}; invoke(t70214, NM(140), SITE(43433), t70215, uint32_t(1)); }); }), d_37560)}; call(a2_37551, undefined, t70213, uint32_t(3)); });
}
// face7 131355
Value f4348(Value d0_37587, Value d1_37588, Value c2_37589, double z_37590, Value S44_37550, double mid6_37558, Value p_37583, Value q2_37584, Value L5_37548, Value a2_37551, Value m3_37553, Value k_37585) { Globals& G = *now_; if (missing(z_37590)) z_37590 = 0.0; 
Value u_37592 = f4349(p_37583, S44_37550, z_37590, mid6_37558); Value w_37593 = f4349(q2_37584, S44_37550, z_37590, mid6_37558);
(void)({ const Value t70220 = L5_37548; ({ const Value t70221[] = {({ const Value t70222[] = {add(m3_37553, element(w_37593, 0.0)), element(w_37593, 1.0), add(({ const Value t70223 = S44_37550; ({ const Value t70224[] = {element(q2_37584, 1.0)}; invoke(t70223, NM(140), SITE(43436), t70224, uint32_t(1)); }); }), d0_37587)}; call(a2_37551, undefined, t70222, uint32_t(3)); }), ({ const Value t70225[] = {add(m3_37553, element(u_37592, 0.0)), element(u_37592, 1.0), add(({ const Value t70226 = S44_37550; ({ const Value t70227[] = {element(p_37583, 1.0)}; invoke(t70226, NM(140), SITE(43437), t70227, uint32_t(1)); }); }), d0_37587)}; call(a2_37551, undefined, t70225, uint32_t(3)); }), ({ const Value t70228[] = {add(m3_37553, element(u_37592, 0.0)), element(u_37592, 1.0), add(({ const Value t70229 = S44_37550; ({ const Value t70230[] = {element(p_37583, 1.0)}; invoke(t70229, NM(140), SITE(43438), t70230, uint32_t(1)); }); }), d1_37588)}; call(a2_37551, undefined, t70228, uint32_t(3)); }), ({ const Value t70231[] = {add(m3_37553, element(w_37593, 0.0)), element(w_37593, 1.0), add(({ const Value t70232 = S44_37550; ({ const Value t70233[] = {element(q2_37584, 1.0)}; invoke(t70232, NM(140), SITE(43439), t70233, uint32_t(1)); }); }), d1_37588)}; call(a2_37551, undefined, t70231, uint32_t(3)); }), ({ const Value t70234[] = {c2_37589, k_37585}; call(G.dim7_4295, undefined, t70234, uint32_t(2)); }), Value(3.0)}; invoke(t70220, NM(767), SITE(43440), t70221, uint32_t(6)); }); });
return undefined;
}
// beam2 135625
Value f4558(Value p_39370, Value q2_39371, double w_39372, Value c2_39373, Value a2_39323, Value m3_39327, Value L5_39319) { 

(void)({ const Value t72953 = L5_39319; ({ const Value t72954[] = {f4559(p_39370, 0.0, (-w_39372), 0.0, a2_39323, m3_39327), f4559(p_39370, 0.0, w_39372, 0.0, a2_39323, m3_39327), f4559(q2_39371, 0.0, w_39372, 0.0, a2_39323, m3_39327), f4559(q2_39371, 0.0, (-w_39372), 0.0, a2_39323, m3_39327), c2_39373, Value(3.0)}; invoke(t72953, NM(767), SITE(44692), t72954, uint32_t(6)); }); });
(void)({ const Value t72955 = L5_39319; ({ const Value t72956[] = {f4559(p_39370, (-w_39372), 0.0, 0.0, a2_39323, m3_39327), f4559(p_39370, w_39372, 0.0, 0.0, a2_39323, m3_39327), f4559(q2_39371, w_39372, 0.0, 0.0, a2_39323, m3_39327), f4559(q2_39371, (-w_39372), 0.0, 0.0, a2_39323, m3_39327), f4557(c2_39373, 0.84), Value(3.0)}; invoke(t72955, NM(767), SITE(44693), t72956, uint32_t(6)); }); });
(void)({ const Value t72957 = L5_39319; ({ const Value t72958[] = {f4559(p_39370, 0.0, 0.0, (-w_39372), a2_39323, m3_39327), f4559(p_39370, 0.0, 0.0, w_39372, a2_39323, m3_39327), f4559(q2_39371, 0.0, 0.0, w_39372, a2_39323, m3_39327), f4559(q2_39371, 0.0, 0.0, (-w_39372), a2_39323, m3_39327), f4557(c2_39373, 0.92), Value(3.0)}; invoke(t72957, NM(767), SITE(44694), t72958, uint32_t(6)); }); });
return undefined;
}
// sideWindows 137916
Value f4610(Value s2_39719, Value D11_39720) { Globals& G = *now_; 
Value e_39721 = get(s2_39719, NM(495), SITE(45641)); Value k_39722 = ({ const Value t73881 = e_39721; ({ const Value t73882[] = {Value(function(w4611, "", 1, {}, 2))}; invoke(t73881, NM(70), SITE(45642), t73882, uint32_t(1)); }); }); Value m3_39723 = (less(lengthOf(k_39722, SITE(45643)), Value(1.0), 1) ? k_39722 : e_39721); Value w_39724 = ({ const Value t73883[] = {({ const Value t73884 = m3_39723; ({ const Value t73885[] = {Value(function(w4612, "", 1, {}, 2))}; invoke(t73884, NM(16), SITE(45644), t73885, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73883, uint32_t(1)); }); Value h4_39725 = ({ const Value t73886[] = {({ const Value t73887 = m3_39723; ({ const Value t73888[] = {Value(function(w4613, "", 1, {}, 2))}; invoke(t73887, NM(16), SITE(45645), t73888, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73886, uint32_t(1)); }); Value ys_39726 = ({ const Value t73895 = ({ Arr* t73889 = array(1); spread(t73889, ({ const Value t73890[] = {({ const Value t73893 = ({ const Value t73891 = e_39721; ({ const Value t73892[] = {Value(function(w4614, "", 1, {h4_39725}, 2))}; invoke(t73891, NM(70), SITE(45646), t73892, uint32_t(1)); }); }); ({ const Value t73894[] = {Value(function(w4615, "", 1, {}, 2))}; invoke(t73893, NM(16), SITE(45647), t73894, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45648)), t73890, uint32_t(1)); })); Value{t73889}; }); ({ const Value t73896[] = {Value(function(w4616, "", 2, {}, 2))}; invoke(t73895, NM(78), SITE(45649), t73896, uint32_t(1)); }); }); Value st6_39727 = ({ const Value t73897 = ys_39726; ({ const Value t73898[] = {Value(function(w4617, "", 2, {ys_39726}, 2))}; invoke(t73897, NM(70), SITE(45650), t73898, uint32_t(1)); }); }); Value xs_39728 = ({ const Value t73901 = ({ const Value t73899 = e_39721; ({ const Value t73900[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t73899, NM(16), SITE(45651), t73900, uint32_t(1)); }); }); ({ const Value t73902[] = {Value(function(w4619, "", 2, {}, 2))}; invoke(t73901, NM(78), SITE(45652), t73902, uint32_t(1)); }); }); Value g_39729 = ({ const Value t73905 = ({ const Value t73903 = xs_39728; ({ const Value t73904[] = {Value(function(w4620, "", 2, {xs_39728}, 2))}; invoke(t73903, NM(16), SITE(45653), t73904, uint32_t(1)); }); }); ({ const Value t73906[] = {Value(function(w4621, "", 1, {w_39724}, 2))}; invoke(t73905, NM(70), SITE(45654), t73906, uint32_t(1)); }); });
Value dy_39730 = ({ const Value t73907[] = {(less(lengthOf(st6_39727, SITE(45657)), Value(1.0), 1) ? ({ const Value t73908[] = {({ const Value t73911 = ({ const Value t73909 = st6_39727; ({ const Value t73910[] = {Value(1.0)}; invoke(t73909, NM(74), SITE(45655), t73910, uint32_t(1)); }); }); ({ const Value t73912[] = {Value(function(w4622, "", 2, {st6_39727}, 2))}; invoke(t73911, NM(16), SITE(45656), t73912, uint32_t(1)); }); })}; call(G.mid22_4541, undefined, t73908, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_39725) * 1.5))), Value(6.0)}; call(G.clamp4_264, undefined, t73907, uint32_t(3)); });
Value dx_39731 = ({ const Value t73913[] = {(truthy(lengthOf(g_39729, SITE(45658))) ? ({ const Value t73914[] = {g_39729}; call(G.mid22_4541, undefined, t73914, uint32_t(1)); }) : Value(3.0)), Value((num(w_39724) * 1.5)), Value(6.0)}; call(G.clamp4_264, undefined, t73913, uint32_t(3)); });
double nc_39732 = Jmax(1.0, Jround(((num(D11_39720) - 0.8) / num(dx_39731))));
double y02_39733 = ({ Value t73915 = element(ys_39726, 0.0); (num(t73915) - (0.3 * num(dy_39730))); });
return made(SHAPE(703), {Value(y02_39733), dy_39730, Value(nc_39732), listed({Value((255.0 * Jmin(0.8, ((num(w_39724) * nc_39732) / num(D11_39720))))), Value((255.0 * Jmin(0.66, (num(h4_39725) / num(dy_39730))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_39719, NM(369), SITE(45659))) - y02_39733) / num(dy_39730)))))), Value((num(({ const Value t73916[] = {get(s2_39719, NM(126), SITE(45660)), Value(Jround((num(get(s2_39719, NM(4), SITE(45661))) * 9.0)))}; call(G.hash_268, undefined, t73916, uint32_t(2)); })) * 255.0))})});
}
// function 138523
Value w4730(const Call& c) { (void)c;     Value s2_40349 = c[0]; 
return Value(!truthy(get(s2_40349, NM(176), SITE(46390))));
}
// deep4 138643
double f4753(Value s2_40501, Value off3_40469, Value sg_40473, Value sc_40465, Value M7_40474, Value cols3_40475, Value out10_40467) { 
double v_40502 = 1000000000.0;
for (Walk t74989(listed({get(s2_40501, NM(321), SITE(46532)), Value((num(({ Value t74990 = get(s2_40501, NM(321), SITE(46533)); add(t74990, get(s2_40501, NM(322), SITE(46534))); })) / 2.0)), get(s2_40501, NM(322), SITE(46535))})); t74989.next();) { Value x_40503 = t74989.now();
for (Walk t74991(listed({get(s2_40501, NM(129), SITE(46536)), ({ Value t74992 = get(s2_40501, NM(129), SITE(46537)); add(t74992, Value((num(get(s2_40501, NM(1084), SITE(46538))) / 2.0))); }), ({ Value t74993 = get(s2_40501, NM(129), SITE(46539)); add(t74993, get(s2_40501, NM(1084), SITE(46540))); })})); t74991.next();) { Value b_40504 = t74991.now();
{
Value p_40505 = f4749(x_40503, cols3_40475, sc_40465, M7_40474, sg_40473, out10_40467); double o_40506 = std::fabs(num(({ Value t74995 = ({ const Value t74994[] = {p_40505}; call(off3_40469, undefined, t74994, uint32_t(1)); }); add(t74995, Value((num(sg_40473) * num(b_40504)))); }))); Value e_40507 = (less(sg_40473, Value(0.0), 0) ? get(p_40505, NM(768), SITE(46541)) : get(p_40505, NM(774), SITE(46542)));
(void)(v_40502 = ({ double t74998 = v_40502; Jmin(t74998, num((less(Value(o_40506), add(e_40507, Value(0.3)), 0) ? get(p_40505, NM(552), SITE(46543)) : ({ const Value t74996 = sc_40465; ({ const Value t74997[] = {p_40505, sg_40473, Value(o_40506), Value((num(M7_40474) - (num(sg_40473) * num(x_40503))))}; invoke(t74996, NM(775), SITE(46544), t74997, uint32_t(4)); }); })))); }));
}
}
}
return v_40502;
}
// at19 138932
double f4787(Value p2_40717, Value X_40707, Value W9_40709) { Globals& G = *now_; 
double e_40718 = (1.0 / 1.24); double v_40719 = (less(p2_40717, Value(0.0), 2) ? (e_40718 * (1.0 - std::sqrt(num(({ const Value t75359[] = {Value(((-num(p2_40717)) / 12.0))}; call(G.clamp13_4553, undefined, t75359, uint32_t(1)); }))))) : (e_40718 + ((1.0 - e_40718) * num(({ const Value t75360[] = {Value(std::sqrt((num(p2_40717) / 1.2)))}; call(G.clamp13_4553, undefined, t75360, uint32_t(1)); })))));
return ({ double t75361 = (num(X_40707) - num(W9_40709)); (t75361 + (v_40719 * num(W9_40709))); });
}
// function 139730
Value w4820(const Call& c) { (void)c;   const Value c2_40903 = c.fn->held_()[0]; const Value x_40904 = c.fn->held_()[1]; const double e_40919 = num(c.fn->held_()[2]); const Value y_40905 = c.fn->held_()[3]; const Value m3_40906 = c.fn->held_()[4];  const Value t75902 = listOf(c[0]); Value a2_40925 = element(t75902, 0.0); Value b_40926 = element(t75902, 1.0); Value i_40927 = c[1]; 
return (truthy(i_40927) ? ({ const Value t75903 = c2_40903; ({ const Value t75904[] = {add(x_40904, Value((num(a2_40925) * e_40919))), Value((num(y_40905) - (num(b_40926) * num(m3_40906))))}; invoke(t75903, NM(276), SITE(47275), t75904, uint32_t(2)); }); }) : ({ const Value t75905 = c2_40903; ({ const Value t75906[] = {add(x_40904, Value((num(a2_40925) * e_40919))), Value((num(y_40905) - (num(b_40926) * num(m3_40906))))}; invoke(t75905, NM(326), SITE(47276), t75906, uint32_t(2)); }); }));
}
// foot8 139958
Value f4842(Value g_41024, Value S44_40990, Value low9_41020, double a2_40977, Value b_40978, Value sc_40972, Value s2_41016, Value S03_40976, Value cache2_40979, Value out10_40974) { Globals& G = *now_; 
if (truthy(({ const bool t76306 = less(element(g_41024, 1.0), Value(13.0), 0); t76306 ? Value(t76306) : get(S44_40990, NM(491), SITE(47411)); }))) {
return Value(0.0);
}
Value k_41025 = ({ double t76307 = (num(element(g_41024, 0.0)) * 100.0); add(Value(t76307), element(g_41024, 1.0)); });
Value v_41026 = ({ const Value t76308 = low9_41020; ({ const Value t76309[] = {k_41025}; invoke(t76308, NM(75), SITE(47412), t76309, uint32_t(1)); }); });
if (({ Value t76310 = v_41026; equal(t76310, ({ 0.0; undefined; })); })) {
{
Value X_41027 = ({ const Value t76311[] = {element(g_41024, 0.0), Value(a2_40977), Value((num(b_40978) - 0.01))}; call(G.clamp4_264, undefined, t76311, uint32_t(3)); }); Value p_41028 = f4854(X_41027, cache2_40979, sc_40972, S03_40976, out10_40974);
(void)({ const Value t76312 = low9_41020; ({ const Value t76313[] = {k_41025, (v_41026 = Value(({ Value t76316 = ({ const Value t76314 = sc_40972; ({ const Value t76315[] = {p_41028, s2_41016, Value(std::fabs(num(f4841(element(g_41024, 1.0), s2_41016)))), add(S03_40976, X_41027)}; invoke(t76314, NM(775), SITE(47413), t76315, uint32_t(4)); }); }); (num(t76316) - num(get(p_41028, NM(552), SITE(47414)))); })))}; invoke(t76312, NM(76), SITE(47415), t76313, uint32_t(2)); }); });
}
}
return v_41026;
}
// function 139977
Value w4846(const Call& c) { (void)c;   const Value S44_40990 = c.fn->held_()[0]; const Value out10_40974 = c.fn->held_()[1]; Box* n3_41017 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_41016 = c.fn->held_()[3]; const double a2_40977 = num(c.fn->held_()[4]); const Value b_40978 = c.fn->held_()[5]; const Value cache2_40979 = c.fn->held_()[6]; const Value sc_40972 = c.fn->held_()[7]; const Value S03_40976 = c.fn->held_()[8];  Value e_41042 = c[0]; Value i_41043 = c[1]; 
if (truthy(({ const bool t76326 = f4857(get(e_41042, NM(481), SITE(47418)), a2_40977, b_40978); !t76326 ? Value(t76326) : ({ const Value t76325 = ({ const bool t76324 = !truthy(get(e_41042, NM(589), SITE(47419))); t76324 ? Value(t76324) : get(S44_40990, NM(491), SITE(47420)); }); truthy(t76325) ? t76325 : Value((Jmod(num(i_41043), 2.0) == 0.0)); }); }))) {
(void)({ const Value t76327 = get(out10_40974, NM(197), SITE(47421)); ({ const Value t76328[] = {({ Obj* t76329 = object(7); t76329->put(NM(124), ({ Value t76330 = get(e_41042, NM(481), SITE(47422)); Value t76331 = f4841(get(e_41042, NM(473), SITE(47423)), s2_41016); f4855(t76330, t76331, get(e_41042, NM(8), SITE(47424)), out10_40974, cache2_40979, sc_40972, S03_40976); })); t76329->put(NM(61), get(e_41042, NM(61), SITE(47425))); t76329->put(NM(186), get(e_41042, NM(186), SITE(47426))); t76329->put(NM(60), get(e_41042, NM(60), SITE(47427))); t76329->put(NM(221), add(Value((num(n3_41017->v) * 2.0)), s2_41016)); copyInto(t76329, get(e_41042, NM(147), SITE(47428))); copyInto(t76329, (truthy(get(e_41042, NM(769), SITE(47432))) ? made(SHAPE(724), {({ Value t76333 = get(e_41042, NM(481), SITE(47429)); f4855(t76333, f4841(Value(({ Value t76332 = get(e_41042, NM(473), SITE(47430)); (num(t76332) - num(get(e_41042, NM(769), SITE(47431)))); })), s2_41016), Value(0.05), out10_40974, cache2_40979, sc_40972, S03_40976); })}) : Value(object()))); Value{t76329}; })}; invoke(t76327, NM(2), SITE(47433), t76328, uint32_t(1)); }); });
}
return undefined;
}
// face7 139878
Value f4859(Value X0_41102, Value X1_41103, double o0_41104, Value o1_41105, double y02_41106, Value y12_41107, Value c2_41108, double k_41109, Value L5_40973, Value out10_40974, Value cache2_40979, Value sc_40972, Value S03_40976) { if (missing(k_41109)) k_41109 = 3.0; 
return ({ const Value t76390 = L5_40973; ({ const Value t76391[] = {f4855(X0_41102, Value(o0_41104), Value(y02_41106), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(X1_41103, o1_41105, Value(y02_41106), out10_40974, cache2_40979, sc_40972, S03_40976), f4855(X1_41103, o1_41105, y12_41107, out10_40974, cache2_40979, sc_40972, S03_40976), f4855(X0_41102, Value(o0_41104), y12_41107, out10_40974, cache2_40979, sc_40972, S03_40976), c2_41108, Value(k_41109)}; invoke(t76390, NM(767), SITE(47452), t76391, uint32_t(6)); }); });
}
// at19 140459
Value f4906(Value X_41498, Value o_41499, Value h4_41500, Value out10_41473, Value cache2_41478, Value sc_41471) { 
Value p_41501 = f4905(X_41498, cache2_41478, sc_41471, out10_41473);
return listed({({ Value t77074 = get(p_41501, NM(7), SITE(47932)); add(t77074, Value((num(get(p_41501, NM(186), SITE(47933))) * num(o_41499)))); }), add(Value(({ Value t77075 = get(p_41501, NM(552), SITE(47934)); (num(t77075) - num(get(out10_41473, NM(8), SITE(47935)))); })), h4_41500), ({ Value t77076 = get(p_41501, NM(522), SITE(47936)); add(t77076, Value((num(get(p_41501, NM(126), SITE(47937))) * num(o_41499)))); })});
}
// function 141083
Value w5005(const Call& c) { (void)c;   const Value v_42140 = c.fn->held_()[0]; const double i_42141 = num(c.fn->held_()[1]);  Value k_42149 = c[0]; 
return element(v_42140, add(Value(i_42141), k_42149));
}
// function 144166
Value w5018(const Call& c) { (void)c;   const Value f3_42196 = c.fn->held_()[0];  Value q2_42200 = c[0]; 
return ({ const Value t77815[] = {get(q2_42200, NM(124), SITE(48376))}; call(f3_42196, undefined, t77815, uint32_t(1)); });
}
// function 144305
Value w5047(const Call& c) { (void)c;     Value l2_42381 = c[0]; 
return ({ const Value t78111 = l2_42381; ({ const Value t78112[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t78111, NM(16), SITE(48516), t78112, uint32_t(1)); }); });
}
// function 144959
Value w5175(const Call& c) { (void)c;   const Value base11_42815 = c.fn->held_()[0];  Value __43030 = c[0]; Value i_43031 = c[1]; 
return add(base11_42815, i_43031);
}
// function 147560
Value w5310(const Call& c) { (void)c;   const double cr_43794 = num(c.fn->held_()[0]); Box* X_43796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_43795 = num(c.fn->held_()[2]);  Value q2_43806 = c[0]; Value i_43807 = c[1]; 
return Value(({ double t80254 = (num(q2_43806) * cr_43794); (t80254 - (num(element(X_43796->v, i_43807)) * sr_43795)); }));
}
// lines4 156093
Value w5393(const Call& c) { Globals& G = *now_; (void)c;     Value lists_44632 = restArgs(c, 0); 
for (Walk t82049(({ const Value t82050 = lists_44632; invoke(t82050, NM(212), SITE(50974), nullptr, uint32_t(0)); })); t82049.next();) { Value c2_44633 = t82049.now();
for (Walk t82051(listed({get(c2_44633, NM(710), SITE(50975)), get(c2_44633, NM(1274), SITE(50976))})); t82051.next();) { Value v_44634 = t82051.now();
if (truthy(v_44634)) {
(void)({ const Value t82060 = ({ const Value t82059 = ({ Value t82052 = G.LINES5_5144; element(t82052, get(c2_44633, NM(532), SITE(50977))); }); truthy(t82059) ? t82059 : ({ Value t82054; t82054 = ({ const Value t82057 = ({ const Value t82055 = get(v_44634, NM(1994), SITE(50978)); if (t82055.none()) goto L82053; ({ const Value t82056[] = {regex(TX(2793), "g"), TX(2794)}; invoke(t82055, NM(1662), SITE(50979), t82056, uint32_t(2)); }); }); ({ const Value t82058[] = {regex(TX(2795), "g"), TX(2796)}; invoke(t82057, NM(1662), SITE(50980), t82058, uint32_t(2)); }); }); L82053: t82054; }); }); set(v_44634, NM(1994), t82060, SITE(50981)); t82060; });
}
}
}
return undefined;
}
// t 156725
double f5424(double d_44754, Value g_44750) { 
Value k_44755 = ({ const Value t82352 = g_44750; ({ const Value t82353[] = {Value(function(w5425, "", 1, {Value(d_44754)}, 2))}; invoke(t82352, NM(686), SITE(51225), t82353, uint32_t(1)); }); });
return (less(k_44755, Value(1.0), 0) ? NAN : ((num(k_44755) - ({ double t82355 = (num(element(g_44750, k_44755)) - d_44754); (t82355 / Jmax(0.000001, ({ Value t82354 = element(g_44750, k_44755); (num(t82354) - num(element(g_44750, (num(k_44755) - 1.0)))); }))); })) / 10.0));
}
// function 156823
Value w5434(const Call& c) { (void)c;   const Value finish2_44802 = c.fn->held_()[0];  Value p2_44809 = c[0]; 
return Value(less(p2_44809, finish2_44802, 3));
}
// timeOf 158023
double f5455(Value i_45101, Value course2_45102, Value kg_45103, Value power2_45104, Value slows2_45105, Value g_45106, Value b_45107) { Globals& G = *now_; if (missing(kg_45103)) kg_45103 = Value(0.0); if (missing(power2_45104)) power2_45104 = Value(1.0); if (missing(slows2_45105)) slows2_45105 = null; if (missing(g_45106)) g_45106 = Value(0.98); if (missing(b_45107)) b_45107 = Value(0.9); 
Value q2_45108 = f5453(i_45101);
if (!truthy(q2_45108)) {
return INFINITY;
}
Value m3_45109 = ({ const Value t83005[] = {i_45101, kg_45103}; construct(G.Motor_5291, t83005, uint32_t(2)); });
(void)({ const Value t83006 = power2_45104; set(m3_45109, NM(2075), t83006, SITE(51675)); t83006; });
Value P15_45110 = (truthy(({ const Value t83009 = G.PLAN2_5293; !truthy(t83009) ? t83009 : Value(({ Value t83008 = lengthOf(G.PLAN2_5293, SITE(51678)); less(t83008, get(course2_45102, NM(126), SITE(51679)), 1); })); })) ? G.PLAN2_5293 : (G.PLAN2_5293 = ({ const Value t83007[] = {add(get(course2_45102, NM(126), SITE(51676)), Value(1.0))}; construct(global(NM(205), SITE(51677)), t83007, uint32_t(1)); })));
(void)({ Value t83010 = get(m3_45109, NM(2011), SITE(51680)); f5454(q2_45108, course2_45102, g_45106, b_45107, t83010, get(course2_45102, NM(2020), SITE(51681)), P15_45110); });
double s2_45111 = 0.0; double t_45112 = 0.0;
while ((({ double t83011 = s2_45111; less(Value(t83011), get(course2_45102, NM(85), SITE(51682)), 0); }) && (t_45112 < 3600.0))) {
{
double k_45113 = ({ Value t83014 = get(course2_45102, NM(126), SITE(51683)); Jmin(num(t83014), double(i32(({ double t83013 = ({ double t83012 = s2_45111; (t83012 + (num(get(m3_45109, NM(296), SITE(51684))) * 0.1)); }); (t83013 / num(get(course2_45102, NM(655), SITE(51685)))); })) | i32(0.0))); }); Value lim9_45114 = element(P15_45110, k_45113); double over25_45115 = (num(get(m3_45109, NM(296), SITE(51686))) - num(lim9_45114)); Value v_45116 = get(m3_45109, NM(296), SITE(51687));
(void)({ const Value t83015 = m3_45109; ({ const Value t83016[] = {Value(G.DT_5292), Value(((over25_45115 > (-0.1)) ? 0.0 : 1.0)), ((over25_45115 > 0.2) ? ({ const Value t83017[] = {Value((over25_45115 * 0.6))}; call(G.clamp28_5280, undefined, t83017, uint32_t(1)); }) : Value(0.0)), ({ Value t83020 = get(course2_45102, NM(648), SITE(51688)); element(t83020, ({ Value t83019 = get(course2_45102, NM(126), SITE(51689)); Jmin(num(t83019), double(i32(({ double t83018 = s2_45111; (t83018 / num(get(course2_45102, NM(655), SITE(51690)))); })) | i32(0.0))); })); }), ({ Value t83023 = get(course2_45102, NM(732), SITE(51691)); element(t83023, ({ Value t83022 = get(course2_45102, NM(126), SITE(51692)); Jmin(num(t83022), double(i32(({ double t83021 = s2_45111; (t83021 / num(get(course2_45102, NM(655), SITE(51693)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_45102, NM(2020), SITE(51694))}; invoke(t83015, NM(2009), SITE(51695), t83016, uint32_t(7)); }); });
if (truthy(({ const Value t83024 = slows2_45105; !truthy(t83024) ? t83024 : Value((over25_45115 > 0.2)); }))) {
(void)({ const Value t83025[] = {Value(s2_45111), Value((num(v_45116) - num(get(m3_45109, NM(296), SITE(51696)))))}; call(slows2_45105, undefined, t83025, uint32_t(2)); });
}
(void)(s2_45111 = ({ double t83027 = s2_45111; (t83027 + ({ double t83026 = (num(add(v_45116, get(m3_45109, NM(296), SITE(51697)))) / 2.0); (t83026 * G.DT_5292); })); }));
(void)(t_45112 = ({ double t83028 = t_45112; (t83028 + G.DT_5292); }));
}
}
return ({ double t83031 = t_45112; (t83031 - ({ double t83030 = ({ double t83029 = s2_45111; (t83029 - num(get(course2_45102, NM(85), SITE(51698)))); }); (t83030 / Jmax(1.0, num(get(m3_45109, NM(296), SITE(51699))))); })); });
}
// function 158095
Value w5458(const Call& c) { (void)c;     Value a2_45135 = c[0]; Value b_45136 = c[1]; 
return Value(({ double t83089 = std::fabs((({ Value t83087 = get(a2_45135, NM(2011), SITE(51756)); (num(t83087) / num(get(f5453(get(a2_45135, NM(532), SITE(51757))), NM(2011), SITE(51758)))); }) - 1.0)); (t83089 - std::fabs((({ Value t83088 = get(b_45136, NM(2011), SITE(51759)); (num(t83088) / num(get(f5453(get(b_45136, NM(532), SITE(51760))), NM(2011), SITE(51761)))); }) - 1.0))); }));
}
// function 165348
Value w5494(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_45326 = c.fn->held_()[0];  Value k_45333 = c[0]; 
return ({ const Value t83432[] = {L5_45326, k_45333}; call(G.of3_5490, undefined, t83432, uint32_t(2)); });
}
// card2 165640
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45457 = c[0]; Value t83651 = c[1]; if (t83651.undef()) t83651 = Value(object()); const Value t83652 = t83651; needObject(t83652); Value next3_45458 = get(t83652, NM(113), SITE(52232)); Value t83653 = get(t83652, NM(677), SITE(52233)); if (t83653.undef()) t83653 = TX(2); Value level2_45459 = t83653; Value career2_45460 = get(t83652, NM(2085), SITE(52234)); Value best2_45461 = get(t83652, NM(2086), SITE(52235)); Value two11_45462 = get(t83652, NM(736), SITE(52236)); 
Value r4_45463 = get(get(h4_45457, NM(219), SITE(52237)), NM(2087), SITE(52238)); Value c2_45464 = get(h4_45457, NM(1831), SITE(52239)); Value me_45465 = ({ const Value t83656 = ({ const Value t83654 = get(r4_45463, NM(871), SITE(52240)); ({ const Value t83655[] = {Value(function(w5515, "", 1, {}, 2))}; invoke(t83654, NM(208), SITE(52241), t83655, uint32_t(1)); }); }); truthy(t83656) ? t83656 : Value(object()); }); bool out10_45466 = !!truthy(get(r4_45463, NM(143), SITE(52242))); Value km_45467 = ({ const Value t83657[] = {get(c2_45464, NM(85), SITE(52243))}; call(G.lengthOf_5480, undefined, t83657, uint32_t(1)); }); Value gone2_45468 = ({ const Value t83658[] = {Value(Jmax(0.0, ({ Value t83660 = get(c2_45464, NM(85), SITE(52244)); (num(t83660) - num(({ const Value t83659 = get(get(h4_45457, NM(219), SITE(52245)), NM(12), SITE(52246)); truthy(t83659) ? t83659 : Value(0.0); }))); })))}; call(G.lengthOf_5480, undefined, t83658, uint32_t(1)); }); Value win3_45470 = element(get(r4_45463, NM(871), SITE(52247)), 0.0); Value line10_45471 = ({ Value t83662; t83662 = ({ const Value t83665 = ({ const Value t83663 = get(get(h4_45457, NM(219), SITE(52248)), NM(1567), SITE(52249)); ({ const Value t83664[] = {Value(function(w5517, "", 1, {win3_45470}, 2))}; invoke(t83663, NM(208), SITE(52250), t83664, uint32_t(1)); }); }); if (t83665.none()) goto L83661; get(t83665, NM(49), SITE(52251)); }); L83661: t83662; });
Value sub3_45472 = ({ const Value t83675 = ({ const Value t83673 = listed({(out10_45466 ? glue({(equal(get(r4_45463, NM(143), SITE(52252)), TX(2936)) ? TX(2934) : TX(2935)), TX(2937), gone2_45468, TX(2938), km_45467, TX(2884)}) : glue({({ const Value t83666[] = {get(c2_45464, NM(91), SITE(52253))}; call(G.esc2_5497, undefined, t83666, uint32_t(1)); }), TX(2835), km_45467, TX(2884)})), (truthy(get(me_45465, NM(2088), SITE(52255))) ? glue({TX(2939), get(me_45465, NM(2088), SITE(52254)), TX(2940)}) : TX(2)), (truthy(get(r4_45463, NM(1985), SITE(52258))) ? glue({get(r4_45463, NM(1985), SITE(52256)), TX(67), (less(get(r4_45463, NM(1985), SITE(52257)), Value(1.0), 1) ? TX(2941) : TX(2942)), TX(2884)}) : TX(2)), (truthy(({ Value t83669; t83669 = ({ const Value t83670 = best2_45461; if (t83670.none()) goto L83668; get(t83670, NM(174), SITE(52261)); }); L83668: t83669; })) ? glue({(truthy(get(best2_45461, NM(1398), SITE(52259))) ? TX(2943) : TX(2944)), TX(67), ({ const Value t83667[] = {get(best2_45461, NM(174), SITE(52260))}; call(G.clock3_5498, undefined, t83667, uint32_t(1)); }), TX(2884)}) : TX(2)), (truthy(two11_45462) ? ({ const Value t83671[] = {get(two11_45462, NM(49), SITE(52262))}; call(G.esc2_5497, undefined, t83671, uint32_t(1)); }) : TX(2)), (truthy(two11_45462) ? ({ const Value t83672[] = {get(two11_45462, NM(1521), SITE(52263))}; call(G.esc2_5497, undefined, t83672, uint32_t(1)); }) : TX(2))}); ({ const Value t83674[] = {global(NM(332), SITE(52264))}; invoke(t83673, NM(70), SITE(52265), t83674, uint32_t(1)); }); }); ({ const Value t83676[] = {TX(67)}; invoke(t83675, NM(17), SITE(52266), t83676, uint32_t(1)); }); });
return glue({TX(2945), (out10_45466 ? TX(2946) : (equal(get(r4_45463, NM(1145), SITE(52269)), Value(1.0)) ? TX(2947) : glue({({ const Value t83677[] = {get(r4_45463, NM(1145), SITE(52267))}; call(G.NTH_5473, undefined, t83677, uint32_t(1)); }), TX(2938), get(r4_45463, NM(267), SITE(52268))}))), TX(2948), sub3_45472, TX(2949), level2_45459, TX(2950), get(G.U_21, NM(126), SITE(52270)), TX(2951), ({ const Value t83680 = ({ const Value t83678 = get(r4_45463, NM(871), SITE(52271)); ({ const Value t83679[] = {Value(function(w5518, "", 1, {win3_45470}, 2))}; invoke(t83678, NM(16), SITE(52272), t83679, uint32_t(1)); }); }); ({ const Value t83681[] = {TX(2)}; invoke(t83680, NM(17), SITE(52273), t83681, uint32_t(1)); }); }), TX(2952), (truthy(line10_45471) ? glue({TX(2953), ({ const Value t83682[] = {get(win3_45470, NM(91), SITE(52274))}; call(G.esc2_5497, undefined, t83682, uint32_t(1)); }), TX(2954), ({ const Value t83683[] = {line10_45471}; call(G.esc2_5497, undefined, t83683, uint32_t(1)); }), TX(2804)}) : TX(2)), TX(2955), (truthy(career2_45460) ? TX(2956) : (truthy(({ Value t83685; t83685 = ({ const Value t83686 = two11_45462; if (t83686.none()) goto L83684; get(t83686, NM(736), SITE(52276)); }); L83684: t83685; })) ? glue({TX(2957), (truthy(get(two11_45462, NM(1892), SITE(52275))) ? TX(2958) : TX(2)), TX(2959)}) : glue({TX(2960), (truthy(next3_45458) ? TX(2961) : TX(2962)), TX(2963)}))), TX(2849)});
}
// week2 172091
Value f5572(Value s2_45812, Box* stamp3_45680, Box* die2_45686, Box* own9_45681, Box* fell_45736, Box* note2_45673, Box* cap5_45698, Box* RIVALS2_45672, Box* he2_45696, Box* his2_45697, Box* a2_45694) { Globals& G = *now_; 
Value now5_45813 = ({ const Value t84296[] = {s2_45812}; call(stamp3_45680->v, undefined, t84296, uint32_t(1)); }); Value f3_45814 = get(s2_45812, NM(2158), SITE(52890)); Value d_45815 = get(f3_45814, NM(2161), SITE(52891));
if (truthy(d_45815)) {
{
Value D11_45819 = ({ Value t84297 = G.DOOMED_131; element(t84297, get(d_45815, NM(152), SITE(52892))); }); Value c2_45820 = ({ const Value t84298[] = {s2_45812, get(d_45815, NM(80), SITE(52893))}; call(own9_45681->v, undefined, t84298, uint32_t(2)); });
if (truthy(({ const Value t84303 = ({ const Value t84302 = ({ Value t84300; t84300 = ({ const Value t84301 = c2_45820; if (t84301.none()) goto L84299; get(t84301, NM(2161), SITE(52894)); }); L84299: t84300; }); !truthy(t84302) ? t84302 : Value(equal(get(d_45815, NM(1621), SITE(52895)), TX(272))); }); !truthy(t84303) ? t84303 : Value((less(get(c2_45820, NM(2001), SITE(52896)), Value(0.0), 2) || less(get(c2_45820, NM(2008), SITE(52897)), Value(0.0), 2))); }))) {
(void)f5565(s2_45812, c2_45820, TX(3063), stamp3_45680, note2_45673);
}
if ((!truthy(c2_45820) && !equal(get(d_45815, NM(1621), SITE(52898)), TX(3059)))) {
{
if ((equal(get(d_45815, NM(1621), SITE(52899)), TX(272)) || equal(get(d_45815, NM(1621), SITE(52900)), TX(3030)))) {
(void)f5566(s2_45812, get(d_45815, NM(152), SITE(52901)));
} else {
(void)({ const Value t84304 = null; set(f3_45814, NM(2161), t84304, SITE(52902)); t84304; });
}
}
} else {
if (equal(get(d_45815, NM(1621), SITE(52903)), TX(3030))) {
(void)({ const Value t84305 = made(SHAPE(844), {TX(3058), get(d_45815, NM(152), SITE(52904)), get(D11_45819, NM(2171), SITE(52905)), get(D11_45819, NM(2172), SITE(52906)), listed({TX(3064), TX(3065)}), listed({TX(3066), TX(3067)})}); set(s2_45812, NM(244), t84305, SITE(52907)); t84305; });
} else {
if (truthy(({ const bool t84306 = ((equal(get(d_45815, NM(1621), SITE(52908)), TX(3068)) && less(get(d_45815, NM(81), SITE(52909)), now5_45813, 2)) && !truthy(get(s2_45812, NM(244), SITE(52910)))); !t84306 ? Value(t84306) : f5659(s2_45812, own9_45681, stamp3_45680); }))) {
(void)({ const Value t84307 = made(SHAPE(844), {TX(3043), get(d_45815, NM(152), SITE(52911)), (equal(get(D11_45819, NM(1633), SITE(52912)), TX(3071)) ? TX(3069) : TX(3070)), get(D11_45819, NM(2173), SITE(52913)), listed({TX(3072), get(D11_45819, NM(2174), SITE(52914))}), listed({TX(3073), TX(3074)})}); set(s2_45812, NM(244), t84307, SITE(52915)); t84307; });
} else {
if ((equal(get(d_45815, NM(1621), SITE(52916)), TX(3059)) && less(get(d_45815, NM(81), SITE(52917)), now5_45813, 2))) {
{
Value l_45821 = ({ const Value t84310 = ({ const Value t84308 = global(NM(50), SITE(52918)); ({ const Value t84309[] = {get(s2_45812, NM(2175), SITE(52919))}; invoke(t84308, NM(1419), SITE(52920), t84309, uint32_t(1)); }); }); invoke(t84310, NM(212), SITE(52921), nullptr, uint32_t(0)); }); Value n3_45822 = ({ const Value t84315 = ({ Value t84312; t84312 = ({ const Value t84314 = element(l_45821, std::floor(({ Value t84313 = f5573(Value(5.0), die2_45686, s2_45812, now5_45813); (num(t84313) * num(lengthOf(l_45821, SITE(52922)))); }))); if (t84314.none()) goto L84311; get(t84314, NM(126), SITE(52923)); }); L84311: t84312; }); truthy(t84315) ? t84315 : TX(3075); });
(void)({ const Value t84316[] = {s2_45812, glue({TX(3076), n3_45822, TX(3039), ({ const Value t84317[] = {get(D11_45819, NM(594), SITE(52924))}; call(cap5_45698->v, undefined, t84317, uint32_t(1)); }), TX(67), get(D11_45819, NM(2176), SITE(52925)), TX(2884)})}; call(note2_45673->v, undefined, t84316, uint32_t(2)); });
(void)f5566(s2_45812, get(d_45815, NM(152), SITE(52926)));
}
}
}
}
}
}
}
Value t_45817 = ({ Value t84319; t84319 = ({ const Value t84320 = get(f3_45814, NM(2167), SITE(52927)); if (t84320.none()) goto L84318; ({ const Value t84321[] = {Value(function(w5574, "", 1, {now5_45813}, 2))}; invoke(t84320, NM(208), SITE(52928), t84321, uint32_t(1)); }); }); L84318: t84319; });
if (truthy(t_45817)) {
{
(void)({ const Value t84322[] = {s2_45812, ({ Value t84328 = get(({ Value t84323 = G.DOOMED_131; element(t84323, get(t_45817, NM(152), SITE(52929))); }), NM(2177), SITE(52930)); element(t84328, ({ const Value t84324 = t_45817; const double t84326 = num(get(t84324, NM(126), SITE(52931))); const double t84327 = (t84326 + 1.0); set(t84324, NM(126), Value(t84327), SITE(52932)); t84326; })); })}; call(note2_45673->v, undefined, t84322, uint32_t(2)); });
(void)({ const Value t84330 = ({ Value t84329 = add(now5_45813, Value(5.0)); add(t84329, Value(std::floor((num(f5573(Value(6.0), die2_45686, s2_45812, now5_45813)) * 6.0)))); }); set(t_45817, NM(81), t84330, SITE(52933)); t84330; });
}
}
if ((!truthy(get(s2_45812, NM(244), SITE(52934))) && less(now5_45813, Value(3.0), 1))) {
for (Keys t84331(G.KITS_130); t84331.next();) { Value k_45824 = t84331.now();
{
if (truthy(({ const Value t84338 = ({ const Value t84336 = element(f5607(s2_45812), k_45824); truthy(t84336) ? t84336 : Value(less(({ const Value t84335 = ({ Value t84333; t84333 = ({ const Value t84334 = get(f3_45814, NM(2169), SITE(52935)); if (t84334.none()) goto L84332; element(t84334, k_45824); }); L84332: t84333; }); truthy(t84335) ? t84335 : Value(0.0); }), now5_45813, 1)); }); truthy(t84338) ? t84338 : Value(({ Value t84337 = get(s2_45812, NM(91), SITE(52936)); less(t84337, Value((12.0 * num(get(element(G.KITS_130, k_45824), NM(2178), SITE(52937))))), 0); })); }))) {
continue;
}
Value mine7_45825 = ({ const Value t84339 = get(s2_45812, NM(1516), SITE(52938)); ({ const Value t84340[] = {Value(function(w5575, "", 1, {k_45824}, 2))}; invoke(t84339, NM(73), SITE(52939), t84340, uint32_t(1)); }); });
if (({ Value t84343 = f5573(get(element(G.KITS_130, k_45824), NM(6), SITE(52940)), die2_45686, s2_45812, now5_45813); less(t84343, Value((truthy(mine7_45825) ? 0.4 : (0.25 / num(lengthOf(({ const Value t84341 = global(NM(50), SITE(52941)); ({ const Value t84342[] = {G.KITS_130}; invoke(t84341, NM(112), SITE(52942), t84342, uint32_t(1)); }); }), SITE(52943)))))), 1); })) {
continue;
}
Value r4_45826 = ({ const Value t84346 = ({ const Value t84344 = global(NM(50), SITE(52944)); ({ const Value t84345[] = {RIVALS2_45672->v}; invoke(t84344, NM(112), SITE(52945), t84345, uint32_t(1)); }); }); ({ const Value t84347[] = {Value(function(w5576, "", 1, {s2_45812}, 2))}; invoke(t84346, NM(70), SITE(52946), t84347, uint32_t(1)); }); }); Value ways3_45827 = ({ Arr* t84348 = array(4); t84348->push(TX(2618)); spread(t84348, (less(get(get(s2_45812, NM(2179), SITE(52947)), NM(2180), SITE(52948)), Value(0.0), 0) ? listed({TX(1593)}) : Value(array()))); spread(t84348, (truthy(lengthOf(get(s2_45812, NM(1516), SITE(52949)), SITE(52950))) ? listed({TX(622)}) : Value(array()))); spread(t84348, (truthy(lengthOf(r4_45826, SITE(52951))) ? listed({TX(3077)}) : Value(array()))); Value{t84348}; }); Value w_45828 = element(ways3_45827, std::floor(({ Value t84349 = f5573(Value(9.0), die2_45686, s2_45812, now5_45813); (num(t84349) * num(lengthOf(ways3_45827, SITE(52952)))); }))); Value R6_45829 = element(RIVALS2_45672->v, element(r4_45826, std::floor(({ Value t84350 = f5573(Value(11.0), die2_45686, s2_45812, now5_45813); (num(t84350) * num(lengthOf(r4_45826, SITE(52953)))); })))); const Value t84351 = listOf(element(get(element(G.KITS_130, k_45824), NM(2131), SITE(52954)), w_45828)); Value title_45831 = element(t84351, 0.0); Value text2_45832 = element(t84351, 1.0);
(void)({ const Value t84353 = made(SHAPE(846), {TX(3040), k_45824, f5577(title_45831, R6_45829, he2_45696, his2_45697), f5577(text2_45832, R6_45829, he2_45696, his2_45697), listed({TX(3078), (truthy(mine7_45825) ? TX(3079) : glue({TX(3080), ({ const Value t84352[] = {get(element(G.KITS_130, k_45824), NM(6), SITE(52955))}; call(a2_45694->v, undefined, t84352, uint32_t(1)); }), TX(2884)}))}), listed({TX(3081), TX(3082)})}); set(s2_45812, NM(244), t84353, SITE(52956)); t84353; });
break;
}
}
}
return undefined;
}
Value w5572(const Call& c) { (void)c; Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45686 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45681 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45736 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45673 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45672 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45696 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45697 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45694 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5572(c[0], stamp3_45680, die2_45686, own9_45681, fell_45736, note2_45673, cap5_45698, RIVALS2_45672, he2_45696, his2_45697, a2_45694)); }
// function 171861
Value w5632(const Call& c) { (void)c;   const Value d_45977 = c.fn->held_()[0];  Value g_45981 = c[0]; 
return Value(({ Value t84761 = get(g_45981, NM(1146), SITE(53374)); !equal(t84761, get(d_45977, NM(80), SITE(53375))); }));
}
// function 171959
Value w5643(const Call& c) { (void)c;     Value x2_46018 = c[0]; 
return get(x2_46018, NM(815), SITE(53494));
}
// function 171979
Value w5647(const Call& c) { (void)c;   const Value eid_46025 = c.fn->held_()[0];  Value x_46028 = c[0]; 
return Value(({ Value t84937 = get(x_46028, NM(80), SITE(53518)); equal(t84937, Value(num(eid_46025))); }));
}
// run9 173159
Value w5701(const Call& c) { (void)c;     Value v_46190 = c[0]; Value a2_46191 = restArgs(c, 1); 
return (equal(Value(kindOf(v_46190)), TX(505)) ? ({ Arr* t85274 = array(1); spread(t85274, a2_46191); const Value t85274r = call(v_46190, undefined, t85274->a, uint32_t(t85274->n)); keep(t85274); t85274r; }) : v_46190);
}
// after 173222
Value f5707(Value s2_46211, Value id_46212, Value k_46213, Box* ctx_46088, Box* n3_46087, Value D11_46086) { Globals& G = *now_; 
Value c2_46214 = element(G.SCENES_5718, id_46212);
if (!truthy(get(c2_46214, NM(1340), SITE(53898)))) {
return Value(array());
}
Value s1_46215 = ({ const Value t85309[] = {s2_46211}; call(global(NM(2203), SITE(53899)), undefined, t85309, uint32_t(1)); });
(void)({ const Value t85310 = k_46213; put(get(get(s1_46215, NM(2212), SITE(53900)), NM(2138), SITE(53901)), id_46212, t85310); t85310; });
Value x_46216 = f5697(s1_46215, n3_46087, D11_46086);
if (equal(id_46212, TX(3235))) {
(void)({ Value t85312 = get(x_46216, NM(116), SITE(53905)); ({ const Value t85311 = get(get(get(s2_46211, NM(2212), SITE(53902)), NM(116), SITE(53903)), NM(100), SITE(53904)); set(t85312, NM(100), t85311, SITE(53906)); t85311; }); });
}
return ({ const Value t85313 = c2_46214; ({ const Value t85314[] = {x_46216, k_46213}; invoke(t85313, NM(1340), SITE(53907), t85314, uint32_t(2)); }); });
}
Value w5707(const Call& c) { (void)c; Box* ctx_46088 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_46087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_46086 = c.fn->held_()[2]; return Value(f5707(c[0], c[1], c[2], ctx_46088, n3_46087, D11_46086)); }
// function 173516
Value w5746(const Call& c) { (void)c;   const Value c2_46340 = c.fn->held_()[0];  Value f3_46370 = c[0]; 
return Value(less(element(c2_46340, f3_46370), Value(0.0), 2));
}
// function 173720
Value w5770(const Call& c) { (void)c;     Value y_46431 = c[0]; 
return get(y_46431, NM(400), SITE(54441));
}
// function 174200
Value w5808(const Call& c) { (void)c;   const Value id2_46581 = c.fn->held_()[0];  Value g_46582 = c[0]; 
return Value(equal(get(g_46582, NM(1914), SITE(54785)), id2_46581));
}
// function 175715
Value w5889(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46849 = c.fn->held_()[0];  Value id_46864 = c[0]; 
return Value((!truthy(({ const Value t87409[] = {id_46864}; call(G.isRival_5874, undefined, t87409, uint32_t(1)); })) || ({ Value t87411 = get(element(get(s2_46849, NM(2181), SITE(55798)), id_46864), NM(143), SITE(55799)); less(t87411, ({ const Value t87410[] = {s2_46849}; call(G.stamp2_5870, undefined, t87410, uint32_t(1)); }), 2); })));
}
// function 177715
Value w6055(const Call& c) { (void)c;     Value p2_47475 = c[0]; 
(void)({ const Value t89579 = p2_47475; ({ const Value t89580[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.03), TX(4145)}; invoke(t89579, NM(61), SITE(57848), t89580, uint32_t(5)); }); });
for (Walk t89581(listed({Value(0.12), Value(1.1)})); t89581.next();) { Value a2_47476 = t89581.now();
(void)({ const Value t89582 = p2_47475; ({ const Value t89583[] = {listed({listed({a2_47476, Value(0.0)}), listed({a2_47476, Value((-0.16))}), listed({add(a2_47476, Value(0.001)), Value(0.0)})}), TX(1843), Value(0.02)}; invoke(t89582, NM(117), SITE(57849), t89583, uint32_t(3)); }); });
}
return undefined;
}
// function 177758
Value w6077(const Call& c) { (void)c;     Value p2_47498 = c[0]; 
return ({ const Value t89641 = p2_47498; ({ const Value t89642[] = {Value(0.115), Value(0.014), Value(function(w6078, "", 1, {}, 2))}; invoke(t89641, NM(638), SITE(57877), t89642, uint32_t(3)); }); });
}
// function 178643
Value w6131(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47714 = truthy(c.fn->held_()[0]); const Value t_47716 = c.fn->held_()[1];  Value p2_47722 = c[0]; 
return (clu_47714 ? ({ const Value t90100[] = {p2_47722, made(SHAPE(1008), {Value(less(t_47716, Value(2.5), 1))})}; call(G.clutch_2451, undefined, t90100, uint32_t(2)); }) : ({ const Value t90101[] = {p2_47722}; call(G.gears_2488, undefined, t90101, uint32_t(1)); }));
}
// idle3 181062
Value f6335(Value t_48376, Value P15_48377, Value s2_48378) { 
Value l_48379 = listed({listed({TX(1125), made(SHAPE(185), {TX(1078), TX(4579)})}), listed({TX(1385), made(SHAPE(185), {TX(4621), TX(4378)})}), listed({TX(1213)}), listed({TX(1446)}), listed({TX(509), made(SHAPE(182), {TX(1231)})}), listed({TX(1400)}), listed({TX(636), made(SHAPE(182), {TX(636)})})}); double q2_48380 = (num(t_48376) / 7.4); double i_48381 = std::floor(q2_48380); const Value t92049 = listOf(element(l_48379, ({ Value t92048 = add(Value((i_48381 * 3.0)), ({ const Value t92047 = get(s2_48378, NM(126), SITE(59204)); truthy(t92047) ? t92047 : Value(0.0); })); Jmod(num(t92048), num(lengthOf(l_48379, SITE(59205)))); }))); Value pose4_48382 = element(t92049, 0.0); Value o_48383 = element(t92049, 1.0);
return ({ Obj* t92050 = object(6); t92050->put(NM(425), TX(3155)); t92050->put(NM(7), get(P15_48377, NM(690), SITE(59206))); t92050->put(NM(361), pose4_48382); t92050->put(NM(174), Value(((q2_48380 - i_48381) * 7.4))); t92050->put(NM(370), Value(1.0)); copyInto(t92050, o_48383); Value{t92050}; });
}
Value w6335(const Call& c) { (void)c;  return Value(f6335(c[0], c[1], c[2])); }
// function 182693
Value w6575(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49175 = c.fn->held_()[0]; const Value n3_49176 = c.fn->held_()[1]; const Value c2_49174 = c.fn->held_()[2];  Value p3_49197 = c[0]; 
return ({ const Value t93700[] = {p3_49197, get(G23_49175, NM(532), SITE(60244)), n3_49176, Value(0.4), get(c2_49174, NM(1232), SITE(60245))}; call(G.wheel4_2437, undefined, t93700, uint32_t(5)); });
}
// function 183297
Value w6659(const Call& c) { (void)c;   const Value mem_49489 = c.fn->held_()[0];  Value a2_49499 = c[0]; Value b_49500 = c[1]; 
return Value(({ Value t94200 = ({ const Value t94198 = element(mem_49489, a2_49499); !t94198.none() ? t94198 : Value((-99.0)); }); (num(t94200) - num(({ const Value t94199 = element(mem_49489, b_49500); !t94199.none() ? t94199 : Value((-99.0)); }))); }));
}
// function 185616
Value w6733(const Call& c) { (void)c;   const Value a2_49826 = c.fn->held_()[0]; const Value t_49834 = c.fn->held_()[1];  const Value t94820 = listOf(c[0]); Value w_49837 = element(t94820, 0.0); Value q2_49838 = element(t94820, 1.0); Value n3_49839 = c[1]; 
return ({ Obj* t94821 = object(6); t94821->put(NM(425), w_49837); t94821->put(NM(7), add(a2_49826, q2_49838)); t94821->put(NM(370), Value((-1.0))); t94821->put(NM(361), (less(t_49834, Value(1.6), 0) ? TX(1400) : element(listed({TX(1432), TX(1265), TX(1417)}), n3_49839))); t94821->put(NM(174), add(t_49834, Value((num(n3_49839) * 0.3)))); copyInto(t94821, (equal(n3_49839, Value(1.0)) ? made(SHAPE(561), {Value(1.0)}) : Value(0.0))); Value{t94821}; });
}
// party 185680
Value f6750(Value c2_49907, Value d_49908) { Globals& G = *now_; 
const Value t94891 = c2_49907; needObject(t94891); Value P15_49909 = get(t94891, NM(892), SITE(61054)); Value G23_49910 = get(t94891, NM(678), SITE(61055)); Value a2_49911 = ({ const Value t94892[] = {P15_49909, Value(2.2)}; call(G.spot6_6418, undefined, t94892, uint32_t(2)); }); double tall2_49912 = (((less(get(G23_49910, NM(2419), SITE(61056)), Value(1.3), 1) || less(get(G23_49910, NM(227), SITE(61057)), Value(1.6), 1)) || equal(get(G23_49910, NM(227), SITE(61058)), Value(true))) ? 0.0 : 1.0); double len3_49913 = 13.8; double A3_49914 = 5.3; double B14_49915 = 8.3; Value table11_49916 = add(a2_49911, Value(0.98)); Value view10_49917 = listed({Value((num(add(add(get(G23_49910, NM(394), SITE(61059)), a2_49911), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1043), {Value(len3_49913), listed({Value(A3_49914), Value(B14_49915)}), Value(function(w6751, "view", 1, {Value(A3_49914), Value(B14_49915), P15_49909, view10_49917}, 2)), listed({listed({Value(0.6), TX(3159), TX(4903)}), listed({Value(2.2), TX(3161), TX(4910)}), listed({Value((B14_49915 + 0.8)), TX(3160), TX(4911)})}), listed({listed({Value(0.2), TX(4898), Value((-2.0))}), listed({Value((B14_49915 + 0.9)), TX(1661), Value(3.0), Value(0.7), Value((B14_49915 + 3.0))}), listed({Value(11.8), TX(1184), Value(0.0), Value(0.6)})}), Value(function(w6752, "at", 1, {Value(B14_49915), G23_49910, Value(tall2_49912), a2_49911, Value(A3_49914), table11_49916, P15_49909, d_49908}, 0))});
}
// begin 392
Value w6988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64640)))) {
return null;
}
if (truthy(({ const Value t98353 = get(G.CHIP_48, NM(514), SITE(64641)); !truthy(t98353) ? t98353 : Value(equal(get(get(G.CHIP_48, NM(514), SITE(64642)), NM(2428), SITE(64643)), self)); }))) {
{
Value x2_50690 = ({ const Value t98354 = get(G.CHIP_48, NM(514), SITE(64644)); ({ const Value t98355[] = {Value(Jround(({ Value t98356 = get(self, NM(4), SITE(64645)); (num(t98356) * num(get(self, NM(473), SITE(64646)))); }))), Value(Jround(({ Value t98358 = ({ Value t98357 = get(self, NM(140), SITE(64647)); add(t98357, get(self, NM(394), SITE(64648))); }); (num(t98358) * num(get(self, NM(473), SITE(64649)))); })))}; invoke(t98354, NM(1293), SITE(64650), t98355, uint32_t(2)); }); });
(void)({ const Value t98359 = x2_50690; ({ const Value t98360[] = {get(self, NM(473), SITE(64651)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64652)), Value(0.0), Value(0.0)}; invoke(t98359, NM(118), SITE(64653), t98360, uint32_t(6)); }); });
return x2_50690;
}
}
Value x_50687 = get(self, NM(7), SITE(64654)); double W9_50688 = Jround(({ Value t98361 = get(self, NM(4), SITE(64655)); (num(t98361) * num(get(self, NM(473), SITE(64656)))); })); double H7_50689 = Jround(({ Value t98363 = ({ Value t98362 = get(self, NM(140), SITE(64657)); add(t98362, get(self, NM(394), SITE(64658))); }); (num(t98363) * num(get(self, NM(473), SITE(64659)))); }));
if ((!equal(get(get(self, NM(547), SITE(64660)), NM(29), SITE(64661)), Value(W9_50688)) || !equal(get(get(self, NM(547), SITE(64662)), NM(42), SITE(64663)), Value(H7_50689)))) {
{
(void)({ const double t98364 = W9_50688; set(get(self, NM(547), SITE(64664)), NM(29), Value(t98364), SITE(64665)); t98364; });
(void)({ const double t98365 = H7_50689; set(get(self, NM(547), SITE(64666)), NM(42), Value(t98365), SITE(64667)); t98365; });
}
}
(void)({ const Value t98366 = x_50687; ({ const Value t98367[] = {get(self, NM(473), SITE(64668)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64669)), Value(0.0), Value(0.0)}; invoke(t98366, NM(118), SITE(64670), t98367, uint32_t(6)); }); });
(void)({ const Value t98368 = x_50687; ({ const Value t98369[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64671)), ({ Value t98370 = get(self, NM(140), SITE(64672)); add(t98370, get(self, NM(394), SITE(64673))); })}; invoke(t98368, NM(1928), SITE(64674), t98369, uint32_t(4)); }); });
return x_50687;
}
// function 955
Value w7081(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_51007 = c.fn->held_()[0]; const Value all6_51008 = c.fn->held_()[1];  Value k_51015 = c[0]; 
bool na_51016 = (equal(k_51015, TX(2681)) && equal(get(car3_51007, NM(2073), SITE(65270)), TX(1330))); Value c2_51017 = element(all6_51008, (equal(k_51015, TX(2681)) ? (na_51016 ? TX(1667) : TX(5228)) : k_51015));
if (!truthy(c2_51017)) {
return null;
}
Value o_51018 = ({ Arr* t99082 = array(1); spread(t99082, c2_51017); Value{t99082}; });
(void)({ const Value t99083 = (na_51016 ? TX(5400) : element(G.SIDE_116, k_51015)); put(o_51018, Value(1.0), t99083); t99083; });
return o_51018;
}
// constructor 1310
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51295 = c[0]; 
(void)({ const Value t99638 = ({ const Value t99637[] = {el2_51295}; construct(G.Surface_53, t99637, uint32_t(1)); }); set(self, NM(103), t99638, SITE(65832)); t99638; });
(void)({ const double t99639 = 60.0; set(self, NM(13), Value(t99639), SITE(65833)); t99639; });
(void)({ const Value t99640 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t99640, SITE(65834)); t99640; });
return self;
}
// spot7 1532
Value f7170(Value i_51493, Value clk2_51410, Value mix40_51411, Value a0_51466, Value a1_51467, double n3_51481, Value x_51462, Value r4_51464, Value q2_51472, Value y_51463) { 
Value a2_51494 = ({ const Value t99957[] = {({ const Value t99958[] = {a0_51466, a1_51467, Value((num(i_51493) / n3_51481))}; call(mix40_51411, undefined, t99958, uint32_t(3)); })}; call(clk2_51410, undefined, t99957, uint32_t(1)); });
return listed({add(x_51462, Value(((std::cos(num(a2_51494)) * num(r4_51464)) * num(q2_51472)))), add(y_51463, Value(((std::sin(num(a2_51494)) * num(r4_51464)) * num(q2_51472))))});
}
// function 1728
Value w7189(const Call& c) { (void)c;   const Value p_51593 = c.fn->held_()[0]; const Value names6_51595 = c.fn->held_()[1];  const Value t100244 = listOf(c[0]); Value x_51596 = element(t100244, 0.0); Value y_51597 = element(t100244, 1.0); Value i_51598 = c[1]; 
(void)({ const Value t100245 = p_51593; ({ const Value t100246[] = {x_51596, y_51597, Value(22.5), TX(5551)}; invoke(t100245, NM(349), SITE(66261), t100246, uint32_t(4)); }); });
(void)({ const Value t100247 = p_51593; ({ const Value t100248[] = {x_51596, y_51597, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1310), {Value(4.0), element(names6_51595, i_51598), TX(5611), Value(1.3), TX(5599), Value(6.8), Value(0.56)})}; invoke(t100247, NM(589), SITE(66262), t100248, uint32_t(6)); }); });
return undefined;
}
// cut3 2235
Value f7223(Value X_51831, double y_51832, double w_51833, double h4_51834, double c2_51835) { 
return listed({Value(((num(X_51831) - (w_51833 / 2.0)) + c2_51835)), Value((y_51832 - (h4_51834 / 2.0))), Value((num(add(X_51831, Value((w_51833 / 2.0)))) - c2_51835)), Value((y_51832 - (h4_51834 / 2.0))), add(X_51831, Value((w_51833 / 2.0))), Value(((y_51832 - (h4_51834 / 2.0)) + c2_51835)), add(X_51831, Value((w_51833 / 2.0))), Value(((y_51832 + (h4_51834 / 2.0)) - c2_51835)), Value((num(add(X_51831, Value((w_51833 / 2.0)))) - c2_51835)), Value((y_51832 + (h4_51834 / 2.0))), Value(((num(X_51831) - (w_51833 / 2.0)) + c2_51835)), Value((y_51832 + (h4_51834 / 2.0))), Value((num(X_51831) - (w_51833 / 2.0))), Value(((y_51832 + (h4_51834 / 2.0)) - c2_51835)), Value((num(X_51831) - (w_51833 / 2.0))), Value(((y_51832 - (h4_51834 / 2.0)) + c2_51835))});
}
// max 2282
Value w7227(const Call& c) { (void)c;      
return Value(6000.0);
}
// back 2661
Value w7259(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1];  Value p_52082 = c[0]; Value S44_52083 = c[1]; Value D11_52084 = c[2]; 
Value I2_52085 = TX(5519); Value st6_52086 = made(SHAPE(1271), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101589 = listOf(get(self, NM(1013), SITE(67044))); Value X_52087 = element(t101589, 0.0); Value Y_52088 = element(t101589, 1.0); Value w_52089 = element(t101589, 2.0); Value h4_52090 = element(t101589, 3.0);
(void)({ const Value t101590 = p_52082; ({ const Value t101591[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101592 = p_52082; ({ const Value t101593[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5904), TX(5905), TX(5645)}; invoke(t101592, NM(335), SITE(67045), t101593, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101590, NM(509), SITE(67046), t101591, uint32_t(5)); }); });
(void)({ const Value t101594 = p_52082; ({ const Value t101595[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101596 = p_52082; ({ const Value t101597[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5906), TX(5907), TX(5908)}; invoke(t101596, NM(335), SITE(67047), t101597, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t101594, NM(509), SITE(67048), t101595, uint32_t(5)); }); });
for (Walk t101598(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(67049))})); t101598.next();) { const Value t101599 = listOf(t101598.now()); Value x_52094 = element(t101599, 0.0); Value y_52095 = element(t101599, 1.0); Value r5_52096 = element(t101599, 2.0);
{
(void)({ const Value t101600 = p_52082; ({ const Value t101601[] = {x_52094, y_52095, add(r5_52096, Value(3.4)), TX(5909)}; invoke(t101600, NM(349), SITE(67050), t101601, uint32_t(4)); }); });
(void)({ const Value t101602 = p_52082; ({ const Value t101603[] = {x_52094, y_52095, add(r5_52096, Value(2.0)), ({ const Value t101604 = p_52082; ({ const Value t101605[] = {x_52094, y_52095, add(r5_52096, Value(2.0))}; invoke(t101604, NM(1848), SITE(67051), t101605, uint32_t(3)); }); })}; invoke(t101602, NM(349), SITE(67052), t101603, uint32_t(4)); }); });
(void)({ const Value t101606 = p_52082; ({ const Value t101607[] = {x_52094, y_52095, r5_52096, TX(5910), TX(5911)}; invoke(t101606, NM(930), SITE(67053), t101607, uint32_t(5)); }); });
}
}
(void)({ const Value t101608 = p_52082; ({ const Value t101609[] = {S44_52083, get(S44_52083, NM(24), SITE(67054)), get(S44_52083, NM(130), SITE(67055)), Value(63.0), Value(5.0), TX(5912)}; invoke(t101608, NM(1121), SITE(67056), t101609, uint32_t(6)); }); });
(void)({ const Value t101610 = p_52082; ({ const Value t101611[] = {S44_52083, Value(65.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_52085, I2_52085, I2_52085}), TX(5913)})}; invoke(t101610, NM(2748), SITE(67057), t101611, uint32_t(3)); }); });
(void)({ const Value t101612 = p_52082; ({ const Value t101613[] = {S44_52083, Value(45.0), Value(11.4), I2_52085, made(SHAPE(1298), {st6_52086, TX(5914)})}; invoke(t101612, NM(2749), SITE(67058), t101613, uint32_t(5)); }); });
(void)({ const Value t101614 = p_52082; ({ const Value t101615[] = {TX(5463), Value((-76.0)), Value(14.0), Value(6.6), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101614, NM(440), SITE(67059), t101615, uint32_t(6)); }); });
(void)({ const Value t101616 = p_52082; ({ const Value t101617[] = {add(TX(5534), get(S44_52083, NM(2750), SITE(67060))), Value((-76.0)), Value(22.6), Value(6.0), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101616, NM(440), SITE(67061), t101617, uint32_t(6)); }); });
const Value t101618 = listOf(get(self, NM(329), SITE(67062))); Value a2_52091 = element(t101618, 0.0); Value b_52092 = element(t101618, 1.0); Value r4_52093 = element(t101618, 2.0);
(void)({ const Value t101619[] = {p_52082, a2_52091, b_52092, r4_52093, Value(280.0), made(SHAPE(1327), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_52086, I2_52085, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51440, undefined, t101619, uint32_t(6)); });
(void)({ const Value t101620 = p_52082; ({ const Value t101621[] = {get(U2_51421, NM(126), SITE(67063)), a2_52091, add(b_52092, Value(27.0)), Value(6.6), TX(5915), made(SHAPE(1301), {Value(34.0)})}; invoke(t101620, NM(440), SITE(67064), t101621, uint32_t(6)); }); });
(void)({ const Value t101622 = p_52082; ({ const Value t101623[] = {Value(((num(X_52087) - (num(w_52089) / 2.0)) - 3.0)), Value(((num(Y_52088) - (num(h4_52090) / 2.0)) - 3.0)), add(w_52089, Value(6.0)), add(h4_52090, Value(6.0)), Value(5.0), TX(5519), TX(5544)}; invoke(t101622, NM(488), SITE(67065), t101623, uint32_t(7)); }); });
(void)({ const Value t101624 = p_52082; ({ const Value t101625[] = {Value((num(X_52087) - (num(w_52089) / 2.0))), Value((num(Y_52088) - (num(h4_52090) / 2.0))), w_52089, h4_52090, Value(3.0), TX(5916), TX(5917)}; invoke(t101624, NM(488), SITE(67066), t101625, uint32_t(7)); }); });
return undefined;
}
// back 2826
Value w7272(const Call& c) { (void)c; Value self = c.self;  const Value figured_51440 = c.fn->held_()[0]; const Value U2_51421 = c.fn->held_()[1]; const Value clk2_51410 = c.fn->held_()[2]; const Value TOP17_51432 = c.fn->held_()[3]; const Value bodyOf3_51422 = c.fn->held_()[4];  Value p_52192 = c[0]; Value S44_52193 = c[1]; Value D11_52194 = c[2]; 
Value W9_52195 = TX(5948); Value st6_52196 = made(SHAPE(1271), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101850 = p_52192; ({ const Value t101851[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101852 = p_52192; ({ const Value t101853[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5949), TX(4446), TX(1916)}; invoke(t101852, NM(335), SITE(67197), t101853, uint32_t(7)); }); }), TX(5890), Value(1.4)}; invoke(t101850, NM(509), SITE(67198), t101851, uint32_t(5)); }); });
(void)({ const Value t101854 = p_52192; ({ const Value t101855[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5623), TX(5645), Value(1.0)}; invoke(t101854, NM(509), SITE(67199), t101855, uint32_t(5)); }); });
(void)({ const Value t101856[] = {p_52192, Value((-58.0)), Value(2.0), Value(55.0), f7163(D11_52194, TOP17_51432, bodyOf3_51422), made(SHAPE(1325), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_52196, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51440, undefined, t101856, uint32_t(6)); });
(void)({ const Value t101857 = p_52192; ({ const Value t101858[] = {get(U2_51421, NM(126), SITE(67200)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5950)}; invoke(t101857, NM(440), SITE(67201), t101858, uint32_t(5)); }); });
(void)({ const Value t101859 = p_52192; ({ const Value t101860[] = {S44_52193, get(S44_52193, NM(24), SITE(67202)), get(S44_52193, NM(130), SITE(67203)), Value(52.6), Value(3.8), TX(5951)}; invoke(t101859, NM(1121), SITE(67204), t101860, uint32_t(6)); }); });
(void)({ const Value t101861 = p_52192; ({ const Value t101862[] = {S44_52193, Value(55.0), made(SHAPE(1326), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_52195, W9_52195, TX(5952)}), Value(5.0), TX(5795)})}; invoke(t101861, NM(2748), SITE(67205), t101862, uint32_t(3)); }); });
(void)({ const Value t101863 = p_52192; ({ const Value t101864[] = {S44_52193, Value(40.0), Value(11.2), W9_52195, made(SHAPE(1298), {st6_52196, TX(5795)})}; invoke(t101863, NM(2749), SITE(67206), t101864, uint32_t(5)); }); });
(void)({ const Value t101865 = p_52192; ({ const Value t101866[] = {add(add(TX(5534), get(S44_52193, NM(2750), SITE(67207))), TX(5953)), Value(58.0), Value((-20.0)), Value(6.0), TX(5950), made(SHAPE(1301), {Value(44.0)})}; invoke(t101865, NM(440), SITE(67208), t101866, uint32_t(6)); }); });
{ double k_52197 = 0.0;
for (; (k_52197 <= 4.0); (k_52197 = (k_52197 + 1.0))) {
{
Value w_52198 = ({ const Value t101868[] = {Value((212.0 - (16.0 * k_52197)))}; call(clk2_51410, undefined, t101868, uint32_t(1)); }); double c2_52199 = std::cos(num(w_52198)); double s2_52200 = std::sin(num(w_52198));
(void)({ const Value t101869 = p_52192; ({ const Value t101870[] = {((k_52197 > 3.0) ? TX(5954) : W9_52195), Value((truthy(Jmod(k_52197, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_52199 * 55.0))), Value((2.0 + (s2_52200 * 55.0))), Value((58.0 + (c2_52199 * 50.5))), Value((2.0 + (s2_52200 * 50.5)))}; invoke(t101869, NM(49), SITE(67209), t101870, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_52192, NM(382), SITE(67210))) && ((5.4 * num(get(p_52192, NM(152), SITE(67211)))) > 5.0))) {
(void)({ const Value t101871 = p_52192; ({ const Value t101872[] = {TX(3365), Value(58.0), Value(64.0), Value(5.4), TX(5950), made(SHAPE(186), {Value(5.0)})}; invoke(t101871, NM(440), SITE(67212), t101872, uint32_t(6)); }); });
} else {
(void)({ const Value t101873 = p_52192; ({ const Value t101874[] = {TX(5955), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_52192, NM(152), SITE(67213)))))), TX(5950)}; invoke(t101873, NM(626), SITE(67214), t101874, uint32_t(5)); }); });
}
for (Walk t101875(get(self, NM(1262), SITE(67215))); t101875.next();) { const Value t101876 = listOf(t101875.now()); Value X_52201 = element(t101876, 0.0); Value y_52202 = element(t101876, 1.0);
for (Walk t101877(listed({Value((-1.0)), Value(1.0)})); t101877.next();) { Value d_52203 = t101877.now();
{
{ double k_52204 = 0.0;
for (; (k_52204 <= 4.0); (k_52204 = (k_52204 + 1.0))) {
{
Value w_52205 = ({ const Value t101879[] = {Value((num(d_52203) * (130.0 - (20.0 * k_52204))))}; call(clk2_51410, undefined, t101879, uint32_t(1)); }); double c2_52206 = std::cos(num(w_52205)); double s2_52207 = std::sin(num(w_52205)); bool hot3_52208 = (less(X_52201, Value(0.0), 0) ? (less(d_52203, Value(0.0), 0) ? (k_52204 == 4.0) : (k_52204 == 0.0)) : (k_52204 == 0.0));
(void)({ const Value t101880 = p_52192; ({ const Value t101881[] = {(hot3_52208 ? TX(5954) : W9_52195), Value((truthy(Jmod(k_52204, 2.0)) ? 1.0 : 2.0)), add(X_52201, Value((c2_52206 * 27.0))), add(y_52202, Value((s2_52207 * 27.0))), add(X_52201, Value((c2_52206 * (truthy(Jmod(k_52204, 2.0)) ? 23.4 : 21.0)))), add(y_52202, Value((s2_52207 * (truthy(Jmod(k_52204, 2.0)) ? 23.4 : 21.0))))}; invoke(t101880, NM(49), SITE(67216), t101881, uint32_t(6)); }); });
}
} }
(void)({ const Value t101882 = p_52192; ({ const Value t101883[] = {(less(X_52201, Value(0.0), 0) ? (less(d_52203, Value(0.0), 0) ? TX(5494) : TX(5491)) : (less(d_52203, Value(0.0), 0) ? TX(4147) : TX(1829))), add(X_52201, Value((num(d_52203) * 11.0))), Value((num(y_52202) - 28.0)), Value(5.2), TX(5950), made(SHAPE(1316), {Value(20.0), Value(5.0)})}; invoke(t101882, NM(440), SITE(67217), t101883, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 3507
Value w7337(const Call& c) { (void)c;   const Value p_52638 = c.fn->held_()[0];  const Value t102935 = listOf(c[0]); Value c2_52654 = element(t102935, 0.0); Value on14_52655 = element(t102935, 1.0); Value i_52656 = c[1]; 
return ({ const Value t102936 = p_52638; ({ const Value t102937[] = {Value((-3.4)), Value(((-52.0) + (num(i_52656) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on14_52655) ? c2_52654 : TX(5645))}; invoke(t102936, NM(488), SITE(67819), t102937, uint32_t(6)); }); });
}
// back 3580
Value w7344(const Call& c) { (void)c;   const Value figured_51440 = c.fn->held_()[0]; const Value SOFT11_51428 = c.fn->held_()[1]; const Value U2_51421 = c.fn->held_()[2]; const double PI42_51436 = num(c.fn->held_()[3]); const Value TOP17_51432 = c.fn->held_()[4]; const Value bodyOf3_51422 = c.fn->held_()[5];  Value p_52704 = c[0]; Value S44_52705 = c[1]; Value D11_52706 = c[2]; 
Value W9_52707 = TX(5481); Value x_52708 = get(p_52704, NM(7), SITE(67866));
(void)({ const Value t103016 = p_52704; ({ const Value t103017[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t103018 = p_52704; ({ const Value t103019[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(6107), TX(6080), TX(1897)}; invoke(t103018, NM(335), SITE(67867), t103019, uint32_t(7)); }); }), TX(5799), Value(1.4)}; invoke(t103016, NM(509), SITE(67868), t103017, uint32_t(5)); }); });
(void)({ const Value t103020 = p_52704; ({ const Value t103021[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t103022 = p_52704; ({ const Value t103023[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(6108), TX(6109), TX(6110)}; invoke(t103022, NM(335), SITE(67869), t103023, uint32_t(7)); }); }), TX(6111), Value(1.2)}; invoke(t103020, NM(509), SITE(67870), t103021, uint32_t(5)); }); });
(void)({ const Value t103024 = p_52704; ({ const Value t103025[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4421)}; invoke(t103024, NM(120), SITE(67871), t103025, uint32_t(5)); }); });
(void)({ const Value t103026 = p_52704; ({ const Value t103027[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t103028 = p_52704; ({ const Value t103029[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(6112), TX(6113), TX(6114)}; invoke(t103028, NM(335), SITE(67872), t103029, uint32_t(7)); }); })}; invoke(t103026, NM(349), SITE(67873), t103027, uint32_t(4)); }); });
(void)({ const Value t103030 = p_52704; ({ const Value t103031[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(6111)}; invoke(t103030, NM(48), SITE(67874), t103031, uint32_t(5)); }); });
(void)({ const Value t103032 = p_52704; ({ const Value t103033[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5544)}; invoke(t103032, NM(349), SITE(67875), t103033, uint32_t(4)); }); });
(void)({ const Value t103034 = p_52704; ({ const Value t103035[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(408), TX(5791)}; invoke(t103034, NM(930), SITE(67876), t103035, uint32_t(5)); }); });
(void)({ const Value t103036 = p_52704; ({ const Value t103037[] = {Value(72.0), Value(8.0), Value(61.0), TX(5544)}; invoke(t103036, NM(349), SITE(67877), t103037, uint32_t(4)); }); });
(void)({ const Value t103038 = p_52704; ({ const Value t103039[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t103040 = p_52704; ({ const Value t103041[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t103040, NM(312), SITE(67878), t103041, uint32_t(3)); }); })}; invoke(t103038, NM(48), SITE(67879), t103039, uint32_t(5)); }); });
(void)({ const Value t103042 = p_52704; ({ const Value t103043[] = {Value(72.0), Value(8.0), Value(58.0), TX(408), TX(5791)}; invoke(t103042, NM(930), SITE(67880), t103043, uint32_t(5)); }); });
Value km_52709 = f7164(D11_52706, TOP17_51432, bodyOf3_51422);
(void)({ const Value t103044[] = {p_52704, Value((-64.0)), Value(8.0), Value(61.0), km_52709, made(SHAPE(1337), {Value((-132.0)), Value(132.0), Value(11.5), SOFT11_51428, Value((less(km_52709, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_51440, undefined, t103044, uint32_t(6)); });
(void)({ const Value t103045 = p_52704; ({ const Value t103046[] = {get(U2_51421, NM(126), SITE(67881)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_52707}; invoke(t103045, NM(440), SITE(67882), t103046, uint32_t(5)); }); });
(void)({ const Value t103047 = p_52704; ({ const Value t103048[] = {S44_52705, Value(54.0), made(SHAPE(1300), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_52707, W9_52707, W9_52707})})}; invoke(t103047, NM(2748), SITE(67883), t103048, uint32_t(3)); }); });
(void)({ const Value t103049 = p_52704; ({ const Value t103050[] = {S44_52705, get(S44_52705, NM(24), SITE(67884)), get(S44_52705, NM(130), SITE(67885)), Value(47.0), Value(2.6), TX(6066)}; invoke(t103049, NM(1121), SITE(67886), t103050, uint32_t(6)); }); });
(void)({ const Value t103051 = p_52704; ({ const Value t103052[] = {S44_52705, Value(36.0), Value(11.5), W9_52707, made(SHAPE(1313), {SOFT11_51428})}; invoke(t103051, NM(2749), SITE(67887), t103052, uint32_t(5)); }); });
(void)({ const Value t103053 = p_52704; ({ const Value t103054[] = {TX(5941), Value(72.0), Value((-10.0)), Value(7.2), W9_52707}; invoke(t103053, NM(440), SITE(67888), t103054, uint32_t(5)); }); });
(void)({ const Value t103055 = p_52704; ({ const Value t103056[] = {add(TX(5534), get(S44_52705, NM(2750), SITE(67889))), Value(72.0), Value(30.0), Value(7.0), TX(6115)}; invoke(t103055, NM(440), SITE(67890), t103056, uint32_t(5)); }); });
(void)({ const Value t103057 = x_52708; invoke(t103057, NM(35), SITE(67891), nullptr, uint32_t(0)); });
(void)({ const Value t103058 = x_52708; ({ const Value t103059[] = {Value((-64.0)), Value(63.0)}; invoke(t103058, NM(187), SITE(67892), t103059, uint32_t(2)); }); });
(void)({ const Value t103060 = x_52708; ({ const Value t103061[] = {Value(PI42_51436)}; invoke(t103060, NM(279), SITE(67893), t103061, uint32_t(1)); }); });
(void)({ const Value t103062 = p_52704; ({ const Value t103063[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_52707}; invoke(t103062, NM(488), SITE(67894), t103063, uint32_t(6)); }); });
(void)({ const Value t103064 = x_52708; invoke(t103064, NM(40), SITE(67895), nullptr, uint32_t(0)); });
(void)({ const Value t103065 = p_52704; ({ const Value t103066[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5527), TX(5690)}; invoke(t103065, NM(488), SITE(67896), t103066, uint32_t(7)); }); });
(void)({ const Value t103067 = p_52704; ({ const Value t103068[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5690)}; invoke(t103067, NM(488), SITE(67897), t103068, uint32_t(6)); }); });
{ double i_52710 = 1.0;
for (; (i_52710 < 5.0); (i_52710 = (i_52710 + 1.0))) {
(void)({ const Value t103070 = p_52704; ({ const Value t103071[] = {TX(6116), Value(1.0), Value(137.0), Value((70.0 - (i_52710 * 17.0))), Value(142.0), Value((70.0 - (i_52710 * 17.0)))}; invoke(t103070, NM(49), SITE(67898), t103071, uint32_t(6)); }); });
} }
for (Walk t103072(listed({Value((-146.0))})); t103072.next();) { Value X_52711 = t103072.now();
{
(void)({ const Value t103073 = p_52704; ({ const Value t103074[] = {X_52711, Value(52.0), Value(9.6), TX(5527)}; invoke(t103073, NM(349), SITE(67899), t103074, uint32_t(4)); }); });
(void)({ const Value t103075 = p_52704; ({ const Value t103076[] = {X_52711, Value(52.0), Value(8.6), ({ const Value t103077 = p_52704; ({ const Value t103078[] = {X_52711, Value(43.0), X_52711, Value(61.0), TX(6117), TX(6118)}; invoke(t103077, NM(335), SITE(67900), t103078, uint32_t(6)); }); })}; invoke(t103075, NM(349), SITE(67901), t103076, uint32_t(4)); }); });
(void)({ const Value t103079 = p_52704; ({ const Value t103080[] = {X_52711, Value(52.0), Value(4.6), TX(6119)}; invoke(t103079, NM(349), SITE(67902), t103080, uint32_t(4)); }); });
}
}
return undefined;
}
// has10 4563
double f7383(Value k_52965, Value ch2_52956) { Globals& G = *now_; 
return (truthy(({ Value t103552; t103552 = ({ const Value t103553 = element(G.STAR_143, ch2_52956); if (t103553.none()) goto L103551; ({ const Value t103554[] = {k_52965}; invoke(t103553, NM(443), SITE(68208), t103554, uint32_t(1)); }); }); L103551: t103552; })) ? 1.0 : 0.0);
}
// live 5077
Value w7458(const Call& c) { Globals& G = *now_; (void)c;     Value p_53336 = c[0]; Value S44_53337 = c[1]; Value D11_53338 = c[2]; Value v_53339 = c[3]; 
Value t_53340 = get(v_53339, NM(174), SITE(68672));
(void)({ const Value t104236 = listed({({ const Value t104232[] = {t_53340}; call(G.oilP_154, undefined, t104232, uint32_t(1)); }), ({ const Value t104233[] = {t_53340}; call(G.oilT_155, undefined, t104233, uint32_t(1)); }), ({ const Value t104234[] = {t_53340}; call(G.water_156, undefined, t104234, uint32_t(1)); }), ({ const Value t104235[] = {t_53340, D11_53338}; call(G.fuel_157, undefined, t104235, uint32_t(2)); })}); ({ const Value t104237[] = {Value(function(w7459, "", 2, {p_53336}, 2))}; invoke(t104236, NM(21), SITE(68673), t104237, uint32_t(1)); }); });
(void)({ const Value t104238 = p_53336; ({ const Value t104239[] = {Value((-40.0)), Value(1.0), ({ const Value t104240 = p_53336; ({ const Value t104241[] = {S44_53337, get(v_53339, NM(0), SITE(68674))}; invoke(t104240, NM(1510), SITE(68675), t104241, uint32_t(2)); }); }), TX(5566), Value(78.0), Value(4.2), TX(6184), Value(0.0)}; invoke(t104238, NM(1520), SITE(68676), t104239, uint32_t(8)); }); });
(void)({ const Value t104242 = p_53336; ({ const Value t104243[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4655)}; invoke(t104242, NM(349), SITE(68677), t104243, uint32_t(4)); }); });
(void)({ const Value t104244 = p_53336; ({ const Value t104245[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(6185)}; invoke(t104244, NM(48), SITE(68678), t104245, uint32_t(5)); }); });
(void)({ const Value t104246 = p_53336; ({ const Value t104247[] = {get(v_53339, NM(38), SITE(68679)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t104248 = v_53339; ({ const Value t104249[] = {TX(6186), TX(6187)}; invoke(t104248, NM(190), SITE(68680), t104249, uint32_t(2)); }); }), ({ Obj* t104250 = object(2); copyInto(t104250, G.DIN_167); t104250->put(NM(1961), Value(21.0)); Value{t104250}; })}; invoke(t104246, NM(2747), SITE(68681), t104247, uint32_t(6)); }); });
(void)({ const Value t104251 = p_53336; ({ const Value t104252[] = {get(v_53339, NM(1119), SITE(68682)), Value((-28.0)), Value(53.5), Value(15.5), TX(6186), ({ Obj* t104253 = object(2); copyInto(t104253, G.DIN_167); t104253->put(NM(1961), Value(46.0)); Value{t104253}; })}; invoke(t104251, NM(2747), SITE(68683), t104252, uint32_t(6)); }); });
(void)({ const Value t104254 = p_53336; ({ const Value t104255[] = {get(v_53339, NM(2755), SITE(68684)), Value((-28.0)), Value(68.5), Value(7.5), TX(6188), made(SHAPE(1342), {Value(1.0)})}; invoke(t104254, NM(39), SITE(68685), t104255, uint32_t(6)); }); });
return undefined;
}
// pos 5701
Value w7501(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53575 = c[0]; Value r4_53576 = c[1]; 
Value f3_53577 = ({ const Value t105236[] = {Value((num(r4_53576) / num(get(S44_53575, NM(130), SITE(69302)))))}; call(G.clamp2_136, undefined, t105236, uint32_t(1)); });
return listed({({ const Value t105237 = self; ({ const Value t105238[] = {f3_53577}; invoke(t105237, NM(481), SITE(69303), t105238, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t105239 = self; ({ const Value t105240[] = {f3_53577}; invoke(t105239, NM(145), SITE(69304), t105240, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// back 6143
Value w7533(const Call& c) { (void)c; Value self = c.self;    Value p_53778 = c[0]; Value S44_53779 = c[1]; 
Value x_53780 = get(p_53778, NM(7), SITE(69690));
(void)({ const Value t105867 = p_53778; ({ const Value t105868[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null}; invoke(t105867, NM(488), SITE(69691), t105868, uint32_t(6)); }); });
(void)({ const Value t105869 = p_53778; ({ const Value t105870[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(3.6)}; invoke(t105869, NM(2774), SITE(69692), t105870, uint32_t(5)); }); });
(void)({ const Value t105871 = p_53778; ({ const Value t105872[] = {Value((-141.0)), Value((-99.0)), Value(282.0), Value(198.0), Value(10.0), null, TX(6292), Value(1.4)}; invoke(t105871, NM(488), SITE(69693), t105872, uint32_t(8)); }); });
for (Walk t105873(listed({listed({Value((-131.0)), Value((-89.0))}), listed({Value(131.0), Value((-89.0))}), listed({Value((-131.0)), Value(89.0)}), listed({Value(131.0), Value(89.0)})})); t105873.next();) { const Value t105874 = listOf(t105873.now()); Value a2_53782 = element(t105874, 0.0); Value b_53783 = element(t105874, 1.0);
(void)({ const Value t105875 = p_53778; ({ const Value t105876[] = {a2_53782, b_53783, Value(4.4), Value((num(a2_53782) * num(b_53783)))}; invoke(t105875, NM(2759), SITE(69694), t105876, uint32_t(4)); }); });
}

(void)f7534(113.0, TX(5544), TX(6505), x_53780);
(void)({ const Value t105877 = x_53780; invoke(t105877, NM(35), SITE(69695), nullptr, uint32_t(0)); });
(void)({ const Value t105878 = x_53780; ({ const Value t105879[] = {Value(0.0), Value(2.0)}; invoke(t105878, NM(187), SITE(69696), t105879, uint32_t(2)); }); });
(void)({ const Value t105880 = x_53780; ({ const Value t105881[] = {Value(0.94), Value(0.94)}; invoke(t105880, NM(188), SITE(69697), t105881, uint32_t(2)); }); });
(void)f7534(113.0, ({ const Value t105882 = p_53778; ({ const Value t105883[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(74.0), TX(6506), TX(6507)}; invoke(t105882, NM(335), SITE(69698), t105883, uint32_t(6)); }); }), undefined, x_53780);
(void)({ const Value t105884 = x_53780; invoke(t105884, NM(40), SITE(69699), nullptr, uint32_t(0)); });
(void)({ const Value t105885 = self; ({ const Value t105886[] = {p_53778, S44_53779, Value(function(w7535, "", 0, {}, 2))}; invoke(t105885, NM(275), SITE(69700), t105886, uint32_t(3)); }); });
(void)({ const Value t105887 = p_53778; ({ const Value t105888[] = {S44_53779, get(S44_53779, NM(24), SITE(69701)), get(S44_53779, NM(130), SITE(69702)), Value(98.6), Value(2.0), TX(6508)}; invoke(t105887, NM(1121), SITE(69703), t105888, uint32_t(6)); }); });
(void)({ const Value t105889 = p_53778; ({ const Value t105890[] = {S44_53779, Value(67.0), Value(14.0), TX(6508), made(SHAPE(1369), {made(SHAPE(1271), {Value(0.56), Value(0.13), Value(0.5)}), Value(((({ Value t105891 = get(S44_53779, NM(130), SITE(69704)); (num(t105891) / num(get(S44_53779, NM(2770), SITE(69705)))); }) > 13.0) ? 2.0 : 1.0))})}; invoke(t105889, NM(2749), SITE(69706), t105890, uint32_t(5)); }); });
for (Walk t105892(listed({Value((-1.0)), Value(1.0)})); t105892.next();) { Value m3_53787 = t105892.now();
(void)({ const Value t105893 = p_53778; ({ const Value t105894[] = {TX(6508), Value(1.2), Value((num(m3_53787) * 25.0)), Value(12.0), Value((num(m3_53787) * 25.0)), Value(47.0)}; invoke(t105893, NM(49), SITE(69707), t105894, uint32_t(6)); }); });
}
(void)({ const Value t105895 = p_53778; ({ const Value t105896[] = {TX(6508), Value(1.2), Value((-100.0)), Value(51.0), Value(100.0), Value(51.0)}; invoke(t105895, NM(49), SITE(69708), t105896, uint32_t(6)); }); });
(void)({ const Value t105897 = p_53778; ({ const Value t105898[] = {TX(6509), Value((-86.0)), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105897, NM(440), SITE(69709), t105898, uint32_t(6)); }); });
(void)({ const Value t105899 = p_53778; ({ const Value t105900[] = {TX(6510), Value(20.0), Value(60.5), Value(8.0), TX(6508), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t105899, NM(440), SITE(69710), t105900, uint32_t(6)); }); });
for (Walk t105901(listed({listed({Value((-93.0)), TX(6511)}), listed({Value((-31.0)), TX(6512)}), listed({Value(31.0), TX(6513)}), listed({Value(93.0), TX(6514)})})); t105901.next();) { const Value t105902 = listOf(t105901.now()); Value px3_53788 = element(t105902, 0.0); Value s2_53789 = element(t105902, 1.0);
{
(void)({ const Value t105903 = p_53778; ({ const Value t105904[] = {Value((num(px3_53788) - 14.0)), Value(82.0), Value(28.0), Value(11.0), Value(1.0), TX(6515)}; invoke(t105903, NM(488), SITE(69711), t105904, uint32_t(6)); }); });
(void)({ const double t105905 = 0.9; set(get(p_53778, NM(7), SITE(69712)), NM(30), Value(t105905), SITE(69713)); t105905; });
(void)({ const Value t105906 = p_53778; ({ const Value t105907[] = {s2_53789, px3_53788, Value(87.8), Value(8.0), TX(6516), made(SHAPE(1332), {TX(5979), Value(700.0), Value(25.0), Value(6.0)})}; invoke(t105906, NM(440), SITE(69714), t105907, uint32_t(6)); }); });
(void)({ const double t105908 = 1.0; set(get(p_53778, NM(7), SITE(69715)), NM(30), Value(t105908), SITE(69716)); t105908; });
}
}
return undefined;
}
// pos 6726
Value w7607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_54058 = c[0]; Value r4_54059 = c[1]; 
return listed({({ const Value t106711 = self; ({ const Value t106712[] = {({ const Value t106713[] = {Value((num(r4_54059) / num(get(S44_54058, NM(130), SITE(70255)))))}; call(G.clamp2_136, undefined, t106713, uint32_t(1)); })}; invoke(t106711, NM(481), SITE(70256), t106712, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// function 6738
Value w7610(const Call& c) { (void)c;   const Value p_54060 = c.fn->held_()[0]; const Value f3_54064 = c.fn->held_()[1];  Value i_54067 = c[0]; Value q2_54068 = c[1]; 
return ({ const Value t106732 = p_54060; ({ const Value t106733[] = {Value((78.0 + (num(i_54067) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_54068, f3_54064, 0) ? TX(6652) : TX(6646))}; invoke(t106732, NM(120), SITE(70273), t106733, uint32_t(5)); }); });
}
// constructor 8587
Value w7810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109079 = false; set(self, NM(220), Value(t109079), SITE(72573)); t109079; });
(void)({ const Value t109080 = Value(array()); set(self, NM(871), t109080, SITE(72574)); t109080; });
(void)({ const Value t109081 = construct(global(NM(653), SITE(72575)), nullptr, uint32_t(0)); set(self, NM(2251), t109081, SITE(72576)); t109081; });
(void)({ const double t109082 = 0.0; set(self, NM(126), Value(t109082), SITE(72577)); t109082; });
(void)({ const double t109083 = 0.0; set(self, NM(1294), Value(t109083), SITE(72578)); t109083; });
(void)({ const double t109084 = 0.0; set(self, NM(2334), Value(t109084), SITE(72579)); t109084; });
(void)({ const double t109085 = 0.0; set(self, NM(2808), Value(t109085), SITE(72580)); t109085; });
(void)({ const double t109086 = 0.0; set(self, NM(859), Value(t109086), SITE(72581)); t109086; });
(void)({ const Value t109087 = self; invoke(t109087, NM(478), SITE(72582), nullptr, uint32_t(0)); });
return self;
}
// fault 8675
Value w7829(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55110 = c[0]; Value t_55111 = c[1]; 
(void)(t_55111 = ({ const Value t109212 = Value(toStr(t_55111)); ({ const Value t109213[] = {Value(0.0), Value(900.0)}; invoke(t109212, NM(74), SITE(72692), t109213, uint32_t(2)); }); }));
Value id_55112 = ({ const Value t109214 = t_55111; ({ const Value t109215[] = {Value(0.0), Value(120.0)}; invoke(t109214, NM(74), SITE(72693), t109215, uint32_t(2)); }); }); Value n3_55113 = add(({ const Value t109218 = ({ const Value t109216 = get(self, NM(2251), SITE(72694)); ({ const Value t109217[] = {id_55112}; invoke(t109216, NM(75), SITE(72695), t109217, uint32_t(1)); }); }); truthy(t109218) ? t109218 : Value(0.0); }), Value(1.0));
(void)({ const Value t109219 = get(self, NM(2251), SITE(72696)); ({ const Value t109220[] = {id_55112, n3_55113}; invoke(t109219, NM(76), SITE(72697), t109220, uint32_t(2)); }); });
if ((((equal(n3_55113, Value(1.0)) || equal(n3_55113, Value(10.0))) || equal(n3_55113, Value(100.0))) || equal(n3_55113, Value(1000.0)))) {
(void)({ const Value t109221 = self; ({ const Value t109222[] = {k_55110, made(SHAPE(1398), {n3_55113, t_55111})}; invoke(t109221, NM(2255), SITE(72698), t109222, uint32_t(2)); }); });
}
return undefined;
}
// constructor 8836
Value w7852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109466 = null; set(self, NM(174), t109466, SITE(72949)); t109466; });
(void)({ const double t109467 = 0.0; set(self, NM(2649), Value(t109467), SITE(72950)); t109467; });
(void)({ const double t109468 = 0.0; set(self, NM(1294), Value(t109468), SITE(72951)); t109468; });
(void)({ const double t109469 = 0.0; set(self, NM(892), Value(t109469), SITE(72952)); t109469; });
(void)({ const Value t109470 = Value(array()); set(self, NM(177), t109470, SITE(72953)); t109470; });
(void)({ const double t109471 = 0.0; set(self, NM(819), Value(t109471), SITE(72954)); t109471; });
return self;
}
// function 8849
Value w7854(const Call& c) { (void)c;     Value a2_55177 = c[0]; Value b_55178 = c[1]; 
return Value((num(a2_55177) - num(b_55178)));
}
// span2 9094
Value w7889(const Call& c) { (void)c;     Value L5_55324 = c[0]; Value v_55325 = c[1]; Value way4_55326 = c[2]; 
double a2_55327 = 9.0; double b_55328 = (-9.0);
for (Walk t109779(L5_55324); t109779.next();) { Value l_55329 = t109779.now();
{ double i_55330 = 0.0; double j_55331 = (num(lengthOf(l_55329, SITE(73147))) - 1.0);
for (; ({ double t109782 = i_55330; less(Value(t109782), lengthOf(l_55329, SITE(73148)), 0); }); (void)(j_55331 = ({ const double t109780 = i_55330; i_55330 = (t109780 + 1.0); t109780; }))) {
{
Value p_55332 = element(l_55329, j_55331); Value q2_55333 = element(l_55329, i_55330);
if (({ bool t109783 = less(element(p_55332, way4_55326), v_55325, 1); !(t109783 == less(element(q2_55333, way4_55326), v_55325, 1)); })) {
{
Value x_55334 = ({ Value t109788 = element(p_55332, (1.0 - num(way4_55326))); add(t109788, Value(({ double t109787 = ({ double t109785 = ({ Value t109784 = element(q2_55333, (1.0 - num(way4_55326))); (num(t109784) - num(element(p_55332, (1.0 - num(way4_55326))))); }); (t109785 * (num(v_55325) - num(element(p_55332, way4_55326)))); }); (t109787 / ({ Value t109786 = element(q2_55333, way4_55326); (num(t109786) - num(element(p_55332, way4_55326))); })); }))); });
(void)(a2_55327 = Jmin(a2_55327, num(x_55334)));
(void)(b_55328 = Jmax(b_55328, num(x_55334)));
}
}
}
} }
}
return (({ double t109789 = b_55328; (t109789 > a2_55327); }) ? listed({Value(a2_55327), Value(b_55328)}) : null);
}
// open11 10046
Value w7940(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_55630 = c.fn->held_()[0];  Value X_55666 = c[0]; 
return ({ const Value t110505 = self; ({ const Value t110506[] = {K2_55630, X_55666}; invoke(t110505, NM(137), SITE(73728), t110506, uint32_t(2)); }); });
}
// den 10192
Value w7950(const Call& c) { (void)c;     Value k_55787 = c[0]; Value v_55788 = c[1]; Value c2_55789 = c[2]; 
return (less(k_55787, Value(0.0), 1) ? ({ const Value t110633 = v_55788; ({ const Value t110634[] = {Value(function(w7951, "", 2, {c2_55789, k_55787}, 2))}; invoke(t110633, NM(16), SITE(73817), t110634, uint32_t(1)); }); }) : v_55788);
}
// draw 10455
Value w7968(const Call& c) { (void)c;     Value x_55870 = c[0]; Value w_55871 = c[1]; Value h4_55872 = c[2]; 
Value g_55873 = ({ const Value t110814 = x_55870; ({ const Value t110815[] = {Value(0.0), Value(0.0), w_55871, Value((num(h4_55872) * 0.8))}; invoke(t110814, NM(301), SITE(73950), t110815, uint32_t(4)); }); });
(void)({ const Value t110816 = listed({listed({TX(6849), Value(0.0)}), listed({TX(6850), Value(0.28)}), listed({TX(6851), Value(0.5)}), listed({TX(6852), Value(0.68)}), listed({TX(6853), Value(0.86)}), listed({TX(6854), Value(1.0)})}); ({ const Value t110817[] = {Value(function(w7969, "", 1, {g_55873}, 2))}; invoke(t110816, NM(21), SITE(73951), t110817, uint32_t(1)); }); });
(void)({ const Value t110818 = g_55873; set(x_55870, NM(27), t110818, SITE(73952)); t110818; });
(void)({ const Value t110819 = x_55870; ({ const Value t110820[] = {Value(0.0), Value(0.0), w_55871, h4_55872}; invoke(t110819, NM(46), SITE(73953), t110820, uint32_t(4)); }); });
return undefined;
}
// isLoaded 10644
Value w7994(const Call& c) { (void)c;     Value o_55983 = c[0]; 
return Value(((equal(get(o_55983, NM(152), SITE(74041)), TX(1618)) && !truthy(get(o_55983, NM(1693), SITE(74042)))) && ({ Value t111015 = get(o_55983, NM(80), SITE(74043)); !equal(t111015, ({ 0.0; undefined; })); })));
}
// line 11531
Value w8102(const Call& c) { (void)c;     Value P15_56394 = c[0]; Value l_56395 = restArgs(c, 1); 
for (Walk t111740(l_56395); t111740.next();) { Value d_56396 = t111740.now();
(void)({ const Value t111741 = P15_56394; ({ const Value t111742[] = {d_56396, Value(0.5), TX(123), Value(0.75)}; invoke(t111741, NM(128), SITE(74259), t111742, uint32_t(4)); }); });
}
return undefined;
}
// back 13056
Value w8214(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56670 = c[0]; 
Value g_56671 = ({ const Value t113385[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t113385, uint32_t(7)); });
(void)({ const Value t113386[] = {P15_56670, g_56671, Value(222.0), Value(294.0), Value(3.0)}; call(G.one_488, undefined, t113386, uint32_t(5)); });
(void)({ const Value t113387 = P15_56670; ({ const Value t113388[] = {TX(7054), Value(2.0), TX(70), Value(0.9)}; invoke(t113387, NM(117), SITE(74736), t113388, uint32_t(4)); }); });
(void)({ const Value t113389 = P15_56670; ({ const Value t113390[] = {({ const Value t113391[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t113391, uint32_t(5)); }), Value(0.9), TX(123), Value(0.7)}; invoke(t113389, NM(117), SITE(74737), t113390, uint32_t(4)); }); });
(void)({ const Value t113392[] = {P15_56670, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_508, undefined, t113392, uint32_t(6)); });
(void)({ const Value t113393[] = {P15_56670, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_508, undefined, t113393, uint32_t(6)); });
(void)({ const Value t113394 = P15_56670; ({ const Value t113395[] = {TX(7055), Value(0.5), TX(123), Value(0.5)}; invoke(t113394, NM(117), SITE(74738), t113395, uint32_t(4)); }); });
(void)({ const Value t113396[] = {P15_56670, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(7028), Value(true), Value(1.4), TX(119)}; call(G.lam_7283, undefined, t113396, uint32_t(6)); });
(void)({ const Value t113397[] = {P15_56670, Value(54.0), Value(74.0), TX(119), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump_7286, undefined, t113397, uint32_t(7)); });
(void)({ const Value t113398[] = {P15_56670, Value(122.0), TX(121)}; call(G.plate_7287, undefined, t113398, uint32_t(3)); });
(void)({ const Value t113399 = P15_56670; ({ const Value t113400[] = {({ const Value t113401[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx3_445, undefined, t113401, uint32_t(5)); }), TX(59)}; invoke(t113399, NM(129), SITE(74739), t113400, uint32_t(2)); }); });
(void)({ const Value t113402[] = {P15_56670, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_489, undefined, t113402, uint32_t(6)); });
(void)({ const Value t113403[] = {P15_56670, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe_460, undefined, t113403, uint32_t(4)); });
return undefined;
}
// first 13591
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56759 = c[0]; 
(void)({ const Value t113905 = P15_56759; ({ const Value t113906[] = {TX(7076), Value(2.6), TX(152), Value(1.0)}; invoke(t113905, NM(117), SITE(74871), t113906, uint32_t(4)); }); });
(void)({ const Value t113907 = P15_56759; ({ const Value t113908[] = {TX(7077), Value(1.6), TX(152), Value(1.0)}; invoke(t113907, NM(117), SITE(74872), t113908, uint32_t(4)); }); });
(void)({ const Value t113909 = P15_56759; ({ const Value t113910[] = {({ const Value t113911[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx3_445, undefined, t113911, uint32_t(4)); }), TX(119)}; invoke(t113909, NM(129), SITE(74873), t113910, uint32_t(2)); }); });
return undefined;
}
// function 14458
Value w8322(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56915 = c.fn->held_()[0]; const Value O2_56916 = c.fn->held_()[1];   
{ double j_56917 = 0.0;
for (; (j_56917 < 9.0); (j_56917 = (j_56917 + 1.0))) {
{ double i_56918 = (-10.0);
for (; (i_56918 < 11.0); (i_56918 = (i_56918 + 1.0))) {
{
double x_56919 = ({ double t114705 = (i_56918 * 12.0); (t114705 + (double(i32(j_56917) & i32(1.0)) * 6.0)); }); double y_56920 = (294.0 + (j_56917 * 8.4)); double q2_56921 = Jmod((({ double t114706 = (i_56918 * 7.0); (t114706 + (j_56917 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114707 = P15_56915; ({ const Value t114708[] = {({ const Value t114709[] = {Value(x_56919), Value(y_56920), Value(6.6)}; call(G.ov3_446, undefined, t114709, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56921)}; invoke(t114707, NM(116), SITE(75127), t114708, uint32_t(2)); }); });
(void)({ const Value t114710 = P15_56915; ({ const Value t114711[] = {({ const Value t114712[] = {Value((x_56919 + 1.4)), Value((y_56920 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114712, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114710, NM(116), SITE(75128), t114711, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114713 = P15_56915; ({ const Value t114714[] = {O2_56916, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114713, NM(127), SITE(75129), t114714, uint32_t(4)); }); });
return undefined;
}
// vanback 14520
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56934 = c[0]; 
(void)({ const Value t114776 = P15_56934; ({ const Value t114777[] = {({ const Value t114778[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114778, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114776, NM(116), SITE(75148), t114777, uint32_t(3)); }); });
(void)({ const Value t114779 = P15_56934; ({ const Value t114780[] = {({ const Value t114781[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx3_445, undefined, t114781, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t114779, NM(116), SITE(75149), t114780, uint32_t(3)); }); });
(void)({ const Value t114782[] = {P15_56934, ({ const Value t114783[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t114783, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one_488, undefined, t114782, uint32_t(5)); });
(void)({ const Value t114784[] = {P15_56934, ({ const Value t114785[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan_447, undefined, t114785, uint32_t(5)); }), Value(function(w8330, "", 0, {P15_56934}, 2))}; call(G.inside3_452, undefined, t114784, uint32_t(3)); });
(void)({ const Value t114786 = P15_56934; ({ const Value t114787[] = {({ const Value t114788[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx3_445, undefined, t114788, uint32_t(5)); }), Value(0.7), TX(123), Value(0.5)}; invoke(t114786, NM(117), SITE(75150), t114787, uint32_t(4)); }); });
Value d_56935 = ({ const Value t114789[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan_447, undefined, t114789, uint32_t(5)); });
(void)({ const Value t114790 = P15_56934; ({ const Value t114791[] = {d_56935, TX(281), Value(0.5)}; invoke(t114790, NM(116), SITE(75151), t114791, uint32_t(3)); }); });
(void)({ const Value t114792 = P15_56934; ({ const Value t114793[] = {d_56935, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t114792, NM(127), SITE(75152), t114793, uint32_t(4)); }); });
(void)({ const Value t114794 = P15_56934; ({ const Value t114795[] = {d_56935, Value(0.5), TX(123), Value(0.6)}; invoke(t114794, NM(117), SITE(75153), t114795, uint32_t(4)); }); });
(void)({ const Value t114796[] = {P15_56934, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(7069), Value(false), Value(2.4)}; call(G.lam_7283, undefined, t114796, uint32_t(5)); });
(void)({ const Value t114797 = P15_56934; ({ const Value t114798[] = {({ const Value t114799[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_444, undefined, t114799, uint32_t(3)); }), TX(59)}; invoke(t114797, NM(129), SITE(75154), t114798, uint32_t(2)); }); });
(void)({ const Value t114800[] = {P15_56934, Value(67.0)}; call(G.plate_7287, undefined, t114800, uint32_t(2)); });
(void)({ const Value t114801 = P15_56934; ({ const Value t114802[] = {TX(287), ({ const Value t114803[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx3_445, undefined, t114803, uint32_t(5)); })}; invoke(t114801, NM(133), SITE(75155), t114802, uint32_t(2)); }); });
(void)({ const Value t114804[] = {P15_56934, Value(98.0), Value(238.0)}; call(G.tops_524, undefined, t114804, uint32_t(3)); });
(void)({ const Value t114805 = P15_56934; ({ const Value t114806[] = {TX(7130), Value(3.0), TX(92), Value(1.0)}; invoke(t114805, NM(128), SITE(75156), t114806, uint32_t(4)); }); });
(void)({ const Value t114807 = P15_56934; ({ const Value t114808[] = {TX(7131), Value(0.7), TX(70), Value(0.5)}; invoke(t114807, NM(128), SITE(75157), t114808, uint32_t(4)); }); });
return undefined;
}
// draw 16435
Value w8478(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57337 = c[0]; 
(void)({ const Value t117169 = P15_57337; ({ const Value t117170[] = {({ const Value t117171[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t117171, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t117169, NM(117), SITE(75976), t117170, uint32_t(4)); }); });
(void)({ const Value t117172 = P15_57337; ({ const Value t117173[] = {({ const Value t117174[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117174, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t117172, NM(117), SITE(75977), t117173, uint32_t(4)); }); });
(void)({ const Value t117175 = P15_57337; ({ const Value t117176[] = {({ const Value t117177[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t117177, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t117175, NM(117), SITE(75978), t117176, uint32_t(4)); }); });
(void)({ const Value t117178 = P15_57337; ({ const Value t117179[] = {({ const Value t117180[] = {TX(7348)}; call(G.s_576, undefined, t117180, uint32_t(1)); }), TX(119)}; invoke(t117178, NM(129), SITE(75979), t117179, uint32_t(2)); }); });
(void)({ const Value t117181 = P15_57337; ({ const Value t117182[] = {({ const Value t117183[] = {TX(7349)}; call(G.s_576, undefined, t117183, uint32_t(1)); }), TX(152)}; invoke(t117181, NM(129), SITE(75980), t117182, uint32_t(2)); }); });
(void)({ const Value t117184 = P15_57337; ({ const Value t117185[] = {({ const Value t117186[] = {TX(7350)}; call(G.s_576, undefined, t117186, uint32_t(1)); }), TX(70)}; invoke(t117184, NM(129), SITE(75981), t117185, uint32_t(2)); }); });
(void)({ const Value t117187 = P15_57337; ({ const Value t117188[] = {({ const Value t117189[] = {TX(7351)}; call(G.s_576, undefined, t117189, uint32_t(1)); }), TX(152)}; invoke(t117187, NM(116), SITE(75982), t117188, uint32_t(2)); }); });
(void)({ const Value t117190 = P15_57337; ({ const Value t117191[] = {({ const Value t117192[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117192, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t117190, NM(116), SITE(75983), t117191, uint32_t(2)); }); });
(void)({ const Value t117193 = P15_57337; ({ const Value t117194[] = {({ const Value t117195[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring_579, undefined, t117195, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t117193, NM(117), SITE(75984), t117194, uint32_t(4)); }); });
(void)({ const Value t117196 = P15_57337; ({ const Value t117197[] = {({ const Value t117198[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring_579, undefined, t117198, uint32_t(3)); }), Value(0.8), TX(116), Value(0.95)}; invoke(t117196, NM(117), SITE(75985), t117197, uint32_t(4)); }); });
(void)({ const Value t117199 = P15_57337; ({ const Value t117200[] = {({ const Value t117201[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring_579, undefined, t117201, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t117199, NM(127), SITE(75986), t117200, uint32_t(4)); }); });
return undefined;
}
// skull 19994
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value x_58028 = c[0]; Value y_58029 = c[1]; 
return listed({({ const Value t121597[] = {x_58028, Value((num(y_58029) - 6.5)), Value(5.0)}; call(G.st2_657, undefined, t121597, uint32_t(3)); }), ({ const Value t121598[] = {x_58028, Value((num(y_58029) - 1.0)), Value(7.5)}; call(G.st2_657, undefined, t121598, uint32_t(3)); }), ({ const Value t121599[] = {x_58028, add(y_58029, Value(3.0)), Value(7.8)}; call(G.st2_657, undefined, t121599, uint32_t(3)); }), ({ const Value t121600[] = {x_58028, add(y_58029, Value(5.1)), Value(6.4)}; call(G.st2_657, undefined, t121600, uint32_t(3)); })});
}
// function 23376
Value w8639(const Call& c) { (void)c;   const Value q2_58126 = c.fn->held_()[0];  Value b_58133 = c[0]; Value i_58134 = c[1]; 
return Value(({ const double t121875 = Jpow(({ double t121874 = ({ Value t121872 = get(b_58133, NM(7), SITE(77744)); (num(t121872) - num(get(element(q2_58126, i_58134), NM(7), SITE(77745)))); }); Jhypot(t121874, ({ Value t121873 = get(b_58133, NM(8), SITE(77746)); (num(t121873) - num(get(element(q2_58126, i_58134), NM(8), SITE(77747)))); })); }), 0.7); truthy(t121875) ? t121875 : 0.000001; }));
}
// function 23884
Value w8657(const Call& c) { (void)c;   const Value c2_58206 = c.fn->held_()[0];  const Value t121974 = listOf(c[0]); Value x_58216 = element(t121974, 0.0); Value y_58217 = element(t121974, 1.0); Value i_58218 = c[1]; 
return (truthy(i_58218) ? ({ const Value t121975 = c2_58206; ({ const Value t121976[] = {x_58216, y_58217}; invoke(t121975, NM(276), SITE(77788), t121976, uint32_t(2)); }); }) : ({ const Value t121977 = c2_58206; ({ const Value t121978[] = {x_58216, y_58217}; invoke(t121977, NM(326), SITE(77789), t121978, uint32_t(2)); }); }));
}
// dash 28407
Value w8870(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59067 = c[0]; 
(void)({ const Value t127195 = P15_59067; ({ const Value t127196[] = {TX(9029), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t127195, NM(116), SITE(79652), t127196, uint32_t(2)); }); });
(void)({ const Value t127197 = P15_59067; ({ const Value t127198[] = {TX(9030), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t127197, NM(127), SITE(79653), t127198, uint32_t(4)); }); });
(void)({ const Value t127199 = P15_59067; ({ const Value t127200[] = {TX(9031), TX(70)}; invoke(t127199, NM(116), SITE(79654), t127200, uint32_t(2)); }); });
(void)({ const Value t127201 = P15_59067; ({ const Value t127202[] = {TX(9032), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t127201, NM(117), SITE(79655), t127202, uint32_t(4)); }); });

(void)f8871(30.0, (-24.0), 9.0, 8.0, P15_59067);
(void)({ const Value t127203 = P15_59067; ({ const Value t127204[] = {TX(9033), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t127203, NM(127), SITE(79656), t127204, uint32_t(4)); }); });
(void)({ const Value t127205 = P15_59067; ({ const Value t127206[] = {TX(9034), Value(0.5), TX(70), Value(0.6)}; invoke(t127205, NM(117), SITE(79657), t127206, uint32_t(4)); }); });
(void)f8871((-47.0), (-22.0), 12.4, 5.0, P15_59067);
(void)f8871((-33.6), (-22.0), 12.4, 5.0, P15_59067);
(void)f8871((-73.0), (-22.6), 9.4, 5.6, P15_59067);
for (Walk t127207(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t127207.next();) { Value x_59074 = t127207.now();
{
(void)({ const Value t127208 = P15_59067; ({ const Value t127209[] = {({ const Value t127210[] = {x_59074, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t127210, uint32_t(3)); }), TX(70)}; invoke(t127208, NM(116), SITE(79658), t127209, uint32_t(2)); }); });
(void)({ const Value t127211 = P15_59067; ({ const Value t127212[] = {({ const Value t127213[] = {x_59074, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t127213, uint32_t(3)); }), TX(119)}; invoke(t127211, NM(116), SITE(79659), t127212, uint32_t(2)); }); });
(void)({ const Value t127214 = P15_59067; ({ const Value t127215[] = {glue({TX(89), x_59074, TX(9035), add(x_59074, Value(0.9)), TX(9036)}), Value(0.4), TX(152), Value(0.9)}; invoke(t127214, NM(117), SITE(79660), t127215, uint32_t(4)); }); });
}
}
(void)({ const Value t127216 = P15_59067; ({ const Value t127217[] = {({ const Value t127218[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t127218, uint32_t(5)); }), TX(70)}; invoke(t127216, NM(116), SITE(79661), t127217, uint32_t(2)); }); });
(void)({ const Value t127219 = P15_59067; ({ const Value t127220[] = {({ const Value t127221[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t127221, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t127219, NM(116), SITE(79662), t127220, uint32_t(2)); }); });
(void)({ const Value t127222 = P15_59067; ({ const Value t127223[] = {({ const Value t127224[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t127224, uint32_t(5)); }), TX(70)}; invoke(t127222, NM(116), SITE(79663), t127223, uint32_t(2)); }); });
(void)({ const Value t127225 = P15_59067; ({ const Value t127226[] = {({ const Value t127227[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t127227, uint32_t(3)); }), TX(59)}; invoke(t127225, NM(116), SITE(79664), t127226, uint32_t(2)); }); });
(void)({ const Value t127228 = P15_59067; ({ const Value t127229[] = {({ const Value t127230[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127230, uint32_t(3)); }), TX(70)}; invoke(t127228, NM(116), SITE(79665), t127229, uint32_t(2)); }); });
(void)({ const Value t127231 = P15_59067; ({ const Value t127232[] = {({ const Value t127233[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t127233, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127231, NM(117), SITE(79666), t127232, uint32_t(4)); }); });
(void)({ const Value t127234 = P15_59067; ({ const Value t127235[] = {TX(9037), Value(1.4), TX(128), Value(1.0)}; invoke(t127234, NM(117), SITE(79667), t127235, uint32_t(4)); }); });
(void)({ const Value t127236 = P15_59067; ({ const Value t127237[] = {({ const Value t127238[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t127238, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t127236, NM(127), SITE(79668), t127237, uint32_t(4)); }); });
(void)({ const Value t127239 = P15_59067; ({ const Value t127240[] = {TX(9038), Value(0.5), TX(70), Value(0.7)}; invoke(t127239, NM(117), SITE(79669), t127240, uint32_t(4)); }); });
(void)({ const Value t127241[] = {P15_59067, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t127241, uint32_t(3)); });
return undefined;
}
// function 29104
Value w8896(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59196 = c.fn->held_()[0]; const double c2_59198 = num(c.fn->held_()[1]); const double s2_59199 = num(c.fn->held_()[2]);  const Value t128373 = listOf(c[0]); Value r4_59204 = element(t128373, 0.0); Value q2_59205 = element(t128373, 1.0); 
return ({ const Value t128374 = P15_59196; ({ const Value t128375[] = {({ Arr* t128376 = array(2); spread(t128376, ({ const Value t128379 = ({ const Value t128377 = f8895(r4_59204, 0.0, c2_59198, s2_59199); ({ const Value t128378[] = {TX(1)}; invoke(t128377, NM(20), SITE(80127), t128378, uint32_t(1)); }); }); ({ const Value t128380[] = {global(NM(305), SITE(80128))}; invoke(t128379, NM(16), SITE(80129), t128380, uint32_t(1)); }); })); t128376->push(q2_59205); const Value t128376r = call(G.ell_805, undefined, t128376->a, uint32_t(t128376->n)); keep(t128376); t128376r; }), TX(70)}; invoke(t128374, NM(116), SITE(80130), t128375, uint32_t(2)); }); });
}
// front 30668
Value w8973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59613 = c[0]; 
(void)({ const Value t131097 = P15_59613; ({ const Value t131098[] = {Value(71.5), Value(31.0), Value(21.0)}; invoke(t131097, NM(150), SITE(81189), t131098, uint32_t(3)); }); });
(void)({ const Value t131099 = P15_59613; ({ const Value t131100[] = {TX(9840), TX(70)}; invoke(t131099, NM(116), SITE(81190), t131100, uint32_t(2)); }); });
(void)({ const Value t131101 = P15_59613; ({ const Value t131102[] = {TX(9820), Value(2.6), listed({Value(24.0), Value(27.0), Value(29.0)}), Value(1.0)}; invoke(t131101, NM(117), SITE(81191), t131102, uint32_t(4)); }); });
(void)({ const Value t131103 = P15_59613; ({ const Value t131104[] = {TX(9841), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t131103, NM(129), SITE(81192), t131104, uint32_t(2)); }); });
Value O2_59614 = ({ const Value t131105[] = {listed({listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(62.0), Value(30.4)}), listed({Value(74.0), Value(32.4)}), listed({Value(81.0), Value(39.0)}), listed({Value(83.6), Value(50.0)}), listed({Value(84.6), Value(62.0)}), listed({Value(85.4), Value(70.0)}), listed({Value(84.0), Value(77.0)}), listed({Value(79.0), Value(82.0)}), listed({Value(66.0), Value(85.4)}), listed({Value(58.0), Value(86.6), Value(1.0)}), listed({Value(50.0), Value(95.6)}), listed({Value(42.4), Value(104.8)}), listed({Value(36.4), Value(109.0)}), listed({Value(26.0), Value(110.4)}), listed({Value(0.0), Value(111.0)})})}; call(G.hull2_835, undefined, t131105, uint32_t(1)); });
(void)({ const Value t131106[] = {P15_59613, O2_59614, Value(85.4), Value(111.0), made(SHAPE(1472), {Value(0.4), Value(0.34)})}; call(G.shell2_839, undefined, t131106, uint32_t(5)); });
(void)({ const Value t131107[] = {P15_59613, ({ const Value t131108[] = {listed({listed({Value(0.0), Value(78.0)}), listed({Value(44.0), Value(79.0)}), listed({Value(54.6), Value(82.0), Value(1.0)}), listed({Value(46.4), Value(95.0)}), listed({Value(39.6), Value(104.8)}), listed({Value(35.6), Value(107.0)}), listed({Value(0.0), Value(108.4)})})}; call(G.hull2_835, undefined, t131108, uint32_t(1)); }), ({ const Value t131109[] = {listed({listed({Value(0.0), Value(79.6)}), listed({Value(43.6), Value(80.6)}), listed({Value(52.0), Value(83.0), Value(1.0)}), listed({Value(44.4), Value(95.0)}), listed({Value(38.0), Value(103.6)}), listed({Value(34.6), Value(105.4)}), listed({Value(0.0), Value(106.8)})})}; call(G.hull2_835, undefined, t131109, uint32_t(1)); }), Value(80.0), Value(107.0)}; call(G.pane4_840, undefined, t131107, uint32_t(5)); });
(void)({ const Value t131110 = P15_59613; ({ const Value t131111[] = {TX(9842), TX(70)}; invoke(t131110, NM(129), SITE(81193), t131111, uint32_t(2)); }); });
(void)({ const Value t131112 = P15_59613; ({ const Value t131113[] = {TX(9843), Value(1.0), TX(70), Value(1.0)}; invoke(t131112, NM(117), SITE(81194), t131113, uint32_t(4)); }); });
(void)({ const Value t131114[] = {P15_59613, TX(9844), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(0.75), TX(281), Value(0.15)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; call(G.side3_843, undefined, t131114, uint32_t(5)); });
(void)({ const Value t131115 = P15_59613; ({ const Value t131116[] = {TX(9845), Value(0.4), TX(123), Value(0.4)}; invoke(t131115, NM(128), SITE(81195), t131116, uint32_t(4)); }); });
(void)({ const Value t131117 = P15_59613; ({ const Value t131118[] = {({ const Value t131119[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(60.0), Value(51.2)}), listed({Value(74.6), Value(52.8), Value(1.0)}), listed({Value(72.0), Value(63.0)}), listed({Value(64.0), Value(72.0)}), listed({Value(48.0), Value(78.4), Value(1.0)}), listed({Value(0.0), Value(77.8)})})}; call(G.hull2_835, undefined, t131119, uint32_t(1)); }), Value(50.0), Value(78.4), listed({listed({Value(0.0), TX(113), Value(0.6)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t131117, NM(127), SITE(81196), t131118, uint32_t(4)); }); });
for (Walk t131120(listed({listed({Value(0.4), Value(17.0), Value(0.4), Value(15.0)}), listed({Value(17.8), Value(35.6), Value(15.8), Value(31.4)})})); t131120.next();) { const Value t131121 = listOf(t131120.now()); Value a2_59616 = element(t131121, 0.0); Value b_59617 = element(t131121, 1.0); Value c2_59618 = element(t131121, 2.0); Value d_59619 = element(t131121, 3.0);
{
(void)({ const Value t131122 = P15_59613; ({ const Value t131123[] = {glue({TX(89), a2_59616, TX(9846), b_59617, TX(9846), d_59619, TX(9847), c2_59618, TX(9848)}), Value(0.35), TX(123), Value(0.6)}; invoke(t131122, NM(128), SITE(81197), t131123, uint32_t(4)); }); });
{ double i_59620 = 0.0;
for (; (i_59620 < 8.0); (i_59620 = (i_59620 + 1.0))) {
{
double y_59621 = (65.4 + (i_59620 * 1.2)); double t_59622 = ((y_59621 - 64.4) / 10.6); Value l_59623 = add(add(a2_59616, Value(((num(c2_59618) - num(a2_59616)) * t_59622))), Value(1.0)); double r4_59624 = (num(add(b_59617, Value(((num(d_59619) - num(b_59617)) * t_59622)))) - 1.0);
(void)({ const Value t131125 = P15_59613; ({ const Value t131126[] = {glue({TX(89), l_59623, TX(1), Value(y_59621), TX(69), Value(r4_59624), TX(1), Value(y_59621)}), Value(0.5), TX(1974), Value(0.8)}; invoke(t131125, NM(128), SITE(81198), t131126, uint32_t(4)); }); });
(void)({ const Value t131127 = P15_59613; ({ const Value t131128[] = {glue({TX(89), l_59623, TX(1), Value((y_59621 + 0.5)), TX(69), Value(r4_59624), TX(1), Value((y_59621 + 0.5))}), Value(0.25), TX(113), Value(0.6)}; invoke(t131127, NM(128), SITE(81199), t131128, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t131129 = P15_59613; ({ const Value t131130[] = {TX(9849), Value(0.35), TX(123), Value(0.3)}; invoke(t131129, NM(128), SITE(81200), t131130, uint32_t(4)); }); });
if (truthy(({ const Value t131132 = get(get(P15_59613, NM(171), SITE(81201)), NM(717), SITE(81202)); !truthy(t131132) ? t131132 : Value(!truthy(({ const Value t131131[] = {P15_59613, TX(117)}; call(G.on_841, undefined, t131131, uint32_t(2)); }))); }))) {
(void)({ const Value t131133 = get(get(P15_59613, NM(171), SITE(81203)), NM(717), SITE(81204)); ({ const Value t131134[] = {made(SHAPE(1463), {TX(117), listed({Value(44.0), Value(56.0), Value(62.0), Value(65.6)})})}; invoke(t131133, NM(2), SITE(81205), t131134, uint32_t(1)); }); });
}
if (truthy(({ const Value t131135[] = {P15_59613, TX(117)}; call(G.on_841, undefined, t131135, uint32_t(2)); }))) {
{
(void)({ const Value t131136 = P15_59613; ({ const Value t131137[] = {TX(9850), TX(281)}; invoke(t131136, NM(129), SITE(81206), t131137, uint32_t(2)); }); });
(void)({ const Value t131138 = P15_59613; ({ const Value t131139[] = {({ const Value t131140[] = {Value(44.0), Value(55.8), Value(18.0), Value(10.2), Value(1.4)}; call(G.rr_837, undefined, t131140, uint32_t(5)); }), TX(70)}; invoke(t131138, NM(129), SITE(81207), t131139, uint32_t(2)); }); });
(void)({ const Value t131141 = P15_59613; ({ const Value t131142[] = {TX(117), ({ const Value t131143[] = {Value(45.0), Value(56.6), Value(16.0), Value(8.6), Value(1.2)}; call(G.rr_837, undefined, t131143, uint32_t(5)); })}; invoke(t131141, NM(133), SITE(81208), t131142, uint32_t(2)); }); });
}
} else {
{
Value l_59625 = TX(9851);
(void)({ const Value t131144 = P15_59613; ({ const Value t131145[] = {l_59625, Value(56.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t131144, NM(135), SITE(81209), t131145, uint32_t(4)); }); });
(void)({ const Value t131146 = P15_59613; ({ const Value t131147[] = {l_59625, Value(0.5), TX(123), Value(0.8)}; invoke(t131146, NM(128), SITE(81210), t131147, uint32_t(4)); }); });
}
}
(void)({ const Value t131148 = P15_59613; ({ const Value t131149[] = {({ const Value t131150[] = {listed({listed({Value(0.0), Value(30.8)}), listed({Value(46.0), Value(29.6), Value(1.0)}), listed({Value(58.0), Value(34.0)}), listed({Value(68.0), Value(40.6)}), listed({Value(73.4), Value(47.0)}), listed({Value(74.8), Value(52.4), Value(1.0)}), listed({Value(60.0), Value(51.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull2_835, undefined, t131150, uint32_t(1)); }), Value(30.0), Value(52.0), listed({listed({Value(0.0), TX(1974), Value(0.7)}), listed({Value(0.7), TX(281), Value(0.55)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t131148, NM(127), SITE(81211), t131149, uint32_t(4)); }); });
(void)({ const Value t131151 = P15_59613; ({ const Value t131152[] = {TX(9852), Value(0.6), TX(123), Value(0.7)}; invoke(t131151, NM(117), SITE(81212), t131152, uint32_t(4)); }); });
(void)({ const Value t131153 = P15_59613; ({ const Value t131154[] = {TX(9853), Value(0.4), TX(123), Value(0.6)}; invoke(t131153, NM(128), SITE(81213), t131154, uint32_t(4)); }); });
Value g_59615 = ({ const Value t131155[] = {listed({listed({Value(0.0), Value(31.4)}), listed({Value(30.0), Value(32.4)}), listed({Value(33.6), Value(34.4)}), listed({Value(36.4), Value(40.0)}), listed({Value(38.6), Value(48.6), Value(1.0)}), listed({Value(0.0), Value(48.6)})})}; call(G.hull2_835, undefined, t131155, uint32_t(1)); });
(void)({ const Value t131156 = P15_59613; ({ const Value t131157[] = {g_59615, TX(70)}; invoke(t131156, NM(116), SITE(81214), t131157, uint32_t(2)); }); });
(void)({ const Value t131158 = P15_59613; ({ const Value t131159[] = {g_59615, Value(31.0), Value(48.6), listed({listed({Value(0.0), listed({Value(38.0), Value(42.0), Value(45.0)})}), listed({Value(0.7), listed({Value(24.0), Value(27.0), Value(29.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131158, NM(127), SITE(81215), t131159, uint32_t(4)); }); });
{ double x_59626 = (-35.0);
for (; (x_59626 < 36.0); (void)(x_59626 = (x_59626 + 2.2))) {
(void)({ const Value t131161 = P15_59613; ({ const Value t131162[] = {glue({TX(89), Value(x_59626), TX(1), Value((33.4 + (Jmax(0.0, (std::fabs(x_59626) - 31.0)) * 1.6))), TX(69), Value(x_59626), TX(9854)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131161, NM(117), SITE(81216), t131162, uint32_t(4)); }); });
} }
{ double y_59627 = 34.0;
for (; (y_59627 < 48.0); (void)(y_59627 = (y_59627 + 2.0))) {
(void)({ const Value t131164 = P15_59613; ({ const Value t131165[] = {glue({TX(9855), Value(y_59627), TX(9856), Value(y_59627)}), Value(0.3), TX(70), Value(0.5)}; invoke(t131164, NM(117), SITE(81217), t131165, uint32_t(4)); }); });
} }
(void)({ const Value t131166 = P15_59613; ({ const Value t131167[] = {g_59615, Value(0.5), TX(123), Value(0.7)}; invoke(t131166, NM(117), SITE(81218), t131167, uint32_t(4)); }); });
(void)({ const Value t131168 = P15_59613; ({ const Value t131169[] = {({ const Value t131170[] = {Value(40.4), Value(38.6), Value(15.6), Value(9.6), Value(0.9)}; call(G.rr_837, undefined, t131170, uint32_t(5)); }), TX(70)}; invoke(t131168, NM(129), SITE(81219), t131169, uint32_t(2)); }); });
(void)({ const Value t131171 = P15_59613; ({ const Value t131172[] = {({ const Value t131173[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131173, uint32_t(5)); }), listed({Value(178.0), Value(187.0), Value(190.0)})}; invoke(t131171, NM(129), SITE(81220), t131172, uint32_t(2)); }); });
(void)({ const Value t131174 = P15_59613; ({ const Value t131175[] = {({ const Value t131176[] = {Value(41.2), Value(39.4), Value(14.0), Value(8.0), Value(0.6)}; call(G.rr_837, undefined, t131176, uint32_t(5)); }), Value(39.0), Value(48.0), listed({listed({Value(0.0), TX(92), Value(0.35)}), listed({Value(0.5), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t131174, NM(135), SITE(81221), t131175, uint32_t(4)); }); });
{ double x_59628 = 42.8;
for (; (x_59628 < 55.0); (void)(x_59628 = (x_59628 + 1.5))) {
(void)({ const Value t131178 = P15_59613; ({ const Value t131179[] = {glue({TX(89), Value(x_59628), TX(9857), Value(x_59628), TX(9858)}), Value(0.2), listed({Value(80.0), Value(88.0), Value(94.0)}), Value(0.5)}; invoke(t131178, NM(128), SITE(81222), t131179, uint32_t(4)); }); });
} }
(void)({ const Value t131180 = P15_59613; ({ const Value t131181[] = {TX(9859), TX(70)}; invoke(t131180, NM(129), SITE(81223), t131181, uint32_t(2)); }); });
(void)({ const Value t131182 = P15_59613; ({ const Value t131183[] = {TX(143), TX(9860), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t131182, NM(133), SITE(81224), t131183, uint32_t(3)); }); });
{ double i_59629 = 0.0;
for (; (i_59629 < 7.0); (i_59629 = (i_59629 + 1.0))) {
(void)({ const Value t131185 = P15_59613; ({ const Value t131186[] = {glue({TX(89), Value((58.6 + (i_59629 * 1.6))), TX(9803), Value((58.8 + (i_59629 * 1.6))), TX(9861)}), Value(0.22), TX(70), Value(0.3)}; invoke(t131185, NM(128), SITE(81225), t131186, uint32_t(4)); }); });
} }
(void)({ const Value t131187 = P15_59613; ({ const Value t131188[] = {Value(0.0), Value(43.6), Value(30.0), Value(8.0)}; invoke(t131187, NM(136), SITE(81226), t131188, uint32_t(4)); }); });
return undefined;
}
// dash 31087
Value w8987(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59716 = c[0]; 
(void)({ const Value t131781[] = {P15_59716, TX(9989), Value((-28.0)), Value((-16.2))}; call(G.lid2_849, undefined, t131781, uint32_t(4)); });
(void)({ const Value t131782 = P15_59716; ({ const Value t131783[] = {TX(9990), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131782, NM(116), SITE(81465), t131783, uint32_t(2)); }); });
(void)({ const Value t131784 = P15_59716; ({ const Value t131785[] = {TX(9991), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t131784, NM(116), SITE(81466), t131785, uint32_t(2)); }); });
(void)({ const Value t131786 = P15_59716; ({ const Value t131787[] = {TX(9992), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131786, NM(117), SITE(81467), t131787, uint32_t(4)); }); });
(void)({ const Value t131788 = P15_59716; ({ const Value t131789[] = {TX(9993), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t131788, NM(117), SITE(81468), t131789, uint32_t(4)); }); });
Value c2_59717 = TX(9994);
(void)({ const Value t131790 = P15_59716; ({ const Value t131791[] = {c2_59717, TX(70)}; invoke(t131790, NM(116), SITE(81469), t131791, uint32_t(2)); }); });
(void)({ const Value t131792 = P15_59716; ({ const Value t131793[] = {c2_59717, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t131792, NM(127), SITE(81470), t131793, uint32_t(4)); }); });
(void)({ const Value t131794 = P15_59716; ({ const Value t131795[] = {c2_59717, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t131794, NM(117), SITE(81471), t131795, uint32_t(4)); }); });
(void)({ const Value t131796 = P15_59716; ({ const Value t131797[] = {({ const Value t131798[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131798, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t131796, NM(116), SITE(81472), t131797, uint32_t(2)); }); });
for (Walk t131799(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t131799.next();) { Value x_59718 = t131799.now();
(void)({ const Value t131800 = P15_59716; ({ const Value t131801[] = {({ const Value t131802[] = {Value((num(x_59718) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_837, undefined, t131802, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t131800, NM(116), SITE(81473), t131801, uint32_t(2)); }); });
}
(void)({ const Value t131803[] = {P15_59716, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131803, uint32_t(7)); });
(void)({ const Value t131804[] = {P15_59716, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_847, undefined, t131804, uint32_t(4)); });
(void)({ const Value t131805[] = {P15_59716, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131805, uint32_t(7)); });
(void)({ const Value t131806[] = {P15_59716, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131806, uint32_t(7)); });
(void)({ const Value t131807[] = {P15_59716, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent4_846, undefined, t131807, uint32_t(7)); });
(void)({ const Value t131808 = P15_59716; ({ const Value t131809[] = {TX(9995), Value(0.4), TX(70), Value(0.7)}; invoke(t131808, NM(117), SITE(81474), t131809, uint32_t(4)); }); });
(void)({ const Value t131810 = P15_59716; ({ const Value t131811[] = {({ const Value t131812[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131812, uint32_t(5)); }), TX(70)}; invoke(t131810, NM(116), SITE(81475), t131811, uint32_t(2)); }); });
(void)({ const Value t131813 = P15_59716; ({ const Value t131814[] = {({ const Value t131815[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_838, undefined, t131815, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t131813, NM(116), SITE(81476), t131814, uint32_t(2)); }); });
(void)({ const Value t131816 = P15_59716; ({ const Value t131817[] = {({ const Value t131818[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_837, undefined, t131818, uint32_t(5)); }), TX(70)}; invoke(t131816, NM(116), SITE(81477), t131817, uint32_t(2)); }); });
(void)({ const Value t131819 = P15_59716; ({ const Value t131820[] = {TX(9996), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t131819, NM(116), SITE(81478), t131820, uint32_t(2)); }); });
(void)({ const Value t131821 = P15_59716; ({ const Value t131822[] = {TX(9997), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t131821, NM(117), SITE(81479), t131822, uint32_t(4)); }); });
for (Walk t131823(listed({Value(37.0), Value(46.4), Value(55.8)})); t131823.next();) { Value x_59719 = t131823.now();
{
(void)({ const Value t131824 = P15_59716; ({ const Value t131825[] = {({ const Value t131826[] = {x_59719, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131826, uint32_t(3)); }), TX(70)}; invoke(t131824, NM(116), SITE(81480), t131825, uint32_t(2)); }); });
(void)({ const Value t131827 = P15_59716; ({ const Value t131828[] = {({ const Value t131829[] = {x_59719, Value((-46.6)), Value(3.3)}; call(G.el_838, undefined, t131829, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t131827, NM(117), SITE(81481), t131828, uint32_t(4)); }); });
(void)({ const Value t131830 = P15_59716; ({ const Value t131831[] = {({ const Value t131832[] = {Value((num(x_59719) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_837, undefined, t131832, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t131830, NM(116), SITE(81482), t131831, uint32_t(2)); }); });
}
}
(void)({ const Value t131833[] = {P15_59716, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror2_850, undefined, t131833, uint32_t(5)); });
return undefined;
}
// bonnet 31729
Value w9021(const Call& c) { (void)c;     Value P15_59916 = c[0]; 
Value N8_59917 = TX(10179);
(void)({ const Value t132789 = P15_59916; ({ const Value t132790[] = {N8_59917, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t132789, NM(127), SITE(81861), t132790, uint32_t(4)); }); });
(void)({ const Value t132791 = P15_59916; ({ const Value t132792[] = {TX(10180), Value(0.4), TX(123), Value(0.6)}; invoke(t132791, NM(117), SITE(81862), t132792, uint32_t(4)); }); });
(void)({ const Value t132793 = P15_59916; ({ const Value t132794[] = {TX(10181), Value(0.9), TX(281), Value(0.3)}; invoke(t132793, NM(117), SITE(81863), t132794, uint32_t(4)); }); });
(void)({ const Value t132795 = P15_59916; ({ const Value t132796[] = {TX(10182), Value(0.4), TX(123), Value(0.4)}; invoke(t132795, NM(117), SITE(81864), t132796, uint32_t(4)); }); });
for (Walk t132797(listed({Value(6.0), Value(46.0)})); t132797.next();) { Value x_59918 = t132797.now();
(void)({ const Value t132798 = P15_59916; ({ const Value t132799[] = {glue({TX(89), Value((num(x_59918) - 6.0)), TX(10183), add(x_59918, Value(6.0)), TX(10183), add(x_59918, Value(7.0)), TX(10184), Value((num(x_59918) - 7.0)), TX(10185)}), TX(70), Value(0.55)}; invoke(t132798, NM(116), SITE(81865), t132799, uint32_t(3)); }); });
}
return undefined;
}
// rear 33186
Value w9066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60317 = c[0]; 
(void)({ const Value t135297 = P15_60317; ({ const Value t135298[] = {({ const Value t135299[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t135299, uint32_t(4)); }), TX(70)}; invoke(t135297, NM(116), SITE(82853), t135298, uint32_t(2)); }); });
(void)({ const Value t135300 = P15_60317; ({ const Value t135301[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t135300, NM(150), SITE(82854), t135301, uint32_t(3)); }); });
(void)({ const Value t135302[] = {P15_60317, ({ const Value t135303[] = {G.E45r_894}; call(G.half_737, undefined, t135303, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint_744, undefined, t135302, uint32_t(6)); });
Value T6_60318 = ({ const Value t135304[] = {TX(10668)}; call(G.half_737, undefined, t135304, uint32_t(1)); });
(void)({ const Value t135305 = P15_60317; ({ const Value t135306[] = {T6_60318, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t135305, NM(116), SITE(82855), t135306, uint32_t(2)); }); });
(void)({ const Value t135307 = P15_60317; ({ const Value t135308[] = {T6_60318, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t135307, NM(127), SITE(82856), t135308, uint32_t(4)); }); });
(void)({ const Value t135309 = P15_60317; ({ const Value t135310[] = {({ const Value t135311[] = {TX(10669)}; call(G.shut_739, undefined, t135311, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t135309, NM(135), SITE(82857), t135310, uint32_t(4)); }); });
(void)({ const Value t135312 = P15_60317; ({ const Value t135313[] = {({ const Value t135314[] = {TX(10670)}; call(G.shut_739, undefined, t135314, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t135312, NM(135), SITE(82858), t135313, uint32_t(4)); }); });
(void)({ const Value t135315 = P15_60317; ({ const Value t135316[] = {({ const Value t135317[] = {TX(10671)}; call(G.run2_740, undefined, t135317, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135315, NM(128), SITE(82859), t135316, uint32_t(4)); }); });
(void)({ const Value t135318 = P15_60317; ({ const Value t135319[] = {({ const Value t135320[] = {TX(10672)}; call(G.half_737, undefined, t135320, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t135318, NM(116), SITE(82860), t135319, uint32_t(2)); }); });
(void)({ const Value t135321 = P15_60317; ({ const Value t135322[] = {({ const Value t135323[] = {TX(10673)}; call(G.half_737, undefined, t135323, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135321, NM(127), SITE(82861), t135322, uint32_t(4)); }); });
Value l_60319 = ({ const Value t135324[] = {TX(10674)}; call(G.half_737, undefined, t135324, uint32_t(1)); });
(void)({ const Value t135325 = P15_60317; ({ const Value t135326[] = {l_60319, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135325, NM(127), SITE(82862), t135326, uint32_t(4)); }); });
(void)({ const Value t135327 = P15_60317; ({ const Value t135328[] = {({ const Value t135329[] = {TX(10675)}; call(G.run2_740, undefined, t135329, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135327, NM(117), SITE(82863), t135328, uint32_t(4)); }); });
(void)({ const Value t135330 = P15_60317; ({ const Value t135331[] = {({ const Value t135332[] = {TX(10676)}; call(G.shut_739, undefined, t135332, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t135330, NM(129), SITE(82864), t135331, uint32_t(2)); }); });
for (Walk t135333(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t135333.next();) { Value y_60324 = t135333.now();
(void)({ const Value t135334 = P15_60317; ({ const Value t135335[] = {glue({TX(10677), y_60324, TX(10678)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t135334, NM(128), SITE(82865), t135335, uint32_t(4)); }); });
}
Value lip_60320 = ({ const Value t135336[] = {TX(10679)}; call(G.half_737, undefined, t135336, uint32_t(1)); });
(void)({ const Value t135337 = P15_60317; ({ const Value t135338[] = {lip_60320}; invoke(t135337, NM(116), SITE(82866), t135338, uint32_t(1)); }); });
(void)({ const Value t135339 = P15_60317; ({ const Value t135340[] = {lip_60320, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135339, NM(127), SITE(82867), t135340, uint32_t(4)); }); });
(void)({ const Value t135341 = P15_60317; ({ const Value t135342[] = {({ const Value t135343[] = {TX(10680)}; call(G.arch_738, undefined, t135343, uint32_t(1)); }), Value(0.55), TX(123), Value(0.8)}; invoke(t135341, NM(117), SITE(82868), t135342, uint32_t(4)); }); });
(void)({ const Value t135344 = P15_60317; ({ const Value t135345[] = {({ const Value t135346[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box4_742, undefined, t135346, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t135344, NM(129), SITE(82869), t135345, uint32_t(3)); }); });
(void)({ const Value t135347 = P15_60317; ({ const Value t135348[] = {TX(287), ({ const Value t135349[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box4_742, undefined, t135349, uint32_t(5)); }), TX(6947)}; invoke(t135347, NM(133), SITE(82870), t135348, uint32_t(3)); }); });
Value h4_60321 = ({ const Value t135350[] = {TX(10681)}; call(G.half_737, undefined, t135350, uint32_t(1)); });
(void)({ const Value t135351 = P15_60317; ({ const Value t135352[] = {h4_60321, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(0.5), TX(281), Value(0.06)}), listed({Value(1.0), TX(1974), Value(0.6)})})}; invoke(t135351, NM(127), SITE(82871), t135352, uint32_t(4)); }); });
(void)({ const Value t135353 = P15_60317; ({ const Value t135354[] = {({ const Value t135355[] = {TX(10682)}; call(G.arch_738, undefined, t135355, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t135353, NM(117), SITE(82872), t135354, uint32_t(4)); }); });
for (Walk t135356(listed({listed({Value(55.6), Value(71.6), TX(60)}), listed({Value(40.0), Value(72.6), TX(143)})})); t135356.next();) { const Value t135357 = listOf(t135356.now()); Value x_60325 = element(t135357, 0.0); Value y_60326 = element(t135357, 1.0); Value k_60327 = element(t135357, 2.0);
{
(void)({ const Value t135358 = P15_60317; ({ const Value t135359[] = {({ const Value t135360[] = {x_60325, y_60326, Value(7.0)}; call(G.ov4_741, undefined, t135360, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t135358, NM(129), SITE(82873), t135359, uint32_t(2)); }); });
(void)({ const Value t135361 = P15_60317; ({ const Value t135362[] = {TX(279), ({ const Value t135363[] = {x_60325, y_60326, Value(5.9)}; call(G.ov4_741, undefined, t135363, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t135361, NM(133), SITE(82874), t135362, uint32_t(3)); }); });
if (equal(k_60327, TX(60))) {
(void)({ const Value t135364 = P15_60317; ({ const Value t135365[] = {TX(5218), ({ const Value t135366[] = {x_60325, y_60326, Value(3.5)}; call(G.ov4_741, undefined, t135366, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t135364, NM(133), SITE(82875), t135365, uint32_t(3)); }); });
} else {
(void)({ const Value t135367 = P15_60317; ({ const Value t135368[] = {TX(143), ({ const Value t135369[] = {x_60325, y_60326, Value(3.2)}; call(G.ov4_741, undefined, t135369, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t135367, NM(133), SITE(82876), t135368, uint32_t(3)); }); });
}
(void)({ const Value t135370 = P15_60317; ({ const Value t135371[] = {({ const Value t135372[] = {x_60325, y_60326, Value(4.2)}; call(G.ov4_741, undefined, t135372, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t135370, NM(128), SITE(82877), t135371, uint32_t(4)); }); });
(void)({ const Value t135373 = P15_60317; ({ const Value t135374[] = {({ const Value t135375[] = {x_60325, y_60326, Value(5.9)}; call(G.ov4_741, undefined, t135375, uint32_t(3)); }), Value((num(y_60326) - 6.0)), add(y_60326, Value(6.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.55), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t135373, NM(135), SITE(82878), t135374, uint32_t(4)); }); });
(void)({ const Value t135376 = P15_60317; ({ const Value t135377[] = {({ const Value t135378[] = {Value((num(x_60325) - 1.8)), add(y_60326, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_741, undefined, t135378, uint32_t(4)); }), TX(92), Value(0.4)}; invoke(t135376, NM(129), SITE(82879), t135377, uint32_t(3)); }); });
}
}
(void)({ const Value t135379 = P15_60317; ({ const Value t135380[] = {({ const Value t135381[] = {TX(10683)}; call(G.run2_740, undefined, t135381, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135379, NM(117), SITE(82880), t135380, uint32_t(4)); }); });
(void)({ const Value t135382 = P15_60317; ({ const Value t135383[] = {({ const Value t135384[] = {TX(10684)}; call(G.run2_740, undefined, t135384, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t135382, NM(117), SITE(82881), t135383, uint32_t(4)); }); });
Value M7_60322 = ({ const Value t135385[] = {TX(10685)}; call(G.half_737, undefined, t135385, uint32_t(1)); });
(void)({ const Value t135386 = P15_60317; ({ const Value t135387[] = {M7_60322, TX(70)}; invoke(t135386, NM(116), SITE(82882), t135387, uint32_t(2)); }); });
(void)({ const Value t135388 = P15_60317; ({ const Value t135389[] = {M7_60322, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t135388, NM(127), SITE(82883), t135389, uint32_t(4)); }); });
(void)({ const Value t135390 = P15_60317; ({ const Value t135391[] = {({ const Value t135392[] = {TX(10686)}; call(G.arch_738, undefined, t135392, uint32_t(1)); }), Value(0.8), TX(113), Value(0.3)}; invoke(t135390, NM(117), SITE(82884), t135391, uint32_t(4)); }); });
(void)({ const Value t135393 = P15_60317; ({ const Value t135394[] = {({ const Value t135395[] = {TX(10687)}; call(G.arch_738, undefined, t135395, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t135393, NM(117), SITE(82885), t135394, uint32_t(4)); }); });
{ double y_60328 = 31.0;
for (; (y_60328 < 53.0); (void)(y_60328 = (y_60328 + 1.7))) {
{
double w_60329 = ((y_60328 < 42.0) ? (60.0 - ((y_60328 - 31.0) * 0.42)) : (55.0 - ((y_60328 - 42.0) * 2.1)));
if ((w_60329 > 27.0)) {
(void)({ const Value t135397 = P15_60317; ({ const Value t135398[] = {glue({TX(10688), Value(y_60328), TX(7341), Value(Jround(w_60329))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t135397, NM(128), SITE(82886), t135398, uint32_t(4)); }); });
}
}
} }
{ double x_60330 = 29.0;
for (; (x_60330 < 58.0); (void)(x_60330 = (x_60330 + 2.2))) {
(void)({ const Value t135400 = P15_60317; ({ const Value t135401[] = {glue({TX(89), Value(x_60330), TX(10689), Value(Jround(((x_60330 < 44.0) ? 51.0 : (50.0 - ((x_60330 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t135400, NM(128), SITE(82887), t135401, uint32_t(4)); }); });
} }
(void)({ const Value t135402 = P15_60317; ({ const Value t135403[] = {TX(10690), ({ const Value t135404[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135404, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135402, NM(133), SITE(82888), t135403, uint32_t(3)); }); });
(void)({ const Value t135405 = P15_60317; ({ const Value t135406[] = {TX(10690), ({ const Value t135407[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box4_742, undefined, t135407, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t135405, NM(133), SITE(82889), t135406, uint32_t(3)); }); });
(void)({ const Value t135408 = P15_60317; ({ const Value t135409[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t135408, NM(136), SITE(82890), t135409, uint32_t(4)); }); });
Value D11_60323 = ({ const Value t135410[] = {TX(10691)}; call(G.half_737, undefined, t135410, uint32_t(1)); });
(void)({ const Value t135411 = P15_60317; ({ const Value t135412[] = {D11_60323, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t135411, NM(127), SITE(82891), t135412, uint32_t(4)); }); });
(void)({ const Value t135413 = P15_60317; ({ const Value t135414[] = {({ const Value t135415[] = {TX(10691)}; call(G.half_737, undefined, t135415, uint32_t(1)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t135413, NM(117), SITE(82892), t135414, uint32_t(4)); }); });
for (Walk t135416(listed({Value(18.0), Value(32.0), Value(46.0)})); t135416.next();) { Value x_60331 = t135416.now();
(void)({ const Value t135417 = P15_60317; ({ const Value t135418[] = {glue({TX(89), x_60331, TX(10692), Value((num(x_60331) - 0.6)), TX(1), Value((less(x_60331, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t135417, NM(128), SITE(82893), t135418, uint32_t(4)); }); });
}
(void)({ const Value t135419 = P15_60317; ({ const Value t135420[] = {({ const Value t135421[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box4_742, undefined, t135421, uint32_t(5)); }), TX(70)}; invoke(t135419, NM(116), SITE(82894), t135420, uint32_t(2)); }); });
(void)({ const Value t135422 = P15_60317; ({ const Value t135423[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135422, NM(153), SITE(82895), t135423, uint32_t(5)); }); });
(void)({ const Value t135424 = P15_60317; ({ const Value t135425[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t135424, NM(153), SITE(82896), t135425, uint32_t(5)); }); });
(void)({ const Value t135426 = P15_60317; ({ const Value t135427[] = {({ const Value t135428[] = {TX(10693)}; call(G.half_737, undefined, t135428, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135426, NM(116), SITE(82897), t135427, uint32_t(3)); }); });
(void)({ const Value t135429 = P15_60317; ({ const Value t135430[] = {({ const Value t135431[] = {TX(10694)}; call(G.run2_740, undefined, t135431, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135429, NM(128), SITE(82898), t135430, uint32_t(4)); }); });
return undefined;
}
// two3 35131
Value w9153(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60852 = c[0]; Value y02_60853 = c[1]; Value x12_60854 = c[2]; Value y12_60855 = c[3]; Value t139101 = c[4]; if (t139101.undef()) t139101 = Value(0.0); Value b_60856 = t139101; 
return glue({TX(89), ({ const Value t139102[] = {x02_60852}; call(G.N3_922, undefined, t139102, uint32_t(1)); }), TX(1), ({ const Value t139103[] = {y02_60853}; call(G.N3_922, undefined, t139103, uint32_t(1)); }), TX(90), ({ const Value t139104[] = {add(Value((num(add(x02_60852, x12_60854)) / 2.0)), b_60856)}; call(G.N3_922, undefined, t139104, uint32_t(1)); }), TX(1), ({ const Value t139105[] = {Value((num(add(y02_60853, y12_60855)) / 2.0))}; call(G.N3_922, undefined, t139105, uint32_t(1)); }), TX(67), ({ const Value t139106[] = {x12_60854}; call(G.N3_922, undefined, t139106, uint32_t(1)); }), TX(1), ({ const Value t139107[] = {y12_60855}; call(G.N3_922, undefined, t139107, uint32_t(1)); })});
}
// ring 35677
Value w9238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61271 = c[0]; Value t140011 = c[1]; if (t140011.undef()) t140011 = Value(0.4); Value w_61272 = t140011; Value t140012 = c[2]; if (t140012.undef()) t140012 = TX(70); Value col_61273 = t140012; Value t140013 = c[3]; if (t140013.undef()) t140013 = Value(0.8); Value a2_61274 = t140013; Value t140014 = c[4]; if (t140014.undef()) t140014 = Value(0.0); Value o_61275 = t140014; 
(void)({ const Value t140015 = get(self, NM(892), SITE(84336)); ({ const Value t140016[] = {({ const Value t140017 = self; ({ const Value t140018[] = {t_61271, Value(true), o_61275}; invoke(t140017, NM(473), SITE(84337), t140018, uint32_t(3)); }); }), w_61272, col_61273, a2_61274}; invoke(t140015, NM(117), SITE(84338), t140016, uint32_t(4)); }); });
return undefined;
}
// far 36625
Value w9322(const Call& c) { (void)c;     Value v_61623 = c[0]; Value t141366 = c[1]; if (t141366.undef()) t141366 = Value(0.0); Value x_61624 = t141366; 
return made(SHAPE(1505), {listed({add(Value(71.0), x_61624), v_61623}), listed({add(Value(98.0), x_61624), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_61624), Value((num(v_61623) - 0.8))}), Value((num(v_61623) - 1.6)), Value(128.0)});
}
// flush 38517
Value w9415(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_1059) {
{
(void)(G.held_1059 = false);
(void)({ const Value t142605 = get(G.P2_1043, NM(276), SITE(85730)); ({ const Value t142606[] = {G.c_1045, G.px_1062, G.py_1063}; invoke(t142605, NM(467), SITE(85731), t142606, uint32_t(3)); }); });
(void)(G.ax_1060 = G.px_1062);
(void)(G.ay_1061 = G.py_1063);
}
}
return undefined;
}
// view 39041
Value w9465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_62197 = c[0]; Value z_62198 = c[1]; 
if (((({ Value t142942 = get(self, NM(60), SITE(86039)); equal(t142942, ({ 0.0; undefined; })); }) || less(X_62197, get(self, NM(60), SITE(86040)), 0)) || less(X_62197, get(self, NM(129), SITE(86041)), 1))) {
(void)({ const Value t142943 = self; ({ const Value t142944[] = {X_62197, X_62197}; invoke(t142943, NM(100), SITE(86042), t142944, uint32_t(2)); }); });
}
for (Walk t142945(get(self, NM(117), SITE(86043))); t142945.next();) { Value b_62199 = t142945.now();
if ((less(z_62198, get(b_62199, NM(450), SITE(86044)), 0) && ({ double t142947 = std::fabs((num(X_62197) - num(get(b_62199, NM(103), SITE(86045))))); (t142947 < ({ double t142946 = (num(get(b_62199, NM(295), SITE(86046))) * 0.92); (t142946 + (num(z_62198) * 0.42)); })); }))) {
return Value((less(get(b_62199, NM(450), SITE(86047)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 39661
Value w9516(const Call& c) { (void)c;     Value q3_62541 = c[0]; 
return Value((truthy(get(q3_62541, NM(1791), SITE(86657))) ? 1.0 : 0.0));
}
// dykewalk 39914
Value w9526(const Call& c) { (void)c;     Value K2_62597 = c[0]; Value q2_62598 = c[1]; Value T6_62599 = c[2]; 
if ((less(get(get(K2_62597, NM(207), SITE(86718)), NM(577), SITE(86719)), Value((-4.0)), 1) && less(get(get(K2_62597, NM(504), SITE(86720)), NM(542), SITE(86721)), Value(0.4), 0))) {
(void)({ const Value t143928 = K2_62597; ({ const Value t143929[] = {q2_62598, Value(90.0), Value(1.3), ({ const Value t143930 = K2_62597; ({ const Value t143931[] = {get(q2_62598, NM(532), SITE(86722))}; invoke(t143930, NM(578), SITE(86723), t143931, uint32_t(1)); }); }), (less(({ const Value t143932 = T6_62599; ({ const Value t143933[] = {Value(2.0)}; invoke(t143932, NM(61), SITE(86724), t143933, uint32_t(1)); }); }), Value(0.5), 0) ? TX(970) : null), (less(({ const Value t143936 = T6_62599; ({ const Value t143937[] = {Value(3.0)}; invoke(t143936, NM(61), SITE(86727), t143937, uint32_t(1)); }); }), Value(0.6), 0) ? ({ const Value t143934 = K2_62597; ({ const Value t143935[] = {add(get(q2_62598, NM(532), SITE(86725)), Value(5.0))}; invoke(t143934, NM(578), SITE(86726), t143935, uint32_t(1)); }); }) : null)}; invoke(t143928, NM(1606), SITE(86728), t143929, uint32_t(6)); }); });
}
return undefined;
}
// blocks 40446
Value w9573(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62824 = c[0]; Value l_62825 = c[1]; Value T6_62826 = c[2]; 
Value p_62827 = element(l_62825, 0.0); Value P15_62828 = f419(K2_62824, made(SHAPE(76), {get(p_62827, NM(7), SITE(87036)), get(p_62827, NM(8), SITE(87037)), get(T6_62826, NM(302), SITE(87038)), ({ const Value t144553[] = {K2_62824, get(T6_62826, NM(522), SITE(87039))}; call(G.matAt_1150, undefined, t144553, uint32_t(2)); }), get(T6_62826, NM(190), SITE(87040)), get(T6_62826, NM(61), SITE(87041))}), undefined); Value k_62829 = ({ const Value t144554 = T6_62826; ({ const Value t144555[] = {Value(4.0)}; invoke(t144554, NM(61), SITE(87042), t144555, uint32_t(1)); }); }); Value church3_62830 = ({ const bool t144557 = !truthy(get(K2_62824, NM(1727), SITE(87043))); !t144557 ? Value(t144557) : ({ const Value t144556[] = {K2_62824, get(T6_62826, NM(522), SITE(87044)), get(T6_62826, NM(127), SITE(87045)), Value(104.0)}; call(G.kindAt_1142, undefined, t144556, uint32_t(4)); }); });
if (truthy(church3_62830)) {
(void)({ const Value t144558[] = {P15_62828, church3_62830, Value(104.0), get(T6_62826, NM(61), SITE(87046)), Value(double(i32(num(get(T6_62826, NM(127), SITE(87047)))) & i32(511.0)))}; call(G.paintChurch_1140, undefined, t144558, uint32_t(5)); });
} else {
if (less(k_62829, Value(0.1), 0)) {
{
(void)({ const Value t144559 = P15_62828; ({ const Value t144560[] = {Value(16.0), Value((-3.0)), Value(26.0), Value(74.0), listed({Value(128.0), Value(144.0), Value(150.0)})}; invoke(t144559, NM(488), SITE(87048), t144560, uint32_t(5)); }); });
(void)({ const Value t144561 = P15_62828; ({ const Value t144562[] = {Value(18.0), Value(4.0), Value(7.0), Value(19.0), Value(3.4), Value(3.6), Value(2.2), Value(2.3), Value(double(i32(num(get(T6_62826, NM(127), SITE(87049)))) & i32(511.0))), made(SHAPE(1520), {Value(0.92)})}; invoke(t144561, NM(495), SITE(87050), t144562, uint32_t(10)); }); });
(void)({ const Value t144563 = P15_62828; ({ const Value t144564[] = {Value(29.0), Value(73.0), Value(2.0), listed({Value(230.0), Value(60.0), Value(50.0)})}; invoke(t144563, NM(133), SITE(87051), t144564, uint32_t(4)); }); });
}
} else {
{ Box* e_62831 = box(Value(0.0));
for (bool t144565 = false;; t144565 = true) { if (t144565) { e_62831 = box(e_62831->v); (e_62831->v = Value((num(e_62831->v) + 1.0)));
 } if (!less(e_62831->v, Value(4.0), 0)) break;
{
double a2_62833 = (num(e_62831->v) * 24.0); double H7_62834 = (17.0 + (7.0 * num(f9574(1.0, T6_62826, e_62831)))); Value q2_62835 = ({ Value t144566 = listed({listed({Value(192.0), Value(176.0), Value(150.0)}), listed({Value(178.0), Value(150.0), Value(126.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t144566, double(i32((num(f9574(2.0, T6_62826, e_62831)) * 4.0)) | i32(0.0))); });
(void)({ const Value t144567 = P15_62828; ({ const Value t144568[] = {Value(a2_62833), Value((-3.0)), Value(23.6), Value((H7_62834 + 3.0)), q2_62835}; invoke(t144567, NM(488), SITE(87052), t144568, uint32_t(5)); }); });
if (less(f9574(3.0, T6_62826, e_62831), Value(0.6), 0)) {
(void)({ const Value t144569 = P15_62828; ({ const Value t144570[] = {listed({listed({Value((a2_62833 - 0.4)), Value(H7_62834)}), listed({Value((a2_62833 + 3.0)), Value((H7_62834 + 5.0))}), listed({Value((a2_62833 + 20.6)), Value((H7_62834 + 5.0))}), listed({Value((a2_62833 + 24.0)), Value(H7_62834)})}), ({ const Value t144571 = P15_62828; ({ const Value t144572[] = {listed({Value(112.0), Value(86.0), Value(78.0)})}; invoke(t144571, NM(491), SITE(87053), t144572, uint32_t(1)); }); })}; invoke(t144569, NM(487), SITE(87054), t144570, uint32_t(2)); }); });
}
(void)({ const Value t144573 = P15_62828; ({ const Value t144574[] = {Value((a2_62833 + 1.6)), Value(1.4), Value(8.0), Value((Jround((H7_62834 / 3.4)) - 1.0)), Value(2.7), Value(3.4), Value(1.3), Value(1.8), Value(double(i32(num(({ double t144575 = (num(get(T6_62826, NM(127), SITE(87055))) * 5.0); add(Value(t144575), e_62831->v); }))) & i32(1023.0)))}; invoke(t144573, NM(495), SITE(87056), t144574, uint32_t(9)); }); });
}
} }
}
}
return undefined;
}
// species 40859
Value w9611(const Call& c) { (void)c;     Value r4_63100 = c[0]; 
return (less(r4_63100, Value(0.8), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : listed({TX(24), Value(1.5), Value(3.0)}));
}
// ownColour 41120
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value k_63177 = c[0]; Value i_63178 = c[1]; 
return (equal(k_63177, TX(534)) ? ({ Value t145378 = G.STRIPES_1225; element(t145378, Jmod(num(({ const Value t145377 = get(i_63178, NM(516), SITE(87584)); truthy(t145377) ? t145377 : Value(0.0); })), 3.0)); }) : (equal(k_63177, TX(524)) ? G.BARN_1223 : (equal(k_63177, TX(533)) ? listed({Value(70.0), Value(99.0), Value(122.0)}) : (equal(k_63177, TX(25)) ? listed({Value(107.0), Value(78.0), Value(55.0)}) : (equal(k_63177, TX(2608)) ? listed({Value(222.0), Value(122.0), Value(40.0)}) : (equal(k_63177, TX(11658)) ? listed({Value(181.0), Value(72.0), Value(58.0)}) : (equal(k_63177, TX(176)) ? (truthy(double(i32(num(get(i_63178, NM(516), SITE(87585)))) & i32(1.0))) ? listed({Value(63.0), Value(143.0), Value(138.0)}) : listed({Value(168.0), Value(68.0), Value(106.0)})) : null)))))));
}
// function 41178
Value w9685(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145487 = ({ const Value t145485 = G.FLYING_1227; ({ const Value t145486[] = {Value(7.2)}; invoke(t145485, NM(140), SITE(87655), t145486, uint32_t(1)); }); }); add(t145487, get(G.FLYING_1227, NM(174), SITE(87656))); });
}
// cooling 43674
Value w9881(const Call& c) { (void)c;     Value P15_64378 = c[0]; Value a2_64379 = c[1]; Value w_64380 = c[2]; Value h4_64381 = c[3]; Value s2_64382 = c[4]; Value al_64383 = c[5]; 
Value l_64384 = Value(array()); double n3_64385 = 14.0;
{ double e_64387 = 0.0;
for (; (e_64387 <= n3_64385); (e_64387 = (e_64387 + 1.0))) {
{
double u_64388 = (e_64387 / n3_64385); double q2_64389 = (0.5 * (0.62 + (0.38 * Jpow(((u_64388 - 0.74) / 0.74), 2.0))));
(void)({ const Value t148941 = l_64384; ({ const Value t148942[] = {listed({Value((u_64388 * num(h4_64381))), Value(q2_64389)})}; invoke(t148941, NM(2), SITE(90087), t148942, uint32_t(1)); }); });
}
} }

(void)({ const Value t148943 = P15_64378; ({ const Value t148944[] = {({ Arr* t148945 = array(2); spread(t148945, f9882((-1.0), l_64384, a2_64379, w_64380)); spread(t148945, ({ const Value t148946 = f9882(1.0, l_64384, a2_64379, w_64380); invoke(t148946, NM(59), SITE(90088), nullptr, uint32_t(0)); })); Value{t148945}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t148943, NM(487), SITE(90089), t148944, uint32_t(3)); }); });
(void)({ const Value t148947 = P15_64378; ({ const Value t148948[] = {({ Arr* t148949 = array(2); spread(t148949, f9882(1.0, l_64384, a2_64379, w_64380)); spread(t148949, ({ const Value t148952 = ({ const Value t148950 = f9882(1.0, l_64384, a2_64379, w_64380); ({ const Value t148951[] = {Value(function(w9884, "", 1, {a2_64379}, 2))}; invoke(t148950, NM(16), SITE(90090), t148951, uint32_t(1)); }); }); invoke(t148952, NM(59), SITE(90091), nullptr, uint32_t(0)); })); Value{t148949}; }), Value(0.15)}; invoke(t148947, NM(215), SITE(90092), t148948, uint32_t(2)); }); });
(void)({ const Value t148953 = P15_64378; ({ const Value t148954[] = {listed({f9882((-1.0), l_64384, a2_64379, w_64380), f9882(1.0, l_64384, a2_64379, w_64380), listed({listed({Value((num(a2_64379) - (num(element(element(l_64384, n3_64385), 1.0)) * num(w_64380)))), h4_64381}), listed({add(a2_64379, Value((num(element(element(l_64384, n3_64385), 1.0)) * num(w_64380)))), h4_64381})})})}; invoke(t148953, NM(210), SITE(90093), t148954, uint32_t(1)); }); });
(void)({ const Value t148955 = P15_64378; ({ const Value t148956[] = {a2_64379, add(h4_64381, Value(2.0)), Value((num(w_64380) * 0.24)), Value((num(w_64380) * 0.62)), Value((num(h4_64381) * 1.5)), al_64383, Value(13.0)}; invoke(t148955, NM(499), SITE(90094), t148956, uint32_t(7)); }); });
return undefined;
}
// hops 45067
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65264 = c[0]; Value l_65265 = c[1]; Value T6_65266 = c[2]; 
const Value t151493 = K2_65264; needObject(t151493); Value c2_65267 = get(t151493, NM(186), SITE(91560)); Value css12_65268 = get(t151493, NM(479), SITE(91561)); Value mixc18_65269 = get(t151493, NM(480), SITE(91562)); Value L5_65270 = get(t151493, NM(207), SITE(91563)); const Value t151494 = T6_65266; needObject(t151494); Value m3_65271 = get(t151494, NM(302), SITE(91564)); Value doy_65272 = ({ const Value t151495[] = {K2_65264}; call(G.doyOf_1039, undefined, t151495, uint32_t(1)); }); Value up6_65273 = ({ const Value t151496[] = {doy_65272, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t151496, uint32_t(3)); }); double on14_65274 = (num(up6_65273) * (1.0 - num(({ const Value t151497[] = {doy_65272, Value((236.0 + (20.0 * num(({ const Value t151498 = T6_65266; ({ const Value t151499[] = {Value(1.0)}; invoke(t151498, NM(61), SITE(91565), t151499, uint32_t(1)); }); }))))), Value((240.0 + (20.0 * num(({ const Value t151500 = T6_65266; ({ const Value t151501[] = {Value(1.0)}; invoke(t151500, NM(61), SITE(91566), t151501, uint32_t(1)); }); })))))}; call(G.ease_267, undefined, t151497, uint32_t(3)); })))); double H7_65275 = 7.0;
(void)({ const Value t151502 = c2_65267; invoke(t151502, NM(119), SITE(91567), nullptr, uint32_t(0)); });
for (Walk t151503(l_65265); t151503.next();) { Value p_65277 = t151503.now();
if ((Jmod(num(get(p_65277, NM(532), SITE(91568))), 4.0) == 0.0)) {
{
(void)({ const Value t151504 = c2_65267; ({ const Value t151505[] = {get(p_65277, NM(7), SITE(91569)), get(p_65277, NM(8), SITE(91570))}; invoke(t151504, NM(326), SITE(91571), t151505, uint32_t(2)); }); });
(void)({ const Value t151506 = c2_65267; ({ const Value t151507[] = {get(p_65277, NM(7), SITE(91572)), Value(({ Value t151508 = get(p_65277, NM(8), SITE(91573)); (num(t151508) - (H7_65275 * num(m3_65271))); }))}; invoke(t151506, NM(276), SITE(91574), t151507, uint32_t(2)); }); });
}
}
}
(void)({ const Value t151511 = ({ const Value t151509 = T6_65266; ({ const Value t151510[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t151509, NM(204), SITE(91575), t151510, uint32_t(1)); }); }); set(c2_65267, NM(289), t151511, SITE(91576)); t151511; });
(void)({ const double t151512 = Jmax(0.9, (0.16 * num(m3_65271))); set(c2_65267, NM(290), Value(t151512), SITE(91577)); t151512; });
(void)({ const Value t151513 = c2_65267; invoke(t151513, NM(291), SITE(91578), nullptr, uint32_t(0)); });
(void)({ const Value t151514 = c2_65267; invoke(t151514, NM(119), SITE(91579), nullptr, uint32_t(0)); });
(void)({ const Value t151515 = c2_65267; ({ const Value t151516[] = {get(element(l_65265, 0.0), NM(7), SITE(91580)), Value(({ Value t151517 = get(element(l_65265, 0.0), NM(8), SITE(91581)); (num(t151517) - (H7_65275 * num(m3_65271))); }))}; invoke(t151515, NM(326), SITE(91582), t151516, uint32_t(2)); }); });
for (Walk t151518(l_65265); t151518.next();) { Value p_65278 = t151518.now();
(void)({ const Value t151519 = c2_65267; ({ const Value t151520[] = {get(p_65278, NM(7), SITE(91583)), Value(({ Value t151521 = get(p_65278, NM(8), SITE(91584)); (num(t151521) - (H7_65275 * num(m3_65271))); }))}; invoke(t151519, NM(276), SITE(91585), t151520, uint32_t(2)); }); });
}
if (equal(get(element(l_65265, 0.0), NM(532), SITE(91586)), Value(0.0))) {
{
(void)({ const Value t151522 = c2_65267; ({ const Value t151523[] = {get(element(l_65265, 0.0), NM(7), SITE(91587)), Value(({ Value t151524 = get(element(l_65265, 0.0), NM(8), SITE(91588)); (num(t151524) - (H7_65275 * num(m3_65271))); }))}; invoke(t151522, NM(326), SITE(91589), t151523, uint32_t(2)); }); });
(void)({ const Value t151525 = c2_65267; ({ const Value t151526[] = {Value(({ Value t151527 = get(element(l_65265, 0.0), NM(7), SITE(91590)); (num(t151527) - (3.0 * num(m3_65271))); })), get(element(l_65265, 0.0), NM(8), SITE(91591))}; invoke(t151525, NM(276), SITE(91592), t151526, uint32_t(2)); }); });
}
}
(void)({ const Value t151528 = get(T6_65266, NM(190), SITE(91593)); set(c2_65267, NM(289), t151528, SITE(91594)); t151528; });
(void)({ const double t151529 = 0.7; set(c2_65267, NM(290), Value(t151529), SITE(91595)); t151529; });
(void)({ const Value t151530 = c2_65267; invoke(t151530, NM(291), SITE(91596), nullptr, uint32_t(0)); });
if ((on14_65274 < 0.04)) {
return undefined;
}
double h4_65276 = (H7_65275 * Jmin(1.0, (on14_65274 * 1.05)));
(void)({ const Value t151531 = c2_65267; invoke(t151531, NM(119), SITE(91597), nullptr, uint32_t(0)); });
for (Walk t151532(l_65265); t151532.next();) { Value p_65279 = t151532.now();
{
double w_65280 = ((0.16 + (0.3 * on14_65274)) * num(m3_65271)); double lean6_65281 = (((truthy(double(i32(num(get(p_65279, NM(532), SITE(91598)))) & i32(1.0))) ? 1.0 : (-1.0)) * 0.35) * num(m3_65271)); double n3_65282 = 7.0;
{ double e_65283 = 0.0;
for (; (e_65283 <= n3_65282); (e_65283 = (e_65283 + 1.0))) {
{
double u_65284 = (e_65283 / n3_65282);
(void)({ const Value t151534 = c2_65267; const Value t151535 = element(t151534, (truthy(e_65283) ? TX(257) : TX(258))); ({ const Value t151536[] = {Value(({ Value t151538 = add(get(p_65279, NM(7), SITE(91599)), Value((lean6_65281 * u_65284))); (num(t151538) - ((w_65280 * (0.55 + (0.5 * num(({ const Value t151537[] = {get(p_65279, NM(532), SITE(91600)), Value(e_65283), get(T6_65266, NM(127), SITE(91601))}; call(G.hash_268, undefined, t151537, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65284)))); })), Value(({ Value t151539 = get(p_65279, NM(8), SITE(91602)); (num(t151539) - ((u_65284 * h4_65276) * num(m3_65271))); }))}; call(t151535, t151534, t151536, uint32_t(2)); }); });
}
} }
{ double e_65285 = n3_65282;
for (; (e_65285 >= 0.0); (e_65285 = (e_65285 - 1.0))) {
{
double u_65286 = (e_65285 / n3_65282);
(void)({ const Value t151541 = c2_65267; ({ const Value t151542[] = {({ Value t151544 = add(get(p_65279, NM(7), SITE(91603)), Value((lean6_65281 * u_65286))); add(t151544, Value(((w_65280 * (0.55 + (0.5 * num(({ const Value t151543[] = {get(p_65279, NM(532), SITE(91604)), Value(e_65285), add(get(T6_65266, NM(127), SITE(91605)), Value(1.0))}; call(G.hash_268, undefined, t151543, uint32_t(3)); }))))) * (0.6 + (0.6 * u_65286))))); }), Value(({ Value t151545 = get(p_65279, NM(8), SITE(91606)); (num(t151545) - ((u_65286 * h4_65276) * num(m3_65271))); }))}; invoke(t151541, NM(276), SITE(91607), t151542, uint32_t(2)); }); });
}
} }
(void)({ const Value t151546 = c2_65267; invoke(t151546, NM(277), SITE(91608), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151555 = ({ const Value t151547[] = {({ const Value t151548[] = {({ const Value t151549 = K2_65264; ({ const Value t151550[] = {get(T6_65266, NM(522), SITE(91609)), ({ const Value t151551 = L5_65270; ({ const Value t151552[] = {({ const Value t151553[] = {listed({Value(104.0), Value(124.0), Value(74.0)}), listed({Value(134.0), Value(148.0), Value(91.0)}), ({ const Value t151554[] = {doy_65272, Value(215.0), Value(245.0)}; call(G.ease_267, undefined, t151554, uint32_t(3)); })}; call(mixc18_65269, undefined, t151553, uint32_t(3)); })}; invoke(t151551, NM(193), SITE(91610), t151552, uint32_t(1)); }); })}; invoke(t151549, NM(372), SITE(91611), t151550, uint32_t(2)); }); }), get(L5_65270, NM(104), SITE(91612)), Value((0.35 * num(get(L5_65270, NM(65), SITE(91613)))))}; call(mixc18_65269, undefined, t151548, uint32_t(3)); })}; call(css12_65268, undefined, t151547, uint32_t(1)); }); set(c2_65267, NM(27), t151555, SITE(91614)); t151555; });
(void)({ const Value t151556 = c2_65267; invoke(t151556, NM(204), SITE(91615), nullptr, uint32_t(0)); });
if (less(m3_65271, Value(3.0), 1)) {
{
(void)({ const Value t151557 = get(T6_65266, NM(190), SITE(91616)); set(c2_65267, NM(289), t151557, SITE(91617)); t151557; });
(void)({ const double t151558 = 0.6; set(c2_65267, NM(290), Value(t151558), SITE(91618)); t151558; });
(void)({ const Value t151559 = c2_65267; invoke(t151559, NM(35), SITE(91619), nullptr, uint32_t(0)); });
(void)({ const Value t151560 = c2_65267; const Value t151562 = get(t151560, NM(30), SITE(91620)); const double t151563 = (num(t151562) * 0.35); set(t151560, NM(30), Value(t151563), SITE(91621)); t151563; });
(void)({ const Value t151564 = c2_65267; invoke(t151564, NM(291), SITE(91622), nullptr, uint32_t(0)); });
(void)({ const Value t151565 = c2_65267; invoke(t151565, NM(40), SITE(91623), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 45336
Value w10025(const Call& c) { (void)c;   const Value barns_65478 = c.fn->held_()[0]; const Value gate3_65480 = c.fn->held_()[1]; const Value pane10_65479 = c.fn->held_()[2];  const Value t151965 = listOf(c[0]); Value a2_65481 = element(t151965, 0.0); Value w_65482 = element(t151965, 1.0); Value H7_65483 = element(t151965, 2.0); Value R6_65484 = element(t151965, 3.0); Value e_65485 = c[1]; 
if (truthy(({ const Value t151966 = e_65485; !truthy(t151966) ? t151966 : barns_65478; }))) {
{
(void)({ const Value t151967 = gate3_65480; ({ const Value t151968[] = {listed({add(a2_65481, Value((num(w_65482) * 0.36))), Value(0.0), Value(Jmin(3.6, (num(w_65482) * 0.4))), Value(Jmin(3.6, (num(H7_65483) - 0.8)))})}; invoke(t151967, NM(2), SITE(91880), t151968, uint32_t(1)); }); });
if (less(w_65482, Value(10.0), 1)) {
(void)({ const Value t151969 = pane10_65479; ({ const Value t151970[] = {listed({add(a2_65481, Value((num(w_65482) * 0.74))), Value(1.6), Value(1.0), Value(0.8)}), listed({add(a2_65481, Value((num(w_65482) * 0.12))), Value(1.6), Value(1.0), Value(0.8)})}; invoke(t151969, NM(2), SITE(91881), t151970, uint32_t(2)); }); });
}
return undefined;
}
}
double n3_65486 = Jmax(2.0, Jround((num(w_65482) / 2.9))); double d_65487 = (num(w_65482) / n3_65486); double q2_65488 = double(i32((n3_65486 / 2.0)) | i32(0.0));
{ double g_65489 = 0.0;
for (; (g_65489 < n3_65486); (g_65489 = (g_65489 + 1.0))) {
{
Value u_65490 = add(a2_65481, Value((d_65487 * (g_65489 + 0.5))));
if ((g_65489 == q2_65488)) {
(void)({ const Value t151972 = gate3_65480; ({ const Value t151973[] = {listed({Value((num(u_65490) - 0.55)), Value(0.0), Value(1.1), Value(2.1)})}; invoke(t151972, NM(2), SITE(91882), t151973, uint32_t(1)); }); });
} else {
(void)({ const Value t151974 = pane10_65479; ({ const Value t151975[] = {listed({Value((num(u_65490) - 0.5)), Value(1.0), Value(1.0), Value(1.25)})}; invoke(t151974, NM(2), SITE(91883), t151975, uint32_t(1)); }); });
}
{ double b_65491 = 3.5;
for (; less(Value((b_65491 + 1.6)), H7_65483, 0); (void)(b_65491 = (b_65491 + 2.8))) {
(void)({ const Value t151977 = pane10_65479; ({ const Value t151978[] = {listed({Value((num(u_65490) - 0.5)), Value(b_65491), Value(1.0), Value(1.2)})}; invoke(t151977, NM(2), SITE(91884), t151978, uint32_t(1)); }); });
} }
}
} }
if (less(R6_65484, Value(3.6), 1)) {
(void)({ const Value t151979 = pane10_65479; ({ const Value t151980[] = {listed({Value((num(add(a2_65481, Value((num(w_65482) / 2.0)))) - 0.5)), add(H7_65483, Value(0.5)), Value(1.0), Value(1.1)})}; invoke(t151979, NM(2), SITE(91885), t151980, uint32_t(1)); }); });
}
return undefined;
}
// species 47239
Value w10162(const Call& c) { (void)c;     Value r4_66157 = c[0]; 
return (less(r4_66157, Value(0.6), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_66157, Value(0.82), 0) ? listed({TX(499), Value(12.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 49345
Value w10294(const Call& c) { (void)c;     Value i_66695 = c[0]; 
return Value(equal(get(i_66695, NM(83), SITE(93607)), TX(486)));
}
// lorry 50821
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value r4_67267 = c[0]; 
return listed({G.CAB_1673, element(G.TRAILER_1680, r4_67267)});
}
// function 52136
Value w10512(const Call& c) { (void)c;   const Value s2_67562 = c.fn->held_()[0];  Value o_67580 = c[0]; 
return Value((less(get(o_67580, NM(103), SITE(95106)), s2_67562, 0) && ({ Value t156450 = get(o_67580, NM(103), SITE(95107)); less(t156450, Value((num(s2_67562) - 130.0)), 1); })));
}
// stage 52687
Value w10585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67858 = c[0]; Value v_67859 = c[1]; Value st6_67860 = c[2]; Value hit3_67861 = c[3]; Value tail4_67862 = c[4]; Value three3_67863 = c[5]; 
if (truthy(({ const Value t157100 = self; ({ const Value t157101[] = {s2_67858}; invoke(t157100, NM(1727), SITE(95764), t157101, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67864 = get(self, NM(807), SITE(95765)); Value l_67865 = get(T6_67864, NM(117), SITE(95766)); Value P15_67866 = ({ const Value t157102 = get(T6_67864, NM(762), SITE(95767)); ({ const Value t157103[] = {add(s2_67858, Value(200.0))}; invoke(t157102, NM(81), SITE(95768), t157103, uint32_t(1)); }); }); double top3_67867 = (truthy(get(P15_67866, NM(708), SITE(95772))) ? ({ double t157104 = (num(get(P15_67866, NM(708), SITE(95769))) / 3.6); (t157104 * num(element(get(get(T6_67864, NM(807), SITE(95770)), NM(159), SITE(95771)), 0.0))); }) : 99.0); double u_67868 = Jmin(top3_67867, ({ Value t157108 = ({ const Value t157105 = T6_67864; ({ const Value t157106[] = {P15_67866}; invoke(t157105, NM(2174), SITE(95773), t157106, uint32_t(1)); }); }); (num(t157108) * (0.9 + (0.15 * num(({ const Value t157107 = self; invoke(t157107, NM(1391), SITE(95774), nullptr, uint32_t(0)); }))))); })); double at19_67869 = ({ double t157109 = (num(tail4_67862) * (truthy(three3_67863) ? 0.55 : 1.0)); (t157109 + (truthy(three3_67863) ? 0.0 : 0.7)); }); double tm_67870 = Jmax(at19_67869, ({ double t157110 = (G.FAR_1779 + 6.0); (t157110 / num(add(v_67859, Value(u_67868)))); }));
if (truthy(({ const bool t157113 = less(Value(tm_67870), add(tail4_67862, Value((truthy(three3_67863) ? (-0.4) : 1.1))), 1); t157113 ? Value(t157113) : ({ const Value t157111 = l_67865; ({ const Value t157112[] = {Value(function(w10586, "", 1, {s2_67858, v_67859}, 2))}; invoke(t157111, NM(73), SITE(95775), t157112, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67871 = add(add(s2_67858, Value((tm_67870 * num(add(v_67859, Value(u_67868)))))), Value(5.0));
if (!truthy(({ const Value t157114 = self; ({ const Value t157115[] = {s2_67858, add(x_67871, Value(60.0)), get(P15_67866, NM(708), SITE(95776))}; invoke(t157114, NM(1670), SITE(95777), t157115, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t157122 = !truthy(({ const Value t157116 = self; ({ const Value t157117[] = {s2_67858, add(x_67871, Value(60.0))}; invoke(t157116, NM(3019), SITE(95778), t157117, uint32_t(2)); }); })); t157122 ? Value(t157122) : ({ const Value t157120 = ({ const Value t157118 = get(T6_67864, NM(4), SITE(95779)); ({ const Value t157119[] = {Value((num(x_67871) - 60.0)), add(x_67871, Value(60.0))}; invoke(t157118, NM(100), SITE(95780), t157119, uint32_t(2)); }); }); ({ const Value t157121[] = {Value(function(w10587, "", 1, {}, 2))}; invoke(t157120, NM(73), SITE(95781), t157121, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67875 = (num(lengthOf(l_67865, SITE(95782))) - 1.0);
for (; (i_67875 >= 0.0); (i_67875 = (i_67875 - 1.0))) {
if ((((less(get(element(l_67865, i_67875), NM(370), SITE(95783)), Value(0.0), 0) && !truthy(get(element(l_67865, i_67875), NM(757), SITE(95784)))) && less(get(element(l_67865, i_67875), NM(103), SITE(95785)), s2_67858, 1)) && ({ Value t157124 = get(element(l_67865, i_67875), NM(103), SITE(95786)); less(t157124, add(x_67871, Value(90.0)), 0); }))) {
(void)({ const Value t157125 = l_67865; ({ const Value t157126[] = {Value(i_67875), Value(1.0)}; invoke(t157125, NM(540), SITE(95787), t157126, uint32_t(2)); }); });
}
} }
Value o_67872 = ({ const Value t157127 = T6_67864; ({ const Value t157128[] = {x_67871, Value((-1.0)), ({ const Value t157129 = get(T6_67864, NM(4), SITE(95788)); ({ const Value t157130[] = {x_67871, Value(0.0)}; invoke(t157129, NM(81), SITE(95789), t157130, uint32_t(2)); }); }), Value(0.0), get(st6_67860, NM(1518), SITE(95790)), null, Value(function(w10588, "", 1, {Value(u_67868)}, 2))}; invoke(t157127, NM(307), SITE(95791), t157128, uint32_t(7)); }); });
if ((!truthy(o_67872) || (u_67868 < 11.0))) {
{
if (truthy(o_67872)) {
(void)({ const Value t157131 = l_67865; ({ const Value t157132[] = {({ const Value t157133 = l_67865; ({ const Value t157134[] = {o_67872}; invoke(t157133, NM(229), SITE(95792), t157134, uint32_t(1)); }); }), Value(1.0)}; invoke(t157131, NM(540), SITE(95793), t157132, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t157135 = regex(TX(11839), ""); ({ const Value t157136[] = {get(o_67872, NM(152), SITE(95794))}; invoke(t157135, NM(72), SITE(95795), t157136, uint32_t(1)); }); }))) {
{
(void)({ const Value t157137 = l_67865; ({ const Value t157138[] = {({ const Value t157139 = l_67865; ({ const Value t157140[] = {o_67872}; invoke(t157139, NM(229), SITE(95796), t157140, uint32_t(1)); }); }), Value(1.0)}; invoke(t157137, NM(540), SITE(95797), t157138, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t157141 = u_67868; set(o_67872, NM(296), Value(t157141), SITE(95798)); t157141; });
(void)({ const Value t157142 = made(SHAPE(1642), {o_67872, hit3_67861, add(get(T6_67864, NM(507), SITE(95799)), Value(tm_67870)), Value(u_67868), three3_67863, Value(top3_67867)}); set(self, NM(1254), t157142, SITE(95800)); t157142; });
({ const Value t157143 = get(self, NM(1973), SITE(95801)); const Value t157145 = get(t157143, NM(1064), SITE(95802)); const double t157146 = (num(t157145) + 1.0); set(t157143, NM(1064), Value(t157146), SITE(95803)); t157146; });
(void)({ const Value t157149 = ({ const Value t157147 = self; ({ const Value t157148[] = {st6_67860}; invoke(t157147, NM(529), SITE(95804), t157148, uint32_t(1)); }); }); set(self, NM(113), t157149, SITE(95805)); t157149; });
return Value(true);
}
// turn 53135
Value w10621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_68031 = c[0]; 
Value T6_68032 = get(self, NM(807), SITE(96261));
for (Walk t157573(get(T6_68032, NM(117), SITE(96262))); t157573.next();) { Value o_68033 = t157573.now();
if ((!truthy(get(o_68033, NM(757), SITE(96263))) && (std::fabs(({ Value t157574 = get(o_68033, NM(103), SITE(96264)); (num(t157574) - num(get(T6_68032, NM(103), SITE(96265)))); })) < 190.0))) {
{
(void)f924(T6_68032, o_68033, dt_68031);
(void)({ Value t157576 = get(o_68033, NM(639), SITE(96267)); ({ const Value t157575 = get(T6_68032, NM(507), SITE(96266)); set(t157576, NM(81), t157575, SITE(96268)); t157575; }); });
}
}
}
(void)({ Value t157580 = ({ const Value t157578 = T6_68032; Value t157577 = get(t157578, NM(639), SITE(96269)); if (!truthy(t157577)) { t157577 = Value(object()); set(t157578, NM(639), t157577, SITE(96270)); } t157577; }); Value t157581 = get(T6_68032, NM(103), SITE(96271)); Value t157582 = get(({ const Value t157579[] = {T6_68032}; call(G.mine2_1791, undefined, t157579, uint32_t(1)); }), NM(8), SITE(96272)); f923(t157580, t157581, t157582, Value(1.0), (0.28 * num(get(T6_68032, NM(85), SITE(96273)))), dt_68031, MISSING, undefined, undefined, undefined, undefined); });
return undefined;
}
// function 54428
Value w10728(const Call& c) { (void)c;     Value a2_68746 = c[0]; Value b_68747 = c[1]; 
return Value(({ Value t159475 = get(a2_68746, NM(103), SITE(98166)); (num(t159475) - num(get(b_68747, NM(103), SITE(98167)))); }));
}
// gas_ 54953
Value w10767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68978 = c[0]; Value a2_68979 = c[1]; Value gap3_68980 = c[2]; Value A3_68981 = c[3]; Value was_68982 = c[4]; 
Value T6_68983 = get(self, NM(807), SITE(98976)); Value v_68984 = get(T6_68983, NM(296), SITE(98977));
if (equal(get(o_68978, NM(3009), SITE(98978)), Value(3.0))) {
return Value(Jmin(num(a2_68979), num(({ const Value t160225[] = {Value((({ double t160226 = Jmax(0.0, (num(v_68984) - 2.5)); (t160226 - num(get(o_68978, NM(296), SITE(98979)))); }) * 1.5)), Value((-4.0)), Value(1.0)}; call(G.clamp4_264, undefined, t160225, uint32_t(3)); }))));
}
if ((!less(get(o_68978, NM(3009), SITE(98980)), Value(0.0), 1) || less(get(o_68978, NM(296), SITE(98981)), Value(4.0), 1))) {
return a2_68979;
}
double miss_68985 = ({ Value t160229 = ({ const Value t160227 = self; ({ const Value t160228[] = {o_68978}; invoke(t160227, NM(1328), SITE(98982), t160228, uint32_t(1)); }); }); (num(t160229) - num(get(o_68978, NM(81), SITE(98983)))); });
if (equal(get(o_68978, NM(3009), SITE(98984)), Value(2.0))) {
(void)({ const double t160230 = 1.0; set(o_68978, NM(3089), Value(t160230), SITE(98985)); t160230; });
}
if (((miss_68985 > 0.03) && less(gap3_68980, Value(14.0), 0))) {
{
Value run9_68986 = ({ const Value t160231 = self; ({ const Value t160232[] = {o_68978, Value(miss_68985)}; invoke(t160231, NM(563), SITE(98986), t160232, uint32_t(2)); }); });
if (((((less(get(o_68978, NM(296), SITE(98987)), Value(0.1), 0) && (std::fabs(num(v_68984)) < 0.3)) && less(gap3_68980, ({ Value t160233 = add(Value(0.5), run9_68986); add(t160233, Value((equal(was_68982, Value(2.0)) ? 0.4 : 0.0))); }), 0)) && less(get(A3_68981, NM(158), SITE(98988)), Value(2.5), 1)) && ({ Value t160235 = ({ const Value t160234 = get(o_68978, NM(3085), SITE(98989)); truthy(t160234) ? t160234 : Value(0.0); }); less(t160235, Value((G.BACK2_1830 - 0.1)), 0); }))) {
{
(void)({ const double t160236 = 2.0; set(o_68978, NM(3089), Value(t160236), SITE(98990)); t160236; });
return Value(Jmin(num(a2_68979), 0.0));
}
}
if (equal(get(o_68978, NM(3009), SITE(98991)), Value(2.0))) {
return Value(((less(gap3_68980, add(Value(0.3), run9_68986), 1) || (less(get(o_68978, NM(296), SITE(98994)), Value(0.5), 0) && less(gap3_68980, Value((0.3 + (num(run9_68986) * 0.8))), 1))) ? Jmin(num(a2_68979), ((2.4 - num(get(o_68978, NM(296), SITE(98992)))) * 1.5)) : Jmin(num(a2_68979), (less(get(o_68978, NM(296), SITE(98993)), Value(0.1), 1) ? (-4.0) : 0.0))));
}
}
}
return a2_68979;
}
// lanes 56276
Value w10852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69506 = c[0]; Value dt_69507 = c[1]; Value s2_69508 = c[2]; Value v_69509 = c[3]; const Value t162093 = c[4]; needObject(t162093); Value want_69510 = get(t162093, NM(2537), SITE(101264)); Value lead_69511 = get(t162093, NM(1143), SITE(101265)); Value lv_69512 = get(t162093, NM(429), SITE(101266)); Value odd3_69513 = get(t162093, NM(2970), SITE(101267)); Value gap3_69514 = get(t162093, NM(359), SITE(101268)); Value idler_69515 = get(t162093, NM(2971), SITE(101269)); Value inLane2_69516 = get(t162093, NM(3121), SITE(101270)); Value hold4_69517 = get(t162093, NM(737), SITE(101271)); Value m3_69518 = get(t162093, NM(302), SITE(101272)); Value me_69519 = get(t162093, NM(1077), SITE(101273)); Value q2_69520 = get(t162093, NM(779), SITE(101274)); Value N8_69521 = get(t162093, NM(556), SITE(101275)); Value whoLead_69522 = get(t162093, NM(3122), SITE(101276)); 
if (truthy(get(o_69506, NM(3017), SITE(101277)))) {
{
if (({ Value t162094 = get(o_69506, NM(2222), SITE(101278)); !equal(t162094, ({ 0.0; undefined; })); })) {
return undefined;
}
Value S44_69525 = ({ const Value t162095 = self; ({ const Value t162096[] = {o_69506, Value((-num(get(q2_69520, NM(302), SITE(101279))))), G.F25_1868}; invoke(t162095, NM(256), SITE(101280), t162096, uint32_t(3)); }); });
if ((less(get(S44_69525, NM(149), SITE(101281)), Value(45.0), 1) && less(get(S44_69525, NM(158), SITE(101282)), Value(4.0), 1))) {
{
(void)({ const double t162097 = 0.0; set(o_69506, NM(3017), Value(t162097), SITE(101283)); t162097; });
(void)({ const double t162098 = 0.0; set(o_69506, NM(753), Value(t162098), SITE(101284)); t162098; });
(void)({ const Value t162099 = ({ 0.0; undefined; }); set(o_69506, NM(3016), t162099, SITE(101285)); t162099; });
}
}
return undefined;
}
}
if ((less(get(o_69506, NM(370), SITE(101286)), Value(0.0), 0) && !truthy(m3_69518))) {
{
(void)({ const double t162100 = 0.0; set(o_69506, NM(753), Value(t162100), SITE(101287)); t162100; });
return undefined;
}
}
if (!equal(get(o_69506, NM(3027), SITE(101288)), N8_69521)) {
{
(void)({ const Value t162101 = N8_69521; set(o_69506, NM(3027), t162101, SITE(101289)); t162101; });
if (({ Value t162102 = get(o_69506, NM(753), SITE(101290)); less(t162102, Value((num(N8_69521) - 1.0)), 1); })) {
{
(void)({ const double t162103 = Jmax(0.0, (num(N8_69521) - 1.0)); set(o_69506, NM(753), Value(t162103), SITE(101291)); t162103; });
(void)({ const double t162104 = 0.0; set(o_69506, NM(2055), Value(t162104), SITE(101292)); t162104; });
}
}
}
}
if (truthy(get(o_69506, NM(225), SITE(101293)))) {
{
if (((({ Value t162105 = get(o_69506, NM(753), SITE(101294)); less(t162105, get(o_69506, NM(1294), SITE(101295)), 1); }) && ({ Value t162111 = get(({ const Value t162106 = self; ({ const Value t162107[] = {o_69506, ({ const Value t162108 = self; ({ const Value t162109[] = {o_69506, Value((num(get(o_69506, NM(753), SITE(101296))) - 1.0)), q2_69520}; invoke(t162108, NM(690), SITE(101297), t162109, uint32_t(3)); }); }), G.F25_1868}; invoke(t162106, NM(256), SITE(101298), t162107, uint32_t(3)); }); }), NM(149), SITE(101299)); less(t162111, Value((4.0 + (Jpow(Jmax(0.0, ({ Value t162110 = get(o_69506, NM(296), SITE(101300)); (num(t162110) - num(get(G.F25_1868, NM(3090), SITE(101301)))); })), 2.0) / 5.0))), 1); })) && ({ Value t162113 = get(G.F25_1868, NM(158), SITE(101302)); less(t162113, Value((3.0 + (Jpow(Jmax(0.0, ({ Value t162112 = get(G.F25_1868, NM(3096), SITE(101303)); (num(t162112) - num(get(o_69506, NM(296), SITE(101304)))); })), 2.0) / 5.0))), 1); }))) {
{
({ const Value t162114 = o_69506; const Value t162116 = get(t162114, NM(753), SITE(101305)); const double t162117 = (num(t162116) - 1.0); set(t162114, NM(753), Value(t162117), SITE(101306)); t162117; });
(void)({ const double t162118 = 0.0; set(o_69506, NM(2055), Value(t162118), SITE(101307)); t162118; });
}
}
if (({ Value t162119 = get(o_69506, NM(753), SITE(101308)); less(t162119, get(o_69506, NM(1294), SITE(101309)), 3); })) {
return undefined;
}
}
}
if (truthy(({ const Value t162122 = ({ const bool t162121 = ({ Value t162120 = get(o_69506, NM(3010), SITE(101310)); !equal(t162120, ({ 0.0; undefined; })); }); t162121 ? Value(t162121) : get(o_69506, NM(15), SITE(101311)); }); truthy(t162122) ? t162122 : Value(less(get(o_69506, NM(3009), SITE(101312)), Value(1.0), 1)); }))) {
return undefined;
}
double dv3_69523 = (num(get(o_69506, NM(296), SITE(101313))) - num(lv_69512)); bool ours3_69524 = less(get(o_69506, NM(370), SITE(101314)), Value(0.0), 1);
if (truthy(({ const Value t162130 = ({ const Value t162128 = ({ const Value t162127 = ({ const bool t162123 = !ours3_69524; !t162123 ? Value(t162123) : m3_69518; }); !truthy(t162127) ? t162127 : Value(({ Value t162126 = ({ const Value t162124 = self; ({ const Value t162125[] = {get(self, NM(143), SITE(101315))}; invoke(t162124, NM(159), SITE(101316), t162125, uint32_t(1)); }); }); less(t162126, Value((num(get(q2_69520, NM(126), SITE(101317))) - 0.6)), 1); })); }); !truthy(t162128) ? t162128 : Value(less(get(o_69506, NM(103), SITE(101318)), s2_69508, 1)); }); !truthy(t162130) ? t162130 : Value(({ double t162129 = (num(get(o_69506, NM(103), SITE(101319))) - num(s2_69508)); (t162129 < (60.0 + (num(add(get(o_69506, NM(296), SITE(101320)), Value(Jmax(0.0, num(v_69509))))) * 6.0))); })); }))) {
return undefined;
}
if (truthy(({ const bool t162132 = ((ours3_69524 && !truthy(m3_69518)) && equal(get(o_69506, NM(753), SITE(101321)), Value(0.0))); !t162132 ? Value(t162132) : ({ const Value t162131 = get(o_69506, NM(3009), SITE(101322)); truthy(t162131) ? t162131 : Value(equal(whoLead_69522, self)); }); }))) {
return undefined;
}
(void)({ const Value t162135 = ((((((ours3_69524 && equal(whoLead_69522, self)) && (std::fabs(num(v_69509)) < 12.0)) && ({ Value t162134 = get(o_69506, NM(296), SITE(101324)); less(t162134, Value(Jmax(3.0, num(add(v_69509, Value(1.5))))), 0); })) && less(want_69510, add(v_69509, Value(2.0)), 1)) && less(lead_69511, Value((14.0 + (num(v_69509) * 2.0))), 0)) ? add(({ const Value t162133 = get(o_69506, NM(3099), SITE(101323)); truthy(t162133) ? t162133 : Value(0.0); }), dt_69507) : Value(0.0)); set(o_69506, NM(3099), t162135, SITE(101325)); t162135; });
if (less(get(o_69506, NM(3099), SITE(101326)), Value(3.0), 1)) {
(void)({ const Value t162136 = get(self, NM(507), SITE(101327)); set(self, NM(3119), t162136, SITE(101328)); t162136; });
}
if (((({ Value t162137 = get(o_69506, NM(753), SITE(101329)); less(t162137, Value((num(N8_69521) - 1.0)), 0); }) && (equal(get(o_69506, NM(753), SITE(101330)), Value(0.0)) || (((equal(get(o_69506, NM(753), SITE(101331)), Value(1.0)) && !truthy(get(o_69506, NM(850), SITE(101332)))) && less(get(o_69506, NM(2055), SITE(101333)), Value(2.0), 1)) && (std::fabs(({ Value t162140 = get(o_69506, NM(81), SITE(101334)); (num(t162140) - num(({ const Value t162138 = self; ({ const Value t162139[] = {o_69506, Value(1.0), q2_69520}; invoke(t162138, NM(690), SITE(101335), t162139, uint32_t(3)); }); }))); })) < 0.3)))) || (!truthy(m3_69518) && equal(get(o_69506, NM(753), SITE(101336)), Value(0.0))))) {
{
Value L5_69526 = add(get(o_69506, NM(753), SITE(101337)), Value(1.0));
if (truthy(({ const Value t162143 = lengthOf(get(self, NM(3008), SITE(101338)), SITE(101339)); !truthy(t162143) ? t162143 : ({ const Value t162141 = get(self, NM(3008), SITE(101340)); ({ const Value t162142[] = {Value(function(w10853, "", 1, {m3_69518, o_69506}, 2))}; invoke(t162141, NM(73), SITE(101341), t162142, uint32_t(1)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t162150 = ({ const Value t162149 = ({ const bool t162148 = (!truthy(({ const bool t162144 = less(want_69510, add(lv_69512, Value(1.5)), 1); t162144 ? Value(t162144) : odd3_69513; })) || less(lead_69511, Value(((24.0 + (({ Value t162145 = get(o_69506, NM(296), SITE(101342)); (num(t162145) * num(get(o_69506, NM(359), SITE(101343)))); }) * 1.35)) + (Jmax(0.0, dv3_69523) * 7.0))), 1)); t162148 ? Value(t162148) : ({ const Value t162147 = ({ const Value t162146 = hold4_69517; !truthy(t162146) ? t162146 : Value(!truthy(odd3_69513)); }); !truthy(t162147) ? t162147 : Value(!truthy(get(o_69506, NM(2998), SITE(101344)))); }); }); truthy(t162149) ? t162149 : Value(less(get(o_69506, NM(2055), SITE(101345)), Value(1.5), 0)); }); truthy(t162150) ? t162150 : Value((less(get(o_69506, NM(2981), SITE(101346)), Value(0.0), 1) && !truthy(odd3_69513))); }))) {
{
if (less(L5_69526, Value(1.0), 1)) {
(void)({ const Value t162151 = self; ({ const Value t162152[] = {o_69506, dt_69507, s2_69508, v_69509, made(SHAPE(1684), {want_69510, odd3_69513, idler_69515, inLane2_69516, m3_69518, me_69519, q2_69520})}; invoke(t162151, NM(1009), SITE(101347), t162152, uint32_t(5)); }); });
}
return undefined;
}
}
Value B14_69527 = ({ const Value t162153 = self; ({ const Value t162154[] = {o_69506, (truthy(m3_69518) ? ({ const Value t162155 = self; ({ const Value t162156[] = {o_69506, L5_69526, q2_69520}; invoke(t162155, NM(690), SITE(101348), t162156, uint32_t(3)); }); }) : Value(1.0)), G.F25_1868}; invoke(t162153, NM(256), SITE(101349), t162154, uint32_t(3)); }); }); double dl_69528 = Jmax(1.5, (num(want_69510) - num(lv_69512))); double td_69529 = ((num(add(add(Value(Jmin(num(lead_69511), 60.0)), get(o_69506, NM(85), SITE(101350))), Value(25.0))) / dl_69528) + 3.0);
if (truthy(({ const Value t162158 = ({ const bool t162157 = ours3_69524; !t162157 ? Value(t162157) : inLane2_69516; }); !truthy(t162158) ? t162158 : Value(!truthy(odd3_69513)); }))) {
{
double ds_69531 = ({ double t162159 = ((num(get(o_69506, NM(103), SITE(101351))) - num(s2_69508)) - num(me_69519)); (t162159 - (num(get(o_69506, NM(85), SITE(101352))) / 2.0)); });
if ((((ds_69531 > (-2.0)) && less(v_69509, add(get(o_69506, NM(296), SITE(101353)), Value(0.5)), 1)) && ((ds_69531 / (num(v_69509) - num(get(o_69506, NM(296), SITE(101354))))) < (td_69529 + 2.5)))) {
return undefined;
}
}
}
if (truthy(m3_69518)) {
{
if (truthy(({ const bool t162164 = ((!ours3_69524 && less(get(q2_69520, NM(126), SITE(101355)), Value(2.0), 0)) && less(({ const Value t162160 = self; ({ const Value t162161[] = {o_69506, L5_69526, q2_69520}; invoke(t162160, NM(690), SITE(101356), t162161, uint32_t(3)); }); }), Value((-1.5)), 1)); !t162164 ? Value(t162164) : ({ const Value t162162 = get(self, NM(117), SITE(101357)); ({ const Value t162163[] = {Value(function(w10854, "", 1, {o_69506}, 2))}; invoke(t162162, NM(73), SITE(101358), t162163, uint32_t(1)); }); }); }))) {
return undefined;
}
if (((({ Value t162167 = get(B14_69527, NM(149), SITE(101359)); less(t162167, Value(({ double t162166 = (6.0 + (0.3 * num(get(o_69506, NM(296), SITE(101360))))); (t162166 + (Jmax(0.0, ({ Value t162165 = get(o_69506, NM(296), SITE(101361)); (num(t162165) - num(get(B14_69527, NM(3090), SITE(101362)))); })) * 5.0)); })), 0); }) || (({ Value t162168 = get(B14_69527, NM(3090), SITE(101363)); less(t162168, add(lv_69512, Value(0.8)), 0); }) && ({ Value t162169 = get(B14_69527, NM(149), SITE(101364)); less(t162169, add(lead_69511, Value(60.0)), 0); }))) || ({ Value t162179 = get(B14_69527, NM(158), SITE(101365)); less(t162179, Value(((less(get(o_69506, NM(3099), SITE(101378)), Value(3.0), 1) && less(get(B14_69527, NM(3096), SITE(101379)), Value(15.0), 0)) ? ({ double t162173 = ({ double t162171 = (3.5 + (num(get(o_69506, NM(296), SITE(101366))) * 0.15)); (t162171 + (Jmax(0.0, ({ Value t162170 = get(B14_69527, NM(3096), SITE(101367)); (num(t162170) - num(get(o_69506, NM(296), SITE(101368)))); })) * 0.4)); }); (t162173 + (Jpow(Jmax(0.0, ({ Value t162172 = get(B14_69527, NM(3096), SITE(101369)); (num(t162172) - num(get(o_69506, NM(296), SITE(101370)))); })), 2.0) / 6.0)); }) : ({ double t162178 = (5.0 + (0.25 * num(get(o_69506, NM(296), SITE(101371))))); (t162178 + (({ Value t162177 = get(B14_69527, NM(3096), SITE(101376)); less(t162177, get(o_69506, NM(296), SITE(101377)), 1); }) ? ({ double t162176 = (({ Value t162174 = get(B14_69527, NM(3096), SITE(101372)); (num(t162174) - num(get(o_69506, NM(296), SITE(101373)))); }) * 1.4); (t162176 + (Jpow(({ Value t162175 = get(B14_69527, NM(3096), SITE(101374)); (num(t162175) - num(get(o_69506, NM(296), SITE(101375)))); }), 2.0) / 3.6)); }) : 0.0)); }))), 0); }))) {
{
if (less(L5_69526, Value(1.0), 1)) {
(void)({ const Value t162180 = self; ({ const Value t162181[] = {o_69506, dt_69507, s2_69508, v_69509, made(SHAPE(1684), {want_69510, odd3_69513, idler_69515, inLane2_69516, m3_69518, me_69519, q2_69520})}; invoke(t162180, NM(1009), SITE(101380), t162181, uint32_t(5)); }); });
}
return undefined;
}
}
}
} else {
{
if (truthy(({ const bool t162183 = (!ours3_69524 || less(get(self, NM(143), SITE(101381)), Value(0.3), 1)); t162183 ? Value(t162183) : ({ const Value t162182 = get(get(self, NM(765), SITE(101382)), NM(2995), SITE(101383)); !truthy(t162182) ? t162182 : Value(!truthy(get(o_69506, NM(2998), SITE(101384)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t162187 = ({ const Value t162184 = odd3_69513; !truthy(t162184) ? t162184 : Value(less(v_69509, Value((-0.3)), 1)); }); !truthy(t162187) ? t162187 : ({ const Value t162185 = get(self, NM(117), SITE(101385)); ({ const Value t162186[] = {Value(function(w10855, "", 1, {o_69506, s2_69508, me_69519}, 2))}; invoke(t162185, NM(73), SITE(101386), t162186, uint32_t(1)); }); }); }))) {
return undefined;
}
double past_69533 = (truthy(odd3_69513) ? (({ double t162190 = ({ double t162188 = Jmax(0.0, (num(gap3_69514) - 40.0)); (t162188 / Jmax(3.0, (num(get(o_69506, NM(296), SITE(101387))) - num(v_69509)))); }); (t162190 + (num(add(({ Value t162189 = add(Value(Jmin(40.0, Jmax(0.0, num(gap3_69514)))), get(self, NM(85), SITE(101388))); add(t162189, get(o_69506, NM(85), SITE(101389))); }), Value(12.0))) / (9.0 - Jmin(0.0, num(v_69509))))); }) + 1.0) : 0.0); Value need3_69534 = (truthy(odd3_69513) ? ({ Value t162191 = add(Value((30.0 + Jmax(0.0, num(gap3_69514)))), get(self, NM(85), SITE(101390))); add(t162191, get(o_69506, NM(85), SITE(101391))); }) : Value(({ double t162192 = (num(add(add(get(o_69506, NM(296), SITE(101392)), Value(dl_69528)), Value(25.0))) * Jmin(12.0, td_69529)); (t162192 + (truthy(get(o_69506, NM(2998), SITE(101393))) ? 0.0 : 40.0)); })));
const Value t162196 = listOf(({ const Value t162193 = self; ({ const Value t162194[] = {o_69506, add(({ Value t162195 = add(Value(Jmin(num(lead_69511), 60.0)), get(o_69506, NM(85), SITE(101394))); add(t162195, get(self, NM(85), SITE(101395))); }), Value(12.0)), Value(dl_69528), Value(dv3_69523)}; invoke(t162193, NM(3126), SITE(101396), t162194, uint32_t(4)); }); })); Value T_2_69535 = element(t162196, 0.0); Value S_3_69536 = element(t162196, 1.0); double L__69537 = ((num(({ const Value t162199 = get(({ const Value t162197 = get(self, NM(762), SITE(101397)); ({ const Value t162198[] = {add(get(o_69506, NM(103), SITE(101398)), Value(150.0))}; invoke(t162197, NM(81), SITE(101399), t162198, uint32_t(1)); }); }), NM(708), SITE(101400)); truthy(t162199) ? t162199 : Value(90.0); })) / 3.6) * 1.05);
if (((!truthy(odd3_69513) && !truthy(get(o_69506, NM(2998), SITE(101401)))) && ({ double t162202 = ({ Value t162200 = add(T_2_69535, S_3_69536); (num(t162200) * num(add(add(Value(L__69537), lv_69512), Value(dl_69528)))); }); (t162202 > (({ Value t162201 = get(self, NM(57), SITE(101402)); (num(t162201) - (num(get(o_69506, NM(103), SITE(101403))) - num(s2_69508))); }) - 10.0)); }))) {
return undefined;
}
if (truthy(({ const Value t162206 = ({ const Value t162203 = odd3_69513; !truthy(t162203) ? t162203 : Value(less(v_69509, Value((-0.3)), 1)); }); !truthy(t162206) ? t162206 : Value(({ Value t162205 = add(Value((past_69533 * L__69537)), need3_69534); less(t162205, Value(({ Value t162204 = get(self, NM(57), SITE(101404)); (num(t162204) - (num(get(o_69506, NM(103), SITE(101405))) - num(s2_69508))); })), 1); })); }))) {
return undefined;
}
for (Walk t162207(get(self, NM(117), SITE(101406))); t162207.next();) { Value q3_69540 = t162207.now();
if (((!equal(q3_69540, o_69506) && !truthy(get(q3_69540, NM(757), SITE(101407)))) && (less(get(q3_69540, NM(370), SITE(101420)), Value(0.0), 0) ? (({ Value t162208 = get(q3_69540, NM(103), SITE(101408)); less(t162208, Value((num(get(o_69506, NM(103), SITE(101409))) - 8.0)), 1); }) && ({ double t162217 = ({ Value t162209 = get(q3_69540, NM(103), SITE(101410)); (num(t162209) - num(get(o_69506, NM(103), SITE(101411)))); }); less(Value(t162217), add(need3_69534, Value(({ double t162216 = Jmax(past_69533, num((truthy(({ const Value t162215 = ({ const Value t162214 = odd3_69513; !truthy(t162214) ? t162214 : Value(less(v_69509, Value((-0.3)), 1)); }); !truthy(t162215) ? t162215 : Value(less(gap3_69514, Value(25.0), 0)); })) ? ({ const Value t162210 = self; ({ const Value t162211[] = {o_69506, Value(Jmax(0.0, num(gap3_69514))), ({ const Value t162212 = self; ({ const Value t162213[] = {o_69506}; invoke(t162212, NM(2467), SITE(101412), t162213, uint32_t(1)); }); })}; invoke(t162210, NM(3102), SITE(101413), t162211, uint32_t(3)); }); }) : Value(0.0)))); (t162216 * Jmax(8.0, num(get(q3_69540, NM(296), SITE(101414))))); }))), 0); })) : ((less(get(q3_69540, NM(81), SITE(101415)), Value(0.3), 1) && (std::fabs(({ Value t162218 = get(q3_69540, NM(103), SITE(101416)); (num(t162218) - num(get(o_69506, NM(103), SITE(101417)))); })) < 40.0)) && !truthy(({ const Value t162219 = get(o_69506, NM(2998), SITE(101418)); !truthy(t162219) ? t162219 : get(q3_69540, NM(2998), SITE(101419)); })))))) {
return undefined;
}
}
if (((!truthy(odd3_69513) && less(get(o_69506, NM(103), SITE(101421)), s2_69508, 0)) && ((num(s2_69508) - num(get(o_69506, NM(103), SITE(101422)))) > (60.0 + (dv3_69523 * 9.0))))) {
return undefined;
}
Value c2_69538 = ({ const Value t162220 = get(self, NM(762), SITE(101423)); ({ const Value t162221[] = {add(get(o_69506, NM(103), SITE(101424)), Value(120.0))}; invoke(t162220, NM(81), SITE(101425), t162221, uint32_t(1)); }); });
if (truthy(({ const bool t162226 = (!truthy(odd3_69513) && !truthy(get(o_69506, NM(2998), SITE(101426)))); !t162226 ? Value(t162226) : ({ const Value t162225 = ({ const Value t162224 = ({ const Value t162223 = ({ const bool t162222 = less(get(c2_69538, NM(722), SITE(101427)), Value((1.0 / 350.0)), 1); t162222 ? Value(t162222) : get(c2_69538, NM(662), SITE(101428)); }); truthy(t162223) ? t162223 : get(c2_69538, NM(695), SITE(101429)); }); truthy(t162224) ? t162224 : get(c2_69538, NM(462), SITE(101430)); }); truthy(t162225) ? t162225 : Value(less(get(c2_69538, NM(2018), SITE(101431)), Value(1.0), 1)); }); }))) {
return undefined;
}
}
}
(void)({ const Value t162227 = L5_69526; set(o_69506, NM(753), t162227, SITE(101432)); t162227; });
(void)({ const double t162228 = 0.0; set(o_69506, NM(2055), Value(t162228), SITE(101433)); t162228; });
(void)({ const double t162234 = (truthy(({ const Value t162233 = ({ const Value t162231 = ({ const Value t162230 = m3_69518; !truthy(t162230) ? t162230 : Value(!truthy(get(o_69506, NM(850), SITE(101435)))); }); !truthy(t162231) ? t162231 : Value(!truthy(get(o_69506, NM(765), SITE(101436)))); }); !truthy(t162233) ? t162233 : Value(less(({ const Value t162232 = self; invoke(t162232, NM(1391), SITE(101437), nullptr, uint32_t(0)); }), Value(0.12), 0)); })) ? (12.0 + (30.0 * num(({ const Value t162229 = self; invoke(t162229, NM(1391), SITE(101434), nullptr, uint32_t(0)); })))) : 0.0); set(o_69506, NM(2982), Value(t162234), SITE(101438)); t162234; });
}
} else {
if (truthy(get(o_69506, NM(753), SITE(101439)))) {
(void)({ const Value t162235 = self; ({ const Value t162236[] = {o_69506, dt_69507, s2_69508, v_69509, made(SHAPE(1684), {want_69510, odd3_69513, idler_69515, inLane2_69516, m3_69518, me_69519, q2_69520})}; invoke(t162235, NM(1009), SITE(101440), t162236, uint32_t(5)); }); });
}
}
return undefined;
}
// looks 56998
Value w10896(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69685 = c[0]; Value b_69686 = c[1]; Value t162562 = c[2]; if (t162562.undef()) t162562 = Value(1.0); Value side8_69687 = t162562; 
Value out10_69688 = Value(array());
{ Value n3_69689 = ({ const Value t162564[] = {Value((num(a2_69685) / G.STEP5_1904))}; call(G.floor_1910, undefined, t162564, uint32_t(1)); });
for (; less(Value(({ Value t162565 = n3_69689; (num(t162565) * G.STEP5_1904); })), b_69686, 0); (n3_69689 = Value((num(n3_69689) + 1.0)))) {
{
Value k_69690 = ({ const Value t162566 = self; ({ const Value t162567[] = {Value((({ Value t162568 = n3_69689; (num(t162568) * G.STEP5_1904); }) + 1.0)), side8_69687}; invoke(t162566, NM(256), SITE(101758), t162567, uint32_t(2)); }); }); Value q2_69691 = ({ const Value t162569 = out10_69688; ({ const Value t162570[] = {Value((-1.0))}; invoke(t162569, NM(81), SITE(101759), t162570, uint32_t(1)); }); });
if (truthy(({ const Value t162572 = q2_69691; !truthy(t162572) ? t162572 : Value(({ Value t162571 = get(get(q2_69691, NM(152), SITE(101760)), NM(221), SITE(101761)); equal(t162571, get(k_69690, NM(221), SITE(101762))); })); }))) {
(void)({ const Value t162576 = ({ const Value t162573[] = {b_69686, Value(({ double t162575 = ({ Value t162574 = n3_69689; (num(t162574) * G.STEP5_1904); }); (t162575 + G.STEP5_1904); }))}; call(G.min3_1912, undefined, t162573, uint32_t(2)); }); set(q2_69691, NM(129), t162576, SITE(101763)); t162576; });
} else {
(void)({ const Value t162577 = out10_69688; ({ const Value t162578[] = {made(SHAPE(1689), {({ const Value t162579[] = {a2_69685, Value(({ Value t162580 = n3_69689; (num(t162580) * G.STEP5_1904); }))}; call(G.max3_1913, undefined, t162579, uint32_t(2)); }), ({ const Value t162581[] = {b_69686, Value(({ double t162583 = ({ Value t162582 = n3_69689; (num(t162582) * G.STEP5_1904); }); (t162583 + G.STEP5_1904); }))}; call(G.min3_1912, undefined, t162581, uint32_t(2)); }), k_69690})}; invoke(t162577, NM(2), SITE(101764), t162578, uint32_t(1)); }); });
}
}
} }
return out10_69688;
}
// function 57327
Value w10963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_70056 = c.fn->held_()[0]; const Value j_70055 = c.fn->held_()[1]; const Value dirt2_70063 = c.fn->held_()[2]; const Value area6_70059 = c.fn->held_()[3];  Value h4_70082 = c[0]; 
Value X_70083 = add(S03_70056, Value(({ Value t163285 = ({ const Value t163284[] = {Value(0.0)}; call(h4_70082, undefined, t163284, uint32_t(1)); }); (num(t163285) * G.CELL8_1903); }))); Value o_70084 = ({ Value t163287 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t163287, double(i32((num(({ const Value t163286[] = {Value(1.0)}; call(h4_70082, undefined, t163286, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r4_70085 = (0.3 + (0.35 * num(({ const Value t163288[] = {Value(2.0)}; call(h4_70082, undefined, t163288, uint32_t(1)); })))); Value id_70086 = ({ double t163291 = (num(j_70055) * 3.0); add(Value(t163291), ({ const Value t163289[] = {Value((num(({ const Value t163290[] = {Value(3.0)}; call(h4_70082, undefined, t163290, uint32_t(1)); })) * 900.0))}; call(G.floor_1910, undefined, t163289, uint32_t(1)); })); });
if ((!truthy(({ const Value t163292[] = {Value((num(X_70083) - 2.0))}; call(dirt2_70063, undefined, t163292, uint32_t(1)); })) || !truthy(({ const Value t163293[] = {add(X_70083, Value(2.0))}; call(dirt2_70063, undefined, t163293, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t163294[] = {({ const Value t163295 = self; ({ const Value t163296[] = {X_70083, o_70084, Value((r4_70085 * 1.2)), Value(2.2), id_70086}; invoke(t163295, NM(1958), SITE(102014), t163296, uint32_t(5)); }); }), Value(1.08), made(SHAPE(287), {Value(1.4)})}; call(area6_70059, undefined, t163294, uint32_t(3)); });
(void)({ const Value t163297[] = {({ const Value t163298 = self; ({ const Value t163299[] = {X_70083, o_70084, Value(r4_70085), Value(2.2), id_70086}; invoke(t163298, NM(1958), SITE(102015), t163299, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1703), {Value(1.2), Value(1.0)})}; call(area6_70059, undefined, t163297, uint32_t(3)); });
return undefined;
}
// offer 57649
Value w11112(const Call& c) { (void)c;     Value t_70337 = c[0]; 
return made(SHAPE(1746), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// function 62413
Value w11241(const Call& c) { (void)c;   const Value B14_70823 = c.fn->held_()[0]; const Value x_70845 = c.fn->held_()[1]; const double w_70839 = num(c.fn->held_()[2]); const Value P15_70825 = c.fn->held_()[3]; const double t_70840 = num(c.fn->held_()[4]); const Value n3_70847 = c.fn->held_()[5];  Value c2_70856 = c[0]; Value e_70857 = c[1]; 
return ({ double t164998 = (num(e_70857) * 0.6); f11240(t164998, ((num(e_70857) * 0.6) + 0.6), 6.05, 7.25, c2_70856, B14_70823, x_70845, w_70839, P15_70825, t_70840, n3_70847); });
}
// low2 63748
Value w11343(const Call& c) { (void)c;     Value g_71326 = c[0]; 
double y_71327 = 1.0;
for (Walk t166599((truthy(get(g_71326, NM(51), SITE(104154))) ? ({ const Value t166601 = get(g_71326, NM(51), SITE(104152)); invoke(t166601, NM(212), SITE(104153), nullptr, uint32_t(0)); }) : g_71326)); t166599.next();) { const Value t166600 = listOf(t166599.now()); Value a2_71328 = element(t166600, 0.0); Value b_71329 = element(t166600, 1.0);
if ((std::fabs(num(a2_71328)) > 0.035)) {
(void)(y_71327 = Jmin(y_71327, num(b_71329)));
}
}
return Value(y_71327);
}
// function 68873
static Sleeper g11483(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_71738 = c[0]; 
Value a2_71739 = ({ const Value t169002 = S44_71738; ({ const Value t169003[] = {TX(1403), TX(13)}; invoke(t169002, NM(1138), SITE(105880), t169003, uint32_t(2)); }); }); Value b_71740 = ({ const Value t169004 = S44_71738; ({ const Value t169005[] = {({ const Value t169006 = S44_71738; ({ const Value t169007[] = {TX(1172), TX(1123), TX(1169)}; invoke(t169006, NM(1137), SITE(105881), t169007, uint32_t(3)); }); }), TX(9)}; invoke(t169004, NM(1138), SITE(105882), t169005, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169008 = S44_71738; ({ const Value t169009[] = {({ const Value t169010 = a2_71739; ({ const Value t169011[] = {Value((num(get(S44_71738, NM(7), SITE(105883))) - 2.0)), get(S44_71738, NM(522), SITE(105884))}; invoke(t169010, NM(1136), SITE(105885), t169011, uint32_t(2)); }); }), ({ const Value t169012 = b_71740; ({ const Value t169013[] = {add(get(S44_71738, NM(7), SITE(105886)), Value(2.0)), get(S44_71738, NM(522), SITE(105887))}; invoke(t169012, NM(1136), SITE(105888), t169013, uint32_t(2)); }); })}; invoke(t169008, NM(292), SITE(105889), t169009, uint32_t(2)); }); })});
{ double i_71741 = 0.0;
for (; (i_71741 < 5.0); (i_71741 = (i_71741 + 1.0))) {
{
const Value t169015 = listOf((truthy(double(i32(i_71741) & i32(1.0))) ? listed({b_71740, a2_71739}) : listed({a2_71739, b_71740}))); Value p_71742 = element(t169015, 0.0); Value q2_71743 = element(t169015, 1.0);
(void)(co_await Each{({ const Value t169016 = p_71742; ({ const Value t169017[] = {TX(1238), Value(1.0), made(SHAPE(273), {Value((equal(p_71742, a2_71739) ? 1.0 : (-1.0)))})}; invoke(t169016, NM(1140), SITE(105890), t169017, uint32_t(3)); }); })});
Value s2_71744 = ({ const Value t169018 = S44_71738; ({ const Value t169019[] = {TX(1404), get(p_71742, NM(7), SITE(105891)), get(S44_71738, NM(522), SITE(105892)), made(SHAPE(359), {Value(true)})}; invoke(t169018, NM(411), SITE(105893), t169019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t169020 = p_71742; ({ const Value t169021[] = {TX(1394), Value(1.0)}; invoke(t169020, NM(1140), SITE(105894), t169021, uint32_t(2)); }); })});
(void)({ const bool t169022 = false; set(s2_71744, NM(1167), Value(t169022), SITE(105895)); t169022; });
double t_71745 = 0.0;
while ((t_71745 < 1.0)) {
{
(void)(t_71745 = ({ double t169023 = t_71745; (t169023 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t169027 = ({ Value t169026 = get(p_71742, NM(7), SITE(105896)); add(t169026, Value(({ double t169025 = ({ Value t169024 = get(q2_71743, NM(7), SITE(105897)); (num(t169024) - num(get(p_71742, NM(7), SITE(105898)))); }); (t169025 * t_71745); }))); }); set(s2_71744, NM(7), t169027, SITE(105899)); t169027; });
(void)({ const double t169030 = ({ double t169029 = (1.2 + ({ double t169028 = (1.4 * t_71745); (t169028 * (1.0 - t_71745)); })); (t169029 - (0.3 * t_71745)); }); set(s2_71744, NM(145), Value(t169030), SITE(105900)); t169030; });
}
}
(void)({ const bool t169031 = true; set(s2_71744, NM(1144), Value(t169031), SITE(105901)); t169031; });
if (truthy(({ const Value t169032 = S44_71738; ({ const Value t169033[] = {Value(0.6)}; invoke(t169032, NM(124), SITE(105902), t169033, uint32_t(1)); }); }))) {
{
(void)({ const Value t169034 = S44_71738; ({ const Value t169035[] = {TX(1416), Value((-18.0)), p_71742}; invoke(t169034, NM(1122), SITE(105903), t169035, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169036 = q2_71743; ({ const Value t169037[] = {(truthy(({ const Value t169038 = S44_71738; ({ const Value t169039[] = {Value(0.3)}; invoke(t169038, NM(124), SITE(105904), t169039, uint32_t(1)); }); })) ? TX(1463) : TX(1137)), Value(1.8)}; invoke(t169036, NM(1140), SITE(105905), t169037, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t169040 = S44_71738; ({ const Value t169041[] = {({ const Value t169042 = a2_71739; ({ const Value t169043[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t169042, NM(143), SITE(105906), t169043, uint32_t(2)); }); }), ({ const Value t169044 = b_71740; ({ const Value t169045[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t169044, NM(143), SITE(105907), t169045, uint32_t(2)); }); })}; invoke(t169040, NM(292), SITE(105908), t169041, uint32_t(2)); }); })});
co_return undefined;
}
Value w11483(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11483(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69074
static Sleeper g11503(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71794 = c[0]; 
Value s2_71795 = ({ const Value t169424 = S44_71794; ({ const Value t169425[] = {TX(13), TX(9)}; invoke(t169424, NM(1137), SITE(106173), t169425, uint32_t(2)); }); }); Value a2_71796 = ({ const Value t169426 = S44_71794; ({ const Value t169427[] = {({ const Value t169428 = S44_71794; ({ const Value t169429[] = {TX(1372), TX(1346), TX(1123)}; invoke(t169428, NM(1137), SITE(106174), t169429, uint32_t(3)); }); }), s2_71795}; invoke(t169426, NM(1138), SITE(106175), t169427, uint32_t(2)); }); });
(void)({ const Value t169430 = TX(568); set(a2_71796, NM(84), t169430, SITE(106176)); t169430; });
(void)({ const Value t169433 = ({ const Value t169431 = S44_71794; ({ const Value t169432[] = {TX(1315), TX(648), TX(11934)}; invoke(t169431, NM(1137), SITE(106177), t169432, uint32_t(3)); }); }); set(a2_71796, NM(792), t169433, SITE(106178)); t169433; });
(void)(co_await Each{({ const Value t169434 = a2_71796; ({ const Value t169435[] = {get(S44_71794, NM(7), SITE(106179)), get(S44_71794, NM(522), SITE(106180))}; invoke(t169434, NM(1136), SITE(106181), t169435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169436 = a2_71796; ({ const Value t169437[] = {TX(636), Value(6.0), made(SHAPE(182), {TX(636)})}; invoke(t169436, NM(1140), SITE(106182), t169437, uint32_t(3)); }); })});
if (truthy(({ const Value t169438 = S44_71794; ({ const Value t169439[] = {Value(0.3)}; invoke(t169438, NM(124), SITE(106183), t169439, uint32_t(1)); }); }))) {
{
Value c2_71797 = ({ const Value t169440 = S44_71794; ({ const Value t169441[] = {TX(568), add(get(S44_71794, NM(7), SITE(106184)), Value(0.4)), get(S44_71794, NM(522), SITE(106185))}; invoke(t169440, NM(411), SITE(106186), t169441, uint32_t(3)); }); });
(void)({ const Value t169442 = S44_71794; ({ const Value t169443[] = {TX(1442), Value((-18.0)), c2_71797}; invoke(t169442, NM(1122), SITE(106187), t169443, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169444 = a2_71796; ({ const Value t169445[] = {TX(1386), Value(1.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169444, NM(1140), SITE(106188), t169445, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169446 = a2_71796; ({ const Value t169447[] = {TX(1239), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169446, NM(1140), SITE(106189), t169447, uint32_t(3)); }); })});
(void)({ const bool t169448 = true; set(c2_71797, NM(1144), Value(t169448), SITE(106190)); t169448; });
}
}
(void)(co_await Each{({ const Value t169449 = a2_71796; ({ const Value t169450[] = {Value((equal(s2_71795, TX(13)) ? 1.0 : (-1.0)))}; invoke(t169449, NM(143), SITE(106191), t169450, uint32_t(1)); }); })});
co_return undefined;
}
Value w11503(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11503(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// life 69778
Value w11516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(863), SITE(106241)), NM(1093), SITE(106242));
}
// function 70799
Value w11663(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_72346 = c[0]; 
return ({ const Value t171110 = self; ({ const Value t171111[] = {a2_72346}; invoke(t171110, NM(764), SITE(107714), t171111, uint32_t(1)); }); });
}
// function 70825
Value w11671(const Call& c) { (void)c;   const Value K2_72355 = c.fn->held_()[0]; const Value P15_72357 = c.fn->held_()[1]; const Value a2_72366 = c.fn->held_()[2];   
return f1939(K2_72355, P15_72357, a2_72366);
}
// function 71435
Value w11761(const Call& c) { (void)c;   const Value K2_72977 = c.fn->held_()[0];  Value g_72978 = c[0]; 
return made(SHAPE(1814), {get(g_72978, NM(522), SITE(108387)), g_72978, Value(function(w11762, "draw", 0, {K2_72977, g_72978}, 2))});
}
// dots2 71788
Value w11773(const Call& c) { Globals& G = *now_; (void)c;     Value x02_73053 = c[0]; Value x12_73054 = c[1]; Value y02_73055 = c[2]; Value y12_73056 = c[3]; Value g_73057 = c[4]; Value sd_73058 = c[5]; 
Value t_73059 = TX(2);
{ double j_73060 = 0.0; Value y_73061 = y02_73055;
for (; less(y_73061, y12_73056, 0); (void)(y_73061 = ({ Value t172582 = y_73061; add(t172582, Value((num(g_73057) * 0.8))); })), (j_73060 = (j_73060 + 1.0))) {
{ double i_73062 = 0.0; Value x_73063 = add(x02_73053, Value(((double(i32(j_73060) & i32(1.0)) * num(g_73057)) / 2.0)));
for (; less(x_73063, x12_73054, 0); (void)(x_73063 = add(x_73063, g_73057)), (i_73062 = (i_73062 + 1.0))) {
{
Value X_73064 = ({ Value t172587 = x_73063; add(t172587, Value(({ double t172586 = (num(g_73057) * 0.4); (t172586 * (num(({ const Value t172585[] = {sd_73058, Value(i_73062), Value(j_73060)}; call(G.hash_268, undefined, t172585, uint32_t(3)); })) - 0.5)); }))); }); Value Y_73065 = ({ Value t172590 = y_73061; add(t172590, Value(({ double t172589 = (num(g_73057) * 0.3); (t172589 * (num(({ const Value t172588[] = {sd_73058, Value(i_73062), Value(j_73060), Value(2.0)}; call(G.hash_268, undefined, t172588, uint32_t(4)); })) - 0.5)); }))); }); double r4_73066 = (num(g_73057) * (0.2 + (0.1 * num(({ const Value t172591[] = {sd_73058, Value(i_73062), Value(j_73060), Value(3.0)}; call(G.hash_268, undefined, t172591, uint32_t(4)); })))));
(void)(t_73059 = ({ Value t172608 = t_73059; add(t172608, glue({TX(89), ({ const Value t172592 = add(X_73064, Value(r4_73066)); ({ const Value t172593[] = {Value(3.0)}; invoke(t172592, NM(437), SITE(108667), t172593, uint32_t(1)); }); }), TX(67), ({ const Value t172594 = Y_73065; ({ const Value t172595[] = {Value(3.0)}; invoke(t172594, NM(437), SITE(108668), t172595, uint32_t(1)); }); }), TX(473), ({ const Value t172596 = X_73064; ({ const Value t172597[] = {Value(3.0)}; invoke(t172596, NM(437), SITE(108669), t172597, uint32_t(1)); }); }), TX(67), ({ const Value t172598 = add(Y_73065, Value((r4_73066 * 0.8))); ({ const Value t172599[] = {Value(3.0)}; invoke(t172598, NM(437), SITE(108670), t172599, uint32_t(1)); }); }), TX(473), ({ const Value t172600 = Value((num(X_73064) - r4_73066)); ({ const Value t172601[] = {Value(3.0)}; invoke(t172600, NM(437), SITE(108671), t172601, uint32_t(1)); }); }), TX(67), ({ const Value t172602 = Y_73065; ({ const Value t172603[] = {Value(3.0)}; invoke(t172602, NM(437), SITE(108672), t172603, uint32_t(1)); }); }), TX(473), ({ const Value t172604 = X_73064; ({ const Value t172605[] = {Value(3.0)}; invoke(t172604, NM(437), SITE(108673), t172605, uint32_t(1)); }); }), TX(67), ({ const Value t172606 = Value((num(Y_73065) - (r4_73066 * 0.8))); ({ const Value t172607[] = {Value(3.0)}; invoke(t172606, NM(437), SITE(108674), t172607, uint32_t(1)); }); }), TX(4008)})); }));
}
} }
} }
return t_73059;
}
// sack 72911
Value w11819(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack_2512;
}
// function 73396
Value w11910(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73459 = c.fn->held_()[0]; const Value s2_73458 = c.fn->held_()[1]; const Value ph_73456 = c.fn->held_()[2]; const Value C7_73461 = c.fn->held_()[3]; const double reach9_73462 = num(c.fn->held_()[4]);  Value x_73464 = c[0]; Value y_73465 = c[1]; 
Value X_73466 = add(x_73464, Value((num(lean6_73459) * (num(y_73465) - 0.82)))); Value m3_73467 = ({ const Value t173306[] = {add(Value((num(X_73466) * 0.7)), s2_73458), Value(({ double t173307 = (num(y_73465) * 0.22); (t173307 + (num(ph_73456) * 0.05)); }))}; call(G.fb_2288, undefined, t173306, uint32_t(2)); }); Value n12_73468 = ({ const Value t173308[] = {add(Value((num(X_73466) * 1.6)), s2_73458), Value(({ double t173309 = (num(y_73465) * 0.13); (t173309 + (num(ph_73456) * 0.09)); }))}; call(G.fb_2288, undefined, t173308, uint32_t(2)); }); Value n22_73469 = ({ const Value t173310[] = {add(Value((num(X_73466) * 4.1)), s2_73458), Value(({ double t173311 = (num(y_73465) * 0.18); (t173311 + (num(ph_73456) * 0.14)); }))}; call(G.fb_2288, undefined, t173310, uint32_t(2)); }); Value b_73470 = ({ const Value t173312[] = {Value(({ double t173313 = (num(x_73464) * 1.9); (t173313 + (num(s2_73458) * 3.0)); })), Value(({ double t173314 = (num(y_73465) * 3.1); (t173314 + (num(ph_73456) * 0.04)); }))}; call(G.fb_2288, undefined, t173312, uint32_t(2)); }); Value b2_73471 = ({ const Value t173315[] = {add(Value((num(x_73464) * 5.2)), s2_73458), Value(({ double t173316 = (num(y_73465) * 7.3); (t173316 + (num(ph_73456) * 0.06)); }))}; call(G.fb_2288, undefined, t173315, uint32_t(2)); });
double v_73472 = 0.0; double cap5_73473 = 0.0;
for (Walk t173317(C7_73461); t173317.next();) { const Value t173318 = listOf(t173317.now()); Value c2_73476 = element(t173318, 0.0); Value w_73477 = element(t173318, 1.0); Value k_73478 = element(t173318, 2.0);
{
double d_73479 = ({ double t173319 = (num(X_73466) - num(c2_73476)); (t173319 / (num(w_73477) * (1.45 - (0.45 * num(y_73465))))); }); double e_73480 = ({ double t173320 = (num(x_73464) - num(c2_73476)); (t173320 / (num(w_73477) * 2.3)); }); double h4_73481 = ({ double t173322 = ({ double t173321 = (num(y_73465) - 0.845); (t173321 - (0.03 * num(b_73470))); }); (t173322 / (less(y_73465, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_73471))))); });
(void)(v_73472 = ({ double t173323 = v_73472; Jmax(t173323, (num(k_73478) * std::exp((((-d_73479) * d_73479) * 1.2)))); }));
(void)(cap5_73473 = ({ double t173324 = cap5_73473; Jmax(t173324, (num(k_73478) * std::exp(((((-e_73480) * e_73480) * 1.6) - (h4_73481 * h4_73481))))); }));
}
}
(void)(v_73472 = ({ double t173328 = v_73472; (t173328 * num(({ const Value t173325[] = {Value(({ double t173327 = ({ double t173326 = (1.0 + (0.55 * num(m3_73467))); (t173326 + (0.3 * num(n12_73468))); }); (t173327 + (0.1 * num(n22_73469))); }))}; call(G.clamp4_264, undefined, t173325, uint32_t(1)); }))); }));
Value foot8_73474 = ((reach9_73462 > 0.0) ? ({ const Value t173329[] = {y_73465, Value((reach9_73462 * (0.6 + (0.8 * num(add(Value(0.5), n12_73468)))))), Value((reach9_73462 + 0.34))}; call(G.ease_267, undefined, t173329, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t173330[] = {y_73465, Value(0.0), Value(0.45)}; call(G.ease_267, undefined, t173330, uint32_t(3)); })))))); double up6_73475 = (1.0 - num(({ const Value t173331[] = {y_73465, Value(0.8), Value(0.9)}; call(G.ease_267, undefined, t173331, uint32_t(3)); })));
(void)(cap5_73473 = ({ Value t173336 = ({ const Value t173332[] = {Value(({ double t173334 = ({ double t173333 = cap5_73473; (t173333 + (0.35 * num(b_73470))); }); (t173334 + (0.14 * num(b2_73471))); })), Value(0.22), Value(0.8)}; call(G.ease_267, undefined, t173332, uint32_t(3)); }); (num(t173336) * num(({ const Value t173335[] = {Value(cap5_73473), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t173335, uint32_t(3)); }))); }));
(void)(G.A_2290 = Value(({ double t173338 = (((0.62 * num(({ const Value t173337[] = {Value(v_73472), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t173337, uint32_t(3)); }))) * num(foot8_73474)) * up6_73475); Jmax(t173338, (0.92 * cap5_73473)); })));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = ({ const Value t173339[] = {Value(({ double t173341 = ({ double t173340 = (0.1 + ((0.62 * v_73472) * up6_73475)); (t173340 + (0.55 * cap5_73473)); }); (t173341 + (0.08 * num(n22_73469))); }))}; call(G.clamp4_264, undefined, t173339, uint32_t(1)); }));
return undefined;
}
// function 73525
Value w11923(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73651 = c.fn->held_()[0]; const Value ph_73643 = c.fn->held_()[1]; const Value top3_73648 = c.fn->held_()[2]; const Value long4_73649 = c.fn->held_()[3]; const double x02_73646 = num(c.fn->held_()[4]); const double d_73645 = num(c.fn->held_()[5]); const Value slant_73650 = c.fn->held_()[6]; const double wide4_73647 = num(c.fn->held_()[7]);  Value x_73652 = c[0]; Value y_73653 = c[1]; 
Value m3_73654 = ({ const Value t173554[] = {add(Value((num(x_73652) * 0.12)), s2_73651), Value(({ double t173555 = (num(y_73653) * 0.12); (t173555 + (num(ph_73643) * 0.01)); }))}; call(G.fb_2288, undefined, t173554, uint32_t(2)); }); Value m22_73655 = ({ const Value t173556[] = {add(Value((num(x_73652) * 0.8)), s2_73651), Value((num(y_73653) * 0.8))}; call(G.fb_2288, undefined, t173556, uint32_t(2)); }); Value m32_73656 = ({ const Value t173557[] = {Value((num(x_73652) * 2.2)), add(Value((num(y_73653) * 2.2)), s2_73651)}; call(G.fb_2288, undefined, t173557, uint32_t(2)); }); double q2_73657 = (({ double t173558 = (num(top3_73648) - num(y_73653)); (t173558 + (0.1 * num(m3_73654))); }) / num(long4_73649)); Value p_73658 = ({ const Value t173559[] = {Value(q2_73657)}; call(G.clamp4_264, undefined, t173559, uint32_t(1)); }); double P15_73659 = Jmax(0.0, q2_73657); double X_73660 = (({ double t173560 = (num(x_73652) - x02_73646); (t173560 + (((d_73645 * num(slant_73650)) * num(long4_73649)) * ((0.25 * P15_73659) + ((0.75 * P15_73659) * P15_73659)))); }) / wide4_73647); Value reach9_73661 = ({ const Value t173561[] = {Value(({ double t173564 = (0.62 + (0.9 * num(({ const Value t173562[] = {add(Value((X_73660 * 0.16)), s2_73651), Value(0.3)}; call(G.fb_2288, undefined, t173562, uint32_t(2)); })))); (t173564 + (0.35 * num(({ const Value t173563[] = {add(Value((X_73660 * 0.6)), s2_73651), Value(0.7)}; call(G.fb_2288, undefined, t173563, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t173561, uint32_t(3)); });
Value th2_73662 = ({ const Value t173565[] = {add(Value((X_73660 * 0.24)), s2_73651), Value(({ double t173566 = (num(p_73658) * 0.05); (t173566 + (num(s2_73651) * 0.37)); }))}; call(G.fb_2288, undefined, t173565, uint32_t(2)); }); Value t2_73663 = ({ const Value t173567[] = {add(Value((X_73660 * 0.85)), s2_73651), Value(({ double t173568 = (num(p_73658) * 0.09); (t173568 + (0.01 * num(m22_73655))); }))}; call(G.fb_2288, undefined, t173567, uint32_t(2)); }); double t_73664 = ({ double t173574 = ({ double t173572 = (std::exp((((-X_73660) * X_73660) * 1.1)) * num(({ const Value t173569[] = {Value(({ double t173570 = (0.3 + (1.2 * num(th2_73662))); (t173570 + (0.9 * num(t2_73663))); }))}; call(G.clamp4_264, undefined, t173569, uint32_t(1)); }))); (t173572 * num(({ const Value t173571[] = {Value(q2_73657), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t173571, uint32_t(3)); }))); }); (t173574 * (1.0 - num(({ const Value t173573[] = {Value(q2_73657), Value((num(reach9_73661) * 0.35)), reach9_73661}; call(G.ease_267, undefined, t173573, uint32_t(3)); })))); }); double v_73665 = (({ double t173575 = (num(y_73653) - num(top3_73648)); (t173575 + (0.1 * num(m3_73654))); }) / 0.075); double cap5_73666 = (std::exp(((((-X_73660) * X_73660) * 0.8) - ((v_73665 * v_73665) * ((v_73665 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t173576[] = {Value(({ double t173577 = (0.55 + (1.3 * num(m22_73655))); (t173577 + (0.7 * num(m32_73656))); }))}; call(G.clamp4_264, undefined, t173576, uint32_t(1)); })));
(void)(G.A_2290 = Value((1.0 - std::exp(((-1.6) * (cap5_73666 + (t_73664 * 0.9)))))));
(void)(G.H3_2291 = Value(0.0));
(void)(G.O_2292 = Value((0.2 * (1.0 - num(G.A_2290)))));
return undefined;
}
// cc 73566
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73709 = c[0]; Value ph_73710 = c[1]; Value r4_73711 = c[2]; 
Value a2_73712 = ({ const Value t173624[] = {Value((-0.6)), Value(0.6)}; call(r4_73711, undefined, t173624, uint32_t(2)); }); double ca_73713 = std::cos(num(a2_73712)); double sa_73714 = std::sin(num(a2_73712)); Value k_73715 = ({ const Value t173625[] = {Value(9.0), Value(12.0)}; call(r4_73711, undefined, t173625, uint32_t(2)); }); Value s0_73716 = ({ const Value t173626[] = {s2_73709, Value(7.0)}; call(G.hash_268, undefined, t173626, uint32_t(2)); }); Value s1_73717 = ({ const Value t173627[] = {s2_73709, Value(8.0)}; call(G.hash_268, undefined, t173627, uint32_t(2)); });
return Value(function(w11931, "", 3, {s0_73716, s1_73717, ph_73710, Value(ca_73713), Value(sa_73714), k_73715}, 2));
}
// function 74158
Value w11958(const Call& c) { (void)c;     const Value t173858 = listOf(c[0]); Value z_73910 = element(t173858, 0.0); Value gap3_73911 = element(t173858, 1.0); Value w_73912 = element(t173858, 2.0); 
return made(SHAPE(1836), {TX(12029), z_73910, gap3_73911, w_73912, Value(0.2), Value(0.8), listed({Value(2700.0), Value(3500.0)}), Value(0.0), Value(0.95)});
}
// seeing 75140
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value base11_74120 = c[0]; Value rain2_74121 = c[1]; Value snowy7_74122 = c[2]; Value fog_74123 = c[3]; Value sand3_74124 = c[4]; 
Value i_74125 = ({ const Value t174547[] = {rain2_74121}; call(G.mmh_2378, undefined, t174547, uint32_t(1)); });
double k_74126 = ({ double t174549 = ({ double t174548 = (3.912 / num(base11_74120)); (t174548 + (((1.0 - num(snowy7_74122)) * 0.00036) * Jpow(num(i_74125), 0.63))); }); (t174549 + ((num(snowy7_74122) * 0.009) * Jpow(num(rain2_74121), 1.5))); });
if (less(fog_74123, Value(0.0), 1)) {
(void)(k_74126 = ({ double t174553 = k_74126; (t174553 + ({ double t174552 = (num(({ const Value t174550[] = {fog_74123, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174550, uint32_t(3)); })) * 3.912); (t174552 / std::exp(num(({ const Value t174551[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_74123), 0.55))}; call(G.mix3_265, undefined, t174551, uint32_t(3)); })))); })); }));
}
if (less(sand3_74124, Value(0.0), 1)) {
(void)(k_74126 = ({ double t174557 = k_74126; (t174557 + ({ double t174556 = (num(({ const Value t174554[] = {sand3_74124, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t174554, uint32_t(3)); })) * 3.912); (t174556 / std::exp(num(({ const Value t174555[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_74124), 0.6))}; call(G.mix3_265, undefined, t174555, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_74126));
}
// awning 75940
Value w12061(const Call& c) { (void)c;     Value c2_74410 = c[0]; Value r4_74411 = c[1]; Value h4_74412 = c[2]; 
(void)({ const Value t175622 = c2_74410; invoke(t175622, NM(119), SITE(110848), nullptr, uint32_t(0)); });
(void)({ const Value t175623 = c2_74410; ({ const Value t175624[] = {Value((-num(r4_74411))), Value(0.0)}; invoke(t175623, NM(326), SITE(110849), t175624, uint32_t(2)); }); });
(void)({ const Value t175625 = c2_74410; ({ const Value t175626[] = {Value(((-num(r4_74411)) * 0.8)), h4_74412, Value(0.0), h4_74412}; invoke(t175625, NM(327), SITE(110850), t175626, uint32_t(4)); }); });
(void)({ const Value t175627 = c2_74410; ({ const Value t175628[] = {Value((num(r4_74411) * 0.8)), h4_74412, r4_74411, Value(0.0)}; invoke(t175627, NM(327), SITE(110851), t175628, uint32_t(4)); }); });
{ double i_74413 = 3.0;
for (; (i_74413 >= 0.0); (i_74413 = (i_74413 - 1.0))) {
{
double x_74414 = ({ double t175630 = (-num(r4_74411)); (t175630 + ((i_74413 * num(r4_74411)) / 2.0)); });
(void)({ const Value t175631 = c2_74410; ({ const Value t175632[] = {Value((x_74414 + (num(r4_74411) / 4.0))), Value((num(h4_74412) * 0.22)), Value(x_74414), Value(0.0)}; invoke(t175631, NM(327), SITE(110852), t175632, uint32_t(4)); }); });
}
} }
(void)({ const Value t175633 = c2_74410; invoke(t175633, NM(277), SITE(110853), nullptr, uint32_t(0)); });
return undefined;
}
// herd 77097
Value w12153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_74958 = c[0]; 
return ({ const Value t177315 = get(self, NM(110), SITE(112218)); ({ const Value t177316[] = {o_74958}; invoke(t177315, NM(1579), SITE(112219), t177316, uint32_t(1)); }); });
}
// track3 77184
Value f12160(Value z_75051, double w_75052, Value c2_75031, Value R6_75030) { 
(void)({ const Value t177561 = c2_75031; invoke(t177561, NM(119), SITE(112442), nullptr, uint32_t(0)); });
(void)({ const Value t177562 = R6_75030; ({ const Value t177563[] = {({ const Value t177564 = z_75051; ({ const Value t177565[] = {Value(function(w12161, "", 1, {Value(w_75052)}, 2))}; invoke(t177564, NM(16), SITE(112443), t177565, uint32_t(1)); }); })}; invoke(t177562, NM(452), SITE(112444), t177563, uint32_t(1)); }); });
(void)({ const Value t177566 = R6_75030; ({ const Value t177567[] = {({ const Value t177568 = z_75051; ({ const Value t177569[] = {Value(function(w12162, "", 1, {Value(w_75052)}, 2))}; invoke(t177568, NM(16), SITE(112445), t177569, uint32_t(1)); }); })}; invoke(t177566, NM(158), SITE(112446), t177567, uint32_t(1)); }); });
(void)({ const Value t177570 = c2_75031; invoke(t177570, NM(277), SITE(112447), nullptr, uint32_t(0)); });
return undefined;
}
// from4 77592
double f12192(Value z_75432, Value K2_75411, Value box11_75412, Value c0_75421, Value dz_75414, Value f3_75413) { 
return (num(({ Value t178177 = get(K2_75411, NM(103), SITE(113003)); add(t178177, Value((({ double t178176 = (num(get(box11_75412, NM(7), SITE(113004))) - num(c0_75421)); (t178176 * num(add(z_75432, dz_75414))); }) / num(f3_75413)))); })) - 3.0);
}
// tube 77947
Value w12214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75776 = c[0]; Value s2_75777 = c[1]; Value w_75778 = c[2]; 
(void)({ const Value t178696 = self; ({ const Value t178697[] = {q2_75776, G.INK4_2425, add(w_75778, Value((1.6 / num(get(self, NM(152), SITE(113377))))))}; invoke(t178696, NM(117), SITE(113378), t178697, uint32_t(3)); }); });
(void)({ const Value t178698 = self; ({ const Value t178699[] = {q2_75776, s2_75777, w_75778}; invoke(t178698, NM(117), SITE(113379), t178699, uint32_t(3)); }); });
return undefined;
}
// function 78624
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_76082 = c[0]; 
return ({ const Value t179568[] = {p2_76082, Value(0.14), TX(4069)}; call(G.spanner_2463, undefined, t179568, uint32_t(3)); });
}
// still 78922
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value x_76193 = c[0]; Value V5_76194 = c[1]; Value P15_76195 = c[2]; Value s2_76196 = c[3]; 
const Value t179806 = V5_76194; needObject(t179806); Value k_76197 = get(t179806, NM(152), SITE(114011)); Value X_76198 = get(t179806, NM(481), SITE(114012)); Value g_76199 = get(t179806, NM(8), SITE(114013)); Value w_76200 = get(t179806, NM(4), SITE(114014)); Value h4_76201 = get(t179806, NM(140), SITE(114015)); Value B14_76202 = get(V5_76194, NM(456), SITE(114016)); Value R6_76203 = ({ const Value t179807[] = {Value(53.0)}; call(G.rng_2495, undefined, t179807, uint32_t(1)); }); Value p_76204 = ({ const Value t179808[] = {x_76193, k_76197}; construct(G.Pen2_2429, t179808, uint32_t(2)); }); double L5_76205 = (num(w_76200) / num(k_76197)); bool late3_76206 = less(get(s2_76196, NM(633), SITE(114017)), Value(18.0), 1);
Value G23_76207 = ({ const Value t179809 = x_76193; ({ const Value t179810[] = {Value(0.0), Value(0.0), Value(0.0), B14_76202}; invoke(t179809, NM(301), SITE(114018), t179810, uint32_t(4)); }); });
(void)({ const Value t179811 = G23_76207; ({ const Value t179812[] = {Value(0.0), (late3_76206 ? TX(12275) : TX(12276))}; invoke(t179811, NM(45), SITE(114019), t179812, uint32_t(2)); }); });
(void)({ const Value t179813 = G23_76207; ({ const Value t179814[] = {Value(1.0), (late3_76206 ? TX(12277) : TX(12278))}; invoke(t179813, NM(45), SITE(114020), t179814, uint32_t(2)); }); });
(void)({ const Value t179815 = G23_76207; set(x_76193, NM(27), t179815, SITE(114021)); t179815; });
(void)({ const Value t179816 = x_76193; ({ const Value t179817[] = {Value(0.0), Value(0.0), w_76200, B14_76202}; invoke(t179816, NM(46), SITE(114022), t179817, uint32_t(4)); }); });

(void)({ const Value t179818 = p_76204; ({ const Value t179819[] = {Value(0.0), B14_76202, Value(function(w12343, "", 1, {Value(L5_76205), R6_76203, Value(late3_76206)}, 2))}; invoke(t179818, NM(81), SITE(114023), t179819, uint32_t(3)); }); });
(void)(G23_76207 = ({ const Value t179820 = x_76193; ({ const Value t179821[] = {Value(0.0), B14_76202, Value(0.0), h4_76201}; invoke(t179820, NM(301), SITE(114024), t179821, uint32_t(4)); }); }));
(void)({ const Value t179822 = G23_76207; ({ const Value t179823[] = {Value(0.0), f12342(TX(12279), TX(12280), late3_76206)}; invoke(t179822, NM(45), SITE(114025), t179823, uint32_t(2)); }); });
(void)({ const Value t179824 = G23_76207; ({ const Value t179825[] = {Value(1.0), f12342(TX(12281), TX(12282), late3_76206)}; invoke(t179824, NM(45), SITE(114026), t179825, uint32_t(2)); }); });
(void)({ const Value t179826 = G23_76207; set(x_76193, NM(27), t179826, SITE(114027)); t179826; });
(void)({ const Value t179827 = x_76193; ({ const Value t179828[] = {Value(0.0), B14_76202, w_76200, Value((num(h4_76201) - num(B14_76202)))}; invoke(t179827, NM(46), SITE(114028), t179828, uint32_t(4)); }); });
{ double n3_76221 = 0.0;
for (; (n3_76221 < 7.0); (n3_76221 = (n3_76221 + 1.0))) {
{
Value y_76222 = add(B14_76202, Value(({ double t179830 = (num(h4_76201) - num(B14_76202)); (t179830 * Jpow((n3_76221 / 7.0), 1.5)); })));
(void)({ const Value t179831 = TX(12283); set(x_76193, NM(27), t179831, SITE(114029)); t179831; });
(void)({ const Value t179832 = x_76193; ({ const Value t179833[] = {Value(0.0), y_76222, w_76200, Value((2.0 + (n3_76221 * 1.2)))}; invoke(t179832, NM(46), SITE(114030), t179833, uint32_t(4)); }); });
{ double a2_76223 = (num(call(R6_76203, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_76223), w_76200, 0); (void)(a2_76223 = ({ double t179834 = a2_76223; (t179834 + ((0.16 + (0.06 * n3_76221)) * num(k_76197))); }))) {
{
double q2_76224 = ((0.05 + (0.022 * n3_76221)) * num(k_76197));
(void)({ const Value t179837 = f12342(({ Value t179836 = listed({TX(12239), TX(4661), TX(12284)}); element(t179836, std::floor((num(call(R6_76203, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(12285), late3_76206); set(x_76193, NM(27), t179837, SITE(114031)); t179837; });
(void)({ const Value t179838 = x_76193; invoke(t179838, NM(119), SITE(114032), nullptr, uint32_t(0)); });
(void)({ const Value t179839 = x_76193; ({ const Value t179840[] = {Value(a2_76223), y_76222, Value(q2_76224), Value(M_PI), G.TAU30_2493}; invoke(t179839, NM(275), SITE(114033), t179840, uint32_t(5)); }); });
(void)({ const Value t179841 = x_76193; ({ const Value t179842[] = {Value((a2_76223 + q2_76224)), Value((num(y_76222) - (q2_76224 * 0.25))), Value((q2_76224 * 0.7)), Value(M_PI), G.TAU30_2493}; invoke(t179841, NM(275), SITE(114034), t179842, uint32_t(5)); }); });
(void)({ const Value t179843 = x_76193; invoke(t179843, NM(204), SITE(114035), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// band4 80005
Value w12430(const Call& c) { (void)c;     Value K2_76671 = c[0]; Value R6_76672 = c[1]; Value za_76673 = c[2]; Value zb_76674 = c[3]; Value a2_76675 = c[4]; Value b_76676 = c[5]; 
const Value t180747 = K2_76671; needObject(t180747); Value c2_76677 = get(t180747, NM(186), SITE(114626)); Value PX_76678 = get(t180747, NM(523), SITE(114627)); Value PY_76679 = get(t180747, NM(524), SITE(114628)); Value world_76680 = get(t180747, NM(515), SITE(114629)); Value XS_76681 = ({ const Value t180748 = K2_76671; ({ const Value t180749[] = {a2_76675, b_76676, get(R6_76672, NM(1422), SITE(114630))}; invoke(t180748, NM(615), SITE(114631), t180749, uint32_t(3)); }); }); double n3_76682 = (num(lengthOf(XS_76681, SITE(114632))) - 1.0);
(void)({ const Value t180750 = c2_76677; invoke(t180750, NM(119), SITE(114633), nullptr, uint32_t(0)); });
{ double k_76686 = 0.0;
for (; (k_76686 <= n3_76682); (k_76686 = (k_76686 + 1.0))) {
{
Value X_76687 = element(XS_76681, k_76686); Value z_76688 = f12431(za_76673, X_76687);
(void)({ const Value t180752 = c2_76677; ({ const Value t180753[] = {({ const Value t180754[] = {X_76687, z_76688}; call(PX_76678, undefined, t180754, uint32_t(2)); }), ({ const Value t180755[] = {({ const Value t180756 = world_76680; ({ const Value t180757[] = {X_76687}; invoke(t180756, NM(42), SITE(114634), t180757, uint32_t(1)); }); }), z_76688}; call(PY_76679, undefined, t180755, uint32_t(2)); })}; invoke(t180752, NM(276), SITE(114635), t180753, uint32_t(2)); }); });
}
} }
{ double k_76689 = n3_76682;
for (; (k_76689 >= 0.0); (k_76689 = (k_76689 - 1.0))) {
{
Value X_76690 = element(XS_76681, k_76689); Value z_76691 = f12431(zb_76674, X_76690);
(void)({ const Value t180759 = c2_76677; ({ const Value t180760[] = {({ const Value t180761[] = {X_76690, z_76691}; call(PX_76678, undefined, t180761, uint32_t(2)); }), ({ const Value t180762[] = {({ const Value t180763 = world_76680; ({ const Value t180764[] = {X_76690}; invoke(t180763, NM(42), SITE(114636), t180764, uint32_t(1)); }); }), z_76691}; call(PY_76679, undefined, t180762, uint32_t(2)); })}; invoke(t180759, NM(276), SITE(114637), t180760, uint32_t(2)); }); });
}
} }
(void)({ const Value t180765 = c2_76677; invoke(t180765, NM(277), SITE(114638), nullptr, uint32_t(0)); });
return undefined;
}
// scale 81916
Value w12522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_77175 = c[0]; 
if (!equal(f3_77175, get(self, NM(116), SITE(115265)))) {
{
(void)({ const Value t181794 = f3_77175; set(self, NM(116), t181794, SITE(115266)); t181794; });
for (Walk t181795(get(self, NM(871), SITE(115267))); t181795.next();) { Value r4_77176 = t181795.now();
(void)({ const Value t181796 = get(r4_77176, NM(532), SITE(115268)); ({ const Value t181797[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181796, NM(204), SITE(115269), t181797, uint32_t(1)); }); });
}
}
}
return undefined;
}
// shape6 88027
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value X_78008 = c[0]; Value z_78009 = c[1]; Value base11_78010 = c[2]; Value k_78011 = c[3]; Value sd_78012 = c[4]; 
Value n3_78013 = ({ const Value t183840[] = {sd_78012, add(Value(1460.0), k_78011), Value((num(X_78008) / ((num(z_78009) * 0.4) + 160.0)))}; call(G.noise_269, undefined, t183840, uint32_t(3)); }); Value g_78014 = ({ const Value t183841[] = {sd_78012, add(Value(1461.0), k_78011), Value((num(X_78008) / ((num(z_78009) * 0.1) + 40.0)))}; call(G.noise_269, undefined, t183841, uint32_t(3)); }); double off3_78015 = Jmax(0.0, (num(z_78009) - 62.0)); double a2_78016 = ((0.185 * Jmin(off3_78015, 170.0)) + ((1.4 * num(n3_78013)) * Jmin(1.0, (off3_78015 / 60.0)))); double b_78017 = ({ double t183843 = ({ double t183842 = Jmax(0.0, (num(z_78009) - 250.0)); (t183842 * (0.15 + (0.09 * num(n3_78013)))); }); (t183843 + ((0.02 * Jmin(num(z_78009), 900.0)) * num(g_78014))); });
return (less(z_78009, Value(62.0), 0) ? base11_78010 : ({ Value t183844 = add(base11_78010, Value(a2_78016)); add(t183844, Value(Jmin(b_78017, (90.0 + (40.0 * num(n3_78013)))))); }));
}
// h4 88034
Value f12644(Value q2_78025, Value T6_78020, Value p_78021) { Globals& G = *now_; 
return ({ const Value t183860[] = {({ double t183861 = (num(get(T6_78020, NM(127), SITE(116488))) * 7.0); add(Value(t183861), get(p_78021, NM(532), SITE(116489))); }), Value(double(i32(num(get(T6_78020, NM(522), SITE(116490)))) | i32(0.0))), q2_78025}; call(G.hash_268, undefined, t183860, uint32_t(3)); });
}
Value w12644(const Call& c) { (void)c; const Value T6_78020 = c.fn->held_()[0]; const Value p_78021 = c.fn->held_()[1]; return Value(f12644(c[0], T6_78020, p_78021)); }
// has 88559
Value w12720(const Call& c) { (void)c;     Value R6_78381 = c[0]; 
return get(R6_78381, NM(1986), SITE(116993));
}
// r4 88668
Value f12731(Value n3_78434, Value o_78423) { Globals& G = *now_; 
return ({ const Value t184819[] = {get(o_78423, NM(516), SITE(117061)), n3_78434}; call(G.hash_268, undefined, t184819, uint32_t(2)); });
}
Value w12731(const Call& c) { (void)c; const Value o_78423 = c.fn->held_()[0]; return Value(f12731(c[0], o_78423)); }
// open4 89545
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value e_78815 = c[0]; 
return ({ const Value t185566 = ({ const Value t185564[] = {e_78815}; call(G.warm7_2824, undefined, t185564, uint32_t(1)); }); !truthy(t185566) ? t185566 : ({ const Value t185565[] = {e_78815}; call(G.day3_2826, undefined, t185565, uint32_t(1)); }); });
}
// function 89728
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value e_78845 = c[0]; 
return ({ const Value t185594 = ({ const Value t185593[] = {e_78845}; call(G.day3_2826, undefined, t185593, uint32_t(1)); }); !truthy(t185594) ? t185594 : Value(less(get(get(e_78845, NM(504), SITE(117562)), NM(42), SITE(117563)), Value(1700.0), 1)); });
}
// dwarf 89829
Value w12844(const Call& c) { (void)c;     Value set8_78865 = c[0]; Value h4_78866 = c[1]; Value S44_78867 = c[2]; 
return get(S44_78867, NM(1110), SITE(117572));
}
// function 89979
Value w12859(const Call& c) { (void)c;   const Value K2_78913 = c.fn->held_()[0];  Value q2_78914 = c[0]; 
return ({ const Value t185799 = K2_78913; ({ const Value t185800[] = {({ const Value t185801 = K2_78913; ({ const Value t185802[] = {({ const Value t185803 = get(K2_78913, NM(207), SITE(117686)); ({ const Value t185804[] = {q2_78914}; invoke(t185803, NM(193), SITE(117687), t185804, uint32_t(1)); }); }), get(get(K2_78913, NM(207), SITE(117688)), NM(104), SITE(117689)), Value(0.14)}; invoke(t185801, NM(480), SITE(117690), t185802, uint32_t(3)); }); })}; invoke(t185799, NM(479), SITE(117691), t185800, uint32_t(1)); }); });
}
// function 91010
Value w12938(const Call& c) { (void)c;   const double b_79386 = num(c.fn->held_()[0]);  Value a2_79388 = c[0]; 
return listed({listed({a2_79388, Value(0.0)}), listed({a2_79388, Value(b_79386)})});
}
// dogs 91358
Value w12986(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79638 = c[0]; Value q2_79639 = c[1]; Value T6_79640 = c[2]; 
Value P15_79641 = ({ const Value t187844[] = {K2_79638, q2_79639, T6_79640}; call(G.straight2_2888, undefined, t187844, uint32_t(3)); });
Value lies3_79642 = (less(({ const Value t187848 = T6_79640; ({ const Value t187849[] = {Value(1.0)}; invoke(t187848, NM(61), SITE(118946), t187849, uint32_t(1)); }); }), Value(0.55), 0) ? Value(1.0) : ({ const Value t187845[] = {K2_79638, ({ const Value t187846 = T6_79640; ({ const Value t187847[] = {Value(5.0)}; invoke(t187846, NM(61), SITE(118945), t187847, uint32_t(1)); }); }), Value((-1.0)), Value((-6.0))}; call(G.night__2883, undefined, t187845, uint32_t(4)); }));
(void)({ const Value t187850[] = {K2_79638, lies3_79642, Value(function(w12987, "", 0, {K2_79638, P15_79641, q2_79639, T6_79640}, 2))}; call(G.shown_2884, undefined, t187850, uint32_t(3)); });
if (less(lies3_79642, Value(0.985), 0)) {
{
double u_79643 = Jmod(num(({ double t187853 = (num(get(K2_79638, NM(507), SITE(118947))) / 30.0); add(Value(t187853), ({ const Value t187851 = T6_79640; ({ const Value t187852[] = {Value(3.0)}; invoke(t187851, NM(61), SITE(118948), t187852, uint32_t(1)); }); })); })), 2.0); double go4_79644 = (((u_79643 < 1.0) ? u_79643 : (2.0 - u_79643)) * 34.0); double dir_79645 = ((u_79643 < 1.0) ? 1.0 : (-1.0));
(void)({ const Value t187854[] = {K2_79638, Value((1.0 - num(lies3_79642))), Value(function(w12988, "", 0, {K2_79638, q2_79639, Value(go4_79644), Value(dir_79645)}, 2))}; call(G.shown_2884, undefined, t187854, uint32_t(3)); });
}
}
return undefined;
}
// shoetree 91483
Value w13002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79735 = c[0]; Value q2_79736 = c[1]; Value T6_79737 = c[2]; 
Value P15_79738 = ({ const Value t188159[] = {K2_79735, q2_79736, T6_79737}; call(G.straight2_2888, undefined, t188159, uint32_t(3)); }); const Value t188160 = K2_79735; needObject(t188160); Value c2_79739 = get(t188160, NM(186), SITE(119156)); Value wood5_79740 = ({ const Value t188161 = T6_79737; ({ const Value t188162[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t188161, NM(204), SITE(119157), t188162, uint32_t(1)); }); });
(void)({ const Value t188163 = T6_79737; ({ const Value t188164[] = {get(T6_79737, NM(7), SITE(119158)), get(T6_79737, NM(8), SITE(119159)), Value(3.4)}; invoke(t188163, NM(239), SITE(119160), t188164, uint32_t(3)); }); });
Value B14_79741 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t188165 = TX(225); set(c2_79739, NM(325), t188165, SITE(119161)); t188165; });
(void)({ const Value t188166 = P15_79738; ({ const Value t188167[] = {listed({({ const Value t188168 = element(B14_79741, 0.0); ({ const Value t188169[] = {Value(0.0), Value(3.0)}; invoke(t188168, NM(74), SITE(119162), t188169, uint32_t(2)); }); })}), wood5_79740, Value(Jmax(3.0, (0.5 * num(get(T6_79737, NM(302), SITE(119163))))))}; invoke(t188166, NM(210), SITE(119164), t188167, uint32_t(3)); }); });
(void)({ const Value t188170 = P15_79738; ({ const Value t188171[] = {B14_79741, wood5_79740, Value(Jmax(1.5, (0.16 * num(get(T6_79737, NM(302), SITE(119165))))))}; invoke(t188170, NM(210), SITE(119166), t188171, uint32_t(3)); }); });
(void)({ const Value t188172 = TX(241); set(c2_79739, NM(325), t188172, SITE(119167)); t188172; });
{ double j_79742 = 0.0;
for (; (j_79742 < 34.0); (j_79742 = (j_79742 + 1.0))) {
{
Value b_79743 = element(B14_79741, Jmod(j_79742, 7.0)); double e_79744 = double(i32((1.0 + ({ Value t188176 = ({ const Value t188174 = T6_79737; ({ const Value t188175[] = {Value((10.0 + j_79742))}; invoke(t188174, NM(61), SITE(119168), t188175, uint32_t(1)); }); }); (num(t188176) * (num(lengthOf(b_79743, SITE(119169))) - 1.0)); }))) | i32(0.0)); Value u_79745 = ({ const Value t188177 = T6_79737; ({ const Value t188178[] = {Value((50.0 + j_79742))}; invoke(t188177, NM(61), SITE(119170), t188178, uint32_t(1)); }); }); Value a2_79746 = ({ const Value t188179[] = {element(element(b_79743, (e_79744 - 1.0)), 0.0), element(({ const Value t188180 = element(b_79743, e_79744); truthy(t188180) ? t188180 : element(b_79743, (e_79744 - 1.0)); }), 0.0), u_79745}; call(G.mix3_265, undefined, t188179, uint32_t(3)); }); Value h4_79747 = ({ const Value t188181[] = {element(element(b_79743, (e_79744 - 1.0)), 1.0), element(({ const Value t188182 = element(b_79743, e_79744); truthy(t188182) ? t188182 : element(b_79743, (e_79744 - 1.0)); }), 1.0), u_79745}; call(G.mix3_265, undefined, t188181, uint32_t(3)); }); double l_79748 = (0.25 + (0.5 * num(({ const Value t188183 = T6_79737; ({ const Value t188184[] = {Value((90.0 + j_79742))}; invoke(t188183, NM(61), SITE(119171), t188184, uint32_t(1)); }); }))));
if (less(h4_79747, Value(1.8), 0)) {
continue;
}
double sw_79749 = (0.06 * std::sin(({ double t188185 = (num(get(K2_79735, NM(507), SITE(119172))) * 1.3); (t188185 + j_79742); })));
(void)({ const Value t188186 = P15_79738; ({ const Value t188187[] = {listed({listed({listed({a2_79746, h4_79747}), listed({add(a2_79746, Value(sw_79749)), Value((num(h4_79747) - l_79748))})})}), ({ const Value t188188 = K2_79735; ({ const Value t188189[] = {G.BLACK9_2844, Value(0.4)}; invoke(t188188, NM(479), SITE(119173), t188189, uint32_t(2)); }); }), Value(0.6)}; invoke(t188186, NM(210), SITE(119174), t188187, uint32_t(3)); }); });
(void)({ const Value t188190 = P15_79738; ({ const Value t188191[] = {listed({listed({Value((num(add(a2_79746, Value(sw_79749))) - 0.07)), Value((num(h4_79747) - l_79748))}), listed({Value((num(add(a2_79746, Value(sw_79749))) - 0.07)), Value(((num(h4_79747) - l_79748) - 0.2))}), listed({add(add(a2_79746, Value(sw_79749)), Value(0.22)), Value(((num(h4_79747) - l_79748) - 0.2))}), listed({add(add(a2_79746, Value(sw_79749)), Value(0.2)), Value(((num(h4_79747) - l_79748) - 0.12))}), listed({add(add(a2_79746, Value(sw_79749)), Value(0.06)), Value((num(h4_79747) - l_79748))})}), ({ const Value t188192 = T6_79737; ({ const Value t188193[] = {({ Value t188196 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t188196, double(i32((num(({ const Value t188194 = T6_79737; ({ const Value t188195[] = {Value((130.0 + j_79742))}; invoke(t188194, NM(61), SITE(119175), t188195, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t188192, NM(204), SITE(119176), t188193, uint32_t(1)); }); }), Value(false)}; invoke(t188190, NM(487), SITE(119177), t188191, uint32_t(3)); }); });
}
} }
return undefined;
}
// ponderosa 91929
Value w13056(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t188659[] = {Value(6.0), G.jeffrey_2923}; call(G.set5_2918, undefined, t188659, uint32_t(2)); });
}
// function 95043
Value w13281(const Call& c) { (void)c;   const Value K2_81113 = c.fn->held_()[0]; const Value i_81114 = c.fn->held_()[1];  Value X_81121 = c[0]; 
return ({ const Value t191382 = get(K2_81113, NM(104), SITE(121025)); ({ const Value t191383[] = {X_81121, Value((num(get(i_81114, NM(522), SITE(121026))) - 1.0))}; invoke(t191382, NM(81), SITE(121027), t191383, uint32_t(2)); }); });
}
// newlyweds 95670
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81554 = c[0]; Value q2_81555 = c[1]; Value T6_81556 = c[2]; 
if (less(get(get(K2_81554, NM(504), SITE(121716)), NM(542), SITE(121717)), Value(0.4), 1)) {
return undefined;
}
Value P15_81557 = f419(K2_81554, T6_81556, undefined);
(void)({ const Value t192396[] = {K2_81554, q2_81555, Value((-0.5)), made(SHAPE(1976), {Value(1.0), TX(12599), TX(12599)})}; call(G.one7_3028, undefined, t192396, uint32_t(4)); });
(void)({ const Value t192397[] = {K2_81554, q2_81555, Value(0.5), made(SHAPE(1977), {Value((-1.0)), TX(12899), TX(12899), TX(844)}), Value(1.0)}; call(G.one7_3028, undefined, t192397, uint32_t(5)); });
(void)({ const Value t192398 = P15_81557; ({ const Value t192399[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t192398, NM(487), SITE(121718), t192399, uint32_t(2)); }); });
(void)({ const Value t192400 = P15_81557; ({ const Value t192401[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t192402 = K2_81554; ({ const Value t192403[] = {({ const Value t192404 = get(K2_81554, NM(207), SITE(121719)); ({ const Value t192405[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t192404, NM(193), SITE(121720), t192405, uint32_t(1)); }); }), Value(0.6)}; invoke(t192402, NM(479), SITE(121721), t192403, uint32_t(2)); }); }), Value(false)}; invoke(t192400, NM(487), SITE(121722), t192401, uint32_t(3)); }); });
(void)({ const Value t192406[] = {K2_81554, q2_81555, Value(2.0), made(SHAPE(1978), {Value((-1.0)), TX(820), TX(820), TX(12900), TX(1080)}), Value(2.0)}; call(G.one7_3028, undefined, t192406, uint32_t(5)); });
{ double e_81558 = 0.0;
for (; (e_81558 < 3.0); (e_81558 = (e_81558 + 1.0))) {
(void)({ const Value t192408[] = {K2_81554, q2_81555, Value(((-2.4) - (e_81558 * 0.9))), made(SHAPE(1914), {Value(1.0), (truthy(e_81558) ? TX(1417) : TX(509)), (truthy(e_81558) ? ({ 0.0; undefined; }) : TX(1079))}), Value((3.0 + e_81558))}; call(G.one7_3028, undefined, t192408, uint32_t(5)); });
} }
if (truthy(({ const Value t192409[] = {K2_81554}; call(G.day7_3027, undefined, t192409, uint32_t(1)); }))) {
{ double e_81559 = 0.0;
for (; (e_81559 < 12.0); (e_81559 = (e_81559 + 1.0))) {
{
Value u_81560 = ({ Value t192411 = get(K2_81554, NM(507), SITE(121723)); f379(t192411, 0.4, e_81559, Value(12.0), undefined); });
(void)({ const Value t192412 = P15_81557; ({ const Value t192413[] = {Value(((-1.4) + (2.8 * num(({ const Value t192414[] = {Value(e_81559), Value(5.0)}; call(G.hash_268, undefined, t192414, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81560)))), Value(0.04), ({ Value t192415 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t192415, double(i32(e_81559) & i32(1.0))); }), Value(false)}; invoke(t192412, NM(349), SITE(121724), t192413, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// gardeners 95775
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81611 = c[0]; Value q2_81612 = c[1]; Value T6_81613 = c[2]; 
Value P15_81614 = f419(K2_81611, T6_81613, undefined);
(void)({ const Value t192549[] = {K2_81611, q2_81612, Value((-5.0)), TX(1738), Value(5.4), TX(11695)}; call(G.lying2_3033, undefined, t192549, uint32_t(6)); });
for (Walk t192550(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t192550.next();) { const Value t192551 = listOf(t192550.now()); Value a2_81615 = element(t192551, 0.0); Value h4_81616 = element(t192551, 1.0);
{ double e_81617 = 0.0;
for (; (e_81617 < 5.0); (e_81617 = (e_81617 + 1.0))) {
(void)({ const Value t192553 = P15_81614; ({ const Value t192554[] = {listed({listed({listed({a2_81615, Value(0.0)}), listed({add(a2_81615, Value(((e_81617 - 2.0) * 0.34))), Value((num(h4_81616) * (1.0 - (std::fabs((e_81617 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t192553, NM(210), SITE(121814), t192554, uint32_t(3)); }); });
} }
}
(void)({ const Value t192555[] = {K2_81611, q2_81612, Value(1.2), made(SHAPE(1987), {TX(1080), TX(1081), Value(1.0), Value(2.0), TX(11775)})}; call(G.one7_3028, undefined, t192555, uint32_t(4)); });
(void)({ const Value t192556[] = {K2_81611, q2_81612, Value(6.6), made(SHAPE(1577), {TX(1080), Value((-1.0)), Value(2.0), TX(11775)}), Value(1.0)}; call(G.one7_3028, undefined, t192556, uint32_t(5)); });
return undefined;
}
// umbrella 98037
Value w13576(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195254[] = {Value(7.0), G.umbrella4_3085}; call(G.set6_3077, undefined, t195254, uint32_t(2)); });
}
// termites 98445
Value w13649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83035 = c[0]; Value q2_83036 = c[1]; Value T6_83037 = c[2]; 
Value P15_83038 = ({ const Value t195590[] = {K2_83035, q2_83036, T6_83037}; call(G.straight3_3121, undefined, t195590, uint32_t(3)); }); Value n3_83039 = ({ const Value t195591[] = {T6_83037, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_3122, undefined, t195591, uint32_t(4)); });
{ double j_83040 = 0.0;
for (; less(Value(j_83040), n3_83039, 0); (j_83040 = (j_83040 + 1.0))) {
{
double x_83041 = (j_83040 * 3.4); double h4_83042 = (1.3 + (1.7 * num(({ const Value t195593 = T6_83037; ({ const Value t195594[] = {Value((3.0 + j_83040))}; invoke(t195593, NM(61), SITE(123525), t195594, uint32_t(1)); }); })))); Value l_83043 = Value(array()); Value r4_83044 = Value(array());
{ double e_83045 = 0.0;
for (; (e_83045 <= 6.0); (e_83045 = (e_83045 + 1.0))) {
{
double u_83046 = (e_83045 / 6.0); double w_83047 = (((Jpow((1.0 - u_83046), 0.7) * h4_83042) * 0.36) + 0.05);
(void)({ const Value t195596 = l_83043; ({ const Value t195597[] = {listed({Value(((x_83041 - (w_83047 * (0.85 + (0.3 * num(({ const Value t195598 = T6_83037; ({ const Value t195599[] = {Value(({ double t195600 = (10.0 + (j_83040 * 9.0)); (t195600 + e_83045); }))}; invoke(t195598, NM(61), SITE(123526), t195599, uint32_t(1)); }); })))))) + (u_83046 * 0.14))), Value((u_83046 * h4_83042))})}; invoke(t195596, NM(2), SITE(123527), t195597, uint32_t(1)); }); });
(void)({ const Value t195601 = r4_83044; ({ const Value t195602[] = {listed({Value(((x_83041 + (w_83047 * (0.85 + (0.3 * num(({ const Value t195603 = T6_83037; ({ const Value t195604[] = {Value(({ double t195605 = (40.0 + (j_83040 * 9.0)); (t195605 + e_83045); }))}; invoke(t195603, NM(61), SITE(123528), t195604, uint32_t(1)); }); })))))) + (u_83046 * 0.14))), Value((u_83046 * h4_83042))})}; invoke(t195601, NM(1190), SITE(123529), t195602, uint32_t(1)); }); });
}
} }
(void)({ const Value t195606 = T6_83037; ({ const Value t195607[] = {({ const Value t195608 = P15_83038; ({ const Value t195609[] = {Value(x_83041)}; invoke(t195608, NM(481), SITE(123530), t195609, uint32_t(1)); }); }), ({ const Value t195610 = P15_83038; ({ const Value t195611[] = {Value(0.0)}; invoke(t195610, NM(485), SITE(123531), t195611, uint32_t(1)); }); }), Value(0.9)}; invoke(t195606, NM(239), SITE(123532), t195607, uint32_t(3)); }); });
(void)({ const Value t195612 = P15_83038; ({ const Value t195613[] = {({ Arr* t195614 = array(2); spread(t195614, l_83043); spread(t195614, r4_83044); Value{t195614}; }), ({ const Value t195615 = T6_83037; ({ const Value t195616[] = {listed({Value(176.0), Value(104.0), Value(68.0)})}; invoke(t195615, NM(204), SITE(123533), t195616, uint32_t(1)); }); })}; invoke(t195612, NM(487), SITE(123534), t195613, uint32_t(2)); }); });
(void)({ const Value t195617 = P15_83038; ({ const Value t195618[] = {({ Arr* t195619 = array(3); t195619->push(listed({Value((x_83041 + 0.1)), Value((h4_83042 * 0.98))})); spread(t195619, ({ const Value t195620 = r4_83044; ({ const Value t195621[] = {Value(0.0), Value(7.0)}; invoke(t195620, NM(74), SITE(123535), t195621, uint32_t(2)); }); })); t195619->push(listed({Value((x_83041 + 0.1)), Value(0.0)})); Value{t195619}; }), ({ const Value t195622 = K2_83035; ({ const Value t195623[] = {G.BLACK10_3111, Value(0.15)}; invoke(t195622, NM(479), SITE(123536), t195623, uint32_t(2)); }); }), Value(false)}; invoke(t195617, NM(487), SITE(123537), t195618, uint32_t(3)); }); });
}
} }
return undefined;
}
// rocks2 98983
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83429 = c[0]; Value P15_83430 = c[1]; Value mat5_83431 = c[2]; Value l_83432 = c[3]; Value s2_83433 = c[4]; Value t196722 = c[5]; if (t196722.undef()) t196722 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83434 = t196722; 
for (Walk t196723(l_83432); t196723.next();) { const Value t196724 = listOf(t196723.now()); Value x_83435 = element(t196724, 0.0); Value y_83436 = element(t196724, 1.0); Value r4_83437 = element(t196724, 2.0); Value t196725 = element(t196724, 3.0); if (t196725.undef()) t196725 = Value(0.8); Value k_83438 = t196725;
{
double n3_83439 = 11.0; Value g_83440 = Value(array());
{ double e_83441 = 0.0;
for (; (e_83441 < n3_83439); (e_83441 = (e_83441 + 1.0))) {
{
double a2_83442 = ({ double t196727 = (e_83441 / n3_83439); (t196727 * G.TAU39_3108); }); double q2_83443 = (num(r4_83437) * (0.9 + (0.2 * num(({ const Value t196728[] = {s2_83433, Value(e_83441), Value(Jround(({ double t196729 = (num(x_83435) * 7.0); (t196729 + (num(y_83436) * 13.0)); })))}; call(G.hash_268, undefined, t196728, uint32_t(3)); })))));
(void)({ const Value t196730 = g_83440; ({ const Value t196731[] = {listed({add(x_83435, Value((std::cos(a2_83442) * q2_83443))), Value(Jmax((-0.2), num(add(y_83436, Value(((std::sin(a2_83442) * q2_83443) * num(k_83438)))))))})}; invoke(t196730, NM(2), SITE(124245), t196731, uint32_t(1)); }); });
}
} }
(void)({ const Value t196732 = P15_83430; ({ const Value t196733[] = {g_83440, ({ const Value t196734[] = {({ const Value t196735 = K2_83429; ({ const Value t196736[] = {col_83434, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t196737[] = {s2_83433, Value(Jround(({ double t196738 = (num(x_83435) * 5.0); (t196738 + (num(r4_83437) * 9.0)); })))}; call(G.hash_268, undefined, t196737, uint32_t(2)); }))))}; invoke(t196735, NM(480), SITE(124246), t196736, uint32_t(3)); }); })}; call(mat5_83431, undefined, t196734, uint32_t(1)); })}; invoke(t196732, NM(487), SITE(124247), t196733, uint32_t(2)); }); });
(void)({ const Value t196739 = P15_83430; ({ const Value t196740[] = {listed({listed({add(x_83435, Value((num(r4_83437) * 0.15))), add(y_83436, Value(((num(r4_83437) * 0.75) * num(k_83438))))}), listed({add(x_83435, Value((num(r4_83437) * 0.7))), add(y_83436, Value(((num(r4_83437) * 0.55) * num(k_83438))))}), listed({add(x_83435, Value((num(r4_83437) * 0.95))), y_83436}), listed({add(x_83435, Value((num(r4_83437) * 0.7))), Value(Jmax((-0.2), (num(y_83436) - ((num(r4_83437) * 0.6) * num(k_83438)))))}), listed({add(x_83435, Value((num(r4_83437) * 0.1))), Value(Jmax((-0.2), (num(y_83436) - ((num(r4_83437) * 0.8) * num(k_83438)))))}), listed({add(x_83435, Value((num(r4_83437) * 0.45))), y_83436})}), ({ const Value t196741 = K2_83429; ({ const Value t196742[] = {G.BLACK10_3111, Value(0.15)}; invoke(t196741, NM(479), SITE(124248), t196742, uint32_t(2)); }); }), Value(false)}; invoke(t196739, NM(487), SITE(124249), t196740, uint32_t(3)); }); });
}
}
return undefined;
}
// waterhole 99100
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83526 = c[0]; Value i_83527 = c[1]; Value T6_83528 = c[2]; 
if (!truthy(({ const Value t196967[] = {K2_83526, i_83527, Value((-50.0)), Value(50.0)}; call(G.wide2_3142, undefined, t196967, uint32_t(4)); }))) {
return undefined;
}
const Value t196968 = K2_83526; needObject(t196968); Value c2_83529 = get(t196968, NM(186), SITE(124391)); Value y_83530 = add(({ const Value t196969 = get(K2_83526, NM(104), SITE(124392)); ({ const Value t196970[] = {get(i_83527, NM(103), SITE(124393)), get(i_83527, NM(522), SITE(124394))}; invoke(t196969, NM(81), SITE(124395), t196970, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196971 = c2_83529; invoke(t196971, NM(119), SITE(124396), nullptr, uint32_t(0)); });
(void)({ const Value t196972 = c2_83529; ({ const Value t196973[] = {get(T6_83528, NM(481), SITE(124397)), ({ const Value t196974 = K2_83526; ({ const Value t196975[] = {y_83530, get(i_83527, NM(522), SITE(124398))}; invoke(t196974, NM(524), SITE(124399), t196975, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83528, NM(302), SITE(124400))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t196972, NM(324), SITE(124401), t196973, uint32_t(7)); }); });
(void)({ const Value t196982 = ({ const Value t196976 = K2_83526; ({ const Value t196977[] = {({ const Value t196978 = K2_83526; ({ const Value t196979[] = {get(i_83527, NM(522), SITE(124402)), ({ const Value t196980 = get(K2_83526, NM(207), SITE(124403)); ({ const Value t196981[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196980, NM(193), SITE(124404), t196981, uint32_t(1)); }); })}; invoke(t196978, NM(372), SITE(124405), t196979, uint32_t(2)); }); }), Value(0.75)}; invoke(t196976, NM(479), SITE(124406), t196977, uint32_t(2)); }); }); set(c2_83529, NM(27), t196982, SITE(124407)); t196982; });
(void)({ const Value t196983 = c2_83529; invoke(t196983, NM(204), SITE(124408), nullptr, uint32_t(0)); });
(void)({ const Value t196984[] = {K2_83526, i_83527, Value((-26.0)), Value(26.0), Value((num(get(i_83527, NM(522), SITE(124409))) - 6.0)), add(get(i_83527, NM(522), SITE(124410)), Value(9.0)), y_83530}; call(G.flatWater_3147, undefined, t196984, uint32_t(7)); });
(void)({ const Value t196985[] = {K2_83526, Value(({ Value t196986 = get(T6_83528, NM(481), SITE(124411)); (num(t196986) - (14.0 * num(get(T6_83528, NM(302), SITE(124412))))); })), ({ const Value t196987 = K2_83526; ({ const Value t196988[] = {y_83530, get(i_83527, NM(522), SITE(124413))}; invoke(t196987, NM(524), SITE(124414), t196988, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83528, NM(302), SITE(124415)))))}; call(G.ripple_3148, undefined, t196985, uint32_t(4)); });
Value late3_83531 = ({ const Value t196989 = get(K2_83526, NM(207), SITE(124416)); ({ const Value t196990[] = {({ const Value t196991 = T6_83528; ({ const Value t196992[] = {Value(7.0)}; invoke(t196991, NM(61), SITE(124417), t196992, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196989, NM(220), SITE(124418), t196990, uint32_t(4)); }); });
(void)({ const Value t196993[] = {K2_83526, late3_83531, Value(function(w13746, "", 0, {T6_83528, K2_83526, i_83527}, 2))}; call(G.show_3106, undefined, t196993, uint32_t(3)); });
(void)({ const Value t196994[] = {K2_83526, Value((1.0 - num(late3_83531))), Value(function(w13747, "", 0, {T6_83528, K2_83526, i_83527}, 2))}; call(G.show_3106, undefined, t196994, uint32_t(3)); });
return undefined;
}
// function 100214
Value w13826(const Call& c) { Globals& G = *now_; (void)c;   const Value w_84011 = c.fn->held_()[0]; const Value g_84010 = c.fn->held_()[1];  Value k_84024 = c[0]; Value j_84025 = c[1]; Value t_84026 = c[2]; 
(void)({ const Value t198658[] = {k_84024, j_84025, t_84026, w_84011}; call(G.bank4_3163, undefined, t198658, uint32_t(4)); });
(void)({ const Value t198659[] = {k_84024, j_84025, t_84026}; call(g_84010, undefined, t198659, uint32_t(3)); });
return undefined;
}
// chir 101214
Value w13967(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84586 = c[0]; 
double b_84587 = (0.05 * (num(({ const Value t199940[] = {s2_84586, Value(1.0)}; call(G.hash_268, undefined, t199940, uint32_t(2)); })) - 0.5)); double top3_84588 = 0.97; double low9_84589 = (0.52 + (0.1 * num(({ const Value t199941[] = {s2_84586, Value(2.0)}; call(G.hash_268, undefined, t199941, uint32_t(2)); })))); Value bark2_84590 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((b_84587 - 0.006)), Value(0.93)}), listed({Value((b_84587 + 0.006)), Value(0.93)}), listed({Value(0.017), Value(0.0)})}); Value m3_84591 = listed({bark2_84590}); double n3_84592 = (9.0 + double(i32((num(({ const Value t199942[] = {s2_84586, Value(3.0)}; call(G.hash_268, undefined, t199942, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84594 = 0.0;
for (; (i_84594 < n3_84592); (i_84594 = (i_84594 + 1.0))) {
{
double u_84595 = ((i_84594 + 0.5) / n3_84592); Value y_84596 = ({ const Value t199944[] = {Value((low9_84589 + 0.02)), Value((top3_84588 - 0.07)), Value(u_84595)}; call(G.mix3_265, undefined, t199944, uint32_t(3)); }); double d_84597 = (truthy(double(i32(i_84594) & i32(1.0))) ? 1.0 : (-1.0)); double r4_84598 = ((0.05 + (0.125 * std::sin((M_PI * Jmin(1.0, (0.2 + (u_84595 * 0.85))))))) * (0.75 + (0.5 * num(({ const Value t199945[] = {s2_84586, Value(i_84594), Value(4.0)}; call(G.hash_268, undefined, t199945, uint32_t(3)); }))))); double x_84599 = ((b_84587 * num(y_84596)) + (d_84597 * r4_84598));
(void)({ const Value t199946 = m3_84591; ({ const Value t199947[] = {({ const Value t199948[] = {Value((b_84587 * num(y_84596))), Value((num(y_84596) - 0.035)), Value(x_84599), y_84596, Value(0.006), Value(0.004)}; call(G.stick3_3208, undefined, t199948, uint32_t(6)); })}; invoke(t199946, NM(2), SITE(126231), t199947, uint32_t(1)); }); });
(void)({ const Value t199949 = m3_84591; ({ const Value t199950[] = {({ const Value t199951[] = {Value(({ double t199952 = (num(s2_84586) * 7.0); (t199952 + i_84594); })), Value(x_84599), add(y_84596, Value(0.012)), Value((0.07 + (0.022 * num(({ const Value t199953[] = {s2_84586, Value(i_84594), Value(5.0)}; call(G.hash_268, undefined, t199953, uint32_t(3)); }))))), Value((0.043 + (0.012 * num(({ const Value t199954[] = {s2_84586, Value(i_84594), Value(6.0)}; call(G.hash_268, undefined, t199954, uint32_t(3)); }))))), Value(9.0), Value(0.34)}; call(G.blob2_3211, undefined, t199951, uint32_t(7)); })}; invoke(t199949, NM(2), SITE(126232), t199950, uint32_t(1)); }); });
}
} }
(void)({ const Value t199955 = m3_84591; ({ const Value t199956[] = {({ const Value t199957[] = {Value((num(s2_84586) * 3.0)), Value(b_84587), Value((top3_84588 - 0.04)), Value(0.075), Value(0.05), Value(9.0), Value(0.32)}; call(G.blob2_3211, undefined, t199957, uint32_t(7)); })}; invoke(t199955, NM(2), SITE(126233), t199956, uint32_t(1)); }); });
Value g_84593 = ({ const Value t199958[] = {m3_84591}; call(G.many3_3207, undefined, t199958, uint32_t(1)); });
(void)({ const Value t199959 = bark2_84590; set(g_84593, NM(52), t199959, SITE(126234)); t199959; });
(void)({ const double t199960 = 12.0; set(g_84593, NM(56), Value(t199960), SITE(126235)); t199960; });
(void)({ const Value t199961 = listed({listed({Value((-0.014)), Value(0.0)}), listed({Value((b_84587 - 0.008)), Value(low9_84589)}), listed({Value((-0.13)), Value((low9_84589 + 0.06))}), listed({Value((-0.17)), Value(0.74)}), listed({Value((-0.1)), Value(0.92)}), listed({Value(b_84587), Value(1.0)}), listed({Value(0.12), Value(0.9)}), listed({Value(0.17), Value(0.72)}), listed({Value(0.11), Value((low9_84589 + 0.05))}), listed({Value((b_84587 + 0.008)), Value(low9_84589)}), listed({Value(0.014), Value(0.0)})}); set(g_84593, NM(57), t199961, SITE(126236)); t199961; });
return g_84593;
}
// treefern 103681
Value w14127(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85766 = c[0]; 
Value m3_85767 = listed({({ const Value t203304[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_3208, undefined, t203304, uint32_t(6)); })});
{ double i_85769 = 0.0;
for (; (i_85769 < 9.0); (i_85769 = (i_85769 + 1.0))) {
{
Value a2_85770 = ({ Value t203308 = ({ const Value t203306[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_85769 / 8.0))}; call(G.mix3_265, undefined, t203306, uint32_t(3)); }); add(t203308, Value((0.12 * (num(({ const Value t203307[] = {s2_85766, Value(i_85769)}; call(G.hash_268, undefined, t203307, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t203309 = m3_85767; ({ const Value t203310[] = {({ const Value t203311[] = {Value(0.0), Value(0.72), a2_85770, Value((0.44 + (0.08 * num(({ const Value t203312[] = {s2_85766, Value(i_85769), Value(2.0)}; call(G.hash_268, undefined, t203312, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_85770)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_3212, undefined, t203311, uint32_t(7)); })}; invoke(t203309, NM(2), SITE(128480), t203310, uint32_t(1)); }); });
}
} }
Value g_85768 = ({ const Value t203313[] = {m3_85767}; call(G.many3_3207, undefined, t203313, uint32_t(1)); });
(void)({ const Value t203314 = element(m3_85767, 0.0); set(g_85768, NM(52), t203314, SITE(128481)); t203314; });
return g_85768;
}
// floatvillage 104314
Value w14144(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85852 = c[0]; Value i_85853 = c[1]; Value T6_85854 = c[2]; 
const Value t203426 = T6_85854; needObject(t203426); Value r4_85855 = get(t203426, NM(61), SITE(128528)); Value y_85856 = ({ const Value t203427 = K2_85852; ({ const Value t203428[] = {Value(0.0), get(i_85853, NM(522), SITE(128529))}; invoke(t203427, NM(524), SITE(128530), t203428, uint32_t(2)); }); }); Value P15_85857 = ({ const Value t203429[] = {K2_85852, get(T6_85854, NM(481), SITE(128531)), y_85856, get(T6_85854, NM(302), SITE(128532)), get(T6_85854, NM(49), SITE(128533))}; call(G.pen5_3198, undefined, t203429, uint32_t(5)); }); const Value t203430 = K2_85852; needObject(t203430); Value c2_85858 = get(t203430, NM(186), SITE(128534)); Value L5_85859 = get(t203430, NM(207), SITE(128535)); double n3_85860 = (5.0 + double(i32((num(({ const Value t203431[] = {Value(1.0)}; call(r4_85855, undefined, t203431, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_85861 = Value(array());
(void)({ const double t203432 = 0.9; set(c2_85858, NM(290), Value(t203432), SITE(128536)); t203432; });
double a2_85862 = ((-n3_85860) * 5.4);
{ double j_85866 = 0.0;
for (; (j_85866 < n3_85860); (j_85866 = (j_85866 + 1.0))) {
{
double w_85867 = (6.0 + (3.0 * num(({ const Value t203434[] = {Value((10.0 + j_85866))}; call(r4_85855, undefined, t203434, uint32_t(1)); })))); bool school3_85868 = ({ double t203436 = j_85866; (t203436 == double(i32((num(({ const Value t203435[] = {Value(2.0)}; call(r4_85855, undefined, t203435, uint32_t(1)); })) * n3_85860)) | i32(0.0))); }); double h4_85869 = (school3_85868 ? 3.0 : (2.3 + (0.4 * num(({ const Value t203437[] = {Value((20.0 + j_85866))}; call(r4_85855, undefined, t203437, uint32_t(1)); }))))); Value wall6_85870 = ({ const Value t203438 = T6_85854; ({ const Value t203439[] = {(school3_85868 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t203441 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t203441, double(i32((num(({ const Value t203440[] = {Value((30.0 + j_85866))}; call(r4_85855, undefined, t203440, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t203438, NM(484), SITE(128537), t203439, uint32_t(1)); }); }); double W9_85871 = (school3_85868 ? 11.0 : w_85867);
(void)({ const Value t203442[] = {K2_85852, ({ const Value t203443 = P15_85857; ({ const Value t203444[] = {Value((a2_85862 + (W9_85871 / 2.0)))}; invoke(t203443, NM(481), SITE(128538), t203444, uint32_t(1)); }); }), add(y_85856, Value(1.0)), Value(((W9_85871 + 2.0) * num(get(T6_85854, NM(302), SITE(128539))))), Value((2.4 * num(get(T6_85854, NM(302), SITE(128540))))), Value(0.24)}; call(G.mirrorOf_3255, undefined, t203442, uint32_t(6)); });
(void)({ const Value t203445 = P15_85857; ({ const Value t203446[] = {Value((a2_85862 - 1.2)), Value((-0.1)), Value((W9_85871 + 2.4)), Value(0.45), ({ const Value t203447 = T6_85854; ({ const Value t203448[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t203447, NM(484), SITE(128541), t203448, uint32_t(1)); }); })}; invoke(t203445, NM(488), SITE(128542), t203446, uint32_t(5)); }); });
(void)({ const Value t203449 = P15_85857; ({ const Value t203450[] = {Value((a2_85862 - 1.4)), Value(0.35), Value((W9_85871 + 2.8)), Value(0.22), ({ const Value t203451 = T6_85854; ({ const Value t203452[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t203451, NM(484), SITE(128543), t203452, uint32_t(1)); }); })}; invoke(t203449, NM(488), SITE(128544), t203450, uint32_t(5)); }); });
(void)({ const Value t203453 = P15_85857; ({ const Value t203454[] = {Value(a2_85862), Value(0.57), Value(W9_85871), Value(h4_85869), wall6_85870}; invoke(t203453, NM(488), SITE(128545), t203454, uint32_t(5)); }); });
if (less(({ const Value t203455[] = {Value((40.0 + j_85866))}; call(r4_85855, undefined, t203455, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203456 = P15_85857; ({ const Value t203457[] = {listed({listed({Value((a2_85862 - 0.7)), Value((h4_85869 + 0.4))}), listed({Value((a2_85862 + 0.4)), Value((h4_85869 + 1.9))}), listed({Value(((a2_85862 + W9_85871) - 0.4)), Value((h4_85869 + 1.9))}), listed({Value(((a2_85862 + W9_85871) + 0.7)), Value((h4_85869 + 0.4))})}), ({ const Value t203458 = T6_85854; ({ const Value t203459[] = {({ Value t203461 = G.TIN3_3244; element(t203461, double(i32((num(({ const Value t203460[] = {Value((50.0 + j_85866))}; call(r4_85855, undefined, t203460, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203458, NM(484), SITE(128546), t203459, uint32_t(1)); }); })}; invoke(t203456, NM(487), SITE(128547), t203457, uint32_t(2)); }); });
} else {
(void)({ const Value t203462 = P15_85857; ({ const Value t203463[] = {listed({listed({Value((a2_85862 - 0.7)), Value((h4_85869 + 0.5))}), listed({Value((a2_85862 + (W9_85871 / 2.0))), Value((h4_85869 + 1.9))}), listed({Value(((a2_85862 + W9_85871) + 0.7)), Value((h4_85869 + 0.5))})}), ({ const Value t203464 = T6_85854; ({ const Value t203465[] = {({ Value t203467 = G.TIN3_3244; element(t203467, double(i32((num(({ const Value t203466[] = {Value((50.0 + j_85866))}; call(r4_85855, undefined, t203466, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t203464, NM(484), SITE(128548), t203465, uint32_t(1)); }); })}; invoke(t203462, NM(487), SITE(128549), t203463, uint32_t(2)); }); });
}
(void)({ const Value t203468 = P15_85857; ({ const Value t203469[] = {Value((a2_85862 + (W9_85871 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t203470[] = {K2_85852, ({ const Value t203471[] = {Value((60.0 + j_85866))}; call(r4_85855, undefined, t203471, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203470, uint32_t(3)); })}; invoke(t203468, NM(488), SITE(128550), t203469, uint32_t(5)); }); });
{ double e_85872 = 0.0;
for (; (e_85872 < (school3_85868 ? 4.0 : 1.0)); (e_85872 = (e_85872 + 1.0))) {
(void)({ const Value t203473 = P15_85857; ({ const Value t203474[] = {Value(({ double t203475 = a2_85862; (t203475 + (W9_85871 * (0.36 + (0.16 * e_85872)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t203476[] = {K2_85852, ({ const Value t203477[] = {Value(({ double t203478 = (70.0 + j_85866); (t203478 + e_85872); }))}; call(r4_85855, undefined, t203477, uint32_t(1)); }), G.KEROSENE_3243}; call(G.pane7_3197, undefined, t203476, uint32_t(3)); })}; invoke(t203473, NM(488), SITE(128551), t203474, uint32_t(5)); }); });
} }
if (school3_85868) {
{
(void)({ const Value t203479 = P15_85857; ({ const Value t203480[] = {listed({listed({listed({Value(((a2_85862 + W9_85871) + 0.8)), Value(0.5)}), listed({Value(((a2_85862 + W9_85871) + 0.8)), Value(6.4)})})}), ({ const Value t203481 = T6_85854; ({ const Value t203482[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t203481, NM(484), SITE(128552), t203482, uint32_t(1)); }); }), Value(1.1)}; invoke(t203479, NM(210), SITE(128553), t203480, uint32_t(3)); }); });
(void)({ const Value t203483 = P15_85857; ({ const Value t203484[] = {listed({listed({Value(((a2_85862 + W9_85871) + 0.8)), Value(6.4)}), listed({Value(({ double t203485 = ((a2_85862 + W9_85871) + 2.5); (t203485 + (0.15 * std::sin((num(get(K2_85852, NM(507), SITE(128554))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_85862 + W9_85871) + 2.4)), Value(5.2)}), listed({Value(((a2_85862 + W9_85871) + 0.8)), Value(5.3)})}), ({ const Value t203486 = T6_85854; ({ const Value t203487[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t203486, NM(484), SITE(128555), t203487, uint32_t(1)); }); })}; invoke(t203483, NM(487), SITE(128556), t203484, uint32_t(2)); }); });
}
}
(void)({ const Value t203488 = l_85861; ({ const Value t203489[] = {listed({Value((a2_85862 + (W9_85871 * 0.2))), Value(2.6)})}; invoke(t203488, NM(2), SITE(128557), t203489, uint32_t(1)); }); });
if (less(({ const Value t203490[] = {Value((80.0 + j_85866))}; call(r4_85855, undefined, t203490, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t203491[] = {K2_85852, P15_85857, Value(((a2_85862 + W9_85871) + 3.4)), Value(4.6), ({ const Value t203492 = T6_85854; ({ const Value t203493[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t203492, NM(484), SITE(128558), t203493, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t203491, uint32_t(5)); });
}
if ((less(get(T6_85854, NM(302), SITE(128559)), Value(2.0), 1) && less(({ const Value t203494[] = {Value((90.0 + j_85866))}; call(r4_85855, undefined, t203494, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t203495[] = {K2_85852, P15_85857, Value((a2_85862 + (W9_85871 * 0.5))), Value(((a2_85862 + W9_85871) + 0.9)), Value(1.8), ({ Value t203496 = get(i_85853, NM(516), SITE(128560)); add(t203496, Value(j_85866)); }), get(T6_85854, NM(484), SITE(128561))}; call(G.washing_3253, undefined, t203495, uint32_t(7)); });
}
(void)(a2_85862 = ({ double t203498 = a2_85862; (t203498 + ((W9_85871 + 3.6) + (less(({ const Value t203497[] = {Value((80.0 + j_85866))}; call(r4_85855, undefined, t203497, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_85873 = (a2_85862 + 1.0);
(void)({ const Value t203499 = P15_85857; ({ const Value t203500[] = {({ const Value t203501 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t203502[] = {Value(function(w14145, "", 1, {Value(b_85873)}, 2))}; invoke(t203501, NM(206), SITE(128562), t203502, uint32_t(1)); }); }), ({ const Value t203503 = T6_85854; ({ const Value t203504[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t203503, NM(484), SITE(128563), t203504, uint32_t(1)); }); }), Value(1.2)}; invoke(t203499, NM(210), SITE(128564), t203500, uint32_t(3)); }); });
{ double e_85875 = 0.0;
for (; (e_85875 < 5.0); (e_85875 = (e_85875 + 1.0))) {
(void)({ const Value t203506 = P15_85857; ({ const Value t203507[] = {Value((b_85873 + (e_85875 * 3.0))), Value(0.12), Value(0.34), ({ const Value t203508 = T6_85854; ({ const Value t203509[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t203508, NM(484), SITE(128565), t203509, uint32_t(1)); }); })}; invoke(t203506, NM(349), SITE(128566), t203507, uint32_t(4)); }); });
} }
}
double run9_85863 = (Jmod((Jmod(({ double t203511 = (num(get(K2_85852, NM(507), SITE(128567))) * 1.3); (t203511 + (60.0 * num(({ const Value t203510[] = {Value(3.0)}; call(r4_85855, undefined, t203510, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_85864 = ({ const Value t203512[] = {K2_85852, ({ Value t203513 = get(T6_85854, NM(481), SITE(128568)); add(t203513, Value((run9_85863 * num(get(T6_85854, NM(302), SITE(128569)))))); }), add(y_85856, Value(2.0)), get(T6_85854, NM(302), SITE(128570)), get(T6_85854, NM(49), SITE(128571))}; call(G.pen5_3198, undefined, t203512, uint32_t(5)); }); Value fade_85865 = ({ const Value t203514[] = {Value(std::fabs(run9_85863)), Value(65.0), Value(58.0)}; call(G.ease_267, undefined, t203514, uint32_t(3)); });
(void)({ const Value t203515 = c2_85858; const Value t203517 = get(t203515, NM(30), SITE(128572)); const double t203518 = (num(t203517) * num(fade_85865)); set(t203515, NM(30), Value(t203518), SITE(128573)); t203518; });
(void)({ const Value t203519[] = {K2_85852, Q6_85864, Value(0.0), Value(5.0), ({ const Value t203520 = T6_85854; ({ const Value t203521[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t203520, NM(484), SITE(128574), t203521, uint32_t(1)); }); })}; call(G.boat_3254, undefined, t203519, uint32_t(5)); });
if (less(get(T6_85854, NM(302), SITE(128575)), Value(1.5), 1)) {
{
(void)({ const Value t203522 = Q6_85864; ({ const Value t203523[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t203524 = T6_85854; ({ const Value t203525[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t203524, NM(484), SITE(128576), t203525, uint32_t(1)); }); })}; invoke(t203522, NM(487), SITE(128577), t203523, uint32_t(2)); }); });
(void)({ const Value t203526[] = {K2_85852, ({ const Value t203527 = Q6_85864; ({ const Value t203528[] = {Value((-0.6))}; invoke(t203527, NM(481), SITE(128578), t203528, uint32_t(1)); }); }), ({ const Value t203529 = Q6_85864; ({ const Value t203530[] = {Value(0.35)}; invoke(t203529, NM(485), SITE(128579), t203530, uint32_t(1)); }); }), get(T6_85854, NM(302), SITE(128580)), Value(1.25), Value(0.28), get(i_85853, NM(522), SITE(128581))}; call(G.cone4_3247, undefined, t203526, uint32_t(7)); });
(void)({ const Value t203531 = Q6_85864; ({ const Value t203532[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_85852, NM(507), SITE(128582))) * 2.0))))), Value((-0.2))})})}), get(T6_85854, NM(49), SITE(128583)), Value(0.9)}; invoke(t203531, NM(210), SITE(128584), t203532, uint32_t(3)); }); });
}
}
(void)({ const double t203533 = 1.0; set(c2_85858, NM(30), Value(t203533), SITE(128585)); t203533; });
if (less(get(L5_85859, NM(65), SITE(128586)), Value(0.01), 1)) {
{
(void)({ const Value t203534[] = {K2_85852, P15_85857, l_85861, G.KEROSENE_3243, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t203534, uint32_t(6)); });
(void)({ const Value t203537 = ({ const Value t203535 = K2_85852; ({ const Value t203536[] = {G.KEROSENE_3243, Value((0.2 * num(get(L5_85859, NM(65), SITE(128587)))))}; invoke(t203535, NM(479), SITE(128588), t203536, uint32_t(2)); }); }); set(c2_85858, NM(27), t203537, SITE(128589)); t203537; });
for (Walk t203538(l_85861); t203538.next();) { const Value t203539 = listOf(t203538.now()); Value x_85876 = element(t203539, 0.0);
(void)({ const Value t203540 = c2_85858; ({ const Value t203541[] = {Value((num(({ const Value t203542 = P15_85857; ({ const Value t203543[] = {x_85876}; invoke(t203542, NM(481), SITE(128590), t203543, uint32_t(1)); }); })) - 0.6)), add(y_85856, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t203540, NM(46), SITE(128591), t203541, uint32_t(4)); }); });
}
}
}
return undefined;
}
// H7 104556
Value f14164(Value X_86025, Value K2_86018, Value i_86019) { 
return ({ const Value t204076 = get(K2_86018, NM(104), SITE(128908)); ({ const Value t204077[] = {X_86025, get(i_86019, NM(522), SITE(128909))}; invoke(t204076, NM(81), SITE(128910), t204077, uint32_t(2)); }); });
}
Value w14164(const Call& c) { (void)c; const Value K2_86018 = c.fn->held_()[0]; const Value i_86019 = c.fn->held_()[1]; return Value(f14164(c[0], K2_86018, i_86019)); }
// nightmarket 104951
Value w14199(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86324 = c[0]; Value i_86325 = c[1]; Value T6_86326 = c[2]; 
const Value t204962 = T6_86326; needObject(t204962); Value r4_86327 = get(t204962, NM(61), SITE(129409)); Value P15_86328 = ({ const Value t204963[] = {K2_86324, i_86325, T6_86326}; call(G.PT_3280, undefined, t204963, uint32_t(3)); }); const Value t204964 = K2_86324; needObject(t204964); Value L5_86329 = get(t204964, NM(207), SITE(129410)); Value c2_86330 = get(t204964, NM(186), SITE(129411)); Value time_86331 = get(t204964, NM(507), SITE(129412)); double t_86332 = Jmod((Jmod(num(get(get(K2_86324, NM(268), SITE(129413)), NM(174), SITE(129414))), 24.0) + 24.0), 24.0); Value open11_86333 = ({ Value t204967 = ({ const Value t204965[] = {Value(t_86332), Value(16.2), Value(17.6)}; call(G.ease_267, undefined, t204965, uint32_t(3)); }); add(t204967, Value(((1.0 - num(({ const Value t204966[] = {Value(t_86332), Value(1.0), Value(2.4)}; call(G.ease_267, undefined, t204966, uint32_t(3)); }))) * ((t_86332 < 12.0) ? 1.0 : 0.0)))); }); Value q2_86334 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_86335 = 2.0;
for (; (y_86335 >= 0.0); (y_86335 = (y_86335 - 1.0))) {
{ double e_86336 = 0.0;
for (; (e_86336 < 11.0); (e_86336 = (e_86336 + 1.0))) {
{
double a2_86337 = ({ double t204970 = ((-24.0) + (e_86336 * 4.4)); (t204970 + (double(i32(y_86335) & i32(1.0)) * 2.2)); }); double b_86338 = (y_86335 * 0.5);
(void)({ const Value t204971 = P15_86328; ({ const Value t204972[] = {listed({listed({Value(a2_86337), Value((b_86338 + 2.1))}), listed({Value((a2_86337 + 2.0)), Value((b_86338 + 3.3))}), listed({Value((a2_86337 + 4.0)), Value((b_86338 + 2.1))})}), ({ const Value t204973 = T6_86326; ({ const Value t204974[] = {element(q2_86334, Jmod(num(({ double t204976 = ({ double t204975 = (e_86336 * 3.0); (t204975 + y_86335); }); add(Value(t204976), get(i_86325, NM(516), SITE(129415))); })), 5.0))}; invoke(t204973, NM(484), SITE(129416), t204974, uint32_t(1)); }); })}; invoke(t204971, NM(487), SITE(129417), t204972, uint32_t(2)); }); });
(void)({ const Value t204977 = P15_86328; ({ const Value t204978[] = {listed({listed({listed({Value((a2_86337 + 0.1)), Value(b_86338)}), listed({Value((a2_86337 + 0.1)), Value((b_86338 + 2.1))})}), listed({listed({Value((a2_86337 + 3.9)), Value(b_86338)}), listed({Value((a2_86337 + 3.9)), Value((b_86338 + 2.1))})})}), ({ const Value t204979 = T6_86326; ({ const Value t204980[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t204979, NM(484), SITE(129418), t204980, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T6_86326, NM(302), SITE(129419))))))}; invoke(t204977, NM(210), SITE(129420), t204978, uint32_t(3)); }); });
if ((y_86335 == 0.0)) {
{
(void)({ const Value t204981 = P15_86328; ({ const Value t204982[] = {Value((a2_86337 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t204983 = T6_86326; ({ const Value t204984[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t204983, NM(484), SITE(129421), t204984, uint32_t(1)); }); })}; invoke(t204981, NM(488), SITE(129422), t204982, uint32_t(5)); }); });
if (less(open11_86333, Value(0.5), 1)) {
{ double k_86339 = 0.0;
for (; (k_86339 < 6.0); (k_86339 = (k_86339 + 1.0))) {
(void)({ const Value t204986 = P15_86328; ({ const Value t204987[] = {Value(((a2_86337 + 0.7) + (k_86339 * 0.5))), Value(1.05), Value(0.18), ({ const Value t204988 = T6_86326; ({ const Value t204989[] = {({ Value t204991 = G.FRUIT3_3260; element(t204991, Jmod(({ double t204990 = e_86336; (t204990 + k_86339); }), 5.0)); })}; invoke(t204988, NM(484), SITE(129423), t204989, uint32_t(1)); }); }), Value(false)}; invoke(t204986, NM(349), SITE(129424), t204987, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_86333, Value(0.02), 1) && less(get(L5_86329, NM(65), SITE(129425)), Value(0.01), 1))) {
{
(void)({ const Value t204995 = ({ const Value t204992 = K2_86324; ({ const Value t204993[] = {G.WARM16_3275, Value(({ double t204994 = (0.34 * num(open11_86333)); (t204994 * num(get(L5_86329, NM(65), SITE(129426)))); }))}; invoke(t204992, NM(479), SITE(129427), t204993, uint32_t(2)); }); }); set(c2_86330, NM(27), t204995, SITE(129428)); t204995; });
(void)({ const Value t204996 = c2_86330; invoke(t204996, NM(119), SITE(129429), nullptr, uint32_t(0)); });
(void)({ const Value t204997 = c2_86330; ({ const Value t204998[] = {({ const Value t204999 = P15_86328; ({ const Value t205000[] = {Value(a2_86337)}; invoke(t204999, NM(481), SITE(129430), t205000, uint32_t(1)); }); }), ({ const Value t205001 = P15_86328; ({ const Value t205002[] = {Value((b_86338 + 2.1))}; invoke(t205001, NM(485), SITE(129431), t205002, uint32_t(1)); }); })}; invoke(t204997, NM(326), SITE(129432), t204998, uint32_t(2)); }); });
(void)({ const Value t205003 = c2_86330; ({ const Value t205004[] = {({ const Value t205005 = P15_86328; ({ const Value t205006[] = {Value((a2_86337 + 4.0))}; invoke(t205005, NM(481), SITE(129433), t205006, uint32_t(1)); }); }), ({ const Value t205007 = P15_86328; ({ const Value t205008[] = {Value((b_86338 + 2.1))}; invoke(t205007, NM(485), SITE(129434), t205008, uint32_t(1)); }); })}; invoke(t205003, NM(276), SITE(129435), t205004, uint32_t(2)); }); });
(void)({ const Value t205009 = c2_86330; ({ const Value t205010[] = {({ const Value t205011 = P15_86328; ({ const Value t205012[] = {Value((a2_86337 + 4.0))}; invoke(t205011, NM(481), SITE(129436), t205012, uint32_t(1)); }); }), ({ const Value t205013 = P15_86328; ({ const Value t205014[] = {Value(b_86338)}; invoke(t205013, NM(485), SITE(129437), t205014, uint32_t(1)); }); })}; invoke(t205009, NM(276), SITE(129438), t205010, uint32_t(2)); }); });
(void)({ const Value t205015 = c2_86330; ({ const Value t205016[] = {({ const Value t205017 = P15_86328; ({ const Value t205018[] = {Value(a2_86337)}; invoke(t205017, NM(481), SITE(129439), t205018, uint32_t(1)); }); }), ({ const Value t205019 = P15_86328; ({ const Value t205020[] = {Value(b_86338)}; invoke(t205019, NM(485), SITE(129440), t205020, uint32_t(1)); }); })}; invoke(t205015, NM(276), SITE(129441), t205016, uint32_t(2)); }); });
(void)({ const Value t205021 = c2_86330; invoke(t205021, NM(204), SITE(129442), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_86333, Value(0.3), 1)) {
{
{ double e_86340 = 0.0;
for (; (e_86340 < 9.0); (e_86340 = (e_86340 + 1.0))) {
(void)({ const Value t205023 = K2_86324; ({ const Value t205024[] = {Value(({ double t205027 = ({ double t205025 = (num(get(i_86325, NM(103), SITE(129443))) - 22.0); (t205025 + (e_86340 * 5.2)); }); (t205027 + (2.0 * std::sin(({ double t205026 = (num(time_86331) * 0.15); (t205026 + (e_86340 * 2.0)); })))); })), Value((num(get(i_86325, NM(522), SITE(129444))) - 1.8)), ({ Obj* t205028 = object(5); copyInto(t205028, ({ const Value t205029 = K2_86324; ({ const Value t205030[] = {Value(({ double t205031 = Jmod(num(get(i_86325, NM(516), SITE(129445))), 60.0); (t205031 + e_86340); }))}; invoke(t205029, NM(578), SITE(129446), t205030, uint32_t(1)); }); })); t205028->put(NM(370), Value(((std::cos(({ double t205032 = (num(time_86331) * 0.15); (t205032 + (e_86340 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t205028->put(NM(784), (truthy(Jmod(e_86340, 3.0)) ? Value(({ double t205033 = (num(time_86331) * 2.4); (t205033 + e_86340); })) : ({ 0.0; undefined; }))); t205028->put(NM(84), ((Jmod(e_86340, 4.0) == 0.0) ? TX(1078) : ({ 0.0; undefined; }))); t205028->put(NM(152), Value(((Jmod(e_86340, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t205028}; })}; invoke(t205023, NM(579), SITE(129447), t205024, uint32_t(3)); }); });
} }
{ double j_86341 = 0.0;
for (; (j_86341 < 3.0); (j_86341 = (j_86341 + 1.0))) {
{ double e_86342 = 0.0;
for (; (e_86342 < 4.0); (e_86342 = (e_86342 + 1.0))) {
{
Value u_86343 = ({ double t205036 = e_86342; f379(time_86331, 0.2, t205036, Value(4.0), Value((j_86341 * 0.1))); });
(void)({ Value t205045 = ({ const Value t205037 = P15_86328; ({ const Value t205038[] = {add(Value(((-15.0) + (j_86341 * 14.0))), u_86343)}; invoke(t205037, NM(481), SITE(129448), t205038, uint32_t(1)); }); }); Value t205046 = ({ const Value t205039 = P15_86328; ({ const Value t205040[] = {Value((1.4 + (4.4 * num(u_86343))))}; invoke(t205039, NM(485), SITE(129449), t205040, uint32_t(1)); }); }); double t205047 = ({ double t205041 = (0.3 + (1.2 * num(u_86343))); (t205041 * num(get(T6_86326, NM(302), SITE(129450)))); }); Value t205048 = ({ const Value t205042 = K2_86324; ({ const Value t205043[] = {get(L5_86329, NM(506), SITE(129451)), G.WARM16_3275, Value((0.3 * num(get(L5_86329, NM(65), SITE(129452)))))}; invoke(t205042, NM(480), SITE(129453), t205043, uint32_t(3)); }); }); double t205049 = ({ double t205044 = (0.34 * num(open11_86333)); (t205044 * (1.0 - num(u_86343))); }); f417(c2_86330, t205045, t205046, t205047, t205048, Value(t205049), Value(e_86342)); });
}
} }
} }
if (less(get(L5_86329, NM(65), SITE(129454)), Value(0.01), 1)) {
{
(void)({ const Value t205050[] = {K2_86324, P15_86328, ({ const Value t205051 = global(NM(122), SITE(129455)); ({ const Value t205052[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14200, "", 2, {}, 2))}; invoke(t205051, NM(123), SITE(129456), t205052, uint32_t(2)); }); }), G.WARM16_3275, open11_86333, Value(2.2)}; call(G.lampRow_3258, undefined, t205050, uint32_t(6)); });
(void)({ const Value t205053[] = {K2_86324, ({ const Value t205054 = P15_86328; ({ const Value t205055[] = {Value(0.0)}; invoke(t205054, NM(481), SITE(129457), t205055, uint32_t(1)); }); }), ({ const Value t205056 = P15_86328; ({ const Value t205057[] = {Value(3.0)}; invoke(t205056, NM(485), SITE(129458), t205057, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86326, NM(302), SITE(129459))))), G.WARM16_3275, Value(((0.3 * num(get(L5_86329, NM(65), SITE(129460)))) * num(open11_86333)))}; call(G.glow3_3199, undefined, t205053, uint32_t(6)); });
}
}
}
}
(void)({ r4_86327; undefined; });
return undefined;
}
// function 105241
Value w14221(const Call& c) { (void)c;     Value a2_86530 = c[0]; 
return listed({listed({a2_86530, Value(0.0)}), listed({a2_86530, Value(2.0)})});
}
// seaweed 106413
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87133 = c[0]; Value i_87134 = c[1]; Value T6_87135 = c[2]; 
const Value t207232 = K2_87133; needObject(t207232); Value c2_87136 = get(t207232, NM(186), SITE(130762));
{ double j_87137 = 0.0;
for (; (j_87137 < 4.0); (j_87137 = (j_87137 + 1.0))) {
{
Value z_87138 = ({ Value t207234 = get(i_87134, NM(522), SITE(130763)); add(t207234, Value((j_87137 * 9.0))); }); double m3_87139 = ({ Value t207235 = get(K2_87133, NM(116), SITE(130764)); (num(t207235) / num(add(z_87138, get(K2_87133, NM(517), SITE(130765))))); }); Value y_87140 = ({ const Value t207236 = K2_87133; ({ const Value t207237[] = {Value(0.0), z_87138}; invoke(t207236, NM(524), SITE(130766), t207237, uint32_t(2)); }); });
(void)({ const Value t207238 = c2_87136; invoke(t207238, NM(119), SITE(130767), nullptr, uint32_t(0)); });
{ double e_87141 = (-14.0);
for (; (e_87141 <= 14.0); (e_87141 = (e_87141 + 1.0))) {
{
Value x_87142 = ({ const Value t207240 = K2_87133; ({ const Value t207241[] = {({ Value t207243 = ({ Value t207242 = get(i_87134, NM(103), SITE(130768)); add(t207242, Value((e_87141 * 3.0))); }); add(t207243, Value((double(i32(j_87137) & i32(1.0)) * 1.5))); }), z_87138}; invoke(t207240, NM(523), SITE(130769), t207241, uint32_t(2)); }); });
(void)({ const Value t207244 = c2_87136; ({ const Value t207245[] = {x_87142, y_87140}; invoke(t207244, NM(326), SITE(130770), t207245, uint32_t(2)); }); });
(void)({ const Value t207246 = c2_87136; ({ const Value t207247[] = {x_87142, Value((num(y_87140) - (0.7 * m3_87139)))}; invoke(t207246, NM(276), SITE(130771), t207247, uint32_t(2)); }); });
}
} }
(void)({ const Value t207250 = ({ const Value t207248 = T6_87135; ({ const Value t207249[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t207248, NM(484), SITE(130772), t207249, uint32_t(1)); }); }); set(c2_87136, NM(289), t207250, SITE(130773)); t207250; });
(void)({ const double t207251 = Jmax(0.8, (0.08 * m3_87139)); set(c2_87136, NM(290), Value(t207251), SITE(130774)); t207251; });
(void)({ const Value t207252 = c2_87136; invoke(t207252, NM(291), SITE(130775), nullptr, uint32_t(0)); });
(void)({ const Value t207253 = c2_87136; invoke(t207253, NM(119), SITE(130776), nullptr, uint32_t(0)); });
(void)({ const Value t207254 = c2_87136; ({ const Value t207255[] = {({ const Value t207256 = K2_87133; ({ const Value t207257[] = {Value((num(get(i_87134, NM(103), SITE(130777))) - 42.0)), z_87138}; invoke(t207256, NM(523), SITE(130778), t207257, uint32_t(2)); }); }), Value((num(y_87140) - (0.3 * m3_87139)))}; invoke(t207254, NM(326), SITE(130779), t207255, uint32_t(2)); }); });
(void)({ const Value t207258 = c2_87136; ({ const Value t207259[] = {({ const Value t207260 = K2_87133; ({ const Value t207261[] = {add(get(i_87134, NM(103), SITE(130780)), Value(42.0)), z_87138}; invoke(t207260, NM(523), SITE(130781), t207261, uint32_t(2)); }); }), Value((num(y_87140) - (0.3 * m3_87139)))}; invoke(t207258, NM(276), SITE(130782), t207259, uint32_t(2)); }); });
(void)({ const Value t207264 = ({ const Value t207262 = T6_87135; ({ const Value t207263[] = {listed({Value(117.0), Value(127.0), Value(83.0)})}; invoke(t207262, NM(484), SITE(130783), t207263, uint32_t(1)); }); }); set(c2_87136, NM(289), t207264, SITE(130784)); t207264; });
(void)({ const double t207265 = Jmax(1.0, (0.24 * m3_87139)); set(c2_87136, NM(290), Value(t207265), SITE(130785)); t207265; });
(void)({ const Value t207266 = c2_87136; invoke(t207266, NM(291), SITE(130786), nullptr, uint32_t(0)); });
if ((less(({ const Value t207267[] = {K2_87133, ({ Value t207268 = get(i_87134, NM(516), SITE(130787)); add(t207268, Value(j_87137)); })}; call(G.day10_3104, undefined, t207267, uint32_t(2)); }), Value(0.4), 1) && (m3_87139 > 2.0))) {
{
double X_87143 = ({ double t207269 = (num(get(i_87134, NM(103), SITE(130788))) - 24.0); (t207269 + (j_87137 * 15.0)); }); Value q2_87144 = ({ const Value t207270 = T6_87135; ({ const Value t207271[] = {({ Value t207273 = G.STRONG_3112; element(t207273, Jmod(num(({ double t207272 = (j_87137 * 2.0); add(Value(t207272), get(i_87134, NM(516), SITE(130789))); })), 7.0)); })}; invoke(t207270, NM(484), SITE(130790), t207271, uint32_t(1)); }); }); Value P15_87145 = ({ const Value t207274[] = {K2_87133, ({ const Value t207275 = K2_87133; ({ const Value t207276[] = {Value(X_87143), z_87138}; invoke(t207275, NM(523), SITE(130791), t207276, uint32_t(2)); }); }), y_87140, Value(m3_87139), get(T6_87135, NM(49), SITE(130792)), Value((truthy(double(i32(j_87137) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3198, undefined, t207274, uint32_t(6)); });
(void)({ const Value t207277 = P15_87145; ({ const Value t207278[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value((-0.24)), Value(0.8)}), listed({Value(0.22), Value(0.84)}), listed({Value(0.4), Value(0.0)})}), q2_87144}; invoke(t207277, NM(487), SITE(130793), t207278, uint32_t(2)); }); });
(void)({ const Value t207279 = P15_87145; ({ const Value t207280[] = {listed({listed({Value((-0.24)), Value(0.8)}), listed({Value(0.2), Value(1.24)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.24), Value(0.74)})}), ({ const Value t207281 = T6_87135; ({ const Value t207282[] = {({ Value t207284 = G.STRONG_3112; element(t207284, Jmod(num(({ double t207283 = ((j_87137 * 2.0) + 3.0); add(Value(t207283), get(i_87134, NM(516), SITE(130794))); })), 7.0)); })}; invoke(t207281, NM(484), SITE(130795), t207282, uint32_t(1)); }); })}; invoke(t207279, NM(487), SITE(130796), t207280, uint32_t(2)); }); });
(void)({ const Value t207285 = P15_87145; ({ const Value t207286[] = {Value(0.5), Value(1.24), Value(0.15), ({ const Value t207287 = T6_87135; ({ const Value t207288[] = {({ Value t207289 = G.STRONG_3112; element(t207289, Jmod((j_87137 + 5.0), 7.0)); })}; invoke(t207287, NM(484), SITE(130797), t207288, uint32_t(1)); }); })}; invoke(t207285, NM(349), SITE(130798), t207286, uint32_t(4)); }); });
(void)({ const Value t207290 = P15_87145; ({ const Value t207291[] = {listed({listed({listed({Value(0.36), Value(1.06)}), listed({Value(0.66), Value(0.4)})})}), ({ const Value t207292 = T6_87135; ({ const Value t207293[] = {listed({Value(96.0), Value(68.0), Value(52.0)})}; invoke(t207292, NM(484), SITE(130799), t207293, uint32_t(1)); }); }), Value(1.2)}; invoke(t207290, NM(210), SITE(130800), t207291, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 106492
Value w14317(const Call& c) { (void)c;   Box* f3_87194 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __87195 = c[0]; Value e_87196 = c[1]; 
return listed({listed({Value(((-17.2) + (num(e_87196) * 1.186))), Value((num(f3_87194->v) * 5.0))}), listed({Value(((-17.2) + (num(e_87196) * 1.186))), Value(((num(f3_87194->v) * 5.0) + 1.0))})});
}
// day11 106881
Value w14365(const Call& c) { (void)c;     Value e_87483 = c[0]; 
return Value(less(get(e_87483, NM(65), SITE(131411)), Value(0.6), 0));
}
// rainNorth 106939
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value d_87583 = c[0]; 
return Value(({ Value t208344 = ({ const Value t208342[] = {d_87583, Value(175.0), Value(215.0)}; call(G.ease_267, undefined, t208342, uint32_t(3)); }); (num(t208344) * (1.0 - num(({ const Value t208343[] = {d_87583, Value(262.0), Value(310.0)}; call(G.ease_267, undefined, t208343, uint32_t(3)); })))); }));
}
// r4 108651
Value f14496(double n3_87892, Value sd_87874, Box* e_87889) { Globals& G = *now_; 
return ({ const Value t209165[] = {sd_87874, add(Value(300.0), e_87889->v), Value(n3_87892)}; call(G.hash_268, undefined, t209165, uint32_t(3)); });
}
// cranes 111466
Value w14724(const Call& c) { (void)c;     Value K2_89202 = c[0]; Value q2_89203 = c[1]; Value T6_89204 = c[2]; 
double n3_89205 = (2.0 + double(i32((num(({ const Value t212785 = T6_89204; ({ const Value t212786[] = {Value(1.0)}; invoke(t212785, NM(61), SITE(134077), t212786, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_89206 = 0.0;
for (; (j_89206 < n3_89205); (j_89206 = (j_89206 + 1.0))) {
(void)({ const Value t212788 = K2_89202; ({ const Value t212789[] = {TX(13443), ({ Value t212792 = ({ Value t212790 = get(q2_89203, NM(103), SITE(134078)); add(t212790, Value((j_89206 * 1.7))); }); add(t212792, Value((0.4 * std::sin(({ double t212791 = (num(get(K2_89202, NM(507), SITE(134079))) * 0.25); (t212791 + j_89206); }))))); }), ({ Value t212793 = get(q2_89203, NM(522), SITE(134080)); add(t212793, Value((0.6 * j_89206))); }), made(SHAPE(1933), {Value((less(({ const Value t212794 = T6_89204; ({ const Value t212795[] = {Value(2.0)}; invoke(t212794, NM(61), SITE(134081), t212795, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13444)})}; invoke(t212788, NM(1161), SITE(134082), t212789, uint32_t(4)); }); });
} }
if (less(({ const Value t212796 = T6_89204; ({ const Value t212797[] = {Value(5.0)}; invoke(t212796, NM(61), SITE(134083), t212797, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t212798 = K2_89202; ({ const Value t212799[] = {TX(1019), add(get(q2_89203, NM(103), SITE(134084)), Value(0.8)), Value((num(get(q2_89203, NM(522), SITE(134085))) - 0.3)), made(SHAPE(2126), {Value(1.0), TX(1624), Value(0.5)})}; invoke(t212798, NM(1161), SITE(134086), t212799, uint32_t(4)); }); });
}
return undefined;
}
// pool3 112040
Value w14770(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89448 = c[0]; Value i_89449 = c[1]; 
return (less(({ const Value t213393[] = {sd_89448, Value(1446.0), i_89449}; call(G.hash_268, undefined, t213393, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t213391 = ({ Value t213390 = add(i_89449, Value(0.4)); add(t213390, Value((0.2 * num(({ const Value t213389[] = {sd_89448, Value(1447.0), i_89449}; call(G.hash_268, undefined, t213389, uint32_t(3)); }))))); }); (num(t213391) * G.POOL2_3531); })), Value((30.0 + (22.0 * num(({ const Value t213392[] = {sd_89448, Value(1448.0), i_89449}; call(G.hash_268, undefined, t213392, uint32_t(3)); })))))}));
}
// springs 112046
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value X_89453 = c[0]; Value z_89454 = c[1]; Value base11_89455 = c[2]; Value k_89456 = c[3]; Value sd_89457 = c[4]; 
double up6_89458 = Jmax(0.0, (num(base11_89455) - 5.5)); Value n3_89459 = ({ const Value t213396[] = {sd_89457, k_89456, X_89453, z_89454}; call(G.roll4_3519, undefined, t213396, uint32_t(4)); });
if (less(z_89454, Value(58.0), 0)) {
return Value(((G.RUN2_3534 + up6_89458) + 0.45));
}
if (less(z_89454, Value(82.0), 0)) {
return Value(((G.RUN2_3534 + up6_89458) - 1.6));
}
return Value(({ double t213400 = ({ double t213399 = ({ double t213398 = ((G.RUN2_3534 + up6_89458) + 1.1); (t213398 + ({ double t213397 = (Jmin((num(z_89454) - 82.0), 900.0) * 0.008); (t213397 * num(add(Value(1.0), n3_89459))); })); }); (t213399 + (1.2 * num(n3_89459))); }); (t213400 + (less(z_89454, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_89459))) : 0.0)); }));
}
// function 112057
Value w14776(const Call& c) { (void)c;   const Value k_89470 = c.fn->held_()[0];  Value q2_89471 = c[0]; 
return Value((truthy(element(q2_89471, k_89470)) ? 1.0 : 0.0));
}
// function 113257
Value w14839(const Call& c) { (void)c;   const double H7_89952 = num(c.fn->held_()[0]);  Value __89959 = c[0]; Value e_89960 = c[1]; 
return listed({listed({Value((-num(f14836(((num(e_89960) * 5.0) + 5.0), H7_89952)))), Value(((num(e_89960) * 5.0) + 5.0))}), listed({f14836(((num(e_89960) * 5.0) + 5.0), H7_89952), Value(((num(e_89960) * 5.0) + 5.0))})});
}
// function 113614
Value w14876(const Call& c) { Globals& G = *now_; (void)c;   const double H7_90209 = num(c.fn->held_()[0]); const double a0_90211 = num(c.fn->held_()[1]); const double R6_90208 = num(c.fn->held_()[2]);  Value __90217 = c[0]; Value e_90218 = c[1]; 
return listed({listed({Value(0.0), Value(H7_90209)}), f14875((a0_90211 + ({ double t215901 = (num(e_90218) / 24.0); (t215901 * G.TAU45_3499); })), MISSING, R6_90208, H7_90209)});
}
// pace3 113740
Value w14890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90294 = c[0]; Value T6_90295 = c[1]; Value v_90296 = c[2]; Value far8_90297 = c[3]; Value t216179 = c[4]; if (t216179.undef()) t216179 = Value(3.0); Value n3_90298 = t216179; 
double u_90299 = (({ double t216186 = ({ double t216185 = ({ double t216184 = ({ double t216183 = (num(get(K2_90294, NM(507), SITE(135942))) * num(v_90296)); (t216183 + ({ double t216182 = (num(far8_90297) * 2.0); (t216182 * num(({ const Value t216180 = T6_90295; ({ const Value t216181[] = {n3_90298}; invoke(t216180, NM(61), SITE(135943), t216181, uint32_t(1)); }); }))); })); }); Jmod(t216184, (num(far8_90297) * 2.0)); }); (t216185 + (num(far8_90297) * 2.0)); }); Jmod(t216186, (num(far8_90297) * 2.0)); }) - num(far8_90297));
return listed({Value(u_90299), ({ const Value t216187[] = {Value(std::fabs(u_90299)), far8_90297, Value((num(far8_90297) * 0.85))}; call(G.ease_267, undefined, t216187, uint32_t(3)); })});
}
// function 113766
Value w14895(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90319 = c.fn->held_()[0]; const double dir_90324 = num(c.fn->held_()[1]); const Value u_90322 = c.fn->held_()[2]; const Value K2_90318 = c.fn->held_()[3]; const Value T6_90320 = c.fn->held_()[4]; const Value f3_90321 = c.fn->held_()[5];   
{ double e_90325 = 0.0;
for (; (e_90325 < 2.0); (e_90325 = (e_90325 + 1.0))) {
{
Value X_90326 = ({ Value t216225 = get(q2_90319, NM(103), SITE(135968)); add(t216225, Value((dir_90324 * (num(u_90322) - (e_90325 * 7.0))))); }); Value P15_90327 = ({ const Value t216226[] = {K2_90318, T6_90320, X_90326, Value(({ Value t216227 = add(get(q2_90319, NM(522), SITE(135969)), Value(2.0)); (num(t216227) - (e_90325 * 2.0)); })), Value(dir_90324)}; call(G.afloat3_3553, undefined, t216226, uint32_t(5)); }); double s2_90328 = std::sin(({ double t216228 = (num(get(K2_90318, NM(507), SITE(135970))) * 2.0); (t216228 + e_90325); }));
(void)({ const Value t216229 = P15_90327; ({ const Value t216230[] = {listed({listed({Value((-2.7)), Value(0.6)}), listed({Value((-2.3)), Value((-0.05)), Value((-1.8)), Value((-0.05))}), listed({Value(1.8), Value((-0.05))}), listed({Value(2.3), Value((-0.05)), Value(2.7), Value(0.6)}), listed({Value(0.0), Value(0.2), Value((-2.7)), Value(0.6)})}), ({ const Value t216231[] = {(truthy(e_90325) ? listed({Value(84.0), Value(124.0), Value(96.0)}) : listed({Value(196.0), Value(78.0), Value(58.0)}))}; call(f3_90321, undefined, t216231, uint32_t(1)); })}; invoke(t216229, NM(722), SITE(135971), t216230, uint32_t(2)); }); });
for (Walk t216232(listed({listed({Value((-1.3)), Value(0.0)}), listed({Value(1.1), Value(1.0)})})); t216232.next();) { const Value t216233 = listOf(t216232.now()); Value x_90329 = element(t216233, 0.0); Value k_90330 = element(t216233, 1.0);
{
(void)({ const Value t216234[] = {K2_90318, P15_90327, x_90329, Value(0.2), ({ const Value t216235[] = {({ Value t216237 = G.SHADE_3441; element(t216237, Jmod(double(i32(num(add(({ Value t216236 = get(q2_90319, NM(532), SITE(135972)); add(t216236, Value((e_90325 * 2.0))); }), k_90330))) & i32(1023.0)), 6.0)); })}; call(f3_90321, undefined, t216235, uint32_t(1)); }), ({ const Value t216238[] = {(truthy(k_90330) ? listed({Value(150.0), Value(108.0), Value(84.0)}) : listed({Value(188.0), Value(146.0), Value(116.0)}))}; call(f3_90321, undefined, t216238, uint32_t(1)); })}; call(G.body_3518, undefined, t216234, uint32_t(6)); });
(void)({ const Value t216239 = P15_90327; ({ const Value t216240[] = {listed({listed({listed({add(add(x_90329, Value(0.5)), Value((0.2 * s2_90328))), Value(1.3)}), listed({Value((num(add(x_90329, Value(0.2))) - (0.2 * s2_90328))), Value((-0.1))})})}), ({ const Value t216241[] = {listed({Value(176.0), Value(146.0), Value(100.0)})}; call(f3_90321, undefined, t216241, uint32_t(1)); }), Value(1.3)}; invoke(t216239, NM(210), SITE(135973), t216240, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// dockers 114065
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90545 = c[0]; Value q2_90546 = c[1]; Value T6_90547 = c[2]; 
Value P15_90548 = ({ const Value t216879[] = {K2_90545, T6_90547}; call(G.S02_3550, undefined, t216879, uint32_t(2)); }); Value f3_90549 = get(T6_90547, NM(204), SITE(136336)); double u_90550 = (2.4 * std::sin((num(get(K2_90545, NM(507), SITE(136337))) * 0.3)));
(void)({ const Value t216880 = P15_90548; ({ const Value t216881[] = {Value((u_90550 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t216882[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_90549, undefined, t216882, uint32_t(1)); })}; invoke(t216880, NM(488), SITE(136338), t216881, uint32_t(5)); }); });
(void)({ const Value t216883 = P15_90548; ({ const Value t216884[] = {listed({listed({listed({Value((u_90550 - 1.0)), Value(1.2)}), listed({Value((u_90550 - 0.9)), Value(2.2)}), listed({Value((u_90550 + 0.3)), Value(2.2)}), listed({Value((u_90550 + 0.5)), Value(1.2)})})}), ({ const Value t216885[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_90549, undefined, t216885, uint32_t(1)); }), Value(1.4)}; invoke(t216883, NM(210), SITE(136339), t216884, uint32_t(3)); }); });
(void)({ const Value t216886[] = {K2_90545, P15_90548, Value((u_90550 - 0.3)), Value(0.95), ({ const Value t216887[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_90549, undefined, t216887, uint32_t(1)); }), ({ const Value t216888[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_90549, undefined, t216888, uint32_t(1)); })}; call(G.body_3518, undefined, t216886, uint32_t(6)); });
(void)({ const Value t216889 = P15_90548; ({ const Value t216890[] = {listed({listed({listed({Value((u_90550 + 1.0)), Value(0.1)}), listed({Value((u_90550 + 1.0)), Value(2.4)})})}), ({ const Value t216891[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_90549, undefined, t216891, uint32_t(1)); }), Value(1.7)}; invoke(t216889, NM(210), SITE(136340), t216890, uint32_t(3)); }); });
(void)({ const Value t216892 = P15_90548; ({ const Value t216893[] = {Value((u_90550 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t216894[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_90549, undefined, t216894, uint32_t(1)); })}; invoke(t216892, NM(488), SITE(136341), t216893, uint32_t(5)); }); });
(void)({ const Value t216895 = P15_90548; ({ const Value t216896[] = {({ const Value t216897[] = {Value(double(i32(num(get(q2_90546, NM(532), SITE(136342)))) & i32(255.0))), Value((u_90550 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t216897, uint32_t(7)); }), ({ const Value t216898[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_90549, undefined, t216898, uint32_t(1)); })}; invoke(t216895, NM(487), SITE(136343), t216896, uint32_t(2)); }); });
for (Walk t216899(listed({Value((-0.7)), Value(0.5)})); t216899.next();) { Value a2_90551 = t216899.now();
(void)({ const Value t216900 = P15_90548; ({ const Value t216901[] = {add(Value(u_90550), a2_90551), Value(0.3), Value(0.3), ({ const Value t216902[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_90549, undefined, t216902, uint32_t(1)); })}; invoke(t216900, NM(349), SITE(136344), t216901, uint32_t(4)); }); });
}
{ double e_90552 = 0.0;
for (; (e_90552 < 3.0); (e_90552 = (e_90552 + 1.0))) {
(void)({ const Value t216904 = K2_90545; ({ const Value t216905[] = {({ Value t216906 = add(get(q2_90546, NM(103), SITE(136345)), Value(5.0)); add(t216906, Value((e_90552 * 1.4))); }), get(q2_90546, NM(522), SITE(136346)), ({ Obj* t216907 = object(5); copyInto(t216907, ({ const Value t216908 = K2_90545; ({ const Value t216909[] = {({ Value t216910 = get(q2_90546, NM(532), SITE(136347)); add(t216910, Value(e_90552)); })}; invoke(t216908, NM(578), SITE(136348), t216909, uint32_t(1)); }); })); t216907->put(NM(370), Value((truthy(double(i32(e_90552) & i32(1.0))) ? (-1.0) : 1.0))); t216907->put(NM(297), Value(1.0)); t216907->put(NM(597), ({ Value t216911 = listed({TX(13202), TX(12930), TX(13201)}); element(t216911, e_90552); })); t216907->put(NM(361), ((e_90552 == 1.0) ? TX(1080) : TX(509))); Value{t216907}; })}; invoke(t216904, NM(579), SITE(136349), t216905, uint32_t(3)); }); });
} }
return undefined;
}
// mixc4 115778
Value w15072(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90954 = c[0]; Value b_90955 = c[1]; Value t_90956 = c[2]; 
return listed({({ const Value t217550[] = {element(a2_90954, 0.0), element(b_90955, 0.0), t_90956}; call(G.mix3_265, undefined, t217550, uint32_t(3)); }), ({ const Value t217551[] = {element(a2_90954, 1.0), element(b_90955, 1.0), t_90956}; call(G.mix3_265, undefined, t217551, uint32_t(3)); }), ({ const Value t217552[] = {element(a2_90954, 2.0), element(b_90955, 2.0), t_90956}; call(G.mix3_265, undefined, t217552, uint32_t(3)); })});
}
// green 115893
Value w15085(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91031 = c[0]; Value y_91032 = c[1]; Value w_91033 = c[2]; Value h4_91034 = c[3]; Value sd_91035 = c[4]; Value t217689 = c[5]; if (t217689.undef()) t217689 = Value(1.0); Value dense_91036 = t217689; 
const Value t217690 = self; needObject(t217690); Value c2_91037 = get(t217690, NM(186), SITE(136908)); double n3_91038 = Jmax(2.0, Jround((((num(w_91033) / Jmax(num(h4_91034), 0.8)) * 1.5) * num(dense_91036))));
{ double e_91039 = 0.0;
for (; (e_91039 < 2.0); (e_91039 = (e_91039 + 1.0))) {
{
(void)({ const Value t217692 = c2_91037; invoke(t217692, NM(119), SITE(136909), nullptr, uint32_t(0)); });
{ double i_91040 = 0.0;
for (; (i_91040 < n3_91038); (i_91040 = (i_91040 + 1.0))) {
{
double r4_91041 = (num(h4_91034) * (0.42 + (0.3 * num(({ const Value t217694[] = {sd_91035, Value(i_91040), Value(e_91039)}; call(G.hash_268, undefined, t217694, uint32_t(3)); }))))); Value X_91042 = add(x_91031, Value(((({ double t217696 = (i_91040 + 0.2); (t217696 + (0.6 * num(({ const Value t217695[] = {sd_91035, Value(i_91040), Value((e_91039 + 3.0))}; call(G.hash_268, undefined, t217695, uint32_t(3)); })))); }) * num(w_91033)) / n3_91038))); Value Y_91043 = ({ Value t217700 = add(y_91032, Value((r4_91041 * 0.6))); add(t217700, Value(({ double t217699 = ({ double t217698 = (num(h4_91034) * 0.3); (t217698 * num(({ const Value t217697[] = {sd_91035, Value(i_91040), Value((e_91039 + 5.0))}; call(G.hash_268, undefined, t217697, uint32_t(3)); }))); }); (t217699 * (truthy(e_91039) ? 1.0 : 0.4)); }))); });
(void)({ const Value t217701 = c2_91037; ({ const Value t217702[] = {add(X_91042, Value(r4_91041)), Y_91043}; invoke(t217701, NM(326), SITE(136910), t217702, uint32_t(2)); }); });
(void)({ const Value t217703 = c2_91037; ({ const Value t217704[] = {X_91042, Y_91043, Value(r4_91041), Value(0.0), Value(G.TAU47_3644)}; invoke(t217703, NM(275), SITE(136911), t217704, uint32_t(5)); }); });
}
} }
(void)({ const Value t217708 = ({ const Value t217705 = self; ({ const Value t217706[] = {({ Value t217707 = G.LEAFS_3654; element(t217707, double(i32(num(add(sd_91035, Value(e_91039)))) & i32(3.0))); })}; invoke(t217705, NM(779), SITE(136912), t217706, uint32_t(1)); }); }); set(c2_91037, NM(27), t217708, SITE(136913)); t217708; });
(void)({ const Value t217709 = c2_91037; invoke(t217709, NM(204), SITE(136914), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r4 116080
Value f15106(double q3_91136, Value sd_91128, Box* i_91131) { Globals& G = *now_; 
return ({ const Value t217880[] = {sd_91128, Value((6.0 + q3_91136)), i_91131->v}; call(G.hash_268, undefined, t217880, uint32_t(3)); });
}
// tank 116145
Value w15113(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91173 = c[0]; Value w_91174 = c[1]; Value h4_91175 = c[2]; Value sd_91176 = c[3]; 
double n3_91177 = (2.0 + Jmod(num(sd_91176), 2.0)); double W9_91178 = (num(w_91174) / n3_91177);
{ double i_91179 = 0.0;
for (; (i_91179 < n3_91177); (i_91179 = (i_91179 + 1.0))) {
{
double x_91180 = ({ double t217951 = ((-num(w_91174)) / 2.0); (t217951 + (W9_91178 * (i_91179 + 0.5))); }); double H7_91181 = (num(h4_91175) * (0.7 + (0.3 * num(({ const Value t217952[] = {sd_91176, Value(i_91179)}; call(G.hash_268, undefined, t217952, uint32_t(2)); }))))); Value q2_91182 = ({ Value t217953 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(158.0), Value(164.0)}), listed({Value(176.0), Value(150.0), Value(116.0)})}); element(t217953, Jmod(num(add(sd_91176, Value(i_91179))), 3.0)); }); double R6_91183 = (W9_91178 * 0.44);
(void)({ const Value t217954 = B14_91173; ({ const Value t217955[] = {listed({listed({Value((x_91180 - R6_91183)), Value(0.0)}), listed({Value((x_91180 - R6_91183)), Value((H7_91181 - (R6_91183 * 0.5)))}), listed({Value((x_91180 - R6_91183)), Value(H7_91181), Value(x_91180), Value(H7_91181)}), listed({Value((x_91180 + R6_91183)), Value(H7_91181), Value((x_91180 + R6_91183)), Value((H7_91181 - (R6_91183 * 0.5)))}), listed({Value((x_91180 + R6_91183)), Value(0.0)})}), q2_91182}; invoke(t217954, NM(487), SITE(137021), t217955, uint32_t(2)); }); });
(void)({ const Value t217956 = B14_91173; ({ const Value t217957[] = {Value((x_91180 - R6_91183)), Value(0.0), Value((2.0 * R6_91183)), Value((H7_91181 - (R6_91183 * 0.3))), Value(0.4)}; invoke(t217956, NM(15), SITE(137022), t217957, uint32_t(5)); }); });
{ double y_91184 = (H7_91181 * 0.2);
for (; (y_91184 < (H7_91181 * 0.9)); (void)(y_91184 = (y_91184 + (H7_91181 * 0.22)))) {
(void)({ const Value t217959 = B14_91173; ({ const Value t217960[] = {listed({listed({Value((x_91180 - R6_91183)), Value(y_91184)}), listed({Value((x_91180 + R6_91183)), Value(y_91184)})}), null, Value(0.0), Value(0.5)}; invoke(t217959, NM(49), SITE(137023), t217960, uint32_t(4)); }); });
} }
(void)({ const Value t217961 = B14_91173; ({ const Value t217962[] = {listed({listed({Value(((x_91180 + R6_91183) + 0.6)), Value(0.0)}), listed({Value(((x_91180 + R6_91183) + 0.6)), Value((H7_91181 * 0.9))})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}; invoke(t217961, NM(49), SITE(137024), t217962, uint32_t(3)); }); });
(void)({ const Value t217963 = B14_91173; ({ const Value t217964[] = {Value((x_91180 - (R6_91183 * 0.7))), Value((H7_91181 * 0.52)), Value((R6_91183 * 1.4)), Value((H7_91181 * 0.07)), (truthy(Jmod(num(sd_91176), 2.0)) ? listed({Value(196.0), Value(98.0), Value(62.0)}) : listed({Value(92.0), Value(128.0), Value(148.0)})), Value(0.0)}; invoke(t217963, NM(488), SITE(137025), t217964, uint32_t(6)); }); });
}
} }
(void)({ const Value t217965 = B14_91173; ({ const Value t217966[] = {listed({listed({Value(((-num(w_91174)) / 2.0)), Value((num(h4_91175) * 0.3))}), listed({Value((num(w_91174) / 2.0)), Value((num(h4_91175) * 0.3))})}), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(1.0)}; invoke(t217965, NM(49), SITE(137026), t217966, uint32_t(3)); }); });
return undefined;
}
// crates 116198
Value w15117(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91209 = c[0]; Value w_91210 = c[1]; Value h4_91211 = c[2]; Value sd_91212 = c[3]; 
double W9_91213 = 6.1; double H7_91214 = 2.6;
{ double x_91215 = ((-num(w_91210)) / 2.0); double i_91216 = 0.0;
for (; ({ double t218031 = x_91215; (t218031 < ((num(w_91210) / 2.0) - W9_91213)); }); (void)(x_91215 = (x_91215 + (W9_91213 + 0.3))), (i_91216 = (i_91216 + 1.0))) {
{
double n3_91217 = (1.0 + std::floor(((num(({ const Value t218032[] = {sd_91212, Value(i_91216)}; call(G.hash_268, undefined, t218032, uint32_t(2)); })) * num(h4_91211)) / H7_91214)));
{ double j_91218 = 0.0;
for (; (j_91218 < n3_91217); (j_91218 = (j_91218 + 1.0))) {
{
Value q2_91219 = ({ Value t218035 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t218035, double(i32((num(({ const Value t218034[] = {sd_91212, Value(i_91216), Value(j_91218)}; call(G.hash_268, undefined, t218034, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t218036 = B14_91209; ({ const Value t218037[] = {Value(x_91215), Value((j_91218 * H7_91214)), Value(W9_91213), Value((H7_91214 - 0.1)), q2_91219}; invoke(t218036, NM(488), SITE(137052), t218037, uint32_t(5)); }); });
{ double e_91220 = 1.0;
for (; (e_91220 < 5.0); (e_91220 = (e_91220 + 1.0))) {
(void)({ const Value t218039 = B14_91209; ({ const Value t218040[] = {listed({listed({Value(({ double t218041 = x_91215; (t218041 + ((e_91220 * W9_91213) / 5.0)); })), Value(((j_91218 * H7_91214) + 0.3))}), listed({Value(({ double t218042 = x_91215; (t218042 + ((e_91220 * W9_91213) / 5.0)); })), Value((((j_91218 * H7_91214) + H7_91214) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t218039, NM(49), SITE(137053), t218040, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// basket 116853
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91625 = c[0]; 
(void)({ const Value t219011 = E2_91625; ({ const Value t219012[] = {TX(13609), Value(2.6), Value(0.0), Value(4.0), Value(8.0)}; invoke(t219011, NM(691), SITE(137537), t219012, uint32_t(5)); }); });
if (less(get(E2_91625, NM(1141), SITE(137538)), Value(0.25), 0)) {
return undefined;
}
double T6_91626 = 7.0; double u_91627 = Jmod(num(({ Value t219015 = get(E2_91625, NM(174), SITE(137539)); add(t219015, Value((3.0 * num(({ const Value t219013 = E2_91625; ({ const Value t219014[] = {Value(4.0)}; invoke(t219013, NM(61), SITE(137540), t219014, uint32_t(1)); }); }))))); })), T6_91626);
Value fly3_91628 = ({ const Value t219016[] = {Value(((u_91627 - 2.0) / 3.2))}; call(G.clamp4_264, undefined, t219016, uint32_t(1)); }); double up6_91629 = (((u_91627 > 2.0) && (u_91627 < 5.2)) ? ({ double t219017 = ((((G.G10_3667 / 2.0) * 3.2) * 3.2) * num(fly3_91628)); (t219017 * (1.0 - num(fly3_91628))); }) : 0.0); Value x_91630 = ((u_91627 < 2.0) ? ({ const Value t219018[] = {Value((-3.0)), Value(1.6), Value((u_91627 / 2.0))}; call(G.mix3_265, undefined, t219018, uint32_t(3)); }) : ((u_91627 < 5.2) ? ({ const Value t219019[] = {Value(1.6), Value(3.4), fly3_91628}; call(G.mix3_265, undefined, t219019, uint32_t(3)); }) : ({ const Value t219020[] = {Value(3.4), Value(1.4), Value(((u_91627 - 5.2) / 1.8))}; call(G.mix3_265, undefined, t219020, uint32_t(3)); })));
(void)({ const Value t219021 = E2_91625; ({ const Value t219022[] = {Value(1.0), x_91630, made(SHAPE(2163), {(truthy(up6_91629) ? TX(286) : ({ 0.0; undefined; })), Value(!truthy(up6_91629)), (truthy(up6_91629) ? ({ 0.0; undefined; }) : Value((num(get(E2_91625, NM(174), SITE(137541))) * 7.0))), Value(((u_91627 > 5.2) ? (-1.0) : 1.0)), TX(13610), TX(12506), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(up6_91629)})}; invoke(t219021, NM(425), SITE(137542), t219022, uint32_t(3)); }); });
bool held6_91631 = (u_91627 < 3.6); Value bu_91632 = ({ const Value t219023[] = {Value(((u_91627 - 3.6) / 1.4))}; call(G.clamp4_264, undefined, t219023, uint32_t(1)); });
if (held6_91631) {
(void)({ const Value t219024[] = {E2_91625, add(x_91630, Value(0.2)), Value((truthy(up6_91629) ? (up6_91629 + 1.95) : (0.5 + (0.5 * std::fabs(std::sin((num(get(E2_91625, NM(174), SITE(137543))) * 4.0))))))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3693, undefined, t219024, uint32_t(5)); });
} else {
(void)({ const Value t219025[] = {E2_91625, Value((3.9 + (0.2 * num(bu_91632)))), Value((6.2 - ((6.0 * num(bu_91632)) * num(bu_91632)))), listed({Value(226.0), Value(122.0), Value(52.0)}), Value(0.12)}; call(G.ball3_3693, undefined, t219025, uint32_t(5)); });
}
(void)({ const Value t219026 = E2_91625; ({ const Value t219027[] = {Value(2.0), Value((-1.2)), made(SHAPE(2164), {TX(1213), Value(1.0), TX(13611), TX(12930), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219026, NM(425), SITE(137544), t219027, uint32_t(3)); }); });
return undefined;
}
// ribs 119259
Value w15309(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91921 = c[0]; Value col_91922 = c[1]; 
for (Walk t219542(listed({Value((-6.0)), Value(5.66)})); t219542.next();) { Value x_91923 = t219542.now();
{
(void)({ const Value t219543 = B14_91921; ({ const Value t219544[] = {x_91923, Value(0.0), Value(0.34), Value(G.H4_3773), col_91922, Value(0.3)}; invoke(t219543, NM(488), SITE(137940), t219544, uint32_t(6)); }); });
{ double y_91924 = 0.5;
for (; ({ double t219546 = y_91924; (t219546 < G.H4_3773); }); (void)(y_91924 = (y_91924 + 0.8))) {
(void)({ const Value t219547 = B14_91921; ({ const Value t219548[] = {add(x_91923, Value(0.17)), Value(y_91924), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t219547, NM(349), SITE(137941), t219548, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// brushes 119460
Value w15324(const Call& c) { Globals& G = *now_; (void)c;     Value B14_92014 = c[0]; Value w_92015 = c[1]; Value h4_92016 = c[2]; Value sd_92017 = c[3]; 
(void)({ const Value t219828[] = {B14_92014, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3787, undefined, t219828, uint32_t(3)); });
for (Walk t219829(listed({Value((-3.6)), Value(3.6)})); t219829.next();) { Value x_92018 = t219829.now();
{
(void)({ const Value t219830 = B14_92014; ({ const Value t219831[] = {Value((num(x_92018) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t219830, NM(488), SITE(138053), t219831, uint32_t(6)); }); });
{ double y_92019 = 0.3;
for (; (y_92019 < 5.4); (void)(y_92019 = (y_92019 + 0.3))) {
(void)({ const Value t219833 = B14_92014; ({ const Value t219834[] = {Value((num(x_92018) - 0.8)), Value(y_92019), Value(1.6), Value(0.16), ({ Value t219835 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t219835, double(i32(std::floor((y_92019 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t219833, NM(488), SITE(138054), t219834, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t219836 = B14_92014; ({ const Value t219837[] = {TX(13636), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t219836, NM(39), SITE(138055), t219837, uint32_t(5)); }); });
(void)({ const Value t219838 = B14_92014; ({ const Value t219839[] = {(truthy(Jmod(num(sd_92017), 2.0)) ? TX(13637) : TX(13638)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t219838, NM(39), SITE(138056), t219839, uint32_t(5)); }); });
{ double e_92020 = 0.0;
for (; (e_92020 < 6.0); (e_92020 = (e_92020 + 1.0))) {
(void)({ const Value t219841 = B14_92014; ({ const Value t219842[] = {Value(((-1.7) + (e_92020 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t219841, NM(349), SITE(138057), t219842, uint32_t(5)); }); });
} }
(void)({ const Value t219843[] = {B14_92014, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3786, undefined, t219843, uint32_t(2)); });
return undefined;
}
// lander 121236
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92616 = c[0]; Value i_92617 = c[1]; Value T6_92618 = c[2]; 
Value P15_92619 = ({ const Value t221445[] = {K2_92616, i_92617, T6_92618}; call(G.begin2_3862, undefined, t221445, uint32_t(3)); }); Value mat5_92620 = ({ const Value t221446[] = {K2_92616, T6_92618}; call(G.matOf_3879, undefined, t221446, uint32_t(2)); }); const Value t221447 = K2_92616; needObject(t221447); Value c2_92621 = get(t221447, NM(186), SITE(139016)); Value r4_92622 = get(T6_92618, NM(61), SITE(139017));
(void)({ const Value t221448 = P15_92619; ({ const Value t221449[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t221448, NM(210), SITE(139018), t221449, uint32_t(3)); }); });
for (Walk t221450(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t221450.next();) { Value x_92623 = t221450.now();
(void)({ const Value t221451 = P15_92619; ({ const Value t221452[] = {listed({listed({Value((num(x_92623) - 0.5)), Value(0.12)}), listed({add(x_92623, Value(0.5)), Value(0.12)}), listed({add(x_92623, Value(0.3)), Value(0.0)}), listed({Value((num(x_92623) - 0.3)), Value(0.0)})}), ({ const Value t221453[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92620, undefined, t221453, uint32_t(1)); })}; invoke(t221451, NM(487), SITE(139019), t221452, uint32_t(2)); }); });
}
(void)({ const Value t221454 = P15_92619; ({ const Value t221455[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t221456[] = {G.GOLD5_3860}; call(mat5_92620, undefined, t221456, uint32_t(1)); })}; invoke(t221454, NM(487), SITE(139020), t221455, uint32_t(2)); }); });
(void)({ const Value t221457 = P15_92619; ({ const Value t221458[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t221459 = T6_92618; ({ const Value t221460[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t221459, NM(484), SITE(139021), t221460, uint32_t(1)); }); }), Value(0.8)}; invoke(t221457, NM(210), SITE(139022), t221458, uint32_t(3)); }); });
(void)({ const Value t221461 = P15_92619; ({ const Value t221462[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t221463[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92620, undefined, t221463, uint32_t(1)); })}; invoke(t221461, NM(487), SITE(139023), t221462, uint32_t(2)); }); });
(void)({ const Value t221464 = P15_92619; ({ const Value t221465[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t221466[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92620, undefined, t221466, uint32_t(1)); })}; invoke(t221464, NM(487), SITE(139024), t221465, uint32_t(2)); }); });
(void)({ const Value t221467 = P15_92619; ({ const Value t221468[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t221469[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92620, undefined, t221469, uint32_t(1)); })}; invoke(t221467, NM(487), SITE(139025), t221468, uint32_t(2)); }); });
(void)({ const Value t221470 = P15_92619; ({ const Value t221471[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t221472[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92620, undefined, t221472, uint32_t(1)); })}; invoke(t221470, NM(487), SITE(139026), t221471, uint32_t(2)); }); });
(void)({ const Value t221473 = P15_92619; ({ const Value t221474[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t221473, NM(210), SITE(139027), t221474, uint32_t(1)); }); });
(void)({ const Value t221475 = P15_92619; ({ const Value t221476[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t221477[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92620, undefined, t221477, uint32_t(1)); }), Value(true)}; invoke(t221475, NM(349), SITE(139028), t221476, uint32_t(5)); }); });
if (less(({ const Value t221478[] = {Value(1.0)}; call(r4_92622, undefined, t221478, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t221479 = G.littles11_3884; ({ const Value t221480[] = {K2_92616, made(SHAPE(2194), {Value(function(w15438, "r", 1, {r4_92622}, 2)), get(i_92617, NM(516), SITE(139029))}), made(SHAPE(2195), {({ const Value t221481 = P15_92619; ({ const Value t221482[] = {Value(9.0)}; invoke(t221481, NM(481), SITE(139030), t221482, uint32_t(1)); }); }), ({ const Value t221483 = P15_92619; ({ const Value t221484[] = {Value(0.0)}; invoke(t221483, NM(485), SITE(139031), t221484, uint32_t(1)); }); }), get(P15_92619, NM(302), SITE(139032)), get(T6_92618, NM(49), SITE(139033))})}; invoke(t221479, NM(3364), SITE(139034), t221480, uint32_t(3)); }); });
}
for (Walk t221485(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t221485.next();) { const Value t221486 = listOf(t221485.now()); Value x_92625 = element(t221486, 0.0); Value s2_92626 = element(t221486, 1.0);
(void)({ const Value t221487[] = {K2_92616, add(get(i_92617, NM(103), SITE(139035)), x_92625), ({ Value t221488 = get(i_92617, NM(522), SITE(139036)); add(t221488, Value((less(x_92625, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t221489 = object(2); t221489->put(NM(370), Value((truthy(double(i32(num(s2_92626)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t221489, ({ const Value t221490[] = {K2_92616, get(i_92617, NM(103), SITE(139037)), add(Value(Jmod(num(get(i_92617, NM(516), SITE(139038))), 7.0)), s2_92626)}; call(G.leap2_3873, undefined, t221490, uint32_t(3)); })); Value{t221489}; })}; call(G.who_3872, undefined, t221487, uint32_t(4)); });
}
(void)({ c2_92621; undefined; });
return undefined;
}
// oldcar 121709
Value w15480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92952 = c[0]; Value q2_92953 = c[1]; 
const Value t222405 = K2_92952; needObject(t222405); Value c2_92954 = get(t222405, NM(186), SITE(139610)); Value y_92955 = ({ const Value t222406 = K2_92952; ({ const Value t222407[] = {({ const Value t222408 = get(K2_92952, NM(515), SITE(139611)); ({ const Value t222409[] = {get(q2_92953, NM(103), SITE(139612))}; invoke(t222408, NM(42), SITE(139613), t222409, uint32_t(1)); }); }), get(q2_92953, NM(522), SITE(139614))}; invoke(t222406, NM(524), SITE(139615), t222407, uint32_t(2)); }); }); double m3_92956 = ({ Value t222411 = get(K2_92952, NM(116), SITE(139616)); (num(t222411) / num(({ Value t222410 = get(q2_92953, NM(522), SITE(139617)); add(t222410, get(K2_92952, NM(517), SITE(139618))); }))); });
(void)({ const Value t222412 = c2_92954; invoke(t222412, NM(35), SITE(139619), nullptr, uint32_t(0)); });
(void)({ const Value t222413 = c2_92954; invoke(t222413, NM(119), SITE(139620), nullptr, uint32_t(0)); });
(void)({ const Value t222414 = c2_92954; ({ const Value t222415[] = {Value((num(({ const Value t222416 = K2_92952; ({ const Value t222417[] = {get(q2_92953, NM(103), SITE(139621)), get(q2_92953, NM(522), SITE(139622))}; invoke(t222416, NM(523), SITE(139623), t222417, uint32_t(2)); }); })) - (2.0 * m3_92956))), Value((num(y_92955) - (3.0 * m3_92956))), Value((4.0 * m3_92956)), Value((2.45 * m3_92956))}; invoke(t222414, NM(120), SITE(139624), t222415, uint32_t(4)); }); });
(void)({ const Value t222418 = c2_92954; invoke(t222418, NM(121), SITE(139625), nullptr, uint32_t(0)); });
(void)({ const Value t222419[] = {K2_92952, Value((num(get(q2_92953, NM(103), SITE(139626))) - 0.3)), Value((num(get(q2_92953, NM(522), SITE(139627))) - 0.3)), made(SHAPE(2206), {Value(1.0), TX(1324), Value((-0.08))})}; call(G.who_3872, undefined, t222419, uint32_t(4)); });
(void)({ const Value t222420 = c2_92954; invoke(t222420, NM(40), SITE(139628), nullptr, uint32_t(0)); });
(void)({ const Value t222421 = K2_92952; ({ const Value t222422[] = {made(SHAPE(563), {TX(265), get(q2_92953, NM(532), SITE(139629)), get(q2_92953, NM(103), SITE(139630)), Value(1.0), Value(0.0), Value(4.4), TX(12589), Value(0.0), Value(1.0), Value(true)}), get(q2_92953, NM(522), SITE(139631)), Value(function(w15481, "", 1, {K2_92952}, 2))}; invoke(t222421, NM(1604), SITE(139632), t222422, uint32_t(3)); }); });
return undefined;
}
// soft6 122200
Value w15537(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93112 = c[0]; Value r4_93113 = c[1]; Value q2_93114 = c[2]; Value a2_93115 = c[3]; 
Value key7_93116 = ({ const Value t222640 = ({ const Value t222638 = q2_93114; ({ const Value t222639[] = {Value(function(w15538, "", 1, {}, 2))}; invoke(t222638, NM(16), SITE(139709), t222639, uint32_t(1)); }); }); invoke(t222640, NM(17), SITE(139710), nullptr, uint32_t(0)); });
Value t_93117 = ({ const Value t222641 = G.SOFT4_3931; ({ const Value t222642[] = {key7_93116}; invoke(t222641, NM(75), SITE(139711), t222642, uint32_t(1)); }); });
if (({ Value t222643 = t_93117; equal(t222643, ({ 0.0; undefined; })); })) {
{
(void)(t_93117 = null);
Value o_93121 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t222644 = global(NM(5), SITE(139712)); ({ const Value t222645[] = {TX(19)}; invoke(t222644, NM(41), SITE(139713), t222645, uint32_t(1)); }); }));
if (truthy(o_93121)) {
{
(void)({ const double t222647 = ({ const double t222646 = 48.0; set(o_93121, NM(42), Value(t222646), SITE(139714)); t222646; }); set(o_93121, NM(29), Value(t222647), SITE(139715)); t222647; });
Value g2_93122 = ({ Value t222649; t222649 = ({ const Value t222650 = o_93121; const Value t222651 = get(t222650, NM(43), SITE(139716)); if (t222651.none()) goto L222648; ({ const Value t222652[] = {TX(20)}; call(t222651, t222650, t222652, uint32_t(1)); }); }); L222648: t222649; }); Value l_93123 = ({ Value t222654; t222654 = ({ const Value t222655 = g2_93122; if (t222655.none()) goto L222653; const Value t222656 = get(t222655, NM(44), SITE(139717)); if (t222656.none()) goto L222653; ({ const Value t222657[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t222656, t222655, t222657, uint32_t(6)); }); }); L222653: t222654; });
if (truthy(({ const Value t222661 = ({ Value t222659; t222659 = ({ const Value t222660 = l_93123; if (t222660.none()) goto L222658; get(t222660, NM(45), SITE(139718)); }); L222658: t222659; }); !truthy(t222661) ? t222661 : get(get(K2_93112, NM(186), SITE(139719)), NM(3263), SITE(139720)); }))) {
{
for (Walk t222662(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t222662.next();) { const Value t222663 = listOf(t222662.now()); Value u_93124 = element(t222663, 0.0); Value v_93125 = element(t222663, 1.0);
(void)({ const Value t222664 = l_93123; ({ const Value t222665[] = {u_93124, ({ const Value t222666 = K2_93112; ({ const Value t222667[] = {q2_93114, v_93125}; invoke(t222666, NM(479), SITE(139721), t222667, uint32_t(2)); }); })}; invoke(t222664, NM(45), SITE(139722), t222665, uint32_t(2)); }); });
}
(void)({ const Value t222668 = l_93123; set(g2_93122, NM(27), t222668, SITE(139723)); t222668; });
(void)({ const Value t222669 = g2_93122; ({ const Value t222670[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t222669, NM(46), SITE(139724), t222670, uint32_t(4)); }); });
(void)(t_93117 = o_93121);
(void)({ const double t222671 = 1.0; set(t_93117, NM(189), Value(t222671), SITE(139725)); t222671; });
}
}
}
}
if (less(get(G.SOFT4_3931, NM(111), SITE(139726)), Value(60.0), 1)) {
(void)({ const Value t222672 = G.SOFT4_3931; invoke(t222672, NM(478), SITE(139727), nullptr, uint32_t(0)); });
}
(void)({ const Value t222673 = G.SOFT4_3931; ({ const Value t222674[] = {key7_93116, t_93117}; invoke(t222673, NM(76), SITE(139728), t222674, uint32_t(2)); }); });
}
}
if (!truthy(t_93117)) {
return ({ const Value t222675[] = {K2_93112, Value(0.0), Value(0.0), r4_93113, q2_93114, a2_93115}; call(G.glow3_3199, undefined, t222675, uint32_t(6)); });
}
const Value t222676 = K2_93112; needObject(t222676); Value c2_93118 = get(t222676, NM(186), SITE(139729)); Value g_93119 = get(c2_93118, NM(30), SITE(139730));
(void)({ const double t222677 = (num(g_93119) * Jmin(1.0, num(a2_93115))); set(c2_93118, NM(30), Value(t222677), SITE(139731)); t222677; });
(void)({ const Value t222678 = c2_93118; ({ const Value t222679[] = {t_93117, Value((-num(r4_93113))), Value((-num(r4_93113))), Value((2.0 * num(r4_93113))), Value((2.0 * num(r4_93113)))}; invoke(t222678, NM(47), SITE(139732), t222679, uint32_t(5)); }); });
(void)({ const Value t222680 = g_93119; set(c2_93118, NM(30), t222680, SITE(139733)); t222680; });
return undefined;
}
// function 123138
Value w15614(const Call& c) { (void)c;     Value z_93625 = c[0]; 
return Value(double(i32(num(z_93625)) | i32(0.0)));
}
// function 124466
Value w15660(const Call& c) { Globals& G = *now_; (void)c;   const Value l_93809 = c.fn->held_()[0]; const Value K2_93808 = c.fn->held_()[1];  Value X_93810 = c[0]; 
return ({ const Value t223761 = l_93809; ({ const Value t223762[] = {({ Value t223764; t223764 = ({ const Value t223766 = ({ const Value t223765[] = {K2_93808, X_93810}; call(G.lookAt2_3985, undefined, t223765, uint32_t(2)); }); if (t223766.none()) goto L223763; get(t223766, NM(256), SITE(140219)); }); L223763: t223764; })}; invoke(t223761, NM(443), SITE(140220), t223762, uint32_t(1)); }); });
}
// valley3 127957
Value w15952(const Call& c) { Globals& G = *now_; (void)c;     Value X_95690 = c[0]; Value z_95691 = c[1]; Value base11_95692 = c[2]; Value k_95693 = c[3]; Value sd_95694 = c[4]; 
Value n3_95695 = ({ const Value t228856[] = {sd_95694, k_95693, X_95690, Value(((num(z_95691) * 0.42) + 200.0)), Value(((num(z_95691) * 0.15) + 60.0)), Value(((num(z_95691) * 0.05) + 20.0))}; call(G.N35_4125, undefined, t228856, uint32_t(6)); }); double edge8_95696 = (210.0 + (90.0 * num(({ const Value t228857[] = {sd_95694, Value(611.0), Value((num(X_95690) / 1100.0))}; call(G.noise_269, undefined, t228857, uint32_t(3)); })))); double off3_95697 = Jmax(0.0, (num(z_95691) - edge8_95696)); Value r4_95698 = ({ const Value t228858[] = {sd_95694, add(k_95693, Value(100.0)), X_95690, Value(((num(z_95691) * 0.24) + 260.0))}; call(G.ribs2_4127, undefined, t228858, uint32_t(4)); });
return Value(({ double t228863 = ({ double t228862 = ({ double t228861 = ({ double t228860 = ({ double t228859 = (num(base11_95692) - 0.5); (t228859 + ((Jmin(num(z_95691), 260.0) * 0.006) * num(n3_95695))); }); (t228860 + ((Jmin(off3_95697, 900.0) * 0.5) * (0.3 + (1.0 * num(r4_95698))))); }); (t228861 + (less(z_95691, Value(1500.0), 1) ? (200.0 * num(r4_95698)) : 0.0)); }); (t228862 + (less(z_95691, Value(5000.0), 1) ? (460.0 * num(r4_95698)) : 0.0)); }); (t228863 + (less(z_95691, Value(12000.0), 1) ? (700.0 * num(r4_95698)) : 0.0)); }));
}
// hue3 129058
Value w16031(const Call& c) { (void)c;   const Value K2_96038 = c.fn->held_()[0]; const Value at19_95965 = c.fn->held_()[1];  Value q2_96041 = c[0]; 
return ({ const Value t229547 = K2_96038; ({ const Value t229548[] = {({ const Value t229549 = K2_96038; ({ const Value t229550[] = {get(at19_95965, NM(522), SITE(143419)), ({ const Value t229551 = get(K2_96038, NM(207), SITE(143420)); ({ const Value t229552[] = {q2_96041}; invoke(t229551, NM(193), SITE(143421), t229552, uint32_t(1)); }); })}; invoke(t229549, NM(372), SITE(143422), t229550, uint32_t(2)); }); }), get(get(K2_96038, NM(207), SITE(143423)), NM(104), SITE(143424)), Value((0.5 * (1.0 - num(get(get(K2_96038, NM(207), SITE(143425)), NM(502), SITE(143426))))))}; invoke(t229547, NM(480), SITE(143427), t229548, uint32_t(3)); }); });
}
// ring4 131119
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96417 = c[0]; Value L5_96418 = c[1]; Value s0_96419 = c[2]; Value s1_96420 = c[3]; Value o0_96421 = c[4]; Value o1_96422 = c[5]; Value y02_96423 = c[6]; Value y12_96424 = c[7]; Value c2_96425 = c[8]; 
const Value t230080 = T6_96417; needObject(t230080); Value a2_96426 = get(t230080, NM(60), SITE(143850));
(void)({ const Value t230081 = L5_96418; ({ const Value t230082[] = {({ const Value t230083[] = {s0_96419, o0_96421, y02_96423}; call(a2_96426, undefined, t230083, uint32_t(3)); }), ({ const Value t230084[] = {s0_96419, o1_96422, y02_96423}; call(a2_96426, undefined, t230084, uint32_t(3)); }), ({ const Value t230085[] = {s0_96419, o1_96422, y12_96424}; call(a2_96426, undefined, t230085, uint32_t(3)); }), ({ const Value t230086[] = {s0_96419, o0_96421, y12_96424}; call(a2_96426, undefined, t230086, uint32_t(3)); }), ({ const Value t230087[] = {c2_96425, Value(0.86)}; call(G.dim7_4295, undefined, t230087, uint32_t(2)); }), Value(3.0)}; invoke(t230081, NM(767), SITE(143851), t230082, uint32_t(6)); }); });
(void)({ const Value t230088 = L5_96418; ({ const Value t230089[] = {({ const Value t230090[] = {s1_96420, o0_96421, y02_96423}; call(a2_96426, undefined, t230090, uint32_t(3)); }), ({ const Value t230091[] = {s0_96419, o0_96421, y02_96423}; call(a2_96426, undefined, t230091, uint32_t(3)); }), ({ const Value t230092[] = {s0_96419, o0_96421, y12_96424}; call(a2_96426, undefined, t230092, uint32_t(3)); }), ({ const Value t230093[] = {s1_96420, o0_96421, y12_96424}; call(a2_96426, undefined, t230093, uint32_t(3)); }), ({ const Value t230094[] = {c2_96425, Value(0.76)}; call(G.dim7_4295, undefined, t230094, uint32_t(2)); }), Value(3.0)}; invoke(t230088, NM(767), SITE(143852), t230089, uint32_t(6)); }); });
(void)({ const Value t230095 = L5_96418; ({ const Value t230096[] = {({ const Value t230097[] = {s1_96420, o1_96422, y02_96423}; call(a2_96426, undefined, t230097, uint32_t(3)); }), ({ const Value t230098[] = {s1_96420, o0_96421, y02_96423}; call(a2_96426, undefined, t230098, uint32_t(3)); }), ({ const Value t230099[] = {s1_96420, o0_96421, y12_96424}; call(a2_96426, undefined, t230099, uint32_t(3)); }), ({ const Value t230100[] = {s1_96420, o1_96422, y12_96424}; call(a2_96426, undefined, t230100, uint32_t(3)); }), ({ const Value t230101[] = {c2_96425, Value(0.7)}; call(G.dim7_4295, undefined, t230101, uint32_t(2)); }), Value(3.0)}; invoke(t230095, NM(767), SITE(143853), t230096, uint32_t(6)); }); });
(void)({ const Value t230102 = L5_96418; ({ const Value t230103[] = {({ const Value t230104[] = {s0_96419, o1_96422, y02_96423}; call(a2_96426, undefined, t230104, uint32_t(3)); }), ({ const Value t230105[] = {s1_96420, o1_96422, y02_96423}; call(a2_96426, undefined, t230105, uint32_t(3)); }), ({ const Value t230106[] = {s1_96420, o1_96422, y12_96424}; call(a2_96426, undefined, t230106, uint32_t(3)); }), ({ const Value t230107[] = {s0_96419, o1_96422, y12_96424}; call(a2_96426, undefined, t230107, uint32_t(3)); }), ({ const Value t230108[] = {c2_96425, Value(0.92)}; call(G.dim7_4295, undefined, t230108, uint32_t(2)); }), Value(3.0)}; invoke(t230102, NM(767), SITE(143854), t230103, uint32_t(6)); }); });
return undefined;
}
// near 131745
Value w16197(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96834 = c[0]; Value b_96835 = c[1]; 
Value out10_96836 = Value(array());
for (Walk t230706(({ const Value t230707 = get(get(self, NM(186), SITE(144148)), NM(4), SITE(144149)); ({ const Value t230708[] = {Value((num(a2_96834) - G.REACH7_4338)), add(b_96835, Value(G.REACH7_4338)), TX(587)}; invoke(t230707, NM(100), SITE(144150), t230708, uint32_t(3)); }); })); t230706.next();) { Value i_96837 = t230706.now();
{
if (!truthy(({ const Value t230709[] = {i_96837}; call(G.isTrain_1278, undefined, t230709, uint32_t(1)); }))) {
continue;
}
Value g_96838 = ({ const Value t230710 = get(get(self, NM(186), SITE(144151)), NM(3404), SITE(144152)); ({ const Value t230711[] = {i_96837, Value(4.6)}; invoke(t230710, NM(1621), SITE(144153), t230711, uint32_t(2)); }); });
if (((!truthy(({ const Value t230712[] = {g_96838}; call(G.isTrain_1278, undefined, t230712, uint32_t(1)); })) || less(a2_96834, add(({ Value t230714 = get(g_96838, NM(103), SITE(144154)); add(t230714, get(({ Value t230713 = G.LINES2_4336; element(t230713, get(g_96838, NM(603), SITE(144155))); }), NM(295), SITE(144156))); }), Value(80.0)), 1)) || less(b_96835, Value((({ Value t230716 = get(g_96838, NM(103), SITE(144157)); (num(t230716) - num(get(({ Value t230715 = G.LINES2_4336; element(t230715, get(g_96838, NM(603), SITE(144158))); }), NM(295), SITE(144159)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t230717 = out10_96836; ({ const Value t230718[] = {({ const Value t230719 = self; ({ const Value t230720[] = {g_96838}; invoke(t230719, NM(49), SITE(144160), t230720, uint32_t(1)); }); })}; invoke(t230717, NM(2), SITE(144161), t230718, uint32_t(1)); }); });
}
}
return out10_96836;
}
// build 134017
Value w16383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98071 = c[0]; Value X_98072 = c[1]; Value near14_98073 = c[2]; Value s2_98074 = c[3]; 
(void)({ const Value t232878 = K2_98071; ({ const Value t232879[] = {add(X_98072, Value(12.0)), Value(5.0)}; invoke(t232878, NM(81), SITE(145272), t232879, uint32_t(2)); }); });
if (less(near14_98073, Value(0.04), 1)) {
(void)({ const Value t232880[] = {K2_98071, Value((num(X_98072) - 4.0)), add(X_98072, Value(30.0)), Value(9.0)}; call(G.rope2_4404, undefined, t232880, uint32_t(4)); });
}
Value x_98075 = add(X_98072, Value(1.0));
if ((less(s2_98074, Value(0.0), 0) && equal(get(K2_98071, NM(126), SITE(145273)), Value(0.0)))) {
{
(void)({ const Value t232881 = K2_98071; ({ const Value t232882[] = {add(x_98075, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_4392, NM(1626), SITE(145274)), Value(3.0)}; invoke(t232881, NM(1844), SITE(145275), t232882, uint32_t(5)); }); });
(void)({ const Value t232883 = K2_98071; ({ const Value t232884[] = {add(x_98075, Value(2.0)), add(x_98075, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_4392, NM(559), SITE(145276))}; invoke(t232883, NM(488), SITE(145277), t232884, uint32_t(7)); }); });
(void)({ const Value t232885 = K2_98071; ({ const Value t232886[] = {add(x_98075, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232885, NM(1785), SITE(145278), t232886, uint32_t(4)); }); });
(void)({ const Value t232887 = K2_98071; ({ const Value t232888[] = {add(x_98075, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t232887, NM(1785), SITE(145279), t232888, uint32_t(4)); }); });
(void)({ const Value t232889 = K2_98071; ({ const Value t232890[] = {add(x_98075, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t232889, NM(1028), SITE(145280), t232890, uint32_t(3)); }); });
(void)({ const Value t232891 = K2_98071; ({ const Value t232892[] = {add(x_98075, Value(10.0)), Value(13.0)}; invoke(t232891, NM(1846), SITE(145281), t232892, uint32_t(2)); }); });
(void)(x_98075 = add(x_98075, Value(18.0)));
}
}
while (({ Value t232893 = x_98075; less(t232893, add(X_98072, Value(22.0)), 0); })) {
{
Value q2_98076 = ({ const Value t232894 = K2_98071; invoke(t232894, NM(61), SITE(145282), nullptr, uint32_t(0)); });
if (({ Value t232896 = ({ const Value t232895 = K2_98071; invoke(t232895, NM(61), SITE(145283), nullptr, uint32_t(0)); }); less(t232896, Value((0.25 + (0.75 * num(near14_98073)))), 1); })) {
{
(void)(x_98075 = add(x_98075, Value(6.0)));
continue;
}
}
if (less(q2_98076, Value(0.3), 0)) {
{
(void)({ const Value t232897 = K2_98071; ({ const Value t232898[] = {x_98075, Value((11.0 + (3.0 * num(({ const Value t232899 = K2_98071; invoke(t232899, NM(61), SITE(145284), nullptr, uint32_t(0)); }))))), ({ const Value t232900 = K2_98071; ({ const Value t232901[] = {G.CARS3_4395}; invoke(t232900, NM(1137), SITE(145285), t232901, uint32_t(1)); }); }), Value(3.0)}; invoke(t232897, NM(1847), SITE(145286), t232898, uint32_t(4)); }); });
(void)(x_98075 = add(x_98075, Value(6.4)));
}
} else {
if (less(q2_98076, Value(0.55), 0)) {
{
double d_98077 = (11.0 + (2.0 * num(({ const Value t232902 = K2_98071; invoke(t232902, NM(61), SITE(145287), nullptr, uint32_t(0)); }))));
(void)({ const Value t232903 = K2_98071; ({ const Value t232904[] = {x_98075, Value(d_98077), Value(3.4), ({ const Value t232905 = K2_98071; ({ const Value t232906[] = {G.TENTS_4393}; invoke(t232905, NM(1137), SITE(145288), t232906, uint32_t(1)); }); })}; invoke(t232903, NM(1844), SITE(145289), t232904, uint32_t(4)); }); });
{ double i_98078 = 0.0;
for (; (i_98078 < 3.0); (i_98078 = (i_98078 + 1.0))) {
(void)({ const Value t232908 = K2_98071; ({ const Value t232909[] = {({ Value t232910 = add(x_98075, Value(0.6)); add(t232910, Value(i_98078)); }), Value((d_98077 + 0.9))}; invoke(t232908, NM(3417), SITE(145290), t232909, uint32_t(2)); }); });
} }
(void)(x_98075 = add(x_98075, Value(4.6)));
}
} else {
if (less(q2_98076, Value(0.72), 0)) {
{
(void)({ const Value t232911 = K2_98071; ({ const Value t232912[] = {x_98075, Value((15.0 + (4.0 * num(({ const Value t232913 = K2_98071; invoke(t232913, NM(61), SITE(145291), nullptr, uint32_t(0)); })))))}; invoke(t232911, NM(1846), SITE(145292), t232912, uint32_t(2)); }); });
(void)({ const Value t232914 = K2_98071; ({ const Value t232915[] = {add(x_98075, Value(5.4)), Value(12.6), ({ const Value t232916 = K2_98071; ({ const Value t232917[] = {G.TENTS_4393}; invoke(t232916, NM(1137), SITE(145293), t232917, uint32_t(1)); }); })}; invoke(t232914, NM(1842), SITE(145294), t232915, uint32_t(3)); }); });
(void)({ const Value t232918 = K2_98071; ({ const Value t232919[] = {add(x_98075, Value(4.5)), Value(12.8)}; invoke(t232918, NM(3417), SITE(145295), t232919, uint32_t(2)); }); });
(void)(x_98075 = add(x_98075, Value(8.0)));
}
} else {
if (less(q2_98076, Value(0.86), 0)) {
{
(void)({ const Value t232920 = K2_98071; ({ const Value t232921[] = {x_98075, Value(14.0), ({ const Value t232922 = K2_98071; ({ const Value t232923[] = {G.CARS3_4395}; invoke(t232922, NM(1137), SITE(145296), t232923, uint32_t(1)); }); })}; invoke(t232920, NM(1843), SITE(145297), t232921, uint32_t(3)); }); });
(void)(x_98075 = add(x_98075, Value(6.6)));
}
} else {
{
(void)({ const Value t232924 = K2_98071; ({ const Value t232925[] = {x_98075, Value(12.0)}; invoke(t232924, NM(81), SITE(145298), t232925, uint32_t(2)); }); });
(void)({ const Value t232926 = K2_98071; ({ const Value t232927[] = {add(x_98075, Value(1.4)), Value(12.0), ({ const Value t232928 = K2_98071; ({ const Value t232929[] = {G.TENTS_4393}; invoke(t232928, NM(1137), SITE(145299), t232929, uint32_t(1)); }); })}; invoke(t232926, NM(1842), SITE(145300), t232927, uint32_t(3)); }); });
(void)({ const Value t232930 = K2_98071; ({ const Value t232931[] = {add(x_98075, Value(0.7)), Value(12.2)}; invoke(t232930, NM(3417), SITE(145301), t232931, uint32_t(2)); }); });
(void)({ const Value t232932 = K2_98071; ({ const Value t232933[] = {add(x_98075, Value(2.0)), Value(12.2)}; invoke(t232932, NM(3417), SITE(145302), t232933, uint32_t(2)); }); });
(void)(x_98075 = add(x_98075, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K2_98071, NM(126), SITE(145303))), 3.0) == 0.0) && less(X_98072, Value(420.0), 0))) {
(void)({ const Value t232934 = K2_98071; ({ const Value t232935[] = {Value((num(X_98072) - 2.6)), Value(3.4)}; invoke(t232934, NM(3415), SITE(145304), t232935, uint32_t(2)); }); });
}
if ((Jmod(num(get(K2_98071, NM(126), SITE(145305))), 3.0) == 1.0)) {
(void)({ const Value t232936 = K2_98071; ({ const Value t232937[] = {Value((num(X_98072) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t232936, NM(3416), SITE(145306), t232937, uint32_t(4)); }); });
}
return undefined;
}
// build 134121
Value w16387(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98100 = c[0]; Value X_98101 = c[1]; Value near14_98102 = c[2]; Value s2_98103 = c[3]; 
Value n3_98104 = get(K2_98100, NM(126), SITE(145357));
(void)({ const Value t233027 = K2_98100; ({ const Value t233028[] = {add(X_98101, Value(12.0)), Value(3.0)}; invoke(t233027, NM(81), SITE(145358), t233028, uint32_t(2)); }); });
if (less(near14_98102, Value(0.05), 1)) {
(void)({ const Value t233029[] = {K2_98100, Value((num(X_98101) - 4.0)), add(X_98101, Value(30.0)), Value(3.0)}; call(G.reeds_4405, undefined, t233029, uint32_t(4)); });
}
(void)({ const Value t233030 = near14_98102; set(K2_98100, NM(280), t233030, SITE(145359)); t233030; });
(void)({ const Value t233031 = K2_98100; ({ const Value t233032[] = {Value((num(X_98101) - 3.0)), add(X_98101, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t233031, NM(1838), SITE(145360), t233032, uint32_t(4)); }); });
(void)({ const Value t233033 = K2_98100; ({ const Value t233034[] = {Value((num(X_98101) - 3.0)), add(X_98101, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t233033, NM(1838), SITE(145361), t233034, uint32_t(5)); }); });
(void)({ const double t233035 = 1.0; set(K2_98100, NM(280), Value(t233035), SITE(145362)); t233035; });
Value x_98105 = X_98101;
if (equal(n3_98104, Value((less(s2_98103, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t233036 = K2_98100; ({ const Value t233037[] = {add(x_98105, Value(6.0)), Value(8.0)}; invoke(t233036, NM(81), SITE(145363), t233037, uint32_t(2)); }); });
for (Walk t233038(listed({Value(0.6), Value(6.0), Value(11.4)})); t233038.next();) { Value a2_98106 = t233038.now();
for (Walk t233039(listed({Value(8.0), Value(13.0)})); t233039.next();) { Value d_98107 = t233039.now();
(void)({ const Value t233040 = K2_98100; ({ const Value t233041[] = {add(x_98105, a2_98106), d_98107, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4392, NM(52), SITE(145364))}; invoke(t233040, NM(700), SITE(145365), t233041, uint32_t(6)); }); });
}
}
(void)({ const Value t233042 = K2_98100; ({ const Value t233043[] = {Value((num(x_98105) - 0.6)), add(x_98105, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t233042, NM(675), SITE(145366), t233043, uint32_t(7)); }); });
(void)({ const Value t233044 = K2_98100; ({ const Value t233045[] = {Value((num(x_98105) - 0.6)), add(x_98105, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t233046[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4391, undefined, t233046, uint32_t(2)); })}; invoke(t233044, NM(675), SITE(145367), t233045, uint32_t(7)); }); });
{ double i_98108 = 0.0;
for (; (i_98108 < 12.0); (i_98108 = (i_98108 + 1.0))) {
(void)({ const Value t233048 = K2_98100; ({ const Value t233049[] = {Value(({ double t233050 = (num(x_98105) - 0.6); (t233050 + (i_98108 * 1.1)); })), Value(({ double t233051 = (num(x_98105) - 0.1); (t233051 + (i_98108 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t233052[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4391, undefined, t233052, uint32_t(2)); })}; invoke(t233048, NM(568), SITE(145368), t233049, uint32_t(6)); }); });
} }
(void)({ const Value t233053 = K2_98100; ({ const Value t233054[] = {add(x_98105, Value(1.0)), add(x_98105, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t233055[] = {get(G.C2_4392, NM(53), SITE(145369)), Value(0.9)}; call(G.dim10_4391, undefined, t233055, uint32_t(2)); })}; invoke(t233053, NM(488), SITE(145370), t233054, uint32_t(7)); }); });
{ double i_98109 = 0.0;
for (; (i_98109 < 5.0); (i_98109 = (i_98109 + 1.0))) {
(void)({ const Value t233057 = K2_98100; ({ const Value t233058[] = {({ Value t233059 = add(x_98105, Value(1.6)); add(t233059, Value((i_98109 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t233057, NM(1785), SITE(145371), t233058, uint32_t(3)); }); });
} }
(void)({ const Value t233060 = get(K2_98100, NM(197), SITE(145372)); ({ const Value t233061[] = {made(SHAPE(2253), {add(x_98105, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t233060, NM(2), SITE(145373), t233061, uint32_t(1)); }); });
(void)({ const Value t233062 = K2_98100; ({ const Value t233063[] = {add(x_98105, Value(1.0)), add(x_98105, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4392, NM(133), SITE(145374)), Value(2.0)}; invoke(t233062, NM(568), SITE(145375), t233063, uint32_t(7)); }); });
(void)(x_98105 = add(x_98105, Value(14.0)));
}
}
if (equal(n3_98104, Value((less(s2_98103, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t233064 = K2_98100; ({ const Value t233065[] = {add(X_98101, Value(10.0)), Value(13.0)}; invoke(t233064, NM(81), SITE(145376), t233065, uint32_t(2)); }); });
(void)f4450(K2_98100, add(X_98101, Value(5.0)), 13.0);
(void)(x_98105 = add(x_98105, Value(14.0)));
}
}
if (equal(n3_98104, Value((less(s2_98103, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t233066 = K2_98100; ({ const Value t233067[] = {add(X_98101, Value(4.0)), Value(9.0)}; invoke(t233066, NM(81), SITE(145377), t233067, uint32_t(2)); }); });
for (Walk t233068(listed({Value(0.0), Value(2.4)})); t233068.next();) { Value a2_98110 = t233068.now();
for (Walk t233069(listed({Value(9.0), Value(11.4)})); t233069.next();) { Value d_98111 = t233069.now();
(void)({ const Value t233070 = K2_98100; ({ const Value t233071[] = {add(add(X_98101, Value(2.0)), a2_98110), d_98111, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4392, NM(2491), SITE(145378))}; invoke(t233070, NM(700), SITE(145379), t233071, uint32_t(6)); }); });
}
}
(void)({ const Value t233072 = K2_98100; ({ const Value t233073[] = {add(X_98101, Value(1.7)), add(X_98101, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t233072, NM(488), SITE(145380), t233073, uint32_t(7)); }); });
(void)(x_98105 = add(x_98105, Value(7.0)));
}
}
while (({ Value t233074 = x_98105; less(t233074, add(X_98101, Value(23.0)), 0); })) {
{
Value q2_98112 = ({ const Value t233075 = K2_98100; invoke(t233075, NM(61), SITE(145381), nullptr, uint32_t(0)); });
if (({ Value t233077 = ({ const Value t233076 = K2_98100; invoke(t233076, NM(61), SITE(145382), nullptr, uint32_t(0)); }); less(t233077, Value((0.3 + (0.7 * num(near14_98102)))), 1); })) {
{
(void)(x_98105 = add(x_98105, Value(7.0)));
continue;
}
}
if (less(q2_98112, Value(0.4), 0)) {
{
(void)({ const Value t233078 = K2_98100; ({ const Value t233079[] = {x_98105, Value(6.4)}; invoke(t233078, NM(81), SITE(145383), t233079, uint32_t(2)); }); });
(void)({ const Value t233080 = K2_98100; ({ const Value t233081[] = {x_98105, Value(6.4), ({ const Value t233082 = K2_98100; ({ const Value t233083[] = {G.CARS3_4395}; invoke(t233082, NM(1137), SITE(145384), t233083, uint32_t(1)); }); }), Value(3.0)}; invoke(t233080, NM(1847), SITE(145385), t233081, uint32_t(4)); }); });
(void)({ const Value t233084 = K2_98100; ({ const Value t233085[] = {add(x_98105, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t233084, NM(1785), SITE(145386), t233085, uint32_t(4)); }); });
(void)(x_98105 = add(x_98105, Value(6.4)));
}
} else {
if (less(q2_98112, Value(0.62), 0)) {
{
(void)({ const Value t233086 = K2_98100; ({ const Value t233087[] = {x_98105, Value(6.0), Value(3.0), ({ const Value t233088 = K2_98100; ({ const Value t233089[] = {listed({get(G.C2_4392, NM(1841), SITE(145387)), get(G.C2_4392, NM(97), SITE(145388)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t233088, NM(1137), SITE(145389), t233089, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t233086, NM(1840), SITE(145390), t233087, uint32_t(5)); }); });
(void)(x_98105 = add(x_98105, Value(4.0)));
}
} else {
if (less(q2_98112, Value(0.8), 0)) {
{
(void)({ const Value t233090 = K2_98100; ({ const Value t233091[] = {x_98105, Value(8.0), ({ const Value t233092 = K2_98100; ({ const Value t233093[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t233092, NM(1137), SITE(145391), t233093, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t233090, NM(1843), SITE(145392), t233091, uint32_t(5)); }); });
{ double i_98113 = 0.0;
for (; (i_98113 < 4.0); (i_98113 = (i_98113 + 1.0))) {
(void)({ const Value t233095 = K2_98100; ({ const Value t233096[] = {({ Value t233097 = add(x_98105, Value(0.5)); add(t233097, Value((i_98113 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t233095, NM(1785), SITE(145393), t233096, uint32_t(4)); }); });
} }
(void)(x_98105 = add(x_98105, Value(6.0)));
}
} else {
{
(void)({ const Value t233098 = K2_98100; ({ const Value t233099[] = {x_98105, Value(6.0)}; invoke(t233098, NM(81), SITE(145394), t233099, uint32_t(2)); }); });
(void)({ const Value t233100 = K2_98100; ({ const Value t233101[] = {add(x_98105, Value(1.4)), Value(6.0), ({ const Value t233102 = K2_98100; ({ const Value t233103[] = {listed({get(G.C2_4392, NM(24), SITE(145395)), get(G.C2_4392, NM(1841), SITE(145396)), get(G.C2_4392, NM(1664), SITE(145397))})}; invoke(t233102, NM(1137), SITE(145398), t233103, uint32_t(1)); }); })}; invoke(t233100, NM(1842), SITE(145399), t233101, uint32_t(3)); }); });
(void)({ const Value t233104 = K2_98100; ({ const Value t233105[] = {add(x_98105, Value(0.8)), add(x_98105, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t233104, NM(488), SITE(145400), t233105, uint32_t(7)); }); });
(void)({ const Value t233106 = K2_98100; ({ const Value t233107[] = {add(x_98105, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t233106, NM(1785), SITE(145401), t233107, uint32_t(3)); }); });
(void)(x_98105 = add(x_98105, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_98104), 3.0) == 0.0) && less(X_98101, Value(420.0), 0))) {
(void)({ const Value t233108 = K2_98100; ({ const Value t233109[] = {Value((num(X_98101) - 2.4)), Value(2.6)}; invoke(t233108, NM(3415), SITE(145402), t233109, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98104), 3.0) == 1.0)) {
(void)({ const Value t233110 = K2_98100; ({ const Value t233111[] = {Value((num(X_98101) - 2.5)), Value(3.2), Value(4.6), ({ const Value t233112 = K2_98100; ({ const Value t233113[] = {listed({get(G.C2_4392, NM(1841), SITE(145403)), get(G.C2_4392, NM(97), SITE(145404)), get(G.C2_4392, NM(24), SITE(145405))})}; invoke(t233112, NM(1137), SITE(145406), t233113, uint32_t(1)); }); })}; invoke(t233110, NM(3416), SITE(145407), t233111, uint32_t(4)); }); });
}
return undefined;
}
// function 134388
Value w16399(const Call& c) { (void)c;   const Value K2_98144 = c.fn->held_()[0];  Value q2_98189 = c[0]; 
return ({ const Value t233578 = K2_98144; ({ const Value t233579[] = {q2_98189, Value(6.6), Value(3.2), Value(2.0)}; invoke(t233578, NM(3428), SITE(145630), t233579, uint32_t(4)); }); });
}
// function 135722
Value w16454(const Call& c) { Globals& G = *now_; (void)c;     Value k_98427 = c[0]; 
return element(G.BAR_4468, k_98427);
}
// function 136410
Value w16554(const Call& c) { (void)c;     Value f3_98906 = c[0]; 
return Value(((-num(get(f3_98906, NM(768), SITE(146611)))) - 0.5));
}
// r4 137143
Value f16740(double n4_99836, Value sd_99826, Value side8_99830, Box* i_99831) { Globals& G = *now_; 
return ({ const Value t236311[] = {sd_99826, add(Value(7801.0), side8_99830), i_99831->v, Value(n4_99836)}; call(G.hash_268, undefined, t236311, uint32_t(4)); });
}
// function 137213
Value w16745(const Call& c) { (void)c;     Value e_99876 = c[0]; 
return Value((({ Value t236363 = element(e_99876, 1.0); (num(t236363) - num(element(e_99876, 0.0))); }) > 1.8));
}
// put 137249
Value w16748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99891 = c[0]; 
const Value t236402 = get(self, NM(1424), SITE(147541)); needObject(t236402); Value c2_99892 = get(t236402, NM(186), SITE(147542)); Value c22_99893 = get(t236402, NM(1805), SITE(147543)); Value gl_99894 = get(t236402, NM(537), SITE(147544));
Value n3_99896 = (equal(get(d_99891, NM(501), SITE(147546)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(147545)));
if (less(n3_99896, Value(0.99), 1)) {
(void)f16749(c2_99892, 1.0, d_99891);
} else {
{
(void)f16749(c2_99892, 0.0, d_99891);
if (less(n3_99896, Value(0.01), 1)) {
{
(void)f16749(c22_99893, 1.0, d_99891);
(void)({ const Value t236403 = c2_99892; ({ const Value t236404[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236403, NM(118), SITE(147547), t236404, uint32_t(6)); }); });
(void)({ const Value t236405 = n3_99896; set(c2_99892, NM(30), t236405, SITE(147548)); t236405; });
(void)({ const Value t236406 = c2_99892; ({ const Value t236407[] = {get(c22_99893, NM(1626), SITE(147549)), Value(0.0), Value(0.0)}; invoke(t236406, NM(47), SITE(147550), t236407, uint32_t(3)); }); });
(void)({ const double t236408 = 1.0; set(c2_99892, NM(30), Value(t236408), SITE(147551)); t236408; });
}
}
}
}
if (truthy(({ const Value t236409 = G.GLOWS_4501; ({ const Value t236410[] = {get(d_99891, NM(221), SITE(147552))}; invoke(t236409, NM(72), SITE(147553), t236410, uint32_t(1)); }); }))) {
{
double e_99899 = ({ double t236411 = (4.0 * num(get(d_99891, NM(779), SITE(147554)))); Jmin(t236411, (num(get(d_99891, NM(1013), SITE(147555))) * 0.2)); }); double f3_99900 = ({ double t236412 = (4.0 * num(get(d_99891, NM(779), SITE(147556)))); Jmin(t236412, (num(get(d_99891, NM(552), SITE(147557))) * 0.3)); });
(void)({ const Value t236413 = c2_99892; ({ const Value t236414[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236413, NM(118), SITE(147558), t236414, uint32_t(6)); }); });
(void)({ const Value t236415 = TX(2071); set(c2_99892, NM(468), t236415, SITE(147559)); t236415; });
Value g_99901 = ({ const Value t236416 = c2_99892; ({ const Value t236417[] = {Value(0.0), Value(0.0), get(d_99891, NM(1013), SITE(147560)), Value(0.0)}; invoke(t236416, NM(301), SITE(147561), t236417, uint32_t(4)); }); });
for (Walk t236418(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99899 / num(get(d_99891, NM(1013), SITE(147562))))), Value(1.0)}), listed({Value((1.0 - (e_99899 / num(get(d_99891, NM(1013), SITE(147563)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t236418.next();) { const Value t236419 = listOf(t236418.now()); Value u_99903 = element(t236419, 0.0); Value v_99904 = element(t236419, 1.0);
(void)({ const Value t236420 = g_99901; ({ const Value t236421[] = {u_99903, glue({TX(5462), v_99904, TX(22)})}; invoke(t236420, NM(45), SITE(147564), t236421, uint32_t(2)); }); });
}
(void)({ const Value t236422 = g_99901; set(c2_99892, NM(27), t236422, SITE(147565)); t236422; });
(void)({ const Value t236423 = c2_99892; ({ const Value t236424[] = {Value(0.0), Value(0.0), get(d_99891, NM(1013), SITE(147566)), get(d_99891, NM(552), SITE(147567))}; invoke(t236423, NM(46), SITE(147568), t236424, uint32_t(4)); }); });
bool up6_99902 = !equal(get(d_99891, NM(83), SITE(147569)), TX(2336));
(void)(g_99901 = ({ const Value t236425 = c2_99892; ({ const Value t236426[] = {Value(0.0), (up6_99902 ? Value(0.0) : get(d_99891, NM(552), SITE(147570))), Value(0.0), (up6_99902 ? get(d_99891, NM(552), SITE(147571)) : Value(0.0))}; invoke(t236425, NM(301), SITE(147572), t236426, uint32_t(4)); }); }));
for (Walk t236427(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99900 / num(get(d_99891, NM(552), SITE(147573))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t236427.next();) { const Value t236428 = listOf(t236427.now()); Value u_99905 = element(t236428, 0.0); Value v_99906 = element(t236428, 1.0);
(void)({ const Value t236429 = g_99901; ({ const Value t236430[] = {u_99905, glue({TX(5462), v_99906, TX(22)})}; invoke(t236429, NM(45), SITE(147574), t236430, uint32_t(2)); }); });
}
(void)({ const Value t236431 = g_99901; set(c2_99892, NM(27), t236431, SITE(147575)); t236431; });
(void)({ const Value t236432 = c2_99892; ({ const Value t236433[] = {Value(0.0), Value(0.0), get(d_99891, NM(1013), SITE(147576)), get(d_99891, NM(552), SITE(147577))}; invoke(t236432, NM(46), SITE(147578), t236433, uint32_t(4)); }); });
}
}
(void)({ const Value t236434 = gl_99894; ({ const Value t236435[] = {get(self, NM(174), SITE(147579)), get(c2_99892, NM(1626), SITE(147580)), get(d_99891, NM(7), SITE(147581)), get(d_99891, NM(8), SITE(147582)), Value(false)}; invoke(t236434, NM(204), SITE(147583), t236435, uint32_t(5)); }); });
return undefined;
}
// lit32 137610
Value w16788(const Call& c) { (void)c;     Value L5_100100 = c[0]; Value r4_100101 = c[1]; 
double n3_100102 = 0.0;
for (Walk t236652(L5_100100); t236652.next();) { Value q2_100103 = t236652.now();
if (((((((((!equal(q2_100103, r4_100101) && ({ Value t236653 = get(q2_100103, NM(321), SITE(147752)); less(t236653, get(r4_100101, NM(321), SITE(147753)), 1); })) && ({ Value t236654 = get(q2_100103, NM(322), SITE(147754)); less(t236654, get(r4_100101, NM(322), SITE(147755)), 0); })) && ({ Value t236655 = get(q2_100103, NM(368), SITE(147756)); less(t236655, add(get(r4_100101, NM(368), SITE(147757)), Value(0.3)), 1); })) && ({ Value t236656 = get(q2_100103, NM(369), SITE(147758)); less(t236656, get(r4_100101, NM(369), SITE(147759)), 0); })) && less(get(q2_100103, NM(4), SITE(147760)), Value(0.5), 1)) && less(get(q2_100103, NM(4), SITE(147761)), Value(3.0), 0)) && less(get(q2_100103, NM(140), SITE(147762)), Value(0.7), 1)) && less(get(q2_100103, NM(140), SITE(147763)), Value(3.0), 0))) {
(n3_100102 = (n3_100102 + 1.0));
}
}
return Value(n3_100102);
}
// call 138960
Value w16853(const Call& c) { Globals& G = *now_; (void)c;     Value pos_100251 = c[0]; Value phase2_100252 = c[1]; 
return (less(phase2_100252, Value(1.0), 3) ? TX(2647) : (less(pos_100251, Value(G.WIDE11_4558), 3) ? TX(272) : (less(pos_100251, Value((-G.EARLY_4559)), 3) ? TX(2646) : (less(pos_100251, Value((-1.5)), 1) ? TX(1129) : TX(1797)))));
}
// place5 140660
Value w16905(const Call& c) { Globals& G = *now_; (void)c;     Value sc_100481 = c[0]; Value out10_100482 = c[1]; Value X_100483 = c[2]; Value o_100484 = c[3]; Value h4_100485 = c[4]; 
Value p_100486 = ({ const Value t237563 = sc_100481; ({ const Value t237564[] = {X_100483, out10_100482}; invoke(t237563, NM(178), SITE(148404), t237564, uint32_t(2)); }); }); Value l_100487 = ({ const Value t237565[] = {p_100486, o_100484}; call(G.lay3_4171, undefined, t237565, uint32_t(2)); });
return listed({({ Value t237566 = get(p_100486, NM(7), SITE(148405)); add(t237566, element(l_100487, 0.0)); }), Value((num(h4_100485) - num(get(out10_100482, NM(8), SITE(148406))))), ({ Value t237567 = get(p_100486, NM(522), SITE(148407)); add(t237567, element(l_100487, 1.0)); })});
}
// function 140949
Value w16922(const Call& c) { (void)c;     Value q2_100520 = c[0]; 
return Value((truthy(get(q2_100520, NM(3343), SITE(148440))) ? 1.0 : 0.0));
}
// stalls2 141074
Value w16933(const Call& c) { (void)c;     Value w_100540 = c[0]; Value X_100541 = c[1]; 
Value R6_100542 = ({ const Value t237644 = get(({ const Value t237642 = w_100540; ({ const Value t237643[] = {X_100541}; invoke(t237642, NM(455), SITE(148459), t237643, uint32_t(1)); }); }), NM(329), SITE(148460)); truthy(t237644) ? t237644 : Value(object()); });
return Value((equal(get(get(w_100540, NM(104), SITE(148465)), NM(80), SITE(148466)), TX(487)) ? (truthy(get(R6_100542, NM(1675), SITE(148461))) ? 5.6 : 0.0) : ((equal(get(get(w_100540, NM(104), SITE(148462)), NM(80), SITE(148463)), TX(527)) && !equal(get(R6_100542, NM(256), SITE(148464)), TX(53))) ? 7.3 : 0.0)));
}
// function 141777
Value w17019(const Call& c) { (void)c;   const double k_101076 = num(c.fn->held_()[0]);  Value v_101085 = c[0]; 
return Value((num(v_101085) * k_101076));
}
// finer 141791
Value w17023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101098 = c[0]; 
if (truthy(({ const bool t238806 = !truthy(get(get(self, NM(174), SITE(149375)), NM(1754), SITE(149376))); t238806 ? Value(t238806) : get(get(self, NM(4), SITE(149377)), NM(457), SITE(149378)); }))) {
return Value(1.0);
}
Value M7_101099 = ({ const Value t238808 = self; Value t238807 = get(t238808, NM(3497), SITE(149379)); if (!truthy(t238807)) { t238807 = construct(global(NM(653), SITE(149381)), nullptr, uint32_t(0)); set(t238808, NM(3497), t238807, SITE(149380)); } t238807; });
Value n3_101100 = ({ const Value t238809 = M7_101099; ({ const Value t238810[] = {k_101098}; invoke(t238809, NM(75), SITE(149382), t238810, uint32_t(1)); }); });
if (({ Value t238811 = n3_101100; equal(t238811, ({ 0.0; undefined; })); })) {
{
double c2_101101 = 0.0;
{ double s2_101102 = ((num(k_101098) * G.PIECE_4692) - 10.0);
for (; ({ double t238814 = s2_101102; (t238814 <= (({ Value t238813 = add(k_101098, Value(1.0)); (num(t238813) * G.PIECE_4692); }) + 10.0)); }); (void)(s2_101102 = (s2_101102 + 5.0))) {
(void)(c2_101101 = ({ double t238817 = c2_101101; Jmax(t238817, std::fabs(num(get(({ const Value t238815 = get(self, NM(174), SITE(149383)); ({ const Value t238816[] = {Value(s2_101102), G.PT4_4729}; invoke(t238815, NM(81), SITE(149384), t238816, uint32_t(2)); }); }), NM(152), SITE(149385))))); }));
} }
if (less(get(M7_101099, NM(111), SITE(149386)), Value(400.0), 1)) {
(void)({ const Value t238818 = M7_101099; invoke(t238818, NM(478), SITE(149387), nullptr, uint32_t(0)); });
}
(void)({ const Value t238819 = M7_101099; ({ const Value t238820[] = {k_101098, (n3_101100 = ({ const Value t238821[] = {Value(c2_101101)}; call(G.manyOf_4731, undefined, t238821, uint32_t(1)); }))}; invoke(t238819, NM(76), SITE(149388), t238820, uint32_t(2)); }); });
}
}
return n3_101100;
}
// function 142579
Value w17177(const Call& c) { (void)c;   const Value X_101841 = c.fn->held_()[0];  Value q3_101865 = c[0]; 
return Value((less(X_101841, Value((num(get(q3_101865, NM(103), SITE(150819))) - 14.0)), 1) && less(X_101841, add(get(q3_101865, NM(101), SITE(150820)), Value(14.0)), 0)));
}
// key7 145431
Value f17388(Value p_103095) { 
return ({ const Value t243182 = ({ const Value t243180 = p_103095; ({ const Value t243181[] = {Value(function(w17389, "", 1, {}, 2))}; invoke(t243180, NM(16), SITE(153684), t243181, uint32_t(1)); }); }); invoke(t243182, NM(17), SITE(153685), nullptr, uint32_t(0)); });
}
// function 146254
Value w17495(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103473 = c.fn->held_()[0]; const Value r4_103472 = c.fn->held_()[1];  Value k_103475 = c[0]; 
return Value(((!truthy(({ const Value t244126 = G.TASTE_4807; ({ const Value t244127[] = {k_103475}; invoke(t244126, NM(443), SITE(154551), t244127, uint32_t(1)); }); })) && !truthy(({ const Value t244130 = ({ const Value t244128 = get(l_103473, NM(710), SITE(154552)); ({ const Value t244129[] = {k_103475}; invoke(t244128, NM(443), SITE(154553), t244129, uint32_t(1)); }); }); !truthy(t244130) ? t244130 : Value((!equal(k_103475, TX(178)) || less(get(r4_103472, NM(488), SITE(154554)), Value(0.0), 1))); }))) && ({ Value t244132 = element(r4_103472, k_103475); !equal(t244132, (truthy(({ const bool t244131 = equal(k_103475, TX(178)); !t244131 ? Value(t244131) : get(r4_103472, NM(654), SITE(154558)); })) ? Value(Jmax(1.0, num(get(get(l_103473, NM(76), SITE(154555)), NM(488), SITE(154556))))) : element(get(l_103473, NM(76), SITE(154557)), k_103475))); })));
}
// ball 148486
Value w17682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104642 = c[0]; Value y_104643 = c[1]; Value z_104644 = c[2]; Value r4_104645 = c[3]; Value c2_104646 = c[4]; Value a2_104647 = c[5]; Value t247023 = c[6]; if (t247023.undef()) t247023 = r4_104645; Value low9_104648 = t247023; 
Value A3_104649 = get(self, NM(1510), SITE(157096)); Value e_104650 = get(A3_104649, NM(287), SITE(157097)); Value l_104651 = get(self, NM(60), SITE(157098));
if ((less(a2_104647, Value(0.012), 0) || ({ Value t247024 = add(get(self, NM(126), SITE(157099)), Value(54.0)); less(t247024, lengthOf(l_104651, SITE(157100)), 1); }))) {
return undefined;
}
(void)(x_104642 = Value(({ Value t247025 = x_104642; (num(t247025) - num(element(e_104650, 0.0))); })));
(void)(y_104643 = Value(({ Value t247026 = y_104643; (num(t247026) - num(element(e_104650, 1.0))); })));
(void)(z_104644 = Value(({ Value t247027 = z_104644; (num(t247027) - num(element(e_104650, 2.0))); })));
double deep4_104652 = ({ double t247030 = ({ Value t247028 = x_104642; (num(t247028) * num(element(get(A3_104649, NM(1823), SITE(157101)), 0.0))); }); (t247030 + ({ Value t247029 = z_104644; (num(t247029) * num(element(get(A3_104649, NM(1823), SITE(157102)), 2.0))); })); });
if ((deep4_104652 < 0.4)) {
return undefined;
}
(void)(a2_104647 = Value(({ Value t247032 = a2_104647; (num(t247032) * num(({ const Value t247031[] = {Value(((deep4_104652 - 0.6) / 2.4))}; call(G.clamp4_264, undefined, t247031, uint32_t(1)); }))); })));
Value X_104653 = get(A3_104649, NM(1600), SITE(157103));
Value j_104654 = get(self, NM(126), SITE(157104));
for (Walk t247033(G.CORN_4936); t247033.next();) { const Value t247034 = listOf(t247033.now()); Value u_104655 = element(t247034, 0.0); Value v_104656 = element(t247034, 1.0);
{
(void)({ double t247038 = ({ const double t247036 = num(j_104654); j_104654 = Value((t247036 + 1.0)); t247036; }); ({ const Value t247037 = ({ Value t247035 = x_104642; add(t247035, Value(((num(element(X_104653, 0.0)) * num(u_104655)) * num(r4_104645)))); }); put(l_104651, Value(t247038), t247037); t247037; }); });
(void)({ double t247042 = ({ const double t247040 = num(j_104654); j_104654 = Value((t247040 + 1.0)); t247040; }); ({ const Value t247041 = ({ Value t247039 = y_104643; add(t247039, Value((num(v_104656) * num((less(v_104656, Value(0.0), 0) ? Value(Jmin(num(r4_104645), num(low9_104648))) : r4_104645))))); }); put(l_104651, Value(t247042), t247041); t247041; }); });
(void)({ double t247046 = ({ const double t247044 = num(j_104654); j_104654 = Value((t247044 + 1.0)); t247044; }); ({ const Value t247045 = ({ Value t247043 = z_104644; add(t247043, Value(((num(element(X_104653, 2.0)) * num(u_104655)) * num(r4_104645)))); }); put(l_104651, Value(t247046), t247045); t247045; }); });
(void)({ const Value t247048 = u_104655; put(l_104651, Value(({ const double t247047 = num(j_104654); j_104654 = Value((t247047 + 1.0)); t247047; })), t247048); t247048; });
(void)({ const Value t247050 = v_104656; put(l_104651, Value(({ const double t247049 = num(j_104654); j_104654 = Value((t247049 + 1.0)); t247049; })), t247050); t247050; });
(void)({ double t247053 = ({ const double t247051 = num(j_104654); j_104654 = Value((t247051 + 1.0)); t247051; }); ({ const double t247052 = (num(element(c2_104646, 0.0)) / 255.0); put(l_104651, Value(t247053), Value(t247052)); t247052; }); });
(void)({ double t247056 = ({ const double t247054 = num(j_104654); j_104654 = Value((t247054 + 1.0)); t247054; }); ({ const double t247055 = (num(element(c2_104646, 1.0)) / 255.0); put(l_104651, Value(t247056), Value(t247055)); t247055; }); });
(void)({ double t247059 = ({ const double t247057 = num(j_104654); j_104654 = Value((t247057 + 1.0)); t247057; }); ({ const double t247058 = (num(element(c2_104646, 2.0)) / 255.0); put(l_104651, Value(t247059), Value(t247058)); t247058; }); });
(void)({ double t247062 = ({ const double t247060 = num(j_104654); j_104654 = Value((t247060 + 1.0)); t247060; }); ({ const Value t247061 = a2_104647; put(l_104651, Value(t247062), t247061); t247061; }); });
}
}
(void)({ const Value t247063 = j_104654; set(self, NM(126), t247063, SITE(157105)); t247063; });
return undefined;
}
// function 150342
Value w17862(const Call& c) { (void)c;   const Value L5_105665 = c.fn->held_()[0]; const double a2_105666 = num(c.fn->held_()[1]);  Value v_105667 = c[0]; 
Value q2_105668 = ({ const Value t249749 = L5_105665; ({ const Value t249750[] = {v_105667}; invoke(t249749, NM(193), SITE(159409), t249750, uint32_t(1)); }); });
return ({ const Value t249751 = q2_105668; ({ const Value t249752[] = {Value(function(w17863, "", 2, {Value(a2_105666), v_105667, L5_105665}, 2))}; invoke(t249751, NM(16), SITE(159410), t249752, uint32_t(1)); }); });
}
// sheet 151396
Value w17930(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8228;
}
// ease10 151596
Value w17945(const Call& c) { (void)c;     Value x_106332 = c[0]; 
return Value((less(x_106332, Value(0.0), 2) ? 0.0 : (less(x_106332, Value(1.0), 3) ? 1.0 : ({ double t251274 = (num(x_106332) * num(x_106332)); (t251274 * (3.0 - (2.0 * num(x_106332)))); }))));
}
// function 151670
Value w17952(const Call& c) { (void)c;     Value p_106354 = c[0]; 
return element(p_106354, 0.0);
}
// lean 154357
Value w18132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107460 = c[0]; Value a2_107461 = c[1]; Value d_107462 = c[2]; 
(void)({ const Value t254875 = p_107460; const Value t254877 = get(t254875, NM(380), SITE(163768)); const Value t254878 = add(t254877, a2_107461); set(t254875, NM(380), t254878, SITE(163769)); t254878; });
(void)({ const Value t254879 = p_107460; const Value t254881 = get(t254879, NM(145), SITE(163770)); const Value t254882 = add(t254881, Value(((-num(d_107462)) * std::sin(num(a2_107461))))); set(t254879, NM(145), t254882, SITE(163771)); t254882; });
(void)({ const Value t254883 = p_107460; const Value t254885 = get(t254883, NM(615), SITE(163772)); const Value t254886 = add(t254885, Value((num(d_107462) * (1.0 - std::cos(num(a2_107461)))))); set(t254883, NM(615), t254886, SITE(163773)); t254886; });
return undefined;
}
// function 155246
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value n3_108023 = c[0]; Value k_108024 = c[1]; 
return Value(((num(n3_108023) * num(element(G.LAMPS_347, k_108024))) * 1.18));
}
// dot4 155884
Value f18255(Value m3_108343, Value y_108344, Value c2_108345, Value big4_108346, Value x_108319, double P15_108328, Value FIN_108323, Value end2_108322, double W9_108329) { 
double p_108347 = f18252(m3_108343, P15_108328, FIN_108323, end2_108322, W9_108329);
(void)({ const Value t257487 = c2_108345; set(x_108319, NM(27), t257487, SITE(166329)); t257487; });
(void)({ const Value t257488 = x_108319; ({ const Value t257489[] = {Value(f18252(Value(0.0), P15_108328, FIN_108323, end2_108322, W9_108329)), Value((num(y_108344) - (truthy(big4_108346) ? 0.5 : 0.0))), Value((p_108347 - f18252(Value(0.0), P15_108328, FIN_108323, end2_108322, W9_108329))), Value((truthy(big4_108346) ? 3.0 : 2.0))}; invoke(t257488, NM(46), SITE(166330), t257489, uint32_t(4)); }); });
double q2_108348 = (truthy(big4_108346) ? 1.35 : 1.1);
(void)({ const Value t257490 = x_108319; invoke(t257490, NM(119), SITE(166331), nullptr, uint32_t(0)); });
(void)({ const Value t257491 = x_108319; ({ const Value t257492[] = {Value((p_108347 + (6.0 * q2_108348))), add(y_108344, Value(0.7))}; invoke(t257491, NM(326), SITE(166332), t257492, uint32_t(2)); }); });
(void)({ const Value t257493 = x_108319; ({ const Value t257494[] = {Value((p_108347 - (5.0 * q2_108348))), Value((num(add(y_108344, Value(0.7))) - (4.5 * q2_108348)))}; invoke(t257493, NM(276), SITE(166333), t257494, uint32_t(2)); }); });
(void)({ const Value t257495 = x_108319; ({ const Value t257496[] = {Value((p_108347 - (5.0 * q2_108348))), add(add(y_108344, Value(0.7)), Value((4.5 * q2_108348)))}; invoke(t257495, NM(276), SITE(166334), t257496, uint32_t(2)); }); });
(void)({ const Value t257497 = x_108319; invoke(t257497, NM(204), SITE(166335), nullptr, uint32_t(0)); });
return undefined;
}
// chip2 156312
Value w18312(const Call& c) { (void)c;     Value p_108462 = c[0]; 
return glue({TX(14141), (truthy(get(p_108462, NM(13), SITE(166610))) ? glue({TX(14142), get(p_108462, NM(13), SITE(166607)), TX(14143), get(p_108462, NM(186), SITE(166608)), TX(14144)}) : get(p_108462, NM(186), SITE(166609))), TX(14145)});
}
// ready 157224
Value w18405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258541 = element(get(self, NM(1851), SITE(167355)), 0.0); !truthy(t258541) ? t258541 : element(get(self, NM(1851), SITE(167356)), 1.0); });
}
// shoes 157700
Value w18433(const Call& c) { Globals& G = *now_; (void)c;     Value car3_108843 = c[0]; Value t258992 = c[1]; if (t258992.undef()) t258992 = Value(1400.0); Value kg_108844 = t258992; 
return made(SHAPE(2539), {car3_108843, kg_108844, ({ const Value t258993 = element(G.SIDE7_5267, car3_108843); !t258993.none() ? t258993 : Value(0.85); }), Value(({ double t258995 = (0.3 * num(({ const Value t258994 = element(G.PRESS2_5268, car3_108843); truthy(t258994) ? t258994 : Value(0.0); }))); (t258995 / (num(kg_108844) * G.G20_5264)); })), ({ const Value t258996 = G.BIKES4_5269; ({ const Value t258997[] = {car3_108843}; invoke(t258996, NM(84), SITE(167799), t258997, uint32_t(1)); }); })});
}
// push 157737
Value w18441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259070 = c[0]; if (t259070.undef()) t259070 = Value(0.0); Value dv3_108868 = t259070; Value t259071 = c[1]; if (t259071.undef()) t259071 = Value(0.0); Value dy_108869 = t259071; 
(void)({ const Value t259072 = self; const Value t259074 = get(t259072, NM(2057), SITE(167852)); const Value t259075 = add(t259074, dv3_108868); set(t259072, NM(2057), t259075, SITE(167853)); t259075; });
if (truthy(get(self, NM(710), SITE(167854)))) {
(void)({ const Value t259076[] = {self, dy_108869}; call(G.shaken_5262, undefined, t259076, uint32_t(2)); });
}
(void)({ const Value t259078 = ({ const Value t259077[] = {add(get(self, NM(866), SITE(167855)), dy_108869), Value((-9.0)), Value(9.0)}; call(G.clamp27_5265, undefined, t259077, uint32_t(3)); }); set(self, NM(866), t259078, SITE(167856)); t259078; });
(void)({ const double t259081 = ({ Value t259080 = get(self, NM(2222), SITE(167857)); Jmax(num(t259080), num(({ const Value t259079[] = {Value((std::fabs(num(dy_108869)) / 4.0))}; call(G.clamp27_5265, undefined, t259079, uint32_t(1)); }))); }); set(self, NM(2222), Value(t259081), SITE(167858)); t259081; });
return undefined;
}
// revs 158164
Value w18474(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109023 = c[0]; Value H7_109024 = c[1]; 
Value q2_109025 = get(self, NM(779), SITE(168220)); Value D11_109026 = get(self, NM(425), SITE(168221)); Value W9_109027 = get(H7_109024, NM(219), SITE(168222)); Value t_109028 = ({ const Value t259532 = self; const Value t259534 = get(t259532, NM(1298), SITE(168223)); const Value t259535 = add(t259534, dt_109023); set(t259532, NM(1298), t259535, SITE(168224)); t259535; }); Value k_109029 = add(Value(1.0), get(self, NM(245), SITE(168225))); bool late3_109030 = ({ Value t259536 = get(H7_109024, NM(2227), SITE(168226)); less(t259536, Value((1.3 + (num(get(self, NM(3055), SITE(168227))) * 2.0))), 1); }); double want_109031 = (truthy(get(W9_109027, NM(1576), SITE(168236))) ? 0.0 : (truthy(({ const Value t259542 = get(H7_109024, NM(1136), SITE(168234)); truthy(t259542) ? t259542 : Value((equal(get(W9_109027, NM(1913), SITE(168235)), TX(616)) && late3_109030)); })) ? ({ double t259538 = ({ double t259537 = (0.26 + (0.2 * num(get(D11_109026, NM(2998), SITE(168228))))); (t259537 + (0.05 * num(get(self, NM(245), SITE(168229))))); }); (t259538 + (0.015 * std::sin((num(t_109028) * (5.0 + (3.0 * num(k_109029))))))); }) : (({ double t259541 = std::sin(num(({ double t259540 = ((num(t_109028) * num(add(Value(1.9), get(D11_109026, NM(2998), SITE(168231))))) * num(k_109029)); add(Value(t259540), ({ const Value t259539 = self; invoke(t259539, NM(3949), SITE(168232), nullptr, uint32_t(0)); })); }))); (t259541 > (0.8 - (0.25 * num(get(D11_109026, NM(2998), SITE(168233)))))); }) ? (0.2 + (0.3 * num(get(D11_109026, NM(2998), SITE(168230))))) : 0.0)));
Value to2_109032 = ({ Value t259544 = get(q2_109025, NM(2025), SITE(168237)); add(t259544, Value((want_109031 * ({ Value t259543 = get(q2_109025, NM(24), SITE(168238)); (num(t259543) - num(get(q2_109025, NM(2025), SITE(168239)))); })))); }); bool up6_109033 = less(to2_109032, get(self, NM(1162), SITE(168240)), 1);
(void)({ const double t259548 = ({ Value t259547 = get(q2_109025, NM(2025), SITE(168241)); Jmax(num(t259547), num(({ Value t259546 = get(self, NM(1162), SITE(168242)); add(t259546, Value(({ double t259545 = (num(to2_109032) - num(get(self, NM(1162), SITE(168243)))); (t259545 * Jmin(1.0, (num(dt_109023) * (up6_109033 ? 8.0 : 3.0)))); }))); }))); }); set(self, NM(1162), Value(t259548), SITE(168244)); t259548; });
(void)({ const double t259550 = (!truthy(want_109031) ? 0.0 : ((up6_109033 && ({ double t259549 = (num(to2_109032) - num(get(self, NM(1162), SITE(168245)))); (t259549 > (0.03 * num(get(q2_109025, NM(24), SITE(168246))))); })) ? 0.7 : 0.15)); set(self, NM(2027), Value(t259550), SITE(168247)); t259550; });
return undefined;
}
// gap 158446
Value w18489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109207 = c[0]; Value y_109208 = c[1]; Value t_109209 = c[2]; Value d_109210 = c[3]; Value u_109211 = c[4]; 
Value air_109212 = get(get(self, NM(863), SITE(168640)), NM(732), SITE(168641));
{ double i_109213 = 0.0;
for (; ({ double t259935 = i_109213; less(Value(t259935), get(H7_109207, NM(126), SITE(168642)), 0); }); (i_109213 = (i_109213 + 1.0))) {
{
Value b_109214 = ({ Value t259936 = get(H7_109207, NM(292), SITE(168643)); element(t259936, i_109213); });
if (equal(b_109214, self)) {
continue;
}
Value by3_109215 = (truthy(({ const Value t259939 = get(b_109214, NM(3936), SITE(168647)); !truthy(t259939) ? t259939 : Value(!truthy(({ const Value t259938 = get(b_109214, NM(1077), SITE(168648)); truthy(t259938) ? t259938 : get(b_109214, NM(1614), SITE(168649)); }))); })) ? get(b_109214, NM(809), SITE(168644)) : ({ const Value t259937 = get(b_109214, NM(428), SITE(168645)); !t259937.none() ? t259937 : get(b_109214, NM(8), SITE(168646)); }));
if (({ double t259941 = std::fabs((num(by3_109215) - num(y_109208))); (t259941 > ((num(({ Value t259940 = get(b_109214, NM(4), SITE(168650)); add(t259940, get(self, NM(4), SITE(168651))); })) / 2.0) + 0.2)); })) {
continue;
}
Value w_109216 = ({ const Value t259942[] = {b_109214, u_109211}; call(G.paceOf_5314, undefined, t259942, uint32_t(2)); }); double e_109217 = (({ double t259944 = ({ Value t259943 = get(b_109214, NM(103), SITE(168652)); (num(t259943) - num(get(self, NM(103), SITE(168653)))); }); (t259944 + (num(w_109216) * num(t_109209))); }) - num(d_109210)); double L5_109218 = (num(({ Value t259945 = get(b_109214, NM(85), SITE(168654)); add(t259945, get(self, NM(85), SITE(168655))); })) / 2.0);
if (((e_109217 > ((-L5_109218) - num(air_109212))) && less(Value(e_109217), ({ Value t259946 = add(Value(L5_109218), air_109212); add(t259946, Value((Jmax(0.0, (num(u_109211) - num(w_109216))) * 0.5))); }), 0))) {
return Value(false);
}
}
} }
return Value(true);
}
// constructor 158572
Value w18498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109281 = c[0]; 
(void)({ const Value t260073 = n3_109281; set(self, NM(126), t260073, SITE(168757)); t260073; });
(void)({ const double t260076 = ({ Value t260075 = get(n3_109281, NM(2227), SITE(168758)); (num(t260075) - num(({ const Value t260074 = global(NM(218), SITE(168759)); invoke(t260074, NM(219), SITE(168760), nullptr, uint32_t(0)); }))); }); set(self, NM(442), Value(t260076), SITE(168761)); t260076; });
(void)({ const bool t260077 = false; set(self, NM(459), Value(t260077), SITE(168762)); t260077; });
return self;
}
// want 158632
Value w18510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value yes_109298 = c[0]; 
Value n3_109299 = get(get(self, NM(472), SITE(168821)), NM(1400), SITE(168822));
if ((!truthy(n3_109299) || equal(get(self, NM(1892), SITE(168823)), yes_109298))) {
return undefined;
}
if (truthy(yes_109298)) {
{
Value no_109300 = ({ const Value t260129 = self; ({ const Value t260130[] = {n3_109299}; invoke(t260129, NM(1165), SITE(168824), t260130, uint32_t(1)); }); });
if (truthy(no_109300)) {
return ({ const Value t260131 = get(self, NM(60), SITE(168825)); ({ const Value t260132[] = {no_109300, TX(5299), Value(4000.0)}; invoke(t260131, NM(1182), SITE(168826), t260132, uint32_t(3)); }); });
}
}
}
(void)({ const Value t260133 = yes_109298; set(self, NM(1892), t260133, SITE(168827)); t260133; });
(void)({ const Value t260134 = n3_109299; ({ const Value t260135[] = {listed({get(G.SAY4_5229, NM(3960), SITE(168828)), Value(0.0), Value((truthy(yes_109298) ? 1.0 : 0.0))})}; invoke(t260134, NM(2356), SITE(168829), t260135, uint32_t(1)); }); });
(void)({ const Value t260136 = get(self, NM(60), SITE(168830)); invoke(t260136, NM(3961), SITE(168831), nullptr, uint32_t(0)); });
(void)({ const Value t260137 = self; invoke(t260137, NM(778), SITE(168832), nullptr, uint32_t(0)); });
if (truthy(get(n3_109299, NM(3958), SITE(168833)))) {
(void)({ const Value t260138 = self; ({ const Value t260139[] = {n3_109299}; invoke(t260138, NM(99), SITE(168834), t260139, uint32_t(1)); }); });
}
return undefined;
}
// function 159633
Value w18601(const Call& c) { (void)c;     Value p_109564 = c[0]; 
return Value(less(get(p_109564, NM(4032), SITE(170172)), Value(1.0), 1));
}
// function 160048
Value w18660(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_109758 = c.fn->held_()[0];  Value ok2_109759 = c[0]; Value no_109760 = c[1]; 
Value p_109761 = ({ const Value t262070 = get(self, NM(2220), SITE(170891)); ({ const Value t262071[] = {({ const Value t262072 = b_109758; ({ const Value t262073[] = {Value(0.0)}; invoke(t262072, NM(74), SITE(170892), t262073, uint32_t(1)); }); }), ok2_109759, no_109760}; invoke(t262070, NM(4069), SITE(170893), t262071, uint32_t(3)); }); });
(void)({ Value t262075; t262075 = ({ const Value t262076 = p_109761; if (t262076.none()) goto L262074; const Value t262077 = get(t262076, NM(1340), SITE(170894)); if (t262077.none()) goto L262074; ({ const Value t262078[] = {ok2_109759, no_109760}; call(t262077, t262076, t262078, uint32_t(2)); }); }); L262074: t262075; });
return undefined;
}
// function 160397
Value w18842(const Call& c) { Globals& G = *now_; (void)c;     Value e_109993 = c[0]; 
return Value((({ Value t263559 = ({ const Value t263558[] = {e_109993, TX(581), TX(14448), TX(11660), TX(14495), TX(1970), TX(2275), TX(14477), TX(14466)}; call(G.at16_5367, undefined, t263558, uint32_t(9)); }); (num(t263559) * (equal(get(e_109993, NM(623), SITE(171721)), TX(14466)) ? 0.4 : 1.0)); }) * 0.25));
}
// open7 160428
Value w18871(const Call& c) { (void)c;     Value a2_110022 = c[0]; Value b_110023 = c[1]; Value t263736 = c[2]; if (t263736.undef()) t263736 = Value(8.0); Value t_110024 = t263736; 
return Value(function(w18872, "", 1, {a2_110022, b_110023, t_110024}, 2));
}
// function 160568
Value w18952(const Call& c) { (void)c;     Value e_110111 = c[0]; 
return Value(({ Value t264166 = ({ Value t264163 = ({ Value t264162 = get(e_110111, NM(549), SITE(172032)); add(t264162, Value((0.7 * num(get(e_110111, NM(426), SITE(172033)))))); }); add(t264163, Value((0.5 * num(get(e_110111, NM(4086), SITE(172034)))))); }); (num(t264166) * (truthy(({ const Value t264164 = e_110111; ({ const Value t264165[] = {TX(486)}; invoke(t264164, NM(81), SITE(172035), t264165, uint32_t(1)); }); })) ? 0.6 : 1.3)); }));
}
// function 160583
Value w18965(const Call& c) { (void)c;     Value e_110124 = c[0]; 
return Value((({ double t264252 = ({ Value t264249 = ({ const Value t264245 = e_110124; ({ const Value t264246[] = {TX(24), TX(600), TX(2103), TX(2057)}; invoke(t264245, NM(81), SITE(172076), t264246, uint32_t(4)); }); }); (num(t264249) * num(add(({ const Value t264247 = e_110124; ({ const Value t264248[] = {Value((-6.0)), Value(0.0)}; invoke(t264247, NM(624), SITE(172077), t264248, uint32_t(2)); }); }), Value(0.3)))); }); (t264252 * num(({ const Value t264250 = e_110124; ({ const Value t264251[] = {Value(280.0), Value(25.0), Value(15.0)}; invoke(t264250, NM(652), SITE(172078), t264251, uint32_t(3)); }); }))); }) * 1.2));
}
// clamp32 165984
Value w19644(const Call& c) { (void)c;     Value x_112814 = c[0]; Value t272521 = c[1]; if (t272521.undef()) t272521 = Value(0.0); Value a2_112815 = t272521; Value t272522 = c[2]; if (t272522.undef()) t272522 = Value(1.0); Value b_112816 = t272522; 
return (less(x_112814, a2_112815, 0) ? a2_112815 : (less(x_112814, b_112816, 1) ? b_112816 : x_112814));
}
// step 166029
Value w19650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272571 = c[0]; needObject(t272571); Value v_112827 = get(t272571, NM(296), SITE(179386)); Value dt_112828 = get(t272571, NM(2649), SITE(179387)); Value dock_112829 = get(t272571, NM(1107), SITE(179388)); Value t272572 = get(t272571, NM(2027), SITE(179389)); if (t272572.undef()) t272572 = Value(0.0); Value gas_112830 = t272572; Value t272573 = get(t272571, NM(488), SITE(179390)); if (t272573.undef()) t272573 = Value(0.0); Value box11_112831 = t272573; Value t272574 = get(t272571, NM(38), SITE(179391)); if (t272574.undef()) t272574 = Value(1.0); Value gear_112832 = t272574; Value t272575 = get(t272571, NM(0), SITE(179392)); if (t272575.undef()) t272575 = Value(2000.0); Value rpm_112833 = t272575; Value t272576 = get(t272571, NM(2025), SITE(179393)); if (t272576.undef()) t272576 = Value(800.0); Value idle5_112834 = t272576; Value t272577 = get(t272571, NM(2006), SITE(179394)); if (t272577.undef()) t272577 = Value(6000.0); Value redline_112835 = t272577; Value t272578 = get(t272571, NM(2608), SITE(179395)); if (t272578.undef()) t272578 = Value(0.0); Value shifting_112836 = t272578; Value t272579 = get(t272571, NM(1840), SITE(179396)); if (t272579.undef()) t272579 = Value(false); Value stall3_112837 = t272579; Value t272580 = get(t272571, NM(2622), SITE(179397)); if (t272580.undef()) t272580 = Value(0.0); Value cruise_112838 = t272580; Value t272581 = get(t272571, NM(191), SITE(179398)); if (t272581.undef()) t272581 = Value(0.0); Value foot8_112839 = t272581; Value t272582 = get(t272571, NM(459), SITE(179399)); if (t272582.undef()) t272582 = Value(false); Value own9_112840 = t272582; Value t272583 = get(t272571, NM(1143), SITE(179400)); if (t272583.undef()) t272583 = null; Value lead_112841 = t272583; Value t272584 = get(t272571, NM(820), SITE(179401)); if (t272584.undef()) t272584 = Value(0.0); Value pedal2_112842 = t272584; 
Value i_112843 = ({ Value t272586; t272586 = ({ const Value t272587 = get(dock_112829, NM(685), SITE(179402)); if (t272587.none()) goto L272585; get(t272587, NM(756), SITE(179403)); }); L272585: t272586; }); Value past_112844 = ({ const Value t272597 = ({ const Value t272591 = get(dock_112829, NM(638), SITE(179404)); !truthy(t272591) ? t272591 : Value(equal(({ Value t272589; t272589 = ({ const Value t272590 = i_112843; if (t272590.none()) goto L272588; get(t272590, NM(83), SITE(179405)); }); L272588: t272589; }), TX(54))); }); !truthy(t272597) ? t272597 : ({ const Value t272592 = regex(TX(14675), ""); ({ const Value t272593[] = {({ Value t272595; t272595 = ({ const Value t272596 = get(dock_112829, NM(2467), SITE(179406)); if (t272596.none()) goto L272594; get(t272596, NM(690), SITE(179407)); }); L272594: t272595; })}; invoke(t272592, NM(72), SITE(179408), t272593, uint32_t(1)); }); }); }); Value going2_112845 = ({ const Value t272599 = ({ const Value t272598 = get(dock_112829, NM(610), SITE(179409)); truthy(t272598) ? t272598 : get(dock_112829, NM(638), SITE(179410)); }); !truthy(t272599) ? t272599 : Value(!truthy(past_112844)); });
if ((!truthy(going2_112845) || !truthy(i_112843))) {
{
Value v0_112858 = (truthy(({ const Value t272600 = get(self, NM(220), SITE(179412)); !truthy(t272600) ? t272600 : Value(!truthy(get(self, NM(1953), SITE(179413)))); })) ? get(self, NM(1768), SITE(179411)) : Value(0.0));
if (truthy(({ const Value t272602 = ({ const Value t272601 = get(self, NM(220), SITE(179414)); truthy(t272601) ? t272601 : get(self, NM(1892), SITE(179415)); }); truthy(t272602) ? t272602 : get(self, NM(4204), SITE(179416)); }))) {
(void)({ const Value t272603 = self; invoke(t272603, NM(478), SITE(179417), nullptr, uint32_t(0)); });
}
return (((less(v0_112858, Value(0.0), 1) && less(gas_112830, Value(0.05), 0)) && less(foot8_112839, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112858}) : null);
}
}
if (!equal(get(self, NM(4204), SITE(179418)), i_112843)) {
{
(void)({ const Value t272604 = self; invoke(t272604, NM(478), SITE(179419), nullptr, uint32_t(0)); });
(void)({ const Value t272605 = i_112843; set(self, NM(4204), t272605, SITE(179420)); t272605; });
}
}
Value act5_112846 = Value(array());
if (less(dt_112828, Value(0.0), 1)) {
{
(void)({ const Value t272606 = self; const Value t272608 = get(t272606, NM(174), SITE(179421)); const Value t272609 = add(t272608, dt_112828); set(t272606, NM(174), t272609, SITE(179422)); t272609; });
(void)({ const Value t272610 = self; const Value t272612 = get(t272610, NM(859), SITE(179423)); const Value t272613 = add(t272612, dt_112828); set(t272610, NM(859), t272613, SITE(179424)); t272613; });
if (looseEqual(get(self, NM(1313), SITE(179425)), null)) {
{
(void)({ const Value t272614 = v_112827; set(self, NM(1313), t272614, SITE(179426)); t272614; });
(void)({ const double t272615 = 0.0; set(self, NM(859), Value(t272615), SITE(179427)); t272615; });
}
} else {
if (less(get(self, NM(859), SITE(179428)), Value(0.25), 1)) {
{
Value now5_112859 = ({ const Value t272616[] = {Value(({ double t272617 = (num(get(self, NM(1313), SITE(179429))) - num(v_112827)); (t272617 / num(get(self, NM(859), SITE(179430)))); })), Value((-12.0)), Value(12.0)}; call(G.clamp32_5520, undefined, t272616, uint32_t(3)); });
(void)({ const Value t272618 = self; const Value t272620 = get(t272618, NM(2680), SITE(179431)); const Value t272621 = add(t272620, Value(((num(now5_112859) - num(get(self, NM(2680), SITE(179432)))) * 0.6))); set(t272618, NM(2680), t272621, SITE(179433)); t272621; });
(void)({ const Value t272622 = v_112827; set(self, NM(1313), t272622, SITE(179434)); t272622; });
(void)({ const double t272623 = 0.0; set(self, NM(859), Value(t272623), SITE(179435)); t272623; });
if (truthy(shifting_112836)) {
{
}
} else {
if (less(v_112827, Value(5.0), 0)) {
{
if (truthy(({ const Value t272627 = ({ const bool t272624 = (less(v_112827, Value(0.4), 1) && less(get(self, NM(129), SITE(179436)), Value(0.003), 1)); !t272624 ? Value(t272624) : get(self, NM(1544), SITE(179437)); }); !truthy(t272627) ? t272627 : Value(({ Value t272626 = get(self, NM(2680), SITE(179438)); less(t272626, Value((num(({ const Value t272625 = get(self, NM(2537), SITE(179439)); truthy(t272625) ? t272625 : Value(0.0); })) - 1.0)), 0); })); }))) {
(void)({ const double t272629 = Jmin(0.6, ({ Value t272628 = get(self, NM(152), SITE(179440)); (num(t272628) * (less(get(self, NM(129), SITE(179441)), Value(0.25), 1) ? 1.12 : 1.25)); })); set(self, NM(152), Value(t272629), SITE(179442)); t272629; });
}
}
} else {
if ((less(get(self, NM(129), SITE(179443)), Value(0.008), 0) && less(get(self, NM(127), SITE(179444)), Value(0.02), 0))) {
{
if (((less(cruise_112838, Value(0.0), 1) || less(gas_112830, Value(0.05), 1)) || less(pedal2_112842, Value(0.05), 1))) {
{
}
} else {
if (less(get(self, NM(898), SITE(179445)), Value(0.0), 1)) {
{
(void)({ const Value t272630 = now5_112859; set(self, NM(2680), t272630, SITE(179446)); t272630; });
(void)({ const double t272631 = Jmax(0.0, num(now5_112859)); set(self, NM(2071), Value(t272631), SITE(179447)); t272631; });
(void)({ const Value t272632 = v_112827; set(self, NM(4205), t272632, SITE(179448)); t272632; });
(void)({ const double t272633 = 0.0; set(self, NM(898), Value(t272633), SITE(179449)); t272633; });
}
} else {
(void)({ const Value t272634 = self; const Value t272636 = get(t272634, NM(2071), SITE(179450)); const Value t272637 = add(t272636, Value((({ Value t272639 = ({ const Value t272638[] = {get(self, NM(2680), SITE(179451)), Value(0.0), Value(9.0)}; call(G.clamp32_5520, undefined, t272638, uint32_t(3)); }); (num(t272639) - num(get(self, NM(2071), SITE(179452)))); }) * 0.5))); set(t272634, NM(2071), t272637, SITE(179453)); t272637; });
(void)({ const Value t272640 = v_112827; set(self, NM(4205), t272640, SITE(179454)); t272640; });
}
}
}
} else {
if ((less(get(self, NM(129), SITE(179455)), Value(0.015), 1) && ({ Value t272643 = get(self, NM(2680), SITE(179456)); less(t272643, add(({ const Value t272641 = self; ({ const Value t272642[] = {v_112827}; invoke(t272641, NM(732), SITE(179457), t272642, uint32_t(1)); }); }), Value(0.3)), 1); }))) {
(void)({ const Value t272644 = self; const Value t272646 = get(t272644, NM(152), SITE(179458)); const Value t272647 = add(t272646, Value((({ Value t272653 = ({ const Value t272648[] = {Value(({ Value t272652 = get(self, NM(129), SITE(179459)); (num(t272652) / ({ Value t272651 = get(self, NM(2680), SITE(179460)); (num(t272651) - num(({ const Value t272649 = self; ({ const Value t272650[] = {v_112827}; invoke(t272649, NM(732), SITE(179461), t272650, uint32_t(1)); }); }))); })); })), Value(0.012), Value(0.16)}; call(G.clamp32_5520, undefined, t272648, uint32_t(3)); }); (num(t272653) - num(get(self, NM(152), SITE(179462)))); }) * 0.25))); set(t272644, NM(152), t272647, SITE(179463)); t272647; });
} else {
if (less(get(self, NM(129), SITE(179464)), Value(0.03), 1)) {
(void)({ const double t272658 = ({ double t272657 = (truthy(({ const Value t272656 = get(self, NM(1544), SITE(179466)); !truthy(t272656) ? t272656 : Value(({ Value t272655 = get(self, NM(2680), SITE(179467)); less(t272655, Value((num(({ const Value t272654 = get(self, NM(2537), SITE(179468)); truthy(t272654) ? t272654 : Value(0.0); })) - 0.5)), 0); })); })) ? 0.5 : Jmax(0.16, num(get(self, NM(152), SITE(179465))))); Jmin(t272657, (num(get(self, NM(152), SITE(179469))) * 1.15)); }); set(self, NM(152), Value(t272658), SITE(179470)); t272658; });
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
if (truthy(get(self, NM(1892), SITE(179471)))) {
return null;
}
Value left_112847 = ({ Value t272662 = ({ Value t272660 = get(get(dock_112829, NM(685), SITE(179472)), NM(12), SITE(179473)); add(t272660, ({ const Value t272659 = get(dock_112829, NM(1508), SITE(179474)); truthy(t272659) ? t272659 : Value(0.0); })); }); add(t272662, ({ const Value t272661 = get(dock_112829, NM(615), SITE(179475)); truthy(t272661) ? t272661 : Value(0.0); })); }); double gate3_112848 = (({ Value t272663 = get(get(dock_112829, NM(685), SITE(179476)), NM(12), SITE(179477)); (num(t272663) - num(get(G.STOP_1423, NM(123), SITE(179478)))); }) + 6.0); Value inside13_112849 = ({ const Value t272664 = get(dock_112829, NM(638), SITE(179479)); truthy(t272664) ? t272664 : Value((gate3_112848 < 0.0)); });
if (less(v_112827, Value((-0.3)), 0)) {
return null;
}
double a2_112850 = ({ double t272665 = (num(v_112827) * num(v_112827)); (t272665 / (2.0 * Jmax(0.25, (num(left_112847) - 0.2)))); }); double a3_112851 = (truthy(({ const Value t272668 = lead_112841; !truthy(t272668) ? t272668 : Value(less(get(lead_112841, NM(296), SITE(179483)), v_112827, 0)); })) ? Jmin(3.5, ({ double t272667 = ({ double t272666 = Jpow((num(v_112827) - num(get(lead_112841, NM(296), SITE(179480)))), 2.0); (t272666 / (2.0 * Jmax(0.5, (num(get(lead_112841, NM(473), SITE(179481))) - 3.0)))); }); (t272667 + (less(get(lead_112841, NM(473), SITE(179482)), Value(3.0), 0) ? 1.0 : 0.0)); })) : 0.0); bool push_112852 = less(gas_112830, Value(0.05), 1); Value never_112853 = ({ const Value t272669 = inside13_112849; !truthy(t272669) ? t272669 : Value((a2_112850 > (push_112852 ? G.MOST21_5519 : 9.5))); }); double need3_112854 = (truthy(({ const Value t272671 = get(self, NM(1164), SITE(179484)); truthy(t272671) ? t272671 : ({ const Value t272670 = never_112853; !truthy(t272670) ? t272670 : Value(!truthy(get(self, NM(220), SITE(179485)))); }); })) ? (a3_112851 * ((a3_112851 > 3.4) ? 3.0 : 1.0)) : Jmax(a2_112850, a3_112851));
if (truthy(({ const Value t272672 = inside13_112849; !truthy(t272672) ? t272672 : Value(!truthy(get(self, NM(1953), SITE(179486)))); }))) {
{
(void)({ const bool t272673 = true; set(self, NM(1953), Value(t272673), SITE(179487)); t272673; });
(void)({ const bool t272674 = less(gas_112830, Value(0.05), 1); set(self, NM(1576), Value(t272674), SITE(179488)); t272674; });
(void)({ const bool t272675 = less(foot8_112839, Value(0.05), 1); set(self, NM(1298), Value(t272675), SITE(179489)); t272675; });
}
}
if (less(foot8_112839, Value(0.05), 0)) {
(void)({ const bool t272676 = false; set(self, NM(1298), Value(t272676), SITE(179490)); t272676; });
}
if (less(gas_112830, Value(0.05), 0)) {
(void)({ const bool t272677 = false; set(self, NM(1576), Value(t272677), SITE(179491)); t272677; });
} else {
if (truthy(({ const Value t272679 = ({ const Value t272678 = inside13_112849; !truthy(t272678) ? t272678 : Value(!truthy(get(self, NM(1576), SITE(179492)))); }); !truthy(t272679) ? t272679 : Value(less(gas_112830, Value(0.25), 1)); }))) {
(void)({ const bool t272680 = true; set(self, NM(1892), Value(t272680), SITE(179493)); t272680; });
}
}
if (truthy(get(self, NM(1892), SITE(179494)))) {
{
(void)({ const bool t272681 = false; set(self, NM(220), Value(t272681), SITE(179495)); t272681; });
(void)({ const double t272682 = 0.0; set(self, NM(129), Value(t272682), SITE(179496)); t272682; });
return null;
}
}
(void)({ const Value t272687 = (truthy(({ const Value t272686 = ({ const Value t272685 = ({ const Value t272684 = ({ const Value t272683 = get(dock_112829, NM(638), SITE(179498)); !truthy(t272683) ? t272683 : Value(!push_112852); }); !truthy(t272684) ? t272684 : Value(less(foot8_112839, Value(0.05), 0)); }); !truthy(t272685) ? t272685 : Value(!less(cruise_112838, Value(0.0), 1)); }); !truthy(t272686) ? t272686 : Value(less(v_112827, Value(0.3), 1)); })) ? add(get(self, NM(2025), SITE(179497)), dt_112828) : Value(0.0)); set(self, NM(2025), t272687, SITE(179499)); t272687; });
bool roll6_112855 = (less(get(self, NM(2025), SITE(179500)), Value(0.7), 1) && less(left_112847, Value(2.5), 1));
if (!truthy(get(self, NM(220), SITE(179501)))) {
{
if (truthy((truthy(inside13_112849) ? ({ const Value t272688 = never_112853; !truthy(t272688) ? t272688 : Value((a3_112851 < G.EASY2_5517)); }) : Value((push_112852 && (a3_112851 < G.EASY2_5517)))))) {
return null;
}
if ((!roll6_112855 && ((need3_112854 < (truthy(({ const Value t272689 = inside13_112849; truthy(t272689) ? t272689 : Value((a3_112851 >= G.EASY2_5517)); })) ? G.EASY2_5517 : G.FIRM_5518)) || less(v_112827, Value(0.5), 0)))) {
{
if ((((((!truthy(get(self, NM(1316), SITE(179502))) && less(gas_112830, Value(0.05), 0)) && less(foot8_112839, Value(0.05), 0)) && !less(cruise_112838, Value(0.0), 1)) && less(v_112827, Value(6.0), 1)) && less(gear_112832, Value(0.0), 1))) {
{
(void)({ const bool t272690 = true; set(self, NM(1316), Value(t272690), SITE(179503)); t272690; });
return made(SHAPE(2706), {Value(0.0), Value(0.0), Value(false), listed({TX(3143)})});
}
}
return null;
}
}
(void)({ const bool t272691 = true; set(self, NM(220), Value(t272691), SITE(179504)); t272691; });
(void)({ const Value t272692 = never_112853; set(self, NM(1164), t272692, SITE(179505)); t272692; });
(void)({ const Value t272693 = cruise_112838; set(self, NM(1768), t272693, SITE(179506)); t272693; });
(void)({ const double t272694 = 0.0; set(self, NM(129), Value(t272694), SITE(179507)); t272694; });
(void)({ const double t272695 = Jmax(num(gas_112830), Jmin(0.9, num((less(cruise_112838, Value(0.0), 1) ? pedal2_112842 : Value(0.0))))); set(self, NM(127), Value(t272695), SITE(179508)); t272695; });
(void)({ const Value t272696 = ((less(cruise_112838, Value(0.0), 1) && less(pedal2_112842, Value(0.03), 1)) ? pedal2_112842 : Value(0.25)); set(self, NM(4206), t272696, SITE(179509)); t272696; });
(void)({ const double t272697 = (((less(v_112827, Value(6.0), 1) && (need3_112854 < 4.0)) && (a3_112851 < G.EASY2_5517)) ? 1.0 : 0.0); set(self, NM(898), Value(t272697), SITE(179510)); t272697; });
(void)({ const double t272698 = 0.0; set(self, NM(1005), Value(t272698), SITE(179511)); t272698; });
if (truthy(get(self, NM(898), SITE(179512)))) {
{
(void)({ const double t272699 = 0.0; set(self, NM(2680), Value(t272699), SITE(179513)); t272699; });
(void)({ const Value t272700 = null; set(self, NM(1313), t272700, SITE(179514)); t272700; });
}
} else {
if ((need3_112854 > 6.0)) {
(void)({ const double t272701 = 0.0; set(self, NM(127), Value(t272701), SITE(179515)); t272701; });
}
}
(void)({ const Value t272702 = act5_112846; ({ const Value t272703[] = {TX(5220)}; invoke(t272702, NM(2), SITE(179516), t272703, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272704 = get(self, NM(1164), SITE(179517)); !truthy(t272704) ? t272704 : Value((a3_112851 < 1.0)); }))) {
{
Value v0_112860 = get(self, NM(1768), SITE(179518));
(void)({ const bool t272706 = ({ const bool t272705 = false; set(self, NM(1164), Value(t272705), SITE(179519)); t272705; }); set(self, NM(220), Value(t272706), SITE(179520)); t272706; });
(void)({ const double t272707 = 0.0; set(self, NM(129), Value(t272707), SITE(179521)); t272707; });
return (((less(v0_112860, Value(0.0), 1) && !push_112852) && less(foot8_112839, Value(0.05), 0)) ? made(SHAPE(2705), {Value(0.0), Value(0.0), Value(false), listed({TX(5042)}), v0_112860}) : null);
}
}
if ((!truthy(inside13_112849) && (push_112852 ? (a3_112851 < 1.0) : (need3_112854 < 1.0)))) {
{
(void)({ const bool t272709 = ({ const bool t272708 = false; set(self, NM(1316), Value(t272708), SITE(179522)); t272708; }); set(self, NM(220), Value(t272709), SITE(179523)); t272709; });
(void)({ const double t272710 = 0.0; set(self, NM(129), Value(t272710), SITE(179524)); t272710; });
return null;
}
}
if (truthy(({ const Value t272713 = ({ const Value t272712 = ({ const Value t272711 = own9_112840; !truthy(t272711) ? t272711 : inside13_112849; }); !truthy(t272712) ? t272712 : Value(!truthy(get(self, NM(1298), SITE(179525)))); }); !truthy(t272713) ? t272713 : Value(less(foot8_112839, Value(0.15), 1)); }))) {
(void)({ const bool t272714 = true; set(self, NM(1892), Value(t272714), SITE(179526)); t272714; });
}
if (truthy(get(self, NM(1892), SITE(179527)))) {
{
(void)({ const bool t272715 = false; set(self, NM(220), Value(t272715), SITE(179528)); t272715; });
(void)({ const double t272716 = 0.0; set(self, NM(129), Value(t272716), SITE(179529)); t272716; });
return null;
}
}
Value wait_112856 = ({ const Value t272720 = ({ const Value t272718 = lead_112841; !truthy(t272718) ? t272718 : Value(({ Value t272717 = get(lead_112841, NM(473), SITE(179530)); less(t272717, Value((4.0 + (num(v_112827) * 0.9))), 0); })); }); !truthy(t272720) ? t272720 : Value(({ Value t272719 = get(lead_112841, NM(296), SITE(179531)); less(t272719, add(v_112827, Value(1.0)), 0); })); });
if (truthy(({ const bool t272721 = less(v_112827, Value(0.12), 0); !t272721 ? Value(t272721) : lead_112841; }))) {
{
(void)({ const double t272722 = (less(get(lead_112841, NM(473), SITE(179532)), Value(3.5), 0) ? 0.3 : 0.0); set(self, NM(129), Value(t272722), SITE(179533)); t272722; });
(void)({ const double t272724 = (less(get(lead_112841, NM(473), SITE(179535)), Value(3.5), 0) ? 0.0 : Jmin(0.35, num(({ Value t272723 = get(self, NM(127), SITE(179534)); add(t272723, Value((num(dt_112828) * 0.35))); })))); set(self, NM(127), Value(t272724), SITE(179536)); t272724; });
}
} else {
if (less(v_112827, Value(0.12), 0)) {
{
(void)({ const double t272725 = 0.4; set(self, NM(129), Value(t272725), SITE(179537)); t272725; });
if (!truthy(get(self, NM(1594), SITE(179538)))) {
{
(void)({ const bool t272726 = true; set(self, NM(1594), Value(t272726), SITE(179539)); t272726; });
(void)({ const Value t272727 = act5_112846; ({ const Value t272728[] = {(truthy(({ const bool t272730 = equal(box11_112831, Value(2.0)); t272730 ? Value(t272730) : ({ const Value t272729 = box11_112831; !truthy(t272729) ? t272729 : stall3_112837; }); })) ? TX(14676) : TX(2)), TX(13492)}; invoke(t272727, NM(2), SITE(179540), t272728, uint32_t(2)); }); });
}
}
}
} else {
if (((less(get(self, NM(898), SITE(179541)), Value(0.0), 1) && (need3_112854 < 4.2)) && less(get(self, NM(898), SITE(179542)), Value(2.0), 0))) {
{
(void)({ const double t272732 = Jmax(0.0, ({ Value t272731 = get(self, NM(127), SITE(179543)); (num(t272731) - (num(dt_112828) * 3.0)); })); set(self, NM(127), Value(t272732), SITE(179544)); t272732; });
(void)({ const double t272733 = 0.0; set(self, NM(129), Value(t272733), SITE(179545)); t272733; });
(void)({ const Value t272734 = self; const Value t272736 = get(t272734, NM(898), SITE(179546)); const Value t272737 = add(t272736, dt_112828); set(t272734, NM(898), t272737, SITE(179547)); t272737; });
(void)({ const Value t272739 = (truthy(({ const bool t272738 = less(get(self, NM(127), SITE(179549)), Value(0.02), 1); t272738 ? Value(t272738) : shifting_112836; })) ? Value(0.0) : add(get(self, NM(1005), SITE(179548)), dt_112828)); set(self, NM(1005), t272739, SITE(179550)); t272739; });
if (less(get(self, NM(1005), SITE(179551)), Value(0.12), 0)) {
(void)({ const Value t272740 = null; set(self, NM(1313), t272740, SITE(179552)); t272740; });
}
}
} else {
{
(void)({ const double t272741 = 0.0; set(self, NM(898), Value(t272741), SITE(179553)); t272741; });
double want_112861 = ({ const double t272742 = (less(left_112847, Value(0.4), 0) ? 2.3 : (less(v_112827, Value(2.6), 0) ? Jmin(3.2, need3_112854) : (less(v_112827, Value(6.0), 0) ? Jmin(5.6, need3_112854) : need3_112854))); set(self, NM(2537), Value(t272742), SITE(179554)); t272742; });
(void)({ const bool t272743 = (want_112861 > (truthy(get(self, NM(3133), SITE(179555))) ? 0.35 : 0.9)); set(self, NM(3133), Value(t272743), SITE(179556)); t272743; });
Value b_112862 = (!truthy(get(self, NM(3133), SITE(179559))) ? Value(0.0) : ({ const Value t272744[] = {Value(({ double t272747 = (want_112861 - (0.8 * num(({ const Value t272745 = self; ({ const Value t272746[] = {v_112827}; invoke(t272745, NM(732), SITE(179557), t272746, uint32_t(1)); }); })))); (t272747 * num(get(self, NM(152), SITE(179558)))); }))}; call(G.clamp32_5520, undefined, t272744, uint32_t(1)); })); double slow5_112863 = (num(dt_112828) * ((want_112861 > 5.0) ? 4.0 : 1.3));
(void)({ const Value t272748 = self; const Value t272750 = get(t272748, NM(129), SITE(179560)); const Value t272751 = add(t272750, ({ const Value t272752[] = {Value((num(b_112862) - num(get(self, NM(129), SITE(179561))))), Value((-Jmax(slow5_112863, ((less(v_112827, Value(4.0), 0) && less(get(self, NM(2680), SITE(179562)), Value((want_112861 + 0.8)), 1)) ? (num(dt_112828) * 4.0) : 0.0)))), Value(slow5_112863)}; call(G.clamp32_5520, undefined, t272752, uint32_t(3)); })); set(t272748, NM(129), t272751, SITE(179563)); t272751; });
(void)({ const Value t272754 = ((std::fabs((num(b_112862) - num(get(self, NM(129), SITE(179565))))) < 0.04) ? add(({ const Value t272753 = get(self, NM(76), SITE(179564)); truthy(t272753) ? t272753 : Value(0.0); }), dt_112828) : Value(0.0)); set(self, NM(76), t272754, SITE(179566)); t272754; });
(void)({ const bool t272755 = less(get(self, NM(76), SITE(179567)), Value(0.3), 1); set(self, NM(1544), Value(t272755), SITE(179568)); t272755; });
double more8_112864 = ((num(get(self, NM(2680), SITE(179569))) - want_112861) - 0.2);
if (truthy(wait_112856)) {
(void)({ const double t272757 = Jmax(0.0, ({ Value t272756 = get(self, NM(127), SITE(179570)); (num(t272756) - (num(dt_112828) * 2.5)); })); set(self, NM(127), Value(t272757), SITE(179571)); t272757; });
} else {
if (truthy(({ const Value t272759 = ({ const Value t272758 = inside13_112849; !truthy(t272758) ? t272758 : Value(less(left_112847, Value(30.0), 1)); }); !truthy(t272759) ? t272759 : Value(less(v_112827, Value(Jmin(8.5, std::sqrt((1.6 * (num(left_112847) - 14.0))))), 0)); }))) {
(void)({ const Value t272763 = ({ const Value t272760[] = {({ Value t272762 = get(self, NM(127), SITE(179572)); add(t272762, Value((num(dt_112828) * num(({ const Value t272761[] = {Value((num(add(Value(1.3), get(self, NM(2680), SITE(179573)))) * 0.2)), Value((-0.6)), Value(0.25)}; call(G.clamp32_5520, undefined, t272761, uint32_t(3)); }))))); }), Value(0.0), Value(0.5)}; call(G.clamp32_5520, undefined, t272760, uint32_t(3)); }); set(self, NM(127), t272763, SITE(179574)); t272763; });
} else {
if ((less(v_112827, Value(Jmin(2.2, (0.5 + (num(left_112847) * 0.25)))), 0) && less(left_112847, Value(2.5), 1))) {
(void)({ const Value t272766 = ({ const Value t272764[] = {({ Value t272765 = get(self, NM(127), SITE(179575)); add(t272765, Value((num(dt_112828) * 0.35))); }), Value(0.0), Value(0.35)}; call(G.clamp32_5520, undefined, t272764, uint32_t(3)); }); set(self, NM(127), t272766, SITE(179576)); t272766; });
} else {
if ((less(left_112847, Value(4.0), 0) || less(get(self, NM(129), SITE(179577)), Value(0.03), 1))) {
(void)({ const double t272768 = Jmax(0.0, ({ Value t272767 = get(self, NM(127), SITE(179578)); (num(t272767) - (num(dt_112828) * 2.5)); })); set(self, NM(127), Value(t272768), SITE(179579)); t272768; });
} else {
if (!truthy(shifting_112836)) {
(void)({ const Value t272774 = ({ const Value t272769[] = {({ Value t272773 = get(self, NM(127), SITE(179580)); add(t272773, Value((num(dt_112828) * num(({ const Value t272770[] = {Value((more8_112864 * num(({ const Value t272771[] = {Value(({ Value t272772 = get(self, NM(4206), SITE(179581)); (num(t272772) / Jmax(0.8, num(get(self, NM(2071), SITE(179582))))); })), Value(0.02), Value(0.3)}; call(G.clamp32_5520, undefined, t272771, uint32_t(3)); })))), Value((-0.9)), Value(0.5)}; call(G.clamp32_5520, undefined, t272770, uint32_t(3)); }))))); }), Value(0.0), Value(0.9)}; call(G.clamp32_5520, undefined, t272769, uint32_t(3)); }); set(self, NM(127), t272774, SITE(179583)); t272774; });
}
}
}
}
}
if (truthy(({ const Value t272780 = ({ const Value t272778 = ({ const Value t272777 = ({ const Value t272776 = ({ const Value t272775 = box11_112831; !truthy(t272775) ? t272775 : Value(less(gear_112832, Value(1.0), 1)); }); !truthy(t272776) ? t272776 : Value(!truthy(shifting_112836)); }); !truthy(t272777) ? t272777 : Value(!truthy(get(self, NM(407), SITE(179584)))); }); !truthy(t272778) ? t272778 : Value(less(get(self, NM(174), SITE(179585)), Value(0.45), 1)); }); !truthy(t272780) ? t272780 : Value(less(rpm_112833, Value(({ double t272779 = (num(idle5_112834) * 1.7); Jmax(t272779, (num(redline_112835) * 0.24)); })), 0)); }))) {
{
(void)({ const double t272781 = 0.0; set(self, NM(174), Value(t272781), SITE(179586)); t272781; });
(void)({ const Value t272782 = act5_112846; ({ const Value t272783[] = {TX(3003)}; invoke(t272782, NM(2), SITE(179587), t272783, uint32_t(1)); }); });
}
}
if ((((((equal(box11_112831, Value(2.0)) && !truthy(shifting_112836)) && !truthy(get(self, NM(407), SITE(179588)))) && !truthy(wait_112856)) && less(get(self, NM(174), SITE(179589)), Value(0.8), 1)) && (!truthy(gear_112832) ? (less(left_112847, Value(9.0), 1) && less(v_112827, Value(6.0), 0)) : ((less(get(self, NM(127), SITE(179590)), Value(0.3), 1) && less(left_112847, Value(40.0), 1)) && less(rpm_112833, Value((num(redline_112835) * 0.9)), 1))))) {
{
(void)({ const double t272784 = 0.0; set(self, NM(174), Value(t272784), SITE(179591)); t272784; });
(void)({ const Value t272785 = act5_112846; ({ const Value t272786[] = {TX(286)}; invoke(t272785, NM(2), SITE(179592), t272786, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t272792 = ({ const Value t272790 = ({ const Value t272789 = ({ const bool t272788 = equal(box11_112831, Value(2.0)); t272788 ? Value(t272788) : ({ const Value t272787 = box11_112831; !truthy(t272787) ? t272787 : stall3_112837; }); }); !truthy(t272789) ? t272789 : Value(less(v_112827, Value(3.0), 0)); }); !truthy(t272790) ? t272790 : Value(less(gear_112832, Value(0.0), 1)); }); !truthy(t272792) ? t272792 : ({ const bool t272791 = less(left_112847, Value(9.0), 0); t272791 ? Value(t272791) : wait_112856; }); }))) {
(void)({ const Value t272793 = act5_112846; ({ const Value t272794[] = {TX(14676)}; invoke(t272793, NM(2), SITE(179593), t272794, uint32_t(1)); }); });
}
}
}
}
}
Value c2_112857 = ({ const Value t272795 = self; ({ const Value t272796[] = {dt_112828, act5_112846, box11_112831, shifting_112836}; invoke(t272795, NM(2152), SITE(179594), t272796, uint32_t(4)); }); });
return made(SHAPE(2707), {get(self, NM(129), SITE(179595)), Value(((less(v_112827, Value(0.12), 0) && !truthy(lead_112841)) ? 0.0 : ({ Value t272797 = get(self, NM(127), SITE(179596)); (num(t272797) * (1.0 - num(c2_112857))); }))), c2_112857, Value(true), ({ const Value t272798 = act5_112846; ({ const Value t272799[] = {global(NM(332), SITE(179597))}; invoke(t272798, NM(70), SITE(179598), t272799, uint32_t(1)); }); })});
}
// step 166261
Value w19658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t272919 = c[0]; needObject(t272919); Value v_112893 = get(t272919, NM(296), SITE(179712)); Value dt_112894 = get(t272919, NM(2649), SITE(179713)); Value lead_112895 = get(t272919, NM(1143), SITE(179714)); Value t272920 = get(t272919, NM(2027), SITE(179715)); if (t272920.undef()) t272920 = Value(0.0); Value gas_112896 = t272920; Value t272921 = get(t272919, NM(191), SITE(179716)); if (t272921.undef()) t272921 = Value(0.0); Value foot8_112897 = t272921; Value t272922 = get(t272919, NM(2622), SITE(179717)); if (t272922.undef()) t272922 = Value(0.0); Value cruise_112898 = t272922; Value pedal2_112899 = get(t272919, NM(820), SITE(179718)); Value t272923 = get(t272919, NM(2637), SITE(179719)); if (t272923.undef()) t272923 = Value(Jmax(num(foot8_112897), num(get(self, NM(129), SITE(179720))))); Value brakes2_112900 = t272923; Value t272924 = get(t272919, NM(1771), SITE(179721)); if (t272924.undef()) t272924 = Value(0.05); Value late3_112901 = t272924; 
if (!less(dt_112894, Value(0.0), 1)) {
return (truthy(get(self, NM(220), SITE(179723))) ? get(self, NM(143), SITE(179722)) : null);
}
(void)({ const Value t272925 = self; ({ const Value t272926[] = {v_112893, dt_112894, ({ const Value t272927 = pedal2_112899; !t272927.none() ? t272927 : get(self, NM(127), SITE(179724)); }), brakes2_112900}; invoke(t272925, NM(2201), SITE(179725), t272926, uint32_t(4)); }); });
Value again4_112902 = get(self, NM(1316), SITE(179726)); Value stop2_112903 = Value(function(w19659, "stop2", 0, {again4_112902, foot8_112897, self}, 2));
Value waits_112904 = ({ const Value t272929 = ({ const Value t272928 = get(self, NM(220), SITE(179727)); !truthy(t272928) ? t272928 : Value(less(get(self, NM(1316), SITE(179728)), Value(0.0), 1)); }); !truthy(t272929) ? t272929 : lead_112895; });
if (((((less(foot8_112897, Value(0.05), 1) || less(gas_112896, Value(0.5), 3)) || (less(v_112893, Value(0.5), 0) && !truthy(waits_112904))) || (less(v_112893, Value((truthy(get(self, NM(220), SITE(179729))) ? 23.0 : 21.0)), 1) && !truthy(({ Value t272931; t272931 = ({ const Value t272932 = lead_112895; if (t272932.none()) goto L272930; get(t272932, NM(568), SITE(179730)); }); L272930: t272931; })))) || !truthy(lead_112895))) {
return (truthy(get(self, NM(220), SITE(179733))) ? (less(foot8_112897, Value(0.05), 1) ? ({ ({ const double t272933 = 0.0; set(self, NM(1316), Value(t272933), SITE(179731)); t272933; }); ({ const Value t272934 = self; invoke(t272934, NM(478), SITE(179732), nullptr, uint32_t(0)); }); (null); }) : call(stop2_112903, undefined, nullptr, uint32_t(0))) : null);
}
double rel_112905 = (num(v_112893) - num(get(lead_112895, NM(296), SITE(179734)))); double air_112906 = Jmax(4.0, (2.5 + (num(v_112893) * 1.5))); Value d_112907 = get(lead_112895, NM(473), SITE(179735)); double from4_112908 = ((air_112906 + (Jmax(0.0, rel_112905) * 3.2)) + ((rel_112905 * rel_112905) / 5.0));
if (!truthy(get(self, NM(220), SITE(179736)))) {
{
if (((!(less(gas_112896, Value(0.05), 1) || less(cruise_112898, Value(0.0), 1)) || ((rel_112905 < 0.3) && less(d_112907, Value(((num(v_112893) * 0.8) + 2.0)), 1))) || less(d_112907, Value(from4_112908), 1))) {
return null;
}
(void)({ const bool t272935 = true; set(self, NM(220), Value(t272935), SITE(179737)); t272935; });
(void)({ const Value t272936 = cruise_112898; set(self, NM(1316), t272936, SITE(179738)); t272936; });
(void)({ const double t272937 = Jmax(num(v_112893), (num(cruise_112898) / 3.6)); set(self, NM(1521), Value(t272937), SITE(179739)); t272937; });
(void)({ const Value t272939 = (less(gas_112896, Value(0.05), 1) ? gas_112896 : Value(Jmin(0.3, num(({ const Value t272938 = pedal2_112899; !t272938.none() ? t272938 : Value(0.15); }))))); set(self, NM(127), t272939, SITE(179740)); t272939; });
(void)({ const Value t272943 = ({ Value t272942 = get(self, NM(127), SITE(179741)); add(t272942, ({ const Value t272940[] = {Value(({ double t272941 = (num(get(self, NM(4208), SITE(179742))) * 0.8); (t272941 / num(get(self, NM(3133), SITE(179743)))); })), Value((-0.35)), Value(0.0)}; call(G.clamp32_5520, undefined, t272940, uint32_t(3)); })); }); set(self, NM(532), t272943, SITE(179744)); t272943; });
(void)({ const double t272944 = 0.0; set(self, NM(129), Value(t272944), SITE(179745)); t272944; });
if (less(cruise_112898, Value(0.0), 1)) {
{
(void)({ const Value t272945 = listed({TX(5220)}); set(self, NM(2205), t272945, SITE(179746)); t272945; });
}
}
}
} else {
if ((less(d_112907, Value(Jmax(((air_112906 * 1.7) + 6.0), (from4_112908 + 12.0))), 1) || (!truthy(get(self, NM(1316), SITE(179747))) && less(gas_112896, Value(0.05), 0)))) {
return call(stop2_112903, undefined, nullptr, uint32_t(0));
}
}
double need3_112909 = ((rel_112905 > 0.0) ? ((rel_112905 * rel_112905) / (2.0 * Jmax(0.5, (num(d_112907) - 2.5)))) : 0.0); double soon2_112910 = (rel_112905 + (num(get(self, NM(60), SITE(179748))) * num(late3_112901))); double P15_112911 = Jmin(0.3, (1.3 / num(get(self, NM(3133), SITE(179749))))); Value hold4_112912 = ({ const Value t272946[] = {Value(({ double t272947 = ((-num(get(self, NM(4208), SITE(179750)))) * 0.8); (t272947 / num(get(self, NM(3133), SITE(179751)))); })), Value(0.0), Value(0.35)}; call(G.clamp32_5520, undefined, t272946, uint32_t(3)); }); Value a2_112913 = ({ const Value t272948[] = {Value((((num(d_112907) - air_112906) * 0.16) - (soon2_112910 * 0.62))), Value((-2.6)), Value(1.3)}; call(G.clamp32_5520, undefined, t272948, uint32_t(3)); }); Value want_112914 = ((need3_112909 > 1.4) ? Value((-Jmin(7.0, (need3_112909 * 1.15)))) : a2_112913); double slow5_112915 = (num(get(self, NM(4208), SITE(179752))) - num(want_112914));
if ((less(want_112914, Value((-0.5)), 0) || (((slow5_112915 > 0.1) && less(get(self, NM(127), SITE(179753)), Value(0.005), 0)) && less(want_112914, Value(0.0), 0)))) {
{
(void)({ const Value t272949 = self; const Value t272951 = get(t272949, NM(129), SITE(179754)); const Value t272952 = add(t272951, ({ const Value t272953[] = {Value(({ Value t272955 = ({ const Value t272954[] = {Value(Jmax((((-num(want_112914)) - 0.4) * 0.1), (slow5_112915 * 0.1)))}; call(G.clamp32_5520, undefined, t272954, uint32_t(1)); }); (num(t272955) - num(get(self, NM(129), SITE(179755)))); })), Value(((-num(dt_112894)) * 1.6)), Value((num(dt_112894) * ((need3_112909 > 3.0) ? 3.0 : 1.0)))}; call(G.clamp32_5520, undefined, t272953, uint32_t(3)); })); set(t272949, NM(129), t272952, SITE(179756)); t272952; });
(void)({ const double t272957 = Jmax(0.0, ({ Value t272956 = get(self, NM(127), SITE(179757)); (num(t272956) - (num(dt_112894) * 2.5)); })); set(self, NM(127), Value(t272957), SITE(179758)); t272957; });
(void)({ const double t272959 = Jmax(0.0, ({ Value t272958 = get(self, NM(532), SITE(179759)); (num(t272958) - (num(dt_112894) * 0.25)); })); set(self, NM(532), Value(t272959), SITE(179760)); t272959; });
}
} else {
{
(void)({ const double t272961 = Jmax(0.0, ({ Value t272960 = get(self, NM(129), SITE(179761)); (num(t272960) - (num(dt_112894) * 1.6)); })); set(self, NM(129), Value(t272961), SITE(179762)); t272961; });
(void)({ const Value t272964 = ({ const Value t272962[] = {({ Value t272963 = get(self, NM(532), SITE(179763)); add(t272963, Value((((num(want_112914) * num(dt_112894)) * P15_112911) * 0.3))); }), Value((-num(hold4_112912))), Value(0.5)}; call(G.clamp32_5520, undefined, t272962, uint32_t(3)); }); set(self, NM(532), t272964, SITE(179764)); t272964; });
Value g_112917 = ({ const Value t272965[] = {({ Value t272966 = add(hold4_112912, get(self, NM(532), SITE(179765))); add(t272966, Value((num(want_112914) * P15_112911))); }), Value(0.0), Value((truthy(get(self, NM(1316), SITE(179766))) ? 0.6 : Jmax(num(gas_112896), 0.05)))}; call(G.clamp32_5520, undefined, t272965, uint32_t(3)); });
(void)({ const Value t272967 = self; const Value t272969 = get(t272967, NM(127), SITE(179767)); const Value t272970 = add(t272969, ({ const Value t272971[] = {Value((num(g_112917) - num(get(self, NM(127), SITE(179768))))), Value(((-num(dt_112894)) * 1.8)), Value((num(dt_112894) * Jmax(0.15, (P15_112911 * 4.1))))}; call(G.clamp32_5520, undefined, t272971, uint32_t(3)); })); set(t272967, NM(127), t272970, SITE(179769)); t272970; });
}
}
if (truthy(({ const Value t272973 = ({ const Value t272972 = waits_112904; !truthy(t272972) ? t272972 : Value(less(get(lead_112895, NM(296), SITE(179770)), Value(1.0), 0)); }); !truthy(t272973) ? t272973 : Value(((less(v_112893, Value(4.0), 0) && less(d_112907, Value(7.0), 0)) || (less(v_112893, Value(0.3), 0) && less(d_112907, Value(14.0), 0)))); }))) {
{
Value p_112918 = (less(v_112893, Value(0.3), 0) ? Value(0.35) : ({ const Value t272974[] = {Value((0.12 + ((6.5 - num(d_112907)) * 0.16))), Value(0.12), Value(0.7)}; call(G.clamp32_5520, undefined, t272974, uint32_t(3)); }));
(void)({ const double t272977 = ({ Value t272976 = get(self, NM(129), SITE(179771)); Jmax(num(t272976), Jmin(num(p_112918), num(({ Value t272975 = get(self, NM(129), SITE(179772)); add(t272975, Value((num(dt_112894) * 2.0))); })))); }); set(self, NM(129), Value(t272977), SITE(179773)); t272977; });
(void)({ const double t272979 = ({ const double t272978 = 0.0; set(self, NM(532), Value(t272978), SITE(179774)); t272978; }); set(self, NM(127), Value(t272979), SITE(179775)); t272979; });
}
}
Value act5_112916 = ({ const Value t272980 = get(self, NM(2205), SITE(179776)); truthy(t272980) ? t272980 : Value(array()); });
(void)({ const Value t272981 = null; set(self, NM(2205), t272981, SITE(179777)); t272981; });
return ({ const Value t272982 = made(SHAPE(2706), {get(self, NM(129), SITE(179778)), get(self, NM(127), SITE(179779)), Value(true), act5_112916}); set(self, NM(143), t272982, SITE(179780)); t272982; });
}
// word 167240
Value w19731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_113329 = c[0]; 
Value S44_113330 = get(self, NM(626), SITE(180852));
if (truthy(get(get(self, NM(150), SITE(180853)), NM(610), SITE(180854)))) {
return listed({TX(14678), TX(5299)});
}
if (!truthy(S44_113330)) {
return null;
}
double v_113331 = (std::floor((({ double t274103 = (num(get(S44_113330, NM(296), SITE(180855))) * 3.6); (t274103 * num(get(U2_113329, NM(152), SITE(180856)))); }) / 5.0)) * 5.0); Value d_113332 = (less(get(U2_113329, NM(152), SITE(180859)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_113330, NM(473), SITE(180857))) * 1.0936) / 10.0))) * 10.0)), TX(14646)) : add(Value((Jmax(1.0, Jround((num(get(S44_113330, NM(473), SITE(180858))) / 10.0))) * 10.0)), TX(1967))); bool right3_113333 = ({ bool t274104 = less(get(S44_113330, NM(271), SITE(180860)), Value(0.0), 1); !(t274104 == !!truthy(get(get(self, NM(3870), SITE(180861)), NM(2641), SITE(180862)))); });
return listed({glue({(right3_113333 ? TX(14679) : TX(14680)), TX(14681), d_113332, TX(2954), Value(v_113331), TX(67), get(U2_113329, NM(126), SITE(180863))}), ((({ Value t274105 = get(get(self, NM(1077), SITE(180864)), NM(296), SITE(180865)); less(t274105, Value((num(get(S44_113330, NM(296), SITE(180866))) * 1.25)), 1); }) && ({ Value t274106 = get(S44_113330, NM(473), SITE(180867)); less(t274106, Value((num(get(get(self, NM(1077), SITE(180868)), NM(296), SITE(180869))) * 3.0)), 0); })) ? TX(5299) : TX(3062))});
}
// function 167758
Value w19770(const Call& c) { (void)c;     Value a2_113538 = c[0]; Value b_113539 = c[1]; 
return Value(({ Value t275024 = get(a2_113538, NM(103), SITE(181702)); (num(t275024) - num(get(b_113539, NM(103), SITE(181703)))); }));
}
// resting 168103
Value w19809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t275453; t275453 = ({ const Value t275454 = get(self, NM(685), SITE(182259)); if (t275454.none()) goto L275452; get(t275454, NM(754), SITE(182260)); }); L275452: t275453; }), TX(55)));
}
// function 168857
Value w19875(const Call& c) { (void)c;   const Value x_113883 = c.fn->held_()[0];  Value s2_114027 = c[0]; Value q2_114028 = c[1]; 
return add(add(s2_114027, f19874(q2_114028, x_113883)), Value(9.0));
}
// set 169236
static Sleeper g19921(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on14_114170 = c[0]; 
if (!truthy(on14_114170)) {
{
(void)({ const bool t277501 = false; set(self, NM(220), Value(t277501), SITE(184707)); t277501; });
(void)({ const Value t277502 = TX(2); set(self, NM(754), t277502, SITE(184708)); t277502; });
(void)({ Value t277504; t277504 = ({ const Value t277505 = global(NM(421), SITE(184709)); const Value t277506 = get(t277505, NM(4287), SITE(184710)); if (t277506.none()) goto L277503; ({ const Value t277507[] = {Value(false)}; call(t277506, t277505, t277507, uint32_t(1)); }); }); L277503: t277504; });
(void)({ const Value t277508[] = {TX(14779), get(self, NM(2198), SITE(184712))}; call(global(NM(4288), SITE(184711)), undefined, t277508, uint32_t(2)); });
(void)({ const Value t277509[] = {TX(14780), get(self, NM(2605), SITE(184714))}; call(global(NM(4288), SITE(184713)), undefined, t277509, uint32_t(2)); });
co_return ({ const Value t277510 = self; invoke(t277510, NM(2665), SITE(184715), nullptr, uint32_t(0)); });
}
}
Value D11_114171 = get(global(NM(421), SITE(184716)), NM(4289), SITE(184717));
if (!truthy(D11_114171)) {
co_return ({ const Value t277511 = TX(305); set(self, NM(754), t277511, SITE(184718)); t277511; });
}
if (truthy(get(D11_114171, NM(4290), SITE(184719)))) {
{
{ bool t277514 = false; Value t277513; try {
if (!equal((co_await Wait{({ const Value t277515 = D11_114171; invoke(t277515, NM(4290), SITE(184720), nullptr, uint32_t(0)); })}), TX(14781))) {
co_return ({ const Value t277516 = TX(3059); set(self, NM(754), t277516, SITE(184721)); t277516; });
}
}
 catch (Thrown& t277512) { t277514 = true; t277513 = t277512.v; } if (t277514) { 
co_return ({ const Value t277517 = TX(637); set(self, NM(754), t277517, SITE(184722)); t277517; });
} }
}
}
if (!truthy(get(self, NM(220), SITE(184723)))) {
{
(void)({ const bool t277518 = true; set(self, NM(220), Value(t277518), SITE(184724)); t277518; });
(void)({ const Value t277519 = self; invoke(t277519, NM(2665), SITE(184725), nullptr, uint32_t(0)); });
(void)({ Value t277521; t277521 = ({ const Value t277522 = global(NM(421), SITE(184726)); const Value t277523 = get(t277522, NM(4287), SITE(184727)); if (t277523.none()) goto L277520; ({ const Value t277524[] = {Value(true)}; call(t277523, t277522, t277524, uint32_t(1)); }); }); L277520: t277521; });
(void)({ const Value t277525[] = {TX(14779), get(self, NM(2198), SITE(184729))}; call(global(NM(2572), SITE(184728)), undefined, t277525, uint32_t(2)); });
(void)({ const Value t277526[] = {TX(14780), get(self, NM(2605), SITE(184731))}; call(global(NM(2572), SITE(184730)), undefined, t277526, uint32_t(2)); });
(void)({ const Value t277527 = TX(2613); set(self, NM(754), t277527, SITE(184732)); t277527; });
(void)(co_await Wait{({ const Value t277528[] = {Value(function(w19922, "", 1, {}, 2))}; construct(global(NM(3257), SITE(184733)), t277528, uint32_t(1)); })});
if ((equal(get(self, NM(58), SITE(184734)), null) && !truthy(get(self, NM(174), SITE(184735))))) {
(void)({ const Value t277529 = TX(305); set(self, NM(754), t277529, SITE(184736)); t277529; });
}
}
}
co_return get(self, NM(754), SITE(184737));
}
Value w19921(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19921(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poll 170218
Value w20029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_114624 = c[0]; 
Value p_114625 = ({ const Value t278648 = self; invoke(t278648, NM(208), SITE(185724), nullptr, uint32_t(0)); });
if (!truthy(p_114625)) {
{
if (truthy(get(self, NM(220), SITE(185725)))) {
{
(void)({ const bool t278649 = false; set(self, NM(220), Value(t278649), SITE(185726)); t278649; });
(void)({ const Value t278650 = self; invoke(t278650, NM(4312), SITE(185727), nullptr, uint32_t(0)); });
(void)({ const Value t278651 = get(self, NM(140), SITE(185728)); ({ const Value t278652[] = {Value(false)}; invoke(t278651, NM(446), SITE(185729), t278652, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(185730))) || ({ Value t278653 = get(p_114625, NM(80), SITE(185731)); !equal(t278653, get(self, NM(80), SITE(185732))); }))) {
{
(void)({ const Value t278654 = get(p_114625, NM(80), SITE(185733)); set(self, NM(80), t278654, SITE(185734)); t278654; });
(void)({ const bool t278655 = true; set(self, NM(220), Value(t278655), SITE(185735)); t278655; });
(void)({ const bool t278656 = equal(get(p_114625, NM(4313), SITE(185736)), TX(14928)); set(self, NM(2683), Value(t278656), SITE(185737)); t278656; });
(void)({ const Value t278657 = Value(object()); set(self, NM(698), t278657, SITE(185738)); t278657; });
(void)({ const Value t278658 = get(p_114625, NM(4311), SITE(185739)); ({ const Value t278659[] = {Value(function(w20030, "", 2, {self}, 2))}; invoke(t278658, NM(21), SITE(185740), t278659, uint32_t(1)); }); });
(void)({ const Value t278660 = Value(object()); set(self, NM(1313), t278660, SITE(185741)); t278660; });
(void)({ const bool t278661 = true; set(self, NM(737), Value(t278661), SITE(185742)); t278661; });
(void)({ const Value t278662 = get(self, NM(140), SITE(185743)); ({ const Value t278663[] = {Value(true)}; invoke(t278662, NM(446), SITE(185744), t278663, uint32_t(1)); }); });
}
}
Value now5_114626 = Value(object()); Value side8_114627 = Value(function(w20031, "side8", 1, {p_114625}, 2)); Value code_114628 = Value(function(w20032, "code", 1, {side8_114627, p_114625, self}, 2));
(void)({ const Value t278664 = self; ({ const Value t278665[] = {p_114625, ({ const Value t278668 = ({ const bool t278666 = !!truthy(get(self, NM(859), SITE(185745))); t278666 ? Value(t278666) : get(self, NM(737), SITE(185746)); }); truthy(t278668) ? t278668 : ({ const Value t278667 = get(self, NM(140), SITE(185747)); invoke(t278667, NM(2623), SITE(185748), nullptr, uint32_t(0)); }); })}; invoke(t278664, NM(2227), SITE(185749), t278665, uint32_t(2)); }); });
if (truthy(get(self, NM(859), SITE(185750)))) {
{
(void)({ const Value t278670 = self; Value t278669 = get(t278670, NM(456), SITE(185751)); if (!truthy(t278669)) { t278669 = made(SHAPE(2783), {({ const Value t278671 = get(p_114625, NM(2695), SITE(185753)); ({ const Value t278672[] = {Value(function(w20034, "", 1, {}, 2))}; invoke(t278671, NM(16), SITE(185754), t278672, uint32_t(1)); }); }), ({ Arr* t278673 = array(1); spread(t278673, get(p_114625, NM(4311), SITE(185755))); Value{t278673}; })}); set(t278670, NM(456), t278669, SITE(185752)); } t278669; });
Box* hit3_114635 = box(null);
(void)({ const Value t278674 = get(p_114625, NM(2695), SITE(185756)); ({ const Value t278675[] = {Value(function(w20035, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114635), 0), self}, 2))}; invoke(t278674, NM(21), SITE(185757), t278675, uint32_t(1)); }); });
(void)({ const Value t278676 = get(p_114625, NM(4311), SITE(185758)); ({ const Value t278677[] = {Value(function(w20036, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_114635), 0), self}, 2))}; invoke(t278676, NM(21), SITE(185759), t278677, uint32_t(1)); }); });
if (truthy(get(self, NM(2269), SITE(185760)))) {
{
const Value t278678 = get(self, NM(2269), SITE(185761)); needObject(t278678); Value n3_114641 = get(t278678, NM(126), SITE(185762)); Value b_114642 = element(get(p_114625, NM(2695), SITE(185763)), n3_114641); Value on14_114643 = ({ const Value t278680 = get(b_114642, NM(3047), SITE(185764)); truthy(t278680) ? t278680 : Value(({ Value t278679 = get(b_114642, NM(114), SITE(185765)); less(t278679, Value(G.ON2_5641), 1); })); });
if (truthy(({ const Value t278684 = on14_114643; !truthy(t278684) ? t278684 : Value(({ double t278683 = ({ Value t278682 = ({ const Value t278681 = global(NM(218), SITE(185766)); invoke(t278681, NM(219), SITE(185767), nullptr, uint32_t(0)); }); (num(t278682) - num(get(get(self, NM(2269), SITE(185768)), NM(174), SITE(185769)))); }); (t278683 < (G.HELD2_5631 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_114635->v = glue({TX(74), n3_114641, (truthy(on14_114643) ? TX(979) : TX(2))}));
(void)({ const Value t278685 = null; set(self, NM(2269), t278685, SITE(185770)); t278685; });
}
} else {
if (truthy(({ const Value t278687 = ({ const Value t278686 = hit3_114635->v; !truthy(t278686) ? t278686 : get(self, NM(1163), SITE(185771)); }); !truthy(t278687) ? t278687 : Value(equal(element(hit3_114635->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t278691 = made(SHAPE(1398), {Value(num(({ const Value t278688 = hit3_114635->v; ({ const Value t278689[] = {Value(1.0)}; invoke(t278688, NM(74), SITE(185772), t278689, uint32_t(1)); }); }))), ({ const Value t278690 = global(NM(218), SITE(185773)); invoke(t278690, NM(219), SITE(185774), nullptr, uint32_t(0)); })}); set(self, NM(2269), t278691, SITE(185775)); t278691; });
return undefined;
}
}
}
if (truthy(hit3_114635->v)) {
{
Value f3_114644 = get(self, NM(859), SITE(185776));
(void)({ const Value t278692 = null; set(self, NM(859), t278692, SITE(185777)); t278692; });
(void)({ const bool t278693 = true; set(self, NM(737), Value(t278693), SITE(185778)); t278693; });
(void)({ const Value t278694[] = {hit3_114635->v}; call(f3_114644, undefined, t278694, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(185779)), NM(66), SITE(185780)))) {
{
Value l_114645 = ({ const Value t278699 = ({ const Value t278697 = ({ const Value t278695 = get(p_114625, NM(2695), SITE(185781)); ({ const Value t278696[] = {Value(function(w20037, "", 2, {}, 2))}; invoke(t278695, NM(16), SITE(185782), t278696, uint32_t(1)); }); }); ({ const Value t278698[] = {Value(function(w20038, "", 1, {}, 2))}; invoke(t278697, NM(70), SITE(185783), t278698, uint32_t(1)); }); }); invoke(t278699, NM(17), SITE(185784), nullptr, uint32_t(0)); });
if (!equal(l_114645, get(self, NM(66), SITE(185785)))) {
{
(void)({ const Value t278700 = l_114645; set(self, NM(66), t278700, SITE(185786)); t278700; });
(void)({ const Value t278701 = get(self, NM(140), SITE(185787)); ({ const Value t278702[] = {(truthy(l_114645) ? ({ const Value t278703 = l_114645; ({ const Value t278704[] = {TX(1)}; invoke(t278703, NM(20), SITE(185788), t278704, uint32_t(1)); }); }) : Value(array()))}; invoke(t278701, NM(66), SITE(185789), t278702, uint32_t(1)); }); });
}
}
}
}
Value any2_114629 = ({ const Value t278705 = get(p_114625, NM(2695), SITE(185790)); ({ const Value t278706[] = {Value(function(w20039, "", 1, {}, 2))}; invoke(t278705, NM(73), SITE(185791), t278706, uint32_t(1)); }); });
if (truthy(get(self, NM(737), SITE(185792)))) {
{
if (truthy(any2_114629)) {
return undefined;
}
(void)({ const bool t278707 = false; set(self, NM(737), Value(t278707), SITE(185793)); t278707; });
}
}
if (truthy(({ const Value t278708 = get(self, NM(140), SITE(185794)); invoke(t278708, NM(2623), SITE(185795), nullptr, uint32_t(0)); }))) {
{
bool live3_114650 = !!truthy(({ Value t278710; t278710 = ({ const Value t278711 = get(self, NM(140), SITE(185796)); const Value t278712 = get(t278711, NM(4314), SITE(185797)); if (t278712.none()) goto L278709; call(t278712, t278711, nullptr, uint32_t(0)); }); L278709: t278710; })); bool first4_114651 = !truthy(get(self, NM(4315), SITE(185798)));
if (first4_114651) {
{
(void)({ const bool t278713 = true; set(self, NM(4315), Value(t278713), SITE(185799)); t278713; });
if (live3_114650) {
{
for (Keys t278714(get(self, NM(1313), SITE(185800))); t278714.next();) { Value a2_114652 = t278714.now();
if (truthy(element(get(self, NM(1313), SITE(185801)), a2_114652))) {
(void)({ Value t278716; t278716 = ({ const Value t278717 = element(get(get(self, NM(140), SITE(185802)), NM(2205), SITE(185803)), a2_114652); if (t278717.none()) goto L278715; const Value t278718 = get(t278717, NM(145), SITE(185804)); if (t278718.none()) goto L278715; call(t278718, t278717, nullptr, uint32_t(0)); }); L278715: t278716; });
}
}
(void)({ const Value t278719 = Value(object()); set(self, NM(1313), t278719, SITE(185805)); t278719; });
}
} else {
{
(void)({ const Value t278720 = self; invoke(t278720, NM(4312), SITE(185806), nullptr, uint32_t(0)); });
(void)({ const Value t278721 = any2_114629; set(self, NM(737), t278721, SITE(185807)); t278721; });
if (truthy(any2_114629)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t278722 = get(self, NM(780), SITE(185808)); !truthy(t278722) ? t278722 : Value(!live3_114650); }))) {
(void)({ const Value t278723 = self; invoke(t278723, NM(4312), SITE(185809), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t278724 = live3_114650; set(self, NM(780), Value(t278724), SITE(185810)); t278724; });
if (live3_114650) {
(void)({ const Value t278725 = self; ({ const Value t278726[] = {p_114625, dt_114624, side8_114627}; invoke(t278725, NM(1854), SITE(185811), t278726, uint32_t(3)); }); });
}
(void)({ const Value t278727 = self; ({ const Value t278728[] = {p_114625, dt_114624, Value((live3_114650 && first4_114651))}; invoke(t278727, NM(2623), SITE(185812), t278728, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4315), SITE(185813)))) {
{
(void)({ const bool t278729 = false; set(self, NM(4315), Value(t278729), SITE(185814)); t278729; });
(void)({ const Value t278730 = Value(object()); set(self, NM(1313), t278730, SITE(185815)); t278730; });
if (truthy(get(self, NM(780), SITE(185816)))) {
for (Keys t278731(get(self, NM(16), SITE(185817))); t278731.next();) { Value a2_114653 = t278731.now();
(void)({ Value t278734 = get(self, NM(1313), SITE(185819)); ({ const Value t278733 = ({ const Value t278732[] = {element(get(self, NM(16), SITE(185818)), a2_114653)}; call(code_114628, undefined, t278732, uint32_t(1)); }); put(t278734, a2_114653, t278733); t278733; }); });
}
} else {
{
(void)({ const Value t278735 = any2_114629; set(self, NM(737), t278735, SITE(185820)); t278735; });
if (truthy(any2_114629)) {
return undefined;
}
}
}
(void)({ const bool t278736 = false; set(self, NM(780), Value(t278736), SITE(185821)); t278736; });
}
}
(void)({ const Value t278737 = self; ({ const Value t278738[] = {p_114625, dt_114624, side8_114627}; invoke(t278737, NM(1854), SITE(185822), t278738, uint32_t(3)); }); });
for (Keys t278739(get(self, NM(16), SITE(185823))); t278739.next();) { Value a2_114654 = t278739.now();
if ((((!equal(a2_114654, TX(5217)) && !equal(a2_114654, TX(5218))) && !equal(a2_114654, TX(4928))) && !equal(a2_114654, TX(3007)))) {
{
(void)({ const Value t278741 = ({ const Value t278740[] = {element(get(self, NM(16), SITE(185824)), a2_114654)}; call(code_114628, undefined, t278740, uint32_t(1)); }); put(now5_114626, a2_114654, t278741); t278741; });
if (truthy(({ const Value t278742 = element(now5_114626, a2_114654); !truthy(t278742) ? t278742 : Value(!truthy(element(get(self, NM(1313), SITE(185825)), a2_114654))); }))) {
(void)({ Value t278744; t278744 = ({ const Value t278745 = element(get(get(self, NM(140), SITE(185826)), NM(2205), SITE(185827)), a2_114654); if (t278745.none()) goto L278743; const Value t278746 = get(t278745, NM(1009), SITE(185828)); if (t278746.none()) goto L278743; call(t278746, t278745, nullptr, uint32_t(0)); }); L278743: t278744; });
}
if (truthy(({ const bool t278747 = !truthy(element(now5_114626, a2_114654)); !t278747 ? Value(t278747) : element(get(self, NM(1313), SITE(185829)), a2_114654); }))) {
(void)({ Value t278749; t278749 = ({ const Value t278750 = element(get(get(self, NM(140), SITE(185830)), NM(2205), SITE(185831)), a2_114654); if (t278750.none()) goto L278748; const Value t278751 = get(t278750, NM(145), SITE(185832)); if (t278751.none()) goto L278748; call(t278751, t278750, nullptr, uint32_t(0)); }); L278748: t278749; });
}
}
}
}
(void)({ const Value t278752 = now5_114626; set(self, NM(1313), t278752, SITE(185833)); t278752; });
return undefined;
}
// tease 172245
Value w20152(const Call& c) { (void)c;      
return TX(14943);
}
// then 172885
Value w20336(const Call& c) { (void)c;     Value x_115306 = c[0]; Value k_115307 = c[1]; 
return ({ Arr* t280511 = array(2); spread(t280511, (equal(k_115307, TX(2387)) ? listed({listed({TX(2), TX(15694), TX(15695)})}) : listed({listed({TX(2), TX(15678)}), listed({TX(2652), TX(15696), TX(15697)})}))); t280511->push(listed({TX(2), TX(15698)})); Value{t280511}; });
}
// lineId 173347
Value w20430(const Call& c) { (void)c;     Value scene3_115401 = c[0]; Value who3_115402 = c[1]; Value text2_115403 = c[2]; 
double h4_115404 = 7.0;
for (Walk t280598(add(who3_115402, text2_115403)); t280598.next();) { Value c2_115405 = t280598.now();
(void)(h4_115404 = double(u32(num(({ double t280601 = (h4_115404 * 31.0); add(Value(t280601), ({ const Value t280599 = c2_115405; ({ const Value t280600[] = {Value(0.0)}; invoke(t280599, NM(738), SITE(188021), t280600, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_115401, TX(2884), who3_115402, TX(2884), ({ const Value t280602 = Value(h4_115404); ({ const Value t280603[] = {Value(36.0)}; invoke(t280602, NM(1202), SITE(188022), t280603, uint32_t(1)); }); })});
}
// plain11 174134
Value w20568(const Call& c) { (void)c;     Value car3_115662 = c[0]; Value x_115663 = c[1]; 
return Value(({ Value t281011 = ({ const Value t281009 = get(x_115663, NM(127), SITE(188285)); !t281009.none() ? t281009 : Value(1.0); }); less(t281011, Value((0.35 - ((0.3 * num(({ const Value t281010 = get(car3_115662, NM(2201), SITE(188286)); truthy(t281010) ? t281010 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 174135
Value w20571(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115664 = c.fn->held_()[0];  Value x_115666 = c[0]; 
return made(SHAPE(939), {get(({ Value t281018 = G.FAULTS_5789; element(t281018, get(x_115666, NM(116), SITE(188292))); }), NM(1126), SITE(188293)), get(({ const Value t281019[] = {get(x_115666, NM(116), SITE(188294)), get(car3_115664, NM(532), SITE(188295))}; call(G.faultOf_5799, undefined, t281019, uint32_t(2)); }), NM(186), SITE(188296))});
}
// text 174572
Value w20676(const Call& c) { (void)c;      
return TX(16016);
}
// function 174788
Value w20730(const Call& c) { (void)c;   const Value v_115861 = c.fn->held_()[0];  Value p2_115865 = c[0]; 
return Value(equal(get(p2_115865, NM(186), SITE(188658)), v_115861));
}
// function 175179
Value w20771(const Call& c) { (void)c;     Value l_116011 = c[0]; 
return Value(equal(get(l_116011, NM(473), SITE(189231)), Value(2.0)));
}
// function 176761
Value w20946(const Call& c) { (void)c;     Value x_116390 = c[0]; Value y_116391 = c[1]; 
return Value(({ double t283492 = f5780(y_116391); (t283492 - f5780(x_116390)); }));
}
// function 176793
Value w20976(const Call& c) { (void)c;   const Value s2_116394 = c.fn->held_()[0]; const Value c2_116397 = c.fn->held_()[1];  Value m3_116442 = c[0]; 
return ({ const Value t283838 = listed({TX(3155), TX(3159), TX(3161)}); ({ const Value t283839[] = {Value(function(w20977, "", 1, {s2_116394, c2_116397, m3_116442}, 2))}; invoke(t283838, NM(16), SITE(190779), t283839, uint32_t(1)); }); });
}
// function 176849
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value t_116508 = c[0]; 
return glue({get(({ Value t284087 = G.CLASSES_5803; element(t284087, get(t_116508, NM(186), SITE(191063))); }), NM(91), SITE(191064)), TX(16695), get(t_116508, NM(8), SITE(191065))});
}
// function 177928
Value w21162(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116832 = c[0]; 
double a2_116833 = ({ double t284989 = (std::sin((num(get(c2_116832, NM(174), SITE(192186))) * 1.1)) * 0.05); (t284989 + (({ Value t284988 = ({ const Value t284987 = get(get(c2_116832, NM(103), SITE(192187)), NM(1852), SITE(192188)); truthy(t284987) ? t284987 : Value(0.0); }); (num(t284988) * std::sin((num(get(c2_116832, NM(174), SITE(192189))) * 5.0))); }) * 0.4)); }); double L5_116834 = 1.05; double top3_116835 = Jmax(0.0, ({ Value t284991 = get(get(c2_116832, NM(806), SITE(192190)), NM(456), SITE(192191)); (num(t284991) - ({ double t284990 = G.HIGH7_6049; (t284990 * num(get(get(c2_116832, NM(806), SITE(192192)), NM(152), SITE(192193)))); })); })); Value X0_116836 = ({ const Value t284992 = c2_116832; ({ const Value t284993[] = {get(get(c2_116832, NM(892), SITE(192194)), NM(1672), SITE(192195))}; invoke(t284992, NM(481), SITE(192196), t284993, uint32_t(1)); }); });
(void)({ const Value t284994 = get(c2_116832, NM(124), SITE(192197)); ({ const Value t284995[] = {X0_116836, Value(top3_116835), Value(function(w21163, "", 1, {Value(L5_116834), c2_116832, Value(a2_116833)}, 2))}; invoke(t284994, NM(81), SITE(192198), t284995, uint32_t(3)); }); });
(void)({ Value t284998 = get(c2_116832, NM(103), SITE(192205)); ({ const Value t284997 = listed({add(get(get(c2_116832, NM(892), SITE(192199)), NM(1672), SITE(192200)), Value((std::sin(a2_116833) * 1.2))), Value(((({ double t284996 = (num(get(get(c2_116832, NM(806), SITE(192201)), NM(456), SITE(192202))) - top3_116835); (t284996 / num(get(get(c2_116832, NM(806), SITE(192203)), NM(152), SITE(192204)))); }) - L5_116834) - 0.2))}); set(t284998, NM(4391), t284997, SITE(192206)); t284997; }); });
return undefined;
}
// cat 178552
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_6131;
}
// under9 178880
Value w21310(const Call& c) { Globals& G = *now_; (void)c;     Value p_117171 = c[0]; Value t285859 = c[1]; if (t285859.undef()) t285859 = Value(object()); Value s2_117172 = t285859; 
(void)({ const Value t285860 = p_117171; ({ const Value t285861[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t285860, NM(239), SITE(192927), t285861, uint32_t(3)); }); });
(void)({ const Value t285862 = p_117171; ({ const Value t285863[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12118)}; invoke(t285862, NM(61), SITE(192928), t285863, uint32_t(5)); }); });
for (Walk t285864(listed({Value(0.12), Value(0.62)})); t285864.next();) { Value a2_117174 = t285864.now();
(void)({ const Value t285865 = p_117171; ({ const Value t285866[] = {a2_117174, Value(0.05), Value(0.05), G.IRON_6119}; invoke(t285865, NM(171), SITE(192929), t285866, uint32_t(4)); }); });
}
Value c2_117173 = ({ const Value t285867 = get(s2_117172, NM(186), SITE(192930)); truthy(t285867) ? t285867 : TX(16874); });
(void)({ const Value t285868 = p_117171; ({ const Value t285869[] = {TX(16875), ({ const Value t285870 = p_117171; ({ const Value t285871[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16876)}), listed({Value(1.0), c2_117173})}; invoke(t285870, NM(127), SITE(192931), t285871, uint32_t(6)); }); })}; invoke(t285868, NM(473), SITE(192932), t285869, uint32_t(2)); }); });
(void)({ const Value t285872[] = {p_117171, listed({TX(16877), TX(16878), TX(16879)})}; call(G.folds_6128, undefined, t285872, uint32_t(2)); });
if (truthy(get(s2_117172, NM(167), SITE(192933)))) {
(void)({ const Value t285873 = p_117171; ({ const Value t285874[] = {Value(0.4), Value(0.4), Value(function(w21311, "", 1, {s2_117172}, 2)), Value((-0.05))}; invoke(t285873, NM(638), SITE(192934), t285874, uint32_t(4)); }); });
}
return undefined;
}
// key4 179442
Value w21375(const Call& c) { (void)c;     Value s2_117372 = c[0]; 
return ({ const Value t286327 = listed({get(s2_117372, NM(294), SITE(193270)), get(s2_117372, NM(3463), SITE(193271)), get(s2_117372, NM(2437), SITE(193272)), get(s2_117372, NM(137), SITE(193273)), get(s2_117372, NM(2263), SITE(193274)), get(s2_117372, NM(2438), SITE(193275)), get(s2_117372, NM(167), SITE(193276))}); invoke(t286327, NM(17), SITE(193277), nullptr, uint32_t(0)); });
}
// function 179747
Value w21440(const Call& c) { (void)c;      
return Value(1.0);
}
// HIGH 179764
Value w21451(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH10_6198);
}
// mixc 179800
Value w21482(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6177;
}
// function 180276
Value w21519(const Call& c) { (void)c;   const Value u_117618 = c.fn->held_()[0]; const Value c2_117616 = c.fn->held_()[1]; Box* n3_117617 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_117619 = c[0]; 
return ({ const Value t286988 = p_117619; ({ const Value t286989[] = {Value(({ double t286991 = (num(u_117618) * 0.5); (t286991 + (0.05 * std::sin(num(({ Value t286990 = get(c2_117616, NM(174), SITE(193820)); add(t286990, Value((num(n3_117617->v) * 2.0))); }))))); })), Value(0.0), Value((0.08 + (num(u_117618) * 0.2))), listed({Value(210.0), Value(214.0), Value(216.0)}), Value((0.3 * (1.0 - num(u_117618))))}; invoke(t286988, NM(470), SITE(193821), t286989, uint32_t(5)); }); });
}
// function 180336
Value w21534(const Call& c) { (void)c;     Value e_117656 = c[0]; 
return get(e_117656, NM(152), SITE(193888));
}
// function 180527
Value w21559(const Call& c) { (void)c;   Box* n3_117717 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_117718 = c[0]; 
return ({ const Value t287354 = p2_117718; ({ const Value t287355[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_117717->v)) & i32(1.0))) ? TX(17063) : TX(4290)), Value(0.017)}; invoke(t287354, NM(117), SITE(194034), t287355, uint32_t(3)); }); });
}
// function 181453
Value w21682(const Call& c) { (void)c;   const Value day17_118009 = c.fn->held_()[0];  Value p3_118023 = c[0]; 
(void)({ const Value t288228 = p3_118023; ({ const Value t288229[] = {listed({listed({Value((-0.34)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.34), Value(0.42)}), listed({Value(0.0), Value(0.7)}), listed({Value((-0.34)), Value(0.42)})}), (less(day17_118009, Value(0.5), 1) ? TX(17149) : TX(17150)), Value(0.0)}; invoke(t288228, NM(124), SITE(194646), t288229, uint32_t(3)); }); });
(void)({ const Value t288230 = p3_118023; ({ const Value t288231[] = {Value((-0.06)), Value(0.12), Value(0.1), Value(0.12), TX(4419), Value(0.0)}; invoke(t288230, NM(61), SITE(194647), t288231, uint32_t(6)); }); });
return undefined;
}
// function 181605
Value w21706(const Call& c) { (void)c;     Value c2_118075 = c[0]; 
{ double n3_118076 = 0.0;
for (; (n3_118076 < 9.0); (n3_118076 = (n3_118076 + 1.0))) {
{
Value u_118077 = ({ Value t288414 = get(c2_118075, NM(174), SITE(194760)); f379(t288414, 0.05, n3_118076, Value(9.0), undefined); });
(void)({ const Value t288415 = get(c2_118075, NM(124), SITE(194761)); ({ const Value t288416[] = {({ const Value t288417 = c2_118075; ({ const Value t288418[] = {Value(({ double t288421 = ({ double t288419 = (num(get(get(c2_118075, NM(892), SITE(194762)), NM(186), SITE(194763))) - 0.9); (t288419 + (n3_118076 * 0.22)); }); (t288421 + (0.1 * std::sin(num(({ Value t288420 = get(c2_118075, NM(174), SITE(194764)); add(t288420, Value(n3_118076)); }))))); }))}; invoke(t288417, NM(481), SITE(194765), t288418, uint32_t(1)); }); }), Value(({ Value t288423 = get(get(c2_118075, NM(806), SITE(194766)), NM(8), SITE(194767)); (num(t288423) - ({ double t288422 = (0.4 + (num(u_118077) * 1.7)); (t288422 * num(get(get(c2_118075, NM(806), SITE(194768)), NM(152), SITE(194769)))); })); })), Value(function(w21707, "", 1, {u_118077}, 2))}; invoke(t288415, NM(81), SITE(194770), t288416, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 181739
Value w21725(const Call& c) { (void)c;     Value p_118151 = c[0]; 
return ({ const Value t288603 = p_118151; ({ const Value t288604[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t288603, NM(470), SITE(194891), t288604, uint32_t(6)); }); });
}
// function 183551
Value w21907(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118641 = c[0]; 
const Value t289592 = c2_118641; needObject(t289592); Value P15_118642 = get(t289592, NM(892), SITE(195566)); double a2_118643 = ({ Value t289593 = get(P15_118642, NM(186), SITE(195567)); (num(t289593) - (num(get(get(c2_118641, NM(678), SITE(195568)), NM(85), SITE(195569))) * 0.2)); }); Value k_118644 = ({ const Value t289594[] = {TX(1403), Value((num(get(P15_118642, NM(12), SITE(195570))) - 0.5)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t289594, uint32_t(3)); }); Value h4_118645 = ({ const Value t289595[] = {TX(3161), get(P15_118642, NM(690), SITE(195571))}; construct(G.Way2_6083, t289595, uint32_t(2)); }); double n13_118646 = double(i32(num(get(c2_118641, NM(126), SITE(195572)))) & i32(1.0));
(void)({ const Value t289598 = ({ const Value t289596 = k_118644; ({ const Value t289597[] = {Value(a2_118643), Value(1.2), made(SHAPE(182), {TX(1583)})}; invoke(t289596, NM(1136), SITE(195573), t289597, uint32_t(3)); }); }); ({ const Value t289599[] = {Value(1.0)}; invoke(t289598, NM(169), SITE(195574), t289599, uint32_t(1)); }); });
Value t0_118647 = get(k_118644, NM(174), SITE(195575));
(void)({ const Value t289606 = ({ const Value t289604 = ({ const Value t289602 = ({ const Value t289600 = k_118644; ({ const Value t289601[] = {TX(1386), Value(1.4)}; invoke(t289600, NM(1140), SITE(195576), t289601, uint32_t(2)); }); }); ({ const Value t289603[] = {TX(1238), Value(1.0)}; invoke(t289602, NM(1140), SITE(195577), t289603, uint32_t(2)); }); }); ({ const Value t289605[] = {Value((num(get(P15_118642, NM(12), SITE(195578))) - 0.5)), Value(1.5), made(SHAPE(182), {TX(1583)})}; invoke(t289604, NM(1136), SITE(195579), t289605, uint32_t(3)); }); }); ({ const Value t289607[] = {Value(1.0)}; invoke(t289606, NM(101), SITE(195580), t289607, uint32_t(1)); }); });
(void)({ const Value t289612 = ({ const Value t289610 = ({ const Value t289608 = h4_118645; ({ const Value t289609[] = {Value(1.0)}; invoke(t289608, NM(169), SITE(195581), t289609, uint32_t(1)); }); }); ({ const Value t289611[] = {TX(1380), get(k_118644, NM(174), SITE(195582)), made(SHAPE(182), {TX(31)})}; invoke(t289610, NM(1140), SITE(195583), t289611, uint32_t(3)); }); }); invoke(t289612, NM(101), SITE(195584), nullptr, uint32_t(0)); });
return made(SHAPE(3004), {add(get(k_118644, NM(174), SITE(195585)), Value(0.2)), listed({listed({add(t0_118647, Value(0.7)), TX(3161), (truthy(n13_118646) ? TX(17279) : TX(17280))}), listed({add(t0_118647, Value(1.9)), TX(1403), TX(17281)})}), listed({listed({add(t0_118647, Value(0.34)), (truthy(n13_118646) ? TX(17123) : TX(17282)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w21908, "at", 1, {t0_118647, h4_118645, k_118644, Value(a2_118643)}, 0))});
}
// at 183583
Value w21917(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118671 = c.fn->held_()[0];  Value t_118672 = c[0]; 
return made(SHAPE(2955), {({ const Value t289696 = w_118671; ({ const Value t289697[] = {t_118672}; invoke(t289696, NM(81), SITE(195646), t289697, uint32_t(1)); }); }), made(SHAPE(3006), {Value((0.06 * (1.0 - num(({ const Value t289698[] = {t_118672, Value(2.0), Value(3.0)}; call(G.S40_6327, undefined, t289698, uint32_t(3)); })))))})});
}
// function 183629
Value w21928(const Call& c) { (void)c;   const Value x_118706 = c.fn->held_()[0]; const Value t_118710 = c.fn->held_()[1]; const Value t0_118708 = c.fn->held_()[2]; const bool shut3_118712 = truthy(c.fn->held_()[3]);  Value p_118713 = c[0]; 
return ({ const Value t289800 = p_118713; ({ const Value t289801[] = {Value((num(x_118706) - 0.5)), Value(0.0), Value(function(w21929, "", 1, {t_118710, t0_118708, Value(shut3_118712)}, 2))}; invoke(t289800, NM(638), SITE(195734), t289801, uint32_t(3)); }); });
}
// function 183698
Value w21963(const Call& c) { (void)c;      
return Value(1.0);
}
// wetOf 183709
Value w21965(const Call& c) { Globals& G = *now_; (void)c;     Value stamp3_118767 = c[0]; Value w_118768 = c[1]; 
double r4_118769 = Jmod(std::fabs((std::sin(((num(stamp3_118767) * 127.1) + 3.3)) * 9973.0)), 1.0); Value z_118770 = ({ const Value t289895[] = {w_118768}; call(G.season4_6335, undefined, t289895, uint32_t(1)); });
return Value((equal(z_118770, TX(4372)) ? ((r4_118769 < 0.3) ? 2.0 : ((r4_118769 < 0.45) ? 1.0 : ((r4_118769 < 0.55) ? 3.0 : 0.0))) : (equal(z_118770, TX(4374)) ? ((r4_118769 < 0.14) ? 1.0 : 0.0) : ((r4_118769 < 0.34) ? 1.0 : ((r4_118769 < 0.44) ? 3.0 : 0.0)))));
}
// hush 183978
Value w21990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118855 = c[0]; 
Value q2_118856 = ({ const Value t290186 = get(self, NM(220), SITE(196072)); ({ const Value t290187[] = {who3_118855}; invoke(t290186, NM(75), SITE(196073), t290187, uint32_t(1)); }); });
if (!truthy(q2_118856)) {
return undefined;
}
(void)({ const Value t290188 = get(self, NM(220), SITE(196074)); ({ const Value t290189[] = {who3_118855}; invoke(t290188, NM(115), SITE(196075), t290189, uint32_t(1)); }); });
{ try {
Value t_118857 = get(get(self, NM(2220), SITE(196076)), NM(4048), SITE(196077));
(void)({ const Value t290191 = get(get(q2_118856, NM(296), SITE(196078)), NM(886), SITE(196079)); ({ const Value t290192[] = {Value(0.0), t_118857, Value(0.02)}; invoke(t290191, NM(4050), SITE(196080), t290192, uint32_t(3)); }); });
(void)({ const Value t290193 = get(q2_118856, NM(103), SITE(196081)); ({ const Value t290194[] = {add(t_118857, Value(0.12))}; invoke(t290193, NM(1159), SITE(196082), t290194, uint32_t(1)); }); });
}
 catch (Thrown& t290190) { (void)t290190; 
} }
return undefined;
}
// fire4 184572
Value w22061(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_119047 = c[0]; Value a2_119048 = c[1]; Value b_119049 = c[2]; 
for (Walk t291000(get(o_119047, NM(210), SITE(196878))); t291000.next();) { Value l_119050 = t291000.now();
if ((less(element(l_119050, 0.0), a2_119048, 1) && less(element(l_119050, 0.0), b_119049, 2))) {
(void)({ const Value t291001 = self; ({ const Value t291002[] = {element(l_119050, 1.0), element(l_119050, 2.0)}; invoke(t291001, NM(49), SITE(196879), t291002, uint32_t(2)); }); });
}
}
return undefined;
}
// function 184874
Value w22115(const Call& c) { (void)c;   const Value G23_119158 = c.fn->held_()[0]; const double up6_119166 = num(c.fn->held_()[1]);  Value p2_119213 = c[0]; 
return ({ const Value t291679 = p2_119213; ({ const Value t291680[] = {get(G23_119158, NM(2149), SITE(197529)), Value(0.0), Value(function(w22116, "", 1, {Value(up6_119166), G23_119158}, 2))}; invoke(t291679, NM(638), SITE(197530), t291680, uint32_t(3)); }); });
}
// at 185129
Value w22167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_119358 = c[0]; 
return (truthy(({ const Value t292049 = ({ const Value t292048 = who3_119358; !truthy(t292048) ? t292048 : Value(!equal(who3_119358, TX(3155))); }); !truthy(t292049) ? t292049 : element(G.ROOM17_6371, who3_119358); })) ? who3_119358 : (truthy(({ const Value t292047 = get(G.ROOM17_6371, NM(690), SITE(197917)); !truthy(t292047) ? t292047 : Value((equal(who3_119358, TX(3155)) || equal(get(self, NM(647), SITE(197918)), TX(3160)))); })) ? TX(3336) : get(self, NM(647), SITE(197916))));
}
// function 185177
Value w22184(const Call& c) { (void)c;   const Value id_119394 = c.fn->held_()[0];  Value c3_119409 = c[0]; 
return Value(({ Value t292194 = get(c3_119409, NM(80), SITE(198048)); equal(t292194, Value(num(id_119394))); }));
}
// function 185334
Value w22202(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119453 = c.fn->held_()[0]; const Value l_119454 = c.fn->held_()[1];  Value p2_119456 = c[0]; 
(void)({ const Value t292308 = p2_119456; ({ const Value t292309[] = {Value(((-num(w_119453)) / 2.0)), Value(0.0), w_119453, Value(0.3), TX(17371), G.INK15_6385, Value(0.01)}; invoke(t292308, NM(61), SITE(198180), t292309, uint32_t(7)); }); });
(void)({ const Value t292310 = l_119454; ({ const Value t292311[] = {Value(function(w22203, "", 2, {p2_119456}, 2))}; invoke(t292310, NM(21), SITE(198181), t292311, uint32_t(1)); }); });
return undefined;
}
// hen 186006
Value w22313(const Call& c) { Globals& G = *now_; (void)c;     Value p_119707 = c[0]; Value a2_119708 = c[1]; Value b_119709 = c[2]; Value o_119710 = c[3]; 
return ({ const Value t292922[] = {p_119707, a2_119708, b_119709, Value(function(w22314, "", 2, {o_119710}, 2))}; call(G.px2_6449, undefined, t292922, uint32_t(4)); });
}
// tree5 186038
Value w22324(const Call& c) { (void)c;     Value p_119759 = c[0]; Value x_119760 = c[1]; Value y_119761 = c[2]; Value h4_119762 = c[3]; Value R6_119763 = c[4]; 
Box* arm3_119764 = box();
arm3_119764->v = Value(function(w22325, "arm3", 5, {p_119759, Value(reinterpret_cast<uint64_t>(arm3_119764), 0), R6_119763}, 2));
(void)({ const Value t292975[] = {x_119760, y_119761, Value((num(h4_119762) * 0.3)), Value((M_PI / 2.0)), Value((num(h4_119762) * 0.032))}; call(arm3_119764->v, undefined, t292975, uint32_t(5)); });
return undefined;
}
// base 186208
Value w22342(const Call& c) { Globals& G = *now_; (void)c;     Value p_119865 = c[0]; Value b_119866 = c[1]; 
Value R6_119867 = ({ const Value t293175[] = {Value(41.0)}; call(G.rng7_6443, undefined, t293175, uint32_t(1)); });
(void)({ const Value t293176[] = {p_119865, b_119866}; call(G.sky_6454, undefined, t293176, uint32_t(2)); });
(void)({ const Value t293177 = get(p_119865, NM(7), SITE(198765)); invoke(t293177, NM(119), SITE(198766), nullptr, uint32_t(0)); });
(void)({ const Value t293178 = get(p_119865, NM(7), SITE(198767)); ({ const Value t293179[] = {element(b_119866, 0.0), Value(0.0)}; invoke(t293178, NM(326), SITE(198768), t293179, uint32_t(2)); }); });
{ Value a2_119872 = element(b_119866, 0.0);
for (; ({ Value t293181 = a2_119872; less(t293181, add(element(b_119866, 1.0), Value(0.3)), 2); }); (void)(a2_119872 = add(a2_119872, Value(0.3)))) {
(void)({ const Value t293182 = get(p_119865, NM(7), SITE(198769)); ({ const Value t293183[] = {a2_119872, Value(({ double t293185 = ({ double t293184 = (1.9 + (0.5 * std::sin(((num(a2_119872) * 0.31) + 1.0)))); (t293184 + (0.16 * std::sin((num(a2_119872) * 1.3)))); }); (t293185 + (0.05 * num(call(R6_119867, undefined, nullptr, uint32_t(0))))); }))}; invoke(t293182, NM(276), SITE(198770), t293183, uint32_t(2)); }); });
} }
(void)({ const Value t293186 = get(p_119865, NM(7), SITE(198771)); ({ const Value t293187[] = {add(element(b_119866, 1.0), Value(0.3)), Value(0.0)}; invoke(t293186, NM(276), SITE(198772), t293187, uint32_t(2)); }); });
(void)({ const Value t293188 = get(p_119865, NM(7), SITE(198773)); invoke(t293188, NM(277), SITE(198774), nullptr, uint32_t(0)); });
(void)({ const Value t293189 = TX(17480); set(get(p_119865, NM(7), SITE(198775)), NM(27), t293189, SITE(198776)); t293189; });
(void)({ const Value t293190 = get(p_119865, NM(7), SITE(198777)); invoke(t293190, NM(204), SITE(198778), nullptr, uint32_t(0)); });
if (less(element(b_119866, 1.0), Value(9.0), 1)) {
(void)({ const Value t293191[] = {p_119865, Value(9.1), Value(0.0), Value(5.4), R6_119867}; call(G.tree5_6457, undefined, t293191, uint32_t(5)); });
}
if (less(element(b_119866, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t293192[] = {p_119865, Value((-8.2)), Value(0.0), Value(6.0), R6_119867}; call(G.tree5_6457, undefined, t293192, uint32_t(5)); });
}
double A3_119868 = (-6.1); double B14_119869 = 7.3; double E2_119870 = 3.55;
(void)({ const Value t293193[] = {p_119865, Value(A3_119868), Value(G.FLOOR4_6470), Value((B14_119869 - A3_119868)), Value((E2_119870 - G.FLOOR4_6470)), Value(0.22), TX(17481), R6_119867, Value(0.3)}; call(G.planks2_6453, undefined, t293193, uint32_t(9)); });
(void)({ const Value t293194 = p_119865; ({ const Value t293195[] = {Value(A3_119868), Value(G.FLOOR4_6470), Value((B14_119869 - A3_119868)), Value(0.42), TX(17482), Value(0.0)}; invoke(t293194, NM(61), SITE(198779), t293195, uint32_t(6)); }); });
{ double a2_119873 = A3_119868;
for (; (a2_119873 < B14_119869); (void)(a2_119873 = ({ double t293196 = a2_119873; (t293196 + (0.4 + (0.2 * num(call(R6_119867, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t293198 = p_119865; ({ const Value t293199[] = {listed({listed({Value(a2_119873), Value(({ double t293200 = G.FLOOR4_6470; (t293200 + (less(call(R6_119867, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_119873), Value(({ double t293201 = G.FLOOR4_6470; (t293201 + (less(call(R6_119867, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(17483), Value(0.016)}; invoke(t293198, NM(117), SITE(198780), t293199, uint32_t(3)); }); });
} }
(void)({ const Value t293202 = p_119865; ({ const Value t293203[] = {listed({listed({Value(A3_119868), Value((G.FLOOR4_6470 + 0.2))}), listed({Value(B14_119869), Value((G.FLOOR4_6470 + 0.2))})}), TX(17484), Value(0.014)}; invoke(t293202, NM(117), SITE(198781), t293203, uint32_t(3)); }); });
(void)({ const Value t293204 = p_119865; ({ const Value t293205[] = {listed({listed({Value((A3_119868 - 0.4)), Value((E2_119870 - 0.12))}), listed({Value((B14_119869 + 0.4)), Value((E2_119870 - 0.12))}), listed({Value((B14_119869 - 0.1)), Value(6.1)}), listed({Value((A3_119868 + 0.1)), Value(6.1)})}), TX(17485)}; invoke(t293204, NM(124), SITE(198782), t293205, uint32_t(2)); }); });
{ double y_119874 = E2_119870; double i_119875 = 0.0;
for (; (y_119874 < 6.05); (void)(y_119874 = (y_119874 + 0.24)), (i_119875 = (i_119875 + 1.0))) {
{
double q2_119876 = (((y_119874 - E2_119870) / 2.6) * 0.45);
(void)({ const Value t293207 = p_119865; ({ const Value t293208[] = {listed({listed({Value(((A3_119868 - 0.4) + q2_119876)), Value(y_119874)}), listed({Value(((B14_119869 + 0.4) - q2_119876)), Value(y_119874)})}), TX(17486), Value(0.02)}; invoke(t293207, NM(117), SITE(198783), t293208, uint32_t(3)); }); });
{ double a2_119877 = (((A3_119868 - 0.3) + q2_119876) + (double(i32(i_119875) & i32(1.0)) * 0.13));
for (; (a2_119877 < ((B14_119869 + 0.3) - q2_119876)); (void)(a2_119877 = (a2_119877 + 0.26))) {
if ((({ double t293210 = a2_119877; (t293210 > (num(element(b_119866, 0.0)) - 0.3)); }) && ({ double t293211 = a2_119877; less(Value(t293211), add(element(b_119866, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t293212 = p_119865; ({ const Value t293213[] = {listed({listed({Value(a2_119877), Value(y_119874)}), listed({Value(a2_119877), Value((y_119874 + 0.22))})}), TX(17487), Value(0.012)}; invoke(t293212, NM(117), SITE(198784), t293213, uint32_t(3)); }); });
if (less(call(R6_119867, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t293214 = p_119865; ({ const Value t293215[] = {Value((a2_119877 + 0.02)), Value((y_119874 + 0.02)), Value(0.22), Value(0.2), (less(call(R6_119867, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17488) : TX(17489)), Value(0.0)}; invoke(t293214, NM(61), SITE(198785), t293215, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t293216 = p_119865; ({ const Value t293217[] = {Value((A3_119868 - 0.45)), Value((E2_119870 - 0.2)), Value(((B14_119869 - A3_119868) + 0.9)), Value(0.1), TX(5771)}; invoke(t293216, NM(61), SITE(198786), t293217, uint32_t(5)); }); });
(void)({ const Value t293218 = p_119865; ({ const Value t293219[] = {listed({listed({Value((B14_119869 + 0.1)), Value((E2_119870 - 0.16))}), listed({Value((B14_119869 + 0.1)), Value(0.3)})}), TX(5771), Value(0.09)}; invoke(t293218, NM(496), SITE(198787), t293219, uint32_t(3)); }); });
if (less(element(b_119866, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t293220 = p_119865; ({ const Value t293221[] = {Value((B14_119869 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(17490), Value(1.0), Value(0.06)}; invoke(t293220, NM(61), SITE(198788), t293221, uint32_t(7)); }); });
for (Walk t293222(listed({Value(0.0), Value(0.32), Value(0.56)})); t293222.next();) { Value y_119878 = t293222.now();
(void)({ const Value t293223 = p_119865; ({ const Value t293224[] = {listed({listed({Value((B14_119869 - 0.1)), y_119878}), listed({Value((B14_119869 + 0.65)), y_119878})}), TX(17491), Value(0.03)}; invoke(t293223, NM(117), SITE(198789), t293224, uint32_t(3)); }); });
}
}
}
(void)({ const Value t293225 = p_119865; ({ const Value t293226[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293227 = G.D1_6468; (t293227 - G.D0_6467); })), Value(({ double t293228 = G.DH2_6469; (t293228 - G.FLOOR4_6470); })), TX(12279), Value(0.0)}; invoke(t293225, NM(61), SITE(198790), t293226, uint32_t(6)); }); });
(void)({ const Value t293229[] = {p_119865, Value(G.D0_6467), Value(0.3), Value(({ double t293230 = G.D1_6468; (t293230 - G.D0_6467); })), Value((G.DH2_6469 - 0.3)), Value(0.19), TX(17492), R6_119867, Value(0.26)}; call(G.planks2_6453, undefined, t293229, uint32_t(9)); });
(void)({ const Value t293231 = p_119865; ({ const Value t293232[] = {Value(G.D0_6467), Value(G.FLOOR4_6470), Value(({ double t293233 = G.D1_6468; (t293233 - G.D0_6467); })), Value(0.48), ({ const Value t293234 = p_119865; ({ const Value t293235[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR4_6470), listed({Value(0.0), TX(17493)}), listed({Value(1.0), TX(17494)})}; invoke(t293234, NM(127), SITE(198791), t293235, uint32_t(6)); }); }), Value(0.0)}; invoke(t293231, NM(61), SITE(198792), t293232, uint32_t(6)); }); });
{ double i_119879 = 0.0;
for (; (i_119879 < 190.0); (i_119879 = (i_119879 + 1.0))) {
{
Value a2_119880 = ({ const Value t293237[] = {Value(G.D0_6467), Value(G.D1_6468), call(R6_119867, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t293237, uint32_t(3)); }); double y_119881 = ({ double t293238 = G.FLOOR4_6470; (t293238 + (num(call(R6_119867, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_119882 = ((num(call(R6_119867, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t293239 = p_119865; ({ const Value t293240[] = {listed({listed({a2_119880, Value(y_119881)}), listed({add(a2_119880, Value((0.13 * std::cos(d_119882)))), Value((y_119881 + (0.03 * std::sin((d_119882 * 5.0)))))})}), ({ Value t293241 = listed({TX(17495), TX(17496), TX(17497)}); element(t293241, double(i32((num(call(R6_119867, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t293239, NM(117), SITE(198793), t293240, uint32_t(3)); }); });
}
} }
(void)({ const Value t293242 = p_119865; ({ const Value t293243[] = {Value(G.D0_6467), Value(1.86), Value(({ double t293244 = G.D1_6468; (t293244 - G.D0_6467); })), Value(0.13), TX(17498)}; invoke(t293242, NM(61), SITE(198794), t293243, uint32_t(5)); }); });
for (Walk t293245(listed({Value((-1.5)), Value(1.2)})); t293245.next();) { Value a2_119883 = t293245.now();
{
(void)({ const Value t293246 = p_119865; ({ const Value t293247[] = {a2_119883, Value(0.3), Value(0.15), Value(2.6), TX(17499)}; invoke(t293246, NM(61), SITE(198795), t293247, uint32_t(5)); }); });
(void)({ const Value t293248 = p_119865; ({ const Value t293249[] = {listed({listed({add(a2_119883, Value(0.15)), Value(1.9)}), listed({add(a2_119883, Value(0.6)), Value(2.6)})}), TX(17499), Value(0.1)}; invoke(t293248, NM(117), SITE(198796), t293249, uint32_t(3)); }); });
}
}
(void)({ const Value t293250 = p_119865; ({ const Value t293251[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(17500)}; invoke(t293250, NM(61), SITE(198797), t293251, uint32_t(5)); }); });
if (truthy(G.tins_2476)) { (void)({ const Value t293252 = p_119865; ({ const Value t293253[] = {Value((-2.4)), Value(2.04), Value(function(w22343, "", 1, {}, 2))}; invoke(t293252, NM(638), SITE(198798), t293253, uint32_t(3)); }); });
 }
(void)({ const Value t293254 = p_119865; ({ const Value t293255[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(17501), Value(0.035)}; invoke(t293254, NM(117), SITE(198799), t293255, uint32_t(3)); }); });
for (Walk t293256(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t293256.next();) { Value d_119885 = t293256.now();
(void)({ const Value t293257 = p_119865; ({ const Value t293258[] = {listed({listed({Value(((-0.72) + (num(d_119885) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_119885), Value(0.98)})}), TX(12100), Value(0.014)}; invoke(t293257, NM(117), SITE(198800), t293258, uint32_t(3)); }); });
}
(void)({ const Value t293259 = p_119865; ({ const Value t293260[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(12100), Value(0.022)}; invoke(t293259, NM(117), SITE(198801), t293260, uint32_t(3)); }); });
(void)({ const Value t293261 = p_119865; ({ const Value t293262[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6437, TX(17502), Value(0.06)}; invoke(t293261, NM(275), SITE(198802), t293262, uint32_t(7)); }); });
(void)({ const Value t293263 = p_119865; ({ const Value t293264[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU83_6437, TX(12279), Value(0.03)}; invoke(t293263, NM(275), SITE(198803), t293264, uint32_t(7)); }); });
(void)({ const Value t293265 = p_119865; ({ const Value t293266[] = {Value(2.35), Value(2.22), Value(function(w22344, "", 1, {}, 2))}; invoke(t293265, NM(638), SITE(198804), t293266, uint32_t(3)); }); });

(void)f22345(2.72, 0.2, p_119865, R6_119867);
(void)f22345(2.82, 0.66, p_119865, R6_119867);
(void)f22345(1.95, 0.22, p_119865, R6_119867);
(void)({ const Value t293267 = p_119865; ({ const Value t293268[] = {Value((G.D0_6467 - 3.3)), Value((G.DH2_6469 + 0.1)), Value((({ double t293269 = G.D1_6468; (t293269 - G.D0_6467); }) + 6.6)), Value(0.09), TX(6765)}; invoke(t293267, NM(61), SITE(198805), t293268, uint32_t(5)); }); });
for (Walk t293270(listed({listed({Value((G.D0_6467 - 3.25)), Value(3.15)}), listed({Value((G.D1_6468 + 0.1)), Value(3.15)})})); t293270.next();) { const Value t293271 = listOf(t293270.now()); Value a2_119893 = element(t293271, 0.0); Value w_119894 = element(t293271, 1.0);
{
(void)({ const Value t293272[] = {p_119865, a2_119893, Value((G.FLOOR4_6470 + 0.08)), w_119894, Value((G.DH2_6469 - 0.02)), Value(0.24), TX(17503), R6_119867, Value(0.25)}; call(G.planks2_6453, undefined, t293272, uint32_t(9)); });
for (Walk t293273(listed({listed({Value(0.06), Value(0.16), Value((num(w_119894) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_119894) - 0.06)), Value(2.76)})})); t293273.next();) { const Value t293274 = listOf(t293273.now()); Value c2_119895 = element(t293274, 0.0); Value d_119896 = element(t293274, 1.0); Value e_119897 = element(t293274, 2.0); Value f3_119898 = element(t293274, 3.0);
(void)({ const Value t293275 = p_119865; ({ const Value t293276[] = {listed({listed({add(a2_119893, c2_119895), d_119896}), listed({add(a2_119893, e_119897), f3_119898})}), TX(17504), Value(0.11)}; invoke(t293275, NM(117), SITE(198806), t293276, uint32_t(3)); }); });
}
for (Walk t293277(listed({Value(0.02), Value(1.46), Value(2.78)})); t293277.next();) { Value y_119899 = t293277.now();
(void)({ const Value t293278 = p_119865; ({ const Value t293279[] = {a2_119893, Value((num(y_119899) - 0.05)), w_119894, Value(0.13), TX(17504), TX(17505), Value(0.0), Value(0.01)}; invoke(t293278, NM(61), SITE(198807), t293279, uint32_t(8)); }); });
}
for (Walk t293280(listed({Value(0.5), Value((num(w_119894) - 0.5))})); t293280.next();) { Value q2_119900 = t293280.now();
{
(void)({ const Value t293281 = p_119865; ({ const Value t293282[] = {Value((num(add(a2_119893, q2_119900)) - 0.03)), Value((G.DH2_6469 - 0.08)), Value(0.06), Value(0.24), TX(4291)}; invoke(t293281, NM(61), SITE(198808), t293282, uint32_t(5)); }); });
(void)({ const Value t293283 = p_119865; ({ const Value t293284[] = {add(a2_119893, q2_119900), Value((G.DH2_6469 + 0.16)), Value(0.07), TX(1843)}; invoke(t293283, NM(171), SITE(198809), t293284, uint32_t(4)); }); });
}
}
}
}
for (Walk t293285(listed({Value((G.D0_6467 - 0.1)), Value((G.D1_6468 - 0.04))})); t293285.next();) { Value a2_119901 = t293285.now();
(void)({ const Value t293286 = p_119865; ({ const Value t293287[] = {a2_119901, Value(G.FLOOR4_6470), Value(0.14), Value((G.DH2_6469 + 0.16)), TX(17506)}; invoke(t293286, NM(61), SITE(198810), t293287, uint32_t(5)); }); });
}
(void)({ const Value t293288 = p_119865; ({ const Value t293289[] = {Value((G.D0_6467 - 0.1)), Value((G.DH2_6469 - 0.02)), Value((({ double t293290 = G.D1_6468; (t293290 - G.D0_6467); }) + 0.2)), Value(0.14), TX(17506)}; invoke(t293288, NM(61), SITE(198811), t293289, uint32_t(5)); }); });
(void)({ const Value t293291[] = {p_119865, b_119866, Value(G.FLOOR4_6470), TX(17507), TX(17508), R6_119867, Value(20.0)}; call(G.wet6_6455, undefined, t293291, uint32_t(7)); });
for (Walk t293292(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t293292.next();) { Value y_119902 = t293292.now();
(void)({ const Value t293293 = p_119865; ({ const Value t293294[] = {({ const Value t293295 = global(NM(122), SITE(198812)); ({ const Value t293296[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w22346, "", 2, {b_119866, y_119902}, 2))}; invoke(t293295, NM(123), SITE(198813), t293296, uint32_t(2)); }); }), TX(17509), Value(0.1)}; invoke(t293293, NM(117), SITE(198814), t293294, uint32_t(3)); }); });
}
(void)({ const Value t293297[] = {p_119865, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools4_6456, undefined, t293297, uint32_t(2)); });
if (less(element(b_119866, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t293298 = p_119865; ({ const Value t293299[] = {Value(8.75), Value((-0.35)), Value(function(w22347, "", 1, {}, 2))}; invoke(t293298, NM(638), SITE(198815), t293299, uint32_t(3)); }); });
}
}
if (less(element(b_119866, 0.0), Value((-7.0)), 0)) {
{
for (Walk t293300(listed({Value(0.35), Value(0.75), Value(1.1)})); t293300.next();) { Value y_119906 = t293300.now();
(void)({ const Value t293301 = p_119865; ({ const Value t293302[] = {Value((-10.6)), y_119906, Value(4.1), Value(0.08), TX(17510)}; invoke(t293301, NM(61), SITE(198816), t293302, uint32_t(5)); }); });
}
for (Walk t293303(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t293303.next();) { Value a2_119907 = t293303.now();
(void)({ const Value t293304 = p_119865; ({ const Value t293305[] = {a2_119907, Value((-0.2)), Value(0.12), Value(1.5), TX(17510)}; invoke(t293304, NM(61), SITE(198817), t293305, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at19 187061
Value f22450(Value s2_120280, Value fx2_120281, Value fy2_120282, double X_120283, double Y_120284) { 
return made(SHAPE(3076), {s2_120280, Value((X_120283 - (num(fx2_120281) * num(s2_120280)))), Value((Y_120284 - (num(fy2_120282) * num(s2_120280))))});
}
// table 187157
Value w22458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294604 = self; needObject(t294604); Value L5_120335 = get(t294604, NM(207), SITE(199859)); Value w_120336 = get(t294604, NM(4), SITE(199860)); Value h4_120337 = get(t294604, NM(140), SITE(199861)); Value pd_120338 = get(t294604, NM(4207), SITE(199862)); double H7_120339 = (num(h4_120337) - num(get(L5_120335, NM(807), SITE(199863)))); Value c2_120340 = ({ const Value t294605 = self; ({ const Value t294606[] = {Value((num(w_120336) * num(pd_120338))), Value(((H7_120339 + 2.0) * num(pd_120338)))}; invoke(t294605, NM(1626), SITE(199864), t294606, uint32_t(2)); }); }); Value x_120341 = ({ const Value t294607 = c2_120340; ({ const Value t294608[] = {TX(20)}; invoke(t294607, NM(43), SITE(199865), t294608, uint32_t(1)); }); }); Value R6_120342 = ({ const Value t294609[] = {Value(11.0)}; call(G.rng8_6502, undefined, t294609, uint32_t(1)); }); double vx_120343 = (num(w_120336) / 2.0); double hz_120344 = ({ Value t294610 = get(L5_120335, NM(2706), SITE(199866)); (num(t294610) - num(get(L5_120335, NM(807), SITE(199867)))); });
(void)({ const Value t294611 = x_120341; ({ const Value t294612[] = {pd_120338, pd_120338}; invoke(t294611, NM(188), SITE(199868), t294612, uint32_t(2)); }); });
(void)({ const Value t294613 = x_120341; ({ const Value t294614[] = {Value(0.0), Value(2.0)}; invoke(t294613, NM(187), SITE(199869), t294614, uint32_t(2)); }); });
(void)({ const Value t294615 = TX(17644); set(x_120341, NM(27), t294615, SITE(199870)); t294615; });
(void)({ const Value t294616 = x_120341; ({ const Value t294617[] = {Value(0.0), Value(0.0), w_120336, Value(H7_120339)}; invoke(t294616, NM(46), SITE(199871), t294617, uint32_t(4)); }); });
double n3_120346 = (truthy(get(self, NM(433), SITE(199872))) ? 15.0 : 9.0); double W9_120347 = ((num(w_120336) * 1.9) / n3_120346);
{ double i_120353 = (-1.0);
for (; (i_120353 <= n3_120346); (i_120353 = (i_120353 + 1.0))) {
{
double a2_120354 = ({ double t294619 = (vx_120343 - (num(w_120336) * 0.95)); (t294619 + (i_120353 * W9_120347)); }); double b_120355 = (a2_120354 + W9_120347);
(void)({ const Value t294620 = x_120341; invoke(t294620, NM(119), SITE(199873), nullptr, uint32_t(0)); });
(void)({ const Value t294621 = x_120341; ({ const Value t294622[] = {Value(f22459(a2_120354, 0.0, vx_120343, hz_120344, H7_120339)), Value(0.0)}; invoke(t294621, NM(326), SITE(199874), t294622, uint32_t(2)); }); });
(void)({ const Value t294623 = x_120341; ({ const Value t294624[] = {Value(f22459(b_120355, 0.0, vx_120343, hz_120344, H7_120339)), Value(0.0)}; invoke(t294623, NM(276), SITE(199875), t294624, uint32_t(2)); }); });
(void)({ const Value t294625 = x_120341; ({ const Value t294626[] = {Value(f22459(b_120355, H7_120339, vx_120343, hz_120344, H7_120339)), Value(H7_120339)}; invoke(t294625, NM(276), SITE(199876), t294626, uint32_t(2)); }); });
(void)({ const Value t294627 = x_120341; ({ const Value t294628[] = {Value(f22459(a2_120354, H7_120339, vx_120343, hz_120344, H7_120339)), Value(H7_120339)}; invoke(t294627, NM(276), SITE(199877), t294628, uint32_t(2)); }); });
(void)({ const Value t294629 = x_120341; invoke(t294629, NM(277), SITE(199878), nullptr, uint32_t(0)); });
(void)({ const Value t294632 = glue({TX(218), (less(call(R6_120342, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17645) : TX(17646)), TX(1), ({ const Value t294630 = Value((0.05 + (0.16 * num(call(R6_120342, undefined, nullptr, uint32_t(0)))))); ({ const Value t294631[] = {Value(3.0)}; invoke(t294630, NM(437), SITE(199879), t294631, uint32_t(1)); }); }), TX(22)}); set(x_120341, NM(27), t294632, SITE(199880)); t294632; });
(void)({ const Value t294633 = x_120341; invoke(t294633, NM(204), SITE(199881), nullptr, uint32_t(0)); });
{ double g_120356 = 0.0;
for (; (g_120356 < 9.0); (g_120356 = (g_120356 + 1.0))) {
{
double u_120357 = (a2_120354 + (W9_120347 * num(call(R6_120342, undefined, nullptr, uint32_t(0))))); double y12_120358 = ((H7_120339 * num(call(R6_120342, undefined, nullptr, uint32_t(0)))) * 0.8); double y2_120359 = (y12_120358 + (H7_120339 * (0.15 + (0.4 * num(call(R6_120342, undefined, nullptr, uint32_t(0))))))); double s2_120360 = ((W9_120347 * 0.05) * (num(call(R6_120342, undefined, nullptr, uint32_t(0))) - 0.5));
(void)({ const Value t294637 = glue({TX(17647), ({ const Value t294635 = Value((0.1 + (0.18 * num(call(R6_120342, undefined, nullptr, uint32_t(0)))))); ({ const Value t294636[] = {Value(3.0)}; invoke(t294635, NM(437), SITE(199882), t294636, uint32_t(1)); }); }), TX(22)}); set(x_120341, NM(289), t294637, SITE(199883)); t294637; });
(void)({ const Value t294638 = add(Value(0.7), call(R6_120342, undefined, nullptr, uint32_t(0))); set(x_120341, NM(290), t294638, SITE(199884)); t294638; });
(void)({ const Value t294639 = x_120341; invoke(t294639, NM(119), SITE(199885), nullptr, uint32_t(0)); });
(void)({ const Value t294640 = x_120341; ({ const Value t294641[] = {Value(f22459(u_120357, y12_120358, vx_120343, hz_120344, H7_120339)), Value(y12_120358)}; invoke(t294640, NM(326), SITE(199886), t294641, uint32_t(2)); }); });
(void)({ const Value t294642 = x_120341; ({ const Value t294643[] = {Value(f22459((u_120357 + (s2_120360 * 3.0)), ((y12_120358 + y2_120359) / 2.0), vx_120343, hz_120344, H7_120339)), Value(((y12_120358 + y2_120359) / 2.0)), Value(f22459((u_120357 + s2_120360), y2_120359, vx_120343, hz_120344, H7_120339)), Value(y2_120359)}; invoke(t294642, NM(327), SITE(199887), t294643, uint32_t(4)); }); });
(void)({ const Value t294644 = x_120341; invoke(t294644, NM(291), SITE(199888), nullptr, uint32_t(0)); });
}
} }
if (less(call(R6_120342, undefined, nullptr, uint32_t(0)), Value(0.4), 0)) {
{
double y2_120361 = (H7_120339 * (0.1 + (0.7 * num(call(R6_120342, undefined, nullptr, uint32_t(0)))))); double u_120362 = (a2_120354 + (W9_120347 * (0.3 + (0.4 * num(call(R6_120342, undefined, nullptr, uint32_t(0)))))));
(void)({ const Value t294645 = TX(17648); set(x_120341, NM(27), t294645, SITE(199889)); t294645; });
(void)({ const Value t294646 = x_120341; invoke(t294646, NM(119), SITE(199890), nullptr, uint32_t(0)); });
(void)({ const Value t294647 = x_120341; ({ const Value t294648[] = {Value(f22459(u_120362, y2_120361, vx_120343, hz_120344, H7_120339)), Value(y2_120361), Value(5.0), Value(2.6), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294647, NM(324), SITE(199891), t294648, uint32_t(7)); }); });
(void)({ const Value t294649 = x_120341; invoke(t294649, NM(204), SITE(199892), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t294650 = TX(17649); set(x_120341, NM(289), t294650, SITE(199893)); t294650; });
(void)({ const double t294651 = 1.3; set(x_120341, NM(290), Value(t294651), SITE(199894)); t294651; });
(void)({ const Value t294652 = x_120341; invoke(t294652, NM(119), SITE(199895), nullptr, uint32_t(0)); });
(void)({ const Value t294653 = x_120341; ({ const Value t294654[] = {Value(f22459(a2_120354, 0.0, vx_120343, hz_120344, H7_120339)), Value(0.0)}; invoke(t294653, NM(326), SITE(199896), t294654, uint32_t(2)); }); });
(void)({ const Value t294655 = x_120341; ({ const Value t294656[] = {Value(f22459(a2_120354, H7_120339, vx_120343, hz_120344, H7_120339)), Value(H7_120339)}; invoke(t294655, NM(276), SITE(199897), t294656, uint32_t(2)); }); });
(void)({ const Value t294657 = x_120341; invoke(t294657, NM(291), SITE(199898), nullptr, uint32_t(0)); });
}
} }
for (Walk t294658(listed({listed({Value(0.86), Value(0.13), Value(13.0)}), listed({Value(0.2), Value(0.2), Value(11.0)})})); t294658.next();) { const Value t294659 = listOf(t294658.now()); Value a2_120363 = element(t294659, 0.0); Value y2_120364 = element(t294659, 1.0); Value r4_120365 = element(t294659, 2.0);
{
(void)({ const Value t294660 = TX(17650); set(x_120341, NM(289), t294660, SITE(199899)); t294660; });
(void)({ const double t294661 = 1.8; set(x_120341, NM(290), Value(t294661), SITE(199900)); t294661; });
(void)({ const Value t294662 = x_120341; invoke(t294662, NM(119), SITE(199901), nullptr, uint32_t(0)); });
(void)({ const Value t294663 = x_120341; ({ const Value t294664[] = {Value((num(w_120336) * num(a2_120363))), Value((H7_120339 * num(y2_120364))), r4_120365, Value((num(r4_120365) * G.F5_6499)), Value(0.0), Value(0.4), Value(5.6)}; invoke(t294663, NM(324), SITE(199902), t294664, uint32_t(7)); }); });
(void)({ const Value t294665 = x_120341; invoke(t294665, NM(291), SITE(199903), nullptr, uint32_t(0)); });
}
}
Value m3_120348 = ({ const Value t294666 = self; ({ const Value t294667[] = {Value((num(w_120336) / 4.0)), Value((H7_120339 / 4.0))}; invoke(t294666, NM(1626), SITE(199904), t294667, uint32_t(2)); }); }); Value y_120349 = ({ const Value t294668 = m3_120348; ({ const Value t294669[] = {TX(20)}; invoke(t294668, NM(43), SITE(199905), t294669, uint32_t(1)); }); });
(void)({ const Value t294670 = y_120349; ({ const Value t294671[] = {Value(0.25), Value(0.25)}; invoke(t294670, NM(188), SITE(199906), t294671, uint32_t(2)); }); });
(void)({ const Value t294672 = TX(17651); set(y_120349, NM(27), t294672, SITE(199907)); t294672; });
(void)({ const Value t294673 = y_120349; ({ const Value t294674[] = {Value(0.0), Value(0.0), w_120336, Value(H7_120339)}; invoke(t294673, NM(46), SITE(199908), t294674, uint32_t(4)); }); });
(void)({ const Value t294675 = TX(751); set(y_120349, NM(468), t294675, SITE(199909)); t294675; });
double cy_120350 = ({ double t294677 = ({ Value t294676 = get(L5_120335, NM(330), SITE(199910)); (num(t294676) - num(get(L5_120335, NM(807), SITE(199911)))); }); (t294677 - (truthy(get(self, NM(433), SITE(199912))) ? 4.0 : 12.0)); });
(void)({ double t294678 = (num(w_120336) * 0.5); double t294679 = (num(w_120336) * (truthy(get(self, NM(433), SITE(199913))) ? 0.62 : 0.85)); double t294680 = (H7_120339 * (truthy(get(self, NM(433), SITE(199914))) ? 0.82 : 0.62)); f2046(y_120349, Value(t294678), Value(cy_120350), Value(t294679), Value(t294680), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.82)); });
(void)({ double t294681 = (num(w_120336) * 0.5); double t294682 = (num(w_120336) * 0.42); f2046(y_120349, Value(t294681), Value(cy_120350), Value(t294682), Value((H7_120339 * 0.36)), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.34)); });
(void)({ const Value t294683 = TX(2070); set(x_120341, NM(468), t294683, SITE(199915)); t294683; });
(void)({ const Value t294684 = x_120341; ({ const Value t294685[] = {m3_120348, Value(1.0), Value(1.0), Value((num(get(m3_120348, NM(29), SITE(199916))) - 2.0)), Value((num(get(m3_120348, NM(42), SITE(199917))) - 2.0)), Value(0.0), Value(0.0), w_120336, Value(H7_120339)}; invoke(t294684, NM(47), SITE(199918), t294685, uint32_t(9)); }); });
(void)({ const Value t294686 = TX(493); set(x_120341, NM(468), t294686, SITE(199919)); t294686; });
(void)({ const Value t294687 = TX(17652); set(x_120341, NM(27), t294687, SITE(199920)); t294687; });
(void)({ const Value t294688 = x_120341; ({ const Value t294689[] = {Value(0.0), Value((-2.0)), w_120336, Value(2.0)}; invoke(t294688, NM(46), SITE(199921), t294689, uint32_t(4)); }); });
(void)({ const Value t294690 = TX(17653); set(x_120341, NM(27), t294690, SITE(199922)); t294690; });
(void)({ const Value t294691 = x_120341; ({ const Value t294692[] = {Value(0.0), Value(0.0), w_120336, Value(1.0)}; invoke(t294691, NM(46), SITE(199923), t294692, uint32_t(4)); }); });
return made(SHAPE(1035), {c2_120340});
}
// function 187323
Value w22466(const Call& c) { Globals& G = *now_; (void)c;     Value __120430 = c[0]; Value i_120431 = c[1]; 
return listed({({ const Value t294930[] = {Value(1.0), i_120431}; call(G.hash_268, undefined, t294930, uint32_t(2)); }), ({ const Value t294931[] = {Value(2.0), i_120431}; call(G.hash_268, undefined, t294931, uint32_t(2)); }), Value((0.7 + (1.5 * Jpow(num(({ const Value t294932[] = {Value(3.0), i_120431}; call(G.hash_268, undefined, t294932, uint32_t(2)); })), 2.4))))});
}
// M7 187620
Value f22521(Value a3_120697, Value b2_120698, Value up6_120670) { 
return ({ const Value t295409 = a3_120697; ({ const Value t295410[] = {Value(function(w22522, "", 2, {b2_120698, up6_120670}, 2))}; invoke(t295409, NM(16), SITE(200470), t295410, uint32_t(1)); }); });
}
// constructor 187749
Value w22538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_120731 = c[0]; Value name_120732 = c[1]; Value heard_120733 = c[2]; 
(void)({ const Value t295450 = app_120731; set(self, NM(3876), t295450, SITE(200489)); t295450; });
(void)({ const Value t295451 = heard_120733; set(self, NM(2131), t295451, SITE(200490)); t295451; });
Value b_120734 = ({ const Value t295454 = ({ const Value t295452 = global(NM(5), SITE(200491)); ({ const Value t295453[] = {TX(14147)}; invoke(t295452, NM(41), SITE(200492), t295453, uint32_t(1)); }); }); set(self, NM(488), t295454, SITE(200493)); t295454; });
(void)({ const Value t295455 = TX(14147); set(b_120734, NM(199), t295455, SITE(200494)); t295455; });
(void)({ const Value t295456 = name_120732; set(b_120734, NM(2566), t295456, SITE(200495)); t295456; });
(void)({ const Value t295457 = TX(17741); set(b_120734, NM(108), t295457, SITE(200496)); t295457; });
(void)({ const Value t295458 = get(b_120734, NM(2618), SITE(200497)); set(self, NM(186), t295458, SITE(200498)); t295458; });
(void)({ const Value t295461 = ({ const Value t295459 = get(self, NM(186), SITE(200499)); ({ const Value t295460[] = {TX(20)}; invoke(t295459, NM(43), SITE(200500), t295460, uint32_t(1)); }); }); set(self, NM(7), t295461, SITE(200501)); t295461; });
(void)({ const double t295462 = 0.0; set(self, NM(174), Value(t295462), SITE(200502)); t295462; });
(void)({ Value t295464; t295464 = ({ const Value t295466 = ({ const Value t295465 = get(global(NM(421), SITE(200503)), NM(5), SITE(200504)); if (t295465.none()) goto L295463; get(t295465, NM(4459), SITE(200505)); }); if (t295466.none()) goto L295463; const Value t295467 = get(t295466, NM(2572), SITE(200506)); if (t295467.none()) goto L295463; ({ const Value t295468[] = {TX(17349), Value(function(w22539, "", 0, {self}, 2))}; call(t295467, t295466, t295468, uint32_t(2)); }); }); L295463: t295464; });
return self;
}
// frame 187791
Value w22546(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_120740 = c[0]; 
if (truthy(({ const Value t295500 = ({ const Value t295499 = ({ const bool t295494 = !truthy(get(get(self, NM(488), SITE(200535)), NM(2017), SITE(200536))); t295494 ? Value(t295494) : get(global(NM(5), SITE(200537)), NM(1167), SITE(200538)); }); truthy(t295499) ? t295499 : ({ Value t295496; t295496 = ({ const Value t295497 = get(self, NM(3876), SITE(200539)); const Value t295498 = get(t295497, NM(3171), SITE(200540)); if (t295498.none()) goto L295495; call(t295498, t295497, nullptr, uint32_t(0)); }); L295495: t295496; }); }); truthy(t295500) ? t295500 : Value(!truthy(get(self, NM(473), SITE(200541)))); }))) {
return undefined;
}
Value w_120741 = get(get(self, NM(186), SITE(200542)), NM(3865), SITE(200543));
if (!truthy(w_120741)) {
return undefined;
}
if ((!equal(w_120741, get(self, NM(4), SITE(200544))) || ({ Value t295501 = get(self, NM(2825), SITE(200545)); !equal(t295501, global(NM(422), SITE(200546))); }))) {
{
(void)({ const Value t295502 = w_120741; set(self, NM(4), t295502, SITE(200547)); t295502; });
(void)({ const Value t295503 = global(NM(422), SITE(200548)); set(self, NM(2825), t295503, SITE(200549)); t295503; });
(void)({ const Value t295504 = null; set(self, NM(456), t295504, SITE(200550)); t295504; });
(void)({ const bool t295505 = true; set(self, NM(1398), Value(t295505), SITE(200551)); t295505; });
}
}
if (truthy(({ const Value t295506 = get(self, NM(1141), SITE(200552)); !truthy(t295506) ? t295506 : get(self, NM(757), SITE(200553)); }))) {
(void)({ const Value t295507 = self; invoke(t295507, NM(1764), SITE(200554), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(1141), SITE(200555)))) {
{
if (truthy(get(self, NM(1398), SITE(200556)))) {
{
(void)({ const bool t295508 = false; set(self, NM(1398), Value(t295508), SITE(200557)); t295508; });
(void)({ const Value t295509 = self; invoke(t295509, NM(451), SITE(200558), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(48), SITE(200559)), Value(0.0), 1)) {
{
(void)({ const Value t295510 = self; const Value t295512 = get(t295510, NM(48), SITE(200560)); const double t295513 = (num(t295512) - num(dt_120740)); set(t295510, NM(48), Value(t295513), SITE(200561)); t295513; });
(void)({ Value t295515; t295515 = ({ const Value t295516 = get(get(self, NM(3876), SITE(200562)), NM(1122), SITE(200563)); if (t295516.none()) goto L295514; ({ const Value t295517[] = {Value(array())}; invoke(t295516, NM(1315), SITE(200564), t295517, uint32_t(1)); }); }); L295514: t295515; });
}
}
return undefined;
}
}
Value wait_120742 = ({ const Value t295519 = add(({ const Value t295518 = get(self, NM(859), SITE(200565)); truthy(t295518) ? t295518 : Value(0.0); }), dt_120740); set(self, NM(859), t295519, SITE(200566)); t295519; });
if (less(wait_120742, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t295520 = 0.0; set(self, NM(859), Value(t295520), SITE(200567)); t295520; });
Value snd_120743 = get(get(self, NM(3876), SITE(200568)), NM(1122), SITE(200569));
(void)({ Value t295522; t295522 = ({ const Value t295523 = snd_120743; if (t295523.none()) goto L295521; ({ const Value t295524[] = {TX(4396), get(self, NM(2131), SITE(200570))}; invoke(t295523, NM(137), SITE(200571), t295524, uint32_t(2)); }); }); L295521: t295522; });
(void)({ const Value t295525 = self; const Value t295527 = get(t295525, NM(174), SITE(200572)); const Value t295528 = add(t295527, Value(Jmin(num(wait_120742), 0.1))); set(t295525, NM(174), t295528, SITE(200573)); t295528; });
(void)({ const bool t295529 = true; set(self, NM(1398), Value(t295529), SITE(200574)); t295529; });
(void)({ const double t295530 = 2.0; set(self, NM(48), Value(t295530), SITE(200575)); t295530; });
while ((({ Value t295531 = get(self, NM(4045), SITE(200576)); less(t295531, lengthOf(get(get(self, NM(892), SITE(200577)), NM(2358), SITE(200578)), SITE(200579)), 0); }) && ({ Value t295534 = element(({ Value t295532 = get(get(self, NM(892), SITE(200580)), NM(2358), SITE(200581)); element(t295532, get(self, NM(4045), SITE(200582))); }), 0.0); less(t295534, ({ Value t295533 = get(self, NM(174), SITE(200583)); add(t295533, Value(G.AHEAD4_6355)); }), 2); }))) {
{
const Value t295540 = listOf(({ Value t295539 = get(get(self, NM(892), SITE(200584)), NM(2358), SITE(200585)); element(t295539, ({ const Value t295535 = self; const double t295537 = num(get(t295535, NM(4045), SITE(200586))); const double t295538 = (t295537 + 1.0); set(t295535, NM(4045), Value(t295538), SITE(200587)); t295537; })); })); Value at19_120744 = element(t295540, 0.0); Value k_120745 = element(t295540, 1.0); Value dB_120746 = element(t295540, 2.0); Value side8_120747 = element(t295540, 3.0); Value t295541 = element(t295540, 4.0); if (t295541.undef()) t295541 = Value(0.0); Value behind6_120748 = t295541; Value till2_120749 = element(t295540, 5.0);
if (truthy(snd_120743)) {
{
(void)({ const Value t295542 = (truthy(behind6_120748) ? TX(3123) : TX(4396)); set(snd_120743, NM(647), t295542, SITE(200588)); t295542; });
(void)({ const Value t295543 = snd_120743; ({ const Value t295544[] = {k_120745, dB_120746, side8_120747, Value(function(w22547, "", 0, {at19_120744, self}, 2)), (truthy(till2_120749) ? Value(function(w22548, "", 0, {till2_120749, self}, 2)) : null), made(SHAPE(3072), {behind6_120748})}; invoke(t295543, NM(1112), SITE(200589), t295544, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t295546; t295546 = ({ const Value t295547 = snd_120743; if (t295547.none()) goto L295545; ({ const Value t295548[] = {Value(array())}; invoke(t295547, NM(1315), SITE(200590), t295548, uint32_t(1)); }); }); L295545: t295546; });
(void)({ const Value t295549 = self; invoke(t295549, NM(1973), SITE(200591), nullptr, uint32_t(0)); });
(void)({ const Value t295550 = self; invoke(t295550, NM(451), SITE(200592), nullptr, uint32_t(0)); });
return undefined;
}
// put 187918
Value w22558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120795 = c[0]; 
Value say6_120796 = glue({(truthy(lengthOf(get(d_120795, NM(2254), SITE(200685)), SITE(200686))) ? add(({ const Value t295661 = ({ const Value t295659 = get(d_120795, NM(2254), SITE(200682)); ({ const Value t295660[] = {Value(function(w22559, "", 1, {d_120795}, 2))}; invoke(t295659, NM(16), SITE(200683), t295660, uint32_t(1)); }); }); ({ const Value t295662[] = {TX(2835)}; invoke(t295661, NM(17), SITE(200684), t295662, uint32_t(1)); }); }), TX(3039)) : TX(2)), TX(17758), ({ const Value t295663 = d_120795; ({ const Value t295664[] = {get(d_120795, NM(219), SITE(200687))}; invoke(t295663, NM(2121), SITE(200688), t295664, uint32_t(1)); }); })});
(void)({ const Value t295665 = get(self, NM(488), SITE(200689)); ({ const Value t295666[] = {TX(64), say6_120796}; invoke(t295665, NM(106), SITE(200690), t295666, uint32_t(2)); }); });
if (({ Value t295670 = ({ Value t295668; t295668 = ({ const Value t295669 = get(self, NM(473), SITE(200691)); if (t295669.none()) goto L295667; get(t295669, NM(221), SITE(200692)); }); L295667: t295668; }); equal(t295670, get(d_120795, NM(221), SITE(200693))); })) {
{
(void)({ const Value t295671 = d_120795; set(self, NM(473), t295671, SITE(200694)); t295671; });
(void)({ const Value t295672 = self; invoke(t295672, NM(1973), SITE(200695), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t295673 = self; ({ const Value t295674[] = {d_120795, ({ Value t295676 = get(d_120795, NM(123), SITE(200696)); f6774(t295676, ({ const Value t295675[] = {get(d_120795, NM(2254), SITE(200697))}; call(G.slipsOf_6539, undefined, t295675, uint32_t(1)); })); }), lengthOf(get(d_120795, NM(2254), SITE(200698)), SITE(200699))}; invoke(t295673, NM(1293), SITE(200700), t295674, uint32_t(3)); }); });
return undefined;
}
// pack 188037
Value w22576(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120855 = c[0]; Value a2_120856 = c[1]; Value b_120857 = c[2]; Value n3_120858 = c[3]; Value held6_120859 = c[4]; 
(void)({ const Value t295879 = p_120855; ({ const Value t295880[] = {Value((num(a2_120856) - 0.078)), b_120857, Value(0.156), Value(0.021), ({ const Value t295881 = p_120855; ({ const Value t295882[] = {Value(0.0), b_120857, Value(0.0), add(b_120857, Value(0.021)), listed({Value(0.0), TX(17792)}), listed({Value(1.0), TX(17793)})}; invoke(t295881, NM(127), SITE(200853), t295882, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t295879, NM(61), SITE(200854), t295880, uint32_t(8)); }); });
{ double i_120860 = 1.0;
for (; (i_120860 < 5.0); (i_120860 = (i_120860 + 1.0))) {
(void)({ const Value t295884 = p_120855; ({ const Value t295885[] = {listed({listed({Value((num(a2_120856) - 0.075)), add(b_120857, Value((i_120860 * 0.0042)))}), listed({add(a2_120856, Value(0.075)), add(b_120857, Value((i_120860 * 0.0042)))})}), TX(17794), Value(0.0008)}; invoke(t295884, NM(117), SITE(200855), t295885, uint32_t(3)); }); });
} }
(void)({ const Value t295886 = p_120855; ({ const Value t295887[] = {Value(({ double t295889 = (num(a2_120856) - 0.012); (t295889 + (truthy(held6_120859) ? 0.0 : ((num(({ const Value t295888[] = {Value(9.0), n3_120858}; call(G.hash_268, undefined, t295888, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120857) - 0.001)), Value(0.02), Value(0.023), TX(17795), TX(17796), Value(0.002), Value(0.001)}; invoke(t295886, NM(61), SITE(200856), t295887, uint32_t(8)); }); });
return undefined;
}
// function 188220
Value w22600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_120929 = c.fn->held_()[0]; const double f3_120933 = num(c.fn->held_()[1]); const double g_120934 = num(c.fn->held_()[2]); const Value y02_120930 = c.fn->held_()[3]; const Value w_120931 = c.fn->held_()[4]; const Value h4_120932 = c.fn->held_()[5];  Value p2_120936 = c[0]; 
(void)({ const Value t296101 = p2_120936; ({ const Value t296102[] = {Value((((num(a2_120929) - f3_120933) - g_120934) + 0.006)), Value((((num(y02_120930) - f3_120933) - g_120934) - 0.008)), add(w_120931, Value((2.0 * (f3_120933 + g_120934)))), add(h4_120932, Value((2.0 * (f3_120933 + g_120934)))), TX(17819), Value(0.0)}; invoke(t296101, NM(61), SITE(201016), t296102, uint32_t(6)); }); });
(void)({ const Value t296103 = p2_120936; ({ const Value t296104[] = {Value(((num(a2_120929) - f3_120933) - g_120934)), Value((num(y02_120930) - f3_120933)), add(w_120931, Value((2.0 * (f3_120933 + g_120934)))), add(add(h4_120932, Value((2.0 * f3_120933))), Value(g_120934)), TX(17638), G.INK20_6545, Value(0.0), Value(0.002)}; invoke(t296103, NM(61), SITE(201017), t296104, uint32_t(8)); }); });
(void)({ const Value t296105 = p2_120936; ({ const Value t296106[] = {Value((num(a2_120929) - g_120934)), Value((num(y02_120930) - g_120934)), add(w_120931, Value((2.0 * g_120934))), add(h4_120932, Value((2.0 * g_120934))), TX(17639), G.INK20_6545, Value(0.0), Value(0.002)}; invoke(t296105, NM(61), SITE(201018), t296106, uint32_t(8)); }); });
(void)({ const Value t296107 = p2_120936; ({ const Value t296108[] = {Value((num(a2_120929) - g_120934)), add(add(y02_120930, h4_120932), Value((g_120934 * 0.6))), add(w_120931, Value((2.0 * g_120934))), Value((g_120934 * 0.4)), TX(17642), Value(0.0)}; invoke(t296107, NM(61), SITE(201019), t296108, uint32_t(6)); }); });
(void)({ const Value t296109 = p2_120936; ({ const Value t296110[] = {add(add(a2_120929, w_120931), Value((g_120934 * 0.25))), add(y02_120930, Value((num(h4_120932) * 0.46))), Value((g_120934 * 0.5)), Value(0.03), TX(17577), G.INK20_6545, Value(0.0), Value(0.0014)}; invoke(t296109, NM(61), SITE(201020), t296110, uint32_t(8)); }); });
(void)({ const Value t296111 = p2_120936; ({ const Value t296112[] = {add(add(a2_120929, w_120931), Value((g_120934 * 0.3))), Value((num(add(y02_120930, Value((num(h4_120932) * 0.46)))) - 0.045)), Value((g_120934 * 0.36)), Value(0.055), TX(432), G.INK20_6545, Value(0.003), Value(0.0014)}; invoke(t296111, NM(61), SITE(201021), t296112, uint32_t(8)); }); });
(void)({ const Value t296113 = p2_120936; ({ const Value t296114[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(17782), Value(0.0)}; invoke(t296113, NM(61), SITE(201022), t296114, uint32_t(6)); }); });
(void)({ const Value t296115 = self; ({ const Value t296116[] = {p2_120936}; invoke(t296115, NM(1868), SITE(201023), t296116, uint32_t(1)); }); });
(void)({ const Value t296117 = self; ({ const Value t296118[] = {p2_120936}; invoke(t296117, NM(4473), SITE(201024), t296118, uint32_t(1)); }); });
(void)({ const Value t296119 = p2_120936; ({ const Value t296120[] = {element(G.NAIL_6554, 0.0), element(G.NAIL_6554, 1.0), Value(0.005), TX(12100), G.INK20_6545, Value(0.0014)}; invoke(t296119, NM(171), SITE(201025), t296120, uint32_t(6)); }); });
(void)({ const Value t296121 = p2_120936; ({ const Value t296122[] = {Value((((num(a2_120929) - f3_120933) - g_120934) - 0.012)), Value((((num(y02_120930) - f3_120933) - g_120934) - 0.006)), add(add(w_120931, Value((2.0 * (f3_120933 + g_120934)))), Value(0.024)), Value(0.02), TX(17641), G.INK20_6545, Value(0.002), Value(0.0018)}; invoke(t296121, NM(61), SITE(201026), t296122, uint32_t(8)); }); });
(void)({ const Value t296123 = p2_120936; ({ const Value t296124[] = {Value(0.66), Value(0.0), Value(function(w22601, "", 1, {}, 2))}; invoke(t296123, NM(638), SITE(201027), t296124, uint32_t(3)); }); });
return undefined;
}
// function 188515
Value w22636(const Call& c) { (void)c;   const Value q2_121126 = c.fn->held_()[0];  Value x_121127 = c[0]; Value k_121128 = c[1]; 
return f959(x_121127, Value(0.0), Value(0.0), k_121128, q2_121126);
}
// walk4 188517
Value w22637(const Call& c) { Globals& G = *now_; (void)c;     Value p_121129 = c[0]; Value t_121130 = c[1]; Value who3_121131 = c[2]; Value way4_121132 = c[3]; Value t296532 = c[4]; if (t296532.undef()) t296532 = Value(object()); Value o_121133 = t296532; 
double i_121134 = 0.0;
while ((({ double t296533 = i_121134; (t296533 < (num(lengthOf(way4_121132, SITE(201278))) - 2.0)); }) && less(element(element(way4_121132, (i_121134 + 1.0)), 0.0), t_121130, 2))) {
(i_121134 = (i_121134 + 1.0));
}
const Value t296534 = listOf(listed({element(way4_121132, i_121134), element(way4_121132, (i_121134 + 1.0))})); Value a2_121135 = element(t296534, 0.0); Value b_121136 = element(t296534, 1.0); Value u_121137 = ({ const Value t296535[] = {Value(({ double t296537 = (num(t_121130) - num(element(a2_121135, 0.0))); (t296537 / Jmax(0.001, ({ Value t296536 = element(b_121136, 0.0); (num(t296536) - num(element(a2_121135, 0.0))); }))); }))}; call(G.clamp64_6568, undefined, t296535, uint32_t(1)); }); Value x_121138 = ({ const Value t296538[] = {element(a2_121135, 1.0), element(b_121136, 1.0), u_121137}; call(G.mix37_6569, undefined, t296538, uint32_t(3)); }); bool on14_121139 = ((less(u_121137, Value(0.0), 1) && less(u_121137, Value(1.0), 0)) && (std::fabs(({ Value t296539 = element(a2_121135, 1.0); (num(t296539) - num(element(b_121136, 1.0))); })) > 0.05)); Value dir_121140 = ((((std::fabs(({ Value t296542 = element(a2_121135, 1.0); (num(t296542) - num(element(b_121136, 1.0))); })) > 0.05) && (on14_121139 || less(u_121137, Value(1.0), 3))) && !truthy(({ const bool t296543 = less(u_121137, Value(1.0), 3); !t296543 ? Value(t296543) : get(o_121133, NM(370), SITE(201280)); }))) ? Value(Jsign(({ Value t296540 = element(b_121136, 1.0); (num(t296540) - num(element(a2_121135, 1.0))); }))) : ({ const Value t296541 = get(o_121133, NM(370), SITE(201279)); truthy(t296541) ? t296541 : Value(1.0); }));
(void)({ const Value t296544[] = {p_121129, x_121138, who3_121131, ({ Obj* t296545 = object(4); t296545->put(NM(174), t_121130); copyInto(t296545, o_121133); t296545->put(NM(370), dir_121140); copyInto(t296545, (on14_121139 ? made(SHAPE(3082), {Value(((num(x_121138) * 4.8) * num(dir_121140))), Value((truthy(get(o_121133, NM(84), SITE(201281))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t296545}; })}; call(G.man2_6577, undefined, t296544, uint32_t(4)); });
return x_121138;
}
// back 188910
Value w22690(const Call& c) { Globals& G = *now_; (void)c;     Value p_121370 = c[0]; 
for (Walk t297106(listed({Value(1.35), Value(3.05)})); t297106.next();) { Value a2_121371 = t297106.now();
(void)({ const Value t297107 = p_121370; ({ const Value t297108[] = {a2_121371, Value(0.0), Value(0.09), Value(1.7), TX(4145)}; invoke(t297107, NM(61), SITE(201503), t297108, uint32_t(5)); }); });
}
(void)({ const Value t297109 = p_121370; ({ const Value t297110[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4043), G.INK21_6567, Value(0.02)}; invoke(t297109, NM(61), SITE(201504), t297110, uint32_t(7)); }); });
(void)({ const Value t297111 = p_121370; ({ const Value t297112[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17939), G.INK21_6567, Value(0.01)}; invoke(t297111, NM(61), SITE(201505), t297112, uint32_t(7)); }); });
for (Walk t297113(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1944), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4534), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17940), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17941), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1944), Value((-0.05))})})); t297113.next();) { const Value t297114 = listOf(t297113.now()); Value a2_121372 = element(t297114, 0.0); Value y_121373 = element(t297114, 1.0); Value w_121374 = element(t297114, 2.0); Value h4_121375 = element(t297114, 3.0); Value c2_121376 = element(t297114, 4.0); Value r4_121377 = element(t297114, 5.0);
(void)({ const Value t297115 = p_121370; ({ const Value t297116[] = {a2_121372, y_121373, Value(function(w22691, "", 1, {w_121374, h4_121375, c2_121376}, 2)), r4_121377}; invoke(t297115, NM(638), SITE(201506), t297116, uint32_t(4)); }); });
}
return undefined;
}
// function 189231
Value w22748(const Call& c) { (void)c;   const Value x_121517 = c.fn->held_()[0]; const double r4_121518 = num(c.fn->held_()[1]); const Value t_121516 = c.fn->held_()[2];  Value p2_121520 = c[0]; 
(void)({ const Value t297458 = p2_121520; ({ const Value t297459[] = {Value(0.0), Value(0.0), Value(function(w22749, "", 1, {}, 2)), Value(({ double t297460 = ((-num(x_121517)) / r4_121518); (t297460 * (less(t_121516, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t297458, NM(638), SITE(201661), t297459, uint32_t(4)); }); });
return undefined;
}
// function 189474
Value w22793(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121619 = c[0]; 
(void)({ const Value t297797 = p2_121619; ({ const Value t297798[] = {Value(0.0), Value(0.4), Value(0.4)}; invoke(t297797, NM(239), SITE(201774), t297798, uint32_t(3)); }); });
for (Walk t297799(listed({listed({Value((-0.38)), Value(0.0)}), listed({Value(0.34), Value(0.0)}), listed({Value(0.04), Value(0.0)})})); t297799.next();) { const Value t297800 = listOf(t297799.now()); Value a2_121620 = element(t297800, 0.0); Value b_121621 = element(t297800, 1.0);
(void)({ const Value t297801 = p2_121619; ({ const Value t297802[] = {listed({listed({Value(0.0), Value(1.18)}), listed({a2_121620, b_121621})}), TX(1843), Value(0.03)}; invoke(t297801, NM(496), SITE(201775), t297802, uint32_t(3)); }); });
}
(void)({ const Value t297803 = p2_121619; ({ const Value t297804[] = {Value((-0.3)), Value(1.2), Value(0.52), Value(0.28), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t297803, NM(61), SITE(201776), t297804, uint32_t(7)); }); });
(void)({ const Value t297805 = p2_121619; ({ const Value t297806[] = {Value((-0.16)), Value(1.6), Value(0.13), TX(1842)}; invoke(t297805, NM(171), SITE(201777), t297806, uint32_t(4)); }); });
(void)({ const Value t297807 = p2_121619; ({ const Value t297808[] = {Value(0.12), Value(1.58), Value(0.11), TX(1842)}; invoke(t297807, NM(171), SITE(201778), t297808, uint32_t(4)); }); });
(void)({ const Value t297809 = p2_121619; ({ const Value t297810[] = {Value((-0.16)), Value(1.6), Value(0.03), TX(1903), Value(0.0)}; invoke(t297809, NM(171), SITE(201779), t297810, uint32_t(5)); }); });
(void)({ const Value t297811 = p2_121619; ({ const Value t297812[] = {Value(0.12), Value(1.58), Value(0.03), TX(1903), Value(0.0)}; invoke(t297811, NM(171), SITE(201780), t297812, uint32_t(5)); }); });
(void)({ const Value t297813 = p2_121619; ({ const Value t297814[] = {Value(0.22), Value(1.27), Value(0.16), Value(0.14), TX(5932)}; invoke(t297813, NM(61), SITE(201781), t297814, uint32_t(5)); }); });
(void)({ const Value t297815 = p2_121619; ({ const Value t297816[] = {Value(0.37), Value(1.23), Value(0.05), Value(0.22), TX(5539)}; invoke(t297815, NM(61), SITE(201782), t297816, uint32_t(5)); }); });
return undefined;
}
// doomoffer 189621
Value w22816(const Call& c) { (void)c;     Value q2_121688 = c[0]; 
return made(SHAPE(3099), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4710), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4722), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(12013), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w22817, "back", 3, {}, 2)), Value(function(w22820, "live", 2, {q2_121688}, 2))});
}
// function 190495
Value w22931(const Call& c) { (void)c;   const Value s2_122099 = c.fn->held_()[0];  Value p2_122101 = c[0]; 
(void)({ const Value t298926 = p2_122101; ({ const Value t298927[] = {s2_122099, Value(0.25), Value(0.02), Value(0.2), TX(18199), TX(11), Value(500.0)}; invoke(t298926, NM(174), SITE(202351), t298927, uint32_t(7)); }); });
return undefined;
}
// live 191092
Value w23034(const Call& c) { Globals& G = *now_; (void)c;     Value p_122335 = c[0]; Value t_122336 = c[1]; Value q2_122337 = c[2]; 
(void)({ const Value t299745[] = {p_122335, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_122336}; call(G.bunting_6643, undefined, t299745, uint32_t(7)); });
(void)({ const Value t299746[] = {p_122335, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_122336}; call(G.bunting_6643, undefined, t299746, uint32_t(7)); });
Value go4_122338 = ({ const Value t299747 = q2_122337; ({ const Value t299748[] = {TX(18364)}; invoke(t299747, NM(2055), SITE(202697), t299748, uint32_t(1)); }); }); double at19_122339 = (6.35 - (2.3 * num(({ const Value t299749[] = {Value((num((truthy(get(q2_122337, NM(778), SITE(202698))) ? Value(0.0) : go4_122338)) / 9.0))}; call(G.clamp65_6623, undefined, t299749, uint32_t(1)); }))));
(void)({ const Value t299750[] = {p_122335, Value(at19_122339), Value((less(go4_122338, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w23035, "", 2, {t_122336, go4_122338}, 2))}; call(G.px2_6449, undefined, t299750, uint32_t(4)); });
(void)({ const Value t299751 = q2_122337; ({ const Value t299752[] = {p_122335, t_122336, TX(15480), Value(4.6), made(SHAPE(3166), {TX(1417), Value((-1.0)), Value(1.0), TX(1452)})}; invoke(t299751, NM(2205), SITE(202699), t299752, uint32_t(5)); }); });
(void)({ const Value t299753 = q2_122337; ({ const Value t299754[] = {p_122335, t_122336, TX(15234), Value(0.95), made(SHAPE(636), {TX(1213)})}; invoke(t299753, NM(2205), SITE(202700), t299754, uint32_t(5)); }); });
(void)({ const Value t299755[] = {p_122335, Value(2.2), Value(1.0), TX(17854)}; call(G.chair2_6647, undefined, t299755, uint32_t(4)); });
(void)({ const Value t299756 = q2_122337; ({ const Value t299757[] = {p_122335, t_122336, TX(2679), Value(2.2), made(SHAPE(3167), {Value(1.0), TX(1324)})}; invoke(t299756, NM(2205), SITE(202701), t299757, uint32_t(5)); }); });
(void)({ const Value t299758 = p_122335; ({ const Value t299759[] = {Value(3.3), Value((-0.3)), Value(function(w23037, "", 1, {}, 2))}; invoke(t299758, NM(638), SITE(202702), t299759, uint32_t(3)); }); });
return undefined;
}
// live 192065
Value w23219(const Call& c) { Globals& G = *now_; (void)c;     Value p_122894 = c[0]; Value t_122895 = c[1]; Value q3_122896 = c[2]; 
double y_122897 = (num(get(q3_122896, NM(552), SITE(203360))) / 2.0); double d_122898 = (0.005 * num(({ const Value t301169[] = {Value((num(t_122895) * 1.1))}; call(G.sin12_6625, undefined, t301169, uint32_t(1)); }))); double out10_122899 = (equal(get(q3_122896, NM(1137), SITE(203361)), TX(3059)) ? (num(({ const Value t301170[] = {({ const Value t301171[] = {q3_122896, t_122895}; call(G.now4_6672, undefined, t301171, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6524, undefined, t301170, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6788(p_122894, TX(929), Value((0.1 - out10_122899)), Value(((y_122897 - 0.08) + d_122898)), Value(0.3), 1.0, get(G.CUFF_6675, NM(2231), SITE(203362)));
(void)f6788(p_122894, TX(577), Value((0.78 + out10_122899)), Value((y_122897 + 0.1)), Value(0.25), 0.95, ({ Obj* t301172 = object(2); copyInto(t301172, get(G.CUFF_6675, NM(3748), SITE(203363))); t301172->put(NM(370), Value((-1.0))); Value{t301172}; }));
(void)f6788(p_122894, TX(4985), Value((0.76 + out10_122899)), Value((y_122897 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t301173 = object(2); copyInto(t301173, get(G.CUFF_6675, NM(2495), SITE(203364))); t301173->put(NM(370), Value((-1.0))); Value{t301173}; }));
(void)({ const Value t301174[] = {p_122894, Value((0.665 + (out10_122899 * 0.8))), Value((y_122897 - 0.24)), TX(4166), Value(0.8)}; call(G.MUG_6683, undefined, t301174, uint32_t(5)); });
(void)({ const Value t301175 = p_122894; ({ const Value t301176[] = {Value((0.4 + (0.11 * num(({ const Value t301177[] = {Value((num(t_122895) * 1.7))}; call(G.cos11_6626, undefined, t301177, uint32_t(1)); }))))), Value((y_122897 + (0.1 * num(({ const Value t301178[] = {Value((num(t_122895) * 2.3))}; call(G.sin12_6625, undefined, t301178, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18582), Value(0.0)}; invoke(t301175, NM(472), SITE(203365), t301176, uint32_t(6)); }); });
(void)({ const Value t301179[] = {p_122894, t_122895, Value(0.42), Value((y_122897 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6619, undefined, t301179, uint32_t(6)); });
return undefined;
}
// function 193291
Value w23449(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123644 = c.fn->held_()[0]; const Value a2_123646 = c.fn->held_()[1];  Value p2_123647 = c[0]; 
return ({ const Value t303081[] = {p2_123647, v_123644, Value(0.0), Value(1.0), made(SHAPE(3244), {Value(true), Value((num(a2_123646) * 3.0))}), Value(0.0001)}; call(G.auto_6581, undefined, t303081, uint32_t(6)); });
}
// function 193356
Value w23464(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_123667 = c.fn->held_()[0]; const Value t_123671 = c.fn->held_()[1]; const Value q2_123662 = c.fn->held_()[2]; const Value p_123670 = c.fn->held_()[3]; const double s2_123672 = num(c.fn->held_()[4]);  Value p2_123686 = c[0]; 
if (equal(pull2_123667, TX(180))) {
{
(void)({ const Value t303155 = p2_123686; ({ const Value t303156[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18861), G.INK23_6705, Value(0.016), Value(0.05)}; invoke(t303155, NM(61), SITE(204780), t303156, uint32_t(8)); }); });
(void)({ const Value t303157 = p2_123686; ({ const Value t303158[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18861), G.INK23_6705, Value(0.016), Value(0.06)}; invoke(t303157, NM(61), SITE(204781), t303158, uint32_t(8)); }); });
{ double i_123687 = 0.0;
for (; (i_123687 < 5.0); (i_123687 = (i_123687 + 1.0))) {
(void)({ const Value t303160 = p2_123686; ({ const Value t303161[] = {Value((1.9 + (i_123687 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18862), Value(0.0)}; invoke(t303160, NM(61), SITE(204782), t303161, uint32_t(6)); }); });
} }
(void)({ const Value t303162 = p2_123686; ({ const Value t303163[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5932), Value(0.07)}; invoke(t303162, NM(496), SITE(204783), t303163, uint32_t(3)); }); });
(void)({ const Value t303164[] = {p2_123686, t_123671, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6584, undefined, t303164, uint32_t(11)); });
(void)({ const Value t303165[] = {p2_123686, Value(0.85), TX(3637), ({ Obj* t303166 = object(5); copyInto(t303166, get(G.HOST2_6729, NM(1808), SITE(204784))); t303166->put(NM(818), Value(1.0)); t303166->put(NM(361), TX(2387)); t303166->put(NM(174), t_123671); t303166->put(NM(239), Value(0.0)); Value{t303166}; }), Value(0.8)}; call(G.man2_6577, undefined, t303165, uint32_t(5)); });
(void)({ const Value t303167 = p2_123686; ({ const Value t303168[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18862), Value(0.05)}; invoke(t303167, NM(496), SITE(204785), t303168, uint32_t(3)); }); });
(void)({ const Value t303169 = p2_123686; ({ const Value t303170[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18862), Value(0.05)}; invoke(t303169, NM(496), SITE(204786), t303170, uint32_t(3)); }); });
(void)({ const Value t303171 = p2_123686; ({ const Value t303172[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1944), G.INK23_6705, Value(0.012)}; invoke(t303171, NM(61), SITE(204787), t303172, uint32_t(7)); }); });
(void)f23462(Value(0.75), 0.62, TX(18863), p_123670, s2_123672);
(void)f23462(Value(2.35), 0.36, TX(18863), p_123670, s2_123672);
}
} else {
if (equal(pull2_123667, TX(772))) {
{
Value c2_123688 = (truthy(get(q2_123662, NM(2234), SITE(204788))) ? TX(4906) : TX(18170)); Value d_123689 = (truthy(get(q2_123662, NM(2234), SITE(204789))) ? TX(18170) : TX(18838));
(void)({ const Value t303173 = p2_123686; ({ const Value t303174[] = {TX(18864), c2_123688, G.INK23_6705, Value(0.018)}; invoke(t303173, NM(473), SITE(204790), t303174, uint32_t(4)); }); });
(void)({ const Value t303175 = p2_123686; ({ const Value t303176[] = {TX(18865), d_123689, Value(0.0)}; invoke(t303175, NM(473), SITE(204791), t303176, uint32_t(3)); }); });
(void)({ const Value t303177 = p2_123686; ({ const Value t303178[] = {TX(18866), TX(18144), G.INK23_6705, Value(0.012)}; invoke(t303177, NM(473), SITE(204792), t303178, uint32_t(4)); }); });
if (truthy(get(q2_123662, NM(2234), SITE(204793)))) {
{
(void)({ const Value t303179 = p2_123686; ({ const Value t303180[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18144), G.INK23_6705, Value(0.012)}; invoke(t303179, NM(61), SITE(204794), t303180, uint32_t(7)); }); });
(void)({ const Value t303181 = p2_123686; ({ const Value t303182[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18144), G.INK23_6705, Value(0.012)}; invoke(t303181, NM(61), SITE(204795), t303182, uint32_t(7)); }); });
(void)({ const Value t303183 = p2_123686; ({ const Value t303184[] = {TX(18867), TX(17874), G.INK23_6705, Value(0.012)}; invoke(t303183, NM(473), SITE(204796), t303184, uint32_t(4)); }); });
(void)({ const Value t303185 = p2_123686; ({ const Value t303186[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5932), Value(0.0)}; invoke(t303185, NM(61), SITE(204797), t303186, uint32_t(6)); }); });
(void)({ const Value t303187 = p2_123686; ({ const Value t303188[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5932), Value(0.0)}; invoke(t303187, NM(61), SITE(204798), t303188, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t303189 = p2_123686; ({ const Value t303190[] = {TX(17030), Value(1.2), Value(1.36), Value(0.4), TX(18868)}; invoke(t303189, NM(174), SITE(204799), t303190, uint32_t(5)); }); });
}
}
(void)({ const Value t303191[] = {p2_123686, Value(2.48), (truthy(get(q2_123662, NM(2234), SITE(204800))) ? TX(3071) : TX(3637)), ({ Obj* t303192 = object(6); copyInto(t303192, (truthy(get(q2_123662, NM(2234), SITE(204802))) ? Value(0.0) : ({ Value t303193 = G.HOST2_6729; element(t303193, get(q2_123662, NM(104), SITE(204801))); }))); t303192->put(NM(361), TX(2387)); t303192->put(NM(818), Value(1.0)); t303192->put(NM(239), Value(0.0)); t303192->put(NM(174), t_123671); t303192->put(NM(892), made(SHAPE(1042), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t303192}; }), Value(0.38)}; call(G.man2_6577, undefined, t303191, uint32_t(5)); });
(void)({ const Value t303194 = p2_123686; ({ const Value t303195[] = {TX(18869), c2_123688, Value(0.0)}; invoke(t303194, NM(473), SITE(204803), t303195, uint32_t(3)); }); });
(void)({ const Value t303196 = p2_123686; ({ const Value t303197[] = {TX(18870), d_123689, Value(0.0)}; invoke(t303196, NM(473), SITE(204804), t303197, uint32_t(3)); }); });
(void)({ const Value t303198 = p2_123686; ({ const Value t303199[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18769), Value(0.012)}; invoke(t303198, NM(117), SITE(204805), t303199, uint32_t(3)); }); });
(void)({ const Value t303200 = p2_123686; ({ const Value t303201[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5932), Value(0.0)}; invoke(t303200, NM(61), SITE(204806), t303201, uint32_t(6)); }); });
(void)f23462(Value(0.75), 0.33, undefined, p_123670, s2_123672);
(void)f23462(Value(2.85), 0.33, undefined, p_123670, s2_123672);
(void)({ const Value t303202 = p2_123686; ({ const Value t303203[] = {Value(3.53), Value(0.68), Value(0.07), TX(18871), G.INK23_6705, Value(0.01)}; invoke(t303202, NM(171), SITE(204807), t303203, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t303204 = p2_123686; ({ const Value t303205[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5932), G.INK23_6705, Value(0.014)}; invoke(t303204, NM(61), SITE(204808), t303205, uint32_t(7)); }); });
(void)({ const Value t303206 = p2_123686; ({ const Value t303207[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18859), G.INK23_6705, Value(0.014)}; invoke(t303206, NM(61), SITE(204809), t303207, uint32_t(7)); }); });
(void)({ const Value t303208 = p2_123686; ({ const Value t303209[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18859), Value(0.09)}; invoke(t303208, NM(496), SITE(204810), t303209, uint32_t(3)); }); });
(void)({ const Value t303210 = p2_123686; ({ const Value t303211[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1843), G.INK23_6705, Value(0.012)}; invoke(t303210, NM(61), SITE(204811), t303211, uint32_t(7)); }); });
(void)({ const Value t303212 = p2_123686; ({ const Value t303213[] = {TX(18872), TX(18859), G.INK23_6705, Value(0.018)}; invoke(t303212, NM(473), SITE(204812), t303213, uint32_t(4)); }); });
(void)({ const Value t303214 = p2_123686; ({ const Value t303215[] = {TX(18873), TX(18144), G.INK23_6705, Value(0.012)}; invoke(t303214, NM(473), SITE(204813), t303215, uint32_t(4)); }); });
(void)({ const Value t303216 = p2_123686; ({ const Value t303217[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w23465, "", 1, {t_123671}, 2))}; invoke(t303216, NM(121), SITE(204814), t303217, uint32_t(5)); }); });
(void)({ const Value t303218 = p2_123686; ({ const Value t303219[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5932), Value(0.0)}; invoke(t303218, NM(61), SITE(204815), t303219, uint32_t(6)); }); });
(void)({ const Value t303220 = p2_123686; ({ const Value t303221[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18874), G.INK23_6705, Value(0.01)}; invoke(t303220, NM(61), SITE(204816), t303221, uint32_t(7)); }); });
(void)f23462(Value(0.8), 0.42, undefined, p_123670, s2_123672);
(void)f23462(Value(2.95), 0.42, undefined, p_123670, s2_123672);
(void)({ const Value t303222 = p2_123686; ({ const Value t303223[] = {Value(3.5), Value(0.92), Value(0.075), TX(18871), G.INK23_6705, Value(0.01)}; invoke(t303222, NM(171), SITE(204817), t303223, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 194197
Value w23646(const Call& c) { (void)c;   const Value m3_124052 = c.fn->held_()[0];  Value c2_124055 = c[0]; 
return Value(!equal(c2_124055, m3_124052));
}
// function 194319
Value w23714(const Call& c) { (void)c;     Value c2_124207 = c[0]; 
return get(c2_124207, NM(2191), SITE(206739));
}
// function 196446
Value w23995(const Call& c) { (void)c;   const Value item_124564 = c.fn->held_()[0]; const Value q2_124560 = c.fn->held_()[1]; const Value k_124559 = c.fn->held_()[2]; const bool many4_124561 = truthy(c.fn->held_()[3]);  Value n3_124575 = c[0]; 
return f23991(f23988(n3_124575, q2_124560), k_124559, many4_124561, q2_124560);
}
// function 196725
Value w24109(const Call& c) { Globals& G = *now_; (void)c;   const Value second4_124724 = c.fn->held_()[0];  Value e_124726 = c[0]; 
Value q2_124727 = ({ const Value t307502 = second4_124724; ({ const Value t307503[] = {get(e_124726, NM(2575), SITE(208918))}; invoke(t307502, NM(75), SITE(208919), t307503, uint32_t(1)); }); });
(void)({ const Value t307504 = second4_124724; ({ const Value t307505[] = {get(e_124726, NM(2575), SITE(208920))}; invoke(t307504, NM(115), SITE(208921), t307505, uint32_t(1)); }); });
if ((!truthy(({ Value t307507; t307507 = ({ const Value t307508 = q2_124727; if (t307508.none()) goto L307506; element(t307508, 0.0); }); L307506: t307507; })) || (({ double t307511 = ({ Value t307509 = get(e_124726, NM(2570), SITE(208922)); (num(t307509) - num(element(q2_124727, 1.0))); }); Jhypot(t307511, ({ Value t307510 = get(e_124726, NM(2571), SITE(208923)); (num(t307510) - num(element(q2_124727, 2.0))); })); }) > 12.0))) {
return undefined;
}
(void)(G.clicked_7119 = false);
(void)({ const Value t307512[] = {Value(function(w24110, "", 0, {q2_124727}, 2)), Value(30.0)}; call(global(NM(223), SITE(208924)), undefined, t307512, uint32_t(2)); });
return undefined;
}
// function 196787
Value w24116(const Call& c) { Globals& G = *now_; (void)c;     Value e_124734 = c[0]; 
{
Value q2_124740 = ({ Value t307562; t307562 = ({ const Value t307565 = ({ const Value t307563 = get(e_124734, NM(3895), SITE(208976)); ({ const Value t307564[] = {TX(19736)}; invoke(t307563, NM(2615), SITE(208977), t307564, uint32_t(1)); }); }); if (t307565.none()) goto L307561; get(t307565, NM(105), SITE(208978)); }); L307561: t307562; });
if (equal(({ Value t307567; t307567 = ({ const Value t307568 = q2_124740; if (t307568.none()) goto L307566; get(t307568, NM(124), SITE(208979)); }); L307566: t307567; }), TX(3027))) {
return call(G.toStart_7149, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const Value t307585 = ({ const bool t307581 = (equal(({ Value t307570; t307570 = ({ const Value t307571 = q2_124740; if (t307571.none()) goto L307569; get(t307571, NM(124), SITE(208980)); }); L307569: t307570; }), TX(12310)) || equal(({ Value t307573; t307573 = ({ const Value t307574 = q2_124740; if (t307574.none()) goto L307572; get(t307574, NM(124), SITE(208981)); }); L307572: t307573; }), TX(278))); t307581 ? Value(t307581) : ({ const bool t307580 = equal(({ Value t307576; t307576 = ({ const Value t307577 = q2_124740; if (t307577.none()) goto L307575; get(t307577, NM(124), SITE(208982)); }); L307575: t307576; }), TX(3077)); !t307580 ? Value(t307580) : ({ const Value t307578 = G.evening2_7047; ({ const Value t307579[] = {get(q2_124740, NM(296), SITE(208983))}; invoke(t307578, NM(4432), SITE(208984), t307579, uint32_t(1)); }); }); }); }); truthy(t307585) ? t307585 : Value(equal(({ Value t307583; t307583 = ({ const Value t307584 = q2_124740; if (t307584.none()) goto L307582; get(t307584, NM(124), SITE(208985)); }); L307582: t307583; }), TX(19025))); }))) {
{
if (equal(get(q2_124740, NM(124), SITE(208986)), TX(19025))) {
(void)({ const Value t307586 = G.evening2_7047; ({ const Value t307587[] = {get(q2_124740, NM(296), SITE(208987))}; invoke(t307586, NM(4432), SITE(208988), t307587, uint32_t(1)); }); });
}
if (equal(get(q2_124740, NM(124), SITE(208989)), TX(12310))) {
(void)({ const Value t307588 = G.evening2_7047; ({ const Value t307589[] = {get(q2_124740, NM(296), SITE(208990))}; invoke(t307588, NM(4302), SITE(208991), t307589, uint32_t(1)); }); });
}
if (equal(get(q2_124740, NM(124), SITE(208992)), TX(278))) {
(void)({ Value t307591 = G.evening2_7047; ({ const double t307590 = num(get(q2_124740, NM(296), SITE(208993))); set(t307591, NM(255), Value(t307590), SITE(208994)); t307590; }); });
}
(void)(G.openK_7041 = TX(2));
(void)f6871(TX(3027), Value(true));
return f6875();
}
}
if (truthy(({ const bool t307595 = equal(({ Value t307593; t307593 = ({ const Value t307594 = q2_124740; if (t307594.none()) goto L307592; get(t307594, NM(124), SITE(208995)); }); L307592: t307593; }), TX(13892)); !t307595 ? Value(t307595) : get(G.evening2_7047, NM(1128), SITE(208996)); }))) {
return ({ const Value t307596[] = {glue({get(G.evening2_7047, NM(424), SITE(208997)), TX(19737)}), TX(2), Value(2500.0)}; call(G.say4_8515, undefined, t307596, uint32_t(3)); });
}
if (truthy(({ const bool t307600 = equal(({ Value t307598; t307598 = ({ const Value t307599 = q2_124740; if (t307599.none()) goto L307597; get(t307599, NM(124), SITE(208998)); }); L307597: t307598; }), TX(19738)); !t307600 ? Value(t307600) : get(G.evening2_7047, NM(736), SITE(208999)); }))) {
{
(void)({ Value t307602 = G.evening2_7047; ({ const double t307601 = num(get(q2_124740, NM(296), SITE(209000))); set(t307602, NM(2181), Value(t307601), SITE(209001)); t307601; }); });
(void)(G.openK_7041 = TX(2));
return f6871(TX(3027), Value(true));
}
}
if ((equal(({ Value t307604; t307604 = ({ const Value t307605 = q2_124740; if (t307605.none()) goto L307603; get(t307605, NM(124), SITE(209002)); }); L307603: t307604; }), TX(13892)) || equal(({ Value t307607; t307607 = ({ const Value t307608 = q2_124740; if (t307608.none()) goto L307606; get(t307608, NM(124), SITE(209003)); }); L307606: t307607; }), TX(14319)))) {
{
if (equal(get(q2_124740, NM(124), SITE(209004)), TX(13892))) {
(void)({ Value t307610 = G.pick6_7139; ({ const Value t307609 = get(q2_124740, NM(296), SITE(209005)); set(t307610, NM(603), t307609, SITE(209006)); t307609; }); });
} else {
(void)({ Value t307612 = get(G.pick6_7139, NM(1831), SITE(209008)); Value t307613 = get(G.pick6_7139, NM(104), SITE(209009)); ({ const Value t307611 = get(q2_124740, NM(296), SITE(209007)); put(t307612, t307613, t307611); t307611; }); });
}
(void)(G.openK_7041 = TX(2));
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return f6871(TX(3027), Value(true));
}
}
if (truthy(({ Value t307615; t307615 = ({ const Value t307617 = ({ const Value t307616 = q2_124740; if (t307616.none()) goto L307614; get(t307616, NM(124), SITE(209010)); }); ({ const Value t307618[] = {TX(19739)}; invoke(t307617, NM(201), SITE(209011), t307618, uint32_t(1)); }); }); L307614: t307615; }))) {
{
(void)({ Value t307622 = G.pick6_7139; Value t307623 = ({ const Value t307619 = get(q2_124740, NM(124), SITE(209013)); ({ const Value t307620[] = {Value(5.0)}; invoke(t307619, NM(74), SITE(209014), t307620, uint32_t(1)); }); }); ({ const double t307621 = num(get(q2_124740, NM(296), SITE(209012))); put(t307622, t307623, Value(t307621)); t307621; }); });
(void)(G.openK_7041 = TX(2));
(void)call(G.keepPick_7140, undefined, nullptr, uint32_t(0));
return f6871(TX(3027), Value(true));
}
}
if (equal(({ Value t307625; t307625 = ({ const Value t307626 = q2_124740; if (t307626.none()) goto L307624; get(t307626, NM(124), SITE(209015)); }); L307624: t307625; }), TX(3927))) {
{
if (({ double t307627 = num(get(G.tour_7129, NM(1850), SITE(209016))); !(t307627 == num(get(q2_124740, NM(296), SITE(209017)))); })) {
(void)call(G.togThree_7013, undefined, nullptr, uint32_t(0));
}
return f6871(G.sheet9_7036, Value(true));
}
}
}
if (truthy(({ const Value t307630 = G.openK_7041; !truthy(t307630) ? t307630 : Value(!truthy(({ const Value t307628 = get(e_124734, NM(3895), SITE(209018)); ({ const Value t307629[] = {TX(19740)}; invoke(t307628, NM(2615), SITE(209019), t307629, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_7041 = TX(2));
return f6871(G.sheet9_7036, Value(true));
}
}
Value b_124735 = ({ const Value t307631 = get(e_124734, NM(3895), SITE(209020)); ({ const Value t307632[] = {TX(19736)}; invoke(t307631, NM(2615), SITE(209021), t307632, uint32_t(1)); }); });
if (!truthy(b_124735)) {
return undefined;
}
const Value t307633 = get(b_124735, NM(105), SITE(209022)); needObject(t307633); Value p_124736 = get(t307633, NM(124), SITE(209023)); Value v_124737 = get(t307633, NM(296), SITE(209024)); const Value t307636 = listOf(({ const Value t307634 = p_124736; ({ const Value t307635[] = {TX(2884)}; invoke(t307634, NM(20), SITE(209025), t307635, uint32_t(1)); }); })); Value g_124738 = element(t307636, 0.0); Value k_124739 = element(t307636, 1.0);
if (equal(p_124736, TX(265))) {
{
(void)(G.openK_7041 = v_124737);
(void)(G.openG_7042 = ({ const Value t307637[] = {v_124737, get(element(G.OPT_7043, v_124737), NM(220), SITE(209026))}; call(G.groupOf_7066, undefined, t307637, uint32_t(2)); }));
return f6871(G.sheet9_7036, Value(true));
}
}
if (equal(p_124736, TX(2399))) {
{
(void)(G.openG_7042 = (equal(G.openG_7042, v_124737) ? TX(2) : v_124737));
return f6871(G.sheet9_7036, Value(true));
}
}
if (equal(p_124736, TX(18662))) {
{
(void)({ const Value t307638 = G.more7_7044; ({ const Value t307639[] = {v_124737}; invoke(t307638, NM(307), SITE(209027), t307639, uint32_t(1)); }); });
return f6871(G.sheet9_7036, Value(true));
}
}
if (!equal(p_124736, TX(79))) {
(void)(G.openK_7041 = TX(2));
}
if (equal(p_124736, TX(5328))) {
return call(G.shutNow_7120, undefined, nullptr, uint32_t(0));
}
if (equal(p_124736, TX(19310))) {
return call(G.straight4_7034, undefined, nullptr, uint32_t(0));
}
if (equal(p_124736, TX(19741))) {
{
(void)(G.asking_7075 = (equal(G.asking_7075, v_124737) ? null : v_124737));
(void)({ const Value t307640 = null; set(G.pad2_7200, NM(859), t307640, SITE(209028)); t307640; });
if (truthy(G.asking_7075)) {
(void)({ const Value t307641 = G.pad2_7200; ({ const Value t307642[] = {Value(function(w24117, "", 1, {}, 2)), Value(equal(G.asking_7075, TX(5256)))}; invoke(t307641, NM(2112), SITE(209029), t307642, uint32_t(2)); }); });
}
}
}
if (equal(p_124736, TX(19742))) {
{
(void)({ Value t307646 = G.rum_7199; ({ const Value t307645 = ({ const Value t307644 = ({ Value t307643 = G.POWER3_5645; element(t307643, get(get(G.S43_6810, NM(2577), SITE(209030)), NM(3626), SITE(209031))); }); truthy(t307644) ? t307644 : Value(1.0); }); set(t307646, NM(449), t307645, SITE(209032)); t307645; }); });
(void)({ const Value t307647 = G.rum_7199; invoke(t307647, NM(72), SITE(209033), nullptr, uint32_t(0)); });
(void)({ const bool t307648 = true; set(G.rum_7199, NM(2332), Value(t307648), SITE(209034)); t307648; });
}
}
if (equal(p_124736, TX(19743))) {
{
Value c2_124746 = ({ const Value t307649 = G.store4_5170; ({ const Value t307650[] = {TX(31), Value(object())}; invoke(t307649, NM(75), SITE(209035), t307650, uint32_t(2)); }); });
(void)eraseName(c2_124746, NM(16));
(void)({ const Value t307651 = G.store4_5170; ({ const Value t307652[] = {TX(31), c2_124746}; invoke(t307651, NM(76), SITE(209036), t307652, uint32_t(2)); }); });
(void)f6905();
}
}
if (equal(p_124736, TX(2688))) {
(void)(G.chosen_7076 = (equal(G.chosen_7076, v_124737) ? null : v_124737));
}
if (equal(p_124736, TX(19744))) {
{
Value m3_124747 = ({ const Value t307653 = global(NM(50), SITE(209037)); ({ const Value t307654[] = {({ const Value t307657 = ({ const Value t307655 = global(NM(50), SITE(209038)); ({ const Value t307656[] = {get(G.pad2_7200, NM(16), SITE(209039))}; invoke(t307655, NM(71), SITE(209040), t307656, uint32_t(1)); }); }); ({ const Value t307658[] = {Value(function(w24120, "", 1, {}, 2))}; invoke(t307657, NM(16), SITE(209041), t307658, uint32_t(1)); }); })}; invoke(t307653, NM(1388), SITE(209042), t307654, uint32_t(1)); }); });
if (truthy(v_124737)) {
(void)({ const Value t307662 = ({ const Value t307661 = ({ Arr* t307659 = array(2); spread(t307659, ({ const Value t307660[] = {element(m3_124747, v_124737)}; call(G.codes_5630, undefined, t307660, uint32_t(1)); })); t307659->push(G.chosen_7076); Value{t307659}; }); invoke(t307661, NM(17), SITE(209043), nullptr, uint32_t(0)); }); put(m3_124747, v_124737, t307662); t307662; });
}
(void)({ const Value t307663[] = {made(SHAPE(3297), {m3_124747})}; call(G.padPut_7102, undefined, t307663, uint32_t(1)); });
}
}
if (equal(g_124738, TX(31))) {
{
if ((equal(k_124739, TX(19745)) || equal(k_124739, TX(19746)))) {
(void)({ const Value t307664[] = {({ Obj* t307665 = object(2); { const Name k_ = nameOf(k_124739); t307665->put(k_, Value(num(v_124737))); } t307665->put(NM(16), Value(object())); Value{t307665}; })}; call(G.padPut_7102, undefined, t307664, uint32_t(1)); });
} else {
(void)({ const Value t307666[] = {({ Obj* t307667 = object(1); { const Name k_ = nameOf(k_124739); t307667->put(k_, (equal(k_124739, TX(2866)) ? v_124737 : Value(num(v_124737)))); } Value{t307667}; })}; call(G.padPut_7102, undefined, t307666, uint32_t(1)); });
}
}
}
if (equal(p_124736, TX(3250))) {
return ({ const Value t307671 = f6871(v_124737, Value(true)); truthy(t307671) ? t307671 : Value(({ const double t307670 = 0.0; set(({ const Value t307668 = G.shEl_7038; ({ const Value t307669[] = {TX(5135)}; invoke(t307668, NM(2586), SITE(209044), t307669, uint32_t(1)); }); }), NM(2587), Value(t307670), SITE(209045)); t307670; })); });
}
if (equal(p_124736, TX(19747))) {
{
if (truthy(({ const Value t307672 = G.shown2_7040; ({ const Value t307673[] = {v_124737}; invoke(t307672, NM(84), SITE(209046), t307673, uint32_t(1)); }); }))) { (void)({ const Value t307674 = G.shown2_7040; ({ const Value t307675[] = {v_124737}; invoke(t307674, NM(115), SITE(209047), t307675, uint32_t(1)); }); });
 } else { (void)({ const Value t307676 = G.shown2_7040; ({ const Value t307677[] = {v_124737}; invoke(t307676, NM(307), SITE(209048), t307677, uint32_t(1)); }); });
 }
Value n3_124751 = ({ const Value t307678 = G.shEl_7038; ({ const Value t307679[] = {glue({TX(19748), v_124737, TX(14283)})}; invoke(t307678, NM(2586), SITE(209049), t307679, uint32_t(1)); }); });
(void)({ const bool t307682 = !truthy(({ const Value t307680 = G.shown2_7040; ({ const Value t307681[] = {v_124737}; invoke(t307680, NM(84), SITE(209050), t307681, uint32_t(1)); }); })); set(n3_124751, NM(1167), Value(t307682), SITE(209051)); t307682; });
(void)({ const Value t307683 = b_124735; ({ const Value t307684[] = {TX(19749), ({ const Value t307685 = G.shown2_7040; ({ const Value t307686[] = {v_124737}; invoke(t307685, NM(84), SITE(209052), t307686, uint32_t(1)); }); })}; invoke(t307683, NM(106), SITE(209053), t307684, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_124738, TX(635))) {
{
(void)({ Value t307688 = get(G.S43_6810, NM(2515), SITE(209054)); ({ const double t307687 = num(v_124737); put(t307688, k_124739, Value(t307687)); t307687; }); });
(void)({ const Value t307689 = G.store4_5170; ({ const Value t307690[] = {TX(635), get(G.S43_6810, NM(2515), SITE(209055))}; invoke(t307689, NM(76), SITE(209056), t307690, uint32_t(2)); }); });
(void)({ const Value t307691 = G.pa_6792; ({ const Value t307692[] = {get(G.S43_6810, NM(2515), SITE(209057))}; invoke(t307691, NM(2585), SITE(209058), t307692, uint32_t(1)); }); });
(void)f6833();
if (!equal(k_124739, TX(4898))) {
(void)({ const Value t307693[] = {Value(function(w24122, "", 0, {}, 2)), Value(250.0)}; call(global(NM(223), SITE(209059)), undefined, t307693, uint32_t(2)); });
}
}
}
if ((equal(p_124736, TX(19750)) && !truthy(({ const Value t307694 = get(b_124735, NM(18), SITE(209060)); ({ const Value t307695[] = {TX(2613)}; invoke(t307694, NM(2097), SITE(209061), t307695, uint32_t(1)); }); })))) {
{
(void)f6831();
(void)({ const Value t307696 = G.drivers_5173; ({ const Value t307697[] = {Value(num(v_124737))}; invoke(t307696, NM(855), SITE(209062), t307697, uint32_t(1)); }); });
return ({ const Value t307698 = global(NM(2815), SITE(209063)); invoke(t307698, NM(4516), SITE(209064), nullptr, uint32_t(0)); });
}
}
if (equal(p_124736, TX(19751))) {
{
(void)f6831();
(void)({ const Value t307699 = G.drivers_5173; ({ const Value t307700[] = {TX(2)}; invoke(t307699, NM(307), SITE(209065), t307700, uint32_t(1)); }); });
return ({ const Value t307701 = global(NM(2815), SITE(209066)); invoke(t307701, NM(4516), SITE(209067), nullptr, uint32_t(0)); });
}
}
if (equal(p_124736, TX(19752))) {
{
if (!truthy(G.sureD_7113)) {
(void)(G.sureD_7113 = ({ const Value t307702[] = {Value(function(w24123, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(209068)), undefined, t307702, uint32_t(2)); }));
} else {
{
(void)({ const Value t307703[] = {G.sureD_7113}; call(global(NM(1335), SITE(209069)), undefined, t307703, uint32_t(1)); });
(void)(G.sureD_7113 = Value(0.0));
(void)({ Value t307705 = G.S43_6810; ({ const Value t307704 = ({ 0.0; undefined; }); set(t307705, NM(2542), t307704, SITE(209070)); t307704; }); });
(void)({ const Value t307706 = G.drivers_5173; ({ const Value t307707[] = {get(get(G.drivers_5173, NM(219), SITE(209071)), NM(80), SITE(209072))}; invoke(t307706, NM(2593), SITE(209073), t307707, uint32_t(1)); }); });
return ({ const Value t307708 = global(NM(2815), SITE(209074)); invoke(t307708, NM(4516), SITE(209075), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_124736, TX(2616))) {
{
(void)({ const Value t307709[] = {glue({TX(19753), get(get(G.drivers_5173, NM(219), SITE(209077)), NM(91), SITE(209078)), TX(14563)}), ({ const Value t307710 = G.drivers_5173; invoke(t307710, NM(3688), SITE(209079), nullptr, uint32_t(0)); })}; call(global(NM(4536), SITE(209076)), undefined, t307709, uint32_t(2)); });
}
}
if (equal(p_124736, TX(19754))) {
{
(void)({ const Value t307711[] = {Value(function(w24124, "", 1, {b_124735}, 2))}; call(global(NM(4537), SITE(209080)), undefined, t307711, uint32_t(1)); });
return undefined;
}
}
if (equal(p_124736, TX(19512))) {
{
(void)({ Value t307713 = G.S43_6810; ({ const double t307712 = num(v_124737); set(t307713, NM(2557), Value(t307712), SITE(209081)); t307712; }); });
(void)({ const Value t307714 = G.store4_5170; ({ const Value t307715[] = {TX(19512), get(G.S43_6810, NM(2557), SITE(209082))}; invoke(t307714, NM(76), SITE(209083), t307715, uint32_t(2)); }); });
if (!truthy(get(G.S43_6810, NM(2557), SITE(209084)))) {
(void)f6837(Value(true));
}
(void)f6833();
}
}
if (equal(p_124736, TX(3249))) {
(void)f6867(Value(num(v_124737)), undefined);
}
if (equal(g_124738, TX(19755))) {
(void)f6866(k_124739, Value(num(v_124737)));
}
if (truthy(({ const Value t307721 = ({ const Value t307720 = ({ const Value t307719 = ({ const Value t307718 = get(G.S43_6810, NM(654), SITE(209085)); !truthy(t307718) ? t307718 : ({ const Value t307716 = listed({TX(2639), TX(3077), TX(19315), TX(3655), TX(5102), TX(19756)}); ({ const Value t307717[] = {p_124736}; invoke(t307716, NM(443), SITE(209086), t307717, uint32_t(1)); }); }); }); !truthy(t307719) ? t307719 : Value(!equal(v_124737, TX(4931))); }); !truthy(t307720) ? t307720 : Value(!equal(v_124737, TX(19300))); }); !truthy(t307721) ? t307721 : Value(!equal(v_124737, TX(19410))); }))) {
return undefined;
}
if ((equal(p_124736, TX(5044)) && !truthy(get(G.S43_6810, NM(654), SITE(209087))))) {
(void)f6820(v_124737, undefined);
}
if (equal(p_124736, TX(2639))) {
{
(void)({ Value t307725 = G.S43_6810; ({ const double t307724 = ({ Value t307723 = G.S43_6810; ({ const double t307722 = num(v_124737); set(t307723, NM(1458), Value(t307722), SITE(209088)); t307722; }); }); set(t307725, NM(57), Value(t307724), SITE(209089)); t307724; }); });
(void)({ const Value t307726 = G.store4_5170; ({ const Value t307727[] = {TX(2639), get(G.S43_6810, NM(57), SITE(209090))}; invoke(t307726, NM(76), SITE(209091), t307727, uint32_t(2)); }); });
(void)f6825(undefined);
if (equal(get(G.S43_6810, NM(545), SITE(209092)), TX(609))) {
(void)({ const Value t307728 = G.garage2_7135; ({ const Value t307729[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t307728, NM(137), SITE(209093), t307729, uint32_t(1)); }); });
}
}
}
if (equal(p_124736, TX(3077))) {
{
(void)({ const Value t307730 = v_124737; set(G.S43_6810, NM(1914), t307730, SITE(209094)); t307730; });
(void)({ const Value t307731 = G.store4_5170; ({ const Value t307732[] = {TX(3077), v_124737}; invoke(t307731, NM(76), SITE(209095), t307732, uint32_t(2)); }); });
(void)f6842();
}
}
if (equal(p_124736, TX(19315))) {
{
(void)({ Value t307734 = G.S43_6810; ({ const double t307733 = num(v_124737); set(t307734, NM(2564), Value(t307733), SITE(209096)); t307733; }); });
(void)({ const Value t307735 = G.store4_5170; ({ const Value t307736[] = {TX(19315), Value(num(v_124737))}; invoke(t307735, NM(76), SITE(209097), t307736, uint32_t(2)); }); });
(void)f6842();
}
}
if (equal(p_124736, TX(3655))) {
{
(void)({ Value t307738 = G.S43_6810; ({ const double t307737 = num(v_124737); set(t307738, NM(1895), Value(t307737), SITE(209098)); t307737; }); });
(void)({ const Value t307739 = G.store4_5170; ({ const Value t307740[] = {TX(3655), Value(num(v_124737))}; invoke(t307739, NM(76), SITE(209099), t307740, uint32_t(2)); }); });
(void)f6833();
(void)({ Value t307742 = G.strip5_6802; ({ const Value t307741 = get(G.S43_6810, NM(1895), SITE(209100)); set(t307742, NM(1895), t307741, SITE(209101)); t307741; }); });
}
}
if (equal(p_124736, TX(1452))) {
{
(void)({ Value t307744 = G.S43_6810; ({ const double t307743 = num(v_124737); set(t307744, NM(972), Value(t307743), SITE(209102)); t307743; }); });
(void)({ const Value t307745 = G.store4_5170; ({ const Value t307746[] = {TX(1452), get(G.S43_6810, NM(972), SITE(209103))}; invoke(t307745, NM(76), SITE(209104), t307746, uint32_t(2)); }); });
(void)f6833();
}
}
if (equal(g_124738, TX(14683))) {
{
(void)({ const Value t307747 = G.tour_7129; ({ const Value t307748[] = {k_124739, Value(num(v_124737))}; invoke(t307747, NM(691), SITE(209105), t307748, uint32_t(2)); }); });
(void)({ const Value t307749 = G.tour_7129; invoke(t307749, NM(137), SITE(209106), nullptr, uint32_t(0)); });
if (equal(k_124739, TX(1971))) {
(void)call(G.homeland_6991, undefined, nullptr, uint32_t(0));
}
if ((equal(k_124739, TX(14686)) && ({ double t307750 = num(v_124737); (t307750 == G.MINE_2364); }))) {
return ({ f6871(TX(1721), Value(true)); (f6875()); });
}
}
}
if ((equal(p_124736, TX(19350)) && !truthy(get(G.S43_6810, NM(654), SITE(209107))))) {
{
Value n3_124753 = ({ const Value t307751 = G.tour_7129; ({ const Value t307752[] = {v_124737}; invoke(t307751, NM(4538), SITE(209108), t307752, uint32_t(1)); }); });
if (truthy(n3_124753)) {
{
(void)({ const Value t307753 = G.tour_7129; invoke(t307753, NM(137), SITE(209109), nullptr, uint32_t(0)); });
if (equal(get(G.S43_6810, NM(1230), SITE(209110)), TX(3063))) {
{
(void)({ const Value t307754 = G.host4_6791; ({ const Value t307755[] = {TX(5102)}; invoke(t307754, NM(2539), SITE(209111), t307755, uint32_t(1)); }); });
(void)({ const Value t307756[] = {add(n3_124753, TX(19757)), TX(2), Value(4000.0)}; call(G.say4_8515, undefined, t307756, uint32_t(3)); });
}
}
(void)f6871(G.sheet9_7036, undefined);
if (!equal(get(G.S43_6810, NM(545), SITE(209112)), TX(3063))) {
(void)f6879(TX(3063), undefined);
}
return undefined;
}
}
}
}
if (equal(p_124736, TX(19758))) {
{
(void)({ const Value t307757 = G.tour_7129; invoke(t307757, NM(1398), SITE(209113), nullptr, uint32_t(0)); });
(void)({ const Value t307758 = G.tour_7129; invoke(t307758, NM(137), SITE(209114), nullptr, uint32_t(0)); });
}
}
if (equal(g_124738, TX(3011))) {
(void)({ const Value t307759[] = {v_124737}; call(G.toTab_7124, undefined, t307759, uint32_t(1)); });
}
if (equal(p_124736, TX(5051))) {
{
Value q2_124754 = G.came_7127;
(void)f6879(TX(609), undefined);
(void)({ const Value t307760 = G.garage2_7135; ({ const Value t307761[] = {TX(2387)}; invoke(t307760, NM(4522), SITE(209115), t307761, uint32_t(1)); }); });
(void)(G.came_7127 = made(SHAPE(3298), {TX(2387), q2_124754}));
if (truthy(get(G.pad2_7200, NM(220), SITE(209116)))) {
(void)(G.aim2_7188 = ({ const Value t307762[] = {TX(19759)}; call(G.__6783, undefined, t307762, uint32_t(1)); }));
}
return undefined;
}
}
if (equal(g_124738, TX(771))) {
{
(void)({ Value t307764 = get(G.S43_6810, NM(233), SITE(209117)); ({ const double t307763 = num(v_124737); put(t307764, k_124739, Value(t307763)); t307763; }); });
(void)({ const Value t307765 = G.store4_5170; ({ const Value t307766[] = {TX(771), get(G.S43_6810, NM(233), SITE(209118))}; invoke(t307765, NM(76), SITE(209119), t307766, uint32_t(2)); }); });
if (equal(k_124739, TX(19760))) {
(void)({ const Value t307767 = G.report_247; ({ const Value t307768[] = {Value(num(v_124737))}; invoke(t307767, NM(610), SITE(209120), t307768, uint32_t(1)); }); });
}
(void)f6870();
if (equal(get(G.S43_6810, NM(545), SITE(209121)), TX(609))) {
(void)({ const Value t307769 = G.garage2_7135; ({ const Value t307770[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t307769, NM(137), SITE(209122), t307770, uint32_t(1)); }); });
}
}
}
if (equal(g_124738, TX(19761))) {
{
if (equal(k_124739, TX(11855))) {
{
double on14_124755 = double(!!truthy(num(v_124737))); Value was_124756 = get(get(G.S43_6810, NM(2577), SITE(209123)), NM(1237), SITE(209124));
(void)({ const double t307771 = on14_124755; set(get(G.S43_6810, NM(2577), SITE(209125)), NM(1237), Value(t307771), SITE(209126)); t307771; });
if (truthy(on14_124755)) {
(void)({ Value t307773 = get(G.S43_6810, NM(2577), SITE(209127)); ({ const double t307772 = (num(v_124737) - 1.0); set(t307773, NM(2201), Value(t307772), SITE(209128)); t307772; }); });
}
if (!equal(Value(on14_124755), was_124756)) {
(void)({ const Value t307774 = TX(2); set(G.tilt_7032, NM(754), t307774, SITE(209129)); t307774; });
}
if (!equal(Value(on14_124755), was_124756)) {
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
} else {
(void)({ Value t307776 = get(G.S43_6810, NM(2577), SITE(209130)); ({ const double t307775 = num(v_124737); put(t307776, k_124739, Value(t307775)); t307775; }); });
}
(void)({ const Value t307777 = G.store4_5170; ({ const Value t307778[] = {TX(19761), get(G.S43_6810, NM(2577), SITE(209131))}; invoke(t307777, NM(76), SITE(209132), t307778, uint32_t(2)); }); });
(void)f6870();
(void)({ Value t307781 = G.tilt_7032; ({ const Value t307780 = ({ const Value t307779 = get(get(G.S43_6810, NM(2577), SITE(209133)), NM(2201), SITE(209134)); truthy(t307779) ? t307779 : Value(0.0); }); set(t307781, NM(2201), t307780, SITE(209135)); t307780; }); });
if (equal(k_124739, TX(5353))) {
{
(void)({ const Value t307782 = TX(2); set(G.tilt_7032, NM(754), t307782, SITE(209136)); t307782; });
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_124739, TX(19746))) {
(void)({ const Value t307783 = G.tour_7129; invoke(t307783, NM(137), SITE(209137), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t307785 = ({ const bool t307784 = equal(k_124739, TX(19746)); !t307784 ? Value(t307784) : Value(num(v_124737)); }); !truthy(t307785) ? t307785 : Value(!truthy(get(get(G.S43_6810, NM(2577), SITE(209138)), NM(1237), SITE(209139)))); }))) {
{
(void)({ const double t307786 = 1.0; set(get(G.S43_6810, NM(2577), SITE(209140)), NM(1237), Value(t307786), SITE(209141)); t307786; });
(void)({ const Value t307787 = G.store4_5170; ({ const Value t307788[] = {TX(19761), get(G.S43_6810, NM(2577), SITE(209142))}; invoke(t307787, NM(76), SITE(209143), t307788, uint32_t(2)); }); });
(void)({ const Value t307789 = TX(2); set(G.tilt_7032, NM(754), t307789, SITE(209144)); t307789; });
(void)call(G.tiltNow_7035, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_124736, TX(79))) {
{
Value l_124757 = ({ Arr* t307790 = array(1); spread(t307790, ({ const Value t307791 = get(get(G.S43_6810, NM(233), SITE(209145)), NM(271), SITE(209146)); truthy(t307791) ? t307791 : G.SIDE_STD_117; })); Value{t307790}; });
if (!truthy(v_124737)) {
(void)(l_124757 = null);
} else {
if (truthy(({ const Value t307792 = l_124757; ({ const Value t307793[] = {v_124737}; invoke(t307792, NM(443), SITE(209147), t307793, uint32_t(1)); }); }))) {
(void)(l_124757 = ({ const Value t307794 = l_124757; ({ const Value t307795[] = {Value(function(w24125, "", 1, {v_124737}, 2))}; invoke(t307794, NM(70), SITE(209148), t307795, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_124757, SITE(209149)), Value(8.0), 0)) {
(void)({ const Value t307796 = l_124757; ({ const Value t307797[] = {v_124737}; invoke(t307796, NM(2), SITE(209150), t307797, uint32_t(1)); }); });
}
}
}
(void)({ Value t307799 = get(G.S43_6810, NM(233), SITE(209151)); ({ const Value t307798 = l_124757; set(t307799, NM(271), t307798, SITE(209152)); t307798; }); });
(void)({ const Value t307800 = G.store4_5170; ({ const Value t307801[] = {TX(771), get(G.S43_6810, NM(233), SITE(209153))}; invoke(t307800, NM(76), SITE(209154), t307801, uint32_t(2)); }); });
(void)f6870();
}
}
if (equal(p_124736, TX(4845))) {
return f6923(Value(true), undefined);
}
if (equal(p_124736, TX(19762))) {
return f6923(Value(true), G.NEWS2_5647);
}
if (equal(p_124736, TX(5102))) {
(void)({ const Value t307802 = G.RESET_7110; const Value t307803 = element(t307802, v_124737); call(t307803, t307802, nullptr, uint32_t(0)); });
}
if (equal(p_124736, TX(19756))) {
{
if (!truthy(G.sure2_7112)) {
{
(void)(G.sure2_7112 = ({ const Value t307804[] = {Value(function(w24126, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(223), SITE(209155)), undefined, t307804, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t307805[] = {G.sure2_7112}; call(global(NM(1335), SITE(209156)), undefined, t307805, uint32_t(1)); });
(void)(G.sure2_7112 = Value(0.0));
(void)({ const double t307806 = 0.0; set(G.S43_6810, NM(677), Value(t307806), SITE(209157)); t307806; });
for (Walk t307807(({ const Value t307808 = global(NM(50), SITE(209158)); ({ const Value t307809[] = {G.RESET_7110}; invoke(t307808, NM(1419), SITE(209159), t307809, uint32_t(1)); }); })); t307807.next();) { Value f3_124759 = t307807.now();
(void)call(f3_124759, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6871(G.sheet9_7036, Value(true));
(void)f6875();
return undefined;
}
// tank 197223
Value w24147(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(get(G.S43_6810, NM(1146), SITE(209238)), NM(752), SITE(209239)), NM(130), SITE(209240));
}
// function 197575
Value w24221(const Call& c) { (void)c;   const Value c2_124849 = c.fn->held_()[0];  Value l_124850 = c[0]; 
return Value(({ Value t308126 = get(l_124850, NM(80), SITE(209479)); equal(t308126, get(c2_124849, NM(104), SITE(209480))); }));
}
// inMenu 197671
Value w24232(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308199 = ({ const Value t308198 = ({ const bool t308197 = (!!truthy(G.hello_7031) || !truthy(get(G.S43_6810, NM(2558), SITE(209532)))); t308197 ? Value(t308197) : call(G.away2_7126, undefined, nullptr, uint32_t(0)); }); truthy(t308198) ? t308198 : Value(!!truthy(G.sheet9_7036)); }); truthy(t308199) ? t308199 : call(G.open9_7168, undefined, nullptr, uint32_t(0)); });
}
// rollOf 197678
Value w24237(const Call& c) { Globals& G = *now_; (void)c;     Value e_124861 = c[0]; 
{ Value p_124862 = ({ Value t308226; t308226 = ({ const Value t308227 = e_124861; if (t308227.none()) goto L308225; get(t308227, NM(4461), SITE(209546)); }); L308225: t308226; });
for (; truthy(({ const Value t308229 = p_124862; !truthy(t308229) ? t308229 : Value(({ Value t308228 = p_124862; !equal(t308228, G.body2_6784); })); })); (void)(p_124862 = get(p_124862, NM(4461), SITE(209545)))) {
if (truthy(({ const bool t308234 = ({ Value t308230 = get(p_124862, NM(4487), SITE(209547)); less(t308230, add(get(p_124862, NM(3907), SITE(209548)), Value(2.0)), 1); }); !t308234 ? Value(t308234) : ({ const Value t308231 = regex(TX(19813), ""); ({ const Value t308232[] = {get(({ const Value t308233[] = {p_124862}; call(global(NM(2659), SITE(209549)), undefined, t308233, uint32_t(1)); }), NM(4548), SITE(209550))}; invoke(t308231, NM(72), SITE(209551), t308232, uint32_t(1)); }); }); }))) {
return p_124862;
}
} }
return null;
}
// function 197920
Value w24311(const Call& c) { (void)c;   const Value c2_124925 = c.fn->held_()[0];   
return ({ const Value t308576 = c2_124925; invoke(t308576, NM(4496), SITE(209744), nullptr, uint32_t(0)); });
}
// aBoost 197992
Value w24317(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S43_6810, NM(1230), SITE(209780)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6966, undefined, nullptr, uint32_t(0));
} else {
(void)f6860(Value(true));
}
return undefined;
}
// function 198231
Value w24332(const Call& c) { (void)c;   const double left_124975 = num(c.fn->held_()[0]);  Value u_124978 = c[0]; Value i_124979 = c[1]; 
Value w_124980 = add(Value((Jround((Jmax(0.0, Jmin(1.0, (left_124975 - num(i_124979)))) * 20.0)) * 5.0)), TX(5114));
if (!equal(get(get(u_124978, NM(22), SITE(209949)), NM(29), SITE(209950)), w_124980)) {
(void)({ const Value t308744 = w_124980; set(get(u_124978, NM(22), SITE(209951)), NM(29), t308744, SITE(209952)); t308744; });
}
return undefined;
}
// redraw 199001
Value w24367(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_7036, TX(3027)) && !truthy(G.openK_7041)) && !equal(({ Value t308876; t308876 = ({ const Value t308877 = get(global(NM(5), SITE(210109)), NM(4554), SITE(210110)); if (t308877.none()) goto L308875; get(t308877, NM(4550), SITE(210111)); }); L308875: t308876; }), TX(19860)))) {
(void)f6871(TX(3027), Value(true));
}
return undefined;
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)w54, "roadshape.js:67 function"},
{(const void*)f77, "loads.js:51 card5"},
{(const void*)w112, "traffic.js:152 function"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)f149, "eight.js:5 line2"},
{(const void*)w158, "carlines.js:79 function"},
{(const void*)w170, "carforms.js:393 function"},
{(const void*)w194, "bones.js:32 function"},
{(const void*)f314, "carart.js:1523 wash4"},
{(const void*)f382, "flow.js:16 gust"},
{(const void*)f481, "waterface.js:40 body3"},
{(const void*)f539, "alpsview.js:14 Y"},
{(const void*)f543, "alpsview.js:27 r4"},
{(const void*)f607, "bends.js:13 least"},
{(const void*)w608, "bends.js:13 function"},
{(const void*)w617, "bends.js:20 pair"},
{(const void*)w620, "road.js:10 function"},
{(const void*)w647, "road.js:128 function"},
{(const void*)f662, "road.js:143 open_"},
{(const void*)f733, "road.js:52 owns"},
{(const void*)f857, "shadows.js:24 lie"},
{(const void*)w1020, "figure.js:210 broom"},
{(const void*)w1021, "figure.js:210 shovel"},
{(const void*)w1041, "figure.js:212 balloon"},
{(const void*)w1109, "fauna.js:188 function"},
{(const void*)f1176, "roadbeasts.js:64 person"}, {(const void*)w1176, "roadbeasts.js:64 person"},
{(const void*)w1202, "stationroom.js:79 function"},
{(const void*)w1265, "roadstop.js:45 function"},
{(const void*)f1283, "roadstop.js:197 tint4"}, {(const void*)w1283, "roadstop.js:197 tint4"},
{(const void*)f1294, "restplace.js:36 restFront"},
{(const void*)w1308, "restplace.js:44 function"},
{(const void*)w1409, "stationlocal.js:92 function"},
{(const void*)w1601, "stationwild.js:39 function"},
{(const void*)w1648, "stationwild.js:56 function"},
{(const void*)g1652, "stationwild.js:57 function"}, {(const void*)w1652, "stationwild.js:57 function"},
{(const void*)w1848, "stationmoon.js:16 function"},
{(const void*)g1885, "stationmoon.js:31 function"}, {(const void*)w1885, "stationmoon.js:31 function"},
{(const void*)f1999, "clouds.js:105 small11"},
{(const void*)w2071, "shopwrecks.js:56 function"},
{(const void*)w2164, "roadpaint.js:50 function"},
{(const void*)f2271, "lightview.js:26 halo2"},
{(const void*)f2284, "roadview.js:249 tan"}, {(const void*)w2284, "roadview.js:249 tan"},
{(const void*)f2305, "roadview.js:374 wallOf"},
{(const void*)w2407, "roadview.js:554 function"},
{(const void*)w2418, "roadview.js:569 function"},
{(const void*)w2425, "roadview.js:571 function"},
{(const void*)f2447, "roadview.js:608 h5"},
{(const void*)f2498, "roadview.js:733 tall2"},
{(const void*)w2521, "roadview.js:759 function"},
{(const void*)f2537, "roadview.js:791 txt"}, {(const void*)w2537, "roadview.js:791 txt"},
{(const void*)f2788, "nevadaview.js:81 rough"},
{(const void*)f2815, "nevadaview.js:132 fill"},
{(const void*)w2824, "nevadaview.js:137 function"},
{(const void*)f3278, "africaplaces.js:197 robed"},
{(const void*)w3340, "floridaview.js:346 function"},
{(const void*)f3408, "moonlock.js:61 down5"},
{(const void*)f3423, "moontown.js:139 id"},
{(const void*)f3454, "mooncity.js:45 edge8"},
{(const void*)w3484, "mooncity.js:95 function"},
{(const void*)w3493, "mooncity.js:107 function"},
{(const void*)w3499, "mooncity.js:108 function"},
{(const void*)f3540, "mooncity.js:142 belt"},
{(const void*)f3655, "moonsky.js:77 at19"},
{(const void*)f3741, "dreamview.js:88 glassdome"},
{(const void*)f3789, "japankit.js:158 wob"},
{(const void*)w3852, "japantokyo.js:124 function"},
{(const void*)w3887, "japantokyo.js:167 function"},
{(const void*)f3962, "japantowns.js:45 bathhouse"},
{(const void*)f4008, "japanplaces.js:6 f3"},
{(const void*)w4158, "earth.js:74 function"},
{(const void*)w4176, "earth.js:83 function"},
{(const void*)f4344, "roofs.js:86 at19"},
{(const void*)f4348, "roofs.js:90 face7"},
{(const void*)f4558, "stop.js:37 beam2"},
{(const void*)f4610, "form3.js:102 sideWindows"},
{(const void*)w4730, "houses.js:13 function"},
{(const void*)f4753, "houses.js:34 deep4"},
{(const void*)f4787, "lineup.js:20 at19"},
{(const void*)w4820, "cast.js:51 function"},
{(const void*)f4842, "meet.js:41 foot8"},
{(const void*)w4846, "meet.js:44 function"},
{(const void*)f4859, "meet.js:18 face7"},
{(const void*)f4906, "gate.js:26 at19"},
{(const void*)w5005, "scene.js:31 function"},
{(const void*)w5018, "skin.js:15 function"},
{(const void*)w5047, "skin.js:32 function"},
{(const void*)w5175, "solid.js:82 function"},
{(const void*)w5310, "gl.js:346 function"},
{(const void*)w5393, "carbook.js:12 lines4"},
{(const void*)f5424, "ground.js:34 t"},
{(const void*)w5434, "rival.js:23 function"},
{(const void*)f5455, "pace.js:50 timeOf"},
{(const void*)w5458, "rivals.js:49 function"},
{(const void*)w5494, "board.js:57 function"},
{(const void*)w5514, "board.js:121 card2"},
{(const void*)f5572, "builder.js:81 week2"}, {(const void*)w5572, "builder.js:81 week2"},
{(const void*)w5632, "builder.js:41 function"},
{(const void*)w5643, "builder.js:51 function"},
{(const void*)w5647, "builder.js:54 function"},
{(const void*)w5701, "story.js:535 run9"},
{(const void*)f5707, "story.js:552 after"}, {(const void*)w5707, "story.js:552 after"},
{(const void*)w5746, "careerroad.js:53 function"},
{(const void*)w5770, "career.js:77 function"},
{(const void*)w5808, "career.js:361 function"},
{(const void*)w5889, "career.js:721 function"},
{(const void*)w6055, "shoprudy.js:34 function"},
{(const void*)w6077, "shoprudy.js:40 function"},
{(const void*)w6131, "shopunder.js:28 function"},
{(const void*)f6335, "shophome.js:106 idle3"}, {(const void*)w6335, "shophome.js:106 idle3"},
{(const void*)w6575, "shopacts.js:39 function"},
{(const void*)w6659, "shoplines.js:39 function"},
{(const void*)w6733, "shopbig.js:26 function"},
{(const void*)f6750, "shopbig.js:50 party"},
{(const void*)w6988, "draw.js:64 begin"},
{(const void*)w7081, "draw.js:256 function"},
{(const void*)w7132, "draw.js:337 constructor"},
{(const void*)f7170, "dials2.js:15 spot7"},
{(const void*)w7189, "dials2.js:56 function"},
{(const void*)f7223, "dials2.js:152 cut3"},
{(const void*)w7227, "dials2.js:163 max"},
{(const void*)w7259, "dials2.js:245 back"},
{(const void*)w7272, "dials2.js:281 back"},
{(const void*)w7337, "dials2.js:427 function"},
{(const void*)w7344, "dials2.js:443 back"},
{(const void*)f7383, "dials.js:68 has10"},
{(const void*)w7458, "dials.js:172 live"},
{(const void*)w7501, "dials.js:288 pos"},
{(const void*)w7533, "dials.js:363 back"},
{(const void*)w7607, "dials.js:445 pos"},
{(const void*)w7610, "dials.js:446 function"},
{(const void*)w7810, "report.js:9 constructor"},
{(const void*)w7829, "report.js:23 fault"},
{(const void*)w7852, "beat.js:9 constructor"},
{(const void*)w7854, "beat.js:11 function"},
{(const void*)w7889, "leafwork.js:14 span2"},
{(const void*)w7940, "motion.js:121 open11"},
{(const void*)w7950, "shelter.js:18 den"},
{(const void*)w7968, "paint.js:80 draw"},
{(const void*)w7994, "loads.js:8 isLoaded"},
{(const void*)w8102, "traffic.js:59 line"},
{(const void*)w8214, "traffic.js:279 back"},
{(const void*)w8258, "traffic.js:360 first"},
{(const void*)w8322, "traffic.js:470 function"},
{(const void*)w8329, "traffic.js:483 vanback"},
{(const void*)w8478, "eight.js:95 draw"},
{(const void*)w8601, "dusk.js:20 skull"},
{(const void*)w8639, "carart.js:1325 function"},
{(const void*)w8657, "carart.js:1455 function"},
{(const void*)w8870, "street.js:90 dash"},
{(const void*)w8896, "street.js:318 function"},
{(const void*)w8973, "icons.js:401 front"},
{(const void*)w8987, "icons.js:564 dash"},
{(const void*)w9021, "cars3.js:82 bonnet"},
{(const void*)w9066, "cars2.js:16 rear"},
{(const void*)w9153, "hoods.js:28 two3"},
{(const void*)w9238, "room.js:28 ring"},
{(const void*)w9322, "icons.js:4 far"},
{(const void*)w9415, "form.js:10 flush"},
{(const void*)w9465, "water.js:85 view"},
{(const void*)w9516, "germanyview.js:92 function"},
{(const void*)w9526, "germanyview.js:130 dykewalk"},
{(const void*)w9573, "germanydom.js:40 blocks"},
{(const void*)w9611, "germanydom.js:105 species"},
{(const void*)w9649, "pumproofs.js:14 ownColour"},
{(const void*)w9685, "pumproofs.js:40 function"},
{(const void*)w9881, "germanysights.js:6 cooling"},
{(const void*)w9987, "germanyland.js:33 hops"},
{(const void*)w10025, "germanyland.js:78 function"},
{(const void*)w10162, "europe.js:39 species"},
{(const void*)w10294, "townfolk.js:30 function"},
{(const void*)w10430, "roadcars.js:68 lorry"},
{(const void*)w10512, "roadfast.js:60 function"},
{(const void*)w10585, "roadclose.js:50 stage"},
{(const void*)w10621, "roadsolid.js:47 turn"},
{(const void*)w10728, "roadhand.js:184 function"},
{(const void*)w10767, "roadpast.js:77 gas_"},
{(const void*)w10852, "traffic.js:241 lanes"},
{(const void*)w10896, "roadage.js:67 looks"},
{(const void*)w10963, "roadage.js:155 function"},
{(const void*)w11112, "figure.js:134 offer"},
{(const void*)w11241, "stationkinds.js:59 function"},
{(const void*)w11343, "restplace.js:60 low2"},
{(const void*)g11483, "stationplays.js:118 function"}, {(const void*)w11483, "stationplays.js:118 function"},
{(const void*)g11503, "stationplays.js:132 function"}, {(const void*)w11503, "stationplays.js:132 function"},
{(const void*)w11516, "stationlife.js:26 life"},
{(const void*)w11663, "stationlife.js:219 function"},
{(const void*)w11671, "stationlife.js:225 function"},
{(const void*)w11761, "roadsky.js:51 function"},
{(const void*)w11773, "africabeasts.js:9 dots2"},
{(const void*)w11819, "shopwrecks.js:1 sack"},
{(const void*)w11910, "cloudpaint.js:136 function"},
{(const void*)w11923, "cloudpaint.js:168 function"},
{(const void*)w11930, "cloudpaint.js:182 cc"},
{(const void*)w11958, "clouds.js:87 function"},
{(const void*)w11996, "weather.js:52 seeing"},
{(const void*)w12061, "wild.js:24 awning"},
{(const void*)w12153, "weatherview.js:64 herd"},
{(const void*)f12160, "weatherview.js:83 track3"},
{(const void*)f12192, "weatherview.js:153 from4"},
{(const void*)w12214, "shopthings.js:27 tube"},
{(const void*)w12291, "shopthings.js:130 function"},
{(const void*)w12341, "shopwrecks.js:84 still"},
{(const void*)w12430, "roadpaint.js:9 band4"},
{(const void*)w12522, "roadview.js:126 scale"},
{(const void*)w12642, "alpsvillage.js:9 shape6"},
{(const void*)f12644, "alpsvillage.js:12 h4"}, {(const void*)w12644, "alpsvillage.js:12 h4"},
{(const void*)w12720, "alpsland.js:37 has"},
{(const void*)f12731, "alpsland.js:70 r4"}, {(const void*)w12731, "alpsland.js:70 r4"},
{(const void*)w12825, "alps.js:4 open4"},
{(const void*)w12837, "alps.js:45 function"},
{(const void*)w12844, "alps.js:65 dwarf"},
{(const void*)w12859, "nevadaview.js:9 function"},
{(const void*)w12938, "nevadaview.js:222 function"},
{(const void*)w12986, "nevadaview.js:282 dogs"},
{(const void*)w13002, "nevadaview.js:300 shoetree"},
{(const void*)w13056, "nevadaland.js:30 ponderosa"},
{(const void*)w13281, "nevadasights.js:146 function"},
{(const void*)w13361, "nevadalittles.js:82 newlyweds"},
{(const void*)w13371, "nevadalittles.js:94 gardeners"},
{(const void*)w13576, "africaplants.js:35 umbrella"},
{(const void*)w13649, "africalittles.js:42 termites"},
{(const void*)w13728, "africaview.js:12 rocks2"},
{(const void*)w13743, "africaview.js:30 waterhole"},
{(const void*)w13826, "stalls.js:15 function"},
{(const void*)w13967, "asiaview.js:57 chir"},
{(const void*)w14127, "asiaplaces.js:15 treefern"},
{(const void*)w14144, "asiaplaces.js:145 floatvillage"},
{(const void*)f14164, "asiaplaces.js:172 H7"}, {(const void*)w14164, "asiaplaces.js:172 H7"},
{(const void*)w14199, "asiaplaces.js:210 nightmarket"},
{(const void*)w14221, "asiaplaces.js:239 function"},
{(const void*)w14311, "africaplaces.js:174 seaweed"},
{(const void*)w14317, "africaplaces.js:182 function"},
{(const void*)w14365, "africa.js:9 day11"},
{(const void*)w14382, "africa.js:32 rainNorth"},
{(const void*)f14496, "asiabazaar.js:77 r4"},
{(const void*)w14724, "floridaview.js:283 cranes"},
{(const void*)w14770, "floridaplaces.js:38 pool3"},
{(const void*)w14772, "floridaplaces.js:40 springs"},
{(const void*)w14776, "floridaplaces.js:45 function"},
{(const void*)w14839, "floridaplaces.js:206 function"},
{(const void*)w14876, "floridaplaces.js:238 function"},
{(const void*)w14890, "floridaplaces.js:251 pace3"},
{(const void*)w14895, "floridaplaces.js:256 function"},
{(const void*)w14927, "floridaplaces.js:296 dockers"},
{(const void*)w15072, "moonstamp.js:5 mixc4"},
{(const void*)w15085, "moonstamp.js:29 green"},
{(const void*)f15106, "moonstamp.js:64 r4"},
{(const void*)w15113, "moonstamp.js:72 tank"},
{(const void*)w15117, "moonstamp.js:76 crates"},
{(const void*)w15201, "moontown.js:105 basket"},
{(const void*)w15309, "moonlockview.js:15 ribs"},
{(const void*)w15324, "moonlockview.js:31 brushes"},
{(const void*)w15437, "dreamview.js:105 lander"},
{(const void*)w15480, "dreamview.js:163 oldcar"},
{(const void*)w15537, "japankit.js:47 soft6"},
{(const void*)w15614, "japantokyo.js:33 function"},
{(const void*)w15660, "japantowns.js:37 function"},
{(const void*)w15952, "japan.js:28 valley3"},
{(const void*)w16031, "stamps.js:24 hue3"},
{(const void*)w16134, "roofs.js:19 ring4"},
{(const void*)w16197, "rails.js:11 near"},
{(const void*)w16383, "sites.js:184 build"},
{(const void*)w16387, "sites.js:194 build"},
{(const void*)w16399, "sites.js:226 function"},
{(const void*)w16454, "stop.js:58 function"},
{(const void*)w16554, "moon.js:74 function"},
{(const void*)f16740, "moon.js:202 r4"},
{(const void*)w16745, "moon.js:211 function"},
{(const void*)w16748, "moon.js:216 put"},
{(const void*)w16788, "form3.js:44 lit32"},
{(const void*)w16853, "lineup.js:25 call"},
{(const void*)w16905, "lines.js:18 place5"},
{(const void*)w16922, "wetland.js:6 function"},
{(const void*)w16933, "scene.js:25 stalls2"},
{(const void*)w17019, "scene.js:177 function"},
{(const void*)w17023, "scene.js:184 finer"},
{(const void*)w17177, "scene.js:312 function"},
{(const void*)f17388, "out.js:17 key7"},
{(const void*)w17495, "rules.js:40 function"},
{(const void*)w17682, "fall.js:35 ball"},
{(const void*)w17862, "cab.js:47 function"},
{(const void*)w17930, "crash.js:1 sheet"},
{(const void*)w17945, "scene.js:15 ease10"},
{(const void*)w17952, "scene.js:87 function"},
{(const void*)w18132, "crash.js:29 lean"},
{(const void*)w18206, "ride.js:80 function"},
{(const void*)f18255, "strip.js:104 dot4"},
{(const void*)w18312, "garage.js:16 chip2"},
{(const void*)w18405, "link.js:22 ready"},
{(const void*)w18433, "wheel.js:15 shoes"},
{(const void*)w18441, "wheel.js:31 push"},
{(const void*)w18474, "rivals.js:71 revs"},
{(const void*)w18489, "rivals.js:138 gap"},
{(const void*)w18498, "eveningroad.js:5 constructor"},
{(const void*)w18510, "eveningroad.js:15 want"},
{(const void*)w18601, "crowd.js:154 function"},
{(const void*)w18660, "crowd.js:278 function"},
{(const void*)w18842, "surroundlife.js:179 function"},
{(const void*)w18871, "surroundlife.js:206 open7"},
{(const void*)w18952, "surround.js:84 function"},
{(const void*)w18965, "surround.js:98 function"},
{(const void*)w19644, "roadaid.js:8 clamp32"},
{(const void*)w19650, "roadaid.js:16 step"},
{(const void*)w19658, "roadaid.js:70 step"},
{(const void*)w19731, "reins.js:100 word"},
{(const void*)w19770, "tour.js:27 function"},
{(const void*)w19809, "tour.js:93 resting"},
{(const void*)w19875, "tour.js:264 function"},
{(const void*)g19921, "tilt.js:17 set"}, {(const void*)w19921, "tilt.js:17 set"},
{(const void*)w20029, "pad.js:52 poll"},
{(const void*)w20152, "story.js:29 tease"},
{(const void*)w20336, "story.js:360 then"},
{(const void*)w20430, "story.js:592 lineId"},
{(const void*)w20568, "career.js:320 plain11"},
{(const void*)w20571, "career.js:321 function"},
{(const void*)w20676, "career.js:501 text"},
{(const void*)w20730, "career.js:561 function"},
{(const void*)w20771, "career.js:601 function"},
{(const void*)w20946, "career.js:1015 function"},
{(const void*)w20976, "career.js:1029 function"},
{(const void*)w21013, "career.js:1055 function"},
{(const void*)w21162, "shoprudy.js:72 function"},
{(const void*)w21260, "shopollie.js:1 cat"},
{(const void*)w21310, "shopollie.js:39 under9"},
{(const void*)w21375, "shopollie.js:120 key4"},
{(const void*)w21440, "shopollie.js:191 function"},
{(const void*)w21451, "shophome.js:1 HIGH"},
{(const void*)w21482, "shopdrive.js:1 mixc"},
{(const void*)w21519, "shopdrive.js:66 function"},
{(const void*)w21534, "shophome.js:8 function"},
{(const void*)w21559, "shophome.js:36 function"},
{(const void*)w21682, "shopshed.js:45 function"},
{(const void*)w21706, "shopshed.js:59 function"},
{(const void*)w21725, "shopshed.js:85 function"},
{(const void*)w21907, "shoplife.js:38 function"},
{(const void*)w21917, "shoplife.js:41 at"},
{(const void*)w21928, "shoplife.js:45 function"},
{(const void*)w21963, "shoplife.js:57 function"},
{(const void*)w21965, "shoplife.js:68 wetOf"},
{(const void*)w21990, "shopvoice.js:70 hush"},
{(const void*)w22061, "shop.js:38 fire4"},
{(const void*)w22115, "shop.js:92 function"},
{(const void*)w22167, "shopview.js:29 at"},
{(const void*)w22184, "shopview.js:44 function"},
{(const void*)w22202, "shopdeal.js:38 function"},
{(const void*)w22313, "firstplaces.js:12 hen"},
{(const void*)w22324, "firstplaces.js:18 tree5"},
{(const void*)w22342, "firstplaces.js:62 base"},
{(const void*)f22450, "firstevening.js:89 at19"},
{(const void*)w22458, "firstevening.js:111 table"},
{(const void*)w22466, "firstevening.js:138 function"},
{(const void*)f22521, "firstevening.js:189 M7"},
{(const void*)w22538, "tin.js:39 constructor"},
{(const void*)w22546, "tin.js:47 frame"},
{(const void*)w22558, "tin.js:70 put"},
{(const void*)w22576, "tin.js:102 pack"},
{(const void*)w22600, "lastweek.js:30 function"},
{(const void*)w22636, "weekcard.js:24 function"},
{(const void*)w22637, "weekcard.js:26 walk4"},
{(const void*)w22690, "weekcard.js:94 back"},
{(const void*)w22748, "weekcard.js:131 function"},
{(const void*)w22793, "weekcard.js:158 function"},
{(const void*)w22816, "weekcard.js:177 doomoffer"},
{(const void*)w22931, "storyart.js:70 function"},
{(const void*)w23034, "storyart.js:131 live"},
{(const void*)w23219, "storyart.js:212 live"},
{(const void*)w23449, "roadcards.js:81 function"},
{(const void*)w23464, "roadcards.js:91 function"},
{(const void*)w23646, "careerview.js:211 function"},
{(const void*)w23714, "careerview.js:276 function"},
{(const void*)w23995, "main.js:401 function"},
{(const void*)w24109, "main.js:484 function"},
{(const void*)w24116, "main.js:494 function"},
{(const void*)w24147, "main.js:539 tank"},
{(const void*)w24221, "main.js:588 function"},
{(const void*)w24232, "main.js:603 inMenu"},
{(const void*)w24237, "main.js:608 rollOf"},
{(const void*)w24311, "main.js:642 function"},
{(const void*)w24317, "main.js:647 aBoost"},
{(const void*)w24332, "main.js:693 function"},
{(const void*)w24367, "main.js:832 redraw"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
