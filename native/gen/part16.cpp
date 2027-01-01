#include "game.hpp"
// sweep2 9111
Value f11(Value l_8599) { 
double a2_8600 = 0.0;
{ double i_8601 = 0.0; double j_8602 = (num(lengthOf(l_8599, SITE(94))) - 1.0);
for (; ({ double t147 = i_8601; less(Value(t147), lengthOf(l_8599, SITE(95)), 0); }); (void)(j_8602 = ({ const double t145 = i_8601; i_8601 = (t145 + 1.0); t145; }))) {
(void)(a2_8600 = ({ double t151 = a2_8600; (t151 + ({ double t150 = ({ Value t148 = element(element(l_8599, j_8602), 0.0); (num(t148) * num(element(element(l_8599, i_8601), 1.0))); }); (t150 - ({ Value t149 = element(element(l_8599, i_8601), 0.0); (num(t149) * num(element(element(l_8599, j_8602), 1.0))); })); })); }));
} }
return ((a2_8600 < 0.0) ? ({ const Value t152 = l_8599; invoke(t152, NM(59), SITE(96), nullptr, uint32_t(0)); }) : l_8599);
}
// wallfront 13518
Value f119(Value P15_9384, Value s2_9385, Value unit5_9386) { Globals& G = *now_; 
Value w_9387 = element(element(s2_9385, 1.0), 0.0); Value h4_9388 = element(element(s2_9385, (num(lengthOf(s2_9385, SITE(676))) - 1.0)), 1.0);
(void)({ const Value t1443 = P15_9384; ({ const Value t1444[] = {({ const Value t1445[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t1445, uint32_t(4)); }), TX(119)}; invoke(t1443, NM(129), SITE(677), t1444, uint32_t(2)); }); });
for (Walk t1446(listed({Value(40.0), Value(80.0)})); t1446.next();) { Value x_9389 = t1446.now();
(void)({ const Value t1447 = P15_9384; ({ const Value t1448[] = {glue({TX(89), x_9389, TX(131), x_9389, TX(1), Value((num(h4_9388) - 12.0))}), Value(0.8), TX(123), Value(0.4)}; invoke(t1447, NM(128), SITE(678), t1448, uint32_t(4)); }); });
}
(void)({ const Value t1449[] = {P15_9384, Value((num(w_9387) - 12.0)), Value((num(h4_9388) - 9.0)), TX(118)}; call(G.tops_524, undefined, t1449, uint32_t(4)); });
if (truthy(unit5_9386)) {
{
Value d_9390 = ({ const Value t1450[] = {Value(250.0), Value(96.0), Value(376.0), Value(92.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t1450, uint32_t(7)); });
(void)({ const Value t1451 = P15_9384; ({ const Value t1452[] = {d_9390, listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t1451, NM(116), SITE(679), t1452, uint32_t(2)); }); });
(void)({ const Value t1453 = P15_9384; ({ const Value t1454[] = {d_9390, Value(250.0), Value(378.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t1453, NM(127), SITE(680), t1454, uint32_t(4)); }); });
(void)({ const Value t1455 = P15_9384; ({ const Value t1456[] = {d_9390, Value(0.7), TX(70), Value(0.7)}; invoke(t1455, NM(117), SITE(681), t1456, uint32_t(4)); }); });
(void)({ const Value t1457[] = {P15_9384, Value((-80.0)), Value(80.0), Value(262.0), Value(310.0), Value(9.0)}; call(G.vents_508, undefined, t1457, uint32_t(6)); });
(void)({ const Value t1458[] = {P15_9384, Value((-76.0)), Value(76.0), Value(330.0), Value(362.0), Value(6.0)}; call(G.vents_508, undefined, t1458, uint32_t(6)); });
}
}
return undefined;
}
// arc 23631
Value w268(const Call& c) { (void)c;   const Value o_10525 = c.fn->held_()[0]; const double t_10519 = num(c.fn->held_()[1]); const double c2_10520 = num(c.fn->held_()[2]); const double d_10521 = num(c.fn->held_()[3]);  Value x_10537 = c[0]; Value y_10538 = c[1]; Value r4_10539 = c[2]; Value a2_10540 = c[3]; Value b_10541 = c[4]; Value cc_10542 = c[5]; 
return ({ const Value t3694 = o_10525; ({ Arr* t3695 = array(5); spread(t3695, f263(x_10537, y_10538, c2_10520, d_10521)); t3695->push(Value((num(r4_10539) / 100.0))); t3695->push(add(a2_10540, Value(t_10519))); t3695->push(add(b_10541, Value(t_10519))); t3695->push(cc_10542); const Value t3695r = invoke(t3694, NM(275), SITE(1898), t3695->a, uint32_t(t3695->n)); keep(t3695); t3695r; }); });
}
// drawCar 24053
Value f301(Value ctx_10712, Value i_10713, Value x_10714, Value y_10715, Value k_10716, Value o_10717) { Globals& G = *now_; if (missing(o_10717)) o_10717 = Value(object()); 
Value a2_10718 = element(G.ART2_708, i_10713); Value d_10719 = element(G.D_685, i_10713);
if (!truthy(a2_10718)) {
return undefined;
}
Value p_10720 = f282(i_10713); Value dir_10721 = ({ const Value t4003 = get(o_10717, NM(370), SITE(2096)); truthy(t4003) ? t4003 : Value(1.0); }); double px3_10722 = (num(lengthOf(a2_10718, SITE(2097))) * num(k_10716)); bool auto3_10723 = (looseEqual(get(o_10717, NM(371), SITE(2098)), null) || equal(get(o_10717, NM(371), SITE(2099)), TX(307))); double size2_10724 = (truthy(get(a2_10718, NM(137), SITE(2100))) ? (px3_10722 * 1.8) : px3_10722); Value lv_10725 = (auto3_10723 ? Value(((size2_10724 < 28.0) ? 0.0 : ((size2_10724 < 230.0) ? 1.0 : 2.0))) : get(o_10717, NM(371), SITE(2101))); double fin_10726 = (auto3_10723 ? Jmin(1.0, Jmax(0.0, ((size2_10724 - 28.0) / 20.0))) : 1.0); double fin2_10727 = (auto3_10723 ? Jmin(1.0, Jmax(0.0, ((size2_10724 - 230.0) / 60.0))) : 1.0);
bool bare6_10728 = equal(get(o_10717, NM(204), SITE(2102)), TX(308)); Value P15_10729 = (truthy(({ const Value t4004 = get(o_10717, NM(193), SITE(2104)); !truthy(t4004) ? t4004 : Value(!bare6_10728); })) ? get(o_10717, NM(193), SITE(2103)) : null); Value tone3_10730 = ({ const Value t4005 = get(o_10717, NM(372), SITE(2105)); truthy(t4005) ? t4005 : Value(function(w302, "", 1, {}, 2)); }); Value ink2_10731 = ({ const Value t4006 = get(o_10717, NM(49), SITE(2106)); truthy(t4006) ? t4006 : G.INK_679; }); Value fill_10732 = (truthy(P15_10729) ? ({ const Value t4007[] = {get(P15_10729, NM(186), SITE(2107))}; call(tone3_10730, undefined, t4007, uint32_t(1)); }) : ({ const Value t4009 = get(o_10717, NM(204), SITE(2108)); truthy(t4009) ? t4009 : (truthy(get(o_10717, NM(373), SITE(2110))) ? ({ const Value t4008[] = {G.FILL_680, get(o_10717, NM(373), SITE(2109)), Value(0.3)}; call(G.mix4_712, undefined, t4008, uint32_t(3)); }) : G.FILL_680); })); Value lum2_10733 = (truthy(P15_10729) ? ({ const Value t4010[] = {get(P15_10729, NM(186), SITE(2111))}; call(G.lumOf_722, undefined, t4010, uint32_t(1)); }) : Value(0.0)); Value sun_10734 = (truthy(P15_10729) ? ({ const Value t4011[] = {TX(309)}; call(tone3_10730, undefined, t4011, uint32_t(1)); }) : TX(309)); Value pale2_10735 = (truthy(P15_10729) ? ({ const Value t4012[] = {G.INK_679}; call(tone3_10730, undefined, t4012, uint32_t(1)); }) : ink2_10731); bool tiny_10736 = (!truthy(lv_10725) && (px3_10722 < 26.0)); double W9_10737 = (truthy(get(o_10717, NM(233), SITE(2113))) ? 0.85 : (auto3_10723 ? (equal(lv_10725, Value(2.0)) ? (1.2 + (0.3 * fin2_10727)) : Jmax((tiny_10736 ? 0.6 : 0.7), Jmin(1.2, (0.7 + (((truthy(get(a2_10718, NM(137), SITE(2112))) ? (px3_10722 * 1.3) : px3_10722) - 34.0) / 80.0))))) : (equal(lv_10725, Value(2.0)) ? 1.5 : (truthy(lv_10725) ? Jmax(0.95, Jmin(1.2, (px3_10722 / 85.0))) : Jmax((tiny_10736 ? 0.6 : 0.7), Jmin(1.1, (px3_10722 / 55.0))))))); double u_10738 = (num(k_10716) / 100.0); Value roll5_10739 = ({ const Value t4013 = get(o_10717, NM(374), SITE(2114)); truthy(t4013) ? t4013 : Value(0.0); });
(void)({ const Value t4014 = ctx_10712; invoke(t4014, NM(35), SITE(2115), nullptr, uint32_t(0)); });
(void)({ const Value t4015 = ctx_10712; const Value t4017 = get(t4015, NM(30), SITE(2116)); const double t4018 = (num(t4017) * num(({ const Value t4019 = get(o_10717, NM(375), SITE(2117)); !t4019.none() ? t4019 : Value(1.0); }))); set(t4015, NM(30), Value(t4018), SITE(2118)); t4018; });
(void)({ const Value t4020 = ctx_10712; ({ const Value t4021[] = {x_10714, y_10715}; invoke(t4020, NM(187), SITE(2119), t4021, uint32_t(2)); }); });
(void)({ const Value t4022 = ctx_10712; ({ const Value t4023[] = {Value((num(dir_10721) * u_10738)), Value((-u_10738))}; invoke(t4022, NM(188), SITE(2120), t4023, uint32_t(2)); }); });
if (truthy(get(o_10717, NM(376), SITE(2121)))) {
{
double h4_10784 = (num(get(element(get(a2_10718, NM(236), SITE(2122)), 0.0), NM(61), SITE(2123))) * 100.0);
(void)({ const Value t4024 = ctx_10712; ({ const Value t4025[] = {Value(0.0), Value(h4_10784)}; invoke(t4024, NM(187), SITE(2124), t4025, uint32_t(2)); }); });
(void)({ const Value t4026 = ctx_10712; ({ const Value t4027[] = {get(o_10717, NM(376), SITE(2125))}; invoke(t4026, NM(279), SITE(2126), t4027, uint32_t(1)); }); });
(void)({ const Value t4028 = ctx_10712; ({ const Value t4029[] = {Value(0.0), Value((-h4_10784))}; invoke(t4028, NM(187), SITE(2127), t4029, uint32_t(2)); }); });
}
}
(void)({ const Value t4031 = ({ const Value t4030 = TX(225); set(ctx_10712, NM(325), t4030, SITE(2128)); t4030; }); set(ctx_10712, NM(303), t4031, SITE(2129)); t4031; });
Value base11_10740 = get(ctx_10712, NM(30), SITE(2130));
const Value t4034 = listOf(({ const Value t4033 = get(d_10719, NM(189), SITE(2131)); truthy(t4033) ? t4033 : listed({get(d_10719, NM(227), SITE(2132)), ({ const Value t4032[] = {i_10713}; call(G.lowOf_718, undefined, t4032, uint32_t(1)); })}); })); Value topL_10743 = element(t4034, 0.0); Value footL_10744 = element(t4034, 1.0); Value edge7_10745 = ((!truthy(P15_10729) || bare6_10728) ? ink2_10731 : ({ const Value t4035 = Value(function(w305, "", 0, {ctx_10712, topL_10743, footL_10744, fill_10732, pale2_10735, lum2_10733}, 2)); call(t4035, undefined, nullptr, uint32_t(0)); }));
Value roof6_10746 = (truthy(({ const Value t4039 = ({ const Value t4038 = ({ const Value t4037 = P15_10729; !truthy(t4037) ? t4037 : get(P15_10729, NM(13), SITE(2134)); }); !truthy(t4038) ? t4038 : Value(!truthy(get(P15_10729, NM(377), SITE(2135)))); }); !truthy(t4039) ? t4039 : Value(!bare6_10728); })) ? ({ const Value t4036[] = {get(P15_10729, NM(13), SITE(2133))}; call(tone3_10730, undefined, t4036, uint32_t(1)); }) : fill_10732); Value lit8_10747 = ((!truthy(P15_10729) || bare6_10728) ? Value(array()) : listed({listed({Value(0.0), Value(1.0), Value(1.0), roof6_10746, sun_10734, Value(0.0)})}));
if (truthy(({ const Value t4041 = ({ const Value t4040 = lengthOf(lit8_10747, SITE(2136)); !truthy(t4040) ? t4040 : get(o_10717, NM(66), SITE(2137)); }); !truthy(t4041) ? t4041 : Value(less(get(get(o_10717, NM(66), SITE(2138)), NM(152), SITE(2139)), Value(0.03), 1)); }))) {
(void)({ const Value t4042 = lit8_10747; ({ const Value t4043[] = {listed({Value((num(get(get(o_10717, NM(66), SITE(2140)), NM(7), SITE(2141))) * num(dir_10721))), get(get(o_10717, NM(66), SITE(2142)), NM(8), SITE(2143)), get(get(o_10717, NM(66), SITE(2144)), NM(152), SITE(2145)), roof6_10746, get(get(o_10717, NM(66), SITE(2146)), NM(186), SITE(2147)), Value(1.0)})}; invoke(t4042, NM(2), SITE(2148), t4043, uint32_t(1)); }); });
}


Value rgb12_10750 = ({ const Value t4048 = ({ const Value t4046 = ({ const Value t4044 = sun_10734; ({ const Value t4045[] = {regex(TX(310), "gi")}; invoke(t4044, NM(309), SITE(2149), t4045, uint32_t(1)); }); }); ({ const Value t4047[] = {Value(function(w310, "", 1, {}, 2))}; invoke(t4046, NM(16), SITE(2150), t4047, uint32_t(1)); }); }); ({ const Value t4049[] = {TX(1)}; invoke(t4048, NM(17), SITE(2151), t4049, uint32_t(1)); }); }); Value grey2_10751 = (truthy(P15_10729) ? ({ const Value t4050[] = {TX(311)}; call(tone3_10730, undefined, t4050, uint32_t(1)); }) : ink2_10731); Value rubber2_10752 = (!truthy(P15_10729) ? ink2_10731 : Value(function(w311, "", 1, {ctx_10712, tone3_10730}, 2)));










Value open11_10764 = ({ const Value t4051 = get(d_10719, NM(378), SITE(2152)); truthy(t4051) ? t4051 : Value(equal(i_10713, Value(44.0))); }); Value holes2_10765 = (truthy(({ const Value t4053 = open11_10764; !truthy(t4053) ? t4053 : get(p_10720, NM(228), SITE(2154)); })) ? ({ const Value t4052[] = {TX(312)}; construct(global(NM(274), SITE(2153)), t4052, uint32_t(1)); }) : null);
if (truthy(holes2_10765)) {
(void)({ const Value t4054 = holes2_10765; ({ const Value t4055[] = {get(p_10720, NM(228), SITE(2155))}; invoke(t4054, NM(379), SITE(2156), t4055, uint32_t(1)); }); });
}

if (!equal(ctx_10712, G.onto_688)) {
{
(void)(G.onto_688 = ctx_10712);
(G.canvas_689 = (G.canvas_689 + 1.0));
}
}
Value night11_10767 = ({ Value t4057 = (truthy(P15_10729) ? ({ const Value t4056[] = {TX(313)}; call(tone3_10730, undefined, t4056, uint32_t(1)); }) : TX(2)); add(t4057, Value(G.canvas_689)); }); Value inked2_10769 = (truthy(P15_10729) ? grey2_10751 : ink2_10731);

Value lean6_10771 = ({ Value t4061 = ({ const Value t4058 = get(o_10717, NM(380), SITE(2157)); truthy(t4058) ? t4058 : Value(0.0); }); add(t4061, Value(({ Value t4060 = get(a2_10718, NM(244), SITE(2158)); (num(t4060) * (1.0 - num(({ const Value t4059 = get(o_10717, NM(381), SITE(2159)); truthy(t4059) ? t4059 : Value(0.0); })))); }))); });





Value wheel6_10779 = Value(function(w351, "wheel6", 2, {o_10717, ctx_10712, roll5_10739, dir_10721, p_10720, lv_10725, Value(W9_10737), Value(u_10738), base11_10740, P15_10729, rubber2_10752, ink2_10731, tone3_10730, Value(fin2_10727), a2_10718, Value(bare6_10728), Value(tiny_10736)}, 2));

if (({ Value t4062 = get(o_10717, NM(382), SITE(2160)); !equal(t4062, ({ 0.0; undefined; })); })) {
{
(void)({ Value t4064 = ({ Value t4063 = get(a2_10718, NM(236), SITE(2161)); element(t4063, get(o_10717, NM(382), SITE(2162))); }); f351(t4064, get(o_10717, NM(382), SITE(2163)), o_10717, ctx_10712, roll5_10739, dir_10721, p_10720, lv_10725, W9_10737, u_10738, base11_10740, P15_10729, rubber2_10752, ink2_10731, tone3_10730, fin2_10727, a2_10718, bare6_10728, tiny_10736); });
(void)({ const Value t4065 = ctx_10712; invoke(t4065, NM(40), SITE(2164), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t4066 = ctx_10712; invoke(t4066, NM(35), SITE(2165), nullptr, uint32_t(0)); });
(void)f329(o_10717, ctx_10712, lean6_10771, a2_10718, d_10719);
(void)f319(get(p_10720, NM(158), SITE(2166)), (W9_10737 * 0.8), 0.6, undefined, P15_10729, fill_10732, base11_10740, ctx_10712, o_10717, lv_10725, d_10719, edge7_10745, grey2_10751, ink2_10731, u_10738, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750);
(void)({ Value t4067 = get(p_10720, NM(383), SITE(2167)); f304(t4067, (bare6_10728 ? null : G.VOID_683), undefined, undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
(void)f328(get(p_10720, NM(384), SITE(2168)), lv_10725, tiny_10736, o_10717, fin2_10727, fin_10726, bare6_10728, W9_10737, ink2_10731, ctx_10712, P15_10729, fill_10732, base11_10740, d_10719, tone3_10730, p_10720, inked2_10769, u_10738, grey2_10751, edge7_10745, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750, night11_10767);
(void)({ const Value t4068 = ctx_10712; invoke(t4068, NM(40), SITE(2169), nullptr, uint32_t(0)); });
if (truthy(({ const Value t4069 = lv_10725; !truthy(t4069) ? t4069 : P15_10729; }))) {
for (Walk t4070(get(p_10720, NM(308), SITE(2170))); t4070.next();) { Value q2_11091 = t4070.now();
(void)f234(ctx_10712, q2_11091, base11_10740, tone3_10730, !!truthy(get(o_10717, NM(233), SITE(2171))));
}
} else {
if (truthy(lv_10725)) {
for (Walk t4071(get(p_10720, NM(308), SITE(2172))); t4071.next();) { Value q2_11092 = t4071.now();
{
(void)({ const Value t4072 = base11_10740; set(ctx_10712, NM(30), t4072, SITE(2173)); t4072; });
(void)({ const Value t4073 = fill_10732; set(ctx_10712, NM(289), t4073, SITE(2174)); t4073; });
(void)({ const double t4074 = (2.0 * num(get(q2_11092, NM(61), SITE(2175)))); set(ctx_10712, NM(290), Value(t4074), SITE(2176)); t4074; });
(void)({ const Value t4075 = ctx_10712; invoke(t4075, NM(119), SITE(2177), nullptr, uint32_t(0)); });
(void)({ const Value t4076 = get(q2_11092, NM(117), SITE(2178)); ({ const Value t4077[] = {Value(function(w355, "", 2, {ctx_10712}, 2))}; invoke(t4076, NM(21), SITE(2179), t4077, uint32_t(1)); }); });
(void)({ const Value t4078 = ctx_10712; invoke(t4078, NM(291), SITE(2180), nullptr, uint32_t(0)); });
}
}
}
}
if (!equal(get(d_10719, NM(177), SITE(2181)), TX(120))) {
{
(void)({ Value t4079 = get(p_10720, NM(353), SITE(2182)); f304(t4079, (bare6_10728 ? null : G.VOID_683), undefined, undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
(void)f353(a2_10718, wheel6_10779, P15_10729, lv_10725, d_10719, o_10717, ctx_10712, base11_10740, fin_10726);
}
}
(void)({ const Value t4080 = ctx_10712; invoke(t4080, NM(35), SITE(2183), nullptr, uint32_t(0)); });
(void)f329(o_10717, ctx_10712, lean6_10771, a2_10718, d_10719);
if (!tiny_10736) {
(void)f319(get(p_10720, NM(58), SITE(2184)), (W9_10737 * 0.9), 0.8, undefined, P15_10729, fill_10732, base11_10740, ctx_10712, o_10717, lv_10725, d_10719, edge7_10745, grey2_10751, ink2_10731, u_10738, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750);
}
(void)f328(get(p_10720, NM(385), SITE(2185)), lv_10725, tiny_10736, o_10717, fin2_10727, fin_10726, bare6_10728, W9_10737, ink2_10731, ctx_10712, P15_10729, fill_10732, base11_10740, d_10719, tone3_10730, p_10720, inked2_10769, u_10738, grey2_10751, edge7_10745, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750, night11_10767);
(void)({ const Value t4081 = ctx_10712; invoke(t4081, NM(40), SITE(2186), nullptr, uint32_t(0)); });
(void)({ const Value t4082 = ctx_10712; invoke(t4082, NM(35), SITE(2187), nullptr, uint32_t(0)); });
(void)f329(o_10717, ctx_10712, lean6_10771, a2_10718, d_10719);
if (truthy(({ const Value t4083 = get(p_10720, NM(386), SITE(2188)); !truthy(t4083) ? t4083 : lv_10725; }))) {
(void)f304(get(p_10720, NM(386), SITE(2189)), null, Value((W9_10737 * 0.9)), Value((0.75 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738);
}
(void)f324(undefined, o_10717, p_10720, tone3_10730, d_10719, base11_10740, ctx_10712, tiny_10736, ink2_10731, grey2_10751, u_10738, lv_10725, P15_10729, rgb12_10750);
if (truthy(({ const Value t4084 = holes2_10765; !truthy(t4084) ? t4084 : P15_10729; }))) {
{
(void)({ const Value t4085 = ctx_10712; invoke(t4085, NM(35), SITE(2190), nullptr, uint32_t(0)); });
(void)({ const Value t4086 = ctx_10712; ({ const Value t4087[] = {holes2_10765, TX(194)}; invoke(t4086, NM(121), SITE(2191), t4087, uint32_t(2)); }); });
}
}
(void)({ Value t4088 = get(p_10720, NM(143), SITE(2192)); f304(t4088, fill_10732, Value((truthy(P15_10729) ? 0.0 : W9_10737)), undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(P15_10729)) {
(void)f316(get(p_10720, NM(143), SITE(2193)), Value(1.0), P15_10729, d_10719, ctx_10712, base11_10740, tone3_10730, p_10720, lv_10725, o_10717, px3_10722, a2_10718, i_10713, lit8_10747, topL_10743, footL_10744, lum2_10733, rgb12_10750, sun_10734);
}
(void)({ Value t4089 = get(p_10720, NM(65), SITE(2194)); Value t4090 = G.GLASS_681; f304(t4089, t4090, Value((truthy(lv_10725) ? (W9_10737 * 0.7) : 0.0)), Value((0.7 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(({ const Value t4091 = get(p_10720, NM(312), SITE(2195)); !truthy(t4091) ? t4091 : lv_10725; }))) {
{
(void)({ Value t4093 = get(p_10720, NM(312), SITE(2196)); f304(t4093, (truthy(P15_10729) ? ({ const Value t4092[] = {TX(314)}; call(tone3_10730, undefined, t4092, uint32_t(1)); }) : fill_10732), Value((W9_10737 * 0.6)), Value((0.6 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(({ const Value t4094 = P15_10729; !truthy(t4094) ? t4094 : get(o_10717, NM(233), SITE(2197)); }))) {
{
for (Walk t4095(get(p_10720, NM(354), SITE(2198))); t4095.next();) { Value q2_11095 = t4095.now();
if ((({ Value t4096 = element(get(q2_11095, NM(8), SITE(2199)), 1.0); (num(t4096) - num(element(get(q2_11095, NM(8), SITE(2200)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10712, q2_11095, base11_10740, tone3_10730);
}
}
}
}
}
}
if (truthy(lv_10725)) {
for (Walk t4097(get(p_10720, NM(63), SITE(2201))); t4097.next();) { Value q2_11096 = t4097.now();
if (truthy(P15_10729)) { (void)f232(ctx_10712, q2_11096, base11_10740, tone3_10730, !!truthy(get(o_10717, NM(233), SITE(2202))));
 } else { (void)f304(get(q2_11096, NM(124), SITE(2203)), fill_10732, Value((W9_10737 * 0.6)), Value((0.6 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738);
 }
}
}
if (truthy(({ const Value t4098 = holes2_10765; !truthy(t4098) ? t4098 : P15_10729; }))) {
(void)({ const Value t4099 = ctx_10712; invoke(t4099, NM(40), SITE(2204), nullptr, uint32_t(0)); });
}
(void)f325(get(p_10720, NM(228), SITE(2205)), open11_10764, P15_10729, ctx_10712, d_10719, rgb12_10750, base11_10740, tone3_10730, lv_10725, W9_10737, edge7_10745, o_10717, p_10720, i_10713, fin2_10727, a2_10718, u_10738, grey2_10751, ink2_10731);
if (truthy(({ const Value t4100 = get(p_10720, NM(387), SITE(2206)); !truthy(t4100) ? t4100 : lv_10725; }))) {
(void)({ Value t4102 = get(p_10720, NM(387), SITE(2207)); f304(t4102, (truthy(P15_10729) ? ({ const Value t4101[] = {TX(315)}; call(tone3_10730, undefined, t4101, uint32_t(1)); }) : G.GLASS_681), Value((W9_10737 * 0.5)), Value((0.3 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
if (truthy(get(p_10720, NM(356), SITE(2208)))) {
for (Walk t4103(get(p_10720, NM(356), SITE(2209))); t4103.next();) { Value q2_11097 = t4103.now();
{
if (truthy(P15_10729)) {
(void)f221(ctx_10712, q2_11097, base11_10740, rgb12_10750, !!truthy(get(o_10717, NM(233), SITE(2210))));
} else {
if (!equal(get(q2_11097, NM(83), SITE(2211)), TX(212))) {
(void)({ Value t4104 = get(q2_11097, NM(124), SITE(2212)); f304(t4104, G.GLASS_681, undefined, undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
}
}
}
}
if (truthy(({ const Value t4105 = lv_10725; !truthy(t4105) ? t4105 : P15_10729; }))) {
{
Value L5_11098 = (truthy(get(o_10717, NM(233), SITE(2214))) ? get(p_10720, NM(233), SITE(2213)) : p_10720);
if (truthy(get(o_10717, NM(233), SITE(2215)))) {
{
(void)({ const Value t4106 = get(L5_11098, NM(357), SITE(2216)); ({ const Value t4107[] = {Value(function(w356, "", 1, {ctx_10712, rgb12_10750, base11_10740, Value(fin2_10727), Value(u_10738)}, 2))}; invoke(t4106, NM(21), SITE(2217), t4107, uint32_t(1)); }); });
(void)({ const Value t4108 = get(L5_11098, NM(196), SITE(2218)); ({ const Value t4109[] = {Value(function(w357, "", 1, {ctx_10712, rgb12_10750, base11_10740, Value(fin2_10727), Value(u_10738)}, 2))}; invoke(t4108, NM(21), SITE(2219), t4109, uint32_t(1)); }); });
if (truthy(get(L5_11098, NM(360), SITE(2220)))) {
{
(void)({ const double t4110 = (num(base11_10740) * fin2_10727); set(ctx_10712, NM(30), Value(t4110), SITE(2221)); t4110; });
(void)({ const Value t4112 = ({ const Value t4111[] = {TX(316)}; call(tone3_10730, undefined, t4111, uint32_t(1)); }); set(ctx_10712, NM(27), t4112, SITE(2222)); t4112; });
(void)({ const Value t4113 = ctx_10712; ({ const Value t4114[] = {get(L5_11098, NM(360), SITE(2223))}; invoke(t4113, NM(204), SITE(2224), t4114, uint32_t(1)); }); });
}
}
(void)f321(get(L5_11098, NM(359), SITE(2225)), Jmax(1.1, (0.4 * u_10738)), (0.8 * fin_10726), lit8_10747, lum2_10733, ctx_10712, o_10717, u_10738, base11_10740, topL_10743, footL_10744, fill_10732, d_10719);
}
}
(void)({ Value t4115 = get(L5_11098, NM(259), SITE(2226)); f321(t4115, (truthy(get(o_10717, NM(233), SITE(2227))) ? Jmax(1.1, (0.42 * u_10738)) : (equal(lv_10725, Value(2.0)) ? 1.1 : 0.9)), (0.8 * fin_10726), lit8_10747, lum2_10733, ctx_10712, o_10717, u_10738, base11_10740, topL_10743, footL_10744, fill_10732, d_10719); });
(void)f322(get(L5_11098, NM(388), SITE(2228)), fin_10726, lit8_10747, ctx_10712, lum2_10733, u_10738, base11_10740, topL_10743, footL_10744, fill_10732, d_10719);
if (equal(lv_10725, Value(2.0))) {
(void)({ Value t4116 = get(L5_11098, NM(389), SITE(2229)); f321(t4116, (truthy(get(o_10717, NM(233), SITE(2230))) ? Jmax(0.8, (0.3 * u_10738)) : 0.8), (0.6 * fin2_10727), lit8_10747, lum2_10733, ctx_10712, o_10717, u_10738, base11_10740, topL_10743, footL_10744, fill_10732, d_10719); });
}
(void)f313(get(p_10720, NM(143), SITE(2231)), P15_10729, lv_10725, W9_10737, edge7_10745, ctx_10712, lit8_10747, fin2_10727, u_10738, base11_10740, topL_10743, footL_10744, lum2_10733, fill_10732, d_10719);
}
} else {
if (truthy(P15_10729)) {
{
(void)f313(get(p_10720, NM(143), SITE(2232)), P15_10729, lv_10725, W9_10737, edge7_10745, ctx_10712, lit8_10747, fin2_10727, u_10738, base11_10740, topL_10743, footL_10744, lum2_10733, fill_10732, d_10719);
}
} else {
if (truthy(lv_10725)) {
{
(void)({ Value t4117 = get(p_10720, NM(259), SITE(2233)); f304(t4117, null, Value((equal(lv_10725, Value(2.0)) ? 0.8 : 0.75)), Value((0.55 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
(void)f304(get(p_10720, NM(388), SITE(2234)), null, Value(0.9), Value((0.72 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738);
if (equal(lv_10725, Value(2.0))) {
(void)f304(get(p_10720, NM(389), SITE(2235)), null, Value(0.75), Value((0.5 * fin2_10727)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738);
}
}
}
}
}
if ((!tiny_10736 || !truthy(get(a2_10718, NM(137), SITE(2236))))) {
{
(void)({ Value t4118 = get(p_10720, NM(390), SITE(2237)); f304(t4118, fill_10732, Value((truthy(P15_10729) ? 0.0 : W9_10737)), undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(({ const Value t4119 = P15_10729; !truthy(t4119) ? t4119 : get(p_10720, NM(390), SITE(2238)); }))) {
{
(void)f316(get(p_10720, NM(390), SITE(2239)), undefined, P15_10729, d_10719, ctx_10712, base11_10740, tone3_10730, p_10720, lv_10725, o_10717, px3_10722, a2_10718, i_10713, lit8_10747, topL_10743, footL_10744, lum2_10733, rgb12_10750, sun_10734);
(void)f313(get(p_10720, NM(390), SITE(2240)), P15_10729, lv_10725, W9_10737, edge7_10745, ctx_10712, lit8_10747, fin2_10727, u_10738, base11_10740, topL_10743, footL_10744, lum2_10733, fill_10732, d_10719);
}
}
}
}
(void)f328(get(p_10720, NM(391), SITE(2241)), lv_10725, tiny_10736, o_10717, fin2_10727, fin_10726, bare6_10728, W9_10737, ink2_10731, ctx_10712, P15_10729, fill_10732, base11_10740, d_10719, tone3_10730, p_10720, inked2_10769, u_10738, grey2_10751, edge7_10745, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750, night11_10767);
if (truthy(get(o_10717, NM(98), SITE(2242)))) {
(void)f304(get(p_10720, NM(145), SITE(2243)), fill_10732, Value(W9_10737), undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738);
}

Value stops2_10782 = ({ const Value t4121 = get(o_10717, NM(392), SITE(2244)); !truthy(t4121) ? t4121 : Value(!truthy(({ const Value t4120 = get(d_10719, NM(393), SITE(2245)); !truthy(t4120) ? t4120 : Value(!truthy(get(o_10717, NM(98), SITE(2246)))); }))); });
if (truthy(get(p_10720, NM(394), SITE(2247)))) {
(void)({ Value t4126 = get(p_10720, NM(394), SITE(2248)); Value t4127 = (truthy(stops2_10782) ? TX(317) : (truthy(get(o_10717, NM(98), SITE(2251))) ? TX(318) : (truthy(P15_10729) ? ({ Value t4125 = element(({ const Value t4122[] = {i_10713}; call(G.tailAt_716, undefined, t4122, uint32_t(1)); }), 1.0); f358(t4125, 11.0, ({ const Value t4123 = (truthy(get(o_10717, NM(233), SITE(2249))) ? listed({TX(319), TX(320), TX(321), TX(322), TX(323)}) : listed({TX(324), TX(325), TX(326)})); ({ const Value t4124[] = {Value(function(w360, "", 1, {P15_10729}, 2))}; invoke(t4123, NM(16), SITE(2250), t4124, uint32_t(1)); }); }), ctx_10712, tone3_10730); }) : TX(327)))); f304(t4126, t4127, Value((equal(lv_10725, Value(2.0)) ? 0.8 : 0.0)), Value(0.8), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
if (truthy(get(p_10720, NM(255), SITE(2252)))) {
(void)({ Value t4129 = get(p_10720, NM(255), SITE(2253)); Value t4130 = (truthy(get(o_10717, NM(98), SITE(2256))) ? TX(328) : (truthy(P15_10729) ? ({ Value t4128 = element(get(d_10719, NM(133), SITE(2254)), 1.0); f358(t4128, 13.0, (truthy(get(o_10717, NM(233), SITE(2255))) ? listed({TX(329), TX(330), TX(331), TX(332), TX(333)}) : listed({TX(334), TX(335), TX(336)})), ctx_10712, tone3_10730); }) : (equal(lv_10725, Value(2.0)) ? TX(337) : null))); f304(t4129, t4130, Value((truthy(lv_10725) ? 0.8 : 0.0)), Value((0.7 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
if (truthy(({ const Value t4131 = get(p_10720, NM(395), SITE(2257)); !truthy(t4131) ? t4131 : Value(equal(lv_10725, Value(2.0))); }))) {
(void)({ Value t4133 = get(p_10720, NM(395), SITE(2258)); f304(t4133, (truthy(get(o_10717, NM(98), SITE(2259))) ? TX(338) : ({ const Value t4132[] = {TX(339)}; call(tone3_10730, undefined, t4132, uint32_t(1)); })), Value(0.7), Value((0.6 * fin2_10727)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
if (truthy(({ const Value t4135 = ({ const Value t4134 = get(p_10720, NM(24), SITE(2260)); !truthy(t4134) ? t4134 : P15_10729; }); !truthy(t4135) ? t4135 : lv_10725; }))) {
{
(void)({ const Value t4136 = base11_10740; set(ctx_10712, NM(30), t4136, SITE(2261)); t4136; });
(void)({ const Value t4138 = ({ const Value t4137[] = {TX(340)}; call(tone3_10730, undefined, t4137, uint32_t(1)); }); set(ctx_10712, NM(27), t4138, SITE(2262)); t4138; });
(void)({ const Value t4139 = ctx_10712; ({ const Value t4140[] = {get(p_10720, NM(24), SITE(2263))}; invoke(t4139, NM(204), SITE(2264), t4140, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t4141 = get(p_10720, NM(396), SITE(2265)); !truthy(t4141) ? t4141 : lv_10725; }))) {
(void)({ Value t4143 = get(p_10720, NM(396), SITE(2266)); f304(t4143, (truthy(P15_10729) ? ({ const Value t4142[] = {TX(341)}; call(tone3_10730, undefined, t4142, uint32_t(1)); }) : TX(342)), Value(0.7), Value((0.5 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
if (truthy(lv_10725)) {
{
(void)({ Value t4146 = get(p_10720, NM(397), SITE(2267)); f304(t4146, (truthy(({ const Value t4145 = get(d_10719, NM(398), SITE(2269)); !truthy(t4145) ? t4145 : P15_10729; })) ? ({ const Value t4144[] = {get(d_10719, NM(398), SITE(2268))}; call(tone3_10730, undefined, t4144, uint32_t(1)); }) : fill_10732), Value(0.9), Value((0.85 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(({ const Value t4147 = P15_10729; !truthy(t4147) ? t4147 : get(p_10720, NM(397), SITE(2270)); }))) {
{
Value B14_11108 = ({ const Value t4156 = ({ const Value t4154 = ({ const Value t4152 = ({ const Value t4150 = ({ const Value t4148 = Value(array()); ({ const Value t4149[] = {get(d_10719, NM(397), SITE(2271))}; invoke(t4148, NM(358), SITE(2272), t4149, uint32_t(1)); }); }); ({ const Value t4151[] = {TX(67)}; invoke(t4150, NM(17), SITE(2273), t4151, uint32_t(1)); }); }); ({ const Value t4153[] = {regex(TX(343), "")}; invoke(t4152, NM(20), SITE(2274), t4153, uint32_t(1)); }); }); ({ const Value t4155[] = {Value(function(w361, "", 1, {}, 2))}; invoke(t4154, NM(70), SITE(2275), t4155, uint32_t(1)); }); }); ({ const Value t4157[] = {Value(function(w362, "", 1, {}, 2))}; invoke(t4156, NM(16), SITE(2276), t4157, uint32_t(1)); }); }); double y02_11109 = num(({ const Value t4158 = global(NM(14), SITE(2277)); ({ Arr* t4159 = array(1); spread(t4159, B14_11108); const Value t4159r = invoke(t4158, NM(134), SITE(2278), t4159->a, uint32_t(t4159->n)); keep(t4159); t4159r; }); })); double y12_11110 = num(({ const Value t4160 = global(NM(14), SITE(2279)); ({ Arr* t4161 = array(1); spread(t4161, B14_11108); const Value t4161r = invoke(t4160, NM(130), SITE(2280), t4161->a, uint32_t(t4161->n)); keep(t4161); t4161r; }); })); Value g_11111 = ({ const Value t4162 = ctx_10712; ({ const Value t4163[] = {Value(0.0), Value(y12_11110), Value(0.0), Value(y02_11109)}; invoke(t4162, NM(301), SITE(2281), t4163, uint32_t(4)); }); });
(void)({ const Value t4164 = g_11111; ({ const Value t4165[] = {Value(0.0), glue({TX(218), rgb12_10750, TX(344)})}; invoke(t4164, NM(45), SITE(2282), t4165, uint32_t(2)); }); });
(void)({ const Value t4166 = g_11111; ({ const Value t4167[] = {Value(0.35), glue({TX(218), rgb12_10750, TX(345)})}; invoke(t4166, NM(45), SITE(2283), t4167, uint32_t(2)); }); });
(void)({ const Value t4168 = g_11111; ({ const Value t4169[] = {Value(0.55), TX(346)}; invoke(t4168, NM(45), SITE(2284), t4169, uint32_t(2)); }); });
(void)({ const Value t4170 = g_11111; ({ const Value t4171[] = {Value(1.0), TX(347)}; invoke(t4170, NM(45), SITE(2285), t4171, uint32_t(2)); }); });
(void)({ const Value t4172 = base11_10740; set(ctx_10712, NM(30), t4172, SITE(2286)); t4172; });
(void)({ const Value t4173 = g_11111; set(ctx_10712, NM(27), t4173, SITE(2287)); t4173; });
(void)({ const Value t4174 = ctx_10712; ({ const Value t4175[] = {get(p_10720, NM(397), SITE(2288))}; invoke(t4174, NM(204), SITE(2289), t4175, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t4176 = lv_10725; !truthy(t4176) ? t4176 : get(p_10720, NM(323), SITE(2290)); }))) {
{
(void)({ Value t4178 = get(p_10720, NM(323), SITE(2291)); f304(t4178, (truthy(P15_10729) ? ({ const Value t4177[] = {TX(314)}; call(tone3_10730, undefined, t4177, uint32_t(1)); }) : fill_10732), Value((W9_10737 * 0.6)), Value((0.6 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(({ const Value t4179 = P15_10729; !truthy(t4179) ? t4179 : get(o_10717, NM(233), SITE(2292)); }))) {
{
for (Walk t4180(get(p_10720, NM(355), SITE(2293))); t4180.next();) { Value q2_11114 = t4180.now();
if ((({ Value t4181 = element(get(q2_11114, NM(8), SITE(2294)), 1.0); (num(t4181) - num(element(get(q2_11114, NM(8), SITE(2295)), 0.0))); }) > 1.5)) {
(void)f233(ctx_10712, q2_11114, base11_10740, tone3_10730);
}
}
}
}
}
}
if (truthy(({ const Value t4183 = get(p_10720, NM(394), SITE(2296)); !truthy(t4183) ? t4183 : ({ const Value t4182 = stops2_10782; truthy(t4182) ? t4182 : get(o_10717, NM(98), SITE(2297)); }); }))) {
{
const Value t4185 = listOf(({ const Value t4184[] = {i_10713}; call(G.tailAt_716, undefined, t4184, uint32_t(1)); })); Value X_11115 = element(t4185, 0.0); Value Y_11116 = element(t4185, 1.0); Value hot3_11117 = stops2_10782; double r4_11118 = ({ double t4186 = (truthy(hot3_11117) ? 26.0 : 13.0); Jmax(t4186, ((truthy(hot3_11117) ? 8.0 : 3.6) / u_10738)); }); Value g_11119 = ({ const Value t4187 = ctx_10712; ({ const Value t4188[] = {X_11115, Y_11116, Value(0.0), X_11115, Y_11116, Value(r4_11118)}; invoke(t4187, NM(44), SITE(2298), t4188, uint32_t(6)); }); });
for (Walk t4189((truthy(hot3_11117) ? listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.16), Value(0.75)}), listed({Value(0.4), Value(0.22)}), listed({Value(1.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.6)}), listed({Value(0.3), Value(0.26)}), listed({Value(1.0), Value(0.0)})}))); t4189.next();) { const Value t4190 = listOf(t4189.now()); Value q2_11120 = element(t4190, 0.0); Value v_11121 = element(t4190, 1.0);
(void)({ const Value t4191 = g_11119; ({ const Value t4192[] = {q2_11120, glue({TX(348), Value((truthy(hot3_11117) ? 66.0 : 48.0)), TX(1), Value((truthy(hot3_11117) ? 52.0 : 40.0)), TX(1), v_11121, TX(22)})}; invoke(t4191, NM(45), SITE(2299), t4192, uint32_t(2)); }); });
}
(void)({ const Value t4193 = base11_10740; set(ctx_10712, NM(30), t4193, SITE(2300)); t4193; });
(void)({ const Value t4194 = g_11119; set(ctx_10712, NM(27), t4194, SITE(2301)); t4194; });
(void)({ const Value t4195 = ctx_10712; ({ const Value t4196[] = {Value((num(X_11115) - r4_11118)), Value((num(Y_11116) - r4_11118)), Value((2.0 * r4_11118)), Value((2.0 * r4_11118))}; invoke(t4195, NM(46), SITE(2302), t4196, uint32_t(4)); }); });
if (truthy(hot3_11117)) {
{
(void)({ const Value t4197 = TX(349); set(ctx_10712, NM(27), t4197, SITE(2303)); t4197; });
double c2_11122 = Jmax(2.4, (1.1 / u_10738)); double h4_11123 = Jmax(5.0, (1.7 / u_10738));
(void)({ const Value t4198 = ctx_10712; ({ const Value t4199[] = {Value((num(X_11115) - c2_11122)), Value((num(Y_11116) - h4_11123)), Value((2.0 * c2_11122)), Value((2.0 * h4_11123))}; invoke(t4198, NM(46), SITE(2304), t4199, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t4200 = get(o_10717, NM(399), SITE(2305)); !truthy(t4200) ? t4200 : get(d_10719, NM(133), SITE(2306)); }))) {
{
const Value t4201 = listOf(get(d_10719, NM(133), SITE(2307))); Value X_11124 = element(t4201, 0.0); Value Y_11125 = element(t4201, 1.0); double r4_11126 = Jmax(30.0, (9.0 / u_10738)); Value g_11127 = ({ const Value t4202 = ctx_10712; ({ const Value t4203[] = {X_11124, Y_11125, Value(0.0), X_11124, Y_11125, Value(r4_11126)}; invoke(t4202, NM(44), SITE(2308), t4203, uint32_t(6)); }); });
for (Walk t4204(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.2), Value(0.8)}), listed({Value(0.45), Value(0.26)}), listed({Value(1.0), Value(0.0)})})); t4204.next();) { const Value t4205 = listOf(t4204.now()); Value q2_11128 = element(t4205, 0.0); Value v_11129 = element(t4205, 1.0);
(void)({ const Value t4206 = g_11127; ({ const Value t4207[] = {q2_11128, glue({TX(350), v_11129, TX(22)})}; invoke(t4206, NM(45), SITE(2309), t4207, uint32_t(2)); }); });
}
(void)({ const Value t4208 = base11_10740; set(ctx_10712, NM(30), t4208, SITE(2310)); t4208; });
(void)({ const Value t4209 = g_11127; set(ctx_10712, NM(27), t4209, SITE(2311)); t4209; });
(void)({ const Value t4210 = ctx_10712; ({ const Value t4211[] = {Value((num(X_11124) - r4_11126)), Value((num(Y_11125) - r4_11126)), Value((2.0 * r4_11126)), Value((2.0 * r4_11126))}; invoke(t4210, NM(46), SITE(2312), t4211, uint32_t(4)); }); });
}
}
(void)({ const Value t4212 = ctx_10712; invoke(t4212, NM(40), SITE(2313), nullptr, uint32_t(0)); });
if (equal(get(d_10719, NM(177), SITE(2314)), TX(120))) {
(void)f353(a2_10718, wheel6_10779, P15_10729, lv_10725, d_10719, o_10717, ctx_10712, base11_10740, fin_10726);
}
(void)({ const Value t4213 = ctx_10712; invoke(t4213, NM(35), SITE(2315), nullptr, uint32_t(0)); });
(void)f329(o_10717, ctx_10712, lean6_10771, a2_10718, d_10719);
if (truthy(({ const bool t4214 = (!tiny_10736 || !truthy(get(a2_10718, NM(137), SITE(2316)))); t4214 ? Value(t4214) : get(d_10719, NM(400), SITE(2317)); }))) {
(void)f319(get(p_10720, NM(159), SITE(2318)), W9_10737, 1.0, undefined, P15_10729, fill_10732, base11_10740, ctx_10712, o_10717, lv_10725, d_10719, edge7_10745, grey2_10751, ink2_10731, u_10738, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750);
}
if (truthy(({ const Value t4216 = get(p_10720, NM(36), SITE(2319)); !truthy(t4216) ? t4216 : ({ const bool t4215 = (!tiny_10736 || !truthy(get(a2_10718, NM(137), SITE(2320)))); t4215 ? Value(t4215) : get(d_10719, NM(400), SITE(2321)); }); }))) {
{
(void)({ Value t4218 = get(p_10720, NM(36), SITE(2322)); f304(t4218, (truthy(P15_10729) ? ({ const Value t4217[] = {TX(351)}; call(tone3_10730, undefined, t4217, uint32_t(1)); }) : fill_10732), Value(W9_10737), Value(1.0), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(P15_10729)) {
{
Value g_11130 = ({ const Value t4219 = ctx_10712; ({ const Value t4220[] = {Value(0.0), Value(40.0), Value(0.0), Value(10.0)}; invoke(t4219, NM(301), SITE(2323), t4220, uint32_t(4)); }); });
(void)({ const Value t4221 = g_11130; ({ const Value t4222[] = {Value(0.0), TX(308)}; invoke(t4221, NM(45), SITE(2324), t4222, uint32_t(2)); }); });
(void)({ const Value t4223 = g_11130; ({ const Value t4224[] = {Value(1.0), TX(352)}; invoke(t4223, NM(45), SITE(2325), t4224, uint32_t(2)); }); });
(void)({ const Value t4225 = base11_10740; set(ctx_10712, NM(30), t4225, SITE(2326)); t4225; });
(void)({ const Value t4226 = g_11130; set(ctx_10712, NM(27), t4226, SITE(2327)); t4226; });
(void)({ const Value t4227 = ctx_10712; ({ const Value t4228[] = {get(p_10720, NM(36), SITE(2328))}; invoke(t4227, NM(204), SITE(2329), t4228, uint32_t(1)); }); });
}
}
}
}
if (truthy(lv_10725)) {
(void)f304(get(p_10720, NM(401), SITE(2330)), null, Value(0.85), Value((0.6 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738);
}
(void)f328(get(p_10720, NM(402), SITE(2331)), lv_10725, tiny_10736, o_10717, fin2_10727, fin_10726, bare6_10728, W9_10737, ink2_10731, ctx_10712, P15_10729, fill_10732, base11_10740, d_10719, tone3_10730, p_10720, inked2_10769, u_10738, grey2_10751, edge7_10745, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750, night11_10767);
if (!equal(get(o_10717, NM(362), SITE(2332)), Value(false))) {
{
if (truthy(get(p_10720, NM(311), SITE(2333)))) {
{
Value q2_11131 = (truthy(({ const Value t4229 = get(o_10717, NM(403), SITE(2335)); !truthy(t4229) ? t4229 : Value(less(get(get(o_10717, NM(403), SITE(2336)), NM(145), SITE(2337)), Value(0.01), 1)); })) ? get(o_10717, NM(403), SITE(2334)) : null); Value a3_11132 = ({ const Value t4231 = q2_11131; !truthy(t4231) ? t4231 : ({ const Value t4230[] = {get(p_10720, NM(361), SITE(2338)), q2_11131}; call(G.greets_634, undefined, t4230, uint32_t(2)); }); }); Value L5_11133 = (truthy(q2_11131) ? ({ const Value t4232[] = {get(p_10720, NM(361), SITE(2339)), made(SHAPE(46), {a3_11132})}; call(G.lines_646, undefined, t4232, uint32_t(2)); }) : get(p_10720, NM(311), SITE(2340))); Value w_11134 = G.LEATHERS_727;
(void)({ const Value t4233 = base11_10740; set(ctx_10712, NM(30), t4233, SITE(2341)); t4233; });
if (truthy(({ const Value t4236 = ({ const Value t4235 = ({ const Value t4234 = q2_11131; !truthy(t4234) ? t4234 : Value(!truthy(get(q2_11131, NM(404), SITE(2342)))); }); !truthy(t4235) ? t4235 : Value(less(get(q2_11131, NM(145), SITE(2343)), Value(0.3), 1)); }); !truthy(t4236) ? t4236 : Value(!tiny_10736); }))) {
{
(void)({ const Value t4238 = ({ const Value t4237[] = {get(w_11134, NM(405), SITE(2344))}; call(tone3_10730, undefined, t4237, uint32_t(1)); }); set(ctx_10712, NM(27), t4238, SITE(2345)); t4238; });
for (Walk t4239(({ const Value t4240[] = {a3_11132, get(q2_11131, NM(145), SITE(2346))}; call(G.fingers_728, undefined, t4240, uint32_t(2)); })); t4239.next();) { Value f3_11135 = t4239.now();
(void)({ const Value t4241 = ctx_10712; ({ const Value t4242[] = {f3_11135}; invoke(t4241, NM(204), SITE(2347), t4242, uint32_t(1)); }); });
}
}
}
(void)({ Value t4249 = (truthy(P15_10729) ? made(SHAPE(47), {({ const Value t4243[] = {get(w_11134, NM(406), SITE(2348))}; call(tone3_10730, undefined, t4243, uint32_t(1)); }), ({ const Value t4244[] = {get(w_11134, NM(407), SITE(2349))}; call(tone3_10730, undefined, t4244, uint32_t(1)); }), ({ const Value t4245[] = {get(w_11134, NM(408), SITE(2350))}; call(tone3_10730, undefined, t4245, uint32_t(1)); }), ({ const Value t4246[] = {get(w_11134, NM(405), SITE(2351))}; call(tone3_10730, undefined, t4246, uint32_t(1)); }), ({ const Value t4247[] = {get(w_11134, NM(248), SITE(2352))}; call(tone3_10730, undefined, t4247, uint32_t(1)); })}) : made(SHAPE(47), {G.SUIT_699, G.SUIT_699, G.TYRE_682, G.TYRE_682, G.TYRE_682})); f198(ctx_10712, L5_11133, t4249, made(SHAPE(48), {(tiny_10736 ? ink2_10731 : null), grey2_10751, Value(Jmax(0.45, (0.5 / u_10738))), (truthy(({ const Value t4248 = lv_10725; !truthy(t4248) ? t4248 : P15_10729; })) ? glue({TX(218), rgb12_10750, TX(353)}) : null)})); });
}
}
if (truthy(({ const Value t4250 = get(d_10719, NM(310), SITE(2353)); !truthy(t4250) ? t4250 : Value(equal(element(get(d_10719, NM(310), SITE(2354)), 3.0), TX(265))); }))) {
(void)({ Value t4255 = get(p_10720, NM(361), SITE(2355)); Value t4256 = made(SHAPE(49), {(truthy(P15_10729) ? ({ const Value t4251[] = {TX(354)}; call(tone3_10730, undefined, t4251, uint32_t(1)); }) : fill_10732), ink2_10731, (truthy(P15_10729) ? ({ const Value t4252[] = {({ const Value t4253 = get(d_10719, NM(297), SITE(2356)); truthy(t4253) ? t4253 : TX(355); })}; call(tone3_10730, undefined, t4252, uint32_t(1)); }) : ({ const Value t4254 = get(d_10719, NM(297), SITE(2357)); truthy(t4254) ? t4254 : TX(355); }))}); f195(ctx_10712, t4255, t4256, made(SHAPE(50), {(tiny_10736 ? ink2_10731 : null), grey2_10751, Value(Jmax(0.45, (0.5 / u_10738))), Value(1.0), Value(less(lv_10725, Value(0.0), 1)), G.GLASS_681})); });
} else {
if (truthy(get(d_10719, NM(310), SITE(2358)))) {
{
const Value t4257 = listOf(get(d_10719, NM(310), SITE(2359))); Value t_11136 = element(t4257, 2.0); Value kind3_11137 = element(t4257, 3.0); const Value t4260 = listOf(({ const Value t4258 = get(a2_10718, NM(281), SITE(2360)); ({ const Value t4259[] = {Value(function(w363, "", 1, {}, 2))}; invoke(t4258, NM(16), SITE(2361), t4259, uint32_t(1)); }); })); Value hx7_11138 = element(t4260, 0.0); Value hy2_11139 = element(t4260, 1.0);
(void)({ const Value t4261 = ctx_10712; invoke(t4261, NM(35), SITE(2362), nullptr, uint32_t(0)); });
(void)({ const Value t4262 = ctx_10712; ({ const Value t4263[] = {hx7_11138, hy2_11139}; invoke(t4262, NM(187), SITE(2363), t4263, uint32_t(2)); }); });
(void)({ const Value t4264 = ctx_10712; ({ const Value t4265[] = {Value((-num(t_11136)))}; invoke(t4264, NM(279), SITE(2364), t4265, uint32_t(1)); }); });
(void)({ const Value t4266 = ctx_10712; ({ const Value t4267[] = {Value(0.94), Value(0.94)}; invoke(t4266, NM(188), SITE(2365), t4267, uint32_t(2)); }); });
(void)({ Value t4268 = call(G.HAT_701, undefined, nullptr, uint32_t(0)); f304(t4268, (tiny_10736 ? ink2_10731 : f312(P15_10729, tone3_10730, d_10719)), Value((W9_10737 * 0.9)), undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
if (truthy(lv_10725)) {
(void)({ Value t4269 = call(G.VISOR2_702, undefined, nullptr, uint32_t(0)); f304(t4269, G.GLASS_681, Value((W9_10737 * 0.6)), Value((0.8 * fin_10726)), base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
if (truthy(kind3_11137)) {
(void)({ Value t4270 = call(G.PEAK_703, undefined, nullptr, uint32_t(0)); f304(t4270, f312(P15_10729, tone3_10730, d_10719), Value((W9_10737 * 0.8)), undefined, base11_10740, ctx_10712, P15_10729, grey2_10751, edge7_10745, ink2_10731, u_10738); });
}
(void)({ const Value t4271 = ctx_10712; invoke(t4271, NM(40), SITE(2366), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f328(get(p_10720, NM(409), SITE(2367)), lv_10725, tiny_10736, o_10717, fin2_10727, fin_10726, bare6_10728, W9_10737, ink2_10731, ctx_10712, P15_10729, fill_10732, base11_10740, d_10719, tone3_10730, p_10720, inked2_10769, u_10738, grey2_10751, edge7_10745, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750, night11_10767);
if (truthy(get(o_10717, NM(98), SITE(2368)))) {
(void)f328(get(p_10720, NM(410), SITE(2369)), lv_10725, tiny_10736, o_10717, fin2_10727, fin_10726, bare6_10728, W9_10737, ink2_10731, ctx_10712, P15_10729, fill_10732, base11_10740, d_10719, tone3_10730, p_10720, inked2_10769, u_10738, grey2_10751, edge7_10745, sun_10734, lum2_10733, topL_10743, footL_10744, rgb12_10750, night11_10767);
}
if (truthy(get(a2_10718, NM(411), SITE(2370)))) {
{
Value q2_11141 = get(a2_10718, NM(411), SITE(2371)); double X_11142 = (num(get(q2_11141, NM(7), SITE(2372))) * 100.0); double Y_11143 = (num(get(q2_11141, NM(8), SITE(2373))) * 100.0); double R6_11144 = (num(get(q2_11141, NM(61), SITE(2374))) * 100.0); Value t_11145 = ({ const Value t4272 = get(o_10717, NM(411), SITE(2375)); !t4272.none() ? t4272 : roll5_10739; }); Value s2_11146 = ({ const Value t4273 = get(o_10717, NM(412), SITE(2376)); truthy(t4273) ? t4273 : Value(0.0); });
(void)({ const Value t4274 = grey2_10751; set(ctx_10712, NM(289), t4274, SITE(2377)); t4274; });
if (less(s2_11146, Value(1.0), 0)) {
for (Walk t4275((truthy(lv_10725) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t4275.next();) { Value tip2_11147 = t4275.now();
{
(void)({ const Value t4276 = ctx_10712; invoke(t4276, NM(119), SITE(2378), nullptr, uint32_t(0)); });
{ double n3_11148 = 0.0;
for (; ({ double t4278 = n3_11148; less(Value(t4278), get(q2_11141, NM(413), SITE(2379)), 0); }); (n3_11148 = (n3_11148 + 1.0))) {
{
double h4_11149 = std::cos(num(add(t_11145, Value(({ double t4280 = ({ double t4279 = n3_11148; (t4279 * G.TAU6_678); }); (t4280 / num(get(q2_11141, NM(413), SITE(2380)))); }))))); double z_11150 = std::fabs(std::sin(num(add(t_11145, Value(({ double t4282 = ({ double t4281 = n3_11148; (t4281 * G.TAU6_678); }); (t4282 / num(get(q2_11141, NM(413), SITE(2381)))); })))))); double e_11151 = (R6_11144 * h4_11149);
if ((std::fabs(e_11151) < 12.0)) {
continue;
}
double c2_11152 = (6.5 + (4.0 * z_11150)); double f3_11153 = (((e_11151 > 0.0) ? 10.0 : (-10.0)) * Jmin(1.0, (std::fabs(h4_11149) * 1.5))); double g_11154 = (e_11151 - f3_11153);
if (truthy(tip2_11147)) {
{
(void)({ const Value t4283 = ctx_10712; ({ const Value t4284[] = {Value((X_11142 - (c2_11152 * 0.62))), Value((Y_11143 + g_11154))}; invoke(t4283, NM(326), SITE(2382), t4284, uint32_t(2)); }); });
(void)({ const Value t4285 = ctx_10712; ({ const Value t4286[] = {Value((X_11142 - (c2_11152 * 0.5))), Value((Y_11143 + e_11151)), Value(X_11142), Value((Y_11143 + e_11151))}; invoke(t4285, NM(327), SITE(2383), t4286, uint32_t(4)); }); });
(void)({ const Value t4287 = ctx_10712; ({ const Value t4288[] = {Value((X_11142 + (c2_11152 * 0.4))), Value((Y_11143 + e_11151)), Value((X_11142 + (c2_11152 * 0.5))), Value((Y_11143 + g_11154))}; invoke(t4287, NM(327), SITE(2384), t4288, uint32_t(4)); }); });
(void)({ const Value t4289 = ctx_10712; invoke(t4289, NM(277), SITE(2385), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t4290 = ctx_10712; ({ const Value t4291[] = {Value((X_11142 - 4.0)), Value((Y_11143 + (e_11151 * 0.1)))}; invoke(t4290, NM(326), SITE(2386), t4291, uint32_t(2)); }); });
(void)({ const Value t4292 = ctx_10712; ({ const Value t4293[] = {Value((X_11142 - 4.0)), Value((Y_11143 + (e_11151 * 0.25))), Value((X_11142 - (c2_11152 * 1.25))), Value((Y_11143 + (e_11151 * 0.4))), Value((X_11142 - c2_11152)), Value((Y_11143 + (e_11151 * 0.66)))}; invoke(t4292, NM(338), SITE(2387), t4293, uint32_t(6)); }); });
(void)({ const Value t4294 = ctx_10712; ({ const Value t4295[] = {Value((X_11142 - (c2_11152 * 0.72))), Value((Y_11143 + e_11151)), Value(X_11142), Value((Y_11143 + e_11151))}; invoke(t4294, NM(327), SITE(2388), t4295, uint32_t(4)); }); });
(void)({ const Value t4296 = ctx_10712; ({ const Value t4297[] = {Value((X_11142 + (c2_11152 * 0.5))), Value((Y_11143 + e_11151)), Value((X_11142 + (c2_11152 * 0.62))), Value((Y_11143 + (e_11151 * 0.66)))}; invoke(t4296, NM(327), SITE(2389), t4297, uint32_t(4)); }); });
(void)({ const Value t4298 = ctx_10712; ({ const Value t4299[] = {Value((X_11142 + (c2_11152 * 0.75))), Value((Y_11143 + (e_11151 * 0.4))), Value((X_11142 + 4.0)), Value((Y_11143 + (e_11151 * 0.25))), Value((X_11142 + 4.0)), Value((Y_11143 + (e_11151 * 0.1)))}; invoke(t4298, NM(338), SITE(2390), t4299, uint32_t(6)); }); });
(void)({ const Value t4300 = ctx_10712; invoke(t4300, NM(277), SITE(2391), nullptr, uint32_t(0)); });
}
} }
if (truthy(tip2_11147)) {
{
if (truthy(P15_10729)) {
{
(void)({ const double t4301 = (num(base11_10740) * (1.0 - num(s2_11146))); set(ctx_10712, NM(30), Value(t4301), SITE(2392)); t4301; });
(void)({ const Value t4303 = ({ const Value t4302[] = {TX(356)}; call(tone3_10730, undefined, t4302, uint32_t(1)); }); set(ctx_10712, NM(27), t4303, SITE(2393)); t4303; });
(void)({ const Value t4304 = ctx_10712; invoke(t4304, NM(204), SITE(2394), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const double t4305 = (num(base11_10740) * (1.0 - num(s2_11146))); set(ctx_10712, NM(30), Value(t4305), SITE(2395)); t4305; });
(void)({ const Value t4307 = (truthy(P15_10729) ? ({ const Value t4306[] = {TX(357)}; call(tone3_10730, undefined, t4306, uint32_t(1)); }) : fill_10732); set(ctx_10712, NM(27), t4307, SITE(2396)); t4307; });
(void)({ const Value t4308 = ctx_10712; invoke(t4308, NM(204), SITE(2397), nullptr, uint32_t(0)); });
(void)f303(Value((W9_10737 * 0.9)), Value((0.9 * (1.0 - num(s2_11146)))), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4309 = ctx_10712; invoke(t4309, NM(291), SITE(2398), nullptr, uint32_t(0)); });
}
}
}
}
}
if (less(s2_11146, Value(0.0), 1)) {
{
(void)({ const Value t4310 = ctx_10712; invoke(t4310, NM(119), SITE(2399), nullptr, uint32_t(0)); });
(void)({ const Value t4311 = ctx_10712; ({ const Value t4312[] = {Value(X_11142), Value(Y_11143), Value(7.0), Value(R6_11144), Value(0.0), Value(0.0), Value(G.TAU6_678)}; invoke(t4311, NM(324), SITE(2400), t4312, uint32_t(7)); }); });
(void)f303(Value(0.8), Value((0.45 * num(s2_11146))), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4313 = ctx_10712; invoke(t4313, NM(291), SITE(2401), nullptr, uint32_t(0)); });
(void)({ const Value t4314 = ctx_10712; invoke(t4314, NM(119), SITE(2402), nullptr, uint32_t(0)); });
(void)({ const Value t4315 = ctx_10712; ({ const Value t4316[] = {Value(X_11142), Value((Y_11143 - R6_11144))}; invoke(t4315, NM(326), SITE(2403), t4316, uint32_t(2)); }); });
(void)({ const Value t4317 = ctx_10712; ({ const Value t4318[] = {Value(X_11142), Value((Y_11143 + R6_11144))}; invoke(t4317, NM(276), SITE(2404), t4318, uint32_t(2)); }); });
(void)f303(Value(2.2), Value((0.22 * num(s2_11146))), u_10738, ctx_10712, base11_10740);
(void)({ const Value t4319 = ctx_10712; invoke(t4319, NM(291), SITE(2405), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t4320 = ctx_10712; invoke(t4320, NM(40), SITE(2406), nullptr, uint32_t(0)); });
(void)({ const Value t4321 = ctx_10712; invoke(t4321, NM(40), SITE(2407), nullptr, uint32_t(0)); });
return undefined;
}
Value w301(const Call& c) { (void)c;  return Value(f301(c[0], c[1], c[2], c[3], c[4], c[5])); }
// closePath 39497
Value w462(const Call& c) { (void)c; Value self = c.self;  Box* cur_11740 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11737 = c.fn->held_()[1];   
(void)(cur_11740->v = null);
(void)({ const Value t6620 = get(own9_11737, NM(277), SITE(4148)); ({ const Value t6621[] = {self}; invoke(t6620, NM(516), SITE(4149), t6621, uint32_t(1)); }); });
return undefined;
}
// function 48892
Value w715(const Call& c) { (void)c;     Value q2_13747 = c[0]; 
return element(q2_13747, 0.0);
}
// function 49106
Value w806(const Call& c) { (void)c;     Value R6_14037 = c[0]; 
return Value((truthy(get(R6_14037, NM(724), SITE(6915))) ? 1.0 : 0.0));
}
// at19 51117
Value f886(double j_14714, Value w_14704) { 
double s2_14715 = ((j_14714 + 0.5) * 10.0); Value c2_14716 = ({ const Value t12391 = w_14704; ({ const Value t12392[] = {Value(s2_14715)}; invoke(t12391, NM(480), SITE(8032), t12392, uint32_t(1)); }); });
return element(({ const Value t12393 = c2_14716; ({ const Value t12394[] = {Value((s2_14715 - num(get(c2_14716, NM(486), SITE(8033)))))}; invoke(t12393, NM(708), SITE(8034), t12394, uint32_t(1)); }); }), 0.0);
}
// bodies2 52175
Value f896(Value T6_14785, Value o_14786, Value out10_14787) { Globals& G = *now_; if (missing(out10_14787)) out10_14787 = Value(array()); 
(void)({ const double t12537 = 0.0; set(out10_14787, NM(82), Value(t12537), SITE(8151)); t12537; });
Value g_14788 = get(o_14786, NM(665), SITE(8152)); Value p_14789 = ({ const Value t12538[] = {o_14786}; call(G.partsOf_1688, undefined, t12538, uint32_t(1)); }); double y_14790 = (-(num(({ const Value t12539 = get(T6_14785, NM(4), SITE(8153)); ({ const Value t12540[] = {get(o_14786, NM(103), SITE(8154)), get(o_14786, NM(81), SITE(8155)), get(o_14786, NM(370), SITE(8156))}; invoke(t12539, NM(493), SITE(8157), t12540, uint32_t(3)); }); })) - 30.0)); Value w_14791 = ({ const Value t12541[] = {o_14786}; call(G.halfOf_1700, undefined, t12541, uint32_t(1)); });
if (!truthy(p_14789)) {
{
(void)({ const Value t12542 = out10_14787; ({ const Value t12543[] = {made(SHAPE(153), {get(o_14786, NM(103), SITE(8158)), Value(y_14790), (truthy(g_14788) ? get(g_14788, NM(847), SITE(8159)) : Value(0.0)), Value((num(get(o_14786, NM(85), SITE(8160))) / 2.0)), w_14791})}; invoke(t12542, NM(2), SITE(8161), t12543, uint32_t(1)); }); });
return out10_14787;
}
}
Value mid6_14792 = (less(lengthOf(p_14789, SITE(8167)), Value(1.0), 1) ? Value((({ Value t12546 = ({ Value t12545 = ({ Value t12544 = get(element(p_14789, 0.0), NM(81), SITE(8162)); add(t12544, Value((num(get(element(p_14789, 0.0), NM(85), SITE(8163))) / 2.0))); }); add(t12545, get(element(p_14789, 1.0), NM(81), SITE(8164))); }); (num(t12546) - (num(get(element(p_14789, 1.0), NM(85), SITE(8165))) / 2.0)); }) / 2.0)) : get(element(p_14789, 0.0), NM(81), SITE(8166)));
(void)({ const Value t12547 = p_14789; ({ const Value t12548[] = {Value(function(w897, "", 2, {out10_14787, o_14786, mid6_14792, Value(y_14790), g_14788, w_14791}, 2))}; invoke(t12547, NM(21), SITE(8168), t12548, uint32_t(1)); }); });
return out10_14787;
}
// function 59117
Value w1102(const Call& c) { (void)c;   const Value o_15774 = c.fn->held_()[0];  Value v_15859 = c[0]; 
return (truthy(get(o_15774, NM(168), SITE(10441))) ? ({ const Value t16298 = o_15774; ({ const Value t16299[] = {v_15859}; invoke(t16298, NM(168), SITE(10440), t16299, uint32_t(1)); }); }) : v_15859);
}
// function 63342
Value w1290(const Call& c) { (void)c;   const Value P15_17101 = c.fn->held_()[0]; const Value css12_17092 = c.fn->held_()[1]; const Value mixc18_17093 = c.fn->held_()[2]; const Value n3_17103 = c.fn->held_()[3]; const Value c2_17090 = c.fn->held_()[4]; const Value look7_17100 = c.fn->held_()[5]; const Value K2_17088 = c.fn->held_()[6]; const Value box11_17098 = c.fn->held_()[7]; const Value out10_17099 = c.fn->held_()[8];  Value x_17138 = c[0]; Value q2_17139 = c[1]; 
return ({ double t19719 = (num(x_17138) - 1.0); Value t19720 = add(x_17138, Value(1.0)); f1278(24.55, t19719, t19720, Value(function(w1291, "", 1, {x_17138, P15_17101, q2_17139, css12_17092, mixc18_17093, n3_17103, c2_17090, look7_17100, K2_17088}, 2)), box11_17098, out10_17099, c2_17090); });
}
// function 63373
Value w1295(const Call& c) { (void)c;   const Value K2_17088 = c.fn->held_()[0]; const Value P15_17101 = c.fn->held_()[1]; const Value r4_17102 = c.fn->held_()[2];  Value B14_17152 = c[0]; 
return f1320(K2_17088, B14_17152, P15_17101, r4_17102);
}
// function 63847
Value w1327(const Call& c) { (void)c;   const Value S44_17331 = c.fn->held_()[0]; const Value o_17332 = c.fn->held_()[1];  Value i_17336 = c[0]; 
return ({ const Value t20413 = S44_17331; ({ const Value t20414[] = {TX(1142), null, made(SHAPE(274), {Value(({ double t20415 = (num(get(o_17332, NM(7), SITE(12879))) - 1.7); (t20415 - (num(i_17336) * 0.8)); })), Value(({ double t20416 = (num(get(S44_17331, NM(493), SITE(12880))) - 0.1); (t20416 + (num(i_17336) * 0.3)); })), ({ const Value t20417 = S44_17331; ({ const Value t20418[] = {Value(0.48), Value(0.56)}; invoke(t20417, NM(126), SITE(12881), t20418, uint32_t(2)); }); })})}; invoke(t20413, NM(1130), SITE(12882), t20414, uint32_t(3)); }); });
}
// function 63909
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17350 = c[0]; 
Value v_17351 = (co_await Each{({ const Value t20503 = S44_17350; ({ const Value t20504[] = {made(SHAPE(278), {TX(1387), TX(757), Value((num(({ const Value t20505 = get(get(S44_17350, NM(1136), SITE(12936)), NM(1073), SITE(12937)); !t20505.none() ? t20505 : Value(0.0); })) - 5.0))})}; invoke(t20503, NM(1137), SITE(12938), t20504, uint32_t(1)); }); })});
if (!truthy(v_17351)) {
co_return undefined;
}
Value a2_17352 = ({ const Value t20506 = v_17351; ({ const Value t20507[] = {TX(1119)}; invoke(t20506, NM(143), SITE(12939), t20507, uint32_t(1)); }); }); Value b_17353 = ({ const Value t20508 = v_17351; ({ const Value t20509[] = {TX(1342), Value(0.8)}; invoke(t20508, NM(143), SITE(12940), t20509, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20510 = S44_17350; ({ const Value t20511[] = {({ const Value t20512 = a2_17352; ({ const Value t20513[] = {Value((num(get(v_17351, NM(158), SITE(12941))) - 0.7)), get(v_17351, NM(271), SITE(12942))}; invoke(t20512, NM(1127), SITE(12943), t20513, uint32_t(2)); }); }), ({ const Value t20514 = b_17353; ({ const Value t20515[] = {add(get(v_17351, NM(149), SITE(12944)), Value(0.8)), get(v_17351, NM(271), SITE(12945))}; invoke(t20514, NM(1127), SITE(12946), t20515, uint32_t(2)); }); })}; invoke(t20510, NM(292), SITE(12947), t20511, uint32_t(2)); }); })});
(void)({ const double t20516 = 1.0; set(a2_17352, NM(370), Value(t20516), SITE(12948)); t20516; });
(void)({ const double t20517 = (-1.0); set(b_17353, NM(370), Value(t20517), SITE(12949)); t20517; });
(void)(co_await Each{({ const Value t20518 = S44_17350; ({ const Value t20519[] = {({ const Value t20520 = a2_17352; ({ const Value t20521[] = {TX(1235), Value(6.0)}; invoke(t20520, NM(1131), SITE(12950), t20521, uint32_t(2)); }); }), ({ const Value t20522 = b_17353; ({ const Value t20523[] = {TX(1138), Value(6.0), made(SHAPE(181), {TX(1227)})}; invoke(t20522, NM(1131), SITE(12951), t20523, uint32_t(3)); }); })}; invoke(t20518, NM(292), SITE(12952), t20519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20524 = S44_17350; ({ const Value t20525[] = {({ const Value t20526 = a2_17352; ({ const Value t20527[] = {TX(1209), Value(3.0)}; invoke(t20526, NM(1131), SITE(12953), t20527, uint32_t(2)); }); }), ({ const Value t20528 = b_17353; ({ const Value t20529[] = {TX(925), Value(3.0)}; invoke(t20528, NM(1131), SITE(12954), t20529, uint32_t(2)); }); })}; invoke(t20524, NM(292), SITE(12955), t20525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20530 = a2_17352; ({ const Value t20531[] = {TX(117), Value(4.0)}; invoke(t20530, NM(1131), SITE(12956), t20531, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20532[] = {S44_17350, a2_17352, b_17353, Value(8.0)}; call(G.chat_7498, undefined, t20532, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20533 = S44_17350; ({ const Value t20534[] = {({ const Value t20535 = v_17351; ({ const Value t20536[] = {a2_17352}; invoke(t20535, NM(1138), SITE(12957), t20536, uint32_t(1)); }); }), ({ const Value t20537 = v_17351; ({ const Value t20538[] = {b_17353, Value(0.6)}; invoke(t20537, NM(1138), SITE(12958), t20538, uint32_t(2)); }); })}; invoke(t20533, NM(292), SITE(12959), t20534, uint32_t(2)); }); })});
(void)({ const Value t20539 = v_17351; invoke(t20539, NM(1139), SITE(12960), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20540 = S44_17350; ({ const Value t20541[] = {Value(1.5)}; invoke(t20540, NM(1069), SITE(12961), t20541, uint32_t(1)); }); })});
(void)({ const Value t20542 = v_17351; invoke(t20542, NM(1140), SITE(12962), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64030
Value w1357(const Call& c) { (void)c;     Value a2_17401 = c[0]; 
return ({ const Value t20793 = get(a2_17401, NM(1143), SITE(13131)); truthy(t20793) ? t20793 : get(a2_17401, NM(1135), SITE(13132)); });
}
// function 64057
Value w1365(const Call& c) { (void)c;     Value S45_17414 = c[0]; 
return ({ Obj* t20867 = object(4); copyInto(t20867, ({ const Value t20868 = S45_17414; ({ const Value t20869[] = {({ const Value t20870 = S45_17414; ({ const Value t20871[] = {TX(1119), TX(1342)}; invoke(t20870, NM(1128), SITE(13174), t20871, uint32_t(2)); }); })}; invoke(t20868, NM(425), SITE(13175), t20869, uint32_t(1)); }); })); t20867->put(NM(510), ({ const Value t20872 = S45_17414; ({ const Value t20873[] = {TX(887), TX(1415)}; invoke(t20872, NM(1128), SITE(13176), t20873, uint32_t(2)); }); })); t20867->put(NM(297), Value(4.0)); t20867->put(NM(469), ({ const Value t20874 = S45_17414; ({ const Value t20875[] = {TX(1283), TX(887)}; invoke(t20874, NM(1128), SITE(13177), t20875, uint32_t(2)); }); })); Value{t20867}; });
}
// function 64122
Value w1380(const Call& c) { (void)c;     Value a2_17444 = c[0]; 
return Value(({ const double t21008 = 0.0; set(a2_17444, NM(723), Value(t21008), SITE(13268)); t21008; }));
}
// function 64123
Value w1381(const Call& c) { (void)c;     Value a2_17445 = c[0]; 
return ({ const Value t21009 = a2_17445; ({ const Value t21010[] = {TX(1364), Value(2.5)}; invoke(t21009, NM(1131), SITE(13269), t21010, uint32_t(2)); }); });
}
// n 64169
Value w1387(const Call& c) { (void)c;     Value S44_17457 = c[0]; 
return ({ const Value t21076 = S44_17457; ({ const Value t21077[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t21076, NM(1128), SITE(13320), t21077, uint32_t(3)); }); });
}
// function 65865
Value w1619(const Call& c) { (void)c;   const Value f3_17969 = c.fn->held_()[0]; const Value S44_17966 = c.fn->held_()[1];  Value b_17975 = c[0]; 
return ({ const Value t24840 = Value(function(w1620, "", 0, {b_17975, f3_17969, S44_17966}, 0)); call(t24840, undefined, nullptr, uint32_t(0)); });
}
// each 66343
static Sleeper g1676(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18091 = c[0]; Value l_18092 = c[1]; Value T6_18093 = c[2]; 
if (truthy(get(S44_18091, NM(1172), SITE(16434)))) {
co_return undefined;
}
(void)({ const bool t25673 = true; set(S44_18091, NM(1172), Value(t25673), SITE(16435)); t25673; });
Value k_18094 = (equal(get(get(S44_18091, NM(219), SITE(16440)), NM(104), SITE(16441)), TX(47)) ? TX(1015) : (equal(get(get(S44_18091, NM(219), SITE(16438)), NM(104), SITE(16439)), TX(493)) ? TX(1327) : (equal(get(get(S44_18091, NM(219), SITE(16436)), NM(104), SITE(16437)), TX(509)) ? TX(1482) : TX(1451)))); Value b_18095 = ({ const Value t25674 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t25675[] = {Value(function(w1677, "", 1, {S44_18091, k_18094, T6_18093}, 2))}; invoke(t25674, NM(16), SITE(16442), t25675, uint32_t(1)); }); });
(void)({ const Value t25676 = b_18095; ({ const Value t25677[] = {Value(function(w1678, "", 2, {S44_18091, k_18094, T6_18093}, 2))}; invoke(t25676, NM(21), SITE(16443), t25677, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25678 = element(l_18092, 0.0); ({ const Value t25679[] = {TX(1390), Value(1.6), made(SHAPE(181), {TX(1123)})}; invoke(t25678, NM(1131), SITE(16444), t25679, uint32_t(3)); }); })});
co_return undefined;
}
Value w1676(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1676(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66757
static Sleeper g1731(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18241 = c[0]; 
Value a2_18242 = ({ const Value t26584 = S44_18241; ({ const Value t26585[] = {({ const Value t26586 = S44_18241; ({ const Value t26587[] = {TX(1119), TX(53)}; invoke(t26586, NM(1128), SITE(17026), t26587, uint32_t(2)); }); }), TX(13)}; invoke(t26584, NM(1129), SITE(17027), t26585, uint32_t(2)); }); }); Value b_18243 = ({ const Value t26588 = S44_18241; ({ const Value t26589[] = {TX(1255), get(S44_18241, NM(7), SITE(17028)), get(S44_18241, NM(493), SITE(17029)), made(SHAPE(286), {Value(1.1)})}; invoke(t26588, NM(411), SITE(17030), t26589, uint32_t(4)); }); });
(void)({ const bool t26590 = true; set(b_18243, NM(1158), Value(t26590), SITE(17031)); t26590; });
(void)({ const double t26591 = 0.8; set(a2_18242, NM(507), Value(t26591), SITE(17032)); t26591; });
(void)(co_await Each{({ const Value t26592 = a2_18242; ({ const Value t26593[] = {Value((num(get(S44_18241, NM(7), SITE(17033))) - 0.8)), get(S44_18241, NM(493), SITE(17034))}; invoke(t26592, NM(1127), SITE(17035), t26593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26594 = a2_18242; ({ const Value t26595[] = {TX(117), Value(2.0)}; invoke(t26594, NM(1131), SITE(17036), t26595, uint32_t(2)); }); })});
(void)({ const bool t26596 = false; set(b_18243, NM(1158), Value(t26596), SITE(17037)); t26596; });
(void)({ const Value t26597 = S44_18241; ({ const Value t26598[] = {TX(1437), Value((-20.0)), b_18243}; invoke(t26597, NM(1113), SITE(17038), t26598, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26599 = a2_18242; ({ const Value t26600[] = {TX(804), Value(3.0)}; invoke(t26599, NM(1131), SITE(17039), t26600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26601 = a2_18242; ({ const Value t26602[] = {get(S44_18241, NM(7), SITE(17040)), get(S44_18241, NM(493), SITE(17041))}; invoke(t26601, NM(1127), SITE(17042), t26602, uint32_t(2)); }); })});
(void)({ const double t26604 = ({ const double t26603 = 1.0; set(a2_18242, NM(462), Value(t26603), SITE(17043)); t26603; }); set(a2_18242, NM(466), Value(t26604), SITE(17044)); t26604; });
(void)(co_await Each{({ const Value t26605 = a2_18242; ({ const Value t26606[] = {TX(1079), ({ const Value t26607 = S44_18241; ({ const Value t26608[] = {Value(16.0), Value(28.0)}; invoke(t26607, NM(126), SITE(17045), t26608, uint32_t(2)); }); }), made(SHAPE(346), {Value(1.0)})}; invoke(t26605, NM(1131), SITE(17046), t26606, uint32_t(3)); }); })});
(void)({ const Value t26609 = a2_18242; ({ const Value t26610[] = {TX(1659), Value((-20.0))}; invoke(t26609, NM(1173), SITE(17047), t26610, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26611 = a2_18242; ({ const Value t26612[] = {TX(1079), Value(8.0)}; invoke(t26611, NM(1131), SITE(17048), t26612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26613 = a2_18242; ({ const Value t26614[] = {TX(1154), Value(1.4)}; invoke(t26613, NM(1131), SITE(17049), t26614, uint32_t(2)); }); })});
(void)({ const bool t26615 = true; set(b_18243, NM(1135), Value(t26615), SITE(17050)); t26615; });
(void)(co_await Each{({ const Value t26616 = a2_18242; ({ const Value t26617[] = {Value((-1.0))}; invoke(t26616, NM(143), SITE(17051), t26617, uint32_t(1)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67214
static Sleeper g1779(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18399 = c[0]; 
Value a2_18400 = ({ const Value t27604 = S44_18399; ({ const Value t27605[] = {({ const Value t27606 = S44_18399; ({ const Value t27607[] = {TX(1135), TX(1119), TX(1342), TX(1126)}; invoke(t27606, NM(1128), SITE(17673), t27607, uint32_t(4)); }); }), ({ const Value t27608 = S44_18399; ({ const Value t27609[] = {TX(13), TX(9)}; invoke(t27608, NM(1128), SITE(17674), t27609, uint32_t(2)); }); })}; invoke(t27604, NM(1129), SITE(17675), t27605, uint32_t(2)); }); });
(void)({ const Value t27610 = ({ 0.0; undefined; }); set(a2_18400, NM(84), t27610, SITE(17676)); t27610; });
(void)(co_await Each{({ const Value t27611 = a2_18400; ({ const Value t27612[] = {get(S44_18399, NM(7), SITE(17677)), get(S44_18399, NM(493), SITE(17678)), G.slow2_2145}; invoke(t27611, NM(1127), SITE(17679), t27612, uint32_t(3)); }); })});
for (Walk t27613(listed({TX(1178), TX(1494), ({ const Value t27614 = S44_18399; ({ const Value t27615[] = {TX(1429), TX(1507)}; invoke(t27614, NM(1128), SITE(17680), t27615, uint32_t(2)); }); }), TX(1178)})); t27613.next();) { Value p_18401 = t27613.now();
(void)(co_await Each{({ const Value t27616 = a2_18400; ({ const Value t27617[] = {p_18401, ({ const Value t27618 = S44_18399; ({ const Value t27619[] = {Value(3.0), Value(4.5)}; invoke(t27618, NM(126), SITE(17681), t27619, uint32_t(2)); }); })}; invoke(t27616, NM(1131), SITE(17682), t27617, uint32_t(2)); }); })});
}
if (truthy(({ const Value t27620 = S44_18399; ({ const Value t27621[] = {Value(0.5)}; invoke(t27620, NM(124), SITE(17683), t27621, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27622[] = {S44_18399, a2_18400, add(get(S44_18399, NM(7), SITE(17684)), Value(1.5)), Value(0.4)}; call(G.leap_7488, undefined, t27622, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t27623[] = {S44_18399, a2_18400, ({ const Value t27624 = S44_18399; ({ const Value t27625[] = {Value(6.0), Value(14.0)}; invoke(t27624, NM(126), SITE(17685), t27625, uint32_t(2)); }); })}; call(G.idle_7497, undefined, t27623, uint32_t(3)); })});
(void)(co_await Each{({ const Value t27626 = a2_18400; ({ const Value t27627[] = {Value(0.0), G.slow2_2145}; invoke(t27626, NM(143), SITE(17686), t27627, uint32_t(2)); }); })});
co_return undefined;
}
Value w1779(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1779(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sniff 67418
static Sleeper g1801(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18461 = c[0]; Value d_18462 = c[1]; Value t27984 = c[2]; if (t27984.undef()) t27984 = Value(2.0); Value n3_18463 = t27984; 
(void)({ const bool t27985 = true; set(d_18462, NM(1132), Value(t27985), SITE(17929)); t27985; });
{ double i_18464 = 0.0;
for (; less(Value(i_18464), n3_18463, 0); (i_18464 = (i_18464 + 1.0))) {
{
(void)(co_await Each{({ const Value t27987 = d_18462; ({ const Value t27988[] = {({ Value t27991 = get(d_18462, NM(7), SITE(17930)); add(t27991, ({ const Value t27989 = S44_18461; ({ const Value t27990[] = {Value((-0.9)), Value(0.9)}; invoke(t27989, NM(126), SITE(17931), t27990, uint32_t(2)); }); })); }), ({ Value t27994 = get(d_18462, NM(493), SITE(17932)); add(t27994, ({ const Value t27992 = S44_18461; ({ const Value t27993[] = {Value((-0.2)), Value(0.2)}; invoke(t27992, NM(126), SITE(17933), t27993, uint32_t(2)); }); })); }), made(SHAPE(270), {Value(0.7)})}; invoke(t27987, NM(1127), SITE(17934), t27988, uint32_t(3)); }); })});
(void)({ const double t27995 = 1.0; set(d_18462, NM(990), Value(t27995), SITE(17935)); t27995; });
(void)(co_await Each{({ const Value t27996 = S44_18461; ({ const Value t27997[] = {({ const Value t27998 = S44_18461; ({ const Value t27999[] = {Value(0.8), Value(2.2)}; invoke(t27998, NM(126), SITE(17936), t27999, uint32_t(2)); }); })}; invoke(t27996, NM(1069), SITE(17937), t27997, uint32_t(1)); }); })});
(void)({ const double t28000 = 0.0; set(d_18462, NM(990), Value(t28000), SITE(17938)); t28000; });
}
} }
co_return undefined;
}
Value w1801(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1801(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// h4 74463
Value f1991(Value q3_19960, Value H7_19861, Value r4_19922, double I2_19941) { Globals& G = *now_; 
return ({ const Value t32188[] = {get(H7_19861, NM(492), SITE(20789)), add(Value((3200.0 + (num(get(r4_19922, NM(1283), SITE(20790))) * 16.0))), q3_19960), Value(I2_19941)}; call(G.hash_268, undefined, t32188, uint32_t(3)); });
}
Value w1991(const Call& c) { (void)c; const Value H7_19861 = c.fn->held_()[0]; const Value r4_19922 = c.fn->held_()[1]; const double I2_19941 = num(c.fn->held_()[2]); return Value(f1991(c[0], H7_19861, r4_19922, I2_19941)); }
// f3 75476
double f2019(double h4_20263, Value world_20258, double day17_20259, double el2_20260) { Globals& G = *now_; 
return (({ Value t32543 = get(get(({ const Value t32541 = world_20258; ({ const Value t32542[] = {Value(((day17_20259 * 24.0) + h4_20263))}; invoke(t32541, NM(602), SITE(21088), t32542, uint32_t(1)); }); }), NM(575), SITE(21089)), NM(605), SITE(21090)); (num(t32543) / G.RAD6_2336); }) - el2_20260);
}
// share9 80662
double f2232(double s2_21714, double k_21715) { 
return (s2_21714 / (s2_21714 + k_21715));
}
// across4 83144
Value f2314(Value z_22744, Value q2_22745, Value flat12_22746, Value al_22747, Box* ground8_22106, Box* c2_22012, Value box11_22013, Box* right2_22047, Box* L5_22070, Box* w_22017, Box* sunX_22054, Box* airy2_22111, Value st6_22015, Box* here3_22040) { Globals& G = *now_; if (missing(q2_22745)) q2_22745 = ground8_22106->v; if (missing(flat12_22746)) flat12_22746 = Value(false); if (missing(al_22747)) al_22747 = Value(1.0); 
Value g_22748 = ({ const Value t38096 = c2_22012->v; ({ const Value t38097[] = {get(box11_22013, NM(7), SITE(24342)), Value(0.0), right2_22047->v, Value(0.0)}; invoke(t38096, NM(301), SITE(24343), t38097, uint32_t(4)); }); }); double a2_22749 = f2591(z_22744, airy2_22111, L5_22070, st6_22015, here3_22040);
double lit__22750 = (less(get(L5_22070->v, NM(863), SITE(24345)), Value(0.01), 1) ? ({ double t38099 = (0.14 + (0.11 * num(({ const Value t38098[] = {z_22744, Value(60.0), Value(600.0)}; call(G.ease_267, undefined, t38098, uint32_t(3)); })))); (t38099 * num(get(L5_22070->v, NM(863), SITE(24344)))); }) : 0.0);
{ double i_22751 = 0.0;
for (; (i_22751 <= 4.0); (i_22751 = (i_22751 + 1.0))) {
{
double d_22752 = ({ double t38102 = (num(({ Value t38101 = get(box11_22013, NM(7), SITE(24346)); add(t38101, Value(((num(w_22017->v) * i_22751) / 4.0))); })) - num(sunX_22054->v)); (t38102 / (num(w_22017->v) * 0.42)); });
(void)({ const Value t38103 = g_22748; ({ const Value t38104[] = {Value((i_22751 / 4.0)), ({ const Value t38105[] = {({ const Value t38106[] = {({ const Value t38107[] = {q2_22745, (truthy(flat12_22746) ? get(L5_22070->v, NM(57), SITE(24347)) : ({ const Value t38108 = L5_22070->v; ({ const Value t38109[] = {Value((i_22751 / 4.0))}; invoke(t38108, NM(1438), SITE(24348), t38109, uint32_t(1)); }); })), Value(a2_22749)}; call(G.mixc3_2555, undefined, t38107, uint32_t(3)); }), ({ const Value t38110 = L5_22070->v; ({ const Value t38111[] = {Value((i_22751 / 4.0))}; invoke(t38110, NM(626), SITE(24349), t38111, uint32_t(1)); }); }), Value((lit__22750 + ((0.16 * num(get(L5_22070->v, NM(1439), SITE(24350)))) * std::exp(((-d_22752) * d_22752)))))}; call(G.mixc3_2555, undefined, t38106, uint32_t(3)); }), al_22747}; call(G.css2_2554, undefined, t38105, uint32_t(2)); })}; invoke(t38103, NM(45), SITE(24351), t38104, uint32_t(2)); }); });
}
} }
return g_22748;
}
Value w2314(const Call& c) { (void)c; Box* ground8_22106 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22013 = c.fn->held_()[2]; Box* right2_22047 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L5_22070 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_22017 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_22054 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22111 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22015 = c.fn->held_()[8]; Box* here3_22040 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2314(c[0], c[1], c[2], c[3], ground8_22106, c2_22012, box11_22013, right2_22047, L5_22070, w_22017, sunX_22054, airy2_22111, st6_22015, here3_22040)); }
// function 83968
Value w2387(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39545 = c2_22012->v; invoke(t39545, NM(204), SITE(25141), nullptr, uint32_t(0)); });
}
// function 85526
Value w2498(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24085 = c[0]; Value i_24086 = c[1]; 
return ({ const Value t41778 = c2_22012->v; const Value t41779 = element(t41778, (truthy(i_24086) ? TX(257) : TX(258))); ({ Arr* t41780 = array(1); spread(t41780, p_24085); const Value t41780r = call(t41779, t41778, t41780->a, uint32_t(t41780->n)); keep(t41780); t41780r; }); });
}
// seaAt 82001
bool f2610(Value X_24719, Box* land2_22030, Value world_22014, Box* RG_22026) { 
if (f2609(X_24719, world_22014, RG_22026)) {
return true;
}
for (Walk t43174(({ const Value t43179 = ({ Value t43177; t43177 = ({ const Value t43178 = get(land2_22030->v, NM(1465), SITE(27256)); if (t43178.none()) goto L43176; get(t43178, NM(1421), SITE(27257)); }); L43176: t43177; }); truthy(t43179) ? t43179 : Value(array()); })); t43174.next();) { const Value t43175 = listOf(t43174.now()); Value a2_24720 = element(t43175, 0.0); Value b_24721 = element(t43175, 1.0);
if ((less(X_24719, a2_24720, 3) && less(X_24719, b_24721, 2))) {
return true;
}
}
return false;
}
Value w2610(const Call& c) { (void)c; Box* land2_22030 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22014 = c.fn->held_()[1]; Box* RG_22026 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2610(c[0], land2_22030, world_22014, RG_22026)); }
// function 86087
Value w2686(const Call& c) { (void)c;   Box* PX_22048 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_22049 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22014 = c.fn->held_()[2]; Box* carX_22043 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* s2_22035 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* f3_22033 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22025 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* yh_22045 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* H0_22042 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value s3_25094 = c[0]; Value z_25095 = c[1]; 
return listed({f2571(s3_25094, z_25095, carX_22043, s2_22035, f3_22033, dz_22025), Value(f2572(({ const Value t43559 = world_22014; ({ const Value t43560[] = {s3_25094}; invoke(t43559, NM(42), SITE(27495), t43560, uint32_t(1)); }); }), z_25095, yh_22045, H0_22042, f3_22033, dz_22025))});
}
// Y 86583
double f2701(Value m3_25240, double base11_25206, Box* lo_25201, double span7_25205, Value h4_25188, Value air_25203) { 
return ((base11_25206 - 2.0) - ({ double t43929 = ((num(m3_25240) - num(lo_25201->v)) / span7_25205); (t43929 * (num(h4_25188) - (truthy(air_25203) ? 29.0 : 45.0))); }));
}
// function 86652
Value w2718(const Call& c) { (void)c;   const Value x_25185 = c.fn->held_()[0]; const double a2_25190 = num(c.fn->held_()[1]); const Value b_25191 = c.fn->held_()[2]; const Value w_25187 = c.fn->held_()[3];  Value q2_25288 = c[0]; 
return ({ Value t43968 = f2700(get(q2_25288, NM(103), SITE(27886)), x_25185, a2_25190, b_25191, w_25187); add(t43968, get(q2_25288, NM(1625), SITE(27887))); });
}
// function 90157
Value w2793(const Call& c) { (void)c;   const Value c2_25721 = c.fn->held_()[0];  Value p_25750 = c[0]; Value e_25751 = c[1]; 
return ({ const Value t44913 = c2_25721; const Value t44914 = element(t44913, (truthy(e_25751) ? TX(257) : TX(258))); ({ const Value t44915[] = {element(p_25750, 0.0), element(p_25750, 1.0)}; call(t44914, t44913, t44915, uint32_t(2)); }); });
}
// porch 91232
Value f2814(double h4_25885, Value col_25886, Value P15_25858, double W9_25864, Value trim_25867, Value mat5_25860, Value L5_25862, Value K2_25857, Value c2_25863) { Globals& G = *now_; 
(void)({ const Value t45344 = P15_25858; ({ const Value t45345[] = {listed({listed({Value((-0.4)), Value(h4_25885)}), listed({Value((-0.1)), Value((h4_25885 + 0.75))}), listed({Value((W9_25864 + 0.1)), Value((h4_25885 + 0.75))}), listed({Value((W9_25864 + 0.4)), Value(h4_25885)})}), col_25886}; invoke(t45344, NM(562), SITE(28732), t45345, uint32_t(2)); }); });
Value l_25887 = Value(array());
{ double e_25888 = 0.0;
for (; (e_25888 <= 3.0); (e_25888 = (e_25888 + 1.0))) {
(void)({ const Value t45347 = l_25887; ({ const Value t45348[] = {listed({listed({Value((0.15 + ((e_25888 * (W9_25864 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_25888 * (W9_25864 - 0.3)) / 3.0))), Value(h4_25885)})})}; invoke(t45347, NM(2), SITE(28733), t45348, uint32_t(1)); }); });
} }
(void)({ const Value t45349 = P15_25858; ({ const Value t45350[] = {l_25887, trim_25867, Value(Jmax(1.3, (0.16 * num(get(P15_25858, NM(302), SITE(28734))))))}; invoke(t45349, NM(210), SITE(28735), t45350, uint32_t(3)); }); });
(void)({ const Value t45351 = P15_25858; ({ const Value t45352[] = {Value((-0.3)), Value(0.0), Value((W9_25864 + 0.6)), Value(0.26), ({ const Value t45353[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_25860, undefined, t45353, uint32_t(1)); })}; invoke(t45351, NM(476), SITE(28736), t45352, uint32_t(5)); }); });
if (less(get(L5_25862, NM(65), SITE(28737)), Value(0.01), 1)) {
{
(void)({ const Value t45356 = ({ const Value t45354 = K2_25857; ({ const Value t45355[] = {G.WARM12_2819, Value((0.1 * num(get(L5_25862, NM(65), SITE(28738)))))}; invoke(t45354, NM(555), SITE(28739), t45355, uint32_t(2)); }); }); set(c2_25863, NM(27), t45356, SITE(28740)); t45356; });
(void)({ const Value t45357 = c2_25863; ({ const Value t45358[] = {({ const Value t45359 = P15_25858; ({ const Value t45360[] = {Value(0.0)}; invoke(t45359, NM(477), SITE(28741), t45360, uint32_t(1)); }); }), ({ const Value t45361 = P15_25858; ({ const Value t45362[] = {Value(h4_25885)}; invoke(t45361, NM(560), SITE(28742), t45362, uint32_t(1)); }); }), Value((W9_25864 * num(get(P15_25858, NM(302), SITE(28743))))), Value((h4_25885 * num(get(P15_25858, NM(302), SITE(28744)))))}; invoke(t45357, NM(46), SITE(28745), t45358, uint32_t(4)); }); });
}
}
return undefined;
}
// function 92006
Value w2865(const Call& c) { Globals& G = *now_; (void)c;   const double C7_26254 = num(c.fn->held_()[0]); const Value k_26248 = c.fn->held_()[1]; const Value W9_26246 = c.fn->held_()[2]; const Value H7_26247 = c.fn->held_()[3]; const Value tops2_26256 = c.fn->held_()[4];  Value K3_26296 = c[0]; Value P16_26297 = c[1]; 
return f2863(K3_26296, P16_26297, ({ const Value t45999[] = {K3_26296, Value(C7_26254)}; call(G.hue2_2912, undefined, t45999, uint32_t(2)); }), k_26248, W9_26246, H7_26247, tops2_26256);
}
// function 92259
Value w2901(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_26459 = c.fn->held_()[0];  Value P15_26460 = c[0]; Value r4_26461 = c[1]; Value i_26462 = c[2]; Value X_26463 = c[3]; Value Q6_26464 = c[4]; Value K3_26465 = c[5]; Value on14_26466 = c[6]; 
Value k_26467 = ({ const Value t46424[] = {Value(0.0)}; call(r4_26461, undefined, t46424, uint32_t(1)); }); double s2_26468 = double(i32(num(i_26462)) & i32(1023.0));
if (less(k_26467, Value(0.74), 0)) {
{
(void)({ const Value t46425 = P15_26460; ({ const Value t46426[] = {listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(0.06)}), listed({Value(21.0), Value(0.06)}), listed({Value(21.0), Value((-0.2))})}), (less(({ const Value t46427[] = {Value(1.0)}; call(r4_26461, undefined, t46427, uint32_t(1)); }), Value(0.3), 0) ? listed({Value(104.0), Value(138.0), Value(66.0)}) : listed({Value(190.0), Value(168.0), Value(138.0)})), Value(false)}; invoke(t46425, NM(562), SITE(29375), t46426, uint32_t(3)); }); });
(void)({ const Value t46428 = P15_26460; ({ const Value t46429[] = {listed({listed({Value(13.8), Value((-0.2))}), listed({Value(14.2), Value(0.1)}), listed({Value(19.4), Value(0.1)}), listed({Value(20.0), Value((-0.2))})}), listed({Value(190.0), Value(184.0), Value(174.0)}), Value(false)}; invoke(t46428, NM(562), SITE(29376), t46429, uint32_t(3)); }); });
(void)({ const Value t46430 = get(get(P15_26460, NM(1195), SITE(29377)), NM(186), SITE(29378)); invoke(t46430, NM(35), SITE(29379), nullptr, uint32_t(0)); });
(void)({ Value t46434 = ({ const Value t46431 = global(NM(50), SITE(29380)); ({ const Value t46432[] = {P15_26460, Value(object())}; invoke(t46431, NM(55), SITE(29381), t46432, uint32_t(2)); }); }); f2894(t46434, 19.5, s2_26468, less(({ const Value t46433[] = {Value(2.0)}; call(r4_26461, undefined, t46433, uint32_t(1)); }), Value(0.4), 0)); });
(void)({ const Value t46435 = get(get(P15_26460, NM(1195), SITE(29382)), NM(186), SITE(29383)); invoke(t46435, NM(40), SITE(29384), nullptr, uint32_t(0)); });
if (less(({ const Value t46436[] = {Value(3.0)}; call(r4_26461, undefined, t46436, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t46437[] = {P15_26460, Value(20.4), Value(0.0), Value((7.0 + (2.0 * num(({ const Value t46438[] = {Value(4.0)}; call(r4_26461, undefined, t46438, uint32_t(1)); }))))), Value(double(i32(s2_26468) & i32(15.0)))}; call(G.palm2_2703, undefined, t46437, uint32_t(5)); });
} else {
if (less(({ const Value t46439[] = {Value(3.0)}; call(r4_26461, undefined, t46439, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t46440 = P15_26460; ({ const Value t46441[] = {Value(20.2), Value(0.0), Value(4.6), TX(225), Value(s2_26468)}; invoke(t46440, NM(574), SITE(29385), t46441, uint32_t(5)); }); });
}
}
{ double e_26469 = 0.0;
for (; (e_26469 < 3.0); (e_26469 = (e_26469 + 1.0))) {
if (less(({ const Value t46443[] = {Value((10.0 + e_26469))}; call(r4_26461, undefined, t46443, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t46444 = P15_26460; ({ const Value t46445[] = {Value((3.2 + (e_26469 * 3.0))), Value(0.0), Value((0.7 + (0.4 * num(({ const Value t46446[] = {Value((14.0 + e_26469))}; call(r4_26461, undefined, t46446, uint32_t(1)); }))))), TX(24), Value(e_26469)}; invoke(t46444, NM(574), SITE(29386), t46445, uint32_t(5)); }); });
}
} }
if (less(({ const Value t46447[] = {Value(7.0)}; call(r4_26461, undefined, t46447, uint32_t(1)); }), Value(0.3), 0)) {
{
(void)({ const Value t46448 = P15_26460; ({ const Value t46449[] = {listed({listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(1.0)})})}), get(P15_26460, NM(190), SITE(29387)), Value(1.0)}; invoke(t46448, NM(210), SITE(29388), t46449, uint32_t(3)); }); });
(void)({ const Value t46450 = P15_26460; ({ const Value t46451[] = {Value(3.9), Value(0.9), Value(1.5), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t46450, NM(476), SITE(29389), t46451, uint32_t(5)); }); });
(void)({ const Value t46452 = P15_26460; ({ const Value t46453[] = {TX(2131), Value(4.65), Value(1.1), Value(0.34), listed({Value(244.0), Value(240.0), Value(230.0)})}; invoke(t46452, NM(39), SITE(29390), t46453, uint32_t(5)); }); });
}
}
if (less(({ const Value t46454[] = {K3_26465}; call(G.doyOf_1165, undefined, t46454, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_26470 = 0.0;
for (; (e_26470 < 14.0); (e_26470 = (e_26470 + 1.0))) {
(void)({ const Value t46456 = P15_26460; ({ const Value t46457[] = {Value(e_26470), Value((3.1 + (less(({ const Value t46458[] = {Value(3.0)}; call(r4_26461, undefined, t46458, uint32_t(1)); }), Value(0.5), 0) ? 2.9 : 0.0))), Value(1.6), ({ Value t46459 = G.HUES2_2911; element(t46459, Jmod(e_26470, 7.0)); })}; invoke(t46456, NM(133), SITE(29391), t46457, uint32_t(4)); }); });
} }
}
}
} else {
if (less(k_26467, Value(0.9), 0)) {
{
(void)({ const Value t46460 = P15_26460; ({ const Value t46461[] = {Value(0.0), Value((-0.2)), Value(21.0), Value(2.0), listed({Value(198.0), Value(170.0), Value(138.0)})}; invoke(t46460, NM(476), SITE(29392), t46461, uint32_t(5)); }); });
(void)({ const Value t46462 = P15_26460; ({ const Value t46463[] = {({ const Value t46464 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t46465[] = {Value(function(w2902, "", 1, {}, 2))}; invoke(t46464, NM(16), SITE(29393), t46465, uint32_t(1)); }); }), listed({Value(176.0), Value(148.0), Value(118.0)}), Value(0.7)}; invoke(t46462, NM(210), SITE(29394), t46463, uint32_t(3)); }); });
for (Walk t46466(listed({Value(0.0), Value(6.8), Value(13.6), Value(20.4)})); t46466.next();) { Value a2_26472 = t46466.now();
(void)({ const Value t46467 = P15_26460; ({ const Value t46468[] = {a2_26472, Value((-0.2)), Value(0.7), Value(2.3), listed({Value(184.0), Value(152.0), Value(122.0)})}; invoke(t46467, NM(476), SITE(29395), t46468, uint32_t(5)); }); });
}
{ double e_26473 = 0.0;
for (; (e_26473 < 4.0); (e_26473 = (e_26473 + 1.0))) {
(void)({ const Value t46470 = P15_26460; ({ const Value t46471[] = {Value((2.0 + (e_26473 * 5.0))), Value(0.0), Value(1.2), TX(24), Value(e_26473)}; invoke(t46470, NM(574), SITE(29396), t46471, uint32_t(5)); }); });
} }
(void)({ const Value t46472[] = {P15_26460, Value(5.0), Value(0.0), Value(8.0), Value(double(i32(s2_26468) & i32(15.0)))}; call(G.palm2_2703, undefined, t46472, uint32_t(5)); });
(void)({ const Value t46473[] = {P15_26460, Value(15.6), Value(0.0), Value(9.4), Value(double(i32((s2_26468 + 4.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46473, uint32_t(5)); });
(void)({ const Value t46474 = P15_26460; ({ const Value t46475[] = {Value(3.4), Value(2.0), Value(13.0), Value(2.8), Value(1.5), element(G.STUCCO_2932, Jmod(s2_26468, 5.0)), element(G.ROOFS3_2933, Jmod(s2_26468, 4.0)), Value(2.0), Value(0.5)}; invoke(t46474, NM(282), SITE(29397), t46475, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t46476 = P15_26460; ({ const Value t46477[] = {Value(2.0), Value(0.0), Value(12.0), Value(2.3), listed({Value(206.0), Value(180.0), Value(148.0)})}; invoke(t46476, NM(476), SITE(29398), t46477, uint32_t(5)); }); });
(void)({ const Value t46478 = P15_26460; ({ const Value t46479[] = {Value(2.0), Value(0.0), Value(12.0), Value(0.5), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(false)}; invoke(t46478, NM(476), SITE(29399), t46479, uint32_t(6)); }); });
(void)({ const Value t46480 = P15_26460; ({ const Value t46481[] = {element(listed({TX(2132), TX(2133), TX(2134), TX(2135)}), double(i32(s2_26468) & i32(3.0))), Value(8.0), Value(1.0), Value(0.95), listed({Value(92.0), Value(62.0), Value(48.0)})}; invoke(t46480, NM(39), SITE(29400), t46481, uint32_t(5)); }); });
(void)({ const Value t46482 = P15_26460; ({ const Value t46483[] = {Value(8.0), Value(1.4), Value(5.0), G.WARM4_1157, Value(0.3)}; invoke(t46482, NM(572), SITE(29401), t46483, uint32_t(5)); }); });
(void)({ const Value t46484[] = {P15_26460, Value(1.0), Value(0.0), Value(9.0), Value(double(i32(s2_26468) & i32(15.0)))}; call(G.palm2_2703, undefined, t46484, uint32_t(5)); });
(void)({ const Value t46485[] = {P15_26460, Value(15.4), Value(0.0), Value(10.0), Value(double(i32((s2_26468 + 6.0)) & i32(15.0)))}; call(G.palm2_2703, undefined, t46485, uint32_t(5)); });
{ double e_26474 = 0.0;
for (; (e_26474 < 3.0); (e_26474 = (e_26474 + 1.0))) {
(void)({ const Value t46487 = P15_26460; ({ const Value t46488[] = {Value((17.0 + (e_26474 * 1.4))), Value(0.0), Value(1.0), TX(24), Value(e_26474)}; invoke(t46487, NM(574), SITE(29402), t46488, uint32_t(5)); }); });
} }
}
}
}
(void)({ L5_26459; undefined; });
(void)({ Q6_26464; undefined; });
(void)({ X_26463; undefined; });
return undefined;
}
// function 92302
Value w2904(const Call& c) { (void)c;   const double X_26485 = num(c.fn->held_()[0]); const double G22_26479 = num(c.fn->held_()[1]);  Value t_26488 = c[0]; 
return Value(((equal(get(t_26488, NM(83), SITE(29428)), TX(492)) && less(Value(X_26485), add(get(t_26488, NM(103), SITE(29429)), Value(60.0)), 1)) && ((X_26485 + G22_26479) < (num(get(t_26488, NM(101), SITE(29430))) - 60.0))));
}
// heaven2 99534
Value f3024(Value E2_27341) { Globals& G = *now_; 
const Value t48436 = E2_27341; needObject(t48436); Value c2_27342 = get(t48436, NM(186), SITE(30560)); Value css12_27343 = get(t48436, NM(555), SITE(30561)); Value mixc18_27344 = get(t48436, NM(556), SITE(30562)); Value L5_27345 = get(t48436, NM(207), SITE(30563)); Value box11_27346 = get(t48436, NM(476), SITE(30564)); Value right2_27347 = get(t48436, NM(595), SITE(30565)); Value yh_27348 = get(t48436, NM(856), SITE(30566)); Value time_27349 = get(t48436, NM(502), SITE(30567)); Value here3_27350 = get(t48436, NM(501), SITE(30568)); Value world_27351 = get(t48436, NM(500), SITE(30569)); Value s2_27352 = get(t48436, NM(103), SITE(30570)); Value PX_27353 = get(t48436, NM(592), SITE(30571)); Value PY_27354 = get(t48436, NM(593), SITE(30572)); Value f3_27355 = get(t48436, NM(116), SITE(30573)); double on14_27356 = ({ double t48444 = ({ double t48442 = ({ Value t48440 = ({ const Value t48437 = world_27351; ({ const Value t48438[] = {s2_27352, Value(function(w3025, "", 1, {}, 2))}; invoke(t48437, NM(267), SITE(30574), t48438, uint32_t(2)); }); }); (num(t48440) * (1.0 - (0.75 * num(({ const Value t48439[] = {get(here3_27350, NM(641), SITE(30575)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48439, uint32_t(3)); }))))); }); (t48442 * (1.0 - num(({ const Value t48441[] = {get(here3_27350, NM(489), SITE(30576)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48441, uint32_t(3)); })))); }); (t48444 * num(({ const Value t48443[] = {get(here3_27350, NM(531), SITE(30577)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48443, uint32_t(3)); }))); });
if ((on14_27356 < 0.03)) {
return undefined;
}
double z_27357 = 52000.0; double J4_27358 = 230000.0; double j_27359 = Jround(((num(s2_27352) - 4000.0) / J4_27358)); double X_27360 = (((j_27359 * J4_27358) + 4000.0) + (9000.0 * (num(({ const Value t48445[] = {get(world_27351, NM(492), SITE(30578)), Value(1820.0), Value(j_27359)}; call(G.hash_268, undefined, t48445, uint32_t(3)); })) - 0.5))); Value x_27361 = ({ const Value t48446[] = {Value(X_27360), Value(z_27357)}; call(PX_27353, undefined, t48446, uint32_t(2)); }); double m3_27362 = (num(f3_27355) / z_27357);
if ((less(x_27361, Value((num(get(box11_27346, NM(7), SITE(30579))) - 330.0)), 0) || less(x_27361, add(right2_27347, Value(330.0)), 1))) {
return undefined;
}
Value base11_27363 = get(here3_27350, NM(42), SITE(30580)); Value rock3_27365 = ({ const Value t48447[] = {({ const Value t48448[] = {({ const Value t48449 = L5_27345; ({ const Value t48450[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48449, NM(193), SITE(30581), t48450, uint32_t(1)); }); }), get(L5_27345, NM(579), SITE(30582)), Value((0.46 + (0.1 * num(get(L5_27345, NM(576), SITE(30583))))))}; call(mixc18_27344, undefined, t48448, uint32_t(3)); }), get(L5_27345, NM(104), SITE(30584)), Value((0.55 * (1.0 - num(get(L5_27345, NM(576), SITE(30585))))))}; call(mixc18_27344, undefined, t48447, uint32_t(3)); }); Value snow2_27366 = ({ const Value t48451[] = {({ const Value t48452[] = {get(L5_27345, NM(579), SITE(30586)), ({ const Value t48453 = L5_27345; ({ const Value t48454[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48453, NM(193), SITE(30587), t48454, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27345, NM(576), SITE(30588))))))}; call(mixc18_27344, undefined, t48452, uint32_t(3)); }), get(L5_27345, NM(524), SITE(30589)), Value((0.45 * num(get(L5_27345, NM(1431), SITE(30590)))))}; call(mixc18_27344, undefined, t48451, uint32_t(3)); });
(void)({ const Value t48455 = c2_27342; invoke(t48455, NM(35), SITE(30591), nullptr, uint32_t(0)); });
(void)({ const double t48456 = on14_27356; set(c2_27342, NM(30), Value(t48456), SITE(30592)); t48456; });
Value dome3_27368 = Value(array());
{ double e_27377 = 0.0;
for (; (e_27377 <= 44.0); (e_27377 = (e_27377 + 1.0))) {
{
double a2_27378 = ((-34.0) + ((e_27377 * 68.0) / 44.0)); double q2_27379 = std::fabs(a2_27378); Value h4_27380 = ((q2_27379 < 1.9) ? Value((5820.0 + (f3028(0.0, a2_27378, world_27351) * 0.6))) : ((q2_27379 < 7.0) ? ({ const Value t48458[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27379 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48458, uint32_t(3)); }) : ({ const Value t48459[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27379 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48459, uint32_t(3)); })));
(void)({ const Value t48460 = dome3_27368; ({ const Value t48461[] = {listed({Value(a2_27378), add(h4_27380, Value((f3028(1.0, a2_27378, world_27351) * ((q2_27379 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48460, NM(2), SITE(30593), t48461, uint32_t(1)); }); });
}
} }
Value g_27369 = ({ const Value t48462 = c2_27342; ({ const Value t48463[] = {Value(0.0), ({ const Value t48464[] = {add(base11_27363, Value((4800.0 * 1.12))), Value(z_27357)}; call(PY_27354, undefined, t48464, uint32_t(2)); }), Value(0.0), yh_27348}; invoke(t48462, NM(301), SITE(30594), t48463, uint32_t(4)); }); });
(void)({ const Value t48465 = g_27369; ({ const Value t48466[] = {Value(0.0), ({ const Value t48467[] = {rock3_27365}; call(css12_27343, undefined, t48467, uint32_t(1)); })}; invoke(t48465, NM(45), SITE(30595), t48466, uint32_t(2)); }); });
(void)({ const Value t48468 = g_27369; ({ const Value t48469[] = {Value(0.55), ({ const Value t48470[] = {({ const Value t48471[] = {rock3_27365, get(L5_27345, NM(579), SITE(30596)), Value(0.35)}; call(mixc18_27344, undefined, t48471, uint32_t(3)); })}; call(css12_27343, undefined, t48470, uint32_t(1)); })}; invoke(t48468, NM(45), SITE(30597), t48469, uint32_t(2)); }); });
(void)({ const Value t48472 = g_27369; ({ const Value t48473[] = {Value(1.0), ({ const Value t48474[] = {get(L5_27345, NM(579), SITE(30598)), Value(0.0)}; call(css12_27343, undefined, t48474, uint32_t(2)); })}; invoke(t48472, NM(45), SITE(30599), t48473, uint32_t(2)); }); });
(void)({ const Value t48475 = g_27369; set(c2_27342, NM(27), t48475, SITE(30600)); t48475; });
(void)({ const Value t48476 = c2_27342; invoke(t48476, NM(119), SITE(30601), nullptr, uint32_t(0)); });
(void)f3026(({ Arr* t48477 = array(3); spread(t48477, dome3_27368); t48477->push(listed({Value(34.0), Value(900.0)})); t48477->push(listed({Value((-34.0)), Value(900.0)})); Value{t48477}; }), c2_27342, x_27361, m3_27362, PY_27354, base11_27363, z_27357);
(void)({ const Value t48478 = c2_27342; invoke(t48478, NM(277), SITE(30602), nullptr, uint32_t(0)); });
(void)({ const Value t48479 = c2_27342; invoke(t48479, NM(204), SITE(30603), nullptr, uint32_t(0)); });
(void)({ const Value t48480 = c2_27342; invoke(t48480, NM(119), SITE(30604), nullptr, uint32_t(0)); });
(void)f3026(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27342, x_27361, m3_27362, PY_27354, base11_27363, z_27357);
(void)({ const Value t48481 = c2_27342; invoke(t48481, NM(277), SITE(30605), nullptr, uint32_t(0)); });
(void)({ const Value t48482 = c2_27342; invoke(t48482, NM(204), SITE(30606), nullptr, uint32_t(0)); });
(void)({ const Value t48483 = c2_27342; invoke(t48483, NM(119), SITE(30607), nullptr, uint32_t(0)); });
(void)f3026(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27342, x_27361, m3_27362, PY_27354, base11_27363, z_27357);
(void)({ const Value t48484 = c2_27342; invoke(t48484, NM(277), SITE(30608), nullptr, uint32_t(0)); });
(void)({ const Value t48486 = ({ const Value t48485[] = {snow2_27366, Value(0.95)}; call(css12_27343, undefined, t48485, uint32_t(2)); }); set(c2_27342, NM(27), t48486, SITE(30609)); t48486; });
(void)({ const Value t48487 = c2_27342; invoke(t48487, NM(204), SITE(30610), nullptr, uint32_t(0)); });
(void)({ const Value t48488 = c2_27342; invoke(t48488, NM(119), SITE(30611), nullptr, uint32_t(0)); });
(void)f3026(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27342, x_27361, m3_27362, PY_27354, base11_27363, z_27357);
(void)({ const Value t48489 = c2_27342; invoke(t48489, NM(277), SITE(30612), nullptr, uint32_t(0)); });
(void)({ const Value t48492 = ({ const Value t48490[] = {({ const Value t48491[] = {get(L5_27345, NM(104), SITE(30613)), get(L5_27345, NM(13), SITE(30614)), Value(0.4)}; call(mixc18_27344, undefined, t48491, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27345, NM(575), SITE(30615)))))))}; call(css12_27343, undefined, t48490, uint32_t(2)); }); set(c2_27342, NM(27), t48492, SITE(30616)); t48492; });
(void)({ const Value t48493 = c2_27342; invoke(t48493, NM(204), SITE(30617), nullptr, uint32_t(0)); });
{ double e_27381 = 0.0;
for (; (e_27381 < 9.0); (e_27381 = (e_27381 + 1.0))) {
{
double a2_27382 = ({ double t48497 = ((-20.0) + (e_27381 * 5.0)); (t48497 + Jmod(({ double t48496 = (num(time_27349) * 0.02); (t48496 + (num(({ const Value t48495[] = {Value(e_27381), Value(5.0)}; call(G.hash_268, undefined, t48495, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27383 = (3300.0 + (500.0 * num(({ const Value t48498[] = {Value(e_27381), Value(7.0)}; call(G.hash_268, undefined, t48498, uint32_t(2)); })))); Value X1_27384 = add(x_27361, Value(((a2_27382 * 1000.0) * m3_27362))); Value Y1_27385 = ({ const Value t48499[] = {add(base11_27363, Value(((h4_27383 - 1000.0) * 1.12))), Value(z_27357)}; call(PY_27354, undefined, t48499, uint32_t(2)); }); double w_27386 = (16.0 + (26.0 * num(({ const Value t48500[] = {Value(e_27381), Value(8.0)}; call(G.hash_268, undefined, t48500, uint32_t(2)); }))));
(void)({ const Value t48501 = c2_27342; invoke(t48501, NM(119), SITE(30618), nullptr, uint32_t(0)); });
(void)({ const Value t48502 = c2_27342; ({ const Value t48503[] = {X1_27384, Y1_27385, Value(w_27386), Value((1.8 + (2.0 * num(({ const Value t48504[] = {Value(e_27381), Value(9.0)}; call(G.hash_268, undefined, t48504, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t48502, NM(324), SITE(30619), t48503, uint32_t(7)); }); });
(void)({ const Value t48507 = ({ const Value t48505[] = {({ const Value t48506[] = {get(L5_27345, NM(579), SITE(30620)), G.WHITE12_3085, Value((0.5 * num(get(L5_27345, NM(576), SITE(30621)))))}; call(mixc18_27344, undefined, t48506, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27350, NM(533), SITE(30622))))))}; call(css12_27343, undefined, t48505, uint32_t(2)); }); set(c2_27342, NM(27), t48507, SITE(30623)); t48507; });
(void)({ const Value t48508 = c2_27342; invoke(t48508, NM(204), SITE(30624), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48509 = c2_27342; invoke(t48509, NM(40), SITE(30625), nullptr, uint32_t(0)); });
return undefined;
}
Value w3024(const Call& c) { (void)c;  return Value(f3024(c[0])); }
// h4 103400
Value f3165(double X_28532, Value dx_28516, Value i0_28513, Value N8_28514, Value Y_28518) { Globals& G = *now_; 
Value u_28533 = ({ const Value t50984[] = {Value(((X_28532 / num(dx_28516)) - num(i0_28513))), Value(0.0), Value((num(N8_28514) - 1.001))}; call(G.clamp4_264, undefined, t50984, uint32_t(3)); }); double j_28534 = double(i32(num(u_28533)) | i32(0.0));
return ({ const Value t50985[] = {element(Y_28518, j_28534), element(Y_28518, (j_28534 + 1.0)), Value((num(u_28533) - j_28534))}; call(G.mix3_265, undefined, t50985, uint32_t(3)); });
}
// shops 105406
Value f3239(double a2_29230, double ww_29231, double n3_29232, Value i_29203, Value P15_29200, Value K2_29199, Value L5_29206, Value mat5_29202) { Globals& G = *now_; 
{ double e_29233 = 0.0;
for (; (e_29233 < n3_29232); (e_29233 = (e_29233 + 1.0))) {
{
double x_29234 = (a2_29230 + ((ww_29231 * e_29233) / n3_29232)); Value q2_29235 = ({ Value t52454 = G.STRONG_3088; element(t52454, Jmod(double(i32(({ double t52453 = (num(i_29203) * 3.0); (t52453 + e_29233); })) & i32(255.0)), 9.0)); });
(void)({ const Value t52455 = P15_29200; ({ const Value t52456[] = {Value((x_29234 + 0.1)), Value(0.0), Value(((ww_29231 / n3_29232) - 0.2)), Value(3.3), ({ const Value t52457 = K2_29199; ({ const Value t52458[] = {({ const Value t52459 = K2_29199; ({ const Value t52460[] = {({ const Value t52461 = L5_29206; ({ const Value t52462[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t52461, NM(193), SITE(32833), t52462, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t52465 = (0.8 * num(get(L5_29206, NM(65), SITE(32834)))); (t52465 * num(({ const Value t52463 = L5_29206; ({ const Value t52464[] = {Value(0.3), Value(0.6)}; invoke(t52463, NM(154), SITE(32835), t52464, uint32_t(2)); }); }))); }))}; invoke(t52459, NM(556), SITE(32836), t52460, uint32_t(3)); }); })}; invoke(t52457, NM(555), SITE(32837), t52458, uint32_t(1)); }); })}; invoke(t52455, NM(476), SITE(32838), t52456, uint32_t(5)); }); });
(void)({ const Value t52466 = P15_29200; ({ const Value t52467[] = {Value((x_29234 + 0.1)), Value(2.6), Value(((ww_29231 / n3_29232) - 0.2)), Value(0.8), ({ const Value t52468[] = {q2_29235}; call(mat5_29202, undefined, t52468, uint32_t(1)); })}; invoke(t52466, NM(476), SITE(32839), t52467, uint32_t(5)); }); });
if (less(get(P15_29200, NM(302), SITE(32840)), Value(4.0), 1)) {
(void)({ const Value t52469 = P15_29200; ({ const Value t52470[] = {({ Value t52472 = G.FIRMS_3310; element(t52472, Jmod(double(i32(({ double t52471 = (num(i_29203) * 7.0); (t52471 + (e_29233 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_29234 + ((ww_29231 / n3_29232) / 2.0))), Value(2.78), Value(0.5), ({ const Value t52473 = K2_29199; ({ const Value t52474[] = {(less(({ Value t52476 = ({ Value t52475 = element(q2_29235, 0.0); add(t52475, element(q2_29235, 1.0)); }); add(t52476, element(q2_29235, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE16_3285), Value(0.95)}; invoke(t52473, NM(555), SITE(32841), t52474, uint32_t(2)); }); })}; invoke(t52469, NM(39), SITE(32842), t52470, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 105472
Value w3244(const Call& c) { (void)c;   const double X_29280 = num(c.fn->held_()[0]); const double G22_29258 = num(c.fn->held_()[1]); const Value rooms2_29261 = c.fn->held_()[2];  Value q2_29286 = c[0]; 
return Value(((equal(get(q2_29286, NM(83), SITE(32863)), TX(616)) && less(get(q2_29286, NM(493), SITE(32864)), Value(90.0), 0)) && ({ double t52500 = std::fabs(((X_29280 + (G22_29258 / 2.0)) - num(get(q2_29286, NM(103), SITE(32865))))); less(Value(t52500), add(({ const Value t52499 = element(rooms2_29261, get(q2_29286, NM(478), SITE(32866))); truthy(t52499) ? t52499 : Value(11.0); }), Value((G22_29258 / 2.0))), 0); })));
}
// at19 109640
Value f3281(double e_29694, Value x_29689, Value g_29692, double R6_29691, Value y_29690) { 
return listed({add(x_29689, Value((num(element(element(g_29692, e_29694), 0.0)) * R6_29691))), Value((num(y_29690) - (num(element(element(g_29692, e_29694), 1.0)) * R6_29691)))});
}
// fronts12 112143
Value f3355(Value K2_30339) { Globals& G = *now_; 
Value t_30340 = ({ const Value t54757 = get(K2_30339, NM(450), SITE(34082)); ({ const Value t54758[] = {Value(function(w3356, "", 1, {K2_30339}, 2))}; invoke(t54757, NM(208), SITE(34083), t54758, uint32_t(1)); }); }); Value look7_30341 = ({ const Value t54762 = t_30340; !truthy(t54762) ? t54762 : get(get(({ const Value t54759 = get(K2_30339, NM(500), SITE(34084)); ({ const Value t54760[] = {Value((num(({ Value t54761 = get(t_30340, NM(103), SITE(34085)); add(t54761, get(t_30340, NM(101), SITE(34086))); })) / 2.0))}; invoke(t54759, NM(480), SITE(34087), t54760, uint32_t(1)); }); }), NM(329), SITE(34088)), NM(256), SITE(34089)); });
if (equal(look7_30341, TX(2273))) {
{
(void)f3242(K2_30339, 24.0, G.bayblock_7746, 0.95, G.ROOM7_3521);
(void)f3351(K2_30339, t_30340);
}
} else {
if (equal(look7_30341, TX(2274))) {
(void)f3242(K2_30339, 9.4, G.spanishhouse_7747, 0.95, G.ROOM7_3521);
} else {
if (equal(look7_30341, TX(2275))) {
(void)f3242(K2_30339, 9.0, G.callehouse_7748, 0.95, G.ROOM7_3521);
} else {
(void)({ const Value t54763 = G.view6_3470; ({ const Value t54764[] = {K2_30339}; invoke(t54763, NM(1483), SITE(34090), t54764, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3355(const Call& c) { (void)c;  return Value(f3355(c[0])); }
// lay2 115554
Value w3397(const Call& c) { Globals& G = *now_; (void)c;     Value K2_30669 = c[0]; Value key7_30670 = c[1]; Value w_30671 = c[2]; Value lo_30672 = c[3]; Value hi_30673 = c[4]; Value x_30674 = c[5]; Value y_30675 = c[6]; Value m3_30676 = c[7]; Value paint4_30677 = c[8]; Value t55636 = c[9]; if (t55636.undef()) t55636 = get(get(K2_30669, NM(207), SITE(34686)), NM(65), SITE(34687)); Value n3_30678 = t55636; Value t55637 = c[10]; if (t55637.undef()) t55637 = Value(object()); const Value t55638 = t55637; needObject(t55638); Value t55639 = get(t55638, NM(993), SITE(34688)); if (t55639.undef()) t55639 = Value(false); Value down5_30679 = t55639; Value t55640 = get(t55638, NM(60), SITE(34689)); if (t55640.undef()) t55640 = Value(1.0); Value a2_30680 = t55640; Value t55641 = get(t55638, NM(1192), SITE(34690)); if (t55641.undef()) t55641 = Value(false); Value flip4_30681 = t55641; 
if (truthy(get(K2_30669, NM(1720), SITE(34691)))) {
{
(void)({ const Value t55642 = K2_30669; ({ const Value t55643[] = {TX(2296), made(SHAPE(547), {key7_30670, w_30671, lo_30672, hi_30673, x_30674, Value((1.0 / num(m3_30676))), Value((-num(y_30675))), paint4_30677, down5_30679, a2_30680, flip4_30681})}; invoke(t55642, NM(1720), SITE(34692), t55643, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t55645 = ({ Value t55644 = x_30674; add(t55644, Value(((num(w_30671) * num(m3_30676)) / 2.0))); }); less(t55645, Value((num(get(get(K2_30669, NM(476), SITE(34693)), NM(7), SITE(34694))) - 2.0)), 0); }) || ({ double t55647 = ({ Value t55646 = x_30674; (num(t55646) - ((num(w_30671) * num(m3_30676)) / 2.0)); }); less(Value(t55647), add(get(K2_30669, NM(595), SITE(34695)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t55648 = K2_30669; needObject(t55648); Value c2_30682 = get(t55648, NM(186), SITE(34696)); Value S44_30683 = f3395(key7_30670, w_30671, lo_30672, hi_30673, m3_30676, paint4_30677); Value o_30684 = get(c2_30682, NM(30), SITE(34697));
if (!truthy(S44_30683)) {
{
(void)({ const Value t55649 = c2_30682; invoke(t55649, NM(35), SITE(34698), nullptr, uint32_t(0)); });
(void)({ const Value t55650 = c2_30682; ({ const Value t55651[] = {x_30674, y_30675}; invoke(t55650, NM(187), SITE(34699), t55651, uint32_t(2)); }); });
(void)({ const Value t55652 = c2_30682; ({ const Value t55653[] = {(truthy(flip4_30681) ? Value((-num(m3_30676))) : m3_30676), (truthy(down5_30679) ? m3_30676 : Value((-num(m3_30676))))}; invoke(t55652, NM(188), SITE(34700), t55653, uint32_t(2)); }); });
(void)({ const double t55654 = (num(o_30684) * num(a2_30680)); set(c2_30682, NM(30), Value(t55654), SITE(34701)); t55654; });
(void)({ const Value t55655[] = {({ const Value t55656[] = {c2_30682, Value((less(n3_30678, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_30676)))}; construct(G.Brush_3634, t55656, uint32_t(3)); })}; call(paint4_30677, undefined, t55655, uint32_t(1)); });
(void)({ const Value t55657 = c2_30682; invoke(t55657, NM(40), SITE(34702), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t55658 = down5_30679; truthy(t55658) ? t55658 : flip4_30681; }))) {
{
(void)({ const Value t55659 = c2_30682; invoke(t55659, NM(35), SITE(34703), nullptr, uint32_t(0)); });
(void)({ const Value t55660 = c2_30682; ({ const Value t55661[] = {x_30674, y_30675}; invoke(t55660, NM(187), SITE(34704), t55661, uint32_t(2)); }); });
(void)({ const Value t55662 = c2_30682; ({ const Value t55663[] = {Value((truthy(flip4_30681) ? (-1.0) : 1.0)), Value((truthy(down5_30679) ? (-1.0) : 1.0))}; invoke(t55662, NM(188), SITE(34705), t55663, uint32_t(2)); }); });
(void)(x_30674 = (y_30675 = Value(0.0)));
}
}
double X_30685 = ({ Value t55664 = x_30674; (num(t55664) - ((num(get(S44_30683, NM(4), SITE(34706))) / 2.0) * num(m3_30676))); }); double Y_30686 = ({ Value t55665 = y_30675; (num(t55665) - (num(get(S44_30683, NM(145), SITE(34707))) * num(m3_30676))); }); double W9_30687 = (num(get(S44_30683, NM(4), SITE(34708))) * num(m3_30676)); double H7_30688 = (num(get(S44_30683, NM(140), SITE(34709))) * num(m3_30676));
(void)({ const double t55666 = (num(o_30684) * num(a2_30680)); set(c2_30682, NM(30), Value(t55666), SITE(34710)); t55666; });
if ((less(n3_30678, Value(0.995), 0) || less(a2_30680, Value(1.0), 0))) {
(void)({ const Value t55667 = c2_30682; ({ const Value t55668[] = {get(S44_30683, NM(576), SITE(34711)), Value(X_30685), Value(Y_30686), Value(W9_30687), Value(H7_30688)}; invoke(t55667, NM(47), SITE(34712), t55668, uint32_t(5)); }); });
}
if (less(n3_30678, Value(0.005), 1)) {
{
(void)({ const double t55669 = ((num(o_30684) * num(a2_30680)) * num(n3_30678)); set(c2_30682, NM(30), Value(t55669), SITE(34713)); t55669; });
(void)({ const Value t55670 = c2_30682; ({ const Value t55671[] = {get(S44_30683, NM(607), SITE(34714)), Value(X_30685), Value(Y_30686), Value(W9_30687), Value(H7_30688)}; invoke(t55670, NM(47), SITE(34715), t55671, uint32_t(5)); }); });
}
}
(void)({ const Value t55672 = o_30684; set(c2_30682, NM(30), t55672, SITE(34716)); t55672; });
if (truthy(({ const Value t55673 = down5_30679; truthy(t55673) ? t55673 : flip4_30681; }))) {
(void)({ const Value t55674 = c2_30682; invoke(t55674, NM(40), SITE(34717), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 117093
Value w3451(const Call& c) { (void)c;     Value v_31100 = c[0]; 
return Value((num(v_31100) * 0.55));
}
// heap4 117524
Value f3514(Value K2_31351, Value Q6_31352, Value U2_31353, Value X_31354, Value i_31355) { Globals& G = *now_; 
if (truthy(get(K2_31351, NM(1720), SITE(35661)))) {
return ({ const Value t57173[] = {K2_31351, Q6_31352, TX(1807), G.heap4_7799, X_31354, Value(55.0), i_31355, Value(22.0), Value(7.0)}; call(G.still6_3714, undefined, t57173, uint32_t(9)); });
}
double z_31356 = 55.0; const Value t57175 = listOf(({ const Value t57174[] = {K2_31351, Q6_31352, U2_31353, X_31354, Value(z_31356)}; call(G.spot3_3715, undefined, t57174, uint32_t(5)); })); Value P15_31357 = element(t57175, 0.0); Value m3_31358 = element(t57175, 1.0); Value t_31359 = element(t57175, 2.0); const Value t57176 = K2_31351; needObject(t57176); Value time_31360 = get(t57176, NM(502), SITE(35662)); double u_31361 = Jmod(num(({ double t57178 = (num(time_31360) * 0.09); add(Value(t57178), ({ const Value t57177[] = {i_31355, Value(4.0)}; call(G.hash_268, undefined, t57177, uint32_t(2)); })); })), 1.0); Value reach9_31362 = ((u_31361 < 0.5) ? ({ const Value t57179[] = {Value(u_31361), Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t57179, uint32_t(3)); }) : Value((1.0 - num(({ const Value t57180[] = {Value(u_31361), Value(0.55), Value(0.92)}; call(G.ease_267, undefined, t57180, uint32_t(3)); }))))); bool full_31363 = ((u_31361 > 0.3) && (u_31361 < 0.88));
(void)({ const Value t57181 = P15_31357; ({ const Value t57182[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t57183[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_31359, undefined, t57183, uint32_t(1)); })}; invoke(t57181, NM(562), SITE(35663), t57182, uint32_t(2)); }); });
{ double e2_31367 = 0.0;
for (; (e2_31367 < 14.0); (e2_31367 = (e2_31367 + 1.0))) {
(void)({ const Value t57185 = P15_31357; ({ const Value t57186[] = {Value((1.8 + (6.4 * num(({ const Value t57187[] = {i_31355, Value(e2_31367)}; call(G.hash_268, undefined, t57187, uint32_t(2)); }))))), Value((0.2 + ({ double t57190 = (1.6 * num(({ const Value t57188[] = {i_31355, Value(e2_31367), Value(2.0)}; call(G.hash_268, undefined, t57188, uint32_t(3)); }))); (t57190 * (1.0 - (std::fabs((num(({ const Value t57189[] = {i_31355, Value(e2_31367)}; call(G.hash_268, undefined, t57189, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t57191[] = {i_31355, Value(e2_31367), Value(3.0)}; call(G.hash_268, undefined, t57191, uint32_t(3)); }))))), ({ const Value t57192[] = {(truthy(Jmod(e2_31367, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_31359, undefined, t57192, uint32_t(1)); }), Value(true)}; invoke(t57185, NM(349), SITE(35664), t57186, uint32_t(5)); }); });
} }
(void)({ const Value t57193 = P15_31357; ({ const Value t57194[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t57195[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_31359, undefined, t57195, uint32_t(1)); }), Value(true)}; invoke(t57193, NM(476), SITE(35665), t57194, uint32_t(6)); }); });
(void)({ const Value t57196 = P15_31357; ({ const Value t57197[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t57198[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_31359, undefined, t57198, uint32_t(1)); }), Value(true)}; invoke(t57196, NM(476), SITE(35666), t57197, uint32_t(6)); }); });
(void)({ const Value t57199 = P15_31357; ({ const Value t57200[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t57201[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31359, undefined, t57201, uint32_t(1)); }), Value(true)}; invoke(t57199, NM(476), SITE(35667), t57200, uint32_t(6)); }); });
(void)({ const Value t57202 = P15_31357; ({ const Value t57203[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t57204 = K2_31351; ({ const Value t57205[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t57204, NM(555), SITE(35668), t57205, uint32_t(2)); }); }), Value(true)}; invoke(t57202, NM(476), SITE(35669), t57203, uint32_t(6)); }); });
Value a2_31364 = ({ const Value t57206[] = {Value(1.15), Value(0.5), reach9_31362}; call(G.mix3_265, undefined, t57206, uint32_t(3)); }); Value e_31365 = listed({Value(((-1.8) + (std::cos(num(a2_31364)) * 3.0))), Value((1.5 + (std::sin(num(a2_31364)) * 3.0)))}); Value q2_31366 = listed({({ Value t57208 = element(e_31365, 0.0); add(t57208, ({ const Value t57207[] = {Value(0.5), Value(2.0), reach9_31362}; call(G.mix3_265, undefined, t57207, uint32_t(3)); })); }), Value(({ Value t57210 = element(e_31365, 1.0); (num(t57210) - num(({ const Value t57209[] = {Value(1.2), Value(2.2), reach9_31362}; call(G.mix3_265, undefined, t57209, uint32_t(3)); }))); }))});
(void)({ const Value t57211 = P15_31357; ({ const Value t57212[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_31365, q2_31366})}), ({ const Value t57213[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_31359, undefined, t57213, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_31358))))}; invoke(t57211, NM(210), SITE(35670), t57212, uint32_t(3)); }); });
(void)({ const Value t57214 = P15_31357; ({ const Value t57215[] = {listed({listed({Value((num(element(q2_31366, 0.0)) - 0.5)), add(element(q2_31366, 1.0), Value(0.1))}), listed({Value((num(element(q2_31366, 0.0)) - 0.35)), Value((num(element(q2_31366, 1.0)) - 0.75))}), listed({add(element(q2_31366, 0.0), Value(0.5)), Value((num(element(q2_31366, 1.0)) - 0.8))}), listed({add(element(q2_31366, 0.0), Value(0.6)), element(q2_31366, 1.0)})}), ({ const Value t57216[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_31359, undefined, t57216, uint32_t(1)); })}; invoke(t57214, NM(562), SITE(35671), t57215, uint32_t(2)); }); });
if (full_31363) {
(void)({ const Value t57217 = P15_31357; ({ const Value t57218[] = {add(element(q2_31366, 0.0), Value(0.05)), add(element(q2_31366, 1.0), Value(0.05)), Value(0.4), ({ const Value t57219[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_31359, undefined, t57219, uint32_t(1)); }), Value(true)}; invoke(t57217, NM(349), SITE(35672), t57218, uint32_t(5)); }); });
}
(void)({ const Value t57220[] = {K2_31351, P15_31357, Value(2.6), Value(0.8), Value(1.6), m3_31358, add(i_31355, Value(7.0)), Value(4.0)}; call(G.dusty_3716, undefined, t57220, uint32_t(8)); });
if (less(({ const Value t57221[] = {i_31355, Value(6.0)}; call(G.hash_268, undefined, t57221, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t57225 = (num(X_31354) - 6.2); f3441(K2_31351, Value(t57225), Value((z_31356 - 0.1)), ({ Obj* t57222 = object(4); copyInto(t57222, ({ const Value t57223 = get(G.LOOKS3_3712, NM(1742), SITE(35673)); ({ const Value t57224[] = {Value(((num(i_31355) * 17.0) + 3.0))}; invoke(t57223, NM(256), SITE(35674), t57224, uint32_t(1)); }); })); t57222->put(NM(361), element(listed({TX(925), TX(1209), TX(2329)}), Jmod(std::fabs(num(i_31355)), 3.0))); t57222->put(NM(370), Value(1.0)); t57222->put(NM(80), Value(double(i32(num(i_31355)) & i32(31.0)))); Value{t57222}; }), MISSING); });
}
return undefined;
}
Value w3514(const Call& c) { (void)c;  return Value(f3514(c[0], c[1], c[2], c[3], c[4])); }
// pools2 117934
Value f3547(Value K2_31620, Value Q6_31621, double z_31622) { Globals& G = *now_; 
if (truthy(get(K2_31620, NM(1720), SITE(36079)))) {
{
(void)({ const Value t57935 = K2_31620; ({ const Value t57936[] = {TX(2342), made(SHAPE(560), {Value(z_31622)})}; invoke(t57935, NM(1720), SITE(36080), t57936, uint32_t(2)); }); });
return undefined;
}
}
double G22_31623 = 90.0; const Value t57938 = listOf(({ const Value t57937[] = {K2_31620, Value(z_31622), Value(30.0)}; call(G.span3_3681, undefined, t57937, uint32_t(3)); })); Value x02_31624 = element(t57938, 0.0); Value x12_31625 = element(t57938, 1.0);
{ double i_31626 = std::floor((num(x02_31624) / G22_31623));
for (; ({ double t57940 = i_31626; (t57940 <= std::ceil((num(x12_31625) / G22_31623))); }); (i_31626 = (i_31626 + 1.0))) {
{
if (less(({ const Value t57941[] = {get(Q6_31621, NM(492), SITE(36081)), Value(7660.0), Value(i_31626)}; call(G.hash_268, undefined, t57941, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31627 = ((i_31626 + 0.5) * G22_31623); double m3_31628 = ({ Value t57942 = get(K2_31620, NM(116), SITE(36082)); (num(t57942) / num(add(Value(z_31622), get(K2_31620, NM(587), SITE(36083))))); }); Value x_31629 = ({ const Value t57943 = K2_31620; ({ const Value t57944[] = {Value(X_31627), Value(z_31622)}; invoke(t57943, NM(592), SITE(36084), t57944, uint32_t(2)); }); }); Value y_31630 = ({ const Value t57945 = K2_31620; ({ const Value t57946[] = {({ const Value t57947 = Q6_31621; ({ const Value t57948[] = {Value(X_31627)}; invoke(t57947, NM(640), SITE(36085), t57948, uint32_t(1)); }); }), Value(z_31622)}; invoke(t57945, NM(593), SITE(36086), t57946, uint32_t(2)); }); }); double w_31631 = (16.0 + (12.0 * num(({ const Value t57949[] = {get(Q6_31621, NM(492), SITE(36087)), Value(7661.0), Value(i_31626)}; call(G.hash_268, undefined, t57949, uint32_t(3)); }))));
if ((less(Value((X_31627 - w_31631)), ({ const Value t57950 = Q6_31621; ({ const Value t57951[] = {Value(z_31622)}; invoke(t57950, NM(60), SITE(36088), t57951, uint32_t(1)); }); }), 0) || less(Value((X_31627 + w_31631)), ({ const Value t57952 = Q6_31621; ({ const Value t57953[] = {Value(z_31622)}; invoke(t57952, NM(129), SITE(36089), t57953, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31632 = ({ const Value t57955 = ({ Value t57954 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t57954, double(i32(Jmod(i_31626, 3.0)) & i32(3.0))); }); truthy(t57955) ? t57955 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31633 = (0.5 + (0.12 * std::sin(({ double t57956 = (num(get(K2_31620, NM(502), SITE(36090))) * 0.4); (t57956 + i_31626); }))));
(void)({ Value t57962 = get(K2_31620, NM(186), SITE(36093)); ({ const Value t57961 = ({ const Value t57957 = K2_31620; ({ const Value t57958[] = {({ const Value t57959 = K2_31620; ({ const Value t57960[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31632, Value((a2_31633 * 0.6))}; invoke(t57959, NM(556), SITE(36091), t57960, uint32_t(3)); }); })}; invoke(t57957, NM(555), SITE(36092), t57958, uint32_t(1)); }); }); set(t57962, NM(27), t57961, SITE(36094)); t57961; }); });
(void)({ const Value t57963 = get(K2_31620, NM(186), SITE(36095)); invoke(t57963, NM(119), SITE(36096), nullptr, uint32_t(0)); });
(void)({ const Value t57964 = get(K2_31620, NM(186), SITE(36097)); ({ const Value t57965[] = {x_31629, y_31630, Value((w_31631 * m3_31628)), Value(Jmax(1.5, (2.2 * m3_31628))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57964, NM(324), SITE(36098), t57965, uint32_t(7)); }); });
(void)({ const Value t57966 = get(K2_31620, NM(186), SITE(36099)); invoke(t57966, NM(204), SITE(36100), nullptr, uint32_t(0)); });
(void)({ Value t57972 = get(K2_31620, NM(186), SITE(36103)); ({ const Value t57971 = ({ const Value t57967 = K2_31620; ({ const Value t57968[] = {({ const Value t57969 = K2_31620; ({ const Value t57970[] = {col_31632, G.WHITE20_3678, Value(0.4)}; invoke(t57969, NM(556), SITE(36101), t57970, uint32_t(3)); }); }), Value(0.7)}; invoke(t57967, NM(555), SITE(36102), t57968, uint32_t(2)); }); }); set(t57972, NM(289), t57971, SITE(36104)); t57971; }); });
(void)({ const double t57973 = 0.8; set(get(K2_31620, NM(186), SITE(36105)), NM(290), Value(t57973), SITE(36106)); t57973; });
(void)({ const Value t57974 = get(K2_31620, NM(186), SITE(36107)); invoke(t57974, NM(291), SITE(36108), nullptr, uint32_t(0)); });
(void)({ const Value t57975[] = {K2_31620, x_31629, y_31630, Value(((w_31631 * m3_31628) * 1.6)), col_31632, Value((0.3 * a2_31633))}; call(G.glow3_3175, undefined, t57975, uint32_t(6)); });
}
} }
return undefined;
}
// under6 118271
Value f3579(Value K2_31870, Value Q6_31871, Value far8_31872, Value z_31873, Value z2_31874, Value P15_31875) { Globals& G = *now_; 
{ double i_31876 = 0.0;
for (; ({ double t58549 = i_31876; less(Value(t58549), lengthOf(G.DZ_3720, SITE(36483)), 0); }); (i_31876 = (i_31876 + 1.0))) {
{
Value Z7_31877 = ({ Value t58550 = G.DZ_3720; element(t58550, i_31876); });
if (((less(Z7_31877, z_31873, 3) || less(Z7_31877, z2_31874, 0)) || less(Z7_31877, Value((num(far8_31872) - 90.0)), 1))) {
continue;
}
double u_31878 = (num(Z7_31877) / 1500.0);
(void)({ Value t58552 = add(Z7_31877, Value(24.0)); f3425(K2_31870, Q6_31871, t58552, ({ const Value t58551[] = {((Jmod(i_31876, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_31876, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P15_31875, undefined, t58551, uint32_t(1)); }), MISSING); });
if ((i_31876 == 4.0)) {
(void)f3583(K2_31870, Q6_31871, add(Z7_31877, Value(30.0)));
}
if (truthy(Jmod(i_31876, 2.0))) {
(void)f3432(K2_31870, Q6_31871, add(Z7_31877, Value(18.0)), 0.6);
}
if (less(Z7_31877, Value(200.0), 1)) {
(void)f3416(K2_31870, Q6_31871, Z7_31877, made(SHAPE(567), {Value((40.0 + (num(Z7_31877) * 0.02))), Value((0.82 - (0.3 * double((i_31876 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_31878)) + 40.0))}), Value(0.12)}));
} else {
(void)f3416(K2_31870, Q6_31871, Z7_31877, made(SHAPE(571), {(less(Z7_31877, Value(120.0), 1) ? TX(273) : TX(117)), Value(46.0), Value(0.6), (less(Z7_31877, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t58553 = (num(Z7_31877) - 10.0); f3531(K2_31870, Q6_31871, t58553, (less(Z7_31877, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_31876 == 5.0)) {
(void)f3433(K2_31870, Q6_31871, (num(Z7_31877) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// rails2 123500
Value f3878(Value K2_34082, Value ahead3_34083) { Globals& G = *now_; if (missing(ahead3_34083)) ahead3_34083 = Value(false); 
const Value t63362 = K2_34082; needObject(t63362); Value c2_34084 = get(t63362, NM(186), SITE(39219)); Value L5_34085 = get(t63362, NM(207), SITE(39220)); Value css12_34086 = get(t63362, NM(555), SITE(39221)); Value world_34087 = get(t63362, NM(500), SITE(39222)); Value PX_34088 = get(t63362, NM(592), SITE(39223)); Value PY_34089 = get(t63362, NM(593), SITE(39224)); Value f3_34090 = get(t63362, NM(116), SITE(39225)); Value dz_34091 = get(t63362, NM(587), SITE(39226)); Value time_34092 = get(t63362, NM(502), SITE(39227)); double z_34093 = G.FZ_3957; double m3_34094 = (num(f3_34090) / num(add(Value(z_34093), dz_34091))); double G22_34095 = 9.0; Value H7_34096 = get(G.METRO_1106, NM(227), SITE(39228)); double a2_34097 = (std::floor(((num(get(K2_34082, NM(498), SITE(39229))) - 14.0) / G22_34095)) - 1.0); double b_34098 = std::ceil((num(add(get(K2_34082, NM(499), SITE(39230)), Value(14.0))) / G22_34095)); Value brick2_34100 = ({ const Value t63363[] = {K2_34082}; call(G.near6_3171, undefined, t63363, uint32_t(1)); }); Value ink2_34101 = ({ const Value t63364[] = {get(K2_34082, NM(49), SITE(39231)), Value(0.5)}; call(css12_34086, undefined, t63364, uint32_t(2)); });
(void)({ const double t63365 = 0.8; set(c2_34084, NM(290), Value(t63365), SITE(39232)); t63365; });
{ double i_34106 = a2_34097;
for (; (i_34106 <= b_34098); (i_34106 = (i_34106 + 1.0))) {
{
double X_34107 = (i_34106 * G22_34095);
if (!f3879(Value((X_34107 + (G22_34095 / 2.0))), K2_34082)) {
continue;
}
double s2_34108 = std::fabs(i_34106); Value P15_34109 = ({ const Value t63367[] = {K2_34082, ({ const Value t63368[] = {Value(X_34107), Value(z_34093)}; call(PX_34088, undefined, t63368, uint32_t(2)); }), add(({ const Value t63369[] = {({ const Value t63370 = world_34087; ({ const Value t63371[] = {Value((X_34107 + (G22_34095 / 2.0)))}; invoke(t63370, NM(42), SITE(39233), t63371, uint32_t(1)); }); }), Value(z_34093)}; call(PY_34089, undefined, t63369, uint32_t(2)); }), Value(1.0)), Value(m3_34094), ink2_34101}; call(G.pen6_3895, undefined, t63367, uint32_t(5)); }); Value wall6_34110 = ({ const Value t63372[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_34100, undefined, t63372, uint32_t(1)); });
if (!truthy(({ const Value t63373 = K2_34082; ({ const Value t63374[] = {Value((X_34107 + (G22_34095 / 2.0))), Value(13.0)}; invoke(t63373, NM(598), SITE(39234), t63374, uint32_t(2)); }); }))) {
{
(void)({ const Value t63375 = P15_34109; ({ const Value t63376[] = {Value(0.0), Value((num(H7_34096) - 1.4)), Value(G22_34095), Value(2.4), ({ const Value t63377[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_34100, undefined, t63377, uint32_t(1)); })}; invoke(t63375, NM(476), SITE(39235), t63376, uint32_t(5)); }); });
if (truthy(({ const Value t63381 = ({ const Value t63378[] = {get(K2_34082, NM(450), SITE(39236)), Value(i_34106)}; call(G.pierAt_3992, undefined, t63378, uint32_t(2)); }); !truthy(t63381) ? t63381 : Value(!truthy(({ const Value t63379 = K2_34082; ({ const Value t63380[] = {Value((X_34107 - (G22_34095 / 2.0))), Value(13.0)}; invoke(t63379, NM(598), SITE(39237), t63380, uint32_t(2)); }); }))); }))) {
(void)({ const Value t63382 = P15_34109; ({ const Value t63383[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H7_34096) - 1.4)), ({ const Value t63384[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_34100, undefined, t63384, uint32_t(1)); })}; invoke(t63382, NM(476), SITE(39238), t63383, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t63385 = P15_34109; ({ const Value t63386[] = {Value(0.0), Value(0.0), Value(G22_34095), H7_34096, wall6_34110}; invoke(t63385, NM(476), SITE(39239), t63386, uint32_t(5)); }); });
(void)({ const Value t63387 = P15_34109; ({ const Value t63388[] = {({ const Value t63389 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t63390[] = {Value(function(w3881, "", 1, {Value(G22_34095)}, 2))}; invoke(t63389, NM(16), SITE(39240), t63390, uint32_t(1)); }); }), ({ const Value t63391[] = {K2_34082, Value(0.1)}; call(G.shade9_3912, undefined, t63391, uint32_t(2)); }), Value(0.6)}; invoke(t63387, NM(210), SITE(39241), t63388, uint32_t(3)); }); });
Value u_34112 = f3880(1.0, s2_34108); Value arch4_34113 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G22_34095 / 2.0)), Value(4.7)}), listed({Value((G22_34095 - 1.2)), Value(4.6), Value((G22_34095 - 1.1)), Value(2.9)}), listed({Value((G22_34095 - 1.1)), Value(0.0)})});
(void)({ const Value t63392 = P15_34109; ({ const Value t63393[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G22_34095 / 2.0)), Value(5.1)}), listed({Value((G22_34095 - 0.9)), Value(5.0), Value((G22_34095 - 0.75)), Value(2.9)}), listed({Value((G22_34095 - 0.75)), Value(0.0)})}), ({ const Value t63394[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_34100, undefined, t63394, uint32_t(1)); })}; invoke(t63392, NM(747), SITE(39242), t63393, uint32_t(2)); }); });
(void)({ const Value t63395 = P15_34109; ({ const Value t63396[] = {arch4_34113, ({ const Value t63397[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_34100, undefined, t63397, uint32_t(1)); })}; invoke(t63395, NM(747), SITE(39243), t63396, uint32_t(2)); }); });
if (less(u_34112, Value(0.8), 0)) {
{
(void)({ const Value t63398 = P15_34109; ({ const Value t63399[] = {Value(1.2), Value(0.0), Value((G22_34095 - 2.4)), Value(2.7), ({ const Value t63400[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_34100, undefined, t63400, uint32_t(1)); })}; invoke(t63398, NM(476), SITE(39244), t63399, uint32_t(5)); }); });
(void)({ const Value t63401 = P15_34109; ({ const Value t63402[] = {Value(1.5), Value(0.8), Value(((G22_34095 - 3.0) * 0.55)), Value(1.5), ({ const Value t63403[] = {({ const Value t63404 = K2_34082; ({ const Value t63405[] = {({ const Value t63406 = L5_34085; ({ const Value t63407[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63406, NM(193), SITE(39245), t63407, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t63408[] = {K2_34082}; call(G.eve3_3904, undefined, t63408, uint32_t(1)); }))) + 0.1))}; invoke(t63404, NM(556), SITE(39246), t63405, uint32_t(3)); }); })}; call(css12_34086, undefined, t63403, uint32_t(1)); })}; invoke(t63401, NM(476), SITE(39247), t63402, uint32_t(5)); }); });
(void)({ const Value t63409 = P15_34109; ({ const Value t63410[] = {Value((1.6 + ((G22_34095 - 3.0) * 0.6))), Value(0.0), Value(((G22_34095 - 3.0) * 0.34)), Value(2.1), ({ const Value t63411[] = {({ const Value t63412 = K2_34082; ({ const Value t63413[] = {({ const Value t63414 = L5_34085; ({ const Value t63415[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t63414, NM(193), SITE(39248), t63415, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t63416[] = {K2_34082}; call(G.eve3_3904, undefined, t63416, uint32_t(1)); }))) + 0.1))}; invoke(t63412, NM(556), SITE(39249), t63413, uint32_t(3)); }); })}; call(css12_34086, undefined, t63411, uint32_t(1)); })}; invoke(t63409, NM(476), SITE(39250), t63410, uint32_t(5)); }); });
(void)({ const Value t63417[] = {K2_34082, P15_34109, Value((1.5 + ((G22_34095 - 3.0) * 0.58))), Value(2.3), Value(((G22_34095 - 3.0) * 0.4)), Value(0.8), ({ const Value t63418[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3880(2.0, s2_34108)}; call(G.pickOf3_3959, undefined, t63418, uint32_t(2)); }), ({ const Value t63419[] = {listed({TX(2404), TX(2405), TX(2405), TX(2442), TX(2405), TX(2405)}), Value(s2_34108)}; call(G.turnOf2_3956, undefined, t63419, uint32_t(2)); })}; call(G.noren_3918, undefined, t63417, uint32_t(8)); });
(void)({ const Value t63420[] = {K2_34082, P15_34109, Value(1.4), Value(2.75), Value((G22_34095 - 2.8)), Value(0.85), ({ const Value t63421[] = {listed({TX(2423), TX(2424), TX(2425), TX(2442), TX(2443), TX(2400)}), Value(s2_34108)}; call(G.turnOf2_3956, undefined, t63421, uint32_t(2)); }), ({ const Value t63422[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3880(5.0, s2_34108)}; call(G.pickOf3_3959, undefined, t63422, uint32_t(2)); }), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t63420, uint32_t(9)); });
{ double e_34116 = 0.0;
for (; (e_34116 < 4.0); (e_34116 = (e_34116 + 1.0))) {
(void)({ const Value t63424[] = {K2_34082, P15_34109, Value((1.7 + (e_34116 * 1.85))), Value((2.4 - (0.1 * double(i32(e_34116) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_34116) & i32(1.0))) ? TX(2) : TX(2426)), ((e_34116 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_34116 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3917, undefined, t63424, uint32_t(9)); });
} }
if ((less(({ const Value t63425[] = {K2_34082}; call(G.hourOf_3893, undefined, t63425, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t63426[] = {K2_34082}; call(G.hourOf_3893, undefined, t63426, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_34117 = 0.0;
for (; (e_34117 < 3.0); (e_34117 = (e_34117 + 1.0))) {
if (less(f3880((10.0 + e_34117), s2_34108), Value(0.7), 0)) {
{
(void)({ const Value t63428 = P15_34109; ({ const Value t63429[] = {Value(((2.0 + (e_34117 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t63430[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_34100, undefined, t63430, uint32_t(1)); })}; invoke(t63428, NM(476), SITE(39251), t63429, uint32_t(5)); }); });
(void)({ const Value t63431 = K2_34082; ({ const Value t63432[] = {Value(((X_34107 + 2.0) + (e_34117 * 2.0))), Value((z_34093 - 1.0)), ({ Obj* t63433 = object(3); copyInto(t63433, ({ const Value t63434 = K2_34082; ({ const Value t63435[] = {Value(((s2_34108 * 7.0) + e_34117))}; invoke(t63434, NM(631), SITE(39252), t63435, uint32_t(1)); }); })); t63433->put(NM(361), (less(f3880((14.0 + e_34117), s2_34108), Value(0.5), 0) ? TX(1320) : TX(500))); t63433->put(NM(370), Value((truthy(double(i32(e_34117) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t63433}; })}; invoke(t63431, NM(505), SITE(39253), t63432, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t63436[] = {K2_34082}; call(G.eve3_3904, undefined, t63436, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63437[] = {K2_34082, P15_34109, Value(1.2), Value(0.0), Value((G22_34095 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3909, undefined, t63437, uint32_t(8)); });
}
}
} else {
if (less(u_34112, Value(0.9), 0)) {
{
{ double e_34118 = 0.0;
for (; (e_34118 < 3.0); (e_34118 = (e_34118 + 1.0))) {
if (truthy(get(K2_34082, NM(1596), SITE(39254)))) { (void)({ const Value t63439 = P15_34109; ({ const Value t63440[] = {listed({listed({listed({Value((2.0 + (e_34118 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_34118 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_34118 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_34118 * 1.8))), Value(0.0)})})}), ({ const Value t63441[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_34100, undefined, t63441, uint32_t(1)); }), Value(1.2)}; invoke(t63439, NM(210), SITE(39255), t63440, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t63442 = P15_34109; ({ const Value t63443[] = {Value(1.3), Value(0.0), Value((G22_34095 - 2.6)), Value(2.6), ({ const Value t63444[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_34100, undefined, t63444, uint32_t(1)); })}; invoke(t63442, NM(476), SITE(39256), t63443, uint32_t(5)); }); });
(void)f3824(K2_34082, P15_34109, Value(2.0), Value(s2_34108), MISSING);
(void)f3824(K2_34082, P15_34109, Value(3.1), Value((s2_34108 + 1.0)), MISSING);
}
}
}
(void)({ const Value t63445 = P15_34109; ({ const Value t63446[] = {Value((-0.05)), Value((num(H7_34096) - 0.5)), Value((G22_34095 + 0.1)), Value(0.5), ({ const Value t63447[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_34100, undefined, t63447, uint32_t(1)); })}; invoke(t63445, NM(476), SITE(39257), t63446, uint32_t(5)); }); });
}
} }
Value run9_34102 = (truthy(ahead3_34083) ? Value(array()) : ({ Arr* t63448 = array(1); spread(t63448, ({ const Value t63449[] = {({ const Value t63452 = ({ const Value t63450 = listed({Value((num(get(K2_34082, NM(498), SITE(39258))) - 60.0)), get(K2_34082, NM(103), SITE(39259)), add(get(K2_34082, NM(499), SITE(39260)), Value(60.0))}); ({ const Value t63451[] = {Value(function(w3882, "", 1, {K2_34082}, 2))}; invoke(t63450, NM(16), SITE(39261), t63451, uint32_t(1)); }); }); ({ const Value t63453[] = {Value(function(w3883, "", 1, {}, 2))}; invoke(t63452, NM(70), SITE(39262), t63453, uint32_t(1)); }); })}; construct(global(NM(306), SITE(39263)), t63449, uint32_t(1)); })); Value{t63448}; }));
for (Walk t63454(run9_34102); t63454.next();) { Value t_34121 = t63454.now();
for (Walk t63455(listed({Value(0.0), Value(1.0)})); t63455.next();) { Value k_34122 = t63455.now();
{
Value A3_34123 = get(t_34121, NM(60), SITE(39264)); Value T6_34124 = f424(A3_34123, get(t_34121, NM(129), SITE(39265)), k_34122, time_34092);
if (!truthy(T6_34124)) {
continue;
}
const Value t63456 = T6_34124; needObject(t63456); Value dir_34125 = get(t63456, NM(370), SITE(39266)); Value X_34126 = get(t63456, NM(7), SITE(39267)); Value q2_34127 = get(t63456, NM(178), SITE(39268));
{ double e_34128 = 0.0;
for (; ({ double t63458 = e_34128; less(Value(t63458), get(G.METRO_1106, NM(529), SITE(39269)), 0); }); (e_34128 = (e_34128 + 1.0))) {
{
Value Xc_34129 = add(X_34126, Value(({ double t63459 = (e_34128 + 0.5); (t63459 * num(get(G.METRO_1106, NM(207), SITE(39270)))); }))); Value x_34130 = ({ const Value t63460[] = {Xc_34129, Value(((z_34093 + 1.0) + (num(k_34122) * 4.0)))}; call(PX_34088, undefined, t63460, uint32_t(2)); }); double mm_34131 = (num(f3_34090) / num(add(Value(((z_34093 + 1.0) + (num(k_34122) * 4.0))), dz_34091)));
if ((((less(x_34130, Value((num(get(get(K2_34082, NM(476), SITE(39271)), NM(7), SITE(39272))) - (12.0 * mm_34131))), 0) || less(x_34130, add(get(K2_34082, NM(595), SITE(39273)), Value((12.0 * mm_34131))), 1)) || less(Xc_34129, A3_34123, 0)) || less(Xc_34129, get(t_34121, NM(129), SITE(39274)), 1))) {
continue;
}
(void)({ Value t63466 = ({ const Value t63461[] = {add(add(({ const Value t63462 = world_34087; ({ const Value t63463[] = {Xc_34129}; invoke(t63462, NM(42), SITE(39275), t63463, uint32_t(1)); }); }), H7_34096), Value(0.5)), Value(((z_34093 + 1.0) + (num(k_34122) * 4.0)))}; call(PY_34089, undefined, t63461, uint32_t(2)); }); double t63467 = ((less(dir_34125, Value(0.0), 1) ? ({ double t63465 = e_34128; (t63465 == (num(get(G.METRO_1106, NM(529), SITE(39277))) - 1.0)); }) : (e_34128 == 0.0)) ? 1.0 : ((less(dir_34125, Value(0.0), 1) ? (e_34128 == 0.0) : ({ double t63464 = e_34128; (t63464 == (num(get(G.METRO_1106, NM(529), SITE(39276))) - 1.0)); })) ? (-1.0) : 0.0)); f3884(K2_34082, x_34130, t63466, mm_34131, q2_34127, dir_34125, t63467, e_34128, undefined); });
}
} }
}
}
}
(void)({ const Value t63468 = c2_34084; invoke(t63468, NM(119), SITE(39278), nullptr, uint32_t(0)); });
bool p_34103 = false;
Value l_34104 = Value(array());
{ double X_34132 = (num(get(K2_34082, NM(498), SITE(39279))) - 20.0);
for (; ({ double t63470 = X_34132; less(Value(t63470), add(get(K2_34082, NM(499), SITE(39280)), Value(20.0)), 2); }); (void)(X_34132 = (X_34132 + 6.0))) {
(void)({ const Value t63471 = l_34104; ({ const Value t63472[] = {Value(X_34132)}; invoke(t63471, NM(2), SITE(39281), t63472, uint32_t(1)); }); });
} }
for (Walk t63473(listed({Value(1.2), Value(0.0)})); t63473.next();) { Value h4_34133 = t63473.now();
{
(void)(p_34103 = false);
(void)({ const Value t63474 = c2_34084; invoke(t63474, NM(119), SITE(39282), nullptr, uint32_t(0)); });
for (Walk t63475(l_34104); t63475.next();) { Value X_34134 = t63475.now();
{
if (!f3879(X_34134, K2_34082)) {
{
(void)(p_34103 = false);
continue;
}
}
(void)({ const Value t63476 = c2_34084; const Value t63477 = element(t63476, (p_34103 ? TX(257) : TX(258))); ({ const Value t63478[] = {({ const Value t63479[] = {X_34134, Value(z_34093)}; call(PX_34088, undefined, t63479, uint32_t(2)); }), ({ const Value t63480[] = {add(add(({ const Value t63481 = world_34087; ({ const Value t63482[] = {X_34134}; invoke(t63481, NM(42), SITE(39283), t63482, uint32_t(1)); }); }), H7_34096), h4_34133), Value(z_34093)}; call(PY_34089, undefined, t63480, uint32_t(2)); })}; call(t63477, t63476, t63478, uint32_t(2)); }); });
(void)(p_34103 = true);
}
}
(void)({ const Value t63486 = ({ const Value t63484 = ({ const Value t63483[] = {K2_34082}; call(G.near6_3171, undefined, t63483, uint32_t(1)); }); ({ const Value t63485[] = {(truthy(h4_34133) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t63484, undefined, t63485, uint32_t(1)); }); }); set(c2_34084, NM(289), t63486, SITE(39284)); t63486; });
(void)({ const double t63487 = (truthy(h4_34133) ? 1.4 : Jmax(2.0, (0.9 * m3_34094))); set(c2_34084, NM(290), Value(t63487), SITE(39285)); t63487; });
(void)({ const Value t63488 = c2_34084; invoke(t63488, NM(291), SITE(39286), nullptr, uint32_t(0)); });
}
}
{ double X_34135 = (std::ceil(((num(get(K2_34082, NM(498), SITE(39287))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t63490 = X_34135; less(Value(t63490), add(get(K2_34082, NM(499), SITE(39288)), Value(20.0)), 0); }); (void)(X_34135 = (X_34135 + 2.2))) {
if (f3879(Value(X_34135), K2_34082)) {
{
(void)({ const Value t63491 = c2_34084; ({ const Value t63492[] = {({ const Value t63493[] = {Value(X_34135), Value(z_34093)}; call(PX_34088, undefined, t63493, uint32_t(2)); }), ({ const Value t63494[] = {add(({ const Value t63495 = world_34087; ({ const Value t63496[] = {Value(X_34135)}; invoke(t63495, NM(42), SITE(39289), t63496, uint32_t(1)); }); }), H7_34096), Value(z_34093)}; call(PY_34089, undefined, t63494, uint32_t(2)); })}; invoke(t63491, NM(326), SITE(39290), t63492, uint32_t(2)); }); });
(void)({ const Value t63497 = c2_34084; ({ const Value t63498[] = {({ const Value t63499[] = {Value(X_34135), Value(z_34093)}; call(PX_34088, undefined, t63499, uint32_t(2)); }), ({ const Value t63500[] = {add(add(({ const Value t63501 = world_34087; ({ const Value t63502[] = {Value(X_34135)}; invoke(t63501, NM(42), SITE(39291), t63502, uint32_t(1)); }); }), H7_34096), Value(1.2)), Value(z_34093)}; call(PY_34089, undefined, t63500, uint32_t(2)); })}; invoke(t63497, NM(276), SITE(39292), t63498, uint32_t(2)); }); });
}
}
} }
(void)({ const double t63503 = 0.8; set(c2_34084, NM(290), Value(t63503), SITE(39293)); t63503; });
(void)({ const Value t63507 = ({ const Value t63505 = ({ const Value t63504[] = {K2_34082}; call(G.near6_3171, undefined, t63504, uint32_t(1)); }); ({ const Value t63506[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t63505, undefined, t63506, uint32_t(1)); }); }); set(c2_34084, NM(289), t63507, SITE(39294)); t63507; });
(void)({ const Value t63508 = c2_34084; invoke(t63508, NM(291), SITE(39295), nullptr, uint32_t(0)); });
if (truthy(ahead3_34083)) {
return undefined;
}
{ double X_34136 = (std::ceil(((num(get(K2_34082, NM(498), SITE(39296))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t63510 = X_34136; less(Value(t63510), add(get(K2_34082, NM(499), SITE(39297)), Value(30.0)), 0); }); (void)(X_34136 = (X_34136 + 36.0))) {
if (f3879(Value(X_34136), K2_34082)) {
{
Value P15_34137 = ({ const Value t63511[] = {K2_34082, ({ const Value t63512[] = {Value(X_34136), Value(z_34093)}; call(PX_34088, undefined, t63512, uint32_t(2)); }), ({ const Value t63513[] = {add(({ const Value t63514 = world_34087; ({ const Value t63515[] = {Value(X_34136)}; invoke(t63514, NM(42), SITE(39298), t63515, uint32_t(1)); }); }), H7_34096), Value(z_34093)}; call(PY_34089, undefined, t63513, uint32_t(2)); }), Value(m3_34094), ink2_34101}; call(G.pen6_3895, undefined, t63511, uint32_t(5)); });
(void)({ const Value t63516 = P15_34137; ({ const Value t63517[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t63519 = ({ const Value t63518[] = {K2_34082}; call(G.near6_3171, undefined, t63518, uint32_t(1)); }); ({ const Value t63520[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t63519, undefined, t63520, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_34094)))}; invoke(t63516, NM(210), SITE(39299), t63517, uint32_t(3)); }); });
if (f3879(Value((X_34136 + 36.0)), K2_34082)) {
(void)({ const Value t63521 = P15_34137; ({ const Value t63522[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t63523[] = {get(K2_34082, NM(49), SITE(39300)), Value(0.5)}; call(css12_34086, undefined, t63523, uint32_t(2)); }), Value(0.7)}; invoke(t63521, NM(210), SITE(39301), t63522, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// flag2 124544
Value f3965(Value K2_34747, Value P15_34748, double a2_34749, double h4_34750, Value q2_34751, Value t_34752, Value seed2_34753) { Globals& G = *now_; if (missing(seed2_34753)) seed2_34753 = Value(0.0); 
Value f3_34754 = ({ const Value t65208[] = {K2_34747}; call(G.near6_3171, undefined, t65208, uint32_t(1)); }); double sw_34755 = ({ double t65210 = (0.12 * std::sin(num(add(Value(((num(get(K2_34747, NM(502), SITE(40092))) * 2.1) + (a2_34749 * 1.7))), seed2_34753)))); (t65210 + (num(({ const Value t65209 = get(get(K2_34747, NM(501), SITE(40093)), NM(578), SITE(40094)); truthy(t65209) ? t65209 : Value(0.0); })) * 0.012)); });
(void)({ const Value t65211 = P15_34748; ({ const Value t65212[] = {listed({listed({listed({Value(a2_34749), Value(0.0)}), listed({Value(a2_34749), Value(h4_34750)}), listed({Value((a2_34749 + 0.62)), Value(h4_34750)})})}), ({ const Value t65213[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_34754, undefined, t65213, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P15_34748, NM(302), SITE(40095))))))}; invoke(t65211, NM(210), SITE(40096), t65212, uint32_t(3)); }); });
(void)({ const Value t65214 = P15_34748; ({ const Value t65215[] = {listed({listed({Value((a2_34749 + 0.02)), Value((h4_34750 - 0.02))}), listed({Value((a2_34749 + 0.6)), Value((h4_34750 - 0.02))}), listed({Value(((a2_34749 + 0.62) + sw_34755)), Value((h4_34750 * 0.56))}), listed({Value(((a2_34749 + 0.58) + (sw_34755 * 1.7))), Value((h4_34750 * 0.24))}), listed({Value((a2_34749 + 0.03)), Value((h4_34750 * 0.24))})}), ({ const Value t65216[] = {q2_34751}; call(f3_34754, undefined, t65216, uint32_t(1)); })}; invoke(t65214, NM(562), SITE(40097), t65215, uint32_t(2)); }); });
if (truthy(t_34752)) {
(void)({ const Value t65217[] = {K2_34747, P15_34748, t_34752, Value(((a2_34749 + 0.32) + (sw_34755 * 0.5))), Value((h4_34750 * 0.96)), Value(Jmin(0.44, ((h4_34750 * 0.68) / num(lengthOf(({ Arr* t65218 = array(1); spread(t65218, t_34752); Value{t65218}; }), SITE(40098)))))), ({ const Value t65219 = K2_34747; ({ const Value t65220[] = {({ const Value t65221 = K2_34747; ({ const Value t65222[] = {({ const Value t65223 = get(K2_34747, NM(207), SITE(40099)); ({ const Value t65224[] = {(less(({ Value t65226 = ({ Value t65225 = element(q2_34751, 0.0); add(t65225, element(q2_34751, 1.0)); }); add(t65226, element(q2_34751, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE25_3884)}; invoke(t65223, NM(193), SITE(40100), t65224, uint32_t(1)); }); }), get(get(K2_34747, NM(207), SITE(40101)), NM(104), SITE(40102)), Value(0.1)}; invoke(t65221, NM(556), SITE(40103), t65222, uint32_t(3)); }); })}; invoke(t65219, NM(555), SITE(40104), t65220, uint32_t(1)); }); })}; call(G.down2_3903, undefined, t65217, uint32_t(7)); });
}
return undefined;
}
// function 129090
Value w4039(const Call& c) { (void)c;     Value q2_35399 = c[0]; 
return ({ const Value t66790 = ({ const Value t66789 = ({ const Value t66788 = get(q2_35399, NM(1670), SITE(40946)); truthy(t66788) ? t66788 : get(q2_35399, NM(1669), SITE(40947)); }); truthy(t66789) ? t66789 : get(q2_35399, NM(1408), SITE(40948)); }); truthy(t66790) ? t66790 : Value(0.0); });
}
// function 129131
Value w4051(const Call& c) { (void)c;     Value v2_35479 = c[0]; 
return Value((num(v2_35479) * 1.14));
}
// function 129711
Value w4128(const Call& c) { (void)c;   const Value o_36087 = c.fn->held_()[0];   
return get(o_36087, NM(891), SITE(41787));
}
// function 130231
Value w4247(const Call& c) { (void)c;   const double X_36803 = num(c.fn->held_()[0]);  Value q2_36822 = c[0]; 
return Value((less(Value(X_36803), get(q2_36822, NM(103), SITE(42638)), 1) && less(Value(X_36803), get(q2_36822, NM(101), SITE(42639)), 0)));
}
// function 130476
Value w4292(const Call& c) { (void)c;   const Value X_37131 = c.fn->held_()[0];  Value q2_37142 = c[0]; 
return Value((std::fabs((num(X_37131) - num(get(q2_37142, NM(103), SITE(42970))))) < 170.0));
}
// W9 130500
Value f4300(Value X_37162, Value d_37163) { 
return listed({X_37162, d_37163});
}
// p0 131946
Value f4379(Value e_37843, Value side8_37838, Value w_37731, Value C7_37733, Value sc_37725, Value m3_37729, Value dir_37730, Value out10_37727) { Globals& G = *now_; 
Value p_37844 = f4368(e_37843, C7_37733, sc_37725, m3_37729, dir_37730, out10_37727); Value g_37845 = (less(side8_37838, Value(0.0), 0) ? get(p_37844, NM(1784), SITE(43644)) : get(p_37844, NM(1785), SITE(43645))); Value d_37846 = ({ const Value t70755[] = {e_37843}; call(G.wing3_4343, undefined, t70755, uint32_t(1)); }); double h4_37847 = ({ double t70759 = Jmax((-0.1), ({ Value t70757 = ({ Value t70756 = get(p_37844, NM(103), SITE(43646)); f4363(w_37731, t70756, d_37846, get(p_37844, NM(542), SITE(43647)), side8_37838); }); (num(t70757) - num(get(p_37844, NM(542), SITE(43648)))); })); (t70759 + (0.3 * num(({ const Value t70758[] = {e_37843, Value((-G.RUN3_4334)), Value((-13.0))}; call(G.ease_267, undefined, t70758, uint32_t(3)); })))); });
return made(SHAPE(676), {p_37844, Value((num(side8_37838) * num(add(g_37845, d_37846)))), Value(Jmin(h4_37847, (G.TOP6_4335 + 0.75)))});
}
// lerp 131956
Value f4381(Value q2_37863, Value r5_37864, double t2_37865) { 
return ({ const Value t70765 = q2_37863; ({ const Value t70766[] = {Value(function(w4382, "", 2, {r5_37864, Value(t2_37865)}, 2))}; invoke(t70765, NM(16), SITE(43658), t70766, uint32_t(1)); }); });
}
// own9 134573
Value f4458(Value p_38497, Value c2_38498, double z_38499, Value y_38500, Value out10_38432) { 
return ({ const Value t71806 = out10_38432; ({ const Value t71807[] = {made(SHAPE(685), {p_38497, c2_38498, Value(z_38499), y_38500})}; invoke(t71806, NM(2), SITE(44146), t71807, uint32_t(1)); }); });
}
// function 134589
Value w4464(const Call& c) { (void)c;   const Value L5_38433 = c.fn->held_()[0]; const Value R6_38434 = c.fn->held_()[1]; const Value out10_38432 = c.fn->held_()[2];  Value i_38530 = c[0]; Value X_38531 = c[1]; Value h4_38532 = c[2]; 
double l_38533 = (13.0 + (17.0 * num(({ const Value t71828[] = {Value(0.0)}; call(h4_38532, undefined, t71828, uint32_t(1)); })))); Value a3_38534 = add(X_38531, Value((20.0 * num(({ const Value t71829[] = {Value(1.0)}; call(h4_38532, undefined, t71829, uint32_t(1)); }))))); Value v_38535 = ({ Value t71830 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71830, Jmod((Jmod(num(i_38530), 5.0) + 5.0), 5.0)); });
if (!equal(i_38530, Value(0.0))) {
(void)f4460(a3_38534, l_38533, L5_38433, (num(R6_38434) - num(L5_38433)), v_38535, h4_38532, 0.55, out10_38432);
}
return undefined;
}
// side8 134837
Value f4502(Value lo_38760, Value hi_38761, Value p_38753) { 
Value out10_38762 = Value(array());
{ double i_38763 = 0.0;
for (; ({ double t72148 = i_38763; less(Value(t72148), lengthOf(p_38753, SITE(44267)), 0); }); (i_38763 = (i_38763 + 1.0))) {
{
Value q2_38764 = element(p_38753, i_38763); Value r4_38765 = element(p_38753, ({ double t72149 = (i_38763 + 1.0); Jmod(t72149, num(lengthOf(p_38753, SITE(44268)))); })); bool a2_38766 = (less(element(q2_38764, 1.0), lo_38760, 3) && less(element(q2_38764, 1.0), hi_38761, 2)); Value cross6_38767 = ({ const Value t72152 = ({ const Value t72150 = listed({lo_38760, hi_38761}); ({ const Value t72151[] = {Value(function(w4503, "", 1, {q2_38764, r4_38765}, 2))}; invoke(t72150, NM(70), SITE(44269), t72151, uint32_t(1)); }); }); ({ const Value t72153[] = {Value(function(w4504, "", 2, {r4_38765, q2_38764}, 2))}; invoke(t72152, NM(78), SITE(44270), t72153, uint32_t(1)); }); });
if (a2_38766) {
(void)({ const Value t72154 = out10_38762; ({ const Value t72155[] = {q2_38764}; invoke(t72154, NM(2), SITE(44271), t72155, uint32_t(1)); }); });
}
for (Walk t72156(cross6_38767); t72156.next();) { Value v_38771 = t72156.now();
(void)({ const Value t72157 = out10_38762; ({ const Value t72158[] = {listed({({ Value t72163 = element(q2_38764, 0.0); add(t72163, Value(({ double t72162 = ({ double t72160 = ({ Value t72159 = element(r4_38765, 0.0); (num(t72159) - num(element(q2_38764, 0.0))); }); (t72160 * (num(v_38771) - num(element(q2_38764, 1.0)))); }); (t72162 / ({ Value t72161 = element(r4_38765, 1.0); (num(t72161) - num(element(q2_38764, 1.0))); })); }))); }), v_38771})}; invoke(t72157, NM(2), SITE(44272), t72158, uint32_t(1)); }); });
}
}
} }
return out10_38762;
}
// near15 135212
Value f4541(Value s2_39140, Value sc_39121, Value out10_39125) { 
Value p_39141 = ({ const Value t72663 = sc_39121; ({ const Value t72664[] = {s2_39140, out10_39125}; invoke(t72663, NM(178), SITE(44532), t72664, uint32_t(2)); }); });
return get(p_39141, NM(1788), SITE(44533));
}
// function 137376
Value w4593(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39552 = c.fn->held_()[0]; const double G22_39535 = num(c.fn->held_()[1]);  Value e_39559 = c[0]; 
return (less(({ const Value t73624[] = {Value(({ Value t73625 = element(e_39559, 1.0); (num(t73625) - num(get(s2_39552, NM(369), SITE(45386)))); }))}; call(G.abs10_4496, undefined, t73624, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_39559, 0.0), Value((num(element(e_39559, 1.0)) - G22_39535))}) : e_39559);
}
// function 137628
Value w4625(const Call& c) { (void)c;   const Value bb_39681 = c.fn->held_()[0]; Box* B14_39661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D11_39662 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_39676 = c.fn->held_()[3]; const Value r5_39670 = c.fn->held_()[4]; const Value rise_39677 = c.fn->held_()[5]; const Value rear2_39679 = c.fn->held_()[6];  Value q3_39694 = c[0]; 
return listed({element(q3_39694, 0.0), element(q3_39694, 1.0), Value(f4623(element(q3_39694, 1.0), B14_39661, D11_39662, o_39676, r5_39670, rise_39677, rear2_39679))});
}
// function 138351
Value w4754(const Call& c) { (void)c;   const Value e_40429 = c.fn->held_()[0];  Value x_40431 = c[0]; 
return Value((less(x_40431, element(e_40429, 0.0), 1) && less(x_40431, element(e_40429, 1.0), 0)));
}
// lamp8 138517
Value f4776(Value px3_40565, Value py2_40566, Value lit8_40567, Value c2_40568, double k_40569, Value x_40548, double r4_40555) { Globals& G = *now_; if (missing(k_40569)) k_40569 = 1.0; 
if (truthy(lit8_40567)) {
{
Value g_40570 = ({ const Value t75161 = x_40548; ({ const Value t75162[] = {px3_40565, py2_40566, Value(0.0), px3_40565, py2_40566, Value(((r4_40555 * 2.1) * k_40569))}; invoke(t75161, NM(44), SITE(46741), t75162, uint32_t(6)); }); });
(void)({ const Value t75163 = g_40570; ({ const Value t75164[] = {Value(0.0), add(c2_40568, TX(2630))}; invoke(t75163, NM(45), SITE(46742), t75164, uint32_t(2)); }); });
(void)({ const Value t75165 = g_40570; ({ const Value t75166[] = {Value(1.0), add(c2_40568, TX(2631))}; invoke(t75165, NM(45), SITE(46743), t75166, uint32_t(2)); }); });
(void)({ const Value t75167 = g_40570; set(x_40548, NM(27), t75167, SITE(46744)); t75167; });
(void)({ const Value t75168 = x_40548; invoke(t75168, NM(119), SITE(46745), nullptr, uint32_t(0)); });
(void)({ const Value t75169 = x_40548; ({ const Value t75170[] = {px3_40565, py2_40566, Value(((r4_40555 * 2.1) * k_40569)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75169, NM(275), SITE(46746), t75170, uint32_t(5)); }); });
(void)({ const Value t75171 = x_40548; invoke(t75171, NM(204), SITE(46747), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75172 = x_40548; invoke(t75172, NM(119), SITE(46748), nullptr, uint32_t(0)); });
(void)({ const Value t75173 = x_40548; ({ const Value t75174[] = {px3_40565, py2_40566, Value((r4_40555 * k_40569)), Value(0.0), Value(G.TAU57_4543)}; invoke(t75173, NM(275), SITE(46749), t75174, uint32_t(5)); }); });
(void)({ const Value t75175 = (truthy(lit8_40567) ? c2_40568 : TX(688)); set(x_40548, NM(27), t75175, SITE(46750)); t75175; });
(void)({ const Value t75176 = x_40548; invoke(t75176, NM(204), SITE(46751), nullptr, uint32_t(0)); });
(void)({ const Value t75177 = (truthy(lit8_40567) ? TX(200) : TX(2632)); set(x_40548, NM(289), t75177, SITE(46752)); t75177; });
(void)({ const double t75178 = (truthy(lit8_40567) ? 0.8 : 1.1); set(x_40548, NM(290), Value(t75178), SITE(46753)); t75178; });
(void)({ const Value t75179 = x_40548; invoke(t75179, NM(291), SITE(46754), nullptr, uint32_t(0)); });
return undefined;
}
// lanes 139503
Value w4821(const Call& c) { (void)c;      
return Value(0.0);
}
// feet 139828
Value f4863(Value A3_41130, Value st6_41131) { Globals& G = *now_; 
Value m3_41132 = get(get(A3_41130, NM(4), SITE(47398)), NM(482), SITE(47399)); double d_41133 = ({ Value t76336 = get(m3_41132, NM(103), SITE(47400)); (num(t76336) - num(get(st6_41131, NM(103), SITE(47401)))); });
if (((d_41133 < (-8.0)) || (d_41133 > 60.0))) {
return undefined;
}
Value g_41134 = get(get(A3_41130, NM(522), SITE(47402)), NM(127), SITE(47403)); Value l_41135 = ({ const Value t76338 = A3_41130; Value t76337 = get(t76338, NM(1909), SITE(47404)); if (!truthy(t76337)) { t76337 = ({ const Value t76339[] = {Value((num(lengthOf(G.BOXES3_4599, SITE(47406))) * 54.0))}; construct(global(NM(205), SITE(47407)), t76339, uint32_t(1)); }); set(t76338, NM(1909), t76337, SITE(47405)); } t76337; }); Value e_41136 = get(A3_41130, NM(287), SITE(47408));
double j_41137 = 0.0;
for (Walk t76340(G.BOXES3_4599); t76340.next();) { Value o_41138 = t76340.now();
for (Walk t76341(G.CORNER2_4598); t76341.next();) { const Value t76342 = listOf(t76341.now()); Value u_41139 = element(t76342, 0.0); Value v_41140 = element(t76342, 1.0);
{
Value p_41141 = ({ const Value t76343 = get(A3_41130, NM(1556), SITE(47409)); ({ const Value t76344[] = {({ Value t76346 = ({ Value t76345 = get(m3_41132, NM(103), SITE(47410)); add(t76345, Value((G.FIRST3_4544 / 2.0))); }); add(t76346, Value((num(v_41140) * 0.36))); }), add(o_41138, Value((num(u_41139) * 0.27))), Value(0.012)}; invoke(t76343, NM(1044), SITE(47411), t76344, uint32_t(3)); }); });
(void)({ double t76350 = ({ const double t76348 = j_41137; j_41137 = (t76348 + 1.0); t76348; }); ({ const double t76349 = ({ Value t76347 = element(p_41141, 0.0); (num(t76347) - num(element(e_41136, 0.0))); }); put(l_41135, Value(t76350), Value(t76349)); t76349; }); });
(void)({ double t76354 = ({ const double t76352 = j_41137; j_41137 = (t76352 + 1.0); t76352; }); ({ const double t76353 = ({ Value t76351 = element(p_41141, 1.0); (num(t76351) - num(element(e_41136, 1.0))); }); put(l_41135, Value(t76354), Value(t76353)); t76353; }); });
(void)({ double t76358 = ({ const double t76356 = j_41137; j_41137 = (t76356 + 1.0); t76356; }); ({ const double t76357 = ({ Value t76355 = element(p_41141, 2.0); (num(t76355) - num(element(e_41136, 2.0))); }); put(l_41135, Value(t76358), Value(t76357)); t76357; }); });
(void)({ const Value t76360 = u_41139; put(l_41135, Value(({ const double t76359 = j_41137; j_41137 = (t76359 + 1.0); t76359; })), t76360); t76360; });
(void)({ const Value t76362 = v_41140; put(l_41135, Value(({ const double t76361 = j_41137; j_41137 = (t76361 + 1.0); t76361; })), t76362); t76362; });
(void)({ const double t76364 = 0.02; put(l_41135, Value(({ const double t76363 = j_41137; j_41137 = (t76363 + 1.0); t76363; })), Value(t76364)); t76364; });
(void)({ const double t76366 = 0.022; put(l_41135, Value(({ const double t76365 = j_41137; j_41137 = (t76365 + 1.0); t76365; })), Value(t76366)); t76366; });
(void)({ const double t76368 = 0.025; put(l_41135, Value(({ const double t76367 = j_41137; j_41137 = (t76367 + 1.0); t76367; })), Value(t76368)); t76368; });
(void)({ const double t76370 = 0.62; put(l_41135, Value(({ const double t76369 = j_41137; j_41137 = (t76369 + 1.0); t76369; })), Value(t76370)); t76370; });
}
}
}
(void)({ const Value t76371 = g_41134; ({ const Value t76372[] = {get(g_41134, NM(1825), SITE(47412))}; invoke(t76371, NM(1826), SITE(47413), t76372, uint32_t(1)); }); });
(void)({ const Value t76373 = g_41134; ({ const Value t76374[] = {Value(false)}; invoke(t76373, NM(1827), SITE(47414), t76374, uint32_t(1)); }); });
(void)({ const Value t76375 = get(A3_41130, NM(522), SITE(47415)); ({ const Value t76376[] = {TX(2575)}; invoke(t76375, NM(839), SITE(47416), t76376, uint32_t(1)); }); });
(void)({ const Value t76377 = g_41134; ({ const Value t76378[] = {element(get(get(get(get(get(A3_41130, NM(522), SITE(47417)), NM(124), SITE(47418)), NM(211), SITE(47419)), NM(125), SITE(47420)), NM(81), SITE(47421)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76377, NM(1828), SITE(47422), t76378, uint32_t(4)); }); });
(void)({ const Value t76379 = get(A3_41130, NM(522), SITE(47423)); ({ const Value t76380[] = {TX(2575), l_41135, Value(j_41137)}; invoke(t76379, NM(1015), SITE(47424), t76380, uint32_t(3)); }); });
(void)({ const Value t76381 = g_41134; ({ const Value t76382[] = {Value(true)}; invoke(t76381, NM(1827), SITE(47425), t76382, uint32_t(1)); }); });
return undefined;
}
Value w4863(const Call& c) { (void)c;  return Value(f4863(c[0], c[1])); }
// function 143789
Value w5002(const Call& c) { (void)c;   const Value from4_42020 = c.fn->held_()[0]; const Value len3_42019 = c.fn->held_()[1]; const Value corner5_42024 = c.fn->held_()[2]; const Value turn8_42028 = c.fn->held_()[3]; const Value W9_42016 = c.fn->held_()[4]; const double reach9_42027 = num(c.fn->held_()[5]); const Value X_42017 = c.fn->held_()[6];  Value y_42052 = c[0]; 
return f4999(y_42052, (-1.0), from4_42020, len3_42019, corner5_42024, turn8_42028, W9_42016, reach9_42027, X_42017);
}
// function 143804
Value w5010(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42065 = c.fn->held_()[0]; const double k_42068 = num(c.fn->held_()[1]);  Value e_42070 = c[0]; Value j_42071 = c[1]; 
return ({ const Value t77673[] = {e_42070, element(get(r4_42065, NM(124), SITE(48280)), j_42071), Value(k_42068)}; call(G.mix3_265, undefined, t77673, uint32_t(3)); });
}
// topH 144338
Value w5100(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42567 = num(c.fn->held_()[1]); const double zH_42453 = num(c.fn->held_()[2]); const Value Ol_42438 = c.fn->held_()[3]; Box* a2_42568 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42594 = c[0]; 
double v_42595 = (num(z_42594) - num(z0_42566->v));
if (((v_42595 >= n3_42567) || less(z_42594, Value((zH_42453 - 6.0)), 0))) {
return null;
}
if ((v_42595 <= 0.0)) {
return ({ const Value t79208 = Ol_42438; ({ const Value t79209[] = {z_42594}; invoke(t79208, NM(285), SITE(49196), t79209, uint32_t(1)); }); });
}
double i_42596 = std::floor(v_42595);
return ({ const Value t79210[] = {element(a2_42568->v, i_42596), element(a2_42568->v, (i_42596 + 1.0)), Value((v_42595 - i_42596))}; call(G.mix3_265, undefined, t79210, uint32_t(3)); });
}
// wide 144605
Value w5170(const Call& c) { (void)c;   const Value X__42698 = c.fn->held_()[0]; const Value skin4_42699 = c.fn->held_()[1]; const Value W9_42672 = c.fn->held_()[2]; const Value E2_42415 = c.fn->held_()[3]; const Value len3_42430 = c.fn->held_()[4];  Value y_42909 = c[0]; 
return f5142(y_42909, ({ const Value t79554 = skin4_42699; ({ const Value t79555[] = {y_42909}; invoke(t79554, NM(148), SITE(49368), t79555, uint32_t(1)); }); }), W9_42672, E2_42415, len3_42430);
}
// h4 151746
double f5357(double n3_44320, double seed2_44308) { 
double q2_44321 = (std::sin(((seed2_44308 * 12.9) + (n3_44320 * 78.2))) * 43758.5);
return (q2_44321 - std::floor(q2_44321));
}
// function 156211
Value w5419(const Call& c) { (void)c;     Value a2_44645 = c[0]; Value v_44646 = c[1]; 
return add(a2_44645, Value((num(v_44646) * num(v_44646))));
}
// function 156252
Value w5422(const Call& c) { (void)c;   const Value finish2_44660 = c.fn->held_()[0];  Value p2_44667 = c[0]; 
return Value(less(p2_44667, finish2_44660, 3));
}
// part2 156503
Value f5435(Value a2_44787, Value b_44788, double ds_44789, double dy_44790, double ox_44791, double oy_44792, double hs_44793, Value hw_44794, Value S44_44795) { if (missing(S44_44795)) S44_44795 = Value(f5431(a2_44787, b_44788, ds_44789, dy_44790, ox_44791, oy_44792, hs_44793, hw_44794)); 
double wa_44796 = (truthy(get(a2_44787, NM(1062), SITE(51284))) ? 0.0 : (truthy(get(b_44788, NM(1062), SITE(51283))) ? 1.0 : (truthy(({ const Value t82470 = get(a2_44787, NM(2038), SITE(51281)); !truthy(t82470) ? t82470 : Value(!truthy(get(b_44788, NM(2038), SITE(51282)))); })) ? 0.0 : (truthy(({ const Value t82469 = get(b_44788, NM(2038), SITE(51279)); !truthy(t82469) ? t82469 : Value(!truthy(get(a2_44787, NM(2038), SITE(51280)))); })) ? 1.0 : ({ Value t82468 = get(b_44788, NM(2010), SITE(51276)); (num(t82468) / num(({ Value t82467 = get(a2_44787, NM(2010), SITE(51277)); add(t82467, get(b_44788, NM(2010), SITE(51278))); }))); }))))); double e_44797 = 0.004;
if (truthy(({ const Value t82473 = ({ const Value t82471 = get(a2_44787, NM(1062), SITE(51285)); !truthy(t82471) ? t82471 : get(b_44788, NM(1606), SITE(51286)); }); truthy(t82473) ? t82473 : ({ const Value t82472 = get(b_44788, NM(1062), SITE(51287)); !truthy(t82472) ? t82472 : get(a2_44787, NM(1606), SITE(51288)); }); }))) {
(void)({ Value t82474 = (truthy(get(a2_44787, NM(1062), SITE(51289))) ? a2_44787 : b_44788); f5436(t82474, (truthy(get(a2_44787, NM(1062), SITE(51290))) ? b_44788 : a2_44787), ox_44791, oy_44792, S44_44795); });
}
if (truthy(S44_44795)) {
{
double d_44798 = ((ds_44789 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82475 = a2_44787; const Value t82477 = get(t82475, NM(103), SITE(51291)); const double t82478 = (num(t82477) - ((d_44798 * (ox_44791 + e_44797)) * wa_44796)); set(t82475, NM(103), Value(t82478), SITE(51292)); t82478; });
(void)({ const Value t82479 = b_44788; const Value t82481 = get(t82479, NM(103), SITE(51293)); const Value t82482 = add(t82481, Value(((d_44798 * (ox_44791 + e_44797)) * (1.0 - wa_44796)))); set(t82479, NM(103), t82482, SITE(51294)); t82482; });
}
} else {
{
double d_44799 = ((dy_44790 >= 0.0) ? 1.0 : (-1.0)); Value free4_44800 = (truthy(get(a2_44787, NM(1062), SITE(51296))) ? b_44788 : (truthy(get(b_44788, NM(1062), SITE(51295))) ? a2_44787 : null)); double D11_44801 = (equal(free4_44800, a2_44787) ? (-d_44799) : d_44799); Value stuck_44802 = ({ const Value t82485 = free4_44800; !truthy(t82485) ? t82485 : Value((((D11_44801 > 0.0) ? ({ Value t82483 = get(free4_44800, NM(2045), SITE(51297)); (num(t82483) - num(get(free4_44800, NM(8), SITE(51298)))); }) : ({ Value t82484 = get(free4_44800, NM(8), SITE(51299)); (num(t82484) - num(get(free4_44800, NM(2046), SITE(51300)))); })) < (oy_44792 + e_44797))); });
if (truthy(stuck_44802)) {
{
Value m3_44803 = (truthy(get(a2_44787, NM(1062), SITE(51301))) ? a2_44787 : b_44788); double x_44804 = (((D11_44801 > 0.0) ? (-1.0) : 1.0) * (oy_44792 + e_44797));
(void)({ const Value t82486 = m3_44803; const Value t82488 = get(t82486, NM(8), SITE(51302)); const Value t82489 = add(t82488, Value(x_44804)); set(t82486, NM(8), t82489, SITE(51303)); t82489; });
(void)({ const Value t82491 = add(({ const Value t82490 = get(m3_44803, NM(2047), SITE(51304)); truthy(t82490) ? t82490 : Value(0.0); }), Value(x_44804)); set(m3_44803, NM(2047), t82491, SITE(51305)); t82491; });
}
} else {
{
(void)({ const Value t82492 = a2_44787; const Value t82494 = get(t82492, NM(8), SITE(51306)); const double t82495 = (num(t82494) - ((d_44799 * (oy_44792 + e_44797)) * wa_44796)); set(t82492, NM(8), Value(t82495), SITE(51307)); t82495; });
(void)({ const Value t82496 = b_44788; const Value t82498 = get(t82496, NM(8), SITE(51308)); const Value t82499 = add(t82498, Value(((d_44799 * (oy_44792 + e_44797)) * (1.0 - wa_44796)))); set(t82496, NM(8), t82499, SITE(51309)); t82499; });
}
}
}
}
return undefined;
}
// rumour 170594
Value w5613(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45467 = c.fn->held_()[0]; Box* own9_45442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45438 = c.fn->held_()[2]; const Value evening3_45437 = c.fn->held_()[3]; Box* note2_45434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_45453 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_45723 = c[0]; Value id_45724 = c[1]; 
(void)({ const Value t84250[] = {s2_45723}; call(free4_45467, undefined, t84250, uint32_t(1)); });
Value c2_45725 = ({ const Value t84251[] = {s2_45723, id_45724}; call(own9_45442->v, undefined, t84251, uint32_t(2)); }); Value k_45726 = ({ const Value t84256 = c2_45725; !truthy(t84256) ? t84256 : ({ const Value t84254 = ({ const Value t84252 = global(NM(50), SITE(53004)); ({ const Value t84253[] = {G.KITS_130}; invoke(t84252, NM(112), SITE(53005), t84253, uint32_t(1)); }); }); ({ const Value t84255[] = {Value(function(w5614, "", 1, {c2_45725, s2_45723}, 2))}; invoke(t84254, NM(208), SITE(53006), t84255, uint32_t(1)); }); }); });
(void)({ const Value t84257[] = {k_45726, TX(3184)}; call(need3_45438, undefined, t84257, uint32_t(2)); });
(void)({ const Value t84258[] = {s2_45723}; call(evening3_45437, undefined, t84258, uint32_t(1)); });
(void)f5589(s2_45723, k_45726, MISSING);
(void)({ const Value t84259[] = {s2_45723, glue({TX(3185), ({ const Value t84260[] = {get(c2_45725, NM(495), SITE(53007))}; call(the2_45453->v, undefined, t84260, uint32_t(1)); }), TX(3037), element(get(get(element(G.KITS_130, k_45726), NM(2115), SITE(53008)), NM(636), SITE(53009)), 1.0)})}; call(note2_45434->v, undefined, t84259, uint32_t(2)); });
return undefined;
}
// function 170715
Value w5629(const Call& c) { (void)c;     Value x2_45779 = c[0]; 
return get(x2_45779, NM(798), SITE(53181));
}
// rivalFor 172169
Value f5714(Value s2_46049, Value c2_46050, Value q2_46051, Value speedOf_46012, Value RIVALS2_45991, Value stamp3_45992, Value D11_45989, Value CARS7_45990) { Globals& G = *now_; 
if (!truthy(get(q2_46051, NM(482), SITE(53670)))) {
return TX(2);
}
Value v_46052 = f5704(c2_46050, D11_45989); Value l_46053 = ({ const Value t84949 = ({ const Value t84947 = global(NM(50), SITE(53671)); ({ const Value t84948[] = {RIVALS2_45991}; invoke(t84947, NM(112), SITE(53672), t84948, uint32_t(1)); }); }); ({ const Value t84950[] = {Value(function(w5715, "", 1, {s2_46049, stamp3_45992, RIVALS2_45991, c2_46050, v_46052, CARS7_45990}, 2))}; invoke(t84949, NM(70), SITE(53673), t84950, uint32_t(1)); }); });
return (truthy(lengthOf(l_46053, SITE(53677))) ? element(l_46053, std::floor(({ Value t84953 = ({ const Value t84951[] = {({ const Value t84952 = get(s2_46049, NM(492), SITE(53674)); truthy(t84952) ? t84952 : Value(1.0); }), get(q2_46051, NM(4), SITE(53675)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t84951, uint32_t(4)); }); (num(t84953) * num(lengthOf(l_46053, SITE(53676)))); }))) : TX(2));
}
// roadJob 172939
Value f5785(Value s2_46320, Value kind3_46321) { Globals& G = *now_; 
Value wheels2_46322 = ({ const Value t85770 = get(s2_46320, NM(1508), SITE(54387)); ({ const Value t85771[] = {Value(function(w5786, "", 1, {s2_46320}, 2))}; invoke(t85770, NM(70), SITE(54388), t85771, uint32_t(1)); }); });
(void)({ Value t85772 = kind3_46321; if (!truthy(t85772)) { t85772 = (truthy(({ const bool t85774 = less(get(s2_46320, NM(91), SITE(54389)), Value(12.0), 3); !t85774 ? Value(t85774) : ({ const Value t85773[] = {s2_46320, Value(0.4)}; call(G.hit_5712, undefined, t85773, uint32_t(2)); }); })) ? TX(2743) : TX(2687)); kind3_46321 = t85772; } t85772; });
double total2_46323 = (Jround((num(({ const Value t85775[] = {s2_46320, Value(180.0), Value(380.0)}; call(G.between5_5711, undefined, t85775, uint32_t(3)); })) / 10.0)) * 10.0); double km_46324 = Jround((total2_46323 / 32.0)); double k_46325 = ({ double t85777 = (1.0 + (num(get(s2_46320, NM(91), SITE(54390))) / 250.0)); (t85777 * num(({ const Value t85776[] = {s2_46320}; call(G.asked5_5863, undefined, t85776, uint32_t(1)); }))); });
if (equal(kind3_46321, TX(2743))) {
{
Value i_46328 = ({ const Value t85778[] = {s2_46320, ({ const Value t85783 = ({ const Value t85781 = ({ const Value t85779 = global(NM(50), SITE(54391)); ({ const Value t85780[] = {G.CARS6_5716}; invoke(t85779, NM(112), SITE(54392), t85780, uint32_t(1)); }); }); ({ const Value t85782[] = {global(NM(305), SITE(54393))}; invoke(t85781, NM(16), SITE(54394), t85782, uint32_t(1)); }); }); ({ const Value t85784[] = {Value(function(w5787, "", 1, {s2_46320}, 2))}; invoke(t85783, NM(70), SITE(54395), t85784, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t85778, uint32_t(2)); });
return made(SHAPE(919), {Value(({ const Value t85785 = s2_46320; const double t85787 = num(get(t85785, NM(80), SITE(54396))); const double t85788 = (t85787 + 1.0); set(t85785, NM(80), Value(t85788), SITE(54397)); t85787; })), TX(2743), i_46328, ({ const Value t85789[] = {s2_46320, made(SHAPE(920), {i_46328, ({ const Value t85790[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5716, i_46328), NM(2245), SITE(54398))) * 0.02)))}; call(G.round52_5706, undefined, t85790, uint32_t(1)); })})}; call(G.lent_5927, undefined, t85789, uint32_t(2)); }), Value(km_46324), Value(total2_46323), ({ const Value t85791[] = {Value(((55.0 + (0.25 * total2_46323)) * k_46325))}; call(G.round52_5706, undefined, t85791, uint32_t(1)); }), ({ const Value t85792[] = {s2_46320, G.OWNERS_5862}; call(G.pick4_5710, undefined, t85792, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46322, SITE(54399)))) {
return null;
}
Value id_46326 = ({ const Value t85793[] = {s2_46320, ({ const Value t85796 = ({ const Value t85794 = global(NM(50), SITE(54400)); ({ const Value t85795[] = {G.RIVALS_5769}; invoke(t85794, NM(112), SITE(54401), t85795, uint32_t(1)); }); }); ({ const Value t85797[] = {Value(function(w5789, "", 1, {s2_46320}, 2))}; invoke(t85796, NM(70), SITE(54402), t85797, uint32_t(1)); }); })}; call(G.pick4_5710, undefined, t85793, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t85798 = s2_46320; const double t85800 = num(get(t85798, NM(80), SITE(54403))); const double t85801 = (t85800 + 1.0); set(t85798, NM(80), Value(t85801), SITE(54404)); t85800; })), TX(2687), id_46326, ({ const Value t85802[] = {s2_46320, (truthy(({ const Value t85803 = wheels2_46322; ({ const Value t85804[] = {Value(function(w5790, "", 1, {}, 2))}; invoke(t85803, NM(597), SITE(54405), t85804, uint32_t(1)); }); })) ? G.SMALL7_5861 : G.LOADS3_5860)}; call(G.pick4_5710, undefined, t85802, uint32_t(2)); }), Value(km_46324), Value(total2_46323), ({ const Value t85805[] = {Value(((105.0 + (0.24 * total2_46323)) * k_46325))}; call(G.round52_5706, undefined, t85805, uint32_t(1)); })});
}
// function 174370
Value w5864(const Call& c) { (void)c;   const Value s2_46583 = c.fn->held_()[0];  Value g_46589 = c[0]; 
return ({ const bool t86714 = !equal(g_46589, TX(3573)); t86714 ? Value(t86714) : ({ const Value t86712 = get(s2_46583, NM(1508), SITE(55217)); ({ const Value t86713[] = {Value(function(w5865, "", 1, {}, 2))}; invoke(t86712, NM(73), SITE(55218), t86713, uint32_t(1)); }); }); });
}
// nextRound 174516
Value f5884(Value s2_46644) { Globals& G = *now_; 
Value e_46645 = get(s2_46644, NM(2239), SITE(55502));
if (truthy(({ const Value t86990 = ({ const Value t86989 = get(e_46645, NM(15), SITE(55503)); !truthy(t86989) ? t86989 : Value(!equal(get(e_46645, NM(83), SITE(55504)), TX(3553))); }); !truthy(t86990) ? t86990 : Value(!equal(get(e_46645, NM(83), SITE(55505)), TX(767))); }))) {
{
(void)({ const Value t86991 = f5889(s2_46644, e_46645, (truthy(get(e_46645, NM(2339), SITE(55507))) ? get(e_46645, NM(2332), SITE(55506)) : TX(3153))); set(e_46645, NM(2333), t86991, SITE(55508)); t86991; });
if (truthy(get(e_46645, NM(2339), SITE(55509)))) {
{
Value k2_46647 = ({ const Value t86997 = ({ const Value t86995 = ({ const Value t86992[] = {s2_46644, ({ const Value t86993 = get(e_46645, NM(2333), SITE(55510)); ({ const Value t86994[] = {Value(function(w5885, "", 2, {}, 2))}; invoke(t86993, NM(16), SITE(55511), t86994, uint32_t(1)); }); })}; call(G.shuffle_5713, undefined, t86992, uint32_t(2)); }); ({ const Value t86996[] = {Value(function(w5886, "", 2, {e_46645}, 2))}; invoke(t86995, NM(78), SITE(55512), t86996, uint32_t(1)); }); }); ({ const Value t86998[] = {Value(function(w5887, "", 1, {e_46645}, 2))}; invoke(t86997, NM(70), SITE(55513), t86998, uint32_t(1)); }); }); Value at19_46648 = ({ const Value t87001 = ({ const Value t86999 = k2_46647; ({ const Value t87000[] = {Value(function(w5888, "", 1, {e_46645}, 2))}; invoke(t86999, NM(208), SITE(55514), t87000, uint32_t(1)); }); }); !t87001.none() ? t87001 : element(k2_46647, 0.0); });
(void)({ const Value t87002 = TX(3153); put(get(e_46645, NM(2333), SITE(55515)), at19_46648, t87002); t87002; });
(void)({ const bool t87003 = false; set(e_46645, NM(2339), Value(t87003), SITE(55516)); t87003; });
}
}
}
}
({ const Value t87004 = e_46645; const Value t87006 = get(t87004, NM(15), SITE(55517)); const double t87007 = (num(t87006) + 1.0); set(t87004, NM(15), Value(t87007), SITE(55518)); t87007; });
Value k_46646 = ({ const Value t87008 = get(e_46645, NM(2333), SITE(55519)); ({ const Value t87009[] = {TX(3153)}; invoke(t87008, NM(229), SITE(55520), t87009, uint32_t(1)); }); });
if (!equal(get(e_46645, NM(83), SITE(55521)), TX(3553))) {
(void)({ const Value t87012 = ({ const Value t87011 = ({ Value t87010 = get(e_46645, NM(2333), SITE(55522)); element(t87010, double(i32(num(k_46646)) ^ i32(1.0))); }); !t87011.none() ? t87011 : null; }); set(e_46645, NM(2332), t87012, SITE(55523)); t87012; });
}
(void)({ const Value t87013 = TX(3636); set(e_46645, NM(1912), t87013, SITE(55524)); t87013; });
(void)({ const Value t87014 = TX(2); set(e_46645, NM(1221), t87014, SITE(55525)); t87014; });
(void)({ const Value t87015 = null; set(e_46645, NM(2122), t87015, SITE(55526)); t87015; });
(void)({ const Value t87019 = ({ const Value t87018 = ({ const Value t87017 = ({ const Value t87016 = null; set(e_46645, NM(2059), t87016, SITE(55527)); t87016; }); set(e_46645, NM(2340), t87017, SITE(55528)); t87017; }); set(e_46645, NM(2341), t87018, SITE(55529)); t87018; }); set(e_46645, NM(2342), t87019, SITE(55530)); t87019; });
(void)({ const Value t87020 = (truthy(get(e_46645, NM(2332), SITE(55531))) ? f5892(s2_46644, e_46645, undefined) : null); set(e_46645, NM(2195), t87020, SITE(55532)); t87020; });
(void)({ const Value t87027 = (truthy(({ const Value t87026 = ({ const Value t87025[] = {get(e_46645, NM(2332), SITE(55538))}; call(G.isRival_5823, undefined, t87025, uint32_t(1)); }); !truthy(t87026) ? t87026 : Value(!truthy(get(e_46645, NM(2034), SITE(55539)))); })) ? ({ const Value t87021 = G.TALE_5974; ({ const Value t87022[] = {s2_46644, get(e_46645, NM(2332), SITE(55533)), TX(74), ({ Obj* t87023 = object(2); copyInto(t87023, ({ Value t87024 = get(s2_46644, NM(2165), SITE(55534)); element(t87024, get(e_46645, NM(2332), SITE(55535))); })); t87023->put(NM(1450), get(e_46645, NM(1450), SITE(55536))); Value{t87023}; })}; invoke(t87021, NM(69), SITE(55537), t87022, uint32_t(4)); }); }) : TX(2)); set(e_46645, NM(2259), t87027, SITE(55540)); t87027; });
(void)({ const Value t87028 = TX(2); set(e_46645, NM(2249), t87028, SITE(55541)); t87028; });
return undefined;
}
// swap4 175275
Value f5950(Value c2_46919) { Globals& G = *now_; 
if ((!truthy(c2_46919) || !truthy(({ const Value t88283 = G.GONE2_5125; ({ const Value t88284[] = {get(c2_46919, NM(495), SITE(56897))}; invoke(t88283, NM(84), SITE(56898), t88284, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t88285 = 14.0; set(c2_46919, NM(495), Value(t88285), SITE(56899)); t88285; });
for (Walk t88286(listed({TX(3008), TX(3009), TX(3010), TX(2557), TX(2590)})); t88286.next();) { Value k_46920 = t88286.now();
(void)eraseAt(c2_46919, k_46920);
}
(void)({ const Value t88287 = Value(array()); set(c2_46919, NM(2088), t88287, SITE(56900)); t88287; });
(void)({ const double t88288 = 1.0; set(c2_46919, NM(2139), Value(t88288), SITE(56901)); t88288; });
return undefined;
}
Value w5950(const Call& c) { (void)c;  return Value(f5950(c[0])); }
// function 175284
Value w5951(const Call& c) { Globals& G = *now_; (void)c;     Value l_46921 = c[0]; 
return Value(!truthy(({ const Value t88289 = G.GONE2_5125; ({ const Value t88290[] = {get(get(l_46921, NM(1137), SITE(56902)), NM(495), SITE(56903))}; invoke(t88289, NM(84), SITE(56904), t88290, uint32_t(1)); }); })));
}
// function 175405
Value w5996(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47006 = c.fn->held_()[0];  Value c2_47011 = c[0]; 
return (truthy(get(c2_47011, NM(1131), SITE(57214))) ? ({ const Value t88624[] = {s2_47006, c2_47011}; call(G.guard_5964, undefined, t88624, uint32_t(2)); }) : c2_47011);
}
// function 177454
Value w6136(const Call& c) { (void)c;   const Value c2_47524 = c.fn->held_()[0];  const Value t89777 = listOf(c[0]); Value t_47552 = element(t89777, 0.0); Value q2_47553 = element(t89777, 2.0); 
return listed({t_47552, ({ const Value t89778 = get(c2_47524, NM(1473), SITE(57943)); truthy(t89778) ? t89778 : get(c2_47524, NM(425), SITE(57944)); }), q2_47553});
}
// swap2 178332
Value f6212(Value c2_47800) { Globals& G = *now_; 
const Value t90396 = c2_47800; needObject(t90396); Value G22_47801 = get(t90396, NM(703), SITE(58271)); Value i1_47802 = ({ const Value t90397 = get(c2_47800, NM(2418), SITE(58272)); !t90397.none() ? t90397 : get(G22_47801, NM(495), SITE(58273)); }); Value i2_47803 = ({ const Value t90398 = get(c2_47800, NM(2419), SITE(58274)); !t90398.none() ? t90398 : get(G22_47801, NM(495), SITE(58275)); }); Value H1_47804 = element(({ const Value t90399[] = {i1_47802}; call(G.engineSize_2425, undefined, t90399, uint32_t(1)); }), 1.0); Value H22_47805 = element(({ const Value t90400[] = {i2_47803}; call(G.engineSize_2425, undefined, t90400, uint32_t(1)); }), 1.0); Value d_47806 = ({ const Value t90401[] = {G22_47801}; call(G.side6_6105, undefined, t90401, uint32_t(1)); }); double y02_47807 = (0.24 + G.DECK3_6061); Value clear2_47808 = add(({ Value t90402 = get(G22_47801, NM(2405), SITE(58276)); add(t90402, Value(G.DECK3_6061)); }), Value(0.12)); Value far8_47809 = (less(d_47806, Value(0.0), 1) ? get(G22_47801, NM(166), SITE(58277)) : get(G22_47801, NM(394), SITE(58278))); Value mx_47810 = add(far8_47809, Value((num(d_47806) * 0.62))); Value near15_47811 = listed({({ Value t90403 = get(G22_47801, NM(2133), SITE(58279)); add(t90403, Value((num(d_47806) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_47812 = listed({get(G22_47801, NM(186), SITE(58280)), Value(1.25), Value(1.05)});
return made(SHAPE(1025), {TX(3018), listed({Value(3.75), Value(8.7)}), Value(function(w6213, "view", 1, {near15_47811, all6_47812}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(3158), TX(3018)}), listed({Value(8.7), TX(3158), TX(3025)}), listed({Value(11.3), TX(3158), TX(4392)})}), ({ Arr* t90404 = array(6); spread(t90404, ({ const Value t90405[] = {Value(0.3), Value(2.1)}; call(G.hauled_6108, undefined, t90405, uint32_t(2)); })); t90404->push(listed({Value(2.36), TX(4247), Value((-5.0)), Value(0.5), Value(3.64)})); t90404->push(listed({Value(3.86), TX(4247), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t90404, ({ const Value t90406[] = {Value(5.4), Value(7.0)}; call(G.hauled_6108, undefined, t90406, uint32_t(2)); })); t90404->push(listed({Value(7.58), TX(4247), Value((-5.0)), Value(0.5), Value(8.53)})); t90404->push(listed({Value(11.4), TX(1236)})); Value{t90404}; }), listed({Value(9.7), Value(10.6)}), Value(function(w6214, "at", 1, {Value(y02_47807), clear2_47808, far8_47809, d_47806, mx_47810, G22_47801, i1_47802, i2_47803, H1_47804, H22_47805}, 0))});
}
Value w6212(const Call& c) { (void)c;  return Value(f6212(c[0])); }
// function 180670
Value w6377(const Call& c) { (void)c;   const Value t_48295 = c.fn->held_()[0]; const Value X_48291 = c.fn->held_()[1]; const Value u_48296 = c.fn->held_()[2];  Value p_48300 = c[0]; 
if (less(t_48295, Value(12.2), 1)) {
(void)({ const Value t92096 = p_48300; ({ const Value t92097[] = {add(X_48291, Value(1.5)), Value(0.0), Value(function(w6378, "", 1, {}, 2))}; invoke(t92096, NM(664), SITE(59124), t92097, uint32_t(3)); }); });
} else {
(void)({ const Value t92098 = p_48300; ({ const Value t92099[] = {X_48291, Value(0.19), Value(function(w6379, "", 1, {u_48296, t_48295}, 2))}; invoke(t92098, NM(664), SITE(59125), t92099, uint32_t(3)); }); });
}
return undefined;
}
// function 180917
Value w6433(const Call& c) { (void)c;   const Value h4_48482 = c.fn->held_()[0];  Value p_48485 = c[0]; 
if (equal(get(h4_48482, NM(361), SITE(59341)), TX(1375))) {
(void)({ const Value t92373 = p_48485; ({ const Value t92374[] = {Value((num(get(h4_48482, NM(7), SITE(59342))) - 0.34)), Value(1.0), Value(function(w6434, "", 1, {}, 2))}; invoke(t92373, NM(664), SITE(59343), t92374, uint32_t(3)); }); });
}
return undefined;
}
// function 181154
Value w6514(const Call& c) { (void)c;   const Value d1_48717 = c.fn->held_()[0]; const Value d0_48716 = c.fn->held_()[1];  Value q2_48722 = c[0]; 
return Value(({ Value t92861 = get(q2_48722, NM(80), SITE(59674)); equal(t92861, ({ Value t92858; t92858 = ({ const Value t92860 = ({ const Value t92859 = d1_48717; truthy(t92859) ? t92859 : d0_48716; }); if (t92860.none()) goto L92857; get(t92860, NM(80), SITE(59675)); }); L92857: t92858; })); }));
}
// on52 181390
Value f6545(double n4_48913, bool one11_48892) { Globals& G = *now_; 
return (one11_48892 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t93163[] = {({ Value t93165 = G.STAR2_6254; element(t93165, double(i32(num(({ const Value t93164[] = {Value(n4_48913), Value(0.0), Value(4.0)}; call(G.clamp51_6246, undefined, t93164, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_6253, undefined, t93163, uint32_t(1)); }));
}
// at 181434
Value w6555(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_48940 = c.fn->held_()[0]; const double fl_48945 = num(c.fn->held_()[1]); const Value hy2_48941 = c.fn->held_()[2]; const double R6_48942 = num(c.fn->held_()[3]); const Value c2_48935 = c.fn->held_()[4]; const Value mx_48943 = c.fn->held_()[5]; const Value pose4_48944 = c.fn->held_()[6]; const Value up6_48939 = c.fn->held_()[7]; const Value n3_48937 = c.fn->held_()[8]; const Value w_48938 = c.fn->held_()[9]; const Value G22_48936 = c.fn->held_()[10];  Value t_48946 = c[0]; 
double cal_48947 = ({ Value t93221 = ({ const Value t93219[] = {t_48946, Value(0.7), Value(1.25)}; call(G.S39_6249, undefined, t93219, uint32_t(3)); }); (num(t93221) * (1.0 - num(({ const Value t93220[] = {t_48946, Value(2.9), Value(3.3)}; call(G.S39_6249, undefined, t93220, uint32_t(3)); })))); }); Value old3_48948 = ({ const Value t93222[] = {t_48946, Value(1.4), Value(1.95)}; call(G.S39_6249, undefined, t93222, uint32_t(3)); }); Value put7_48949 = ({ const Value t93223[] = {t_48946, Value(2.1), Value(2.7)}; call(G.S39_6249, undefined, t93223, uint32_t(3)); }); Value ox_48950 = ({ const Value t93224[] = {hx7_48940, Value(fl_48945), old3_48948}; call(G.mix26_6245, undefined, t93224, uint32_t(3)); }); Value oy_48951 = ({ const Value t93225[] = {hy2_48941, Value((0.03 + R6_48942)), Value(Jpow(num(({ const Value t93226[] = {Value(((num(t_48946) - 1.4) / 0.53))}; call(G.clamp51_6246, undefined, t93226, uint32_t(1)); })), 2.0))}; call(G.mix26_6245, undefined, t93225, uint32_t(3)); }); Value m3_48952 = ({ Value t93227 = get(c2_48935, NM(425), SITE(59918)); Value t93228 = listed({listed({Value(0.0), mx_48943, pose4_48944, made(SHAPE(181), {TX(4240)})}), listed({Value(0.7), mx_48943, TX(4242)}), listed({Value(3.35), mx_48943, pose4_48944, made(SHAPE(181), {(equal(get(c2_48935, NM(425), SITE(59919)), TX(3159)) ? TX(3363) : TX(4240))})}), listed({Value(4.4), mx_48943, TX(4242)})}); f6103(t_48946, t93227, t93228, made(SHAPE(272), {Value((-1.0))})); });
if (truthy(({ const bool t93230 = less(t_48946, Value(0.7), 0); t93230 ? Value(t93230) : ({ const Value t93229[] = {t_48946, Value(3.35), Value(4.4)}; call(G.on9_6250, undefined, t93229, uint32_t(3)); }); }))) {
(void)({ Value t93233 = add(hx7_48940, Value(0.1)); f6104(m3_48952, t93233, ({ Value t93232 = add(hy2_48941, Value(0.1)); add(t93232, Value((0.04 * num(({ const Value t93231[] = {(equal(get(c2_48935, NM(425), SITE(59920)), TX(3159)) ? Value(Jmin(num(t_48946), 4.05)) : t_48946), Value((less(t_48946, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6026, undefined, t93231, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_48946, Value(1.3), 0)) {
(void)({ double t93234 = (num(hx7_48940) - 0.02); f6104(m3_48952, Value(t93234), add(add(hy2_48941, Value(0.12)), Value((cal_48947 * 0.1))), undefined); });
} else {
if (less(t_48946, Value(2.05), 0)) {
(void)({ double t93236 = ({ Value t93235 = add(ox_48950, Value((R6_48942 * 0.8))); Jmax(num(t93235), (num(mx_48943) - 0.72)); }); f6104(m3_48952, Value(t93236), Value(Jmax(num(oy_48951), 0.4)), made(SHAPE(1011), {Value(1.0)})); });
} else {
if (less(t_48946, Value(2.75), 0)) {
(void)({ Value t93239 = ({ const Value t93237[] = {Value((num(mx_48943) - 0.3)), add(hx7_48940, Value((R6_48942 * 0.8))), put7_48949}; call(G.mix26_6245, undefined, t93237, uint32_t(3)); }); Value t93240 = ({ const Value t93238[] = {Value(0.55), hy2_48941, put7_48949}; call(G.mix26_6245, undefined, t93238, uint32_t(3)); }); f6104(m3_48952, t93239, t93240, made(SHAPE(1011), {Value(1.0)})); });
} else {
(void)({ Value t93241 = add(hx7_48940, Value(R6_48942)); f6104(m3_48952, t93241, add(hy2_48941, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1118), {made(SHAPE(1119), {up6_48939, listed({n3_48937}), ({ Obj* t93242 = object(1); { const Name k_ = nameOf(n3_48937); t93242->put(k_, made(SHAPE(1120), {Value(cal_48947), Value(((less(t_48946, Value(1.4), 0) || less(t_48946, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_48946, Value(2.0), 1))})); } Value{t93242}; })}), up6_48939, up6_48939, listed({m3_48952}), Value(array()), listed({Value(function(w6556, "", 1, {t_48946, old3_48948, Value(fl_48945), Value(R6_48942), ox_48950, oy_48951, mx_48943, hx7_48940, put7_48949, hy2_48941, w_48938, G22_48936, n3_48937, c2_48935}, 2))})});
}
// function 181506
Value w6577(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48997 = c.fn->held_()[0];  Value p3_49007 = c[0]; 
return ({ const Value t93347[] = {p3_49007, made(SHAPE(1129), {Value(less(t_48997, Value(2.3), 1)), Value((num(t_48997) * 5.0))})}; call(G.turbo_2428, undefined, t93347, uint32_t(2)); });
}
// actFor 181770
Value f6642(Value a2_49247) { 
const Value t93748 = listOf(a2_49247); Value n3_49248 = element(t93748, 0.0); Value x_49249 = element(t93748, 2.0);
if (equal(n3_49248, TX(1076))) {
return ({ const Value t93749 = element(made(SHAPE(1149), {TX(4238), TX(1563), TX(1563), TX(3004), TX(3005), TX(2875), TX(913), TX(4238), TX(4238), TX(1563), TX(1563), TX(1563), TX(1563), TX(3004), TX(3004), TX(3005), TX(2875), TX(4238), TX(913)}), x_49249); truthy(t93749) ? t93749 : TX(4238); });
}
if (equal(n3_49248, TX(1213))) {
return TX(557);
}
if ((equal(n3_49248, TX(3301)) || equal(n3_49248, TX(3018)))) {
return TX(3301);
}
if (equal(n3_49248, TX(2784))) {
return (truthy(({ const Value t93750 = listed({TX(3363), TX(3362), TX(3360)}); ({ const Value t93751[] = {element(a2_49247, 1.0)}; invoke(t93750, NM(443), SITE(60206), t93751, uint32_t(1)); }); })) ? TX(4821) : TX(4816));
}
if (equal(n3_49248, TX(2687))) {
return (equal(x_49249, TX(4834)) ? TX(3301) : TX(4816));
}
if (equal(n3_49248, TX(4835))) {
return TX(3004);
}
if (equal(n3_49248, TX(4836))) {
return TX(2557);
}
if (equal(n3_49248, TX(2582))) {
return TX(2582);
}
if (equal(n3_49248, TX(4837))) {
return TX(3018);
}
return null;
}
// function 184444
Value w6739(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_49670 = c.fn->held_()[0]; const Value d_49669 = c.fn->held_()[1]; const Value t_49680 = c.fn->held_()[2]; const double A3_49675 = num(c.fn->held_()[3]);  Value p_49686 = c[0]; 
return ({ const Value t94468[] = {p_49686, get(P15_49670, NM(186), SITE(60753)), Value(1.3), d_49669, ({ const Value t94469[] = {t_49680, Value((A3_49675 + 0.3)), Value((A3_49675 + 1.7))}; call(G.S42_6361, undefined, t94469, uint32_t(3)); })}; call(G.ring5_6371, undefined, t94468, uint32_t(5)); });
}
// pedal 194055
Value f6840(Value el2_50087, Value key7_50088) { 
Box* id_50089 = box(null); Box* box11_50090 = box(Value(false));
Value set8_50091 = Value(function(w6841, "set8", 1, {key7_50088, el2_50087}, 2));

(void)({ const Value t95674 = el2_50087; ({ const Value t95675[] = {TX(5106), Value(function(w6843, "", 1, {Value(reinterpret_cast<uint64_t>(id_50089), 0), el2_50087, Value(reinterpret_cast<uint64_t>(box11_50090), 0), key7_50088, set8_50091}, 2))}; invoke(t95674, NM(2560), SITE(61895), t95675, uint32_t(2)); }); });
(void)({ const Value t95676 = el2_50087; ({ const Value t95677[] = {TX(5107), Value(function(w6844, "", 1, {Value(reinterpret_cast<uint64_t>(id_50089), 0), el2_50087, key7_50088, Value(reinterpret_cast<uint64_t>(box11_50090), 0), set8_50091}, 2))}; invoke(t95676, NM(2560), SITE(61896), t95677, uint32_t(2)); }); });
for (Walk t95678(listed({TX(5108), TX(5109), TX(5110)})); t95678.next();) { Value n3_50103 = t95678.now();
(void)({ const Value t95679 = el2_50087; ({ const Value t95680[] = {n3_50103, Value(function(w6845, "", 1, {Value(reinterpret_cast<uint64_t>(id_50089), 0), key7_50088, set8_50091, el2_50087}, 2))}; invoke(t95679, NM(2560), SITE(61897), t95680, uint32_t(2)); }); });
}
return set8_50091;
}
// bare5 196746
Value f6889() { Globals& G = *now_; 
bool h4_50221 = ((!!truthy(get(G.pad2_7148, NM(220), SITE(62734))) && !!truthy(get(get(G.S43_6759, NM(2565), SITE(62735)), NM(1568), SITE(62736)))) && !truthy(call(G.away2_7074, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t96462 = get(G.body2_6733, NM(18), SITE(62737)); ({ const Value t96463[] = {TX(5057)}; invoke(t96462, NM(2081), SITE(62738), t96463, uint32_t(1)); }); }), Value(h4_50221))) {
{
(void)({ const Value t96464 = get(G.body2_6733, NM(18), SITE(62739)); ({ const Value t96465[] = {TX(5057), Value(h4_50221)}; invoke(t96464, NM(19), SITE(62740), t96465, uint32_t(2)); }); });
if (truthy(get(G.S43_6759, NM(1137), SITE(62741)))) {
{
(void)({ Value t96467 = G.mini_6747; ({ const Value t96466 = call(G.sideWant_6975, undefined, nullptr, uint32_t(0)); set(t96467, NM(2525), t96466, SITE(62742)); t96466; }); });
(void)({ const Value t96468 = G.mini_6747; ({ const Value t96469[] = {get(G.S43_6759, NM(1137), SITE(62743)), get(get(get(G.S43_6759, NM(1137), SITE(62744)), NM(2345), SITE(62745)), NM(2006), SITE(62746))}; invoke(t96468, NM(2526), SITE(62747), t96469, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t96472 = G.tour_7077; ({ const double t96471 = ({ const double t96470 = 0.0; set(G.strip5_6751, NM(1822), Value(t96470), SITE(62748)); t96470; }); set(t96472, NM(1822), Value(t96471), SITE(62749)); t96471; }); });
return undefined;
}
// function 464
Value w6980(const Call& c) { (void)c;   const Value k_50468 = c.fn->held_()[0]; const Value d_50467 = c.fn->held_()[1];  Value m3_50469 = c[0]; Value r4_50470 = c[1]; Value i_50471 = c[2]; 
Value v_50472 = (truthy(k_50468) ? element(get(d_50467, NM(1), SITE(64409)), i_50471) : Value((((num(element(get(d_50467, NM(1), SITE(64410)), i_50471)) * num(r4_50470)) * M_PI) / 30000.0)));
return (less(v_50472, element(m3_50469, 1.0), 1) ? listed({Value((Jround((num(r4_50470) / 10.0)) * 10.0)), v_50472}) : m3_50469);
}
// function 563
Value w6999(const Call& c) { (void)c;     Value a2_50533 = c[0]; Value i_50534 = c[1]; 
return add(a2_50533, Value((truthy(get(i_50534, NM(126), SITE(64526))) ? 0.72 : 1.0)));
}
// function 1281
Value w7114(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51026 = num(c.fn->held_()[0]); const double lh_51025 = num(c.fn->held_()[1]); const Value w_51023 = c.fn->held_()[2]; const double R6_51027 = num(c.fn->held_()[3]); const double W9_51028 = num(c.fn->held_()[4]); const Value h4_51024 = c.fn->held_()[5];  Value b_51031 = c[0]; 
(void)({ const Value t99155 = get(self, NM(685), SITE(65505)); ({ const Value t99156[] = {Value(function(w7115, "", 2, {b_51031, Value(L5_51026), Value(lh_51025), w_51023, Value(R6_51027)}, 2))}; invoke(t99155, NM(21), SITE(65506), t99156, uint32_t(1)); }); });
(void)({ const Value t99157 = TX(5467); set(b_51031, NM(27), t99157, SITE(65507)); t99157; });
{ double s2_51034 = 1.0;
for (; (s2_51034 < 11.0); (s2_51034 = (s2_51034 + 1.0))) {
(void)({ const Value t99159 = b_51031; ({ const Value t99160[] = {Value((W9_51028 - ((W9_51028 * s2_51034) / 11.7))), Value(0.0), Value(1.0), h4_51024}; invoke(t99159, NM(46), SITE(65508), t99160, uint32_t(4)); }); });
} }
return undefined;
}
// function 1282
Value w7115(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51031 = c.fn->held_()[0]; const double L5_51026 = num(c.fn->held_()[1]); const double lh_51025 = num(c.fn->held_()[2]); const Value w_51023 = c.fn->held_()[3]; const double R6_51027 = num(c.fn->held_()[4]);  const Value t99161 = listOf(c[0]); Value name_51032 = element(t99161, 1.0); Value k_51033 = c[1]; 
(void)({ const Value t99162 = get(G.C_30, NM(49), SITE(65509)); set(b_51031, NM(27), t99162, SITE(65510)); t99162; });
(void)({ const Value t99163 = b_51031; ({ const Value t99164[] = {Value(L5_51026), Value((Jround((num(add(k_51033, Value(1.0))) * lh_51025)) - 1.0)), w_51023, Value(1.0)}; invoke(t99163, NM(46), SITE(65511), t99164, uint32_t(4)); }); });
(void)({ const Value t99165[] = {b_51031, name_51032, Value(((num(w_51023) - R6_51027) + 6.0)), Value(((num(k_51033) * lh_51025) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99165, uint32_t(5)); });
return undefined;
}
// kmh 1458
double f7142(Value r4_51157, Value k_51158) { Globals& G = *now_; 
return ({ double t99435 = ((((num(r4_51157) * M_PI) / 30.0) / num(k_51158)) * 3.6); (t99435 * num(get(G.U_21, NM(152), SITE(65730)))); });
}
// back 2716
Value w7248(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_51877 = c[0]; Value S44_51878 = c[1]; Value D11_51879 = c[2]; 
Value W9_51880 = TX(4407); Value st6_51881 = made(SHAPE(1321), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R6_51882 = TX(5921);
(void)({ const Value t101241 = p_51877; ({ const Value t101242[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t101243 = p_51877; ({ const Value t101244[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5922), TX(5720), TX(408)}; invoke(t101243, NM(335), SITE(66798), t101244, uint32_t(7)); }); }), TX(5923), Value(1.2)}; invoke(t101241, NM(581), SITE(66799), t101242, uint32_t(5)); }); });
(void)({ const Value t101245 = p_51877; ({ const Value t101246[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5924), TX(423), Value(1.4)}; invoke(t101245, NM(581), SITE(66800), t101246, uint32_t(5)); }); });
for (Walk t101247(listed({Value((-1.0)), Value(1.0)})); t101247.next();) { Value k_51883 = t101247.now();
{
Value T6_51884 = listed({Value((num(k_51883) * 66.0)), Value((-58.0)), Value((num(k_51883) * 104.0)), Value((-46.0)), Value((num(k_51883) * 166.0)), Value(24.0), Value((num(k_51883) * 166.0)), Value(46.0), Value((num(k_51883) * 126.0)), Value(66.0), Value((num(k_51883) * 66.0)), Value(72.0), Value((num(k_51883) * 10.0)), Value(60.0), Value((num(k_51883) * 4.0)), Value(6.0), Value((num(k_51883) * 10.0)), Value((-46.0))});
(void)({ const Value t101248 = p_51877; ({ const Value t101249[] = {T6_51884, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5905), TX(652), Value(5.0)}; invoke(t101248, NM(581), SITE(66801), t101249, uint32_t(5)); }); });
(void)({ const Value t101250 = p_51877; ({ const Value t101251[] = {T6_51884, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5905), TX(432), Value(2.0)}; invoke(t101250, NM(581), SITE(66802), t101251, uint32_t(5)); }); });
(void)({ const Value t101252 = p_51877; ({ const Value t101253[] = {Value((num(k_51883) * 66.0)), Value(6.0), Value(58.0), TX(5513)}; invoke(t101252, NM(349), SITE(66803), t101253, uint32_t(4)); }); });
(void)({ const Value t101254 = p_51877; ({ const Value t101255[] = {Value((num(k_51883) * 66.0)), Value(6.0), Value(55.4), TX(672), TX(5924)}; invoke(t101254, NM(914), SITE(66804), t101255, uint32_t(5)); }); });
(void)({ const Value t101256 = p_51877; ({ const Value t101257[] = {Value((num(k_51883) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R6_51882}; invoke(t101256, NM(48), SITE(66805), t101257, uint32_t(5)); }); });
}
}
(void)({ const Value t101258 = p_51877; ({ const Value t101259[] = {S44_51878, Value(53.0), made(SHAPE(1295), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W9_51880, W9_51880, W9_51880}), TX(5925)})}; invoke(t101258, NM(2732), SITE(66806), t101259, uint32_t(3)); }); });
(void)({ const Value t101260 = p_51877; ({ const Value t101261[] = {S44_51878, get(S44_51878, NM(24), SITE(66807)), get(S44_51878, NM(130), SITE(66808)), Value(51.4), Value(4.0), TX(5926)}; invoke(t101260, NM(1112), SITE(66809), t101261, uint32_t(6)); }); });
(void)({ const Value t101262 = p_51877; ({ const Value t101263[] = {S44_51878, Value(37.0), Value(9.6), W9_51880, made(SHAPE(1296), {st6_51881, TX(5543)})}; invoke(t101262, NM(2733), SITE(66810), t101263, uint32_t(5)); }); });
(void)({ const Value t101264 = p_51877; ({ const Value t101265[] = {add(TX(5580), get(S44_51878, NM(2734), SITE(66811))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5927), made(SHAPE(1299), {Value(46.0)})}; invoke(t101264, NM(440), SITE(66812), t101265, uint32_t(6)); }); });
(void)({ const Value t101266[] = {p_51877, Value(66.0), Value(6.0), Value(53.0), f7148(D11_51879, TOP17_51190, bodyOf3_51180), made(SHAPE(1323), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t101267 = object(2); copyInto(t101267, st6_51881); t101267->put(NM(4), Value(0.62)); Value{t101267}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_51198, undefined, t101266, uint32_t(6)); });
(void)({ const Value t101268 = p_51877; ({ const Value t101269[] = {get(U2_51179, NM(126), SITE(66813)), Value(66.0), Value((-14.0)), Value(6.2), TX(5927)}; invoke(t101268, NM(440), SITE(66814), t101269, uint32_t(5)); }); });
for (Walk t101270(listed({Value((-1.0)), Value(1.0)})); t101270.next();) { Value k_51885 = t101270.now();
(void)({ const Value t101271 = p_51877; ({ const Value t101272[] = {Value(((num(k_51885) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(5875), TX(5928), Value(0.8)}; invoke(t101271, NM(154), SITE(66815), t101272, uint32_t(8)); }); });
}
(void)({ const Value t101273 = get(self, NM(1253), SITE(66816)); ({ const Value t101274[] = {Value(function(w7249, "", 2, {clk2_51168, p_51877, W9_51880}, 2))}; invoke(t101273, NM(21), SITE(66817), t101274, uint32_t(1)); }); });
return undefined;
}
// back 2830
Value w7257(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_51950 = c[0]; Value S44_51951 = c[1]; Value D11_51952 = c[2]; 
Value W9_51953 = TX(5944); Value st6_51954 = made(SHAPE(1269), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t101413 = p_51950; ({ const Value t101414[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t101415 = p_51950; ({ const Value t101416[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5945), TX(4444), TX(1913)}; invoke(t101415, NM(335), SITE(66895), t101416, uint32_t(7)); }); }), TX(5886), Value(1.4)}; invoke(t101413, NM(581), SITE(66896), t101414, uint32_t(5)); }); });
(void)({ const Value t101417 = p_51950; ({ const Value t101418[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5619), TX(5641), Value(1.0)}; invoke(t101417, NM(581), SITE(66897), t101418, uint32_t(5)); }); });
(void)({ const Value t101419[] = {p_51950, Value((-58.0)), Value(2.0), Value(55.0), f7148(D11_51952, TOP17_51190, bodyOf3_51180), made(SHAPE(1323), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st6_51954, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_51198, undefined, t101419, uint32_t(6)); });
(void)({ const Value t101420 = p_51950; ({ const Value t101421[] = {get(U2_51179, NM(126), SITE(66898)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5946)}; invoke(t101420, NM(440), SITE(66899), t101421, uint32_t(5)); }); });
(void)({ const Value t101422 = p_51950; ({ const Value t101423[] = {S44_51951, get(S44_51951, NM(24), SITE(66900)), get(S44_51951, NM(130), SITE(66901)), Value(52.6), Value(3.8), TX(5947)}; invoke(t101422, NM(1112), SITE(66902), t101423, uint32_t(6)); }); });
(void)({ const Value t101424 = p_51950; ({ const Value t101425[] = {S44_51951, Value(55.0), made(SHAPE(1324), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_51953, W9_51953, TX(5948)}), Value(5.0), TX(5791)})}; invoke(t101424, NM(2732), SITE(66903), t101425, uint32_t(3)); }); });
(void)({ const Value t101426 = p_51950; ({ const Value t101427[] = {S44_51951, Value(40.0), Value(11.2), W9_51953, made(SHAPE(1296), {st6_51954, TX(5791)})}; invoke(t101426, NM(2733), SITE(66904), t101427, uint32_t(5)); }); });
(void)({ const Value t101428 = p_51950; ({ const Value t101429[] = {add(add(TX(5530), get(S44_51951, NM(2734), SITE(66905))), TX(5949)), Value(58.0), Value((-20.0)), Value(6.0), TX(5946), made(SHAPE(1299), {Value(44.0)})}; invoke(t101428, NM(440), SITE(66906), t101429, uint32_t(6)); }); });
{ double k_51955 = 0.0;
for (; (k_51955 <= 4.0); (k_51955 = (k_51955 + 1.0))) {
{
Value w_51956 = ({ const Value t101431[] = {Value((212.0 - (16.0 * k_51955)))}; call(clk2_51168, undefined, t101431, uint32_t(1)); }); double c2_51957 = std::cos(num(w_51956)); double s2_51958 = std::sin(num(w_51956));
(void)({ const Value t101432 = p_51950; ({ const Value t101433[] = {((k_51955 > 3.0) ? TX(5950) : W9_51953), Value((truthy(Jmod(k_51955, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_51957 * 55.0))), Value((2.0 + (s2_51958 * 55.0))), Value((58.0 + (c2_51957 * 50.5))), Value((2.0 + (s2_51958 * 50.5)))}; invoke(t101432, NM(49), SITE(66907), t101433, uint32_t(6)); }); });
}
} }
if ((!truthy(get(p_51950, NM(382), SITE(66908))) && ((5.4 * num(get(p_51950, NM(152), SITE(66909)))) > 5.0))) {
(void)({ const Value t101434 = p_51950; ({ const Value t101435[] = {TX(3363), Value(58.0), Value(64.0), Value(5.4), TX(5946), made(SHAPE(185), {Value(5.0)})}; invoke(t101434, NM(440), SITE(66910), t101435, uint32_t(6)); }); });
} else {
(void)({ const Value t101436 = p_51950; ({ const Value t101437[] = {TX(5951), Value(58.0), Value(39.5), Value(Jmax(8.0, (8.6 / num(get(p_51950, NM(152), SITE(66911)))))), TX(5946)}; invoke(t101436, NM(653), SITE(66912), t101437, uint32_t(5)); }); });
}
for (Walk t101438(get(self, NM(1253), SITE(66913))); t101438.next();) { const Value t101439 = listOf(t101438.now()); Value X_51959 = element(t101439, 0.0); Value y_51960 = element(t101439, 1.0);
for (Walk t101440(listed({Value((-1.0)), Value(1.0)})); t101440.next();) { Value d_51961 = t101440.now();
{
{ double k_51962 = 0.0;
for (; (k_51962 <= 4.0); (k_51962 = (k_51962 + 1.0))) {
{
Value w_51963 = ({ const Value t101442[] = {Value((num(d_51961) * (130.0 - (20.0 * k_51962))))}; call(clk2_51168, undefined, t101442, uint32_t(1)); }); double c2_51964 = std::cos(num(w_51963)); double s2_51965 = std::sin(num(w_51963)); bool hot3_51966 = (less(X_51959, Value(0.0), 0) ? (less(d_51961, Value(0.0), 0) ? (k_51962 == 4.0) : (k_51962 == 0.0)) : (k_51962 == 0.0));
(void)({ const Value t101443 = p_51950; ({ const Value t101444[] = {(hot3_51966 ? TX(5950) : W9_51953), Value((truthy(Jmod(k_51962, 2.0)) ? 1.0 : 2.0)), add(X_51959, Value((c2_51964 * 27.0))), add(y_51960, Value((s2_51965 * 27.0))), add(X_51959, Value((c2_51964 * (truthy(Jmod(k_51962, 2.0)) ? 23.4 : 21.0)))), add(y_51960, Value((s2_51965 * (truthy(Jmod(k_51962, 2.0)) ? 23.4 : 21.0))))}; invoke(t101443, NM(49), SITE(66914), t101444, uint32_t(6)); }); });
}
} }
(void)({ const Value t101445 = p_51950; ({ const Value t101446[] = {(less(X_51959, Value(0.0), 0) ? (less(d_51961, Value(0.0), 0) ? TX(5490) : TX(5487)) : (less(d_51961, Value(0.0), 0) ? TX(4145) : TX(1826))), add(X_51959, Value((num(d_51961) * 11.0))), Value((num(y_51960) - 28.0)), Value(5.2), TX(5946), made(SHAPE(1314), {Value(20.0), Value(5.0)})}; invoke(t101445, NM(440), SITE(66915), t101446, uint32_t(6)); }); });
}
}
}
return undefined;
}
// back 2955
Value w7267(const Call& c) { (void)c;   const Value clk2_51168 = c.fn->held_()[0]; const Value SANS3_51182 = c.fn->held_()[1]; const Value U2_51179 = c.fn->held_()[2];  Value p_52032 = c[0]; Value S44_52033 = c[1]; Value D11_52034 = c[2]; 
Value W9_52035 = TX(5983);
(void)({ const Value t101610 = p_52032; ({ const Value t101611[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t101612 = p_52032; ({ const Value t101613[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5984), TX(5981), TX(5537)}; invoke(t101612, NM(335), SITE(67012), t101613, uint32_t(7)); }); }), TX(5985), Value(1.2)}; invoke(t101610, NM(476), SITE(67013), t101611, uint32_t(8)); }); });
(void)({ const Value t101614 = p_52032; ({ const Value t101615[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t101616 = p_52032; ({ const Value t101617[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5986), TX(5987), TX(5988)}; invoke(t101616, NM(335), SITE(67014), t101617, uint32_t(7)); }); }), TX(5989), Value(0.6)}; invoke(t101614, NM(476), SITE(67015), t101615, uint32_t(8)); }); });
{ double x_52041 = (-160.0);
for (; (x_52041 < 170.0); (void)(x_52041 = (x_52041 + 20.0))) {
{
(void)({ const Value t101619 = p_52032; ({ const Value t101620[] = {Value(x_52041), Value(89.0), Value(2.2), TX(4415)}; invoke(t101619, NM(349), SITE(67016), t101620, uint32_t(4)); }); });
(void)({ const Value t101621 = p_52032; ({ const Value t101622[] = {Value((x_52041 - 0.5)), Value(88.4), Value(1.1), TX(1835)}; invoke(t101621, NM(349), SITE(67017), t101622, uint32_t(4)); }); });
}
} }
for (Walk t101623(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t101623.next();) { const Value t101624 = listOf(t101623.now()); Value a2_52042 = element(t101624, 0.0); Value b_52043 = element(t101624, 1.0);
(void)({ const Value t101625 = p_52032; ({ const Value t101626[] = {a2_52042, b_52043, Value(3.8), Value((num(a2_52042) - num(b_52043)))}; invoke(t101625, NM(2743), SITE(67018), t101626, uint32_t(4)); }); });
}
(void)({ const Value t101627 = p_52032; ({ const Value t101628[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t101629 = p_52032; ({ const Value t101630[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5990), TX(417)}; invoke(t101629, NM(335), SITE(67019), t101630, uint32_t(6)); }); })}; invoke(t101627, NM(349), SITE(67020), t101628, uint32_t(4)); }); });
(void)({ const Value t101631 = p_52032; ({ const Value t101632[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5547)}; invoke(t101631, NM(349), SITE(67021), t101632, uint32_t(4)); }); });
(void)({ const Value t101633 = p_52032; ({ const Value t101634[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5991), TX(5845)}; invoke(t101633, NM(914), SITE(67022), t101634, uint32_t(5)); }); });
(void)({ const Value t101635 = p_52032; ({ const Value t101636[] = {S44_52033, get(S44_52033, NM(24), SITE(67023)), get(S44_52033, NM(130), SITE(67024)), Value(84.0), Value(5.0), TX(5960)}; invoke(t101635, NM(1112), SITE(67025), t101636, uint32_t(6)); }); });
(void)({ const Value t101637 = p_52032; ({ const Value t101638[] = {S44_52033, Value(84.0), made(SHAPE(1324), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_52035, W9_52035, TX(5992)}), Value(5.0), TX(5791)})}; invoke(t101637, NM(2732), SITE(67026), t101638, uint32_t(3)); }); });
(void)({ const Value t101639 = p_52032; ({ const Value t101640[] = {S44_52033, Value(57.0), Value(17.0), W9_52035, made(SHAPE(1296), {made(SHAPE(1269), {Value(0.54), Value(0.15), Value(1.0)}), TX(5888)})}; invoke(t101639, NM(2733), SITE(67027), t101640, uint32_t(5)); }); });
(void)({ const Value t101641 = p_52032; ({ const Value t101642[] = {add(TX(5580), get(S44_52033, NM(2734), SITE(67028))), Value((-66.0)), Value(34.0), Value(7.0), TX(5992), made(SHAPE(1299), {Value(54.0)})}; invoke(t101641, NM(440), SITE(67029), t101642, uint32_t(6)); }); });
(void)({ const Value t101643 = p_52032; ({ const Value t101644[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t101645 = p_52032; ({ const Value t101646[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5990), TX(417)}; invoke(t101645, NM(335), SITE(67030), t101646, uint32_t(6)); }); })}; invoke(t101643, NM(349), SITE(67031), t101644, uint32_t(4)); }); });
(void)({ const Value t101647 = p_52032; ({ const Value t101648[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5547)}; invoke(t101647, NM(349), SITE(67032), t101648, uint32_t(4)); }); });
(void)({ const Value t101649 = p_52032; ({ const Value t101650[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5991), TX(5845)}; invoke(t101649, NM(914), SITE(67033), t101650, uint32_t(5)); }); });
{ double k_52044 = 0.0;
for (; (k_52044 <= 20.0); (k_52044 = (k_52044 + 1.0))) {
{
Value w_52045 = ({ const Value t101652[] = {Value(((-120.0) + (12.0 * k_52044)))}; call(clk2_51168, undefined, t101652, uint32_t(1)); }); double c2_52046 = std::cos(num(w_52045)); double s2_52047 = std::sin(num(w_52045)); bool b_52048 = (Jmod(k_52044, 5.0) == 0.0);
(void)({ const Value t101653 = p_52032; ({ const Value t101654[] = {((k_52044 > 12.0) ? TX(5960) : W9_52035), Value((b_52048 ? 2.8 : 1.2)), Value((98.0 + (c2_52046 * 48.0))), Value(((-22.0) + (s2_52047 * 48.0))), Value((98.0 + (c2_52046 * (b_52048 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_52047 * (b_52048 ? 39.0 : 43.0))))}; invoke(t101653, NM(49), SITE(67034), t101654, uint32_t(6)); }); });
if ((Jmod(k_52044, 10.0) == 0.0)) {
(void)({ const Value t101655 = p_52032; ({ const Value t101656[] = {Value(toStr(Value((k_52044 / 10.0)))), Value((98.0 + (c2_52046 * 26.0))), Value(((-22.0) + (s2_52047 * 26.0))), Value(13.0), W9_52035, ({ Obj* t101657 = object(2); copyInto(t101657, SANS3_51182); t101657->put(NM(1960), Value(20.0)); Value{t101657}; })}; invoke(t101655, NM(2731), SITE(67035), t101656, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t101658 = p_52032; ({ const Value t101659[] = {TX(3363), Value(98.0), Value(6.0), Value(7.0), TX(5992)}; invoke(t101658, NM(440), SITE(67036), t101659, uint32_t(5)); }); });
(void)f7268(TX(5993), 7.0, (-86.0), 54.0, p_52032);
(void)f7268(TX(5487), 124.0, (-86.0), 30.0, p_52032);
(void)({ const Value t101660 = p_52032; ({ const Value t101661[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5994), TX(5995), Value(1.4)}; invoke(t101660, NM(476), SITE(67037), t101661, uint32_t(8)); }); });
(void)({ const Value t101662 = p_52032; ({ const Value t101663[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5994), TX(5995), Value(1.4)}; invoke(t101662, NM(476), SITE(67038), t101663, uint32_t(8)); }); });
(void)({ const Value t101664 = p_52032; ({ const Value t101665[] = {get(U2_51179, NM(126), SITE(67039)), Value(113.0), Value(66.0), Value(6.0), TX(5996), made(SHAPE(1309), {Value(5.0), Value(18.0)})}; invoke(t101664, NM(440), SITE(67040), t101665, uint32_t(6)); }); });
return undefined;
}
// lamp 4878
Value w7401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52935 = c[0]; Value py2_52936 = c[1]; Value r4_52937 = c[2]; Value c2_52938 = c[3]; Value on14_52939 = c[4]; Value t103504 = c[5]; if (t103504.undef()) t103504 = TX(6155); Box* rim4_52940 = box(t103504); 
Value off3_52941 = (truthy(get(self, NM(607), SITE(68178))) ? TX(6156) : TX(5641));
if (truthy(get(self, NM(607), SITE(68179)))) {
(void)(rim4_52940->v = TX(5515));
}
if (truthy(({ const Value t103505 = on14_52939; !truthy(t103505) ? t103505 : get(self, NM(484), SITE(68180)); }))) {
(void)({ const Value t103506 = get(self, NM(484), SITE(68181)); ({ const Value t103507[] = {Value(function(w7402, "", 0, {px3_52935, py2_52936, r4_52937, c2_52938, on14_52939, Value(reinterpret_cast<uint64_t>(rim4_52940), 0), self}, 2))}; invoke(t103506, NM(2), SITE(68182), t103507, uint32_t(1)); }); });
}
if (truthy(on14_52939)) {
{
(void)({ const double t103508 = 0.22; set(get(self, NM(7), SITE(68183)), NM(30), Value(t103508), SITE(68184)); t103508; });
(void)({ const Value t103509 = self; ({ const Value t103510[] = {px3_52935, py2_52936, Value((num(r4_52937) * 2.0)), c2_52938}; invoke(t103509, NM(349), SITE(68185), t103510, uint32_t(4)); }); });
(void)({ const double t103511 = 1.0; set(get(self, NM(7), SITE(68186)), NM(30), Value(t103511), SITE(68187)); t103511; });
}
}
(void)({ const Value t103512 = self; ({ const Value t103513[] = {px3_52935, py2_52936, Value((num(r4_52937) * 1.18)), rim4_52940->v}; invoke(t103512, NM(349), SITE(68188), t103513, uint32_t(4)); }); });
(void)({ const Value t103514 = self; ({ const Value t103515[] = {px3_52935, py2_52936, r4_52937, (truthy(on14_52939) ? c2_52938 : off3_52941)}; invoke(t103514, NM(349), SITE(68189), t103515, uint32_t(4)); }); });
if (truthy(on14_52939)) {
(void)({ const Value t103516 = self; ({ const Value t103517[] = {Value((num(px3_52935) - (num(r4_52937) * 0.25))), Value((num(py2_52936) - (num(r4_52937) * 0.3))), Value((num(r4_52937) * 0.3)), TX(4807)}; invoke(t103516, NM(349), SITE(68190), t103517, uint32_t(4)); }); });
}
return undefined;
}
// function 5083
Value w7444(const Call& c) { Globals& G = *now_; (void)c;   const Value p_53094 = c.fn->held_()[0];  Value f3_53099 = c[0]; Value i_53100 = c[1]; 
double x_53101 = (82.0 + (double(i32(num(i_53100)) & i32(1.0)) * 40.0)); double y_53102 = ((-31.0) + (double(i32(num(i_53100)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103819 = p_53094; ({ const Value t103820[] = {Value(x_53101), Value(y_53102), ({ const Value t103821[] = {Value(((-58.0) + (116.0 * num(({ const Value t103822[] = {f3_53099}; call(G.clamp2_136, undefined, t103822, uint32_t(1)); })))))}; call(G.clk_137, undefined, t103821, uint32_t(1)); }), TX(5562), Value(16.0), Value(2.6), TX(6180), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t103819, NM(1512), SITE(68384), t103820, uint32_t(9)); }); });
(void)({ const Value t103823 = p_53094; ({ const Value t103824[] = {Value(x_53101), Value(y_53102), Value(3.4), TX(6185)}; invoke(t103823, NM(349), SITE(68385), t103824, uint32_t(4)); }); });
return undefined;
}
// back 6063
Value w7513(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53498 = c[0]; Value S44_53499 = c[1]; Value D11_53500 = c[2]; 
Value V5_53501 = ({ const Value t105285 = self; ({ const Value t105286[] = {D11_53500}; invoke(t105285, NM(789), SITE(69302), t105286, uint32_t(1)); }); }); Value W9_53502 = TX(6468);
(void)({ const Value t105287 = p_53498; ({ const Value t105288[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t105289 = p_53498; ({ const Value t105290[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6469), TX(676), TX(5695)}; invoke(t105289, NM(335), SITE(69303), t105290, uint32_t(7)); }); }), TX(5513), Value(1.2)}; invoke(t105287, NM(581), SITE(69304), t105288, uint32_t(5)); }); });
for (Walk t105291(listed({Value((-74.0)), Value(74.0)})); t105291.next();) { Value m3_53503 = t105291.now();
{
(void)({ const Value t105292 = p_53498; ({ const Value t105293[] = {m3_53503, Value(0.0), Value(70.0), TX(444)}; invoke(t105292, NM(349), SITE(69305), t105293, uint32_t(4)); }); });
(void)({ const Value t105294 = p_53498; ({ const Value t105295[] = {m3_53503, Value(0.0), Value(68.0), Value(2.2), ({ const Value t105296 = p_53498; ({ const Value t105297[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(437), TX(6470), TX(5854)}; invoke(t105296, NM(335), SITE(69306), t105297, uint32_t(7)); }); })}; invoke(t105294, NM(48), SITE(69307), t105295, uint32_t(5)); }); });
(void)({ const Value t105298 = p_53498; ({ const Value t105299[] = {m3_53503, Value(0.0), Value(66.4), ({ const Value t105300 = p_53498; ({ const Value t105301[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5513), TX(408)}; invoke(t105300, NM(335), SITE(69308), t105301, uint32_t(6)); }); })}; invoke(t105298, NM(349), SITE(69309), t105299, uint32_t(4)); }); });
(void)({ const Value t105302 = p_53498; ({ const Value t105303[] = {m3_53503, Value(0.0), Value(62.0), TX(5515), TX(5619)}; invoke(t105302, NM(914), SITE(69310), t105303, uint32_t(5)); }); });
}
}
(void)({ const Value t105304 = p_53498; ({ const Value t105305[] = {S44_53499, get(S44_53499, NM(24), SITE(69311)), get(S44_53499, NM(130), SITE(69312)), Value(58.4), Value(3.0), TX(6471)}; invoke(t105304, NM(1112), SITE(69313), t105305, uint32_t(6)); }); });
(void)({ const Value t105306 = p_53498; ({ const Value t105307[] = {S44_53499, Value(60.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53502, TX(6472), TX(427)}), TX(6473)})}; invoke(t105306, NM(2732), SITE(69314), t105307, uint32_t(3)); }); });
(void)({ const Value t105308 = p_53498; ({ const Value t105309[] = {S44_53499, Value(43.0), Value(10.5), W9_53502, made(SHAPE(1296), {({ Obj* t105310 = object(2); copyInto(t105310, G.DIN_167); t105310->put(NM(174), Value(0.12)); Value{t105310}; }), TX(6474)})}; invoke(t105308, NM(2733), SITE(69315), t105309, uint32_t(5)); }); });
(void)({ const Value t105311 = p_53498; ({ const Value t105312[] = {add(TX(5580), get(S44_53499, NM(2734), SITE(69316))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6475), made(SHAPE(1309), {Value(6.0), Value(44.0)})}; invoke(t105311, NM(440), SITE(69317), t105312, uint32_t(6)); }); });
(void)({ const Value t105313 = p_53498; ({ const Value t105314[] = {V5_53501, Value(60.0), made(SHAPE(1355), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_53502, TX(6472), TX(427)})})}; invoke(t105313, NM(2732), SITE(69318), t105314, uint32_t(3)); }); });
(void)({ const Value t105315 = p_53498; ({ const Value t105316[] = {V5_53501, Value(41.6), Value(9.0), W9_53502, made(SHAPE(1311), {({ Obj* t105317 = object(2); copyInto(t105317, G.DIN_167); t105317->put(NM(174), Value(0.12)); Value{t105317}; })})}; invoke(t105315, NM(2733), SITE(69319), t105316, uint32_t(5)); }); });
(void)({ const Value t105318 = p_53498; ({ const Value t105319[] = {get(G.U_21, NM(126), SITE(69320)), Value(74.0), Value((-19.0)), Value(6.4), TX(6475), made(SHAPE(1309), {Value(6.0), Value(40.0)})}; invoke(t105318, NM(440), SITE(69321), t105319, uint32_t(6)); }); });
for (Walk t105320(listed({Value((-74.0)), Value(74.0)})); t105320.next();) { Value m3_53504 = t105320.now();
{ double k_53505 = 0.0;
for (; (k_53505 <= 4.0); (k_53505 = (k_53505 + 1.0))) {
{
Value w_53506 = ({ const Value t105322[] = {Value((212.0 - (16.0 * k_53505)))}; call(G.clk_137, undefined, t105322, uint32_t(1)); }); double c2_53507 = std::cos(num(w_53506)); double s2_53508 = std::sin(num(w_53506));
(void)({ const Value t105323 = p_53498; ({ const Value t105324[] = {(({ double t105325 = k_53505; (t105325 == (less(m3_53504, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6473) : W9_53502), Value((truthy(Jmod(k_53505, 2.0)) ? 0.9 : 1.7)), add(m3_53504, Value((c2_53507 * 58.0))), Value((s2_53508 * 58.0)), add(m3_53504, Value((c2_53507 * (truthy(Jmod(k_53505, 2.0)) ? 54.6 : 52.6)))), Value((s2_53508 * (truthy(Jmod(k_53505, 2.0)) ? 54.6 : 52.6)))}; invoke(t105323, NM(49), SITE(69322), t105324, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t105326 = p_53498; ({ const Value t105327[] = {TX(5490), Value((-74.0)), Value(46.0), Value(5.8), TX(6475), made(SHAPE(185), {Value(5.0)})}; invoke(t105326, NM(440), SITE(69323), t105327, uint32_t(6)); }); });
(void)({ const Value t105328 = p_53498; ({ const Value t105329[] = {TX(5487), Value(74.0), Value(46.0), Value(5.8), TX(6475), made(SHAPE(185), {Value(5.0)})}; invoke(t105328, NM(440), SITE(69324), t105329, uint32_t(6)); }); });
return undefined;
}
// function 6224
Value w7526(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53562 = c.fn->held_()[0]; const Value S44_53563 = c.fn->held_()[1];  Value i_53566 = c[0]; Value f3_53567 = c[1]; 
return ({ const Value t105550 = self; ({ const Value t105551[] = {p_53562, f3_53567, (({ double t105552 = (num(f3_53567) * num(get(S44_53563, NM(130), SITE(69472)))); less(Value(t105552), get(S44_53563, NM(24), SITE(69473)), 3); }) ? TX(6521) : TX(6522))}; invoke(t105550, NM(1726), SITE(69474), t105551, uint32_t(3)); }); });
}
// function 6742
Value w7595(const Call& c) { (void)c;   const Value p_53818 = c.fn->held_()[0]; const Value f3_53822 = c.fn->held_()[1];  Value i_53825 = c[0]; Value q2_53826 = c[1]; 
return ({ const Value t106295 = p_53818; ({ const Value t106296[] = {Value((78.0 + (num(i_53825) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_53826, f3_53822, 0) ? TX(6648) : TX(6642))}; invoke(t106295, NM(120), SITE(69971), t106296, uint32_t(5)); }); });
}
// squat 6985
Value w7617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t106605 = less(get(get(self, NM(103), SITE(70192)), NM(140), SITE(70193)), Value(140.0), 0); t106605 ? Value(t106605) : ({ const Value t106604 = ({ const bool t106603 = !truthy(get(self, NM(34), SITE(70194))); !t106603 ? Value(t106603) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t106604) ? t106604 : Value(!truthy(get(G.EYE_113, NM(680), SITE(70195)))); }); });
}
// dim15 7096
Value w7627(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54005 = c.fn->held_()[0]; const Value x_53990 = c.fn->held_()[1];  Value f3_54033 = c[0]; 
if (less(f3_54033, Value(0.995), 1)) {
return undefined;
}
double m3_54034 = num(({ const Value t106944 = global(NM(14), SITE(70607)); ({ Arr* t106945 = array(2); spread(t106945, get(A3_54005, NM(756), SITE(70608))); t106945->push(Value(0.01)); const Value t106945r = invoke(t106944, NM(130), SITE(70609), t106945->a, uint32_t(t106945->n)); keep(t106945); t106945r; }); }));
(void)({ const Value t106946 = TX(533); set(x_53990, NM(517), t106946, SITE(70610)); t106946; });
(void)({ const Value t106952 = glue({TX(218), ({ const Value t106949 = ({ const Value t106947 = get(A3_54005, NM(756), SITE(70611)); ({ const Value t106948[] = {Value(function(w7628, "", 1, {Value(m3_54034)}, 2))}; invoke(t106947, NM(16), SITE(70612), t106948, uint32_t(1)); }); }); invoke(t106949, NM(17), SITE(70613), nullptr, uint32_t(0)); }), TX(1), ({ const Value t106950 = Value((1.0 - num(f3_54033))); ({ const Value t106951[] = {Value(3.0)}; invoke(t106950, NM(437), SITE(70614), t106951, uint32_t(1)); }); }), TX(22)}); set(x_53990, NM(27), t106952, SITE(70615)); t106952; });
(void)({ const Value t106953 = x_53990; ({ const Value t106954[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70616)), NM(4), SITE(70617)), get(get(self, NM(103), SITE(70618)), NM(140), SITE(70619))}; invoke(t106953, NM(46), SITE(70620), t106954, uint32_t(4)); }); });
(void)({ const Value t106955 = TX(524); set(x_53990, NM(517), t106955, SITE(70621)); t106955; });
return undefined;
}
// ink 7225
Value w7635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54067 = c[0]; Value D11_54068 = c[1]; Value S44_54069 = c[2]; Value L5_54070 = c[3]; Value n3_54071 = c[4]; Value f3_54072 = c[5]; Value face7_54073 = c[6]; 
Value s2_54074 = get(self, NM(103), SITE(70659)); Value b_54075 = ({ const Value t106988 = self; Value t106987 = get(t106988, NM(66), SITE(70660)); if (!truthy(t106987)) { t106987 = ({ const Value t106989 = global(NM(5), SITE(70662)); ({ const Value t106990[] = {TX(19)}; invoke(t106989, NM(41), SITE(70663), t106990, uint32_t(1)); }); }); set(t106988, NM(66), t106987, SITE(70661)); } t106987; });
if (!truthy(get(self, NM(2768), SITE(70664)))) {
{
(void)({ const bool t106991 = true; set(self, NM(2768), Value(t106991), SITE(70665)); t106991; });
(void)({ const Value t106992 = get(get(s2_54074, NM(605), SITE(70666)), NM(29), SITE(70667)); set(b_54075, NM(29), t106992, SITE(70668)); t106992; });
(void)({ const Value t106993 = get(get(s2_54074, NM(605), SITE(70669)), NM(42), SITE(70670)); set(b_54075, NM(42), t106993, SITE(70671)); t106993; });
Value c2_54076 = ({ const Value t106994 = b_54075; ({ const Value t106995[] = {TX(20)}; invoke(t106994, NM(43), SITE(70672), t106995, uint32_t(1)); }); });
(void)({ const Value t106996 = c2_54076; invoke(t106996, NM(35), SITE(70673), nullptr, uint32_t(0)); });
(void)({ const Value t106997 = c2_54076; ({ const Value t106998[] = {get(s2_54074, NM(550), SITE(70674)), Value(0.0), Value(0.0), get(s2_54074, NM(550), SITE(70675)), Value(0.0), Value(0.0)}; invoke(t106997, NM(118), SITE(70676), t106998, uint32_t(6)); }); });
(void)({ const Value t106999 = c2_54076; ({ const Value t107000[] = {Value(0.0), Value(0.0), get(s2_54074, NM(4), SITE(70677)), get(s2_54074, NM(140), SITE(70678))}; invoke(t106999, NM(1927), SITE(70679), t107000, uint32_t(4)); }); });
(void)({ const Value t107001 = self; ({ const Value t107002[] = {c2_54076, L5_54070, Value(function(w7636, "", 1, {n3_54071, c2_54076, s2_54074, face7_54073, D11_54068, S44_54069, self}, 2))}; invoke(t107001, NM(1170), SITE(70680), t107002, uint32_t(3)); }); });
(void)({ const Value t107003 = c2_54076; invoke(t107003, NM(40), SITE(70681), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107004 = f3_54072; set(x_54067, NM(30), t107004, SITE(70682)); t107004; });
(void)({ const Value t107005 = x_54067; ({ const Value t107006[] = {b_54075, Value(0.0), Value(0.0), get(s2_54074, NM(4), SITE(70683)), get(s2_54074, NM(140), SITE(70684))}; invoke(t107005, NM(47), SITE(70685), t107006, uint32_t(5)); }); });
(void)({ const double t107007 = 1.0; set(x_54067, NM(30), Value(t107007), SITE(70686)); t107007; });
return undefined;
}
// on 7609
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value p_54313 = c[0]; Value v_54314 = c[1]; 
(void)({ const Value t107427[] = {p_54313, v_54314, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6717), TX(6718), Value(2.9)}; call(G.TEMPS_216, undefined, t107427, uint32_t(8)); });
return undefined;
}
// function 8006
Value w7717(const Call& c) { (void)c;     Value c2_54445 = c[0]; 
return Value(!truthy(get(c2_54445, NM(150), SITE(71315))));
}
// scale 8375
Value w7775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54710 = c[0]; Value c2_54711 = c[1]; Value ink2_54712 = c[2]; 
const Value t108286 = c2_54711; needObject(t108286); Value r4_54713 = get(t108286, NM(61), SITE(71889)); Value n3_54714 = get(t108286, NM(798), SITE(71890)); const Value t108287 = listOf(get(c2_54711, NM(103), SITE(71891))); Value lo_54715 = element(t108287, 0.0); Value hi_54716 = element(t108287, 1.0); Value kc_54717 = get(p_54710, NM(2774), SITE(71892)); Value X_54718 = ({ Value t108288 = get(c2_54711, NM(7), SITE(71893)); add(t108288, element(get(c2_54711, NM(442), SITE(71894)), 0.0)); }); Value Y_54719 = ({ Value t108289 = get(c2_54711, NM(560), SITE(71895)); add(t108289, element(get(c2_54711, NM(442), SITE(71896)), 1.0)); }); double ro_54720 = (num(r4_54713) * ((less(get(c2_54711, NM(2789), SITE(71900)), Value(0.9), 1) && !truthy(get(c2_54711, NM(476), SITE(71901)))) ? 0.92 : (truthy(({ const Value t108290 = element(get(c2_54711, NM(442), SITE(71898)), 0.0); truthy(t108290) ? t108290 : element(get(c2_54711, NM(442), SITE(71899)), 1.0); })) ? (truthy(get(c2_54711, NM(476), SITE(71897))) ? 1.0 : 0.8) : 0.9))); Value I2_54721 = get(c2_54711, NM(1294), SITE(71902));
(void)({ const Value t108291 = lo_54715; set(c2_54711, NM(319), t108291, SITE(71903)); t108291; });
(void)({ const Value t108292 = hi_54716; set(c2_54711, NM(320), t108292, SITE(71904)); t108292; });
if (truthy(get(c2_54711, NM(1264), SITE(71905)))) {
{
}
}
if (truthy(get(c2_54711, NM(457), SITE(71906)))) {
{
Value a2_54725 = ({ const Value t108293 = self; ({ const Value t108294[] = {c2_54711, element(get(c2_54711, NM(457), SITE(71907)), 0.0)}; invoke(t108293, NM(2639), SITE(71908), t108294, uint32_t(2)); }); }); Value b_54726 = ({ const Value t108295 = self; ({ const Value t108296[] = {c2_54711, element(get(c2_54711, NM(457), SITE(71909)), 1.0)}; invoke(t108295, NM(2639), SITE(71910), t108296, uint32_t(2)); }); });
(void)({ const Value t108297 = p_54710; ({ const Value t108298[] = {X_54718, Y_54719, Value((ro_54720 - (num(r4_54713) * 0.06))), Value(({ double t108299 = (num(r4_54713) * 0.1); Jmax(t108299, (1.0 / num(kc_54717))); })), ({ const Value t108300[] = {TX(6785), TX(6786)}; call(ink2_54712, undefined, t108300, uint32_t(2)); }), Value(Jmin(num(a2_54725), num(b_54726))), Value(Jmax(num(a2_54725), num(b_54726)))}; invoke(t108297, NM(48), SITE(71911), t108298, uint32_t(7)); }); });
}
}
double many4_54723 = ((({ double t108302 = ((((std::fabs(({ Value t108301 = element(get(c2_54711, NM(60), SITE(71912)), 1.0); (num(t108301) - num(element(get(c2_54711, NM(60), SITE(71913)), 0.0))); })) * M_PI) / 180.0) * ro_54720) * num(kc_54717)); (t108302 / (num(n3_54714) * 2.0)); }) > 3.4) ? 2.0 : 1.0);
{ double i_54727 = 0.0;
for (; ({ double t108304 = i_54727; (t108304 <= (num(n3_54714) * many4_54723)); }); (i_54727 = (i_54727 + 1.0))) {
{
Value a2_54728 = ({ const Value t108305 = self; ({ const Value t108306[] = {c2_54711, ({ const Value t108307[] = {lo_54715, hi_54716, Value(((i_54727 / num(n3_54714)) / many4_54723))}; call(G.mix2_189, undefined, t108307, uint32_t(3)); })}; invoke(t108305, NM(2639), SITE(71914), t108306, uint32_t(2)); }); }); double C7_54729 = std::cos(num(a2_54728)); double s2_54730 = std::sin(num(a2_54728)); double l_54731 = (num(r4_54713) * (truthy(Jmod(i_54727, many4_54723)) ? 0.09 : 0.16));
(void)({ const Value t108308 = p_54710; ({ const Value t108309[] = {I2_54721, Value(f7776((truthy(Jmod(i_54727, many4_54723)) ? 0.025 : 0.045), r4_54713, kc_54717)), add(X_54718, Value((C7_54729 * ro_54720))), add(Y_54719, Value((s2_54730 * ro_54720))), add(X_54718, Value((C7_54729 * (ro_54720 - l_54731)))), add(Y_54719, Value((s2_54730 * (ro_54720 - l_54731))))}; invoke(t108308, NM(49), SITE(71915), t108309, uint32_t(6)); }); });
}
} }
(void)({ const double t108310 = ro_54720; set(c2_54711, NM(2790), Value(t108310), SITE(71916)); t108310; });
return undefined;
}
// function 8403
Value w7781(const Call& c) { (void)c;   const Value e_54760 = c.fn->held_()[0]; const double wd_54758 = num(c.fn->held_()[1]); const double h4_54743 = num(c.fn->held_()[2]);  Value o_54761 = c[0]; 
return Value((({ double t108385 = std::fabs(({ Value t108384 = element(o_54761, 1.0); (num(t108384) - num(element(e_54760, 1.0))); })); (t108385 > ((num(add(element(o_54761, 3.0), Value(wd_54758))) / 2.0) + (h4_54743 * 0.42))); }) || (std::fabs(({ Value t108386 = element(o_54761, 2.0); (num(t108386) - num(element(e_54760, 2.0))); })) > (h4_54743 * 1.14))));
}
// event 9754
Value w7906(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_55185 = c[0]; Value t109520 = c[1]; if (t109520.undef()) t109520 = Value(0.0); Value a2_55186 = t109520; 
Value t_55187 = ({ const Value t109521 = get(self, NM(174), SITE(72952)); truthy(t109521) ? t109521 : Value(object()); });
if ((equal(e_55185, Value(1.0)) && (less(get(t_55187, NM(2861), SITE(72953)), Value(0.5), 1) || less(get(t_55187, NM(127), SITE(72954)), Value(0.12), 1)))) {
(void)({ const Value t109522 = self; ({ const Value t109523[] = {({ const Value t109524[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t109525 = get(t_55187, NM(127), SITE(72955)); truthy(t109525) ? t109525 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_264, undefined, t109524, uint32_t(3)); })}; invoke(t109522, NM(1070), SITE(72956), t109523, uint32_t(1)); }); });
} else {
if (equal(e_55185, Value(24.0))) {
(void)({ const Value t109526 = self; ({ const Value t109527[] = {Value(3.4)}; invoke(t109526, NM(1070), SITE(72957), t109527, uint32_t(1)); }); });
} else {
if ((equal(e_55185, Value(5.0)) || equal(e_55185, Value(6.0)))) {
(void)({ const Value t109528 = self; ({ const Value t109529[] = {Value(2.8)}; invoke(t109528, NM(1070), SITE(72958), t109529, uint32_t(1)); }); });
} else {
if (equal(e_55185, Value(20.0))) {
(void)({ const Value t109530 = self; ({ const Value t109531[] = {Value(2.2)}; invoke(t109530, NM(1070), SITE(72959), t109531, uint32_t(1)); }); });
} else {
if (equal(e_55185, Value(3.0))) {
(void)({ const Value t109532 = self; ({ const Value t109533[] = {Value(1.0)}; invoke(t109532, NM(1070), SITE(72960), t109533, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_55186; undefined; });
return undefined;
}
// door 10705
Value w7997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_55803 = c[0]; Value w_55804 = c[1]; Value h4_55805 = c[2]; 
(void)({ const Value t110649 = P15_55803; ({ const Value t110650[] = {({ const Value t110651[] = {Value((-4.0)), Value((-4.0)), add(w_55804, Value(4.0)), add(h4_55805, Value(4.0))}; call(G.bx_400, undefined, t110651, uint32_t(4)); }), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t110649, NM(116), SITE(73762), t110650, uint32_t(2)); }); });
(void)({ const Value t110652 = P15_55803; ({ const Value t110653[] = {({ const Value t110654[] = {Value((-4.0)), Value((-4.0)), add(w_55804, Value(4.0)), add(h4_55805, Value(4.0))}; call(G.bx_400, undefined, t110654, uint32_t(4)); }), Value(0.0), w_55804, listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.12), TX(92), Value(0.2)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.16)})})}; invoke(t110652, NM(131), SITE(73763), t110653, uint32_t(4)); }); });
(void)({ const Value t110655 = P15_55803; ({ const Value t110656[] = {({ const Value t110657[] = {Value((-4.0)), Value((-4.0)), add(w_55804, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t110657, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t110655, NM(116), SITE(73764), t110656, uint32_t(2)); }); });
(void)({ const Value t110658 = P15_55803; ({ const Value t110659[] = {glue({TX(6904), w_55804, TX(6905)}), Value(2.6), TX(70), Value(0.75)}; invoke(t110658, NM(117), SITE(73765), t110659, uint32_t(4)); }); });
(void)({ const Value t110660 = P15_55803; ({ const Value t110661[] = {({ const Value t110662[] = {Value(1.0), Value(7.0), Value((num(w_55804) - 1.0)), Value((num(h4_55805) - 1.0))}; call(G.bx_400, undefined, t110662, uint32_t(4)); }), Value(1.4), TX(70), Value(0.4)}; invoke(t110660, NM(117), SITE(73766), t110661, uint32_t(4)); }); });
for (Walk t110663(listed({listed({Value(62.0), Value(94.0)}), listed({Value(106.0), Value(126.0)})})); t110663.next();) { const Value t110664 = listOf(t110663.now()); Value a2_55806 = element(t110664, 0.0); Value b_55807 = element(t110664, 1.0);
{
(void)({ const Value t110665 = P15_55803; ({ const Value t110666[] = {({ const Value t110667[] = {Value(7.0), a2_55806, Value(11.0), b_55807}; call(G.bx_400, undefined, t110667, uint32_t(4)); }), listed({Value(88.0), Value(94.0), Value(98.0)})}; invoke(t110665, NM(116), SITE(73767), t110666, uint32_t(2)); }); });
(void)({ const Value t110668 = P15_55803; ({ const Value t110669[] = {({ const Value t110670[] = {Value(8.0), add(a2_55806, Value(1.0)), Value(9.2), Value((num(b_55807) - 1.0))}; call(G.bx_400, undefined, t110670, uint32_t(4)); }), listed({Value(226.0), Value(230.0), Value(232.0)})}; invoke(t110668, NM(116), SITE(73768), t110669, uint32_t(2)); }); });
}
}
(void)({ const Value t110671 = P15_55803; ({ const Value t110672[] = {({ const Value t110673[] = {Value((num(w_55804) - 22.0)), Value(134.0), Value((num(w_55804) - 8.0)), Value(139.0)}; call(G.bx_400, undefined, t110673, uint32_t(4)); }), listed({Value(70.0), Value(92.0), Value(128.0)})}; invoke(t110671, NM(116), SITE(73769), t110672, uint32_t(2)); }); });
(void)f64(P15_55803, w_55804);
return undefined;
}
// back 11670
Value w8098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56184 = c[0]; 
(void)({ const Value t111402[] = {P15_56184, TX(6942)}; call(G.line_468, undefined, t111402, uint32_t(2)); });
(void)({ const Value t111403 = P15_56184; ({ const Value t111404[] = {({ const Value t111405[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan_447, undefined, t111405, uint32_t(5)); }), TX(281), Value(0.75)}; invoke(t111403, NM(116), SITE(73986), t111404, uint32_t(3)); }); });
(void)({ const Value t111406 = P15_56184; ({ const Value t111407[] = {({ const Value t111408[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan_447, undefined, t111408, uint32_t(5)); }), TX(119)}; invoke(t111406, NM(116), SITE(73987), t111407, uint32_t(2)); }); });
(void)({ const Value t111409 = P15_56184; ({ const Value t111410[] = {({ const Value t111411[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx3_445, undefined, t111411, uint32_t(5)); }), TX(6943)}; invoke(t111409, NM(129), SITE(73988), t111410, uint32_t(2)); }); });
(void)({ const Value t111412[] = {P15_56184, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(6944), Value(true), Value(2.4), TX(6943)}; call(G.lam_7223, undefined, t111412, uint32_t(6)); });
(void)({ const Value t111413 = P15_56184; ({ const Value t111414[] = {TX(287), ({ const Value t111415[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx3_445, undefined, t111415, uint32_t(5)); })}; invoke(t111413, NM(133), SITE(73989), t111414, uint32_t(2)); }); });
(void)({ const Value t111416 = P15_56184; ({ const Value t111417[] = {({ const Value t111418[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx3_445, undefined, t111418, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t111416, NM(116), SITE(73990), t111417, uint32_t(3)); }); });
return undefined;
}
// lid 12346
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56306 = c[0]; 
(void)({ const Value t112062 = P15_56306; ({ const Value t112063[] = {({ const Value t112064[] = {listed({Value((-115.0)), Value(104.0)}), listed({Value(115.0), Value(104.0)}), listed({Value(115.0), Value(126.0)}), listed({Value(40.0), Value(122.0)}), listed({Value((-60.0)), Value(138.0)}), listed({Value((-115.0)), Value(134.0)})}; call(G.pp_444, undefined, t112064, uint32_t(6)); }), TX(165), Value(0.9)}; invoke(t112062, NM(116), SITE(74185), t112063, uint32_t(3)); }); });
(void)({ const Value t112065 = P15_56306; ({ const Value t112066[] = {({ const Value t112067[] = {listed({Value((-115.0)), Value(140.0)}), listed({Value((-60.0)), Value(144.0)}), listed({Value(40.0), Value(128.0)}), listed({Value(115.0), Value(132.0)}), listed({Value(115.0), Value(137.0)}), listed({Value(40.0), Value(134.0)}), listed({Value((-60.0)), Value(150.0)}), listed({Value((-115.0)), Value(147.0)})}; call(G.pp_444, undefined, t112067, uint32_t(8)); }), TX(165), Value(0.5)}; invoke(t112065, NM(116), SITE(74186), t112066, uint32_t(3)); }); });
return undefined;
}
// back 13727
Value w8255(const Call& c) { (void)c;     Value P15_56540 = c[0]; 
(void)f128(P15_56540, 1.0);
(void)f118(P15_56540, 104.0, undefined);
return undefined;
}
// first 14150
Value w8280(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56605 = c[0]; Value back6_56606 = c[1]; 
if (truthy(back6_56606)) {
{
(void)({ const Value t113958 = P15_56605; ({ const Value t113959[] = {({ const Value t113960[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t113960, uint32_t(5)); }), TX(165)}; invoke(t113958, NM(116), SITE(74725), t113959, uint32_t(2)); }); });
(void)({ const Value t113961 = P15_56605; ({ const Value t113962[] = {({ const Value t113963[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx3_445, undefined, t113963, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t113961, NM(127), SITE(74726), t113962, uint32_t(4)); }); });
}
}
(void)({ const Value t113964[] = {P15_56605, Value(92.0), Value(118.0)}; call(G.deck_529, undefined, t113964, uint32_t(3)); });
(void)({ const Value t113965 = P15_56605; ({ const Value t113966[] = {({ const Value t113967[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx3_445, undefined, t113967, uint32_t(5)); }), TX(165)}; invoke(t113965, NM(129), SITE(74727), t113966, uint32_t(2)); }); });
return undefined;
}
// slim2 14557
Value w8317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56696 = c[0]; Value x_56697 = c[1]; Value y_56698 = c[2]; Value t114397 = c[3]; if (t114397.undef()) t114397 = Value(34.0); Value r4_56699 = t114397; Value t114398 = c[4]; if (t114398.undef()) t114398 = TX(154); Value col_56700 = t114398; 
(void)({ const Value t114399 = P15_56696; ({ const Value t114400[] = {({ const Value t114401[] = {Value((num(x_56697) - 2.2)), y_56698, add(x_56697, Value(2.2)), add(y_56698, Value((2.0 * num(r4_56699)))), Value(2.0)}; call(G.bx3_445, undefined, t114401, uint32_t(5)); }), col_56700}; invoke(t114399, NM(116), SITE(74864), t114400, uint32_t(2)); }); });
return undefined;
}
// nose 15461
Value w8373(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56888 = c[0]; 
(void)({ const Value t115574 = P15_56888; ({ const Value t115575[] = {({ const Value t115576[] = {({ const Value t115577[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t115577, uint32_t(5)); })}; call(G.shell_450, undefined, t115576, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t115574, NM(116), SITE(75316), t115575, uint32_t(3)); }); });
(void)({ const Value t115578 = P15_56888; ({ const Value t115579[] = {TX(7213), Value(3.6), TX(152), Value(1.0)}; invoke(t115578, NM(128), SITE(75317), t115579, uint32_t(4)); }); });
(void)({ const Value t115580[] = {P15_56888, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t115580, uint32_t(3)); });
Value f3_56889 = ({ const Value t115581[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t115581, uint32_t(6)); });
(void)({ const Value t115582 = P15_56888; ({ const Value t115583[] = {f3_56889, TX(120)}; invoke(t115582, NM(116), SITE(75318), t115583, uint32_t(2)); }); });
(void)({ const Value t115584 = P15_56888; ({ const Value t115585[] = {f3_56889, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t115584, NM(127), SITE(75319), t115585, uint32_t(4)); }); });
(void)({ const Value t115586 = P15_56888; ({ const Value t115587[] = {f3_56889, Value(0.6), TX(123), Value(0.7)}; invoke(t115586, NM(117), SITE(75320), t115587, uint32_t(4)); }); });
(void)({ const Value t115588 = P15_56888; ({ const Value t115589[] = {({ const Value t115590[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t115590, uint32_t(4)); }), TX(70)}; invoke(t115588, NM(116), SITE(75321), t115589, uint32_t(2)); }); });
(void)({ const Value t115591 = P15_56888; ({ const Value t115592[] = {TX(117), ({ const Value t115593[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t115593, uint32_t(5)); })}; invoke(t115591, NM(133), SITE(75322), t115592, uint32_t(2)); }); });
(void)({ const Value t115594 = P15_56888; ({ const Value t115595[] = {TX(143), ({ const Value t115596[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t115596, uint32_t(4)); })}; invoke(t115594, NM(133), SITE(75323), t115595, uint32_t(2)); }); });
(void)({ const Value t115597 = P15_56888; ({ const Value t115598[] = {TX(7214), Value(3.0), TX(119), Value(1.0)}; invoke(t115597, NM(117), SITE(75324), t115598, uint32_t(4)); }); });
if (!truthy(get(get(P15_56888, NM(171), SITE(75325)), NM(172), SITE(75326)))) {
{
(void)({ const Value t115599 = P15_56888; ({ const Value t115600[] = {TX(7215), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t115599, NM(128), SITE(75327), t115600, uint32_t(4)); }); });
(void)({ const Value t115601 = P15_56888; ({ const Value t115602[] = {({ const Value t115603[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t115603, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t115601, NM(129), SITE(75328), t115602, uint32_t(2)); }); });
}
}
return undefined;
}
// lid 15749
Value w8399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56944 = c[0]; 
(void)({ const Value t115840 = P15_56944; ({ const Value t115841[] = {({ const Value t115842[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t115842, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115840, NM(116), SITE(75393), t115841, uint32_t(3)); }); });
return undefined;
}
// bonnet 17815
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57414 = c[0]; 
Value T6_57415 = ({ const Value t119636[] = {TX(7933)}; call(G.s_576, undefined, t119636, uint32_t(1)); }); Value G22_57416 = ({ const Value t119637[] = {TX(7934)}; call(G.s_576, undefined, t119637, uint32_t(1)); });
for (Walk t119638(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t119638.next();) { const Value t119639 = listOf(t119638.now()); Value a2_57418 = element(t119639, 0.0); Value b_57419 = element(t119639, 1.0); Value c2_57420 = element(t119639, 2.0); Value d_57421 = element(t119639, 3.0); Value w_57422 = element(t119639, 4.0);
{
(void)({ const Value t119640 = P15_57414; ({ const Value t119641[] = {glue({TX(89), a2_57418, TX(1), b_57419, TX(69), c2_57420, TX(1), d_57421}), w_57422, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t119640, NM(128), SITE(76683), t119641, uint32_t(4)); }); });
(void)({ const Value t119642 = P15_57414; ({ const Value t119643[] = {glue({TX(89), a2_57418, TX(1), add(b_57419, Value((num(w_57422) * 0.25))), TX(69), c2_57420, TX(1), add(d_57421, Value((num(w_57422) * 0.25)))}), Value((num(w_57422) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t119642, NM(128), SITE(76684), t119643, uint32_t(4)); }); });
}
}
(void)({ const Value t119644 = P15_57414; ({ const Value t119645[] = {G22_57416, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t119644, NM(129), SITE(76685), t119645, uint32_t(2)); }); });
(void)({ const Value t119646 = P15_57414; ({ const Value t119647[] = {T6_57415, TX(154)}; invoke(t119646, NM(129), SITE(76686), t119647, uint32_t(2)); }); });
(void)({ const Value t119648 = P15_57414; ({ const Value t119649[] = {T6_57415, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t119648, NM(135), SITE(76687), t119649, uint32_t(4)); }); });
for (Walk t119650(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t119650.next();) { Value x_57423 = t119650.now();
(void)({ const Value t119651 = P15_57414; ({ const Value t119652[] = {glue({TX(89), x_57423, TX(7935)}), Value(0.6), TX(70), Value(0.85)}; invoke(t119651, NM(128), SITE(76688), t119652, uint32_t(4)); }); });
}
(void)({ const Value t119653 = P15_57414; ({ const Value t119654[] = {({ const Value t119655[] = {TX(7936)}; call(G.s_576, undefined, t119655, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t119653, NM(128), SITE(76689), t119654, uint32_t(4)); }); });
Value N8_57417 = ({ const Value t119656[] = {TX(7937)}; call(G.m_577, undefined, t119656, uint32_t(1)); });
(void)({ const Value t119657 = P15_57414; ({ const Value t119658[] = {N8_57417}; invoke(t119657, NM(116), SITE(76690), t119658, uint32_t(1)); }); });
(void)({ const Value t119659 = P15_57414; ({ const Value t119660[] = {N8_57417, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.6), TX(113), Value(0.08)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119659, NM(127), SITE(76691), t119660, uint32_t(4)); }); });
(void)({ const Value t119661 = P15_57414; ({ const Value t119662[] = {N8_57417, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1971), Value(0.45)}), listed({Value(0.25), TX(1971), Value(0.04)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(0.75), TX(1971), Value(0.04)}), listed({Value(1.0), TX(1971), Value(0.45)})})}; invoke(t119661, NM(131), SITE(76692), t119662, uint32_t(4)); }); });
(void)({ const Value t119663 = P15_57414; ({ const Value t119664[] = {({ const Value t119665[] = {TX(7938)}; call(G.s_576, undefined, t119665, uint32_t(1)); }), Value(0.35), TX(123), Value(0.6)}; invoke(t119663, NM(117), SITE(76693), t119664, uint32_t(4)); }); });
(void)({ const Value t119666 = P15_57414; ({ const Value t119667[] = {TX(7939), Value(0.5), TX(70), Value(0.9)}; invoke(t119666, NM(117), SITE(76694), t119667, uint32_t(4)); }); });
return undefined;
}
// dash 17833
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57424 = c[0]; 
Value R6_57425 = ({ const Value t119668[] = {TX(7940)}; call(G.m_577, undefined, t119668, uint32_t(1)); });
(void)({ const Value t119669 = P15_57424; ({ const Value t119670[] = {({ const Value t119671[] = {TX(7941)}; call(G.s_576, undefined, t119671, uint32_t(1)); }), listed({Value(170.0), Value(186.0), Value(194.0)}), Value(0.2)}; invoke(t119669, NM(116), SITE(76695), t119670, uint32_t(3)); }); });
(void)({ const Value t119672 = P15_57424; ({ const Value t119673[] = {({ const Value t119674[] = {TX(7942)}; call(G.s_576, undefined, t119674, uint32_t(1)); }), Value(0.4), listed({Value(214.0), Value(224.0), Value(228.0)}), Value(0.6)}; invoke(t119672, NM(117), SITE(76696), t119673, uint32_t(4)); }); });
(void)({ const Value t119675 = P15_57424; ({ const Value t119676[] = {R6_57425}; invoke(t119675, NM(116), SITE(76697), t119676, uint32_t(1)); }); });
(void)({ const Value t119677 = P15_57424; ({ const Value t119678[] = {R6_57425, Value((-40.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t119677, NM(127), SITE(76698), t119678, uint32_t(4)); }); });
for (Walk t119679(listed({listed({Value((-21.0)), Value((-14.8))}), listed({Value((-8.0)), Value((-12.6))}), listed({Value(8.0), Value((-12.6))}), listed({Value(21.0), Value((-14.8))})})); t119679.next();) { const Value t119680 = listOf(t119679.now()); Value x_57427 = element(t119680, 0.0); Value y_57428 = element(t119680, 1.0);
(void)({ const Value t119681 = P15_57424; ({ const Value t119682[] = {({ const Value t119683[] = {x_57427, y_57428, Value(0.6)}; call(G.ring_579, undefined, t119683, uint32_t(3)); }), TX(152)}; invoke(t119681, NM(116), SITE(76699), t119682, uint32_t(2)); }); });
}
Value I2_57426 = ({ const Value t119684[] = {TX(7943)}; call(G.m_577, undefined, t119684, uint32_t(1)); });
(void)({ const Value t119685 = P15_57424; ({ const Value t119686[] = {I2_57426, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t119685, NM(116), SITE(76700), t119686, uint32_t(2)); }); });
(void)({ const Value t119687 = P15_57424; ({ const Value t119688[] = {I2_57426, Value(1.2), TX(70), Value(0.8)}; invoke(t119687, NM(117), SITE(76701), t119688, uint32_t(4)); }); });
(void)({ const Value t119689 = P15_57424; ({ const Value t119690[] = {I2_57426, Value((-50.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.4)})})}; invoke(t119689, NM(127), SITE(76702), t119690, uint32_t(4)); }); });
(void)({ const Value t119691 = P15_57424; ({ const Value t119692[] = {({ const Value t119693[] = {TX(7944)}; call(G.m_577, undefined, t119693, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t119691, NM(116), SITE(76703), t119692, uint32_t(2)); }); });
(void)({ const Value t119694 = P15_57424; ({ const Value t119695[] = {({ const Value t119696[] = {TX(7944)}; call(G.m_577, undefined, t119696, uint32_t(1)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t119694, NM(117), SITE(76704), t119695, uint32_t(4)); }); });
return undefined;
}
// lines 19775
Value w8567(const Call& c) { Globals& G = *now_; (void)c;     Value J4_57744 = c[0]; Value t121073 = c[1]; if (t121073.undef()) t121073 = Value(object()); Value o_57745 = t121073; 
double m3_57746 = (truthy(get(o_57745, NM(802), SITE(77239))) ? 3.0 : 5.0); Value L5_57747 = ({ const Value t121074 = f188(J4_57744, o_57745); ({ const Value t121075[] = {Value(function(w8568, "", 1, {Value(m3_57746), o_57745}, 2))}; invoke(t121074, NM(16), SITE(77240), t121075, uint32_t(1)); }); }); Value runs5_57748 = Value(array());
{ double i_57754 = 0.0;
for (; ({ double t121077 = i_57754; less(Value(t121077), lengthOf(L5_57747, SITE(77241)), 0); }); ) {
{
Value a2_57755 = element(L5_57747, i_57754);
double j_57756 = (i_57754 + 1.0);
while ((((((({ double t121078 = j_57756; less(Value(t121078), lengthOf(L5_57747, SITE(77242)), 0); }) && ({ Value t121079 = get(element(L5_57747, j_57756), NM(271), SITE(77243)); equal(t121079, get(a2_57755, NM(271), SITE(77244))); })) && ({ bool t121080 = !truthy(get(element(L5_57747, j_57756), NM(270), SITE(77245))); (t121080 == !truthy(get(a2_57755, NM(270), SITE(77246)))); })) && !equal(get(element(L5_57747, j_57756), NM(267), SITE(77247)), TX(201))) && !equal(get(a2_57755, NM(267), SITE(77248)), TX(201))) && !truthy(get(element(L5_57747, j_57756), NM(269), SITE(77249))))) {
(j_57756 = (j_57756 + 1.0));
}
Value run9_57757 = ({ const Value t121081 = L5_57747; ({ const Value t121082[] = {Value(i_57754), Value(j_57756)}; invoke(t121081, NM(74), SITE(77250), t121082, uint32_t(2)); }); }); Value on14_57758 = Value(array()); Value lit8_57759 = ({ const Value t121085 = ({ const Value t121083 = run9_57757; ({ const Value t121084[] = {Value(function(w8571, "", 1, {}, 2))}; invoke(t121083, NM(70), SITE(77251), t121084, uint32_t(1)); }); }); ({ const Value t121086[] = {Value(function(w8572, "", 1, {}, 2))}; invoke(t121085, NM(16), SITE(77252), t121086, uint32_t(1)); }); });
(void)(i_57754 = j_57756);
for (Walk t121087(run9_57757); t121087.next();) { Value q2_57762 = t121087.now();
{
Value e_57763 = element(on14_57758, (num(lengthOf(on14_57758, SITE(77253))) - 1.0));
if (truthy(({ const Value t121091 = ({ const Value t121089 = e_57763; !truthy(t121089) ? t121089 : Value(({ Value t121088 = get(e_57763, NM(267), SITE(77254)); equal(t121088, get(q2_57762, NM(267), SITE(77255))); })); }); !truthy(t121091) ? t121091 : Value(({ bool t121090 = !truthy(lengthOf(get(e_57763, NM(2879), SITE(77256)), SITE(77257))); (t121090 == !truthy(get(q2_57762, NM(295), SITE(77258)))); })); }))) {
{
(void)({ const Value t121092 = get(e_57763, NM(117), SITE(77259)); ({ const Value t121093[] = {get(q2_57762, NM(124), SITE(77260))}; invoke(t121092, NM(2), SITE(77261), t121093, uint32_t(1)); }); });
if (truthy(get(q2_57762, NM(295), SITE(77262)))) {
(void)({ const Value t121094 = get(e_57763, NM(2879), SITE(77263)); ({ const Value t121095[] = {get(q2_57762, NM(295), SITE(77264))}; invoke(t121094, NM(2), SITE(77265), t121095, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t121096 = on14_57758; ({ const Value t121097[] = {made(SHAPE(1441), {get(q2_57762, NM(267), SITE(77266)), listed({get(q2_57762, NM(124), SITE(77267))}), (truthy(get(q2_57762, NM(295), SITE(77269))) ? listed({get(q2_57762, NM(295), SITE(77268))}) : Value(array()))})}; invoke(t121096, NM(2), SITE(77270), t121097, uint32_t(1)); }); });
}
}
}
(void)({ const Value t121098 = runs5_57748; ({ const Value t121099[] = {made(SHAPE(1442), {run9_57757, construct(global(NM(679), SITE(77271)), nullptr, uint32_t(0)), ({ const Value t121100 = on14_57758; ({ const Value t121101[] = {Value(function(w8573, "", 1, {}, 2))}; invoke(t121100, NM(16), SITE(77272), t121101, uint32_t(1)); }); }), (truthy(lengthOf(lit8_57759, SITE(77273))) ? ({ const Value t121102[] = {lit8_57759}; call(G.over_645, undefined, t121102, uint32_t(1)); }) : null)})}; invoke(t121098, NM(2), SITE(77274), t121099, uint32_t(1)); }); });
}
} }
return made(SHAPE(1443), {runs5_57748, ({ const Value t121103[] = {({ const Value t121104 = L5_57747; ({ const Value t121105[] = {Value(function(w8574, "", 1, {}, 2))}; invoke(t121104, NM(16), SITE(77275), t121105, uint32_t(1)); }); })}; call(G.over_645, undefined, t121103, uint32_t(1)); })});
}
// tinted 23834
Value w8636(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_57961 = c[0]; Value c2_57962 = c[1]; 
(void)({ Value t121507 = G.dye_694; if (t121507.none()) { t121507 = ({ const Value t121508 = global(NM(5), SITE(77470)); ({ const Value t121509[] = {TX(19)}; invoke(t121508, NM(41), SITE(77471), t121509, uint32_t(1)); }); }); G.dye_694 = t121507; } t121507; });
(void)({ Value t121511 = G.dye_694; ({ const Value t121510 = get(pic4_57961, NM(29), SITE(77472)); set(t121511, NM(29), t121510, SITE(77473)); t121510; }); });
(void)({ Value t121513 = G.dye_694; ({ const Value t121512 = get(pic4_57961, NM(42), SITE(77474)); set(t121513, NM(42), t121512, SITE(77475)); t121512; }); });
Value x_57963 = ({ const Value t121514 = G.dye_694; ({ const Value t121515[] = {TX(20)}; invoke(t121514, NM(43), SITE(77476), t121515, uint32_t(1)); }); });
(void)({ const Value t121516 = x_57963; ({ const Value t121517[] = {pic4_57961, Value(0.0), Value(0.0)}; invoke(t121516, NM(47), SITE(77477), t121517, uint32_t(3)); }); });
(void)({ const Value t121518 = TX(8163); set(x_57963, NM(517), t121518, SITE(77478)); t121518; });
(void)({ const Value t121519 = c2_57962; set(x_57963, NM(27), t121519, SITE(77479)); t121519; });
(void)({ const Value t121520 = x_57963; ({ const Value t121521[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77480)), get(G.dye_694, NM(42), SITE(77481))}; invoke(t121520, NM(46), SITE(77482), t121521, uint32_t(4)); }); });
return G.dye_694;
}
// function 24037
Value w8678(const Call& c) { (void)c;   const Value h4_58039 = c.fn->held_()[0];  Value n3_58040 = c[0]; 
return ({ const Value t121748[] = {({ const Value t121749 = h4_58039; ({ const Value t121750[] = {n3_58040, add(n3_58040, Value(2.0))}; invoke(t121749, NM(74), SITE(77642), t121750, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77641)), undefined, t121748, uint32_t(2)); });
}
// function 24043
Value w8681(const Call& c) { Globals& G = *now_; (void)c;   const double n3_58049 = num(c.fn->held_()[0]);  Value q2_58051 = c[0]; 
return ({ Value t121772 = G.SUITS_723; element(t121772, Jmod(num(add(Value(n3_58049), q2_58051)), 5.0)); });
}
// box4 25437
Value w8704(const Call& c) { (void)c;     Value x_58119 = c[0]; Value y_58120 = c[1]; Value w_58121 = c[2]; Value h4_58122 = c[3]; Value t121865 = c[4]; if (t121865.undef()) t121865 = Value(0.0); Value q2_58123 = t121865; 
return (truthy(q2_58123) ? glue({TX(89), add(x_58119, q2_58123), TX(1), y_58120, TX(2725), Value((num(w_58121) - (2.0 * num(q2_58123)))), TX(6927), q2_58123, TX(1), q2_58123, TX(8175), q2_58123, TX(1), q2_58123, TX(2726), Value((num(h4_58122) - (2.0 * num(q2_58123)))), TX(6927), q2_58123, TX(1), q2_58123, TX(8175), Value((-num(q2_58123))), TX(1), q2_58123, TX(2725), Value(((2.0 * num(q2_58123)) - num(w_58121))), TX(6927), q2_58123, TX(1), q2_58123, TX(8175), Value((-num(q2_58123))), TX(1), Value((-num(q2_58123))), TX(2726), Value(((2.0 * num(q2_58123)) - num(h4_58122))), TX(6927), q2_58123, TX(1), q2_58123, TX(8175), q2_58123, TX(1), Value((-num(q2_58123))), TX(91)}) : glue({TX(89), x_58119, TX(1), y_58120, TX(2725), w_58121, TX(2726), h4_58122, TX(2725), Value((-num(w_58121))), TX(91)}));
}
// function 25464
Value w8713(const Call& c) { (void)c;   const Value b_58165 = c.fn->held_()[0]; const double t_58166 = num(c.fn->held_()[1]);  Value q2_58167 = c[0]; Value i_58168 = c[1]; 
return add(q2_58167, Value(((num(element(b_58165, i_58168)) - num(q2_58167)) * t_58166)));
}
// front 26378
Value w8746(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58361 = c[0]; 
(void)({ const Value t123839 = P15_58361; ({ const Value t123840[] = {({ const Value t123841[] = {TX(8543)}; call(G.half_737, undefined, t123841, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t123839, NM(127), SITE(78326), t123840, uint32_t(4)); }); });
(void)({ const Value t123842 = P15_58361; ({ const Value t123843[] = {({ const Value t123844[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t123844, uint32_t(4)); }), TX(70)}; invoke(t123842, NM(116), SITE(78327), t123843, uint32_t(2)); }); });
(void)({ const Value t123845 = P15_58361; ({ const Value t123846[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t123845, NM(150), SITE(78328), t123846, uint32_t(3)); }); });
(void)({ const Value t123847[] = {P15_58361, ({ const Value t123848[] = {G.E58f_766}; call(G.half_737, undefined, t123848, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t123847, uint32_t(6)); });
(void)({ const Value t123849[] = {P15_58361, ({ const Value t123850[] = {TX(8544)}; call(G.half_737, undefined, t123850, uint32_t(1)); }), ({ const Value t123851[] = {TX(8545)}; call(G.half_737, undefined, t123851, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t123849, uint32_t(5)); });
(void)({ const Value t123852 = P15_58361; ({ const Value t123853[] = {({ const Value t123854[] = {TX(8546)}; call(G.run2_740, undefined, t123854, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123852, NM(117), SITE(78329), t123853, uint32_t(4)); }); });
(void)({ const Value t123855 = P15_58361; ({ const Value t123856[] = {({ const Value t123857[] = {TX(8547)}; call(G.run2_740, undefined, t123857, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t123855, NM(117), SITE(78330), t123856, uint32_t(4)); }); });
(void)({ const Value t123858 = P15_58361; ({ const Value t123859[] = {({ const Value t123860[] = {TX(8548)}; call(G.half_737, undefined, t123860, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t123858, NM(127), SITE(78331), t123859, uint32_t(4)); }); });
(void)({ const Value t123861 = P15_58361; ({ const Value t123862[] = {({ const Value t123863[] = {TX(8549)}; call(G.run2_740, undefined, t123863, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123861, NM(128), SITE(78332), t123862, uint32_t(4)); }); });
(void)({ const Value t123864 = P15_58361; ({ const Value t123865[] = {({ const Value t123866[] = {TX(8550)}; call(G.shut_739, undefined, t123866, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t123864, NM(135), SITE(78333), t123865, uint32_t(4)); }); });
(void)({ const Value t123867 = P15_58361; ({ const Value t123868[] = {({ const Value t123869[] = {TX(8551)}; call(G.arch_738, undefined, t123869, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t123867, NM(117), SITE(78334), t123868, uint32_t(4)); }); });
(void)({ const Value t123870 = P15_58361; ({ const Value t123871[] = {({ const Value t123872[] = {TX(8552)}; call(G.half_737, undefined, t123872, uint32_t(1)); }), TX(70)}; invoke(t123870, NM(116), SITE(78335), t123871, uint32_t(2)); }); });
for (Walk t123873(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t123873.next();) { Value y_58362 = t123873.now();
(void)({ const Value t123874 = P15_58361; ({ const Value t123875[] = {({ const Value t123876[] = {glue({TX(8481), y_58362, TX(7301), Value((36.0 + ((num(y_58362) - 56.0) * 0.2))), TX(1), y_58362, TX(7301), Value((36.2 + ((num(y_58362) - 56.0) * 0.2))), TX(1), add(y_58362, Value(1.7)), TX(8483), add(y_58362, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t123876, uint32_t(1)); }), y_58362, add(y_58362, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t123874, NM(127), SITE(78336), t123875, uint32_t(4)); }); });
}
(void)({ const Value t123877 = P15_58361; ({ const Value t123878[] = {({ const Value t123879[] = {TX(8553)}; call(G.shut_739, undefined, t123879, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t123877, NM(129), SITE(78337), t123878, uint32_t(3)); }); });
(void)({ const Value t123880 = P15_58361; ({ const Value t123881[] = {TX(117), ({ const Value t123882[] = {TX(8554)}; call(G.shut_739, undefined, t123882, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t123880, NM(133), SITE(78338), t123881, uint32_t(3)); }); });
(void)({ const Value t123883 = P15_58361; ({ const Value t123884[] = {({ const Value t123885[] = {TX(8554)}; call(G.shut_739, undefined, t123885, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123883, NM(135), SITE(78339), t123884, uint32_t(4)); }); });
for (Walk t123886(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t123886.next();) { Value x_58363 = t123886.now();
(void)({ const Value t123887 = P15_58361; ({ const Value t123888[] = {glue({TX(89), x_58363, TX(8555)}), Value(0.25), TX(119), Value(0.45)}; invoke(t123887, NM(128), SITE(78340), t123888, uint32_t(4)); }); });
}
(void)({ const Value t123889 = P15_58361; ({ const Value t123890[] = {({ const Value t123891[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t123891, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t123889, NM(128), SITE(78341), t123890, uint32_t(4)); }); });
(void)({ const Value t123892 = P15_58361; ({ const Value t123893[] = {TX(143), ({ const Value t123894[] = {TX(8556)}; call(G.shut_739, undefined, t123894, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t123892, NM(133), SITE(78342), t123893, uint32_t(3)); }); });
(void)({ const Value t123895 = P15_58361; ({ const Value t123896[] = {({ const Value t123897[] = {TX(8557)}; call(G.shut_739, undefined, t123897, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123895, NM(129), SITE(78343), t123896, uint32_t(2)); }); });
(void)({ const Value t123898 = P15_58361; ({ const Value t123899[] = {({ const Value t123900[] = {TX(8558)}; call(G.half_737, undefined, t123900, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123898, NM(127), SITE(78344), t123899, uint32_t(4)); }); });
(void)({ const Value t123901 = P15_58361; ({ const Value t123902[] = {({ const Value t123903[] = {TX(8559)}; call(G.arch_738, undefined, t123903, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123901, NM(117), SITE(78345), t123902, uint32_t(4)); }); });
(void)({ const Value t123904 = P15_58361; ({ const Value t123905[] = {({ const Value t123906[] = {TX(8560)}; call(G.arch_738, undefined, t123906, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123904, NM(117), SITE(78346), t123905, uint32_t(4)); }); });
(void)({ const Value t123907 = P15_58361; ({ const Value t123908[] = {({ const Value t123909[] = {TX(8561)}; call(G.half_737, undefined, t123909, uint32_t(1)); }), TX(70)}; invoke(t123907, NM(116), SITE(78347), t123908, uint32_t(2)); }); });
for (Walk t123910(listed({Value(37.0), Value(39.6)})); t123910.next();) { Value y_58364 = t123910.now();
(void)({ const Value t123911 = P15_58361; ({ const Value t123912[] = {glue({TX(8562), y_58364, TX(8563)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t123911, NM(117), SITE(78348), t123912, uint32_t(4)); }); });
}
(void)({ const Value t123913 = P15_58361; ({ const Value t123914[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t123913, NM(136), SITE(78349), t123914, uint32_t(4)); }); });
(void)({ const Value t123915 = P15_58361; ({ const Value t123916[] = {({ const Value t123917[] = {TX(8564)}; call(G.half_737, undefined, t123917, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t123915, NM(127), SITE(78350), t123916, uint32_t(4)); }); });
(void)({ const Value t123918 = P15_58361; ({ const Value t123919[] = {({ const Value t123920[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t123920, uint32_t(5)); }), TX(70)}; invoke(t123918, NM(129), SITE(78351), t123919, uint32_t(2)); }); });
(void)({ const Value t123921 = P15_58361; ({ const Value t123922[] = {({ const Value t123923[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t123923, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t123921, NM(129), SITE(78352), t123922, uint32_t(2)); }); });
(void)({ const Value t123924 = P15_58361; ({ const Value t123925[] = {({ const Value t123926[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t123926, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t123924, NM(135), SITE(78353), t123925, uint32_t(4)); }); });
for (Walk t123927(listed({Value(52.0), Value(56.0), Value(60.0)})); t123927.next();) { Value x_58365 = t123927.now();
(void)({ const Value t123928 = P15_58361; ({ const Value t123929[] = {glue({TX(89), x_58365, TX(8565)}), Value(0.25), TX(119), Value(0.5)}; invoke(t123928, NM(128), SITE(78354), t123929, uint32_t(4)); }); });
}
(void)({ const Value t123930 = P15_58361; ({ const Value t123931[] = {({ const Value t123932[] = {TX(8566)}; call(G.run2_740, undefined, t123932, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123930, NM(128), SITE(78355), t123931, uint32_t(4)); }); });
return undefined;
}
// function 27543
Value w8811(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58634 = c.fn->held_()[0];  Value tube8_58635 = c[0]; Value wheel6_58636 = c[1]; Value x02_58637 = c[2]; Value pic4_58638 = c[3]; Value trim_58639 = c[4]; 
for (Walk t125973(({ const Value t125974[] = {i_58634}; call(G.bodies_799, undefined, t125974, uint32_t(1)); })); t125973.next();) { Value q2_58640 = t125973.now();
{
if (truthy(get(q2_58640, NM(133), SITE(79078)))) {
{
const Value t125975 = listOf(get(q2_58640, NM(133), SITE(79079))); Value a2_58643 = element(t125975, 0.0); Value b_58644 = element(t125975, 1.0); const Value t125976 = listOf(get(q2_58640, NM(81), SITE(79080))); Value y_58645 = element(t125976, 0.0); Value z_58646 = element(t125976, 1.0); Value r4_58647 = get(q2_58640, NM(61), SITE(79081));
for (Walk t125977((truthy(z_58646) ? listed({Value(1.0), Value((-1.0))}) : listed({Value(1.0)}))); t125977.next();) { Value m3_58648 = t125977.now();
{
double Z7_58649 = (num(z_58646) * num(m3_58648));
(void)({ const Value t125978[] = {listed({listed({a2_58643, y_58645, Value(Z7_58649), Value((num(r4_58647) * 0.55)), Value((num(r4_58647) * 0.55))}), listed({add(a2_58643, Value(((num(b_58644) - num(a2_58643)) * 0.3))), y_58645, Value(Z7_58649), Value((num(r4_58647) * 0.88)), Value((num(r4_58647) * 0.88))}), listed({b_58644, y_58645, Value(Z7_58649), r4_58647, r4_58647})}), get(q2_58640, NM(186), SITE(79082)), Value(12.0), Value(1.0), Value(0.02)}; call(tube8_58635, undefined, t125978, uint32_t(5)); });
(void)({ const Value t125979[] = {({ const Value t125980 = global(NM(122), SITE(79083)); ({ const Value t125981[] = {made(SHAPE(6), {Value(12.0)}), Value(function(w8812, "", 2, {b_58644, y_58645, r4_58647, Value(Z7_58649)}, 2))}; invoke(t125980, NM(123), SITE(79084), t125981, uint32_t(2)); }); }), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; call(pic4_58638, undefined, t125979, uint32_t(3)); });
}
}
continue;
}
}
Value c2_58642 = (equal(get(q2_58640, NM(186), SITE(79086)), TX(165)) ? trim_58639 : get(q2_58640, NM(186), SITE(79085)));
if (truthy(get(q2_58640, NM(844), SITE(79087)))) {
{
(void)({ const Value t125982[] = {({ Arr* t125983 = array(2); spread(t125983, ({ const Value t125987 = ({ const Value t125986 = ({ const Value t125984 = get(q2_58640, NM(117), SITE(79088)); ({ const Value t125985[] = {Value((truthy(element(element(get(q2_58640, NM(117), SITE(79089)), 0.0), 2.0)) ? 0.0 : 1.0))}; invoke(t125984, NM(74), SITE(79090), t125985, uint32_t(1)); }); }); invoke(t125986, NM(59), SITE(79091), nullptr, uint32_t(0)); }); ({ const Value t125988[] = {Value(function(w8814, "", 1, {q2_58640}, 2))}; invoke(t125987, NM(16), SITE(79092), t125988, uint32_t(1)); }); })); spread(t125983, ({ const Value t125989 = get(q2_58640, NM(117), SITE(79093)); ({ const Value t125990[] = {Value(function(w8815, "", 1, {q2_58640}, 2))}; invoke(t125989, NM(16), SITE(79094), t125990, uint32_t(1)); }); })); Value{t125983}; }), c2_58642, Value(6.0)}; call(tube8_58635, undefined, t125982, uint32_t(3)); });
continue;
}
}
for (Walk t125991(listed({Value(1.0), Value((-1.0))})); t125991.next();) { Value m3_58656 = t125991.now();
if (truthy(get(q2_58640, NM(228), SITE(79095)))) {
{
const Value t125992 = listOf(get(q2_58640, NM(228), SITE(79096))); Value x_58657 = element(t125992, 0.0); Value y_58658 = element(t125992, 1.0); Value z_58659 = element(t125992, 2.0); const Value t125993 = listOf(get(q2_58640, NM(61), SITE(79097))); Value w_58660 = element(t125993, 0.0); Value h4_58661 = element(t125993, 1.0);
(void)({ const Value t125994[] = {listed({listed({add(x_58657, Value(2.6)), y_58658, Value((num(z_58659) * num(m3_58656))), Value((num(h4_58661) * 0.6)), Value((num(w_58660) * 0.6))}), listed({x_58657, y_58658, Value((num(z_58659) * num(m3_58656))), h4_58661, w_58660})}), get(q2_58640, NM(186), SITE(79098)), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58635, undefined, t125994, uint32_t(5)); });
(void)({ const Value t125995[] = {listed({listed({Value((num(x_58657) - 0.1)), y_58658, Value((num(z_58659) * num(m3_58656))), Value((num(h4_58661) * 0.86)), Value((num(w_58660) * 0.88))}), listed({Value((num(x_58657) - 0.5)), y_58658, Value((num(z_58659) * num(m3_58656))), Value((num(h4_58661) * 0.84)), Value((num(w_58660) * 0.86))})}), TX(8891), Value(10.0), Value(1.0), Value(0.05)}; call(tube8_58635, undefined, t125995, uint32_t(5)); });
}
} else {
(void)({ const Value t125996[] = {({ const Value t125997 = get(q2_58640, NM(117), SITE(79099)); ({ const Value t125998[] = {Value(function(w8816, "", 1, {m3_58656, q2_58640}, 2))}; invoke(t125997, NM(16), SITE(79100), t125998, uint32_t(1)); }); }), c2_58642, Value(6.0)}; call(tube8_58635, undefined, t125996, uint32_t(3)); });
}
}
}
}
return undefined;
}
// front 33250
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60090 = c[0]; 
(void)({ const Value t134995 = P15_60090; ({ const Value t134996[] = {({ const Value t134997[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t134997, uint32_t(4)); }), TX(70)}; invoke(t134995, NM(116), SITE(82597), t134996, uint32_t(2)); }); });
(void)({ const Value t134998 = P15_60090; ({ const Value t134999[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t134998, NM(150), SITE(82598), t134999, uint32_t(3)); }); });
(void)({ const Value t135000[] = {P15_60090, ({ const Value t135001[] = {G.E45f_895}; call(G.half_737, undefined, t135001, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint_744, undefined, t135000, uint32_t(6)); });
Value T6_60091 = ({ const Value t135002[] = {TX(10691)}; call(G.half_737, undefined, t135002, uint32_t(1)); });
(void)({ const Value t135003 = P15_60090; ({ const Value t135004[] = {T6_60091, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t135003, NM(116), SITE(82599), t135004, uint32_t(2)); }); });
(void)({ const Value t135005 = P15_60090; ({ const Value t135006[] = {T6_60091, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t135005, NM(127), SITE(82600), t135006, uint32_t(4)); }); });
(void)({ const Value t135007[] = {P15_60090, ({ const Value t135008[] = {TX(10692)}; call(G.half_737, undefined, t135008, uint32_t(1)); }), ({ const Value t135009[] = {TX(10693)}; call(G.half_737, undefined, t135009, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane2_746, undefined, t135007, uint32_t(5)); });
(void)({ const Value t135010 = P15_60090; ({ const Value t135011[] = {({ const Value t135012[] = {TX(10694)}; call(G.run2_740, undefined, t135012, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135010, NM(117), SITE(82601), t135011, uint32_t(4)); }); });
(void)({ const Value t135013 = P15_60090; ({ const Value t135014[] = {({ const Value t135015[] = {TX(10695)}; call(G.half_737, undefined, t135015, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(113), Value(0.34)}), listed({Value(0.5), TX(113), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.06)})})}; invoke(t135013, NM(127), SITE(82602), t135014, uint32_t(4)); }); });
(void)({ const Value t135016 = P15_60090; ({ const Value t135017[] = {({ const Value t135018[] = {TX(10696)}; call(G.run2_740, undefined, t135018, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135016, NM(117), SITE(82603), t135017, uint32_t(4)); }); });
Value O2_60092 = ({ const Value t135019[] = {TX(10697)}; call(G.shut_739, undefined, t135019, uint32_t(1)); });
(void)({ const Value t135020 = P15_60090; ({ const Value t135021[] = {O2_60092, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t135020, NM(129), SITE(82604), t135021, uint32_t(2)); }); });
for (Walk t135022(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t135022.next();) { Value y_60096 = t135022.now();
(void)({ const Value t135023 = P15_60090; ({ const Value t135024[] = {glue({TX(7076), y_60096, TX(7337), Value(Jround((40.0 + ((num(y_60096) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t135023, NM(128), SITE(82605), t135024, uint32_t(4)); }); });
}
(void)({ const Value t135025 = P15_60090; ({ const Value t135026[] = {O2_60092, Value(0.5), TX(123), Value(0.8)}; invoke(t135025, NM(128), SITE(82606), t135026, uint32_t(4)); }); });
(void)({ const Value t135027 = P15_60090; ({ const Value t135028[] = {({ const Value t135029[] = {TX(10698)}; call(G.shut_739, undefined, t135029, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t135027, NM(135), SITE(82607), t135028, uint32_t(4)); }); });
Value L5_60093 = ({ const Value t135030[] = {TX(10699)}; call(G.shut_739, undefined, t135030, uint32_t(1)); });
(void)({ const Value t135031 = P15_60090; ({ const Value t135032[] = {L5_60093, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t135031, NM(129), SITE(82608), t135032, uint32_t(2)); }); });
(void)({ const Value t135033 = P15_60090; ({ const Value t135034[] = {({ const Value t135035[] = {TX(10700)}; call(G.shut_739, undefined, t135035, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t135033, NM(135), SITE(82609), t135034, uint32_t(4)); }); });
(void)({ const Value t135036 = P15_60090; ({ const Value t135037[] = {({ const Value t135038[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov4_741, undefined, t135038, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135036, NM(129), SITE(82610), t135037, uint32_t(2)); }); });
(void)({ const Value t135039 = P15_60090; ({ const Value t135040[] = {TX(117), ({ const Value t135041[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov4_741, undefined, t135041, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t135039, NM(133), SITE(82611), t135040, uint32_t(3)); }); });
(void)({ const Value t135042 = P15_60090; ({ const Value t135043[] = {({ const Value t135044[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov4_741, undefined, t135044, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135042, NM(128), SITE(82612), t135043, uint32_t(4)); }); });
(void)({ const Value t135045 = P15_60090; ({ const Value t135046[] = {({ const Value t135047[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov4_741, undefined, t135047, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t135045, NM(129), SITE(82613), t135046, uint32_t(2)); }); });
(void)({ const Value t135048 = P15_60090; ({ const Value t135049[] = {TX(364), ({ const Value t135050[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov4_741, undefined, t135050, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t135048, NM(133), SITE(82614), t135049, uint32_t(3)); }); });
(void)({ const Value t135051 = P15_60090; ({ const Value t135052[] = {({ const Value t135053[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov4_741, undefined, t135053, uint32_t(3)); }), Value(0.5), TX(116), Value(0.9)}; invoke(t135051, NM(128), SITE(82615), t135052, uint32_t(4)); }); });
(void)({ const Value t135054 = P15_60090; ({ const Value t135055[] = {TX(143), ({ const Value t135056[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t135056, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t135054, NM(133), SITE(82616), t135055, uint32_t(3)); }); });
(void)({ const Value t135057 = P15_60090; ({ const Value t135058[] = {L5_60093, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t135057, NM(135), SITE(82617), t135058, uint32_t(4)); }); });
(void)({ const Value t135059 = P15_60090; ({ const Value t135060[] = {L5_60093, Value(0.55), TX(123), Value(0.8)}; invoke(t135059, NM(128), SITE(82618), t135060, uint32_t(4)); }); });
Value e_60094 = ({ const Value t135061[] = {TX(10701)}; call(G.shut_739, undefined, t135061, uint32_t(1)); });
(void)({ const Value t135062 = P15_60090; ({ const Value t135063[] = {e_60094, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t135062, NM(129), SITE(82619), t135063, uint32_t(2)); }); });
(void)({ const Value t135064 = P15_60090; ({ const Value t135065[] = {TX(7016), ({ const Value t135066[] = {TX(10702)}; call(G.shut_739, undefined, t135066, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t135064, NM(133), SITE(82620), t135065, uint32_t(3)); }); });
(void)({ const Value t135067 = P15_60090; ({ const Value t135068[] = {e_60094, Value(0.4), TX(123), Value(0.7)}; invoke(t135067, NM(128), SITE(82621), t135068, uint32_t(4)); }); });
(void)({ const Value t135069 = P15_60090; ({ const Value t135070[] = {({ const Value t135071[] = {TX(10703)}; call(G.shut_739, undefined, t135071, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t135069, NM(129), SITE(82622), t135070, uint32_t(2)); }); });
for (Walk t135072(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t135072.next();) { Value x_60097 = t135072.now();
(void)({ const Value t135073 = P15_60090; ({ const Value t135074[] = {glue({TX(89), x_60097, TX(10704)}), Value(0.7), TX(120), Value(0.9)}; invoke(t135073, NM(128), SITE(82623), t135074, uint32_t(4)); }); });
}
for (Walk t135075(listed({Value(33.0), Value(37.4)})); t135075.next();) { Value y_60098 = t135075.now();
(void)({ const Value t135076 = P15_60090; ({ const Value t135077[] = {glue({TX(10705), y_60098, TX(10706)}), Value(0.6), TX(120), Value(0.8)}; invoke(t135076, NM(128), SITE(82624), t135077, uint32_t(4)); }); });
}
Value G22_60095 = ({ const Value t135078[] = {TX(10707)}; call(G.half_737, undefined, t135078, uint32_t(1)); });
(void)({ const Value t135079 = P15_60090; ({ const Value t135080[] = {G22_60095, TX(70)}; invoke(t135079, NM(116), SITE(82625), t135080, uint32_t(2)); }); });
for (Walk t135081(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t135081.next();) { Value x_60099 = t135081.now();
{
(void)({ const Value t135082 = P15_60090; ({ const Value t135083[] = {glue({TX(89), x_60099, TX(10708)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135082, NM(117), SITE(82626), t135083, uint32_t(4)); }); });
if (truthy(x_60099)) {
(void)({ const Value t135084 = P15_60090; ({ const Value t135085[] = {glue({TX(89), Value((-num(x_60099))), TX(10708)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135084, NM(117), SITE(82627), t135085, uint32_t(4)); }); });
}
}
}
for (Walk t135086(listed({Value(27.4), Value(31.8), Value(36.2)})); t135086.next();) { Value y_60100 = t135086.now();
(void)({ const Value t135087 = P15_60090; ({ const Value t135088[] = {glue({TX(9632), y_60100, TX(10709)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t135087, NM(117), SITE(82628), t135088, uint32_t(4)); }); });
}
(void)({ const Value t135089 = P15_60090; ({ const Value t135090[] = {({ const Value t135091[] = {TX(10707)}; call(G.half_737, undefined, t135091, uint32_t(1)); }), Value(0.6), TX(123), Value(0.8)}; invoke(t135089, NM(117), SITE(82629), t135090, uint32_t(4)); }); });
(void)({ const Value t135092 = P15_60090; ({ const Value t135093[] = {({ const Value t135094[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov4_741, undefined, t135094, uint32_t(3)); }), TX(70)}; invoke(t135092, NM(129), SITE(82630), t135093, uint32_t(2)); }); });
(void)({ const Value t135095 = P15_60090; ({ const Value t135096[] = {({ const Value t135097[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135097, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135095, NM(129), SITE(82631), t135096, uint32_t(2)); }); });
(void)({ const Value t135098 = P15_60090; ({ const Value t135099[] = {({ const Value t135100[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov4_741, undefined, t135100, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135098, NM(135), SITE(82632), t135099, uint32_t(4)); }); });
(void)({ const Value t135101 = P15_60090; ({ const Value t135102[] = {({ const Value t135103[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov4_741, undefined, t135103, uint32_t(3)); }), Value(0.4), TX(116), Value(0.7)}; invoke(t135101, NM(128), SITE(82633), t135102, uint32_t(4)); }); });
(void)({ const Value t135104 = P15_60090; ({ const Value t135105[] = {({ const Value t135106[] = {TX(10710)}; call(G.half_737, undefined, t135106, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.16)})})}; invoke(t135104, NM(127), SITE(82634), t135105, uint32_t(4)); }); });
(void)({ const Value t135107 = P15_60090; ({ const Value t135108[] = {({ const Value t135109[] = {TX(10711)}; call(G.arch_738, undefined, t135109, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135107, NM(117), SITE(82635), t135108, uint32_t(4)); }); });
(void)({ const Value t135110 = P15_60090; ({ const Value t135111[] = {({ const Value t135112[] = {TX(10712)}; call(G.half_737, undefined, t135112, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135110, NM(116), SITE(82636), t135111, uint32_t(3)); }); });
(void)({ const Value t135113 = P15_60090; ({ const Value t135114[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t135113, NM(136), SITE(82637), t135114, uint32_t(4)); }); });
(void)({ const Value t135115 = P15_60090; ({ const Value t135116[] = {({ const Value t135117[] = {TX(10713)}; call(G.run2_740, undefined, t135117, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135115, NM(128), SITE(82638), t135116, uint32_t(4)); }); });
return undefined;
}
// draw 35224
Value w9150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60674 = c[0]; Value L5_60675 = c[1]; Value X_60676 = c[2]; 
const Value t138802 = listOf(({ const Value t138801[] = {P15_60674, L5_60675, X_60676, made(SHAPE(1485), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain_938, undefined, t138801, uint32_t(4)); })); Value x_60677 = element(t138802, 0.0); Value y_60678 = element(t138802, 1.0);
(void)({ const Value t138803[] = {P15_60674, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1486), {Value(44.0), Value(4.0)})}; call(G.swell_923, undefined, t138803, uint32_t(8)); });
if (!truthy(get(get(P15_60674, NM(171), SITE(83893)), NM(655), SITE(83894)))) {
(void)({ const Value t138804 = P15_60674; ({ const Value t138805[] = {({ const Value t138806[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box6_932, undefined, t138806, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.8), TX(70), Value(0.16)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t138804, NM(127), SITE(83895), t138805, uint32_t(4)); }); });
}
(void)({ x_60677; undefined; });
(void)({ y_60678; undefined; });
return undefined;
}
// draw 35413
Value w9173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60801 = c[0]; Value L5_60802 = c[1]; Value X_60803 = c[2]; 
const Value t139103 = listOf(({ const Value t139102[] = {P15_60801, L5_60802, X_60803, made(SHAPE(1477), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap_926, undefined, t139102, uint32_t(4)); })); Value x_60804 = element(t139103, 0.0); Value y_60805 = element(t139103, 1.0);
(void)({ const Value t139104[] = {P15_60801, ({ const Value t139105[] = {Value((num(x_60804) * 0.72)), Value(0.0), Value((num(x_60804) * 0.4)), Value((num(y_60805) - 2.0))}; call(G.between_937, undefined, t139105, uint32_t(4)); }), Value(0.0), y_60805, Value(0.1)}; call(G.raise_929, undefined, t139104, uint32_t(5)); });
(void)({ const Value t139106[] = {P15_60801, ({ const Value t139107[] = {Value((num(x_60804) * 0.72)), Value(0.0), Value((num(x_60804) * 0.4)), Value((num(y_60805) - 2.0))}; call(G.two3_935, undefined, t139107, uint32_t(4)); }), Value(0.42)}; call(G.fold_928, undefined, t139106, uint32_t(3)); });
(void)({ const Value t139108 = P15_60801; ({ const Value t139109[] = {({ const Value t139110[] = {Value(((-num(x_60804)) * 0.74)), Value(1.0), Value((num(x_60804) * 0.74)), Value(4.4), Value(1.0)}; call(G.box6_932, undefined, t139110, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139108, NM(116), SITE(83933), t139109, uint32_t(3)); }); });
return undefined;
}
// draw 35525
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60886 = c[0]; Value L5_60887 = c[1]; Value X_60888 = c[2]; 
Value q2_60889 = ({ const Value t139322[] = {Value((num(L5_60887) * 0.5))}; call(X_60888, undefined, t139322, uint32_t(1)); });
(void)({ const Value t139323 = P15_60886; ({ const Value t139324[] = {({ const Value t139325[] = {Value(((-num(q2_60889)) * 0.05)), Value((num(L5_60887) * 0.36)), Value((num(q2_60889) * 0.05)), Value((num(L5_60887) * 0.56)), Value(3.0)}; call(G.box6_932, undefined, t139325, uint32_t(5)); }), Value((num(L5_60887) * 0.34)), Value((num(L5_60887) * 0.56)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t139323, NM(127), SITE(83960), t139324, uint32_t(4)); }); });
(void)({ const Value t139326 = P15_60886; ({ const Value t139327[] = {glue({TX(89), ({ const Value t139328[] = {Value(((-num(q2_60889)) * 0.5))}; call(G.N3_922, undefined, t139328, uint32_t(1)); }), TX(1), ({ const Value t139329[] = {Value((num(L5_60887) * 0.3))}; call(G.N3_922, undefined, t139329, uint32_t(1)); }), TX(69), ({ const Value t139330[] = {Value((num(q2_60889) * 0.5))}; call(G.N3_922, undefined, t139330, uint32_t(1)); }), TX(1), ({ const Value t139331[] = {Value((num(L5_60887) * 0.3))}; call(G.N3_922, undefined, t139331, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t139326, NM(117), SITE(83961), t139327, uint32_t(4)); }); });
for (Walk t139332(listed({Value((-1.0)), Value(1.0)})); t139332.next();) { Value s2_60890 = t139332.now();
{
(void)({ const Value t139333 = P15_60886; ({ const Value t139334[] = {({ const Value t139335[] = {Value((less(s2_60890, Value(0.0), 1) ? (num(q2_60889) * 0.6) : ((-num(q2_60889)) * 0.98))), Value(0.0), Value((less(s2_60890, Value(0.0), 1) ? (num(q2_60889) * 0.98) : ((-num(q2_60889)) * 0.6))), Value((num(L5_60887) * 0.84)), Value(9.0)}; call(G.box6_932, undefined, t139335, uint32_t(5)); }), Value(0.0), Value((num(L5_60887) * 0.84)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.5), TX(92), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.04)})})}; invoke(t139333, NM(127), SITE(83962), t139334, uint32_t(4)); }); });
(void)({ const Value t139336 = P15_60886; ({ const Value t139337[] = {glue({TX(89), ({ const Value t139338[] = {Value(((num(s2_60890) * num(q2_60889)) * 0.56))}; call(G.N3_922, undefined, t139338, uint32_t(1)); }), TX(1), ({ const Value t139339[] = {Value((num(L5_60887) * 0.06))}; call(G.N3_922, undefined, t139339, uint32_t(1)); }), TX(90), ({ const Value t139340[] = {Value(((num(s2_60890) * num(q2_60889)) * 0.52))}; call(G.N3_922, undefined, t139340, uint32_t(1)); }), TX(1), ({ const Value t139341[] = {Value((num(L5_60887) * 0.5))}; call(G.N3_922, undefined, t139341, uint32_t(1)); }), TX(67), ({ const Value t139342[] = {Value(((num(s2_60890) * num(q2_60889)) * 0.44))}; call(G.N3_922, undefined, t139342, uint32_t(1)); }), TX(1), ({ const Value t139343[] = {Value((num(L5_60887) * 0.86))}; call(G.N3_922, undefined, t139343, uint32_t(1)); })}), Value(3.4), TX(70), Value(0.12)}; invoke(t139336, NM(117), SITE(83963), t139337, uint32_t(4)); }); });
}
}
return undefined;
}
// sail 35779
Value w9248(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61149 = c[0]; Value b_61150 = c[1]; Value t139791 = c[2]; if (t139791.undef()) t139791 = TX(119); Value col_61151 = t139791; 
const Value t139793 = listOf(({ const Value t139792 = get(get(self, NM(806), SITE(84144)), NM(62), SITE(84145)); truthy(t139792) ? t139792 : listed({Value(9.0)}); })); Value wf_61152 = element(t139793, 0.0); double u_61153 = (num(add(element(get(get(self, NM(806), SITE(84146)), NM(191), SITE(84147)), 0.0), wf_61152)) - 0.5); Value fr_61154 = (truthy(get(get(self, NM(806), SITE(84150)), NM(386), SITE(84151))) ? element(get(get(self, NM(806), SITE(84148)), NM(386), SITE(84149)), 0.0) : Value(0.0)); double t_61155 = (num(b_61150) / ({ Value t139794 = element(get(get(self, NM(806), SITE(84152)), NM(13), SITE(84153)), 1.0); (num(t139794) - num(element(get(get(self, NM(806), SITE(84154)), NM(191), SITE(84155)), 1.0))); })); Value e_61156 = ({ const Value t139795 = self; ({ const Value t139796[] = {Value(t_61155), Value(1.0)}; invoke(t139795, NM(1071), SITE(84156), t139796, uint32_t(2)); }); }); Value q2_61157 = listed({listed({Value((num(add(Value(u_61153), fr_61154)) - 4.0)), Value((num(({ const Value t139797 = self; ({ const Value t139798[] = {Value((num(add(Value(u_61153), fr_61154)) - 4.0))}; invoke(t139797, NM(13), SITE(84157), t139798, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_61153), fr_61154), a2_61149), Value((num(({ const Value t139799 = self; ({ const Value t139800[] = {add(add(Value(u_61153), fr_61154), a2_61149)}; invoke(t139799, NM(13), SITE(84158), t139800, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_61156, 0.0), fr_61154), Value(0.3)), element(e_61156, 1.0), Value(true)}), listed({Value((num(add(element(e_61156, 0.0), fr_61154)) - 4.0)), element(e_61156, 1.0), Value(true)})}); Value d_61158 = ({ const Value t139801 = self; ({ const Value t139802[] = {q2_61157}; invoke(t139801, NM(124), SITE(84159), t139802, uint32_t(1)); }); });
(void)({ const Value t139803 = get(self, NM(876), SITE(84160)); ({ const Value t139804[] = {d_61158, col_61151}; invoke(t139803, NM(116), SITE(84161), t139804, uint32_t(2)); }); });
(void)({ const Value t139805 = get(self, NM(876), SITE(84162)); ({ const Value t139806[] = {d_61158, Value((num(get(self, NM(103), SITE(84163))) * u_61153)), Value(({ Value t139807 = get(self, NM(103), SITE(84164)); (num(t139807) * num(add(Value(u_61153), a2_61149))); })), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t139805, NM(131), SITE(84165), t139806, uint32_t(4)); }); });
(void)({ const Value t139808 = get(self, NM(876), SITE(84166)); ({ const Value t139809[] = {d_61158, Value(0.35), TX(70), Value(0.8)}; invoke(t139808, NM(117), SITE(84167), t139809, uint32_t(4)); }); });
return undefined;
}
// door 36827
Value w9318(const Call& c) { (void)c;     Value D11_61409 = c[0]; 
Value I2_61410 = TX(11505);
(void)({ const Value t141137 = D11_61409; ({ const Value t141138[] = {I2_61410, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t141137, NM(116), SITE(84817), t141138, uint32_t(2)); }); });
{ double i_61411 = 0.0;
for (; (i_61411 < 8.0); (i_61411 = (i_61411 + 1.0))) {
(void)({ const Value t141140 = D11_61409; ({ const Value t141141[] = {listed({listed({Value(((-8.0) + (i_61411 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_61411 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t141140, NM(117), SITE(84818), t141141, uint32_t(4)); }); });
} }
(void)({ const Value t141142 = D11_61409; ({ const Value t141143[] = {TX(11506), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t141142, NM(117), SITE(84819), t141143, uint32_t(4)); }); });
(void)({ const Value t141144 = D11_61409; ({ const Value t141145[] = {TX(11507), TX(70), Value(1.0), Value(1.0)}; invoke(t141144, NM(116), SITE(84820), t141145, uint32_t(4)); }); });
(void)({ const Value t141146 = D11_61409; ({ const Value t141147[] = {TX(11508), Value(0.8), TX(152), Value(0.9), Value(2.0)}; invoke(t141146, NM(117), SITE(84821), t141147, uint32_t(5)); }); });
return undefined;
}
// door 36931
Value w9323(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61426 = c[0]; 
(void)({ const Value t141263 = D11_61426; ({ const Value t141264[] = {TX(11523), Value(0.9), TX(116), Value(0.95)}; invoke(t141263, NM(117), SITE(84876), t141264, uint32_t(4)); }); });
(void)({ const Value t141265 = D11_61426; ({ const Value t141266[] = {TX(11524), Value(0.3), TX(70), Value(0.7)}; invoke(t141265, NM(117), SITE(84877), t141266, uint32_t(4)); }); });
(void)({ const Value t141267 = D11_61426; ({ const Value t141268[] = {TX(11525), Value(0.8), TX(116), Value(0.9)}; invoke(t141267, NM(117), SITE(84878), t141268, uint32_t(4)); }); });
(void)({ const Value t141269 = D11_61426; ({ const Value t141270[] = {TX(11526), Value(0.3), TX(70), Value(0.7)}; invoke(t141269, NM(117), SITE(84879), t141270, uint32_t(4)); }); });
(void)({ const Value t141271 = D11_61426; ({ const Value t141272[] = {({ const Value t141273 = D11_61426; ({ const Value t141274[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141273, NM(15), SITE(84880), t141274, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141271, NM(116), SITE(84881), t141272, uint32_t(4)); }); });
(void)({ const Value t141275 = D11_61426; ({ const Value t141276[] = {TX(11527), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141275, NM(117), SITE(84882), t141276, uint32_t(5)); }); });
(void)({ const Value t141277 = D11_61426; ({ const Value t141278[] = {TX(11528), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141277, NM(117), SITE(84883), t141278, uint32_t(5)); }); });
(void)({ const Value t141279[] = {D11_61426, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141279, uint32_t(6)); });
(void)({ const Value t141280 = D11_61426; ({ const Value t141281[] = {TX(11529), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141280, NM(116), SITE(84884), t141281, uint32_t(4)); }); });
(void)({ const Value t141282 = D11_61426; ({ const Value t141283[] = {TX(11530), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141282, NM(117), SITE(84885), t141283, uint32_t(5)); }); });
return undefined;
}
// door 37224
Value w9338(const Call& c) { (void)c;     Value D11_61478 = c[0]; 
(void)({ const Value t141620 = D11_61478; ({ const Value t141621[] = {TX(11419), Value(0.4), TX(70), Value(0.8)}; invoke(t141620, NM(117), SITE(85046), t141621, uint32_t(4)); }); });
{ double b_61479 = 4.0;
for (; (b_61479 < 60.0); (void)(b_61479 = (b_61479 + 6.0))) {
(void)({ const Value t141623 = D11_61478; ({ const Value t141624[] = {({ const Value t141625 = D11_61478; ({ const Value t141626[] = {Value(b_61479), Value(1.7), Value(0.5)}; invoke(t141625, NM(15), SITE(85047), t141626, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t141623, NM(116), SITE(85048), t141624, uint32_t(2)); }); });
} }
(void)({ const Value t141627 = D11_61478; ({ const Value t141628[] = {({ const Value t141629 = D11_61478; ({ const Value t141630[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141629, NM(476), SITE(85049), t141630, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t141627, NM(116), SITE(85050), t141628, uint32_t(2)); }); });
(void)({ const Value t141631 = D11_61478; ({ const Value t141632[] = {({ const Value t141633 = D11_61478; ({ const Value t141634[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t141633, NM(476), SITE(85051), t141634, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t141631, NM(48), SITE(85052), t141632, uint32_t(4)); }); });
(void)({ const Value t141635 = D11_61478; ({ const Value t141636[] = {({ const Value t141637 = D11_61478; ({ const Value t141638[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t141637, NM(476), SITE(85053), t141638, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t141635, NM(116), SITE(85054), t141636, uint32_t(2)); }); });
(void)({ const Value t141639 = D11_61478; ({ const Value t141640[] = {TX(11579), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t141639, NM(117), SITE(85055), t141640, uint32_t(5)); }); });
(void)({ const Value t141641 = D11_61478; ({ const Value t141642[] = {TX(11578), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t141641, NM(48), SITE(85056), t141642, uint32_t(4)); }); });
return undefined;
}
// function 38578
Value w9456(const Call& c) { (void)c;     Value p_61861 = c[0]; 
return Value(equal(get(p_61861, NM(83), SITE(85544)), TX(11592)));
}
// grass 38585
Value w9458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61864 = c[0]; Value d_61865 = c[1]; 
if (less(d_61865, Value((G.WALK_1090 + 0.5)), 0)) {
return Value(false);
}
for (Walk t142314(get(self, NM(876), SITE(85546))); t142314.next();) { Value p_61866 = t142314.now();
if ((less(X_61864, add(get(p_61866, NM(60), SITE(85547)), Value(0.2)), 1) && less(X_61864, Value((num(get(p_61866, NM(129), SITE(85548))) - 0.2)), 0))) {
return Value(((equal(get(p_61866, NM(83), SITE(85549)), TX(11592)) && !truthy(({ const Value t142315 = get(p_61866, NM(1932), SITE(85550)); !truthy(t142315) ? t142315 : Value((std::fabs((num(X_61864) - num(get(p_61866, NM(1932), SITE(85551))))) < 0.9)); }))) && (less(d_61865, Value((G.STRIP_1091 - 0.2)), 0) || less(d_61865, Value((G.STRIP_1091 + 1.1)), 1))));
}
}
return Value(false);
}
// block 38832
Value w9489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62086 = c[0]; Value i_62087 = c[1]; const Value t142701 = c[2]; needObject(t142701); Value zb_62088 = get(t142701, NM(1586), SITE(85819)); Value lamp8_62089 = get(t142701, NM(133), SITE(85820)); Value lit8_62090 = get(t142701, NM(66), SITE(85821)); Value q2_62091 = get(t142701, NM(806), SITE(85822)); 
Value K2_62092 = get(self, NM(1195), SITE(85823)); const Value t142702 = K2_62092; needObject(t142702); Value c2_62093 = get(t142702, NM(186), SITE(85824)); Value L5_62094 = get(t142702, NM(207), SITE(85825)); Value css12_62095 = get(t142702, NM(555), SITE(85826)); Value mixc18_62096 = get(t142702, NM(556), SITE(85827)); Value frost_62097 = get(t142702, NM(584), SITE(85828)); Value PX_62098 = get(t142702, NM(592), SITE(85829)); Value PY_62099 = get(t142702, NM(593), SITE(85830)); Value f3_62100 = get(t142702, NM(116), SITE(85831)); Value dz_62101 = get(t142702, NM(587), SITE(85832)); Value X0_62102 = get(t142702, NM(498), SITE(85833)); Value X1_62103 = get(t142702, NM(499), SITE(85834)); Value edge7_62104 = Value(function(w9490, "edge7", 1, {self}, 2)); Value high4_62105 = Value(function(w9491, "high4", 1, {self}, 2)); Value seed2_62106 = get(self, NM(492), SITE(85835)); double a2_62107 = ({ Value t142703 = get(o_62086, NM(477), SITE(85836)); Jmax(num(t142703), (num(X0_62102) - 3.0)); }); double b_62108 = ({ Value t142705 = ({ Value t142704 = get(o_62086, NM(477), SITE(85837)); add(t142704, get(o_62086, NM(4), SITE(85838))); }); Jmin(num(t142705), num(add(X1_62103, Value(3.0)))); });
if ((b_62108 <= a2_62107)) {
return undefined;
}
bool hedge_62109 = equal(get(o_62086, NM(152), SITE(85839)), TX(1188));
if (({ double t142706 = f9492(Value(a2_62107), edge7_62104, o_62086); (t142706 <= (num(zb_62088) - 0.4)); })) {
return undefined;
}
Value base11_62112 = (hedge_62109 ? get(get(self, NM(256), SITE(85840)), NM(2907), SITE(85841)) : (equal(get(o_62086, NM(152), SITE(85845)), TX(2018)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_62086, NM(152), SITE(85844)), TX(2764)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(85842)), NM(621), SITE(85843))))); double mid6_62113 = ((a2_62107 + b_62108) / 2.0); Value col_62114 = ({ const Value t142707[] = {base11_62112, ({ const Value t142708[] = {Value(mid6_62113), Value(f9492(Value(mid6_62113), edge7_62104, o_62086))}; call(lamp8_62089, undefined, t142708, uint32_t(2)); })}; call(lit8_62090, undefined, t142707, uint32_t(2)); }); double st6_62115 = (hedge_62109 ? 0.7 : 2.2); Value XS_62116 = listed({Value(a2_62107)});
{ double n3_62127 = (std::floor((a2_62107 / st6_62115)) + 1.0);
for (; ((n3_62127 * st6_62115) < (b_62108 - 0.02)); (n3_62127 = (n3_62127 + 1.0))) {
(void)({ const Value t142710 = XS_62116; ({ const Value t142711[] = {Value((n3_62127 * st6_62115))}; invoke(t142710, NM(2), SITE(85846), t142711, uint32_t(1)); }); });
} }
(void)({ const Value t142712 = XS_62116; ({ const Value t142713[] = {Value(b_62108)}; invoke(t142712, NM(2), SITE(85847), t142713, uint32_t(1)); }); });
double al_62119 = (1.0 - (0.15 * num(q2_62091))); bool row9_62120 = ({ Value t142714 = get(o_62086, NM(617), SITE(85848)); !equal(t142714, ({ 0.0; undefined; })); }); Value fill_62121 = (row9_62120 ? Value(function(w9496, "", 0, {c2_62093}, 2)) : Value(function(w9498, "", 0, {c2_62093}, 2)));
if (truthy(({ const bool t142715 = !row9_62120; t142715 ? Value(t142715) : get(o_62086, NM(1286), SITE(85849)); }))) {
{
(void)({ const Value t142716 = c2_62093; invoke(t142716, NM(119), SITE(85850), nullptr, uint32_t(0)); });
(void)({ const Value t142717 = XS_62116; ({ const Value t142718[] = {Value(function(w9499, "", 2, {zb_62088, edge7_62104, o_62086, Value(hedge_62109), seed2_62106, Value(st6_62115), q2_62091, c2_62093, PX_62098, PY_62099, high4_62105}, 2))}; invoke(t142717, NM(21), SITE(85851), t142718, uint32_t(1)); }); });
double foot8_62134 = (equal(get(o_62086, NM(152), SITE(85852)), TX(2018)) ? 0.36 : 0.0);
{ double n3_62137 = (num(lengthOf(XS_62116, SITE(85853))) - 1.0);
for (; (n3_62137 >= 0.0); (n3_62137 = (n3_62137 - 1.0))) {
(void)({ Value t142720 = element(XS_62116, n3_62137); f9495(t142720, f9493(element(XS_62116, n3_62137), zb_62088, edge7_62104, o_62086), foot8_62134, Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105); });
} }
(void)({ const Value t142721 = c2_62093; invoke(t142721, NM(277), SITE(85854), nullptr, uint32_t(0)); });
if (truthy(foot8_62134)) {
for (Walk t142722(listed({add(get(o_62086, NM(477), SITE(85855)), Value(0.2)), Value((num(({ Value t142723 = get(o_62086, NM(477), SITE(85856)); add(t142723, get(o_62086, NM(4), SITE(85857))); })) - 0.32))})); t142722.next();) { Value X_62138 = t142722.now();
{
(void)f9495(X_62138, f9493(X_62138, zb_62088, edge7_62104, o_62086), foot8_62134, Value(0.0), c2_62093, PX_62098, PY_62099, high4_62105);
(void)f9495(X_62138, f9493(X_62138, zb_62088, edge7_62104, o_62086), 0.0, Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105);
(void)({ Value t142724 = add(X_62138, Value(0.12)); f9495(t142724, f9493(X_62138, zb_62088, edge7_62104, o_62086), 0.0, Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105); });
(void)({ Value t142725 = add(X_62138, Value(0.12)); f9495(t142725, f9493(X_62138, zb_62088, edge7_62104, o_62086), foot8_62134, Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105); });
(void)({ const Value t142726 = c2_62093; invoke(t142726, NM(277), SITE(85858), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t142730 = ({ const Value t142727[] = {({ const Value t142728[] = {({ const Value t142729[] = {col_62114, Value(0.25)}; call(frost_62097, undefined, t142729, uint32_t(2)); }), get(L5_62094, NM(104), SITE(85859)), Value(0.34)}; call(mixc18_62096, undefined, t142728, uint32_t(3)); }), Value(al_62119)}; call(css12_62095, undefined, t142727, uint32_t(2)); }); set(c2_62093, NM(27), t142730, SITE(85860)); t142730; });
(void)call(fill_62121, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_62086, NM(152), SITE(85861)), TX(2018))) {
{
if ((less(Value(a2_62107), get(K2_62092, NM(103), SITE(85862)), 1) && equal(Value(a2_62107), get(o_62086, NM(477), SITE(85863))))) {
(void)f9500(a2_62107, 0.0, c2_62093, css12_62095, mixc18_62096, frost_62097, col_62114, L5_62094, al_62119, fill_62121, edge7_62104, o_62086, PX_62098, PY_62099, high4_62105, hedge_62109, seed2_62106, st6_62115, q2_62091, zb_62088);
}
if ((less(Value(b_62108), get(K2_62092, NM(103), SITE(85864)), 0) && equal(Value(b_62108), ({ Value t142731 = get(o_62086, NM(477), SITE(85865)); add(t142731, get(o_62086, NM(4), SITE(85866))); })))) {
(void)f9500(b_62108, 1.0, c2_62093, css12_62095, mixc18_62096, frost_62097, col_62114, L5_62094, al_62119, fill_62121, edge7_62104, o_62086, PX_62098, PY_62099, high4_62105, hedge_62109, seed2_62106, st6_62115, q2_62091, zb_62088);
}
}
}
(void)({ const Value t142732 = c2_62093; invoke(t142732, NM(119), SITE(85867), nullptr, uint32_t(0)); });
(void)({ const Value t142733 = XS_62116; ({ const Value t142734[] = {Value(function(w9501, "", 2, {edge7_62104, o_62086, Value(hedge_62109), seed2_62106, Value(st6_62115), q2_62091, c2_62093, PX_62098, PY_62099, high4_62105}, 2))}; invoke(t142733, NM(21), SITE(85868), t142734, uint32_t(1)); }); });
{ double n3_62143 = (num(lengthOf(XS_62116, SITE(85869))) - 1.0);
for (; (n3_62143 >= 0.0); (n3_62143 = (n3_62143 - 1.0))) {
(void)({ Value t142736 = element(XS_62116, n3_62143); double t142737 = f9493(element(XS_62116, n3_62143), zb_62088, edge7_62104, o_62086); f9495(t142736, t142737, f9494(element(XS_62116, n3_62143), 0.0, o_62086, hedge_62109, seed2_62106, st6_62115, q2_62091), Value(1.0), c2_62093, PX_62098, PY_62099, high4_62105); });
} }
(void)({ const Value t142738 = c2_62093; invoke(t142738, NM(277), SITE(85870), nullptr, uint32_t(0)); });
(void)({ const Value t142742 = ({ const Value t142739[] = {({ const Value t142740[] = {({ const Value t142741[] = {col_62114, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_62094, NM(576), SITE(85871)))))}; call(mixc18_62096, undefined, t142741, uint32_t(3)); }), Value(0.9)}; call(frost_62097, undefined, t142740, uint32_t(2)); }), Value(al_62119)}; call(css12_62095, undefined, t142739, uint32_t(2)); }); set(c2_62093, NM(27), t142742, SITE(85872)); t142742; });
(void)call(fill_62121, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t142744 = (hedge_62109 && less(q2_62091, Value(0.6), 0)); !t142744 ? Value(t142744) : ({ const bool t142743 = !row9_62120; t142743 ? Value(t142743) : get(o_62086, NM(1286), SITE(85873)); }); }))) {
{
double m3_62144 = (num(f3_62100) / num(add(Value(f9493(Value(mid6_62113), zb_62088, edge7_62104, o_62086)), dz_62101)));
(void)({ const Value t142745 = c2_62093; invoke(t142745, NM(119), SITE(85874), nullptr, uint32_t(0)); });
{ double n3_62145 = std::floor((a2_62107 / 0.45));
for (; ((n3_62145 * 0.45) < b_62108); (n3_62145 = (n3_62145 + 1.0))) {
{
double X_62146 = (num(({ double t142748 = n3_62145; add(Value(t142748), ({ const Value t142747[] = {seed2_62106, Value(1484.0), Value(n3_62145)}; call(G.hash_268, undefined, t142747, uint32_t(3)); })); })) * 0.45); double h4_62147 = ({ Value t142750 = get(o_62086, NM(140), SITE(85875)); (num(t142750) * (0.15 + (0.75 * num(({ const Value t142749[] = {seed2_62106, Value(1485.0), Value(n3_62145)}; call(G.hash_268, undefined, t142749, uint32_t(3)); }))))); }); double w_62148 = (0.07 * m3_62144);
if (((X_62146 < a2_62107) || (X_62146 > b_62108))) {
continue;
}
Value x_62149 = ({ const Value t142751[] = {Value(X_62146), Value(f9493(Value(X_62146), zb_62088, edge7_62104, o_62086))}; call(PX_62098, undefined, t142751, uint32_t(2)); }); Value y_62150 = ({ const Value t142752[] = {add(({ const Value t142753[] = {Value(X_62146)}; call(high4_62105, undefined, t142753, uint32_t(1)); }), Value(h4_62147)), Value(f9493(Value(X_62146), zb_62088, edge7_62104, o_62086))}; call(PY_62099, undefined, t142752, uint32_t(2)); });
(void)({ const Value t142754 = c2_62093; ({ const Value t142755[] = {Value((num(x_62149) - w_62148)), y_62150}; invoke(t142754, NM(326), SITE(85876), t142755, uint32_t(2)); }); });
(void)({ const Value t142756 = c2_62093; ({ const Value t142757[] = {x_62149, Value((num(y_62150) - w_62148)), add(x_62149, Value(w_62148)), add(y_62150, Value((w_62148 * 0.3)))}; invoke(t142756, NM(327), SITE(85877), t142757, uint32_t(4)); }); });
}
} }
(void)({ const Value t142760 = ({ const Value t142758[] = {({ const Value t142759[] = {col_62114, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_62094, NM(576), SITE(85878)))))}; call(mixc18_62096, undefined, t142759, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_62091) / 0.6))))}; call(css12_62095, undefined, t142758, uint32_t(2)); }); set(c2_62093, NM(289), t142760, SITE(85879)); t142760; });
(void)({ const double t142761 = Jmax(0.8, (0.016 * m3_62144)); set(c2_62093, NM(290), Value(t142761), SITE(85880)); t142761; });
(void)({ const Value t142762 = c2_62093; invoke(t142762, NM(291), SITE(85881), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pier 45526
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65101 = c[0]; Value i_65102 = c[1]; Value T6_65103 = c[2]; 
Value y_65104 = ({ const Value t150767 = K2_65101; ({ const Value t150768[] = {Value(0.0), get(i_65102, NM(493), SITE(91234))}; invoke(t150767, NM(593), SITE(91235), t150768, uint32_t(2)); }); }); Value P15_65105 = ({ Value t150772 = ({ Obj* t150769 = object(2); copyInto(t150769, T6_65103); t150769->put(NM(8), y_65104); Value{t150769}; }); f477(K2_65101, t150772, made(SHAPE(272), {Value((less(({ const Value t150770 = T6_65103; ({ const Value t150771[] = {Value(1.0)}; invoke(t150770, NM(61), SITE(91236), t150771, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); double D11_65106 = 4.4; Value w_65107 = listed({Value(228.0), Value(226.0), Value(218.0)}); Value l_65108 = Value(array());
{ double a2_65109 = (-130.0);
for (; (a2_65109 <= 130.0); (void)(a2_65109 = (a2_65109 + 9.0))) {
(void)({ const Value t150774 = l_65108; ({ const Value t150775[] = {listed({listed({Value(a2_65109), Value((-0.4))}), listed({Value(a2_65109), Value(D11_65106)})})}; invoke(t150774, NM(2), SITE(91237), t150775, uint32_t(1)); }); });
} }
(void)({ const Value t150776 = P15_65105; ({ const Value t150777[] = {l_65108, listed({Value(132.0), Value(118.0), Value(100.0)}), Value(Jmax(1.0, (0.5 * num(get(T6_65103, NM(302), SITE(91238))))))}; invoke(t150776, NM(210), SITE(91239), t150777, uint32_t(3)); }); });
(void)({ const Value t150778 = P15_65105; ({ const Value t150779[] = {Value((-132.0)), Value(D11_65106), Value(264.0), Value(0.7), listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t150778, NM(476), SITE(91240), t150779, uint32_t(5)); }); });
(void)({ const Value t150780 = P15_65105; ({ const Value t150781[] = {listed({listed({listed({Value((-132.0)), Value((D11_65106 + 1.7))}), listed({Value(132.0), Value((D11_65106 + 1.7))})})}), w_65107, Value(0.9)}; invoke(t150780, NM(210), SITE(91241), t150781, uint32_t(3)); }); });
(void)({ const Value t150782 = P15_65105; ({ const Value t150783[] = {Value((-24.0)), Value((D11_65106 + 0.7)), Value(48.0), Value(5.6), w_65107}; invoke(t150782, NM(476), SITE(91242), t150783, uint32_t(5)); }); });
(void)({ const Value t150784 = P15_65105; ({ const Value t150785[] = {listed({listed({Value((-26.0)), Value((D11_65106 + 6.1))}), listed({Value((-20.0)), Value((D11_65106 + 9.6))}), listed({Value(20.0), Value((D11_65106 + 9.6))}), listed({Value(26.0), Value((D11_65106 + 6.1))})}), ({ const Value t150786 = P15_65105; ({ const Value t150787[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150786, NM(565), SITE(91243), t150787, uint32_t(1)); }); })}; invoke(t150784, NM(562), SITE(91244), t150785, uint32_t(2)); }); });
(void)({ const Value t150788 = P15_65105; ({ const Value t150789[] = {Value((-22.0)), Value((D11_65106 + 1.8)), Value(12.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(2.6), get(i_65102, NM(492), SITE(91245)), made(SHAPE(513), {Value(1.0)})}; invoke(t150788, NM(569), SITE(91246), t150789, uint32_t(10)); }); });
for (Walk t150790(listed({Value((-21.0)), Value(13.0)})); t150790.next();) { Value a2_65110 = t150790.now();
{
(void)({ const Value t150791 = P15_65105; ({ const Value t150792[] = {a2_65110, Value((D11_65106 + 0.7)), Value(8.0), Value(10.0), w_65107}; invoke(t150791, NM(476), SITE(91247), t150792, uint32_t(5)); }); });
(void)({ const Value t150793 = P15_65105; ({ const Value t150794[] = {listed({listed({Value((num(a2_65110) - 1.0)), Value((D11_65106 + 10.6))}), listed({add(a2_65110, Value(1.0)), Value((D11_65106 + 14.0))}), listed({add(a2_65110, Value(4.0)), Value((D11_65106 + 18.0))}), listed({add(a2_65110, Value(7.0)), Value((D11_65106 + 14.0))}), listed({add(a2_65110, Value(9.0)), Value((D11_65106 + 10.6))})}), ({ const Value t150795 = P15_65105; ({ const Value t150796[] = {listed({Value(140.0), Value(76.0), Value(60.0)})}; invoke(t150795, NM(565), SITE(91248), t150796, uint32_t(1)); }); })}; invoke(t150793, NM(562), SITE(91249), t150794, uint32_t(2)); }); });
(void)({ const Value t150797 = P15_65105; ({ const Value t150798[] = {add(a2_65110, Value(2.0)), Value((D11_65106 + 6.6)), Value(2.0), Value(1.0), Value(2.6), Value(0.0), Value(1.4), Value(2.0), add(get(i_65102, NM(492), SITE(91250)), a2_65110), made(SHAPE(513), {Value(1.0)})}; invoke(t150797, NM(569), SITE(91251), t150798, uint32_t(10)); }); });
}
}
{ double e_65111 = 0.0;
for (; (e_65111 < 14.0); (e_65111 = (e_65111 + 1.0))) {
(void)({ const Value t150800 = P15_65105; ({ const Value t150801[] = {Value(((-128.0) + (e_65111 * 19.6))), Value((D11_65106 + 4.0)), Value(1.7), listed({Value(255.0), Value(232.0), Value(186.0)}), Value(0.95), Value((0.2 + (0.02 * e_65111)))}; invoke(t150800, NM(133), SITE(91252), t150801, uint32_t(6)); }); });
} }
{ double e_65112 = 0.0;
for (; (e_65112 < 14.0); (e_65112 = (e_65112 + 1.0))) {
if ((less(get(get(K2_65101, NM(207), SITE(91253)), NM(630), SITE(91254)), Value((-5.0)), 1) && less(get(get(K2_65101, NM(501), SITE(91255)), NM(489), SITE(91256)), Value(0.2), 0))) {
(void)({ const Value t150803 = P15_65105; ({ const Value t150804[] = {Value(({ double t150806 = ((-120.0) + (e_65112 * 18.0)); (t150806 + (7.0 * std::sin(({ double t150805 = (num(get(K2_65101, NM(502), SITE(91257))) * 0.07); (t150805 + (e_65112 * 2.3)); })))); })), Value((D11_65106 + 0.7)), Value(0.6), Value(1.7), ({ Value t150807 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150807, Jmod(e_65112, 4.0)); }), Value(false)}; invoke(t150803, NM(476), SITE(91258), t150804, uint32_t(6)); }); });
}
} }
(void)({ const Value t150808[] = {K2_65101, P15_65105, Value((-132.0)), Value(132.0), Value(1.0)}; call(G.mirror3_1168, undefined, t150808, uint32_t(5)); });
return undefined;
}
// dusk 46792
Value w10126(const Call& c) { (void)c;     Value e_65782 = c[0]; 
return Value(less(get(e_65782, NM(65), SITE(92271)), Value(0.25), 1));
}
// allotment 47309
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65870 = c[0]; Value q2_65871 = c[1]; Value T6_65872 = c[2]; 
{ double e_65873 = 0.0;
for (; (e_65873 < 3.0); (e_65873 = (e_65873 + 1.0))) {
{
const Value t152573 = listOf(({ const Value t152570 = T6_65872; ({ const Value t152571[] = {({ Value t152572 = get(q2_65871, NM(103), SITE(92350)); add(t152572, Value(((e_65873 - 1.0) * 9.0))); })}; invoke(t152570, NM(81), SITE(92351), t152571, uint32_t(1)); }); })); Value x_65874 = element(t152573, 0.0); Value y_65875 = element(t152573, 1.0); Value P15_65876 = f477(K2_65870, ({ Obj* t152574 = object(3); copyInto(t152574, T6_65872); t152574->put(NM(7), x_65874); t152574->put(NM(8), y_65875); Value{t152574}; }), undefined); double s2_65877 = ({ double t152575 = (num(get(q2_65871, NM(495), SITE(92352))) * 5.0); (t152575 + e_65873); }); Value sum5_65878 = ({ const Value t152576 = get(K2_65870, NM(1475), SITE(92353)); !t152576.none() ? t152576 : Value((1.0 - num(get(K2_65870, NM(294), SITE(92354))))); });
(void)({ const Value t152577 = P15_65876; ({ const Value t152578[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t152580 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t152580, double(i32((num(({ const Value t152579[] = {Value(s2_65877), Value(1.0)}; call(G.hash_268, undefined, t152579, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t152577, NM(568), SITE(92355), t152578, uint32_t(8)); }); });
(void)({ const Value t152581 = P15_65876; ({ const Value t152582[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_65877)}; invoke(t152581, NM(569), SITE(92356), t152582, uint32_t(9)); }); });
(void)({ const Value t152583 = P15_65876; ({ const Value t152584[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t152583, NM(476), SITE(92357), t152584, uint32_t(5)); }); });
if (less(sum5_65878, Value(0.4), 1)) {
{
{ double u_65879 = 0.0;
for (; (u_65879 < 5.0); (u_65879 = (u_65879 + 1.0))) {
{
(void)({ const Value t152586 = P15_65876; ({ const Value t152587[] = {listed({listed({listed({Value((2.2 + (u_65879 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_65879 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t152586, NM(210), SITE(92358), t152587, uint32_t(3)); }); });
(void)({ const Value t152588 = P15_65876; ({ const Value t152589[] = {Value((2.2 + (u_65879 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t152588, NM(564), SITE(92359), t152589, uint32_t(6)); }); });
}
} }
(void)({ const Value t152590[] = {P15_65876, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_1450, undefined, t152590, uint32_t(5)); });
}
}
(void)({ const Value t152591 = P15_65876; ({ const Value t152592[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t152591, NM(476), SITE(92360), t152592, uint32_t(5)); }); });
if (less(({ const Value t152593[] = {Value(s2_65877), Value(2.0)}; call(G.hash_268, undefined, t152593, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t152594 = P15_65876; ({ const Value t152595[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P15_65876, NM(190), SITE(92361)), Value(1.0)}; invoke(t152594, NM(210), SITE(92362), t152595, uint32_t(3)); }); });
(void)({ const Value t152596 = P15_65876; ({ const Value t152597[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t152598 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t152598, double(i32(e_65873) & i32(1.0))); })}; invoke(t152596, NM(562), SITE(92363), t152597, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t152601 = ({ const Value t152599[] = {K2_65870}; call(G.out_1443, undefined, t152599, uint32_t(1)); }); !truthy(t152601) ? t152601 : ({ const Value t152600[] = {K2_65870}; call(G.warm3_1444, undefined, t152600, uint32_t(1)); }); }))) {
{
(void)({ const Value t152602[] = {K2_65870, q2_65871, Value((2.9 - 9.0)), made(SHAPE(1580), {TX(1076), TX(1389), Value(2.0), TX(11744)})}; call(G.one5_1445, undefined, t152602, uint32_t(4)); });
(void)({ const Value t152603[] = {K2_65870, q2_65871, Value(6.0), made(SHAPE(1581), {TX(1320), TX(1497)}), Value(1.0)}; call(G.one5_1445, undefined, t152603, uint32_t(5)); });
}
}
return undefined;
}
// storknest 47604
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66032 = c[0]; Value q2_66033 = c[1]; Value T6_66034 = c[2]; 
Value P15_66035 = f477(K2_66032, T6_66034, undefined); Value doy_66036 = ({ const Value t153017[] = {K2_66032}; call(G.doyOf_1165, undefined, t153017, uint32_t(1)); }); bool here3_66037 = (less(doy_66036, Value(84.0), 1) && less(doy_66036, Value(238.0), 0));
(void)({ const Value t153018 = P15_66035; ({ const Value t153019[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_66034, NM(302), SITE(92624))))))}; invoke(t153018, NM(210), SITE(92625), t153019, uint32_t(3)); }); });
(void)({ const Value t153020 = P15_66035; ({ const Value t153021[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t153020, NM(562), SITE(92626), t153021, uint32_t(2)); }); });
(void)({ const Value t153022 = P15_66035; ({ const Value t153023[] = {({ const Value t153024 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t153025[] = {Value(function(w10182, "", 1, {}, 2))}; invoke(t153024, NM(16), SITE(92627), t153025, uint32_t(1)); }); }), get(P15_66035, NM(190), SITE(92628)), Value(0.7)}; invoke(t153022, NM(210), SITE(92629), t153023, uint32_t(3)); }); });
if (!here3_66037) {
return undefined;
}
for (Walk t153026(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t153026.next();) { const Value t153027 = listOf(t153026.now()); Value a2_66039 = element(t153027, 0.0); Value d_66040 = element(t153027, 1.0);
{
(void)({ const Value t153028 = P15_66035; ({ const Value t153029[] = {listed({listed({listed({a2_66039, Value(9.4)}), listed({a2_66039, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t153028, NM(210), SITE(92630), t153029, uint32_t(3)); }); });
(void)({ const Value t153030 = P15_66035; ({ const Value t153031[] = {a2_66039, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t153030, NM(564), SITE(92631), t153031, uint32_t(5)); }); });
(void)({ const Value t153032 = P15_66035; ({ const Value t153033[] = {listed({listed({Value((num(a2_66039) - (0.42 * num(d_66040)))), Value(10.2)}), listed({Value((num(a2_66039) - (0.72 * num(d_66040)))), Value(10.0)}), listed({Value((num(a2_66039) - (0.2 * num(d_66040)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t153032, NM(562), SITE(92632), t153033, uint32_t(3)); }); });
(void)({ const Value t153034 = P15_66035; ({ const Value t153035[] = {listed({listed({listed({add(a2_66039, Value((0.3 * num(d_66040)))), Value(10.3)}), listed({add(a2_66039, Value((0.36 * num(d_66040)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t153034, NM(210), SITE(92633), t153035, uint32_t(3)); }); });
(void)({ const Value t153036 = P15_66035; ({ const Value t153037[] = {listed({listed({listed({add(a2_66039, Value((0.38 * num(d_66040)))), Value(10.78)}), listed({add(a2_66039, Value((0.85 * num(d_66040)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t153036, NM(210), SITE(92634), t153037, uint32_t(3)); }); });
}
}
return undefined;
}
// function 48093
Value w10227(const Call& c) { (void)c;   const Value h4_66318 = c.fn->held_()[0];  Value s2_66319 = c[0]; 
Value m3_66320 = listed({listed({listed({Value((-0.018)), Value(0.0)}), listed({Value((-0.01)), Value(0.8)}), listed({Value(0.01), Value(0.8)}), listed({Value(0.018), Value(0.0)})})}); double n3_66321 = (4.0 + double(i32((num(({ const Value t153855[] = {s2_66319, Value(1.0)}; call(h4_66318, undefined, t153855, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_66322 = 0.0;
for (; (i_66322 < n3_66321); (i_66322 = (i_66322 + 1.0))) {
{
double y_66323 = (0.56 + ((0.38 * i_66322) / (n3_66321 - 1.0))); double w_66324 = ({ double t153858 = (0.25 - ((0.15 * i_66322) / n3_66321)); (t153858 * (0.75 + (0.5 * num(({ const Value t153857[] = {s2_66319, Value(i_66322), Value(2.0)}; call(h4_66318, undefined, t153857, uint32_t(3)); }))))); }); double x_66325 = ({ double t153860 = ((num(({ const Value t153859[] = {s2_66319, Value(i_66322), Value(3.0)}; call(h4_66318, undefined, t153859, uint32_t(3)); })) - 0.5) * 0.2); (t153860 * (1.0 - (i_66322 / n3_66321))); }); Value l_66326 = Value(array());
{ double e_66327 = 0.0;
for (; (e_66327 < 14.0); (e_66327 = (e_66327 + 1.0))) {
{
double a2_66328 = (((e_66327 / 14.0) * M_PI) * 2.0); double r4_66329 = (0.82 + (0.3 * num(({ const Value t153862[] = {s2_66319, Value(({ double t153863 = (i_66322 * 20.0); (t153863 + e_66327); }))}; call(h4_66318, undefined, t153862, uint32_t(2)); }))));
(void)({ const Value t153864 = l_66326; ({ const Value t153865[] = {listed({Value((x_66325 + ((std::cos(a2_66328) * w_66324) * r4_66329))), Value((y_66323 + (((std::sin(a2_66328) * 0.09) * r4_66329) * ((std::sin(a2_66328) < 0.0) ? 0.55 : 1.0))))})}; invoke(t153864, NM(2), SITE(93137), t153865, uint32_t(1)); }); });
}
} }
(void)({ const Value t153866 = m3_66320; ({ const Value t153867[] = {l_66326}; invoke(t153866, NM(2), SITE(93138), t153867, uint32_t(1)); }); });
}
} }
return ({ const Value t153868 = global(NM(50), SITE(93139)); ({ const Value t153869[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {m3_66320})}; invoke(t153868, NM(55), SITE(93140), t153869, uint32_t(2)); }); });
}
// species 48272
Value w10232(const Call& c) { (void)c;     Value r4_66334 = c[0]; 
return (less(r4_66334, Value(0.4), 0) ? listed({TX(225), Value(6.0), Value(11.0)}) : listed({TX(24), Value(1.0), Value(3.0)}));
}
// secs 49440
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66450 = c[0]; Value a2_66451 = c[1]; Value top3_66452 = c[2]; Value fast_66453 = c[3]; 
return Value(({ double t153999 = ((2.19 * num(m3_66450)) / num(top3_66452)); double t154000 = std::sqrt(((7.52 * num(m3_66450)) / num(a2_66451))); double t154001 = Jcbrt((({ double t153996 = (52.5 * num(m3_66450)); (t153996 / G.G3_1519); }) / num(fast_66453))); Jmax(Jmax(Jmax(Jmax(0.3, t153999), t154000), t154001), std::sqrt(std::sqrt(({ double t153998 = (({ double t153997 = (840.0 * num(m3_66450)); (t153997 / G.G3_1519); }) / num(fast_66453)); (t153998 / G.SOFT2_1524); })))); }));
}
// function 49913
Value w10312(const Call& c) { (void)c;     Value col_66555 = c[0]; Value n3_66556 = c[1]; 
return listed({({ const Value t154163 = ({ const Value t154161 = ({ const Value t154159 = ({ Arr* t154156 = array(1); spread(t154156, ({ const Value t154158 = ({ const Value t154157[] = {Value(12.0)}; call(global(NM(122), SITE(93266)), undefined, t154157, uint32_t(1)); }); invoke(t154158, NM(112), SITE(93267), nullptr, uint32_t(0)); })); Value{t154156}; }); ({ const Value t154160[] = {Value(function(w10313, "", 1, {n3_66556}, 2))}; invoke(t154159, NM(70), SITE(93268), t154160, uint32_t(1)); }); }); ({ const Value t154162[] = {Value(function(w10314, "", 1, {}, 2))}; invoke(t154161, NM(16), SITE(93269), t154162, uint32_t(1)); }); }); ({ const Value t154164[] = {TX(2)}; invoke(t154163, NM(17), SITE(93270), t154164, uint32_t(1)); }); }), col_66555});
}
// step 50685
Value w10355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66660 = c[0]; Value s2_66661 = c[1]; Value v_66662 = c[2]; Value here3_66663 = c[3]; const Value t154408 = c[4]; needObject(t154408); Value off3_66664 = get(t154408, NM(442), SITE(93438)); Value special_66665 = get(t154408, NM(1511), SITE(93439)); Value odd3_66666 = get(t154408, NM(2946), SITE(93440)); Value idler_66667 = get(t154408, NM(2947), SITE(93441)); 
const Value t154409 = self; needObject(t154409); Value Q6_66668 = get(t154409, NM(1253), SITE(93442)); Value T6_66669 = get(t154409, NM(790), SITE(93443)); Value t_66670 = get(T6_66669, NM(502), SITE(93444)); double kmh_66671 = (num(v_66662) * 3.6); double me_66672 = (num(get(T6_66669, NM(85), SITE(93445))) / 2.0);
(void)({ const double t154411 = Jmax(0.0, ({ Value t154410 = get(self, NM(2246), SITE(93446)); (num(t154410) - (num(dt_66660) / 13.0)); })); set(self, NM(2246), Value(t154411), SITE(93447)); t154411; });
(void)({ const double t154413 = Jmax(0.0, ({ Value t154412 = get(self, NM(2413), SITE(93448)); (num(t154412) - (num(dt_66660) / 9.0)); })); set(self, NM(2413), Value(t154413), SITE(93449)); t154413; });
{ double i_66677 = (num(lengthOf(get(self, NM(2161), SITE(93450)), SITE(93451))) - 1.0);
for (; (i_66677 >= 0.0); (i_66677 = (i_66677 - 1.0))) {
{
Value q2_66678 = ({ Value t154415 = get(self, NM(2161), SITE(93452)); element(t154415, i_66677); });
if ((({ const Value t154416 = q2_66678; const Value t154418 = get(t154416, NM(174), SITE(93453)); const double t154419 = (num(t154418) - num(dt_66660)); set(t154416, NM(174), Value(t154419), SITE(93454)); t154419; }) <= 0.0)) {
{
(void)({ const Value t154420 = get(self, NM(2161), SITE(93455)); ({ const Value t154421[] = {Value(i_66677), Value(1.0)}; invoke(t154420, NM(526), SITE(93456), t154421, uint32_t(2)); }); });
if (truthy(({ const Value t154422 = get(T6_66669, NM(117), SITE(93457)); ({ const Value t154423[] = {get(q2_66678, NM(171), SITE(93458))}; invoke(t154422, NM(443), SITE(93459), t154423, uint32_t(1)); }); }))) {
(void)({ const Value t154424 = q2_66678; ({ const Value t154425[] = {get(q2_66678, NM(171), SITE(93460))}; invoke(t154424, NM(1131), SITE(93461), t154425, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t154427 = self; Value t154426 = get(t154427, NM(2945), SITE(93462)); if (t154426.none()) { t154426 = Value(({ Value t154431 = ({ const Value t154428 = self; invoke(t154428, NM(1383), SITE(93464), nullptr, uint32_t(0)); }); (num(t154431) * num(({ const Value t154429 = self; ({ const Value t154430[] = {get(Q6_66668, NM(1110), SITE(93465))}; invoke(t154429, NM(1069), SITE(93466), t154430, uint32_t(1)); }); }))); })); set(t154427, NM(2945), t154426, SITE(93463)); } t154426; });
(void)({ const Value t154433 = self; Value t154432 = get(t154433, NM(2944), SITE(93467)); if (t154432.none()) { t154432 = Value(({ Value t154437 = ({ const Value t154434 = self; invoke(t154434, NM(1383), SITE(93469), nullptr, uint32_t(0)); }); (num(t154437) * num(({ const Value t154435 = self; ({ const Value t154436[] = {get(Q6_66668, NM(1901), SITE(93470))}; invoke(t154435, NM(1069), SITE(93471), t154436, uint32_t(1)); }); }))); })); set(t154433, NM(2944), t154432, SITE(93468)); } t154432; });
(void)({ const Value t154439 = self; Value t154438 = get(t154439, NM(2943), SITE(93472)); if (t154438.none()) { t154438 = Value(0.0); set(t154439, NM(2943), t154438, SITE(93473)); } t154438; });
(void)({ const Value t154440 = self; const Value t154442 = get(t154440, NM(2943), SITE(93474)); const double t154443 = (num(t154442) - num(dt_66660)); set(t154440, NM(2943), Value(t154443), SITE(93475)); t154443; });
bool fast_66673 = ((less(Value(kmh_66671), get(get(Q6_66668, NM(1110), SITE(93476)), NM(2948), SITE(93477)), 1) && !truthy(off3_66664)) && !equal(get(here3_66663, NM(733), SITE(93478)), Value(0.0)));
if (fast_66673) {
(void)({ const Value t154444 = self; const Value t154446 = get(t154444, NM(2945), SITE(93479)); const double t154447 = (num(t154446) - num(dt_66660)); set(t154444, NM(2945), Value(t154447), SITE(93480)); t154447; });
}
Value known5_66674 = ({ const Value t154450 = ({ const Value t154449 = ({ const Value t154448 = special_66665; !truthy(t154448) ? t154448 : Value((kmh_66671 > 25.0)); }); !truthy(t154449) ? t154449 : Value((kmh_66671 < 190.0)); }); !truthy(t154450) ? t154450 : Value(!truthy(off3_66664)); });
if (truthy(known5_66674)) {
(void)({ const Value t154451 = self; const Value t154453 = get(t154451, NM(2944), SITE(93481)); const double t154454 = (num(t154453) - num(dt_66660)); set(t154451, NM(2944), Value(t154454), SITE(93482)); t154454; });
}
Value tear_66675 = ({ const Value t154457 = ({ const Value t154456 = ({ const Value t154455 = get(here3_66663, NM(487), SITE(93483)); !truthy(t154455) ? t154455 : Value(!truthy(off3_66664)); }); !truthy(t154456) ? t154456 : Value(less(get(here3_66663, NM(733), SITE(93484)), Value(0.0), 1)); }); !truthy(t154457) ? t154457 : Value((kmh_66671 > Jmax(75.0, (1.5 * num(get(here3_66663, NM(733), SITE(93485))))))); });
(void)({ const Value t154459 = self; Value t154458 = get(t154459, NM(2949), SITE(93486)); if (t154458.none()) { t154458 = Value((2.0 + (3.0 * num(({ const Value t154460 = self; invoke(t154460, NM(1383), SITE(93488), nullptr, uint32_t(0)); }))))); set(t154459, NM(2949), t154458, SITE(93487)); } t154458; });
if (truthy(tear_66675)) {
(void)({ const Value t154461 = self; const Value t154463 = get(t154461, NM(2949), SITE(93489)); const double t154464 = (num(t154463) - num(dt_66660)); set(t154461, NM(2949), Value(t154464), SITE(93490)); t154464; });
}
Value way4_66676 = ({ const Value t154466 = self; Value t154465 = get(t154466, NM(474), SITE(93491)); if (t154465.none()) { t154465 = ({ const Value t154467[] = {get(get(Q6_66668, NM(1110), SITE(93493)), NM(2074), SITE(93494)), ({ const Value t154468 = self; invoke(t154468, NM(1383), SITE(93495), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154467, uint32_t(2)); }); set(t154466, NM(474), t154465, SITE(93492)); } t154465; });
for (Walk t154469(get(T6_66669, NM(117), SITE(93496))); t154469.next();) { Value o_66679 = t154469.now();
{
if (truthy(({ const Value t154470 = get(o_66679, NM(780), SITE(93497)); truthy(t154470) ? t154470 : get(o_66679, NM(822), SITE(93498)); }))) {
continue;
}
double d_66680 = (num(get(o_66679, NM(103), SITE(93499))) - num(s2_66661)); double rel_66681 = (({ Value t154471 = get(o_66679, NM(296), SITE(93500)); (num(t154471) * num(get(o_66679, NM(370), SITE(93501)))); }) - num(v_66662)); double ttc_66682 = (((rel_66681 * d_66680) < 0.0) ? ((-d_66680) / rel_66681) : 99.0); Value was_66683 = ({ const Value t154472 = get(o_66679, NM(2950), SITE(93502)); !t154472.none() ? t154472 : Value(99.0); });
(void)({ const double t154473 = ttc_66682; set(o_66679, NM(2950), Value(t154473), SITE(93503)); t154473; });
if (truthy(({ const Value t154477 = ({ const Value t154474 = get(T6_66669, NM(393), SITE(93504)); !truthy(t154474) ? t154474 : Value(less(v_66662, Value(3.0), 1)); }); !truthy(t154477) ? t154477 : Value(!truthy(({ const Value t154475 = G.SILENT_1614; ({ const Value t154476[] = {get(o_66679, NM(152), SITE(93505))}; invoke(t154475, NM(84), SITE(93506), t154476, uint32_t(1)); }); }))); }))) {
{
bool first4_66685 = ((({ Value t154478 = get(o_66679, NM(2415), SITE(93507)); equal(t154478, ({ 0.0; undefined; })); }) && (ttc_66682 < 1.7)) && (less(get(o_66679, NM(370), SITE(93508)), Value(0.0), 0) ? (d_66680 > 0.0) : (d_66680 < 0.0)));
if ((first4_66685 || (((less(get(o_66679, NM(370), SITE(93509)), Value(0.0), 1) && (d_66680 < (-4.0))) && (d_66680 > ((-30.0) - (num(v_66662) * 0.5)))) && (({ const double t154481 = (num(({ const Value t154480 = get(o_66679, NM(2415), SITE(93510)); !t154480.none() ? t154480 : Value((0.4 + (2.0 * num(({ const Value t154479 = self; invoke(t154479, NM(1383), SITE(93511), nullptr, uint32_t(0)); }))))); })) - num(dt_66660)); set(o_66679, NM(2415), Value(t154481), SITE(93512)); t154481; }) < 0.0)))) {
{
(void)({ const double t154483 = (9.0 + (22.0 * num(({ const Value t154482 = self; invoke(t154482, NM(1383), SITE(93513), nullptr, uint32_t(0)); })))); set(o_66679, NM(2415), Value(t154483), SITE(93514)); t154483; });
(void)({ const Value t154484 = self; ({ const Value t154485[] = {o_66679, Value(true)}; invoke(t154484, NM(1090), SITE(93515), t154485, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t154486 = off3_66664; truthy(t154486) ? t154486 : Value(less(t_66670, get(self, NM(2334), SITE(93516)), 0)); }))) {
continue;
}

if (truthy(({ const Value t154490 = ({ const Value t154488 = ({ const Value t154487 = tear_66675; !truthy(t154487) ? t154487 : Value(less(get(self, NM(2949), SITE(93517)), Value(0.0), 0)); }); !truthy(t154488) ? t154488 : Value(f10356(element(G.LEAD3_1624, way4_66676), was_66683, ttc_66682)); }); !truthy(t154490) ? t154490 : Value((less(get(o_66679, NM(370), SITE(93518)), Value(0.0), 0) || less(({ const Value t154489 = self; invoke(t154489, NM(1383), SITE(93519), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t154491 = self; ({ const Value t154492[] = {o_66679, ({ const Value t154493 = self; ({ const Value t154494[] = {way4_66676}; invoke(t154493, NM(1437), SITE(93520), t154494, uint32_t(1)); }); }), TX(492)}; invoke(t154491, NM(2942), SITE(93521), t154492, uint32_t(3)); }); }))) {
{
(void)({ const double t154498 = ({ double t154497 = (4.0 + (9.0 * num(({ const Value t154495 = self; invoke(t154495, NM(1383), SITE(93522), nullptr, uint32_t(0)); })))); (t154497 * num(({ const Value t154496[] = {Value((90.0 / kmh_66671)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t154496, uint32_t(3)); }))); }); set(self, NM(2949), Value(t154498), SITE(93523)); t154498; });
(void)({ const Value t154499 = null; set(self, NM(474), t154499, SITE(93524)); t154499; });
(void)({ const Value t154500 = add(t_66670, Value(2.5)); set(self, NM(2334), t154500, SITE(93525)); t154500; });
return undefined;
}
}
}
}
if (((((fast_66673 && less(get(self, NM(2945), SITE(93526)), Value(0.0), 0)) && f10356(element(G.LEAD3_1624, way4_66676), was_66683, ttc_66682)) && less(get(o_66679, NM(370), SITE(93527)), Value(0.0), 0)) && !truthy(get(here3_66663, NM(487), SITE(93528))))) {
{
if (truthy(({ const Value t154501 = self; ({ const Value t154502[] = {o_66679, way4_66676, TX(5420)}; invoke(t154501, NM(2942), SITE(93529), t154502, uint32_t(3)); }); }))) {
{
(void)({ const Value t154505 = ({ const Value t154503 = self; ({ const Value t154504[] = {get(Q6_66668, NM(1110), SITE(93530))}; invoke(t154503, NM(1069), SITE(93531), t154504, uint32_t(1)); }); }); set(self, NM(2945), t154505, SITE(93532)); t154505; });
(void)({ const Value t154506 = null; set(self, NM(474), t154506, SITE(93533)); t154506; });
(void)({ const Value t154507 = add(t_66670, Value(20.0)); set(self, NM(2334), t154507, SITE(93534)); t154507; });
return undefined;
}
}
}
}
if (truthy(({ const Value t154512 = ({ const Value t154510 = ({ const Value t154509 = ({ const Value t154508 = known5_66674; !truthy(t154508) ? t154508 : Value(less(get(o_66679, NM(370), SITE(93535)), Value(0.0), 0)); }); !truthy(t154509) ? t154509 : Value(less(get(self, NM(2944), SITE(93536)), Value(0.0), 0)); }); !truthy(t154510) ? t154510 : Value(f10356(Value(0.7), was_66683, ttc_66682)); }); !truthy(t154512) ? t154512 : Value(less(({ const Value t154511 = self; invoke(t154511, NM(1383), SITE(93537), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t154513 = self; ({ const Value t154514[] = {o_66679, Value((less(({ const Value t154515 = self; invoke(t154515, NM(1383), SITE(93538), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1621 : G.TAP_1618)), TX(11809)}; invoke(t154513, NM(2942), SITE(93539), t154514, uint32_t(3)); }); }))) {
{
if (less(({ const Value t154516 = self; invoke(t154516, NM(1383), SITE(93540), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t154517 = 0.8; set(o_66679, NM(66), Value(t154517), SITE(93541)); t154517; });
}
(void)({ const Value t154520 = ({ const Value t154518 = self; ({ const Value t154519[] = {get(Q6_66668, NM(1901), SITE(93542))}; invoke(t154518, NM(1069), SITE(93543), t154519, uint32_t(1)); }); }); set(self, NM(2944), t154520, SITE(93544)); t154520; });
(void)({ const Value t154521 = add(t_66670, Value(20.0)); set(self, NM(2334), t154521, SITE(93545)); t154521; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// soon2 50817
Value w10368(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_66726 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_66731 = c[0]; Value f3_66732 = c[1]; 
return ({ const Value t154639 = get(self, NM(2161), SITE(93690)); ({ const Value t154640[] = {made(SHAPE(1612), {o_66731, Value(({ double t154642 = (0.45 + (1.3 * num(({ const Value t154641 = self; invoke(t154641, NM(1383), SITE(93691), nullptr, uint32_t(0)); })))); (t154642 + (num(n3_66726->v) * 0.5)); })), f3_66732})}; invoke(t154639, NM(2), SITE(93692), t154640, uint32_t(1)); }); });
}
// function 51314
Value w10392(const Call& c) { (void)c;   const Value s2_66790 = c.fn->held_()[0];  Value o_66803 = c[0]; 
return ({ const Value t154805 = ({ const Value t154803 = ({ const Value t154802 = ({ const Value t154801 = ({ const Value t154800 = get(o_66803, NM(2975), SITE(93851)); !truthy(t154800) ? t154800 : Value(less(get(o_66803, NM(370), SITE(93852)), Value(0.0), 1)); }); !truthy(t154801) ? t154801 : Value(!truthy(get(o_66803, NM(780), SITE(93853)))); }); !truthy(t154802) ? t154802 : Value(((num(get(o_66803, NM(103), SITE(93854))) - num(s2_66790)) < 260.0)); }); !truthy(t154803) ? t154803 : Value(((num(get(o_66803, NM(103), SITE(93855))) - num(s2_66790)) > (-650.0))); }); !truthy(t154805) ? t154805 : Value((({ Value t154804 = get(o_66803, NM(103), SITE(93856)); less(t154804, add(s2_66790, Value(30.0)), 0); }) || less(get(o_66803, NM(81), SITE(93857)), Value(0.1), 1))); });
}
// beside 53077
Value w10564(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67732 = c[0]; Value s2_67733 = c[1]; Value v_67734 = c[2]; Value N8_67735 = c[3]; Value x_67736 = c[4]; 
(void)({ const Value t157098 = self; ({ const Value t157099[] = {s2_67733, v_67734, N8_67735}; invoke(t157098, NM(695), SITE(96217), t157099, uint32_t(3)); }); });
(void)({ const Value t157100 = x_67736; set(self, NM(2992), t157100, SITE(96218)); t157100; });
(void)({ const Value t157101 = self; invoke(t157101, NM(142), SITE(96219), nullptr, uint32_t(0)); });
(void)({ const Value t157102 = self; ({ const Value t157103[] = {dt_67732, s2_67733, v_67734, N8_67735, ({ const Value t157104 = self; ({ const Value t157105[] = {x_67736}; invoke(t157104, NM(8), SITE(96220), t157105, uint32_t(1)); }); })}; invoke(t157102, NM(3033), SITE(96221), t157103, uint32_t(5)); }); });
return undefined;
}
// home 54307
Value w10658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68283 = c[0]; Value lane3_68284 = c[1]; Value q2_68285 = c[2]; 
double edge7_68286 = (equal(get(o_68283, NM(152), SITE(98083)), TX(2164)) ? 0.4 : 0.0);
return (less(get(o_68283, NM(370), SITE(98087)), Value(0.0), 1) ? ({ const Value t158884 = lane3_68284; truthy(t158884) ? t158884 : Value((-edge7_68286)); }) : Value(((truthy(get(o_68283, NM(2993), SITE(98086))) ? (num(lane3_68284) - num(get(q2_68285, NM(302), SITE(98084)))) : Jmin((-1.0), (num(lane3_68284) - num(get(q2_68285, NM(302), SITE(98085)))))) - edge7_68286)));
}
// beside_ 54819
Value w10703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68522 = c[0]; Value v_68523 = c[1]; Value g_68524 = c[2]; 
for (Walk t159650(get(self, NM(117), SITE(99031))); t159650.next();) { Value o_68525 = t159650.now();
{
if (truthy(({ const Value t159652 = ({ const bool t159651 = less(get(o_68525, NM(370), SITE(99032)), Value(0.0), 0); t159651 ? Value(t159651) : get(o_68525, NM(780), SITE(99033)); }); truthy(t159652) ? t159652 : Value((less(get(o_68525, NM(81), SITE(99034)), Value(0.3), 1) && !less(get(o_68525, NM(2986), SITE(99035)), Value(0.0), 0))); }))) {
continue;
}
double d_68526 = (num(get(o_68525, NM(103), SITE(99036))) - num(s2_68522)); double half6_68527 = (num(({ Value t159653 = get(o_68525, NM(85), SITE(99037)); add(t159653, get(self, NM(85), SITE(99038))); })) / 2.0); double rel_68528 = (num(v_68523) - num(get(o_68525, NM(296), SITE(99039))));
if ((((d_68526 < (-half6_68527)) || ((rel_68528 < 0.5) && (d_68526 > (half6_68527 + 2.0)))) || (((d_68526 - half6_68527) / Jmax(0.5, rel_68528)) > 2.6))) {
continue;
}
Value w_68529 = ({ const Value t159654[] = {o_68525}; call(G.halfOf_1700, undefined, t159654, uint32_t(1)); }); double at19_68530 = ({ Value t159657 = get(o_68525, NM(81), SITE(99040)); Jmax(num(t159657), ({ Value t159656 = ({ const Value t159655 = get(o_68525, NM(2986), SITE(99041)); !t159655.none() ? t159655 : get(o_68525, NM(81), SITE(99042)); }); Jmin(num(t159656), num(get(o_68525, NM(81), SITE(99043)))); })); }); double left_68531 = (((-at19_68530) * 3.7) - num(w_68529));
if (((d_68526 < half6_68527) && less(Value(left_68531), ({ double t159659 = ((-num(get(self, NM(143), SITE(99044)))) * 2.4); add(Value(t159659), ({ const Value t159658[] = {self}; call(G.halfOf_1700, undefined, t159658, uint32_t(1)); })); }), 1))) {
{
(void)(g_68524 = Value(({ Value t159661 = g_68524; Jmax(num(t159661), ((num(add(({ const Value t159660[] = {self}; call(G.halfOf_1700, undefined, t159660, uint32_t(1)); }), Value(0.15))) - left_68531) / 2.4)); })));
continue;
}
}
if ((((left_68531 < ((-num(get(self, NM(143), SITE(99045)))) * 2.4)) && less(get(o_68525, NM(81), SITE(99046)), Value((-0.1)), 1)) && !less(get(o_68525, NM(2986), SITE(99047)), Value(0.0), 0))) {
continue;
}
(void)(g_68524 = Value(({ Value t159663 = g_68524; Jmax(num(t159663), Jmin(0.42, ((num(add(({ const Value t159662[] = {self}; call(G.halfOf_1700, undefined, t159662, uint32_t(1)); }), Value(0.25))) - left_68531) / 2.4))); })));
}
}
return g_68524;
}
// function 55907
Value w10730(const Call& c) { (void)c;     Value v_68826 = c[0]; 
return Value(Jround((num(v_68826) * 4.0)));
}
// shore6 56230
Value f10798(double k_69070, double X_69071, double l_69072, double d_69073, double side8_69074, Value h4_69075, Value more8_69076, Value near15_68984, Value far8_68985, Value pit3_68990) { 
double v_69077 = (less(({ const Value t161311[] = {Value(24.0)}; call(h4_69075, undefined, t161311, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double L5_69078 = (l_69072 / 2.0); Value o_69079 = ({ const Value t161312 = ((side8_69074 > 0.0) ? near15_68984 : far8_68985); ({ const Value t161313[] = {Value((X_69071 + L5_69078))}; call(t161312, undefined, t161313, uint32_t(1)); }); }); double at19_69080 = (side8_69074 * 0.06);
(void)({ const Value t161314[] = {Value(k_69070), Value((X_69071 + L5_69078)), o_69079, listed({Value(at19_69080), Value(0.0), Value((d_69073 * 0.9)), Value((L5_69078 * 0.52)), Value(at19_69080), Value(((v_69077 * L5_69078) * 0.52)), Value((d_69073 * (0.45 + (0.4 * num(({ const Value t161315[] = {Value(25.0)}; call(h4_69075, undefined, t161315, uint32_t(1)); })))))), Value((L5_69078 * 0.34)), Value(at19_69080), Value((((-v_69077) * L5_69078) * 0.46)), Value((d_69073 * (0.5 + (0.35 * num(({ const Value t161316[] = {Value(26.0)}; call(h4_69075, undefined, t161316, uint32_t(1)); })))))), Value((L5_69078 * 0.3)), Value(at19_69080), Value(((v_69077 * L5_69078) * 0.8)), Value((d_69073 * 0.4)), Value((L5_69078 * 0.17))}), ({ Obj* t161317 = object(2); t161317->put(NM(452), Value(1.0)); copyInto(t161317, more8_69076); Value{t161317}; })}; call(pit3_68990, undefined, t161314, uint32_t(5)); });
return undefined;
}
// pee 56630
Value w10899(const Call& c) { Globals& G = *now_; (void)c;     Value t_69467 = c[0]; 
return made(SHAPE(1694), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t161978[] = {t_69467, Value(7.0), Value(1.2)}; call(G.tog_1853, undefined, t161978, uint32_t(3)); })))))});
}
// toss 56707
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value t_69520 = c[0]; 
Value u_69521 = ({ const Value t162075[] = {t_69520, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1853, undefined, t162075, uint32_t(4)); });
return made(SHAPE(714), {({ const Value t162076[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_69521}; call(G.mid2_1854, undefined, t162076, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_69521))))});
}
// function 57895
Value w11008(const Call& c) { (void)c;     Value x_69678 = c[0]; Value i_69679 = c[1]; 
return glue({TX(89), x_69678, TX(11855), add(x_69678, Value(0.06)), TX(11856), Value((num(x_69678) - 0.03)), TX(67), Value((0.56 + (0.05 * double(i32(num(i_69679)) & i32(1.0))))), TX(393), add(x_69678, Value(0.14)), TX(11856), add(x_69678, Value(0.09)), TX(11857)});
}
// macaqueWalk 60363
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69789 = c[0]; Value x_69790 = c[1]; Value y_69791 = c[2]; Value m3_69792 = c[3]; Value o_69793 = c[4]; 
return f1121(c2_69789, x_69790, y_69791, m3_69792, o_69793, get(G.KINDS4_1934, NM(3111), SITE(101146)), 1.0);
}
// railOff 60785
Value w11051(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69858 = c[0]; Value side8_69859 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t162635[] = {q2_69858, side8_69859}; call(G.paved_1979, undefined, t162635, uint32_t(2)); })))));
}
// tracks 60972
Value w11082(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70008 = c[0]; 
Value R6_70009 = get(({ const Value t162932 = get(self, NM(4), SITE(101455)); ({ const Value t162933[] = {X_70008}; invoke(t162932, NM(480), SITE(101456), t162933, uint32_t(1)); }); }), NM(329), SITE(101457));
return Value(!!truthy(({ Value t162935; t162935 = ({ const Value t162936 = get(R6_70009, NM(461), SITE(101458)); if (t162936.none()) goto L162934; ({ const Value t162937[] = {Value(function(w11083, "", 1, {self}, 2))}; invoke(t162936, NM(73), SITE(101459), t162937, uint32_t(1)); }); }); L162934: t162935; })));
}
// palm 62391
Value w11215(const Call& c) { (void)c;     Value B14_70561 = c[0]; Value T6_70562 = c[1]; Value x_70563 = c[2]; Value h4_70564 = c[3]; Value t_70565 = c[4]; 
(void)({ const Value t164621 = B14_70561; ({ const Value t164622[] = {listed({listed({Value((num(x_70563) - 0.17)), Value(0.0)}), listed({Value((num(x_70563) - 0.02)), Value((num(h4_70564) * 0.5))}), listed({add(x_70563, Value(0.2)), h4_70564}), listed({add(x_70563, Value(0.36)), h4_70564}), listed({add(x_70563, Value(0.16)), Value((num(h4_70564) * 0.5))}), listed({add(x_70563, Value(0.15)), Value(0.0)})}), ({ const Value t164623 = T6_70562; ({ const Value t164624[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t164623, NM(876), SITE(102522), t164624, uint32_t(1)); }); })}; invoke(t164621, NM(581), SITE(102523), t164622, uint32_t(2)); }); });
{ double e_70566 = 0.0;
for (; (e_70566 < 11.0); (e_70566 = (e_70566 + 1.0))) {
{
double s2_70567 = (truthy(double(i32(e_70566) & i32(1.0))) ? (-1.0) : 1.0); double f3_70568 = (std::floor((e_70566 / 2.0)) / 5.0); double l_70569 = (2.7 - (0.9 * std::fabs((f3_70568 - 0.4)))); double up6_70570 = (1.7 - (2.3 * f3_70568)); double d_70571 = ((1.15 + (0.5 * f3_70568)) + (0.05 * std::sin(({ double t164626 = (num(t_70565) * 1.3); (t164626 + e_70566); })))); Value p_70573 = Value(array());
{ double g_70576 = 0.0;
for (; (g_70576 < 6.0); (g_70576 = (g_70576 + 1.0))) {
(void)({ const Value t164628 = p_70573; ({ const Value t164629[] = {f11216((g_70576 / 5.0), 0.0, x_70563, s2_70567, l_70569, f3_70568, h4_70564, up6_70570, d_70571)}; invoke(t164628, NM(2), SITE(102524), t164629, uint32_t(1)); }); });
} }
{ double g_70577 = 4.0;
for (; (g_70577 > 0.0); (g_70577 = (g_70577 - 1.0))) {
(void)({ const Value t164631 = p_70573; ({ const Value t164632[] = {({ double t164633 = (g_70577 / 5.0); f11216(t164633, ((0.42 * std::sin(((g_70577 / 5.0) * M_PI))) + 0.08), x_70563, s2_70567, l_70569, f3_70568, h4_70564, up6_70570, d_70571); })}; invoke(t164631, NM(2), SITE(102525), t164632, uint32_t(1)); }); });
} }
(void)({ const Value t164634 = B14_70561; ({ const Value t164635[] = {p_70573, ({ const Value t164636 = T6_70562; ({ const Value t164637[] = {(truthy(Jmod(e_70566, 3.0)) ? listed({Value(96.0), Value(128.0), Value(72.0)}) : listed({Value(118.0), Value(146.0), Value(82.0)}))}; invoke(t164636, NM(876), SITE(102526), t164637, uint32_t(1)); }); }), Value(false)}; invoke(t164634, NM(581), SITE(102527), t164635, uint32_t(3)); }); });
}
} }
(void)({ const Value t164638 = B14_70561; ({ const Value t164639[] = {add(x_70563, Value(0.28)), Value((num(h4_70564) - 0.1)), Value(0.2), ({ const Value t164640 = T6_70562; ({ const Value t164641[] = {listed({Value(134.0), Value(106.0), Value(70.0)})}; invoke(t164640, NM(876), SITE(102528), t164641, uint32_t(1)); }); })}; invoke(t164638, NM(349), SITE(102529), t164639, uint32_t(4)); }); });
return undefined;
}
// low2 63395
Value w11295(const Call& c) { (void)c;     Value g_70879 = c[0]; 
double y_70880 = 1.0;
for (Walk t165710((truthy(get(g_70879, NM(51), SITE(103551))) ? ({ const Value t165712 = get(g_70879, NM(51), SITE(103549)); invoke(t165712, NM(212), SITE(103550), nullptr, uint32_t(0)); }) : g_70879)); t165710.next();) { const Value t165711 = listOf(t165710.now()); Value a2_70881 = element(t165711, 0.0); Value b_70882 = element(t165711, 1.0);
if ((std::fabs(num(a2_70881)) > 0.035)) {
(void)(y_70880 = Jmin(y_70880, num(b_70882)));
}
}
return Value(y_70880);
}
// oddPet 63721
Value w11320(const Call& c) { (void)c;     Value kind3_70973 = c[0]; Value t166130 = c[1]; if (t166130.undef()) t166130 = Value(object()); Value o_70974 = t166130; 
return Value(function(w11321, "", 1, {o_70974, kind3_70973}, 0));
}
// function 69440
Value w11470(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71404 = c[0]; 
return Value((((((!equal(b_71404, self) && !truthy(get(b_71404, NM(1143), SITE(105733)))) && !truthy(get(b_71404, NM(1135), SITE(105734)))) && !equal(get(b_71404, NM(1163), SITE(105735)), self)) && less(({ const Value t168732[] = {Value(({ Value t168733 = get(b_71404, NM(7), SITE(105736)); (num(t168733) - num(get(self, NM(7), SITE(105737)))); }))}; call(G.abs8_2190, undefined, t168732, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t168734[] = {Value(({ Value t168735 = get(b_71404, NM(493), SITE(105738)); (num(t168735) - num(get(self, NM(493), SITE(105739)))); }))}; call(G.abs8_2190, undefined, t168734, uint32_t(1)); }), Value(0.3), 0)));
}
// r 69704
Value w11486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1083), SITE(105943)), NM(1383), SITE(105944));
}
// function 70145
Value w11548(const Call& c) { (void)c;     Value t2_71676 = c[0]; 
return Value(!truthy(get(t2_71676, NM(1625), SITE(106592))));
}
// toner 70476
Value w11624(const Call& c) { (void)c;     Value K2_71920 = c[0]; Value t170289 = c[1]; if (t170289.undef()) t170289 = Value(0.0); Value k_71921 = t170289; 
return (truthy(get(K2_71920, NM(1082), SITE(107178))) ? Value(function(w11625, "", 1, {K2_71920}, 2)) : Value(function(w11626, "", 1, {K2_71920, k_71921}, 2)));
}
// cooler 70720
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72154 = c[0]; Value a2_72155 = c[1]; Value x_72156 = c[2]; Value y_72157 = c[3]; Value m3_72158 = c[4]; Value t_72159 = c[5]; Value line10_72160 = c[6]; 
Value P15_72161 = ({ const Value t170605[] = {K2_72154, a2_72155, x_72156, y_72157, m3_72158, line10_72160}; call(G.pen2_2212, undefined, t170605, uint32_t(6)); });
(void)({ const Value t170606 = P15_72161; ({ const Value t170607[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t170608[] = {({ const Value t170609 = get(a2_72155, NM(512), SITE(107335)); truthy(t170609) ? t170609 : TX(1277); })}; call(t_72159, undefined, t170608, uint32_t(1)); })}; invoke(t170606, NM(476), SITE(107336), t170607, uint32_t(5)); }); });
(void)({ const Value t170610 = P15_72161; ({ const Value t170611[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t170612[] = {TX(1447)}; call(t_72159, undefined, t170612, uint32_t(1)); })}; invoke(t170610, NM(476), SITE(107337), t170611, uint32_t(5)); }); });
return undefined;
}
// hung 72550
Value w11763(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_2481;
}
// bench 72574
Value w11782(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_2437;
}
// compressor 72585
Value w11793(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_2434;
}
// function 76895
Value w12122(const Call& c) { (void)c;   const Value R6_74583 = c.fn->held_()[0];  Value i_74639 = c[0]; 
return add(element(get(R6_74583, NM(1503), SITE(111869)), i_74639), Value(0.55));
}
// p 77599
Value w12167(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75332 = c[0]; Value f3_75333 = c[1]; Value t177811 = c[2]; if (t177811.undef()) t177811 = Value(1.0); Value s2_75334 = t177811; Value lw_75335 = c[3]; 
Value x_75336 = get(self, NM(7), SITE(112777));
(void)({ const Value t177812 = x_75336; invoke(t177812, NM(119), SITE(112778), nullptr, uint32_t(0)); });
(void)({ const Value t177813 = q2_75332; ({ const Value t177814[] = {Value(function(w12168, "", 2, {x_75336}, 2))}; invoke(t177813, NM(21), SITE(112779), t177814, uint32_t(1)); }); });
(void)({ const Value t177815 = x_75336; invoke(t177815, NM(277), SITE(112780), nullptr, uint32_t(0)); });
if (truthy(f3_75333)) {
{
(void)({ const Value t177816 = f3_75333; set(x_75336, NM(27), t177816, SITE(112781)); t177816; });
(void)({ const Value t177817 = x_75336; invoke(t177817, NM(204), SITE(112782), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t177818 = self; ({ const Value t177819[] = {s2_75334, lw_75335}; invoke(t177818, NM(190), SITE(112783), t177819, uint32_t(2)); }); });
return undefined;
}
// jack 77774
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value p_75446 = c[0]; Value t178016 = c[1]; if (t178016.undef()) t178016 = Value(0.14); Value h4_75447 = t178016; Value t178017 = c[2]; if (t178017.undef()) t178017 = Value(0.0); Value u_75448 = t178017; 
(void)({ const Value t178018 = p_75446; ({ const Value t178019[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(12072), Value(1.0), Value(0.02)}; invoke(t178018, NM(61), SITE(112915), t178019, uint32_t(7)); }); });
(void)({ const Value t178020 = p_75446; ({ const Value t178021[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5928)}; invoke(t178020, NM(171), SITE(112916), t178021, uint32_t(4)); }); });
(void)({ const Value t178022 = p_75446; ({ const Value t178023[] = {Value(0.47), Value(0.04), Value(0.035), TX(5928)}; invoke(t178022, NM(171), SITE(112917), t178023, uint32_t(4)); }); });
(void)({ const Value t178024 = p_75446; ({ const Value t178025[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_75447) - 0.03))})}), TX(4131), Value(0.045)}; invoke(t178024, NM(570), SITE(112918), t178025, uint32_t(3)); }); });
(void)({ const Value t178026 = p_75446; ({ const Value t178027[] = {Value((-0.03)), Value((num(h4_75447) - 0.012)), Value(0.06), Value(0.02), TX(1840)}; invoke(t178026, NM(549), SITE(112919), t178027, uint32_t(5)); }); });
(void)({ const Value t178028 = p_75446; ({ const Value t178029[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75448))))})}), G.STEEL4_2406, Value(0.022)}; invoke(t178028, NM(570), SITE(112920), t178029, uint32_t(3)); }); });
(void)({ const Value t178030 = p_75446; ({ const Value t178031[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_75448))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_75448))))})}), G.BLACK6_2411, Value(0.034)}; invoke(t178030, NM(117), SITE(112921), t178031, uint32_t(3)); }); });
return undefined;
}
// radio 78142
Value w12221(const Call& c) { Globals& G = *now_; (void)c;     Value p_75561 = c[0]; Value t178437 = c[1]; if (t178437.undef()) t178437 = Value(object()); Value s2_75562 = t178437; 
(void)({ const Value t178438 = p_75561; ({ const Value t178439[] = {Value(0.135), Value(0.165), Value(0.06), Value(0.0), Value(M_PI), G.BLACK6_2411, Value(0.014)}; invoke(t178438, NM(275), SITE(113132), t178439, uint32_t(7)); }); });
(void)({ const Value t178440 = p_75561; ({ const Value t178441[] = {listed({listed({Value(0.25), Value(0.17)}), listed({Value(0.36), Value(0.5)})}), TX(12152), Value(0.008)}; invoke(t178440, NM(117), SITE(113133), t178441, uint32_t(3)); }); });
(void)({ const Value t178442 = p_75561; ({ const Value t178443[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.17), ({ const Value t178444 = get(s2_75562, NM(186), SITE(113134)); truthy(t178444) ? t178444 : TX(12153); }), Value(1.0), Value(0.015)}; invoke(t178442, NM(61), SITE(113135), t178443, uint32_t(7)); }); });
(void)({ const Value t178445 = p_75561; ({ const Value t178446[] = {Value(0.085), Value(0.085), Value(0.062), TX(4641)}; invoke(t178445, NM(171), SITE(113136), t178446, uint32_t(4)); }); });
(void)({ const Value t178447 = p_75561; ({ const Value t178448[] = {Value(0.085), Value(0.085), Value(0.03), TX(12154), Value(0.0)}; invoke(t178447, NM(171), SITE(113137), t178448, uint32_t(5)); }); });
(void)({ const Value t178449 = p_75561; ({ const Value t178450[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(s2_75562, NM(220), SITE(113138)), Value(false)) ? TX(12155) : TX(12156))}; invoke(t178449, NM(61), SITE(113139), t178450, uint32_t(5)); }); });
(void)({ const Value t178451 = p_75561; ({ const Value t178452[] = {listed({listed({Value((0.19 + (0.05 * num(({ const Value t178453 = get(s2_75562, NM(2290), SITE(113140)); !t178453.none() ? t178453 : Value(0.4); }))))), Value(0.112)}), listed({Value((0.19 + (0.05 * num(({ const Value t178454 = get(s2_75562, NM(2290), SITE(113141)); !t178454.none() ? t178454 : Value(0.4); }))))), Value(0.143)})}), G.RED8_2412, Value(0.006)}; invoke(t178451, NM(117), SITE(113142), t178452, uint32_t(3)); }); });
for (Walk t178455(listed({Value(0.185), Value(0.235)})); t178455.next();) { Value a2_75563 = t178455.now();
(void)({ const Value t178456 = p_75561; ({ const Value t178457[] = {a2_75563, Value(0.06), Value(0.016), TX(12152)}; invoke(t178456, NM(171), SITE(113143), t178457, uint32_t(4)); }); });
}
return undefined;
}
// due2 79394
double f12354(double i_75986, Value e_75983, Value rnd5_75980) { 
double n3_75987 = 0.0;
while (less(element(e_75983, i_75986), Value(0.0), 1)) {
{
(void)({ const Value t179335 = e_75983; const Value t179336 = Value(i_75986); const Value t179337 = element(t179335, t179336); const double t179338 = (num(t179337) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_75980, undefined, nullptr, uint32_t(0))))))))); put(t179335, t179336, Value(t179338)); t179338; });
(n3_75987 = (n3_75987 + 1.0));
}
}
return Jmin(n3_75987, 12.0);
}
// sunFor 80371
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value l_76355 = c[0]; 
if (less(l_76355, element(G.LX_2574, 0.0), 2)) {
return Value((-18.0));
}
double a2_76356 = 0.0; double b_76357 = (num(lengthOf(G.LX_2574, SITE(114077))) - 1.0);
if (less(l_76355, ({ Value t180027 = G.LX_2574; element(t180027, b_76357); }), 3)) {
return Value(66.0);
}
while ((({ double t180028 = b_76357; (t180028 - a2_76356); }) > 1.0)) {
{
double m3_76358 = double(i32(({ double t180029 = a2_76356; (t180029 + b_76357); })) >> (u32(1.0) & 31));
if (less(element(G.LX_2574, m3_76358), l_76355, 2)) { (void)(a2_76356 = m3_76358);
 } else { (void)(b_76357 = m3_76358);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t180035 = a2_76356; (t180035 + ({ double t180034 = (num(l_76355) - num(({ Value t180030 = G.LX_2574; element(t180030, a2_76356); }))); (t180034 / ({ Value t180033 = ({ Value t180031 = G.LX_2574; element(t180031, b_76357); }); (num(t180033) - num(({ Value t180032 = G.LX_2574; element(t180032, a2_76356); }))); })); })); }))));
}
// function 80397
Value w12408(const Call& c) { (void)c;     Value r4_76361 = c[0]; 
return element(r4_76361, 0.0);
}
// spread 81880
Value w12514(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_76950 = c[0]; Value i_76951 = c[1]; Value k_76952 = c[2]; 
Value a2_76953 = ({ Value t181284 = ({ double t181282 = (num(i_76951) * 0.6180339887); add(Value(t181282), ({ const Value t181281[] = {seed2_76950, Value(966.0), k_76952}; call(G.hash_268, undefined, t181281, uint32_t(3)); })); }); add(t181284, Value((0.07 * (num(({ const Value t181283[] = {seed2_76950, Value(967.0), i_76951}; call(G.hash_268, undefined, t181283, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_76953) - std::floor(num(a2_76953))));
}
// one6 88683
Value w12724(const Call& c) { (void)c;     Value K2_78069 = c[0]; Value q2_78070 = c[1]; Value d_78071 = c[2]; Value o_78072 = c[3]; Value t183998 = c[4]; if (t183998.undef()) t183998 = Value(0.0); Value i_78073 = t183998; 
return ({ const Value t183999 = K2_78069; ({ const Value t184000[] = {add(get(q2_78070, NM(103), SITE(116554)), d_78071), get(q2_78070, NM(493), SITE(116555)), ({ Obj* t184001 = object(2); copyInto(t184001, ({ const Value t184002 = K2_78069; ({ const Value t184003[] = {add(Value((num(get(q2_78070, NM(495), SITE(116556))) * 3.0)), i_78073)}; invoke(t184002, NM(631), SITE(116557), t184003, uint32_t(1)); }); })); copyInto(t184001, o_78072); Value{t184001}; })}; invoke(t183999, NM(505), SITE(116558), t184000, uint32_t(3)); }); });
}
// cheesefire 88901
Value w12747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78206 = c[0]; Value q2_78207 = c[1]; Value T6_78208 = c[2]; 
Value P15_78209 = f477(K2_78206, T6_78208, undefined);
(void)({ const Value t184299 = P15_78209; ({ const Value t184300[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t184299, NM(210), SITE(116717), t184300, uint32_t(3)); }); });
(void)({ const Value t184301 = P15_78209; ({ const Value t184302[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t184301, NM(562), SITE(116718), t184302, uint32_t(2)); }); });
(void)({ const Value t184303 = P15_78209; ({ const Value t184304[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t184303, NM(476), SITE(116719), t184304, uint32_t(5)); }); });
(void)({ const Value t184305 = P15_78209; ({ const Value t184306[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t184305, NM(572), SITE(116720), t184306, uint32_t(6)); }); });
for (Walk t184307(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t184307.next();) { const Value t184308 = listOf(t184307.now()); Value w_78210 = element(t184308, 0.0); Value h4_78211 = element(t184308, 1.0); Value q3_78212 = element(t184308, 2.0);
{
double f3_78213 = (0.08 * std::sin(({ double t184309 = (num(get(K2_78206, NM(502), SITE(116721))) * 9.0); (t184309 + (num(w_78210) * 20.0)); })));
(void)({ const Value t184310 = P15_78209; ({ const Value t184311[] = {listed({listed({Value((-num(w_78210))), Value(0.06)}), listed({Value(((-num(w_78210)) * 0.8)), Value((num(h4_78211) * 0.55))}), listed({Value(((-num(w_78210)) * 0.35)), Value((num(h4_78211) * 0.4))}), listed({Value(f3_78213), h4_78211}), listed({Value((num(w_78210) * 0.4)), Value((num(h4_78211) * 0.45))}), listed({Value((num(w_78210) * 0.85)), Value(((num(h4_78211) * 0.7) + f3_78213))}), listed({w_78210, Value(0.06)})}), ({ const Value t184312 = K2_78206; ({ const Value t184313[] = {q3_78212, Value(0.9)}; invoke(t184312, NM(555), SITE(116722), t184313, uint32_t(2)); }); }), Value(false)}; invoke(t184310, NM(562), SITE(116723), t184311, uint32_t(3)); }); });
}
}
(void)({ const Value t184314 = P15_78209; ({ const Value t184315[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t184314, NM(573), SITE(116724), t184315, uint32_t(7)); }); });
(void)({ const Value t184316 = P15_78209; ({ const Value t184317[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t184316, NM(476), SITE(116725), t184317, uint32_t(5)); }); });
(void)({ const Value t184318 = P15_78209; ({ const Value t184319[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78209, NM(190), SITE(116726)), Value(1.0)}; invoke(t184318, NM(210), SITE(116727), t184319, uint32_t(3)); }); });
{ double e_78214 = 0.0;
for (; (e_78214 < 3.0); (e_78214 = (e_78214 + 1.0))) {
{ double u_78215 = 0.0;
for (; (u_78215 < 2.0); (u_78215 = (u_78215 + 1.0))) {
(void)({ const Value t184322 = P15_78209; ({ const Value t184323[] = {Value((2.1 + (e_78214 * 0.82))), Value((0.84 + (u_78215 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t184322, NM(476), SITE(116728), t184323, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t184324[] = {K2_78206}; call(G.out4_2789, undefined, t184324, uint32_t(1)); }))) {
{
(void)({ const Value t184325[] = {K2_78206, q2_78207, Value(1.3), made(SHAPE(1906), {TX(1076), Value((-1.0)), TX(1389)})}; call(G.one6_2792, undefined, t184325, uint32_t(4)); });
(void)({ const Value t184326[] = {K2_78206, q2_78207, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184326, uint32_t(5)); });
(void)({ const Value t184327 = K2_78206; ({ const Value t184328[] = {add(get(q2_78207, NM(103), SITE(116729)), Value(6.3)), get(q2_78207, NM(493), SITE(116730)), ({ const Value t184329[] = {K2_78206, get(q2_78207, NM(495), SITE(116731))}; call(G.kids_1166, undefined, t184329, uint32_t(2)); })}; invoke(t184327, NM(505), SITE(116732), t184328, uint32_t(3)); }); });
}
}
return undefined;
}
// prickly 89734
Value w12835(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78589 = c[0]; 
Value m3_78590 = Value(array());
for (Walk t185089(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t185089.next();) { Value d_78603 = t185089.now();
(void)({ double t185091 = (num(d_78603) * 0.22); double t185092 = (num(d_78603) * 0.5); double t185093 = (0.22 + (0.06 * num(({ const Value t185090[] = {s2_78589, add(d_78603, Value(5.0))}; call(G.hash_268, undefined, t185090, uint32_t(2)); })))); f12836(t185091, 0.0, t185092, t185093, (truthy(d_78603) ? 1.0 : 2.0), m3_78590, s2_78589); });
}
return ({ const Value t185094[] = {({ const Value t185095[] = {m3_78590}; call(G.many_2831, undefined, t185095, uint32_t(1)); }), Value(0.62)}; call(G.low3_2832, undefined, t185094, uint32_t(2)); });
}
// pinyon 89816
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78662 = c[0]; 
double lean6_78663 = ((num(({ const Value t185180[] = {s2_78662, Value(1.0)}; call(G.hash_268, undefined, t185180, uint32_t(2)); })) - 0.5) * 0.12); Value m3_78664 = listed({({ const Value t185181[] = {Value(0.0), Value(0.0), Value(lean6_78663), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_2833, undefined, t185181, uint32_t(6)); })}); double n3_78665 = 11.0;
{ double i_78667 = 0.0;
for (; (i_78667 < n3_78665); (i_78667 = (i_78667 + 1.0))) {
{
Value a2_78668 = add(Value((i_78667 * 2.4)), s2_78662); double q2_78669 = std::sqrt(((i_78667 + 0.4) / n3_78665)); double x_78670 = (lean6_78663 + ((std::cos(num(a2_78668)) * 0.34) * q2_78669)); double y_78671 = (0.56 + ((std::sin(num(a2_78668)) * 0.33) * q2_78669));
(void)({ const Value t185183 = m3_78664; ({ const Value t185184[] = {({ const Value t185185[] = {Value(({ double t185186 = (num(s2_78662) * 5.0); (t185186 + i_78667); })), Value(x_78670), Value(y_78671), Value((0.15 + (0.07 * num(({ const Value t185187[] = {s2_78662, Value(i_78667), Value(3.0)}; call(G.hash_268, undefined, t185187, uint32_t(3)); }))))), Value(13.0)}; call(G.head4_2840, undefined, t185185, uint32_t(5)); })}; invoke(t185183, NM(2), SITE(117208), t185184, uint32_t(1)); }); });
}
} }
(void)({ const Value t185188 = m3_78664; ({ const Value t185189[] = {({ const Value t185190[] = {s2_78662, Value(lean6_78663), Value(0.86), Value(0.13), Value(11.0)}; call(G.head4_2840, undefined, t185190, uint32_t(5)); })}; invoke(t185188, NM(2), SITE(117209), t185189, uint32_t(1)); }); });
Value g_78666 = ({ const Value t185191[] = {m3_78664}; call(G.many_2831, undefined, t185191, uint32_t(1)); });
(void)({ const Value t185193 = listed({({ const Value t185192[] = {Value(0.0), Value(0.0), Value((lean6_78663 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_2833, undefined, t185192, uint32_t(6)); })}); set(g_78666, NM(53), t185193, SITE(117210)); t185193; });
return g_78666;
}
// saguaro 89827
Value w12849(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185202[] = {Value(8.0), G.saguaro_2835}; call(G.set4_2830, undefined, t185202, uint32_t(2)); });
}
// function 91207
Value w12964(const Call& c) { (void)c;   const Value k_79353 = c.fn->held_()[0];  Value q2_79359 = c[0]; 
return Value(equal(q2_79359, k_79353));
}
// function 92309
Value w13049(const Call& c) { Globals& G = *now_; (void)c;     const Value t188001 = listOf(c[0]); Value k_79697 = element(t188001, 0.0); Value f3_79698 = element(t188001, 1.0); 
return listed({k_79697, (truthy(({ const Value t188004 = G.FLOAT2_2935; ({ const Value t188005[] = {k_79697}; invoke(t188004, NM(443), SITE(118972), t188005, uint32_t(1)); }); })) ? f3_79698 : ({ const Value t188002 = global(NM(50), SITE(118970)); ({ const Value t188003[] = {Value(function(w13050, "", 3, {f3_79698}, 2)), made(SHAPE(1000), {f3_79698})}; invoke(t188002, NM(55), SITE(118971), t188003, uint32_t(2)); }); }))});
}
// kit3 93351
Value w13105(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79842 = c[0]; Value T6_79843 = c[1]; Value o_79844 = c[2]; 
return ({ const Value t188169 = global(NM(50), SITE(119058)); ({ const Value t188170[] = {f477(({ const Value t188171[] = {K2_79842}; call(G.wintry_2977, undefined, t188171, uint32_t(1)); }), T6_79843, o_79844), made(SHAPE(507), {K2_79842})}; invoke(t188169, NM(55), SITE(119059), t188170, uint32_t(2)); }); });
}
// cliffhouse 93718
Value w13151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80130 = c[0]; Value i_80131 = c[1]; Value T6_80132 = c[2]; 
Value P15_80133 = ({ const Value t188865[] = {K2_80130, T6_80132, made(SHAPE(1565), {({ const Value t188866 = K2_80130; ({ const Value t188867[] = {Value(0.95), get(T6_80132, NM(302), SITE(119441))}; invoke(t188866, NM(34), SITE(119442), t188867, uint32_t(2)); }); }), Value((less(({ const Value t188868 = T6_80132; ({ const Value t188869[] = {Value(1.0)}; invoke(t188868, NM(61), SITE(119443), t188869, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188865, uint32_t(3)); }); Value s2_80134 = get(i_80131, NM(492), SITE(119444)); Value l_80135 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_80137 = 0.0;
for (; (e_80137 <= 10.0); (e_80137 = (e_80137 + 1.0))) {
(void)({ const Value t188871 = l_80135; ({ const Value t188872[] = {listed({Value(((-66.0) + (e_80137 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t188873[] = {s2_80134, Value(e_80137)}; call(G.hash_268, undefined, t188873, uint32_t(2)); })))))})}; invoke(t188871, NM(2), SITE(119445), t188872, uint32_t(1)); }); });
} }
(void)({ const Value t188874 = l_80135; ({ const Value t188875[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t188874, NM(2), SITE(119446), t188875, uint32_t(7)); }); });
(void)({ const Value t188876[] = {K2_80130, P15_80133, l_80135, G.RED11_2980, Value(9.0), Value(0.28)}; call(G.beds_2990, undefined, t188876, uint32_t(6)); });
(void)({ const Value t188877 = P15_80133; ({ const Value t188878[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t188877, NM(562), SITE(119447), t188878, uint32_t(3)); }); });
Value st6_80136 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_80138 = 0.0;
for (; (e_80138 < 9.0); (e_80138 = (e_80138 + 1.0))) {
{
double a2_80139 = ((-40.0) + (e_80138 * 9.4)); double h4_80140 = (4.0 + (6.0 * num(({ const Value t188880[] = {s2_80134, Value(e_80138), Value(4.0)}; call(G.hash_268, undefined, t188880, uint32_t(3)); })))); double w_80141 = (6.0 + (2.6 * num(({ const Value t188881[] = {s2_80134, Value(e_80138), Value(5.0)}; call(G.hash_268, undefined, t188881, uint32_t(3)); }))));
if ((e_80138 == 3.0)) {
{
(void)({ const Value t188882 = P15_80133; ({ const Value t188883[] = {Value(a2_80139), Value(14.0), Value(6.0), Value(13.0), st6_80136, Value(5.0)}; invoke(t188882, NM(570), SITE(119448), t188883, uint32_t(6)); }); });
(void)({ const Value t188884 = P15_80133; ({ const Value t188885[] = {Value((a2_80139 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188884, NM(569), SITE(119449), t188885, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t188886 = P15_80133; ({ const Value t188887[] = {Value(a2_80139), Value(14.0), Value(w_80141), Value(h4_80140), (truthy(double(i32(e_80138) & i32(1.0))) ? st6_80136 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t188886, NM(476), SITE(119450), t188887, uint32_t(5)); }); });
(void)({ const Value t188888 = P15_80133; ({ const Value t188889[] = {Value((a2_80139 + 1.4)), Value(15.4), Value(2.0), Value(((h4_80140 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1570), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t188888, NM(569), SITE(119451), t188889, uint32_t(10)); }); });
}
} }
(void)({ const Value t188890 = P15_80133; ({ const Value t188891[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t188890, NM(210), SITE(119452), t188891, uint32_t(3)); }); });
(void)({ const Value t188892 = P15_80133; ({ const Value t188893[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t188892, NM(567), SITE(119453), t188893, uint32_t(3)); }); });
return undefined;
}
// function 94101
Value w13184(const Call& c) { (void)c;     Value v_80347 = c[0]; 
return Value((num(v_80347) * 0.5));
}
// pivot 94671
Value w13236(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80688 = c[0]; Value i_80689 = c[1]; Value T6_80690 = c[2]; 
Value P15_80691 = ({ const Value t190527[] = {K2_80688, T6_80690, made(SHAPE(272), {Value((less(({ const Value t190528 = T6_80690; ({ const Value t190529[] = {Value(1.0)}; invoke(t190528, NM(61), SITE(120443), t190529, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190527, uint32_t(3)); }); double n3_80692 = 6.0; double W9_80693 = 26.0; bool wet__80694 = (less(get(get(K2_80688, NM(501), SITE(120444)), NM(490), SITE(120445)), Value(4.0), 1) && less(get(({ const Value t190530 = get(K2_80688, NM(500), SITE(120446)); ({ const Value t190531[] = {get(i_80689, NM(103), SITE(120447)), Value(12.0)}; invoke(t190530, NM(81), SITE(120448), t190531, uint32_t(2)); }); }), NM(490), SITE(120449)), Value(4.0), 1));
(void)({ const Value t190532 = P15_80691; ({ const Value t190533[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190534 = K2_80688; ({ const Value t190535[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t190534, NM(584), SITE(120450), t190535, uint32_t(2)); }); }), Value(false)}; invoke(t190532, NM(562), SITE(120451), t190533, uint32_t(3)); }); });
if (wet__80694) {
{ double e_80697 = 0.0;
for (; (e_80697 < (n3_80692 * 5.0)); (e_80697 = (e_80697 + 1.0))) {
{
double a2_80698 = ((-76.0) + ((e_80697 * W9_80693) / 5.0)); Value g_80699 = ({ const Value t190537 = get(K2_80688, NM(186), SITE(120452)); ({ const Value t190538[] = {Value(0.0), ({ const Value t190539 = P15_80691; ({ const Value t190540[] = {Value(3.6)}; invoke(t190539, NM(560), SITE(120453), t190540, uint32_t(1)); }); }), Value(0.0), ({ const Value t190541 = P15_80691; ({ const Value t190542[] = {Value(0.0)}; invoke(t190541, NM(560), SITE(120454), t190542, uint32_t(1)); }); })}; invoke(t190537, NM(301), SITE(120455), t190538, uint32_t(4)); }); }); Value q2_80700 = ({ const Value t190543 = K2_80688; ({ const Value t190544[] = {get(get(K2_80688, NM(207), SITE(120456)), NM(104), SITE(120457)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_80688, NM(207), SITE(120458)), NM(576), SITE(120459))))))}; invoke(t190543, NM(556), SITE(120460), t190544, uint32_t(3)); }); }); double al_80701 = (0.16 + (0.05 * std::sin(({ double t190545 = (num(get(K2_80688, NM(502), SITE(120461))) * 2.0); (t190545 + e_80697); }))));
(void)({ const Value t190546 = g_80699; ({ const Value t190547[] = {Value(0.0), ({ const Value t190548 = K2_80688; ({ const Value t190549[] = {q2_80700, Value((al_80701 * 1.6))}; invoke(t190548, NM(555), SITE(120462), t190549, uint32_t(2)); }); })}; invoke(t190546, NM(45), SITE(120463), t190547, uint32_t(2)); }); });
(void)({ const Value t190550 = g_80699; ({ const Value t190551[] = {Value(1.0), ({ const Value t190552 = K2_80688; ({ const Value t190553[] = {q2_80700, Value(0.0)}; invoke(t190552, NM(555), SITE(120464), t190553, uint32_t(2)); }); })}; invoke(t190550, NM(45), SITE(120465), t190551, uint32_t(2)); }); });
(void)({ const Value t190554 = P15_80691; ({ const Value t190555[] = {listed({listed({Value(a2_80698), Value(3.5)}), listed({Value((a2_80698 - 3.0)), Value(0.0)}), listed({Value((a2_80698 + 3.0)), Value(0.0)})})}; invoke(t190554, NM(314), SITE(120466), t190555, uint32_t(1)); }); });
(void)({ const Value t190556 = g_80699; set(get(K2_80688, NM(186), SITE(120467)), NM(27), t190556, SITE(120468)); t190556; });
(void)({ const Value t190557 = get(K2_80688, NM(186), SITE(120469)); invoke(t190557, NM(204), SITE(120470), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_80695 = Value(array()); Value low9_80696 = Value(array());
{ double e_80702 = 0.0;
for (; (e_80702 < n3_80692); (e_80702 = (e_80702 + 1.0))) {
{
double a2_80703 = ((-78.0) + (e_80702 * W9_80693)); Value l_80704 = Value(array());
{ double q2_80705 = 0.0;
for (; (q2_80705 <= 6.0); (q2_80705 = (q2_80705 + 1.0))) {
(void)({ const Value t190560 = l_80704; ({ const Value t190561[] = {listed({Value((a2_80703 + ((q2_80705 * W9_80693) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_80705) / 6.0)))))})}; invoke(t190560, NM(2), SITE(120471), t190561, uint32_t(1)); }); });
} }
(void)({ const Value t190562 = pipe6_80695; ({ const Value t190563[] = {l_80704}; invoke(t190562, NM(2), SITE(120472), t190563, uint32_t(1)); }); });
(void)({ const Value t190564 = low9_80696; ({ Arr* t190565 = array(2); t190565->push(listed({listed({Value(a2_80703), Value(3.6)}), listed({Value((a2_80703 + (W9_80693 * 0.3))), Value(3.0)}), listed({Value((a2_80703 + (W9_80693 * 0.7))), Value(3.0)}), listed({Value((a2_80703 + W9_80693)), Value(3.6)})})); spread(t190565, ({ const Value t190566 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t190567[] = {Value(function(w13237, "", 1, {Value(a2_80703), Value(W9_80693)}, 2))}; invoke(t190566, NM(16), SITE(120473), t190567, uint32_t(1)); }); })); const Value t190565r = invoke(t190564, NM(2), SITE(120474), t190565->a, uint32_t(t190565->n)); keep(t190565); t190565r; }); });
}
} }
(void)({ const Value t190568 = P15_80691; ({ const Value t190569[] = {low9_80696, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t190568, NM(210), SITE(120475), t190569, uint32_t(3)); }); });
(void)({ const Value t190570 = P15_80691; ({ const Value t190571[] = {pipe6_80695, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_80691, NM(302), SITE(120476))))))}; invoke(t190570, NM(210), SITE(120477), t190571, uint32_t(3)); }); });
{ double e_80707 = 0.0;
for (; (e_80707 <= n3_80692); (e_80707 = (e_80707 + 1.0))) {
{
double a2_80708 = ((-78.0) + (e_80707 * W9_80693));
(void)({ const Value t190573 = P15_80691; ({ const Value t190574[] = {listed({listed({listed({Value((a2_80708 - 1.9)), Value(0.7)}), listed({Value(a2_80708), Value(3.7)}), listed({Value((a2_80708 + 1.9)), Value(0.7)}), listed({Value((a2_80708 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t190573, NM(210), SITE(120478), t190574, uint32_t(3)); }); });
for (Walk t190575(listed({Value((-1.9)), Value(1.9)})); t190575.next();) { Value d_80709 = t190575.now();
(void)({ const Value t190576 = P15_80691; ({ const Value t190577[] = {add(Value(a2_80708), d_80709), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t190576, NM(349), SITE(120479), t190577, uint32_t(4)); }); });
}
(void)({ const Value t190578 = P15_80691; ({ const Value t190579[] = {Value(a2_80708), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_80707 == n3_80692) ? 0.9 : 0.0))}; invoke(t190578, NM(133), SITE(120480), t190579, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 94845
Value w13255(const Call& c) { (void)c;   const Value c2_80785 = c.fn->held_()[0]; const Value x_80787 = c.fn->held_()[1]; const Value d_80783 = c.fn->held_()[2]; const double m3_80786 = num(c.fn->held_()[3]); const Value y_80788 = c.fn->held_()[4];  const Value t190856 = listOf(c[0]); Value a2_80794 = element(t190856, 0.0); Value b_80795 = element(t190856, 1.0); Value e_80796 = c[1]; 
return ({ const Value t190857 = c2_80785; const Value t190858 = element(t190857, (truthy(e_80796) ? TX(257) : TX(258))); ({ const Value t190859[] = {add(x_80787, Value(((num(a2_80794) * num(d_80783)) * m3_80786))), Value((num(y_80788) - (num(b_80795) * m3_80786)))}; call(t190858, t190857, t190859, uint32_t(2)); }); });
}
// ropeteam 95073
Value w13290(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80983 = c[0]; Value q2_80984 = c[1]; Value T6_80985 = c[2]; 
Value P15_80986 = f477(K2_80983, T6_80985, undefined);
(void)({ const Value t191250 = P15_80986; ({ const Value t191251[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t191250, NM(562), SITE(120958), t191251, uint32_t(2)); }); });
(void)({ const Value t191252 = P15_80986; ({ const Value t191253[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t191252, NM(215), SITE(120959), t191253, uint32_t(2)); }); });
(void)({ const Value t191254 = P15_80986; ({ const Value t191255[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t191254, NM(210), SITE(120960), t191255, uint32_t(3)); }); });
double b_80987 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t191256 = (num(get(K2_80983, NM(502), SITE(120961))) * 0.1); add(Value(t191256), get(q2_80984, NM(495), SITE(120962))); })))))));
(void)({ const Value t191257 = P15_80986; ({ const Value t191258[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_80987 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t191257, NM(210), SITE(120963), t191258, uint32_t(3)); }); });
(void)({ const Value t191259[] = {K2_80983, get(q2_80984, NM(493), SITE(120964)), ({ const Value t191260 = P15_80986; ({ const Value t191261[] = {Value((-1.6))}; invoke(t191260, NM(477), SITE(120965), t191261, uint32_t(1)); }); }), ({ const Value t191262 = P15_80986; ({ const Value t191263[] = {Value((b_80987 - 0.85))}; invoke(t191262, NM(560), SITE(120966), t191263, uint32_t(1)); }); }), Value(((num(get(q2_80984, NM(495), SITE(120967))) * 3.0) + 9.0)), made(SHAPE(1964), {Value(1.0), TX(12877), TX(12878), Value(4.0), TX(12879), made(SHAPE(1704), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K2_80983, NM(502), SITE(120968))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_3005, undefined, t191259, uint32_t(6)); });
(void)({ const Value t191264[] = {K2_80983, q2_80984, Value((-3.8)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(4.0), TX(2319)})}; call(G.one7_3004, undefined, t191264, uint32_t(4)); });
(void)({ const Value t191265[] = {K2_80983, q2_80984, Value(5.8), made(SHAPE(56), {TX(1320), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191265, uint32_t(5)); });
return undefined;
}
// function 95895
Value w13384(const Call& c) { (void)c;   const double w_81491 = num(c.fn->held_()[0]);  Value e_81492 = c[0]; 
return listed({listed({Value((2.4 - (0.5 * std::cos((w_81491 + (num(e_81492) * 1.05)))))), Value((0.8 - (0.5 * std::sin((w_81491 + (num(e_81492) * 1.05))))))}), listed({Value((2.4 + (0.5 * std::cos((w_81491 + (num(e_81492) * 1.05)))))), Value((0.8 + (0.5 * std::sin((w_81491 + (num(e_81492) * 1.05))))))})});
}
// kit4 96094
Value w13405(const Call& c) { (void)c;     Value K2_81606 = c[0]; Value T6_81607 = c[1]; Value o_81608 = c[2]; 
return ({ const Value t192802 = global(NM(50), SITE(121905)); ({ const Value t192803[] = {f477(K2_81606, T6_81607, o_81608), made(SHAPE(507), {K2_81606})}; invoke(t192802, NM(55), SITE(121906), t192803, uint32_t(2)); }); });
}
// function 96620
Value w13456(const Call& c) { (void)c;   const double a2_81964 = num(c.fn->held_()[0]); const double w_81965 = num(c.fn->held_()[1]);  Value __81967 = c[0]; Value e_81968 = c[1]; 
return listed({listed({Value(a2_81964), Value((3.0 + (num(e_81968) * 0.5)))}), listed({Value((a2_81964 + w_81965)), Value((3.0 + (num(e_81968) * 0.5)))})});
}
// snow 97029
Value w13478(const Call& c) { (void)c;     Value d_82084 = c[0]; 
return Value((2900.0 + (950.0 * std::cos(((((num(d_82084) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 97475
Value w13501(const Call& c) { (void)c;     const Value t194162 = listOf(c[0]); Value a2_82192 = element(t194162, 0.0); Value b_82193 = element(t194162, 1.0); 
return listed({a2_82192, Value((num(b_82193) - 0.008))});
}
// each 97993
Value w13588(const Call& c) { (void)c;     Value j_82538 = c[0]; 
return made(SHAPE(229), {Value((equal(j_82538, Value(1.0)) ? 0.7 : 1.0))});
}
// pumpWheel 98564
Value w13678(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82967 = c[0]; Value P15_82968 = c[1]; Value mat5_82969 = c[2]; Value x_82970 = c[3]; Value t195786 = c[4]; if (t195786.undef()) t195786 = Value(8.4); Value h4_82971 = t195786; 
Value steel_82972 = ({ const Value t195787[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_82969, undefined, t195787, uint32_t(1)); });
(void)({ const Value t195788 = P15_82968; ({ const Value t195789[] = {listed({listed({listed({Value((num(x_82970) - 1.2)), Value(0.0)}), listed({x_82970, h4_82971})}), listed({listed({add(x_82970, Value(1.2)), Value(0.0)}), listed({x_82970, h4_82971})}), listed({listed({Value((num(x_82970) - 0.85)), Value((num(h4_82971) * 0.3))}), listed({add(x_82970, Value(0.85)), Value((num(h4_82971) * 0.3))})}), listed({listed({Value((num(x_82970) - 0.55)), Value((num(h4_82971) * 0.56))}), listed({add(x_82970, Value(0.55)), Value((num(h4_82971) * 0.56))})}), listed({listed({Value((num(x_82970) - 1.15)), Value(0.1)}), listed({add(x_82970, Value(0.8)), Value((num(h4_82971) * 0.3))})}), listed({listed({add(x_82970, Value(0.85)), Value((num(h4_82971) * 0.3))}), listed({Value((num(x_82970) - 0.55)), Value((num(h4_82971) * 0.56))})})}), steel_82972, Value(Jmax(1.0, (0.11 * num(get(P15_82968, NM(302), SITE(123610))))))}; invoke(t195788, NM(210), SITE(123611), t195789, uint32_t(3)); }); });
(void)({ const Value t195790 = P15_82968; ({ const Value t195791[] = {listed({listed({Value((num(x_82970) - 1.2)), add(h4_82971, Value(0.1))}), listed({Value((num(x_82970) - 3.1)), add(h4_82971, Value(0.8))}), listed({Value((num(x_82970) - 3.1)), Value((num(h4_82971) - 0.5))})}), steel_82972}; invoke(t195790, NM(562), SITE(123612), t195791, uint32_t(2)); }); });
(void)({ const Value t195792[] = {K2_82967, P15_82968, x_82970, add(h4_82971, Value(0.1)), Value(1.7), Value(14.0), steel_82972}; call(G.wheel5_3119, undefined, t195792, uint32_t(7)); });
return undefined;
}
// r 100435
Value w13867(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83823 = c.fn->held_()[0]; Box* e_83834 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_83835 = c[0]; 
return ({ const Value t198539[] = {get(i_83823, NM(492), SITE(125403)), n3_83835, e_83834->v}; call(G.hash_268, undefined, t198539, uint32_t(3)); });
}
// kilns 101802
Value w13979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84438 = c[0]; Value i_84439 = c[1]; Value T6_84440 = c[2]; 
const Value t199719 = T6_84440; needObject(t199719); Value r4_84441 = get(t199719, NM(61), SITE(126033)); Value P15_84442 = ({ const Value t199720[] = {K2_84438, get(T6_84440, NM(477), SITE(126034)), add(get(T6_84440, NM(8), SITE(126035)), Value(1.0)), get(T6_84440, NM(302), SITE(126036)), get(T6_84440, NM(49), SITE(126037))}; call(G.pen5_3174, undefined, t199720, uint32_t(5)); }); const Value t199721 = K2_84438; needObject(t199721); Value c2_84443 = get(t199721, NM(186), SITE(126038)); Value time_84444 = get(t199721, NM(502), SITE(126039)); double n3_84445 = (3.0 + double(i32((num(({ const Value t199722[] = {Value(1.0)}; call(r4_84441, undefined, t199722, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t199723 = 0.9; set(c2_84443, NM(290), Value(t199723), SITE(126040)); t199723; });
(void)({ const Value t199724 = P15_84442; ({ const Value t199725[] = {Value((((-n3_84445) * 6.0) - 12.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t199726 = T6_84440; ({ const Value t199727[] = {listed({Value(130.0), Value(110.0), Value(92.0)})}; invoke(t199726, NM(559), SITE(126041), t199727, uint32_t(1)); }); })}; invoke(t199724, NM(476), SITE(126042), t199725, uint32_t(5)); }); });
(void)({ const Value t199728 = P15_84442; ({ const Value t199729[] = {listed({listed({Value((((-n3_84445) * 6.0) - 13.4)), Value(2.8)}), listed({Value((((-n3_84445) * 6.0) - 6.0)), Value(6.6)}), listed({Value((((-n3_84445) * 6.0) + 1.4)), Value(2.8)})}), ({ const Value t199730 = T6_84440; ({ const Value t199731[] = {listed({Value(140.0), Value(92.0), Value(68.0)})}; invoke(t199730, NM(559), SITE(126043), t199731, uint32_t(1)); }); })}; invoke(t199728, NM(562), SITE(126044), t199729, uint32_t(2)); }); });
{ double j_84446 = 0.0;
for (; (j_84446 < n3_84445); (j_84446 = (j_84446 + 1.0))) {
{
double a2_84447 = (((j_84446 - (n3_84445 / 2.0)) * 10.0) + 6.0);
(void)({ const Value t199733 = P15_84442; ({ const Value t199734[] = {listed({listed({Value((a2_84447 - 4.0)), Value(0.0)}), listed({Value((a2_84447 - 4.6)), Value(6.0), Value((a2_84447 - 1.0)), Value(10.6)}), listed({Value((a2_84447 - 0.9)), Value(12.0)}), listed({Value((a2_84447 + 0.9)), Value(12.0)}), listed({Value((a2_84447 + 1.0)), Value(10.6)}), listed({Value((a2_84447 + 4.6)), Value(6.0), Value((a2_84447 + 4.0)), Value(0.0)})}), ({ const Value t199735 = T6_84440; ({ const Value t199736[] = {listed({Value(170.0), Value(98.0), Value(66.0)})}; invoke(t199735, NM(559), SITE(126045), t199736, uint32_t(1)); }); })}; invoke(t199733, NM(747), SITE(126046), t199734, uint32_t(2)); }); });
(void)({ const Value t199737 = P15_84442; ({ const Value t199738[] = {listed({listed({Value((a2_84447 - 1.0)), Value(0.0)}), listed({Value((a2_84447 - 1.0)), Value(2.2), Value(a2_84447), Value(2.3)}), listed({Value((a2_84447 + 1.0)), Value(2.2), Value((a2_84447 + 1.0)), Value(0.0)})}), ({ const Value t199739 = K2_84438; ({ const Value t199740[] = {({ const Value t199741 = K2_84438; ({ const Value t199742[] = {({ const Value t199743 = get(K2_84438, NM(207), SITE(126047)); ({ const Value t199744[] = {listed({Value(54.0), Value(40.0), Value(36.0)})}; invoke(t199743, NM(193), SITE(126048), t199744, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((truthy(Jmod(j_84446, 2.0)) ? (0.9 * num(get(get(K2_84438, NM(207), SITE(126049)), NM(65), SITE(126050)))) : 0.0))}; invoke(t199741, NM(556), SITE(126051), t199742, uint32_t(3)); }); })}; invoke(t199739, NM(555), SITE(126052), t199740, uint32_t(1)); }); })}; invoke(t199737, NM(747), SITE(126053), t199738, uint32_t(2)); }); });
if (less(get(T6_84440, NM(302), SITE(126054)), Value(1.6), 1)) {
(void)({ const Value t199745 = P15_84442; ({ const Value t199746[] = {({ const Value t199747 = listed({Value(2.6), Value(5.0), Value(7.4)}); ({ const Value t199748[] = {Value(function(w13980, "", 1, {Value(a2_84447)}, 2))}; invoke(t199747, NM(16), SITE(126055), t199748, uint32_t(1)); }); }), ({ const Value t199749 = K2_84438; ({ const Value t199750[] = {G.BLACK12_3166, Value(0.22)}; invoke(t199749, NM(555), SITE(126056), t199750, uint32_t(2)); }); }), Value(0.7)}; invoke(t199745, NM(210), SITE(126057), t199746, uint32_t(3)); }); });
}
if ((Jmod(j_84446, 2.0) == 0.0)) {
{ double e_84449 = 0.0;
for (; (e_84449 < 6.0); (e_84449 = (e_84449 + 1.0))) {
{
Value u_84450 = ({ double t199752 = e_84449; f417(time_84444, 0.06, t199752, Value(6.0), Value((j_84446 * 0.2))); });
(void)({ Value t199760 = ({ const Value t199753 = P15_84442; ({ const Value t199754[] = {Value((a2_84447 + (num(u_84450) * 14.0)))}; invoke(t199753, NM(477), SITE(126058), t199754, uint32_t(1)); }); }); Value t199761 = ({ const Value t199755 = P15_84442; ({ const Value t199756[] = {Value((12.5 + (num(u_84450) * 13.0)))}; invoke(t199755, NM(560), SITE(126059), t199756, uint32_t(1)); }); }); double t199762 = ({ double t199757 = (0.7 + (num(u_84450) * 3.0)); (t199757 * num(get(T6_84440, NM(302), SITE(126060)))); }); Value t199763 = ({ const Value t199758 = K2_84438; ({ const Value t199759[] = {get(get(K2_84438, NM(207), SITE(126061)), NM(579), SITE(126062)), get(get(K2_84438, NM(207), SITE(126063)), NM(49), SITE(126064)), Value(0.25)}; invoke(t199758, NM(556), SITE(126065), t199759, uint32_t(3)); }); }); double t199764 = (0.4 * (1.0 - num(u_84450))); f425(c2_84443, t199760, t199761, t199762, t199763, Value(t199764), Value(e_84449)); });
}
} }
}
if (truthy(({ const bool t199765 = less(get(get(K2_84438, NM(207), SITE(126066)), NM(65), SITE(126067)), Value(0.01), 1); !t199765 ? Value(t199765) : Value(Jmod(j_84446, 2.0)); }))) {
(void)({ const Value t199766[] = {K2_84438, ({ const Value t199767 = P15_84442; ({ const Value t199768[] = {Value(a2_84447)}; invoke(t199767, NM(477), SITE(126068), t199768, uint32_t(1)); }); }), ({ const Value t199769 = P15_84442; ({ const Value t199770[] = {Value(1.0)}; invoke(t199769, NM(560), SITE(126069), t199770, uint32_t(1)); }); }), Value((5.0 * num(get(T6_84440, NM(302), SITE(126070))))), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((0.5 * num(get(get(K2_84438, NM(207), SITE(126071)), NM(65), SITE(126072)))))}; call(G.glow3_3175, undefined, t199766, uint32_t(6)); });
}
}
} }
return undefined;
}
// cranes 102247
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84752 = c[0]; Value i_84753 = c[1]; Value T6_84754 = c[2]; 
const Value t200823 = T6_84754; needObject(t200823); Value r4_84755 = get(t200823, NM(61), SITE(126738)); double m3_84756 = Jmax(num(get(T6_84754, NM(302), SITE(126739))), 0.3); Value P15_84757 = ({ const Value t200824[] = {K2_84752, get(T6_84754, NM(477), SITE(126740)), add(get(T6_84754, NM(8), SITE(126741)), Value(2.0)), Value(m3_84756), get(T6_84754, NM(49), SITE(126742))}; call(G.pen5_3174, undefined, t200824, uint32_t(5)); }); Value q2_84758 = ({ const Value t200825 = T6_84754; ({ const Value t200826[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t200825, NM(559), SITE(126743), t200826, uint32_t(1)); }); });
(void)({ const double t200827 = 0.9; set(get(K2_84752, NM(186), SITE(126744)), NM(290), Value(t200827), SITE(126745)); t200827; });
{ double j_84759 = 0.0;
for (; (j_84759 < 4.0); (j_84759 = (j_84759 + 1.0))) {
{
double a2_84760 = ((j_84759 - 1.5) * 62.0); double h4_84761 = (34.0 + (46.0 * num(({ const Value t200829[] = {Value(j_84759)}; call(r4_84755, undefined, t200829, uint32_t(1)); })))); double turn8_84762 = ((std::sin(({ double t200830 = (num(get(K2_84752, NM(502), SITE(126746))) * 0.05); (t200830 + (j_84759 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t200831 = P15_84757; ({ const Value t200832[] = {Value((a2_84760 - 12.0)), Value(0.0), Value(24.0), Value(h4_84761), q2_84758}; invoke(t200831, NM(476), SITE(126747), t200832, uint32_t(5)); }); });
if ((m3_84756 > 0.4)) {
(void)({ const Value t200833 = P15_84757; ({ const Value t200834[] = {({ const Value t200835 = global(NM(122), SITE(126748)); ({ const Value t200836[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14008, "", 2, {Value(a2_84760), Value(h4_84761)}, 2))}; invoke(t200835, NM(123), SITE(126749), t200836, uint32_t(2)); }); }), ({ const Value t200837 = K2_84752; ({ const Value t200838[] = {G.BLACK12_3166, Value(0.22)}; invoke(t200837, NM(555), SITE(126750), t200838, uint32_t(2)); }); }), Value(0.7)}; invoke(t200833, NM(210), SITE(126751), t200834, uint32_t(3)); }); });
}
(void)({ const Value t200839 = P15_84757; ({ const Value t200840[] = {listed({listed({listed({Value((a2_84760 + 15.0)), Value(0.0)}), listed({Value((a2_84760 + 15.0)), Value((h4_84761 + 24.0))})}), listed({listed({Value(((a2_84760 + 15.0) - (12.0 * turn8_84762))), Value((h4_84761 + 18.0))}), listed({Value(((a2_84760 + 15.0) + (40.0 * turn8_84762))), Value((h4_84761 + 18.0))})}), listed({listed({Value((a2_84760 + 15.0)), Value((h4_84761 + 24.0))}), listed({Value(((a2_84760 + 15.0) + (34.0 * turn8_84762))), Value((h4_84761 + 18.0))})}), listed({listed({Value((a2_84760 + 15.0)), Value((h4_84761 + 24.0))}), listed({Value(((a2_84760 + 15.0) - (10.0 * turn8_84762))), Value((h4_84761 + 18.0))})}), listed({listed({Value(((a2_84760 + 15.0) + (26.0 * turn8_84762))), Value((h4_84761 + 18.0))}), listed({Value(((a2_84760 + 15.0) + (26.0 * turn8_84762))), Value((h4_84761 + 4.0))})})}), ({ const Value t200841 = T6_84754; ({ const Value t200842[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t200841, NM(559), SITE(126752), t200842, uint32_t(1)); }); }), Value(1.1)}; invoke(t200839, NM(210), SITE(126753), t200840, uint32_t(3)); }); });
if (less(get(get(K2_84752, NM(207), SITE(126754)), NM(65), SITE(126755)), Value(0.01), 1)) {
(void)({ const Value t200843 = T6_84754; ({ const Value t200844[] = {Value((((a2_84760 + 15.0) * m3_84756) / num(get(T6_84754, NM(302), SITE(126756))))), Value((((h4_84761 + 24.0) * m3_84756) / num(get(T6_84754, NM(302), SITE(126757)))))}; invoke(t200843, NM(24), SITE(126758), t200844, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// tiger 102723
Value w14047(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85121 = c[0]; Value q2_85122 = c[1]; Value T6_85123 = c[2]; 
const Value t201856 = K2_85121; needObject(t201856); Value c2_85124 = get(t201856, NM(186), SITE(127477)); Value css12_85125 = get(t201856, NM(555), SITE(127478)); Value L5_85126 = get(t201856, NM(207), SITE(127479)); double a2_85127 = ({ double t201859 = ((std::fabs(({ Value t201857 = get(K2_85121, NM(103), SITE(127480)); (num(t201857) - num(get(q2_85122, NM(103), SITE(127481)))); })) < 46.0) ? 0.95 : 0.4); (t201859 * num(({ const Value t201858[] = {get(L5_85126, NM(65), SITE(127482)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t201858, uint32_t(3)); }))); }); double y_85128 = ({ Value t201860 = get(T6_85123, NM(8), SITE(127483)); (num(t201860) - (0.75 * num(get(T6_85123, NM(302), SITE(127484))))); });
if ((less(get(L5_85126, NM(65), SITE(127485)), Value(0.3), 0) || (Jmod(num(get(K2_85121, NM(502), SITE(127486))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t201861[] = {K2_85121, get(T6_85123, NM(7), SITE(127487)), Value(y_85128), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_85127))}; call(G.glow3_3175, undefined, t201861, uint32_t(6)); });
(void)({ const Value t201863 = ({ const Value t201862[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_85127)}; call(css12_85125, undefined, t201862, uint32_t(2)); }); set(c2_85124, NM(27), t201863, SITE(127488)); t201863; });
for (Walk t201864(listed({Value((-1.0)), Value(1.0)})); t201864.next();) { Value d_85129 = t201864.now();
{
(void)({ const Value t201865 = c2_85124; invoke(t201865, NM(119), SITE(127489), nullptr, uint32_t(0)); });
(void)({ const Value t201866 = c2_85124; ({ const Value t201867[] = {({ Value t201869 = get(T6_85123, NM(7), SITE(127490)); add(t201869, Value(({ double t201868 = (num(d_85129) * 0.14); (t201868 * num(get(T6_85123, NM(302), SITE(127491)))); }))); }), Value(y_85128), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t201866, NM(324), SITE(127492), t201867, uint32_t(7)); }); });
(void)({ const Value t201870 = c2_85124; invoke(t201870, NM(204), SITE(127493), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201872 = ({ const Value t201871[] = {K2_85121, get(T6_85123, NM(7), SITE(127494)), get(T6_85123, NM(8), SITE(127495)), get(T6_85123, NM(302), SITE(127496)), get(T6_85123, NM(190), SITE(127497))}; call(G.pen5_3174, undefined, t201871, uint32_t(5)); }); ({ const Value t201873[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t201874[] = {get(K2_85121, NM(49), SITE(127498)), Value(0.3)}; call(css12_85125, undefined, t201874, uint32_t(2)); })}; invoke(t201872, NM(747), SITE(127499), t201873, uint32_t(3)); }); });
return undefined;
}
// posthall 104122
Value w14112(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85548 = c[0]; Value i_85549 = c[1]; Value T6_85550 = c[2]; 
Value P15_85551 = ({ const Value t203072[] = {K2_85548, i_85549, T6_85550}; call(G.PT_3256, undefined, t203072, uint32_t(3)); }); const Value t203073 = T6_85550; needObject(t203073); Value r4_85552 = get(t203073, NM(61), SITE(128246)); Value wall6_85553 = ({ const Value t203074 = T6_85550; ({ const Value t203075[] = {({ Value t203077 = listed({listed({Value(222.0), Value(184.0), Value(100.0)}), listed({Value(214.0), Value(170.0), Value(112.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t203077, double(i32((num(({ const Value t203076[] = {Value(1.0)}; call(r4_85552, undefined, t203076, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t203074, NM(559), SITE(128247), t203075, uint32_t(1)); }); }); Value pale2_85554 = ({ const Value t203078 = T6_85550; ({ const Value t203079[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t203078, NM(559), SITE(128248), t203079, uint32_t(1)); }); }); Value roof6_85555 = ({ const Value t203080 = T6_85550; ({ const Value t203081[] = {listed({Value(152.0), Value(88.0), Value(68.0)})}; invoke(t203080, NM(559), SITE(128249), t203081, uint32_t(1)); }); }); Value sh4_85556 = ({ const Value t203082 = T6_85550; ({ const Value t203083[] = {listed({Value(88.0), Value(118.0), Value(96.0)})}; invoke(t203082, NM(559), SITE(128250), t203083, uint32_t(1)); }); });
(void)({ const Value t203084 = P15_85551; ({ const Value t203085[] = {Value((-23.0)), Value(0.0), Value(46.0), Value(0.7), ({ const Value t203086 = T6_85550; ({ const Value t203087[] = {listed({Value(190.0), Value(184.0), Value(168.0)})}; invoke(t203086, NM(559), SITE(128251), t203087, uint32_t(1)); }); })}; invoke(t203084, NM(476), SITE(128252), t203085, uint32_t(5)); }); });
(void)({ const Value t203088 = P15_85551; ({ const Value t203089[] = {Value((-22.0)), Value(0.7), Value(44.0), Value(8.4), wall6_85553}; invoke(t203088, NM(476), SITE(128253), t203089, uint32_t(5)); }); });
(void)({ const Value t203090 = P15_85551; ({ const Value t203091[] = {Value((-6.0)), Value(0.7), Value(12.0), Value(11.0), wall6_85553}; invoke(t203090, NM(476), SITE(128254), t203091, uint32_t(5)); }); });
(void)({ const Value t203092 = P15_85551; ({ const Value t203093[] = {listed({listed({Value((-22.8)), Value(9.0)}), listed({Value((-20.0)), Value(12.2)}), listed({Value((-6.0)), Value(12.2)}), listed({Value((-6.0)), Value(9.0)})}), roof6_85555}; invoke(t203092, NM(562), SITE(128255), t203093, uint32_t(2)); }); });
(void)({ const Value t203094 = P15_85551; ({ const Value t203095[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(20.0), Value(12.2)}), listed({Value(6.0), Value(12.2)}), listed({Value(6.0), Value(9.0)})}), roof6_85555}; invoke(t203094, NM(562), SITE(128256), t203095, uint32_t(2)); }); });
(void)({ const Value t203096 = P15_85551; ({ const Value t203097[] = {listed({listed({Value((-6.6)), Value(11.6)}), listed({Value((-5.0)), Value(11.8), Value((-4.4)), Value(13.8)}), listed({Value((-2.4)), Value(15.4), Value(0.0), Value(15.5)}), listed({Value(2.4), Value(15.4), Value(4.4), Value(13.8)}), listed({Value(5.0), Value(11.8), Value(6.6), Value(11.6)})}), wall6_85553}; invoke(t203096, NM(747), SITE(128257), t203097, uint32_t(2)); }); });
(void)({ const Value t203098 = P15_85551; ({ const Value t203099[] = {Value((-22.4)), Value(8.8), Value(44.8), Value(0.5), pale2_85554}; invoke(t203098, NM(476), SITE(128258), t203099, uint32_t(5)); }); });
(void)({ const Value t203100 = P15_85551; ({ const Value t203101[] = {Value((-22.2)), Value(4.7), Value(44.4), Value(0.35), pale2_85554, Value(false)}; invoke(t203100, NM(476), SITE(128259), t203101, uint32_t(6)); }); });

for (Walk t203102(listed({Value((-1.0)), Value(1.0)})); t203102.next();) { Value d_85564 = t203102.now();
{ double e_85565 = 0.0;
for (; (e_85565 < 5.0); (e_85565 = (e_85565 + 1.0))) {
{
(void)({ double t203106 = (num(d_85564) * (8.0 + (e_85565 * 3.0))); f14113(t203106, 1.6, 0.85, 2.6, ({ const Value t203104[] = {Value(({ double t203105 = (10.0 + e_85565); (t203105 + (less(d_85564, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85552, undefined, t203104, uint32_t(1)); }), P15_85551, K2_85548, sh4_85556, pale2_85554); });
(void)({ double t203109 = (num(d_85564) * (8.0 + (e_85565 * 3.0))); f14113(t203109, 5.5, 0.85, 2.7, ({ const Value t203107[] = {Value(({ double t203108 = (20.0 + e_85565); (t203108 + (less(d_85564, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r4_85552, undefined, t203107, uint32_t(1)); }), P15_85551, K2_85548, sh4_85556, pale2_85554); });
}
} }
}
(void)({ const Value t203110 = P15_85551; ({ const Value t203111[] = {listed({listed({Value((-1.7)), Value(0.7)}), listed({Value((-1.7)), Value(3.6)}), listed({Value((-1.6)), Value(5.0), Value(0.0), Value(5.1)}), listed({Value(1.6), Value(5.0), Value(1.7), Value(3.6)}), listed({Value(1.7), Value(0.7)})}), ({ const Value t203112 = K2_85548; ({ const Value t203113[] = {({ const Value t203114 = K2_85548; ({ const Value t203115[] = {({ const Value t203116 = get(K2_85548, NM(207), SITE(128260)); ({ const Value t203117[] = {listed({Value(62.0), Value(46.0), Value(38.0)})}; invoke(t203116, NM(193), SITE(128261), t203117, uint32_t(1)); }); }), G.WARM16_3251, Value((0.7 * num(get(get(K2_85548, NM(207), SITE(128262)), NM(65), SITE(128263)))))}; invoke(t203114, NM(556), SITE(128264), t203115, uint32_t(3)); }); })}; invoke(t203112, NM(555), SITE(128265), t203113, uint32_t(1)); }); })}; invoke(t203110, NM(747), SITE(128266), t203111, uint32_t(2)); }); });
(void)f14113((-3.8), 6.0, 0.8, 2.8, ({ const Value t203118[] = {Value(31.0)}; call(r4_85552, undefined, t203118, uint32_t(1)); }), P15_85551, K2_85548, sh4_85556, pale2_85554);
(void)f14113(3.8, 6.0, 0.8, 2.8, ({ const Value t203119[] = {Value(32.0)}; call(r4_85552, undefined, t203119, uint32_t(1)); }), P15_85551, K2_85548, sh4_85556, pale2_85554);
(void)({ const Value t203120 = P15_85551; ({ const Value t203121[] = {Value(0.0), Value(9.3), Value(1.25), pale2_85554}; invoke(t203120, NM(349), SITE(128267), t203121, uint32_t(4)); }); });
double h4_85558 = Jmod(num(get(get(K2_85548, NM(268), SITE(128268)), NM(174), SITE(128269))), 12.0);
(void)({ const Value t203122 = P15_85551; ({ const Value t203123[] = {listed({listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin(((h4_85558 / 6.0) * M_PI)) * 0.6)), Value((9.3 + (std::cos(((h4_85558 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(9.3)}), listed({Value((std::sin((Jmod(h4_85558, 1.0) * G.TAU42_3249)) * 0.95)), Value((9.3 + (std::cos((Jmod(h4_85558, 1.0) * G.TAU42_3249)) * 0.95)))})})}), get(T6_85550, NM(49), SITE(128270)), Value(1.1)}; invoke(t203122, NM(210), SITE(128271), t203123, uint32_t(3)); }); });
(void)({ const Value t203124[] = {K2_85548, P15_85551, Value((-26.0)), Value(13.0), Value(3.0), ({ const Value t203125 = T6_85550; ({ const Value t203126[] = {listed({Value(92.0), Value(110.0), Value(68.0)})}; invoke(t203125, NM(559), SITE(128272), t203126, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203124, uint32_t(6)); });
(void)({ const Value t203127[] = {K2_85548, P15_85551, Value(26.0), Value(11.0), Value(5.0), ({ const Value t203128 = T6_85550; ({ const Value t203129[] = {listed({Value(95.0), Value(114.0), Value(70.0)})}; invoke(t203128, NM(559), SITE(128273), t203129, uint32_t(1)); }); })}; call(G.plant4_3228, undefined, t203127, uint32_t(6)); });
if (less(get(get(K2_85548, NM(207), SITE(128274)), NM(65), SITE(128275)), Value(0.01), 1)) {
(void)({ const Value t203130[] = {K2_85548, P15_85551, ({ const Value t203131 = listed({Value((-18.0)), Value((-9.0)), Value(9.0), Value(18.0)}); ({ const Value t203132[] = {Value(function(w14114, "", 1, {}, 2))}; invoke(t203131, NM(16), SITE(128276), t203132, uint32_t(1)); }); }), G.WARM16_3251, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t203130, uint32_t(6)); });
}
return undefined;
}
// gable 104229
Value f14123(double a2_85641, double w_85642, double y_85643, double h4_85644, Value P15_85634, Value wall6_85636, double k_85633, Value beam2_85637, Value T6_85631, Value roof6_85638, Value K2_85629, Value r4_85632) { Globals& G = *now_; 
(void)({ const Value t203397 = P15_85634; ({ const Value t203398[] = {listed({listed({Value((a2_85641 - w_85642)), Value(y_85643)}), listed({Value((a2_85641 - w_85642)), Value((y_85643 + 3.2))}), listed({Value(a2_85641), Value(((y_85643 + 3.2) + h4_85644))}), listed({Value((a2_85641 + w_85642)), Value((y_85643 + 3.2))}), listed({Value((a2_85641 + w_85642)), Value(y_85643)})}), wall6_85636}; invoke(t203397, NM(562), SITE(128406), t203398, uint32_t(2)); }); });
if (!(k_85633 == 1.0)) {
(void)({ const Value t203399 = P15_85634; ({ const Value t203400[] = {listed({listed({listed({Value((a2_85641 - w_85642)), Value((y_85643 + 3.2))}), listed({Value((a2_85641 + w_85642)), Value((y_85643 + 3.2))})}), listed({listed({Value((a2_85641 - (w_85642 * 0.5))), Value(y_85643)}), listed({Value((a2_85641 - (w_85642 * 0.5))), Value(((y_85643 + 3.2) + (h4_85644 * 0.5)))})}), listed({listed({Value((a2_85641 + (w_85642 * 0.5))), Value(y_85643)}), listed({Value((a2_85641 + (w_85642 * 0.5))), Value(((y_85643 + 3.2) + (h4_85644 * 0.5)))})}), listed({listed({Value(a2_85641), Value((y_85643 + 3.2))}), listed({Value(a2_85641), Value(((y_85643 + 3.2) + h4_85644))})}), listed({listed({Value((a2_85641 - w_85642)), Value((y_85643 + 1.0))}), listed({Value((a2_85641 - (w_85642 * 0.5))), Value((y_85643 + 3.2))})}), listed({listed({Value((a2_85641 + w_85642)), Value((y_85643 + 1.0))}), listed({Value((a2_85641 + (w_85642 * 0.5))), Value((y_85643 + 3.2))})})}), beam2_85637, Value(Jmax(1.0, (0.18 * num(get(T6_85631, NM(302), SITE(128407))))))}; invoke(t203399, NM(210), SITE(128408), t203400, uint32_t(3)); }); });
}
(void)({ const Value t203401 = P15_85634; ({ const Value t203402[] = {listed({listed({listed({Value(((a2_85641 - w_85642) - 0.7)), Value((y_85643 + 2.6))}), listed({Value(a2_85641), Value(((y_85643 + 3.4) + h4_85644))}), listed({Value(((a2_85641 + w_85642) + 0.7)), Value((y_85643 + 2.6))})})}), roof6_85638, Value(Jmax(1.6, (0.5 * num(get(T6_85631, NM(302), SITE(128409))))))}; invoke(t203401, NM(210), SITE(128410), t203402, uint32_t(3)); }); });
(void)({ const Value t203403 = P15_85634; ({ const Value t203404[] = {Value((a2_85641 - 0.8)), Value((y_85643 + 0.8)), Value(1.6), Value(1.6), ({ const Value t203405[] = {K2_85629, ({ const Value t203406[] = {Value(double(i32((30.0 + a2_85641)) | i32(0.0)))}; call(r4_85632, undefined, t203406, uint32_t(1)); })}; call(G.pane7_3173, undefined, t203405, uint32_t(2)); })}; invoke(t203403, NM(476), SITE(128411), t203404, uint32_t(5)); }); });
return undefined;
}
// sulphur 104673
Value w14163(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85970 = c[0]; Value q2_85971 = c[1]; Value T6_85972 = c[2]; 
double n3_85973 = (2.0 + double(i32((num(({ const Value t204344 = T6_85972; ({ const Value t204345[] = {Value(1.0)}; invoke(t204344, NM(61), SITE(128985), t204345, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_85974 = (less(({ const Value t204346 = T6_85972; ({ const Value t204347[] = {Value(2.0)}; invoke(t204346, NM(61), SITE(128986), t204347, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_85975 = (Jmod((Jmod(({ double t204350 = (num(get(K2_85970, NM(502), SITE(128987))) * 0.9); (t204350 + (num(({ const Value t204348 = T6_85972; ({ const Value t204349[] = {Value(3.0)}; invoke(t204348, NM(61), SITE(128988), t204349, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_85976 = 0.0;
for (; (j_85976 < n3_85973); (j_85976 = (j_85976 + 1.0))) {
{
Value X_85977 = ({ Value t204352 = get(q2_85971, NM(103), SITE(128989)); add(t204352, Value((dir_85974 * (u_85975 - (j_85976 * 3.6))))); }); Value a2_85978 = get(get(K2_85970, NM(186), SITE(128990)), NM(30), SITE(128991));
(void)({ Value t204355 = get(K2_85970, NM(186), SITE(128992)); ({ const double t204354 = (num(a2_85978) * num(({ const Value t204353[] = {Value(std::fabs(u_85975)), Value(32.0), Value(27.0)}; call(G.ease_267, undefined, t204353, uint32_t(3)); }))); set(t204355, NM(30), Value(t204354), SITE(128993)); t204354; }); });
(void)({ const Value t204356 = K2_85970; ({ const Value t204357[] = {X_85977, get(q2_85971, NM(493), SITE(128994)), ({ Obj* t204358 = object(3); copyInto(t204358, ({ const Value t204359 = K2_85970; ({ const Value t204360[] = {({ Value t204361 = get(q2_85971, NM(495), SITE(128995)); add(t204361, Value(j_85976)); })}; invoke(t204359, NM(631), SITE(128996), t204360, uint32_t(1)); }); })); t204358->put(NM(496), Value(((u_85975 * 4.0) + j_85976))); t204358->put(NM(370), Value(dir_85974)); Value{t204358}; })}; invoke(t204356, NM(505), SITE(128997), t204357, uint32_t(3)); }); });
const Value t204363 = listOf(({ const Value t204362[] = {K2_85970, X_85977, get(q2_85971, NM(493), SITE(128998))}; call(G.foot4_3225, undefined, t204362, uint32_t(3)); })); Value x_85979 = element(t204363, 0.0); Value y_85980 = element(t204363, 1.0); Value m3_85981 = element(t204363, 2.0); Value P15_85982 = ({ const Value t204364[] = {K2_85970, x_85979, y_85980, m3_85981, get(T6_85972, NM(190), SITE(128999)), Value(dir_85974)}; call(G.pen5_3174, undefined, t204364, uint32_t(6)); }); double b_85983 = (0.05 * std::sin(((u_85975 * 8.0) + j_85976)));
if (less(m3_85981, Value(3.0), 1)) {
{
(void)({ const Value t204365 = P15_85982; ({ const Value t204366[] = {listed({listed({Value((-1.0)), Value((1.3 + b_85983))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_85983))})}), null, ({ const Value t204367 = T6_85972; ({ const Value t204368[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t204367, NM(204), SITE(129000), t204368, uint32_t(1)); }); })}; invoke(t204365, NM(747), SITE(129001), t204366, uint32_t(3)); }); });
for (Walk t204369(listed({Value((-1.0)), Value(1.0)})); t204369.next();) { Value d_85984 = t204369.now();
{
(void)({ const Value t204370 = P15_85982; ({ const Value t204371[] = {listed({listed({listed({d_85984, Value((1.3 + b_85983))}), listed({Value((num(d_85984) - 0.24)), Value((0.6 + b_85983))})}), listed({listed({d_85984, Value((1.3 + b_85983))}), listed({add(d_85984, Value(0.24)), Value((0.6 + b_85983))})})}), get(T6_85972, NM(190), SITE(129002)), Value(0.7)}; invoke(t204370, NM(210), SITE(129003), t204371, uint32_t(3)); }); });
(void)({ const Value t204372 = P15_85982; ({ const Value t204373[] = {listed({listed({Value((num(d_85984) - 0.3)), Value((0.62 + b_85983))}), listed({Value((num(d_85984) - 0.22)), Value((0.24 + b_85983))}), listed({add(d_85984, Value(0.22)), Value((0.24 + b_85983))}), listed({add(d_85984, Value(0.3)), Value((0.62 + b_85983))})}), ({ const Value t204374 = T6_85972; ({ const Value t204375[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t204374, NM(204), SITE(129004), t204375, uint32_t(1)); }); })}; invoke(t204372, NM(562), SITE(129005), t204373, uint32_t(2)); }); });
(void)({ const Value t204376 = P15_85982; ({ const Value t204377[] = {({ const Value t204378[] = {add(get(q2_85971, NM(495), SITE(129006)), d_85984), d_85984, Value((0.74 + b_85983)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_3187, undefined, t204378, uint32_t(7)); }), ({ const Value t204379 = T6_85972; ({ const Value t204380[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t204379, NM(204), SITE(129007), t204380, uint32_t(1)); }); })}; invoke(t204376, NM(562), SITE(129008), t204377, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t204381 = a2_85978; set(get(K2_85970, NM(186), SITE(129009)), NM(30), t204381, SITE(129010)); t204381; });
}
} }
return undefined;
}
// toddyman 104797
Value w14169(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86051 = c[0]; Value q2_86052 = c[1]; Value T6_86053 = c[2]; 
Value P15_86054 = ({ const Value t204572[] = {K2_86051, get(T6_86053, NM(7), SITE(129126)), get(T6_86053, NM(8), SITE(129127)), get(T6_86053, NM(302), SITE(129128)), get(T6_86053, NM(190), SITE(129129))}; call(G.pen5_3174, undefined, t204572, uint32_t(5)); }); Value f3_86055 = get(T6_86053, NM(204), SITE(129130)); const Value t204573 = K2_86051; needObject(t204573); Value c2_86056 = get(t204573, NM(186), SITE(129131)); double H7_86057 = 13.0; double u_86058 = (0.5 + (0.42 * std::sin(({ double t204576 = (num(get(K2_86051, NM(502), SITE(129132))) * 0.07); (t204576 + (num(({ const Value t204574 = T6_86053; ({ const Value t204575[] = {Value(1.0)}; invoke(t204574, NM(61), SITE(129133), t204575, uint32_t(1)); }); })) * 6.0)); })))); double s2_86059 = (0.1 * std::sin((num(get(K2_86051, NM(502), SITE(129134))) * 1.4))); double y_86060 = ((H7_86057 * 0.84) * u_86058);
(void)({ const Value t204577 = c2_86056; invoke(t204577, NM(119), SITE(129135), nullptr, uint32_t(0)); });
(void)({ const Value t204578 = K2_86051; ({ const Value t204579[] = {c2_86056, element(get(get(K2_86051, NM(580), SITE(129136)), NM(3317), SITE(129137)), 1.0), get(T6_86053, NM(7), SITE(129138)), get(T6_86053, NM(8), SITE(129139)), Value((H7_86057 * num(get(T6_86053, NM(302), SITE(129140)))))}; invoke(t204578, NM(581), SITE(129141), t204579, uint32_t(5)); }); });
(void)({ const Value t204581 = ({ const Value t204580[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_86055, undefined, t204580, uint32_t(1)); }); set(c2_86056, NM(27), t204581, SITE(129142)); t204581; });
(void)({ const Value t204582 = c2_86056; invoke(t204582, NM(204), SITE(129143), nullptr, uint32_t(0)); });
(void)({ const Value t204585 = ({ const Value t204583 = K2_86051; ({ const Value t204584[] = {get(K2_86051, NM(49), SITE(129144)), Value(0.5)}; invoke(t204583, NM(555), SITE(129145), t204584, uint32_t(2)); }); }); set(c2_86056, NM(289), t204585, SITE(129146)); t204585; });
(void)({ const Value t204586 = c2_86056; invoke(t204586, NM(291), SITE(129147), nullptr, uint32_t(0)); });
(void)({ const Value t204587 = c2_86056; invoke(t204587, NM(119), SITE(129148), nullptr, uint32_t(0)); });
(void)({ const Value t204588 = K2_86051; ({ const Value t204589[] = {c2_86056, get(element(get(get(K2_86051, NM(580), SITE(129149)), NM(3317), SITE(129150)), 1.0), NM(52), SITE(129151)), get(T6_86053, NM(7), SITE(129152)), get(T6_86053, NM(8), SITE(129153)), Value((H7_86057 * num(get(T6_86053, NM(302), SITE(129154)))))}; invoke(t204588, NM(581), SITE(129155), t204589, uint32_t(5)); }); });
(void)({ const Value t204591 = ({ const Value t204590[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_86055, undefined, t204590, uint32_t(1)); }); set(c2_86056, NM(27), t204591, SITE(129156)); t204591; });
(void)({ const Value t204592 = c2_86056; invoke(t204592, NM(204), SITE(129157), nullptr, uint32_t(0)); });
(void)({ const Value t204593 = P15_86054; ({ const Value t204594[] = {({ Arr* t204595 = array(2); t204595->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H7_86057 * 0.82))})})); spread(t204595, ({ const Value t204596 = global(NM(122), SITE(129158)); ({ const Value t204597[] = {made(SHAPE(6), {Value(18.0)}), Value(function(w14170, "", 2, {}, 2))}; invoke(t204596, NM(123), SITE(129159), t204597, uint32_t(2)); }); })); Value{t204595}; }), ({ const Value t204598[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_86055, undefined, t204598, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T6_86053, NM(302), SITE(129160))))))}; invoke(t204593, NM(210), SITE(129161), t204594, uint32_t(3)); }); });
(void)({ const Value t204599 = P15_86054; ({ const Value t204600[] = {listed({listed({listed({Value(0.34), Value((y_86060 + 0.8))}), listed({Value(0.52), Value(((y_86060 + 0.4) + s2_86059))}), listed({Value(0.36), Value((y_86060 + s2_86059))})}), listed({listed({Value(0.34), Value((y_86060 + 0.8))}), listed({Value(0.5), Value(((y_86060 + 0.3) - s2_86059))}), listed({Value(0.34), Value(((y_86060 - 0.1) - s2_86059))})}), listed({listed({Value(0.42), Value((y_86060 + 1.3))}), listed({Value(0.3), Value(((y_86060 + 1.6) + s2_86059))})})}), ({ const Value t204601[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_86055, undefined, t204601, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_86053, NM(302), SITE(129162))))))}; invoke(t204599, NM(210), SITE(129163), t204600, uint32_t(3)); }); });
(void)({ const Value t204602 = P15_86054; ({ const Value t204603[] = {listed({listed({Value(0.3), Value((y_86060 + 0.8))}), listed({Value(0.34), Value((y_86060 + 1.4))}), listed({Value(0.6), Value((y_86060 + 1.4))}), listed({Value(0.56), Value((y_86060 + 0.8))})}), ({ const Value t204604[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_86055, undefined, t204604, uint32_t(1)); })}; invoke(t204602, NM(562), SITE(129164), t204603, uint32_t(2)); }); });
(void)({ const Value t204605 = P15_86054; ({ const Value t204606[] = {Value(0.42), Value((y_86060 + 1.58)), Value(0.12), ({ const Value t204607[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_86055, undefined, t204607, uint32_t(1)); })}; invoke(t204605, NM(349), SITE(129165), t204606, uint32_t(4)); }); });
(void)({ const Value t204608 = P15_86054; ({ const Value t204609[] = {Value(0.7), Value((y_86060 + 0.74)), Value(0.16), ({ const Value t204610[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_86055, undefined, t204610, uint32_t(1)); })}; invoke(t204608, NM(349), SITE(129166), t204609, uint32_t(4)); }); });
{ double e_86063 = 0.0;
for (; (e_86063 < 4.0); (e_86063 = (e_86063 + 1.0))) {
(void)({ const Value t204612 = P15_86054; ({ const Value t204613[] = {Value(((-1.8) + (e_86063 * 0.36))), Value(0.17), Value(0.17), ({ const Value t204614[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_86055, undefined, t204614, uint32_t(1)); })}; invoke(t204612, NM(349), SITE(129167), t204613, uint32_t(4)); }); });
} }
(void)({ const Value t204615 = K2_86051; ({ const Value t204616[] = {Value((num(get(q2_86052, NM(103), SITE(129168))) - 2.8)), get(q2_86052, NM(493), SITE(129169)), ({ Obj* t204617 = object(3); copyInto(t204617, ({ const Value t204618 = K2_86051; ({ const Value t204619[] = {get(q2_86052, NM(495), SITE(129170))}; invoke(t204618, NM(631), SITE(129171), t204619, uint32_t(1)); }); })); t204617->put(NM(361), TX(1320)); t204617->put(NM(370), Value(1.0)); Value{t204617}; })}; invoke(t204615, NM(505), SITE(129172), t204616, uint32_t(3)); }); });
return undefined;
}
// palmlorry 104845
Value w14174(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86084 = c[0]; Value q2_86085 = c[1]; Value T6_86086 = c[2]; 
Value P15_86087 = ({ const Value t204688[] = {K2_86084, get(T6_86086, NM(7), SITE(129220)), get(T6_86086, NM(8), SITE(129221)), get(T6_86086, NM(302), SITE(129222)), get(T6_86086, NM(190), SITE(129223))}; call(G.pen5_3174, undefined, t204688, uint32_t(5)); }); Value f3_86088 = get(T6_86086, NM(204), SITE(129224));
(void)({ const Value t204689 = K2_86084; ({ const Value t204690[] = {made(SHAPE(2078), {TX(2194), get(q2_86085, NM(495), SITE(129225)), get(q2_86085, NM(103), SITE(129226)), Value(1.0), Value(0.0), Value(8.3), ({ Value t204691 = listed({TX(13117), TX(13128), TX(13130)}); element(t204691, Jmod(double(i32(num(get(q2_86085, NM(495), SITE(129227)))) & i32(255.0)), 3.0)); }), TX(13131), Value(0.0), Value(1.0), Value(true)}), get(q2_86085, NM(493), SITE(129228)), ({ const Value t204692[] = {K2_86084, q2_86085}; call(G.verge3_3278, undefined, t204692, uint32_t(2)); })}; invoke(t204689, NM(1596), SITE(129229), t204690, uint32_t(3)); }); });

{ double j_86097 = 0.0;
for (; (j_86097 < 2.0); (j_86097 = (j_86097 + 1.0))) {
{ double e_86098 = 0.0;
for (; ({ double t204695 = e_86098; (t204695 < (15.0 - (j_86097 * 3.0))); }); (e_86098 = (e_86098 + 1.0))) {
(void)({ double t204699 = ({ double t204696 = ((-3.9) + (j_86097 * 0.6)); (t204696 + (e_86098 * 0.4)); }); double t204700 = ({ double t204697 = (2.98 + (j_86097 * 0.3)); (t204697 + (0.06 * double(i32(e_86098) & i32(1.0)))); }); f14175(t204699, t204700, ({ double t204698 = e_86098; (t204698 + (j_86097 * 5.0)); }), q2_86085, P15_86087, f3_86088, T6_86086); });
} }
} }
{ double j_86099 = 0.0;
for (; (j_86099 < 2.0); (j_86099 = (j_86099 + 1.0))) {
{ double e_86100 = 0.0;
for (; ({ double t204703 = e_86100; (t204703 < (7.0 - (j_86099 * 2.0))); }); (e_86100 = (e_86100 + 1.0))) {
(void)({ double t204706 = ({ double t204704 = ((-6.7) + (j_86099 * 0.4)); (t204704 + (e_86100 * 0.4)); }); double t204707 = (0.2 + (j_86099 * 0.32)); f14175(t204706, t204707, (({ double t204705 = e_86100; (t204705 + j_86099); }) + 3.0), q2_86085, P15_86087, f3_86088, T6_86086); });
} }
} }
(void)({ const Value t204708 = K2_86084; ({ const Value t204709[] = {Value((num(get(q2_86085, NM(103), SITE(129230))) - 5.0)), Value((num(get(q2_86085, NM(493), SITE(129231))) - 0.3)), ({ Obj* t204710 = object(3); copyInto(t204710, ({ const Value t204711 = K2_86084; ({ const Value t204712[] = {get(q2_86085, NM(495), SITE(129232))}; invoke(t204711, NM(631), SITE(129233), t204712, uint32_t(1)); }); })); t204710->put(NM(361), TX(1413)); t204710->put(NM(370), Value(1.0)); Value{t204710}; })}; invoke(t204708, NM(505), SITE(129234), t204709, uint32_t(3)); }); });
(void)({ const Value t204713 = K2_86084; ({ const Value t204714[] = {Value((num(get(q2_86085, NM(103), SITE(129235))) - 7.4)), Value((num(get(q2_86085, NM(493), SITE(129236))) - 0.3)), ({ Obj* t204715 = object(4); copyInto(t204715, ({ const Value t204716 = K2_86084; ({ const Value t204717[] = {add(get(q2_86085, NM(495), SITE(129237)), Value(1.0))}; invoke(t204716, NM(631), SITE(129238), t204717, uint32_t(1)); }); })); t204715->put(NM(361), TX(1076)); t204715->put(NM(370), Value(1.0)); t204715->put(NM(84), TX(1389)); Value{t204715}; })}; invoke(t204713, NM(505), SITE(129239), t204714, uint32_t(3)); }); });
return undefined;
}
// flip2 105028
Value w14190(const Call& c) { (void)c;     Value T6_86199 = c[0]; Value t204976 = c[1]; if (t204976.undef()) t204976 = Value(1.0); Value n3_86200 = t204976; 
return Value((less(({ const Value t204977 = T6_86199; ({ const Value t204978[] = {n3_86200}; invoke(t204977, NM(61), SITE(129423), t204978, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// rockart 106131
Value w14275(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86771 = c[0]; Value i_86772 = c[1]; Value T6_86773 = c[2]; 
const Value t206632 = T6_86773; needObject(t206632); Value r4_86774 = get(t206632, NM(61), SITE(130324)); Value P15_86775 = ({ const Value t206633[] = {K2_86771, T6_86773, ({ const Value t206634[] = {T6_86773}; call(G.flip2_3293, undefined, t206634, uint32_t(1)); }), Value(2.0)}; call(G.P02_3290, undefined, t206633, uint32_t(4)); }); Value st6_86776 = ({ const Value t206635 = T6_86773; ({ const Value t206636[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t206635, NM(559), SITE(130325), t206636, uint32_t(1)); }); }); Value ochre_86777 = ({ const Value t206637 = T6_86773; ({ const Value t206638[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t206637, NM(559), SITE(130326), t206638, uint32_t(1)); }); });
(void)({ const Value t206639 = P15_86775; ({ const Value t206640[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t206641 = T6_86773; ({ const Value t206642[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t206641, NM(559), SITE(130327), t206642, uint32_t(1)); }); })}; invoke(t206639, NM(562), SITE(130328), t206640, uint32_t(2)); }); });
(void)({ const Value t206643 = P15_86775; ({ const Value t206644[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st6_86776}; invoke(t206643, NM(562), SITE(130329), t206644, uint32_t(2)); }); });
(void)({ const Value t206645 = P15_86775; ({ const Value t206646[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t206647 = T6_86773; ({ const Value t206648[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t206647, NM(559), SITE(130330), t206648, uint32_t(1)); }); })}; invoke(t206645, NM(562), SITE(130331), t206646, uint32_t(2)); }); });
(void)({ const Value t206649 = P15_86775; ({ const Value t206650[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t206651[] = {K2_86771, Value(0.4)}; call(G.shade8_3292, undefined, t206651, uint32_t(2)); }), Value(false)}; invoke(t206649, NM(562), SITE(130332), t206650, uint32_t(3)); }); });
{ double e_86778 = 0.0;
for (; (e_86778 < 4.0); (e_86778 = (e_86778 + 1.0))) {
{
double a2_86779 = ((-9.6) + (e_86778 * 4.4)); double y_86780 = (2.2 + (0.5 * num(({ const Value t206653[] = {Value(e_86778)}; call(r4_86774, undefined, t206653, uint32_t(1)); }))));
(void)({ const Value t206654 = P15_86775; ({ const Value t206655[] = {listed({listed({Value((a2_86779 - 1.0)), Value(y_86780)}), listed({Value((a2_86779 - 0.9)), Value((y_86780 + 0.7)), Value((0.0 + a2_86779)), Value((y_86780 + 0.7))}), listed({Value((a2_86779 + 0.7)), Value((y_86780 + 0.8)), Value((a2_86779 + 1.0)), Value((y_86780 + 1.2))}), listed({Value((a2_86779 + 1.4)), Value((y_86780 + 1.0)), Value((a2_86779 + 1.0)), Value((y_86780 + 0.8))}), listed({Value((a2_86779 + 0.8)), Value((y_86780 + 0.2)), Value((a2_86779 + 0.7)), Value(y_86780)})}), ochre_86777}; invoke(t206654, NM(747), SITE(130333), t206655, uint32_t(2)); }); });
(void)({ const Value t206656 = P15_86775; ({ const Value t206657[] = {listed({listed({listed({Value((a2_86779 - 0.8)), Value(y_86780)}), listed({Value((a2_86779 - 0.9)), Value((y_86780 - 0.8))})}), listed({listed({Value((a2_86779 - 0.6)), Value(y_86780)}), listed({Value((a2_86779 - 0.5)), Value((y_86780 - 0.8))})}), listed({listed({Value((a2_86779 + 0.5)), Value(y_86780)}), listed({Value((a2_86779 + 0.4)), Value((y_86780 - 0.8))})}), listed({listed({Value((a2_86779 + 0.7)), Value(y_86780)}), listed({Value((a2_86779 + 0.8)), Value((y_86780 - 0.8))})}), listed({listed({Value((a2_86779 + 1.1)), Value((y_86780 + 1.2))}), listed({Value((a2_86779 + 0.8)), Value((y_86780 + 1.7))})})}), ochre_86777, Value(Jmax(1.0, (0.1 * num(get(T6_86773, NM(302), SITE(130334))))))}; invoke(t206656, NM(210), SITE(130335), t206657, uint32_t(3)); }); });
}
} }
{ double e_86781 = 0.0;
for (; (e_86781 < 3.0); (e_86781 = (e_86781 + 1.0))) {
{
double a2_86782 = (9.0 + e_86781);
(void)({ const Value t206659 = P15_86775; ({ const Value t206660[] = {listed({listed({listed({Value(a2_86782), Value(1.2)}), listed({Value((a2_86782 + 0.2)), Value(1.9)}), listed({Value((a2_86782 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_86782 + 0.2)), Value(1.9)}), listed({Value((a2_86782 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_86782 - 0.3)), Value(2.2)}), listed({Value((a2_86782 + 0.9)), Value(2.4)})})}), ochre_86777, Value(Jmax(1.0, (0.1 * num(get(T6_86773, NM(302), SITE(130336))))))}; invoke(t206659, NM(210), SITE(130337), t206660, uint32_t(3)); }); });
}
} }
{ double e_86783 = 0.0;
for (; (e_86783 < 5.0); (e_86783 = (e_86783 + 1.0))) {
(void)({ const Value t206662 = P15_86775; ({ const Value t206663[] = {({ const Value t206664[] = {({ Value t206665 = get(i_86772, NM(492), SITE(130338)); add(t206665, Value(e_86783)); }), Value(((-21.0) + (e_86783 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_3187, undefined, t206664, uint32_t(7)); }), ({ const Value t206666 = T6_86773; ({ const Value t206667[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t206666, NM(559), SITE(130339), t206667, uint32_t(1)); }); }), Value(false)}; invoke(t206662, NM(562), SITE(130340), t206663, uint32_t(3)); }); });
} }
if ((less(({ const Value t206668[] = {K2_86771, get(i_86772, NM(492), SITE(130341))}; call(G.day10_3080, undefined, t206668, uint32_t(2)); }), Value(0.4), 1) && less(get(T6_86773, NM(302), SITE(130342)), Value(3.0), 1))) {
{
(void)({ const Value t206669 = K2_86771; ({ const Value t206670[] = {Value(({ Value t206671 = get(i_86772, NM(103), SITE(130343)); (num(t206671) - (num(get(P15_86775, NM(370), SITE(130344))) * 13.0)); })), Value((num(get(i_86772, NM(493), SITE(130345))) - 1.4)), ({ Obj* t206672 = object(3); copyInto(t206672, ({ const Value t206673 = K2_86771; ({ const Value t206674[] = {get(i_86772, NM(492), SITE(130346))}; invoke(t206673, NM(631), SITE(130347), t206674, uint32_t(1)); }); })); t206672->put(NM(84), TX(1389)); t206672->put(NM(370), get(P15_86775, NM(370), SITE(130348))); Value{t206672}; })}; invoke(t206669, NM(505), SITE(130349), t206670, uint32_t(3)); }); });
(void)({ const Value t206675 = K2_86771; ({ const Value t206676[] = {Value(({ Value t206677 = get(i_86772, NM(103), SITE(130350)); (num(t206677) - (num(get(P15_86775, NM(370), SITE(130351))) * 14.6)); })), Value((num(get(i_86772, NM(493), SITE(130352))) - 1.4)), ({ Obj* t206678 = object(3); copyInto(t206678, ({ const Value t206679 = K2_86771; ({ const Value t206680[] = {add(get(i_86772, NM(492), SITE(130353)), Value(1.0))}; invoke(t206679, NM(631), SITE(130354), t206680, uint32_t(1)); }); })); t206678->put(NM(84), TX(511)); t206678->put(NM(370), get(P15_86775, NM(370), SITE(130355))); Value{t206678}; })}; invoke(t206675, NM(505), SITE(130356), t206676, uint32_t(3)); }); });
}
}
return undefined;
}
// dry 107506
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value d_87176 = c[0]; 
return Value(((0.2 * num(({ const Value t207459[] = {d_87176}; call(G.rainNorth_3345, undefined, t207459, uint32_t(1)); }))) - 0.4));
}
// lorry 107996
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value S44_87289 = c[0]; 
const Value t207839 = S44_87289; needObject(t207839); Value K2_87290 = get(t207839, NM(1195), SITE(131043)); Value P15_87291 = get(t207839, NM(876), SITE(131044));
(void)({ const Value t207840 = K2_87290; ({ const Value t207841[] = {made(SHAPE(520), {TX(1735), get(S44_87289, NM(477), SITE(131045)), Value((less(({ const Value t207842 = S44_87289; ({ const Value t207843[] = {Value(4.0)}; invoke(t207842, NM(61), SITE(131046), t207843, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t207844 = listed({TX(13117), TX(13213), TX(13128)}); element(t207844, Jmod(num(get(S44_87289, NM(495), SITE(131047))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S44_87289, NM(493), SITE(131048)), get(get(K2_87290, NM(500), SITE(131049)), NM(42), SITE(131050))}; invoke(t207840, NM(1596), SITE(131051), t207841, uint32_t(3)); }); });
double d_87292 = (less(({ const Value t207845 = S44_87289; ({ const Value t207846[] = {Value(4.0)}; invoke(t207845, NM(61), SITE(131052), t207846, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t207847 = S44_87289; ({ const Value t207848[] = {Value(function(w14414, "", 0, {S44_87289, Value(d_87292)}, 2))}; invoke(t207847, NM(233), SITE(131053), t207848, uint32_t(1)); }); });
(void)({ const Value t207849[] = {S44_87289, listed({Value((d_87292 * 1.6))})}; call(G.buyers2_3359, undefined, t207849, uint32_t(2)); });
(void)({ P15_87291; undefined; });
return undefined;
}
// share5 109354
Value w14543(const Call& c) { (void)c;     Value K2_87715 = c[0]; Value X_87716 = c[1]; Value k_87717 = c[2]; 
return ({ const Value t208631 = get(K2_87715, NM(500), SITE(131462)); ({ const Value t208632[] = {X_87716, Value(function(w14544, "", 1, {k_87717}, 2))}; invoke(t208631, NM(267), SITE(131463), t208632, uint32_t(2)); }); });
}
// function 110077
Value w14579(const Call& c) { (void)c;     Value x_88041 = c[0]; 
return listed({listed({listed({x_88041, Value(2.3)}), listed({Value((num(x_88041) - 1.2)), Value(1.7)}), listed({Value((num(x_88041) - 1.0)), Value(0.6)})}), listed({listed({add(x_88041, Value(0.4)), Value(2.3)}), listed({add(x_88041, Value(1.0)), Value(1.5)}), listed({add(x_88041, Value(1.4)), Value(0.6)})})});
}
// S_3 111119
Value f14681(Value l_88807, double k_88804) { 
return ({ const Value t212043 = l_88807; ({ const Value t212044[] = {Value(function(w14682, "", 1, {Value(k_88804)}, 2))}; invoke(t212043, NM(16), SITE(133589), t212044, uint32_t(1)); }); });
}
// harbour 111624
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value X_88981 = c[0]; Value z_88982 = c[1]; Value base11_88983 = c[2]; Value k_88984 = c[3]; Value sd_88985 = c[4]; Value w_88986 = c[5]; Value land2_88987 = c[6]; 
(void)({ const Value t212467 = land2_88987; ({ const Value t212468[] = {X_88981, Value(1000000000.0), Value(0.0)}; invoke(t212467, NM(622), SITE(133857), t212468, uint32_t(3)); }); });
Value shore6_88988 = ({ const Value t212469[] = {land2_88987, X_88981, Value((num(({ const Value t212470[] = {sd_88985, X_88981}; call(G.SHORE_3178, undefined, t212470, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3497, undefined, t212469, uint32_t(4)); }); Value n3_88989 = ({ const Value t212471[] = {sd_88985, k_88984, X_88981, z_88982}; call(G.roll4_3495, undefined, t212471, uint32_t(4)); });
if (less(z_88982, shore6_88988, 0)) {
return ({ Value t212476 = ({ const Value t212472[] = {Value((num(base11_88983) - 0.6)), ({ const Value t212473[] = {Value(Jmax(2.2, (num(base11_88983) - 3.0))), Value(1.0), ({ const Value t212474[] = {z_88982, Value(58.0), shore6_88988}; call(G.ease_267, undefined, t212474, uint32_t(3)); })}; call(G.mix3_265, undefined, t212473, uint32_t(3)); }), ({ const Value t212475[] = {z_88982, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t212475, uint32_t(3)); })}; call(G.mix3_265, undefined, t212472, uint32_t(3)); }); add(t212476, Value((0.2 * num(n3_88989)))); });
}
return Value(((less(z_88982, Value(2600.0), 1) && less(({ const Value t212477[] = {sd_88985, add(k_88984, Value(200.0)), Value((num(X_88981) / ((num(z_88982) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t212477, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_88982))) : (-8.0)));
}
// rows_ 112185
Value w14731(const Call& c) { (void)c;     Value P15_89036 = c[0]; Value a2_89037 = c[1]; Value b_89038 = c[2]; Value n3_89039 = c[3]; Value y02_89040 = c[4]; Value y12_89041 = c[5]; 
return ({ const Value t212540 = global(NM(122), SITE(133882)); ({ const Value t212541[] = {made(SHAPE(6), {add(n3_89039, Value(1.0))}), Value(function(w14732, "", 2, {a2_89037, b_89038, n3_89039, y02_89040, y12_89041}, 2))}; invoke(t212540, NM(123), SITE(133883), t212541, uint32_t(2)); }); });
}
// function 112876
Value w14798(const Call& c) { (void)c;     const Value t214191 = listOf(c[0]); Value x_89533 = element(t214191, 0.0); Value y_89534 = element(t214191, 1.0); 
return listed({x_89533, add(y_89534, Value(2.0))});
}
// sugarmill 112974
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89603 = c[0]; Value i_89604 = c[1]; Value T6_89605 = c[2]; 
Value P15_89606 = ({ const Value t214389[] = {K2_89603, T6_89605}; call(G.P04_3484, undefined, t214389, uint32_t(2)); }); const Value t214390 = T6_89605; needObject(t214390); Value mat5_89607 = get(t214390, NM(559), SITE(134872)); Value r4_89608 = get(t214390, NM(61), SITE(134873)); Value m3_89609 = get(t214390, NM(302), SITE(134874)); Value w_89610 = ({ const Value t214391[] = {listed({Value(198.0), Value(202.0), Value(198.0)})}; call(mat5_89607, undefined, t214391, uint32_t(1)); }); Value dk_89611 = ({ const Value t214392[] = {listed({Value(150.0), Value(158.0), Value(158.0)})}; call(mat5_89607, undefined, t214392, uint32_t(1)); }); Value on14_89612 = ({ const Value t214393[] = {K2_89603}; call(G.season2_3488, undefined, t214393, uint32_t(1)); });
(void)({ const Value t214394 = P15_89606; ({ const Value t214395[] = {Value((-70.0)), Value(0.0), Value(66.0), Value(17.0), w_89610}; invoke(t214394, NM(476), SITE(134875), t214395, uint32_t(5)); }); });
(void)({ const Value t214396 = P15_89606; ({ const Value t214397[] = {listed({listed({Value((-71.0)), Value(16.8)}), listed({Value((-60.0)), Value(23.0)}), listed({Value((-14.0)), Value(23.0)}), listed({Value((-3.0)), Value(16.8)})}), dk_89611}; invoke(t214396, NM(562), SITE(134876), t214397, uint32_t(2)); }); });
(void)({ const Value t214398 = P15_89606; ({ const Value t214399[] = {Value((-4.0)), Value(0.0), Value(28.0), Value(29.0), w_89610}; invoke(t214398, NM(476), SITE(134877), t214399, uint32_t(5)); }); });
(void)({ const Value t214400 = P15_89606; ({ const Value t214401[] = {Value((-4.0)), Value(28.0), Value(28.0), Value(1.6), dk_89611}; invoke(t214400, NM(476), SITE(134878), t214401, uint32_t(5)); }); });
(void)({ const Value t214402 = P15_89606; ({ const Value t214403[] = {Value(24.0), Value(0.0), Value(48.0), Value(13.0), ({ const Value t214404[] = {listed({Value(186.0), Value(176.0), Value(156.0)})}; call(mat5_89607, undefined, t214404, uint32_t(1)); })}; invoke(t214402, NM(476), SITE(134879), t214403, uint32_t(5)); }); });
(void)({ const Value t214405 = P15_89606; ({ const Value t214406[] = {listed({listed({Value(23.0), Value(12.8)}), listed({Value(48.0), Value(19.0)}), listed({Value(73.0), Value(12.8)})}), dk_89611}; invoke(t214405, NM(562), SITE(134880), t214406, uint32_t(2)); }); });
{ double e_89613 = 0.0;
for (; (e_89613 < 14.0); (e_89613 = (e_89613 + 1.0))) {
(void)({ const Value t214408 = P15_89606; ({ const Value t214409[] = {Value(((-66.0) + (e_89613 * 4.4))), Value(10.0), Value(2.6), Value(2.0), ({ const Value t214410[] = {K2_89603, ({ const Value t214411[] = {Value(e_89613)}; call(r4_89608, undefined, t214411, uint32_t(1)); })}; call(G.pane7_3173, undefined, t214410, uint32_t(2)); }), Value(less(m3_89609, Value(1.0), 1))}; invoke(t214408, NM(476), SITE(134881), t214409, uint32_t(6)); }); });
} }
(void)({ const Value t214412[] = {K2_89603, P15_89606, Value((-3.0)), Value(3.0), Value(26.0), Value(24.0), Value(5.0), Value(6.0), listed({Value(80.0), Value(92.0), Value(98.0)}), Value(double(i32(num(get(i_89604, NM(492), SITE(134882)))) & i32(1023.0))), Value(0.5), Value(0.4)}; call(G.grid_3493, undefined, t214412, uint32_t(12)); });
for (Walk t214413(listed({listed({Value((-52.0)), Value(46.0)}), listed({Value((-40.0)), Value(52.0)}), listed({Value((-28.0)), Value(46.0)})})); t214413.next();) { const Value t214414 = listOf(t214413.now()); Value x_89614 = element(t214414, 0.0); Value H7_89615 = element(t214414, 1.0);
{
(void)({ const Value t214415 = P15_89606; ({ const Value t214416[] = {listed({listed({Value((num(x_89614) - 1.8)), Value(16.0)}), listed({Value((num(x_89614) - 1.4)), H7_89615}), listed({add(x_89614, Value(1.4)), H7_89615}), listed({add(x_89614, Value(1.8)), Value(16.0)})}), ({ const Value t214417[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; call(mat5_89607, undefined, t214417, uint32_t(1)); })}; invoke(t214415, NM(562), SITE(134883), t214416, uint32_t(2)); }); });
(void)({ const Value t214418 = P15_89606; ({ const Value t214419[] = {Value((num(x_89614) - 1.6)), Value((num(H7_89615) - 4.0)), Value(3.2), Value(2.0), ({ const Value t214420[] = {listed({Value(186.0), Value(72.0), Value(60.0)})}; call(mat5_89607, undefined, t214420, uint32_t(1)); }), Value(false)}; invoke(t214418, NM(476), SITE(134884), t214419, uint32_t(6)); }); });
if (less(on14_89612, Value(0.1), 1)) {
{ double e_89616 = 0.0;
for (; (e_89616 < 6.0); (e_89616 = (e_89616 + 1.0))) {
{
Value u_89617 = ({ Value t214422 = get(K2_89603, NM(502), SITE(134885)); double t214423 = e_89616; f417(t214422, 0.05, t214423, Value(6.0), Value((num(x_89614) * 0.01))); });
(void)({ Value t214434 = get(K2_89603, NM(186), SITE(134886)); Value t214435 = ({ Value t214426 = ({ const Value t214424 = P15_89606; ({ const Value t214425[] = {x_89614}; invoke(t214424, NM(477), SITE(134887), t214425, uint32_t(1)); }); }); add(t214426, Value((((num(u_89617) * 34.0) + 2.0) * num(m3_89609)))); }); Value t214436 = ({ const Value t214427 = P15_89606; ({ const Value t214428[] = {({ Value t214429 = add(H7_89615, Value(3.0)); add(t214429, Value((num(u_89617) * 20.0))); })}; invoke(t214427, NM(560), SITE(134888), t214428, uint32_t(1)); }); }); double t214437 = ((2.4 + (8.0 * num(u_89617))) * num(m3_89609)); Value t214438 = ({ const Value t214430 = K2_89603; ({ const Value t214431[] = {get(get(K2_89603, NM(207), SITE(134889)), NM(579), SITE(134890)), G.WHITE18_3476, Value((0.5 * num(get(get(K2_89603, NM(207), SITE(134891)), NM(576), SITE(134892)))))}; invoke(t214430, NM(556), SITE(134893), t214431, uint32_t(3)); }); }); double t214439 = ({ double t214433 = ({ double t214432 = (0.46 * num(on14_89612)); (t214432 * (1.0 - num(u_89617))); }); (t214433 * Jmin(1.0, (num(u_89617) * 8.0))); }); f425(t214434, t214435, t214436, t214437, t214438, Value(t214439), Value(e_89616)); });
}
} }
}
}
}
(void)({ const Value t214440 = P15_89606; ({ const Value t214441[] = {listed({listed({listed({Value(24.0), Value(27.0)}), listed({Value(62.0), Value(14.0)})}), listed({listed({Value(24.0), Value(24.0)}), listed({Value(62.0), Value(11.0)})})}), dk_89611, Value(Jmax(1.4, (1.4 * num(m3_89609))))}; invoke(t214440, NM(210), SITE(134894), t214441, uint32_t(3)); }); });
(void)({ const Value t214442 = P15_89606; ({ const Value t214443[] = {Value(48.0), Value(5.0), Value(20.0), Value(3.0), ({ const Value t214444[] = {listed({Value(105.0), Value(130.0), Value(94.0)})}; call(mat5_89607, undefined, t214444, uint32_t(1)); })}; invoke(t214442, NM(476), SITE(134895), t214443, uint32_t(5)); }); });
(void)({ const Value t214445 = P15_89606; ({ const Value t214446[] = {TX(13472), Value(58.0), Value(5.7), Value(1.7), ({ const Value t214447 = K2_89603; ({ const Value t214448[] = {G.WHITE18_3476, Value(0.95)}; invoke(t214447, NM(555), SITE(134896), t214448, uint32_t(2)); }); })}; invoke(t214445, NM(39), SITE(134897), t214446, uint32_t(5)); }); });
if (less(on14_89612, Value(0.3), 1)) {
{ double e_89618 = 0.0;
for (; (e_89618 < 3.0); (e_89618 = (e_89618 + 1.0))) {
{
double x_89619 = (84.0 + (e_89618 * 17.0));
(void)({ const Value t214450 = P15_89606; ({ const Value t214451[] = {Value((x_89619 - 6.0)), Value(1.2), Value(12.0), Value(3.0), ({ const Value t214452[] = {listed({Value(120.0), Value(128.0), Value(126.0)})}; call(mat5_89607, undefined, t214452, uint32_t(1)); })}; invoke(t214450, NM(476), SITE(134898), t214451, uint32_t(5)); }); });
(void)({ const Value t214453 = P15_89606; ({ const Value t214454[] = {listed({listed({Value((x_89619 - 6.0)), Value(4.2)}), listed({Value((x_89619 - 3.0)), Value(5.2)}), listed({Value((x_89619 + 3.0)), Value(5.4)}), listed({Value((x_89619 + 6.0)), Value(4.2)})}), ({ const Value t214455[] = {listed({Value(145.0), Value(145.0), Value(96.0)})}; call(mat5_89607, undefined, t214455, uint32_t(1)); })}; invoke(t214453, NM(562), SITE(134899), t214454, uint32_t(2)); }); });
(void)({ const Value t214456 = P15_89606; ({ const Value t214457[] = {Value((x_89619 - 9.6)), Value(0.8), Value(2.8), Value(2.6), ({ const Value t214458[] = {({ Value t214459 = G.SHADE_3417; element(t214459, e_89618); })}; call(mat5_89607, undefined, t214458, uint32_t(1)); })}; invoke(t214456, NM(476), SITE(134900), t214457, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t214460[] = {K2_89603, P15_89606, ({ const Value t214461 = global(NM(122), SITE(134901)); ({ const Value t214462[] = {made(SHAPE(6), {Value(10.0)}), Value(function(w14808, "", 2, {}, 2))}; invoke(t214461, NM(123), SITE(134902), t214462, uint32_t(2)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t214460, uint32_t(6)); });
if (less(get(get(K2_89603, NM(207), SITE(134903)), NM(65), SITE(134904)), Value(0.01), 1)) {
(void)({ const Value t214463[] = {K2_89603, ({ const Value t214464 = P15_89606; ({ const Value t214465[] = {Value(8.0)}; invoke(t214464, NM(477), SITE(134905), t214465, uint32_t(1)); }); }), ({ const Value t214466 = P15_89606; ({ const Value t214467[] = {Value(16.0)}; invoke(t214466, NM(560), SITE(134906), t214467, uint32_t(1)); }); }), Value((40.0 * num(m3_89609))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.3 * num(get(get(K2_89603, NM(207), SITE(134907)), NM(65), SITE(134908)))))}; call(G.glow3_3175, undefined, t214463, uint32_t(6)); });
}
return undefined;
}
// function 113151
Value w14820(const Call& c) { (void)c;     Value __89720 = c[0]; Value e_89721 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_89721) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_89721) * 8.0)))})});
}
// stiltcabin 113284
Value w14838(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89814 = c[0]; Value i_89815 = c[1]; Value T6_89816 = c[2]; 
Value P15_89817 = ({ const Value t215159[] = {K2_89814, T6_89816}; call(G.P04_3484, undefined, t215159, uint32_t(2)); }); const Value t215160 = T6_89816; needObject(t215160); Value mat5_89818 = get(t215160, NM(559), SITE(135274)); Value r4_89819 = get(t215160, NM(61), SITE(135275)); Value wd_89820 = ({ const Value t215161[] = {({ Value t215162 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t215162, Jmod(num(get(i_89815, NM(492), SITE(135276))), 3.0)); })}; call(mat5_89818, undefined, t215161, uint32_t(1)); }); Value tin_89821 = ({ const Value t215163[] = {({ Value t215164 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t215164, Jmod(double(i32(num(get(i_89815, NM(492), SITE(135277)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_89818, undefined, t215163, uint32_t(1)); });
(void)({ const double t215165 = 0.9; set(get(K2_89814, NM(186), SITE(135278)), NM(290), Value(t215165), SITE(135279)); t215165; });
(void)({ const Value t215166 = P15_89817; ({ const Value t215167[] = {({ const Value t215168 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t215169[] = {Value(function(w14839, "", 1, {}, 2))}; invoke(t215168, NM(16), SITE(135280), t215169, uint32_t(1)); }); }), wd_89820, Value(Jmax(1.6, (0.3 * num(get(P15_89817, NM(302), SITE(135281))))))}; invoke(t215166, NM(210), SITE(135282), t215167, uint32_t(3)); }); });
(void)({ const Value t215170 = P15_89817; ({ const Value t215171[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_89820}; invoke(t215170, NM(476), SITE(135283), t215171, uint32_t(5)); }); });
(void)({ const Value t215172 = P15_89817; ({ const Value t215173[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_89820}; invoke(t215172, NM(476), SITE(135284), t215173, uint32_t(5)); }); });
if (less(get(P15_89817, NM(302), SITE(135285)), Value(3.0), 1)) {
(void)({ const Value t215174 = P15_89817; ({ const Value t215175[] = {({ const Value t215176[] = {P15_89817, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__3524, undefined, t215176, uint32_t(6)); }), ({ const Value t215177[] = {K2_89814, Value(0.14)}; call(G.dark3_3486, undefined, t215177, uint32_t(2)); }), Value(0.7)}; invoke(t215174, NM(210), SITE(135286), t215175, uint32_t(3)); }); });
}
(void)({ const Value t215178 = P15_89817; ({ const Value t215179[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_89821}; invoke(t215178, NM(562), SITE(135287), t215179, uint32_t(2)); }); });
(void)({ const Value t215180 = P15_89817; ({ const Value t215181[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_89820, Value(1.5)}; invoke(t215180, NM(210), SITE(135288), t215181, uint32_t(3)); }); });
for (Walk t215182(listed({Value((-4.8)), Value(1.4)})); t215182.next();) { Value x_89823 = t215182.now();
(void)({ const Value t215183 = P15_89817; ({ const Value t215184[] = {x_89823, Value(3.2), Value(1.4), Value(1.2), ({ const Value t215185[] = {K2_89814, ({ const Value t215186[] = {add(x_89823, Value(9.0))}; call(r4_89819, undefined, t215186, uint32_t(1)); })}; call(G.pane7_3173, undefined, t215185, uint32_t(2)); })}; invoke(t215183, NM(476), SITE(135289), t215184, uint32_t(5)); }); });
}
(void)({ const Value t215187 = P15_89817; ({ const Value t215188[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t215189[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_89818, undefined, t215189, uint32_t(1)); })}; invoke(t215187, NM(476), SITE(135290), t215188, uint32_t(5)); }); });
(void)({ const Value t215190 = P15_89817; ({ const Value t215191[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t215192[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_89818, undefined, t215192, uint32_t(1)); })}; invoke(t215190, NM(747), SITE(135291), t215191, uint32_t(3)); }); });
(void)({ const Value t215193 = P15_89817; ({ const Value t215194[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_89820, Value(Jmax(1.5, (0.3 * num(get(P15_89817, NM(302), SITE(135292))))))}; invoke(t215193, NM(210), SITE(135293), t215194, uint32_t(3)); }); });
(void)({ const Value t215195[] = {K2_89814, P15_89817, Value((-21.0)), Value(5.0), ({ const Value t215196[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_89818, undefined, t215196, uint32_t(1)); }), made(SHAPE(574), {Value(0.5)})}; call(G.boat2_3408, undefined, t215195, uint32_t(6)); });
(void)({ const Value t215197[] = {K2_89814, P15_89817, listed({listed({Value(4.6), Value(4.7)})}), G.WARM19_3477, Value(1.0), Value(4.0)}; call(G.lampRow_3234, undefined, t215197, uint32_t(6)); });
if (less(get(get(K2_89814, NM(207), SITE(135294)), NM(65), SITE(135295)), Value(0.02), 1)) {
{
(void)({ Value t215201 = get(K2_89814, NM(186), SITE(135299)); ({ const Value t215200 = ({ const Value t215198 = K2_89814; ({ const Value t215199[] = {G.WARM19_3477, Value((0.14 * num(get(get(K2_89814, NM(207), SITE(135296)), NM(65), SITE(135297)))))}; invoke(t215198, NM(555), SITE(135298), t215199, uint32_t(2)); }); }); set(t215201, NM(27), t215200, SITE(135300)); t215200; }); });
(void)({ const Value t215202 = get(K2_89814, NM(186), SITE(135301)); ({ const Value t215203[] = {({ const Value t215204 = P15_89817; ({ const Value t215205[] = {Value(3.6)}; invoke(t215204, NM(477), SITE(135302), t215205, uint32_t(1)); }); }), ({ const Value t215206 = P15_89817; ({ const Value t215207[] = {Value(0.0)}; invoke(t215206, NM(560), SITE(135303), t215207, uint32_t(1)); }); }), Value((2.0 * num(get(P15_89817, NM(302), SITE(135304))))), Value((3.0 * num(get(P15_89817, NM(302), SITE(135305)))))}; invoke(t215202, NM(46), SITE(135306), t215203, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t215210 = less(({ const Value t215208[] = {Value(3.0)}; call(r4_89819, undefined, t215208, uint32_t(1)); }), Value(0.7), 0); !t215210 ? Value(t215210) : ({ const Value t215209[] = {K2_89814}; call(G.day13_3489, undefined, t215209, uint32_t(1)); }); }))) {
{
(void)({ const Value t215211[] = {K2_89814, P15_89817, Value((-15.6)), Value(0.6), ({ const Value t215212[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_89818, undefined, t215212, uint32_t(1)); }), ({ const Value t215213[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_89818, undefined, t215213, uint32_t(1)); })}; call(G.body_3494, undefined, t215211, uint32_t(6)); });
(void)({ const Value t215214 = P15_89817; ({ const Value t215215[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t215216[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_89818, undefined, t215216, uint32_t(1)); }), Value(0.9)}; invoke(t215214, NM(210), SITE(135307), t215215, uint32_t(3)); }); });
}
}
for (Walk t215217(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t215217.next();) { const Value t215218 = listOf(t215217.now()); Value x_89824 = element(t215218, 0.0); Value h4_89825 = element(t215218, 1.0);
(void)({ double t215220 = double(i32(num(add(get(i_89815, NM(492), SITE(135308)), x_89824))) & i32(1023.0)); f3283(K2_89814, P15_89817, x_89824, h4_89825, Value(t215220), ({ const Value t215219[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_89818, undefined, t215219, uint32_t(1)); }), TX(13478)); });
}
return undefined;
}
// function 113473
Value w14860(const Call& c) { Globals& G = *now_; (void)c;   const double cx_89966 = num(c.fn->held_()[0]); const double h4_89964 = num(c.fn->held_()[1]); const double r4_89963 = num(c.fn->held_()[2]); const double d_89955 = num(c.fn->held_()[3]);  Value __89971 = c[0]; Value e_89972 = c[1]; 
double a2_89973 = ({ double t215570 = (num(e_89972) / 9.0); (t215570 * G.TAU45_3475); });
return listed({listed({Value(f14858(cx_89966, d_89955)), Value((h4_89964 + 0.3))}), listed({Value(f14858((cx_89966 + (std::cos(a2_89973) * r4_89963)), d_89955)), Value((h4_89964 + ((std::sin(a2_89973) * r4_89963) * 0.4)))})});
}
// function 113608
Value w14875(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90056 = c.fn->held_()[0]; const Value q2_90057 = c.fn->held_()[1]; const double dir_90059 = num(c.fn->held_()[2]); const Value u_90060 = c.fn->held_()[3]; const Value T6_90058 = c.fn->held_()[4]; const Value f3_90062 = c.fn->held_()[5];   
const Value t215866 = listOf(({ const Value t215864[] = {K2_90056, ({ Value t215865 = get(q2_90057, NM(103), SITE(135670)); add(t215865, Value((dir_90059 * num(u_90060)))); }), get(q2_90057, NM(493), SITE(135671))}; call(G.foot4_3225, undefined, t215864, uint32_t(3)); })); Value x_90063 = element(t215866, 0.0); Value y_90064 = element(t215866, 1.0); Value m3_90065 = element(t215866, 2.0); Value P15_90066 = ({ const Value t215867[] = {K2_90056, x_90063, y_90064, m3_90065, get(T6_90058, NM(190), SITE(135672)), Value(dir_90059)}; call(G.pen5_3174, undefined, t215867, uint32_t(6)); }); Value c0_90067 = ({ const Value t215868[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_90062, undefined, t215868, uint32_t(1)); }); double w_90068 = (num(u_90060) * 3.4);
(void)({ const double t215869 = 0.9; set(get(K2_90056, NM(186), SITE(135673)), NM(290), Value(t215869), SITE(135674)); t215869; });
for (Walk t215870(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t215870.next();) { const Value t215871 = listOf(t215870.now()); Value a__90069 = element(t215871, 0.0); Value ph_90070 = element(t215871, 1.0); Value far8_90071 = element(t215871, 2.0);
{
double s2_90072 = (0.16 * std::sin(num(add(Value(w_90068), ph_90070))));
(void)({ const Value t215872 = P15_90066; ({ const Value t215873[] = {listed({listed({listed({a__90069, Value(0.5)}), listed({add(a__90069, Value(s2_90072)), Value(0.06)}), listed({add(add(a__90069, Value(s2_90072)), Value(0.1)), Value(0.04)})})}), (truthy(far8_90071) ? ({ const Value t215874[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_90062, undefined, t215874, uint32_t(1)); }) : c0_90067), Value(Jmax(2.0, (0.22 * num(m3_90065))))}; invoke(t215872, NM(210), SITE(135675), t215873, uint32_t(3)); }); });
}
}
(void)({ const Value t215875 = P15_90066; ({ const Value t215876[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_90067}; invoke(t215875, NM(747), SITE(135676), t215876, uint32_t(2)); }); });
(void)({ const Value t215877 = P15_90066; ({ const Value t215878[] = {Value(0.82), Value(0.8), Value(0.2), c0_90067}; invoke(t215877, NM(349), SITE(135677), t215878, uint32_t(4)); }); });
(void)({ const Value t215879 = P15_90066; ({ const Value t215880[] = {Value(0.74), Value(0.98), Value(0.07), c0_90067, Value(false)}; invoke(t215879, NM(349), SITE(135678), t215880, uint32_t(5)); }); });
(void)({ const Value t215881 = P15_90066; ({ const Value t215882[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t215883[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_90062, undefined, t215883, uint32_t(1)); })}; invoke(t215881, NM(562), SITE(135679), t215882, uint32_t(2)); }); });
return undefined;
}
// function 114524
Value w14954(const Call& c) { Globals& G = *now_; (void)c;     Value e_90301 = c[0]; 
return ({ const Value t216360 = ({ const Value t216359 = ({ const Value t216358[] = {e_90301}; call(G.night6_3560, undefined, t216358, uint32_t(1)); }); !truthy(t216359) ? t216359 : Value(less(get(e_90301, NM(614), SITE(135962)), Value(70.0), 1)); }); !truthy(t216360) ? t216360 : Value(less(get(e_90301, NM(614), SITE(135963)), Value(170.0), 0)); });
}
// function 114823
Value w14972(const Call& c) { (void)c;     Value e_90319 = c[0]; 
return Value(less(get(get(e_90319, NM(501), SITE(135981)), NM(489), SITE(135982)), Value(0.2), 0));
}
// stateOf 115021
Value w14996(const Call& c) { Globals& G = *now_; (void)c;     Value w_90384 = c[0]; Value q2_90385 = c[1]; 
return ({ const Value t216467 = ({ Value t216461; t216461 = ({ const Value t216465 = ({ const Value t216464 = ({ const Value t216462 = G.all3_3594; ({ const Value t216463[] = {w_90384}; invoke(t216462, NM(75), SITE(136076), t216463, uint32_t(1)); }); }); if (t216464.none()) goto L216460; get(t216464, NM(846), SITE(136077)); }); ({ const Value t216466[] = {get(q2_90385, NM(80), SITE(136078))}; invoke(t216465, NM(75), SITE(136079), t216466, uint32_t(1)); }); }); L216460: t216461; }); truthy(t216467) ? t216467 : null; });
}
// market 116012
Value w15094(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90933 = c[0]; Value w_90934 = c[1]; Value h4_90935 = c[2]; Value sd_90936 = c[3]; Value n3_90937 = c[4]; 
Value S44_90938 = listed({listed({TX(13565), G.TEAL_3627}), listed({TX(13566), G.AMBER_3628}), listed({TX(13567), G.WARM21_3624}), listed({TX(13568), G.ROSE_3626}), listed({TX(13569), G.VIOLET_3629}), listed({TX(13570), G.AMBER_3628}), listed({TX(13571), G.WARM21_3624}), listed({TX(13572), G.ROSE_3626}), listed({TX(13573), G.AMBER_3628}), listed({TX(13574), G.TEAL_3627}), listed({TX(13575), G.COOL2_3625}), listed({TX(13576), G.TEAL_3627}), listed({TX(13577), G.ROSE_3626}), listed({TX(13578), G.VIOLET_3629}), listed({TX(13579), G.COOL2_3625}), listed({TX(13580), G.TEAL_3627}), listed({TX(13581), G.AMBER_3628}), listed({TX(13582), G.WARM21_3624}), listed({TX(13583), G.AMBER_3628}), listed({TX(13584), G.ROSE_3626}), listed({TX(13585), G.COOL2_3625}), listed({TX(13586), G.VIOLET_3629})});
{ Box* s2_90939 = box(Value(0.0));
for (bool t217463 = false;; t217463 = true) { if (t217463) { s2_90939 = box(s2_90939->v); (s2_90939->v = Value((num(s2_90939->v) + 1.0)));
 } if (!less(s2_90939->v, Value(3.0), 0)) break;
{
double W9_90941 = 4.76; double x_90942 = ((-7.2) + (num(s2_90939->v) * 4.82)); double H7_90943 = ({ double t217464 = (num(h4_90935) - 1.4); (t217464 - (2.6 * num(f15095(1.0, sd_90936, s2_90939)))); }); Value wall6_90944 = ({ Value t217465 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t217465, std::floor((5.0 * num(f15095(2.0, sd_90936, s2_90939))))); }); const Value t217468 = listOf(({ const Value t217466[] = {S44_90938, ({ double t217467 = (num(n3_90937) * 3.0); add(Value(t217467), s2_90939->v); })}; call(G.nameAt_3657, undefined, t217466, uint32_t(2)); })); Value name_90945 = element(t217468, 0.0); Value q2_90946 = element(t217468, 1.0);
(void)({ const Value t217469 = B14_90933; ({ const Value t217470[] = {Value(x_90942), Value(0.0), Value(W9_90941), Value(H7_90943), wall6_90944}; invoke(t217469, NM(476), SITE(136577), t217470, uint32_t(5)); }); });
(void)({ const Value t217471 = B14_90933; ({ const Value t217472[] = {Value((x_90942 + 0.2)), Value(0.3), Value((W9_90941 - 0.4)), Value(2.6), ({ const Value t217473 = B14_90933; ({ const Value t217474[] = {G.WARM21_3624, Value(1.0), Value(0.5)}; invoke(t217473, NM(220), SITE(136578), t217474, uint32_t(3)); }); }), Value(0.6)}; invoke(t217471, NM(476), SITE(136579), t217472, uint32_t(6)); }); });
{ double e_90950 = 0.0;
for (; (e_90950 < 3.0); (e_90950 = (e_90950 + 1.0))) {
{
(void)({ const Value t217476 = B14_90933; ({ const Value t217477[] = {listed({listed({Value(((x_90942 + 0.3) + (e_90950 * 1.45))), Value(0.0)}), listed({Value(((x_90942 + 0.25) + (e_90950 * 1.45))), Value(0.8)}), listed({Value(((x_90942 + 1.6) + (e_90950 * 1.45))), Value(0.8)}), listed({Value(((x_90942 + 1.55) + (e_90950 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t217476, NM(562), SITE(136580), t217477, uint32_t(3)); }); });
{ double k_90951 = 0.0;
for (; (k_90951 < 7.0); (k_90951 = (k_90951 + 1.0))) {
(void)({ const Value t217479 = B14_90933; ({ const Value t217480[] = {Value(({ double t217481 = ((x_90942 + 0.4) + (e_90950 * 1.45)); (t217481 + (k_90951 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_90951) & i32(1.0))))), Value(0.13), ({ const Value t217482[] = {B14_90933, ({ Value t217484 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t217484, Jmod(num(add(({ double t217483 = e_90950; add(Value(t217483), s2_90939->v); }), sd_90936)), 5.0)); }), Value(0.75)}; call(G.dim3_3650, undefined, t217482, uint32_t(3)); })}; invoke(t217479, NM(349), SITE(136581), t217480, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t217485 = B14_90933; ({ const Value t217486[] = {Value((x_90942 + 0.1)), Value(3.2), Value((W9_90941 - 0.2)), Value(0.8), (truthy(get(B14_90933, NM(126), SITE(136583))) ? ({ const Value t217487[] = {({ const Value t217488 = q2_90946; ({ const Value t217489[] = {Value(function(w15096, "", 1, {}, 2))}; invoke(t217488, NM(16), SITE(136582), t217489, uint32_t(1)); }); })}; call(G.css4_3649, undefined, t217487, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t217485, NM(476), SITE(136584), t217486, uint32_t(6)); }); });
(void)({ const Value t217490 = B14_90933; ({ const Value t217491[] = {name_90945, Value((x_90942 + (W9_90941 / 2.0))), Value(3.38), Value(0.52), q2_90946}; invoke(t217490, NM(39), SITE(136585), t217491, uint32_t(5)); }); });
Value A3_90947 = ({ Value t217492 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t217492, std::floor((4.0 * num(f15095(3.0, sd_90936, s2_90939))))); });
{ double e_90953 = 0.0;
for (; (e_90953 < 8.0); (e_90953 = (e_90953 + 1.0))) {
(void)({ const Value t217494 = B14_90933; ({ const Value t217495[] = {listed({listed({Value((x_90942 + ((e_90953 * W9_90941) / 8.0))), Value(3.15)}), listed({Value(((x_90942 - 0.15) + ((e_90953 * (W9_90941 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_90942 - 0.15) + (((e_90953 + 1.0) * (W9_90941 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_90942 + (((e_90953 + 1.0) * W9_90941) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_90953) & i32(1.0))) ? A3_90947 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t217494, NM(562), SITE(136586), t217495, uint32_t(3)); }); });
} }
double f3_90948 = Jmax(1.0, std::floor(((H7_90943 - 4.4) / 2.8)));
{ double i_90954 = 0.0;
for (; (i_90954 < f3_90948); (i_90954 = (i_90954 + 1.0))) {
{
(void)({ const Value t217497[] = {B14_90933, Value((x_90942 + 0.5)), Value((4.6 + (i_90954 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15095((10.0 + i_90954), sd_90936, s2_90939), Value(0.7), 0))}; call(G.win2_3651, undefined, t217497, uint32_t(7)); });
(void)({ const Value t217498[] = {B14_90933, Value((x_90942 + 2.8)), Value((4.6 + (i_90954 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3624, Value(less(f15095((14.0 + i_90954), sd_90936, s2_90939), Value(0.7), 0))}; call(G.win2_3651, undefined, t217498, uint32_t(7)); });
if (less(f15095((18.0 + i_90954), sd_90936, s2_90939), Value(0.6), 0)) {
{
double y_90955 = (6.5 + (i_90954 * 2.8));
(void)({ const Value t217499 = B14_90933; ({ const Value t217500[] = {listed({listed({Value((x_90942 + 0.2)), Value(y_90955)}), listed({Value(((x_90942 + W9_90941) - 0.2)), Value((y_90955 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t217499, NM(49), SITE(136587), t217500, uint32_t(3)); }); });
{ double k_90956 = 0.0;
for (; (k_90956 < 6.0); (k_90956 = (k_90956 + 1.0))) {
(void)({ const Value t217502 = B14_90933; ({ const Value t217503[] = {Value(((x_90942 + 0.4) + (k_90956 * 0.7))), Value(((y_90955 - 0.62) - (0.1 * double(i32(k_90956) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t217504[] = {B14_90933, ({ Value t217506 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t217506, double(i32(num(({ double t217505 = k_90956; add(Value(t217505), s2_90939->v); }))) & i32(3.0))); })}; call(G.dim3_3650, undefined, t217504, uint32_t(2)); }), Value(0.0)}; invoke(t217502, NM(476), SITE(136588), t217503, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15095(4.0, sd_90936, s2_90939), Value(0.6), 0)) {
(void)({ const Value t217507 = B14_90933; ({ const Value t217508[] = {Value(x_90942), Value(H7_90943), Value(W9_90941), Value(0.9), add(sd_90936, s2_90939->v), Value(1.0)}; invoke(t217507, NM(97), SITE(136589), t217508, uint32_t(6)); }); });
} else {
{
(void)({ const Value t217509 = B14_90933; ({ const Value t217510[] = {Value((x_90942 + 1.0)), Value(H7_90943), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t217509, NM(476), SITE(136590), t217510, uint32_t(5)); }); });
(void)({ const Value t217511 = B14_90933; ({ const Value t217512[] = {Value((x_90942 + 1.2)), Value((H7_90943 + 0.3)), Value(1.2), Value(0.5), ({ const Value t217513 = B14_90933; ({ const Value t217514[] = {G.COOL2_3625, Value(0.7), Value(0.3)}; invoke(t217513, NM(220), SITE(136591), t217514, uint32_t(3)); }); })}; invoke(t217511, NM(476), SITE(136592), t217512, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// chess 116148
Value w15110(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91012 = c[0]; 
(void)({ const Value t217656 = B14_91012; ({ const Value t217657[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3631, 2.0)}; invoke(t217656, NM(476), SITE(136647), t217657, uint32_t(5)); }); });
(void)({ const Value t217658 = B14_91012; ({ const Value t217659[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3631, 1.0)}; invoke(t217658, NM(476), SITE(136648), t217659, uint32_t(5)); }); });
{ double i_91013 = 0.0;
for (; (i_91013 < 6.0); (i_91013 = (i_91013 + 1.0))) {
(void)({ const Value t217661 = B14_91012; ({ const Value t217662[] = {Value(((-0.38) + (i_91013 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91013, 3.0)))), ((i_91013 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t217661, NM(476), SITE(136649), t217662, uint32_t(6)); }); });
} }
for (Walk t217663(listed({Value((-1.0)), Value(1.0)})); t217663.next();) { Value s2_91014 = t217663.now();
(void)({ const Value t217664 = B14_91012; ({ const Value t217665[] = {Value(((num(s2_91014) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3631, 1.0)}; invoke(t217664, NM(476), SITE(136650), t217665, uint32_t(5)); }); });
}
return undefined;
}
// half6 116734
double f15190(Value z_91296, Value d_91294) { 
return std::sqrt(Jmax(0.0, ({ double t218335 = ({ Value t218334 = get(d_91294, NM(329), SITE(137098)); (num(t218334) * num(get(d_91294, NM(329), SITE(137099)))); }); (t218335 - Jpow((num(z_91296) - num(get(d_91294, NM(1745), SITE(137100)))), 2.0)); })));
}
// lookOf5 117188
Value w15209(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91353 = c[0]; Value Q6_91354 = c[1]; 
return ({ const Value t218474 = Q6_91354; Value t218473 = get(t218474, NM(256), SITE(137199)); if (!truthy(t218473)) { t218473 = ({ ({ const Value t218479 = (truthy(get(Q6_91354, NM(550), SITE(137210))) ? ({ const Value t218475[] = {get(K2_91353, NM(500), SITE(137201)), get(Q6_91354, NM(550), SITE(137202))}; call(G.charOf_3647, undefined, t218475, uint32_t(2)); }) : ({ const Value t218476[] = {get(K2_91353, NM(500), SITE(137203)), ({ const Value t218477[] = {get(K2_91353, NM(500), SITE(137204)), Value((num(({ Value t218478 = get(get(Q6_91354, NM(140), SITE(137205)), NM(60), SITE(137206)); add(t218478, get(get(Q6_91354, NM(140), SITE(137207)), NM(129), SITE(137208))); })) / 2.0))}; call(G.underAt_3606, undefined, t218477, uint32_t(2)); }), get(Q6_91354, NM(140), SITE(137209))}; call(G.charHall_3648, undefined, t218476, uint32_t(3)); })); set(Q6_91354, NM(1252), t218479, SITE(137211)); t218479; }); (({ Obj* t218480 = object(2); copyInto(t218480, ({ Value t218481 = G.LOOKS3_3712; element(t218481, get(Q6_91354, NM(83), SITE(137212))); })); copyInto(t218480, ({ Value t218482 = G.SQUARE2_3672; element(t218482, get(Q6_91354, NM(1252), SITE(137213))); })); Value{t218480}; })); }); set(t218474, NM(256), t218473, SITE(137200)); } t218473; });
}
// hazard 118874
Value w15264(const Call& c) { (void)c;     Value B14_91483 = c[0]; Value x_91484 = c[1]; Value y_91485 = c[2]; Value w_91486 = c[3]; Value h4_91487 = c[4]; 
const Value t218659 = B14_91483; needObject(t218659); Value c2_91488 = get(t218659, NM(186), SITE(137341));
(void)({ const Value t218660 = c2_91488; invoke(t218660, NM(35), SITE(137342), nullptr, uint32_t(0)); });
(void)({ const Value t218661 = c2_91488; invoke(t218661, NM(119), SITE(137343), nullptr, uint32_t(0)); });
(void)({ const Value t218662 = c2_91488; ({ const Value t218663[] = {x_91484, y_91485, w_91486, h4_91487}; invoke(t218662, NM(120), SITE(137344), t218663, uint32_t(4)); }); });
(void)({ const Value t218664 = c2_91488; invoke(t218664, NM(121), SITE(137345), nullptr, uint32_t(0)); });
(void)({ const Value t218665 = B14_91483; ({ const Value t218666[] = {x_91484, y_91485, w_91486, h4_91487, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t218665, NM(476), SITE(137346), t218666, uint32_t(6)); }); });
{ double e_91489 = (num(x_91484) - num(h4_91487));
for (; ({ double t218669 = e_91489; less(Value(t218669), add(x_91484, w_91486), 0); }); (void)(e_91489 = ({ double t218667 = e_91489; (t218667 + (num(h4_91487) * 1.4)); }))) {
(void)({ const Value t218670 = B14_91483; ({ const Value t218671[] = {listed({listed({Value(e_91489), y_91485}), listed({Value(({ double t218672 = e_91489; (t218672 + (num(h4_91487) * 0.7)); })), y_91485}), listed({Value(({ double t218673 = e_91489; (t218673 + (num(h4_91487) * 1.7)); })), add(y_91485, h4_91487)}), listed({add(Value(e_91489), h4_91487), add(y_91485, h4_91487)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t218670, NM(562), SITE(137347), t218671, uint32_t(3)); }); });
} }
(void)({ const Value t218674 = c2_91488; invoke(t218674, NM(40), SITE(137348), nullptr, uint32_t(0)); });
return undefined;
}
// ume 121731
Value w15463(const Call& c) { Globals& G = *now_; (void)c;     Value d_92610 = c[0]; 
return ({ const Value t221651[] = {d_92610, Value(38.0), Value(48.0), Value(62.0), Value(72.0)}; call(G.span4_3896, undefined, t221651, uint32_t(5)); });
}
// susuki 122048
Value w15523(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92924 = c[0]; 
Value m3_92925 = Value(array());
{ double i_92926 = 0.0;
for (; (i_92926 < 9.0); (i_92926 = (i_92926 + 1.0))) {
{
double a2_92927 = ({ double t222194 = ((-0.5) + (i_92926 / 8.0)); (t222194 + (0.1 * (num(({ const Value t222193[] = {s2_92924, Value(i_92926)}; call(G.hash_268, undefined, t222193, uint32_t(2)); })) - 0.5))); }); double L5_92928 = (0.7 + (0.3 * num(({ const Value t222195[] = {s2_92924, Value(i_92926), Value(2.0)}; call(G.hash_268, undefined, t222195, uint32_t(3)); })))); double x_92929 = ((std::sin(a2_92927) * L5_92928) * 0.8); double y_92930 = (std::cos(a2_92927) * L5_92928);
(void)({ const Value t222196 = m3_92925; ({ const Value t222197[] = {listed({listed({Value(((a2_92927 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_92929 * 0.5)), Value((y_92930 * 0.7))}), listed({Value(x_92929), Value(y_92930)}), listed({Value(((x_92929 * 0.5) + 0.02)), Value((y_92930 * 0.68))}), listed({Value(((a2_92927 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t222196, NM(2), SITE(139305), t222197, uint32_t(1)); }); });
if (truthy(double(i32(i_92926) & i32(1.0)))) {
(void)({ const Value t222198 = m3_92925; ({ const Value t222199[] = {({ const Value t222200[] = {add(s2_92924, Value(i_92926)), Value((x_92929 * 1.06)), Value((y_92930 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t222200, uint32_t(7)); })}; invoke(t222198, NM(2), SITE(139306), t222199, uint32_t(1)); }); });
}
}
} }
return ({ const Value t222201[] = {m3_92925}; call(G.many3_3183, undefined, t222201, uint32_t(1)); });
}
// flats2 123159
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value l_93212 = restArgs(c, 0); 
return ({ Arr* t222672 = array(3); t222672->push(TX(2398)); t222672->push(G.flats__7895); spread(t222672, l_93212); const Value t222672r = call(G.whole_3962, undefined, t222672->a, uint32_t(t222672->n)); keep(t222672); t222672r; });
}
// function 125461
Value w15685(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_93935 = c.fn->held_()[0]; const double R6_93936 = num(c.fn->held_()[1]);  Value __93937 = c[0]; Value e_93938 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_93935, Value(((num(e_93938) * G.TAU54_3883) / 10.0))))) * R6_93936) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_93935, Value(((num(e_93938) * G.TAU54_3883) / 10.0))))) * R6_93936) * 1.08)))})});
}
// surf 125742
Value w15712(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94142 = c[0]; Value P15_94143 = c[1]; Value a2_94144 = c[2]; Value b_94145 = c[3]; 
Value col_94146 = ({ const Value t225127 = K2_94142; ({ const Value t225128[] = {({ const Value t225129 = K2_94142; ({ const Value t225130[] = {get(get(K2_94142, NM(207), SITE(140767)), NM(579), SITE(140768)), G.WHITE25_3884, Value(0.6)}; invoke(t225129, NM(556), SITE(140769), t225130, uint32_t(3)); }); }), Value(0.6)}; invoke(t225127, NM(555), SITE(140770), t225128, uint32_t(2)); }); }); double n3_94147 = 7.0;
{ double e_94148 = 0.0;
for (; (e_94148 < n3_94147); (e_94148 = (e_94148 + 1.0))) {
{
double u_94149 = (0.5 + (0.5 * std::sin(({ double t225132 = (num(get(K2_94142, NM(502), SITE(140771))) * 0.7); (t225132 + (e_94148 * 1.7)); })))); Value x02_94150 = ({ const Value t225133[] = {a2_94144, b_94145, Value((({ double t225135 = e_94148; (t225135 + (0.3 * num(({ const Value t225134[] = {Value(e_94148), Value(3.0)}; call(G.hash_268, undefined, t225134, uint32_t(2)); })))); }) / n3_94147))}; call(G.mix3_265, undefined, t225133, uint32_t(3)); }); Value x12_94151 = add(x02_94150, Value(({ double t225137 = ((num(b_94145) - num(a2_94144)) / n3_94147); (t225137 * (0.5 + (0.4 * num(({ const Value t225136[] = {Value(e_94148), Value(5.0)}; call(G.hash_268, undefined, t225136, uint32_t(2)); }))))); })));
(void)({ const Value t225138 = P15_94143; ({ const Value t225139[] = {listed({listed({x02_94150, Value((-0.5))}), listed({({ const Value t225140[] = {x02_94150, x12_94151, Value(0.5)}; call(G.mix3_265, undefined, t225140, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94149) * num(({ const Value t225141[] = {Value(e_94148), Value(7.0)}; call(G.hash_268, undefined, t225141, uint32_t(2)); }))))), x12_94151, Value((-0.5))}), listed({({ const Value t225142[] = {x02_94150, x12_94151, Value(0.5)}; call(G.mix3_265, undefined, t225142, uint32_t(3)); }), Value((-0.3)), x02_94150, Value((-0.5))})}), col_94146, Value(false)}; invoke(t225138, NM(747), SITE(140772), t225139, uint32_t(3)); }); });
}
} }
return undefined;
}
// constructor 128243
Value w15933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_95301 = c[0]; 
(void)({ const Value t228016 = w_95301; set(self, NM(4), t228016, SITE(142351)); t228016; });
(void)({ const bool t228017 = !!truthy(get(w_95301, NM(680), SITE(142352))); set(self, NM(1746), Value(t228017), SITE(142353)); t228017; });
(void)({ const Value t228018 = construct(global(NM(679), SITE(142354)), nullptr, uint32_t(0)); set(self, NM(586), t228018, SITE(142355)); t228018; });
(void)({ const Value t228019 = self; ({ const Value t228020[] = {Value(0.0)}; invoke(t228019, NM(2648), SITE(142356), t228020, uint32_t(1)); }); });
return self;
}
// closeTo 129042
Value w16027(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95740 = c[0]; Value X_95741 = c[1]; Value z_95742 = c[2]; Value side8_95743 = c[3]; 
return Value(((less(z_95742, Value(57.0), 2) && less(z_95742, add(({ const Value t228905[] = {get(sc_95740, NM(4), SITE(143052)), X_95741, side8_95743}; call(G.tarAt_1498, undefined, t228905, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2057(get(sc_95740, NM(4), SITE(143062)), X_95741, side8_95743)) ? less(z_95742, add(({ const Value t228906[] = {get(sc_95740, NM(4), SITE(143053)), X_95741, side8_95743}; call(G.tarAt_1498, undefined, t228906, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_95740, NM(4), SITE(143054)), NM(104), SITE(143055)), NM(80), SITE(143056)), TX(560)) || equal(get(get(get(sc_95740, NM(4), SITE(143057)), NM(104), SITE(143058)), NM(80), SITE(143059)), TX(509))) && less(({ const Value t228907 = get(sc_95740, NM(4), SITE(143060)); ({ const Value t228908[] = {X_95741, Value(function(w16028, "", 1, {}, 2))}; invoke(t228907, NM(267), SITE(143061), t228908, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// function 131016
Value w16128(const Call& c) { (void)c;   const Value T6_96291 = c.fn->held_()[0]; const double m3_96297 = num(c.fn->held_()[1]); const double O2_96298 = num(c.fn->held_()[2]);  Value x_96303 = c[0]; 
return ({ const Value t229710 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229711[] = {Value(function(w16129, "", 1, {T6_96291, Value(m3_96297), x_96303, Value(O2_96298)}, 2))}; invoke(t229710, NM(16), SITE(143499), t229711, uint32_t(1)); }); });
}
// FAR7 131269
Value w16143(const Call& c) { Globals& G = *now_; (void)c;     Value p_96366 = c[0]; 
return ({ const Value t229766[] = {Value((18.0 * ({ double t229770 = ({ Value t229767 = element(p_96366, 3.0); (num(t229767) - num(element(p_96366, 0.0))); }); double t229771 = ({ Value t229768 = element(p_96366, 4.0); (num(t229768) - num(element(p_96366, 1.0))); }); Jhypot({t229770, t229771, ({ Value t229769 = element(p_96366, 5.0); (num(t229769) - num(element(p_96366, 2.0))); })}); }))), Value(180.0), Value(1500.0)}; call(G.clamp4_264, undefined, t229766, uint32_t(3)); });
}
// box 132651
Value w16226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96813 = c[0]; Value X1_96814 = c[1]; Value d0_96815 = c[2]; Value d1_96816 = c[3]; Value y02_96817 = c[4]; Value y12_96818 = c[5]; Value c2_96819 = c[6]; 
(void)({ const Value t230336 = self; ({ const Value t230337[] = {X0_96813, d0_96815, d1_96816, y02_96817, y12_96818, ({ const Value t230338[] = {c2_96819, Value(0.74)}; call(G.dim10_4378, undefined, t230338, uint32_t(2)); })}; invoke(t230336, NM(271), SITE(143913), t230337, uint32_t(6)); }); });
(void)({ const Value t230339 = self; ({ const Value t230340[] = {X1_96814, d0_96815, d1_96816, y02_96817, y12_96818, ({ const Value t230341[] = {c2_96819, Value(0.82)}; call(G.dim10_4378, undefined, t230341, uint32_t(2)); })}; invoke(t230339, NM(271), SITE(143914), t230340, uint32_t(6)); }); });
(void)({ const Value t230342 = self; ({ const Value t230343[] = {X0_96813, X1_96814, y02_96817, y12_96818, d0_96815, ({ const Value t230344[] = {c2_96819, Value(0.92)}; call(G.dim10_4378, undefined, t230344, uint32_t(2)); })}; invoke(t230342, NM(621), SITE(143915), t230343, uint32_t(6)); }); });
(void)({ const Value t230345 = self; ({ const Value t230346[] = {X0_96813, X1_96814, d0_96815, d1_96816, y12_96818, y12_96818, ({ const Value t230347[] = {c2_96819, Value(1.06)}; call(G.dim10_4378, undefined, t230347, uint32_t(2)); })}; invoke(t230345, NM(700), SITE(143916), t230346, uint32_t(7)); }); });
return undefined;
}
// pt 135957
Value f16484(Value f3_98317, Value o_98318, Value u_98319, Value out10_98297) { Globals& G = *now_; 
Value b_98320 = ({ const Value t233892[] = {f3_98317, o_98318}; call(G.lay3_4147, undefined, t233892, uint32_t(2)); });
return listed({({ Value t233893 = get(f3_98317, NM(7), SITE(145899)); add(t233893, element(b_98320, 0.0)); }), add(Value(({ Value t233894 = get(f3_98317, NM(542), SITE(145900)); (num(t233894) - num(get(out10_98297, NM(8), SITE(145901)))); })), u_98319), ({ Value t233895 = get(f3_98317, NM(493), SITE(145902)); add(t233895, element(b_98320, 1.0)); })});
}
Value w16484(const Call& c) { (void)c; const Value out10_98297 = c.fn->held_()[0]; return Value(f16484(c[0], c[1], c[2], out10_98297)); }
// function 136176
Value w16540(const Call& c) { (void)c;     Value p_98599 = c[0]; Value q2_98600 = c[1]; 
return Value((num(p_98599) - num(q2_98600)));
}
// own 136227
Value w16547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_98661 = c[0]; Value q2_98662 = c[1]; Value l_98663 = c[2]; Value a2_98664 = c[3]; Value b_98665 = c[4]; Value u3_98666 = c[5]; 
(void)({ const Value t234414 = u3_98666; set(self, NM(3432), t234414, SITE(146108)); t234414; });
bool hall5_98667 = ({ Value t234415 = get(q2_98662, NM(60), SITE(146109)); !equal(t234415, ({ 0.0; undefined; })); }); Value sum5_98668 = (hall5_98667 ? ({ Value t234416 = get(q2_98662, NM(60), SITE(146110)); add(t234416, get(q2_98662, NM(129), SITE(146111))); }) : Value((2.0 * num(get(q2_98662, NM(331), SITE(146112))))));
for (Walk t234417(listed({Value((-1.0)), Value(1.0)})); t234417.next();) { Value side8_98669 = t234417.now();
{
Value Q6_98670 = ({ const Value t234418[] = {get(self, NM(4), SITE(146113)), q2_98662, side8_98669}; call(G.place32_3723, undefined, t234418, uint32_t(3)); }); Value hits2_98671 = Value(array());
(void)({ Value t234419 = get(self, NM(4), SITE(146114)); Value t234420 = (less(side8_98669, Value(0.0), 0) ? a2_98664 : Value((num(sum5_98668) - num(b_98665)))); Value t234421 = (less(side8_98669, Value(0.0), 0) ? b_98665 : Value((num(sum5_98668) - num(a2_98664)))); f3596(t234419, Q6_98670, t234420, t234421, Value(function(w16548, "", 2, {hits2_98671}, 2)), undefined); });
for (Walk t234422(hits2_98671); t234422.next();) { const Value t234423 = listOf(t234422.now()); Value what_98674 = element(t234423, 0.0); Value e_98675 = element(t234423, 1.0);
(void)({ Value t234425; t234425 = ({ const Value t234426 = self; const Value t234427 = element(t234426, what_98674); if (t234427.none()) goto L234424; ({ const Value t234428[] = {k_98661, (hall5_98667 ? q2_98662 : made(SHAPE(2285), {Value((num(({ const Value t234429 = Q6_98670; ({ const Value t234430[] = {get(e_98675, NM(493), SITE(146115))}; invoke(t234429, NM(60), SITE(146116), t234430, uint32_t(1)); }); })) - 8.0)), add(({ const Value t234431 = Q6_98670; ({ const Value t234432[] = {get(e_98675, NM(493), SITE(146117))}; invoke(t234431, NM(129), SITE(146118), t234432, uint32_t(1)); }); }), Value(8.0)), Value(0.0)})), Q6_98670, l_98663, e_98675, a2_98664, b_98665}; call(t234427, t234426, t234428, uint32_t(7)); }); }); L234424: t234425; });
}
}
}
return undefined;
}
// function 136527
Value w16637(const Call& c) { (void)c;   const Value o_99111 = c.fn->held_()[0];  Value f3_99115 = c[0]; 
return Value((num(({ const Value t235012[] = {f3_99115}; call(o_99111, undefined, t235012, uint32_t(1)); })) - 3.0));
}
// function 136614
Value w16670(const Call& c) { (void)c;   const Value h4_99253 = c.fn->held_()[0];  Value s2_99275 = c[0]; 
return Value((less(s2_99275, add(get(h4_99253, NM(60), SITE(146587)), Value(18.0)), 1) && less(s2_99275, Value((num(get(h4_99253, NM(129), SITE(146588))) - 18.0)), 0)));
}
// function 136986
Value w16718(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99522 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99523 = c[0]; 
return ({ const Value t235610[] = {i_99522->v, B14_99523}; call(G.lockHull_3779, undefined, t235610, uint32_t(2)); });
}
// move 138962
Value w16835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_99904 = c[0]; 
Value S44_99905 = get(self, NM(846), SITE(147491)); Value K2_99906 = get(self, NM(1195), SITE(147492)); Value B14_99907 = get(self, NM(365), SITE(147493)); Value Z7_99908 = get(self, NM(867), SITE(147494)); Value wind_99909 = get(self, NM(578), SITE(147495));
{ double i_99910 = 0.0;
for (; ({ double t236188 = i_99910; less(Value(t236188), lengthOf(S44_99905, SITE(147496)), 0); }); (void)(i_99910 = (i_99910 + 9.0))) {
if (less(element(S44_99905, (i_99910 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t236193 = ({ const Value t236189 = S44_99905; const Value t236190 = Value((i_99910 + 5.0)); const Value t236191 = element(t236189, t236190); const Value t236192 = add(t236191, dt_99904); put(t236189, t236190, t236192); t236192; }); less(t236193, element(S44_99905, (i_99910 + 4.0)), 3); })) {
{
(void)({ const double t236194 = 0.0; put(S44_99905, Value((i_99910 + 4.0)), Value(t236194)); t236194; });
continue;
}
}
Value m3_99911 = ({ Value t236195 = G.SM_4566; element(t236195, element(S44_99905, (i_99910 + 6.0))); }); double d_99912 = std::exp(((-num(element(m3_99911, 5.0))) * num(dt_99904)));
(void)({ double t236197 = (i_99910 + 2.0); ({ const Value t236196 = add(wind_99909, Value(((num(element(S44_99905, (i_99910 + 2.0))) - num(wind_99909)) * d_99912))); put(S44_99905, Value(t236197), t236196); t236196; }); });
(void)({ double t236200 = (i_99910 + 3.0); ({ const double t236199 = ({ double t236198 = (num(element(S44_99905, (i_99910 + 3.0))) * d_99912); (t236198 + (num(element(m3_99911, 4.0)) * num(dt_99904))); }); put(S44_99905, Value(t236200), Value(t236199)); t236199; }); });
(void)({ const Value t236201 = S44_99905; const Value t236202 = Value(i_99910); const Value t236203 = element(t236201, t236202); const Value t236204 = add(t236203, Value((num(element(S44_99905, (i_99910 + 2.0))) * num(dt_99904)))); put(t236201, t236202, t236204); t236204; });
(void)({ double t236207 = (i_99910 + 1.0); ({ const double t236206 = Jmax(0.03, num(({ Value t236205 = element(S44_99905, (i_99910 + 1.0)); add(t236205, Value((num(element(S44_99905, (i_99910 + 3.0))) * num(dt_99904)))); }))); put(S44_99905, Value(t236207), Value(t236206)); t236206; }); });
}
}
} }
{ double i_99913 = 0.0;
for (; ({ double t236209 = i_99913; less(Value(t236209), lengthOf(K2_99906, SITE(147497)), 0); }); (void)(i_99913 = (i_99913 + 6.0))) {
if (less(element(K2_99906, (i_99913 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t236210 = K2_99906; const Value t236211 = Value((i_99913 + 4.0)); const Value t236212 = element(t236210, t236211); const double t236213 = (num(t236212) - num(dt_99904)); put(t236210, t236211, Value(t236213)); t236213; });
{
double q2_99914 = std::exp(((-1.6) * num(dt_99904)));
(void)({ const Value t236214 = K2_99906; const Value t236215 = Value((i_99913 + 2.0)); const Value t236216 = element(t236214, t236215); const double t236217 = (num(t236216) * q2_99914); put(t236214, t236215, Value(t236217)); t236217; });
(void)({ double t236220 = (i_99913 + 3.0); ({ const double t236219 = ({ double t236218 = (num(element(K2_99906, (i_99913 + 3.0))) * q2_99914); (t236218 - (G.G14_4559 * num(dt_99904))); }); put(K2_99906, Value(t236220), Value(t236219)); t236219; }); });
}
(void)({ const Value t236221 = K2_99906; const Value t236222 = Value(i_99913); const Value t236223 = element(t236221, t236222); const Value t236224 = add(t236223, Value((num(element(K2_99906, (i_99913 + 2.0))) * num(dt_99904)))); put(t236221, t236222, t236224); t236224; });
(void)({ const Value t236225 = K2_99906; const Value t236226 = Value((i_99913 + 1.0)); const Value t236227 = element(t236225, t236226); const Value t236228 = add(t236227, Value((num(element(K2_99906, (i_99913 + 3.0))) * num(dt_99904)))); put(t236225, t236226, t236228); t236228; });
if (less(element(K2_99906, (i_99913 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t236229 = 0.0; put(K2_99906, Value((i_99913 + 1.0)), Value(t236229)); t236229; });
(void)({ const Value t236230 = K2_99906; const Value t236231 = Value((i_99913 + 3.0)); const Value t236232 = element(t236230, t236231); const double t236233 = (num(t236232) * (-0.35)); put(t236230, t236231, Value(t236233)); t236233; });
(void)({ const Value t236234 = K2_99906; const Value t236235 = Value((i_99913 + 2.0)); const Value t236236 = element(t236234, t236235); const double t236237 = (num(t236236) * 0.7); put(t236234, t236235, Value(t236237)); t236237; });
}
}
}
}
} }
{ double i_99915 = 0.0;
for (; ({ double t236239 = i_99915; less(Value(t236239), lengthOf(B14_99907, SITE(147498)), 0); }); (void)(i_99915 = (i_99915 + 11.0))) {
if ((less(element(B14_99907, (i_99915 + 9.0)), Value(0.0), 1) && less(element(B14_99907, (i_99915 + 9.0)), Value(3.0), 0))) {
{
{
double j_99925 = ((i_99915 / 11.0) * 3.0);
(void)({ const Value t236240 = Z7_99908; const Value t236241 = Value(j_99925); const Value t236242 = element(t236240, t236241); const Value t236243 = add(t236242, Value((num(element(Z7_99908, (j_99925 + 1.0))) * num(dt_99904)))); put(t236240, t236241, t236243); t236243; });
if (equal(element(B14_99907, (i_99915 + 3.0)), Value(0.0))) {
(void)({ const Value t236244 = Z7_99908; const Value t236245 = Value((j_99925 + 1.0)); const Value t236246 = element(t236244, t236245); const double t236247 = (num(t236246) * std::exp(((-num(dt_99904)) * 4.0))); put(t236244, t236245, Value(t236247)); t236247; });
}
}
Value ty_99916 = element(B14_99907, (i_99915 + 8.0)); bool cap5_99917 = ((equal(ty_99916, get(G.BIT_4571, NM(440), SITE(147499))) || equal(ty_99916, get(G.BIT_4571, NM(38), SITE(147500)))) || equal(ty_99916, get(G.BIT_4571, NM(150), SITE(147501)))); bool round14_99918 = (cap5_99917 || equal(ty_99916, get(G.BIT_4571, NM(979), SITE(147502))));
if (equal(element(B14_99907, (i_99915 + 9.0)), Value(2.0))) {
{
(void)({ const Value t236248 = B14_99907; const Value t236249 = Value((i_99915 + 10.0)); const Value t236250 = element(t236248, t236249); const Value t236251 = add(t236250, dt_99904); put(t236248, t236249, t236251); t236251; });
double left_99926 = (2.3 - num(element(B14_99907, (i_99915 + 10.0))));
(void)({ const Value t236252 = B14_99907; const Value t236253 = Value(i_99915); const Value t236254 = element(t236252, t236253); const Value t236255 = add(t236254, Value((num(element(B14_99907, (i_99915 + 2.0))) * num(dt_99904)))); put(t236252, t236253, t236255); t236255; });
(void)({ const Value t236256 = B14_99907; const Value t236257 = Value((i_99915 + 2.0)); const Value t236258 = element(t236256, t236257); const double t236259 = (num(t236258) * std::exp(((-num(dt_99904)) * 2.2))); put(t236256, t236257, Value(t236259)); t236259; });
if ((left_99926 < 0.02)) {
{
(void)({ const double t236260 = 3.0; put(B14_99907, Value((i_99915 + 9.0)), Value(t236260)); t236260; });
(void)({ const double t236261 = 0.03; put(B14_99907, Value((i_99915 + 1.0)), Value(t236261)); t236261; });
}
} else {
(void)({ const Value t236262 = B14_99907; const Value t236263 = Value((i_99915 + 4.0)); const Value t236264 = element(t236262, t236263); const Value t236265 = add(t236264, Value((((5.2 * Jpow((left_99926 / 2.3), (-0.42))) * G.TAU58_4558) * num(dt_99904)))); put(t236262, t236263, t236265); t236265; });
}
continue;
}
}
double air_99919 = (((equal(ty_99916, get(G.BIT_4571, NM(1266), SITE(147503))) || equal(ty_99916, get(G.BIT_4571, NM(3445), SITE(147504)))) || equal(ty_99916, get(G.BIT_4571, NM(390), SITE(147505)))) ? 0.5 : 0.08); double V5_99920 = ({ Value t236266 = element(B14_99907, (i_99915 + 2.0)); Jhypot(num(t236266), num(element(B14_99907, (i_99915 + 3.0)))); }); double dr_99921 = std::exp(((((-air_99919) * V5_99920) * num(dt_99904)) * 0.12));
(void)({ const Value t236267 = B14_99907; const Value t236268 = Value((i_99915 + 2.0)); const Value t236269 = element(t236267, t236268); const double t236270 = (num(t236269) * dr_99921); put(t236267, t236268, Value(t236270)); t236270; });
(void)({ double t236273 = (i_99915 + 3.0); ({ const double t236272 = ({ double t236271 = (num(element(B14_99907, (i_99915 + 3.0))) * dr_99921); (t236271 - (G.G14_4559 * num(dt_99904))); }); put(B14_99907, Value(t236273), Value(t236272)); t236272; }); });
(void)({ const Value t236274 = B14_99907; const Value t236275 = Value(i_99915); const Value t236276 = element(t236274, t236275); const Value t236277 = add(t236276, Value((num(element(B14_99907, (i_99915 + 2.0))) * num(dt_99904)))); put(t236274, t236275, t236277); t236277; });
if (truthy(({ const Value t236281 = ({ const Value t236280 = get(self, NM(1082), SITE(147506)); !truthy(t236280) ? t236280 : Value(({ Value t236279 = element(B14_99907, i_99915); less(t236279, Value((num(({ const Value t236278 = get(self, NM(3446), SITE(147507)); !t236278.none() ? t236278 : Value((num(get(get(self, NM(3447), SITE(147508)), NM(394), SITE(147509))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t236281) ? t236281 : Value(less(element(B14_99907, (i_99915 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t236282 = B14_99907; const Value t236283 = Value((i_99915 + 2.0)); const Value t236284 = element(t236282, t236283); const double t236285 = (num(t236284) * (-0.25)); put(t236282, t236283, Value(t236285)); t236285; });
}
(void)({ const Value t236286 = B14_99907; const Value t236287 = Value((i_99915 + 1.0)); const Value t236288 = element(t236286, t236287); const Value t236289 = add(t236288, Value((num(element(B14_99907, (i_99915 + 3.0))) * num(dt_99904)))); put(t236286, t236287, t236289); t236289; });
(void)({ const Value t236290 = B14_99907; const Value t236291 = Value((i_99915 + 4.0)); const Value t236292 = element(t236290, t236291); const Value t236293 = add(t236292, Value((num(element(B14_99907, (i_99915 + 5.0))) * num(dt_99904)))); put(t236290, t236291, t236293); t236293; });
Value low9_99922 = (round14_99918 ? element(B14_99907, (i_99915 + 6.0)) : Value(Jmax(0.015, ({ double t236295 = (({ double t236294 = std::fabs(std::sin(num(element(B14_99907, (i_99915 + 4.0))))); (t236294 * num(element(B14_99907, (i_99915 + 6.0)))); }) * 0.5); (t236295 + (num(element(B14_99907, (i_99915 + 7.0))) * 0.5)); }))));
if (less(element(B14_99907, (i_99915 + 1.0)), low9_99922, 3)) {
continue;
}
(void)({ const Value t236296 = low9_99922; put(B14_99907, Value((i_99915 + 1.0)), t236296); t236296; });
Value vy_99923 = element(B14_99907, (i_99915 + 3.0));
if (less(vy_99923, Value((-0.35)), 0)) {
{
(void)({ double t236299 = (i_99915 + 3.0); ({ const double t236298 = ({ double t236297 = (-num(vy_99923)); (t236297 * num(element(G.BOUNCE_4572, ty_99916))); }); put(B14_99907, Value(t236299), Value(t236298)); t236298; }); });
(void)({ const Value t236300 = B14_99907; const Value t236301 = Value((i_99915 + 2.0)); const Value t236302 = element(t236300, t236301); const double t236303 = (num(t236302) * (1.0 - (num(element(G.GRIP_4573, ty_99916)) * 0.4))); put(t236300, t236301, Value(t236303)); t236303; });
(void)({ double t236307 = (i_99915 + 5.0); ({ const double t236306 = (round14_99918 ? ({ double t236304 = (-num(element(B14_99907, (i_99915 + 2.0)))); (t236304 / num(element(B14_99907, (i_99915 + 6.0)))); }) : ({ double t236305 = (num(element(B14_99907, (i_99915 + 5.0))) * 0.6); (t236305 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_99907, Value(t236307), Value(t236306)); t236306; }); });
continue;
}
}
(void)({ const double t236308 = 0.0; put(B14_99907, Value((i_99915 + 3.0)), Value(t236308)); t236308; });
double f3_99924 = (({ double t236310 = ({ Value t236309 = element(G.GRIP_4573, ty_99916); (num(t236309) * G.G14_4559); }); (t236310 * (cap5_99917 ? 0.35 : (equal(ty_99916, get(G.BIT_4571, NM(979), SITE(147510))) ? 0.4 : 1.0))); }) * num(dt_99904));
(void)({ double t236313 = (i_99915 + 2.0); ({ const double t236312 = ((std::fabs(num(element(B14_99907, (i_99915 + 2.0)))) <= f3_99924) ? 0.0 : ({ Value t236311 = element(B14_99907, (i_99915 + 2.0)); (num(t236311) - (Jsign(num(element(B14_99907, (i_99915 + 2.0)))) * f3_99924)); })); put(B14_99907, Value(t236313), Value(t236312)); t236312; }); });
if (round14_99918) {
(void)({ double t236316 = (i_99915 + 5.0); ({ const double t236315 = ({ double t236314 = (-num(element(B14_99907, (i_99915 + 2.0)))); (t236314 / num(element(B14_99907, (i_99915 + 6.0)))); }); put(B14_99907, Value(t236316), Value(t236315)); t236315; }); });
} else {
{
double flat12_99927 = (Jround((num(element(B14_99907, (i_99915 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t236317 = B14_99907; const Value t236318 = Value((i_99915 + 4.0)); const Value t236319 = element(t236317, t236318); const Value t236320 = add(t236319, Value(({ double t236321 = (flat12_99927 - num(element(B14_99907, (i_99915 + 4.0)))); (t236321 * Jmin(1.0, (num(dt_99904) * 14.0))); }))); put(t236317, t236318, t236320); t236320; });
(void)({ const Value t236322 = B14_99907; const Value t236323 = Value((i_99915 + 5.0)); const Value t236324 = element(t236322, t236323); const double t236325 = (num(t236324) * std::exp(((-num(dt_99904)) * 12.0))); put(t236322, t236323, Value(t236325)); t236325; });
}
}
if (cap5_99917) {
{
if (((!truthy(get(self, NM(2194), SITE(147511))) || less(get(get(self, NM(2194), SITE(147512)), NM(174), SITE(147513)), Value(0.9), 1)) && (std::fabs(num(element(B14_99907, (i_99915 + 2.0)))) < 0.45))) {
{
(void)({ const double t236326 = 2.0; put(B14_99907, Value((i_99915 + 9.0)), Value(t236326)); t236326; });
(void)({ const double t236327 = 0.0; put(B14_99907, Value((i_99915 + 10.0)), Value(t236327)); t236327; });
(void)({ const double t236328 = 0.0; put(B14_99907, Value((i_99915 + 4.0)), Value(t236328)); t236328; });
}
}
}
} else {
if ((equal(element(B14_99907, (i_99915 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_99907, (i_99915 + 5.0)))) < 0.2))) {
{
(void)({ const double t236329 = 3.0; put(B14_99907, Value((i_99915 + 9.0)), Value(t236329)); t236329; });
if (!round14_99918) {
{
(void)({ double t236331 = (i_99915 + 4.0); ({ const double t236330 = (Jround((num(element(B14_99907, (i_99915 + 4.0))) / M_PI)) * M_PI); put(B14_99907, Value(t236331), Value(t236330)); t236330; }); });
(void)({ double t236333 = (i_99915 + 1.0); ({ const double t236332 = (num(element(B14_99907, (i_99915 + 7.0))) * 0.5); put(B14_99907, Value(t236333), Value(t236332)); t236332; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// where 139332
Value w16844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_99970 = c[0]; 
Value f3_99971 = get(get(self, NM(2189), SITE(147675)), NM(123), SITE(147676)); double a2_99972 = (less(f3_99971, Value(0.0), 1) ? ({ double t236516 = G.ER_4587; (t236516 + G.OUT4_4589); }) : ({ double t236517 = G.EL_4586; (t236517 - G.OUT4_4589); }));
return Value((a2_99972 - (num(f3_99971) * num(({ const Value t236518 = self; ({ const Value t236519[] = {q2_99970}; invoke(t236518, NM(159), SITE(147677), t236519, uint32_t(1)); }); })))));
}
// function 141263
Value w16954(const Call& c) { (void)c;     Value q2_100446 = c[0]; 
return Value(equal(q2_100446, null));
}
// function 141541
Value w17000(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100758 = c.fn->held_()[0]; const Value b_100759 = c.fn->held_()[1]; const Value u_100757 = c.fn->held_()[2]; const Value m__100742 = c.fn->held_()[3];  Value v_100761 = c[0]; Value i_100762 = c[1]; 
return ({ const Value t238487[] = {v_100761, ({ const Value t238488[] = {element(get(a2_100758, NM(124), SITE(149312)), i_100762), element(get(b_100759, NM(124), SITE(149313)), i_100762), u_100757}; call(G.mix3_265, undefined, t238488, uint32_t(3)); }), m__100742}; call(G.mix3_265, undefined, t238487, uint32_t(3)); });
}
// reap 141862
Value w17066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101005 = c[0]; 
Value all6_101006 = ({ const Value t238694 = get(out10_101005, NM(292), SITE(149553)); truthy(t238694) ? t238694 : Value(array()); });
(void)({ const Value t238695 = self; ({ const Value t238696[] = {all6_101006}; invoke(t238695, NM(2058), SITE(149554), t238696, uint32_t(1)); }); });
for (Walk t238697(all6_101006); t238697.next();) { Value q2_101009 = t238697.now();
{
Value p_101010 = ({ const Value t238698 = self; ({ const Value t238699[] = {element(q2_101009, 0.0), out10_101005}; invoke(t238698, NM(178), SITE(149555), t238699, uint32_t(2)); }); }); Value v_101011 = element(q2_101009, 1.0);
(void)({ const Value t238700 = q2_101009; const Value t238701 = Value(0.0); const Value t238702 = element(t238700, t238701); const Value t238703 = add(t238702, Value(({ double t238708 = ({ double t238705 = (num(({ Value t238704 = element(v_101011, 0.0); add(t238704, element(v_101011, 5.0)); })) / 2.0); (t238705 - num(get(p_101010, NM(7), SITE(149556)))); }); Jhypot(t238708, ({ double t238707 = (num(({ Value t238706 = element(v_101011, 2.0); add(t238706, element(v_101011, 7.0)); })) / 2.0); (t238707 - num(get(p_101010, NM(493), SITE(149557)))); })); }))); put(t238700, t238701, t238703); t238703; });
}
}
(void)({ const Value t238709 = all6_101006; ({ const Value t238710[] = {Value(function(w17067, "", 2, {}, 2))}; invoke(t238709, NM(78), SITE(149558), t238710, uint32_t(1)); }); });
Value V5_101007 = Value(array()); Value some2_101008 = ({ const Value t238711 = all6_101006; ({ const Value t238712[] = {Value(function(w17068, "", 1, {}, 2))}; invoke(t238711, NM(70), SITE(149559), t238712, uint32_t(1)); }); });
if (({ Value t238713 = lengthOf(some2_101008, SITE(149560)); less(t238713, lengthOf(all6_101006, SITE(149561)), 0); })) {
for (Walk t238714(some2_101008); t238714.next();) { Value q2_101015 = t238714.now();
(void)({ const Value t238715 = V5_101007; ({ Arr* t238716 = array(1); spread(t238716, element(q2_101015, 1.0)); const Value t238716r = invoke(t238715, NM(2), SITE(149562), t238716->a, uint32_t(t238716->n)); keep(t238716); t238716r; }); });
}
}
(void)({ const double t238717 = (num(lengthOf(V5_101007, SITE(149563))) / 5.0); set(out10_101005, NM(802), Value(t238717), SITE(149564)); t238717; });
for (Walk t238718(all6_101006); t238718.next();) { Value q2_101016 = t238718.now();
(void)({ const Value t238719 = V5_101007; ({ Arr* t238720 = array(1); spread(t238720, element(q2_101016, 1.0)); const Value t238720r = invoke(t238719, NM(2), SITE(149565), t238720->a, uint32_t(t238720->n)); keep(t238720); t238720r; }); });
}
(void)({ const Value t238721 = null; set(out10_101005, NM(292), t238721, SITE(149566)); t238721; });
if (truthy(lengthOf(V5_101007, SITE(149567)))) {
(void)({ const Value t238725 = ({ const Value t238722 = get(self, NM(522), SITE(149568)); ({ const Value t238723[] = {TX(2617), ({ const Value t238724[] = {V5_101007}; construct(global(NM(205), SITE(149569)), t238724, uint32_t(1)); })}; invoke(t238722, NM(1889), SITE(149570), t238723, uint32_t(2)); }); }); set(out10_101005, NM(552), t238725, SITE(149571)); t238725; });
}
if (truthy(get(out10_101005, NM(1803), SITE(149572)))) {
{
if (truthy(get(get(out10_101005, NM(1803), SITE(149573)), NM(126), SITE(149574)))) {
(void)({ const Value t238729 = ({ const Value t238726 = get(self, NM(522), SITE(149575)); ({ const Value t238727[] = {TX(1968), ({ const Value t238728 = get(out10_101005, NM(1803), SITE(149576)); invoke(t238728, NM(235), SITE(149577), nullptr, uint32_t(0)); })}; invoke(t238726, NM(1889), SITE(149578), t238727, uint32_t(2)); }); }); set(out10_101005, NM(104), t238729, SITE(149579)); t238729; });
}
(void)({ const Value t238730 = null; set(out10_101005, NM(1803), t238730, SITE(149580)); t238730; });
}
}
if (truthy(get(out10_101005, NM(1813), SITE(149581)))) {
{
(void)({ const Value t238734 = ({ const Value t238731 = get(self, NM(522), SITE(149582)); ({ const Value t238732[] = {TX(198), ({ const Value t238733[] = {get(out10_101005, NM(1813), SITE(149583))}; construct(global(NM(205), SITE(149584)), t238733, uint32_t(1)); })}; invoke(t238731, NM(1889), SITE(149585), t238732, uint32_t(2)); }); }); set(out10_101005, NM(1813), t238734, SITE(149586)); t238734; });
}
}
return out10_101005;
}
// function 142215
Value w17136(const Call& c) { (void)c;   const Value X_101377 = c.fn->held_()[0];  Value q3_101404 = c[0]; 
return Value((less(X_101377, add(get(q3_101404, NM(103), SITE(150175)), Value(60.0)), 1) && less(X_101377, Value((num(get(q3_101404, NM(101), SITE(150176))) - 60.0)), 0)));
}
// light 146221
Value w17506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh4_103276 = c[0]; Value K2_103277 = c[1]; Value st6_103278 = c[2]; Value s2_103279 = c[3]; 
Value t_103280 = ({ const Value t243660 = ({ const Value t243658 = self; ({ const Value t243659[] = {s2_103279}; invoke(t243658, NM(720), SITE(154298), t243659, uint32_t(1)); }); }); set(self, NM(174), t243660, SITE(154299)); t243660; }); Value day17_103281 = ({ const Value t243661[] = {Value(Jmod((Jmod(num(get(st6_103278, NM(174), SITE(154300))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3682, undefined, t243661, uint32_t(1)); });
if (!truthy(t_103280)) {
return undefined;
}
(void)({ const Value t243664 = ({ const Value t243662 = self; ({ const Value t243663[] = {t_103280, st6_103278}; invoke(t243662, NM(176), SITE(154301), t243663, uint32_t(2)); }); }); set(sh4_103276, NM(3570), t243664, SITE(154302)); t243664; });
(void)({ const Value t243665 = day17_103281; set(sh4_103276, NM(3571), t243665, SITE(154303)); t243665; });
Value inn_103282 = ({ const Value t243666[] = {get(self, NM(4), SITE(154304)), s2_103279}; call(G.underAt_3606, undefined, t243666, uint32_t(2)); });
if (!truthy(inn_103282)) {
return undefined;
}
Value H7_103283 = get(t_103280, NM(102), SITE(154305));
Value a2_103284 = element(H7_103283, 0.0); Value b_103285 = element(H7_103283, 0.0); Value k_103286 = Value(0.0);
{ double i_103289 = 0.0;
for (; ({ double t243668 = i_103289; less(Value(t243668), lengthOf(H7_103283, SITE(154306)), 0); }); (i_103289 = (i_103289 + 1.0))) {
{
if (less(s2_103279, get(element(H7_103283, i_103289), NM(60), SITE(154307)), 3)) {
{
(void)(a2_103284 = (b_103285 = element(H7_103283, i_103289)));
(void)(k_103286 = Value(0.0));
if (truthy(({ const bool t243669 = less(s2_103279, get(element(H7_103283, i_103289), NM(129), SITE(154308)), 1); !t243669 ? Value(t243669) : element(H7_103283, (i_103289 + 1.0)); }))) {
{
(void)(b_103285 = element(H7_103283, (i_103289 + 1.0)));
(void)(k_103286 = ({ const Value t243670[] = {s2_103279, get(element(H7_103283, i_103289), NM(129), SITE(154309)), Value((num(get(element(H7_103283, (i_103289 + 1.0)), NM(60), SITE(154310))) - 60.0))}; call(G.ease_267, undefined, t243670, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_103287 = ({ const Value t243674 = ({ const Value t243671[] = {({ const Value t243672[] = {get(a2_103284, NM(83), SITE(154311)), day17_103281}; call(G.fogAt_4483, undefined, t243672, uint32_t(2)); }), ({ const Value t243673[] = {get(b_103285, NM(83), SITE(154312)), day17_103281}; call(G.fogAt_4483, undefined, t243673, uint32_t(2)); }), k_103286}; call(G.mixc14_4809, undefined, t243671, uint32_t(3)); }); ({ const Value t243675[] = {Value(function(w17507, "", 1, {}, 2))}; invoke(t243674, NM(16), SITE(154313), t243675, uint32_t(1)); }); }); double thick_103288 = ({ Value t243678 = ({ const Value t243676[] = {s2_103279, get(t_103280, NM(103), SITE(154314)), add(get(t_103280, NM(103), SITE(154315)), Value(30.0))}; call(G.ease_267, undefined, t243676, uint32_t(3)); }); (num(t243678) * num(({ const Value t243677[] = {Value((num(get(t_103280, NM(101), SITE(154316))) - num(s2_103279))), Value(0.0), Value(120.0)}; call(G.ease_267, undefined, t243677, uint32_t(3)); }))); });
(void)({ const Value t243680 = ({ Arr* t243679 = array(2); spread(t243679, f3_103287); t243679->push(Value((5600.0 / Jmax(0.02, thick_103288)))); Value{t243679}; }); set(sh4_103276, NM(641), t243680, SITE(154317)); t243680; });
(void)({ const Value t243682 = ({ Arr* t243681 = array(2); spread(t243681, f3_103287); t243681->push(Value(0.0)); Value{t243681}; }); set(sh4_103276, NM(3572), t243682, SITE(154318)); t243682; });
(void)({ const Value t243683 = f3_103287; set(sh4_103276, NM(602), t243683, SITE(154319)); t243683; });
(void)({ const Value t243684 = listed({element(get(sh4_103276, NM(524), SITE(154320)), 0.0), element(get(sh4_103276, NM(524), SITE(154321)), 1.0), Value(0.0), Value(0.0)}); set(sh4_103276, NM(524), t243684, SITE(154322)); t243684; });
return undefined;
}
// list 146739
Value w17550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103632 = c[0]; Value K2_103633 = c[1]; Value st6_103634 = c[2]; Value s2_103635 = c[3]; 
Value at19_103636 = get(self, NM(81), SITE(154977)); Value out10_103637 = Value(array()); Value time_103638 = ({ const Value t244531 = get(st6_103634, NM(502), SITE(154978)); truthy(t244531) ? t244531 : Value(0.0); }); Value dt_103639 = ({ const Value t244532[] = {Value(0.1), ({ const Value t244533[] = {Value(0.0), Value((num(time_103638) - num(get(self, NM(502), SITE(154979)))))}; call(G.max11_4827, undefined, t244533, uint32_t(2)); })}; call(G.min11_4826, undefined, t244532, uint32_t(2)); });
(void)({ const Value t244534 = time_103638; set(self, NM(502), t244534, SITE(154980)); t244534; });
if (!truthy(at19_103636)) {
{
(void)({ const Value t244535 = get(self, NM(117), SITE(154981)); invoke(t244535, NM(530), SITE(154982), nullptr, uint32_t(0)); });
return out10_103637;
}
}
if (({ Value t244536 = get(self, NM(103), SITE(154983)); !equal(t244536, get(at19_103636, NM(103), SITE(154984))); })) {
{
(void)({ const Value t244537 = get(self, NM(117), SITE(154985)); invoke(t244537, NM(530), SITE(154986), nullptr, uint32_t(0)); });
(void)({ const Value t244538 = get(at19_103636, NM(103), SITE(154987)); set(self, NM(103), t244538, SITE(154988)); t244538; });
}
}
Value life_103640 = get(get(K2_103633, NM(104), SITE(154989)), NM(1083), SITE(154990)); const Value t244539 = A3_103632; needObject(t244539); Value T6_103641 = get(t244539, NM(1556), SITE(154991)); Value eye5_103642 = get(t244539, NM(287), SITE(154992)); Value w_103643 = get(t244539, NM(4), SITE(154993)); Value all6_103644 = ({ Arr* t244540 = array(2); spread(t244540, get(life_103640, NM(12), SITE(154994))); spread(t244540, ({ const Value t244541 = life_103640; invoke(t244541, NM(292), SITE(154995), nullptr, uint32_t(0)); })); Value{t244540}; }); Value seen4_103645 = construct(global(NM(306), SITE(154996)), nullptr, uint32_t(0));
for (Walk t244542(all6_103644); t244542.next();) { Value a2_103646 = t244542.now();
{
Value q2_103647 = ({ const Value t244543 = get(self, NM(117), SITE(154997)); ({ const Value t244544[] = {get(a2_103646, NM(80), SITE(154998))}; invoke(t244543, NM(75), SITE(154999), t244544, uint32_t(1)); }); }); Value inside13_103648 = ({ const Value t244547 = ({ const Value t244546 = ({ const Value t244545 = get(a2_103646, NM(664), SITE(155000)); truthy(t244545) ? t244545 : get(a2_103646, NM(1158), SITE(155001)); }); truthy(t244546) ? t244546 : get(a2_103646, NM(1135), SITE(155002)); }); truthy(t244547) ? t244547 : get(a2_103646, NM(1184), SITE(155003)); });
(void)({ const Value t244548 = seen4_103645; ({ const Value t244549[] = {get(a2_103646, NM(80), SITE(155004))}; invoke(t244548, NM(307), SITE(155005), t244549, uint32_t(1)); }); });
if (!truthy(q2_103647)) {
{
if (truthy(inside13_103648)) {
continue;
}
const Value t244552 = listOf(({ const Value t244550 = self; ({ const Value t244551[] = {a2_103646}; invoke(t244550, NM(3374), SITE(155006), t244551, uint32_t(1)); }); })); Value x_103649 = element(t244552, 0.0); Value o_103650 = element(t244552, 1.0);
(void)({ const Value t244553 = get(self, NM(117), SITE(155007)); ({ const Value t244554[] = {get(a2_103646, NM(80), SITE(155008)), (q2_103647 = made(SHAPE(2392), {a2_103646, x_103649, o_103650, x_103649, o_103650, Value(0.0), ({ const Value t244555 = get(a2_103646, NM(370), SITE(155009)); truthy(t244555) ? t244555 : Value(1.0); })}))}; invoke(t244553, NM(76), SITE(155010), t244554, uint32_t(2)); }); });
}
}
(void)({ const Value t244556 = a2_103646; set(q2_103647, NM(60), t244556, SITE(155011)); t244556; });
(void)({ const Value t244557 = inside13_103648; set(q2_103647, NM(1188), t244557, SITE(155012)); t244557; });
if (!truthy(inside13_103648)) {
(void)({ const Value t244558 = ({ const Value t244562 = self; ({ const Value t244563[] = {a2_103646}; invoke(t244562, NM(3374), SITE(155015), t244563, uint32_t(1)); }); }); const Value t244559 = listOf(t244558); ({ const Value t244560 = element(t244559, 0.0); set(q2_103647, NM(2776), t244560, SITE(155013)); t244560; }); ({ const Value t244561 = element(t244559, 1.0); set(q2_103647, NM(428), t244561, SITE(155014)); t244561; }); t244558; });
}
}
}
for (Walk t244564(get(self, NM(117), SITE(155016))); t244564.next();) { const Value t244565 = listOf(t244564.now()); Value id_103651 = element(t244565, 0.0); Value q2_103652 = element(t244565, 1.0);
{
Value a2_103653 = get(q2_103652, NM(60), SITE(155017));
if (!truthy(({ const Value t244566 = seen4_103645; ({ const Value t244567[] = {id_103651}; invoke(t244566, NM(84), SITE(155018), t244567, uint32_t(1)); }); }))) {
(void)({ const bool t244568 = true; set(q2_103652, NM(1188), Value(t244568), SITE(155019)); t244568; });
}
const Value t244577 = listOf((truthy(({ const Value t244576 = ({ const Value t244575 = get(a2_103653, NM(1143), SITE(155023)); truthy(t244575) ? t244575 : Value(equal(get(a2_103653, NM(83), SITE(155024)), TX(1083))); }); truthy(t244576) ? t244576 : Value(less(get(a2_103653, NM(145), SITE(155025)), Value(0.4), 1)); })) ? ({ const Value t244569 = self; ({ const Value t244570[] = {q2_103652}; invoke(t244569, NM(15), SITE(155020), t244570, uint32_t(1)); }); }) : ({ const Value t244571 = self; ({ const Value t244572[] = {q2_103652, ({ const Value t244573 = self; ({ const Value t244574[] = {q2_103652}; invoke(t244573, NM(15), SITE(155021), t244574, uint32_t(1)); }); }), st6_103634, s2_103635}; invoke(t244571, NM(3014), SITE(155022), t244572, uint32_t(4)); }); }))); Value gx_103654 = element(t244577, 0.0); Value go__103655 = element(t244577, 1.0); double dx_103656 = (num(gx_103654) - num(get(q2_103652, NM(7), SITE(155026)))); double dz_103657 = (num(go__103655) - num(get(q2_103652, NM(171), SITE(155027)))); Value d_103658 = ({ const Value t244578[] = {Value(dx_103656), Value(dz_103657)}; call(G.hypot6_4825, undefined, t244578, uint32_t(2)); }); double pace5_103659 = (truthy(({ const Value t244581 = get(a2_103653, NM(1143), SITE(155029)); truthy(t244581) ? t244581 : ({ const Value t244580 = get(a2_103653, NM(145), SITE(155030)); !truthy(t244580) ? t244580 : get(a2_103653, NM(1152), SITE(155031)); }); })) ? 1000.0 : ({ double t244579 = (truthy(get(a2_103653, NM(617), SITE(155028))) ? 3.8 : 1.5); (t244579 * (less(d_103658, Value(7.0), 1) ? 1.7 : (less(d_103658, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_103660 = (truthy(({ const Value t244585 = ({ const Value t244584 = get(a2_103653, NM(1143), SITE(155033)); truthy(t244584) ? t244584 : Value(equal(get(a2_103653, NM(83), SITE(155034)), TX(1083))); }); truthy(t244585) ? t244585 : Value(less(get(a2_103653, NM(145), SITE(155035)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t244582 = self; ({ const Value t244583[] = {q2_103652, st6_103634, s2_103635, Value((less(d_103658, Value(0.0001), 1) ? (dx_103656 / num(d_103658)) : 0.0)), Value((less(d_103658, Value(0.0001), 1) ? (dz_103657 / num(d_103658)) : 0.0))}; invoke(t244582, NM(491), SITE(155032), t244583, uint32_t(5)); }); })); Value go4_103661 = (less(ours3_103660, Value(0.0), 0) ? Value(0.0) : ({ const Value t244586[] = {d_103658, Value((pace5_103659 * num(dt_103639)))}; call(G.min11_4826, undefined, t244586, uint32_t(2)); }));
if (less(ours3_103660, Value(0.0), 1)) {
(void)({ const Value t244587 = q2_103652; const Value t244589 = get(t244587, NM(171), SITE(155036)); const Value t244590 = add(t244589, Value((((({ Value t244591 = get(q2_103652, NM(171), SITE(155037)); less(t244591, get(self, NM(776), SITE(155038)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_103639)))); set(t244587, NM(171), t244590, SITE(155039)); t244590; });
} else {
if (less(d_103658, Value(0.0001), 1)) {
{
(void)({ const Value t244592 = q2_103652; const Value t244594 = get(t244592, NM(7), SITE(155040)); const Value t244595 = add(t244594, Value(((dx_103656 / num(d_103658)) * num(go4_103661)))); set(t244592, NM(7), t244595, SITE(155041)); t244595; });
(void)({ const Value t244596 = q2_103652; const Value t244598 = get(t244596, NM(171), SITE(155042)); const Value t244599 = add(t244598, Value(((dz_103657 / num(d_103658)) * num(go4_103661)))); set(t244596, NM(171), t244599, SITE(155043)); t244599; });
}
}
}
(void)({ const Value t244600 = q2_103652; const Value t244602 = get(t244600, NM(474), SITE(155044)); const Value t244603 = add(t244602, (truthy(get(a2_103653, NM(1143), SITE(155045))) ? Value(0.0) : go4_103661)); set(t244600, NM(474), t244603, SITE(155046)); t244603; });
Value moves_103662 = (less(dt_103639, Value(0.0), 1) ? Value(((num(go4_103661) / num(dt_103639)) > 0.25)) : get(q2_103652, NM(2238), SITE(155047)));
(void)({ const Value t244604 = moves_103662; set(q2_103652, NM(2238), t244604, SITE(155048)); t244604; });
if (truthy(({ const Value t244605 = get(q2_103652, NM(1188), SITE(155049)); !truthy(t244605) ? t244605 : Value(((num(d_103658) - num(go4_103661)) < 0.05)); }))) {
{
(void)({ const Value t244606 = get(self, NM(117), SITE(155050)); ({ const Value t244607[] = {id_103651}; invoke(t244606, NM(115), SITE(155051), t244607, uint32_t(1)); }); });
continue;
}
}
Value X_103663 = ({ Value t244608 = get(at19_103636, NM(103), SITE(155052)); add(t244608, get(q2_103652, NM(7), SITE(155053))); }); Value lay5_103664 = (truthy(({ const Value t244609[] = {get(q2_103652, NM(7), SITE(155056)), Value(1.0)}; call(G.lat_2008, undefined, t244609, uint32_t(2)); })) ? get(q2_103652, NM(171), SITE(155054)) : get(q2_103652, NM(171), SITE(155055))); Value p_103665 = ({ const Value t244610 = T6_103641; ({ const Value t244611[] = {X_103663, Value(object())}; invoke(t244610, NM(81), SITE(155057), t244611, uint32_t(2)); }); }); double c2_103666 = std::cos(num(get(p_103665, NM(60), SITE(155058)))); double n3_103667 = std::sin(num(get(p_103665, NM(60), SITE(155059)))); double ex_103668 = ({ Value t244613 = ({ Value t244612 = get(p_103665, NM(7), SITE(155060)); add(t244612, Value((c2_103666 * num(lay5_103664)))); }); (num(t244613) - num(element(eye5_103642, 0.0))); }); double ez_103669 = ({ Value t244615 = ({ Value t244614 = get(p_103665, NM(493), SITE(155061)); add(t244614, Value((n3_103667 * num(lay5_103664)))); }); (num(t244615) - num(element(eye5_103642, 2.0))); }); Value r4_103670 = ({ const Value t244617 = ({ const Value t244616[] = {Value(ex_103668), Value(ez_103669)}; call(G.hypot6_4825, undefined, t244616, uint32_t(2)); }); truthy(t244617) ? t244617 : Value(1.0); });
Value mx_103671 = (truthy(moves_103662) ? Value(dx_103656) : ({ const Value t244618 = get(a2_103653, NM(370), SITE(155062)); truthy(t244618) ? t244618 : Value(1.0); })); double mo_103672 = (truthy(moves_103662) ? dz_103657 : 0.0); double wx_103673 = ((n3_103667 * num(mx_103671)) + (c2_103666 * mo_103672)); double wz_103674 = (((-c2_103666) * num(mx_103671)) + (n3_103667 * mo_103672)); double see3_103675 = (((wx_103673 * (-ez_103669)) + (wz_103674 * ex_103668)) / num(r4_103670));
if (({ Value t244621 = ({ const Value t244619[] = {Value(see3_103675)}; call(G.abs11_4824, undefined, t244619, uint32_t(1)); }); less(t244621, Value((0.12 * num(({ const Value t244620[] = {mx_103671, Value(mo_103672)}; call(G.hypot6_4825, undefined, t244620, uint32_t(2)); })))), 1); })) {
(void)({ const Value t244623 = ({ const Value t244622[] = {Value(see3_103675)}; call(G.sign3_4828, undefined, t244622, uint32_t(1)); }); set(q2_103652, NM(370), t244623, SITE(155063)); t244623; });
}
Value walk6_103676 = (!truthy(moves_103662) ? ({ 0.0; undefined; }) : (truthy(get(a2_103653, NM(1152), SITE(155068))) ? get(q2_103652, NM(474), SITE(155064)) : Value(({ double t244627 = ({ double t244625 = ({ Value t244624 = get(q2_103652, NM(474), SITE(155065)); (num(t244624) / (truthy(get(a2_103653, NM(617), SITE(155066))) ? 1.05 : 0.72)); }); (t244625 * num(G.PI9_4829)); }); (t244627 / num(({ const Value t244626 = get(a2_103653, NM(152), SITE(155067)); truthy(t244626) ? t244626 : Value(1.0); }))); })))); Value pose4_103677 = ((less(d_103658, Value(0.6), 1) && !truthy(get(a2_103653, NM(1152), SITE(155070)))) ? TX(500) : get(a2_103653, NM(361), SITE(155069)));
Value B14_103678 = ({ const Value t244629 = get(a2_103653, NM(1152), SITE(155071)); !truthy(t244629) ? t244629 : ({ Value t244628 = G.BEASTS_1948; element(t244628, get(a2_103653, NM(1152), SITE(155072))); }); }); Value k_103679 = ({ const Value t244630 = get(a2_103653, NM(152), SITE(155073)); truthy(t244630) ? t244630 : Value(1.0); }); Value air_103680 = (truthy(({ const Value t244631 = B14_103678; !truthy(t244631) ? t244631 : get(a2_103653, NM(145), SITE(155075)); })) ? get(a2_103653, NM(145), SITE(155074)) : Value(0.0)); double span7_103681 = (less(get(a2_103653, NM(390), SITE(155078)), Value(0.02), 1) ? (num(({ const Value t244636 = ({ Value t244633; t244633 = ({ const Value t244635 = ({ Value t244634 = G.FOWL_1913; element(t244634, get(a2_103653, NM(1152), SITE(155076))); }); if (t244635.none()) goto L244632; get(t244635, NM(527), SITE(155077)); }); L244632: t244633; }); truthy(t244636) ? t244636 : Value(0.0); })) * num(k_103679)) : 0.0); Value up6_103682 = (truthy(span7_103681) ? Value((((num(get(B14_103678, NM(227), SITE(155079))) * num(k_103679)) + (span7_103681 * 0.55)) + 0.1)) : (truthy(get(a2_103653, NM(1143), SITE(155084))) ? ({ const Value t244637[] = {Value(2.4), Value((num(({ const Value t244638 = get(a2_103653, NM(62), SITE(155080)); truthy(t244638) ? t244638 : Value(0.0); })) * 0.8))}; call(G.max11_4827, undefined, t244637, uint32_t(2)); }) : (truthy(B14_103678) ? Value(((num(({ const Value t244639[] = {({ const Value t244640 = get(B14_103678, NM(226), SITE(155081)); truthy(t244640) ? t244640 : Value(0.0); }), Value((num(get(B14_103678, NM(227), SITE(155082))) * 1.35))}; call(G.max11_4827, undefined, t244639, uint32_t(2)); })) * num(k_103679)) + 0.3)) : ({ double t244642 = (2.55 * num(k_103679)); add(Value(t244642), ({ const Value t244641 = get(a2_103653, NM(145), SITE(155083)); truthy(t244641) ? t244641 : Value(0.0); })); })))); Value wide4_103683 = (truthy(span7_103681) ? ({ const Value t244643[] = {Value(((num(get(B14_103678, NM(227), SITE(155085))) * 2.4) * num(k_103679))), Value((span7_103681 * 1.2))}; call(G.max11_4827, undefined, t244643, uint32_t(2)); }) : (truthy(get(a2_103653, NM(1143), SITE(155091))) ? ({ const Value t244644[] = {Value(3.0), Value((num(({ const Value t244645 = get(a2_103653, NM(62), SITE(155086)); truthy(t244645) ? t244645 : Value(0.0); })) * 1.2))}; call(G.max11_4827, undefined, t244644, uint32_t(2)); }) : Value((truthy(B14_103678) ? ((num(({ const Value t244646[] = {({ const Value t244647 = get(B14_103678, NM(62), SITE(155087)); truthy(t244647) ? t244647 : Value(0.0); }), get(B14_103678, NM(227), SITE(155088)), Value(0.5)}; call(G.max11_4827, undefined, t244646, uint32_t(3)); })) * 2.4) * num(k_103679)) : (truthy(({ const bool t244648 = equal(get(a2_103653, NM(84), SITE(155089)), TX(512)); t244648 ? Value(t244648) : get(a2_103653, NM(220), SITE(155090)); })) ? 3.0 : 2.3)))));
Value dir_103684 = get(q2_103652, NM(370), SITE(155092));
(void)({ const Value t244649 = out10_103637; ({ const Value t244650[] = {made(SHAPE(2393), {add(TX(3121), id_103651), X_103663, lay5_103664, ({ Value t244651 = get(at19_103636, NM(103), SITE(155093)); add(t244651, get(a2_103653, NM(7), SITE(155094))); }), get(a2_103653, NM(493), SITE(155095)), wide4_103683, up6_103682, Value((truthy(span7_103681) ? (0.25 + (span7_103681 * 0.3)) : 0.25)), ({ Value t244657 = ({ const Value t244652 = w_103643; ({ const Value t244653[] = {X_103663}; invoke(t244652, NM(42), SITE(155096), t244653, uint32_t(1)); }); }); add(t244657, ({ const Value t244656 = air_103680; truthy(t244656) ? t244656 : ({ const Value t244654 = self; ({ const Value t244655[] = {get(q2_103652, NM(7), SITE(155097)), lay5_103664}; invoke(t244654, NM(882), SITE(155098), t244655, uint32_t(2)); }); }); })); }), (truthy(get(a2_103653, NM(1143), SITE(155100))) ? Value(0.0) : ({ const Value t244658[] = {get(a2_103653, NM(1152), SITE(155099)), k_103679}; call(G.fullAt_1959, undefined, t244658, uint32_t(2)); })), Value(function(w17551, "paint", 0, {life_103640, K2_103633, a2_103653, dir_103684, air_103680, walk6_103676, pose4_103677, q2_103652, lay5_103664, self}, 2))})}; invoke(t244649, NM(2), SITE(155101), t244650, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t244659 = get(st6_103634, NM(710), SITE(155102)); !truthy(t244659) ? t244659 : Value(!equal(get(at19_103636, NM(83), SITE(155103)), TX(55))); }))) {
{
Value len3_103685 = ({ const Value t244660 = get(st6_103634, NM(85), SITE(155104)); truthy(t244660) ? t244660 : Value(4.5); }); Value f3_103686 = f1262(K2_103633, at19_103636, get(st6_103634, NM(710), SITE(155105)), s2_103635, len3_103685, Value(true));
if (truthy(f3_103686)) {
{
Value off3_103687 = (truthy(({ const Value t244662[] = {Value((num(s2_103635) - num(get(at19_103636, NM(103), SITE(155108))))), get(self, NM(1891), SITE(155109))}; call(G.inYard_2004, undefined, t244662, uint32_t(2)); })) ? get(self, NM(1891), SITE(155106)) : ({ const Value t244661 = get(st6_103634, NM(442), SITE(155107)); truthy(t244661) ? t244661 : Value(9.0); })); const Value t244664 = listOf(({ const Value t244663[] = {len3_103685}; call(G.capOf_2103, undefined, t244663, uint32_t(1)); })); Value cap5_103688 = element(t244664, 0.0); Value near15_103689 = element(t244664, 1.0);
(void)({ const Value t244665 = out10_103637; ({ const Value t244666[] = {made(SHAPE(2394), {TX(13955), ({ Value t244667 = add(s2_103635, cap5_103688); add(t244667, Value((0.55 * (truthy(near15_103689) ? 0.0 : 1.0)))); }), add(off3_103687, Value(({ Value t244669 = ({ const Value t244668[] = {Value((11.8 - num(off3_103687)))}; call(G.sign3_4828, undefined, t244668, uint32_t(1)); }); (num(t244669) * (1.45 - num(near15_103689))); }))), add(add(s2_103635, cap5_103688), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t244670[] = {TX(1119)}; call(G.fullAt_1959, undefined, t244670, uint32_t(1)); }), element(f3_103686, 1.0)})}; invoke(t244665, NM(2), SITE(155110), t244666, uint32_t(1)); }); });
}
}
}
}
return out10_103637;
}
// one10 147335
Value w17574(const Call& c) { Globals& G = *now_; (void)c;     Value f3_103808 = c[0]; 
double v_103809 = Jround((128.0 * num(f3_103808)));
(void)({ const Value t245028 = G.dv2_4857; ({ const Value t245029[] = {Value(0.0), Value(v_103809)}; invoke(t245028, NM(3415), SITE(155407), t245029, uint32_t(2)); }); });
(void)({ const Value t245030 = G.dv2_4857; ({ const Value t245031[] = {Value(1.0), Value(v_103809)}; invoke(t245030, NM(3415), SITE(155408), t245031, uint32_t(2)); }); });
(void)({ const Value t245032 = G.dv2_4857; ({ const Value t245033[] = {Value(2.0), Value(v_103809)}; invoke(t245032, NM(3415), SITE(155409), t245033, uint32_t(2)); }); });
(void)({ const Value t245034 = G.dv2_4857; ({ const Value t245035[] = {Value(3.0), Value(250.0)}; invoke(t245034, NM(3415), SITE(155410), t245035, uint32_t(2)); }); });
return ({ const Value t245036 = G.dv2_4857; ({ const Value t245037[] = {Value(0.0), Value(true)}; invoke(t245036, NM(3416), SITE(155411), t245037, uint32_t(2)); }); });
}
// before 148514
Value w17643(const Call& c) { (void)c;     Value q2_104260 = c[0]; 
return ({ Obj* t246177 = object(14); copyInto(t246177, q2_104260); t246177->put(NM(708), ({ 0.0; undefined; })); t246177->put(NM(605), Value(14.0)); t246177->put(NM(295), Value(0.0)); t246177->put(NM(533), Value(1.0)); t246177->put(NM(641), Value(0.1)); t246177->put(NM(489), Value(0.0)); t246177->put(NM(754), Value(0.0)); t246177->put(NM(534), Value(0.0)); t246177->put(NM(227), Value(0.0)); t246177->put(NM(606), Value(0.0)); t246177->put(NM(613), Value(0.0)); t246177->put(NM(531), Value(900.0)); t246177->put(NM(215), Value(0.0)); Value{t246177}; });
}
// into 148739
Value w17681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_104401 = c[0]; Value s2_104402 = c[1]; Value st6_104403 = c[2]; Value dt_104404 = c[3]; Value jumped_104405 = c[4]; Value in__104406 = c[5]; Value cock_104407 = c[6]; 
Value T6_104408 = get(self, NM(1556), SITE(156688)); double v_104409 = std::fabs(num(({ const Value t246533 = get(st6_104403, NM(296), SITE(156689)); truthy(t246533) ? t246533 : Value(0.0); }))); double k_104410 = (12.0 + (0.35 * v_104409));
double a2_104411 = 0.0;
for (Walk t246534(listed({Value(1.0), Value(2.0), Value(3.0)})); t246534.next();) { Value d_104414 = t246534.now();
(void)(a2_104411 = ({ double t246538 = a2_104411; (t246538 + (({ Value t246537 = get(({ const Value t246535 = T6_104408; ({ const Value t246536[] = {add(s2_104402, Value((k_104410 * num(d_104414)))), G.PL_4954}; invoke(t246535, NM(81), SITE(156690), t246536, uint32_t(2)); }); }), NM(60), SITE(156691)); (num(t246537) - num(get(me_104401, NM(60), SITE(156692)))); }) / 3.0)); }));
}
Value go4_104412 = ({ const Value t246539[] = {Value(v_104409), Value(2.0), Value(12.0)}; call(G.ease_267, undefined, t246539, uint32_t(3)); }); double want_104413 = (num(({ const Value t246540[] = {Value(({ double t246545 = ({ double t246541 = a2_104411; (t246541 * (truthy(in__104406) ? 0.1 : 0.07)); }); (t246545 - (truthy(in__104406) ? 0.0 : ({ Value t246544 = get(me_104401, NM(60), SITE(156693)); (num(t246544) - num(get(({ const Value t246542 = T6_104408; ({ const Value t246543[] = {Value((num(s2_104402) - 14.0)), G.PL_4954}; invoke(t246542, NM(81), SITE(156694), t246543, uint32_t(2)); }); }), NM(60), SITE(156695)))); }))); })), Value((truthy(cock_104407) ? (-0.07) : (-0.11))), Value((truthy(cock_104407) ? 0.07 : 0.11))}; call(G.clamp4_264, undefined, t246540, uint32_t(3)); })) * num(go4_104412));
(void)({ const Value t246551 = (truthy(({ const Value t246550 = ({ const Value t246549 = jumped_104405; truthy(t246549) ? t246549 : Value(({ Value t246548 = get(self, NM(3626), SITE(156698)); equal(t246548, ({ 0.0; undefined; })); })); }); truthy(t246550) ? t246550 : Value(equal(get(self, NM(847), SITE(156699)), null)); })) ? Value(want_104413) : ({ Value t246547 = get(self, NM(3626), SITE(156696)); add(t246547, Value(({ double t246546 = (want_104413 - num(get(self, NM(3626), SITE(156697)))); (t246546 * (1.0 - std::exp(((-num(dt_104404)) * 2.2)))); }))); })); set(self, NM(3626), t246551, SITE(156700)); t246551; });
return ({ Value t246553 = get(self, NM(3626), SITE(156701)); add(t246553, Value((truthy(in__104406) ? ({ double t246552 = ((num(get(me_104401, NM(152), SITE(156702))) * v_104409) / 9.0); (t246552 + (truthy(get(st6_104403, NM(1015), SITE(156705))) ? (num(get(get(self, NM(1186), SITE(156703)), NM(639), SITE(156704))) * 0.5) : 0.0)); }) : 0.0))); });
}
// look 151234
Value w17895(const Call& c) { Globals& G = *now_; (void)c;     Value o_105811 = c[0]; Value u_105812 = c[1]; 
return ({ const Value t250112[] = {o_105811, Value(G.STAND2_5032), Value((4.0 + std::sin((num(u_105812) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t250113[] = {Value((num(u_105812) - 0.5))}; call(G.ease10_5015, undefined, t250113, uint32_t(1)); }))))), TX(1209), TX(1209)}; call(G.pose3_5048, undefined, t250112, uint32_t(6)); });
}
// riderFlies 152198
Value w17966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106085 = get(self, NM(2194), SITE(160594)); Value X_106086 = ({ const Value t251001 = get(self, NM(101), SITE(160595)); truthy(t251001) ? t251001 : get(self, NM(166), SITE(160596)); }); Value S44_106087 = element(get(self, NM(801), SITE(160597)), 1.0); Value l_106088 = get(get(self, NM(186), SITE(160598)), NM(245), SITE(160599)); Value x_106089 = ({ double t251002 = (num(X_106086) - num(get(get(self, NM(3447), SITE(160600)), NM(166), SITE(160601)))); add(Value(t251002), element(get(self, NM(801), SITE(160602)), 0.0)); }); Value a2_106090 = ({ const Value t251003 = self; ({ const Value t251004[] = {x_106089, Value(1.0)}; invoke(t251003, NM(362), SITE(160603), t251004, uint32_t(2)); }); }); Value deep4_106091 = ({ const Value t251005[] = {Value(({ double t251007 = ({ Value t251006 = get(c2_106085, NM(296), SITE(160604)); (num(t251006) * num(get(c2_106085, NM(296), SITE(160605)))); }); (t251007 / ((2.0 * 11.0) * G.G16_5010)); })), Value(0.25), Value(1.9)}; call(G.clamp19_5013, undefined, t251005, uint32_t(3)); }); double T6_106092 = Jmax(0.12, ({ double t251008 = (2.0 * num(add(Value(1.2), deep4_106091))); (t251008 / Jmax(3.0, num(get(c2_106085, NM(296), SITE(160606))))); })); double land2_106093 = (num(add(X_106086, deep4_106091)) - 0.25); double sit2_106094 = (num(X_106086) - 0.35); Value W9_106095 = get(get(self, NM(186), SITE(160607)), NM(214), SITE(160608));
(void)({ const bool t251009 = false; set(get(self, NM(2039), SITE(160609)), NM(362), Value(t251009), SITE(160610)); t251009; });
(void)({ const bool t251010 = true; set(self, NM(2235), Value(t251010), SITE(160611)); t251010; });
(void)({ const Value t251011 = a2_106090; ({ const Value t251012[] = {({ Arr* t251013 = array(2); t251013->push(({ const Value t251014[] = {Value(0.0), listed({({ const Value t251015[] = {Value(0.0), x_106089, S44_106087, l_106088, Value(0.0), listed({Value(0.2), Value((num(S44_106087) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106087) - 0.53)), Value((-10.0))}), W9_106095, W9_106095, Value(0.0)}; call(G.key3_5054, undefined, t251015, uint32_t(10)); }), ({ const Value t251016[] = {Value((T6_106092 * 0.5)), ({ const Value t251017[] = {x_106089, Value(land2_106093), Value(0.5)}; call(G.mix12_5014, undefined, t251017, uint32_t(3)); }), add(S44_106087, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106087) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106087) - 0.28)), Value((-60.0))}), TX(925), TX(3019), Value(0.0)}; call(G.key3_5054, undefined, t251016, uint32_t(10)); }), ({ const Value t251018[] = {Value(T6_106092), Value(land2_106093), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14024), TX(1396), Value(0.0)}; call(G.key3_5054, undefined, t251018, uint32_t(10)); }), ({ const Value t251019[] = {Value((T6_106092 + 0.4)), ({ const Value t251020[] = {Value(land2_106093), Value(sit2_106094), Value(0.35)}; call(G.mix12_5014, undefined, t251020, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3019), TX(3019), Value(40.0)}; call(G.key3_5054, undefined, t251019, uint32_t(10)); }), ({ const Value t251021[] = {Value((T6_106092 + 1.0)), Value((sit2_106094 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5028), Value(0.0)}), TX(14026), TX(14026), Value(150.0)}; call(G.key3_5054, undefined, t251021, uint32_t(10)); }), ({ const Value t251022[] = {Value((T6_106092 + 1.3)), Value(sit2_106094), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5028), Value(34.0)}), listed({Value(0.44), Value(G.AN_5028), Value(6.0)}), TX(14026), TX(14026), Value(180.0)}; call(G.key3_5054, undefined, t251022, uint32_t(10)); })}), Value(true)}; call(G.clip_5069, undefined, t251014, uint32_t(3)); })); spread(t251013, (truthy(({ const Value t251039 = self; ({ const Value t251040[] = {get(self, NM(219), SITE(160618))}; invoke(t251039, NM(3771), SITE(160619), t251040, uint32_t(1)); }); })) ? ({ Arr* t251023 = array(3); t251023->push(({ const Value t251024[] = {TX(1320), Value(0.35)}; call(G.act_5067, undefined, t251024, uint32_t(2)); })); t251023->push(({ const Value t251025[] = {Value(sit2_106094), ({ const Value t251026 = self; ({ const Value t251027[] = {Value(1.55)}; invoke(t251026, NM(3772), SITE(160612), t251027, uint32_t(1)); }); }), Value(false)}; call(G.clip_5069, undefined, t251025, uint32_t(3)); })); spread(t251023, ({ const Value t251028 = self; ({ const Value t251029[] = {TX(13560), get(self, NM(219), SITE(160613)), Value(true)}; invoke(t251028, NM(1441), SITE(160614), t251029, uint32_t(3)); }); })); Value{t251023}; }) : ({ Arr* t251030 = array(4); t251030->push(({ const Value t251031[] = {TX(1320), Value((less(get(c2_106085, NM(2162), SITE(160615)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5067, undefined, t251031, uint32_t(2)); })); t251030->push(({ const Value t251032[] = {Value(sit2_106094), ({ const Value t251033 = self; ({ const Value t251034[] = {Value(1.0)}; invoke(t251033, NM(3772), SITE(160616), t251034, uint32_t(1)); }); }), Value(false)}; call(G.clip_5069, undefined, t251032, uint32_t(3)); })); t251030->push(({ const Value t251035[] = {TX(1821), ({ const Value t251036[] = {Value(1.6), Value(2.6)}; call(G.between4_4565, undefined, t251036, uint32_t(2)); })}; call(G.act_5067, undefined, t251035, uint32_t(2)); })); spread(t251030, ({ const Value t251037 = self; ({ const Value t251038[] = {TX(13560)}; invoke(t251037, NM(1441), SITE(160617), t251038, uint32_t(1)); }); })); Value{t251030}; }))); Value{t251013}; })}; invoke(t251011, NM(3773), SITE(160620), t251012, uint32_t(1)); }); });
return undefined;
}
// step 153881
Value w18074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_106912 = c[0]; 
if (((!truthy(get(self, NM(484), SITE(162936))) || less(get(self, NM(174), SITE(162937)), Value(0.0), 0)) || !less(dt_106912, Value(0.0), 1))) {
return get(self, NM(124), SITE(162938));
}
Value p_106913 = get(self, NM(124), SITE(162939)); Value C7_106914 = get(self, NM(186), SITE(162940)); Value L5_106915 = get(self, NM(484), SITE(162941)); Value k_106916 = get(self, NM(83), SITE(162942)); Value m3_106917 = get(self, NM(302), SITE(162943)); double n3_106918 = Jmax(1.0, std::ceil((num(dt_106912) / 0.004))); double h4_106919 = (num(dt_106912) / n3_106918);
(void)({ const Value t253730 = self; const Value t253732 = get(t253730, NM(174), SITE(162944)); const Value t253733 = add(t253732, dt_106912); set(t253730, NM(174), t253733, SITE(162945)); t253733; });
Value u_106920 = get(self, NM(174), SITE(162946));
(void)({ const Value t253734 = global(NM(50), SITE(162947)); ({ const Value t253735[] = {p_106913, G.REST4_5094}; invoke(t253734, NM(55), SITE(162948), t253735, uint32_t(2)); }); });
if (equal(k_106916, TX(2787))) {
{
Value c2_106921 = ({ const Value t253736[] = {get(self, NM(196), SITE(162949)), u_106920}; call(G.travel_4579, undefined, t253736, uint32_t(2)); });
(void)({ const Value t253737 = get(c2_106921, NM(557), SITE(162950)); set(L5_106915, NM(557), t253737, SITE(162951)); t253737; });
(void)({ const Value t253739 = ({ Value t253738 = get(c2_106921, NM(557), SITE(162952)); add(t253738, get(C7_106914, NM(148), SITE(162953))); }); set(L5_106915, NM(321), t253739, SITE(162954)); t253739; });
if ((!truthy(get(self, NM(3812), SITE(162955))) && less(u_106920, Value((num(get(c2_106921, NM(790), SITE(162956))) * 0.3)), 1))) {
{
(void)({ const bool t253740 = true; set(self, NM(3812), Value(t253740), SITE(162957)); t253740; });
(void)({ const double t253743 = (truthy(({ const Value t253741 = L5_106915; ({ const Value t253742[] = {c2_106921}; invoke(t253741, NM(1146), SITE(162959), t253742, uint32_t(1)); }); })) ? (less(element(get(self, NM(492), SITE(162958)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(441), Value(t253743), SITE(162960)); t253743; });
}
}
(void)({ const Value t253744 = get(c2_106921, NM(557), SITE(162961)); set(p_106913, NM(642), t253744, SITE(162962)); t253744; });
(void)({ const Value t253745 = get(c2_106921, NM(116), SITE(162963)); set(p_106913, NM(1990), t253745, SITE(162964)); t253745; });
(void)({ const Value t253746 = self; ({ const Value t253747[] = {p_106913, u_106920, get(c2_106921, NM(203), SITE(162965)), Value((-num(({ const Value t253748[] = {c2_106921, u_106920, get(C7_106914, NM(83), SITE(162966)), Value(({ Value t253749 = get(C7_106914, NM(149), SITE(162967)); (num(t253749) - num(get(C7_106914, NM(148), SITE(162968)))); }))}; call(G.tail2_4580, undefined, t253748, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t253746, NM(875), SITE(162969), t253747, uint32_t(6)); }); });
if ((less(get(c2_106921, NM(203), SITE(162970)), Value(0.25), 1) && less(u_106920, Value(0.5), 1))) {
{ Value i_106922 = ({ const Value t253751 = L5_106915; ({ const Value t253752[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_106920) - 0.5)) * 0.25)))), dt_106912}; invoke(t253751, NM(669), SITE(162971), t253752, uint32_t(3)); }); });
for (; truthy(({ const double t253753 = num(i_106922); i_106922 = Value((t253753 - 1.0)); t253753; })); ) {
(void)({ const Value t253754 = L5_106915; ({ const Value t253755[] = {Value(1.0), Value(({ Value t253757 = ({ Value t253756 = get(c2_106921, NM(557), SITE(162972)); add(t253756, get(C7_106914, NM(2133), SITE(162973))); }); (num(t253757) - (num(get(c2_106921, NM(116), SITE(162974))) * 0.5)); })), Value((num(get(C7_106914, NM(140), SITE(162975))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t253758[] = {({ double t253759 = (num(u_106920) * 90.0); add(Value(t253759), i_106922); })}; call(G.rand_5092, undefined, t253758, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t253754, NM(1018), SITE(162976), t253755, uint32_t(7)); }); });
} }
}
(void)({ const bool t253760 = less(u_106920, Value(2.1), 1); set(self, NM(159), Value(t253760), SITE(162977)); t253760; });
}
} else {
if (equal(k_106916, TX(14071))) {
{
{ double i_106923 = 0.0;
for (; (i_106923 < n3_106918); (i_106923 = (i_106923 + 1.0))) {
(void)({ const Value t253762 = self; ({ const Value t253763[] = {Value(h4_106919), L5_106915}; invoke(t253762, NM(3816), SITE(162978), t253763, uint32_t(2)); }); });
} }
(void)({ const Value t253764 = get(m3_106917, NM(7), SITE(162979)); set(p_106913, NM(642), t253764, SITE(162980)); t253764; });
(void)({ const Value t253765 = get(m3_106917, NM(787), SITE(162981)); set(p_106913, NM(380), t253765, SITE(162982)); t253765; });
(void)({ const Value t253766 = get(self, NM(882), SITE(162983)); set(p_106913, NM(145), t253766, SITE(162984)); t253766; });
if (truthy(get(self, NM(993), SITE(162985)))) {
{
{ Value i_106924 = ({ const Value t253768 = L5_106915; ({ const Value t253769[] = {Value(1.0), Value((num(({ const Value t253770[] = {Value((num(get(m3_106917, NM(2862), SITE(162986))) / 12.0))}; call(G.clamp20_5086, undefined, t253770, uint32_t(1)); })) * 90.0)), dt_106912}; invoke(t253768, NM(669), SITE(162987), t253769, uint32_t(3)); }); });
for (; truthy(({ const double t253771 = num(i_106924); i_106924 = Value((t253771 - 1.0)); t253771; })); ) {
(void)({ const Value t253772 = L5_106915; ({ const Value t253773[] = {({ Value t253777 = get(m3_106917, NM(7), SITE(162988)); add(t253777, Value((({ double t253776 = (num(({ const Value t253774[] = {({ double t253775 = (num(u_106920) * 77.0); add(Value(t253775), i_106924); })}; call(G.rand_5092, undefined, t253774, uint32_t(1)); })) - 0.5); (t253776 * num(get(C7_106914, NM(85), SITE(162989)))); }) * 0.6))); }), Value(0.03), Value(({ Value t253779 = get(m3_106917, NM(2862), SITE(162990)); (num(t253779) * (0.4 + (0.5 * num(({ const Value t253778[] = {add(i_106924, u_106920)}; call(G.rand_5092, undefined, t253778, uint32_t(1)); }))))); })), Value((num(({ const Value t253780[] = {({ double t253781 = (num(u_106920) * 31.0); add(Value(t253781), i_106924); })}; call(G.rand_5092, undefined, t253780, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t253782[] = {i_106924}; call(G.rand_5092, undefined, t253782, uint32_t(1)); })))))}; invoke(t253772, NM(3452), SITE(162991), t253773, uint32_t(5)); }); });
} }
{ Value i_106925 = ({ const Value t253784 = L5_106915; ({ const Value t253785[] = {Value(2.0), Value((num(({ const Value t253786[] = {Value((num(get(m3_106917, NM(2862), SITE(162992))) / 10.0))}; call(G.clamp20_5086, undefined, t253786, uint32_t(1)); })) * 20.0)), dt_106912}; invoke(t253784, NM(669), SITE(162993), t253785, uint32_t(3)); }); });
for (; truthy(({ const double t253787 = num(i_106925); i_106925 = Value((t253787 - 1.0)); t253787; })); ) {
(void)({ const Value t253788 = L5_106915; ({ const Value t253789[] = {Value(5.0), get(m3_106917, NM(7), SITE(162994)), Value(0.1), Value((num(get(m3_106917, NM(2862), SITE(162995))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t253788, NM(1018), SITE(162996), t253789, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t253793 = ({ const Value t253792 = ({ const Value t253791 = ({ const Value t253790 = get(self, NM(993), SITE(162997)); !truthy(t253790) ? t253790 : Value(less(get(m3_106917, NM(2862), SITE(162998)), Value(0.2), 0)); }); !truthy(t253791) ? t253791 : Value((std::fabs(num(get(m3_106917, NM(3815), SITE(162999)))) < 0.1)); }); !truthy(t253792) ? t253792 : Value(less(u_106920, Value(1.5), 1)); }); set(self, NM(159), t253793, SITE(163000)); t253793; });
}
} else {
{
if (!truthy(get(self, NM(3813), SITE(163001)))) {
{ double i_106926 = 0.0;
for (; (i_106926 < n3_106918); (i_106926 = (i_106926 + 1.0))) {
(void)({ const Value t253795 = self; ({ const Value t253796[] = {Value(h4_106919), L5_106915, k_106916}; invoke(t253795, NM(1175), SITE(163002), t253796, uint32_t(3)); }); });
} }
}
(void)({ const Value t253797 = global(NM(50), SITE(163003)); ({ const Value t253798[] = {p_106913, made(SHAPE(2480), {(truthy(get(self, NM(3813), SITE(163005))) ? Value(0.0) : get(m3_106917, NM(7), SITE(163004))), get(m3_106917, NM(493), SITE(163006)), get(m3_106917, NM(60), SITE(163007)), get(m3_106917, NM(1990), SITE(163008)), ({ const Value t253799[] = {Value(((-num(get(self, NM(677), SITE(163009)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp20_5086, undefined, t253799, uint32_t(3)); })})}; invoke(t253797, NM(55), SITE(163010), t253798, uint32_t(2)); }); });
(void)({ const Value t253800 = self; ({ const Value t253801[] = {dt_106912, L5_106915, k_106916, u_106920}; invoke(t253800, NM(640), SITE(163011), t253801, uint32_t(4)); }); });
(void)({ const bool t253802 = (less(get(self, NM(1110), SITE(163012)), Value(0.2), 0) && less(u_106920, Value(1.0), 1)); set(self, NM(159), Value(t253802), SITE(163013)); t253802; });
}
}
}
(void)({ const double t253803 = 0.0; set(L5_106915, NM(166), Value(t253803), SITE(163014)); t253803; });
(void)({ const Value t253805 = ({ double t253804 = (num(get(C7_106914, NM(85), SITE(163015))) / 2.0); add(Value(t253804), (equal(k_106916, TX(2787)) ? Value(0.0) : get(m3_106917, NM(7), SITE(163016)))); }); set(L5_106915, NM(166), t253805, SITE(163017)); t253805; });
(void)({ const Value t253807 = ({ Value t253806 = (equal(k_106916, TX(2787)) ? get(L5_106915, NM(557), SITE(163018)) : get(m3_106917, NM(7), SITE(163019))); add(t253806, get(C7_106914, NM(148), SITE(163020))); }); set(L5_106915, NM(321), t253807, SITE(163021)); t253807; });
(void)({ const Value t253808 = L5_106915; ({ const Value t253809[] = {dt_106912}; invoke(t253808, NM(2728), SITE(163022), t253809, uint32_t(1)); }); });
return p_106913;
}
// draw 154546
Value w18120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107329 = c[0]; Value box11_107330 = c[1]; Value st6_107331 = c[2]; Value q2_107332 = c[3]; Value flat12_107333 = c[4]; 
Value on14_107334 = ({ const bool t254635 = less(get(self, NM(152), SITE(163739)), Value(1.0), 3); !t254635 ? Value(t254635) : ({ const Value t254634 = self; invoke(t254634, NM(1522), SITE(163740), nullptr, uint32_t(0)); }); }); Value r4_107335 = (truthy(on14_107334) ? ({ const Value t254636 = self; ({ const Value t254637[] = {x_107329, box11_107330, st6_107331, q2_107332}; invoke(t254636, NM(682), SITE(163741), t254637, uint32_t(4)); }); }) : null);
(void)({ const bool t254638 = !!truthy(r4_107335); set(self, NM(446), Value(t254638), SITE(163742)); t254638; });
if (truthy(r4_107335)) {
return r4_107335;
}
Value f3_107336 = call(flat12_107333, undefined, nullptr, uint32_t(0));
if (!truthy(on14_107334)) {
(void)({ const Value t254639 = self; ({ const Value t254640[] = {x_107329, box11_107330, st6_107331, q2_107332}; invoke(t254639, NM(682), SITE(163743), t254640, uint32_t(4)); }); });
}
return f3_107336;
}
// spray 154609
Value w18134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107392 = c[0]; 
Value A3_107393 = get(self, NM(1502), SITE(163812)); Value H7_107394 = ({ Value t254727; t254727 = ({ const Value t254729 = ({ const Value t254728 = A3_107393; if (t254728.none()) goto L254726; get(t254728, NM(1195), SITE(163813)); }); if (t254729.none()) goto L254726; get(t254729, NM(501), SITE(163814)); }); L254726: t254727; });
if (truthy(({ const Value t254732 = ({ const bool t254730 = (!truthy(H7_107394) || less(v_107392, Value(12.0), 0)); t254730 ? Value(t254730) : get(H7_107394, NM(720), SITE(163815)); }); truthy(t254732) ? t254732 : Value(less(({ const Value t254731 = get(H7_107394, NM(754), SITE(163816)); truthy(t254731) ? t254731 : Value(0.0); }), Value(0.25), 0)); }))) {
return Value(0.0);
}
double s2_107395 = 0.0;
for (Walk t254733(get(get(A3_107393, NM(1186), SITE(163817)), NM(117), SITE(163818))); t254733.next();) { Value q2_107396 = t254733.now();
if (truthy(({ const Value t254739 = ({ const Value t254737 = ({ const Value t254735 = ({ const Value t254734 = get(q2_107396, NM(171), SITE(163819)); !truthy(t254734) ? t254734 : Value(less(get(q2_107396, NM(550), SITE(163820)), Value(2.0), 1)); }); !truthy(t254735) ? t254735 : Value(less(get(q2_107396, NM(550), SITE(163821)), Value(45.0), 0)); }); !truthy(t254737) ? t254737 : Value(less(({ const Value t254736 = get(get(q2_107396, NM(171), SITE(163822)), NM(370), SITE(163823)); !t254736.none() ? t254736 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t254739) ? t254739 : Value((std::fabs(num(({ const Value t254738 = get(q2_107396, NM(3836), SITE(163824)); !t254738.none() ? t254738 : Value(0.0); }))) < 9.0)); }))) {
{
double big4_107397 = (less(({ Value t254741; t254741 = ({ const Value t254742 = get(q2_107396, NM(124), SITE(163825)); if (t254742.none()) goto L254740; get(t254742, NM(140), SITE(163826)); }); L254740: t254741; }), Value(2.4), 1) ? 1.0 : 0.35);
(void)(s2_107395 = ({ double t254746 = s2_107395; Jmax(t254746, ({ double t254745 = (big4_107397 * (1.0 - (num(get(q2_107396, NM(550), SITE(163827))) / 45.0))); (t254745 * num(({ const Value t254743[] = {Value(((num(({ const Value t254744 = get(get(q2_107396, NM(171), SITE(163828)), NM(296), SITE(163829)); truthy(t254744) ? t254744 : Value(0.0); })) - 10.0) / 16.0))}; call(G.clamp21_5101, undefined, t254743, uint32_t(1)); }))); })); }));
}
}
}
return Value(({ double t254748 = s2_107395; (t254748 * num(({ const Value t254747[] = {Value(((num(get(H7_107394, NM(754), SITE(163830))) - 0.2) * 1.6))}; call(G.clamp21_5101, undefined, t254747, uint32_t(1)); }))); }));
}
// esc 155541
Value w18193(const Call& c) { (void)c;     Value s2_107816 = c[0]; 
return ({ const Value t256350 = ({ const Value t256348 = Value(toStr(s2_107816)); ({ const Value t256349[] = {regex(TX(14114), "g"), TX(14115)}; invoke(t256348, NM(1654), SITE(165498), t256349, uint32_t(2)); }); }); ({ const Value t256351[] = {regex(TX(14116), "g"), TX(14117)}; invoke(t256350, NM(1654), SITE(165499), t256351, uint32_t(2)); }); });
}
// use 155616
Value w18229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_107855 = c[0]; 
if (!truthy(({ const Value t256436 = get(G.D8_5143, NM(100), SITE(165559)); ({ const Value t256437[] = {Value(function(w18230, "", 1, {id_107855}, 2))}; invoke(t256436, NM(73), SITE(165560), t256437, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t256438 = id_107855; set(G.D8_5143, NM(219), t256438, SITE(165561)); t256438; });
(void)({ Value t256441 = get(self, NM(219), SITE(165564)); ({ const Value t256440 = ({ const Value t256439 = global(NM(768), SITE(165562)); invoke(t256439, NM(219), SITE(165563), nullptr, uint32_t(0)); }); set(t256441, NM(81), t256440, SITE(165565)); t256440; }); });
return ({ const Value t256442 = self; invoke(t256442, NM(35), SITE(165566), nullptr, uint32_t(0)); });
}
// rename 155633
Value w18232(const Call& c) { (void)c; Value self = c.self;    Value name_107863 = c[0]; 
Value n3_107864 = ({ const Value t256466 = ({ const Value t256465 = ({ const Value t256464 = name_107863; truthy(t256464) ? t256464 : TX(2); }); invoke(t256465, NM(328), SITE(165583), nullptr, uint32_t(0)); }); ({ const Value t256467[] = {Value(0.0), Value(18.0)}; invoke(t256466, NM(74), SITE(165584), t256467, uint32_t(2)); }); });
if (truthy(n3_107864)) {
{
(void)({ const Value t256468 = n3_107864; set(get(self, NM(219), SITE(165585)), NM(91), t256468, SITE(165586)); t256468; });
(void)({ const Value t256469 = self; invoke(t256469, NM(35), SITE(165587), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(219), SITE(165588)), NM(91), SITE(165589));
}
// at19 155806
Value w18250(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t256596 = get(self, NM(476), SITE(165737)); ({ const Value t256597[] = {TX(14143)}; invoke(t256596, NM(2574), SITE(165738), t256597, uint32_t(1)); }); });
}
// naming 155993
Value w18281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_107981 = ({ Value t256922 = get(get(self, NM(3849), SITE(166055)), NM(1508), SITE(166056)); element(t256922, get(self, NM(495), SITE(166057))); }); Value s2_107982 = get(c2_107981, NM(1266), SITE(166058)); Value el2_107983 = ({ const Value t256923 = get(self, NM(476), SITE(166059)); ({ const Value t256924[] = {TX(14244)}; invoke(t256923, NM(2574), SITE(166060), t256924, uint32_t(1)); }); });
(void)({ const Value t256928 = glue({TX(14245), Value(G.LONG9_5147), TX(14246), ({ const Value t256925[] = {get(s2_107982, NM(91), SITE(166061))}; call(G.h_5152, undefined, t256925, uint32_t(1)); }), TX(14247), ({ const Value t256926[] = {({ const Value t256927[] = {get(c2_107981, NM(495), SITE(166062))}; call(G.own7_5150, undefined, t256927, uint32_t(1)); })}; call(G.h_5152, undefined, t256926, uint32_t(1)); }), TX(5095)}); set(el2_107983, NM(108), t256928, SITE(166063)); t256928; });
Value f3_107984 = get(el2_107983, NM(2605), SITE(166064));
Box* over25_107985 = box(Value(false));
(void)({ const Value t256929 = f3_107984; invoke(t256929, NM(3733), SITE(166065), nullptr, uint32_t(0)); });
(void)({ const Value t256930 = f3_107984; invoke(t256930, NM(3887), SITE(166066), nullptr, uint32_t(0)); });
Value done2_107986 = Value(function(w18282, "done2", 1, {Value(reinterpret_cast<uint64_t>(over25_107985), 0), c2_107981, f3_107984, self}, 2));
(void)({ const Value t256931 = Value(function(w18283, "", 1, {done2_107986}, 2)); set(f3_107984, NM(3888), t256931, SITE(166067)); t256931; });
(void)({ const Value t256932 = Value(function(w18284, "", 0, {done2_107986}, 2)); set(f3_107984, NM(2608), t256932, SITE(166068)); t256932; });
return undefined;
}
// asked4 156317
Value w18316(const Call& c) { Globals& G = *now_; (void)c;      
Value n3_108083 = call(G.friend_5175, undefined, nullptr, uint32_t(0));
return ({ const bool t257157 = (!!truthy(n3_108083) && !G.coming_5173); !t257157 ? Value(t257157) : ({ const Value t257156 = n3_108083; invoke(t257156, NM(1756), SITE(166297), nullptr, uint32_t(0)); }); });
}
// alone 156807
Value w18346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108187 = c[0]; 
if (!truthy(get(self, NM(450), SITE(166604)))) {
return undefined;
}
Value H7_108188 = get(self, NM(542), SITE(166605));
(void)({ const bool t257489 = false; set(self, NM(450), Value(t257489), SITE(166606)); t257489; });
(void)({ const Value t257490 = why_108187; set(self, NM(2291), t257490, SITE(166607)); t257490; });
(void)({ const bool t257491 = true; set(self, NM(2414), Value(t257491), SITE(166608)); t257491; });
if (!truthy(H7_108188)) {
return undefined;
}
for (Walk t257492(({ const Value t257493 = get(H7_108188, NM(200), SITE(166609)); invoke(t257493, NM(74), SITE(166610), nullptr, uint32_t(0)); })); t257492.next();) { Value b_108189 = t257492.now();
if ((equal(get(b_108189, NM(502), SITE(166611)), null) && !truthy(get(b_108189, NM(143), SITE(166612))))) {
{
(void)({ const Value t257494 = H7_108188; ({ const Value t257495[] = {b_108189}; invoke(t257494, NM(1582), SITE(166613), t257495, uint32_t(1)); }); });
(void)({ const Value t257496 = get(b_108189, NM(91), SITE(166614)); set(self, NM(441), t257496, SITE(166615)); t257496; });
}
}
}
for (Walk t257497(({ const Value t257498 = get(H7_108188, NM(3911), SITE(166616)); invoke(t257498, NM(74), SITE(166617), nullptr, uint32_t(0)); })); t257497.next();) { Value b_108190 = t257497.now();
(void)({ const Value t257499 = H7_108188; ({ const Value t257500[] = {b_108190}; invoke(t257499, NM(1582), SITE(166618), t257500, uint32_t(1)); }); });
}
(void)({ Value t257502; t257502 = ({ const Value t257503 = get(H7_108188, NM(1186), SITE(166619)); const Value t257504 = get(t257503, NM(1582), SITE(166620)); if (t257504.none()) goto L257501; call(t257504, t257503, nullptr, uint32_t(0)); }); L257501: t257502; });
if ((!equal(get(get(H7_108188, NM(219), SITE(166621)), NM(1912), SITE(166622)), TX(2896)) && !equal(get(get(H7_108188, NM(219), SITE(166623)), NM(1912), SITE(166624)), TX(2895)))) {
{
if ((!equal(get(self, NM(3895), SITE(166625)), null) && ({ double t257506 = ({ Value t257505 = get(self, NM(3895), SITE(166626)); (num(t257505) - num(get(get(self, NM(153), SITE(166627)), NM(2211), SITE(166628)))); }); (t257506 > G.LATE4_5208); }))) {
(void)({ const Value t257507 = null; set(self, NM(3895), t257507, SITE(166629)); t257507; });
}
}
}
return undefined;
}
// begin 157915
Value w18435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value link2_108686 = c[0]; 
(void)({ const Value t258803 = link2_108686; set(self, NM(2596), t258803, SITE(167852)); t258803; });
if (({ Value t258804 = get(self, NM(91), SITE(167853)); !equal(t258804, get(get(self, NM(549), SITE(167854)), NM(424), SITE(167855))); })) {
{
(void)({ const Value t258805 = get(get(self, NM(549), SITE(167856)), NM(424), SITE(167857)); set(self, NM(91), t258805, SITE(167858)); t258805; });
(void)({ const Value t258806 = listed({Value(0.0), Value(0.0)}); set(self, NM(2424), t258806, SITE(167859)); t258806; });
}
}
(void)({ const bool t258808 = ({ const bool t258807 = false; set(self, NM(1892), Value(t258807), SITE(167860)); t258807; }); set(self, NM(1891), Value(t258808), SITE(167861)); t258808; });
(void)({ const bool t258809 = false; set(self, NM(3932), Value(t258809), SITE(167862)); t258809; });
(void)({ const Value t258810 = TX(2); set(self, NM(2237), t258810, SITE(167863)); t258810; });
(void)({ const Value t258811 = null; set(self, NM(142), t258811, SITE(167864)); t258811; });
(void)({ const Value t258812 = TX(2); set(self, NM(653), t258812, SITE(167865)); t258812; });
return undefined;
}
// waits 158094
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2525), SITE(168075))) && !truthy(get(self, NM(760), SITE(168076)))));
}
// function 159625
Value w18740(const Call& c) { Globals& G = *now_; (void)c;     Value e_109343 = c[0]; 
return Value((({ double t262008 = ({ double t262005 = ({ Value t262002 = ({ Value t262001 = ({ const Value t261998 = e_109343; ({ const Value t261999[] = {Value(2200.0)}; invoke(t261998, NM(450), SITE(170616), t261999, uint32_t(1)); }); }); add(t262001, Value((0.3 * num(({ const Value t262000[] = {e_109343, TX(2104), TX(2105)}; call(G.at16_5322, undefined, t262000, uint32_t(3)); }))))); }); (num(t262002) * ((!equal(get(e_109343, NM(104), SITE(170617)), TX(48)) && equal(get(e_109343, NM(2120), SITE(170618)), Value(0.0))) ? 0.0 : 1.0)); }); (t262005 * num(({ const Value t262003 = e_109343; ({ const Value t262004[] = {Value(4.0), Value(10.0)}; invoke(t262003, NM(651), SITE(170619), t262004, uint32_t(2)); }); }))); }); (t262008 * num(({ const Value t262006 = e_109343; ({ const Value t262007[] = {Value(265.0), Value(112.0)}; invoke(t262006, NM(678), SITE(170620), t262007, uint32_t(2)); }); }))); }) * 0.35));
}
// function 159643
Value w18758(const Call& c) { Globals& G = *now_; (void)c;     Value e_109361 = c[0]; 
return Value((({ Value t262157 = ({ const Value t262152 = ({ const Value t262145 = e_109361; ({ const Value t262146[] = {TX(14479), Value(800.0)}; invoke(t262145, NM(2415), SITE(170680), t262146, uint32_t(2)); }); }); truthy(t262152) ? t262152 : Value((0.5 * num(({ const Value t262151 = ({ const Value t262147 = e_109361; ({ const Value t262148[] = {TX(12678), Value(800.0)}; invoke(t262147, NM(2415), SITE(170681), t262148, uint32_t(2)); }); }); truthy(t262151) ? t262151 : ({ const Value t262149 = e_109361; ({ const Value t262150[] = {TX(1468), Value(800.0)}; invoke(t262149, NM(2415), SITE(170682), t262150, uint32_t(2)); }); }); })))); }); (num(t262157) * num(({ Value t262156 = get(e_109361, NM(576), SITE(170683)); add(t262156, (equal(get(e_109361, NM(104), SITE(170686)), TX(560)) ? ({ Value t262155 = get(e_109361, NM(426), SITE(170684)); add(t262155, Value(({ double t262154 = (0.7 * num(get(e_109361, NM(607), SITE(170685)))); (t262154 * num(({ const Value t262153[] = {e_109361, Value(18.0), Value(21.5)}; call(G.hours_5323, undefined, t262153, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 159669
Value w18783(const Call& c) { Globals& G = *now_; (void)c;     Value e_109386 = c[0]; 
return Value(({ double t262299 = ({ double t262297 = ({ double t262294 = ({ Value t262289 = ({ const Value t262286[] = {e_109386, TX(1946), TX(11727)}; call(G.at16_5322, undefined, t262286, uint32_t(3)); }); (num(t262289) * num(({ const Value t262287 = e_109386; ({ const Value t262288[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t262287, NM(678), SITE(170759), t262288, uint32_t(3)); }); }))); }); (t262294 + ({ Value t262293 = ({ const Value t262290[] = {e_109386, TX(14434)}; call(G.at16_5322, undefined, t262290, uint32_t(2)); }); (num(t262293) * num(({ const Value t262291 = e_109386; ({ const Value t262292[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t262291, NM(678), SITE(170760), t262292, uint32_t(3)); }); }))); })); }); (t262297 * num(({ const Value t262295 = e_109386; ({ const Value t262296[] = {Value(18.0), Value(28.0)}; invoke(t262295, NM(651), SITE(170761), t262296, uint32_t(2)); }); }))); }); (t262299 * num(({ const Value t262298[] = {get(e_109386, NM(490), SITE(170762)), Value(13.0), Value(17.0)}; call(G.up3_5320, undefined, t262298, uint32_t(3)); }))); }));
}
// warm15 159680
Value w18794(const Call& c) { Globals& G = *now_; (void)c;     Value e_109399 = c[0]; 
return ({ const Value t262361[] = {get(e_109399, NM(490), SITE(170795)), Value(25.0), Value(30.0)}; call(G.up3_5320, undefined, t262361, uint32_t(3)); });
}
// function 159814
Value w18868(const Call& c) { (void)c;     Value e_109479 = c[0]; 
return Value((({ Value t262762 = ({ Value t262759 = ({ const Value t262755 = e_109479; ({ const Value t262756[] = {TX(26), TX(636), TX(1966), TX(14436)}; invoke(t262755, NM(81), SITE(170987), t262756, uint32_t(4)); }); }); add(t262759, Value((0.3 * num(({ const Value t262757 = e_109479; ({ const Value t262758[] = {TX(2238)}; invoke(t262757, NM(81), SITE(170988), t262758, uint32_t(1)); }); }))))); }); (num(t262762) * num(({ const Value t262760 = e_109479; ({ const Value t262761[] = {Value(12.0), Value(22.0)}; invoke(t262760, NM(651), SITE(170989), t262761, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159853
Value w18904(const Call& c) { (void)c;     Value e_109515 = c[0]; 
return Value(({ Value t262977 = ({ const Value t262973 = e_109515; ({ const Value t262974[] = {TX(3652), TX(628), TX(492), TX(34)}; invoke(t262973, NM(81), SITE(171114), t262974, uint32_t(4)); }); }); (num(t262977) * num(({ const Value t262975 = e_109515; ({ const Value t262976[] = {Value((-2.0)), Value(3.0)}; invoke(t262975, NM(651), SITE(171115), t262976, uint32_t(2)); }); }))); }));
}
// murmur 160234
Value w19011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_109723 = c[0]; 
Value t_109724 = get(self, NM(174), SITE(171967)); Value e_109725 = get(self, NM(549), SITE(171968));
if (truthy(({ const Value t264069 = ({ const Value t264068 = ({ const bool t264067 = (less(t_109724, get(self, NM(211), SITE(171969)), 0) || less(kmh_109723, Value(40.0), 1)); t264067 ? Value(t264067) : get(e_109725, NM(720), SITE(171970)); }); truthy(t264068) ? t264068 : Value(less(get(self, NM(3117), SITE(171971)), t_109724, 1)); }); truthy(t264069) ? t264069 : Value(less(get(e_109725, NM(489), SITE(171972)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_109726 = Value(array());
double sum5_109727 = 0.0;
for (Keys t264070(G.VOX_5348); t264070.next();) { Value v2_109739 = t264070.now();
{
Value m4_109740 = element(element(G.VOX_5348, v2_109739), 7.0);
if (truthy(({ const Value t264074 = ({ const Value t264072 = ({ const Value t264071 = get(m4_109740, NM(1554), SITE(171973)); truthy(t264071) ? t264071 : get(m4_109740, NM(4080), SITE(171974)); }); truthy(t264072) ? t264072 : get(m4_109740, NM(3767), SITE(171975)); }); truthy(t264074) ? t264074 : Value(!truthy(({ const Value t264073 = get(m4_109740, NM(3896), SITE(171976)); truthy(t264073) ? t264073 : get(m4_109740, NM(425), SITE(171977)); }))); }))) {
continue;
}
double w_109741 = ({ double t264077 = std::sqrt(num(({ const Value t264075 = self; ({ const Value t264076[] = {v2_109739}; invoke(t264075, NM(2108), SITE(171978), t264076, uint32_t(1)); }); }))); (t264077 * (truthy(get(m4_109740, NM(425), SITE(171979))) ? 0.5 : 1.0)); });
if ((w_109741 > 0.1)) {
{
(void)({ const Value t264078 = W9_109726; ({ const Value t264079[] = {listed({v2_109739, Value(w_109741)})}; invoke(t264078, NM(2), SITE(171980), t264079, uint32_t(1)); }); });
(void)(sum5_109727 = (sum5_109727 + w_109741));
}
}
}
}
(void)({ const Value t264085 = add(t_109724, Value(({ double t264084 = ({ double t264082 = (({ double t264081 = (1.2 + (6.5 * Jpow(num(({ const Value t264080 = self; invoke(t264080, NM(1383), SITE(171981), nullptr, uint32_t(0)); })), 1.5))); (t264081 * (less(get(e_109725, NM(607), SITE(171982)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t264082 * (1.0 + (2.5 * num(get(e_109725, NM(172), SITE(171983)))))); }); (t264084 / num(({ const Value t264083[] = {Value((sum5_109727 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5341, undefined, t264083, uint32_t(3)); }))); }))); set(self, NM(211), t264085, SITE(171984)); t264085; });
if (!truthy(lengthOf(W9_109726, SITE(171985)))) {
return undefined;
}
double q2_109728 = ({ Value t264087 = ({ const Value t264086 = self; invoke(t264086, NM(1383), SITE(171986), nullptr, uint32_t(0)); }); (num(t264087) * sum5_109727); }); Value v_109729 = element(element(W9_109726, 0.0), 0.0);
for (Walk t264088(W9_109726); t264088.next();) { const Value t264089 = listOf(t264088.now()); Value n3_109742 = element(t264089, 0.0); Value w_109743 = element(t264089, 1.0);
if (((q2_109728 = (q2_109728 - num(w_109743))) <= 0.0)) {
{
(void)(v_109729 = n3_109742);
break;
}
}
}
Value V5_109730 = ({ Value t264090 = G.VOX_5348; element(t264090, v_109729); }); Value m3_109731 = element(V5_109730, 7.0); Value old3_109732 = Value(function(w19012, "old3", 1, {t_109724, self}, 2)); Value L5_109733 = ({ const Value t264093 = ({ const Value t264091 = self; ({ const Value t264092[] = {v_109729}; invoke(t264091, NM(3101), SITE(171987), t264092, uint32_t(1)); }); }); ({ const Value t264094[] = {Value(function(w19013, "", 1, {old3_109732}, 2))}; invoke(t264093, NM(70), SITE(171988), t264094, uint32_t(1)); }); });
if (({ Value t264095 = lengthOf(L5_109733, SITE(171989)); less(t264095, Value((truthy(get(m3_109731, NM(1662), SITE(171990))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_109734 = element(L5_109733, double(i32(({ Value t264097 = ({ const Value t264096 = self; invoke(t264096, NM(1383), SITE(171991), nullptr, uint32_t(0)); }); (num(t264097) * num(lengthOf(L5_109733, SITE(171992)))); })) | i32(0.0))); double want_109735 = (13.0 + (13.0 * Jpow(num(({ const Value t264098 = self; invoke(t264098, NM(1383), SITE(171993), nullptr, uint32_t(0)); })), 1.4))); double z_109736 = ({ double t264101 = (truthy(get(m3_109731, NM(425), SITE(171994))) ? 3000.0 : 1300.0); Jmin(t264101, ({ Value t264100 = element(element(V5_109730, 2.0), 1.0); (num(t264100) * (1.1 + (1.6 * num(({ const Value t264099 = self; invoke(t264099, NM(1383), SITE(171995), nullptr, uint32_t(0)); }))))); })); }); Value x_109737 = ({ Value t264103 = get(self, NM(1911), SITE(171996)); add(t264103, Value((z_109736 * ((2.4 * num(({ const Value t264102 = self; invoke(t264102, NM(1383), SITE(171997), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_109738 = Jmin(want_109735, num(({ const Value t264104 = self; ({ const Value t264105[] = {element(V5_109730, 1.0), x_109737, Value(z_109736), ({ const Value t264106 = get(m3_109731, NM(140), SITE(171998)); truthy(t264106) ? t264106 : Value(0.0); })}; invoke(t264104, NM(4085), SITE(171999), t264105, uint32_t(4)); }); })));
if ((spl_109738 < 11.0)) {
return undefined;
}
(void)({ const Value t264107 = get(self, NM(3165), SITE(172000)); ({ const Value t264108[] = {k_109734, t_109724}; invoke(t264107, NM(76), SITE(172001), t264108, uint32_t(2)); }); });
(void)({ const Value t264109 = get(self, NM(171), SITE(172002)); ({ const Value t264110[] = {made(SHAPE(2589), {k_109734, add(v_109729, TX(252)), x_109737, Value(z_109736), ({ const Value t264111 = get(m3_109731, NM(140), SITE(172003)); truthy(t264111) ? t264111 : Value(0.0); }), Value(0.0), Value(spl_109738), Value((0.95 + (0.1 * num(({ const Value t264112 = self; invoke(t264112, NM(1383), SITE(172004), nullptr, uint32_t(0)); }))))), null})}; invoke(t264109, NM(1103), SITE(172005), t264110, uint32_t(1)); }); });
(void)({ Value t264114; t264114 = ({ const Value t264115 = self; const Value t264116 = get(t264115, NM(2088), SITE(172006)); if (t264116.none()) goto L264113; ({ const Value t264117[] = {made(SHAPE(2590), {t_109724, k_109734, v_109729, Value(spl_109738), Value((num(x_109737) - num(get(self, NM(1911), SITE(172007))))), Value(z_109736), ({ const Value t264118 = get(self, NM(171), SITE(172008)); ({ const Value t264119[] = {k_109734}; invoke(t264118, NM(282), SITE(172009), t264119, uint32_t(1)); }); }), kmh_109723, Value(1.0)})}; call(t264116, t264115, t264117, uint32_t(1)); }); }); L264113: t264114; });
return undefined;
}
// function 160280
Value w19018(const Call& c) { (void)c;   const Value v_109756 = c.fn->held_()[0];  Value r4_109760 = c[0]; 
return Value(equal(get(r4_109760, NM(296), SITE(172057)), v_109756));
}
// warm 160634
Value w19057(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_109916 = c[0]; 
return ({ const Value t264695 = self; ({ const Value t264696[] = {L5_109916}; invoke(t264695, NM(766), SITE(172573), t264696, uint32_t(1)); }); });
}
// mix 161622
Value w19159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110361 = c[0]; 
Value f3_110362 = get(self, NM(266), SITE(174029)); Value W9_110363 = Value(object()); bool cabin2_110364 = equal(get(self, NM(956), SITE(174030)), Value(2.0)); bool moon3_110365 = equal(get(self, NM(104), SITE(174031)), TX(452));
double ear_110366 = (8.0 * num(get(get(self, NM(4103), SITE(174032)), NM(144), SITE(174033)))); Value level2_110367 = Value(function(w19160, "level2", 1, {Value(ear_110366), self}, 2));
if ((less(get(self, NM(500), SITE(174034)), Value(0.004), 1) && less(get(self, NM(1063), SITE(174035)), Value(0.02), 1))) {
{
for (Walk t266244(get(get(self, NM(4103), SITE(174036)), NM(4065), SITE(174037))); t266244.next();) { const Value t266245 = listOf(t266244.now()); Value k_110375 = element(t266245, 0.0); Value spl_110376 = element(t266245, 1.0);
(void)({ const Value t266247 = ({ const Value t266246[] = {spl_110376}; call(level2_110367, undefined, t266246, uint32_t(1)); }); put(W9_110363, k_110375, t266247); t266247; });
}
for (Walk t266248(({ const Value t266249 = get(get(self, NM(4103), SITE(174038)), NM(4064), SITE(174039)); invoke(t266249, NM(1411), SITE(174040), nullptr, uint32_t(0)); })); t266248.next();) { Value d_110377 = t266248.now();
(void)({ Value t266255 = get(d_110377, NM(80), SITE(174045)); ({ const Value t266254 = ({ const Value t266250 = global(NM(50), SITE(174041)); ({ const Value t266251[] = {({ const Value t266252[] = {({ const Value t266253[] = {get(d_110377, NM(4085), SITE(174042))}; call(level2_110367, undefined, t266253, uint32_t(1)); })}; construct(global(NM(305), SITE(174043)), t266252, uint32_t(1)); }), made(SHAPE(1649), {d_110377})}; invoke(t266250, NM(55), SITE(174044), t266251, uint32_t(2)); }); }); put(W9_110363, t266255, t266254); t266254; }); });
}
}
}
if (((less(get(self, NM(489), SITE(174046)), Value(0.01), 1) && !moon3_110365) && !truthy(get(self, NM(1892), SITE(174047))))) {
{
double r4_110378 = Jpow(num(get(self, NM(489), SITE(174048))), 0.7);
if (cabin2_110364) {
{
(void)({ const double t266257 = (num(({ const Value t266256[] = {Value((-4.0))}; call(G.db2_5355, undefined, t266256, uint32_t(1)); })) * r4_110378); set(W9_110363, NM(565), Value(t266257), SITE(174049)); t266257; });
(void)({ const double t266259 = (num(({ const Value t266258[] = {Value((-14.0))}; call(G.db2_5355, undefined, t266258, uint32_t(1)); })) * r4_110378); set(W9_110363, NM(489), Value(t266259), SITE(174050)); t266259; });
}
} else {
(void)({ const double t266261 = (num(({ const Value t266260[] = {Value((-8.0))}; call(G.db2_5355, undefined, t266260, uint32_t(1)); })) * r4_110378); set(W9_110363, NM(489), Value(t266261), SITE(174051)); t266261; });
}
}
}
if (truthy(({ Value t266263; t266263 = ({ const Value t266264 = f3_110362; if (t266264.none()) goto L266262; get(t266264, NM(220), SITE(174052)); }); L266262: t266263; }))) {
(void)({ const double t266269 = ({ Value t266268 = ({ const Value t266265[] = {Value((truthy(get(f3_110362, NM(780), SITE(174053))) ? (-11.0) : (-17.0)))}; call(G.db2_5355, undefined, t266265, uint32_t(1)); }); (num(t266268) * num(({ const Value t266266[] = {Value(((({ Value t266267 = get(self, NM(174), SITE(174054)); (num(t266267) - num(get(f3_110362, NM(669), SITE(174055)))); }) - 0.4) / 1.2))}; call(G.lim5_5354, undefined, t266266, uint32_t(1)); }))); }); set(W9_110363, NM(804), Value(t266269), SITE(174056)); t266269; });
}
(void)({ const Value t266270 = W9_110363; set(self, NM(1522), t266270, SITE(174057)); t266270; });
if (!truthy(({ const Value t266271 = self; invoke(t266271, NM(1015), SITE(174058), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t266272 = self; invoke(t266272, NM(3767), SITE(174059), nullptr, uint32_t(0)); });
if (less(({ const Value t266274 = add(({ const Value t266273 = get(self, NM(652), SITE(174060)); truthy(t266273) ? t266273 : Value(0.0); }), dt_110361); set(self, NM(652), t266274, SITE(174061)); t266274; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t266275 = 0.0; set(self, NM(652), Value(t266275), SITE(174062)); t266275; });
Value a2_110368 = get(get(self, NM(2204), SITE(174063)), NM(4023), SITE(174064));
Value q2_110369 = ({ const Value t266276 = get(get(self, NM(140), SITE(174065)), NM(219), SITE(174066)); truthy(t266276) ? t266276 : Value(object()); }); bool run9_110370 = (less(get(q2_110369, NM(2531), SITE(174067)), Value(0.0), 1) || equal(get(q2_110369, NM(2531), SITE(174068)), Value(true))); double loud_110371 = (run9_110370 ? ({ Value t266283 = ({ const Value t266277[] = {Value(({ Value t266280 = ({ const Value t266278 = get(q2_110369, NM(0), SITE(174069)); truthy(t266278) ? t266278 : Value(0.0); }); (num(t266280) / num(({ const Value t266279 = get(q2_110369, NM(2005), SITE(174070)); truthy(t266279) ? t266279 : Value(7000.0); }))); }))}; call(G.lim5_5354, undefined, t266277, uint32_t(1)); }); (num(t266283) * (0.25 + (0.75 * num(({ const Value t266281[] = {({ const Value t266282 = get(q2_110369, NM(2861), SITE(174071)); truthy(t266282) ? t266282 : Value(0.0); })}; call(G.lim5_5354, undefined, t266281, uint32_t(1)); }))))); }) : 0.0); double in__110372 = (equal(get(self, NM(956), SITE(174072)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t266284 = get(get(self, NM(143), SITE(174073)), NM(870), SITE(174074)); ({ const Value t266285[] = {Value(({ double t266288 = ({ double t266287 = (num(get(self, NM(2538), SITE(174075))) * in__110372); (t266287 * num(({ const Value t266286[] = {Value((-5.0))}; call(G.db2_5355, undefined, t266286, uint32_t(1)); }))); }); (t266288 * ((less(get(self, NM(162), SITE(174077)), Value(0.0), 1) && less(get(self, NM(162), SITE(174078)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(174076))), 0.7))) : 1.0)); })), a2_110368, Value(0.1)}; invoke(t266284, NM(4025), SITE(174079), t266285, uint32_t(3)); }); });
(void)({ const Value t266289 = get(get(self, NM(372), SITE(174080)), NM(4043), SITE(174081)); ({ const Value t266290[] = {Value((equal(get(self, NM(956), SITE(174082)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110368, Value(0.12)}; invoke(t266289, NM(4025), SITE(174083), t266290, uint32_t(3)); }); });
(void)({ const Value t266291 = get(get(self, NM(2379), SITE(174084)), NM(870), SITE(174085)); ({ const Value t266292[] = {Value((({ Value t266294 = get(self, NM(500), SITE(174086)); (num(t266294) * num(({ const Value t266293[] = {Value((-4.0))}; call(G.db2_5355, undefined, t266293, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110371)))), a2_110368, Value(0.15)}; invoke(t266291, NM(4025), SITE(174087), t266292, uint32_t(3)); }); });
for (Walk t266295(get(self, NM(1474), SITE(174088))); t266295.next();) { Value v_110379 = t266295.now();
if (truthy(({ const Value t266299 = ({ const Value t266298 = ({ const Value t266296 = get(v_110379, NM(4136), SITE(174089)); !truthy(t266296) ? t266296 : get(v_110379, NM(870), SITE(174090)); }); !truthy(t266298) ? t266298 : Value(({ Value t266297 = get(self, NM(174), SITE(174091)); less(t266297, get(v_110379, NM(2097), SITE(174092)), 1); })); }); !truthy(t266299) ? t266299 : Value(!truthy(get(v_110379, NM(2359), SITE(174093)))); }))) {
{
Value q3_110380 = ({ const Value t266300 = self; ({ const Value t266301[] = {v_110379}; invoke(t266300, NM(4133), SITE(174094), t266301, uint32_t(1)); }); }); Value N8_110381 = get(v_110379, NM(4136), SITE(174095));
if (truthy(({ const Value t266302 = get(v_110379, NM(4134), SITE(174096)); !truthy(t266302) ? t266302 : Value(less(a2_110368, Value((num(get(v_110379, NM(4134), SITE(174097))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t266303 = get(get(v_110379, NM(870), SITE(174098)), NM(870), SITE(174099)); ({ const Value t266304[] = {Value(({ Value t266306 = ({ const Value t266305[] = {get(q3_110380, NM(1114), SITE(174100))}; call(G.db2_5355, undefined, t266305, uint32_t(1)); }); (num(t266306) * num(get(self, NM(1063), SITE(174101)))); })), a2_110368, Value(0.09)}; invoke(t266303, NM(4025), SITE(174102), t266304, uint32_t(3)); }); });
(void)({ const Value t266307 = get(get(N8_110381, NM(116), SITE(174103)), NM(4043), SITE(174104)); ({ const Value t266308[] = {get(q3_110380, NM(116), SITE(174105)), a2_110368, Value(0.2)}; invoke(t266307, NM(4025), SITE(174106), t266308, uint32_t(3)); }); });
(void)({ const Value t266309 = get(get(N8_110381, NM(4135), SITE(174107)), NM(4043), SITE(174108)); ({ const Value t266310[] = {get(q3_110380, NM(116), SITE(174109)), a2_110368, Value(0.2)}; invoke(t266309, NM(4025), SITE(174110), t266310, uint32_t(3)); }); });
(void)({ Value t266312; t266312 = ({ const Value t266314 = ({ const Value t266313 = get(N8_110381, NM(126), SITE(174111)); if (t266313.none()) goto L266311; get(t266313, NM(971), SITE(174112)); }); ({ const Value t266315[] = {get(q3_110380, NM(971), SITE(174113)), a2_110368, Value(0.12)}; invoke(t266314, NM(4025), SITE(174114), t266315, uint32_t(3)); }); }); L266311: t266312; });
if (truthy(get(get(v_110379, NM(124), SITE(174115)), NM(2862), SITE(174116)))) {
(void)({ const Value t266316 = get(get(v_110379, NM(1061), SITE(174117)), NM(4047), SITE(174118)); ({ const Value t266317[] = {get(q3_110380, NM(1715), SITE(174119)), a2_110368, Value(0.1)}; invoke(t266316, NM(4025), SITE(174120), t266317, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t266318 = self; ({ const Value t266319[] = {a2_110368}; invoke(t266318, NM(4145), SITE(174121), t266319, uint32_t(1)); }); });
Value n3_110373 = get(self, NM(450), SITE(174122));
(void)({ const Value t266320 = get(get(self, NM(137), SITE(174123)), NM(870), SITE(174124)); ({ const Value t266321[] = {Value((({ double t266326 = ({ Value t266325 = (truthy(get(self, NM(2540), SITE(174127))) ? ({ const Value t266322[] = {Value(({ double t266324 = ({ double t266323 = G.LOUD2_5358; (t266323 + (truthy(get(self, NM(2630), SITE(174125))) ? 6.0 : 0.0)); }); (t266324 + (33.2 * std::log10(num(get(self, NM(2540), SITE(174126)))))); }))}; call(G.db2_5355, undefined, t266322, uint32_t(1)); }) : Value(0.0)); (num(t266325) * Jpow(num(n3_110373), 1.2)); }); (t266326 * (truthy(get(self, NM(4112), SITE(174128))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110370 ? (0.45 + (6.0 * loud_110371)) : 0.0)))), a2_110368, Value((run9_110370 ? 0.2 : 0.7))}; invoke(t266320, NM(4025), SITE(174129), t266321, uint32_t(3)); }); });
(void)({ const Value t266327 = get(get(self, NM(4129), SITE(174130)), NM(4043), SITE(174131)); ({ const Value t266328[] = {Value(({ Value t266330 = get(({ Value t266329 = G.HORN_5362; element(t266329, get(self, NM(104), SITE(174132))); }), NM(320), SITE(174133)); (num(t266330) * (0.3 + (0.85 * num(n3_110373)))); })), a2_110368, Value(0.3)}; invoke(t266327, NM(4025), SITE(174134), t266328, uint32_t(3)); }); });
for (Keys t266331(W9_110363); t266331.next();) { Value k_110382 = t266331.now();
if ((!truthy(element(get(self, NM(588), SITE(174135)), k_110382)) || ({ Value t266332 = get(element(get(self, NM(588), SITE(174136)), k_110382), NM(1683), SITE(174137)); less(t266332, get(self, NM(174), SITE(174138)), 0); }))) {
(void)({ const Value t266333 = self; ({ const Value t266334[] = {k_110382}; invoke(t266333, NM(4146), SITE(174139), t266334, uint32_t(1)); }); });
}
}
for (Keys t266335(get(self, NM(588), SITE(174140))); t266335.next();) { Value k_110383 = t266335.now();
{
Value b_110384 = element(get(self, NM(588), SITE(174141)), k_110383); double w_110385 = num(({ const Value t266336 = element(W9_110363, k_110383); truthy(t266336) ? t266336 : Value(0.0); })); Value dr_110386 = ({ Value t266338; t266338 = ({ const Value t266339 = element(W9_110363, k_110383); if (t266339.none()) goto L266337; get(t266339, NM(550), SITE(174142)); }); L266337: t266338; });
if (truthy(({ const Value t266340 = dr_110386; !truthy(t266340) ? t266340 : get(b_110384, NM(4136), SITE(174143)); }))) {
{
double dx_110387 = ({ Value t266341 = get(dr_110386, NM(7), SITE(174144)); (num(t266341) - num(get(get(self, NM(4103), SITE(174145)), NM(1911), SITE(174146)))); }); double d_110388 = Jmax(8.0, Jhypot(dx_110387, num(get(dr_110386, NM(493), SITE(174147))))); double q3_110389 = ({ double t266346 = ({ Value t266343 = get(get(get(self, NM(4103), SITE(174148)), NM(549), SITE(174149)), NM(490), SITE(174150)); f5448(Value(d_110388), t266343, ({ Value t266342 = G.HUMID_5365; element(t266342, get(self, NM(104), SITE(174151))); })); }); (t266346 * num(({ const Value t266344 = self; ({ const Value t266345[] = {Value(d_110388), Value(Jmod(num(get(dr_110386, NM(493), SITE(174152))), 7.0))}; invoke(t266344, NM(4132), SITE(174153), t266345, uint32_t(2)); }); }))); });
(void)({ const Value t266347 = get(get(get(b_110384, NM(4136), SITE(174154)), NM(116), SITE(174155)), NM(4043), SITE(174156)); ({ const Value t266348[] = {Value(q3_110389), a2_110368, Value(0.3)}; invoke(t266347, NM(4025), SITE(174157), t266348, uint32_t(3)); }); });
(void)({ const Value t266349 = get(get(get(b_110384, NM(4136), SITE(174158)), NM(4135), SITE(174159)), NM(4043), SITE(174160)); ({ const Value t266350[] = {Value(q3_110389), a2_110368, Value(0.3)}; invoke(t266349, NM(4025), SITE(174161), t266350, uint32_t(3)); }); });
(void)({ Value t266352; t266352 = ({ const Value t266354 = ({ const Value t266353 = get(get(b_110384, NM(4136), SITE(174162)), NM(126), SITE(174163)); if (t266353.none()) goto L266351; get(t266353, NM(971), SITE(174164)); }); ({ const Value t266355[] = {({ const Value t266356[] = {Value(({ double t266360 = (num(({ const Value t266357 = self; ({ const Value t266358[] = {Value(dx_110387), get(dr_110386, NM(493), SITE(174165))}; invoke(t266357, NM(4131), SITE(174166), t266358, uint32_t(2)); }); })) * 0.85); (t266360 * (1.0 - ({ Value t266359 = get(dr_110386, NM(62), SITE(174167)); (num(t266359) / num(add(add(Value(d_110388), get(dr_110386, NM(62), SITE(174168))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5354, undefined, t266356, uint32_t(3)); }), a2_110368, Value(0.2)}; invoke(t266354, NM(4025), SITE(174169), t266355, uint32_t(3)); }); }); L266351: t266352; });
if (truthy(get(dr_110386, NM(2862), SITE(174170)))) {
(void)({ const Value t266361 = get(get(get(b_110384, NM(4136), SITE(174171)), NM(103), SITE(174172)), NM(4047), SITE(174173)); ({ const Value t266362[] = {Value(({ double t266365 = ({ Value t266363 = get(dr_110386, NM(1715), SITE(174174)); (num(t266363) * G.SOUND_5357); }); (t266365 / ({ double t266364 = G.SOUND_5357; (t266364 + ((dx_110387 * num(get(dr_110386, NM(2862), SITE(174175)))) / d_110388)); })); })), a2_110368, Value(0.2)}; invoke(t266361, NM(4025), SITE(174176), t266362, uint32_t(3)); }); });
}
}
}
if ((w_110385 > 0.0)) {
(void)({ const double t266366 = 0.0; set(b_110384, NM(2024), Value(t266366), SITE(174177)); t266366; });
} else {
if (less(({ const Value t266368 = add(({ const Value t266367 = get(b_110384, NM(2024), SITE(174178)); truthy(t266367) ? t266367 : Value(0.0); }), Value(0.04)); set(b_110384, NM(2024), t266368, SITE(174179)); t266368; }), Value(2.0), 1)) {
{
(void)({ const Value t266369 = self; ({ const Value t266370[] = {k_110383, Value(0.4)}; invoke(t266369, NM(4117), SITE(174180), t266370, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t266372; t266372 = ({ const Value t266374 = ({ const Value t266373 = get(b_110384, NM(870), SITE(174181)); if (t266373.none()) goto L266371; get(t266373, NM(870), SITE(174182)); }); ({ const Value t266375[] = {Value(w_110385), a2_110368, Value((equal(k_110383, TX(650)) ? 0.12 : 0.8))}; invoke(t266374, NM(4025), SITE(174183), t266375, uint32_t(3)); }); }); L266371: t266372; });
if (truthy(get(b_110384, NM(1535), SITE(174184)))) {
(void)({ const Value t266376 = get(b_110384, NM(1535), SITE(174185)); ({ const Value t266377[] = {Value(function(w19161, "", 2, {k_110383, b_110384, a2_110368, self}, 2))}; invoke(t266376, NM(21), SITE(174186), t266377, uint32_t(1)); }); });
}
}
}
return undefined;
}
// clock8 161736
Value w19166(const Call& c) { (void)c;      
return Value((num(({ const Value t266411 = global(NM(768), SITE(174207)); invoke(t266411, NM(219), SITE(174208), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 162993
Value w19347(const Call& c) { (void)c;   const Value now4_111013 = c.fn->held_()[0];  Value n3_111041 = c[0]; 
return ({ const Value t268324 = now4_111013; ({ const Value t268325[] = {Value(function(w19348, "", 2, {n3_111041}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t268324, NM(132), SITE(175803), t268325, uint32_t(2)); }); });
}
// clamp29 165223
Value w19564(const Call& c) { (void)c;     Value x_112186 = c[0]; Value t271127 = c[1]; if (t271127.undef()) t271127 = Value(0.0); Value a2_112187 = t271127; Value t271128 = c[2]; if (t271128.undef()) t271128 = Value(1.0); Value b_112188 = t271128; 
return (less(x_112186, a2_112187, 0) ? a2_112187 : (less(x_112186, b_112188, 1) ? b_112188 : x_112186));
}
// step 166381
Value w19650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ds_112636 = c[0]; Value dt_112637 = c[1]; Value t272815 = c[2]; if (t272815.undef()) t272815 = Value(true); Value on14_112638 = t272815; 
(void)(dt_112637 = ({ const Value t272816[] = {dt_112637, Value(0.0), Value(0.1)}; call(G.clamp33_5513, undefined, t272816, uint32_t(3)); }));
(void)({ const Value t272817 = self; const Value t272819 = get(t272817, NM(2516), SITE(179879)); const Value t272820 = add(t272819, dt_112637); set(t272817, NM(2516), t272820, SITE(179880)); t272820; });
if ((less(ds_112636, Value(0.0), 0) || less(ds_112636, Value(8.0), 1))) {
(void)({ const double t272821 = 0.0; set(get(self, NM(113), SITE(179881)), NM(82), Value(t272821), SITE(179882)); t272821; });
}
if (!truthy(on14_112638)) {
for (Walk t272822(listed({get(self, NM(116), SITE(179883)), get(self, NM(61), SITE(179884)), get(self, NM(174), SITE(179885))})); t272822.next();) { Value q2_112642 = t272822.now();
(void)({ const double t272824 = ({ const double t272823 = 0.0; set(q2_112642, NM(129), Value(t272823), SITE(179886)); t272823; }); set(q2_112642, NM(493), Value(t272824), SITE(179887)); t272824; });
}
}
Value done2_112639 = Value(0.0);
for (Walk t272825(get(self, NM(113), SITE(179888))); t272825.next();) { Value q2_112643 = t272825.now();
{
(void)({ const Value t272826 = q2_112643; const Value t272828 = get(t272826, NM(7), SITE(179889)); const double t272829 = (num(t272828) - num(ds_112636)); set(t272826, NM(7), Value(t272829), SITE(179890)); t272829; });
if (less(get(q2_112643, NM(7), SITE(179891)), Value(0.0), 1)) {
continue;
}
double rest5_112644 = (less(ds_112636, Value(0.000001), 1) ? ({ Value t272831 = ({ const Value t272830[] = {Value(((-num(get(q2_112643, NM(7), SITE(179892)))) / num(ds_112636)))}; call(G.clamp33_5513, undefined, t272830, uint32_t(1)); }); (num(t272831) * num(dt_112637)); }) : 0.0);
(void)({ const Value t272832 = self; ({ const Value t272833[] = {Value(({ double t272834 = (num(dt_112637) - rest5_112644); (t272834 - num(done2_112639)); }))}; invoke(t272832, NM(639), SITE(179893), t272833, uint32_t(1)); }); });
(void)(done2_112639 = ({ const Value t272835[] = {done2_112639, Value((num(dt_112637) - rest5_112644))}; call(G.max12_5519, undefined, t272835, uint32_t(2)); }));
(void)({ const bool t272836 = true; set(q2_112643, NM(1072), Value(t272836), SITE(179894)); t272836; });
if (less(get(q2_112643, NM(152), SITE(179895)), Value(0.0), 1)) {
(void)({ const Value t272838 = ({ const Value t272837[] = {get(self, NM(1307), SITE(179896)), get(q2_112643, NM(152), SITE(179897))}; call(G.max12_5519, undefined, t272837, uint32_t(2)); }); set(self, NM(1307), t272838, SITE(179898)); t272838; });
}
if (truthy(on14_112638)) {
{
(void)({ const Value t272839 = get(q2_112643, NM(116), SITE(179899)); ({ const Value t272840[] = {Value((-num(get(q2_112643, NM(60), SITE(179900)))))}; invoke(t272839, NM(1070), SITE(179901), t272840, uint32_t(1)); }); });
if (truthy(get(q2_112643, NM(271), SITE(179902)))) {
(void)({ const Value t272841 = get(self, NM(174), SITE(179903)); ({ const Value t272842[] = {Value(({ double t272845 = (({ double t272843 = (-num(get(q2_112643, NM(271), SITE(179904)))); (t272843 * num(get(q2_112643, NM(60), SITE(179905)))); }) * 0.27); (t272845 * (({ Value t272844 = get(q2_112643, NM(116), SITE(179906)); equal(t272844, get(self, NM(116), SITE(179907))); }) ? 1.0 : 0.6)); }))}; invoke(t272841, NM(1070), SITE(179908), t272842, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t272846 = self; ({ const Value t272847[] = {Value(({ Value t272848 = dt_112637; (num(t272848) - num(done2_112639)); }))}; invoke(t272846, NM(639), SITE(179909), t272847, uint32_t(1)); }); });
if (truthy(({ const Value t272849 = get(self, NM(113), SITE(179910)); ({ const Value t272850[] = {Value(function(w19651, "", 1, {}, 2))}; invoke(t272849, NM(73), SITE(179911), t272850, uint32_t(1)); }); }))) {
(void)({ const Value t272853 = ({ const Value t272851 = get(self, NM(113), SITE(179912)); ({ const Value t272852[] = {Value(function(w19652, "", 1, {}, 2))}; invoke(t272851, NM(70), SITE(179913), t272852, uint32_t(1)); }); }); set(self, NM(113), t272853, SITE(179914)); t272853; });
}
Value f3_112640 = get(get(self, NM(116), SITE(179915)), NM(493), SITE(179916)); Value r4_112641 = get(get(self, NM(61), SITE(179917)), NM(493), SITE(179918));
(void)({ const double t272854 = (num(add(f3_112640, r4_112641)) / 2.0); set(self, NM(882), Value(t272854), SITE(179919)); t272854; });
(void)({ const Value t272857 = ({ const Value t272855[] = {Value(({ double t272856 = (num(f3_112640) - num(r4_112641)); (t272856 / num(get(self, NM(435), SITE(179920)))); })), Value((-G.TIP_5530)), Value(G.TIP_5530)}; call(G.clamp33_5513, undefined, t272855, uint32_t(3)); }); set(self, NM(849), t272857, SITE(179921)); t272857; });
(void)({ const Value t272858 = get(get(self, NM(174), SITE(179922)), NM(493), SITE(179923)); set(self, NM(374), t272858, SITE(179924)); t272858; });
(void)({ const double t272859 = (num(get(self, NM(882), SITE(179925))) * 0.5); set(self, NM(801), Value(t272859), SITE(179926)); t272859; });
{
double x_112647 = ({ double t272860 = (num(get(self, NM(849), SITE(179927))) * 0.5); (t272860 / G.HEAD4_5529); });
(void)({ const double t272863 = ({ double t272862 = (G.HEAD4_5529 * x_112647); (t272862 / num(({ const Value t272861[] = {Value((1.0 + (x_112647 * x_112647)))}; call(G.sqrt5_5515, undefined, t272861, uint32_t(1)); }))); }); set(self, NM(255), Value(t272863), SITE(179928)); t272863; });
}
return self;
}
// waits 166838
Value w19689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2591), SITE(180538)))) {
return made(SHAPE(2485), {get(self, NM(2591), SITE(180539))});
}
return ((!truthy(get(self, NM(1849), SITE(180544))) || !truthy(get(self, NM(500), SITE(180545)))) ? null : (truthy(get(self, NM(1595), SITE(180543))) ? ({ const Value t273364 = get(self, NM(1595), SITE(180540)); invoke(t273364, NM(1713), SITE(180541), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(143), SITE(180542))) ? null : made(SHAPE(2382), {G.START_252}))));
}
// function 168352
Value w19842(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275802 = self; invoke(t275802, NM(1049), SITE(183264), nullptr, uint32_t(0)); });
}
// band7 168655
Value f19880(double a2_113627, double b_113628, Value col_113629, Value x_113589, Value ZS_113611, double vx_113596, double eye5_113608, double bend4_113604, double K2_113606, double hy2_113597, double high4_113602) { 
(void)({ const Value t276215 = col_113629; set(x_113589, NM(27), t276215, SITE(183717)); t276215; });
(void)({ const Value t276216 = x_113589; invoke(t276216, NM(119), SITE(183718), nullptr, uint32_t(0)); });
{ double i_113630 = 0.0;
for (; ({ double t276218 = i_113630; less(Value(t276218), lengthOf(ZS_113611, SITE(183719)), 0); }); (i_113630 = (i_113630 + 1.0))) {
if (truthy(i_113630)) { (void)({ const Value t276219 = x_113589; ({ const Value t276220[] = {Value(f19878(a2_113627, element(ZS_113611, i_113630), vx_113596, eye5_113608, bend4_113604, K2_113606)), Value(f19879(element(ZS_113611, i_113630), hy2_113597, high4_113602, K2_113606))}; invoke(t276219, NM(276), SITE(183720), t276220, uint32_t(2)); }); });
 } else { (void)({ const Value t276221 = x_113589; ({ const Value t276222[] = {Value(f19878(a2_113627, element(ZS_113611, i_113630), vx_113596, eye5_113608, bend4_113604, K2_113606)), Value(f19879(element(ZS_113611, i_113630), hy2_113597, high4_113602, K2_113606))}; invoke(t276221, NM(326), SITE(183721), t276222, uint32_t(2)); }); });
 }
} }
{ double i_113631 = (num(lengthOf(ZS_113611, SITE(183722))) - 1.0);
for (; (i_113631 >= 0.0); (i_113631 = (i_113631 - 1.0))) {
(void)({ const Value t276224 = x_113589; ({ const Value t276225[] = {Value(f19878(b_113628, element(ZS_113611, i_113631), vx_113596, eye5_113608, bend4_113604, K2_113606)), Value(f19879(element(ZS_113611, i_113631), hy2_113597, high4_113602, K2_113606))}; invoke(t276224, NM(276), SITE(183723), t276225, uint32_t(2)); }); });
} }
(void)({ const Value t276226 = x_113589; invoke(t276226, NM(204), SITE(183724), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 168890
Value w19897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_113736 = c[0]; Value t276394 = c[1]; if (t276394.undef()) t276394 = Value(function(w19898, "get", 0, {}, 2)); Value get_113737 = t276394; 
(void)({ const Value t276395 = h4_113736; set(self, NM(140), t276395, SITE(183824)); t276395; });
(void)({ const Value t276396 = get_113737; set(self, NM(75), t276396, SITE(183825)); t276396; });
(void)({ const Value t276398 = ({ Obj* t276397 = object(1); copyInto(t276397, G.STD_5587); Value{t276397}; }); set(self, NM(16), t276398, SITE(183826)); t276398; });
(void)({ const Value t276399 = TX(307); set(self, NM(659), t276399, SITE(183827)); t276399; });
(void)({ const double t276400 = 1.0; set(self, NM(747), Value(t276400), SITE(183828)); t276400; });
(void)({ const double t276401 = 0.06; set(self, NM(2359), Value(t276401), SITE(183829)); t276401; });
(void)({ const Value t276402 = Value(object()); set(self, NM(1305), t276402, SITE(183830)); t276402; });
(void)({ const Value t276403 = Value(object()); set(self, NM(296), t276403, SITE(183831)); t276403; });
(void)({ const Value t276404 = Value(object()); set(self, NM(723), t276404, SITE(183832)); t276404; });
(void)({ const Value t276405 = Value(object()); set(self, NM(993), t276405, SITE(183833)); t276405; });
(void)({ const Value t276406 = Value(object()); set(self, NM(282), t276406, SITE(183834)); t276406; });
(void)({ const Value t276407 = Value(object()); set(self, NM(4262), t276407, SITE(183835)); t276407; });
(void)({ const Value t276408 = made(SHAPE(2769), {Value(true), Value(true)}); set(self, NM(4263), t276408, SITE(183836)); t276408; });
(void)({ const double t276409 = 0.0; set(self, NM(4264), Value(t276409), SITE(183837)); t276409; });
return self;
}
// function 170506
Value w20026(const Call& c) { (void)c;     Value n3_114276 = c[0]; Value x_114277 = c[1]; 
return add(n3_114276, get(x_114277, NM(2172), SITE(185844)));
}
// lines 171002
Value w20035(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14912)}), listed({TX(2650), TX(14913), TX(14914)}), listed({TX(2650), TX(14915), TX(14914)}), listed({TX(2), TX(14916)}), listed({TX(2650), TX(14917), TX(14918)}), listed({TX(2650), TX(14919), TX(113)}), listed({TX(2), TX(14920)}), listed({TX(14921), TX(14922), TX(14041)}), listed({TX(2650), TX(14923), TX(14924)}), listed({TX(2650), TX(14925), TX(117)}), listed({TX(14921), TX(14926), TX(14041)}), listed({TX(2650), TX(14927), TX(4258)})});
}
// then 171070
Value w20051(const Call& c) { (void)c;     Value x_114301 = c[0]; Value k_114302 = c[1]; 
return (equal(k_114302, TX(13888)) ? listed({listed({TX(2651), TX(14989), TX(14041)}), listed({TX(2651), TX(14990), TX(14041)}), listed({TX(2), TX(14991)})}) : listed({listed({TX(2), TX(14992)}), listed({TX(2651), TX(14993), TX(14994)}), listed({TX(2651), TX(14995), TX(14996)})}));
}
// then 171214
Value w20096(const Call& c) { (void)c;     Value x_114339 = c[0]; Value k_114340 = c[1]; 
return ({ Arr* t278310 = array(4); spread(t278310, (equal(k_114340, TX(15157)) ? listed({listed({TX(3050), TX(15163), TX(15164)}), listed({TX(2), TX(15165)}), listed({TX(3050), TX(15166), TX(15152)})}) : listed({listed({TX(2), TX(15167)}), listed({TX(3050), TX(15168), TX(15152)}), listed({TX(3050), TX(15169), TX(15152)})}))); t278310->push(listed({TX(248), TX(637)})); t278310->push(listed({TX(2), TX(15170)})); t278310->push(listed({TX(15171), TX(15172), TX(15173)})); Value{t278310}; });
}
// act 171240
Value w20104(const Call& c) { (void)c;     Value x_114348 = c[0]; 
(void)({ const double t278313 = 1.0; set(get(x_114348, NM(116), SITE(185917)), NM(2124), Value(t278313), SITE(185918)); t278313; });
return undefined;
}
// tease 171275
Value w20114(const Call& c) { Globals& G = *now_; (void)c;     Value x_114356 = c[0]; 
return glue({TX(15237), (truthy(({ const Value t278322[] = {x_114356}; call(G.signed_5663, undefined, t278322, uint32_t(1)); })) ? TX(15238) : TX(2))});
}
// lines 171329
Value w20129(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15332)}), listed({TX(2), TX(15333)})});
}
// r3 172371
Value w20326(const Call& c) { (void)c;     Value x_114568 = c[0]; 
return Value((Jround((num(x_114568) * 1000.0)) / 1000.0));
}
// odoCurve 172684
Value w20384(const Call& c) { Globals& G = *now_; (void)c;     Value i_114676 = c[0]; Value km_114677 = c[1]; 
Value c2_114678 = element(G.CARS6_5716, i_114676); double f3_114679 = (less(get(c2_114678, NM(678), SITE(186332)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_114679 + ((1.0 - f3_114679) * std::exp(({ double t278651 = (-num(km_114677)); (t278651 / num(({ const Value t278650 = ({ Value t278649 = made(SHAPE(2810), {Value(900000.0), Value(40000.0)}); element(t278649, get(c2_114678, NM(83), SITE(186333))); }); truthy(t278650) ? t278650 : Value(100000.0); }))); })))));
}
// function 172744
Value w20404(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_114721 = c.fn->held_()[0]; const Value ground8_114722 = c.fn->held_()[1]; const Value car3_114720 = c.fn->held_()[2];  Value l_114723 = c[0]; 
return Value((((equal(get(l_114723, NM(550), SITE(186391)), dist_114721) && !truthy(get(l_114723, NM(126), SITE(186392)))) && equal(({ const Value t278734 = get(l_114723, NM(127), SITE(186393)); truthy(t278734) ? t278734 : TX(2); }), ground8_114722)) && ({ Value t278736 = get(l_114723, NM(103), SITE(186394)); equal(t278736, ({ const Value t278735[] = {car3_114720}; call(G.setting_5802, undefined, t278735, uint32_t(1)); })); })));
}
// function 173140
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114850 = c[0]; 
return ({ const Value t278990 = G.LOWDOWN_5869; ({ const Value t278991[] = {get(q2_114850, NM(495), SITE(186567))}; invoke(t278990, NM(443), SITE(186568), t278991, uint32_t(1)); }); });
}
// beat 173247
Value w20495(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114878 = c[0]; 
Value cls_114879 = ({ const Value t279035[] = {s2_114878}; call(G.classFor_5881, undefined, t279035, uint32_t(1)); }); Value l_114880 = ({ const Value t279038 = ({ const Value t279036 = global(NM(50), SITE(186608)); ({ const Value t279037[] = {G.RIVALS_5769}; invoke(t279036, NM(112), SITE(186609), t279037, uint32_t(1)); }); }); ({ const Value t279039[] = {Value(function(w20496, "", 1, {cls_114879}, 2))}; invoke(t279038, NM(70), SITE(186610), t279039, uint32_t(1)); }); }); Value id_114881 = ({ const Value t279040[] = {s2_114878, l_114880}; call(G.pick4_5710, undefined, t279040, uint32_t(2)); });
return made(SHAPE(2820), {TX(3500), id_114881, Value(2.0), glue({TX(3815), get(element(G.RIVALS_5769, id_114881), NM(126), SITE(186611)), TX(15944)})});
}
// b 173315
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value r4_114906 = c[0]; 
return listed({add(TX(15960), ({ const Value t279079[] = {r4_114906}; call(G.him_5776, undefined, t279079, uint32_t(1)); })), TX(15961)});
}
// ok 173325
Value w20543(const Call& c) { (void)c;     Value s2_114918 = c[0]; 
return ({ const Value t279101 = get(s2_114918, NM(1508), SITE(186664)); ({ const Value t279102[] = {Value(function(w20544, "", 1, {s2_114918}, 2))}; invoke(t279101, NM(73), SITE(186665), t279102, uint32_t(1)); }); });
}
// function 173326
Value w20549(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_114922 = c.fn->held_()[0];  Value c2_114923 = c[0]; 
return ({ const Value t279114 = ({ const Value t279113[] = {s2_114922, c2_114923}; call(G.fit2_5884, undefined, t279113, uint32_t(2)); }); !truthy(t279114) ? t279114 : Value(!truthy(get(c2_114923, NM(2137), SITE(186671)))); });
}
// title 173331
Value w20573(const Call& c) { (void)c;      
return TX(15993);
}
// ok 173335
Value w20579(const Call& c) { (void)c;      
return Value(true);
}
// jobShow 173378
Value w20583(const Call& c) { (void)c;     Value s2_114948 = c[0]; 
return ({ const Value t279158 = get(s2_114948, NM(233), SITE(186716)); truthy(t279158) ? t279158 : null; });
}
// function 174271
Value w20698(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115261 = c.fn->held_()[0];  const Value t280399 = listOf(c[0]); Value k_115262 = element(t280399, 0.0); Value v_115263 = element(t280399, 1.0); 
return (equal(k_115262, TX(3914)) ? glue({TX(16227), get(f5843(s2_115261), NM(2267), SITE(187657)), TX(2817), ({ const Value t280400[] = {({ const Value t280401[] = {s2_115261}; call(G.shiftPay_5818, undefined, t280401, uint32_t(1)); })}; call(G.money_5705, undefined, t280400, uint32_t(1)); })}) : glue({({ const Value t280402[] = {k_115262}; call(G.cap3_5779, undefined, t280402, uint32_t(1)); }), TX(67), ({ const Value t280403[] = {v_115263}; call(G.plus_5784, undefined, t280403, uint32_t(1)); })}));
}
// roadSky 174309
Value w20705(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115271 = c[0]; Value id_115272 = c[1]; 
double n3_115273 = ({ double t280415 = G.EVENINGS_5700; (t280415 - num(get(s2_115271, NM(2172), SITE(187675)))); }); Value day17_115274 = ({ const Value t280416[] = {get(s2_115271, NM(2120), SITE(187676)), Value(Jmax(0.0, n3_115273))}; call(G.yearDay_5647, undefined, t280416, uint32_t(2)); });
return made(SHAPE(2832), {TX(16228), ({ const Value t280417[] = {Value((16.8 + (3.2 * num(f20706(1.0, s2_115271, day17_115274, id_115272)))))}; call(G.r2_5702, undefined, t280417, uint32_t(1)); }), day17_115274, ({ const Value t280418[] = {s2_115271}; call(G.landSeed_5912, undefined, t280418, uint32_t(1)); }), Value(std::floor((num(f20706(2.0, s2_115271, day17_115274, id_115272)) * 1000000.0)))});
}
// renamed 175273
Value w20740(const Call& c) { Globals& G = *now_; (void)c;     Value v_115352 = c[0]; 
return (equal(Value(kindOf(v_115352)), TX(523)) ? ({ const Value t280574 = G.WAS_5946; ({ const Value t280575[] = {Value(function(w20741, "", 2, {}, 2)), v_115352}; invoke(t280574, NM(132), SITE(187803), t280575, uint32_t(2)); }); }) : (truthy(({ const Value t280585 = global(NM(122), SITE(187810)); ({ const Value t280586[] = {v_115352}; invoke(t280585, NM(785), SITE(187811), t280586, uint32_t(1)); }); })) ? ({ const Value t280576 = v_115352; ({ const Value t280577[] = {G.renamed_5947}; invoke(t280576, NM(16), SITE(187804), t280577, uint32_t(1)); }); }) : (truthy(({ const Value t280584 = v_115352; !truthy(t280584) ? t280584 : Value(equal(Value(kindOf(v_115352)), TX(193))); })) ? ({ const Value t280578 = global(NM(50), SITE(187805)); ({ const Value t280579[] = {({ const Value t280582 = ({ const Value t280580 = global(NM(50), SITE(187806)); ({ const Value t280581[] = {v_115352}; invoke(t280580, NM(71), SITE(187807), t280581, uint32_t(1)); }); }); ({ const Value t280583[] = {Value(function(w20742, "", 1, {}, 2))}; invoke(t280582, NM(16), SITE(187808), t280583, uint32_t(1)); }); })}; invoke(t280578, NM(1380), SITE(187809), t280579, uint32_t(1)); }); }) : v_115352)));
}
// dayOf3 175325
Value w20747(const Call& c) { (void)c;     Value s2_115365 = c[0]; 
return (truthy(get(s2_115365, NM(2239), SITE(187842))) ? (equal(get(get(s2_115365, NM(2239), SITE(187840)), NM(83), SITE(187841)), TX(3296)) ? get(get(s2_115365, NM(2239), SITE(187830)), NM(576), SITE(187831)) : (truthy(({ const Value t280608 = ({ const Value t280606 = listed({TX(3552), TX(3553)}); ({ const Value t280607[] = {get(get(s2_115365, NM(2239), SITE(187835)), NM(83), SITE(187836))}; invoke(t280606, NM(443), SITE(187837), t280607, uint32_t(1)); }); }); truthy(t280608) ? t280608 : Value(equal(get(get(s2_115365, NM(2239), SITE(187838)), NM(1902), SITE(187839)), TX(637))); })) ? TX(3235) : (equal(({ Value t280604; t280604 = ({ const Value t280605 = get(get(s2_115365, NM(2239), SITE(187832)), NM(602), SITE(187833)); if (t280605.none()) goto L280603; get(t280605, NM(489), SITE(187834)); }); L280603: t280604; }), TX(3556)) ? TX(3292) : TX(3234)))) : TX(2));
}
// function 175523
Value w20835(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115557 = c[0]; 
return ({ const Value t281671[] = {get(element(G.GEAR_5821, k2_115557), NM(91), SITE(188904)), listed({TX(2784), k2_115557}), made(SHAPE(2851), {get(element(G.GEAR_5821, k2_115557), NM(743), SITE(188905)), ({ const Value t281672 = get(element(G.GEAR_5821, k2_115557), NM(2172), SITE(188906)); truthy(t281672) ? t281672 : Value(0.0); }), glue({TX(16345), get(element(G.GEAR_5821, k2_115557), NM(2291), SITE(188907)), TX(2883)})})}; call(G.ch_5962, undefined, t281671, uint32_t(3)); });
}
// function 175584
Value w20874(const Call& c) { (void)c;   const Value c2_115612 = c.fn->held_()[0]; const Value now4_115613 = c.fn->held_()[1]; const Value s2_115610 = c.fn->held_()[2];  const Value t281804 = listOf(c[0]); Value k_115619 = element(t281804, 0.0); Value p_115620 = element(t281804, 1.0); 
return ({ Value t281805 = add(TX(4766), k_115619); f20872(t281805, get(p_115620, NM(126), SITE(189072)), c2_115612, now4_115613, s2_115610); });
}
// h2 175672
Value w20932(const Call& c) { (void)c;     Value s2_115713 = c[0]; 
return ({ const Value t282090 = Value(toStr(({ const Value t282089 = s2_115713; !t282089.none() ? t282089 : TX(2); }))); ({ const Value t282091[] = {regex(TX(14131), "g"), Value(function(w20933, "", 1, {}, 2))}; invoke(t282090, NM(1654), SITE(189371), t282091, uint32_t(2)); }); });
}
// ALWAYS 177295
Value w21129(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_6114;
}
// function 177998
Value w21216(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116399 = c.fn->held_()[0]; const Value u_116400 = c.fn->held_()[1];  Value q2_116401 = c[0]; Value i_116402 = c[1]; 
return Value(double(i32(num(({ const Value t283969[] = {q2_116401, element(b_116399, i_116402), u_116400}; call(G.mix21_6050, undefined, t283969, uint32_t(3)); }))) | i32(0.0)));
}
// function 178069
Value w21222(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116418 = c.fn->held_()[0];  Value p_116419 = c[0]; 
Value d_116420 = ({ const Value t284010[] = {Value(({ double t284012 = num(({ const Value t284011 = get(get(c2_116418, NM(103), SITE(191301)), NM(2444), SITE(191302)); truthy(t284011) ? t284011 : construct(global(NM(768), SITE(191303)), nullptr, uint32_t(0)); })); (t284012 + (truthy(get(get(c2_116418, NM(103), SITE(191304)), NM(595), SITE(191305))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(768), SITE(191306)), t284010, uint32_t(1)); }); double a2_116421 = (std::sin((num(get(c2_116418, NM(174), SITE(191307))) * M_PI)) * 0.16); Value m3_116422 = ({ Value t284015 = ({ const Value t284013 = d_116420; invoke(t284013, NM(1382), SITE(191308), nullptr, uint32_t(0)); }); add(t284015, Value((num(({ const Value t284014 = d_116420; invoke(t284014, NM(4160), SITE(191309), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t284016 = p_116419; ({ const Value t284017[] = {Value(0.21), Value(0.36), Value(function(w21224, "", 1, {}, 2)), Value(a2_116421)}; invoke(t284016, NM(664), SITE(191310), t284017, uint32_t(4)); }); });
{ double n3_116428 = 0.0;
for (; (n3_116428 < 12.0); (n3_116428 = (n3_116428 + 1.0))) {
(void)({ const Value t284019 = p_116419; ({ const Value t284020[] = {listed({listed({Value((0.21 + (std::sin((({ double t284021 = n3_116428; (t284021 * num(G.TAU73_6048)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t284022 = n3_116428; (t284022 * num(G.TAU73_6048)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t284023 = n3_116428; (t284023 * num(G.TAU73_6048)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t284024 = n3_116428; (t284024 * num(G.TAU73_6048)); }) / 12.0)) * 0.146)))})}), G.INK11_6052, Value((truthy(Jmod(n3_116428, 3.0)) ? 0.006 : 0.012))}; invoke(t284019, NM(117), SITE(191311), t284020, uint32_t(3)); }); });
} }
(void)f21223((({ double t284026 = Jmod(num(({ const Value t284025 = d_116420; invoke(t284025, NM(1381), SITE(191312), nullptr, uint32_t(0)); })), 12.0); (t284026 + (num(m3_116422) / 60.0)); }) / 12.0), 0.085, 0.014, p_116419);
(void)f21223((num(m3_116422) / 60.0), 0.13, 0.009, p_116419);
(void)({ const Value t284027 = p_116419; ({ const Value t284028[] = {Value(0.21), Value(0.51), Value(0.01), G.INK11_6052, Value(0.0)}; invoke(t284027, NM(171), SITE(191313), t284028, uint32_t(5)); }); });
(void)({ const Value t284029 = p_116419; ({ const Value t284030[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(4306), TX(4307), Value(0.004)}; invoke(t284029, NM(61), SITE(191314), t284030, uint32_t(7)); }); });
(void)({ const Value t284031 = p_116419; ({ const Value t284032[] = {(truthy(get(get(c2_116418, NM(103), SITE(191315)), NM(595), SITE(191316))) ? TX(16896) : TX(16897)), Value(0.21), Value((-0.057)), Value(0.028), TX(4308)}; invoke(t284031, NM(174), SITE(191317), t284032, uint32_t(5)); }); });
return undefined;
}
// function 178159
Value w21250(const Call& c) { (void)c;   const double u_116476 = num(c.fn->held_()[0]);  Value p_116478 = c[0]; 
double L5_116479 = (0.25 + (0.75 * u_116476));
(void)({ const Value t284160 = p_116478; ({ const Value t284161[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116479))})}), TX(16909), Value(0.003)}; invoke(t284160, NM(117), SITE(191454), t284161, uint32_t(3)); }); });
(void)({ const Value t284162 = p_116478; ({ const Value t284163[] = {Value(0.0), Value((-L5_116479)), Value(0.012), TX(16910), Value(0.0)}; invoke(t284162, NM(171), SITE(191455), t284163, uint32_t(5)); }); });
for (Walk t284164(listed({Value((-1.0)), Value(1.0)})); t284164.next();) { Value d_116480 = t284164.now();
{ double n3_116481 = 0.0;
for (; (n3_116481 < 3.0); (n3_116481 = (n3_116481 + 1.0))) {
(void)({ const Value t284166 = p_116478; ({ const Value t284167[] = {listed({listed({Value(0.0), Value((-L5_116479))}), listed({Value((num(d_116480) * 0.02)), Value((((-L5_116479) + 0.012) - (n3_116481 * 0.01)))}), listed({Value((num(d_116480) * 0.028)), Value((((-L5_116479) - 0.008) - (n3_116481 * 0.01)))})}), TX(16910), Value(0.003)}; invoke(t284166, NM(117), SITE(191456), t284167, uint32_t(3)); }); });
} }
}
return undefined;
}
// at 178399
Value w21287(const Call& c) { (void)c;   const Value w_116598 = c.fn->held_()[0];  Value t_116599 = c[0]; 
return made(SHAPE(2935), {({ const Value t284400 = w_116598; ({ const Value t284401[] = {t_116599}; invoke(t284400, NM(81), SITE(191629), t284401, uint32_t(1)); }); })});
}
// rng5 179084
Value w21412(const Call& c) { (void)c;     Box* s2_116800 = box(c[0]); 
return Value(function(w21413, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116800), 0)}, 2));
}
// function 179198
Value w21428(const Call& c) { (void)c;   const Value p_116825 = c.fn->held_()[0];  const Value t285084 = listOf(c[0]); Value c2_116833 = element(t285084, 0.0); Value a2_116834 = element(t285084, 1.0); Value b_116835 = element(t285084, 2.0); Value q2_116836 = element(t285084, 3.0); 
return ({ const Value t285085 = p_116825; ({ const Value t285086[] = {q2_116836, a2_116834, b_116835, Value(0.075), c2_116833}; invoke(t285085, NM(174), SITE(192171), t285086, uint32_t(5)); }); });
}
// function 179718
Value w21466(const Call& c) { (void)c;     Value c2_116943 = c[0]; 
return ({ const Value t285428 = c2_116943; ({ const Value t285429[] = {TX(4490), Value(function(w21467, "", 1, {c2_116943}, 2))}; invoke(t285428, NM(2431), SITE(192367), t285429, uint32_t(2)); }); });
}
// function 179718
Value w21467(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116943 = c.fn->held_()[0];  Value p_116944 = c[0]; 
return ({ const Value t285430[] = {p_116944, get(c2_116943, NM(174), SITE(192368)), get(c2_116943, NM(103), SITE(192369))}; call(G.machine_6156, undefined, t285430, uint32_t(3)); });
}
// function 180035
Value w21540(const Call& c) { (void)c;     Value c2_117118 = c[0]; 
return Value((less(get(c2_117118, NM(488), SITE(192778)), Value(1.0), 3) && less(get(c2_117118, NM(488), SITE(192779)), Value(4.0), 0)));
}
// function 180461
Value w21603(const Call& c) { (void)c;     Value p2_117286 = c[0]; 
(void)({ const Value t286454 = p2_117286; ({ const Value t286455[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t286454, NM(524), SITE(193076), t286455, uint32_t(5)); }); });
(void)({ const Value t286456 = p2_117286; ({ const Value t286457[] = {Value(0.0), Value(0.0), Value(0.15), TX(4408), Value(0.0)}; invoke(t286456, NM(171), SITE(193077), t286457, uint32_t(5)); }); });
return undefined;
}
// play 180595
Value w21639(const Call& c) { (void)c;   const Value d_117389 = c.fn->held_()[0];  Value c2_117391 = c[0]; 
return f6388(c2_117391, d_117389);
}
// function 182158
Value w21744(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117654 = c[0]; 
const Value t287140 = c2_117654; needObject(t287140); Value P15_117655 = get(t287140, NM(876), SITE(193498)); Value x02_117656 = add(get(P15_117655, NM(61), SITE(193499)), Value(0.72)); Value x12_117657 = add(get(P15_117655, NM(61), SITE(193500)), Value(1.12)); Value w_117658 = ({ const Value t287141[] = {TX(3157), get(P15_117655, NM(715), SITE(193501))}; construct(G.Way2_6032, t287141, uint32_t(2)); });
(void)({ const Value t287152 = ({ const Value t287150 = ({ const Value t287148 = ({ const Value t287146 = ({ const Value t287144 = ({ const Value t287142 = w_117658; ({ const Value t287143[] = {TX(500), Value(3.0)}; invoke(t287142, NM(1131), SITE(193502), t287143, uint32_t(2)); }); }); ({ const Value t287145[] = {add(get(P15_117655, NM(61), SITE(193503)), Value(0.1))}; invoke(t287144, NM(1127), SITE(193504), t287145, uint32_t(1)); }); }); ({ const Value t287147[] = {Value(1.0)}; invoke(t287146, NM(169), SITE(193505), t287147, uint32_t(1)); }); }); ({ const Value t287149[] = {TX(1209), Value(2.6)}; invoke(t287148, NM(1131), SITE(193506), t287149, uint32_t(2)); }); }); ({ const Value t287151[] = {get(P15_117655, NM(715), SITE(193507))}; invoke(t287150, NM(1127), SITE(193508), t287151, uint32_t(1)); }); }); invoke(t287152, NM(101), SITE(193509), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {add(get(w_117658, NM(174), SITE(193510)), Value(0.5)), listed({listed({Value(4.2), TX(3157), TX(966)})}), listed({listed({Value(5.2), TX(1599), Value(0.0), Value(0.85)})}), Value(function(w21745, "at", 1, {w_117658, x02_117656, x12_117657}, 0))});
}
// function 182304
Value w21788(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117782 = c.fn->held_()[0];  Value p2_117787 = c[0]; 
return ({ const Value t287477[] = {p2_117787, made(SHAPE(2922), {t_117782, Value((less(t_117782, Value(5.0), 0) ? (-1.0) : 1.0))})}; call(G.robot_2459, undefined, t287477, uint32_t(2)); });
}
// at 182325
Value w21795(const Call& c) { (void)c;   const Value h4_117804 = c.fn->held_()[0]; const Value k_117803 = c.fn->held_()[1];  Value t_117807 = c[0]; 
return made(SHAPE(2941), {({ const Value t287531 = h4_117804; ({ const Value t287532[] = {t_117807}; invoke(t287531, NM(81), SITE(193817), t287532, uint32_t(1)); }); }), listed({({ const Value t287533 = k_117803; ({ const Value t287534[] = {t_117807}; invoke(t287533, NM(81), SITE(193818), t287534, uint32_t(1)); }); })})});
}
// function 182447
Value w21838(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183275
Value w21933(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t288711 = listOf(c[0]); Value t_118172 = element(t288711, 0.0); Value w_118173 = element(t288711, 1.0); Value when2_118174 = element(t288711, 2.0); 
return listed({t_118172, w_118173, (truthy(element(G.BY_6270, when2_118174)) ? when2_118174 : ({ Value t288714 = ({ const Value t288713 = get(self, NM(2840), SITE(194911)); Value t288712 = get(t288713, NM(2237), SITE(194909)); if (!truthy(t288712)) { t288712 = Value(object()); set(t288713, NM(2237), t288712, SITE(194910)); } t288712; }); f6643(t288714, w_118173, when2_118174, get(get(self, NM(296), SITE(194912)), NM(126), SITE(194913)), undefined); }))});
}
// function 183466
Value w21970(const Call& c) { (void)c;     Value a2_118248 = c[0]; Value b_118249 = c[1]; 
return Value(({ double t289092 = ({ Value t289091 = ({ Value t289090 = get(a2_118248, NM(7), SITE(195290)); add(t289090, Value((num(get(a2_118248, NM(4), SITE(195291))) / 2.0))); }); (num(t289091) - num(get(b_118249, NM(7), SITE(195292)))); }); (t289092 - (num(get(b_118249, NM(4), SITE(195293))) / 2.0)); }));
}
// layer 183569
Value f21986(Value n3_118330, Value a2_118309, Value live3_118319, Value run9_118298, bool marta_118308, Value c2_118320) { 
if (!truthy(get(a2_118309, NM(2201), SITE(195725)))) {
{
for (Keys t289539(live3_118319); t289539.next();) { Value id_118331 = t289539.now();
if ((equal(element(element(live3_118319, id_118331), 0.0), n3_118330) && !truthy(({ const Value t289541 = ({ const Value t289540 = run9_118298; !truthy(t289540) ? t289540 : Value(marta_118308); }); !truthy(t289541) ? t289541 : Value(equal(id_118331, TX(17302))); })))) {
(void)({ const Value t289542 = element(live3_118319, id_118331); const Value t289543 = element(t289542, Value(1.0)); ({ const Value t289544[] = {c2_118320}; call(t289543, t289542, t289544, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// back 184128
Value w22095(const Call& c) { Globals& G = *now_; (void)c;     Value p_118626 = c[0]; Value P15_118627 = c[1]; 
double x_118628 = (num(get(P15_118627, NM(595), SITE(196416))) - 0.95);
(void)({ const Value t290240[] = {p_118626, Value(x_118628), Value(0.02), Value(0.5), Value(0.42), TX(17348)}; call(G.carton_6342, undefined, t290240, uint32_t(6)); });
(void)({ const Value t290241[] = {p_118626, Value((x_118628 + 0.52)), Value(0.02), Value(0.5), Value(0.42), TX(17349)}; call(G.carton_6342, undefined, t290241, uint32_t(6)); });
(void)({ const Value t290242[] = {p_118626, Value((x_118628 + 0.1)), Value(0.44), Value(0.46), Value(0.34), TX(17350)}; call(G.carton_6342, undefined, t290242, uint32_t(6)); });
(void)({ const Value t290243 = p_118626; ({ const Value t290244[] = {Value((x_118628 + 0.16)), Value(0.78), Value(function(w22096, "", 1, {}, 2))}; invoke(t290243, NM(664), SITE(196417), t290244, uint32_t(3)); }); });
return undefined;
}
// hen 184762
Value w22195(const Call& c) { Globals& G = *now_; (void)c;     Value p_118854 = c[0]; Value a2_118855 = c[1]; Value b_118856 = c[2]; Value o_118857 = c[3]; 
return ({ const Value t290808[] = {p_118854, a2_118855, b_118856, Value(function(w22196, "", 2, {o_118857}, 2))}; call(G.px2_6398, undefined, t290808, uint32_t(4)); });
}
// live 185404
Value w22279(const Call& c) { Globals& G = *now_; (void)c;     Value p_119274 = c[0]; Value c2_119275 = c[1]; 
if (({ Value t291795 = get(c2_119275, NM(174), SITE(197378)); less(t291795, Value(G.COME_6430), 2); })) {
return undefined;
}
Value w_119276 = ({ const Value t291796 = G.bank6_6437; ({ const Value t291797[] = {c2_119275}; invoke(t291796, NM(474), SITE(197379), t291797, uint32_t(1)); }); }); double at19_119277 = ({ Value t291798 = get(w_119276, NM(477), SITE(197380)); (num(t291798) - num(get(G.TRUCK2_6435, NM(270), SITE(197381)))); }); double a2_119278 = std::asin(num(({ const Value t291799[] = {Value(({ Value t291800 = get(w_119276, NM(145), SITE(197382)); (num(t291800) / num(get(w_119276, NM(435), SITE(197383)))); }))}; call(G.clamp57_6388, undefined, t291799, uint32_t(1)); }))); double rear2_119279 = ({ double t291802 = ({ Value t291801 = (truthy(get(w_119276, NM(735), SITE(197386))) ? get(w_119276, NM(499), SITE(197384)) : get(w_119276, NM(477), SITE(197385))); (num(t291801) - num(get(G.TRUCK2_6435, NM(270), SITE(197387)))); }); (t291802 - (num(get(w_119276, NM(435), SITE(197388))) * std::cos(a2_119278))); }); Value r4_119280 = get(element(get(get(w_119276, NM(1502), SITE(197389)), NM(236), SITE(197390)), 0.0), NM(61), SITE(197391)); double y_119281 = (-0.42);
(void)({ const Value t291803 = p_119274; ({ const Value t291804[] = {Value(0.0), Value(y_119281), Value(function(w22280, "", 1, {w_119276, Value(rear2_119279), r4_119280, Value(a2_119278), c2_119275}, 2))}; invoke(t291803, NM(664), SITE(197392), t291804, uint32_t(3)); }); });
return undefined;
}
// function 187041
Value w22491(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120117 = c.fn->held_()[0];  Value p_120123 = c[0]; 
return ({ const Value t294121 = get(G.PLACES8_6438, NM(3215), SITE(199285)); ({ const Value t294122[] = {p_120123, b_120117}; invoke(t294121, NM(481), SITE(199286), t294122, uint32_t(2)); }); });
}
// back 187778
Value w22596(const Call& c) { Globals& G = *now_; (void)c;     Value p_120567 = c[0]; Value w_120568 = c[1]; Value h4_120569 = c[2]; 
return ({ const Value t295114[] = {p_120567, w_120568, h4_120569, made(SHAPE(3095), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6542, undefined, t295114, uint32_t(4)); });
}
// function 188220
Value w22673(const Call& c) { (void)c;     Value p2_120763 = c[0]; 
(void)({ const Value t295670 = p2_120763; ({ const Value t295671[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t295670, NM(239), SITE(199978), t295671, uint32_t(3)); }); });
(void)({ const Value t295672 = p2_120763; ({ const Value t295673[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5928), Value(0.035)}; invoke(t295672, NM(117), SITE(199979), t295673, uint32_t(3)); }); });
for (Walk t295674(listed({Value((-0.3)), Value(0.3)})); t295674.next();) { Value d_120764 = t295674.now();
(void)({ const Value t295675 = p2_120763; ({ const Value t295676[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_120764, Value(0.0)})}), TX(5928), Value(0.03)}; invoke(t295675, NM(117), SITE(199980), t295676, uint32_t(3)); }); });
}
(void)({ const Value t295677 = p2_120763; ({ const Value t295678[] = {Value(0.02), Value(2.02), Value(function(w22674, "", 1, {}, 2)), Value((-0.3))}; invoke(t295677, NM(664), SITE(199981), t295678, uint32_t(4)); }); });
return undefined;
}
// chalk 189249
Value w22812(const Call& c) { Globals& G = *now_; (void)c;     Value p_121243 = c[0]; Value a2_121244 = c[1]; Value t_121245 = c[2]; Value t296808 = c[3]; if (t296808.undef()) t296808 = TX(18168); Value s2_121246 = t296808; 
double x02_121247 = (num(a2_121244) - (num(({ Value t296809 = get(element(G.ART2_708, 59.0), NM(394), SITE(200558)); add(t296809, get(element(G.ART2_708, 59.0), NM(166), SITE(200559))); })) / 2.0));
(void)({ const Value t296810 = p_121243; ({ const Value t296811[] = {Value((x02_121247 + 0.45)), Value(0.97), Value(function(w22813, "", 1, {s2_121246}, 2)), Value((-0.02))}; invoke(t296810, NM(664), SITE(200560), t296811, uint32_t(4)); }); });
return undefined;
}
// over 189335
Value w22822(const Call& c) { (void)c;     Value p_121271 = c[0]; 
(void)({ const Value t296909 = p_121271; ({ const Value t296910[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4784), Value(0.02)}; invoke(t296909, NM(117), SITE(200612), t296910, uint32_t(3)); }); });
(void)({ const Value t296911 = p_121271; ({ const Value t296912[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17821)}; invoke(t296911, NM(124), SITE(200613), t296912, uint32_t(2)); }); });
(void)({ const Value t296913 = p_121271; ({ const Value t296914[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t296913, NM(524), SITE(200614), t296914, uint32_t(5)); }); });
return undefined;
}
// chalkout 189547
Value w22863(const Call& c) { (void)c;      
return made(SHAPE(3123), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18245), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22864, "back", 3, {}, 2)), Value(function(w22865, "live", 3, {}, 2))});
}
// live 190096
Value w22956(const Call& c) { Globals& G = *now_; (void)c;     Value p_121582 = c[0]; Value t_121583 = c[1]; Value q2_121584 = c[2]; 
if (truthy(get(q2_121584, NM(1062), SITE(201054)))) {
(void)({ const Value t297969[] = {p_121582, get(q2_121584, NM(1062), SITE(201055)), Value(5.2), Value(1.0), made(SHAPE(986), {Value(1.0)})}; call(G.auto_6530, undefined, t297969, uint32_t(5)); });
}
(void)({ const Value t297970 = q2_121584; ({ const Value t297971[] = {p_121582, t_121583, TX(3880), Value(2.4), made(SHAPE(635), {TX(1396)})}; invoke(t297970, NM(2189), SITE(201056), t297971, uint32_t(5)); }); });
double y_121585 = (2.1 + (0.1 * num(({ const Value t297972[] = {Value((num(t_121583) * 0.5))}; call(G.sin12_6574, undefined, t297972, uint32_t(1)); }))));
(void)({ const Value t297973 = p_121582; ({ const Value t297974[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_121585 + 0.2))})}), TX(4784), Value(0.015)}; invoke(t297973, NM(117), SITE(201057), t297974, uint32_t(3)); }); });
(void)({ const Value t297975 = p_121582; ({ const Value t297976[] = {Value(4.78), Value(y_121585), Value(0.24), Value(0.2), TX(4380)}; invoke(t297975, NM(61), SITE(201058), t297976, uint32_t(5)); }); });
return undefined;
}
// function 190239
Value w22973(const Call& c) { Globals& G = *now_; (void)c;   const Value w_121626 = c.fn->held_()[0]; const Value k_121630 = c.fn->held_()[1]; const Value o_121628 = c.fn->held_()[2];  Value p2_121631 = c[0]; 
(void)({ Arr* t298086 = array(4); t298086->push(p2_121631); t298086->push(Value((num(w_121626) / num(k_121630)))); t298086->push(Value(0.12)); spread(t298086, ({ const Value t298087 = get(o_121628, NM(2515), SITE(201118)); truthy(t298087) ? t298087 : Value(array()); })); const Value t298086r = call(G.hills4_6580, undefined, t298086->a, uint32_t(t298086->n)); keep(t298086); t298086r; });
(void)({ const Value t298088[] = {p2_121631, Value((num(w_121626) / num(k_121630))), Value(0.08), get(o_121628, NM(552), SITE(201119))}; call(G.trees2_6581, undefined, t298088, uint32_t(4)); });
return undefined;
}
// boards11 190258
Value w22976(const Call& c) { Globals& G = *now_; (void)c;     Value p_121643 = c[0]; Value w_121644 = c[1]; Value h4_121645 = c[2]; Value t298102 = c[3]; if (t298102.undef()) t298102 = TX(17852); Value c2_121646 = t298102; 
(void)({ const Value t298103 = p_121643; ({ const Value t298104[] = {Value((-0.1)), Value((-0.2)), add(w_121644, Value(0.2)), add(h4_121645, Value(0.4)), c2_121646, Value(0.0)}; invoke(t298103, NM(61), SITE(201124), t298104, uint32_t(6)); }); });
{ double i_121647 = 0.0;
for (; (i_121647 < 6.0); (i_121647 = (i_121647 + 1.0))) {
{
(void)({ const Value t298106 = p_121643; ({ const Value t298107[] = {listed({listed({Value((-0.1)), Value((((num(h4_121645) * i_121647) / 5.0) - 0.02))}), listed({add(w_121644, Value(0.1)), Value((((num(h4_121645) * i_121647) / 5.0) - 0.02))})}), TX(18390), Value(0.003)}; invoke(t298106, NM(117), SITE(201125), t298107, uint32_t(3)); }); });
{ double n3_121648 = 0.0;
for (; (n3_121648 < 7.0); (n3_121648 = (n3_121648 + 1.0))) {
(void)({ const Value t298109 = p_121643; ({ const Value t298110[] = {listed({listed({Value((num(({ const Value t298111[] = {Value(i_121647), Value(n3_121648)}; call(G.hash_268, undefined, t298111, uint32_t(2)); })) * num(w_121644))), Value(({ double t298114 = (((num(h4_121645) * i_121647) / 5.0) + 0.02); (t298114 + ({ double t298113 = (0.1 * num(h4_121645)); (t298113 * num(({ const Value t298112[] = {Value(n3_121648), Value(i_121647)}; call(G.hash_268, undefined, t298112, uint32_t(2)); }))); })); }))}), listed({Value(((num(({ const Value t298115[] = {Value(i_121647), Value(n3_121648)}; call(G.hash_268, undefined, t298115, uint32_t(2)); })) * num(w_121644)) + 0.12)), Value(({ double t298118 = (((num(h4_121645) * i_121647) / 5.0) + 0.02); (t298118 + ({ double t298117 = (0.1 * num(h4_121645)); (t298117 * num(({ const Value t298116[] = {Value(n3_121648), Value(i_121647)}; call(G.hash_268, undefined, t298116, uint32_t(2)); }))); })); }))})}), TX(18391), Value(0.0016)}; invoke(t298109, NM(117), SITE(201126), t298110, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 190655
Value w23068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121943 = c[0]; 
(void)({ const Value t298807 = p2_121943; ({ const Value t298808[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t298809 = p2_121943; ({ const Value t298810[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(18219)}), listed({Value(0.5), TX(18220)}), listed({Value(1.0), TX(18221)})}; invoke(t298809, NM(127), SITE(201453), t298810, uint32_t(7)); }); }), G.INK22_6571, Value(0.002), Value(0.003)}; invoke(t298807, NM(61), SITE(201454), t298808, uint32_t(8)); }); });
{ double i_121944 = 0.0;
for (; (i_121944 < 110.0); (i_121944 = (i_121944 + 1.0))) {
(void)({ const Value t298812 = p2_121943; ({ const Value t298813[] = {listed({listed({Value((i_121944 * 0.01)), Value(0.06)}), listed({Value((i_121944 * 0.01)), Value((truthy(Jmod(i_121944, 10.0)) ? 0.052 : 0.04))})}), TX(5696), Value(0.0012)}; invoke(t298812, NM(117), SITE(201455), t298813, uint32_t(3)); }); });
} }
{ double i_121945 = 0.0;
for (; (i_121945 < 44.0); (i_121945 = (i_121945 + 1.0))) {
(void)({ const Value t298815 = p2_121943; ({ const Value t298816[] = {listed({listed({Value((i_121945 * 0.0254)), Value(0.0)}), listed({Value((i_121945 * 0.0254)), Value((truthy(Jmod(i_121945, 12.0)) ? 0.009 : 0.02))})}), TX(4131), Value(0.0014)}; invoke(t298815, NM(117), SITE(201456), t298816, uint32_t(3)); }); });
} }
(void)({ const Value t298817 = p2_121943; ({ const Value t298818[] = {TX(18218), Value(0.5), Value(0.026), Value(0.028), TX(5696)}; invoke(t298817, NM(174), SITE(201457), t298818, uint32_t(5)); }); });
(void)({ const Value t298819 = p2_121943; ({ const Value t298820[] = {TX(249), Value(0.57), Value(0.028), Value(0.02), TX(5696), TX(11), Value(500.0)}; invoke(t298819, NM(174), SITE(201458), t298820, uint32_t(7)); }); });
(void)({ const Value t298821 = p2_121943; ({ const Value t298822[] = {TX(18515), Value(0.47), Value(0.006), Value(0.015), TX(4131)}; invoke(t298821, NM(174), SITE(201459), t298822, uint32_t(5)); }); });
(void)({ const Value t298823 = p2_121943; ({ const Value t298824[] = {TX(2994), Value(0.53), Value(0.006), Value(0.013), TX(4131), TX(11), Value(500.0)}; invoke(t298823, NM(174), SITE(201460), t298824, uint32_t(7)); }); });
return undefined;
}
// function 190674
Value w23071(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121950 = c[0]; 
return ({ const Value t298831[] = {p2_121950, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(424), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_6591, undefined, t298831, uint32_t(5)); });
}
// over 190777
Value w23096(const Call& c) { (void)c;     Value p_122024 = c[0]; Value t_122025 = c[1]; Value q3_122026 = c[2]; 
(void)({ const Value t298999 = p_122024; ({ const Value t299000[] = {Value(0.96), Value((num(get(q3_122026, NM(542), SITE(201545))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t298999, NM(524), SITE(201546), t299000, uint32_t(5)); }); });
return undefined;
}
// function 191018
Value w23143(const Call& c) { Globals& G = *now_; (void)c;     Value p_122171 = c[0]; Value w_122172 = c[1]; Value h4_122173 = c[2]; 
(void)({ const Value t299351[] = {p_122171, w_122172, h4_122173, made(SHAPE(3205), {Value(0.42), listed({TX(18357), TX(18358)}), listed({TX(18359), TX(18360)}), TX(18361), TX(18362), TX(18363)})}; call(G.FAR15_6623, undefined, t299351, uint32_t(4)); });
(void)({ const Value t299352 = p_122171; ({ const Value t299353[] = {Value(1.42), Value(((num(h4_122173) * 0.42) - 0.02)), Value(function(w23144, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t299352, NM(664), SITE(201708), t299353, uint32_t(5)); }); });
for (Walk t299354(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t299354.next();) { const Value t299355 = listOf(t299354.now()); Value a2_122175 = element(t299355, 0.0); Value b_122176 = element(t299355, 1.0);
(void)({ const Value t299356 = p_122171; ({ const Value t299357[] = {a2_122175, Value((num(h4_122173) * num(b_122176))), Value(0.03), TX(18111), Value(0.0)}; invoke(t299356, NM(171), SITE(201709), t299357, uint32_t(5)); }); });
}
return undefined;
}
// constructor 191090
Value w23160(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_122224 = c[0]; Value name_122225 = c[1]; Value t299459 = c[2]; if (t299459.undef()) t299459 = Value(0.62); Value high4_122226 = t299459; 
(void)({ const Value t299460[] = {app_122224, name_122225, Value(array())}; superCall(self, c.fn, t299460, uint32_t(3), fresh); });
(void)({ const Value t299461 = high4_122226; set(self, NM(227), t299461, SITE(201759)); t299461; });
(void)({ const Value t299462 = made(SHAPE(3210), {Value(0.0), Value(array())}); set(self, NM(876), t299462, SITE(201760)); t299462; });
(void)({ const double t299463 = 0.0; set(self, NM(174), Value(t299463), SITE(201761)); t299463; });
return self;
}
// wood4 191664
Value w23261(const Call& c) { Globals& G = *now_; (void)c;     Value p_122518 = c[0]; Value a2_122519 = c[1]; Value b_122520 = c[2]; Value y_122521 = c[3]; Value c2_122522 = c[4]; Value n3_122523 = c[5]; Value t300420 = c[6]; if (t300420.undef()) t300420 = Value(1.0); Value s2_122524 = t300420; Value t300421 = c[7]; if (t300421.undef()) t300421 = Value(5.0); Value seed2_122525 = t300421; 
{ double i_122526 = 0.0;
for (; less(Value(i_122526), n3_122523, 0); (i_122526 = (i_122526 + 1.0))) {
{
double r4_122527 = ((0.2 + (0.18 * num(({ const Value t300423[] = {seed2_122525, Value(i_122526)}; call(G.hash_268, undefined, t300423, uint32_t(2)); })))) * num(s2_122524)); Value x_122528 = ({ const Value t300424[] = {a2_122519, b_122520, Value((({ double t300426 = (i_122526 + 0.5); (t300426 + (0.5 * (num(({ const Value t300425[] = {add(seed2_122525, Value(1.0)), Value(i_122526)}; call(G.hash_268, undefined, t300425, uint32_t(2)); })) - 0.5))); }) / num(n3_122523)))}; call(G.mix39_6656, undefined, t300424, uint32_t(3)); });
(void)({ const Value t300427 = p_122518; ({ const Value t300428[] = {x_122528, add(y_122521, Value((r4_122527 * 0.6))), Value(r4_122527), (truthy(({ const Value t300430 = global(NM(122), SITE(202750)); ({ const Value t300431[] = {c2_122522}; invoke(t300430, NM(785), SITE(202751), t300431, uint32_t(1)); }); })) ? element(c2_122522, ({ double t300429 = i_122526; Jmod(t300429, num(lengthOf(c2_122522, SITE(202749)))); })) : c2_122522), Value(0.0)}; invoke(t300427, NM(171), SITE(202752), t300428, uint32_t(5)); }); });
}
} }
return undefined;
}
// alps 191823
Value w23278(const Call& c) { Globals& G = *now_; (void)c;     Value p_122634 = c[0]; 
(void)({ const Value t300658 = p_122634; ({ const Value t300659[] = {Value(0.0), Value(0.1), Value(0.2), Value(0.1), TX(18804), G.INK23_6654, Value(0.008)}; invoke(t300658, NM(549), SITE(202835), t300659, uint32_t(7)); }); });
(void)({ const Value t300660 = p_122634; ({ const Value t300661[] = {Value((-0.2)), Value(0.02), Value(0.4), Value(0.09), TX(18805), Value(0.0)}; invoke(t300660, NM(61), SITE(202836), t300661, uint32_t(6)); }); });
(void)({ const Value t300662 = p_122634; ({ const Value t300663[] = {Value(0.0), Value(0.02), Value(0.2), Value(0.035), TX(16971), Value(0.0)}; invoke(t300662, NM(549), SITE(202837), t300663, uint32_t(6)); }); });
(void)({ const Value t300664 = p_122634; ({ const Value t300665[] = {TX(18806), Value(0.0), Value(0.04), Value(0.08), TX(18807)}; invoke(t300664, NM(174), SITE(202838), t300665, uint32_t(5)); }); });
return undefined;
}
// function 191901
Value w23296(const Call& c) { Globals& G = *now_; (void)c;   Box* i_122692 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value t_122689 = c.fn->held_()[1]; const Value clap_122691 = c.fn->held_()[2];  Value p2_122694 = c[0]; 
(void)({ const Value t300782[] = {p2_122694, Value(0.0), Value(1.0), TX(18810)}; call(G.chair3_6669, undefined, t300782, uint32_t(4)); });
(void)({ const Value t300783[] = {p2_122694, Value(0.0), i_122692->v, ({ Obj* t300784 = object(6); t300784->put(NM(174), t_122689); t300784->put(NM(361), (truthy(clap_122691) ? TX(1428) : TX(1320))); copyInto(t300784, (truthy(clap_122691) ? made(SHAPE(1039), {made(SHAPE(1090), {Value(0.47), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.04), listed({Value(0.3), Value(((-0.12) + (0.04 * num(({ const Value t300785[] = {({ double t300786 = (num(t_122689) * 9.0); add(Value(t300786), i_122692->v); })}; call(G.sin13_6657, undefined, t300785, uint32_t(1)); })))))}), listed({Value(0.27), Value(((-0.14) - (0.04 * num(({ const Value t300787[] = {({ double t300788 = (num(t_122689) * 9.0); add(Value(t300788), i_122692->v); })}; call(G.sin13_6657, undefined, t300787, uint32_t(1)); })))))})})}) : Value(0.0))); t300784->put(NM(456), Value(0.7)); t300784->put(NM(283), TX(18823)); t300784->put(NM(152), Value(0.9)); Value{t300784}; }), Value(0.001)}; call(G.folk3_6680, undefined, t300783, uint32_t(5)); });
return undefined;
}
// quit 192063
Value w23335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122798 = c[0]; 
Value W9_122799 = ({ const Value t300975[] = {q2_122798, Value(9.2)}; call(G.fit4_6702, undefined, t300975, uint32_t(2)); }); double c2_122800 = (1.3 + (num(({ const Value t300976[] = {get(q2_122798, NM(1062), SITE(202964))}; call(G.long3_6528, undefined, t300976, uint32_t(1)); })) / 2.0)); Value e_122801 = add(Value(1.3), ({ const Value t300977[] = {get(q2_122798, NM(1062), SITE(202965))}; call(G.long3_6528, undefined, t300977, uint32_t(1)); }));
return ({ const Value t300978[] = {q2_122798, W9_122799, made(SHAPE(3227), {Value(6.5), listed({listed({Value(0.3), TX(5029), Value((-11.0)), Value(0.7), Value(0.5)}), listed({Value(3.5), TX(4703), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w23336, "back", 1, {}, 2)), Value(function(w23337, "live", 2, {q2_122798, W9_122799, Value(c2_122800), e_122801}, 2))})}; call(G.base10_6705, undefined, t300978, uint32_t(3)); });
}
// function 192549
Value w23422(const Call& c) { (void)c;   const double id_122974 = num(c.fn->held_()[0]);  Value l_122978 = c[0]; 
return Value(equal(get(l_122978, NM(80), SITE(203452)), Value(id_122974)));
}
// function 192838
Value w23469(const Call& c) { (void)c;   const Value j_123073 = c.fn->held_()[0];  Value p_123074 = c[0]; 
return element(p_123074, j_123073);
}
// chips 193027
Value w23558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123282 = c[0]; 
return glue({TX(19082), ({ const Value t302736 = ({ const Value t302734 = l_123282; ({ const Value t302735[] = {Value(function(w23559, "", 1, {}, 2))}; invoke(t302734, NM(16), SITE(204668), t302735, uint32_t(1)); }); }); ({ const Value t302737[] = {TX(2)}; invoke(t302736, NM(17), SITE(204669), t302737, uint32_t(1)); }); }), TX(2848)});
}
// function 193048
Value w23573(const Call& c) { (void)c;     Value g_123312 = c[0]; 
return ({ Value t302812; t302812 = ({ const Value t302813 = get(g_123312, NM(100), SITE(204761)); if (t302813.none()) goto L302811; lengthOf(t302813, SITE(204762)); }); L302811: t302812; });
}
// function 193075
Value w23595(const Call& c) { (void)c;     Value g_123353 = c[0]; 
return get(g_123353, NM(2167), SITE(204948));
}
// keepTank 193470
Value w23650(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t303294 = get(G.tanks_6781, NM(81), SITE(205237)); !equal(t303294, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_6781, NM(81));
(void)({ const Value t303295 = G.store4_5144; ({ const Value t303296[] = {TX(19158), G.tanks_6781}; invoke(t303295, NM(76), SITE(205238), t303296, uint32_t(2)); }); });
}
}
return undefined;
}
// best 193580
Value w23660(const Call& c) { Globals& G = *now_; (void)c;     Value i_123446 = c[0]; 
return (truthy(get(G.S43_6759, NM(680), SITE(205277))) ? null : ({ const Value t303325 = G.store4_5144; ({ const Value t303326[] = {({ const Value t303327[] = {i_123446}; call(G.bestKey_6765, undefined, t303327, uint32_t(1)); }), null}; invoke(t303325, NM(75), SITE(205276), t303326, uint32_t(2)); }); }));
}
// fitted 193617
Value w23666(const Call& c) { Globals& G = *now_; (void)c;     Value p_123453 = c[0]; Value cls_123454 = c[1]; 
bool bad_123455 = equal(cls_123454, TX(3029));
Value k_123456 = ({ Value t303341 = add(get(G.SAY_39, NM(4), SITE(205287)), cls_123454); add(t303341, get(p_123453, NM(109), SITE(205288))); });
if (equal(get(p_123453, NM(152), SITE(205289)), k_123456)) {
return undefined;
}
(void)({ const Value t303342 = k_123456; set(p_123453, NM(152), t303342, SITE(205290)); t303342; });
double z_123457 = (bad_123455 ? 17.0 : 15.0);
if (truthy(get(G.SAY_39, NM(4), SITE(205291)))) {
{
(void)({ Value t303344 = G.ruler2_6795; ({ const Value t303343 = add((bad_123455 ? TX(19161) : TX(13621)), TX(19162)); set(t303344, NM(26), t303343, SITE(205292)); t303343; }); });
(void)(z_123457 = Jmax((bad_123455 ? 14.0 : 12.5), ({ double t303348 = z_123457; Jmin(t303348, (std::floor(({ double t303347 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(205293))) - (bad_123455 ? 28.0 : 4.0))); (t303347 / Jmax(1.0, num(get(({ const Value t303345 = G.ruler2_6795; ({ const Value t303346[] = {get(p_123453, NM(109), SITE(205294))}; invoke(t303345, NM(28), SITE(205295), t303346, uint32_t(1)); }); }), NM(29), SITE(205296))))); })) / 2.0)); })));
}
}
(void)({ const Value t303349 = get(p_123453, NM(22), SITE(205297)); ({ const Value t303350[] = {TX(19163), add(Value(z_123457), TX(8))}; invoke(t303349, NM(23), SITE(205298), t303350, uint32_t(2)); }); });
return undefined;
}
// function 194752
Value w23804(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304304[] = {Value(1.0)}; call(G.next2_6939, undefined, t304304, uint32_t(1)); });
}
// function 195225
Value w23890(const Call& c) { (void)c;     const Value t304776 = listOf(c[0]); Value k_123750 = element(t304776, 0.0); Value n3_123751 = element(t304776, 1.0); 
return listed({k_123750, n3_123751});
}
// blip 196069
Value w24070(const Call& c) { Globals& G = *now_; (void)c;     Value on14_123956 = c[0]; 
return ({ const Value t305839 = G.runs4_7085; ({ const Value t305840[] = {on14_123956}; invoke(t305839, NM(4458), SITE(207507), t305840, uint32_t(1)); }); });
}
// function 196577
Value w24180(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t306344 = true; set(G.S43_6759, NM(1877), Value(t306344), SITE(207896)); t306344; });
(void)({ const Value t306345 = G.host4_6740; ({ const Value t306346[] = {TX(5198), made(SHAPE(119), {Value(0.0)})}; invoke(t306345, NM(2527), SITE(207897), t306346, uint32_t(2)); }); });
return undefined;
}
// weight 197699
Value w24248(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3297), {Value(Jround(num(get(get(({ Value t306733 = G.cars5_6737; element(t306733, get(G.S43_6759, NM(495), SITE(208257))); }), NM(1266), SITE(208258)), NM(2517), SITE(208259))))), Value((truthy(get(G.S43_6759, NM(1137), SITE(208263))) ? (Jround((num(get(get(get(G.S43_6759, NM(1137), SITE(208260)), NM(2345), SITE(208261)), NM(2054), SITE(208262))) * 1000.0)) / 1000.0) : 1.0))});
}
void endOf16() {}
extern const Place PLACES16[] = {{(const void*)f11, "leafwork.js:18 sweep2"},
{(const void*)f119, "traffic.js:347 wallfront"},
{(const void*)w268, "carart.js:1396 arc"},
{(const void*)f301, "carart.js:1509 drawCar"}, {(const void*)w301, "carart.js:1509 drawCar"},
{(const void*)w462, "mould.js:34 closePath"},
{(const void*)w715, "road.js:143 function"},
{(const void*)w806, "road.js:203 function"},
{(const void*)f886, "roadkit.js:46 at19"},
{(const void*)f896, "roadsolid.js:20 bodies2"},
{(const void*)w1102, "fauna.js:275 function"},
{(const void*)w1290, "restplace.js:44 function"},
{(const void*)w1295, "restplace.js:48 function"},
{(const void*)w1327, "stationlocal.js:53 function"},
{(const void*)g1335, "stationlocal.js:57 function"}, {(const void*)w1335, "stationlocal.js:57 function"},
{(const void*)w1357, "stationlocal.js:65 function"},
{(const void*)w1365, "stationlocal.js:71 function"},
{(const void*)w1380, "stationlocal.js:81 function"},
{(const void*)w1381, "stationlocal.js:81 function"},
{(const void*)w1387, "stationlocal.js:86 n"},
{(const void*)w1619, "stationwild.js:55 function"},
{(const void*)g1676, "stationrest.js:45 each"}, {(const void*)w1676, "stationrest.js:45 each"},
{(const void*)g1731, "stationrest.js:68 function"}, {(const void*)w1731, "stationrest.js:68 function"},
{(const void*)g1779, "stationmoonrest.js:36 function"}, {(const void*)w1779, "stationmoonrest.js:36 function"},
{(const void*)g1801, "stationplays.js:23 sniff"}, {(const void*)w1801, "stationplays.js:23 sniff"},
{(const void*)f1991, "clouds.js:237 h4"}, {(const void*)w1991, "clouds.js:237 h4"},
{(const void*)f2019, "weather.js:255 f3"},
{(const void*)f2232, "light.js:119 share9"},
{(const void*)f2314, "roadview.js:410 across4"}, {(const void*)w2314, "roadview.js:410 across4"},
{(const void*)w2387, "roadview.js:554 function"},
{(const void*)w2498, "roadview.js:757 function"},
{(const void*)f2610, "roadview.js:223 seaAt"}, {(const void*)w2610, "roadview.js:223 seaAt"},
{(const void*)w2686, "roadview.js:845 function"},
{(const void*)f2701, "roadview.js:937 Y"},
{(const void*)w2718, "roadview.js:955 function"},
{(const void*)w2793, "nevadaview.js:132 function"},
{(const void*)f2814, "nevadaview.js:324 porch"},
{(const void*)w2865, "nevadaland.js:118 function"},
{(const void*)w2901, "nevadaland.js:173 function"},
{(const void*)w2904, "nevadaland.js:180 function"},
{(const void*)f3024, "africaview.js:132 heaven2"}, {(const void*)w3024, "africaview.js:132 heaven2"},
{(const void*)f3165, "asiaplaces.js:56 h4"},
{(const void*)f3239, "africaplaces.js:97 shops"},
{(const void*)w3244, "africaplaces.js:108 function"},
{(const void*)f3281, "floridaview.js:116 at19"},
{(const void*)f3355, "floridaplaces.js:133 fronts12"}, {(const void*)w3355, "floridaplaces.js:133 fronts12"},
{(const void*)w3397, "moonstamp.js:42 lay2"},
{(const void*)w3451, "mooncity.js:82 function"},
{(const void*)f3514, "mooncity.js:138 heap4"}, {(const void*)w3514, "mooncity.js:138 heap4"},
{(const void*)f3547, "mooncity.js:184 pools2"},
{(const void*)f3579, "mooncity.js:219 under6"},
{(const void*)f3878, "japantokyo.js:191 rails2"},
{(const void*)f3965, "japansights.js:68 flag2"},
{(const void*)w4039, "coarse.js:47 function"},
{(const void*)w4051, "coarse.js:60 function"},
{(const void*)w4128, "earth.js:70 function"},
{(const void*)w4247, "stand.js:13 function"},
{(const void*)w4292, "sown.js:49 function"},
{(const void*)f4300, "terraces.js:6 W9"},
{(const void*)f4379, "portal.js:53 p0"},
{(const void*)f4381, "portal.js:54 lerp"},
{(const void*)f4458, "sites.js:317 own9"},
{(const void*)w4464, "sites.js:319 function"},
{(const void*)f4502, "mend.js:19 side8"},
{(const void*)f4541, "stop.js:18 near15"},
{(const void*)w4593, "form3.js:69 function"},
{(const void*)w4625, "form3.js:145 function"},
{(const void*)w4754, "houses.js:42 function"},
{(const void*)f4776, "lineup.js:13 lamp8"},
{(const void*)w4821, "meet.js:10 lanes"},
{(const void*)f4863, "meet.js:87 feet"}, {(const void*)w4863, "meet.js:87 feet"},
{(const void*)w5002, "skin.js:11 function"},
{(const void*)w5010, "skin.js:15 function"},
{(const void*)w5100, "solid.js:52 topH"},
{(const void*)w5170, "solid.js:84 wide"},
{(const void*)f5357, "scene.js:229 h4"},
{(const void*)w5419, "rival.js:13 function"},
{(const void*)w5422, "rival.js:23 function"},
{(const void*)f5435, "body.js:47 part2"},
{(const void*)w5613, "builder.js:38 rumour"},
{(const void*)w5629, "builder.js:51 function"},
{(const void*)f5714, "careerroad.js:24 rivalFor"},
{(const void*)f5785, "career.js:351 roadJob"},
{(const void*)w5864, "career.js:695 function"},
{(const void*)f5884, "career.js:731 nextRound"},
{(const void*)f5950, "career.js:903 swap4"}, {(const void*)w5950, "career.js:903 swap4"},
{(const void*)w5951, "career.js:904 function"},
{(const void*)w5996, "career.js:960 function"},
{(const void*)w6136, "shopunder.js:49 function"},
{(const void*)f6212, "shopollie.js:159 swap2"}, {(const void*)w6212, "shopollie.js:159 swap2"},
{(const void*)w6377, "shopshed.js:145 function"},
{(const void*)w6433, "shopshed.js:226 function"},
{(const void*)w6514, "shopshed.js:301 function"},
{(const void*)f6545, "shopacts.js:20 on52"},
{(const void*)w6555, "shopacts.js:36 at"},
{(const void*)w6577, "shopacts.js:56 function"},
{(const void*)f6642, "shopacts.js:181 actFor"},
{(const void*)w6739, "shopbig.js:54 function"},
{(const void*)f6840, "main.js:222 pedal"},
{(const void*)f6889, "main.js:654 bare5"},
{(const void*)w6980, "draw.js:91 function"},
{(const void*)w6999, "draw.js:125 function"},
{(const void*)w7114, "draw.js:322 function"},
{(const void*)w7115, "draw.js:322 function"},
{(const void*)f7142, "draw.js:378 kmh"},
{(const void*)w7248, "dials2.js:258 back"},
{(const void*)w7257, "dials2.js:281 back"},
{(const void*)w7267, "dials2.js:309 back"},
{(const void*)w7401, "dials.js:122 lamp"},
{(const void*)w7444, "dials.js:172 function"},
{(const void*)w7513, "dials.js:344 back"},
{(const void*)w7526, "dials.js:379 function"},
{(const void*)w7595, "dials.js:446 function"},
{(const void*)w7617, "dials.js:500 squat"},
{(const void*)w7627, "dials.js:537 dim15"},
{(const void*)w7635, "dials.js:561 ink"},
{(const void*)w7687, "clocks.js:60 on"},
{(const void*)w7717, "clocks.js:213 function"},
{(const void*)w7775, "clocks.js:301 scale"},
{(const void*)w7781, "clocks.js:310 function"},
{(const void*)w7906, "motion.js:42 event"},
{(const void*)w7997, "loads.js:27 door"},
{(const void*)w8098, "traffic.js:87 back"},
{(const void*)w8149, "traffic.js:190 lid"},
{(const void*)w8255, "traffic.js:374 back"},
{(const void*)w8280, "traffic.js:429 first"},
{(const void*)w8317, "traffic.js:489 slim2"},
{(const void*)w8373, "traffic.js:594 nose"},
{(const void*)w8399, "traffic.js:634 lid"},
{(const void*)w8503, "eight.js:561 bonnet"},
{(const void*)w8504, "eight.js:566 dash"},
{(const void*)w8567, "bones.js:39 lines"},
{(const void*)w8636, "carart.js:1444 tinted"},
{(const void*)w8678, "carart.js:1501 function"},
{(const void*)w8681, "carart.js:1502 function"},
{(const void*)w8704, "young.js:14 box4"},
{(const void*)w8713, "young.js:22 function"},
{(const void*)w8746, "young.js:353 front"},
{(const void*)w8811, "bikes.js:96 function"},
{(const void*)w9052, "cars2.js:38 front"},
{(const void*)w9150, "hoods.js:49 draw"},
{(const void*)w9173, "hoods.js:82 draw"},
{(const void*)w9189, "hoods.js:99 draw"},
{(const void*)w9248, "room.js:60 sail"},
{(const void*)w9318, "icons.js:60 door"},
{(const void*)w9323, "cars3.js:20 door"},
{(const void*)w9338, "cars2.js:52 door"},
{(const void*)w9456, "townside.js:32 function"},
{(const void*)w9458, "townside.js:36 grass"},
{(const void*)w9489, "townside.js:84 block"},
{(const void*)w10008, "germanysights.js:121 pier"},
{(const void*)w10126, "germanyregions.js:7 dusk"},
{(const void*)w10158, "germanylittles.js:20 allotment"},
{(const void*)w10181, "germanylittles.js:67 storknest"},
{(const void*)w10227, "europe.js:24 function"},
{(const void*)w10232, "europe.js:50 species"},
{(const void*)w10271, "roadlean.js:10 secs"},
{(const void*)w10312, "roadcars.js:10 function"},
{(const void*)w10355, "roadhorn.js:28 step"},
{(const void*)w10368, "roadhorn.js:66 soon2"},
{(const void*)w10392, "roadfast.js:20 function"},
{(const void*)w10564, "roadhand.js:78 beside"},
{(const void*)w10658, "traffic.js:38 home"},
{(const void*)w10703, "traffic.js:155 beside_"},
{(const void*)w10730, "townlight.js:17 function"},
{(const void*)f10798, "roadage.js:101 shore6"},
{(const void*)w10899, "figure.js:52 pee"},
{(const void*)w10949, "figure.js:102 toss"},
{(const void*)w11008, "fauna.js:119 function"},
{(const void*)w11028, "wildkin.js:137 macaqueWalk"},
{(const void*)w11051, "roadside.js:15 railOff"},
{(const void*)w11082, "roadside.js:81 tracks"},
{(const void*)w11215, "stationkinds.js:151 palm"},
{(const void*)w11295, "restplace.js:60 low2"},
{(const void*)w11320, "stationlocal.js:30 oddPet"},
{(const void*)w11470, "stationlife.js:31 function"},
{(const void*)w11486, "stationlife.js:72 r"},
{(const void*)w11548, "stationlife.js:145 function"},
{(const void*)w11624, "stationlife.js:229 toner"},
{(const void*)w11662, "stationlife.js:263 cooler"},
{(const void*)w11763, "shopwrecks.js:1 hung"},
{(const void*)w11782, "shopthings.js:1 bench"},
{(const void*)w11793, "shopthings.js:1 compressor"},
{(const void*)w12122, "weatherview.js:89 function"},
{(const void*)w12167, "shopthings.js:28 p"},
{(const void*)w12191, "shopthings.js:59 jack"},
{(const void*)w12221, "shopthings.js:113 radio"},
{(const void*)f12354, "roaddust.js:30 due2"},
{(const void*)w12406, "light.js:32 sunFor"},
{(const void*)w12408, "light.js:47 function"},
{(const void*)w12514, "roadview.js:181 spread"},
{(const void*)w12724, "alpslittles.js:4 one6"},
{(const void*)w12747, "alpslittles.js:43 cheesefire"},
{(const void*)w12835, "nevadaview.js:34 prickly"},
{(const void*)w12844, "nevadaview.js:45 pinyon"},
{(const void*)w12849, "nevadaview.js:46 saguaro"},
{(const void*)w12964, "nevadaview.js:317 function"},
{(const void*)w13049, "nevadaland.js:181 function"},
{(const void*)w13105, "nevadasights.js:6 kit3"},
{(const void*)w13151, "nevadasights.js:53 cliffhouse"},
{(const void*)w13184, "nevadasights.js:90 function"},
{(const void*)w13236, "nevadasights.js:153 pivot"},
{(const void*)w13255, "nevadalittles.js:9 function"},
{(const void*)w13290, "nevadalittles.js:50 ropeteam"},
{(const void*)w13384, "nevadalittles.js:162 function"},
{(const void*)w13405, "nevadacity.js:5 kit4"},
{(const void*)w13456, "nevadacity.js:101 function"},
{(const void*)w13478, "nevada.js:22 snow"},
{(const void*)w13501, "africaplants.js:14 function"},
{(const void*)w13588, "africalittles.js:34 each"},
{(const void*)w13678, "africaview.js:9 pumpWheel"},
{(const void*)w13867, "africamarket.js:77 r"},
{(const void*)w13979, "asiaview.js:274 kilns"},
{(const void*)w14007, "asiaview.js:332 cranes"},
{(const void*)w14047, "asiaview.js:395 tiger"},
{(const void*)w14112, "asiaplaces.js:170 posthall"},
{(const void*)f14123, "asiaplaces.js:182 gable"},
{(const void*)w14163, "asiaplaces.js:225 sulphur"},
{(const void*)w14169, "asiaplaces.js:235 toddyman"},
{(const void*)w14174, "asiaplaces.js:241 palmlorry"},
{(const void*)w14190, "africaplaces.js:7 flip2"},
{(const void*)w14275, "africaplaces.js:186 rockart"},
{(const void*)w14371, "africa.js:152 dry"},
{(const void*)w14413, "asiabazaar.js:34 lorry"},
{(const void*)w14543, "floridaview.js:62 share5"},
{(const void*)w14579, "floridaview.js:175 function"},
{(const void*)f14681, "floridaview.js:292 S_3"},
{(const void*)w14720, "floridaplaces.js:34 harbour"},
{(const void*)w14731, "floridaplaces.js:142 rows_"},
{(const void*)w14798, "floridaplaces.js:209 function"},
{(const void*)w14807, "floridaplaces.js:218 sugarmill"},
{(const void*)w14820, "floridaplaces.js:231 function"},
{(const void*)w14838, "floridaplaces.js:245 stiltcabin"},
{(const void*)w14860, "floridaplaces.js:272 function"},
{(const void*)w14875, "floridaplaces.js:290 function"},
{(const void*)w14954, "florida.js:76 function"},
{(const void*)w14972, "florida.js:109 function"},
{(const void*)w14996, "moonlock.js:29 stateOf"},
{(const void*)w15094, "moontown.js:40 market"},
{(const void*)w15110, "moontown.js:55 chess"},
{(const void*)f15190, "mooncity.js:16 half6"},
{(const void*)w15209, "mooncity.js:92 lookOf5"},
{(const void*)w15264, "moonlockview.js:18 hazard"},
{(const void*)w15463, "japankit.js:15 ume"},
{(const void*)w15523, "japankit.js:99 susuki"},
{(const void*)w15573, "japantokyo.js:134 flats2"},
{(const void*)w15685, "japanplaces.js:69 function"},
{(const void*)w15712, "japanplaces.js:99 surf"},
{(const void*)w15933, "track.js:12 constructor"},
{(const void*)w16027, "coarse.js:19 closeTo"},
{(const void*)w16128, "roofs.js:112 function"},
{(const void*)w16143, "steam.js:2 FAR7"},
{(const void*)w16226, "sites.js:27 box"},
{(const void*)f16484, "moon.js:46 pt"}, {(const void*)w16484, "moon.js:46 pt"},
{(const void*)w16540, "moon.js:96 function"},
{(const void*)w16547, "moon.js:108 own"},
{(const void*)w16637, "moon.js:158 function"},
{(const void*)w16670, "moon.js:167 function"},
{(const void*)w16718, "moon.js:235 function"},
{(const void*)w16835, "loose.js:50 move"},
{(const void*)w16844, "cast.js:31 where"},
{(const void*)w16954, "scene.js:133 function"},
{(const void*)w17000, "scene.js:193 function"},
{(const void*)w17066, "scene.js:243 reap"},
{(const void*)w17136, "scene.js:307 function"},
{(const void*)w17506, "moonview.js:53 light"},
{(const void*)w17550, "yard.js:33 list"},
{(const void*)w17574, "marks.js:5 one10"},
{(const void*)w17643, "hall.js:6 before"},
{(const void*)w17681, "view.js:38 into"},
{(const void*)w17895, "scene.js:126 look"},
{(const void*)w17966, "scene.js:345 riderFlies"},
{(const void*)w18074, "crash.js:44 step"},
{(const void*)w18120, "ride.js:29 draw"},
{(const void*)w18134, "ride.js:57 spray"},
{(const void*)w18193, "carbook.js:13 esc"},
{(const void*)w18229, "profile.js:14 use"},
{(const void*)w18232, "profile.js:16 rename"},
{(const void*)w18250, "garage.js:31 at19"},
{(const void*)w18281, "garage.js:69 naming"},
{(const void*)w18316, "together.js:17 asked4"},
{(const void*)w18346, "link.js:58 alone"},
{(const void*)w18435, "eveningroad.js:22 begin"},
{(const void*)w18455, "evening.js:26 waits"},
{(const void*)w18740, "surroundlife.js:157 function"},
{(const void*)w18758, "surroundlife.js:175 function"},
{(const void*)w18783, "surroundlife.js:199 function"},
{(const void*)w18794, "surroundlife.js:206 warm15"},
{(const void*)w18868, "surround.js:80 function"},
{(const void*)w18904, "surround.js:118 function"},
{(const void*)w19011, "surround.js:238 murmur"},
{(const void*)w19018, "surround.js:246 function"},
{(const void*)w19057, "station.js:37 warm"},
{(const void*)w19159, "station.js:232 mix"},
{(const void*)w19166, "radio.js:28 clock8"},
{(const void*)w19347, "stage.js:122 function"},
{(const void*)w19564, "roadaid.js:8 clamp29"},
{(const void*)w19650, "jolt.js:22 step"},
{(const void*)w19689, "tour.js:65 waits"},
{(const void*)w19842, "hello.js:31 function"},
{(const void*)f19880, "hello.js:77 band7"},
{(const void*)w19897, "pad.js:31 constructor"},
{(const void*)w20026, "builder.js:10 function"},
{(const void*)w20035, "story.js:30 lines"},
{(const void*)w20051, "story.js:68 then"},
{(const void*)w20096, "story.js:148 then"},
{(const void*)w20104, "story.js:162 act"},
{(const void*)w20114, "story.js:184 tease"},
{(const void*)w20129, "story.js:217 lines"},
{(const void*)w20326, "career.js:14 r3"},
{(const void*)w20384, "career.js:208 odoCurve"},
{(const void*)w20404, "career.js:240 function"},
{(const void*)w20478, "career.js:409 function"},
{(const void*)w20495, "career.js:463 beat"},
{(const void*)w20521, "career.js:491 b"},
{(const void*)w20543, "career.js:498 ok"},
{(const void*)w20549, "career.js:499 function"},
{(const void*)w20573, "career.js:504 title"},
{(const void*)w20579, "career.js:505 ok"},
{(const void*)w20583, "career.js:533 jobShow"},
{(const void*)w20698, "career.js:652 function"},
{(const void*)w20705, "career.js:670 roadSky"},
{(const void*)w20740, "career.js:901 renamed"},
{(const void*)w20747, "career.js:915 dayOf3"},
{(const void*)w20835, "career.js:1017 function"},
{(const void*)w20874, "career.js:1044 function"},
{(const void*)w20932, "careerrun.js:7 h2"},
{(const void*)w21129, "shopollie.js:1 ALWAYS"},
{(const void*)w21216, "shopollie.js:87 function"},
{(const void*)w21222, "shopollie.js:102 function"},
{(const void*)w21250, "shopollie.js:112 function"},
{(const void*)w21287, "shopollie.js:179 at"},
{(const void*)w21412, "shophome.js:5 rng5"},
{(const void*)w21428, "shophome.js:28 function"},
{(const void*)w21466, "shophome.js:91 function"},
{(const void*)w21467, "shophome.js:91 function"},
{(const void*)w21540, "shophome.js:146 function"},
{(const void*)w21603, "shopshed.js:82 function"},
{(const void*)w21639, "shopshed.js:113 play"},
{(const void*)w21744, "shoplife.js:25 function"},
{(const void*)w21788, "shoplife.js:37 function"},
{(const void*)w21795, "shoplife.js:39 at"},
{(const void*)w21838, "shoplife.js:57 function"},
{(const void*)w21933, "shop.js:30 function"},
{(const void*)w21970, "shop.js:61 function"},
{(const void*)f21986, "shop.js:83 layer"},
{(const void*)w22095, "shopdeal.js:48 back"},
{(const void*)w22195, "firstplaces.js:12 hen"},
{(const void*)w22279, "firstplaces.js:156 live"},
{(const void*)w22491, "lastweek.js:52 function"},
{(const void*)w22596, "weekcard.js:110 back"},
{(const void*)w22673, "weekcard.js:157 function"},
{(const void*)w22812, "storyart.js:70 chalk"},
{(const void*)w22822, "storyart.js:79 over"},
{(const void*)w22863, "storyart.js:102 chalkout"},
{(const void*)w22956, "storyart.js:144 live"},
{(const void*)w22973, "storyart.js:160 function"},
{(const void*)w22976, "storyart.js:164 boards11"},
{(const void*)w23068, "storyart.js:201 function"},
{(const void*)w23071, "storyart.js:203 function"},
{(const void*)w23096, "storyart.js:210 over"},
{(const void*)w23143, "storyart.js:229 function"},
{(const void*)w23160, "storyart.js:244 constructor"},
{(const void*)w23261, "roadcards.js:25 wood4"},
{(const void*)w23278, "roadcards.js:45 alps"},
{(const void*)w23296, "roadcards.js:57 function"},
{(const void*)w23335, "roadcards.js:82 quit"},
{(const void*)w23422, "careerview.js:95 function"},
{(const void*)w23469, "careerview.js:152 function"},
{(const void*)w23558, "careerview.js:254 chips"},
{(const void*)w23573, "careerview.js:264 function"},
{(const void*)w23595, "careerview.js:276 function"},
{(const void*)w23650, "main.js:91 keepTank"},
{(const void*)w23660, "main.js:112 best"},
{(const void*)w23666, "main.js:125 fitted"},
{(const void*)w23804, "main.js:316 function"},
{(const void*)w23890, "main.js:414 function"},
{(const void*)w24070, "main.js:557 blip"},
{(const void*)w24180, "main.js:638 function"},
{(const void*)w24248, "main.js:831 weight"},
{(const void*)endOf16, nullptr}};
extern const size_t PLACED16 = sizeof PLACES16 / sizeof(Place);
