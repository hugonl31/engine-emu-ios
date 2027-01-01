#include "game.hpp"
// keyword 10225
Value f61(Value el2_9063, Value word5_9064, Value q2_9065) { Globals& G = *now_; if (missing(q2_9065)) q2_9065 = TX(2); 
if (equal(get(get(el2_9063, NM(105), SITE(359)), NM(103), SITE(360)), word5_9064)) {
return undefined;
}
(void)({ const Value t725 = word5_9064; set(get(el2_9063, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9066 = element(G.KEYSIGN_354, word5_9064);
(void)({ const Value t726 = get(el2_9063, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9066))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9063; ({ const Value t729[] = {TX(64), word5_9064}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9064; set(el2_9063, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9066)) {
(void)({ const Value t732 = glue({q2_9065, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9064); truthy(t731) ? t731 : word5_9064; }), TX(66), s2_9066}); set(el2_9063, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9064; set(el2_9063, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// V5 10817
double f73(Value y_9148) { 
return (((num(y_9148) / 26.0) + 1.0) / 2.0);
}
// sh4 10877
Value f79(Value d_9232, double a2_9233, double b_9234, Value P15_9220) { 
return ({ const Value t926 = P15_9220; ({ const Value t927[] = {d_9232, Value(a2_9233), Value(b_9234), listed({listed({Value(0.0), TX(70), Value(0.36)}), listed({Value(0.6), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t926, NM(127), SITE(437), t927, uint32_t(4)); }); });
}
// function 13546
Value w121(const Call& c) { (void)c;     Value v_9410 = c[0]; 
return Value((num(v_9410) * 0.45));
}
// suited 15396
Value f142(Value P15_9538, Value x_9539, double y_9540, double front7_9541, double s2_9542, Value col_9543) { Globals& G = *now_; if (missing(s2_9542)) s2_9542 = 1.0; if (missing(col_9543)) col_9543 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_9538, NM(171), SITE(845)), NM(172), SITE(846)))) {
return undefined;
}
Value b_9545 = glue({TX(89), ({ const Value t1873[] = {Value((num(x_9539) - f143(25.0, s2_9542)))}; call(G.N2_442, undefined, t1873, uint32_t(1)); }), TX(1), ({ const Value t1874[] = {Value((y_9540 - f143(64.0, s2_9542)))}; call(G.N2_442, undefined, t1874, uint32_t(1)); }), TX(124), ({ const Value t1875[] = {Value((num(x_9539) - f143(30.0, s2_9542)))}; call(G.N2_442, undefined, t1875, uint32_t(1)); }), TX(1), ({ const Value t1876[] = {Value((y_9540 - f143(28.0, s2_9542)))}; call(G.N2_442, undefined, t1876, uint32_t(1)); }), TX(67), ({ const Value t1877[] = {Value((num(x_9539) - f143(22.0, s2_9542)))}; call(G.N2_442, undefined, t1877, uint32_t(1)); }), TX(1), ({ const Value t1878[] = {Value((y_9540 - f143(14.0, s2_9542)))}; call(G.N2_442, undefined, t1878, uint32_t(1)); }), TX(67), x_9539, TX(1), ({ const Value t1879[] = {Value((y_9540 - f143(13.0, s2_9542)))}; call(G.N2_442, undefined, t1879, uint32_t(1)); }), TX(124), ({ const Value t1880[] = {add(x_9539, Value(f143(22.0, s2_9542)))}; call(G.N2_442, undefined, t1880, uint32_t(1)); }), TX(1), ({ const Value t1881[] = {Value((y_9540 - f143(14.0, s2_9542)))}; call(G.N2_442, undefined, t1881, uint32_t(1)); }), TX(67), ({ const Value t1882[] = {add(x_9539, Value(f143(30.0, s2_9542)))}; call(G.N2_442, undefined, t1882, uint32_t(1)); }), TX(1), ({ const Value t1883[] = {Value((y_9540 - f143(28.0, s2_9542)))}; call(G.N2_442, undefined, t1883, uint32_t(1)); }), TX(67), ({ const Value t1884[] = {add(x_9539, Value(f143(25.0, s2_9542)))}; call(G.N2_442, undefined, t1884, uint32_t(1)); }), TX(1), ({ const Value t1885[] = {Value((y_9540 - f143(64.0, s2_9542)))}; call(G.N2_442, undefined, t1885, uint32_t(1)); }), TX(91)});
(void)({ const Value t1886 = P15_9538; ({ const Value t1887[] = {b_9545, col_9543}; invoke(t1886, NM(116), SITE(847), t1887, uint32_t(2)); }); });
(void)({ const Value t1888 = P15_9538; ({ const Value t1889[] = {b_9545, Value((y_9540 - f143(64.0, s2_9542))), Value((y_9540 - f143(13.0, s2_9542))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1888, NM(127), SITE(848), t1889, uint32_t(4)); }); });
(void)({ const Value t1890 = P15_9538; ({ const Value t1891[] = {b_9545, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1890, NM(117), SITE(849), t1891, uint32_t(4)); }); });
if (!truthy(front7_9541)) {
{
Value k_9548 = ({ const Value t1892[] = {Value((num(x_9539) - f143(18.0, s2_9542))), Value((y_9540 - f143(58.0, s2_9542))), add(x_9539, Value(f143(18.0, s2_9542))), Value((y_9540 - f143(6.0, s2_9542))), Value(f143(5.0, s2_9542))}; call(G.bx3_445, undefined, t1892, uint32_t(5)); });
(void)({ const Value t1893 = P15_9538; ({ const Value t1894[] = {k_9548, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t1893, NM(116), SITE(850), t1894, uint32_t(2)); }); });
(void)({ const Value t1895 = P15_9538; ({ const Value t1896[] = {k_9548, Value((y_9540 - f143(58.0, s2_9542))), Value((y_9540 - f143(6.0, s2_9542))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t1895, NM(127), SITE(851), t1896, uint32_t(4)); }); });
(void)({ const Value t1897 = P15_9538; ({ const Value t1898[] = {k_9548, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t1897, NM(117), SITE(852), t1898, uint32_t(4)); }); });
(void)({ const Value t1899 = P15_9538; ({ const Value t1900[] = {({ const Value t1901[] = {Value((num(x_9539) - f143(12.0, s2_9542))), Value((y_9540 - f143(20.0, s2_9542))), add(x_9539, Value(f143(12.0, s2_9542))), Value((y_9540 - f143(14.0, s2_9542))), Value(1.0)}; call(G.bx3_445, undefined, t1901, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t1899, NM(116), SITE(853), t1900, uint32_t(3)); }); });
}
}
Value h4_9546 = ({ const Value t1902[] = {x_9539, Value(y_9540), Value(f143(14.0, s2_9542)), Value(f143(15.0, s2_9542))}; call(G.ov3_446, undefined, t1902, uint32_t(4)); });
if (!truthy(front7_9541)) {
(void)({ const Value t1903 = get(P15_9538, NM(186), SITE(854)); invoke(t1903, NM(35), SITE(855), nullptr, uint32_t(0)); });
}
(void)({ const Value t1904 = P15_9538; ({ const Value t1905[] = {h4_9546, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t1904, NM(116), SITE(856), t1905, uint32_t(2)); }); });
if (truthy(front7_9541)) {
{
(void)({ const Value t1906 = P15_9538; ({ const Value t1907[] = {({ const Value t1908[] = {x_9539, Value((y_9540 - f143(0.6, s2_9542))), Value(f143(11.0, s2_9542)), Value(f143(10.6, s2_9542))}; call(G.ov3_446, undefined, t1908, uint32_t(4)); }), G.VISOR_561}; invoke(t1906, NM(116), SITE(857), t1907, uint32_t(2)); }); });
(void)({ const Value t1909 = P15_9538; ({ const Value t1910[] = {({ const Value t1911[] = {x_9539, Value((y_9540 - f143(0.6, s2_9542))), Value(f143(11.0, s2_9542)), Value(f143(10.6, s2_9542))}; call(G.ov3_446, undefined, t1911, uint32_t(4)); }), Value((y_9540 - f143(11.0, s2_9542))), Value((y_9540 + f143(10.0, s2_9542))), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.45)})})}; invoke(t1909, NM(127), SITE(858), t1910, uint32_t(4)); }); });
(void)({ const Value t1912 = P15_9538; ({ const Value t1913[] = {({ const Value t1914[] = {x_9539, Value((y_9540 - f143(0.6, s2_9542))), Value(f143(11.0, s2_9542)), Value(f143(10.6, s2_9542))}; call(G.ov3_446, undefined, t1914, uint32_t(4)); }), Value(0.7), TX(119), Value(0.8)}; invoke(t1912, NM(117), SITE(859), t1913, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t1915 = get(P15_9538, NM(186), SITE(860)); invoke(t1915, NM(40), SITE(861), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1916 = P15_9538; ({ const Value t1917[] = {h4_9546, Value((y_9540 - f143(15.0, s2_9542))), Value((y_9540 + f143(15.0, s2_9542))), (truthy(front7_9541) ? listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(1.0), TX(70), Value(0.0)})}) : listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})}))}; invoke(t1916, NM(127), SITE(862), t1917, uint32_t(4)); }); });
(void)({ const Value t1918 = P15_9538; ({ const Value t1919[] = {h4_9546, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t1918, NM(117), SITE(863), t1919, uint32_t(4)); }); });
return undefined;
}
// tube2 19757
Value f191(Value S44_9992, double k_9993, double dx_9994, double dy_9995, Value cut3_9996, Value m3_9997) { Globals& G = *now_; if (missing(k_9993)) k_9993 = 1.0; if (missing(dx_9994)) dx_9994 = 0.0; if (missing(dy_9995)) dy_9995 = 0.0; if (missing(cut3_9996)) cut3_9996 = Value(false); if (missing(m3_9997)) m3_9997 = Value(5.0); 
Value p_9998 = construct(global(NM(274), SITE(1255)), nullptr, uint32_t(0)); Value q2_9999 = ({ const Value t2725[] = {S44_9992, m3_9997}; call(G.fine_643, undefined, t2725, uint32_t(2)); }); double e_10000 = (num(lengthOf(q2_9999, SITE(1256))) - 1.0); Value D11_10002 = ({ const Value t2726 = q2_9999; ({ const Value t2727[] = {Value(function(w193, "", 2, {q2_9999, Value(e_10000)}, 2))}; invoke(t2726, NM(16), SITE(1257), t2727, uint32_t(1)); }); }); double T6_10003 = (M_PI / 2.0);
(void)({ const Value t2728 = q2_9999; ({ const Value t2729[] = {Value(function(w194, "", 2, {p_9998, Value(dx_9994), Value(k_9993), D11_10002, Value(T6_10003), Value(dy_9995)}, 2))}; invoke(t2728, NM(21), SITE(1258), t2729, uint32_t(1)); }); });
(void)({ const Value t2730 = p_9998; ({ const Value t2731[] = {add(element(element(q2_9999, e_10000), 0.0), Value(dx_9994)), add(element(element(q2_9999, e_10000), 1.0), Value(dy_9995)), Value((num(element(element(q2_9999, e_10000), 3.0)) * k_9993)), add(element(D11_10002, e_10000), Value(T6_10003)), Value((num(element(D11_10002, e_10000)) - T6_10003)), Value(true)}; invoke(t2730, NM(275), SITE(1259), t2731, uint32_t(6)); }); });
{ double i_10011 = e_10000;
for (; (i_10011 >= 0.0); (i_10011 = (i_10011 - 1.0))) {
(void)({ const Value t2733 = p_9998; ({ const Value t2734[] = {({ Value t2736 = add(element(element(q2_9999, i_10011), 0.0), Value(dx_9994)); add(t2736, Value(({ double t2735 = (num(element(element(q2_9999, i_10011), 3.0)) * k_9993); (t2735 * std::cos((num(element(D11_10002, i_10011)) - T6_10003))); }))); }), ({ Value t2738 = add(element(element(q2_9999, i_10011), 1.0), Value(dy_9995)); add(t2738, Value(({ double t2737 = (num(element(element(q2_9999, i_10011), 3.0)) * k_9993); (t2737 * std::sin((num(element(D11_10002, i_10011)) - T6_10003))); }))); })}; invoke(t2733, NM(276), SITE(1260), t2734, uint32_t(2)); }); });
} }
if (!truthy(cut3_9996)) {
(void)({ const Value t2739 = p_9998; ({ const Value t2740[] = {add(element(element(q2_9999, 0.0), 0.0), Value(dx_9994)), add(element(element(q2_9999, 0.0), 1.0), Value(dy_9995)), Value((num(element(element(q2_9999, 0.0), 3.0)) * k_9993)), Value((num(element(D11_10002, 0.0)) - T6_10003)), add(element(D11_10002, 0.0), Value(T6_10003)), Value(true)}; invoke(t2739, NM(275), SITE(1261), t2740, uint32_t(6)); }); });
}
(void)({ const Value t2741 = p_9998; invoke(t2741, NM(277), SITE(1262), nullptr, uint32_t(0)); });
return p_9998;
}
// at19 23854
Value f278(double i_10643, Value P15_10635, Value n3_10636) { 
return element(P15_10635, Jmax(0.0, Jmin((num(n3_10636) - 1.0), i_10643)));
}
// wheels2 25142
Value f353(Value a2_10727, Value wheel6_10788, Value P15_10738, Value lv_10734, Value d_10728, Value o_10726, Value ctx_10721, Value base11_10749, double fin_10735) { 
(void)({ const Value t5667 = get(a2_10727, NM(236), SITE(3414)); ({ const Value t5668[] = {wheel6_10788}; invoke(t5667, NM(21), SITE(3415), t5668, uint32_t(1)); }); });
if (truthy(({ const Value t5670 = ({ const bool t5669 = (!truthy(P15_10738) || !truthy(lv_10734)); t5669 ? Value(t5669) : get(a2_10727, NM(137), SITE(3416)); }); truthy(t5670) ? t5670 : get(d_10728, NM(189), SITE(3417)); }))) {
return undefined;
}
(void)({ const Value t5671 = get(a2_10727, NM(236), SITE(3418)); ({ const Value t5672[] = {Value(function(w354, "", 2, {o_10726, ctx_10721, base11_10749, Value(fin_10735)}, 2))}; invoke(t5671, NM(21), SITE(3419), t5672, uint32_t(1)); }); });
return undefined;
}
// poly2 38024
Value f406(Value p_11452, Value col_11453, Value L5_11430) { 
return ({ const Value t6164 = L5_11430; ({ const Value t6165[] = {listed({Value(2.0), p_11452, Value(0.0), col_11453})}; invoke(t6164, NM(2), SITE(3825), t6165, uint32_t(1)); }); });
}
// function 39389
Value w447(const Call& c) { (void)c; Value self = c.self;  const Value own9_11728 = c.fn->held_()[0]; const Value O2_11718 = c.fn->held_()[1]; const Value k_11726 = c.fn->held_()[2]; const Value light5_11727 = c.fn->held_()[3];  Value a2_11729 = restArgs(c, 0); 
Value go4_11730 = ({ const Value t6510 = own9_11728; truthy(t6510) ? t6510 : element(O2_11718, k_11726); });
if ((!equal(get(self, NM(517), SITE(4087)), TX(524)) || !truthy(({ const Value t6511[] = {self, a2_11729}; call(light5_11727, undefined, t6511, uint32_t(2)); })))) {
{
(void)({ const Value t6512 = go4_11730; ({ const Value t6513[] = {self, a2_11729}; invoke(t6512, NM(547), SITE(4088), t6513, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t6514 = TX(533); set(self, NM(517), t6514, SITE(4089)); t6514; });
{ Finally fin_6515([&] {
(void)({ const Value t6516 = TX(524); set(self, NM(517), t6516, SITE(4090)); t6516; });
});
{
(void)({ const Value t6517 = go4_11730; ({ const Value t6518[] = {self, a2_11729}; invoke(t6517, NM(547), SITE(4091), t6518, uint32_t(2)); }); });
}
}
return undefined;
}
// dim 39687
Value w490(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11885 = c.fn->held_()[1]; const Value L5_11887 = c.fn->held_()[2]; const Value c2_11884 = c.fn->held_()[3];  Value l_11945 = c[0]; Value t6786 = c[1]; if (t6786.undef()) t6786 = Value(0.2); Value a2_11946 = t6786; 
(void)({ const Value t6787 = P15_11902->v; ({ const Value t6788[] = {l_11945}; invoke(t6787, NM(314), SITE(4245), t6788, uint32_t(1)); }); });
(void)({ const Value t6790 = ({ const Value t6789[] = {G.BLACK3_1158, Value((num(a2_11946) * (0.45 + (0.55 * num(get(L5_11887, NM(576), SITE(4246)))))))}; call(css12_11885, undefined, t6789, uint32_t(2)); }); set(c2_11884, NM(27), t6790, SITE(4247)); t6790; });
(void)({ const Value t6791 = c2_11884; invoke(t6791, NM(204), SITE(4248), nullptr, uint32_t(0)); });
return undefined;
}
// function 40957
Value w550(const Call& c) { (void)c;     Value R6_12561 = c[0]; 
return Value((truthy(get(R6_12561, NM(90), SITE(4991))) ? 1.0 : 0.0));
}
// box11 44597
Value f619(double x_13138, double y_13139, double u_13140, double v_13141, Value q2_13142, double up6_13143, Value P15_13120, Value a2_13121, double b_13122, Value K2_13119, Value L5_13127, Value on14_13126) { 
return ({ const Value t9332 = P15_13120; ({ const Value t9333[] = {add(a2_13121, Value(x_13138)), Value((b_13122 + y_13139)), Value(u_13140), Value(v_13141), f616(q2_13142, up6_13143, K2_13119, L5_13127, on14_13126), Value(false)}; invoke(t9332, NM(476), SITE(5796), t9333, uint32_t(6)); }); });
}
// road 48535
Value f669(Value seed2_13432_p, Value opt_13433) { Globals& G = *now_; if (missing(seed2_13432_p)) seed2_13432_p = Value(1.0); Box* seed2_13432 = box(seed2_13432_p); if (missing(opt_13433)) opt_13433 = Value(object()); 
Box* land2_13434 = box();
Box* REG_13435 = box();
Box* JOURNEYS_13436 = box();
Box* NAMES14_13437 = box();
Box* day0_13440 = box();
Box* journeys9_13442 = box();
Box* levels_13443 = box();
Box* chapters_13444 = box();
Box* N8_13450 = box();
Box* wished_13456 = box();
Box* owners_13459 = box();
Box* here3_13472 = box();
Box* find2_13473 = box();
Box* EDGE8_13476 = box();
Box* blend4_13477 = box();
Box* of4_13487 = box();
Box* sky3_13488 = box();
Box* windAt_13491 = box();
Box* self2_13499 = box();
Box* build9_13468 = box();
build9_13468->v = Value(function(w670, "build9", 1, {Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), opt_13433, Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(NAMES14_13437), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(levels_13443), 0), Value(reinterpret_cast<uint64_t>(wished_13456), 0), Value(reinterpret_cast<uint64_t>(owners_13459), 0)}, 0));
Value at19_13493 = Value(function(w739, "at19", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(sky3_13488), 0), Value(reinterpret_cast<uint64_t>(windAt_13491), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(self2_13499), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(of4_13487), 0), Value(reinterpret_cast<uint64_t>(day0_13440), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0), Value(reinterpret_cast<uint64_t>(blend4_13477), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13476), 0)}, 0));
(void)(seed2_13432->v = Value(double(i32(std::floor(num(seed2_13432->v))) | i32(0.0))));
land2_13434->v = ({ const Value t9932 = get(opt_13433, NM(104), SITE(6172)); truthy(t9932) ? t9932 : G.europe_1458; }); REG_13435->v = get(land2_13434->v, NM(675), SITE(6173)); JOURNEYS_13436->v = get(land2_13434->v, NM(676), SITE(6174)); NAMES14_13437->v = get(land2_13434->v, NM(659), SITE(6175));
(void)({ const Value t9933[] = {land2_13434->v}; call(G.known_305, undefined, t9933, uint32_t(1)); });
double lat2_13439 = ({ Value t9936 = ({ const Value t9935 = ({ const Value t9934 = get(opt_13433, NM(677), SITE(6176)); !t9934.none() ? t9934 : get(land2_13434->v, NM(677), SITE(6177)); }); !t9935.none() ? t9935 : Value(47.0); }); (num(t9936) * G.RAD4_1466); }); day0_13440->v = ({ const Value t9937 = get(opt_13433, NM(576), SITE(6178)); !t9937.none() ? t9937 : Value(285.0); }); Value year_13441 = ({ const Value t9938 = get(opt_13433, NM(678), SITE(6179)); !t9938.none() ? t9938 : Value(2026.0); });
journeys9_13442->v = construct(global(NM(679), SITE(6180)), nullptr, uint32_t(0)); levels_13443->v = construct(global(NM(679), SITE(6181)), nullptr, uint32_t(0)); chapters_13444->v = construct(global(NM(679), SITE(6182)), nullptr, uint32_t(0));




N8_13450->v = Value(16.0);


wished_13456->v = Value(function(w756, "wished", 1, {Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0)}, 2));


owners_13459->v = construct(global(NM(679), SITE(6183)), nullptr, uint32_t(0));






here3_13472->v = null;
find2_13473->v = Value(function(w783, "find2", 1, {Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));

Value height_13475 = Value(function(w785, "height", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
EDGE8_13476->v = Value(2500.0);
blend4_13477->v = Value(function(w786, "blend4", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13476), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));

Value across4_13480 = Value(function(w789, "across4", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2));
Value tops2_13481 = Value(function(w790, "tops2", 2, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
Value laneEnds_13482 = Value(function(w791, "laneEnds", 2, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2));
Value regionOf_13483 = Value(function(w794, "regionOf", 1, {Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
Value made5_13484 = Value(function(w795, "made5", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
Value lanes2_13485 = Value(function(w796, "lanes2", 1, {across4_13480, Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2));
Value blind_13486 = Value(function(w797, "blind", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
of4_13487->v = Value(function(w798, "of4", 2, {Value(reinterpret_cast<uint64_t>(blend4_13477), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13476), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
sky3_13488->v = Value(function(w799, "sky3", 2, {Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(of4_13487), 0), Value(reinterpret_cast<uint64_t>(day0_13440), 0), Value(reinterpret_cast<uint64_t>(blend4_13477), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13476), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));


windAt_13491->v = Value(function(w808, "windAt", 2, {Value(reinterpret_cast<uint64_t>(of4_13487), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(blend4_13477), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13476), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));

Value step5_13494 = Value(function(w811, "step5", 1, {at19_13493, Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(sky3_13488), 0), Value(reinterpret_cast<uint64_t>(windAt_13491), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(self2_13499), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(of4_13487), 0), Value(reinterpret_cast<uint64_t>(day0_13440), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0), Value(reinterpret_cast<uint64_t>(blend4_13477), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0), Value(reinterpret_cast<uint64_t>(EDGE8_13476), 0)}, 2));

Value list5_13496 = Value(function(w813, "list5", 3, {Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
Value ahead3_13497 = Value(function(w816, "ahead3", 2, {list5_13496, Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
Value profile2_13498 = Value(function(w818, "profile2", 3, {height_13475, Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2));
self2_13499->v = made(SHAPE(101), {seed2_13432->v, land2_13434->v, Value((truthy(get(opt_13433, NM(680), SITE(6184))) ? 1.0 : 0.0)), Value(lat2_13439), day0_13440->v, year_13441, at19_13493, step5_13494, height_13475, list5_13496, ahead3_13497, profile2_13498, blend4_13477->v, lanes2_13485, of4_13487->v, find2_13473->v, Value(function(w819, "seek", 2, {Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0)}, 2)), across4_13480, blind_13486, tops2_13481, made5_13484, laneEnds_13482, regionOf_13483, Value(function(w820, "z", 2, {across4_13480, Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2)), Value(function(w821, "lanesEach", 1, {across4_13480, Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0), Value(reinterpret_cast<uint64_t>(land2_13434), 0), Value(reinterpret_cast<uint64_t>(REG_13435), 0)}, 2)), Value(function(w822, "wires", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2)), windAt_13491->v, sky3_13488->v, Value(function(w824, "heading", 1, {Value(reinterpret_cast<uint64_t>(find2_13473), 0), Value(reinterpret_cast<uint64_t>(here3_13472), 0), Value(reinterpret_cast<uint64_t>(journeys9_13442), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_13436), 0), Value(reinterpret_cast<uint64_t>(seed2_13432), 0), Value(reinterpret_cast<uint64_t>(N8_13450), 0), Value(reinterpret_cast<uint64_t>(chapters_13444), 0), Value(reinterpret_cast<uint64_t>(build9_13468), 0)}, 2)), Value(function(w825, "sky", 1, {year_13441, Value(reinterpret_cast<uint64_t>(day0_13440), 0), Value(lat2_13439)}, 2))});
return self2_13499->v;
}
// set8 48966
Value f734(Value x_13815, Value z_13816, double e_13817, Value i_13818, Value was_13806, Value put7_13799, Value what_13800, Box* seed2_13432, Value out10_13798) { 
(void)({ const Value t10660 = was_13806; ({ const Value t10661[] = {x_13815}; invoke(t10660, NM(2), SITE(6621), t10661, uint32_t(1)); }); });
(void)({ const Value t10662[] = {TX(616), x_13815, made(SHAPE(106), {what_13800, z_13816, Value(std::floor((1000000.0 * num(f730(e_13817, i_13818, seed2_13432, out10_13798))))), TX(2)})}; call(put7_13799, undefined, t10662, uint32_t(3)); });
return undefined;
}
// put7 49064
Value f793(Value s2_14001, Value p_14002, Value q2_14003, Value r4_13998) { Globals& G = *now_; 
Value A3_14004 = element(G.SHAPES_292, p_14002); Value B14_14005 = element(G.SHAPES_292, q2_14003);
if (({ Value t10938 = get(A3_14004, NM(126), SITE(6877)); !equal(t10938, get(B14_14005, NM(126), SITE(6878))); })) {
(void)({ const Value t10939 = r4_13998; ({ const Value t10940[] = {made(SHAPE(124), {Value((num(s2_14001) - num(({ const Value t10941[] = {p_14002, q2_14003}; call(G.taper_310, undefined, t10941, uint32_t(2)); })))), Value(1.0), get(A3_14004, NM(126), SITE(6879)), get(B14_14005, NM(126), SITE(6880))})}; invoke(t10939, NM(2), SITE(6881), t10940, uint32_t(1)); }); });
}
if (({ Value t10942 = get(A3_14004, NM(302), SITE(6882)); !equal(t10942, get(B14_14005, NM(302), SITE(6883))); })) {
(void)({ const Value t10943 = r4_13998; ({ const Value t10944[] = {made(SHAPE(124), {add(s2_14001, ({ const Value t10945[] = {p_14002, q2_14003}; call(G.taper_310, undefined, t10945, uint32_t(2)); })), Value((-1.0)), get(B14_14005, NM(302), SITE(6884)), get(A3_14004, NM(302), SITE(6885))})}; invoke(t10943, NM(2), SITE(6886), t10944, uint32_t(1)); }); });
}
return undefined;
}
// function 50298
Value w868(const Call& c) { (void)c;     Value x2_14571 = c[0]; 
return x2_14571;
}
// alone 56863
Value f941(Value f4_15240, Box* few2_15187, Value got_15188, Value c2_15161, bool big4_15174, double w_15168, Value line10_15171) { 
(void)f935(got_15188, c2_15161, big4_15174, w_15168, line10_15171);
bool k2_15241 = truthy(few2_15187->v);
(void)(few2_15187->v = Value(false));
(void)call(f4_15240, undefined, nullptr, uint32_t(0));
(void)(few2_15187->v = Value(k2_15241));
return undefined;
}
// function 57022
Value w959(const Call& c) { (void)c;   const Value kit5_15195 = c.fn->held_()[0]; const Value Rh_15210 = c.fn->held_()[1];   
return f962(kit5_15195, TX(780), listed({Value((num(element(Rh_15210, 0.0)) - 0.02)), element(Rh_15210, 1.0)}), false, undefined);
}
// bigball 57485
Value w1011(const Call& c) { (void)c;   const Value disc2_15333 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value it_15339 = c.fn->held_()[3];   
return ({ const Value t14065[] = {add(x_15337, Value(0.1)), add(y_15338, Value(0.02)), Value(0.2), it_15339}; call(disc2_15333, undefined, t14065, uint32_t(4)); });
}
// function 60769
Value w1157(const Call& c) { (void)c;     Value q2_16358 = c[0]; Value i_16359 = c[1]; 
return (equal(i_16359, Value(2.0)) ? f1151(q2_16358, false) : q2_16358);
}
// rect 62523
Value w1239(const Call& c) { (void)c; Value self = c.self;  const Value c2_16873 = c.fn->held_()[0]; const double m3_16885 = num(c.fn->held_()[1]); const Value css12_16875 = c.fn->held_()[2]; const Value ink2_16871 = c.fn->held_()[3];  Value x_16891 = c[0]; Value y_16892 = c[1]; Value w_16893 = c[2]; Value h4_16894 = c[3]; Value fill_16895 = c[4]; Value t19142 = c[5]; if (t19142.undef()) t19142 = Value(true); Value stroke_16896 = t19142; Value t19143 = c[6]; if (t19143.undef()) t19143 = Value(1.0); Value al_16897 = t19143; 
(void)({ const Value t19144 = c2_16873; invoke(t19144, NM(119), SITE(12151), nullptr, uint32_t(0)); });
(void)({ const Value t19145 = c2_16873; ({ const Value t19146[] = {({ const Value t19147 = self; ({ const Value t19148[] = {x_16891}; invoke(t19147, NM(477), SITE(12152), t19148, uint32_t(1)); }); }), ({ const Value t19149 = self; ({ const Value t19150[] = {add(y_16892, h4_16894), x_16891}; invoke(t19149, NM(560), SITE(12153), t19150, uint32_t(2)); }); }), Value((num(w_16893) * m3_16885)), Value((num(h4_16894) * m3_16885))}; invoke(t19145, NM(120), SITE(12154), t19146, uint32_t(4)); }); });
if (truthy(fill_16895)) {
{
(void)({ const Value t19152 = (equal(Value(kindOf(fill_16895)), TX(523)) ? fill_16895 : ({ const Value t19151[] = {fill_16895, al_16897}; call(css12_16875, undefined, t19151, uint32_t(2)); })); set(c2_16873, NM(27), t19152, SITE(12155)); t19152; });
(void)({ const Value t19153 = c2_16873; invoke(t19153, NM(204), SITE(12156), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_16896)) {
{
(void)({ const Value t19154 = ink2_16871; set(c2_16873, NM(289), t19154, SITE(12157)); t19154; });
(void)({ const double t19155 = 1.0; set(c2_16873, NM(290), Value(t19155), SITE(12158)); t19155; });
(void)({ const Value t19156 = c2_16873; invoke(t19156, NM(291), SITE(12159), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at19 63256
Value f1269(Value X_17071, Value z_17072, Value PX_17048, Value PY_17049, Value world_17044) { 
return listed({({ const Value t19607[] = {X_17071, z_17072}; call(PX_17048, undefined, t19607, uint32_t(2)); }), ({ const Value t19608[] = {({ const Value t19609 = world_17044; ({ const Value t19610[] = {X_17071}; invoke(t19609, NM(42), SITE(12490), t19610, uint32_t(1)); }); }), z_17072}; call(PY_17049, undefined, t19608, uint32_t(2)); })});
}
// guest 64472
Value w1430(const Call& c) { (void)c;     Value S44_17556 = c[0]; 
return TX(1165);
}
// function 64640
Value w1468(const Call& c) { (void)c;   const Value S44_17623 = c.fn->held_()[0];  Value d_17630 = c[0]; 
return ({ const Value t22096 = Value(function(w1469, "", 0, {d_17630, S44_17623}, 0)); call(t22096, undefined, nullptr, uint32_t(0)); });
}
// function 64862
Value w1503(const Call& c) { (void)c;   const Value S44_17704 = c.fn->held_()[0];  Value a2_17706 = c[0]; Value i_17707 = c[1]; 
return ({ const Value t22616 = a2_17706; ({ const Value t22617[] = {({ Value t22618 = get(S44_17704, NM(7), SITE(14387)); add(t22618, Value((1.4 * (num(i_17707) - 1.0)))); }), ({ Value t22619 = get(S44_17704, NM(493), SITE(14388)); add(t22619, Value((0.06 * Jmod(num(i_17707), 2.0)))); })}; invoke(t22616, NM(1127), SITE(14389), t22617, uint32_t(2)); }); });
}
// function 64885
Value w1513(const Call& c) { (void)c;     Value a2_17723 = c[0]; 
return ({ const Value t22699 = a2_17723; ({ const Value t22700[] = {Value(1.0)}; invoke(t22699, NM(143), SITE(14433), t22700, uint32_t(1)); }); });
}
// function 64887
static Sleeper g1514(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17724 = c[0]; 
Value a2_17725 = ({ const Value t22701 = S44_17724; ({ const Value t22702[] = {({ const Value t22703 = S44_17724; ({ const Value t22704[] = {TX(1119), made(SHAPE(301), {TX(1510), TX(1510), Value(1.0), Value(1.0), Value(6.0), TX(1511), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t22703, NM(425), SITE(14434), t22704, uint32_t(2)); }); }), TX(13)}; invoke(t22701, NM(1129), SITE(14435), t22702, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22705 = a2_17725; ({ const Value t22706[] = {get(S44_17724, NM(7), SITE(14436)), get(S44_17724, NM(493), SITE(14437))}; invoke(t22705, NM(1127), SITE(14438), t22706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22707 = a2_17725; ({ const Value t22708[] = {TX(1512), Value(6.0)}; invoke(t22707, NM(1131), SITE(14439), t22708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22709 = a2_17725; ({ const Value t22710[] = {TX(1364), Value(3.4)}; invoke(t22709, NM(1131), SITE(14440), t22710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22711 = a2_17725; ({ const Value t22712[] = {Value(1.0)}; invoke(t22711, NM(143), SITE(14441), t22712, uint32_t(1)); }); })});
co_return undefined;
}
Value w1514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65148
static Sleeper g1551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17803 = c[0]; 
Value c2_17804 = TX(1576); Value a2_17805 = ({ const Value t23281 = S44_17803; ({ const Value t23282[] = {made(SHAPE(321), {c2_17804, c2_17804, c2_17804, c2_17804, Value(2.0), c2_17804, c2_17804, TX(1119)}), TX(13)}; invoke(t23281, NM(1129), SITE(14792), t23282, uint32_t(2)); }); }); Value h4_17806 = ({ const Value t23283 = S44_17803; ({ const Value t23284[] = {TX(88), add(get(S44_17803, NM(7), SITE(14793)), Value(0.8)), Value((num(get(S44_17803, NM(493), SITE(14794))) - 0.06))}; invoke(t23283, NM(411), SITE(14795), t23284, uint32_t(3)); }); }); Value b_17807 = ({ const Value t23285 = S44_17803; ({ const Value t23286[] = {TX(178), get(S44_17803, NM(7), SITE(14796)), add(get(S44_17803, NM(493), SITE(14797)), Value(0.02))}; invoke(t23285, NM(411), SITE(14798), t23286, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23287 = a2_17805; ({ const Value t23288[] = {get(S44_17803, NM(7), SITE(14799)), get(S44_17803, NM(493), SITE(14800))}; invoke(t23287, NM(1127), SITE(14801), t23288, uint32_t(2)); }); })});
(void)({ const double t23289 = 0.32; set(a2_17805, NM(145), Value(t23289), SITE(14802)); t23289; });
(void)({ const Value t23291 = ({ const Value t23290 = TX(1375); set(a2_17805, NM(361), t23290, SITE(14803)); t23290; }); set(a2_17805, NM(723), t23291, SITE(14804)); t23291; });
{ double i_17808 = 0.0;
for (; (i_17808 < 3.0); (i_17808 = (i_17808 + 1.0))) {
{
Value q2_17809 = ({ const Value t23293 = S44_17803; ({ const Value t23294[] = {TX(1131), ({ const Value t23295 = S44_17803; ({ const Value t23296[] = {TX(13), TX(9)}; invoke(t23295, NM(1128), SITE(14805), t23296, uint32_t(2)); }); })}; invoke(t23293, NM(1129), SITE(14806), t23294, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23297 = q2_17809; ({ const Value t23298[] = {add(get(S44_17803, NM(7), SITE(14807)), Value(1.3)), get(S44_17803, NM(493), SITE(14808))}; invoke(t23297, NM(1127), SITE(14809), t23298, uint32_t(2)); }); })});
(void)({ const double t23299 = (-1.0); set(q2_17809, NM(370), Value(t23299), SITE(14810)); t23299; });
(void)(co_await Each{({ const Value t23300 = q2_17809; ({ const Value t23301[] = {TX(1209), Value(3.0)}; invoke(t23300, NM(1131), SITE(14811), t23301, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23302 = q2_17809; ({ const Value t23303[] = {TX(117), Value(1.0)}; invoke(t23302, NM(1131), SITE(14812), t23303, uint32_t(2)); }); })});
(void)({ const Value t23304 = S44_17803; ({ const Value t23305[] = {TX(1405), Value((-22.0)), q2_17809}; invoke(t23304, NM(1113), SITE(14813), t23305, uint32_t(3)); }); });
(void)({ const Value t23307 = ({ const Value t23306 = TX(1364); set(a2_17805, NM(723), t23306, SITE(14814)); t23306; }); set(a2_17805, NM(361), t23307, SITE(14815)); t23307; });
if (truthy(({ const Value t23308 = S44_17803; ({ const Value t23309[] = {Value(0.5)}; invoke(t23308, NM(124), SITE(14816), t23309, uint32_t(1)); }); }))) {
{
(void)({ const Value t23310 = S44_17803; ({ const Value t23311[] = {TX(1440), Value((-16.0)), q2_17809}; invoke(t23310, NM(1113), SITE(14817), t23311, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23312 = q2_17809; ({ const Value t23313[] = {TX(1382), Value(1.6)}; invoke(t23312, NM(1131), SITE(14818), t23313, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23314 = q2_17809; ({ const Value t23315[] = {TX(1179), Value(1.8)}; invoke(t23314, NM(1131), SITE(14819), t23315, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t23316 = S44_17803; ({ const Value t23317[] = {Value(2.4)}; invoke(t23316, NM(1069), SITE(14820), t23317, uint32_t(1)); }); })});
}
(void)({ const Value t23321 = ({ const Value t23320 = ({ const Value t23318 = S44_17803; ({ const Value t23319[] = {TX(1375), TX(925), TX(1413)}; invoke(t23318, NM(1128), SITE(14821), t23319, uint32_t(3)); }); }); set(a2_17805, NM(723), t23320, SITE(14822)); t23320; }); set(a2_17805, NM(361), t23321, SITE(14823)); t23321; });
(void)({ const Value t23322 = S44_17803; ({ const Value t23323[] = {({ const Value t23324 = q2_17809; invoke(t23324, NM(143), SITE(14824), nullptr, uint32_t(0)); })}; invoke(t23322, NM(453), SITE(14825), t23323, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23325 = S44_17803; ({ const Value t23326[] = {({ const Value t23327 = S44_17803; ({ const Value t23328[] = {Value(2.0), Value(5.0)}; invoke(t23327, NM(126), SITE(14826), t23328, uint32_t(2)); }); })}; invoke(t23325, NM(1069), SITE(14827), t23326, uint32_t(1)); }); })});
}
} }
(void)({ const double t23329 = 0.0; set(a2_17805, NM(723), Value(t23329), SITE(14828)); t23329; });
(void)({ const double t23330 = 0.0; set(a2_17805, NM(145), Value(t23330), SITE(14829)); t23330; });
(void)({ const bool t23332 = ({ const bool t23331 = true; set(h4_17806, NM(1135), Value(t23331), SITE(14830)); t23331; }); set(b_17807, NM(1135), Value(t23332), SITE(14831)); t23332; });
(void)(co_await Each{({ const Value t23333 = a2_17805; ({ const Value t23334[] = {TX(1507), Value(3.0)}; invoke(t23333, NM(1131), SITE(14832), t23334, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23335 = a2_17805; ({ const Value t23336[] = {Value((-1.0))}; invoke(t23335, NM(143), SITE(14833), t23336, uint32_t(1)); }); })});
co_return undefined;
}
Value w1551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65353
Value w1568(const Call& c) { (void)c;   const Value S44_17849 = c.fn->held_()[0];  Value a2_17858 = c[0]; 
return ({ const Value t23727 = a2_17858; ({ const Value t23728[] = {Value((-1.0)), made(SHAPE(281), {({ const Value t23729 = S44_17849; ({ const Value t23730[] = {Value(0.5)}; invoke(t23729, NM(124), SITE(15098), t23730, uint32_t(1)); }); })})}; invoke(t23727, NM(143), SITE(15099), t23728, uint32_t(2)); }); });
}
// function 65372
static Sleeper g1570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17864 = c.fn->held_()[0]; const Value S44_17859 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23774 = o_17864; ({ const Value t23775[] = {add(get(S44_17859, NM(7), SITE(15139)), Value(2.0)), get(S44_17859, NM(493), SITE(15140))}; invoke(t23774, NM(1127), SITE(15141), t23775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23776 = o_17864; ({ const Value t23777[] = {TX(1209), Value(2.0)}; invoke(t23776, NM(1131), SITE(15142), t23777, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23778 = o_17864; invoke(t23778, NM(143), SITE(15143), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65611
static Sleeper g1604(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17929 = c[0]; 
Value a2_17930 = ({ const Value t24215 = S44_17929; ({ const Value t24216[] = {TX(1131), TX(13)}; invoke(t24215, NM(1129), SITE(15453), t24216, uint32_t(2)); }); }); Value b_17931 = ({ const Value t24217 = S44_17929; ({ const Value t24218[] = {TX(1131), TX(9)}; invoke(t24217, NM(1129), SITE(15454), t24218, uint32_t(2)); }); }); Value d_17932 = ({ const Value t24219 = S44_17929; ({ const Value t24220[] = {({ const Value t24221 = S44_17929; ({ const Value t24222[] = {TX(1587), TX(1410), TX(966)}; invoke(t24221, NM(1128), SITE(15455), t24222, uint32_t(3)); }); }), a2_17930}; invoke(t24219, NM(1130), SITE(15456), t24220, uint32_t(2)); }); }); Value e_17933 = ({ const Value t24223 = S44_17929; ({ const Value t24224[] = {({ const Value t24225[] = {S44_17929}; call(G.breed_2154, undefined, t24225, uint32_t(1)); }), b_17931}; invoke(t24223, NM(1130), SITE(15457), t24224, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24226 = S44_17929; ({ const Value t24227[] = {({ const Value t24228 = a2_17930; ({ const Value t24229[] = {Value((num(get(S44_17929, NM(7), SITE(15458))) - 1.8)), get(S44_17929, NM(493), SITE(15459))}; invoke(t24228, NM(1127), SITE(15460), t24229, uint32_t(2)); }); }), ({ const Value t24230 = b_17931; ({ const Value t24231[] = {add(get(S44_17929, NM(7), SITE(15461)), Value(1.8)), get(S44_17929, NM(493), SITE(15462))}; invoke(t24230, NM(1127), SITE(15463), t24231, uint32_t(2)); }); })}; invoke(t24226, NM(292), SITE(15464), t24227, uint32_t(2)); }); })});
(void)({ const bool t24233 = ({ const bool t24232 = true; set(e_17933, NM(1132), Value(t24232), SITE(15465)); t24232; }); set(d_17932, NM(1132), Value(t24233), SITE(15466)); t24233; });
(void)({ const Value t24234 = S44_17929; ({ const Value t24235[] = {TX(1598), Value((-10.0)), d_17932}; invoke(t24234, NM(1113), SITE(15467), t24235, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24236 = S44_17929; ({ const Value t24237[] = {Value(1.6)}; invoke(t24236, NM(1069), SITE(15468), t24237, uint32_t(1)); }); })});
(void)({ const Value t24238[] = {S44_17929, e_17933, Value((-10.0))}; call(G.bark_2155, undefined, t24238, uint32_t(3)); });
(void)({ const bool t24239 = false; set(d_17932, NM(1134), Value(t24239), SITE(15469)); t24239; });
(void)({ const bool t24240 = true; set(d_17932, NM(735), Value(t24240), SITE(15470)); t24240; });
(void)(co_await Each{({ const Value t24241 = d_17932; ({ const Value t24242[] = {Value((num(get(e_17933, NM(7), SITE(15471))) - 0.4)), Value((num(get(S44_17929, NM(493), SITE(15472))) - 0.1)), made(SHAPE(270), {Value(5.0)})}; invoke(t24241, NM(1127), SITE(15473), t24242, uint32_t(3)); }); })});
(void)({ const Value t24243 = S44_17929; ({ const Value t24244[] = {TX(1543), Value((-6.0)), d_17932}; invoke(t24243, NM(1113), SITE(15474), t24244, uint32_t(3)); }); });
Value f3_17934 = ({ const Value t24245 = S44_17929; ({ const Value t24246[] = {TX(1586), get(e_17933, NM(7), SITE(15475)), Value((num(get(S44_17929, NM(493), SITE(15476))) - 0.15))}; invoke(t24245, NM(411), SITE(15477), t24246, uint32_t(3)); }); }); Value x02_17935 = get(e_17933, NM(7), SITE(15478));
(void)({ const bool t24247 = false; set(e_17933, NM(1134), Value(t24247), SITE(15479)); t24247; });
(void)({ const bool t24248 = true; set(e_17933, NM(735), Value(t24248), SITE(15480)); t24248; });
(void)({ const Value t24249 = S44_17929; ({ const Value t24250[] = {({ const Value t24251 = a2_17930; ({ const Value t24252[] = {Value((num(x02_17935) - 1.0)), get(S44_17929, NM(493), SITE(15481)), made(SHAPE(281), {Value(true)})}; invoke(t24251, NM(1127), SITE(15482), t24252, uint32_t(3)); }); })}; invoke(t24249, NM(453), SITE(15483), t24250, uint32_t(1)); }); });
Value t_17936 = Value(0.0);
while (less(t_17936, Value(3.2), 0)) {
{
(void)(t_17936 = ({ Value t24253 = t_17936; add(t24253, (co_await Rest{undefined})); }));
(void)({ const double t24255 = ({ double t24254 = (num(x02_17935) - 0.25); (t24254 + (0.25 * std::sin((num(t_17936) * 13.0)))); }); set(d_17932, NM(7), Value(t24255), SITE(15484)); t24255; });
(void)({ const Value t24257 = ({ Value t24256 = add(x02_17935, Value(0.25)); add(t24256, Value((0.22 * std::sin(((num(t_17936) * 11.0) + 1.0))))); }); set(e_17933, NM(7), t24257, SITE(15485)); t24257; });
(void)({ const double t24258 = Jmax(0.0, (0.15 * std::sin((num(t_17936) * 19.0)))); set(d_17932, NM(145), Value(t24258), SITE(15486)); t24258; });
(void)({ const double t24259 = ((std::sin((num(t_17936) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_17932, NM(370), Value(t24259), SITE(15487)); t24259; });
(void)({ const double t24260 = (-num(get(d_17932, NM(370), SITE(15488)))); set(e_17933, NM(370), Value(t24260), SITE(15489)); t24260; });
if (less(t_17936, Value(1.0), 1)) {
{
(void)({ const Value t24262 = ({ const Value t24261 = TX(1383); set(b_17931, NM(361), t24261, SITE(15490)); t24261; }); set(a2_17930, NM(361), t24262, SITE(15491)); t24262; });
}
}
}
}
(void)({ const double t24263 = 0.0; set(d_17932, NM(145), Value(t24263), SITE(15492)); t24263; });
(void)({ const bool t24264 = true; set(f3_17934, NM(1135), Value(t24264), SITE(15493)); t24264; });
(void)({ const Value t24265 = S44_17929; ({ const Value t24266[] = {TX(1599), Value((-14.0)), e_17933}; invoke(t24265, NM(1113), SITE(15494), t24266, uint32_t(3)); }); });
(void)({ const Value t24267 = S44_17929; ({ const Value t24268[] = {({ const Value t24269 = d_17932; ({ const Value t24270[] = {Value((num(x02_17935) - 2.0)), Value((num(get(S44_17929, NM(493), SITE(15495))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t24269, NM(1127), SITE(15496), t24270, uint32_t(3)); }); })}; invoke(t24267, NM(453), SITE(15497), t24268, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24271 = e_17933; ({ const Value t24272[] = {add(x02_17935, Value(1.6)), Value((num(get(S44_17929, NM(493), SITE(15498))) - 0.1)), made(SHAPE(270), {Value(3.0)})}; invoke(t24271, NM(1127), SITE(15499), t24272, uint32_t(3)); }); })});
(void)({ const Value t24273 = S44_17929; ({ const Value t24274[] = {TX(1506), Value((-12.0)), b_17931}; invoke(t24273, NM(1113), SITE(15500), t24274, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24275 = S44_17929; ({ const Value t24276[] = {({ const Value t24277 = a2_17930; ({ const Value t24278[] = {TX(1383), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24277, NM(1131), SITE(15501), t24278, uint32_t(3)); }); }), ({ const Value t24279 = b_17931; ({ const Value t24280[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24279, NM(1131), SITE(15502), t24280, uint32_t(3)); }); })}; invoke(t24275, NM(292), SITE(15503), t24276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24281 = S44_17929; ({ const Value t24282[] = {({ const Value t24283 = a2_17930; ({ const Value t24284[] = {TX(1237), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24283, NM(1131), SITE(15504), t24284, uint32_t(3)); }); }), ({ const Value t24285 = b_17931; ({ const Value t24286[] = {TX(1379), Value(4.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24285, NM(1131), SITE(15505), t24286, uint32_t(3)); }); })}; invoke(t24281, NM(292), SITE(15506), t24282, uint32_t(2)); }); })});
(void)({ const bool t24290 = ({ const bool t24289 = ({ const bool t24288 = ({ const bool t24287 = false; set(e_17933, NM(1132), Value(t24287), SITE(15507)); t24287; }); set(d_17932, NM(1132), Value(t24288), SITE(15508)); t24288; }); set(e_17933, NM(735), Value(t24289), SITE(15509)); t24289; }); set(d_17932, NM(735), Value(t24290), SITE(15510)); t24290; });
(void)({ const bool t24292 = ({ const bool t24291 = true; set(e_17933, NM(1134), Value(t24291), SITE(15511)); t24291; }); set(d_17932, NM(1134), Value(t24292), SITE(15512)); t24292; });
(void)(co_await Each{({ const Value t24293 = S44_17929; ({ const Value t24294[] = {({ const Value t24295 = a2_17930; ({ const Value t24296[] = {Value((-1.0)), made(SHAPE(270), {Value(1.8)})}; invoke(t24295, NM(143), SITE(15513), t24296, uint32_t(2)); }); }), ({ const Value t24297 = b_17931; ({ const Value t24298[] = {Value(1.0)}; invoke(t24297, NM(143), SITE(15514), t24298, uint32_t(1)); }); })}; invoke(t24293, NM(292), SITE(15515), t24294, uint32_t(2)); }); })});
co_return undefined;
}
Value w1604(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1604(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65780
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17958 = c[0]; 
Value v_17959 = (co_await Each{({ const Value t24590 = S44_17958; ({ const Value t24591[] = {made(SHAPE(329), {TX(1387), Value((num(({ const Value t24592[] = {S44_17958}; call(G.door_2135, undefined, t24592, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t24590, NM(1137), SITE(15703), t24591, uint32_t(1)); }); })});
if (!truthy(v_17959)) {
co_return undefined;
}
Value l_17960 = listed({({ const Value t24593 = v_17959; ({ const Value t24594[] = {TX(1368)}; invoke(t24593, NM(143), SITE(15704), t24594, uint32_t(1)); }); }), ({ const Value t24595 = v_17959; ({ const Value t24596[] = {TX(1368), Value(0.7)}; invoke(t24595, NM(143), SITE(15705), t24596, uint32_t(2)); }); })});
(void)({ const Value t24597 = l_17960; ({ const Value t24598[] = {Value(function(w1611, "", 1, {}, 2))}; invoke(t24597, NM(21), SITE(15706), t24598, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24599 = S44_17958; ({ const Value t24600[] = {({ const Value t24601 = element(l_17960, 0.0); ({ const Value t24602[] = {add(get(v_17959, NM(149), SITE(15707)), Value(1.0)), get(v_17959, NM(271), SITE(15708)), made(SHAPE(281), {Value(true)})}; invoke(t24601, NM(1127), SITE(15709), t24602, uint32_t(3)); }); }), ({ const Value t24603 = element(l_17960, 1.0); ({ const Value t24604[] = {Value((num(get(v_17959, NM(158), SITE(15710))) - 1.0)), get(v_17959, NM(271), SITE(15711)), made(SHAPE(281), {Value(true)})}; invoke(t24603, NM(1127), SITE(15712), t24604, uint32_t(3)); }); })}; invoke(t24599, NM(292), SITE(15713), t24600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24605 = S44_17958; ({ const Value t24606[] = {({ const Value t24607 = element(l_17960, 0.0); ({ const Value t24608[] = {TX(1414), Value(3.0), made(SHAPE(276), {Value((-1.0)), TX(1414)})}; invoke(t24607, NM(1131), SITE(15714), t24608, uint32_t(3)); }); }), ({ const Value t24609 = element(l_17960, 1.0); ({ const Value t24610[] = {TX(1183), Value(3.0), made(SHAPE(181), {TX(498)})}; invoke(t24609, NM(1131), SITE(15715), t24610, uint32_t(3)); }); })}; invoke(t24605, NM(292), SITE(15716), t24606, uint32_t(2)); }); })});
(void)({ Value t24612 = element(l_17960, 0.0); ({ const Value t24611 = ({ 0.0; undefined; }); set(t24612, NM(84), t24611, SITE(15717)); t24611; }); });
Value s2_17961 = ({ const Value t24613 = S44_17958; ({ const Value t24614[] = {TX(1368), TX(9)}; invoke(t24613, NM(1129), SITE(15718), t24614, uint32_t(2)); }); });
(void)({ const Value t24615 = TX(597); set(s2_17961, NM(84), t24615, SITE(15719)); t24615; });
(void)(co_await Each{({ const Value t24616 = s2_17961; ({ const Value t24617[] = {add(get(v_17959, NM(149), SITE(15720)), Value(2.0)), get(v_17959, NM(271), SITE(15721))}; invoke(t24616, NM(1127), SITE(15722), t24617, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24618 = S44_17958; ({ const Value t24619[] = {({ const Value t24620 = element(l_17960, 0.0); ({ const Value t24621[] = {TX(1564), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24620, NM(1131), SITE(15723), t24621, uint32_t(3)); }); }), ({ const Value t24622 = s2_17961; ({ const Value t24623[] = {TX(1564), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24622, NM(1131), SITE(15724), t24623, uint32_t(3)); }); })}; invoke(t24618, NM(292), SITE(15725), t24619, uint32_t(2)); }); })});
(void)({ const Value t24624 = TX(597); set(s2_17961, NM(84), t24624, SITE(15726)); t24624; });
(void)({ const Value t24625 = S44_17958; ({ const Value t24626[] = {({ const Value t24627 = s2_17961; ({ const Value t24628[] = {Value(1.0), made(SHAPE(270), {Value(2.0)})}; invoke(t24627, NM(143), SITE(15727), t24628, uint32_t(2)); }); })}; invoke(t24625, NM(453), SITE(15728), t24626, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24629 = S44_17958; ({ const Value t24630[] = {({ const Value t24631 = v_17959; ({ const Value t24632[] = {element(l_17960, 0.0)}; invoke(t24631, NM(1138), SITE(15729), t24632, uint32_t(1)); }); }), ({ const Value t24633 = v_17959; ({ const Value t24634[] = {element(l_17960, 1.0), Value(0.6)}; invoke(t24633, NM(1138), SITE(15730), t24634, uint32_t(2)); }); })}; invoke(t24629, NM(292), SITE(15731), t24630, uint32_t(2)); }); })});
(void)({ const Value t24635 = v_17959; invoke(t24635, NM(1139), SITE(15732), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24636 = S44_17958; ({ const Value t24637[] = {Value(0.8)}; invoke(t24636, NM(1069), SITE(15733), t24637, uint32_t(1)); }); })});
(void)({ const Value t24638 = v_17959; invoke(t24638, NM(1161), SITE(15734), nullptr, uint32_t(0)); });
Value c2_17962 = (co_await Each{({ const Value t24639[] = {S44_17958, Value((num(({ const Value t24640[] = {S44_17958}; call(G.door_2135, undefined, t24640, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_7487, undefined, t24639, uint32_t(3)); })});
if (truthy(c2_17962)) {
{
Value p_17964 = ({ const Value t24641 = c2_17962; ({ const Value t24642[] = {({ const Value t24643 = S44_17958; invoke(t24643, NM(1159), SITE(15735), nullptr, uint32_t(0)); })}; invoke(t24641, NM(143), SITE(15736), t24642, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24644 = p_17964; ({ const Value t24645[] = {add(get(c2_17962, NM(149), SITE(15737)), Value(1.2)), get(c2_17962, NM(271), SITE(15738))}; invoke(t24644, NM(1127), SITE(15739), t24645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24646 = p_17964; ({ const Value t24647[] = {TX(1414), Value(3.0), made(SHAPE(181), {TX(1414)})}; invoke(t24646, NM(1131), SITE(15740), t24647, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24648 = p_17964; ({ const Value t24649[] = {TX(1237), Value(2.0)}; invoke(t24648, NM(1131), SITE(15741), t24649, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24650 = p_17964; ({ const Value t24651[] = {Value(9.0)}; invoke(t24650, NM(636), SITE(15742), t24651, uint32_t(1)); }); })});
(void)({ const Value t24652 = TX(1074); set(p_17964, NM(84), t24652, SITE(15743)); t24652; });
(void)(co_await Each{({ const Value t24653 = p_17964; ({ const Value t24654[] = {TX(1121), Value(7.0), made(SHAPE(181), {TX(1074)})}; invoke(t24653, NM(1131), SITE(15744), t24654, uint32_t(3)); }); })});
(void)({ const Value t24655 = ({ 0.0; undefined; }); set(p_17964, NM(84), t24655, SITE(15745)); t24655; });
(void)(co_await Each{({ const Value t24656 = c2_17962; ({ const Value t24657[] = {p_17964}; invoke(t24656, NM(1138), SITE(15746), t24657, uint32_t(1)); }); })});
(void)({ const Value t24658 = c2_17962; invoke(t24658, NM(1139), SITE(15747), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t24659 = S44_17958; ({ const Value t24660[] = {Value(1.4)}; invoke(t24659, NM(1069), SITE(15748), t24660, uint32_t(1)); }); })});
(void)({ const Value t24661 = c2_17962; invoke(t24661, NM(1140), SITE(15749), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65885
Value w1621(const Call& c) { (void)c;   const Value S44_17975 = c.fn->held_()[0];   
return ({ const bool t24854 = less(get(get(S44_17975, NM(219), SITE(15897)), NM(1153), SITE(15898)), Value(0.4), 1); t24854 ? Value(t24854) : get(get(S44_17975, NM(219), SITE(15899)), NM(1012), SITE(15900)); });
}
// function 66191
Value w1665(const Call& c) { (void)c;   const Value S44_18062 = c.fn->held_()[0];  Value a2_18066 = c[0]; Value i_18067 = c[1]; 
return ({ const Value t25482 = a2_18066; ({ const Value t25483[] = {Value(({ double t25484 = (num(get(S44_18062, NM(7), SITE(16344))) - 1.2); (t25484 + (num(i_18067) * 1.2)); })), get(S44_18062, NM(493), SITE(16345)), made(SHAPE(270), {Value(0.8)})}; invoke(t25482, NM(1127), SITE(16346), t25483, uint32_t(3)); }); });
}
// function 66493
Value w1697(const Call& c) { (void)c;   const Value S44_18149 = c.fn->held_()[0];  Value a2_18158 = c[0]; Value k_18159 = c[1]; 
return ({ const Value t25975 = a2_18158; ({ const Value t25976[] = {({ const Value t25977 = S44_18149; ({ const Value t25978[] = {TX(1129), TX(925), TX(1209), TX(1381)}; invoke(t25977, NM(1128), SITE(16630), t25978, uint32_t(4)); }); }), ({ const Value t25979 = S44_18149; ({ const Value t25980[] = {Value(3.0), Value(6.0)}; invoke(t25979, NM(126), SITE(16631), t25980, uint32_t(2)); }); }), made(SHAPE(181), {(truthy(k_18159) ? ({ 0.0; undefined; }) : ({ const Value t25981 = S44_18149; ({ const Value t25982[] = {({ 0.0; undefined; }), TX(1663)}; invoke(t25981, NM(1128), SITE(16632), t25982, uint32_t(2)); }); }))})}; invoke(t25975, NM(1131), SITE(16633), t25976, uint32_t(3)); }); });
}
// function 66568
static Sleeper g1712(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18191 = c[0]; 
Value a2_18192 = ({ const Value t26182 = S44_18191; ({ const Value t26183[] = {TX(1165), TX(13)}; invoke(t26182, NM(1129), SITE(16753), t26183, uint32_t(2)); }); }); Value b_18193 = ({ const Value t26184 = S44_18191; ({ const Value t26185[] = {({ const Value t26186 = S44_18191; ({ const Value t26187[] = {TX(1165), TX(1119)}; invoke(t26186, NM(1128), SITE(16754), t26187, uint32_t(2)); }); }), TX(9)}; invoke(t26184, NM(1129), SITE(16755), t26185, uint32_t(2)); }); }); Value d_18194 = (truthy(({ const Value t26191 = S44_18191; ({ const Value t26192[] = {Value(0.5)}; invoke(t26191, NM(124), SITE(16757), t26192, uint32_t(1)); }); })) ? ({ const Value t26188 = S44_18191; ({ const Value t26189[] = {({ const Value t26190[] = {S44_18191}; call(G.breed_2154, undefined, t26190, uint32_t(1)); }), a2_18192}; invoke(t26188, NM(1130), SITE(16756), t26189, uint32_t(2)); }); }) : null);
(void)(co_await Each{({ const Value t26193 = S44_18191; ({ const Value t26194[] = {({ const Value t26195 = a2_18192; ({ const Value t26196[] = {Value((num(get(S44_18191, NM(7), SITE(16758))) - 3.4)), get(S44_18191, NM(493), SITE(16759))}; invoke(t26195, NM(1127), SITE(16760), t26196, uint32_t(2)); }); }), ({ const Value t26197 = b_18193; ({ const Value t26198[] = {add(get(S44_18191, NM(7), SITE(16761)), Value(3.4)), get(S44_18191, NM(493), SITE(16762))}; invoke(t26197, NM(1127), SITE(16763), t26198, uint32_t(2)); }); })}; invoke(t26193, NM(292), SITE(16764), t26194, uint32_t(2)); }); })});
(void)({ const double t26199 = 1.0; set(a2_18192, NM(370), Value(t26199), SITE(16765)); t26199; });
(void)({ const double t26200 = (-1.0); set(b_18193, NM(370), Value(t26200), SITE(16766)); t26200; });
Value f3_18195 = ({ const Value t26201 = S44_18191; ({ const Value t26202[] = {TX(1671), add(get(a2_18192, NM(7), SITE(16767)), Value(0.4)), Value((num(get(S44_18191, NM(493), SITE(16768))) - 0.05)), made(SHAPE(8), {Value(1.1)})}; invoke(t26201, NM(411), SITE(16769), t26202, uint32_t(4)); }); });
if (truthy(d_18194)) {
(void)({ const bool t26203 = true; set(d_18194, NM(1132), Value(t26203), SITE(16770)); t26203; });
}
{ double i_18196 = 0.0;
for (; ({ double t26207 = i_18196; less(Value(t26207), ({ const Value t26205 = S44_18191; ({ const Value t26206[] = {Value(5.0), Value(7.0)}; invoke(t26205, NM(1128), SITE(16771), t26206, uint32_t(2)); }); }), 0); }); (i_18196 = (i_18196 + 1.0))) {
{
const Value t26208 = listOf((truthy(double(i32(i_18196) & i32(1.0))) ? listed({b_18193, a2_18192}) : listed({a2_18192, b_18193}))); Value p_18197 = element(t26208, 0.0); Value q2_18198 = element(t26208, 1.0); Value from4_18199 = ({ Value t26209 = get(p_18197, NM(7), SITE(16772)); add(t26209, Value((num(get(p_18197, NM(370), SITE(16773))) * 0.4))); }); Value to2_18200 = ({ Value t26210 = get(q2_18198, NM(7), SITE(16774)); add(t26210, Value((num(get(q2_18198, NM(370), SITE(16775))) * 0.4))); });
(void)({ const Value t26211 = S44_18191; ({ const Value t26212[] = {({ const Value t26213 = p_18197; ({ const Value t26214[] = {TX(1390), Value(1.3)}; invoke(t26213, NM(1131), SITE(16776), t26214, uint32_t(2)); }); })}; invoke(t26211, NM(453), SITE(16777), t26212, uint32_t(1)); }); });
(void)({ const Value t26215 = TX(1486); set(q2_18198, NM(361), t26215, SITE(16778)); t26215; });
(void)(co_await Each{({ const Value t26216 = S44_18191; ({ const Value t26217[] = {Value(1.0)}; invoke(t26216, NM(1069), SITE(16779), t26217, uint32_t(1)); }); })});
double u_18201 = 0.0;
while ((u_18201 < 1.0)) {
{
(void)(u_18201 = Jmin(1.0, ({ double t26218 = u_18201; (t26218 + (num((co_await Rest{undefined})) / 1.1)); })));
(void)({ const Value t26220 = add(from4_18199, Value(({ double t26219 = (num(to2_18200) - num(from4_18199)); (t26219 * u_18201); }))); set(f3_18195, NM(7), t26220, SITE(16780)); t26220; });
(void)({ const double t26222 = (1.1 + (({ double t26221 = (1.5 * u_18201); (t26221 * (1.0 - u_18201)); }) * 2.0)); set(f3_18195, NM(145), Value(t26222), SITE(16781)); t26222; });
}
}
(void)({ const Value t26223 = TX(500); set(q2_18198, NM(361), t26223, SITE(16782)); t26223; });
if (truthy(d_18194)) {
{
(void)({ const Value t26224 = S44_18191; ({ const Value t26225[] = {({ const Value t26226 = d_18194; ({ const Value t26227[] = {Value((num(to2_18200) - (num(get(q2_18198, NM(370), SITE(16783))) * (-0.6)))), Value((num(get(S44_18191, NM(493), SITE(16784))) - 0.1)), made(SHAPE(270), {Value(4.0)})}; invoke(t26226, NM(1127), SITE(16785), t26227, uint32_t(3)); }); })}; invoke(t26224, NM(453), SITE(16786), t26225, uint32_t(1)); }); });
if (truthy(({ const Value t26228 = S44_18191; ({ const Value t26229[] = {Value(0.6)}; invoke(t26228, NM(124), SITE(16787), t26229, uint32_t(1)); }); }))) {
(void)({ const Value t26230[] = {S44_18191, d_18194, Value((-18.0))}; call(G.bark_2155, undefined, t26230, uint32_t(3)); });
}
}
}
(void)(co_await Each{({ const Value t26231 = S44_18191; ({ const Value t26232[] = {Value(0.6)}; invoke(t26231, NM(1069), SITE(16788), t26232, uint32_t(1)); }); })});
}
} }
(void)({ const bool t26233 = true; set(f3_18195, NM(1135), Value(t26233), SITE(16789)); t26233; });
if (truthy(d_18194)) {
(void)({ const bool t26234 = false; set(d_18194, NM(1132), Value(t26234), SITE(16790)); t26234; });
}
(void)(co_await Each{({ const Value t26235 = S44_18191; ({ const Value t26236[] = {({ const Value t26237 = a2_18192; ({ const Value t26238[] = {Value((-1.0))}; invoke(t26237, NM(143), SITE(16791), t26238, uint32_t(1)); }); }), ({ const Value t26239 = b_18193; ({ const Value t26240[] = {Value(1.0)}; invoke(t26239, NM(143), SITE(16792), t26240, uint32_t(1)); }); })}; invoke(t26235, NM(292), SITE(16793), t26236, uint32_t(2)); }); })});
co_return undefined;
}
Value w1712(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1712(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67557
Value w1810(const Call& c) { (void)c;   const Value more8_18511 = c.fn->held_()[0];   
return ({ const Value t28211 = more8_18511; ({ const Value t28212[] = {Value(function(w1811, "", 1, {}, 2))}; invoke(t28211, NM(597), SITE(18089), t28212, uint32_t(1)); }); });
}
// function 69099
static Sleeper g1875(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18715 = c[0]; 
Value l_18716 = ({ const Value t29404[] = {S44_18715, listed({TX(1119), TX(1342), TX(1399), TX(1368)}), Value(4.0), TX(13), Value(1.1)}; call(G.group5_2164, undefined, t29404, uint32_t(5)); }); Value w_18717 = ({ const Value t29405 = S44_18715; ({ const Value t29406[] = {TX(1126), TX(9)}; invoke(t29405, NM(1129), SITE(18867), t29406, uint32_t(2)); }); }); Value s2_18718 = ({ const Value t29407 = S44_18715; ({ const Value t29408[] = {TX(1582), add(get(S44_18715, NM(7), SITE(18868)), Value(3.0)), get(S44_18715, NM(493), SITE(18869))}; invoke(t29407, NM(411), SITE(18870), t29408, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29409 = S44_18715; ({ Arr* t29410 = array(2); t29410->push(({ const Value t29411 = w_18717; ({ const Value t29412[] = {add(get(S44_18715, NM(7), SITE(18871)), Value(2.6)), get(S44_18715, NM(493), SITE(18872))}; invoke(t29411, NM(1127), SITE(18873), t29412, uint32_t(2)); }); })); spread(t29410, ({ const Value t29413 = l_18716; ({ const Value t29414[] = {Value(function(w1876, "", 2, {S44_18715}, 2))}; invoke(t29413, NM(16), SITE(18874), t29414, uint32_t(1)); }); })); const Value t29410r = invoke(t29409, NM(292), SITE(18875), t29410->a, uint32_t(t29410->n)); keep(t29410); t29410r; }); })});
(void)({ const double t29415 = (-1.0); set(w_18717, NM(370), Value(t29415), SITE(18876)); t29415; });
(void)({ const Value t29416 = S44_18715; ({ const Value t29417[] = {TX(1592), Value((-20.0)), s2_18718}; invoke(t29416, NM(1113), SITE(18877), t29417, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29418 = w_18717; ({ const Value t29419[] = {TX(286), Value(2.4)}; invoke(t29418, NM(1131), SITE(18878), t29419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29420 = S44_18715; ({ Arr* t29421 = array(2); t29421->push(({ const Value t29422 = w_18717; ({ const Value t29423[] = {TX(925), Value(3.0)}; invoke(t29422, NM(1131), SITE(18879), t29423, uint32_t(2)); }); })); spread(t29421, ({ const Value t29424 = l_18716; ({ const Value t29425[] = {Value(function(w1877, "", 1, {}, 2))}; invoke(t29424, NM(16), SITE(18880), t29425, uint32_t(1)); }); })); const Value t29421r = invoke(t29420, NM(292), SITE(18881), t29421->a, uint32_t(t29421->n)); keep(t29421); t29421r; }); })});
(void)(co_await Each{({ const Value t29426 = S44_18715; ({ Arr* t29427 = array(2); t29427->push(({ const Value t29428 = w_18717; ({ const Value t29429[] = {TX(1376), Value(7.0), made(SHAPE(181), {TX(1139)})}; invoke(t29428, NM(1131), SITE(18882), t29429, uint32_t(3)); }); })); spread(t29427, ({ const Value t29430 = l_18716; ({ const Value t29431[] = {Value(function(w1878, "", 1, {S44_18715}, 2))}; invoke(t29430, NM(16), SITE(18883), t29431, uint32_t(1)); }); })); const Value t29427r = invoke(t29426, NM(292), SITE(18884), t29427->a, uint32_t(t29427->n)); keep(t29427); t29427r; }); })});
(void)({ const bool t29432 = true; set(s2_18718, NM(1135), Value(t29432), SITE(18885)); t29432; });
(void)(co_await Each{({ const Value t29433 = w_18717; ({ const Value t29434[] = {TX(1261), Value(1.6)}; invoke(t29433, NM(1131), SITE(18886), t29434, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29435 = S44_18715; ({ Arr* t29436 = array(1); spread(t29436, ({ const Value t29437 = l_18716; ({ const Value t29438[] = {Value(function(w1879, "", 1, {S44_18715}, 2))}; invoke(t29437, NM(16), SITE(18887), t29438, uint32_t(1)); }); })); const Value t29436r = invoke(t29435, NM(292), SITE(18888), t29436->a, uint32_t(t29436->n)); keep(t29436); t29436r; }); })});
(void)(co_await Each{({ const Value t29439 = S44_18715; ({ Arr* t29440 = array(2); t29440->push(({ const Value t29441 = w_18717; invoke(t29441, NM(715), SITE(18889), nullptr, uint32_t(0)); })); spread(t29440, ({ const Value t29442 = l_18716; ({ const Value t29443[] = {Value(function(w1880, "", 1, {}, 2))}; invoke(t29442, NM(16), SITE(18890), t29443, uint32_t(1)); }); })); const Value t29440r = invoke(t29439, NM(292), SITE(18891), t29440->a, uint32_t(t29440->n)); keep(t29440); t29440r; }); })});
co_return undefined;
}
Value w1875(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1875(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 74584
Value w1999(const Call& c) { (void)c;   const Value z2_20041 = c.fn->held_()[0]; const Value f3_19862 = c.fn->held_()[1]; const Value dz_19863 = c.fn->held_()[2]; const Value id_20035 = c.fn->held_()[3]; const Value stay_19876 = c.fn->held_()[4]; const Value X_20037 = c.fn->held_()[5]; const Value m4_20040 = c.fn->held_()[6]; const Value carX_19869 = c.fn->held_()[7]; const Value S44_20033 = c.fn->held_()[8]; const double come_20046 = num(c.fn->held_()[9]); const Value H7_19870 = c.fn->held_()[10]; const double on14_20047 = num(c.fn->held_()[11]); const bool swift_19889 = truthy(c.fn->held_()[12]); const Value r4_20016 = c.fn->held_()[13]; const double seed2_20044 = num(c.fn->held_()[14]); const double half0_19890 = num(c.fn->held_()[15]); const Value box11_19858 = c.fn->held_()[16]; const Value right2_19859 = c.fn->held_()[17]; const Value yh_19861 = c.fn->held_()[18]; const double soon2_19882 = num(c.fn->held_()[19]); const Value here3_19867 = c.fn->held_()[20]; const double clear2_19874 = num(c.fn->held_()[21]); const Value L5_19857 = c.fn->held_()[22]; const Value K2_19855 = c.fn->held_()[23]; const Value cx_19872 = c.fn->held_()[24]; const Value rain2_19875 = c.fn->held_()[25]; Box* SPOT2_19898 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* drawn2_19886 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value time_19866 = c.fn->held_()[28]; const Value c2_19856 = c.fn->held_()[29];  Value q2_20065 = c[0]; Value n3_20066 = c[1]; 
if (less(element(q2_20065, 2.0), Value(0.0), 2)) {
(void)f1997(q2_20065, n3_20066, z2_20041, f3_19862, dz_19863, id_20035, stay_19876, X_20037, m4_20040, carX_19869, S44_20033, come_20046, H7_19870, on14_20047, swift_19889, r4_20016, seed2_20044, half0_19890, box11_19858, right2_19859, yh_19861, soon2_19882, here3_19867, clear2_19874, L5_19857, K2_19855, cx_19872, rain2_19875, SPOT2_19898, drawn2_19886, time_19866, c2_19856);
}
return undefined;
}
// groundwork 79190
Value f2095(Value K2_20767, double n3_20768, Value z_20769, Value z2_20770, Value o_20771) { Globals& G = *now_; 
const Value t33639 = K2_20767; needObject(t33639); Value c2_20772 = get(t33639, NM(186), SITE(21580)); Value css12_20773 = get(t33639, NM(555), SITE(21581)); Value mixc18_20774 = get(t33639, NM(556), SITE(21582)); Value L5_20775 = get(t33639, NM(207), SITE(21583)); Value PX_20776 = get(t33639, NM(592), SITE(21584)); Value PY_20777 = get(t33639, NM(593), SITE(21585)); Value world_20778 = get(t33639, NM(500), SITE(21586)); Value land2_20779 = get(t33639, NM(104), SITE(21587)); Value white2_20780 = get(t33639, NM(613), SITE(21588)); Value f3_20781 = get(t33639, NM(116), SITE(21589)); Value dz_20782 = get(t33639, NM(587), SITE(21590)); Value s2_20783 = get(t33639, NM(103), SITE(21591)); Value box11_20784 = get(t33639, NM(476), SITE(21592)); Value right2_20785 = get(t33639, NM(595), SITE(21593)); Value RG_20786 = get(t33639, NM(646), SITE(21594)); Value frost_20787 = get(t33639, NM(584), SITE(21595)); Value dry6_20788 = get(t33639, NM(628), SITE(21596)); Value smear_20789 = get(t33639, NM(645), SITE(21597)); Value tone3_20790 = get(t33639, NM(372), SITE(21598)); Value airy2_20791 = get(t33639, NM(589), SITE(21599)); Value BLACK23_20792 = get(t33639, NM(1226), SITE(21600)); Value seaNow_20793 = get(t33639, NM(1400), SITE(21601)); Value rill_20794 = get(o_20771, NM(1401), SITE(21602)); Value G22_20795 = element(G.CELL10_2519, n3_20768); Value sd_20796 = get(world_20778, NM(492), SITE(21603));
if ((!truthy(G22_20795) || !truthy(z2_20770))) {
return undefined;
}
double m3_20797 = (num(f3_20781) / num(add(z_20769, dz_20782))); double blur3_20798 = (num(smear_20789) * m3_20797); double crisp_20799 = (1.0 - num(({ const Value t33640[] = {Value(((blur3_20798 - 2.0) / 12.0))}; call(G.clamp4_264, undefined, t33640, uint32_t(1)); })));
if (((crisp_20799 < 0.04) || less(white2_20780, Value(0.55), 1))) {
return undefined;
}
double clear2_20800 = ({ double t33643 = ((1.0 - num(({ const Value t33641[] = {white2_20780, Value(0.15), Value(0.55)}; call(G.ease1_2521, undefined, t33641, uint32_t(3)); }))) * crisp_20799); (t33643 * (1.0 - num(({ const Value t33642[] = {z_20769}; call(airy2_20791, undefined, t33642, uint32_t(1)); })))); }); double a2_20801 = (std::floor(((num(s2_20783) - (({ Value t33644 = get(o_20771, NM(1284), SITE(21604)); (num(t33644) - num(get(box11_20784, NM(7), SITE(21605)))); }) / m3_20797)) / num(G22_20795))) - 2.0); double b_20802 = (std::ceil((num(add(s2_20783, Value(((num(right2_20785) - num(get(o_20771, NM(1284), SITE(21606)))) / m3_20797)))) / num(G22_20795))) + 1.0); Value at19_20803 = ({ const Value t33646 = ({ const Value t33649 = land2_20779; Value t33648 = get(t33649, NM(1402), SITE(21607)); if (!truthy(t33648)) { t33648 = Value(array()); set(t33649, NM(1402), t33648, SITE(21608)); } t33648; }); const Value t33647 = Value(n3_20768); Value t33645 = element(t33646, t33647); if (!truthy(t33645)) { t33645 = made(SHAPE(410), {({ const Value t33651 = ({ const Value t33650[] = {Value(512.0)}; construct(global(NM(1403), SITE(21609)), t33650, uint32_t(1)); }); ({ const Value t33652[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t33651, NM(204), SITE(21610), t33652, uint32_t(1)); }); }), Value(array())}); put(t33646, t33647, t33645); } t33645; });

Value l_20805 = Value(array());
{ double i_20833 = a2_20801;
for (; (i_20833 <= b_20802); (i_20833 = (i_20833 + 1.0))) {
{
double q2_20834 = double(i32(i_20833) & i32(511.0));
if (({ Value t33654 = element(get(at19_20803, NM(495), SITE(21611)), q2_20834); !equal(t33654, Value(i_20833)); })) {
{
(void)({ Value t33656 = get(at19_20803, NM(495), SITE(21612)); ({ const double t33655 = i_20833; put(t33656, Value(q2_20834), Value(t33655)); t33655; }); });
(void)({ Value t33658 = get(at19_20803, NM(296), SITE(21613)); ({ const Value t33657 = f2096(i_20833, sd_20796, n3_20768, G22_20795, world_20778, RG_20786, z_20769, z2_20770, land2_20779, seaNow_20793, rill_20794); put(t33658, Value(q2_20834), t33657); t33657; }); });
}
}
Value p_20835 = element(get(at19_20803, NM(296), SITE(21614)), q2_20834);
if (!truthy(p_20835)) {
continue;
}
Value y_20836 = ({ const Value t33659[] = {({ const Value t33660[] = {element(get(p_20835, NM(542), SITE(21615)), 0.0), z_20769}; call(PY_20777, undefined, t33660, uint32_t(2)); }), ({ const Value t33661[] = {element(get(p_20835, NM(542), SITE(21616)), 1.0), z2_20770}; call(PY_20777, undefined, t33661, uint32_t(2)); }), get(p_20835, NM(125), SITE(21617))}; call(G.mix3_265, undefined, t33659, uint32_t(3)); }); Value x_20837 = ({ const Value t33662[] = {get(p_20835, NM(477), SITE(21618)), get(p_20835, NM(1404), SITE(21619))}; call(PX_20776, undefined, t33662, uint32_t(2)); });
double open11_20838 = (({ Value t33665 = ({ const Value t33663[] = {element(get(p_20835, NM(542), SITE(21620)), 1.0), z2_20770}; call(PY_20777, undefined, t33663, uint32_t(2)); }); (num(t33665) - num(({ const Value t33664[] = {element(get(p_20835, NM(542), SITE(21621)), 0.0), z_20769}; call(PY_20777, undefined, t33664, uint32_t(2)); }))); }) - 1.0); double k_20839 = (num(f3_20781) / num(add(get(p_20835, NM(1404), SITE(21622)), dz_20782)));
if ((less(y_20836, add(get(K2_20767, NM(591), SITE(21623)), Value(4.0)), 1) || (open11_20838 < 0.0))) {
continue;
}
(void)({ const Value t33666 = l_20805; ({ const Value t33667[] = {listed({p_20835, x_20837, y_20836, Value((k_20839 * Jmin(1.0, (open11_20838 / (1.2 * k_20839))))), Value(k_20839)})}; invoke(t33666, NM(2), SITE(21624), t33667, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_20805, SITE(21625)))) {
return undefined;
}
Value ground8_20806 = get(o_20771, NM(640), SITE(21626)); double day17_20807 = (0.35 + (0.65 * num(get(L5_20775, NM(576), SITE(21627))))); Value dark5_20808 = ({ const Value t33668[] = {ground8_20806, BLACK23_20792, Value(0.5)}; call(mixc18_20774, undefined, t33668, uint32_t(3)); }); Value pale2_20809 = ({ const Value t33669[] = {ground8_20806, ({ const Value t33670 = L5_20775; ({ const Value t33671[] = {get(o_20771, NM(36), SITE(21628))}; invoke(t33670, NM(66), SITE(21629), t33671, uint32_t(1)); }); }), Value(0.5)}; call(mixc18_20774, undefined, t33669, uint32_t(3)); });
for (Walk t33672(listed({Value(0.0), Value(1.0)})); t33672.next();) { Value side8_20844 = t33672.now();
(void)({ Value t33673 = (truthy(side8_20844) ? pale2_20809 : dark5_20808); double t33674 = (((truthy(side8_20844) ? 0.2 : 0.17) * clear2_20800) * day17_20807); f2098(t33673, t33674, Value(function(w2099, "", 5, {side8_20844, PY_20777, z_20769, z2_20770, box11_20784, right2_20785, c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769); });
}
Value soil_20811 = ({ const Value t33675[] = {get(o_20771, NM(1405), SITE(21630)), ground8_20806, Value(0.3)}; call(mixc18_20774, undefined, t33675, uint32_t(3)); });
(void)({ Value t33677 = ({ const Value t33676[] = {soil_20811, BLACK23_20792, Value(0.4)}; call(mixc18_20774, undefined, t33676, uint32_t(3)); }); f2098(t33677, ((0.5 * clear2_20800) * day17_20807), Value(function(w2102, "", 4, {c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769); });
(void)f2098(soil_20811, (0.75 * clear2_20800), Value(function(w2103, "", 4, {c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769);

(void)({ Value t33679 = ({ const Value t33678[] = {get(o_20771, NM(619), SITE(21631)), BLACK23_20792, Value(0.28)}; call(mixc18_20774, undefined, t33678, uint32_t(3)); }); f2098(t33679, (0.85 * clear2_20800), Value(function(w2105, "", 4, {c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769); });
(void)({ Value t33683 = ({ const Value t33680[] = {get(o_20771, NM(619), SITE(21632)), ({ const Value t33681 = L5_20775; ({ const Value t33682[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t33681, NM(66), SITE(21633), t33682, uint32_t(1)); }); }), Value(0.3)}; call(mixc18_20774, undefined, t33680, uint32_t(3)); }); f2098(t33683, ((0.7 * clear2_20800) * day17_20807), Value(function(w2106, "", 4, {c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769); });

if (less(z_20769, Value(300.0), 0)) {
{
(void)({ Value t33685 = ({ const Value t33684[] = {get(o_20771, NM(1067), SITE(21634)), BLACK23_20792, Value(0.34)}; call(mixc18_20774, undefined, t33684, uint32_t(3)); }); f2098(t33685, (0.7 * clear2_20800), Value(function(w2108, "", 4, {o_20771, c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769); });
(void)({ Value t33689 = ({ const Value t33686[] = {get(o_20771, NM(1067), SITE(21635)), ({ const Value t33687 = L5_20775; ({ const Value t33688[] = {get(o_20771, NM(36), SITE(21636))}; invoke(t33687, NM(66), SITE(21637), t33688, uint32_t(1)); }); }), Value(0.25)}; call(mixc18_20774, undefined, t33686, uint32_t(3)); }); f2098(t33689, ((0.75 * clear2_20800) * day17_20807), Value(function(w2109, "", 4, {o_20771, c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769); });
}
}
if (truthy(({ const Value t33691 = ({ const bool t33690 = less(z_20769, Value(160.0), 0); !t33690 ? Value(t33690) : get(o_20771, NM(1406), SITE(21638)); }); !truthy(t33691) ? t33691 : Value(less(get(L5_20775, NM(576), SITE(21639)), Value(0.1), 1)); }))) {
{ Box* q2_20913 = box(Value(0.0));
for (bool t33692 = false;; t33692 = true) { if (t33692) { q2_20913 = box(q2_20913->v); (q2_20913->v = Value((num(q2_20913->v) + 1.0)));
 } if (!({ Value t33693 = q2_20913->v; less(t33693, lengthOf(get(o_20771, NM(1406), SITE(21640)), SITE(21641)), 0); })) break;
(void)({ Value t33697 = ({ const Value t33694 = L5_20775; ({ const Value t33695[] = {({ Value t33696 = get(o_20771, NM(1406), SITE(21642)); element(t33696, q2_20913->v); })}; invoke(t33694, NM(193), SITE(21643), t33695, uint32_t(1)); }); }); double t33698 = ((0.85 * clear2_20800) * num(get(L5_20775, NM(576), SITE(21644)))); f2098(t33697, t33698, Value(function(w2110, "", 4, {o_20771, Value(reinterpret_cast<uint64_t>(q2_20913), 0), c2_20772}, 2)), c2_20772, l_20805, css12_20773, tone3_20790, z_20769); });
} }
}
return undefined;
}
// function 79836
Value w2137(const Call& c) { (void)c;   const Value R6_21059 = c.fn->held_()[0]; const Value a2_21060 = c.fn->held_()[1]; const Value b_21061 = c.fn->held_()[2];  Value i_21074 = c[0]; 
Value X_21075 = ({ Value t34140 = get(R6_21059, NM(498), SITE(22006)); add(t34140, Value((num(i_21074) * num(get(R6_21059, NM(1414), SITE(22007)))))); });
return Value((less(X_21075, a2_21060, 3) && less(X_21075, b_21061, 2)));
}
// function 80718
Value w2241(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21527 = c.fn->held_()[0];  Value r4_21767 = c[0]; Value p_21768 = c[1]; 
return ({ const Value t35409[] = {L5_21527, get(L5_21527, NM(488), SITE(22544)), Value((num(r4_21767) * 0.97)), p_21768}; call(G.window__2595, undefined, t35409, uint32_t(4)); });
}
// sunLines 81037
Value f2249(Value K2_21882) { Globals& G = *now_; 
double d_21883 = ({ Value t35572 = get(get(get(K2_21882, NM(602), SITE(22645)), NM(575), SITE(22646)), NM(608), SITE(22647)); (num(t35572) - num(get(K2_21882, NM(603), SITE(22648)))); });
(void)(d_21883 = ({ double t35575 = d_21883; (t35575 - ({ double t35574 = G.TAU34_2614; (t35574 * Jround(({ double t35573 = d_21883; (t35573 / G.TAU34_2614); }))); })); }));
Value el2_21884 = get(get(get(K2_21882, NM(602), SITE(22649)), NM(575), SITE(22650)), NM(605), SITE(22651)); double co_21885 = std::cos(d_21883); double near15_21886 = (Jsign(({ const double t35576 = co_21885; truthy(t35576) ? t35576 : 1.0; })) * Jmax(0.04, std::fabs(co_21885)));
return made(SHAPE(420), {({ Value t35580 = ({ Value t35578 = get(get(K2_21882, NM(476), SITE(22652)), NM(7), SITE(22653)); add(t35578, Value((({ Value t35577 = get(K2_21882, NM(595), SITE(22654)); (num(t35577) - num(get(get(K2_21882, NM(476), SITE(22655)), NM(7), SITE(22656)))); }) / 2.0))); }); add(t35580, Value((({ Value t35579 = get(K2_21882, NM(116), SITE(22657)); (num(t35579) * std::sin(d_21883)); }) / near15_21886))); }), Value(({ Value t35583 = get(K2_21882, NM(856), SITE(22658)); (num(t35583) - (({ Value t35582 = get(K2_21882, NM(116), SITE(22659)); (num(t35582) * std::tan(num(({ const Value t35581[] = {el2_21884, Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t35581, uint32_t(3)); })))); }) / near15_21886)); })), Value((near15_21886 * std::cos(num(el2_21884)))), el2_21884});
}
// tailGlow 81111
Value f2254(Value K2_21973, double x_21974, double y_21975, double m3_21976, Value a2_21977, Value wet7_21978) { if (missing(wet7_21978)) wet7_21978 = Value(0.0); 
const Value t35699 = K2_21973; needObject(t35699); Value c2_21979 = get(t35699, NM(186), SITE(22745)); Value css12_21980 = get(t35699, NM(555), SITE(22746)); Value RED22_21981 = get(t35699, NM(1445), SITE(22747)); Value glare2_21982 = get(t35699, NM(1444), SITE(22748)); double A3_21983 = (num(a2_21977) * (0.1 + (0.34 * num(glare2_21982)))); double R6_21984 = ((2.6 + (2.2 * num(wet7_21978))) * m3_21976);
(void)({ const Value t35700 = c2_21979; invoke(t35700, NM(35), SITE(22749), nullptr, uint32_t(0)); });
(void)({ const Value t35701 = c2_21979; ({ const Value t35702[] = {Value((x_21974 - (0.35 * R6_21984))), Value((y_21975 + (0.05 * m3_21976)))}; invoke(t35701, NM(187), SITE(22750), t35702, uint32_t(2)); }); });
(void)({ const Value t35703 = c2_21979; ({ const Value t35704[] = {Value(1.0), Value(0.2)}; invoke(t35703, NM(188), SITE(22751), t35704, uint32_t(2)); }); });
Value g_21985 = ({ const Value t35705 = c2_21979; ({ const Value t35706[] = {Value((0.3 * R6_21984)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R6_21984)}; invoke(t35705, NM(44), SITE(22752), t35706, uint32_t(6)); }); });
(void)({ const Value t35707 = g_21985; ({ const Value t35708[] = {Value(0.0), ({ const Value t35709[] = {RED22_21981, Value(A3_21983)}; call(css12_21980, undefined, t35709, uint32_t(2)); })}; invoke(t35707, NM(45), SITE(22753), t35708, uint32_t(2)); }); });
(void)({ const Value t35710 = g_21985; ({ const Value t35711[] = {Value(0.4), ({ const Value t35712[] = {RED22_21981, Value((A3_21983 * 0.38))}; call(css12_21980, undefined, t35712, uint32_t(2)); })}; invoke(t35710, NM(45), SITE(22754), t35711, uint32_t(2)); }); });
(void)({ const Value t35713 = g_21985; ({ const Value t35714[] = {Value(1.0), ({ const Value t35715[] = {RED22_21981, Value(0.0)}; call(css12_21980, undefined, t35715, uint32_t(2)); })}; invoke(t35713, NM(45), SITE(22755), t35714, uint32_t(2)); }); });
(void)({ const Value t35716 = g_21985; set(c2_21979, NM(27), t35716, SITE(22756)); t35716; });
(void)({ const Value t35717 = c2_21979; invoke(t35717, NM(119), SITE(22757), nullptr, uint32_t(0)); });
(void)({ const Value t35718 = c2_21979; ({ const Value t35719[] = {Value(0.0), Value(0.0), Value(R6_21984), Value(0.0), Value(7.0)}; invoke(t35718, NM(275), SITE(22758), t35719, uint32_t(5)); }); });
(void)({ const Value t35720 = c2_21979; invoke(t35720, NM(204), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35721 = c2_21979; invoke(t35721, NM(40), SITE(22760), nullptr, uint32_t(0)); });
(void)({ Value t35722 = made(SHAPE(421), {c2_21979, css12_21980, Value((0.16 + (0.84 * num(get(K2_21973, NM(1205), SITE(22761))))))}); double t35723 = ((1.2 + (1.6 * num(get(K2_21973, NM(1205), SITE(22762))))) * m3_21976); f2251(t35722, Value(x_21974), (y_21975 - (0.7 * m3_21976)), t35723, RED22_21981, (num(a2_21977) * (0.35 + (0.6 * num(glare2_21982))))); });
return undefined;
}
// cirrus 82256
Value f2268(Value deg_22366, Value tan_22367, Box* time_22036, Value st6_22024, Box* k_22041, Box* dz_22034, Box* f3_22042, Box* s2_22044, Box* carX_22052, Value box11_22022, Box* right2_22056, Value world_22023, Box* L5_22079, Box* PX_22057, Box* yh_22054, Box* c2_22021, Box* here3_22049) { Globals& G = *now_; 
double z_22368 = 34000.0; double G22_22369 = 9000.0; double drift2_22370 = ({ double t37293 = (num(time_22036->v) * 9.0); (t37293 + (num(get(st6_22024, NM(174), SITE(23907))) * 14000.0)); }); double more8_22371 = (2.0 + std::ceil(((({ double t37294 = ((210.0 * num(k_22041->v)) / 11.0); (t37294 * num(add(Value(z_22368), dz_22034->v))); }) / num(f3_22042->v)) / G22_22369))); double a2_22372 = (std::floor((({ Value t37296 = add(s2_22044->v, Value(drift2_22370)); (num(t37296) - (({ double t37295 = (num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(23908)))); (t37295 * num(add(Value(z_22368), dz_22034->v))); }) / num(f3_22042->v))); }) / G22_22369)) - more8_22371); double b_22373 = (std::ceil((num(({ Value t37298 = add(s2_22044->v, Value(drift2_22370)); add(t37298, Value((({ double t37297 = (num(right2_22056->v) - num(carX_22052->v)); (t37297 * num(add(Value(z_22368), dz_22034->v))); }) / num(f3_22042->v)))); })) / G22_22369)) + more8_22371); double lean6_22374 = (0.06 + (0.1 * num(({ const Value t37299[] = {get(world_22023, NM(492), SITE(23909)), Value(920.0), Value(std::floor((num(get(st6_22024, NM(174), SITE(23910))) / 24.0)))}; call(G.hash_268, undefined, t37299, uint32_t(3)); }))));
{ Box* i_22375 = box(Value(a2_22372));
for (bool t37300 = false;; t37300 = true) { if (t37300) { i_22375 = box(i_22375->v); (i_22375->v = Value((num(i_22375->v) + 1.0)));
 } if (!less(i_22375->v, Value(b_22373), 2)) break;
{ Box* j_22376 = box(Value(0.0));
for (bool t37301 = false;; t37301 = true) { if (t37301) { j_22376 = box(j_22376->v); (j_22376->v = Value((num(j_22376->v) + 1.0)));
 } if (!less(j_22376->v, Value(4.0), 0)) break;
{
Value come_22378 = ({ const Value t37302[] = {Value((({ double t37303 = (num(get(L5_22079->v, NM(227), SITE(23911))) * 1.1); (t37303 - num(f2269(0.0, world_22023, i_22375, j_22376))); }) / 0.25))}; call(G.clamp4_264, undefined, t37302, uint32_t(1)); });
if (less(come_22378, Value(0.0), 2)) {
continue;
}
Value X_22379 = f2571(Value(((num(({ Value t37304 = i_22375->v; add(t37304, f2269(1.0, world_22023, i_22375, j_22376)); })) * G22_22369) - drift2_22370)), Value(z_22368), carX_22052, s2_22044, f3_22042, dz_22034); double Y2_22380 = (num(yh_22054->v) - ({ double t37305 = (num(yh_22054->v) - num(get(box11_22022, NM(8), SITE(23912)))); (t37305 * (0.34 + (0.62 * num(f2269(2.0, world_22023, i_22375, j_22376))))); })); double W9_22381 = (((60.0 + (150.0 * num(f2269(3.0, world_22023, i_22375, j_22376)))) * num(k_22041->v)) / 11.0);
if ((({ Value t37306 = add(X_22379, Value(W9_22381)); less(t37306, get(box11_22022, NM(7), SITE(23913)), 0); }) || less(Value((num(X_22379) - W9_22381)), right2_22056->v, 1))) {
continue;
}
const Value t37312 = listOf(({ const Value t37307 = L5_22079->v; ({ const Value t37308[] = {({ const Value t37309[] = {({ const Value t37310[] = {X_22379, get(box11_22022, NM(7), SITE(23914)), right2_22056->v}; call(G.clamp4_264, undefined, t37310, uint32_t(3)); })}; call(tan_22367, undefined, t37309, uint32_t(1)); }), ({ const Value t37311[] = {Value(Y2_22380)}; call(deg_22366, undefined, t37311, uint32_t(1)); }), Value(1.0)}; invoke(t37307, NM(533), SITE(23915), t37308, uint32_t(3)); }); })); Value rim4_22382 = element(t37312, 1.0); Value g_22383 = ({ const Value t37313 = c2_22021->v; ({ const Value t37314[] = {Value((num(X_22379) - W9_22381)), Value(0.0), add(X_22379, Value(W9_22381)), Value(0.0)}; invoke(t37313, NM(301), SITE(23916), t37314, uint32_t(4)); }); }); double A4_22384 = ({ double t37320 = ({ double t37317 = ({ double t37316 = ({ double t37315 = (0.2 * num(come_22378)); (t37315 * (0.5 + (0.5 * num(f2269(4.0, world_22023, i_22375, j_22376))))); }); (t37316 * (1.0 - (0.6 * num(get(L5_22079->v, NM(607), SITE(23917)))))); }); (t37317 * (1.0 - num(get(L5_22079->v, NM(1246), SITE(23918))))); }); (t37320 * (1.0 - num(({ const Value t37318[] = {({ const Value t37319 = get(here3_22049->v, NM(534), SITE(23919)); truthy(t37319) ? t37319 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37318, uint32_t(3)); })))); });
(void)({ const Value t37321 = g_22383; ({ const Value t37322[] = {Value(0.0), ({ const Value t37323[] = {rim4_22382, Value(0.0)}; call(G.css2_2554, undefined, t37323, uint32_t(2)); })}; invoke(t37321, NM(45), SITE(23920), t37322, uint32_t(2)); }); });
(void)({ const Value t37324 = g_22383; ({ const Value t37325[] = {Value(0.35), ({ const Value t37326[] = {rim4_22382, Value(A4_22384)}; call(G.css2_2554, undefined, t37326, uint32_t(2)); })}; invoke(t37324, NM(45), SITE(23921), t37325, uint32_t(2)); }); });
(void)({ const Value t37327 = g_22383; ({ const Value t37328[] = {Value(0.6), ({ const Value t37329[] = {rim4_22382, Value((A4_22384 * 0.7))}; call(G.css2_2554, undefined, t37329, uint32_t(2)); })}; invoke(t37327, NM(45), SITE(23922), t37328, uint32_t(2)); }); });
(void)({ const Value t37330 = g_22383; ({ const Value t37331[] = {Value(1.0), ({ const Value t37332[] = {rim4_22382, Value(0.0)}; call(G.css2_2554, undefined, t37332, uint32_t(2)); })}; invoke(t37330, NM(45), SITE(23923), t37331, uint32_t(2)); }); });
(void)({ const Value t37333 = g_22383; set(c2_22021->v, NM(289), t37333, SITE(23924)); t37333; });
{ double e_22386 = 0.0;
for (; (e_22386 < 4.0); (e_22386 = (e_22386 + 1.0))) {
{
double o_22387 = ((({ double t37335 = (e_22386 - 1.5); (t37335 * (1.6 + (3.0 * num(f2269(5.0, world_22023, i_22375, j_22376))))); }) * num(k_22041->v)) / 14.0); double h0_22388 = ((W9_22381 * lean6_22374) * (0.6 + (0.8 * num(({ const Value t37336[] = {get(world_22023, NM(492), SITE(23925)), Value(928.0), ({ double t37337 = (num(i_22375->v) * 9.0); add(Value(t37337), j_22376->v); }), Value(e_22386)}; call(G.hash_268, undefined, t37336, uint32_t(4)); })))));
(void)({ Value t37341 = c2_22021->v; ({ const double t37340 = (((0.7 + (1.7 * num(({ const Value t37338[] = {get(world_22023, NM(492), SITE(23926)), Value(929.0), ({ double t37339 = (num(i_22375->v) * 9.0); add(Value(t37339), j_22376->v); }), Value(e_22386)}; call(G.hash_268, undefined, t37338, uint32_t(4)); })))) * num(k_22041->v)) / 14.0); set(t37341, NM(290), Value(t37340), SITE(23927)); t37340; }); });
(void)({ const Value t37342 = c2_22021->v; invoke(t37342, NM(119), SITE(23928), nullptr, uint32_t(0)); });
(void)({ const Value t37343 = c2_22021->v; ({ const Value t37344[] = {Value((num(X_22379) - W9_22381)), Value(((Y2_22380 + (o_22387 * 0.5)) + (h0_22388 * 0.4)))}; invoke(t37343, NM(326), SITE(23929), t37344, uint32_t(2)); }); });
(void)({ const Value t37345 = c2_22021->v; ({ const Value t37346[] = {Value((num(X_22379) - (W9_22381 * 0.1))), Value((Y2_22380 + o_22387)), add(X_22379, Value(W9_22381)), Value(((Y2_22380 + (o_22387 * 1.7)) - h0_22388))}; invoke(t37345, NM(327), SITE(23930), t37346, uint32_t(4)); }); });
(void)({ const Value t37347 = c2_22021->v; invoke(t37347, NM(291), SITE(23931), nullptr, uint32_t(0)); });
}
} }
}
} }
} }
return undefined;
}
// p 83189
Value f2320(double d_22798, Value z_22799, Value H7_22800, Box* PX_22057, Value X_22792, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { 
return listed({f2571(add(X_22792, Value(d_22798)), z_22799, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(H7_22800, z_22799, yh_22054, H0_22051, f3_22042, dz_22034))});
}
// strip6 83565
Value f2355(double k2_23067, double rough_23068, Value l_23024, Value T7_23023, bool tip2_23013, double hide_23022, Box* from__23021, Value b_23003, Value n3_22998, Box* c2_22021) { Globals& G = *now_; 
Value R6_23069 = Value(array()); Value S44_23070 = Value(array());
{ double q2_23071 = 1.0;
for (; ({ double t38788 = q2_23071; (t38788 < (num(lengthOf(l_23024, SITE(24661))) - 1.0)); }); (q2_23071 = (q2_23071 + 1.0))) {
{
double w__23072 = (num(element(T7_23023, (q2_23071 - 1.0))) * 8.0); Value p_23073 = element(l_23024, q2_23071); double tx_23074 = ({ Value t38789 = element(element(l_23024, (q2_23071 + 1.0)), 0.0); (num(t38789) - num(element(element(l_23024, (q2_23071 - 1.0)), 0.0))); }); double ty_23075 = ({ Value t38790 = element(element(l_23024, (q2_23071 + 1.0)), 1.0); (num(t38790) - num(element(element(l_23024, (q2_23071 - 1.0)), 1.0))); }); double w2_23076 = ({ double t38793 = (num(element(p_23073, 2.0)) * k2_23067); (t38793 * num((tip2_23013 ? ({ const Value t38791[] = {Value((w__23072 / 8.0)), Value((-0.03)), Value(0.5)}; call(G.ease_267, undefined, t38791, uint32_t(3)); }) : Value((1.0 - (hide_23022 * (1.0 - num(({ const Value t38792[] = {Value(((w__23072 / 8.0) - num(from__23021->v))), Value((-0.12)), Value(0.22)}; call(G.ease_267, undefined, t38792, uint32_t(3)); }))))))))); }); double h5_23077 = (w2_23076 * 0.38); double u_23078 = ({ const double t38794 = Jhypot((w2_23076 * ty_23075), (h5_23077 * tx_23074)); truthy(t38794) ? t38794 : 1.0; }); double nx2_23079 = (((w2_23076 * w2_23076) * ty_23075) / u_23078); double ny_23080 = ((((-h5_23077) * h5_23077) * tx_23074) / u_23078); double r12_23081 = (1.0 + (rough_23068 * num(({ const Value t38795[] = {Value(double(i32(num(get(b_23003, NM(103), SITE(24662)))) | i32(0.0))), Value(1748.0), Value(((num(n3_22998) * 8.0) + w__23072))}; call(G.noise_269, undefined, t38795, uint32_t(3)); })))); double r22_23082 = (1.0 + (rough_23068 * num(({ const Value t38796[] = {Value(double(i32(num(get(b_23003, NM(103), SITE(24663)))) | i32(0.0))), Value(1749.0), Value(((num(n3_22998) * 8.0) + w__23072))}; call(G.noise_269, undefined, t38796, uint32_t(3)); }))));
(void)({ const Value t38797 = R6_23069; ({ const Value t38798[] = {listed({Value((num(element(p_23073, 0.0)) - (nx2_23079 * r12_23081))), Value((num(element(p_23073, 1.0)) - (ny_23080 * r12_23081)))})}; invoke(t38797, NM(2), SITE(24664), t38798, uint32_t(1)); }); });
(void)({ const Value t38799 = S44_23070; ({ const Value t38800[] = {listed({add(element(p_23073, 0.0), Value((nx2_23079 * r22_23082))), add(element(p_23073, 1.0), Value((ny_23080 * r22_23082)))})}; invoke(t38799, NM(2), SITE(24665), t38800, uint32_t(1)); }); });
}
} }
(void)({ const Value t38801 = c2_22021->v; invoke(t38801, NM(119), SITE(24666), nullptr, uint32_t(0)); });
(void)({ const Value t38802 = R6_23069; ({ const Value t38803[] = {Value(function(w2356, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; invoke(t38802, NM(21), SITE(24667), t38803, uint32_t(1)); }); });
for (Walk t38804(({ const Value t38805 = S44_23070; invoke(t38805, NM(59), SITE(24668), nullptr, uint32_t(0)); })); t38804.next();) { Value p_23085 = t38804.now();
(void)({ const Value t38806 = c2_22021->v; ({ const Value t38807[] = {element(p_23085, 0.0), element(p_23085, 1.0)}; invoke(t38806, NM(276), SITE(24669), t38807, uint32_t(2)); }); });
}
(void)({ const Value t38808 = c2_22021->v; invoke(t38808, NM(277), SITE(24670), nullptr, uint32_t(0)); });
return undefined;
}
// function 83987
Value w2389(const Call& c) { Globals& G = *now_; (void)c;   const Value l_23315 = c.fn->held_()[0]; Box* WX_22080 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_23316 = c.fn->held_()[2]; Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_23342 = c[0]; 
if (truthy(get(element(l_23315, i_23342), NM(561), SITE(25143)))) {
{
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39547 = WX_22080->v; ({ const Value t39548[] = {element(l_23315, add(i_23342, Value(1.0))), element(l_23315, add(i_23342, Value(4.0))), name_23316}; invoke(t39547, NM(708), SITE(25144), t39548, uint32_t(3)); }); }));
}
for (Walk t39549(get(element(l_23315, i_23342), NM(561), SITE(25145))); t39549.next();) { Value q2_23343 = t39549.now();
(void)({ const Value t39550[] = {c2_22021->v, q2_23343, element(l_23315, add(i_23342, Value(1.0))), element(l_23315, add(i_23342, Value(2.0))), element(l_23315, add(i_23342, Value(3.0)))}; call(G.poly_2672, undefined, t39550, uint32_t(5)); });
}
}
}
return undefined;
}
// face7 85012
Value f2459(Value q2_23882, Box* f3_22042, Box* dz_22034, Box* X0_22157, Box* X1_22158, Box* along4_22253, Box* smear_22123, Box* L5_22079, Value world_22023, Box* RG_22035, Box* frost_22112, Box* PX_22057, Box* PY_22058, Box* c2_22021, Box* LEAFS2_22107, Box* ground8_22115, Value box11_22022, Value h4_22027, Box* line10_22118, Box* white2_22073, Box* snowy7_22111, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* inTunnel_22139, Box* right2_22056, Box* land2_22039, Box* v_22031, Box* vel_22030, Box* k_22041, Box* bot_22055, Box* pale2_22117, Box* here3_22049, Box* here__22077, Box* time_22036, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* glare2_22096, Box* thick_22098, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* now4_22104, Box* own9_22029, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* dry6_22113, Box* rock3_22116, Box* ride6_22290, Box* veh_22292, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* headlamp_22294, Box* near15_22173, Box* clearOf_22180, Box* kit__22129) { Globals& G = *now_; 
Value z_23883 = add(f2615(Value((num(({ Value t41092 = get(q2_23882, NM(60), SITE(26028)); add(t41092, get(q2_23882, NM(129), SITE(26029))); })) / 2.0)), world_22023), Value(2.3)); double m3_23884 = (num(f3_22042->v) / num(add(z_23883, dz_22034->v))); double a2_23885 = ({ Value t41093 = get(q2_23882, NM(60), SITE(26030)); Jmax(num(t41093), (num(X0_22157->v) - 6.0)); }); double b_23886 = ({ Value t41094 = get(q2_23882, NM(129), SITE(26031)); Jmin(num(t41094), num(add(X1_22158->v, Value(6.0)))); }); Value XS_23887 = f2458(Value(a2_23885), Value(b_23886), Value(1.3)); double nn_23888 = (num(lengthOf(XS_23887, SITE(26032))) - 1.0); double blur3_23889 = (num(smear_22123->v) * m3_23884); double crisp_23890 = (1.0 - num(({ const Value t41095[] = {Value((blur3_23889 / 26.0))}; call(G.clamp4_264, undefined, t41095, uint32_t(1)); }))); Value r4_23891 = ({ const Value t41096 = L5_22079->v; ({ const Value t41097[] = {({ const Value t41099 = ({ const Value t41098[] = {get(get(world_22023, NM(104), SITE(26033)), NM(80), SITE(26034)), get(q2_23882, NM(83), SITE(26035))}; call(G.soilOf2_2518, undefined, t41098, uint32_t(2)); }); truthy(t41099) ? t41099 : get(element(RG_22035->v, get(q2_23882, NM(83), SITE(26036))), NM(619), SITE(26037)); })}; invoke(t41096, NM(193), SITE(26038), t41097, uint32_t(1)); }); }); Value col_23892 = f2588(r4_23891, Value(0.3), snowy7_22111, white2_22073); Value top3_23894 = Value(function(w2461, "top3", 1, {q2_23882, world_22023}, 2)); Value pts3_23895 = Value(array());
for (Walk t41100(XS_23887); t41100.next();) { Value X_23900 = t41100.now();
{
(void)({ const Value t41101 = pts3_23895; ({ const Value t41102[] = {listed({f2571(X_23900, z_23883, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(({ const Value t41103 = world_22023; ({ const Value t41104[] = {X_23900}; invoke(t41103, NM(42), SITE(26039), t41104, uint32_t(1)); }); }), z_23883, yh_22054, H0_22051, f3_22042, dz_22034)), Value((f2461(X_23900, q2_23882, world_22023) * m3_23884)), X_23900})}; invoke(t41101, NM(2), SITE(26040), t41102, uint32_t(1)); }); });
}
}
(void)({ const Value t41105 = c2_22021->v; invoke(t41105, NM(119), SITE(26041), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22035->v, get(q2_23882, NM(83), SITE(26042))), NM(1387), SITE(26043)))) {
{ double i_23901 = std::floor((a2_23885 / 3.1));
for (; (i_23901 < (b_23886 / 3.1)); (i_23901 = (i_23901 + 1.0))) {
{
Value R6_23902 = ({ const Value t41107[] = {get(world_22023, NM(492), SITE(26044)), Value(999.0), Value(i_23901)}; call(G.hash_268, undefined, t41107, uint32_t(3)); });
if (less(R6_23902, Value(0.5), 1)) {
continue;
}
double X_23903 = (({ double t41108 = i_23901; (t41108 + (2.0 * num(R6_23902))); }) * 3.1); Value x_23904 = f2571(Value(X_23903), z_23883, carX_22052, s2_22044, f3_22042, dz_22034); double y_23905 = ({ double t41113 = ({ double t41111 = f2572(({ const Value t41109 = world_22023; ({ const Value t41110[] = {Value(X_23903)}; invoke(t41109, NM(42), SITE(26045), t41110, uint32_t(1)); }); }), z_23883, yh_22054, H0_22051, f3_22042, dz_22034); (t41111 - (f2461(Value(X_23903), q2_23882, world_22023) * m3_23884)); }); (t41113 + (({ double t41112 = (0.1 + (0.22 * num(R6_23902))); (t41112 * (0.7 + (2.0 * num(R6_23902)))); }) * m3_23884)); });
(void)({ const Value t41114[] = {c2_22021->v, ({ Value t41116 = ({ Value t41115 = G.SHAPES2_2661; element(t41115, (truthy(get(element(RG_22035->v, get(q2_23882, NM(83), SITE(26047))), NM(744), SITE(26048))) ? (truthy(get(G.SHAPES2_2661, NM(1572), SITE(26046))) ? TX(26) : TX(2014)) : TX(24))); }); element(t41116, double(i32(i_23901) & i32(3.0))); }), x_23904, Value(y_23905), Value(((0.7 + (2.0 * num(R6_23902))) * m3_23884)), Value((1.0 + (blur3_23889 / 40.0)))}; call(G.poly_2672, undefined, t41114, uint32_t(6)); });
}
} }
}
(void)({ Value t41122 = c2_22021->v; ({ const Value t41121 = ({ const Value t41117[] = {f2588(({ const Value t41118 = L5_22079->v; ({ const Value t41119[] = {element(LEAFS2_22107->v, (truthy(({ const Value t41120 = get(element(RG_22035->v, get(q2_23882, NM(83), SITE(26049))), NM(744), SITE(26050)); !truthy(t41120) ? t41120 : get(LEAFS2_22107->v, NM(1572), SITE(26051)); })) ? TX(26) : TX(24)))}; invoke(t41118, NM(193), SITE(26052), t41119, uint32_t(1)); }); }), Value(0.92), snowy7_22111, white2_22073)}; call(G.css2_2554, undefined, t41117, uint32_t(1)); }); set(t41122, NM(27), t41121, SITE(26053)); t41121; }); });
(void)({ const Value t41123 = c2_22021->v; invoke(t41123, NM(204), SITE(26054), nullptr, uint32_t(0)); });
(void)({ const Value t41124 = c2_22021->v; invoke(t41124, NM(119), SITE(26055), nullptr, uint32_t(0)); });
(void)({ const Value t41125 = pts3_23895; ({ const Value t41126[] = {Value(function(w2462, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; invoke(t41125, NM(21), SITE(26056), t41126, uint32_t(1)); }); });
{ double i_23908 = nn_23888;
for (; (i_23908 >= 0.0); (i_23908 = (i_23908 - 1.0))) {
(void)({ const Value t41128 = c2_22021->v; ({ const Value t41129[] = {element(element(pts3_23895, i_23908), 0.0), add(element(element(pts3_23895, i_23908), 1.0), Value(2.0))}; invoke(t41128, NM(276), SITE(26057), t41129, uint32_t(2)); }); });
} }
(void)({ const Value t41130 = c2_22021->v; invoke(t41130, NM(277), SITE(26058), nullptr, uint32_t(0)); });
(void)({ Value t41133 = c2_22021->v; ({ const Value t41132 = ({ const Value t41131[] = {col_23892}; call(G.css2_2554, undefined, t41131, uint32_t(1)); }); set(t41133, NM(27), t41132, SITE(26059)); t41132; }); });
(void)({ const Value t41134[] = {Value(function(w2463, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; call(G.row_1084, undefined, t41134, uint32_t(1)); });
Value sno_23896 = ({ const Value t41135[] = {get(L5_22079->v, NM(104), SITE(26060)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41136 = (0.2 + (0.16 * num(get(L5_22079->v, NM(606), SITE(26061))))); (t41136 + (0.64 * num(get(L5_22079->v, NM(576), SITE(26062))))); }))}; call(G.mixc3_2555, undefined, t41135, uint32_t(3)); });
(void)({ const Value t41137 = c2_22021->v; invoke(t41137, NM(35), SITE(26063), nullptr, uint32_t(0)); });
(void)({ const Value t41138 = c2_22021->v; invoke(t41138, NM(121), SITE(26064), nullptr, uint32_t(0)); });
(void)({ Value t41139 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); f2064(t41139, q2_23882, made(SHAPE(483), {pts3_23895, z_23883, Value(m3_23884), Value(a2_23885), Value(b_23886), top3_23894, col_23892, ground8_22115->v, sno_23896, Value(crisp_23890), Value(blur3_23889)})); });
if (truthy(({ const Value t41140 = get(q2_23882, NM(1392), SITE(26065)); !truthy(t41140) ? t41140 : Value((crisp_23890 > 0.15)); }))) {
{
Value na_23909 = ({ const Value t41141[] = {get(q2_23882, NM(60), SITE(26066)), get(q2_23882, NM(129), SITE(26067)), Value(0.28)}; call(G.mix3_265, undefined, t41141, uint32_t(3)); }); Value nb_23910 = ({ const Value t41142[] = {get(q2_23882, NM(60), SITE(26068)), get(q2_23882, NM(129), SITE(26069)), Value((0.28 + (0.3 * num(({ const Value t41143[] = {get(q2_23882, NM(495), SITE(26070)), Value(5.0)}; call(G.hash_268, undefined, t41143, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41142, uint32_t(3)); });
(void)({ const Value t41144 = c2_22021->v; invoke(t41144, NM(119), SITE(26071), nullptr, uint32_t(0)); });
(void)({ const Value t41145 = c2_22021->v; ({ const Value t41146[] = {f2571(na_23909, z_23883, carX_22052, s2_22044, f3_22042, dz_22034), Value(0.0)}; invoke(t41145, NM(326), SITE(26072), t41146, uint32_t(2)); }); });
{ double X_23913 = Jmax(num(na_23909), a2_23885);
for (; (X_23913 < Jmin(num(nb_23910), b_23886)); (void)(X_23913 = (X_23913 + 0.8))) {
for (Walk t41148(listed({Value((-1.0)), Value(1.0)})); t41148.next();) { Value d_23914 = t41148.now();
{
double y02_23915 = f2572(({ const Value t41149 = world_22023; ({ const Value t41150[] = {Value(X_23913)}; invoke(t41149, NM(42), SITE(26073), t41150, uint32_t(1)); }); }), z_23883, yh_22054, H0_22051, f3_22042, dz_22034);
(void)({ const Value t41151 = c2_22021->v; ({ const Value t41152[] = {f2571(Value(X_23913), z_23883, carX_22052, s2_22044, f3_22042, dz_22034), Value(y02_23915)}; invoke(t41151, NM(326), SITE(26074), t41152, uint32_t(2)); }); });
(void)({ const Value t41153 = c2_22021->v; ({ const Value t41154[] = {f2571(Value(({ double t41155 = X_23913; (t41155 + (num(d_23914) * 6.0)); })), z_23883, carX_22052, s2_22044, f3_22042, dz_22034), Value((y02_23915 - (9.0 * m3_23884)))}; invoke(t41153, NM(276), SITE(26075), t41154, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41156 = c2_22021->v; invoke(t41156, NM(35), SITE(26076), nullptr, uint32_t(0)); });
Value xa_23911 = f2571(na_23909, z_23883, carX_22052, s2_22044, f3_22042, dz_22034); Value xb_23912 = f2571(nb_23910, z_23883, carX_22052, s2_22044, f3_22042, dz_22034);
(void)({ const Value t41157 = c2_22021->v; invoke(t41157, NM(119), SITE(26077), nullptr, uint32_t(0)); });
(void)({ const Value t41158 = c2_22021->v; ({ const Value t41159[] = {xa_23911, get(box11_22022, NM(8), SITE(26078)), Value((num(xb_23912) - num(xa_23911))), h4_22027}; invoke(t41158, NM(120), SITE(26079), t41159, uint32_t(4)); }); });
(void)({ const Value t41160 = c2_22021->v; invoke(t41160, NM(121), SITE(26080), nullptr, uint32_t(0)); });
(void)({ const Value t41161 = c2_22021->v; invoke(t41161, NM(119), SITE(26081), nullptr, uint32_t(0)); });
{ double X_23916 = std::floor((Jmax(num(na_23909), a2_23885) - 7.0));
for (; (X_23916 < (Jmin(num(nb_23910), b_23886) + 7.0)); (void)(X_23916 = (X_23916 + 0.9))) {
for (Walk t41163(listed({Value((-1.0)), Value(1.0)})); t41163.next();) { Value d_23917 = t41163.now();
{
double y02_23918 = (f2572(({ const Value t41164 = world_22023; ({ const Value t41165[] = {Value(X_23916)}; invoke(t41164, NM(42), SITE(26082), t41165, uint32_t(1)); }); }), z_23883, yh_22054, H0_22051, f3_22042, dz_22034) - (0.3 * m3_23884));
(void)({ const Value t41166 = c2_22021->v; ({ const Value t41167[] = {f2571(Value(X_23916), z_23883, carX_22052, s2_22044, f3_22042, dz_22034), Value(y02_23918)}; invoke(t41166, NM(326), SITE(26083), t41167, uint32_t(2)); }); });
(void)({ const Value t41168 = c2_22021->v; ({ const Value t41169[] = {f2571(Value(({ double t41170 = X_23916; (t41170 + (num(d_23917) * 7.0)); })), z_23883, carX_22052, s2_22044, f3_22042, dz_22034), Value((y02_23918 - (11.0 * m3_23884)))}; invoke(t41168, NM(276), SITE(26084), t41169, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41174 = c2_22021->v; ({ const Value t41173 = ({ const Value t41171[] = {({ const Value t41172[] = {line10_22118->v, G.WHITE10_2631, Value(0.3)}; call(G.mixc3_2555, undefined, t41172, uint32_t(3)); }), Value((0.26 * crisp_23890))}; call(G.css2_2554, undefined, t41171, uint32_t(2)); }); set(t41174, NM(289), t41173, SITE(26085)); t41173; }); });
(void)({ const double t41175 = 0.7; set(c2_22021->v, NM(290), Value(t41175), SITE(26086)); t41175; });
(void)({ const Value t41176 = c2_22021->v; invoke(t41176, NM(291), SITE(26087), nullptr, uint32_t(0)); });
(void)({ const Value t41177 = c2_22021->v; invoke(t41177, NM(40), SITE(26088), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41178 = c2_22021->v; invoke(t41178, NM(40), SITE(26089), nullptr, uint32_t(0)); });
if (less(white2_22073->v, Value(0.4), 1)) {
{
(void)({ const Value t41179 = c2_22021->v; invoke(t41179, NM(119), SITE(26090), nullptr, uint32_t(0)); });
(void)({ const Value t41180 = pts3_23895; ({ const Value t41181[] = {Value(function(w2464, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22021), 0)}, 2))}; invoke(t41180, NM(21), SITE(26091), t41181, uint32_t(1)); }); });
(void)({ const Value t41182 = TX(225); set(c2_22021->v, NM(303), t41182, SITE(26092)); t41182; });
(void)({ Value t41187 = c2_22021->v; ({ const Value t41186 = ({ const Value t41183[] = {({ const Value t41184[] = {get(L5_22079->v, NM(104), SITE(26093)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41185 = (0.2 + (0.16 * num(get(L5_22079->v, NM(606), SITE(26094))))); (t41185 + (0.64 * num(get(L5_22079->v, NM(576), SITE(26095))))); }))}; call(G.mixc3_2555, undefined, t41184, uint32_t(3)); })}; call(G.css2_2554, undefined, t41183, uint32_t(1)); }); set(t41187, NM(289), t41186, SITE(26096)); t41186; }); });
(void)({ Value t41189 = c2_22021->v; ({ const double t41188 = ((0.95 * m3_23884) * num(white2_22073->v)); set(t41189, NM(290), Value(t41188), SITE(26097)); t41188; }); });
(void)({ const Value t41190 = c2_22021->v; invoke(t41190, NM(291), SITE(26098), nullptr, uint32_t(0)); });
(void)({ const Value t41191 = TX(1789); set(c2_22021->v, NM(303), t41191, SITE(26099)); t41191; });
}
}
if ((crisp_23890 > 0.02)) {
{
Value dry7_23921 = ({ const Value t41192 = get(element(RG_22035->v, get(q2_23882, NM(83), SITE(26100))), NM(744), SITE(26101)); truthy(t41192) ? t41192 : get(element(RG_22035->v, get(q2_23882, NM(83), SITE(26102))), NM(1387), SITE(26103)); });
for (Walk t41193(listed({listed({Value(0.0), ({ const Value t41195[] = {ground8_22115->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t41195, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41196[] = {ground8_22115->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22079->v, NM(576), SITE(26104)))))}; call(G.mixc3_2555, undefined, t41196, uint32_t(3)); }), Value(1.0)})})); t41193.next();) { const Value t41194 = listOf(t41193.now()); Value k2_23922 = element(t41194, 0.0); Value tint4_23923 = element(t41194, 1.0); Value al_23924 = element(t41194, 2.0);
{
(void)({ const Value t41197 = c2_22021->v; invoke(t41197, NM(119), SITE(26105), nullptr, uint32_t(0)); });
{ double i_23925 = std::floor((a2_23885 / 0.7));
for (; (i_23925 < (b_23886 / 0.7)); (i_23925 = (i_23925 + 1.0))) {
{
Value R6_23926 = ({ const Value t41199[] = {get(world_22023, NM(492), SITE(26106)), Value(1003.0), Value(i_23925)}; call(G.hash_268, undefined, t41199, uint32_t(3)); });
if ((less(R6_23926, Value((truthy(dry7_23921) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_23925) & i32(1.0))), k2_23922))) {
continue;
}
double X_23927 = (num(({ double t41201 = i_23925; add(Value(t41201), ({ const Value t41200[] = {get(world_22023, NM(492), SITE(26107)), Value(1004.0), Value(i_23925)}; call(G.hash_268, undefined, t41200, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_23927), add(get(q2_23882, NM(60), SITE(26108)), Value(1.0)), 0) || (X_23927 > (num(get(q2_23882, NM(129), SITE(26109))) - 1.0)))) {
continue;
}
Value x_23928 = f2571(Value(X_23927), z_23883, carX_22052, s2_22044, f3_22042, dz_22034); double y_23929 = (({ double t41204 = f2572(({ const Value t41202 = world_22023; ({ const Value t41203[] = {Value(X_23927)}; invoke(t41202, NM(42), SITE(26110), t41203, uint32_t(1)); }); }), z_23883, yh_22054, H0_22051, f3_22042, dz_22034); (t41204 - (f2461(Value(X_23927), q2_23882, world_22023) * m3_23884)); }) + 1.6); double H_3_23930 = ((0.16 + ({ double t41205 = (0.5 * num(R6_23926)); (t41205 * (truthy(dry7_23921) ? 0.8 : 1.0)); })) * m3_23884); double W9_23931 = (((0.16 + (0.3 * num(({ const Value t41206[] = {get(world_22023, NM(492), SITE(26111)), Value(1005.0), Value(i_23925)}; call(G.hash_268, undefined, t41206, uint32_t(3)); })))) * m3_23884) + (blur3_23889 * 0.3));
(void)({ const Value t41207 = c2_22021->v; ({ const Value t41208[] = {Value((num(x_23928) - W9_23931)), Value(y_23929)}; invoke(t41207, NM(326), SITE(26112), t41208, uint32_t(2)); }); });
(void)({ const Value t41209 = c2_22021->v; ({ const Value t41210[] = {Value((num(x_23928) - (W9_23931 * 0.55))), Value((y_23929 - (H_3_23930 * 0.55)))}; invoke(t41209, NM(276), SITE(26113), t41210, uint32_t(2)); }); });
(void)({ const Value t41211 = c2_22021->v; ({ const Value t41212[] = {Value((num(x_23928) - (W9_23931 * 0.3))), Value((y_23929 - (H_3_23930 * 0.3)))}; invoke(t41211, NM(276), SITE(26114), t41212, uint32_t(2)); }); });
(void)({ const Value t41213 = c2_22021->v; ({ const Value t41214[] = {add(x_23928, Value((W9_23931 * 0.08))), Value((y_23929 - H_3_23930))}; invoke(t41213, NM(276), SITE(26115), t41214, uint32_t(2)); }); });
(void)({ const Value t41215 = c2_22021->v; ({ const Value t41216[] = {add(x_23928, Value((W9_23931 * 0.3))), Value((y_23929 - (H_3_23930 * 0.42)))}; invoke(t41215, NM(276), SITE(26116), t41216, uint32_t(2)); }); });
(void)({ const Value t41217 = c2_22021->v; ({ const Value t41218[] = {add(x_23928, Value((W9_23931 * 0.7))), Value((y_23929 - (H_3_23930 * 0.62)))}; invoke(t41217, NM(276), SITE(26117), t41218, uint32_t(2)); }); });
(void)({ const Value t41219 = c2_22021->v; ({ const Value t41220[] = {add(x_23928, Value(W9_23931)), Value(y_23929)}; invoke(t41219, NM(276), SITE(26118), t41220, uint32_t(2)); }); });
}
} }
(void)({ Value t41223 = c2_22021->v; ({ const Value t41222 = ({ const Value t41221[] = {tint4_23923, al_23924}; call(G.css2_2554, undefined, t41221, uint32_t(2)); }); set(t41223, NM(27), t41222, SITE(26119)); t41222; }); });
(void)({ const Value t41224 = c2_22021->v; invoke(t41224, NM(204), SITE(26120), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41225 = c2_22021->v; invoke(t41225, NM(119), SITE(26121), nullptr, uint32_t(0)); });
{ double i_23932 = std::floor((a2_23885 / 1.7));
for (; (i_23932 < (b_23886 / 1.7)); (i_23932 = (i_23932 + 1.0))) {
{
Value R6_23933 = ({ const Value t41227[] = {get(world_22023, NM(492), SITE(26122)), Value(1001.0), Value(i_23932)}; call(G.hash_268, undefined, t41227, uint32_t(3)); });
if (less(R6_23933, Value(0.4), 1)) {
continue;
}
double X_23934 = (({ double t41228 = i_23932; (t41228 + (num(R6_23933) / 0.4)); }) * 1.7); Value x_23935 = f2571(Value(X_23934), Value((num(z_23883) - 0.8)), carX_22052, s2_22044, f3_22042, dz_22034); double y_23936 = ({ Value t41231 = ({ const Value t41229 = world_22023; ({ const Value t41230[] = {Value(X_23934)}; invoke(t41229, NM(42), SITE(26123), t41230, uint32_t(1)); }); }); f2572(t41231, Value((num(z_23883) - 0.8)), yh_22054, H0_22051, f3_22042, dz_22034); }); double u_23937 = ((0.2 + (0.9 * num(R6_23933))) * m3_23884);
(void)({ const Value t41232 = c2_22021->v; ({ const Value t41233[] = {Value((num(x_23935) - u_23937)), Value(y_23936)}; invoke(t41232, NM(326), SITE(26124), t41233, uint32_t(2)); }); });
(void)({ const Value t41234 = c2_22021->v; ({ const Value t41235[] = {Value((num(x_23935) - (u_23937 * 0.6))), Value((y_23936 - (u_23937 * 0.8)))}; invoke(t41234, NM(276), SITE(26125), t41235, uint32_t(2)); }); });
(void)({ const Value t41236 = c2_22021->v; ({ const Value t41237[] = {add(x_23935, Value((u_23937 * 0.4))), Value((y_23936 - (u_23937 * 0.9)))}; invoke(t41236, NM(276), SITE(26126), t41237, uint32_t(2)); }); });
(void)({ const Value t41238 = c2_22021->v; ({ const Value t41239[] = {add(add(x_23935, Value(u_23937)), Value((blur3_23889 * 0.2))), Value(y_23936)}; invoke(t41238, NM(276), SITE(26127), t41239, uint32_t(2)); }); });
}
} }
(void)({ Value t41243 = c2_22021->v; ({ const Value t41242 = ({ const Value t41240[] = {({ const Value t41241[] = {col_23892, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t41241, uint32_t(3)); })}; call(G.css2_2554, undefined, t41240, uint32_t(1)); }); set(t41243, NM(27), t41242, SITE(26128)); t41242; }); });
(void)({ const Value t41244 = c2_22021->v; invoke(t41244, NM(204), SITE(26129), nullptr, uint32_t(0)); });
(void)({ const Value t41245 = c2_22021->v; invoke(t41245, NM(35), SITE(26130), nullptr, uint32_t(0)); });
(void)({ const Value t41246 = c2_22021->v; ({ const Value t41247[] = {Value(((-0.05) * m3_23884)), Value(((-0.07) * m3_23884))}; invoke(t41246, NM(187), SITE(26131), t41247, uint32_t(2)); }); });
(void)({ const Value t41248 = c2_22021->v; invoke(t41248, NM(121), SITE(26132), nullptr, uint32_t(0)); });
(void)({ Value t41252 = c2_22021->v; ({ const Value t41251 = ({ const Value t41249[] = {({ const Value t41250[] = {col_23892, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22079->v, NM(576), SITE(26133)))))}; call(G.mixc3_2555, undefined, t41250, uint32_t(3)); })}; call(G.css2_2554, undefined, t41249, uint32_t(1)); }); set(t41252, NM(27), t41251, SITE(26134)); t41251; }); });
(void)({ const Value t41253 = c2_22021->v; invoke(t41253, NM(204), SITE(26135), nullptr, uint32_t(0)); });
(void)({ const Value t41254 = c2_22021->v; invoke(t41254, NM(40), SITE(26136), nullptr, uint32_t(0)); });
return undefined;
}
// under_ 82492
double f2620(Value X_24814, Value z_24815, Box* LIT6_22164, Box* near15_22173, Box* L5_22079, Box* doy_22068, Value world_22023, Box* now4_22104, Box* RG_22035) { Globals& G = *now_; 
if (less(LIT6_22164->v, Value(0.01), 0)) {
return 0.0;
}
Value t_24816 = ({ const Value t43342 = near15_22173->v; ({ const Value t43343[] = {Value(function(w2621, "", 1, {X_24814}, 2))}; invoke(t43342, NM(208), SITE(27351), t43343, uint32_t(1)); }); });
if (!truthy(t_24816)) {
return 0.0;
}
double N8_24817 = Jround((num(X_24814) / 35.0)); Value l_24818 = ({ const bool t43344 = (less(Value((N8_24817 * 35.0)), add(get(t_24816, NM(103), SITE(27352)), Value(20.0)), 1) && ((N8_24817 * 35.0) < (num(get(t_24816, NM(101), SITE(27353))) - 20.0))); !t43344 ? Value(t43344) : f2278(t_24816, N8_24817, doy_22068, world_22023, now4_22104, RG_22035, near15_22173); }); Value on14_24819 = (truthy(({ const Value t43346 = l_24818; !truthy(t43346) ? t43346 : Value(!truthy(get(l_24818, NM(1283), SITE(27355)))); })) ? ({ const Value t43345[] = {L5_22079->v, get(l_24818, NM(492), SITE(27354))}; call(G.street_2593, undefined, t43345, uint32_t(2)); }) : Value(0.0));
return (less(on14_24819, Value(0.01), 0) ? 0.0 : (Jround((32.0 * num(({ const Value t43347[] = {Value(({ double t43350 = (num(on14_24819) * num(LIT6_22164->v)); (t43350 * ({ double t43348 = (num(X_24814) - (N8_24817 * 35.0)); Value t43349 = get(l_24818, NM(60), SITE(27356)); f921(t43348, z_24815, 1.0, t43349, get(l_24818, NM(129), SITE(27357))); })); }))}; call(G.clamp4_264, undefined, t43347, uint32_t(1)); })))) / 32.0));
}
// function 82545
Value w2634(const Call& c) { (void)c;   Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* eye5_22050 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_24849 = c[0]; 
return ({ const Value t43377 = land2_22039->v; ({ const Value t43378[] = {i_24849, eye5_22050->v}; invoke(t43377, NM(1613), SITE(27409), t43378, uint32_t(2)); }); });
}
// function 82705
Value w2655(const Call& c) { (void)c;   const Value R22_24927 = c.fn->held_()[0]; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_24890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double u2_24931 = num(c.fn->held_()[4]); const double q2_24932 = num(c.fn->held_()[5]);  Value k2_24944 = c[0]; Value way4_24945 = c[1]; 
return (truthy(f2652(Value((num(k2_24944) - num(way4_24945))), R22_24927, land2_22039, n3_24890, f3_22042, u2_24931, q2_24932)) ? f2654(k2_24944, way4_24945, u2_24931, q2_24932) : Value(1.0));
}
// function 86510
Value w2694(const Call& c) { (void)c;   const Value T7_25143 = c.fn->held_()[0]; const double y_25135 = num(c.fn->held_()[1]); const double up6_25145 = num(c.fn->held_()[2]);  Value a2_25167 = c[0]; 
return ({ const Value t43667 = listed({get(T7_25143, NM(368), SITE(27612)), get(T7_25143, NM(369), SITE(27613))}); ({ const Value t43668[] = {Value(function(w2695, "", 1, {Value(y_25135), Value(up6_25145), a2_25167}, 2))}; invoke(t43667, NM(16), SITE(27614), t43668, uint32_t(1)); }); });
}
// function 89572
Value w2756(const Call& c) { (void)c;   const Value front7_25492 = c.fn->held_()[0]; const Value t_25496 = c.fn->held_()[1];   
return listed({front7_25492, t_25496});
}
// function 96823
Value w2939(const Call& c) { (void)c;     Value __26794 = c[0]; Value e_26795 = c[1]; 
return listed({listed({Value((num(e_26795) * 1.06)), Value(3.2)}), listed({Value((num(e_26795) * 1.06)), Value(4.1)})});
}
// r4 96953
Value f2947(Value n3_26875, Value sd_26847, Value zr_26844, Box* g_26866) { Globals& G = *now_; 
return ({ const Value t47338[] = {sd_26847, ({ Value t47339 = add(Value(1920.0), n3_26875); add(t47339, Value(Jmod(num(zr_26844), 97.0))); }), g_26866->v}; call(G.hash_268, undefined, t47338, uint32_t(3)); });
}
Value w2947(const Call& c) { (void)c; const Value sd_26847 = c.fn->held_()[0]; const Value zr_26844 = c.fn->held_()[1]; Box* g_26866 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2947(c[0], sd_26847, zr_26844, g_26866)); }
// shop 99328
double f2998(Value K2_27169, Value P15_27170, Value r4_27171, Value mat5_27172, Value id_27173, Value X_27174) { Globals& G = *now_; 
Value k_27175 = ({ const Value t47978[] = {Value(1.0)}; call(r4_27171, undefined, t47978, uint32_t(1)); }); Value lit8_27176 = get(get(K2_27169, NM(207), SITE(30299)), NM(65), SITE(30300)); Value col_27177 = ({ Value t47980 = G.STRONG_3088; element(t47980, double(i32((num(({ const Value t47979[] = {Value(2.0)}; call(r4_27171, undefined, t47979, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_27178 = ({ Value t47982 = G.STRONG_3088; element(t47982, double(i32((num(({ const Value t47981[] = {Value(3.0)}; call(r4_27171, undefined, t47981, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word5_27179 = ({ const Value t47983[] = {({ const Value t47985 = ({ const Value t47984[] = {get(K2_27169, NM(500), SITE(30301)), X_27174, TX(2173)}; call(G.wordAt_998, undefined, t47984, uint32_t(3)); }); truthy(t47985) ? t47985 : listed({TX(2174)}); }), id_27173}; call(G.pickOf_1000, undefined, t47983, uint32_t(2)); }); bool all6_27180 = less(get(P15_27170, NM(302), SITE(30302)), Value(4.0), 1); double W9_27182 = (less(k_27175, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t47986[] = {Value(5.0)}; call(r4_27171, undefined, t47986, uint32_t(1)); })))));
if (less(k_27175, Value(0.2), 0)) {
{
(void)({ const Value t47987 = P15_27170; ({ const Value t47988[] = {Value(0.0), Value(0.15), Value(W9_27182), Value(2.5), ({ const Value t47989[] = {col_27177}; call(mat5_27172, undefined, t47989, uint32_t(1)); })}; invoke(t47987, NM(476), SITE(30303), t47988, uint32_t(5)); }); });
if (all6_27180) {
(void)({ const Value t47990 = P15_27170; ({ const Value t47991[] = {({ const Value t47992 = global(NM(122), SITE(30304)); ({ const Value t47993[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3003, "", 2, {}, 2))}; invoke(t47992, NM(123), SITE(30305), t47993, uint32_t(2)); }); }), ({ const Value t47994 = K2_27169; ({ const Value t47995[] = {G.BLACK10_3087, Value(0.14)}; invoke(t47994, NM(555), SITE(30306), t47995, uint32_t(2)); }); }), Value(0.7)}; invoke(t47990, NM(210), SITE(30307), t47991, uint32_t(3)); }); });
}
(void)f3001(0.6, 2.6, 1.05, 1.1, P15_27170, K2_27169, r4_27171, lit8_27176, all6_27180);
(void)({ const Value t47996 = P15_27170; ({ const Value t47997[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t47998[] = {col2_27178}; call(mat5_27172, undefined, t47998, uint32_t(1)); })}; invoke(t47996, NM(562), SITE(30308), t47997, uint32_t(2)); }); });
(void)f3002(4.2, P15_27170, mat5_27172, col_27177);
(void)({ const Value t47999 = P15_27170; ({ const Value t48000[] = {Value(0.0), Value(2.65), Value(W9_27182), Value(0.75), ({ const Value t48001[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_27172, undefined, t48001, uint32_t(1)); })}; invoke(t47999, NM(476), SITE(30309), t48000, uint32_t(5)); }); });
(void)({ const Value t48002 = P15_27170; ({ const Value t48003[] = {word5_27179, Value((W9_27182 / 2.0)), Value(2.82), ({ const Value t48004[] = {word5_27179, Value((W9_27182 * 0.9)), Value(0.56)}; call(G.fitOf_1007, undefined, t48004, uint32_t(3)); }), ({ const Value t48005 = K2_27169; ({ const Value t48006[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48005, NM(555), SITE(30310), t48006, uint32_t(2)); }); })}; invoke(t48002, NM(39), SITE(30311), t48003, uint32_t(5)); }); });
}
} else {
if (less(k_27175, Value(0.62), 0)) {
{
double H7_27197 = 3.1; double top3_27198 = (4.5 + (0.5 * num(({ const Value t48007[] = {Value(6.0)}; call(r4_27171, undefined, t48007, uint32_t(1)); })))); Value step5_27199 = ({ const Value t48008[] = {Value(7.0)}; call(r4_27171, undefined, t48008, uint32_t(1)); });
(void)({ const Value t48009 = P15_27170; ({ const Value t48010[] = {Value(0.0), Value(0.0), Value(W9_27182), Value(H7_27197), ({ const Value t48011[] = {col_27177}; call(mat5_27172, undefined, t48011, uint32_t(1)); })}; invoke(t48009, NM(476), SITE(30312), t48010, uint32_t(5)); }); });
(void)({ const Value t48012 = P15_27170; ({ const Value t48013[] = {(less(step5_27199, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H7_27197)}), listed({Value(0.0), Value((top3_27198 - 0.5))}), listed({Value((W9_27182 * 0.25)), Value((top3_27198 - 0.5))}), listed({Value((W9_27182 * 0.25)), Value(top3_27198)}), listed({Value((W9_27182 * 0.75)), Value(top3_27198)}), listed({Value((W9_27182 * 0.75)), Value((top3_27198 - 0.5))}), listed({Value(W9_27182), Value((top3_27198 - 0.5))}), listed({Value(W9_27182), Value(H7_27197)})}) : (less(step5_27199, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H7_27197)}), listed({Value(0.0), Value((top3_27198 - 0.3))}), listed({Value(W9_27182), Value((top3_27198 - 0.3))}), listed({Value(W9_27182), Value(H7_27197)})}) : listed({listed({Value(0.0), Value(H7_27197)}), listed({Value(0.0), Value((top3_27198 - 0.6))}), listed({Value((W9_27182 / 2.0)), Value((top3_27198 + 0.3))}), listed({Value(W9_27182), Value((top3_27198 - 0.6))}), listed({Value(W9_27182), Value(H7_27197)})}))), ({ const Value t48014[] = {col_27177}; call(mat5_27172, undefined, t48014, uint32_t(1)); })}; invoke(t48012, NM(562), SITE(30313), t48013, uint32_t(2)); }); });
(void)({ const Value t48015 = P15_27170; ({ const Value t48016[] = {Value(0.0), Value(0.0), Value(W9_27182), Value(0.6), ({ const Value t48017[] = {col2_27178}; call(mat5_27172, undefined, t48017, uint32_t(1)); }), Value(false)}; invoke(t48015, NM(476), SITE(30314), t48016, uint32_t(6)); }); });
(void)f3001(0.7, (W9_27182 * 0.42), MISSING, MISSING, P15_27170, K2_27169, r4_27171, lit8_27176, all6_27180);
(void)f3002((W9_27182 * 0.62), P15_27170, mat5_27172, col_27177);
(void)({ const Value t48018 = P15_27170; ({ const Value t48019[] = {Value((W9_27182 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t48020[] = {K2_27169, ({ const Value t48021[] = {Value(11.0)}; call(r4_27171, undefined, t48021, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48020, uint32_t(2)); })}; invoke(t48018, NM(476), SITE(30315), t48019, uint32_t(5)); }); });
(void)f3000((H7_27197 + 0.35), 0.8, col_27177, P15_27170, word5_27179, W9_27182, K2_27169, lit8_27176);
if (less(({ const Value t48022[] = {Value(8.0)}; call(r4_27171, undefined, t48022, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t48023 = P15_27170; ({ const Value t48024[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W9_27182), Value(3.0)}), listed({Value((W9_27182 + 0.3)), Value(2.55)})}), ({ const Value t48025[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_27172, undefined, t48025, uint32_t(1)); })}; invoke(t48023, NM(562), SITE(30316), t48024, uint32_t(2)); }); });
(void)({ const Value t48026 = P15_27170; ({ const Value t48027[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W9_27182 * 0.5)), Value(0.0)}), listed({Value((W9_27182 * 0.5)), Value(2.6)})}), listed({listed({Value(W9_27182), Value(0.0)}), listed({Value(W9_27182), Value(2.6)})})}), ({ const Value t48028[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_27172, undefined, t48028, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P15_27170, NM(302), SITE(30317))))))}; invoke(t48026, NM(210), SITE(30318), t48027, uint32_t(3)); }); });
}
}
if (less(lit8_27176, Value(0.25), 1)) {
(void)({ const Value t48029[] = {K2_27169, ({ const Value t48030 = P15_27170; ({ const Value t48031[] = {Value((W9_27182 * 0.35))}; invoke(t48030, NM(477), SITE(30319), t48031, uint32_t(1)); }); }), ({ const Value t48032 = P15_27170; ({ const Value t48033[] = {Value(2.3)}; invoke(t48032, NM(560), SITE(30320), t48033, uint32_t(1)); }); }), Value((3.0 * num(get(P15_27170, NM(302), SITE(30321))))), G.WARM13_3086, Value((0.3 * num(lit8_27176)))}; call(G.glow2_2826, undefined, t48029, uint32_t(6)); });
}
}
} else {
if (less(k_27175, Value(0.8), 0)) {
{
(void)({ const Value t48034[] = {K2_27169, P15_27170, mat5_27172, Value(((num(id_27173) * 7.0) + 3.0)), made(SHAPE(521), {Value(W9_27182), Value(2.8), col_27177, ({ const Value t48035[] = {K2_27169}; call(G.lampOn2_3115, undefined, t48035, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_7655, undefined, t48034, uint32_t(5)); });
if (less(({ const Value t48036[] = {Value(8.0)}; call(r4_27171, undefined, t48036, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t48037 = P15_27170; ({ const Value t48038[] = {Value((W9_27182 * 0.2)), Value(3.1), Value((W9_27182 * 0.6)), Value(0.7), ({ const Value t48039[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_27172, undefined, t48039, uint32_t(1)); })}; invoke(t48037, NM(476), SITE(30322), t48038, uint32_t(5)); }); });
(void)({ const Value t48040 = P15_27170; ({ const Value t48041[] = {word5_27179, Value((W9_27182 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W9_27182 * 0.56) / num(lengthOf(word5_27179, SITE(30323)))) * 1.7))), ({ const Value t48042 = K2_27169; ({ const Value t48043[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t48042, NM(555), SITE(30324), t48043, uint32_t(2)); }); })}; invoke(t48040, NM(39), SITE(30325), t48041, uint32_t(5)); }); });
}
}
}
} else {
{
double H7_27200 = 6.2; Value wall6_27201 = ({ const Value t48044[] = {col_27177}; call(mat5_27172, undefined, t48044, uint32_t(1)); });
(void)({ const Value t48045 = P15_27170; ({ const Value t48046[] = {Value(0.0), Value(0.0), Value(W9_27182), Value(H7_27200), wall6_27201}; invoke(t48045, NM(476), SITE(30326), t48046, uint32_t(5)); }); });
(void)({ const Value t48047 = P15_27170; ({ const Value t48048[] = {Value((-0.3)), Value(3.0), Value((W9_27182 + 0.6)), Value(0.3), ({ const Value t48049[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27172, undefined, t48049, uint32_t(1)); })}; invoke(t48047, NM(476), SITE(30327), t48048, uint32_t(5)); }); });
(void)({ const Value t48050 = P15_27170; ({ const Value t48051[] = {Value((-0.2)), Value(H7_27200), Value((W9_27182 + 0.4)), Value(0.4), ({ const Value t48052[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_27172, undefined, t48052, uint32_t(1)); })}; invoke(t48050, NM(476), SITE(30328), t48051, uint32_t(5)); }); });
{ double e_27202 = 0.0;
for (; (e_27202 < 3.0); (e_27202 = (e_27202 + 1.0))) {
(void)({ const Value t48054 = P15_27170; ({ const Value t48055[] = {Value((W9_27182 * (0.12 + (0.29 * e_27202)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t48056[] = {K2_27169, ({ const Value t48057[] = {Value((12.0 + e_27202))}; call(r4_27171, undefined, t48057, uint32_t(1)); })}; call(G.pane6_2824, undefined, t48056, uint32_t(2)); })}; invoke(t48054, NM(476), SITE(30329), t48055, uint32_t(5)); }); });
} }
if (all6_27180) {
{
(void)({ const Value t48058 = P15_27170; ({ const Value t48059[] = {({ Arr* t48060 = array(2); t48060->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W9_27182 + 0.2)), Value(4.2)})})); spread(t48060, ({ const Value t48061 = global(NM(122), SITE(30330)); ({ const Value t48062[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w3004, "", 2, {Value(W9_27182)}, 2))}; invoke(t48061, NM(123), SITE(30331), t48062, uint32_t(2)); }); })); Value{t48060}; }), ({ const Value t48063[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_27172, undefined, t48063, uint32_t(1)); }), Value(1.0)}; invoke(t48058, NM(210), SITE(30332), t48059, uint32_t(3)); }); });
(void)({ const Value t48064 = P15_27170; ({ const Value t48065[] = {listed({listed({listed({Value((W9_27182 * 0.2)), Value((H7_27200 + 0.4))}), listed({Value((W9_27182 * 0.2)), Value((H7_27200 + 1.6))})}), listed({listed({Value((W9_27182 * 0.7)), Value((H7_27200 + 0.4))}), listed({Value((W9_27182 * 0.7)), Value((H7_27200 + 1.3))})})}), get(K2_27169, NM(190), SITE(30333)), Value(0.8)}; invoke(t48064, NM(210), SITE(30334), t48065, uint32_t(3)); }); });
}
}
(void)f3001(0.6, (W9_27182 * 0.5), MISSING, MISSING, P15_27170, K2_27169, r4_27171, lit8_27176, all6_27180);
(void)f3002((W9_27182 * 0.7), P15_27170, mat5_27172, col_27177);
(void)f3000(2.5, 0.5, col_27177, P15_27170, word5_27179, W9_27182, K2_27169, lit8_27176);
(void)f2974(K2_27169, ({ Obj* t48066 = object(5); copyInto(t48066, P15_27170); t48066->put(NM(477), Value(function(w3005, "X", 1, {P15_27170}, 2))); t48066->put(NM(560), Value(function(w3006, "Y", 1, {P15_27170, Value(H7_27200)}, 2))); t48066->put(NM(476), get(P15_27170, NM(476), SITE(30335))); t48066->put(NM(562), get(P15_27170, NM(562), SITE(30336))); Value{t48066}; }), mat5_27172, (W9_27182 * 0.8), 0.0);
}
}
}
}
return W9_27182;
}
// r4 101409
Value f3119(double e_28140, Value sd_28125, Value n3_28109, Box* i_28129) { Globals& G = *now_; 
return ({ const Value t49961[] = {sd_28125, Value(((1960.0 + (num(n3_28109) * 10.0)) + e_28140)), i_28129->v}; call(G.hash_268, undefined, t49961, uint32_t(3)); });
}
// function 103344
Value w3154(const Call& c) { (void)c;     Value q2_28457 = c[0]; 
return ({ const Value t50755 = get(q2_28457, NM(1690), SITE(31956)); truthy(t50755) ? t50755 : Value(0.0); });
}
// ranks 103422
Value f3165(Value K2_28539, Value z_28540, Value i0_28541, Value N8_28542, Value x02_28543, Value dx_28544, Value SP_28545, Value Y_28546) { Globals& G = *now_; 
const Value t50861 = K2_28539; needObject(t50861); Value c2_28547 = get(t50861, NM(186), SITE(32021)); Value L5_28548 = get(t50861, NM(207), SITE(32022)); Value css12_28549 = get(t50861, NM(555), SITE(32023)); Value mixc18_28550 = get(t50861, NM(556), SITE(32024)); Value tone3_28551 = get(t50861, NM(372), SITE(32025)); Value world_28552 = get(t50861, NM(500), SITE(32026)); Value PX_28553 = get(t50861, NM(592), SITE(32027)); Value PY_28554 = get(t50861, NM(593), SITE(32028)); Value sd_28555 = get(world_28552, NM(492), SITE(32029)); Value sets2_28556 = element(made(SHAPE(531), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28540);

for (Walk t50862(sets2_28556); t50862.next();) { Value zz_28567 = t50862.now();
{
double m3_28568 = ({ Value t50863 = get(K2_28539, NM(116), SITE(32030)); (num(t50863) / num(add(zz_28567, get(K2_28539, NM(587), SITE(32031))))); }); double G22_28569 = 6.6; double a2_28570 = (std::floor((num(({ Value t50866 = get(K2_28539, NM(103), SITE(32032)); add(t50866, Value((({ Value t50865 = get(get(K2_28539, NM(476), SITE(32033)), NM(7), SITE(32034)); (num(t50865) - num(({ const Value t50864[] = {get(K2_28539, NM(103), SITE(32035)), zz_28567}; call(PX_28553, undefined, t50864, uint32_t(2)); }))); }) / m3_28568))); })) / G22_28569)) - 1.0); double b_28571 = (std::ceil((num(({ Value t50869 = get(K2_28539, NM(103), SITE(32036)); add(t50869, Value((({ Value t50868 = get(K2_28539, NM(595), SITE(32037)); (num(t50868) - num(({ const Value t50867[] = {get(K2_28539, NM(103), SITE(32038)), zz_28567}; call(PX_28553, undefined, t50867, uint32_t(2)); }))); }) / m3_28568))); })) / G22_28569)) + 1.0); Value crowns2_28572 = Value(array()); Value palms2_28573 = Value(array()); Value bark2_28574 = Value(array()); Value cups2_28575 = Value(array());
{ double i_28580 = a2_28570;
for (; (i_28580 <= b_28571); (i_28580 = (i_28580 + 1.0))) {
{
double X_28581 = ({ double t50871 = (i_28580 * G22_28569); (t50871 + Jmod((num(zz_28567) * 1.7), G22_28569)); });
if (!truthy(f3168(X_28581, world_28552, sd_28555, K2_28539, z_28540))) {
continue;
}
Value x_28582 = ({ const Value t50872[] = {Value(X_28581), zz_28567}; call(PX_28553, undefined, t50872, uint32_t(2)); }); Value y_28583 = (equal(zz_28567, z_28540) ? f3166(X_28581, dx_28544, i0_28541, N8_28542, Y_28546) : ({ Value t50880 = f3166(X_28581, dx_28544, i0_28541, N8_28542, Y_28546); add(t50880, Value(({ Value t50879 = ({ const Value t50873[] = {({ const Value t50874 = get(K2_28539, NM(500), SITE(32039)); ({ const Value t50875[] = {Value(X_28581)}; invoke(t50874, NM(42), SITE(32040), t50875, uint32_t(1)); }); }), zz_28567}; call(PY_28554, undefined, t50873, uint32_t(2)); }); (num(t50879) - num(({ const Value t50876[] = {({ const Value t50877 = get(K2_28539, NM(500), SITE(32041)); ({ const Value t50878[] = {Value(X_28581)}; invoke(t50877, NM(42), SITE(32042), t50878, uint32_t(1)); }); }), z_28540}; call(PY_28554, undefined, t50876, uint32_t(2)); }))); }))); })); double k_28584 = f3167(X_28581, sd_28555); double t_28585 = (0.92 + (0.16 * num(({ const Value t50881[] = {sd_28555, Value(2322.0), Value(i_28580), Value(double(i32(num(zz_28567)) | i32(0.0)))}; call(G.hash_268, undefined, t50881, uint32_t(4)); }))));
(void)({ const Value t50882 = ((k_28584 == 1.0) ? crowns2_28572 : palms2_28573); ({ const Value t50883[] = {listed({x_28582, y_28583, Value(t_28585), Value(i_28580)})}; invoke(t50882, NM(2), SITE(32043), t50883, uint32_t(1)); }); });
if ((k_28584 == 1.0)) {
{
(void)({ const Value t50884 = bark2_28574; ({ const Value t50885[] = {listed({x_28582, y_28583, Value(t_28585)})}; invoke(t50884, NM(2), SITE(32044), t50885, uint32_t(1)); }); });
if (less(({ const Value t50886[] = {sd_28555, Value(2323.0), Value(i_28580)}; call(G.hash_268, undefined, t50886, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t50887 = cups2_28575; ({ const Value t50888[] = {listed({x_28582, y_28583})}; invoke(t50887, NM(2), SITE(32045), t50888, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28576 = ({ double t50889 = (equal(z_28540, Value(150.0)) ? 0.5 : (equal(z_28540, Value(95.0)) ? 0.3 : 0.12)); (t50889 + (0.3 * (1.0 - num(get(L5_28548, NM(576), SITE(32046)))))); }); Value leaf4_28577 = ({ const Value t50890[] = {({ const Value t50891[] = {({ const Value t50892[] = {z_28540, ({ const Value t50893 = L5_28548; ({ const Value t50894[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t50893, NM(193), SITE(32047), t50894, uint32_t(1)); }); })}; call(tone3_28551, undefined, t50892, uint32_t(2)); }), get(L5_28548, NM(104), SITE(32048)), Value(deep4_28576)}; call(mixc18_28550, undefined, t50891, uint32_t(3)); })}; call(css12_28549, undefined, t50890, uint32_t(1)); }); Value stem2_28578 = ({ const Value t50895[] = {({ const Value t50896[] = {({ const Value t50897[] = {z_28540, ({ const Value t50898 = L5_28548; ({ const Value t50899[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t50898, NM(193), SITE(32049), t50899, uint32_t(1)); }); })}; call(tone3_28551, undefined, t50897, uint32_t(2)); }), get(L5_28548, NM(104), SITE(32050)), Value(deep4_28576)}; call(mixc18_28550, undefined, t50896, uint32_t(3)); })}; call(css12_28549, undefined, t50895, uint32_t(1)); }); Value frondy_28579 = ({ const Value t50900[] = {({ const Value t50901[] = {({ const Value t50902[] = {z_28540, ({ const Value t50903 = L5_28548; ({ const Value t50904[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t50903, NM(193), SITE(32051), t50904, uint32_t(1)); }); })}; call(tone3_28551, undefined, t50902, uint32_t(2)); }), get(L5_28548, NM(104), SITE(32052)), Value(deep4_28576)}; call(mixc18_28550, undefined, t50901, uint32_t(3)); })}; call(css12_28549, undefined, t50900, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28572, SITE(32053)))) {
{
(void)({ const Value t50905 = c2_28547; invoke(t50905, NM(119), SITE(32054), nullptr, uint32_t(0)); });
for (Walk t50906(bark2_28574); t50906.next();) { const Value t50907 = listOf(t50906.now()); Value x_28586 = element(t50907, 0.0); Value y_28587 = element(t50907, 1.0); Value t_28588 = element(t50907, 2.0);
{
(void)({ const Value t50908 = c2_28547; ({ const Value t50909[] = {Value((num(x_28586) - (0.17 * m3_28568))), add(y_28587, Value(1.0))}; invoke(t50908, NM(326), SITE(32055), t50909, uint32_t(2)); }); });
(void)({ const Value t50910 = c2_28547; ({ const Value t50911[] = {Value((num(x_28586) - (0.1 * m3_28568))), Value((num(y_28587) - ((9.0 * m3_28568) * num(t_28588))))}; invoke(t50910, NM(276), SITE(32056), t50911, uint32_t(2)); }); });
(void)({ const Value t50912 = c2_28547; ({ const Value t50913[] = {add(x_28586, Value((0.1 * m3_28568))), Value((num(y_28587) - ((9.0 * m3_28568) * num(t_28588))))}; invoke(t50912, NM(276), SITE(32057), t50913, uint32_t(2)); }); });
(void)({ const Value t50914 = c2_28547; ({ const Value t50915[] = {add(x_28586, Value((0.19 * m3_28568))), add(y_28587, Value(1.0))}; invoke(t50914, NM(276), SITE(32058), t50915, uint32_t(2)); }); });
(void)({ const Value t50916 = c2_28547; ({ const Value t50917[] = {x_28586, Value((num(y_28587) - (6.4 * m3_28568)))}; invoke(t50916, NM(326), SITE(32059), t50917, uint32_t(2)); }); });
(void)({ const Value t50918 = c2_28547; ({ const Value t50919[] = {Value((num(x_28586) - (1.7 * m3_28568))), Value((num(y_28587) - (9.6 * m3_28568)))}; invoke(t50918, NM(276), SITE(32060), t50919, uint32_t(2)); }); });
(void)({ const Value t50920 = c2_28547; ({ const Value t50921[] = {Value((num(x_28586) - (1.5 * m3_28568))), Value((num(y_28587) - (9.7 * m3_28568)))}; invoke(t50920, NM(276), SITE(32061), t50921, uint32_t(2)); }); });
(void)({ const Value t50922 = c2_28547; ({ const Value t50923[] = {add(x_28586, Value((0.1 * m3_28568))), Value((num(y_28587) - (6.8 * m3_28568)))}; invoke(t50922, NM(276), SITE(32062), t50923, uint32_t(2)); }); });
(void)({ const Value t50924 = c2_28547; ({ const Value t50925[] = {x_28586, Value((num(y_28587) - (6.9 * m3_28568)))}; invoke(t50924, NM(326), SITE(32063), t50925, uint32_t(2)); }); });
(void)({ const Value t50926 = c2_28547; ({ const Value t50927[] = {add(x_28586, Value((1.6 * m3_28568))), Value((num(y_28587) - (10.0 * m3_28568)))}; invoke(t50926, NM(276), SITE(32064), t50927, uint32_t(2)); }); });
(void)({ const Value t50928 = c2_28547; ({ const Value t50929[] = {add(x_28586, Value((1.8 * m3_28568))), Value((num(y_28587) - (9.9 * m3_28568)))}; invoke(t50928, NM(276), SITE(32065), t50929, uint32_t(2)); }); });
(void)({ const Value t50930 = c2_28547; ({ const Value t50931[] = {add(x_28586, Value((0.1 * m3_28568))), Value((num(y_28587) - (6.3 * m3_28568)))}; invoke(t50930, NM(276), SITE(32066), t50931, uint32_t(2)); }); });
}
}
(void)({ const Value t50932 = stem2_28578; set(c2_28547, NM(27), t50932, SITE(32067)); t50932; });
(void)({ const Value t50933 = c2_28547; invoke(t50933, NM(204), SITE(32068), nullptr, uint32_t(0)); });
(void)({ const Value t50934 = c2_28547; invoke(t50934, NM(119), SITE(32069), nullptr, uint32_t(0)); });
for (Walk t50935(crowns2_28572); t50935.next();) { const Value t50936 = listOf(t50935.now()); Value x_28589 = element(t50936, 0.0); Value y_28590 = element(t50936, 1.0); Value t_28591 = element(t50936, 2.0); Value i_28592 = element(t50936, 3.0);
{ double e_28593 = 0.0;
for (; (e_28593 < 5.0); (e_28593 = (e_28593 + 1.0))) {
{
Value px3_28594 = ({ Value t50939 = add(x_28589, Value((((e_28593 - 2.0) * 1.7) * m3_28568))); add(t50939, Value(((0.8 * m3_28568) * (num(({ const Value t50938[] = {sd_28555, i_28592, Value(e_28593)}; call(G.hash_268, undefined, t50938, uint32_t(3)); })) - 0.5)))); }); double py2_28595 = (num(y_28590) - ((({ double t50941 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28593 - 2.0)) / 2.0)))); (t50941 + (0.8 * num(({ const Value t50940[] = {sd_28555, i_28592, Value(e_28593), Value(3.0)}; call(G.hash_268, undefined, t50940, uint32_t(4)); })))); }) * m3_28568) * num(t_28591))); double w_28596 = ((1.7 + (0.5 * num(({ const Value t50942[] = {sd_28555, i_28592, Value(e_28593), Value(5.0)}; call(G.hash_268, undefined, t50942, uint32_t(4)); })))) * m3_28568);
(void)({ const Value t50943 = c2_28547; ({ const Value t50944[] = {add(px3_28594, Value(w_28596)), Value(py2_28595)}; invoke(t50943, NM(326), SITE(32070), t50944, uint32_t(2)); }); });
(void)({ const Value t50945 = c2_28547; ({ const Value t50946[] = {px3_28594, Value(py2_28595), Value(w_28596), Value((1.45 * m3_28568)), Value(0.0), Value(0.0), Value(G.TAU42_3249)}; invoke(t50945, NM(324), SITE(32071), t50946, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50947 = leaf4_28577; set(c2_28547, NM(27), t50947, SITE(32072)); t50947; });
(void)({ const Value t50948 = c2_28547; invoke(t50948, NM(204), SITE(32073), nullptr, uint32_t(0)); });
if (less(z_28540, Value(150.0), 0)) {
{
(void)({ const Value t50949 = c2_28547; invoke(t50949, NM(119), SITE(32074), nullptr, uint32_t(0)); });
for (Walk t50950(crowns2_28572); t50950.next();) { const Value t50951 = listOf(t50950.now()); Value x_28597 = element(t50951, 0.0); Value y_28598 = element(t50951, 1.0); Value t_28599 = element(t50951, 2.0); Value i_28600 = element(t50951, 3.0);
{ double e_28601 = 0.0;
for (; (e_28601 < 5.0); (e_28601 = (e_28601 + 1.0))) {
{
Value px3_28602 = ({ Value t50954 = add(x_28597, Value((((e_28601 - 2.0) * 1.7) * m3_28568))); add(t50954, Value(((0.8 * m3_28568) * (num(({ const Value t50953[] = {sd_28555, i_28600, Value(e_28601)}; call(G.hash_268, undefined, t50953, uint32_t(3)); })) - 0.5)))); }); double py2_28603 = (num(y_28598) - ((({ double t50956 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28601 - 2.0)) / 2.0)))); (t50956 + (0.8 * num(({ const Value t50955[] = {sd_28555, i_28600, Value(e_28601), Value(3.0)}; call(G.hash_268, undefined, t50955, uint32_t(4)); })))); }) * m3_28568) * num(t_28599))); double w_28604 = ((1.7 + (0.5 * num(({ const Value t50957[] = {sd_28555, i_28600, Value(e_28601), Value(5.0)}; call(G.hash_268, undefined, t50957, uint32_t(4)); })))) * m3_28568);
(void)({ const Value t50958 = c2_28547; ({ const Value t50959[] = {Value((num(px3_28602) - (w_28604 * 0.7))), Value((py2_28603 - (1.03 * m3_28568)))}; invoke(t50958, NM(326), SITE(32075), t50959, uint32_t(2)); }); });
(void)({ const Value t50960 = c2_28547; ({ const Value t50961[] = {px3_28602, Value(py2_28603), Value(w_28604), Value((1.45 * m3_28568)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t50960, NM(324), SITE(32076), t50961, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t50963 = ({ const Value t50962[] = {get(K2_28539, NM(49), SITE(32077)), Value(0.3)}; call(css12_28549, undefined, t50962, uint32_t(2)); }); set(c2_28547, NM(289), t50963, SITE(32078)); t50963; });
(void)({ const double t50964 = 0.7; set(c2_28547, NM(290), Value(t50964), SITE(32079)); t50964; });
(void)({ const Value t50965 = c2_28547; invoke(t50965, NM(291), SITE(32080), nullptr, uint32_t(0)); });
}
}
if (equal(z_28540, Value(68.0))) {
{
(void)({ const Value t50966 = c2_28547; invoke(t50966, NM(119), SITE(32081), nullptr, uint32_t(0)); });
for (Walk t50967(cups2_28575); t50967.next();) { const Value t50968 = listOf(t50967.now()); Value x_28605 = element(t50968, 0.0); Value y_28606 = element(t50968, 1.0);
(void)({ const Value t50969 = c2_28547; ({ const Value t50970[] = {add(x_28605, Value((0.1 * m3_28568))), Value((num(y_28606) - (1.35 * m3_28568))), Value((0.26 * m3_28568)), Value((0.2 * m3_28568))}; invoke(t50969, NM(120), SITE(32082), t50970, uint32_t(4)); }); });
}
(void)({ const Value t50974 = ({ const Value t50971[] = {({ const Value t50972 = L5_28548; ({ const Value t50973[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t50972, NM(193), SITE(32083), t50973, uint32_t(1)); }); }), Value(0.9)}; call(css12_28549, undefined, t50971, uint32_t(2)); }); set(c2_28547, NM(27), t50974, SITE(32084)); t50974; });
(void)({ const Value t50975 = c2_28547; invoke(t50975, NM(204), SITE(32085), nullptr, uint32_t(0)); });
(void)({ const Value t50976 = c2_28547; invoke(t50976, NM(119), SITE(32086), nullptr, uint32_t(0)); });
for (Walk t50977(cups2_28575); t50977.next();) { const Value t50978 = listOf(t50977.now()); Value x_28607 = element(t50978, 0.0); Value y_28608 = element(t50978, 1.0);
{
(void)({ const Value t50979 = c2_28547; ({ const Value t50980[] = {Value((num(x_28607) - (0.14 * m3_28568))), Value((num(y_28608) - (1.9 * m3_28568)))}; invoke(t50979, NM(326), SITE(32087), t50980, uint32_t(2)); }); });
(void)({ const Value t50981 = c2_28547; ({ const Value t50982[] = {add(x_28607, Value((0.14 * m3_28568))), Value((num(y_28608) - (1.4 * m3_28568)))}; invoke(t50981, NM(276), SITE(32088), t50982, uint32_t(2)); }); });
}
}
(void)({ const Value t50986 = ({ const Value t50983[] = {({ const Value t50984 = L5_28548; ({ const Value t50985[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t50984, NM(193), SITE(32089), t50985, uint32_t(1)); }); }), Value(0.8)}; call(css12_28549, undefined, t50983, uint32_t(2)); }); set(c2_28547, NM(289), t50986, SITE(32090)); t50986; });
(void)({ const double t50987 = 0.9; set(c2_28547, NM(290), Value(t50987), SITE(32091)); t50987; });
(void)({ const Value t50988 = c2_28547; invoke(t50988, NM(291), SITE(32092), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28573, SITE(32093)))) {
{
Value SH3_28609 = get(get(K2_28539, NM(580), SITE(32094)), NM(1693), SITE(32095));
for (Walk t50989(palms2_28573); t50989.next();) { const Value t50990 = listOf(t50989.now()); Value x_28610 = element(t50990, 0.0); Value y_28611 = element(t50990, 1.0); Value t_28612 = element(t50990, 2.0); Value i_28613 = element(t50990, 3.0);
if (truthy(({ const double t50991 = Jmod(num(i_28613), 9.0); !truthy(t50991) ? Value(t50991) : Value((Jmod(num(add(i_28613, Value(double(i32(num(zz_28567)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28614 = element(SH3_28609, Jmod((Jmod(num(i_28613), 6.0) + 6.0), 6.0)); Value q2_28615 = (truthy(({ const bool t50992 = less(z_28540, Value(68.0), 1); !t50992 ? Value(t50992) : get(g_28614, NM(58), SITE(32097)); })) ? get(g_28614, NM(58), SITE(32096)) : g_28614); double H7_28616 = ((10.4 * m3_28568) * num(t_28612));
(void)({ const Value t50993 = c2_28547; invoke(t50993, NM(119), SITE(32098), nullptr, uint32_t(0)); });
(void)({ const Value t50994 = K2_28539; ({ const Value t50995[] = {c2_28547, q2_28615, x_28610, add(y_28611, Value(1.0)), Value(H7_28616)}; invoke(t50994, NM(581), SITE(32099), t50995, uint32_t(5)); }); });
(void)({ const Value t50996 = frondy_28579; set(c2_28547, NM(27), t50996, SITE(32100)); t50996; });
(void)({ const Value t50997 = c2_28547; invoke(t50997, NM(204), SITE(32101), nullptr, uint32_t(0)); });
(void)({ const Value t50999 = ({ const Value t50998[] = {get(K2_28539, NM(49), SITE(32102)), Value((equal(z_28540, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28549, undefined, t50998, uint32_t(2)); }); set(c2_28547, NM(289), t50999, SITE(32103)); t50999; });
(void)({ const double t51000 = 0.6; set(c2_28547, NM(290), Value(t51000), SITE(32104)); t51000; });
(void)({ const Value t51001 = c2_28547; invoke(t51001, NM(291), SITE(32105), nullptr, uint32_t(0)); });
if (truthy(get(g_28614, NM(52), SITE(32106)))) {
{
(void)({ const Value t51002 = c2_28547; invoke(t51002, NM(119), SITE(32107), nullptr, uint32_t(0)); });
(void)({ const Value t51003 = K2_28539; ({ const Value t51004[] = {c2_28547, get(g_28614, NM(52), SITE(32108)), x_28610, add(y_28611, Value(1.0)), Value(H7_28616)}; invoke(t51003, NM(581), SITE(32109), t51004, uint32_t(5)); }); });
(void)({ const Value t51010 = ({ const Value t51005[] = {({ const Value t51006[] = {({ const Value t51007[] = {z_28540, ({ const Value t51008 = L5_28548; ({ const Value t51009[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t51008, NM(193), SITE(32110), t51009, uint32_t(1)); }); })}; call(tone3_28551, undefined, t51007, uint32_t(2)); }), get(L5_28548, NM(104), SITE(32111)), Value((deep4_28576 * 0.6))}; call(mixc18_28550, undefined, t51006, uint32_t(3)); })}; call(css12_28549, undefined, t51005, uint32_t(1)); }); set(c2_28547, NM(27), t51010, SITE(32112)); t51010; });
if (equal(z_28540, Value(68.0))) {
(void)({ const Value t51011 = c2_28547; invoke(t51011, NM(204), SITE(32113), nullptr, uint32_t(0)); });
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
return undefined;
}
// function 111273
Value w3304(const Call& c) { (void)c;   const Value world_29832 = c.fn->held_()[0];  Value q2_29853 = c[0]; 
return ({ const Value t53548 = world_29832; ({ const Value t53549[] = {q2_29853}; invoke(t53548, NM(42), SITE(33554), t53549, uint32_t(1)); }); });
}
// function 115261
Value w3393(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30660 = c.fn->held_()[0];  Value e_30663 = c[0]; 
return ({ Obj* t55609 = object(3); copyInto(t55609, e_30663); t55609->put(NM(971), ({ const Value t55610[] = {Value(((num(get(e_30663, NM(81), SITE(34666))) - num(s2_30660)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t55610, uint32_t(3)); })); t55609->put(NM(1114), Value(({ Value t55611 = get(e_30663, NM(1114), SITE(34667)); (num(t55611) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_30663, NM(81), SITE(34668))) - num(s2_30660)))) / 8.0)))); }))); Value{t55609}; });
}
// function 117237
Value w3463(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31141 = c.fn->held_()[0]; const Value own9_31183 = c.fn->held_()[1]; const double sd_31182 = num(c.fn->held_()[2]); const Value i_31178 = c.fn->held_()[3];  Value B14_31185 = c[0]; 
return ({ const Value t56816 = G.FRONT2_3661; const Value t56817 = element(t56816, get(Q6_31141, NM(1252), SITE(35472))); ({ const Value t56818[] = {B14_31185, Value(14.4), get(own9_31183, NM(140), SITE(35473)), Value(sd_31182), i_31178}; call(t56817, t56816, t56818, uint32_t(5)); }); });
}
// water4 117798
Value f3535(Value K2_31526, Value Q6_31527, Value day17_31528, Value fog_31529) { Globals& G = *now_; 
const Value t57608 = K2_31526; needObject(t57608); Value c2_31530 = get(t57608, NM(186), SITE(35885)); Value css12_31531 = get(t57608, NM(555), SITE(35886)); Value mixc18_31532 = get(t57608, NM(556), SITE(35887)); double z0_31533 = 498.0; double z1_31534 = 62.0; Value y02_31535 = ({ const Value t57609 = K2_31526; ({ const Value t57610[] = {Value(({ Value t57613 = ({ const Value t57611 = Q6_31527; ({ const Value t57612[] = {get(K2_31526, NM(103), SITE(35888))}; invoke(t57611, NM(640), SITE(35889), t57612, uint32_t(1)); }); }); (num(t57613) - G.DEEP2_3717); })), Value(z0_31533)}; invoke(t57609, NM(593), SITE(35890), t57610, uint32_t(2)); }); }); Value y12_31536 = ({ const Value t57614 = K2_31526; ({ const Value t57615[] = {Value(({ Value t57618 = ({ const Value t57616 = Q6_31527; ({ const Value t57617[] = {get(K2_31526, NM(103), SITE(35891))}; invoke(t57616, NM(640), SITE(35892), t57617, uint32_t(1)); }); }); (num(t57618) - G.DEEP2_3717); })), Value(z1_31534)}; invoke(t57614, NM(593), SITE(35893), t57615, uint32_t(2)); }); }); Value g_31537 = ({ const Value t57619 = c2_31530; ({ const Value t57620[] = {Value(0.0), y02_31535, Value(0.0), y12_31536}; invoke(t57619, NM(301), SITE(35894), t57620, uint32_t(4)); }); }); Value dark5_31538 = ({ const Value t57621[] = {listed({Value(10.0), Value(22.0), Value(34.0)}), listed({Value(24.0), Value(52.0), Value(66.0)}), day17_31528}; call(mixc18_31532, undefined, t57621, uint32_t(3)); });
(void)({ const Value t57622 = g_31537; ({ const Value t57623[] = {Value(0.0), ({ const Value t57624[] = {({ const Value t57625[] = {dark5_31538, fog_31529, Value(0.75)}; call(mixc18_31532, undefined, t57625, uint32_t(3)); })}; call(css12_31531, undefined, t57624, uint32_t(1)); })}; invoke(t57622, NM(45), SITE(35895), t57623, uint32_t(2)); }); });
(void)({ const Value t57626 = g_31537; ({ const Value t57627[] = {Value(0.25), ({ const Value t57628[] = {({ const Value t57629[] = {dark5_31538, fog_31529, Value(0.4)}; call(mixc18_31532, undefined, t57629, uint32_t(3)); })}; call(css12_31531, undefined, t57628, uint32_t(1)); })}; invoke(t57626, NM(45), SITE(35896), t57627, uint32_t(2)); }); });
(void)({ const Value t57630 = g_31537; ({ const Value t57631[] = {Value(1.0), ({ const Value t57632[] = {dark5_31538}; call(css12_31531, undefined, t57632, uint32_t(1)); })}; invoke(t57630, NM(45), SITE(35897), t57631, uint32_t(2)); }); });
(void)({ const Value t57633 = c2_31530; invoke(t57633, NM(35), SITE(35898), nullptr, uint32_t(0)); });
(void)({ const Value t57634 = c2_31530; invoke(t57634, NM(119), SITE(35899), nullptr, uint32_t(0)); });
(void)({ const Value t57635 = c2_31530; ({ const Value t57636[] = {get(get(K2_31526, NM(476), SITE(35900)), NM(7), SITE(35901)), y02_31535, Value(({ Value t57637 = get(K2_31526, NM(595), SITE(35902)); (num(t57637) - num(get(get(K2_31526, NM(476), SITE(35903)), NM(7), SITE(35904)))); })), Value(((num(y12_31536) - num(y02_31535)) + 9.0))}; invoke(t57635, NM(120), SITE(35905), t57636, uint32_t(4)); }); });
(void)({ const Value t57638 = g_31537; set(c2_31530, NM(27), t57638, SITE(35906)); t57638; });
(void)({ const Value t57639 = c2_31530; invoke(t57639, NM(204), SITE(35907), nullptr, uint32_t(0)); });
(void)({ const Value t57640 = c2_31530; invoke(t57640, NM(121), SITE(35908), nullptr, uint32_t(0)); });
double cell3_31539 = 52.0; double z_31540 = 585.0; const Value t57642 = listOf(({ const Value t57641[] = {K2_31526, Value(z_31540), Value(46.0)}; call(G.span3_3681, undefined, t57641, uint32_t(3)); })); Value x02_31541 = element(t57642, 0.0); Value x12_31542 = element(t57642, 1.0);
{ Box* i_31543 = box(Value(std::floor((num(x02_31541) / cell3_31539))));
for (bool t57643 = false;; t57643 = true) { if (t57643) { i_31543 = box(i_31543->v); (i_31543->v = Value((num(i_31543->v) + 1.0)));
 } if (!({ Value t57644 = i_31543->v; less(t57644, Value(std::ceil((num(x12_31542) / cell3_31539))), 2); })) break;
{

if (less(f3536(0.0, Q6_31527, z_31540, i_31543), Value(0.7), 1)) {
continue;
}
double X_31545 = (num(({ Value t57645 = add(i_31543->v, Value(0.5)); add(t57645, Value((0.3 * (num(f3536(1.0, Q6_31527, z_31540, i_31543)) - 0.5)))); })) * cell3_31539); Value D11_31546 = ({ double t57646 = double(i32((num(f3536(2.0, Q6_31527, z_31540, i_31543)) * 9.0)) | i32(0.0)); f3413(Q6_31527, Value(z_31540), t57646, made(SHAPE(574), {listed({Value(18.0), Value(80.0)})})); });
if (((({ double t57649 = (X_31545 - (num(get(D11_31546, NM(4), SITE(35909))) / 2.0)); less(Value(t57649), add(({ const Value t57647 = Q6_31527; ({ const Value t57648[] = {Value(z_31540)}; invoke(t57647, NM(60), SITE(35910), t57648, uint32_t(1)); }); }), Value(3.0)), 0); }) || ({ double t57652 = (X_31545 + (num(get(D11_31546, NM(4), SITE(35911))) / 2.0)); (t57652 > (num(({ const Value t57650 = Q6_31527; ({ const Value t57651[] = {Value(z_31540)}; invoke(t57650, NM(129), SITE(35912), t57651, uint32_t(1)); }); })) - 3.0)); })) || ({ Value t57655 = get(D11_31546, NM(140), SITE(35913)); less(t57655, ({ const Value t57653 = Q6_31527; ({ const Value t57654[] = {Value(X_31545), Value(z_31540)}; invoke(t57653, NM(1306), SITE(35914), t57654, uint32_t(2)); }); }), 1); }))) {
continue;
}
(void)f3420(K2_31526, Q6_31527, D11_31546, X_31545, Value(z_31540), made(SHAPE(575), {Value(G.DEEP2_3717)}));
}
} }
{
double cell4_31548 = 200.0; double z2_31549 = 520.0;
{ double i_31550 = std::floor((num(element(({ const Value t57657[] = {K2_31526, Value(z2_31549), Value(cell4_31548)}; call(G.span3_3681, undefined, t57657, uint32_t(3)); }), 0.0)) / cell4_31548));
for (; ({ double t57659 = i_31550; (t57659 <= std::ceil((num(element(({ const Value t57658[] = {K2_31526, Value(z2_31549), Value(cell4_31548)}; call(G.span3_3681, undefined, t57658, uint32_t(3)); }), 1.0)) / cell4_31548))); }); (i_31550 = (i_31550 + 1.0))) {
{
double X_31551 = (i_31550 * cell4_31548); Value R6_31552 = ({ const Value t57660 = Q6_31527; ({ const Value t57661[] = {Value((X_31551 + 50.0)), Value(z2_31549)}; invoke(t57660, NM(565), SITE(35915), t57661, uint32_t(2)); }); });
if (less(R6_31552, Value(30.0), 0)) {
continue;
}
Value xa_31553 = ({ const Value t57662 = K2_31526; ({ const Value t57663[] = {Value(X_31551), Value(z2_31549)}; invoke(t57662, NM(592), SITE(35916), t57663, uint32_t(2)); }); }); Value xb_31554 = ({ const Value t57664 = K2_31526; ({ const Value t57665[] = {Value((X_31551 + 112.0)), Value(z2_31549)}; invoke(t57664, NM(592), SITE(35917), t57665, uint32_t(2)); }); }); Value y_31555 = ({ const Value t57666 = K2_31526; ({ const Value t57667[] = {Value(((({ Value t57670 = ({ const Value t57668 = Q6_31527; ({ const Value t57669[] = {Value(X_31551)}; invoke(t57668, NM(640), SITE(35918), t57669, uint32_t(1)); }); }); (num(t57670) - (2.0 * G.DEEP2_3717)); }) - num(R6_31552)) + 5.0)), Value(z2_31549)}; invoke(t57666, NM(593), SITE(35919), t57667, uint32_t(2)); }); });
(void)({ const Value t57673 = ({ const Value t57671[] = {({ const Value t57672[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_31528}; call(mixc18_31532, undefined, t57672, uint32_t(3)); }), Value(0.3)}; call(css12_31531, undefined, t57671, uint32_t(2)); }); set(c2_31530, NM(27), t57673, SITE(35920)); t57673; });
{ double e_31556 = 0.0;
for (; (e_31556 < 7.0); (e_31556 = (e_31556 + 1.0))) {
(void)({ const Value t57675 = c2_31530; ({ const Value t57676[] = {Value(({ double t57678 = (num(xa_31553) - (3.0 * e_31556)); (t57678 + (5.0 * num(({ const Value t57677[] = {Value(4.0), Value(e_31556), Value((num(get(K2_31526, NM(502), SITE(35921))) * 0.3))}; call(G.noise_269, undefined, t57677, uint32_t(3)); })))); })), Value(({ double t57679 = (num(y_31555) - 9.0); (t57679 + (e_31556 * 3.4)); })), Value(({ double t57680 = (num(xb_31554) - num(xa_31553)); (t57680 + (5.0 * e_31556)); })), Value(1.5)}; invoke(t57675, NM(46), SITE(35922), t57676, uint32_t(4)); }); });
} }
}
} }
}
(void)({ const Value t57681 = c2_31530; invoke(t57681, NM(40), SITE(35923), nullptr, uint32_t(0)); });
return undefined;
}
// PX 118389
Value w3598(const Call& c) { (void)c;     Value X_31977 = c[0]; 
return X_31977;
}
// extra 119979
Value f3680(Value K2_32629, Value o_32630, Value z_32631, Value H7_32632) { Globals& G = *now_; 
const Value t60036 = K2_32629; needObject(t60036); Value c2_32633 = get(t60036, NM(186), SITE(37389)); Value L5_32634 = get(t60036, NM(207), SITE(37390)); Value time_32635 = get(t60036, NM(502), SITE(37391)); double m3_32636 = ({ Value t60037 = get(K2_32629, NM(116), SITE(37392)); (num(t60037) / num(add(z_32631, get(K2_32629, NM(587), SITE(37393))))); });
if ((m3_32636 < 5.0)) {
return undefined;
}
if (equal(get(o_32630, NM(152), SITE(37394)), TX(2380))) {
{
Value x_32637 = ({ const Value t60038 = K2_32629; ({ const Value t60039[] = {get(o_32630, NM(103), SITE(37395)), z_32631}; invoke(t60038, NM(592), SITE(37396), t60039, uint32_t(2)); }); }); Value y_32638 = ({ const Value t60040 = K2_32629; ({ const Value t60041[] = {({ const Value t60042[] = {get(o_32630, NM(103), SITE(37397))}; call(H7_32632, undefined, t60042, uint32_t(1)); }), z_32631}; invoke(t60040, NM(593), SITE(37398), t60041, uint32_t(2)); }); }); double a2_32639 = (0.55 + (0.25 * std::sin(num(({ double t60044 = (num(time_32635) * 1.3); add(Value(t60044), ({ const Value t60043 = get(o_32630, NM(80), SITE(37399)); truthy(t60043) ? t60043 : Value(0.0); })); })))));
(void)({ const Value t60045 = c2_32633; invoke(t60045, NM(35), SITE(37400), nullptr, uint32_t(0)); });
(void)({ const Value t60046 = c2_32633; ({ const Value t60047[] = {x_32637, y_32638}; invoke(t60046, NM(187), SITE(37401), t60047, uint32_t(2)); }); });
(void)({ const Value t60048 = c2_32633; ({ const Value t60049[] = {Value(1.0), Value(0.16)}; invoke(t60048, NM(188), SITE(37402), t60049, uint32_t(2)); }); });
(void)({ const Value t60050[] = {K2_32629, Value(0.0), Value(0.0), Value((3.4 * m3_32636)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32634, NM(65), SITE(37403))))) * a2_32639) + 0.12))}; call(G.glow3_3175, undefined, t60050, uint32_t(6)); });
(void)({ const Value t60051 = c2_32633; invoke(t60051, NM(40), SITE(37404), nullptr, uint32_t(0)); });
(void)f2757(K2_32629, o_32630, z_32631, H7_32632, 0.0, Value(function(w3681, "", 1, {K2_32629, Value(a2_32639), Value(m3_32636)}, 2)));
return undefined;
}
}
if ((equal(get(o_32630, NM(152), SITE(37405)), TX(651)) || equal(get(o_32630, NM(152), SITE(37406)), TX(2381)))) {
{
Value x_32641 = ({ const Value t60052 = K2_32629; ({ const Value t60053[] = {get(o_32630, NM(103), SITE(37407)), z_32631}; invoke(t60052, NM(592), SITE(37408), t60053, uint32_t(2)); }); }); Value y_32642 = ({ const Value t60054 = K2_32629; ({ const Value t60055[] = {({ Value t60057 = ({ const Value t60056[] = {get(o_32630, NM(103), SITE(37409))}; call(H7_32632, undefined, t60056, uint32_t(1)); }); add(t60057, Value((equal(get(o_32630, NM(152), SITE(37410)), TX(651)) ? 3.5 : 2.3))); }), z_32631}; invoke(t60054, NM(593), SITE(37411), t60055, uint32_t(2)); }); });
if ((Jmod((num(time_32635) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60058[] = {K2_32629, add(x_32641, Value((({ Value t60059 = get(o_32630, NM(370), SITE(37412)); (num(t60059) * (equal(get(o_32630, NM(152), SITE(37413)), TX(651)) ? 2.4 : 1.0)); }) * m3_32636))), y_32642, Value((2.6 * m3_32636)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32634, NM(65), SITE(37414))))))}; call(G.glow3_3175, undefined, t60058, uint32_t(6)); });
}
}
}
return undefined;
}
// e 120557
Value f3700(double q2_32813, double X_32805, double m3_32800, Value Y_32761, Value N8_32757, Value dx_32759, Value i0_32756) { 
return add(f3698((X_32805 + (q2_32813 / m3_32800)), Y_32761, N8_32757, dx_32759, i0_32756), Value(0.5));
}
// dice5 122466
Value f3769(Value world_33324, Value n3_33325, double i_33326, double X_33327) { Globals& G = *now_; 
Value M7_33328 = ({ const Value t61501 = ({ const Value t61504 = world_33324; Value t61503 = get(t61504, NM(1755), SITE(38300)); if (!truthy(t61503)) { t61503 = Value(object()); set(t61504, NM(1755), t61503, SITE(38301)); } t61503; }); const Value t61502 = n3_33325; Value t61500 = element(t61501, t61502); if (!truthy(t61500)) { t61500 = made(SHAPE(410), {({ const Value t61506 = ({ const Value t61505[] = {Value(1024.0)}; construct(global(NM(1403), SITE(38302)), t61505, uint32_t(1)); }); ({ const Value t61507[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t61506, NM(204), SITE(38303), t61507, uint32_t(1)); }); }), Value(array())}); put(t61501, t61502, t61500); } t61500; }); double at19_33329 = double(i32(i_33326) & i32(1023.0));
if (equal(element(get(M7_33328, NM(495), SITE(38304)), at19_33329), Value(i_33326))) {
return element(get(M7_33328, NM(296), SITE(38305)), at19_33329);
}
Value sd_33330 = get(world_33324, NM(492), SITE(38306));
(void)({ const double t61508 = i_33326; put(get(M7_33328, NM(495), SITE(38307)), Value(at19_33329), Value(t61508)); t61508; });
return ({ Value t61516 = get(M7_33328, NM(296), SITE(38308)); ({ const Value t61515 = made(SHAPE(605), {Value(({ double t61511 = (num(({ const Value t61509[] = {sd_33330, add(Value(3580.0), n3_33325), Value((X_33327 / 90.0))}; call(G.noise_269, undefined, t61509, uint32_t(3)); })) * 0.7); (t61511 + (num(({ const Value t61510[] = {sd_33330, add(Value(3581.0), n3_33325), Value((X_33327 / 26.0))}; call(G.noise_269, undefined, t61510, uint32_t(3)); })) * 0.3)); })), ({ Value t61514 = ({ const Value t61512[] = {sd_33330, add(Value(3585.0), n3_33325), Value((X_33327 / 130.0))}; call(G.noise_269, undefined, t61512, uint32_t(3)); }); add(t61514, Value((0.3 * num(({ const Value t61513[] = {sd_33330, add(Value(3586.0), n3_33325), Value((X_33327 / 40.0))}; call(G.noise_269, undefined, t61513, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t61516, Value(at19_33329), t61515); t61515; }); });
}
// cornershrine 123243
Value f3850(Value K2_33934, Value P15_33935, double a2_33936, double w_33937, double s2_33938) { Globals& G = *now_; 
Value f3_33939 = ({ const Value t62909[] = {K2_33934}; call(G.near6_3171, undefined, t62909, uint32_t(1)); }); const Value t62910 = K2_33934; needObject(t62910); Value L5_33940 = get(t62910, NM(207), SITE(39039));
(void)({ const Value t62911 = P15_33935; ({ const Value t62912[] = {Value(a2_33936), Value(0.0), Value(w_33937), Value(0.25), ({ const Value t62913[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_33939, undefined, t62913, uint32_t(1)); })}; invoke(t62911, NM(476), SITE(39040), t62912, uint32_t(5)); }); });
(void)({ const Value t62914[] = {K2_33934, P15_33935, Value(((a2_33936 + w_33937) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t62915[] = {Value(s2_33938), Value(1.0)}; call(G.hash_268, undefined, t62915, uint32_t(2)); }))))), TX(2431), ({ const Value t62916[] = {Value(s2_33938), Value(6.0)}; call(G.mod2_3958, undefined, t62916, uint32_t(2)); })}; call(G.grow2_3945, undefined, t62914, uint32_t(6)); });
(void)({ const Value t62917 = P15_33935; ({ const Value t62918[] = {Value((a2_33936 + (w_33937 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t62919[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_33939, undefined, t62919, uint32_t(1)); })}; invoke(t62917, NM(476), SITE(39041), t62918, uint32_t(5)); }); });
(void)({ const Value t62920 = P15_33935; ({ const Value t62921[] = {Value(((a2_33936 + (w_33937 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t62922 = K2_33934; ({ const Value t62923[] = {({ const Value t62924 = K2_33934; ({ const Value t62925[] = {({ const Value t62926 = L5_33940; ({ const Value t62927[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t62926, NM(193), SITE(39042), t62927, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t62928[] = {K2_33934}; call(G.eve3_3904, undefined, t62928, uint32_t(1)); }))))}; invoke(t62924, NM(556), SITE(39043), t62925, uint32_t(3)); }); })}; invoke(t62922, NM(555), SITE(39044), t62923, uint32_t(1)); }); })}; invoke(t62920, NM(476), SITE(39045), t62921, uint32_t(5)); }); });
(void)({ const Value t62929[] = {K2_33934, P15_33935, Value(((a2_33936 + (w_33937 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t62930[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_33939, undefined, t62930, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t62929, uint32_t(8)); });
(void)({ const Value t62931[] = {K2_33934, P15_33935, Value((a2_33936 + (w_33937 * 0.3))), Value(3.6), G.VERM_3889, made(SHAPE(105), {TX(2432)})}; call(G.torii_3915, undefined, t62931, uint32_t(6)); });
for (Walk t62932(listed({Value(1.2), Value((w_33937 * 0.56))})); t62932.next();) { Value d_33941 = t62932.now();
{
(void)({ const Value t62933 = P15_33935; ({ const Value t62934[] = {Value((num(add(Value(a2_33936), d_33941)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t62935[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_33939, undefined, t62935, uint32_t(1)); })}; invoke(t62933, NM(476), SITE(39046), t62934, uint32_t(5)); }); });
(void)({ const Value t62936 = P15_33935; ({ const Value t62937[] = {listed({listed({Value((num(add(Value(a2_33936), d_33941)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_33936), d_33941)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_33936), d_33941)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_33936), d_33941), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_33936), d_33941), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_33936), d_33941), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_33936), d_33941), Value(0.26)), Value(1.0)})}), ({ const Value t62938[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_33939, undefined, t62938, uint32_t(1)); })}; invoke(t62936, NM(562), SITE(39047), t62937, uint32_t(2)); }); });
}
}
{ double e_33942 = 0.0;
for (; (e_33942 < 5.0); (e_33942 = (e_33942 + 1.0))) {
(void)({ const Value t62940[] = {K2_33934, P15_33935, Value(((a2_33936 + 0.8) + ((e_33942 * (w_33937 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(2), (truthy(double(i32(e_33942) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_3917, undefined, t62940, uint32_t(8)); });
} }
(void)({ const Value t62941 = P15_33935; ({ const Value t62942[] = {listed({listed({listed({Value(a2_33936), Value(0.0)}), listed({Value(a2_33936), Value(1.1)}), listed({Value((a2_33936 + (w_33937 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_33936 + w_33937)), Value(0.0)}), listed({Value((a2_33936 + w_33937)), Value(1.1)})})}), ({ const Value t62943[] = {G.VERM_3889}; call(f3_33939, undefined, t62943, uint32_t(1)); }), Value(1.4)}; invoke(t62941, NM(210), SITE(39048), t62942, uint32_t(3)); }); });
return undefined;
}
// traincar 123607
Value f3885(Value K2_34166, Value x_34167, Value y_34168, double m3_34169, Value q2_34170, Value dir_34171, double end2_34172, double e_34173, Value o_34174) { Globals& G = *now_; if (missing(o_34174)) o_34174 = Value(object()); 
const Value t63561 = K2_34166; needObject(t63561); Value c2_34175 = get(t63561, NM(186), SITE(39316)); Value L5_34176 = get(t63561, NM(207), SITE(39317)); Value css12_34177 = get(t63561, NM(555), SITE(39318)); Value P15_34178 = ({ const Value t63562[] = {K2_34166, x_34167, y_34168, Value(m3_34169), ({ const Value t63563[] = {get(K2_34166, NM(49), SITE(39319)), Value(0.55)}; call(css12_34177, undefined, t63563, uint32_t(2)); })}; call(G.pen6_3895, undefined, t63562, uint32_t(5)); }); Value f3_34179 = ({ const Value t63564[] = {K2_34166}; call(G.near6_3171, undefined, t63564, uint32_t(1)); }); double h4_34180 = 3.62; double w_34181 = 9.85;
(void)({ const Value t63565 = P15_34178; ({ const Value t63566[] = {Value((-w_34181)), Value(0.55), Value((2.0 * w_34181)), Value((h4_34180 - 0.75)), ({ const Value t63567[] = {({ const Value t63568 = get(o_34174, NM(6), SITE(39320)); truthy(t63568) ? t63568 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_34179, undefined, t63567, uint32_t(1)); })}; invoke(t63565, NM(476), SITE(39321), t63566, uint32_t(5)); }); });
(void)({ const Value t63569 = P15_34178; ({ const Value t63570[] = {Value((-w_34181)), Value(((h4_34180 - 0.75) + 0.5)), Value((2.0 * w_34181)), Value(0.28), ({ const Value t63571[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_34179, undefined, t63571, uint32_t(1)); }), Value(false)}; invoke(t63569, NM(476), SITE(39322), t63570, uint32_t(6)); }); });
if (!equal(get(o_34174, NM(417), SITE(39323)), Value(false))) {
(void)({ const Value t63572 = P15_34178; ({ const Value t63573[] = {Value((-w_34181)), Value(2.95), Value((2.0 * w_34181)), Value(0.34), ({ const Value t63574[] = {q2_34170}; call(f3_34179, undefined, t63574, uint32_t(1)); }), Value(false)}; invoke(t63572, NM(476), SITE(39324), t63573, uint32_t(6)); }); });
}
(void)({ const Value t63575 = P15_34178; ({ const Value t63576[] = {Value(((-w_34181) + 0.5)), Value(0.1), Value(((2.0 * w_34181) - 1.0)), Value(0.5), ({ const Value t63577[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_34179, undefined, t63577, uint32_t(1)); }), Value(false)}; invoke(t63575, NM(476), SITE(39325), t63576, uint32_t(6)); }); });
Value g_34182 = ({ const Value t63578[] = {({ const Value t63579 = K2_34166; ({ const Value t63580[] = {({ const Value t63581 = L5_34176; ({ const Value t63582[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t63581, NM(193), SITE(39326), t63582, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t63583[] = {K2_34166}; call(G.eve3_3904, undefined, t63583, uint32_t(1)); }))))}; invoke(t63579, NM(556), SITE(39327), t63580, uint32_t(3)); }); })}; call(css12_34177, undefined, t63578, uint32_t(1)); });
(void)({ const Value t63584 = c2_34175; invoke(t63584, NM(119), SITE(39328), nullptr, uint32_t(0)); });
{ double j_34183 = 0.0;
for (; (j_34183 < 4.0); (j_34183 = (j_34183 + 1.0))) {
{
double a2_34184 = (((-w_34181) + 1.6) + (j_34183 * 4.95));
(void)({ const Value t63586 = c2_34175; ({ const Value t63587[] = {({ const Value t63588 = P15_34178; ({ const Value t63589[] = {Value((a2_34184 + 1.9))}; invoke(t63588, NM(477), SITE(39329), t63589, uint32_t(1)); }); }), ({ const Value t63590 = P15_34178; ({ const Value t63591[] = {Value(2.72)}; invoke(t63590, NM(560), SITE(39330), t63591, uint32_t(1)); }); }), Value((2.0 * m3_34169)), Value((1.05 * m3_34169))}; invoke(t63586, NM(120), SITE(39331), t63587, uint32_t(4)); }); });
}
} }
(void)({ const Value t63592 = g_34182; set(c2_34175, NM(27), t63592, SITE(39332)); t63592; });
(void)({ const Value t63593 = c2_34175; invoke(t63593, NM(204), SITE(39333), nullptr, uint32_t(0)); });
(void)({ const Value t63594 = c2_34175; invoke(t63594, NM(119), SITE(39334), nullptr, uint32_t(0)); });
{ double j_34185 = 0.0;
for (; (j_34185 < 4.0); (j_34185 = (j_34185 + 1.0))) {
{
double a2_34186 = (((-w_34181) + 1.5) + (j_34185 * 4.95));
(void)({ const Value t63596 = c2_34175; ({ const Value t63597[] = {({ const Value t63598 = P15_34178; ({ const Value t63599[] = {Value(a2_34186)}; invoke(t63598, NM(477), SITE(39335), t63599, uint32_t(1)); }); }), ({ const Value t63600 = P15_34178; ({ const Value t63601[] = {Value(2.75)}; invoke(t63600, NM(560), SITE(39336), t63601, uint32_t(1)); }); }), Value((0.62 * m3_34169)), Value((1.1 * m3_34169))}; invoke(t63596, NM(120), SITE(39337), t63597, uint32_t(4)); }); });
(void)({ const Value t63602 = c2_34175; ({ const Value t63603[] = {({ const Value t63604 = P15_34178; ({ const Value t63605[] = {Value((a2_34186 + 0.7))}; invoke(t63604, NM(477), SITE(39338), t63605, uint32_t(1)); }); }), ({ const Value t63606 = P15_34178; ({ const Value t63607[] = {Value(2.75)}; invoke(t63606, NM(560), SITE(39339), t63607, uint32_t(1)); }); }), Value((0.62 * m3_34169)), Value((1.1 * m3_34169))}; invoke(t63602, NM(120), SITE(39340), t63603, uint32_t(4)); }); });
}
} }
(void)({ const Value t63608 = c2_34175; invoke(t63608, NM(204), SITE(39341), nullptr, uint32_t(0)); });
if ((m3_34169 > 4.0)) {
{
Value l_34187 = Value(array());
{ double j_34188 = 0.0;
for (; (j_34188 < 4.0); (j_34188 = (j_34188 + 1.0))) {
{
double a2_34189 = (((-w_34181) + 1.42) + (j_34188 * 4.95));
(void)({ const Value t63610 = P15_34178; ({ const Value t63611[] = {Value(a2_34189), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_34174, NM(417), SITE(39342)), Value(false)) ? ({ const Value t63612[] = {q2_34170}; call(f3_34179, undefined, t63612, uint32_t(1)); }) : TX(308))}; invoke(t63610, NM(476), SITE(39343), t63611, uint32_t(5)); }); });
if (!equal(get(o_34174, NM(417), SITE(39344)), Value(false))) {
(void)({ const Value t63613 = P15_34178; ({ const Value t63614[] = {Value(a2_34189), Value(0.7), Value(1.48), Value(0.85), ({ const Value t63615[] = {q2_34170}; call(f3_34179, undefined, t63615, uint32_t(1)); }), Value(false)}; invoke(t63613, NM(476), SITE(39345), t63614, uint32_t(6)); }); });
}
(void)({ const Value t63616 = l_34187; ({ const Value t63617[] = {listed({listed({Value((a2_34189 + 0.74)), Value(0.7)}), listed({Value((a2_34189 + 0.74)), Value(2.9)})})}; invoke(t63616, NM(2), SITE(39346), t63617, uint32_t(1)); }); });
}
} }
(void)({ const Value t63618 = P15_34178; ({ const Value t63619[] = {l_34187, ({ const Value t63620[] = {get(K2_34166, NM(49), SITE(39347)), Value(0.4)}; call(css12_34177, undefined, t63620, uint32_t(2)); }), Value(0.7)}; invoke(t63618, NM(210), SITE(39348), t63619, uint32_t(3)); }); });
}
}
if (truthy(end2_34172)) {
{
double d_34190 = (end2_34172 * num(dir_34171));
(void)({ const Value t63621 = P15_34178; ({ const Value t63622[] = {listed({listed({Value((d_34190 * w_34181)), Value(0.5)}), listed({Value((d_34190 * (w_34181 + 0.1))), Value((h4_34180 - 0.3))}), listed({Value((d_34190 * (w_34181 - 1.0))), Value((h4_34180 - 0.3))}), listed({Value((d_34190 * (w_34181 - 1.0))), Value(0.5)})}), ({ const Value t63623[] = {q2_34170}; call(f3_34179, undefined, t63623, uint32_t(1)); })}; invoke(t63621, NM(562), SITE(39349), t63622, uint32_t(2)); }); });
(void)({ const Value t63624 = P15_34178; ({ const Value t63625[] = {listed({listed({Value((d_34190 * (w_34181 + 0.08))), Value(1.6)}), listed({Value((d_34190 * (w_34181 + 0.08))), Value(3.0)}), listed({Value((d_34190 * (w_34181 - 0.8))), Value(3.0)}), listed({Value((d_34190 * (w_34181 - 0.8))), Value(1.6)})}), ({ const Value t63626[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_34179, undefined, t63626, uint32_t(1)); })}; invoke(t63624, NM(562), SITE(39350), t63625, uint32_t(2)); }); });
if (less(({ const Value t63627[] = {K2_34166}; call(G.eve3_3904, undefined, t63627, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t63628[] = {K2_34166, ({ const Value t63629 = P15_34178; ({ const Value t63630[] = {Value((d_34190 * w_34181))}; invoke(t63629, NM(477), SITE(39351), t63630, uint32_t(1)); }); }), ({ const Value t63631 = P15_34178; ({ const Value t63632[] = {Value(1.2)}; invoke(t63631, NM(560), SITE(39352), t63632, uint32_t(1)); }); }), Value((((end2_34172 > 0.0) ? 5.0 : 2.0) * m3_34169)), ((end2_34172 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED17_3888), Value((0.7 * num(({ const Value t63633[] = {K2_34166}; call(G.eve3_3904, undefined, t63633, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t63628, uint32_t(6)); });
}
}
}
if ((Jmod(e_34173, 3.0) == 1.0)) {
(void)({ const Value t63634 = P15_34178; ({ const Value t63635[] = {listed({listed({listed({Value((-1.4)), Value(h4_34180)}), listed({Value(0.0), Value((h4_34180 + 1.3))}), listed({Value(1.4), Value(h4_34180)})}), listed({listed({Value((-0.9)), Value((h4_34180 + 1.3))}), listed({Value(0.9), Value((h4_34180 + 1.3))})})}), ({ const Value t63636[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_34179, undefined, t63636, uint32_t(1)); }), Value(1.2)}; invoke(t63634, NM(210), SITE(39353), t63635, uint32_t(3)); }); });
}
return undefined;
}
// r4 124035
Value f3931(double n3_34473, double s2_34463) { Globals& G = *now_; 
return ({ const Value t64316[] = {Value(s2_34463), Value(n3_34473), Value(63.0)}; call(G.hash_268, undefined, t64316, uint32_t(3)); });
}
// shore5 129852
Value f4177(Value sc_36219, Value L5_36220, Value l_36221, Value side8_36222, Value o_36223) { Globals& G = *now_; 
Value ring7_36224 = Value(array()); Value sd_36225 = get(get(sc_36219, NM(4), SITE(41958)), NM(492), SITE(41959));
{ double i_36233 = 0.0;
for (; (i_36233 < 4.0); (i_36233 = (i_36233 + 1.0))) {
{
Value e_36234 = element(l_36221, i_36233); Value g_36235 = element(l_36221, double(i32((i_36233 + 1.0)) & i32(3.0)));
(void)({ const Value t68095 = ring7_36224; ({ const Value t68096[] = {e_36234}; invoke(t68095, NM(2), SITE(41960), t68096, uint32_t(1)); }); });
if (({ bool t68097 = !equal(get(e_36234, NM(754), SITE(41961)), null); (t68097 == !equal(get(g_36235, NM(754), SITE(41962)), null)); })) {
continue;
}
Value a2_36236 = (!equal(get(e_36234, NM(754), SITE(41963)), null) ? e_36234 : g_36235); Value b_36237 = (equal(a2_36236, e_36234) ? g_36235 : e_36234); Value u_36238 = ({ const Value t68098[] = {sd_36225, ({ Value t68099 = get(a2_36236, NM(103), SITE(41964)); add(t68099, get(b_36237, NM(103), SITE(41965))); }), ({ Value t68100 = get(a2_36236, NM(493), SITE(41966)); add(t68100, get(b_36237, NM(493), SITE(41967))); }), Value(({ Value t68101 = get(b_36237, NM(140), SITE(41968)); (num(t68101) - num(get(a2_36236, NM(140), SITE(41969)))); }))}; call(G.edgeOf3_4216, undefined, t68098, uint32_t(4)); });
Value m3_36239 = ({ Obj* t68102 = object(9); copyInto(t68102, b_36237); t68102->put(NM(124), listed({({ const Value t68103[] = {element(get(a2_36236, NM(124), SITE(41970)), 0.0), element(get(b_36237, NM(124), SITE(41971)), 0.0), u_36238}; call(G.mix3_265, undefined, t68103, uint32_t(3)); }), element(get(a2_36236, NM(124), SITE(41972)), 1.0), ({ const Value t68104[] = {element(get(a2_36236, NM(124), SITE(41973)), 2.0), element(get(b_36237, NM(124), SITE(41974)), 2.0), u_36238}; call(G.mix3_265, undefined, t68104, uint32_t(3)); })})); t68102->put(NM(140), get(a2_36236, NM(140), SITE(41975))); t68102->put(NM(103), ({ const Value t68105[] = {get(a2_36236, NM(103), SITE(41976)), get(b_36237, NM(103), SITE(41977)), u_36238}; call(G.mix3_265, undefined, t68105, uint32_t(3)); })); t68102->put(NM(493), ({ const Value t68106[] = {get(a2_36236, NM(493), SITE(41978)), get(b_36237, NM(493), SITE(41979)), u_36238}; call(G.mix3_265, undefined, t68106, uint32_t(3)); })); t68102->put(NM(550), ({ const Value t68107[] = {get(a2_36236, NM(550), SITE(41980)), get(b_36237, NM(550), SITE(41981)), u_36238}; call(G.mix3_265, undefined, t68107, uint32_t(3)); })); t68102->put(NM(617), ({ const Value t68108[] = {get(a2_36236, NM(617), SITE(41982)), get(b_36237, NM(617), SITE(41983)), u_36238}; call(G.mix3_265, undefined, t68108, uint32_t(3)); })); t68102->put(NM(754), get(a2_36236, NM(754), SITE(41984))); t68102->put(NM(58), Value(1.0)); Value{t68102}; });
(void)({ const Value t68109 = ring7_36224; ({ const Value t68110[] = {m3_36239}; invoke(t68109, NM(2), SITE(41985), t68110, uint32_t(1)); }); });
}
} }
Value damp_36227 = Value(function(w4179, "damp", 1, {o_36223, sc_36219}, 2)); bool wet__36228 = (equal(get(get(get(sc_36219, NM(4), SITE(41986)), NM(104), SITE(41987)), NM(80), SITE(41988)), TX(509)) || equal(get(get(get(sc_36219, NM(4), SITE(41989)), NM(104), SITE(41990)), NM(80), SITE(41991)), TX(560))); Value G22_36229 = Value(function(w4180, "G22", 1, {Value(wet__36228), sc_36219}, 2)); Value share9_36230 = Value(function(w4181, "share9", 1, {o_36223}, 2));
Value same_36231 = ({ const Value t68111 = ring7_36224; ({ const Value t68112[] = {Value(function(w4182, "", 1, {}, 2))}; invoke(t68111, NM(70), SITE(41992), t68112, uint32_t(1)); }); }); Value dry6_36232 = ({ const Value t68113 = ring7_36224; ({ const Value t68114[] = {Value(function(w4183, "", 1, {}, 2))}; invoke(t68113, NM(70), SITE(41993), t68114, uint32_t(1)); }); });
if (((((!equal(get(element(l_36221, 0.0), NM(754), SITE(41994)), null) && !equal(get(element(l_36221, 2.0), NM(754), SITE(41995)), null)) && equal(get(element(l_36221, 1.0), NM(754), SITE(41996)), null)) && equal(get(element(l_36221, 3.0), NM(754), SITE(41997)), null)) || (((!equal(get(element(l_36221, 1.0), NM(754), SITE(41998)), null) && !equal(get(element(l_36221, 3.0), NM(754), SITE(41999)), null)) && equal(get(element(l_36221, 0.0), NM(754), SITE(42000)), null)) && equal(get(element(l_36221, 2.0), NM(754), SITE(42001)), null)))) {
{
{ double i_36253 = 0.0;
for (; (i_36253 < 8.0); (void)(i_36253 = (i_36253 + 1.0))) {
if ((!truthy(get(element(ring7_36224, i_36253), NM(58), SITE(42002))) && equal(get(element(ring7_36224, i_36253), NM(754), SITE(42003)), null))) {
(void)f4178(listed({element(ring7_36224, i_36253), element(ring7_36224, double(i32((i_36253 + 1.0)) & i32(7.0))), element(ring7_36224, double(i32((i_36253 + 7.0)) & i32(7.0)))}), 0.0, G22_36229, damp_36227, share9_36230, o_36223, L5_36220);
}
} }
(void)f4178(same_36231, 1.0, Value(function(w4184, "", 0, {o_36223}, 2)), undefined, undefined, o_36223, L5_36220);
return undefined;
}
}
if (less(lengthOf(same_36231, SITE(42004)), Value(2.0), 1)) {
(void)f4178(same_36231, 1.0, Value(function(w4185, "", 0, {o_36223}, 2)), undefined, undefined, o_36223, L5_36220);
}
if (less(lengthOf(dry6_36232, SITE(42005)), Value(2.0), 1)) {
(void)f4178(dry6_36232, 0.0, G22_36229, damp_36227, share9_36230, o_36223, L5_36220);
}
return undefined;
}
// rows6 129902
double f4188(double H7_36302, Value afar2_36266) { 
return (truthy(afar2_36266) ? ((H7_36302 < 1.2) ? 3.0 : 4.0) : ((H7_36302 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H7_36302 * 0.8))))));
}
// function 130211
Value w4234(const Call& c) { (void)c;   Box* m3_36751 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value sd_36728 = c.fn->held_()[1]; Box* s2_36731 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36730 = c.fn->held_()[3];  Value e_36753 = c[0]; 
return f4228(({ Value t68916 = add(Value(10.0), e_36753); add(t68916, Value((50.0 * num(m3_36751->v)))); }), sd_36728, s2_36731, side8_36730);
}
// function 130505
Value w4291(const Call& c) { (void)c;   const Value X_37159 = c.fn->held_()[0];  Value q2_37168 = c[0]; 
return Value((less(X_37159, Value((num(get(q2_37168, NM(103), SITE(42978))) - 10.0)), 1) && less(X_37159, add(get(q2_37168, NM(101), SITE(42979)), Value(10.0)), 0)));
}
// hill 131844
Value f4364(Value w_37715, Value X_37716, Value d_37717, Value h4_37718, Value side8_37719) { Globals& G = *now_; 
for (Walk t70471(({ const Value t70472[] = {w_37715, X_37716}; call(G.near10_4342, undefined, t70472, uint32_t(2)); })); t70471.next();) { Value t_37720 = t70471.now();
{
double e0_37721 = ({ double t70473 = (num(X_37716) - num(get(t_37720, NM(103), SITE(43541)))); Jmin(t70473, (num(get(t_37720, NM(101), SITE(43542))) - num(X_37716))); });
if (((((e0_37721 < (-G.REACH8_4336)) || less(d_37717, Value(300.0), 1)) || (less(d_37717, Value(0.0), 0) && (e0_37721 < 0.0))) || ((e0_37721 < 0.0) && less(d_37717, Value((num(({ const Value t70474[] = {Value(e0_37721)}; call(G.wing3_4343, undefined, t70474, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H7_37722 = ({ const Value t70475 = w_37715; ({ const Value t70476[] = {X_37716}; invoke(t70475, NM(42), SITE(43543), t70476, uint32_t(1)); }); }); Value far8_37723 = ({ const Value t70477[] = {Value(std::fabs(num(d_37717))), Value(7.0), Value(46.0)}; call(G.ease_267, undefined, t70477, uint32_t(3)); }); double n3_37724 = (({ double t70478 = (num(X_37716) - num(get(t_37720, NM(103), SITE(43544)))); (t70478 < (num(get(t_37720, NM(101), SITE(43545))) - num(X_37716))); }) ? 0.0 : 5.0); double e_37725 = (e0_37721 + (num(far8_37723) * ({ double t70481 = (9.0 * num(({ const Value t70479[] = {get(w_37715, NM(492), SITE(43546)), add(Value((1180.0 + n3_37724)), side8_37719), Value((num(d_37717) / 34.0))}; call(G.noise_269, undefined, t70479, uint32_t(3)); }))); (t70481 + (3.0 * num(({ const Value t70480[] = {get(w_37715, NM(492), SITE(43547)), add(Value((1190.0 + n3_37724)), side8_37719), Value((num(d_37717) / 9.0))}; call(G.noise_269, undefined, t70480, uint32_t(3)); })))); }))); double most2_37726 = Jmin(64.0, (14.0 + (0.16 * ({ Value t70482 = get(t_37720, NM(101), SITE(43548)); (num(t70482) - num(get(t_37720, NM(103), SITE(43549)))); }))));
double y_37727 = ((e_37725 >= 0.0) ? ({ double t70490 = (G.TOP6_4335 + (most2_37726 * (1.0 - std::exp((((-e_37725) * 0.72) / most2_37726))))); (t70490 + ({ Value t70489 = ({ const Value t70483[] = {Value(e_37725), Value(4.0), Value(40.0)}; call(G.ease_267, undefined, t70483, uint32_t(3)); }); (num(t70489) * ({ double t70488 = (4.0 * num(({ const Value t70484[] = {get(w_37715, NM(492), SITE(43550)), add(Value(1200.0), side8_37719), Value(({ double t70485 = (num(X_37716) / 47.0); (t70485 + (num(d_37717) / 60.0)); }))}; call(G.noise_269, undefined, t70484, uint32_t(3)); }))); (t70488 + (1.3 * num(({ const Value t70486[] = {get(w_37715, NM(492), SITE(43551)), Value(1203.0), Value(({ double t70487 = (num(X_37716) / 15.0); (t70487 + (num(d_37717) / 11.0)); }))}; call(G.noise_269, undefined, t70486, uint32_t(3)); })))); })); })); }) : ({ double t70491 = G.TOP6_4335; (t70491 * Jpow(Jmax(0.0, (1.0 + (e_37725 / G.RUN3_4334))), 1.12)); }));
if ((y_37727 <= 0.0)) {
continue;
}
Value up6_37728 = ({ const Value t70492[] = {add(H7_37722, Value(y_37727)), Value(({ Value t70493 = h4_37718; Jmin(num(t70493), num(add(H7_37722, Value(y_37727)))); })), ({ const Value t70494[] = {Value(std::fabs(num(d_37717))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70494, uint32_t(3)); })}; call(G.mix3_265, undefined, t70492, uint32_t(3)); });
(void)(h4_37718 = Value((((e_37725 >= 0.0) && (e0_37721 >= 0.0)) ? Jmax(num(up6_37728), num(({ const Value t70495[] = {up6_37728, h4_37718, ({ const Value t70496[] = {Value(std::fabs(num(d_37717))), Value(60.0), Value(250.0)}; call(G.ease_267, undefined, t70496, uint32_t(3)); })}; call(G.mix3_265, undefined, t70495, uint32_t(3)); }))) : ({ Value t70499 = h4_37718; Jmax(num(t70499), num(({ const Value t70497[] = {h4_37718, up6_37728, ({ const Value t70498[] = {Value(y_37727), Value(0.0), Value(2.4)}; call(G.ease_267, undefined, t70498, uint32_t(3)); })}; call(G.mix3_265, undefined, t70497, uint32_t(3)); }))); }))));
}
}
return h4_37718;
}
// at19 132024
Value f4387(Value p_37947, Value o_37948, Value h4_37949, Value out10_37905) { 
return listed({({ Value t71277 = get(p_37947, NM(7), SITE(43905)); add(t71277, Value((num(get(p_37947, NM(186), SITE(43906))) * num(o_37948)))); }), Value(({ Value t71278 = add(get(p_37947, NM(542), SITE(43907)), h4_37949); (num(t71278) - num(get(out10_37905, NM(8), SITE(43908)))); })), ({ Value t71279 = get(p_37947, NM(493), SITE(43909)); add(t71279, Value((num(get(p_37947, NM(126), SITE(43910))) * num(o_37948)))); })});
}
// fan 132370
Value f4422(Value c2_38260, double n3_38261, double frame5_38262_p, Value tone3_38263, Value set8_38264) { Globals& G = *now_; Box* frame5_38262 = box(Value(frame5_38262_p)); if (missing(tone3_38263)) tone3_38263 = Value(function(w4423, "tone3", 1, {}, 2)); if (missing(set8_38264)) set8_38264 = null; 
Value q2_38266 = (truthy(({ const Value t71349 = set8_38264; !truthy(t71349) ? t71349 : element(G.MIX2_4370, set8_38264); })) ? ({ const Value t71348[] = {set8_38264, Value(n3_38261)}; call(G.of2_4372, undefined, t71348, uint32_t(2)); }) : null); Value HAS__38267 = (truthy(q2_38266) ? get(q2_38266, NM(84), SITE(43956)) : element(G.HAS2_4366, n3_38261));
if ((equal(frame5_38262->v, Value(3.0)) && (equal(HAS__38267, TX(250)) || equal(HAS__38267, TX(76))))) {
(void)(frame5_38262->v = Value(1.0));
}
Value worn0_38268 = (truthy(q2_38266) ? get(q2_38266, NM(729), SITE(43957)) : TX(2577)); Value does_38269 = (truthy(q2_38266) ? get(q2_38266, NM(1833), SITE(43958)) : ({ const Value t71350 = element(G.HOME5_4375, n3_38261); truthy(t71350) ? t71350 : TX(1413); }));
Value skins_38273 = (truthy(q2_38266) ? get(q2_38266, NM(123), SITE(43959)) : G.SKIN6_4362); Value skin4_38274 = (truthy(q2_38266) ? element(skins_38273, ({ double t71351 = double(i32((num(f4427(1.0, n3_38261)) * 97.0)) | i32(0.0)); Jmod(t71351, num(lengthOf(skins_38273, SITE(43960)))); })) : ({ Value t71352 = G.SKIN6_4362; element(t71352, double(i32((num(f4427(1.0, n3_38261)) * 5.0)) | i32(0.0))); })); bool dark5_38275 = less(element(skin4_38274, 0.0), Value(190.0), 0); Value hair_38276 = (truthy(({ Value t71358; t71358 = ({ const Value t71359 = q2_38266; if (t71359.none()) goto L71357; get(t71359, NM(456), SITE(43963)); }); L71357: t71358; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t71356 = G.HAIR4_4363; element(t71356, (truthy(q2_38266) ? ((dark5_38275 || ({ Value t71354 = get(q2_38266, NM(123), SITE(43961)); equal(t71354, get(G.FROM_4369, NM(1408), SITE(43962))); })) ? Value((less(f4427(2.0, n3_38261), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t71353 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t71353, double(i32((num(f4427(2.0, n3_38261)) * 5.0)) | i32(0.0))); })) : (less(element(skin4_38274, 0.0), Value(160.0), 0) ? ({ Value t71355 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t71355, double(i32((num(f4427(2.0, n3_38261)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f4427(2.0, n3_38261)) * 6.0)) | i32(0.0)))))); })); Value top3_38277 = (truthy(q2_38266) ? get(q2_38266, NM(60), SITE(43964)) : element(G.TOP7_4365, n3_38261)); Value legs_38278 = (equal(worn0_38268, TX(2578)) ? skin4_38274 : (truthy(q2_38266) ? get(q2_38266, NM(129), SITE(43965)) : ({ Value t71360 = G.LEGS6_4364; element(t71360, double(i32((num(f4427(3.0, n3_38261)) * 4.0)) | i32(0.0))); }))); bool up6_38279 = (less(frame5_38262->v, Value(0.0), 1) && !equal(does_38269, TX(2579))); Value has10_38280 = HAS__38267; double big4_38281 = (truthy(({ Value t71363; t71363 = ({ const Value t71364 = q2_38266; if (t71364.none()) goto L71362; get(t71364, NM(455), SITE(43966)); }); L71362: t71363; })) ? 0.74 : ({ double t71361 = (0.94 + (0.1 * num(f4427(4.0, n3_38261)))); (t71361 * (equal(has10_38280, TX(2580)) ? 0.9 : 1.0)); })); Value L5_38282 = Value(array()); bool fem_38283 = (truthy(q2_38266) ? (!!truthy(({ Value t71365 = G.FEM_4374; element(t71365, get(q2_38266, NM(729), SITE(43967))); })) || ((!truthy(get(q2_38266, NM(456), SITE(43968))) && !truthy(get(q2_38266, NM(255), SITE(43969)))) && less(f4427(5.0, n3_38261), Value(0.3), 0))) : less(f4427(5.0, n3_38261), Value(0.42), 0)); double d_38284 = (equal(frame5_38262->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_38285 = (truthy(q2_38266) ? get(q2_38266, NM(729), SITE(43970)) : TX(2577));
double hip_38289 = (up6_38279 ? 0.86 : 0.46); double sh4_38290 = (hip_38289 + 0.54); double head6_38291 = (sh4_38290 + 0.23); double lean6_38292 = (up6_38279 ? ((0.05 * d_38284) * (less(frame5_38262->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_38294 = (equal(worn4_38285, TX(2581)) ? skin4_38274 : top3_38277);
Value hand7_38295 = Value(array());
if ((equal(has10_38280, TX(250)) && up6_38279)) {
{
double x02_38326 = ((0.27 * d_38284) + lean6_38292); double y02_38327 = (head6_38291 + 0.1); double y12_38328 = (head6_38291 + 0.5); Value q0_38329 = (truthy(q2_38266) ? get(q2_38266, NM(220), SITE(43971)) : element(G.CLOTH6_4367, n3_38261));
(void)({ Value t71366 = listed({listed({Value((x02_38326 * 0.8)), Value((y02_38327 - 0.1))}), listed({Value(x02_38326), Value(y12_38328)})}); f4428(t71366, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L5_38282); });

if (equal(q0_38329, TX(2582))) {
{ double i_38333 = 0.0;
for (; (i_38333 < 4.0); (i_38333 = (i_38333 + 1.0))) {
{ double j_38334 = 0.0;
for (; (j_38334 < 3.0); (j_38334 = (j_38334 + 1.0))) {
(void)({ Value t71374 = listed({({ double t71369 = (i_38333 / 4.0); f4433(t71369, (j_38334 / 3.0), x02_38326, d_38284, y12_38328, frame5_38262); }), ({ double t71370 = ((i_38333 + 1.0) / 4.0); f4433(t71370, (j_38334 / 3.0), x02_38326, d_38284, y12_38328, frame5_38262); }), ({ double t71371 = ((i_38333 + 1.0) / 4.0); f4433(t71371, ((j_38334 + 1.0) / 3.0), x02_38326, d_38284, y12_38328, frame5_38262); }), ({ double t71372 = (i_38333 / 4.0); f4433(t71372, ((j_38334 + 1.0) / 3.0), x02_38326, d_38284, y12_38328, frame5_38262); })}); f4430(t71374, (truthy(Jmod(({ double t71373 = i_38333; (t71373 + j_38334); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L5_38282); });
} }
} }
} else {
(void)f4430(listed({f4433(0.0, 0.0, x02_38326, d_38284, y12_38328, frame5_38262), f4433(0.33, 0.0, x02_38326, d_38284, y12_38328, frame5_38262), f4433(0.66, 0.0, x02_38326, d_38284, y12_38328, frame5_38262), f4433(1.0, 0.0, x02_38326, d_38284, y12_38328, frame5_38262), f4433(1.0, 1.0, x02_38326, d_38284, y12_38328, frame5_38262), f4433(0.66, 1.0, x02_38326, d_38284, y12_38328, frame5_38262), f4433(0.33, 1.0, x02_38326, d_38284, y12_38328, frame5_38262), f4433(0.0, 1.0, x02_38326, d_38284, y12_38328, frame5_38262)}), q0_38329, L5_38282);
}
}
}
if (equal(has10_38280, TX(2583))) {
{
double x02_38335 = 0.12; double y02_38336 = (head6_38291 + 0.2); double r4_38337 = 0.42; Value col_38338 = get(q2_38266, NM(129), SITE(43972));
(void)({ Value t71375 = listed({listed({Value(0.24), Value((hip_38289 + 0.32))}), listed({Value((x02_38335 + 0.03)), Value((y02_38336 + 0.24))})}); f4428(t71375, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L5_38282); });
{ double i_38339 = 0.0;
for (; (i_38339 < 6.0); (i_38339 = (i_38339 + 1.0))) {
{
double a2_38340 = (i_38339 / 6.0); double b_38341 = ((i_38339 + 1.0) / 6.0);
(void)({ Value t71377 = listed({f4434(a2_38340, (0.12 - (0.1 * double(i32(i_38339) & i32(1.0)))), x02_38335, r4_38337, y02_38336), f4434(b_38341, (0.12 - (0.1 * double(i32(i_38339) & i32(1.0)))), x02_38335, r4_38337, y02_38336), f4434(b_38341, 1.0, x02_38335, r4_38337, y02_38336), f4434(a2_38340, 1.0, x02_38335, r4_38337, y02_38336)}); f4430(t71377, (truthy(double(i32(i_38339) & i32(1.0))) ? col_38338 : f4425(col_38338, 0.84)), L5_38282); });
}
} }
}
}
if (up6_38279) {
{
for (Walk t71378(listed({Value((-1.0)), Value(1.0)})); t71378.next();) { Value s2_38345 = t71378.now();
{
(void)f4428(listed({listed({Value((num(s2_38345) * 0.09)), Value(hip_38289)}), listed({Value((num(s2_38345) * 0.1)), Value(((equal(worn4_38285, TX(2584)) || equal(worn4_38285, TX(765))) ? 0.42 : 0.04))})}), 0.15, legs_38278, L5_38282);
if ((equal(worn4_38285, TX(2584)) || equal(worn4_38285, TX(765)))) {
(void)f4428(listed({listed({Value((num(s2_38345) * 0.1)), Value(0.4)}), listed({Value((num(s2_38345) * 0.1)), Value(0.06)})}), 0.09, skin4_38274, L5_38282);
}
(void)({ Value t71380 = listed({listed({Value((num(s2_38345) * 0.11)), Value(0.03)}), listed({Value((num(s2_38345) * 0.14)), Value(0.03)})}); f4428(t71380, 0.09, (truthy(({ const Value t71379 = q2_38266; !truthy(t71379) ? t71379 : Value(dark5_38275); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L5_38282); });
}
}
}
} else {
for (Walk t71381(listed({Value((-1.0)), Value(1.0)})); t71381.next();) { Value s2_38346 = t71381.now();
(void)f4428(listed({listed({Value((num(s2_38346) * 0.1)), Value((hip_38289 - 0.02))}), listed({Value((num(s2_38346) * 0.12)), Value(0.04)})}), 0.16, legs_38278, L5_38282);
}
}
if (equal(worn4_38285, TX(2584))) {
(void)f4430(listed({listed({Value((-0.2)), Value((hip_38289 + 0.02))}), listed({Value(0.2), Value((hip_38289 + 0.02))}), listed({Value(0.22), Value((up6_38279 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_38279 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_38279 ? 0.46 : 0.14))})}), legs_38278, L5_38282);
}
if (truthy(element(G.LONG6_4373, worn4_38285))) {
{
Value k_38347 = (equal(worn4_38285, TX(2585)) ? top3_38277 : (equal(worn4_38285, TX(2578)) ? top3_38277 : legs_38278)); double w0_38348 = (equal(worn4_38285, TX(2578)) ? 0.3 : 0.24); double y02_38349 = ((equal(worn4_38285, TX(2578)) && up6_38279) ? 0.4 : 0.05);
(void)f4430(listed({listed({Value((-0.18)), Value((hip_38289 + 0.06))}), listed({Value(0.18), Value((hip_38289 + 0.06))}), listed({Value(w0_38348), Value(y02_38349)}), listed({Value((-w0_38348)), Value(y02_38349)})}), k_38347, L5_38282);
if (!equal(worn4_38285, TX(2578))) {
{
(void)({ Value t71382 = listed({listed({Value(((-w0_38348) + 0.005)), Value((y02_38349 + 0.09))}), listed({Value((w0_38348 - 0.005)), Value((y02_38349 + 0.09))}), listed({Value(w0_38348), Value(y02_38349)}), listed({Value((-w0_38348)), Value(y02_38349)})}); f4430(t71382, f4425((equal(worn4_38285, TX(2586)) ? get(q2_38266, NM(60), SITE(43973)) : get(q2_38266, NM(129), SITE(43974))), 0.95), L5_38282); });
if ((equal(worn4_38285, TX(2586)) || equal(worn4_38285, TX(2587)))) {
{
for (Walk t71383(listed({Value(0.36), Value(0.62)})); t71383.next();) { Value y_38350 = t71383.now();
if (less(y_38350, Value(hip_38289), 0)) {
(void)({ Value t71384 = listed({listed({Value(((-0.19) - (0.04 * (hip_38289 - num(y_38350))))), Value(((num(y_38350) * hip_38289) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_38289 - num(y_38350))))), Value(((num(y_38350) * hip_38289) / 0.86))})}); f4428(t71384, 0.025, (equal(worn4_38285, TX(2586)) ? get(G.HUE3_4368, NM(1834), SITE(43975)) : get(q2_38266, NM(60), SITE(43976))), L5_38282); });
}
}
}
}
}
} else {
(void)({ Value t71385 = listed({listed({Value((-0.17)), Value((hip_38289 + 0.1))}), listed({Value(0.17), Value((hip_38289 + 0.1))})}); f4428(t71385, 0.05, get(q2_38266, NM(129), SITE(43977)), L5_38282); });
}
if ((y02_38349 > 0.2)) {
for (Walk t71386(listed({Value((-1.0)), Value(1.0)})); t71386.next();) { Value s2_38351 = t71386.now();
(void)f4428(listed({listed({Value((num(s2_38351) * 0.1)), Value(y02_38349)}), listed({Value((num(s2_38351) * 0.11)), Value(0.06)})}), 0.08, skin4_38274, L5_38282);
}
}
}
}
Value blouse_38297 = (equal(worn4_38285, TX(2585)) ? get(q2_38266, NM(129), SITE(43978)) : (equal(worn4_38285, TX(2586)) ? get(q2_38266, NM(60), SITE(43979)) : top3_38277));
(void)f4430(listed({listed({Value((-0.17)), Value((hip_38289 - 0.05))}), listed({Value(0.17), Value((hip_38289 - 0.05))}), listed({Value((0.22 + f4431(sh4_38290, lean6_38292, hip_38289))), Value(sh4_38290)}), listed({Value((0.1 + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 + 0.06))}), listed({Value(((-0.1) + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 + 0.06))}), listed({Value(((-0.22) + f4431(sh4_38290, lean6_38292, hip_38289))), Value(sh4_38290)})}), blouse_38297, L5_38282);
if ((equal(worn4_38285, TX(2588)) || equal(worn4_38285, TX(2589)))) {
{
double y_38352 = (up6_38279 ? (hip_38289 - 0.36) : 0.16);
(void)f4430(listed({listed({Value((-0.17)), Value((hip_38289 + 0.04))}), listed({Value(0.17), Value((hip_38289 + 0.04))}), listed({Value(0.22), Value(y_38352)}), listed({Value((-0.22)), Value(y_38352)})}), top3_38277, L5_38282);
(void)({ Value t71387 = listed({listed({Value(0.0), Value((sh4_38290 + 0.02))}), listed({Value(0.0), Value((sh4_38290 - 0.2))})}); f4428(t71387, 0.022, f4425(top3_38277, 0.7), L5_38282); });
}
}
if (equal(worn4_38285, TX(2590))) {
{
(void)({ Value t71388 = listed({listed({Value(0.0), Value((sh4_38290 + 0.02))}), listed({Value(0.0), Value((hip_38289 - 0.02))})}); f4428(t71388, 0.024, f4425(top3_38277, 0.55), L5_38282); });
(void)({ Value t71389 = listed({listed({Value((-0.17)), Value((hip_38289 + 0.02))}), listed({Value(0.17), Value((hip_38289 + 0.02))})}); f4428(t71389, 0.05, f4425(top3_38277, 0.8), L5_38282); });
}
}
if (equal(worn4_38285, TX(2591))) {
{
(void)({ Value t71390 = listed({listed({Value((-0.15)), Value((sh4_38290 - 0.02))}), listed({Value(0.15), Value((sh4_38290 - 0.02))}), listed({Value(0.17), Value((sh4_38290 + 0.1))}), listed({Value((-0.17)), Value((sh4_38290 + 0.1))})}); f4430(t71390, f4425(top3_38277, 0.8), L5_38282); });
(void)({ Value t71391 = listed({listed({Value((-0.1)), Value((hip_38289 + 0.14))}), listed({Value(0.1), Value((hip_38289 + 0.14))})}); f4428(t71391, 0.1, f4425(top3_38277, 0.86), L5_38282); });
}
}
if (equal(worn4_38285, TX(765))) {
{
(void)({ Value t71392 = listed({listed({Value(0.0), Value(sh4_38290)}), listed({Value(0.0), Value((hip_38289 + 0.22))})}); f4428(t71392, 0.05, get(q2_38266, NM(129), SITE(43980)), L5_38282); });
}
}
if (truthy(({ const Value t71394 = ({ const bool t71393 = equal(worn4_38285, TX(2577)); !t71393 ? Value(t71393) : q2_38266; }); !truthy(t71394) ? t71394 : Value(less(f4427(8.0, n3_38261), Value(0.5), 0)); }))) {
(void)({ Value t71395 = listed({listed({Value(0.0), Value((sh4_38290 + 0.02))}), listed({Value(0.0), Value(hip_38289)})}); f4428(t71395, 0.018, f4425(top3_38277, 0.72), L5_38282); });
}
if (equal(worn4_38285, TX(2585))) {
{
(void)f4430(listed({listed({Value(0.18), Value(hip_38289)}), listed({Value(0.05), Value((hip_38289 - 0.02))}), listed({Value(((-0.21) + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 - 0.04))}), listed({Value(((-0.17) + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 + 0.05))}), listed({Value(((-0.05) + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 + 0.05))})}), top3_38277, L5_38282);
(void)({ Value t71396 = listed({listed({Value(0.12), Value(hip_38289)}), listed({Value(((-0.12) + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 + 0.02))})}); f4428(t71396, 0.025, get(q2_38266, NM(129), SITE(43981)), L5_38282); });
}
}
if (equal(worn4_38285, TX(2589))) {
{
(void)({ Value t71397 = listed({listed({Value((-0.13)), Value((sh4_38290 - 0.3))}), listed({Value((-0.12)), Value(sh4_38290)}), listed({Value(0.0), Value((sh4_38290 - 0.08))}), listed({Value(0.12), Value(sh4_38290)}), listed({Value(0.13), Value((sh4_38290 - 0.3))})}); f4428(t71397, 0.055, get(q2_38266, NM(129), SITE(43982)), L5_38282); });
}
}
if (equal(has10_38280, TX(2583))) {
{
(void)f4432(1.0, 0.29, (sh4_38290 - 0.22), 0.22, (hip_38289 + 0.36), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432((-1.0), (-0.27), (sh4_38290 - 0.3), (-0.1), (hip_38289 + 0.04), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
if (equal(has10_38280, TX(2580))) {
{
(void)f4432((-1.0), (-0.27), (sh4_38290 - 0.1), (-0.12), (sh4_38290 + 0.02), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, 0.27, (sh4_38290 - 0.1), 0.12, (sh4_38290 + 0.02), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
if (!up6_38279) {
{
if (equal(has10_38280, TX(2592))) {
{
(void)f4432((-1.0), (-0.24), (sh4_38290 - 0.28), (-0.06), (sh4_38290 - 0.02), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, 0.24, (sh4_38290 - 0.28), 0.06, (sh4_38290 - 0.02), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
if ((equal(has10_38280, TX(199)) || equal(has10_38280, TX(1958)))) {
{
(void)f4432((-1.0), (-0.27), (sh4_38290 - 0.3), (-0.1), (hip_38289 + 0.04), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, 0.27, (sh4_38290 - 0.26), 0.11, (sh4_38290 - 0.1), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
const Value t71398 = listOf(element(hand7_38295, 1.0)); Value x_38353 = element(t71398, 0.0); Value y_38354 = element(t71398, 1.0);
if (equal(has10_38280, TX(199))) {
(void)({ Value t71399 = listed({listed({Value((num(x_38353) - 0.045)), add(y_38354, Value(0.03))}), listed({add(x_38353, Value(0.045)), add(y_38354, Value(0.03))}), listed({add(x_38353, Value(0.05)), add(y_38354, Value(0.13))}), listed({Value((num(x_38353) - 0.05)), add(y_38354, Value(0.13))})}); f4430(t71399, listed({Value(176.0), Value(112.0), Value(62.0)}), L5_38282); });
} else {
(void)({ Value t71400 = listed({listed({Value((num(x_38353) - 0.02)), y_38354}), listed({add(x_38353, Value(0.02)), y_38354}), listed({add(x_38353, Value(0.16)), add(y_38354, Value(0.16))}), listed({x_38353, add(y_38354, Value(0.22))}), listed({Value((num(x_38353) - 0.16)), add(y_38354, Value(0.16))})}); f4430(t71400, get(q2_38266, NM(129), SITE(43983)), L5_38282); });
}
}
} else {
if (truthy(({ const bool t71401 = less(f4427(9.0, n3_38261), Value(0.3), 0); !t71401 ? Value(t71401) : q2_38266; }))) {
{
(void)f4428(listed({listed({Value((-0.19)), Value((sh4_38290 - 0.06))}), listed({Value((-0.25)), Value((sh4_38290 - 0.28))}), listed({Value(0.1), Value((sh4_38290 - 0.24))})}), 0.1, sleeve2_38294, L5_38282);
(void)({ Value t71402 = listed({listed({Value(0.19), Value((sh4_38290 - 0.06))}), listed({Value(0.25), Value((sh4_38290 - 0.3))}), listed({Value((-0.08)), Value((sh4_38290 - 0.2))})}); f4428(t71402, 0.1, f4425(sleeve2_38294, 0.92), L5_38282); });
}
} else {
{
(void)f4432((-1.0), (-0.27), (sh4_38290 - 0.3), (-0.1), (hip_38289 + 0.04), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, 0.27, (sh4_38290 - 0.3), 0.1, (hip_38289 + 0.04), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
}
}
}
}
} else {
if ((equal(does_38269, TX(2593)) && !((equal(has10_38280, TX(250)) || equal(has10_38280, TX(295))) || equal(has10_38280, TX(76))))) {
{
double o_38355 = (less(f4427(10.0, n3_38261), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f4432(o_38355, ((o_38355 * 0.3) + (0.04 * d_38284)), (sh4_38290 + 0.13), ((o_38355 * 0.25) + (0.1 * d_38284)), (head6_38291 + 0.24), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432((-o_38355), ((-o_38355) * 0.28), (sh4_38290 - 0.26), ((-o_38355) * 0.13), (equal(frame5_38262->v, Value(3.0)) ? (sh4_38290 - 0.06) : (hip_38289 + 0.08)), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
if ((equal(does_38269, TX(925)) && less(frame5_38262->v, Value(3.0), 0))) {
{
(void)f4432(1.0, 0.3, (sh4_38290 + 0.0), 0.47, ((sh4_38290 + 0.06) + (0.03 * d_38284)), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432((-1.0), (-0.28), (sh4_38290 - 0.26), (-0.14), (hip_38289 + 0.06), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
if ((equal(frame5_38262->v, Value(3.0)) || equal(does_38269, TX(1428)))) {
{
if (equal(has10_38280, TX(295))) {
{
(void)f4432((-1.0), (-0.32), (sh4_38290 + 0.12), (-0.3), (head6_38291 + 0.24), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, 0.32, (sh4_38290 + 0.12), 0.3, (head6_38291 + 0.24), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
{
double w_38356 = (equal(frame5_38262->v, Value(1.0)) ? 0.13 : 0.05); double y_38357 = ((equal(does_38269, TX(1428)) && less(frame5_38262->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f4432((-1.0), (-0.3), (sh4_38290 - 0.14), (-w_38356), (sh4_38290 + y_38357), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, 0.3, (sh4_38290 - 0.14), w_38356, (sh4_38290 + y_38357), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
}
}
} else {
if (equal(has10_38280, TX(295))) {
{
(void)f4432((-1.0), ((-0.3) + (0.05 * d_38284)), (sh4_38290 + 0.14), ((-0.3) + (0.09 * d_38284)), (head6_38291 + 0.2), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, (0.3 + (0.05 * d_38284)), (sh4_38290 + 0.14), (0.3 + (0.09 * d_38284)), (head6_38291 + 0.2), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
if ((equal(has10_38280, TX(250)) || equal(has10_38280, TX(76)))) {
{
(void)f4432(d_38284, (0.3 * d_38284), (sh4_38290 + 0.12), ((0.23 * d_38284) + lean6_38292), (head6_38291 + 0.14), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432((-d_38284), ((-0.29) * d_38284), (sh4_38290 - 0.24), ((-0.22) * d_38284), (hip_38289 + 0.1), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
} else {
{
double k_38358 = (truthy(({ Value t71404; t71404 = ({ const Value t71405 = q2_38266; if (t71405.none()) goto L71403; get(t71405, NM(455), SITE(43984)); }); L71403: t71404; })) ? 0.8 : 1.0);
(void)f4432((-1.0), ((-0.31) + (0.05 * d_38284)), (sh4_38290 + (0.16 * k_38358)), ((-0.27) + (0.12 * d_38284)), (head6_38291 + (0.26 * k_38358)), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
(void)f4432(1.0, (0.31 + (0.05 * d_38284)), (sh4_38290 + (0.16 * k_38358)), (0.27 + (0.12 * d_38284)), (head6_38291 + (0.26 * k_38358)), sh4_38290, sleeve2_38294, worn4_38285, top3_38277, skin4_38274, hand7_38295, lean6_38292, hip_38289, L5_38282, n3_38261);
}
}
}
}
}
}
}
}
}
if ((equal(has10_38280, TX(295)) && up6_38279)) {
{
const Value t71406 = listOf(hand7_38295); Value a2_38359 = element(t71406, 0.0); Value b_38360 = element(t71406, 1.0); Value q1_38361 = element(G.CLOTH6_4367, n3_38261);
{ double i_38362 = 0.0;
for (; (i_38362 < 6.0); (i_38362 = (i_38362 + 1.0))) {
{
double u_38363 = (i_38362 / 6.0); double v_38364 = ((i_38362 + 1.0) / 6.0);
(void)({ Value t71408 = listed({listed({f4436(u_38363, a2_38359, b_38360), Value((f4435(u_38363, a2_38359, b_38360) + 0.06))}), listed({f4436(v_38364, a2_38359, b_38360), Value((f4435(v_38364, a2_38359, b_38360) + 0.06))}), listed({f4436(v_38364, a2_38359, b_38360), Value((f4435(v_38364, a2_38359, b_38360) - 0.06))}), listed({f4436(u_38363, a2_38359, b_38360), Value((f4435(u_38363, a2_38359, b_38360) - 0.06))})}); f4430(t71408, (truthy(Jmod(i_38362, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_38361), L5_38282); });
}
} }
}
} else {
if (equal(has10_38280, TX(295))) {
(void)({ Value t71409 = listed({listed({Value((-0.09)), Value((sh4_38290 + 0.05))}), listed({Value(0.0), Value((sh4_38290 - 0.02))}), listed({Value(0.09), Value((sh4_38290 + 0.05))})}); f4428(t71409, 0.08, element(G.CLOTH6_4367, n3_38261), L5_38282); });
}
}
if (equal(has10_38280, TX(2580))) {
{
double y_38369 = (sh4_38290 + 0.1); Value t_38370 = element(listed({get(q2_38266, NM(129), SITE(43985)), get(G.HUE3_4368, NM(1835), SITE(43986)), get(G.HUE3_4368, NM(1027), SITE(43987))}), Jmod(n3_38261, 3.0)); double w_38371 = (less(frame5_38262->v, Value(0.0), 1) ? 1.0 : 0.0); double H7_38372 = (head6_38291 + 0.29);
(void)f4430(listed({listed({Value((-0.12)), Value(y_38369)}), listed({Value(0.12), Value(y_38369)}), listed({Value(0.13), Value((H7_38372 - 0.1))}), listed({Value((-0.13)), Value((H7_38372 - 0.1))})}), t_38370, L5_38282);
for (Walk t71410(listed({Value((-1.0)), Value(1.0)})); t71410.next();) { Value e_38373 = t71410.now();
{
double hy2_38374 = (truthy(w_38371) ? ((H7_38372 + 0.15) + ((0.05 * num(e_38373)) * d_38284)) : (less(e_38373, Value(0.0), 1) ? (head6_38291 + 0.08) : (H7_38372 - 0.02)));
(void)f4428(listed({listed({Value((num(e_38373) * 0.11)), Value((H7_38372 - 0.13))}), listed({Value((num(e_38373) * 0.22)), Value((H7_38372 - (truthy(w_38371) ? 0.04 : 0.16)))}), listed({Value((num(e_38373) * (truthy(w_38371) ? 0.21 : (less(e_38373, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_38374)})}), 0.06, skin4_38274, L5_38282);
}
}
(void)f4429(0.0, H7_38372, 0.09, 0.105, skin4_38274, L5_38282);
(void)({ Value t71411 = listed({listed({Value((-0.1)), Value(H7_38372)}), listed({Value((-0.085)), Value((H7_38372 + 0.09))}), listed({Value(0.0), Value((H7_38372 + 0.13))}), listed({Value(0.085), Value((H7_38372 + 0.09))}), listed({Value(0.1), Value(H7_38372)}), listed({Value(0.06), Value((H7_38372 + 0.05))}), listed({Value((-0.06)), Value((H7_38372 + 0.05))})}); f4430(t71411, element(G.HAIR4_4363, (truthy(Jmod(n3_38261, 2.0)) ? 3.0 : 0.0)), L5_38282); });
}
}
double hx7_38298 = (f4431(head6_38291, lean6_38292, hip_38289) * 1.1); Value hat3_38299 = ({ Value t71413; t71413 = ({ const Value t71414 = q2_38266; if (t71414.none()) goto L71412; get(t71414, NM(255), SITE(43988)); }); L71412: t71413; }); Value on14_38300 = ({ Value t71416; t71416 = ({ const Value t71417 = q2_38266; if (t71417.none()) goto L71415; get(t71417, NM(220), SITE(43989)); }); L71415: t71416; });
if ((equal(hat3_38299, TX(2594)) || equal(hat3_38299, TX(2595)))) {
{
(void)f4429(hx7_38298, (head6_38291 + 0.02), 0.155, 0.185, on14_38300, L5_38282);
(void)f4430(listed({listed({Value((hx7_38298 - 0.15)), Value(head6_38291)}), listed({Value((hx7_38298 + 0.15)), Value(head6_38291)}), listed({Value((0.2 + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 - 0.03))}), listed({Value(((-0.2) + f4431(sh4_38290, lean6_38292, hip_38289))), Value((sh4_38290 - 0.03))})}), on14_38300, L5_38282);
}
} else {
if (fem_38283) {
(void)f4429(hx7_38298, (head6_38291 - 0.03), 0.135, 0.165, hair_38276, L5_38282);
}
}
(void)f4428(listed({listed({Value(f4431(sh4_38290, lean6_38292, hip_38289)), Value((sh4_38290 + 0.02))}), listed({Value(hx7_38298), Value((head6_38291 - 0.06))})}), 0.09, skin4_38274, L5_38282);
(void)f4429(hx7_38298, head6_38291, 0.105, 0.13, skin4_38274, L5_38282);
(void)({ Value t71418 = listed({listed({Value((hx7_38298 - 0.115)), Value(head6_38291)}), listed({Value((hx7_38298 - 0.11)), Value((head6_38291 + 0.09))}), listed({Value((hx7_38298 - 0.05)), Value((head6_38291 + 0.15))}), listed({Value((hx7_38298 + 0.05)), Value((head6_38291 + 0.15))}), listed({Value((hx7_38298 + 0.11)), Value((head6_38291 + 0.09))}), listed({Value((hx7_38298 + 0.115)), Value(head6_38291)}), listed({Value((hx7_38298 + 0.08)), Value((head6_38291 + 0.055))}), listed({Value((hx7_38298 - 0.08)), Value((head6_38291 + 0.055))})}); f4430(t71418, (equal(hat3_38299, TX(2595)) ? on14_38300 : hair_38276), L5_38282); });
if (truthy(({ const Value t71422 = ({ const Value t71421 = ({ const Value t71420 = ({ const Value t71419 = q2_38266; !truthy(t71419) ? t71419 : Value(!fem_38283); }); !truthy(t71420) ? t71420 : Value(!truthy(get(q2_38266, NM(455), SITE(43990)))); }); !truthy(t71421) ? t71421 : Value(dark5_38275); }); !truthy(t71422) ? t71422 : Value(less(f4427(11.0, n3_38261), Value(0.55), 0)); }))) {
(void)f4428(listed({listed({Value((hx7_38298 - 0.045)), Value((head6_38291 - 0.035))}), listed({Value((hx7_38298 + 0.045)), Value((head6_38291 - 0.035))})}), 0.024, hair_38276, L5_38282);
}
if (truthy(({ const Value t71426 = ({ Value t71424; t71424 = ({ const Value t71425 = q2_38266; if (t71425.none()) goto L71423; get(t71425, NM(456), SITE(43991)); }); L71423: t71424; }); !truthy(t71426) ? t71426 : Value(!fem_38283); }))) {
(void)f4430(listed({listed({Value((hx7_38298 - 0.07)), Value((head6_38291 - 0.07))}), listed({Value((hx7_38298 + 0.07)), Value((head6_38291 - 0.07))}), listed({Value((hx7_38298 + 0.04)), Value((head6_38291 - 0.14))}), listed({Value((hx7_38298 - 0.04)), Value((head6_38291 - 0.14))})}), hair_38276, L5_38282);
}
if (equal(hat3_38299, TX(2596))) {
{
(void)f4429(hx7_38298, (head6_38291 + 0.115), 0.15, 0.1, on14_38300, L5_38282);
(void)({ Value t71427 = listed({listed({Value((hx7_38298 - 0.12)), Value((head6_38291 + 0.07))}), listed({Value((hx7_38298 + 0.02)), Value((head6_38291 + 0.15))}), listed({Value((hx7_38298 + 0.12)), Value((head6_38291 + 0.16))})}); f4428(t71427, 0.03, f4425(on14_38300, 0.84), L5_38282); });
(void)({ Value t71428 = listed({listed({Value((hx7_38298 + 0.12)), Value((head6_38291 + 0.07))}), listed({Value((hx7_38298 - 0.03)), Value((head6_38291 + 0.13))}), listed({Value((hx7_38298 - 0.11)), Value((head6_38291 + 0.16))})}); f4428(t71428, 0.03, f4425(on14_38300, 0.92), L5_38282); });
}
} else {
if (equal(hat3_38299, TX(2594))) {
(void)f4430(listed({listed({Value((hx7_38298 - 0.125)), Value((head6_38291 - 0.02))}), listed({Value((hx7_38298 - 0.12)), Value((head6_38291 + 0.1))}), listed({Value((hx7_38298 - 0.05)), Value((head6_38291 + 0.17))}), listed({Value((hx7_38298 + 0.05)), Value((head6_38291 + 0.17))}), listed({Value((hx7_38298 + 0.12)), Value((head6_38291 + 0.1))}), listed({Value((hx7_38298 + 0.125)), Value((head6_38291 - 0.02))}), listed({Value((hx7_38298 + 0.09)), Value((head6_38291 + 0.085))}), listed({Value((hx7_38298 - 0.09)), Value((head6_38291 + 0.085))})}), on14_38300, L5_38282);
} else {
if (equal(hat3_38299, TX(2587))) {
{
(void)f4430(listed({listed({Value((hx7_38298 - 0.125)), Value((head6_38291 + 0.05))}), listed({Value((hx7_38298 - 0.13)), Value((head6_38291 + 0.14))}), listed({Value((hx7_38298 - 0.04)), Value((head6_38291 + 0.22))}), listed({Value((hx7_38298 + 0.06)), Value((head6_38291 + 0.21))}), listed({Value((hx7_38298 + 0.13)), Value((head6_38291 + 0.13))}), listed({Value((hx7_38298 + 0.125)), Value((head6_38291 + 0.05))})}), on14_38300, L5_38282);
(void)({ Value t71429 = listed({listed({Value((hx7_38298 - 0.12)), Value((head6_38291 + 0.07))}), listed({Value((hx7_38298 + 0.12)), Value((head6_38291 + 0.09))})}); f4428(t71429, 0.03, f4425(on14_38300, 0.8), L5_38282); });
}
} else {
if (equal(hat3_38299, TX(2597))) {
{
(void)f4430(listed({listed({Value((hx7_38298 - 0.12)), Value((head6_38291 + 0.04))}), listed({Value((hx7_38298 - 0.11)), Value((head6_38291 + 0.14))}), listed({Value(hx7_38298), Value((head6_38291 + 0.2))}), listed({Value((hx7_38298 + 0.11)), Value((head6_38291 + 0.14))}), listed({Value((hx7_38298 + 0.12)), Value((head6_38291 + 0.04))})}), on14_38300, L5_38282);
(void)({ Value t71430 = listed({listed({Value((hx7_38298 - 0.11)), Value((head6_38291 + 0.055))}), listed({Value((hx7_38298 + 0.11)), Value((head6_38291 + 0.055))})}); f4428(t71430, 0.045, f4425(on14_38300, 0.84), L5_38282); });
}
} else {
if (equal(hat3_38299, TX(2397))) {
(void)f4428(listed({listed({Value((hx7_38298 - 0.11)), Value((head6_38291 + 0.07))}), listed({Value((hx7_38298 + 0.11)), Value((head6_38291 + 0.07))})}), 0.04, on14_38300, L5_38282);
} else {
if ((equal(hat3_38299, TX(88)) || equal(hat3_38299, TX(2598)))) {
{
double w_38375 = (equal(hat3_38299, TX(2598)) ? 0.25 : 0.2);
if ((equal(hat3_38299, TX(2598)) && equal(element(element(G.MIX2_4370, set8_38264), 0.0), TX(2599)))) {
(void)f4430(listed({listed({Value((hx7_38298 - w_38375)), Value((head6_38291 + 0.04))}), listed({Value(hx7_38298), Value((head6_38291 + 0.22))}), listed({Value((hx7_38298 + w_38375)), Value((head6_38291 + 0.04))})}), on14_38300, L5_38282);
} else {
{
(void)f4430(listed({listed({Value((hx7_38298 - 0.11)), Value((head6_38291 + 0.07))}), listed({Value((hx7_38298 - 0.09)), Value((head6_38291 + 0.18))}), listed({Value((hx7_38298 + 0.09)), Value((head6_38291 + 0.18))}), listed({Value((hx7_38298 + 0.11)), Value((head6_38291 + 0.07))})}), on14_38300, L5_38282);
(void)({ Value t71431 = listed({listed({Value((hx7_38298 - w_38375)), Value((head6_38291 + 0.065))}), listed({Value((hx7_38298 + w_38375)), Value((head6_38291 + 0.065))})}); f4428(t71431, 0.04, f4425(on14_38300, 0.94), L5_38282); });
(void)({ Value t71432 = listed({listed({Value((hx7_38298 - 0.1)), Value((head6_38291 + 0.095))}), listed({Value((hx7_38298 + 0.1)), Value((head6_38291 + 0.095))})}); f4428(t71432, 0.025, f4425(on14_38300, 0.6), L5_38282); });
}
}
}
}
}
}
}
}
}
bool cap5_38301 = (truthy(q2_38266) ? equal(hat3_38299, TX(267)) : (equal(has10_38280, TX(76)) ? (!up6_38279 || equal(frame5_38262->v, Value(3.0))) : less(f4427(7.0, n3_38261), Value(0.34), 0)));
if (cap5_38301) {
{
Value k_38376 = (truthy(q2_38266) ? on14_38300 : element(G.TOP7_4365, Jmod(((n3_38261 * 5.0) + 3.0), 16.0)));
(void)f4430(listed({listed({Value((hx7_38298 - 0.12)), Value((head6_38291 + 0.05))}), listed({Value((hx7_38298 - 0.1)), Value((head6_38291 + 0.14))}), listed({Value(hx7_38298), Value((head6_38291 + 0.18))}), listed({Value((hx7_38298 + 0.1)), Value((head6_38291 + 0.14))}), listed({Value((hx7_38298 + 0.12)), Value((head6_38291 + 0.05))})}), k_38376, L5_38282);
(void)f4428(listed({listed({Value((hx7_38298 - 0.1)), Value((head6_38291 + 0.055))}), listed({Value((hx7_38298 + 0.1)), Value((head6_38291 + 0.055))})}), 0.035, k_38376, L5_38282);
}
}
if (((equal(has10_38280, TX(76)) && up6_38279) && less(frame5_38262->v, Value(3.0), 0))) {
{
const Value t71433 = listOf(element(hand7_38295, 0.0)); Value x_38377 = element(t71433, 0.0); Value y_38378 = element(t71433, 1.0);
(void)({ Value t71434 = listed({listed({Value((num(x_38377) - 0.1)), add(y_38378, Value(0.02))}), listed({Value((num(x_38377) - 0.08)), add(y_38378, Value(0.12))}), listed({add(x_38377, Value(0.06)), add(y_38378, Value(0.13))}), listed({add(x_38377, Value(0.1)), add(y_38378, Value(0.02))})}); f4430(t71434, element(G.TOP7_4365, Jmod(((n3_38261 * 5.0) + 3.0), 16.0)), L5_38282); });
}
}
if (truthy(({ const bool t71436 = equal(has10_38280, TX(2592)); !t71436 ? Value(t71436) : ({ const bool t71435 = !up6_38279; t71435 ? Value(t71435) : q2_38266; }); }))) {
{
const Value t71437 = listOf(hand7_38295); Value a2_38379 = element(t71437, 0.0); Value b_38380 = element(t71437, 1.0);
if (!up6_38279) {
(void)({ Value t71438 = listed({listed({Value((-0.08)), element(a2_38379, 1.0)}), listed({Value(0.08), element(b_38380, 1.0)}), listed({Value(0.08), add(element(a2_38379, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_38379, 1.0), Value(0.09))})}); f4430(t71438, listed({Value(28.0), Value(30.0), Value(34.0)}), L5_38282); });
}
}
} else {
if ((!equal(hat3_38299, TX(2594)) || up6_38279)) {
(void)f4429(hx7_38298, (head6_38291 - 0.055), 0.03, (up6_38279 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L5_38282);
}
}
if (equal(has10_38280, TX(2580))) {
for (Walk t71439(listed({Value((-1.0)), Value(1.0)})); t71439.next();) { Value e_38381 = t71439.now();
{
(void)({ Value t71440 = listed({listed({Value((num(e_38381) * 0.1)), Value((sh4_38290 + 0.1))}), listed({Value((num(e_38381) * 0.13)), Value((sh4_38290 - 0.16))})}); f4428(t71440, 0.08, get(G.HUE3_4368, NM(1836), SITE(43992)), L5_38282); });
(void)f4428(listed({listed({Value((num(e_38381) * 0.13)), Value((sh4_38290 - 0.16))}), listed({Value((num(e_38381) * 0.12)), Value((sh4_38290 - 0.22))})}), 0.07, skin4_38274, L5_38282);
}
}
}
(void)({ const Value t71441 = c2_38260; invoke(t71441, NM(35), SITE(43993), nullptr, uint32_t(0)); });
(void)({ const Value t71442 = c2_38260; ({ const Value t71443[] = {Value(big4_38281), Value(big4_38281)}; invoke(t71442, NM(188), SITE(43994), t71443, uint32_t(2)); }); });
(void)({ const Value t71445 = ({ const Value t71444 = TX(225); set(c2_38260, NM(303), t71444, SITE(43995)); t71444; }); set(c2_38260, NM(325), t71445, SITE(43996)); t71445; });
for (Walk t71446(listed({Value(0.0), Value(1.0)})); t71446.next();) { Value pass2_38382 = t71446.now();
for (Walk t71447(L5_38282); t71447.next();) { const Value t71448 = listOf(t71447.now()); Value k_38383 = element(t71448, 0.0); Value p_38384 = element(t71448, 1.0); Value w_38385 = element(t71448, 2.0); Value col_38386 = element(t71448, 3.0);
{
(void)({ const Value t71450 = ({ const Value t71449 = (truthy(pass2_38382) ? f4424(col_38386, tone3_38263) : f4424(G.INK7_4360, tone3_38263)); set(c2_38260, NM(289), t71449, SITE(43997)); t71449; }); set(c2_38260, NM(27), t71450, SITE(43998)); t71450; });
double g_38387 = (truthy(pass2_38382) ? 0.0 : 0.034);
(void)({ const Value t71451 = c2_38260; invoke(t71451, NM(119), SITE(43999), nullptr, uint32_t(0)); });
if (equal(k_38383, Value(1.0))) {
{
(void)({ const Value t71452 = c2_38260; ({ const Value t71453[] = {element(p_38384, 0.0), element(p_38384, 1.0), add(element(p_38384, 2.0), Value((g_38387 / 2.0))), add(element(p_38384, 3.0), Value((g_38387 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU56_4361)}; invoke(t71452, NM(324), SITE(44000), t71453, uint32_t(7)); }); });
(void)({ const Value t71454 = c2_38260; invoke(t71454, NM(204), SITE(44001), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71455 = p_38384; ({ const Value t71456[] = {Value(function(w4437, "", 2, {c2_38260}, 2))}; invoke(t71455, NM(21), SITE(44002), t71456, uint32_t(1)); }); });
if (equal(k_38383, Value(0.0))) {
{
(void)({ const Value t71457 = add(w_38385, Value(g_38387)); set(c2_38260, NM(290), t71457, SITE(44003)); t71457; });
(void)({ const Value t71458 = c2_38260; invoke(t71458, NM(291), SITE(44004), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t71459 = c2_38260; invoke(t71459, NM(277), SITE(44005), nullptr, uint32_t(0)); });
(void)({ const Value t71460 = c2_38260; invoke(t71460, NM(204), SITE(44006), nullptr, uint32_t(0)); });
if (truthy(g_38387)) {
{
(void)({ const double t71461 = g_38387; set(c2_38260, NM(290), Value(t71461), SITE(44007)); t71461; });
(void)({ const Value t71462 = c2_38260; invoke(t71462, NM(291), SITE(44008), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t71463 = c2_38260; invoke(t71463, NM(40), SITE(44009), nullptr, uint32_t(0)); });
return undefined;
}
// function 134671
Value w4471(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value R6_38462 = c.fn->held_()[1]; const Value EARTH3_38515 = c.fn->held_()[2]; const Value out10_38460 = c.fn->held_()[3];  Value i_38608 = c[0]; Value X_38609 = c[1]; Value h4_38610 = c[2]; 
for (Walk t71914(listed({listed({L5_38461, Value(1.0), Value(0.0)}), listed({R6_38462, Value((-1.0)), Value(1.0)})})); t71914.next();) { const Value t71915 = listOf(t71914.now()); Value e_38611 = element(t71915, 0.0); Value g_38612 = element(t71915, 1.0); Value j_38613 = element(t71915, 2.0);
{
double d0_38615 = (f4472(i_38608, j_38613) * num(g_38612)); double d1_38616 = (f4472(add(i_38608, Value(1.0)), j_38613) * num(g_38612));
(void)({ Value t71920 = listed({listed({X_38609, Value(({ Value t71916 = add(e_38611, Value(d0_38615)); (num(t71916) - (0.01 * num(g_38612))); }))}), listed({add(X_38609, Value(1.6)), Value(({ Value t71917 = add(e_38611, Value(d1_38616)); (num(t71917) - (0.01 * num(g_38612))); }))}), listed({add(X_38609, Value(1.6)), ({ Value t71918 = add(e_38611, Value(d1_38616)); add(t71918, Value((0.09 * num(g_38612)))); })}), listed({X_38609, ({ Value t71919 = add(e_38611, Value(d0_38615)); add(t71919, Value((0.07 * num(g_38612)))); })})}); f4459(t71920, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_38460); });
(void)({ Value t71923 = listed({listed({X_38609, Value((num(e_38611) - (0.1 * num(g_38612))))}), listed({add(X_38609, Value(1.6)), Value((num(e_38611) - (0.1 * num(g_38612))))}), listed({add(X_38609, Value(1.6)), add(e_38611, Value(d1_38616))}), listed({X_38609, add(e_38611, Value(d0_38615))})}); f4459(t71923, ({ const Value t71921[] = {EARTH3_38515, Value((less(({ const Value t71922[] = {j_38613}; call(h4_38610, undefined, t71922, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim10_4378, undefined, t71921, uint32_t(2)); }), 4.0, undefined, out10_38460); });
}
}
return undefined;
}
// look 134850
Value w4494(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38739 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72132 = get(({ const Value t72131[] = {w_38739}; call(G.siteOf_4402, undefined, t72131, uint32_t(1)); }), NM(168), SITE(44259)); truthy(t72132) ? t72132 : listed({Value(102.0), Value(103.0), Value(105.0)}); }), Value(1.0)});
}
// function 135526
Value w4564(const Call& c) { (void)c;     Value q2_39429 = c[0]; 
return Value(equal(Value(kindOf(element(q2_39429, 0.0))), TX(523)));
}
// hull32 137683
Value w4632(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39689 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39690 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_39677 = c.fn->held_()[2]; Box* col_39688 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value U2_39667 = c.fn->held_()[4]; Box* ex_39684 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* eb_39685 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value V5_39659 = c.fn->held_()[7]; Box* at19_39683 = reinterpret_cast<Box*>(c.fn->held_()[8].b);   
double N8_39749 = 12.0; Value z_39750 = add(B14_39689->v, Value((num(D11_39690->v) / 2.0))); Value xs_39752 = ({ const Value t74061 = global(NM(122), SITE(45798)); ({ const Value t74062[] = {made(SHAPE(6), {Value((N8_39749 + 1.0))}), Value(function(w4634, "", 2, {s2_39677, Value(N8_39749)}, 2))}; invoke(t74061, NM(123), SITE(45799), t74062, uint32_t(2)); }); });
{ double i_39758 = 0.0;
for (; (i_39758 < N8_39749); (i_39758 = (i_39758 + 1.0))) {
{
Value a2_39759 = element(xs_39752, i_39758); Value b_39760 = element(xs_39752, (i_39758 + 1.0)); double ha_39761 = f4633(a2_39759, s2_39677, D11_39690); double hb_39762 = f4633(b_39760, s2_39677, D11_39690); double g_39763 = Jhypot((num(b_39760) - num(a2_39759)), (hb_39762 - ha_39761)); double nx_39764 = ((ha_39761 - hb_39762) / g_39763); double nz_39765 = ((num(b_39760) - num(a2_39759)) / g_39763);
for (Walk t74064(({ const Value t74065[] = {get(s2_39677, NM(124), SITE(45800))}; call(G.pieces2_4516, undefined, t74065, uint32_t(1)); })); t74064.next();) { Value p2_39768 = t74064.now();
{
Value q2_39769 = ({ const Value t74066[] = {p2_39768, listed({a2_39759, Value(0.0)}), listed({a2_39759, Value(1.0)}), Value((-1.0))}; call(G.half2_4514, undefined, t74066, uint32_t(4)); });
(void)(q2_39769 = ({ const Value t74068 = q2_39769; !truthy(t74068) ? t74068 : ({ const Value t74067[] = {q2_39769, listed({b_39760, Value(0.0)}), listed({b_39760, Value(1.0)}), Value(1.0)}; call(G.half2_4514, undefined, t74067, uint32_t(4)); }); }));
if (!truthy(q2_39769)) {
continue;
}

(void)({ Value t74071 = ({ const Value t74069 = q2_39769; ({ const Value t74070[] = {Value(function(w4636, "", 1, {z_39750, Value(ha_39761), Value(hb_39762), a2_39759, b_39760}, 2))}; invoke(t74069, NM(16), SITE(45801), t74070, uint32_t(1)); }); }); double t74072 = G.SKIN7_4523; f4654(t74071, t74072, col_39688->v, f4651(Value(nx_39764), 0.0, (-nz_39765), ex_39684, eb_39685), U2_39667, undefined, V5_39659, at19_39683); });
(void)({ Value t74075 = ({ const Value t74073 = q2_39769; ({ const Value t74074[] = {Value(function(w4637, "", 1, {z_39750, Value(ha_39761), Value(hb_39762), a2_39759, b_39760}, 2))}; invoke(t74073, NM(16), SITE(45802), t74074, uint32_t(1)); }); }); double t74076 = G.SKIN7_4523; f4654(t74075, t74076, col_39688->v, f4651(Value(nx_39764), 0.0, nz_39765, ex_39684, eb_39685), U2_39667, undefined, V5_39659, at19_39683); });
}
}
Value ya_39766 = element(({ const Value t74078 = ({ const Value t74077[] = {get(s2_39677, NM(124), SITE(45803)), add(a2_39759, Value(0.01))}; call(G.span22_4499, undefined, t74077, uint32_t(2)); }); truthy(t74078) ? t74078 : listed({Value(0.0), get(s2_39677, NM(369), SITE(45804))}); }), 1.0); Value yb_39767 = element(({ const Value t74080 = ({ const Value t74079[] = {get(s2_39677, NM(124), SITE(45805)), Value((num(b_39760) - 0.01))}; call(G.span22_4499, undefined, t74079, uint32_t(2)); }); truthy(t74080) ? t74080 : listed({Value(0.0), get(s2_39677, NM(369), SITE(45806))}); }), 1.0);
(void)({ Value t74082 = listed({listed({a2_39759, ya_39766, Value((num(z_39750) - ha_39761))}), listed({b_39760, yb_39767, Value((num(z_39750) - hb_39762))}), listed({b_39760, yb_39767, add(z_39750, Value(hb_39762))}), listed({a2_39759, ya_39766, add(z_39750, Value(ha_39761))})}); double t74083 = G.PLAIN6_4526; Value t74084 = ({ const Value t74081[] = {col_39688->v, Value(0.8)}; call(G.dark4_4529, undefined, t74081, uint32_t(2)); }); f4654(t74082, t74083, t74084, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39659, at19_39683); });
}
} }
Value p_39753 = ({ const Value t74085[] = {get(s2_39677, NM(124), SITE(45807))}; call(G.ccw_4512, undefined, t74085, uint32_t(1)); });
{ double i_39774 = 0.0;
for (; ({ double t74087 = i_39774; less(Value(t74087), lengthOf(p_39753, SITE(45808)), 0); }); (i_39774 = (i_39774 + 1.0))) {
{
Value a2_39775 = element(p_39753, i_39774); Value b_39776 = element(p_39753, ({ double t74088 = (i_39774 + 1.0); Jmod(t74088, num(lengthOf(p_39753, SITE(45809)))); })); double g_39777 = ({ double t74091 = ({ Value t74089 = element(b_39776, 0.0); (num(t74089) - num(element(a2_39775, 0.0))); }); Jhypot(t74091, ({ Value t74090 = element(b_39776, 1.0); (num(t74090) - num(element(a2_39775, 1.0))); })); }); double nx_39778 = ({ double t74094 = ({ Value t74092 = element(b_39776, 1.0); (num(t74092) - num(element(a2_39775, 1.0))); }); (t74094 / ({ const double t74093 = g_39777; truthy(t74093) ? t74093 : 1.0; })); });
if (((g_39777 < 0.1) || less(({ const Value t74095[] = {Value(nx_39778)}; call(G.abs10_4496, undefined, t74095, uint32_t(1)); }), Value(0.3), 0))) {
continue;
}
double w_39779 = f4633(element(a2_39775, 0.0), s2_39677, D11_39690); double v_39780 = f4633(element(b_39776, 0.0), s2_39677, D11_39690);
(void)({ Value t74098 = listed({listed({element(a2_39775, 0.0), element(a2_39775, 1.0), Value((num(z_39750) - w_39779))}), listed({element(a2_39775, 0.0), element(a2_39775, 1.0), add(z_39750, Value(w_39779))}), listed({element(b_39776, 0.0), element(b_39776, 1.0), add(z_39750, Value(v_39780))}), listed({element(b_39776, 0.0), element(b_39776, 1.0), Value((num(z_39750) - v_39780))})}); double t74099 = G.PLAIN6_4526; Value t74100 = ({ const Value t74096[] = {col_39688->v, Value(0.9)}; call(G.dark4_4529, undefined, t74096, uint32_t(2)); }); f4654(t74098, t74099, t74100, f4651(Value(nx_39778), (({ Value t74097 = element(a2_39775, 0.0); (num(t74097) - num(element(b_39776, 0.0))); }) / g_39777), 0.0, ex_39684, eb_39685), undefined, undefined, V5_39659, at19_39683); });
}
} }
return undefined;
}
// function 137715
Value w4642(const Call& c) { (void)c;   const Value q2_39796 = c.fn->held_()[0]; const double nl_39801 = num(c.fn->held_()[1]);  Value __39811 = c[0]; Value i_39812 = c[1]; 
return ({ Value t74152 = get(q2_39796, NM(368), SITE(45840)); add(t74152, Value(({ Value t74151 = get(q2_39796, NM(140), SITE(45841)); (num(t74151) * (truthy(({ const Value t74150 = get(q2_39796, NM(15), SITE(45842)); !truthy(t74150) ? t74150 : Value(less(get(q2_39796, NM(4), SITE(45843)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39812)) / nl_39801)))) : (num(i_39812) / nl_39801))); }))); });
}
// root 137934
Value f4687(Value s2_40061) { 
while (truthy(get(s2_40061, NM(176), SITE(46033)))) {
(void)(s2_40061 = get(s2_40061, NM(176), SITE(46034)));
}
return s2_40061;
}
// flat12 137939
Value f4693(Value q2_40068) { 
return (truthy(get(q2_40068, NM(302), SITE(46065))) ? get(get(q2_40068, NM(302), SITE(46055)), NM(117), SITE(46056)) : listed({listed({get(get(q2_40068, NM(103), SITE(46057)), NM(321), SITE(46058)), get(get(q2_40068, NM(103), SITE(46059)), NM(368), SITE(46060)), get(get(q2_40068, NM(103), SITE(46061)), NM(322), SITE(46062)), get(get(q2_40068, NM(103), SITE(46063)), NM(369), SITE(46064))})}));
}
// function 138432
Value w4765(const Call& c) { (void)c;   const Value at19_40515 = c.fn->held_()[0]; const Value x_40510 = c.fn->held_()[1]; const Value q2_40509 = c.fn->held_()[2];  const Value t75014 = listOf(c[0]); Value b_40526 = element(t75014, 0.0); Value h4_40527 = element(t75014, 1.0); 
return ({ const Value t75015[] = {add(x_40510, get(q2_40509, NM(493), SITE(46592))), h4_40527, b_40526}; call(at19_40515, undefined, t75015, uint32_t(3)); });
}
// function 138441
Value w4767(const Call& c) { (void)c;   const Value f3_40533 = c.fn->held_()[0]; const Value P15_40532 = c.fn->held_()[1];  Value x_40541 = c[0]; Value y_40542 = c[1]; 
Value s2_40543 = null;
for (Walk t75074(get(f3_40533, NM(117), SITE(46658))); t75074.next();) { Value e_40545 = t75074.now();
if ((((less(x_40541, Value((num(get(e_40545, NM(321), SITE(46659))) - 0.5)), 1) && less(x_40541, add(get(e_40545, NM(322), SITE(46660)), Value(0.5)), 0)) && ({ Value t75075 = (truthy(get(e_40545, NM(565), SITE(46664))) ? get(get(e_40545, NM(565), SITE(46661)), NM(369), SITE(46662)) : get(e_40545, NM(369), SITE(46663))); less(t75075, add(y_40542, Value(1.2)), 0); })) && !truthy(({ const Value t75077 = s2_40543; !truthy(t75077) ? t75077 : Value(({ Value t75076 = get(s2_40543, NM(369), SITE(46665)); less(t75076, get(e_40545, NM(369), SITE(46666)), 1); })); })))) {
(void)(s2_40543 = e_40545);
}
}
if (truthy(s2_40543)) {
return ({ const Value t75080 = ({ const Value t75078 = P15_40532; ({ const Value t75079[] = {s2_40543}; invoke(t75078, NM(6), SITE(46667), t75079, uint32_t(1)); }); }); ({ const Value t75081[] = {x_40541, y_40542, ({ Value t75082 = get(s2_40543, NM(129), SITE(46668)); add(t75082, Value((num(get(s2_40543, NM(1074), SITE(46669))) / 2.0))); })}; invoke(t75080, NM(81), SITE(46670), t75081, uint32_t(3)); }); });
}
Value q2_40544 = ({ const Value t75083 = P15_40532; ({ const Value t75084[] = {x_40541, Value((num(get(f3_40533, NM(1871), SITE(46671))) - 0.4)), Value(false)}; invoke(t75083, NM(1264), SITE(46672), t75084, uint32_t(3)); }); });
return listed({element(q2_40544, 0.0), add(element(q2_40544, 1.0), y_40542), element(q2_40544, 2.0)});
}
// function 139930
Value w4875(const Call& c) { (void)c;     Value v_41230 = c[0]; 
return Value((num(v_41230) / 255.0));
}
// clocks 139965
Value f4876(Value A3_41249, Value st6_41250) { Globals& G = *now_; 
Value m3_41251 = get(get(A3_41249, NM(4), SITE(47567)), NM(482), SITE(47568)); Value s2_41252 = ({ Value t76566 = get(m3_41251, NM(103), SITE(47569)); add(t76566, get(G.TOWER3_4398, NM(477), SITE(47570))); });
if ((((!truthy(get(({ const Value t76567[] = {get(A3_41249, NM(4), SITE(47571))}; call(G.siteOf_4402, undefined, t76567, uint32_t(1)); }), NM(1850), SITE(47572))) || ({ Value t76568 = get(st6_41250, NM(174), SITE(47573)); equal(t76568, ({ 0.0; undefined; })); })) || ((num(s2_41252) - num(get(st6_41250, NM(103), SITE(47574)))) > 420.0)) || ({ Value t76569 = add(s2_41252, Value(8.0)); less(t76569, get(st6_41250, NM(103), SITE(47575)), 0); }))) {
return undefined;
}
Value H7_41253 = ({ const Value t76571 = A3_41249; Value t76570 = get(t76571, NM(1921), SITE(47576)); if (!truthy(t76570)) { t76570 = ({ const Value t76572[] = {Value(8.0)}; construct(G.Heap_4714, t76572, uint32_t(1)); }); set(t76571, NM(1921), t76570, SITE(47577)); } t76570; }); Value e_41254 = get(A3_41249, NM(287), SITE(47578)); double o0_41255 = ({ double t76573 = (G.EL2_4600 - 0.15); (t76573 - num(get(G.TOWER3_4398, NM(550), SITE(47579)))); });
(void)({ const double t76574 = 0.0; set(H7_41253, NM(126), Value(t76574), SITE(47580)); t76574; });
(void)({ const Value t76576 = ({ const Value t76575[] = {get(st6_41250, NM(174), SITE(47581))}; call(G.hands_4399, undefined, t76575, uint32_t(1)); }); ({ const Value t76577[] = {Value(function(w4878, "", 2, {H7_41253, Value(o0_41255), A3_41249, m3_41251, e_41254}, 2))}; invoke(t76576, NM(21), SITE(47582), t76577, uint32_t(1)); }); });
(void)({ const Value t76578 = get(A3_41249, NM(522), SITE(47583)); ({ const Value t76579[] = {TX(759), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76578, NM(76), SITE(47584), t76579, uint32_t(2)); }); });
(void)({ const Value t76580 = get(A3_41249, NM(522), SITE(47585)); ({ const Value t76581[] = {TX(1968), get(H7_41253, NM(116), SITE(47586)), Value((num(get(H7_41253, NM(126), SITE(47587))) * 7.0))}; invoke(t76580, NM(1015), SITE(47588), t76581, uint32_t(3)); }); });
return undefined;
}
Value w4876(const Call& c) { (void)c;  return Value(f4876(c[0], c[1])); }
// t 140222
Value f4911(double x_41490, double y_41491, Value X_41486, Value o_41488, Value out10_41377, Value cache2_41382, Value sc_41375) { 
return ({ double t77026 = (num(X_41486) - 0.05); f4899(Value(t77026), add(o_41488, Value(x_41490)), Value((2.1 + y_41491)), out10_41377, cache2_41382, sc_41375); });
}
// leaf4 140618
Value f4969(double i2_41876, Value sc_41809, Value l_41828, double z_41824, Value side8_41822, Value sd_41815) { 
return ({ const Value t77476 = ({ const Value t77472 = sc_41809; ({ const Value t77473[] = {({ const Value t77474 = sc_41809; ({ const Value t77475[] = {get(element(l_41828, i2_41876), NM(103), SITE(48179)), Value(z_41824), side8_41822}; invoke(t77474, NM(1534), SITE(48180), t77475, uint32_t(3)); }); }), Value(0.5)}; invoke(t77472, NM(584), SITE(48181), t77473, uint32_t(2)); }); }); ({ const Value t77477[] = {Value(function(w4970, "", 1, {sd_41815, l_41828, Value(i2_41876), Value(z_41824)}, 2))}; invoke(t77476, NM(16), SITE(48182), t77477, uint32_t(1)); }); });
}
// function 140707
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const double sun_41937 = num(c.fn->held_()[0]); const Value seed2_41919 = c.fn->held_()[1]; Box* e_41934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* i_41935 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value v_41940 = c[0]; 
return Value(({ double t77605 = (num(v_41940) * sun_41937); (t77605 * (0.94 + (0.12 * num(({ const Value t77604[] = {seed2_41919, add(Value(30.0), e_41934->v), i_41935->v}; call(G.hash_268, undefined, t77604, uint32_t(3)); }))))); }));
}
// function 144340
Value w5101(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42496 = c.fn->held_()[0]; const Value wideOf4_42508 = c.fn->held_()[1]; const Value form2_42505 = c.fn->held_()[2]; const Value E2_42459 = c.fn->held_()[3];  Value x_42587 = c[0]; Value y_42588 = c[1]; 
Value v_42589 = ({ const Value t79226[] = {y_42588, Value(0.0), Value((num(Lh_42496) - 1.0))}; call(G.clamp4_264, undefined, t79226, uint32_t(3)); }); Value W9_42590 = ({ const Value t79227[] = {element(wideOf4_42508, std::floor(num(v_42589))), element(wideOf4_42508, (std::floor(num(v_42589)) + 1.0)), Value(Jmod(num(v_42589), 1.0))}; call(G.mix3_265, undefined, t79227, uint32_t(3)); }); double a2_42591 = std::fabs(num(x_42587)); double q2_42592 = Jmin(1.0, (a2_42591 / num(W9_42590)));
double h5_42593 = 0.0;
for (Walk t79228(form2_42505); t79228.next();) { Value e_42594 = t79228.now();
{
Value t_42595 = ({ const Value t79229[] = {Value(({ double t79231 = (num(y_42588) - num(get(e_42594, NM(368), SITE(49192)))); (t79231 / ({ Value t79230 = get(e_42594, NM(369), SITE(49193)); (num(t79230) - num(get(e_42594, NM(368), SITE(49194)))); })); }))}; call(G.clamp4_264, undefined, t79229, uint32_t(1)); }); Value m3_42596 = ({ Value t79236 = ({ const Value t79232[] = {get(e_42594, NM(321), SITE(49195)), get(e_42594, NM(322), SITE(49196)), t_42595}; call(G.mix3_265, undefined, t79232, uint32_t(3)); }); add(t79236, Value(({ double t79235 = ({ double t79233 = (2.0 * num(t_42595)); (t79233 * (1.0 - num(t_42595))); }); (t79235 * num(({ const Value t79234 = get(e_42594, NM(1965), SITE(49197)); truthy(t79234) ? t79234 : Value(0.0); }))); }))); }); double b_42597 = (truthy(get(e_42594, NM(81), SITE(49199))) ? ({ double t79237 = std::fabs((a2_42591 - num(m3_42596))); (t79237 / num(get(e_42594, NM(103), SITE(49198)))); }) : 0.0);
(void)(h5_42593 = ({ double t79246 = h5_42593; (t79246 + ({ double t79245 = ({ double t79242 = ({ Value t79239 = get(e_42594, NM(140), SITE(49200)); (num(t79239) * (truthy(get(e_42594, NM(81), SITE(49202))) ? ((b_42597 < 1.0) ? ((1.0 + std::cos((b_42597 * M_PI))) / 2.0) : 0.0) : (1.0 - f5098(Value((({ double t79238 = (a2_42591 - num(m3_42596)); (t79238 / num(get(e_42594, NM(103), SITE(49201)))); }) + 0.5)))))); }); (t79242 * (less(get(e_42594, NM(368), SITE(49205)), Value(0.0), 1) ? f5098(Value(({ double t79241 = (num(y_42588) - num(get(e_42594, NM(368), SITE(49203)))); (t79241 / num(({ const Value t79240 = get(e_42594, NM(1966), SITE(49204)); truthy(t79240) ? t79240 : Value(8.0); }))); }))) : 1.0)); }); (t79245 * f5098(Value(({ double t79244 = (num(get(e_42594, NM(369), SITE(49206))) - num(y_42588)); (t79244 / num(({ const Value t79243 = get(e_42594, NM(549), SITE(49207)); truthy(t79243) ? t79243 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79250 = ({ double t79248 = h5_42593; (t79248 * num(({ const Value t79247[] = {Value(((num(W9_42590) - a2_42591) / 5.0))}; call(G.clamp4_264, undefined, t79247, uint32_t(1)); }))); }); (t79250 + (num(({ const Value t79249 = get(get(E2_42459, NM(164), SITE(49208)), NM(1967), SITE(49209)); !t79249.none() ? t79249 : Value(2.4); })) * (1.0 - (q2_42592 * q2_42592)))); }));
}
// prof 144482
Value f5124(Value z_42781, Value O2_42715, Value len3_42474, Box* topH_42511, Value base11_42719, Value E2_42459, Box* hem_42725, Value roof6_42720, Value bay4_42721) { Globals& G = *now_; 
const Value t79299 = listOf(({ const Value t79296 = O2_42715; ({ const Value t79297[] = {({ const Value t79298[] = {z_42781, Value(1.0), Value((num(len3_42474) - 1.0))}; call(G.clamp4_264, undefined, t79298, uint32_t(3)); })}; invoke(t79296, NM(81), SITE(49233), t79297, uint32_t(1)); }); })); Value t_42782 = element(t79299, 0.0); Value b_42783 = element(t79299, 1.0);
(void)(t_42782 = ({ const Value t79304 = ({ Value t79301; t79301 = ({ const Value t79302 = topH_42511->v; if (t79302.none()) goto L79300; ({ const Value t79303[] = {z_42781}; call(t79302, undefined, t79303, uint32_t(1)); }); }); L79300: t79301; }); !t79304.none() ? t79304 : t_42782; }));
(void)(b_42783 = Value(Jmax(num(base11_42719), ({ Value t79305 = b_42783; Jmin(num(t79305), (num(t_42782) - 6.0)); }))));
if (truthy(({ const Value t79308 = get(E2_42459, NM(889), SITE(49234)); !truthy(t79308) ? t79308 : Value(less(z_42781, element(({ const Value t79306 = get(E2_42459, NM(889), SITE(49235)); ({ const Value t79307[] = {Value((-1.0))}; invoke(t79306, NM(81), SITE(49236), t79307, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(b_42783 = Value(({ double t79310 = (num(t_42782) - 6.0); Jmin(t79310, num(({ const Value t79309[] = {get(E2_42459, NM(889), SITE(49237)), z_42781}; call(G.line6_4752, undefined, t79309, uint32_t(2)); }))); })));
} else {
if (truthy(({ const Value t79311 = hem_42725->v; !truthy(t79311) ? t79311 : Value(less(z_42781, add(element(hem_42725->v, 0.0), Value(26.0)), 0)); }))) {
(void)(b_42783 = ({ const Value t79312[] = {Value(({ Value t79313 = b_42783; Jmin(num(t79313), num(element(hem_42725->v, 1.0))); })), b_42783, ({ const Value t79314[] = {Value(((num(z_42781) - num(element(hem_42725->v, 0.0))) / 26.0))}; call(G.clamp4_264, undefined, t79314, uint32_t(1)); })}; call(G.mix3_265, undefined, t79312, uint32_t(3)); }));
}
}
(void)(t_42782 = Value(Jmin(({ Value t79315 = t_42782; Jmax(num(t79315), num(add(b_42783, Value(5.0)))); }), num(roof6_42720))));
if (truthy(({ const Value t79318 = get(E2_42459, NM(1244), SITE(49238)); !truthy(t79318) ? t79318 : Value(less(z_42781, element(({ const Value t79316 = get(E2_42459, NM(1244), SITE(49239)); ({ const Value t79317[] = {Value((-1.0))}; invoke(t79316, NM(81), SITE(49240), t79317, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_42782 = Value(({ Value t79321 = t_42782; Jmin(num(t79321), ({ Value t79320 = add(b_42783, Value(5.0)); Jmax(num(t79320), num(({ const Value t79319[] = {get(E2_42459, NM(1244), SITE(49241)), z_42781}; call(G.line6_4752, undefined, t79319, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t79323 = ({ const Value t79322 = get(E2_42459, NM(191), SITE(49242)); !truthy(t79322) ? t79322 : Value(less(z_42781, element(get(E2_42459, NM(191), SITE(49243)), 0.0), 1)); }); !truthy(t79323) ? t79323 : Value(less(z_42781, element(get(E2_42459, NM(191), SITE(49244)), 1.0), 0)); }))) {
(void)(t_42782 = Value(({ Value t79324 = t_42782; Jmax(num(t79324), num(element(get(E2_42459, NM(191), SITE(49245)), 2.0))); })));
}
if (truthy(({ const Value t79326 = ({ const Value t79325 = bay4_42721; !truthy(t79325) ? t79325 : Value(less(z_42781, element(bay4_42721, 0.0), 1)); }); !truthy(t79326) ? t79326 : Value(less(z_42781, element(bay4_42721, 1.0), 0)); }))) {
(void)(t_42782 = Value(({ Value t79327 = t_42782; Jmin(num(t79327), num(get(get(E2_42459, NM(1955), SITE(49246)), NM(13), SITE(49247)))); })));
}
return listed({t_42782, b_42783});
}
// sheetOf3 144603
Value f5157(Value q2_42901, Value sx_42902, double i_42903, double j_42904, Box* trim2_42461, Value E2_42459, Value kind3_42744, double M7_42726, Value tub_42723, Value skin4_42743, Value own9_42469, double zH_42497, Value bay4_42721, Value Hd_42495, Value uH_42502, Value put7_42516, Value V5_42515, Value len3_42474, double kS_42476, double S44_42468, double sideY_42477, double TT_42470, double tw_42478, double kE_42480, double th2_42479) { 
if (truthy(({ const Value t79531 = ({ const Value t79518 = ({ const Value t79517 = trim2_42461->v; !truthy(t79517) ? t79517 : get(E2_42459, NM(1040), SITE(49329)); }); !truthy(t79518) ? t79518 : Value(!truthy(element(kind3_42744, i_42903))); }); !truthy(t79531) ? t79531 : Value(((j_42904 >= M7_42726) ? ({ Value t79521 = element(get(element(q2_42901, 0.0), NM(124), SITE(49330)), 2.0); less(t79521, element(({ const Value t79519 = get(E2_42459, NM(1040), SITE(49331)); ({ const Value t79520[] = {Value((-1.0))}; invoke(t79519, NM(81), SITE(49332), t79520, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79524 = element(get(element(q2_42901, 2.0), NM(124), SITE(49333)), 2.0); less(t79524, Value((num(element(({ const Value t79522 = get(E2_42459, NM(1040), SITE(49334)); ({ const Value t79523[] = {Value((-1.0))}; invoke(t79522, NM(81), SITE(49335), t79523, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79527 = element(get(element(q2_42901, 0.0), NM(124), SITE(49336)), 1.0); less(t79527, Value((num(({ const Value t79526 = ({ const Value t79525 = get(E2_42459, NM(760), SITE(49337)); truthy(t79525) ? t79525 : get(E2_42459, NM(138), SITE(49338)); }); truthy(t79526) ? t79526 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79530 = element(get(element(q2_42901, 3.0), NM(124), SITE(49339)), 1.0); less(t79530, Value((num(({ const Value t79529 = ({ const Value t79528 = get(E2_42459, NM(760), SITE(49340)); truthy(t79528) ? t79528 : get(E2_42459, NM(138), SITE(49341)); }); truthy(t79529) ? t79529 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79532 = listOf(f5010(q2_42901, Value(function(w5158, "", 1, {E2_42459}, 2)))); Value a3_42907 = element(t79532, 0.0); Value r5_42908 = element(t79532, 1.0);
(void)f5150(a3_42907, Value(0.0), sx_42902, Value(2.0), E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
return f5150(r5_42908, Value(0.0), sx_42902, Value(1.0), E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
}
}
if ((j_42904 >= M7_42726)) {
return (truthy(({ const Value t79535 = tub_42723; !truthy(t79535) ? t79535 : ({ const Value t79533 = q2_42901; ({ const Value t79534[] = {Value(function(w5159, "", 1, {tub_42723}, 2))}; invoke(t79533, NM(73), SITE(49342), t79534, uint32_t(1)); }); }); })) ? f5150(q2_42901, Value(0.0), sx_42902, Value(4.0), E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479) : f5150(q2_42901, element(kind3_42744, i_42903), sx_42902, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479));
}
if (({ Value t79536 = element(get(element(q2_42901, 0.0), NM(124), SITE(49343)), 1.0); less(t79536, get(E2_42459, NM(681), SITE(49344)), 1); })) {
{
Value X_42911 = ({ const Value t79537 = q2_42901; ({ const Value t79538[] = {Value(function(w5160, "", 1, {}, 2))}; invoke(t79537, NM(16), SITE(49345), t79538, uint32_t(1)); }); }); Value Y_42912 = ({ const Value t79539 = q2_42901; ({ const Value t79540[] = {Value(function(w5161, "", 1, {}, 2))}; invoke(t79539, NM(16), SITE(49346), t79540, uint32_t(1)); }); }); double wide4_42913 = ({ Value t79545 = ({ const Value t79541 = global(NM(14), SITE(49347)); ({ Arr* t79542 = array(1); spread(t79542, X_42911); const Value t79542r = invoke(t79541, NM(130), SITE(49348), t79542->a, uint32_t(t79542->n)); keep(t79542); t79542r; }); }); (num(t79545) - num(({ const Value t79543 = global(NM(14), SITE(49349)); ({ Arr* t79544 = array(1); spread(t79544, X_42911); const Value t79544r = invoke(t79543, NM(134), SITE(49350), t79544->a, uint32_t(t79544->n)); keep(t79544); t79544r; }); }))); });
if (((wide4_42913 > 6.0) && (wide4_42913 > (2.5 * ({ Value t79550 = ({ const Value t79546 = global(NM(14), SITE(49351)); ({ Arr* t79547 = array(1); spread(t79547, Y_42912); const Value t79547r = invoke(t79546, NM(130), SITE(49352), t79547->a, uint32_t(t79547->n)); keep(t79547); t79547r; }); }); (num(t79550) - num(({ const Value t79548 = global(NM(14), SITE(49353)); ({ Arr* t79549 = array(1); spread(t79549, Y_42912); const Value t79549r = invoke(t79548, NM(134), SITE(49354), t79549->a, uint32_t(t79549->n)); keep(t79549); t79549r; }); }))); }))))) {
return f5150(q2_42901, Value(0.0), sx_42902, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
}
}
}
const Value t79551 = listOf(f5010(q2_42901, Value(function(w5162, "", 1, {skin4_42743}, 2)))); Value a2_42905 = element(t79551, 0.0); Value r4_42906 = element(t79551, 1.0);
(void)f5150(a2_42905, Value(1.0), sx_42902, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
if (!truthy(r4_42906)) {
return undefined;
}
(void)({ const Value t79552 = ({ Value t79554 = r4_42906; f5010(t79554, Value(function(w5163, "", 1, {skin4_42743}, 2))); }); const Value t79553 = listOf(t79552); a2_42905 = element(t79553, 0.0); r4_42906 = element(t79553, 1.0); t79552; });
(void)f5150(a2_42905, Value(2.0), sx_42902, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
if (!truthy(r4_42906)) {
return undefined;
}
if (truthy(({ const Value t79557 = ({ const Value t79556 = ({ const Value t79555 = own9_42469; !truthy(t79555) ? t79555 : get(get(E2_42459, NM(164), SITE(49355)), NM(1969), SITE(49356)); }); !truthy(t79556) ? t79556 : Value((j_42904 >= (M7_42726 - num(get(get(E2_42459, NM(164), SITE(49357)), NM(1969), SITE(49358)))))); }); !truthy(t79557) ? t79557 : Value(less(element(get(element(r4_42906, 0.0), NM(124), SITE(49359)), 2.0), Value(zH_42497), 1)); }))) {
return f5150(r4_42906, Value(0.0), sx_42902, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
}
(void)({ const Value t79558 = ({ Value t79560 = r4_42906; f5010(t79560, Value(function(w5164, "", 1, {skin4_42743}, 2))); }); const Value t79559 = listOf(t79558); a2_42905 = element(t79559, 0.0); r4_42906 = element(t79559, 1.0); t79558; });
(void)({ Value t79561 = a2_42905; f5150(t79561, element(kind3_42744, i_42903), sx_42902, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479); });
(void)f5150(r4_42906, Value(3.0), sx_42902, undefined, E2_42459, trim2_42461, bay4_42721, Hd_42495, zH_42497, uH_42502, put7_42516, V5_42515, len3_42474, kS_42476, S44_42468, sideY_42477, TT_42470, tw_42478, kE_42480, th2_42479);
return undefined;
}
// function 144621
Value w5164(const Call& c) { (void)c;   const Value skin4_42743 = c.fn->held_()[0];  Value p_42918 = c[0]; 
return Value(({ Value t79571 = get(skin4_42743, NM(13), SITE(49367)); (num(t79571) - num(element(p_42918, 1.0))); }));
}
// even 145862
Value f5282(Value n3_43614, double m3_43615) { 
if (less(n3_43614, Value(m3_43615), 2)) {
return n3_43614;
}
{ double k_43616 = m3_43615;
for (; (k_43616 > 1.0); (k_43616 = (k_43616 - 1.0))) {
if ((Jmod(num(n3_43614), k_43616) == 0.0)) {
return Value(k_43616);
}
} }
return Value(0.0);
}
// lens3 147144
Value w5301(const Call& c) { Globals& G = *now_; (void)c;     const Value t80122 = c[0]; needObject(t80122); Value yaw_43686 = get(t80122, NM(847), SITE(49645)); Value pitch_43687 = get(t80122, NM(380), SITE(49646)); Value t80123 = get(t80122, NM(374), SITE(49647)); if (t80123.undef()) t80123 = Value(0.0); Value roll5_43688 = t80123; Value F6_43689 = get(t80122, NM(586), SITE(49648)); Value asp_43690 = get(t80122, NM(1970), SITE(49649)); Value t80124 = get(t80122, NM(330), SITE(49650)); if (t80124.undef()) t80124 = Value(0.0); Value cy_43691 = t80124; Value t80125 = get(t80122, NM(450), SITE(49651)); if (t80125.undef()) t80125 = Value(0.35); Value near15_43692 = t80125; Value t80126 = get(t80122, NM(57), SITE(49652)); if (t80126.undef()) t80126 = Value(60000.0); Value far8_43693 = t80126; 
double cy__43694 = std::cos(num(yaw_43686)); double sy_43695 = std::sin(num(yaw_43686)); double cp_43696 = std::cos(num(pitch_43687)); double sp_43697 = std::sin(num(pitch_43687)); double cr_43698 = std::cos(num(roll5_43688)); double sr_43699 = std::sin(num(roll5_43688));
Box* X_43700 = box(listed({Value(cy__43694), Value(0.0), Value(sy_43695)})); Value f3_43701 = listed({Value((sy_43695 * cp_43696)), Value(sp_43697), Value(((-cy__43694) * cp_43696))}); Box* Y_43702 = box(listed({Value(((-sy_43695) * sp_43697)), Value(cp_43696), Value((cy__43694 * sp_43697))}));
Value X1_43703 = ({ const Value t80127 = X_43700->v; ({ const Value t80128[] = {Value(function(w5302, "", 2, {Value(cr_43698), Value(reinterpret_cast<uint64_t>(Y_43702), 0), Value(sr_43699)}, 2))}; invoke(t80127, NM(16), SITE(49653), t80128, uint32_t(1)); }); }); Value Y1_43704 = ({ const Value t80129 = Y_43702->v; ({ const Value t80130[] = {Value(function(w5303, "", 2, {Value(cr_43698), Value(reinterpret_cast<uint64_t>(X_43700), 0), Value(sr_43699)}, 2))}; invoke(t80129, NM(16), SITE(49654), t80130, uint32_t(1)); }); });
(void)(X_43700->v = X1_43703);
(void)(Y_43702->v = Y1_43704);
Value m3_43705 = call(G.M42_4846, undefined, nullptr, uint32_t(0)); double a2_43706 = ({ Value t80131 = add(far8_43693, near15_43692); (num(t80131) / (num(far8_43693) - num(near15_43692))); }); double b_43707 = ({ double t80132 = (((-2.0) * num(far8_43693)) * num(near15_43692)); (t80132 / (num(far8_43693) - num(near15_43692))); });
{ double i_43712 = 0.0;
for (; (i_43712 < 3.0); (i_43712 = (i_43712 + 1.0))) {
{
(void)({ double t80136 = (i_43712 * 4.0); ({ const double t80135 = (num(({ Value t80134 = X_43700->v; element(t80134, i_43712); })) * num(F6_43689)); put(m3_43705, Value(t80136), Value(t80135)); t80135; }); });
(void)({ double t80140 = ((i_43712 * 4.0) + 1.0); ({ const double t80139 = ({ double t80138 = ((num(({ Value t80137 = Y_43702->v; element(t80137, i_43712); })) * num(F6_43689)) * num(asp_43690)); (t80138 + (num(cy_43691) * num(element(f3_43701, i_43712)))); }); put(m3_43705, Value(t80140), Value(t80139)); t80139; }); });
(void)({ double t80142 = ((i_43712 * 4.0) + 2.0); ({ const double t80141 = (num(element(f3_43701, i_43712)) * a2_43706); put(m3_43705, Value(t80142), Value(t80141)); t80141; }); });
(void)({ double t80144 = ((i_43712 * 4.0) + 3.0); ({ const Value t80143 = element(f3_43701, i_43712); put(m3_43705, Value(t80144), t80143); t80143; }); });
}
} }
(void)({ const double t80145 = b_43707; put(m3_43705, Value(14.0), Value(t80145)); t80145; });
(void)({ const double t80148 = ({ const double t80147 = ({ const double t80146 = 0.0; put(m3_43705, Value(15.0), Value(t80146)); t80146; }); put(m3_43705, Value(13.0), Value(t80147)); t80147; }); put(m3_43705, Value(12.0), Value(t80148)); t80148; });
return m3_43705;
}
// function 165017
Value w5518(const Call& c) { (void)c;     const Value t83436 = listOf(c[0]); Value a3_45341 = element(t83436, 0.0); Value b_45342 = element(t83436, 1.0); 
return glue({({ const Value t83437 = a3_45341; ({ const Value t83438[] = {Value(1.0)}; invoke(t83437, NM(437), SITE(52109), t83438, uint32_t(1)); }); }), TX(1), ({ const Value t83439 = b_45342; ({ const Value t83440[] = {Value(1.0)}; invoke(t83439, NM(437), SITE(52110), t83440, uint32_t(1)); }); })});
}
// put8 171001
Value f5568(Value t2_45645, Value R6_45639, Box* he2_45506, Box* his2_45507) { 
return (truthy(R6_45639) ? ({ const Value t84004 = ({ const Value t84001 = ({ const Value t83999 = t2_45645; ({ const Value t84000[] = {TX(3082), get(R6_45639, NM(126), SITE(52691))}; invoke(t83999, NM(1654), SITE(52692), t84000, uint32_t(2)); }); }); ({ const Value t84002[] = {TX(3083), ({ const Value t84003[] = {R6_45639}; call(he2_45506->v, undefined, t84003, uint32_t(1)); })}; invoke(t84001, NM(1654), SITE(52693), t84002, uint32_t(2)); }); }); ({ const Value t84005[] = {TX(3084), ({ const Value t84006[] = {R6_45639}; call(his2_45507->v, undefined, t84006, uint32_t(1)); })}; invoke(t84004, NM(1654), SITE(52694), t84005, uint32_t(2)); }); }) : t2_45645);
}
// function 171044
Value w5577(const Call& c) { (void)c;     Value f3_45672 = c[0]; 
return get(f3_45672, NM(743), SITE(52778));
}
// function 172431
Value w5739(const Call& c) { (void)c;     Value q2_46184 = c[0]; 
return made(SHAPE(895), {({ const Value t85300 = get(q2_46184, NM(80), SITE(53967)); truthy(t85300) ? t85300 : TX(2); }), get(q2_46184, NM(91), SITE(53968)), ({ const Value t85301 = get(q2_46184, NM(1137), SITE(53969)); truthy(t85301) ? t85301 : TX(2); }), get(q2_46184, NM(1136), SITE(53970)), ({ const Value t85302 = get(q2_46184, NM(502), SITE(53971)); !t85302.none() ? t85302 : null; }), ({ const Value t85303 = get(q2_46184, NM(143), SITE(53972)); truthy(t85303) ? t85303 : TX(2); }), Value(!!truthy(get(q2_46184, NM(1062), SITE(53973))))});
}
// function 172594
Value w5760(const Call& c) { (void)c;     Value d_46229 = c[0]; 
return ({ const Value t85480 = get(d_46229, NM(1431), SITE(54163)); truthy(t85480) ? t85480 : Value(0.3); });
}
// function 173469
Value w5850(const Call& c) { Globals& G = *now_; (void)c;   const Value seen4_46558 = c.fn->held_()[0]; const Value s2_46557 = c.fn->held_()[1];  Value k2_46564 = c[0]; 
return ({ const bool t86546 = (!truthy(get(element(G.SITS4_5889, k2_46564), NM(695), SITE(55042))) && !truthy(({ const Value t86542 = seen4_46558; ({ const Value t86543[] = {k2_46564}; invoke(t86542, NM(443), SITE(55043), t86543, uint32_t(1)); }); }))); !t86546 ? Value(t86546) : ({ const Value t86544 = element(G.SITS4_5889, k2_46564); ({ const Value t86545[] = {s2_46557}; invoke(t86544, NM(1328), SITE(55044), t86545, uint32_t(1)); }); }); });
}
// function 174521
Value w5874(const Call& c) { (void)c;     Value l_46656 = c[0]; 
return get(l_46656, NM(2090), SITE(55328));
}
// function 175469
Value w5973(const Call& c) { (void)c;     Value x_47011 = c[0]; 
return Value(!truthy(({ const Value t88592 = regex(TX(3969), ""); ({ const Value t88593[] = {x_47011}; invoke(t88592, NM(72), SITE(57129), t88593, uint32_t(1)); }); })));
}
// function 176583
Value w6041(const Call& c) { (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p5_47275 = c[0]; 
return f6006(p5_47275, get(s2_47230, NM(2399), SITE(57558)), undefined);
}
// function 176585
Value w6042(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p2_47276 = c[0]; 
(void)({ const Value t89200[] = {p2_47276, listed({listed({TX(4133), Value(0.295), Value(0.052), TX(4134)}), listed({TX(4135), Value(0.242), Value(0.052), TX(4134)}), listed({Value(toStr(({ const Value t89201 = get(s2_47230, NM(2059), SITE(57559)); !t89201.none() ? t89201 : Value(3.0); }))), Value(0.045), Value(0.17), TX(3997)})}), made(SHAPE(995), {Value(0.62), Value(0.36), TX(4136), TX(4137)})}; call(G.plate4_2450, undefined, t89200, uint32_t(3)); });
(void)({ const Value t89202 = p2_47276; ({ const Value t89203[] = {listed({listed({Value(0.24), Value(0.025)}), listed({Value(0.38), Value(0.025)}), listed({Value(0.38), Value(0.2)}), listed({Value(0.24), Value(0.2)})}), Value(0.0), TX(4138)}; invoke(t89202, NM(124), SITE(57560), t89203, uint32_t(3)); }); });
return undefined;
}
// function 177534
Value w6125(const Call& c) { (void)c;   const Value c2_47533 = c.fn->held_()[0];  const Value t89753 = listOf(c[0]); Value t_47544 = element(t89753, 0.0); Value q2_47545 = element(t89753, 2.0); 
return listed({t_47544, ({ const Value t89754 = get(c2_47533, NM(1473), SITE(57932)); truthy(t89754) ? t89754 : get(c2_47533, NM(425), SITE(57933)); }), q2_47545});
}
// function 177560
Value w6134(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47571 = c[0]; 
return ({ const Value t89809[] = {p2_47571}; call(G.silencer_2429, undefined, t89809, uint32_t(1)); });
}
// function 177980
Value w6170(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47715 = c[0]; 
(void)({ const Value t90164 = p2_47715; ({ const Value t90165[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4339)}; invoke(t90164, NM(61), SITE(58142), t90165, uint32_t(5)); }); });
(void)({ const Value t90166 = p2_47715; ({ const Value t90167[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4340), Value(0.008)}; invoke(t90166, NM(117), SITE(58143), t90167, uint32_t(3)); }); });
Box* a2_47716 = box(Value(0.07));
(void)({ const Value t90170 = ({ const Value t90168 = G.SIZES2_6088; ({ const Value t90169[] = {listed({Value(0.112)})}; invoke(t90168, NM(358), SITE(58144), t90169, uint32_t(1)); }); }); ({ const Value t90171[] = {Value(function(w6171, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47716), 0), p2_47715}, 2))}; invoke(t90170, NM(21), SITE(58145), t90171, uint32_t(1)); }); });
return undefined;
}
// wall6 178778
Value f6233(Value f3_47951, Value p_47913, Value X_47908, Value a0_47926, Value B14_47912) { 
return ({ const Value t90706 = p_47913; ({ const Value t90707[] = {({ const Value t90708[] = {a0_47926}; call(X_47908, undefined, t90708, uint32_t(1)); }), B14_47912, f3_47951}; invoke(t90706, NM(81), SITE(58443), t90707, uint32_t(3)); }); });
}
// sh4 179583
Value f6282(Value p2_48119) { 
(void)({ const Value t91426 = p2_48119; ({ const Value t91427[] = {Value(0.0), Value(0.0), Value(1.7), Value(0.03), TX(4543)}; invoke(t91426, NM(61), SITE(58800), t91427, uint32_t(5)); }); });
for (Walk t91428(listed({Value(0.12), Value(1.52)})); t91428.next();) { Value a2_48120 = t91428.now();
{
(void)({ const Value t91429 = p2_48119; ({ const Value t91430[] = {listed({listed({a2_48120, Value(0.0)}), listed({a2_48120, Value((-0.14))})}), TX(1840), Value(0.016)}; invoke(t91429, NM(117), SITE(58801), t91430, uint32_t(3)); }); });
(void)({ const Value t91431 = p2_48119; ({ const Value t91432[] = {listed({listed({a2_48120, Value((-0.13))}), listed({add(a2_48120, Value(0.1)), Value(0.0)})}), TX(1840), Value(0.01)}; invoke(t91431, NM(117), SITE(58802), t91432, uint32_t(3)); }); });
}
}
return undefined;
}
Value w6282(const Call& c) { (void)c;  return Value(f6282(c[0])); }
// function 179594
Value w6284(const Call& c) { (void)c;   const Value s2_48066 = c.fn->held_()[0];  Value p2_48122 = c[0]; 
return ({ const Value t91437 = p2_48122; ({ const Value t91438[] = {Value(0.0), Value(0.0), Value(function(w6285, "", 1, {s2_48066}, 2)), Value(0.0), Value(0.95)}; invoke(t91437, NM(664), SITE(58805), t91438, uint32_t(5)); }); });
}
// function 179614
Value w6294(const Call& c) { (void)c;   const Value p2_48133 = c.fn->held_()[0];  const Value t91470 = listOf(c[0]); Value q2_48134 = element(t91470, 0.0); Value c2_48135 = element(t91470, 1.0); Value n3_48136 = c[1]; 
(void)({ const Value t91471 = p2_48133; ({ const Value t91472[] = {Value((num(n3_48136) * 0.155)), Value(0.0), Value(0.13), Value(0.13), TX(4561), TX(4562), Value(0.015)}; invoke(t91471, NM(61), SITE(58821), t91472, uint32_t(7)); }); });
(void)({ const Value t91473 = p2_48133; ({ const Value t91474[] = {Value(((num(n3_48136) * 0.155) + 0.01)), Value(0.008), Value(0.11), Value((equal(n3_48136, Value(2.0)) ? 0.11 : 0.05)), c2_48135, Value(0.0)}; invoke(t91473, NM(61), SITE(58822), t91474, uint32_t(6)); }); });
(void)({ const Value t91475 = p2_48133; ({ const Value t91476[] = {Value(((num(n3_48136) * 0.155) - 0.004)), Value(0.128), Value(0.138), Value(0.022), TX(4377), Value(1.0), Value(0.004)}; invoke(t91475, NM(61), SITE(58823), t91476, uint32_t(7)); }); });
(void)({ const Value t91477 = p2_48133; ({ const Value t91478[] = {q2_48134, Value(((num(n3_48136) * 0.155) + 0.065)), Value(0.05), Value(0.028), TX(4484)}; invoke(t91477, NM(174), SITE(58824), t91478, uint32_t(5)); }); });
return undefined;
}
// function 179966
Value w6331(const Call& c) { (void)c;   const Value p2_48208 = c.fn->held_()[0];  const Value t91728 = listOf(c[0]); Value y_48209 = element(t91728, 0.0); Value q2_48210 = element(t91728, 1.0); 
(void)({ const Value t91729 = p2_48208; ({ const Value t91730[] = {listed({listed({Value(0.0), y_48209}), listed({Value(0.07), y_48209})}), TX(4550), Value(0.006)}; invoke(t91729, NM(117), SITE(58973), t91730, uint32_t(3)); }); });
(void)({ const Value t91731 = p2_48208; ({ const Value t91732[] = {q2_48210, Value(0.09), Value((num(y_48209) - 0.012)), Value(0.034), TX(4550), TX(13)}; invoke(t91731, NM(174), SITE(58974), t91732, uint32_t(6)); }); });
return undefined;
}
// function 180768
Value w6368(const Call& c) { (void)c;   const Value u_48317 = c.fn->held_()[0]; const Value t_48316 = c.fn->held_()[1];  Value p2_48323 = c[0]; 
return f6350(p2_48323, Value(0.74), Value(1.06), u_48317, 1.02, 0.95, t_48316);
}
// view 180937
Value w6400(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48407 = num(c.fn->held_()[0]); const double mid6_48409 = num(c.fn->held_()[1]);  Value t_48410 = c[0]; 
return (truthy(({ const Value t92294[] = {t_48410, Value(7.4), Value(10.6)}; call(G.on7_6196, undefined, t92294, uint32_t(3)); })) ? listed({Value((x02_48407 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92290[] = {Value((mid6_48409 - 0.45)), Value(mid6_48409), ({ const Value t92291[] = {t_48410, Value(4.0), Value(5.4)}; call(G.S37_6195, undefined, t92291, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92290, uint32_t(3)); }), Value(1.15), ({ const Value t92292[] = {Value(1.12), Value(1.3), ({ const Value t92293[] = {t_48410, Value(4.0), Value(5.4)}; call(G.S37_6195, undefined, t92293, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92292, uint32_t(3)); })}));
}
// folds2 180951
Value f6404(Value c2_48423, Value d_48424) { 
const Value t92312 = c2_48423; needObject(t92312); Value P15_48425 = get(t92312, NM(876), SITE(59264)); Value G22_48426 = get(t92312, NM(703), SITE(59265)); Value X_48427 = add(get(G22_48426, NM(166), SITE(59266)), Value(0.42)); double t0_48428 = 5.0; double t1_48429 = 6.5; double len3_48430 = 15.4; Value f3_48431 = get(G22_48426, NM(149), SITE(59267)); double mid6_48432 = (num(add(add(get(G22_48426, NM(394), SITE(59268)), X_48427), Value(1.05))) / 2.0);
return made(SHAPE(1050), {Value(len3_48430), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len3_48430 - 0.1)), Value(function(w6405, "view", 1, {Value(mid6_48432), f3_48431}, 2)), listed({listed({Value(1.4), TX(3051), TX(4706)}), listed({Value(9.0), TX(3051), TX(4707)})}), listed({listed({Value(0.8), TX(4708), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4708), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4708), Value(1.0), Value(0.3)}), listed({Value((t0_48428 - 0.3)), TX(4709), Value(6.0), Value(0.7), Value(t1_48429)}), listed({Value(t1_48429), TX(4710), Value(3.0), Value(0.7)}), listed({Value((t1_48429 + 0.01)), TX(4246), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1469), Value(0.0), Value(0.3)})}), Value(function(w6406, "at", 1, {Value(t0_48428), Value(t1_48429), X_48427, G22_48426, d_48424, f3_48431}, 0))});
}
Value w6404(const Call& c) { (void)c;  return Value(f6404(c[0], c[1])); }
// function 181141
Value w6478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48650 = c[0]; 
return ({ const Value t92642[] = {p2_48650, Value(0.44)}; call(G.sack_2488, undefined, t92642, uint32_t(2)); });
}
// function 181543
Value w6555(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48931 = c.fn->held_()[0]; const Value n3_48932 = c.fn->held_()[1]; const Value nx_48957 = c.fn->held_()[2]; const double wait_48940 = num(c.fn->held_()[3]); const Value r4_48937 = c.fn->held_()[4]; const Value c2_48930 = c.fn->held_()[5];  Value p2_48970 = c[0]; 
return ({ const Value t93257[] = {p2_48970, get(G22_48931, NM(495), SITE(59924)), n3_48932, Value(((-(num(nx_48957) - wait_48940)) / num(r4_48937))), get(c2_48930, NM(1223), SITE(59925))}; call(G.wheel4_2413, undefined, t93257, uint32_t(5)); });
}
// function 184177
Value w6675(const Call& c) { (void)c;     Value a3_49455 = c[0]; Value b2_49456 = c[1]; 
return Value(({ Value t94108 = element(a3_49455, 1.0); (num(t94108) - num(element(b2_49456, 1.0))); }));
}
// at 184322
Value w6680(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49485 = c.fn->held_()[0]; const Value y_49478 = c.fn->held_()[1]; const Value back6_49481 = c.fn->held_()[2]; const Value a2_49475 = c.fn->held_()[3]; const Value q2_49474 = c.fn->held_()[4]; const Value kick_49480 = c.fn->held_()[5]; const Value c2_49470 = c.fn->held_()[6]; const Value G22_49473 = c.fn->held_()[7]; const Value d_49471 = c.fn->held_()[8]; const Value A3_49482 = c.fn->held_()[9]; const Value B14_49483 = c.fn->held_()[10]; const Value f3_49476 = c.fn->held_()[11];  Value t_49489 = c[0]; 
Value m3_49490 = (less(t_49489, D11_49485, 0) ? ({ const Value t94165 = y_49478; ({ const Value t94166[] = {Value(Jmin(num(t_49489), num(back6_49481)))}; invoke(t94165, NM(81), SITE(60491), t94166, uint32_t(1)); }); }) : made(SHAPE(1077), {TX(3154), a2_49475, Value(1.0), (less(t_49489, add(D11_49485, Value(1.7)), 0) ? TX(1396) : TX(1442)), Value((num(t_49489) - num(D11_49485)))})); Value s2_49491 = ({ Obj* t94167 = object(7); t94167->put(NM(425), get(q2_49474, NM(425), SITE(60492))); t94167->put(NM(7), add(a2_49475, Value(1.0))); t94167->put(NM(370), Value((-1.0))); t94167->put(NM(361), (truthy(({ const Value t94168[] = {t_49489, add(kick_49480, Value(0.2)), add(kick_49480, Value(2.6))}; call(G.on11_6340, undefined, t94168, uint32_t(3)); })) ? get(q2_49474, NM(2491), SITE(60493)) : get(q2_49474, NM(723), SITE(60494)))); t94167->put(NM(174), t_49489); copyInto(t94167, (truthy(get(q2_49474, NM(761), SITE(60497))) ? made(SHAPE(184), {get(q2_49474, NM(761), SITE(60495)), get(q2_49474, NM(512), SITE(60496))}) : Value(0.0))); copyInto(t94167, (truthy(get(q2_49474, NM(286), SITE(60498))) ? made(SHAPE(346), {Value(1.0)}) : Value(0.0))); Value{t94167}; }); Value o_49492 = ({ const Value t94169[] = {q2_49474, c2_49470, t_49489, kick_49480}; call(G.props_6348, undefined, t94169, uint32_t(4)); }); Value z_49493 = ({ const Value t94170[] = {G22_49473, get(d_49471, NM(302), SITE(60499)), t_49489}; call(G.see2_6353, undefined, t94170, uint32_t(3)); });
if (truthy(({ const Value t94172 = ({ const Value t94171[] = {t_49489, A3_49482, D11_49485}; call(G.on11_6340, undefined, t94171, uint32_t(3)); }); !truthy(t94172) ? t94172 : m3_49490; }))) {
(void)({ const double t94173 = 1.0; set(m3_49490, NM(1135), Value(t94173), SITE(60500)); t94173; });
}
return made(SHAPE(1159), {made(SHAPE(1160), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49489) - num(kick_49480))) * 0.06))))}), ({ Arr* t94174 = array(3); spread(t94174, get(o_49492, NM(2413), SITE(60501))); t94174->push(s2_49491); spread(t94174, (truthy(({ const Value t94175 = m3_49490; !truthy(t94175) ? t94175 : Value(!truthy(get(m3_49490, NM(1135), SITE(60502)))); })) ? listed({m3_49490}) : Value(array()))); Value{t94174}; }), get(o_49492, NM(158), SITE(60503)), get(z_49493, NM(433), SITE(60504)), ({ Arr* t94176 = array(3); spread(t94176, get(z_49493, NM(159), SITE(60505))); spread(t94176, (truthy(({ const Value t94177[] = {t_49489, A3_49482, B14_49483}; call(G.on11_6340, undefined, t94177, uint32_t(3)); })) ? listed({Value(function(w6681, "", 1, {f3_49476, d_49471}, 2))}) : Value(array()))); spread(t94176, get(o_49492, NM(149), SITE(60506))); Value{t94176}; })});
}
// dx 184498
double f6721(Value t_49642, double stop2_49637) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t94453[] = {Value((num(t_49642) / stop2_49637))}; call(G.clamp55_6361, undefined, t94453, uint32_t(1)); }))), 2.0));
}
// function 184587
Value w6747(const Call& c) { Globals& G = *now_; (void)c;   const Value table11_49726 = c.fn->held_()[0]; const Value t_49729 = c.fn->held_()[1]; const double B14_49725 = num(c.fn->held_()[2]); const Value d_49718 = c.fn->held_()[3]; const Value pour_49730 = c.fn->held_()[4]; const bool late3_49731 = truthy(c.fn->held_()[5]);  Value p_49746 = c[0]; 
(void)({ const Value t94558 = p_49746; ({ const Value t94559[] = {table11_49726, Value(0.0), Value(function(w6748, "", 1, {t_49729, Value(B14_49725), d_49718}, 2))}; invoke(t94558, NM(664), SITE(60797), t94559, uint32_t(3)); }); });
Value q2_49747 = (truthy(pour_49730) ? listed({add(table11_49726, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_49731 ? null : listed({add(table11_49726, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_49747)) {
(void)({ const Value t94560 = p_49746; ({ const Value t94561[] = {element(q2_49747, 0.0), element(q2_49747, 1.0), Value(function(w6751, "", 1, {}, 2)), element(q2_49747, 2.0)}; invoke(t94560, NM(664), SITE(60798), t94561, uint32_t(4)); }); });
}
if (truthy(({ const Value t94562[] = {t_49729, Value((B14_49725 + 0.9)), Value((B14_49725 + 3.0))}; call(G.on12_6366, undefined, t94562, uint32_t(3)); }))) {
(void)({ const Value t94563 = p_49746; ({ const Value t94564[] = {listed({listed({add(table11_49726, Value(0.06)), Value(1.33)}), listed({add(table11_49726, Value(0.03)), Value(1.12)}), listed({add(table11_49726, Value(0.02)), Value(0.95)})}), TX(4915), Value(0.012)}; invoke(t94563, NM(117), SITE(60799), t94564, uint32_t(3)); }); });
}
return undefined;
}
// crease 189000
Value f6782(double x_49924, Value y_49925, Value p_49907) { 
return ({ const Value t95018 = p_49907; ({ const Value t95019[] = {listed({listed({Value(x_49924), Value((num(y_49925) - 0.006))}), listed({Value((x_49924 + 0.004)), add(y_49925, Value(0.006))})}), TX(5015), Value(0.0022)}; invoke(t95018, NM(117), SITE(61193), t95019, uint32_t(3)); }); });
}
// moveTo 193412
Value f6811(Value id_50003, Value byLand_50004) { Globals& G = *now_; 
(void)({ const Value t95207 = id_50003; set(G.S43_6763, NM(1902), t95207, SITE(61300)); t95207; });
(void)({ const Value t95208 = G.store4_5146; ({ const Value t95209[] = {TX(5043), id_50003}; invoke(t95208, NM(76), SITE(61301), t95209, uint32_t(2)); }); });
Value l_50005 = ({ const Value t95213 = ({ Value t95211; t95211 = ({ const Value t95212 = element(G.SITES_4393, id_50003); if (t95212.none()) goto L95210; get(t95212, NM(104), SITE(61302)); }); L95210: t95211; }); truthy(t95213) ? t95213 : element(G.LANDOF_6765, id_50003); });
if (truthy(({ const Value t95218 = ({ const bool t95214 = !truthy(byLand_50004); !t95214 ? Value(t95214) : l_50005; }); !truthy(t95218) ? t95218 : Value(!equal(({ Value t95216; t95216 = get(({ const Value t95217 = get(G.tour_7080, NM(500), SITE(61303)); if (t95217.none()) goto L95215; get(t95217, NM(104), SITE(61304)); }), NM(80), SITE(61305)); L95215: t95216; }), l_50005)); }))) {
{
Value n3_50006 = ({ const Value t95219 = G.LANDS2_4129; ({ const Value t95220[] = {Value(function(w6812, "", 1, {l_50005}, 2))}; invoke(t95219, NM(711), SITE(61306), t95220, uint32_t(1)); }); });
if (less(n3_50006, Value(0.0), 3)) {
{
(void)({ const Value t95221 = G.tour_7080; ({ const Value t95222[] = {TX(1968), n3_50006}; invoke(t95221, NM(716), SITE(61307), t95222, uint32_t(2)); }); });
(void)({ const Value t95223 = G.tour_7080; invoke(t95223, NM(137), SITE(61308), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t95224 = G.venue_7081; ({ const Value t95225[] = {({ const Value t95226 = id_50003; truthy(t95226) ? t95226 : null; })}; invoke(t95224, NM(1902), SITE(61309), t95225, uint32_t(1)); }); });
(void)f6816(undefined);
if (equal(get(G.S43_6763, NM(603), SITE(61310)), TX(637))) {
(void)({ const Value t95227 = G.garage2_7086; ({ const Value t95228[] = {call(G.mineNow_6780, undefined, nullptr, uint32_t(0))}; invoke(t95227, NM(137), SITE(61311), t95228, uint32_t(1)); }); });
}
return undefined;
}
// rivalNow 193741
Value f6834(Value t_50069) { Globals& G = *now_; 
Value r4_50070 = get(G.S43_6763, NM(2551), SITE(61710));
return (truthy(({ const Value t95529 = r4_50070; !truthy(t95529) ? t95529 : get(r4_50070, NM(1015), SITE(61719)); })) ? ({ const Value t95523 = r4_50070; ({ const Value t95524[] = {t_50069}; invoke(t95523, NM(219), SITE(61711), t95524, uint32_t(1)); }); }) : ({ const Value t95528 = r4_50070; !truthy(t95528) ? t95528 : made(SHAPE(1222), {get(r4_50070, NM(91), SITE(61712)), ({ const Value t95525[] = {get(r4_50070, NM(1911), SITE(61713)), Value((Jmax(0.0, ({ Value t95527 = get(t_50069, NM(97), SITE(61714)); (num(t95527) - num(({ const Value t95526 = get(r4_50070, NM(1069), SITE(61715)); truthy(t95526) ? t95526 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5171, undefined, t95525, uint32_t(2)); }), get(r4_50070, NM(83), SITE(61716)), get(r4_50070, NM(2147), SITE(61717)), get(r4_50070, NM(1223), SITE(61718))}); }));
}
// function 194208
Value w6848(const Call& c) { (void)c;   Box* id_50138 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50136 = c.fn->held_()[1]; Box* box11_50139 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_50137 = c.fn->held_()[3]; const Value set8_50140 = c.fn->held_()[4];  Value e_50150 = c[0]; 
(void)({ const Value t95782 = e_50150; invoke(t95782, NM(2563), SITE(61957), nullptr, uint32_t(0)); });
(void)(id_50138->v = get(e_50150, NM(2564), SITE(61958)));
(void)(box11_50139->v = Value(({ Value t95784 = get(e_50150, NM(2560), SITE(61959)); less(t95784, get(({ const Value t95783 = el2_50136; invoke(t95783, NM(11), SITE(61960), nullptr, uint32_t(0)); }), NM(2081), SITE(61961)), 0); })));
{ try {
(void)({ const Value t95786 = el2_50136; ({ const Value t95787[] = {id_50138->v}; invoke(t95786, NM(2565), SITE(61962), t95787, uint32_t(1)); }); });
}
 catch (Thrown& t95785) { (void)t95785; 
} }
(void)f6847(e_50150, el2_50136, key7_50137, box11_50139, set8_50140);
return undefined;
}
// fuelOn 196088
Value f6871() { Globals& G = *now_; 
if ((less(get(get(G.host4_6744, NM(219), SITE(62400)), NM(2585), SITE(62401)), Value(0.0), 2) && less(get(get(G.host4_6744, NM(219), SITE(62402)), NM(1991), SITE(62403)), Value(2.0), 0))) {
return ({ const Value t96217 = G.host4_6744; ({ const Value t96218[] = {TX(54), made(SHAPE(1226), {Value(Jmin(10.0, num(get(get(get(G.S43_6763, NM(1137), SITE(62404)), NM(775), SITE(62405)), NM(130), SITE(62406)))))})}; invoke(t96217, NM(2528), SITE(62407), t96218, uint32_t(2)); }); });
}
(void)({ Value t96221 = G.tour_7080; ({ const bool t96220 = ({ const bool t96219 = true; set(G.tour_7080, NM(2586), Value(t96219), SITE(62408)); t96219; }); set(t96221, NM(774), Value(t96220), SITE(62409)); t96220; }); });
(void)({ const Value t96222[] = {Value(15.0)}; call(G.buzz_6802, undefined, t96222, uint32_t(1)); });
if (less(get(G.HUD_71, NM(551), SITE(62410)), Value(2.0), 1)) {
{
(void)({ const Value t96223 = get(G.body2_6737, NM(18), SITE(62411)); ({ const Value t96224[] = {TX(3231)}; invoke(t96223, NM(307), SITE(62412), t96224, uint32_t(1)); }); });
(void)({ const Value t96225[] = {G.tellT_7082}; call(global(NM(1327), SITE(62413)), undefined, t96225, uint32_t(1)); });
(void)(G.tellT_7082 = ({ const Value t96226[] = {Value(function(w6872, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(223), SITE(62414)), undefined, t96226, uint32_t(2)); }));
}
}
return undefined;
}
// footing 797
Value w7042(const Call& c) { Globals& G = *now_; (void)c;     Value x_50705 = c[0]; Value t_50706 = c[1]; Value l_50707 = c[2]; Value e_50708 = c[3]; Value y_50709 = c[4]; Value says_50710 = c[5]; Value L5_50711 = c[6]; Value sign4_50712 = c[7]; Value over25_50713 = c[8]; Value us_50714 = c[9]; Value bare6_50715 = c[10]; Value t98444 = c[11]; if (t98444.undef()) t98444 = Value(19.0); Value fz_50716 = t98444; 
Value grey2_50717 = G.NAME_98;
(void)({ const Value t98445 = TX(5443); set(x_50705, NM(37), t98445, SITE(64799)); t98445; });
(void)({ const double t98446 = 5.0; set(x_50705, NM(25), Value(t98446), SITE(64800)); t98446; });
Box* X_50718 = box(l_50707);
if (!truthy(get(says_50710, NM(38), SITE(64801)))) {
{
(void)({ Value t98448 = (equal(get(t_50706, NM(38), SITE(64804)), Value((-1.0))) ? TX(17) : (!truthy(get(t_50706, NM(38), SITE(64803))) ? TX(18) : get(t_50706, NM(38), SITE(64802)))); Value t98449 = add(X_50718->v, Value(9.0)); Value t98450 = ({ const Value t98447[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98447, uint32_t(2)); }); f4(x_50705, t98448, t98449, y_50709, t98450, (truthy(get(t_50706, NM(2596), SITE(64806))) ? get(G.C_30, NM(32), SITE(64805)) : grey2_50717), TX(11)); });
(void)(X_50718->v = add(X_50718->v, Value(30.0)));
}
}
if (!truthy(get(says_50710, NM(1110), SITE(64807)))) {
{
(void)({ const Value t98452 = ({ const Value t98451[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98451, uint32_t(2)); }); set(x_50705, NM(26), t98452, SITE(64808)); t98452; });
Value n3_50719 = get(({ const Value t98453 = x_50705; ({ const Value t98454[] = {TX(5444)}; invoke(t98453, NM(28), SITE(64809), t98454, uint32_t(1)); }); }), NM(29), SITE(64810));
(void)({ double t98458 = Jround(({ double t98456 = std::fabs(num(({ const Value t98455 = get(t_50706, NM(1991), SITE(64811)); truthy(t98455) ? t98455 : Value(0.0); }))); (t98456 * num(get(G.U_21, NM(152), SITE(64812)))); })); Value t98459 = add(X_50718->v, n3_50719); Value t98460 = ({ const Value t98457[] = {Value(28.0), Value(600.0)}; call(G.F_31, undefined, t98457, uint32_t(2)); }); f4(x_50705, Value(t98458), t98459, y_50709, t98460, (truthy(over25_50713) ? get(G.C_30, NM(32), SITE(64813)) : get(G.C_30, NM(39), SITE(64814))), undefined); });
(void)({ const Value t98461[] = {x_50705, get(G.U_21, NM(126), SITE(64815)), add(add(X_50718->v, n3_50719), Value(4.0)), y_50709, Value(12.0), grey2_50717}; call(G.label_60, undefined, t98461, uint32_t(6)); });
(void)(X_50718->v = ({ Value t98462 = X_50718->v; add(t98462, add(n3_50719, Value(42.0))); }));
}
}
if (!truthy(bare6_50715)) {
{
if (truthy(sign4_50712)) {
{
(void)({ const Value t98463[] = {x_50705, add(X_50718->v, Value(15.0)), Value((num(y_50709) - 11.0)), Value(15.0), sign4_50712, us_50714, over25_50713}; call(G.roundel_103, undefined, t98463, uint32_t(7)); });
(void)(X_50718->v = add(X_50718->v, Value(42.0)));
}
}
if (truthy(({ const Value t98466 = ({ const Value t98465 = ({ const Value t98464 = get(G.HUD_71, NM(2289), SITE(64816)); !truthy(t98464) ? t98464 : Value(!truthy(get(G.HUD_71, NM(147), SITE(64817)))); }); !truthy(t98465) ? t98465 : Value(!truthy(get(G.EYE_113, NM(680), SITE(64818)))); }); !truthy(t98466) ? t98466 : Value(less(lengthOf(L5_50711, SITE(64819)), Value(2.0), 1)); }))) {
(void)({ const Value t98468 = ({ const Value t98467[] = {element(L5_50711, 2.0), t_50706}; call(G.swap_85, undefined, t98467, uint32_t(2)); }); put(L5_50711, Value(2.0), t98468); t98468; });
}
Value W9_50720 = ({ const Value t98469 = L5_50711; ({ const Value t98470[] = {Value(function(w7043, "", 1, {x_50705, fz_50716}, 2))}; invoke(t98469, NM(16), SITE(64820), t98470, uint32_t(1)); }); });
while ((less(lengthOf(W9_50720, SITE(64821)), Value(1.0), 1) && ({ Value t98471 = f7044(W9_50720); less(t98471, Value((num(e_50708) - num(X_50718->v))), 1); }))) {
{
(void)({ const Value t98472 = W9_50720; invoke(t98472, NM(79), SITE(64822), nullptr, uint32_t(0)); });
(void)({ const Value t98473 = L5_50711; invoke(t98473, NM(79), SITE(64823), nullptr, uint32_t(0)); });
}
}
double gap3_50722 = (less(lengthOf(W9_50720, SITE(64826)), Value(1.0), 1) ? Jmin(30.0, ({ double t98477 = ({ double t98476 = (num(e_50708) - num(X_50718->v)); (t98476 - num(({ const Value t98474 = W9_50720; ({ const Value t98475[] = {Value(function(w7046, "", 2, {}, 2)), Value(0.0)}; invoke(t98474, NM(132), SITE(64824), t98475, uint32_t(2)); }); }))); }); (t98477 / (num(lengthOf(W9_50720, SITE(64825))) - 1.0)); })) : 0.0);
(void)({ const Value t98478 = L5_50711; ({ const Value t98479[] = {Value(function(w7047, "", 2, {x_50705, Value(reinterpret_cast<uint64_t>(X_50718), 0), y_50709, fz_50716, grey2_50717, W9_50720, Value(gap3_50722)}, 2))}; invoke(t98478, NM(21), SITE(64827), t98479, uint32_t(1)); }); });
}
}
(void)({ const Value t98480 = TX(534); set(x_50705, NM(37), t98480, SITE(64828)); t98480; });
(void)({ const double t98481 = 0.0; set(x_50705, NM(25), Value(t98481), SITE(64829)); t98481; });
return undefined;
}
// draw 1095
Value w7095(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_50929 = c[0]; 
(void)({ Value t98919 = G.HUD_71; ({ const Value t98918 = Value(array()); set(t98919, NM(2236), t98918, SITE(65249)); t98918; }); });
if (truthy(({ const Value t98920 = get(self, NM(1137), SITE(65250)); !truthy(t98920) ? t98920 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t98921 = self; ({ const Value t98922[] = {t_50929}; invoke(t98921, NM(802), SITE(65251), t98922, uint32_t(1)); }); });
}
(void)({ const Value t98923 = TX(2); set(self, NM(2700), t98923, SITE(65252)); t98923; });
Value x_50930 = ({ const Value t98924 = get(self, NM(103), SITE(65253)); invoke(t98924, NM(1285), SITE(65254), nullptr, uint32_t(0)); });
if (truthy(({ const bool t98928 = (!truthy(x_50930) || !truthy(get(self, NM(186), SITE(65255)))); t98928 ? Value(t98928) : ({ const Value t98927 = ({ const Value t98925 = get(G.HUD_71, NM(551), SITE(65256)); !truthy(t98925) ? t98925 : Value(!truthy(get(self, NM(417), SITE(65257)))); }); !truthy(t98927) ? t98927 : Value(!truthy(({ const Value t98926 = get(G.EYE_113, NM(680), SITE(65258)); !truthy(t98926) ? t98926 : get(G.low_68, NM(2568), SITE(65259)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t98929 = get(self, NM(417), SITE(65260)); truthy(t98929) ? t98929 : get(G.low_68, NM(2568), SITE(65261)); }))) {
return ({ const Value t98930 = self; ({ const Value t98931[] = {x_50930, t_50929}; invoke(t98930, NM(210), SITE(65262), t98931, uint32_t(2)); }); });
}
Value all6_50931 = ({ const Value t98932 = self; ({ const Value t98933[] = {Value(99.0)}; invoke(t98932, NM(446), SITE(65263), t98933, uint32_t(1)); }); });
if (!equal(get(self, NM(1286), SITE(65264)), all6_50931)) {
{
(void)({ const Value t98934 = all6_50931; set(self, NM(1286), t98934, SITE(65265)); t98934; });
(void)({ const bool t98935 = true; set(get(self, NM(103), SITE(65266)), NM(2569), Value(t98935), SITE(65267)); t98935; });
}
}
(void)({ Value t98939 = G.HUD_71; ({ const Value t98938 = ({ const Value t98936 = all6_50931; ({ const Value t98937[] = {Value(function(w7096, "", 1, {}, 2))}; invoke(t98936, NM(16), SITE(65268), t98937, uint32_t(1)); }); }); set(t98939, NM(2236), t98938, SITE(65269)); t98938; }); });
const Value t98940 = get(self, NM(103), SITE(65270)); needObject(t98940); Value w_50932 = get(t98940, NM(4), SITE(65271)); Value h4_50933 = get(t98940, NM(140), SITE(65272)); double L5_50934 = std::ceil((num(lengthOf(all6_50931, SITE(65273))) / 2.0)); Value row9_50935 = ({ const Value t98941 = get(self, NM(1494), SITE(65274)); !truthy(t98941) ? t98941 : lengthOf(all6_50931, SITE(65275)); }); Value cw_50936 = (truthy(row9_50935) ? Value(((num(w_50932) - (14.0 * (num(row9_50935) - 1.0))) / num(row9_50935))) : ({ const Value t98942[] = {w_50932}; call(G.flank_109, undefined, t98942, uint32_t(1)); })); double ch2_50937 = (truthy(row9_50935) ? 62.0 : Jmin(66.0, (num(h4_50933) / 4.0))); double y02_50938 = ((num(h4_50933) - (ch2_50937 * 4.0)) / 2.0); double fs_50940 = Jmin(Jmin(25.0, (ch2_50937 * 0.42)), Jmax(13.0, ((ch2_50937 - 31.0) / 0.82))); double foot8_50941 = ((!truthy(row9_50935) && (ch2_50937 < 39.0)) ? 6.5 : 9.0); double over25_50942 = ((foot8_50941 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t98943 = get(get(self, NM(103), SITE(65276)), NM(2569), SITE(65277)); truthy(t98943) ? t98943 : Value(!truthy(get(self, NM(2701), SITE(65278)))); }))) {
{
(void)({ const Value t98945 = ({ const Value t98944[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t98944, uint32_t(2)); }); set(x_50930, NM(26), t98945, SITE(65279)); t98945; });
double n3_50945 = (num(get(({ const Value t98946 = x_50930; ({ const Value t98947[] = {TX(10)}; invoke(t98946, NM(28), SITE(65280), t98947, uint32_t(1)); }); }), NM(29), SITE(65281))) / 100.0); double dot4_50946 = (num(get(({ const Value t98948 = x_50930; ({ const Value t98949[] = {TX(2883)}; invoke(t98948, NM(28), SITE(65282), t98949, uint32_t(1)); }); }), NM(29), SITE(65283))) / 100.0); double minus_50947 = (num(get(({ const Value t98950 = x_50930; ({ const Value t98951[] = {TX(5095)}; invoke(t98950, NM(28), SITE(65284), t98951, uint32_t(1)); }); }), NM(29), SITE(65285))) / 100.0);
(void)({ const Value t98953 = ({ const Value t98952[] = {Value(12.0)}; call(G.F_31, undefined, t98952, uint32_t(1)); }); set(x_50930, NM(26), t98953, SITE(65286)); t98953; });
(void)({ const Value t98956 = ({ const Value t98954 = all6_50931; ({ const Value t98955[] = {Value(function(w7098, "", 1, {Value(dot4_50946), Value(minus_50947), Value(n3_50945), Value(fs_50940), cw_50936, x_50930}, 2))}; invoke(t98954, NM(16), SITE(65287), t98955, uint32_t(1)); }); }); set(self, NM(2701), t98956, SITE(65288)); t98956; });
}
}
(void)({ const Value t98957 = get(self, NM(103), SITE(65289)); ({ const Value t98958[] = {Value(function(w7101, "", 1, {all6_50931, Value(ch2_50937), Value(foot8_50941), Value(fs_50940), Value(over25_50942), cw_50936, row9_50935, h4_50933, Value(L5_50934), w_50932, Value(y02_50938)}, 2))}; invoke(t98957, NM(1963), SITE(65290), t98958, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65291)))) {
{
(void)({ const Value t98959 = TX(2616); set(x_50930, NM(517), t98959, SITE(65292)); t98959; });
(void)({ const Value t98960 = glue({TX(5463), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65293))))), TX(22)}); set(x_50930, NM(27), t98960, SITE(65294)); t98960; });
(void)({ const Value t98961 = all6_50931; ({ const Value t98962[] = {Value(function(w7103, "", 2, {x_50930, cw_50936, Value(ch2_50937), row9_50935, h4_50933, Value(L5_50934), w_50932, Value(y02_50938)}, 2))}; invoke(t98961, NM(21), SITE(65295), t98962, uint32_t(1)); }); });
(void)({ const Value t98963 = TX(524); set(x_50930, NM(517), t98963, SITE(65296)); t98963; });
}
}
(void)({ const Value t98964 = all6_50931; ({ const Value t98965[] = {Value(function(w7104, "", 2, {Value(ch2_50937), Value(foot8_50941), t_50929, cw_50936, x_50930, row9_50935, h4_50933, Value(L5_50934), w_50932, Value(y02_50938), self}, 2))}; invoke(t98964, NM(21), SITE(65297), t98965, uint32_t(1)); }); });
(void)({ const double t98966 = 1.0; set(x_50930, NM(30), Value(t98966), SITE(65298)); t98966; });
return undefined;
}
// wear 1158
Value w7106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50987 = restArgs(c, 0); 
(void)({ Arr* t99027 = array(1); spread(t99027, a2_50987); const Value t99027r = call(G.wear_112, undefined, t99027->a, uint32_t(t99027->n)); keep(t99027); t99027r; });
return undefined;
}
// function 1291
Value w7121(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_51073 = num(c.fn->held_()[0]); const Value x_51070 = c.fn->held_()[1]; const double cnt_51077 = num(c.fn->held_()[2]); const double W9_51076 = num(c.fn->held_()[3]); const double dx_51078 = num(c.fn->held_()[4]); const Value t_51069 = c.fn->held_()[5]; const Value w_51071 = c.fn->held_()[6];  const Value t99253 = listOf(c[0]); Value k_51083 = element(t99253, 0.0); Value top3_51084 = element(t99253, 2.0); Value col_51085 = element(t99253, 3.0); Value low9_51086 = element(t99253, 4.0); Value mul3_51087 = element(t99253, 5.0); Value unit5_51088 = element(t99253, 6.0); Value t99254 = element(t99253, 7.0); if (t99254.undef()) t99254 = Value(0.0); Value plus2_51089 = t99254; Value dec_51090 = element(t99253, 8.0); Value q2_51091 = c[1]; 
double y02_51092 = ((num(add(q2_51091, Value(1.0))) * lh_51073) - 4.0); double H7_51093 = (lh_51073 - 9.0); Value B14_51094 = element(get(self, NM(2703), SITE(65551)), k_51083);
(void)({ const Value t99255 = col_51085; set(x_51070, NM(289), t99255, SITE(65552)); t99255; });
(void)({ const double t99256 = 1.5; set(x_51070, NM(290), Value(t99256), SITE(65553)); t99256; });
(void)({ const Value t99257 = TX(225); set(x_51070, NM(303), t99257, SITE(65554)); t99257; });
(void)({ const Value t99258 = x_51070; invoke(t99258, NM(119), SITE(65555), nullptr, uint32_t(0)); });
{ double j_51097 = 0.0;
for (; (j_51097 < cnt_51077); (j_51097 = (j_51097 + 1.0))) {
{
Value v2_51098 = element(B14_51094, ({ double t99261 = ({ double t99260 = (num(get(self, NM(495), SITE(65556))) - cnt_51077); (t99260 + j_51097); }); Jmod(t99261, num(get(self, NM(126), SITE(65557)))); })); double px3_51099 = (W9_51076 - (((cnt_51077 - 1.0) - j_51097) * dx_51078)); double py2_51100 = (y02_51092 - (num(({ const Value t99262[] = {Value(({ double t99263 = (num(v2_51098) - num(low9_51086)); (t99263 / (num(top3_51084) - num(low9_51086))); }))}; call(G.clamp_34, undefined, t99262, uint32_t(1)); })) * H7_51093));
if (truthy(j_51097)) { (void)({ const Value t99264 = x_51070; ({ const Value t99265[] = {Value(px3_51099), Value(py2_51100)}; invoke(t99264, NM(276), SITE(65558), t99265, uint32_t(2)); }); });
 } else { (void)({ const Value t99266 = x_51070; ({ const Value t99267[] = {Value(px3_51099), Value(py2_51100)}; invoke(t99266, NM(326), SITE(65559), t99267, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t99268 = x_51070; invoke(t99268, NM(291), SITE(65560), nullptr, uint32_t(0)); });
Value v_51095 = ({ const Value t99269 = element(t_51069, k_51083); !t99269.none() ? t99269 : Value(0.0); });
(void)({ const Value t99270 = col_51085; set(x_51070, NM(27), t99270, SITE(65561)); t99270; });
(void)({ const Value t99271 = x_51070; invoke(t99271, NM(119), SITE(65562), nullptr, uint32_t(0)); });
(void)({ const Value t99272 = x_51070; ({ const Value t99273[] = {Value(W9_51076), Value((y02_51092 - (num(({ const Value t99274[] = {Value(({ double t99275 = (num(v_51095) - num(low9_51086)); (t99275 / (num(top3_51084) - num(low9_51086))); }))}; call(G.clamp_34, undefined, t99274, uint32_t(1)); })) * H7_51093))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t99272, NM(275), SITE(65563), t99273, uint32_t(5)); }); });
(void)({ const Value t99276 = x_51070; invoke(t99276, NM(204), SITE(65564), nullptr, uint32_t(0)); });
Value D11_51096 = ({ const Value t99277 = dec_51090; !t99277.none() ? t99277 : Value((equal(k_51083, TX(199)) ? 2.0 : 0.0)); });
(void)({ Value t99282 = ({ const Value t99278[] = {({ const Value t99279 = get(self, NM(989), SITE(65565)); ({ const Value t99280[] = {k_51083, add(Value((num(v_51095) * num(mul3_51087))), plus2_51089), Value(((num(top3_51084) - num(low9_51086)) * num(mul3_51087))), D11_51096}; invoke(t99279, NM(81), SITE(65566), t99280, uint32_t(4)); }); }), D11_51096}; call(G.fix_32, undefined, t99278, uint32_t(2)); }); double t99283 = (num(w_51071) - 2.0); double t99284 = ((num(q2_51091) * lh_51073) + Jmin((lh_51073 - 4.0), 32.0)); Value t99285 = ({ const Value t99281[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t99281, uint32_t(2)); }); f4(x_51070, t99282, Value(t99283), Value(t99284), t99285, get(G.C_30, NM(39), SITE(65567)), undefined); });
if ((lh_51073 > 52.0)) {
(void)({ const Value t99286[] = {x_51070, unit5_51088, Value((num(w_51071) - 2.0)), Value(((num(q2_51091) * lh_51073) + 45.0)), Value(11.0), get(G.C_30, NM(215), SITE(65568)), TX(9)}; call(G.label_60, undefined, t99286, uint32_t(7)); });
}
return undefined;
}
// live 1697
Value w7176(const Call& c) { (void)c;   const Value fuel2_51222 = c.fn->held_()[0]; const Value water5_51221 = c.fn->held_()[1]; const Value DIN3_51229 = c.fn->held_()[2]; const Value num22_51225 = c.fn->held_()[3]; const Value U2_51227 = c.fn->held_()[4]; const Value clk2_51216 = c.fn->held_()[5]; const Value TOP17_51238 = c.fn->held_()[6]; const Value bodyOf3_51228 = c.fn->held_()[7]; const Value clamp64_51218 = c.fn->held_()[8];  Value p_51390 = c[0]; Value S44_51391 = c[1]; Value D11_51392 = c[2]; Value v_51393 = c[3]; 
Value t_51394 = get(v_51393, NM(174), SITE(65963)); Value R6_51395 = TX(5586);
(void)({ const Value t99834 = p_51390; ({ const Value t99835[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99836[] = {t_51394, D11_51392}; call(fuel2_51222, undefined, t99836, uint32_t(2)); }), R6_51395}; invoke(t99834, NM(2738), SITE(65964), t99835, uint32_t(7)); }); });
(void)({ const Value t99837 = p_51390; ({ const Value t99838[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t99839[] = {t_51394}; call(water5_51221, undefined, t99839, uint32_t(1)); }), R6_51395}; invoke(t99837, NM(2738), SITE(65965), t99838, uint32_t(7)); }); });
(void)({ const Value t99840 = p_51390; ({ const Value t99841[] = {get(v_51393, NM(38), SITE(65966)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t99842 = v_51393; ({ const Value t99843[] = {TX(5587), TX(5588)}; invoke(t99842, NM(190), SITE(65967), t99843, uint32_t(2)); }); }), ({ Obj* t99844 = object(2); copyInto(t99844, DIN3_51229); t99844->put(NM(1960), Value(20.0)); Value{t99844}; })}; invoke(t99840, NM(2732), SITE(65968), t99841, uint32_t(6)); }); });
(void)({ const Value t99845[] = {p_51390, get(v_51393, NM(1110), SITE(65969)), Value((-90.0)), Value(28.0), Value(19.0), TX(5587), Value(44.0)}; call(num22_51225, undefined, t99845, uint32_t(7)); });
(void)({ const Value t99846 = p_51390; ({ const Value t99847[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5589), ({ const Value t99848 = get(v_51393, NM(220), SITE(65970)); !truthy(t99848) ? t99848 : Value(!truthy(get(t_51394, NM(2532), SITE(65971)))); }), TX(5590)}; invoke(t99846, NM(133), SITE(65972), t99847, uint32_t(6)); }); });
if (truthy(get(v_51393, NM(220), SITE(65973)))) {
(void)({ const Value t99849 = p_51390; ({ const Value t99850[] = {glue({Value(Jround(num(({ const Value t99851 = U2_51227; ({ const Value t99852[] = {TX(5299), ({ const Value t99853 = get(t_51394, NM(2533), SITE(65974)); !t99853.none() ? t99853 : Value(20.0); })}; invoke(t99851, NM(267), SITE(65975), t99852, uint32_t(2)); }); })))), TX(5591)}), Value(77.0), Value(79.0), Value(9.0), TX(5587), made(SHAPE(1301), {Value(1.0), Value(100.0)})}; invoke(t99849, NM(39), SITE(65976), t99850, uint32_t(6)); }); });
}
for (Walk t99854(listed({listed({Value((-90.0)), ({ const Value t99856[] = {Value(((-126.0) + (252.0 * num(f7157(v_51393, f7153(D11_51392, TOP17_51238, bodyOf3_51228), clamp64_51218, U2_51227)))))}; call(clk2_51216, undefined, t99856, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t99857 = p_51390; ({ const Value t99858[] = {S44_51391, get(v_51393, NM(0), SITE(65977))}; invoke(t99857, NM(1502), SITE(65978), t99858, uint32_t(2)); }); })})})); t99854.next();) { const Value t99855 = listOf(t99854.now()); Value x_51396 = element(t99855, 0.0); Value w_51397 = element(t99855, 1.0);
{
(void)({ const Value t99859 = p_51390; ({ const Value t99860[] = {x_51396, Value((-14.0)), w_51397, TX(1389), Value(57.0), Value(3.0), R6_51395, Value(0.0)}; invoke(t99859, NM(1512), SITE(65979), t99860, uint32_t(8)); }); });
(void)({ const Value t99861 = p_51390; ({ const Value t99862[] = {x_51396, Value((-14.0)), Value(10.5), TX(5592)}; invoke(t99861, NM(349), SITE(65980), t99862, uint32_t(4)); }); });
(void)({ const Value t99863 = p_51390; ({ const Value t99864[] = {x_51396, Value((-14.0)), Value(10.5), Value(1.0), TX(5593)}; invoke(t99863, NM(48), SITE(65981), t99864, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2713
Value w7252(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 3531
Value w7329(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51216 = c.fn->held_()[0]; const Value figured_51246 = c.fn->held_()[1]; const Value U2_51227 = c.fn->held_()[2];  Value p_52466 = c[0]; Value S44_52467 = c[1]; Value D11_52468 = c[2]; 
Value W9_52469 = TX(6102); Value st6_52470 = made(SHAPE(1269), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t102588 = p_52466; ({ const Value t102589[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t102590 = p_52466; ({ const Value t102591[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5905), TX(6103), TX(676)}; invoke(t102590, NM(335), SITE(67557), t102591, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102588, NM(581), SITE(67558), t102589, uint32_t(5)); }); });
(void)({ const Value t102592 = p_52466; ({ const Value t102593[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5773), TX(5517), Value(1.2)}; invoke(t102592, NM(581), SITE(67559), t102593, uint32_t(5)); }); });
Value top3_52471 = f7156(Value(240.0), U2_51227); double every2_52472 = (less(top3_52471, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_52473 = 0.0;
for (; ({ double t102595 = k_52473; (t102595 <= (num(top3_52471) / 2.0)); }); (k_52473 = (k_52473 + 1.0))) {
if (truthy(Jmod(k_52473, 5.0))) {
{
Value a2_52474 = ({ const Value t102596[] = {Value(((-110.0) + ((440.0 * k_52473) / num(top3_52471))))}; call(clk2_51216, undefined, t102596, uint32_t(1)); }); double c2_52475 = std::cos(num(a2_52474)); double s2_52476 = std::sin(num(a2_52474));
(void)({ const Value t102597 = p_52466; ({ const Value t102598[] = {TX(6104), Value(0.7), Value(((-62.0) + (c2_52475 * 57.0))), Value((14.0 + (s2_52476 * 57.0))), Value(((-62.0) + (c2_52475 * 53.0))), Value((14.0 + (s2_52476 * 53.0)))}; invoke(t102597, NM(49), SITE(67560), t102598, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102599[] = {p_52466, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1334), {Value((-110.0)), Value(110.0), Value(6.4), st6_52470, Value(every2_52472), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_51246, undefined, t102599, uint32_t(6)); });
(void)({ const Value t102600 = p_52466; ({ const Value t102601[] = {get(U2_51227, NM(126), SITE(67561)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_52469}; invoke(t102600, NM(440), SITE(67562), t102601, uint32_t(5)); }); });
{ double r4_52477 = 0.0;
for (; ({ double t102603 = r4_52477; less(Value(t102603), get(S44_52467, NM(130), SITE(67563)), 2); }); (void)(r4_52477 = (r4_52477 + 100.0))) {
if (truthy(Jmod(r4_52477, 500.0))) {
{
Value a2_52478 = ({ const Value t102604 = p_52466; ({ const Value t102605[] = {S44_52467, Value(r4_52477)}; invoke(t102604, NM(1502), SITE(67564), t102605, uint32_t(2)); }); }); double c2_52479 = std::cos(num(a2_52478)); double s2_52480 = std::sin(num(a2_52478));
(void)({ const Value t102606 = p_52466; ({ const Value t102607[] = {TX(6104), Value(0.7), Value((62.0 + (c2_52479 * 57.0))), Value((14.0 + (s2_52480 * 57.0))), Value((62.0 + (c2_52479 * 53.0))), Value((14.0 + (s2_52480 * 53.0)))}; invoke(t102606, NM(49), SITE(67565), t102607, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t102608 = p_52466; ({ const Value t102609[] = {S44_52467, Value(57.0), made(SHAPE(1298), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_52469, W9_52469, W9_52469})})}; invoke(t102608, NM(2733), SITE(67566), t102609, uint32_t(3)); }); });
(void)({ const Value t102610 = p_52466; ({ const Value t102611[] = {S44_52467, get(S44_52467, NM(24), SITE(67567)), get(S44_52467, NM(130), SITE(67568)), Value(47.6), Value(2.2), TX(6105)}; invoke(t102610, NM(1112), SITE(67569), t102611, uint32_t(6)); }); });
(void)({ const Value t102612 = p_52466; ({ const Value t102613[] = {S44_52467, Value(40.0), Value(8.4), W9_52469, made(SHAPE(1311), {st6_52470})}; invoke(t102612, NM(2734), SITE(67570), t102613, uint32_t(5)); }); });
(void)({ const Value t102614 = p_52466; ({ const Value t102615[] = {add(add(TX(5534), get(S44_52467, NM(2735), SITE(67571))), TX(2828)), Value(62.0), Value((-7.0)), Value(6.0), W9_52469, made(SHAPE(1299), {Value(46.0)})}; invoke(t102614, NM(440), SITE(67572), t102615, uint32_t(6)); }); });
(void)({ const Value t102616 = get(self, NM(1253), SITE(67573)); ({ const Value t102617[] = {Value(function(w7330, "", 2, {clk2_51216, p_52466, W9_52469, st6_52470}, 2))}; invoke(t102616, NM(21), SITE(67574), t102617, uint32_t(1)); }); });
return undefined;
}
// function 4316
Value w7346(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_52569 = c.fn->held_()[0];  Value k_52570 = c[0]; 
return Value((equal(get(element(G.KITS_130, k_52570), NM(1136), SITE(67746)), place9_52569) || equal(get(element(G.KITS_130, k_52570), NM(1308), SITE(67747)), place9_52569)));
}
// steel 4705
Value w7389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52855 = c[0]; Value py2_52856 = c[1]; Value r4_52857 = c[2]; 
if (truthy(get(self, NM(607), SITE(68041)))) {
return TX(5798);
}
Value g_52858 = ({ const Value t103336 = get(self, NM(7), SITE(68042)); ({ const Value t103337[] = {px3_52855, Value((num(py2_52856) - num(r4_52857))), px3_52855, add(py2_52856, r4_52857)}; invoke(t103336, NM(301), SITE(68043), t103337, uint32_t(4)); }); });
(void)({ const Value t103338 = listed({listed({Value(0.0), TX(5740)}), listed({Value(0.5), TX(659)}), listed({Value(1.0), TX(4417)})}); ({ const Value t103339[] = {Value(function(w7390, "", 1, {g_52858}, 2))}; invoke(t103338, NM(21), SITE(68044), t103339, uint32_t(1)); }); });
return g_52858;
}
// function 4862
Value w7404(const Call& c) { (void)c;   const Value pitch_52953 = c.fn->held_()[0]; const double need3_52957 = num(c.fn->held_()[1]);  Value e_52958 = c[0]; 
return Value(((num(pitch_52953) * num(e_52958)) >= need3_52957));
}
// rnd5 5857
double f7505(Box* s2_53444) { 
return ((num((s2_53444->v = Value(Jmod((num(s2_53444->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// back 5956
Value w7510(const Call& c) { Globals& G = *now_; (void)c;     Value p_53481 = c[0]; Value S44_53482 = c[1]; 
(void)({ const Value t105220 = p_53481; ({ const Value t105221[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5832), TX(6443), Value(1.4)}; invoke(t105220, NM(581), SITE(69248), t105221, uint32_t(5)); }); });
(void)({ const Value t105222 = p_53481; ({ const Value t105223[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(6012)}; invoke(t105222, NM(581), SITE(69249), t105223, uint32_t(3)); }); });
(void)({ const Value t105224 = p_53481; ({ const Value t105225[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6444)}; invoke(t105224, NM(349), SITE(69250), t105225, uint32_t(4)); }); });
(void)({ const Value t105226 = p_53481; ({ const Value t105227[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6445), TX(6446)}; invoke(t105226, NM(914), SITE(69251), t105227, uint32_t(5)); }); });
(void)({ const Value t105228 = p_53481; ({ const Value t105229[] = {S44_53482, Value(85.0), made(SHAPE(1341), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6447), TX(6447), TX(6448)}), TX(6449)})}; invoke(t105228, NM(2733), SITE(69252), t105229, uint32_t(3)); }); });
(void)({ const Value t105230 = p_53481; ({ const Value t105231[] = {S44_53482, get(S44_53482, NM(24), SITE(69253)), get(S44_53482, NM(130), SITE(69254)), Value(86.0), Value(2.4), TX(6449)}; invoke(t105230, NM(1112), SITE(69255), t105231, uint32_t(6)); }); });
(void)({ const Value t105232 = p_53481; ({ const Value t105233[] = {S44_53482, Value(62.0), Value(13.5), TX(6447), made(SHAPE(1296), {({ Obj* t105234 = object(2); copyInto(t105234, G.SANS_166); t105234->put(NM(174), Value(0.14)); Value{t105234}; }), TX(6450)})}; invoke(t105232, NM(2734), SITE(69256), t105233, uint32_t(5)); }); });
(void)({ const Value t105235 = p_53481; ({ const Value t105236[] = {add(TX(5584), get(S44_53482, NM(2735), SITE(69257))), Value((-42.0)), Value(38.0), Value(8.0), TX(6451)}; invoke(t105235, NM(440), SITE(69258), t105236, uint32_t(5)); }); });
for (Walk t105237(listed({listed({Value(55.0), TX(1387)}), listed({Value(105.0), TX(1827)})})); t105237.next();) { const Value t105238 = listOf(t105237.now()); Value px3_53483 = element(t105238, 0.0); Value a2_53484 = element(t105238, 1.0);
{
double y_53485 = (equal(px3_53483, Value(55.0)) ? (-57.0) : (-40.0)); double r4_53486 = 24.0;
(void)({ const Value t105239 = p_53481; ({ const Value t105240[] = {px3_53483, Value(y_53485), Value(r4_53486), TX(6444)}; invoke(t105239, NM(349), SITE(69259), t105240, uint32_t(4)); }); });
(void)({ const Value t105241 = p_53481; ({ const Value t105242[] = {px3_53483, Value(y_53485), Value((r4_53486 - 1.2)), TX(6445), TX(6446)}; invoke(t105241, NM(914), SITE(69260), t105242, uint32_t(5)); }); });
{ double i_53487 = 0.0;
for (; (i_53487 <= 4.0); (i_53487 = (i_53487 + 1.0))) {
{
Value q2_53488 = ({ const Value t105244[] = {Value(((-70.0) + (i_53487 * 35.0)))}; call(G.clk_137, undefined, t105244, uint32_t(1)); }); double c2_53489 = std::cos(num(q2_53488)); double s2_53490 = std::sin(num(q2_53488));
(void)({ const Value t105245 = p_53481; ({ const Value t105246[] = {(equal(px3_53483, Value(55.0)) ? ((i_53487 == 4.0) ? TX(6449) : TX(6447)) : (truthy(i_53487) ? TX(6447) : TX(6449))), Value((truthy(Jmod(i_53487, 2.0)) ? 1.2 : 2.2)), add(px3_53483, Value((c2_53489 * 20.6))), Value(((y_53485 + 5.0) + (s2_53490 * 20.6))), add(px3_53483, Value((c2_53489 * 15.0))), Value(((y_53485 + 5.0) + (s2_53490 * 15.0)))}; invoke(t105245, NM(49), SITE(69261), t105246, uint32_t(6)); }); });
}
} }
(void)({ const Value t105247 = p_53481; ({ const Value t105248[] = {(equal(px3_53483, Value(55.0)) ? TX(5494) : TX(5491)), px3_53483, Value((y_53485 + 15.0)), Value(7.6), TX(6447), made(SHAPE(185), {Value(6.4)})}; invoke(t105247, NM(440), SITE(69262), t105248, uint32_t(6)); }); });
}
}
(void)({ const Value t105249 = p_53481; ({ const Value t105250[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6452), TX(6453), Value(1.4)}; invoke(t105249, NM(476), SITE(69263), t105250, uint32_t(8)); }); });
(void)({ const Value t105251 = p_53481; ({ const Value t105252[] = {TX(6362), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t105251, NM(49), SITE(69264), t105252, uint32_t(6)); }); });
return undefined;
}
// on 7648
Value w7697(const Call& c) { Globals& G = *now_; (void)c;     Value p_54381 = c[0]; Value v_54382 = c[1]; 
(void)f8(p_54381, 0.0, 0.0, 5.0, ({ Value t107555 = get(v_54382, NM(1110), SITE(71167)); (num(t107555) / num(get(v_54382, NM(2776), SITE(71168)))); }), TX(309), TX(6726));
(void)({ const Value t107556 = p_54381; ({ const Value t107557[] = {get(v_54382, NM(1110), SITE(71169)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107556, NM(2665), SITE(71170), t107557, uint32_t(5)); }); });
(void)({ const Value t107558 = p_54381; ({ const Value t107559[] = {get(G.U_21, NM(126), SITE(71171)), Value(0.0), Value(2.7), Value(1.05), TX(6239)}; invoke(t107558, NM(2777), SITE(71172), t107559, uint32_t(5)); }); });
return undefined;
}
// small 8014
Value w7733(const Call& c) { Globals& G = *now_; (void)c;     Value i_54510 = c[0]; Value C7_54511 = c[1]; 
Value q2_54512 = ({ const Value t107803 = G.minor_230; ({ const Value t107804[] = {i_54510}; invoke(t107803, NM(75), SITE(71381), t107804, uint32_t(1)); }); });
if (!truthy(q2_54512)) {
{
Value D11_54513 = ({ const Value t107805[] = {i_54510, C7_54511}; call(G.chief_236, undefined, t107805, uint32_t(2)); });
(void)({ const Value t107806 = G.minor_230; ({ const Value t107807[] = {i_54510, (q2_54512 = ({ const Value t107811 = ({ const Value t107809 = ({ const Value t107808[] = {i_54510}; call(G.norm_225, undefined, t107808, uint32_t(1)); }); ({ const Value t107810[] = {Value(function(w7734, "", 2, {D11_54513}, 2))}; invoke(t107809, NM(70), SITE(71382), t107810, uint32_t(1)); }); }); ({ const Value t107812[] = {Value(function(w7735, "", 1, {}, 2))}; invoke(t107811, NM(16), SITE(71383), t107812, uint32_t(1)); }); }))}; invoke(t107806, NM(76), SITE(71384), t107807, uint32_t(2)); }); });
}
}
return q2_54512;
}
// function 8634
Value w7806(const Call& c) { (void)c;   const Value o_54904 = c.fn->held_()[0]; const Value f3_54903 = c.fn->held_()[1];  Value a2_54905 = restArgs(c, 0); 
(void)({ Arr* t108808 = array(1); spread(t108808, a2_54905); const Value t108808r = call(o_54904, undefined, t108808->a, uint32_t(t108808->n)); keep(t108808); t108808r; });
{ try {
(void)({ const Value t108810[] = {({ const Value t108813 = ({ const Value t108811 = a2_54905; ({ const Value t108812[] = {Value(function(w7807, "", 1, {}, 2))}; invoke(t108811, NM(16), SITE(72391), t108812, uint32_t(1)); }); }); ({ const Value t108814[] = {TX(67)}; invoke(t108813, NM(17), SITE(72392), t108814, uint32_t(1)); }); })}; call(f3_54903, undefined, t108810, uint32_t(1)); });
}
 catch (Thrown& t108809) { (void)t108809; 
} }
return undefined;
}
// fields 9995
Value w7927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55397 = c[0]; 
Value q2_55398 = ({ const Value t109974[] = {Value(std::fabs(num(get(K2_55397, NM(296), SITE(73311))))), Value(9.0), Value(40.0)}; call(G.ease_267, undefined, t109974, uint32_t(3)); });
if ((!truthy(get(self, NM(1579), SITE(73312))) || less(q2_55398, Value(0.02), 0))) {
return undefined;
}
const Value t109975 = K2_55397; needObject(t109975); Value c2_55399 = get(t109975, NM(186), SITE(73313)); Value f3_55400 = get(t109975, NM(116), SITE(73314)); Value dz_55401 = get(t109975, NM(587), SITE(73315)); Value PX_55402 = get(t109975, NM(592), SITE(73316)); Value PY_55403 = get(t109975, NM(593), SITE(73317)); Value world_55404 = get(t109975, NM(500), SITE(73318)); Value s2_55405 = get(t109975, NM(103), SITE(73319)); Value L5_55406 = get(t109975, NM(207), SITE(73320)); Value css12_55407 = get(t109975, NM(555), SITE(73321)); Value mixc18_55408 = get(t109975, NM(556), SITE(73322)); Value right2_55409 = get(t109975, NM(595), SITE(73323)); Value box11_55410 = get(t109975, NM(476), SITE(73324)); Value here3_55411 = get(t109975, NM(501), SITE(73325)); Value R6_55412 = ({ Value t109976 = get(K2_55397, NM(646), SITE(73326)); element(t109976, get(here3_55411, NM(650), SITE(73327))); });
if (truthy(({ const Value t109978 = get(R6_55412, NM(487), SITE(73328)); truthy(t109978) ? t109978 : ({ const Value t109977 = get(K2_55397, NM(1592), SITE(73329)); !truthy(t109977) ? t109977 : Value(less(get(L5_55406, NM(576), SITE(73330)), Value(0.0), 0)); }); }))) {
return undefined;
}
Value leaf4_55413 = ({ const Value t109979 = K2_55397; ({ const Value t109980[] = {({ const Value t109981 = L5_55406; ({ const Value t109982[] = {({ const Value t109983 = K2_55397; ({ const Value t109984[] = {({ const Value t109987 = ({ const Value t109985 = K2_55397; ({ const Value t109986[] = {get(R6_55412, NM(1529), SITE(73331))}; invoke(t109985, NM(219), SITE(73332), t109986, uint32_t(1)); }); }); truthy(t109987) ? t109987 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t109983, NM(628), SITE(73333), t109984, uint32_t(1)); }); })}; invoke(t109981, NM(193), SITE(73334), t109982, uint32_t(1)); }); })}; invoke(t109979, NM(584), SITE(73335), t109980, uint32_t(1)); }); }); double sm_55414 = (std::fabs(num(get(K2_55397, NM(296), SITE(73336)))) * 0.034); Value z0_55415 = add(get(K2_55397, NM(1593), SITE(73337)), Value(2.2)); Value cx_55416 = ({ const Value t109988[] = {s2_55405, Value(1000000000.0)}; call(PX_55402, undefined, t109988, uint32_t(2)); });
for (Walk t109989(listed({Value(0.0), Value(1.0)})); t109989.next();) { Value two11_55417 = t109989.now();
{
(void)({ const Value t109990 = c2_55399; invoke(t109990, NM(119), SITE(73338), nullptr, uint32_t(0)); });
{ Value e_55418 = two11_55417;
for (; less(e_55418, Value(8.0), 0); (void)(e_55418 = add(e_55418, Value(2.0)))) {
{
Value z_55419 = ({ Value t109993 = add(z0_55415, Value((num(e_55418) * 1.9))); add(t109993, Value((({ Value t109992 = e_55418; (num(t109992) * num(e_55418)); }) * 0.12))); }); double gap3_55420 = (5.3 + (num(e_55418) * 0.9)); double k_55421 = (num(add(z_55419, dz_55401)) / num(f3_55400)); double a2_55422 = (num(s2_55405) - ((num(cx_55416) - num(get(box11_55410, NM(7), SITE(73339)))) * k_55421)); Value b_55423 = add(s2_55405, Value(((num(right2_55409) - num(cx_55416)) * k_55421)));
{ double i_55424 = (std::floor(((a2_55422 - sm_55414) / gap3_55420)) - 1.0);
for (; ({ double t109995 = (i_55424 * gap3_55420); less(Value(t109995), add(b_55423, Value(sm_55414)), 0); }); (i_55424 = (i_55424 + 1.0))) {
{
Value r4_55425 = ({ const Value t109996[] = {get(world_55404, NM(492), SITE(73340)), add(Value(1580.0), e_55418), Value(i_55424)}; call(G.hash_268, undefined, t109996, uint32_t(3)); });
if (less(r4_55425, Value(0.66), 1)) {
continue;
}
double X_55426 = (({ double t109997 = i_55424; (t109997 + (num(r4_55425) / 0.66)); }) * gap3_55420); double l_55427 = (0.3 + (sm_55414 * (0.5 + (0.8 * num(({ const Value t109998[] = {get(world_55404, NM(492), SITE(73341)), add(Value(1590.0), e_55418), Value(i_55424)}; call(G.hash_268, undefined, t109998, uint32_t(3)); }))))));
if ((!truthy(Jmod(i_55424, 5.0)) && !truthy(({ const Value t109999 = self; ({ const Value t110000[] = {K2_55397, Value(X_55426)}; invoke(t109999, NM(137), SITE(73342), t110000, uint32_t(2)); }); })))) {
continue;
}
(void)({ const Value t110001 = c2_55399; ({ const Value t110002[] = {({ const Value t110003[] = {Value((X_55426 - l_55427)), z_55419}; call(PX_55402, undefined, t110003, uint32_t(2)); }), ({ const Value t110004[] = {({ const Value t110005 = world_55404; ({ const Value t110006[] = {Value((X_55426 - l_55427))}; invoke(t110005, NM(42), SITE(73343), t110006, uint32_t(1)); }); }), z_55419}; call(PY_55403, undefined, t110004, uint32_t(2)); })}; invoke(t110001, NM(326), SITE(73344), t110002, uint32_t(2)); }); });
(void)({ const Value t110007 = c2_55399; ({ const Value t110008[] = {({ const Value t110009[] = {Value((X_55426 + l_55427)), z_55419}; call(PX_55402, undefined, t110009, uint32_t(2)); }), ({ const Value t110010[] = {({ const Value t110011 = world_55404; ({ const Value t110012[] = {Value((X_55426 + l_55427))}; invoke(t110011, NM(42), SITE(73345), t110012, uint32_t(1)); }); }), z_55419}; call(PY_55403, undefined, t110010, uint32_t(2)); })}; invoke(t110007, NM(276), SITE(73346), t110008, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t110017 = ({ const Value t110013[] = {(truthy(two11_55417) ? ({ const Value t110014[] = {leaf4_55413, G.WHITE_319, Value((0.16 * num(get(L5_55406, NM(576), SITE(73347)))))}; call(mixc18_55408, undefined, t110014, uint32_t(3)); }) : ({ const Value t110015[] = {leaf4_55413, G.BLACK_318, Value(0.45)}; call(mixc18_55408, undefined, t110015, uint32_t(3)); })), Value(({ double t110016 = ((truthy(two11_55417) ? 0.34 : 0.5) * num(q2_55398)); (t110016 * (0.35 + (0.65 * num(get(L5_55406, NM(576), SITE(73348)))))); }))}; call(css12_55407, undefined, t110013, uint32_t(2)); }); set(c2_55399, NM(289), t110017, SITE(73349)); t110017; });
(void)({ const double t110018 = 1.2; set(c2_55399, NM(290), Value(t110018), SITE(73350)); t110018; });
(void)({ const Value t110019 = c2_55399; invoke(t110019, NM(291), SITE(73351), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 11337
Value w8079(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56147 = c.fn->held_()[0]; const Value o_56148 = c.fn->held_()[1];  Value q2_56149 = c[0]; Value i_56150 = c[1]; 
if (((!truthy(element(q2_56149, 2.0)) || !truthy(i_56150)) || equal(i_56150, Value((num(lengthOf(p_56147, SITE(73953))) - 1.0))))) {
return ({ const Value t111269 = o_56148; ({ const Value t111270[] = {listed({element(q2_56149, 0.0), element(q2_56149, 1.0)})}; invoke(t111269, NM(2), SITE(73954), t111270, uint32_t(1)); }); });
}
Value a2_56152 = f8080(element(p_56147, (num(i_56150) - 1.0)), q2_56149); Value b_56153 = f8080(element(p_56147, add(i_56150, Value(1.0))), q2_56149);
if ((equal(i_56150, Value((num(lengthOf(p_56147, SITE(73955))) - 2.0))) && !truthy(element(element(p_56147, add(i_56150, Value(1.0))), 0.0)))) {
{
Value h4_56157 = element(element(p_56147, add(i_56150, Value(1.0))), 1.0);
{ double t_56160 = 0.0;
for (; (t_56160 < 1.01); (void)(t_56160 = (t_56160 + 0.2))) {
(void)({ const Value t111272 = o_56148; ({ const Value t111273[] = {listed({({ const Value t111274[] = {Value(({ double t111281 = ({ double t111278 = ({ Value t111275 = element(a2_56152, 0.0); (num(t111275) * Jpow((1.0 - t_56160), 2.0)); }); (t111278 + ({ double t111277 = ({ double t111276 = (2.0 * num(element(q2_56149, 0.0))); (t111276 * t_56160); }); (t111277 * (1.0 - t_56160)); })); }); (t111281 + ({ double t111280 = ({ Value t111279 = element(b_56153, 0.0); (num(t111279) * t_56160); }); (t111280 * t_56160); })); }))}; call(G.N2_442, undefined, t111274, uint32_t(1)); }), ({ const Value t111282[] = {Value(({ double t111289 = ({ double t111286 = ({ Value t111283 = element(a2_56152, 1.0); (num(t111283) * Jpow((1.0 - t_56160), 2.0)); }); (t111286 + ({ double t111285 = ({ double t111284 = (2.0 * num(element(q2_56149, 1.0))); (t111284 * t_56160); }); (t111285 * (1.0 - t_56160)); })); }); (t111289 + ({ double t111288 = ({ Value t111287 = element(b_56153, 1.0); (num(t111287) * t_56160); }); (t111288 * t_56160); })); }))}; call(G.N2_442, undefined, t111282, uint32_t(1)); })})}; invoke(t111272, NM(2), SITE(73956), t111273, uint32_t(1)); }); });
} }
const Value t111290 = listOf(element(o_56148, (num(lengthOf(o_56148, SITE(73957))) - 1.0))); Value x_56158 = element(t111290, 0.0); Value y_56159 = element(t111290, 1.0);
for (Walk t111291(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111291.next();) { Value t_56161 = t111291.now();
(void)({ const Value t111292 = o_56148; ({ const Value t111293[] = {listed({({ const Value t111294[] = {Value((num(x_56158) * num(t_56161)))}; call(G.N2_442, undefined, t111294, uint32_t(1)); }), ({ const Value t111295[] = {Value((num(h4_56157) - (((num(h4_56157) - num(y_56159)) * num(t_56161)) * num(t_56161))))}; call(G.N2_442, undefined, t111295, uint32_t(1)); })})}; invoke(t111292, NM(2), SITE(73958), t111293, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56162 = 0.0;
for (; (t_56162 < 1.01); (void)(t_56162 = (t_56162 + 0.2))) {
(void)({ const Value t111297 = o_56148; ({ const Value t111298[] = {listed({({ const Value t111299[] = {Value(({ double t111306 = ({ double t111303 = ({ Value t111300 = element(a2_56152, 0.0); (num(t111300) * Jpow((1.0 - t_56162), 2.0)); }); (t111303 + ({ double t111302 = ({ double t111301 = (2.0 * num(element(q2_56149, 0.0))); (t111301 * t_56162); }); (t111302 * (1.0 - t_56162)); })); }); (t111306 + ({ double t111305 = ({ Value t111304 = element(b_56153, 0.0); (num(t111304) * t_56162); }); (t111305 * t_56162); })); }))}; call(G.N2_442, undefined, t111299, uint32_t(1)); }), ({ const Value t111307[] = {Value(({ double t111314 = ({ double t111311 = ({ Value t111308 = element(a2_56152, 1.0); (num(t111308) * Jpow((1.0 - t_56162), 2.0)); }); (t111311 + ({ double t111310 = ({ double t111309 = (2.0 * num(element(q2_56149, 1.0))); (t111309 * t_56162); }); (t111310 * (1.0 - t_56162)); })); }); (t111314 + ({ double t111313 = ({ Value t111312 = element(b_56153, 1.0); (num(t111312) * t_56162); }); (t111313 * t_56162); })); }))}; call(G.N2_442, undefined, t111307, uint32_t(1)); })})}; invoke(t111297, NM(2), SITE(73959), t111298, uint32_t(1)); }); });
} }
return undefined;
}
// below 11426
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56180 = c[0]; Value w_56181 = c[1]; Value y_56182 = c[2]; Value t111357 = c[3]; if (t111357.undef()) t111357 = Value(12.0); Value h4_56183 = t111357; 
(void)({ const Value t111358 = P15_56180; ({ const Value t111359[] = {({ const Value t111360[] = {Value((-num(w_56181))), y_56182, w_56181, add(add(y_56182, h4_56183), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111360, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111358, NM(116), SITE(73986), t111359, uint32_t(2)); }); });
return undefined;
}
// lid 12465
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56386 = c[0]; 
(void)({ const Value t112279 = P15_56386; ({ const Value t112280[] = {({ const Value t112281[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112281, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112279, NM(116), SITE(74255), t112280, uint32_t(3)); }); });
(void)({ const Value t112282 = P15_56386; ({ const Value t112283[] = {({ const Value t112284[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112284, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112282, NM(116), SITE(74256), t112283, uint32_t(3)); }); });
(void)({ const Value t112285 = P15_56386; ({ const Value t112286[] = {({ const Value t112287[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112287, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112285, NM(116), SITE(74257), t112286, uint32_t(3)); }); });
return undefined;
}
// back 13666
Value w8255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56576 = c[0]; 
(void)f125(P15_56576, MISSING);
(void)({ const Value t113655 = P15_56576; ({ const Value t113656[] = {({ const Value t113657[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx3_445, undefined, t113657, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t113655, NM(116), SITE(74641), t113656, uint32_t(2)); }); });
(void)({ const Value t113658 = P15_56576; ({ const Value t113659[] = {({ const Value t113660[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx3_445, undefined, t113660, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t113658, NM(116), SITE(74642), t113659, uint32_t(2)); }); });
(void)({ const Value t113661 = P15_56576; ({ const Value t113662[] = {({ const Value t113663[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_445, undefined, t113663, uint32_t(5)); }), TX(129)}; invoke(t113661, NM(129), SITE(74643), t113662, uint32_t(2)); }); });
(void)f118(P15_56576, 132.0, undefined);
(void)({ const Value t113664[] = {P15_56576, Value(116.0), Value(126.0)}; call(G.tops_524, undefined, t113664, uint32_t(3)); });
return undefined;
}
// lid 14843
Value w8342(const Call& c) { (void)c;     Value P15_56795 = c[0]; 
(void)({ const Value t114843 = P15_56795; ({ const Value t114844[] = {TX(7156), TX(165), Value(0.9)}; invoke(t114843, NM(116), SITE(75016), t114844, uint32_t(3)); }); });
return undefined;
}
// first 15436
Value w8376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56931 = c[0]; Value back6_56932 = c[1]; 
(void)({ const Value t115622 = P15_56931; ({ const Value t115623[] = {({ const Value t115624[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx3_445, undefined, t115624, uint32_t(5)); }), TX(152)}; invoke(t115622, NM(129), SITE(75343), t115623, uint32_t(2)); }); });
(void)({ const Value t115625 = P15_56931; ({ const Value t115626[] = {TX(7216), Value(0.7), TX(70), Value(0.4)}; invoke(t115625, NM(128), SITE(75344), t115626, uint32_t(4)); }); });
if (!truthy(back6_56932)) {
{
(void)({ const Value t115627 = P15_56931; ({ const Value t115628[] = {({ const Value t115629[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx3_445, undefined, t115629, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115627, NM(116), SITE(75345), t115628, uint32_t(2)); }); });
(void)({ Value t115630 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115631 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56931, Value(0.0), Value(160.0), 1.0, t115630, t115631, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t115632 = P15_56931; ({ const Value t115633[] = {({ const Value t115634[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx3_445, undefined, t115634, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t115632, NM(129), SITE(75346), t115633, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t115635 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t115636 = listed({Value(150.0), Value(108.0), Value(84.0)}); f108(P15_56931, Value(0.0), Value(160.0), 1.0, t115635, t115636, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_56934 = ({ const Value t115637[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx3_445, undefined, t115637, uint32_t(5)); });
(void)({ const Value t115638 = P15_56931; ({ const Value t115639[] = {d_56934, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t115638, NM(116), SITE(75347), t115639, uint32_t(2)); }); });
(void)({ const Value t115640 = P15_56931; ({ const Value t115641[] = {d_56934, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115640, NM(127), SITE(75348), t115641, uint32_t(4)); }); });
(void)({ const Value t115642 = P15_56931; ({ const Value t115643[] = {d_56934, Value(0.6), TX(70), Value(0.7)}; invoke(t115642, NM(117), SITE(75349), t115643, uint32_t(4)); }); });
}
}
Value r4_56933 = ({ const Value t115644[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan_447, undefined, t115644, uint32_t(7)); });
(void)({ const Value t115645 = P15_56931; ({ const Value t115646[] = {r4_56933, TX(165)}; invoke(t115645, NM(116), SITE(75350), t115646, uint32_t(2)); }); });
(void)({ const Value t115647 = P15_56931; ({ const Value t115648[] = {r4_56933, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t115647, NM(127), SITE(75351), t115648, uint32_t(4)); }); });
(void)({ const Value t115649 = P15_56931; ({ const Value t115650[] = {r4_56933, Value(0.5), TX(70), Value(0.5)}; invoke(t115649, NM(117), SITE(75352), t115650, uint32_t(4)); }); });
return undefined;
}
// face 15752
Value w8405(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56993 = c[0]; 
(void)({ const Value t115930 = P15_56993; ({ const Value t115931[] = {({ const Value t115932[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115932, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115930, NM(116), SITE(75433), t115931, uint32_t(3)); }); });
return undefined;
}
// nose 15965
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57029 = c[0]; 
Value d_57030 = ({ const Value t116177[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx3_445, undefined, t116177, uint32_t(5)); });
(void)({ const Value t116178 = P15_57029; ({ const Value t116179[] = {d_57030, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t116178, NM(116), SITE(75503), t116179, uint32_t(2)); }); });
(void)({ const Value t116180 = P15_57029; ({ const Value t116181[] = {d_57030, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116180, NM(127), SITE(75504), t116181, uint32_t(4)); }); });
(void)({ const Value t116182 = P15_57029; ({ const Value t116183[] = {d_57030, Value(0.6), TX(70), Value(0.8)}; invoke(t116182, NM(117), SITE(75505), t116183, uint32_t(4)); }); });
(void)({ const Value t116184 = P15_57029; ({ const Value t116185[] = {({ const Value t116186[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov3_446, undefined, t116186, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t116184, NM(129), SITE(75506), t116185, uint32_t(2)); }); });
(void)({ const Value t116187 = P15_57029; ({ const Value t116188[] = {({ const Value t116189[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov3_446, undefined, t116189, uint32_t(3)); }), TX(92), Value(0.8)}; invoke(t116187, NM(129), SITE(75507), t116188, uint32_t(3)); }); });
(void)({ const Value t116190[] = {P15_57029, TX(117), ({ const Value t116191[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_445, undefined, t116191, uint32_t(5)); })}; call(G.strip_564, undefined, t116190, uint32_t(3)); });
(void)({ const Value t116192[] = {P15_57029, TX(143), ({ const Value t116193[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_445, undefined, t116193, uint32_t(5)); })}; call(G.strip_564, undefined, t116192, uint32_t(3)); });
return undefined;
}
// m 16261
Value w8454(const Call& c) { Globals& G = *now_; (void)c;     Value t_57084 = c[0]; 
return ({ const Value t116453[] = {add(TX(249), t_57084), Value(function(w8455, "", 0, {t_57084}, 2))}; call(G.memo_573, undefined, t116453, uint32_t(2)); });
}
// draw 17657
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57420 = c[0]; 
(void)({ const Value t119413 = P15_57420; ({ const Value t119414[] = {({ const Value t119415[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ring_579, undefined, t119415, uint32_t(3)); }), Value(3.0), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t119413, NM(117), SITE(76609), t119414, uint32_t(4)); }); });
(void)({ const Value t119416 = P15_57420; ({ const Value t119417[] = {({ const Value t119418[] = {Value(0.0), Value(0.0), Value(19.9)}; call(G.ring_579, undefined, t119418, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.55)}; invoke(t119416, NM(117), SITE(76610), t119417, uint32_t(4)); }); });
(void)({ const Value t119419 = P15_57420; ({ const Value t119420[] = {({ const Value t119421[] = {Value(0.0), Value(0.0), Value(18.0)}; call(G.ring_579, undefined, t119421, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t119419, NM(117), SITE(76611), t119420, uint32_t(4)); }); });
for (Walk t119422(listed({Value(30.0), Value(150.0), Value(270.0)})); t119422.next();) { Value a2_57421 = t119422.now();
{
double v_57422 = ((num(a2_57421) * M_PI) / 180.0); double c2_57423 = std::cos(v_57422); double t_57424 = std::sin(v_57422);
Value d_57426 = ({ const Value t119423[] = {glue({f8505(4.0, 2.9, c2_57423, t_57424), TX(67), f8505(18.6, 2.0, c2_57423, t_57424), TX(67), f8505(18.6, (-2.0), c2_57423, t_57424), TX(67), f8505(4.0, (-2.9), c2_57423, t_57424), TX(7611)})}; call(G.s_576, undefined, t119423, uint32_t(1)); });
(void)({ const Value t119424 = P15_57420; ({ const Value t119425[] = {d_57426, listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119424, NM(116), SITE(76612), t119425, uint32_t(2)); }); });
(void)({ const Value t119426 = P15_57420; ({ const Value t119427[] = {d_57426, Value(0.3), TX(70), Value(0.6)}; invoke(t119426, NM(117), SITE(76613), t119427, uint32_t(4)); }); });
for (Walk t119428(listed({listed({Value(8.6), Value(1.25)}), listed({Value(12.0), Value(1.1)}), listed({Value(15.2), Value(0.95)})})); t119428.next();) { const Value t119429 = listOf(t119428.now()); Value r4_57429 = element(t119429, 0.0); Value o_57430 = element(t119429, 1.0);
(void)({ const Value t119430 = P15_57420; ({ const Value t119431[] = {({ const Value t119432[] = {Value((c2_57423 * num(r4_57429))), Value((t_57424 * num(r4_57429))), o_57430}; call(G.ring_579, undefined, t119432, uint32_t(3)); }), TX(70)}; invoke(t119430, NM(116), SITE(76614), t119431, uint32_t(2)); }); });
}
}
}
(void)({ const Value t119433 = P15_57420; ({ const Value t119434[] = {({ const Value t119435[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119435, uint32_t(3)); }), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t119433, NM(116), SITE(76615), t119434, uint32_t(2)); }); });
(void)({ const Value t119436 = P15_57420; ({ const Value t119437[] = {({ const Value t119438[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t119438, uint32_t(3)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t119436, NM(117), SITE(76616), t119437, uint32_t(4)); }); });
{ double i_57431 = 0.0;
for (; (i_57431 < 6.0); (i_57431 = (i_57431 + 1.0))) {
(void)({ const Value t119440 = P15_57420; ({ const Value t119441[] = {({ const Value t119442[] = {Value((std::cos((i_57431 * 1.047)) * 4.4)), Value((std::sin((i_57431 * 1.047)) * 4.4)), Value(0.5)}; call(G.ring_579, undefined, t119442, uint32_t(3)); }), TX(70)}; invoke(t119440, NM(116), SITE(76617), t119441, uint32_t(2)); }); });
} }
(void)({ const Value t119443 = P15_57420; ({ const Value t119444[] = {({ const Value t119445[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.ring_579, undefined, t119445, uint32_t(3)); }), TX(70)}; invoke(t119443, NM(116), SITE(76618), t119444, uint32_t(2)); }); });
(void)({ const Value t119446 = P15_57420; ({ const Value t119447[] = {({ const Value t119448[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ring_579, undefined, t119448, uint32_t(3)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t119446, NM(117), SITE(76619), t119447, uint32_t(4)); }); });
return undefined;
}
// bonnet 17815
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57462 = c[0]; 
Value T6_57463 = ({ const Value t119723[] = {TX(7937)}; call(G.s_576, undefined, t119723, uint32_t(1)); }); Value G22_57464 = ({ const Value t119724[] = {TX(7938)}; call(G.s_576, undefined, t119724, uint32_t(1)); });
for (Walk t119725(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t119725.next();) { const Value t119726 = listOf(t119725.now()); Value a2_57466 = element(t119726, 0.0); Value b_57467 = element(t119726, 1.0); Value c2_57468 = element(t119726, 2.0); Value d_57469 = element(t119726, 3.0); Value w_57470 = element(t119726, 4.0);
{
(void)({ const Value t119727 = P15_57462; ({ const Value t119728[] = {glue({TX(89), a2_57466, TX(1), b_57467, TX(69), c2_57468, TX(1), d_57469}), w_57470, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119727, NM(128), SITE(76722), t119728, uint32_t(4)); }); });
(void)({ const Value t119729 = P15_57462; ({ const Value t119730[] = {glue({TX(89), a2_57466, TX(1), add(b_57467, Value((num(w_57470) * 0.25))), TX(69), c2_57468, TX(1), add(d_57469, Value((num(w_57470) * 0.25)))}), Value((num(w_57470) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t119729, NM(128), SITE(76723), t119730, uint32_t(4)); }); });
}
}
(void)({ const Value t119731 = P15_57462; ({ const Value t119732[] = {G22_57464, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119731, NM(129), SITE(76724), t119732, uint32_t(2)); }); });
(void)({ const Value t119733 = P15_57462; ({ const Value t119734[] = {T6_57463, TX(154)}; invoke(t119733, NM(129), SITE(76725), t119734, uint32_t(2)); }); });
(void)({ const Value t119735 = P15_57462; ({ const Value t119736[] = {T6_57463, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t119735, NM(135), SITE(76726), t119736, uint32_t(4)); }); });
for (Walk t119737(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t119737.next();) { Value x_57471 = t119737.now();
(void)({ const Value t119738 = P15_57462; ({ const Value t119739[] = {glue({TX(89), x_57471, TX(7939)}), Value(0.6), TX(70), Value(0.85)}; invoke(t119738, NM(128), SITE(76727), t119739, uint32_t(4)); }); });
}
(void)({ const Value t119740 = P15_57462; ({ const Value t119741[] = {({ const Value t119742[] = {TX(7940)}; call(G.s_576, undefined, t119742, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t119740, NM(128), SITE(76728), t119741, uint32_t(4)); }); });
Value N8_57465 = ({ const Value t119743[] = {TX(7941)}; call(G.m_577, undefined, t119743, uint32_t(1)); });
(void)({ const Value t119744 = P15_57462; ({ const Value t119745[] = {N8_57465}; invoke(t119744, NM(116), SITE(76729), t119745, uint32_t(1)); }); });
(void)({ const Value t119746 = P15_57462; ({ const Value t119747[] = {N8_57465, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119746, NM(127), SITE(76730), t119747, uint32_t(4)); }); });
(void)({ const Value t119748 = P15_57462; ({ const Value t119749[] = {N8_57465, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.45)}), listed({Value(0.25), TX(1971), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1971), Value(0.04)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t119748, NM(131), SITE(76731), t119749, uint32_t(4)); }); });
(void)({ const Value t119750 = P15_57462; ({ const Value t119751[] = {({ const Value t119752[] = {TX(7942)}; call(G.s_576, undefined, t119752, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t119750, NM(117), SITE(76732), t119751, uint32_t(4)); }); });
(void)({ const Value t119753 = P15_57462; ({ const Value t119754[] = {TX(7943), Value(0.5), TX(70), Value(0.9)}; invoke(t119753, NM(117), SITE(76733), t119754, uint32_t(4)); }); });
return undefined;
}
// make2 23543
Value w8631(const Call& c) { (void)c;     Value s2_57958 = c[0]; Value ax2_57959 = c[1]; Value voids_57960 = c[2]; 
if (!truthy(s2_57958)) {
return null;
}
Value p_57961 = construct(global(NM(274), SITE(77485)), nullptr, uint32_t(0));
for (Walk t121527((truthy(({ const Value t121528 = global(NM(122), SITE(77486)); ({ const Value t121529[] = {s2_57958}; invoke(t121528, NM(785), SITE(77487), t121529, uint32_t(1)); }); })) ? s2_57958 : listed({s2_57958}))); t121527.next();) { Value q2_57962 = t121527.now();
(void)f239(p_57961, q2_57962, ax2_57959, voids_57960);
}
return p_57961;
}
// headOf 23959
Value w8648(const Call& c) { (void)c;     Value d_58025 = c[0]; 
return ({ const Value t121632 = ({ const Value t121630 = get(f185(({ const Value t121629 = get(d_58025, NM(311), SITE(77527)); truthy(t121629) ? t121629 : get(d_58025, NM(362), SITE(77528)); })), NM(255), SITE(77529)); ({ const Value t121631[] = {Value(0.0), Value(2.0)}; invoke(t121630, NM(74), SITE(77530), t121631, uint32_t(2)); }); }); ({ const Value t121633[] = {Value(function(w8649, "", 1, {}, 2))}; invoke(t121632, NM(16), SITE(77531), t121633, uint32_t(1)); }); });
}
// function 23999
Value w8661(const Call& c) { (void)c;     Value a2_58048 = c[0]; 
return element(a2_58048, 1.0);
}
// pane2 25458
Value w8715(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58203 = c[0]; Value frame5_58204 = c[1]; Value glass3_58205 = c[2]; Value y02_58206 = c[3]; Value y12_58207 = c[4]; 
(void)({ const Value t121992 = P15_58203; ({ const Value t121993[] = {frame5_58204, TX(70)}; invoke(t121992, NM(116), SITE(77722), t121993, uint32_t(2)); }); });
(void)({ const Value t121994 = P15_58203; ({ const Value t121995[] = {glass3_58205, y02_58206, y12_58207, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(273)}), listed({Value(1.0), G.PANE2_745})})}; invoke(t121994, NM(127), SITE(77723), t121995, uint32_t(4)); }); });
return undefined;
}
// bonnet 26842
Value w8770(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58475 = c[0]; 
Value b_58476 = ({ const Value t124929[] = {TX(8757)}; call(G.shut_739, undefined, t124929, uint32_t(1)); });
(void)({ const Value t124930 = P15_58475; ({ const Value t124931[] = {b_58476, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124930, NM(127), SITE(78689), t124931, uint32_t(4)); }); });
(void)({ const Value t124932 = P15_58475; ({ const Value t124933[] = {({ const Value t124934[] = {TX(8758)}; call(G.run2_740, undefined, t124934, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124932, NM(117), SITE(78690), t124933, uint32_t(4)); }); });
(void)({ const Value t124935 = P15_58475; ({ const Value t124936[] = {({ const Value t124937[] = {TX(8759)}; call(G.run2_740, undefined, t124937, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124935, NM(117), SITE(78691), t124936, uint32_t(4)); }); });
(void)({ const Value t124938 = P15_58475; ({ const Value t124939[] = {({ const Value t124940[] = {TX(8760)}; call(G.run2_740, undefined, t124940, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124938, NM(117), SITE(78692), t124939, uint32_t(4)); }); });
return undefined;
}
// front 30356
Value w8950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59350 = c[0]; 
(void)({ const Value t130188 = P15_59350; ({ const Value t130189[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t130188, NM(150), SITE(80715), t130189, uint32_t(3)); }); });
(void)({ const Value t130190 = P15_59350; ({ const Value t130191[] = {TX(9732), TX(70)}; invoke(t130190, NM(116), SITE(80716), t130191, uint32_t(2)); }); });
Value O2_59351 = ({ const Value t130192[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull2_835, undefined, t130192, uint32_t(1)); });
(void)({ const Value t130193[] = {P15_59350, O2_59351, Value(80.0), Value(121.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t130193, uint32_t(5)); });
(void)({ const Value t130194[] = {P15_59350, ({ const Value t130195[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull2_835, undefined, t130195, uint32_t(1)); }), ({ const Value t130196[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull2_835, undefined, t130196, uint32_t(1)); }), Value(84.0), Value(114.0)}; call(G.pane4_840, undefined, t130194, uint32_t(5)); });
(void)({ const Value t130197 = P15_59350; ({ const Value t130198[] = {TX(9733), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t130197, NM(129), SITE(80717), t130198, uint32_t(2)); }); });
(void)({ const Value t130199 = P15_59350; ({ const Value t130200[] = {TX(9734), Value(0.8), TX(116), Value(0.85)}; invoke(t130199, NM(128), SITE(80718), t130200, uint32_t(4)); }); });
(void)({ const Value t130201 = P15_59350; ({ const Value t130202[] = {TX(9735), Value(0.8), TX(116), Value(0.7)}; invoke(t130201, NM(117), SITE(80719), t130202, uint32_t(4)); }); });
(void)({ const Value t130203 = P15_59350; ({ const Value t130204[] = {TX(9736), TX(70)}; invoke(t130203, NM(129), SITE(80720), t130204, uint32_t(2)); }); });
(void)({ const Value t130205 = P15_59350; ({ const Value t130206[] = {TX(9737), Value(0.7), TX(128)}; invoke(t130205, NM(117), SITE(80721), t130206, uint32_t(3)); }); });
(void)({ const Value t130207 = P15_59350; ({ const Value t130208[] = {TX(9738), Value(0.7), TX(128)}; invoke(t130207, NM(117), SITE(80722), t130208, uint32_t(3)); }); });
(void)({ const Value t130209 = P15_59350; ({ const Value t130210[] = {({ const Value t130211[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull2_835, undefined, t130211, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t130209, NM(127), SITE(80723), t130210, uint32_t(4)); }); });
(void)({ const Value t130212[] = {P15_59350, TX(9739), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1971), Value(0.0)}), listed({Value(0.45), TX(1971), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.2)})})}; call(G.side3_843, undefined, t130212, uint32_t(5)); });
(void)({ const Value t130213 = P15_59350; ({ const Value t130214[] = {TX(9740), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130213, NM(135), SITE(80724), t130214, uint32_t(4)); }); });
(void)({ const Value t130215 = P15_59350; ({ const Value t130216[] = {TX(9741), Value(0.4), TX(123), Value(0.7)}; invoke(t130215, NM(117), SITE(80725), t130216, uint32_t(4)); }); });
(void)({ const Value t130217 = P15_59350; ({ const Value t130218[] = {TX(9742), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t130217, NM(127), SITE(80726), t130218, uint32_t(4)); }); });
(void)({ const Value t130219 = P15_59350; ({ const Value t130220[] = {TX(9742), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(0.14), TX(1971), Value(0.4)}), listed({Value(0.4), TX(1971), Value(0.0)}), listed({Value(0.6), TX(1971), Value(0.0)}), listed({Value(0.86), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t130219, NM(131), SITE(80727), t130220, uint32_t(4)); }); });
(void)({ const Value t130221 = P15_59350; ({ const Value t130222[] = {({ const Value t130223[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_838, undefined, t130223, uint32_t(4)); }), TX(116)}; invoke(t130221, NM(129), SITE(80728), t130222, uint32_t(2)); }); });
(void)({ const Value t130224 = P15_59350; ({ const Value t130225[] = {TX(9743), Value(0.5), TX(116), Value(0.9)}; invoke(t130224, NM(128), SITE(80729), t130225, uint32_t(4)); }); });
for (Walk t130226(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t130226.next();) { const Value t130227 = listOf(t130226.now()); Value x_59352 = element(t130227, 0.0); Value y_59353 = element(t130227, 1.0);
{
(void)({ const Value t130228 = P15_59350; ({ const Value t130229[] = {glue({TX(89), Value((num(x_59352) - 9.0)), TX(1), add(y_59353, Value(2.6)), TX(69), add(x_59352, Value(9.0)), TX(1), add(y_59353, Value(2.6)), TX(124), add(x_59352, Value(9.0)), TX(1), Value((num(y_59353) - 3.6)), TX(67), Value((num(x_59352) - 9.0)), TX(1), Value((num(y_59353) - 3.6)), TX(67), Value((num(x_59352) - 9.0)), TX(1), add(y_59353, Value(2.6))}), Value(0.35), TX(123), Value(0.65)}; invoke(t130228, NM(117), SITE(80730), t130229, uint32_t(4)); }); });
(void)({ const Value t130230 = P15_59350; ({ const Value t130231[] = {({ const Value t130232[] = {x_59352, Value((num(y_59353) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_838, undefined, t130232, uint32_t(4)); }), TX(116)}; invoke(t130230, NM(116), SITE(80731), t130231, uint32_t(2)); }); });
}
}
(void)({ const Value t130233 = P15_59350; ({ const Value t130234[] = {TX(9744), Value(0.35), TX(123), Value(0.6)}; invoke(t130233, NM(117), SITE(80732), t130234, uint32_t(4)); }); });
(void)({ const Value t130235 = P15_59350; ({ const Value t130236[] = {({ const Value t130237[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_838, undefined, t130237, uint32_t(4)); }), TX(116)}; invoke(t130235, NM(116), SITE(80733), t130236, uint32_t(2)); }); });
(void)({ const Value t130238 = P15_59350; ({ const Value t130239[] = {({ const Value t130240[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_838, undefined, t130240, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t130238, NM(129), SITE(80734), t130239, uint32_t(3)); }); });
(void)({ const Value t130241 = P15_59350; ({ const Value t130242[] = {({ const Value t130243[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130243, uint32_t(4)); }), TX(116)}; invoke(t130241, NM(129), SITE(80735), t130242, uint32_t(2)); }); });
(void)({ const Value t130244 = P15_59350; ({ const Value t130245[] = {({ const Value t130246[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_838, undefined, t130246, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(128), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130244, NM(135), SITE(80736), t130245, uint32_t(4)); }); });
(void)({ const Value t130247 = P15_59350; ({ const Value t130248[] = {({ const Value t130249[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130249, uint32_t(4)); }), TX(281)}; invoke(t130247, NM(129), SITE(80737), t130248, uint32_t(2)); }); });
(void)({ const Value t130250 = P15_59350; ({ const Value t130251[] = {({ const Value t130252[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_838, undefined, t130252, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(113), Value(0.25)}), listed({Value(0.35), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t130250, NM(135), SITE(80738), t130251, uint32_t(4)); }); });
(void)({ const Value t130253[] = {P15_59350, Value(61.2), Value(58.8), Value(8.2), TX(117)}; call(G.glassRound_845, undefined, t130253, uint32_t(5)); });
(void)({ const Value t130254 = P15_59350; ({ const Value t130255[] = {TX(9745), TX(92), Value(0.4)}; invoke(t130254, NM(129), SITE(80739), t130255, uint32_t(3)); }); });
(void)({ const Value t130256 = P15_59350; ({ const Value t130257[] = {({ const Value t130258[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130258, uint32_t(4)); }), TX(116)}; invoke(t130256, NM(116), SITE(80740), t130257, uint32_t(2)); }); });
(void)({ const Value t130259 = P15_59350; ({ const Value t130260[] = {({ const Value t130261[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_838, undefined, t130261, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130259, NM(127), SITE(80741), t130260, uint32_t(4)); }); });
(void)({ const Value t130262 = P15_59350; ({ const Value t130263[] = {({ const Value t130264[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_838, undefined, t130264, uint32_t(4)); }), TX(70)}; invoke(t130262, NM(116), SITE(80742), t130263, uint32_t(2)); }); });
{ double x_59354 = (-23.6);
for (; (x_59354 < 25.0); (void)(x_59354 = (x_59354 + 1.9))) {
{
double h4_59355 = ((6.0 * std::sqrt((1.0 - Jpow((x_59354 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t130266 = P15_59350; ({ const Value t130267[] = {glue({TX(89), Value(x_59354), TX(1), Value((39.8 - h4_59355)), TX(69), Value(x_59354), TX(1), Value((39.8 + h4_59355))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130266, NM(117), SITE(80743), t130267, uint32_t(4)); }); });
}
} }
for (Walk t130268(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t130268.next();) { Value y_59356 = t130268.now();
{
double h4_59357 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_59356) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t130269 = P15_59350; ({ const Value t130270[] = {glue({TX(89), Value((-h4_59357)), TX(1), y_59356, TX(69), Value(h4_59357), TX(1), y_59356}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t130269, NM(117), SITE(80744), t130270, uint32_t(4)); }); });
}
}
(void)({ const Value t130271 = P15_59350; ({ const Value t130272[] = {({ const Value t130273[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_837, undefined, t130273, uint32_t(5)); }), TX(70)}; invoke(t130271, NM(129), SITE(80745), t130272, uint32_t(2)); }); });
(void)({ const Value t130274 = P15_59350; ({ const Value t130275[] = {({ const Value t130276[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_837, undefined, t130276, uint32_t(5)); }), TX(116)}; invoke(t130274, NM(129), SITE(80746), t130275, uint32_t(2)); }); });
(void)({ const Value t130277 = P15_59350; ({ const Value t130278[] = {({ const Value t130279[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_837, undefined, t130279, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t130277, NM(129), SITE(80747), t130278, uint32_t(2)); }); });
{ double x_59358 = 37.4;
for (; (x_59358 < 48.6); (void)(x_59358 = (x_59358 + 1.5))) {
(void)({ const Value t130281 = P15_59350; ({ const Value t130282[] = {glue({TX(89), Value(x_59358), TX(9746), Value(x_59358), TX(9747)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t130281, NM(128), SITE(80748), t130282, uint32_t(4)); }); });
} }
(void)({ const Value t130283 = P15_59350; ({ const Value t130284[] = {({ const Value t130285[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_838, undefined, t130285, uint32_t(3)); }), TX(70)}; invoke(t130283, NM(129), SITE(80749), t130284, uint32_t(2)); }); });
(void)({ const Value t130286 = P15_59350; ({ const Value t130287[] = {TX(9748), Value(0.4), TX(113), Value(0.5)}; invoke(t130286, NM(128), SITE(80750), t130287, uint32_t(4)); }); });
(void)({ const Value t130288 = P15_59350; ({ const Value t130289[] = {({ const Value t130290[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_838, undefined, t130290, uint32_t(3)); }), TX(70)}; invoke(t130288, NM(129), SITE(80751), t130289, uint32_t(2)); }); });
(void)({ const Value t130291 = P15_59350; ({ const Value t130292[] = {({ const Value t130293[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_838, undefined, t130293, uint32_t(3)); }), TX(116)}; invoke(t130291, NM(129), SITE(80752), t130292, uint32_t(2)); }); });
(void)({ const Value t130294 = P15_59350; ({ const Value t130295[] = {TX(143), ({ const Value t130296[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_838, undefined, t130296, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t130294, NM(133), SITE(80753), t130295, uint32_t(3)); }); });
(void)({ const Value t130297 = P15_59350; ({ const Value t130298[] = {TX(9749), TX(70)}; invoke(t130297, NM(116), SITE(80754), t130298, uint32_t(2)); }); });
(void)({ const Value t130299 = P15_59350; ({ const Value t130300[] = {TX(9750), TX(70), Value(0.85)}; invoke(t130299, NM(116), SITE(80755), t130300, uint32_t(3)); }); });
return undefined;
}
// dash 31456
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59608 = c[0]; 
(void)({ const Value t132068[] = {P15_59608, TX(10109), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid2_849, undefined, t132068, uint32_t(5)); });
(void)({ const Value t132069 = P15_59608; ({ const Value t132070[] = {TX(10110), Value(0.4), TX(70), Value(0.6)}; invoke(t132069, NM(117), SITE(81450), t132070, uint32_t(4)); }); });
(void)({ const Value t132071 = P15_59608; ({ const Value t132072[] = {({ const Value t132073[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132073, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t132071, NM(116), SITE(81451), t132072, uint32_t(2)); }); });
(void)({ const Value t132074 = P15_59608; ({ const Value t132075[] = {({ const Value t132076[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_838, undefined, t132076, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t132074, NM(127), SITE(81452), t132075, uint32_t(4)); }); });
(void)({ const Value t132077 = P15_59608; ({ const Value t132078[] = {({ const Value t132079[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_838, undefined, t132079, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t132077, NM(116), SITE(81453), t132078, uint32_t(2)); }); });
(void)({ const Value t132080 = P15_59608; ({ const Value t132081[] = {({ const Value t132082[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132082, uint32_t(3)); }), TX(70)}; invoke(t132080, NM(116), SITE(81454), t132081, uint32_t(2)); }); });
(void)({ const Value t132083 = P15_59608; ({ const Value t132084[] = {({ const Value t132085[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_838, undefined, t132085, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t132083, NM(117), SITE(81455), t132084, uint32_t(4)); }); });
for (Walk t132086(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t132086.next();) { Value y_59612 = t132086.now();
(void)({ const Value t132087 = P15_59608; ({ const Value t132088[] = {glue({TX(10111), y_59612, TX(10112), y_59612}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t132087, NM(117), SITE(81456), t132088, uint32_t(4)); }); });
}
Value c2_59609 = TX(10113);
(void)({ const Value t132089 = P15_59608; ({ const Value t132090[] = {c2_59609, TX(70)}; invoke(t132089, NM(116), SITE(81457), t132090, uint32_t(2)); }); });
(void)({ const Value t132091 = P15_59608; ({ const Value t132092[] = {c2_59609, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t132091, NM(117), SITE(81458), t132092, uint32_t(4)); }); });
(void)({ const Value t132093 = P15_59608; ({ const Value t132094[] = {c2_59609, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t132093, NM(116), SITE(81459), t132094, uint32_t(2)); }); });
(void)({ const Value t132095 = P15_59608; ({ const Value t132096[] = {c2_59609, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(152), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t132095, NM(127), SITE(81460), t132096, uint32_t(4)); }); });
(void)({ const Value t132097 = P15_59608; ({ const Value t132098[] = {c2_59609, Value(0.4), TX(70), Value(0.7)}; invoke(t132097, NM(117), SITE(81461), t132098, uint32_t(4)); }); });
for (Walk t132099(listed({Value((-10.6)), Value(10.6)})); t132099.next();) { Value x_59613 = t132099.now();
(void)({ const Value t132100 = P15_59608; ({ const Value t132101[] = {({ const Value t132102[] = {x_59613, Value((-23.4)), Value(0.8)}; call(G.el_838, undefined, t132102, uint32_t(3)); }), TX(70)}; invoke(t132100, NM(116), SITE(81462), t132101, uint32_t(2)); }); });
}
Value m3_59610 = TX(10114);
(void)({ const Value t132103 = P15_59608; ({ const Value t132104[] = {m3_59610, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t132103, NM(116), SITE(81463), t132104, uint32_t(2)); }); });
(void)({ const Value t132105 = P15_59608; ({ const Value t132106[] = {m3_59610, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132105, NM(127), SITE(81464), t132106, uint32_t(4)); }); });
(void)({ const Value t132107 = P15_59608; ({ const Value t132108[] = {m3_59610, Value(0.45), TX(70), Value(0.7)}; invoke(t132107, NM(117), SITE(81465), t132108, uint32_t(4)); }); });
for (Walk t132109(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t132109.next();) { const Value t132110 = listOf(t132109.now()); Value x_59614 = element(t132110, 0.0); Value y_59615 = element(t132110, 1.0);
{
(void)({ const Value t132111 = P15_59608; ({ const Value t132112[] = {({ const Value t132113[] = {x_59614, y_59615, Value(4.3)}; call(G.el_838, undefined, t132113, uint32_t(3)); }), TX(70)}; invoke(t132111, NM(116), SITE(81466), t132112, uint32_t(2)); }); });
(void)({ const Value t132114 = P15_59608; ({ const Value t132115[] = {({ const Value t132116[] = {x_59614, y_59615, Value(3.8)}; call(G.el_838, undefined, t132116, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t132114, NM(116), SITE(81467), t132115, uint32_t(2)); }); });
(void)({ const Value t132117 = P15_59608; ({ const Value t132118[] = {({ const Value t132119[] = {x_59614, y_59615, Value(3.0)}; call(G.el_838, undefined, t132119, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t132117, NM(116), SITE(81468), t132118, uint32_t(2)); }); });
}
}
Value l_59611 = TX(10115);
(void)({ const Value t132120 = P15_59608; ({ const Value t132121[] = {l_59611, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t132120, NM(116), SITE(81469), t132121, uint32_t(2)); }); });
(void)({ const Value t132122 = P15_59608; ({ const Value t132123[] = {l_59611, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t132122, NM(127), SITE(81470), t132123, uint32_t(4)); }); });
(void)({ const Value t132124 = P15_59608; ({ const Value t132125[] = {l_59611, Value(0.5), TX(70), Value(0.85)}; invoke(t132124, NM(117), SITE(81471), t132125, uint32_t(4)); }); });
(void)({ const Value t132126 = P15_59608; ({ const Value t132127[] = {({ const Value t132128[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_837, undefined, t132128, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t132126, NM(116), SITE(81472), t132127, uint32_t(2)); }); });
(void)({ const Value t132129 = P15_59608; ({ const Value t132130[] = {({ const Value t132131[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_837, undefined, t132131, uint32_t(5)); }), TX(70)}; invoke(t132129, NM(116), SITE(81473), t132130, uint32_t(2)); }); });
(void)({ const Value t132132[] = {P15_59608, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132132, uint32_t(7)); });
(void)({ const Value t132133[] = {P15_59608, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_846, undefined, t132133, uint32_t(7)); });
(void)({ const Value t132134[] = {P15_59608, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror2_850, undefined, t132134, uint32_t(5)); });
return undefined;
}
// horn 31591
Value w9003(const Call& c) { (void)c;     Value P15_59674 = c[0]; Value x_59675 = c[1]; Value y02_59676 = c[2]; Value y12_59677 = c[3]; Value t132205 = c[4]; if (t132205.undef()) t132205 = Value(2.6); Value w_59678 = t132205; 
double m3_59679 = (num(add(y02_59676, y12_59677)) / 2.0); Value d_59680 = glue({TX(89), x_59675, TX(1), y12_59677, TX(124), add(x_59675, Value((num(w_59678) * 0.7))), TX(1), y12_59677, TX(67), add(x_59675, w_59678), TX(1), Value((m3_59679 + 4.0)), TX(67), add(x_59675, w_59678), TX(1), Value(m3_59679), TX(124), add(x_59675, w_59678), TX(1), Value((m3_59679 - 5.0)), TX(67), add(x_59675, Value((num(w_59678) * 0.7))), TX(1), y02_59676, TX(67), x_59675, TX(1), y02_59676, TX(124), Value((num(x_59675) - (num(w_59678) * 0.7))), TX(1), y02_59676, TX(67), Value((num(x_59675) - num(w_59678))), TX(1), Value((m3_59679 - 5.0)), TX(67), Value((num(x_59675) - num(w_59678))), TX(1), Value(m3_59679), TX(124), Value((num(x_59675) - num(w_59678))), TX(1), Value((m3_59679 + 4.0)), TX(67), Value((num(x_59675) - (num(w_59678) * 0.7))), TX(1), y12_59677, TX(67), x_59675, TX(1), y12_59677, TX(91)});
(void)({ const Value t132206 = P15_59674; ({ const Value t132207[] = {d_59680, TX(116)}; invoke(t132206, NM(129), SITE(81502), t132207, uint32_t(2)); }); });
(void)({ const Value t132208 = P15_59674; ({ const Value t132209[] = {d_59680, Value(0.4), TX(123), Value(0.75)}; invoke(t132208, NM(128), SITE(81503), t132209, uint32_t(4)); }); });
(void)({ const Value t132210 = P15_59674; ({ const Value t132211[] = {glue({TX(89), Value((num(x_59675) - (num(w_59678) * 0.3))), TX(1), add(y02_59676, Value(2.0)), TX(69), Value((num(x_59675) - (num(w_59678) * 0.3))), TX(1), Value((num(y12_59677) - 2.0))}), Value(0.7), TX(92), Value(0.75)}; invoke(t132210, NM(128), SITE(81504), t132211, uint32_t(4)); }); });
(void)({ const Value t132212 = P15_59674; ({ const Value t132213[] = {glue({TX(89), add(x_59675, Value((num(w_59678) * 0.5))), TX(1), add(y02_59676, Value(3.0)), TX(69), add(x_59675, Value((num(w_59678) * 0.5))), TX(1), Value((num(y12_59677) - 3.0))}), Value(0.6), TX(129), Value(0.7)}; invoke(t132212, NM(128), SITE(81505), t132213, uint32_t(4)); }); });
return undefined;
}
// function 34433
Value w9101(const Call& c) { (void)c;     Value v_60382 = c[0]; 
return Value((num(v_60382) * 0.5));
}
// raise 35076
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60591 = c[0]; Value d_60592 = c[1]; Value y02_60593 = c[2]; Value y12_60594 = c[3]; Value t138626 = c[4]; if (t138626.undef()) t138626 = Value(0.1); Value a2_60595 = t138626; 
if (truthy(get(get(P15_60591, NM(171), SITE(83871)), NM(655), SITE(83872)))) {
{
if (equal(({ Value t138628; t138628 = ({ const Value t138629 = G.lane_936; if (t138629.none()) goto L138627; get(t138629, NM(550), SITE(83873)); }); L138627: t138628; }), d_60592)) {
(void)({ const Value t138630[] = {P15_60591, get(G.lane_936, NM(321), SITE(83874)), get(G.lane_936, NM(322), SITE(83875)), get(G.lane_936, NM(368), SITE(83876)), get(G.lane_936, NM(369), SITE(83877)), Value((0.4 + (num(a2_60595) * 14.0))), Value(17.0), made(SHAPE(1473), {get(G.lane_936, NM(1965), SITE(83878))})}; call(G.swell_923, undefined, t138630, uint32_t(8)); });
}
return undefined;
}
}
(void)({ const Value t138631 = P15_60591; ({ const Value t138632[] = {d_60592, y02_60593, y12_60594, (truthy(({ const Value t138633[] = {P15_60591}; call(G.pale_927, undefined, t138633, uint32_t(1)); })) ? listed({listed({Value(0.0), TX(92), Value((num(a2_60595) * 2.4))}), listed({Value(1.0), TX(92), a2_60595})}) : listed({listed({Value(0.0), TX(92), a2_60595}), listed({Value(1.0), TX(92), Value((num(a2_60595) * 0.5))})}))}; invoke(t138631, NM(127), SITE(83879), t138632, uint32_t(4)); }); });
return undefined;
}
// ln 35756
Value w9251(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_61193 = c[0]; 
return ({ const Value t139874[] = {({ const Value t139875 = a2_61193; ({ const Value t139876[] = {Value(function(w9252, "", 1, {self}, 2))}; invoke(t139875, NM(16), SITE(84181), t139876, uint32_t(1)); }); }), Value(false)}; call(G.curve2_949, undefined, t139874, uint32_t(2)); });
}
// door 36086
Value w9274(const Call& c) { (void)c;     Value D11_61303 = c[0]; 
(void)({ const Value t140290 = D11_61303; ({ const Value t140291[] = {TX(11379), Value(0.5), TX(70), Value(0.7)}; invoke(t140290, NM(117), SITE(84416), t140291, uint32_t(4)); }); });
(void)({ const Value t140292 = D11_61303; ({ const Value t140293[] = {TX(11380), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t140292, NM(116), SITE(84417), t140293, uint32_t(2)); }); });
(void)({ const Value t140294 = D11_61303; ({ const Value t140295[] = {TX(11380), Value(0.4), TX(70), Value(0.7)}; invoke(t140294, NM(48), SITE(84418), t140295, uint32_t(4)); }); });
(void)({ const Value t140296 = D11_61303; ({ const Value t140297[] = {({ const Value t140298 = D11_61303; ({ const Value t140299[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t140298, NM(476), SITE(84419), t140299, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t140296, NM(116), SITE(84420), t140297, uint32_t(2)); }); });
(void)({ const Value t140300 = D11_61303; ({ const Value t140301[] = {TX(11381), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t140300, NM(127), SITE(84421), t140301, uint32_t(3)); }); });
(void)({ const Value t140302 = D11_61303; ({ const Value t140303[] = {TX(11382), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t140302, NM(116), SITE(84422), t140303, uint32_t(4)); }); });
(void)({ const Value t140304 = D11_61303; ({ const Value t140305[] = {TX(11383), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t140304, NM(117), SITE(84423), t140305, uint32_t(5)); }); });
(void)({ const Value t140306 = D11_61303; ({ const Value t140307[] = {({ const Value t140308 = D11_61303; ({ const Value t140309[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140308, NM(15), SITE(84424), t140309, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t140306, NM(116), SITE(84425), t140307, uint32_t(2)); }); });
(void)({ const Value t140310 = D11_61303; ({ const Value t140311[] = {({ const Value t140312 = D11_61303; ({ const Value t140313[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t140312, NM(15), SITE(84426), t140313, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.35)}; invoke(t140310, NM(48), SITE(84427), t140311, uint32_t(4)); }); });
return undefined;
}
// over 37508
Value w9356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61594 = c[0]; Value n3_61595 = c[1]; 
Value L5_61596 = ({ Value t141918; t141918 = ({ const Value t141920 = ({ Value t141919 = G.COWL_973; element(t141919, get(self, NM(1137), SITE(85197))); }); if (t141920.none()) goto L141917; element(t141920, n3_61595); }); L141917: t141918; });
if (!truthy(L5_61596)) {
return Value((-16.0));
}
double q2_61597 = ((({ double t141921 = (-num(x_61594)); (t141921 * num(get(self, NM(103), SITE(85198)))); }) + 60.0) / 3.0); double i_61598 = Jmax(0.0, Jmin((num(lengthOf(L5_61596, SITE(85199))) - 2.0), std::floor(q2_61597))); Value a2_61599 = element(L5_61596, i_61598); Value b_61600 = element(L5_61596, (i_61598 + 1.0)); double t_61601 = Jmax(0.0, Jmin(1.0, (q2_61597 - i_61598)));
return Value((num(add(a2_61599, Value(((num(b_61600) - num(a2_61599)) * t_61601)))) / 10.0));
}
// paneOf 37579
Value w9365(const Call& c) { Globals& G = *now_; (void)c;     Value i_61642 = c[0]; 
Value p_61643 = ({ const Value t141997 = G.kept6_982; ({ const Value t141998[] = {i_61642}; invoke(t141997, NM(75), SITE(85253), t141998, uint32_t(1)); }); });
if (({ Value t141999 = p_61643; equal(t141999, ({ 0.0; undefined; })); })) {
(void)({ const Value t142000 = G.kept6_982; ({ const Value t142001[] = {i_61642, (p_61643 = (truthy(({ const Value t142007 = ({ const Value t142003 = element(G.PANES_978, i_61642); !truthy(t142003) ? t142003 : element(G.SIDES_971, i_61642); }); !truthy(t142007) ? t142007 : ({ Value t142005; t142005 = ({ const Value t142006 = element(G.ENDS_940, i_61642); if (t142006.none()) goto L142004; get(t142006, NM(1573), SITE(85254)); }); L142004: t142005; }); })) ? ({ const Value t142002[] = {i_61642, element(G.PANES_978, i_61642)}; construct(G.Pane_981, t142002, uint32_t(2)); }) : null))}; invoke(t142000, NM(76), SITE(85255), t142001, uint32_t(2)); }); });
}
return p_61643;
}
// rect 38296
Value w9424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61795 = c[0]; Value y_61796 = c[1]; Value w_61797 = c[2]; Value h4_61798 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142209[] = {x_61795, y_61796}; call(G.see_1066, undefined, t142209, uint32_t(2)); });
(void)({ const Value t142210[] = {add(x_61795, w_61797), add(y_61796, h4_61798)}; call(G.see_1066, undefined, t142210, uint32_t(2)); });
(void)({ const Value t142211 = get(G.P_1053, NM(120), SITE(85411)); ({ const Value t142212[] = {self, x_61795, y_61796, w_61797, h4_61798}; invoke(t142211, NM(516), SITE(85412), t142212, uint32_t(5)); }); });
return undefined;
}
// clip 38318
Value w9428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_61802 = restArgs(c, 0); 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142226 = get(G.P_1053, NM(121), SITE(85425)); ({ const Value t142227[] = {self, l_61802}; invoke(t142226, NM(547), SITE(85426), t142227, uint32_t(2)); }); });
return undefined;
}
// lie 38659
Value w9472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_61970 = c[0]; Value X_61971 = c[1]; 
const Value t142537 = get(self, NM(81), SITE(85639)); needObject(t142537); Value X0_61972 = get(t142537, NM(498), SITE(85640)); Value dX_61973 = get(t142537, NM(1414), SITE(85641)); Value M7_61974 = get(t142537, NM(1416), SITE(85642)); double u_61975 = ((num(X_61971) - num(X0_61972)) / num(dX_61973));
if ((u_61975 <= 0.0)) {
return element(A3_61970, 0.0);
}
if (less(Value(u_61975), M7_61974, 3)) {
return element(A3_61970, M7_61974);
}
double i_61976 = double(i32(u_61975) | i32(0.0));
return ({ Value t142539 = element(A3_61970, i_61976); add(t142539, Value((({ Value t142538 = element(A3_61970, (i_61976 + 1.0)); (num(t142538) - num(element(A3_61970, i_61976))); }) * (u_61975 - i_61976)))); });
}
// edge7 38672
Value w9475(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62013 = c[0]; 
return ({ const Value t142652 = self; ({ const Value t142653[] = {X_62013}; invoke(t142652, NM(452), SITE(85726), t142653, uint32_t(1)); }); });
}
// hallig 40725
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62685 = c[0]; Value i_62686 = c[1]; Value T6_62687 = c[2]; 
const Value t143917 = T6_62687; needObject(t143917); Value r4_62688 = get(t143917, NM(61), SITE(86679)); double m3_62689 = Jmax(num(get(T6_62687, NM(302), SITE(86680))), 0.3); Value y_62690 = ({ const Value t143918 = K2_62685; ({ const Value t143919[] = {Value(0.0), get(i_62686, NM(493), SITE(86681))}; invoke(t143918, NM(593), SITE(86682), t143919, uint32_t(2)); }); }); Value P15_62691 = ({ const Value t143920[] = {K2_62685, get(T6_62687, NM(477), SITE(86683)), y_62690, Value(m3_62689), get(T6_62687, NM(49), SITE(86684))}; call(G.pen_1193, undefined, t143920, uint32_t(5)); });
(void)({ const double t143921 = 0.8; set(get(K2_62685, NM(186), SITE(86685)), NM(290), Value(t143921), SITE(86686)); t143921; });
(void)({ const Value t143922 = P15_62691; ({ const Value t143923[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t143924 = K2_62685; ({ const Value t143925[] = {({ const Value t143926 = K2_62685; ({ const Value t143927[] = {get(i_62686, NM(493), SITE(86687)), ({ const Value t143928 = K2_62685; ({ const Value t143929[] = {({ const Value t143930 = get(K2_62685, NM(207), SITE(86688)); ({ const Value t143931[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t143930, NM(193), SITE(86689), t143931, uint32_t(1)); }); })}; invoke(t143928, NM(584), SITE(86690), t143929, uint32_t(1)); }); })}; invoke(t143926, NM(372), SITE(86691), t143927, uint32_t(2)); }); })}; invoke(t143924, NM(555), SITE(86692), t143925, uint32_t(1)); }); })}; invoke(t143922, NM(562), SITE(86693), t143923, uint32_t(2)); }); });
{ double e_62692 = 0.0;
for (; (e_62692 < 4.0); (e_62692 = (e_62692 + 1.0))) {
{
double a2_62693 = ((-23.0) + (e_62692 * 12.4)); double w_62694 = (8.0 + (3.0 * num(({ const Value t143933[] = {Value(e_62692)}; call(r4_62688, undefined, t143933, uint32_t(1)); }))));
(void)({ const Value t143934 = P15_62691; ({ const Value t143935[] = {Value(a2_62693), Value(6.6), Value(w_62694), Value(4.0), ({ const Value t143936 = T6_62687; ({ const Value t143937[] = {(less(({ const Value t143938[] = {Value((e_62692 + 9.0))}; call(r4_62688, undefined, t143938, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t143936, NM(559), SITE(86694), t143937, uint32_t(1)); }); })}; invoke(t143934, NM(476), SITE(86695), t143935, uint32_t(5)); }); });
(void)({ const Value t143939 = P15_62691; ({ const Value t143940[] = {listed({listed({Value((a2_62693 - 0.8)), Value(10.4)}), listed({Value((a2_62693 + 2.0)), Value(16.0)}), listed({Value(((a2_62693 + w_62694) - 2.0)), Value(16.0)}), listed({Value(((a2_62693 + w_62694) + 0.8)), Value(10.4)})}), ({ const Value t143941 = T6_62687; ({ const Value t143942[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t143941, NM(559), SITE(86696), t143942, uint32_t(1)); }); })}; invoke(t143939, NM(562), SITE(86697), t143940, uint32_t(2)); }); });
}
} }
(void)({ Value t143946 = get(K2_62685, NM(186), SITE(86699)); ({ const Value t143945 = ({ const Value t143943 = T6_62687; ({ const Value t143944[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t143943, NM(559), SITE(86698), t143944, uint32_t(1)); }); }); set(t143946, NM(27), t143945, SITE(86700)); t143945; }); });
(void)({ const Value t143947 = get(K2_62685, NM(186), SITE(86701)); invoke(t143947, NM(119), SITE(86702), nullptr, uint32_t(0)); });
(void)({ const Value t143948 = get(K2_62685, NM(186), SITE(86703)); ({ const Value t143949[] = {({ const Value t143950 = P15_62691; ({ const Value t143951[] = {Value(30.0)}; invoke(t143950, NM(477), SITE(86704), t143951, uint32_t(1)); }); }), ({ const Value t143952 = P15_62691; ({ const Value t143953[] = {Value(9.6)}; invoke(t143952, NM(560), SITE(86705), t143953, uint32_t(1)); }); }), Value((3.6 * m3_62689)), Value(0.0), Value(G.TAU11_1188)}; invoke(t143948, NM(275), SITE(86706), t143949, uint32_t(5)); }); });
(void)({ const Value t143954 = get(K2_62685, NM(186), SITE(86707)); invoke(t143954, NM(204), SITE(86708), nullptr, uint32_t(0)); });
if (less(get(get(K2_62685, NM(207), SITE(86709)), NM(65), SITE(86710)), Value(0.01), 1)) {
{
(void)({ Value t143958 = get(K2_62685, NM(186), SITE(86712)); ({ const Value t143957 = ({ const Value t143955 = T6_62687; ({ const Value t143956[] = {Value(0.9)}; invoke(t143955, NM(66), SITE(86711), t143956, uint32_t(1)); }); }); set(t143958, NM(27), t143957, SITE(86713)); t143957; }); });
for (Walk t143959(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t143959.next();) { Value a2_62695 = t143959.now();
(void)({ const Value t143960 = get(K2_62685, NM(186), SITE(86714)); ({ const Value t143961[] = {({ const Value t143962 = P15_62691; ({ const Value t143963[] = {a2_62695}; invoke(t143962, NM(477), SITE(86715), t143963, uint32_t(1)); }); }), ({ const Value t143964 = P15_62691; ({ const Value t143965[] = {Value(9.4)}; invoke(t143964, NM(560), SITE(86716), t143965, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t143960, NM(46), SITE(86717), t143961, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 40810
Value w9619(const Call& c) { (void)c;     Value q2_62796 = c[0]; 
return Value((truthy(get(q2_62796, NM(1786), SITE(86916))) ? 1.0 : 0.0));
}
// function 42157
Value w9756(const Call& c) { (void)c;     Value x_63447 = c[0]; 
double a2_63448 = std::fabs(num(x_63447));
return Value(((a2_63448 < 9.4) ? 6.85 : Jmax(4.4, (6.85 - ((a2_63448 - 9.4) * 0.6)))));
}
// function 42344
Value w9793(const Call& c) { (void)c;   const Value box11_63597 = c.fn->held_()[0]; const Value W9_63598 = c.fn->held_()[1];  const Value t146204 = listOf(c[0]); Value x_63608 = element(t146204, 0.0); Value o_63609 = element(t146204, 1.0); 
Value b_63610 = ({ const Value t146205[] = {add(o_63609, Value(6.4))}; call(box11_63597, undefined, t146205, uint32_t(1)); }); Value y_63611 = ({ const Value t146206 = W9_63598; ({ const Value t146207[] = {o_63609}; invoke(t146206, NM(140), SITE(88155), t146207, uint32_t(1)); }); });
return listed({({ const Value t146208 = b_63610; ({ const Value t146209[] = {x_63608}; invoke(t146208, NM(477), SITE(88156), t146209, uint32_t(1)); }); }), ({ const Value t146210 = b_63610; ({ const Value t146211[] = {y_63611}; invoke(t146210, NM(560), SITE(88157), t146211, uint32_t(1)); }); }), ({ const Value t146212 = b_63610; ({ const Value t146213[] = {add(y_63611, get(W9_63598, NM(174), SITE(88158)))}; invoke(t146212, NM(560), SITE(88159), t146213, uint32_t(1)); }); }), ({ const Value t146214 = b_63610; ({ const Value t146215[] = {add(y_63611, Value(0.09))}; invoke(t146214, NM(560), SITE(88160), t146215, uint32_t(1)); }); }), ({ const Value t146216 = b_63610; ({ const Value t146217[] = {add(y_63611, Value(0.19))}; invoke(t146216, NM(560), SITE(88161), t146217, uint32_t(1)); }); })});
}
// function 42368
Value w9797(const Call& c) { (void)c;     Value q2_63621 = c[0]; 
return Value((num(q2_63621) * 0.55));
}
// function 42644
Value w9832(const Call& c) { (void)c;   const Value K2_63786 = c.fn->held_()[0];  Value q2_63787 = c[0]; 
return ({ const Value t146768 = K2_63786; ({ const Value t146769[] = {({ const Value t146770 = K2_63786; ({ const Value t146771[] = {({ const Value t146772 = get(K2_63786, NM(207), SITE(88467)); ({ const Value t146773[] = {q2_63787}; invoke(t146772, NM(193), SITE(88468), t146773, uint32_t(1)); }); }), get(get(K2_63786, NM(207), SITE(88469)), NM(104), SITE(88470)), Value(0.14)}; invoke(t146770, NM(556), SITE(88471), t146771, uint32_t(3)); }); })}; invoke(t146768, NM(555), SITE(88472), t146769, uint32_t(1)); }); });
}
// wake2 44658
Value w9960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64632 = c[0]; Value P15_64633 = c[1]; Value a2_64634 = c[2]; Value len3_64635 = c[3]; Value t149294 = c[4]; if (t149294.undef()) t149294 = Value(0.9); Value w_64636 = t149294; 
(void)({ const Value t149295 = P15_64633; ({ const Value t149296[] = {listed({listed({listed({a2_64634, Value(0.1)}), listed({Value((num(a2_64634) - num(len3_64635))), Value((-0.2))})}), listed({listed({Value((num(a2_64634) - (num(len3_64635) * 0.1))), Value((-0.35))}), listed({Value((num(a2_64634) - (num(len3_64635) * 0.8))), Value((-0.6))})})}), ({ const Value t149297 = K2_64632; ({ const Value t149298[] = {({ const Value t149299 = K2_64632; ({ const Value t149300[] = {get(get(K2_64632, NM(207), SITE(90347)), NM(49), SITE(90348)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_64632, NM(207), SITE(90349)), NM(576), SITE(90350)))))}; invoke(t149299, NM(556), SITE(90351), t149300, uint32_t(3)); }); }), Value(0.4)}; invoke(t149297, NM(555), SITE(90352), t149298, uint32_t(2)); }); }), w_64636}; invoke(t149295, NM(210), SITE(90353), t149296, uint32_t(3)); }); });
return undefined;
}
// gasometer 44712
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64676 = c[0]; Value i_64677 = c[1]; Value T6_64678 = c[2]; 
Value P15_64679 = f477(K2_64676, T6_64678, made(SHAPE(1529), {Value(1.0)})); bool big4_64680 = less(({ const Value t149387 = T6_64678; ({ const Value t149388[] = {Value(1.0)}; invoke(t149387, NM(61), SITE(90403), t149388, uint32_t(1)); }); }), Value(0.6), 0); double w_64681 = (big4_64680 ? 68.0 : 45.0); double h4_64682 = (big4_64680 ? 112.0 : 66.0); Value q2_64683 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t149389 = P15_64679; ({ const Value t149390[] = {Value(((-w_64681) / 2.0)), Value(0.0), Value(w_64681), Value(h4_64682), q2_64683}; invoke(t149389, NM(570), SITE(90404), t149390, uint32_t(5)); }); });
(void)({ const Value t149391 = P15_64679; ({ const Value t149392[] = {listed({listed({Value(((-w_64681) / 2.0)), Value(h4_64682)}), listed({Value(((-w_64681) * 0.3)), Value((h4_64682 + (w_64681 * 0.07)))}), listed({Value((w_64681 * 0.3)), Value((h4_64682 + (w_64681 * 0.07)))}), listed({Value((w_64681 / 2.0)), Value(h4_64682)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t149391, NM(562), SITE(90405), t149392, uint32_t(2)); }); });
Value l_64684 = Value(array());
{ double e_64685 = 1.0;
for (; (e_64685 < 10.0); (e_64685 = (e_64685 + 1.0))) {
{
double a2_64686 = (((-std::cos(((e_64685 / 10.0) * M_PI))) * w_64681) / 2.0);
(void)({ const Value t149394 = l_64684; ({ const Value t149395[] = {listed({listed({Value(a2_64686), Value(0.0)}), listed({Value(a2_64686), Value(h4_64682)})})}; invoke(t149394, NM(2), SITE(90406), t149395, uint32_t(1)); }); });
}
} }
{ double e_64687 = 1.0;
for (; (e_64687 < 8.0); (e_64687 = (e_64687 + 1.0))) {
(void)({ const Value t149397 = l_64684; ({ const Value t149398[] = {listed({listed({Value(((-w_64681) / 2.0)), Value(((h4_64682 * e_64687) / 8.0))}), listed({Value((w_64681 / 2.0)), Value(((h4_64682 * e_64687) / 8.0))})})}; invoke(t149397, NM(2), SITE(90407), t149398, uint32_t(1)); }); });
} }
(void)({ const Value t149399 = P15_64679; ({ const Value t149400[] = {l_64684, ({ const Value t149401 = K2_64676; ({ const Value t149402[] = {({ const Value t149403 = K2_64676; ({ const Value t149404[] = {get(get(K2_64676, NM(207), SITE(90408)), NM(104), SITE(90409)), G.BLACK3_1158, Value(0.4)}; invoke(t149403, NM(556), SITE(90410), t149404, uint32_t(3)); }); }), Value(0.32)}; invoke(t149401, NM(555), SITE(90411), t149402, uint32_t(2)); }); }), Value(0.7)}; invoke(t149399, NM(210), SITE(90412), t149400, uint32_t(3)); }); });
(void)({ const Value t149405 = P15_64679; ({ const Value t149406[] = {Value(((w_64681 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_1159}; invoke(t149405, NM(476), SITE(90413), t149406, uint32_t(5)); }); });
(void)({ const Value t149407 = P15_64679; ({ const Value t149408[] = {Value(((w_64681 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_64677, NM(492), SITE(90414))}; invoke(t149407, NM(569), SITE(90415), t149408, uint32_t(9)); }); });
{ double e_64688 = 0.0;
for (; (e_64688 < 9.0); (e_64688 = (e_64688 + 1.0))) {
(void)({ const Value t149410 = P15_64679; ({ const Value t149411[] = {Value((((e_64688 - 4.0) * w_64681) / 9.0)), Value((h4_64682 + (w_64681 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_64688 * 0.02)))}; invoke(t149410, NM(133), SITE(90416), t149411, uint32_t(6)); }); });
} }
(void)({ const Value t149412 = P15_64679; ({ const Value t149413[] = {Value(0.0), Value((h4_64682 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149412, NM(133), SITE(90417), t149413, uint32_t(5)); }); });
return undefined;
}
// function 48076
Value w10228(const Call& c) { (void)c;   const Value h4_66349 = c.fn->held_()[0];  Value s2_66350 = c[0]; 
Value l_66351 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_66352 = (0.13 + (0.07 * num(({ const Value t153915[] = {s2_66350, Value(1.0)}; call(h4_66349, undefined, t153915, uint32_t(2)); }))));
{ double i_66353 = 1.0;
for (; (i_66353 < 7.0); (i_66353 = (i_66353 + 1.0))) {
(void)({ const Value t153917 = l_66351; ({ const Value t153918[] = {listed({Value(({ double t153920 = ((-w_66352) * std::sin((M_PI * (0.16 + ((0.84 * i_66353) / 7.0))))); (t153920 * (0.8 + (0.4 * num(({ const Value t153919[] = {s2_66350, Value(i_66353)}; call(h4_66349, undefined, t153919, uint32_t(2)); }))))); })), Value((i_66353 / 7.0))})}; invoke(t153917, NM(2), SITE(93170), t153918, uint32_t(1)); }); });
} }
(void)({ const Value t153921 = l_66351; ({ const Value t153922[] = {listed({Value(0.02), Value(1.0)})}; invoke(t153921, NM(2), SITE(93171), t153922, uint32_t(1)); }); });
{ double i_66354 = 6.0;
for (; (i_66354 > 0.0); (i_66354 = (i_66354 - 1.0))) {
(void)({ const Value t153924 = l_66351; ({ const Value t153925[] = {listed({Value(({ double t153927 = (w_66352 * std::sin((M_PI * (0.16 + ((0.84 * i_66354) / 7.0))))); (t153927 * (0.8 + (0.4 * num(({ const Value t153926[] = {s2_66350, Value(i_66354), Value(2.0)}; call(h4_66349, undefined, t153926, uint32_t(3)); }))))); })), Value((i_66354 / 7.0))})}; invoke(t153924, NM(2), SITE(93172), t153925, uint32_t(1)); }); });
} }
(void)({ const Value t153928 = l_66351; ({ const Value t153929[] = {listed({Value(0.06), Value(0.0)})}; invoke(t153928, NM(2), SITE(93173), t153929, uint32_t(1)); }); });
return l_66351;
}
// species 48312
Value w10238(const Call& c) { (void)c;     Value r4_66383 = c[0]; 
return (less(r4_66383, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66383, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 49777
Value w10298(const Call& c) { (void)c;     Value q2_66561 = c[0]; Value i_66562 = c[1]; 
return listed({get(q2_66561, NM(800), SITE(93270)), get(q2_66561, NM(493), SITE(93271)), add(i_66562, Value(2.0))});
}
// path 49981
Value w10325(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66619 = c[0]; 
(void)({ const Value t154286 = get(q2_66619, NM(127), SITE(93326)); set(q2_66619, NM(2939), t154286, SITE(93327)); t154286; });
for (Walk t154287(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809), TX(11810), TX(11811)})); t154287.next();) { Value k_66620 = t154287.now();
if (equal(Value(kindOf(element(q2_66619, k_66620))), TX(523))) {
(void)({ const Value t154289 = (truthy(element(q2_66619, k_66620)) ? ({ const Value t154288[] = {element(q2_66619, k_66620)}; call(G.P3_1581, undefined, t154288, uint32_t(1)); }) : null); put(q2_66619, k_66620, t154289); t154289; });
}
}
if (truthy(get(q2_66619, NM(798), SITE(93328)))) {
(void)({ const Value t154292 = ({ const Value t154290 = get(q2_66619, NM(798), SITE(93329)); ({ const Value t154291[] = {Value(function(w10326, "", 1, {}, 2))}; invoke(t154290, NM(16), SITE(93330), t154291, uint32_t(1)); }); }); set(q2_66619, NM(798), t154292, SITE(93331)); t154292; });
}
return q2_66619;
}
// bags 50089
Value w10339(const Call& c) { (void)c;     Value c2_66667 = c[0]; Value a2_66668 = c[1]; Value b_66669 = c[2]; Value y_66670 = c[3]; 
(void)({ const Value t154396 = c2_66667; ({ const Value t154397[] = {add(a2_66668, Value(0.1)), add(y_66670, Value(0.06)), Value(0.5), Value(0.3)}; invoke(t154396, NM(120), SITE(93384), t154397, uint32_t(4)); }); });
(void)({ const Value t154398 = c2_66667; ({ const Value t154399[] = {add(a2_66668, Value(0.65)), add(y_66670, Value(0.06)), Value(0.6), Value(0.42)}; invoke(t154398, NM(120), SITE(93385), t154399, uint32_t(4)); }); });
(void)({ const Value t154400 = c2_66667; ({ const Value t154401[] = {Value((num(b_66669) - 0.5)), add(y_66670, Value(0.06)), Value(0.4), Value(0.24)}; invoke(t154400, NM(120), SITE(93386), t154401, uint32_t(4)); }); });
return Value(true);
}
// pick2 50607
Value w10346(const Call& c) { (void)c;     Value list5_66681 = c[0]; Value r4_66682 = c[1]; 
double a2_66683 = (num(r4_66682) * num(({ const Value t154421 = list5_66681; ({ const Value t154422[] = {Value(function(w10347, "", 2, {}, 2)), Value(0.0)}; invoke(t154421, NM(132), SITE(93398), t154422, uint32_t(2)); }); })));
for (Walk t154423(list5_66681); t154423.next();) { Value e_66686 = t154423.now();
if (((a2_66683 = ({ double t154424 = a2_66683; (t154424 - num(element(e_66686, 1.0))); })) <= 0.0)) {
return e_66686;
}
}
return element(list5_66681, 0.0);
}
// taken 51286
Value w10395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_66836 = c[0]; 
return Value((!!truthy(({ Value t154835; t154835 = ({ const Value t154836 = get(self, NM(2202), SITE(93844)); if (t154836.none()) goto L154834; get(t154836, NM(117), SITE(93845)); }); L154834: t154835; })) && (std::fabs((num(s2_66836) - num(get(get(self, NM(2202), SITE(93846)), NM(103), SITE(93847))))) < 48.0)));
}
// third 54968
Value w10712(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68620 = c[0]; Value v_68621 = c[1]; 
bool over25_68622 = less(get(self, NM(143), SITE(99289)), Value(1.6), 1);
bool slow5_68623 = false; bool block8_68624 = false;
for (Walk t159887(get(self, NM(117), SITE(99290))); t159887.next();) { Value q2_68625 = t159887.now();
{
if (truthy(({ const bool t159888 = less(get(q2_68625, NM(370), SITE(99291)), Value(0.0), 0); t159888 ? Value(t159888) : get(q2_68625, NM(780), SITE(99292)); }))) {
continue;
}
double d_68626 = (num(get(q2_68625, NM(103), SITE(99293))) - num(s2_68620)); double g_68627 = (std::fabs(d_68626) - (num(({ Value t159889 = get(q2_68625, NM(85), SITE(99294)); add(t159889, get(self, NM(85), SITE(99295))); })) / 2.0)); double dv3_68628 = ((d_68626 > 0.0) ? (num(v_68621) - num(get(q2_68625, NM(296), SITE(99296)))) : (num(get(q2_68625, NM(296), SITE(99297))) - num(v_68621)));
if (((less(get(q2_68625, NM(81), SITE(99298)), Value(0.5), 1) && less(get(q2_68625, NM(81), SITE(99299)), Value(1.5), 0)) || equal(get(q2_68625, NM(776), SITE(99300)), Value(1.0)))) {
{
if (((((d_68626 > 0.0) && (dv3_68628 > 0.4)) && (g_68627 < Jmax(13.0, (dv3_68628 * 2.8)))) || (less(get(self, NM(143), SITE(99301)), Value(1.2), 1) && (g_68627 < (3.0 + ((d_68626 < 0.0) ? (0.06 * num(v_68621)) : 0.0)))))) {
(void)(slow5_68623 = true);
}
}
}
if ((less(get(q2_68625, NM(81), SITE(99302)), Value(1.45), 1) || equal(get(q2_68625, NM(776), SITE(99303)), Value(2.0)))) {
{
if ((over25_68622 ? (((d_68626 > 0.0) && (dv3_68628 > 0.0)) && ((g_68627 / dv3_68628) < 1.2)) : ((g_68627 < 2.5) || ((dv3_68628 > 0.0) && ((g_68627 / dv3_68628) < ((d_68626 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_68624 = true);
}
}
}
}
}
return Value(((slow5_68623 && !block8_68624) ? 2.0 : 1.0));
}
// lanes2 56198
Value f10797(Value X_69082, Value w_69023) { Globals& G = *now_; 
Value q2_69083 = ({ const Value t161365 = w_69023; ({ const Value t161366[] = {X_69082}; invoke(t161365, NM(497), SITE(100852), t161366, uint32_t(1)); }); });
return listed({({ const Value t161367[] = {q2_69083, Value(1.0)}; call(G.lanesOf_300, undefined, t161367, uint32_t(2)); }), ({ const Value t161368[] = {q2_69083, Value((-1.0))}; call(G.lanesOf_300, undefined, t161368, uint32_t(2)); }), q2_69083});
}
// function 56519
Value w10854(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* j_69434 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
Value l_69435 = ({ const Value t161957 = ({ const Value t161955 = ({ const Value t161953 = ({ const Value t161951 = self; ({ const Value t161952[] = {j_69434->v}; invoke(t161951, NM(1215), SITE(101017), t161952, uint32_t(1)); }); }); ({ const Value t161954[] = {Value(function(w10855, "", 1, {}, 2))}; invoke(t161953, NM(70), SITE(101018), t161954, uint32_t(1)); }); }); ({ const Value t161956[] = {Value(function(w10856, "", 1, {}, 2))}; invoke(t161955, NM(16), SITE(101019), t161956, uint32_t(1)); }); }); ({ const Value t161958[] = {Value(function(w10857, "", 2, {}, 2))}; invoke(t161957, NM(78), SITE(101020), t161958, uint32_t(1)); }); }); Value keep4_69436 = Value(array());
for (Walk t161959(l_69435); t161959.next();) { Value s3_69441 = t161959.now();
if ((!truthy(lengthOf(keep4_69436, SITE(101021))) || ((num(s3_69441) - num(({ const Value t161960 = keep4_69436; ({ const Value t161961[] = {Value((-1.0))}; invoke(t161960, NM(81), SITE(101022), t161961, uint32_t(1)); }); }))) > 70.0))) {
(void)({ const Value t161962 = keep4_69436; ({ const Value t161963[] = {s3_69441}; invoke(t161962, NM(2), SITE(101023), t161963, uint32_t(1)); }); });
}
}
return keep4_69436;
}
// ease3 56539
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value x_69451 = c[0]; Value a2_69452 = c[1]; Value b_69453 = c[2]; 
Value u_69454 = ({ const Value t161971[] = {Value(({ double t161972 = (num(x_69451) - num(a2_69452)); (t161972 / (num(b_69453) - num(a2_69452))); }))}; call(G.lim_1850, undefined, t161971, uint32_t(1)); });
return Value(({ double t161973 = (num(u_69454) * num(u_69454)); (t161973 * (3.0 - (2.0 * num(u_69454)))); }));
}
// kind 57786
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value b_69670 = c[0]; Value h4_69671 = c[1]; Value o_69672 = c[2]; 
return ({ Obj* t162361 = object(5); t162361->put(NM(6), element(G.BODY2_1885, b_69670)); copyInto(t162361, ({ Value t162362 = G.LEGS3_1886; element(t162362, (truthy(get(element(G.HEAD2_1887, h4_69671), NM(995), SITE(101086))) ? TX(11855) : TX(11856))); })); copyInto(t162361, element(G.HEAD2_1887, h4_69671)); t162361->put(NM(681), Value(0.24)); copyInto(t162361, o_69672); Value{t162361}; });
}
// ready 59700
Value w11024(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69799 = c[0]; 
if (!truthy(get(q2_69799, NM(1328), SITE(101152)))) {
{
(void)({ const double t162529 = 1.0; set(q2_69799, NM(1328), Value(t162529), SITE(101153)); t162529; });
(void)({ const Value t162533 = ({ const Value t162530[] = {(truthy(get(q2_69799, NM(1006), SITE(101156))) ? ({ const Value t162531[] = {get(q2_69799, NM(244), SITE(101154)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162531, uint32_t(5)); }) : ({ const Value t162532[] = {get(q2_69799, NM(244), SITE(101155)), Value(0.55)}; call(G.smooth_1879, undefined, t162532, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162530, uint32_t(1)); }); set(q2_69799, NM(846), t162533, SITE(101157)); t162533; });
(void)({ const Value t162537 = ({ const Value t162534[] = {(truthy(get(q2_69799, NM(1006), SITE(101160))) ? ({ const Value t162535[] = {get(q2_69799, NM(496), SITE(101158)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_1927, undefined, t162535, uint32_t(5)); }) : ({ const Value t162536[] = {get(q2_69799, NM(496), SITE(101159)), Value(0.55)}; call(G.smooth_1879, undefined, t162536, uint32_t(2)); }))}; call(G.P6_1924, undefined, t162534, uint32_t(1)); }); set(q2_69799, NM(997), t162537, SITE(101161)); t162537; });
(void)({ const Value t162540 = ({ const Value t162538[] = {({ const Value t162539[] = {get(q2_69799, NM(3111), SITE(101162)), Value(0.55)}; call(G.smooth_1879, undefined, t162539, uint32_t(2)); })}; call(G.P6_1924, undefined, t162538, uint32_t(1)); }); set(q2_69799, NM(542), t162540, SITE(101163)); t162540; });
(void)({ const Value t162542 = ({ const Value t162541[] = {get(q2_69799, NM(169), SITE(101164))}; call(G.P6_1924, undefined, t162541, uint32_t(1)); }); set(q2_69799, NM(586), t162542, SITE(101165)); t162542; });
(void)({ const Value t162545 = ({ const Value t162544 = get(q2_69799, NM(1006), SITE(101166)); !truthy(t162544) ? t162544 : ({ const Value t162543[] = {G.RUFF_1933}; call(G.P6_1924, undefined, t162543, uint32_t(1)); }); }); set(q2_69799, NM(329), t162545, SITE(101167)); t162545; });
}
}
return q2_69799;
}
// function 62052
Value w11195(const Call& c) { (void)c;   const Value B14_70426 = c.fn->held_()[0]; const double t_70443 = num(c.fn->held_()[1]); const double w_70442 = num(c.fn->held_()[2]); const Value P15_70428 = c.fn->held_()[3]; const bool swiss_70446 = truthy(c.fn->held_()[4]); const Value red_70444 = c.fn->held_()[5]; const Value WH_70445 = c.fn->held_()[6];  const Value t164195 = listOf(c[0]); Value x_70448 = element(t164195, 0.0); Value q2_70449 = element(t164195, 1.0); Value n3_70450 = c[1]; 
(void)({ const Value t164196 = B14_70426; ({ const Value t164197[] = {listed({listed({listed({x_70448, Value(0.0)}), listed({x_70448, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70426, NM(302), SITE(102341)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164196, NM(210), SITE(102342), t164197, uint32_t(4)); }); });

if (swiss_70446) {
{
(void)f11197(0.0, 1.35, 5.9, 7.25, red_70444, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
(void)f11197(0.27, 1.08, 6.44, 6.71, WH_70445, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
(void)f11197(0.54, 0.81, 6.17, 6.98, WH_70445, B14_70426, x_70448, w_70442, P15_70428, t_70443, n3_70450);
return undefined;
}
}
if (!truthy(q2_70449)) {
{
(void)({ const Value t164198 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70445, red_70444}); ({ const Value t164199[] = {Value(function(w11198, "", 2, {B14_70426, x_70448, Value(w_70442), P15_70428, Value(t_70443), n3_70450}, 2))}; invoke(t164198, NM(21), SITE(102343), t164199, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164200 = q2_70449; ({ const Value t164201[] = {Value(function(w11199, "", 2, {q2_70449, B14_70426, x_70448, Value(w_70442), P15_70428, Value(t_70443), n3_70450}, 2))}; invoke(t164200, NM(21), SITE(102344), t164201, uint32_t(1)); }); });
return undefined;
}
// P15 62593
Value f11228(Value q2_70642, Value mixc18_70639, Value L5_70640) { Globals& G = *now_; 
Value o_70643 = ({ const Value t164748[] = {({ const Value t164749 = L5_70640; ({ const Value t164750[] = {q2_70642}; invoke(t164749, NM(193), SITE(102587), t164750, uint32_t(1)); }); }), get(L5_70640, NM(104), SITE(102588)), Value(0.12)}; call(mixc18_70639, undefined, t164748, uint32_t(3)); });
return (less(get(L5_70640, NM(65), SITE(102590)), Value(0.01), 1) ? ({ const Value t164751[] = {o_70643, ({ const Value t164752[] = {q2_70642}; call(G.lampOn_2081, undefined, t164752, uint32_t(1)); }), Value((0.42 * num(get(L5_70640, NM(65), SITE(102589)))))}; call(mixc18_70639, undefined, t164751, uint32_t(3)); }) : o_70643);
}
Value w11228(const Call& c) { (void)c; const Value mixc18_70639 = c.fn->held_()[0]; const Value L5_70640 = c.fn->held_()[1]; return Value(f11228(c[0], mixc18_70639, L5_70640)); }
// step 62842
Value w11248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_70723 = c[0]; 
(void)({ const Value t165047 = get(st6_70723, NM(219), SITE(102740)); set(self, NM(219), t165047, SITE(102741)); t165047; });
Value f3_70724 = get(st6_70723, NM(710), SITE(102742)); Value i_70725 = ({ Value t165049; t165049 = ({ const Value t165050 = f3_70724; if (t165050.none()) goto L165048; get(t165050, NM(779), SITE(102743)); }); L165048: t165049; }); Value dt_70726 = ({ const Value t165051[] = {Value(({ Value t165053 = get(st6_70723, NM(502), SITE(102744)); (num(t165053) - num(({ const Value t165052 = get(self, NM(502), SITE(102745)); !t165052.none() ? t165052 : get(st6_70723, NM(502), SITE(102746)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t165051, uint32_t(3)); });
(void)({ const Value t165054 = get(st6_70723, NM(502), SITE(102747)); set(self, NM(502), t165054, SITE(102748)); t165054; });
if ((!truthy(i_70725) || (std::fabs(({ Value t165055 = get(st6_70723, NM(103), SITE(102749)); (num(t165055) - num(get(i_70725, NM(103), SITE(102750)))); })) > 420.0))) {
{
(void)({ const double t165056 = 0.0; set(get(self, NM(117), SITE(102751)), NM(82), Value(t165056), SITE(102752)); t165056; });
(void)({ const Value t165057 = null; set(self, NM(495), t165057, SITE(102753)); t165057; });
(void)({ const double t165058 = 0.0; set(self, NM(220), Value(t165058), SITE(102754)); t165058; });
return undefined;
}
}
if (!equal(i_70725, get(self, NM(495), SITE(102755)))) {
{
(void)({ const Value t165059 = i_70725; set(self, NM(495), t165059, SITE(102756)); t165059; });
(void)({ const double t165060 = 0.0; set(get(self, NM(117), SITE(102757)), NM(82), Value(t165060), SITE(102758)); t165060; });
(void)({ const double t165061 = 0.0; set(self, NM(220), Value(t165061), SITE(102759)); t165061; });
(void)({ const double t165062 = 0.0; set(self, NM(113), Value(t165062), SITE(102760)); t165062; });
(void)({ const double t165063 = Jmod(std::floor(num(get(st6_70723, NM(502), SITE(102761)))), 9973.0); set(self, NM(126), Value(t165063), SITE(102762)); t165063; });
(void)({ const Value t165066 = ({ Value t165064 = get(i_70725, NM(83), SITE(102763)); Value t165065 = get(i_70725, NM(103), SITE(102764)); f1167(t165064, t165065, get(get(get(self, NM(4), SITE(102765)), NM(104), SITE(102766)), NM(80), SITE(102767))); }); set(self, NM(985), t165066, SITE(102768)); t165066; });
if (equal(get(i_70725, NM(83), SITE(102769)), TX(55))) {
(void)({ const Value t165067 = self; invoke(t165067, NM(2631), SITE(102770), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t165069 = ({ const Value t165068 = get(f3_70724, NM(1098), SITE(102771)); !t165068.none() ? t165068 : Value((-1.0)); }); set(self, NM(1098), t165069, SITE(102772)); t165069; });
(void)({ const Value t165073 = (less(get(st6_70723, NM(442), SITE(102778)), Value(0.8), 1) ? made(SHAPE(1755), {get(st6_70723, NM(103), SITE(102773)), get(st6_70723, NM(442), SITE(102774)), ({ const Value t165070 = get(st6_70723, NM(85), SITE(102775)); truthy(t165070) ? t165070 : Value(4.5); }), Value(1.9), ({ const Value t165071 = get(st6_70723, NM(296), SITE(102776)); truthy(t165071) ? t165071 : Value(0.0); }), ({ const Value t165072 = get(st6_70723, NM(847), SITE(102777)); truthy(t165072) ? t165072 : Value(0.0); }), Value(true)}) : null); set(self, NM(1062), t165073, SITE(102779)); t165073; });
if (truthy(get(self, NM(1062), SITE(102780)))) {
(void)({ Value t165082 = get(self, NM(1062), SITE(102792)); ({ const Value t165081 = ({ const Value t165074[] = {get(st6_70723, NM(103), SITE(102781)), get(st6_70723, NM(442), SITE(102782)), get(get(self, NM(1062), SITE(102783)), NM(85), SITE(102784)), Value(1.9), ({ Value t165080 = get(get(self, NM(1062), SITE(102785)), NM(847), SITE(102786)); add(t165080, ({ const Value t165075[] = {Value(({ Value t165076 = get(st6_70723, NM(103), SITE(102787)); (num(t165076) - num(get(i_70725, NM(103), SITE(102788)))); })), Value(({ Value t165079 = get(st6_70723, NM(442), SITE(102789)); (num(t165079) / Jmax(0.05, num(({ const Value t165077[] = {Value(({ Value t165078 = get(st6_70723, NM(103), SITE(102790)); (num(t165078) - num(get(i_70725, NM(103), SITE(102791)))); }))}; call(G.slip_1485, undefined, t165077, uint32_t(1)); })))); }))}; call(G.slope_2013, undefined, t165075, uint32_t(2)); })); })}; call(G.box8_2016, undefined, t165074, uint32_t(5)); }); set(t165082, NM(476), t165081, SITE(102793)); t165081; }); });
}
if (truthy(get(st6_70723, NM(501), SITE(102794)))) {
{
(void)({ const Value t165083 = self; const Value t165085 = get(t165083, NM(220), SITE(102795)); const Value t165086 = add(t165085, dt_70726); set(t165083, NM(220), t165086, SITE(102796)); t165086; });
if (!truthy(get(self, NM(113), SITE(102797)))) {
(void)({ const double t165088 = (4.0 + (5.0 * num(({ const Value t165087 = self; invoke(t165087, NM(61), SITE(102798), nullptr, uint32_t(0)); })))); set(self, NM(113), Value(t165088), SITE(102799)); t165088; });
}
Value here3_70729 = lengthOf(({ const Value t165089 = get(self, NM(117), SITE(102800)); ({ const Value t165090[] = {Value(function(w11249, "", 1, {}, 2))}; invoke(t165089, NM(70), SITE(102801), t165090, uint32_t(1)); }); }), SITE(102802));
(void)({ const bool t165093 = (({ Value t165091 = get(self, NM(220), SITE(102803)); less(t165091, get(self, NM(113), SITE(102804)), 1); }) && less(here3_70729, ({ const Value t165092 = get(self, NM(3), SITE(102805)); truthy(t165092) ? t165092 : Value(5.0); }), 0)); set(self, NM(2967), Value(t165093), SITE(102806)); t165093; });
if (truthy(({ const Value t165094 = get(self, NM(2967), SITE(102807)); !truthy(t165094) ? t165094 : Value(!truthy(get(self, NM(2584), SITE(102808)))); }))) {
{
(void)({ const bool t165095 = false; set(self, NM(2967), Value(t165095), SITE(102809)); t165095; });
(void)({ const Value t165100 = ({ Value t165099 = get(self, NM(220), SITE(102810)); add(t165099, Value(({ double t165098 = (11.0 + (26.0 * Jpow(num(({ const Value t165096 = self; invoke(t165096, NM(61), SITE(102811), nullptr, uint32_t(0)); })), 2.0))); (t165098 * num(({ const Value t165097 = get(self, NM(1154), SITE(102812)); truthy(t165097) ? t165097 : Value(1.0); }))); }))); }); set(self, NM(113), t165100, SITE(102813)); t165100; });
(void)({ const Value t165101 = self; invoke(t165101, NM(3122), SITE(102814), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_70727 = ({ const Value t165102 = self; invoke(t165102, NM(3123), SITE(102815), nullptr, uint32_t(0)); }); Value M7_70728 = get(self, NM(1062), SITE(102816));
if (truthy(({ const Value t165103 = M7_70728; !truthy(t165103) ? t165103 : Value((std::fabs(num(get(M7_70728, NM(296), SITE(102817)))) > 1.5)); }))) {
{
for (Walk t165104(get(self, NM(117), SITE(102818))); t165104.next();) { Value g_70731 = t165104.now();
if (truthy(({ const Value t165109 = ({ const Value t165107 = get(g_70731, NM(476), SITE(102819)); !truthy(t165107) ? t165107 : Value(!(({ Value t165106 = get(self, NM(502), SITE(102820)); (num(t165106) - num(({ const Value t165105 = get(g_70731, NM(1070), SITE(102821)); !t165105.none() ? t165105 : Value((-9.0)); }))); }) < 4.0)); }); !truthy(t165109) ? t165109 : Value(({ Value t165108 = get(M7_70728, NM(476), SITE(102822)); f1163(t165108, get(g_70731, NM(476), SITE(102823)), Value((-0.05)), undefined); })); }))) {
{
(void)({ const Value t165110 = get(self, NM(502), SITE(102824)); set(g_70731, NM(1070), t165110, SITE(102825)); t165110; });
(void)({ const Value t165115 = made(SHAPE(1756), {({ const Value t165111[] = {Value((0.12 + (std::fabs(({ Value t165112 = get(M7_70728, NM(296), SITE(102826)); (num(t165112) - num(get(g_70731, NM(296), SITE(102827)))); })) * 0.02)))}; call(G.clamp4_264, undefined, t165111, uint32_t(1)); }), Value(({ const double t165114 = Jsign(({ Value t165113 = get(M7_70728, NM(442), SITE(102828)); (num(t165113) - num(get(g_70731, NM(442), SITE(102829)))); })); truthy(t165114) ? t165114 : 1.0; }))}); set(self, NM(1851), t165115, SITE(102830)); t165115; });
(void)({ Value t165117; t165117 = ({ const Value t165118 = self; const Value t165119 = get(t165118, NM(1012), SITE(102831)); if (t165119.none()) goto L165116; ({ const Value t165120[] = {g_70731, Value((30.0 - num(({ const Value t165121[] = {Value(({ Value t165122 = get(g_70731, NM(103), SITE(102832)); (num(t165122) - num(get(i_70725, NM(103), SITE(102833)))); })), get(g_70731, NM(442), SITE(102834))}; call(G.lat_2008, undefined, t165121, uint32_t(2)); }))))}; call(t165119, t165118, t165120, uint32_t(2)); }); }); L165116: t165117; });
}
}
}
}
}
for (Walk t165123(get(self, NM(117), SITE(102835))); t165123.next();) { Value g_70732 = t165123.now();
(void)({ const Value t165125 = ({ const Value t165124[] = {g_70732, get(i_70725, NM(103), SITE(102836))}; call(G.bodyOf2_2029, undefined, t165124, uint32_t(2)); }); set(g_70732, NM(476), t165125, SITE(102837)); t165125; });
}
{ double q2_70733 = 0.0; double n3_70734 = Jmax(1.0, std::ceil((num(dt_70726) / 0.12)));
for (; (q2_70733 < n3_70734); (q2_70733 = (q2_70733 + 1.0))) {
{ double q3_70735 = (num(lengthOf(get(self, NM(117), SITE(102838)), SITE(102839))) - 1.0);
for (; (q3_70735 >= 0.0); (q3_70735 = (q3_70735 - 1.0))) {
(void)({ const Value t165128 = self; ({ const Value t165129[] = {({ Value t165130 = get(self, NM(117), SITE(102840)); element(t165130, q3_70735); }), i_70725, st6_70723, f3_70724, Value((num(dt_70726) / n3_70734)), Value(q3_70735), walkers4_70727}; invoke(t165128, NM(2729), SITE(102841), t165129, uint32_t(7)); }); });
} }
} }
return undefined;
}
// beastBy 63589
Value w11305(const Call& c) { (void)c;     Value kind3_70968 = c[0]; Value t165891 = c[1]; if (t165891.undef()) t165891 = Value(object()); Value o_70969 = t165891; 
return Value(function(w11306, "", 1, {o_70969, kind3_70968}, 0));
}
// function 64958
static Sleeper g11343(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_71073 = c.fn->held_()[0]; const Value S44_71071 = c.fn->held_()[1]; const Value p_71075 = c.fn->held_()[2]; const Value o_71074 = c.fn->held_()[3];  
while (truthy(({ const Value t166437 = ({ const bool t166436 = less(get(car3_71073, NM(7), SITE(104045)), Value(85.0), 0); !t166436 ? Value(t166436) : ({ const Value t166434 = get(get(get(S44_71071, NM(1083), SITE(104046)), NM(1516), SITE(104047)), NM(117), SITE(104048)); ({ const Value t166435[] = {get(car3_71073, NM(127), SITE(104049))}; invoke(t166434, NM(443), SITE(104050), t166435, uint32_t(1)); }); }); }); !truthy(t166437) ? t166437 : Value(!truthy(get(p_71075, NM(1135), SITE(104051)))); }))) {
{
(void)({ const Value t166440 = ({ Value t166439 = get(car3_71073, NM(7), SITE(104052)); add(t166439, ({ const Value t166438 = get(o_71074, NM(557), SITE(104053)); truthy(t166438) ? t166438 : Value(0.0); })); }); set(p_71075, NM(7), t166440, SITE(104054)); t166440; });
(void)({ const double t166441 = (num(get(car3_71073, NM(493), SITE(104055))) - 0.1); set(p_71075, NM(493), Value(t166441), SITE(104056)); t166441; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t166442 = true; set(p_71075, NM(1135), Value(t166442), SITE(104057)); t166442; });
co_return undefined;
}
Value w11343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flight 66954
Value w11361(const Call& c) { (void)c;     Value u0_71114 = c[0]; Value up1_71115 = c[1]; Value high4_71116 = c[2]; 
return Value(({ double t166596 = std::sqrt(((2.0 * num(high4_71116)) / 1.62)); (t166596 + std::sqrt(((2.0 * (num(add(high4_71116, u0_71114)) - num(up1_71115))) / 1.62))); }));
}
// function 68570
static Sleeper g11443(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71355 = c[0]; 
Value c2_71356 = listed({({ const Value t168299 = S44_71355; ({ const Value t168300[] = {TX(998), Value((num(get(S44_71355, NM(7), SITE(105383))) - 2.0)), get(S44_71355, NM(493), SITE(105384))}; invoke(t168299, NM(411), SITE(105385), t168300, uint32_t(3)); }); }), ({ const Value t168301 = S44_71355; ({ const Value t168302[] = {TX(998), add(get(S44_71355, NM(7), SITE(105386)), Value(2.0)), get(S44_71355, NM(493), SITE(105387))}; invoke(t168301, NM(411), SITE(105388), t168302, uint32_t(3)); }); })}); Value a2_71357 = ({ const Value t168303 = S44_71355; ({ const Value t168304[] = {TX(1126), TX(13)}; invoke(t168303, NM(1129), SITE(105389), t168304, uint32_t(2)); }); }); Value b_71358 = ({ const Value t168305 = S44_71355; ({ const Value t168306[] = {TX(1126), TX(13)}; invoke(t168305, NM(1129), SITE(105390), t168306, uint32_t(2)); }); });
(void)({ const Value t168307 = b_71358; const Value t168309 = get(t168307, NM(7), SITE(105391)); const double t168310 = (num(t168309) - 1.0); set(t168307, NM(7), Value(t168310), SITE(105392)); t168310; });
(void)({ const Value t168311 = TX(11935); set(a2_71357, NM(84), t168311, SITE(105393)); t168311; });
(void)(co_await Each{({ const Value t168312 = S44_71355; ({ const Value t168313[] = {({ const Value t168314 = a2_71357; ({ const Value t168315[] = {Value((num(get(S44_71355, NM(7), SITE(105394))) - 0.6)), get(S44_71355, NM(493), SITE(105395))}; invoke(t168314, NM(1127), SITE(105396), t168315, uint32_t(2)); }); }), ({ const Value t168316 = b_71358; ({ const Value t168317[] = {add(get(S44_71355, NM(7), SITE(105397)), Value(0.9)), get(S44_71355, NM(493), SITE(105398))}; invoke(t168316, NM(1127), SITE(105399), t168317, uint32_t(2)); }); })}; invoke(t168312, NM(292), SITE(105400), t168313, uint32_t(2)); }); })});
(void)({ const double t168318 = (-1.0); set(b_71358, NM(370), Value(t168318), SITE(105401)); t168318; });
{ double i_71359 = 0.0;
for (; (i_71359 < 4.0); (i_71359 = (i_71359 + 1.0))) {
{
(void)(co_await Each{({ const Value t168320 = S44_71355; ({ const Value t168321[] = {({ const Value t168322 = a2_71357; ({ const Value t168323[] = {TX(11935), ({ const Value t168324 = S44_71355; ({ const Value t168325[] = {Value(4.0), Value(7.0)}; invoke(t168324, NM(126), SITE(105402), t168325, uint32_t(2)); }); })}; invoke(t168322, NM(1131), SITE(105403), t168323, uint32_t(2)); }); }), ({ const Value t168326 = b_71358; ({ const Value t168327[] = {({ const Value t168328 = S44_71355; ({ const Value t168329[] = {TX(1209), TX(1396), TX(498), TX(925), TX(1121)}; invoke(t168328, NM(1128), SITE(105404), t168329, uint32_t(5)); }); }), ({ const Value t168330 = S44_71355; ({ const Value t168331[] = {Value(4.0), Value(7.0)}; invoke(t168330, NM(126), SITE(105405), t168331, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t168326, NM(1131), SITE(105406), t168327, uint32_t(3)); }); })}; invoke(t168320, NM(292), SITE(105407), t168321, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t168332 = S44_71355; ({ const Value t168333[] = {Value(0.4)}; invoke(t168332, NM(124), SITE(105408), t168333, uint32_t(1)); }); }))) {
{
(void)({ const Value t168334 = S44_71355; ({ const Value t168335[] = {TX(1180), Value((-20.0)), b_71358}; invoke(t168334, NM(1113), SITE(105409), t168335, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168336 = S44_71355; ({ const Value t168337[] = {({ const Value t168338 = a2_71357; ({ const Value t168339[] = {TX(1179), Value(2.5)}; invoke(t168338, NM(1131), SITE(105410), t168339, uint32_t(2)); }); }), ({ const Value t168340 = b_71358; ({ const Value t168341[] = {TX(1179), Value(2.5)}; invoke(t168340, NM(1131), SITE(105411), t168341, uint32_t(2)); }); })}; invoke(t168336, NM(292), SITE(105412), t168337, uint32_t(2)); }); })});
}
}
(void)({ const Value t168342 = c2_71356; ({ const Value t168343[] = {Value(function(w11444, "", 1, {}, 2))}; invoke(t168342, NM(21), SITE(105413), t168343, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168344 = S44_71355; ({ const Value t168345[] = {({ const Value t168346 = a2_71357; ({ const Value t168347[] = {Value(1.0)}; invoke(t168346, NM(143), SITE(105414), t168347, uint32_t(1)); }); }), ({ const Value t168348 = b_71358; ({ const Value t168349[] = {Value(1.0)}; invoke(t168348, NM(143), SITE(105415), t168349, uint32_t(1)); }); })}; invoke(t168344, NM(292), SITE(105416), t168345, uint32_t(2)); }); })});
co_return undefined;
}
Value w11443(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11443(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69533
Value w11478(const Call& c) { (void)c;   const Value R6_71480 = c.fn->held_()[0];   
return Value(less(get(R6_71480, NM(137), SITE(105817)), Value(0.9), 1));
}
// constructor 70017
Value w11540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_71680 = c[0]; Value guests2_71681 = c[1]; Value t169538 = c[2]; if (t169538.undef()) t169538 = Value(object()); const Value t169539 = t169538; needObject(t169539); Value t169540 = get(t169539, NM(1384), SITE(106378)); if (t169540.undef()) t169540 = get(global(NM(14), SITE(106379)), NM(1384), SITE(106380)); Value random_71682 = t169540; 
(void)({ const Value t169541 = w_71680; set(self, NM(4), t169541, SITE(106381)); t169541; });
(void)({ const Value t169542 = guests2_71681; set(self, NM(1516), t169542, SITE(106382)); t169542; });
(void)({ const Value t169543 = random_71682; set(self, NM(1383), t169543, SITE(106383)); t169543; });
(void)({ const Value t169544 = Value(array()); set(self, NM(3147), t169544, SITE(106384)); t169544; });
(void)({ const Value t169545 = Value(array()); set(self, NM(12), t169545, SITE(106385)); t169545; });
(void)({ const Value t169546 = Value(array()); set(self, NM(143), t169546, SITE(106386)); t169546; });
(void)({ const Value t169547 = construct(global(NM(306), SITE(106387)), nullptr, uint32_t(0)); set(self, NM(3144), t169547, SITE(106388)); t169547; });
(void)({ const double t169548 = 0.0; set(self, NM(3132), Value(t169548), SITE(106389)); t169548; });
(void)({ const double t169549 = 0.0; set(self, NM(174), Value(t169549), SITE(106390)); t169549; });
(void)({ const Value t169550 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(603), t169550, SITE(106391)); t169550; });
(void)({ const Value t169551 = made(SHAPE(1790), {Value(18.0), TX(49)}); set(self, NM(219), t169551, SITE(106392)); t169551; });
(void)({ const Value t169552 = Value(function(w11541, "", 0, {self}, 2)); set(guests2_71681, NM(505), t169552, SITE(106393)); t169552; });
(void)({ const Value t169553 = Value(function(w11544, "", 4, {guests2_71681, self}, 2)); set(guests2_71681, NM(2454), t169553, SITE(106394)); t169553; });
(void)({ const Value t169554 = Value(object()); set(self, NM(2116), t169554, SITE(106395)); t169554; });
(void)({ const Value t169555 = null; set(self, NM(113), t169555, SITE(106396)); t169555; });
(void)({ const Value t169556 = null; set(self, NM(2089), t169556, SITE(106397)); t169556; });
return self;
}
// deep4 70371
Value f11605(Value a2_71890, Value c2_71891, Value P15_71873, Value b_71887) { Globals& G = *now_; 
double X_71892 = ({ Value t170171 = add(a2_71890, P15_71873); (num(t170171) - num(get(b_71887, NM(7), SITE(107059)))); }); double Y_71893 = ({ double t170172 = (30.0 - num(c2_71891)); (t170172 - num(get(b_71887, NM(8), SITE(107060)))); });
return ({ const Value t170173[] = {Value(({ Value t170176 = ({ const Value t170174[] = {Value(({ double t170175 = (X_71892 * num(get(b_71887, NM(186), SITE(107061)))); (t170175 + (Y_71893 * num(get(b_71887, NM(103), SITE(107062))))); }))}; call(G.abs8_2190, undefined, t170174, uint32_t(1)); }); (num(t170176) - num(get(b_71887, NM(60), SITE(107063)))); })), Value(({ Value t170179 = ({ const Value t170177[] = {Value(({ double t170178 = (Y_71893 * num(get(b_71887, NM(186), SITE(107064)))); (t170178 - (X_71892 * num(get(b_71887, NM(103), SITE(107065))))); }))}; call(G.abs8_2190, undefined, t170177, uint32_t(1)); }); (num(t170179) - num(get(b_71887, NM(129), SITE(107066)))); }))}; call(G.max9_2189, undefined, t170173, uint32_t(2)); });
}
// foldtable 70684
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72143 = c[0]; Value a2_72144 = c[1]; Value x_72145 = c[2]; Value y_72146 = c[3]; Value m3_72147 = c[4]; Value t_72148 = c[5]; Value line10_72149 = c[6]; 
Value P15_72150 = ({ const Value t170639[] = {K2_72143, a2_72144, x_72145, y_72146, m3_72147, line10_72149}; call(G.pen2_2212, undefined, t170639, uint32_t(6)); });
(void)({ const Value t170640 = P15_72150; ({ const Value t170641[] = {Value((-0.45)), Value(0.66), Value(0.9), Value(0.04), ({ const Value t170642[] = {TX(11992)}; call(t_72148, undefined, t170642, uint32_t(1)); })}; invoke(t170640, NM(476), SITE(107357), t170641, uint32_t(5)); }); });
(void)({ const Value t170643 = P15_72150; ({ const Value t170644[] = {listed({listed({Value((-0.35)), Value(0.66)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t170645[] = {TX(851)}; call(t_72148, undefined, t170645, uint32_t(1)); })}; invoke(t170643, NM(49), SITE(107358), t170644, uint32_t(2)); }); });
(void)({ const Value t170646 = P15_72150; ({ const Value t170647[] = {listed({listed({Value(0.35), Value(0.66)}), listed({Value((-0.35)), Value(0.0)})}), ({ const Value t170648[] = {TX(851)}; call(t_72148, undefined, t170648, uint32_t(1)); })}; invoke(t170646, NM(49), SITE(107359), t170647, uint32_t(2)); }); });
for (Walk t170649(listed({listed({Value((-0.3)), TX(11990), Value(0.07)}), listed({Value((-0.08)), TX(887), Value(0.12)}), listed({Value(0.16), TX(519), Value(0.16)})})); t170649.next();) { const Value t170650 = listOf(t170649.now()); Value u_72151 = element(t170650, 0.0); Value q2_72152 = element(t170650, 1.0); Value h4_72153 = element(t170650, 2.0);
(void)({ const Value t170651 = P15_72150; ({ const Value t170652[] = {u_72151, Value(0.7), Value(0.11), h4_72153, ({ const Value t170653[] = {q2_72152}; call(t_72148, undefined, t170653, uint32_t(1)); })}; invoke(t170651, NM(476), SITE(107360), t170652, uint32_t(5)); }); });
}
return undefined;
}
// saucer 70961
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72504 = c[0]; Value a2_72505 = c[1]; Value x_72506 = c[2]; Value y_72507 = c[3]; Value m3_72508 = c[4]; 
Value P15_72509 = ({ const Value t171132[] = {K2_72504, a2_72505, x_72506, y_72507, m3_72508}; call(G.pen2_2212, undefined, t171132, uint32_t(5)); });
(void)({ const Value t171133 = P15_72509; ({ const Value t171134[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171135 = K2_72504; ({ const Value t171136[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171135, NM(555), SITE(107608), t171136, uint32_t(2)); }); })}; invoke(t171133, NM(564), SITE(107609), t171134, uint32_t(5)); }); });
(void)({ const Value t171137 = P15_72509; ({ const Value t171138[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171139 = K2_72504; ({ const Value t171140[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171139, NM(555), SITE(107610), t171140, uint32_t(2)); }); })}; invoke(t171137, NM(564), SITE(107611), t171138, uint32_t(5)); }); });
{ double i_72510 = 0.0;
for (; (i_72510 < 6.0); (i_72510 = (i_72510 + 1.0))) {
(void)({ const Value t171142 = P15_72509; ({ const Value t171143[] = {Value(((-1.7) + (i_72510 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171144 = K2_72504; ({ const Value t171145[] = {(({ double t171146 = Jmod(std::floor((num(get(K2_72504, NM(502), SITE(107612))) * 6.0)), 6.0); (t171146 == i_72510); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171144, NM(555), SITE(107613), t171145, uint32_t(2)); }); })}; invoke(t171142, NM(564), SITE(107614), t171143, uint32_t(5)); }); });
} }
return undefined;
}
// step 72209
Value w11750(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t171934 = c[0]; needObject(t171934); Value s2_72745 = get(t171934, NM(103), SITE(108234)); Value v_72746 = get(t171934, NM(296), SITE(108235)); Value time_72747 = get(t171934, NM(502), SITE(108236)); Value t171935 = get(t171934, NM(85), SITE(108237)); if (t171935.undef()) t171935 = Value(4.6); Value len3_72748 = t171935; Value t171936 = get(t171934, NM(65), SITE(108238)); if (t171936.undef()) t171936 = Value(0.0); Value dark5_72749 = t171936; Value here3_72750 = get(t171934, NM(501), SITE(108239)); Value doy_72751 = get(t171934, NM(614), SITE(108240)); Value t171937 = get(t171934, NM(1508), SITE(108241)); if (t171937.undef()) t171937 = Value(array()); Value cars6_72752 = t171937; Value t171938 = get(t171934, NM(1447), SITE(108242)); if (t171938.undef()) t171938 = Value((-99.0)); Value alarm_72753 = t171938; Value t171939 = get(t171934, NM(159), SITE(108243)); if (t171939.undef()) t171939 = Value(false); Value over25_72754 = t171939; 
(void)({ const Value t171940 = over25_72754; set(self, NM(159), t171940, SITE(108244)); t171940; });
Value dt_72755 = (looseEqual(get(self, NM(174), SITE(108246)), null) ? Value(0.0) : ({ const Value t171941[] = {Value((num(time_72747) - num(get(self, NM(174), SITE(108245))))), Value(0.0), Value(0.25)}; call(G.clamp4_264, undefined, t171941, uint32_t(3)); })); bool jump_72756 = (looseEqual(get(self, NM(174), SITE(108247)), null) || (std::fabs((num(s2_72745) - num(get(self, NM(103), SITE(108248))))) > 400.0));
(void)({ const Value t171942 = time_72747; set(self, NM(174), t171942, SITE(108249)); t171942; });
(void)({ const Value t171943 = s2_72745; set(self, NM(103), t171943, SITE(108250)); t171943; });
(void)({ const Value t171944 = v_72746; set(self, NM(296), t171944, SITE(108251)); t171944; });
(void)({ const Value t171945 = dark5_72749; set(self, NM(65), t171945, SITE(108252)); t171945; });
(void)({ const Value t171946 = here3_72750; set(self, NM(501), t171946, SITE(108253)); t171946; });
(void)({ const Value t171947 = doy_72751; set(self, NM(614), t171947, SITE(108254)); t171947; });
if (!truthy(get(get(get(self, NM(4), SITE(108255)), NM(104), SITE(108256)), NM(2985), SITE(108257)))) {
return undefined;
}
Value R6_72757 = get(self, NM(214), SITE(108258)); double a2_72758 = std::floor(({ double t171948 = (num(s2_72745) - 900.0); (t171948 / G.CELL8_2237); })); double b_72759 = std::floor(({ Value t171949 = add(s2_72745, R6_72757); (num(t171949) / G.CELL8_2237); }));
{ double n3_72760 = a2_72758;
for (; (n3_72760 <= b_72759); (n3_72760 = (n3_72760 + 1.0))) {
{
Value p_72761 = ({ const Value t171951 = self; ({ const Value t171952[] = {Value(n3_72760)}; invoke(t171951, NM(1044), SITE(108259), t171952, uint32_t(1)); }); });
if (truthy(({ const Value t171958 = ({ const bool t171955 = !truthy(p_72761); t171955 ? Value(t171955) : ({ const Value t171953 = get(self, NM(1015), SITE(108260)); ({ const Value t171954[] = {Value(n3_72760)}; invoke(t171953, NM(84), SITE(108261), t171954, uint32_t(1)); }); }); }); truthy(t171958) ? t171958 : ({ const Value t171956 = get(self, NM(1072), SITE(108262)); ({ const Value t171957[] = {Value(n3_72760)}; invoke(t171956, NM(84), SITE(108263), t171957, uint32_t(1)); }); }); }))) {
continue;
}
double d_72762 = (num(get(p_72761, NM(103), SITE(108264))) - num(s2_72745));
if ((less(Value(d_72762), R6_72757, 1) || ((d_72762 < (-60.0)) && !jump_72756))) {
continue;
}
if ((d_72762 < Jmin(400.0, (num(R6_72757) * 0.6)))) {
{
(void)({ const Value t171959 = get(self, NM(1072), SITE(108265)); ({ const Value t171960[] = {Value(n3_72760), Value(1.0)}; invoke(t171959, NM(76), SITE(108266), t171960, uint32_t(2)); }); });
continue;
}
}
Value g_72763 = ({ const Value t171961 = self; ({ const Value t171962[] = {p_72761}; invoke(t171961, NM(1285), SITE(108267), t171962, uint32_t(1)); }); });
if (truthy(g_72763)) {
(void)({ const Value t171963 = get(self, NM(1015), SITE(108268)); ({ const Value t171964[] = {Value(n3_72760), g_72763}; invoke(t171963, NM(76), SITE(108269), t171964, uint32_t(2)); }); });
} else {
(void)({ const Value t171965 = get(self, NM(1072), SITE(108270)); ({ const Value t171966[] = {Value(n3_72760), Value(1.0)}; invoke(t171965, NM(76), SITE(108271), t171966, uint32_t(2)); }); });
}
}
} }
for (Walk t171967(({ const Value t171968 = get(self, NM(1072), SITE(108272)); invoke(t171968, NM(112), SITE(108273), nullptr, uint32_t(0)); })); t171967.next();) { Value n3_72764 = t171967.now();
if (({ double t171970 = std::fabs((({ Value t171969 = add(n3_72764, Value(0.5)); (num(t171969) * G.CELL8_2237); }) - num(s2_72745))); (t171970 > (G.CELL8_2237 * 1.5)); })) {
(void)({ const Value t171971 = get(self, NM(1072), SITE(108274)); ({ const Value t171972[] = {n3_72764}; invoke(t171971, NM(115), SITE(108275), t171972, uint32_t(1)); }); });
}
}
for (Walk t171973(get(self, NM(1015), SITE(108276))); t171973.next();) { const Value t171974 = listOf(t171973.now()); Value n3_72765 = element(t171974, 0.0); Value g_72766 = element(t171974, 1.0);
{
if (({ double t171975 = std::fabs((num(get(g_72766, NM(103), SITE(108277))) - num(s2_72745))); less(Value(t171975), add(R6_72757, Value(900.0)), 1); })) {
{
(void)({ const Value t171976 = get(self, NM(1015), SITE(108278)); ({ const Value t171977[] = {n3_72765}; invoke(t171976, NM(115), SITE(108279), t171977, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t171978 = self; ({ const Value t171979[] = {g_72766, dt_72755, s2_72745, v_72746, len3_72748, cars6_72752, Value(((num(time_72747) - num(alarm_72753)) < 4.0))}; invoke(t171978, NM(1570), SITE(108280), t171979, uint32_t(7)); }); });
}
}
return undefined;
}
// caliper 72582
Value w11793(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_2415;
}
// function 73174
Value w11880(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73254 = c.fn->held_()[0]; const Value ph_73246 = c.fn->held_()[1]; const Value top3_73251 = c.fn->held_()[2]; const Value long4_73252 = c.fn->held_()[3]; const double x02_73249 = num(c.fn->held_()[4]); const double d_73248 = num(c.fn->held_()[5]); const Value slant_73253 = c.fn->held_()[6]; const double wide4_73250 = num(c.fn->held_()[7]);  Value x_73255 = c[0]; Value y_73256 = c[1]; 
Value m3_73257 = ({ const Value t172761[] = {add(Value((num(x_73255) * 0.12)), s2_73254), Value(({ double t172762 = (num(y_73256) * 0.12); (t172762 + (num(ph_73246) * 0.01)); }))}; call(G.fb_2264, undefined, t172761, uint32_t(2)); }); Value m22_73258 = ({ const Value t172763[] = {add(Value((num(x_73255) * 0.8)), s2_73254), Value((num(y_73256) * 0.8))}; call(G.fb_2264, undefined, t172763, uint32_t(2)); }); Value m32_73259 = ({ const Value t172764[] = {Value((num(x_73255) * 2.2)), add(Value((num(y_73256) * 2.2)), s2_73254)}; call(G.fb_2264, undefined, t172764, uint32_t(2)); }); double q2_73260 = (({ double t172765 = (num(top3_73251) - num(y_73256)); (t172765 + (0.1 * num(m3_73257))); }) / num(long4_73252)); Value p_73261 = ({ const Value t172766[] = {Value(q2_73260)}; call(G.clamp4_264, undefined, t172766, uint32_t(1)); }); double P15_73262 = Jmax(0.0, q2_73260); double X_73263 = (({ double t172767 = (num(x_73255) - x02_73249); (t172767 + (((d_73248 * num(slant_73253)) * num(long4_73252)) * ((0.25 * P15_73262) + ((0.75 * P15_73262) * P15_73262)))); }) / wide4_73250); Value reach9_73264 = ({ const Value t172768[] = {Value(({ double t172771 = (0.62 + (0.9 * num(({ const Value t172769[] = {add(Value((X_73263 * 0.16)), s2_73254), Value(0.3)}; call(G.fb_2264, undefined, t172769, uint32_t(2)); })))); (t172771 + (0.35 * num(({ const Value t172770[] = {add(Value((X_73263 * 0.6)), s2_73254), Value(0.7)}; call(G.fb_2264, undefined, t172770, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t172768, uint32_t(3)); });
Value th2_73265 = ({ const Value t172772[] = {add(Value((X_73263 * 0.24)), s2_73254), Value(({ double t172773 = (num(p_73261) * 0.05); (t172773 + (num(s2_73254) * 0.37)); }))}; call(G.fb_2264, undefined, t172772, uint32_t(2)); }); Value t2_73266 = ({ const Value t172774[] = {add(Value((X_73263 * 0.85)), s2_73254), Value(({ double t172775 = (num(p_73261) * 0.09); (t172775 + (0.01 * num(m22_73258))); }))}; call(G.fb_2264, undefined, t172774, uint32_t(2)); }); double t_73267 = ({ double t172781 = ({ double t172779 = (std::exp((((-X_73263) * X_73263) * 1.1)) * num(({ const Value t172776[] = {Value(({ double t172777 = (0.3 + (1.2 * num(th2_73265))); (t172777 + (0.9 * num(t2_73266))); }))}; call(G.clamp4_264, undefined, t172776, uint32_t(1)); }))); (t172779 * num(({ const Value t172778[] = {Value(q2_73260), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t172778, uint32_t(3)); }))); }); (t172781 * (1.0 - num(({ const Value t172780[] = {Value(q2_73260), Value((num(reach9_73264) * 0.35)), reach9_73264}; call(G.ease_267, undefined, t172780, uint32_t(3)); })))); }); double v_73268 = (({ double t172782 = (num(y_73256) - num(top3_73251)); (t172782 + (0.1 * num(m3_73257))); }) / 0.075); double cap5_73269 = (std::exp(((((-X_73263) * X_73263) * 0.8) - ((v_73268 * v_73268) * ((v_73268 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t172783[] = {Value(({ double t172784 = (0.55 + (1.3 * num(m22_73258))); (t172784 + (0.7 * num(m32_73259))); }))}; call(G.clamp4_264, undefined, t172783, uint32_t(1)); })));
(void)(G.A_2266 = Value((1.0 - std::exp(((-1.6) * (cap5_73269 + (t_73267 * 0.9)))))));
(void)(G.H3_2267 = Value(0.0));
(void)(G.O_2268 = Value((0.2 * (1.0 - num(G.A_2266)))));
return undefined;
}
// rad 73299
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73448 = c[0]; Value ph_73449 = c[1]; Value r4_73450 = c[2]; 
Value a2_73451 = ({ const Value t172976[] = {Value((-0.3)), Value(0.3)}; call(r4_73450, undefined, t172976, uint32_t(2)); }); double ca_73452 = std::cos(num(a2_73451)); double sa_73453 = std::sin(num(a2_73451)); Value k_73454 = ({ const Value t172977[] = {Value(1.6), Value(2.4)}; call(r4_73450, undefined, t172977, uint32_t(2)); }); Value s0_73455 = ({ const Value t172978[] = {s2_73448, Value(7.0)}; call(G.hash_268, undefined, t172978, uint32_t(2)); }); Value s1_73456 = ({ const Value t172979[] = {s2_73448, Value(8.0)}; call(G.hash_268, undefined, t172979, uint32_t(2)); }); double feather2_73457 = ({ Value t172981 = ({ const Value t172980[] = {Value(0.6), Value(1.3)}; call(r4_73450, undefined, t172980, uint32_t(2)); }); (num(t172981) * (less(call(r4_73450, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w11902, "", 3, {s0_73455, s1_73456, Value(sa_73453), Value(ca_73452), k_73454, s2_73448, ph_73449, Value(feather2_73457)}, 2));
}
// holes 75333
Value w11989(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73912 = c[0]; Value b_73913 = c[1]; 
return (truthy(get(get(self, NM(500), SITE(110133)), NM(497), SITE(110134))) ? ({ const Value t174605 = ({ const Value t174603 = ({ const Value t174602[] = {get(self, NM(500), SITE(110130))}; call(G.ageOf_1840, undefined, t174602, uint32_t(1)); }); ({ const Value t174604[] = {a2_73912, b_73913}; invoke(t174603, NM(1974), SITE(110131), t174604, uint32_t(2)); }); }); ({ const Value t174606[] = {Value(function(w11990, "", 1, {}, 2))}; invoke(t174605, NM(70), SITE(110132), t174606, uint32_t(1)); }); }) : Value(array()));
}
// dwarf 75919
Value w12042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_74160 = c[0]; Value P15_74161 = c[1]; Value y_74162 = c[2]; Value t175325 = c[3]; if (t175325.undef()) t175325 = Value(1.0); Value k_74163 = t175325; 
(void)({ const Value t175326 = c2_74160; invoke(t175326, NM(35), SITE(110668), nullptr, uint32_t(0)); });
(void)({ const Value t175327 = c2_74160; ({ const Value t175328[] = {Value(0.0), y_74162}; invoke(t175327, NM(187), SITE(110669), t175328, uint32_t(2)); }); });
(void)({ const Value t175329 = c2_74160; ({ const Value t175330[] = {k_74163, k_74163}; invoke(t175329, NM(188), SITE(110670), t175330, uint32_t(2)); }); });
(void)({ const Value t175332 = ({ const Value t175331[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_74161, undefined, t175331, uint32_t(1)); }); set(c2_74160, NM(27), t175332, SITE(110671)); t175332; });
(void)({ const Value t175333 = c2_74160; invoke(t175333, NM(119), SITE(110672), nullptr, uint32_t(0)); });
(void)({ const Value t175334 = c2_74160; ({ const Value t175335[] = {Value((-0.17)), Value(0.0)}; invoke(t175334, NM(326), SITE(110673), t175335, uint32_t(2)); }); });
(void)({ const Value t175336 = c2_74160; ({ const Value t175337[] = {Value((-0.14)), Value(0.32)}; invoke(t175336, NM(276), SITE(110674), t175337, uint32_t(2)); }); });
(void)({ const Value t175338 = c2_74160; ({ const Value t175339[] = {Value(0.12), Value(0.32)}; invoke(t175338, NM(276), SITE(110675), t175339, uint32_t(2)); }); });
(void)({ const Value t175340 = c2_74160; ({ const Value t175341[] = {Value(0.16), Value(0.0)}; invoke(t175340, NM(276), SITE(110676), t175341, uint32_t(2)); }); });
(void)({ const Value t175342 = c2_74160; invoke(t175342, NM(277), SITE(110677), nullptr, uint32_t(0)); });
(void)({ const Value t175343 = c2_74160; invoke(t175343, NM(204), SITE(110678), nullptr, uint32_t(0)); });
(void)({ const Value t175344 = c2_74160; invoke(t175344, NM(291), SITE(110679), nullptr, uint32_t(0)); });
(void)({ const Value t175346 = ({ const Value t175345[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_74161, undefined, t175345, uint32_t(1)); }); set(c2_74160, NM(27), t175346, SITE(110680)); t175346; });
(void)({ const Value t175347 = c2_74160; invoke(t175347, NM(119), SITE(110681), nullptr, uint32_t(0)); });
(void)({ const Value t175348 = c2_74160; ({ const Value t175349[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_2380)}; invoke(t175348, NM(275), SITE(110682), t175349, uint32_t(5)); }); });
(void)({ const Value t175350 = c2_74160; invoke(t175350, NM(204), SITE(110683), nullptr, uint32_t(0)); });
(void)({ const Value t175352 = ({ const Value t175351[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_74161, undefined, t175351, uint32_t(1)); }); set(c2_74160, NM(27), t175352, SITE(110684)); t175352; });
(void)({ const Value t175353 = c2_74160; invoke(t175353, NM(119), SITE(110685), nullptr, uint32_t(0)); });
(void)({ const Value t175354 = c2_74160; ({ const Value t175355[] = {Value((-0.06)), Value(0.38)}; invoke(t175354, NM(326), SITE(110686), t175355, uint32_t(2)); }); });
(void)({ const Value t175356 = c2_74160; ({ const Value t175357[] = {Value(0.12), Value(0.4)}; invoke(t175356, NM(276), SITE(110687), t175357, uint32_t(2)); }); });
(void)({ const Value t175358 = c2_74160; ({ const Value t175359[] = {Value(0.07), Value(0.2)}; invoke(t175358, NM(276), SITE(110688), t175359, uint32_t(2)); }); });
(void)({ const Value t175360 = c2_74160; invoke(t175360, NM(277), SITE(110689), nullptr, uint32_t(0)); });
(void)({ const Value t175361 = c2_74160; invoke(t175361, NM(204), SITE(110690), nullptr, uint32_t(0)); });
(void)({ const Value t175363 = ({ const Value t175362[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_74161, undefined, t175362, uint32_t(1)); }); set(c2_74160, NM(27), t175363, SITE(110691)); t175363; });
(void)({ const Value t175364 = c2_74160; invoke(t175364, NM(119), SITE(110692), nullptr, uint32_t(0)); });
(void)({ const Value t175365 = c2_74160; ({ const Value t175366[] = {Value((-0.12)), Value(0.44)}; invoke(t175365, NM(326), SITE(110693), t175366, uint32_t(2)); }); });
(void)({ const Value t175367 = c2_74160; ({ const Value t175368[] = {Value(0.13), Value(0.44)}; invoke(t175367, NM(276), SITE(110694), t175368, uint32_t(2)); }); });
(void)({ const Value t175369 = c2_74160; ({ const Value t175370[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t175369, NM(327), SITE(110695), t175370, uint32_t(4)); }); });
(void)({ const Value t175371 = c2_74160; invoke(t175371, NM(277), SITE(110696), nullptr, uint32_t(0)); });
(void)({ const Value t175372 = c2_74160; invoke(t175372, NM(204), SITE(110697), nullptr, uint32_t(0)); });
(void)({ const Value t175373 = c2_74160; invoke(t175373, NM(291), SITE(110698), nullptr, uint32_t(0)); });
(void)({ const Value t175374 = c2_74160; invoke(t175374, NM(119), SITE(110699), nullptr, uint32_t(0)); });
(void)({ const Value t175375 = c2_74160; ({ const Value t175376[] = {Value(0.1), Value(0.24)}; invoke(t175375, NM(326), SITE(110700), t175376, uint32_t(2)); }); });
(void)({ const Value t175377 = c2_74160; ({ const Value t175378[] = {Value(0.62), Value(0.56)}; invoke(t175377, NM(276), SITE(110701), t175378, uint32_t(2)); }); });
(void)({ const Value t175379 = c2_74160; ({ const Value t175380[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t175379, NM(327), SITE(110702), t175380, uint32_t(4)); }); });
(void)({ const Value t175381 = c2_74160; invoke(t175381, NM(291), SITE(110703), nullptr, uint32_t(0)); });
(void)({ const Value t175382 = c2_74160; invoke(t175382, NM(40), SITE(110704), nullptr, uint32_t(0)); });
return undefined;
}
// tick 76353
Value w12074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74313 = c[0]; Value here3_74314 = c[1]; 
(void)({ const Value t175985 = ({ Value t175984 = ({ const Value t175981 = get(self, NM(1912), SITE(111170)); truthy(t175981) ? t175981 : Value(0.0); }); add(t175984, Value((num(dt_74313) * num(({ const Value t175982[] = {Value(0.45), Value(1.35), ({ const Value t175983[] = {get(here3_74314, NM(489), SITE(111171)), Value(0.1), Value(0.85)}; call(G.ease_267, undefined, t175983, uint32_t(3)); })}; call(G.mix3_265, undefined, t175982, uint32_t(3)); }))))); }); set(self, NM(1912), t175985, SITE(111172)); t175985; });
return undefined;
}
// e 77622
Value w12175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75396 = c[0]; Value b_75397 = c[1]; Value r4_75398 = c[2]; Value q2_75399 = c[3]; Value f3_75400 = c[4]; Value t177928 = c[5]; if (t177928.undef()) t177928 = Value(1.0); Value s2_75401 = t177928; Value lw_75402 = c[6]; 
Value x_75403 = get(self, NM(7), SITE(112837));
(void)({ const Value t177929 = x_75403; invoke(t177929, NM(119), SITE(112838), nullptr, uint32_t(0)); });
(void)({ const Value t177930 = x_75403; ({ const Value t177931[] = {a2_75396, b_75397, r4_75398, q2_75399, Value(0.0), Value(0.0), Value(G.TAU29_2397)}; invoke(t177930, NM(324), SITE(112839), t177931, uint32_t(7)); }); });
if (truthy(f3_75400)) {
{
(void)({ const Value t177932 = f3_75400; set(x_75403, NM(27), t177932, SITE(112840)); t177932; });
(void)({ const Value t177933 = x_75403; invoke(t177933, NM(204), SITE(112841), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177934 = self; ({ const Value t177935[] = {s2_75401, lw_75402}; invoke(t177934, NM(190), SITE(112842), t177935, uint32_t(2)); }); });
return undefined;
}
// boxjack 77964
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value p_75546 = c[0]; Value t178253 = c[1]; if (t178253.undef()) t178253 = Value(0.95); Value h4_75547 = t178253; 
(void)({ const Value t178254 = p_75546; ({ const Value t178255[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t178254, NM(239), SITE(113027), t178255, uint32_t(3)); }); });
for (Walk t178256(listed({Value((-1.0)), Value(1.0)})); t178256.next();) { Value d_75548 = t178256.now();
{
(void)({ const Value t178257 = p_75546; ({ const Value t178258[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_75548) * 0.3)), Value(0.07)})}), TX(12076), Value(0.045)}; invoke(t178257, NM(570), SITE(113028), t178258, uint32_t(3)); }); });
(void)({ const Value t178259 = p_75546; ({ const Value t178260[] = {Value((num(d_75548) * 0.3)), Value(0.035), Value(0.035), TX(652)}; invoke(t178259, NM(171), SITE(113029), t178260, uint32_t(4)); }); });
}
}
(void)({ const Value t178261 = p_75546; ({ const Value t178262[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(12076), Value(1.0), Value(0.01)}; invoke(t178261, NM(61), SITE(113030), t178262, uint32_t(7)); }); });
(void)({ const Value t178263 = p_75546; ({ const Value t178264[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_75547) - 0.86))), TX(12081)}; invoke(t178263, NM(61), SITE(113031), t178264, uint32_t(5)); }); });
(void)({ const Value t178265 = p_75546; ({ const Value t178266[] = {Value((-0.19)), Value((num(h4_75547) - 0.06)), Value(0.38), Value(0.045), TX(1840), Value(1.0), Value(0.01)}; invoke(t178265, NM(61), SITE(113032), t178266, uint32_t(7)); }); });
(void)({ const Value t178267 = p_75546; ({ const Value t178268[] = {listed({listed({Value((-0.18)), Value((num(h4_75547) - 0.02))}), listed({Value((-0.2)), add(h4_75547, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178267, NM(117), SITE(113033), t178268, uint32_t(3)); }); });
(void)({ const Value t178269 = p_75546; ({ const Value t178270[] = {listed({listed({Value(0.18), Value((num(h4_75547) - 0.02))}), listed({Value(0.2), add(h4_75547, Value(0.03))})}), TX(1840), Value(0.02)}; invoke(t178269, NM(117), SITE(113034), t178270, uint32_t(3)); }); });
(void)({ const Value t178271 = p_75546; ({ const Value t178272[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL4_2406, Value(0.018)}; invoke(t178271, NM(570), SITE(113035), t178272, uint32_t(3)); }); });
return undefined;
}
// drainer 78319
Value w12258(const Call& c) { (void)c;     Value p_75709 = c[0]; Value t_75710 = c[1]; 
(void)({ const Value t178849 = p_75709; ({ const Value t178850[] = {Value(0.0), Value(0.34), Value(0.4)}; invoke(t178849, NM(239), SITE(113356), t178850, uint32_t(3)); }); });
for (Walk t178851(listed({Value((-1.0)), Value(1.0)})); t178851.next();) { Value d_75711 = t178851.now();
(void)({ const Value t178852 = p_75709; ({ const Value t178853[] = {Value((num(d_75711) * 0.24)), Value(0.04), Value(0.04), TX(652)}; invoke(t178852, NM(171), SITE(113357), t178853, uint32_t(4)); }); });
}
(void)({ const Value t178854 = p_75709; ({ const Value t178855[] = {Value((-0.26)), Value(0.06), Value(0.52), Value(0.42), ({ const Value t178856 = p_75709; ({ const Value t178857[] = {Value((-0.26)), Value(0.0), Value(0.26), Value(0.0), listed({Value(0.0), TX(12232)}), listed({Value(0.4), TX(12110)}), listed({Value(1.0), TX(12233)})}; invoke(t178856, NM(127), SITE(113358), t178857, uint32_t(7)); }); }), Value(1.0), Value(0.05)}; invoke(t178854, NM(61), SITE(113359), t178855, uint32_t(7)); }); });
(void)({ const Value t178858 = p_75709; ({ const Value t178859[] = {Value((-0.03)), Value(0.48), Value(0.06), Value(0.5), TX(4612)}; invoke(t178858, NM(61), SITE(113360), t178859, uint32_t(5)); }); });
(void)({ const Value t178860 = p_75709; ({ const Value t178861[] = {listed({listed({Value((-0.2)), Value(1.12)}), listed({Value(0.2), Value(1.12)}), listed({Value(0.04), Value(0.95)}), listed({Value((-0.04)), Value(0.95)})}), TX(1840)}; invoke(t178860, NM(124), SITE(113361), t178861, uint32_t(2)); }); });
return undefined;
}
// plan 78668
Value w12308(const Call& c) { (void)c;     Value i_75842 = c[0]; Value wide4_75843 = c[1]; Value G22_75844 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), add(get(G22_75844, NM(186), SITE(113501)), Value(0.2)), Value((num(get(G22_75844, NM(394), SITE(113502))) - 0.5)), add(get(G22_75844, NM(166), SITE(113503)), Value(0.9)), add(get(G22_75844, NM(166), SITE(113504)), Value(1.4)), add(get(G22_75844, NM(166), SITE(113505)), Value(0.02))});
}
// mixc3 80291
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76337 = c[0]; Value b_76338 = c[1]; Value t_76339 = c[2]; 
return listed({({ const Value t180016[] = {element(a2_76337, 0.0), element(b_76338, 0.0), t_76339}; call(G.mix3_265, undefined, t180016, uint32_t(3)); }), ({ const Value t180017[] = {element(a2_76337, 1.0), element(b_76338, 1.0), t_76339}; call(G.mix3_265, undefined, t180017, uint32_t(3)); }), ({ const Value t180018[] = {element(a2_76337, 2.0), element(b_76338, 2.0), t_76339}; call(G.mix3_265, undefined, t180018, uint32_t(3)); })});
}
// open 81402
Value w12466(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76666 = c[0]; Value z_76667 = c[1]; 
Value seen4_76668 = ({ const Value t180711 = get(self, NM(615), SITE(114504)); ({ const Value t180712[] = {X_76666, z_76667}; invoke(t180711, NM(603), SITE(114505), t180712, uint32_t(2)); }); });
if (less(seen4_76668, Value(1.0), 0)) {
return seen4_76668;
}
(void)({ const Value t180713 = self; ({ const Value t180714[] = {X_76666, Value(1000000000.0), Value(0.0)}; invoke(t180713, NM(622), SITE(114506), t180714, uint32_t(3)); }); });
for (Walk t180715(get(self, NM(530), SITE(114507))); t180715.next();) { Value i_76669 = t180715.now();
if ((less(z_76667, ({ Value t180716 = get(i_76669, NM(493), SITE(114508)); add(t180716, Value((truthy(get(i_76669, NM(450), SITE(114509))) ? 25.0 : 0.0))); }), 0) && ({ double t180718 = std::fabs((num(X_76666) - num(get(i_76669, NM(103), SITE(114510))))); (t180718 < ({ double t180717 = (equal(get(i_76669, NM(478), SITE(114511)), TX(627)) ? 230.0 : 45.0); (t180717 + (num(z_76667) * 0.42)); })); }))) {
return Value((((equal(get(i_76669, NM(478), SITE(114513)), TX(627)) || equal(get(i_76669, NM(478), SITE(114514)), TX(12329))) || equal(get(i_76669, NM(478), SITE(114515)), TX(12330))) ? 0.12 : (truthy(get(i_76669, NM(450), SITE(114512))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// skijump 87439
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77476 = c[0]; Value i_77477 = c[1]; Value T6_77478 = c[2]; 
Value g_77479 = ({ const Value t182654 = K2_77476; ({ const Value t182655[] = {Value(0.5), get(T6_77478, NM(302), SITE(115620))}; invoke(t182654, NM(34), SITE(115621), t182655, uint32_t(2)); }); }); Value P15_77480 = f477(K2_77476, T6_77478, made(SHAPE(1565), {g_77479, Value((less(({ const Value t182656 = T6_77478; ({ const Value t182657[] = {Value(1.0)}; invoke(t182656, NM(61), SITE(115622), t182657, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__77481 = ({ const Value t182658 = K2_77476; ({ const Value t182659[] = {(less(get(K2_77476, NM(613), SITE(115630)), Value(0.3), 1) ? ({ const Value t182660 = K2_77476; ({ const Value t182661[] = {get(get(K2_77476, NM(207), SITE(115623)), NM(104), SITE(115624)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_77476, NM(207), SITE(115625)), NM(576), SITE(115626))))))}; invoke(t182660, NM(556), SITE(115627), t182661, uint32_t(3)); }); }) : ({ const Value t182662 = get(K2_77476, NM(207), SITE(115628)); ({ const Value t182663[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t182662, NM(193), SITE(115629), t182663, uint32_t(1)); }); }))}; invoke(t182658, NM(555), SITE(115631), t182659, uint32_t(1)); }); });
(void)({ const Value t182664 = P15_77480; ({ const Value t182665[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t182666[] = {K2_77476, get(i_77477, NM(493), SITE(115632)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__1352, undefined, t182666, uint32_t(3)); })}; invoke(t182664, NM(562), SITE(115633), t182665, uint32_t(2)); }); });
(void)({ const Value t182667 = P15_77480; ({ const Value t182668[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t182667, NM(562), SITE(115634), t182668, uint32_t(2)); }); });
(void)({ const Value t182669 = P15_77480; ({ const Value t182670[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__77481}; invoke(t182669, NM(562), SITE(115635), t182670, uint32_t(2)); }); });
(void)({ const Value t182671 = P15_77480; ({ const Value t182672[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t182671, NM(476), SITE(115636), t182672, uint32_t(5)); }); });
(void)({ const Value t182673 = P15_77480; ({ const Value t182674[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t182673, NM(562), SITE(115637), t182674, uint32_t(2)); }); });
(void)({ const Value t182675 = P15_77480; ({ const Value t182676[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_77477, NM(492), SITE(115638)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182675, NM(569), SITE(115639), t182676, uint32_t(10)); }); });
(void)({ const Value t182677 = P15_77480; ({ const Value t182678[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t182677, NM(562), SITE(115640), t182678, uint32_t(2)); }); });
(void)({ const Value t182679 = P15_77480; ({ const Value t182680[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_77480, NM(302), SITE(115641))))))}; invoke(t182679, NM(210), SITE(115642), t182680, uint32_t(3)); }); });
(void)({ const Value t182681 = P15_77480; ({ const Value t182682[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t182681, NM(133), SITE(115643), t182682, uint32_t(4)); }); });
(void)({ const Value t182683 = P15_77480; ({ const Value t182684[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_1157, Value(0.3)}; invoke(t182683, NM(572), SITE(115644), t182684, uint32_t(5)); }); });
if ((less(get(K2_77476, NM(613), SITE(115645)), Value(0.4), 1) && less(get(get(K2_77476, NM(207), SITE(115646)), NM(630), SITE(115647)), Value((-6.0)), 1))) {
{
double u_77482 = Jmod(num(({ double t182687 = (num(get(K2_77476, NM(502), SITE(115648))) / 9.0); add(Value(t182687), ({ const Value t182685 = T6_77478; ({ const Value t182686[] = {Value(6.0)}; invoke(t182685, NM(61), SITE(115649), t182686, uint32_t(1)); }); })); })), 1.0); Value v_77483 = ({ const Value t182688[] = {Value((u_77482 / 0.5))}; call(G.clamp4_264, undefined, t182688, uint32_t(1)); });
if ((u_77482 < 0.5)) {
{
Value a2_77484 = ({ const Value t182689[] = {Value(118.0), Value(20.0), v_77483}; call(G.mix3_265, undefined, t182689, uint32_t(3)); }); Value b_77485 = (less(v_77483, Value(0.45), 0) ? ({ const Value t182690[] = {Value(112.0), Value(60.0), Value((num(v_77483) / 0.45))}; call(G.mix3_265, undefined, t182690, uint32_t(3)); }) : ({ const Value t182691[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_77483) - 0.45) / 0.55), 1.4))}; call(G.mix3_265, undefined, t182691, uint32_t(3)); }));
(void)({ const Value t182692 = P15_77480; ({ const Value t182693[] = {a2_77484, b_77485, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t182692, NM(476), SITE(115650), t182693, uint32_t(6)); }); });
(void)({ const Value t182694 = P15_77480; ({ const Value t182695[] = {listed({listed({listed({Value((num(a2_77484) - 2.6)), Value((num(b_77485) - 0.2))}), listed({add(a2_77484, Value(2.0)), add(b_77485, Value(0.7))})})}), get(P15_77480, NM(190), SITE(115651)), Value(1.0)}; invoke(t182694, NM(210), SITE(115652), t182695, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// crag 88033
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77830 = c[0]; Value X_77831 = c[1]; Value z_77832 = c[2]; 
return ({ const Value t183635[] = {({ Value t183638 = ({ const Value t183636[] = {sd_77830, Value((1660.0 + double(i32((num(z_77832) / 700.0)) | i32(0.0)))), Value((num(X_77831) / ((num(z_77832) * 0.5) + 320.0)))}; call(G.noise_269, undefined, t183636, uint32_t(3)); }); add(t183638, Value((0.12 * num(({ const Value t183637[] = {sd_77830, Value(1661.0), Value((num(X_77831) / ((num(z_77832) * 0.06) + 40.0)))}; call(G.noise_269, undefined, t183637, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_267, undefined, t183635, uint32_t(3)); });
}
// cowfight 88945
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78284 = c[0]; Value q2_78285 = c[1]; Value T6_78286 = c[2]; 
if (!truthy(({ const Value t184452[] = {K2_78284}; call(G.out4_2789, undefined, t184452, uint32_t(1)); }))) {
return undefined;
}
Value P15_78287 = f477(K2_78284, T6_78286, undefined); double u_78288 = (0.5 * std::sin((num(get(K2_78284, NM(502), SITE(116796))) * 0.5)));
(void)({ const Value t184453 = K2_78284; ({ const Value t184454[] = {TX(906), Value(((num(get(q2_78285, NM(103), SITE(116797))) - 1.2) + u_78288)), get(q2_78285, NM(493), SITE(116798)), made(SHAPE(481), {Value(1.0), Value((num(get(K2_78284, NM(502), SITE(116799))) * 0.8)), TX(12472), get(K2_78284, NM(502), SITE(116800))})}; invoke(t184453, NM(1152), SITE(116801), t184454, uint32_t(4)); }); });
(void)({ const Value t184455 = K2_78284; ({ const Value t184456[] = {TX(906), add(add(get(q2_78285, NM(103), SITE(116802)), Value(1.9)), Value(u_78288)), get(q2_78285, NM(493), SITE(116803)), made(SHAPE(481), {Value((-1.0)), Value((num(get(K2_78284, NM(502), SITE(116804))) * 0.8)), TX(12473), get(K2_78284, NM(502), SITE(116805))})}; invoke(t184455, NM(1152), SITE(116806), t184456, uint32_t(4)); }); });
(void)({ const Value t184457 = P15_78287; ({ const Value t184458[] = {({ Arr* t184459 = array(3); t184459->push(listed({listed({Value((-11.0)), Value(0.9)}), listed({Value(11.0), Value(0.9)})})); t184459->push(listed({listed({Value((-11.0)), Value(0.45)}), listed({Value(11.0), Value(0.45)})})); spread(t184459, ({ const Value t184460 = listed({Value((-11.0)), Value((-7.0)), Value((-3.6)), Value(3.6), Value(7.0), Value(11.0)}); ({ const Value t184461[] = {Value(function(w12757, "", 1, {}, 2))}; invoke(t184460, NM(16), SITE(116807), t184461, uint32_t(1)); }); })); Value{t184459}; }), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(1.1)}; invoke(t184457, NM(210), SITE(116808), t184458, uint32_t(3)); }); });
{ double e_78290 = 0.0;
for (; (e_78290 < 10.0); (e_78290 = (e_78290 + 1.0))) {
(void)({ const Value t184463[] = {K2_78284, q2_78285, Value(((e_78290 < 5.0) ? ((-10.4) + (e_78290 * 1.1)) : (1.0 + (e_78290 * 1.05)))), made(SHAPE(1902), {Value(((e_78290 < 5.0) ? 1.0 : (-1.0))), Value(((Jmod(e_78290, 4.0) == 0.0) ? 2.0 : 0.0)), TX(12474)}), Value(e_78290)}; call(G.one6_2792, undefined, t184463, uint32_t(5)); });
} }
return undefined;
}
// carver 88966
Value w12759(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78296 = c[0]; Value q2_78297 = c[1]; Value T6_78298 = c[2]; 
Value P15_78299 = f477(K2_78296, T6_78298, undefined);
for (Walk t184476(listed({listed({Value((-2.6)), Value(1.5)}), listed({Value((-1.3)), Value(1.05)}), listed({Value(2.4), Value(1.9)})})); t184476.next();) { const Value t184477 = listOf(t184476.now()); Value a2_78300 = element(t184477, 0.0); Value h4_78301 = element(t184477, 1.0);
{
(void)({ const Value t184478 = P15_78299; ({ const Value t184479[] = {listed({listed({Value((num(a2_78300) - 0.32)), Value(0.0)}), listed({Value((num(a2_78300) - 0.42)), Value((num(h4_78301) * 0.5))}), listed({Value((num(a2_78300) - 0.26)), Value((num(h4_78301) * 0.8))}), listed({Value((num(a2_78300) - 0.22)), h4_78301}), listed({add(a2_78300, Value(0.22)), h4_78301}), listed({add(a2_78300, Value(0.26)), Value((num(h4_78301) * 0.8))}), listed({add(a2_78300, Value(0.42)), Value((num(h4_78301) * 0.5))}), listed({add(a2_78300, Value(0.32)), Value(0.0)})}), listed({Value(156.0), Value(114.0), Value(76.0)})}; invoke(t184478, NM(562), SITE(116815), t184479, uint32_t(2)); }); });
(void)({ const Value t184480 = P15_78299; ({ const Value t184481[] = {Value((num(a2_78300) - 0.1)), Value((num(h4_78301) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184480, NM(349), SITE(116816), t184481, uint32_t(5)); }); });
(void)({ const Value t184482 = P15_78299; ({ const Value t184483[] = {add(a2_78300, Value(0.12)), Value((num(h4_78301) * 0.88)), Value(0.04), listed({Value(40.0), Value(32.0), Value(28.0)}), Value(false)}; invoke(t184482, NM(349), SITE(116817), t184483, uint32_t(5)); }); });
}
}
(void)({ const Value t184484 = P15_78299; ({ const Value t184485[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(0.7), listed({Value(128.0), Value(96.0), Value(68.0)})}; invoke(t184484, NM(570), SITE(116818), t184485, uint32_t(5)); }); });
(void)({ const Value t184486 = P15_78299; ({ const Value t184487[] = {listed({listed({Value((-0.5)), Value(0.02)}), listed({Value((-0.9)), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.6), Value(0.02)})}), listed({Value(206.0), Value(172.0), Value(120.0)}), Value(false)}; invoke(t184486, NM(562), SITE(116819), t184487, uint32_t(3)); }); });
if (truthy(({ const Value t184488[] = {K2_78296}; call(G.out4_2789, undefined, t184488, uint32_t(1)); }))) {
(void)({ const Value t184489[] = {K2_78296, q2_78297, Value(0.9), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(12476)})}; call(G.one6_2792, undefined, t184489, uint32_t(4)); });
}
return undefined;
}
// pen4 89600
Value w12818(const Call& c) { (void)c;     Value K2_78516 = c[0]; Value x_78517 = c[1]; Value y_78518 = c[2]; Value m3_78519 = c[3]; Value ink2_78520 = c[4]; Value t185005 = c[5]; if (t185005.undef()) t185005 = Value(1.0); Value dir_78521 = t185005; 
const Value t185006 = K2_78516; needObject(t185006); Value c2_78522 = get(t185006, NM(186), SITE(117138)); Value X_78523 = Value(function(w12819, "X", 1, {x_78517, m3_78519, dir_78521}, 2)); Value Y_78524 = Value(function(w12820, "Y", 1, {y_78518, m3_78519}, 2));
return made(SHAPE(1922), {X_78523, Y_78524, m3_78519, ink2_78520, dir_78521, Value(function(w12821, "area", 2, {c2_78522, X_78523, Y_78524, ink2_78520, x_78517, m3_78519, dir_78521, y_78518}, 0)), Value(function(w12822, "lines", 3, {c2_78522, X_78523, Y_78524, ink2_78520, x_78517, m3_78519, dir_78521, y_78518}, 0)), Value(function(w12823, "box", 6, {}, 0)), Value(function(w12824, "disc", 5, {c2_78522, X_78523, Y_78524, m3_78519, ink2_78520, x_78517, dir_78521, y_78518}, 0)), Value(function(w12825, "text", 5, {m3_78519, K2_78516, c2_78522, X_78523, Y_78524, x_78517, dir_78521, y_78518}, 0))});
}
// straight2 90834
Value w12915(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79102 = c[0]; Value q2_79103 = c[1]; Value T6_79104 = c[2]; 
return ({ const Value t186705[] = {K2_79102, get(T6_79104, NM(7), SITE(118126)), get(T6_79104, NM(8), SITE(118127)), get(T6_79104, NM(302), SITE(118128)), get(T6_79104, NM(190), SITE(118129))}; call(G.pen4_2825, undefined, t186705, uint32_t(5)); });
}
// function 91441
Value w12988(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_79468 = c.fn->held_()[0]; const Value off3_79467 = c.fn->held_()[1]; const Value b_79464 = c.fn->held_()[2]; const double on14_79466 = num(c.fn->held_()[3]);  Value q2_79471 = c[0]; Value i_79472 = c[1]; 
return ({ const Value t187732[] = {({ const Value t187733[] = {q2_79471, element(dry6_79468, i_79472), ({ const Value t187734[] = {off3_79467}; call(G.clamp4_264, undefined, t187734, uint32_t(1)); })}; call(G.mix3_265, undefined, t187733, uint32_t(3)); }), element(b_79464, i_79472), Value(on14_79466)}; call(G.mix3_265, undefined, t187732, uint32_t(3)); });
}
// function 92024
Value w13037(const Call& c) { (void)c;   const Value q2_79698 = c.fn->held_()[0];  Value o_79701 = c[0]; 
return Value(((std::fabs(({ Value t188023 = get(o_79701, NM(103), SITE(118939)); (num(t188023) - num(get(q2_79698, NM(103), SITE(118940)))); })) < 170.0) || ({ Value t188024 = get(o_79701, NM(478), SITE(118941)); equal(t188024, get(q2_79698, NM(478), SITE(118942))); })));
}
// ridge3 92844
Value w13084(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79798 = c[0]; Value k_79799 = c[1]; Value x_79800 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t188166[] = {sd_79798, k_79799, x_79800}; call(G.noise_269, undefined, t188166, uint32_t(3)); })))));
}
// species 93317
Value w13101(const Call& c) { (void)c;     Value r4_79855 = c[0]; 
return (less(r4_79855, Value(0.5), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_79855, Value(0.72), 0) ? listed({TX(12835), Value(2.0), Value(4.6)}) : (less(r4_79855, Value(0.86), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : listed({TX(542), Value(0.7), Value(2.8)}))));
}
// redjeeps 95170
Value w13304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81074 = c[0]; Value q2_81075 = c[1]; Value T6_81076 = c[2]; 
Value g_81077 = ({ const Value t191425[] = {K2_81074, Value(150.0), Value(2.6), Value((num(({ const Value t191426 = T6_81076; ({ const Value t191427[] = {Value(1.0)}; invoke(t191426, NM(61), SITE(121038), t191427, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t191425, uint32_t(4)); });
{ double e_81078 = 0.0;
for (; (e_81078 < 3.0); (e_81078 = (e_81078 + 1.0))) {
{
double X_81079 = ({ Value t191431 = ({ Value t191429 = get(q2_81075, NM(103), SITE(121039)); add(t191429, get(g_81077, NM(7), SITE(121040))); }); (num(t191431) - ({ double t191430 = (e_81078 * 9.0); (t191430 * num(get(g_81077, NM(370), SITE(121041)))); })); });
(void)({ const Value t191432 = K2_81074; ({ const Value t191433[] = {made(SHAPE(476), {TX(186), Value(X_81079), get(g_81077, NM(370), SITE(121042)), Value(2.6), Value(4.4), ({ Value t191434 = listed({TX(12890), TX(12890), TX(12891)}); element(t191434, e_81078); }), get(g_81077, NM(7), SITE(121043))}), get(q2_81075, NM(493), SITE(121044)), Value(function(w13305, "", 1, {K2_81074, q2_81075}, 2))}; invoke(t191432, NM(1596), SITE(121045), t191433, uint32_t(3)); }); });
}
} }
if (less(get(get(K2_81074, NM(501), SITE(121046)), NM(754), SITE(121047)), Value(0.3), 0)) {
(void)({ const Value t191435 = K2_81074; ({ const Value t191436[] = {Value(({ Value t191438 = ({ Value t191437 = get(q2_81075, NM(103), SITE(121048)); add(t191437, get(g_81077, NM(7), SITE(121049))); }); (num(t191438) - (22.0 * num(get(g_81077, NM(370), SITE(121050))))); })), Value(function(w13306, "", 1, {K2_81074, q2_81075}, 2)), get(q2_81075, NM(493), SITE(121051)), get(g_81077, NM(370), SITE(121052)), Value(5.0), Value(14.0), Value(1.4), Value(0.22), Value(2.6)}; invoke(t191435, NM(899), SITE(121053), t191436, uint32_t(9)); }); });
}
return undefined;
}
// function 95281
Value w13317(const Call& c) { (void)c;     Value a2_81152 = c[0]; 
return listed({listed({a2_81152, Value(1.02)}), listed({a2_81152, Value(1.36)})});
}
// schoolkids 95458
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81251 = c[0]; Value q2_81252 = c[1]; Value T6_81253 = c[2]; 
if (less(get(get(K2_81251, NM(501), SITE(121309)), NM(489), SITE(121310)), Value(0.4), 1)) {
return undefined;
}
Value P15_81254 = f477(K2_81251, T6_81253, undefined);
(void)({ const Value t191860 = P15_81254; ({ const Value t191861[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81254, NM(190), SITE(121311)), Value(1.1)}; invoke(t191860, NM(210), SITE(121312), t191861, uint32_t(3)); }); });
(void)({ const Value t191862 = P15_81254; ({ const Value t191863[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t191862, NM(562), SITE(121313), t191863, uint32_t(2)); }); });
for (Walk t191864(listed({Value((-0.15)), Value(0.14)})); t191864.next();) { Value a2_81255 = t191864.now();
{
(void)({ const Value t191865 = P15_81254; ({ const Value t191866[] = {a2_81255, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t191865, NM(349), SITE(121314), t191866, uint32_t(5)); }); });
(void)({ const Value t191867 = P15_81254; ({ const Value t191868[] = {listed({listed({listed({a2_81255, Value(2.1)}), listed({a2_81255, Value(1.96)}), listed({Value((num(a2_81255) - 0.07)), Value(1.8)})}), listed({listed({a2_81255, Value(1.96)}), listed({add(a2_81255, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t191867, NM(210), SITE(121315), t191868, uint32_t(3)); }); });
}
}
{ double e_81256 = 0.0;
for (; (e_81256 < 5.0); (e_81256 = (e_81256 + 1.0))) {
(void)({ const Value t191870 = K2_81251; ({ const Value t191871[] = {({ Value t191872 = add(get(q2_81252, NM(103), SITE(121316)), Value(1.2)); add(t191872, Value((e_81256 * 0.8))); }), get(q2_81252, NM(493), SITE(121317)), ({ const Value t191873[] = {K2_81251, ({ Value t191874 = get(q2_81252, NM(495), SITE(121318)); add(t191874, Value(e_81256)); }), made(SHAPE(1988), {Value((truthy(Jmod(e_81256, 2.0)) ? 1.0 : (-1.0))), TX(511), ({ Value t191875 = listed({TX(12910), TX(1415), TX(1443)}); element(t191875, Jmod(e_81256, 3.0)); })})}; call(G.kids_1166, undefined, t191873, uint32_t(3)); })}; invoke(t191870, NM(505), SITE(121319), t191871, uint32_t(3)); }); });
} }
(void)({ const Value t191876[] = {K2_81251, q2_81252, Value((-1.4)), made(SHAPE(276), {Value(1.0), TX(1074)})}; call(G.one7_3004, undefined, t191876, uint32_t(4)); });
return undefined;
}
// thorn 97502
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82244 = c[0]; 
Value L5_82246 = Value(array()); Value W9_82247 = Value(array()); double n3_82248 = (3.0 + double(i32((num(f13508(1.0, s2_82244)) * 2.0)) | i32(0.0)));
{ double i_82250 = 0.0;
for (; (i_82250 < n3_82248); (i_82250 = (i_82250 + 1.0))) {
{
double a2_82251 = ({ double t194260 = ((i_82250 - ((n3_82248 - 1.0) / 2.0)) * 0.5); (t194260 + (0.3 * (num(f13508((2.0 + i_82250), s2_82244)) - 0.5))); }); double l_82252 = (0.62 + (0.22 * num(f13508((8.0 + i_82250), s2_82244)))); double x_82253 = ((std::sin(a2_82251) * l_82252) * 0.8); double y_82254 = (std::cos(a2_82251) * l_82252);
(void)({ const Value t194261 = W9_82247; ({ const Value t194262[] = {({ const Value t194263[] = {Value(0.0), Value(0.0), Value((x_82253 * 0.5)), Value((y_82254 * 0.62)), Value(0.024), Value(0.015)}; call(G.stick2_3055, undefined, t194263, uint32_t(6)); }), ({ const Value t194264[] = {Value((x_82253 * 0.5)), Value((y_82254 * 0.62)), Value(x_82253), Value(y_82254), Value(0.015), Value(0.006)}; call(G.stick2_3055, undefined, t194264, uint32_t(6)); })}; invoke(t194261, NM(2), SITE(122751), t194262, uint32_t(2)); }); });
{ double e_82255 = 0.0;
for (; (e_82255 < 2.0); (e_82255 = (e_82255 + 1.0))) {
(void)({ const Value t194266 = L5_82246; ({ const Value t194267[] = {({ const Value t194268[] = {Value(({ double t194270 = ({ double t194269 = (num(s2_82244) * 5.0); (t194269 + (i_82250 * 3.0)); }); (t194270 + e_82255); })), Value((x_82253 + (0.16 * (num(f13508(({ double t194271 = (20.0 + (i_82250 * 2.0)); (t194271 + e_82255); }), s2_82244)) - 0.5)))), Value(((y_82254 + 0.06) + (0.12 * (num(f13508(({ double t194272 = (40.0 + (i_82250 * 2.0)); (t194272 + e_82255); }), s2_82244)) - 0.3)))), Value((0.2 + (0.07 * num(f13508((60.0 + i_82250), s2_82244))))), Value((0.1 + (0.05 * num(f13508((70.0 + i_82250), s2_82244))))), Value(11.0), Value(0.22)}; call(G.lobe_3056, undefined, t194268, uint32_t(7)); })}; invoke(t194266, NM(2), SITE(122752), t194267, uint32_t(1)); }); });
} }
}
} }
return ({ const Value t194273[] = {({ const Value t194274[] = {L5_82246, W9_82247}; call(G.many2_3054, undefined, t194274, uint32_t(2)); }), G.ball2_3060}; call(G.far4_3058, undefined, t194273, uint32_t(2)); });
}
// papyrus 97656
Value w13553(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194465[] = {({ const Value t194466[] = {Value(5.0), G.reed_3072}; call(G.set6_3053, undefined, t194466, uint32_t(2)); })}; call(G.bare3_3077, undefined, t194465, uint32_t(1)); });
}
// function 98671
Value w13694(const Call& c) { (void)c;   const double w_83085 = num(c.fn->held_()[0]); const double h4_83084 = num(c.fn->held_()[1]);  Value a2_83100 = c[0]; 
return listed({listed({Value((num(a2_83100) * w_83085)), Value(0.3)}), listed({Value(((num(a2_83100) * w_83085) * 1.05)), Value((h4_83084 * 0.25))}), listed({Value(((num(a2_83100) * w_83085) * 0.9)), Value((h4_83084 * 0.54))})});
}
// darkbush 100892
Value w13947(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199229[] = {Value(4.0), Value(function(w13948, "", 1, {}, 2))}; call(G.set7_3181, undefined, t199229, uint32_t(2)); });
}
// function 101110
Value w13956(const Call& c) { Globals& G = *now_; (void)c;     Value o_84258 = c[0]; Value k_84259 = c[1]; 
return ({ ({ const Value t199287 = ({ const Value t199286[] = {Value(G.ST_3214)}; construct(global(NM(205), SITE(125736)), t199286, uint32_t(1)); }); put(o_84258, k_84259, t199287); t199287; }); (o_84258); });
}
// room 103151
Value w14069(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1092)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// ropebridge 105711
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86481 = c[0]; Value i_86482 = c[1]; Value T6_86483 = c[2]; 
Value P15_86484 = ({ const Value t205595[] = {K2_86481, T6_86483, ({ const Value t205596[] = {T6_86483}; call(G.flip2_3293, undefined, t205596, uint32_t(1)); })}; call(G.P02_3290, undefined, t205595, uint32_t(3)); }); Value st6_86485 = ({ const Value t205597 = T6_86483; ({ const Value t205598[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t205597, NM(559), SITE(129723), t205598, uint32_t(1)); }); });
(void)({ const Value t205599 = P15_86484; ({ const Value t205600[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st6_86485}; invoke(t205599, NM(476), SITE(129724), t205600, uint32_t(5)); }); });
{ double e_86486 = (-4.0);
for (; (e_86486 < 5.0); (e_86486 = (e_86486 + 1.0))) {
(void)({ const Value t205602 = P15_86484; ({ const Value t205603[] = {Value(((e_86486 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st6_86485}; invoke(t205602, NM(476), SITE(129725), t205603, uint32_t(5)); }); });
} }
(void)({ const Value t205604 = P15_86484; ({ const Value t205605[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st6_86485}; invoke(t205604, NM(562), SITE(129726), t205605, uint32_t(2)); }); });
(void)({ const Value t205606 = P15_86484; ({ const Value t205607[] = {({ const Value t205610 = ({ const Value t205608 = global(NM(122), SITE(129727)); ({ const Value t205609[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14234, "", 2, {}, 2))}; invoke(t205608, NM(123), SITE(129728), t205609, uint32_t(2)); }); }); ({ const Value t205611[] = {({ const Value t205612 = global(NM(122), SITE(129729)); ({ const Value t205613[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14235, "", 2, {}, 2))}; invoke(t205612, NM(123), SITE(129730), t205613, uint32_t(2)); }); })}; invoke(t205610, NM(358), SITE(129731), t205611, uint32_t(1)); }); }), ({ const Value t205614 = T6_86483; ({ const Value t205615[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t205614, NM(559), SITE(129732), t205615, uint32_t(1)); }); }), Value(1.0)}; invoke(t205606, NM(210), SITE(129733), t205607, uint32_t(3)); }); });
if (less(get(get(K2_86481, NM(207), SITE(129734)), NM(65), SITE(129735)), Value(0.01), 1)) {
(void)({ const Value t205616[] = {K2_86481, P15_86484, ({ Arr* t205617 = array(2); t205617->push(listed({Value(0.0), Value(46.0)})); spread(t205617, ({ const Value t205618 = global(NM(122), SITE(129736)); ({ const Value t205619[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14236, "", 2, {}, 2))}; invoke(t205618, NM(123), SITE(129737), t205619, uint32_t(2)); }); })); Value{t205617}; }), G.WARM17_3286, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205616, uint32_t(6)); });
}
return undefined;
}
// function 105717
Value w14236(const Call& c) { (void)c;     Value __86491 = c[0]; Value e_86492 = c[1]; 
return listed({Value(((-140.0) + (num(e_86492) * 28.0))), Value(16.4)});
}
// q2 105817
Value f14248(double k_86583, Value i_86565, Box* y_86572, Box* e_86573) { Globals& G = *now_; 
return ({ const Value t205914[] = {get(i_86565, NM(492), SITE(129903)), Value(((num(y_86572->v) * 20.0) + k_86583)), e_86573->v}; call(G.hash_268, undefined, t205914, uint32_t(3)); });
}
// function 105970
Value w14261(const Call& c) { (void)c;   const Value r4_86689 = c.fn->held_()[0]; Box* e_86692 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_86694 = c[0]; 
return ({ const Value t206287[] = {add(a2_86694, Value((num(e_86692->v) * 7.0)))}; call(r4_86689, undefined, t206287, uint32_t(1)); });
}
// function 106276
Value w14292(const Call& c) { (void)c;   const Value q2_86896 = c.fn->held_()[0]; const Value K2_86895 = c.fn->held_()[1];  Value X_86902 = c[0]; 
return (less(get(q2_86896, NM(493), SITE(130528)), Value(52.0), 0) ? ({ const Value t206960 = get(K2_86895, NM(500), SITE(130523)); ({ const Value t206961[] = {X_86902}; invoke(t206960, NM(42), SITE(130524), t206961, uint32_t(1)); }); }) : ({ const Value t206962 = get(K2_86895, NM(104), SITE(130525)); ({ const Value t206963[] = {X_86902, get(q2_86896, NM(493), SITE(130526))}; invoke(t206962, NM(81), SITE(130527), t206963, uint32_t(2)); }); }));
}
// dry 106562
Value w14345(const Call& c) { Globals& G = *now_; (void)c;     Value d_87192 = c[0]; 
return Value((0.34 * (num(({ const Value t207544[] = {d_87192}; call(G.green3_3324, undefined, t207544, uint32_t(1)); })) - 0.72)));
}
// helmets 107972
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87312 = c[0]; 
const Value t207846 = S44_87312; needObject(t207846); Value P15_87313 = get(t207846, NM(876), SITE(131041)); Value mat5_87314 = get(t207846, NM(559), SITE(131042));
(void)({ const Value t207847 = P15_87313; ({ const Value t207848[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.7)), Value(2.0)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.7), Value(2.0)})})}), ({ const Value t207849[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87314, undefined, t207849, uint32_t(1)); }), get(S44_87312, NM(407), SITE(131043))}; invoke(t207847, NM(210), SITE(131044), t207848, uint32_t(3)); }); });
{ double k_87315 = 0.0;
for (; (k_87315 < 3.0); (k_87315 = (k_87315 + 1.0))) {
(void)({ const Value t207851 = P15_87313; ({ const Value t207852[] = {listed({listed({listed({Value((-1.85)), Value((0.5 + (k_87315 * 0.6)))}), listed({Value(1.85), Value((0.5 + (k_87315 * 0.6)))})})}), ({ const Value t207853[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(mat5_87314, undefined, t207853, uint32_t(1)); }), get(S44_87312, NM(407), SITE(131045))}; invoke(t207851, NM(210), SITE(131046), t207852, uint32_t(3)); }); });
} }
(void)({ const Value t207854 = S44_87312; ({ const Value t207855[] = {Value(function(w14412, "", 0, {S44_87312, P15_87313, mat5_87314}, 2))}; invoke(t207854, NM(233), SITE(131047), t207855, uint32_t(1)); }); });
(void)({ const Value t207856[] = {S44_87312, Value(2.5)}; call(G.seller2_3358, undefined, t207856, uint32_t(2)); });
(void)({ const Value t207857[] = {S44_87312, listed({Value(0.4)})}; call(G.buyers2_3359, undefined, t207857, uint32_t(2)); });
if (less(({ const Value t207858 = S44_87312; ({ const Value t207859[] = {Value(3.0)}; invoke(t207858, NM(61), SITE(131048), t207859, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207860[] = {S44_87312, Value(0.0), Value(4.0), Value(2.3), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_7675, undefined, t207860, uint32_t(5)); });
}
return undefined;
}
// cabrio 110825
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88591 = c[0]; Value q2_88592 = c[1]; Value T6_88593 = c[2]; 
Value old3_88594 = ({ const Value t211338 = T6_88593; ({ const Value t211339[] = {Value(1.0)}; invoke(t211338, NM(61), SITE(133078), t211339, uint32_t(1)); }); });
(void)({ const Value t211340[] = {K2_88591, made(SHAPE(520), {(less(old3_88594, Value(0.4), 0) ? TX(265) : Value((less(old3_88594, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_88592, NM(103), SITE(133079)), Value(1.0), Value(0.0), Value(5.0), ({ Value t211341 = G.COATS5_3426; element(t211341, double(i32(num(get(q2_88592, NM(495), SITE(133080)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_88592, NM(493), SITE(133081))) - 0.6)), (less(get(q2_88592, NM(493), SITE(133084)), Value(52.0), 0) ? get(get(K2_88591, NM(500), SITE(133082)), NM(42), SITE(133083)) : Value(function(w14647, "", 1, {K2_88591, q2_88592}, 2)))}; call(G.park_3425, undefined, t211340, uint32_t(4)); });
if (less(({ const Value t211342 = T6_88593; ({ const Value t211343[] = {Value(2.0)}; invoke(t211342, NM(61), SITE(133085), t211343, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t211344 = K2_88591; ({ const Value t211345[] = {Value((num(get(q2_88592, NM(103), SITE(133086))) - 3.0)), get(q2_88592, NM(493), SITE(133087)), ({ Obj* t211346 = object(3); copyInto(t211346, ({ const Value t211347 = K2_88591; ({ const Value t211348[] = {get(q2_88592, NM(495), SITE(133088))}; invoke(t211347, NM(631), SITE(133089), t211348, uint32_t(1)); }); })); t211346->put(NM(84), TX(1075)); t211346->put(NM(370), Value(1.0)); Value{t211346}; })}; invoke(t211344, NM(505), SITE(133090), t211345, uint32_t(3)); }); });
}
return undefined;
}
// spongeboats 112940
Value w14810(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89613 = c[0]; Value i_89614 = c[1]; Value T6_89615 = c[2]; 
Value F6_89616 = ({ const Value t214342[] = {K2_89613, i_89614, T6_89615}; call(G.float_3423, undefined, t214342, uint32_t(3)); }); Value P15_89617 = ({ const Value t214343[] = {K2_89613, ({ const Value t214344 = F6_89616; ({ const Value t214345[] = {Value(0.0)}; invoke(t214344, NM(477), SITE(134847), t214345, uint32_t(1)); }); }), ({ const Value t214346 = F6_89616; ({ const Value t214347[] = {Value(1.0)}; invoke(t214346, NM(560), SITE(134848), t214347, uint32_t(1)); }); }), get(F6_89616, NM(302), SITE(134849)), get(T6_89615, NM(49), SITE(134850))}; call(G.pen5_3174, undefined, t214343, uint32_t(5)); }); const Value t214348 = T6_89615; needObject(t214348); Value mat5_89618 = get(t214348, NM(559), SITE(134851)); Value r4_89619 = get(t214348, NM(61), SITE(134852));
(void)({ const Value t214349 = P15_89617; ({ const Value t214350[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t214351[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_89618, undefined, t214351, uint32_t(1)); })}; invoke(t214349, NM(476), SITE(134853), t214350, uint32_t(5)); }); });
(void)({ const Value t214352 = P15_89617; ({ const Value t214353[] = {({ const Value t214354[] = {P15_89617, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__3524, undefined, t214354, uint32_t(6)); }), ({ const Value t214355[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89618, undefined, t214355, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P15_89617, NM(302), SITE(134854))))))}; invoke(t214352, NM(210), SITE(134855), t214353, uint32_t(3)); }); });
{ double e_89620 = 0.0;
for (; (e_89620 < 3.0); (e_89620 = (e_89620 + 1.0))) {
{
Value z_89621 = add(get(i_89614, NM(493), SITE(134856)), Value(5.0)); double X_89622 = ({ double t214357 = (num(get(i_89614, NM(103), SITE(134857))) - 17.0); (t214357 + (e_89620 * 16.5)); }); Value Q6_89623 = ({ const Value t214358[] = {K2_89613, ({ const Value t214359 = K2_89613; ({ const Value t214360[] = {Value(X_89622), z_89621}; invoke(t214359, NM(592), SITE(134858), t214360, uint32_t(2)); }); }), ({ const Value t214361 = K2_89613; ({ const Value t214362[] = {Value((0.07 * std::sin(({ double t214363 = (num(get(K2_89613, NM(502), SITE(134859))) * 0.9); (t214363 + e_89620); })))), z_89621}; invoke(t214361, NM(593), SITE(134860), t214362, uint32_t(2)); }); }), Value(({ Value t214364 = get(K2_89613, NM(116), SITE(134861)); (num(t214364) / num(add(z_89621, get(K2_89613, NM(587), SITE(134862))))); })), get(T6_89615, NM(49), SITE(134863)), Value((truthy(double(i32(e_89620) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen5_3174, undefined, t214358, uint32_t(6)); }); Value blue2_89624 = ({ const Value t214365[] = {({ Value t214367 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t214367, Jmod(num(({ double t214366 = e_89620; add(Value(t214366), get(i_89614, NM(492), SITE(134864))); })), 3.0)); })}; call(mat5_89618, undefined, t214365, uint32_t(1)); });
(void)({ const Value t214368 = Q6_89623; ({ const Value t214369[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t214370[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89618, undefined, t214370, uint32_t(1)); })}; invoke(t214368, NM(747), SITE(134865), t214369, uint32_t(2)); }); });
(void)({ const Value t214371 = Q6_89623; ({ const Value t214372[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_89624, Value(false)}; invoke(t214371, NM(747), SITE(134866), t214372, uint32_t(3)); }); });
(void)({ const Value t214373 = Q6_89623; ({ const Value t214374[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t214375[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_89618, undefined, t214375, uint32_t(1)); })}; invoke(t214373, NM(476), SITE(134867), t214374, uint32_t(5)); }); });
(void)({ const Value t214376 = Q6_89623; ({ const Value t214377[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_89624}; invoke(t214376, NM(476), SITE(134868), t214377, uint32_t(5)); }); });
(void)({ const Value t214378 = Q6_89623; ({ const Value t214379[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t214380[] = {K2_89613, Value(0.3)}; call(G.glass2_3492, undefined, t214380, uint32_t(2)); })}; invoke(t214378, NM(476), SITE(134869), t214379, uint32_t(5)); }); });
(void)({ const Value t214381 = Q6_89623; ({ const Value t214382[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t214383[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_89618, undefined, t214383, uint32_t(1)); }), Value(1.7)}; invoke(t214381, NM(210), SITE(134870), t214382, uint32_t(3)); }); });
(void)({ const Value t214384 = Q6_89623; ({ const Value t214385[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t214386[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_89618, undefined, t214386, uint32_t(1)); }), Value(0.9)}; invoke(t214384, NM(210), SITE(134871), t214385, uint32_t(3)); }); });
{ double k_89625 = 0.0;
for (; (k_89625 < 9.0); (k_89625 = (k_89625 + 1.0))) {
(void)({ const Value t214388 = Q6_89623; ({ const Value t214389[] = {({ const Value t214390[] = {Value(double(i32(num(({ Value t214391 = get(i_89614, NM(492), SITE(134872)); add(t214391, Value(k_89625)); }))) & i32(1023.0))), Value(((-4.2) + (k_89625 * 0.66))), Value((5.3 + (k_89625 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_3187, undefined, t214390, uint32_t(7)); }), ({ const Value t214392[] = {(truthy(double(i32(k_89625) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_89618, undefined, t214392, uint32_t(1)); }), Value(false)}; invoke(t214388, NM(562), SITE(134873), t214389, uint32_t(3)); }); });
} }
}
} }
{ double e_89626 = 0.0;
for (; (e_89626 < 10.0); (e_89626 = (e_89626 + 1.0))) {
(void)({ const Value t214394 = P15_89617; ({ const Value t214395[] = {({ const Value t214396[] = {Value(e_89626), Value((18.0 + (Jmod(e_89626, 4.0) * 1.0))), Value((1.4 + (double(i32(e_89626) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t214396, uint32_t(7)); }), ({ const Value t214397[] = {(truthy(double(i32(e_89626) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_89618, undefined, t214397, uint32_t(1)); })}; invoke(t214394, NM(562), SITE(134874), t214395, uint32_t(2)); }); });
} }
if (truthy(({ const Value t214398[] = {K2_89613}; call(G.day13_3489, undefined, t214398, uint32_t(1)); }))) {
{
(void)({ const Value t214399[] = {K2_89613, P15_89617, Value(16.0), Value(1.1), ({ const Value t214400[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_89618, undefined, t214400, uint32_t(1)); }), ({ const Value t214401[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89618, undefined, t214401, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t214399, uint32_t(7)); });
(void)({ const Value t214402[] = {K2_89613, P15_89617, Value((-22.0)), Value(1.1), ({ const Value t214403[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_89618, undefined, t214403, uint32_t(1)); }), ({ const Value t214404[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89618, undefined, t214404, uint32_t(1)); }), Value(1.0)}; call(G.body_3494, undefined, t214402, uint32_t(7)); });
}
}
(void)({ const Value t214405[] = {K2_89613, P15_89617, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t214405, uint32_t(6)); });
return undefined;
}
// function 113658
Value w14882(const Call& c) { (void)c;   const Value a2_90129 = c.fn->held_()[0]; const double d_90131 = num(c.fn->held_()[1]); const double b_90130 = num(c.fn->held_()[2]);  Value u_90135 = c[0]; 
return listed({listed({Value((num(a2_90129) - (num(u_90135) * d_90131))), Value(((b_90130 + 0.11) + ((num(u_90135) - 0.3) * 0.15)))}), listed({Value((num(a2_90129) - (num(add(u_90135, Value(0.05))) * d_90131))), Value(((b_90130 + 0.12) + ((num(u_90135) - 0.3) * 0.15)))})});
}
// function 114148
Value w14935(const Call& c) { (void)c;     Value q2_90327 = c[0]; 
return Value((!equal(element(q2_90327, 0.0), TX(13513)) && !equal(element(q2_90327, 0.0), TX(1474))));
}
// function 114429
Value w14951(const Call& c) { (void)c;     Value e_90343 = c[0]; 
return Value(less(get(get(e_90343, NM(501), SITE(135997)), NM(489), SITE(135998)), Value(0.3), 0));
}
// c4 120837
Value w15393(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92209 = c[0]; Value P15_92210 = c[1]; Value x_92211 = c[2]; Value y_92212 = c[3]; Value col_92213 = c[4]; Value a2_92214 = c[5]; 
(void)({ Value t220623 = get(K2_92209, NM(186), SITE(138441)); ({ const Value t220622 = ({ const Value t220620 = K2_92209; ({ const Value t220621[] = {col_92213, Value((num(a2_92214) * (0.4 + (0.6 * num(get(get(K2_92209, NM(207), SITE(138438)), NM(65), SITE(138439)))))))}; invoke(t220620, NM(555), SITE(138440), t220621, uint32_t(2)); }); }); set(t220623, NM(27), t220622, SITE(138442)); t220622; }); });
(void)({ const Value t220624 = get(K2_92209, NM(186), SITE(138443)); ({ const Value t220625[] = {Value((num(({ const Value t220626 = P15_92210; ({ const Value t220627[] = {x_92211}; invoke(t220626, NM(477), SITE(138444), t220627, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t220628 = P15_92210; ({ const Value t220629[] = {y_92212}; invoke(t220628, NM(560), SITE(138445), t220629, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t220624, NM(46), SITE(138446), t220625, uint32_t(4)); }); });
if ((less(a2_92214, Value(0.5), 1) && less(get(get(K2_92209, NM(207), SITE(138447)), NM(65), SITE(138448)), Value(0.05), 1))) {
(void)({ const Value t220630[] = {K2_92209, ({ const Value t220631 = P15_92210; ({ const Value t220632[] = {x_92211}; invoke(t220631, NM(477), SITE(138449), t220632, uint32_t(1)); }); }), ({ const Value t220633 = P15_92210; ({ const Value t220634[] = {y_92212}; invoke(t220633, NM(560), SITE(138450), t220634, uint32_t(1)); }); }), Value(9.0), col_92213, Value((0.5 * num(get(get(K2_92209, NM(207), SITE(138451)), NM(65), SITE(138452)))))}; call(G.glow3_3175, undefined, t220630, uint32_t(6)); });
}
return undefined;
}
// relay 121051
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92345 = c[0]; Value i_92346 = c[1]; Value T6_92347 = c[2]; 
Value P15_92348 = ({ const Value t221070[] = {K2_92345, i_92346, T6_92347}; call(G.begin2_3838, undefined, t221070, uint32_t(3)); }); Value mat5_92349 = ({ const Value t221071[] = {K2_92345, T6_92347}; call(G.matOf_3855, undefined, t221071, uint32_t(2)); });
(void)({ const Value t221072 = P15_92348; ({ const Value t221073[] = {f3724(P15_92348, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t221072, NM(210), SITE(138697), t221073, uint32_t(3)); }); });
for (Walk t221074(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t221074.next();) { const Value t221075 = listOf(t221074.now()); Value y_92350 = element(t221075, 0.0); Value a2_92351 = element(t221075, 1.0); Value R6_92352 = element(t221075, 2.0);
(void)({ double t221077 = (less(a2_92351, Value(1.0), 0) ? 2.0 : (-2.0)); f3722(K2_92345, P15_92348, t221077, y_92350, R6_92352, a2_92351, ({ const Value t221076[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92349, undefined, t221076, uint32_t(1)); }), undefined); });
}
(void)({ const Value t221078[] = {K2_92345, P15_92348, Value(0.0), Value(53.0)}; call(G.blinker_3856, undefined, t221078, uint32_t(4)); });
(void)({ const Value t221079 = P15_92348; ({ const Value t221080[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t221081[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92349, undefined, t221081, uint32_t(1)); })}; invoke(t221079, NM(476), SITE(138698), t221080, uint32_t(5)); }); });
(void)({ const Value t221082 = P15_92348; ({ const Value t221083[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t221084[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92349, undefined, t221084, uint32_t(1)); })}; invoke(t221082, NM(476), SITE(138699), t221083, uint32_t(5)); }); });
return undefined;
}
// oysterrafts 125401
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93933 = c[0]; Value i_93934 = c[1]; Value T6_93935 = c[2]; 
{ double e_93938 = 0.0;
for (; (e_93938 < 5.0); (e_93938 = (e_93938 + 1.0))) {
for (Walk t224423(listed({Value(0.0), Value(1.0)})); t224423.next();) { Value k_93939 = t224423.now();
{
Value z2_93940 = ({ Value t224424 = get(i_93934, NM(493), SITE(140408)); add(t224424, Value((16.0 * num(k_93939)))); }); Value P16_93941 = ({ const Value t224425[] = {K2_93933, ({ const Value t224426 = K2_93933; ({ const Value t224427[] = {Value(({ double t224429 = ({ double t224428 = (num(get(i_93934, NM(103), SITE(140409))) - 60.0); (t224428 + (e_93938 * 27.0)); }); (t224429 + (num(k_93939) * 12.0)); })), z2_93940}; invoke(t224426, NM(592), SITE(140410), t224427, uint32_t(2)); }); }), Value((num(({ const Value t224430 = K2_93933; ({ const Value t224431[] = {Value(0.0), z2_93940}; invoke(t224430, NM(593), SITE(140411), t224431, uint32_t(2)); }); })) - 0.1)), Value(({ Value t224432 = get(K2_93933, NM(116), SITE(140412)); (num(t224432) / num(add(z2_93940, get(K2_93933, NM(587), SITE(140413))))); })), get(T6_93935, NM(49), SITE(140414))}; call(G.pen6_3895, undefined, t224425, uint32_t(5)); });
(void)({ const Value t224433 = P16_93941; ({ const Value t224434[] = {Value((-10.0)), Value(0.0), Value(20.0), Value(0.5), ({ const Value t224435 = T6_93935; ({ const Value t224436[] = {listed({Value(146.0), Value(120.0), Value(88.0)})}; invoke(t224435, NM(559), SITE(140415), t224436, uint32_t(1)); }); })}; invoke(t224433, NM(476), SITE(140416), t224434, uint32_t(5)); }); });
(void)({ const Value t224437 = P16_93941; ({ const Value t224438[] = {({ const Value t224439 = global(NM(122), SITE(140417)); ({ const Value t224440[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w15684, "", 2, {}, 2))}; invoke(t224439, NM(123), SITE(140418), t224440, uint32_t(2)); }); }), ({ const Value t224441 = T6_93935; ({ const Value t224442[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t224441, NM(559), SITE(140419), t224442, uint32_t(1)); }); }), Value(1.0)}; invoke(t224437, NM(210), SITE(140420), t224438, uint32_t(3)); }); });
}
}
} }
double z_93936 = (num(get(i_93934, NM(493), SITE(140421))) - 6.0); Value P15_93937 = ({ const Value t224443[] = {K2_93933, ({ const Value t224444 = K2_93933; ({ const Value t224445[] = {add(get(i_93934, NM(103), SITE(140422)), Value(8.0)), Value(z_93936)}; invoke(t224444, NM(592), SITE(140423), t224445, uint32_t(2)); }); }), ({ const Value t224446 = K2_93933; ({ const Value t224447[] = {Value(0.0), Value(z_93936)}; invoke(t224446, NM(593), SITE(140424), t224447, uint32_t(2)); }); }), Value(({ Value t224448 = get(K2_93933, NM(116), SITE(140425)); (num(t224448) / num(add(Value(z_93936), get(K2_93933, NM(587), SITE(140426))))); })), get(T6_93935, NM(49), SITE(140427))}; call(G.pen6_3895, undefined, t224443, uint32_t(5)); });
(void)({ const Value t224449[] = {K2_93933, P15_93937, get(i_93934, NM(492), SITE(140428)), get(T6_93935, NM(559), SITE(140429))}; call(G.boat3_4032, undefined, t224449, uint32_t(4)); });
if (less(get(get(K2_93933, NM(207), SITE(140430)), NM(576), SITE(140431)), Value(0.3), 1)) {
(void)get(K2_93933, NM(505), SITE(140432));
}
return undefined;
}
// function 125591
Value w15702(const Call& c) { (void)c;     Value __94066 = c[0]; Value e_94067 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94067) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94067) * 3.0))), Value(1.5)})});
}
// solid2 125793
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94217 = c[0]; Value X_94218 = c[1]; 
Value w_94219 = get(K2_94217, NM(500), SITE(140837)); Value R6_94220 = get(({ const Value t225278 = w_94219; ({ const Value t225279[] = {X_94218}; invoke(t225278, NM(81), SITE(140838), t225279, uint32_t(1)); }); }), NM(650), SITE(140839)); Value r4_94221 = element(get(get(w_94219, NM(104), SITE(140840)), NM(675), SITE(140841)), R6_94220);
if (truthy(({ const Value t225281 = ({ const bool t225280 = !truthy(r4_94221); t225280 ? Value(t225280) : get(r4_94221, NM(366), SITE(140842)); }); truthy(t225281) ? t225281 : Value(less(get(r4_94221, NM(685), SITE(140843)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_94222 = (truthy(get(r4_94221, NM(3371), SITE(140847))) ? Value(1.0) : ({ const Value t225282 = get(r4_94221, NM(3370), SITE(140844)); !t225282.none() ? t225282 : Value((truthy(get(r4_94221, NM(487), SITE(140846))) ? 0.22 : (truthy(get(r4_94221, NM(1109), SITE(140845))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t225283[] = {get(w_94219, NM(492), SITE(140848)), Value(4801.0), Value(std::floor(((num(X_94218) / G.G11_4041) / 7.0)))}; call(G.hash_268, undefined, t225283, uint32_t(3)); }), p_94222, 0));
}
// mikoshi 126417
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94560 = c[0]; Value q2_94561 = c[1]; Value T6_94562 = c[2]; 
double dir_94563 = (less(({ const Value t226179 = T6_94562; ({ const Value t226180[] = {Value(1.0)}; invoke(t226179, NM(61), SITE(141348), t226180, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226184 = listOf(({ const Value t226181[] = {get(K2_94560, NM(502), SITE(141349)), Value(0.55), Value(60.0), Value((num(({ const Value t226182 = T6_94562; ({ const Value t226183[] = {Value(2.0)}; invoke(t226182, NM(61), SITE(141350), t226183, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3955, undefined, t226181, uint32_t(5)); })); Value u_94564 = element(t226184, 0.0); Value a2_94565 = element(t226184, 1.0); Value g_94566 = get(get(K2_94560, NM(186), SITE(141351)), NM(30), SITE(141352)); double bob_94567 = (0.07 * std::sin((num(get(K2_94560, NM(502), SITE(141353))) * 6.2))); Value X_94568 = ({ Value t226185 = get(q2_94561, NM(103), SITE(141354)); add(t226185, Value((dir_94563 * num(u_94564)))); }); Value x_94569 = ({ const Value t226186 = K2_94560; ({ const Value t226187[] = {X_94568, get(q2_94561, NM(493), SITE(141355))}; invoke(t226186, NM(592), SITE(141356), t226187, uint32_t(2)); }); }); Value y_94570 = ({ const Value t226188 = K2_94560; ({ const Value t226189[] = {({ const Value t226190 = get(K2_94560, NM(500), SITE(141357)); ({ const Value t226191[] = {X_94568}; invoke(t226190, NM(42), SITE(141358), t226191, uint32_t(1)); }); }), get(q2_94561, NM(493), SITE(141359))}; invoke(t226188, NM(593), SITE(141360), t226189, uint32_t(2)); }); }); Value P15_94571 = ({ const Value t226192[] = {K2_94560, x_94569, Value((num(y_94570) - (bob_94567 * num(get(T6_94562, NM(302), SITE(141361)))))), get(T6_94562, NM(302), SITE(141362)), get(T6_94562, NM(190), SITE(141363)), Value(dir_94563)}; call(G.pen6_3895, undefined, t226192, uint32_t(6)); }); Value f3_94572 = ({ const Value t226193[] = {K2_94560}; call(G.near6_3171, undefined, t226193, uint32_t(1)); }); Value gold2_94573 = ({ const Value t226194[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_94572, undefined, t226194, uint32_t(1)); });
if (less(a2_94565, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t226196 = get(K2_94560, NM(186), SITE(141364)); ({ const double t226195 = (num(g_94566) * num(a2_94565)); set(t226196, NM(30), Value(t226195), SITE(141365)); t226195; }); });
(void)({ const double t226197 = 0.9; set(get(K2_94560, NM(186), SITE(141366)), NM(290), Value(t226197), SITE(141367)); t226197; });
Value coat3_94574 = ({ Value t226199 = listed({listed({TX(13755), TX(798)}), listed({TX(13756), TX(798)}), listed({TX(13757), TX(798)})}); element(t226199, ({ const Value t226198[] = {get(q2_94561, NM(495), SITE(141368)), Value(3.0)}; call(G.mod2_3958, undefined, t226198, uint32_t(2)); })); });
{ double j_94575 = 0.0;
for (; (j_94575 < 12.0); (j_94575 = (j_94575 + 1.0))) {
{
double e_94576 = ((-3.6) + (j_94575 * 0.62));
(void)({ const Value t226201 = K2_94560; ({ const Value t226202[] = {add(X_94568, Value(e_94576)), add(get(q2_94561, NM(493), SITE(141369)), Value(0.5)), ({ Obj* t226203 = object(6); copyInto(t226203, ({ const Value t226204 = K2_94560; ({ const Value t226205[] = {({ Value t226206 = get(q2_94561, NM(495), SITE(141370)); add(t226206, Value(j_94575)); })}; invoke(t226204, NM(631), SITE(141371), t226205, uint32_t(1)); }); })); t226203->put(NM(460), element(coat3_94574, 0.0)); t226203->put(NM(258), element(coat3_94574, 1.0)); t226203->put(NM(370), Value(dir_94563)); t226203->put(NM(496), Value(({ double t226207 = (num(get(K2_94560, NM(502), SITE(141372))) * 3.1); (t226207 + (j_94575 * 0.9)); }))); t226203->put(NM(283), TX(519)); Value{t226203}; })}; invoke(t226201, NM(505), SITE(141373), t226202, uint32_t(3)); }); });
}
} }
(void)({ const Value t226208 = P15_94571; ({ const Value t226209[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t226210[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_94572, undefined, t226210, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_94571, NM(302), SITE(141374))))))}; invoke(t226208, NM(210), SITE(141375), t226209, uint32_t(3)); }); });
(void)({ const Value t226211 = P15_94571; ({ const Value t226212[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t226213[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94572, undefined, t226213, uint32_t(1)); })}; invoke(t226211, NM(476), SITE(141376), t226212, uint32_t(5)); }); });
(void)({ const Value t226214 = P15_94571; ({ const Value t226215[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_94573}; invoke(t226214, NM(476), SITE(141377), t226215, uint32_t(5)); }); });
(void)({ const Value t226216 = P15_94571; ({ const Value t226217[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t226218[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_94572, undefined, t226218, uint32_t(1)); }), Value(1.2)}; invoke(t226216, NM(210), SITE(141378), t226217, uint32_t(3)); }); });
(void)({ const Value t226219 = P15_94571; ({ const Value t226220[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t226221[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_94572, undefined, t226221, uint32_t(1)); })}; invoke(t226219, NM(747), SITE(141379), t226220, uint32_t(2)); }); });
(void)({ const Value t226222 = P15_94571; ({ const Value t226223[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_94573}; invoke(t226222, NM(747), SITE(141380), t226223, uint32_t(2)); }); });
(void)({ const Value t226224 = P15_94571; ({ const Value t226225[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t226226[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_94572, undefined, t226226, uint32_t(1)); }), Value(1.4)}; invoke(t226224, NM(210), SITE(141381), t226225, uint32_t(3)); }); });
{ double j_94577 = 0.0;
for (; (j_94577 < 12.0); (j_94577 = (j_94577 + 1.0))) {
{
double e_94578 = ((-3.4) + (j_94577 * 0.62));
(void)({ const Value t226228 = K2_94560; ({ const Value t226229[] = {add(X_94568, Value(e_94578)), Value((num(get(q2_94561, NM(493), SITE(141382))) - 0.3)), ({ Obj* t226230 = object(6); copyInto(t226230, ({ const Value t226231 = K2_94560; ({ const Value t226232[] = {({ Value t226233 = add(get(q2_94561, NM(495), SITE(141383)), Value(30.0)); add(t226233, Value(j_94577)); })}; invoke(t226231, NM(631), SITE(141384), t226232, uint32_t(1)); }); })); t226230->put(NM(460), element(coat3_94574, 0.0)); t226230->put(NM(258), element(coat3_94574, 1.0)); t226230->put(NM(370), Value(dir_94563)); t226230->put(NM(496), Value(({ double t226234 = (num(get(K2_94560, NM(502), SITE(141385))) * 3.1); (t226234 + (j_94577 * 1.1)); }))); t226230->put(NM(283), TX(519)); Value{t226230}; })}; invoke(t226228, NM(505), SITE(141386), t226229, uint32_t(3)); }); });
}
} }
(void)({ const Value t226235 = K2_94560; ({ const Value t226236[] = {add(X_94568, Value((dir_94563 * 5.0))), get(q2_94561, NM(493), SITE(141387)), ({ Obj* t226237 = object(6); copyInto(t226237, ({ const Value t226238 = K2_94560; ({ const Value t226239[] = {add(get(q2_94561, NM(495), SITE(141388)), Value(60.0))}; invoke(t226238, NM(631), SITE(141389), t226239, uint32_t(1)); }); })); t226237->put(NM(460), element(coat3_94574, 0.0)); t226237->put(NM(258), element(coat3_94574, 1.0)); t226237->put(NM(370), Value((-dir_94563))); t226237->put(NM(361), TX(1413)); t226237->put(NM(502), Value((num(get(K2_94560, NM(502), SITE(141390))) * 0.7))); Value{t226237}; })}; invoke(t226235, NM(505), SITE(141391), t226236, uint32_t(3)); }); });
for (Walk t226240(listed({Value((-3.9)), Value(3.9)})); t226240.next();) { Value a3_94579 = t226240.now();
{
(void)({ const Value t226241 = P15_94571; ({ const Value t226242[] = {listed({listed({listed({a3_94579, Value(1.5)}), listed({a3_94579, Value(2.7)})})}), ({ const Value t226243[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94572, undefined, t226243, uint32_t(1)); }), Value(1.2)}; invoke(t226241, NM(210), SITE(141392), t226242, uint32_t(3)); }); });
(void)({ const Value t226244[] = {K2_94560, P15_94571, a3_94579, Value(2.0), Value(0.42), Value(0.66), TX(2433)}; call(G.chochin_3917, undefined, t226244, uint32_t(7)); });
}
}
if (less(({ const Value t226245[] = {K2_94560}; call(G.eve3_3904, undefined, t226245, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t226246[] = {K2_94560, ({ const Value t226247 = P15_94571; ({ const Value t226248[] = {Value(0.0)}; invoke(t226247, NM(477), SITE(141393), t226248, uint32_t(1)); }); }), ({ const Value t226249 = P15_94571; ({ const Value t226250[] = {Value(1.9)}; invoke(t226249, NM(560), SITE(141394), t226250, uint32_t(1)); }); }), Value((6.0 * num(get(P15_94571, NM(302), SITE(141395))))), G.WARM25_3885, Value((0.7 * num(({ const Value t226251[] = {K2_94560}; call(G.eve3_3904, undefined, t226251, uint32_t(1)); }))))}; call(G.glow3_3175, undefined, t226246, uint32_t(6)); });
}
(void)({ const Value t226252[] = {K2_94560, P15_94571, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2433)}; call(G.chochin_3917, undefined, t226252, uint32_t(7)); });
(void)({ const Value t226253 = P15_94571; ({ const Value t226254[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t226255[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_94572, undefined, t226255, uint32_t(1)); }), Value(1.2)}; invoke(t226253, NM(210), SITE(141396), t226254, uint32_t(3)); }); });
(void)({ const Value t226256 = g_94566; set(get(K2_94560, NM(186), SITE(141397)), NM(30), t226256, SITE(141398)); t226256; });
return undefined;
}
// function 126467
Value w15785(const Call& c) { (void)c;   const double n3_94600 = num(c.fn->held_()[0]); const Value K2_94597 = c.fn->held_()[1]; const Value q2_94598 = c.fn->held_()[2];  Value X_94601 = c[0]; Value d_94602 = c[1]; Value u_94603 = c[2]; 
{ double j_94604 = 0.0;
for (; (j_94604 < n3_94600); (j_94604 = (j_94604 + 1.0))) {
(void)({ const Value t226317 = K2_94597; ({ const Value t226318[] = {TX(13759), Value((num(X_94601) - ((num(d_94602) * j_94604) * 0.9))), get(q2_94598, NM(493), SITE(141435)), made(SHAPE(2224), {d_94602, Value(({ double t226319 = (num(u_94603) * 8.0); (t226319 + j_94604); })), TX(13760), TX(13761), Value((truthy(j_94604) ? 0.8 : 1.0))})}; invoke(t226317, NM(1152), SITE(141436), t226318, uint32_t(4)); }); });
} }
return undefined;
}
// potplants 126620
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94716 = c[0]; Value q2_94717 = c[1]; Value T6_94718 = c[2]; 
Value P15_94719 = ({ const Value t226674[] = {K2_94716, T6_94718}; call(G.at11_4051, undefined, t226674, uint32_t(2)); }); Value f3_94720 = ({ const Value t226675[] = {K2_94716}; call(G.near6_3171, undefined, t226675, uint32_t(1)); }); double n3_94721 = 6.0; Value d_94722 = ({ const Value t226676[] = {K2_94716}; call(G.dayOf2_3892, undefined, t226676, uint32_t(1)); });
(void)({ const Value t226677 = T6_94718; ({ const Value t226678[] = {get(T6_94718, NM(7), SITE(141634)), get(T6_94718, NM(8), SITE(141635)), Value(1.7)}; invoke(t226677, NM(239), SITE(141636), t226678, uint32_t(3)); }); });
{ double e_94723 = 0.0;
for (; (e_94723 < n3_94721); (e_94723 = (e_94723 + 1.0))) {
{
double a2_94724 = ((e_94723 - ((n3_94721 - 1.0) / 2.0)) * 0.55); double h4_94725 = (0.5 + (0.6 * num(({ const Value t226680[] = {get(q2_94717, NM(495), SITE(141637)), Value(e_94723)}; call(G.hash_268, undefined, t226680, uint32_t(2)); }))));
(void)({ const Value t226681 = P15_94719; ({ const Value t226682[] = {Value((a2_94724 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t226683[] = {({ Value t226686 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t226686, ({ const Value t226684[] = {({ Value t226685 = get(q2_94717, NM(495), SITE(141638)); add(t226685, Value(e_94723)); }), Value(3.0)}; call(G.mod2_3958, undefined, t226684, uint32_t(2)); })); })}; call(f3_94720, undefined, t226683, uint32_t(1)); })}; invoke(t226681, NM(476), SITE(141639), t226682, uint32_t(5)); }); });
(void)({ const Value t226687 = P15_94719; ({ const Value t226688[] = {({ const Value t226689[] = {({ Value t226690 = get(q2_94717, NM(495), SITE(141640)); add(t226690, Value(e_94723)); }), Value(a2_94724), Value((0.28 + (h4_94725 * 0.5))), Value(0.26), Value((h4_94725 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_3187, undefined, t226689, uint32_t(7)); }), ({ const Value t226691[] = {({ Value t226692 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t226692, Jmod(e_94723, 3.0)); })}; call(f3_94720, undefined, t226691, uint32_t(1)); }), Value(less(get(P15_94719, NM(302), SITE(141641)), Value(12.0), 1))}; invoke(t226687, NM(562), SITE(141642), t226688, uint32_t(3)); }); });
if ((less(({ const Value t226693[] = {get(q2_94717, NM(495), SITE(141643)), Value(e_94723), Value(4.0)}; call(G.hash_268, undefined, t226693, uint32_t(3)); }), Value(0.6), 0) && less(get(K2_94716, NM(613), SITE(141644)), Value(0.3), 0))) {
{ double k_94726 = 0.0;
for (; (k_94726 < 4.0); (k_94726 = (k_94726 + 1.0))) {
(void)({ const Value t226695 = P15_94719; ({ const Value t226696[] = {Value((a2_94724 + (0.28 * (num(({ const Value t226697[] = {get(q2_94717, NM(495), SITE(141645)), Value(e_94723), Value((k_94726 + 5.0))}; call(G.hash_268, undefined, t226697, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_94725 * (0.25 + (0.5 * num(({ const Value t226698[] = {get(q2_94717, NM(495), SITE(141646)), Value(e_94723), Value((k_94726 + 9.0))}; call(G.hash_268, undefined, t226698, uint32_t(3)); }))))))), Value(0.055), ({ const Value t226699[] = {((less(d_94722, Value(154.0), 1) && less(d_94722, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_94722, Value(200.0), 1) && less(d_94722, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t226700 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t226700, Jmod(k_94726, 3.0)); })))}; call(f3_94720, undefined, t226699, uint32_t(1)); }), Value(false)}; invoke(t226695, NM(349), SITE(141647), t226696, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// cherrypicnic 126762
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94813 = c[0]; Value q2_94814 = c[1]; Value T6_94815 = c[2]; 
Value P15_94816 = ({ const Value t227008[] = {K2_94813, T6_94815}; call(G.at11_4051, undefined, t227008, uint32_t(2)); }); Value f3_94817 = ({ const Value t227009[] = {K2_94813}; call(G.near6_3171, undefined, t227009, uint32_t(1)); });
(void)({ const Value t227010[] = {K2_94813, P15_94816, Value((-1.4)), Value(7.0), TX(1820), ({ const Value t227011[] = {get(q2_94814, NM(495), SITE(141867)), Value(6.0)}; call(G.mod2_3958, undefined, t227011, uint32_t(2)); })}; call(G.grow2_3945, undefined, t227010, uint32_t(6)); });
(void)({ const Value t227012[] = {K2_94813, P15_94816, Value(4.6), Value(6.0), TX(1820), ({ const Value t227013[] = {add(get(q2_94814, NM(495), SITE(141868)), Value(1.0)), Value(6.0)}; call(G.mod2_3958, undefined, t227013, uint32_t(2)); })}; call(G.grow2_3945, undefined, t227012, uint32_t(6)); });
(void)({ const Value t227014 = P15_94816; ({ const Value t227015[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t227016[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_94817, undefined, t227016, uint32_t(1)); })}; invoke(t227014, NM(562), SITE(141869), t227015, uint32_t(2)); }); });
{ double e_94818 = 0.0;
for (; (e_94818 < 5.0); (e_94818 = (e_94818 + 1.0))) {
(void)({ const Value t227018[] = {K2_94813, Value(({ double t227019 = (num(get(q2_94814, NM(103), SITE(141870))) - 2.5); (t227019 + (e_94818 * 1.25)); })), Value((num(get(q2_94814, NM(493), SITE(141871))) - 0.25)), ({ Obj* t227020 = object(3); copyInto(t227020, ({ const Value t227021 = K2_94813; ({ const Value t227022[] = {({ Value t227023 = get(q2_94814, NM(495), SITE(141872)); add(t227023, Value((e_94818 * 13.0))); })}; invoke(t227021, NM(631), SITE(141873), t227022, uint32_t(1)); }); })); t227020->put(NM(361), ({ Value t227026 = listed({TX(1079), TX(13604), TX(13604), TX(1079), TX(13604)}); element(t227026, ({ const Value t227024[] = {({ double t227025 = e_94818; add(Value(t227025), get(q2_94814, NM(495), SITE(141874))); }), Value(5.0)}; call(G.mod2_3958, undefined, t227024, uint32_t(2)); })); })); t227020->put(NM(370), Value((((e_94818 > 2.0) || (e_94818 == 1.0)) ? (-1.0) : 1.0))); Value{t227020}; })}; call(G.onFloor_4050, undefined, t227018, uint32_t(4)); });
} }
(void)({ const Value t227027 = P15_94816; ({ const Value t227028[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227029[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_94817, undefined, t227029, uint32_t(1)); })}; invoke(t227027, NM(476), SITE(141875), t227028, uint32_t(5)); }); });
(void)({ const Value t227030 = P15_94816; ({ const Value t227031[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227032[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_94817, undefined, t227032, uint32_t(1)); })}; invoke(t227030, NM(476), SITE(141876), t227031, uint32_t(5)); }); });
return undefined;
}
// grow 128300
Value w15941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95361 = c[0]; 
while (less(get(self, NM(126), SITE(142442)), n3_95361, 2)) {
{
if (({ Value t228152 = ({ Value t228151 = get(self, NM(171), SITE(142443)); add(t228151, get(self, NM(126), SITE(142444))); }); less(t228152, lengthOf(get(self, NM(477), SITE(142445)), SITE(142446)), 3); })) {
(void)({ const Value t228153 = self; ({ const Value t228154[] = {Value(0.0), Value((G.BLOCK2_4131 * 4.0))}; invoke(t228153, NM(673), SITE(142447), t228154, uint32_t(2)); }); });
}
Value i_95362 = ({ Value t228155 = get(self, NM(171), SITE(142448)); add(t228155, get(self, NM(126), SITE(142449))); }); Value s2_95363 = ({ Value t228157 = get(self, NM(486), SITE(142450)); add(t228157, Value(({ Value t228156 = get(self, NM(126), SITE(142451)); (num(t228156) * G.STEP9_4130); }))); }); Value a0_95364 = ({ Value t228158 = get(self, NM(1502), SITE(142452)); element(t228158, (num(i_95362) - 1.0)); }); Value want_95365 = ({ const Value t228159 = self; ({ const Value t228160[] = {s2_95363}; invoke(t228159, NM(3375), SITE(142453), t228160, uint32_t(1)); }); }); Value was_95366 = ({ const Value t228161 = self; ({ const Value t228162[] = {Value((num(s2_95363) - G.STEP9_4130))}; invoke(t228161, NM(3375), SITE(142454), t228162, uint32_t(1)); }); }); Value k1_95367 = (truthy(get(self, NM(1746), SITE(142456))) ? ({ const Value t228163[] = {a0_95364, want_95365, was_95366}; call(G.steer2_4142, undefined, t228163, uint32_t(3)); }) : ({ const Value t228164[] = {({ Value t228165 = get(self, NM(1195), SITE(142455)); element(t228165, (num(i_95362) - 1.0)); }), a0_95364, want_95365, was_95366}; call(G.turn3_4136, undefined, t228164, uint32_t(4)); })); Value a2_95368 = add(a0_95364, Value((num(k1_95367) * G.STEP9_4130)));
if (truthy(get(self, NM(1746), SITE(142457)))) {
{
(void)({ Value t228170 = get(self, NM(876), SITE(142459)); ({ const Value t228169 = ({ Value t228168 = ({ Value t228166 = get(self, NM(876), SITE(142458)); element(t228166, (num(i_95362) - 1.0)); }); add(t228168, Value(({ double t228167 = (num(add(a0_95364, a2_95368)) / 2.0); (t228167 * G.STEP9_4130); }))); }); put(t228170, i_95362, t228169); t228169; }); });
(void)({ Value t228179 = get(self, NM(1253), SITE(142462)); ({ const Value t228178 = ({ Value t228177 = ({ Value t228174 = ({ Value t228171 = get(self, NM(1253), SITE(142460)); element(t228171, (num(i_95362) - 1.0)); }); add(t228174, Value(({ Value t228173 = ({ Value t228172 = get(self, NM(876), SITE(142461)); element(t228172, (num(i_95362) - 1.0)); }); (num(t228173) * G.STEP9_4130); }))); }); add(t228177, Value((({ double t228176 = ({ Value t228175 = add(Value((2.0 * num(a0_95364))), a2_95368); (num(t228175) * G.STEP9_4130); }); (t228176 * G.STEP9_4130); }) / 6.0))); }); put(t228179, i_95362, t228178); t228178; }); });
}
}
(void)({ const Value t228180 = k1_95367; put(get(self, NM(1195), SITE(142463)), i_95362, t228180); t228180; });
(void)({ const Value t228181 = a2_95368; put(get(self, NM(1502), SITE(142464)), i_95362, t228181); t228181; });
(void)({ Value t228186 = get(self, NM(477), SITE(142466)); ({ const Value t228185 = ({ Value t228184 = ({ Value t228182 = get(self, NM(477), SITE(142465)); element(t228182, (num(i_95362) - 1.0)); }); add(t228184, Value(({ double t228183 = std::sin((num(add(a2_95368, a0_95364)) / 2.0)); (t228183 * G.STEP9_4130); }))); }); put(t228186, i_95362, t228185); t228185; }); });
(void)({ Value t228191 = get(self, NM(867), SITE(142468)); ({ const double t228190 = ({ Value t228189 = ({ Value t228187 = get(self, NM(867), SITE(142467)); element(t228187, (num(i_95362) - 1.0)); }); (num(t228189) - ({ double t228188 = std::cos((num(add(a2_95368, a0_95364)) / 2.0)); (t228188 * G.STEP9_4130); })); }); put(t228191, i_95362, Value(t228190)); t228190; }); });
if (truthy(get(self, NM(1746), SITE(142469)))) {
{
(void)({ Value t228198 = get(self, NM(1071), SITE(142473)); ({ const Value t228197 = ({ Value t228196 = ({ Value t228192 = get(self, NM(1071), SITE(142470)); element(t228192, (num(i_95362) - 1.0)); }); add(t228196, Value(({ double t228195 = (num(({ Value t228194 = element(get(self, NM(477), SITE(142471)), i_95362); add(t228194, ({ Value t228193 = get(self, NM(477), SITE(142472)); element(t228193, (num(i_95362) - 1.0)); })); })) / 2.0); (t228195 * G.STEP9_4130); }))); }); put(t228198, i_95362, t228197); t228197; }); });
(void)({ Value t228205 = get(self, NM(789), SITE(142477)); ({ const Value t228204 = ({ Value t228203 = ({ Value t228199 = get(self, NM(789), SITE(142474)); element(t228199, (num(i_95362) - 1.0)); }); add(t228203, Value(({ double t228202 = (num(({ Value t228201 = element(get(self, NM(867), SITE(142475)), i_95362); add(t228201, ({ Value t228200 = get(self, NM(867), SITE(142476)); element(t228200, (num(i_95362) - 1.0)); })); })) / 2.0); (t228202 * G.STEP9_4130); }))); }); put(t228205, i_95362, t228204); t228204; }); });
}
}
({ const Value t228206 = self; const Value t228208 = get(t228206, NM(126), SITE(142478)); const double t228209 = (num(t228208) + 1.0); set(t228206, NM(126), Value(t228209), SITE(142479)); t228209; });
}
}
return undefined;
}
// beside 128492
Value w15958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95465 = c[0]; Value z_95466 = c[1]; Value s2_95467 = c[2]; 
if (truthy(get(self, NM(1746), SITE(142665)))) {
return ({ const Value t228504 = self; ({ const Value t228505[] = {x_95465, z_95466, s2_95467}; invoke(t228504, NM(3378), SITE(142666), t228505, uint32_t(3)); }); });
}
double l_95468 = 0.0;
{ double e_95469 = 0.0;
for (; (e_95469 < 7.0); (e_95469 = (e_95469 + 1.0))) {
{
Value p_95470 = ({ const Value t228507 = self; ({ const Value t228508[] = {s2_95467, G.P11_4144}; invoke(t228507, NM(81), SITE(142667), t228508, uint32_t(2)); }); }); double c2_95471 = std::cos(num(get(p_95470, NM(60), SITE(142668)))); double n3_95472 = std::sin(num(get(p_95470, NM(60), SITE(142669)))); double dx_95473 = (num(x_95465) - num(get(p_95470, NM(7), SITE(142670)))); double dz_95474 = (num(z_95466) - num(get(p_95470, NM(493), SITE(142671)))); double d_95475 = ((dx_95473 * n3_95472) - (dz_95474 * c2_95471));
(void)(l_95468 = ((dx_95473 * c2_95471) + (dz_95474 * n3_95472)));
if ((std::fabs(d_95475) < 0.01)) {
break;
}
(void)(s2_95467 = ({ Value t228511 = s2_95467; add(t228511, ({ const Value t228509[] = {Value((d_95475 / Jmax(0.12, (1.0 - ({ Value t228510 = get(p_95470, NM(152), SITE(142672)); (num(t228510) * l_95468); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t228509, uint32_t(3)); })); }));
}
} }
return listed({s2_95467, Value(l_95468)});
}
// function 130834
Value w16106(const Call& c) { (void)c;   const double y2_96153 = num(c.fn->held_()[0]);   
return Value(y2_96153);
}
// rail 133411
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97441 = c[0]; Value a2_97442 = c[1]; Value b_97443 = c[2]; 
{ double X_97444 = (std::ceil((num(a2_97442) / 4.0)) * 4.0);
for (; less(Value(X_97444), b_97443, 0); (void)(X_97444 = (X_97444 + 4.0))) {
(void)({ const Value t231607 = K2_97441; ({ const Value t231608[] = {Value(X_97444), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t231609[] = {get(G.C2_4379, NM(1847), SITE(144507)), Value(0.8)}; call(G.dim10_4378, undefined, t231609, uint32_t(2)); })}; invoke(t231607, NM(725), SITE(144508), t231608, uint32_t(6)); }); });
} }
(void)({ const Value t231610 = K2_97441; ({ const Value t231611[] = {a2_97442, b_97443, Value(0.46), Value(0.62), Value(0.04), ({ const Value t231612[] = {get(G.C2_4379, NM(1847), SITE(144509)), Value(1.04)}; call(G.dim10_4378, undefined, t231612, uint32_t(2)); })}; invoke(t231610, NM(621), SITE(144510), t231611, uint32_t(6)); }); });
(void)({ const Value t231613 = K2_97441; ({ const Value t231614[] = {a2_97442, b_97443, Value(0.62), Value(0.66), Value(0.06), ({ const Value t231615[] = {get(G.C2_4379, NM(1847), SITE(144511)), Value(0.72)}; call(G.dim10_4378, undefined, t231615, uint32_t(2)); })}; invoke(t231613, NM(621), SITE(144512), t231614, uint32_t(6)); }); });
(void)({ const Value t231616 = K2_97441; ({ const Value t231617[] = {a2_97442, b_97443, Value(0.66), Value(0.82), Value(0.04), ({ const Value t231618[] = {get(G.C2_4379, NM(1847), SITE(144513)), Value(1.12)}; call(G.dim10_4378, undefined, t231618, uint32_t(2)); })}; invoke(t231616, NM(621), SITE(144514), t231617, uint32_t(6)); }); });
return undefined;
}
// up 133640
Value w16340(const Call& c) { (void)c;     Value X_97650 = c[0]; 
return (less(X_97650, Value(170.0), 0) ? TX(13860) : TX(2598));
}
// build 133887
Value w16351(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97725 = c[0]; Value X_97726 = c[1]; Value near15_97727 = c[2]; Value s2_97728 = c[3]; 
Value n3_97729 = get(K2_97725, NM(126), SITE(144860));
(void)({ const Value t232323 = K2_97725; ({ const Value t232324[] = {add(X_97726, Value(12.0)), Value(1.0)}; invoke(t232323, NM(81), SITE(144861), t232324, uint32_t(2)); }); });
(void)({ const double t232325 = (0.3 + (0.7 * num(near15_97727))); set(K2_97725, NM(280), Value(t232325), SITE(144862)); t232325; });
(void)({ const Value t232326 = K2_97725; ({ const Value t232327[] = {X_97726, add(X_97726, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t232326, NM(1837), SITE(144863), t232327, uint32_t(4)); }); });
(void)({ const double t232328 = 1.0; set(K2_97725, NM(280), Value(t232328), SITE(144864)); t232328; });
if (((less(s2_97728, Value(0.0), 0) && (equal(n3_97729, Value(0.0)) || equal(n3_97729, Value(1.0)))) || (less(s2_97728, Value(0.0), 1) && equal(n3_97729, Value(1.0))))) {
{
(void)({ const Value t232329 = K2_97725; ({ const Value t232330[] = {add(X_97726, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t232329, NM(869), SITE(144865), t232330, uint32_t(5)); }); });
if (equal(n3_97729, Value(0.0))) {
(void)({ const Value t232331 = K2_97725; ({ const Value t232332[] = {add(X_97726, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t232331, NM(3406), SITE(144866), t232332, uint32_t(3)); }); });
}
}
} else {
{
Value x_97730 = X_97726;
if (equal(n3_97729, Value((less(s2_97728, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t232333 = K2_97725; ({ const Value t232334[] = {add(x_97730, Value(6.0)), Value(7.0)}; invoke(t232333, NM(81), SITE(144867), t232334, uint32_t(2)); }); });
for (Walk t232335(listed({Value(0.4), Value(5.0), Value(9.6)})); t232335.next();) { Value a2_97731 = t232335.now();
(void)({ const Value t232336 = K2_97725; ({ const Value t232337[] = {add(x_97730, a2_97731), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_4379, NM(52), SITE(144868))}; invoke(t232336, NM(725), SITE(144869), t232337, uint32_t(6)); }); });
}
(void)({ const Value t232338 = K2_97725; ({ const Value t232339[] = {Value((num(x_97730) - 0.8)), add(x_97730, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t232338, NM(700), SITE(144870), t232339, uint32_t(7)); }); });
(void)({ const Value t232340 = K2_97725; ({ const Value t232341[] = {Value((num(x_97730) - 0.8)), add(x_97730, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t232342[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim10_4378, undefined, t232342, uint32_t(2)); })}; invoke(t232340, NM(700), SITE(144871), t232341, uint32_t(7)); }); });
(void)({ const Value t232343 = K2_97725; ({ const Value t232344[] = {add(x_97730, Value(0.6)), add(x_97730, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t232343, NM(476), SITE(144872), t232344, uint32_t(7)); }); });
(void)({ const Value t232345 = K2_97725; ({ const Value t232346[] = {add(x_97730, Value(0.6)), add(x_97730, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t232345, NM(621), SITE(144873), t232346, uint32_t(6)); }); });
{ double i_97732 = 0.0;
for (; (i_97732 < 6.0); (i_97732 = (i_97732 + 1.0))) {
{
(void)({ const Value t232348 = K2_97725; ({ const Value t232349[] = {({ Value t232350 = add(x_97730, Value(1.2)); add(t232350, Value((i_97732 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_4379, NM(1847), SITE(144874))}; invoke(t232348, NM(725), SITE(144875), t232349, uint32_t(6)); }); });
(void)({ const Value t232351 = K2_97725; ({ const Value t232352[] = {({ Value t232353 = add(x_97730, Value(1.2)); add(t232353, Value((i_97732 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t232351, NM(1778), SITE(144876), t232352, uint32_t(4)); }); });
}
} }
{ double i_97733 = 0.0;
for (; (i_97733 < 12.0); (i_97733 = (i_97733 + 1.0))) {
(void)({ const Value t232355 = K2_97725; ({ const Value t232356[] = {({ Value t232357 = add(x_97730, Value(1.0)); add(t232357, Value((i_97733 * 0.7))); }), ({ Value t232358 = add(x_97730, Value(1.16)); add(t232358, Value((i_97733 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t232359 = K2_97725; ({ const Value t232360[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t232359, NM(1128), SITE(144877), t232360, uint32_t(1)); }); })}; invoke(t232355, NM(621), SITE(144878), t232356, uint32_t(6)); }); });
} }
(void)({ const Value t232361 = K2_97725; ({ const Value t232362[] = {add(x_97730, Value(0.6)), add(x_97730, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_4379, NM(53), SITE(144879))}; invoke(t232361, NM(621), SITE(144880), t232362, uint32_t(6)); }); });
(void)({ const Value t232363 = K2_97725; ({ const Value t232364[] = {add(x_97730, Value(0.2)), add(x_97730, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_4379, NM(133), SITE(144881)), Value(2.0)}; invoke(t232363, NM(621), SITE(144882), t232364, uint32_t(7)); }); });
(void)({ const Value t232365 = get(K2_97725, NM(197), SITE(144883)); ({ const Value t232366[] = {made(SHAPE(2251), {add(x_97730, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t232365, NM(2), SITE(144884), t232366, uint32_t(1)); }); });
(void)(x_97730 = add(x_97730, Value(13.0)));
}
}
if (equal(n3_97729, Value((less(s2_97728, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232367 = K2_97725; ({ const Value t232368[] = {add(x_97730, Value(3.0)), Value(10.0)}; invoke(t232367, NM(81), SITE(144885), t232368, uint32_t(2)); }); });
for (Walk t232369(listed({Value(0.0), Value(2.6)})); t232369.next();) { Value a2_97734 = t232369.now();
for (Walk t232370(listed({Value(10.0), Value(12.4)})); t232370.next();) { Value d_97735 = t232370.now();
{
(void)({ const Value t232371 = K2_97725; ({ const Value t232372[] = {Value((num(add(add(x_97730, Value(1.6)), a2_97734)) - 0.08)), Value(0.0), d_97735, ({ Value t232373 = add(x_97730, Value(1.8)); add(t232373, Value((num(a2_97734) * 0.8))); }), Value(2.6), d_97735, Value(0.1), get(G.C2_4379, NM(613), SITE(144886))}; invoke(t232371, NM(146), SITE(144887), t232372, uint32_t(8)); }); });
(void)({ const Value t232374 = K2_97725; ({ const Value t232375[] = {add(add(x_97730, Value(1.7)), a2_97734), d_97735, Value(0.0), Value(2.6), Value(0.14), get(G.C2_4379, NM(613), SITE(144888))}; invoke(t232374, NM(725), SITE(144889), t232375, uint32_t(6)); }); });
}
}
}
(void)({ const Value t232376 = K2_97725; ({ const Value t232377[] = {add(x_97730, Value(1.2)), add(x_97730, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_4379, NM(613), SITE(144890))}; invoke(t232376, NM(476), SITE(144891), t232377, uint32_t(7)); }); });
(void)({ const Value t232378 = K2_97725; ({ const Value t232379[] = {add(x_97730, Value(1.7)), add(x_97730, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t232378, NM(476), SITE(144892), t232379, uint32_t(7)); }); });
(void)({ const Value t232380 = K2_97725; ({ const Value t232381[] = {add(x_97730, Value(2.1)), add(x_97730, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_4379, NM(228), SITE(144893))}; invoke(t232380, NM(621), SITE(144894), t232381, uint32_t(6)); }); });
(void)({ const Value t232382 = K2_97725; ({ const Value t232383[] = {add(x_97730, Value(1.2)), add(x_97730, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t232382, NM(700), SITE(144895), t232383, uint32_t(7)); }); });
(void)({ const Value t232384 = K2_97725; ({ const Value t232385[] = {add(x_97730, Value(4.9)), Value(2.6), Value(9.6), add(x_97730, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_4379, NM(613), SITE(144896))}; invoke(t232384, NM(146), SITE(144897), t232385, uint32_t(8)); }); });
(void)(x_97730 = add(x_97730, Value(9.0)));
}
}
while (({ Value t232386 = x_97730; less(t232386, add(X_97726, Value(24.0)), 0); })) {
{
Value q2_97736 = ({ const Value t232387 = K2_97725; invoke(t232387, NM(61), SITE(144898), nullptr, uint32_t(0)); });
if (({ Value t232389 = ({ const Value t232388 = K2_97725; invoke(t232388, NM(61), SITE(144899), nullptr, uint32_t(0)); }); less(t232389, Value((0.35 + (0.65 * num(near15_97727)))), 1); })) {
{
(void)(x_97730 = add(x_97730, Value(6.0)));
continue;
}
}
if (less(q2_97736, Value(0.3), 0)) {
{
(void)({ const Value t232390 = K2_97725; ({ const Value t232391[] = {add(x_97730, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t232392 = K2_97725; invoke(t232392, NM(61), SITE(144900), nullptr, uint32_t(0)); }))))), ({ const Value t232393 = K2_97725; ({ const Value t232394[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t232393, NM(1128), SITE(144901), t232394, uint32_t(1)); }); })}; invoke(t232390, NM(1841), SITE(144902), t232391, uint32_t(3)); }); });
(void)({ const Value t232395 = K2_97725; ({ const Value t232396[] = {add(x_97730, Value(0.7)), Value(6.0)}; invoke(t232395, NM(3403), SITE(144903), t232396, uint32_t(2)); }); });
(void)({ const Value t232397 = K2_97725; ({ const Value t232398[] = {add(x_97730, Value(2.0)), Value(6.0)}; invoke(t232397, NM(3403), SITE(144904), t232398, uint32_t(2)); }); });
(void)(x_97730 = add(x_97730, Value(3.6)));
}
} else {
if (less(q2_97736, Value(0.5), 0)) {
{
(void)({ const Value t232399 = K2_97725; ({ const Value t232400[] = {x_97730, Value(8.0), ({ const Value t232401 = K2_97725; ({ const Value t232402[] = {G.CARS3_4382}; invoke(t232401, NM(1128), SITE(144905), t232402, uint32_t(1)); }); }), Value(3.0)}; invoke(t232399, NM(1846), SITE(144906), t232400, uint32_t(4)); }); });
(void)(x_97730 = add(x_97730, Value(6.0)));
}
} else {
if (less(q2_97736, Value(0.68), 0)) {
{
(void)({ const Value t232403 = K2_97725; ({ const Value t232404[] = {x_97730, Value(5.4), ({ const Value t232405 = K2_97725; ({ const Value t232406[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t232405, NM(1128), SITE(144907), t232406, uint32_t(1)); }); })}; invoke(t232403, NM(1838), SITE(144908), t232404, uint32_t(3)); }); });
(void)(x_97730 = add(x_97730, Value(7.0)));
}
} else {
if (less(q2_97736, Value(0.84), 0)) {
{
(void)({ const Value t232407 = K2_97725; ({ const Value t232408[] = {x_97730, Value(9.0), ({ const Value t232409 = K2_97725; ({ const Value t232410[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t232409, NM(1128), SITE(144909), t232410, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t232407, NM(1842), SITE(144910), t232408, uint32_t(5)); }); });
(void)({ const Value t232411 = K2_97725; ({ const Value t232412[] = {x_97730, Value(9.0)}; invoke(t232411, NM(81), SITE(144911), t232412, uint32_t(2)); }); });
(void)({ const Value t232413 = K2_97725; ({ const Value t232414[] = {add(x_97730, Value(0.4)), add(x_97730, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t232413, NM(476), SITE(144912), t232414, uint32_t(7)); }); });
(void)(x_97730 = add(x_97730, Value(6.0)));
}
} else {
{
(void)({ const Value t232415 = K2_97725; ({ const Value t232416[] = {x_97730, Value(6.0), Value(3.4), ({ const Value t232417 = K2_97725; ({ const Value t232418[] = {G.TENTS_4380}; invoke(t232417, NM(1128), SITE(144913), t232418, uint32_t(1)); }); })}; invoke(t232415, NM(1843), SITE(144914), t232416, uint32_t(4)); }); });
(void)({ const Value t232419 = K2_97725; ({ const Value t232420[] = {add(x_97730, Value(0.8)), Value(7.0)}; invoke(t232419, NM(3403), SITE(144915), t232420, uint32_t(2)); }); });
(void)({ const Value t232421 = K2_97725; ({ const Value t232422[] = {add(x_97730, Value(1.9)), Value(7.0)}; invoke(t232421, NM(3403), SITE(144916), t232422, uint32_t(2)); }); });
(void)(x_97730 = add(x_97730, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_97737 = 0.0;
for (; (i_97737 < 2.0); (i_97737 = (i_97737 + 1.0))) {
if (less(({ const Value t232424 = K2_97725; invoke(t232424, NM(61), SITE(144917), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t232425 = K2_97725; ({ const Value t232426[] = {({ Value t232428 = add(X_97726, Value(4.0)); add(t232428, Value((22.0 * num(({ const Value t232427 = K2_97725; invoke(t232427, NM(61), SITE(144918), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t232429 = K2_97725; invoke(t232429, NM(61), SITE(144919), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t232430 = K2_97725; invoke(t232430, NM(61), SITE(144920), nullptr, uint32_t(0)); })))))}; invoke(t232425, NM(3407), SITE(144921), t232426, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_97729), 2.0) == 0.0)) {
(void)({ const Value t232431 = K2_97725; ({ const Value t232432[] = {Value((num(X_97726) - 2.5)), Value(1.4), Value(9.0)}; invoke(t232431, NM(745), SITE(144922), t232432, uint32_t(3)); }); });
}
return undefined;
}
// constructor 135573
Value w16430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98048 = c[0]; Value stamps_98049 = c[1]; 
(void)({ const Value t233340 = gl_98048; set(self, NM(522), t233340, SITE(145424)); t233340; });
(void)({ const Value t233341 = stamps_98049; set(self, NM(268), t233341, SITE(145425)); t233341; });
(void)({ const Value t233344 = ({ const Value t233342 = gl_98048; ({ const Value t233343[] = {Value(G.S20_4465), Value(G.S20_4465)}; invoke(t233342, NM(1434), SITE(145426), t233343, uint32_t(2)); }); }); set(self, NM(1434), t233344, SITE(145427)); t233344; });
(void)({ const Value t233345 = construct(global(NM(679), SITE(145428)), nullptr, uint32_t(0)); set(self, NM(1735), t233345, SITE(145429)); t233345; });
(void)({ const Value t233346 = call(G.sheet3_4468, undefined, nullptr, uint32_t(0)); set(self, NM(186), t233346, SITE(145430)); t233346; });
(void)({ const Value t233348 = ({ const Value t233347[] = {Value((24.0 * 60000.0))}; construct(global(NM(1905), SITE(145431)), t233347, uint32_t(1)); }); set(self, NM(129), t233348, SITE(145432)); t233348; });
(void)({ const Value t233350 = ({ const Value t233349[] = {get(self, NM(129), SITE(145433))}; construct(global(NM(205), SITE(145434)), t233349, uint32_t(1)); }); set(self, NM(116), t233350, SITE(145435)); t233350; });
(void)({ const Value t233352 = ({ const Value t233351[] = {get(self, NM(129), SITE(145436))}; construct(global(NM(77), SITE(145437)), t233351, uint32_t(1)); }); set(self, NM(125), t233352, SITE(145438)); t233352; });
return self;
}
// function 135674
Value w16442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G22_98094 = c.fn->held_()[0]; const Value pick7_98093 = c.fn->held_()[1]; const Value K2_98091 = c.fn->held_()[2]; const Value name_98092 = c.fn->held_()[3];  Value c2_98095 = c[0]; 
Box* see3_98099 = box();
Value l_98096 = element(G22_98094, Jmod(num(pick7_98093), num(lengthOf(G22_98094, SITE(145512))))); Value sh4_98097 = ({ const Value t233472 = get(l_98096, NM(58), SITE(145513)); truthy(t233472) ? t233472 : l_98096; });
Box* W9_98098 = box(Value(1.0));
see3_98099->v = Value(function(w16443, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_98099), 0), Value(reinterpret_cast<uint64_t>(W9_98098), 0)}, 2));
(void)f16443(sh4_98097, see3_98099, W9_98098);
(void)({ const Value t233473 = W9_98098->v; set(self, NM(62), t233473, SITE(145514)); t233473; });
double k_98100 = (({ double t233474 = G.CELL16_4466; (t233474 / num(W9_98098->v)); }) * 0.97);
(void)({ const Value t233475 = c2_98095; ({ const Value t233476[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233475, NM(118), SITE(145515), t233476, uint32_t(6)); }); });
(void)({ const Value t233477 = c2_98095; invoke(t233477, NM(119), SITE(145516), nullptr, uint32_t(0)); });
(void)({ const Value t233478 = K2_98091; ({ const Value t233479[] = {c2_98095, l_98096, Value((G.CELL16_4466 / 2.0)), Value((G.CELL16_4466 - 1.0)), Value(k_98100)}; invoke(t233478, NM(581), SITE(145517), t233479, uint32_t(5)); }); });
Value g_98101 = ({ const Value t233480 = c2_98095; ({ const Value t233481[] = {Value(0.0), Value(G.CELL16_4466), Value(0.0), Value((G.CELL16_4466 - k_98100))}; invoke(t233480, NM(301), SITE(145518), t233481, uint32_t(4)); }); });
(void)({ const Value t233482 = g_98101; ({ const Value t233483[] = {Value(0.0), TX(13877)}; invoke(t233482, NM(45), SITE(145519), t233483, uint32_t(2)); }); });
(void)({ const Value t233484 = g_98101; ({ const Value t233485[] = {Value(0.5), TX(13878)}; invoke(t233484, NM(45), SITE(145520), t233485, uint32_t(2)); }); });
(void)({ const Value t233486 = g_98101; ({ const Value t233487[] = {Value(1.0), TX(200)}; invoke(t233486, NM(45), SITE(145521), t233487, uint32_t(2)); }); });
(void)({ const Value t233488 = g_98101; set(c2_98095, NM(27), t233488, SITE(145522)); t233488; });
(void)({ const Value t233489 = c2_98095; invoke(t233489, NM(204), SITE(145523), nullptr, uint32_t(0)); });
Value w_98102 = ({ const Value t233490[] = {name_98092, l_98096}; call(G.workOf_284, undefined, t233490, uint32_t(2)); });
if (truthy(w_98102)) {
{
(void)f16444(get(w_98102, NM(68), SITE(145524)), TX(13879), 1.0, c2_98095, k_98100);
(void)f16444(get(w_98102, NM(65), SITE(145525)), TX(13880), 0.5, c2_98095, k_98100);
(void)f16444(element(get(w_98102, NM(66), SITE(145526)), 1.0), TX(200), 0.55, c2_98095, k_98100);
(void)f16444(element(get(w_98102, NM(67), SITE(145527)), 1.0), TX(200), 0.5, c2_98095, k_98100);
}
}
if (!truthy(get(G22_98094, NM(294), SITE(145528)))) {
{
(void)({ const Value t233491 = TX(13881); set(c2_98095, NM(289), t233491, SITE(145529)); t233491; });
(void)({ const double t233492 = 1.0; set(c2_98095, NM(290), Value(t233492), SITE(145530)); t233492; });
(void)({ const Value t233493 = c2_98095; invoke(t233493, NM(291), SITE(145531), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 136011
Value w16497(const Call& c) { (void)c;     Value v_98411 = c[0]; Value i_98412 = c[1]; Value q2_98413 = c[2]; 
return Value((!truthy(i_98412) || ((num(v_98411) - num(element(q2_98413, (num(i_98412) - 1.0)))) > 0.2)));
}
// function 136111
Value w16529(const Call& c) { (void)c;     Value f3_98518 = c[0]; 
return add(get(f3_98518, NM(1788), SITE(146057)), Value(1.36));
}
// function 136179
Value w16536(const Call& c) { (void)c;     Value i_98596 = c[0]; 
return Value((equal(get(i_98596, NM(83), SITE(146142)), TX(54)) || (equal(get(i_98596, NM(83), SITE(146143)), TX(55)) && ({ Value t234470 = get(i_98596, NM(492), SITE(146144)); !equal(t234470, ({ 0.0; undefined; })); }))));
}
// function 136415
Value w16594(const Call& c) { (void)c;     Value x_98947 = c[0]; Value y_98948 = c[1]; 
return Value((num(x_98947) - num(y_98948)));
}
// function 136445
Value w16601(const Call& c) { (void)c;   const Value f3_98994 = c.fn->held_()[0];  Value q2_98997 = c[0]; 
return Value((({ Value t234864 = get(f3_98994, NM(103), SITE(146334)); less(t234864, Value((num(get(q2_98997, NM(60), SITE(146335))) - 0.05)), 1); }) && ({ Value t234865 = get(f3_98994, NM(103), SITE(146336)); less(t234865, add(get(q2_98997, NM(129), SITE(146337)), Value(0.05)), 0); })));
}
// function 136535
Value w16630(const Call& c) { (void)c;   const Value o_99104 = c.fn->held_()[0]; const double e_99108 = num(c.fn->held_()[1]);  Value f3_99119 = c[0]; 
return add(({ const Value t235059[] = {f3_99119}; call(o_99104, undefined, t235059, uint32_t(1)); }), Value(e_99108));
}
// o 136589
Value w16657(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q6_99207 = c.fn->held_()[0]; const Value z_99209 = c.fn->held_()[1]; const Value e_99214 = c.fn->held_()[2];  Value f3_99216 = c[0]; 
return add(({ const Value t235150 = self; ({ const Value t235151[] = {get(Q6_99207, NM(271), SITE(146549)), f3_99216, z_99209}; invoke(t235150, NM(677), SITE(146550), t235151, uint32_t(3)); }); }), e_99214);
}
// far 136763
Value w16693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_99401 = c[0]; 
Value a2_99402 = ({ const Value t235398 = get(get(self, NM(806), SITE(146753)), NM(60), SITE(146754)); !t235398.none() ? t235398 : get(get(self, NM(806), SITE(146755)), NM(103), SITE(146756)); }); Value b_99403 = ({ const Value t235399 = get(get(self, NM(806), SITE(146757)), NM(129), SITE(146758)); !t235399.none() ? t235399 : get(get(self, NM(806), SITE(146759)), NM(101), SITE(146760)); });
return Value((less(s2_99401, a2_99402, 0) ? (num(a2_99402) - num(s2_99401)) : (less(s2_99401, b_99403, 1) ? (num(s2_99401) - num(b_99403)) : 0.0)));
}
// hintOf 138193
Value w16788(const Call& c) { Globals& G = *now_; (void)c;     Value what_99834 = c[0]; 
return ({ const Value t236102 = element(G.HINT_4300, what_99834); truthy(t236102) ? t236102 : Value(object()); });
}
// clamp12 138519
Value w16810(const Call& c) { (void)c;     Value x_99835 = c[0]; Value t236103 = c[1]; if (t236103.undef()) t236103 = Value(0.0); Value a2_99836 = t236103; Value t236104 = c[2]; if (t236104.undef()) t236104 = Value(1.0); Value b_99837 = t236104; 
return (less(x_99835, a2_99836, 0) ? a2_99836 : (less(x_99835, b_99837, 1) ? b_99837 : x_99835));
}
// aside3 138829
Value w16828(const Call& c) { Globals& G = *now_; (void)c;     Value n3_99881 = c[0]; 
double a2_99883 = ((f16829(1.0, n3_99881) * 2.0) - 1.0);
return listed({Value((a2_99883 * 0.75)), Value(((a2_99883 * 1.2) + (((f16829(2.0, n3_99881) * 2.0) - 1.0) * 1.6))), Value(({ double t236173 = f16829(3.0, n3_99881); (t236173 * G.TAU58_4558); }))});
}
// function 140761
Value w16893(const Call& c) { (void)c;     const Value t236828 = listOf(c[0]); Value k_100136 = element(t236828, 0.0); Value l_100137 = element(t236828, 1.0); 
return ({ const Value t236831 = ({ const Value t236829 = l_100137; ({ const Value t236830[] = {TX(67)}; invoke(t236829, NM(20), SITE(147893), t236830, uint32_t(1)); }); }); ({ const Value t236832[] = {Value(function(w16894, "", 1, {k_100136}, 2))}; invoke(t236831, NM(16), SITE(147894), t236832, uint32_t(1)); }); });
}
// worn 141019
Value w16928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100246 = c[0]; Value side8_100247 = c[1]; Value h4_100248 = c[2]; Value d_100249 = c[3]; 
Value H7_100250 = ({ const Value t237185 = get(p_100246, NM(542), SITE(148207)); !t237185.none() ? t237185 : ({ const Value t237183 = get(self, NM(4), SITE(148208)); ({ const Value t237184[] = {get(p_100246, NM(103), SITE(148209))}; invoke(t237183, NM(42), SITE(148210), t237184, uint32_t(1)); }); }); }); double rise_100251 = ((num(h4_100248) - num(H7_100250)) - 3.0); Value X_100252 = get(p_100246, NM(103), SITE(148211));
if (truthy(({ const Value t237188 = ({ const Value t237187 = ({ const Value t237186 = get(self, NM(606), SITE(148212)); truthy(t237186) ? t237186 : get(get(self, NM(4), SITE(148213)), NM(482), SITE(148214)); }); truthy(t237187) ? t237187 : Value(less(d_100249, Value(24.0), 0)); }); truthy(t237188) ? t237188 : Value((rise_100251 < 2.0)); }))) {
return h4_100248;
}
Value steep3_100253 = ({ const Value t237189[] = {Value((rise_100251 / num(d_100249))), Value(0.1), Value(0.42)}; call(G.ease_267, undefined, t237189, uint32_t(3)); });
if (less(steep3_100253, Value(0.02), 0)) {
return h4_100248;
}
Value sd_100254 = ({ Value t237190 = get(get(self, NM(4), SITE(148215)), NM(492), SITE(148216)); add(t237190, Value((less(side8_100247, Value(0.0), 0) ? 0.0 : 5.0))); }); Value x_100255 = add(X_100252, Value((34.0 * num(({ const Value t237191[] = {sd_100254, Value(1400.0), Value((num(d_100249) / 130.0)), Value((num(X_100252) / 420.0))}; call(G.noise2_270, undefined, t237191, uint32_t(4)); }))))); Value far8_100256 = ({ const Value t237192[] = {d_100249, Value(260.0), Value(900.0)}; call(G.ease_267, undefined, t237192, uint32_t(3)); }); double a2_100258 = (less(far8_100256, Value(1.0), 0) ? ({ double t237194 = f16929(({ const Value t237193[] = {sd_100254, Value(1401.0), Value((num(x_100255) / 62.0))}; call(G.noise_269, undefined, t237193, uint32_t(3)); })); (t237194 * (1.0 - num(far8_100256))); }) : 0.0); double b_100259 = f16929(({ const Value t237195[] = {sd_100254, Value(1402.0), Value((num(x_100255) / 190.0)), Value((num(d_100249) / 1500.0))}; call(G.noise2_270, undefined, t237195, uint32_t(4)); }));
return Value((num(h4_100248) - ({ double t237197 = ((num(steep3_100253) * num(({ const Value t237196[] = {d_100249, Value(24.0), Value(75.0)}; call(G.ease_267, undefined, t237196, uint32_t(3)); }))) * Jmin(44.0, (rise_100251 * 0.22))); (t237197 * ((0.55 * a2_100258) + ((0.45 + (0.55 * num(far8_100256))) * b_100259))); })));
}
// unbridged 141084
Value w16935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100312 = c[0]; 
Value l_100313 = get(self, NM(1462), SITE(148274));
if (((!truthy(l_100313) || less(X_100312, get(l_100313, NM(60), SITE(148275)), 0)) || less(X_100312, get(l_100313, NM(129), SITE(148276)), 1))) {
{
double a2_100315 = (num(X_100312) - 400.0); Value b_100316 = add(X_100312, Value(1600.0));
(void)(l_100313 = ({ const Value t237303 = made(SHAPE(2310), {Value(a2_100315), b_100316, ({ const Value t237301 = get(self, NM(4), SITE(148277)); ({ const Value t237302[] = {Value((a2_100315 - 5200.0)), add(b_100316, Value(900.0)), TX(495)}; invoke(t237301, NM(100), SITE(148278), t237302, uint32_t(3)); }); })}); set(self, NM(1462), t237303, SITE(148279)); t237303; }));
}
}
double u_100314 = 1.0;
for (Walk t237304(get(l_100313, NM(117), SITE(148280))); t237304.next();) { Value q2_100317 = t237304.now();
(void)(u_100314 = ({ double t237307 = u_100314; Jmin(t237307, num(({ const Value t237305[] = {Value(({ double t237306 = (num(get(q2_100317, NM(103), SITE(148281))) - num(X_100312)); Jmax(t237306, (num(X_100312) - num(get(q2_100317, NM(101), SITE(148282))))); })), Value(400.0), Value(800.0)}; call(G.ease_267, undefined, t237305, uint32_t(3)); }))); }));
}
return Value(u_100314);
}
// function 142477
Value w17168(const Call& c) { Globals& G = *now_; (void)c;   Box* X_101676 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_101685 = c[0]; 
return Value(({ double t239981 = std::fabs(({ Value t239980 = get(e_101685, NM(103), SITE(150581)); (num(t239980) - num(X_101676->v)); })); less(Value(t239981), add(get(G.STOP_1480, NM(123), SITE(150582)), Value(40.0)), 0); }));
}
// want 143057
Value w17240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102224 = c[0]; Value most2_102225 = c[1]; Value t241073 = c[2]; if (t241073.undef()) t241073 = Value(0.0); Value lead_102226 = t241073; 
if (truthy(({ const Value t241074 = lengthOf(get(get(self, NM(268), SITE(151875)), NM(3379), SITE(151876)), SITE(151877)); !truthy(t241074) ? t241074 : Value(!truthy(get(self, NM(1567), SITE(151878)))); }))) {
return ({ const Value t241075 = get(self, NM(268), SITE(151879)); ({ const Value t241076[] = {Value(4.0)}; invoke(t241075, NM(1544), SITE(151880), t241076, uint32_t(1)); }); });
}
Box* n3_102227 = box(Value(0.0));
Value ring7_102228 = Value(function(w17241, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_102227), 0), most2_102225, self}, 2));
Value S44_102229 = add(s2_102224, Value(Jmax(0.0, num(lead_102226)))); double B14_102230 = ((num(s2_102224) - 30.0) + Jmin(0.0, num(lead_102226)));
(void)({ const Value t241077[] = {get(self, NM(450), SITE(151881)), Value(std::floor((B14_102230 / G.PIECE_4679))), Value(std::floor(({ Value t241078 = add(S44_102229, Value(700.0)); (num(t241078) / G.PIECE_4679); }))), Value(function(w17242, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102228, undefined, t241077, uint32_t(5)); });
(void)({ const Value t241079[] = {get(self, NM(53), SITE(151882)), Value(std::floor((B14_102230 / G.WOOD7_4683))), Value(std::floor(({ Value t241080 = add(S44_102229, Value(900.0)); (num(t241080) / G.WOOD7_4683); }))), Value(function(w17243, "", 1, {self}, 2)), Value(1.0)}; call(ring7_102228, undefined, t241079, uint32_t(5)); });
double a2_102231 = std::floor((B14_102230 / G.PIECE_4679)); double e_102232 = ({ double t241082 = std::ceil(({ Value t241081 = add(S44_102229, Value(G.SEE2_4680)); (num(t241081) / G.DEEP4_4681); })); (t241082 * G.DEEP4_4681); });
(void)({ const Value t241083[] = {get(self, NM(450), SITE(151883)), Value(a2_102231), Value(((e_102232 / G.PIECE_4679) - 1.0)), Value(function(w17244, "", 1, {self}, 2))}; call(ring7_102228, undefined, t241083, uint32_t(4)); });
(void)({ const Value t241084[] = {get(self, NM(62), SITE(151884)), Value(std::floor(({ Value t241085 = add(s2_102224, Value(G.SEE2_4680)); (num(t241085) / G.DEEP4_4681); }))), Value(std::floor(({ Value t241086 = add(S44_102229, Value(G.FAR9_4682)); (num(t241086) / G.DEEP4_4681); }))), Value(function(w17245, "", 1, {self}, 2))}; call(ring7_102228, undefined, t241084, uint32_t(4)); });
(void)({ const Value t241087[] = {get(self, NM(53), SITE(151885)), Value(std::floor((B14_102230 / G.WOOD7_4683))), Value(std::floor(({ Value t241088 = add(S44_102229, Value(G.TREES3_4684)); (num(t241088) / G.WOOD7_4683); }))), Value(function(w17246, "", 1, {self}, 2))}; call(ring7_102228, undefined, t241087, uint32_t(4)); });
return n3_102227->v;
}
// mesh 145360
Value w17403(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_102899 = c[0]; Value data_102900 = c[1]; 
Value m3_102901 = made(SHAPE(583), {(G.ids_4774 = Value((num(G.ids_4774) + 1.0)))});
(void)({ const Value t242644 = self; ({ const Value t242645[] = {TX(266), get(m3_102901, NM(80), SITE(153234)), kind3_102899, ((instanceOf(data_102900, global(NM(205), SITE(153236))) || ({ Value t242647 = get(data_102900, NM(3420), SITE(153237)); !equal(t242647, get(get(data_102900, NM(1781), SITE(153238)), NM(3420), SITE(153239))); })) ? ({ const Value t242646 = data_102900; invoke(t242646, NM(74), SITE(153235), nullptr, uint32_t(0)); }) : data_102900)}; invoke(t242644, NM(1173), SITE(153240), t242645, uint32_t(4)); }); });
return m3_102901;
}
// function 146105
Value w17487(const Call& c) { (void)c;   const Value y_103186 = c.fn->held_()[0]; const Value PY_103190 = c.fn->held_()[1]; const double r4_103187 = num(c.fn->held_()[2]);  Value h4_103193 = c[0]; Value z__103194 = c[1]; 
return add(y_103186, Value(((num(({ const Value t243592[] = {h4_103193, z__103194}; call(PY_103190, undefined, t243592, uint32_t(2)); })) - num(y_103186)) * r4_103187)));
}
// quad2 146355
Value f17524(Value a2_103390, Value b_103391, Value c2_103392, Value d_103393, double u0_103394, double v0_103395, double u1_103396, double v1_103397, double k_103398, Box* n3_103385, Value v_103384) { 
if (({ Value t244018 = add(n3_103385->v, Value(42.0)); less(t244018, lengthOf(v_103384, SITE(154565)), 1); })) {
return undefined;
}
for (Walk t244019(listed({listed({a2_103390, Value(u0_103394), Value(v0_103395)}), listed({b_103391, Value(u1_103396), Value(v0_103395)}), listed({c2_103392, Value(u1_103396), Value(v1_103397)}), listed({a2_103390, Value(u0_103394), Value(v0_103395)}), listed({c2_103392, Value(u1_103396), Value(v1_103397)}), listed({d_103393, Value(u0_103394), Value(v1_103397)})})); t244019.next();) { const Value t244020 = listOf(t244019.now()); Value p_103399 = element(t244020, 0.0); Value x_103400 = element(t244020, 1.0); Value y_103401 = element(t244020, 2.0);
{
(void)({ double t244023 = ({ const double t244021 = num(n3_103385->v); n3_103385->v = Value((t244021 + 1.0)); t244021; }); ({ const Value t244022 = element(p_103399, 0.0); put(v_103384, Value(t244023), t244022); t244022; }); });
(void)({ double t244026 = ({ const double t244024 = num(n3_103385->v); n3_103385->v = Value((t244024 + 1.0)); t244024; }); ({ const Value t244025 = element(p_103399, 1.0); put(v_103384, Value(t244026), t244025); t244025; }); });
(void)({ double t244029 = ({ const double t244027 = num(n3_103385->v); n3_103385->v = Value((t244027 + 1.0)); t244027; }); ({ const Value t244028 = element(p_103399, 2.0); put(v_103384, Value(t244029), t244028); t244028; }); });
(void)({ const Value t244031 = x_103400; put(v_103384, Value(({ const double t244030 = num(n3_103385->v); n3_103385->v = Value((t244030 + 1.0)); t244030; })), t244031); t244031; });
(void)({ const Value t244033 = y_103401; put(v_103384, Value(({ const double t244032 = num(n3_103385->v); n3_103385->v = Value((t244032 + 1.0)); t244032; })), t244033); t244033; });
(void)({ const double t244035 = 0.0; put(v_103384, Value(({ const double t244034 = num(n3_103385->v); n3_103385->v = Value((t244034 + 1.0)); t244034; })), Value(t244035)); t244035; });
(void)({ const double t244037 = k_103398; put(v_103384, Value(({ const double t244036 = num(n3_103385->v); n3_103385->v = Value((t244036 + 1.0)); t244036; })), Value(t244037)); t244037; });
}
}
return undefined;
}
// beside5 147431
Value w17585(const Call& c) { Globals& G = *now_; (void)c;     Value A3_103880 = c[0]; Value s2_103881 = c[1]; Value o_103882 = c[2]; Value half6_103883 = c[3]; 
if (truthy(get(A3_103880, NM(606), SITE(155502)))) {
return Value(0.0);
}
Value q2_103884 = ({ const Value t245203 = get(A3_103880, NM(4), SITE(155503)); ({ const Value t245204[] = {s2_103881}; invoke(t245203, NM(497), SITE(155504), t245204, uint32_t(1)); }); }); double z_103885 = (30.0 - num(o_103882)); Value d_103886 = add(Value(({ double t245207 = (num(({ const Value t245205[] = {q2_103884}; call(G.nearOf_298, undefined, t245205, uint32_t(1)); })) - z_103885); Jmax(t245207, (z_103885 - num(({ const Value t245206[] = {q2_103884}; call(G.farOf_299, undefined, t245206, uint32_t(1)); })))); })), half6_103883);
return Value((less(d_103886, Value(0.2), 0) ? 0.0 : (0.02 + ({ double t245208 = G.LIFT_4869; (t245208 * Jmin(1.0, ((num(d_103886) - 0.2) / 1.4))); }))));
}
// function 149028
Value w17706(const Call& c) { (void)c;   const Value s2_104482 = c.fn->held_()[0];  Value q2_104593 = c[0]; 
return ({ const Value t247475 = ({ const Value t247473 = get(q2_104593, NM(713), SITE(157566)); !truthy(t247473) ? t247473 : get(q2_104593, NM(174), SITE(157567)); }); !truthy(t247475) ? t247475 : Value(({ Value t247474 = get(q2_104593, NM(477), SITE(157568)); less(t247474, Value((num(s2_104482) - 20.0)), 1); })); });
}
// function 149127
Value w17723(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value st6_104478 = c.fn->held_()[0]; const Value lit8_104522 = c.fn->held_()[1];   
return f4345(self, st6_104478, lit8_104522);
}
// farSpot 149707
Value w17778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_105080 = c[0]; Value e_105081 = c[1]; 
Value T6_105082 = get(self, NM(1556), SITE(158454));
if ((!equal(get(q2_105080, NM(220), SITE(158455)), T6_105082) || ({ Value t248531 = get(q2_105080, NM(486), SITE(158456)); !equal(t248531, get(T6_105082, NM(486), SITE(158457))); }))) {
{
Value p_105083 = ({ const Value t248532 = T6_105082; ({ const Value t248533[] = {get(q2_105080, NM(477), SITE(158458)), Value(object())}; invoke(t248532, NM(81), SITE(158459), t248533, uint32_t(2)); }); }); Value l_105084 = ({ const Value t248534 = T6_105082; ({ const Value t248535[] = {p_105083, get(q2_105080, NM(477), SITE(158460)), Value((30.0 - num(get(q2_105080, NM(493), SITE(158461)))))}; invoke(t248534, NM(2454), SITE(158462), t248535, uint32_t(3)); }); });
(void)({ const Value t248536 = T6_105082; set(q2_105080, NM(220), t248536, SITE(158463)); t248536; });
(void)({ const Value t248537 = get(T6_105082, NM(486), SITE(158464)); set(q2_105080, NM(486), t248537, SITE(158465)); t248537; });
(void)({ const Value t248538 = get(p_105083, NM(60), SITE(158466)); set(q2_105080, NM(60), t248538, SITE(158467)); t248538; });
(void)({ const Value t248540 = ({ Value t248539 = get(p_105083, NM(7), SITE(158468)); add(t248539, element(l_105084, 0.0)); }); set(q2_105080, NM(7), t248540, SITE(158469)); t248540; });
(void)({ const Value t248542 = ({ Value t248541 = get(p_105083, NM(493), SITE(158470)); add(t248541, element(l_105084, 1.0)); }); set(q2_105080, NM(1404), t248542, SITE(158471)); t248542; });
if (truthy(get(q2_105080, NM(212), SITE(158472)))) {
{
double R6_105085 = Jmax(400.0, (({ Value t248543 = get(q2_105080, NM(322), SITE(158473)); (num(t248543) - num(get(q2_105080, NM(321), SITE(158474)))); }) * 0.4)); Value A3_105086 = ({ const Value t248544 = T6_105082; ({ const Value t248545[] = {Value((num(get(q2_105080, NM(477), SITE(158475))) - R6_105085)), Value(object())}; invoke(t248544, NM(81), SITE(158476), t248545, uint32_t(2)); }); }); Value B14_105087 = ({ const Value t248546 = T6_105082; ({ const Value t248547[] = {add(get(q2_105080, NM(477), SITE(158477)), Value(R6_105085)), Value(object())}; invoke(t248546, NM(81), SITE(158478), t248547, uint32_t(2)); }); }); double a2_105088 = ({ const double t248551 = ({ double t248550 = ({ Value t248548 = get(B14_105087, NM(7), SITE(158479)); (num(t248548) - num(get(A3_105086, NM(7), SITE(158480)))); }); std::atan2(t248550, ({ Value t248549 = get(A3_105086, NM(493), SITE(158481)); (num(t248549) - num(get(B14_105087, NM(493), SITE(158482)))); })); }); set(q2_105080, NM(60), Value(t248551), SITE(158483)); t248551; });
double far8_105089 = 0.0;
{ double e2_105091 = (-1.0);
for (; (e2_105091 <= 1.0); (void)(e2_105091 = (e2_105091 + 0.1))) {
{
Value w_105092 = ({ const Value t248553 = T6_105082; ({ const Value t248554[] = {({ Value t248555 = get(q2_105080, NM(477), SITE(158484)); add(t248555, Value((e2_105091 * R6_105085))); }), Value(object())}; invoke(t248553, NM(81), SITE(158485), t248554, uint32_t(2)); }); });
(void)(far8_105089 = ({ double t248559 = far8_105089; Jmin(t248559, ({ double t248558 = (({ Value t248556 = get(w_105092, NM(7), SITE(158486)); (num(t248556) - num(get(p_105083, NM(7), SITE(158487)))); }) * std::cos(a2_105088)); (t248558 + (({ Value t248557 = get(w_105092, NM(493), SITE(158488)); (num(t248557) - num(get(p_105083, NM(493), SITE(158489)))); }) * std::sin(a2_105088))); })); }));
}
} }
double o_105090 = ({ double t248560 = (30.0 - num(get(q2_105080, NM(493), SITE(158490)))); Jmin(t248560, (far8_105089 - 300.0)); });
(void)({ const Value t248561 = add(get(p_105083, NM(7), SITE(158491)), Value((std::cos(a2_105088) * o_105090))); set(q2_105080, NM(7), t248561, SITE(158492)); t248561; });
(void)({ const Value t248562 = add(get(p_105083, NM(493), SITE(158493)), Value((std::sin(a2_105088) * o_105090))); set(q2_105080, NM(1404), t248562, SITE(158494)); t248562; });
}
}
}
}
return listed({Value(({ Value t248563 = get(q2_105080, NM(7), SITE(158495)); (num(t248563) - num(element(e_105081, 0.0))); })), Value(({ Value t248564 = get(q2_105080, NM(542), SITE(158496)); (num(t248564) - num(element(e_105081, 1.0))); })), Value(({ Value t248565 = get(q2_105080, NM(1404), SITE(158497)); (num(t248565) - num(element(e_105081, 2.0))); }))});
}
// constructor 152003
Value w17958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t250731 = 2.0; set(self, NM(702), Value(t250731), SITE(160227)); t250731; });
(void)({ const Value t250732 = Value(object()); set(self, NM(1286), t250732, SITE(160228)); t250732; });
(void)({ const Value t250733 = Value(array()); set(self, NM(200), t250733, SITE(160229)); t250733; });
(void)({ const Value t250734 = made(SHAPE(2456), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1456), t250734, SITE(160230)); t250734; });
(void)({ const Value t250735 = Value(object()); set(self, NM(2053), t250735, SITE(160231)); t250735; });
(void)({ const Value t250737 = ({ const Value t250736[] = {Value(6.0)}; construct(global(NM(205), SITE(160232)), t250736, uint32_t(1)); }); set(self, NM(3447), t250737, SITE(160233)); t250737; });
(void)({ const Value t250738 = listed({Value(0.0), Value(0.0)}); set(self, NM(839), t250738, SITE(160234)); t250738; });
(void)({ const Value t250739 = construct(G.Rubber_4857, nullptr, uint32_t(0)); set(self, NM(1971), t250739, SITE(160235)); t250739; });
(void)({ const double t250742 = ({ const double t250741 = ({ const double t250740 = 0.0; set(self, NM(639), Value(t250740), SITE(160236)); t250740; }); set(self, NM(271), Value(t250741), SITE(160237)); t250741; }); set(self, NM(295), Value(t250742), SITE(160238)); t250742; });
(void)({ const Value t250743 = null; set(self, NM(1504), t250743, SITE(160239)); t250743; });
(void)({ const Value t250744 = construct(G.Heat_5009, nullptr, uint32_t(0)); set(self, NM(2529), t250744, SITE(160240)); t250744; });
(void)({ const Value t250745 = made(SHAPE(2457), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2039), t250745, SITE(160241)); t250745; });
(void)({ const Value t250746 = null; set(self, NM(3449), t250746, SITE(160242)); t250746; });
(void)({ const double t250747 = 0.0; set(self, NM(166), Value(t250747), SITE(160243)); t250747; });
(void)({ const double t250748 = 0.0; set(self, NM(296), Value(t250748), SITE(160244)); t250748; });
(void)({ const double t250749 = 0.0; set(self, NM(502), Value(t250749), SITE(160245)); t250749; });
(void)({ const double t250750 = (-0.5); set(self, NM(578), Value(t250750), SITE(160246)); t250750; });
(void)({ const Value t250751 = Value(object()); set(self, NM(219), t250751, SITE(160247)); t250751; });
(void)({ const Value t250752 = null; set(self, NM(3739), t250752, SITE(160248)); t250752; });
(void)({ const double t250753 = 0.0; set(self, NM(3740), Value(t250753), SITE(160249)); t250753; });
(void)({ const Value t250754 = self; invoke(t250754, NM(2649), SITE(160250), nullptr, uint32_t(0)); });
return self;
}
// event 152135
Value w17969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_106096 = c[0]; Value t250903 = c[1]; if (t250903.undef()) t250903 = Value(0.0); Value a2_106097 = t250903; Value t250904 = c[2]; if (t250904.undef()) t250904 = Value(0.0); Value b_106098 = t250904; 
if ((!truthy(get(self, NM(702), SITE(160447))) || !truthy(get(self, NM(3449), SITE(160448))))) {
return undefined;
}
Value g_106099 = get(self, NM(3449), SITE(160449)); Value x_106100 = get(self, NM(321), SITE(160450)); Value v_106101 = get(self, NM(296), SITE(160451)); Value t_106102 = get(self, NM(219), SITE(160452)); Value e0_106103 = get(get(self, NM(186), SITE(160453)), NM(2134), SITE(160454));
if (equal(e_106096, Value(15.0))) {
(void)({ const Value t250905 = self; ({ const Value t250906[] = {a2_106097}; invoke(t250905, NM(1070), SITE(160455), t250906, uint32_t(1)); }); });
}
if (equal(e_106096, Value(5.0))) {
(void)({ const Value t250907 = self; ({ const Value t250908[] = {({ const Value t250909 = b_106098; truthy(t250909) ? t250909 : Value(1.0); })}; invoke(t250907, NM(3764), SITE(160456), t250908, uint32_t(1)); }); });
}
if (equal(e_106096, Value(6.0))) {
(void)({ const Value t250910 = self; ({ const Value t250911[] = {({ const Value t250912 = b_106098; truthy(t250912) ? t250912 : Value(1.0); })}; invoke(t250910, NM(3765), SITE(160457), t250911, uint32_t(1)); }); });
}
if (equal(e_106096, Value(25.0))) {
(void)({ const double t250913 = 0.0; set(self, NM(3743), Value(t250913), SITE(160458)); t250913; });
}
if (equal(e_106096, Value(23.0))) {
(void)({ const bool t250914 = true; set(self, NM(628), Value(t250914), SITE(160459)); t250914; });
}
if (equal(e_106096, Value(16.0))) {
(void)({ const Value t250915 = b_106098; set(self, NM(3756), t250915, SITE(160460)); t250915; });
}
if (equal(e_106096, Value(101.0))) {
(void)({ const bool t250916 = true; set(self, NM(2071), Value(t250916), SITE(160461)); t250916; });
}
if (equal(e_106096, Value(102.0))) {
(void)({ const bool t250917 = true; set(self, NM(2220), Value(t250917), SITE(160462)); t250917; });
}
if (truthy(({ const Value t250923 = ({ const Value t250921 = ({ const Value t250920 = ({ const Value t250919 = ({ const bool t250918 = less(e_106096, Value(100.0), 1); !t250918 ? Value(t250918) : get(self, NM(2236), SITE(160463)); }); !truthy(t250919) ? t250919 : Value(!truthy(lengthOf(get(self, NM(200), SITE(160464)), SITE(160465)))); }); !truthy(t250920) ? t250920 : Value(!truthy(get(self, NM(2195), SITE(160466)))); }); !truthy(t250921) ? t250921 : get(get(self, NM(2039), SITE(160467)), NM(362), SITE(160468)); }); !truthy(t250923) ? t250923 : Value(!truthy(({ const Value t250922 = get(self, NM(404), SITE(160469)); !truthy(t250922) ? t250922 : Value(equal(get(get(self, NM(404), SITE(160470)), NM(83), SITE(160471)), TX(14033))); }))); }))) {
(void)({ const Value t250924 = made(SHAPE(2459), {Value(0.0), (equal(e_106096, Value(101.0)) ? TX(14033) : TX(1413))}); set(self, NM(404), t250924, SITE(160472)); t250924; });
}
if (equal(e_106096, Value(13.0))) {
(void)({ const Value t250925 = made(SHAPE(2460), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_106099, NM(1929), SITE(160473)), NM(8), SITE(160474)), Value(0.5), Value(1.0)}); set(self, NM(1929), t250925, SITE(160475)); t250925; });
}
if (equal(e_106096, Value(14.0))) {
(void)({ const Value t250926 = made(SHAPE(2461), {Value(0.0), Value(true), Value((num(add(x_106100, get(get(g_106099, NM(1929), SITE(160476)), NM(7), SITE(160477)))) - 3.0)), Value(1.4), Value((num(v_106101) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1929), t250926, SITE(160478)); t250926; });
}
if (equal(e_106096, Value(19.0))) {
(void)({ const double t250927 = 1.0; set(self, NM(79), Value(t250927), SITE(160479)); t250927; });
}
if (truthy(({ const Value t250929 = ({ const bool t250928 = equal(e_106096, Value(7.0)); !t250928 ? Value(t250928) : get(get(self, NM(3741), SITE(160480)), NM(2346), SITE(160481)); }); !truthy(t250929) ? t250929 : Value(less(get(get(get(self, NM(3741), SITE(160482)), NM(2346), SITE(160483)), NM(2289), SITE(160484)), Value(0.0), 1)); }))) {
(void)({ const double t250930 = 1.0; set(self, NM(3751), Value(t250930), SITE(160485)); t250930; });
}
if (equal(e_106096, Value(20.0))) {
{
(void)({ const double t250931 = 1.6; set(self, NM(79), Value(t250931), SITE(160486)); t250931; });
{ double n3_106104 = 0.0;
for (; (n3_106104 < 9.0); (n3_106104 = (n3_106104 + 1.0))) {
(void)({ const Value t250933 = self; ({ const Value t250934[] = {Value(2.0), add(x_106100, e0_106103), Value((num(get(g_106099, NM(227), SITE(160487))) * 0.6)), add(v_106101, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t250933, NM(1018), SITE(160488), t250934, uint32_t(7)); }); });
} }
(void)({ const Value t250935 = get(self, NM(2039), SITE(160489)); const Value t250937 = get(t250935, NM(3763), SITE(160490)); const double t250938 = (num(t250937) - 0.5); set(t250935, NM(3763), Value(t250938), SITE(160491)); t250938; });
}
}
if ((equal(e_106096, Value(21.0)) && less(({ const Value t250939 = get(t_106102, NM(2694), SITE(160492)); !t250939.none() ? t250939 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_106105 = 0.0;
for (; (n3_106105 < 5.0); (n3_106105 = (n3_106105 + 1.0))) {
(void)({ const Value t250941 = self; ({ const Value t250942[] = {Value((truthy(get(get(self, NM(3741), SITE(160493)), NM(2266), SITE(160494))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t250941, NM(3767), SITE(160495), t250942, uint32_t(3)); }); });
} }
}
if (equal(e_106096, Value(22.0))) {
(void)({ const Value t250943 = get(self, NM(2039), SITE(160496)); const Value t250945 = get(t250943, NM(3763), SITE(160497)); const Value t250946 = add(t250945, Value(((equal(get(self, NM(2008), SITE(160498)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t250943, NM(3763), t250946, SITE(160499)); t250946; });
}
if ((equal(e_106096, Value(2.0)) || equal(e_106096, Value(3.0)))) {
(void)({ const Value t250947 = get(self, NM(2039), SITE(160500)); const Value t250949 = get(t250947, NM(3763), SITE(160501)); const Value t250950 = add(t250949, Value((0.25 * num(call(G.bi_4564, undefined, nullptr, uint32_t(0)))))); set(t250947, NM(3763), t250950, SITE(160502)); t250950; });
}
if (truthy(({ const bool t250951 = equal(e_106096, Value(24.0)); !t250951 ? Value(t250951) : get(self, NM(1082), SITE(160503)); }))) {
{
(void)({ const Value t250952 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160504)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2245), t250952, SITE(160505)); t250952; });
Value wx_106106 = add(x_106100, (truthy(get(get(self, NM(2245), SITE(160508)), NM(81), SITE(160509))) ? get(g_106099, NM(149), SITE(160506)) : get(g_106099, NM(148), SITE(160507)))); double s2_106107 = Jmax(4.0, std::fabs(num(({ const Value t250953 = get(self, NM(3768), SITE(160510)); truthy(t250953) ? t250953 : Value(0.0); }))));
{ double n3_106108 = 0.0;
for (; (n3_106108 < 12.0); (n3_106108 = (n3_106108 + 1.0))) {
(void)({ const Value t250955 = self; ({ const Value t250956[] = {get(G.BIT_4571, NM(1266), SITE(160511)), Value(({ double t250957 = (num(wx_106106) - 0.1); (t250957 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t250959 = ((-s2_106107) * num(({ const Value t250958[] = {Value(0.03), Value(0.24)}; call(G.between4_4565, undefined, t250958, uint32_t(2)); }))); (t250959 + ((n3_106108 > 8.0) ? (s2_106107 * 0.25) : 0.0)); })), ({ const Value t250960[] = {Value(1.0), Value(5.5)}; call(G.between4_4565, undefined, t250960, uint32_t(2)); }), ((n3_106108 < 2.0) ? ({ const Value t250961[] = {Value(0.48), Value(0.66)}; call(G.between4_4565, undefined, t250961, uint32_t(2)); }) : ((n3_106108 < 5.0) ? ({ const Value t250962[] = {Value(0.2), Value(0.32)}; call(G.between4_4565, undefined, t250962, uint32_t(2)); }) : ({ const Value t250963[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250963, uint32_t(2)); }))), Value(((n3_106108 < 5.0) ? 0.05 : 0.04))}; invoke(t250955, NM(3450), SITE(160512), t250956, uint32_t(7)); }); });
} }
{ double n3_106109 = 0.0;
for (; (n3_106109 < 12.0); (n3_106109 = (n3_106109 + 1.0))) {
(void)({ const Value t250965 = self; ({ const Value t250966[] = {Value(0.0), wx_106106, Value(0.2), Value((-num(({ const Value t250967[] = {Value(0.0), Value(3.0)}; call(G.between4_4565, undefined, t250967, uint32_t(2)); })))), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250965, NM(1018), SITE(160513), t250966, uint32_t(6)); }); });
} }
(void)({ const Value t250968 = get(self, NM(2039), SITE(160514)); const Value t250970 = get(t250968, NM(3763), SITE(160515)); const Value t250971 = add(t250970, Value(0.5)); set(t250968, NM(3763), t250971, SITE(160516)); t250971; });
(void)({ const Value t250972 = get(self, NM(2039), SITE(160517)); const Value t250974 = get(t250972, NM(3762), SITE(160518)); const double t250975 = (num(t250974) - 0.4); set(t250972, NM(3762), Value(t250975), SITE(160519)); t250975; });
}
} else {
if (equal(e_106096, Value(24.0))) {
{
(void)({ const Value t250976 = made(SHAPE(2462), {Value(0.0), Value((equal(get(self, NM(2008), SITE(160520)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2245), t250976, SITE(160521)); t250976; });
Value wx_106110 = add(x_106100, (truthy(get(get(self, NM(2245), SITE(160524)), NM(81), SITE(160525))) ? get(g_106099, NM(149), SITE(160522)) : get(g_106099, NM(148), SITE(160523))));
{ double n3_106111 = 0.0;
for (; (n3_106111 < 10.0); (n3_106111 = (n3_106111 + 1.0))) {
(void)({ const Value t250978 = self; ({ const Value t250979[] = {get(G.BIT_4571, NM(1266), SITE(160526)), add(wx_106110, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_106101) * num(({ const Value t250980[] = {Value(0.4), Value(0.95)}; call(G.between4_4565, undefined, t250980, uint32_t(2)); })))), ({ const Value t250981[] = {Value(1.0), Value(5.0)}; call(G.between4_4565, undefined, t250981, uint32_t(2)); }), ((n3_106111 < 2.0) ? ({ const Value t250982[] = {Value(0.45), Value(0.7)}; call(G.between4_4565, undefined, t250982, uint32_t(2)); }) : ((n3_106111 < 5.0) ? ({ const Value t250983[] = {Value(0.18), Value(0.32)}; call(G.between4_4565, undefined, t250983, uint32_t(2)); }) : ({ const Value t250984[] = {Value(0.06), Value(0.13)}; call(G.between4_4565, undefined, t250984, uint32_t(2)); }))), Value(((n3_106111 < 5.0) ? 0.05 : 0.04))}; invoke(t250978, NM(3450), SITE(160527), t250979, uint32_t(7)); }); });
} }
{ double n3_106112 = 0.0;
for (; (n3_106112 < 12.0); (n3_106112 = (n3_106112 + 1.0))) {
(void)({ const Value t250986 = self; ({ const Value t250987[] = {Value(0.0), wx_106110, Value(0.2), Value(({ double t250988 = (num(v_106101) * 0.6); (t250988 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t250986, NM(1018), SITE(160528), t250987, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// sparks 154259
Value w18101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107251 = c[0]; Value q2_107252 = c[1]; 
Value f3_107253 = get(self, NM(767), SITE(163492));
if (!truthy(({ Value t254419; t254419 = ({ const Value t254420 = f3_107253; if (t254420.none()) goto L254418; get(t254420, NM(1195), SITE(163493)); }); L254418: t254419; }))) {
return undefined;
}
Value l_107254 = get(A3_107251, NM(3623), SITE(163494)); Value e_107255 = get(A3_107251, NM(287), SITE(163495));
double n3_107256 = 0.0; double mx_107257 = 0.0; double my_107258 = 0.0; double mz_107259 = 0.0;
for (Walk t254421((truthy(({ const Value t254422 = get(self, NM(147), SITE(163500)); !truthy(t254422) ? t254422 : Value(!truthy(get(self, NM(484), SITE(163501)))); })) ? listed({get(f3_107253, NM(1195), SITE(163496)), get(get(self, NM(147), SITE(163497)), NM(1195), SITE(163498))}) : listed({get(f3_107253, NM(1195), SITE(163499))}))); t254421.next();) { Value K2_107260 = t254421.now();
{ double i_107261 = 0.0;
for (; ({ double t254424 = i_107261; less(Value(t254424), lengthOf(K2_107260, SITE(163502)), 0); }); (void)(i_107261 = (i_107261 + 6.0))) {
{
if (!less(element(K2_107260, (i_107261 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_107262 = ({ Value t254425 = element(K2_107260, (i_107261 + 4.0)); (num(t254425) / num(element(K2_107260, (i_107261 + 5.0)))); }); double s2_107263 = (i_107261 / 6.0); double age2_107264 = ({ Value t254426 = element(K2_107260, (i_107261 + 5.0)); (num(t254426) - num(element(K2_107260, (i_107261 + 4.0)))); }); double sv_107265 = ((num(({ const Value t254427[] = {Value((s2_107263 + 3.0))}; call(G.rand_5094, undefined, t254427, uint32_t(1)); })) - 0.5) * 5.0); Value z_107266 = ({ double t254432 = ((equal(get(self, NM(83), SITE(163512)), TX(2787)) ? (({ double t254429 = (num(({ const Value t254428[] = {Value(s2_107263)}; call(G.rand_5094, undefined, t254428, uint32_t(1)); })) - 0.5); (t254429 * num(get(get(self, NM(186), SITE(163503)), NM(4), SITE(163504)))); }) * 0.8) : (equal(get(self, NM(83), SITE(163511)), TX(11934)) ? (num(get(get(self, NM(186), SITE(163505)), NM(4), SITE(163506))) * 0.42) : (truthy(get(self, NM(1439), SITE(163510))) ? ({ Value t254430 = element(get(self, NM(1439), SITE(163507)), 1.0); (num(t254430) - num(get(get(self, NM(124), SITE(163508)), NM(271), SITE(163509)))); }) : ((num(({ const Value t254431[] = {Value(s2_107263)}; call(G.rand_5094, undefined, t254431, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_107265 * age2_107264) * 0.6)); add(Value(t254432), get(get(self, NM(124), SITE(163513)), NM(271), SITE(163514))); }); Value p_107267 = ({ const Value t254433 = self; ({ const Value t254434[] = {A3_107251, q2_107252, element(K2_107260, i_107261), z_107266, Value(Jmax(0.02, num(element(K2_107260, (i_107261 + 1.0)))))}; invoke(t254433, NM(81), SITE(163515), t254434, uint32_t(5)); }); }); Value at19_107268 = get(({ const Value t254435 = get(A3_107251, NM(1556), SITE(163516)); ({ const Value t254436[] = {({ Value t254437 = get(q2_107252, NM(81), SITE(163517)); add(t254437, element(K2_107260, i_107261)); }), Value(object())}; invoke(t254435, NM(81), SITE(163518), t254436, uint32_t(2)); }); }), NM(60), SITE(163519)); double x_107269 = ({ Value t254438 = element(p_107267, 0.0); (num(t254438) - num(element(e_107255, 0.0))); }); double y_107270 = ({ Value t254439 = element(p_107267, 1.0); (num(t254439) - num(element(e_107255, 1.0))); }); double w_107271 = ({ Value t254440 = element(p_107267, 2.0); (num(t254440) - num(element(e_107255, 2.0))); }); double deep4_107272 = ({ double t254441 = (x_107269 * num(element(get(A3_107251, NM(1822), SITE(163520)), 0.0))); (t254441 + (w_107271 * num(element(get(A3_107251, NM(1822), SITE(163521)), 2.0)))); });
(void)(n3_107256 = (n3_107256 + h4_107262));
(void)(mx_107257 = ({ double t254442 = mx_107257; (t254442 + (num(element(p_107267, 0.0)) * h4_107262)); }));
(void)(my_107258 = ({ double t254443 = my_107258; (t254443 + (num(z_107266) * h4_107262)); }));
(void)(mz_107259 = ({ double t254444 = mz_107259; (t254444 + (num(element(p_107267, 2.0)) * h4_107262)); }));
if (((deep4_107272 < 0.45) || ({ Value t254445 = add(get(A3_107251, NM(3627), SITE(163522)), Value(54.0)); less(t254445, lengthOf(l_107254, SITE(163523)), 1); }))) {
continue;
}
double len3_107273 = (0.014 + (0.01 * num(({ const Value t254446[] = {Value((s2_107263 + 9.0))}; call(G.rand_5094, undefined, t254446, uint32_t(1)); })))); double v_107274 = ({ Value t254449 = element(K2_107260, (i_107261 + 2.0)); (num(t254449) - (num(({ const Value t254448 = ({ const Value t254447 = get(f3_107253, NM(296), SITE(163524)); truthy(t254447) ? t254447 : get(self, NM(1110), SITE(163525)); }); truthy(t254448) ? t254448 : Value(0.0); })) * 0.7)); }); Value d_107275 = listed({Value(((-((std::sin(num(at19_107268)) * v_107274) + (std::cos(num(at19_107268)) * sv_107265))) * len3_107273)), Value(((-num(element(K2_107260, (i_107261 + 3.0)))) * len3_107273)), Value((((std::cos(num(at19_107268)) * v_107274) - (std::sin(num(at19_107268)) * sv_107265)) * len3_107273))}); Value c2_107276 = ((h4_107262 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_107262 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_107262 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_107277 = listed({Value((x_107269 + (num(element(d_107275, 0.0)) / 2.0))), Value((y_107270 + (num(element(d_107275, 1.0)) / 2.0))), Value((w_107271 + (num(element(d_107275, 2.0)) / 2.0)))});
Value X_107278 = listed({Value(({ double t254452 = ({ Value t254450 = element(d_107275, 1.0); (num(t254450) * num(element(m3_107277, 2.0))); }); (t254452 - ({ Value t254451 = element(d_107275, 2.0); (num(t254451) * num(element(m3_107277, 1.0))); })); })), Value(({ double t254455 = ({ Value t254453 = element(d_107275, 2.0); (num(t254453) * num(element(m3_107277, 0.0))); }); (t254455 - ({ Value t254454 = element(d_107275, 0.0); (num(t254454) * num(element(m3_107277, 2.0))); })); })), Value(({ double t254458 = ({ Value t254456 = element(d_107275, 0.0); (num(t254456) * num(element(m3_107277, 1.0))); }); (t254458 - ({ Value t254457 = element(d_107275, 1.0); (num(t254457) * num(element(m3_107277, 0.0))); })); }))});
double r4_107279 = ((0.007 + (deep4_107272 * 0.0016)) / Jmax(0.000001, num(({ const Value t254459 = global(NM(14), SITE(163526)); ({ Arr* t254460 = array(1); spread(t254460, X_107278); const Value t254460r = invoke(t254459, NM(1881), SITE(163527), t254460->a, uint32_t(t254460->n)); keep(t254460); t254460r; }); }))));
(void)(X_107278 = ({ const Value t254461 = X_107278; ({ const Value t254462[] = {Value(function(w18102, "", 1, {Value(r4_107279)}, 2))}; invoke(t254461, NM(16), SITE(163528), t254462, uint32_t(1)); }); }));
Value j_107280 = get(A3_107251, NM(3627), SITE(163529));
for (Walk t254463(G.CORN3_5097); t254463.next();) { const Value t254464 = listOf(t254463.now()); Value u_107282 = element(t254464, 0.0); Value t_107283 = element(t254464, 1.0);
{
double b_107284 = (less(t_107283, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254468 = ({ const double t254466 = num(j_107280); j_107280 = Value((t254466 + 1.0)); t254466; }); ({ const double t254467 = ({ double t254465 = (x_107269 + ((num(element(X_107278, 0.0)) * num(u_107282)) * 2.4)); (t254465 + (num(element(d_107275, 0.0)) * b_107284)); }); put(l_107254, Value(t254468), Value(t254467)); t254467; }); });
(void)({ double t254472 = ({ const double t254470 = num(j_107280); j_107280 = Value((t254470 + 1.0)); t254470; }); ({ const double t254471 = ({ double t254469 = (y_107270 + ((num(element(X_107278, 1.0)) * num(u_107282)) * 2.4)); (t254469 + (num(element(d_107275, 1.0)) * b_107284)); }); put(l_107254, Value(t254472), Value(t254471)); t254471; }); });
(void)({ double t254476 = ({ const double t254474 = num(j_107280); j_107280 = Value((t254474 + 1.0)); t254474; }); ({ const double t254475 = ({ double t254473 = (w_107271 + ((num(element(X_107278, 2.0)) * num(u_107282)) * 2.4)); (t254473 + (num(element(d_107275, 2.0)) * b_107284)); }); put(l_107254, Value(t254476), Value(t254475)); t254475; }); });
(void)({ const Value t254478 = u_107282; put(l_107254, Value(({ const double t254477 = num(j_107280); j_107280 = Value((t254477 + 1.0)); t254477; })), t254478); t254478; });
(void)({ const double t254480 = 0.0; put(l_107254, Value(({ const double t254479 = num(j_107280); j_107280 = Value((t254479 + 1.0)); t254479; })), Value(t254480)); t254480; });
(void)({ double t254483 = ({ const double t254481 = num(j_107280); j_107280 = Value((t254481 + 1.0)); t254481; }); ({ const Value t254482 = element(c2_107276, 0.0); put(l_107254, Value(t254483), t254482); t254482; }); });
(void)({ double t254486 = ({ const double t254484 = num(j_107280); j_107280 = Value((t254484 + 1.0)); t254484; }); ({ const Value t254485 = element(c2_107276, 1.0); put(l_107254, Value(t254486), t254485); t254485; }); });
(void)({ double t254489 = ({ const double t254487 = num(j_107280); j_107280 = Value((t254487 + 1.0)); t254487; }); ({ const Value t254488 = element(c2_107276, 2.0); put(l_107254, Value(t254489), t254488); t254488; }); });
(void)({ const double t254491 = (truthy(b_107284) ? 0.0 : 1.0); put(l_107254, Value(({ const double t254490 = num(j_107280); j_107280 = Value((t254490 + 1.0)); t254490; })), Value(t254491)); t254491; });
}
}
(void)({ const Value t254492 = j_107280; set(A3_107251, NM(3627), t254492, SITE(163530)); t254492; });
}
} }
}
if ((n3_107256 > 0.5)) {
(void)({ const Value t254493 = A3_107251; ({ const Value t254494[] = {listed({Value(({ double t254495 = mx_107257; (t254495 / n3_107256); })), add(get(({ const Value t254496 = get(A3_107251, NM(1556), SITE(163531)); ({ const Value t254497[] = {get(q2_107252, NM(81), SITE(163532)), Value(object())}; invoke(t254496, NM(81), SITE(163533), t254497, uint32_t(2)); }); }), NM(8), SITE(163534)), Value(0.05)), Value(({ double t254498 = mz_107259; (t254498 / n3_107256); }))}), Value(Jmin(3.2, (0.6 + (n3_107256 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_107256 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t254493, NM(1044), SITE(163535), t254494, uint32_t(5)); }); });
}
(void)({ my_107258; undefined; });
if (less(get(self, NM(1318), SITE(163536)), Value(0.03), 1)) {
{
Value p_107285 = ({ const Value t254499 = self; ({ const Value t254500[] = {A3_107251, q2_107252, ({ const Value t254501 = self; invoke(t254501, NM(2000), SITE(163537), nullptr, uint32_t(0)); }), get(get(self, NM(124), SITE(163538)), NM(271), SITE(163539)), Value(0.05)}; invoke(t254499, NM(81), SITE(163540), t254500, uint32_t(5)); }); });
(void)({ const Value t254502 = A3_107251; ({ const Value t254503[] = {p_107285, Value((2.4 + (3.0 * num(get(self, NM(1318), SITE(163541)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t254504[] = {Value((num(get(self, NM(1318), SITE(163542))) * 3.0))}; call(G.clamp20_5088, undefined, t254504, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t254502, NM(1044), SITE(163543), t254503, uint32_t(5)); }); });
(void)({ const Value t254505 = A3_107251; ({ const Value t254506[] = {listed({element(p_107285, 0.0), add(element(p_107285, 1.0), Value(1.0)), element(p_107285, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1318), SITE(163544)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t254512 = (0.34 * num(({ const Value t254507[] = {Value((num(get(self, NM(1318), SITE(163545))) * 3.0))}; call(G.clamp20_5088, undefined, t254507, uint32_t(1)); }))); (t254512 * (0.25 + (0.75 * num(({ const Value t254508[] = {Value(((({ double t254511 = ({ Value t254509 = element(p_107285, 0.0); (num(t254509) - num(element(e_107255, 0.0))); }); Jhypot(t254511, ({ Value t254510 = element(p_107285, 2.0); (num(t254510) - num(element(e_107255, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp20_5088, undefined, t254508, uint32_t(1)); }))))); }))}; invoke(t254505, NM(1044), SITE(163546), t254506, uint32_t(4)); }); });
}
}
return undefined;
}
// function 154569
Value w18124(const Call& c) { (void)c;   const Value now4_107390 = c.fn->held_()[0];  Value t_107391 = c[0]; 
return Value(((num(now4_107390) - num(t_107391)) < 60000.0));
}
// function 154674
Value w18142(const Call& c) { (void)c;   const Value r4_107452 = c.fn->held_()[0]; const Value l_107451 = c.fn->held_()[1];  Value v_107453 = c[0]; const Value t254868 = listOf(c[1]); Value a2_107454 = element(t254868, 0.0); Value b_107455 = element(t254868, 1.0); Value top3_107456 = element(t254868, 2.0); 
return ((less(a2_107454, r4_107452, 0) && less(b_107455, l_107451, 1)) ? Value(Jmin(num(v_107453), num(top3_107456))) : v_107453);
}
// all4 155673
Value w18227(const Call& c) { Globals& G = *now_; (void)c;      
Value d_107916 = ({ const Value t256549[] = {G.G18_5136, null}; call(G.read5_5138, undefined, t256549, uint32_t(2)); });
return (truthy(({ const Value t256553 = d_107916; !truthy(t256553) ? t256553 : ({ Value t256551; t256551 = ({ const Value t256552 = get(d_107916, NM(100), SITE(165628)); if (t256552.none()) goto L256550; lengthOf(t256552, SITE(165629)); }); L256550: t256551; }); })) ? d_107916 : made(SHAPE(2519), {Value(0.0), Value(1.0), listed({made(SHAPE(2520), {Value(0.0), TX(14125), Value(0.0)})})}));
}
// function 155840
Value w18257(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value app_107956 = c.fn->held_()[0];  Value e_107957 = c[0]; 
Value b_107958 = ({ const Value t256701 = get(e_107957, NM(3870), SITE(165754)); ({ const Value t256702[] = {TX(14143)}; invoke(t256701, NM(2603), SITE(165755), t256702, uint32_t(1)); }); });
if (truthy(({ Value t256704; t256704 = get(({ const Value t256705 = b_107958; if (t256705.none()) goto L256703; get(t256705, NM(105), SITE(165756)); }), NM(78), SITE(165757)); L256703: t256704; }))) {
{
(void)({ const Value t256706 = get(app_107956, NM(1637), SITE(165758)); ({ const Value t256707[] = {TX(14144), get(get(b_107958, NM(105), SITE(165759)), NM(78), SITE(165760))}; invoke(t256706, NM(76), SITE(165761), t256707, uint32_t(2)); }); });
(void)({ const Value t256708 = self; ({ const Value t256709[] = {get(self, NM(495), SITE(165762))}; invoke(t256708, NM(137), SITE(165763), t256709, uint32_t(1)); }); });
}
} else {
if (truthy(b_107958)) {
{
(void)({ const Value t256710 = app_107956; ({ const Value t256711[] = {Value(num(get(get(b_107958, NM(105), SITE(165764)), NM(495), SITE(165765))))}; invoke(t256710, NM(1128), SITE(165766), t256711, uint32_t(1)); }); });
(void)({ const Value t256712 = self; ({ const Value t256713[] = {Value(num(get(get(b_107958, NM(105), SITE(165767)), NM(495), SITE(165768))))}; invoke(t256712, NM(137), SITE(165769), t256713, uint32_t(1)); }); });
}
}
}
return undefined;
}
// refresh 156164
Value w18306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_108104 = ({ const Value t257221 = self; invoke(t257221, NM(1137), SITE(166328), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(1015), SITE(166329)))) {
(void)({ const Value t257222 = get(self, NM(747), SITE(166330)); ({ const Value t257223[] = {car3_108104, get(car3_108104, NM(2050), SITE(166331)), get(car3_108104, NM(2087), SITE(166332))}; invoke(t257222, NM(76), SITE(166333), t257223, uint32_t(3)); }); });
}
(void)({ const Value t257224 = self; invoke(t257224, NM(2734), SITE(166334), nullptr, uint32_t(0)); });
(void)({ const Value t257225 = self; invoke(t257225, NM(3884), SITE(166335), nullptr, uint32_t(0)); });
return undefined;
}
// myCar 156382
Value w18325(const Call& c) { Globals& G = *now_; (void)c;     Value net5_108151 = c[0]; Value i_108152 = c[1]; Value coat3_108153 = c[2]; Value t257295 = c[3]; if (t257295.undef()) t257295 = Value(object()); Value more8_108154 = t257295; 
return ({ const Value t257296 = net5_108151; ({ const Value t257297[] = {i_108152, ({ const Value t257304 = ({ Arr* t257298 = array(2); t257298->push(add(TX(14276), ({ const Value t257299[] = {coat3_108153}; call(G.coatText_5179, undefined, t257299, uint32_t(1)); }))); spread(t257298, ({ const Value t257302 = ({ const Value t257300 = global(NM(50), SITE(166382)); ({ const Value t257301[] = {more8_108154}; invoke(t257300, NM(71), SITE(166383), t257301, uint32_t(1)); }); }); ({ const Value t257303[] = {Value(function(w18326, "", 1, {}, 2))}; invoke(t257302, NM(16), SITE(166384), t257303, uint32_t(1)); }); })); Value{t257298}; }); ({ const Value t257305[] = {TX(243)}; invoke(t257304, NM(17), SITE(166385), t257305, uint32_t(1)); }); })}; invoke(t257296, NM(1137), SITE(166386), t257297, uint32_t(2)); }); });
}
// word4 156674
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108177 = c[0]; Value from4_108178 = c[1]; Value n3_108179 = c[2]; 
Value s2_108180 = TX(2);
{ Value i_108181 = from4_108178;
for (; (({ Value t257347 = i_108181; less(t257347, add(from4_108178, n3_108179), 0); }) && ({ Value t257348 = i_108181; less(t257348, lengthOf(a2_108177, SITE(166407)), 0); })); (i_108181 = Value((num(i_108181) + 1.0)))) {
(void)(s2_108180 = ({ Value t257351 = s2_108180; add(t257351, ({ const Value t257350 = ({ Value t257349 = G.ABC_5217; element(t257349, element(a2_108177, i_108181)); }); truthy(t257350) ? t257350 : TX(2); })); }));
} }
return s2_108180;
}
// alone 156883
Value w18357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108261 = c[0]; 
if (!truthy(get(self, NM(450), SITE(166694)))) {
return undefined;
}
Value H7_108262 = get(self, NM(542), SITE(166695));
(void)({ const bool t257640 = false; set(self, NM(450), Value(t257640), SITE(166696)); t257640; });
(void)({ const Value t257641 = why_108261; set(self, NM(2292), t257641, SITE(166697)); t257641; });
(void)({ const bool t257642 = true; set(self, NM(2415), Value(t257642), SITE(166698)); t257642; });
if (!truthy(H7_108262)) {
return undefined;
}
for (Walk t257643(({ const Value t257644 = get(H7_108262, NM(200), SITE(166699)); invoke(t257644, NM(74), SITE(166700), nullptr, uint32_t(0)); })); t257643.next();) { Value b_108263 = t257643.now();
if ((equal(get(b_108263, NM(502), SITE(166701)), null) && !truthy(get(b_108263, NM(143), SITE(166702))))) {
{
(void)({ const Value t257645 = H7_108262; ({ const Value t257646[] = {b_108263}; invoke(t257645, NM(1582), SITE(166703), t257646, uint32_t(1)); }); });
(void)({ const Value t257647 = get(b_108263, NM(91), SITE(166704)); set(self, NM(441), t257647, SITE(166705)); t257647; });
}
}
}
for (Walk t257648(({ const Value t257649 = get(H7_108262, NM(3913), SITE(166706)); invoke(t257649, NM(74), SITE(166707), nullptr, uint32_t(0)); })); t257648.next();) { Value b_108264 = t257648.now();
(void)({ const Value t257650 = H7_108262; ({ const Value t257651[] = {b_108264}; invoke(t257650, NM(1582), SITE(166708), t257651, uint32_t(1)); }); });
}
(void)({ Value t257653; t257653 = ({ const Value t257654 = get(H7_108262, NM(1186), SITE(166709)); const Value t257655 = get(t257654, NM(1582), SITE(166710)); if (t257655.none()) goto L257652; call(t257655, t257654, nullptr, uint32_t(0)); }); L257652: t257653; });
if ((!equal(get(get(H7_108262, NM(219), SITE(166711)), NM(1912), SITE(166712)), TX(2896)) && !equal(get(get(H7_108262, NM(219), SITE(166713)), NM(1912), SITE(166714)), TX(2895)))) {
{
if ((!equal(get(self, NM(3897), SITE(166715)), null) && ({ double t257657 = ({ Value t257656 = get(self, NM(3897), SITE(166716)); (num(t257656) - num(get(get(self, NM(153), SITE(166717)), NM(2212), SITE(166718)))); }); (t257657 > G.LATE4_5210); }))) {
(void)({ const Value t257658 = null; set(self, NM(3897), t257658, SITE(166719)); t257658; });
}
}
}
return undefined;
}
// quiet 157913
Value w18432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167829)), NM(2335), SITE(167830));
}
// function 158461
Value w18499(const Call& c) { (void)c;   const Value c2_108924 = c.fn->held_()[0]; const Value f3_108926 = c.fn->held_()[1]; const Value speed_108927 = c.fn->held_()[2];  const Value t259573 = listOf(c[0]); Value w_108937 = element(t259573, 0.0); Value k_108938 = element(t259573, 1.0); 
return glue({TX(2854), w_108937, TX(2969), f18498(get(c2_108924, NM(1891), SITE(168735)), k_108938, f3_108926, speed_108927), TX(2974), f18498(get(c2_108924, NM(2105), SITE(168736)), k_108938, f3_108926, speed_108927), TX(2856)});
}
// awake 158595
Value w18511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(get(self, NM(2539), SITE(168830)), Value(0.004), 1) && less(get(self, NM(3980), SITE(168831)), Value(0.004), 1)) && less(lengthOf(get(self, NM(3979), SITE(168832)), SITE(168833)), Value(0.0), 1)));
}
// function 159558
Value w18617(const Call& c) { (void)c;     Value e_109285 = c[0]; 
return Value(({ double t261148 = (({ double t261147 = ({ Value t261144 = ({ const Value t261140 = e_109285; ({ const Value t261141[] = {TX(2054), TX(179), TX(14434), TX(492)}; invoke(t261140, NM(81), SITE(170223), t261141, uint32_t(4)); }); }); (num(t261144) * num(({ const Value t261142 = e_109285; ({ const Value t261143[] = {Value((-3.0)), Value(3.0)}; invoke(t261142, NM(651), SITE(170224), t261143, uint32_t(2)); }); }))); }); (t261147 * num(({ const Value t261145 = e_109285; ({ const Value t261146[] = {Value(94.0), Value(202.0)}; invoke(t261145, NM(678), SITE(170225), t261146, uint32_t(2)); }); }))); }) * 0.8); (t261148 * double(less(get(e_109285, NM(140), SITE(170226)), Value(1500.0), 0))); }));
}
// function 159567
Value w18626(const Call& c) { Globals& G = *now_; (void)c;     Value e_109294 = c[0]; 
return Value((({ Value t261228 = ({ const double t261225 = ({ Value t261223 = get(e_109294, NM(1743), SITE(170261)); (num(t261223) * double(less(get(e_109294, NM(140), SITE(170262)), Value(1000.0), 0))); }); truthy(t261225) ? Value(t261225) : ({ const Value t261224[] = {e_109294, TX(2213), TX(2074), TX(14436)}; call(G.at16_5326, undefined, t261224, uint32_t(4)); }); }); (num(t261228) * num(({ Value t261227 = ({ Value t261226 = get(e_109294, NM(576), SITE(170263)); add(t261226, get(e_109294, NM(426), SITE(170264))); }); add(t261227, Value((0.3 * num(get(e_109294, NM(607), SITE(170265)))))); }))); }) * 0.7));
}
// function 159907
Value w18893(const Call& c) { (void)c;     Value e_109569 = c[0]; 
return Value(({ Value t263010 = ({ const Value t263006 = e_109569; ({ const Value t263007[] = {TX(24), TX(2100), TX(13074), TX(2054), TX(179)}; invoke(t263006, NM(81), SITE(171122), t263007, uint32_t(5)); }); }); (num(t263010) * ({ double t263009 = ({ double t263008 = (num(get(e_109569, NM(4064), SITE(171123))) * 1.6); (t263008 + (num(get(e_109569, NM(426), SITE(171124))) * 1.3)); }); (t263009 + (0.2 * num(get(e_109569, NM(576), SITE(171125))))); })); }));
}
// year 160075
Value w18989(const Call& c) { Globals& G = *now_; (void)c;   const double doy_109672 = num(c.fn->held_()[0]);  Value a3_109686 = c[0]; Value b_109687 = c[1]; Value t263763 = c[2]; if (t263763.undef()) t263763 = Value(14.0); Value f3_109688 = t263763; 
double n3_109689 = 365.0; double d_109690 = Jmod(((doy_109672 - num(a3_109686)) + n3_109689), n3_109689); double L5_109691 = Jmod(((num(b_109687) - num(a3_109686)) + n3_109689), n3_109689);
return ((d_109690 <= L5_109691) ? Value(1.0) : ({ const Value t263764[] = {Value((1.0 - (Jmin((d_109690 - L5_109691), (n3_109689 - d_109690)) / num(f3_109688))))}; call(G.lim4_5345, undefined, t263764, uint32_t(1)); }));
}
// dogs 160354
Value w19027(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value wait_109830 = c[0]; Value chance_109831 = c[1]; Value t264307 = c[2]; if (t264307.undef()) t264307 = Value(1.0); Value most2_109832 = t264307; 
if (truthy(({ const Value t264309 = get(get(self, NM(549), SITE(172119)), NM(720), SITE(172120)); truthy(t264309) ? t264309 : Value(less(({ const Value t264308 = self; invoke(t264308, NM(1383), SITE(172121), nullptr, uint32_t(0)); }), chance_109831, 1)); }))) {
return undefined;
}
Value v_109833 = ({ const Value t264310 = listed({TX(966), TX(14488), TX(14489), TX(14490)}); ({ const Value t264311[] = {Value(function(w19028, "", 1, {self}, 2))}; invoke(t264310, NM(208), SITE(172122), t264311, uint32_t(1)); }); });
if (((!truthy(v_109833) || !truthy(lengthOf(({ const Value t264312 = self; ({ const Value t264313[] = {v_109833}; invoke(t264312, NM(3103), SITE(172123), t264313, uint32_t(1)); }); }), SITE(172124)))) || !truthy(({ const Value t264318 = ({ const Value t264314 = self; ({ const Value t264315[] = {Value(1500.0)}; invoke(t264314, NM(715), SITE(172125), t264315, uint32_t(1)); }); }); truthy(t264318) ? t264318 : ({ const Value t264316 = get(self, NM(1015), SITE(172126)); ({ const Value t264317[] = {Value(function(w19029, "", 1, {v_109833}, 2))}; invoke(t264316, NM(73), SITE(172127), t264317, uint32_t(1)); }); }); })))) {
return undefined;
}
Value L5_109834 = ({ const Value t264319 = get(self, NM(1015), SITE(172128)); ({ const Value t264320[] = {Value(function(w19030, "", 1, {v_109833}, 2))}; invoke(t264319, NM(70), SITE(172129), t264320, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_109834, SITE(172130)))) {
(void)(L5_109834 = listed({({ const Value t264321 = self; ({ const Value t264322[] = {v_109833}; invoke(t264321, NM(17), SITE(172131), t264322, uint32_t(1)); }); })}));
}
for (Walk t264323(({ const Value t264324 = L5_109834; ({ const Value t264325[] = {Value(0.0), most2_109832}; invoke(t264324, NM(74), SITE(172132), t264325, uint32_t(2)); }); })); t264323.next();) { Value r4_109838 = t264323.now();
{
(void)({ const double t264327 = (2.0 + double(i32((3.0 * num(({ const Value t264326 = self; invoke(t264326, NM(1383), SITE(172133), nullptr, uint32_t(0)); })))) | i32(0.0))); set(r4_109838, NM(126), Value(t264327), SITE(172134)); t264327; });
(void)({ const Value t264330 = ({ Value t264329 = get(self, NM(174), SITE(172135)); add(t264329, Value((num(wait_109830) * (0.7 + (0.8 * num(({ const Value t264328 = self; invoke(t264328, NM(1383), SITE(172136), nullptr, uint32_t(0)); }))))))); }); set(r4_109838, NM(113), t264330, SITE(172137)); t264330; });
}
}
(void)({ const Value t264331 = null; put(get(self, NM(4070), SITE(172138)), v_109833, t264331); t264331; });
return undefined;
}
// function 160564
Value w19049(const Call& c) { (void)c;     Value d_109938 = c[0]; 
return ({ const Value t264703 = get(d_109938, NM(80), SITE(172489)); ({ const Value t264704[] = {TX(14512)}; invoke(t264703, NM(201), SITE(172490), t264704, uint32_t(1)); }); });
}
// dim15 161181
Value f19121(Value v2_110199) { 
return ({ Value t265649; t265649 = ({ const Value t265650 = get(v2_110199, NM(296), SITE(173394)); if (t265650.none()) goto L265648; ({ const Value t265651[] = {TX(252)}; invoke(t265650, NM(202), SITE(173395), t265651, uint32_t(1)); }); }); L265648: t265649; });
}
// constructor 161814
Value w19177(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_110477 = c[0]; Value t266564 = c[1]; if (t266564.undef()) t266564 = Value(function(w19178, "clock8", 0, {}, 2)); Value clock8_110478 = t266564; 
(void)({ const Value t266565 = host5_110477; set(self, NM(140), t266565, SITE(174284)); t266565; });
(void)({ const Value t266566 = clock8_110478; set(self, NM(2212), t266566, SITE(174285)); t266566; });
(void)({ const double t266567 = 1.0; set(self, NM(702), Value(t266567), SITE(174286)); t266567; });
(void)({ const double t266568 = 1.0; set(self, NM(2539), Value(t266568), SITE(174287)); t266568; });
(void)({ const double t266569 = 0.0; set(self, NM(956), Value(t266569), SITE(174288)); t266569; });
(void)({ const Value t266570 = null; set(self, NM(100), t266570, SITE(174289)); t266570; });
(void)({ const Value t266571 = null; set(self, NM(219), t266571, SITE(174290)); t266571; });
(void)({ const double t266572 = (chance() * 3000.0); set(self, NM(492), Value(t266572), SITE(174291)); t266572; });
(void)({ const double t266573 = 0.0; set(self, NM(1683), Value(t266573), SITE(174292)); t266573; });
return self;
}
// function 162716
Value w19339(const Call& c) { (void)c;   const Value n3_110948 = c.fn->held_()[0];  Value m3_110949 = c[0]; Value kw_110950 = c[1]; Value i_110951 = c[2]; 
Value v_110952 = (truthy(n3_110948) ? Value(({ double t267972 = ((num(kw_110950) * 30000.0) / M_PI); (t267972 / (num(i_110951) * 100.0)); })) : kw_110950);
return ((less(i_110951, Value(3.0), 1) && less(v_110952, element(m3_110949, 1.0), 1)) ? listed({Value((num(i_110951) * 100.0)), v_110952}) : m3_110949);
}
// floor 163922
Value w19432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111512 = c[0]; Value y12_111513 = c[1]; 
const Value t269742 = get(self, NM(1195), SITE(176968)); needObject(t269742); Value c2_111514 = get(t269742, NM(186), SITE(176969)); Value box11_111515 = get(t269742, NM(476), SITE(176970)); Value L5_111516 = get(t269742, NM(207), SITE(176971)); Value here3_111517 = get(t269742, NM(501), SITE(176972));
(void)({ Value t269744 = get(self, NM(1195), SITE(176973)); ({ const Value t269743 = listed({add(y02_111512, Value(3.0)), y12_111513}); set(t269744, NM(175), t269743, SITE(176974)); t269743; }); });
(void)({ const Value t269746 = ({ const Value t269745[] = {get(self, NM(1420), SITE(176975))}; call(G.css2_2554, undefined, t269745, uint32_t(1)); }); set(c2_111514, NM(27), t269746, SITE(176976)); t269746; });
(void)({ const Value t269747 = c2_111514; ({ const Value t269748[] = {get(box11_111515, NM(7), SITE(176977)), y02_111512, get(box11_111515, NM(4), SITE(176978)), Value((num(y12_111513) - num(y02_111512)))}; invoke(t269747, NM(46), SITE(176979), t269748, uint32_t(4)); }); });
(void)({ const Value t269749 = self; ({ const Value t269750[] = {y02_111512, y12_111513}; invoke(t269749, NM(284), SITE(176980), t269750, uint32_t(2)); }); });
if (less(get(here3_111517, NM(754), SITE(176981)), Value(0.04), 1)) {
{
Value g_111518 = ({ const Value t269751 = c2_111514; ({ const Value t269752[] = {Value(0.0), y02_111512, Value(0.0), y12_111513}; invoke(t269751, NM(301), SITE(176982), t269752, uint32_t(4)); }); }); Value s2_111519 = ({ const Value t269753[] = {get(L5_111516, NM(579), SITE(176983)), G.WHITE34_5416, Value((0.15 * num(get(L5_111516, NM(576), SITE(176984)))))}; call(G.mixc3_2555, undefined, t269753, uint32_t(3)); }); double a2_111520 = ({ Value t269754 = get(here3_111517, NM(754), SITE(176985)); (num(t269754) * (1.0 - num(get(here3_111517, NM(1385), SITE(176986))))); });
(void)({ const Value t269755 = g_111518; ({ const Value t269756[] = {Value(0.0), ({ const Value t269757[] = {s2_111519, Value((0.34 * a2_111520))}; call(G.css2_2554, undefined, t269757, uint32_t(2)); })}; invoke(t269755, NM(45), SITE(176987), t269756, uint32_t(2)); }); });
(void)({ const Value t269758 = g_111518; ({ const Value t269759[] = {Value(1.0), ({ const Value t269760[] = {({ const Value t269761[] = {get(L5_111516, NM(13), SITE(176988)), get(L5_111516, NM(104), SITE(176989)), Value(0.4)}; call(G.mixc3_2555, undefined, t269761, uint32_t(3)); }), Value((0.22 * a2_111520))}; call(G.css2_2554, undefined, t269760, uint32_t(2)); })}; invoke(t269758, NM(45), SITE(176990), t269759, uint32_t(2)); }); });
(void)({ const Value t269762 = g_111518; set(c2_111514, NM(27), t269762, SITE(176991)); t269762; });
(void)({ const Value t269763 = c2_111514; ({ const Value t269764[] = {get(box11_111515, NM(7), SITE(176992)), y02_111512, get(box11_111515, NM(4), SITE(176993)), Value((num(y12_111513) - num(y02_111512)))}; invoke(t269763, NM(46), SITE(176994), t269764, uint32_t(4)); }); });
}
}
if (less(get(here3_111517, NM(899), SITE(176995)), Value(0.03), 1)) {
{
(void)({ const Value t269768 = ({ const Value t269765[] = {({ const Value t269766 = L5_111516; ({ const Value t269767[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t269766, NM(193), SITE(176996), t269767, uint32_t(1)); }); }), Value((0.4 * num(get(here3_111517, NM(899), SITE(176997)))))}; call(G.css2_2554, undefined, t269765, uint32_t(2)); }); set(c2_111514, NM(27), t269768, SITE(176998)); t269768; });
(void)({ const Value t269769 = c2_111514; ({ const Value t269770[] = {get(box11_111515, NM(7), SITE(176999)), y02_111512, get(box11_111515, NM(4), SITE(177000)), Value((num(y12_111513) - num(y02_111512)))}; invoke(t269769, NM(46), SITE(177001), t269770, uint32_t(4)); }); });
}
}
return undefined;
}
// lane3 164108
double f19459(Value d_111697) { 
return (less(d_111697, Value(2.0), 0) ? 0.0 : (less(d_111697, Value(5.0), 0) ? 1.0 : (less(d_111697, Value(10.0), 0) ? 2.0 : (less(d_111697, Value(17.0), 0) ? 3.0 : (less(d_111697, Value(30.0), 0) ? 4.0 : (less(d_111697, Value(50.0), 0) ? 5.0 : 6.0))))));
}
// function 164288
Value w19481(const Call& c) { (void)c;     Value v_111857 = c[0]; 
return Value((1.0 + ((num(v_111857) - 1.0) * 0.62)));
}
// pass 165103
Value w19559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t271051 = false; set(self, NM(639), Value(t271051), SITE(178121)); t271051; });
(void)({ const bool t271052 = true; set(self, NM(3159), Value(t271052), SITE(178122)); t271052; });
return undefined;
}
// clamp29 165312
Value w19576(const Call& c) { (void)c;     Value x_112263 = c[0]; Value t271302 = c[1]; if (t271302.undef()) t271302 = Value(0.0); Value a2_112264 = t271302; Value t271303 = c[2]; if (t271303.undef()) t271303 = Value(1.0); Value b_112265 = t271303; 
return (less(x_112263, a2_112264, 0) ? a2_112264 : (less(x_112263, b_112265, 1) ? b_112265 : x_112263));
}
// function 166874
Value w19696(const Call& c) { (void)c;   const Value w_112833 = c.fn->held_()[0];  Value d_112834 = c[0]; 
return ({ const Value t273512 = w_112833; ({ const Value t273513[] = {d_112834}; invoke(t273512, NM(1331), SITE(180586), t273513, uint32_t(1)); }); });
}
// function 166908
Value w19700(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  Box* go4_112842 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* at19_112839 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value el2_112838 = c.fn->held_()[2];  Value e_112845 = c[0]; 
if (!truthy(get(self, NM(1585), SITE(180627)))) {
{
(void)(go4_112842->v = made(SHAPE(2739), {get(e_112845, NM(2564), SITE(180628)), get(e_112845, NM(2559), SITE(180629)), get(e_112845, NM(2560), SITE(180630))}));
return undefined;
}
}
if (truthy(at19_112839->v)) {
return undefined;
}
(void)(at19_112839->v = made(SHAPE(2740), {get(e_112845, NM(2564), SITE(180631)), get(e_112845, NM(2559), SITE(180632)), get(self, NM(4200), SITE(180633)), ({ const Value t273544[] = {e_112845}; call(G.fingerTime_51, undefined, t273544, uint32_t(1)); })}));
{ try {
(void)({ const Value t273546 = el2_112838; ({ const Value t273547[] = {get(e_112845, NM(2564), SITE(180634))}; invoke(t273546, NM(2565), SITE(180635), t273547, uint32_t(1)); }); });
}
 catch (Thrown& t273545) { (void)t273545; 
} }
return undefined;
}
// lit8 167580
Value f19764(double on14_113127, Value x_113093) { 
(void)({ const Value t274694 = (truthy(on14_113127) ? TX(15) : TX(534)); set(x_113093, NM(37), t274694, SITE(182061)); t274694; });
(void)({ const double t274695 = (truthy(on14_113127) ? 5.0 : 0.0); set(x_113093, NM(25), Value(t274695), SITE(182062)); t274695; });
return undefined;
}
// loop2 168535
Value w19872(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* loop2_113587 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value now4_113618 = c[0]; 
if (truthy(get(self, NM(159), SITE(183491)))) {
return undefined;
}
(void)({ const Value t276074[] = {loop2_113587->v}; call(global(NM(2636), SITE(183492)), undefined, t276074, uint32_t(1)); });
if ((((num(now4_113618) - num(get(self, NM(1303), SITE(183493)))) < 11.5) && less(now4_113618, get(self, NM(1303), SITE(183494)), 3))) {
return undefined;
}
(void)({ const Value t276075 = now4_113618; set(self, NM(1303), t276075, SITE(183495)); t276075; });
(void)({ const Value t276076 = self; ({ const Value t276077[] = {now4_113618}; invoke(t276076, NM(4262), SITE(183496), t276077, uint32_t(1)); }); });
return undefined;
}
// function 168655
Value w19889(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_113648 = c[0]; 
return ({ const Value t276211 = ({ Value t276210 = get(self, NM(4260), SITE(183635)); element(t276210, get(self, NM(2125), SITE(183636))); }); ({ const Value t276212[] = {glue({TX(14836), element(q2_113648, 0.0), TX(14272)})}; invoke(t276211, NM(2575), SITE(183637), t276212, uint32_t(1)); }); });
}
// function 169142
Value w19938(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_113881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_113883 = c[0]; Value i_113884 = c[1]; 
if (truthy(({ const Value t276884 = get(b_113883, NM(3025), SITE(184219)); truthy(t276884) ? t276884 : Value(({ Value t276883 = get(b_113883, NM(114), SITE(184220)); less(t276883, Value(G.ON2_5597), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(481), SITE(184221)), NM(129), SITE(184222)), i_113884))) {
(void)({ Value t276885 = hit3_113881->v; if (!truthy(t276885)) { t276885 = add(TX(74), i_113884); hit3_113881->v = t276885; } t276885; });
}
}
} else {
(void)({ const bool t276886 = false; put(get(get(self, NM(481), SITE(184223)), NM(129), SITE(184224)), i_113884, Value(t276886)); t276886; });
}
return undefined;
}
// letGo 169238
Value w19945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t276922(listed({TX(5115), TX(5217), TX(4927), TX(3006)})); t276922.next();) { Value n3_113910 = t276922.now();
if (truthy(element(get(self, NM(296), SITE(184265)), n3_113910))) {
{
(void)({ const double t276923 = 0.0; put(get(self, NM(296), SITE(184266)), n3_113910, Value(t276923)); t276923; });
(void)({ const Value t276924 = get(self, NM(140), SITE(184267)); ({ const Value t276925[] = {n3_113910, Value(0.0)}; invoke(t276924, NM(803), SITE(184268), t276925, uint32_t(2)); }); });
}
}
}
for (Keys t276926(get(self, NM(1305), SITE(184269))); t276926.next();) { Value a2_113911 = t276926.now();
if (truthy(element(get(self, NM(1305), SITE(184270)), a2_113911))) {
(void)({ Value t276928; t276928 = ({ const Value t276929 = element(get(get(self, NM(140), SITE(184271)), NM(2190), SITE(184272)), a2_113911); if (t276929.none()) goto L276927; const Value t276930 = get(t276929, NM(145), SITE(184273)); if (t276930.none()) goto L276927; call(t276930, t276929, nullptr, uint32_t(0)); }); L276927: t276928; });
}
}
(void)({ const Value t276931 = Value(object()); set(self, NM(1305), t276931, SITE(184274)); t276931; });
return undefined;
}
// log 171417
Value w20137(const Call& c) { (void)c;     Value x_114460 = c[0]; Value k_114461 = c[1]; 
return glue({TX(15288), (equal(k_114461, TX(3231)) ? TX(15289) : (equal(get(get(x_114460, NM(116), SITE(186086)), NM(2195), SITE(186087)), TX(3232)) ? TX(15290) : TX(15291)))});
}
// log 171449
Value w20144(const Call& c) { Globals& G = *now_; (void)c;     Value x_114468 = c[0]; 
return glue({TX(15333), (truthy(get(get(x_114468, NM(116), SITE(186102)), NM(4304), SITE(186103))) ? TX(15334) : glue({TX(15335), G.FOOT4_5663, TX(15336)})), TX(15337)});
}
// then 171566
Value w20188(const Call& c) { (void)c;     Value x_114499 = c[0]; Value k_114500 = c[1]; 
return (equal(k_114500, TX(15435)) ? listed({listed({TX(248), TX(15439)}), listed({TX(2), TX(15440)}), listed({TX(2), TX(15441)}), listed({TX(2651), TX(15442), TX(15104)}), listed({TX(248), TX(15443)}), listed({TX(2), TX(15444)}), listed({TX(2651), TX(15286), TX(15104)})}) : listed({listed({TX(2651), TX(15168), TX(606)}), listed({TX(248), TX(15445)}), listed({TX(2), TX(15446)})}));
}
// with 171842
Value w20256(const Call& c) { (void)c;     Value x_114579 = c[0]; 
return made(SHAPE(2803), {glue({TX(2649), (equal(get(get(get(x_114579, NM(103), SITE(186247)), NM(2197), SITE(186248)), NM(101), SITE(186249)), TX(3237)) ? TX(15741) : TX(2)), (equal(get(get(x_114579, NM(116), SITE(186250)), NM(2195), SITE(186251)), TX(3233)) ? TX(15742) : TX(2))})});
}
// function 171989
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value x_114616 = c[0]; 
return ({ const Value t278671[] = {x_114616}; call(G.know_5669, undefined, t278671, uint32_t(1)); });
}
// function 172892
Value w20431(const Call& c) { (void)c;   const Value dist_114839 = c.fn->held_()[0];  Value l2_114845 = c[0]; 
return Value(equal(get(l2_114845, NM(550), SITE(186584)), dist_114839));
}
// function 173024
Value w20475(const Call& c) { (void)c;     Value q2_114918 = c[0]; 
return get(q2_114918, NM(781), SITE(186679));
}
// function 173287
Value w20506(const Call& c) { (void)c;     Value x_114961 = c[0]; 
return Value(!equal(x_114961, TX(191)));
}
// weekly 174402
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value l_115361 = c[0]; 
return ({ const Value t280627 = get(l_115361, NM(2121), SITE(187815)); truthy(t280627) ? t280627 : ({ const Value t280626[] = {Value(Jround((num(get(l_115361, NM(1305), SITE(187816))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp40_5705, undefined, t280626, uint32_t(3)); }); });
}
// function 175633
Value w20824(const Call& c) { (void)c;     Value x_115601 = c[0]; 
return ({ const bool t281489 = !truthy(get(x_115601, NM(817), SITE(188705))); !t281489 ? Value(t281489) : ({ const Value t281488 = get(x_115601, NM(2116), SITE(188706)); truthy(t281488) ? t281488 : get(x_115601, NM(2308), SITE(188707)); }); });
}
// function 176737
Value w21038(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116024 = c[0]; 
Value on14_116025 = ({ const Value t282978[] = {get(c2_116024, NM(174), SITE(190416)), get(c2_116024, NM(103), SITE(190417))}; call(G.lampOf2_6006, undefined, t282978, uint32_t(2)); }); Value B14_116026 = get(get(c2_116024, NM(789), SITE(190418)), NM(481), SITE(190419));
(void)({ const Value t282979 = get(get(c2_116024, NM(876), SITE(190420)), NM(197), SITE(190421)); ({ const Value t282980[] = {Value(function(w21039, "", 2, {c2_116024, B14_116026, on14_116025}, 2))}; invoke(t282979, NM(21), SITE(190422), t282980, uint32_t(1)); }); });
return undefined;
}
// HALF 177428
Value w21151(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_6064);
}
// heightFor 177474
Value w21186(const Call& c) { (void)c;     Value G22_116344 = c[0]; 
return Value((equal(get(G22_116344, NM(83), SITE(191181)), TX(766)) ? 0.0 : 0.36));
}
// css10 178128
Value w21235(const Call& c) { (void)c;     Value c2_116499 = c[0]; Value t284192 = c[1]; if (t284192.undef()) t284192 = Value(1.0); Value a2_116500 = t284192; 
return glue({TX(218), element(c2_116499, 0.0), TX(1), element(c2_116499, 1.0), TX(1), element(c2_116499, 2.0), TX(1), a2_116500, TX(22)});
}
// lidAt 178311
Value w21273(const Call& c) { (void)c;     Value shop2_116600 = c[0]; Value x_116601 = c[1]; 
Value L5_116602 = get(get(get(shop2_116600, NM(1137), SITE(191628)), NM(1245), SITE(191629)), NM(1067), SITE(191630)); Value q2_116603 = ({ const Value t284426 = L5_116602; !truthy(t284426) ? t284426 : (truthy(get(get(shop2_116600, NM(703), SITE(191633)), NM(148), SITE(191634))) ? get(L5_116602, NM(408), SITE(191631)) : get(L5_116602, NM(164), SITE(191632))); });
Value y_116604 = Value(0.0); double r4_116605 = 0.0;
if (truthy(q2_116603)) {
{ double n3_116606 = 1.0;
for (; ({ double t284428 = n3_116606; less(Value(t284428), lengthOf(q2_116603, SITE(191635)), 0); }); (n3_116606 = (n3_116606 + 1.0))) {
{
const Value t284429 = listOf(element(q2_116603, (n3_116606 - 1.0))); Value a2_116607 = element(t284429, 0.0); Value b_116608 = element(t284429, 1.0); const Value t284430 = listOf(element(q2_116603, n3_116606)); Value c2_116609 = element(t284430, 0.0); Value d_116610 = element(t284430, 1.0);
if ((((std::fabs((num(c2_116609) - num(a2_116607))) > 0.01) && less(x_116601, Value(Jmin(num(a2_116607), num(c2_116609))), 3)) && less(x_116601, Value(Jmax(num(a2_116607), num(c2_116609))), 2))) {
{
Value v_116611 = add(b_116608, Value(({ double t284432 = ({ double t284431 = (num(d_116610) - num(b_116608)); (t284431 * (num(x_116601) - num(a2_116607))); }); (t284432 / (num(c2_116609) - num(a2_116607))); })));
if (less(v_116611, y_116604, 1)) {
{
(void)(y_116604 = v_116611);
(void)(r4_116605 = std::atan(({ double t284433 = (num(d_116610) - num(b_116608)); (t284433 / (num(c2_116609) - num(a2_116607))); })));
}
}
}
}
}
} }
}
return (less(y_116604, Value(0.3), 1) ? listed({y_116604, Value(r4_116605)}) : null);
}
// side6 178414
Value w21284(const Call& c) { (void)c;     Value G22_116646 = c[0]; 
return Value((truthy(get(G22_116646, NM(148), SITE(191721))) ? (-1.0) : 1.0));
}
// at 178563
Value w21317(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116718 = c.fn->held_()[0]; const Value t0_116719 = c.fn->held_()[1]; const double x_116717 = num(c.fn->held_()[2]);  Value t_116720 = c[0]; 
return made(SHAPE(2933), {({ const Value t284699 = w_116718; ({ const Value t284700[] = {t_116720}; invoke(t284699, NM(81), SITE(191842), t284700, uint32_t(1)); }); }), made(SHAPE(2939), {Value((less(t_116720, add(t0_116719, Value(1.6)), 0) && less(t_116720, Value(0.1), 1)))}), (truthy(({ const Value t284701[] = {t_116720, t0_116719, add(t0_116719, Value(2.0))}; call(G.on5_6059, undefined, t284701, uint32_t(3)); })) ? listed({Value(function(w21318, "", 1, {Value(x_116717)}, 2))}) : Value(array()))});
}
// still 178667
Value w21369(const Call& c) { Globals& G = *now_; (void)c;      
return G.still11_8349;
}
// wiper 180700
Value w21644(const Call& c) { Globals& G = *now_; (void)c;     Value p_117458 = c[0]; Value G22_117459 = c[1]; 
Value w_117460 = ({ const Value t286871[] = {G22_117459}; call(G.screen4_6213, undefined, t286871, uint32_t(1)); });
(void)({ const Value t286872 = p_117458; ({ const Value t286873[] = {element(w_117460, 0.0), element(w_117460, 1.0), Value(function(w21645, "", 1, {}, 2)), Value((-num(element(w_117460, 2.0))))}; invoke(t286872, NM(664), SITE(193329), t286873, uint32_t(4)); }); });
return undefined;
}
// function 182565
Value w21846(const Call& c) { Globals& G = *now_; (void)c;     Value r4_118001 = c[0]; 
return listed({r4_118001, ({ const Value t287999 = global(NM(50), SITE(194171)); ({ const Value t288000[] = {({ const Value t288001 = get(element(G.OWN9_6234, r4_118001), NM(4394), SITE(194172)); truthy(t288001) ? t288001 : Value(object()); })}; invoke(t287999, NM(112), SITE(194173), t288000, uint32_t(1)); }); })});
}
// function 182583
Value w21863(const Call& c) { (void)c;      
return Value(1.0);
}
// function 182721
Value w21877(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_118032 = c.fn->held_()[0]; const Value d_118031 = c.fn->held_()[1];  Value f3_118035 = c[0]; Value k_118036 = c[1]; 
return (truthy(({ const Value t288096 = ({ const Value t288093 = want_118032; !truthy(t288093) ? t288093 : get(d_118031, NM(425), SITE(194270)); }); !truthy(t288096) ? t288096 : Value(!truthy(({ const Value t288094 = want_118032; ({ const Value t288095[] = {element(get(d_118031, NM(425), SITE(194271)), k_118036)}; invoke(t288094, NM(443), SITE(194272), t288095, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t288091 = self; ({ const Value t288092[] = {k_118036}; invoke(t288091, NM(1945), SITE(194269), t288092, uint32_t(1)); }); }));
}
// stop 182874
Value w21891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t288303 = null; set(self, NM(1764), t288303, SITE(194450)); t288303; });
for (Walk t288304(({ Arr* t288305 = array(1); spread(t288305, ({ const Value t288306 = get(self, NM(220), SITE(194451)); invoke(t288306, NM(112), SITE(194452), nullptr, uint32_t(0)); })); Value{t288305}; })); t288304.next();) { Value w_118101 = t288304.now();
(void)({ const Value t288307 = self; ({ const Value t288308[] = {w_118101}; invoke(t288307, NM(2584), SITE(194453), t288308, uint32_t(1)); }); });
}
return undefined;
}
// function 184268
Value w22116(const Call& c) { (void)c;     Value p2_118728 = c[0]; 
(void)({ const Value t290473 = p2_118728; ({ const Value t290474[] = {TX(17359), TX(17360)}; invoke(t290473, NM(550), SITE(196579), t290474, uint32_t(2)); }); });
for (Walk t290475(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t290475.next();) { const Value t290476 = listOf(t290475.now()); Value a2_118729 = element(t290476, 0.0); Value b_118730 = element(t290476, 1.0); Value c2_118731 = element(t290476, 2.0); Value d_118732 = element(t290476, 3.0);
(void)({ const Value t290477 = p2_118728; ({ const Value t290478[] = {listed({listed({a2_118729, b_118730}), listed({c2_118731, d_118732})}), TX(16840), Value(0.02)}; invoke(t290477, NM(117), SITE(196580), t290478, uint32_t(3)); }); });
}
(void)({ const Value t290479 = p2_118728; ({ const Value t290480[] = {Value(0.42), Value(0.1), Value(0.2), TX(1913)}; invoke(t290479, NM(171), SITE(196581), t290480, uint32_t(4)); }); });
(void)({ const Value t290481 = p2_118728; ({ const Value t290482[] = {Value(0.42), Value(0.1), Value(0.1), TX(1864)}; invoke(t290481, NM(171), SITE(196582), t290482, uint32_t(4)); }); });
return undefined;
}
// play 184429
Value w22146(const Call& c) { (void)c;   const Value d_118795 = c.fn->held_()[0];  Value c2_118796 = c[0]; 
return f6694(c2_118796, d_118795);
}
// hourOf2 184639
Value w22169(const Call& c) { (void)c;     Value e_118869 = c[0]; 
Value k_118870 = get(e_118869, NM(602), SITE(196744));
return (truthy(k_118870) ? Value(Jmod(num(({ Value t290705 = get(k_118870, NM(140), SITE(196745)); add(t290705, Value(({ Value t290704 = get(k_118870, NM(681), SITE(196746)); (num(t290704) * (truthy(get(e_118869, NM(1168), SITE(196750))) ? (Jmax(0.0, (num(get(e_118869, NM(15), SITE(196747))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_118869, NM(2089), SITE(196748)), SITE(196749))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// hen 184891
Value w22213(const Call& c) { Globals& G = *now_; (void)c;     Value p_118950 = c[0]; Value a2_118951 = c[1]; Value b_118952 = c[2]; Value o_118953 = c[3]; 
return ({ const Value t291030[] = {p_118950, a2_118951, b_118952, Value(function(w22214, "", 2, {o_118953}, 2))}; call(G.px2_6402, undefined, t291030, uint32_t(4)); });
}
// tyre3 184934
Value f22227(double a2_119021, double r4_119022, double n3_119023, Value p_119016, Value cream_119019, Value red_119018, Value o_119017) { Globals& G = *now_; 
(void)({ const Value t291115 = p_119016; ({ const Value t291116[] = {Value(a2_119021), Value(r4_119022), Value(r4_119022), TX(6076)}; invoke(t291115, NM(171), SITE(197068), t291116, uint32_t(4)); }); });
(void)({ const Value t291117 = p_119016; ({ const Value t291118[] = {Value(a2_119021), Value(r4_119022), Value((r4_119022 * 0.62)), cream_119019}; invoke(t291117, NM(171), SITE(197069), t291118, uint32_t(4)); }); });
(void)({ const Value t291119 = p_119016; ({ const Value t291120[] = {Value(a2_119021), Value(r4_119022), Value((r4_119022 * 0.5)), TX(17423), Value(0.0)}; invoke(t291119, NM(171), SITE(197070), t291120, uint32_t(5)); }); });
(void)({ const Value t291121 = p_119016; ({ const Value t291122[] = {Value(a2_119021), Value(r4_119022), Value((r4_119022 * 0.2)), red_119018}; invoke(t291121, NM(171), SITE(197071), t291122, uint32_t(4)); }); });
if (!truthy(get(o_119017, NM(424), SITE(197072)))) {
{ double i_119024 = 0.0;
for (; (i_119024 < n3_119023); (i_119024 = (i_119024 + 1.0))) {
{
double e_119025 = ({ double t291124 = (i_119024 / n3_119023); (t291124 * num(G.TAU83_6390)); });
(void)({ const Value t291125 = p_119016; ({ const Value t291126[] = {listed({listed({Value((a2_119021 + ((std::cos(e_119025) * r4_119022) * 0.84))), Value((r4_119022 + ((std::sin(e_119025) * r4_119022) * 0.84)))}), listed({Value((a2_119021 + ((std::cos((e_119025 + 0.12)) * r4_119022) * 0.99))), Value((r4_119022 + ((std::sin((e_119025 + 0.12)) * r4_119022) * 0.99)))})}), TX(17424), Value((r4_119022 * 0.07))}; invoke(t291125, NM(117), SITE(197073), t291126, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// live 184985
Value w22231(const Call& c) { (void)c;      
return undefined;
}
// last2 186628
Value w22437(const Call& c) { (void)c;     Value l_119970 = c[0]; Value t_119971 = c[1]; 
Value q2_119972 = element(l_119970, 0.0);
for (Walk t293557(l_119970); t293557.next();) { Value e_119973 = t293557.now();
if (less(element(e_119973, 0.0), t_119971, 2)) {
(void)(q2_119972 = e_119973);
}
}
return q2_119972;
}
// function 186661
Value w22443(const Call& c) { (void)c;     Value a2_119981 = c[0]; Value b_119982 = c[1]; 
return Value(({ Value t293595 = element(a2_119981, 0.0); (num(t293595) - num(element(b_119982, 0.0))); }));
}
// function 186956
Value w22486(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120131 = num(c.fn->held_()[0]); const double H7_120132 = num(c.fn->held_()[1]); const double r4_120133 = num(c.fn->held_()[2]); const Value q2_120123 = c.fn->held_()[3]; const Value tip2_120130 = c.fn->held_()[4]; const Value arm3_120124 = c.fn->held_()[5];  Value p3_120137 = c[0]; 
(void)({ const Value t294064 = p3_120137; ({ const Value t294065[] = {Value(W9_120131), Value(0.0), Value(function(w22487, "", 1, {Value(W9_120131), Value(H7_120132), Value(r4_120133), q2_120123, tip2_120130, arm3_120124, self}, 2)), Value((((-num(tip2_120130)) * M_PI) / 2.0))}; invoke(t294064, NM(664), SITE(199257), t294065, uint32_t(4)); }); });
return undefined;
}
// function 187740
Value w22583(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120600 = c[0]; 
(void)({ const Value t295184 = p3_120600; ({ const Value t295185[] = {Value(0.0), Value(0.07), Value(0.065), TX(17375), G.INK21_6520}; invoke(t295184, NM(171), SITE(199854), t295185, uint32_t(5)); }); });
(void)({ const Value t295186 = p3_120600; ({ const Value t295187[] = {Value(0.0), Value(0.07), Value(0.05), TX(4700), Value(0.0)}; invoke(t295186, NM(171), SITE(199855), t295187, uint32_t(5)); }); });
(void)({ const Value t295188 = p3_120600; ({ const Value t295189[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17912)}; invoke(t295188, NM(61), SITE(199856), t295189, uint32_t(5)); }); });
(void)({ const Value t295190 = p3_120600; ({ const Value t295191[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK21_6520, Value(0.008)}; invoke(t295190, NM(117), SITE(199857), t295191, uint32_t(3)); }); });
return undefined;
}
// live 187908
Value w22615(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120662 = c.fn->held_()[0];  Value p_120666 = c[0]; Value t_120667 = c[1]; 
double h4_120668 = (num(({ const Value t295337[] = {get(q2_120662, NM(1062), SITE(199922))}; call(G.long3_6532, undefined, t295337, uint32_t(1)); })) / 2.0); double a2_120669 = (3.3 + h4_120668); double l_120670 = ((a2_120669 - h4_120668) - 0.55); double r4_120671 = ((a2_120669 + h4_120668) + 0.5); bool back6_120672 = (less(t_120667, Value(2.7), 1) && less(t_120667, Value(4.9), 0));

if (less(t_120667, Value(2.7), 0)) {
{
(void)({ const Value t295338[] = {p_120666, get(q2_120662, NM(1062), SITE(199923)), Value(a2_120669)}; call(G.auto_6534, undefined, t295338, uint32_t(3)); });
(void)f22616(back6_120672, p_120666, t_120667, r4_120671, l_120670);
}
} else {
if (back6_120672) {
{
(void)f22616(back6_120672, p_120666, t_120667, r4_120671, l_120670);
(void)({ const Value t295339[] = {p_120666, get(q2_120662, NM(1062), SITE(199924)), Value(a2_120669)}; call(G.auto_6534, undefined, t295339, uint32_t(3)); });
}
} else {
{
(void)({ const Value t295340[] = {p_120666, get(q2_120662, NM(1062), SITE(199925)), Value(a2_120669)}; call(G.auto_6534, undefined, t295340, uint32_t(3)); });
Value u_120675 = ({ const Value t295341[] = {t_120667, Value(6.2), Value(7.0)}; call(G.st5_6477, undefined, t295341, uint32_t(3)); });
(void)({ const Value t295342[] = {p_120666, Value(l_120670), TX(4879), ({ Obj* t295343 = object(4); t295343->put(NM(174), t_120667); t295343->put(NM(370), Value(1.0)); t295343->put(NM(361), TX(1209)); copyInto(t295343, (truthy(u_120675) ? made(SHAPE(1039), {made(SHAPE(1721), {listed({Value((0.1 + (0.24 * num(u_120675)))), Value(((-0.42) + (0.24 * num(u_120675))))}), listed({Value((0.2 * num(u_120675))), Value(((-0.42) + (0.16 * num(u_120675))))}), Value((less(u_120675, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t295343}; })}; call(G.man2_6530, undefined, t295342, uint32_t(4)); });
if (less(u_120675, Value(0.3), 1)) {
(void)({ const Value t295344 = p_120666; ({ const Value t295345[] = {Value(((l_120670 + 0.1) + (0.24 * num(u_120675)))), Value(((1.42 - 0.42) + (0.24 * num(u_120675)))), Value(function(w22618, "", 1, {}, 2))}; invoke(t295344, NM(664), SITE(199926), t295345, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t295346[] = {p_120666, Value(Jmin(9.7, (r4_120671 + 1.1))), TX(3154), made(SHAPE(3091), {add(t_120667, Value(3.0)), Value((-1.0)), TX(1396)})}; call(G.man2_6530, undefined, t295346, uint32_t(4)); });
return undefined;
}
// at19 188774
Value w22763(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121059 = c.fn->held_()[0];  Value f3_121061 = c[0]; 
return ({ const Value t296477 = p_121059; ({ const Value t296478[] = {Value(0.0), get(self, NM(368), SITE(200447)), f3_121061}; invoke(t296477, NM(81), SITE(200448), t296478, uint32_t(3)); }); });
}
// clockface 189159
Value w22790(const Call& c) { Globals& G = *now_; (void)c;     Value p_121188 = c[0]; Value a2_121189 = c[1]; Value b_121190 = c[2]; Value r4_121191 = c[3]; Value hr_121192 = c[4]; Value mn_121193 = c[5]; Value t296671 = c[6]; if (t296671.undef()) t296671 = Value(object()); Value o_121194 = t296671; 
(void)({ const Value t296672 = p_121188; ({ const Value t296673[] = {a2_121189, b_121190, r4_121191, ({ const Value t296674 = get(o_121194, NM(68), SITE(200537)); truthy(t296674) ? t296674 : TX(5932); })}; invoke(t296672, NM(171), SITE(200538), t296673, uint32_t(4)); }); });
(void)({ const Value t296675 = p_121188; ({ const Value t296676[] = {a2_121189, b_121190, Value((num(r4_121191) * 0.87)), TX(18118)}; invoke(t296675, NM(171), SITE(200539), t296676, uint32_t(4)); }); });
{ double i_121196 = 0.0;
for (; (i_121196 < 12.0); (i_121196 = (i_121196 + 1.0))) {
{
double q2_121197 = (({ double t296678 = i_121196; (t296678 * num(G.TAU88_6574)); }) / 12.0); double u_121198 = (truthy(Jmod(i_121196, 3.0)) ? 0.74 : 0.66);
(void)({ const Value t296679 = p_121188; ({ const Value t296680[] = {listed({listed({add(a2_121189, Value(((num(({ const Value t296681[] = {Value(q2_121197)}; call(G.sin12_6578, undefined, t296681, uint32_t(1)); })) * num(r4_121191)) * u_121198))), add(b_121190, Value(((num(({ const Value t296682[] = {Value(q2_121197)}; call(G.cos11_6579, undefined, t296682, uint32_t(1)); })) * num(r4_121191)) * u_121198)))}), listed({add(a2_121189, Value(((num(({ const Value t296683[] = {Value(q2_121197)}; call(G.sin12_6578, undefined, t296683, uint32_t(1)); })) * num(r4_121191)) * 0.8))), add(b_121190, Value(((num(({ const Value t296684[] = {Value(q2_121197)}; call(G.cos11_6579, undefined, t296684, uint32_t(1)); })) * num(r4_121191)) * 0.8)))})}), TX(17864), Value((truthy(Jmod(i_121196, 3.0)) ? (num(r4_121191) * 0.025) : (num(r4_121191) * 0.05)))}; invoke(t296679, NM(117), SITE(200540), t296680, uint32_t(3)); }); });
}
} }

(void)({ double t296687 = (({ double t296686 = ({ double t296685 = Jmod(num(hr_121192), 12.0); (t296685 + (num(mn_121193) / 60.0)); }); (t296686 * num(G.TAU88_6574)); }) / 12.0); f22791(t296687, 0.44, (num(r4_121191) * 0.085), undefined, p_121188, a2_121189, r4_121191, b_121190); });
(void)({ double t296688 = ((num(mn_121193) * num(G.TAU88_6574)) / 60.0); f22791(t296688, 0.66, (num(r4_121191) * 0.06), undefined, p_121188, a2_121189, r4_121191, b_121190); });
if (({ Value t296689 = get(o_121194, NM(141), SITE(200541)); !equal(t296689, ({ 0.0; undefined; })); })) {
(void)({ double t296691 = (({ double t296690 = std::floor(num(get(o_121194, NM(141), SITE(200542)))); (t296690 * num(G.TAU88_6574)); }) / 60.0); f22791(t296691, 0.7, (num(r4_121191) * 0.02), TX(17415), p_121188, a2_121189, r4_121191, b_121190); });
}
(void)({ const Value t296692 = p_121188; ({ const Value t296693[] = {a2_121189, b_121190, Value((num(r4_121191) * 0.05)), TX(17415), Value(0.0)}; invoke(t296692, NM(171), SITE(200543), t296693, uint32_t(5)); }); });
return undefined;
}
// function 189558
Value w22861(const Call& c) { (void)c;   const Value q2_121403 = c.fn->held_()[0];  Value p3_121414 = c[0]; 
return ({ const Value t297274 = p3_121414; ({ const Value t297275[] = {({ const Value t297279 = ({ Value t297277; t297277 = ({ const Value t297278 = get(q2_121403, NM(1062), SITE(200835)); if (t297278.none()) goto L297276; get(t297278, NM(495), SITE(200836)); }); L297276: t297277; }); !t297279.none() ? t297279 : Value(9.0); }), Value((-0.055)), Value(0.0), Value(0.045), made(SHAPE(984), {({ const Value t297283 = ({ Value t297281; t297281 = ({ const Value t297282 = get(q2_121403, NM(1062), SITE(200837)); if (t297282.none()) goto L297280; get(t297282, NM(1223), SITE(200838)); }); L297280: t297281; }); !t297283.none() ? t297283 : Value(0.0); }), Value(2.0)})}; invoke(t297274, NM(1137), SITE(200839), t297275, uint32_t(5)); }); });
}
// function 189572
Value w22865(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121422 = c[0]; 
{ double i_121423 = 0.0;
for (; (i_121423 < 30.0); (i_121423 = (i_121423 + 1.0))) {
{
(void)({ const Value t297322 = p2_121422; ({ const Value t297323[] = {listed({listed({Value((i_121423 * 0.075)), Value(0.025)}), listed({Value(((i_121423 * 0.075) + 0.055)), Value(0.025)})}), TX(4353), Value(0.009)}; invoke(t297322, NM(570), SITE(200853), t297323, uint32_t(3)); }); });
(void)({ const Value t297324 = p2_121422; ({ const Value t297325[] = {Value(((i_121423 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1840), Value(0.005)}; invoke(t297324, NM(171), SITE(200854), t297325, uint32_t(6)); }); });
}
} }
for (Walk t297326(listed({Value(0.42), Value(1.17), Value(1.92)})); t297326.next();) { Value x_121424 = t297326.now();
(void)({ const Value t297327 = p2_121422; ({ const Value t297328[] = {listed({listed({x_121424, Value(0.02)}), listed({add(x_121424, Value(0.03)), Value((-0.03))}), listed({x_121424, Value((-0.045))}), listed({Value((num(x_121424) - 0.03)), Value((-0.03))})}), TX(18153), G.INK22_6575, Value(0.002)}; invoke(t297327, NM(124), SITE(200855), t297328, uint32_t(4)); }); });
}
return undefined;
}
// martas 189712
Value w22892(const Call& c) { (void)c;      
return made(SHAPE(1197), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4708), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(18168), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w22893, "back", 3, {}, 2)), Value(function(w22895, "live", 3, {}, 2))});
}
// over 190630
Value w23050(const Call& c) { (void)c;     Value p_121923 = c[0]; 
return ({ const Value t298768 = p_121923; ({ const Value t298769[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t298768, NM(524), SITE(201484), t298769, uint32_t(5)); }); });
}
// live 191151
Value w23163(const Call& c) { Globals& G = *now_; (void)c;     Value p_122273 = c[0]; Value t_122274 = c[1]; Value q3_122275 = c[2]; 
Value e_122276 = ({ Value t299582; t299582 = ({ const Value t299585 = ({ const Value t299584 = ({ const Value t299583 = get(q3_122275, NM(267), SITE(201867)); if (t299583.none()) goto L299581; get(t299583, NM(103), SITE(201868)); }); if (t299584.none()) goto L299581; get(t299584, NM(2197), SITE(201869)); }); if (t299585.none()) goto L299581; get(t299585, NM(101), SITE(201870)); }); L299581: t299582; }); bool car3_122277 = (!equal(e_122276, TX(3237)) && !equal(e_122276, TX(2593)));
(void)({ double t299591 = (num(({ const Value t299586[] = {q3_122275, Value(1.25)}; call(G.pit2_6623, undefined, t299586, uint32_t(2)); })) - (car3_122277 ? 0.08 : 0.02)); f6771(p_122273, TX(2650), 0.62, Value(t299591), 1.25, made(SHAPE(3208), {t_122274, TX(1375), listed({Value(0.22), Value((-0.34))}), Value(function(w23164, "what", 2, {}, 2)), ({ const Value t299587 = q3_122275; ({ const Value t299588[] = {TX(2650), t_122274}; invoke(t299587, NM(2503), SITE(201871), t299588, uint32_t(2)); }); }), TX(4957), Value((truthy(get(q3_122275, NM(1128), SITE(201872))) ? 1.2 : 0.6)), (truthy(({ const Value t299590 = get(q3_122275, NM(1128), SITE(201873)); !truthy(t299590) ? t299590 : Value(less(({ const Value t299589[] = {q3_122275, t_122274}; call(G.now3_6625, undefined, t299589, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4937) : TX(2)), Value((truthy(get(q3_122275, NM(1128), SITE(201874))) ? (-0.08) : 0.0))})); });
(void)({ const Value t299592[] = {p_122273, t_122274, Value(1.0), Value((num(({ const Value t299593[] = {q3_122275, Value(1.25)}; call(G.pit2_6623, undefined, t299593, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_6538, undefined, t299592, uint32_t(5)); });
if (car3_122277) {
{
(void)({ const Value t299594 = p_122273; ({ const Value t299595[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_122275, NM(542), SITE(201875))) * 0.15)), TX(18517), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t299594, NM(61), SITE(201876), t299595, uint32_t(8)); }); });
(void)({ const Value t299596 = p_122273; ({ const Value t299597[] = {Value((-0.1)), Value(((num(get(q3_122275, NM(542), SITE(201877))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4785), Value(0.0)}; invoke(t299596, NM(61), SITE(201878), t299597, uint32_t(6)); }); });
(void)({ const Value t299598 = p_122273; ({ const Value t299599[] = {Value((-0.1)), Value((num(get(q3_122275, NM(542), SITE(201879))) - 0.05)), Value(2.0), Value(0.2), TX(18517), G.INK22_6575, Value(0.0), Value(0.004)}; invoke(t299598, NM(61), SITE(201880), t299599, uint32_t(8)); }); });
}
}
return undefined;
}
// heard 191472
Value w23210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_122421 = c[0]; 
Value h4_122422 = get(self, NM(140), SITE(202283));
(void)({ Value t300041; t300041 = ({ const Value t300042 = get(get(self, NM(3851), SITE(202284)), NM(2385), SITE(202285)); if (t300042.none()) goto L300040; ({ const Value t300043[] = {q2_122421}; invoke(t300042, NM(159), SITE(202286), t300043, uint32_t(1)); }); }); L300040: t300041; });
return glue({TX(18631), ({ const Value t300044[] = {get(q2_122421, NM(2222), SITE(202287))}; call(h4_122422, undefined, t300044, uint32_t(1)); }), TX(2964), ({ const Value t300047 = ({ const Value t300045 = get(q2_122421, NM(210), SITE(202288)); ({ const Value t300046[] = {Value(function(w23211, "", 1, {h4_122422}, 2))}; invoke(t300045, NM(16), SITE(202289), t300046, uint32_t(1)); }); }); ({ const Value t300048[] = {TX(2)}; invoke(t300047, NM(17), SITE(202290), t300048, uint32_t(1)); }); }), TX(2848)});
}
// frame 192931
Value w23468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_123128 = c[0]; 
if (truthy(get(get(self, NM(605), SITE(204015)), NM(1158), SITE(204016)))) {
return undefined;
}
if (truthy(get(get(self, NM(767), SITE(204017)), NM(220), SITE(204018)))) {
(void)({ const Value t302158 = get(self, NM(767), SITE(204019)); ({ const Value t302159[] = {dt_123128}; invoke(t302158, NM(386), SITE(204020), t302159, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2236), SITE(204021)), NM(220), SITE(204022)))) {
(void)({ const Value t302160 = get(self, NM(2236), SITE(204023)); ({ const Value t302161[] = {dt_123128}; invoke(t302160, NM(386), SITE(204024), t302161, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(103), SITE(204025)))) {
(void)({ const Value t302162 = get(self, NM(4460), SITE(204026)); ({ const Value t302163[] = {dt_123128}; invoke(t302162, NM(386), SITE(204027), t302163, uint32_t(1)); }); });
} else {
{
(void)({ const Value t302164 = get(self, NM(1898), SITE(204028)); ({ const Value t302165[] = {dt_123128}; invoke(t302164, NM(386), SITE(204029), t302165, uint32_t(1)); }); });
(void)({ const Value t302166 = get(self, NM(101), SITE(204030)); ({ const Value t302167[] = {dt_123128}; invoke(t302166, NM(386), SITE(204031), t302167, uint32_t(1)); }); });
if (truthy(({ const Value t302168 = get(get(self, NM(1898), SITE(204032)), NM(1132), SITE(204033)); !truthy(t302168) ? t302168 : get(get(get(self, NM(1898), SITE(204034)), NM(476), SITE(204035)), NM(2016), SITE(204036)); }))) {
(void)({ const Value t302169 = get(self, NM(219), SITE(204037)); invoke(t302169, NM(761), SITE(204038), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t302170 = get(self, NM(219), SITE(204039)); ({ const Value t302171[] = {dt_123128}; invoke(t302170, NM(386), SITE(204040), t302171, uint32_t(1)); }); });
}
(void)({ const Value t302172 = get(self, NM(1820), SITE(204041)); ({ const Value t302173[] = {dt_123128}; invoke(t302172, NM(386), SITE(204042), t302173, uint32_t(1)); }); });
(void)({ const Value t302174 = get(self, NM(2236), SITE(204043)); ({ const Value t302175[] = {dt_123128}; invoke(t302174, NM(386), SITE(204044), t302175, uint32_t(1)); }); });
(void)({ const Value t302176 = get(self, NM(636), SITE(204045)); ({ const Value t302177[] = {dt_123128}; invoke(t302176, NM(386), SITE(204046), t302177, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 193192
Value w23606(const Call& c) { (void)c;     Value a2_123437 = c[0]; Value b_123438 = c[1]; 
return Value(({ const double t303143 = ({ bool t303141 = !!truthy(get(a2_123437, NM(442), SITE(205019))); (double(t303141) - double(!!truthy(get(b_123438, NM(442), SITE(205020))))); }); truthy(t303143) ? t303143 : ({ bool t303142 = equal(element(get(b_123438, NM(1131), SITE(205021)), 0.0), TX(3139)); (double(t303142) - double(equal(element(get(a2_123437, NM(1131), SITE(205022)), 0.0), TX(3139)))); }); }));
}
// function 193320
Value w23641(const Call& c) { Globals& G = *now_; (void)c;     Value c2_123496 = c[0]; 
return ({ const Value t303390 = ({ const Value t303389 = ({ const Value t303388 = ({ Value t303387 = G.cars5_6741; element(t303387, get(c2_123496, NM(495), SITE(205235))); }); !truthy(t303388) ? t303388 : Value(less(get(c2_123496, NM(495), SITE(205236)), Value((-10.0)), 0)); }); !truthy(t303389) ? t303389 : Value(!truthy(get(c2_123496, NM(2146), SITE(205237)))); }); !truthy(t303390) ? t303390 : Value(!truthy(get(c2_123496, NM(2133), SITE(205238)))); });
}
// showName 195225
Value w23855(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t304739 = get(G.body2_6737, NM(18), SITE(206559)); ({ const Value t304740[] = {TX(14091)}; invoke(t304739, NM(307), SITE(206560), t304740, uint32_t(1)); }); });
(void)({ const Value t304741[] = {G.namedT_6980}; call(global(NM(1327), SITE(206561)), undefined, t304741, uint32_t(1)); });
(void)(G.namedT_6980 = ({ const Value t304742[] = {Value(function(w23856, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(223), SITE(206562)), undefined, t304742, uint32_t(2)); }));
return undefined;
}
// function 195298
Value w23873(const Call& c) { Globals& G = *now_; (void)c;     Value a2_123780 = c[0]; const Value t304823 = listOf(c[1]); Value t_123781 = element(t304823, 1.0); 
return add(add(a2_123780, ({ const Value t304824[] = {Value(toStr(t_123781))}; call(G.widthOf_4790, undefined, t304824, uint32_t(1)); })), Value(23.0));
}
// function 195504
Value w23970(const Call& c) { (void)c;     Value k_123943 = c[0]; 
return Value((!equal(k_123943, TX(14309)) && !equal(k_123943, TX(14675))));
}
// key 196081
Value w24049(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305972 = ({ const Value t305971 = get(G.pad2_7151, NM(220), SITE(207580)); !truthy(t305971) ? t305971 : ({ const Value t305969 = G.pad2_7151; ({ const Value t305970[] = {get(get(G.pad2_7151, NM(16), SITE(207581)), NM(710), SITE(207582))}; invoke(t305969, NM(91), SITE(207583), t305970, uint32_t(1)); }); }); }); truthy(t305972) ? t305972 : TX(5332); });
}
// function 196206
Value w24091(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_124044 = c.fn->held_()[0];  Value c2_124045 = c[0]; 
return Value(({ Value t306075 = get(c2_124045, NM(104), SITE(207680)); equal(t306075, get(element(G.LANDS2_4129, n3_124044), NM(80), SITE(207681))); }));
}
// nextCourse 196421
Value w24111(const Call& c) { Globals& G = *now_; (void)c;     Value id_124078 = c[0]; 
Value i_124079 = ({ const Value t306179 = G.COURSES_5284; ({ const Value t306180[] = {Value(function(w24112, "", 1, {id_124078}, 2))}; invoke(t306179, NM(711), SITE(207789), t306180, uint32_t(1)); }); }); Value l_124080 = ({ const Value t306181 = G.COURSES_5284; ({ const Value t306182[] = {Value(function(w24113, "", 1, {i_124079}, 2))}; invoke(t306181, NM(70), SITE(207790), t306182, uint32_t(1)); }); });
return ({ const Value t306187 = element(l_124080, add(({ const Value t306183 = l_124080; ({ const Value t306184[] = {Value(function(w24114, "", 1, {id_124078}, 2))}; invoke(t306183, NM(711), SITE(207791), t306184, uint32_t(1)); }); }), Value(1.0))); truthy(t306187) ? t306187 : ({ const Value t306185 = G.COURSES_5284; ({ const Value t306186[] = {Value(function(w24115, "", 1, {i_124079}, 2))}; invoke(t306185, NM(208), SITE(207792), t306186, uint32_t(1)); }); }); });
}
// function 196725
Value w24203(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t306567 = !equal(get(G.S43_6763, NM(1221), SITE(208046)), TX(52)); !t306567 ? Value(t306567) : call(G.togDemo_6972, undefined, nullptr, uint32_t(0)); });
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)f79, "loads.js:58 sh4"},
{(const void*)w121, "traffic.js:350 function"},
{(const void*)f142, "traffic.js:587 suited"},
{(const void*)f191, "bones.js:30 tube2"},
{(const void*)f278, "carart.js:1448 at19"},
{(const void*)f353, "carart.js:1631 wheels2"},
{(const void*)f406, "townfolk.js:66 poly2"},
{(const void*)w447, "mould.js:22 function"},
{(const void*)w490, "germanykit.js:17 dim"},
{(const void*)w550, "germanyview.js:113 function"},
{(const void*)f619, "window.js:20 box11"},
{(const void*)f669, "road.js:18 road"},
{(const void*)f734, "road.js:168 set8"},
{(const void*)f793, "road.js:192 put7"},
{(const void*)w868, "roadcars.js:121 function"},
{(const void*)f941, "figure.js:156 alone"},
{(const void*)w959, "figure.js:175 function"},
{(const void*)w1011, "figure.js:211 bigball"},
{(const void*)w1157, "nature.js:22 function"},
{(const void*)w1239, "roadstop.js:35 rect"},
{(const void*)f1269, "restplace.js:23 at19"},
{(const void*)w1430, "stationlocal.js:120 guest"},
{(const void*)w1468, "stationlocal.js:134 function"},
{(const void*)w1503, "stationlocal.js:161 function"},
{(const void*)w1513, "stationlocal.js:163 function"},
{(const void*)g1514, "stationlocal.js:164 function"}, {(const void*)w1514, "stationlocal.js:164 function"},
{(const void*)g1551, "stationwild.js:22 function"}, {(const void*)w1551, "stationwild.js:22 function"},
{(const void*)w1568, "stationwild.js:30 function"},
{(const void*)g1570, "stationwild.js:31 function"}, {(const void*)w1570, "stationwild.js:31 function"},
{(const void*)g1604, "stationwild.js:48 function"}, {(const void*)w1604, "stationwild.js:48 function"},
{(const void*)g1610, "stationwild.js:53 function"}, {(const void*)w1610, "stationwild.js:53 function"},
{(const void*)w1621, "stationwild.js:55 function"},
{(const void*)w1665, "stationwild.js:65 function"},
{(const void*)w1697, "stationrest.js:54 function"},
{(const void*)g1712, "stationrest.js:60 function"}, {(const void*)w1712, "stationrest.js:60 function"},
{(const void*)w1810, "stationplays.js:42 function"},
{(const void*)g1875, "stationmoon.js:33 function"}, {(const void*)w1875, "stationmoon.js:33 function"},
{(const void*)w1999, "clouds.js:271 function"},
{(const void*)f2095, "groundwork.js:8 groundwork"},
{(const void*)w2137, "roadpaint.js:43 function"},
{(const void*)w2241, "light.js:140 function"},
{(const void*)f2249, "lightview.js:16 sunLines"},
{(const void*)f2254, "lightview.js:32 tailGlow"},
{(const void*)f2268, "roadview.js:260 cirrus"},
{(const void*)f2320, "roadview.js:419 p"},
{(const void*)f2355, "roadview.js:489 strip6"},
{(const void*)w2389, "roadview.js:555 function"},
{(const void*)f2459, "roadview.js:670 face7"},
{(const void*)f2620, "roadview.js:308 under_"},
{(const void*)w2634, "roadview.js:320 function"},
{(const void*)w2655, "roadview.js:344 function"},
{(const void*)w2694, "roadview.js:914 function"},
{(const void*)w2756, "tow.js:10 function"},
{(const void*)w2939, "nevadacity.js:133 function"},
{(const void*)f2947, "nevadacity.js:154 r4"}, {(const void*)w2947, "nevadacity.js:154 r4"},
{(const void*)f2998, "africaview.js:86 shop"},
{(const void*)f3119, "asiaview.js:182 r4"},
{(const void*)w3154, "asiaplaces.js:31 function"},
{(const void*)f3165, "asiaplaces.js:55 ranks"},
{(const void*)w3304, "floridaview.js:322 function"},
{(const void*)w3393, "moonlock.js:80 function"},
{(const void*)w3463, "mooncity.js:97 function"},
{(const void*)f3535, "mooncity.js:175 water4"},
{(const void*)w3598, "mooncity.js:247 PX"},
{(const void*)f3680, "mooncars.js:27 extra"},
{(const void*)f3700, "dreamview.js:33 e"},
{(const void*)f3769, "japankit.js:164 dice5"},
{(const void*)f3850, "japantokyo.js:144 cornershrine"},
{(const void*)f3885, "japantokyo.js:201 traincar"},
{(const void*)f3931, "japantowns.js:32 r4"},
{(const void*)f4177, "earth.js:98 shore5"},
{(const void*)f4188, "earth.js:115 rows6"},
{(const void*)w4234, "gorge.js:75 function"},
{(const void*)w4291, "sown.js:49 function"},
{(const void*)f4364, "portal.js:11 hill"},
{(const void*)f4387, "borewall.js:7 at19"},
{(const void*)f4422, "fans.js:29 fan"},
{(const void*)w4471, "sites.js:329 function"},
{(const void*)w4494, "mend.js:12 look"},
{(const void*)w4564, "stop.js:87 function"},
{(const void*)w4632, "form3.js:151 hull32"},
{(const void*)w4642, "form3.js:158 function"},
{(const void*)f4687, "form3.js:172 root"},
{(const void*)f4693, "form3.js:174 flat12"},
{(const void*)w4765, "houses.js:52 function"},
{(const void*)w4767, "houses.js:56 function"},
{(const void*)w4875, "meet.js:103 function"},
{(const void*)f4876, "meet.js:109 clocks"}, {(const void*)w4876, "meet.js:109 clocks"},
{(const void*)f4911, "gate.js:40 t"},
{(const void*)f4969, "cliffs.js:17 leaf4"},
{(const void*)w4978, "wetland.js:24 function"},
{(const void*)w5101, "solid.js:49 function"},
{(const void*)f5124, "solid.js:68 prof"},
{(const void*)f5157, "solid.js:81 sheetOf3"},
{(const void*)w5164, "solid.js:81 function"},
{(const void*)f5282, "rows.js:8 even"},
{(const void*)w5301, "gl.js:340 lens3"},
{(const void*)w5518, "board.js:140 function"},
{(const void*)f5568, "builder.js:90 put8"},
{(const void*)w5577, "builder.js:111 function"},
{(const void*)w5739, "careerroad.js:57 function"},
{(const void*)w5760, "career.js:75 function"},
{(const void*)w5850, "career.js:508 function"},
{(const void*)w5874, "career.js:701 function"},
{(const void*)w5973, "career.js:929 function"},
{(const void*)w6041, "shoprudy.js:31 function"},
{(const void*)w6042, "shoprudy.js:32 function"},
{(const void*)w6125, "shopunder.js:33 function"},
{(const void*)w6134, "shopunder.js:39 function"},
{(const void*)w6170, "shopollie.js:69 function"},
{(const void*)f6233, "shopdrive.js:34 wall6"},
{(const void*)f6282, "shophome.js:53 sh4"}, {(const void*)w6282, "shophome.js:53 sh4"},
{(const void*)w6284, "shophome.js:55 function"},
{(const void*)w6294, "shophome.js:57 function"},
{(const void*)w6331, "shophome.js:110 function"},
{(const void*)w6368, "shopshed.js:130 function"},
{(const void*)w6400, "shopshed.js:184 view"},
{(const void*)f6404, "shopshed.js:189 folds2"}, {(const void*)w6404, "shopshed.js:189 folds2"},
{(const void*)w6478, "shopshed.js:263 function"},
{(const void*)w6555, "shopacts.js:23 function"},
{(const void*)w6675, "shopdeal.js:27 function"},
{(const void*)w6680, "shopdeal.js:66 at"},
{(const void*)f6721, "shopbig.js:23 dx"},
{(const void*)w6747, "shopbig.js:54 function"},
{(const void*)f6782, "storynear.js:89 crease"},
{(const void*)f6811, "main.js:38 moveTo"},
{(const void*)f6834, "main.js:124 rivalNow"},
{(const void*)w6848, "main.js:225 function"},
{(const void*)f6871, "main.js:539 fuelOn"},
{(const void*)w7042, "draw.js:214 footing"},
{(const void*)w7095, "draw.js:289 draw"},
{(const void*)w7106, "draw.js:299 wear"},
{(const void*)w7121, "draw.js:324 function"},
{(const void*)w7176, "dials2.js:48 live"},
{(const void*)w7252, "dials2.js:257 max"},
{(const void*)w7329, "dials2.js:432 back"},
{(const void*)w7346, "swaps.js:420 function"},
{(const void*)w7389, "dials.js:87 steel"},
{(const void*)w7404, "dials.js:117 function"},
{(const void*)f7505, "dials.js:317 rnd5"},
{(const void*)w7510, "dials.js:327 back"},
{(const void*)w7697, "clocks.js:71 on"},
{(const void*)w7733, "clocks.js:217 small"},
{(const void*)w7806, "report.js:16 function"},
{(const void*)w7927, "motion.js:107 fields"},
{(const void*)w8079, "traffic.js:15 function"},
{(const void*)w8088, "traffic.js:36 below"},
{(const void*)w8163, "traffic.js:216 lid"},
{(const void*)w8255, "traffic.js:367 back"},
{(const void*)w8342, "traffic.js:516 lid"},
{(const void*)w8376, "traffic.js:592 first"},
{(const void*)w8405, "traffic.js:634 face"},
{(const void*)w8425, "traffic.js:655 nose"},
{(const void*)w8454, "eight.js:13 m"},
{(const void*)w8504, "eight.js:508 draw"},
{(const void*)w8508, "eight.js:561 bonnet"},
{(const void*)w8631, "carart.js:1373 make2"},
{(const void*)w8648, "carart.js:1469 headOf"},
{(const void*)w8661, "carart.js:1482 function"},
{(const void*)w8715, "young.js:20 pane2"},
{(const void*)w8770, "young.js:530 bonnet"},
{(const void*)w8950, "icons.js:271 front"},
{(const void*)w8989, "icons.js:704 dash"},
{(const void*)w9003, "cars3.js:28 horn"},
{(const void*)w9101, "groupc.js:5 function"},
{(const void*)w9132, "hoods.js:13 raise"},
{(const void*)w9251, "room.js:52 ln"},
{(const void*)w9274, "young.js:63 door"},
{(const void*)w9356, "blades.js:36 over"},
{(const void*)w9365, "blades.js:55 paneOf"},
{(const void*)w9424, "form.js:40 rect"},
{(const void*)w9428, "form.js:42 clip"},
{(const void*)w9472, "townside.js:55 lie"},
{(const void*)w9475, "townside.js:59 edge7"},
{(const void*)w9603, "germanyview.js:73 hallig"},
{(const void*)w9619, "germanyview.js:89 function"},
{(const void*)w9756, "pumproofs.js:39 function"},
{(const void*)w9793, "germanystation.js:37 function"},
{(const void*)w9797, "germanystation.js:40 function"},
{(const void*)w9832, "alpsview.js:7 function"},
{(const void*)w9960, "germanysights.js:10 wake2"},
{(const void*)w9964, "germanysights.js:24 gasometer"},
{(const void*)w10228, "europe.js:23 function"},
{(const void*)w10238, "europe.js:56 species"},
{(const void*)w10298, "roadfine.js:47 function"},
{(const void*)w10325, "roadcars.js:67 path"},
{(const void*)w10339, "roadcars.js:86 bags"},
{(const void*)w10346, "roadcars.js:178 pick2"},
{(const void*)w10395, "roadfast.js:14 taken"},
{(const void*)w10712, "traffic.js:173 third"},
{(const void*)f10797, "roadage.js:92 lanes2"},
{(const void*)w10854, "roadage.js:174 function"},
{(const void*)w10861, "figure.js:5 ease3"},
{(const void*)w11001, "fauna.js:49 kind"},
{(const void*)w11024, "wildkin.js:30 ready"},
{(const void*)w11195, "stationkinds.js:57 function"},
{(const void*)f11228, "roadstop.js:48 P15"}, {(const void*)w11228, "roadstop.js:48 P15"},
{(const void*)w11248, "roadstop.js:113 step"},
{(const void*)w11305, "stationlocal.js:8 beastBy"},
{(const void*)g11343, "stationwild.js:7 function"}, {(const void*)w11343, "stationwild.js:7 function"},
{(const void*)w11361, "stationmoonrest.js:10 flight"},
{(const void*)g11443, "stationplays.js:121 function"}, {(const void*)w11443, "stationplays.js:121 function"},
{(const void*)w11478, "stationlife.js:45 function"},
{(const void*)w11540, "stationlife.js:125 constructor"},
{(const void*)f11605, "stationlife.js:201 deep4"},
{(const void*)w11660, "stationlife.js:261 foldtable"},
{(const void*)w11704, "stationlife.js:267 saucer"},
{(const void*)w11750, "roadherd.js:29 step"},
{(const void*)w11793, "shopthings.js:1 caliper"},
{(const void*)w11880, "cloudpaint.js:168 function"},
{(const void*)w11901, "cloudpaint.js:199 rad"},
{(const void*)w11989, "weather.js:196 holes"},
{(const void*)w12042, "wild.js:74 dwarf"},
{(const void*)w12074, "wild.js:131 tick"},
{(const void*)w12175, "shopthings.js:30 e"},
{(const void*)w12208, "shopthings.js:94 boxjack"},
{(const void*)w12258, "shopthings.js:137 drainer"},
{(const void*)w12308, "shopwrecks.js:107 plan"},
{(const void*)w12400, "light.js:10 mixc3"},
{(const void*)w12466, "roadview.js:84 open"},
{(const void*)w12577, "alpssights.js:87 skijump"},
{(const void*)w12650, "alpsland.js:9 crag"},
{(const void*)w12756, "alpslittles.js:49 cowfight"},
{(const void*)w12759, "alpslittles.js:53 carver"},
{(const void*)w12818, "nevadaview.js:12 pen4"},
{(const void*)w12915, "nevadaview.js:254 straight2"},
{(const void*)w12988, "nevadaland.js:6 function"},
{(const void*)w13037, "nevadaland.js:124 function"},
{(const void*)w13084, "nevadacanyon.js:10 ridge3"},
{(const void*)w13101, "nevadathird.js:26 species"},
{(const void*)w13304, "nevadalittles.js:63 redjeeps"},
{(const void*)w13317, "nevadalittles.js:80 function"},
{(const void*)w13335, "nevadalittles.js:101 schoolkids"},
{(const void*)w13507, "africaplants.js:16 thorn"},
{(const void*)w13553, "africaplants.js:35 papyrus"},
{(const void*)w13694, "africaview.js:21 function"},
{(const void*)w13947, "asiaview.js:65 darkbush"},
{(const void*)w13956, "asiaview.js:133 function"},
{(const void*)w14069, "asiaview.js:460 room"},
{(const void*)w14233, "africaplaces.js:138 ropebridge"},
{(const void*)w14236, "africaplaces.js:138 function"},
{(const void*)f14248, "africaplaces.js:150 q2"},
{(const void*)w14261, "africaplaces.js:166 function"},
{(const void*)w14292, "africaplaces.js:205 function"},
{(const void*)w14345, "africa.js:33 dry"},
{(const void*)w14411, "asiabazaar.js:28 helmets"},
{(const void*)w14646, "floridaview.js:247 cabrio"},
{(const void*)w14810, "floridaplaces.js:213 spongeboats"},
{(const void*)w14882, "floridaplaces.js:292 function"},
{(const void*)w14935, "florida.js:33 function"},
{(const void*)w14951, "florida.js:65 function"},
{(const void*)w15393, "dreamview.js:99 c4"},
{(const void*)w15411, "dreamview.js:120 relay"},
{(const void*)w15683, "japanplaces.js:63 oysterrafts"},
{(const void*)w15702, "japanplaces.js:79 function"},
{(const void*)w15721, "japanroad.js:6 solid2"},
{(const void*)w15779, "japanlittles.js:78 mikoshi"},
{(const void*)w15785, "japanlittles.js:81 function"},
{(const void*)w15803, "japanlittles.js:98 potplants"},
{(const void*)w15818, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15941, "track.js:16 grow"},
{(const void*)w15958, "track.js:54 beside"},
{(const void*)w16106, "roofs.js:47 function"},
{(const void*)w16304, "sites.js:131 rail"},
{(const void*)w16340, "sites.js:171 up"},
{(const void*)w16351, "sites.js:200 build"},
{(const void*)w16430, "close.js:7 constructor"},
{(const void*)w16442, "close.js:19 function"},
{(const void*)w16497, "moon.js:51 function"},
{(const void*)w16529, "moon.js:76 function"},
{(const void*)w16536, "moon.js:89 function"},
{(const void*)w16594, "moon.js:133 function"},
{(const void*)w16601, "moon.js:139 function"},
{(const void*)w16630, "moon.js:155 function"},
{(const void*)w16657, "moon.js:161 o"},
{(const void*)w16693, "moon.js:187 far"},
{(const void*)w16788, "houses.js:9 hintOf"},
{(const void*)w16810, "lineup.js:5 clamp12"},
{(const void*)w16828, "loose.js:23 aside3"},
{(const void*)w16893, "scene.js:20 function"},
{(const void*)w16928, "scene.js:73 worn"},
{(const void*)w16935, "scene.js:88 unbridged"},
{(const void*)w17168, "scene.js:360 function"},
{(const void*)w17240, "scene.js:463 want"},
{(const void*)w17403, "maker.js:6 mesh"},
{(const void*)w17487, "herd.js:42 function"},
{(const void*)f17524, "moonview.js:72 quad2"},
{(const void*)w17585, "marks.js:11 beside5"},
{(const void*)w17706, "view.js:69 function"},
{(const void*)w17723, "view.js:80 function"},
{(const void*)w17778, "view.js:201 farSpot"},
{(const void*)w17958, "scene.js:268 constructor"},
{(const void*)w17969, "scene.js:300 event"},
{(const void*)w18101, "crash.js:102 sparks"},
{(const void*)w18124, "ride.js:18 function"},
{(const void*)w18142, "ride.js:53 function"},
{(const void*)w18227, "profile.js:3 all4"},
{(const void*)w18257, "garage.js:20 function"},
{(const void*)w18306, "garage.js:90 refresh"},
{(const void*)w18325, "together.js:10 myCar"},
{(const void*)w18336, "link.js:11 word4"},
{(const void*)w18357, "link.js:58 alone"},
{(const void*)w18432, "eveningroad.js:5 quiet"},
{(const void*)w18499, "evening.js:120 function"},
{(const void*)w18511, "crowd.js:57 awake"},
{(const void*)w18617, "surroundlife.js:15 function"},
{(const void*)w18626, "surroundlife.js:24 function"},
{(const void*)w18893, "surround.js:94 function"},
{(const void*)w18989, "surround.js:186 year"},
{(const void*)w19027, "surround.js:246 dogs"},
{(const void*)w19049, "surround.js:286 function"},
{(const void*)f19121, "station.js:145 dim15"},
{(const void*)w19177, "radio.js:28 constructor"},
{(const void*)w19339, "stage.js:75 function"},
{(const void*)w19432, "venue.js:99 floor"},
{(const void*)f19459, "venue.js:123 lane3"},
{(const void*)w19481, "venue.js:157 function"},
{(const void*)w19559, "roaddock.js:30 pass"},
{(const void*)w19576, "roadaid.js:8 clamp29"},
{(const void*)w19696, "tour.js:51 function"},
{(const void*)w19700, "tour.js:57 function"},
{(const void*)f19764, "tour.js:219 lit8"},
{(const void*)w19872, "hello.js:36 loop2"},
{(const void*)w19889, "hello.js:54 function"},
{(const void*)w19938, "pad.js:59 function"},
{(const void*)w19945, "pad.js:76 letGo"},
{(const void*)w20137, "story.js:194 log"},
{(const void*)w20144, "story.js:211 log"},
{(const void*)w20188, "story.js:278 then"},
{(const void*)w20256, "story.js:391 with"},
{(const void*)w20303, "story.js:483 function"},
{(const void*)w20431, "career.js:247 function"},
{(const void*)w20475, "career.js:322 function"},
{(const void*)w20506, "career.js:418 function"},
{(const void*)w20718, "career.js:653 weekly"},
{(const void*)w20824, "career.js:1009 function"},
{(const void*)w21038, "shoprudy.js:63 function"},
{(const void*)w21151, "shopollie.js:1 HALF"},
{(const void*)w21186, "shopunder.js:9 heightFor"},
{(const void*)w21235, "shopollie.js:87 css10"},
{(const void*)w21273, "shopollie.js:118 lidAt"},
{(const void*)w21284, "shopollie.js:138 side6"},
{(const void*)w21317, "shopollie.js:182 at"},
{(const void*)w21369, "shophome.js:1 still"},
{(const void*)w21644, "shopshed.js:102 wiper"},
{(const void*)w21846, "shoplife.js:52 function"},
{(const void*)w21863, "shoplife.js:57 function"},
{(const void*)w21877, "shopvoice.js:41 function"},
{(const void*)w21891, "shopvoice.js:71 stop"},
{(const void*)w22116, "shopdeal.js:50 function"},
{(const void*)w22146, "shopdeal.js:107 play"},
{(const void*)w22169, "shopbig.js:61 hourOf2"},
{(const void*)w22213, "firstplaces.js:12 hen"},
{(const void*)f22227, "firstplaces.js:22 tyre3"},
{(const void*)w22231, "firstplaces.js:36 live"},
{(const void*)w22437, "tin.js:35 last2"},
{(const void*)w22443, "tin.js:44 function"},
{(const void*)w22486, "tin.js:109 function"},
{(const void*)w22583, "weekcard.js:84 function"},
{(const void*)w22615, "weekcard.js:111 live"},
{(const void*)w22763, "weekcard.js:214 at19"},
{(const void*)w22790, "storyart.js:34 clockface"},
{(const void*)w22861, "storyart.js:94 function"},
{(const void*)w22865, "storyart.js:95 function"},
{(const void*)w22892, "storyart.js:107 martas"},
{(const void*)w23050, "storyart.js:189 over"},
{(const void*)w23163, "storyart.js:229 live"},
{(const void*)w23210, "storyview.js:40 heard"},
{(const void*)w23468, "careerview.js:141 frame"},
{(const void*)w23606, "careerview.js:270 function"},
{(const void*)w23641, "main.js:21 function"},
{(const void*)w23855, "main.js:364 showName"},
{(const void*)w23873, "main.js:390 function"},
{(const void*)w23970, "main.js:464 function"},
{(const void*)w24049, "main.js:538 key"},
{(const void*)w24091, "main.js:556 function"},
{(const void*)w24111, "main.js:586 nextCourse"},
{(const void*)w24203, "main.js:635 function"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
